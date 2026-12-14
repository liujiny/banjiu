#ifndef BANJIU_HLE_MAPLE_H
#define BANJIU_HLE_MAPLE_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Dreamcast Controller button bitmask (active HIGH in this struct; inverted to active LOW for Maple wire) */
#define DC_BTN_C      (1u << 0)
#define DC_BTN_B      (1u << 1)
#define DC_BTN_A      (1u << 2)
#define DC_BTN_START  (1u << 3)
#define DC_BTN_UP     (1u << 4)
#define DC_BTN_DOWN   (1u << 5)
#define DC_BTN_LEFT   (1u << 6)
#define DC_BTN_RIGHT  (1u << 7)
#define DC_BTN_Z      (1u << 8)
#define DC_BTN_Y      (1u << 9)
#define DC_BTN_X      (1u << 10)
#define DC_BTN_D      (1u << 11)

typedef struct DCControllerState {
    uint16_t buttons;  /* DC_BTN_* (1 = pressed) */
    uint8_t  rtrig;    /* 0..255 */
    uint8_t  ltrig;    /* 0..255 */
    uint8_t  joyx;     /* 0..255 (128 = center) */
    uint8_t  joyy;     /* 0..255 (128 = center) */
} DCControllerState;

#define DC_VMU_SIZE (128u * 1024u)

/* Initialize Maple subsystem and load/create 128 KiB formatted VMU file (vmu_path may be NULL for RAM-only VMU) */
void hle_maple_init(const char *vmu_path);
void hle_maple_shutdown(void);

/* Update controller state for port 0 (1P) or port 1 (2P) */
void hle_maple_set_controller(int port, const DCControllerState *st);

/* Execute a Maple DMA transfer triggered by SB_MDST write */
void hle_maple_handle_dma(void);

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_HLE_MAPLE_H */
