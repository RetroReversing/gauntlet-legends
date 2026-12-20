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

M2C_UNK func_game_E0002490_2090();                            /* extern */
M2C_UNK func_game_E002C54C_2C14C();                            /* extern */
M2C_UNK func_game_E002C4A8_2C0A8();                            /* extern */
extern s32 D_game_E00FCF90_FCB90;
void func_game_E002C610_2C210(void) {
    if (D_game_E00FCF90_FCB90 == 0) {
        func_game_E002C4A8_2C0A8();
        func_game_E002C54C_2C14C();
    }
}

M2C_UNK func_game_E002CF0C_2CB0C();                            /* extern */
M2C_UNK func_game_E002D0C0_2CCC0(M2C_UNK);                     /* extern */
void func_game_E002D20C_2CE0C(void) {
    func_game_E002D0C0_2CCC0(-1);
    func_game_E002CF0C_2CB0C();
}

s32 func_game_E002D800_2D400();
void func_game_E002D7E0_2D3E0(s32 arg0, s32 arg1) {
    func_game_E002D800_2D400(arg0, -1, arg1);
}

s32 func_game_E002DB0C_2D70C(void *arg0, s32 arg1) {
    M2C_UNK func_game_E000AE60_AA60(s32, s32, s32);
    func_game_E000AE60_AA60(arg1 & 0x03FFFFFF, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x1C));
    return M2C_FIELD(arg0, s32 *, 0x30);
}

void func_game_E002DB48_2D748(void) {
    func_game_E0002490_2090();
}

s32 func_game_E002DB64_2D764(s32 *arg0, s32 *arg1) {
    return *arg0 - *arg1;
}

s32 func_game_E002DB74_2D774();
s32 func_game_E002F5B8_2F1B8(s32 arg0, s32 arg1) {
    return func_game_E002DB74_2D774(arg0, arg1, 0, 0) != 0;
}

s32 func_game_E002F7A0_2F3A0();
void func_game_E002F780_2F380(s32 arg0, s32 arg1) {
    func_game_E002F7A0_2F3A0(arg0, 0, arg1);
}

M2C_UNK func_game_E0030724_30324(s32, M2C_UNK);                     /* extern */
void func_game_E00307AC_303AC(s32 arg0) {
    func_game_E0030724_30324(arg0, -1);
}

s32 func_game_E002CCB4_2C8B4();
s32 func_game_E002CE1C_2CA1C();
s32 func_game_E002E7AC_2E3AC();
s32 func_game_E0079C1C_7981C();
extern char D_game_E00AF890_AF490[];
void func_game_E00307C8_303C8(void *arg0) {
    s16 temp_v1;
    s32 temp_a0;

    func_game_E0079C1C_7981C();
    temp_v1 = M2C_FIELD(arg0, s16 *, 2);
    if ((temp_v1 >= 0) && (M2C_FIELD(arg0, s32 *, 0x10) < 0)) {
        func_game_E002E7AC_2E3AC((temp_v1 * 0xC) + D_game_E00AF890_AF490);
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_a0 != 0) {
        func_game_E002CCB4_2C8B4(temp_a0);
    }
    func_game_E002CE1C_2CA1C(arg0);
}

s32 func_game_E00315BC_311BC(void) {
    return 1;
}

s32 func_game_E00315C4_311C4(void) {
    return 1;
}

s32 func_game_E00315CC_311CC(void) {
    return 1;
}

