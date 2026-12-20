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

s32 func_Boss_E0880438_438(void *arg0, u8 *arg1) {
    s32 func_E002E664(s32);
    s32 temp_a0;
    s32 var_v1;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0xF4);
    var_v1 = -1;
    if ((temp_a0 != 0) && (*arg1 != 0)) {
        var_v1 = func_E002E664(temp_a0 + 4);
    }
    return var_v1;
}

s32 func_Boss_E0880474_474(void *arg0, s32 arg1, s32 arg2) {
    s32 func_E002E740(s32);
    s32 var_v0;

    if ((arg1 < 0) || (var_v0 = func_E002E740(M2C_FIELD(arg0, s32 *, 0x74)), (var_v0 == 0))) {
        var_v0 = arg2;
    }
    return var_v0;
}

void func_Boss_E0880AEC_AEC(void) {
    M2C_UNK func_Boss_E0880A18_A18(M2C_UNK, M2C_UNK);
    M2C_UNK func_Boss_E0880AAC_AAC();
    func_Boss_E0880AAC_AAC();
    func_Boss_E0880A18_A18(0, 1);
}

void func_Boss_E0880B14_B14(void) {

}

void func_Boss_E0880B1C_B1C(void) {

}

void func_Boss_E0880BA4_BA4(void *arg0) {
    M2C_UNK func_E00307C8(s32);
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_a0 != 0) {
        func_E00307C8(temp_a0);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void func_Boss_E0881408_1408(void *arg0) {
    s16 func_Boss_E08887B8_87B8(void *, s16, s16, s16, s32, s32, f32);
    s16 var_v1;
    u32 temp_t0;
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    temp_t0 = M2C_FIELD(temp_a0, u32 *, 0x84);
    var_v1 = -1;
    if (temp_t0 & 4) {
        var_v1 = func_Boss_E08887B8_87B8(temp_a0 + 4, M2C_FIELD(temp_a0, s16 *, 0xC4), M2C_FIELD(temp_a0, s16 *, 0xC6), M2C_FIELD(temp_a0, s16 *, 0xC8), (s32) M2C_FIELD(temp_a0, s16 *, 0xCA), (temp_t0 >> 3) & 1, M2C_FIELD(arg0, f32 *, 0x1CC));
    }
    M2C_FIELD(arg0, s16 *, 0x1C0) = var_v1;
}

void func_Boss_E08819B8_19B8(s32 arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = arg0 * 0x1F0;
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(M2C_FIELD((temp_v0 + 0xE0100000), M2C_UNK **, -0x2DAC), f32 *, 0x24);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(M2C_FIELD((temp_v0 + 0xE0100000), M2C_UNK **, -0x2DAC), f32 *, 0x28);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(M2C_FIELD((temp_v0 + 0xE0100000), M2C_UNK **, -0x2DAC), f32 *, 0x2C);
    M2C_FIELD(arg1, f32 *, 4) = (f32) (M2C_FIELD(arg1, f32 *, 4) + 4.0f);
}

s32 func_Boss_E0881A18_1A18(void) {
    return 0x1E;
}

void func_Boss_E0881A20_1A20(void) {

}

void func_Boss_E0882F88_2F88(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0xC6) = -1;
    M2C_FIELD(arg0, s16 *, 0xCA) = -1;
    M2C_FIELD(arg0, s16 *, 0xD2) = -1;
}

void func_Boss_E08839BC_39BC(void *arg0, void *arg1) {
    M2C_UNK func_E0026FE0(s32, M2C_UNK);
    s16 func_Boss_E0886BAC_6BAC(void *, s32, M2C_UNK);
    s16 temp_a0;
    s16 temp_v0;
    s32 temp_a0_2;
    s32 var_a1;

    temp_a0 = M2C_FIELD(arg0, s16 *, 0xC4);
    var_a1 = 0;
    if (temp_a0 >= 0) {
        var_a1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), s32 *, 0xE0) + (temp_a0 * 0x78) + 0x38;
    }
    if ((M2C_FIELD(arg0, s16 *, 0xD0) < 0) || (M2C_FIELD(arg0, s16 *, 0xCE) != 0)) {
        temp_v0 = M2C_FIELD(arg0, s16 *, 0xD2);
        if (temp_v0 >= 0) {
            M2C_FIELD(arg0, s16 *, 0xD0) = temp_v0;
        } else {
            M2C_FIELD(arg0, s16 *, 0xD0) = func_Boss_E0886BAC_6BAC(arg0, var_a1, 1);
        }
        if (M2C_FIELD(arg0, s16 *, 0xCE) != 0) {
            temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x90);
            M2C_FIELD(arg0, s16 *, 0x164) = 0;
            M2C_FIELD(arg0, s16 *, 0x166) = 0;
            if (temp_a0_2 != 0) {
                func_E0026FE0(temp_a0_2, 1);
                M2C_FIELD(arg0, s32 *, 0x90) = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x8C) = func_Boss_E0880474_474(arg0, M2C_FIELD(arg1, s16 *, 0x52), M2C_FIELD(arg0, s32 *, 0x7C));
        }
    }
    M2C_FIELD(arg0, f32 *, 0x1B4) = (f32) M2C_FIELD(arg0, f32 *, 0x19C);
    M2C_FIELD(arg0, f32 *, 0x1B8) = (f32) M2C_FIELD(arg0, f32 *, 0x1A0);
    M2C_FIELD(arg0, f32 *, 0x1BC) = (f32) M2C_FIELD(arg0, f32 *, 0x1A4);
    func_E00286CC(M2C_FIELD(arg0, s32 *, 0x8C), arg0 + 0x178, 0);
}

