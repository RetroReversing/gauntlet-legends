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

s32 func_game_E0099340_98F40(s32);                             /* extern */
void func_game_E000774C_734C(void *arg0, void *arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_game_E0099340_98F40(1);
    M2C_FIELD(arg1, s32 *, 4) = arg2;
    M2C_FIELD(arg1, M2C_UNK **, 0) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x260);
    M2C_FIELD(arg0, M2C_UNK **, 0x260) = arg1;
    func_game_E0099340_98F40(temp_v0);
}

void func_game_E009A800_9A400(void); /* matched callee */
void func_game_E00080D0_7CD0(void *arg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x274);
    if (M2C_FIELD(temp_a0, s32 *, 0x10) == 1) {
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) (M2C_FIELD(temp_a0, s32 *, 4) | 0x10);
        func_game_E009A800_9A400();
    }
}

