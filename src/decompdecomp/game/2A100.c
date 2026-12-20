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

M2C_UNK func_game_E002A800_2A400(s32, M2C_UNK);                     /* extern */
void func_game_E002A5AC_2A1AC(s32, s32, s32, s32, s32); /* matched callee */
void func_game_E002A58C_2A18C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_game_E002A5AC_2A1AC(arg0, arg1, arg2, arg3, -1);
}

void func_game_E002A830_2A430(s32 arg0) {
    func_game_E002A800_2A400(arg0, 0xFC);
}

void func_game_E002A84C_2A44C(s32 arg0) {
    func_game_E002A800_2A400(arg0, 0xE2);
}

extern s32 D_game_E00F5DD4_F59D4;
extern s32 D_game_E00FE4E8_FE0E8;
extern s32 D_game_E0130698_130298;
s32 func_game_E002A8E4_2A4E4(s32 arg0) {
    D_game_E00FE4E8_FE0E8 = arg0;
    D_game_E0130698_130298 = arg0;
    D_game_E00F5DD4_F59D4 = arg0 + 0x9600;
    return 0;
}

extern s32 D_game_E00EB0E8_EACE8;
extern s32 D_game_E01305E8_1301E8;
extern s32 D_game_E0131C80_131880;
s32 func_game_E002A90C_2A50C(s32 arg0) {
    D_game_E0131C80_131880 = arg0;
    D_game_E00EB0E8_EACE8 = arg0;
    D_game_E01305E8_1301E8 = arg0 + 0x1000;
    return 0;
}

extern s32 D_game_E00F884C_F844C;
extern s32 D_game_E0134EE4_134AE4;
s32 func_game_E002A930_2A530(s32 arg0) {
    D_game_E0134EE4_134AE4 = arg0;
    D_game_E00F884C_F844C = arg0;
    return 0;
}

void func_game_E002B03C_2AC3C(s32 arg0) {
    extern s32 D_game_E0130424_130024;
    extern void *D_game_E0142F34_142B34;
    void *temp_v1;

    temp_v1 = D_game_E0142F34_142B34;
    D_game_E0130424_130024 = arg0;
    D_game_E0142F34_142B34 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xE3000A01;
    M2C_FIELD(temp_v1, s32 *, 4) = arg0;
}

