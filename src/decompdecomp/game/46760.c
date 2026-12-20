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

M2C_UNK func_game_E0009D40_9940();                            /* extern */
void func_game_E0046B60_46760(void) {
    func_game_E0009D40_9940();
}

void func_game_E00470F8_46CF8(void) {
    M2C_UNK func_game_E0047060_46C60(s32);
    extern s32 D_game_E0127764_127364;
    s32 var_s0;

    var_s0 = 0;
    do {
        func_game_E0047060_46C60(var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
    D_game_E0127764_127364 = 0;
}

void func_game_E0047224_46E24(void) {
    extern s8 D_game_E00FD303_FCF03;
    s32 var_a0;

    var_a0 = 0;
    do {
        if (*((s8 *)((u8 *)&D_game_E00FD303_FCF03 + var_a0 * 496)) == 8) {
            *((s8 *)((u8 *)&D_game_E00FD303_FCF03 + var_a0 * 496)) = 3;
        }
        var_a0 += 1;
    } while (var_a0 < 4);
}

s32 func_game_E0054F6C_54B6C();
extern char D_game_E00FD190_FCD90[];
void func_game_E0047540_47140(s32 arg0) {
    void *temp_s0;

    temp_s0 = (arg0 * 0x1F0) + D_game_E00FD190_FCD90;
    func_game_E0054F6C_54B6C(arg0, 2, M2C_FIELD(temp_s0, s32 *, 0x5C));
    func_game_E0054F6C_54B6C(arg0, 3, M2C_FIELD(temp_s0, s32 *, 0x60));
    func_game_E0054F6C_54B6C(arg0, 5, M2C_FIELD(temp_s0, s32 *, 0x64));
    func_game_E0054F6C_54B6C(arg0, 4, M2C_FIELD(temp_s0, s32 *, 0x68));
}

extern char D_E00A3A80[];
void func_game_E0047964_47564(s32, s32, s32, char *a);
void func_game_E0047AC4_476C4(s32 arg0, s32 arg1, s32 arg2) { func_game_E0047964_47564(arg0, arg1, arg2, D_E00A3A80 + 0x6BD0); }

s32 func_game_E0047C68_47868(void *arg0, s32 arg1) {
    return (s32) M2C_FIELD(arg0, u8 *, 0x17F) >= arg1;
}

void func_game_E0047DC4_479C4(void *arg0, void *arg1) {
    M2C_UNK func_game_E0061934_61534(void *);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC4), f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC4), f32 *, 0x28) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC4), f32 *, 0x2C) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xE4), s16 *, 0) = (s16) (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC4), f32 *, 0x24) * 32.0f);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xE4), s16 *, 2) = (s16) (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC4), f32 *, 0x28) * 32.0f);
    M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xE4), s16 *, 4) = (s16) (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC4), f32 *, 0x2C) * 32.0f);
    func_game_E0061934_61534(M2C_FIELD(arg0, M2C_UNK **, 0xE4));
}

