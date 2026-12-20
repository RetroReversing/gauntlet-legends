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

M2C_UNK func_game_E000A8CC_A4CC(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_game_E00AD4C0_AD0C0;
void func_game_E000A994_A594(s32 arg0) {
    M2C_UNK func_game_E00104C0_100C0(M2C_UNK *, M2C_UNK *);
    extern M2C_UNK D_game_E00AD528_AD128;
    func_game_E00104C0_100C0(&D_game_E00AD528_AD128, &D_game_E00AD4C0_AD0C0);
    func_game_E000A8CC_A4CC(&D_game_E00AD528_AD128, arg0);
}

void func_game_E000A9E0_A5E0(s32 arg0) {
    func_game_E000A8CC_A4CC(&D_game_E00AD4C0_AD0C0, arg0);
}

s32 func_game_E00024C8_20C8();
void func_game_E000AA04_A604(s32 arg0, s32 *arg1) {
    func_game_E00024C8_20C8(arg0, *arg1 + 0x14);
}

void func_game_E000AE60_AA60(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK func_game_E00990B0_98CB0(s32, s32);
    M2C_UNK func_game_E0099470_99070(s32, s32);
    s32 func_game_E0099A00_99600(M2C_UNK *, M2C_UNK *, M2C_UNK);
    M2C_UNK func_game_E009E4E0_9E0E0(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *);
    extern M2C_UNK D_game_E0139BA8_1397A8;
    extern M2C_UNK D_game_E013C0B8_13BCB8;
    M2C_UNK sp20;
    s32 temp_s0;

    do {

    } while (func_game_E0099A00_99600(&D_game_E013C0B8_13BCB8, &sp20, 0) != -1);
    temp_s0 = ((u32) (arg2 + 0xF) >> 4) * 0x10;
    func_game_E0099470_99070(arg1, temp_s0);
    func_game_E00990B0_98CB0(arg1, temp_s0);
    func_game_E009E4E0_9E0E0(&D_game_E0139BA8_1397A8, 0, 0, arg0, arg1, arg2, &D_game_E013C0B8_13BCB8);
    do {

    } while (func_game_E0099A00_99600(&D_game_E013C0B8_13BCB8, &sp20, 0) == -1);
}

M2C_UNK func_game_E000AF2C_AB2C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_game_E0013538_13138(M2C_UNK *, M2C_UNK *, s32, M2C_UNK); /* extern */
extern M2C_UNK D_game_E00A8A38_A8638;
void func_game_E000B884_B484(s32 arg0, M2C_UNK arg1) {
    u8 sp18[0xC8];

    func_game_E0013538_13138(sp18, &D_game_E00A8A38_A8638, arg0, arg1);
    func_game_E000AF2C_AB2C(sp18, 0, 0, 0, 0);
}

