/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f64 D_80084000;
extern s32 D_8008C828;

s32 osAiSetFrequency(s32 arg0) {
    f32 temp_f2;
    f64 var_f2;
    s32 var_a3;
    s32 var_v0;
    s32 var_v0_2;
    u32 var_a2;

    var_f2 = (f64) arg0;
    if (arg0 < 0) {
        var_f2 += D_80084000;
    }
    temp_f2 = ((f32) D_8008C828 / (f32) var_f2) + 0.5f;
    if (temp_f2 >= 2.1474836e9f) {
        var_a2 = (s32) (temp_f2 - 2.1474836e9f) | 0x80000000;
        var_v0_2 = var_a2 < 0x84U;
    } else {
        var_a2 = (u32) (s32) temp_f2;
        var_v0_2 = var_a2 < 0x84U;
    }
    var_v0 = -1;
    if (var_v0_2 == 0) {
        var_a3 = var_a2 / 66;
        if ((u32) (var_a3 & 0xFF) >= 0x11U) {
            var_a3 = 0x10;
        }
        *(volatile s32 *)0xA4500010 = var_a2 - 1;
        *(volatile s32 *)0xA4500014 = (var_a3 & 0xFF) - 1;
        *(volatile s32 *)0xA4500008 = 1;
        var_v0 = (s32) D_8008C828 / (s32) var_a2;
    }
    return var_v0;
}
