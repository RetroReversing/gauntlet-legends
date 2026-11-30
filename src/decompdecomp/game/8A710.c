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

extern s8 D_game_E00F5EB0_F5AB0;
extern u8 D_game_E00FD990_FD590[];
void func_game_E008AC60_8A860(void) {
    char *var_a0;
    char *var_v1;
    u32 var_a2;
    u32 var_v1_2;
int __repair_constant;

    var_a2 = 0;
__repair_constant = 0xFF;
    var_a0 = &D_game_E00F5EB0_F5AB0;
    do {
        var_v1 = var_a0;
do {
        *(s8 *)var_v1 = __repair_constant;
        var_v1 += 1;
        } while ((u32) var_v1 < (u32) (var_a0 + 0x10));
        var_a2 += 1;
        var_a0 += 0x10;
    } while (var_a2 < 8U);
    var_v1_2 = 0;
    do {
        *(D_game_E00FD990_FD590 + var_v1_2) = 0xFF;/*__repair_loop_weight*/do {
        var_v1_2 += 1;} while (0);
    } while (var_v1_2 < 0x20U);
}
