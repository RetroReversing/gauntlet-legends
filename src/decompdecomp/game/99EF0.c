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

s32 func_game_E00991E0_98DE0();                               /* extern */
M2C_UNK func_game_E0099200_98E00(s32);                        /* extern */
M2C_UNK func_game_E009EFE4_9EBE4(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_game_E00A6AC8_A66C8;
extern void *D_game_E00A6AD0_A66D0;
/* Marks the running thread as runnable (state 2 at +0x10), queues it on the run queue and yields the CPU, with interrupts disabled around the update. */ void func_game_E009A2F0_99EF0(void) {
    s32 __repair_call_halfword;
    s32 savedIntState;

    savedIntState = func_game_E00991E0_98DE0();
    __repair_call_halfword = 2;
    M2C_FIELD(D_game_E00A6AD0_A66D0, s16 *, 0x10) = __repair_call_halfword;
    func_game_E009EFE4_9EBE4(&D_game_E00A6AC8_A66C8, 2);
    func_game_E0099200_98E00(savedIntState);
}
