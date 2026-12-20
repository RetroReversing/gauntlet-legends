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

void func_game_E0002850_2450(s32 arg0) {
    M2C_UNK func_game_E0003650_3250();
    M2C_UNK func_game_E0010020_FC20(M2C_UNK);
    M2C_UNK func_game_E0010184_FD84(M2C_UNK, M2C_UNK (*)(), s32);
    M2C_UNK func_game_E00990B0_98CB0(s32, M2C_UNK);
    M2C_UNK func_game_E0099160_98D60(s32, M2C_UNK);
    M2C_UNK func_game_E0099470_99070(s32, M2C_UNK);
    M2C_UNK func_game_E00996B0_992B0();
    M2C_UNK func_game_E0002900_2500();
    extern s32 D_game_E0099424_99024;
    extern M2C_UNK func_game_E0099420_99020;
    s32 temp_s0;

    temp_s0 = (s32) &func_game_E0099420_99020 & ~0x1F;
    func_game_E00990B0_98CB0(temp_s0, 0x40);
    func_game_E0099160_98D60(temp_s0, 0x40);
    D_game_E0099424_99024 = (D_game_E0099424_99024 & ~0xFF) | 0x1D;
    func_game_E0099470_99070(temp_s0, 0x40);
    func_game_E0099160_98D60(temp_s0, 0x40);
    func_game_E00996B0_992B0();
    func_game_E0003650_3250();
    func_game_E0010020_FC20(2);
    func_game_E0010184_FD84(1, func_game_E0002900_2500, arg0);
}

void func_game_E0002900_2500(s32 arg0) {
    M2C_UNK D_game_E002C290_2BE90();
    M2C_UNK func_game_E0000400_0();
    M2C_UNK func_game_E00037DC_33DC();
    s32 func_game_E0003970_3570(s32, M2C_UNK, M2C_UNK);
    s32 func_game_E00039C4_35C4(M2C_UNK, M2C_UNK);
    M2C_UNK func_game_E0003BCC_37CC(M2C_UNK, M2C_UNK);
    M2C_UNK func_game_E0007288_6E88();
    M2C_UNK func_game_E0007650_7250(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32);
    M2C_UNK func_game_E00100A0_FCA0(M2C_UNK, M2C_UNK (*)(), s32);
    M2C_UNK func_game_E0010120_FD20(M2C_UNK);
    M2C_UNK func_game_E00101B4_FDB4(M2C_UNK, M2C_UNK);
    M2C_UNK func_game_E001C590_1C190(s32);
    M2C_UNK func_game_E0099520_99120(M2C_UNK *, M2C_UNK *, M2C_UNK);
    M2C_UNK func_game_E009DAA0_9D6A0(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK);
    M2C_UNK func_game_E0002F98_2B98();
    extern s32 D_game_E0003634_3234;
    extern s32 D_game_E0003638_3238;
    extern M2C_UNK D_game_E00EB188_EAD88;
    extern s32 D_game_E00EB470_EB070;
    extern s32 D_game_E00FCF70_FCB70;
    extern s32 D_game_E00FCF78_FCB78;
    extern s32 D_game_E00FCFF4_FCBF4;
    extern s32 D_game_E00FCFF8_FCBF8;
    extern s32 D_game_E00FD004_FCC04;
    extern s32 D_game_E00FD03C_FCC3C;
    extern s32 D_game_E00FD054_FCC54;
    extern s32 D_game_E00FD14C_FCD4C;
    extern M2C_UNK D_game_E00FE1C8_FDDC8;
    extern M2C_UNK D_game_E0127770_127370;
    extern s32 D_game_E0132CA0_1328A0;
    extern s32 D_game_E0134EE0_134AE0;
    extern M2C_UNK D_game_E013C0B8_13BCB8;
    extern s32 D_game_E0141340_140F40;
    extern M2C_UNK D_game_E0142F18_142B18;
    s32 temp_a0;

    func_game_E009DAA0_9D6A0(0x96, &D_game_E0142F18_142B18, &D_game_E00FE1C8_FDDC8, 0xC8);
    func_game_E0099520_99120(&D_game_E013C0B8_13BCB8, &D_game_E00EB188_EAD88, 8);
    func_game_E0007650_7250(&D_game_E0127770_127370, 0, 0, 0, 1);
    func_game_E00037DC_33DC();
    if (D_game_E0003638_3238 != 0) {
        D_game_E0003634_3234 = 1;
    }
    func_game_E0000400_0();
    func_game_E0007288_6E88();
    func_game_E001C590_1C190(D_game_E0003638_3238 == 0);
    D_game_E00EB470_EB070 = func_game_E00039C4_35C4(0x2800, 1);
    D_game_E0132CA0_1328A0 = func_game_E00039C4_35C4(0x1000, 2);
    temp_a0 = D_game_E00FCF70_FCB70 * D_game_E00FCF78_FCB78 * D_game_E00FD03C_FCC3C * 2;
    D_game_E00FCFF8_FCBF8 = temp_a0;
    D_game_E00FCFF4_FCBF4 = func_game_E0003970_3570(temp_a0, 1, 0x40);
    D_game_E00FD004_FCC04 = func_game_E0003970_3570(D_game_E00FCF70_FCB70 * D_game_E00FCF78_FCB78 * 2, 2, 0x40);
    D_game_E00FD14C_FCD4C = func_game_E0003970_3570(0x10000, 1, 8);
    D_game_E0141340_140F40 = func_game_E0003970_3570(0x400, 1, 8);
    D_game_E0134EE0_134AE0 = func_game_E0003970_3570(0xC00, 1, 8);
    D_game_E00FD054_FCC54 = func_game_E0003970_3570(0x16E58, 1, 8);
    func_game_E0003BCC_37CC(4, 0x214B524E);
    func_game_E00100A0_FCA0(6, func_game_E0002F98_2B98, arg0);
    func_game_E00100A0_FCA0(7, D_game_E002C290_2BE90, arg0);
    func_game_E00101B4_FDB4(-1, 1);
    func_game_E0010120_FD20(6);
loop_3:
    goto loop_3;
}

void func_game_E0003628_3228(void) {

}
