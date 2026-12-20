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

extern s32 D_game_E00A787C_A747C;
extern u8 D_game_E01422F8_141EF8;
extern u8 D_game_E01422FC_141EFC;
extern u8 D_game_E01422FD_141EFD;
extern u8 D_game_E01422FE_141EFE;
extern u8 D_game_E01422FF_141EFF;
extern u8 D_game_E0142300_141F00;
extern u8 D_game_E0142301_141F01;
extern u32 D_game_E0142304_141F04;
extern s32 D_game_E0142308_141F08;
void func_game_E009DA00_9D600(s32, void *);
void func_game_E009E8B0_9E4B0(void *, s32);
s32 func_game_E00991E0_98DE0(void);
void func_game_E0099200_98E00(s32);
void *func_game_E009DE00_9DA00(void)
{
    u32 value = 0;
    s32 tmp;
    s32 old;
    u32 *base = &D_game_E0142304_141F04;
    u32 *p;

    if (base[0] != 0xB0000000) {
        D_game_E01422FC_141EFC = 0;
        base[0] = 0xB0000000;
        func_game_E009DA00_9D600(0, &value);
        D_game_E0142301_141F01 = 0;
        D_game_E0142308_141F08 = 0;
        D_game_E0142300_141F00 = value >> 8;
        D_game_E01422FD_141EFD = value;
        D_game_E01422FE_141EFE = (value >> 16) & 0xF;
        D_game_E01422FF_141EFF = (value >> 20) & 0xF;
        func_game_E009E8B0_9E4B0(base + 2, 0x60);
        do { p = base - 3; } while (0);
        tmp = func_game_E00991E0_98DE0();
        old = D_game_E00A787C_A747C;
        D_game_E00A787C_A747C = (s32)p;
        *(s32 *)p = old;
        func_game_E0099200_98E00(tmp);
    }
    return &D_game_E01422F8_141EF8;
}
