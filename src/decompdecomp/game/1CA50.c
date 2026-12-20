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

M2C_UNK func_game_E000408C_3C8C(M2C_UNK);                     /* extern */
s32 func_game_E001D07C_1CC7C();
void func_game_E001D228_1CE28(s32 arg0) {
    func_game_E001D07C_1CC7C(arg0, -1, -1, 0);
}

s32 func_game_E0026560_26160();
void func_game_E001D79C_1D39C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;

    temp_a1 = arg1 & 0xFFF;
    func_game_E0026560_26160(temp_a1 | (arg2 << 0xA), temp_a1);
}

void func_game_E001E134_1DD34(void) {
    M2C_UNK func_game_E001C7E8_1C3E8();
    func_game_E000408C_3C8C(0x214B524E);
    func_game_E001C7E8_1C3E8();
}

void func_game_E001E15C_1DD5C(void) {
    func_game_E000408C_3C8C(0x4C4F4B31);
    func_game_E001C7E8_1C3E8();
}

void func_game_E001E184_1DD84(void) {
    func_game_E000408C_3C8C(0x4C4F4B31);
}

M2C_UNK func_game_E0003BCC_37CC(M2C_UNK, M2C_UNK);            /* extern */
void func_game_E001E1A4_1DDA4(void) {
    func_game_E0003BCC_37CC(4, 0x4C4F4B31);
}

s32 func_game_E0020220_1FE20(void *arg0) {
    s16 temp_a2;
    s16 temp_v1;
    s32 var_a1;

    temp_a2 = M2C_FIELD(arg0, s16 *, 6);
    var_a1 = 0;
    if (temp_a2 == M2C_FIELD(arg0, s16 *, 0x14)) {
        temp_v1 = M2C_FIELD(arg0, s16 *, 8);
        if ((temp_v1 == M2C_FIELD(arg0, s16 *, 0x16)) && (temp_a2 == M2C_FIELD(arg0, s16 *, 0x22))) {
            var_a1 = temp_v1 == M2C_FIELD(arg0, s16 *, 0x24);
        }
    }
    return var_a1;
}

void func_game_E0020874_20474(void) {
    extern s8 D_game_E00AF080_AEC80;
    extern s8 D_game_E00AF081_AEC81;
    extern s8 D_game_E00AF082_AEC82;
    extern s8 D_game_E00AF083_AEC83;
    extern s8 D_game_E00AF084_AEC84;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;

    var_v1 = 5;
    D_game_E00AF082_AEC82 = 1;
    D_game_E00AF080_AEC80 = 0;
    D_game_E00AF081_AEC81 = 0;
    D_game_E00AF083_AEC83 = 2;
    D_game_E00AF084_AEC84 = 2;
    do {
        (&D_game_E00AF080_AEC80)[var_v1] = 3;
        var_v1 += 1;
    } while (var_v1 < 9);
    var_v1_2 = 9;
    do {
        (&D_game_E00AF080_AEC80)[var_v1_2] = 4;
        var_v1_2 += 1;
    } while (var_v1_2 < 0x11);
    var_v1_3 = 0x11;
    do {
        (&D_game_E00AF080_AEC80)[var_v1_3] = 5;
        var_v1_3 += 1;
    } while (var_v1_3 < 0x21);
    var_v1_4 = 0x21;
    do {
        (&D_game_E00AF080_AEC80)[var_v1_4] = 6;
        var_v1_4 += 1;
    } while (var_v1_4 < 0x41);
    var_v1_5 = 0x41;
    do {
        (&D_game_E00AF080_AEC80)[var_v1_5] = 7;
        var_v1_5 += 1;
    } while (var_v1_5 < 0x81);
    var_v1_6 = 0x81;
    do {
        (&D_game_E00AF080_AEC80)[var_v1_6] = 8;
        var_v1_6 += 1;
    } while (var_v1_6 < 0x101);
}

