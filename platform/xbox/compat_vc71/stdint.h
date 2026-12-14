#ifndef BANJIU_COMPAT_VC71_STDINT_H
#define BANJIU_COMPAT_VC71_STDINT_H

#include <stddef.h>
#include <float.h>
#include <math.h>
#include <stdio.h>

typedef signed char        int8_t;
typedef short              int16_t;
typedef int                int32_t;
typedef __int64            int64_t;

typedef unsigned char      uint8_t;
typedef unsigned short     uint16_t;
typedef unsigned int       uint32_t;
typedef unsigned __int64   uint64_t;

typedef int                intptr_t;
typedef unsigned int       uintptr_t;

#ifndef INT32_MIN
#define INT32_MIN  (-2147483647 - 1)
#endif
#ifndef INT32_MAX
#define INT32_MAX  2147483647
#endif
#ifndef UINT32_MAX
#define UINT32_MAX 0xFFFFFFFFu
#endif
#ifndef INT64_MIN
#define INT64_MIN  (-9223372036854775807i64 - 1i64)
#endif

#if defined(_MSC_VER) && (_MSC_VER < 1900)
#ifndef snprintf
#define snprintf _snprintf
#endif
#ifndef isfinite
#define isfinite(x) _finite((double)(x))
#endif
#ifndef isnan
#define isnan(x) _isnan((double)(x))
#endif
static __inline float banjiu_log2f(float x) {
    return (float)(log((double)x) * 1.44269504088896340736);
}
#ifndef log2f
#define log2f banjiu_log2f
#endif
static __inline float banjiu_tanhf(float x) {
    return (float)tanh((double)x);
}
#ifndef tanhf
#define tanhf banjiu_tanhf
#endif
#endif

#endif /* BANJIU_COMPAT_VC71_STDINT_H */
