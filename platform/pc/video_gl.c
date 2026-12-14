#define GL_GLEXT_PROTOTYPES 1
#include "video_gl.h"
#include "pvr2_tex.h"
#include "sh4_mem.h"
#include <SDL.h>
#include <GL/gl.h>
#include <GL/glext.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Dynamically loaded GL 3.3 Core entry points via SDL_GL_GetProcAddress */
static PFNGLGENVERTEXARRAYSPROC         p_glGenVertexArrays;
static PFNGLBINDVERTEXARRAYPROC         p_glBindVertexArray;
static PFNGLDELETEVERTEXARRAYSPROC      p_glDeleteVertexArrays;
static PFNGLGENBUFFERSPROC              p_glGenBuffers;
static PFNGLBINDBUFFERPROC              p_glBindBuffer;
static PFNGLBUFFERDATAPROC              p_glBufferData;
static PFNGLBUFFERSUBDATAPROC           p_glBufferSubData;
static PFNGLDELETEBUFFERSPROC           p_glDeleteBuffers;
static PFNGLENABLEVERTEXATTRIBARRAYPROC p_glEnableVertexAttribArray;
static PFNGLVERTEXATTRIBPOINTERPROC     p_glVertexAttribPointer;
static PFNGLCREATESHADERPROC            p_glCreateShader;
static PFNGLSHADERSOURCEPROC            p_glShaderSource;
static PFNGLCOMPILESHADERPROC           p_glCompileShader;
static PFNGLGETSHADERIVPROC             p_glGetShaderiv;
static PFNGLGETSHADERINFOLOGPROC        p_glGetShaderInfoLog;
static PFNGLDELETESHADERPROC            p_glDeleteShader;
static PFNGLCREATEPROGRAMPROC           p_glCreateProgram;
static PFNGLATTACHSHADERPROC            p_glAttachShader;
static PFNGLLINKPROGRAMPROC             p_glLinkProgram;
static PFNGLGETPROGRAMIVPROC            p_glGetProgramiv;
static PFNGLGETPROGRAMINFOLOGPROC       p_glGetProgramInfoLog;
static PFNGLDELETEPROGRAMPROC           p_glDeleteProgram;
static PFNGLUSEPROGRAMPROC              p_glUseProgram;
static PFNGLGETUNIFORMLOCATIONPROC      p_glGetUniformLocation;
static PFNGLUNIFORM1IPROC               p_glUniform1i;
static PFNGLUNIFORM1FPROC               p_glUniform1f;
static PFNGLUNIFORM3FPROC               p_glUniform3f;
static PFNGLUNIFORM2FVPROC              p_glUniform2fv;
static PFNGLACTIVETEXTUREPROC           p_glActiveTexture;
static PFNGLBLENDFUNCSEPARATEPROC       p_glBlendFuncSeparate;

#define LOAD_GL(name) do { \
    p_##name = (typeof(p_##name))SDL_GL_GetProcAddress(#name); \
    if (!p_##name) { fprintf(stderr, "[GL] Missing proc: %s\n", #name); return false; } \
} while (0)

static bool load_gl_procs(void) {
    LOAD_GL(glGenVertexArrays);
    LOAD_GL(glBindVertexArray);
    LOAD_GL(glDeleteVertexArrays);
    LOAD_GL(glGenBuffers);
    LOAD_GL(glBindBuffer);
    LOAD_GL(glBufferData);
    LOAD_GL(glBufferSubData);
    LOAD_GL(glDeleteBuffers);
    LOAD_GL(glEnableVertexAttribArray);
    LOAD_GL(glVertexAttribPointer);
    LOAD_GL(glCreateShader);
    LOAD_GL(glShaderSource);
    LOAD_GL(glCompileShader);
    LOAD_GL(glGetShaderiv);
    LOAD_GL(glGetShaderInfoLog);
    LOAD_GL(glDeleteShader);
    LOAD_GL(glCreateProgram);
    LOAD_GL(glAttachShader);
    LOAD_GL(glLinkProgram);
    LOAD_GL(glGetProgramiv);
    LOAD_GL(glGetProgramInfoLog);
    LOAD_GL(glDeleteProgram);
    LOAD_GL(glUseProgram);
    LOAD_GL(glGetUniformLocation);
    LOAD_GL(glUniform1i);
    LOAD_GL(glUniform1f);
    LOAD_GL(glUniform3f);
    LOAD_GL(glUniform2fv);
    LOAD_GL(glActiveTexture);
    LOAD_GL(glBlendFuncSeparate);
    return true;
}

