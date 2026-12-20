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
extern M2C_UNK D_game_E00AD6A8_AD2A8;
M2C_UNK func_game_E008E15C_8DD5C();                            /* extern */
M2C_UNK func_game_E000C188_BD88(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
void func_game_E000C344_BF44(void) {
    func_game_E000C188_BD88(0x20, 0x20, 0xC);
}

void func_game_E000C368_BF68(void) {
    func_game_E000C188_BD88(0x18, 0x10, 0xC);
}

void func_game_E000C38C_BF8C(void) {
    func_game_E008E15C_8DD5C();
}

void func_game_E000C3A8_BFA8(void) {
    M2C_UNK func_game_E0099520_99120(M2C_UNK *, M2C_UNK *, M2C_UNK);
    extern u8 D_game_E000EF04_EB04;
    extern M2C_UNK D_game_E00AD6C0_AD2C0;
    if (D_game_E000EF04_EB04 == 0) {
        D_game_E000EF04_EB04 = 1;
        func_game_E0099520_99120(&D_game_E00AD6A8_AD2A8, &D_game_E00AD6C0_AD2C0, 1);
        func_game_E0099B30_99730(&D_game_E00AD6A8_AD2A8, 0, 0);
    }
}

M2C_UNK func_game_E0099A00_99600(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
void func_game_E000C408_C008(void) {
    func_game_E0099A00_99600(&D_game_E00AD6A8_AD2A8, 0, 1);
}

void func_game_E000C430_C030(void) {
    func_game_E0099B30_99730(&D_game_E00AD6A8_AD2A8, 0, 0);
}

void func_game_E000CE40_CA40(void *arg0) {
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

void func_game_E000CEE0_CAE0(s32 *arg0) {
    *arg0 = 0;
}

s32 func_game_E000BDE8_B9E8();
extern char D_game_E00A8E60_A8A60[];
extern char D_game_E00AE510_AE110[];
void func_game_E000CEE8_CAE8(u32 arg0) {
    if ((arg0 < (u32) &D_game_E00AE510_AE110) || ((u32) (D_game_E00AE510_AE110 + 0x1F0) < arg0)) {
        func_game_E000BDE8_B9E8(D_game_E00A8E60_A8A60);
    }
}

M2C_UNK func_game_E000D850_D450(f32, M2C_UNK, M2C_UNK);       /* extern */
void func_game_E000DA0C_D60C(f32 arg0) {
    func_game_E000D850_D450(arg0 * 0.8f, 0, 1);
}

void func_game_E000DA40_D640(f32 arg0) {
    func_game_E000D850_D450(arg0 * 0.65f, 1, 0);
}

M2C_UNK func_game_E0085BF4_857F4(s32);                         /* extern */
void func_game_E000DB54_D754(s32 *arg0) {
    func_game_E0085BF4_857F4((s8 *) arg0 + 0x34);
    *arg0 = 0;
}

M2C_UNK func_game_E00856C8_852C8(s32);                         /* extern */
void func_game_E000DC5C_D85C(s32 *arg0) {
    func_game_E00856C8_852C8((s8 *) arg0 + 64);
    *arg0 = 0;
}

extern char D_game_E00A8EC8_A8AC8[];
extern char D_game_E00AE718_AE318[];
void func_game_E000E6B8_E2B8(u32 arg0) {
    if ((arg0 < (u32) &D_game_E00AE718_AE318) || ((u32) (D_game_E00AE718_AE318 + 0x140) < arg0)) {
        func_game_E000BDE8_B9E8(D_game_E00A8EC8_A8AC8, arg0);
    }
}

void func_game_E000C408_C008(void); /* matched callee */
void func_game_E000C430_C030(void); /* matched callee */
void func_game_E000E6B8_E2B8(u32); /* matched callee */
void func_game_E000ECCC_E8CC(u32 arg0) {
    if (((~arg0 == 0) | (arg0 == 0)) == 0) {
        func_game_E000E6B8_E2B8(arg0);
        func_game_E000C408_C008();
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        func_game_E000C430_C030();
    }
}

extern s32 D_game_E000EEFC_EAFC;
s32 func_game_E000ED6C_E96C(void) {
    return D_game_E000EEFC_EAFC != 0;
}

void func_game_E000ED7C_E97C(s32 arg0) {
    extern s32 D_game_E000EF00_EB00;
    D_game_E000EF00_EB00 = arg0;
}

