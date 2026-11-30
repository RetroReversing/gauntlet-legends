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

s32 func_game_E0091980_91580();
extern s32 D_game_E00DACDC_DA8DC;
extern s32 D_game_E00DAD40_DA940;
extern s32 D_game_E00DED44_DE944;
extern s32 D_game_E00DF548_DF148;
extern s32 D_game_E00E014C_DFD4C;
extern char D_game_E00E0150_DFD50[];
extern char D_game_E00E0152_DFD52[];
extern s32 D_game_E00E4950_E4550;
s32 func_game_E00912A4_90EA4();
s32 func_game_E00912EC_90EEC();
extern char D_game_E00E4954_E4554[];
extern char D_game_E00E4956_E4556[];
extern char D_game_E00E4958_E4558[];
/* Registers a worker entry by id: reuses a matching slot or appends a new one (max 128), then tags the data block's byte 9 with 0x1F for each flag count. */ s32 func_game_E0088D2C_8892C(s32 id, void *data, s16 flags) {
    s16 temp_s1;
    s16 flagsValue;
    u16 flagsArg;
    s32 offset;
s32 __repair_phase_temp_a2;
    s32 entryCount;
    s32 slot; volatile s32 reserved[4];
    s32 entryId;
s32 __repair_phase_var_v1_2;
    void *dataCursor;

    flagsArg = flags;
    dataCursor = data;
    offset = id;
    entryCount = D_game_E00E4950_E4550;
    slot = 0;
    entryId = offset;
    flagsValue = flagsArg;
    if (entryCount > 0) {
        u32 masked_id = entryId & 0xFFFF;
        offset = 0;
        for (;;) {
            if (*(u16 *)(D_game_E00E4954_E4554 + offset) != masked_id) {
                slot += 1;
                offset += 8;
                if (slot < entryCount) continue;
            }
            break;
        }
    }
    if (slot == D_game_E00E4950_E4550) {
        if (slot < 0x80) {
            s32 entry_offset;
            func_game_E00912A4_90EA4(offset);
            __repair_phase_temp_a2 = flagsValue & 0xFFFF;
            entry_offset = D_game_E00E4950_E4550 * 8;
            *(u16 *)(D_game_E00E4954_E4554 + (unsigned)entry_offset) = entryId;
            *(u16 *)(D_game_E00E4956_E4556 + entry_offset) = flagsValue;
            *(void **)(D_game_E00E4958_E4558 + entry_offset) = dataCursor;
            __repair_phase_var_v1_2 = 0;
            if (__repair_phase_temp_a2 > 0) {
                do {
                    (*(s8 *)((char *)(dataCursor) + 9)) = 0x1F;
                    __repair_phase_var_v1_2 += 1;
                    dataCursor += 0xC;
                } while (__repair_phase_var_v1_2 < __repair_phase_temp_a2);
            }
            D_game_E00E4950_E4550 += 1;
            func_game_E00912EC_90EEC();
            return 1;
        }
    }
    return 0;
}

void func_game_E0089664_89264(void) {
    s32 var_v1;

    var_v1 = 0;
    D_game_E00DACDC_DA8DC = 0;
    D_game_E00DAD40_DA940 = 0;
    D_game_E00DED44_DE944 = 0;
    D_game_E00DF548_DF148 = 0;
    D_game_E00E4950_E4550 = 0;
    D_game_E00E014C_DFD4C = 0;
    do {
        *(s16 *)(D_game_E00E0150_DFD50 + var_v1) = 0;
        *(s16 *)(D_game_E00E0152_DFD52 + var_v1) = 0;
        var_v1 += 4;
    } while (var_v1 < 0x800);
    func_game_E0091980_91580();
}

s32 func_game_E00896DC_892DC(void *arg0, void *arg1) {
    return M2C_FIELD(arg0, u16 *, 4) - M2C_FIELD(arg1, u16 *, 4);
}

s32 func_game_E00896EC_892EC(u16 *arg0, u16 *arg1) {
    return *arg0 - *arg1;
}

s32 func_game_E00896FC_892FC(void *arg0, void *arg1) {
    return M2C_FIELD(arg0, u16 *, 4) - M2C_FIELD(arg1, u16 *, 4);
}

s32 func_game_E008970C_8930C(void *arg0, void *arg1) {
    return M2C_FIELD(arg0, u16 *, 4) - M2C_FIELD(arg1, u16 *, 4);
}

s32 func_game_E008971C_8931C(u16 *arg0, u16 *arg1) {
    return *arg0 - *arg1;
}