static const char *kVertShaderSrc =
    "#version 330 core\n"
    "layout(location = 0) in vec2 a_pos;\n"
    "layout(location = 1) in float a_inv_w;\n"
    "layout(location = 2) in vec2 a_uv;\n"
    "layout(location = 3) in vec4 a_col;\n"
    "layout(location = 4) in vec4 a_off;\n"
    "uniform int u_rot_mode;\n"
    "out vec2 v_uv;\n"
    "out vec4 v_col;\n"
    "out vec4 v_off;\n"
    "void main() {\n"
    "    float nx = (a_pos.x / 320.0) - 1.0;\n"
    "    float ny = 1.0 - (a_pos.y / 240.0);\n"
    "    if (u_rot_mode == 1) { float t = nx; nx = ny; ny = -t; }\n"
    "    else if (u_rot_mode == 2) { float t = nx; nx = -ny; ny = t; }\n"
    "    float iw = max(a_inv_w, 1e-6);\n"
    "    float w  = 1.0 / iw;\n"
    "    float z01 = clamp(iw * 0.125, 0.0, 1.0);\n"
    "    float nz = z01 * 2.0 - 1.0;\n"
    "    gl_Position = vec4(nx * w, ny * w, nz * w, w);\n"
    "    v_uv  = a_uv;\n"
    "    v_col = a_col;\n"
    "    v_off = a_off;\n"
    "}\n";

static const char *kFragShaderSrc =
    "#version 330 core\n"
    "in vec2 v_uv;\n"
    "in vec4 v_col;\n"
    "in vec4 v_off;\n"
    "uniform sampler2D u_tex;\n"
    "uniform int u_textured;\n"
    "uniform int u_tex_env;\n"
    "uniform int u_ignore_tex_alpha;\n"
    "uniform int u_use_alpha;\n"
    "uniform int u_use_offset;\n"
    "uniform int u_punchthrough;\n"
    "uniform float u_pt_alpha_ref;\n"
    "uniform int u_fog_ctrl;\n"
    "uniform float u_fog_scale;\n"
    "uniform vec3 u_fog_color;\n"
    "uniform vec2 u_fog_table[128];\n"
    "out vec4 frag_color;\n"
    "float eval_pvr2_table_fog(float inv_w) {\n"
    "    if (u_fog_scale <= 0.0) return 0.0;\n"
    "    float fv = inv_w * u_fog_scale;\n"
    "    if (fv <= 1.0) return u_fog_table[0].x;\n"
    "    if (fv >= 255.999) return u_fog_table[127].y;\n"
    "    float e = floor(log2(fv));\n"
    "    float m = (fv * exp2(-e) - 1.0) * 16.0;\n"
    "    int idx = clamp(int(e) * 16 + int(floor(m)), 0, 127);\n"
    "    float frac = fract(m);\n"
    "    return mix(u_fog_table[idx].x, u_fog_table[idx].y, frac);\n"
    "}\n"
    "void main() {\n"
    "    vec4 C = v_col;\n"
    "    if (u_use_alpha == 0) C.a = 1.0;\n"
    "    vec4 out_c;\n"
    "    if (u_textured != 0) {\n"
    "        vec4 T = texture(u_tex, v_uv);\n"
    "        if (u_ignore_tex_alpha != 0) T.a = 1.0;\n"
    "        if (u_tex_env == 0) {\n"
    "            out_c = vec4(T.rgb, T.a);\n"
    "        } else if (u_tex_env == 1) {\n"
    "            out_c = vec4(T.rgb * C.rgb, T.a);\n"
    "        } else if (u_tex_env == 2) {\n"
    "            out_c = vec4(mix(C.rgb, T.rgb, T.a), C.a);\n"
    "        } else {\n"
    "            out_c = T * C;\n"
    "        }\n"
    "    } else {\n"
    "        out_c = C;\n"
    "    }\n"
    "    if (u_use_offset != 0) {\n"
    "        out_c.rgb = clamp(out_c.rgb + v_off.rgb, 0.0, 1.0);\n"
    "    }\n"
    "    if (u_fog_ctrl == 0 || u_fog_ctrl == 3) {\n"
    "        float fa = eval_pvr2_table_fog(gl_FragCoord.w);\n"
    "        out_c.rgb = mix(out_c.rgb, u_fog_color, fa);\n"
    "    } else if (u_fog_ctrl == 1) {\n"
    "        out_c.rgb = mix(out_c.rgb, u_fog_color, v_off.a);\n"
    "    }\n"
    "    if (u_punchthrough != 0 && out_c.a < u_pt_alpha_ref) {\n"
    "        discard;\n"
    "    }\n"
    "    frag_color = out_c;\n"
    "}\n";

