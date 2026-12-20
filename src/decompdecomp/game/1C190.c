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

M2C_UNK func_game_E0026BE0_267E0();                            /* extern */
void func_game_E001C590_1C190(void) {
    func_game_E0026BE0_267E0();
}

void func_game_E001C7E8_1C3E8(void) {
    M2C_UNK func_game_E0016850_16450();
    M2C_UNK func_game_E0016E6C_16A6C();
    M2C_UNK func_game_E001A44C_1A04C();
    M2C_UNK func_game_E001B144_1AD44();
    M2C_UNK func_game_E001CB70_1C770();
    M2C_UNK func_game_E001F620_1F220();
    M2C_UNK func_game_E0020984_20584();
    M2C_UNK func_game_E0024FB4_24BB4();
    M2C_UNK func_game_E00253B0_24FB0();
    M2C_UNK func_game_E0025530_25130();
    M2C_UNK func_game_E0025B48_25748(M2C_UNK);
    M2C_UNK func_game_E0025D08_25908();
    M2C_UNK func_game_E00264E0_260E0();
    M2C_UNK func_game_E00280EC_27CEC(s32, s32);
    M2C_UNK func_game_E0028160_27D60();
    M2C_UNK func_game_E0028920_28520();
    M2C_UNK func_game_E002A260_29E60();
    s32 func_game_E0080C20_80820();
    extern s32 D_game_E0028614_28214;
    extern f64 D_game_E00A9430_A9030;
    extern f32 D_game_E00AF050_AEC50;
    extern s32 D_game_E00F8820_F8420;
    extern s32 D_game_E00FD9B0_FD5B0;
    extern s32 D_game_E0128AF4_1286F4;
    extern s32 D_game_E01305EC_1301EC;
    extern s32 D_game_E0131B24_131724;
    f64 var_f2;
    s32 temp_v0;

    D_game_E00F8820_F8420 = 0;
    func_game_E00253B0_24FB0();
    func_game_E001CB70_1C770();
    func_game_E0028160_27D60();
    func_game_E0028920_28520();
    func_game_E001F620_1F220();
    func_game_E0016850_16450();
    func_game_E0020984_20584();
    func_game_E001A44C_1A04C();
    func_game_E001B144_1AD44();
    func_game_E0024FB4_24BB4();
    func_game_E0016E6C_16A6C();
    func_game_E0025530_25130();
    func_game_E0025B48_25748(0);
    func_game_E0025D08_25908();
    func_game_E002A260_29E60();
    func_game_E00264E0_260E0();
    func_game_E00280EC_27CEC(D_game_E0131B24_131724, D_game_E01305EC_1301EC);
    func_game_E00280EC_27CEC(D_game_E01305EC_1301EC, D_game_E00FD9B0_FD5B0);
    func_game_E00280EC_27CEC(D_game_E00FD9B0_FD5B0, D_game_E0128AF4_1286F4);
    D_game_E0028614_28214 = 0;
    temp_v0 = func_game_E0080C20_80820();
    var_f2 = (f64) temp_v0;
    if (temp_v0 < 0) {
        var_f2 += D_game_E00A9430_A9030;
    }
    D_game_E00AF050_AEC50 = (f32) var_f2;
}