s32 func_game_E0048998_48598(void *arg0) {
    M2C_UNK func_game_E0047E6C_47A6C(void *);
    M2C_UNK func_game_E0048158_47D58(void *, M2C_UNK);
    s32 func_game_E00612A4_60EA4(s32, s32);
    M2C_UNK func_game_E0065560_65160(s32, s32);
    extern s32 D_game_E00C5BEC_C57EC;
    M2C_FIELD(arg0, s16 *, 0x1A0) = 0;
    if (func_game_E00612A4_60EA4(M2C_FIELD(arg0, s32 *, 0xE4), -((M2C_FIELD(arg0, s32 *, 8) & 0x40000000) == 0) & 0x80E6) != 0) {
        func_game_E0048158_47D58(arg0, 0);
    }
    if (D_game_E00C5BEC_C57EC != 0) {
        func_game_E0065560_65160(D_game_E00C5BEC_C57EC, D_game_E00C5BEC_C57EC);
        D_game_E00C5BEC_C57EC = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    func_game_E0047E6C_47A6C(arg0);
    return 0;
}

f32 func_game_E0048ACC_486CC(void *arg0, f32 arg1) {
    M2C_UNK func_game_E00135B8_131B8(M2C_UNK *, s32);
    M2C_UNK func_game_E0013A70_13670(f32, s32);
    extern M2C_UNK D_game_E00A929C_A8E9C;
    if (M2C_FIELD(arg0, f32 *, 0xA4) != arg1) {
        M2C_FIELD(arg0, f32 *, 0xA4) = arg1;
        func_game_E00135B8_131B8(&D_game_E00A929C_A8E9C, M2C_FIELD(arg0, s32 *, 0xC4));
        func_game_E0013A70_13670(M2C_FIELD(arg0, f32 *, 0xA4), M2C_FIELD(arg0, s32 *, 0xC4));
    }
    return M2C_FIELD(arg0, f32 *, 0xA4);
}

M2C_UNK func_game_E002F708_2F308(s32);                         /* extern */
M2C_UNK func_game_E00300DC_2FCDC(s32, s32);                    /* extern */
void func_game_E0048C70_48870(void *arg0) {
    func_game_E002F708_2F308(M2C_FIELD(arg0, s32 *, 0x12C));
    func_game_E00300DC_2FCDC(M2C_FIELD(arg0, s32 *, 0x12C), M2C_FIELD(arg0, s32 *, 0x94));
}

void func_game_E0049310_48F10(void *arg0) {
    s32 temp_a1;
    s8 var_v0;

    if (M2C_FIELD(arg0, u8 *, 0x179) == 0) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0x1C4);
        if (temp_a1 >= 4) {
            M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
            return;
        }
        if ((M2C_FIELD(arg0, s16 *, 0x1B4) != 2) || (*M2C_FIELD(arg0, s32 **, 0x1B8) != 0x16)) {
            if (temp_a1 == 3) {
                M2C_FIELD(arg0, s8 *, 0x16E) = 0x26;
                if (M2C_FIELD(arg0, f32 *, 0x1BC) >= 2.0f) {
                    var_v0 = 0x32;
                    goto block_10;
                }
            } else {
                M2C_FIELD(arg0, s8 *, 0x16E) = 0xE;
                if (M2C_FIELD(arg0, f32 *, 0x1BC) >= 2.0f) {
                    var_v0 = 0x2F;
block_10:
                    M2C_FIELD(arg0, s8 *, 0x16E) = var_v0;
                }
            }
        }
    }
}

s32 func_game_E004D088_4CC88(s32);                  /* static */
s32 func_game_E004D0D8_4CCD8(void) {
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0;
    do {
        var_s1 += func_game_E004D088_4CC88(var_s0) != 0;
        var_s0 += 1;
    } while (var_s0 < 4);
    return var_s1;
}

s32 func_game_E004D250_4CE50(s32 arg0) {
    f32 temp_f0;

    temp_f0 = (f32) (arg0 + 1) / 2.0f;
    return (s32) (((temp_f0 * temp_f0) + (f32) (arg0 * 3)) * 250.0f);
}

s32 func_game_E004D2A8_4CEA8(void) {
    return 0x5F;
}

void func_game_E004DBAC_4D7AC(void *arg0) {
    M2C_UNK func_game_E00795D8_791D8(s32);
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0xE8);
    if (temp_a0 != 0) {
        func_game_E00795D8_791D8(temp_a0);
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    }
}

s32 func_game_E0055374_54F74(s32, s32);             /* static */
s32 func_game_E004DE3C_4DA3C(s32 arg0) {
    s32 var_s1;
    u32 var_s0;

    var_s1 = 0;
    var_s0 = 1;
    do {
        var_s1 += func_game_E0055374_54F74(arg0, (var_s0 << 0xC) | 8);
        var_s0 += 1;
    } while (var_s0 < 5U);
    return var_s1;
}

void func_game_E004E15C_4DD5C(void) {
    M2C_UNK func_game_E004DFC0_4DBC0(s32);
    s32 var_s0;

    func_game_E00649B0_645B0();
    var_s0 = 0;
    do {
        if (func_game_E004D088_4CC88(var_s0) != 0) {
            func_game_E004DFC0_4DBC0(var_s0);
        }
        var_s0 += 1;
    } while (var_s0 < 4);
}

