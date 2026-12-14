#ifndef BANJIU_VIDEO_GL_H
#define BANJIU_VIDEO_GL_H

#include "pvr2_ta.h"
#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum VideoRotMode {
    VIDEO_ROT_YOKO    = 0, /* Normal landscape 4:3 */
    VIDEO_ROT_TATE_90 = 1, /* 90 deg CW vertical */
    VIDEO_ROT_TATE_270 = 2 /* 270 deg CCW vertical */
} VideoRotMode;

typedef struct VideoGLConfig {
    int          width;
    int          height;
    VideoRotMode rot_mode;
    bool         hidden;      /* Hidden window for automated screenshot tests */
    bool         vsync;
} VideoGLConfig;

bool video_gl_init(const VideoGLConfig *cfg);
void video_gl_shutdown(void);

void video_gl_render_frame(const TAFrame *frame);
void video_gl_present(void);
void video_gl_set_rot_mode(VideoRotMode mode);
VideoRotMode video_gl_get_rot_mode(void);
void video_gl_resize(int width, int height);
void video_gl_set_title(const char *title);

/* Save current backbuffer (call after video_gl_render_frame, before present) to PPM */
bool video_gl_save_ppm(const char *path);

uint32_t video_gl_get_tex_cache_hits(void);
uint32_t video_gl_get_tex_cache_misses(void);

#ifdef __cplusplus
}
#endif

#endif /* BANJIU_VIDEO_GL_H */
