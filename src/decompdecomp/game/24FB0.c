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

void func_game_E00253B0_24FB0(void) {
    extern s32 D_game_E0130150_12FD50;
    extern s32 D_game_E0130154_12FD54;
    extern s32 D_game_E0130158_12FD58;
    extern s32 D_game_E013015C_12FD5C;
    extern s32 D_game_E0130160_12FD60;
    extern s32 D_game_E0130164_12FD64;
    extern s32 D_game_E0130168_12FD68;
    extern s32 D_game_E013016C_12FD6C;
    extern s32 D_game_E0130170_12FD70;
    extern s32 D_game_E0130174_12FD74;
    extern s32 D_game_E0130178_12FD78;
    extern s32 D_game_E013017C_12FD7C;
    extern s32 D_game_E0130180_12FD80;
    extern s32 D_game_E0130184_12FD84;
    extern s32 D_game_E0131C20_131820;
    extern s32 D_game_E0131C24_131824;
    extern s32 D_game_E0131C28_131828;
    extern s32 D_game_E0131C2C_13182C;
    extern s32 D_game_E0131C30_131830;
    extern s32 D_game_E0131C34_131834;
    extern s32 D_game_E0131C38_131838;
    extern s32 D_game_E0131C3C_13183C;
    extern s32 D_game_E0131C40_131840;
    extern s32 D_game_E0131C44_131844;
    extern s32 D_game_E0131C48_131848;
    extern s32 D_game_E0131C4C_13184C;
    D_game_E0130150_12FD50 = 0;
    D_game_E0130154_12FD54 = 0;
    D_game_E0130158_12FD58 = 0;
    D_game_E013015C_12FD5C = 0;
    D_game_E0130160_12FD60 = 0;
    D_game_E0130164_12FD64 = 0;
    D_game_E0130168_12FD68 = 0;
    D_game_E013016C_12FD6C = 0;
    D_game_E0130174_12FD74 = 0;
    D_game_E0130170_12FD70 = 0;
    D_game_E0130178_12FD78 = 0;
    D_game_E013017C_12FD7C = 0;
    D_game_E0130180_12FD80 = 0;
    D_game_E0130184_12FD84 = 0;
    D_game_E0131C20_131820 = 0;
    D_game_E0131C24_131824 = 0;
    D_game_E0131C28_131828 = 0;
    D_game_E0131C2C_13182C = 0;
    D_game_E0131C30_131830 = 0;
    D_game_E0131C34_131834 = 0;
    D_game_E0131C38_131838 = 0;
    D_game_E0131C3C_13183C = 0;
    D_game_E0131C40_131840 = 0;
    D_game_E0131C44_131844 = 0;
    D_game_E0131C48_131848 = 0;
    D_game_E0131C4C_13184C = 0;
}