extern char stream_state[];
s32 func_game_E004E394_4DF94(void);
void func_game_E004E3F8_4DFF8(void) {
    *(s32 *)(stream_state + 0x6C5E) = func_game_E004E394_4DF94();
}

extern s32 D_game_E004EFC4_4EBC4;
s32 func_game_E004E448_4E048(void) {
    return D_game_E004EFC4_4EBC4;
}

s32 func_game_E004E454_4E054(void);
void func_game_E004E4B8_4E0B8(void) {
    *(s32 *)(stream_state + 0x6C5E) = func_game_E004E454_4E054();
}

extern s32 D_game_E004EFC8_4EBC8;
s32 func_game_E004E508_4E108(void) {
    return D_game_E004EFC8_4EBC8;
}

s32 func_game_E004E514_4E114(void);
void func_game_E004E58C_4E18C(void) {
    *(s32 *)(stream_state + 0x6C5E) = func_game_E004E514_4E114();
}

extern s32 D_game_E004EFCC_4EBCC;
s32 func_game_E004E5DC_4E1DC(void) {
    return D_game_E004EFCC_4EBCC;
}

M2C_UNK func_game_E0055EEC_55AEC(s32);                         /* extern */
void func_game_E00547F0_543F0(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_game_E0055EEC_55AEC(var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
}

extern s32 D_game_E00C6BF0_C67F0[];
s32 func_game_E0055FA0_55BA0(u32 i) {
    s32 r;

    if (i < 4) {
        r = D_game_E00C6BF0_C67F0[i];
    } else {
        r = 0;
    }
    return r;
}

M2C_UNK func_game_E0016668_16268(s32);                         /* extern */
extern s32 D_game_E00C6C24_C6824;
extern s32 D_game_E00C6C2C_C682C;
void func_game_E0056A54_56654(void) {
    func_game_E0016668_16268(D_game_E00C6C24_C6824);
    func_game_E0016668_16268(D_game_E00C6C2C_C682C);
    D_game_E00C6C24_C6824 = 0;
    D_game_E00C6C2C_C682C = 0;
}

M2C_UNK func_game_E0056ACC_566CC(s32);                         /* extern */
void func_game_E0056A94_56694(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_game_E0056ACC_566CC(var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
}

M2C_UNK func_game_E0058318_57F18();                            /* extern */
extern s32 D_game_E0132CA4_1328A4;
void func_game_E0057EAC_57AAC(void) {
    if (D_game_E0132CA4_1328A4 != 0) {
        func_game_E0058318_57F18();
    }
}

s32 func_game_E0058318_57F18(void) {
    M2C_UNK func_game_E0057904_57504();
    M2C_UNK func_game_E0057B28_57728();
    M2C_UNK func_game_E0057B90_57790(M2C_UNK, M2C_UNK, s16, s16);
    extern s16 D_game_E00EB0D8_EACD8;
    extern s16 D_game_E00EB0DC_EACDC;
    func_game_E0057904_57504();
    func_game_E0057B90_57790(0, 0, D_game_E00EB0D8_EACD8, D_game_E00EB0DC_EACDC);
    func_game_E0057B28_57728();
    return 1;
}

void func_game_E005B9AC_5B5AC(void) {

}

M2C_UNK func_game_E0014974_14574(f32 *, f32 *, M2C_UNK *);     /* extern */
void func_game_E005D6A0_5D2A0(void *arg0, void *arg1) {
    f32 sp10[3];
    f32 sp20;
    M2C_UNK sp24;

    if ((M2C_FIELD(arg0, s32 *, 0xB8) == 0) || ((u32) M2C_FIELD(arg0, u32 *, 0x158) >= 2U)) {
        sp10[0] = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC), f32 *, 0x1C);
        sp10[1] = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC), f32 *, 0x20);
        sp10[2] = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xC), f32 *, 0x24);
        func_game_E0014974_14574(sp10, &sp20, &sp24);
        M2C_FIELD(arg0, f32 *, 0xD8) = sp20;
        M2C_FIELD(arg0, f32 *, 0xE0) = sp20;
    }
}

