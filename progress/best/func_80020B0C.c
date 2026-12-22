/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
/* a branch below leaves the function (its target is before or after what the project filed as this function): it is drafted as a return, so check where this function really starts and ends */
s32 func_8001BB24();

s32 func_80020B0C(s32 arg0, s32 arg1) {
    s32 unset_v0;
    s32 var_v0;

    var_v0 = arg1 < 0x401;
    if (unset_v0 == 0) {
        return func_8001BB24();
    }
    if (var_v0 == 0) {
        var_v0 = 0x801D0000;
    }
    return var_v0;
}
