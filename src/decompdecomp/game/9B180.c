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

extern u8 D_game_E0128AF0_1286F0;
extern u8 D_game_E0131B28_131728;
extern s32 D_game_E00A7840_A7440, D_game_E00F88B0_F84B0, D_game_E0131C18_131818, D_game_E013C1B8_13BDB8;
void func_game_E0099520_99120(void *, void *, s32);
s32 func_game_E0099A00_99600(void *, void *, s32);
void func_game_E009B71C_9B31C(s32, s32);
void func_game_E009B7D0_9B3D0(s32);
s32 func_game_E009F8C0_9F4C0(s32, void *);
u64 func_game_E0099620_99220(void);
void func_game_E0099D90_99990(void *, u64, u64, void *, void *);
void func_game_E009F980_9F580(void);
s32 func_game_E009B580_9B180(void *arg0, s32 arg1, s32 arg2) {
 u8 sp20[0x20]; u8 sp40[0x18]; u8 sp58[8]; s32 result;
 u64 t;
 if(D_game_E00A7840_A7440) return 0;
 D_game_E00A7840_A7440=1;
 t=func_game_E0099620_99220();
 if(t < 0x165A0BCULL) {
 func_game_E0099520_99120(sp40,sp58,1);
 func_game_E0099D90_99990(sp20,0x165A0BCULL-t,0,sp40,sp58);
 func_game_E0099A00_99600(sp40,sp58,1);
 }
 D_game_E0128AF0_1286F0=4;
 func_game_E009B7D0_9B3D0(0);
 func_game_E009F8C0_9F4C0(1,&D_game_E00F88B0_F84B0);
 func_game_E0099A00_99600(arg0,sp58,1);
 result=func_game_E009F8C0_9F4C0(0,&D_game_E00F88B0_F84B0);
 func_game_E0099A00_99600(arg0,sp58,1);
 func_game_E009B71C_9B31C(arg1,arg2);
 D_game_E0131B28_131728=0;
 func_game_E009F980_9F580();
 func_game_E0099520_99120(&D_game_E013C1B8_13BDB8,&D_game_E0131C18_131818,1);
 return result;
}
