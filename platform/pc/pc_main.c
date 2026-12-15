#include "sh4_ctx.h"
#include "sh4_mem.h"
#include "hle_bios.h"
#include "hle_maple.h"
#include "aica_audio.h"
#include "pvr2_ta.h"
#include "sh4_interp.h"
#include "sh4_recomp.h"
#include "video_gl.h"
#include <SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

unsigned batch_fast = 3u;

typedef struct ScriptEvent {
    uint32_t frame_start;
    uint32_t frame_end;
    uint16_t buttons;
} ScriptEvent;

typedef struct AppState {
    bool     rendered_this_frame;
    uint32_t last_verts;
    uint32_t last_batches;
    uint32_t last_opaque;
    uint32_t last_trans;
    uint32_t last_punch;
    uint32_t dump_frames[32];
    int      dump_count;
    uint32_t diag_frame;
    const char *out_dir;
    ScriptEvent scripts[32];
    int         script_count;
} AppState;

static void on_ta_render(const TAFrame *frame, void *ud) {
    AppState *st = (AppState *)ud;
    video_gl_render_frame(frame);
    st->rendered_this_frame = true;
    st->last_verts   = frame->vert_count;
    st->last_batches = frame->batch_count;
    st->last_opaque  = frame->opaque_count;
    st->last_trans   = frame->trans_count;
    st->last_punch   = frame->punch_count;

    if (st->diag_frame && g_dc_bus.frame_count >= st->diag_frame) {
        fprintf(stderr, "=== DIAG FRAME %u (verts=%u batches=%u op=%u pt=%u tr=%u) ===\n",
                g_dc_bus.frame_count, frame->vert_count, frame->batch_count,
                frame->opaque_count, frame->punch_count, frame->trans_count);
        for (uint32_t i = 0; i < frame->opaque_count && i < 40u; ++i) {
            const TABatch *b = &frame->batches[frame->opaque_indices[i]];
            const TAVertex *v0 = &frame->verts[b->first_vtx];
            uint32_t pf = (b->tcw >> 27) & 7u, vq = (b->tcw >> 30) & 1u, mip = (b->tcw >> 31) & 1u;
            uint32_t w = 8u << ((b->tsp >> 3) & 7u), h = 8u << (b->tsp & 7u);
            uint32_t col_t = (b->pcw >> 4) & 3u, tex = (b->pcw >> 3) & 1u, off = (b->pcw >> 2) & 1u;
            uint32_t env = (b->tsp >> 6) & 3u, vaddr = (b->tcw & 0x1FFFFFu) << 3;
            fprintf(stderr, "  OP[%2u] v=%4u pcw=%06X(ct=%u tx=%u of=%u) tsp=%08X(env=%u %ux%u) tcw=%08X(pf=%u vq=%u mip=%u @%06X) col=%08X off=%08X xy=(%.0f,%.0f)\n",
                    i, b->vtx_count, b->pcw, col_t, tex, off, b->tsp, env, w, h,
                    b->tcw, pf, vq, mip, vaddr, v0->col, v0->off_col, v0->x, v0->y);
        }
        st->diag_frame = 0;
    }

    for (int i = 0; i < st->dump_count; ++i) {
        if (g_dc_bus.frame_count >= st->dump_frames[i]) {
            char path[512];
            snprintf(path, sizeof(path), "%s/frame_%04u.ppm", st->out_dir, g_dc_bus.frame_count);
            if (video_gl_save_ppm(path)) {
                fprintf(stderr, "[SHOT] Saved %s (verts=%u batches=%u op=%u tr=%u pt=%u state=%u)\n",
                        path, frame->vert_count, frame->batch_count,
                        frame->opaque_count, frame->trans_count, frame->punch_count,
                        g_dc_bus.ram[0x15C564u]);
            }
            st->dump_frames[i] = 0xFFFFFFFFu;
        }
    }
    video_gl_present();
}