/* Texture cache */
#define GL_TEX_CACHE_SIZE 512u

typedef struct GLTexEntry {
    bool        used;
    PVR2TexDesc desc;
    uint32_t    version;
    uint32_t    last_used_frame;
    GLuint      gl_tex;
} GLTexEntry;

static SDL_Window   *g_win = NULL;
static SDL_GLContext g_gl_ctx = NULL;
static int           g_win_w = 640;
static int           g_win_h = 480;
static int           g_vp_x = 0, g_vp_y = 0, g_vp_w = 640, g_vp_h = 480;
static VideoRotMode  g_rot_mode = VIDEO_ROT_YOKO;

static GLuint g_prog = 0;
static GLuint g_vao = 0;
static GLuint g_vbo = 0;

static GLint u_rot_mode;
static GLint u_tex;
static GLint u_textured;
static GLint u_tex_env;
static GLint u_ignore_tex_alpha;
static GLint u_use_alpha;
static GLint u_use_offset;
static GLint u_punchthrough;
static GLint u_pt_alpha_ref;
static GLint u_fog_ctrl;
static GLint u_fog_scale;
static GLint u_fog_color;
static GLint u_fog_table;

static GLTexEntry g_tex_cache[GL_TEX_CACHE_SIZE];
static uint32_t  *g_tex_scratch = NULL;
static uint32_t   g_tex_hits = 0;
static uint32_t   g_tex_misses = 0;
static uint32_t   g_cur_frame = 0;

static void update_viewport_rect(void) {
    /* Maintain 4:3 in YOKO, 3:4 in TATE */
    double target_aspect = (g_rot_mode == VIDEO_ROT_YOKO) ? (4.0 / 3.0) : (3.0 / 4.0);
    double win_aspect = (g_win_h > 0) ? ((double)g_win_w / (double)g_win_h) : target_aspect;
    if (win_aspect > target_aspect) {
        g_vp_h = g_win_h;
        g_vp_w = (int)(g_win_h * target_aspect + 0.5);
        g_vp_x = (g_win_w - g_vp_w) / 2;
        g_vp_y = 0;
    } else {
        g_vp_w = g_win_w;
        g_vp_h = (int)(g_win_w / target_aspect + 0.5);
        g_vp_x = 0;
        g_vp_y = (g_win_h - g_vp_h) / 2;
    }
}

static GLuint compile_shader(GLenum type, const char *src) {
    GLuint s = p_glCreateShader(type);
    p_glShaderSource(s, 1, &src, NULL);
    p_glCompileShader(s);
    GLint ok = 0;
    p_glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[1024];
        p_glGetShaderInfoLog(s, sizeof(log), NULL, log);
        fprintf(stderr, "[GL] Shader compile error: %s\n", log);
        p_glDeleteShader(s);
        return 0;
    }
    return s;
}

