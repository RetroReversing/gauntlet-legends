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

s32 func_game_E0098190_97D90(void *a0, s32 a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
s32 func_game_E0098780_98380(void *a0, s32 a1);
extern f64 D_game_E00ACC48_AC848;
extern f64 D_game_E00ACC50_AC850;
extern f64 D_game_E00ACC58_AC858;
extern f64 D_game_E00ACC60_AC860;
extern f64 D_game_E00ACC68_AC868;
extern f64 D_game_E00ACC70_AC870;
extern f64 D_game_E00ACC78_AC878;
extern f64 D_game_E00ACC88_AC888;
extern f64 D_game_E00ACC90_AC890;
extern f32 D_game_E00ACC80_AC880;
extern f32 D_game_E00ACE50_ACA50;
f32 func_game_E0098040_97C40(f32 x) {
    double dx;
    double xsq;
    double poly;
    double dn;
    float xabs;
    int n;
    double result;
    int ix;
    int xpt;

    ix = *(int *)&x;
    xpt = (ix >> 22) & 0x1FF;

    if (xpt < 310) {
        xabs = (0 < x) ? x : -x;
        dx = xabs;

        dn = dx * D_game_E00ACC68_AC868 + D_game_E00ACC88_AC888;
        if (0 <= dn)
            n = dn + D_game_E00ACC88_AC888;
        else
            n = dn - D_game_E00ACC88_AC888;
        dn = n;

        dn -= D_game_E00ACC90_AC890;
        dx -= dn * D_game_E00ACC70_AC870;
        dx -= dn * D_game_E00ACC78_AC878;

        xsq = dx * dx;

        poly = (((D_game_E00ACC60_AC860 * xsq) + D_game_E00ACC58_AC858) * xsq + D_game_E00ACC50_AC850) * xsq + D_game_E00ACC48_AC848;

        result = dx + ((dx * xsq) * poly);

        if ((n & 0x1) == 0)
            return result;
        else
            return -(float)result;
    }

    if (x != x)
        return D_game_E00ACE50_ACA50;
    return D_game_E00ACC80_AC880;
}

void func_game_E0098708_98308(s32 mtx, s32 lookAt, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10) {
    s32 buf[16];

    func_game_E0098190_97D90(buf, lookAt, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    func_game_E0098780_98380(buf, mtx);
}
