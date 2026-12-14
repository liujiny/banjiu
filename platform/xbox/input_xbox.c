#include "input_xbox.h"
#include "video_xbox.h"
#include "hle_maple.h"
#include <xtl.h>
#include <math.h>
#include <string.h>

static HANDLE g_pads[4];
static bool   g_prev_tate_combo = false;

static void open_connected_pads(void) {
    DWORD mask = XGetDevices(XDEVICE_TYPE_GAMEPAD);
    for (DWORD i = 0; i < 4; ++i) {
        if ((mask & (1u << i)) && !g_pads[i]) {
            g_pads[i] = XInputOpen(XDEVICE_TYPE_GAMEPAD, i, XDEVICE_NO_SLOT, NULL);
        }
    }
}

void input_xbox_init(void) {
    memset(g_pads, 0, sizeof(g_pads));
    XInitDevices(0, NULL);
    open_connected_pads();
}

void input_xbox_shutdown(void) {
    for (int i = 0; i < 4; ++i) {
        if (g_pads[i]) {
            XInputClose(g_pads[i]);
            g_pads[i] = NULL;
        }
    }
}

static uint8_t reverse_axis(uint8_t value) {
    return value == 0u ? 255u : (uint8_t)(256u - value);
}

static void rotate_dpad_for_tate(DCControllerState *st, XboxRotMode rot) {
    if (rot == XBOX_ROT_YOKO) return;
    bool u = (st->buttons & DC_BTN_UP) != 0;
    bool d = (st->buttons & DC_BTN_DOWN) != 0;
    bool l = (st->buttons & DC_BTN_LEFT) != 0;
    bool r = (st->buttons & DC_BTN_RIGHT) != 0;
    st->buttons &= (uint16_t)~(DC_BTN_UP | DC_BTN_DOWN | DC_BTN_LEFT | DC_BTN_RIGHT);
    uint8_t x = st->joyx;
    if (rot == XBOX_ROT_TATE_90) {
        if (u) st->buttons |= DC_BTN_LEFT;
        if (r) st->buttons |= DC_BTN_UP;
        if (d) st->buttons |= DC_BTN_RIGHT;
        if (l) st->buttons |= DC_BTN_DOWN;
        st->joyx = st->joyy;
        st->joyy = reverse_axis(x);
    } else if (rot == XBOX_ROT_TATE_270) {
        if (u) st->buttons |= DC_BTN_RIGHT;
        if (l) st->buttons |= DC_BTN_UP;
        if (d) st->buttons |= DC_BTN_LEFT;
        if (r) st->buttons |= DC_BTN_DOWN;
        st->joyx = reverse_axis(st->joyy);
        st->joyy = x;
    }
}

