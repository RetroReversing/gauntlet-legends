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

void func_game_E001A444_1A044(void) {

}

extern s32 D_game_E0132E5C_132A5C;
void func_game_E001A44C_1A04C(void) {
    D_game_E0132E5C_132A5C = 0;
}

extern f32 D_game_E0131BFC_1317FC;
void func_game_E001BE20_1BA20(f32 arg0) {
    D_game_E0131BFC_1317FC = arg0;
}

extern s8 D_game_E0131C00_131800;
extern s8 D_game_E0131C01_131801;
extern s8 D_game_E0131C02_131802;
void func_game_E001BE2C_1BA2C(s8 arg0, s8 arg1, s8 arg2) {
    D_game_E0131C00_131800 = arg0;
    D_game_E0131C01_131801 = arg1;
    D_game_E0131C02_131802 = arg2;
}

extern f32 D_game_E00FD180_FCD80;
extern f32 D_game_E010D7EC_10D3EC;
extern u8 D_game_E012EC7C_12E87C;
extern u8 D_game_E012EC7D_12E87D;
extern u8 D_game_E012EC7E_12E87E;
extern u8 D_game_E013C178_13BD78;
extern u8 D_game_E013C179_13BD79;
extern u8 D_game_E013C17A_13BD7A;
void func_game_E001C068_1BC68(f32 arg0) {
    f32 temp_f0;

    if (D_game_E00FD180_FCD80 != 0.0f) {
        temp_f0 = D_game_E010D7EC_10D3EC + (arg0 / D_game_E00FD180_FCD80);
        D_game_E010D7EC_10D3EC = temp_f0;
        if (temp_f0 > 1.0f) {
            D_game_E010D7EC_10D3EC = 1.0f;
            D_game_E00FD180_FCD80 = 0.0f;
            D_game_E012EC7C_12E87C = D_game_E013C178_13BD78;
            D_game_E012EC7D_12E87D = D_game_E013C179_13BD79;
            D_game_E012EC7E_12E87E = D_game_E013C17A_13BD7A;
        }
    }
}

extern s32 D_game_E0131C10_131810;
void func_game_E001C2B8_1BEB8(s32 arg0, s32 arg1, s32 arg2) {
    D_game_E0131C10_131810 = (arg0 << 0x10) | (arg1 << 8) | arg2;
}

extern s32 D_game_E00FCF88_FCB88;
extern s32 D_game_E0131C0C_13180C;
void func_game_E001C2D4_1BED4(s32 arg0, s32 arg1, s32 arg2) {
    D_game_E0131C0C_13180C = (arg0 << 0x10) | (arg1 << 8) | arg2;
    D_game_E00FCF88_FCB88 = ((arg0 & 0xF8) << 8) | ((arg1 & 0xF8) * 8) | ((s32) (arg2 & 0xF8) >> 2);
}

