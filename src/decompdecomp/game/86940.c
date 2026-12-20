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

s32 func_game_E0087A94_87694(s32 arg0, s32);
s32 func_game_E0087D20_87920(s32 arg0) {
    return func_game_E0087A94_87694(arg0, arg0 + 196) & 0xFFFF;
}

s32 func_game_E0087D40_87940(s32 arg0) {
    return func_game_E0087A94_87694(arg0, arg0 + 214) & 0xFFFF;
}

s32 func_game_E0087D60_87960(s32 arg0) {
    return func_game_E0087A94_87694(arg0, arg0 + 232) & 0xFFFF;
}

extern s32 func_game_E0087A94_87694(s32, s32);
s32 func_game_E0087D80_87980(s32 channel) {
    return func_game_E0087A94_87694(channel, channel + 250) & 0xffff;
}

s32 func_game_E0087DA0_879A0(s32 channel) {
    return func_game_E0087A94_87694(channel, channel + 268) & 0xffff;
}

s32 func_game_E0087DC0_879C0(s32 channel) {
    return func_game_E0087A94_87694(channel, channel + 286) & 0xffff;
}

s32 func_game_E0087A94_87694(s32, s32);
s32 func_game_E0087DE0_879E0(s32 voice) {
    return func_game_E0087A94_87694(voice, voice + 304) & 0xFFFF;
}

s32 func_game_E0087E00_87A00(s32 channel) {
    return func_game_E0087A94_87694(channel, channel + 322) & 0xffff;
}

s32 func_game_E0087E20_87A20(s32 channel) {
    return func_game_E0087A94_87694(channel, channel + 340) & 0xffff;
}

