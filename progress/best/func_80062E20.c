typedef struct { s32 m0; s16 m4; s16 pad; s32 m8; s32 mC; } Rec;
extern Rec *D_8009B804;
void func_80062E20(s32 a0, s16 a1, s16 a2, s32 a3, s16 a4, s32 a5, s16 a6) {
    Rec *r = D_8009B804;
    r->m4 = a2;
    r->m0 = (a0 << 16) | (a1 & 0xFFFF);
    r->m8 = (a3 << 16) | (a4 & 0xFFFF);
    r->mC = (a5 << 16) | (a6 & 0xFFFF);
    D_8009B804 = r + 1;
}