void func_Boss_E0883C84_3C84(void *arg0, f32 *arg1, f32 *arg2) {
    f32 func_E0015178(f32, f32);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 var_f20;
    f32 var_f22;

    var_f20 = M2C_FIELD(arg0, f32 *, 0);
    var_f22 = M2C_FIELD(arg0, f32 *, 8);
    temp_f0 = func_E0015178(var_f20, var_f22);
    if (temp_f0 > 0.0f) {
        temp_f0_2 = 1.0f / temp_f0;
        var_f20 *= temp_f0_2;
        var_f22 *= temp_f0_2;
    }
    *arg1 = var_f20;
    *arg2 = var_f22;
}

void func_Boss_E0884988_4988(void *arg0) {
    extern f32 D_E013C174;
    f32 temp_f2;

    temp_f2 = M2C_FIELD(arg0, f32 *, 0x1E4);
    if ((temp_f2 > 0.0f) && ((D_E013C174 - temp_f2) > 3.0f)) {
        M2C_FIELD(arg0, f32 *, 0x1D0) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
        M2C_FIELD(arg0, f32 *, 0x1E4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1D8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1DC) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1E0) = 0.0f;
    }
}

void func_Boss_E08849EC_49EC(void *arg0, void *arg1) {
    M2C_UNK func_E0013570(s32, void *);
    M2C_UNK func_E00286CC(s32, void *, M2C_UNK);
    s32 temp_a0;
    s32 temp_s2;

    temp_s2 = arg0 + 0xC;
    func_E0013570(temp_s2, arg1 + 0xC);
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x8C);
    M2C_FIELD(arg1, f32 *, 0x40) = (f32) M2C_FIELD(arg0, f32 *, 0x40);
    M2C_FIELD(arg1, f32 *, 0x44) = (f32) M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(arg1, f32 *, 0x48) = (f32) M2C_FIELD(arg0, f32 *, 0x48);
    M2C_FIELD(arg1, f32 *, 0x4C) = (f32) M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(arg1, f32 *, 0x50) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(arg1, f32 *, 0x54) = (f32) M2C_FIELD(arg0, f32 *, 0x54);
    if (temp_a0 != 0) {
        func_E00286CC(temp_a0, arg1 + 0x178, 0);
        M2C_FIELD(arg1, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x19C);
        M2C_FIELD(arg1, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 0x1A0);
        M2C_FIELD(arg1, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 0x1A4);
        return;
    }
    func_E0013570(temp_s2, arg1 + 0x178);
}

void func_Boss_E0885870_5870(void) {
    extern s32 D_Boss_E088E514_E514;
    D_Boss_E088E514_E514 = 0;
}

void func_Boss_E0885FA4_5FA4(void) {
    extern s32 D_Boss_E088FC44_FC44;
    extern M2C_UNK D_E00FD190;
    M2C_UNK *var_a0;
    s32 var_a1;
    s32 var_v1;
    u8 temp_v0;

    var_a1 = 0;
    var_a0 = &D_E00FD190;
    var_v1 = 3;
    do {
        temp_v0 = M2C_FIELD(var_a0, u8 *, 0x173);
        var_v1 -= 1;
        var_a0 += 124;
        var_a1 += (u32) (temp_v0 - 4) < 2U;
    } while (var_v1 >= 0);
    D_Boss_E088FC44_FC44 = var_a1;
}

extern s32 D_Boss_E088FC5C_FC5C;
void func_Boss_E0885FDC_5FDC(void) {
    char *var_v0;
    s32 var_v1;

    var_v1 = 3;
    var_v0 = &D_Boss_E088FC5C_FC5C;
    do {
        *(s32 *)var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
}

void func_Boss_E088785C_785C(void *arg0) {
    f32 temp_f2;
    f32 var_f0;

    temp_f2 = M2C_FIELD(arg0, f32 *, 0x1CC);
    if (temp_f2 <= 0.0f) {
        var_f0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), f32 *, 0xAC) + 1.0f;
    } else {
        var_f0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), f32 *, 0xAC) / temp_f2;
    }
    M2C_FIELD(arg0, f32 *, 0xC0) = var_f0;
}

extern s32 D_Boss_E088E520_E520;
extern s32 D_Boss_E088E528_E528;
extern s32 D_Boss_E088E524_E524;
void func_Boss_E088879C_879C(void) {
    D_Boss_E088E520_E520 = 0;
    D_Boss_E088E524_E524 = 0;
    D_Boss_E088E528_E528 = 0;
}

void func_Boss_E0888CAC_8CAC(void) {
    extern s32 D_Boss_E088F940_F940;
    D_Boss_E088F940_F940 = 0;
}

extern f32 D_Boss_E088F990_F990;
extern f32 D_Boss_E088F994_F994;
extern f32 D_Boss_E088F998_F998;
void func_Boss_E0889850_9850(void *arg0) {
    D_Boss_E088F990_F990 = M2C_FIELD(arg0, f32 *, 0);
    D_Boss_E088F994_F994 = M2C_FIELD(arg0, f32 *, 4);
    D_Boss_E088F998_F998 = M2C_FIELD(arg0, f32 *, 8);
}

M2C_UNK func_E007DE28(M2C_UNK);       /* extern */
void func_Boss_E0889F9C_9F9C(void) {
    func_E007DE28(1);
}

void func_Boss_E088A51C_A51C(void) {

}

void func_Boss_E088A524_A524(void) {

}

extern s32 D_Boss_E088E6B0_E6B0;
s32 func_Boss_E088DDE8_DDE8(void) {
    D_Boss_E088E6B0_E6B0 = 0;
    return 0;
}

