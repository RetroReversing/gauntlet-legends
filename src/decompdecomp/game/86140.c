/* C candidates for an undecompiled unit. The original ROM/assembly remains the linked baseline. */
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_game_E0086540_86140(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, f32 *, 0) = (f32) ((M2C_FIELD(arg0, f32 *, 0) * M2C_FIELD(arg1, f32 *, 0)) + (M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg1, f32 *, 4)) + (M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg1, f32 *, 8)) + M2C_FIELD(arg0, f32 *, 0x24));
    M2C_FIELD(arg2, f32 *, 4) = (f32) ((M2C_FIELD(arg0, f32 *, 0xC) * M2C_FIELD(arg1, f32 *, 0)) + (M2C_FIELD(arg0, f32 *, 0x10) * M2C_FIELD(arg1, f32 *, 4)) + (M2C_FIELD(arg0, f32 *, 0x14) * M2C_FIELD(arg1, f32 *, 8)) + M2C_FIELD(arg0, f32 *, 0x28));
    M2C_FIELD(arg2, f32 *, 8) = (f32) ((M2C_FIELD(arg0, f32 *, 0x18) * M2C_FIELD(arg1, f32 *, 0)) + (M2C_FIELD(arg0, f32 *, 0x1C) * M2C_FIELD(arg1, f32 *, 4)) + (M2C_FIELD(arg0, f32 *, 0x20) * M2C_FIELD(arg1, f32 *, 8)) + M2C_FIELD(arg0, f32 *, 0x2C));
}

void func_game_E0086634_86234(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 8)) - (M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 4)));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0)) - (M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 8)));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 4)) - (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0)));
}

void func_game_E0086698_86298(void *arg0, void *arg1) {
    f32 *dst = arg0;
    f32 *src = arg1;
    f32 p00, p01, p10, p11, p20, p21;
    f32 cof0, cof1, cof2;
    f32 invDet;
    f32 negInvDet;
    f32 src4, src8, src7, src5, src3, src6;

    src4 = src[4];
    src8 = src[8];
    p00 = src4 * src8;
    src7 = src[7];
    src5 = src[5];
    p01 = src7 * src5;
    src3 = src[3];
    p11 = src3 * src8;
    src6 = src[6];
    p10 = src6 * src5;
    p20 = src3 * src7;
    p21 = src6 * src4;
    cof0 = p00 - p01;
    cof1 = p10 - p11;
    cof2 = p20 - p21;
    invDet = 1.0f / ((src[0] * cof0) + (src[1] * cof1) + (src[2] * cof2));
    dst[0] = invDet * cof0;
    dst[3] = invDet * cof1;
    dst[6] = invDet * cof2;
    negInvDet = -invDet;
    dst[1] = negInvDet * ((src[1] * src[8]) - (src[7] * src[2]));
    dst[4] = invDet * ((src[0] * src[8]) - (src[6] * src[2]));
    dst[7] = negInvDet * ((src[0] * src[7]) - (src[6] * src[1]));
    dst[2] = invDet * ((src[1] * src[5]) - (src[4] * src[2]));
    dst[5] = negInvDet * ((src[0] * src[5]) - (src[3] * src[2]));
    dst[8] = invDet * ((src[0] * src[4]) - (src[3] * src[1]));
    dst[9] = ((-src[9] * dst[0]) - (src[10] * dst[1])) - (src[11] * dst[2]);
    dst[10] = ((-src[9] * dst[3]) - (src[10] * dst[4])) - (src[11] * dst[5]);
    dst[11] = ((-src[9] * dst[6]) - (src[10] * dst[7])) - (src[11] * dst[8]);
}

