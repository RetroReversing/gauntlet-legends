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

extern s32 D_Tower_E086AD74_AD74;
extern f32 D_Tower_E086ADBC_ADBC;
extern f32 D_Tower_E086ADC0_ADC0;
extern f32 D_Tower_E086ADC4_ADC4;
extern f32 D_Tower_E086ADC8_ADC8;
extern f32 D_Tower_E086ADCC_ADCC;
extern f32 D_Tower_E086ADD0_ADD0;
extern s32 D_Tower_E086ADE8_ADE8;
void func_Tower_E0860154_154(void) {
    extern s8 D_E00FD303;
    s32 var_a1;
    s8 temp_v0;

    var_a1 = 0;
    do {
        temp_v0 = *((s8 *)((u8 *)&D_E00FD303 + var_a1 * 496));
        if ((temp_v0 != 0) & (temp_v0 != 6)) {
            *((s8 *)((u8 *)&D_E00FD303 + var_a1 * 496)) = 4;
        }
        var_a1 += 1;
    } while (var_a1 < 4);
}

void func_Tower_E0860CA4_CA4(s32 arg0) {
    M2C_UNK func_E002F708(void *, s32);
    extern s32 D_Tower_E086ADA8_ADA8;
    if (arg0 == 0x52454459) {
        D_Tower_E086ADA8_ADA8 = 1;
    } else {
        D_Tower_E086ADA8_ADA8 = 0;
    }
    func_E002F708(D_Tower_E086AD74_AD74, arg0);
    if (D_Tower_E086ADA8_ADA8 == 0) {
        M2C_FIELD(D_Tower_E086AD74_AD74, s32 *, 0x10) = (s32) ((M2C_FIELD(D_Tower_E086AD74_AD74, s32 *, 0x10) & 0xFFFEFFFF) | 0x20000);
    }
}

void func_Tower_E0861210_1210(void) {
    if (D_Tower_E086AD74_AD74 != 0) {
        D_Tower_E086ADE8_ADE8 = -1;
        D_Tower_E086ADBC_ADBC = D_Tower_E086ADC8_ADC8;
        D_Tower_E086ADC0_ADC0 = D_Tower_E086ADCC_ADCC;
        D_Tower_E086ADC4_ADC4 = D_Tower_E086ADD0_ADD0;
    }
}

void func_Tower_E0861260_1260(void) {
    M2C_UNK func_E00173B8(s32);
    extern s32 D_Tower_E086ADAC_ADAC;
    extern s32 D_Tower_E086ADD4_ADD4;
    extern s32 D_Tower_E086ADE4_ADE4;
    extern s32 D_Tower_E086AEF0_AEF0;
    extern s32 D_Tower_E086B028_B028;
    if (D_Tower_E086AD74_AD74 != 0) {
        if (D_Tower_E086AEF0_AEF0 != 0) {
            if (D_Tower_E086B028_B028 != 0) {
                func_E00173B8(D_Tower_E086B028_B028);
            }
            D_Tower_E086AEF0_AEF0 = 0;
        }
        D_Tower_E086ADAC_ADAC = 0;
        func_E002F708(D_Tower_E086AD74_AD74, 0x52454459);
        D_Tower_E086ADD4_ADD4 = 1;
        D_Tower_E086ADE4_ADE4 = 0;
    }
}

void func_Tower_E0864E74_4E74(void) {

}

s32 func_E004E5B0();                                /* extern */
extern s32 D_Tower_E08697BC_97BC;
u32 func_Tower_E08653BC_53BC(void) {
    s32 temp_v0;

    temp_v0 = func_E004E5B0();
    D_Tower_E08697BC_97BC = -1;
    if (temp_v0 & 0x80) {
        D_Tower_E08697BC_97BC = 3;
    }
    if (temp_v0 & 0x40) {
        D_Tower_E08697BC_97BC = 2;
    }
    if (temp_v0 & 0x1000) {
        D_Tower_E08697BC_97BC = 4;
    }
    if (temp_v0 & 1) {
        D_Tower_E08697BC_97BC = 1;
    }
    return (u32) ~D_Tower_E08697BC_97BC >> 0x1F;
}

s32 func_Tower_E086735C_735C(void) {
    return 0;
}

void func_Tower_E0867364_7364(void) {

}

void func_Tower_E0869494_9494(f32 arg0) {
    M2C_UNK func_Tower_E0860D1C_D1C(f32);
    M2C_UNK func_Tower_E08612E0_12E0(f32);
    M2C_UNK func_Tower_E08641C4_41C4();
    M2C_UNK func_Tower_E0864914_4914(f32);
    extern s32 D_E0045C7C;
    func_Tower_E08641C4_41C4();
    func_Tower_E0864914_4914(arg0);
    if (D_E0045C7C == 0x11) {
        func_Tower_E08612E0_12E0(arg0);
        func_Tower_E0860D1C_D1C(arg0);
    }
}