static void rotate_dpad_for_tate(DCControllerState *st, VideoRotMode rot) {
    if (rot == VIDEO_ROT_YOKO) return;
    bool u = (st->buttons & DC_BTN_UP) != 0;
    bool d = (st->buttons & DC_BTN_DOWN) != 0;
    bool l = (st->buttons & DC_BTN_LEFT) != 0;
    bool r = (st->buttons & DC_BTN_RIGHT) != 0;
    st->buttons &= (uint16_t)~(DC_BTN_UP | DC_BTN_DOWN | DC_BTN_LEFT | DC_BTN_RIGHT);
    int dx = (int)st->joyx - 128;
    int dy = (int)st->joyy - 128;
    if (rot == VIDEO_ROT_TATE_90) {
        /* 90 deg CW: physical UP -> game LEFT, RIGHT -> UP, DOWN -> RIGHT, LEFT -> DOWN */
        if (u) st->buttons |= DC_BTN_LEFT;
        if (r) st->buttons |= DC_BTN_UP;
        if (d) st->buttons |= DC_BTN_RIGHT;
        if (l) st->buttons |= DC_BTN_DOWN;
        st->joyx = (uint8_t)(128 + dy);
        st->joyy = (uint8_t)(128 - dx);
    } else if (rot == VIDEO_ROT_TATE_270) {
        /* 270 deg CCW: physical UP -> game RIGHT, LEFT -> UP, DOWN -> LEFT, RIGHT -> DOWN */
        if (u) st->buttons |= DC_BTN_RIGHT;
        if (l) st->buttons |= DC_BTN_UP;
        if (d) st->buttons |= DC_BTN_LEFT;
        if (r) st->buttons |= DC_BTN_DOWN;
        st->joyx = (uint8_t)(128 - dy);
        st->joyy = (uint8_t)(128 + dx);
    }
}

