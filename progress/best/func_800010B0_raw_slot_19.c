typedef struct { s16 time[60]; u8 name[60][3]; } Records_10B0;
typedef struct { u32 a, b, c; u32 rest[5]; } Line_10B0;

void func_8005E7FC(s32, s32, s32, s32, s32, s32);
void func_80000DC8_raw_slot_19(s32, char *, s32);
void func_8001CB24(void);
void func_800113D4(void);
extern s16 D_800842EE[][4];
extern s32 D_8009B80C;
extern u16 D_8009BFF0;
extern u16 D_801D87CA;
extern Records_10B0 D_801DCD24;
extern s32 D_801DD414;
extern s32 D_801DDC8C;
extern s32 D_801DDC90;
extern s32 D_801E001C;
extern char func_80002EB8_raw_slot_20[];
extern char func_80003804_raw_slot_20[];

#define BUF (func_80002EB8_raw_slot_20 + 0x618)
#define LINES ((Line_10B0 *)BUF)
extern s32 D_800034C8;
#define COUNT D_800034C8

s32 func_800010B0_raw_slot_19(void) {
    s32 i;
    s32 j;
    s32 t;
    s32 handle;
    s32 total;
    s32 result;
    s32 delay;
    char *text;
    char *msg;

    total = 0;
    result = 0;
    delay = 0;
    text = BUF;
    D_8009B80C = 0;
    do { func_8005E7FC(0x35, 0, 0, -0x68, -1, 0xFFC0FFFF); } while (0);
    for (j = 0; j < 0x820; j++) {
        text[j] = ' ';
    }
    for (j = 0; j < 0x20; j++) {
        (func_80003804_raw_slot_20 + 0x46C)[j] = (func_80002EB8_raw_slot_20 + 0x55C)[j];
        (func_80003804_raw_slot_20 + 0x48C)[j] = (func_80002EB8_raw_slot_20 + 0x57C)[j];
        (func_80003804_raw_slot_20 + 0x4EC)[j] = (func_80002EB8_raw_slot_20 + 0x59C)[j];
    }
    func_80003804_raw_slot_20[0x4B7] = 0x18;
    func_80003804_raw_slot_20[0x4BD] = 0x18;
    func_80003804_raw_slot_20[0x4D7] = 0x19;
    func_80003804_raw_slot_20[0x4DD] = 0x19;
    for (i = 0; i < 60; i++) {
        if (i < 12) {
            j = i + 1;
            LINES[i].a = 0x10426C75;
            LINES[i].b = 0x65202020;
            LINES[i].c = 0x20202020;
        } else if (i < 28) {
            j = i - 11;
            LINES[i].a = 0x1042726F;
            LINES[i].b = 0x6E7A6520;
            LINES[i].c = 0x20202020;
        } else if (i < 44) {
            j = i - 27;
            LINES[i].a = 0x1053696C;
            LINES[i].b = 0x76657220;
            LINES[i].c = 0x20202020;
        } else {
            j = i - 43;
            LINES[i].a = 0x10476F6C;
            LINES[i].b = 0x64202020;
            LINES[i].c = 0x20202020;
        }
        if (j < 10) {
            text[i * 0x20 + 9] = j % 10 + '0';
        } else {
            text[i * 0x20 + 8] = j / 10 + '0';
            text[i * 0x20 + 9] = j % 10 + '0';
        }
        for (j = 12; j < 0x20; j++) {
            text[i * 0x20 + j] = ' ';
        }
        t = D_801DCD24.time[i];
        if (t == 0) {
            text[i * 0x20 + 12] = '-';
            text[i * 0x20 + 13] = '-';
            text[i * 0x20 + 14] = ':';
            text[i * 0x20 + 15] = '-';
            text[i * 0x20 + 16] = '-';
            text[i * 0x20 + 17] = '.';
            text[i * 0x20 + 18] = '-';
        } else {
            text[i * 0x20 + 12] = t / 6000 + '0';
            text[i * 0x20 + 13] = t / 600 - t / 6000 * 10 + '0';
            text[i * 0x20 + 14] = ':';
            text[i * 0x20 + 15] = t / 100 - t / 600 * 6 + '0';
            text[i * 0x20 + 16] = t / 10 - t / 100 * 10 + '0';
            text[i * 0x20 + 17] = '.';
            text[i * 0x20 + 18] = t % 10 + '0';
            text[i * 0x20 + 20] = *(i * 3 + (u8 *)&D_801DCD24 + 0x78);
            text[i * 0x20 + 21] = *(i * 3 + (u8 *)&D_801DCD24 + 0x79);
            text[i * 0x20 + 22] = *(i * 3 + (u8 *)&D_801DCD24 + 0x7A);
            total++;
        }
        t = *(s16 *)((u8 *)D_800842EE + i * 8) * 10;
        text[i * 0x20 + 25] = t / 6000 + '0';
        text[i * 0x20 + 26] = t / 600 - t / 6000 * 10 + '0';
        text[i * 0x20 + 27] = ':';
        text[i * 0x20 + 28] = t / 100 - t / 600 * 6 + '0';
        text[i * 0x20 + 29] = t / 10 - t / 100 * 10 + '0';
        text[i * 0x20 + 30] = 0x11;
    }
    handle = D_801DDC90;
    handle += 0x340;
    msg = BUF;
    func_80000DC8_raw_slot_19(handle, msg, D_801DDC8C);
    COUNT = 0;
    do {
        i = ((s8 *)(func_80002EB8_raw_slot_20 + 0x5D0))[COUNT++];
    } while (i != -1 && COUNT < 0x3D);
    COUNT -= 2;
    if (total >= 10) {
        func_80003804_raw_slot_20[0x505] = total / 10 + '0';
    }
    func_80003804_raw_slot_20[0x508] = '6';
    func_80003804_raw_slot_20[0x509] = '0';
    func_80003804_raw_slot_20[0x506] = total % 10 + '0';
    do {
        func_8001CB24();
        func_800113D4();
        D_8009B80C = 1;
        func_80000DC8_raw_slot_19(handle, msg, D_801DDC8C);
        if (delay == 0) {
            if ((D_801D87CA & 0x10) && D_801E001C > 0) {
                D_801E001C--;
                delay = 4;
            }
            if ((D_801D87CA & 0x40) && D_801E001C < COUNT) {
                D_801E001C++;
                delay = 4;
            }
        } else {
            delay--;
        }
        if ((D_801D87CA & 0x4000) && !(D_8009BFF0 & 0x4000)) {
            result = 1;
        }
        if (((s16)D_801D87CA & 0x8000) && !((s16)D_8009BFF0 & 0x8000)) {
            result = 2;
        }
        if (D_801DD414 + 0x10 < D_801E001C) {
            D_801DD414++;
        }
        if (D_801E001C < D_801DD414) {
            D_801DD414--;
        }
    } while (result == 0);
    return result;
}
