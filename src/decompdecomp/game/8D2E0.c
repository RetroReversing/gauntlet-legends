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

M2C_UNK func_game_E00919A0_915A0();                            /* extern */
extern s8 D_game_E0105630_105230;
s32 func_game_E00899D8_895D8();                                /* extern */
s32 func_game_E008DD30_8D930(s32 arg0) {
    s32 var_v0;

    var_v0 = arg0;
    if (func_game_E00899D8_895D8() == -1) { goto __repair_guard_body; }
return var_v0;
__repair_guard_body: {
        return -1;
    }
}

extern char D_game_E0139D90_139990[];
/* Returns the s16 entry of D_game_E0139D90_139990 for the slot index (low 4 bits). */ s16 func_game_E008DD68_8D968(s32 slot) { return *(s16 *)(D_game_E0139D90_139990 + ((slot & 0xF) * 2)); }

s32 func_game_E00912A4_90EA4();
s32 func_game_E00912EC_90EEC();
s16 func_game_E008DD80_8D980(s32 arg0, u16 arg1) {
    s32 __repair_index;
    u16 temp_s1;

    __repair_index = arg0 & 0xF;
    func_game_E00912A4_90EA4();
    temp_s1 = ((u16 *) D_game_E0139D90_139990)[__repair_index];
    ((u16 *) D_game_E0139D90_139990)[__repair_index] = arg1;
    func_game_E00912EC_90EEC();
    return (s16) temp_s1;
}

M2C_UNK func_game_E00912A4_90EA4();                            /* extern */
M2C_UNK func_game_E00912EC_90EEC();                            /* extern */
M2C_UNK func_game_E0094100_93D00(s32, s32, s32);               /* extern */
extern u8 gWorkerThreadActive;
/* Starts a channel ramp under the worker lock; does nothing if the worker thread is inactive. */ void func_game_E008DF34_8DB34(s32 channel, s32 target, s32 duration) {
    if (gWorkerThreadActive != 0) {
        func_game_E00912A4_90EA4();
        func_game_E0094100_93D00(channel & 0xFF, target & 0xFFFF, duration & 0xFF);
        func_game_E00912EC_90EEC();
    }
}

M2C_UNK func_game_E0093D14_93914(s32, s32, s32, M2C_UNK, s32); /* extern */
/* Ramps one sound channel under the worker lock, if the sound worker thread is running. */ void func_game_E008DF98_8DB98(s32 channel, s32 duration, s32 target) {
    if (gWorkerThreadActive != 0) {
        func_game_E00912A4_90EA4();
        func_game_E0093D14_93914(channel & 0xFF, duration & 0xFFFF, target & 0xFF, 0, 0);
        func_game_E00912EC_90EEC();
    }
}

s32 func_game_E00912A4_90EA4();                            /* extern */
s32 func_game_E00912EC_90EEC();                            /* extern */
s32 func_game_E0093D14_93914(s32, s32, s32, s32, s32); /* extern */
void func_game_E008E004_8DC04(s32 channel, s32 id, s32 setParam15, s32 setParam16) {
    if (gWorkerThreadActive != 0) {
        func_game_E00912A4_90EA4();
        if (setParam15 & 0xFF) {
            func_game_E0093D14_93914(channel & 0xFF, id & 0xFFFF, 0x15, 0, 0);
        }
        if (setParam16 & 0xFF) {
            func_game_E0093D14_93914(channel & 0xFF, id & 0xFFFF, 0x16, 0, 0);
        }
        func_game_E00912EC_90EEC();
    }
}

void func_game_E008E0A4_8DCA4(s8 arg0) {
    D_game_E0105630_105230 = arg0;
}

M2C_UNK func_game_E009183C_9143C();                            /* extern */
extern u8 D_game_E00A6A80_A6680;
void func_game_E008E0B0_8DCB0(void) {
    if (D_game_E00A6A80_A6680 != 0) {
        func_game_E009183C_9143C();
    }
}

void func_game_E008E0D8_8DCD8(void) {
    M2C_UNK func_game_E0091858_91458();
    if (D_game_E00A6A80_A6680 != 0) {
        func_game_E00912A4_90EA4();
        func_game_E0091858_91458();
        func_game_E00912EC_90EEC();
    }
}

void func_game_E008E15C_8DD5C(void) {
    func_game_E00919A0_915A0();
}
