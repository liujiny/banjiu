#ifndef BANJIU_VIDEO_XBOX_H
#define BANJIU_VIDEO_XBOX_H

#include "pvr2_ta.h"
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum XboxRotMode {
    XBOX_ROT_YOKO     = 0,
    XBOX_ROT_TATE_90  = 1,
    XBOX_ROT_TATE_270 = 2
} XboxRotMode;

bool        video_xbox_init(bool prefer_720p);
void        video_xbox_shutdown(void);
void        video_xbox_allow_warm(bool allowed);
void        video_xbox_render_frame(const TAFrame *frame);
void        video_xbox_set_rot_mode(XboxRotMode mode);
XboxRotMode video_xbox_get_rot_mode(void);

uint32_t    video_xbox_get_tex_mem_bytes(void);
uint32_t    video_xbox_get_tex_mem_limit(void);
uint32_t    video_xbox_get_tex_cache_hits(void);
uint32_t    video_xbox_get_tex_cache_misses(void);
double      video_xbox_get_last_present_ms(void);
void        video_xbox_present(void);

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_VIDEO_XBOX_H */
