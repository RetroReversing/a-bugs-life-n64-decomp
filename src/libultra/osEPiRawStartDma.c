#include "decompdecomp_sync_238a5dff092c142cdd41.h"
#line 1 "func.c"
extern u8 *piDomainLastRecord[]; extern s32 D_A4600000; extern s32 osVirtualToPhysical(void*);

/* Starts a PI DMA for the device record dev. dev[9] is the domain; dev[5..8] are the
 * timing bytes and dev[12..15] the cart address. piDomainLastRecord[domain] caches the
 * last record programmed for that domain, and the timing registers are only rewritten
 * when a byte changed. Then the DRAM address, cart address and length are written
 * (write for direction 0, read for direction 1). Returns 0, or -1 for a bad direction. */
s32 osEPiRawStartDma(u8 *dev,s32 direction,s32 cartFlags,void *dram,s32 size){
u32 domain;u8 *old;u32 value;volatile u32 *reg;
if(*(volatile u32*)0xa4600010&3)do{}while(*(volatile u32*)0xa4600010&3);
domain=dev[9];old=piDomainLastRecord[domain];
if(old!=dev){
 if(domain==0){
 if(old[5]!=dev[5])*(volatile u32*)0xa4600014=dev[5];
 if(old[6]!=dev[6])*(volatile u32*)0xa460001c=dev[6];
 if(old[7]!=dev[7])*(volatile u32*)0xa4600020=dev[7]; value=old[8];old=(u8 *)(u32)dev[8];if(value!=(u32)old){reg=(volatile u32*)0xa4600018;goto writeTiming;}
 }else{
 if(old[5]!=dev[5])*(volatile u32*)0xa4600024=dev[5];
 if(old[6]!=dev[6])*(volatile u32*)0xa460002c=dev[6];
 if(old[7]!=dev[7])*(volatile u32*)0xa4600030=dev[7];
 value=old[8];old=(u8 *)(u32)dev[8];if(value!=(u32)old){reg=(volatile u32*)0xa4600028;goto writeTiming;}
 }
 goto done;
 writeTiming:*reg=(u32)old;
 done:piDomainLastRecord[domain]=dev;
}
*(volatile u32*)0xa4600000=osVirtualToPhysical(dram);
*(volatile u32*)0xa4600004=(*(u32*)(dev+12)|cartFlags)&0x1fffffff;
{ volatile u32 *tail;
switch(direction){case 0:tail=(volatile u32*)0xa460000c;break;case 1:tail=(volatile u32*)0xa4600008;break;default:return -1;}
*tail=size-1;return 0; }
}