bool input_xbox_poll(void) {
    DWORD ins = 0, rem = 0;
    if (XGetDeviceChanges(XDEVICE_TYPE_GAMEPAD, &ins, &rem)) {
        for (DWORD i = 0; i < 4; ++i) {
            if ((rem & (1u << i)) && g_pads[i]) {
                XInputClose(g_pads[i]);
                g_pads[i] = NULL;
            }
            if ((ins & (1u << i)) && !g_pads[i]) {
                g_pads[i] = XInputOpen(XDEVICE_TYPE_GAMEPAD, i, XDEVICE_NO_SLOT, NULL);
            }
        }
    }

    bool igr = false;
    XboxRotMode rot = video_xbox_get_rot_mode();

    for (int port = 0; port < 2; ++port) {
        DCControllerState dc = { 0, 0, 0, 128, 128 };
        if (g_pads[port]) {
            XINPUT_STATE st;
            if (XInputGetState(g_pads[port], &st) == ERROR_SUCCESS) {
                WORD  db = st.Gamepad.wButtons;
                BYTE *ab = st.Gamepad.bAnalogButtons;

                if (db & XINPUT_GAMEPAD_DPAD_UP)    dc.buttons |= DC_BTN_UP;
                if (db & XINPUT_GAMEPAD_DPAD_DOWN)  dc.buttons |= DC_BTN_DOWN;
                if (db & XINPUT_GAMEPAD_DPAD_LEFT)  dc.buttons |= DC_BTN_LEFT;
                if (db & XINPUT_GAMEPAD_DPAD_RIGHT) dc.buttons |= DC_BTN_RIGHT;
                if (db & XINPUT_GAMEPAD_START)      dc.buttons |= DC_BTN_START;

                /* Ikaruga ergonomic OG Xbox mapping */
                if (ab[XINPUT_GAMEPAD_A] > 30) dc.buttons |= DC_BTN_A; /* Fire */
                if (ab[XINPUT_GAMEPAD_B] > 30 || ab[XINPUT_GAMEPAD_X] > 30) {
                    dc.buttons |= DC_BTN_B; /* Polarity switch */
                }
                if (ab[XINPUT_GAMEPAD_Y] > 30 || ab[XINPUT_GAMEPAD_RIGHT_TRIGGER] > 30) {
                    /* Homing laser (A + B + R-Trigger) */
                    dc.buttons |= (DC_BTN_A | DC_BTN_B);
                    dc.rtrig = 255u;
                }
                if (ab[XINPUT_GAMEPAD_LEFT_TRIGGER] > 30) {
                    dc.ltrig = ab[XINPUT_GAMEPAD_LEFT_TRIGGER];
                }

                /* Radial 28% deadzone with smooth rescaling (absorbs worn Duke / Controller S drift) */
                {
                    float fx = (float)st.Gamepad.sThumbLX / 32767.0f;
                    float fy = -(float)st.Gamepad.sThumbLY / 32767.0f; /* Xbox Y+ is up, DC Y+ is down */
                    float mag = sqrtf(fx * fx + fy * fy);
                    const float dz = 0.28f;
                    if (mag > dz) {
                        /* Ikaruga reads the Maple D-pad for movement. Split the stick
                           into eight equal sectors; a physical D-pad press owns its axis. */
                        const float diagonal_edge = 0.41421356f; /* tan(22.5 degrees) */
                        float ax = fx < 0.0f ? -fx : fx;
                        float ay = fy < 0.0f ? -fy : fy;
                        if (!(dc.buttons & (DC_BTN_LEFT | DC_BTN_RIGHT)) && ax >= ay * diagonal_edge)
                            dc.buttons |= fx < 0.0f ? DC_BTN_LEFT : DC_BTN_RIGHT;
                        if (!(dc.buttons & (DC_BTN_UP | DC_BTN_DOWN)) && ay >= ax * diagonal_edge)
                            dc.buttons |= fy < 0.0f ? DC_BTN_UP : DC_BTN_DOWN;
                        float scale = (mag - dz) / (1.0f - dz);
                        if (scale > 1.0f) scale = 1.0f;
                        float nx = (fx / mag) * scale;
                        float ny = (fy / mag) * scale;
                        int jx = (int)(128.0f + nx * 127.0f + (nx >= 0.0f ? 0.5f : -0.5f));
                        int jy = (int)(128.0f + ny * 127.0f + (ny >= 0.0f ? 0.5f : -0.5f));
                        if (jx < 0) jx = 0; else if (jx > 255) jx = 255;
                        if (jy < 0) jy = 0; else if (jy > 255) jy = 255;
                        dc.joyx = (uint8_t)jx;
                        dc.joyy = (uint8_t)jy;
                    }
                }

                if (port == 0) {
                    /* Back + White: cycle YOKO / TATE 90 / TATE 270 */
                    bool tate_combo = ((db & XINPUT_GAMEPAD_BACK) != 0) &&
                                      (ab[XINPUT_GAMEPAD_WHITE] > 30);
                    if (tate_combo && !g_prev_tate_combo) {
                        rot = (XboxRotMode)(((int)rot + 1) % 3);
                        video_xbox_set_rot_mode(rot);
                    }
                    g_prev_tate_combo = tate_combo;

                    /* Back + Black + LT + RT: In-Game Reset to Dashboard */
                    if ((db & XINPUT_GAMEPAD_BACK) &&
                        ab[XINPUT_GAMEPAD_BLACK] > 30 &&
                        ab[XINPUT_GAMEPAD_LEFT_TRIGGER] > 30 &&
                        ab[XINPUT_GAMEPAD_RIGHT_TRIGGER] > 30) {
                        igr = true;
                    }
                }
            }
        }
        rotate_dpad_for_tate(&dc, rot);
        hle_maple_set_controller(port, &dc);
    }

    return igr;
}