bool video_gl_init(const VideoGLConfig *cfg) {
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_GAMECONTROLLER | SDL_INIT_AUDIO) != 0) {
        fprintf(stderr, "[SDL] Init failed: %s\n", SDL_GetError());
        return false;
    }

    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
    SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);
    SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE, 24);
    SDL_GL_SetAttribute(SDL_GL_STENCIL_SIZE, 8);

    g_win_w = cfg->width > 0 ? cfg->width : 640;
    g_win_h = cfg->height > 0 ? cfg->height : 480;
    g_rot_mode = cfg->rot_mode;

    Uint32 flags = SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE;
    if (cfg->hidden) flags |= SDL_WINDOW_HIDDEN;

    g_win = SDL_CreateWindow("Banjiu (Ikaruga Static Recomp)",
                             SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
                             g_win_w, g_win_h, flags);
    if (!g_win) {
        fprintf(stderr, "[SDL] CreateWindow failed: %s\n", SDL_GetError());
        return false;
    }

    g_gl_ctx = SDL_GL_CreateContext(g_win);
    if (!g_gl_ctx) {
        fprintf(stderr, "[SDL] GL_CreateContext failed: %s\n", SDL_GetError());
        return false;
    }
    SDL_GL_SetSwapInterval(cfg->vsync ? 1 : 0);

    if (!load_gl_procs()) return false;

    fprintf(stderr, "[GL] Renderer: %s | Version: %s\n",
            (const char *)glGetString(GL_RENDERER),
            (const char *)glGetString(GL_VERSION));

    GLuint vs = compile_shader(GL_VERTEX_SHADER, kVertShaderSrc);
    GLuint fs = compile_shader(GL_FRAGMENT_SHADER, kFragShaderSrc);
    if (!vs || !fs) return false;

    g_prog = p_glCreateProgram();
    p_glAttachShader(g_prog, vs);
    p_glAttachShader(g_prog, fs);
    p_glLinkProgram(g_prog);
    p_glDeleteShader(vs);
    p_glDeleteShader(fs);

    GLint ok = 0;
    p_glGetProgramiv(g_prog, GL_LINK_STATUS, &ok);
    if (!ok) {
        char log[1024];
        p_glGetProgramInfoLog(g_prog, sizeof(log), NULL, log);
        fprintf(stderr, "[GL] Program link error: %s\n", log);
        return false;
    }

    u_rot_mode         = p_glGetUniformLocation(g_prog, "u_rot_mode");
    u_tex              = p_glGetUniformLocation(g_prog, "u_tex");
    u_textured         = p_glGetUniformLocation(g_prog, "u_textured");
    u_tex_env          = p_glGetUniformLocation(g_prog, "u_tex_env");
    u_ignore_tex_alpha = p_glGetUniformLocation(g_prog, "u_ignore_tex_alpha");
    u_use_alpha        = p_glGetUniformLocation(g_prog, "u_use_alpha");
    u_use_offset       = p_glGetUniformLocation(g_prog, "u_use_offset");
    u_punchthrough     = p_glGetUniformLocation(g_prog, "u_punchthrough");
    u_pt_alpha_ref     = p_glGetUniformLocation(g_prog, "u_pt_alpha_ref");
    u_fog_ctrl         = p_glGetUniformLocation(g_prog, "u_fog_ctrl");
    u_fog_scale        = p_glGetUniformLocation(g_prog, "u_fog_scale");
    u_fog_color        = p_glGetUniformLocation(g_prog, "u_fog_color");
    u_fog_table        = p_glGetUniformLocation(g_prog, "u_fog_table");

    p_glGenVertexArrays(1, &g_vao);
    p_glBindVertexArray(g_vao);

    p_glGenBuffers(1, &g_vbo);
    p_glBindBuffer(GL_ARRAY_BUFFER, g_vbo);
    p_glBufferData(GL_ARRAY_BUFFER, (GLsizeiptr)(sizeof(TAVertex) * TA_MAX_VERTS_PER_FRAME), NULL, GL_STREAM_DRAW);

    p_glEnableVertexAttribArray(0);
    p_glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, sizeof(TAVertex), (const void *)offsetof(TAVertex, x));
    p_glEnableVertexAttribArray(1);
    p_glVertexAttribPointer(1, 1, GL_FLOAT, GL_FALSE, sizeof(TAVertex), (const void *)offsetof(TAVertex, inv_w));
    p_glEnableVertexAttribArray(2);
    p_glVertexAttribPointer(2, 2, GL_FLOAT, GL_FALSE, sizeof(TAVertex), (const void *)offsetof(TAVertex, u));
    p_glEnableVertexAttribArray(3);
    p_glVertexAttribPointer(3, 4, GL_UNSIGNED_BYTE, GL_TRUE, sizeof(TAVertex), (const void *)offsetof(TAVertex, col));
    p_glEnableVertexAttribArray(4);
    p_glVertexAttribPointer(4, 4, GL_UNSIGNED_BYTE, GL_TRUE, sizeof(TAVertex), (const void *)offsetof(TAVertex, off_col));

    memset(g_tex_cache, 0, sizeof(g_tex_cache));
    g_tex_scratch = (uint32_t *)malloc(1024u * 1024u * 4u);
    g_tex_hits = 0;
    g_tex_misses = 0;

    update_viewport_rect();
    return true;
}

