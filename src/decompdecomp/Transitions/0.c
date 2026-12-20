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

s32 func_Transitions_E08014F8_14F8(void *arg0, s32 arg1) {
    s32 var_a2;
    void *var_v1;

    var_v1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), M2C_UNK **, 0x30);
    var_a2 = 0;
    if (var_v1 != arg0) {
        do {
            if ((arg1 == 9) || (arg1 == M2C_FIELD(var_v1, u8 *, 0xA1))) {
                var_a2 += 1;
            }
            var_v1 = M2C_FIELD(var_v1, M2C_UNK **, 0);
        } while (var_v1 != arg0);
    }
    return var_a2;
}

void func_Transitions_E080E640_E640(void *arg0, void *arg1) {
    M2C_UNK func_Transitions_E080DFB0_DFB0(void *, M2C_UNK, s32);
    M2C_UNK func_Transitions_E080E1CC_E1CC(void *, s32, s32);
    M2C_UNK func_Transitions_E080E350_E350(void *, s32, M2C_UNK);
    s32 var_s0;

    if (M2C_FIELD(arg1, s32 *, 0x18) == M2C_FIELD(arg0, s32 *, 0x40)) {
        M2C_FIELD(arg1, u8 *, 0xA2) = (u8) M2C_FIELD(arg1, u8 *, 0xA0);
    }
    func_Transitions_E080DFB0_DFB0(arg1, 0, M2C_FIELD(arg0, s32 *, 0x28));
    var_s0 = 0;
    func_Transitions_E080E1CC_E1CC(arg1, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    do {
        func_Transitions_E080E350_E350(arg1, var_s0, 0);
        var_s0 += 1;
    } while (var_s0 < 3);
}

void func_Transitions_E080E6C8_E6C8(void) {

}

s32 func_Transitions_E080EAFC_EAFC(void *arg0, s32 arg1) {
    s32 var_v1;
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    var_v1 = 0;
    if (arg1 & M2C_FIELD(temp_a0, s32 *, 0xC)) {
        var_v1 = 1;
    } else if (arg1 & M2C_FIELD(temp_a0, s32 *, 0x10)) {
        var_v1 = -1;
    }
    return var_v1;
}

s32 func_Transitions_E080F4D4_F4D4(s32 arg0, s32 arg1, s32 arg2) {
    return arg1 + ((arg0 * arg2) / 255);
}

s32 func_Transitions_E080F504_F504(void *arg0, s32 arg1, s32 arg2) {
    s32 var_a1;

    var_a1 = arg1;
    if ((arg2 != 0) && (M2C_FIELD(arg0, u8 *, 0x19) & 0x10)) {
        var_a1 += 3;
    }
    return var_a1;
}

void func_Transitions_E080FD54_FD54(void) {

}

s32 func_Transitions_E081023C_1023C();
void func_Transitions_E0810330_10330(s32 arg0, s32 arg1) {
    func_Transitions_E081023C_1023C(arg0, arg1, 1);
}

void func_Transitions_E0810384_10384(s32 arg0) {
    func_8013A0D0(arg0, 0);
}

void func_Transitions_E081299C_1299C(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 func_Transitions_E080FD90_FD90(u8);
    M2C_UNK func_Transitions_E08128A8_128A8(void *, s32);
    M2C_UNK func_Transitions_E08128D8_128D8(void *, M2C_UNK, s32);
    s32 func_Transitions_E081BAE8_1BAE8(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = func_Transitions_E080FD90_FD90(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), u8 *, 3));
    temp_s1 = func_Transitions_E081BAE8_1BAE8(temp_v0, arg1, arg2, arg3, 1, 1, 0);
    temp_s0 = func_Transitions_E081BAE8_1BAE8(temp_v0, arg1, arg2, arg3, -1, 1, 0);
    func_Transitions_E08128D8_128D8(M2C_FIELD(arg0, M2C_UNK **, 8), 0xE, temp_s1);
    func_Transitions_E08128D8_128D8(M2C_FIELD(arg0, M2C_UNK **, 8), 0xF, temp_s0);
    func_Transitions_E08128A8_128A8(arg0, (temp_s1 != 0) | (temp_s0 != 0));
}

void func_Transitions_E0812A84_12A84(s32 arg0) {
    M2C_UNK func_Transitions_E0812934_12934(s32, s32, M2C_UNK);
    s32 var_s0;

    var_s0 = 0xE;
    do {
        func_Transitions_E0812934_12934(arg0, var_s0, 0);
        var_s0 += 1;
    } while (var_s0 < 0x10);
}

void func_Transitions_E0812B00_12B00(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 func_Transitions_E08014B4_14B4(s32, M2C_UNK, M2C_UNK);
    M2C_UNK func_Transitions_E0812AD0_12AD0(s32, M2C_UNK);
    func_Transitions_E0812AD0_12AD0(func_Transitions_E08014B4_14B4(M2C_FIELD(arg0, s32 *, 0x30), 0, arg1), arg2);
}

