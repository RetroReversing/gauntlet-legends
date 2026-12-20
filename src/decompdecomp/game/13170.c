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

M2C_UNK func_game_E0010CC0_108C0();                            /* extern */
void func_game_E0013570_13170(f32 *arg0, f32 *arg1) {
    char *var_a0;
    char *var_a1;
    char *var_a2;
    char *var_v1;
    f32 temp_fv0;
    s32 var_a3;
    s32 var_t0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_t0 = 0;
    do {
        var_a3 = 0;
        var_a2 = var_a1;
        var_v1 = var_a0;
loop_2:
        temp_fv0 = *(f32 *)var_v1;
        var_v1 += 4;
        var_a3 += 1;
        *(f32 *)var_a2 = temp_fv0;
        var_a2 += 4;
        if (var_a3 < 3) {
            goto loop_2;
        }
        var_a0 += 0xC;
        var_t0 += 1;
        var_a1 += 0xC;
    } while (var_t0 < 4);
}

void func_game_E00135B8_131B8(f32 *arg0, f32 *arg1) {
    char *var_a0;
    char *var_a1;
    char *var_a2;
    char *var_v1;
    f32 temp_fv0;
    s32 var_a3;
    s32 var_t0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_t0 = 0;
    do {
        var_a3 = 0;
        var_a2 = var_a1;
        var_v1 = var_a0;
loop_2:
        temp_fv0 = *(f32 *)var_v1;
        var_v1 += 4;
        var_a3 += 1;
        *(f32 *)var_a2 = temp_fv0;
        var_a2 += 4;
        if (var_a3 < 3) {
            goto loop_2;
        }
        var_a0 += 0xC;
        var_t0 += 1;
        var_a1 += 0xC;
    } while (var_t0 < 3);
}

void func_game_E00136B8_132B8(void *arg0, void *arg1) {
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x18);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg1, f32 *, 0x14) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
    M2C_FIELD(arg1, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg1, f32 *, 0x1C) = (f32) M2C_FIELD(arg0, f32 *, 0x14);
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
}

void func_game_E00136B8_132B8(void *, void *); /* matched callee */
void func_game_E0013704_13304(void *arg0, void *arg1) {
    func_game_E00136B8_132B8(arg0, arg1);
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) -((M2C_FIELD(arg0, f32 *, 0x24) * M2C_FIELD(arg0, f32 *, 0)) + (M2C_FIELD(arg0, f32 *, 0x28) * M2C_FIELD(arg0, f32 *, 4)) + (M2C_FIELD(arg0, f32 *, 0x2C) * M2C_FIELD(arg0, f32 *, 8)));
    M2C_FIELD(arg1, f32 *, 0x28) = (f32) -((M2C_FIELD(arg0, f32 *, 0x24) * M2C_FIELD(arg0, f32 *, 0xC)) + (M2C_FIELD(arg0, f32 *, 0x28) * M2C_FIELD(arg0, f32 *, 0x10)) + (M2C_FIELD(arg0, f32 *, 0x2C) * M2C_FIELD(arg0, f32 *, 0x14)));
    M2C_FIELD(arg1, f32 *, 0x2C) = (f32) -((M2C_FIELD(arg0, f32 *, 0x24) * M2C_FIELD(arg0, f32 *, 0x18)) + (M2C_FIELD(arg0, f32 *, 0x28) * M2C_FIELD(arg0, f32 *, 0x1C)) + (M2C_FIELD(arg0, f32 *, 0x2C) * M2C_FIELD(arg0, f32 *, 0x20)));
}

void func_game_E00137D0_133D0(f32 *arg0, f32 *arg1, f32 arg2) {
    char *var_a0;
    char *var_a1;
    char *var_a2;
    char *var_v1;
    f32 temp_fv0;
    s32 var_a3;
    s32 var_t0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_t0 = 0;
    do {
        var_a3 = 0;
        var_a2 = var_a1;
        var_v1 = var_a0;
loop_2:
        temp_fv0 = *(f32 *)var_v1 * arg2;
        var_v1 += 4;
        var_a3 += 1;
        *(f32 *)var_a2 = temp_fv0;
        var_a2 += 4;
        if (var_a3 < 3) {
            goto loop_2;
        }
        var_a0 += 0xC;
        var_t0 += 1;
        var_a1 += 0xC;
    } while (var_t0 < 3);
}

