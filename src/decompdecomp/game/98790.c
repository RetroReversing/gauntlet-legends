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

extern void func_game_E00988C0_984C0(float matrix[4][4]);
extern float func_game_E0098040_97C40(float angle);
extern float func_game_E0098F10_98B10(float angle);
void func_game_E0098B90_98790(float matrix[4][4], unsigned short *normalization,
                   float field_of_view, float aspect, float near, float far,
                   float scale)
{
    float cotangent;
    int row;
    int column;

    func_game_E00988C0_984C0(matrix);

    field_of_view *= 3.1415926 / 180.0;
    cotangent = func_game_E0098040_97C40(field_of_view / 2.0f) /
                func_game_E0098F10_98B10(field_of_view / 2.0f);

    matrix[0][0] = cotangent / aspect;
    matrix[1][1] = cotangent;
    matrix[2][2] = (near + far) / (near - far);
    matrix[2][3] = -1.0f;
    matrix[3][2] = (2.0f * near * far) / (near - far);
    matrix[3][3] = 0.0f;

    for (row = 0; row < 4; row++) {
        for (column = 0; column < 4; column++) {
            matrix[row][column] *= scale;
        }
    }

    if (normalization != 0) {
        if (near + far <= 2.0) {
            *normalization = 0xFFFF;
        } else {
            *normalization = (unsigned short)((2.0 * 65536.0) / (near + far));
            if (*normalization <= 0) {
                *normalization = 1;
            }
        }
    }
}
