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

M2C_UNK func_game_E00A21FC_A1DFC();                            /* extern */
extern s32 D_game_E00A6AB0_A66B0;
extern u8 D_8008F11C[];
extern void func_game_E00A212C_A1D2C(void);
void func_game_E00A205C_A1C5C(void)
{
  void *reg;
  u32 status;
  u32 *saved = (u32 *)(*(u8 **)(D_8008F11C + 0x72A8) + 0x14);

  status = *(volatile u32 *)0xA4600010;
  if (status & 3)
    do
    {
      status = *(volatile u32 *)0xA4600010;
    }
    while (status & 3);
  reg = (void *)0xA5000510;
  *(volatile u32 *)reg = saved[4] | 0x10000000;
  status = *(volatile u32 *)0xA4600010;
  if (status & 3)
    do
    {
      status = *(volatile u32 *)0xA4600010;
    }
    while (status & 3);
  status = saved[4];
  *(volatile u32 *)0xA5000510 = status;
  func_game_E00A212C_A1D2C();
  *(volatile u32 *)0xA4600010 = 2;
  D_game_E00A6AB0_A66B0 |= 0x100401;
}

void func_game_E00A21E0_A1DE0(void) {
    func_game_E00A21FC_A1DFC();
}
