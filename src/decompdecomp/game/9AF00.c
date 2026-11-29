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

extern unsigned char D_game_E0131B28_131728;
s32 func_game_E0099A00_99600();
s32 func_game_E009B4C4_9B0C4();
s32 func_game_E009F8C0_9F4C0();
s32 func_game_E009F9D4_9F5D4();
s32 func_game_E009FA40_9F640();
extern char D_80069098[];
extern char D_80020110[];
extern s32 func_game_E009B7D0_9B3D0(s32);
extern s32 func_game_E0099A00_99600(s32, s32, s32);
extern s32 func_game_E009F9D4_9F5D4();
extern s32 func_game_E009FA40_9F640();
extern s32 func_game_E009F8C0_9F4C0(s32, void *);
extern u8 D_game_E00F88B0_F84B0[];
extern u8 D_game_E0131B28_131728;
s32 func_game_E009B300_9AF00(s32 mq)
{
    s32 result;

    func_game_E009F9D4_9F5D4();
    if (D_game_E0131B28_131728 != 0) {
        func_game_E009B7D0_9B3D0(0);
        func_game_E009F8C0_9F4C0(1, D_game_E00F88B0_F84B0);
        func_game_E0099A00_99600(mq, 0, 1);
    }
    result = func_game_E009F8C0_9F4C0(0, D_game_E00F88B0_F84B0);
    D_game_E0131B28_131728 = 0;
    func_game_E009FA40_9F640();
    return result;
}

s32 func_game_E009B71C_9B31C(s32 *, s32);
void func_game_E009B380_9AF80(void *queryBuf) {
    s32 initData;

    func_game_E009B71C_9B31C(&initData, (s32)queryBuf);
}

s32 func_game_E009B3A0_9AFA0(s32 arg0) {
    s32 temp_v0;

    func_game_E009F9D4_9F5D4();
    if (D_game_E0131B28_131728 != 1) {
        func_game_E009B4C4_9B0C4();
        func_game_E009F8C0_9F4C0(1, (char *)D_80069098 + 0x11C8);
        func_game_E0099A00_99600(arg0, 0, 1);
    }
    temp_v0 = func_game_E009F8C0_9F4C0(0, (char *)D_80069098 + 0x11C8);
    D_game_E0131B28_131728 = 1U;
    func_game_E009FA40_9F640();
    return temp_v0;
}