static void poll_input(SDL_GameController *pad0, SDL_GameController *pad1, const AppState *app) {
    const Uint8 *ks = SDL_GetKeyboardState(NULL);
    DCControllerState p0 = { 0, 0, 0, 128, 128 };
    DCControllerState p1 = { 0, 0, 0, 128, 128 };

    /* Keyboard -> Port A (1P) */
    if (ks[SDL_SCANCODE_UP]    || ks[SDL_SCANCODE_W]) p0.buttons |= DC_BTN_UP;
    if (ks[SDL_SCANCODE_DOWN]  || ks[SDL_SCANCODE_S]) p0.buttons |= DC_BTN_DOWN;
    if (ks[SDL_SCANCODE_LEFT]  || ks[SDL_SCANCODE_A]) p0.buttons |= DC_BTN_LEFT;
    if (ks[SDL_SCANCODE_RIGHT] || ks[SDL_SCANCODE_D]) p0.buttons |= DC_BTN_RIGHT;
    if (ks[SDL_SCANCODE_Z]     || ks[SDL_SCANCODE_J]) p0.buttons |= DC_BTN_A;     /* Fire */
    if (ks[SDL_SCANCODE_X]     || ks[SDL_SCANCODE_K]) p0.buttons |= DC_BTN_B;     /* Polarity */
    if (ks[SDL_SCANCODE_C]     || ks[SDL_SCANCODE_L]) {                           /* Homing laser (A+B / R) */
        p0.buttons |= (DC_BTN_A | DC_BTN_B);
        p0.rtrig = 255u;
    }
    if (ks[SDL_SCANCODE_V]     || ks[SDL_SCANCODE_U]) p0.buttons |= DC_BTN_X;
    if (ks[SDL_SCANCODE_B]     || ks[SDL_SCANCODE_I]) p0.buttons |= DC_BTN_Y;
    if (ks[SDL_SCANCODE_RETURN] || ks[SDL_SCANCODE_SPACE]) p0.buttons |= DC_BTN_START;

    /* SDL GameController 0 -> Port A */
    if (pad0) {
        if (SDL_GameControllerGetButton(pad0, SDL_CONTROLLER_BUTTON_DPAD_UP))    p0.buttons |= DC_BTN_UP;
        if (SDL_GameControllerGetButton(pad0, SDL_CONTROLLER_BUTTON_DPAD_DOWN))  p0.buttons |= DC_BTN_DOWN;
        if (SDL_GameControllerGetButton(pad0, SDL_CONTROLLER_BUTTON_DPAD_LEFT))  p0.buttons |= DC_BTN_LEFT;
        if (SDL_GameControllerGetButton(pad0, SDL_CONTROLLER_BUTTON_DPAD_RIGHT)) p0.buttons |= DC_BTN_RIGHT;
        if (SDL_GameControllerGetButton(pad0, SDL_CONTROLLER_BUTTON_A))          p0.buttons |= DC_BTN_A;
        if (SDL_GameControllerGetButton(pad0, SDL_CONTROLLER_BUTTON_B))          p0.buttons |= DC_BTN_B;
        if (SDL_GameControllerGetButton(pad0, SDL_CONTROLLER_BUTTON_X))          p0.buttons |= DC_BTN_X;
        if (SDL_GameControllerGetButton(pad0, SDL_CONTROLLER_BUTTON_Y))          p0.buttons |= DC_BTN_Y;
        if (SDL_GameControllerGetButton(pad0, SDL_CONTROLLER_BUTTON_START))      p0.buttons |= DC_BTN_START;
        Sint16 ax = SDL_GameControllerGetAxis(pad0, SDL_CONTROLLER_AXIS_LEFTX);
        Sint16 ay = SDL_GameControllerGetAxis(pad0, SDL_CONTROLLER_AXIS_LEFTY);
        if (abs(ax) > 4000) p0.joyx = (uint8_t)(((int)ax + 32768) >> 8);
        if (abs(ay) > 4000) p0.joyy = (uint8_t)(((int)ay + 32768) >> 8);
        Sint16 rt = SDL_GameControllerGetAxis(pad0, SDL_CONTROLLER_AXIS_TRIGGERRIGHT);
        Sint16 lt = SDL_GameControllerGetAxis(pad0, SDL_CONTROLLER_AXIS_TRIGGERLEFT);
        if (rt > 2000) p0.rtrig = (uint8_t)(rt >> 7);
        if (lt > 2000) p0.ltrig = (uint8_t)(lt >> 7);
    }

    /* SDL GameController 1 -> Port B (2P) */
    if (pad1) {
        if (SDL_GameControllerGetButton(pad1, SDL_CONTROLLER_BUTTON_DPAD_UP))    p1.buttons |= DC_BTN_UP;
        if (SDL_GameControllerGetButton(pad1, SDL_CONTROLLER_BUTTON_DPAD_DOWN))  p1.buttons |= DC_BTN_DOWN;
        if (SDL_GameControllerGetButton(pad1, SDL_CONTROLLER_BUTTON_DPAD_LEFT))  p1.buttons |= DC_BTN_LEFT;
        if (SDL_GameControllerGetButton(pad1, SDL_CONTROLLER_BUTTON_DPAD_RIGHT)) p1.buttons |= DC_BTN_RIGHT;
        if (SDL_GameControllerGetButton(pad1, SDL_CONTROLLER_BUTTON_A))          p1.buttons |= DC_BTN_A;
        if (SDL_GameControllerGetButton(pad1, SDL_CONTROLLER_BUTTON_B))          p1.buttons |= DC_BTN_B;
        if (SDL_GameControllerGetButton(pad1, SDL_CONTROLLER_BUTTON_X))          p1.buttons |= DC_BTN_X;
        if (SDL_GameControllerGetButton(pad1, SDL_CONTROLLER_BUTTON_Y))          p1.buttons |= DC_BTN_Y;
        if (SDL_GameControllerGetButton(pad1, SDL_CONTROLLER_BUTTON_START))      p1.buttons |= DC_BTN_START;
        Sint16 ax = SDL_GameControllerGetAxis(pad1, SDL_CONTROLLER_AXIS_LEFTX);
        Sint16 ay = SDL_GameControllerGetAxis(pad1, SDL_CONTROLLER_AXIS_LEFTY);
        if (abs(ax) > 4000) p1.joyx = (uint8_t)(((int)ax + 32768) >> 8);
        if (abs(ay) > 4000) p1.joyy = (uint8_t)(((int)ay + 32768) >> 8);
    }

    /* Scripted inputs (for automated verification) */
    for (int i = 0; i < app->script_count; ++i) {
        if (g_dc_bus.frame_count >= app->scripts[i].frame_start &&
            g_dc_bus.frame_count <= app->scripts[i].frame_end) {
            p0.buttons |= app->scripts[i].buttons;
        }
    }

    VideoRotMode rot = video_gl_get_rot_mode();
    rotate_dpad_for_tate(&p0, rot);
    rotate_dpad_for_tate(&p1, rot);

    hle_maple_set_controller(0, &p0);
    hle_maple_set_controller(1, &p1);
}