void func_game_E005DB00_5D700(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    M2C_FIELD(arg0, s32 *, 0x13C) = 0xF;
    M2C_FIELD(arg0, s32 *, 0x138) = (s32) M2C_FIELD(arg1, f32 *, 8);
}

void func_game_E006386C_6346C(f32 arg0) {
    M2C_UNK func_game_E0065C98_65898(f32);
    M2C_UNK func_game_E0066B28_66728();
    M2C_UNK func_game_E0068118_67D18(f32);
    M2C_UNK func_game_E006CAB8_6C6B8(f32);
    M2C_UNK func_game_E006D930_6D530(f32);
    M2C_UNK func_game_E007E184_7DD84(f32);
    func_game_E0066B28_66728();
    func_game_E0065C98_65898(arg0);
    func_game_E0068118_67D18(arg0);
    func_game_E006D930_6D530(arg0);
    func_game_E006CAB8_6C6B8(arg0);
    func_game_E007E184_7DD84(arg0);
}

void func_game_E00645C4_641C4(void *arg0) {
    M2C_UNK func_game_E00307C8_303C8(s32);
    M2C_UNK func_game_E0061FA8_61BA8(s32);
    s32 temp_a0;
    s32 temp_a0_2;

    temp_a0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_a0 != 0) {
        func_game_E00307C8_303C8(temp_a0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_a0_2 != 0) {
        func_game_E0061FA8_61BA8(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0) = 0;
}

M2C_UNK func_game_E007E2E8_7DEE8();                            /* extern */
M2C_UNK func_game_E006697C_6657C();                            /* extern */
M2C_UNK func_game_E007AA80_7A680();                            /* extern */
void func_game_E00649B0_645B0(void) {
    func_game_E007E2E8_7DEE8();
    func_game_E006697C_6657C();
    func_game_E007AA80_7A680();
}

extern f32 D_game_E0067FB4_67BB4;
void func_game_E0066A80_66680(f32 arg0) {
    D_game_E0067FB4_67BB4 = arg0;
}

s32 func_game_E0066AAC_666AC(void) {
    extern s32 D_game_E0067FAC_67BAC;
    return D_game_E0067FAC_67BAC;
}

void func_game_E006AAE0_6A6E0(s32 arg0) {
    s32 func_game_E001E1C8_1DDC8(s32);
    M2C_UNK func_game_E0026FE0_26BE0(s32, M2C_UNK);
    M2C_UNK func_game_E003ADB0_3A9B0(s32);
    M2C_UNK func_game_E003B698_3B298();
    M2C_UNK func_game_E0041498_41098(M2C_UNK);
    extern s32 D_game_E0130420_130020;
    s32 temp_s0;

    if (D_game_E0130420_130020 != 0) {
        func_game_E0026FE0_26BE0(D_game_E0130420_130020, 1);
    }
    func_game_E003B698_3B298();
    temp_s0 = func_game_E001E1C8_1DDC8(3);
    func_game_E003ADB0_3A9B0(arg0);
    func_game_E001E1C8_1DDC8(temp_s0);
    func_game_E0041498_41098(-1);
}

void func_game_E006B680_6B280(s32 arg0, M2C_UNK arg1) {
    M2C_UNK func_game_E002D7E0_2D3E0(M2C_UNK *, M2C_UNK);
    M2C_UNK func_game_E0059ED8_59AD8();
    M2C_UNK func_game_E005F7A4_5F3A4();
    M2C_UNK func_game_E00620AC_61CAC();
    M2C_UNK func_game_E006AB40_6A740(s32, M2C_UNK, M2C_UNK);
    M2C_UNK func_game_E0072B6C_7276C();
    M2C_UNK func_game_E00799B8_795B8();
    extern M2C_UNK D_game_E00AB968_AB568;
    extern M2C_UNK D_game_E00AB998_AB598;
    s32 temp_s0;

    func_game_E00799B8_795B8();
    func_game_E00620AC_61CAC();
    func_game_E005F7A4_5F3A4();
    func_game_E006EA18_6E618();
    func_game_E0072B6C_7276C();
    temp_s0 = func_game_E001E1C8_1DDC8(3);
    func_game_E002D7E0_2D3E0(&D_game_E00AB998_AB598, 0);
    func_game_E002D7E0_2D3E0(&D_game_E00AB968_AB568, 0);
    if (arg0 == 8) {
        func_game_E0059ED8_59AD8();
    }
    func_game_E001E1C8_1DDC8(temp_s0);
    func_game_E006AB40_6A740(arg0, arg1, 0);
}

s32 func_game_E006C02C_6BC2C(void) {
    extern s32 D_game_E006CA58_6C658;
    return D_game_E006CA58_6C658;
}

s32 func_game_E006C038_6BC38(void) {
    extern s32 D_game_E0136534_136134;
    return D_game_E0136534_136134;
}

s32 func_game_E006C044_6BC44(void) {
    extern s32 D_game_E01279F8_1275F8;
    return D_game_E01279F8_1275F8;
}

extern s16 D_game_E006CA60_6C660;
s16 func_game_E006C050_6BC50(void) {
    return D_game_E006CA60_6C660;
}

extern s32 D_game_E0131C84_131884;
void func_game_E006EA18_6E618(void) {
    D_game_E0131C84_131884 = 0;
}

void func_game_E0072B6C_7276C(void) {
    s32 func_game_E001D520_1D120(M2C_UNK *, M2C_UNK);
    void *func_game_E0025490_25090(s32);
    s32 func_game_E0026560_26160(s32);
    s32 func_game_E0072AD0_726D0(M2C_UNK *, M2C_UNK, M2C_UNK);
    extern M2C_UNK D_game_E00AC130_ABD30;
    extern M2C_UNK D_game_E00AC138_ABD38;
    extern M2C_UNK D_game_E00AC148_ABD48;
    extern M2C_UNK D_game_E00AC154_ABD54;
    extern M2C_UNK D_game_E00AC160_ABD60;
    extern M2C_UNK D_game_E00AC16C_ABD6C;
    extern M2C_UNK D_game_E00AC178_ABD78;
    extern M2C_UNK D_game_E00AC188_ABD88;
    extern s32 D_game_E00EA088_E9C88;
    extern s32 D_game_E00F889C_F849C;
    extern s32 D_game_E00F88A0_F84A0;
    extern s32 D_game_E00F88A4_F84A4;
    extern s32 D_game_E00FD954_FD554;
    extern s32 D_game_E012A090_129C90;
    extern s32 D_game_E0133400_133000;
    extern s32 D_game_E0134E30_134A30;
    extern s32 D_game_E0136530_136130;
    extern s32 D_game_E0139CCC_1398CC;
    extern s32 D_game_E013C1D4_13BDD4;
    extern s32 D_game_E01423F0_141FF0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;

    D_game_E00F88A0_F84A0 = 0;
    temp_v0 = func_game_E001D520_1D120(&D_game_E00AC130_ABD30, 0);
    if (temp_v0 != 0) {
        D_game_E00F88A0_F84A0 = M2C_FIELD(func_game_E0025490_25090(temp_v0), s32 *, 4);
    }
    D_game_E01423F0_141FF0 = 0;
    temp_v0_2 = func_game_E001D520_1D120(&D_game_E00AC138_ABD38, 0);
    if (temp_v0_2 != 0) {
        D_game_E01423F0_141FF0 = M2C_FIELD(func_game_E0025490_25090(temp_v0_2), s32 *, 4);
    }
    D_game_E0133400_133000 = 0;
    temp_v0_3 = func_game_E001D520_1D120(&D_game_E00AC148_ABD48, 0);
    if (temp_v0_3 != 0) {
        D_game_E0133400_133000 = M2C_FIELD(func_game_E0025490_25090(temp_v0_3), s32 *, 4);
    }
    D_game_E00F88A4_F84A4 = 0;
    temp_v0_4 = func_game_E001D520_1D120(&D_game_E00AC154_ABD54, 0);
    if (temp_v0_4 != 0) {
        D_game_E00F88A4_F84A4 = func_game_E0026560_26160(temp_v0_4);
    }
    D_game_E00FD954_FD554 = 0;
    temp_v0_5 = func_game_E001D520_1D120(&D_game_E00AC160_ABD60, 0);
    if (temp_v0_5 != 0) {
        D_game_E00FD954_FD554 = func_game_E0026560_26160(temp_v0_5);
    }
    D_game_E00EA088_E9C88 = 0;
    temp_v0_6 = func_game_E001D520_1D120(&D_game_E00AC16C_ABD6C, 0);
    if (temp_v0_6 != 0) {
        D_game_E00EA088_E9C88 = func_game_E0026560_26160(temp_v0_6);
    }
    D_game_E0136530_136130 = 0;
    temp_v0_7 = func_game_E001D520_1D120(&D_game_E00AC178_ABD78, 0);
    if (temp_v0_7 != 0) {
        D_game_E0136530_136130 = func_game_E0026560_26160(temp_v0_7);
    }
    D_game_E013C1D4_13BDD4 = func_game_E0072AD0_726D0(&D_game_E00AC188_ABD88, 0x455F4442, 0);
    D_game_E00F889C_F849C = func_game_E0072AD0_726D0(&D_game_E00AC188_ABD88, 0x455F4446, 1);
    D_game_E0134E30_134A30 = func_game_E0072AD0_726D0(&D_game_E00AC188_ABD88, 0x455F4445, 2);
    D_game_E0139CCC_1398CC = func_game_E0072AD0_726D0(&D_game_E00AC188_ABD88, 0x455F4446, 3);
    D_game_E012A090_129C90 = func_game_E0072AD0_726D0(&D_game_E00AC188_ABD88, 0x455F4445, 4);
}

M2C_UNK func_game_E0072FE0_72BE0(s32, M2C_UNK);                /* extern */
void func_game_E0072FC0_72BC0(s32 arg0) {
    func_game_E0072FE0_72BE0(arg0 + 8, 0x1BC);
}

void func_game_E0073320_72F20(void) {
    M2C_UNK func_game_E0002640_2240(M2C_UNK *, M2C_UNK, M2C_UNK);
    extern M2C_UNK D_game_E01303C8_12FFC8;
    func_game_E0002640_2240(&D_game_E01303C8_12FFC8, 0, 0x54);
}

void func_game_E00737FC_733FC(void) {
    u8 __repair_frame[32];

}

void func_game_E0073B84_73784(void) {

}

void func_game_E00740BC_73CBC(void) {

}

void func_game_E0077398_76F98(void *arg0) {
    M2C_UNK func_game_E0020FA8_20BA8(s32);
    s32 func_game_E002EF58_2EB58(s32);
    s32 func_game_E0077364_76F64(s32, M2C_UNK);
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x24);
    var_v0 = 0;
    if (temp_a0 != 0) {
        var_v0 = func_game_E0077364_76F64(func_game_E002EF58_2EB58(temp_a0), 4);
    }
    if (var_v0 != 0) {
        func_game_E0020FA8_20BA8(var_v0);
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x10);
}

