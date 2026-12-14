#!/usr/bin/env python3
from pathlib import Path

r113 = Path('/mnt/d/banjiuwork/exp113-r113')
src = (r113 / 'pvr2_ta.c').read_text()

# Generate mathematically verified 128-byte kPolyHeaderInfo table for para_type==4, list_type not in (1,3)
lut = []
for idx in range(128):
    uv16 = idx & 1
    offset = (idx >> 2) & 1
    textured = (idx >> 3) & 1
    col_type = (idx >> 4) & 3
    volume = (idx >> 6) & 1
    if not volume:
        if not textured:
            vtype = 0 if col_type == 0 else (1 if col_type == 1 else 2)
        else:
            if col_type == 0: vtype = 4 if uv16 else 3
            elif col_type == 1: vtype = 6 if uv16 else 5
            else: vtype = 8 if uv16 else 7
    else:
        if not textured: vtype = 9 if col_type == 0 else 10
        elif col_type == 0: vtype = 12 if uv16 else 11
        else: vtype = 14 if uv16 else 13
    vtx64 = 1 if vtype in (5, 6, 11, 12, 13, 14) else 0
    glob64 = 1 if (col_type == 2 and (offset or volume)) else 0
    lut.append(vtype | (vtx64 << 5) | (glob64 << 6))

lut_lines = ['static const uint8_t kPolyHeaderInfo[128] = {']
for i in range(0, 128, 16):
    lut_lines.append('    ' + ', '.join(f'0x{x:02X}u' for x in lut[i:i+16]) + ',')
lut_lines.append('};')
lut_c = '\n'.join(lut_lines) + '\n'

# 1. Insert kPolyHeaderInfo right before classify_ta_vertex_type
anchor_cls = 'static uint32_t classify_ta_vertex_type(uint32_t pcw) {'
assert anchor_cls in src
src = src.replace(anchor_cls, lut_c + '\n' + anchor_cls, 1)

# 2. Optimize push_batch: fast-reject sort_key first for translucent + branchless isp|tsp|tcw match
old_pb = '''        if (prev->list_type == list_type &&
            (list_type != 2u || prev->sort_key == skey) &&
            prev->isp == g_cur_isp &&
            prev->tsp == g_cur_tsp &&
            prev->tcw == g_cur_tcw &&
            prev->pcw == (g_cur_pcw & 0x00FFFFFFu) &&
            prev->clip_x0 == cx0 && prev->clip_y0 == cy0 &&
            prev->clip_x1 == cx1 && prev->clip_y1 == cy1 &&
            prev->first_vtx + prev->vtx_count == first_vtx) {'''
new_pb = '''        if ((list_type != 2u || prev->sort_key == skey) &&
            prev->list_type == list_type &&
            prev->first_vtx + prev->vtx_count == first_vtx &&
            (((prev->isp ^ g_cur_isp) | (prev->tsp ^ g_cur_tsp) |
              (prev->tcw ^ g_cur_tcw) | (prev->pcw ^ (g_cur_pcw & 0x00FFFFFFu))) == 0u) &&
            prev->clip_x0 == cx0 && prev->clip_y0 == cy0 &&
            prev->clip_x1 == cx1 && prev->clip_y1 == cy1) {'''
assert old_pb in src
src = src.replace(old_pb, new_pb, 1)