void func_game_E0013820_13420(f32 *arg0, f32 *arg1, f32 *arg2) {
    char *var_a0;
    char *var_a1;
    char *var_a3;
    char *var_t0;
    char *var_v1;
    f32 temp_fv0;
    s32 var_t1;
    s32 var_t2;

    var_a0 = arg0;
    var_a1 = arg1;
    var_t2 = 0;
    do {
        var_t1 = 0;
        var_t0 = var_a1;
        var_a3 = arg2;
        var_v1 = var_a0;
loop_2:
        temp_fv0 = *(f32 *)var_v1 * *(f32 *)var_a3;
        var_a3 += 4;
        var_v1 += 4;
        var_t1 += 1;
        *(f32 *)var_t0 = temp_fv0;
        var_t0 += 4;
        if (var_t1 < 3) {
            goto loop_2;
        }
        var_a0 += 0xC;
        var_t2 += 1;
        var_a1 += 0xC;
    } while (var_t2 < 3);
}

f32 func_game_E001471C_1431C(void *arg0) {
    f32 func_game_E0015178_14D78(f32, f32);
    f32 temp_f0;
    f32 var_f0;

    temp_f0 = func_game_E0015178_14D78(M2C_FIELD(arg0, f32 *, 0), M2C_FIELD(arg0, f32 *, 8));
    if (temp_f0 <= 0.0f) {
        var_f0 = 1.0f;
    } else {
        var_f0 = 1.0f / temp_f0;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0) * var_f0);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) * var_f0);
    return temp_f0;
}

void func_game_E00147A0_143A0(void *arg0, void *arg1, void *arg2) {
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f6;

    temp_f10 = M2C_FIELD(arg0, f32 *, 0);
    temp_f0 = M2C_FIELD(arg1, f32 *, 0);
    temp_f6 = -((temp_f10 * temp_f0) + (M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg1, f32 *, 4)) + (M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg1, f32 *, 8)));
    M2C_FIELD(arg2, f32 *, 0) = (f32) ((2.0f * temp_f0 * temp_f6) + temp_f10);
    M2C_FIELD(arg2, f32 *, 4) = (f32) ((2.0f * M2C_FIELD(arg1, f32 *, 4) * temp_f6) + M2C_FIELD(arg0, f32 *, 4));
    M2C_FIELD(arg2, f32 *, 8) = (f32) ((2.0f * M2C_FIELD(arg1, f32 *, 8) * temp_f6) + M2C_FIELD(arg0, f32 *, 8));
}

f32 func_game_E00149D8_145D8(f32 arg0) {
    f32 var_fv0;

    var_fv0 = arg0;
    if (var_fv0 > 3.1415927f) {
        do {
            var_fv0 -= 6.2831855f;
        } while (var_fv0 > 3.1415927f);
    }
    if (var_fv0 <= -3.1415927f) {
        do {
            var_fv0 += 6.2831855f;
        } while (var_fv0 <= -3.1415927f);
    }
    return var_fv0;
}

void func_game_E001515C_14D5C(void) {
    func_game_E0010CC0_108C0();
}

f32 func_game_E0015178_14D78(f32 arg0, f32 arg1) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f12;
    f32 var_f14;
    f32 var_f2;

    var_f14 = arg1;
    var_f0 = arg0;
    if (var_f0 < 0.0f) {
        var_f0 = -var_f0;
    }
    if (var_f14 < 0.0f) {
        var_f14 = -var_f14;
    }
    if (var_f0 < 0.0001f) {
        return var_f14;
    }
    if (!(var_f14 < 0.0001f)) {
        var_f2 = var_f0;
        if (var_f14 <= var_f0) {
            var_f12 = var_f14;
        } else {
            var_f2 = var_f14;
            var_f12 = var_f0;
        }
        if (var_f12 <= (var_f2 * 0.5f)) {
            if (var_f12 <= (var_f2 * 0.25f)) {
                var_f0_2 = 0.124f;
                if (var_f12 <= (var_f2 * 0.125f)) {
                    var_f0_3 = var_f12 * 0.064f;
                } else {
                    goto block_21;
                }
            } else {
                var_f0_2 = 0.236f;
                if (var_f12 <= (var_f2 * 0.375f)) {
                    var_f0_3 = var_f12 * 0.181f;
                } else {
                    goto block_21;
                }
            }
        } else if (var_f12 <= (var_f2 * 0.75f)) {
            var_f0_2 = 0.333f;
            if (var_f12 <= (var_f2 * 0.625f)) {
                var_f0_3 = var_f12 * 0.287f;
            } else {
                goto block_21;
            }
        } else {
            var_f0_2 = 0.414f;
            if (var_f12 <= (var_f2 * 0.875f)) {
                var_f0_2 = 0.376f;
            }
block_21:
            var_f0_3 = var_f12 * var_f0_2;
        }
        var_f0 = var_f2 + var_f0_3;
    }
    return var_f0;
}

