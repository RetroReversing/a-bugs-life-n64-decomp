s32 func_8000C6F8(s32, s32);
void func_8000ECEC();
typedef struct { s16 start; s16 end; s16 cur; s16 count; } Anim;
typedef struct { Anim *p[0x3C]; } Tbl;
extern Tbl D_8008B0C0;
extern Anim *D_801C46A0[];
void func_8006425C(void) {
    s32 i;
    Anim **pp;
    Anim *a;
    
    s32 pad[2];

    
    func_8000C6F8(0x24, 0);
    func_8000C6F8(0x25, 1);
    func_8000C6F8(0x26, 2);
    for (i = 0x7F; i >= 0; i--) {
        D_801C46A0[i] = 0;
    }
    *(Tbl *)D_801C46A0 = D_8008B0C0;
    
    i = 0;
    pp = D_801C46A0;
    do {
        a = *pp;
        i++;
        if (a != 0) {
            s64 v = (u32)a->start; a->cur = v;
            (*pp)->count = 0;
        }
        pp++;
    } while (i < 0x80);
    func_8000ECEC();
}