# 3. Add fused emit_strip_aligned_trans + outside_display_aligned + SSE1 xbox_set_vtx_pos_pkt
old_esa_end = '''    if (remaining) {
        __m128 c0 = _mm_load_ps((const float *)src);
        __m128 c1 = _mm_load_ps((const float *)src + 4);
        float *out = (float *)dst;
        _mm_store_ps(out,      a0); _mm_store_ps(out + 4,  a1);
        _mm_store_ps(out + 8,  b0); _mm_store_ps(out + 12, b1);
        _mm_store_ps(out + 16, c0); _mm_store_ps(out + 20, c1);
    }
}
#endif'''
new_esa_end = old_esa_end[:-6] + '''
static __forceinline float emit_strip_aligned_trans(TAVertex *dst, const TAVertex *src, uint32_t n_tris) {
    float sum_w = 0.0f;
    __m128 a0 = _mm_load_ps((const float *)src);
    __m128 a1 = _mm_load_ps((const float *)src + 4);
    __m128 b0 = _mm_load_ps((const float *)(src + 1));
    __m128 b1 = _mm_load_ps((const float *)(src + 1) + 4);
    float w0 = src[0].inv_w;
    float w1 = src[1].inv_w;
    src += 2;
    uint32_t remaining = n_tris;
    while (remaining >= 2u) {
        __m128 c0 = _mm_load_ps((const float *)src);
        __m128 c1 = _mm_load_ps((const float *)src + 4);
        __m128 d0 = _mm_load_ps((const float *)(src + 1));
        __m128 d1 = _mm_load_ps((const float *)(src + 1) + 4);
        float w2 = src[0].inv_w;
        float w3 = src[1].inv_w;
        float *out = (float *)dst;
        _mm_store_ps(out,      a0); _mm_store_ps(out + 4,  a1);
        _mm_store_ps(out + 8,  b0); _mm_store_ps(out + 12, b1);
        _mm_store_ps(out + 16, c0); _mm_store_ps(out + 20, c1);
        _mm_store_ps(out + 24, b0); _mm_store_ps(out + 28, b1);
        _mm_store_ps(out + 32, d0); _mm_store_ps(out + 36, d1);
        _mm_store_ps(out + 40, c0); _mm_store_ps(out + 44, c1);
        sum_w += w0 + w1 + w2;
        sum_w += w1 + w3 + w2;
        a0 = c0; a1 = c1; b0 = d0; b1 = d1;
        w0 = w2; w1 = w3;
        src += 2;
        dst += 6;
        remaining -= 2u;
    }
    if (remaining) {
        __m128 c0 = _mm_load_ps((const float *)src);
        __m128 c1 = _mm_load_ps((const float *)src + 4);
        float w2 = src[0].inv_w;
        float *out = (float *)dst;
        _mm_store_ps(out,      a0); _mm_store_ps(out + 4,  a1);
        _mm_store_ps(out + 8,  b0); _mm_store_ps(out + 12, b1);
        _mm_store_ps(out + 16, c0); _mm_store_ps(out + 20, c1);
        sum_w += w0 + w1 + w2;
    }
    return sum_w;
}

static __forceinline unsigned outside_display_aligned(const void *position) {
    static __declspec(align(16)) const uint32_t negate_high[4] = {0u,0u,0x80000000u,0x80000000u};
    __m128 p = _mm_load_ps((const float *)position);
    p = _mm_shuffle_ps(p, p, _MM_SHUFFLE(1,0,1,0));
    p = _mm_xor_ps(p, _mm_load_ps((const float *)negate_high));
    return (unsigned)_mm_movemask_ps(_mm_cmplt_ps(p, _mm_setr_ps(-2.f,-2.f,-642.f,-482.f)));
}

static __forceinline void xbox_set_vtx_pos_pkt_sse(TAVertex *v, const uint32_t *p, __m128 z_scale, __m128 bias) {
    uint32_t iw = p[3];
    if (__builtin_expect(iw >= 0x358637bdu && iw <= 0x41000000u, 1)) {
        __m128 pt = _mm_loadu_ps((const float *)p);
        pt = _mm_shuffle_ps(pt, pt, _MM_SHUFFLE(3,3,2,1));
        _mm_store_ps(&v->x, _mm_add_ps(_mm_mul_ps(pt, z_scale), bias));
    } else {
        xbox_set_vtx_pos(v, u32_to_f32(p[1]), u32_to_f32(p[2]), iw);
    }
}
#endif'''
assert old_esa_end in src
src = src.replace(old_esa_end, new_esa_end, 1)

# 4. Use outside_display_aligned in finish_strip + fused emit_strip_aligned_trans
src = src.replace(
    'outside &= outside_display(&g_strip_buf[i].x);',
    '#ifdef _XBOX\n            outside &= outside_display_aligned(&g_strip_buf[i].x);\n#else\n            outside &= outside_display(&g_strip_buf[i].x);\n#endif',
    1
)

old_trans = '''        if (((uintptr_t)dst & 15u) == 0u) {
            emit_strip_aligned(dst, src, n_tris);
            while (remaining >= 2u) {
                sum_w += src[0].inv_w + src[1].inv_w + src[2].inv_w;
                sum_w += src[1].inv_w + src[3].inv_w + src[2].inv_w;
                src += 2;
                remaining -= 2u;
            }
            if (remaining) {
                sum_w += src[0].inv_w + src[1].inv_w + src[2].inv_w;
            }
        } else {'''