void func_Transitions_E0815D44_15D44(s32 arg0) {
    M2C_UNK func_Transitions_E0815C94_15C94(M2C_UNK, s32);
    func_Transitions_E0815C94_15C94(-1, arg0);
}

s32 func_Transitions_E0815C80_15C80(u32);           /* static */
s32 func_Transitions_E0815D64_15D64(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = -1;
    if (arg1 < 4U) {
        var_v1 = func_Transitions_E0815C80_15C80(arg1);
    }
    return arg0 == var_v1;
}

s32 func_Transitions_E0815CBC_15CBC(s32, s32);      /* static */
s32 func_Transitions_E0815DA8_15DA8(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s1 = 1;
    var_s0 = 0;
    do {
        var_s1 &= -(func_Transitions_E0815CBC_15CBC(arg0, var_s0) != 0);
        var_s0 += 1;
    } while (var_s0 < 4);
    return var_s1;
}

void func_Transitions_E0815E0C_15E0C(s32 arg0) {
    s32 var_s0;

    var_s0 = 0;
    do {
        if (func_Transitions_E0815D64_15D64(arg0, var_s0) != 0) {
            func_Transitions_E0815D44_15D44(var_s0);
        }
        var_s0 += 1;
    } while (var_s0 < 4);
}

void func_Transitions_E0816140_16140(void) {

}

void func_Transitions_E0816A84_16A84(s32 arg0, s32 arg1) {
    void *func_E0072EC0(s32);
    M2C_UNK func_Transitions_E0815E7C_15E7C(s32, u8);
    M2C_UNK func_Transitions_E0815F3C_15F3C();
    M2C_UNK func_Transitions_E081B0FC_1B0FC(s32);
    if (((arg1 == 5) | (arg1 == 7)) != 0) {
        func_Transitions_E0815F3C_15F3C();
        return;
    }
    if (arg1 == 6) {
        func_Transitions_E081B0FC_1B0FC(arg0);
        func_Transitions_E0815E7C_15E7C(arg0, M2C_FIELD(func_E0072EC0(arg0), u8 *, 1));
    }
}

void func_Transitions_E0816B48_16B48(s32 arg0) {
    s32 func_E00392CC(M2C_UNK);
    M2C_UNK func_Transitions_E0801B40_1B40(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32);
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = func_E00392CC(0x11E);
    temp_s0 = func_E00392CC(0x12E);
    func_Transitions_E0801B40_1B40(arg0, 1, 0x1AA, 0, -1, temp_s1, temp_s0, func_E00392CC(0x12F), 0, 0, 0);
}

extern u8 D_Transitions_E081B768_1B768;
u8 func_Transitions_E0818C7C_18C7C(void) {
    return D_Transitions_E081B768_1B768;
}

void func_Transitions_E0818FD8_18FD8(s32 arg0) {
    s32 func_Transitions_E0816AF4_16AF4(s32);
    s32 func_Transitions_E0818C5C_18C5C();
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;

    temp_s0 = func_Transitions_E0816AF4_16AF4(func_Transitions_E0818C5C_18C5C() & 0xFF);
    temp_s1 = func_E00392CC(0x125);
    temp_s0_2 = func_E00392CC(0x124);
    func_Transitions_E0801B40_1B40(arg0, 0x1E, 0x1AA, 0, -1, temp_s1, temp_s0_2, func_E00392CC(temp_s0), 0, 0, 0);
}

void func_Transitions_E0819DCC_19DCC(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;

    temp_s3 = func_E00392CC(func_Transitions_E0816AF4_16AF4(arg1));
    temp_s2 = func_E00392CC(0x134);
    temp_s1 = func_E00392CC(0x135);
    temp_s0 = func_E00392CC(0x136);
    func_Transitions_E0801B40_1B40(arg0, arg2, 0x1AA, 0, -1, temp_s3, temp_s2, temp_s1, temp_s0, func_E00392CC(0x137), 0);
}

void func_Transitions_E0819E8C_19E8C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK func_Transitions_E0801B98_1B98(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = func_E00392CC(func_Transitions_E0816AF4_16AF4(arg1));
    temp_s1 = func_E00392CC(0x16B);
    temp_s0 = func_E00392CC(0x16C);
    func_Transitions_E0801B98_1B98(arg0, arg2, 0x188, arg3, 0x18C, 0x18D, temp_s2, temp_s1, temp_s0, func_E00392CC(0x16D), 0, 0);
}

void func_Transitions_E0819F4C_19F4C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;

    temp_s0 = func_Transitions_E0816AF4_16AF4(arg1);
    temp_s2 = func_E00392CC(0x142);
    temp_s1 = func_E00392CC(0x143);
    temp_s0_2 = func_E00392CC(0x124);
    func_Transitions_E0801B40_1B40(arg0, arg2, 0x1AA, 0, -1, temp_s2, temp_s1, temp_s0_2, func_E00392CC(temp_s0), 0, 0);
}