extern s32 D_game_E00CB64C_CB24C;
void func_game_E00776C4_772C4(s32 arg0) {
    D_game_E00CB64C_CB24C |= 1 << (arg0 + 4);
}

M2C_UNK func_game_E007A25C_79E5C(s32, M2C_UNK);                     /* extern */
void func_game_E007A13C_79D3C(s32 arg0) {
    func_game_E007A25C_79E5C(arg0, 5);
}

void func_game_E007C2F0_7BEF0(void) {
    M2C_UNK func_game_E007C344_7BF44(s32);
    M2C_UNK func_game_E007C45C_7C05C(s32, M2C_UNK);
    s32 var_s0;

    var_s0 = 0;
    do {
        if (func_game_E004D088_4CC88(var_s0) != 0) {
            func_game_E007C344_7BF44(var_s0);
            func_game_E007C45C_7C05C(var_s0, 3);
        }
        var_s0 += 1;
    } while (var_s0 < 4);
}

s32 func_game_E007D074_7CC74(void *arg0, void *arg1) {
    f32 func_game_E00149D8_145D8(f32);
    M2C_FIELD(arg1, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) - M2C_FIELD(arg0, f32 *, 0));
    M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) - M2C_FIELD(arg0, f32 *, 4));
    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) - M2C_FIELD(arg0, f32 *, 8));
    if (M2C_FIELD(arg0, u16 *, 0x48) & 1) {
        M2C_FIELD(arg0, f32 *, 0x18) = func_game_E00149D8_145D8(M2C_FIELD(arg0, f32 *, 0x18));
        M2C_FIELD(arg0, f32 *, 0x1C) = func_game_E00149D8_145D8(M2C_FIELD(arg0, f32 *, 0x1C));
        M2C_FIELD(arg0, f32 *, 0x20) = func_game_E00149D8_145D8(M2C_FIELD(arg0, f32 *, 0x20));
        M2C_FIELD(arg0, f32 *, 0) = func_game_E00149D8_145D8(M2C_FIELD(arg0, f32 *, 0));
        M2C_FIELD(arg0, f32 *, 4) = func_game_E00149D8_145D8(M2C_FIELD(arg0, f32 *, 4));
        M2C_FIELD(arg0, f32 *, 8) = func_game_E00149D8_145D8(M2C_FIELD(arg0, f32 *, 8));
        M2C_FIELD(arg0, f32 *, 0xC) = func_game_E00149D8_145D8(M2C_FIELD(arg0, f32 *, 0xC));
        M2C_FIELD(arg0, f32 *, 0x10) = func_game_E00149D8_145D8(M2C_FIELD(arg0, f32 *, 0x10));
        M2C_FIELD(arg0, f32 *, 0x14) = func_game_E00149D8_145D8(M2C_FIELD(arg0, f32 *, 0x14));
    }
    if ((fabsf(M2C_FIELD(arg1, f32 *, 0)) < 0.001f) && (fabsf(M2C_FIELD(arg1, f32 *, 4)) < 0.001f)) {
        if (fabsf(M2C_FIELD(arg1, f32 *, 8)) < 0.001f) {
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            M2C_FIELD(arg0, s16 *, 0x4A) = 3;
            M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0);
            M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 8);
            return 0;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}