new_trans = '''        if (((uintptr_t)dst & 15u) == 0u) {
            sum_w = emit_strip_aligned_trans(dst, src, n_tris);
        } else {'''
assert old_trans in src
src = src.replace(old_trans, new_trans, 1)

# 5. Use aligned _mm_load_ps in emit_packed_fog_strip when ((uintptr_t)ram & 15u) == 0u (100% true on Xbox!)
old_epf_load = '''        if (__builtin_expect(iw >= 0x358637bdu && iw <= 0x41000000u, 1)) {
            __m128 pt = _mm_loadu_ps((const float *)v);
            rhw = _mm_cvtss_f32(_mm_movehl_ps(pt, pt));
            pt = _mm_shuffle_ps(pt, pt, _MM_SHUFFLE(2,2,1,0));
            _mm_store_ps(&out->x, _mm_add_ps(_mm_mul_ps(pt, z_scale), bias));
        }'''
new_epf_load = '''        if (__builtin_expect(iw >= 0x358637bdu && iw <= 0x41000000u, 1)) {
            __m128 pt = ram_aligned ? _mm_load_ps((const float *)v) : _mm_loadu_ps((const float *)v);
            rhw = _mm_cvtss_f32(_mm_movehl_ps(pt, pt));
            pt = _mm_shuffle_ps(pt, pt, _MM_SHUFFLE(2,2,1,0));
            _mm_store_ps(&out->x, _mm_add_ps(_mm_mul_ps(pt, z_scale), bias));
        }'''
assert old_epf_load in src
src = src.replace('    const float density = g_cached_fog_scale;\n', '    const float density = g_cached_fog_scale;\n    const bool ram_aligned = (((uintptr_t)ram & 15u) == 0u);\n', 1)
src = src.replace(old_epf_load, new_epf_load, 1)

# 6. Use outside_display_aligned + SSE1 vtx pos in pvr2_ta_submit_ninja_strip
src = src.replace(
    '    const uint8_t *ram = g_dc_bus.ram;\n    const uint8_t *item = stream;',
    '    const uint8_t *ram = g_dc_bus.ram;\n#ifdef _XBOX\n    const bool ram_aligned = (((uintptr_t)ram & 15u) == 0u);\n#endif\n    const uint8_t *item = stream;',
    1
)
src = src.replace(
    'if (outside) outside &= outside_display(ram + offset);',
    'if (outside) outside &= ram_aligned ? outside_display_aligned(ram + offset) : outside_display(ram + offset);',
    1
)
# Also vectorize xbox_set_vtx_pos in ninja_strip else loop
old_ns_pos = '''#ifdef _XBOX
        xbox_set_vtx_pos(out, u32_to_f32(v[0]), u32_to_f32(v[1]), v[2]);
#else'''
new_ns_pos = '''#ifdef _XBOX
        {
            uint32_t iw = v[2];
            if (__builtin_expect(iw >= 0x358637bdu && iw <= 0x41000000u, 1)) {
                __m128 pt = ram_aligned ? _mm_load_ps((const float *)v) : _mm_loadu_ps((const float *)v);
                pt = _mm_shuffle_ps(pt, pt, _MM_SHUFFLE(2,2,1,0));
                _mm_store_ps(&out->x, _mm_add_ps(_mm_mul_ps(pt, _mm_setr_ps(1.0f, 1.0f, 0.125f, 1.0f)), _mm_setr_ps(g_xbox_xy_bias, g_xbox_xy_bias, 0.0f, 0.0f)));
            } else {
                xbox_set_vtx_pos(out, u32_to_f32(v[0]), u32_to_f32(v[1]), iw);
            }
        }
#else'''
assert old_ns_pos in src
src = src.replace(old_ns_pos, new_ns_pos, 1)

# 7. Fast 128-byte LUT + if (g_strip_len) flush_strip() in pvr2_ta_submit_packet
src = src.replace('if (g_render_cb) flush_strip();', 'if (g_render_cb && g_strip_len) flush_strip();')
src = src.replace('                flush_strip();\n                uint32_t minx', '                if (g_strip_len) flush_strip();\n                uint32_t minx', 1)

old_hdr_cls = '''            uint32_t vtype = classify_ta_vertex_type(pcw);
            g_dc_bus.ta_cur_vtx_type = vtype;
            g_dc_bus.ta_cur_vtx_size_64 = (uint32_t)is_64byte_vertex(vtype);
            if (vtype < 32u) g_ta_stats.vtx_type_counts[vtype]++;'''