int main(int argc, char **argv) {
    const char *bin_path    = "/mnt/d/banjiuwork/extracted/1ST_READ.BIN";
    const char *track3_path = "/mnt/d/banjiuwork/gdi/Ikaruga (Japan) (Track 3).bin";
    const char *vmu_path    = "/mnt/d/banjiuwork/vmu_a1.bin";
    const char *wav_path    = NULL;
    int win_w = 640, win_h = 480;
    VideoRotMode rot = VIDEO_ROT_YOKO;
    bool hidden = false;
    bool uncapped = false;
    bool mute = false;
    uint32_t max_frames = 0;

    AppState app;
    memset(&app, 0, sizeof(app));
    app.out_dir = "/tmp";

    for (int i = 1; i < argc; ++i) {
        if (strcmp(argv[i], "--bin") == 0 && i + 1 < argc) bin_path = argv[++i];
        else if (strcmp(argv[i], "--track3") == 0 && i + 1 < argc) track3_path = argv[++i];
        else if (strcmp(argv[i], "--vmu") == 0 && i + 1 < argc) vmu_path = argv[++i];
        else if (strcmp(argv[i], "--dump-wav") == 0 && i + 1 < argc) wav_path = argv[++i];
        else if (strcmp(argv[i], "--mute") == 0) mute = true;
        else if (strcmp(argv[i], "--720p") == 0) { win_w = 1280; win_h = 720; }
        else if (strcmp(argv[i], "--tate") == 0) { rot = VIDEO_ROT_TATE_90; }
        else if (strcmp(argv[i], "--tate270") == 0) { rot = VIDEO_ROT_TATE_270; }
        else if (strcmp(argv[i], "--hidden") == 0) { hidden = true; uncapped = true; }
        else if (strcmp(argv[i], "--uncapped") == 0) { uncapped = true; }
        else if (strcmp(argv[i], "--max-frames") == 0 && i + 1 < argc) max_frames = (uint32_t)strtoul(argv[++i], NULL, 10);
        else if (strcmp(argv[i], "--out-dir") == 0 && i + 1 < argc) app.out_dir = argv[++i];
        else if (strcmp(argv[i], "--diag-frame") == 0 && i + 1 < argc) app.diag_frame = (uint32_t)strtoul(argv[++i], NULL, 10);
        else if (strcmp(argv[i], "--dump-frame") == 0 && i + 1 < argc) {
            if (app.dump_count < 32) {
                app.dump_frames[app.dump_count++] = (uint32_t)strtoul(argv[++i], NULL, 10);
            }
        } else if (strcmp(argv[i], "--tap-start") == 0 && i + 1 < argc) {
            if (app.script_count < 32) {
                uint32_t f = (uint32_t)strtoul(argv[++i], NULL, 10);
                app.scripts[app.script_count++] = (ScriptEvent){ f, f + 8u, DC_BTN_START };
            }
        } else if (strcmp(argv[i], "--tap-a") == 0 && i + 1 < argc) {
            if (app.script_count < 32) {
                uint32_t f = (uint32_t)strtoul(argv[++i], NULL, 10);
                app.scripts[app.script_count++] = (ScriptEvent){ f, f + 8u, DC_BTN_A };
            }
        }
    }

    if (!dc_bus_init()) return 1;
    g_dc_bus.vblank_insn_period = 1500000u;
    g_dc_bus.vsync_idle_skip_enabled = 1u;
    aica_audio_set_enabled(true);
    hle_maple_init(vmu_path);
    if (!dc_bus_load_binary(bin_path, 0x8C010000u)) return 1;
    if (!hle_bios_init(track3_path, 45000u, 2352u)) return 1;

    VideoGLConfig vcfg;
    vcfg.width    = win_w;
    vcfg.height   = win_h;
    vcfg.rot_mode = rot;
    vcfg.hidden   = hidden;
    vcfg.vsync    = !uncapped;
    if (!video_gl_init(&vcfg)) {
        fprintf(stderr, "[PC] Video init failed\n");
        return 1;
    }

    SDL_GameController *pad0 = NULL;
    SDL_GameController *pad1 = NULL;
    for (int i = 0; i < SDL_NumJoysticks(); ++i) {
        if (SDL_IsGameController(i)) {
            if (!pad0) pad0 = SDL_GameControllerOpen(i);
            else if (!pad1) pad1 = SDL_GameControllerOpen(i);
        }
    }

    SDL_AudioDeviceID audio_dev = 0;
    if (!hidden && !mute) {
        SDL_AudioSpec want, have;
        memset(&want, 0, sizeof(want));
        want.freq = 44100;
        want.format = AUDIO_S16LSB;
        want.channels = 2;
        want.samples = 1024;
        audio_dev = SDL_OpenAudioDevice(NULL, 0, &want, &have, 0);
        if (audio_dev) {
            SDL_PauseAudioDevice(audio_dev, 0);
            fprintf(stderr, "[AUDIO] SDL2 Audio opened: %d Hz, %d ch\n", have.freq, have.channels);
        }
    }

    FILE *wav_fp = NULL;
    uint32_t wav_data_bytes = 0;
    if (wav_path) {
        wav_fp = fopen(wav_path, "wb");
        if (wav_fp) {
            uint8_t hdr[44] = {0};
            fwrite(hdr, 1, 44, wav_fp);
        }
    }

    pvr2_ta_set_render_callback(on_ta_render, &app);

    SH4Context ctx;
    sh4_interp_init(&ctx, 0x8C010000u);
    sh4_recomp_reset_stats();

    bool running = true;
    uint32_t fps_frames = 0;
    uint64_t fps_start = SDL_GetPerformanceCounter();
    uint64_t perf_freq = SDL_GetPerformanceFrequency();
    uint64_t frame_budget_ticks = perf_freq / 60u;
    uint8_t prev_state = 255u;

    while (running && !ctx.halted) {
        uint64_t t0 = SDL_GetPerformanceCounter();

        SDL_Event ev;
        while (SDL_PollEvent(&ev)) {
            if (ev.type == SDL_QUIT) {
                running = false;
            } else if (ev.type == SDL_WINDOWEVENT && ev.window.event == SDL_WINDOWEVENT_SIZE_CHANGED) {
                video_gl_resize(ev.window.data1, ev.window.data2);
            } else if (ev.type == SDL_KEYDOWN && !ev.key.repeat) {
                SDL_Keycode k = ev.key.keysym.sym;
                if (k == SDLK_ESCAPE) running = false;
                else if (k == SDLK_TAB) {
                    VideoRotMode m = (VideoRotMode)(((int)video_gl_get_rot_mode() + 1) % 3);
                    video_gl_set_rot_mode(m);
                } else if (k == SDLK_F12) {
                    char path[256];
                    snprintf(path, sizeof(path), "%s/ikaruga_f%05u.ppm", app.out_dir, g_dc_bus.frame_count);
                    if (video_gl_save_ppm(path)) fprintf(stderr, "[SHOT] Saved %s\n", path);
                }
            }
        }

        poll_input(pad0, pad1, &app);

        uint32_t target_frame = g_dc_bus.frame_count + 1u;
        app.rendered_this_frame = false;
        sh4_recomp_run(&ctx, 4000000ULL, target_frame);

        /* Generate 1 frame (1/60s = exact 735 stereo samples @ 44100 Hz) of AICA/ARM7 audio */
        int16_t frame_pcm[735 * 2];
        aica_audio_generate_samples(frame_pcm, 735u);
        if (audio_dev) {
            if (SDL_GetQueuedAudioSize(audio_dev) < 735u * 4u * 5u) {
                SDL_QueueAudio(audio_dev, frame_pcm, sizeof(frame_pcm));
            }
        }
        if (wav_fp) {
            fwrite(frame_pcm, 1, sizeof(frame_pcm), wav_fp);
            wav_data_bytes += sizeof(frame_pcm);
        }

        uint8_t cur_state = g_dc_bus.ram[0x15C564u];
        if (cur_state != prev_state) {
            fprintf(stderr, "[GAME] Frame %u: state %u -> %u (verts=%u batches=%u)\n",
                    g_dc_bus.frame_count, prev_state, cur_state, app.last_verts, app.last_batches);
            prev_state = cur_state;
        }

        if (max_frames > 0 && g_dc_bus.frame_count >= max_frames) {
            break;
        }

        fps_frames++;
        uint64_t now = SDL_GetPerformanceCounter();
        if (now - fps_start >= perf_freq) {
            double secs = (double)(now - fps_start) / (double)perf_freq;
            double fps = (double)fps_frames / secs;
            char title[256];
            snprintf(title, sizeof(title),
                     "Banjiu [Ikaruga] | %.1f FPS | F=%u S=%u | V=%u B=%u | Tex=%u/%u",
                     fps, g_dc_bus.frame_count, cur_state,
                     app.last_verts, app.last_batches,
                     video_gl_get_tex_cache_hits(), video_gl_get_tex_cache_misses());
            video_gl_set_title(title);
            fps_frames = 0;
            fps_start = now;
        }

        if (!uncapped) {
            uint64_t elapsed = SDL_GetPerformanceCounter() - t0;
            if (elapsed < frame_budget_ticks) {
                uint32_t ms = (uint32_t)(((frame_budget_ticks - elapsed) * 1000ULL) / perf_freq);
                if (ms > 1u) SDL_Delay(ms - 1u);
            }
        }
    }

    const SH4RecompStats *rs = sh4_recomp_get_stats();
    fprintf(stderr, "[PC] Done: frames=%u startrender=%u insns=%llu fallback_in_code=%llu (last=0x%08X) tex=%u/%u arm_insns=%llu active_ch=%u\n",
            g_dc_bus.frame_count, g_dc_bus.startrender_count,
            (unsigned long long)ctx.insn_count,
            (unsigned long long)rs->fallback_in_code_region, rs->last_fallback_code_pc,
            video_gl_get_tex_cache_hits(), video_gl_get_tex_cache_misses(),
            (unsigned long long)aica_audio_get_arm_insns(), aica_audio_get_active_channels());
    pvr2_ta_dump_stats();

    if (wav_fp) {
        uint32_t riff_sz = 36u + wav_data_bytes;
        uint16_t fmt = 1u, ch = 2u, align = 4u, bits = 16u;
        uint32_t fmt_sz = 16u, rate = 44100u, brate = 44100u * 4u;
        fseek(wav_fp, 0, SEEK_SET);
        fwrite("RIFF", 1, 4, wav_fp); fwrite(&riff_sz, 4, 1, wav_fp);
        fwrite("WAVEfmt ", 1, 8, wav_fp); fwrite(&fmt_sz, 4, 1, wav_fp);
        fwrite(&fmt, 2, 1, wav_fp); fwrite(&ch, 2, 1, wav_fp);
        fwrite(&rate, 4, 1, wav_fp); fwrite(&brate, 4, 1, wav_fp);
        fwrite(&align, 2, 1, wav_fp); fwrite(&bits, 2, 1, wav_fp);
        fwrite("data", 1, 4, wav_fp); fwrite(&wav_data_bytes, 4, 1, wav_fp);
        fclose(wav_fp);
        fprintf(stderr, "[AUDIO] Saved WAV: %s (%u bytes)\n", wav_path, wav_data_bytes);
    }
    if (audio_dev) SDL_CloseAudioDevice(audio_dev);
    if (pad0) SDL_GameControllerClose(pad0);
    if (pad1) SDL_GameControllerClose(pad1);
    aica_audio_shutdown();
    pvr2_ta_shutdown();
    video_gl_shutdown();
    hle_maple_shutdown();
    hle_bios_shutdown();
    dc_bus_shutdown();
    return 0;
}
