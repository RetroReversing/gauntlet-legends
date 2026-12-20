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

extern f64 D_game_E00ACCF8_AC8F8, D_game_E00ACD00_AC900, D_game_E00ACD08_AC908, D_game_E00ACD10_AC910, D_game_E00ACD18_AC918, D_game_E00ACD20_AC920, D_game_E00ACD28_AC928, D_game_E00ACD38_AC938, D_game_E00ACD40_AC940;
extern f32 D_game_E00ACD30_AC930, D_game_E00ACE50_ACA50;
f32 func_game_E0098F10_98B10(f32 x) {
 double dx, xsq, poly, dn, result;
 int n, ix, xpt;
 ix=*(int *)&x;
 xpt=ix>>22;
 xpt &=0x1ff;
 if(xpt<255) {
 dx=x;
 if(xpt>=230) {
 xsq=dx*dx;
 poly=(((D_game_E00ACD10_AC910*xsq+D_game_E00ACD08_AC908)*xsq+D_game_E00ACD00_AC900)*xsq+D_game_E00ACCF8_AC8F8);
 result=dx+((dx*xsq)*poly);
 return result;
 }
 return x;
 }
 if(xpt<310) {
 dx=x;
 dn=dx*D_game_E00ACD18_AC918;
 if(0<=dn) n=dn+D_game_E00ACD38_AC938; else n=dn-D_game_E00ACD40_AC940;
 dn=n;
 dx-=dn*D_game_E00ACD20_AC920;
 dx-=dn*D_game_E00ACD28_AC928;
 xsq=dx*dx;
 poly=(((D_game_E00ACD10_AC910*xsq+D_game_E00ACD08_AC908)*xsq+D_game_E00ACD00_AC900)*xsq+D_game_E00ACCF8_AC8F8);
 result=dx+((dx*xsq)*poly);
 if((n&1)==0) return result; else return -(float)result;
 }
 if(x!=x) return D_game_E00ACE50_ACA50;
 return D_game_E00ACD30_AC930;
}