void func_Transitions_E0819FFC_19FFC(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;

    temp_s0 = func_Transitions_E0816AF4_16AF4(arg1);
    temp_s3 = func_E00392CC(0x13C);
    temp_s2 = func_E00392CC(0x13D);
    temp_s1 = func_E00392CC(temp_s0);
    temp_s0_2 = func_E00392CC(0x16E);
    func_Transitions_E0801B98_1B98(arg0, arg2, 0x140, arg3, 0x18C, 0x18D, temp_s3, temp_s2, temp_s1, temp_s0_2, func_E00392CC(0x16F), 0);
}

void func_Transitions_E081A0D4_1A0D4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;

    var_s4 = 0;
    var_s2 = 0;
    if (arg3 != 0) {
        var_s4 = func_E00392CC(0x105);
        var_s3 = func_E00392CC(0x106);
        var_s1 = func_E00392CC(0x107);
        var_s0 = func_E00392CC(0x108);
        var_s2 = func_E00392CC(0x109);
    } else {
        var_s3 = func_E00392CC(0x107);
        var_s1 = func_E00392CC(0x108);
        var_s0 = func_E00392CC(0x109);
    }
    func_Transitions_E0801B40_1B40(arg0, arg1, 0x186, arg2, 0x187, func_E00392CC(0x101), var_s4, var_s3, var_s1, var_s0, var_s2);
}

s32 func_Transitions_E081A1FC_1A1FC();
void func_Transitions_E081A1E0_1A1E0(s32 arg0, s32 arg1) {
    func_Transitions_E081A1FC_1A1FC(arg0, arg1, 1);
}

void func_Transitions_E081A424_1A424(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;

    temp_s3 = func_E00392CC(func_Transitions_E0816AF4_16AF4(arg1));
    temp_s2 = func_E00392CC(0x15E);
    temp_s1 = func_E00392CC(0x176);
    temp_s0 = func_E00392CC(0x177);
    func_Transitions_E0801B40_1B40(arg0, arg2, 0x1AA, 0, -1, temp_s3, temp_s2, temp_s1, temp_s0, func_E00392CC(0x178), 0);
}

void func_Transitions_E081A4E4_1A4E4(s32 arg0, s32 arg1) {
    M2C_UNK var_s0;
    M2C_UNK var_s3;
    M2C_UNK var_s4;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    var_s4 = -1;
    var_s3 = 0;
    if (arg1 == 0x10) {
        var_s0 = 0x128;
        var_s4 = 0x162;
        var_s3 = 0x13;
    } else {
        var_s0 = 0x120;
    }
    temp_s2 = func_E00392CC(0x15F);
    temp_s1 = func_E00392CC(0x160);
    temp_s0 = func_E00392CC(var_s0);
    func_Transitions_E0801B40_1B40(arg0, var_s3, var_s4, 4, 0x184, temp_s2, temp_s1, temp_s0, func_E00392CC(0x161), 0, 0);
}

s32 func_E000853C();                                /* extern */
s32 func_Transitions_E081A828_1A828(s32 arg0) {
    return func_E000853C() & arg0 & 0xFF;
}

extern u8 D_Transitions_E081B750_1B750;
s32 func_Transitions_E081A854_1A854(s32 arg0) {
    return D_Transitions_E081B750_1B750 & arg0;
}

extern u8 D_Transitions_E081B751_1B751;
s32 func_Transitions_E081A864_1A864(s32 arg0) {
    return D_Transitions_E081B751_1B751 & arg0;
}

extern u8 D_Transitions_E081B752_1B752;
s32 func_Transitions_E081A874_1A874(s32 arg0) {
    return D_Transitions_E081B752_1B752 & arg0;
}

M2C_UNK func_E0008548();                            /* extern */
void func_Transitions_E081A884_1A884(void) {
    func_E0008548();
}

M2C_UNK func_Transitions_E081A930_1A930(s32);                         /* extern */
void func_Transitions_E081AB18_1AB18(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_Transitions_E081A930_1A930(var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
}

M2C_UNK func_Transitions_E081A978_1A978(s32);                         /* extern */
void func_Transitions_E081AB50_1AB50(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_Transitions_E081A978_1A978(var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
}

s32 func_Transitions_E081B780_1B780(s32 arg0) {
    s32 var_v1;

    var_v1 = 1;
    if (arg0 & 0x400000) {
        var_v1 = 3;
    } else if (arg0 & 0x800000) {
        var_v1 = 2;
    }
    return var_v1;
}

s32 func_Transitions_E081BF3C_1BF3C(void *arg0) {
    return (s32) ((f32) M2C_FIELD(arg0, s16 *, 2) * 0.8f);
}