void video_gl_shutdown(void) {
    for (uint32_t i = 0; i < GL_TEX_CACHE_SIZE; ++i) {
        if (g_tex_cache[i].used && g_tex_cache[i].gl_tex) {
            glDeleteTextures(1, &g_tex_cache[i].gl_tex);
        }
    }
    memset(g_tex_cache, 0, sizeof(g_tex_cache));
    free(g_tex_scratch); g_tex_scratch = NULL;
    if (g_vbo) { p_glDeleteBuffers(1, &g_vbo); g_vbo = 0; }
    if (g_vao) { p_glDeleteVertexArrays(1, &g_vao); g_vao = 0; }
    if (g_prog) { p_glDeleteProgram(g_prog); g_prog = 0; }
    if (g_gl_ctx) { SDL_GL_DeleteContext(g_gl_ctx); g_gl_ctx = NULL; }
    if (g_win) { SDL_DestroyWindow(g_win); g_win = NULL; }
    SDL_Quit();
}

void video_gl_set_rot_mode(VideoRotMode mode) {
    g_rot_mode = mode;
    update_viewport_rect();
}

VideoRotMode video_gl_get_rot_mode(void) {
    return g_rot_mode;
}

void video_gl_resize(int width, int height) {
    if (width > 0 && height > 0) {
        g_win_w = width;
        g_win_h = height;
        update_viewport_rect();
    }
}

void video_gl_set_title(const char *title) {
    if (g_win && title) SDL_SetWindowTitle(g_win, title);
}

static bool tex_desc_equal(const PVR2TexDesc *a, const PVR2TexDesc *b) {
    return a->vram_addr   == b->vram_addr &&
           a->width       == b->width &&
           a->height      == b->height &&
           a->pix_fmt     == b->pix_fmt &&
           a->vq          == b->vq &&
           a->mipmap      == b->mipmap &&
           a->scan_order  == b->scan_order &&
           a->stride_px   == b->stride_px &&
           a->pal_sel     == b->pal_sel;
}

