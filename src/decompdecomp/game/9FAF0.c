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

M2C_UNK func_game_E009FEF0_9FAF0(s32, s32, M2C_UNK, u8 *, s32); /* extern */
u16 func_game_E00A02B0_9FEB0(u8 *arg0, s32 arg1) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < arg1; i++) {
        sum += *arg0++;
        sum &= 0xFFFF;
    }
    return sum;
}

/* Sums the 14 halfwords of data into *sum and their one's complements into *inv_sum. */ s32 func_game_E00A02E8_9FEE8(u16 *data, u16 *sum, u16 *inv_sum) {
    char *p;
    u16 word;
    u32 end;

    p = data;
    end = p + 0x1C;
    *inv_sum = 0;
    *sum = 0;
    do {
        word = *(u16 *)p;
        *sum += word;
        p += 2;
        *inv_sum += ~word;
    } while ((u32) p < end);
    return 0;
}

void func_game_E00A0CEC_A08EC(void *arg0) {
    u8 __repair_fill_buffer[32];
    s32 __repair_fill_index;

    __repair_fill_index = 0;
    do {
        __repair_fill_buffer[__repair_fill_index] = M2C_FIELD(arg0, u8 *, 101);
        __repair_fill_index += 1;
    } while (__repair_fill_index < 32);
    func_game_E009FEF0_9FAF0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 1024, __repair_fill_buffer, 0);
}
