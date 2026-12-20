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

s32 func_8009EB30(s32, s32, s32, void *, s32);
s32 func_8009F92C(u8 *);
void func_game_E009BDEC_9B9EC(u8 *pfs, s32 page, s32 dataBuf, u8 bank) {
    s32 i;

    pfs[0x65] = bank;
    if (func_8009F92C(pfs) == 0) {
        for (i = 0; i < 8; i++) {
            if (func_8009EB30(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8),
                              ((page * 8) + i) & 0xFFFF, (void *)dataBuf, 0) != 0) {
                break;
            }
        }
        pfs[0x65] = 0;
        func_8009F92C(pfs);
    }
}