static GLuint get_or_upload_texture(uint32_t tsp, uint32_t tcw) {
    PVR2TexDesc desc;
    pvr2_tex_parse_desc(tsp, tcw, &desc);
    uint32_t ver = pvr2_tex_compute_version(&desc);

    int free_slot = -1;
    int lru_slot = 0;
    uint32_t oldest_frame = 0xFFFFFFFFu;

    for (uint32_t i = 0; i < GL_TEX_CACHE_SIZE; ++i) {
        if (g_tex_cache[i].used) {
            if (tex_desc_equal(&g_tex_cache[i].desc, &desc)) {
                g_tex_cache[i].last_used_frame = g_cur_frame;
                if (g_tex_cache[i].version == ver) {
                    g_tex_hits++;
                    return g_tex_cache[i].gl_tex;
                }
                /* Dirty: re-decode and re-upload in place */
                g_tex_misses++;
                pvr2_tex_decode_rgba8888(&desc, g_tex_scratch);
                glBindTexture(GL_TEXTURE_2D, g_tex_cache[i].gl_tex);
                glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, (GLsizei)desc.width, (GLsizei)desc.height,
                                GL_RGBA, GL_UNSIGNED_BYTE, g_tex_scratch);
                g_tex_cache[i].version = ver;
                return g_tex_cache[i].gl_tex;
            }
            if (g_tex_cache[i].last_used_frame < oldest_frame) {
                oldest_frame = g_tex_cache[i].last_used_frame;
                lru_slot = (int)i;
            }
        } else if (free_slot < 0) {
            free_slot = (int)i;
        }
    }

    int slot = (free_slot >= 0) ? free_slot : lru_slot;
    GLTexEntry *e = &g_tex_cache[slot];
    if (!e->gl_tex) {
        glGenTextures(1, &e->gl_tex);
    }
    e->used = true;
    e->desc = desc;
    e->version = ver;
    e->last_used_frame = g_cur_frame;

    g_tex_misses++;
    pvr2_tex_decode_rgba8888(&desc, g_tex_scratch);
    glBindTexture(GL_TEXTURE_2D, e->gl_tex);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 4);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, (GLsizei)desc.width, (GLsizei)desc.height,
                 0, GL_RGBA, GL_UNSIGNED_BYTE, g_tex_scratch);
    return e->gl_tex;
}

static GLenum pvr_depth_func_to_gl(uint32_t fn) {
    static const GLenum kMap[8] = {
        GL_NEVER, GL_LESS, GL_EQUAL, GL_LEQUAL,
        GL_GREATER, GL_NOTEQUAL, GL_GEQUAL, GL_ALWAYS
    };
    return kMap[fn & 7u];
}

static GLenum pvr_blend_to_gl(uint32_t b, bool is_src) {
    switch (b & 7u) {
        case 0u: return GL_ZERO;
        case 1u: return GL_ONE;
        case 2u: return is_src ? GL_DST_COLOR : GL_SRC_COLOR;
        case 3u: return is_src ? GL_ONE_MINUS_DST_COLOR : GL_ONE_MINUS_SRC_COLOR;
        case 4u: return GL_SRC_ALPHA;
        case 5u: return GL_ONE_MINUS_SRC_ALPHA;
        case 6u: return GL_DST_ALPHA;
        case 7u: return GL_ONE_MINUS_DST_ALPHA;
        default: return GL_ONE;
    }
}

static void apply_scissor(const TABatch *b) {
    if (b->clip_x0 == 0 && b->clip_y0 == 0 && b->clip_x1 >= 640 && b->clip_y1 >= 480) {
        glScissor(g_vp_x, g_vp_y, g_vp_w, g_vp_h);
        return;
    }
    if (g_rot_mode == VIDEO_ROT_YOKO) {
        int sx0 = g_vp_x + (int)((b->clip_x0 * g_vp_w) / 640);
        int sx1 = g_vp_x + (int)((b->clip_x1 * g_vp_w) / 640);
        int sy0 = g_vp_y + (int)(((480 - b->clip_y1) * g_vp_h) / 480);
        int sy1 = g_vp_y + (int)(((480 - b->clip_y0) * g_vp_h) / 480);
        if (sx1 < sx0) sx1 = sx0;
        if (sy1 < sy0) sy1 = sy0;
        glScissor(sx0, sy0, sx1 - sx0, sy1 - sy0);
    } else {
        /* Full viewport in TATE for simplicity */
        glScissor(g_vp_x, g_vp_y, g_vp_w, g_vp_h);
    }
}

