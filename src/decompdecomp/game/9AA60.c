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

s32 func_game_E00991E0_98DE0();                                /* extern */
M2C_UNK func_game_E0099200_98E00(s32);                         /* extern */
extern void *D_game_E00A7924_A7524;
/* Points the current VI context at a new framebuffer and sets flag 0x10 in its control word, with interrupts masked meanwhile. */ void func_game_E009AE60_9AA60(s32 framebuffer) {
    s32 int_state;

    int_state = func_game_E00991E0_98DE0();
    M2C_FIELD(D_game_E00A7924_A7524, s32 *, 4) = framebuffer;
    M2C_FIELD(D_game_E00A7924_A7524, u16 *, 0) = (u16) (M2C_FIELD(D_game_E00A7924_A7524, u16 *, 0) | 0x10);
    func_game_E0099200_98E00(int_state);
}
