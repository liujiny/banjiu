#ifndef BANJIU_AUDIO_XBOX_H
#define BANJIU_AUDIO_XBOX_H

#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

bool audio_xbox_init(void);
void audio_xbox_shutdown(void);
void audio_xbox_step_frame(void);

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_AUDIO_XBOX_H */
