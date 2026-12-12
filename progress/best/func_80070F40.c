/* identical to func_80033C20 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern u32 func_80071160(void);
extern void func_80071180(s32);
extern u32 func_800763C0(u32);
extern s32 func_80075460(s32,s32*);
extern s32 func_800794E0(s32,s32);
extern void osWritebackDCache(s32,s32);
extern void osInvalICache(s32,s32);
extern void func_800769C0(void);
extern void func_80075500(s32,u32*);
extern u64 func_8006E000(u64,u64);
extern void bzero(void*,s32);
typedef struct {u32 a,b,c,d;} VectorCode;
extern VectorCode func_80072B60;
extern s32 D_80000300,D_8000030C,D_8000031C;
extern u64 D_8008C820;
extern s32 D_8008C828;
extern u8 D_800D5702[];

void func_80070F40(void) {
 s32 pifStatus; u32 ramSize=0;
 *(s32*)(D_800D5702+0x7cda)=1; func_80071180(func_80071160()|0x20000000);
 func_800763C0(0x1000800);
 do {} while(func_80075460(0x1fc007fc,&pifStatus));
 do {} while(func_800794E0(0x1fc007fc,pifStatus|8));
 *(VectorCode*)0x80000000=func_80072B60;
 *(VectorCode*)0x80000080=func_80072B60;
 *(VectorCode*)0x80000100=func_80072B60;
 *(VectorCode*)0x80000180=func_80072B60;
 osWritebackDCache(0x80000000,0x190); osInvalICache(0x80000000,0x190);
 func_800769C0(); func_80075500(4,&ramSize);
 ramSize &= 0xfffffff0; if(ramSize) D_8008C820=ramSize; D_8008C820=func_8006E000(D_8008C820*3,4); if(!D_8000030C) bzero(&D_8000031C,0x40);
 if(!D_80000300) D_8008C828=0x2f5b2d2;
 else if(D_80000300==2) D_8008C828=0x2e6025c;
 else D_8008C828=0x2e6d354;
}
