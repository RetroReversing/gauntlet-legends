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
extern M2C_UNK D_game_E00E52BC_E4EBC;
M2C_UNK func_game_E0099A00_99600(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_game_E0099520_99120(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_game_E00E52D4_E4ED4;
M2C_UNK func_game_E009A2F0_99EF0();                            /* extern */
extern u8 D_game_E00E5265_E4E65;
extern M2C_UNK (*D_game_E00EA054_E9C54)();
void func_game_E008EA20_8E620(void) {
    if (D_game_E00E5265_E4E65 != 0) {
        D_game_E00EA054_E9C54();
        func_game_E009A2F0_99EF0();
        D_game_E00E5265_E4E65 = 0;
    }
}

void func_game_E00909F4_905F4(s32 *, u16, u16, s32);
void func_game_E009125C_90E5C(void);
s32 func_game_E009A340_99F40(s32);
extern s32 D_game_E00E5224_E4E24;
s32 func_game_E0090DCC_909CC(s32 *arg0, u16 arg1, u16 arg2, s32 arg3) {
    s32 v;

    func_game_E009125C_90E5C();
    v = func_game_E009A340_99F40(*arg0);
    D_game_E00E5224_E4E24 = v;
    *arg0 = v;
    if (arg3 & 0x10000) {
        v = 2;
    } else if (arg3 & 0x20000) {
        v = 3;
    } else if (arg3 & 0x40000) {
        v = 4;
    } else if (arg3 & 0x80000) {
        v = 0;
    } else {
        v = 1;
    }
    func_game_E00909F4_905F4(arg0, arg1, arg2, v);
    return 0;
}

void func_game_E009125C_90E5C(void) {
    func_game_E0099520_99120(&D_game_E00E52BC_E4EBC, &D_game_E00E52D4_E4ED4, 1);
    func_game_E0099B30_99730(&D_game_E00E52BC_E4EBC, 0, 0);
}

extern s32 D_game_E00A641C_A601C;
void func_game_E00912EC_90EEC(void) {
    s32 temp_v0;

    if (D_game_E00A641C_A601C > 0) {
        temp_v0 = D_game_E00A641C_A601C - 1;
        D_game_E00A641C_A601C = temp_v0;
        if (temp_v0 == 0) {
            func_game_E0099B30_99730(&D_game_E00E52BC_E4EBC, 0, 0);
        }
    }
}

void func_game_E0091330_90F30(void) {
    func_game_E0099A00_99600(&D_game_E00E52BC_E4EBC, 0, 1);
}

void func_game_E0091358_90F58(void) {
    func_game_E0099B30_99730(&D_game_E00E52BC_E4EBC, 0, 0);
}

s32 func_game_E00913AC_90FAC(void) {
    return 0;
}

void func_game_E0091688_91288(void) {

}

M2C_UNK func_game_E008E378_8DF78();                            /* extern */
void func_game_E009183C_9143C(void) {
    func_game_E008E378_8DF78();
}

extern s32 D_game_E00E522C_E4E2C;
s32 func_game_E009189C_9149C(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x68) + D_game_E00E522C_E4E2C), s32 *, 0x14);
}

M2C_UNK func_game_E0099470_99070(void *, M2C_UNK);             /* extern */
void func_game_E00918E0_914E0(void *arg0, s32 arg1) {
    void *temp_a0;

    temp_a0 = (char *)((arg1 * 2)); temp_a0 += (s32)(arg0);
    M2C_FIELD(temp_a0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD(temp_a0, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(temp_a0, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(temp_a0, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 6);
    func_game_E0099470_99070(temp_a0, 8);
}

extern s32 (*D_game_E00EA064_E9C64)(s32, s32);
s32 func_game_E0091928_91528(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;

    var_a1 = arg0;
    temp_v0 = var_a1 & 0xFF000000;
    if ((temp_v0 != 0x80000000) & (temp_v0 != 0xB0000000)) {
        var_a1 = D_game_E00EA064_E9C64(var_a1, var_a1);
    }
    return var_a1;
}

void func_game_E0091980_91580(void) {

}

void func_game_E0091988_91588(void) {

}

void func_game_E0091990_91590(void) {

}

void func_game_E0091998_91598(void)
{
}

extern s8 D_game_E00E5228_E4E28;
void func_game_E00919A0_915A0(void) {
    D_game_E00E5228_E4E28 = 1;
}

extern M2C_UNK D_game_E00A6444_A6044;
M2C_UNK *func_game_E0091A34_91634(void) {
    return &D_game_E00A6444_A6044;
}