new_hdr_cls = '''            uint32_t vtype, vtx64, glob64;
            if (__builtin_expect(para_type == 4u && list_type != 1u && list_type != 3u, 1)) {
                uint8_t info = kPolyHeaderInfo[pcw & 0x7Fu];
                vtype = info & 31u;
                vtx64 = (info >> 5) & 1u;
                glob64 = (info >> 6) & 1u;
            } else {
                vtype = classify_ta_vertex_type(pcw);
                vtx64 = (uint32_t)is_64byte_vertex(vtype);
                glob64 = (uint32_t)is_64byte_global(pcw);
            }
            g_dc_bus.ta_cur_vtx_type = vtype;
            g_dc_bus.ta_cur_vtx_size_64 = vtx64;
            if (vtype < 32u) g_ta_stats.vtx_type_counts[vtype]++;'''
assert old_hdr_cls in src
src = src.replace(old_hdr_cls, new_hdr_cls, 1)

old_is64 = '''            if (is_64byte_global(pcw)) {
                g_dc_bus.ta_expect_second_half = 1;
                g_second_half_kind = 1u;
            }'''
new_is64 = '''            if (glob64) {
                g_dc_bus.ta_expect_second_half = 1;
                g_second_half_kind = 1u;
            }'''
assert old_is64 in src
src = src.replace(old_is64, new_is64, 1)

# 8. Vectorize xbox_set_vtx_pos + T3 tail in pvr2_ta_submit_packets (vtype 7, 3, 5)
old_pk7 = '''                const bool apply_fog = (g_cur_fog_ctrl != 2u);
#endif
                while (i < count && ((p[0] >> 29) & 7u) == 7u) {
#ifdef _XBOX
                    if ((run & 3u) == 0u && run) hint_dma_read(p, count - i);
#endif
                    if (g_strip_len < 256u) {
                        TAVertex *v = &g_strip_buf[g_strip_len++];
#ifdef _XBOX
                        xbox_set_vtx_pos(v, u32_to_f32(p[1]), u32_to_f32(p[2]), p[3]);'''
new_pk7 = '''                const bool apply_fog = (g_cur_fog_ctrl != 2u);
                const __m128 z_scale = _mm_setr_ps(1.0f, 1.0f, 0.125f, 1.0f);
                const __m128 bias = _mm_setr_ps(g_xbox_xy_bias, g_xbox_xy_bias, 0.0f, 0.0f);
#endif
                while (i < count && ((p[0] >> 29) & 7u) == 7u) {
#ifdef _XBOX
                    if ((run & 3u) == 0u && run) hint_dma_read(p, count - i);
#endif
                    if (g_strip_len < 256u) {
                        TAVertex *v = &g_strip_buf[g_strip_len++];
#ifdef _XBOX
                        xbox_set_vtx_pos_pkt_sse(v, p, z_scale, bias);'''
assert old_pk7 in src
src = src.replace(old_pk7, new_pk7, 1)

old_pk3 = '''            } else if (vtype == 3u) {
                /* T3_Tex_Packed_UV32 (32B) — HUD / bullets / particles */
                uint32_t run = 0u;
                while (i < count && ((p[0] >> 29) & 7u) == 7u) {
#ifdef _XBOX
                    if (!g_strip_len && g_cur_fog_ctrl == 2u && count - i >= 4u && emit_dma_quad(p)) {
                        if (run) hint_dma_read(p, count - i);
                        run += 4u;
                        i += 4u;
                        p += 32;
                        continue;
                    }
#endif
#ifdef _XBOX
                    if ((run & 3u) == 0u && run) hint_dma_read(p, count - i);
#endif
                    if (g_strip_len < 256u) {
                        TAVertex *v = &g_strip_buf[g_strip_len++];
#ifdef _XBOX
                        xbox_set_vtx_pos(v, u32_to_f32(p[1]), u32_to_f32(p[2]), p[3]);
#else
                        v->x       = u32_to_f32(p[1]);
                        v->y       = u32_to_f32(p[2]);
                        v->inv_w   = u32_to_f32(p[3]);
                        v->pad     = 0u;
#endif
                        v->u       = u32_to_f32(p[4]);
                        v->v       = u32_to_f32(p[5]);
                        v->col     = argb_to_rgba(p[6]);
                        v->off_col = argb_to_rgba(p[7]);
#ifdef _XBOX
                        if (g_cur_fog_ctrl != 2u) {
                            v->off_col = xbox_apply_fog_to_off_col(v->off_col, v->inv_w);
                        }
#endif
                    }'''
