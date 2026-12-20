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

void func_game_E0098780_98380(void *arg0, s32 *arg1) {
    float (*__repair_matrix_rows)[4] = (float (*)[4])arg0;
    int __repair_matrix_row, __repair_matrix_pair;
    int __repair_matrix_first, __repair_matrix_second;
    int *__repair_matrix_integer, *__repair_matrix_fraction;

    __repair_matrix_integer = (int *)arg1;
    __repair_matrix_fraction = (int *)((u8 *)arg1 + 0x20);

    for (__repair_matrix_row = 0; __repair_matrix_row < 4; __repair_matrix_row++)
    for (__repair_matrix_pair = 0; __repair_matrix_pair < 2; __repair_matrix_pair++) {
        __repair_matrix_first = (long)(__repair_matrix_rows[__repair_matrix_row][__repair_matrix_pair * 2] * (float)0x10000);
        __repair_matrix_second = (long)(__repair_matrix_rows[__repair_matrix_row][__repair_matrix_pair * 2 + 1] * (float)0x10000);
        *(__repair_matrix_integer++) = (__repair_matrix_first & 0xffff0000) | ((u32)__repair_matrix_second >> 16);
        *(__repair_matrix_fraction++) = (((u32)__repair_matrix_first << 16) & 0xffff0000) | (__repair_matrix_second & 0xffff);
    }
}

void func_game_E0098818_98418(f32 *arg0, s32 *arg1)
{
    volatile s32 sp0;
    volatile s32 sp4;
    s32 var_t1;
    s32 var_a3;
    s32 temp_v0;
    s32 temp_v1;
    s32 *var_a1;
    u16 *var_t0;
    f32 *var_a2;

    var_t0 = (u16 *) ((char *) arg1 + 0x20);
    var_t1 = 0;
    var_a1 = arg1;
    do {
        var_a3 = 0;
        var_a2 = arg0;
        do {
            temp_v0 = (*var_a1 & 0xFFFF0000) | var_t0[0];
            sp0 = temp_v0;
            temp_v1 = ((*var_a1 << 0x10) & 0xFFFF0000) | var_t0[1];
            sp4 = temp_v1;
            var_a2[0] = (f32) temp_v0 * 0.000015258789f;
            var_a2[1] = (f32) temp_v1 * 0.000015258789f;
            var_a3 += 1;
            var_t0 += 2;
            var_a1 += 1;
            var_a2 += 2;
        } while (var_a3 < 2);
        var_t1 += 1;
        arg0 += 4;
    } while (var_t1 < 4);
}

void func_game_E00988C0_984C0(s32 *arg0)
{
  s32 i;
  s32 j;
  s32 *p;
  s32 *diag;
  f32 one;

  i = 0;
  one = 1.0f;
  diag = arg0;
  do {
    j = 0;
    p = arg0;
    do {
      if (i == j) {
        *(f32 *)diag = one;
      } else {
        *p = 0;
      }
      j++;
      p++;
    } while (j < 4);
    diag += 5;
    i++;
    arg0 += 4;
  } while (i < 4);
}

void func_game_E0098910_98510(s32 *out) {
    f32 m[4][4];
    s32 *w;
    s32 *q;
    s32 i, j;
    s32 k, l;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (i == j) {
                m[i][i] = 1.0f;
            } else {
                m[i][j] = 0.0f;
            }
        }
    }

    w = out;
    q = out + 8;
    for (k = 0; k < 4; k++) {
        for (l = 0; l < 2; l++) {
            s32 v0 = m[k][l * 2] * 65536.0f;
            s32 v1 = m[k][l * 2 + 1] * 65536.0f;

            *w++ = (v0 & 0xFFFF0000) | ((u32)v1 >> 16);
            *q++ = ((v0 << 16) & 0xFFFF0000) | (v1 & 0xFFFF);
        }
    }
}

