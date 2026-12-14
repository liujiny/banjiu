#ifndef BANJIU_AICA_AUDIO_H
#define BANJIU_AICA_AUDIO_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Initialize AICA 64-channel sound chip + ARM7DI core (runs MANATEE.DRV natively) */
void aica_audio_init(void);
void aica_audio_shutdown(void);

/* Enable/disable real ARM7 execution (disabled in lockstep verifier, enabled in PC/Xbox builds) */
void aica_audio_set_enabled(bool enabled);
bool aica_audio_is_enabled(void);

/* SH-4 access to AICA registers (offset 0x0000..0x7FFF relative to 0x00700000) */
uint32_t aica_sh4_read(uint32_t off, int size);
void     aica_sh4_write(uint32_t off, uint32_t val, int size);

/* Advance ARM7 + AICA timers + mix `num_frames` stereo 44100 Hz int16_t samples (2 * num_frames int16_t) */
void aica_audio_generate_samples(int16_t *out_stereo, uint32_t num_frames);

/* Diagnostics */
uint64_t aica_audio_get_arm_insns(void);
uint32_t aica_audio_get_active_channels(void);
void     aica_audio_dump_debug(uint32_t frame);

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_AICA_AUDIO_H */
