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

s32 func_game_E000449C_409C();
M2C_UNK func_game_E0003CF8_38F8(M2C_UNK, s32, M2C_UNK);       /* extern */
void func_game_E00037DC_33DC(void) {
    M2C_UNK func_game_E00026D8_22D8(s32, M2C_UNK, s32);
    extern s32 D_game_E00FD978_FD578;
    extern s32 D_game_E0134E34_134A34;
    extern s32 D_game_E013C17C_13BD7C;
    extern s32 D_game_E013C18C_13BD8C;
    func_game_E00026D8_22D8(D_game_E013C17C_13BD7C, 0x7FFF0BAD, D_game_E00FD978_FD578 - D_game_E013C17C_13BD7C);
    if (D_game_E0134E34_134A34 != 0) {
        func_game_E00026D8_22D8(D_game_E0134E34_134A34, 0x7FFF0BAD, D_game_E013C18C_13BD8C - D_game_E0134E34_134A34);
    }
}

s32 func_game_E0003970_3570(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 func_game_E000395C_355C(s32);
    s32 func_game_E00039C4_35C4(s32, M2C_UNK);
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0_2 = func_game_E000395C_355C(arg2);
    temp_s0 = func_game_E00039C4_35C4(arg0, arg1);
    func_game_E000395C_355C(temp_s0_2);
    return temp_s0;
}

void func_game_E000408C_3C8C(s32 arg0) {
    func_game_E0003CF8_38F8(4, arg0, 0);
}

void func_game_E00040B0_3CB0(s32 arg0) {
    func_game_E0003CF8_38F8(4, arg0, 1);
}

void func_game_E0004544_4144(s32 arg0, s32 arg1, s32 arg2) {
    func_game_E000449C_409C(arg0, arg1, arg2, 0);
}

void func_game_E0004560_4160(s32 arg0, s32 arg1, s32 arg2) {
    D_802786D4(arg0, arg1, arg2, 1);
}

s32 func_game_E0006E80_6A80(void) {
    s32 func_game_E0006ED4_6AD4();
    extern s32 D_game_E0007648_7248;
    extern void *D_game_E00FD04C_FCC4C;
    if (D_game_E0007648_7248 == 0) {
        if (!(M2C_FIELD(D_game_E00FD04C_FCC4C, s32 *, 0x16DC0) & 0x10)) {
            return func_game_E0006ED4_6AD4();
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