void func_game_E007F02C_7EC2C(s32 arg0) {
    M2C_UNK D_game_E0080BD0_807D0();
    M2C_UNK D_game_E0080BF0_807F0();
    extern s32 D_game_E00CB6A0_CB2A0;
    extern void *D_game_E0142F34_142B34;
    void *temp_v1;
    void *temp_v1_2;

    if (arg0 != D_game_E00CB6A0_CB2A0) {
        D_game_E00CB6A0_CB2A0 = arg0;
        if (arg0 == 0x300000) {
            temp_v1 = D_game_E0142F34_142B34;
            D_game_E0142F34_142B34 = temp_v1 + 8;
            M2C_FIELD(temp_v1, s32 *, 0) = 0xDE000000;
            M2C_FIELD(temp_v1, M2C_UNK (**)(), 4) = D_game_E0080BF0_807F0;
            return;
        }
        temp_v1_2 = D_game_E0142F34_142B34;
        D_game_E0142F34_142B34 = temp_v1_2 + 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xDE000000;
        M2C_FIELD(temp_v1_2, M2C_UNK (**)(), 4) = D_game_E0080BD0_807D0;
    }
}

s32 func_game_E007F678_7F278(u8);                   /* static */
s32 func_game_E007FE54_7FA54(u8 *arg0) {
    s32 temp_v0;
    s32 var_s1;
    u8 *var_s0;
    u8 var_a0;

    var_s0 = arg0;
    var_a0 = *var_s0;
    var_s1 = 0;
    if (var_a0 != 0) {
        do {
            var_s0 += 1;
            temp_v0 = func_game_E007F678_7F278(var_a0);
            var_a0 = *var_s0;
            var_s1 += temp_v0;
        } while (var_a0 != 0);
    }
    return var_s1;
}

