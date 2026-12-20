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

s32 func_game_E0097EFC_97AFC();
s32 func_game_E0099B30_99730();
extern u8 D_game_E00E6910_E6510[];
/* Busy-waits until the flag of either of the two 0x1228-byte data banks becomes nonzero. */ void func_game_E0095AC0_956C0(void) {
    s32 bankIndex;
    s32 byteOffset;

    do {
        bankIndex = 0;
        byteOffset = 0;
loop_2:
        if (*(D_game_E00E6910_E6510 + byteOffset) == 0) {
            bankIndex += 1;
            byteOffset += 0x1228;
            if (bankIndex < 2) {
                goto loop_2;
            }
        }
    } while (bankIndex != 2);
}

extern s8 D_game_E00A6A90_A6690;
extern u8 D_game_E00A6A91_A6691, D_game_E00E6910_E6510[];
extern s32 D_game_E00E7B6C_E776C, D_game_E00E7B74_E7774[], D_game_E00E7B7C_E777C, D_game_E0134EF4_134AF4;
extern void (*D_game_E00EA06C_E9C6C)(s32);
void func_game_E0094FF0_94BF0();
void func_game_E00912A4_90EA4(void);
void func_game_E0097D98_97998();
void func_game_E00912EC_90EEC();
void func_game_E0095B00_95700(s32 slot, s32 expectedSlot) {
    s32 pass, bankIndex, slotOffset;
    s32 *bankPtr;

    for (pass = 0; pass < 2; pass++) {
        func_game_E0094FF0_94BF0(pass, expectedSlot);
        expectedSlot = 2;
    }
again:
    slot = 0;
    slotOffset = 0;
scan:
    if (D_game_E00E6910_E6510[slotOffset]) goto checked;
    slot++;
    slotOffset += 0x1228;
    if (slot < 2) goto scan;
checked:
    if (slot != expectedSlot) goto again;
    D_game_E00A6A90_A6690 = 0;
    func_game_E00912A4_90EA4();
    D_game_E0134EF4_134AF4 = 0;
    func_game_E0097D98_97998();
    func_game_E00912EC_90EEC();
    if (D_game_E00E7B6C_E776C && D_game_E00A6A91_A6691) D_game_E00EA06C_E9C6C(D_game_E00E7B6C_E776C);
    if (D_game_E00E7B7C_E777C & 1) {
        bankPtr = D_game_E00E7B74_E7774;
        for (bankIndex = 0; bankIndex < 2; bankIndex++) D_game_E00EA06C_E9C6C(*bankPtr++);
    }
}

/* Enqueues a DMA request, then sends a blocking message to the given message queue. */ void func_game_E0095C8C_9588C(s32 request, s32 dmaArg, s32 arg2, s32 msgQueue) {
    func_game_E0097EFC_97AFC(dmaArg, request);
    func_game_E0099B30_99730(msgQueue, 0, 1);
}