static void draw_batch_list(const TAFrame *frame, const uint32_t *indices, uint32_t count,
                            bool enable_blend, bool depth_write_allowed, bool is_punchthrough) {
    if (count == 0) return;

    if (enable_blend) glEnable(GL_BLEND);
    else              glDisable(GL_BLEND);

    p_glUniform1i(u_punchthrough, is_punchthrough ? 1 : 0);

    for (uint32_t i = 0; i < count; ++i) {
        const TABatch *b = &frame->batches[indices[i]];
        if (b->vtx_count == 0) continue;

        uint32_t isp = b->isp;
        uint32_t tsp = b->tsp;
        uint32_t tcw = b->tcw;
        uint32_t pcw = b->pcw;

        apply_scissor(b);

        /* Depth test & write */
        uint32_t depth_fn = (isp >> 29) & 7u;
        uint32_t z_dis    = (isp >> 26) & 1u;
        glDepthFunc(pvr_depth_func_to_gl(depth_fn));
        glDepthMask((depth_write_allowed && !z_dis) ? GL_TRUE : GL_FALSE);

        /* Culling (DC top-left Y is flipped to GL bottom-left Y, which reverses CW/CCW) */
        uint32_t cull = (isp >> 27) & 3u;
        if (cull == 2u) {
            glEnable(GL_CULL_FACE);
            glFrontFace(GL_CCW);
            glCullFace(GL_FRONT);
        } else if (cull == 3u) {
            glEnable(GL_CULL_FACE);
            glFrontFace(GL_CW);
            glCullFace(GL_FRONT);
        } else {
            glDisable(GL_CULL_FACE);
        }

        /* Blend mode for translucent */
        if (enable_blend) {
            uint32_t sb = (tsp >> 29) & 7u;
            uint32_t db = (tsp >> 26) & 7u;
            glBlendFunc(pvr_blend_to_gl(sb, true), pvr_blend_to_gl(db, false));
        }

        bool textured = ((pcw >> 3) & 1u) != 0u;
        p_glUniform1i(u_textured, textured ? 1 : 0);
        p_glUniform1i(u_tex_env, (int)((tsp >> 6) & 3u));
        p_glUniform1i(u_ignore_tex_alpha, (int)((tsp >> 19) & 1u));
        p_glUniform1i(u_use_alpha, (int)((tsp >> 20) & 1u));
        p_glUniform1i(u_use_offset, (int)((pcw >> 2) & 1u));
        uint32_t fog_ctrl = (tsp >> 22) & 3u;
        p_glUniform1i(u_fog_ctrl, (int)fog_ctrl);
        if (fog_ctrl != 2u) {
            uint32_t fcol = (fog_ctrl == 1u) ? g_dc_bus.pvr_regs[0xB4 >> 2] : g_dc_bus.pvr_regs[0xB0 >> 2];
            p_glUniform3f(u_fog_color,
                          (float)((fcol >> 16) & 0xFFu) / 255.0f,
                          (float)((fcol >>  8) & 0xFFu) / 255.0f,
                          (float)((fcol >>  0) & 0xFFu) / 255.0f);
        }

        if (textured) {
            GLuint tex = get_or_upload_texture(tsp, tcw);
            p_glActiveTexture(GL_TEXTURE0);
            glBindTexture(GL_TEXTURE_2D, tex);

            uint32_t clamp_u = (tsp >> 16) & 1u;
            uint32_t clamp_v = (tsp >> 15) & 1u;
            uint32_t flip_u  = (tsp >> 18) & 1u;
            uint32_t flip_v  = (tsp >> 17) & 1u;
            uint32_t filt    = (tsp >> 13) & 3u;

            GLint wrap_s = clamp_u ? GL_CLAMP_TO_EDGE : (flip_u ? GL_MIRRORED_REPEAT : GL_REPEAT);
            GLint wrap_t = clamp_v ? GL_CLAMP_TO_EDGE : (flip_v ? GL_MIRRORED_REPEAT : GL_REPEAT);
            GLint flt    = (filt == 0u) ? GL_NEAREST : GL_LINEAR;

            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, wrap_s);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, wrap_t);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, flt);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, flt);
        }

        glDrawArrays(GL_TRIANGLES, (GLint)b->first_vtx, (GLsizei)b->vtx_count);
    }
}

