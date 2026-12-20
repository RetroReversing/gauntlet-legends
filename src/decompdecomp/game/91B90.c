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

extern s32 D_game_E00E52E0_E4EE0;
void func_game_E0091F90_91B90(s32 value, s32 channel, s32 arg2) {
    unsigned int slot = channel;
    if ((slot & 255) == 255) slot = 8;
    *((s32 *)((s8 *)&D_game_E00E52E0_E4EE0 + ((slot & 255) * 4))) = (((unsigned)value << 3) * 3 << 9) / 240;
}

void func_game_E0092008_91C08(void *arg0) {
    M2C_UNK func_game_E0087950_87550(u8, u8, M2C_UNK);
    s32 temp_a1;
    u8 temp_v1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (!(temp_a1 & 0x80000)) {
        if ((M2C_FIELD(arg0, u8 *, 0x98) == 1) && !(temp_a1 & 0x2000)) {
            M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x8C) = (s32) M2C_FIELD(arg0, s32 *, 0x90);
        }
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) (M2C_FIELD(arg0, u8 *, 0xC1) << 0x10);
    }
    temp_v1 = M2C_FIELD(arg0, u8 *, 0x4A);
    if (temp_v1 != 0xFF) {
        func_game_E0087950_87550(temp_v1, M2C_FIELD(arg0, u8 *, 0x4B), 1);
    }
}

s32 func_game_E0092080_91C80(s32, s32, s32);                   /* extern */
s32 func_game_E0087994_87594(s32, s32);                        /* extern */
s32 func_game_E009228C_91E8C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s0 = arg1 & 0xFF;
    if ((temp_s0 == 0xFF) || (temp_s1 = arg2 & 0xFF, ((func_game_E0087994_87594(temp_s0, temp_s1) & 0xFF) == 0)) || (temp_v0 = func_game_E0092080_91C80(arg0 & 0x7F, temp_s0, temp_s1), (temp_v0 == -1))) {
        return -1;
    }
    return temp_v0;
}

M2C_UNK func_game_E0092A04_92604(s32);                         /* extern */
extern s32 D_game_E00EA08C_E9C8C;
extern s32 D_game_E012A840_12A440;
extern s32 D_game_E0133D44_133944;
void func_game_E0093584_93184(void) {
    if (D_game_E00EA08C_E9C8C != 0) {
        D_game_E012A840_12A440 = ((s32) (D_game_E00EA08C_E9C8C * 0x7D00) / (s32) D_game_E0133D44_133944) * 8;
        func_game_E0092A04_92604(D_game_E00EA08C_E9C8C);
    }
}

extern s32 func_game_E00899D8_895D8(void);
extern u8 D_game_E00A6A80_A6680;
extern s32 D_game_E013654C_13614C;
extern s32 D_game_E0136560_136160;
extern s32 D_game_E013659C_13619C;
s32 func_game_E0093BEC_937EC(void) {
    s32 key, found;
    u32 offset;
    found = -1;
    if (D_game_E00A6A80_A6680 != 0) {
        key = func_game_E00899D8_895D8();
        if (key != -1) {
            do {
                { u32 index = (u8)key; offset = (index * 13) << 5; }
                if (*(s32 *)((u8 *)&D_game_E013659C_13619C + offset) == key) {
                    found = 0;
                    *(s32 *)((u8 *)&D_game_E0136560_136160 + offset) |= 8;
                }
                key = *(s32 *)((u8 *)&D_game_E013654C_13614C + offset);
            } while (key != -1);
        }
    }
    return found;
}

extern s32 D_game_E0128500_128100;
extern s32 D_game_E0128504_128104;
extern s32 D_game_E012850C_12810C;
/* Returns the top bit of a 40-byte-stride player entry's first word, or 0 if the entry's state is 4 or its pointer is null. */ s8 func_game_E00940AC_93CAC(s32 playerIndex)
{
  s32 state = playerIndex & 0xff;
  s32 byteOffset = (state * 5) << 3;
  u32 dataPtr;
  u32 flags;
  state = *((u8 *) (((s8 *) (&D_game_E012850C_12810C)) + byteOffset));
  dataPtr = 4;
  if (state == dataPtr)
  {
    goto __shared_return_0;
  }
  dataPtr = *((u32 *) (((s8 *) (&D_game_E0128504_128104)) + byteOffset));
  if (dataPtr == 0)
  {
    __shared_return_0:
    return 0;

  }
  if (dataPtr + dataPtr == 2)
  {
    flags = *((u32 *) (((s8 *) (&D_game_E0128500_128100)) + byteOffset));
    return flags >> 31;
  }
  else
  {
    flags = *((u32 *) (((s8 *) (&D_game_E0128500_128100)) + byteOffset));
    return flags >> 31;
  }
}

extern s8 D_game_E00A6A81_A6681;
void func_game_E00946B4_942B4(void) {
    D_game_E00A6A81_A6681 = 0x2A;
}