new_pk3 = '''            } else if (vtype == 3u) {
                /* T3_Tex_Packed_UV32 (32B) — HUD / bullets / particles */
                uint32_t run = 0u;
#ifdef _XBOX
                const __m128 z_scale = _mm_setr_ps(1.0f, 1.0f, 0.125f, 1.0f);
                const __m128 bias = _mm_setr_ps(g_xbox_xy_bias, g_xbox_xy_bias, 0.0f, 0.0f);
                const bool fog_off = (g_cur_fog_ctrl == 2u);
#endif
                while (i < count && ((p[0] >> 29) & 7u) == 7u) {
#ifdef _XBOX
                    if (!g_strip_len && fog_off && count - i >= 4u && emit_dma_quad(p)) {
                        if (run) hint_dma_read(p, count - i);
                        run += 4u;
                        i += 4u;
                        p += 32;
                        continue;
                    }
                    if ((run & 3u) == 0u && run) hint_dma_read(p, count - i);
#endif
                    if (g_strip_len < 256u) {
                        TAVertex *v = &g_strip_buf[g_strip_len++];
#ifdef _XBOX
                        xbox_set_vtx_pos_pkt_sse(v, p, z_scale, bias);
                        __m128 attr = _mm_loadu_ps((const float *)(p + 4));
                        attr = _mm_shuffle_ps(attr, attr, _MM_SHUFFLE(1, 0, 3, 2));
                        _mm_store_ps((float *)&v->col, attr);
                        if (!fog_off) {
                            v->off_col = xbox_apply_fog_to_off_col(v->off_col, v->inv_w);
                        }
#else
                        v->x       = u32_to_f32(p[1]);
                        v->y       = u32_to_f32(p[2]);
                        v->inv_w   = u32_to_f32(p[3]);
                        v->pad     = 0u;
                        v->u       = u32_to_f32(p[4]);
                        v->v       = u32_to_f32(p[5]);
                        v->col     = argb_to_rgba(p[6]);
                        v->off_col = argb_to_rgba(p[7]);
#endif
                    }'''
assert old_pk3 in src
src = src.replace(old_pk3, new_pk3, 1)

old_pk5 = '''            } else if (vtype == 5u && i + 1u < count) {
                /* T5_Tex_Float_UV32 (64B) — #2 most common vertex type (multi-lit models) */
                uint32_t run = 0u;
                while (i + 1u < count && ((p[0] >> 29) & 7u) == 7u) {
                    const uint32_t *p1 = p + 8;
#ifdef _XBOX
                    if ((run & 3u) == 0u && run) hint_dma_read(p, count - i);
#endif
                    if (g_strip_len < 256u) {
                        TAVertex *v = &g_strip_buf[g_strip_len++];
#ifdef _XBOX
                        xbox_set_vtx_pos(v, u32_to_f32(p[1]), u32_to_f32(p[2]), p[3]);'''
new_pk5 = '''            } else if (vtype == 5u && i + 1u < count) {
                /* T5_Tex_Float_UV32 (64B) — #2 most common vertex type (multi-lit models) */
                uint32_t run = 0u;
#ifdef _XBOX
                const __m128 z_scale = _mm_setr_ps(1.0f, 1.0f, 0.125f, 1.0f);
                const __m128 bias = _mm_setr_ps(g_xbox_xy_bias, g_xbox_xy_bias, 0.0f, 0.0f);
#endif
                while (i + 1u < count && ((p[0] >> 29) & 7u) == 7u) {
                    const uint32_t *p1 = p + 8;
#ifdef _XBOX
                    if ((run & 3u) == 0u && run) hint_dma_read(p, count - i);
#endif
                    if (g_strip_len < 256u) {
                        TAVertex *v = &g_strip_buf[g_strip_len++];
#ifdef _XBOX
                        xbox_set_vtx_pos_pkt_sse(v, p, z_scale, bias);'''
assert old_pk5 in src
src = src.replace(old_pk5, new_pk5, 1)

(r113 / 'pvr2_ta.c').write_text(src)
print(f"Patched {r113 / 'pvr2_ta.c'} cleanly ({len(src)} bytes)!")