void video_gl_render_frame(const TAFrame *frame) {
    if (!g_win || !g_gl_ctx || !frame) return;
    g_cur_frame = frame->frame_number;

    /* Clear entire window (letterbox bars = black) */
    glDisable(GL_SCISSOR_TEST);
    glViewport(0, 0, g_win_w, g_win_h);
    glDepthMask(GL_TRUE);
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glClearDepth(0.0);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    /* Clear active 4:3 / 3:4 game viewport with PVR2 background color */
    glEnable(GL_SCISSOR_TEST);
    glViewport(g_vp_x, g_vp_y, g_vp_w, g_vp_h);
    glScissor(g_vp_x, g_vp_y, g_vp_w, g_vp_h);
    float bgr = (float)((frame->bg_color_rgba >>  0) & 0xFFu) / 255.0f;
    float bgg = (float)((frame->bg_color_rgba >>  8) & 0xFFu) / 255.0f;
    float bgb = (float)((frame->bg_color_rgba >> 16) & 0xFFu) / 255.0f;
    glClearColor(bgr, bgg, bgb, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    if (frame->vert_count == 0) return;

    p_glUseProgram(g_prog);
    p_glBindVertexArray(g_vao);
    p_glBindBuffer(GL_ARRAY_BUFFER, g_vbo);
    p_glBufferSubData(GL_ARRAY_BUFFER, 0,
                      (GLsizeiptr)(frame->vert_count * sizeof(TAVertex)),
                      frame->verts);

    p_glUniform1i(u_rot_mode, (int)g_rot_mode);
    p_glUniform1i(u_tex, 0);

    uint32_t pt_ref = g_dc_bus.pvr_regs[0x11Cu >> 2] & 0xFFu;
    if (pt_ref == 0u) pt_ref = 128u;
    p_glUniform1f(u_pt_alpha_ref, (float)pt_ref / 255.0f);

    uint32_t fdens = g_dc_bus.pvr_regs[0xB8 >> 2];
    float fscale = (fdens == 0u) ? 0.0f : ldexpf((float)((fdens >> 8) & 0xFFu), (int)(int8_t)(fdens & 0xFFu) - 7);
    p_glUniform1f(u_fog_scale, fscale);
    float ftbl[256];
    for (int i = 0; i < 128; ++i) {
        uint32_t ent = g_dc_bus.pvr_regs[(0x200u >> 2) + (uint32_t)i];
        ftbl[i * 2 + 0] = (float)((ent >> 8) & 0xFFu) / 255.0f;
        ftbl[i * 2 + 1] = (float)(ent & 0xFFu) / 255.0f;
    }
    p_glUniform2fv(u_fog_table, 128, ftbl);

    glEnable(GL_DEPTH_TEST);

    /* Pass 1: Opaque */
    draw_batch_list(frame, frame->opaque_indices, frame->opaque_count, false, true, false);
    /* Pass 2: Punch-Through */
    draw_batch_list(frame, frame->punch_indices, frame->punch_count, false, true, true);
    /* Pass 3: Translucent (back-to-front radix sorted) */
    draw_batch_list(frame, frame->trans_indices, frame->trans_count, true, false, false);

    glDepthMask(GL_TRUE);
    glDisable(GL_SCISSOR_TEST);
}

void video_gl_present(void) {
    if (g_win) SDL_GL_SwapWindow(g_win);
}

bool video_gl_save_ppm(const char *path) {
    if (!g_win || !path) return false;
    uint8_t *rgb = (uint8_t *)malloc((size_t)g_win_w * (size_t)g_win_h * 3u);
    if (!rgb) return false;

    glPixelStorei(GL_PACK_ALIGNMENT, 1);
    glReadPixels(0, 0, g_win_w, g_win_h, GL_RGB, GL_UNSIGNED_BYTE, rgb);

    FILE *fp = fopen(path, "wb");
    if (!fp) { free(rgb); return false; }
    fprintf(fp, "P6\n%d %d\n255\n", g_win_w, g_win_h);
    /* Flip vertically from OpenGL bottom-left origin to top-left PPM */
    size_t row_bytes = (size_t)g_win_w * 3u;
    for (int y = g_win_h - 1; y >= 0; --y) {
        fwrite(rgb + (size_t)y * row_bytes, 1, row_bytes, fp);
    }
    fclose(fp);
    free(rgb);
    return true;
}

uint32_t video_gl_get_tex_cache_hits(void) { return g_tex_hits; }
uint32_t video_gl_get_tex_cache_misses(void) { return g_tex_misses; }
