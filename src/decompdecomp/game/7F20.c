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

M2C_UNK func_game_E0099B30_99730(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK D_game_E00AD468_AD068;
void func_game_E0008378_7F78(void) {
    func_game_E0099B30_99730(&D_game_E00AD468_AD068, 0, 0);
}

M2C_UNK func_game_E0099520_99120(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern s32 D_game_E0009D30_9930;
extern M2C_UNK D_game_E00AD480_AD080;
void func_game_E00083A0_7FA0(void) {
    D_game_E0009D30_9930 = 1;
    func_game_E0099520_99120(&D_game_E00AD468_AD068, &D_game_E00AD480_AD080, 1);
    func_game_E0099B30_99730(&D_game_E00AD468_AD068, 0, 0);
}

extern M2C_UNK D_game_E00AD0C8_ACCC8;
s32 func_game_E00083F4_7FF4(s32 arg0) {
    return *(&D_game_E00AD0C8_ACCC8 + arg0);
}

s32 func_game_E0008408_8008(void) {
    extern s32 D_game_E00AD0D8_ACCD8;
    return D_game_E00AD0D8_ACCD8;
}

M2C_UNK func_game_E0008414_8014(s32, s32);                    /* extern */
void func_game_E000843C_803C(s32 arg0) {
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0;
    do {
        func_game_E0008414_8014((var_s0), arg0);
        var_s0 += 1;
        
    } while (var_s0 < 5);
}

M2C_UNK func_game_E0008414_8014(M2C_UNK, s32);                /* extern */
void func_game_E0008484_8084(s32 arg0) {
    func_game_E0008414_8014(4, arg0);
}

u8 func_game_E00084A4_80A4(void) {
    extern u8 D_game_E00AD0C0_ACCC0;
    return D_game_E00AD0C0_ACCC0;
}

u8 func_game_E000853C_813C(void) {
    extern u8 D_game_E00AD0C1_ACCC1;
    return D_game_E00AD0C1_ACCC1;
}

u8 func_game_E00085AC_81AC(void) {
    extern u8 D_game_E00AD0C2_ACCC2;
    return D_game_E00AD0C2_ACCC2;
}

s32 func_game_E000881C_841C(s32 arg0) {
    s32 var_v0;

    var_v0 = arg0 + 0xFF;
    if (var_v0 < 0) {
        var_v0 = arg0 + 0x1FE;
    }
    return var_v0 >> 8;
}

s32 func_game_E00097E4_93E4(void) {
    return 0x200;
}

extern M2C_UNK D_game_E00AD440_AD040;
s32 func_game_E00097EC_93EC(s32 arg0) {
    return *(&D_game_E00AD440_AD040 + arg0);
}

void func_game_E0009A1C_961C(void) {
    extern s32 D_game_E0009D3C_993C;
    D_game_E0009D3C_993C = 0;
}

s32 func_game_E0009A28_9628(void) {
    extern s32 D_game_E0009D3C_993C;
    return D_game_E0009D3C_993C;
}

void func_game_E0008378_7F78(void); /* matched callee */
M2C_UNK func_game_E000833C_7F3C();                            /* extern */
s32 func_game_E0009BEC_97EC(s32);                             /* extern */
s32 func_game_E0009CB8_98B8(s32 arg0) {
    s32 temp_s0;

    func_game_E000833C_7F3C();
    temp_s0 = func_game_E0009BEC_97EC(arg0);
    func_game_E0008378_7F78();
    return temp_s0;
}

M2C_UNK func_game_E0009CB8_98B8(s32);                         /* extern */
void func_game_E0009CF0_98F0(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_game_E0009CB8_98B8(var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
}

