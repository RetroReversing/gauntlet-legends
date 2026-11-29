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

extern M2C_UNK D_game_E013C130_13BD30;
void func_game_E009D130_9CD30(s32 arg0, void *arg1) {
    struct { u8 bytes[6]; } __repair_channel;
    u8 *var_a2;
    s32 var_v1;
    u32 temp_v0;

    var_a2 = (u8 *)&D_game_E013C130_13BD30;
    for (var_v1 = 0; var_v1 < arg0; var_v1++) {
        var_a2++;
    }
    __repair_channel = *(typeof(__repair_channel) *)var_a2;
    temp_v0 = (u32) (__repair_channel.bytes[1] & 0xC0) >> 4;
    M2C_FIELD(arg1, s8 *, 3) = (s8) temp_v0;
    if (temp_v0 == 0) {
        M2C_FIELD(arg1, s16 *, 0) = (s16) (__repair_channel.bytes[3] | ((u8) __repair_channel.bytes[4] << 8));
        M2C_FIELD(arg1, u8 *, 2) = __repair_channel.bytes[5];
    }
}
