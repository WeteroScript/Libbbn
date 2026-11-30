/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x003baab0 | FUN_004baab0 */

void FUN_004baab0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003baac4 | FUN_004baac4 */

void FUN_004baac4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x99;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x53;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x8f;
    param_1[1] = param_1[1] ^ 0xffc3978bc98f5399;
    *param_1 = *param_1 ^ 0xffc3978bc98f5399;
    param_1[2] = param_1[2] ^ 0xffc3978bc98f5399;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x003bab28 | FUN_004bab28 */

void FUN_004bab28(long param_1)

{
  FUN_004fa380(*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x003bab34 | FUN_004bab34 */

/* WARNING: Type propagation algorithm not settling */

void FUN_004bab34(long param_1)

{
  byte bVar1;
  void *__ptr;
  byte *pbVar2;
  byte *pbVar3;
  void *pvVar4;
  byte *pbVar5;
  void *pvVar6;
  
  if ((*(byte *)(param_1 + 200) & 1) != 0) {
    free(*(void **)(param_1 + 0xd8));
  }
  pbVar3 = *(byte **)(param_1 + 0xa8);
  if (pbVar3 != (byte *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0xb0);
    pbVar5 = pbVar3;
    if (pbVar2 != pbVar3) {
      do {
        pbVar5 = pbVar2 + -0x18;
        if ((*pbVar5 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar5;
      } while (pbVar5 != pbVar3);
      pbVar5 = *(byte **)(param_1 + 0xa8);
    }
    *(byte **)(param_1 + 0xb0) = pbVar3;
    free(pbVar5);
  }
  if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x68);
  }
  else {
    free(*(void **)(param_1 + 0x98));
    bVar1 = *(byte *)(param_1 + 0x68);
  }
  if ((bVar1 & 1) == 0) {
    pvVar6 = *(void **)(param_1 + 0x50);
  }
  else {
    free(*(void **)(param_1 + 0x78));
    pvVar6 = *(void **)(param_1 + 0x50);
  }
  if (pvVar6 == (void *)0x0) {
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  else {
    pvVar4 = *(void **)(param_1 + 0x58);
    __ptr = pvVar6;
    if (pvVar4 != pvVar6) {
      do {
        pvVar4 = (void *)((long)pvVar4 + -0xe0);
        FUN_0045472c(param_1 + 0x60,pvVar4);
      } while (pvVar4 != pvVar6);
      __ptr = *(void **)(param_1 + 0x50);
    }
    *(void **)(param_1 + 0x58) = pvVar6;
    free(__ptr);
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
                    /* catch() { ... } // from try @ 004bacdc with catch @ 004bac50 */
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x003bac64 | FUN_004bac64 */

undefined8 FUN_004bac64(void)

{
  return 0;
}


/* ELF VA 0x003bac70 | FUN_004bac70 */
/* Ghidra could not produce C. Instructions recovered for this function:
  003bac70  paciasp
  003bac74  stp d13,d12,[sp, #-0x90]!
  003bac78  stp d11,d10,[sp, #0x10]
  003bac7c  stp d9,d8,[sp, #0x20]
  003bac80  stp x29,x30,[sp, #0x30]
  003bac84  stp x28,x27,[sp, #0x40]
  003bac88  stp x26,x25,[sp, #0x50]
  003bac8c  stp x24,x23,[sp, #0x60]
  003bac90  stp x22,x21,[sp, #0x70]
  003bac94  stp x20,x19,[sp, #0x80]
  003bac98  add x29,sp,#0x30
  003bac9c  sub sp,sp,#0x4c0
  003baca0  mrs x8,tpidr_el0
  003baca4  adrp x19,0x967000
  003baca8  str x8,[sp, #0x18]
  003bacac  ldr x8,[x8, #0x28]
  003bacb0  stur x8,[x29, #-0x48]
  003bacb4  ldrb w8,[x19, #0xfc]
  003bacb8  cbz w8,0x004bacc8
  003bacbc  movi d0,#0x0
  003bacc0  bl 0x007ce024
  003bacc4  strb wzr,[x19, #0xfc]
  003bacc8  adrp x8,0x967000
  003baccc  ldr w8,[x8, #0xf8]
  003bacd0  cmp w8,#0x4
  003bacd4  b.le 0x004bad70
  003bacd8  cmp w8,#0x6
  003bacdc  b.le 0x004baef4
  003bace0  cmp w8,#0x7
  003bace4  b.eq 0x004bb3e4
  003bace8  cmp w8,#0x8
  003bacec  b.eq 0x004bb718
  003bacf0  cmp w8,#0x9
  003bacf4  b.ne 0x004bb7c0
  003bacf8  adrp x8,0x963000
  003bacfc  add x8,x8,#0xb8
  003bad00  adrp x20,0x963000
  003bad04  add x20,x20,#0xb0
  003bad08  ldarb w8,[x8]
  003bad0c  tbz w8,#0x0,0x004be194
  003bad10  ldr x0,[x20], #0x20
  003bad14  ldarb w8,[x20]
  003bad18  tbz w8,#0x0,0x004be1c8
  003bad1c  adrp x8,0x963000
  003bad20  ldr x1,[x8, #0xc8]
  003bad24  bl 0x004c8a1c
  003bad28  tbnz w0,#0x0,0x004bb74c
  003bad2c  ldr x8,[sp, #0x18]
  003bad30  ldr x8,[x8, #0x28]
  003bad34  ldur x9,[x29, #-0x48]
  003bad38  cmp x8,x9
  003bad3c  b.ne 0x004c0d88
  003bad40  add sp,sp,#0x4c0
  003bad44  ldp x20,x19,[sp, #0x80]
  003bad48  ldp x22,x21,[sp, #0x70]
  003bad4c  ldp x24,x23,[sp, #0x60]
  003bad50  ldp x26,x25,[sp, #0x50]
  003bad54  ldp x28,x27,[sp, #0x40]
  003bad58  ldp x29,x30,[sp, #0x30]
  003bad5c  ldp d9,d8,[sp, #0x20]
  003bad60  ldp d11,d10,[sp, #0x10]
  003bad64  ldp d13,d12,[sp], #0x90
  003bad68  autiasp
  003bad6c  b 0x003e5c40
  003bad70  cmp w8,#0x2
  003bad74  b.gt 0x004badcc
  003bad78  cmp w8,#0x1
  003bad7c  b.eq 0x004bb038
  003bad80  cmp w8,#0x2
  003bad84  b.ne 0x004bb7c0
  003bad88  ldr x8,[sp, #0x18]
  003bad8c  ldr x8,[x8, #0x28]
  003bad90  ldur x9,[x29, #-0x48]
  003bad94  cmp x8,x9
  003bad98  b.ne 0x004c0d88
  003bad9c  add sp,sp,#0x4c0
  003bada0  ldp x20,x19,[sp, #0x80]
  003bada4  ldp x22,x21,[sp, #0x70]
  003bada8  ldp x24,x23,[sp, #0x60]
  003badac  ldp x26,x25,[sp, #0x50]
  003badb0  ldp x28,x27,[sp, #0x40]
  003badb4  ldp x29,x30,[sp, #0x30]
  003badb8  ldp d9,d8,[sp, #0x20]
  003badbc  ldp d11,d10,[sp, #0x10]
  003badc0  ldp d13,d12,[sp], #0x90
  003badc4  autiasp
  003badc8  b 0x004c0d8c
  003badcc  cmp w8,#0x3
  003badd0  b.eq 0x004bb37c
  003badd4  cmp w8,#0x4
  003badd8  b.ne 0x004bb7c0
  003baddc  adrp x22,0x967000
  003bade0  ldr w23,[x22, #0x17c]
  003bade4  tbnz w23,#0x1f,0x004bb3b4
  003bade8  adrp x19,0x967000
  003badec  add x19,x19,#0x148
  003badf0  mov w9,#0x6db7
  003badf4  ldp x24,x8,[x19]
  003badf8  movk w9,#0xb6db, LSL #16
  003badfc  sub x8,x8,x24
  003bae00  lsr x8,x8,#0x5
  003bae04  mul w8,w8,w9
  003bae08  cmp w23,w8
  003bae0c  b.ge 0x004bb3b4
  003bae10  adrp x8,0x962000
  003bae14  add x8,x8,#0x268
  003bae18  ldarb w8,[x8]
  003bae1c  tbz w8,#0x0,0x004bf35c
  003bae20  adrp x8,0x962000
  003bae24  add x0,sp,#0x3c0
  003bae28  mov w1,#0x30
  003bae2c  ldr x3,[x8, #0x260]
  003bae30  ldr w8,[x22, #0x17c]
  003bae34  mov w2,#0x30
  003bae38  add w4,w8,#0x1
  003bae3c  bl 0x004c88d8
  003bae40  mov w8,#0xe0
  003bae44  umaddl x26,w23,w8,x24
  003bae48  ldr w0,[x26, #0x1c]!
  003bae4c  bl 0x004ca394
  003bae50  mov x1,x0
  003bae54  add x0,sp,#0x3c0
  003bae58  bl 0x004c8a1c
  003bae5c  tbnz w0,#0x0,0x004bb3b4
  003bae60  adrp x9,0x967000
  003bae64  add x9,x9,#0x180
  003bae68  ldrb w8,[x9]
  003bae6c  ldr x9,[x9, #0x8]
  003bae70  lsr x10,x8,#0x1
  003bae74  tst w8,#0x1
  003bae78  csel x9,x10,x9,eq
  003bae7c  cbz x9,0x004baea8
  003bae80  adrp x9,0x967000
  003bae84  add x9,x9,#0x181
  003bae88  tst w8,#0x1
  003bae8c  ldur x10,[x9, #0xf]
  003bae90  ldrb w11,[x9, #0x17]
  003bae94  mov w8,#0x3
  003bae98  csel x0,x9,x10,eq
  003bae9c  cmp w11,#0x0
  003baea0  csinc w1,w8,wzr,ne
  003baea4  bl 0x005649ec
  003baea8  ldr w8,[x26]
  003baeac  adrp x0,0x16f000
  003baeb0  add x0,x0,#0x83a
  003baeb4  cmp w8,#0x5
  003baeb8  b.gt 0x004bd8fc
  003baebc  cmp w8,#0x2
  003baec0  b.gt 0x004bd938
  003baec4  cbz w8,0x004bd9a0
  003baec8  cmp w8,#0x1
  003baecc  b.eq 0x004bda10
  003baed0  cmp w8,#0x2
  003baed4  b.ne 0x004bda7c
  003baed8  adrp x8,0x962000
  003baedc  add x8,x8,#0x2b0
  003baee0  ldarb w8,[x8]
  003baee4  tbz w8,#0x0,0x004bfd2c
  003baee8  adrp x8,0x962000
  003baeec  ldr x0,[x8, #0x2a8]
  003baef0  b 0x004bda7c
  003baef4  cmp w8,#0x5
  003baef8  b.eq 0x004bb6a0
  003baefc  cmp w8,#0x6
  003baf00  b.ne 0x004bb7c0
  003baf04  adrp x8,0x962000
  003baf08  add x8,x8,#0xe00
  003baf0c  ldarb w8,[x8]
  003baf10  tbz w8,#0x0,0x004be15c
  003baf14  adrp x8,0x962000
  003baf18  mov x1,xzr
  003baf1c  ldr x0,[x8, #0xdf8]
  003baf20  bl 0x004c8a1c
  003baf24  tbnz w0,#0x0,0x004bb74c
  003baf28  adrp x8,0x962000
  003baf2c  add x8,x8,#0xe18
  003baf30  adrp x19,0x962000
  003baf34  add x19,x19,#0xe10
  003baf38  ldarb w8,[x8]
  003baf3c  tbz w8,#0x0,0x004be7e8
  003baf40  ldr x0,[x19], #0x20
  003baf44  mov x1,xzr
  003baf48  bl 0x005a58ec
  003baf4c  bl 0x004c4ce4
  003baf50  ldarb w8,[x19]
  003baf54  adrp x20,0x962000
  003baf58  add x20,x20,#0xe28
  003baf5c  tbz w8,#0x0,0x004be874
  003baf60  ldr x0,[x20], #0x20
  003baf64  mov x1,xzr
  003baf68  bl 0x005a58ec
  003baf6c  bl 0x004c75c8
  003baf70  ldarb w8,[x20]
  003baf74  adrp x19,0x962000
  003baf78  add x19,x19,#0xe40
  003baf7c  tbz w8,#0x0,0x004be8a8
  003baf80  ldr x0,[x19], #0x20
  003baf84  mov x1,xzr
  003baf88  bl 0x005a58ec
  003baf8c  add x8,sp,#0x70
  003baf90  add x20,sp,#0x70
  003baf94  bl 0x00444eb0
  003baf98  ldarb w8,[x19]
  003baf9c  tbz w8,#0x0,0x004be8dc
  003bafa0  adrp x8,0x962000
  003bafa4  ldr x19,[x8, #0xe58]
  003bafa8  bl 0x005a543c
  003bafac  adrp x1,0x16d000
  003bafb0  add x1,x1,#0x564
  003bafb4  add x2,x20,#0x98
  003bafb8  mov x0,x19
  003bafbc  mov w3,wzr
  003bafc0  mov w4,wzr
  003bafc4  mov w5,wzr
  003bafc8  mov x6,xzr
  003bafcc  bl 0x005a5f10
  003bafd0  tbz w0,#0x0,0x004bafe8
  003bafd4  ldrb w8,[sp, #0x108]
  003bafd8  eor w8,w8,#0x1
  003bafdc  strb w8,[sp, #0x108]
  003bafe0  add x0,sp,#0x70
  003bafe4  bl 0x00445060
  003bafe8  ldrb w8,[sp, #0xf0]
  003bafec  tbz w8,#0x0,0x004baff8
  003baff0  ldr x0,[sp, #0x100]
  003baff4  bl 0x0086ac1c
  003baff8  ldr x19,[sp, #0xb8]
  003baffc  cbz x19,0x004bbb1c
  003bb000  ldr x8,[sp, #0xc0]
  003bb004  mov x0,x19
  003bb008  cmp x8,x19
  003bb00c  b.eq 0x004bbb14
  003bb010  mov x20,x8
  003bb014  b 0x004bb024
  003bb018  cmp x20,x19
  003bb01c  mov x8,x20
  003bb020  b.eq 0x004bbb10
  003bb024  ldrb w9,[x20, #-0x18]!
  003bb028  tbz w9,#0x0,0x004bb018
  003bb02c  ldur x0,[x8, #-0x8]
  003bb030  bl 0x0086ac1c
  003bb034  b 0x004bb018
  003bb038  adrp x8,0x961000
  003bb03c  add x8,x8,#0x8a8
  003bb040  adrp x20,0x961000
  003bb044  add x20,x20,#0x8a0
  003bb048  ldarb w8,[x8]
  003bb04c  tbz w8,#0x0,0x004be284
  003bb050  ldr x0,[x20], #0x20
  003bb054  ldarb w8,[x20]
  003bb058  tbz w8,#0x0,0x004be2b8
  003bb05c  adrp x8,0x961000
  003bb060  ldr x1,[x8, #0x8b8]
  003bb064  bl 0x004c8a1c
  003bb068  tbnz w0,#0x0,0x004bb74c
  003bb06c  add x8,sp,#0x3c0
  003bb070  bl 0x00446528
  003bb074  ldr x8,[sp, #0x3c8]
  003bb078  ldr x9,[sp, #0x3c0]
  003bb07c  cmp x8,x9
  003bb080  b.eq 0x004bb2b8
  003bb084  orr x24,xzr,#-0x5555555555555556
  003bb088  mov x19,xzr
  003bb08c  mov w22,#0x60
  003bb090  adrp x23,0x175000
  003bb094  add x23,x23,#0x6bb
  003bb098  movk x24,#0xaaab
  003bb09c  adrp x25,0x175000
  003bb0a0  add x25,x25,#0xb29
  003bb0a4  mov w0,w19
  003bb0a8  bl 0x007cbd9c
  003bb0ac  ldr x8,[sp, #0x3c0]
  003bb0b0  nop
  003bb0b4  madd x10,x19,x22,x8
  003bb0b8  ldrb w11,[x10]
  003bb0bc  ldp x8,x9,[x10, #0x48]
  003bb0c0  ldr x12,[x10, #0x10]
  003bb0c4  tst w11,#0x1
  003bb0c8  csinc x20,x12,x10,ne
  003bb0cc  cmp x8,x9
  003bb0d0  b.ne 0x004bb0e8
  003bb0d4  mov x21,x23
  003bb0d8  b 0x004bb100
  003bb0dc  add x8,x8,#0xe0
  003bb0e0  cmp x8,x9
  003bb0e4  b.eq 0x004bb0d4
  003bb0e8  ldrb w10,[x8, #0x18]
  003bb0ec  cbz w10,0x004bb0dc
  003bb0f0  ldr w10,[x8, #0x1c]
  003bb0f4  and w10,w10,#0xfffffff7
  003bb0f8  cbnz w10,0x004bb0dc
  003bb0fc  mov x21,x25
  003bb100  bl 0x005a543c
  003bb104  mov x0,x20
  003bb108  mov x1,x21
  003bb10c  mov x2,xzr
  003bb110  mov w3,wzr
  003bb114  mov w4,wzr
  003bb118  mov w5,wzr
  003bb11c  mov x6,xzr
  003bb120  bl 0x005a5f10
  003bb124  tbz w0,#0x0,0x004bb268
  003bb128  ldr x8,[sp, #0x3c0]
  003bb12c  nop
  003bb130  madd x1,x19,x22,x8
  003bb134  add x0,sp,#0x70
  003bb138  bl 0x0043bfec
  003bb13c  add x0,sp,#0x2e0
  003bb140  add x1,sp,#0x70
  003bb144  bl 0x004c8c48
  003bb148  ldrb w8,[sp, #0x70]
  003bb14c  tbz w8,#0x0,0x004bb158
  003bb150  ldr x0,[sp, #0x80]
  003bb154  bl 0x0086ac1c
  003bb158  ldr q0,[sp, #0x2e0]
  003bb15c  ldr x8,[sp, #0x2f0]
  003bb160  str xzr,[sp, #0x2e8]
  003bb164  str xzr,[sp, #0x2e0]
  003bb168  str q0,[sp, #0x70]
  003bb16c  str x8,[sp, #0x80]
  003bb170  str xzr,[sp, #0x2f0]
  003bb174  add x0,sp,#0x70
  003bb178  add x1,sp,#0x2e0
  003bb17c  mov w2,#0x1
  003bb180  bl 0x004c90b8
  003bb184  ldrb w8,[sp, #0x2e0]
  003bb188  tbz w8,#0x0,0x004bb194
  003bb18c  ldr x0,[sp, #0x2f0]
  003bb190  bl 0x0086ac1c
  003bb194  ldr x20,[sp, #0xb8]
  003bb198  cbz x20,0x004bb248
  003bb19c  ldr x8,[sp, #0xc0]
  003bb1a0  mov x0,x20
  003bb1a4  cmp x8,x20
  003bb1a8  b.eq 0x004bb240
  003bb1ac  sub x21,x8,#0x70
  003bb1b0  b 0x004bb1c4
  003bb1b4  sub x8,x21,#0x70
  003bb1b8  sub x21,x21,#0xe0
  003bb1bc  cmp x8,x20
  003bb1c0  b.eq 0x004bb23c
  003bb1c4  ldrb w8,[x21, #0x38]
  003bb1c8  tbnz w8,#0x0,0x004bb1f0
  003bb1cc  ldrb w8,[x21]
  003bb1d0  tbnz w8,#0x0,0x004bb200
  003bb1d4  ldurb w8,[x21, #-0x18]
  003bb1d8  tbnz w8,#0x0,0x004bb210
  003bb1dc  ldurb w8,[x21, #-0x40]
  003bb1e0  tbnz w8,#0x0,0x004bb220
  003bb1e4  ldurb w8,[x21, #-0x70]
  003bb1e8  tbz w8,#0x0,0x004bb1b4
  003bb1ec  b 0x004bb230
  003bb1f0  ldr x0,[x21, #0x48]
  003bb1f4  bl 0x0086ac1c
  003bb1f8  ldrb w8,[x21]
  003bb1fc  tbz w8,#0x0,0x004bb1d4
  003bb200  ldr x0,[x21, #0x10]
  003bb204  bl 0x0086ac1c
  003bb208  ldurb w8,[x21, #-0x18]
  003bb20c  tbz w8,#0x0,0x004bb1dc
  003bb210  ldur x0,[x21, #-0x8]
  003bb214  bl 0x0086ac1c
  003bb218  ldurb w8,[x21, #-0x40]
  003bb21c  tbz w8,#0x0,0x004bb1e4
  003bb220  ldur x0,[x21, #-0x30]
  003bb224  bl 0x0086ac1c
  003bb228  ldurb w8,[x21, #-0x70]
  003bb22c  tbz w8,#0x0,0x004bb1b4
  003bb230  ldur x0,[x21, #-0x60]
  003bb234  bl 0x0086ac1c
  003bb238  b 0x004bb1b4
  003bb23c  ldr x0,[sp, #0xb8]
  003bb240  str x20,[sp, #0xc0]
  003bb244  bl 0x0086ac1c
  003bb248  ldrb w8,[sp, #0x88]
  003bb24c  tbz w8,#0x0,0x004bb258
  003bb250  ldr x0,[sp, #0x98]
  003bb254  bl 0x0086ac1c
  003bb258  ldrb w8,[sp, #0x70]
  003bb25c  tbz w8,#0x0,0x004bb268
  003bb260  ldr x0,[sp, #0x80]
  003bb264  bl 0x0086ac1c
  003bb268  ldr x8,[sp, #0x3c0]
  003bb26c  nop
  003bb270  madd x8,x19,x22,x8
  003bb274  ldrb w9,[x8, #0x18]
  003bb278  ldr x10,[x8, #0x28]
  003bb27c  add x8,x8,#0x19
  003bb280  tst w9,#0x1
  003bb284  csel x0,x8,x10,eq
  003bb288  mov w1,wzr
  003bb28c  bl 0x005a58f4
  003bb290  bl 0x007f85f4
  003bb294  bl 0x007cc130
  003bb298  ldr x8,[sp, #0x3c8]
  003bb29c  ldr x9,[sp, #0x3c0]
  003bb2a0  add x19,x19,#0x1
  003bb2a4  sub x8,x8,x9
  003bb2a8  asr x8,x8,#0x5
  003bb2ac  mul x8,x8,x24
  003bb2b0  cmp x19,x8
  003bb2b4  b.cc 0x004bb0a4
  003bb2b8  adrp x8,0x961000
  003bb2bc  add x8,x8,#0x8d8
  003bb2c0  ldarb w8,[x8]
  003bb2c4  tbz w8,#0x0,0x004bf09c
  003bb2c8  adrp x8,0x961000
  003bb2cc  ldr x19,[x8, #0x8d0]
  003bb2d0  bl 0x005a543c
  003bb2d4  adrp x1,0x16d000
  003bb2d8  add x1,x1,#0x981
  003bb2dc  mov x0,x19
  003bb2e0  mov x2,xzr
  003bb2e4  mov w3,wzr
  003bb2e8  mov w4,wzr
  003bb2ec  mov w5,wzr
  003bb2f0  mov x6,xzr
  003bb2f4  bl 0x005a5f10
  003bb2f8  tbz w0,#0x0,0x004bd8c0
  003bb2fc  movi v0.2D,#0x0
  003bb300  mov w8,#0x1
  003bb304  str xzr,[sp, #0xa8]
  003bb308  strb w8,[sp, #0xa0]
  003bb30c  strh w8,[sp, #0xb0]
  003bb310  strb w8,[sp, #0xb2]
  003bb314  mov w8,#0xf
  003bb318  stp q0,q0,[sp, #0x80]
  003bb31c  str q0,[sp, #0x70]
  003bb320  str wzr,[sp, #0xa4]
  003bb324  str w8,[sp, #0xb4]
  003bb328  adrp x8,0x961000
  003bb32c  add x8,x8,#0x8f0
  003bb330  stp xzr,xzr,[sp, #0xc0]
  003bb334  str xzr,[sp, #0xb8]
  003bb338  ldarb w8,[x8]
  003bb33c  tbz w8,#0x0,0x004bf714
  003bb340  adrp x8,0x961000
  003bb344  ldr x20,[x8, #0x8e8]
  003bb348  mov x0,x20
  003bb34c  bl 0x008714a0
  003bb350  cmn x0,#0x10
  003bb354  b.cs 0x004bf74c
  003bb358  mov x19,x0
  003bb35c  cmp x0,#0x17
  003bb360  b.cs 0x004bd7c0
  003bb364  lsl w8,w19,#0x1
  003bb368  add x9,sp,#0x50
  003bb36c  orr x21,x9,#0x1
  003bb370  strb w8,[sp, #0x50]
  003bb374  cbnz x19,0x004bd7e0
  003bb378  b 0x004bd7f0
  003bb37c  adrp x8,0x962000
  003bb380  add x8,x8,#0x118
  003bb384  adrp x20,0x962000
  003bb388  add x20,x20,#0x110
  003bb38c  ldarb w8,[x8]
  003bb390  tbz w8,#0x0,0x004be370
  003bb394  ldr x19,[x20], #0x20
  003bb398  ldarb w8,[x20]
  003bb39c  tbz w8,#0x0,0x004be3a4
  003bb3a0  adrp x8,0x962000
  003bb3a4  mov x0,x19
  003bb3a8  ldr x1,[x8, #0x128]
  003bb3ac  bl 0x004c8a1c
  003bb3b0  tbz w0,#0x0,0x004bb81c
  003bb3b4  adrp x8,0x87e000
  003bb3b8  ldr x8,[x8, #0x668]
  003bb3bc  ldr x0,[x8]
  003bb3c0  cbz x0,0x004bb3c8
  003bb3c4  bl 0x0064bb30
  003bb3c8  adrp x8,0x967000
  003bb3cc  add x8,x8,#0xf8
  003bb3d0  mov w9,#0x2
  003bb3d4  mov w10,#0x1
  003bb3d8  str w9,[x8]
  003bb3dc  strb w10,[x8, #0x4]
  003bb3e0  b 0x004bb774
  003bb3e4  adrp x8,0x962000
  003bb3e8  add x8,x8,#0xe78
  003bb3ec  ldarb w8,[x8]
  003bb3f0  tbz w8,#0x0,0x004be448
  003bb3f4  adrp x8,0x962000
  003bb3f8  mov x1,xzr
  003bb3fc  ldr x0,[x8, #0xe70]
  003bb400  bl 0x004c8a1c
  003bb404  tbnz w0,#0x0,0x004bb74c
  003bb408  add x8,sp,#0x3c0
  003bb40c  bl 0x00444b54
  003bb410  add x8,sp,#0x2e0
  003bb414  bl 0x00444eb0
  003bb418  adrp x8,0x962000
  003bb41c  add x8,x8,#0xe90
  003bb420  ldarb w8,[x8]
  003bb424  tbz w8,#0x0,0x004beb68
  003bb428  adrp x8,0x962000
  003bb42c  ldr x0,[x8, #0xe88]
  003bb430  mov x1,xzr
  003bb434  bl 0x005a58ec
  003bb438  adrp x8,0x962000
  003bb43c  add x8,x8,#0xea8
  003bb440  ldarb w8,[x8]
  003bb444  tbz w8,#0x0,0x004becf4
  003bb448  adrp x8,0x962000
  003bb44c  ldr w4,[sp, #0x470]
  003bb450  ldr w5,[sp, #0x474]
  003bb454  ldr x3,[x8, #0xea0]
  003bb458  ldr w6,[sp, #0x478]
  003bb45c  ldr d0,[sp, #0x490]
  003bb460  add x0,sp,#0x70
  003bb464  mov w1,#0x100
  003bb468  mov w2,#0x100
  003bb46c  bl 0x004c88d8
  003bb470  add x0,sp,#0x70
  003bb474  mov x1,xzr
  003bb478  bl 0x007f65b8
  003bb47c  adrp x8,0x962000
  003bb480  add x8,x8,#0xec0
  003bb484  ldarb w8,[x8]
  003bb488  tbz w8,#0x0,0x004bedb0
  003bb48c  adrp x8,0x962000
  003bb490  ldr w4,[sp, #0x480]
  003bb494  ldr w5,[sp, #0x484]
  003bb498  ldr x3,[x8, #0xeb8]
  003bb49c  ldr w6,[sp, #0x488]
  003bb4a0  add x0,sp,#0x70
  003bb4a4  mov w1,#0x100
  003bb4a8  mov w2,#0x100
  003bb4ac  bl 0x004c88d8
  003bb4b0  add x0,sp,#0x70
  003bb4b4  mov w1,wzr
  003bb4b8  bl 0x005a58f4
  003bb4bc  adrp x8,0x962000
  003bb4c0  add x8,x8,#0xed8
  003bb4c4  ldarb w8,[x8]
  003bb4c8  tbz w8,#0x0,0x004bee50
  003bb4cc  adrp x8,0x962000
  003bb4d0  ldr x0,[x8, #0xed0]
  003bb4d4  mov x1,xzr
  003bb4d8  bl 0x005a58ec
  003bb4dc  adrp x8,0x962000
  003bb4e0  add x8,x8,#0xef0
  003bb4e4  ldarb w8,[x8]
  003bb4e8  tbz w8,#0x0,0x004bee88
  003bb4ec  ldr x8,[sp, #0x390]
  003bb4f0  mov w9,#0x3e8
  003bb4f4  ldr x20,[sp, #0x380]
  003bb4f8  ldr x21,[sp, #0x388]
  003bb4fc  ldr d8,[sp, #0x3a8]
  003bb500  mul x1,x8,x9
  003bb504  adrp x8,0x962000
  003bb508  ldr x19,[x8, #0xee8]
  003bb50c  add x0,sp,#0x50
  003bb510  add x22,sp,#0x50
  003bb514  bl 0x004ed0e4
  003bb518  mov x8,#0x400000000000
  003bb51c  ldr x9,[sp, #0x60]
  003bb520  orr x10,x22,#0x1
  003bb524  movk x8,#0x408f, LSL #48
  003bb528  fmov d0,x8
  003bb52c  ldrb w8,[sp, #0x50]
  003bb530  tst w8,#0x1
  003bb534  fdiv d0,d8,d0
  003bb538  csel x6,x10,x9,eq
  003bb53c  add x0,sp,#0x70
  003bb540  mov w1,#0x100
  003bb544  mov w2,#0x100
  003bb548  mov x3,x19
  003bb54c  mov x4,x20
  003bb550  mov x5,x21
  003bb554  bl 0x004c88d8
  003bb558  ldrb w8,[sp, #0x50]
  003bb55c  tbz w8,#0x0,0x004bb568
  003bb560  ldr x0,[sp, #0x60]
  003bb564  bl 0x0086ac1c
  003bb568  add x0,sp,#0x70
  003bb56c  mov x1,xzr
  003bb570  bl 0x007f65b8
  003bb574  adrp x8,0x962000
  003bb578  add x8,x8,#0xf08
  003bb57c  ldarb w8,[x8]
  003bb580  tbz w8,#0x0,0x004bef4c
  003bb584  adrp x8,0x962000
  003bb588  ldr x0,[x8, #0xf00]
  003bb58c  mov x1,xzr
  003bb590  bl 0x005a58ec
  003bb594  add x8,sp,#0x50
  003bb598  bl 0x00445310
  003bb59c  ldp x8,x21,[sp, #0x50]
  003bb5a0  cmp x8,x21
  003bb5a4  b.eq 0x004bbb30
  003bb5a8  mov x25,#0xf7cf
  003bb5ac  ldr x22,[x21, #-0x28]!
  003bb5b0  movk x25,#0xe353, LSL #16
  003bb5b4  mov w23,wzr
  003bb5b8  adrp x24,0x190000
  003bb5bc  add x24,x24,#0x1b4
  003bb5c0  movk x25,#0x9ba5, LSL #32
  003bb5c4  adrp x19,0x962000
  003bb5c8  add x19,x19,#0xf38
  003bb5cc  movk x25,#0x20c4, LSL #48
  003bb5d0  mov w26,#0x3
  003bb5d4  adrp x27,0x962000
  003bb5d8  add x27,x27,#0xf30
  003bb5dc  adrp x28,0x962000
  003bb5e0  ldr w8,[x21, #0x8]
  003bb5e4  ldr x20,[x21]
  003bb5e8  cmp w8,#0x3
  003bb5ec  csel w9,w8,w26,cc
  003bb5f0  cmp w8,#0x0
  003bb5f4  csel w8,wzr,w9,lt
  003bb5f8  add x1,x24,w8, UXTW  #0x4
  003bb5fc  mov w0,wzr
  003bb600  bl 0x007b5864
  003bb604  movi d0,#0x0
  003bb608  bl 0x007cb018
  003bb60c  ldarb w8,[x19]
  003bb610  tbz w8,#0x0,0x004bb66c
  003bb614  sub x8,x22,x20
  003bb618  ldrb w9,[x21, #0x10]
  003bb61c  ldr x10,[x21, #0x20]
  003bb620  lsr x8,x8,#0x3
  003bb624  ldr x0,[x28, #0xf30]
  003bb628  tst w9,#0x1
  003bb62c  umulh x8,x8,x25
  003bb630  lsr x1,x8,#0x4
  003bb634  add x8,x21,#0x11
  003bb638  csel x2,x8,x10,eq
  003bb63c  bl 0x007f65c4
  003bb640  bl 0x007cb0b8
  003bb644  mov w0,#0x1
  003bb648  bl 0x007b597c
  003bb64c  ldr x8,[sp, #0x50]
  003bb650  cmp x21,x8
  003bb654  b.eq 0x004bbadc
  003bb658  cmp w23,#0x1d
  003bb65c  add w23,w23,#0x1
  003bb660  sub x21,x21,#0x28
  003bb664  b.cc 0x004bb5e0
  003bb668  b 0x004bbadc
  003bb66c  mov x0,x19
  003bb670  bl 0x008508d4
  003bb674  cbz w0,0x004bb614
  003bb678  bl 0x004ee844
  003bb67c  adrp x0,0x964000
  003bb680  add x0,x0,#0x349
  003bb684  bl 0x004eea24
  003bb688  mov x0,x27
  003bb68c  adrp x8,0x964000
  003bb690  add x8,x8,#0x349
  003bb694  str x8,[x0], #0x8
  003bb698  bl 0x00850a04
  003bb69c  b 0x004bb614
  003bb6a0  adrp x8,0x962000
  003bb6a4  add x8,x8,#0xdd0
  003bb6a8  adrp x20,0x962000
  003bb6ac  add x20,x20,#0xdc8
  003bb6b0  ldarb w8,[x8]
  003bb6b4  tbz w8,#0x0,0x004be480
  003bb6b8  ldr x0,[x20], #0x20
  003bb6bc  ldarb w8,[x20]
  003bb6c0  tbz w8,#0x0,0x004be4b4
  003bb6c4  adrp x8,0x962000
  003bb6c8  ldr x1,[x8, #0xde0]
  003bb6cc  bl 0x004c8a1c
  003bb6d0  tbnz w0,#0x0,0x004bb74c
  003bb6d4  ldr x8,[sp, #0x18]
  003bb6d8  ldr x8,[x8, #0x28]
  003bb6dc  ldur x9,[x29, #-0x48]
  003bb6e0  cmp x8,x9
  003bb6e4  b.ne 0x004c0d88
  003bb6e8  add sp,sp,#0x4c0
  003bb6ec  ldp x20,x19,[sp, #0x80]
  003bb6f0  ldp x22,x21,[sp, #0x70]
  003bb6f4  ldp x24,x23,[sp, #0x60]
  003bb6f8  ldp x26,x25,[sp, #0x50]
  003bb6fc  ldp x28,x27,[sp, #0x40]
  003bb700  ldp x29,x30,[sp, #0x30]
  003bb704  ldp d9,d8,[sp, #0x20]
  003bb708  ldp d11,d10,[sp, #0x10]
  003bb70c  ldp d13,d12,[sp], #0x90
  003bb710  autiasp
  003bb714  b 0x004c54cc
  003bb718  adrp x8,0x962000
  003bb71c  add x8,x8,#0xf68
  003bb720  adrp x20,0x962000
  003bb724  add x20,x20,#0xf60
  003bb728  ldarb w8,[x8]
  003bb72c  tbz w8,#0x0,0x004be588
  003bb730  ldr x0,[x20], #0x20
  003bb734  ldarb w8,[x20]
  003bb738  tbz w8,#0x0,0x004be5bc
  003bb73c  adrp x8,0x962000
  003bb740  ldr x1,[x8, #0xf78]
  003bb744  bl 0x004c8a1c
  003bb748  tbz w0,#0x0,0x004bba70
  003bb74c  adrp x8,0x87e000
  003bb750  ldr x8,[x8, #0x668]
  003bb754  ldr x0,[x8]
  003bb758  cbz x0,0x004bb760
  003bb75c  bl 0x0064bb30
  003bb760  adrp x8,0x967000
  003bb764  add x8,x8,#0xf8
  003bb768  mov w9,#0x1
  003bb76c  str wzr,[x8]
  003bb770  strb w9,[x8, #0x4]
  003bb774  strb wzr,[x8, #0xa3]
  003bb778  sturh wzr,[x8, #0xa1]
  003bb77c  ldr x8,[sp, #0x18]
  003bb780  ldr x8,[x8, #0x28]
  003bb784  ldur x9,[x29, #-0x48]
  003bb788  cmp x8,x9
  003bb78c  b.ne 0x004c0d88
  003bb790  add sp,sp,#0x4c0
  003bb794  ldp x20,x19,[sp, #0x80]
  003bb798  ldp x22,x21,[sp, #0x70]
  003bb79c  ldp x24,x23,[sp, #0x60]
  003bb7a0  ldp x26,x25,[sp, #0x50]
  003bb7a4  ldp x28,x27,[sp, #0x40]
  003bb7a8  ldp x29,x30,[sp, #0x30]
  003bb7ac  ldp d9,d8,[sp, #0x20]
  003bb7b0  ldp d11,d10,[sp, #0x10]
  003bb7b4  ldp d13,d12,[sp], #0x90
  003bb7b8  autiasp
  003bb7bc  ret
  003bb7c0  adrp x8,0x967000
  003bb7c4  ldrb w8,[x8, #0x1b8]
  003bb7c8  cbnz w8,0x004bcfdc
  003bb7cc  add x8,sp,#0x70
  003bb7d0  bl 0x00445bc8
  003bb7d4  adrp x20,0x967000
  003bb7d8  ldr x19,[x20, #0x1a0]
  003bb7dc  cbz x19,0x004bcfbc
  003bb7e0  adrp x21,0x967000
  003bb7e4  mov x0,x19
  003bb7e8  ldr x8,[x21, #0x1a8]
  003bb7ec  cmp x8,x19
  003bb7f0  b.eq 0x004bcfb4
  003bb7f4  mov x22,x8
  003bb7f8  b 0x004bb808
  003bb7fc  cmp x22,x19
  003bb800  mov x8,x22
  003bb804  b.eq 0x004bcfb0
  003bb808  ldrb w9,[x22, #-0x18]!
  003bb80c  tbz w9,#0x0,0x004bb7fc
  003bb810  ldur x0,[x8, #-0x8]
  003bb814  bl 0x0086ac1c
  003bb818  b 0x004bb7fc
  003bb81c  adrp x8,0x962000
  003bb820  add x8,x8,#0x148
  003bb824  adrp x19,0x962000
  003bb828  add x19,x19,#0x140
  003bb82c  ldarb w8,[x8]
  003bb830  tbz w8,#0x0,0x004be9b8
  003bb834  ldr x0,[x19], #0x20
  003bb838  mov x1,xzr
  003bb83c  bl 0x005a58ec
  003bb840  ldarb w8,[x19]
  003bb844  tbz w8,#0x0,0x004be9ec
  003bb848  adrp x8,0x962000
  003bb84c  ldr x0,[x8, #0x158]
  003bb850  bl 0x005a5484
  003bb854  tbz w0,#0x0,0x004bb8d0
  003bb858  adrp x8,0x962000
  003bb85c  add x8,x8,#0x190
  003bb860  adrp x19,0x962000
  003bb864  add x19,x19,#0x188
  003bb868  ldarb w8,[x8]
  003bb86c  tbz w8,#0x0,0x004bf610
  003bb870  ldr x1,[x19], #0x20
  003bb874  mov w0,wzr
  003bb878  mov w2,wzr
  003bb87c  bl 0x004d64e4
  003bb880  ldarb w8,[x19]
  003bb884  adrp x20,0x962000
  003bb888  add x20,x20,#0x1a0
  003bb88c  tbz w8,#0x0,0x004bf6a8
  003bb890  ldr x1,[x20], #0x20
  003bb894  mov w0,wzr
  003bb898  mov w2,#0x1
  003bb89c  bl 0x004d64e4
  003bb8a0  ldarb w8,[x20]
  003bb8a4  tbz w8,#0x0,0x004bf6dc
  003bb8a8  adrp x8,0x962000
  003bb8ac  mov w0,wzr
  003bb8b0  mov w2,#0x3
  003bb8b4  ldr x1,[x8, #0x1b8]
  003bb8b8  bl 0x004d64e4
  003bb8bc  mov w0,#0x8
  003bb8c0  mov x1,xzr
  003bb8c4  mov w2,wzr
  003bb8c8  bl 0x004d64e4
  003bb8cc  bl 0x005a5534
  003bb8d0  adrp x8,0x962000
  003bb8d4  add x8,x8,#0x1d8
  003bb8d8  adrp x19,0x962000
  003bb8dc  add x19,x19,#0x1d0
  003bb8e0  ldarb w8,[x8]
  003bb8e4  tbz w8,#0x0,0x004bea24
  003bb8e8  ldr x0,[x19], #0x20
  003bb8ec  mov x1,xzr
  003bb8f0  bl 0x005a58ec
  003bb8f4  ldarb w8,[x19]
  003bb8f8  tbz w8,#0x0,0x004bea58
  003bb8fc  adrp x8,0x962000
  003bb900  ldr x0,[x8, #0x1e8]
  003bb904  bl 0x005a5484
  003bb908  tbz w0,#0x0,0x004bb950
  003bb90c  mov w0,#0x1
  003bb910  mov x1,xzr
  003bb914  mov w2,wzr
  003bb918  bl 0x004d64e4
  003bb91c  mov w0,#0x5
  003bb920  mov x1,xzr
  003bb924  mov w2,wzr
  003bb928  bl 0x004d64e4
  003bb92c  mov w0,#0x2
  003bb930  mov x1,xzr
  003bb934  mov w2,wzr
  003bb938  bl 0x004d64e4
  003bb93c  mov w0,#0x7
  003bb940  mov x1,xzr
  003bb944  mov w2,wzr
  003bb948  bl 0x004d64e4
  003bb94c  bl 0x005a5534
  003bb950  adrp x8,0x962000
  003bb954  add x8,x8,#0x208
  003bb958  adrp x19,0x962000
  003bb95c  add x19,x19,#0x200
  003bb960  ldarb w8,[x8]
  003bb964  tbz w8,#0x0,0x004bea90
  003bb968  ldr x0,[x19], #0x20
  003bb96c  mov x1,xzr
  003bb970  bl 0x005a58ec
  003bb974  ldarb w8,[x19]
  003bb978  tbz w8,#0x0,0x004beac4
  003bb97c  adrp x8,0x962000
  003bb980  ldr x0,[x8, #0x218]
  003bb984  bl 0x005a5484
  003bb988  tbz w0,#0x0,0x004bb9b0
  003bb98c  mov w0,#0x3
  003bb990  mov x1,xzr
  003bb994  mov w2,wzr
  003bb998  bl 0x004d64e4
  003bb99c  mov w0,#0x4
  003bb9a0  mov x1,xzr
  003bb9a4  mov w2,wzr
  003bb9a8  bl 0x004d64e4
  003bb9ac  bl 0x005a5534
  003bb9b0  adrp x8,0x962000
  003bb9b4  add x8,x8,#0x238
  003bb9b8  adrp x19,0x962000
  003bb9bc  add x19,x19,#0x230
  003bb9c0  ldarb w8,[x8]
  003bb9c4  tbz w8,#0x0,0x004beafc
  003bb9c8  ldr x0,[x19], #0x20
  003bb9cc  mov x1,xzr
  003bb9d0  bl 0x005a58ec
  003bb9d4  ldarb w8,[x19]
  003bb9d8  tbz w8,#0x0,0x004beb30
  003bb9dc  adrp x8,0x962000
  003bb9e0  ldr x0,[x8, #0x248]
  003bb9e4  bl 0x005a5484
  003bb9e8  tbz w0,#0x0,0x004bb77c
  003bb9ec  mov w0,#0x9
  003bb9f0  mov x1,xzr
  003bb9f4  mov w2,wzr
  003bb9f8  bl 0x004d64e4
  003bb9fc  mov w0,#0xa
  003bba00  mov x1,xzr
  003bba04  mov w2,wzr
  003bba08  bl 0x004d64e4
  003bba0c  mov w0,#0xb
  003bba10  mov x1,xzr
  003bba14  mov w2,wzr
  003bba18  bl 0x004d64e4
  003bba1c  mov w0,#0x6
  003bba20  mov x1,xzr
  003bba24  mov w2,wzr
  003bba28  bl 0x004d64e4
  003bba2c  ldr x8,[sp, #0x18]
  003bba30  ldr x8,[x8, #0x28]
  003bba34  ldur x9,[x29, #-0x48]
  003bba38  cmp x8,x9
  003bba3c  b.ne 0x004c0d88
  003bba40  add sp,sp,#0x4c0
  003bba44  ldp x20,x19,[sp, #0x80]
  003bba48  ldp x22,x21,[sp, #0x70]
  003bba4c  ldp x24,x23,[sp, #0x60]
  003bba50  ldp x26,x25,[sp, #0x50]
  003bba54  ldp x28,x27,[sp, #0x40]
  003bba58  ldp x29,x30,[sp, #0x30]
  003bba5c  ldp d9,d8,[sp, #0x20]
  003bba60  ldp d11,d10,[sp, #0x10]
  003bba64  ldp d13,d12,[sp], #0x90
  003bba68  autiasp
  003bba6c  b 0x005a5534
  003bba70  adrp x25,0x967000
  003bba74  add x25,x25,#0x100
  003bba78  ldrb w8,[x25]
  003bba7c  ldr x9,[x25, #0x8]
  003bba80  lsr x10,x8,#0x1
  003bba84  tst w8,#0x1
  003bba88  csel x8,x10,x9,eq
  003bba8c  cbz x8,0x004bbd98
  003bba90  adrp x8,0x962000
  003bba94  add x8,x8,#0xf98
  003bba98  ldarb w8,[x8]
  003bba9c  tbz w8,#0x0,0x004bf394
  003bbaa0  adrp x8,0x962000
  003bbaa4  ldr x20,[x8, #0xf90]
  003bbaa8  mov x0,x20
  003bbaac  bl 0x008714a0
  003bbab0  cmn x0,#0x10
  003bbab4  b.cs 0x004bf45c
  003bbab8  mov x19,x0
  003bbabc  cmp x0,#0x17
  003bbac0  b.cs 0x004bbc84
  003bbac4  lsl w8,w19,#0x1
  003bbac8  add x9,sp,#0x3c0
  003bbacc  orr x21,x9,#0x1
  003bbad0  strb w8,[sp, #0x3c0]
  003bbad4  cbnz x19,0x004bbca4
  003bbad8  b 0x004bbcb4
  003bbadc  adrp x8,0x962000
  003bbae0  add x8,x8,#0xf50
  003bbae4  ldarb w8,[x8]
  003bbae8  tbz w8,#0x0,0x004bf544
  003bbaec  adrp x8,0x962000
  003bbaf0  ldr x0,[x8, #0xf48]
  003bbaf4  movi d1,#0x0
  003bbaf8  fmov s0,0xbf800000
  003bbafc  mov w1,wzr
  003bbb00  bl 0x0056402c
  003bbb04  tbz w0,#0x0,0x004bbb50
  003bbb08  bl 0x00445460
  003bbb0c  b 0x004bbb50
  003bbb10  ldr x0,[sp, #0xb8]
  003bbb14  str x19,[sp, #0xc0]
  003bbb18  bl 0x0086ac1c
  003bbb1c  ldrb w8,[sp, #0x88]
  003bbb20  tbz w8,#0x0,0x004bb77c
  003bbb24  ldr x0,[sp, #0x98]
  003bbb28  bl 0x0086ac1c
  003bbb2c  b 0x004bb77c
  003bbb30  adrp x8,0x962000
  003bbb34  add x8,x8,#0xf20
  003bbb38  ldarb w8,[x8]
  003bbb3c  tbz w8,#0x0,0x004bf87c
  003bbb40  adrp x8,0x962000
  003bbb44  ldr x0,[x8, #0xf18]
  003bbb48  mov w1,wzr
  003bbb4c  bl 0x005a58f4
  003bbb50  ldr x19,[sp, #0x50]
  003bbb54  cbz x19,0x004bbb98
  003bbb58  ldr x20,[sp, #0x58]
  003bbb5c  mov x0,x19
  003bbb60  cmp x20,x19
  003bbb64  b.ne 0x004bbb78
  003bbb68  b 0x004bbb90
  003bbb6c  sub x20,x20,#0x28
  003bbb70  cmp x20,x19
  003bbb74  b.eq 0x004bbb8c
  003bbb78  ldurb w8,[x20, #-0x18]
  003bbb7c  tbz w8,#0x0,0x004bbb6c
  003bbb80  ldur x0,[x20, #-0x8]
  003bbb84  bl 0x0086ac1c
  003bbb88  b 0x004bbb6c
  003bbb8c  ldr x0,[sp, #0x50]
  003bbb90  str x19,[sp, #0x58]
  003bbb94  bl 0x0086ac1c
  003bbb98  ldrb w8,[sp, #0x360]
  003bbb9c  tbz w8,#0x0,0x004bbba8
  003bbba0  ldr x0,[sp, #0x370]
  003bbba4  bl 0x0086ac1c
  003bbba8  ldr x19,[sp, #0x328]
  003bbbac  cbz x19,0x004bbbf4
  003bbbb0  ldr x8,[sp, #0x330]
  003bbbb4  mov x0,x19
  003bbbb8  cmp x8,x19
  003bbbbc  b.eq 0x004bbbec
  003bbbc0  mov x20,x8
  003bbbc4  b 0x004bbbd4
  003bbbc8  cmp x20,x19
  003bbbcc  mov x8,x20
  003bbbd0  b.eq 0x004bbbe8
  003bbbd4  ldrb w9,[x20, #-0x18]!
  003bbbd8  tbz w9,#0x0,0x004bbbc8
  003bbbdc  ldur x0,[x8, #-0x8]
  003bbbe0  bl 0x0086ac1c
  003bbbe4  b 0x004bbbc8
  003bbbe8  ldr x0,[sp, #0x328]
  003bbbec  str x19,[sp, #0x330]
  003bbbf0  bl 0x0086ac1c
  003bbbf4  ldrb w8,[sp, #0x2f8]
  003bbbf8  tbnz w8,#0x0,0x004bbc28
  003bbbfc  ldrb w8,[sp, #0x458]
  003bbc00  tbnz w8,#0x0,0x004bbc38
  003bbc04  ldrb w8,[sp, #0x440]
  003bbc08  tbnz w8,#0x0,0x004bbc48
  003bbc0c  ldrb w8,[sp, #0x400]
  003bbc10  tbnz w8,#0x0,0x004bbc58
  003bbc14  ldrb w8,[sp, #0x3e0]
  003bbc18  tbnz w8,#0x0,0x004bbc68
  003bbc1c  ldrb w8,[sp, #0x3c8]
  003bbc20  tbz w8,#0x0,0x004bb77c
  003bbc24  b 0x004bbc78
  003bbc28  ldr x0,[sp, #0x308]
  003bbc2c  bl 0x0086ac1c
  003bbc30  ldrb w8,[sp, #0x458]
  003bbc34  tbz w8,#0x0,0x004bbc04
  003bbc38  ldr x0,[sp, #0x468]
  003bbc3c  bl 0x0086ac1c
  003bbc40  ldrb w8,[sp, #0x440]
  003bbc44  tbz w8,#0x0,0x004bbc0c
  003bbc48  ldr x0,[sp, #0x450]
  003bbc4c  bl 0x0086ac1c
  003bbc50  ldrb w8,[sp, #0x400]
  003bbc54  tbz w8,#0x0,0x004bbc14
  003bbc58  ldr x0,[sp, #0x410]
  003bbc5c  bl 0x0086ac1c
  003bbc60  ldrb w8,[sp, #0x3e0]
  003bbc64  tbz w8,#0x0,0x004bbc1c
  003bbc68  ldr x0,[sp, #0x3f0]
  003bbc6c  bl 0x0086ac1c
  003bbc70  ldrb w8,[sp, #0x3c8]
  003bbc74  tbz w8,#0x0,0x004bb77c
  003bbc78  ldr x0,[sp, #0x3d8]
  003bbc7c  bl 0x0086ac1c
  003bbc80  b 0x004bb77c
  003bbc84  orr x22,x19,#0xf
  003bbc88  add x0,x22,#0x1
  003bbc8c  bl 0x0086ab34
  003bbc90  add x8,x22,#0x2
  003bbc94  mov x21,x0
  003bbc98  str x0,[sp, #0x3d0]
  003bbc9c  str x8,[sp, #0x3c0]
  003bbca0  str x19,[sp, #0x3c8]
  003bbca4  mov x0,x21
  003bbca8  mov x1,x20
  003bbcac  mov x2,x19
  003bbcb0  bl 0x008714b0
  003bbcb4  ldrb w8,[x25]
  003bbcb8  ldp x10,x9,[x25, #0x8]
  003bbcbc  strb wzr,[x21, x19]
  003bbcc0  lsr x11,x8,#0x1
  003bbcc4  tst w8,#0x1
  003bbcc8  csinc x1,x9,x25,ne
  003bbccc  csel x2,x11,x10,eq
  003bbcd0  add x0,sp,#0x3c0
  003bbcd4  bl 0x0081b7f0
  003bbcd8  ldr x8,[x0, #0x10]
  003bbcdc  ldr q0,[x0]
  003bbce0  str x8,[sp, #0x80]
  003bbce4  str q0,[sp, #0x70]
  003bbce8  stp xzr,xzr,[x0, #0x8]
  003bbcec  str xzr,[x0]
  003bbcf0  ldrb w8,[sp, #0x3c0]
  003bbcf4  tbz w8,#0x0,0x004bbd00
  003bbcf8  ldr x0,[sp, #0x3d0]
  003bbcfc  bl 0x0086ac1c
  003bbd00  ldrb w8,[sp, #0x70]
  003bbd04  ldr x9,[sp, #0x80]
  003bbd08  add x10,sp,#0x70
  003bbd0c  orr x10,x10,#0x1
  003bbd10  tst w8,#0x1
  003bbd14  csel x0,x10,x9,eq
  003bbd18  mov w1,wzr
  003bbd1c  bl 0x005a58f4
  003bbd20  adrp x8,0x962000
  003bbd24  add x8,x8,#0xfb0
  003bbd28  ldarb w8,[x8]
  003bbd2c  tbz w8,#0x0,0x004bf478
  003bbd30  adrp x8,0x962000
  003bbd34  ldr x0,[x8, #0xfa8]
  003bbd38  movi d1,#0x0
  003bbd3c  fmov s0,0xbf800000
  003bbd40  mov w1,wzr
  003bbd44  bl 0x0056402c
  003bbd48  mov w19,w0
  003bbd4c  tbz w0,#0x0,0x004bbd84
  003bbd50  adrp x8,0x87e000
  003bbd54  ldr x8,[x8, #0x668]
  003bbd58  ldr x0,[x8]
  003bbd5c  cbz x0,0x004bbd64
  003bbd60  bl 0x0064bb30
  003bbd64  adrp x8,0x967000
  003bbd68  add x8,x8,#0xf8
  003bbd6c  mov w9,#0x2
  003bbd70  mov w10,#0x1
  003bbd74  str w9,[x8]
  003bbd78  strb w10,[x8, #0x4]
  003bbd7c  strb wzr,[x8, #0xa3]
  003bbd80  sturh wzr,[x8, #0xa1]
  003bbd84  ldrb w8,[sp, #0x70]
  003bbd88  tbz w8,#0x0,0x004bbd94
  003bbd8c  ldr x0,[sp, #0x80]
  003bbd90  bl 0x0086ac1c
  003bbd94  tbnz w19,#0x0,0x004bb77c
  003bbd98  add x8,sp,#0x20
  003bbd9c  bl 0x004455f8
  003bbda0  ldp x8,x22,[sp, #0x20]
  003bbda4  cmp x22,x8
  003bbda8  b.eq 0x004bcef0
  003bbdac  add x8,sp,#0x50
  003bbdb0  add x21,sp,#0x3c0
  003bbdb4  mov w19,wzr
  003bbdb8  orr x8,x8,#0x2
  003bbdbc  orr x9,x21,#0x1
  003bbdc0  add x27,sp,#0x2e0
  003bbdc4  str x8,[sp]
  003bbdc8  add x8,sp,#0x38
  003bbdcc  adrp x26,0x963000
  003bbdd0  add x26,x26,#0x40
  003bbdd4  orr x8,x8,#0x1
  003bbdd8  adrp x28,0x963000
  003bbddc  add x28,x28,#0x38
  003bbde0  stp x8,x9,[sp, #0x8]
  003bbde4  adrp x8,0x166000
  003bbde8  adrp x9,0x164000
  003bbdec  ldr d11,[x8, #0x8d8]
  003bbdf0  adrp x8,0x167000
  003bbdf4  ldr d12,[x9, #0x878]
  003bbdf8  ldr d13,[x8, #0xf40]
  003bbdfc  mov w20,#0x1
  003bbe00  ldur w8,[x22, #-0x38]
  003bbe04  sub x23,x22,#0x48
  003bbe08  cmp w8,#0x2
  003bbe0c  b.gt 0x004bbe50
  003bbe10  cbz w8,0x004bbe94
  003bbe14  cmp w8,#0x1
  003bbe18  b.ne 0x004bcd08
  003bbe1c  adrp x24,0x962000
  003bbe20  add x24,x24,#0xfc0
  003bbe24  add x0,x24,#0x8
  003bbe28  ldarb w8,[x0]
  003bbe2c  tbnz w8,#0x0,0x004bbedc
  003bbe30  bl 0x008508d4
  003bbe34  cbz w0,0x004bce60
  003bbe38  bl 0x004ef5ac
  003bbe3c  adrp x26,0x964000
  003bbe40  add x26,x26,#0x4c7
  003bbe44  mov x0,x26
  003bbe48  bl 0x004ef7a4
  003bbe4c  b 0x004bce54
  003bbe50  cmp w8,#0x3
  003bbe54  b.eq 0x004bbec8
  003bbe58  cmp w8,#0x4
  003bbe5c  b.ne 0x004bcd08
  003bbe60  adrp x24,0x962000
  003bbe64  add x24,x24,#0xff0
  003bbe68  add x0,x24,#0x8
  003bbe6c  ldarb w8,[x0]
  003bbe70  tbnz w8,#0x0,0x004bbedc
  003bbe74  bl 0x008508d4
  003bbe78  cbz w0,0x004bce60
  003bbe7c  bl 0x004efa54
  003bbe80  adrp x26,0x964000
  003bbe84  add x26,x26,#0x74d
  003bbe88  mov x0,x26
  003bbe8c  bl 0x004efc50
  003bbe90  b 0x004bce54
  003bbe94  adrp x24,0x963000
  003bbe98  add x24,x24,#0x8
  003bbe9c  add x0,x24,#0x8
  003bbea0  ldarb w8,[x0]
  003bbea4  tbnz w8,#0x0,0x004bbedc
  003bbea8  bl 0x008508d4
  003bbeac  cbz w0,0x004bce60
  003bbeb0  bl 0x004efc7c
  003bbeb4  adrp x26,0x964000
  003bbeb8  add x26,x26,#0x668
  003bbebc  mov x0,x26
  003bbec0  bl 0x004efe7c
  003bbec4  b 0x004bce54
  003bbec8  adrp x24,0x962000
  003bbecc  add x24,x24,#0xfd8
  003bbed0  add x0,x24,#0x8
  003bbed4  ldarb w8,[x0]
  003bbed8  tbz w8,#0x0,0x004bce38
  003bbedc  ldr x24,[x24]
  003bbee0  cbz x24,0x004bcd08
  003bbee4  ldr w0,[x23]
  003bbee8  bl 0x007cbd9c
  003bbeec  ldur w8,[x22, #-0x38]
  003bbef0  sub w8,w8,#0x3
  003bbef4  cmp w8,#0x1
  003bbef8  b.hi 0x004bbf30
  003bbefc  adrp x8,0x963000
  003bbf00  add x8,x8,#0x28
  003bbf04  ldarb w8,[x8]
  003bbf08  tbz w8,#0x0,0x004bcdf0
  003bbf0c  adrp x8,0x963000
  003bbf10  ldur w5,[x22, #-0x34]
  003bbf14  ldr x3,[x8, #0x20]
  003bbf18  add x0,sp,#0x70
  003bbf1c  mov w1,#0x26c
  003bbf20  mov w2,#0x26c
  003bbf24  mov x4,x24
  003bbf28  bl 0x004c88d8
  003bbf2c  b 0x004bbf98
  003bbf30  ldurb w8,[x22, #-0x30]
  003bbf34  ldp x10,x9,[x22, #-0x28]
  003bbf38  sub x12,x22,#0x2f
  003bbf3c  lsr x11,x8,#0x1
  003bbf40  tst w8,#0x1
  003bbf44  csel x0,x12,x9,eq
  003bbf48  csel x1,x11,x10,eq
  003bbf4c  add x8,sp,#0x3c0
  003bbf50  mov w2,#0x78
  003bbf54  bl 0x00460168
  003bbf58  ldrb w8,[sp, #0x3c0]
  003bbf5c  ldr x9,[sp, #0x3d0]
  003bbf60  tst w8,#0x1
  003bbf64  ldr x8,[sp, #0x10]
  003bbf68  csel x5,x8,x9,eq
  003bbf6c  add x0,sp,#0x70
  003bbf70  mov w1,#0x26c
  003bbf74  mov w2,#0x26c
  003bbf78  adrp x3,0x16c000
  003bbf7c  add x3,x3,#0xcc7
  003bbf80  mov x4,x24
  003bbf84  bl 0x004c88d8
  003bbf88  ldrb w8,[sp, #0x3c0]
  003bbf8c  tbz w8,#0x0,0x004bbf98
  003bbf90  ldr x0,[sp, #0x3d0]
  003bbf94  bl 0x0086ac1c
  003bbf98  bl 0x00563ea8
  003bbf9c  fmov s8,s0
  003bbfa0  bl 0x007cdad4
  003bbfa4  fmov s9,s0
  003bbfa8  bl 0x007c8878
  003bbfac  fmov s10,s0
  003bbfb0  bl 0x007b568c
  003bbfb4  fadd s0,s9,s10
  003bbfb8  ldr s1,[x0, #0x4c]
  003bbfbc  fsub s0,s0,s8
  003bbfc0  fsub s0,s0,s1
  003bbfc4  bl 0x007cb018
  003bbfc8  add x0,sp,#0x70
  003bbfcc  mov x1,xzr
  003bbfd0  bl 0x007f65b8
  003bbfd4  bl 0x007cb0b8
  003bbfd8  bl 0x007cde14
  003bbfdc  fsub s0,s0,s8
  003bbfe0  fmov s1,0xbf800000
  003bbfe4  bl 0x007cd9d4
  003bbfe8  ldarb w8,[x26]
  003bbfec  tbz w8,#0x0,0x004bcd68
  003bbff0  mov x8,x28
  003bbff4  ldr x24,[x8], #0x20
  003bbff8  ldarb w8,[x8]
  003bbffc  tbz w8,#0x0,0x004bcda8
  003bc000  adrp x8,0x963000
  003bc004  ldr x2,[x8, #0x50]
  003bc008  fmov s0,s8
  003bc00c  mov x0,x24
  003bc010  adrp x1,0x16d000
  003bc014  add x1,x1,#0x981
  003bc018  bl 0x005a5dcc
  003bc01c  tbz w0,#0x0,0x004bcd00
  003bc020  fmov d0,xzr
  003bc024  movi v1.2D,#0x0
  003bc028  mov w8,#0x3
  003bc02c  mov w9,#0xfa
  003bc030  str w8,[sp, #0x3dc]
  003bc034  mov w8,#0xffffffff
  003bc038  str w9,[sp, #0x458]
  003bc03c  mov x9,#0x40400000
  003bc040  mov v0.D[0x1],v0.D[0x0]
  003bc044  str w8,[sp, #0x408]
  003bc048  add x8,sp,#0x3c0
  003bc04c  movk x9,#0xf, LSL #32
  003bc050  str xzr,[sp, #0x3d0]
  003bc054  strb w20,[sp, #0x3d8]
  003bc058  stp q1,q1,[x21, #0x20]
  003bc05c  stur xzr,[x21, #0x40]
  003bc060  str q0,[sp, #0x3c0]
  003bc064  stur d11,[x8, #0x4c]
  003bc068  stur q1,[x21, #0x58]
  003bc06c  stur q1,[x21, #0x68]
  003bc070  stur q1,[x21, #0x78]
  003bc074  stur xzr,[x21, #0x85]
  003bc078  str d12,[sp, #0x450]
  003bc07c  str wzr,[sp, #0x460]
  003bc080  stp xzr,xzr,[x21, #0xb0]
  003bc084  stur wzr,[x21, #0xc0]
  003bc088  stur xzr,[x21, #0xa8]
  003bc08c  stur x9,[x8, #0xc4]
  003bc090  str d13,[sp, #0x490]
  003bc094  str w20,[sp, #0x498]
  003bc098  ldur w8,[x22, #-0x38]
  003bc09c  cmp w8,#0x2
  003bc0a0  b.gt 0x004bc2ac
  003bc0a4  cbz w8,0x004bc4b0
  003bc0a8  cmp w8,#0x1
  003bc0ac  b.ne 0x004bccd0
  003bc0b0  fmov d0,xzr
  003bc0b4  mov w9,#0xfa
  003bc0b8  add x8,sp,#0x2e0
  003bc0bc  str w9,[sp, #0x378]
  003bc0c0  mov x9,#0x40400000
  003bc0c4  movk x9,#0xf, LSL #32
  003bc0c8  stur d11,[x8, #0x4c]
  003bc0cc  mov v0.D[0x1],v0.D[0x0]
  003bc0d0  stur x9,[x8, #0xc4]
  003bc0d4  mov w8,#0xffffffff
  003bc0d8  str w8,[sp, #0x328]
  003bc0dc  mov w8,#0x5
  003bc0e0  str xzr,[sp, #0x2f0]
  003bc0e4  strb w20,[sp, #0x2f8]
  003bc0e8  stp q1,q1,[x27, #0x20]
  003bc0ec  stur xzr,[x27, #0x40]
  003bc0f0  str q0,[sp, #0x2e0]
  003bc0f4  stur q1,[x27, #0x58]
  003bc0f8  stur q1,[x27, #0x68]
  003bc0fc  stur q1,[x27, #0x78]
  003bc100  stur xzr,[x27, #0x85]
  003bc104  str d12,[sp, #0x370]
  003bc108  str wzr,[sp, #0x380]
  003bc10c  stp xzr,xzr,[x27, #0xb0]
  003bc110  stur xzr,[x27, #0xa8]
  003bc114  stur wzr,[x27, #0xc0]
  003bc118  str d13,[sp, #0x3b0]
  003bc11c  str w20,[sp, #0x3b8]
  003bc120  str w8,[sp, #0x2fc]
  003bc124  str xzr,[sp, #0x38]
  003bc128  str wzr,[sp, #0x40]
  003bc12c  add x0,sp,#0x38
  003bc130  bl 0x004715a0
  003bc134  ldrb w8,[sp, #0x3c0]
  003bc138  mov w9,#0xa
  003bc13c  str w20,[sp, #0x368]
  003bc140  str w9,[sp, #0x3a8]
  003bc144  str w20,[sp, #0x3b0]
  003bc148  tbz w8,#0x0,0x004bc154
  003bc14c  ldr x0,[sp, #0x3d0]
  003bc150  bl 0x0086ac1c
  003bc154  ldr q0,[sp, #0x2e0]
  003bc158  ldr x8,[sp, #0x2f0]
  003bc15c  ldr x9,[sp, #0x2f8]
  003bc160  ldrb w10,[sp, #0x3f0]
  003bc164  strh wzr,[sp, #0x2e0]
  003bc168  str q0,[sp, #0x3c0]
  003bc16c  ldur q0,[x27, #0x20]
  003bc170  str x8,[sp, #0x3d0]
  003bc174  str x9,[sp, #0x3d8]
  003bc178  stur q0,[x21, #0x20]
  003bc17c  tbz w10,#0x0,0x004bc188
  003bc180  ldr x0,[sp, #0x400]
  003bc184  bl 0x0086ac1c
  003bc188  ldur x8,[x27, #0x40]
  003bc18c  ldr x9,[sp, #0x328]
  003bc190  ldur q0,[x27, #0x30]
  003bc194  strh wzr,[sp, #0x310]
  003bc198  stur x8,[x21, #0x40]
  003bc19c  ldrb w8,[sp, #0x418]
  003bc1a0  str x9,[sp, #0x408]
  003bc1a4  mov w9,#0xcccd
  003bc1a8  movk w9,#0x3fcc, LSL #16
  003bc1ac  stur q0,[x21, #0x30]
  003bc1b0  str w9,[sp, #0x410]
  003bc1b4  tbz w8,#0x0,0x004bc1c0
  003bc1b8  ldr x0,[sp, #0x428]
  003bc1bc  bl 0x0086ac1c
  003bc1c0  ldur q0,[x27, #0x58]
  003bc1c4  ldur x8,[x27, #0x68]
  003bc1c8  ldrb w9,[sp, #0x430]
  003bc1cc  strh wzr,[sp, #0x338]
  003bc1d0  stur q0,[x21, #0x58]
  003bc1d4  stur x8,[x21, #0x68]
  003bc1d8  tbz w9,#0x0,0x004bc1e4
  003bc1dc  ldr x0,[sp, #0x440]
  003bc1e0  bl 0x0086ac1c
  003bc1e4  ldur x8,[x27, #0x80]
  003bc1e8  ldur q0,[x27, #0x70]
  003bc1ec  ldur q1,[x27, #0x88]
  003bc1f0  ldrb w9,[sp, #0x468]
  003bc1f4  strh wzr,[sp, #0x350]
  003bc1f8  stur x8,[x21, #0x80]
  003bc1fc  ldur w8,[x27, #0x98]
  003bc200  stur q0,[x21, #0x70]
  003bc204  stur q1,[x21, #0x88]
  003bc208  stur w8,[x21, #0x98]
  003bc20c  str wzr,[sp, #0x460]
  003bc210  tbz w9,#0x0,0x004bc21c
  003bc214  ldr x0,[sp, #0x478]
  003bc218  bl 0x0086ac1c
  003bc21c  ldp x8,x9,[x27, #0xb8]
  003bc220  ldur q0,[x27, #0xa8]
  003bc224  ldur w10,[x27, #0xc8]
  003bc228  strh wzr,[sp, #0x388]
  003bc22c  stur q0,[x21, #0xa8]
  003bc230  stp x8,x9,[x21, #0xb8]
  003bc234  ldur x8,[x27, #0xd0]
  003bc238  ldur w9,[x27, #0xd8]
  003bc23c  stur w10,[x21, #0xc8]
  003bc240  stur x8,[x21, #0xd0]
  003bc244  stur w9,[x21, #0xd8]
  003bc248  ldurb w8,[x22, #-0x30]
  003bc24c  ldp x10,x11,[x22, #-0x28]
  003bc250  lsr x9,x8,#0x1
  003bc254  tst w8,#0x1
  003bc258  sub x8,x22,#0x2f
  003bc25c  csel x0,x8,x11,eq
  003bc260  csel x1,x9,x10,eq
  003bc264  add x8,sp,#0x2e0
  003bc268  mov w2,#0x3c
  003bc26c  bl 0x00460168
  003bc270  ldrb w8,[sp, #0x418]
  003bc274  tbz w8,#0x0,0x004bc280
  003bc278  ldr x0,[sp, #0x428]
  003bc27c  bl 0x0086ac1c
  003bc280  ldr q0,[sp, #0x2e0]
  003bc284  ldr x8,[sp, #0x2f0]
  003bc288  stur q0,[x21, #0x58]
  003bc28c  stur x8,[x21, #0x68]
  003bc290  ldrb w8,[x25]
  003bc294  ldr x9,[x25, #0x8]
  003bc298  lsr x10,x8,#0x1
  003bc29c  tst w8,#0x1
  003bc2a0  csel x9,x10,x9,eq
  003bc2a4  cbnz x9,0x004bcb88
  003bc2a8  b 0x004bc9bc
  003bc2ac  cmp w8,#0x3
  003bc2b0  b.eq 0x004bc6bc
  003bc2b4  cmp w8,#0x4
  003bc2b8  b.ne 0x004bccd0
  003bc2bc  fmov d0,xzr
  003bc2c0  mov w9,#0xfa
  003bc2c4  add x8,sp,#0x2e0
  003bc2c8  str w9,[sp, #0x378]
  003bc2cc  mov x9,#0x40400000
  003bc2d0  add x28,sp,#0x2e0
  003bc2d4  movk x9,#0xf, LSL #32
  003bc2d8  stur d11,[x8, #0x4c]
  003bc2dc  mov v0.D[0x1],v0.D[0x0]
  003bc2e0  stur x9,[x8, #0xc4]
  003bc2e4  mov w8,#0xffffffff
  003bc2e8  str w8,[sp, #0x328]
  003bc2ec  mov w8,#0x6
  003bc2f0  str xzr,[sp, #0x2f0]
  003bc2f4  strb w20,[sp, #0x2f8]
  003bc2f8  stp q1,q1,[x27, #0x20]
  003bc2fc  stur xzr,[x27, #0x40]
  003bc300  str q0,[sp, #0x2e0]
  003bc304  stur q1,[x27, #0x58]
  003bc308  stur q1,[x27, #0x68]
  003bc30c  stur q1,[x27, #0x78]
  003bc310  stur xzr,[x27, #0x85]
  003bc314  str d12,[sp, #0x370]
  003bc318  str wzr,[sp, #0x380]
  003bc31c  stp xzr,xzr,[x27, #0xb0]
  003bc320  stur xzr,[x27, #0xa8]
  003bc324  stur wzr,[x27, #0xc0]
  003bc328  str d13,[sp, #0x3b0]
  003bc32c  str w20,[sp, #0x3b8]
  003bc330  str w8,[sp, #0x2fc]
  003bc334  str xzr,[sp, #0x38]
  003bc338  str wzr,[sp, #0x40]
  003bc33c  add x0,sp,#0x38
  003bc340  bl 0x004715a0
  003bc344  strb w20,[sp, #0x36c]
  003bc348  add x0,x27,#0x58
  003bc34c  adrp x1,0x16e000
  003bc350  add x1,x1,#0xa08
  003bc354  bl 0x0082620c
  003bc358  ldrb w8,[sp, #0x3c0]
  003bc35c  mov w9,#0xf
  003bc360  str w9,[sp, #0x3a8]
  003bc364  tbz w8,#0x0,0x004bc370
  003bc368  ldr x0,[sp, #0x3d0]
  003bc36c  bl 0x0086ac1c
  003bc370  ldr q0,[sp, #0x2e0]
  003bc374  ldr x8,[sp, #0x2f0]
  003bc378  ldr x9,[sp, #0x2f8]
  003bc37c  ldrb w10,[sp, #0x3f0]
  003bc380  strh wzr,[sp, #0x2e0]
  003bc384  str q0,[sp, #0x3c0]
  003bc388  ldur q0,[x27, #0x20]
  003bc38c  str x8,[sp, #0x3d0]
  003bc390  str x9,[sp, #0x3d8]
  003bc394  stur q0,[x21, #0x20]
  003bc398  tbz w10,#0x0,0x004bc3a4
  003bc39c  ldr x0,[sp, #0x400]
  003bc3a0  bl 0x0086ac1c
  003bc3a4  ldur q0,[x27, #0x30]
  003bc3a8  ldur x8,[x27, #0x40]
  003bc3ac  ldr x9,[sp, #0x328]
  003bc3b0  strh wzr,[sp, #0x310]
  003bc3b4  stur q0,[x21, #0x30]
  003bc3b8  ldr s0,[sp, #0x330]
  003bc3bc  stur x8,[x21, #0x40]
  003bc3c0  ldrb w8,[sp, #0x418]
  003bc3c4  str x9,[sp, #0x408]
  003bc3c8  str s0,[sp, #0x410]
  003bc3cc  tbz w8,#0x0,0x004bc3d8
  003bc3d0  ldr x0,[sp, #0x428]
  003bc3d4  bl 0x0086ac1c
  003bc3d8  ldur q0,[x27, #0x58]
  003bc3dc  ldur x8,[x27, #0x68]
  003bc3e0  ldrb w9,[sp, #0x430]
  003bc3e4  strh wzr,[sp, #0x338]
  003bc3e8  stur q0,[x21, #0x58]
  003bc3ec  stur x8,[x21, #0x68]
  003bc3f0  tbz w9,#0x0,0x004bc3fc
  003bc3f4  ldr x0,[sp, #0x440]
  003bc3f8  bl 0x0086ac1c
  003bc3fc  ldur x9,[x27, #0x80]
  003bc400  ldur q0,[x27, #0x70]
  003bc404  mov w8,wzr
  003bc408  ldur q1,[x27, #0x88]
  003bc40c  ldr w10,[sp, #0x380]
  003bc410  ldrb w11,[sp, #0x468]
  003bc414  stur x9,[x21, #0x80]
  003bc418  ldur w9,[x27, #0x98]
  003bc41c  strh wzr,[sp, #0x350]
  003bc420  stur q0,[x21, #0x70]
  003bc424  stur q1,[x21, #0x88]
  003bc428  stur w9,[x21, #0x98]
  003bc42c  str w10,[sp, #0x460]
  003bc430  tbz w11,#0x0,0x004bc440
  003bc434  ldr x0,[sp, #0x478]
  003bc438  bl 0x0086ac1c
  003bc43c  ldrb w8,[sp, #0x350]
  003bc440  ldp x9,x10,[x27, #0xb8]
  003bc444  ldur q0,[x27, #0xa8]
  003bc448  ldur w11,[x27, #0xc8]
  003bc44c  strh wzr,[sp, #0x388]
  003bc450  stur q0,[x21, #0xa8]
  003bc454  stp x9,x10,[x21, #0xb8]
  003bc458  ldur x9,[x27, #0xd0]
  003bc45c  ldur w10,[x27, #0xd8]
  003bc460  stur w11,[x21, #0xc8]
  003bc464  stur x9,[x21, #0xd0]
  003bc468  stur w10,[x21, #0xd8]
  003bc46c  tbnz w8,#0x0,0x004bc888
  003bc470  ldrb w8,[sp, #0x338]
  003bc474  tbnz w8,#0x0,0x004bc898
  003bc478  ldrb w8,[sp, #0x310]
  003bc47c  tbnz w8,#0x0,0x004bc8a8
  003bc480  ldrb w8,[sp, #0x2e0]
  003bc484  tbnz w8,#0x0,0x004bc8b8
  003bc488  ldur w8,[x22, #-0x34]
  003bc48c  str w8,[sp, #0x448]
  003bc490  mov x8,x22
  003bc494  ldrb w9,[x8, #-0x30]!
  003bc498  tbnz w9,#0x0,0x004bc8d4
  003bc49c  ldr x9,[x8, #0x10]
  003bc4a0  ldr q0,[x8]
  003bc4a4  str x9,[sp, #0x60]
  003bc4a8  str q0,[sp, #0x50]
  003bc4ac  b 0x004bc8e0
  003bc4b0  fmov d0,xzr
  003bc4b4  mov w9,#0xfa
  003bc4b8  add x8,sp,#0x2e0
  003bc4bc  str w9,[sp, #0x378]
  003bc4c0  mov x9,#0x40400000
  003bc4c4  movk x9,#0xf, LSL #32
  003bc4c8  stur d11,[x8, #0x4c]
  003bc4cc  mov v0.D[0x1],v0.D[0x0]
  003bc4d0  stur x9,[x8, #0xc4]
  003bc4d4  mov w8,#0xffffffff
  003bc4d8  str w8,[sp, #0x328]
  003bc4dc  mov w8,#0x4
  003bc4e0  str xzr,[sp, #0x2f0]
  003bc4e4  strb w20,[sp, #0x2f8]
  003bc4e8  stp q1,q1,[x27, #0x20]
  003bc4ec  stur xzr,[x27, #0x40]
  003bc4f0  str q0,[sp, #0x2e0]
  003bc4f4  stur q1,[x27, #0x58]
  003bc4f8  stur q1,[x27, #0x68]
  003bc4fc  stur q1,[x27, #0x78]
  003bc500  stur xzr,[x27, #0x85]
  003bc504  str d12,[sp, #0x370]
  003bc508  str wzr,[sp, #0x380]
  003bc50c  stp xzr,xzr,[x27, #0xb0]
  003bc510  stur xzr,[x27, #0xa8]
  003bc514  stur wzr,[x27, #0xc0]
  003bc518  str d13,[sp, #0x3b0]
  003bc51c  str w20,[sp, #0x3b8]
  003bc520  str w8,[sp, #0x2fc]
  003bc524  str xzr,[sp, #0x38]
  003bc528  str wzr,[sp, #0x40]
  003bc52c  add x0,sp,#0x38
  003bc530  bl 0x004715a0
  003bc534  mov w8,#0x3c
  003bc538  mov w9,#0x2
  003bc53c  str wzr,[sp, #0x378]
  003bc540  str w8,[sp, #0x3a8]
  003bc544  ldrb w8,[sp, #0x3c0]
  003bc548  str w9,[sp, #0x380]
  003bc54c  tbz w8,#0x0,0x004bc558
  003bc550  ldr x0,[sp, #0x3d0]
  003bc554  bl 0x0086ac1c
  003bc558  ldr q0,[sp, #0x2e0]
  003bc55c  ldr x8,[sp, #0x2f0]
  003bc560  ldr x9,[sp, #0x2f8]
  003bc564  ldrb w10,[sp, #0x3f0]
  003bc568  strh wzr,[sp, #0x2e0]
  003bc56c  str q0,[sp, #0x3c0]
  003bc570  ldur q0,[x27, #0x20]
  003bc574  str x8,[sp, #0x3d0]
  003bc578  str x9,[sp, #0x3d8]
  003bc57c  stur q0,[x21, #0x20]
  003bc580  tbz w10,#0x0,0x004bc58c
  003bc584  ldr x0,[sp, #0x400]
  003bc588  bl 0x0086ac1c
  003bc58c  ldur x8,[x27, #0x40]
  003bc590  ldr x9,[sp, #0x328]
  003bc594  ldur q0,[x27, #0x30]
  003bc598  strh wzr,[sp, #0x310]
  003bc59c  stur x8,[x21, #0x40]
  003bc5a0  ldrb w8,[sp, #0x418]
  003bc5a4  str x9,[sp, #0x408]
  003bc5a8  mov w9,#0xcccd
  003bc5ac  movk w9,#0x3fcc, LSL #16
  003bc5b0  stur q0,[x21, #0x30]
  003bc5b4  str w9,[sp, #0x410]
  003bc5b8  tbz w8,#0x0,0x004bc5c4
  003bc5bc  ldr x0,[sp, #0x428]
  003bc5c0  bl 0x0086ac1c
  003bc5c4  ldur q0,[x27, #0x58]
  003bc5c8  ldur x8,[x27, #0x68]
  003bc5cc  ldrb w9,[sp, #0x430]
  003bc5d0  strh wzr,[sp, #0x338]
  003bc5d4  stur q0,[x21, #0x58]
  003bc5d8  stur x8,[x21, #0x68]
  003bc5dc  tbz w9,#0x0,0x004bc5e8
  003bc5e0  ldr x0,[sp, #0x440]
  003bc5e4  bl 0x0086ac1c
  003bc5e8  ldur x8,[x27, #0x80]
  003bc5ec  ldur q0,[x27, #0x70]
  003bc5f0  ldur q1,[x27, #0x88]
  003bc5f4  ldrb w9,[sp, #0x468]
  003bc5f8  strh wzr,[sp, #0x350]
  003bc5fc  stur x8,[x21, #0x80]
  003bc600  ldur w8,[x27, #0x98]
  003bc604  stur q0,[x21, #0x70]
  003bc608  stur w8,[x21, #0x98]
  003bc60c  mov w8,#0x2
  003bc610  stur q1,[x21, #0x88]
  003bc614  str w8,[sp, #0x460]
  003bc618  tbz w9,#0x0,0x004bc624
  003bc61c  ldr x0,[sp, #0x478]
  003bc620  bl 0x0086ac1c
  003bc624  ldp x8,x9,[x27, #0xb8]
  003bc628  ldur q0,[x27, #0xa8]
  003bc62c  ldur w10,[x27, #0xc8]
  003bc630  strh wzr,[sp, #0x388]
  003bc634  stur q0,[x21, #0xa8]
  003bc638  stp x8,x9,[x21, #0xb8]
  003bc63c  ldur x8,[x27, #0xd0]
  003bc640  ldur w9,[x27, #0xd8]
  003bc644  stur w10,[x21, #0xc8]
  003bc648  stur x8,[x21, #0xd0]
  003bc64c  stur w9,[x21, #0xd8]
  003bc650  ldurb w8,[x22, #-0x30]
  003bc654  ldp x10,x11,[x22, #-0x28]
  003bc658  lsr x9,x8,#0x1
  003bc65c  tst w8,#0x1
  003bc660  sub x8,x22,#0x2f
  003bc664  csel x0,x8,x11,eq
  003bc668  mov w8,#0x2
  003bc66c  csel x1,x9,x10,eq
  003bc670  str w8,[sp, #0x460]
  003bc674  add x8,sp,#0x2e0
  003bc678  mov w2,#0x3c
  003bc67c  bl 0x00460168
  003bc680  ldrb w8,[sp, #0x468]
  003bc684  tbz w8,#0x0,0x004bc690
  003bc688  ldr x0,[sp, #0x478]
  003bc68c  bl 0x0086ac1c
  003bc690  ldr q0,[sp, #0x2e0]
  003bc694  ldr x8,[sp, #0x2f0]
  003bc698  stur q0,[x21, #0xa8]
  003bc69c  stur x8,[x21, #0xb8]
  003bc6a0  ldrb w8,[x25]
  003bc6a4  ldr x9,[x25, #0x8]
  003bc6a8  lsr x10,x8,#0x1
  003bc6ac  tst w8,#0x1
  003bc6b0  csel x9,x10,x9,eq
  003bc6b4  cbnz x9,0x004bcb88
  003bc6b8  b 0x004bc9bc
  003bc6bc  fmov d0,xzr
  003bc6c0  mov w9,#0xfa
  003bc6c4  add x8,sp,#0x2e0
  003bc6c8  str w9,[sp, #0x378]
  003bc6cc  mov x9,#0x40400000
  003bc6d0  movk x9,#0xf, LSL #32
  003bc6d4  stur d11,[x8, #0x4c]
  003bc6d8  mov v0.D[0x1],v0.D[0x0]
  003bc6dc  stur x9,[x8, #0xc4]
  003bc6e0  mov w8,#0xffffffff
  003bc6e4  str w8,[sp, #0x328]
  003bc6e8  mov w8,#0x4
  003bc6ec  str xzr,[sp, #0x2f0]
  003bc6f0  strb w20,[sp, #0x2f8]
  003bc6f4  stp q1,q1,[x27, #0x20]
  003bc6f8  stur xzr,[x27, #0x40]
  003bc6fc  str q0,[sp, #0x2e0]
  003bc700  stur q1,[x27, #0x58]
  003bc704  stur q1,[x27, #0x68]
  003bc708  stur q1,[x27, #0x78]
  003bc70c  stur xzr,[x27, #0x85]
  003bc710  str d12,[sp, #0x370]
  003bc714  str wzr,[sp, #0x380]
  003bc718  stp xzr,xzr,[x27, #0xb0]
  003bc71c  stur xzr,[x27, #0xa8]
  003bc720  stur wzr,[x27, #0xc0]
  003bc724  str d13,[sp, #0x3b0]
  003bc728  str w20,[sp, #0x3b8]
  003bc72c  str w8,[sp, #0x2fc]
  003bc730  str xzr,[sp, #0x38]
  003bc734  str wzr,[sp, #0x40]
  003bc738  add x0,sp,#0x38
  003bc73c  bl 0x004715a0
  003bc740  mov w8,#0x3c
  003bc744  mov w9,#0x2
  003bc748  str wzr,[sp, #0x378]
  003bc74c  str w8,[sp, #0x3a8]
  003bc750  ldrb w8,[sp, #0x3c0]
  003bc754  str w9,[sp, #0x380]
  003bc758  tbz w8,#0x0,0x004bc764
  003bc75c  ldr x0,[sp, #0x3d0]
  003bc760  bl 0x0086ac1c
  003bc764  ldr q0,[sp, #0x2e0]
  003bc768  ldr x8,[sp, #0x2f0]
  003bc76c  ldr x9,[sp, #0x2f8]
  003bc770  ldrb w10,[sp, #0x3f0]
  003bc774  strh wzr,[sp, #0x2e0]
  003bc778  str q0,[sp, #0x3c0]
  003bc77c  ldur q0,[x27, #0x20]
  003bc780  str x8,[sp, #0x3d0]
  003bc784  str x9,[sp, #0x3d8]
  003bc788  stur q0,[x21, #0x20]
  003bc78c  tbz w10,#0x0,0x004bc798
  003bc790  ldr x0,[sp, #0x400]
  003bc794  bl 0x0086ac1c
  003bc798  ldur x8,[x27, #0x40]
  003bc79c  ldr x9,[sp, #0x328]
  003bc7a0  ldur q0,[x27, #0x30]
  003bc7a4  strh wzr,[sp, #0x310]
  003bc7a8  stur x8,[x21, #0x40]
  003bc7ac  ldrb w8,[sp, #0x418]
  003bc7b0  str x9,[sp, #0x408]
  003bc7b4  mov w9,#0xcccd
  003bc7b8  movk w9,#0x3fcc, LSL #16
  003bc7bc  stur q0,[x21, #0x30]
  003bc7c0  str w9,[sp, #0x410]
  003bc7c4  tbz w8,#0x0,0x004bc7d0
  003bc7c8  ldr x0,[sp, #0x428]
  003bc7cc  bl 0x0086ac1c
  003bc7d0  ldur q0,[x27, #0x58]
  003bc7d4  ldur x8,[x27, #0x68]
  003bc7d8  ldrb w9,[sp, #0x430]
  003bc7dc  strh wzr,[sp, #0x338]
  003bc7e0  stur q0,[x21, #0x58]
  003bc7e4  stur x8,[x21, #0x68]
  003bc7e8  tbz w9,#0x0,0x004bc7f4
  003bc7ec  ldr x0,[sp, #0x440]
  003bc7f0  bl 0x0086ac1c
  003bc7f4  ldur x8,[x27, #0x80]
  003bc7f8  ldur q0,[x27, #0x70]
  003bc7fc  ldur q1,[x27, #0x88]
  003bc800  ldrb w9,[sp, #0x468]
  003bc804  strh wzr,[sp, #0x350]
  003bc808  stur x8,[x21, #0x80]
  003bc80c  ldur w8,[x27, #0x98]
  003bc810  stur q0,[x21, #0x70]
  003bc814  stur w8,[x21, #0x98]
  003bc818  mov w8,#0x2
  003bc81c  stur q1,[x21, #0x88]
  003bc820  str w8,[sp, #0x460]
  003bc824  tbz w9,#0x0,0x004bc830
  003bc828  ldr x0,[sp, #0x478]
  003bc82c  bl 0x0086ac1c
  003bc830  ldp x8,x9,[x27, #0xb8]
  003bc834  ldur w10,[x27, #0xc8]
  003bc838  ldur q0,[x27, #0xa8]
  003bc83c  strh wzr,[sp, #0x388]
  003bc840  stur w10,[x21, #0xc8]
  003bc844  stp x8,x9,[x21, #0xb8]
  003bc848  ldur x8,[x27, #0xd0]
  003bc84c  mov w9,#0x5
  003bc850  stur q0,[x21, #0xa8]
  003bc854  stur x8,[x21, #0xd0]
  003bc858  ldur w8,[x27, #0xd8]
  003bc85c  stur w8,[x21, #0xd8]
  003bc860  ldur w8,[x22, #-0x34]
  003bc864  str w9,[sp, #0x460]
  003bc868  str w8,[sp, #0x480]
  003bc86c  ldrb w8,[x25]
  003bc870  ldr x9,[x25, #0x8]
  003bc874  lsr x10,x8,#0x1
  003bc878  tst w8,#0x1
  003bc87c  csel x9,x10,x9,eq
  003bc880  cbnz x9,0x004bcb88
  003bc884  b 0x004bc9bc
  003bc888  ldr x0,[sp, #0x360]
  003bc88c  bl 0x0086ac1c
  003bc890  ldrb w8,[sp, #0x338]
  003bc894  tbz w8,#0x0,0x004bc478
  003bc898  ldr x0,[sp, #0x348]
  003bc89c  bl 0x0086ac1c
  003bc8a0  ldrb w8,[sp, #0x310]
  003bc8a4  tbz w8,#0x0,0x004bc480
  003bc8a8  ldr x0,[sp, #0x320]
  003bc8ac  bl 0x0086ac1c
  003bc8b0  ldrb w8,[sp, #0x2e0]
  003bc8b4  tbz w8,#0x0,0x004bc488
  003bc8b8  ldr x0,[sp, #0x2f0]
  003bc8bc  bl 0x0086ac1c
  003bc8c0  ldur w8,[x22, #-0x34]
  003bc8c4  str w8,[sp, #0x448]
  003bc8c8  mov x8,x22
  003bc8cc  ldrb w9,[x8, #-0x30]!
  003bc8d0  tbz w9,#0x0,0x004bc49c
  003bc8d4  ldp x2,x1,[x22, #-0x28]
  003bc8d8  add x0,sp,#0x50
  003bc8dc  bl 0x002f188c
  003bc8e0  ldrb w22,[sp, #0x50]
  003bc8e4  tbz w22,#0x0,0x004bc924
  003bc8e8  ldr x8,[sp, #0x58]
  003bc8ec  cmp x8,#0xfb
  003bc8f0  b.cc 0x004bc924
  003bc8f4  ldr x8,[sp, #0x60]
  003bc8f8  mov w1,#0xfa
  003bc8fc  ldrb w9,[x8, x1]
  003bc900  and w9,w9,#0xc0
  003bc904  cmp w9,#0x80
  003bc908  b.ne 0x004bc914
  003bc90c  subs x1,x1,#0x1
  003bc910  b.ne 0x004bc8fc
  003bc914  add x0,sp,#0x50
  003bc918  mov w2,wzr
  003bc91c  bl 0x00826660
  003bc920  ldrb w22,[sp, #0x50]
  003bc924  ldr x9,[sp]
  003bc928  mov x26,x25
  003bc92c  ldrb w24,[sp, #0x51]
  003bc930  ldr x25,[sp, #0x60]
  003bc934  ldr x8,[x9]
  003bc938  ldur x9,[x9, #0x6]
  003bc93c  stp xzr,xzr,[sp, #0x50]
  003bc940  str xzr,[sp, #0x60]
  003bc944  str x8,[sp, #0x2e0]
  003bc948  ldrb w8,[sp, #0x418]
  003bc94c  stur x9,[x28, #0x6]
  003bc950  tbnz w8,#0x0,0x004bc95c
  003bc954  mov w8,wzr
  003bc958  b 0x004bc968
  003bc95c  ldr x0,[sp, #0x428]
  003bc960  bl 0x0086ac1c
  003bc964  ldrb w8,[sp, #0x50]
  003bc968  ldr x9,[sp, #0x2e0]
  003bc96c  ldur x10,[x28, #0x6]
  003bc970  strb w22,[sp, #0x418]
  003bc974  strb w24,[sp, #0x419]
  003bc978  stur x9,[x21, #0x5a]
  003bc97c  stur x10,[x21, #0x60]
  003bc980  str x25,[sp, #0x428]
  003bc984  tbz w8,#0x0,0x004bc990
  003bc988  ldr x0,[sp, #0x60]
  003bc98c  bl 0x0086ac1c
  003bc990  mov x25,x26
  003bc994  adrp x26,0x963000
  003bc998  add x26,x26,#0x40
  003bc99c  adrp x28,0x963000
  003bc9a0  add x28,x28,#0x38
  003bc9a4  ldrb w8,[x25]
  003bc9a8  ldr x9,[x25, #0x8]
  003bc9ac  lsr x10,x8,#0x1
  003bc9b0  tst w8,#0x1
  003bc9b4  csel x9,x10,x9,eq
  003bc9b8  cbnz x9,0x004bcb88
  003bc9bc  tbz w8,#0x0,0x004bc9cc
  003bc9c0  adrp x8,0x967000
  003bc9c4  ldr x0,[x8, #0x110]
  003bc9c8  bl 0x0086ac1c
  003bc9cc  ldrb w8,[x25, #0x18]
  003bc9d0  stp xzr,xzr,[x25]
  003bc9d4  str xzr,[x25, #0x10]
  003bc9d8  tbz w8,#0x0,0x004bc9e8
  003bc9dc  adrp x8,0x967000
  003bc9e0  ldr x0,[x8, #0x128]
  003bc9e4  bl 0x0086ac1c
  003bc9e8  fmov d0,xzr
  003bc9ec  adrp x8,0x967000
  003bc9f0  add x8,x8,#0x118
  003bc9f4  ldr x22,[x8, #0x30]
  003bc9f8  mov w9,#0xf
  003bc9fc  str xzr,[x8, #0x10]
  003bca00  strb w20,[x8, #0x18]
  003bca04  mov v0.D[0x1],v0.D[0x0]
  003bca08  str xzr,[x8, #0x20]
  003bca0c  str wzr,[x8, #0x1c]
  003bca10  strh w20,[x8, #0x28]
  003bca14  strb w20,[x8, #0x2a]
  003bca18  str q0,[x8]
  003bca1c  str w9,[x8, #0x2c]
  003bca20  cbz x22,0x004bca78
  003bca24  adrp x8,0x967000
  003bca28  mov x0,x22
  003bca2c  ldr x24,[x8, #0x150]
  003bca30  cmp x24,x22
  003bca34  b.eq 0x004bca60
  003bca38  adrp x26,0x967000
  003bca3c  add x26,x26,#0x158
  003bca40  sub x24,x24,#0xe0
  003bca44  mov x0,x26
  003bca48  mov x1,x24
  003bca4c  bl 0x0045472c
  003bca50  cmp x24,x22
  003bca54  b.ne 0x004bca40
  003bca58  adrp x8,0x967000
  003bca5c  ldr x0,[x8, #0x148]
  003bca60  adrp x24,0x967000
  003bca64  add x24,x24,#0x148
  003bca68  str x22,[x24, #0x8]
  003bca6c  bl 0x0086ac1c
  003bca70  stp xzr,xzr,[x24]
  003bca74  str xzr,[x24, #0x10]
  003bca78  adrp x8,0x967000
  003bca7c  add x8,x8,#0x148
  003bca80  stp xzr,xzr,[x8]
  003bca84  str xzr,[x8, #0x10]
  003bca88  adrp x8,0x963000
  003bca8c  add x8,x8,#0x70
  003bca90  ldarb w8,[x8]
  003bca94  tbz w8,#0x0,0x004bceb4
  003bca98  adrp x8,0x963000
  003bca9c  ldr x26,[x8, #0x68]
  003bcaa0  mov x0,x26
  003bcaa4  bl 0x008714a0
  003bcaa8  cmn x0,#0x10
  003bcaac  adrp x22,0x967000
  003bcab0  b.cs 0x004be7cc
  003bcab4  mov x24,x0
  003bcab8  cmp x0,#0x17
  003bcabc  b.cs 0x004bcad4
  003bcac0  lsl w8,w24,#0x1
  003bcac4  ldr x28,[sp, #0x8]
  003bcac8  strb w8,[sp, #0x38]
  003bcacc  cbnz x24,0x004bcaf8
  003bcad0  b 0x004bcb08
  003bcad4  orr x8,x24,#0xf
  003bcad8  add x22,x8,#0x1
  003bcadc  mov x0,x22
  003bcae0  bl 0x0086ab34
  003bcae4  orr x8,x22,#0x1
  003bcae8  mov x28,x0
  003bcaec  stp x24,x0,[sp, #0x40]
  003bcaf0  str x8,[sp, #0x38]
  003bcaf4  adrp x22,0x967000
  003bcaf8  mov x0,x28
  003bcafc  mov x1,x26
  003bcb00  mov x2,x24
  003bcb04  bl 0x008714b0
  003bcb08  strb wzr,[x28, x24]
  003bcb0c  add x0,sp,#0x2e0
  003bcb10  add x1,sp,#0x38
  003bcb14  bl 0x004c8c48
  003bcb18  adrp x8,0x967000
  003bcb1c  adrp x26,0x963000
  003bcb20  add x26,x26,#0x40
  003bcb24  ldrb w8,[x8, #0x100]
  003bcb28  adrp x28,0x963000
  003bcb2c  add x28,x28,#0x38
  003bcb30  tbz w8,#0x0,0x004bcb40
  003bcb34  adrp x8,0x967000
  003bcb38  ldr x0,[x8, #0x110]
  003bcb3c  bl 0x0086ac1c
  003bcb40  ldr q0,[sp, #0x2e0]
  003bcb44  ldr x8,[sp, #0x2f0]
  003bcb48  ldrb w9,[sp, #0x38]
  003bcb4c  strh wzr,[sp, #0x2e0]
  003bcb50  str q0,[x25]
  003bcb54  str x8,[x25, #0x10]
  003bcb58  tbz w9,#0x0,0x004bcb64
  003bcb5c  ldr x0,[sp, #0x48]
  003bcb60  bl 0x0086ac1c
  003bcb64  ldrb w8,[x22, #0x160]
  003bcb68  tbnz w8,#0x0,0x004bcb74
  003bcb6c  strh wzr,[x22, #0x160]
  003bcb70  b 0x004bcb88
  003bcb74  adrp x9,0x967000
  003bcb78  add x9,x9,#0x168
  003bcb7c  ldr x8,[x9, #0x8]
  003bcb80  strb wzr,[x8]
  003bcb84  str xzr,[x9]
  003bcb88  add x0,sp,#0x2e0
  003bcb8c  add x1,sp,#0x3c0
  003bcb90  bl 0x00454538
  003bcb94  add x0,sp,#0x2e0
  003bcb98  bl 0x004d7014
  003bcb9c  ldrb w8,[sp, #0x388]
  003bcba0  mov w24,w0
  003bcba4  tbnz w8,#0x0,0x004bcbd0
  003bcba8  ldrb w8,[sp, #0x350]
  003bcbac  tbnz w8,#0x0,0x004bcbe0
  003bcbb0  ldrb w8,[sp, #0x338]
  003bcbb4  tbnz w8,#0x0,0x004bcbf0
  003bcbb8  ldrb w8,[sp, #0x310]
  003bcbbc  tbnz w8,#0x0,0x004bcc00
  003bcbc0  ldrb w8,[sp, #0x2e0]
  003bcbc4  tbnz w8,#0x0,0x004bcc10
  003bcbc8  tbnz w24,#0x0,0x004bcc1c
  003bcbcc  b 0x004bccd0
  003bcbd0  ldr x0,[sp, #0x398]
  003bcbd4  bl 0x0086ac1c
  003bcbd8  ldrb w8,[sp, #0x350]
  003bcbdc  tbz w8,#0x0,0x004bcbb0
  003bcbe0  ldr x0,[sp, #0x360]
  003bcbe4  bl 0x0086ac1c
  003bcbe8  ldrb w8,[sp, #0x338]
  003bcbec  tbz w8,#0x0,0x004bcbb8
  003bcbf0  ldr x0,[sp, #0x348]
  003bcbf4  bl 0x0086ac1c
  003bcbf8  ldrb w8,[sp, #0x310]
  003bcbfc  tbz w8,#0x0,0x004bcbc0
  003bcc00  ldr x0,[sp, #0x320]
  003bcc04  bl 0x0086ac1c
  003bcc08  ldrb w8,[sp, #0x2e0]
  003bcc0c  tbz w8,#0x0,0x004bcbc8
  003bcc10  ldr x0,[sp, #0x2f0]
  003bcc14  bl 0x0086ac1c
  003bcc18  tbz w24,#0x0,0x004bccd0
  003bcc1c  adrp x8,0x963000
  003bcc20  add x8,x8,#0x88
  003bcc24  ldarb w8,[x8]
  003bcc28  tbz w8,#0x0,0x004bce7c
  003bcc2c  adrp x8,0x963000
  003bcc30  ldr x26,[x8, #0x80]
  003bcc34  mov x0,x26
  003bcc38  bl 0x008714a0
  003bcc3c  cmn x0,#0x10
  003bcc40  b.cs 0x004be7b0
  003bcc44  mov x24,x0
  003bcc48  cmp x0,#0x17
  003bcc4c  b.cs 0x004bcc64
  003bcc50  lsl w8,w24,#0x1
  003bcc54  ldr x28,[sp, #0x8]
  003bcc58  strb w8,[sp, #0x38]
  003bcc5c  cbnz x24,0x004bcc84
  003bcc60  b 0x004bcc94
  003bcc64  orr x8,x24,#0xf
  003bcc68  add x22,x8,#0x1
  003bcc6c  mov x0,x22
  003bcc70  bl 0x0086ab34
  003bcc74  orr x8,x22,#0x1
  003bcc78  mov x28,x0
  003bcc7c  stp x24,x0,[sp, #0x40]
  003bcc80  str x8,[sp, #0x38]
  003bcc84  mov x0,x28
  003bcc88  mov x1,x26
  003bcc8c  mov x2,x24
  003bcc90  bl 0x008714b0
  003bcc94  strb wzr,[x28, x24]
  003bcc98  add x1,sp,#0x38
  003bcc9c  adrp x0,0x967000
  003bcca0  add x0,x0,#0x180
  003bcca4  bl 0x00826250
  003bcca8  ldrb w8,[sp, #0x38]
  003bccac  adrp x9,0x967000
  003bccb0  adrp x26,0x963000
  003bccb4  add x26,x26,#0x40
  003bccb8  adrp x28,0x963000
  003bccbc  add x28,x28,#0x38
  003bccc0  strb wzr,[x9, #0x198]
  003bccc4  tbz w8,#0x0,0x004bccd0
  003bccc8  ldr x0,[sp, #0x48]
  003bcccc  bl 0x0086ac1c
  003bccd0  ldrb w8,[sp, #0x468]
  003bccd4  tbnz w8,#0x0,0x004bcd24
  003bccd8  ldrb w8,[sp, #0x430]
  003bccdc  tbnz w8,#0x0,0x004bcd34
  003bcce0  ldrb w8,[sp, #0x418]
  003bcce4  tbnz w8,#0x0,0x004bcd44
  003bcce8  ldrb w8,[sp, #0x3f0]
  003bccec  tbnz w8,#0x0,0x004bcd54
  003bccf0  ldrb w8,[sp, #0x3c0]
  003bccf4  tbz w8,#0x0,0x004bcd00
  003bccf8  ldr x0,[sp, #0x3d0]
  003bccfc  bl 0x0086ac1c
  003bcd00  bl 0x007cc130
  003bcd04  add w19,w19,#0x1
  003bcd08  ldr x8,[sp, #0x20]
  003bcd0c  cmp x23,x8
  003bcd10  b.eq 0x004bceec
  003bcd14  cmp w19,#0xf
  003bcd18  mov x22,x23
  003bcd1c  b.lt 0x004bbe00
  003bcd20  b 0x004bceec
  003bcd24  ldr x0,[sp, #0x478]
  003bcd28  bl 0x0086ac1c
  003bcd2c  ldrb w8,[sp, #0x430]
  003bcd30  tbz w8,#0x0,0x004bcce0
  003bcd34  ldr x0,[sp, #0x440]
  003bcd38  bl 0x0086ac1c
  003bcd3c  ldrb w8,[sp, #0x418]
  003bcd40  tbz w8,#0x0,0x004bcce8
  003bcd44  ldr x0,[sp, #0x428]
  003bcd48  bl 0x0086ac1c
  003bcd4c  ldrb w8,[sp, #0x3f0]
  003bcd50  tbz w8,#0x0,0x004bccf0
  003bcd54  ldr x0,[sp, #0x400]
  003bcd58  bl 0x0086ac1c
  003bcd5c  ldrb w8,[sp, #0x3c0]
  003bcd60  tbnz w8,#0x0,0x004bccf8
  003bcd64  b 0x004bcd00
  003bcd68  mov x0,x26
  003bcd6c  bl 0x008508d4
  003bcd70  cbz w0,0x004bbff0
  003bcd74  bl 0x004f00fc
  003bcd78  adrp x0,0x961000
  003bcd7c  add x0,x0,#0x838
  003bcd80  bl 0x004f0178
  003bcd84  adrp x28,0x963000
  003bcd88  add x28,x28,#0x38
  003bcd8c  mov x8,x28
  003bcd90  str x0,[x8], #0x8
  003bcd94  mov x0,x8
  003bcd98  bl 0x00850a04
  003bcd9c  adrp x26,0x963000
  003bcda0  add x26,x26,#0x40
  003bcda4  b 0x004bbff0
  003bcda8  adrp x0,0x963000
  003bcdac  add x0,x0,#0x58
  003bcdb0  bl 0x008508d4
  003bcdb4  cbz w0,0x004bc000
  003bcdb8  bl 0x004f01b4
  003bcdbc  adrp x26,0x964000
  003bcdc0  add x26,x26,#0x3d8
  003bcdc4  mov x0,x26
  003bcdc8  bl 0x004f039c
  003bcdcc  adrp x0,0x963000
  003bcdd0  add x0,x0,#0x50
  003bcdd4  str x26,[x0], #0x8
  003bcdd8  bl 0x00850a04
  003bcddc  adrp x26,0x963000
  003bcde0  add x26,x26,#0x40
  003bcde4  adrp x28,0x963000
  003bcde8  add x28,x28,#0x38
  003bcdec  b 0x004bc000
  003bcdf0  adrp x0,0x963000
  003bcdf4  add x0,x0,#0x28
  003bcdf8  bl 0x008508d4
  003bcdfc  cbz w0,0x004bbf0c
  003bce00  bl 0x004eff04
  003bce04  adrp x26,0x963000
  003bce08  add x26,x26,#0xe4c
  003bce0c  mov x0,x26
  003bce10  bl 0x004f00a4
  003bce14  adrp x0,0x963000
  003bce18  add x0,x0,#0x20
  003bce1c  str x26,[x0], #0x8
  003bce20  bl 0x00850a04
  003bce24  adrp x26,0x963000
  003bce28  add x26,x26,#0x40
  003bce2c  adrp x28,0x963000
  003bce30  add x28,x28,#0x38
  003bce34  b 0x004bbf0c
  003bce38  bl 0x008508d4
  003bce3c  cbz w0,0x004bce60
  003bce40  bl 0x004ef814
  003bce44  adrp x26,0x964000
  003bce48  add x26,x26,#0x3bb
  003bce4c  mov x0,x26
  003bce50  bl 0x004ef9fc
  003bce54  mov x0,x24
  003bce58  str x26,[x0], #0x8
  003bce5c  bl 0x00850a04
  003bce60  adrp x26,0x963000
  003bce64  add x26,x26,#0x40
  003bce68  adrp x28,0x963000
  003bce6c  add x28,x28,#0x38
  003bce70  ldr x24,[x24]
  003bce74  cbnz x24,0x004bbee4
  003bce78  b 0x004bcd08
  003bce7c  adrp x0,0x963000
  003bce80  add x0,x0,#0x88
  003bce84  bl 0x008508d4
  003bce88  cbz w0,0x004bcc2c
  003bce8c  bl 0x004f04f8
  003bce90  adrp x22,0x964000
  003bce94  add x22,x22,#0xb4c
  003bce98  mov x0,x22
  003bce9c  bl 0x004f0728
  003bcea0  adrp x0,0x963000
  003bcea4  add x0,x0,#0x80
  003bcea8  str x22,[x0], #0x8
  003bceac  bl 0x00850a04
  003bceb0  b 0x004bcc2c
  003bceb4  adrp x0,0x963000
  003bceb8  add x0,x0,#0x70
  003bcebc  bl 0x008508d4
  003bcec0  cbz w0,0x004bca98
  003bcec4  bl 0x004f03f4
  003bcec8  adrp x0,0x963000
  003bcecc  add x0,x0,#0xc20
  003bced0  bl 0x004f0484
  003bced4  adrp x8,0x963000
  003bced8  add x8,x8,#0x68
  003bcedc  str x0,[x8], #0x8
  003bcee0  mov x0,x8
  003bcee4  bl 0x00850a04
  003bcee8  b 0x004bca98
  003bceec  cbnz w19,0x004bcf10
  003bcef0  adrp x8,0x963000
  003bcef4  add x8,x8,#0xa0
  003bcef8  ldarb w8,[x8]
  003bcefc  tbz w8,#0x0,0x004bf768
  003bcf00  adrp x8,0x963000
  003bcf04  ldr x0,[x8, #0x98]
  003bcf08  mov w1,wzr
  003bcf0c  bl 0x005a58f4
  003bcf10  adrp x9,0x967000
  003bcf14  add x9,x9,#0x180
  003bcf18  ldrb w8,[x9]
  003bcf1c  ldr x9,[x9, #0x8]
  003bcf20  lsr x10,x8,#0x1
  003bcf24  tst w8,#0x1
  003bcf28  csel x9,x10,x9,eq
  003bcf2c  cbz x9,0x004bcf58
  003bcf30  adrp x9,0x967000
  003bcf34  add x9,x9,#0x181
  003bcf38  tst w8,#0x1
  003bcf3c  ldur x10,[x9, #0xf]
  003bcf40  ldrb w11,[x9, #0x17]
  003bcf44  mov w8,#0x3
  003bcf48  csel x0,x9,x10,eq
  003bcf4c  cmp w11,#0x0
  003bcf50  csinc w1,w8,wzr,ne
  003bcf54  bl 0x005649ec
  003bcf58  ldr x19,[sp, #0x20]
  003bcf5c  cbz x19,0x004bb77c
  003bcf60  ldr x20,[sp, #0x28]
  003bcf64  mov x0,x19
  003bcf68  cmp x20,x19
  003bcf6c  b.ne 0x004bcf80
  003bcf70  b 0x004bd7b4
  003bcf74  sub x20,x20,#0x48
  003bcf78  cmp x20,x19
  003bcf7c  b.eq 0x004bd7b0
  003bcf80  ldurb w8,[x20, #-0x18]
  003bcf84  tbnz w8,#0x0,0x004bcf94
  003bcf88  ldurb w8,[x20, #-0x30]
  003bcf8c  tbz w8,#0x0,0x004bcf74
  003bcf90  b 0x004bcfa4
  003bcf94  ldur x0,[x20, #-0x8]
  003bcf98  bl 0x0086ac1c
  003bcf9c  ldurb w8,[x20, #-0x30]
  003bcfa0  tbz w8,#0x0,0x004bcf74
  003bcfa4  ldur x0,[x20, #-0x20]
  003bcfa8  bl 0x0086ac1c
  003bcfac  b 0x004bcf74
  003bcfb0  ldr x0,[x20, #0x1a0]
  003bcfb4  str x19,[x21, #0x1a8]
  003bcfb8  bl 0x0086ac1c
  003bcfbc  ldr q0,[sp, #0x70]
  003bcfc0  ldr x8,[sp, #0x80]
  003bcfc4  adrp x10,0x967000
  003bcfc8  add x10,x10,#0x1a0
  003bcfcc  mov w9,#0x1
  003bcfd0  str q0,[x10]
  003bcfd4  str x8,[x10, #0x10]
  003bcfd8  strb w9,[x10, #0x18]
  003bcfdc  add x8,sp,#0x70
  003bcfe0  bl 0x00444b54
  003bcfe4  ldrb w8,[sp, #0x70]
  003bcfe8  cbnz w8,0x004bd00c
  003bcfec  adrp x8,0x963000
  003bcff0  add x8,x8,#0xe8
  003bcff4  ldarb w8,[x8]
  003bcff8  tbz w8,#0x0,0x004bf1b4
  003bcffc  adrp x8,0x963000
  003bd000  ldr x0,[x8, #0xe0]
  003bd004  mov w1,#0x2
  003bd008  bl 0x005649ec
  003bd00c  bl 0x004c40ac
  003bd010  adrp x20,0x967000
  003bd014  ldrb w9,[sp, #0x71]
  003bd018  ldrb w8,[x20, #0x1b9]
  003bd01c  orr w8,w8,w9
  003bd020  cbnz w8,0x004bd078
  003bd024  adrp x8,0x963000
  003bd028  add x8,x8,#0x100
  003bd02c  ldarb w8,[x8]
  003bd030  tbz w8,#0x0,0x004beba0
  003bd034  adrp x8,0x963000
  003bd038  ldr x0,[x8, #0xf8]
  003bd03c  mov w1,#0x1
  003bd040  bl 0x005649ec
  003bd044  adrp x8,0x963000
  003bd048  add x8,x8,#0x118
  003bd04c  ldarb w8,[x8]
  003bd050  tbz w8,#0x0,0x004bed78
  003bd054  adrp x8,0x963000
  003bd058  ldr x0,[x8, #0x110]
  003bd05c  movi d1,#0x0
  003bd060  fmov s0,0xbf800000
  003bd064  mov w1,wzr
  003bd068  bl 0x0056402c
  003bd06c  tbz w0,#0x0,0x004bd078
  003bd070  mov w8,#0x1
  003bd074  strb w8,[x20, #0x1b9]
  003bd078  adrp x8,0x963000
  003bd07c  add x8,x8,#0x130
  003bd080  ldarb w8,[x8]
  003bd084  tbz w8,#0x0,0x004be698
  003bd088  adrp x8,0x963000
  003bd08c  ldr x0,[x8, #0x128]
  003bd090  mov x1,xzr
  003bd094  bl 0x005a58ec
  003bd098  adrp x9,0x967000
  003bd09c  add x9,x9,#0x1a0
  003bd0a0  ldp x8,x9,[x9]
  003bd0a4  cmp x8,x9
  003bd0a8  b.ne 0x004bd0cc
  003bd0ac  adrp x8,0x963000
  003bd0b0  add x8,x8,#0x148
  003bd0b4  ldarb w8,[x8]
  003bd0b8  tbz w8,#0x0,0x004bf2c8
  003bd0bc  adrp x8,0x963000
  003bd0c0  ldr x0,[x8, #0x140]
  003bd0c4  mov w1,wzr
  003bd0c8  bl 0x005a58f4
  003bd0cc  bl 0x003092bc
  003bd0d0  adrp x8,0x963000
  003bd0d4  add x8,x8,#0x160
  003bd0d8  mov w20,w0
  003bd0dc  ldarb w8,[x8]
  003bd0e0  tbz w8,#0x0,0x004be6d0
  003bd0e4  adrp x8,0x963000
  003bd0e8  ldr x0,[x8, #0x158]
  003bd0ec  bl 0x005a5484
  003bd0f0  tbz w0,#0x0,0x004bd3f0
  003bd0f4  adrp x9,0x967000
  003bd0f8  add x9,x9,#0x1a0
  003bd0fc  ldp x9,x8,[x9]
  003bd100  cmp x8,x9
  003bd104  b.eq 0x004bd3ec
  003bd108  add x8,sp,#0x70
  003bd10c  mov x19,xzr
  003bd110  eor w24,w20,#0x1
  003bd114  add x26,sp,#0x3c0
  003bd118  add x8,x8,#0x9
  003bd11c  adrp x28,0x967000
  003bd120  adrp x20,0x16f000
  003bd124  add x20,x20,#0x591
  003bd128  mov w25,#0x18
  003bd12c  mov w27,#0x1
  003bd130  str x8,[sp, #0x10]
  003bd134  bl 0x005a547c
  003bd138  mov w0,w19
  003bd13c  bl 0x007cbd9c
  003bd140  ldrb w8,[sp, #0x71]
  003bd144  ldr x21,[x28, #0x1a0]
  003bd148  cbz w8,0x004bd1b8
  003bd14c  madd x9,x19,x25,x21
  003bd150  ldrb w8,[sp, #0x78]
  003bd154  ldr x2,[sp, #0x80]
  003bd158  lsr x10,x8,#0x1
  003bd15c  tst w8,#0x1
  003bd160  csel x14,x10,x2,eq
  003bd164  ldrb w11,[x9]
  003bd168  ldr x12,[x9, #0x8]
  003bd16c  lsr x13,x11,#0x1
  003bd170  tst w11,#0x1
  003bd174  csel x12,x13,x12,eq
  003bd178  cmp x14,x12
  003bd17c  b.ne 0x004bd1a0
  003bd180  ldr x12,[x9, #0x10]
  003bd184  tst w11,#0x1
  003bd188  csinc x1,x12,x9,ne
  003bd18c  tbnz w8,#0x0,0x004bd1a8
  003bd190  cmp w8,#0x2
  003bd194  b.cs 0x004bd3c0
  003bd198  mov w8,#0x1
  003bd19c  b 0x004bd1b8
  003bd1a0  mov w8,wzr
  003bd1a4  b 0x004bd1b8
  003bd1a8  ldr x0,[sp, #0x88]
  003bd1ac  bl 0x00871500
  003bd1b0  cmp w0,#0x0
  003bd1b4  cset w8,eq
  003bd1b8  madd x21,x19,x25,x21
  003bd1bc  strb w8,[sp, #0x2e0]
  003bd1c0  ldrb w22,[x21]
  003bd1c4  ldr x23,[x21, #0x10]
  003bd1c8  bl 0x005a543c
  003bd1cc  tst w22,#0x1
  003bd1d0  csinc x0,x23,x21,ne
  003bd1d4  add x2,sp,#0x2e0
  003bd1d8  and w4,w24,#0x1
  003bd1dc  mov x1,x20
  003bd1e0  mov w3,#0x1
  003bd1e4  mov w5,wzr
  003bd1e8  mov x6,xzr
  003bd1ec  bl 0x005a5f10
  003bd1f0  mov w21,w0
  003bd1f4  tbz w0,#0x0,0x004bd208
  003bd1f8  ldrb w8,[sp, #0x2e0]
  003bd1fc  cbz w8,0x004bd344
  003bd200  mov x0,xzr
  003bd204  bl 0x00442e60
  003bd208  tbz w21,#0x8,0x004bd38c
  003bd20c  ldr x8,[x28, #0x1a0]
  003bd210  nop
  003bd214  madd x0,x19,x25,x8
  003bd218  movi v0.2D,#0x0
  003bd21c  mov w8,#0xf
  003bd220  strb w27,[sp, #0x3f0]
  003bd224  str xzr,[sp, #0x3f8]
  003bd228  str wzr,[sp, #0x3f4]
  003bd22c  stp q0,q0,[sp, #0x3d0]
  003bd230  str q0,[sp, #0x3c0]
  003bd234  strh w27,[sp, #0x400]
  003bd238  strb w27,[sp, #0x402]
  003bd23c  str w8,[sp, #0x404]
  003bd240  stp xzr,xzr,[x26, #0x50]
  003bd244  stur xzr,[x26, #0x48]
  003bd248  add x1,sp,#0x3c0
  003bd24c  bl 0x0043a99c
  003bd250  tbz w0,#0x0,0x004bd26c
  003bd254  ldr x8,[x28, #0x1a0]
  003bd258  nop
  003bd25c  madd x1,x19,x25,x8
  003bd260  add x0,sp,#0x3c0
  003bd264  mov w2,wzr
  003bd268  bl 0x004c90b8
  003bd26c  ldr x21,[sp, #0x408]
  003bd270  cbz x21,0x004bd320
  003bd274  ldr x8,[sp, #0x410]
  003bd278  mov x0,x21
  003bd27c  cmp x8,x21
  003bd280  b.eq 0x004bd318
  003bd284  sub x22,x8,#0x70
  003bd288  b 0x004bd29c
  003bd28c  sub x8,x22,#0x70
  003bd290  sub x22,x22,#0xe0
  003bd294  cmp x8,x21
  003bd298  b.eq 0x004bd314
  003bd29c  ldrb w8,[x22, #0x38]
  003bd2a0  tbnz w8,#0x0,0x004bd2c8
  003bd2a4  ldrb w8,[x22]
  003bd2a8  tbnz w8,#0x0,0x004bd2d8
  003bd2ac  ldurb w8,[x22, #-0x18]
  003bd2b0  tbnz w8,#0x0,0x004bd2e8
  003bd2b4  ldurb w8,[x22, #-0x40]
  003bd2b8  tbnz w8,#0x0,0x004bd2f8
  003bd2bc  ldurb w8,[x22, #-0x70]
  003bd2c0  tbz w8,#0x0,0x004bd28c
  003bd2c4  b 0x004bd308
  003bd2c8  ldr x0,[x22, #0x48]
  003bd2cc  bl 0x0086ac1c
  003bd2d0  ldrb w8,[x22]
  003bd2d4  tbz w8,#0x0,0x004bd2ac
  003bd2d8  ldr x0,[x22, #0x10]
  003bd2dc  bl 0x0086ac1c
  003bd2e0  ldurb w8,[x22, #-0x18]
  003bd2e4  tbz w8,#0x0,0x004bd2b4
  003bd2e8  ldur x0,[x22, #-0x8]
  003bd2ec  bl 0x0086ac1c
  003bd2f0  ldurb w8,[x22, #-0x40]
  003bd2f4  tbz w8,#0x0,0x004bd2bc
  003bd2f8  ldur x0,[x22, #-0x30]
  003bd2fc  bl 0x0086ac1c
  003bd300  ldurb w8,[x22, #-0x70]
  003bd304  tbz w8,#0x0,0x004bd28c
  003bd308  ldur x0,[x22, #-0x60]
  003bd30c  bl 0x0086ac1c
  003bd310  b 0x004bd28c
  003bd314  ldr x0,[sp, #0x408]
  003bd318  str x21,[sp, #0x410]
  003bd31c  bl 0x0086ac1c
  003bd320  ldrb w8,[sp, #0x3d8]
  003bd324  tbz w8,#0x0,0x004bd330
  003bd328  ldr x0,[sp, #0x3e8]
  003bd32c  bl 0x0086ac1c
  003bd330  ldrb w8,[sp, #0x3c0]
  003bd334  tbz w8,#0x0,0x004bd38c
  003bd338  ldr x0,[sp, #0x3d0]
  003bd33c  bl 0x0086ac1c
  003bd340  b 0x004bd38c
  003bd344  ldr x8,[x28, #0x1a0]
  003bd348  nop
  003bd34c  madd x0,x19,x25,x8
  003bd350  add x8,sp,#0x3c0
  003bd354  bl 0x004429e0
  003bd358  adrp x8,0x967000
  003bd35c  ldrb w8,[x8, #0x1c0]
  003bd360  tbz w8,#0x0,0x004bd370
  003bd364  adrp x8,0x967000
  003bd368  ldr x0,[x8, #0x1d0]
  003bd36c  bl 0x0086ac1c
  003bd370  ldr q0,[sp, #0x3c0]
  003bd374  ldr x8,[sp, #0x3d0]
  003bd378  adrp x9,0x967000
  003bd37c  add x9,x9,#0x1c0
  003bd380  str q0,[x9]
  003bd384  str x8,[x9, #0x10]
  003bd388  tbnz w21,#0x8,0x004bd20c
  003bd38c  bl 0x007cc130
  003bd390  adrp x9,0x967000
  003bd394  add x9,x9,#0x1a0
  003bd398  add x19,x19,#0x1
  003bd39c  ldp x9,x8,[x9]
  003bd3a0  sub x8,x8,x9
  003bd3a4  orr x9,xzr,#-0x5555555555555556
  003bd3a8  asr x8,x8,#0x3
  003bd3ac  movk x9,#0xaaab
  003bd3b0  mul x8,x8,x9
  003bd3b4  cmp x19,x8
  003bd3b8  b.cc 0x004bd134
  003bd3bc  b 0x004bd3ec
  003bd3c0  sub x9,x10,#0x1
  003bd3c4  ldr x10,[sp, #0x10]
  003bd3c8  ldrb w8,[x10], #0x1
  003bd3cc  subs x9,x9,#0x1
  003bd3d0  ldrb w12,[x1], #0x1
  003bd3d4  cset w11,cs
  003bd3d8  cmp w8,w12
  003bd3dc  cset w8,eq
  003bd3e0  b.ne 0x004bd1b8
  003bd3e4  tbnz w11,#0x0,0x004bd3c8
  003bd3e8  b 0x004bd1b8
  003bd3ec  bl 0x005a5534
  003bd3f0  adrp x9,0x967000
  003bd3f4  add x9,x9,#0x1c0
  003bd3f8  ldrb w8,[x9]
  003bd3fc  ldr x9,[x9, #0x8]
  003bd400  lsr x10,x8,#0x1
  003bd404  tst w8,#0x1
  003bd408  csel x9,x10,x9,eq
  003bd40c  cbz x9,0x004bd42c
  003bd410  adrp x9,0x967000
  003bd414  add x9,x9,#0x1c1
  003bd418  tst w8,#0x1
  003bd41c  ldur x10,[x9, #0xf]
  003bd420  csel x0,x9,x10,eq
  003bd424  mov w1,#0x1
  003bd428  bl 0x005a58f4
  003bd42c  adrp x8,0x963000
  003bd430  add x8,x8,#0x178
  003bd434  ldarb w8,[x8]
  003bd438  tbz w8,#0x0,0x004be708
  003bd43c  adrp x8,0x963000
  003bd440  ldr x0,[x8, #0x170]
  003bd444  movi d1,#0x0
  003bd448  fmov s0,0xbf800000
  003bd44c  mov w1,#0x1
  003bd450  bl 0x0056402c
  003bd454  tbz w0,#0x0,0x004bd488
  003bd458  adrp x8,0x87e000
  003bd45c  ldr x8,[x8, #0x668]
  003bd460  ldr x0,[x8]
  003bd464  cbz x0,0x004bd46c
  003bd468  bl 0x0064bb30
  003bd46c  mov w8,#0x1
  003bd470  adrp x9,0x967000
  003bd474  add x9,x9,#0xf8
  003bd478  str w8,[x9]
  003bd47c  strb w8,[x9, #0x4]
  003bd480  strb wzr,[x9, #0xa3]
  003bd484  sturh wzr,[x9, #0xa1]
  003bd488  adrp x8,0x963000
  003bd48c  add x8,x8,#0x190
  003bd490  ldarb w8,[x8]
  003bd494  tbz w8,#0x0,0x004be740
  003bd498  adrp x8,0x963000
  003bd49c  ldr x0,[x8, #0x188]
  003bd4a0  mov x1,xzr
  003bd4a4  bl 0x005a58ec
  003bd4a8  adrp x8,0x963000
  003bd4ac  add x8,x8,#0x1b0
  003bd4b0  ldarb w8,[x8]
  003bd4b4  tbz w8,#0x0,0x004be778
  003bd4b8  adrp x8,0x963000
  003bd4bc  ldr x0,[x8, #0x1a8]
  003bd4c0  bl 0x005a5484
  003bd4c4  tbz w0,#0x0,0x004bd738
  003bd4c8  bl 0x005a547c
  003bd4cc  adrp x8,0x963000
  003bd4d0  add x8,x8,#0x1c8
  003bd4d4  ldarb w8,[x8]
  003bd4d8  tbz w8,#0x0,0x004bef84
  003bd4dc  adrp x8,0x963000
  003bd4e0  ldr x19,[x8, #0x1c0]
  003bd4e4  bl 0x005a543c
  003bd4e8  adrp x1,0x16d000
  003bd4ec  add x1,x1,#0xd6
  003bd4f0  mov x0,x19
  003bd4f4  mov x2,xzr
  003bd4f8  mov w3,wzr
  003bd4fc  mov w4,wzr
  003bd500  mov w5,wzr
  003bd504  mov x6,xzr
  003bd508  bl 0x005a5f10
  003bd50c  tbz w0,#0x0,0x004bd544
  003bd510  adrp x8,0x87e000
  003bd514  ldr x8,[x8, #0x668]
  003bd518  ldr x0,[x8]
  003bd51c  cbz x0,0x004bd524
  003bd520  bl 0x0064bb30
  003bd524  adrp x8,0x967000
  003bd528  add x8,x8,#0xf8
  003bd52c  mov w9,#0x5
  003bd530  mov w10,#0x1
  003bd534  str w9,[x8]
  003bd538  strb w10,[x8, #0x4]
  003bd53c  strb wzr,[x8, #0xa3]
  003bd540  sturh wzr,[x8, #0xa1]
  003bd544  bl 0x005a547c
  003bd548  adrp x8,0x963000
  003bd54c  add x8,x8,#0x1e0
  003bd550  ldarb w8,[x8]
  003bd554  tbz w8,#0x0,0x004befbc
  003bd558  adrp x8,0x963000
  003bd55c  ldr x19,[x8, #0x1d8]
  003bd560  bl 0x005a543c
  003bd564  adrp x1,0x171000
  003bd568  add x1,x1,#0x3cd
  003bd56c  mov x0,x19
  003bd570  mov x2,xzr
  003bd574  mov w3,wzr
  003bd578  mov w4,wzr
  003bd57c  mov w5,wzr
  003bd580  mov x6,xzr
  003bd584  bl 0x005a5f10
  003bd588  tbz w0,#0x0,0x004bd5c0
  003bd58c  adrp x8,0x87e000
  003bd590  ldr x8,[x8, #0x668]
  003bd594  ldr x0,[x8]
  003bd598  cbz x0,0x004bd5a0
  003bd59c  bl 0x0064bb30
  003bd5a0  adrp x8,0x967000
  003bd5a4  add x8,x8,#0xf8
  003bd5a8  mov w9,#0x6
  003bd5ac  mov w10,#0x1
  003bd5b0  str w9,[x8]
  003bd5b4  strb w10,[x8, #0x4]
  003bd5b8  strb wzr,[x8, #0xa3]
  003bd5bc  sturh wzr,[x8, #0xa1]
  003bd5c0  bl 0x005a547c
  003bd5c4  adrp x8,0x963000
  003bd5c8  add x8,x8,#0x1f8
  003bd5cc  ldarb w8,[x8]
  003bd5d0  tbz w8,#0x0,0x004beff4
  003bd5d4  adrp x8,0x963000
  003bd5d8  ldr x19,[x8, #0x1f0]
  003bd5dc  bl 0x005a543c
  003bd5e0  adrp x1,0x16e000
  003bd5e4  add x1,x1,#0xfc1
  003bd5e8  mov x0,x19
  003bd5ec  mov x2,xzr
  003bd5f0  mov w3,wzr
  003bd5f4  mov w4,wzr
  003bd5f8  mov w5,wzr
  003bd5fc  mov x6,xzr
  003bd600  bl 0x005a5f10
  003bd604  tbz w0,#0x0,0x004bd63c
  003bd608  adrp x8,0x87e000
  003bd60c  ldr x8,[x8, #0x668]
  003bd610  ldr x0,[x8]
  003bd614  cbz x0,0x004bd61c
  003bd618  bl 0x0064bb30
  003bd61c  adrp x8,0x967000
  003bd620  add x8,x8,#0xf8
  003bd624  mov w9,#0x7
  003bd628  mov w10,#0x1
  003bd62c  str w9,[x8]
  003bd630  strb w10,[x8, #0x4]
  003bd634  strb wzr,[x8, #0xa3]
  003bd638  sturh wzr,[x8, #0xa1]
  003bd63c  bl 0x005a547c
  003bd640  adrp x8,0x963000
  003bd644  add x8,x8,#0x210
  003bd648  ldarb w8,[x8]
  003bd64c  tbz w8,#0x0,0x004bf02c
  003bd650  adrp x8,0x963000
  003bd654  ldr x19,[x8, #0x208]
  003bd658  bl 0x005a543c
  003bd65c  adrp x1,0x175000
  003bd660  add x1,x1,#0xfc6
  003bd664  mov x0,x19
  003bd668  mov x2,xzr
  003bd66c  mov w3,wzr
  003bd670  mov w4,wzr
  003bd674  mov w5,wzr
  003bd678  mov x6,xzr
  003bd67c  bl 0x005a5f10
  003bd680  tbz w0,#0x0,0x004bd6b8
  003bd684  adrp x8,0x87e000
  003bd688  ldr x8,[x8, #0x668]
  003bd68c  ldr x0,[x8]
  003bd690  cbz x0,0x004bd698
  003bd694  bl 0x0064bb30
  003bd698  adrp x8,0x967000
  003bd69c  add x8,x8,#0xf8
  003bd6a0  mov w9,#0x8
  003bd6a4  mov w10,#0x1
  003bd6a8  str w9,[x8]
  003bd6ac  strb w10,[x8, #0x4]
  003bd6b0  strb wzr,[x8, #0xa3]
  003bd6b4  sturh wzr,[x8, #0xa1]
  003bd6b8  bl 0x005a547c
  003bd6bc  adrp x8,0x963000
  003bd6c0  add x8,x8,#0x228
  003bd6c4  ldarb w8,[x8]
  003bd6c8  tbz w8,#0x0,0x004bf064
  003bd6cc  adrp x8,0x963000
  003bd6d0  ldr x19,[x8, #0x220]
  003bd6d4  bl 0x005a543c
  003bd6d8  adrp x1,0x176000
  003bd6dc  add x1,x1,#0x4a2
  003bd6e0  mov x0,x19
  003bd6e4  mov x2,xzr
  003bd6e8  mov w3,wzr
  003bd6ec  mov w4,wzr
  003bd6f0  mov w5,wzr
  003bd6f4  mov x6,xzr
  003bd6f8  bl 0x005a5f10
  003bd6fc  tbz w0,#0x0,0x004bd734
  003bd700  adrp x8,0x87e000
  003bd704  ldr x8,[x8, #0x668]
  003bd708  ldr x0,[x8]
  003bd70c  cbz x0,0x004bd714
  003bd710  bl 0x0064bb30
  003bd714  adrp x8,0x967000
  003bd718  add x8,x8,#0xf8
  003bd71c  mov w9,#0x9
  003bd720  mov w10,#0x1
  003bd724  str w9,[x8]
  003bd728  strb w10,[x8, #0x4]
  003bd72c  strb wzr,[x8, #0xa3]
  003bd730  sturh wzr,[x8, #0xa1]
  003bd734  bl 0x005a5534
  003bd738  ldrb w8,[sp, #0x108]
  003bd73c  tbnz w8,#0x0,0x004bd764
  003bd740  ldrb w8,[sp, #0xf0]
  003bd744  tbnz w8,#0x0,0x004bd774
  003bd748  ldrb w8,[sp, #0xb0]
  003bd74c  tbnz w8,#0x0,0x004bd784
  003bd750  ldrb w8,[sp, #0x90]
  003bd754  tbnz w8,#0x0,0x004bd794
  003bd758  ldrb w8,[sp, #0x78]
  003bd75c  tbz w8,#0x0,0x004bb77c
  003bd760  b 0x004bd7a4
  003bd764  ldr x0,[sp, #0x118]
  003bd768  bl 0x0086ac1c
  003bd76c  ldrb w8,[sp, #0xf0]
  003bd770  tbz w8,#0x0,0x004bd748
  003bd774  ldr x0,[sp, #0x100]
  003bd778  bl 0x0086ac1c
  003bd77c  ldrb w8,[sp, #0xb0]
  003bd780  tbz w8,#0x0,0x004bd750
  003bd784  ldr x0,[sp, #0xc0]
  003bd788  bl 0x0086ac1c
  003bd78c  ldrb w8,[sp, #0x90]
  003bd790  tbz w8,#0x0,0x004bd758
  003bd794  ldr x0,[sp, #0xa0]
  003bd798  bl 0x0086ac1c
  003bd79c  ldrb w8,[sp, #0x78]
  003bd7a0  tbz w8,#0x0,0x004bb77c
  003bd7a4  ldr x0,[sp, #0x88]
  003bd7a8  bl 0x0086ac1c
  003bd7ac  b 0x004bb77c
  003bd7b0  ldr x0,[sp, #0x20]
  003bd7b4  str x19,[sp, #0x28]
  003bd7b8  bl 0x0086ac1c
  003bd7bc  b 0x004bb77c
  003bd7c0  orr x8,x19,#0xf
  003bd7c4  add x22,x8,#0x1
  003bd7c8  mov x0,x22
  003bd7cc  bl 0x0086ab34
  003bd7d0  orr x8,x22,#0x1
  003bd7d4  mov x21,x0
  003bd7d8  stp x19,x0,[sp, #0x58]
  003bd7dc  str x8,[sp, #0x50]
  003bd7e0  mov x0,x21
  003bd7e4  mov x1,x20
  003bd7e8  mov x2,x19
  003bd7ec  bl 0x008714b0
  003bd7f0  strb wzr,[x21, x19]
  003bd7f4  add x0,sp,#0x2e0
  003bd7f8  add x1,sp,#0x50
  003bd7fc  bl 0x004c8c48
  003bd800  ldrb w8,[sp, #0x70]
  003bd804  tbz w8,#0x0,0x004bd810
  003bd808  ldr x0,[sp, #0x80]
  003bd80c  bl 0x0086ac1c
  003bd810  ldr q0,[sp, #0x2e0]
  003bd814  ldr x8,[sp, #0x2f0]
  003bd818  ldrb w9,[sp, #0x50]
  003bd81c  strh wzr,[sp, #0x2e0]
  003bd820  str q0,[sp, #0x70]
  003bd824  str x8,[sp, #0x80]
  003bd828  tbz w9,#0x0,0x004bd834
  003bd82c  ldr x0,[sp, #0x60]
  003bd830  bl 0x0086ac1c
  003bd834  str xzr,[sp, #0x2e8]
  003bd838  str xzr,[sp, #0x2e0]
  003bd83c  str xzr,[sp, #0x2f0]
  003bd840  add x0,sp,#0x70
  003bd844  add x1,sp,#0x2e0
  003bd848  mov w2,#0x1
  003bd84c  bl 0x004c90b8
  003bd850  ldrb w8,[sp, #0x2e0]
  003bd854  tbz w8,#0x0,0x004bd860
  003bd858  ldr x0,[sp, #0x2f0]
  003bd85c  bl 0x0086ac1c
  003bd860  ldr x20,[sp, #0xb8]
  003bd864  cbz x20,0x004bd8a0
  003bd868  ldr x19,[sp, #0xc0]
  003bd86c  mov x0,x20
  003bd870  cmp x19,x20
  003bd874  b.eq 0x004bd898
  003bd878  add x21,sp,#0x70
  003bd87c  sub x19,x19,#0xe0
  003bd880  add x0,x21,#0x58
  003bd884  mov x1,x19
  003bd888  bl 0x0045472c
  003bd88c  cmp x19,x20
  003bd890  b.ne 0x004bd87c
  003bd894  ldr x0,[sp, #0xb8]
  003bd898  str x20,[sp, #0xc0]
  003bd89c  bl 0x0086ac1c
  003bd8a0  ldrb w8,[sp, #0x88]
  003bd8a4  tbz w8,#0x0,0x004bd8b0
  003bd8a8  ldr x0,[sp, #0x98]
  003bd8ac  bl 0x0086ac1c
  003bd8b0  ldrb w8,[sp, #0x70]
  003bd8b4  tbz w8,#0x0,0x004bd8c0
  003bd8b8  ldr x0,[sp, #0x80]
  003bd8bc  bl 0x0086ac1c
  003bd8c0  adrp x8,0x961000
  003bd8c4  add x8,x8,#0x908
  003bd8c8  ldarb w8,[x8]
  003bd8cc  tbz w8,#0x0,0x004bf0d4
  003bd8d0  adrp x8,0x961000
  003bd8d4  ldr x0,[x8, #0x900]
  003bd8d8  mov w1,wzr
  003bd8dc  bl 0x005a58f4
  003bd8e0  ldr x1,[sp, #0x3c0]
  003bd8e4  cbz x1,0x004bb77c
  003bd8e8  add x0,sp,#0x3c0
  003bd8ec  bl 0x0046df38
  003bd8f0  ldr x0,[sp, #0x3c0]
  003bd8f4  bl 0x0086ac1c
  003bd8f8  b 0x004bb77c
  003bd8fc  cmp w8,#0x8
  003bd900  b.gt 0x004bd96c
  003bd904  cmp w8,#0x6
  003bd908  b.eq 0x004bd9bc
  003bd90c  cmp w8,#0x7
  003bd910  b.eq 0x004bda2c
  003bd914  cmp w8,#0x8
  003bd918  b.ne 0x004bda7c
  003bd91c  adrp x8,0x962000
  003bd920  add x8,x8,#0x340
  003bd924  ldarb w8,[x8]
  003bd928  tbz w8,#0x0,0x004bfdb0
  003bd92c  adrp x8,0x962000
  003bd930  ldr x0,[x8, #0x338]
  003bd934  b 0x004bda7c
  003bd938  cmp w8,#0x3
  003bd93c  b.eq 0x004bd9d8
  003bd940  cmp w8,#0x4
  003bd944  b.eq 0x004bda48
  003bd948  cmp w8,#0x5
  003bd94c  b.ne 0x004bda7c
  003bd950  adrp x8,0x962000
  003bd954  add x8,x8,#0x2f8
  003bd958  ldarb w8,[x8]
  003bd95c  tbz w8,#0x0,0x004bfe40
  003bd960  adrp x8,0x962000
  003bd964  ldr x0,[x8, #0x2f0]
  003bd968  b 0x004bda7c
  003bd96c  cmp w8,#0x9
  003bd970  b.eq 0x004bd9f4
  003bd974  cmp w8,#0xa
  003bd978  b.eq 0x004bda64
  003bd97c  cmp w8,#0xb
  003bd980  b.ne 0x004bda7c
  003bd984  adrp x8,0x962000
  003bd988  add x8,x8,#0x388
  003bd98c  ldarb w8,[x8]
  003bd990  tbz w8,#0x0,0x004bfeb8
  003bd994  adrp x8,0x962000
  003bd998  ldr x0,[x8, #0x380]
  003bd99c  b 0x004bda7c
  003bd9a0  adrp x8,0x962000
  003bd9a4  add x8,x8,#0x280
  003bd9a8  ldarb w8,[x8]
  003bd9ac  tbz w8,#0x0,0x004bff38
  003bd9b0  adrp x8,0x962000
  003bd9b4  ldr x0,[x8, #0x278]
  003bd9b8  b 0x004bda7c
  003bd9bc  adrp x8,0x962000
  003bd9c0  add x8,x8,#0x310
  003bd9c4  ldarb w8,[x8]
  003bd9c8  tbz w8,#0x0,0x004c0044
  003bd9cc  adrp x8,0x962000
  003bd9d0  ldr x0,[x8, #0x308]
  003bd9d4  b 0x004bda7c
  003bd9d8  adrp x8,0x962000
  003bd9dc  add x8,x8,#0x2c8
  003bd9e0  ldarb w8,[x8]
  003bd9e4  tbz w8,#0x0,0x004c00f8
  003bd9e8  adrp x8,0x962000
  003bd9ec  ldr x0,[x8, #0x2c0]
  003bd9f0  b 0x004bda7c
  003bd9f4  adrp x8,0x962000
  003bd9f8  add x8,x8,#0x358
  003bd9fc  ldarb w8,[x8]
  003bda00  tbz w8,#0x0,0x004c01ac
  003bda04  adrp x8,0x962000
  003bda08  ldr x0,[x8, #0x350]
  003bda0c  b 0x004bda7c
  003bda10  adrp x8,0x962000
  003bda14  add x8,x8,#0x298
  003bda18  ldarb w8,[x8]
  003bda1c  tbz w8,#0x0,0x004c0248
  003bda20  adrp x8,0x962000
  003bda24  ldr x0,[x8, #0x290]
  003bda28  b 0x004bda7c
  003bda2c  adrp x8,0x962000
  003bda30  add x8,x8,#0x328
  003bda34  ldarb w8,[x8]
  003bda38  tbz w8,#0x0,0x004c035c
  003bda3c  adrp x8,0x962000
  003bda40  ldr x0,[x8, #0x320]
  003bda44  b 0x004bda7c
  003bda48  adrp x8,0x962000
  003bda4c  add x8,x8,#0x2e0
  003bda50  ldarb w8,[x8]
  003bda54  tbz w8,#0x0,0x004c043c
  003bda58  adrp x8,0x962000
  003bda5c  ldr x0,[x8, #0x2d8]
  003bda60  b 0x004bda7c
  003bda64  adrp x8,0x962000
  003bda68  add x8,x8,#0x370
  003bda6c  ldarb w8,[x8]
  003bda70  tbz w8,#0x0,0x004c04b4
  003bda74  adrp x8,0x962000
  003bda78  ldr x0,[x8, #0x368]
  003bda7c  mov w8,#0xe0
  003bda80  mov w1,wzr
  003bda84  umaddl x20,w23,w8,x24
  003bda88  bl 0x005a58f4
  003bda8c  ldr w0,[x22, #0x17c]
  003bda90  bl 0x007cbd9c
  003bda94  mov x0,x20
  003bda98  bl 0x004d8270
  003bda9c  ldr w25,[x26]
  003bdaa0  cmp w25,#0x4
  003bdaa4  b.ne 0x004bdab0
  003bdaa8  mov x0,x20
  003bdaac  bl 0x004dac3c
  003bdab0  adrp x27,0x967000
  003bdab4  ldrb w8,[x27, #0x19d]
  003bdab8  cbz w8,0x004bdb58
  003bdabc  adrp x28,0x962000
  003bdac0  add x28,x28,#0xc28
  003bdac4  add x0,x28,#0x8
  003bdac8  ldarb w8,[x0]
  003bdacc  tbnz w8,#0x0,0x004bdb6c
  003bdad0  bl 0x008508d4
  003bdad4  cbz w0,0x004bdb6c
  003bdad8  bl 0x004e9c98
  003bdadc  adrp x8,0x965000
  003bdae0  ldrb w9,[x8, #0x876]
  003bdae4  adrp x8,0x965000
  003bdae8  add x8,x8,#0x840
  003bdaec  cbz w9,0x004bdb4c
  003bdaf0  ldr s0,[x8, #0x30]
  003bdaf4  adrp x10,0x167000
  003bdaf8  adrp x9,0x15f000
  003bdafc  ldr d4,[x10, #0x1b8]
  003bdb00  ldp q2,q3,[x8]
  003bdb04  uxtl v0.8H,v0.8B
  003bdb08  ldr q1,[x9, #0xe0]
  003bdb0c  ldrb w9,[x8, #0x34]
  003bdb10  ldrb w10,[x8, #0x35]
  003bdb14  strb wzr,[x8, #0x36]
  003bdb18  eor v2.16B,v2.16B,v1.16B
  003bdb1c  eor v3.16B,v3.16B,v1.16B
  003bdb20  eor w9,w9,#0xffffff81
  003bdb24  eor v0.8B,v0.8B,v4.8B
  003bdb28  ldr q4,[x8, #0x20]
  003bdb2c  strb w9,[x8, #0x34]
  003bdb30  eor w9,w10,#0xffffffe7
  003bdb34  eor v1.16B,v4.16B,v1.16B
  003bdb38  stp q2,q3,[x8]
  003bdb3c  xtn v0.8B,v0.8H
  003bdb40  strb w9,[x8, #0x35]
  003bdb44  str q1,[x8, #0x20]
  003bdb48  str s0,[x8, #0x30]
  003bdb4c  mov x0,x28
  003bdb50  str x8,[x0], #0x8
  003bdb54  b 0x004bfb34
  003bdb58  adrp x28,0x962000
  003bdb5c  add x28,x28,#0xc40
  003bdb60  add x0,x28,#0x8
  003bdb64  ldarb w8,[x0]
  003bdb68  tbz w8,#0x0,0x004bfb10
  003bdb6c  ldr x21,[x28]
  003bdb70  bl 0x005a543c
  003bdb74  ldrb w5,[x27, #0x19d]
  003bdb78  adrp x1,0x171000
  003bdb7c  add x1,x1,#0x3cd
  003bdb80  mov x0,x21
  003bdb84  mov x2,xzr
  003bdb88  mov w3,wzr
  003bdb8c  mov w4,wzr
  003bdb90  mov x6,xzr
  003bdb94  bl 0x005a5f10
  003bdb98  ldrb w8,[x27, #0x19d]
  003bdb9c  tbz w0,#0x0,0x004bdba8
  003bdba0  eor w8,w8,#0x1
  003bdba4  strb w8,[x27, #0x19d]
  003bdba8  cbz w8,0x004bde18
  003bdbac  sub w8,w25,#0x9
  003bdbb0  cmp w8,#0x3
  003bdbb4  b.cc 0x004bdbcc
  003bdbb8  ldr w8,[x26]
  003bdbbc  cmp w8,#0x4
  003bdbc0  b.eq 0x004bdbcc
  003bdbc4  mov x0,x20
  003bdbc8  bl 0x004dac3c
  003bdbcc  adrp x8,0x962000
  003bdbd0  add x8,x8,#0xc60
  003bdbd4  adrp x21,0x962000
  003bdbd8  add x21,x21,#0xc58
  003bdbdc  ldarb w8,[x8]
  003bdbe0  tbz w8,#0x0,0x004bf994
  003bdbe4  ldr x0,[x21], #0x28
  003bdbe8  mov x1,xzr
  003bdbec  bl 0x005a58ec
  003bdbf0  ldarb w8,[x21]
  003bdbf4  adrp x25,0x962000
  003bdbf8  add x25,x25,#0xc78
  003bdbfc  tbz w8,#0x0,0x004bf9c8
  003bdc00  ldr x0,[x25], #0x20
  003bdc04  mov x1,xzr
  003bdc08  bl 0x005a5954
  003bdc0c  ldarb w8,[x25]
  003bdc10  tbz w8,#0x0,0x004bf9fc
  003bdc14  adrp x8,0x962000
  003bdc18  mov x1,x20
  003bdc1c  mov w2,#0x5a
  003bdc20  ldr x0,[x8, #0xc90]
  003bdc24  mov w3,#0x1
  003bdc28  mov w20,#0x1
  003bdc2c  bl 0x004c70dc
  003bdc30  tbz w0,#0x0,0x004bdc3c
  003bdc34  adrp x8,0x967000
  003bdc38  strb w20,[x8, #0x178]
  003bdc3c  adrp x8,0x962000
  003bdc40  add x8,x8,#0xcb0
  003bdc44  ldarb w8,[x8]
  003bdc48  tbz w8,#0x0,0x004bfa34
  003bdc4c  adrp x9,0x962000
  003bdc50  mov w8,#0xe0
  003bdc54  ldr x20,[x9, #0xca8]
  003bdc58  nop
  003bdc5c  umaddl x21,w23,w8,x24
  003bdc60  bl 0x005a543c
  003bdc64  adrp x1,0x16c000
  003bdc68  add x1,x1,#0xcc3
  003bdc6c  add x2,x21,#0x18
  003bdc70  mov x0,x20
  003bdc74  mov w3,wzr
  003bdc78  mov w4,wzr
  003bdc7c  mov w5,wzr
  003bdc80  mov x6,xzr
  003bdc84  bl 0x005a5f10
  003bdc88  tbz w0,#0x0,0x004bdca4
  003bdc8c  ldurb w8,[x21, #0x18]
  003bdc90  adrp x9,0x967000
  003bdc94  mov w10,#0x1
  003bdc98  eor w8,w8,#0x1
  003bdc9c  sturb w8,[x21, #0x18]
  003bdca0  strb w10,[x9, #0x178]
  003bdca4  adrp x8,0x962000
  003bdca8  add x8,x8,#0xcc8
  003bdcac  adrp x21,0x962000
  003bdcb0  add x21,x21,#0xcc0
  003bdcb4  ldarb w8,[x8]
  003bdcb8  tbz w8,#0x0,0x004bfa6c
  003bdcbc  ldr x0,[x21], #0x20
  003bdcc0  mov x1,xzr
  003bdcc4  bl 0x005a5954
  003bdcc8  ldarb w8,[x21]
  003bdccc  tbz w8,#0x0,0x004bfaa0
  003bdcd0  mov w8,#0xe0
  003bdcd4  adrp x9,0x962000
  003bdcd8  adrp x4,0x173000
  003bdcdc  add x4,x4,#0xede
  003bdce0  umaddl x8,w23,w8,x24
  003bdce4  ldr x0,[x9, #0xcd8]
  003bdce8  mov w2,wzr
  003bdcec  mov w3,#0x2710
  003bdcf0  mov w5,#0x80
  003bdcf4  add x1,x8,#0x98
  003bdcf8  bl 0x00802378
  003bdcfc  tbz w0,#0x0,0x004bdd0c
  003bdd00  adrp x8,0x967000
  003bdd04  mov w9,#0x1
  003bdd08  strb w9,[x8, #0x178]
  003bdd0c  ldr w8,[x26]
  003bdd10  cbnz w8,0x004bdd80
  003bdd14  adrp x8,0x962000
  003bdd18  add x8,x8,#0xcf8
  003bdd1c  adrp x20,0x962000
  003bdd20  add x20,x20,#0xcf0
  003bdd24  ldarb w8,[x8]
  003bdd28  tbz w8,#0x0,0x004bfb3c
  003bdd2c  ldr x0,[x20], #0x20
  003bdd30  mov x1,xzr
  003bdd34  bl 0x005a5954
  003bdd38  ldarb w8,[x20]
  003bdd3c  tbz w8,#0x0,0x004bfbe4
  003bdd40  mov w8,#0xe0
  003bdd44  adrp x9,0x962000
  003bdd48  fmov s0,0x3f000000
  003bdd4c  umaddl x8,w23,w8,x24
  003bdd50  fmov s1,0x41200000
  003bdd54  ldr x0,[x9, #0xd08]
  003bdd58  adrp x2,0x175000
  003bdd5c  add x2,x2,#0x6bf
  003bdd60  mov w3,#0x80
  003bdd64  add x1,x8,#0x50
  003bdd68  bl 0x0080230c
  003bdd6c  tbz w0,#0x0,0x004bdd7c
  003bdd70  adrp x8,0x967000
  003bdd74  mov w9,#0x1
  003bdd78  strb w9,[x8, #0x178]
  003bdd7c  ldr w8,[x26]
  003bdd80  cmp w8,#0x7
  003bdd84  b.hi 0x004bde18
  003bdd88  mov w9,#0x1
  003bdd8c  lsl w8,w9,w8
  003bdd90  mov w9,#0x86
  003bdd94  tst w8,w9
  003bdd98  b.eq 0x004bde18
  003bdd9c  mov w8,#0xe0
  003bdda0  umaddl x8,w23,w8,x24
  003bdda4  ldr w8,[x8, #0x90]
  003bdda8  cmp w8,#0x2
  003bddac  b.lt 0x004bde18
  003bddb0  adrp x8,0x962000
  003bddb4  add x8,x8,#0xd28
  003bddb8  adrp x20,0x962000
  003bddbc  add x20,x20,#0xd20
  003bddc0  ldarb w8,[x8]
  003bddc4  tbz w8,#0x0,0x004bfc1c
  003bddc8  ldr x0,[x20], #0x20
  003bddcc  mov x1,xzr
  003bddd0  bl 0x005a5954
  003bddd4  ldarb w8,[x20]
  003bddd8  tbz w8,#0x0,0x004bfcf4
  003bdddc  mov w8,#0xe0
  003bdde0  adrp x9,0x962000
  003bdde4  adrp x4,0x173000
  003bdde8  add x4,x4,#0xede
  003bddec  umaddl x8,w23,w8,x24
  003bddf0  ldr x0,[x9, #0xd38]
  003bddf4  mov w2,#0x96
  003bddf8  mov w3,#0x2710
  003bddfc  mov w5,#0x80
  003bde00  add x1,x8,#0x94
  003bde04  bl 0x00802378
  003bde08  tbz w0,#0x0,0x004bde18
  003bde0c  adrp x8,0x967000
  003bde10  mov w9,#0x1
  003bde14  strb w9,[x8, #0x178]
  003bde18  bl 0x007cc130
  003bde1c  bl 0x007f85f4
  003bde20  bl 0x007c8878
  003bde24  fmov s8,s0
  003bde28  bl 0x007b568c
  003bde2c  adrp x8,0x962000
  003bde30  add x8,x8,#0xd58
  003bde34  ldr w22,[x22, #0x17c]
  003bde38  ldr s9,[x0, #0x4c]
  003bde3c  ldarb w8,[x8]
  003bde40  tbz w8,#0x0,0x004bf8b4
  003bde44  fmov s0,0xc0400000
  003bde48  fmov s1,0x3e800000
  003bde4c  adrp x8,0x962000
  003bde50  ldr x0,[x8, #0xd50]
  003bde54  mov w1,wzr
  003bde58  sxtw x21,w22
  003bde5c  fmadd s0,s9,s0,s8
  003bde60  fmul s0,s0,s1
  003bde64  movi d1,#0x0
  003bde68  frintm s8,s0
  003bde6c  fmov s0,s8
  003bde70  bl 0x0056402c
  003bde74  tbz w0,#0x0,0x004bdeac
  003bde78  cmp w21,#0x1
  003bde7c  b.lt 0x004bdeac
  003bde80  mov w8,#0xe0
  003bde84  ldr x9,[x19]
  003bde88  nop
  003bde8c  umaddl x0,w22,w8,x9
  003bde90  sub x1,x0,#0xe0
  003bde94  bl 0x004db934
  003bde98  ldr w8,[x19, #0x34]
  003bde9c  mov w9,#0x1
  003bdea0  strb w9,[x19, #0x30]
  003bdea4  sub w8,w8,#0x1
  003bdea8  str w8,[x19, #0x34]
  003bdeac  movi d0,#0x0
  003bdeb0  fmov s1,0xbf800000
  003bdeb4  bl 0x007cd9d4
  003bdeb8  adrp x8,0x962000
  003bdebc  add x8,x8,#0xd70
  003bdec0  ldarb w8,[x8]
  003bdec4  tbz w8,#0x0,0x004bf8ec
  003bdec8  movi d1,#0x0
  003bdecc  fmov s0,s8
  003bded0  adrp x8,0x962000
  003bded4  ldr x0,[x8, #0xd68]
  003bded8  mov w1,wzr
  003bdedc  bl 0x0056402c
  003bdee0  tbz w0,#0x0,0x004bdf34
  003bdee4  ldp x8,x9,[x19]
  003bdee8  mov w10,#0x6db7
  003bdeec  movk w10,#0xb6db, LSL #16
  003bdef0  sub x9,x9,x8
  003bdef4  lsr x9,x9,#0x5
  003bdef8  mul w10,w9,w10
  003bdefc  add x9,x21,#0x1
  003bdf00  cmp w9,w10
  003bdf04  b.ge 0x004bdf34
  003bdf08  mov w10,#0xe0
  003bdf0c  madd x1,x9,x10,x8
  003bdf10  smaddl x0,w22,w10,x8
  003bdf14  bl 0x004db934
  003bdf18  adrp x8,0x967000
  003bdf1c  add x8,x8,#0x178
  003bdf20  mov w10,#0x1
  003bdf24  ldr w9,[x8, #0x4]
  003bdf28  strb w10,[x8]
  003bdf2c  add w9,w9,#0x1
  003bdf30  str w9,[x8, #0x4]
  003bdf34  movi d0,#0x0
  003bdf38  fmov s1,0xbf800000
  003bdf3c  bl 0x007cd9d4
  003bdf40  adrp x8,0x962000
  003bdf44  add x8,x8,#0xd88
  003bdf48  ldarb w8,[x8]
  003bdf4c  tbz w8,#0x0,0x004bf924
  003bdf50  movi d1,#0x0
  003bdf54  fmov s0,s8
  003bdf58  adrp x8,0x962000
  003bdf5c  ldr x0,[x8, #0xd80]
  003bdf60  mov w1,wzr
  003bdf64  bl 0x0056402c
  003bdf68  tbz w0,#0x0,0x004be00c
  003bdf6c  ldp x8,x9,[x19]
  003bdf70  mov x10,#0x6db7
  003bdf74  movk x10,#0xb6db, LSL #16
  003bdf78  movk x10,#0xdb6d, LSL #32
  003bdf7c  sub x9,x9,x8
  003bdf80  movk x10,#0x6db6, LSL #48
  003bdf84  asr x9,x9,#0x5
  003bdf88  mul x9,x9,x10
  003bdf8c  cmp x9,#0x3f
  003bdf90  b.hi 0x004be00c
  003bdf94  lsl x9,x21,#0x8
  003bdf98  add x0,sp,#0x70
  003bdf9c  sub x20,x9,x21, LSL #0x5
  003bdfa0  add x1,x8,x20
  003bdfa4  bl 0x00454538
  003bdfa8  ldr x8,[x19]
  003bdfac  add x8,x8,x20
  003bdfb0  add x1,x8,#0xe0
  003bdfb4  add x2,sp,#0x70
  003bdfb8  mov x0,x19
  003bdfbc  bl 0x004dbac8
  003bdfc0  adrp x8,0x967000
  003bdfc4  add x8,x8,#0x178
  003bdfc8  ldrb w10,[sp, #0x118]
  003bdfcc  ldr w9,[x8, #0x4]
  003bdfd0  mov w11,#0x1
  003bdfd4  strb w11,[x8]
  003bdfd8  add w9,w9,#0x1
  003bdfdc  str w9,[x8, #0x4]
  003bdfe0  tbnz w10,#0x0,0x004be118
  003bdfe4  ldrb w8,[sp, #0xe0]
  003bdfe8  tbnz w8,#0x0,0x004be128
  003bdfec  ldrb w8,[sp, #0xc8]
  003bdff0  tbnz w8,#0x0,0x004be138
  003bdff4  ldrb w8,[sp, #0xa0]
  003bdff8  tbnz w8,#0x0,0x004be148
  003bdffc  ldrb w8,[sp, #0x70]
  003be000  tbz w8,#0x0,0x004be00c
  003be004  ldr x0,[sp, #0x80]
  003be008  bl 0x0086ac1c
  003be00c  movi d0,#0x0
  003be010  fmov s1,0xbf800000
  003be014  bl 0x007cd9d4
  003be018  adrp x8,0x962000
  003be01c  add x8,x8,#0xda0
  003be020  ldarb w8,[x8]
  003be024  tbz w8,#0x0,0x004bf95c
  003be028  movi d1,#0x0
  003be02c  fmov s0,s8
  003be030  adrp x8,0x962000
  003be034  ldr x0,[x8, #0xd98]
  003be038  mov w1,#0x3
  003be03c  bl 0x0056402c
  003be040  tbz w0,#0x0,0x004be0e8
  003be044  mov w8,#0xe0
  003be048  ldp x9,x22,[x19]
  003be04c  nop
  003be050  smaddl x21,w21,w8,x9
  003be054  add x19,x21,#0xe0
  003be058  cmp x19,x22
  003be05c  b.eq 0x004be090
  003be060  mov x19,x21
  003be064  add x20,x19,#0xe0
  003be068  mov x0,x19
  003be06c  mov x1,x20
  003be070  bl 0x004eb47c
  003be074  add x8,x19,#0x1c0
  003be078  add x21,x21,#0xe0
  003be07c  mov x19,x20
  003be080  cmp x8,x22
  003be084  b.ne 0x004be064
  003be088  adrp x8,0x967000
  003be08c  ldr x19,[x8, #0x150]
  003be090  cmp x19,x21
  003be094  b.eq 0x004be0b8
  003be098  adrp x20,0x967000
  003be09c  add x20,x20,#0x158
  003be0a0  sub x19,x19,#0xe0
  003be0a4  mov x0,x20
  003be0a8  mov x1,x19
  003be0ac  bl 0x0045472c
  003be0b0  cmp x19,x21
  003be0b4  b.ne 0x004be0a0
  003be0b8  adrp x8,0x87e000
  003be0bc  adrp x9,0x967000
  003be0c0  add x9,x9,#0x150
  003be0c4  ldr x8,[x8, #0x668]
  003be0c8  mov w10,#0xffffffff
  003be0cc  str x21,[x9]
  003be0d0  str w10,[x9, #0x2c]
  003be0d4  ldr x0,[x8]
  003be0d8  mov w8,#0x1
  003be0dc  strb w8,[x9, #0x28]
  003be0e0  cbnz x0,0x004bb3c4
  003be0e4  b 0x004bb3c8
  003be0e8  adrp x8,0x962000
  003be0ec  add x8,x8,#0xdb8
  003be0f0  ldarb w8,[x8]
  003be0f4  tbz w8,#0x0,0x004bfad8
  003be0f8  movi d1,#0x0
  003be0fc  adrp x8,0x962000
  003be100  fmov s0,0xbf800000
  003be104  ldr x0,[x8, #0xdb0]
  003be108  mov w1,#0x1
  003be10c  bl 0x0056402c
  003be110  tbnz w0,#0x0,0x004bb3b4
  003be114  b 0x004bb77c
  003be118  ldr x0,[sp, #0x128]
  003be11c  bl 0x0086ac1c
  003be120  ldrb w8,[sp, #0xe0]
  003be124  tbz w8,#0x0,0x004bdfec
  003be128  ldr x0,[sp, #0xf0]
  003be12c  bl 0x0086ac1c
  003be130  ldrb w8,[sp, #0xc8]
  003be134  tbz w8,#0x0,0x004bdff4
  003be138  ldr x0,[sp, #0xd8]
  003be13c  bl 0x0086ac1c
  003be140  ldrb w8,[sp, #0xa0]
  003be144  tbz w8,#0x0,0x004bdffc
  003be148  ldr x0,[sp, #0xb0]
  003be14c  bl 0x0086ac1c
  003be150  ldrb w8,[sp, #0x70]
  003be154  tbnz w8,#0x0,0x004be004
  003be158  b 0x004be00c
  003be15c  adrp x0,0x962000
  003be160  add x0,x0,#0xe00
  003be164  bl 0x008508d4
  003be168  cbz w0,0x004baf14
  003be16c  bl 0x004ec584
  003be170  adrp x19,0x963000
  003be174  add x19,x19,#0xe38
  003be178  mov x0,x19
  003be17c  bl 0x004ec724
  003be180  adrp x0,0x962000
  003be184  add x0,x0,#0xdf8
  003be188  str x19,[x0], #0x8
  003be18c  bl 0x00850a04
  003be190  b 0x004baf14
  003be194  adrp x0,0x963000
  003be198  add x0,x0,#0xb8
  003be19c  bl 0x008508d4
  003be1a0  cbz w0,0x004bad10
  003be1a4  bl 0x004f083c
  003be1a8  adrp x19,0x964000
  003be1ac  add x19,x19,#0x4e6
  003be1b0  mov x0,x19
  003be1b4  bl 0x004f0a34
  003be1b8  mov x0,x20
  003be1bc  str x19,[x0], #0x8
  003be1c0  bl 0x00850a04
  003be1c4  b 0x004bad10
  003be1c8  adrp x8,0x963000
  003be1cc  add x8,x8,#0xd0
  003be1d0  mov x19,x0
  003be1d4  mov x0,x8
  003be1d8  bl 0x008508d4
  003be1dc  mov w8,w0
  003be1e0  mov x0,x19
  003be1e4  cbz w8,0x004bad1c
  003be1e8  bl 0x004f0aac
  003be1ec  adrp x8,0x966000
  003be1f0  ldrb w9,[x8, #0xeb1]
  003be1f4  adrp x8,0x966000
  003be1f8  add x8,x8,#0xe10
  003be1fc  cbz w9,0x004be26c
  003be200  adrp x9,0x161000
  003be204  ldp q1,q2,[x8]
  003be208  ldr q0,[x9, #0x70]
  003be20c  ldp q3,q4,[x8, #0x20]
  003be210  ldp q5,q6,[x8, #0x40]
  003be214  mov w10,#0x5f
  003be218  eor v1.16B,v1.16B,v0.16B
  003be21c  eor v2.16B,v2.16B,v0.16B
  003be220  ldrb w9,[x8, #0xa0]
  003be224  eor v3.16B,v3.16B,v0.16B
  003be228  eor v4.16B,v4.16B,v0.16B
  003be22c  strb wzr,[x8, #0xa1]
  003be230  eor v6.16B,v6.16B,v0.16B
  003be234  eor w9,w9,w10
  003be238  stp q1,q2,[x8]
  003be23c  eor v1.16B,v5.16B,v0.16B
  003be240  ldp q2,q5,[x8, #0x60]
  003be244  stp q3,q4,[x8, #0x20]
  003be248  strb w9,[x8, #0xa0]
  003be24c  stp q1,q6,[x8, #0x40]
  003be250  eor v4.16B,v5.16B,v0.16B
  003be254  ldp q3,q5,[x8, #0x80]
  003be258  eor v2.16B,v2.16B,v0.16B
  003be25c  eor v1.16B,v3.16B,v0.16B
  003be260  eor v0.16B,v5.16B,v0.16B
  003be264  stp q2,q4,[x8, #0x60]
  003be268  stp q1,q0,[x8, #0x80]
  003be26c  adrp x0,0x963000
  003be270  add x0,x0,#0xc8
  003be274  str x8,[x0], #0x8
  003be278  bl 0x00850a04
  003be27c  mov x0,x19
  003be280  b 0x004bad1c
  003be284  adrp x0,0x961000
  003be288  add x0,x0,#0x8a8
  003be28c  bl 0x008508d4
  003be290  cbz w0,0x004bb050
  003be294  bl 0x004c93c0
  003be298  adrp x19,0x963000
  003be29c  add x19,x19,#0xd8a
  003be2a0  mov x0,x19
  003be2a4  bl 0x004c9554
  003be2a8  mov x0,x20
  003be2ac  str x19,[x0], #0x8
  003be2b0  bl 0x00850a04
  003be2b4  b 0x004bb050
  003be2b8  adrp x8,0x961000
  003be2bc  add x8,x8,#0x8c0
  003be2c0  mov x19,x0
  003be2c4  mov x0,x8
  003be2c8  bl 0x008508d4
  003be2cc  mov w8,w0
  003be2d0  mov x0,x19
  003be2d4  cbz w8,0x004bb05c
  003be2d8  bl 0x004c959c
  003be2dc  adrp x8,0x966000
  003be2e0  ldrb w9,[x8, #0xbb4]
  003be2e4  adrp x8,0x966000
  003be2e8  add x8,x8,#0xb30
  003be2ec  cbz w9,0x004be358
  003be2f0  adrp x9,0x15d000
  003be2f4  ldp q1,q2,[x8]
  003be2f8  ldr q0,[x9, #0xf70]
  003be2fc  ldr s3,[x8, #0x80]
  003be300  adrp x9,0x163000
  003be304  ldp q6,q7,[x8, #0x40]
  003be308  ldr d16,[x9, #0x9c0]
  003be30c  eor v1.16B,v1.16B,v0.16B
  003be310  uxtl v3.8H,v3.8B
  003be314  eor v2.16B,v2.16B,v0.16B
  003be318  ldp q4,q5,[x8, #0x20]
  003be31c  strb wzr,[x8, #0x84]
  003be320  eor v6.16B,v6.16B,v0.16B
  003be324  stp q1,q2,[x8]
  003be328  eor v1.8B,v3.8B,v16.8B
  003be32c  eor v3.16B,v7.16B,v0.16B
  003be330  ldp q2,q7,[x8, #0x60]
  003be334  eor v4.16B,v4.16B,v0.16B
  003be338  eor v5.16B,v5.16B,v0.16B
  003be33c  xtn v1.8B,v1.8H
  003be340  stp q6,q3,[x8, #0x40]
  003be344  eor v2.16B,v2.16B,v0.16B
  003be348  eor v0.16B,v7.16B,v0.16B
  003be34c  stp q4,q5,[x8, #0x20]
  003be350  stp q2,q0,[x8, #0x60]
  003be354  str s1,[x8, #0x80]
  003be358  adrp x0,0x961000
  003be35c  add x0,x0,#0x8b8
  003be360  str x8,[x0], #0x8
  003be364  bl 0x00850a04
  003be368  mov x0,x19
  003be36c  b 0x004bb05c
  003be370  adrp x0,0x962000
  003be374  add x0,x0,#0x118
  003be378  bl 0x008508d4
  003be37c  cbz w0,0x004bb394
  003be380  bl 0x004d6774
  003be384  adrp x19,0x964000
  003be388  add x19,x19,#0x1ab
  003be38c  mov x0,x19
  003be390  bl 0x004d6938
  003be394  mov x0,x20
  003be398  str x19,[x0], #0x8
  003be39c  bl 0x00850a04
  003be3a0  b 0x004bb394
  003be3a4  adrp x0,0x962000
  003be3a8  add x0,x0,#0x130
  003be3ac  bl 0x008508d4
  003be3b0  cbz w0,0x004bb3a0
  003be3b4  bl 0x004d6974
  003be3b8  adrp x8,0x964000
  003be3bc  ldrb w9,[x8, #0xf8b]
  003be3c0  adrp x8,0x964000
  003be3c4  add x8,x8,#0xf60
  003be3c8  cbz w9,0x004be434
  003be3cc  adrp x9,0x168000
  003be3d0  ldp d1,d2,[x8]
  003be3d4  ldr d0,[x9, #0x498]
  003be3d8  ldrb w9,[x8, #0x28]
  003be3dc  mov w10,#0x65
  003be3e0  ldp d3,d4,[x8, #0x10]
  003be3e4  strb wzr,[x8, #0x2b]
  003be3e8  eor v1.8B,v1.8B,v0.8B
  003be3ec  eor v2.8B,v2.8B,v0.8B
  003be3f0  eor w9,w9,w10
  003be3f4  ldrb w10,[x8, #0x29]
  003be3f8  strb w9,[x8, #0x28]
  003be3fc  mov w9,#0x6d
  003be400  stp d1,d2,[x8]
  003be404  ldr d2,[x8, #0x20]
  003be408  eor v1.8B,v3.8B,v0.8B
  003be40c  eor v3.8B,v4.8B,v0.8B
  003be410  eor w9,w10,w9
  003be414  ldrb w10,[x8, #0x2a]
  003be418  eor v0.8B,v2.8B,v0.8B
  003be41c  strb w9,[x8, #0x29]
  003be420  mov w9,#0xcd
  003be424  eor w9,w10,w9
  003be428  stp d1,d3,[x8, #0x10]
  003be42c  str d0,[x8, #0x20]
  003be430  strb w9,[x8, #0x2a]
  003be434  adrp x0,0x962000
  003be438  add x0,x0,#0x128
  003be43c  str x8,[x0], #0x8
  003be440  bl 0x00850a04
  003be444  b 0x004bb3a0
  003be448  adrp x0,0x962000
  003be44c  add x0,x0,#0xe78
  003be450  bl 0x008508d4
  003be454  cbz w0,0x004bb3f4
  003be458  bl 0x004ed314
  003be45c  adrp x19,0x964000
  003be460  add x19,x19,#0xb26
  003be464  mov x0,x19
  003be468  bl 0x004ed544
  003be46c  adrp x0,0x962000
  003be470  add x0,x0,#0xe70
  003be474  str x19,[x0], #0x8
  003be478  bl 0x00850a04
  003be47c  b 0x004bb3f4
  003be480  adrp x0,0x962000
  003be484  add x0,x0,#0xdd0
  003be488  bl 0x008508d4
  003be48c  cbz w0,0x004bb6b8
  003be490  bl 0x004ec290
  003be494  adrp x19,0x963000
  003be498  add x19,x19,#0xfe5
  003be49c  mov x0,x19
  003be4a0  bl 0x004ec444
  003be4a4  mov x0,x20
  003be4a8  str x19,[x0], #0x8
  003be4ac  bl 0x00850a04
  003be4b0  b 0x004bb6b8
  003be4b4  adrp x8,0x962000
  003be4b8  add x8,x8,#0xde8
  003be4bc  mov x19,x0
  003be4c0  mov x0,x8
  003be4c4  bl 0x008508d4
  003be4c8  mov w8,w0
  003be4cc  mov x0,x19
  003be4d0  cbz w8,0x004bb6c4
  003be4d4  bl 0x004ec4a8
  003be4d8  adrp x8,0x967000
  003be4dc  ldrb w9,[x8, #0x34]
  003be4e0  adrp x8,0x966000
  003be4e4  add x8,x8,#0xf80
  003be4e8  cbz w9,0x004be570
  003be4ec  adrp x9,0x162000
  003be4f0  ldp q1,q2,[x8]
  003be4f4  ldr q0,[x9, #0x340]
  003be4f8  ldp q3,q4,[x8, #0x20]
  003be4fc  ldp q5,q6,[x8, #0x40]
  003be500  adrp x9,0x164000
  003be504  eor v1.16B,v1.16B,v0.16B
  003be508  eor v2.16B,v2.16B,v0.16B
  003be50c  strb wzr,[x8, #0xb4]
  003be510  eor v3.16B,v3.16B,v0.16B
  003be514  eor v4.16B,v4.16B,v0.16B
  003be518  eor v5.16B,v5.16B,v0.16B
  003be51c  stp q1,q2,[x8]
  003be520  ldr s1,[x8, #0xb0]
  003be524  ldp q2,q7,[x8, #0x60]
  003be528  stp q3,q4,[x8, #0x20]
  003be52c  uxtl v1.8H,v1.8B
  003be530  ldr d4,[x9, #0x428]
  003be534  eor v3.16B,v6.16B,v0.16B
  003be538  eor v6.16B,v7.16B,v0.16B
  003be53c  eor v2.16B,v2.16B,v0.16B
  003be540  eor v1.8B,v1.8B,v4.8B
  003be544  ldp q7,q4,[x8, #0x80]
  003be548  stp q5,q3,[x8, #0x40]
  003be54c  ldr q5,[x8, #0xa0]
  003be550  stp q2,q6,[x8, #0x60]
  003be554  xtn v1.8B,v1.8H
  003be558  eor v3.16B,v7.16B,v0.16B
  003be55c  eor v4.16B,v4.16B,v0.16B
  003be560  eor v0.16B,v5.16B,v0.16B
  003be564  stp q3,q4,[x8, #0x80]
  003be568  str q0,[x8, #0xa0]
  003be56c  str s1,[x8, #0xb0]
  003be570  adrp x0,0x962000
  003be574  add x0,x0,#0xde0
  003be578  str x8,[x0], #0x8
  003be57c  bl 0x00850a04
  003be580  mov x0,x19
  003be584  b 0x004bb6c4
  003be588  adrp x0,0x962000
  003be58c  add x0,x0,#0xf68
  003be590  bl 0x008508d4
  003be594  cbz w0,0x004bb730
  003be598  bl 0x004eedb8
  003be59c  adrp x19,0x964000
  003be5a0  add x19,x19,#0x72c
  003be5a4  mov x0,x19
  003be5a8  bl 0x004eefb4
  003be5ac  mov x0,x20
  003be5b0  str x19,[x0], #0x8
  003be5b4  bl 0x00850a04
  003be5b8  b 0x004bb730
  003be5bc  adrp x8,0x962000
  003be5c0  add x8,x8,#0xf80
  003be5c4  mov x19,x0
  003be5c8  mov x0,x8
  003be5cc  bl 0x008508d4
  003be5d0  mov w8,w0
  003be5d4  mov x0,x19
  003be5d8  cbz w8,0x004bb73c
  003be5dc  bl 0x004eefe0
  003be5e0  adrp x8,0x967000
  003be5e4  ldrb w9,[x8, #0x2c1]
  003be5e8  adrp x8,0x967000
  003be5ec  add x8,x8,#0x1e0
  003be5f0  cbz w9,0x004be680
  003be5f4  adrp x9,0x160000
  003be5f8  ldp q1,q2,[x8]
  003be5fc  ldr q0,[x9, #0x700]
  003be600  ldp q3,q4,[x8, #0x20]
  003be604  ldp q5,q6,[x8, #0x40]
  003be608  mov w10,#0x21
  003be60c  eor v1.16B,v1.16B,v0.16B
  003be610  eor v2.16B,v2.16B,v0.16B
  003be614  ldrb w9,[x8, #0xe0]
  003be618  eor v3.16B,v3.16B,v0.16B
  003be61c  eor v4.16B,v4.16B,v0.16B
  003be620  strb wzr,[x8, #0xe1]
  003be624  eor v6.16B,v6.16B,v0.16B
  003be628  eor w9,w9,w10
  003be62c  stp q1,q2,[x8]
  003be630  eor v1.16B,v5.16B,v0.16B
  003be634  ldp q2,q5,[x8, #0x60]
  003be638  stp q3,q4,[x8, #0x20]
  003be63c  strb w9,[x8, #0xe0]
  003be640  stp q1,q6,[x8, #0x40]
  003be644  eor v4.16B,v5.16B,v0.16B
  003be648  ldp q3,q5,[x8, #0x80]
  003be64c  eor v2.16B,v2.16B,v0.16B
  003be650  eor v1.16B,v3.16B,v0.16B
  003be654  ldp q3,q6,[x8, #0xa0]
  003be658  eor v5.16B,v5.16B,v0.16B
  003be65c  stp q2,q4,[x8, #0x60]
  003be660  eor v2.16B,v3.16B,v0.16B
  003be664  eor v4.16B,v6.16B,v0.16B
  003be668  ldp q3,q6,[x8, #0xc0]
  003be66c  stp q1,q5,[x8, #0x80]
  003be670  stp q2,q4,[x8, #0xa0]
  003be674  eor v1.16B,v3.16B,v0.16B
  003be678  eor v0.16B,v6.16B,v0.16B
  003be67c  stp q1,q0,[x8, #0xc0]
  003be680  adrp x0,0x962000
  003be684  add x0,x0,#0xf78
  003be688  str x8,[x0], #0x8
  003be68c  bl 0x00850a04
  003be690  mov x0,x19
  003be694  b 0x004bb73c
  003be698  adrp x0,0x963000
  003be69c  add x0,x0,#0x130
  003be6a0  bl 0x008508d4
  003be6a4  cbz w0,0x004bd088
  003be6a8  bl 0x004f0f88
  003be6ac  adrp x0,0x963000
  003be6b0  add x0,x0,#0xd43
  003be6b4  bl 0x004f1064
  003be6b8  adrp x8,0x963000
  003be6bc  add x8,x8,#0x128
  003be6c0  str x0,[x8], #0x8
  003be6c4  mov x0,x8
  003be6c8  bl 0x00850a04
  003be6cc  b 0x004bd088
  003be6d0  adrp x0,0x963000
  003be6d4  add x0,x0,#0x160
  003be6d8  bl 0x008508d4
  003be6dc  cbz w0,0x004bd0e4
  003be6e0  bl 0x004f1404
  003be6e4  adrp x0,0x963000
  003be6e8  add x0,x0,#0x8a0
  003be6ec  bl 0x004f1480
  003be6f0  adrp x8,0x963000
  003be6f4  add x8,x8,#0x158
  003be6f8  str x0,[x8], #0x8
  003be6fc  mov x0,x8
  003be700  bl 0x00850a04
  003be704  b 0x004bd0e4
  003be708  adrp x0,0x963000
  003be70c  add x0,x0,#0x178
  003be710  bl 0x008508d4
  003be714  cbz w0,0x004bd43c
  003be718  bl 0x004f14b4
  003be71c  adrp x19,0x964000
  003be720  add x19,x19,#0x76e
  003be724  mov x0,x19
  003be728  bl 0x004f16b0
  003be72c  adrp x0,0x963000
  003be730  add x0,x0,#0x170
  003be734  str x19,[x0], #0x8
  003be738  bl 0x00850a04
  003be73c  b 0x004bd43c
  003be740  adrp x0,0x963000
  003be744  add x0,x0,#0x190
  003be748  bl 0x008508d4
  003be74c  cbz w0,0x004bd498
  003be750  bl 0x004f16dc
  003be754  adrp x0,0x963000
  003be758  add x0,x0,#0x198
  003be75c  bl 0x004f175c
  003be760  adrp x8,0x963000
  003be764  add x8,x8,#0x188
  003be768  str x0,[x8], #0x8
  003be76c  mov x0,x8
  003be770  bl 0x00850a04
  003be774  b 0x004bd498
  003be778  adrp x0,0x963000
  003be77c  add x0,x0,#0x1b0
  003be780  bl 0x008508d4
  003be784  cbz w0,0x004bd4b8
  003be788  bl 0x004f17c8
  003be78c  adrp x0,0x963000
  003be790  add x0,x0,#0x940
  003be794  bl 0x004f1844
  003be798  adrp x8,0x963000
  003be79c  add x8,x8,#0x1a8
  003be7a0  str x0,[x8], #0x8
  003be7a4  mov x0,x8
  003be7a8  bl 0x00850a04
  003be7ac  b 0x004bd4b8
  003be7b0  ldr x8,[sp, #0x18]
  003be7b4  ldr x8,[x8, #0x28]
  003be7b8  ldur x9,[x29, #-0x48]
  003be7bc  cmp x8,x9
  003be7c0  b.ne 0x004c0d88
  003be7c4  add x0,sp,#0x38
  003be7c8  bl 0x002e4b14
  003be7cc  ldr x8,[sp, #0x18]
  003be7d0  ldr x8,[x8, #0x28]
  003be7d4  ldur x9,[x29, #-0x48]
  003be7d8  cmp x8,x9
  003be7dc  b.ne 0x004c0d88
  003be7e0  add x0,sp,#0x38
  003be7e4  bl 0x002e4b14
  003be7e8  adrp x0,0x962000
  003be7ec  add x0,x0,#0xe18
  003be7f0  bl 0x008508d4
  003be7f4  cbz w0,0x004baf40
  003be7f8  bl 0x004ec778
  003be7fc  adrp x8,0x965000
  003be800  ldrb w9,[x8, #0xa31]
  003be804  adrp x8,0x965000
  003be808  add x8,x8,#0x9f8
  003be80c  cbz w9,0x004be864
  003be810  adrp x9,0x165000
  003be814  ldp d1,d2,[x8]
  003be818  ldr d0,[x9, #0xb88]
  003be81c  ldp d3,d4,[x8, #0x10]
  003be820  ldp d5,d6,[x8, #0x20]
  003be824  ldrb w9,[x8, #0x38]
  003be828  eor v1.8B,v1.8B,v0.8B
  003be82c  eor v2.8B,v2.8B,v0.8B
  003be830  strb wzr,[x8, #0x39]
  003be834  eor v3.8B,v3.8B,v0.8B
  003be838  eor v4.8B,v4.8B,v0.8B
  003be83c  eor w9,w9,#0x55555555
  003be840  strb w9,[x8, #0x38]
  003be844  stp d1,d2,[x8]
  003be848  ldr d1,[x8, #0x30]
  003be84c  eor v2.8B,v5.8B,v0.8B
  003be850  eor v5.8B,v6.8B,v0.8B
  003be854  stp d3,d4,[x8, #0x10]
  003be858  eor v0.8B,v1.8B,v0.8B
  003be85c  stp d2,d5,[x8, #0x20]
  003be860  str d0,[x8, #0x30]
  003be864  mov x0,x19
  003be868  str x8,[x0], #0x8
  003be86c  bl 0x00850a04
  003be870  b 0x004baf40
  003be874  adrp x0,0x962000
  003be878  add x0,x0,#0xe30
  003be87c  bl 0x008508d4
  003be880  cbz w0,0x004baf60
  003be884  bl 0x004eca54
  003be888  adrp x19,0x964000
  003be88c  add x19,x19,#0xe8
  003be890  mov x0,x19
  003be894  bl 0x004ecc10
  003be898  mov x0,x20
  003be89c  str x19,[x0], #0x8
  003be8a0  bl 0x00850a04
  003be8a4  b 0x004baf60
  003be8a8  adrp x0,0x962000
  003be8ac  add x0,x0,#0xe48
  003be8b0  bl 0x008508d4
  003be8b4  cbz w0,0x004baf80
  003be8b8  bl 0x004ecc7c
  003be8bc  adrp x0,0x963000
  003be8c0  add x0,x0,#0xb90
  003be8c4  bl 0x004ecd04
  003be8c8  mov x8,x19
  003be8cc  str x0,[x8], #0x8
  003be8d0  mov x0,x8
  003be8d4  bl 0x00850a04
  003be8d8  b 0x004baf80
  003be8dc  adrp x0,0x962000
  003be8e0  add x0,x0,#0xe60
  003be8e4  bl 0x008508d4
  003be8e8  cbz w0,0x004bafa0
  003be8ec  bl 0x004ecd68
  003be8f0  adrp x8,0x965000
  003be8f4  ldrb w9,[x8, #0xf35]
  003be8f8  adrp x8,0x965000
  003be8fc  add x8,x8,#0xee8
  003be900  cbz w9,0x004be9a4
  003be904  adrp x9,0x164000
  003be908  ldp d1,d2,[x8]
  003be90c  ldr d0,[x9, #0x910]
  003be910  ldp d5,d6,[x8, #0x20]
  003be914  ldp d3,d4,[x8, #0x10]
  003be918  ldrb w9,[x8, #0x48]
  003be91c  eor v1.8B,v1.8B,v0.8B
  003be920  eor v2.8B,v2.8B,v0.8B
  003be924  ldrb w10,[x8, #0x49]
  003be928  eor v6.8B,v6.8B,v0.8B
  003be92c  eor w9,w9,#0xffffffe3
  003be930  ldrb w11,[x8, #0x4a]
  003be934  eor v3.8B,v3.8B,v0.8B
  003be938  eor v4.8B,v4.8B,v0.8B
  003be93c  strb w9,[x8, #0x48]
  003be940  stp d1,d2,[x8]
  003be944  eor v1.8B,v5.8B,v0.8B
  003be948  mov w9,#0x45
  003be94c  ldp d2,d5,[x8, #0x30]
  003be950  eor w9,w10,w9
  003be954  mov w10,#0x39
  003be958  strb w9,[x8, #0x49]
  003be95c  stp d1,d6,[x8, #0x20]
  003be960  ldr d1,[x8, #0x40]
  003be964  eor w9,w11,w10
  003be968  ldrb w10,[x8, #0x4b]
  003be96c  stp d3,d4,[x8, #0x10]
  003be970  eor v2.8B,v2.8B,v0.8B
  003be974  eor v3.8B,v5.8B,v0.8B
  003be978  eor v0.8B,v1.8B,v0.8B
  003be97c  strb w9,[x8, #0x4a]
  003be980  mov w9,#0xa1
  003be984  ldrb w11,[x8, #0x4c]
  003be988  strb wzr,[x8, #0x4d]
  003be98c  eor w9,w10,w9
  003be990  strb w9,[x8, #0x4b]
  003be994  eor w9,w11,#0xbbbbbbbb
  003be998  stp d2,d3,[x8, #0x30]
  003be99c  str d0,[x8, #0x40]
  003be9a0  strb w9,[x8, #0x4c]
  003be9a4  adrp x0,0x962000
  003be9a8  add x0,x0,#0xe58
  003be9ac  str x8,[x0], #0x8
  003be9b0  bl 0x00850a04
  003be9b4  b 0x004bafa0
  003be9b8  adrp x0,0x962000
  003be9bc  add x0,x0,#0x148
  003be9c0  bl 0x008508d4
  003be9c4  cbz w0,0x004bb834
  003be9c8  bl 0x004d6bd4
  003be9cc  adrp x0,0x963000
  003be9d0  add x0,x0,#0x8d0
  003be9d4  bl 0x004d6c50
  003be9d8  mov x8,x19
  003be9dc  str x0,[x8], #0x8
  003be9e0  mov x0,x8
  003be9e4  bl 0x00850a04
  003be9e8  b 0x004bb834
  003be9ec  adrp x0,0x962000
  003be9f0  add x0,x0,#0x160
  003be9f4  bl 0x008508d4
  003be9f8  cbz w0,0x004bb848
  003be9fc  bl 0x004d6c98
  003bea00  adrp x0,0x963000
  003bea04  add x0,x0,#0x8e0
  003bea08  bl 0x004d6d14
  003bea0c  adrp x8,0x962000
  003bea10  add x8,x8,#0x158
  003bea14  str x0,[x8], #0x8
  003bea18  mov x0,x8
  003bea1c  bl 0x00850a04
  003bea20  b 0x004bb848
  003bea24  adrp x0,0x962000
  003bea28  add x0,x0,#0x1d8
  003bea2c  bl 0x008508d4
  003bea30  cbz w0,0x004bb8e8
  003bea34  bl 0x004d7dcc
  003bea38  adrp x0,0x963000
  003bea3c  add x0,x0,#0xb00
  003bea40  bl 0x004d7e54
  003bea44  mov x8,x19
  003bea48  str x0,[x8], #0x8
  003bea4c  mov x0,x8
  003bea50  bl 0x00850a04
  003bea54  b 0x004bb8e8
  003bea58  adrp x0,0x962000
  003bea5c  add x0,x0,#0x1f0
  003bea60  bl 0x008508d4
  003bea64  cbz w0,0x004bb8fc
  003bea68  bl 0x004d7eb8
  003bea6c  adrp x0,0x963000
  003bea70  add x0,x0,#0x870
  003bea74  bl 0x004d7f34
  003bea78  adrp x8,0x962000
  003bea7c  add x8,x8,#0x1e8
  003bea80  str x0,[x8], #0x8
  003bea84  mov x0,x8
  003bea88  bl 0x00850a04
  003bea8c  b 0x004bb8fc
  003bea90  adrp x0,0x962000
  003bea94  add x0,x0,#0x208
  003bea98  bl 0x008508d4
  003bea9c  cbz w0,0x004bb968
  003beaa0  bl 0x004d7f68
  003beaa4  adrp x0,0x963000
  003beaa8  add x0,x0,#0xa50
  003beaac  bl 0x004d7fe8
  003beab0  mov x8,x19
  003beab4  str x0,[x8], #0x8
  003beab8  mov x0,x8
  003beabc  bl 0x00850a04
  003beac0  b 0x004bb968
  003beac4  adrp x0,0x962000
  003beac8  add x0,x0,#0x220
  003beacc  bl 0x008508d4
  003bead0  cbz w0,0x004bb97c
  003bead4  bl 0x004d804c
  003bead8  adrp x0,0x963000
  003beadc  add x0,x0,#0x8f0
  003beae0  bl 0x004d80c8
  003beae4  adrp x8,0x962000
  003beae8  add x8,x8,#0x218
  003beaec  str x0,[x8], #0x8
  003beaf0  mov x0,x8
  003beaf4  bl 0x00850a04
  003beaf8  b 0x004bb97c
  003beafc  adrp x0,0x962000
  003beb00  add x0,x0,#0x238
  003beb04  bl 0x008508d4
  003beb08  cbz w0,0x004bb9c8
  003beb0c  bl 0x004d8110
  003beb10  adrp x0,0x963000
  003beb14  add x0,x0,#0xb10
  003beb18  bl 0x003ef834
  003beb1c  mov x8,x19
  003beb20  str x0,[x8], #0x8
  003beb24  mov x0,x8
  003beb28  bl 0x00850a04
  003beb2c  b 0x004bb9c8
  003beb30  adrp x0,0x962000
  003beb34  add x0,x0,#0x250
  003beb38  bl 0x008508d4
  003beb3c  cbz w0,0x004bb9dc
  003beb40  bl 0x004d8198
  003beb44  adrp x0,0x963000
  003beb48  add x0,x0,#0x990
  003beb4c  bl 0x004d821c
  003beb50  adrp x8,0x962000
  003beb54  add x8,x8,#0x248
  003beb58  str x0,[x8], #0x8
  003beb5c  mov x0,x8
  003beb60  bl 0x00850a04
  003beb64  b 0x004bb9dc
  003beb68  adrp x0,0x962000
  003beb6c  add x0,x0,#0xe90
  003beb70  bl 0x008508d4
  003beb74  cbz w0,0x004bb428
  003beb78  bl 0x004ed59c
  003beb7c  adrp x0,0x963000
  003beb80  add x0,x0,#0xba0
  003beb84  bl 0x004ed624
  003beb88  adrp x8,0x962000
  003beb8c  add x8,x8,#0xe88
  003beb90  str x0,[x8], #0x8
  003beb94  mov x0,x8
  003beb98  bl 0x00850a04
  003beb9c  b 0x004bb428
  003beba0  adrp x0,0x963000
  003beba4  add x0,x0,#0x100
  003beba8  bl 0x008508d4
  003bebac  cbz w0,0x004bd034
  003bebb0  bl 0x004f0c30
  003bebb4  adrp x8,0x967000
  003bebb8  ldrb w9,[x8, #0x492]
  003bebbc  adrp x8,0x967000
  003bebc0  add x8,x8,#0x2d0
  003bebc4  cbz w9,0x004bece0
  003bebc8  adrp x9,0x161000
  003bebcc  ldp q1,q2,[x8]
  003bebd0  ldr q0,[x9, #0xbb0]
  003bebd4  ldp q3,q4,[x8, #0x20]
  003bebd8  ldp q5,q6,[x8, #0x40]
  003bebdc  add x9,x8,#0x1c0
  003bebe0  eor v1.16B,v1.16B,v0.16B
  003bebe4  eor v2.16B,v2.16B,v0.16B
  003bebe8  strb wzr,[x8, #0x1c2]
  003bebec  eor v3.16B,v3.16B,v0.16B
  003bebf0  eor v4.16B,v4.16B,v0.16B
  003bebf4  eor v6.16B,v6.16B,v0.16B
  003bebf8  stp q1,q2,[x8]
  003bebfc  eor v1.16B,v5.16B,v0.16B
  003bec00  ldp q2,q5,[x8, #0x60]
  003bec04  stp q3,q4,[x8, #0x20]
  003bec08  stp q1,q6,[x8, #0x40]
  003bec0c  eor v4.16B,v5.16B,v0.16B
  003bec10  ldp q3,q5,[x8, #0x80]
  003bec14  eor v2.16B,v2.16B,v0.16B
  003bec18  eor v1.16B,v3.16B,v0.16B
  003bec1c  ldp q3,q6,[x8, #0xa0]
  003bec20  eor v5.16B,v5.16B,v0.16B
  003bec24  stp q2,q4,[x8, #0x60]
  003bec28  eor v2.16B,v3.16B,v0.16B
  003bec2c  eor v4.16B,v6.16B,v0.16B
  003bec30  ldp q3,q6,[x8, #0xc0]
  003bec34  stp q1,q5,[x8, #0x80]
  003bec38  stp q2,q4,[x8, #0xa0]
  003bec3c  eor v1.16B,v3.16B,v0.16B
  003bec40  eor v5.16B,v6.16B,v0.16B
  003bec44  ldp q3,q6,[x8, #0xe0]
  003bec48  stp q1,q5,[x8, #0xc0]
  003bec4c  eor v2.16B,v3.16B,v0.16B
  003bec50  eor v4.16B,v6.16B,v0.16B
  003bec54  ldp q3,q6,[x8, #0x100]
  003bec58  stp q2,q4,[x8, #0xe0]
  003bec5c  eor v1.16B,v3.16B,v0.16B
  003bec60  eor v5.16B,v6.16B,v0.16B
  003bec64  ldp q3,q6,[x8, #0x120]
  003bec68  stp q1,q5,[x8, #0x100]
  003bec6c  ld1 {v5.B}[0],[x9]
  003bec70  add x9,x8,#0x1c1
  003bec74  eor v2.16B,v3.16B,v0.16B
  003bec78  eor v3.16B,v6.16B,v0.16B
  003bec7c  ldp q1,q4,[x8, #0x140]
  003bec80  ld1 {v5.B}[4],[x9]
  003bec84  adrp x9,0x164000
  003bec88  stp q2,q3,[x8, #0x120]
  003bec8c  ldr d7,[x9, #0x918]
  003bec90  eor v1.16B,v1.16B,v0.16B
  003bec94  eor v3.16B,v4.16B,v0.16B
  003bec98  eor v5.8B,v5.8B,v7.8B
  003bec9c  ldp q2,q4,[x8, #0x160]
  003beca0  stp q1,q3,[x8, #0x140]
  003beca4  ldp q6,q3,[x8, #0x180]
  003beca8  mov w9,v5.S[0x1]
  003becac  eor v2.16B,v2.16B,v0.16B
  003becb0  eor v1.16B,v4.16B,v0.16B
  003becb4  eor v4.16B,v6.16B,v0.16B
  003becb8  ldp q6,q7,[x8, #0x1a0]
  003becbc  eor v3.16B,v3.16B,v0.16B
  003becc0  stp q2,q1,[x8, #0x160]
  003becc4  strb w9,[x8, #0x1c1]
  003becc8  fmov w9,s5
  003beccc  eor v1.16B,v6.16B,v0.16B
  003becd0  eor v0.16B,v7.16B,v0.16B
  003becd4  stp q4,q3,[x8, #0x180]
  003becd8  strb w9,[x8, #0x1c0]
  003becdc  stp q1,q0,[x8, #0x1a0]
  003bece0  adrp x0,0x963000
  003bece4  add x0,x0,#0xf8
  003bece8  str x8,[x0], #0x8
  003becec  bl 0x00850a04
  003becf0  b 0x004bd034
  003becf4  adrp x0,0x962000
  003becf8  add x0,x0,#0xea8
  003becfc  bl 0x008508d4
  003bed00  cbz w0,0x004bb448
  003bed04  bl 0x004ed688
  003bed08  adrp x8,0x966000
  003bed0c  ldrb w9,[x8, #0x41]
  003bed10  adrp x8,0x965000
  003bed14  add x8,x8,#0xff0
  003bed18  cbz w9,0x004bed64
  003bed1c  adrp x9,0x15c000
  003bed20  ldp q1,q2,[x8]
  003bed24  ldr q0,[x9, #0xac0]
  003bed28  ldp q3,q4,[x8, #0x20]
  003bed2c  ldr q5,[x8, #0x40]
  003bed30  mov w10,#0x73
  003bed34  ldrb w9,[x8, #0x50]
  003bed38  eor v1.16B,v1.16B,v0.16B
  003bed3c  eor v2.16B,v2.16B,v0.16B
  003bed40  strb wzr,[x8, #0x51]
  003bed44  eor v3.16B,v3.16B,v0.16B
  003bed48  eor w9,w9,w10
  003bed4c  strb w9,[x8, #0x50]
  003bed50  stp q1,q2,[x8]
  003bed54  eor v1.16B,v4.16B,v0.16B
  003bed58  eor v0.16B,v5.16B,v0.16B
  003bed5c  stp q3,q1,[x8, #0x20]
  003bed60  str q0,[x8, #0x40]
  003bed64  adrp x0,0x962000
  003bed68  add x0,x0,#0xea0
  003bed6c  str x8,[x0], #0x8
  003bed70  bl 0x00850a04
  003bed74  b 0x004bb448
  003bed78  adrp x0,0x963000
  003bed7c  add x0,x0,#0x118
  003bed80  bl 0x008508d4
  003bed84  cbz w0,0x004bd054
  003bed88  bl 0x004f0d0c
  003bed8c  adrp x19,0x964000
  003bed90  add x19,x19,#0x940
  003bed94  mov x0,x19
  003bed98  bl 0x004f0f30
  003bed9c  adrp x0,0x963000
  003beda0  add x0,x0,#0x110
  003beda4  str x19,[x0], #0x8
  003beda8  bl 0x00850a04
  003bedac  b 0x004bd054
  003bedb0  adrp x0,0x962000
  003bedb4  add x0,x0,#0xec0
  003bedb8  bl 0x008508d4
  003bedbc  cbz w0,0x004bb48c
  003bedc0  bl 0x004eda30
  003bedc4  adrp x8,0x966000
  003bedc8  ldrb w9,[x8, #0xa2]
  003bedcc  adrp x8,0x966000
  003bedd0  add x8,x8,#0x50
  003bedd4  cbz w9,0x004bee3c
  003bedd8  add x9,x8,#0x50
  003beddc  add x10,x8,#0x51
  003bede0  ldr q6,[x8, #0x40]
  003bede4  ld1 {v0.B}[0],[x9]
  003bede8  adrp x9,0x160000
  003bedec  strb wzr,[x8, #0x52]
  003bedf0  ldr q1,[x9, #0x710]
  003bedf4  adrp x9,0x16a000
  003bedf8  ldp q2,q3,[x8]
  003bedfc  ldr d4,[x9, #0xd38]
  003bee00  ld1 {v0.B}[4],[x10]
  003bee04  eor v2.16B,v2.16B,v1.16B
  003bee08  eor v3.16B,v3.16B,v1.16B
  003bee0c  eor v0.8B,v0.8B,v4.8B
  003bee10  ldp q4,q5,[x8, #0x20]
  003bee14  stp q2,q3,[x8]
  003bee18  mov w10,v0.S[0x1]
  003bee1c  eor v4.16B,v4.16B,v1.16B
  003bee20  eor v2.16B,v5.16B,v1.16B
  003bee24  fmov w9,s0
  003bee28  eor v0.16B,v6.16B,v1.16B
  003bee2c  stp q4,q2,[x8, #0x20]
  003bee30  strb w9,[x8, #0x50]
  003bee34  str q0,[x8, #0x40]
  003bee38  strb w10,[x8, #0x51]
  003bee3c  adrp x0,0x962000
  003bee40  add x0,x0,#0xeb8
  003bee44  str x8,[x0], #0x8
  003bee48  bl 0x00850a04
  003bee4c  b 0x004bb48c
  003bee50  adrp x0,0x962000
  003bee54  add x0,x0,#0xed8
  003bee58  bl 0x008508d4
  003bee5c  cbz w0,0x004bb4cc
  003bee60  bl 0x004edde0
  003bee64  adrp x19,0x964000
  003bee68  add x19,x19,#0x100
  003bee6c  mov x0,x19
  003bee70  bl 0x004edf9c
  003bee74  adrp x0,0x962000
  003bee78  add x0,x0,#0xed0
  003bee7c  str x19,[x0], #0x8
  003bee80  bl 0x00850a04
  003bee84  b 0x004bb4cc
  003bee88  adrp x0,0x962000
  003bee8c  add x0,x0,#0xef0
  003bee90  bl 0x008508d4
  003bee94  cbz w0,0x004bb4ec
  003bee98  bl 0x004ee010
  003bee9c  adrp x8,0x966000
  003beea0  ldrb w9,[x8, #0x162]
  003beea4  adrp x8,0x966000
  003beea8  add x8,x8,#0x108
  003beeac  cbz w9,0x004bef38
  003beeb0  adrp x9,0x16b000
  003beeb4  ldp d1,d2,[x8]
  003beeb8  ldr d0,[x9, #0x5d0]
  003beebc  ldp d3,d4,[x8, #0x10]
  003beec0  ldp d5,d6,[x8, #0x20]
  003beec4  mov w10,#0x79
  003beec8  eor v1.8B,v1.8B,v0.8B
  003beecc  eor v2.8B,v2.8B,v0.8B
  003beed0  ldrb w9,[x8, #0x58]
  003beed4  eor v3.8B,v3.8B,v0.8B
  003beed8  eor v4.8B,v4.8B,v0.8B
  003beedc  strb wzr,[x8, #0x5a]
  003beee0  eor v6.8B,v6.8B,v0.8B
  003beee4  eor w9,w9,w10
  003beee8  ldrb w10,[x8, #0x59]
  003beeec  stp d1,d2,[x8]
  003beef0  eor v1.8B,v5.8B,v0.8B
  003beef4  ldp d2,d5,[x8, #0x30]
  003beef8  stp d3,d4,[x8, #0x10]
  003beefc  strb w9,[x8, #0x58]
  003bef00  mov w9,#0x53
  003bef04  stp d1,d6,[x8, #0x20]
  003bef08  eor w9,w10,w9
  003bef0c  eor v4.8B,v5.8B,v0.8B
  003bef10  ldp d3,d5,[x8, #0x40]
  003bef14  eor v2.8B,v2.8B,v0.8B
  003bef18  strb w9,[x8, #0x59]
  003bef1c  eor v1.8B,v3.8B,v0.8B
  003bef20  eor v3.8B,v5.8B,v0.8B
  003bef24  ldr d5,[x8, #0x50]
  003bef28  stp d2,d4,[x8, #0x30]
  003bef2c  eor v0.8B,v5.8B,v0.8B
  003bef30  stp d1,d3,[x8, #0x40]
  003bef34  str d0,[x8, #0x50]
  003bef38  adrp x0,0x962000
  003bef3c  add x0,x0,#0xee8
  003bef40  str x8,[x0], #0x8
  003bef44  bl 0x00850a04
  003bef48  b 0x004bb4ec
  003bef4c  adrp x0,0x962000
  003bef50  add x0,x0,#0xf08
  003bef54  bl 0x008508d4
  003bef58  cbz w0,0x004bb584
  003bef5c  bl 0x004ee400
  003bef60  adrp x19,0x964000
  003bef64  add x19,x19,#0x274
  003bef68  mov x0,x19
  003bef6c  bl 0x004ee5d0
  003bef70  adrp x0,0x962000
  003bef74  add x0,x0,#0xf00
  003bef78  str x19,[x0], #0x8
  003bef7c  bl 0x00850a04
  003bef80  b 0x004bb584
  003bef84  adrp x0,0x963000
  003bef88  add x0,x0,#0x1c8
  003bef8c  bl 0x008508d4
  003bef90  cbz w0,0x004bd4dc
  003bef94  bl 0x004f188c
  003bef98  adrp x19,0x963000
  003bef9c  add x19,x19,#0xffc
  003befa0  mov x0,x19
  003befa4  bl 0x004f1a40
  003befa8  adrp x0,0x963000
  003befac  add x0,x0,#0x1c0
  003befb0  str x19,[x0], #0x8
  003befb4  bl 0x00850a04
  003befb8  b 0x004bd4dc
  003befbc  adrp x0,0x963000
  003befc0  add x0,x0,#0x1e0
  003befc4  bl 0x008508d4
  003befc8  cbz w0,0x004bd558
  003befcc  bl 0x004f1a9c
  003befd0  adrp x19,0x963000
  003befd4  add x19,x19,#0xe60
  003befd8  mov x0,x19
  003befdc  bl 0x004f1c3c
  003befe0  adrp x0,0x963000
  003befe4  add x0,x0,#0x1d8
  003befe8  str x19,[x0], #0x8
  003befec  bl 0x00850a04
  003beff0  b 0x004bd558
  003beff4  adrp x0,0x963000
  003beff8  add x0,x0,#0x1f8
  003beffc  bl 0x008508d4
  003bf000  cbz w0,0x004bd5d4
  003bf004  bl 0x004f1c94
  003bf008  adrp x19,0x964000
  003bf00c  add x19,x19,#0xb72
  003bf010  mov x0,x19
  003bf014  bl 0x004f1ec4
  003bf018  adrp x0,0x963000
  003bf01c  add x0,x0,#0x1f0
  003bf020  str x19,[x0], #0x8
  003bf024  bl 0x00850a04
  003bf028  b 0x004bd5d4
  003bf02c  adrp x0,0x963000
  003bf030  add x0,x0,#0x210
  003bf034  bl 0x008508d4
  003bf038  cbz w0,0x004bd650
  003bf03c  bl 0x004f1f1c
  003bf040  adrp x19,0x964000
  003bf044  add x19,x19,#0x78f
  003bf048  mov x0,x19
  003bf04c  bl 0x004f2118
  003bf050  adrp x0,0x963000
  003bf054  add x0,x0,#0x208
  003bf058  str x19,[x0], #0x8
  003bf05c  bl 0x00850a04
  003bf060  b 0x004bd650
  003bf064  adrp x0,0x963000
  003bf068  add x0,x0,#0x228
  003bf06c  bl 0x008508d4
  003bf070  cbz w0,0x004bd6cc
  003bf074  bl 0x004f2144
  003bf078  adrp x19,0x964000
  003bf07c  add x19,x19,#0x505
  003bf080  mov x0,x19
  003bf084  bl 0x004f233c
  003bf088  adrp x0,0x963000
  003bf08c  add x0,x0,#0x220
  003bf090  str x19,[x0], #0x8
  003bf094  bl 0x00850a04
  003bf098  b 0x004bd6cc
  003bf09c  adrp x0,0x961000
  003bf0a0  add x0,x0,#0x8d8
  003bf0a4  bl 0x008508d4
  003bf0a8  cbz w0,0x004bb2c8
  003bf0ac  bl 0x004c9a74
  003bf0b0  adrp x19,0x964000
  003bf0b4  add x19,x19,#0xcff
  003bf0b8  mov x0,x19
  003bf0bc  bl 0x004c9cc4
  003bf0c0  adrp x0,0x961000
  003bf0c4  add x0,x0,#0x8d0
  003bf0c8  str x19,[x0], #0x8
  003bf0cc  bl 0x00850a04
  003bf0d0  b 0x004bb2c8
  003bf0d4  adrp x0,0x961000
  003bf0d8  add x0,x0,#0x908
  003bf0dc  bl 0x008508d4
  003bf0e0  cbz w0,0x004bd8d0
  003bf0e4  bl 0x004c9e14
  003bf0e8  adrp x8,0x966000
  003bf0ec  ldrb w9,[x8, #0xc41]
  003bf0f0  adrp x8,0x966000
  003bf0f4  add x8,x8,#0xbb8
  003bf0f8  cbz w9,0x004bf1a0
  003bf0fc  adrp x9,0x16b000
  003bf100  ldp d1,d2,[x8]
  003bf104  ldr d0,[x9, #0xa78]
  003bf108  ldp d3,d4,[x8, #0x10]
  003bf10c  ldp d5,d6,[x8, #0x20]
  003bf110  ldrb w9,[x8, #0x88]
  003bf114  eor v1.8B,v1.8B,v0.8B
  003bf118  eor v2.8B,v2.8B,v0.8B
  003bf11c  strb wzr,[x8, #0x89]
  003bf120  eor v3.8B,v3.8B,v0.8B
  003bf124  eor v4.8B,v4.8B,v0.8B
  003bf128  eor w9,w9,#0x3f
  003bf12c  eor v6.8B,v6.8B,v0.8B
  003bf130  strb w9,[x8, #0x88]
  003bf134  stp d1,d2,[x8]
  003bf138  eor v1.8B,v5.8B,v0.8B
  003bf13c  ldp d2,d5,[x8, #0x30]
  003bf140  stp d3,d4,[x8, #0x10]
  003bf144  stp d1,d6,[x8, #0x20]
  003bf148  eor v4.8B,v5.8B,v0.8B
  003bf14c  ldp d3,d5,[x8, #0x40]
  003bf150  eor v2.8B,v2.8B,v0.8B
  003bf154  eor v1.8B,v3.8B,v0.8B
  003bf158  ldp d3,d6,[x8, #0x50]
  003bf15c  eor v5.8B,v5.8B,v0.8B
  003bf160  stp d2,d4,[x8, #0x30]
  003bf164  eor v2.8B,v3.8B,v0.8B
  003bf168  eor v4.8B,v6.8B,v0.8B
  003bf16c  ldp d3,d6,[x8, #0x60]
  003bf170  stp d1,d5,[x8, #0x40]
  003bf174  stp d2,d4,[x8, #0x50]
  003bf178  eor v1.8B,v3.8B,v0.8B
  003bf17c  eor v5.8B,v6.8B,v0.8B
  003bf180  ldp d3,d6,[x8, #0x70]
  003bf184  stp d1,d5,[x8, #0x60]
  003bf188  eor v2.8B,v3.8B,v0.8B
  003bf18c  ldr d3,[x8, #0x80]
  003bf190  eor v4.8B,v6.8B,v0.8B
  003bf194  eor v0.8B,v3.8B,v0.8B
  003bf198  stp d2,d4,[x8, #0x70]
  003bf19c  str d0,[x8, #0x80]
  003bf1a0  adrp x0,0x961000
  003bf1a4  add x0,x0,#0x900
  003bf1a8  str x8,[x0], #0x8
  003bf1ac  bl 0x00850a04
  003bf1b0  b 0x004bd8d0
  003bf1b4  adrp x0,0x963000
  003bf1b8  add x0,x0,#0xe8
  003bf1bc  bl 0x008508d4
  003bf1c0  cbz w0,0x004bcffc
  003bf1c4  bl 0x004f0b70
  003bf1c8  adrp x8,0x966000
  003bf1cc  ldrb w9,[x8, #0xd65]
  003bf1d0  adrp x8,0x966000
  003bf1d4  add x8,x8,#0xcd8
  003bf1d8  cbz w9,0x004bf2b4
  003bf1dc  adrp x9,0x16a000
  003bf1e0  ldp d1,d2,[x8]
  003bf1e4  ldr d0,[x9, #0x6b8]
  003bf1e8  ldp d3,d4,[x8, #0x10]
  003bf1ec  ldp d5,d6,[x8, #0x20]
  003bf1f0  ldrb w9,[x8, #0x88]
  003bf1f4  eor v1.8B,v1.8B,v0.8B
  003bf1f8  eor v2.8B,v2.8B,v0.8B
  003bf1fc  ldrb w10,[x8, #0x89]
  003bf200  eor v3.8B,v3.8B,v0.8B
  003bf204  eor v4.8B,v4.8B,v0.8B
  003bf208  eor w9,w9,#0xffffff87
  003bf20c  eor v6.8B,v6.8B,v0.8B
  003bf210  strb w9,[x8, #0x88]
  003bf214  eor w9,w10,#0xffffffdf
  003bf218  stp d1,d2,[x8]
  003bf21c  eor v1.8B,v5.8B,v0.8B
  003bf220  mov w10,#0x8d
  003bf224  ldp d2,d5,[x8, #0x30]
  003bf228  stp d3,d4,[x8, #0x10]
  003bf22c  strb w9,[x8, #0x89]
  003bf230  ldrb w9,[x8, #0x8a]
  003bf234  stp d1,d6,[x8, #0x20]
  003bf238  eor v4.8B,v5.8B,v0.8B
  003bf23c  ldp d3,d5,[x8, #0x40]
  003bf240  eor v2.8B,v2.8B,v0.8B
  003bf244  eor w9,w9,w10
  003bf248  ldrb w10,[x8, #0x8b]
  003bf24c  strb w9,[x8, #0x8a]
  003bf250  ldrb w9,[x8, #0x8c]
  003bf254  eor v1.8B,v3.8B,v0.8B
  003bf258  ldp d3,d6,[x8, #0x50]
  003bf25c  eor v5.8B,v5.8B,v0.8B
  003bf260  stp d2,d4,[x8, #0x30]
  003bf264  eor w10,w10,#0xffffffc3
  003bf268  eor w9,w9,#0xffffffc7
  003bf26c  strb w10,[x8, #0x8b]
  003bf270  eor v2.8B,v3.8B,v0.8B
  003bf274  eor v4.8B,v6.8B,v0.8B
  003bf278  strb w9,[x8, #0x8c]
  003bf27c  ldp d3,d6,[x8, #0x60]
  003bf280  stp d1,d5,[x8, #0x40]
  003bf284  strb wzr,[x8, #0x8d]
  003bf288  stp d2,d4,[x8, #0x50]
  003bf28c  ldp d5,d2,[x8, #0x70]
  003bf290  eor v1.8B,v3.8B,v0.8B
  003bf294  eor v3.8B,v6.8B,v0.8B
  003bf298  eor v4.8B,v5.8B,v0.8B
  003bf29c  stp d1,d3,[x8, #0x60]
  003bf2a0  eor v1.8B,v2.8B,v0.8B
  003bf2a4  ldr d2,[x8, #0x80]
  003bf2a8  eor v0.8B,v2.8B,v0.8B
  003bf2ac  stp d4,d1,[x8, #0x70]
  003bf2b0  str d0,[x8, #0x80]
  003bf2b4  adrp x0,0x963000
  003bf2b8  add x0,x0,#0xe0
  003bf2bc  str x8,[x0], #0x8
  003bf2c0  bl 0x00850a04
  003bf2c4  b 0x004bcffc
  003bf2c8  adrp x0,0x963000
  003bf2cc  add x0,x0,#0x148
  003bf2d0  bl 0x008508d4
  003bf2d4  cbz w0,0x004bd0bc
  003bf2d8  bl 0x004f1128
  003bf2dc  adrp x8,0x965000
  003bf2e0  ldrb w9,[x8, #0xa71]
  003bf2e4  adrp x8,0x965000
  003bf2e8  add x8,x8,#0xa38
  003bf2ec  cbz w9,0x004bf348
  003bf2f0  adrp x9,0x169000
  003bf2f4  ldp d1,d2,[x8]
  003bf2f8  ldr d0,[x9, #0x238]
  003bf2fc  ldp d3,d4,[x8, #0x10]
  003bf300  ldp d5,d6,[x8, #0x20]
  003bf304  mov w10,#0x67
  003bf308  eor v1.8B,v1.8B,v0.8B
  003bf30c  eor v2.8B,v2.8B,v0.8B
  003bf310  ldrb w9,[x8, #0x38]
  003bf314  eor v3.8B,v3.8B,v0.8B
  003bf318  eor v4.8B,v4.8B,v0.8B
  003bf31c  strb wzr,[x8, #0x39]
  003bf320  eor w9,w9,w10
  003bf324  stp d1,d2,[x8]
  003bf328  ldr d1,[x8, #0x30]
  003bf32c  eor v2.8B,v5.8B,v0.8B
  003bf330  eor v5.8B,v6.8B,v0.8B
  003bf334  stp d3,d4,[x8, #0x10]
  003bf338  eor v0.8B,v1.8B,v0.8B
  003bf33c  strb w9,[x8, #0x38]
  003bf340  stp d2,d5,[x8, #0x20]
  003bf344  str d0,[x8, #0x30]
  003bf348  adrp x0,0x963000
  003bf34c  add x0,x0,#0x140
  003bf350  str x8,[x0], #0x8
  003bf354  bl 0x00850a04
  003bf358  b 0x004bd0bc
  003bf35c  adrp x0,0x962000
  003bf360  add x0,x0,#0x268
  003bf364  bl 0x008508d4
  003bf368  cbz w0,0x004bae20
  003bf36c  bl 0x004dbea4
  003bf370  adrp x0,0x963000
  003bf374  add x0,x0,#0x9a0
  003bf378  bl 0x004dbf28
  003bf37c  adrp x8,0x962000
  003bf380  add x8,x8,#0x260
  003bf384  str x0,[x8], #0x8
  003bf388  mov x0,x8
  003bf38c  bl 0x00850a04
  003bf390  b 0x004bae20
  003bf394  adrp x0,0x962000
  003bf398  add x0,x0,#0xf98
  003bf39c  bl 0x008508d4
  003bf3a0  cbz w0,0x004bbaa0
  003bf3a4  bl 0x004ef0bc
  003bf3a8  adrp x8,0x965000
  003bf3ac  ldrb w9,[x8, #0x28e]
  003bf3b0  adrp x8,0x965000
  003bf3b4  add x8,x8,#0x260
  003bf3b8  cbz w9,0x004bf448
  003bf3bc  adrp x9,0x166000
  003bf3c0  ldp d1,d2,[x8]
  003bf3c4  ldr d0,[x9, #0x458]
  003bf3c8  ldrb w9,[x8, #0x28]
  003bf3cc  ldrb w10,[x8, #0x29]
  003bf3d0  ldrb w11,[x8, #0x2a]
  003bf3d4  ldrb w12,[x8, #0x2c]
  003bf3d8  strb wzr,[x8, #0x2e]
  003bf3dc  eor v1.8B,v1.8B,v0.8B
  003bf3e0  eor v2.8B,v2.8B,v0.8B
  003bf3e4  eor w9,w9,#0x3
  003bf3e8  eor w10,w10,#0xffffff83
  003bf3ec  ldp d3,d4,[x8, #0x10]
  003bf3f0  strb w9,[x8, #0x28]
  003bf3f4  mov w9,#0x19
  003bf3f8  strb w10,[x8, #0x29]
  003bf3fc  ldrb w10,[x8, #0x2b]
  003bf400  eor w9,w11,w9
  003bf404  stp d1,d2,[x8]
  003bf408  ldr d1,[x8, #0x20]
  003bf40c  mov w11,#0xeb
  003bf410  strb w9,[x8, #0x2a]
  003bf414  eor w9,w10,w11
  003bf418  eor v3.8B,v3.8B,v0.8B
  003bf41c  eor v4.8B,v4.8B,v0.8B
  003bf420  eor v0.8B,v1.8B,v0.8B
  003bf424  strb w9,[x8, #0x2b]
  003bf428  eor w9,w12,#0xffffff9f
  003bf42c  ldrb w10,[x8, #0x2d]
  003bf430  strb w9,[x8, #0x2c]
  003bf434  mov w9,#0x45
  003bf438  eor w9,w10,w9
  003bf43c  stp d3,d4,[x8, #0x10]
  003bf440  str d0,[x8, #0x20]
  003bf444  strb w9,[x8, #0x2d]
  003bf448  adrp x0,0x962000
  003bf44c  add x0,x0,#0xf90
  003bf450  str x8,[x0], #0x8
  003bf454  bl 0x00850a04
  003bf458  b 0x004bbaa0
  003bf45c  ldr x8,[sp, #0x18]
  003bf460  ldr x8,[x8, #0x28]
  003bf464  ldur x9,[x29, #-0x48]
  003bf468  cmp x8,x9
  003bf46c  b.ne 0x004c0d88
  003bf470  add x0,sp,#0x3c0
  003bf474  bl 0x002e4b14
  003bf478  adrp x0,0x962000
  003bf47c  add x0,x0,#0xfb0
  003bf480  bl 0x008508d4
  003bf484  cbz w0,0x004bbd30
  003bf488  bl 0x004ef334
  003bf48c  adrp x8,0x965000
  003bf490  ldrb w9,[x8, #0x2be]
  003bf494  adrp x8,0x965000
  003bf498  add x8,x8,#0x290
  003bf49c  cbz w9,0x004bf530
  003bf4a0  adrp x9,0x16a000
  003bf4a4  mov w10,#0x49
  003bf4a8  ldrb w11,[x8, #0x29]
  003bf4ac  ldr d0,[x9, #0x888]
  003bf4b0  ldrb w9,[x8, #0x28]
  003bf4b4  mov w12,#0x91
  003bf4b8  ldp d1,d2,[x8]
  003bf4bc  ldr d5,[x8, #0x20]
  003bf4c0  eor w9,w9,w10
  003bf4c4  ldrb w10,[x8, #0x2a]
  003bf4c8  strb wzr,[x8, #0x2e]
  003bf4cc  ldp d3,d4,[x8, #0x10]
  003bf4d0  strb w9,[x8, #0x28]
  003bf4d4  eor w9,w11,w12
  003bf4d8  ldrb w11,[x8, #0x2b]
  003bf4dc  eor v1.8B,v1.8B,v0.8B
  003bf4e0  strb w9,[x8, #0x29]
  003bf4e4  eor w9,w10,#0xfffffff3
  003bf4e8  mov w10,#0x93
  003bf4ec  strb w9,[x8, #0x2a]
  003bf4f0  eor w9,w11,w10
  003bf4f4  ldrb w10,[x8, #0x2c]
  003bf4f8  eor v2.8B,v2.8B,v0.8B
  003bf4fc  eor v3.8B,v3.8B,v0.8B
  003bf500  eor v4.8B,v4.8B,v0.8B
  003bf504  eor v0.8B,v5.8B,v0.8B
  003bf508  strb w9,[x8, #0x2b]
  003bf50c  mov w9,#0x5f
  003bf510  ldrb w11,[x8, #0x2d]
  003bf514  eor w9,w10,w9
  003bf518  strb w9,[x8, #0x2c]
  003bf51c  eor w9,w11,w12
  003bf520  stp d1,d2,[x8]
  003bf524  stp d3,d4,[x8, #0x10]
  003bf528  str d0,[x8, #0x20]
  003bf52c  strb w9,[x8, #0x2d]
  003bf530  adrp x0,0x962000
  003bf534  add x0,x0,#0xfa8
  003bf538  str x8,[x0], #0x8
  003bf53c  bl 0x00850a04
  003bf540  b 0x004bbd30
  003bf544  adrp x0,0x962000
  003bf548  add x0,x0,#0xf50
  003bf54c  bl 0x008508d4
  003bf550  cbz w0,0x004bbaec
  003bf554  bl 0x004eea8c
  003bf558  adrp x8,0x965000
  003bf55c  ldrb w9,[x8, #0x25e]
  003bf560  adrp x8,0x965000
  003bf564  add x8,x8,#0x230
  003bf568  cbz w9,0x004bf5fc
  003bf56c  adrp x9,0x166000
  003bf570  ldp d1,d2,[x8]
  003bf574  ldr d0,[x9, #0x460]
  003bf578  ldrb w9,[x8, #0x28]
  003bf57c  mov w10,#0x73
  003bf580  ldrb w11,[x8, #0x29]
  003bf584  ldp d3,d4,[x8, #0x10]
  003bf588  eor v1.8B,v1.8B,v0.8B
  003bf58c  eor v2.8B,v2.8B,v0.8B
  003bf590  eor w9,w9,w10
  003bf594  mov w10,#0x41
  003bf598  strb w9,[x8, #0x28]
  003bf59c  ldrb w9,[x8, #0x2a]
  003bf5a0  eor w10,w11,w10
  003bf5a4  mov w11,#0xab
  003bf5a8  ldrb w12,[x8, #0x2b]
  003bf5ac  stp d1,d2,[x8]
  003bf5b0  ldr d1,[x8, #0x20]
  003bf5b4  eor w9,w9,w11
  003bf5b8  strb w10,[x8, #0x29]
  003bf5bc  ldrb w10,[x8, #0x2c]
  003bf5c0  eor v3.8B,v3.8B,v0.8B
  003bf5c4  strb w9,[x8, #0x2a]
  003bf5c8  eor w9,w12,#0xffffffcf
  003bf5cc  eor v4.8B,v4.8B,v0.8B
  003bf5d0  eor v0.8B,v1.8B,v0.8B
  003bf5d4  strb w9,[x8, #0x2b]
  003bf5d8  eor w9,w10,#0x7f
  003bf5dc  ldrb w10,[x8, #0x2d]
  003bf5e0  strb w9,[x8, #0x2c]
  003bf5e4  mov w9,#0x1d
  003bf5e8  stp d3,d4,[x8, #0x10]
  003bf5ec  eor w9,w10,w9
  003bf5f0  str d0,[x8, #0x20]
  003bf5f4  strb w9,[x8, #0x2d]
  003bf5f8  strb wzr,[x8, #0x2e]
  003bf5fc  adrp x0,0x962000
  003bf600  add x0,x0,#0xf48
  003bf604  str x8,[x0], #0x8
  003bf608  bl 0x00850a04
  003bf60c  b 0x004bbaec
  003bf610  adrp x0,0x962000
  003bf614  add x0,x0,#0x190
  003bf618  bl 0x008508d4
  003bf61c  cbz w0,0x004bb870
  003bf620  bl 0x004d766c
  003bf624  adrp x8,0x964000
  003bf628  ldrb w9,[x8, #0xfbb]
  003bf62c  adrp x8,0x964000
  003bf630  add x8,x8,#0xf90
  003bf634  cbz w9,0x004bf698
  003bf638  adrp x9,0x168000
  003bf63c  ldp d1,d2,[x8]
  003bf640  ldr d0,[x9, #0x900]
  003bf644  ldrb w9,[x8, #0x28]
  003bf648  mov w10,#0xa9
  003bf64c  ldp d3,d4,[x8, #0x10]
  003bf650  ldr d5,[x8, #0x20]
  003bf654  eor v1.8B,v1.8B,v0.8B
  003bf658  eor v2.8B,v2.8B,v0.8B
  003bf65c  eor w9,w9,w10
  003bf660  strb w9,[x8, #0x28]
  003bf664  ldrb w9,[x8, #0x29]
  003bf668  ldrb w10,[x8, #0x2a]
  003bf66c  eor v3.8B,v3.8B,v0.8B
  003bf670  strb wzr,[x8, #0x2b]
  003bf674  stp d1,d2,[x8]
  003bf678  eor v1.8B,v4.8B,v0.8B
  003bf67c  eor v0.8B,v5.8B,v0.8B
  003bf680  eor w9,w9,#0xffffffbf
  003bf684  strb w9,[x8, #0x29]
  003bf688  eor w9,w10,#0xffffffc3
  003bf68c  stp d3,d1,[x8, #0x10]
  003bf690  str d0,[x8, #0x20]
  003bf694  strb w9,[x8, #0x2a]
  003bf698  mov x0,x19
  003bf69c  str x8,[x0], #0x8
  003bf6a0  bl 0x00850a04
  003bf6a4  b 0x004bb870
  003bf6a8  adrp x0,0x962000
  003bf6ac  add x0,x0,#0x1a8
  003bf6b0  bl 0x008508d4
  003bf6b4  cbz w0,0x004bb890
  003bf6b8  bl 0x004d78cc
  003bf6bc  adrp x19,0x964000
  003bf6c0  add x19,x19,#0x868
  003bf6c4  mov x0,x19
  003bf6c8  bl 0x004d7af0
  003bf6cc  mov x0,x20
  003bf6d0  str x19,[x0], #0x8
  003bf6d4  bl 0x00850a04
  003bf6d8  b 0x004bb890
  003bf6dc  adrp x0,0x962000
  003bf6e0  add x0,x0,#0x1c0
  003bf6e4  bl 0x008508d4
  003bf6e8  cbz w0,0x004bb8a8
  003bf6ec  bl 0x004d7b4c
  003bf6f0  adrp x19,0x964000
  003bf6f4  add x19,x19,#0x5c1
  003bf6f8  mov x0,x19
  003bf6fc  bl 0x004d7d4c
  003bf700  adrp x0,0x962000
  003bf704  add x0,x0,#0x1b8
  003bf708  str x19,[x0], #0x8
  003bf70c  bl 0x00850a04
  003bf710  b 0x004bb8a8
  003bf714  adrp x0,0x961000
  003bf718  add x0,x0,#0x8f0
  003bf71c  bl 0x008508d4
  003bf720  cbz w0,0x004bb340
  003bf724  bl 0x004c9d10
  003bf728  adrp x0,0x963000
  003bf72c  add x0,x0,#0xbe0
  003bf730  bl 0x004c9da0
  003bf734  adrp x8,0x961000
  003bf738  add x8,x8,#0x8e8
  003bf73c  str x0,[x8], #0x8
  003bf740  mov x0,x8
  003bf744  bl 0x00850a04
  003bf748  b 0x004bb340
  003bf74c  ldr x8,[sp, #0x18]
  003bf750  ldr x8,[x8, #0x28]
  003bf754  ldur x9,[x29, #-0x48]
  003bf758  cmp x8,x9
  003bf75c  b.ne 0x004c0d88
  003bf760  add x0,sp,#0x50
  003bf764  bl 0x002e4b14
  003bf768  adrp x0,0x963000
  003bf76c  add x0,x0,#0xa0
  003bf770  bl 0x008508d4
  003bf774  cbz w0,0x004bcf00
  003bf778  bl 0x004f077c
  003bf77c  adrp x8,0x966000
  003bf780  ldrb w9,[x8, #0xcd4]
  003bf784  adrp x8,0x966000
  003bf788  add x8,x8,#0xc48
  003bf78c  cbz w9,0x004bf868
  003bf790  adrp x9,0x16b000
  003bf794  ldp d1,d2,[x8]
  003bf798  ldr d0,[x9, #0xa70]
  003bf79c  ldp d3,d4,[x8, #0x10]
  003bf7a0  ldp d5,d6,[x8, #0x20]
  003bf7a4  mov w10,#0xb9
  003bf7a8  eor v1.8B,v1.8B,v0.8B
  003bf7ac  eor v2.8B,v2.8B,v0.8B
  003bf7b0  ldrb w9,[x8, #0x88]
  003bf7b4  eor v3.8B,v3.8B,v0.8B
  003bf7b8  eor v4.8B,v4.8B,v0.8B
  003bf7bc  strb wzr,[x8, #0x8c]
  003bf7c0  eor v6.8B,v6.8B,v0.8B
  003bf7c4  eor w9,w9,w10
  003bf7c8  ldrb w10,[x8, #0x89]
  003bf7cc  stp d1,d2,[x8]
  003bf7d0  eor v1.8B,v5.8B,v0.8B
  003bf7d4  ldp d2,d5,[x8, #0x30]
  003bf7d8  stp d3,d4,[x8, #0x10]
  003bf7dc  strb w9,[x8, #0x88]
  003bf7e0  mov w9,#0xcb
  003bf7e4  stp d1,d6,[x8, #0x20]
  003bf7e8  eor w9,w10,w9
  003bf7ec  mov w10,#0xad
  003bf7f0  eor v4.8B,v5.8B,v0.8B
  003bf7f4  ldp d3,d5,[x8, #0x40]
  003bf7f8  eor v2.8B,v2.8B,v0.8B
  003bf7fc  strb w9,[x8, #0x89]
  003bf800  ldrb w9,[x8, #0x8a]
  003bf804  eor v1.8B,v3.8B,v0.8B
  003bf808  ldp d3,d6,[x8, #0x50]
  003bf80c  eor v5.8B,v5.8B,v0.8B
  003bf810  stp d2,d4,[x8, #0x30]
  003bf814  eor w9,w9,w10
  003bf818  ldrb w10,[x8, #0x8b]
  003bf81c  strb w9,[x8, #0x8a]
  003bf820  mov w9,#0x25
  003bf824  eor v2.8B,v3.8B,v0.8B
  003bf828  eor v4.8B,v6.8B,v0.8B
  003bf82c  ldp d3,d6,[x8, #0x60]
  003bf830  stp d1,d5,[x8, #0x40]
  003bf834  eor w9,w10,w9
  003bf838  stp d2,d4,[x8, #0x50]
  003bf83c  eor v1.8B,v3.8B,v0.8B
  003bf840  eor v3.8B,v6.8B,v0.8B
  003bf844  strb w9,[x8, #0x8b]
  003bf848  stp d1,d3,[x8, #0x60]
  003bf84c  ldp d1,d2,[x8, #0x70]
  003bf850  ldr d3,[x8, #0x80]
  003bf854  eor v1.8B,v1.8B,v0.8B
  003bf858  eor v2.8B,v2.8B,v0.8B
  003bf85c  eor v0.8B,v3.8B,v0.8B
  003bf860  stp d1,d2,[x8, #0x70]
  003bf864  str d0,[x8, #0x80]
  003bf868  adrp x0,0x963000
  003bf86c  add x0,x0,#0x98
  003bf870  str x8,[x0], #0x8
  003bf874  bl 0x00850a04
  003bf878  b 0x004bcf00
  003bf87c  adrp x0,0x962000
  003bf880  add x0,x0,#0xf20
  003bf884  bl 0x008508d4
  003bf888  cbz w0,0x004bbb40
  003bf88c  bl 0x004ee618
  003bf890  adrp x19,0x964000
  003bf894  add x19,x19,#0x118
  003bf898  mov x0,x19
  003bf89c  bl 0x004ee7d4
  003bf8a0  adrp x0,0x962000
  003bf8a4  add x0,x0,#0xf18
  003bf8a8  str x19,[x0], #0x8
  003bf8ac  bl 0x00850a04
  003bf8b0  b 0x004bbb40
  003bf8b4  adrp x0,0x962000
  003bf8b8  add x0,x0,#0xd58
  003bf8bc  bl 0x008508d4
  003bf8c0  cbz w0,0x004bde44
  003bf8c4  bl 0x004eb2b8
  003bf8c8  adrp x0,0x963000
  003bf8cc  add x0,x0,#0xd54
  003bf8d0  bl 0x004eb39c
  003bf8d4  adrp x8,0x962000
  003bf8d8  add x8,x8,#0xd50
  003bf8dc  str x0,[x8], #0x8
  003bf8e0  mov x0,x8
  003bf8e4  bl 0x00850a04
  003bf8e8  b 0x004bde44
  003bf8ec  adrp x0,0x962000
  003bf8f0  add x0,x0,#0xd70
  003bf8f4  bl 0x008508d4
  003bf8f8  cbz w0,0x004bdec8
  003bf8fc  bl 0x004eb5cc
  003bf900  adrp x20,0x963000
  003bf904  add x20,x20,#0xe24
  003bf908  mov x0,x20
  003bf90c  bl 0x004eb76c
  003bf910  adrp x0,0x962000
  003bf914  add x0,x0,#0xd68
  003bf918  str x20,[x0], #0x8
  003bf91c  bl 0x00850a04
  003bf920  b 0x004bdec8
  003bf924  adrp x0,0x962000
  003bf928  add x0,x0,#0xd88
  003bf92c  bl 0x008508d4
  003bf930  cbz w0,0x004bdf50
  003bf934  bl 0x004eb7bc
  003bf938  adrp x20,0x963000
  003bf93c  add x20,x20,#0xf30
  003bf940  mov x0,x20
  003bf944  bl 0x004eb964
  003bf948  adrp x0,0x962000
  003bf94c  add x0,x0,#0xd80
  003bf950  str x20,[x0], #0x8
  003bf954  bl 0x00850a04
  003bf958  b 0x004bdf50
  003bf95c  adrp x0,0x962000
  003bf960  add x0,x0,#0xda0
  003bf964  bl 0x008508d4
  003bf968  cbz w0,0x004be028
  003bf96c  bl 0x004ebe90
  003bf970  adrp x20,0x964000
  003bf974  add x20,x20,#0x1dd
  003bf978  mov x0,x20
  003bf97c  bl 0x004ec054
  003bf980  adrp x0,0x962000
  003bf984  add x0,x0,#0xd98
  003bf988  str x20,[x0], #0x8
  003bf98c  bl 0x00850a04
  003bf990  b 0x004be028
  003bf994  adrp x0,0x962000
  003bf998  add x0,x0,#0xc60
  003bf99c  bl 0x008508d4
  003bf9a0  cbz w0,0x004bdbe4
  003bf9a4  bl 0x004ea1fc
  003bf9a8  adrp x0,0x962000
  003bf9ac  add x0,x0,#0xc68
  003bf9b0  bl 0x004ea27c
  003bf9b4  mov x8,x21
  003bf9b8  str x0,[x8], #0x8
  003bf9bc  mov x0,x8
  003bf9c0  bl 0x00850a04
  003bf9c4  b 0x004bdbe4
  003bf9c8  adrp x0,0x962000
  003bf9cc  add x0,x0,#0xc80
  003bf9d0  bl 0x008508d4
  003bf9d4  cbz w0,0x004bdc00
  003bf9d8  bl 0x004ea2ec
  003bf9dc  adrp x21,0x964000
  003bf9e0  add x21,x21,#0x91c
  003bf9e4  mov x0,x21
  003bf9e8  bl 0x004ea510
  003bf9ec  mov x0,x25
  003bf9f0  str x21,[x0], #0x8
  003bf9f4  bl 0x00850a04
  003bf9f8  b 0x004bdc00
  003bf9fc  adrp x0,0x962000
  003bfa00  add x0,x0,#0xc98
  003bfa04  bl 0x008508d4
  003bfa08  cbz w0,0x004bdc14
  003bfa0c  bl 0x004ea56c
  003bfa10  adrp x0,0x963000
  003bfa14  add x0,x0,#0xae0
  003bfa18  bl 0x004ea5f4
  003bfa1c  adrp x8,0x962000
  003bfa20  add x8,x8,#0xc90
  003bfa24  str x0,[x8], #0x8
  003bfa28  mov x0,x8
  003bfa2c  bl 0x00850a04
  003bfa30  b 0x004bdc14
  003bfa34  adrp x0,0x962000
  003bfa38  add x0,x0,#0xcb0
  003bfa3c  bl 0x008508d4
  003bfa40  cbz w0,0x004bdc4c
  003bfa44  bl 0x004ea648
  003bfa48  adrp x20,0x963000
  003bfa4c  add x20,x20,#0xfce
  003bfa50  mov x0,x20
  003bfa54  bl 0x004ea7fc
  003bfa58  adrp x0,0x962000
  003bfa5c  add x0,x0,#0xca8
  003bfa60  str x20,[x0], #0x8
  003bfa64  bl 0x00850a04
  003bfa68  b 0x004bdc4c
  003bfa6c  adrp x0,0x962000
  003bfa70  add x0,x0,#0xcc8
  003bfa74  bl 0x008508d4
  003bfa78  cbz w0,0x004bdcbc
  003bfa7c  bl 0x004ea860
  003bfa80  adrp x20,0x964000
  003bfa84  add x20,x20,#0xc35
  003bfa88  mov x0,x20
  003bfa8c  bl 0x004eaaa0
  003bfa90  mov x0,x21
  003bfa94  str x20,[x0], #0x8
  003bfa98  bl 0x00850a04
  003bfa9c  b 0x004bdcbc
  003bfaa0  adrp x0,0x962000
  003bfaa4  add x0,x0,#0xce0
  003bfaa8  bl 0x008508d4
  003bfaac  cbz w0,0x004bdcd0
  003bfab0  bl 0x004eab14
  003bfab4  adrp x0,0x963000
  003bfab8  add x0,x0,#0x890
  003bfabc  bl 0x004eab90
  003bfac0  adrp x8,0x962000
  003bfac4  add x8,x8,#0xcd8
  003bfac8  str x0,[x8], #0x8
  003bfacc  mov x0,x8
  003bfad0  bl 0x00850a04
  003bfad4  b 0x004bdcd0
  003bfad8  adrp x0,0x962000
  003bfadc  add x0,x0,#0xdb8
  003bfae0  bl 0x008508d4
  003bfae4  cbz w0,0x004be0f8
  003bfae8  bl 0x004ec090
  003bfaec  adrp x19,0x964000
  003bfaf0  add x19,x19,#0x1f6
  003bfaf4  mov x0,x19
  003bfaf8  bl 0x004ec254
  003bfafc  adrp x0,0x962000
  003bfb00  add x0,x0,#0xdb0
  003bfb04  str x19,[x0], #0x8
  003bfb08  bl 0x00850a04
  003bfb0c  b 0x004be0f8
  003bfb10  bl 0x008508d4
  003bfb14  cbz w0,0x004bdb6c
  003bfb18  bl 0x004e9f5c
  003bfb1c  adrp x21,0x964000
  003bfb20  add x21,x21,#0xe25
  003bfb24  mov x0,x21
  003bfb28  bl 0x004ea1ac
  003bfb2c  mov x0,x28
  003bfb30  str x21,[x0], #0x8
  003bfb34  bl 0x00850a04
  003bfb38  b 0x004bdb6c
  003bfb3c  adrp x0,0x962000
  003bfb40  add x0,x0,#0xcf8
  003bfb44  bl 0x008508d4
  003bfb48  cbz w0,0x004bdd2c
  003bfb4c  bl 0x004eabc4
  003bfb50  adrp x8,0x965000
  003bfb54  ldrb w9,[x8, #0x937]
  003bfb58  adrp x8,0x965000
  003bfb5c  add x8,x8,#0x900
  003bfb60  cbz w9,0x004bfbd4
  003bfb64  ldr s0,[x8, #0x30]
  003bfb68  adrp x9,0x162000
  003bfb6c  mov w10,#0x5d
  003bfb70  ldr q1,[x9, #0x2a0]
  003bfb74  adrp x9,0x16b000
  003bfb78  ldrb w11,[x8, #0x35]
  003bfb7c  uxtl v0.8H,v0.8B
  003bfb80  ldr d4,[x9, #0xf0]
  003bfb84  ldrb w9,[x8, #0x34]
  003bfb88  ldp q2,q3,[x8]
  003bfb8c  eor w11,w11,#0x99999999
  003bfb90  eor w9,w9,w10
  003bfb94  ldrb w10,[x8, #0x36]
  003bfb98  strb w11,[x8, #0x35]
  003bfb9c  eor v0.8B,v0.8B,v4.8B
  003bfba0  ldr q4,[x8, #0x20]
  003bfba4  strb w9,[x8, #0x34]
  003bfba8  eor v2.16B,v2.16B,v1.16B
  003bfbac  eor v3.16B,v3.16B,v1.16B
  003bfbb0  mov w9,#0xa9
  003bfbb4  eor v1.16B,v4.16B,v1.16B
  003bfbb8  eor w9,w10,w9
  003bfbbc  strb wzr,[x8, #0x37]
  003bfbc0  xtn v0.8B,v0.8H
  003bfbc4  strb w9,[x8, #0x36]
  003bfbc8  stp q2,q3,[x8]
  003bfbcc  str q1,[x8, #0x20]
  003bfbd0  str s0,[x8, #0x30]
  003bfbd4  mov x0,x20
  003bfbd8  str x8,[x0], #0x8
  003bfbdc  bl 0x00850a04
  003bfbe0  b 0x004bdd2c
  003bfbe4  adrp x0,0x962000
  003bfbe8  add x0,x0,#0xd10
  003bfbec  bl 0x008508d4
  003bfbf0  cbz w0,0x004bdd40
  003bfbf4  bl 0x004eae90
  003bfbf8  adrp x0,0x963000
  003bfbfc  add x0,x0,#0x930
  003bfc00  bl 0x004eaf0c
  003bfc04  adrp x8,0x962000
  003bfc08  add x8,x8,#0xd08
  003bfc0c  str x0,[x8], #0x8
  003bfc10  mov x0,x8
  003bfc14  bl 0x00850a04
  003bfc18  b 0x004bdd40
  003bfc1c  adrp x0,0x962000
  003bfc20  add x0,x0,#0xd28
  003bfc24  bl 0x008508d4
  003bfc28  cbz w0,0x004bddc8
  003bfc2c  bl 0x004eaf50
  003bfc30  adrp x8,0x965000
  003bfc34  ldrb w9,[x8, #0x34f]
  003bfc38  adrp x8,0x965000
  003bfc3c  add x8,x8,#0x320
  003bfc40  cbz w9,0x004bfce4
  003bfc44  adrp x9,0x164000
  003bfc48  ldrb w10,[x8, #0x28]
  003bfc4c  ldrb w11,[x8, #0x29]
  003bfc50  ldp d1,d2,[x8]
  003bfc54  ldr d0,[x9, #0x730]
  003bfc58  mov w9,#0x27
  003bfc5c  strb wzr,[x8, #0x2f]
  003bfc60  eor w9,w10,w9
  003bfc64  mov w10,#0x1b
  003bfc68  eor v1.8B,v1.8B,v0.8B
  003bfc6c  eor w10,w11,w10
  003bfc70  eor v2.8B,v2.8B,v0.8B
  003bfc74  strb w9,[x8, #0x28]
  003bfc78  ldrb w9,[x8, #0x2a]
  003bfc7c  strb w10,[x8, #0x29]
  003bfc80  ldrb w10,[x8, #0x2b]
  003bfc84  mvn w9,w9
  003bfc88  stp d1,d2,[x8]
  003bfc8c  ldp d1,d3,[x8, #0x10]
  003bfc90  strb w9,[x8, #0x2a]
  003bfc94  eor w9,w10,#0x77777777
  003bfc98  ldrb w10,[x8, #0x2c]
  003bfc9c  strb w9,[x8, #0x2b]
  003bfca0  mov w9,#0xb7
  003bfca4  eor w9,w10,w9
  003bfca8  eor v2.8B,v3.8B,v0.8B
  003bfcac  ldr d3,[x8, #0x20]
  003bfcb0  strb w9,[x8, #0x2c]
  003bfcb4  ldrb w9,[x8, #0x2d]
  003bfcb8  mov w10,#0x69
  003bfcbc  eor v1.8B,v1.8B,v0.8B
  003bfcc0  eor v0.8B,v3.8B,v0.8B
  003bfcc4  eor w9,w9,w10
  003bfcc8  ldrb w10,[x8, #0x2e]
  003bfccc  strb w9,[x8, #0x2d]
  003bfcd0  mov w9,#0x4d
  003bfcd4  eor w9,w10,w9
  003bfcd8  stp d1,d2,[x8, #0x10]
  003bfcdc  str d0,[x8, #0x20]
  003bfce0  strb w9,[x8, #0x2e]
  003bfce4  mov x0,x20
  003bfce8  str x8,[x0], #0x8
  003bfcec  bl 0x00850a04
  003bfcf0  b 0x004bddc8
  003bfcf4  adrp x0,0x962000
  003bfcf8  add x0,x0,#0xd40
  003bfcfc  bl 0x008508d4
  003bfd00  cbz w0,0x004bdddc
  003bfd04  bl 0x004eb1d0
  003bfd08  adrp x0,0x963000
  003bfd0c  add x0,x0,#0xa70
  003bfd10  bl 0x004eb250
  003bfd14  adrp x8,0x962000
  003bfd18  add x8,x8,#0xd38
  003bfd1c  str x0,[x8], #0x8
  003bfd20  mov x0,x8
  003bfd24  bl 0x00850a04
  003bfd28  b 0x004bdddc
  003bfd2c  adrp x0,0x962000
  003bfd30  add x0,x0,#0x2b0
  003bfd34  bl 0x008508d4
  003bfd38  cbz w0,0x004baee8
  003bfd3c  bl 0x004dc454
  003bfd40  adrp x8,0x965000
  003bfd44  ldrb w9,[x8, #0xd54]
  003bfd48  adrp x8,0x965000
  003bfd4c  add x8,x8,#0xd10
  003bfd50  cbz w9,0x004bfd9c
  003bfd54  ldr s0,[x8, #0x40]
  003bfd58  adrp x10,0x164000
  003bfd5c  adrp x9,0x160000
  003bfd60  ldr d2,[x10, #0x768]
  003bfd64  ldp q3,q4,[x8]
  003bfd68  uxtl v0.8H,v0.8B
  003bfd6c  ldr q1,[x9, #0xff0]
  003bfd70  strb wzr,[x8, #0x44]
  003bfd74  eor v3.16B,v3.16B,v1.16B
  003bfd78  eor v4.16B,v4.16B,v1.16B
  003bfd7c  eor v0.8B,v0.8B,v2.8B
  003bfd80  ldp q2,q5,[x8, #0x20]
  003bfd84  stp q3,q4,[x8]
  003bfd88  xtn v0.8B,v0.8H
  003bfd8c  eor v2.16B,v2.16B,v1.16B
  003bfd90  eor v1.16B,v5.16B,v1.16B
  003bfd94  stp q2,q1,[x8, #0x20]
  003bfd98  str s0,[x8, #0x40]
  003bfd9c  adrp x0,0x962000
  003bfda0  add x0,x0,#0x2a8
  003bfda4  str x8,[x0], #0x8
  003bfda8  bl 0x00850a04
  003bfdac  b 0x004baee8
  003bfdb0  adrp x0,0x962000
  003bfdb4  add x0,x0,#0x340
  003bfdb8  bl 0x008508d4
  003bfdbc  cbz w0,0x004bd92c
  003bfdc0  bl 0x004dd91c
  003bfdc4  adrp x8,0x966000
  003bfdc8  ldrb w9,[x8, #0x104]
  003bfdcc  adrp x8,0x966000
  003bfdd0  add x8,x8,#0xb0
  003bfdd4  cbz w9,0x004bfe2c
  003bfdd8  ldr s0,[x8, #0x50]
  003bfddc  adrp x9,0x15d000
  003bfde0  strb wzr,[x8, #0x54]
  003bfde4  ldr q1,[x9, #0x7b0]
  003bfde8  adrp x9,0x163000
  003bfdec  uxtl v0.8H,v0.8B
  003bfdf0  ldr d4,[x9, #0x5a0]
  003bfdf4  ldp q2,q3,[x8]
  003bfdf8  ldp q5,q6,[x8, #0x20]
  003bfdfc  eor v0.8B,v0.8B,v4.8B
  003bfe00  ldr q4,[x8, #0x40]
  003bfe04  eor v2.16B,v2.16B,v1.16B
  003bfe08  eor v3.16B,v3.16B,v1.16B
  003bfe0c  eor v5.16B,v5.16B,v1.16B
  003bfe10  eor v6.16B,v6.16B,v1.16B
  003bfe14  eor v1.16B,v4.16B,v1.16B
  003bfe18  xtn v0.8B,v0.8H
  003bfe1c  stp q2,q3,[x8]
  003bfe20  stp q5,q6,[x8, #0x20]
  003bfe24  str q1,[x8, #0x40]
  003bfe28  str s0,[x8, #0x50]
  003bfe2c  adrp x0,0x962000
  003bfe30  add x0,x0,#0x338
  003bfe34  str x8,[x0], #0x8
  003bfe38  bl 0x00850a04
  003bfe3c  b 0x004bd92c
  003bfe40  adrp x0,0x962000
  003bfe44  add x0,x0,#0x2f8
  003bfe48  bl 0x008508d4
  003bfe4c  cbz w0,0x004bd960
  003bfe50  bl 0x004dce94
  003bfe54  adrp x8,0x966000
  003bfe58  ldrb w9,[x8, #0x480]
  003bfe5c  adrp x8,0x966000
  003bfe60  add x8,x8,#0x420
  003bfe64  cbz w9,0x004bfea4
  003bfe68  adrp x9,0x15e000
  003bfe6c  ldp q1,q2,[x8]
  003bfe70  ldr q0,[x9, #0xb10]
  003bfe74  ldp q3,q4,[x8, #0x20]
  003bfe78  ldp q5,q6,[x8, #0x40]
  003bfe7c  strb wzr,[x8, #0x60]
  003bfe80  eor v1.16B,v1.16B,v0.16B
  003bfe84  eor v2.16B,v2.16B,v0.16B
  003bfe88  eor v3.16B,v3.16B,v0.16B
  003bfe8c  eor v4.16B,v4.16B,v0.16B
  003bfe90  stp q1,q2,[x8]
  003bfe94  eor v1.16B,v5.16B,v0.16B
  003bfe98  eor v0.16B,v6.16B,v0.16B
  003bfe9c  stp q3,q4,[x8, #0x20]
  003bfea0  stp q1,q0,[x8, #0x40]
  003bfea4  adrp x0,0x962000
  003bfea8  add x0,x0,#0x2f0
  003bfeac  str x8,[x0], #0x8
  003bfeb0  bl 0x00850a04
  003bfeb4  b 0x004bd960
  003bfeb8  adrp x0,0x962000
  003bfebc  add x0,x0,#0x388
  003bfec0  bl 0x008508d4
  003bfec4  cbz w0,0x004bd994
  003bfec8  bl 0x004de3a8
  003bfecc  adrp x8,0x965000
  003bfed0  ldrb w9,[x8, #0x6f4]
  003bfed4  adrp x8,0x965000
  003bfed8  add x8,x8,#0x6c0
  003bfedc  cbz w9,0x004bff24
  003bfee0  ldr s0,[x8, #0x30]
  003bfee4  adrp x9,0x165000
  003bfee8  strb wzr,[x8, #0x34]
  003bfeec  ldr d1,[x9, #0x460]
  003bfef0  adrp x9,0x162000
  003bfef4  uxtl v0.8H,v0.8B
  003bfef8  ldp q3,q4,[x8]
  003bfefc  ldr q2,[x9, #0x630]
  003bff00  eor v0.8B,v0.8B,v1.8B
  003bff04  ldr q1,[x8, #0x20]
  003bff08  eor v3.16B,v3.16B,v2.16B
  003bff0c  eor v4.16B,v4.16B,v2.16B
  003bff10  eor v1.16B,v1.16B,v2.16B
  003bff14  xtn v0.8B,v0.8H
  003bff18  stp q3,q4,[x8]
  003bff1c  str q1,[x8, #0x20]
  003bff20  str s0,[x8, #0x30]
  003bff24  adrp x0,0x962000
  003bff28  add x0,x0,#0x380
  003bff2c  str x8,[x0], #0x8
  003bff30  bl 0x00850a04
  003bff34  b 0x004bd994
  003bff38  adrp x0,0x962000
  003bff3c  add x0,x0,#0x280
  003bff40  bl 0x008508d4
  003bff44  cbz w0,0x004bd9b0
  003bff48  bl 0x004dbf7c
  003bff4c  adrp x8,0x966000
  003bff50  ldrb w9,[x8, #0xa95]
  003bff54  adrp x8,0x966000
  003bff58  add x8,x8,#0xa18
  003bff5c  cbz w9,0x004c0030
  003bff60  adrp x9,0x164000
  003bff64  ldp d1,d2,[x8]
  003bff68  ldr d0,[x9, #0x228]
  003bff6c  ldp d3,d4,[x8, #0x10]
  003bff70  ldp d5,d6,[x8, #0x20]
  003bff74  mov w10,#0xeb
  003bff78  eor v1.8B,v1.8B,v0.8B
  003bff7c  eor v2.8B,v2.8B,v0.8B
  003bff80  ldrb w9,[x8, #0x78]
  003bff84  eor v3.8B,v3.8B,v0.8B
  003bff88  eor v4.8B,v4.8B,v0.8B
  003bff8c  ldrb w11,[x8, #0x79]
  003bff90  eor v6.8B,v6.8B,v0.8B
  003bff94  eor w9,w9,w10
  003bff98  ldrb w10,[x8, #0x7a]
  003bff9c  stp d1,d2,[x8]
  003bffa0  eor v1.8B,v5.8B,v0.8B
  003bffa4  ldp d2,d5,[x8, #0x30]
  003bffa8  stp d3,d4,[x8, #0x10]
  003bffac  strb w9,[x8, #0x78]
  003bffb0  eor w9,w11,#0xfffffffd
  003bffb4  mov w11,#0x49
  003bffb8  stp d1,d6,[x8, #0x20]
  003bffbc  eor v4.8B,v5.8B,v0.8B
  003bffc0  ldp d3,d5,[x8, #0x40]
  003bffc4  eor v2.8B,v2.8B,v0.8B
  003bffc8  strb w9,[x8, #0x79]
  003bffcc  eor w9,w10,w11
  003bffd0  ldrb w10,[x8, #0x7b]
  003bffd4  strb w9,[x8, #0x7a]
  003bffd8  mov w9,#0x6f
  003bffdc  eor v1.8B,v3.8B,v0.8B
  003bffe0  ldp d3,d6,[x8, #0x50]
  003bffe4  stp d2,d4,[x8, #0x30]
  003bffe8  eor v5.8B,v5.8B,v0.8B
  003bffec  ldrb w11,[x8, #0x7c]
  003bfff0  eor w9,w10,w9
  003bfff4  strb wzr,[x8, #0x7d]
  003bfff8  eor v2.8B,v3.8B,v0.8B
  003bfffc  eor v4.8B,v6.8B,v0.8B
  003c0000  strb w9,[x8, #0x7b]
  003c0004  ldp d3,d6,[x8, #0x60]
  003c0008  stp d1,d5,[x8, #0x40]
  003c000c  eor w9,w11,#0xffffffcf
  003c0010  stp d2,d4,[x8, #0x50]
  003c0014  ldr d2,[x8, #0x70]
  003c0018  eor v1.8B,v3.8B,v0.8B
  003c001c  eor v3.8B,v6.8B,v0.8B
  003c0020  strb w9,[x8, #0x7c]
  003c0024  eor v0.8B,v2.8B,v0.8B
  003c0028  stp d1,d3,[x8, #0x60]
  003c002c  str d0,[x8, #0x70]
  003c0030  adrp x0,0x962000
  003c0034  add x0,x0,#0x278
  003c0038  str x8,[x0], #0x8
  003c003c  bl 0x00850a04
  003c0040  b 0x004bd9b0
  003c0044  adrp x0,0x962000
  003c0048  add x0,x0,#0x310
  003c004c  bl 0x008508d4
  003c0050  cbz w0,0x004bd9cc
  003c0054  bl 0x004dd2ac
  003c0058  adrp x8,0x965000
  003c005c  ldrb w9,[x8, #0xe42]
  003c0060  adrp x8,0x965000
  003c0064  add x8,x8,#0xdf8
  003c0068  cbz w9,0x004c00e4
  003c006c  adrp x9,0x167000
  003c0070  ldp d1,d2,[x8]
  003c0074  ldr d0,[x9, #0x908]
  003c0078  ldp d3,d4,[x8, #0x10]
  003c007c  ldp d5,d6,[x8, #0x20]
  003c0080  mov w10,#0xcd
  003c0084  eor v1.8B,v1.8B,v0.8B
  003c0088  eor v2.8B,v2.8B,v0.8B
  003c008c  ldrb w9,[x8, #0x48]
  003c0090  eor v3.8B,v3.8B,v0.8B
  003c0094  eor v4.8B,v4.8B,v0.8B
  003c0098  strb wzr,[x8, #0x4a]
  003c009c  eor v6.8B,v6.8B,v0.8B
  003c00a0  eor w9,w9,w10
  003c00a4  ldrb w10,[x8, #0x49]
  003c00a8  stp d1,d2,[x8]
  003c00ac  eor v1.8B,v5.8B,v0.8B
  003c00b0  ldp d2,d5,[x8, #0x30]
  003c00b4  stp d3,d4,[x8, #0x10]
  003c00b8  ldr d4,[x8, #0x40]
  003c00bc  strb w9,[x8, #0x48]
  003c00c0  mov w9,#0x4b
  003c00c4  eor w9,w10,w9
  003c00c8  stp d1,d6,[x8, #0x20]
  003c00cc  eor v2.8B,v2.8B,v0.8B
  003c00d0  eor v3.8B,v5.8B,v0.8B
  003c00d4  eor v0.8B,v4.8B,v0.8B
  003c00d8  strb w9,[x8, #0x49]
  003c00dc  stp d2,d3,[x8, #0x30]
  003c00e0  str d0,[x8, #0x40]
  003c00e4  adrp x0,0x962000
  003c00e8  add x0,x0,#0x308
  003c00ec  str x8,[x0], #0x8
  003c00f0  bl 0x00850a04
  003c00f4  b 0x004bd9cc
  003c00f8  adrp x0,0x962000
  003c00fc  add x0,x0,#0x2c8
  003c0100  bl 0x008508d4
  003c0104  cbz w0,0x004bd9e8
  003c0108  bl 0x004dc790
  003c010c  adrp x8,0x965000
  003c0110  ldrb w9,[x8, #0xaf3]
  003c0114  adrp x8,0x965000
  003c0118  add x8,x8,#0xab8
  003c011c  cbz w9,0x004c0198
  003c0120  adrp x9,0x16b000
  003c0124  ldp d1,d2,[x8]
  003c0128  ldr d0,[x9, #0x808]
  003c012c  ldp d3,d4,[x8, #0x10]
  003c0130  ldrb w9,[x8, #0x38]
  003c0134  mov w10,#0xa1
  003c0138  strb wzr,[x8, #0x3b]
  003c013c  eor v1.8B,v1.8B,v0.8B
  003c0140  eor v2.8B,v2.8B,v0.8B
  003c0144  eor v3.8B,v3.8B,v0.8B
  003c0148  eor v4.8B,v4.8B,v0.8B
  003c014c  eor w9,w9,w10
  003c0150  strb w9,[x8, #0x38]
  003c0154  ldrb w9,[x8, #0x39]
  003c0158  mov w10,#0x5d
  003c015c  stp d1,d2,[x8]
  003c0160  ldp d1,d2,[x8, #0x20]
  003c0164  stp d3,d4,[x8, #0x10]
  003c0168  ldr d3,[x8, #0x30]
  003c016c  eor w9,w9,w10
  003c0170  ldrb w10,[x8, #0x3a]
  003c0174  strb w9,[x8, #0x39]
  003c0178  mov w9,#0x5
  003c017c  eor v1.8B,v1.8B,v0.8B
  003c0180  eor v2.8B,v2.8B,v0.8B
  003c0184  eor v0.8B,v3.8B,v0.8B
  003c0188  eor w9,w10,w9
  003c018c  strb w9,[x8, #0x3a]
  003c0190  stp d1,d2,[x8, #0x20]
  003c0194  str d0,[x8, #0x30]
  003c0198  adrp x0,0x962000
  003c019c  add x0,x0,#0x2c0
  003c01a0  str x8,[x0], #0x8
  003c01a4  bl 0x00850a04
  003c01a8  b 0x004bd9e8
  003c01ac  adrp x0,0x962000
  003c01b0  add x0,x0,#0x358
  003c01b4  bl 0x008508d4
  003c01b8  cbz w0,0x004bda04
  003c01bc  bl 0x004ddce0
  003c01c0  adrp x8,0x965000
  003c01c4  ldrb w9,[x8, #0x633]
  003c01c8  adrp x8,0x965000
  003c01cc  add x8,x8,#0x600
  003c01d0  cbz w9,0x004c0234
  003c01d4  add x9,x8,#0x30
  003c01d8  adrp x10,0x16a000
  003c01dc  ldr q4,[x8, #0x20]
  003c01e0  ld1 {v0.B}[0],[x9]
  003c01e4  add x9,x8,#0x31
  003c01e8  ldr d1,[x10, #0x360]
  003c01ec  ldrb w10,[x8, #0x32]
  003c01f0  strb wzr,[x8, #0x33]
  003c01f4  ld1 {v0.B}[4],[x9]
  003c01f8  adrp x9,0x15e000
  003c01fc  ldr q2,[x9, #0xb20]
  003c0200  eor w9,w10,#0xfffffff3
  003c0204  strb w9,[x8, #0x32]
  003c0208  eor v0.8B,v0.8B,v1.8B
  003c020c  ldp q1,q3,[x8]
  003c0210  mov w10,v0.S[0x1]
  003c0214  eor v1.16B,v1.16B,v2.16B
  003c0218  eor v3.16B,v3.16B,v2.16B
  003c021c  fmov w9,s0
  003c0220  eor v0.16B,v4.16B,v2.16B
  003c0224  stp q1,q3,[x8]
  003c0228  strb w9,[x8, #0x30]
  003c022c  str q0,[x8, #0x20]
  003c0230  strb w10,[x8, #0x31]
  003c0234  adrp x0,0x962000
  003c0238  add x0,x0,#0x350
  003c023c  str x8,[x0], #0x8
  003c0240  bl 0x00850a04
  003c0244  b 0x004bda04
  003c0248  adrp x0,0x962000
  003c024c  add x0,x0,#0x298
  003c0250  bl 0x008508d4
  003c0254  cbz w0,0x004bda20
  003c0258  bl 0x004dc03c
  003c025c  adrp x8,0x966000
  003c0260  ldrb w9,[x8, #0x347]
  003c0264  adrp x8,0x966000
  003c0268  add x8,x8,#0x2e8
  003c026c  cbz w9,0x004c0348
  003c0270  adrp x9,0x169000
  003c0274  ldp d1,d2,[x8]
  003c0278  ldr d0,[x9, #0xd58]
  003c027c  ldp d3,d4,[x8, #0x10]
  003c0280  ldrb w9,[x8, #0x58]
  003c0284  mov w10,#0x35
  003c0288  strb wzr,[x8, #0x5f]
  003c028c  eor v1.8B,v1.8B,v0.8B
  003c0290  eor v2.8B,v2.8B,v0.8B
  003c0294  eor w9,w9,w10
  003c0298  eor v3.8B,v3.8B,v0.8B
  003c029c  eor v4.8B,v4.8B,v0.8B
  003c02a0  strb w9,[x8, #0x58]
  003c02a4  ldrb w9,[x8, #0x59]
  003c02a8  mov w10,#0x63
  003c02ac  stp d1,d2,[x8]
  003c02b0  ldp d5,d1,[x8, #0x20]
  003c02b4  eor w9,w9,w10
  003c02b8  stp d3,d4,[x8, #0x10]
  003c02bc  mov w10,#0xcb
  003c02c0  ldp d3,d4,[x8, #0x30]
  003c02c4  strb w9,[x8, #0x59]
  003c02c8  eor v2.8B,v5.8B,v0.8B
  003c02cc  eor v1.8B,v1.8B,v0.8B
  003c02d0  ldrb w9,[x8, #0x5a]
  003c02d4  eor w9,w9,w10
  003c02d8  ldrb w10,[x8, #0x5b]
  003c02dc  eor v3.8B,v3.8B,v0.8B
  003c02e0  stp d2,d1,[x8, #0x20]
  003c02e4  eor v1.8B,v4.8B,v0.8B
  003c02e8  strb w9,[x8, #0x5a]
  003c02ec  mov w9,#0xc5
  003c02f0  eor w9,w10,w9
  003c02f4  ldrb w10,[x8, #0x5c]
  003c02f8  strb w9,[x8, #0x5b]
  003c02fc  mov w9,#0x2f
  003c0300  stp d3,d1,[x8, #0x30]
  003c0304  ldp d1,d2,[x8, #0x40]
  003c0308  eor w9,w10,w9
  003c030c  ldr d3,[x8, #0x50]
  003c0310  mov w10,#0x5
  003c0314  strb w9,[x8, #0x5c]
  003c0318  ldrb w9,[x8, #0x5d]
  003c031c  eor v1.8B,v1.8B,v0.8B
  003c0320  eor v2.8B,v2.8B,v0.8B
  003c0324  eor v0.8B,v3.8B,v0.8B
  003c0328  eor w9,w9,w10
  003c032c  ldrb w10,[x8, #0x5e]
  003c0330  strb w9,[x8, #0x5d]
  003c0334  mov w9,#0xdb
  003c0338  eor w9,w10,w9
  003c033c  stp d1,d2,[x8, #0x40]
  003c0340  str d0,[x8, #0x50]
  003c0344  strb w9,[x8, #0x5e]
  003c0348  adrp x0,0x962000
  003c034c  add x0,x0,#0x290
  003c0350  str x8,[x0], #0x8
  003c0354  bl 0x00850a04
  003c0358  b 0x004bda20
  003c035c  adrp x0,0x962000
  003c0360  add x0,x0,#0x328
  003c0364  bl 0x008508d4
  003c0368  cbz w0,0x004bda3c
  003c036c  bl 0x004dd610
  003c0370  adrp x8,0x965000
  003c0374  ldrb w9,[x8, #0xcb7]
  003c0378  adrp x8,0x965000
  003c037c  add x8,x8,#0xc78
  003c0380  cbz w9,0x004c0428
  003c0384  adrp x9,0x169000
  003c0388  ldp d1,d2,[x8]
  003c038c  ldr d0,[x9, #0x6a0]
  003c0390  ldp d5,d6,[x8, #0x20]
  003c0394  ldrb w9,[x8, #0x38]
  003c0398  mov w10,#0x5
  003c039c  ldrb w11,[x8, #0x39]
  003c03a0  eor v1.8B,v1.8B,v0.8B
  003c03a4  eor v2.8B,v2.8B,v0.8B
  003c03a8  ldrb w12,[x8, #0x3c]
  003c03ac  eor w9,w9,w10
  003c03b0  ldp d3,d4,[x8, #0x10]
  003c03b4  strb w9,[x8, #0x38]
  003c03b8  eor w9,w11,#0xffffffe3
  003c03bc  ldrb w10,[x8, #0x3a]
  003c03c0  stp d1,d2,[x8]
  003c03c4  eor v1.8B,v5.8B,v0.8B
  003c03c8  eor v2.8B,v6.8B,v0.8B
  003c03cc  strb w9,[x8, #0x39]
  003c03d0  ldrb w9,[x8, #0x3b]
  003c03d4  mov w11,#0xaf
  003c03d8  eor w10,w10,#0xbbbbbbbb
  003c03dc  eor v3.8B,v3.8B,v0.8B
  003c03e0  eor v4.8B,v4.8B,v0.8B
  003c03e4  stp d1,d2,[x8, #0x20]
  003c03e8  ldr d1,[x8, #0x30]
  003c03ec  eor w9,w9,w11
  003c03f0  strb w9,[x8, #0x3b]
  003c03f4  eor w9,w12,#0xffffff8f
  003c03f8  strb w10,[x8, #0x3a]
  003c03fc  eor v0.8B,v1.8B,v0.8B
  003c0400  ldrb w10,[x8, #0x3d]
  003c0404  strb w9,[x8, #0x3c]
  003c0408  ldrb w9,[x8, #0x3e]
  003c040c  eor w10,w10,#0xffffffe7
  003c0410  stp d3,d4,[x8, #0x10]
  003c0414  eor w9,w9,#0xffffffc1
  003c0418  str d0,[x8, #0x30]
  003c041c  strb w10,[x8, #0x3d]
  003c0420  strb w9,[x8, #0x3e]
  003c0424  strb wzr,[x8, #0x3f]
  003c0428  adrp x0,0x962000
  003c042c  add x0,x0,#0x320
  003c0430  str x8,[x0], #0x8
  003c0434  bl 0x00850a04
  003c0438  b 0x004bda3c
  003c043c  adrp x0,0x962000
  003c0440  add x0,x0,#0x2e0
  003c0444  bl 0x008508d4
  003c0448  cbz w0,0x004bda58
  003c044c  bl 0x004dca7c
  003c0450  adrp x8,0x966000
  003c0454  ldrb w9,[x8, #0x410]
  003c0458  adrp x8,0x966000
  003c045c  add x8,x8,#0x3b0
  003c0460  cbz w9,0x004c04a0
  003c0464  adrp x9,0x15d000
  003c0468  ldp q1,q2,[x8]
  003c046c  ldr q0,[x9, #0xc90]
  003c0470  ldp q3,q4,[x8, #0x20]
  003c0474  ldp q5,q6,[x8, #0x40]
  003c0478  strb wzr,[x8, #0x60]
  003c047c  eor v1.16B,v1.16B,v0.16B
  003c0480  eor v2.16B,v2.16B,v0.16B
  003c0484  eor v3.16B,v3.16B,v0.16B
  003c0488  eor v4.16B,v4.16B,v0.16B
  003c048c  stp q1,q2,[x8]
  003c0490  eor v1.16B,v5.16B,v0.16B
  003c0494  eor v0.16B,v6.16B,v0.16B
  003c0498  stp q3,q4,[x8, #0x20]
  003c049c  stp q1,q0,[x8, #0x40]
  003c04a0  adrp x0,0x962000
  003c04a4  add x0,x0,#0x2d8
  003c04a8  str x8,[x0], #0x8
  003c04ac  bl 0x00850a04
  003c04b0  b 0x004bda58
  003c04b4  adrp x0,0x962000
  003c04b8  add x0,x0,#0x370
  003c04bc  bl 0x008508d4
  003c04c0  cbz w0,0x004bda74
  003c04c4  bl 0x004ddf90
  003c04c8  adrp x8,0x966000
  003c04cc  ldrb w9,[x8, #0x4f0]
  003c04d0  adrp x8,0x966000
  003c04d4  add x8,x8,#0x490
  003c04d8  cbz w9,0x004c0518
  003c04dc  adrp x9,0x15e000
  003c04e0  ldp q1,q2,[x8]
  003c04e4  ldr q0,[x9, #0xb80]
  003c04e8  ldp q3,q4,[x8, #0x20]
  003c04ec  ldp q5,q6,[x8, #0x40]
  003c04f0  strb wzr,[x8, #0x60]
  003c04f4  eor v1.16B,v1.16B,v0.16B
  003c04f8  eor v2.16B,v2.16B,v0.16B
  003c04fc  eor v3.16B,v3.16B,v0.16B
  003c0500  eor v4.16B,v4.16B,v0.16B
  003c0504  stp q1,q2,[x8]
  003c0508  eor v1.16B,v5.16B,v0.16B
  003c050c  eor v0.16B,v6.16B,v0.16B
  003c0510  stp q3,q4,[x8, #0x20]
  003c0514  stp q1,q0,[x8, #0x40]
  003c0518  adrp x0,0x962000
  003c051c  add x0,x0,#0x368
  003c0520  str x8,[x0], #0x8
  003c0524  bl 0x00850a04
  003c0528  b 0x004bda74
  003c0d88  bl 0x008714c0
*/

/* ELF VA 0x003c0d8c | FUN_004c0d8c */
/* Ghidra could not produce C. Instructions recovered for this function:
  003c0d8c  paciasp
  003c0d90  stp d9,d8,[sp, #-0x70]!
  003c0d94  stp x29,x30,[sp, #0x10]
  003c0d98  stp x28,x27,[sp, #0x20]
  003c0d9c  stp x26,x25,[sp, #0x30]
  003c0da0  stp x24,x23,[sp, #0x40]
  003c0da4  stp x22,x21,[sp, #0x50]
  003c0da8  stp x20,x19,[sp, #0x60]
  003c0dac  add x29,sp,#0x10
  003c0db0  sub sp,sp,#0x280
  003c0db4  mrs x23,tpidr_el0
  003c0db8  adrp x9,0x967000
  003c0dbc  add x9,x9,#0x160
  003c0dc0  ldr x8,[x23, #0x28]
  003c0dc4  stur x8,[x29, #-0x20]
  003c0dc8  ldrb w8,[x9]
  003c0dcc  ldr x9,[x9, #0x8]
  003c0dd0  lsr x10,x8,#0x1
  003c0dd4  tst w8,#0x1
  003c0dd8  csel x8,x10,x9,eq
  003c0ddc  cbz x8,0x004c0e20
  003c0de0  adrp x20,0x961000
  003c0de4  add x20,x20,#0x938
  003c0de8  add x0,x20,#0x8
  003c0dec  ldarb w8,[x0]
  003c0df0  tbnz w8,#0x0,0x004c0e34
  003c0df4  str x23,[sp, #0x8]
  003c0df8  bl 0x008508d4
  003c0dfc  cbz w0,0x004c0e8c
  003c0e00  bl 0x004cb044
  003c0e04  adrp x0,0x963000
  003c0e08  add x0,x0,#0xbf0
  003c0e0c  bl 0x004cb0d4
  003c0e10  mov x8,x0
  003c0e14  mov x0,x20
  003c0e18  str x8,[x0], #0x8
  003c0e1c  b 0x004c0e88
  003c0e20  adrp x20,0x961000
  003c0e24  add x20,x20,#0x920
  003c0e28  add x0,x20,#0x8
  003c0e2c  ldarb w8,[x0]
  003c0e30  tbz w8,#0x0,0x004c0e60
  003c0e34  ldr x0,[x20]
  003c0e38  mov x1,xzr
  003c0e3c  bl 0x004c8a1c
  003c0e40  tbz w0,#0x0,0x004c0ea0
  003c0e44  adrp x8,0x967000
  003c0e48  ldrb w8,[x8, #0x178]
  003c0e4c  cbz w8,0x004c0f60
  003c0e50  adrp x8,0x967000
  003c0e54  mov w9,#0x1
  003c0e58  strb w9,[x8, #0x19a]
  003c0e5c  b 0x004c0eac
  003c0e60  str x23,[sp, #0x8]
  003c0e64  bl 0x008508d4
  003c0e68  cbz w0,0x004c0e8c
  003c0e6c  bl 0x004cae6c
  003c0e70  adrp x19,0x963000
  003c0e74  add x19,x19,#0xd9d
  003c0e78  mov x0,x19
  003c0e7c  bl 0x004cb000
  003c0e80  mov x0,x20
  003c0e84  str x19,[x0], #0x8
  003c0e88  bl 0x00850a04
  003c0e8c  ldr x23,[sp, #0x8]
  003c0e90  ldr x0,[x20]
  003c0e94  mov x1,xzr
  003c0e98  bl 0x004c8a1c
  003c0e9c  tbnz w0,#0x0,0x004c0e44
  003c0ea0  adrp x8,0x967000
  003c0ea4  ldrb w8,[x8, #0x19a]
  003c0ea8  cbz w8,0x004c0fdc
  003c0eac  adrp x8,0x961000
  003c0eb0  add x8,x8,#0x958
  003c0eb4  adrp x19,0x961000
  003c0eb8  add x19,x19,#0x950
  003c0ebc  ldarb w8,[x8]
  003c0ec0  tbz w8,#0x0,0x004c2930
  003c0ec4  ldr x0,[x19], #0x20
  003c0ec8  mov w1,#0x2
  003c0ecc  bl 0x005649ec
  003c0ed0  bl 0x007c8878
  003c0ed4  fmov s8,s0
  003c0ed8  bl 0x007b568c
  003c0edc  ldr s9,[x0, #0x4c]
  003c0ee0  ldarb w8,[x19]
  003c0ee4  tbz w8,#0x0,0x004c2a34
  003c0ee8  fmov s0,0xc0000000
  003c0eec  fmov s1,0x40400000
  003c0ef0  adrp x8,0x961000
  003c0ef4  ldr x0,[x8, #0x968]
  003c0ef8  mov w1,#0x1
  003c0efc  fmadd s0,s9,s0,s8
  003c0f00  fdiv s0,s0,s1
  003c0f04  movi d1,#0x0
  003c0f08  frintm s8,s0
  003c0f0c  fmov s0,s8
  003c0f10  bl 0x0056402c
  003c0f14  tbz w0,#0x0,0x004c0f28
  003c0f18  bl 0x004c9fd4
  003c0f1c  tbnz w0,#0x0,0x004c0f60
  003c0f20  adrp x8,0x967000
  003c0f24  strb wzr,[x8, #0x19a]
  003c0f28  movi d0,#0x0
  003c0f2c  fmov s1,0xbf800000
  003c0f30  bl 0x007cd9d4
  003c0f34  adrp x8,0x961000
  003c0f38  add x8,x8,#0x988
  003c0f3c  ldarb w8,[x8]
  003c0f40  tbz w8,#0x0,0x004c2a74
  003c0f44  movi d1,#0x0
  003c0f48  fmov s0,s8
  003c0f4c  adrp x8,0x961000
  003c0f50  ldr x0,[x8, #0x980]
  003c0f54  mov w1,#0x3
  003c0f58  bl 0x0056402c
  003c0f5c  tbz w0,#0x0,0x004c0f98
  003c0f60  ldr x8,[x23, #0x28]
  003c0f64  ldur x9,[x29, #-0x20]
  003c0f68  cmp x8,x9
  003c0f6c  b.ne 0x004c3cf4
  003c0f70  add sp,sp,#0x280
  003c0f74  ldp x20,x19,[sp, #0x60]
  003c0f78  ldp x22,x21,[sp, #0x50]
  003c0f7c  ldp x24,x23,[sp, #0x40]
  003c0f80  ldp x26,x25,[sp, #0x30]
  003c0f84  ldp x28,x27,[sp, #0x20]
  003c0f88  ldp x29,x30,[sp, #0x10]
  003c0f8c  ldp d9,d8,[sp], #0x70
  003c0f90  autiasp
  003c0f94  b 0x004c9ed4
  003c0f98  movi d0,#0x0
  003c0f9c  fmov s1,0xbf800000
  003c0fa0  bl 0x007cd9d4
  003c0fa4  adrp x8,0x961000
  003c0fa8  add x8,x8,#0x9a0
  003c0fac  ldarb w8,[x8]
  003c0fb0  tbz w8,#0x0,0x004c2ad4
  003c0fb4  movi d1,#0x0
  003c0fb8  fmov s0,s8
  003c0fbc  adrp x8,0x961000
  003c0fc0  ldr x0,[x8, #0x998]
  003c0fc4  mov w1,wzr
  003c0fc8  bl 0x0056402c
  003c0fcc  tbz w0,#0x0,0x004c287c
  003c0fd0  adrp x8,0x967000
  003c0fd4  strb wzr,[x8, #0x19a]
  003c0fd8  b 0x004c287c
  003c0fdc  adrp x9,0x967000
  003c0fe0  add x9,x9,#0x180
  003c0fe4  ldrb w8,[x9]
  003c0fe8  ldr x9,[x9, #0x8]
  003c0fec  lsr x10,x8,#0x1
  003c0ff0  tst w8,#0x1
  003c0ff4  csel x9,x10,x9,eq
  003c0ff8  cbz x9,0x004c1024
  003c0ffc  adrp x9,0x967000
  003c1000  add x9,x9,#0x181
  003c1004  tst w8,#0x1
  003c1008  ldur x10,[x9, #0xf]
  003c100c  ldrb w11,[x9, #0x17]
  003c1010  mov w8,#0x3
  003c1014  csel x0,x9,x10,eq
  003c1018  cmp w11,#0x0
  003c101c  csinc w1,w8,wzr,ne
  003c1020  bl 0x005649ec
  003c1024  adrp x8,0x961000
  003c1028  add x8,x8,#0x9b8
  003c102c  adrp x19,0x961000
  003c1030  add x19,x19,#0x9b0
  003c1034  ldarb w8,[x8]
  003c1038  str x23,[sp, #0x8]
  003c103c  tbz w8,#0x0,0x004c2b14
  003c1040  ldr x0,[x19], #0x20
  003c1044  mov x1,xzr
  003c1048  bl 0x005a5954
  003c104c  ldarb w8,[x19]
  003c1050  tbz w8,#0x0,0x004c2b48
  003c1054  adrp x8,0x961000
  003c1058  adrp x1,0x967000
  003c105c  add x1,x1,#0x100
  003c1060  ldr x0,[x8, #0x9c8]
  003c1064  mov w2,#0x3c
  003c1068  mov w3,#0x1
  003c106c  mov w19,#0x1
  003c1070  bl 0x004c70dc
  003c1074  adrp x8,0x967000
  003c1078  tbz w0,#0x0,0x004c1080
  003c107c  strb w19,[x8, #0x178]
  003c1080  adrp x9,0x967000
  003c1084  add x9,x9,#0x118
  003c1088  ldrb w8,[x9]
  003c108c  ldr x9,[x9, #0x8]
  003c1090  lsr x10,x8,#0x1
  003c1094  tst w8,#0x1
  003c1098  csel x9,x10,x9,eq
  003c109c  cbz x9,0x004c10bc
  003c10a0  adrp x9,0x967000
  003c10a4  add x9,x9,#0x119
  003c10a8  tst w8,#0x1
  003c10ac  ldur x10,[x9, #0xf]
  003c10b0  mov w1,wzr
  003c10b4  csel x0,x9,x10,eq
  003c10b8  bl 0x005a58f4
  003c10bc  adrp x8,0x961000
  003c10c0  add x8,x8,#0x9e8
  003c10c4  ldarb w8,[x8]
  003c10c8  tbz w8,#0x0,0x004c2b80
  003c10cc  adrp x8,0x961000
  003c10d0  mov x1,xzr
  003c10d4  ldr x0,[x8, #0x9e0]
  003c10d8  bl 0x005a58ec
  003c10dc  adrp x9,0x967000
  003c10e0  add x9,x9,#0x148
  003c10e4  ldp x8,x9,[x9]
  003c10e8  cmp x8,x9
  003c10ec  b.eq 0x004c1170
  003c10f0  adrp x19,0x961000
  003c10f4  add x19,x19,#0xa10
  003c10f8  add x0,x19,#0x8
  003c10fc  ldarb w8,[x0]
  003c1100  tbnz w8,#0x0,0x004c1184
  003c1104  bl 0x008508d4
  003c1108  cbz w0,0x004c1184
  003c110c  bl 0x004cc12c
  003c1110  adrp x8,0x966000
  003c1114  ldrb w9,[x8, #0x810]
  003c1118  adrp x8,0x966000
  003c111c  add x8,x8,#0x7a0
  003c1120  cbz w9,0x004c3228
  003c1124  adrp x9,0x15c000
  003c1128  ldp q1,q2,[x8]
  003c112c  ldr q0,[x9, #0xbb0]
  003c1130  ldp q3,q4,[x8, #0x20]
  003c1134  ldp q5,q6,[x8, #0x40]
  003c1138  strb wzr,[x8, #0x70]
  003c113c  eor v1.16B,v1.16B,v0.16B
  003c1140  eor v2.16B,v2.16B,v0.16B
  003c1144  eor v3.16B,v3.16B,v0.16B
  003c1148  eor v4.16B,v4.16B,v0.16B
  003c114c  stp q1,q2,[x8]
  003c1150  ldr q1,[x8, #0x60]
  003c1154  eor v2.16B,v5.16B,v0.16B
  003c1158  eor v5.16B,v6.16B,v0.16B
  003c115c  stp q3,q4,[x8, #0x20]
  003c1160  eor v0.16B,v1.16B,v0.16B
  003c1164  stp q2,q5,[x8, #0x40]
  003c1168  str q0,[x8, #0x60]
  003c116c  b 0x004c3228
  003c1170  adrp x19,0x961000
  003c1174  add x19,x19,#0x9f8
  003c1178  add x0,x19,#0x8
  003c117c  ldarb w8,[x0]
  003c1180  tbz w8,#0x0,0x004c3190
  003c1184  ldr x0,[x19]
  003c1188  mov w1,wzr
  003c118c  bl 0x005a58f4
  003c1190  add x8,sp,#0x58
  003c1194  add x19,sp,#0x58
  003c1198  bl 0x00444b54
  003c119c  adrp x9,0x967000
  003c11a0  add x9,x9,#0x148
  003c11a4  ldp x26,x8,[x9]
  003c11a8  cmp x8,x26
  003c11ac  b.eq 0x004c1efc
  003c11b0  add x8,sp,#0x40
  003c11b4  mov x27,#0x2600
  003c11b8  mov x23,xzr
  003c11bc  orr x9,x8,#0x1
  003c11c0  add x8,sp,#0x28
  003c11c4  mov w21,#0x1
  003c11c8  orr x8,x8,#0x1
  003c11cc  movk x27,#0x1, LSL #32
  003c11d0  stp x8,x9,[sp, #0x18]
  003c11d4  add x8,x19,#0x9
  003c11d8  mov w19,#0xe0
  003c11dc  str x8,[sp, #0x10]
  003c11e0  b 0x004c1218
  003c11e4  adrp x9,0x967000
  003c11e8  add x9,x9,#0x148
  003c11ec  mov x23,x28
  003c11f0  ldp x26,x8,[x9]
  003c11f4  mov x9,#0x6db7
  003c11f8  movk x9,#0xb6db, LSL #16
  003c11fc  movk x9,#0xdb6d, LSL #32
  003c1200  sub x8,x8,x26
  003c1204  movk x9,#0x6db6, LSL #48
  003c1208  asr x8,x8,#0x5
  003c120c  mul x8,x8,x9
  003c1210  cmp x28,x8
  003c1214  b.cs 0x004c1efc
  003c1218  mov w0,w23
  003c121c  bl 0x007cbd9c
  003c1220  madd x19,x23,x19,x26
  003c1224  mov w8,#0xe0
  003c1228  mov w24,#0xe0
  003c122c  madd x22,x23,x8,x26
  003c1230  ldr w8,[x19, #0x1c]!
  003c1234  cmp w8,#0x4
  003c1238  b.le 0x004c1260
  003c123c  cmp w8,#0x8
  003c1240  b.gt 0x004c12cc
  003c1244  cmp w8,#0x5
  003c1248  b.eq 0x004c1538
  003c124c  cmp w8,#0x6
  003c1250  b.eq 0x004c1478
  003c1254  cmp w8,#0x8
  003c1258  b.eq 0x004c12e4
  003c125c  b 0x004c1394
  003c1260  cmp w8,#0x1
  003c1264  b.le 0x004c1308
  003c1268  cmp w8,#0x2
  003c126c  b.eq 0x004c12e4
  003c1270  cmp w8,#0x3
  003c1274  b.eq 0x004c1404
  003c1278  cmp w8,#0x4
  003c127c  b.ne 0x004c1394
  003c1280  bl 0x004cc1e0
  003c1284  madd x8,x23,x24,x26
  003c1288  adrp x9,0x965000
  003c128c  add x9,x9,#0x800
  003c1290  ldrsw x8,[x8, #0xa0]
  003c1294  add x8,x9,x8, LSL #0x3
  003c1298  ldr x24,[x8, #0xf28]
  003c129c  mov x0,x24
  003c12a0  bl 0x008714a0
  003c12a4  cmn x0,#0x11
  003c12a8  b.hi 0x004c2914
  003c12ac  mov x20,x0
  003c12b0  cmp x0,#0x17
  003c12b4  b.cs 0x004c15e4
  003c12b8  lsl w8,w20,#0x1
  003c12bc  ldr x25,[sp, #0x20]
  003c12c0  strb w8,[sp, #0x40]
  003c12c4  cbnz x20,0x004c1604
  003c12c8  b 0x004c1614
  003c12cc  cmp w8,#0x9
  003c12d0  b.eq 0x004c12e4
  003c12d4  cmp w8,#0xa
  003c12d8  b.eq 0x004c14d8
  003c12dc  cmp w8,#0xb
  003c12e0  b.ne 0x004c1394
  003c12e4  mov w10,#0xe0
  003c12e8  madd x8,x23,x10,x26
  003c12ec  ldrb w9,[x8, #0x58]!
  003c12f0  tbnz w9,#0x0,0x004c1380
  003c12f4  ldr x9,[x8, #0x10]
  003c12f8  ldr q0,[x8]
  003c12fc  str x9,[sp, #0x50]
  003c1300  str q0,[sp, #0x40]
  003c1304  b 0x004c16f0
  003c1308  cbz w8,0x004c13a0
  003c130c  cmp w8,#0x1
  003c1310  b.ne 0x004c1394
  003c1314  madd x20,x23,x24,x26
  003c1318  ldr w8,[x20, #0x90]!
  003c131c  cmp w8,#0x2
  003c1320  b.lt 0x004c1394
  003c1324  adrp x8,0x961000
  003c1328  add x8,x8,#0xae0
  003c132c  ldarb w8,[x8]
  003c1330  tbz w8,#0x0,0x004c1d8c
  003c1334  adrp x8,0x961000
  003c1338  ldr w4,[x20]
  003c133c  ldr x3,[x8, #0xad8]
  003c1340  add x0,sp,#0x130
  003c1344  mov w1,#0xdc
  003c1348  mov w2,#0xdc
  003c134c  bl 0x004c88d8
  003c1350  add x0,sp,#0x130
  003c1354  bl 0x008714a0
  003c1358  cmn x0,#0x10
  003c135c  b.cs 0x004c2914
  003c1360  mov x20,x0
  003c1364  cmp x0,#0x17
  003c1368  b.cc 0x004c16a8
  003c136c  orr x8,x20,#0xf
  003c1370  add x25,x8,#0x1
  003c1374  mov x0,x25
  003c1378  bl 0x0086ab34
  003c137c  b 0x004c16cc
  003c1380  madd x8,x23,x10,x26
  003c1384  ldp x2,x1,[x8, #0x60]
  003c1388  add x0,sp,#0x40
  003c138c  bl 0x002f188c
  003c1390  b 0x004c16f0
  003c1394  stp xzr,xzr,[sp, #0x40]
  003c1398  str xzr,[sp, #0x50]
  003c139c  b 0x004c16f0
  003c13a0  madd x8,x23,x24,x26
  003c13a4  ldr w8,[x8, #0x20]
  003c13a8  cmp w8,#0x1
  003c13ac  b.le 0x004c161c
  003c13b0  cmp w8,#0x2
  003c13b4  b.eq 0x004c1b5c
  003c13b8  cmp w8,#0x3
  003c13bc  b.eq 0x004c1b90
  003c13c0  cmp w8,#0x4
  003c13c4  b.ne 0x004c1c64
  003c13c8  adrp x20,0x961000
  003c13cc  add x20,x20,#0xaa0
  003c13d0  add x0,x20,#0x8
  003c13d4  ldarb w8,[x0]
  003c13d8  tbnz w8,#0x0,0x004c1c78
  003c13dc  bl 0x008508d4
  003c13e0  cbz w0,0x004c1c78
  003c13e4  bl 0x004ccef8
  003c13e8  adrp x0,0x961000
  003c13ec  add x0,x0,#0xab0
  003c13f0  bl 0x004ccf78
  003c13f4  mov x8,x0
  003c13f8  mov x0,x20
  003c13fc  str x8,[x0], #0x8
  003c1400  b 0x004c1e84
  003c1404  adrp x8,0x961000
  003c1408  add x8,x8,#0xaf8
  003c140c  ldarb w8,[x8]
  003c1410  tbz w8,#0x0,0x004c1ce4
  003c1414  madd x8,x23,x24,x26
  003c1418  ldr s0,[x8, #0x88]
  003c141c  mov w8,#0x447a0000
  003c1420  fmov s1,w8
  003c1424  adrp x8,0x961000
  003c1428  scvtf s0,s0
  003c142c  ldr x3,[x8, #0xaf0]
  003c1430  fdiv s0,s0,s1
  003c1434  fcvt d0,s0
  003c1438  add x0,sp,#0x130
  003c143c  mov w1,#0xdc
  003c1440  mov w2,#0xdc
  003c1444  bl 0x004c88d8
  003c1448  add x0,sp,#0x130
  003c144c  bl 0x008714a0
  003c1450  cmn x0,#0x11
  003c1454  b.hi 0x004c2914
  003c1458  mov x20,x0
  003c145c  cmp x0,#0x17
  003c1460  b.cc 0x004c16a8
  003c1464  orr x8,x20,#0xf
  003c1468  add x25,x8,#0x1
  003c146c  mov x0,x25
  003c1470  bl 0x0086ab34
  003c1474  b 0x004c16cc
  003c1478  adrp x8,0x961000
  003c147c  add x8,x8,#0xcb0
  003c1480  ldarb w8,[x8]
  003c1484  tbz w8,#0x0,0x004c1d1c
  003c1488  madd x8,x23,x24,x26
  003c148c  adrp x9,0x961000
  003c1490  ldr x3,[x9, #0xca8]
  003c1494  ldr w4,[x8, #0x88]
  003c1498  add x0,sp,#0x130
  003c149c  mov w1,#0xdc
  003c14a0  mov w2,#0xdc
  003c14a4  bl 0x004c88d8
  003c14a8  add x0,sp,#0x130
  003c14ac  bl 0x008714a0
  003c14b0  cmn x0,#0x11
  003c14b4  b.hi 0x004c2914
  003c14b8  mov x20,x0
  003c14bc  cmp x0,#0x17
  003c14c0  b.cc 0x004c16a8
  003c14c4  orr x8,x20,#0xf
  003c14c8  add x25,x8,#0x1
  003c14cc  mov x0,x25
  003c14d0  bl 0x0086ab34
  003c14d4  b 0x004c16cc
  003c14d8  adrp x8,0x961000
  003c14dc  add x8,x8,#0xcc8
  003c14e0  ldarb w8,[x8]
  003c14e4  tbz w8,#0x0,0x004c1d54
  003c14e8  madd x8,x23,x24,x26
  003c14ec  adrp x9,0x961000
  003c14f0  ldr x3,[x9, #0xcc0]
  003c14f4  ldr w4,[x8, #0x88]
  003c14f8  add x0,sp,#0x130
  003c14fc  mov w1,#0xdc
  003c1500  mov w2,#0xdc
  003c1504  bl 0x004c88d8
  003c1508  add x0,sp,#0x130
  003c150c  bl 0x008714a0
  003c1510  cmn x0,#0x11
  003c1514  b.hi 0x004c2914
  003c1518  mov x20,x0
  003c151c  cmp x0,#0x17
  003c1520  b.cc 0x004c16a8
  003c1524  orr x8,x20,#0xf
  003c1528  add x25,x8,#0x1
  003c152c  mov x0,x25
  003c1530  bl 0x0086ab34
  003c1534  b 0x004c16cc
  003c1538  madd x20,x23,x24,x26
  003c153c  ldrb w8,[x20, #0x70]!
  003c1540  ldr x9,[x20, #0x8]
  003c1544  lsr x10,x8,#0x1
  003c1548  tst w8,#0x1
  003c154c  ldr w8,[x20, #0x18]
  003c1550  csel x9,x10,x9,eq
  003c1554  cmp x9,#0x0
  003c1558  ccmp w8,#0x0,#0x4,ne
  003c155c  b.ne 0x004c15a0
  003c1560  cbz w8,0x004c165c
  003c1564  adrp x20,0x961000
  003c1568  add x20,x20,#0xc78
  003c156c  add x0,x20,#0x8
  003c1570  ldarb w8,[x0]
  003c1574  tbnz w8,#0x0,0x004c1670
  003c1578  bl 0x008508d4
  003c157c  cbz w0,0x004c1670
  003c1580  bl 0x004cfee0
  003c1584  adrp x24,0x964000
  003c1588  add x24,x24,#0x160
  003c158c  mov x0,x24
  003c1590  bl 0x004d00a4
  003c1594  mov x0,x20
  003c1598  str x24,[x0], #0x8
  003c159c  b 0x004c1e20
  003c15a0  adrp x8,0x961000
  003c15a4  add x8,x8,#0xc68
  003c15a8  ldarb w8,[x8]
  003c15ac  tbz w8,#0x0,0x004c1dc4
  003c15b0  madd x8,x23,x24,x26
  003c15b4  ldrb w9,[x20]
  003c15b8  adrp x10,0x961000
  003c15bc  ldr x3,[x10, #0xc60]
  003c15c0  add x10,x22,#0x71
  003c15c4  tst w9,#0x1
  003c15c8  ldr x8,[x8, #0x80]
  003c15cc  csel x4,x10,x8,eq
  003c15d0  add x0,sp,#0x130
  003c15d4  mov w1,#0xdc
  003c15d8  mov w2,#0xdc
  003c15dc  bl 0x004c88d8
  003c15e0  b 0x004c168c
  003c15e4  orr x8,x20,#0xf
  003c15e8  add x28,x8,#0x1
  003c15ec  mov x0,x28
  003c15f0  bl 0x0086ab34
  003c15f4  orr x8,x28,#0x1
  003c15f8  mov x25,x0
  003c15fc  stp x20,x0,[sp, #0x48]
  003c1600  str x8,[sp, #0x40]
  003c1604  mov x0,x25
  003c1608  mov x1,x24
  003c160c  mov x2,x20
  003c1610  bl 0x008714b0
  003c1614  strb wzr,[x25, x20]
  003c1618  b 0x004c16f0
  003c161c  cbz w8,0x004c1be0
  003c1620  cmp w8,#0x1
  003c1624  b.ne 0x004c1c64
  003c1628  adrp x20,0x961000
  003c162c  add x20,x20,#0xa58
  003c1630  add x0,x20,#0x8
  003c1634  ldarb w8,[x0]
  003c1638  tbnz w8,#0x0,0x004c1c78
  003c163c  bl 0x008508d4
  003c1640  cbz w0,0x004c1c78
  003c1644  bl 0x004cc95c
  003c1648  adrp x24,0x963000
  003c164c  add x24,x24,#0xf5b
  003c1650  mov x0,x24
  003c1654  bl 0x004ccb10
  003c1658  b 0x004c1e7c
  003c165c  adrp x20,0x961000
  003c1660  add x20,x20,#0xc90
  003c1664  add x0,x20,#0x8
  003c1668  ldarb w8,[x0]
  003c166c  tbz w8,#0x0,0x004c1dfc
  003c1670  ldr x4,[x20]
  003c1674  add x0,sp,#0x130
  003c1678  mov w1,#0xdc
  003c167c  mov w2,#0xdc
  003c1680  adrp x3,0x171000
  003c1684  add x3,x3,#0x9b1
  003c1688  bl 0x004c88d8
  003c168c  add x0,sp,#0x130
  003c1690  bl 0x008714a0
  003c1694  cmn x0,#0x11
  003c1698  b.hi 0x004c2914
  003c169c  mov x20,x0
  003c16a0  cmp x0,#0x17
  003c16a4  b.cs 0x004c16bc
  003c16a8  lsl w8,w20,#0x1
  003c16ac  ldr x24,[sp, #0x20]
  003c16b0  strb w8,[sp, #0x40]
  003c16b4  cbnz x20,0x004c16dc
  003c16b8  b 0x004c16ec
  003c16bc  orr x8,x20,#0xf
  003c16c0  add x25,x8,#0x1
  003c16c4  mov x0,x25
  003c16c8  bl 0x0086ab34
  003c16cc  orr x8,x25,#0x1
  003c16d0  mov x24,x0
  003c16d4  stp x20,x0,[sp, #0x48]
  003c16d8  str x8,[sp, #0x40]
  003c16dc  add x1,sp,#0x130
  003c16e0  mov x0,x24
  003c16e4  mov x2,x20
  003c16e8  bl 0x008714f0
  003c16ec  strb wzr,[x24, x20]
  003c16f0  ldrb w8,[x22]
  003c16f4  ldr x9,[x22, #0x8]
  003c16f8  lsr x10,x8,#0x1
  003c16fc  tst w8,#0x1
  003c1700  csel x8,x10,x9,eq
  003c1704  cbz x8,0x004c1714
  003c1708  ldr x8,[x22, #0x10]
  003c170c  csinc x24,x8,x22,ne
  003c1710  b 0x004c1720
  003c1714  ldr w0,[x19]
  003c1718  bl 0x004ca394
  003c171c  mov x24,x0
  003c1720  mov w8,#0xe0
  003c1724  ldrb w9,[sp, #0x40]
  003c1728  nop
  003c172c  madd x8,x23,x8,x26
  003c1730  lsr x10,x9,#0x1
  003c1734  tst w9,#0x1
  003c1738  ldp x11,x9,[sp, #0x48]
  003c173c  csel x10,x10,x11,eq
  003c1740  ldrb w11,[x8, #0x18]
  003c1744  ldr x8,[sp, #0x20]
  003c1748  csel x20,x8,x9,eq
  003c174c  cmp x10,#0x0
  003c1750  adrp x8,0x175000
  003c1754  add x8,x8,#0xf31
  003c1758  adrp x9,0x16f000
  003c175c  add x9,x9,#0x83a
  003c1760  csel x25,x9,x8,eq
  003c1764  mov x8,x9
  003c1768  cbnz w11,0x004c1784
  003c176c  adrp x8,0x961000
  003c1770  add x8,x8,#0xe00
  003c1774  ldarb w8,[x8]
  003c1778  tbz w8,#0x0,0x004c1cac
  003c177c  adrp x8,0x961000
  003c1780  ldr x8,[x8, #0xdf8]
  003c1784  add x28,x23,#0x1
  003c1788  add x0,sp,#0x130
  003c178c  mov w1,#0x140
  003c1790  mov w2,#0x140
  003c1794  adrp x3,0x16f000
  003c1798  add x3,x3,#0x595
  003c179c  mov x4,x28
  003c17a0  mov x5,x24
  003c17a4  mov x6,x25
  003c17a8  mov x7,x20
  003c17ac  str x8,[sp]
  003c17b0  bl 0x004c88d8
  003c17b4  ldrb w8,[sp, #0x59]
  003c17b8  cbz w8,0x004c1a14
  003c17bc  adrp x12,0x967000
  003c17c0  add x12,x12,#0x100
  003c17c4  ldrb w8,[x12]
  003c17c8  ldp x9,x11,[x12, #0x8]
  003c17cc  lsr x10,x8,#0x1
  003c17d0  tst w8,#0x1
  003c17d4  csinc x22,x11,x12,ne
  003c17d8  csel x8,x10,x9,eq
  003c17dc  cbz x8,0x004c1814
  003c17e0  mov x26,xzr
  003c17e4  ldrb w9,[x22, x26]
  003c17e8  lsl x10,x21,x9
  003c17ec  cmp w9,#0x20
  003c17f0  and x9,x10,x27
  003c17f4  ccmp x9,#0x0,#0x4,ls
  003c17f8  b.eq 0x004c1820
  003c17fc  add x26,x26,#0x1
  003c1800  cmp x8,x26
  003c1804  b.ne 0x004c17e4
  003c1808  mov x9,x8
  003c180c  mov x26,x8
  003c1810  b 0x004c1868
  003c1814  mov x9,xzr
  003c1818  mov x26,xzr
  003c181c  b 0x004c1868
  003c1820  cmp x8,x26
  003c1824  b.ls 0x004c185c
  003c1828  sub x10,x22,#0x1
  003c182c  mov x9,x8
  003c1830  ldrb w11,[x10, x9]
  003c1834  lsl x12,x21,x11
  003c1838  cmp w11,#0x20
  003c183c  and x11,x12,x27
  003c1840  ccmp x11,#0x0,#0x4,ls
  003c1844  b.eq 0x004c1860
  003c1848  sub x9,x9,#0x1
  003c184c  cmp x9,x26
  003c1850  b.hi 0x004c1830
  003c1854  mov x9,x26
  003c1858  b 0x004c1860
  003c185c  mov x9,x8
  003c1860  cmp x8,x26
  003c1864  b.cc 0x004c2ab4
  003c1868  sub x9,x9,x26
  003c186c  sub x8,x8,x26
  003c1870  cmp x8,x9
  003c1874  csel x20,x8,x9,cc
  003c1878  cmn x20,#0x10
  003c187c  b.cs 0x004c28f8
  003c1880  cmp x20,#0x17
  003c1884  b.cs 0x004c189c
  003c1888  lsl w8,w20,#0x1
  003c188c  ldr x24,[sp, #0x18]
  003c1890  strb w8,[sp, #0x28]
  003c1894  cbnz x20,0x004c18bc
  003c1898  b 0x004c18cc
  003c189c  orr x8,x20,#0xf
  003c18a0  add x25,x8,#0x1
  003c18a4  mov x0,x25
  003c18a8  bl 0x0086ab34
  003c18ac  orr x8,x25,#0x1
  003c18b0  mov x24,x0
  003c18b4  stp x20,x0,[sp, #0x30]
  003c18b8  str x8,[sp, #0x28]
  003c18bc  add x1,x22,x26
  003c18c0  mov x0,x24
  003c18c4  mov x2,x20
  003c18c8  bl 0x008714b0
  003c18cc  strb wzr,[x24, x20]
  003c18d0  ldrb w9,[sp, #0x60]
  003c18d4  ldr x2,[sp, #0x68]
  003c18d8  ldrb w20,[sp, #0x28]
  003c18dc  mov w22,wzr
  003c18e0  ldr x10,[sp, #0x30]
  003c18e4  lsr x8,x9,#0x1
  003c18e8  tst w9,#0x1
  003c18ec  lsr x11,x20,#0x1
  003c18f0  csel x12,x8,x2,eq
  003c18f4  tst w20,#0x1
  003c18f8  csel x10,x11,x10,eq
  003c18fc  cmp x12,x10
  003c1900  b.ne 0x004c1948
  003c1904  ldr x10,[sp, #0x38]
  003c1908  ldr x11,[sp, #0x18]
  003c190c  tst w20,#0x1
  003c1910  csel x1,x11,x10,eq
  003c1914  tbnz w9,#0x0,0x004c19e0
  003c1918  cmp w9,#0x2
  003c191c  b.cc 0x004c19f8
  003c1920  ldr x9,[sp, #0x10]
  003c1924  ldrb w10,[x9]
  003c1928  ldrb w11,[x1]
  003c192c  cmp w10,w11
  003c1930  b.ne 0x004c19ec
  003c1934  subs x8,x8,#0x1
  003c1938  add x9,x9,#0x1
  003c193c  add x1,x1,#0x1
  003c1940  b.ne 0x004c1924
  003c1944  b 0x004c19f8
  003c1948  tbnz w20,#0x0,0x004c1a08
  003c194c  tbz w22,#0x0,0x004c1a14
  003c1950  mov w24,#0x1
  003c1954  adrp x20,0x171000
  003c1958  add x20,x20,#0x3e0
  003c195c  bl 0x005a543c
  003c1960  add x0,sp,#0x130
  003c1964  mov x1,x20
  003c1968  mov x2,xzr
  003c196c  mov w3,wzr
  003c1970  mov w4,wzr
  003c1974  mov w5,w24
  003c1978  mov x6,xzr
  003c197c  bl 0x005a5f10
  003c1980  mov w19,#0xe0
  003c1984  tbz w0,#0x0,0x004c19c8
  003c1988  adrp x8,0x95f000
  003c198c  add x8,x8,#0xfc8
  003c1990  ldr x0,[x8]
  003c1994  adrp x8,0x967000
  003c1998  add x8,x8,#0x17c
  003c199c  str w23,[x8]
  003c19a0  strb wzr,[x8, #0x21]
  003c19a4  cbz x0,0x004c19ac
  003c19a8  bl 0x0064bb30
  003c19ac  adrp x8,0x967000
  003c19b0  add x8,x8,#0xf8
  003c19b4  mov w9,#0x4
  003c19b8  str w9,[x8]
  003c19bc  strb w21,[x8, #0x4]
  003c19c0  strb wzr,[x8, #0xa3]
  003c19c4  sturh wzr,[x8, #0xa1]
  003c19c8  bl 0x007cc130
  003c19cc  ldrb w8,[sp, #0x40]
  003c19d0  tbz w8,#0x0,0x004c11e4
  003c19d4  ldr x0,[sp, #0x50]
  003c19d8  bl 0x0086ac1c
  003c19dc  b 0x004c11e4
  003c19e0  ldr x0,[sp, #0x70]
  003c19e4  bl 0x00871500
  003c19e8  cbz w0,0x004c19f8
  003c19ec  mov w22,wzr
  003c19f0  tbz w20,#0x0,0x004c194c
  003c19f4  b 0x004c1a08
  003c19f8  ldr w8,[sp, #0x90]
  003c19fc  cmp w8,w23
  003c1a00  cset w22,eq
  003c1a04  tbz w20,#0x0,0x004c194c
  003c1a08  ldr x0,[sp, #0x38]
  003c1a0c  bl 0x0086ac1c
  003c1a10  tbnz w22,#0x0,0x004c1950
  003c1a14  ldr w8,[x19]
  003c1a18  cmp w8,#0x5
  003c1a1c  b.gt 0x004c1a4c
  003c1a20  cmp w8,#0x2
  003c1a24  b.gt 0x004c1a7c
  003c1a28  cbz w8,0x004c1acc
  003c1a2c  cmp w8,#0x1
  003c1a30  b.eq 0x004c1b0c
  003c1a34  cmp w8,#0x2
  003c1a38  b.ne 0x004c1b4c
  003c1a3c  mov w24,wzr
  003c1a40  adrp x20,0x175000
  003c1a44  add x20,x20,#0xfc2
  003c1a48  b 0x004c195c
  003c1a4c  cmp w8,#0x8
  003c1a50  b.gt 0x004c1aa4
  003c1a54  cmp w8,#0x6
  003c1a58  b.eq 0x004c1adc
  003c1a5c  cmp w8,#0x7
  003c1a60  b.eq 0x004c1b1c
  003c1a64  cmp w8,#0x8
  003c1a68  b.ne 0x004c1b4c
  003c1a6c  mov w24,wzr
  003c1a70  adrp x20,0x176000
  003c1a74  add x20,x20,#0x4a2
  003c1a78  b 0x004c195c
  003c1a7c  cmp w8,#0x3
  003c1a80  b.eq 0x004c1aec
  003c1a84  cmp w8,#0x4
  003c1a88  b.eq 0x004c1b2c
  003c1a8c  cmp w8,#0x5
  003c1a90  b.ne 0x004c1b4c
  003c1a94  mov w24,wzr
  003c1a98  adrp x20,0x170000
  003c1a9c  add x20,x20,#0xd8d
  003c1aa0  b 0x004c195c
  003c1aa4  cmp w8,#0x9
  003c1aa8  b.eq 0x004c1afc
  003c1aac  cmp w8,#0xa
  003c1ab0  b.eq 0x004c1b3c
  003c1ab4  cmp w8,#0xb
  003c1ab8  b.ne 0x004c1b4c
  003c1abc  mov w24,wzr
  003c1ac0  adrp x20,0x170000
  003c1ac4  add x20,x20,#0x947
  003c1ac8  b 0x004c195c
  003c1acc  mov w24,wzr
  003c1ad0  adrp x20,0x175000
  003c1ad4  add x20,x20,#0xb29
  003c1ad8  b 0x004c195c
  003c1adc  mov w24,wzr
  003c1ae0  adrp x20,0x16d000
  003c1ae4  add x20,x20,#0xde
  003c1ae8  b 0x004c195c
  003c1aec  mov w24,wzr
  003c1af0  adrp x20,0x175000
  003c1af4  add x20,x20,#0xb2d
  003c1af8  b 0x004c195c
  003c1afc  mov w24,wzr
  003c1b00  adrp x20,0x173000
  003c1b04  add x20,x20,#0xee1
  003c1b08  b 0x004c195c
  003c1b0c  mov w24,wzr
  003c1b10  adrp x20,0x16e000
  003c1b14  add x20,x20,#0xfa4
  003c1b18  b 0x004c195c
  003c1b1c  mov w24,wzr
  003c1b20  adrp x20,0x173000
  003c1b24  add x20,x20,#0xee5
  003c1b28  b 0x004c195c
  003c1b2c  mov w24,wzr
  003c1b30  adrp x20,0x173000
  003c1b34  add x20,x20,#0x113
  003c1b38  b 0x004c195c
  003c1b3c  mov w24,wzr
  003c1b40  adrp x20,0x171000
  003c1b44  add x20,x20,#0xa56
  003c1b48  b 0x004c195c
  003c1b4c  mov w24,wzr
  003c1b50  adrp x20,0x170000
  003c1b54  add x20,x20,#0x37c
  003c1b58  b 0x004c195c
  003c1b5c  adrp x20,0x961000
  003c1b60  add x20,x20,#0xa70
  003c1b64  add x0,x20,#0x8
  003c1b68  ldarb w8,[x0]
  003c1b6c  tbnz w8,#0x0,0x004c1c78
  003c1b70  bl 0x008508d4
  003c1b74  cbz w0,0x004c1c78
  003c1b78  bl 0x004ccb74
  003c1b7c  adrp x24,0x964000
  003c1b80  add x24,x24,#0xd29
  003c1b84  mov x0,x24
  003c1b88  bl 0x004ccdc4
  003c1b8c  b 0x004c1e7c
  003c1b90  adrp x8,0x961000
  003c1b94  add x8,x8,#0xa90
  003c1b98  ldarb w8,[x8]
  003c1b9c  tbz w8,#0x0,0x004c1e28
  003c1ba0  madd x8,x23,x24,x26
  003c1ba4  adrp x10,0x961000
  003c1ba8  ldr x3,[x10, #0xa88]
  003c1bac  add x10,x22,#0x31
  003c1bb0  ldrb w9,[x8, #0x30]
  003c1bb4  ldr x8,[x8, #0x40]
  003c1bb8  tst w9,#0x1
  003c1bbc  csel x4,x10,x8,eq
  003c1bc0  add x0,sp,#0x130
  003c1bc4  mov w1,#0xdc
  003c1bc8  mov w2,#0xdc
  003c1bcc  bl 0x004c88d8
  003c1bd0  add x0,sp,#0x40
  003c1bd4  add x1,sp,#0x130
  003c1bd8  bl 0x002c318c
  003c1bdc  b 0x004c16f0
  003c1be0  str xzr,[sp, #0x28]
  003c1be4  str wzr,[sp, #0x30]
  003c1be8  add x0,sp,#0x28
  003c1bec  bl 0x004715a0
  003c1bf0  tbz w0,#0x0,0x004c1c88
  003c1bf4  adrp x8,0x961000
  003c1bf8  add x8,x8,#0xa30
  003c1bfc  ldarb w8,[x8]
  003c1c00  tbz w8,#0x0,0x004c1e8c
  003c1c04  madd x8,x23,x24,x26
  003c1c08  ldp s2,s1,[sp, #0x28]
  003c1c0c  ldr s3,[sp, #0x30]
  003c1c10  ldr s0,[x8, #0x28]
  003c1c14  fsub s0,s1,s0
  003c1c18  ldr s1,[x8, #0x24]
  003c1c1c  fsub s1,s2,s1
  003c1c20  ldr s2,[x8, #0x2c]
  003c1c24  adrp x8,0x961000
  003c1c28  ldr x3,[x8, #0xa28]
  003c1c2c  fmul s0,s0,s0
  003c1c30  fsub s2,s3,s2
  003c1c34  fmadd s0,s1,s1,s0
  003c1c38  fmadd s0,s2,s2,s0
  003c1c3c  fsqrt s0,s0
  003c1c40  fcvt d0,s0
  003c1c44  add x0,sp,#0x130
  003c1c48  mov w1,#0xdc
  003c1c4c  mov w2,#0xdc
  003c1c50  bl 0x004c88d8
  003c1c54  add x0,sp,#0x40
  003c1c58  add x1,sp,#0x130
  003c1c5c  bl 0x002c318c
  003c1c60  b 0x004c16f0
  003c1c64  adrp x20,0x961000
  003c1c68  add x20,x20,#0xac0
  003c1c6c  add x0,x20,#0x8
  003c1c70  ldarb w8,[x0]
  003c1c74  tbz w8,#0x0,0x004c1e60
  003c1c78  ldr x1,[x20]
  003c1c7c  add x0,sp,#0x40
  003c1c80  bl 0x002c318c
  003c1c84  b 0x004c16f0
  003c1c88  adrp x8,0x961000
  003c1c8c  add x8,x8,#0xa48
  003c1c90  ldarb w8,[x8]
  003c1c94  tbz w8,#0x0,0x004c1ec4
  003c1c98  adrp x8,0x961000
  003c1c9c  ldr x1,[x8, #0xa40]
  003c1ca0  add x0,sp,#0x40
  003c1ca4  bl 0x002c318c
  003c1ca8  b 0x004c16f0
  003c1cac  adrp x0,0x961000
  003c1cb0  add x0,x0,#0xe00
  003c1cb4  bl 0x008508d4
  003c1cb8  cbz w0,0x004c177c
  003c1cbc  bl 0x004d2090
  003c1cc0  adrp x22,0x963000
  003c1cc4  add x22,x22,#0xe9d
  003c1cc8  mov x0,x22
  003c1ccc  bl 0x004d2238
  003c1cd0  adrp x0,0x961000
  003c1cd4  add x0,x0,#0xdf8
  003c1cd8  str x22,[x0], #0x8
  003c1cdc  bl 0x00850a04
  003c1ce0  b 0x004c177c
  003c1ce4  adrp x0,0x961000
  003c1ce8  add x0,x0,#0xaf8
  003c1cec  bl 0x008508d4
  003c1cf0  cbz w0,0x004c1414
  003c1cf4  bl 0x004cd2a8
  003c1cf8  adrp x0,0x963000
  003c1cfc  add x0,x0,#0xaa0
  003c1d00  bl 0x004cd330
  003c1d04  adrp x8,0x961000
  003c1d08  add x8,x8,#0xaf0
  003c1d0c  str x0,[x8], #0x8
  003c1d10  mov x0,x8
  003c1d14  bl 0x00850a04
  003c1d18  b 0x004c1414
  003c1d1c  adrp x0,0x961000
  003c1d20  add x0,x0,#0xcb0
  003c1d24  bl 0x008508d4
  003c1d28  cbz w0,0x004c1488
  003c1d2c  bl 0x004d01d4
  003c1d30  adrp x0,0x963000
  003c1d34  add x0,x0,#0xab0
  003c1d38  bl 0x004d025c
  003c1d3c  adrp x8,0x961000
  003c1d40  add x8,x8,#0xca8
  003c1d44  str x0,[x8], #0x8
  003c1d48  mov x0,x8
  003c1d4c  bl 0x00850a04
  003c1d50  b 0x004c1488
  003c1d54  adrp x0,0x961000
  003c1d58  add x0,x0,#0xcc8
  003c1d5c  bl 0x008508d4
  003c1d60  cbz w0,0x004c14e8
  003c1d64  bl 0x004d02b0
  003c1d68  adrp x0,0x963000
  003c1d6c  add x0,x0,#0xc60
  003c1d70  bl 0x004d0324
  003c1d74  adrp x8,0x961000
  003c1d78  add x8,x8,#0xcc0
  003c1d7c  str x0,[x8], #0x8
  003c1d80  mov x0,x8
  003c1d84  bl 0x00850a04
  003c1d88  b 0x004c14e8
  003c1d8c  adrp x0,0x961000
  003c1d90  add x0,x0,#0xae0
  003c1d94  bl 0x008508d4
  003c1d98  cbz w0,0x004c1334
  003c1d9c  bl 0x004cd1d0
  003c1da0  adrp x0,0x963000
  003c1da4  add x0,x0,#0x970
  003c1da8  bl 0x004cd254
  003c1dac  adrp x8,0x961000
  003c1db0  add x8,x8,#0xad8
  003c1db4  str x0,[x8], #0x8
  003c1db8  mov x0,x8
  003c1dbc  bl 0x00850a04
  003c1dc0  b 0x004c1334
  003c1dc4  adrp x0,0x961000
  003c1dc8  add x0,x0,#0xc68
  003c1dcc  bl 0x008508d4
  003c1dd0  cbz w0,0x004c15b0
  003c1dd4  bl 0x004cfccc
  003c1dd8  adrp x25,0x963000
  003c1ddc  add x25,x25,#0xf72
  003c1de0  mov x0,x25
  003c1de4  bl 0x004cfe80
  003c1de8  adrp x0,0x961000
  003c1dec  add x0,x0,#0xc60
  003c1df0  str x25,[x0], #0x8
  003c1df4  bl 0x00850a04
  003c1df8  b 0x004c15b0
  003c1dfc  bl 0x008508d4
  003c1e00  cbz w0,0x004c1670
  003c1e04  bl 0x004d00e0
  003c1e08  adrp x0,0x963000
  003c1e0c  add x0,x0,#0xc50
  003c1e10  bl 0x004d0154
  003c1e14  mov x8,x0
  003c1e18  mov x0,x20
  003c1e1c  str x8,[x0], #0x8
  003c1e20  bl 0x00850a04
  003c1e24  b 0x004c1670
  003c1e28  adrp x0,0x961000
  003c1e2c  add x0,x0,#0xa90
  003c1e30  bl 0x008508d4
  003c1e34  cbz w0,0x004c1ba0
  003c1e38  bl 0x004cce14
  003c1e3c  adrp x20,0x964000
  003c1e40  add x20,x20,#0x25a
  003c1e44  mov x0,x20
  003c1e48  bl 0x002facac
  003c1e4c  adrp x0,0x961000
  003c1e50  add x0,x0,#0xa88
  003c1e54  str x20,[x0], #0x8
  003c1e58  bl 0x00850a04
  003c1e5c  b 0x004c1ba0
  003c1e60  bl 0x008508d4
  003c1e64  cbz w0,0x004c1c78
  003c1e68  bl 0x004ccfe4
  003c1e6c  adrp x24,0x963000
  003c1e70  add x24,x24,#0xe88
  003c1e74  mov x0,x24
  003c1e78  bl 0x004cd18c
  003c1e7c  mov x0,x20
  003c1e80  str x24,[x0], #0x8
  003c1e84  bl 0x00850a04
  003c1e88  b 0x004c1c78
  003c1e8c  adrp x0,0x961000
  003c1e90  add x0,x0,#0xa30
  003c1e94  bl 0x008508d4
  003c1e98  cbz w0,0x004c1c04
  003c1e9c  bl 0x004cc434
  003c1ea0  adrp x20,0x964000
  003c1ea4  add x20,x20,#0xb98
  003c1ea8  mov x0,x20
  003c1eac  bl 0x004cc66c
  003c1eb0  adrp x0,0x961000
  003c1eb4  add x0,x0,#0xa28
  003c1eb8  str x20,[x0], #0x8
  003c1ebc  bl 0x00850a04
  003c1ec0  b 0x004c1c04
  003c1ec4  adrp x0,0x961000
  003c1ec8  add x0,x0,#0xa48
  003c1ecc  bl 0x008508d4
  003c1ed0  cbz w0,0x004c1c98
  003c1ed4  bl 0x004cc6d4
  003c1ed8  adrp x20,0x964000
  003c1edc  add x20,x20,#0x9f6
  003c1ee0  mov x0,x20
  003c1ee4  bl 0x004cc904
  003c1ee8  adrp x0,0x961000
  003c1eec  add x0,x0,#0xa40
  003c1ef0  str x20,[x0], #0x8
  003c1ef4  bl 0x00850a04
  003c1ef8  b 0x004c1c98
  003c1efc  adrp x8,0x961000
  003c1f00  add x8,x8,#0xe18
  003c1f04  adrp x24,0x967000
  003c1f08  ldarb w8,[x8]
  003c1f0c  tbz w8,#0x0,0x004c2bb8
  003c1f10  adrp x8,0x961000
  003c1f14  ldr x0,[x8, #0xe10]
  003c1f18  movi d1,#0x0
  003c1f1c  fmov s0,0xbf800000
  003c1f20  mov w1,#0x1
  003c1f24  ldr x23,[sp, #0x8]
  003c1f28  bl 0x0056402c
  003c1f2c  tbz w0,#0x0,0x004c1f64
  003c1f30  adrp x8,0x95f000
  003c1f34  add x8,x8,#0xfc8
  003c1f38  ldr x0,[x8]
  003c1f3c  cbz x0,0x004c1f44
  003c1f40  bl 0x0064bb30
  003c1f44  mov w8,#0x3
  003c1f48  mov w9,#0x1
  003c1f4c  adrp x10,0x967000
  003c1f50  add x10,x10,#0xf8
  003c1f54  str w8,[x10]
  003c1f58  strb w9,[x10, #0x4]
  003c1f5c  strb wzr,[x10, #0xa3]
  003c1f60  sturh wzr,[x10, #0xa1]
  003c1f64  adrp x8,0x961000
  003c1f68  add x8,x8,#0xe30
  003c1f6c  ldarb w8,[x8]
  003c1f70  tbz w8,#0x0,0x004c2bf0
  003c1f74  adrp x8,0x961000
  003c1f78  ldr x0,[x8, #0xe28]
  003c1f7c  mov x1,xzr
  003c1f80  bl 0x005a58ec
  003c1f84  adrp x8,0x961000
  003c1f88  add x8,x8,#0xe48
  003c1f8c  ldarb w8,[x8]
  003c1f90  tbz w8,#0x0,0x004c2c2c
  003c1f94  adrp x8,0x961000
  003c1f98  ldr x20,[x8, #0xe40]
  003c1f9c  bl 0x005a543c
  003c1fa0  adrp x19,0x967000
  003c1fa4  add x19,x19,#0x130
  003c1fa8  adrp x1,0x16e000
  003c1fac  add x1,x1,#0xfa8
  003c1fb0  mov x0,x20
  003c1fb4  mov x2,x19
  003c1fb8  mov w3,wzr
  003c1fbc  mov w4,wzr
  003c1fc0  mov w5,wzr
  003c1fc4  mov x6,xzr
  003c1fc8  bl 0x005a5f10
  003c1fcc  adrp x8,0x967000
  003c1fd0  ldrb w8,[x8, #0x130]
  003c1fd4  tbz w0,#0x0,0x004c1fe8
  003c1fd8  eor w8,w8,#0x1
  003c1fdc  mov w9,#0x1
  003c1fe0  strb w8,[x19]
  003c1fe4  strb w9,[x19, #0x48]
  003c1fe8  cbz w8,0x004c2178
  003c1fec  adrp x8,0x961000
  003c1ff0  add x8,x8,#0xe60
  003c1ff4  ldarb w8,[x8]
  003c1ff8  tbz w8,#0x0,0x004c2e50
  003c1ffc  adrp x8,0x961000
  003c2000  ldr x0,[x8, #0xe58]
  003c2004  bl 0x005a5484
  003c2008  tbz w0,#0x0,0x004c2198
  003c200c  bl 0x005a547c
  003c2010  adrp x8,0x961000
  003c2014  add x8,x8,#0xe78
  003c2018  ldarb w8,[x8]
  003c201c  tbz w8,#0x0,0x004c3440
  003c2020  adrp x8,0x961000
  003c2024  ldr x0,[x8, #0xe70]
  003c2028  mov x1,xzr
  003c202c  bl 0x005a5954
  003c2030  adrp x8,0x961000
  003c2034  add x8,x8,#0xe90
  003c2038  ldarb w8,[x8]
  003c203c  tbz w8,#0x0,0x004c34c4
  003c2040  adrp x20,0x967000
  003c2044  adrp x8,0x961000
  003c2048  ldr w9,[x20, #0x134]
  003c204c  ldr x19,[x8, #0xe88]
  003c2050  str w9,[sp, #0x40]
  003c2054  fmov s0,0xbf800000
  003c2058  bl 0x007b40bc
  003c205c  bl 0x007c8878
  003c2060  fmov s8,s0
  003c2064  bl 0x007cddf4
  003c2068  str s8,[sp, #0x130]
  003c206c  str s0,[sp, #0x134]
  003c2070  add x1,sp,#0x40
  003c2074  add x2,sp,#0x130
  003c2078  mov x0,x19
  003c207c  mov w3,wzr
  003c2080  bl 0x004ff57c
  003c2084  tbz w0,#0x0,0x004c20c0
  003c2088  ldr w8,[sp, #0x40]
  003c208c  mov w9,#0x86a0
  003c2090  movk w9,#0x1, LSL #16
  003c2094  cmp w8,w9
  003c2098  csel w8,w8,w9,lt
  003c209c  ldr w9,[x20, #0x134]
  003c20a0  bic w8,w8,w8, ASR #0x1f
  003c20a4  cmp w8,w9
  003c20a8  b.eq 0x004c20c0
  003c20ac  adrp x9,0x967000
  003c20b0  add x9,x9,#0x134
  003c20b4  str w8,[x9]
  003c20b8  mov w8,#0x1
  003c20bc  strb w8,[x9, #0x44]
  003c20c0  bl 0x005a547c
  003c20c4  adrp x8,0x961000
  003c20c8  add x8,x8,#0xea8
  003c20cc  ldarb w8,[x8]
  003c20d0  tbz w8,#0x0,0x004c3500
  003c20d4  adrp x8,0x961000
  003c20d8  ldr x0,[x8, #0xea0]
  003c20dc  mov x1,xzr
  003c20e0  bl 0x005a5954
  003c20e4  adrp x8,0x961000
  003c20e8  add x8,x8,#0xec0
  003c20ec  ldarb w8,[x8]
  003c20f0  tbz w8,#0x0,0x004c3594
  003c20f4  adrp x20,0x967000
  003c20f8  adrp x8,0x961000
  003c20fc  ldr w9,[x20, #0x138]
  003c2100  ldr x19,[x8, #0xeb8]
  003c2104  str w9,[sp, #0x40]
  003c2108  fmov s0,0xbf800000
  003c210c  bl 0x007b40bc
  003c2110  bl 0x007c8878
  003c2114  fmov s8,s0
  003c2118  bl 0x007cddf4
  003c211c  str s8,[sp, #0x130]
  003c2120  str s0,[sp, #0x134]
  003c2124  add x1,sp,#0x40
  003c2128  add x2,sp,#0x130
  003c212c  mov x0,x19
  003c2130  mov w3,wzr
  003c2134  bl 0x004ff57c
  003c2138  tbz w0,#0x0,0x004c2170
  003c213c  ldr w8,[sp, #0x40]
  003c2140  mov w9,#0x5a0
  003c2144  cmp w8,#0x5a0
  003c2148  csel w8,w8,w9,lt
  003c214c  ldr w9,[x20, #0x138]
  003c2150  bic w8,w8,w8, ASR #0x1f
  003c2154  cmp w8,w9
  003c2158  b.eq 0x004c2170
  003c215c  adrp x9,0x967000
  003c2160  add x9,x9,#0x138
  003c2164  str w8,[x9]
  003c2168  mov w8,#0x1
  003c216c  strb w8,[x9, #0x40]
  003c2170  bl 0x005a5534
  003c2174  b 0x004c2198
  003c2178  adrp x8,0x961000
  003c217c  add x8,x8,#0xed8
  003c2180  ldarb w8,[x8]
  003c2184  tbz w8,#0x0,0x004c3238
  003c2188  adrp x8,0x961000
  003c218c  ldr x0,[x8, #0xed0]
  003c2190  mov w1,wzr
  003c2194  bl 0x005a58f4
  003c2198  adrp x8,0x961000
  003c219c  add x8,x8,#0xef0
  003c21a0  ldarb w8,[x8]
  003c21a4  tbz w8,#0x0,0x004c2ce0
  003c21a8  adrp x8,0x961000
  003c21ac  ldr x0,[x8, #0xee8]
  003c21b0  mov x1,xzr
  003c21b4  bl 0x005a58ec
  003c21b8  adrp x8,0x961000
  003c21bc  add x8,x8,#0x918
  003c21c0  ldarb w8,[x8]
  003c21c4  tbz w8,#0x0,0x004c2d1c
  003c21c8  adrp x20,0x967000
  003c21cc  ldr w8,[x20, #0x13c]
  003c21d0  str w8,[sp, #0x130]
  003c21d4  adrp x8,0x961000
  003c21d8  add x8,x8,#0xf50
  003c21dc  ldarb w8,[x8]
  003c21e0  tbz w8,#0x0,0x004c2d64
  003c21e4  adrp x8,0x961000
  003c21e8  ldr x19,[x8, #0xf48]
  003c21ec  bl 0x005a53f8
  003c21f0  fmov s8,s0
  003c21f4  bl 0x007c8878
  003c21f8  fadd s1,s8,s8
  003c21fc  mov w8,#0x42400000
  003c2200  fmov s2,w8
  003c2204  fcmp s1,s2
  003c2208  fcsel s1,s2,s1,ls
  003c220c  adrp x1,0x964000
  003c2210  add x1,x1,#0xd0
  003c2214  add x3,sp,#0x130
  003c2218  mov x0,x19
  003c221c  mov w2,#0x3
  003c2220  mov x4,xzr
  003c2224  bl 0x005b0240
  003c2228  tbz w0,#0x0,0x004c227c
  003c222c  ldr w8,[sp, #0x130]
  003c2230  adrp x9,0x967000
  003c2234  add x9,x9,#0x13c
  003c2238  mov w10,#0x1
  003c223c  str w8,[x9]
  003c2240  strb w10,[x9, #0x3c]
  003c2244  cmp w8,#0x2
  003c2248  b.eq 0x004c2288
  003c224c  adrp x8,0x967000
  003c2250  ldrb w8,[x8, #0x142]
  003c2254  cbz w8,0x004c22a8
  003c2258  adrp x8,0x961000
  003c225c  add x8,x8,#0xf80
  003c2260  ldarb w8,[x8]
  003c2264  tbz w8,#0x0,0x004c35d0
  003c2268  adrp x8,0x961000
  003c226c  ldr x0,[x8, #0xf78]
  003c2270  mov w1,wzr
  003c2274  bl 0x005a58f4
  003c2278  b 0x004c22a8
  003c227c  ldr w8,[x20, #0x13c]
  003c2280  cmp w8,#0x2
  003c2284  b.ne 0x004c224c
  003c2288  adrp x8,0x961000
  003c228c  add x8,x8,#0xf68
  003c2290  ldarb w8,[x8]
  003c2294  tbz w8,#0x0,0x004c309c
  003c2298  adrp x8,0x961000
  003c229c  ldr x0,[x8, #0xf60]
  003c22a0  mov w1,wzr
  003c22a4  bl 0x005a58f4
  003c22a8  adrp x20,0x967000
  003c22ac  ldrb w8,[x20, #0x19c]
  003c22b0  cbz w8,0x004c2358
  003c22b4  adrp x21,0x961000
  003c22b8  add x21,x21,#0xf90
  003c22bc  add x0,x21,#0x8
  003c22c0  ldarb w8,[x0]
  003c22c4  tbnz w8,#0x0,0x004c236c
  003c22c8  bl 0x008508d4
  003c22cc  cbz w0,0x004c32f8
  003c22d0  bl 0x004d3ea0
  003c22d4  adrp x8,0x965000
  003c22d8  ldrb w9,[x8, #0x7f6]
  003c22dc  adrp x8,0x965000
  003c22e0  add x8,x8,#0x7c0
  003c22e4  cbz w9,0x004c234c
  003c22e8  ldr s0,[x8, #0x30]
  003c22ec  adrp x9,0x15e000
  003c22f0  ldr q5,[x8, #0x20]
  003c22f4  ldr q1,[x9, #0xcb0]
  003c22f8  adrp x9,0x162000
  003c22fc  mov w10,#0xeb
  003c2300  uxtl v0.8H,v0.8B
  003c2304  ldr d4,[x9, #0xdc0]
  003c2308  ldrb w9,[x8, #0x34]
  003c230c  ldp q2,q3,[x8]
  003c2310  ldrb w11,[x8, #0x35]
  003c2314  eor w9,w9,w10
  003c2318  mov w10,#0x3d
  003c231c  strb wzr,[x8, #0x36]
  003c2320  eor v0.8B,v0.8B,v4.8B
  003c2324  eor w10,w11,w10
  003c2328  strb w9,[x8, #0x34]
  003c232c  eor v2.16B,v2.16B,v1.16B
  003c2330  eor v3.16B,v3.16B,v1.16B
  003c2334  eor v1.16B,v5.16B,v1.16B
  003c2338  strb w10,[x8, #0x35]
  003c233c  xtn v0.8B,v0.8H
  003c2340  stp q2,q3,[x8]
  003c2344  str q1,[x8, #0x20]
  003c2348  str s0,[x8, #0x30]
  003c234c  mov x0,x21
  003c2350  str x8,[x0], #0x8
  003c2354  b 0x004c32f4
  003c2358  adrp x21,0x961000
  003c235c  add x21,x21,#0xfa8
  003c2360  add x0,x21,#0x8
  003c2364  ldarb w8,[x0]
  003c2368  tbz w8,#0x0,0x004c32d0
  003c236c  ldr x19,[x21]
  003c2370  bl 0x005a543c
  003c2374  ldrb w5,[x20, #0x19c]
  003c2378  adrp x1,0x171000
  003c237c  add x1,x1,#0x3cd
  003c2380  mov x0,x19
  003c2384  mov x2,xzr
  003c2388  mov w3,wzr
  003c238c  mov w4,wzr
  003c2390  mov x6,xzr
  003c2394  bl 0x005a5f10
  003c2398  ldrb w8,[x20, #0x19c]
  003c239c  tbz w0,#0x0,0x004c23a8
  003c23a0  eor w8,w8,#0x1
  003c23a4  strb w8,[x20, #0x19c]
  003c23a8  cbz w8,0x004c2560
  003c23ac  adrp x8,0x961000
  003c23b0  add x8,x8,#0xfc8
  003c23b4  ldarb w8,[x8]
  003c23b8  tbz w8,#0x0,0x004c2e8c
  003c23bc  adrp x8,0x961000
  003c23c0  ldr x0,[x8, #0xfc0]
  003c23c4  bl 0x005a5484
  003c23c8  tbz w0,#0x0,0x004c24fc
  003c23cc  bl 0x005a547c
  003c23d0  adrp x8,0x961000
  003c23d4  add x8,x8,#0xfe0
  003c23d8  ldarb w8,[x8]
  003c23dc  tbz w8,#0x0,0x004c3694
  003c23e0  adrp x8,0x961000
  003c23e4  ldr x20,[x8, #0xfd8]
  003c23e8  bl 0x005a543c
  003c23ec  adrp x19,0x967000
  003c23f0  add x19,x19,#0x140
  003c23f4  adrp x1,0x175000
  003c23f8  add x1,x1,#0xb29
  003c23fc  mov x0,x20
  003c2400  mov x2,x19
  003c2404  mov w3,wzr
  003c2408  mov w4,wzr
  003c240c  mov w5,wzr
  003c2410  mov x6,xzr
  003c2414  bl 0x005a5f10
  003c2418  tbz w0,#0x0,0x004c2430
  003c241c  ldrb w8,[x19]
  003c2420  mov w9,#0x1
  003c2424  strb w9,[x19, #0x38]
  003c2428  eor w8,w8,#0x1
  003c242c  strb w8,[x19]
  003c2430  bl 0x005a547c
  003c2434  adrp x8,0x961000
  003c2438  add x8,x8,#0xff8
  003c243c  ldarb w8,[x8]
  003c2440  tbz w8,#0x0,0x004c36d0
  003c2444  adrp x8,0x961000
  003c2448  ldr x20,[x8, #0xff0]
  003c244c  bl 0x005a543c
  003c2450  adrp x19,0x967000
  003c2454  add x19,x19,#0x142
  003c2458  adrp x1,0x176000
  003c245c  add x1,x1,#0x4a2
  003c2460  mov x0,x20
  003c2464  mov x2,x19
  003c2468  mov w3,wzr
  003c246c  mov w4,wzr
  003c2470  mov w5,wzr
  003c2474  mov x6,xzr
  003c2478  bl 0x005a5f10
  003c247c  tbz w0,#0x0,0x004c2494
  003c2480  ldrb w8,[x19]
  003c2484  mov w9,#0x1
  003c2488  strb w9,[x19, #0x36]
  003c248c  eor w8,w8,#0x1
  003c2490  strb w8,[x19]
  003c2494  bl 0x005a547c
  003c2498  adrp x8,0x962000
  003c249c  add x8,x8,#0x10
  003c24a0  ldarb w8,[x8]
  003c24a4  tbz w8,#0x0,0x004c370c
  003c24a8  adrp x8,0x962000
  003c24ac  ldr x20,[x8, #0x8]
  003c24b0  bl 0x005a543c
  003c24b4  adrp x19,0x967000
  003c24b8  add x19,x19,#0x141
  003c24bc  adrp x1,0x175000
  003c24c0  add x1,x1,#0xb20
  003c24c4  mov x0,x20
  003c24c8  mov x2,x19
  003c24cc  mov w3,wzr
  003c24d0  mov w4,wzr
  003c24d4  mov w5,wzr
  003c24d8  mov x6,xzr
  003c24dc  bl 0x005a5f10
  003c24e0  tbz w0,#0x0,0x004c24f8
  003c24e4  ldrb w8,[x19]
  003c24e8  mov w9,#0x1
  003c24ec  strb w9,[x19, #0x37]
  003c24f0  eor w8,w8,#0x1
  003c24f4  strb w8,[x19]
  003c24f8  bl 0x005a5534
  003c24fc  adrp x8,0x962000
  003c2500  add x8,x8,#0x28
  003c2504  ldarb w8,[x8]
  003c2508  tbz w8,#0x0,0x004c2ec8
  003c250c  adrp x8,0x962000
  003c2510  ldr x0,[x8, #0x20]
  003c2514  mov x1,xzr
  003c2518  bl 0x005a5954
  003c251c  adrp x8,0x962000
  003c2520  add x8,x8,#0x40
  003c2524  ldarb w8,[x8]
  003c2528  tbz w8,#0x0,0x004c2fd8
  003c252c  adrp x8,0x962000
  003c2530  ldr x0,[x8, #0x38]
  003c2534  adrp x1,0x967000
  003c2538  add x1,x1,#0x144
  003c253c  adrp x4,0x173000
  003c2540  add x4,x4,#0xede
  003c2544  mov w2,wzr
  003c2548  mov w3,#0x3c
  003c254c  mov w5,#0x80
  003c2550  bl 0x00802378
  003c2554  tbz w0,#0x0,0x004c2560
  003c2558  mov w8,#0x1
  003c255c  strb w8,[x24, #0x178]
  003c2560  bl 0x007f85f4
  003c2564  bl 0x007c8878
  003c2568  fmov s8,s0
  003c256c  bl 0x007b568c
  003c2570  adrp x8,0x962000
  003c2574  add x8,x8,#0x58
  003c2578  ldr s9,[x0, #0x4c]
  003c257c  ldarb w8,[x8]
  003c2580  tbz w8,#0x0,0x004c2da0
  003c2584  fsub s0,s8,s9
  003c2588  fmov s1,0x3f000000
  003c258c  adrp x8,0x962000
  003c2590  ldr x0,[x8, #0x50]
  003c2594  ldrb w1,[x24, #0x178]
  003c2598  fmul s0,s0,s1
  003c259c  frintm s8,s0
  003c25a0  movi d1,#0x0
  003c25a4  fmov s0,s8
  003c25a8  bl 0x0056402c
  003c25ac  tbz w0,#0x0,0x004c2660
  003c25b0  bl 0x004c9fd4
  003c25b4  tbz w0,#0x0,0x004c2660
  003c25b8  adrp x8,0x962000
  003c25bc  add x8,x8,#0x70
  003c25c0  ldarb w8,[x8]
  003c25c4  tbz w8,#0x0,0x004c3748
  003c25c8  adrp x8,0x962000
  003c25cc  ldr x20,[x8, #0x68]
  003c25d0  mov x0,x20
  003c25d4  bl 0x008714a0
  003c25d8  cmn x0,#0x10
  003c25dc  b.cs 0x004c3784
  003c25e0  mov x19,x0
  003c25e4  cmp x0,#0x17
  003c25e8  b.cs 0x004c2604
  003c25ec  lsl w8,w19,#0x1
  003c25f0  add x9,sp,#0x130
  003c25f4  orr x21,x9,#0x1
  003c25f8  strb w8,[sp, #0x130]
  003c25fc  cbnz x19,0x004c2624
  003c2600  b 0x004c2634
  003c2604  orr x8,x19,#0xf
  003c2608  add x22,x8,#0x1
  003c260c  mov x0,x22
  003c2610  bl 0x0086ab34
  003c2614  orr x8,x22,#0x1
  003c2618  mov x21,x0
  003c261c  stp x19,x0,[sp, #0x138]
  003c2620  str x8,[sp, #0x130]
  003c2624  mov x0,x21
  003c2628  mov x1,x20
  003c262c  mov x2,x19
  003c2630  bl 0x008714b0
  003c2634  strb wzr,[x21, x19]
  003c2638  adrp x0,0x967000
  003c263c  add x0,x0,#0x180
  003c2640  add x1,sp,#0x130
  003c2644  bl 0x00826250
  003c2648  ldrb w8,[sp, #0x130]
  003c264c  adrp x9,0x967000
  003c2650  strb wzr,[x9, #0x198]
  003c2654  tbz w8,#0x0,0x004c2660
  003c2658  ldr x0,[sp, #0x140]
  003c265c  bl 0x0086ac1c
  003c2660  movi d0,#0x0
  003c2664  fmov s1,0xbf800000
  003c2668  bl 0x007cd9d4
  003c266c  adrp x8,0x962000
  003c2670  add x8,x8,#0x88
  003c2674  ldarb w8,[x8]
  003c2678  tbz w8,#0x0,0x004c2ddc
  003c267c  adrp x8,0x962000
  003c2680  ldr x0,[x8, #0x80]
  003c2684  movi d1,#0x0
  003c2688  fmov s0,s8
  003c268c  mov w1,#0x1
  003c2690  bl 0x0056402c
  003c2694  tbz w0,#0x0,0x004c2700
  003c2698  bl 0x004c9fd4
  003c269c  tbz w0,#0x0,0x004c2700
  003c26a0  adrp x0,0x967000
  003c26a4  add x0,x0,#0x160
  003c26a8  add x8,sp,#0x130
  003c26ac  bl 0x004429e0
  003c26b0  ldrb w8,[sp, #0x130]
  003c26b4  ldr x9,[sp, #0x138]
  003c26b8  lsr x10,x8,#0x1
  003c26bc  tst w8,#0x1
  003c26c0  csel x19,x10,x9,eq
  003c26c4  cbz x19,0x004c26e8
  003c26c8  adrp x0,0x967000
  003c26cc  add x0,x0,#0x180
  003c26d0  add x1,sp,#0x130
  003c26d4  bl 0x00826250
  003c26d8  adrp x8,0x967000
  003c26dc  mov w9,#0x1
  003c26e0  strb w9,[x8, #0x198]
  003c26e4  b 0x004c26ec
  003c26e8  bl 0x004c9ed4
  003c26ec  ldrb w8,[sp, #0x130]
  003c26f0  tbz w8,#0x0,0x004c26fc
  003c26f4  ldr x0,[sp, #0x140]
  003c26f8  bl 0x0086ac1c
  003c26fc  cbz x19,0x004c284c
  003c2700  ldrb w8,[x24, #0x178]
  003c2704  adrp x19,0x967000
  003c2708  add x19,x19,#0x160
  003c270c  cbz w8,0x004c2730
  003c2710  adrp x8,0x962000
  003c2714  add x8,x8,#0xa0
  003c2718  ldarb w8,[x8]
  003c271c  tbz w8,#0x0,0x004c3014
  003c2720  adrp x8,0x962000
  003c2724  ldr x0,[x8, #0x98]
  003c2728  mov w1,wzr
  003c272c  bl 0x005a58f4
  003c2730  ldrb w8,[x19]
  003c2734  ldr x9,[x19, #0x8]
  003c2738  lsr x10,x8,#0x1
  003c273c  tst w8,#0x1
  003c2740  csel x8,x10,x9,eq
  003c2744  cbz x8,0x004c284c
  003c2748  bl 0x007f85f4
  003c274c  adrp x20,0x967000
  003c2750  ldrb w8,[x20, #0x199]
  003c2754  cbz w8,0x004c27d8
  003c2758  adrp x8,0x962000
  003c275c  add x8,x8,#0xd0
  003c2760  ldarb w8,[x8]
  003c2764  tbz w8,#0x0,0x004c3300
  003c2768  adrp x8,0x962000
  003c276c  ldr x0,[x8, #0xc8]
  003c2770  mov w1,#0x3
  003c2774  bl 0x005649ec
  003c2778  bl 0x007c8878
  003c277c  fmov s8,s0
  003c2780  bl 0x007b568c
  003c2784  adrp x8,0x962000
  003c2788  add x8,x8,#0xe8
  003c278c  ldr s9,[x0, #0x4c]
  003c2790  ldarb w8,[x8]
  003c2794  tbz w8,#0x0,0x004c3404
  003c2798  fsub s0,s8,s9
  003c279c  fmov s1,0x3f000000
  003c27a0  adrp x8,0x962000
  003c27a4  ldr x0,[x8, #0xe0]
  003c27a8  fmul s0,s0,s1
  003c27ac  frintm s8,s0
  003c27b0  movi d1,#0x0
  003c27b4  fmov s0,s8
  003c27b8  mov w1,#0x3
  003c27bc  bl 0x0056402c
  003c27c0  tbz w0,#0x0,0x004c280c
  003c27c4  adrp x0,0x967000
  003c27c8  add x0,x0,#0x160
  003c27cc  bl 0x0044b154
  003c27d0  bl 0x004c9ed4
  003c27d4  b 0x004c284c
  003c27d8  adrp x8,0x962000
  003c27dc  add x8,x8,#0xb8
  003c27e0  ldarb w8,[x8]
  003c27e4  tbz w8,#0x0,0x004c379c
  003c27e8  adrp x8,0x962000
  003c27ec  ldr x0,[x8, #0xb0]
  003c27f0  movi d1,#0x0
  003c27f4  fmov s0,0xbf800000
  003c27f8  mov w1,#0x3
  003c27fc  bl 0x0056402c
  003c2800  tbz w0,#0x0,0x004c284c
  003c2804  mov w8,#0x1
  003c2808  b 0x004c2848
  003c280c  movi d0,#0x0
  003c2810  fmov s1,0xbf800000
  003c2814  bl 0x007cd9d4
  003c2818  adrp x8,0x962000
  003c281c  add x8,x8,#0x100
  003c2820  ldarb w8,[x8]
  003c2824  tbz w8,#0x0,0x004c37d8
  003c2828  adrp x8,0x962000
  003c282c  ldr x0,[x8, #0xf8]
  003c2830  movi d1,#0x0
  003c2834  fmov s0,s8
  003c2838  mov w1,wzr
  003c283c  bl 0x0056402c
  003c2840  tbz w0,#0x0,0x004c284c
  003c2844  mov w8,wzr
  003c2848  strb w8,[x20, #0x199]
  003c284c  ldrb w8,[sp, #0xf0]
  003c2850  tbnz w8,#0x0,0x004c28b4
  003c2854  ldrb w8,[sp, #0xd8]
  003c2858  tbnz w8,#0x0,0x004c28c4
  003c285c  ldrb w8,[sp, #0x98]
  003c2860  tbnz w8,#0x0,0x004c28d4
  003c2864  ldrb w8,[sp, #0x78]
  003c2868  tbnz w8,#0x0,0x004c28e4
  003c286c  ldrb w8,[sp, #0x60]
  003c2870  tbz w8,#0x0,0x004c287c
  003c2874  ldr x0,[sp, #0x70]
  003c2878  bl 0x0086ac1c
  003c287c  ldr x8,[x23, #0x28]
  003c2880  ldur x9,[x29, #-0x20]
  003c2884  cmp x8,x9
  003c2888  b.ne 0x004c3cf4
  003c288c  add sp,sp,#0x280
  003c2890  ldp x20,x19,[sp, #0x60]
  003c2894  ldp x22,x21,[sp, #0x50]
  003c2898  ldp x24,x23,[sp, #0x40]
  003c289c  ldp x26,x25,[sp, #0x30]
  003c28a0  ldp x28,x27,[sp, #0x20]
  003c28a4  ldp x29,x30,[sp, #0x10]
  003c28a8  ldp d9,d8,[sp], #0x70
  003c28ac  autiasp
  003c28b0  ret
  003c28b4  ldr x0,[sp, #0x100]
  003c28b8  bl 0x0086ac1c
  003c28bc  ldrb w8,[sp, #0xd8]
  003c28c0  tbz w8,#0x0,0x004c285c
  003c28c4  ldr x0,[sp, #0xe8]
  003c28c8  bl 0x0086ac1c
  003c28cc  ldrb w8,[sp, #0x98]
  003c28d0  tbz w8,#0x0,0x004c2864
  003c28d4  ldr x0,[sp, #0xa8]
  003c28d8  bl 0x0086ac1c
  003c28dc  ldrb w8,[sp, #0x78]
  003c28e0  tbz w8,#0x0,0x004c286c
  003c28e4  ldr x0,[sp, #0x88]
  003c28e8  bl 0x0086ac1c
  003c28ec  ldrb w8,[sp, #0x60]
  003c28f0  tbnz w8,#0x0,0x004c2874
  003c28f4  b 0x004c287c
  003c28f8  ldr x8,[sp, #0x8]
  003c28fc  ldr x8,[x8, #0x28]
  003c2900  ldur x9,[x29, #-0x20]
  003c2904  cmp x8,x9
  003c2908  b.ne 0x004c3cf4
  003c290c  add x0,sp,#0x28
  003c2910  bl 0x002e4b14
  003c2914  ldr x8,[sp, #0x8]
  003c2918  ldr x8,[x8, #0x28]
  003c291c  ldur x9,[x29, #-0x20]
  003c2920  cmp x8,x9
  003c2924  b.ne 0x004c3cf4
  003c2928  add x0,sp,#0x40
  003c292c  bl 0x002e4b14
  003c2930  adrp x0,0x961000
  003c2934  add x0,x0,#0x958
  003c2938  bl 0x008508d4
  003c293c  cbz w0,0x004c0ec4
  003c2940  str x23,[sp, #0x8]
  003c2944  bl 0x004cb148
  003c2948  adrp x8,0x965000
  003c294c  ldrb w9,[x8, #0xf87]
  003c2950  adrp x8,0x965000
  003c2954  add x8,x8,#0xf38
  003c2958  cbz w9,0x004c2a20
  003c295c  adrp x9,0x165000
  003c2960  ldp d1,d2,[x8]
  003c2964  ldr d0,[x9, #0x6d8]
  003c2968  ldrb w9,[x8, #0x48]
  003c296c  mov w10,#0xe9
  003c2970  ldrb w11,[x8, #0x4a]
  003c2974  ldp d3,d4,[x8, #0x10]
  003c2978  eor v1.8B,v1.8B,v0.8B
  003c297c  eor v2.8B,v2.8B,v0.8B
  003c2980  eor w9,w9,w10
  003c2984  strb w9,[x8, #0x48]
  003c2988  ldrb w9,[x8, #0x49]
  003c298c  mov w10,#0xd7
  003c2990  eor v3.8B,v3.8B,v0.8B
  003c2994  eor v4.8B,v4.8B,v0.8B
  003c2998  strb wzr,[x8, #0x4f]
  003c299c  stp d1,d2,[x8]
  003c29a0  ldp d5,d1,[x8, #0x20]
  003c29a4  eor w9,w9,w10
  003c29a8  ldrb w10,[x8, #0x4b]
  003c29ac  strb w9,[x8, #0x49]
  003c29b0  eor w9,w11,#0xffffffe1
  003c29b4  eor v2.8B,v5.8B,v0.8B
  003c29b8  eor v1.8B,v1.8B,v0.8B
  003c29bc  strb w9,[x8, #0x4a]
  003c29c0  mov w9,#0x2f
  003c29c4  stp d3,d4,[x8, #0x10]
  003c29c8  ldr d3,[x8, #0x40]
  003c29cc  eor w9,w10,w9
  003c29d0  ldrb w10,[x8, #0x4c]
  003c29d4  strb w9,[x8, #0x4b]
  003c29d8  mov w9,#0xd3
  003c29dc  stp d2,d1,[x8, #0x20]
  003c29e0  ldp d1,d2,[x8, #0x30]
  003c29e4  eor w9,w10,w9
  003c29e8  mov w10,#0x53
  003c29ec  strb w9,[x8, #0x4c]
  003c29f0  ldrb w9,[x8, #0x4d]
  003c29f4  eor v1.8B,v1.8B,v0.8B
  003c29f8  eor v2.8B,v2.8B,v0.8B
  003c29fc  eor v0.8B,v3.8B,v0.8B
  003c2a00  eor w9,w9,w10
  003c2a04  ldrb w10,[x8, #0x4e]
  003c2a08  strb w9,[x8, #0x4d]
  003c2a0c  mov w9,#0xdb
  003c2a10  eor w9,w10,w9
  003c2a14  stp d1,d2,[x8, #0x30]
  003c2a18  str d0,[x8, #0x40]
  003c2a1c  strb w9,[x8, #0x4e]
  003c2a20  mov x0,x19
  003c2a24  str x8,[x0], #0x8
  003c2a28  bl 0x00850a04
  003c2a2c  ldr x23,[sp, #0x8]
  003c2a30  b 0x004c0ec4
  003c2a34  adrp x0,0x961000
  003c2a38  add x0,x0,#0x970
  003c2a3c  bl 0x008508d4
  003c2a40  cbz w0,0x004c0ee8
  003c2a44  str x23,[sp, #0x8]
  003c2a48  bl 0x004cb4d4
  003c2a4c  adrp x19,0x964000
  003c2a50  add x19,x19,#0x581
  003c2a54  mov x0,x19
  003c2a58  bl 0x004cb6d4
  003c2a5c  adrp x0,0x961000
  003c2a60  add x0,x0,#0x968
  003c2a64  str x19,[x0], #0x8
  003c2a68  bl 0x00850a04
  003c2a6c  ldr x23,[sp, #0x8]
  003c2a70  b 0x004c0ee8
  003c2a74  adrp x0,0x961000
  003c2a78  add x0,x0,#0x988
  003c2a7c  bl 0x008508d4
  003c2a80  cbz w0,0x004c0f44
  003c2a84  str x23,[sp, #0x8]
  003c2a88  bl 0x004cb754
  003c2a8c  adrp x19,0x964000
  003c2a90  add x19,x19,#0x9ac
  003c2a94  mov x0,x19
  003c2a98  bl 0x004cb980
  003c2a9c  adrp x0,0x961000
  003c2aa0  add x0,x0,#0x980
  003c2aa4  str x19,[x0], #0x8
  003c2aa8  bl 0x00850a04
  003c2aac  ldr x23,[sp, #0x8]
  003c2ab0  b 0x004c0f44
  003c2ab4  ldr x8,[sp, #0x8]
  003c2ab8  ldr x8,[x8, #0x28]
  003c2abc  ldur x9,[x29, #-0x20]
  003c2ac0  cmp x8,x9
  003c2ac4  b.ne 0x004c3cf4
  003c2ac8  adrp x0,0x171000
  003c2acc  add x0,x0,#0xedc
  003c2ad0  bl 0x002e4a88
  003c2ad4  adrp x0,0x961000
  003c2ad8  add x0,x0,#0x9a0
  003c2adc  bl 0x008508d4
  003c2ae0  cbz w0,0x004c0fb4
  003c2ae4  str x23,[sp, #0x8]
  003c2ae8  bl 0x004cb9c8
  003c2aec  adrp x19,0x964000
  003c2af0  add x19,x19,#0x42f
  003c2af4  mov x0,x19
  003c2af8  bl 0x004cbbb8
  003c2afc  adrp x0,0x961000
  003c2b00  add x0,x0,#0x998
  003c2b04  str x19,[x0], #0x8
  003c2b08  bl 0x00850a04
  003c2b0c  ldr x23,[sp, #0x8]
  003c2b10  b 0x004c0fb4
  003c2b14  adrp x0,0x961000
  003c2b18  add x0,x0,#0x9b8
  003c2b1c  bl 0x008508d4
  003c2b20  cbz w0,0x004c1040
  003c2b24  bl 0x004cbc20
  003c2b28  adrp x0,0x963000
  003c2b2c  add x0,x0,#0xd10
  003c2b30  bl 0x004cbcfc
  003c2b34  mov x8,x19
  003c2b38  str x0,[x8], #0x8
  003c2b3c  mov x0,x8
  003c2b40  bl 0x00850a04
  003c2b44  b 0x004c1040
  003c2b48  adrp x0,0x961000
  003c2b4c  add x0,x0,#0x9d0
  003c2b50  bl 0x008508d4
  003c2b54  cbz w0,0x004c1054
  003c2b58  bl 0x004cbdc0
  003c2b5c  adrp x0,0x963000
  003c2b60  add x0,x0,#0x960
  003c2b64  bl 0x004cbe44
  003c2b68  adrp x8,0x961000
  003c2b6c  add x8,x8,#0x9c8
  003c2b70  str x0,[x8], #0x8
  003c2b74  mov x0,x8
  003c2b78  bl 0x00850a04
  003c2b7c  b 0x004c1054
  003c2b80  adrp x0,0x961000
  003c2b84  add x0,x0,#0x9e8
  003c2b88  bl 0x008508d4
  003c2b8c  cbz w0,0x004c10cc
  003c2b90  bl 0x004cbe9c
  003c2b94  adrp x20,0x963000
  003c2b98  add x20,x20,#0xdb0
  003c2b9c  mov x0,x20
  003c2ba0  bl 0x004cc030
  003c2ba4  adrp x0,0x961000
  003c2ba8  add x0,x0,#0x9e0
  003c2bac  str x20,[x0], #0x8
  003c2bb0  bl 0x00850a04
  003c2bb4  b 0x004c10cc
  003c2bb8  adrp x0,0x961000
  003c2bbc  add x0,x0,#0xe18
  003c2bc0  bl 0x008508d4
  003c2bc4  cbz w0,0x004c1f10
  003c2bc8  bl 0x004d227c
  003c2bcc  adrp x19,0x964000
  003c2bd0  add x19,x19,#0x6ea
  003c2bd4  mov x0,x19
  003c2bd8  bl 0x004d2478
  003c2bdc  adrp x0,0x961000
  003c2be0  add x0,x0,#0xe10
  003c2be4  str x19,[x0], #0x8
  003c2be8  bl 0x00850a04
  003c2bec  b 0x004c1f10
  003c2bf0  adrp x0,0x961000
  003c2bf4  add x0,x0,#0xe30
  003c2bf8  bl 0x008508d4
  003c2bfc  cbz w0,0x004c1f74
  003c2c00  bl 0x004d24a4
  003c2c04  adrp x19,0x963000
  003c2c08  add x19,x19,#0xe10
  003c2c0c  mov x0,x19
  003c2c10  bl 0x004d2644
  003c2c14  adrp x0,0x961000
  003c2c18  add x0,x0,#0xe28
  003c2c1c  str x19,[x0], #0x8
  003c2c20  bl 0x00850a04
  003c2c24  ldr x23,[sp, #0x8]
  003c2c28  b 0x004c1f74
  003c2c2c  adrp x0,0x961000
  003c2c30  add x0,x0,#0xe48
  003c2c34  bl 0x008508d4
  003c2c38  cbz w0,0x004c1f94
  003c2c3c  bl 0x004d2694
  003c2c40  adrp x8,0x965000
  003c2c44  ldrb w9,[x8, #0xac]
  003c2c48  adrp x8,0x965000
  003c2c4c  add x8,x8,#0x80
  003c2c50  cbz w9,0x004c2cc8
  003c2c54  adrp x9,0x167000
  003c2c58  ldp d1,d2,[x8]
  003c2c5c  ldr d0,[x9, #0xaf8]
  003c2c60  ldrb w9,[x8, #0x28]
  003c2c64  mov w10,#0xf5
  003c2c68  ldp d3,d4,[x8, #0x10]
  003c2c6c  ldrb w11,[x8, #0x29]
  003c2c70  ldr d5,[x8, #0x20]
  003c2c74  eor w9,w9,w10
  003c2c78  mov w10,#0x75
  003c2c7c  strb w9,[x8, #0x28]
  003c2c80  eor w9,w11,w10
  003c2c84  ldrb w10,[x8, #0x2a]
  003c2c88  eor v1.8B,v1.8B,v0.8B
  003c2c8c  eor v2.8B,v2.8B,v0.8B
  003c2c90  eor v3.8B,v3.8B,v0.8B
  003c2c94  eor v4.8B,v4.8B,v0.8B
  003c2c98  eor v0.8B,v5.8B,v0.8B
  003c2c9c  strb w9,[x8, #0x29]
  003c2ca0  mov w9,#0x65
  003c2ca4  ldrb w11,[x8, #0x2b]
  003c2ca8  strb wzr,[x8, #0x2c]
  003c2cac  eor w9,w10,w9
  003c2cb0  stp d1,d2,[x8]
  003c2cb4  strb w9,[x8, #0x2a]
  003c2cb8  eor w9,w11,#0x3f
  003c2cbc  stp d3,d4,[x8, #0x10]
  003c2cc0  str d0,[x8, #0x20]
  003c2cc4  strb w9,[x8, #0x2b]
  003c2cc8  adrp x0,0x961000
  003c2ccc  add x0,x0,#0xe40
  003c2cd0  str x8,[x0], #0x8
  003c2cd4  bl 0x00850a04
  003c2cd8  ldr x23,[sp, #0x8]
  003c2cdc  b 0x004c1f94
  003c2ce0  adrp x0,0x961000
  003c2ce4  add x0,x0,#0xef0
  003c2ce8  bl 0x008508d4
  003c2cec  cbz w0,0x004c21a8
  003c2cf0  bl 0x004d3448
  003c2cf4  adrp x19,0x963000
  003c2cf8  add x19,x19,#0xeb2
  003c2cfc  mov x0,x19
  003c2d00  bl 0x004d35f0
  003c2d04  adrp x0,0x961000
  003c2d08  add x0,x0,#0xee8
  003c2d0c  str x19,[x0], #0x8
  003c2d10  bl 0x00850a04
  003c2d14  ldr x23,[sp, #0x8]
  003c2d18  b 0x004c21a8
  003c2d1c  adrp x0,0x961000
  003c2d20  add x0,x0,#0x918
  003c2d24  bl 0x008508d4
  003c2d28  cbz w0,0x004c21c8
  003c2d2c  bl 0x004cac98
  003c2d30  adrp x8,0x964000
  003c2d34  str x0,[x8, #0xd0]
  003c2d38  bl 0x004cad34
  003c2d3c  adrp x8,0x964000
  003c2d40  str x0,[x8, #0xd8]
  003c2d44  bl 0x004cadd0
  003c2d48  adrp x8,0x964000
  003c2d4c  str x0,[x8, #0xe0]
  003c2d50  adrp x0,0x961000
  003c2d54  add x0,x0,#0x918
  003c2d58  bl 0x00850a04
  003c2d5c  ldr x23,[sp, #0x8]
  003c2d60  b 0x004c21c8
  003c2d64  adrp x0,0x961000
  003c2d68  add x0,x0,#0xf50
  003c2d6c  bl 0x008508d4
  003c2d70  cbz w0,0x004c21e4
  003c2d74  bl 0x004d3990
  003c2d78  adrp x0,0x963000
  003c2d7c  add x0,x0,#0xa20
  003c2d80  bl 0x004d3a10
  003c2d84  adrp x8,0x961000
  003c2d88  add x8,x8,#0xf48
  003c2d8c  str x0,[x8], #0x8
  003c2d90  mov x0,x8
  003c2d94  bl 0x00850a04
  003c2d98  ldr x23,[sp, #0x8]
  003c2d9c  b 0x004c21e4
  003c2da0  adrp x0,0x962000
  003c2da4  add x0,x0,#0x58
  003c2da8  bl 0x008508d4
  003c2dac  cbz w0,0x004c2584
  003c2db0  bl 0x004d5174
  003c2db4  adrp x19,0x964000
  003c2db8  add x19,x19,#0x489
  003c2dbc  mov x0,x19
  003c2dc0  bl 0x004d536c
  003c2dc4  adrp x0,0x962000
  003c2dc8  add x0,x0,#0x50
  003c2dcc  str x19,[x0], #0x8
  003c2dd0  bl 0x00850a04
  003c2dd4  ldr x23,[sp, #0x8]
  003c2dd8  b 0x004c2584
  003c2ddc  adrp x0,0x962000
  003c2de0  add x0,x0,#0x88
  003c2de4  bl 0x008508d4
  003c2de8  cbz w0,0x004c267c
  003c2dec  bl 0x004d55d0
  003c2df0  adrp x8,0x965000
  003c2df4  ldrb w9,[x8, #0x471]
  003c2df8  adrp x8,0x965000
  003c2dfc  add x8,x8,#0x440
  003c2e00  cbz w9,0x004c2e38
  003c2e04  adrp x9,0x162000
  003c2e08  ldp q1,q2,[x8]
  003c2e0c  ldr q0,[x9, #0x350]
  003c2e10  ldr q3,[x8, #0x20]
  003c2e14  ldrb w9,[x8, #0x30]
  003c2e18  strb wzr,[x8, #0x31]
  003c2e1c  eor v1.16B,v1.16B,v0.16B
  003c2e20  eor v2.16B,v2.16B,v0.16B
  003c2e24  eor v0.16B,v3.16B,v0.16B
  003c2e28  eor w9,w9,#0xfffffffb
  003c2e2c  strb w9,[x8, #0x30]
  003c2e30  stp q1,q2,[x8]
  003c2e34  str q0,[x8, #0x20]
  003c2e38  adrp x0,0x962000
  003c2e3c  add x0,x0,#0x80
  003c2e40  str x8,[x0], #0x8
  003c2e44  bl 0x00850a04
  003c2e48  ldr x23,[sp, #0x8]
  003c2e4c  b 0x004c267c
  003c2e50  adrp x0,0x961000
  003c2e54  add x0,x0,#0xe60
  003c2e58  bl 0x008508d4
  003c2e5c  cbz w0,0x004c1ffc
  003c2e60  bl 0x004d28fc
  003c2e64  adrp x0,0x963000
  003c2e68  add x0,x0,#0xac0
  003c2e6c  bl 0x004d2984
  003c2e70  adrp x8,0x961000
  003c2e74  add x8,x8,#0xe58
  003c2e78  str x0,[x8], #0x8
  003c2e7c  mov x0,x8
  003c2e80  bl 0x00850a04
  003c2e84  ldr x23,[sp, #0x8]
  003c2e88  b 0x004c1ffc
  003c2e8c  adrp x0,0x961000
  003c2e90  add x0,x0,#0xfc8
  003c2e94  bl 0x008508d4
  003c2e98  cbz w0,0x004c23bc
  003c2e9c  bl 0x004d4404
  003c2ea0  adrp x0,0x963000
  003c2ea4  add x0,x0,#0xa30
  003c2ea8  bl 0x004d4484
  003c2eac  adrp x8,0x961000
  003c2eb0  add x8,x8,#0xfc0
  003c2eb4  str x0,[x8], #0x8
  003c2eb8  mov x0,x8
  003c2ebc  bl 0x00850a04
  003c2ec0  ldr x23,[sp, #0x8]
  003c2ec4  b 0x004c23bc
  003c2ec8  adrp x0,0x962000
  003c2ecc  add x0,x0,#0x28
  003c2ed0  bl 0x008508d4
  003c2ed4  cbz w0,0x004c250c
  003c2ed8  bl 0x004d4c9c
  003c2edc  adrp x8,0x966000
  003c2ee0  ldrb w9,[x8, #0x2e7]
  003c2ee4  adrp x8,0x966000
  003c2ee8  add x8,x8,#0x288
  003c2eec  cbz w9,0x004c2fc0
  003c2ef0  adrp x9,0x16b000
  003c2ef4  ldp d1,d2,[x8]
  003c2ef8  ldp d3,d4,[x8, #0x10]
  003c2efc  ldr d0,[x9, #0x70]
  003c2f00  ldrb w9,[x8, #0x58]
  003c2f04  ldrb w10,[x8, #0x59]
  003c2f08  strb wzr,[x8, #0x5f]
  003c2f0c  eor v1.8B,v1.8B,v0.8B
  003c2f10  eor v2.8B,v2.8B,v0.8B
  003c2f14  eor v3.8B,v3.8B,v0.8B
  003c2f18  ldp d5,d6,[x8, #0x20]
  003c2f1c  eor v4.8B,v4.8B,v0.8B
  003c2f20  eor w9,w9,#0xffffff81
  003c2f24  strb w9,[x8, #0x58]
  003c2f28  eor w9,w10,#0x3
  003c2f2c  mov w10,#0x9
  003c2f30  stp d1,d2,[x8]
  003c2f34  eor v1.8B,v5.8B,v0.8B
  003c2f38  eor v2.8B,v6.8B,v0.8B
  003c2f3c  stp d3,d4,[x8, #0x10]
  003c2f40  ldp d3,d4,[x8, #0x30]
  003c2f44  strb w9,[x8, #0x59]
  003c2f48  ldrb w9,[x8, #0x5a]
  003c2f4c  stp d1,d2,[x8, #0x20]
  003c2f50  eor w9,w9,w10
  003c2f54  ldrb w10,[x8, #0x5b]
  003c2f58  eor v1.8B,v3.8B,v0.8B
  003c2f5c  eor v2.8B,v4.8B,v0.8B
  003c2f60  strb w9,[x8, #0x5a]
  003c2f64  mov w9,#0x73
  003c2f68  eor w9,w10,w9
  003c2f6c  ldrb w10,[x8, #0x5c]
  003c2f70  ldr d3,[x8, #0x50]
  003c2f74  strb w9,[x8, #0x5b]
  003c2f78  mov w9,#0x35
  003c2f7c  stp d1,d2,[x8, #0x30]
  003c2f80  ldp d1,d2,[x8, #0x40]
  003c2f84  eor w9,w10,w9
  003c2f88  mov w10,#0x6d
  003c2f8c  strb w9,[x8, #0x5c]
  003c2f90  ldrb w9,[x8, #0x5d]
  003c2f94  eor v1.8B,v1.8B,v0.8B
  003c2f98  eor v2.8B,v2.8B,v0.8B
  003c2f9c  eor v0.8B,v3.8B,v0.8B
  003c2fa0  eor w9,w9,w10
  003c2fa4  ldrb w10,[x8, #0x5e]
  003c2fa8  strb w9,[x8, #0x5d]
  003c2fac  mov w9,#0x3b
  003c2fb0  eor w9,w10,w9
  003c2fb4  stp d1,d2,[x8, #0x40]
  003c2fb8  str d0,[x8, #0x50]
  003c2fbc  strb w9,[x8, #0x5e]
  003c2fc0  adrp x0,0x962000
  003c2fc4  add x0,x0,#0x20
  003c2fc8  str x8,[x0], #0x8
  003c2fcc  bl 0x00850a04
  003c2fd0  ldr x23,[sp, #0x8]
  003c2fd4  b 0x004c250c
  003c2fd8  adrp x0,0x962000
  003c2fdc  add x0,x0,#0x40
  003c2fe0  bl 0x008508d4
  003c2fe4  cbz w0,0x004c252c
  003c2fe8  bl 0x004d50b4
  003c2fec  adrp x0,0x963000
  003c2ff0  add x0,x0,#0x8c0
  003c2ff4  bl 0x004d5130
  003c2ff8  adrp x8,0x962000
  003c2ffc  add x8,x8,#0x38
  003c3000  str x0,[x8], #0x8
  003c3004  mov x0,x8
  003c3008  bl 0x00850a04
  003c300c  ldr x23,[sp, #0x8]
  003c3010  b 0x004c252c
  003c3014  adrp x0,0x962000
  003c3018  add x0,x0,#0xa0
  003c301c  bl 0x008508d4
  003c3020  cbz w0,0x004c2720
  003c3024  bl 0x004d586c
  003c3028  adrp x8,0x965000
  003c302c  ldrb w9,[x8, #0x970]
  003c3030  adrp x8,0x965000
  003c3034  add x8,x8,#0x938
  003c3038  cbz w9,0x004c3084
  003c303c  adrp x9,0x167000
  003c3040  ldp d1,d2,[x8]
  003c3044  ldr d0,[x9, #0x1c0]
  003c3048  ldp d3,d4,[x8, #0x10]
  003c304c  ldp d5,d6,[x8, #0x20]
  003c3050  strb wzr,[x8, #0x38]
  003c3054  eor v1.8B,v1.8B,v0.8B
  003c3058  eor v2.8B,v2.8B,v0.8B
  003c305c  eor v3.8B,v3.8B,v0.8B
  003c3060  eor v4.8B,v4.8B,v0.8B
  003c3064  stp d1,d2,[x8]
  003c3068  ldr d1,[x8, #0x30]
  003c306c  eor v2.8B,v5.8B,v0.8B
  003c3070  eor v5.8B,v6.8B,v0.8B
  003c3074  stp d3,d4,[x8, #0x10]
  003c3078  eor v0.8B,v1.8B,v0.8B
  003c307c  stp d2,d5,[x8, #0x20]
  003c3080  str d0,[x8, #0x30]
  003c3084  adrp x0,0x962000
  003c3088  add x0,x0,#0x98
  003c308c  str x8,[x0], #0x8
  003c3090  bl 0x00850a04
  003c3094  ldr x23,[sp, #0x8]
  003c3098  b 0x004c2720
  003c309c  adrp x0,0x961000
  003c30a0  add x0,x0,#0xf68
  003c30a4  bl 0x008508d4
  003c30a8  cbz w0,0x004c2298
  003c30ac  bl 0x004d3a74
  003c30b0  adrp x8,0x966000
  003c30b4  ldrb w9,[x8, #0xa13]
  003c30b8  adrp x8,0x966000
  003c30bc  add x8,x8,#0x998
  003c30c0  cbz w9,0x004c317c
  003c30c4  adrp x9,0x164000
  003c30c8  ldp d1,d2,[x8]
  003c30cc  ldr d0,[x9, #0x7e8]
  003c30d0  ldp d3,d4,[x8, #0x10]
  003c30d4  ldp d5,d6,[x8, #0x20]
  003c30d8  mov w10,#0x4b
  003c30dc  eor v1.8B,v1.8B,v0.8B
  003c30e0  eor v2.8B,v2.8B,v0.8B
  003c30e4  ldrb w9,[x8, #0x78]
  003c30e8  eor v3.8B,v3.8B,v0.8B
  003c30ec  eor v4.8B,v4.8B,v0.8B
  003c30f0  strb wzr,[x8, #0x7b]
  003c30f4  eor v6.8B,v6.8B,v0.8B
  003c30f8  eor w9,w9,w10
  003c30fc  mov w10,#0x29
  003c3100  stp d1,d2,[x8]
  003c3104  eor v1.8B,v5.8B,v0.8B
  003c3108  ldp d2,d5,[x8, #0x30]
  003c310c  stp d3,d4,[x8, #0x10]
  003c3110  strb w9,[x8, #0x78]
  003c3114  ldrb w9,[x8, #0x79]
  003c3118  stp d1,d6,[x8, #0x20]
  003c311c  eor v4.8B,v5.8B,v0.8B
  003c3120  ldp d3,d5,[x8, #0x40]
  003c3124  eor v2.8B,v2.8B,v0.8B
  003c3128  eor w9,w9,w10
  003c312c  ldrb w10,[x8, #0x7a]
  003c3130  strb w9,[x8, #0x79]
  003c3134  mov w9,#0x93
  003c3138  eor v1.8B,v3.8B,v0.8B
  003c313c  ldp d3,d6,[x8, #0x50]
  003c3140  eor v5.8B,v5.8B,v0.8B
  003c3144  stp d2,d4,[x8, #0x30]
  003c3148  eor w9,w10,w9
  003c314c  strb w9,[x8, #0x7a]
  003c3150  eor v2.8B,v3.8B,v0.8B
  003c3154  eor v3.8B,v6.8B,v0.8B
  003c3158  stp d1,d5,[x8, #0x40]
  003c315c  ldp d1,d4,[x8, #0x60]
  003c3160  stp d2,d3,[x8, #0x50]
  003c3164  ldr d3,[x8, #0x70]
  003c3168  eor v1.8B,v1.8B,v0.8B
  003c316c  eor v2.8B,v4.8B,v0.8B
  003c3170  eor v0.8B,v3.8B,v0.8B
  003c3174  stp d1,d2,[x8, #0x60]
  003c3178  str d0,[x8, #0x70]
  003c317c  adrp x0,0x961000
  003c3180  add x0,x0,#0xf60
  003c3184  str x8,[x0], #0x8
  003c3188  bl 0x00850a04
  003c318c  b 0x004c2298
  003c3190  bl 0x008508d4
  003c3194  cbz w0,0x004c1184
  003c3198  bl 0x004cc078
  003c319c  adrp x8,0x966000
  003c31a0  ldrb w9,[x8, #0x720]
  003c31a4  adrp x8,0x966000
  003c31a8  add x8,x8,#0x6b8
  003c31ac  cbz w9,0x004c3228
  003c31b0  adrp x9,0x166000
  003c31b4  ldp d1,d2,[x8]
  003c31b8  ldr d0,[x9, #0xd90]
  003c31bc  ldp d3,d4,[x8, #0x10]
  003c31c0  ldp d5,d6,[x8, #0x20]
  003c31c4  strb wzr,[x8, #0x68]
  003c31c8  eor v1.8B,v1.8B,v0.8B
  003c31cc  eor v2.8B,v2.8B,v0.8B
  003c31d0  eor v3.8B,v3.8B,v0.8B
  003c31d4  eor v4.8B,v4.8B,v0.8B
  003c31d8  eor v6.8B,v6.8B,v0.8B
  003c31dc  stp d1,d2,[x8]
  003c31e0  eor v1.8B,v5.8B,v0.8B
  003c31e4  ldp d2,d5,[x8, #0x30]
  003c31e8  stp d3,d4,[x8, #0x10]
  003c31ec  stp d1,d6,[x8, #0x20]
  003c31f0  eor v4.8B,v5.8B,v0.8B
  003c31f4  ldp d3,d5,[x8, #0x40]
  003c31f8  eor v2.8B,v2.8B,v0.8B
  003c31fc  eor v1.8B,v3.8B,v0.8B
  003c3200  ldp d3,d6,[x8, #0x50]
  003c3204  stp d2,d4,[x8, #0x30]
  003c3208  eor v5.8B,v5.8B,v0.8B
  003c320c  eor v2.8B,v3.8B,v0.8B
  003c3210  ldr d3,[x8, #0x60]
  003c3214  eor v4.8B,v6.8B,v0.8B
  003c3218  stp d1,d5,[x8, #0x40]
  003c321c  eor v0.8B,v3.8B,v0.8B
  003c3220  stp d2,d4,[x8, #0x50]
  003c3224  str d0,[x8, #0x60]
  003c3228  mov x0,x19
  003c322c  str x8,[x0], #0x8
  003c3230  bl 0x00850a04
  003c3234  b 0x004c1184
  003c3238  adrp x0,0x961000
  003c323c  add x0,x0,#0xed8
  003c3240  bl 0x008508d4
  003c3244  cbz w0,0x004c2188
  003c3248  bl 0x004d30f4
  003c324c  adrp x8,0x965000
  003c3250  ldrb w9,[x8, #0xdf0]
  003c3254  adrp x8,0x965000
  003c3258  add x8,x8,#0xda8
  003c325c  cbz w9,0x004c32b8
  003c3260  adrp x9,0x164000
  003c3264  ldp d1,d2,[x8]
  003c3268  ldr d0,[x9, #0xda8]
  003c326c  ldp d3,d4,[x8, #0x10]
  003c3270  ldp d5,d6,[x8, #0x20]
  003c3274  strb wzr,[x8, #0x48]
  003c3278  eor v1.8B,v1.8B,v0.8B
  003c327c  eor v2.8B,v2.8B,v0.8B
  003c3280  eor v3.8B,v3.8B,v0.8B
  003c3284  eor v4.8B,v4.8B,v0.8B
  003c3288  eor v6.8B,v6.8B,v0.8B
  003c328c  stp d1,d2,[x8]
  003c3290  eor v1.8B,v5.8B,v0.8B
  003c3294  ldp d2,d5,[x8, #0x30]
  003c3298  stp d3,d4,[x8, #0x10]
  003c329c  ldr d3,[x8, #0x40]
  003c32a0  stp d1,d6,[x8, #0x20]
  003c32a4  eor v2.8B,v2.8B,v0.8B
  003c32a8  eor v4.8B,v5.8B,v0.8B
  003c32ac  eor v0.8B,v3.8B,v0.8B
  003c32b0  stp d2,d4,[x8, #0x30]
  003c32b4  str d0,[x8, #0x40]
  003c32b8  adrp x0,0x961000
  003c32bc  add x0,x0,#0xed0
  003c32c0  str x8,[x0], #0x8
  003c32c4  bl 0x00850a04
  003c32c8  ldr x23,[sp, #0x8]
  003c32cc  b 0x004c2188
  003c32d0  bl 0x008508d4
  003c32d4  cbz w0,0x004c32f8
  003c32d8  bl 0x004d4164
  003c32dc  adrp x19,0x964000
  003c32e0  add x19,x19,#0xd7d
  003c32e4  mov x0,x19
  003c32e8  bl 0x004d43b4
  003c32ec  mov x0,x21
  003c32f0  str x19,[x0], #0x8
  003c32f4  bl 0x00850a04
  003c32f8  ldr x23,[sp, #0x8]
  003c32fc  b 0x004c236c
  003c3300  adrp x0,0x962000
  003c3304  add x0,x0,#0xd0
  003c3308  bl 0x008508d4
  003c330c  cbz w0,0x004c2768
  003c3310  bl 0x004d5dc4
  003c3314  adrp x8,0x966000
  003c3318  ldrb w9,[x8, #0x286]
  003c331c  adrp x8,0x966000
  003c3320  add x8,x8,#0x228
  003c3324  cbz w9,0x004c33ec
  003c3328  adrp x9,0x16a000
  003c332c  ldp d1,d2,[x8]
  003c3330  ldr d0,[x9, #0xf10]
  003c3334  ldp d3,d4,[x8, #0x10]
  003c3338  ldp d5,d6,[x8, #0x20]
  003c333c  mov w10,#0x31
  003c3340  eor v1.8B,v1.8B,v0.8B
  003c3344  eor v2.8B,v2.8B,v0.8B
  003c3348  ldrb w9,[x8, #0x58]
  003c334c  eor v3.8B,v3.8B,v0.8B
  003c3350  eor v4.8B,v4.8B,v0.8B
  003c3354  ldrb w11,[x8, #0x59]
  003c3358  eor v6.8B,v6.8B,v0.8B
  003c335c  eor w9,w9,w10
  003c3360  mov w10,#0x93
  003c3364  stp d1,d2,[x8]
  003c3368  eor v1.8B,v5.8B,v0.8B
  003c336c  ldp d2,d5,[x8, #0x30]
  003c3370  stp d3,d4,[x8, #0x10]
  003c3374  strb w9,[x8, #0x58]
  003c3378  eor w9,w11,w10
  003c337c  ldrb w10,[x8, #0x5a]
  003c3380  stp d1,d6,[x8, #0x20]
  003c3384  ldrb w11,[x8, #0x5b]
  003c3388  eor v4.8B,v5.8B,v0.8B
  003c338c  ldp d3,d5,[x8, #0x40]
  003c3390  strb w9,[x8, #0x59]
  003c3394  mov w9,#0x1d
  003c3398  eor v2.8B,v2.8B,v0.8B
  003c339c  eor w9,w10,w9
  003c33a0  mov w10,#0xd1
  003c33a4  strb wzr,[x8, #0x5e]
  003c33a8  eor v1.8B,v3.8B,v0.8B
  003c33ac  eor v3.8B,v5.8B,v0.8B
  003c33b0  strb w9,[x8, #0x5a]
  003c33b4  eor w9,w11,w10
  003c33b8  ldrb w10,[x8, #0x5c]
  003c33bc  ldrb w11,[x8, #0x5d]
  003c33c0  strb w9,[x8, #0x5b]
  003c33c4  mov w9,#0x37
  003c33c8  stp d1,d3,[x8, #0x40]
  003c33cc  ldr d1,[x8, #0x50]
  003c33d0  eor w9,w10,w9
  003c33d4  strb w9,[x8, #0x5c]
  003c33d8  eor w9,w11,#0x7f
  003c33dc  eor v0.8B,v1.8B,v0.8B
  003c33e0  stp d2,d4,[x8, #0x30]
  003c33e4  strb w9,[x8, #0x5d]
  003c33e8  str d0,[x8, #0x50]
  003c33ec  adrp x0,0x962000
  003c33f0  add x0,x0,#0xc8
  003c33f4  str x8,[x0], #0x8
  003c33f8  bl 0x00850a04
  003c33fc  ldr x23,[sp, #0x8]
  003c3400  b 0x004c2768
  003c3404  adrp x0,0x962000
  003c3408  add x0,x0,#0xe8
  003c340c  bl 0x008508d4
  003c3410  cbz w0,0x004c2798
  003c3414  bl 0x004d61d4
  003c3418  adrp x19,0x964000
  003c341c  add x19,x19,#0x2f7
  003c3420  mov x0,x19
  003c3424  bl 0x004d63ac
  003c3428  adrp x0,0x962000
  003c342c  add x0,x0,#0xe0
  003c3430  str x19,[x0], #0x8
  003c3434  bl 0x00850a04
  003c3438  ldr x23,[sp, #0x8]
  003c343c  b 0x004c2798
  003c3440  adrp x0,0x961000
  003c3444  add x0,x0,#0xe78
  003c3448  bl 0x008508d4
  003c344c  cbz w0,0x004c2020
  003c3450  bl 0x004d29d8
  003c3454  adrp x8,0x965000
  003c3458  ldrb w9,[x8, #0x6b4]
  003c345c  adrp x8,0x965000
  003c3460  add x8,x8,#0x680
  003c3464  cbz w9,0x004c34ac
  003c3468  ldr s0,[x8, #0x30]
  003c346c  adrp x9,0x167000
  003c3470  strb wzr,[x8, #0x34]
  003c3474  ldr d1,[x9, #0xfb0]
  003c3478  adrp x9,0x15e000
  003c347c  uxtl v0.8H,v0.8B
  003c3480  ldp q3,q4,[x8]
  003c3484  ldr q2,[x9, #0x970]
  003c3488  eor v0.8B,v0.8B,v1.8B
  003c348c  ldr q1,[x8, #0x20]
  003c3490  eor v3.16B,v3.16B,v2.16B
  003c3494  eor v4.16B,v4.16B,v2.16B
  003c3498  eor v1.16B,v1.16B,v2.16B
  003c349c  xtn v0.8B,v0.8H
  003c34a0  stp q3,q4,[x8]
  003c34a4  str q1,[x8, #0x20]
  003c34a8  str s0,[x8, #0x30]
  003c34ac  adrp x0,0x961000
  003c34b0  add x0,x0,#0xe70
  003c34b4  str x8,[x0], #0x8
  003c34b8  bl 0x00850a04
  003c34bc  ldr x23,[sp, #0x8]
  003c34c0  b 0x004c2020
  003c34c4  adrp x0,0x961000
  003c34c8  add x0,x0,#0xe90
  003c34cc  bl 0x008508d4
  003c34d0  cbz w0,0x004c2040
  003c34d4  bl 0x004d2c90
  003c34d8  adrp x0,0x963000
  003c34dc  add x0,x0,#0x9f0
  003c34e0  bl 0x004d2d10
  003c34e4  adrp x8,0x961000
  003c34e8  add x8,x8,#0xe88
  003c34ec  str x0,[x8], #0x8
  003c34f0  mov x0,x8
  003c34f4  bl 0x00850a04
  003c34f8  ldr x23,[sp, #0x8]
  003c34fc  b 0x004c2040
  003c3500  adrp x0,0x961000
  003c3504  add x0,x0,#0xea8
  003c3508  bl 0x008508d4
  003c350c  cbz w0,0x004c20d4
  003c3510  bl 0x004d2d78
  003c3514  adrp x8,0x965000
  003c3518  ldrb w9,[x8, #0x572]
  003c351c  adrp x8,0x965000
  003c3520  add x8,x8,#0x540
  003c3524  cbz w9,0x004c357c
  003c3528  add x9,x8,#0x30
  003c352c  adrp x10,0x165000
  003c3530  ldr q4,[x8, #0x20]
  003c3534  ld1 {v0.B}[0],[x9]
  003c3538  add x9,x8,#0x31
  003c353c  ldr d1,[x10, #0x210]
  003c3540  strb wzr,[x8, #0x32]
  003c3544  ld1 {v0.B}[4],[x9]
  003c3548  adrp x9,0x162000
  003c354c  ldr q2,[x9, #0x1a0]
  003c3550  eor v0.8B,v0.8B,v1.8B
  003c3554  ldp q1,q3,[x8]
  003c3558  mov w10,v0.S[0x1]
  003c355c  eor v1.16B,v1.16B,v2.16B
  003c3560  eor v3.16B,v3.16B,v2.16B
  003c3564  fmov w9,s0
  003c3568  eor v0.16B,v4.16B,v2.16B
  003c356c  stp q1,q3,[x8]
  003c3570  strb w9,[x8, #0x30]
  003c3574  str q0,[x8, #0x20]
  003c3578  strb w10,[x8, #0x31]
  003c357c  adrp x0,0x961000
  003c3580  add x0,x0,#0xea0
  003c3584  str x8,[x0], #0x8
  003c3588  bl 0x00850a04
  003c358c  ldr x23,[sp, #0x8]
  003c3590  b 0x004c20d4
  003c3594  adrp x0,0x961000
  003c3598  add x0,x0,#0xec0
  003c359c  bl 0x008508d4
  003c35a0  cbz w0,0x004c20f4
  003c35a4  bl 0x004d301c
  003c35a8  adrp x0,0x963000
  003c35ac  add x0,x0,#0x980
  003c35b0  bl 0x004d30a0
  003c35b4  adrp x8,0x961000
  003c35b8  add x8,x8,#0xeb8
  003c35bc  str x0,[x8], #0x8
  003c35c0  mov x0,x8
  003c35c4  bl 0x00850a04
  003c35c8  ldr x23,[sp, #0x8]
  003c35cc  b 0x004c20f4
  003c35d0  adrp x0,0x961000
  003c35d4  add x0,x0,#0xf80
  003c35d8  bl 0x008508d4
  003c35dc  cbz w0,0x004c2268
  003c35e0  bl 0x004d3b34
  003c35e4  adrp x8,0x965000
  003c35e8  ldrb w9,[x8, #0xe93]
  003c35ec  adrp x8,0x965000
  003c35f0  add x8,x8,#0xe48
  003c35f4  cbz w9,0x004c367c
  003c35f8  adrp x9,0x169000
  003c35fc  ldp d1,d2,[x8]
  003c3600  ldr d0,[x9, #0xf90]
  003c3604  ldp d3,d4,[x8, #0x10]
  003c3608  ldp d5,d6,[x8, #0x20]
  003c360c  mov w10,#0x53
  003c3610  eor v1.8B,v1.8B,v0.8B
  003c3614  eor v2.8B,v2.8B,v0.8B
  003c3618  ldrb w9,[x8, #0x48]
  003c361c  eor v3.8B,v3.8B,v0.8B
  003c3620  eor v4.8B,v4.8B,v0.8B
  003c3624  ldrb w11,[x8, #0x4a]
  003c3628  eor w9,w9,w10
  003c362c  ldrb w10,[x8, #0x49]
  003c3630  eor v6.8B,v6.8B,v0.8B
  003c3634  stp d1,d2,[x8]
  003c3638  eor v1.8B,v5.8B,v0.8B
  003c363c  ldp d2,d5,[x8, #0x30]
  003c3640  stp d3,d4,[x8, #0x10]
  003c3644  ldr d4,[x8, #0x40]
  003c3648  strb w9,[x8, #0x48]
  003c364c  mov w9,#0x43
  003c3650  eor w9,w10,w9
  003c3654  stp d1,d6,[x8, #0x20]
  003c3658  eor v2.8B,v2.8B,v0.8B
  003c365c  eor v3.8B,v5.8B,v0.8B
  003c3660  eor v0.8B,v4.8B,v0.8B
  003c3664  strb w9,[x8, #0x49]
  003c3668  eor w9,w11,#0xfffffffd
  003c366c  strb w9,[x8, #0x4a]
  003c3670  stp d2,d3,[x8, #0x30]
  003c3674  str d0,[x8, #0x40]
  003c3678  strb wzr,[x8, #0x4b]
  003c367c  adrp x0,0x961000
  003c3680  add x0,x0,#0xf78
  003c3684  str x8,[x0], #0x8
  003c3688  bl 0x00850a04
  003c368c  ldr x23,[sp, #0x8]
  003c3690  b 0x004c2268
  003c3694  adrp x0,0x961000
  003c3698  add x0,x0,#0xfe0
  003c369c  bl 0x008508d4
  003c36a0  cbz w0,0x004c23e0
  003c36a4  bl 0x004d44e4
  003c36a8  adrp x19,0x964000
  003c36ac  add x19,x19,#0x844
  003c36b0  mov x0,x19
  003c36b4  bl 0x004d4708
  003c36b8  adrp x0,0x961000
  003c36bc  add x0,x0,#0xfd8
  003c36c0  str x19,[x0], #0x8
  003c36c4  bl 0x00850a04
  003c36c8  ldr x23,[sp, #0x8]
  003c36cc  b 0x004c23e0
  003c36d0  adrp x0,0x961000
  003c36d4  add x0,x0,#0xff8
  003c36d8  bl 0x008508d4
  003c36dc  cbz w0,0x004c2444
  003c36e0  bl 0x004d475c
  003c36e4  adrp x19,0x964000
  003c36e8  add x19,x19,#0xcad
  003c36ec  mov x0,x19
  003c36f0  bl 0x004d49a4
  003c36f4  adrp x0,0x961000
  003c36f8  add x0,x0,#0xff0
  003c36fc  str x19,[x0], #0x8
  003c3700  bl 0x00850a04
  003c3704  ldr x23,[sp, #0x8]
  003c3708  b 0x004c2444
  003c370c  adrp x0,0x962000
  003c3710  add x0,x0,#0x10
  003c3714  bl 0x008508d4
  003c3718  cbz w0,0x004c24a8
  003c371c  bl 0x004d49e4
  003c3720  adrp x19,0x964000
  003c3724  add x19,x19,#0xe79
  003c3728  mov x0,x19
  003c372c  bl 0x004d4c3c
  003c3730  adrp x0,0x962000
  003c3734  add x0,x0,#0x8
  003c3738  str x19,[x0], #0x8
  003c373c  bl 0x00850a04
  003c3740  ldr x23,[sp, #0x8]
  003c3744  b 0x004c24a8
  003c3748  adrp x0,0x962000
  003c374c  add x0,x0,#0x70
  003c3750  bl 0x008508d4
  003c3754  cbz w0,0x004c25c8
  003c3758  bl 0x004d53e4
  003c375c  adrp x19,0x963000
  003c3760  add x19,x19,#0xec7
  003c3764  mov x0,x19
  003c3768  bl 0x004d558c
  003c376c  adrp x0,0x962000
  003c3770  add x0,x0,#0x68
  003c3774  str x19,[x0], #0x8
  003c3778  bl 0x00850a04
  003c377c  ldr x23,[sp, #0x8]
  003c3780  b 0x004c25c8
  003c3784  ldr x8,[x23, #0x28]
  003c3788  ldur x9,[x29, #-0x20]
  003c378c  cmp x8,x9
  003c3790  b.ne 0x004c3cf4
  003c3794  add x0,sp,#0x130
  003c3798  bl 0x002e4b14
  003c379c  adrp x0,0x962000
  003c37a0  add x0,x0,#0xb8
  003c37a4  bl 0x008508d4
  003c37a8  cbz w0,0x004c27e8
  003c37ac  bl 0x004d5b40
  003c37b0  adrp x19,0x964000
  003c37b4  add x19,x19,#0xa68
  003c37b8  mov x0,x19
  003c37bc  bl 0x004d5d70
  003c37c0  adrp x0,0x962000
  003c37c4  add x0,x0,#0xb0
  003c37c8  str x19,[x0], #0x8
  003c37cc  bl 0x00850a04
  003c37d0  ldr x23,[sp, #0x8]
  003c37d4  b 0x004c27e8
  003c37d8  adrp x0,0x962000
  003c37dc  add x0,x0,#0x100
  003c37e0  bl 0x008508d4
  003c37e4  cbz w0,0x004c2828
  003c37e8  bl 0x004d6400
  003c37ec  adrp x0,0x963000
  003c37f0  add x0,x0,#0xa40
  003c37f4  bl 0x004d6480
  003c37f8  adrp x8,0x962000
  003c37fc  add x8,x8,#0xf8
  003c3800  str x0,[x8], #0x8
  003c3804  mov x0,x8
  003c3808  bl 0x00850a04
  003c380c  ldr x23,[sp, #0x8]
  003c3810  b 0x004c2828
  003c3cf4  bl 0x008714c0
*/

/* ELF VA 0x003c3cf8 | FUN_004c3cf8 */

/* WARNING: Type propagation algorithm not settling */

void FUN_004c3cf8(void)

{
  ulong uVar1;
  undefined8 uVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  undefined1 *puVar6;
  int iVar7;
  void *pvVar8;
  byte *pbVar9;
  undefined8 uVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  char *__s;
  void *pvVar13;
  ulong local_158;
  void *local_150;
  void *local_148;
  undefined1 uStack_140;
  char local_13f;
  char local_13e;
  byte local_138;
  undefined1 auStack_137 [7];
  ulong local_130;
  undefined1 *local_128;
  byte local_120;
  void *local_110;
  byte local_100;
  void *local_f0;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  undefined6 local_68;
  undefined2 uStack_62;
  undefined6 uStack_60;
  long local_58;
  
  lVar5 = tpidr_el0;
                    /* catch() { ... } // from try @ 004c39f0 with catch @ 004c3d20 */
  local_58 = *(long *)(lVar5 + 0x28);
  if (((DAT_00961848 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00961848), iVar7 != 0)) {
    DAT_00964070._0_1_ = 0;
    DAT_00964070._1_1_ = 0;
    DAT_00964070._2_6_ = 0;
    DAT_00964078._0_2_ = 0;
    DAT_00964078._2_6_ = 0;
    DAT_00964080 = (void *)0x0;
    __cxa_atexit(FUN_0081b9a0,&DAT_00964070,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961848);
  }
  FUN_00444b54(&uStack_140);
  if (local_13f == '\0') {
    if (((DAT_00963240 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00963240), iVar7 != 0)) {
      FUN_004f23b4();
      FUN_004f2584(&DAT_0096428e);
      DAT_00963238 = &DAT_0096428e;
      FUN_00850a04(&DAT_00963240);
    }
    thunk_FUN_00826214(&DAT_00964070,DAT_00963238);
  }
  else {
    if (local_13e == '\0') {
      puVar12 = &DAT_00963268;
      if (((DAT_00963270 & 1) == 0) && (iVar7 = FUN_008508d4(), iVar7 != 0)) {
        FUN_004f2818();
        puVar11 = &DAT_00964312;
        FUN_004f29f0(&DAT_00964312);
        puVar12 = &DAT_00963268;
        goto LAB_004c4024;
      }
    }
    else {
      puVar12 = &DAT_00963250;
      if (((DAT_00963258 & 1) == 0) && (iVar7 = FUN_008508d4(), iVar7 != 0)) {
        FUN_004f25d0();
        puVar11 = &DAT_00964365;
        FUN_004f27b0(&DAT_00964365);
LAB_004c4024:
        *puVar12 = puVar11;
        FUN_00850a04(puVar12 + 1);
      }
    }
    __s = (char *)*puVar12;
    pvVar8 = (void *)strlen(__s);
    if ((void *)0xffffffffffffffef < pvVar8) {
      if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_158);
      }
      goto LAB_004c40a8;
    }
                    /* try { // try from 004c3dd8 to 005c3e8b has its CatchHandler @ 004c3dd8
                       catch(type#1 @ 00000000) { ... } // from try @ 004c3dd8 with catch @ 004c3dd8
                       catch(type#1 @ 00000000) { ... } // from try @ 004c3eb8 with catch @ 004c3dd8
                        */
    if (pvVar8 < (void *)0x17) {
      pvVar13 = (void *)((ulong)&local_158 | 1);
      local_158 = CONCAT71(local_158._1_7_,(char)((int)pvVar8 << 1));
      if (pvVar8 != (void *)0x0) goto LAB_004c3e1c;
    }
    else {
      uVar1 = ((ulong)pvVar8 | 0xf) + 1;
      pvVar13 = (void *)FUN_0086ab34(uVar1);
      local_158 = uVar1 | 1;
      local_150 = pvVar8;
      local_148 = pvVar13;
LAB_004c3e1c:
      memmove(pvVar13,__s,(size_t)pvVar8);
    }
    *(undefined1 *)((long)pvVar13 + (long)pvVar8) = 0;
    uVar1 = (ulong)(local_138 >> 1);
    puVar6 = auStack_137;
    if ((local_138 & 1) != 0) {
      uVar1 = local_130;
      puVar6 = local_128;
    }
    pbVar9 = (byte *)FUN_0081b7f0(&local_158,puVar6,uVar1);
    bVar3 = *pbVar9;
    uVar2 = *(undefined8 *)(pbVar9 + 8);
    pvVar8 = *(void **)(pbVar9 + 0x10);
    bVar4 = pbVar9[1];
    uVar10 = *(undefined8 *)(pbVar9 + 2);
    pbVar9[8] = 0;
    pbVar9[9] = 0;
    pbVar9[10] = 0;
    pbVar9[0xb] = 0;
    pbVar9[0xc] = 0;
    pbVar9[0xd] = 0;
    pbVar9[0xe] = 0;
    pbVar9[0xf] = 0;
    pbVar9[0x10] = 0;
    pbVar9[0x11] = 0;
    pbVar9[0x12] = 0;
    pbVar9[0x13] = 0;
    pbVar9[0x14] = 0;
    pbVar9[0x15] = 0;
    pbVar9[0x16] = 0;
    pbVar9[0x17] = 0;
    pbVar9[0] = 0;
    pbVar9[1] = 0;
    pbVar9[2] = 0;
    pbVar9[3] = 0;
    pbVar9[4] = 0;
    pbVar9[5] = 0;
    pbVar9[6] = 0;
    pbVar9[7] = 0;
    local_68 = (undefined6)uVar10;
    uStack_62 = (undefined2)uVar2;
    uStack_60 = (undefined6)((ulong)uVar2 >> 0x10);
    if (((byte)DAT_00964070 & 1) != 0) {
                    /* try { // try from 004c3e8c to 005c3e8f has its CatchHandler @ 004c3f14 */
      free(DAT_00964080);
    }
    DAT_00964070._2_6_ = local_68;
    DAT_00964078._0_2_ = uStack_62;
    DAT_00964078._2_6_ = uStack_60;
                    /* try { // try from 004c3eb0 to 005c3eb7 has its CatchHandler @ 004c3ed0 */
    DAT_00964070._0_1_ = bVar3;
    DAT_00964070._1_1_ = bVar4;
    DAT_00964080 = pvVar8;
    if ((local_158 & 1) != 0) {
                    /* try { // try from 004c3eb8 to 005c3f17 has its CatchHandler @ 004c3dd8 */
      free(local_148);
    }
  }
  pvVar13 = DAT_00964080;
  bVar3 = (byte)DAT_00964070;
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  if ((local_138 & 1) != 0) {
    free(local_128);
  }
  pvVar8 = (void *)((long)&DAT_00964070 + 1);
  if ((bVar3 & 1) != 0) {
    pvVar8 = pvVar13;
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c3e8c with catch @ 004c3f14
                        */
    return;
  }
LAB_004c40a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pvVar8);
}


/* ELF VA 0x003c40ac | FUN_004c40ac */

/* WARNING: Type propagation algorithm not settling */

void FUN_004c40ac(void)

{
  undefined1 *puVar1;
  long lVar2;
  char *pcVar3;
  byte bVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined8 *puVar14;
  void *pvVar15;
  float fVar16;
  float fVar17;
  ulong local_398;
  size_t local_390;
  void *local_388;
  ulong local_380;
  ulong uStack_378;
  void *local_370;
  ulong local_360;
  ulong uStack_358;
  void *local_350;
  undefined1 uStack_340;
  char local_33f;
  char local_33e;
  byte local_338;
  undefined1 auStack_337 [15];
  undefined1 *local_328;
  byte local_320;
  undefined1 auStack_31f [7];
  ulong local_318;
  undefined1 *local_310;
  int local_308;
  int local_304;
  byte local_300;
  undefined1 auStack_2ff [7];
  ulong local_2f8;
  undefined1 *local_2f0;
  int local_2e8;
  int local_2e0;
  undefined8 local_2d8;
  byte local_2c0;
  undefined1 auStack_2bf [7];
  ulong local_2b8;
  undefined1 *local_2b0;
  byte local_2a8;
  undefined1 auStack_2a7 [7];
  ulong local_2a0;
  undefined1 *local_298;
  ulong local_268;
  size_t local_260;
  void *local_258;
  ulong local_1a0;
  ulong uStack_198;
  void *local_190;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_00444b54(&uStack_340);
  if (local_33f == '\0') {
    if (((DAT_00963288 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00963288), iVar6 != 0)) {
      FUN_004f2a48();
      FUN_004f2c0c(&DAT_0096420f);
      DAT_00963280 = &DAT_0096420f;
      FUN_00850a04(&DAT_00963288);
    }
    FUN_00564778(DAT_00963280,0);
    if (((DAT_009632a0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009632a0), iVar6 != 0)) {
      FUN_004f2c48();
      if (DAT_009661c2 != '\0') {
        DAT_00966168 = DAT_00966168 ^ 0x27ada77def277b71;
        DAT_00966170 = DAT_00966170 ^ 0x27ada77def277b71;
        DAT_00966178 = DAT_00966178 ^ 0x27ada77def277b71;
        DAT_00966180 = DAT_00966180 ^ 0x27ada77def277b71;
        DAT_009661c2 = '\0';
        DAT_00966190 = DAT_00966190 ^ 0x27ada77def277b71;
        DAT_009661c0 = DAT_009661c0 ^ 0x71;
        DAT_00966188 = DAT_00966188 ^ 0x27ada77def277b71;
        DAT_009661c1 = DAT_009661c1 ^ 0x7b;
        DAT_009661a0 = DAT_009661a0 ^ 0x27ada77def277b71;
        DAT_00966198 = DAT_00966198 ^ 0x27ada77def277b71;
        DAT_009661a8 = DAT_009661a8 ^ 0x27ada77def277b71;
        DAT_009661b0 = DAT_009661b0 ^ 0x27ada77def277b71;
        DAT_009661b8 = DAT_009661b8 ^ 0x27ada77def277b71;
      }
      DAT_00963298 = &DAT_00966168;
      FUN_00850a04(&DAT_009632a0);
    }
    FUN_005a58f4(DAT_00963298,0);
    uVar11 = (ulong)(local_2a8 >> 1);
    if ((local_2a8 & 1) != 0) {
      uVar11 = local_2a0;
    }
    if (uVar11 != 0) {
      if (((DAT_009632b8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009632b8), iVar6 != 0)) {
        FUN_004f3038();
        FUN_004f3270(&DAT_00964be6);
        DAT_009632b0 = &DAT_00964be6;
        FUN_00850a04(&DAT_009632b8);
      }
      pcVar3 = DAT_009632b0;
      sVar8 = strlen(DAT_009632b0);
      if (0xffffffffffffffef < sVar8) {
        if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_268);
        }
        goto LAB_004c4ce0;
      }
      if (sVar8 < 0x17) {
        pvVar15 = (void *)((ulong)&local_268 | 1);
        local_268 = CONCAT71(local_268._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_004c4610;
      }
      else {
        uVar11 = (sVar8 | 0xf) + 1;
        pvVar15 = (void *)FUN_0086ab34(uVar11);
        local_268 = uVar11 | 1;
        local_260 = sVar8;
        local_258 = pvVar15;
LAB_004c4610:
        memmove(pvVar15,pcVar3,sVar8);
      }
      *(undefined1 *)((long)pvVar15 + sVar8) = 0;
      uVar11 = (ulong)(local_2a8 >> 1);
      puVar1 = auStack_2a7;
      if ((local_2a8 & 1) != 0) {
        uVar11 = local_2a0;
        puVar1 = local_298;
      }
      puVar9 = (ulong *)FUN_0081b7f0(&local_268,puVar1,uVar11);
      local_190 = (void *)puVar9[2];
      uStack_198 = puVar9[1];
      local_1a0 = *puVar9;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      if ((local_268 & 1) != 0) {
                    /* try { // try from 004c466c to 005c4673 has its CatchHandler @ 004c53b0 */
        free(local_258);
      }
                    /* try { // try from 004c4674 to 005c53b3 has its CatchHandler @ 004c45dc */
      pvVar15 = (void *)((ulong)&local_1a0 | 1);
      if ((local_1a0 & 1) != 0) {
        pvVar15 = local_190;
      }
      FUN_005649ec(pvVar15,2);
      if ((local_1a0 & 1) != 0) {
        free(local_190);
      }
    }
  }
  else {
    if (local_33e == '\0') {
      puVar14 = &DAT_009632e0;
      if (((DAT_009632e8 & 1) == 0) && (iVar6 = FUN_008508d4(), iVar6 != 0)) {
        FUN_004f34f0();
        puVar13 = &DAT_00964228;
        FUN_004f36b4(&DAT_00964228);
        puVar14 = &DAT_009632e0;
        goto LAB_004c4a9c;
      }
    }
    else {
      puVar14 = &DAT_009632c8;
      if (((DAT_009632d0 & 1) == 0) && (iVar6 = FUN_008508d4(), iVar6 != 0)) {
        FUN_004f32d4();
        puVar13 = &DAT_009642a8;
        FUN_004f34a4(&DAT_009642a8);
LAB_004c4a9c:
        *puVar14 = puVar13;
        FUN_00850a04(puVar14 + 1);
      }
    }
    uVar12 = 1;
    if (local_33e != '\0') {
      uVar12 = 2;
    }
    FUN_00564778(*puVar14,uVar12);
    if (((DAT_00963300 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00963300), iVar6 != 0)) {
      FUN_004f36f0();
      FUN_004f38d8(&DAT_009643f5);
      DAT_009632f8 = &DAT_009643f5;
      FUN_00850a04(&DAT_00963300);
    }
    puVar5 = local_328;
    bVar4 = local_338;
    puVar13 = DAT_009632f8;
    FUN_004ed0e4(&local_268,local_2d8);
    puVar1 = auStack_337;
    if ((bVar4 & 1) != 0) {
      puVar1 = puVar5;
    }
    pvVar15 = (void *)((ulong)&local_268 | 1);
    if ((local_268 & 1) != 0) {
      pvVar15 = local_258;
    }
    FUN_004c88d8(&local_1a0,0x140,0x140,puVar13,puVar1,local_2e0 + 1,pvVar15);
    if ((local_268 & 1) != 0) {
      free(local_258);
    }
    FUN_007f65b8(&local_1a0,0);
    if (local_304 == 0) {
      fVar17 = 0.0;
    }
    else {
      fVar17 = 0.33;
      if (local_2e8 != 2) {
        fVar17 = 0.0;
      }
      fVar16 = 0.66;
      if (local_2e8 != 3) {
        fVar16 = fVar17;
      }
      fVar17 = (fVar16 + (float)local_308) / (float)local_304;
    }
    if (((DAT_00963318 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00963318), iVar6 != 0)) {
      FUN_004f3930();
      FUN_004f3ac4(&DAT_00963dd6);
      DAT_00963310 = &DAT_00963dd6;
      FUN_00850a04(&DAT_00963318);
    }
    FUN_004c88d8(&local_268,200,200,DAT_00963310,local_308 + 1,local_304);
    FUN_00564c50(fVar17,&local_268);
    uVar11 = (ulong)(local_300 >> 1);
    if ((local_300 & 1) != 0) {
      uVar11 = local_2f8;
    }
    if (uVar11 != 0) {
      puVar1 = auStack_2ff;
      if ((local_300 & 1) != 0) {
        puVar1 = local_2f0;
      }
      FUN_005a58f4(puVar1,0);
    }
    if (local_33e == '\0') {
      uVar11 = (ulong)(local_2c0 >> 1);
      if ((local_2c0 & 1) != 0) {
        uVar11 = local_2b8;
      }
      if (uVar11 != 0) {
        puVar1 = auStack_2bf;
        if ((local_2c0 & 1) != 0) {
          puVar1 = local_2b0;
        }
        FUN_005a58f4(puVar1,0);
      }
    }
    else {
      if (((DAT_00963330 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00963330), iVar6 != 0)) {
        FUN_004f3b0c();
        DAT_00963328 = (char *)FUN_0033b980(&DAT_00963bb0);
        FUN_00850a04(&DAT_00963330);
      }
      pcVar3 = DAT_00963328;
      sVar8 = strlen(DAT_00963328);
      if (0xffffffffffffffef < sVar8) {
        if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_398);
        }
        goto LAB_004c4ce0;
      }
      if (sVar8 < 0x17) {
        pvVar15 = (void *)((ulong)&local_398 | 1);
        local_398 = CONCAT71(local_398._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_004c4404;
      }
      else {
        uVar11 = (sVar8 | 0xf) + 1;
        pvVar15 = (void *)FUN_0086ab34(uVar11);
        local_398 = uVar11 | 1;
        local_390 = sVar8;
        local_388 = pvVar15;
LAB_004c4404:
        memmove(pvVar15,pcVar3,sVar8);
      }
      *(undefined1 *)((long)pvVar15 + sVar8) = 0;
      uVar11 = (ulong)(local_320 >> 1);
      puVar1 = auStack_31f;
      if ((local_320 & 1) != 0) {
        uVar11 = local_318;
        puVar1 = local_310;
      }
      puVar9 = (ulong *)FUN_0081b7f0(&local_398,puVar1,uVar11);
      local_370 = (void *)puVar9[2];
      uStack_378 = puVar9[1];
      local_380 = *puVar9;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      if (((DAT_00963348 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00963348), iVar6 != 0)) {
        FUN_004f3b94();
        if (DAT_00965ee3 != '\0') {
          DAT_00965e98 = DAT_00965e98 ^ 0x474d15d969815f97;
          DAT_00965ea0 = DAT_00965ea0 ^ 0x474d15d969815f97;
          DAT_00965ea8 = DAT_00965ea8 ^ 0x474d15d969815f97;
          DAT_00965eb0 = DAT_00965eb0 ^ 0x474d15d969815f97;
          DAT_00965ee0 = DAT_00965ee0 ^ 0x97;
          DAT_00965ec0 = DAT_00965ec0 ^ 0x474d15d969815f97;
          DAT_00965eb8 = DAT_00965eb8 ^ 0x474d15d969815f97;
          DAT_00965ee1 = DAT_00965ee1 ^ 0x5f;
          DAT_00965ec8 = DAT_00965ec8 ^ 0x474d15d969815f97;
          DAT_00965ed0 = DAT_00965ed0 ^ 0x474d15d969815f97;
          DAT_00965ed8 = DAT_00965ed8 ^ 0x474d15d969815f97;
          DAT_00965ee2 = DAT_00965ee2 ^ 0x81;
          DAT_00965ee3 = '\0';
        }
        DAT_00963340 = &DAT_00965e98;
        FUN_00850a04(&DAT_00963348);
      }
      puVar9 = (ulong *)FUN_00826470(&local_380,DAT_00963340);
      local_350 = (void *)puVar9[2];
      uStack_358 = puVar9[1];
      local_360 = *puVar9;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      if ((local_380 & 1) != 0) {
        free(local_370);
      }
      if ((local_398 & 1) != 0) {
        free(local_388);
      }
      pvVar15 = (void *)((ulong)&local_360 | 1);
      if ((local_360 & 1) != 0) {
        pvVar15 = local_350;
      }
      FUN_005649ec(pvVar15,2);
      if ((local_360 & 1) != 0) {
        free(local_350);
      }
    }
    fVar17 = (float)FUN_007c8878();
    lVar10 = FUN_007b568c();
    iVar6 = (int)((fVar17 + *(float *)(lVar10 + 0x4c) * -2.0) / 3.0);
    if (local_33e == '\0') {
      if (((DAT_00963378 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00963378), iVar7 != 0)) {
        FUN_004f4160();
        FUN_004f431c(&DAT_00964130);
        DAT_00963370 = &DAT_00964130;
        FUN_00850a04(&DAT_00963378);
      }
      uVar11 = FUN_0056402c(iVar6,0,DAT_00963370,0);
      if ((uVar11 & 1) != 0) {
        FUN_00443140();
      }
    }
    else {
      if (((DAT_00963360 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00963360), iVar7 != 0)) {
        FUN_004f3f00();
        FUN_004f4118(&DAT_009647f4);
        DAT_00963358 = &DAT_009647f4;
        FUN_00850a04(&DAT_00963360);
      }
      uVar11 = FUN_0056402c(iVar6,0,DAT_00963358,1);
      if ((uVar11 & 1) != 0) {
        FUN_004433fc();
      }
    }
    FUN_007cd9d4(0,0xbf800000);
    if (((DAT_00963390 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00963390), iVar7 != 0)) {
      FUN_004f438c();
      FUN_004f45cc(&DAT_00964c5d);
      DAT_00963388 = &DAT_00964c5d;
      FUN_00850a04(&DAT_00963390);
    }
    uVar11 = FUN_0056402c(iVar6,0,DAT_00963388,0);
    if ((uVar11 & 1) != 0) {
      FUN_00443d60();
    }
    FUN_007cd9d4(0,0xbf800000);
    if (((DAT_009633a8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009633a8), iVar7 != 0)) {
      FUN_004f4644();
      FUN_004f483c(&DAT_00964524);
      DAT_009633a0 = &DAT_00964524;
      FUN_00850a04(&DAT_009633a8);
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c4674 with catch @ 004c45dc
                        */
    uVar11 = FUN_0056402c(iVar6,0,DAT_009633a0,3);
    if ((uVar11 & 1) != 0) {
      FUN_00442e60(0);
    }
  }
  if ((local_2a8 & 1) != 0) {
    free(local_298);
  }
  if ((local_2c0 & 1) != 0) {
    free(local_2b0);
  }
  if ((local_300 & 1) != 0) {
    free(local_2f0);
  }
  if ((local_320 & 1) != 0) {
    free(local_310);
  }
  if ((local_338 & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    free(local_328);
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
LAB_004c4ce0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003c4ce4 | FUN_004c4ce4 */

void FUN_004c4ce4(void)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  undefined8 uVar4;
  byte *pbVar5;
  int iVar6;
  ulong uVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  uint local_11c;
  uint local_118 [6];
  byte local_100;
  void *local_f0;
  byte *local_d0;
  byte *local_c8;
  byte local_98;
  void *local_88;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_00444eb0(local_118);
  if (((DAT_00961850 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00961850), iVar6 != 0)) {
    DAT_00964088 = FUN_004c4f88();
    DAT_00964090 = FUN_004c5024();
    DAT_00964098 = FUN_004c50c0();
    FUN_00850a04(&DAT_00961850);
  }
  local_11c = local_118[0];
  if (((DAT_00963408 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00963408), iVar6 != 0)) {
    FUN_004f4e18();
    DAT_00963400 = FUN_004f4e98(&DAT_00963a80);
    FUN_00850a04(&DAT_00963408);
  }
  uVar4 = DAT_00963400;
  fVar8 = (float)thunk_FUN_007cb2b8();
  uVar9 = FUN_007c8878();
  fVar10 = 48.0;
  if (48.0 < fVar8 + fVar8) {
    fVar10 = fVar8 + fVar8;
  }
  uVar7 = FUN_005b0240(uVar9,fVar10,uVar4,&DAT_00964088,3,&local_11c,0);
  if ((uVar7 & 1) != 0) {
    local_118[0] = local_11c;
    FUN_00445060(local_118);
  }
  if (((DAT_00961858 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00961858), iVar6 != 0)) {
    DAT_009640a0 = FUN_004c515c();
    DAT_009640a8 = FUN_004c5248();
    DAT_009640b0 = FUN_004c533c();
    FUN_00850a04(&DAT_00961858);
  }
  uVar1 = local_11c;
  if (1 < (int)local_11c) {
    uVar1 = 2;
  }
  FUN_005a58f4((&DAT_009640a0)[uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)],0);
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  pbVar5 = local_d0;
  if (local_d0 != (byte *)0x0) {
    while (pbVar3 = local_c8, pbVar3 != pbVar5) {
      local_c8 = pbVar3 + -0x18;
      if ((*local_c8 & 1) != 0) {
        free(*(void **)(pbVar3 + -8));
      }
    }
    local_c8 = pbVar5;
    free(local_d0);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x003c4f88 | FUN_004c4f88 */

undefined * FUN_004c4f88(void)

{
  int iVar1;
  
  if (((DAT_009633c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009633c0), iVar1 != 0)) {
    FUN_004f48b4();
    FUN_004f4a60(&DAT_00963f45);
    DAT_009633b8 = &DAT_00963f45;
    FUN_00850a04(&DAT_009633c0);
    return DAT_009633b8;
  }
  return DAT_009633b8;
}


/* ELF VA 0x003c5024 | FUN_004c5024 */

undefined8 FUN_004c5024(void)

{
  int iVar1;
  
  if (((DAT_009633d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009633d8), iVar1 != 0)) {
    FUN_004f4ab0();
    DAT_009633d0 = FUN_004f4b24(&DAT_00963ce0);
    FUN_00850a04(&DAT_009633d8);
    return DAT_009633d0;
  }
  return DAT_009633d0;
}


/* ELF VA 0x003c50c0 | FUN_004c50c0 */

undefined * FUN_004c50c0(void)

{
  int iVar1;
  
  if (((DAT_009633f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009633f0), iVar1 != 0)) {
    FUN_004f4b9c();
    FUN_004f4d9c(&DAT_00964688);
    DAT_009633e8 = &DAT_00964688;
    FUN_00850a04(&DAT_009633f0);
    return DAT_009633e8;
  }
  return DAT_009633e8;
}


/* ELF VA 0x003c515c | FUN_004c515c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004c515c(void)

{
  int iVar1;
  
  if (((DAT_00963420 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963420), iVar1 != 0)) {
    FUN_004f4efc();
    if (DAT_00966995 != '\0') {
      _DAT_00966920 = _DAT_00966920 ^ 0x77c1bb3355f10fe9;
      uRam0000000000966928 = uRam0000000000966928 ^ 0x77c1bb3355f10fe9;
      _DAT_00966930 = _DAT_00966930 ^ 0x77c1bb3355f10fe9;
      uRam0000000000966938 = uRam0000000000966938 ^ 0x77c1bb3355f10fe9;
      _DAT_00966940 = _DAT_00966940 ^ 0x77c1bb3355f10fe9;
      uRam0000000000966948 = uRam0000000000966948 ^ 0x77c1bb3355f10fe9;
      _DAT_00966950 = _DAT_00966950 ^ 0x77c1bb3355f10fe9;
      uRam0000000000966958 = uRam0000000000966958 ^ 0x77c1bb3355f10fe9;
      DAT_00966995 = '\0';
      uRam0000000000966968 = uRam0000000000966968 ^ 0x77c1bb3355f10fe9;
      _DAT_00966970 = _DAT_00966970 ^ 0x77c1bb3355f10fe9;
      uRam0000000000966978 = uRam0000000000966978 ^ 0x77c1bb3355f10fe9;
      DAT_0096698d._7_1_ = DAT_0096698d._7_1_ ^ 0x33;
      _DAT_00966980 = _DAT_00966980 ^ 0x77c1bb3355f10fe9;
      uRam0000000000966988 = uRam0000000000966988 ^ 0x77c1bb3355f10fe9;
      DAT_0096698d._3_4_ = DAT_0096698d._3_4_ ^ 0x55f10fe9;
      _DAT_00966960 = _DAT_00966960 ^ 0x77c1bb3355f10fe9;
    }
    DAT_00963418 = &DAT_00966920;
    FUN_00850a04(&DAT_00963420);
    return DAT_00963418;
  }
  return DAT_00963418;
}


/* ELF VA 0x003c5248 | FUN_004c5248 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004c5248(void)

{
  int iVar1;
  
  if (((DAT_00963438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963438), iVar1 != 0)) {
    FUN_004f4fbc();
    if (DAT_00966b22 != '\0') {
      DAT_00966b22 = '\0';
      _DAT_00966aa0 = _DAT_00966aa0 ^ 0x6fd76d51f7579d5d;
      uRam0000000000966aa8 = uRam0000000000966aa8 ^ 0x6fd76d51f7579d5d;
      _DAT_00966ab0 = _DAT_00966ab0 ^ 0x6fd76d51f7579d5d;
      uRam0000000000966ab8 = uRam0000000000966ab8 ^ 0x6fd76d51f7579d5d;
      _DAT_00966ae0 = _DAT_00966ae0 ^ 0x6fd76d51f7579d5d;
      uRam0000000000966ae8 = uRam0000000000966ae8 ^ 0x6fd76d51f7579d5d;
      DAT_00966b20._0_1_ = (byte)DAT_00966b20 ^ 0x5d;
      DAT_00966b20._1_1_ = DAT_00966b20._1_1_ ^ 0x9d;
      _DAT_00966af0 = _DAT_00966af0 ^ 0x6fd76d51f7579d5d;
      uRam0000000000966af8 = uRam0000000000966af8 ^ 0x6fd76d51f7579d5d;
      _DAT_00966ac0 = _DAT_00966ac0 ^ 0x6fd76d51f7579d5d;
      uRam0000000000966ac8 = uRam0000000000966ac8 ^ 0x6fd76d51f7579d5d;
      _DAT_00966ad0 = _DAT_00966ad0 ^ 0x6fd76d51f7579d5d;
      uRam0000000000966ad8 = uRam0000000000966ad8 ^ 0x6fd76d51f7579d5d;
      _DAT_00966b00 = _DAT_00966b00 ^ 0x6fd76d51f7579d5d;
      uRam0000000000966b08 = uRam0000000000966b08 ^ 0x6fd76d51f7579d5d;
      _DAT_00966b10 = _DAT_00966b10 ^ 0x6fd76d51f7579d5d;
      uRam0000000000966b18 = uRam0000000000966b18 ^ 0x6fd76d51f7579d5d;
    }
    DAT_00963430 = &DAT_00966aa0;
    FUN_00850a04(&DAT_00963438);
    return DAT_00963430;
  }
  return DAT_00963430;
}


/* ELF VA 0x003c533c | FUN_004c533c */

undefined8 * FUN_004c533c(void)

{
  int iVar1;
  
  if (((DAT_00963450 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963450), iVar1 != 0)) {
    FUN_004f507c();
    if (DAT_00966e07 != '\0') {
      DAT_00966d68 = DAT_00966d68 ^ 0xbd41894d63bf231d;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c466c with catch @ 004c53b0
                        */
      DAT_00966d70 = DAT_00966d70 ^ 0xbd41894d63bf231d;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c5458 with catch @ 004c53b4
                        */
      DAT_00966d78 = DAT_00966d78 ^ 0xbd41894d63bf231d;
      DAT_00966d80 = DAT_00966d80 ^ 0xbd41894d63bf231d;
      DAT_00966d90 = DAT_00966d90 ^ 0xbd41894d63bf231d;
      DAT_00966e00 = DAT_00966e00 ^ 0x1d;
      DAT_00966d88 = DAT_00966d88 ^ 0xbd41894d63bf231d;
      DAT_00966da0 = DAT_00966da0 ^ 0xbd41894d63bf231d;
      DAT_00966d98 = DAT_00966d98 ^ 0xbd41894d63bf231d;
      DAT_00966e01 = DAT_00966e01 ^ 0x23;
      DAT_00966e02 = DAT_00966e02 ^ 0xbf;
      DAT_00966da8 = DAT_00966da8 ^ 0xbd41894d63bf231d;
      DAT_00966db0 = DAT_00966db0 ^ 0xbd41894d63bf231d;
      DAT_00966db8 = DAT_00966db8 ^ 0xbd41894d63bf231d;
      DAT_00966dc0 = DAT_00966dc0 ^ 0xbd41894d63bf231d;
      DAT_00966e03 = DAT_00966e03 ^ 99;
      DAT_00966dc8 = DAT_00966dc8 ^ 0xbd41894d63bf231d;
      DAT_00966dd0 = DAT_00966dd0 ^ 0xbd41894d63bf231d;
                    /* try { // try from 004c5450 to 005c5457 has its CatchHandler @ 004c59d8 */
      DAT_00966e04 = DAT_00966e04 ^ 0x4d;
                    /* try { // try from 004c5458 to 005c59db has its CatchHandler @ 004c53b4 */
      DAT_00966dd8 = DAT_00966dd8 ^ 0xbd41894d63bf231d;
      DAT_00966e07 = '\0';
      DAT_00966de0 = DAT_00966de0 ^ 0xbd41894d63bf231d;
      DAT_00966e05 = DAT_00966e05 ^ 0x89;
      DAT_00966e06 = DAT_00966e06 ^ 0x41;
      DAT_00966de8 = DAT_00966de8 ^ 0xbd41894d63bf231d;
      DAT_00966df0 = DAT_00966df0 ^ 0xbd41894d63bf231d;
      DAT_00966df8 = DAT_00966df8 ^ 0xbd41894d63bf231d;
    }
    DAT_00963448 = &DAT_00966d68;
    FUN_00850a04(&DAT_00963450);
    return DAT_00963448;
  }
  return DAT_00963448;
}


/* ELF VA 0x003c54cc | FUN_004c54cc */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c54cc(void)

{
  ulong uVar1;
  void *pvVar2;
  byte *pbVar3;
  long lVar4;
  ulong *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  void *__dest;
  undefined1 *__dest_00;
  ulong *puVar18;
  byte bVar19;
  ulong uVar20;
  ulong *puVar21;
  long lVar22;
  ulong uVar23;
  void *pvVar24;
  ulong local_188;
  ulong local_180;
  void *local_178;
  ulong local_170;
  ulong uStack_168;
  undefined1 *local_160;
  ulong local_158;
  ulong local_150;
  void *local_148;
  undefined1 auStack_140 [8];
  byte local_138;
  byte local_137;
  byte local_136 [2];
  undefined1 auStack_134 [4];
  uint local_130;
  byte local_128 [16];
  void *local_118;
  byte local_10c [4];
  undefined1 auStack_108 [4];
  uint local_104;
  byte local_100 [8];
  ulong *local_f8;
  ulong *local_f0;
  ulong *local_e8;
  byte local_e0 [4];
  uint local_dc;
  byte local_d8;
  byte local_d7;
  byte local_d6 [14];
  undefined1 auStack_c8 [8];
  byte local_c0;
  void *local_b0;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  FUN_00444eb0(auStack_140);
  if (((DAT_00963468 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963468), iVar15 != 0)) {
    FUN_004f5148();
                    /* try { // try from 004c6174 to 005c617b has its CatchHandler @ 004c6c5c */
    FUN_004f5340(&DAT_00964543);
    DAT_00963460 = &DAT_00964543;
    FUN_00850a04(&DAT_00963468);
  }
  puVar6 = DAT_00963460;
  FUN_005a543c();
  uVar9 = FUN_005a5f10(puVar6,&DAT_0016d0d6,&local_138,0,0,0,0);
  if ((uVar9 & 1) != 0) {
    local_138 = local_138 ^ 1;
  }
  FUN_007cae1c(local_138 == 0);
  if (((DAT_00963480 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963480), iVar15 != 0)) {
    FUN_004f53b4();
    DAT_00963478 = FUN_004f5498(&DAT_00963d66);
    FUN_00850a04(&DAT_00963480);
  }
  thunk_FUN_005af19c(DAT_00963478,0);
  if (((DAT_00963498 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963498), iVar15 != 0)) {
    FUN_004f5578();
    if (DAT_00965d02 != '\0') {
      DAT_00965d02 = '\0';
      _DAT_00965cc0 = _DAT_00965cc0 ^ 0xb7bb27fbff197b3b;
      uRam0000000000965cc8 = uRam0000000000965cc8 ^ 0xb7bb27fbff197b3b;
      _DAT_00965cd0 = _DAT_00965cd0 ^ 0xb7bb27fbff197b3b;
      uRam0000000000965cd8 = uRam0000000000965cd8 ^ 0xb7bb27fbff197b3b;
                    /* try { // try from 004c6224 to 005c6237 has its CatchHandler @ 004c6ba0 */
      DAT_00965d00 = DAT_00965d00 ^ 0x3b;
      DAT_00965d01 = DAT_00965d01 ^ 0x7b;
      _DAT_00965ce0 = _DAT_00965ce0 ^ 0xb7bb27fbff197b3b;
      uRam0000000000965ce8 = uRam0000000000965ce8 ^ 0xb7bb27fbff197b3b;
                    /* try { // try from 004c6238 to 005c624f has its CatchHandler @ 004c6b9c */
      _DAT_00965cf0 = _DAT_00965cf0 ^ 0xb7bb27fbff197b3b;
      uRam0000000000965cf8 = uRam0000000000965cf8 ^ 0xb7bb27fbff197b3b;
    }
                    /* try { // try from 004c6250 to 005c62b3 has its CatchHandler @ 004c5dc8 */
    DAT_00963490 = &DAT_00965cc0;
    FUN_00850a04(&DAT_00963498);
  }
  puVar6 = DAT_00963490;
  FUN_005a543c();
  uVar10 = FUN_005a5f10(puVar6,&DAT_001713dc,&local_137,0,0,0,0);
  if ((uVar10 & 1) != 0) {
    local_137 = local_137 ^ 1;
  }
  if (((DAT_009634b0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009634b0), iVar15 != 0)) {
    FUN_004f58a0();
    if (DAT_0096513c != '\0') {
      DAT_00965110 = DAT_00965110 ^ 0x3925634b61d32b5d;
      DAT_00965118 = DAT_00965118 ^ 0x3925634b61d32b5d;
      DAT_00965138 = DAT_00965138 ^ 0x5d;
                    /* try { // try from 004c62b4 to 005c62cb has its CatchHandler @ 004c6b98 */
      DAT_00965139 = DAT_00965139 ^ 0x2b;
      DAT_0096513c = '\0';
                    /* try { // try from 004c62cc to 005c62d3 has its CatchHandler @ 004c6c04 */
      DAT_00965120 = DAT_00965120 ^ 0x3925634b61d32b5d;
      DAT_00965128 = DAT_00965128 ^ 0x3925634b61d32b5d;
      DAT_00965130 = DAT_00965130 ^ 0x3925634b61d32b5d;
      DAT_0096513a = DAT_0096513a ^ 0xd3;
      DAT_0096513b = DAT_0096513b ^ 0x61;
                    /* try { // try from 004c62f4 to 005c630f has its CatchHandler @ 004c6c10 */
    }
    DAT_009634a8 = &DAT_00965110;
    FUN_00850a04(&DAT_009634b0);
  }
  puVar7 = DAT_009634a8;
  FUN_005a543c();
  uVar11 = FUN_005a5f10(puVar7,&DAT_00170378,&local_d7,0,0,0,0);
  if ((uVar11 & 1) != 0) {
    local_d7 = local_d7 ^ 1;
  }
  if (((DAT_009634c8 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009634c8), iVar15 != 0)) {
    FUN_004f5b08();
    if (DAT_00965c35 != '\0') {
                    /* try { // try from 004c6354 to 005c6367 has its CatchHandler @ 004c6bd8 */
      DAT_00965c35 = '\0';
      DAT_00965c30 = DAT_00965c30 ^ 7;
      DAT_00965bf8 = DAT_00965bf8 ^ 0xc569794dd3719907;
      DAT_00965c00 = DAT_00965c00 ^ 0xc569794dd3719907;
                    /* try { // try from 004c6368 to 005c637f has its CatchHandler @ 004c6bc0 */
      DAT_00965c08 = DAT_00965c08 ^ 0xc569794dd3719907;
      DAT_00965c10 = DAT_00965c10 ^ 0xc569794dd3719907;
      DAT_00965c31 = DAT_00965c31 ^ 0x99;
                    /* try { // try from 004c6380 to 005c63e3 has its CatchHandler @ 004c5dc8 */
      DAT_00965c32 = DAT_00965c32 ^ 0x71;
      DAT_00965c18 = DAT_00965c18 ^ 0xc569794dd3719907;
      DAT_00965c20 = DAT_00965c20 ^ 0xc569794dd3719907;
      DAT_00965c28 = DAT_00965c28 ^ 0xc569794dd3719907;
      DAT_00965c33 = DAT_00965c33 ^ 0xd3;
      DAT_00965c34 = DAT_00965c34 ^ 0x4d;
    }
    DAT_009634c0 = &DAT_00965bf8;
    FUN_00850a04(&DAT_009634c8);
  }
  puVar7 = DAT_009634c0;
  FUN_005a543c();
  uVar12 = FUN_005a5f10(puVar7,&DAT_0016efa4,local_d6,0,0,0,0);
  if ((uVar12 & 1) != 0) {
    local_d6[0] = local_d6[0] ^ 1;
  }
                    /* try { // try from 004c63e4 to 005c63fb has its CatchHandler @ 004c6ba4 */
  if (((DAT_009634e0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009634e0), iVar15 != 0)) {
    FUN_004f5e04();
                    /* try { // try from 004c63fc to 005c6403 has its CatchHandler @ 004c6c08 */
    if (DAT_00965c75 != '\0') {
      DAT_00965c75 = '\0';
                    /* try { // try from 004c6424 to 005c643f has its CatchHandler @ 004c6c14 */
      DAT_00965c38 = DAT_00965c38 ^ 0x3f8f27231ddda983;
      DAT_00965c40 = DAT_00965c40 ^ 0x3f8f27231ddda983;
      DAT_00965c70 = DAT_00965c70 ^ 0x83;
      DAT_00965c48 = DAT_00965c48 ^ 0x3f8f27231ddda983;
      DAT_00965c71 = DAT_00965c71 ^ 0xa9;
      DAT_00965c50 = DAT_00965c50 ^ 0x3f8f27231ddda983;
      DAT_00965c72 = DAT_00965c72 ^ 0xdd;
      DAT_00965c58 = DAT_00965c58 ^ 0x3f8f27231ddda983;
      DAT_00965c60 = DAT_00965c60 ^ 0x3f8f27231ddda983;
      DAT_00965c68 = DAT_00965c68 ^ 0x3f8f27231ddda983;
      DAT_00965c73 = DAT_00965c73 ^ 0x1d;
                    /* try { // try from 004c6484 to 005c6497 has its CatchHandler @ 004c6b94 */
      DAT_00965c74 = DAT_00965c74 ^ 0x23;
    }
                    /* try { // try from 004c6498 to 005c64af has its CatchHandler @ 004c6b90 */
    DAT_009634d8 = &DAT_00965c38;
    FUN_00850a04(&DAT_009634e0);
  }
  puVar7 = DAT_009634d8;
  FUN_005a543c();
  uVar13 = FUN_005a5f10(puVar7,&DAT_00175b20,&local_d8,0,0,0,0);
  if ((uVar13 & 1) != 0) {
    local_d8 = local_d8 ^ 1;
  }
  if (((DAT_009634f8 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009634f8), iVar15 != 0)) {
    FUN_004f6100();
    DAT_009634f0 = FUN_004f61e4(&DAT_00963d78);
    FUN_00850a04(&DAT_009634f8);
  }
  thunk_FUN_005af19c(DAT_009634f0,0);
  if (((DAT_00963510 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963510), iVar15 != 0)) {
    FUN_004f62c4();
    FUN_004f6504(&DAT_00964c85);
                    /* try { // try from 004c6508 to 005c650f has its CatchHandler @ 004c6c00 */
    DAT_00963508 = &DAT_00964c85;
    FUN_00850a04(&DAT_00963510);
  }
  puVar6 = DAT_00963508;
  FUN_005a543c();
  uVar14 = FUN_005a5f10(puVar6,&DAT_0016d560,local_136,0,0,0,0);
  if ((uVar14 & 1) != 0) {
    local_136[0] = local_136[0] ^ 1;
  }
  uVar14 = uVar10 | uVar9 | uVar11 | uVar12 | uVar13 | uVar14;
  if (local_136[0] == 0) {
    uVar14 = uVar14 & 1;
  }
  else {
    if (((DAT_00963528 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963528), iVar15 != 0)) {
      FUN_004f657c();
      FUN_004f67cc(&DAT_00964e4f);
                    /* try { // try from 004c6864 to 005c686f has its CatchHandler @ 004c6acc */
      DAT_00963520 = &DAT_00964e4f;
      FUN_00850a04(&DAT_00963528);
    }
    FUN_005a5954(DAT_00963520,0);
    if (((DAT_00963540 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963540), iVar15 != 0)) {
                    /* try { // try from 004c6880 to 005c688f has its CatchHandler @ 004c6ac8 */
      FUN_004f681c();
      DAT_00963538 = FUN_004f6898(&DAT_00961840);
                    /* try { // try from 004c6890 to 005c68a3 has its CatchHandler @ 004c6ac4 */
      FUN_00850a04(&DAT_00963540);
                    /* try { // try from 004c68a4 to 005c68bb has its CatchHandler @ 004c6ac0 */
    }
    uVar9 = FUN_00802378(DAT_00963538,auStack_134,5,0x5a,&DAT_00173ede,0x80);
    if (((DAT_00963558 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963558), iVar15 != 0)) {
      FUN_004f68e8();
                    /* try { // try from 004c68bc to 005c68d3 has its CatchHandler @ 004c6abc */
      FUN_004f6a9c(&DAT_00964013);
      DAT_00963550 = &DAT_00964013;
      FUN_00850a04(&DAT_00963558);
    }
    FUN_005a5954(DAT_00963550,0);
    uVar10 = local_130;
                    /* try { // try from 004c68e0 to 005c68eb has its CatchHandler @ 004c6ab8 */
    if (((DAT_00963570 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963570), iVar15 != 0)) {
      FUN_004f6afc();
                    /* try { // try from 004c68fc to 005c690b has its CatchHandler @ 004c6ab4 */
      DAT_00963568 = FUN_004f6b8c(&DAT_00963c30);
                    /* try { // try from 004c690c to 005c691f has its CatchHandler @ 004c6ab0 */
      FUN_00850a04(&DAT_00963570);
    }
    uVar8 = DAT_00963568;
                    /* try { // try from 004c6920 to 005c6937 has its CatchHandler @ 004c6aac */
    if (((DAT_00963580 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963580), iVar15 != 0)) {
      DAT_00964148 = FUN_004f6bfc();
      DAT_00964150 = FUN_004f6c98();
                    /* try { // try from 004c6938 to 005c694f has its CatchHandler @ 004c6aa8 */
      DAT_00964158 = FUN_004f6d34();
      FUN_00850a04(&DAT_00963580);
                    /* try { // try from 004c6954 to 005c695f has its CatchHandler @ 004c6aa4 */
    }
    if (1 < (int)uVar10) {
      uVar10 = 2;
    }
    local_158 = CONCAT44(local_158._4_4_,uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU));
    FUN_007b40bc(0xbf800000);
    uVar16 = FUN_007f987c(uVar8,&local_158,&DAT_00964148,3,0xffffffff);
    if ((uVar16 & 1) == 0) {
      uVar14 = uVar14 | uVar9;
    }
    else {
      uVar14 = 1;
      local_130 = (uint)local_158;
    }
    if (((DAT_009635d8 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009635d8), iVar15 != 0)) {
      FUN_004f7374();
                    /* try { // try from 004c6970 to 005c697f has its CatchHandler @ 004c6aa0 */
      if (DAT_00965fe0 != '\0') {
                    /* try { // try from 004c6980 to 005c6997 has its CatchHandler @ 004c6a9c */
        DAT_00965fe0 = '\0';
                    /* try { // try from 004c6998 to 005c69af has its CatchHandler @ 004c6a78 */
        _DAT_00965f90 = _DAT_00965f90 ^ 0xfdc37537b945a781;
        uRam0000000000965f98 = uRam0000000000965f98 ^ 0xfdc37537b945a781;
        _DAT_00965fa0 = _DAT_00965fa0 ^ 0xfdc37537b945a781;
        uRam0000000000965fa8 = uRam0000000000965fa8 ^ 0xfdc37537b945a781;
        _DAT_00965fb0 = _DAT_00965fb0 ^ 0xfdc37537b945a781;
        uRam0000000000965fb8 = uRam0000000000965fb8 ^ 0xfdc37537b945a781;
        _DAT_00965fc0 = _DAT_00965fc0 ^ 0xfdc37537b945a781;
        uRam0000000000965fc8 = uRam0000000000965fc8 ^ 0xfdc37537b945a781;
        _DAT_00965fd0 = _DAT_00965fd0 ^ 0xfdc37537b945a781;
        uRam0000000000965fd8 = uRam0000000000965fd8 ^ 0xfdc37537b945a781;
      }
      DAT_009635d0 = &DAT_00965f90;
      FUN_00850a04(&DAT_009635d8);
    }
    FUN_005a5954(DAT_009635d0,0);
    if (((DAT_009635f0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009635f0), iVar15 != 0)) {
      FUN_004f7874();
      DAT_009635e8 = FUN_004f78f4(&DAT_009635f8);
                    /* try { // try from 004c69ec to 005c69f3 has its CatchHandler @ 004c6bf8 */
      FUN_00850a04(&DAT_009635f0);
    }
    uVar9 = FUN_004c70dc(DAT_009635e8,local_128,0x3c,0);
    uVar14 = uVar14 | uVar9;
  }
  if (((DAT_00963610 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963610), iVar15 != 0)) {
    FUN_004f7964();
                    /* try { // try from 004c6530 to 005c654b has its CatchHandler @ 004c6c0c */
    FUN_004f7b28(&DAT_00964241);
    DAT_00963608 = &DAT_00964241;
    FUN_00850a04(&DAT_00963610);
  }
  thunk_FUN_005af19c(DAT_00963608,0);
  if (((DAT_00963628 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963628), iVar15 != 0)) {
    FUN_004f7b64();
    if (DAT_0096504b != '\0') {
                    /* try { // try from 004c657c to 005c6587 has its CatchHandler @ 004c6b88 */
      DAT_0096504b = '\0';
                    /* try { // try from 004c6598 to 005c65a7 has its CatchHandler @ 004c6b84 */
      DAT_00965020 = DAT_00965020 ^ 0x85cb8b77bfa965ad;
      DAT_00965028 = DAT_00965028 ^ 0x85cb8b77bfa965ad;
      DAT_00965048 = DAT_00965048 ^ 0xad;
                    /* try { // try from 004c65a8 to 005c65bb has its CatchHandler @ 004c6b80 */
      DAT_00965030 = DAT_00965030 ^ 0x85cb8b77bfa965ad;
                    /* try { // try from 004c65bc to 005c65d3 has its CatchHandler @ 004c6b7c */
      DAT_00965038 = DAT_00965038 ^ 0x85cb8b77bfa965ad;
      DAT_00965049 = DAT_00965049 ^ 0x65;
      DAT_00965040 = DAT_00965040 ^ 0x85cb8b77bfa965ad;
                    /* try { // try from 004c65d4 to 005c65eb has its CatchHandler @ 004c6b64 */
      DAT_0096504a = DAT_0096504a ^ 0xa9;
    }
    DAT_00963620 = &DAT_00965020;
    FUN_00850a04(&DAT_00963628);
  }
  puVar7 = DAT_00963620;
  FUN_005a543c();
  uVar9 = FUN_005a5f10(puVar7,&DAT_001756b7,local_10c,0,0,0,0);
  if ((uVar9 & 1) != 0) {
    local_10c[0] = local_10c[0] ^ 1;
  }
  uVar14 = uVar14 | uVar9;
  if (local_10c[0] != 0) {
                    /* try { // try from 004c6a04 to 005c6a0b has its CatchHandler @ 004c6bf0 */
                    /* try { // try from 004c6a0c to 005c6a5f has its CatchHandler @ 004c5dc8 */
    if (((DAT_00963640 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963640), iVar15 != 0)) {
      FUN_004f7dc4();
      FUN_004f7ff0(&DAT_009649d1);
      DAT_00963638 = &DAT_009649d1;
      FUN_00850a04(&DAT_00963640);
    }
    FUN_005a5954(DAT_00963638,0);
    if (((DAT_00963658 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963658), iVar15 != 0)) {
      FUN_004f8038();
      DAT_00963650 = FUN_004f80c0(&DAT_00963af0);
                    /* try { // try from 004c6a60 to 005c6a77 has its CatchHandler @ 004c6b8c */
      FUN_00850a04(&DAT_00963658);
    }
    uVar10 = FUN_0080230c(0x40000000,0x42700000,DAT_00963650,auStack_108,&DAT_00175b24,0x80);
    uVar9 = local_104;
                    /* catch() { ... } // from try @ 004c6998 with catch @ 004c6a78
                       try { // try from 004c6a78 to 005c6c7f has its CatchHandler @ 004c5dc8 */
    if (((DAT_00963670 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963670), iVar15 != 0)) {
      FUN_004f8114();
      FUN_004f82c8(&DAT_0096402a);
                    /* catch() { ... } // from try @ 004c6980 with catch @ 004c6a9c */
                    /* catch() { ... } // from try @ 004c6970 with catch @ 004c6aa0 */
      DAT_00963668 = &DAT_0096402a;
                    /* catch() { ... } // from try @ 004c6954 with catch @ 004c6aa4 */
      FUN_00850a04(&DAT_00963670);
                    /* catch() { ... } // from try @ 004c6938 with catch @ 004c6aa8 */
    }
    FUN_005a5954(DAT_00963668,0);
                    /* catch() { ... } // from try @ 004c6920 with catch @ 004c6aac */
                    /* catch() { ... } // from try @ 004c690c with catch @ 004c6ab0 */
                    /* catch() { ... } // from try @ 004c68fc with catch @ 004c6ab4 */
                    /* catch() { ... } // from try @ 004c68e0 with catch @ 004c6ab8 */
    if (((DAT_00963688 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963688), iVar15 != 0)) {
                    /* catch() { ... } // from try @ 004c68bc with catch @ 004c6abc */
      FUN_004f832c();
                    /* catch() { ... } // from try @ 004c68a4 with catch @ 004c6ac0 */
                    /* catch() { ... } // from try @ 004c6890 with catch @ 004c6ac4 */
                    /* catch() { ... } // from try @ 004c6880 with catch @ 004c6ac8 */
                    /* catch() { ... } // from try @ 004c6864 with catch @ 004c6acc */
      FUN_004f84cc(&DAT_00963e74);
                    /* catch() { ... } // from try @ 004c6804 with catch @ 004c6ad0 */
      DAT_00963680 = &DAT_00963e74;
      FUN_00850a04(&DAT_00963688);
    }
    puVar6 = DAT_00963680;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c5450 with catch @ 004c59d8
                        */
    if (((DAT_00963580 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963580), iVar15 != 0)) {
                    /* catch() { ... } // from try @ 004c67f0 with catch @ 004c6af4 */
      DAT_00964148 = FUN_004f6bfc();
      DAT_00964150 = FUN_004f6c98();
                    /* catch() { ... } // from try @ 004c67d8 with catch @ 004c6b0c */
      DAT_00964158 = FUN_004f6d34();
                    /* catch() { ... } // from try @ 004c67c4 with catch @ 004c6b20 */
      FUN_00850a04(&DAT_00963580);
                    /* catch() { ... } // from try @ 004c67b8 with catch @ 004c6b24 */
    }
    if (1 < (int)uVar9) {
      uVar9 = 2;
    }
    local_158 = CONCAT44(local_158._4_4_,uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU));
    FUN_007b40bc(0xbf800000);
    uVar16 = FUN_007f987c(puVar6,&local_158,&DAT_00964148,3,0xffffffff);
    if ((uVar16 & 1) == 0) {
      uVar14 = uVar14 | uVar10;
    }
    else {
      uVar14 = 1;
      local_104 = (uint)local_158;
    }
  }
                    /* try { // try from 004c65f8 to 005c6603 has its CatchHandler @ 004c6b60 */
  if (((DAT_009636a0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009636a0), iVar15 != 0)) {
    FUN_004f8520();
                    /* try { // try from 004c6614 to 005c6623 has its CatchHandler @ 004c6b5c */
    DAT_00963698 = FUN_004f85a0(&DAT_009636a8);
                    /* try { // try from 004c6624 to 005c6637 has its CatchHandler @ 004c6b58 */
    FUN_00850a04(&DAT_009636a0);
  }
  thunk_FUN_005af19c(DAT_00963698,0);
                    /* try { // try from 004c6638 to 005c664f has its CatchHandler @ 004c6b50 */
  if (((DAT_009636c0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009636c0), iVar15 != 0)) {
    FUN_004f860c();
                    /* try { // try from 004c6650 to 005c6667 has its CatchHandler @ 004c6b48 */
    if (DAT_0096537f != '\0') {
                    /* try { // try from 004c6674 to 005c667f has its CatchHandler @ 004c6b54 */
      DAT_00965378 = DAT_00965378 ^ 0xbb;
      DAT_00965350 = DAT_00965350 ^ 0x37f9d3f5e77995bb;
      DAT_00965358 = DAT_00965358 ^ 0x37f9d3f5e77995bb;
      DAT_00965379 = DAT_00965379 ^ 0x95;
                    /* try { // try from 004c6690 to 005c669f has its CatchHandler @ 004c6b4c */
      DAT_0096537a = DAT_0096537a ^ 0x79;
                    /* try { // try from 004c66a0 to 005c66b3 has its CatchHandler @ 004c6b44 */
      DAT_0096537b = DAT_0096537b ^ 0xe7;
                    /* try { // try from 004c66b4 to 005c66cb has its CatchHandler @ 004c6b40 */
      DAT_00965360 = DAT_00965360 ^ 0x37f9d3f5e77995bb;
      DAT_0096537c = DAT_0096537c ^ 0xf5;
      DAT_00965368 = DAT_00965368 ^ 0x37f9d3f5e77995bb;
      DAT_00965370 = DAT_00965370 ^ 0x37f9d3f5e77995bb;
                    /* try { // try from 004c66cc to 005c66e3 has its CatchHandler @ 004c6b3c */
      DAT_0096537d = DAT_0096537d ^ 0xd3;
      DAT_0096537f = '\0';
      DAT_0096537e = DAT_0096537e ^ 0xf9;
                    /* try { // try from 004c66f0 to 005c66fb has its CatchHandler @ 004c6b38 */
    }
    DAT_009636b8 = &DAT_00965350;
    FUN_00850a04(&DAT_009636c0);
  }
  puVar7 = DAT_009636b8;
  FUN_005a543c();
  uVar9 = FUN_005a5f10(puVar7,&DAT_00170d8d,local_100,0,0,0,0);
  if ((uVar9 & 1) != 0) {
    local_100[0] = local_100[0] ^ 1;
  }
  uVar14 = uVar14 | uVar9;
  if (local_100[0] == 0) goto LAB_004c5fbc;
                    /* catch() { ... } // from try @ 004c6748 with catch @ 004c6b28 */
                    /* catch() { ... } // from try @ 004c6730 with catch @ 004c6b2c */
                    /* catch() { ... } // from try @ 004c671c with catch @ 004c6b30 */
                    /* catch() { ... } // from try @ 004c670c with catch @ 004c6b34 */
  if (((DAT_009636d8 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009636d8), iVar15 != 0)) {
                    /* catch() { ... } // from try @ 004c66f0 with catch @ 004c6b38 */
    FUN_004f888c();
                    /* catch() { ... } // from try @ 004c66cc with catch @ 004c6b3c */
                    /* catch() { ... } // from try @ 004c66b4 with catch @ 004c6b40 */
                    /* catch() { ... } // from try @ 004c66a0 with catch @ 004c6b44 */
                    /* catch() { ... } // from try @ 004c6650 with catch @ 004c6b48 */
                    /* catch() { ... } // from try @ 004c6690 with catch @ 004c6b4c */
    if (DAT_009655b2 != '\0') {
                    /* catch() { ... } // from try @ 004c6638 with catch @ 004c6b50 */
                    /* catch() { ... } // from try @ 004c6674 with catch @ 004c6b54 */
                    /* catch() { ... } // from try @ 004c6624 with catch @ 004c6b58 */
                    /* catch() { ... } // from try @ 004c6614 with catch @ 004c6b5c */
                    /* catch() { ... } // from try @ 004c65f8 with catch @ 004c6b60 */
                    /* catch() { ... } // from try @ 004c65d4 with catch @ 004c6b64 */
      DAT_009655b2 = '\0';
      DAT_009655b0 = DAT_009655b0 ^ 0xc5;
      DAT_009655b1 = DAT_009655b1 ^ 0xf;
                    /* catch() { ... } // from try @ 004c65bc with catch @ 004c6b7c */
                    /* catch() { ... } // from try @ 004c65a8 with catch @ 004c6b80 */
                    /* catch() { ... } // from try @ 004c6598 with catch @ 004c6b84 */
      _DAT_00965580 = _DAT_00965580 ^ 0xa18fa53773110fc5;
      uRam0000000000965588 = uRam0000000000965588 ^ 0xa18fa53773110fc5;
                    /* catch() { ... } // from try @ 004c657c with catch @ 004c6b88 */
      _DAT_00965590 = _DAT_00965590 ^ 0xa18fa53773110fc5;
      uRam0000000000965598 = uRam0000000000965598 ^ 0xa18fa53773110fc5;
                    /* catch() { ... } // from try @ 004c6a60 with catch @ 004c6b8c */
                    /* catch() { ... } // from try @ 004c6498 with catch @ 004c6b90 */
      _DAT_009655a0 = _DAT_009655a0 ^ 0xa18fa53773110fc5;
      uRam00000000009655a8 = uRam00000000009655a8 ^ 0xa18fa53773110fc5;
                    /* catch() { ... } // from try @ 004c6484 with catch @ 004c6b94 */
                    /* catch() { ... } // from try @ 004c62b4 with catch @ 004c6b98 */
                    /* catch() { ... } // from try @ 004c6238 with catch @ 004c6b9c */
                    /* catch() { ... } // from try @ 004c6224 with catch @ 004c6ba0 */
    }
                    /* catch() { ... } // from try @ 004c63e4 with catch @ 004c6ba4 */
    DAT_009636d0 = &DAT_00965580;
    FUN_00850a04(&DAT_009636d8);
  }
  puVar6 = DAT_009636d0;
  FUN_005a543c();
  uVar9 = FUN_005a5f10(puVar6,&DAT_00170943,local_e0,0,0,0,0);
  if ((uVar9 & 1) != 0) {
    local_e0[0] = local_e0[0] ^ 1;
  }
  local_158 = 0;
  local_150 = 0;
  local_148 = (void *)0x0;
  if (local_f0 != local_f8) {
    uVar16 = local_f8[1];
    pbVar3 = (byte *)local_f8[2];
    if (((byte)*local_f8 & 1) == 0) {
      pbVar3 = (byte *)((long)local_f8 + 1);
      uVar16 = (ulong)(byte)((byte)*local_f8 >> 1);
    }
    FUN_0081b7f0(&local_158,pbVar3,uVar16);
    if (1 < (ulong)(((long)local_f0 - (long)local_f8 >> 3) * -0x5555555555555555)) {
      lVar22 = 0;
      uVar16 = 1;
      do {
        FUN_00826470(&local_158,&DAT_0016eeee);
        bVar19 = *(byte *)((long)local_f8 + lVar22 + 0x18);
        uVar23 = (ulong)(bVar19 >> 1);
        pbVar3 = (byte *)((long)local_f8 + lVar22 + 0x19);
        if ((bVar19 & 1) != 0) {
          uVar23 = *(ulong *)((long)local_f8 + lVar22 + 0x20);
          pbVar3 = *(byte **)((long)local_f8 + lVar22 + 0x28);
        }
        FUN_0081b7f0(&local_158,pbVar3,uVar23);
        uVar16 = uVar16 + 1;
        lVar22 = lVar22 + 0x18;
      } while (uVar16 < (ulong)(((long)local_f0 - (long)local_f8 >> 3) * -0x5555555555555555));
    }
  }
                    /* catch() { ... } // from try @ 004c6368 with catch @ 004c6bc0 */
  if (((DAT_009636f0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009636f0), iVar15 != 0)) {
    FUN_004f8b30();
                    /* catch() { ... } // from try @ 004c6354 with catch @ 004c6bd8 */
    if (DAT_00965774 != '\0') {
      DAT_00965774 = '\0';
                    /* catch() { ... } // from try @ 004c6a04 with catch @ 004c6bf0 */
                    /* catch() { ... } // from try @ 004c6144 with catch @ 004c6bf4 */
                    /* catch() { ... } // from try @ 004c69ec with catch @ 004c6bf8 */
                    /* catch() { ... } // from try @ 004c610c with catch @ 004c6bfc */
                    /* catch() { ... } // from try @ 004c6508 with catch @ 004c6c00 */
                    /* catch() { ... } // from try @ 004c62cc with catch @ 004c6c04 */
                    /* catch() { ... } // from try @ 004c63fc with catch @ 004c6c08 */
                    /* catch() { ... } // from try @ 004c6530 with catch @ 004c6c0c */
      _DAT_00965740 = _DAT_00965740 ^ 0xbd9d2bff15df8f13;
      uRam0000000000965748 = uRam0000000000965748 ^ 0xbd9d2bff15df8f13;
                    /* catch() { ... } // from try @ 004c62f4 with catch @ 004c6c10 */
      _DAT_00965750 = _DAT_00965750 ^ 0xbd9d2bff15df8f13;
      uRam0000000000965758 = uRam0000000000965758 ^ 0xbd9d2bff15df8f13;
                    /* catch() { ... } // from try @ 004c6424 with catch @ 004c6c14 */
      _DAT_00965760 = _DAT_00965760 ^ 0xbd9d2bff15df8f13;
      uRam0000000000965768 = uRam0000000000965768 ^ 0xbd9d2bff15df8f13;
      DAT_00965770 = DAT_00965770 ^ 0x15df8f13;
    }
    DAT_009636e8 = &DAT_00965740;
    FUN_00850a04(&DAT_009636f0);
  }
  FUN_005a5954(DAT_009636e8,0);
  if (((DAT_00963708 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963708), iVar15 != 0)) {
                    /* catch() { ... } // from try @ 004c5ef0 with catch @ 004c6c54 */
    FUN_004f8de8();
                    /* catch() { ... } // from try @ 004c5fb8 with catch @ 004c6c58 */
                    /* catch() { ... } // from try @ 004c5e40 with catch @ 004c6c5c
                       catch() { ... } // from try @ 004c5f04 with catch @ 004c6c5c
                       catch() { ... } // from try @ 004c601c with catch @ 004c6c5c
                       catch() { ... } // from try @ 004c6174 with catch @ 004c6c5c */
    DAT_00963700 = FUN_004f8e64(&DAT_009638b0);
    FUN_00850a04(&DAT_00963708);
  }
  uVar16 = FUN_004c70dc(DAT_00963700,&local_158,0xfa,1);
  puVar18 = local_f8;
  if ((uVar16 & 1) != 0) {
    while (puVar21 = local_f0, puVar21 != puVar18) {
      local_f0 = puVar21 + -3;
      if ((*local_f0 & 1) != 0) {
        free((void *)puVar21[-1]);
      }
    }
    uVar16 = 0;
    pvVar24 = (void *)((ulong)&local_188 | 1);
    local_f0 = puVar18;
LAB_004c5ca4:
    uVar17 = FUN_00825c04(&local_158,0x2c,uVar16);
    uVar23 = local_158 >> 1 & 0x7f;
    if ((local_158 & 1) != 0) {
      uVar23 = local_150;
    }
    uVar1 = uVar23;
    if (uVar17 != 0xffffffffffffffff) {
      uVar1 = uVar17;
    }
    if (uVar23 < uVar16) {
      if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(&local_188);
      }
    }
    else {
      pvVar2 = (void *)((ulong)&local_158 | 1);
      if ((local_158 & 1) != 0) {
        pvVar2 = local_148;
      }
      uVar17 = uVar23 - uVar16;
      if (uVar1 - uVar16 <= uVar23 - uVar16) {
        uVar17 = uVar1 - uVar16;
      }
      if (uVar17 < 0xfffffffffffffff0) {
        if (uVar17 < 0x17) {
          local_188 = CONCAT71(local_188._1_7_,(char)((int)uVar17 << 1));
          __dest = pvVar24;
          if (uVar17 != 0) goto LAB_004c5d38;
        }
        else {
          uVar23 = (uVar17 | 0xf) + 1;
          __dest = (void *)FUN_0086ab34(uVar23);
          local_188 = uVar23 | 1;
          local_180 = uVar17;
          local_178 = __dest;
LAB_004c5d38:
          memmove(__dest,(void *)((long)pvVar2 + uVar16),uVar17);
        }
        *(undefined1 *)((long)__dest + uVar17) = 0;
        uVar16 = local_188 >> 1 & 0x7f;
        pvVar2 = pvVar24;
        if ((local_188 & 1) != 0) {
          uVar16 = local_180;
          pvVar2 = local_178;
        }
        if (uVar16 == 0) {
          uVar20 = 0;
          uVar17 = 0;
        }
        else {
          uVar23 = 0;
          do {
            uVar17 = uVar16;
            uVar20 = uVar16;
            if (0x20 < *(byte *)((long)pvVar2 + uVar23) ||
                (1L << ((ulong)*(byte *)((long)pvVar2 + uVar23) & 0x3f) & 0x100002600U) == 0)
            goto joined_r0x004c5dac;
            uVar23 = uVar23 + 1;
          } while (uVar16 != uVar23);
        }
        goto LAB_004c5df0;
      }
                    /* try { // try from 004c610c to 005c6113 has its CatchHandler @ 004c6bfc */
      if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_188);
      }
    }
    goto LAB_004c70d8;
  }
  uVar14 = uVar14 | uVar9;
LAB_004c5f1c:
  uVar9 = local_dc;
                    /* catch() { ... } // from try @ 004c6d28 with catch @ 004c6c80 */
  if (((DAT_00963720 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963720), iVar15 != 0)) {
    FUN_004f8e98();
    FUN_004f904c(&DAT_00964041);
    DAT_00963718 = &DAT_00964041;
    FUN_00850a04(&DAT_00963720);
  }
  FUN_005a5954(DAT_00963718,0);
  if (((DAT_00963738 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963738), iVar15 != 0)) {
    FUN_004f90ac();
    DAT_00963730 = FUN_004f913c(&DAT_00963c40);
                    /* try { // try from 004c6ce4 to 005c6ceb has its CatchHandler @ 004c6d2c */
    FUN_00850a04(&DAT_00963738);
  }
  uVar8 = DAT_00963730;
                    /* try { // try from 004c6d0c to 005c6d27 has its CatchHandler @ 004c6d30 */
  if (((DAT_00963580 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963580), iVar15 != 0)) {
    DAT_00964148 = FUN_004f6bfc();
    DAT_00964150 = FUN_004f6c98();
                    /* try { // try from 004c6d28 to 005c6d5f has its CatchHandler @ 004c6c80 */
                    /* catch() { ... } // from try @ 004c6ce4 with catch @ 004c6d2c */
    DAT_00964158 = FUN_004f6d34();
                    /* catch() { ... } // from try @ 004c6d0c with catch @ 004c6d30 */
    FUN_00850a04(&DAT_00963580);
  }
  if (1 < (int)uVar9) {
    uVar9 = 2;
  }
  local_170 = CONCAT44(local_170._4_4_,uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU));
  FUN_007b40bc(0xbf800000);
  uVar16 = FUN_007f987c(uVar8,&local_170,&DAT_00964148,3,0xffffffff);
  if ((uVar16 & 1) != 0) {
    uVar14 = 1;
    local_dc = (uint)local_170;
  }
  if ((local_158 & 1) != 0) {
                    /* try { // try from 004c5fb8 to 005c6003 has its CatchHandler @ 004c6c58 */
    free(local_148);
  }
LAB_004c5fbc:
  FUN_007caee8();
                    /* try { // try from 004c670c to 005c671b has its CatchHandler @ 004c6b34 */
  if (((DAT_00963750 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963750), iVar15 != 0)) {
    FUN_004f91ac();
                    /* try { // try from 004c671c to 005c672f has its CatchHandler @ 004c6b30 */
    DAT_00963748 = FUN_004f9220(&DAT_00963cf0);
                    /* try { // try from 004c6730 to 005c6747 has its CatchHandler @ 004c6b2c */
    FUN_00850a04(&DAT_00963750);
  }
  thunk_FUN_005af19c(DAT_00963748,0);
                    /* try { // try from 004c6748 to 005c675f has its CatchHandler @ 004c6b28 */
  if (((DAT_00963768 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963768), iVar15 != 0)) {
    FUN_004f92a0();
    if (DAT_009666b7 != '\0') {
      DAT_009666b7 = '\0';
      _DAT_00966650 = _DAT_00966650 ^ 0x8133e9299dcfc5c5;
      uRam0000000000966658 = uRam0000000000966658 ^ 0x8133e9299dcfc5c5;
      _DAT_00966660 = _DAT_00966660 ^ 0x8133e9299dcfc5c5;
      uRam0000000000966668 = uRam0000000000966668 ^ 0x8133e9299dcfc5c5;
      DAT_009666af._5_1_ = DAT_009666af._5_1_ ^ 0x29;
      DAT_009666af._1_4_ = DAT_009666af._1_4_ ^ 0x9dcfc5c5;
                    /* try { // try from 004c67b8 to 005c67c3 has its CatchHandler @ 004c6b24 */
      _DAT_00966670 = _DAT_00966670 ^ 0x8133e9299dcfc5c5;
      uRam0000000000966678 = uRam0000000000966678 ^ 0x8133e9299dcfc5c5;
                    /* try { // try from 004c67c4 to 005c67cf has its CatchHandler @ 004c6b20 */
      _DAT_00966680 = _DAT_00966680 ^ 0x8133e9299dcfc5c5;
      uRam0000000000966688 = uRam0000000000966688 ^ 0x8133e9299dcfc5c5;
      _DAT_00966690 = _DAT_00966690 ^ 0x8133e9299dcfc5c5;
      uRam0000000000966698 = uRam0000000000966698 ^ 0x8133e9299dcfc5c5;
      _DAT_009666a0 = _DAT_009666a0 ^ 0x8133e9299dcfc5c5;
      uRam00000000009666a8 = uRam00000000009666a8 ^ 0x8133e9299dcfc5c5;
      DAT_009666af._6_1_ = DAT_009666af._6_1_ ^ 0xe9;
                    /* try { // try from 004c67d8 to 005c67ef has its CatchHandler @ 004c6b0c */
      DAT_009666af._7_1_ = DAT_009666af._7_1_ ^ 0x33;
    }
                    /* try { // try from 004c67f0 to 005c6803 has its CatchHandler @ 004c6af4 */
    DAT_00963760 = &DAT_00966650;
    FUN_00850a04(&DAT_00963768);
  }
  FUN_005a5954(DAT_00963760,0);
                    /* try { // try from 004c6804 to 005c681b has its CatchHandler @ 004c6ad0 */
  if (((DAT_00963780 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00963780), iVar15 != 0)) {
    FUN_004f9354();
    DAT_00963778 = FUN_004f93c8(&DAT_00963d00);
    FUN_00850a04(&DAT_00963780);
  }
                    /* try { // try from 004c601c to 005c60c7 has its CatchHandler @ 004c6c5c */
  uVar9 = FUN_00802378(DAT_00963778,auStack_c8,500,5000,&DAT_00173ede,0x80);
  if (((uVar14 | uVar9) & 1) != 0) {
    FUN_00445060(auStack_140);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  puVar18 = local_f8;
  puVar21 = local_f0;
  if (local_f8 != (ulong *)0x0) {
    while (puVar5 = puVar21, puVar5 != puVar18) {
      puVar21 = puVar5 + -3;
      if ((*puVar21 & 1) != 0) {
        free((void *)puVar5[-1]);
      }
    }
    local_f0 = puVar18;
    free(local_f8);
  }
  if ((local_128[0] & 1) != 0) {
    free(local_118);
  }
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
LAB_004c70d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
joined_r0x004c5dac:
                    /* catch() { ... } // from try @ 004c6250 with catch @ 004c5dc8
                       catch() { ... } // from try @ 004c6380 with catch @ 004c5dc8
                       catch() { ... } // from try @ 004c6a0c with catch @ 004c5dc8
                       catch() { ... } // from try @ 004c6a78 with catch @ 004c5dc8 */
  while ((uVar23 < uVar17 &&
         (bVar19 = *(byte *)((long)pvVar2 + (uVar17 - 1)), uVar20 = uVar17,
         bVar19 < 0x21 && (1L << ((ulong)bVar19 & 0x3f) & 0x100002600U) != 0))) {
    uVar17 = uVar17 - 1;
    uVar20 = uVar23;
  }
  uVar17 = uVar23;
  if (uVar16 < uVar23) {
                    /* try { // try from 004c6144 to 005c614b has its CatchHandler @ 004c6bf4 */
    if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a88("string_view::substr");
    }
    goto LAB_004c70d8;
  }
LAB_004c5df0:
  uVar23 = uVar16 - uVar17;
  if (uVar20 - uVar17 <= uVar16 - uVar17) {
    uVar23 = uVar20 - uVar17;
  }
  if (0xffffffffffffffef < uVar23) {
    if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_170);
    }
    goto LAB_004c70d8;
  }
  if (uVar23 < 0x17) {
    local_170 = CONCAT71(local_170._1_7_,(char)((int)uVar23 << 1));
    __dest_00 = (undefined1 *)((ulong)&local_170 | 1);
    if (uVar23 == 0) {
      *(undefined1 *)((ulong)&local_170 | 1) = 0;
      goto joined_r0x004c5ecc;
    }
  }
  else {
    uVar16 = (uVar23 | 0xf) + 1;
    __dest_00 = (undefined1 *)FUN_0086ab34(uVar16);
    local_170 = uVar16 | 1;
    uStack_168 = uVar23;
    local_160 = __dest_00;
  }
  memmove(__dest_00,(void *)((long)pvVar2 + uVar17),uVar23);
  __dest_00[uVar23] = 0;
joined_r0x004c5ecc:
  if ((local_188 & 1) != 0) {
    free(local_178);
  }
  puVar18 = local_f0;
  bVar19 = (byte)local_170 & 1;
                    /* try { // try from 004c5e40 to 005c5ebb has its CatchHandler @ 004c6c5c */
  uVar16 = (ulong)((byte)local_170 >> 1);
  if ((local_170 & 1) != 0) {
    uVar16 = uStack_168;
  }
  if ((uVar16 != 0) &&
     ((ulong)(((long)local_f0 - (long)local_f8 >> 3) * -0x5555555555555555) < 0x18)) {
    if (local_f0 < local_e8) {
      if ((local_170 & 1) == 0) {
        puVar18 = local_f0 + 3;
        local_f0[2] = (ulong)local_160;
        local_f0[1] = uStack_168;
        *local_f0 = local_170;
      }
      else {
                    /* try { // try from 004c5ef0 to 005c5eff has its CatchHandler @ 004c6c54 */
        FUN_002f188c(local_f0,local_160);
        puVar18 = puVar18 + 3;
      }
    }
    else {
      puVar18 = (ulong *)FUN_0031d63c(&local_f8,&local_170);
    }
    bVar19 = (byte)local_170 & 1;
    local_f0 = puVar18;
  }
                    /* try { // try from 004c5f04 to 005c5f93 has its CatchHandler @ 004c6c5c */
  if (bVar19 != 0) {
    free(local_160);
  }
  uVar16 = uVar1 + 1;
  uVar23 = local_158 >> 1 & 0x7f;
  if ((local_158 & 1) != 0) {
    uVar23 = local_150;
  }
  if (uVar23 < uVar16) goto LAB_004c5f14;
  goto LAB_004c5ca4;
LAB_004c5f14:
  uVar14 = 1;
  goto LAB_004c5f1c;
}


/* ELF VA 0x003c70dc | FUN_004c70dc */

void FUN_004c70dc(char *param_1,ulong *param_2,ulong param_3,uint param_4)

{
  void *__s2;
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  size_t sVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong local_80;
  ulong uStack_78;
  undefined1 *local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 004c6efc with catch @ 004c7100 */
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
                    /* catch() { ... } // from try @ 004c6ec0 with catch @ 004c7118 */
                    /* catch() { ... } // from try @ 004c7004 with catch @ 004c711c */
  sVar9 = strlen(param_1);
  puVar11 = DAT_00964060;
                    /* catch() { ... } // from try @ 004c70bc with catch @ 004c7120 */
                    /* catch() { ... } // from try @ 004c6e6c with catch @ 004c7124 */
  if (0xffffffffffffffef < sVar9) {
    if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_80);
    }
    goto LAB_004c75c4;
  }
                    /* catch() { ... } // from try @ 004c6e84 with catch @ 004c7128 */
                    /* catch() { ... } // from try @ 004c6f98 with catch @ 004c7130 */
                    /* catch() { ... } // from try @ 004c7050 with catch @ 004c7134 */
  if (sVar9 < 0x17) {
                    /* catch() { ... } // from try @ 004c6ddc with catch @ 004c7138 */
    puVar15 = (undefined1 *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar9 << 1));
    if (sVar9 != 0) goto LAB_004c7240;
                    /* catch() { ... } // from try @ 004c6f24 with catch @ 004c714c */
                    /* catch() { ... } // from try @ 004c6f4c with catch @ 004c7150 */
    *puVar15 = 0;
    if (puVar11 == (undefined8 *)0x0) goto LAB_004c7268;
LAB_004c7164:
    uVar18 = local_80;
    puVar15 = (undefined1 *)((ulong)&local_80 | 1);
    uVar17 = local_80 >> 1 & 0x7f;
    if ((local_80 & 1) != 0) {
      puVar15 = local_70;
      uVar17 = uStack_78;
    }
    do {
      while( true ) {
        puVar19 = puVar11;
        __s2 = (void *)((long)puVar19 + 0x21);
        uVar1 = (ulong)(*(byte *)(puVar19 + 4) >> 1);
        if ((*(byte *)(puVar19 + 4) & 1) != 0) {
          __s2 = (void *)puVar19[6];
          uVar1 = puVar19[5];
        }
        sVar9 = uVar1;
        if (uVar17 <= uVar1) {
          sVar9 = uVar17;
        }
        iVar8 = memcmp(puVar15,__s2,sVar9);
        bVar7 = uVar17 < uVar1;
        if (iVar8 != 0) {
          bVar7 = iVar8 < 0;
        }
        if (bVar7) break;
        iVar8 = memcmp(__s2,puVar15,sVar9);
        bVar7 = uVar1 < uVar17;
        if (iVar8 != 0) {
          bVar7 = iVar8 < 0;
        }
        if (!bVar7) goto joined_r0x004c73c4;
                    /* try { // try from 004c7218 to 005c72fb has its CatchHandler @ 004c8040 */
        puVar11 = (undefined8 *)puVar19[1];
        if ((undefined8 *)puVar19[1] == (undefined8 *)0x0) {
          puVar16 = puVar19 + 1;
          goto LAB_004c7270;
        }
      }
                    /* catch() { ... } // from try @ 004c7634 with catch @ 004c7190
                       catch() { ... } // from try @ 004c7764 with catch @ 004c7190
                       catch() { ... } // from try @ 004c7df0 with catch @ 004c7190
                       catch() { ... } // from try @ 004c7e5c with catch @ 004c7190 */
      puVar11 = (undefined8 *)*puVar19;
      puVar16 = puVar19;
    } while ((undefined8 *)*puVar19 != (undefined8 *)0x0);
  }
  else {
    puVar15 = (undefined1 *)FUN_0086ab34((sVar9 | 0xf) + 1);
    local_80 = (sVar9 | 0xf) + 2;
    uStack_78 = sVar9;
    local_70 = puVar15;
LAB_004c7240:
    memcpy(puVar15,param_1,sVar9);
    puVar11 = DAT_00964060;
    puVar15[sVar9] = 0;
    if (puVar11 != (undefined8 *)0x0) goto LAB_004c7164;
LAB_004c7268:
    puVar16 = &DAT_00964060;
    puVar19 = &DAT_00964060;
  }
LAB_004c7270:
  puVar10 = (undefined8 *)FUN_0086ab34(0x160);
  puVar15 = local_70;
  uVar17 = uStack_78;
  uStack_78 = 0;
  local_70 = (undefined1 *)0x0;
  puVar10[5] = uVar17;
  puVar10[4] = local_80;
  puVar10[6] = puVar15;
  local_80 = 0;
  puVar10[0x2b] = 0;
  puVar10[0x22] = 0;
  puVar10[0x21] = 0;
  puVar10[0x24] = 0;
  puVar10[0x23] = 0;
  puVar10[8] = 0;
  puVar10[7] = 0;
  puVar10[10] = 0;
  puVar10[9] = 0;
  puVar10[0xc] = 0;
  puVar10[0xb] = 0;
  puVar10[0xe] = 0;
  puVar10[0xd] = 0;
  puVar10[0x10] = 0;
  puVar10[0xf] = 0;
  puVar10[0x12] = 0;
  puVar10[0x11] = 0;
  puVar10[0x14] = 0;
  puVar10[0x13] = 0;
  puVar10[0x16] = 0;
  puVar10[0x15] = 0;
  puVar10[0x18] = 0;
  puVar10[0x17] = 0;
  puVar10[0x1a] = 0;
  puVar10[0x19] = 0;
  puVar10[0x1c] = 0;
  puVar10[0x1b] = 0;
  puVar10[0x1e] = 0;
  puVar10[0x1d] = 0;
  puVar10[0x20] = 0;
  puVar10[0x1f] = 0;
  puVar10[0x26] = 0;
  puVar10[0x25] = 0;
  puVar10[0x28] = 0;
  puVar10[0x27] = 0;
  puVar10[0x2a] = 0;
  puVar10[0x29] = 0;
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = puVar19;
  *puVar16 = puVar10;
  puVar11 = puVar10;
  if ((long *)*DAT_00964058 != (long *)0x0) {
    puVar11 = (undefined8 *)*puVar16;
    DAT_00964058 = (long *)*DAT_00964058;
  }
  FUN_003232f4(DAT_00964060,puVar11);
  DAT_00964068 = DAT_00964068 + 1;
  puVar19 = puVar10;
  uVar18 = local_80;
joined_r0x004c73c4:
  if ((uVar18 & 1) != 0) {
                    /* try { // try from 004c7330 to 005c733b has its CatchHandler @ 004c8038 */
    free(local_70);
  }
  bVar3 = (byte)*param_2;
                    /* try { // try from 004c7340 to 005c73bf has its CatchHandler @ 004c8040 */
  if (*(char *)(puVar19 + 0x2b) == '\0') {
    uVar17 = param_2[1];
    uVar18 = (ulong)(bVar3 >> 1);
LAB_004c73d8:
    pbVar14 = (byte *)param_2[2];
                    /* try { // try from 004c73e4 to 005c740b has its CatchHandler @ 004c803c */
    if ((bVar3 & 1) == 0) {
      pbVar14 = (byte *)((long)param_2 + 1);
      uVar17 = uVar18;
    }
    FUN_004f7708(&local_80,pbVar14,uVar17);
    puVar15 = (undefined1 *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      puVar15 = local_70;
    }
    FUN_004c88d8(puVar19 + 7,0x104,0x104,&DAT_001719b1,puVar15);
    FUN_00826250(puVar19 + 0x28,param_2);
    *(undefined1 *)(puVar19 + 0x2b) = 1;
    if ((local_80 & 1) != 0) {
                    /* try { // try from 004c7440 to 005c74ab has its CatchHandler @ 004c8040 */
      free(local_70);
    }
  }
  else {
    bVar4 = *(byte *)(puVar19 + 0x28);
    uVar18 = (ulong)(bVar3 >> 1);
    uVar17 = param_2[1];
    uVar12 = (ulong)(bVar4 >> 1);
    uVar1 = uVar12;
    if ((bVar4 & 1) != 0) {
      uVar1 = puVar19[0x29];
    }
    uVar2 = uVar18;
    if ((bVar3 & 1) != 0) {
      uVar2 = uVar17;
    }
    if (uVar1 != uVar2) goto LAB_004c73d8;
    pbVar14 = (byte *)param_2[2];
    if ((bVar3 & 1) == 0) {
      pbVar14 = (byte *)((long)param_2 + 1);
    }
    if ((bVar4 & 1) == 0) {
      if (1 < bVar4) {
        pbVar13 = (byte *)((long)puVar19 + 0x141);
        do {
          if (*pbVar13 != *pbVar14) goto LAB_004c73d8;
          uVar12 = uVar12 - 1;
          pbVar13 = pbVar13 + 1;
          pbVar14 = pbVar14 + 1;
        } while (uVar12 != 0);
      }
    }
    else {
      iVar8 = memcmp((void *)puVar19[0x2a],pbVar14,puVar19[0x29]);
      if (iVar8 != 0) goto LAB_004c73d8;
    }
  }
  FUN_007b40bc(0xbf800000);
  if (0x102 < param_3) {
    param_3 = 0x103;
  }
  if (DAT_0095ffc8 == (char *)0x0) {
    uVar17 = FUN_00804fa4(param_1,puVar19 + 7,param_3 + 1,0,0,0);
    sVar9 = 0;
    if ((uVar17 & 1) != 0) goto LAB_004c74f8;
  }
  else {
    cVar5 = *DAT_0095ffc8;
    uVar17 = FUN_0064bb88(DAT_0095ffc8,param_1,puVar19 + 7,param_3 + 1,0);
    if (((cVar5 == '\0') && (*DAT_0095ffc8 != '\0')) && ((param_4 & 1) != 0)) {
                    /* try { // try from 004c74ec to 005c74f3 has its CatchHandler @ 004c7fe0 */
      FUN_0064c028(DAT_0095ffc8);
    }
    if ((uVar17 & 1) == 0) {
      sVar9 = 0;
      if (*(long *)(lVar6 + 0x28) == local_68) {
        return;
      }
      goto LAB_004c75c4;
    }
LAB_004c74f8:
    sVar9 = strlen((char *)(puVar19 + 7));
    FUN_00461460(&local_80,puVar19 + 7,sVar9);
    if ((*param_2 & 1) != 0) {
      free((void *)param_2[2]);
    }
                    /* try { // try from 004c7524 to 005c752b has its CatchHandler @ 004c7fd8 */
    param_2[1] = uStack_78;
    *param_2 = local_80;
    param_2[2] = (ulong)local_70;
    FUN_00826250(puVar19 + 0x28,param_2);
    sVar9 = 1;
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* try { // try from 004c7554 to 005c755b has its CatchHandler @ 004c8040 */
    return;
  }
LAB_004c75c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(sVar9);
}


/* ELF VA 0x003c75c8 | FUN_004c75c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c75c8(void)

{
  long lVar1;
  float fVar2;
  byte *pbVar3;
  undefined *puVar4;
  undefined8 uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  undefined8 uVar12;
  undefined1 auStack_118 [24];
  byte local_100;
  void *local_f0;
  byte *local_d0;
  byte *local_c8;
  byte local_a8;
  byte local_a7;
  byte local_a6 [2];
  undefined1 auStack_a4 [12];
  byte local_98;
  void *local_88;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00444eb0(auStack_118);
                    /* try { // try from 004c7608 to 005c761b has its CatchHandler @ 004c7f84 */
  if (((DAT_00963798 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00963798), iVar10 != 0)) {
    FUN_004f9444();
                    /* try { // try from 004c7868 to 005c787b has its CatchHandler @ 004c7f78 */
    FUN_004f963c(&DAT_00964562);
                    /* try { // try from 004c787c to 005c7893 has its CatchHandler @ 004c7f74 */
    DAT_00963790 = &DAT_00964562;
    FUN_00850a04(&DAT_00963798);
  }
  puVar4 = DAT_00963790;
  FUN_005a543c();
                    /* try { // try from 004c761c to 005c7633 has its CatchHandler @ 004c7f80 */
                    /* try { // try from 004c7634 to 005c7697 has its CatchHandler @ 004c7190 */
  uVar7 = FUN_005a5f10(puVar4,&DAT_00173579,&local_a8,0,0,0,0);
  if ((uVar7 & 1) != 0) {
    local_a8 = local_a8 ^ 1;
  }
  if (((DAT_009637b0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_009637b0), iVar10 != 0)) {
    FUN_004f96b0();
    if (DAT_009654b1 != '\0') {
      DAT_009654b1 = '\0';
      _DAT_00965480 = _DAT_00965480 ^ 0x93f9d3b5437b19cb;
      uRam0000000000965488 = uRam0000000000965488 ^ 0x93f9d3b5437b19cb;
      _DAT_00965490 = _DAT_00965490 ^ 0x93f9d3b5437b19cb;
      uRam0000000000965498 = uRam0000000000965498 ^ 0x93f9d3b5437b19cb;
      _DAT_009654a0 = _DAT_009654a0 ^ 0x93f9d3b5437b19cb;
      uRam00000000009654a8 = uRam00000000009654a8 ^ 0x93f9d3b5437b19cb;
      DAT_009654b0 = DAT_009654b0 ^ 0xcb;
    }
                    /* try { // try from 004c78ec to 005c78f3 has its CatchHandler @ 004c7fe4 */
    DAT_009637a8 = &DAT_00965480;
    FUN_00850a04(&DAT_009637b0);
  }
  puVar4 = DAT_009637a8;
  FUN_005a543c();
  uVar8 = FUN_005a5f10(puVar4,&DAT_0016fe89,&local_a7,0,0,0,0);
                    /* try { // try from 004c7698 to 005c76af has its CatchHandler @ 004c7f7c */
  if ((uVar8 & 1) != 0) {
    local_a7 = local_a7 ^ 1;
  }
                    /* try { // try from 004c76b0 to 005c76b7 has its CatchHandler @ 004c7fe8 */
  if (((DAT_009637c8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_009637c8), iVar10 != 0)) {
    FUN_004f994c();
                    /* try { // try from 004c7914 to 005c792f has its CatchHandler @ 004c7ff0 */
    FUN_004f9ba4(&DAT_00964ecf);
    DAT_009637c0 = &DAT_00964ecf;
    FUN_00850a04(&DAT_009637c8);
  }
  puVar4 = DAT_009637c0;
  FUN_005a543c();
                    /* try { // try from 004c76d8 to 005c76f3 has its CatchHandler @ 004c7ff4 */
  uVar9 = FUN_005a5f10(puVar4,&DAT_00173ee1,local_a6,0,0,0,0);
  if ((uVar9 & 1) != 0) {
    local_a6[0] = local_a6[0] ^ 1;
  }
  uVar9 = uVar8 | uVar7 | uVar9;
  if ((local_a7 != 0) || (local_a6[0] != 0)) {
    if (((DAT_00961860 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00961860), iVar10 != 0)) {
      DAT_009640b8 = FUN_004c7a94();
      DAT_009640c0 = FUN_004c7b30();
      DAT_009640c8 = FUN_004c7bcc();
                    /* try { // try from 004c7960 to 005c796b has its CatchHandler @ 004c7f6c */
      FUN_00850a04(&DAT_00961860);
    }
                    /* try { // try from 004c7738 to 005c774b has its CatchHandler @ 004c7fbc */
                    /* try { // try from 004c797c to 005c798b has its CatchHandler @ 004c7f68 */
    if (((DAT_00963830 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00963830), iVar10 != 0)) {
                    /* try { // try from 004c798c to 005c799f has its CatchHandler @ 004c7f64 */
      FUN_004f9fac();
      FUN_004fa178(&DAT_009642c2);
                    /* try { // try from 004c79a0 to 005c79b7 has its CatchHandler @ 004c7f60 */
      DAT_00963820 = &DAT_009642c2;
      FUN_00850a04(&DAT_00963830);
    }
    FUN_005a5954(DAT_00963820,0);
                    /* try { // try from 004c774c to 005c7763 has its CatchHandler @ 004c7fa4 */
                    /* try { // try from 004c79b8 to 005c79cf has its CatchHandler @ 004c7f48 */
    if (((DAT_00963848 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00963848), iVar10 != 0)) {
      FUN_004fa1c4();
      DAT_00963840 = FUN_004fa248(&DAT_00963950);
                    /* try { // try from 004c79dc to 005c79e7 has its CatchHandler @ 004c7f44 */
      FUN_00850a04(&DAT_00963848);
    }
    uVar5 = DAT_00963840;
                    /* try { // try from 004c7764 to 005c77c7 has its CatchHandler @ 004c7190 */
    fVar11 = (float)thunk_FUN_007cb2b8();
    uVar12 = FUN_007c8878();
    fVar2 = 48.0;
    if (48.0 < fVar11 + fVar11) {
      fVar2 = fVar11 + fVar11;
    }
    uVar7 = FUN_005b0240(uVar12,fVar2,uVar5,&DAT_009640b8,3,auStack_a4,0);
    uVar9 = uVar9 | uVar7;
  }
  if ((uVar9 & 1) != 0) {
    FUN_00445060(auStack_118);
  }
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  pbVar6 = local_d0;
                    /* try { // try from 004c77c8 to 005c77df has its CatchHandler @ 004c7f88 */
  if (local_d0 != (byte *)0x0) {
    while (pbVar3 = local_c8, pbVar3 != pbVar6) {
      local_c8 = pbVar3 + -0x18;
      if ((*local_c8 & 1) != 0) {
        free(*(void **)(pbVar3 + -8));
      }
    }
                    /* try { // try from 004c7808 to 005c7823 has its CatchHandler @ 004c7ff8 */
    local_c8 = pbVar6;
    free(local_d0);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x003c7a94 | FUN_004c7a94 */

undefined * FUN_004c7a94(void)

{
  int iVar1;
  
                    /* try { // try from 004c7a98 to 005c7aaf has its CatchHandler @ 004c7f24 */
                    /* try { // try from 004c7ab0 to 005c7ac7 has its CatchHandler @ 004c7f20 */
                    /* try { // try from 004c7ad4 to 005c7adf has its CatchHandler @ 004c7f1c */
  if (((DAT_009637e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009637e0), iVar1 != 0)) {
    FUN_004f9c00();
    FUN_004f9d94(&DAT_00963de9);
                    /* try { // try from 004c7af0 to 005c7aff has its CatchHandler @ 004c7f18 */
    DAT_009637d8 = &DAT_00963de9;
    FUN_00850a04(&DAT_009637e0);
                    /* try { // try from 004c7b00 to 005c7b13 has its CatchHandler @ 004c7f14 */
                    /* try { // try from 004c7b14 to 005c7b2b has its CatchHandler @ 004c7f10 */
    return DAT_009637d8;
  }
  return DAT_009637d8;
}


/* ELF VA 0x003c7b30 | FUN_004c7b30 */

undefined8 FUN_004c7b30(void)

{
  int iVar1;
  
  if (((DAT_009637f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009637f8), iVar1 != 0)) {
    FUN_004f9ddc();
    DAT_009637f0 = FUN_004f9e5c(&DAT_00963a90);
    FUN_00850a04(&DAT_009637f8);
                    /* try { // try from 004c7b9c to 005c7ba7 has its CatchHandler @ 004c7f08 */
                    /* try { // try from 004c7ba8 to 005c7bb3 has its CatchHandler @ 004c7f04 */
    return DAT_009637f0;
  }
  return DAT_009637f0;
}


/* ELF VA 0x003c7bcc | FUN_004c7bcc */

undefined8 FUN_004c7bcc(void)

{
  int iVar1;
  
                    /* try { // try from 004c7bd4 to 005c7be7 has its CatchHandler @ 004c7ed8 */
                    /* try { // try from 004c7be8 to 005c7bff has its CatchHandler @ 004c7eb4 */
  if (((DAT_00963810 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963810), iVar1 != 0)) {
    FUN_004f9ec0();
    DAT_00963808 = FUN_004f9f48(&DAT_00963bc0);
    FUN_00850a04(&DAT_00963810);
                    /* try { // try from 004c7c48 to 005c7c53 has its CatchHandler @ 004c7eb0 */
    return DAT_00963808;
  }
  return DAT_00963808;
}


/* ELF VA 0x003c7c68 | FUN_004c7c68 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c7c68(void)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long *plVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *__src;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  size_t __n;
  ulong *puVar20;
  ulong uVar21;
  long *plVar22;
  void *pvVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined4 uVar38;
  float local_400;
  float fStack_3fc;
  float local_3f8;
  float fStack_3f4;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  void *local_3e0;
  undefined8 local_3d0;
  ulong uStack_3c8;
  void *local_3c0;
  long *local_3b0;
  long *local_3a8;
  undefined8 local_3a0;
  undefined1 uStack_398;
  char local_397;
  char local_396;
  byte local_390;
  undefined1 auStack_38f [15];
  undefined1 *local_380;
  byte local_378;
  undefined1 auStack_377 [7];
  ulong local_370;
  undefined1 *local_368;
  int local_360;
  int local_35c;
  byte local_358;
  undefined1 auStack_357 [15];
  undefined1 *local_348;
  byte local_318;
  undefined7 uStack_317;
  ulong uStack_310;
  void *local_308;
  byte local_300;
  void *local_2f0;
  undefined1 auStack_2c0 [24];
  byte local_2a8;
  void *local_298;
  byte *local_278;
  byte *local_270;
  char local_24f;
  char local_24e;
  int local_24c;
  byte local_240;
  void *local_230;
  undefined8 local_1f0;
  undefined4 local_1e8;
  float local_1e4;
  long local_b0;
  
                    /* try { // try from 004c7c74 to 005c7c87 has its CatchHandler @ 004c7ea8 */
                    /* try { // try from 004c7c88 to 005c7c9f has its CatchHandler @ 004c7ea4 */
  lVar9 = tpidr_el0;
                    /* try { // try from 004c7ca0 to 005c7cb7 has its CatchHandler @ 004c7ea0 */
  local_b0 = *(long *)(lVar9 + 0x28);
  if (DAT_0096ea84 == '\0') {
    FUN_00444eb0(auStack_2c0);
                    /* try { // try from 004c7cc4 to 005c7ccf has its CatchHandler @ 004c7e9c */
    FUN_00444b54(&uStack_398);
    if (local_24e == '\0') {
      local_3b0 = (long *)0x0;
      local_3a8 = (long *)0x0;
      local_3a0 = 0;
                    /* try { // try from 004c7cf0 to 005c7d03 has its CatchHandler @ 004c7e94 */
      if (local_397 != '\0') goto LAB_004c7cf4;
LAB_004c7cfc:
                    /* try { // try from 004c7d04 to 005c7d1b has its CatchHandler @ 004c7e90 */
      if (local_3b0 != local_3a8) goto LAB_004c7d08;
    }
    else {
      FUN_00445878(&local_3b0);
      if (local_397 == '\0') goto LAB_004c7cfc;
LAB_004c7cf4:
      if (local_24f == '\0') goto LAB_004c7cfc;
LAB_004c7d08:
      uVar17 = FUN_007bb57c();
      uVar18 = FUN_007cb2a4();
                    /* try { // try from 004c7d1c to 005c7d33 has its CatchHandler @ 004c7e8c */
      lVar19 = FUN_007bb6e4();
      fVar24 = *(float *)(lVar19 + 8);
                    /* try { // try from 004c7d38 to 005c7d43 has its CatchHandler @ 004c7e88 */
      fVar30 = *(float *)(lVar19 + 0xc) / 42.0;
      if (fVar30 <= 18.0) {
        fVar30 = 18.0;
      }
                    /* try { // try from 004c7d54 to 005c7d63 has its CatchHandler @ 004c7e84 */
      fVar37 = *(float *)(lVar19 + 0xc) * 0.02;
      fVar36 = fVar30 * 0.55;
                    /* try { // try from 004c7d64 to 005c7d7b has its CatchHandler @ 004c7e80 */
      if ((local_397 != '\0') && (local_24f != '\0')) {
                    /* try { // try from 004c7d7c to 005c7d93 has its CatchHandler @ 004c7e5c */
        puVar4 = &DAT_0016f591;
        if (local_396 != '\0') {
          puVar4 = &DAT_0016d0da;
        }
        puVar5 = auStack_38f;
        if ((local_390 & 1) != 0) {
          puVar5 = local_380;
        }
        puVar6 = auStack_357;
        if ((local_358 & 1) != 0) {
          puVar6 = local_348;
        }
        FUN_004c88d8(&local_1f0,0x140,0x140,&DAT_00173104,puVar4,puVar5,puVar6);
                    /* try { // try from 004c7dd0 to 005c7dd7 has its CatchHandler @ 004c7fdc */
        if (local_396 == '\0') {
          if ((local_318 & 1) == 0) {
            local_3d0 = CONCAT71(uStack_317,local_318);
            uStack_3c8 = uStack_310;
            local_3c0 = local_308;
          }
          else {
            FUN_002f188c(&local_3d0,local_308,uStack_310);
          }
        }
        else {
          if (((DAT_00963860 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00963860), iVar16 != 0)) {
            FUN_004fa28c();
            DAT_00963858 = (char *)FUN_004fa31c(&DAT_00963bd0);
            FUN_00850a04(&DAT_00963860);
                    /* try { // try from 004c87e0 to 005c88bf has its CatchHandler @ 004c87e0
                       catch(type#1 @ 00000000) { ... } // from try @ 004c87e0 with catch @ 004c87e0
                       catch(type#1 @ 00000000) { ... } // from try @ 004c8ae0 with catch @ 004c87e0
                       catch(type#1 @ 00000000) { ... } // from try @ 004c8b50 with catch @ 004c87e0
                       catch(type#1 @ 00000000) { ... } // from try @ 004c8bbc with catch @ 004c87e0
                        */
          }
                    /* try { // try from 004c7de8 to 005c7def has its CatchHandler @ 004c7fd4 */
          __src = DAT_00963858;
                    /* try { // try from 004c7df0 to 005c7e43 has its CatchHandler @ 004c7190 */
          __n = strlen(DAT_00963858);
          if (0xffffffffffffffef < __n) {
            if (*(long *)(lVar9 + 0x28) == local_b0) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_3f0);
            }
            goto LAB_004c88d4;
          }
          if (__n < 0x17) {
            pvVar23 = (void *)((ulong)&local_3f0 | 1);
            local_3f0 = CONCAT71(local_3f0._1_7_,(char)((int)__n << 1));
            if (__n != 0) goto LAB_004c7e64;
          }
          else {
                    /* try { // try from 004c7e44 to 005c7e5b has its CatchHandler @ 004c7f70 */
            uVar1 = (__n | 0xf) + 1;
            pvVar23 = (void *)FUN_0086ab34(uVar1);
            local_3f0 = uVar1 | 1;
                    /* catch() { ... } // from try @ 004c7d7c with catch @ 004c7e5c
                       try { // try from 004c7e5c to 005c8063 has its CatchHandler @ 004c7190 */
            uStack_3e8 = __n;
            local_3e0 = pvVar23;
LAB_004c7e64:
            memmove(pvVar23,__src,__n);
          }
                    /* catch() { ... } // from try @ 004c7d64 with catch @ 004c7e80 */
          *(undefined1 *)((long)pvVar23 + __n) = 0;
                    /* catch() { ... } // from try @ 004c7d54 with catch @ 004c7e84 */
                    /* catch() { ... } // from try @ 004c7d38 with catch @ 004c7e88 */
                    /* catch() { ... } // from try @ 004c7d1c with catch @ 004c7e8c */
          uVar1 = (ulong)(local_378 >> 1);
          puVar5 = auStack_377;
                    /* catch() { ... } // from try @ 004c7d04 with catch @ 004c7e90 */
          if ((local_378 & 1) != 0) {
            uVar1 = local_370;
            puVar5 = local_368;
          }
                    /* catch() { ... } // from try @ 004c7cf0 with catch @ 004c7e94 */
                    /* catch() { ... } // from try @ 004c7ce0 with catch @ 004c7e98 */
                    /* catch() { ... } // from try @ 004c7cc4 with catch @ 004c7e9c */
          puVar20 = (ulong *)FUN_0081b7f0(&local_3f0,puVar5,uVar1);
                    /* catch() { ... } // from try @ 004c7ca0 with catch @ 004c7ea0 */
          local_3c0 = (void *)puVar20[2];
                    /* catch() { ... } // from try @ 004c7c88 with catch @ 004c7ea4 */
          local_3d0 = *puVar20;
          uStack_3c8 = puVar20[1];
                    /* catch() { ... } // from try @ 004c7c74 with catch @ 004c7ea8 */
                    /* catch() { ... } // from try @ 004c7c64 with catch @ 004c7eac */
                    /* catch() { ... } // from try @ 004c7c48 with catch @ 004c7eb0 */
          puVar20[1] = 0;
          puVar20[2] = 0;
                    /* catch() { ... } // from try @ 004c7be8 with catch @ 004c7eb4 */
          *puVar20 = 0;
          if ((local_3f0 & 1) != 0) {
            free(local_3e0);
          }
        }
                    /* catch() { ... } // from try @ 004c7bd4 with catch @ 004c7ed8 */
        fVar27 = 3.4028235e+38;
                    /* catch() { ... } // from try @ 004c7bbc with catch @ 004c7ef0 */
        fVar32 = 0.0;
        fVar25 = (float)FUN_007eaa04(fVar30,0x7f7fffff,0,uVar18,&local_1f0,0,0);
                    /* catch() { ... } // from try @ 004c7ba8 with catch @ 004c7f04 */
                    /* catch() { ... } // from try @ 004c7b9c with catch @ 004c7f08 */
                    /* catch() { ... } // from try @ 004c7b2c with catch @ 004c7f0c */
                    /* catch() { ... } // from try @ 004c7b14 with catch @ 004c7f10 */
        uVar21 = (ulong)((byte)local_3d0 >> 1);
                    /* catch() { ... } // from try @ 004c7b00 with catch @ 004c7f14 */
        uVar1 = uVar21;
                    /* catch() { ... } // from try @ 004c7af0 with catch @ 004c7f18 */
        if ((local_3d0 & 1) != 0) {
          uVar1 = uStack_3c8;
        }
                    /* catch() { ... } // from try @ 004c7ad4 with catch @ 004c7f1c */
        if (uVar1 == 0) {
                    /* catch() { ... } // from try @ 004c7868 with catch @ 004c7f78 */
          fVar26 = 0.0;
        }
        else {
                    /* catch() { ... } // from try @ 004c7ab0 with catch @ 004c7f20 */
                    /* catch() { ... } // from try @ 004c7a98 with catch @ 004c7f24 */
                    /* catch() { ... } // from try @ 004c7a84 with catch @ 004c7f28 */
                    /* catch() { ... } // from try @ 004c7a34 with catch @ 004c7f2c */
                    /* catch() { ... } // from try @ 004c7a74 with catch @ 004c7f30 */
          pvVar23 = (void *)((ulong)&local_3d0 | 1);
                    /* catch() { ... } // from try @ 004c7a1c with catch @ 004c7f34 */
                    /* catch() { ... } // from try @ 004c7a58 with catch @ 004c7f38 */
                    /* catch() { ... } // from try @ 004c7a08 with catch @ 004c7f3c */
          if ((local_3d0 & 1) != 0) {
            pvVar23 = local_3c0;
          }
                    /* catch() { ... } // from try @ 004c79f8 with catch @ 004c7f40 */
                    /* catch() { ... } // from try @ 004c79dc with catch @ 004c7f44 */
                    /* catch() { ... } // from try @ 004c79b8 with catch @ 004c7f48 */
          fVar32 = 3.4028235e+38;
          fVar26 = (float)FUN_007eaa04(fVar30 * 0.8,0x7f7fffff,0,uVar18,pvVar23,0,0);
                    /* catch() { ... } // from try @ 004c79a0 with catch @ 004c7f60 */
                    /* catch() { ... } // from try @ 004c798c with catch @ 004c7f64 */
                    /* catch() { ... } // from try @ 004c797c with catch @ 004c7f68 */
                    /* catch() { ... } // from try @ 004c7960 with catch @ 004c7f6c */
          uVar21 = (ulong)((byte)local_3d0 >> 1);
                    /* catch() { ... } // from try @ 004c787c with catch @ 004c7f74 */
                    /* catch() { ... } // from try @ 004c7e44 with catch @ 004c7f70 */
        }
                    /* catch() { ... } // from try @ 004c7698 with catch @ 004c7f7c */
                    /* catch() { ... } // from try @ 004c761c with catch @ 004c7f80 */
                    /* catch() { ... } // from try @ 004c7608 with catch @ 004c7f84 */
                    /* catch() { ... } // from try @ 004c77c8 with catch @ 004c7f88 */
        if (fVar26 <= fVar25) {
          fVar26 = fVar25;
        }
        if (((byte)local_3d0 & 1) != 0) {
          uVar21 = uStack_3c8;
        }
                    /* catch() { ... } // from try @ 004c774c with catch @ 004c7fa4 */
        fVar25 = 0.0;
                    /* catch() { ... } // from try @ 004c7738 with catch @ 004c7fbc */
        if (uVar21 != 0) {
          fVar25 = fVar32 + fVar30 * 0.15;
        }
        fVar26 = fVar26 + fVar36 * 2.0;
        fVar25 = fVar27 + fVar25 + fVar36 * 1.4;
                    /* catch() { ... } // from try @ 004c7de8 with catch @ 004c7fd4 */
        if (local_24c == 2) {
                    /* catch() { ... } // from try @ 004c7808 with catch @ 004c7ff8 */
          fVar32 = fVar24 * 0.98 - fVar26;
        }
        else {
                    /* catch() { ... } // from try @ 004c7524 with catch @ 004c7fd8 */
                    /* catch() { ... } // from try @ 004c7dd0 with catch @ 004c7fdc */
          if (local_24c == 1) {
                    /* catch() { ... } // from try @ 004c74ec with catch @ 004c7fe0 */
                    /* catch() { ... } // from try @ 004c78ec with catch @ 004c7fe4 */
                    /* catch() { ... } // from try @ 004c76b0 with catch @ 004c7fe8 */
                    /* catch() { ... } // from try @ 004c77e0 with catch @ 004c7fec */
                    /* catch() { ... } // from try @ 004c7914 with catch @ 004c7ff0 */
            fVar32 = fVar24 * 0.02;
                    /* catch() { ... } // from try @ 004c76d8 with catch @ 004c7ff4 */
          }
          else {
            fVar32 = (fVar24 - fVar26) * 0.5;
          }
        }
                    /* catch() { ... } // from try @ 004c7330 with catch @ 004c8038 */
                    /* catch() { ... } // from try @ 004c73e4 with catch @ 004c803c */
                    /* catch() { ... } // from try @ 004c7218 with catch @ 004c8040
                       catch() { ... } // from try @ 004c7340 with catch @ 004c8040
                       catch() { ... } // from try @ 004c7440 with catch @ 004c8040
                       catch() { ... } // from try @ 004c7554 with catch @ 004c8040 */
        uVar15 = 0;
        if (local_396 != '\0') {
          uVar15 = 0x3f760419;
        }
        fVar35 = fVar37 + fVar25;
        uVar33 = 0x3f4ccccd;
        uVar38 = 0x3f65e354;
        if (local_396 != '\0') {
          uVar33 = 0x3d3020c5;
          uVar38 = 0x3f1eb852;
        }
        uStack_3e8 = DAT_0015ddc0._8_8_;
        local_3f0 = (ulong)DAT_0015ddc0;
        local_400 = fVar26 + fVar32;
        fStack_3fc = fVar35;
        local_3f8 = fVar32;
        fStack_3f4 = fVar37;
        uVar14 = FUN_007b5760(&local_3f0);
        FUN_007da43c(uVar17,&local_3f8,&local_400,uVar14,0);
        local_3f0 = CONCAT44(uVar38,uVar15);
        uStack_3e8 = CONCAT44(0x3f0ccccd,uVar33);
        local_400 = fVar26 + fVar32;
        fStack_3fc = fVar35;
        local_3f8 = fVar32;
        fStack_3f4 = fVar37;
        uVar14 = FUN_007b5760(&local_3f0);
        FUN_007da364(fVar30 * 0.5,0x3fc00000,uVar17,&local_3f8,&local_400,uVar14,0);
        local_3f8 = fVar32 + fVar30 * 0.3;
        fStack_3f4 = fVar35 + fVar30 * -0.18;
        if (local_35c == 0) {
          fVar31 = 0.0;
        }
        else {
          fVar31 = ((float)local_360 + 1.0) / (float)local_35c;
        }
        local_400 = local_3f8 + fVar31 * (fVar26 + fVar30 * -0.6);
        local_3f0 = CONCAT44(uVar38,uVar15);
                    /* catch() { ... } // from try @ 004c827c with catch @ 004c818c
                       catch() { ... } // from try @ 004c830c with catch @ 004c818c */
        uStack_3e8 = CONCAT44(0x3f4ccccd,uVar33);
        fStack_3fc = fVar35 + -fVar30 * 0.1;
        uVar15 = FUN_007b5760(&local_3f0);
        FUN_007da43c(uVar17,&local_3f8,&local_400,uVar15,0);
        fVar26 = fVar37 + fVar36 * 0.6;
        auVar29 = NEON_fmov(0x3f800000,4);
        uStack_3e8 = auVar29._8_8_;
        local_3f0 = auVar29._0_8_;
        local_3f8 = fVar36 + fVar32;
        fStack_3f4 = fVar26;
        uVar15 = FUN_007b5760(&local_3f0);
        FUN_007dac98(fVar30,0,uVar17,uVar18,&local_3f8,uVar15,&local_1f0,0,0);
        uVar1 = (ulong)((byte)local_3d0 >> 1);
        if ((local_3d0 & 1) != 0) {
          uVar1 = uStack_3c8;
        }
        if (uVar1 != 0) {
          bVar13 = local_396 == '\0';
                    /* try { // try from 004c8260 to 005c826b has its CatchHandler @ 004c8338 */
                    /* try { // try from 004c8270 to 005c827b has its CatchHandler @ 004c8334 */
                    /* try { // try from 004c827c to 005c82ff has its CatchHandler @ 004c818c */
          uVar15 = 0x3f5c28f6;
          if (!bVar13) {
            uVar15 = 0x3d3020c5;
          }
          fStack_3f4 = fVar26 + fVar27 + fVar30 * 0.15;
          uStack_3e8 = CONCAT44(0x3f800000,uVar15);
          local_3f0 = CONCAT44(-(uint)((int)((uint)bVar13 << 0x1f) < 0),
                               -(uint)((int)((uint)bVar13 << 0x1f) < 0)) & 0x49b26f00210e24 ^
                      0x3f1eb8523f760419;
          local_3f8 = fVar36 + fVar32;
          uVar15 = FUN_007b5760(&local_3f0);
          pvVar23 = (void *)((ulong)&local_3d0 | 1);
          if ((local_3d0 & 1) != 0) {
            pvVar23 = local_3c0;
          }
                    /* try { // try from 004c8300 to 005c830b has its CatchHandler @ 004c8354 */
          FUN_007dac98(fVar30 * 0.8,0,uVar17,uVar18,&local_3f8,uVar15,pvVar23,0,0);
                    /* try { // try from 004c830c to 005c8377 has its CatchHandler @ 004c818c */
        }
        if (((byte)local_3d0 & 1) != 0) {
          free(local_3c0);
        }
                    /* catch() { ... } // from try @ 004c8270 with catch @ 004c8334 */
        fVar37 = fVar37 + fVar25 + fVar30 * 0.35;
      }
                    /* catch() { ... } // from try @ 004c8260 with catch @ 004c8338 */
      lVar19 = FUN_00823060();
      plVar10 = local_3a8;
      if (local_3b0 != local_3a8) {
        uVar28 = NEON_fmov(0x3f800000,4);
                    /* catch() { ... } // from try @ 004c8300 with catch @ 004c8354 */
        plVar22 = local_3b0;
        do {
          fVar25 = (float)(ulong)(lVar19 / 1000000 - *plVar22) / 1000.0;
          fVar27 = fVar25 * 4.0;
          fVar25 = (5.0 - fVar25) * 1.5;
          if (fVar27 <= fVar25) {
            fVar25 = fVar27;
          }
          fVar27 = 1.0;
          if (fVar25 <= 1.0) {
            fVar27 = fVar25;
          }
          fVar32 = 0.0;
          if (0.0 <= fVar25) {
            fVar32 = fVar27;
          }
          if (0.0 < fVar32) {
            lVar7 = (long)plVar22 + 0x11;
            if ((*(byte *)(plVar22 + 2) & 1) != 0) {
              lVar7 = plVar22[4];
            }
            fVar26 = 3.4028235e+38;
            fVar27 = (float)FUN_007eaa04(fVar30 * 0.85,0x7f7fffff,fVar24 * 0.5,uVar18,lVar7,0,0);
            fVar27 = fVar27 + fVar36 * 2.0;
            fVar25 = fVar24 * 0.02;
            if (local_24c != 1) {
              if (local_24c == 2) {
                fVar25 = fVar24 * 0.98 - fVar27;
              }
              else {
                fVar25 = (fVar24 - fVar27) * 0.5;
              }
            }
            uVar8 = *(uint *)(plVar22 + 1);
            local_3d0 = CONCAT44(fVar37,fVar25);
            uVar2 = uVar8;
            if (2 < uVar8) {
              uVar2 = 3;
            }
            local_1e4 = fVar32 * 0.9;
            uVar3 = 0;
            if (-1 < (int)uVar8) {
              uVar3 = uVar2;
            }
            fVar35 = fVar37 + fVar36 + fVar26;
            local_1f0 = 0x3d9168733d916873;
            local_1e8 = 0x3db851ec;
            uVar34 = (&DAT_0018e1f4)[(ulong)uVar3 * 2];
            uVar38 = (&DAT_0018e1fc)[(ulong)uVar3 * 4];
            local_3f0 = CONCAT44(fVar35,fVar27 + fVar25);
            uVar15 = FUN_007b5760(&local_1f0);
            FUN_007da43c(uVar17,&local_3d0,&local_3f0,uVar15,0);
            local_3d0 = CONCAT44(fVar37,fVar25);
            local_3f0 = CONCAT44(fVar35,fVar25 + fVar30 * 0.18);
            local_1f0 = uVar34;
            local_1e8 = uVar38;
            local_1e4 = fVar32;
            uVar15 = FUN_007b5760(&local_1f0);
            FUN_007da43c(uVar17,&local_3d0,&local_3f0,uVar15,0x50);
            local_1e8 = 0x3f800000;
            local_3d0 = CONCAT44(fVar37 + fVar36 * 0.5,fVar36 + fVar25);
            local_1f0 = uVar28;
            local_1e4 = fVar32;
            uVar15 = FUN_007b5760(&local_1f0);
            lVar7 = (long)plVar22 + 0x11;
            if ((*(byte *)(plVar22 + 2) & 1) != 0) {
              lVar7 = plVar22[4];
            }
            FUN_007dac98(fVar30 * 0.85,fVar24 * 0.5,uVar17,uVar18,&local_3d0,uVar15,lVar7,0,0);
            fVar37 = fVar37 + fVar36 + fVar26 + fVar30 * 0.25;
          }
          plVar22 = plVar22 + 5;
        } while (plVar22 != plVar10);
      }
    }
    plVar22 = local_3b0;
    plVar10 = local_3a8;
    if (local_3b0 != (long *)0x0) {
      for (; plVar10 != plVar22; plVar10 = plVar10 + -5) {
        if ((*(byte *)(plVar10 + -3) & 1) != 0) {
          free((void *)plVar10[-1]);
        }
      }
      local_3a8 = plVar22;
      free(local_3b0);
    }
    if ((local_300 & 1) != 0) {
      free(local_2f0);
    }
    if ((local_318 & 1) != 0) {
      free(local_308);
    }
    if ((local_358 & 1) != 0) {
      free(local_348);
    }
    if ((local_378 & 1) != 0) {
      free(local_368);
    }
    if ((local_390 & 1) != 0) {
      free(local_380);
    }
    pbVar12 = local_278;
    if ((local_240 & 1) != 0) {
      free(local_230);
      pbVar12 = local_278;
    }
    local_278 = pbVar12;
    if (pbVar12 != (byte *)0x0) {
      while (pbVar11 = local_270, pbVar11 != pbVar12) {
        local_270 = pbVar11 + -0x18;
        if ((*local_270 & 1) != 0) {
          free(*(void **)(pbVar11 + -8));
        }
      }
      free(local_278);
    }
    if ((local_2a8 & 1) != 0) {
      free(local_298);
    }
  }
  if (*(long *)(lVar9 + 0x28) == local_b0) {
    return;
  }
LAB_004c88d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003c88d8 | FUN_004c88d8 */

void FUN_004c88d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  long lVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_70,param_8,param_9,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003c8984 | FUN_004c8984 */

void FUN_004c8984(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
                    /* try { // try from 004c8a14 to 005c8a1b has its CatchHandler @ 004c8b48 */
    return;
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 == __ptr) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  do {
    if ((*(byte *)((long)pvVar1 + -0x18) & 1) != 0) {
      free(*(void **)((long)pvVar1 + -8));
    }
    pvVar1 = (void *)((long)pvVar1 + -0x28);
  } while (pvVar1 != __ptr);
  param_1[1] = __ptr;
                    /* try { // try from 004c89fc to 005c89ff has its CatchHandler @ 004c8b74 */
  free((void *)*param_1);
  return;
}


/* ELF VA 0x003c8a1c | FUN_004c8a1c */

uint FUN_004c8a1c(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 local_70;
  float local_6c;
  long local_68;
  
                    /* try { // try from 004c8a3c to 005c8ac7 has its CatchHandler @ 004c8b8c */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  fVar6 = (float)thunk_FUN_007cb2b8();
  fVar7 = (float)FUN_00563ea8();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c8a3c with catch @ 004c8b8c
                       catch(type#1 @ 00000000) { ... } // from try @ 004c8b4c with catch @ 004c8b8c
                        */
  if (((DAT_00961870 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00961870), iVar3 != 0)) {
    FUN_004c91ec();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c88c0 with catch @ 004c8ba4
                        */
    DAT_00961868 = FUN_004c926c(&DAT_00961878);
                    /* try { // try from 004c8bb8 to 005c8bbb has its CatchHandler @ 004c8bc0 */
    FUN_00850a04(&DAT_00961870);
                    /* try { // try from 004c8bbc to 005c8bd7 has its CatchHandler @ 004c87e0 */
  }
  uVar4 = DAT_00961868;
  if ((DAT_00961890 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c8bb8 with catch @ 004c8bc0
                        */
    iVar3 = FUN_008508d4(&DAT_00961890);
                    /* catch() { ... } // from try @ 004c9000 with catch @ 004c8bd8 */
    if (iVar3 != 0) {
      FUN_004c92d8(uVar4);
      DAT_00961888 = FUN_004c9358(&DAT_009639e0);
      FUN_00850a04(&DAT_00961890);
    }
  }
  uVar2 = FUN_005a5dcc(fVar7,uVar4,&DAT_00171f02,DAT_00961888);
  fVar9 = fVar6 * 0.6;
  FUN_007cd9d4(0);
  uVar8 = FUN_007cda64();
  uVar4 = FUN_007cb284();
                    /* try { // try from 004c8adc to 005c8adf has its CatchHandler @ 004c8b30 */
                    /* try { // try from 004c8ae0 to 005c8b4b has its CatchHandler @ 004c87e0 */
  uVar5 = FUN_005ad820();
  local_6c = fVar9 + (fVar7 - fVar6 * 1.2) * 0.5;
  local_70 = uVar8;
  uVar8 = FUN_007b5760(&DAT_0018e1e4);
  FUN_007dac98(fVar6 * 1.2,0,uVar4,uVar5,&local_70,uVar8,param_1,0,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c8adc with catch @ 004c8b30
                        */
  local_70 = 0x3f800000;
  local_6c = fVar7;
  FUN_007f866c(&local_70);
  if (param_2 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c8a14 with catch @ 004c8b48
                        */
                    /* try { // try from 004c8b4c to 005c8b4f has its CatchHandler @ 004c8b8c */
    FUN_005a58f4(param_2,0);
  }
                    /* try { // try from 004c8b50 to 005c8bb7 has its CatchHandler @ 004c87e0 */
  FUN_007f85f4();
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c89fc with catch @ 004c8b74
                        */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003c8c48 | FUN_004c8c48 */

void FUN_004c8c48(byte *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  undefined8 uVar11;
  ulong uVar12;
  byte *pbVar13;
  undefined8 uVar14;
  byte local_98 [8];
  ulong local_90;
  void *local_88;
  byte *local_80;
  byte *local_78;
  void *pvStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
                    /* try { // try from 004c8c88 to 005c8dfb has its CatchHandler @ 004c9054 */
  if (DAT_009671b8 == '\0') {
    FUN_00445bc8(&local_80);
    pbVar10 = DAT_009671a0;
    pbVar13 = DAT_009671a8;
    if (DAT_009671a0 != (byte *)0x0) {
      while (pbVar3 = pbVar13, pbVar3 != pbVar10) {
        pbVar13 = pbVar3 + -0x18;
        if ((*pbVar13 & 1) != 0) {
          free(*(void **)(pbVar3 + -8));
        }
      }
      DAT_009671a8 = pbVar10;
      free(DAT_009671a0);
    }
    DAT_009671b8 = '\x01';
    DAT_009671a0 = local_80;
    DAT_009671b0 = pvStack_70;
    DAT_009671a8 = local_78;
    pbVar10 = local_78;
    pbVar13 = local_78;
    if (local_80 != local_78) goto LAB_004c8d30;
  }
  else {
    pbVar10 = DAT_009671a8;
    pbVar13 = DAT_009671a8;
    if (DAT_009671a0 != DAT_009671a8) {
LAB_004c8d30:
      pbVar13 = DAT_009671a8;
      sVar2 = *(size_t *)(param_2 + 8);
      pbVar3 = *(byte **)(param_2 + 0x10);
      pbVar10 = DAT_009671a0;
      if ((*param_2 & 1) == 0) {
        pbVar3 = param_2 + 1;
        sVar2 = (ulong)(*param_2 >> 1);
      }
      do {
        bVar4 = *pbVar10;
        sVar1 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar1 = *(size_t *)(pbVar10 + 8);
        }
        if (sVar1 == sVar2) {
          if ((bVar4 & 1) == 0) {
            if (bVar4 < 2) goto LAB_004c8db8;
            uVar12 = 0;
            while (pbVar10[uVar12 + 1] == pbVar3[uVar12]) {
              uVar12 = uVar12 + 1;
              if (bVar4 >> 1 == uVar12) goto LAB_004c8db8;
            }
          }
          else {
            iVar6 = memcmp(*(void **)(pbVar10 + 0x10),pbVar3,*(size_t *)(pbVar10 + 8));
            if (iVar6 == 0) goto LAB_004c8db8;
          }
        }
        pbVar10 = pbVar10 + 0x18;
      } while (pbVar10 != pbVar13);
      goto LAB_004c8fcc;
    }
  }
LAB_004c8db8:
  if (pbVar10 != pbVar13) {
    iVar6 = 2;
    do {
      bVar4 = *param_2;
      sVar2 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        sVar2 = *(size_t *)(param_2 + 8);
      }
      pbVar10 = (byte *)(sVar2 + 1);
      if ((byte *)0xffffffffffffffef < pbVar10) {
                    /* catch() { ... } // from try @ 004c8ec0 with catch @ 004c9038 */
                    /* catch() { ... } // from try @ 004c8f20 with catch @ 004c903c */
        if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80);
        }
        goto LAB_004c90b4;
      }
      if (pbVar10 < (byte *)0x17) {
        local_78 = (byte *)0x0;
        pvStack_70 = (void *)0x0;
        local_80 = (byte *)(ulong)(byte)((int)pbVar10 << 1);
        pvVar8 = (void *)((ulong)&local_80 | 1);
        if (sVar2 != 0) goto LAB_004c8e64;
      }
      else {
        pvVar8 = (void *)FUN_0086ab34(((ulong)pbVar10 | 0xf) + 1);
        local_80 = (byte *)(((ulong)pbVar10 | 0xf) + 2);
        local_78 = pbVar10;
        pvStack_70 = pvVar8;
LAB_004c8e64:
        pbVar10 = param_2 + 1;
        if ((bVar4 & 1) != 0) {
          pbVar10 = *(byte **)(param_2 + 0x10);
        }
        memmove(pvVar8,pbVar10,sVar2);
      }
      *(undefined2 *)((long)pvVar8 + sVar2) = 0x20;
      FUN_00826f38(local_98,iVar6);
      uVar12 = (ulong)(local_98[0] >> 1);
      pvVar8 = (void *)((ulong)local_98 | 1);
      if ((local_98[0] & 1) != 0) {
        uVar12 = local_90;
        pvVar8 = local_88;
      }
      puVar9 = (undefined8 *)FUN_0081b7f0(&local_80,pvVar8,uVar12);
      uVar14 = puVar9[1];
      uVar11 = *puVar9;
      *(undefined8 *)(param_1 + 0x10) = puVar9[2];
      *(undefined8 *)(param_1 + 8) = uVar14;
      *(undefined8 *)param_1 = uVar11;
                    /* try { // try from 004c8ec0 to 005c8ec7 has its CatchHandler @ 004c9038 */
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      if ((local_98[0] & 1) == 0) {
        if (((ulong)local_80 & 1) == 0) goto LAB_004c8ed8;
LAB_004c8ef8:
        free(pvStack_70);
        pbVar10 = DAT_009671a0;
        pbVar13 = DAT_009671a8;
        if (DAT_009671a0 != DAT_009671a8) goto LAB_004c8f0c;
      }
      else {
        free(local_88);
        if (((ulong)local_80 & 1) != 0) goto LAB_004c8ef8;
LAB_004c8ed8:
        pbVar10 = DAT_009671a0;
        pbVar13 = DAT_009671a8;
        if (DAT_009671a0 != DAT_009671a8) {
LAB_004c8f0c:
          pbVar13 = DAT_009671a8;
          pbVar10 = DAT_009671a0;
          sVar2 = (ulong)(*param_1 >> 1);
          pbVar3 = param_1 + 1;
                    /* try { // try from 004c8f20 to 005c8f2b has its CatchHandler @ 004c903c */
          if ((*param_1 & 1) != 0) {
            sVar2 = *(size_t *)(param_1 + 8);
            pbVar3 = *(byte **)(param_1 + 0x10);
          }
          do {
            bVar4 = *pbVar10;
            sVar1 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar1 = *(size_t *)(pbVar10 + 8);
            }
            if (sVar1 == sVar2) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) break;
                uVar12 = 0;
                while (pbVar10[uVar12 + 1] == pbVar3[uVar12]) {
                  uVar12 = uVar12 + 1;
                  if (bVar4 >> 1 == uVar12) goto LAB_004c8f94;
                }
              }
              else {
                iVar7 = memcmp(*(void **)(pbVar10 + 0x10),pbVar3,*(size_t *)(pbVar10 + 8));
                if (iVar7 == 0) break;
              }
            }
            pbVar10 = pbVar10 + 0x18;
            if (pbVar10 == pbVar13) goto LAB_004c8ff4;
          } while( true );
        }
      }
LAB_004c8f94:
      if (pbVar10 == pbVar13) goto LAB_004c8ff4;
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 0x10));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 100);
  }
LAB_004c8fcc:
  if ((*param_2 & 1) == 0) {
    uVar14 = *(undefined8 *)param_2;
    uVar11 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)param_1 = uVar14;
    *(undefined8 *)(param_1 + 0x10) = uVar11;
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
LAB_004c8ff4:
                    /* try { // try from 004c8ffc to 005c8fff has its CatchHandler @ 004c9024 */
                    /* try { // try from 004c9000 to 005c907f has its CatchHandler @ 004c8bd8 */
  if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 004c8ffc with catch @ 004c9024 */
    return;
  }
LAB_004c90b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003c90b8 | FUN_004c90b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c90b8(undefined1 *param_1,undefined8 param_2,byte param_3)

{
  FUN_00826250(&DAT_00967100,param_1);
  FUN_00826250(&DAT_00967118,param_1 + 0x18);
  _DAT_00967138 = *(undefined8 *)(param_1 + 0x38);
  _DAT_00967130 = *(undefined8 *)(param_1 + 0x30);
  _DAT_00967140 = *(undefined8 *)(param_1 + 0x40);
  if (param_1 != &DAT_00967100) {
    FUN_004c96c4(&DAT_00967148,*(long *)(param_1 + 0x48),*(long *)(param_1 + 0x50),
                 (*(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48) >> 5) * 0x6db6db6db6db6db7);
  }
  FUN_00826250(&DAT_00967160,param_2);
  DAT_0096717c = 0xffffffff;
  DAT_00967178 = param_3 & 1;
  if ((_DAT_00967180 & 1) == 0) {
    _DAT_00967180 = 0;
  }
  else {
    *DAT_00967190 = 0;
    DAT_00967188 = 0;
  }
  DAT_0096719c = 0;
  if (DAT_0095ffc8 != 0) {
    DAT_0096719c = 0;
    FUN_0064bb30();
  }
  DAT_009670f8 = 2;
  DAT_009670fc = 1;
  DAT_0096719b = 0;
  DAT_00967199 = 0;
  return;
}


/* ELF VA 0x003c91ec | FUN_004c91ec */

void FUN_004c91ec(void)

{
  int iVar1;
  
  if (((DAT_00961880 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961880), iVar1 != 0)) {
    DAT_00961878 = 0x1cbfaa2d28b36b4;
    __cxa_atexit(FUN_004c92c8,&DAT_00961878,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961880);
    return;
  }
  return;
}


/* ELF VA 0x003c926c | FUN_004c926c */

void FUN_004c926c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* try { // try from 004c928c to 005c932f has its CatchHandler @ 004c928c
                       catch() { ... } // from try @ 004c928c with catch @ 004c928c
                       catch() { ... } // from try @ 004c954c with catch @ 004c928c */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x91;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc1;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xcb;
    *param_1 = *param_1 ^ 0xb3e91597;
  }
  return;
}


/* ELF VA 0x003c92c8 | FUN_004c92c8 */

void FUN_004c92c8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003c92d8 | FUN_004c92d8 */

void FUN_004c92d8(void)

{
  int iVar1;
  
  if (((DAT_00961898 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961898), iVar1 != 0)) {
                    /* try { // try from 004c9330 to 005c937f has its CatchHandler @ 004c955c */
    DAT_009639e0 = 0x1b1b261103398847;
    DAT_009639e8 = 0x1e9a147;
    __cxa_atexit(FUN_004c93b0,&DAT_009639e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961898);
    return;
  }
  return;
}


/* ELF VA 0x003c9358 | FUN_004c9358 */

void FUN_004c9358(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x97;
                    /* try { // try from 004c939c to 005c93e3 has its CatchHandler @ 004c9558 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x15;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xe9;
    *param_1 = *param_1 ^ 0xabcb91c1b3e91597;
  }
  return;
}


/* ELF VA 0x003c93b0 | FUN_004c93b0 */

void FUN_004c93b0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003c93c0 | FUN_004c93c0 */

void FUN_004c93c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe22fb5762161c8f3;
  local_40 = 0xb840d7174f91ecf3;
  local_30 = 0x71a1;
  if (((DAT_009618b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009618b0), iVar2 != 0)) {
    FUN_004c94a4(&DAT_00963d8a,&local_40);
                    /* try { // try from 004c9450 to 005c94f7 has its CatchHandler @ 004c9554 */
    __cxa_atexit(FUN_004c9544,&DAT_00963d8a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009618b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003c94a4 | FUN_004c94a4 */

void FUN_004c94a4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004c9514 to 005c954b has its CatchHandler @ 004c955c */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x003c9544 | FUN_004c9544 */

void FUN_004c9544(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 004c954c to 005c9587 has its CatchHandler @ 004c928c */
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003c9554 | FUN_004c9554 */

void FUN_004c9554(ulong *param_1)

{
                    /* catch() { ... } // from try @ 004c939c with catch @ 004c9558 */
                    /* catch() { ... } // from try @ 004c9330 with catch @ 004c955c
                       catch() { ... } // from try @ 004c9514 with catch @ 004c955c */
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
                    /* try { // try from 004c9588 to 005c95f3 has its CatchHandler @ 004c9588
                       catch() { ... } // from try @ 004c9588 with catch @ 004c9588
                       catch() { ... } // from try @ 004c9850 with catch @ 004c9588 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x23;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x71;
    param_1[1] = param_1[1] ^ 0x339165c7f1417123;
    *param_1 = *param_1 ^ 0x339165c7f1417123;
  }
  return;
}


/* ELF VA 0x003c959c | FUN_004c959c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c959c(void)

{
  int iVar1;
  
  if (((DAT_009618c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009618c8), iVar1 != 0)) {
    DAT_00966bb4 = 1;
                    /* try { // try from 004c95f4 to 005c95ff has its CatchHandler @ 004c9874 */
    DAT_00966bb0 = 0xf16ffdf2;
    uRam0000000000966b78 = 0xe321b57f21c1a093;
    _DAT_00966b70 = 0xe323b5e74891faf2;
    uRam0000000000966b88 = 0x132db57921c3a09d;
    _DAT_00966b80 = 0xe32eb5e7ddc3a09e;
    uRam0000000000966b98 = 0xe32cb57121ffa19f;
    _DAT_00966b90 = 0xe3b1db174291c4f3;
    uRam0000000000966ba8 = 0xb140ea164c91c4f3;
    _DAT_00966ba0 = 0x8f41db174e91519d;
    uRam0000000000966b38 = 0xe327b57c21ffa197;
    _DAT_00966b30 = 0xe3b1db177390d6f3;
    uRam0000000000966b48 = 0xbf40e7164191caf3;
    _DAT_00966b40 = 0x8641d117d1fca196;
    uRam0000000000966b58 = 0xe320b54c20d3a103;
    _DAT_00966b50 = 0xc13b47921f0a103;
    uRam0000000000966b68 = 0x8141db177390cff3;
    _DAT_00966b60 = 0x8041457f21c1a096;
    __cxa_atexit(FUN_004c9640,&DAT_00966b30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009618c8);
    return;
  }
  return;
}


/* ELF VA 0x003c9640 | FUN_004c9640 */

void FUN_004c9640(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  return;
}


/* ELF VA 0x003c9660 | FUN_004c9660 */

void FUN_004c9660(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
                    /* try { // try from 004c9684 to 005c9693 has its CatchHandler @ 004c9888 */
    param_1[2] = lVar2 + -0xe0;
    FUN_0045472c(param_1[4]);
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


/* ELF VA 0x003c96c4 | FUN_004c96c4 */

void FUN_004c96c4(long *param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  void *__ptr;
  undefined8 uVar2;
  long extraout_x1;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  void *pvVar6;
  void *pvVar7;
  long local_98;
  long local_90;
  long *local_88;
  long *plStack_80;
  long *local_78;
  undefined1 local_70;
  long local_68;
  
                    /* try { // try from 004c96e4 to 005c96fb has its CatchHandler @ 004c9870 */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar5 = param_1 + 2;
  lVar3 = *plVar5;
  pvVar6 = (void *)*param_1;
  if ((ulong)((lVar3 - (long)pvVar6 >> 5) * 0x6db6db6db6db6db7) < param_4) {
    if (pvVar6 != (void *)0x0) {
      pvVar7 = (void *)param_1[1];
      __ptr = pvVar6;
      if (pvVar7 != pvVar6) {
        do {
          pvVar7 = (void *)((long)pvVar7 + -0xe0);
          FUN_0045472c(plVar5,pvVar7);
        } while (pvVar7 != pvVar6);
        __ptr = (void *)*param_1;
      }
      param_1[1] = (long)pvVar6;
      free(__ptr);
      lVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_4 < 0x124924924924925) {
      uVar4 = (lVar3 >> 5) * -0x2492492492492492;
      if (uVar4 < param_4 || uVar4 - param_4 == 0) {
        uVar4 = param_4;
      }
      if (0x92492492492491 < (ulong)((lVar3 >> 5) * 0x6db6db6db6db6db7)) {
        uVar4 = 0x124924924924924;
      }
      if (uVar4 < 0x124924924924925) {
        local_90 = FUN_0086ab34(uVar4 * 0xe0);
        plStack_80 = &local_98;
        param_1[2] = local_90 + uVar4 * 0xe0;
        local_78 = &local_90;
        *param_1 = local_90;
        param_1[1] = local_90;
        local_70 = 0;
        local_88 = plVar5;
        local_98 = local_90;
        for (; param_2 != param_3; param_2 = param_2 + 0xe0) {
                    /* try { // try from 004c9810 to 005c984f has its CatchHandler @ 004c9878 */
          FUN_00454538(local_90,param_2);
          local_90 = local_90 + 0xe0;
        }
        param_1[1] = local_90;
        goto LAB_004c98f8;
      }
    }
                    /* try { // try from 004c9938 to 005c9a1f has its CatchHandler @ 004c9938
                       catch() { ... } // from try @ 004c9938 with catch @ 004c9938
                       catch() { ... } // from try @ 004c9b98 with catch @ 004c9938 */
    if (*(long *)(lVar1 + 0x28) == local_68) {
      uVar2 = FUN_004544b8(param_1);
      FUN_004544d0(&local_88);
      param_1[1] = param_2;
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar2);
      }
    }
  }
  else {
    if ((ulong)((param_1[1] - (long)pvVar6 >> 5) * 0x6db6db6db6db6db7) < param_4) {
      lVar3 = param_2 + (param_1[1] - (long)pvVar6);
                    /* try { // try from 004c9850 to 005c98af has its CatchHandler @ 004c9588 */
      FUN_004c9984(param_2,lVar3,pvVar6);
      local_90 = param_1[1];
      plStack_80 = &local_98;
      local_78 = &local_90;
                    /* catch() { ... } // from try @ 004c96e4 with catch @ 004c9870 */
                    /* catch() { ... } // from try @ 004c95f4 with catch @ 004c9874 */
                    /* catch() { ... } // from try @ 004c9810 with catch @ 004c9878 */
      local_70 = 0;
      local_88 = plVar5;
      local_98 = local_90;
      for (; lVar3 != param_3; lVar3 = lVar3 + 0xe0) {
                    /* catch() { ... } // from try @ 004c9684 with catch @ 004c9888 */
        FUN_00454538(local_90,lVar3);
        local_90 = local_90 + 0xe0;
      }
      param_1[1] = local_90;
    }
    else {
      FUN_004c9984(param_2,param_3,pvVar6);
      lVar3 = param_1[1];
      while (lVar3 != extraout_x1) {
        lVar3 = lVar3 + -0xe0;
        FUN_0045472c(plVar5,lVar3);
      }
      param_1[1] = extraout_x1;
    }
LAB_004c98f8:
    if (*(long *)(lVar1 + 0x28) == local_68) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003c9984 | FUN_004c9984 */

undefined1  [16] FUN_004c9984(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  lVar2 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 0xe0) {
    FUN_00826250(param_3,param_1);
    *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)(param_1 + 0x18);
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_3 + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_3 + 0x20) = uVar3;
    FUN_00826250(param_3 + 0x30,param_1 + 0x30);
    *(undefined8 *)(param_3 + 0x48) = *(undefined8 *)(param_1 + 0x48);
    *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_1 + 0x50);
    FUN_00826250(param_3 + 0x58,param_1 + 0x58);
    FUN_00826250(param_3 + 0x70,param_1 + 0x70);
    uVar4 = *(undefined8 *)(param_1 + 0x90);
    uVar3 = *(undefined8 *)(param_1 + 0x88);
    *(undefined4 *)(param_3 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined8 *)(param_3 + 0x90) = uVar4;
    *(undefined8 *)(param_3 + 0x88) = uVar3;
    *(undefined4 *)(param_3 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    FUN_00826250(param_3 + 0xa8,param_1 + 0xa8);
                    /* try { // try from 004c9a20 to 005c9a2f has its CatchHandler @ 004c9b9c */
    uVar3 = *(undefined8 *)(param_1 + 0xc0);
    *(undefined4 *)(param_3 + 200) = *(undefined4 *)(param_1 + 200);
    *(undefined8 *)(param_3 + 0xc0) = uVar3;
    uVar1 = *(undefined4 *)(param_1 + 0xd8);
                    /* try { // try from 004c9a40 to 005c9b97 has its CatchHandler @ 004c9ba8 */
    *(undefined8 *)(param_3 + 0xd0) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined4 *)(param_3 + 0xd8) = uVar1;
    param_3 = param_3 + 0xe0;
    lVar2 = param_2;
  }
  auVar5._8_8_ = param_3;
  auVar5._0_8_ = lVar2;
  return auVar5;
}


/* ELF VA 0x003c9a74 | FUN_004c9a74 */

void FUN_004c9a74(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined7 local_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x33e631ffb2d74549;
  local_60 = 0x6186600e88d66449;
  uStack_48 = 0x27;
  uStack_50 = 0x33d630ff31852a27;
  uStack_3f = 0x995f87510f8ad6db;
  local_47 = 0x32d7306adbb62b;
  uStack_40 = 0x1a;
  if (((DAT_009618e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009618e0), iVar2 != 0)) {
    FUN_004c9b58(&DAT_00964cff,&local_60);
    __cxa_atexit(FUN_004c9cb0,&DAT_00964cff,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009618e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003c9b58 | FUN_004c9b58 */

void FUN_004c9b58(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004c9b98 to 005c9bd7 has its CatchHandler @ 004c9938 */
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 004c9a20 with catch @ 004c9b9c */
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004c9a40 with catch @ 004c9ba8 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 004c9bd8 to 005c9c0b has its CatchHandler @ 004c9bd8
                       catch(type#1 @ 00000000) { ... } // from try @ 004c9bd8 with catch @ 004c9bd8
                       catch(type#1 @ 00000000) { ... } // from try @ 004c9c4c with catch @ 004c9bd8
                       catch(type#1 @ 00000000) { ... } // from try @ 004c9d7c with catch @ 004c9bd8
                       catch(type#1 @ 00000000) { ... } // from try @ 004c9dac with catch @ 004c9bd8
                       catch(type#1 @ 00000000) { ... } // from try @ 004c9e80 with catch @ 004c9bd8
                        */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 004c9c0c to 005c9c0f has its CatchHandler @ 004c9db4 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 004c9c38 to 005c9c4b has its CatchHandler @ 004c9db8 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 004c9c4c to 005c9cd3 has its CatchHandler @ 004c9bd8 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  return;
}


/* ELF VA 0x003c9cb0 | FUN_004c9cb0 */

void FUN_004c9cb0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003c9cc4 | FUN_004c9cc4 */

void FUN_004c9cc4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
                    /* try { // try from 004c9cd4 to 005c9cd7 has its CatchHandler @ 004c9d88 */
    *(undefined1 *)((long)param_1 + 0x29) = 0;
                    /* try { // try from 004c9cf4 to 005c9d2b has its CatchHandler @ 004c9db8 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x99;
    param_1[1] = param_1[1] ^ 0xe357e1df0b07fb99;
    *param_1 = *param_1 ^ 0xe357e1df0b07fb99;
    param_1[3] = param_1[3] ^ 0xe357e1df0b07fb99;
    param_1[2] = param_1[2] ^ 0xe357e1df0b07fb99;
    param_1[4] = param_1[4] ^ 0xe357e1df0b07fb99;
  }
  return;
}


/* ELF VA 0x003c9d10 | FUN_004c9d10 */

void FUN_004c9d10(void)

{
  int iVar1;
  
  if (((DAT_009618f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009618f8), iVar1 != 0)) {
                    /* try { // try from 004c9d4c to 005c9d5f has its CatchHandler @ 004c9d84 */
                    /* try { // try from 004c9d78 to 005c9d7b has its CatchHandler @ 004c9db8 */
    DAT_00963bee = 1;
                    /* try { // try from 004c9d7c to 005c9d9f has its CatchHandler @ 004c9bd8 */
    DAT_00963be0 = 0x6983bc7b271bc5e7;
    DAT_00963be8 = 0x48758986;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c9d4c with catch @ 004c9d84
                        */
    DAT_00963bec = 0x529;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c9cd4 with catch @ 004c9d88
                        */
    __cxa_atexit(FUN_004c9e04,&DAT_00963be0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009618f8);
    return;
  }
  return;
}


/* ELF VA 0x003c9da0 | FUN_004c9da0 */

void FUN_004c9da0(ulong *param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c9da0 with catch @ 004c9da4
                        */
                    /* try { // try from 004c9da8 to 005c9dab has its CatchHandler @ 004c9db0 */
  if (*(char *)((long)param_1 + 0xe) != '\0') {
                    /* try { // try from 004c9dac to 005c9dc3 has its CatchHandler @ 004c9bd8 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c9da8 with catch @ 004c9db0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c9c0c with catch @ 004c9db4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c9c38 with catch @ 004c9db8
                       catch(type#1 @ 00000000) { ... } // from try @ 004c9cf4 with catch @ 004c9db8
                       catch(type#1 @ 00000000) { ... } // from try @ 004c9d78 with catch @ 004c9db8
                        */
                    /* try { // try from 004c9dc4 to 005c9e3b has its CatchHandler @ 004c9eb8 */
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xab;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 5;
    *param_1 = *param_1 ^ 0xb9a305ab99cb5937;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x99cb5937;
  }
  return;
}


/* ELF VA 0x003c9e04 | FUN_004c9e04 */

void FUN_004c9e04(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003c9e14 | FUN_004c9e14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c9e14(void)

{
  int iVar1;
  
                    /* try { // try from 004c9e3c to 005c9e7f has its CatchHandler @ 004c9ebc */
  if (((DAT_00961910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961910), iVar1 != 0)) {
    DAT_00966c20 = 0xedafb56b0f3dd3ef;
    DAT_00966c18 = 0x79c1d3396e6ab81f;
    DAT_00966c30._0_1_ = 0x81;
    DAT_00966c28 = 0x89c0d39b063de2ee;
                    /* try { // try from 004c9e80 to 005c9ee7 has its CatchHandler @ 004c9bd8 */
    ram0x00966c39 = 0x3f77f0d23a6e56b9;
    DAT_00966c30._1_7_ = 0x89f8d2386e56b9;
    DAT_00966c38._0_1_ = 0x87;
    DAT_00966c41 = 1;
    DAT_00966be0 = 0xe1afbe6b043dd7ef;
    DAT_00966bd8 = 0xe6af886a0d3d49bd;
    DAT_00966bf0 = 0x89c0d39b013dd6ef;
    DAT_00966be8 = 0x79fad2036fcdebee;
    DAT_00966c00 = 0x895fbb6b9f6eb885;
    DAT_00966bf8 = 0x89cbd3346e6db881;
    DAT_00966c10 = 0x75fdd2036f6db88a;
    DAT_00966c08 = 0x89cdd3056f6db880;
    DAT_00966bc0 = 0x89f7d29b073dd5ef;
    DAT_00966bb8 = 0xe1afbd6b0d3dc8ef;
    DAT_00966bd0 = 0x88c1d30a6fcd5387;
    DAT_00966bc8 = 0x89c3d30b6f5eb98f;
    __cxa_atexit(FUN_004c9eb4,&DAT_00966bb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961910);
    return;
  }
  return;
}


/* ELF VA 0x003c9eb4 | FUN_004c9eb4 */

void FUN_004c9eb4(undefined8 *param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c9dc4 with catch @ 004c9eb8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c9e3c with catch @ 004c9ebc
                        */
  *(undefined8 *)((long)param_1 + 0x81) = 0;
  *(undefined8 *)((long)param_1 + 0x79) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  return;
}


/* ELF VA 0x003c9ed4 | FUN_004c9ed4 */

void FUN_004c9ed4(void)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00445bc8(&local_60);
  pbVar3 = DAT_009671a0;
  pbVar4 = DAT_009671a8;
  if (DAT_009671a0 != (byte *)0x0) {
    while (pbVar2 = pbVar4, pbVar2 != pbVar3) {
      pbVar4 = pbVar2 + -0x18;
      if ((*pbVar4 & 1) != 0) {
        free(*(void **)(pbVar2 + -8));
      }
    }
    DAT_009671a8 = pbVar3;
    free(DAT_009671a0);
  }
  DAT_009671a8 = (byte *)uStack_58;
  DAT_009671a0 = (byte *)local_60;
  DAT_009671b0 = local_50;
  DAT_009671b8 = 1;
  if (DAT_0095ffc8 != 0) {
    FUN_0064bb30();
  }
  DAT_009670f8 = 0;
  DAT_009670fc = 1;
  DAT_0096719b = 0;
  DAT_00967199 = 0;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x003c9fd4 | FUN_004c9fd4 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004c9fd4(void)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  byte *pbVar6;
  void *pvVar7;
  ulong uVar8;
  undefined1 *__dest;
  byte *pbVar9;
  ulong uVar10;
  ulong uVar11;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0;
  void *local_c0;
  void *local_a0;
  void *local_98;
  undefined1 auStack_90 [8];
  byte local_88 [8];
  ulong local_80;
  void *local_78;
  byte *local_70;
  byte *pbStack_68;
  undefined1 *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  FUN_0043bfec(local_e8,&DAT_00967100);
  FUN_00449ccc(local_88,local_e8,&DAT_00967160);
  pvVar7 = local_a0;
  if (local_a0 != (void *)0x0) {
    while (local_98 != pvVar7) {
      FUN_0045472c(auStack_90,(void *)((long)local_98 + -0xe0));
      local_98 = (void *)((long)local_98 + -0xe0);
    }
    local_98 = pvVar7;
    free(local_a0);
  }
  if ((local_d0 & 1) == 0) {
    if ((local_e8[0] & 1) != 0) goto LAB_004ca104;
LAB_004ca074:
    uVar5 = (ulong)(local_88[0] >> 1);
    if ((local_88[0] & 1) != 0) {
      uVar5 = local_80;
    }
  }
  else {
    free(local_c0);
    if ((local_e8[0] & 1) == 0) goto LAB_004ca074;
LAB_004ca104:
    free(local_d8);
    uVar5 = (ulong)(local_88[0] >> 1);
    if ((local_88[0] & 1) != 0) {
      uVar5 = local_80;
    }
  }
  if (uVar5 == 0) {
    uVar1 = DAT_00967108;
    puVar4 = DAT_00967110;
    if ((DAT_00967100 & 1) == 0) {
      uVar1 = (ulong)(DAT_00967100 >> 1);
      puVar4 = &DAT_00967101;
    }
    if (uVar1 == 0) {
      uVar8 = 0;
      uVar11 = 0;
    }
    else {
      uVar10 = 0;
      do {
        uVar11 = uVar1;
        uVar8 = uVar1;
        if (0x20 < (byte)puVar4[uVar10] ||
            (1L << ((ulong)(byte)puVar4[uVar10] & 0x3f) & 0x100002600U) == 0)
        goto joined_r0x004ca190;
        uVar10 = uVar10 + 1;
      } while (uVar1 != uVar10);
    }
    goto LAB_004ca1e0;
  }
  FUN_00826250(&DAT_00967180,local_88);
  DAT_00967198 = 1;
joined_r0x004ca314:
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return uVar5 == 0;
  }
LAB_004ca390:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
joined_r0x004ca190:
  while ((uVar10 < uVar11 &&
         (uVar8 = uVar11,
         (byte)puVar4[uVar11 - 1] < 0x21 &&
         (1L << ((ulong)(byte)puVar4[uVar11 - 1] & 0x3f) & 0x100002600U) != 0))) {
    uVar11 = uVar11 - 1;
    uVar8 = uVar10;
  }
  uVar11 = uVar10;
  if (uVar1 < uVar10) {
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a88("string_view::substr");
    }
    goto LAB_004ca390;
  }
LAB_004ca1e0:
                    /* try { // try from 004ca1e0 to 005ca2df has its CatchHandler @ 004ca1e0
                       catch() { ... } // from try @ 004ca1e0 with catch @ 004ca1e0
                       catch() { ... } // from try @ 004ca2e4 with catch @ 004ca1e0
                       catch() { ... } // from try @ 004ca62c with catch @ 004ca1e0 */
  pbVar2 = (byte *)(uVar1 - uVar11);
  if ((byte *)(uVar8 - uVar11) <= (byte *)(uVar1 - uVar11)) {
    pbVar2 = (byte *)(uVar8 - uVar11);
  }
  if ((byte *)0xffffffffffffffef < pbVar2) {
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_70);
    }
    goto LAB_004ca390;
  }
  if (pbVar2 < (byte *)0x17) {
    __dest = (undefined1 *)((ulong)&local_70 | 1);
    uVar1 = (ulong)local_70 >> 8;
    local_70 = (byte *)CONCAT71((int7)uVar1,(char)((int)pbVar2 << 1));
    if (pbVar2 != (byte *)0x0) goto LAB_004ca2bc;
    *__dest = 0;
  }
  else {
    uVar1 = ((ulong)pbVar2 | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    local_70 = (byte *)(uVar1 | 1);
    pbStack_68 = pbVar2;
    local_60 = __dest;
LAB_004ca2bc:
    memmove(__dest,puVar4 + uVar11,(size_t)pbVar2);
    __dest[(long)pbVar2] = 0;
  }
  if (((ulong)_DAT_00967160 & 1) != 0) {
    free(DAT_00967170);
  }
  DAT_00967168 = pbStack_68;
  _DAT_00967160 = local_70;
  DAT_00967170 = local_60;
  DAT_00967178 = 0;
  FUN_00445bc8(&local_70);
  pbVar2 = DAT_009671a0;
  pbVar9 = DAT_009671a8;
  if (DAT_009671a0 != (byte *)0x0) {
    while (pbVar6 = pbVar9, pbVar6 != pbVar2) {
      pbVar9 = pbVar6 + -0x18;
      if ((*pbVar9 & 1) != 0) {
        free(*(void **)(pbVar6 + -8));
      }
    }
                    /* try { // try from 004ca2e4 to 005ca2f7 has its CatchHandler @ 004ca1e0 */
    DAT_009671a8 = pbVar2;
    free(DAT_009671a0);
  }
                    /* try { // try from 004ca2f8 to 005ca3c3 has its CatchHandler @ 004ca66c */
  DAT_009671b8 = 1;
  DAT_009671b0 = local_60;
  DAT_009671a0 = local_70;
  DAT_009671a8 = pbStack_68;
  goto joined_r0x004ca314;
}


/* ELF VA 0x003ca394 | FUN_004ca394 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_004ca394(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (param_1 < 6) {
    puVar2 = (undefined8 *)&DAT_0016d973;
    if (param_1 < 3) {
      if (param_1 == 0) {
        if (((DAT_00961ce0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961ce0), iVar1 != 0)) {
          FUN_004d03a8();
          FUN_004d0588(&DAT_0096432d);
          DAT_00961cd8 = (undefined8 *)&DAT_0096432d;
          FUN_00850a04(&DAT_00961ce0);
          return DAT_00961cd8;
        }
        return DAT_00961cd8;
      }
      if (param_1 == 1) {
        if (((DAT_00961cf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961cf8), iVar1 != 0)) {
          FUN_004d05ec();
          if (DAT_009658b7 != '\0') {
            DAT_009658b5 = DAT_009658b5 ^ 0xf7;
            DAT_009658b4 = DAT_009658b4 ^ 0xad;
            _DAT_00965880 = _DAT_00965880 ^ 0xdb6bf7ad478bbd0b;
            uRam0000000000965888 = uRam0000000000965888 ^ 0xdb6bf7ad478bbd0b;
            _DAT_00965890 = _DAT_00965890 ^ 0xdb6bf7ad478bbd0b;
            uRam0000000000965898 = uRam0000000000965898 ^ 0xdb6bf7ad478bbd0b;
            _DAT_009658a0 = _DAT_009658a0 ^ 0xdb6bf7ad478bbd0b;
            uRam00000000009658a8 = uRam00000000009658a8 ^ 0xdb6bf7ad478bbd0b;
            DAT_009658b6 = DAT_009658b6 ^ 0x6b;
                    /* try { // try from 004ca9a0 to 005ca9a7 has its CatchHandler @ 004ca9fc */
            DAT_009658b7 = '\0';
            DAT_009658b0 = DAT_009658b0 ^ 0x478bbd0b;
                    /* try { // try from 004ca9a8 to 005caa97 has its CatchHandler @ 004ca6a4 */
          }
          DAT_00961cf0 = (undefined8 *)&DAT_00965880;
          FUN_00850a04(&DAT_00961cf8);
          return DAT_00961cf0;
        }
        return DAT_00961cf0;
      }
      if (((param_1 == 2) && (puVar2 = DAT_00961d08, (DAT_00961d10 & 1) == 0)) &&
         (iVar1 = FUN_008508d4(&DAT_00961d10), puVar2 = DAT_00961d08, iVar1 != 0)) {
        FUN_004d08b8();
        FUN_004d0ab4(&DAT_009646a8);
                    /* try { // try from 004ca628 to 005ca62b has its CatchHandler @ 004ca650 */
                    /* try { // try from 004ca62c to 005ca6a3 has its CatchHandler @ 004ca1e0 */
        DAT_00961d08 = (undefined8 *)&DAT_009646a8;
        FUN_00850a04(&DAT_00961d10);
        puVar2 = DAT_00961d08;
      }
    }
    else {
      if (param_1 == 3) {
        if (((DAT_00961d28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961d28), iVar1 != 0)) {
          FUN_004d0ae0();
          FUN_004d0c80(&DAT_00963dfc);
          DAT_00961d20 = (undefined8 *)&DAT_00963dfc;
          FUN_00850a04(&DAT_00961d28);
                    /* try { // try from 004ca8cc to 005ca8d7 has its CatchHandler @ 004caa3c */
          return DAT_00961d20;
        }
        return DAT_00961d20;
      }
      if (param_1 == 4) {
        if (((DAT_00961d40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961d40), iVar1 != 0)) {
          FUN_004d0cd4();
                    /* try { // try from 004caaa4 to 005cab07 has its CatchHandler @ 004caaa4
                       catch() { ... } // from try @ 004caaa4 with catch @ 004caaa4
                       catch() { ... } // from try @ 004cab64 with catch @ 004caaa4 */
          if (DAT_009654f2 != '\0') {
            DAT_009654f2 = '\0';
            DAT_009654f0 = DAT_009654f0 ^ 0xbf;
            DAT_009654f1 = DAT_009654f1 ^ 0x6d;
            _DAT_009654c0 = _DAT_009654c0 ^ 0x558bf9a58fbd6dbf;
            uRam00000000009654c8 = uRam00000000009654c8 ^ 0x558bf9a58fbd6dbf;
            _DAT_009654d0 = _DAT_009654d0 ^ 0x558bf9a58fbd6dbf;
            uRam00000000009654d8 = uRam00000000009654d8 ^ 0x558bf9a58fbd6dbf;
            _DAT_009654e0 = _DAT_009654e0 ^ 0x558bf9a58fbd6dbf;
            uRam00000000009654e8 = uRam00000000009654e8 ^ 0x558bf9a58fbd6dbf;
          }
                    /* try { // try from 004cab08 to 005cab1b has its CatchHandler @ 004cabe8 */
          DAT_00961d38 = (undefined8 *)&DAT_009654c0;
          FUN_00850a04(&DAT_00961d40);
                    /* try { // try from 004cab20 to 005cab63 has its CatchHandler @ 004cabc4 */
          return DAT_00961d38;
        }
        return DAT_00961d38;
      }
      if (param_1 == 5) {
        if (((DAT_00961d58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961d58), iVar1 != 0)) {
                    /* try { // try from 004ca6f0 to 005ca70f has its CatchHandler @ 004caa04 */
          FUN_004d0f78();
          FUN_004d119c(&DAT_00964820);
          DAT_00961d50 = (undefined8 *)&DAT_00964820;
                    /* try { // try from 004ca710 to 005ca73b has its CatchHandler @ 004ca6a4 */
          FUN_00850a04(&DAT_00961d58);
          return DAT_00961d50;
        }
        return DAT_00961d50;
      }
    }
  }
  else {
    puVar2 = (undefined8 *)&DAT_0016d973;
    if (param_1 < 9) {
      if (param_1 == 6) {
        if (((DAT_00961d70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961d70), iVar1 != 0)) {
          FUN_004d11f8();
          if (DAT_0096507c != '\0') {
            DAT_00965050 = DAT_00965050 ^ 0x35558361b1535d77;
            DAT_00965058 = DAT_00965058 ^ 0x35558361b1535d77;
            DAT_00965078 = DAT_00965078 ^ 0x77;
            DAT_00965079 = DAT_00965079 ^ 0x5d;
            DAT_00965060 = DAT_00965060 ^ 0x35558361b1535d77;
            DAT_00965068 = DAT_00965068 ^ 0x35558361b1535d77;
                    /* try { // try from 004ca838 to 005ca843 has its CatchHandler @ 004caa60 */
            DAT_0096507a = DAT_0096507a ^ 0x53;
            DAT_00965070 = DAT_00965070 ^ 0x35558361b1535d77;
                    /* try { // try from 004ca848 to 005ca84f has its CatchHandler @ 004caa40 */
            DAT_0096507b = DAT_0096507b ^ 0xb1;
                    /* try { // try from 004ca850 to 005ca867 has its CatchHandler @ 004caa64 */
            DAT_0096507c = '\0';
          }
          DAT_00961d68 = &DAT_00965050;
                    /* try { // try from 004ca86c to 005ca877 has its CatchHandler @ 004caa44 */
          FUN_00850a04(&DAT_00961d70);
                    /* try { // try from 004ca880 to 005ca887 has its CatchHandler @ 004caa48 */
          return DAT_00961d68;
        }
        return DAT_00961d68;
      }
      if (param_1 == 7) {
        if (((DAT_00961d88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961d88), iVar1 != 0)) {
          FUN_004d1460();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca9a0 with catch @ 004ca9fc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca73c with catch @ 004caa00
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca6f0 with catch @ 004caa04
                        */
          if (DAT_009659b1 != '\0') {
            DAT_00965978 = DAT_00965978 ^ 0xfbad05af3bb1d545;
            DAT_00965980 = DAT_00965980 ^ 0xfbad05af3bb1d545;
            DAT_00965988 = DAT_00965988 ^ 0xfbad05af3bb1d545;
            DAT_00965990 = DAT_00965990 ^ 0xfbad05af3bb1d545;
            DAT_009659b1 = '\0';
            DAT_009659b0 = DAT_009659b0 ^ 0x45;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca8cc with catch @ 004caa3c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca848 with catch @ 004caa40
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca86c with catch @ 004caa44
                        */
            DAT_00965998 = DAT_00965998 ^ 0xfbad05af3bb1d545;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca880 with catch @ 004caa48
                        */
            DAT_009659a0 = DAT_009659a0 ^ 0xfbad05af3bb1d545;
            DAT_009659a8 = DAT_009659a8 ^ 0xfbad05af3bb1d545;
          }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca838 with catch @ 004caa60
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca850 with catch @ 004caa64
                        */
          DAT_00961d80 = &DAT_00965978;
          FUN_00850a04(&DAT_00961d88);
          return DAT_00961d80;
        }
        return DAT_00961d80;
      }
      if (param_1 == 8) {
        if (((DAT_00961da0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961da0), iVar1 != 0)) {
          FUN_004d173c();
                    /* catch() { ... } // from try @ 004ca628 with catch @ 004ca650 */
          if (DAT_00965532 != '\0') {
                    /* catch() { ... } // from try @ 004ca2e0 with catch @ 004ca664 */
                    /* catch() { ... } // from try @ 004ca2f8 with catch @ 004ca66c */
            DAT_00965532 = '\0';
            DAT_00965530 = DAT_00965530 ^ 0xa9;
            DAT_00965531 = DAT_00965531 ^ 0xf7;
            _DAT_00965500 = _DAT_00965500 ^ 0x7fcb4991c961f7a9;
            uRam0000000000965508 = uRam0000000000965508 ^ 0x7fcb4991c961f7a9;
            _DAT_00965510 = _DAT_00965510 ^ 0x7fcb4991c961f7a9;
            uRam0000000000965518 = uRam0000000000965518 ^ 0x7fcb4991c961f7a9;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ca710 with catch @ 004ca6a4
                       catch(type#1 @ 00000000) { ... } // from try @ 004ca9a8 with catch @ 004ca6a4
                        */
            _DAT_00965520 = _DAT_00965520 ^ 0x7fcb4991c961f7a9;
            uRam0000000000965528 = uRam0000000000965528 ^ 0x7fcb4991c961f7a9;
          }
          DAT_00961d98 = (undefined8 *)&DAT_00965500;
          FUN_00850a04(&DAT_00961da0);
          return DAT_00961d98;
        }
        return DAT_00961d98;
      }
    }
    else {
      if (param_1 == 9) {
        if (((DAT_00961db8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961db8), iVar1 != 0)) {
          FUN_004d19e0();
          FUN_004d1ba4(&DAT_00964179);
          DAT_00961db0 = (undefined8 *)&DAT_00964179;
          FUN_00850a04(&DAT_00961db8);
          return DAT_00961db0;
        }
        return DAT_00961db0;
      }
      if (param_1 == 10) {
        if (((DAT_00961dd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961dd0), iVar1 != 0)) {
          FUN_004d1be0();
          FUN_004d1de0(&DAT_009645a1);
          DAT_00961dc8 = (undefined8 *)&DAT_009645a1;
          FUN_00850a04(&DAT_00961dd0);
                    /* try { // try from 004cab64 to 005cac13 has its CatchHandler @ 004caaa4 */
          return DAT_00961dc8;
        }
        return DAT_00961dc8;
      }
      if (param_1 == 0xb) {
        if (((DAT_00961de8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961de8), iVar1 != 0)) {
                    /* try { // try from 004ca73c to 005ca74b has its CatchHandler @ 004caa00 */
          FUN_004d1e68();
          FUN_004d2064(&DAT_009646c9);
          DAT_00961de0 = (undefined8 *)&DAT_009646c9;
          FUN_00850a04(&DAT_00961de8);
          return DAT_00961de0;
        }
        return DAT_00961de0;
      }
    }
  }
  return puVar2;
}


/* ELF VA 0x003cac98 | FUN_004cac98 */

undefined8 FUN_004cac98(void)

{
  int iVar1;
  
  if (((DAT_00961f08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961f08), iVar1 != 0)) {
    FUN_004d3634();
    DAT_00961f00 = FUN_004d36b4(&DAT_00963a00);
    FUN_00850a04(&DAT_00961f08);
    return DAT_00961f00;
  }
  return DAT_00961f00;
}


/* ELF VA 0x003cad34 | FUN_004cad34 */

undefined8 FUN_004cad34(void)

{
  int iVar1;
  
  if (((DAT_00961f20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961f20), iVar1 != 0)) {
    FUN_004d3710();
    DAT_00961f18 = FUN_004d36b4(&DAT_00963a10);
    FUN_00850a04(&DAT_00961f20);
    return DAT_00961f18;
  }
  return DAT_00961f18;
}


/* ELF VA 0x003cadd0 | FUN_004cadd0 */

undefined * FUN_004cadd0(void)

{
  int iVar1;
  
  if (((DAT_00961f38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961f38), iVar1 != 0)) {
    FUN_004d3790();
    FUN_004d3954(&DAT_00964192);
    DAT_00961f30 = &DAT_00964192;
    FUN_00850a04(&DAT_00961f38);
    return DAT_00961f30;
  }
  return DAT_00961f30;
}


/* ELF VA 0x003cae6c | FUN_004cae6c */

void FUN_004cae6c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbc37bfaca511b8cb;
  local_40 = 0xe658ddcdcbe19ccb;
  local_30 = 0x199;
  if (((DAT_00961930 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961930), iVar2 != 0)) {
    FUN_004caf50(&DAT_00963d9d,&local_40);
    __cxa_atexit(FUN_004caff0,&DAT_00963d9d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961930);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003caf50 | FUN_004caf50 */

void FUN_004caf50(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x003caff0 | FUN_004caff0 */

void FUN_004caff0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003cb000 | FUN_004cb000 */

void FUN_004cb000(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x1b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 1;
    param_1[1] = param_1[1] ^ 0x6d896f1d7531011b;
    *param_1 = *param_1 ^ 0x6d896f1d7531011b;
  }
  return;
}


/* ELF VA 0x003cb044 | FUN_004cb044 */

void FUN_004cb044(void)

{
  int iVar1;
  
  if (((DAT_00961948 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961948), iVar1 != 0)) {
    DAT_00963bfe = 1;
    DAT_00963bf0 = 0xbda9d6cdcbe19dcb;
    DAT_00963bf8 = 0xa48fd1aa;
    DAT_00963bfc = 0x6f9f;
    __cxa_atexit(FUN_004cb138,&DAT_00963bf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961948);
    return;
  }
  return;
}


/* ELF VA 0x003cb0d4 | FUN_004cb0d4 */

void FUN_004cb0d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x1d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x6f;
    *param_1 = *param_1 ^ 0x6d896f1d7531011b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7531011b;
  }
  return;
}


/* ELF VA 0x003cb138 | FUN_004cb138 */

void FUN_004cb138(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003cb148 | FUN_004cb148 */

void FUN_004cb148(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x4063836eff510769;
  local_60 = 0x405e826dff4007c9;
  uStack_48 = 0xfbe7039a315738;
  uStack_50 = 0x240bec030f6d066b;
  uStack_39 = 0xdb6c6fff5f075d41;
  local_41 = 0x41;
  uStack_40 = 0x658356fe6a065b;
  uStack_78 = 0x2f0bd102025f076b;
  local_80 = 0x405c82f3a4307539;
  uStack_68 = 0xbf60835cfe5c075c;
  uStack_70 = 0x4167836dff5e07c9;
  if (((DAT_00961960 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961960), iVar2 != 0)) {
    FUN_004cb234(&DAT_00965f38,&local_80);
    __cxa_atexit(FUN_004cb4bc,&DAT_00965f38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961960);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cb234 | FUN_004cb234 */

void FUN_004cb234(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  return;
}


/* ELF VA 0x003cb4bc | FUN_004cb4bc */

void FUN_004cb4bc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x47) = 0;
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return;
}


/* ELF VA 0x003cb4d4 | FUN_004cb4d4 */

void FUN_004cb4d4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xc37035c9d670b;
  local_50 = 0x650c0a025f9d760b;
  uStack_39 = 0xddeaa5803efabe93;
  uStack_41 = 0x67;
  uStack_40 = 0xbceabfc26e5b0a;
  if (((DAT_00961978 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961978), iVar2 != 0)) {
    FUN_004cb5b8(&DAT_00964581,&local_50);
    __cxa_atexit(FUN_004cb6c0,&DAT_00964581,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961978);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cb5b8 | FUN_004cb5b8 */

void FUN_004cb5b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  return;
}


/* ELF VA 0x003cb6c0 | FUN_004cb6c0 */

void FUN_004cb6c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003cb6d4 | FUN_004cb6d4 */

void FUN_004cb6d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
                    /* try { // try from 004cb720 to 005cb7eb has its CatchHandler @ 004cb720
                       catch(type#1 @ 00000000) { ... } // from try @ 004cb720 with catch @ 004cb720
                       catch(type#1 @ 00000000) { ... } // from try @ 004cb850 with catch @ 004cb720
                       catch(type#1 @ 00000000) { ... } // from try @ 004cb8d0 with catch @ 004cb720
                       catch(type#1 @ 00000000) { ... } // from try @ 004cb908 with catch @ 004cb720
                        */
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xd3;
    param_1[1] = param_1[1] ^ 0xe5dd8fd3e14dd7db;
    *param_1 = *param_1 ^ 0xe5dd8fd3e14dd7db;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x8f;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xdd;
    param_1[2] = param_1[2] ^ 0xe5dd8fd3e14dd7db;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xe14dd7db;
  }
  return;
}


/* ELF VA 0x003cb754 | FUN_004cb754 */

void FUN_004cb754(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf7ad4fdfa2228a0f;
  local_50 = 0xf79c4e7fc677c661;
  uStack_38 = 0x4330fa2912c23792;
  uStack_40 = 0x4914edda2288a0c;
  local_30 = 0x73d734c3;
  if (((DAT_00961990 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961990), iVar2 != 0)) {
    FUN_004cb83c(&DAT_009649ac,&local_50);
                    /* try { // try from 004cb7ec to 005cb7ef has its CatchHandler @ 004cb8ac */
    __cxa_atexit(FUN_004cb96c,&DAT_009649ac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961990);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cb83c | FUN_004cb83c */

void FUN_004cb83c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004cb850 to 005cb8c3 has its CatchHandler @ 004cb720 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cb7ec with catch @ 004cb8ac
                        */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004cb8c4 to 005cb8c7 has its CatchHandler @ 004cb8c8 */
  param_1[0xf] = param_2[0xf];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cb8c4 with catch @ 004cb8c8
                        */
                    /* try { // try from 004cb8cc to 005cb8cf has its CatchHandler @ 004cb8d4 */
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 004cb8d0 to 005cb8e3 has its CatchHandler @ 004cb720 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cb8cc with catch @ 004cb8d4
                        */
  param_1[0x11] = param_2[0x11];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cb810 with catch @ 004cb8d8
                        */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 004cb8e4 to 005cb8ff has its CatchHandler @ 004cb900 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cb8e4 with catch @ 004cb900
                        */
                    /* try { // try from 004cb904 to 005cb907 has its CatchHandler @ 004cb924 */
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 004cb908 to 005cb927 has its CatchHandler @ 004cb720 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cb904 with catch @ 004cb924
                        */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  return;
}


/* ELF VA 0x003cb96c | FUN_004cb96c */

void FUN_004cb96c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003cb980 | FUN_004cb980 */

void FUN_004cb980(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x271d9f5f73a75bb1;
    *param_1 = *param_1 ^ 0x271d9f5f73a75bb1;
    param_1[3] = param_1[3] ^ 0x271d9f5f73a75bb1;
    param_1[2] = param_1[2] ^ 0x271d9f5f73a75bb1;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x73a75bb1;
  }
                    /* try { // try from 004cb9c4 to 005cbabf has its CatchHandler @ 004cb9c4
                       catch() { ... } // from try @ 004cb9c4 with catch @ 004cb9c4
                       catch() { ... } // from try @ 004cbb14 with catch @ 004cb9c4 */
  return;
}


/* ELF VA 0x003cb9c8 | FUN_004cb9c8 */

void FUN_004cb9c8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xead590bd4c;
  local_50 = 0x2d276bead890a14d;
  uStack_3b = 0x3b20204beeb0929f;
  uStack_43 = 0x122668;
  uStack_40 = 0x5a3c2d1cbe;
  if (((DAT_009619a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009619a8), iVar2 != 0)) {
    FUN_004cbaac(&DAT_0096442f,&local_50);
    __cxa_atexit(FUN_004cbba4,&DAT_0096442f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009619a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cbaac | FUN_004cbaac */

void FUN_004cbaac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004cbac0 to 005cbb13 has its CatchHandler @ 004cbd24 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 004cbb14 to 005cbd4b has its CatchHandler @ 004cb9c4 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x003cbba4 | FUN_004cbba4 */

void FUN_004cbba4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003cbbb8 | FUN_004cbbb8 */

void FUN_004cbbb8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x9df7e93b59413f9d;
    *param_1 = *param_1 ^ 0x9df7e93b59413f9d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x3b;
    param_1[2] = param_1[2] ^ 0x9df7e93b59413f9d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x59413f9d;
  }
  return;
}


/* ELF VA 0x003cbc20 | FUN_004cbc20 */

void FUN_004cbc20(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x13091b5dc07fe5c2;
  local_40 = 0xc399440ead11ada3;
  if (((DAT_009619c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009619c0), iVar2 != 0)) {
    FUN_004cbd24(&DAT_00963d10,&local_40);
    __cxa_atexit(FUN_004cbdb4,&DAT_00963d10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009619c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cbcfc | FUN_004cbcfc */

void FUN_004cbcfc(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x13b9cbdf11c13573;
    *param_1 = *param_1 ^ 0x13b9cbdf11c13573;
  }
  return;
}


/* ELF VA 0x003cbd24 | FUN_004cbd24 */

void FUN_004cbd24(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004cbdb0 to 005cbe0f has its CatchHandler @ 004cbdb0
                       catch() { ... } // from try @ 004cbdb0 with catch @ 004cbdb0
                       catch() { ... } // from try @ 004cbe1c with catch @ 004cbdb0 */
  return;
}


/* ELF VA 0x003cbdb4 | FUN_004cbdb4 */

void FUN_004cbdb4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003cbdc0 | FUN_004cbdc0 */

void FUN_004cbdc0(void)

{
  int iVar1;
  
  if (((DAT_009619d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009619d8), iVar1 != 0)) {
                    /* try { // try from 004cbe10 to 005cbe1b has its CatchHandler @ 004cbedc */
                    /* try { // try from 004cbe1c to 005cbf03 has its CatchHandler @ 004cbdb0 */
    DAT_0096396a = 1;
    DAT_00963960 = 0x4af621647eb86ab0;
    DAT_00963968 = 0x49f6;
    __cxa_atexit(FUN_004cbe8c,&DAT_00963960,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009619d8);
    return;
  }
  return;
}


/* ELF VA 0x003cbe44 | FUN_004cbe44 */

void FUN_004cbe44(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x93;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x49;
    *param_1 = *param_1 ^ 0x27974f491dcb4993;
  }
  return;
}


/* ELF VA 0x003cbe8c | FUN_004cbe8c */

void FUN_004cbe8c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003cbe9c | FUN_004cbe9c */

void FUN_004cbe9c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6f4d38f1df8ed9f7;
  local_40 = 0x71f5a9fbfefa107;
  local_30 = 0x967;
                    /* catch() { ... } // from try @ 004cbe10 with catch @ 004cbedc */
  if (((DAT_009619f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009619f0), iVar2 != 0)) {
    FUN_004cbf80(&DAT_00963db0,&local_40);
    __cxa_atexit(FUN_004cc020,&DAT_00963db0,&PTR_LOOP_008764b0);
                    /* try { // try from 004cbf4c to 005cbf53 has its CatchHandler @ 004cc0a4 */
    FUN_00850a04(&DAT_009619f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004cbf54 with catch @ 004cbf04
                       catch() { ... } // from try @ 004cc090 with catch @ 004cbf04 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cbf80 | FUN_004cbf80 */

void FUN_004cbf80(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 004cbfb8 to 005cc08f has its CatchHandler @ 004cc0a4 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x003cc020 | FUN_004cc020 */

void FUN_004cc020(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003cc030 | FUN_004cc030 */

void FUN_004cc030(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd7;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 9;
    param_1[1] = param_1[1] ^ 0xbfcfe94f0f3f09d7;
    *param_1 = *param_1 ^ 0xbfcfe94f0f3f09d7;
  }
  return;
}


/* ELF VA 0x003cc078 | FUN_004cc078 */

void FUN_004cc078(void)

{
  int iVar1;
  
                    /* try { // try from 004cc090 to 005cc0d7 has its CatchHandler @ 004cbf04 */
                    /* catch() { ... } // from try @ 004cbf4c with catch @ 004cc0a4
                       catch() { ... } // from try @ 004cbfb8 with catch @ 004cc0a4 */
  if (((DAT_00961a08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961a08), iVar1 != 0)) {
    DAT_00966720 = 1;
    DAT_00966700 = 0x7fb5d0d102edccc1;
    DAT_009666f8 = 0xe9e5b4b44381b7bb;
    DAT_00966710 = 0x48b4d0d12fed47b9;
    DAT_00966708 = 0x1945e9d011ecd7d3;
    DAT_00966718 = 0xc94bdec310ece5d2;
    DAT_009666c0 = 0x18e4b4824282b723;
    DAT_009666b8 = 0x79b5dfd12dedf8d3;
    DAT_009666d0 = 0x18d7b5b1438cb7bd;
    DAT_009666c8 = 0x19f1b521bd83b781;
    DAT_009666e0 = 0x1845dcd118ecd5d3;
    DAT_009666d8 = 0x49b4d0d12ced478f;
    DAT_009666f0 = 0x19e5b4be438db7be;
    DAT_009666e8 = 0x194549b2438db78b;
    __cxa_atexit(FUN_004cc110,&DAT_009666b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961a08);
    return;
  }
  return;
}


/* ELF VA 0x003cc110 | FUN_004cc110 */

void FUN_004cc110(undefined8 *param_1)

{
  param_1[0xc] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  return;
}


/* ELF VA 0x003cc12c | FUN_004cc12c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cc12c(void)

{
  int iVar1;
  
  if (((DAT_00961a20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961a20), iVar1 != 0)) {
    uRam00000000009667e8 = 0x9bbcac34d9dfbc29;
    _DAT_009667e0 = 0xa9bda334d943df44;
    uRam00000000009667f8 = 0xa1bd0b5b2940df4c;
    _DAT_009667f0 = 0xc94da0344823b129;
    uRam0000000000966808 = 0x1943a7347b22b729;
    _DAT_00966800 = 0xa4bd9e354523b829;
    DAT_00966810 = 1;
    uRam00000000009667a8 = 0xc9ddfb5e2946df4d;
    _DAT_009667a0 = 0xc94da93447239e29;
    uRam00000000009667b8 = 0xc9ecfac54123bc29;
    _DAT_009667b0 = 0xa9bda334d971de4c;
    uRam00000000009667c8 = 0xa1bd96354b232f7a;
    _DAT_009667c0 = 0xc8e8fa652846df4b;
    uRam00000000009667d8 = 0xc94d93354523b929;
    _DAT_009667d0 = 0xa9bdb635d9ddb829;
    __cxa_atexit(FUN_004cc1c4,&DAT_009667a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961a20);
    return;
  }
  return;
}


/* ELF VA 0x003cc1c4 | FUN_004cc1c4 */

void FUN_004cc1c4(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 004cc1dc to 005cc263 has its CatchHandler @ 004cc1dc
                       catch() { ... } // from try @ 004cc1dc with catch @ 004cc1dc
                       catch() { ... } // from try @ 004cc2c8 with catch @ 004cc1dc */
  return;
}


/* ELF VA 0x003cc1e0 | FUN_004cc1e0 */

void FUN_004cc1e0(void)

{
  int iVar1;
  
  if (((DAT_00961b08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961b08), iVar1 != 0)) {
    DAT_00966728 = FUN_004cd384();
    DAT_00966730 = FUN_004cd420();
    DAT_00966738 = FUN_004cd4bc();
    DAT_00966740 = FUN_004cd5c0();
    DAT_00966748 = FUN_004cd6c4();
    DAT_00966750 = FUN_004cd7c8();
                    /* try { // try from 004cc264 to 005cc273 has its CatchHandler @ 004cc2f4 */
    DAT_00966758 = FUN_004cd8cc();
    DAT_00966760 = FUN_004cd9f0();
    DAT_00966768 = FUN_004cdb14();
    DAT_00966770 = FUN_004cdc38();
    DAT_00966778 = FUN_004cdcd4();
    DAT_00966780 = FUN_004cde04();
    DAT_00966788 = FUN_004cdea0();
                    /* try { // try from 004cc2b8 to 005cc2c7 has its CatchHandler @ 004cc2e0 */
    DAT_00966790 = FUN_004cdf84();
                    /* try { // try from 004cc2c8 to 005cc327 has its CatchHandler @ 004cc1dc */
                    /* catch() { ... } // from try @ 004cc2b8 with catch @ 004cc2e0 */
    FUN_00850a04(&DAT_00961b08);
    return;
  }
  return;
}


/* ELF VA 0x003cc434 | FUN_004cc434 */

void FUN_004cc434(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined6 uStack_38;
  undefined2 local_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004cc44c to 005cc4b3 has its CatchHandler @ 004cc328 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x4221f11f25773804;
  local_50 = 0xb6bc011d25d55b55;
  uStack_38 = 0x5370d577383b;
  uStack_40 = 0xb7296d71d593d9ab;
  local_32 = 0xd2d9;
  uStack_30 = 0xd1887a245855;
  if (((DAT_00961a38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961a38), iVar2 != 0)) {
                    /* try { // try from 004cc4b4 to 005cc547 has its CatchHandler @ 004cc4b4
                       catch() { ... } // from try @ 004cc4b4 with catch @ 004cc4b4
                       catch() { ... } // from try @ 004cc550 with catch @ 004cc4b4 */
    FUN_004cc518(&DAT_00964b98,&local_50);
    __cxa_atexit(FUN_004cc658,&DAT_00964b98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961a38);
  }
                    /* catch() { ... } // from try @ 004cc434 with catch @ 004cc480 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cc518 | FUN_004cc518 */

void FUN_004cc518(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004cc548 to 005cc54f has its CatchHandler @ 004cc5d4 */
  param_1[4] = param_2[4];
                    /* try { // try from 004cc550 to 005cc60f has its CatchHandler @ 004cc4b4 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 004cc548 with catch @ 004cc5d4 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 004cc81c with catch @ 004cc610 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x003cc658 | FUN_004cc658 */

void FUN_004cc658(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003cc66c | FUN_004cc66c */

void FUN_004cc66c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xa1;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xd1;
    param_1[1] = param_1[1] ^ 0x6709d1a1f5f5e985;
    *param_1 = *param_1 ^ 0x6709d1a1f5f5e985;
    param_1[3] = param_1[3] ^ 0x6709d1a1f5f5e985;
    param_1[2] = param_1[2] ^ 0x6709d1a1f5f5e985;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xf5f5e985;
  }
  return;
}


/* ELF VA 0x003cc6d4 | FUN_004cc6d4 */

void FUN_004cc6d4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined5 uStack_38;
  undefined3 local_33;
  undefined5 uStack_30;
  long local_28;
  
                    /* try { // try from 004cc6e8 to 005cc777 has its CatchHandler @ 004cc820 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x8b9e0f2b71a10920;
  local_50 = 0x8b930f20713f6b4f;
  uStack_38 = 0x471dcff92a;
  uStack_40 = 0x8b9d0f2a71a2092a;
  local_33 = 0xdaf26a;
  uStack_30 = 0x971fcf5b4e;
  if (((DAT_00961a50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961a50), iVar2 != 0)) {
    FUN_004cc7b8(&DAT_009649f6,&local_50);
    __cxa_atexit(FUN_004cc8f0,&DAT_009649f6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961a50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cc7b8 | FUN_004cc7b8 */

void FUN_004cc7b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x25] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004cc810 to 005cc81b has its CatchHandler @ 004cc81c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 004cc810 with catch @ 004cc81c
                       try { // try from 004cc81c to 005cc83b has its CatchHandler @ 004cc610 */
                    /* catch() { ... } // from try @ 004cc6e8 with catch @ 004cc820 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004cc83c to 005cc8d7 has its CatchHandler @ 004cc83c
                       catch() { ... } // from try @ 004cc83c with catch @ 004cc83c
                       catch() { ... } // from try @ 004cc8dc with catch @ 004cc83c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 004cc8d8 to 005cc8db has its CatchHandler @ 004cc900 */
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 004cc8dc to 005cc917 has its CatchHandler @ 004cc83c */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  return;
}


/* ELF VA 0x003cc8f0 | FUN_004cc8f0 */

void FUN_004cc8f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 004cc8d8 with catch @ 004cc900 */
  return;
}


/* ELF VA 0x003cc904 | FUN_004cc904 */

void FUN_004cc904(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x97;
    param_1[1] = param_1[1] ^ 0x5b23df97a11fd99f;
    *param_1 = *param_1 ^ 0x5b23df97a11fd99f;
    param_1[3] = param_1[3] ^ 0x5b23df97a11fd99f;
    param_1[2] = param_1[2] ^ 0x5b23df97a11fd99f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xa11fd99f;
  }
  return;
}


/* ELF VA 0x003cc95c | FUN_004cc95c */

void FUN_004cc95c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 004ccbb4 with catch @ 004cc968
                       catch() { ... } // from try @ 004cce7c with catch @ 004cc968 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9989ffe8c543;
  local_40 = 0xf93499b0fe77af29;
  uStack_32 = 0xf939;
  uStack_30 = 0x49b4fed5c444;
  if (((DAT_00961a68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961a68), iVar2 != 0)) {
                    /* try { // try from 004cc9e0 to 005cc9e7 has its CatchHandler @ 004cce84 */
    FUN_004cca40(&DAT_00963f5b,&local_40);
    __cxa_atexit(FUN_004ccb00,&DAT_00963f5b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961a68);
  }
                    /* try { // try from 004cc9ac to 005cc9b3 has its CatchHandler @ 004cce8c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cca40 | FUN_004cca40 */

void FUN_004cca40(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 004cca78 to 005ccb7b has its CatchHandler @ 004ccea4 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x003ccb00 | FUN_004ccb00 */

void FUN_004ccb00(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003ccb10 | FUN_004ccb10 */

void FUN_004ccb10(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x37;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x49;
    param_1[1] = param_1[1] ^ 0x298149372f5715f9;
    *param_1 = *param_1 ^ 0x298149372f5715f9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x2f5715f9;
  }
  return;
}


/* ELF VA 0x003ccb74 | FUN_004ccb74 */

void FUN_004ccb74(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined7 local_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x5524d3d24a1ff1e0;
  local_60 = 0x5527d3e64b819b8d;
  uStack_48 = 0x8d;
  uStack_50 = 0x24823d64a1df1e3;
                    /* try { // try from 004ccbb0 to 005ccbb3 has its CatchHandler @ 004cce94 */
  uStack_3f = 0x5d06488184267199;
  local_47 = 0x3b49bc85217194;
  uStack_40 = 0x8d;
                    /* try { // try from 004ccbb4 to 005ccc53 has its CatchHandler @ 004cc968 */
  if (((DAT_00961a80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961a80), iVar2 != 0)) {
    FUN_004ccc58(&DAT_00964d29,&local_60);
    __cxa_atexit(FUN_004ccdb0,&DAT_00964d29,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961a80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004ccc54 to 005ccc5b has its CatchHandler @ 004cce98 */
  __stack_chk_fail();
}


/* ELF VA 0x003ccc58 | FUN_004ccc58 */

void FUN_004ccc58(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004ccc98 to 005ccd0b has its CatchHandler @ 004cce94 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 004ccd64 to 005ccd6b has its CatchHandler @ 004cce7c */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 004ccd88 to 005ccdb3 has its CatchHandler @ 004cce80 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  return;
}


/* ELF VA 0x003ccdb0 | FUN_004ccdb0 */

void FUN_004ccdb0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ccdc4 | FUN_004ccdc4 */

void FUN_004ccdc4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
                    /* try { // try from 004ccde0 to 005ccde7 has its CatchHandler @ 004cce94 */
    *(undefined1 *)((long)param_1 + 0x29) = 0;
                    /* try { // try from 004cce00 to 005cce13 has its CatchHandler @ 004cce80 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x5d;
    param_1[1] = param_1[1] ^ 0x859903559ba1215d;
    *param_1 = *param_1 ^ 0x859903559ba1215d;
    param_1[3] = param_1[3] ^ 0x859903559ba1215d;
    param_1[2] = param_1[2] ^ 0x859903559ba1215d;
    param_1[4] = param_1[4] ^ 0x859903559ba1215d;
  }
  return;
}


/* ELF VA 0x003cce14 | FUN_004cce14 */

void FUN_004cce14(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
                    /* try { // try from 004cce28 to 005cce2b has its CatchHandler @ 004ccea0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x73;
                    /* try { // try from 004cce3c to 005cce3f has its CatchHandler @ 004cce9c */
  local_50 = 0x93e7ed6297fbc917;
                    /* try { // try from 004cce50 to 005cce53 has its CatchHandler @ 004cce94 */
  uStack_3f = 0xc7f8954efaec1953;
  uStack_47 = 0x93d6ec679764a3;
  uStack_40 = 0x7f;
                    /* catch() { ... } // from try @ 004ccd88 with catch @ 004cce80
                       catch() { ... } // from try @ 004cce00 with catch @ 004cce80
                       catch() { ... } // from try @ 004cce78 with catch @ 004cce80 */
                    /* catch() { ... } // from try @ 004cc9e0 with catch @ 004cce84 */
                    /* catch() { ... } // from try @ 004cc9ac with catch @ 004cce8c */
  if (((DAT_00961a98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961a98), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004ccbb0 with catch @ 004cce94
                       catch() { ... } // from try @ 004ccc98 with catch @ 004cce94
                       catch() { ... } // from try @ 004ccde0 with catch @ 004cce94
                       catch() { ... } // from try @ 004cce50 with catch @ 004cce94 */
                    /* catch() { ... } // from try @ 004ccc54 with catch @ 004cce98 */
                    /* catch() { ... } // from try @ 004cce3c with catch @ 004cce9c */
    FUN_002fabc0(&DAT_0096425a,&local_50);
                    /* catch() { ... } // from try @ 004cce28 with catch @ 004ccea0 */
                    /* catch() { ... } // from try @ 004cca78 with catch @ 004ccea4 */
    __cxa_atexit(FUN_002fac98,&DAT_0096425a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961a98);
  }
                    /* try { // try from 004cce64 to 005cce67 has its CatchHandler @ 004cce7c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004cce78 to 005cce7b has its CatchHandler @ 004cce80 */
                    /* catch() { ... } // from try @ 004ccd64 with catch @ 004cce7c
                       catch() { ... } // from try @ 004cce64 with catch @ 004cce7c
                       try { // try from 004cce7c to 005cced3 has its CatchHandler @ 004cc968 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ccef8 | FUN_004ccef8 */

void FUN_004ccef8(void)

{
  int iVar1;
  
  if (((DAT_00961ab8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961ab8), iVar1 != 0)) {
    DAT_00961ab0 = 0x1fd466957ff5df1;
    __cxa_atexit(FUN_004ccfd4,&DAT_00961ab0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961ab8);
    return;
  }
  return;
}


/* ELF VA 0x003ccf78 | FUN_004ccf78 */

void FUN_004ccf78(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x39;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 5;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xfd;
                    /* try { // try from 004ccfcc to 005cd0af has its CatchHandler @ 004ccfcc
                       catch() { ... } // from try @ 004ccfcc with catch @ 004ccfcc
                       catch() { ... } // from try @ 004cd0b4 with catch @ 004ccfcc */
    *param_1 = *param_1 ^ 0x19dfe721;
  }
  return;
}


/* ELF VA 0x003ccfd4 | FUN_004ccfd4 */

void FUN_004ccfd4(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003ccfe4 | FUN_004ccfe4 */

void FUN_004ccfe4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xa49ad1d5d36f79a6;
  local_40 = 0xa5afd0d6d3fb13c3;
  local_30 = 0x3587891;
  if (((DAT_00961ad0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961ad0), iVar2 != 0)) {
    FUN_004cd0cc(&DAT_00963e88,&local_40);
    __cxa_atexit(FUN_004cd17c,&DAT_00963e88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961ad0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cd0cc | FUN_004cd0cc */

void FUN_004cd0cc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x003cd17c | FUN_004cd17c */

void FUN_004cd17c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003cd18c | FUN_004cd18c */

void FUN_004cd18c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x752f016903dba913;
    *param_1 = *param_1 ^ 0x752f016903dba913;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x3dba913;
  }
  return;
}


/* ELF VA 0x003cd1d0 | FUN_004cd1d0 */

void FUN_004cd1d0(void)

{
  int iVar1;
  
  if (((DAT_00961ae8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961ae8), iVar1 != 0)) {
    DAT_0096397a = 1;
    DAT_00963970 = 0x2541c3d1b88bbbf4;
    DAT_00963978 = 0xdf66;
    __cxa_atexit(FUN_004cd298,&DAT_00963970,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961ae8);
    return;
  }
  return;
}


/* ELF VA 0x003cd254 | FUN_004cd254 */

void FUN_004cd254(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdf;
    *param_1 = *param_1 ^ 0xf5f1135169abdfd1;
  }
  return;
}


/* ELF VA 0x003cd298 | FUN_004cd298 */

void FUN_004cd298(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003cd2a8 | FUN_004cd2a8 */

void FUN_004cd2a8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004cd0b0 with catch @ 004cd2b0 */
  if (((DAT_00961b00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961b00), iVar1 != 0)) {
    DAT_00963aac = 1;
    DAT_00963aa0 = 0x294cf88339dc89e4;
    DAT_00963aa8 = 0x5f577774;
    __cxa_atexit(FUN_004cd374,&DAT_00963aa0,&PTR_LOOP_008764b0);
                    /* try { // try from 004cd328 to 005cd337 has its CatchHandler @ 004ce5a4 */
    FUN_00850a04(&DAT_00961b00);
    return;
  }
                    /* try { // try from 004cd2c8 to 005cd327 has its CatchHandler @ 004cd2c8
                       catch() { ... } // from try @ 004cd2c8 with catch @ 004cd2c8
                       catch() { ... } // from try @ 004ce304 with catch @ 004cd2c8
                       catch() { ... } // from try @ 004ce414 with catch @ 004cd2c8 */
  return;
}


/* ELF VA 0x003cd330 | FUN_004cd330 */

void FUN_004cd330(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
                    /* try { // try from 004cd340 to 005cd34f has its CatchHandler @ 004ce3f0 */
    *(undefined1 *)((long)param_1 + 0xc) = 0;
                    /* try { // try from 004cd350 to 005cd377 has its CatchHandler @ 004ce5bc */
    *param_1 = *param_1 ^ 0xf9cd29a35feda7c1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5feda7c1;
  }
  return;
}


/* ELF VA 0x003cd374 | FUN_004cd374 */

void FUN_004cd374(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003cd384 | FUN_004cd384 */

undefined * FUN_004cd384(void)

{
  int iVar1;
  
  if (((DAT_00961b18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961b18), iVar1 != 0)) {
    FUN_004ce020();
    FUN_004ce230(&DAT_009647b0);
    DAT_00961b10 = &DAT_009647b0;
    FUN_00850a04(&DAT_00961b18);
                    /* try { // try from 004cd3fc to 005cd40b has its CatchHandler @ 004ce3dc */
    return DAT_00961b10;
  }
  return DAT_00961b10;
}


/* ELF VA 0x003cd420 | FUN_004cd420 */

undefined * FUN_004cd420(void)

{
  int iVar1;
  
                    /* try { // try from 004cd430 to 005cd43f has its CatchHandler @ 004ce420 */
                    /* try { // try from 004cd464 to 005cd46b has its CatchHandler @ 004ce41c */
  if (((DAT_00961b30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961b30), iVar1 != 0)) {
    FUN_004ce26c();
                    /* try { // try from 004cd46c to 005cd57f has its CatchHandler @ 004ce5d8 */
    FUN_004ce444(&DAT_009642dc);
    DAT_00961b28 = &DAT_009642dc;
    FUN_00850a04(&DAT_00961b30);
    return DAT_00961b28;
  }
  return DAT_00961b28;
}


/* ELF VA 0x003cd4bc | FUN_004cd4bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004cd4bc(void)

{
  int iVar1;
  
  if (((DAT_00961b48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961b48), iVar1 != 0)) {
    FUN_004ce4a0();
    if (DAT_009655f3 != '\0') {
      DAT_009655f3 = '\0';
      DAT_009655f2 = DAT_009655f2 ^ 0x79;
      _DAT_009655c0 = _DAT_009655c0 ^ 0x3d559f1b5179717b;
      uRam00000000009655c8 = uRam00000000009655c8 ^ 0x3d559f1b5179717b;
      _DAT_009655d0 = _DAT_009655d0 ^ 0x3d559f1b5179717b;
      uRam00000000009655d8 = uRam00000000009655d8 ^ 0x3d559f1b5179717b;
      DAT_009655f0 = DAT_009655f0 ^ 0x7b;
      DAT_009655f1 = DAT_009655f1 ^ 0x71;
      _DAT_009655e0 = _DAT_009655e0 ^ 0x3d559f1b5179717b;
      uRam00000000009655e8 = uRam00000000009655e8 ^ 0x3d559f1b5179717b;
    }
                    /* try { // try from 004cd584 to 005cd60b has its CatchHandler @ 004ce734 */
    DAT_00961b40 = &DAT_009655c0;
    FUN_00850a04(&DAT_00961b48);
    return DAT_00961b40;
  }
  return DAT_00961b40;
}


/* ELF VA 0x003cd5c0 | FUN_004cd5c0 */

undefined8 * FUN_004cd5c0(void)

{
  int iVar1;
  
  if (((DAT_00961b60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961b60), iVar1 != 0)) {
    FUN_004ce750();
                    /* try { // try from 004cd618 to 005cd623 has its CatchHandler @ 004ce5d8 */
    if (DAT_00964f2b != '\0') {
      DAT_00964f2b = '\0';
      DAT_00964f00 = DAT_00964f00 ^ 0x530d433bc51ddfb3;
      DAT_00964f08 = DAT_00964f08 ^ 0x530d433bc51ddfb3;
      DAT_00964f28 = DAT_00964f28 ^ 0xb3;
      DAT_00964f10 = DAT_00964f10 ^ 0x530d433bc51ddfb3;
      DAT_00964f18 = DAT_00964f18 ^ 0x530d433bc51ddfb3;
      DAT_00964f29 = DAT_00964f29 ^ 0xdf;
      DAT_00964f20 = DAT_00964f20 ^ 0x530d433bc51ddfb3;
      DAT_00964f2a = DAT_00964f2a ^ 0x1d;
    }
    DAT_00961b58 = &DAT_00964f00;
    FUN_00850a04(&DAT_00961b60);
    return DAT_00961b58;
  }
  return DAT_00961b58;
}


/* ELF VA 0x003cd6c4 | FUN_004cd6c4 */

undefined8 * FUN_004cd6c4(void)

{
  int iVar1;
  
  if (((DAT_00961b78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961b78), iVar1 != 0)) {
    FUN_004ce9b0();
    if (DAT_00964f5b != '\0') {
                    /* try { // try from 004cd730 to 005cd737 has its CatchHandler @ 004ce5dc */
      DAT_00964f5b = '\0';
      DAT_00964f30 = DAT_00964f30 ^ 0x530d433bc51ddfb3;
      DAT_00964f38 = DAT_00964f38 ^ 0x530d433bc51ddfb3;
      DAT_00964f58 = DAT_00964f58 ^ 0xb3;
                    /* try { // try from 004cd758 to 005cd75f has its CatchHandler @ 004ce5e8 */
      DAT_00964f40 = DAT_00964f40 ^ 0x530d433bc51ddfb3;
      DAT_00964f48 = DAT_00964f48 ^ 0x530d433bc51ddfb3;
      DAT_00964f59 = DAT_00964f59 ^ 0xdf;
      DAT_00964f50 = DAT_00964f50 ^ 0x530d433bc51ddfb3;
      DAT_00964f5a = DAT_00964f5a ^ 0x1d;
    }
    DAT_00961b70 = &DAT_00964f30;
    FUN_00850a04(&DAT_00961b78);
    return DAT_00961b70;
  }
                    /* try { // try from 004cd6f8 to 005cd71f has its CatchHandler @ 004ce748 */
  return DAT_00961b70;
}


/* ELF VA 0x003cd7c8 | FUN_004cd7c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004cd7c8(void)

{
  int iVar1;
  
                    /* try { // try from 004cd7e0 to 005cd7f3 has its CatchHandler @ 004ce5a0 */
                    /* try { // try from 004cd808 to 005cd80f has its CatchHandler @ 004ce590 */
  if (((DAT_00961b90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961b90), iVar1 != 0)) {
    FUN_004cea94();
    if (DAT_009657b6 != '\0') {
                    /* try { // try from 004cd848 to 005cd84f has its CatchHandler @ 004ce3e0 */
                    /* try { // try from 004cd854 to 005cd863 has its CatchHandler @ 004ce584 */
      DAT_009657b4 = DAT_009657b4 ^ 0x3b;
      DAT_009657b6 = '\0';
      DAT_009657b5 = DAT_009657b5 ^ 0x43;
      _DAT_00965780 = _DAT_00965780 ^ 0x530d433bc51ddfb3;
      uRam0000000000965788 = uRam0000000000965788 ^ 0x530d433bc51ddfb3;
      _DAT_00965790 = _DAT_00965790 ^ 0x530d433bc51ddfb3;
      uRam0000000000965798 = uRam0000000000965798 ^ 0x530d433bc51ddfb3;
      _DAT_009657a0 = _DAT_009657a0 ^ 0x530d433bc51ddfb3;
      uRam00000000009657a8 = uRam00000000009657a8 ^ 0x530d433bc51ddfb3;
                    /* try { // try from 004cd888 to 005cd88f has its CatchHandler @ 004ce580 */
      DAT_009657b0 = DAT_009657b0 ^ 0xc51ddfb3;
    }
    DAT_00961b88 = &DAT_00965780;
    FUN_00850a04(&DAT_00961b90);
    return DAT_00961b88;
  }
  return DAT_00961b88;
}


/* ELF VA 0x003cd8cc | FUN_004cd8cc */

undefined8 * FUN_004cd8cc(void)

{
  int iVar1;
  
                    /* try { // try from 004cd8e4 to 005cd8ff has its CatchHandler @ 004ce560 */
  if (((DAT_00961ba8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961ba8), iVar1 != 0)) {
    FUN_004ced58();
    if (DAT_0096516d != '\0') {
                    /* try { // try from 004cd92c to 005cd937 has its CatchHandler @ 004ce54c */
      DAT_0096516d = '\0';
      DAT_00965168 = DAT_00965168 ^ 0x7b;
      DAT_00965140 = DAT_00965140 ^ 0x4971799d23e9f97b;
                    /* try { // try from 004cd95c to 005cd973 has its CatchHandler @ 004ce4ec */
      DAT_00965169 = DAT_00965169 ^ 0xf9;
      DAT_00965148 = DAT_00965148 ^ 0x4971799d23e9f97b;
      DAT_0096516a = DAT_0096516a ^ 0xe9;
      DAT_00965150 = DAT_00965150 ^ 0x4971799d23e9f97b;
      DAT_00965158 = DAT_00965158 ^ 0x4971799d23e9f97b;
      DAT_00965160 = DAT_00965160 ^ 0x4971799d23e9f97b;
      DAT_0096516b = DAT_0096516b ^ 0x23;
                    /* try { // try from 004cd9a4 to 005cd9af has its CatchHandler @ 004ce4dc */
      DAT_0096516c = DAT_0096516c ^ 0x9d;
    }
    DAT_00961ba0 = &DAT_00965140;
    FUN_00850a04(&DAT_00961ba8);
                    /* try { // try from 004cd9d4 to 005cd9eb has its CatchHandler @ 004ce4bc */
    return DAT_00961ba0;
  }
  return DAT_00961ba0;
}


/* ELF VA 0x003cd9f0 | FUN_004cd9f0 */

undefined8 * FUN_004cd9f0(void)

{
  int iVar1;
  
                    /* try { // try from 004cda08 to 005cda17 has its CatchHandler @ 004ce484 */
  if (((DAT_00961bc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961bc0), iVar1 != 0)) {
    FUN_004cefc8();
                    /* try { // try from 004cda3c to 005cda43 has its CatchHandler @ 004ce480 */
                    /* try { // try from 004cda4c to 005cda6f has its CatchHandler @ 004ce5d4 */
    if (DAT_0096519d != '\0') {
      DAT_0096519d = '\0';
      DAT_00965198 = DAT_00965198 ^ 0x7b;
                    /* try { // try from 004cda78 to 005cda8b has its CatchHandler @ 004ce5c8 */
      DAT_00965170 = DAT_00965170 ^ 0x4971799d23e9f97b;
      DAT_00965199 = DAT_00965199 ^ 0xf9;
      DAT_00965178 = DAT_00965178 ^ 0x4971799d23e9f97b;
      DAT_0096519a = DAT_0096519a ^ 0xe9;
                    /* try { // try from 004cda94 to 005cdaa7 has its CatchHandler @ 004ce5c4 */
      DAT_00965180 = DAT_00965180 ^ 0x4971799d23e9f97b;
      DAT_00965188 = DAT_00965188 ^ 0x4971799d23e9f97b;
                    /* try { // try from 004cdab0 to 005cdac3 has its CatchHandler @ 004ce5c0 */
      DAT_00965190 = DAT_00965190 ^ 0x4971799d23e9f97b;
      DAT_0096519b = DAT_0096519b ^ 0x23;
                    /* try { // try from 004cdac4 to 005cdadf has its CatchHandler @ 004ce474 */
      DAT_0096519c = DAT_0096519c ^ 0x9d;
    }
    DAT_00961bb8 = &DAT_00965170;
    FUN_00850a04(&DAT_00961bc0);
    return DAT_00961bb8;
  }
  return DAT_00961bb8;
}


/* ELF VA 0x003cdb14 | FUN_004cdb14 */

undefined8 * FUN_004cdb14(void)

{
  int iVar1;
  
  if (((DAT_00961bd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961bd8), iVar1 != 0)) {
    FUN_004cf0ac();
                    /* try { // try from 004cdb68 to 005cdb7f has its CatchHandler @ 004ce5fc */
    if (DAT_009651cd != '\0') {
      DAT_009651cd = '\0';
      DAT_009651c8 = DAT_009651c8 ^ 0x7b;
      DAT_009651a0 = DAT_009651a0 ^ 0x4971799d23e9f97b;
      DAT_009651c9 = DAT_009651c9 ^ 0xf9;
                    /* try { // try from 004cdba8 to 005cdbb3 has its CatchHandler @ 004ce60c */
      DAT_009651a8 = DAT_009651a8 ^ 0x4971799d23e9f97b;
      DAT_009651ca = DAT_009651ca ^ 0xe9;
      DAT_009651b0 = DAT_009651b0 ^ 0x4971799d23e9f97b;
      DAT_009651b8 = DAT_009651b8 ^ 0x4971799d23e9f97b;
                    /* try { // try from 004cdbd0 to 005cdbe7 has its CatchHandler @ 004ce620 */
      DAT_009651c0 = DAT_009651c0 ^ 0x4971799d23e9f97b;
      DAT_009651cb = DAT_009651cb ^ 0x23;
      DAT_009651cc = DAT_009651cc ^ 0x9d;
    }
    DAT_00961bd0 = &DAT_009651a0;
    FUN_00850a04(&DAT_00961bd8);
                    /* try { // try from 004cdc10 to 005cdc1b has its CatchHandler @ 004ce62c */
    return DAT_00961bd0;
  }
                    /* try { // try from 004cdb40 to 005cdb4b has its CatchHandler @ 004ce5ec */
  return DAT_00961bd0;
}


/* ELF VA 0x003cdc38 | FUN_004cdc38 */

undefined * FUN_004cdc38(void)

{
  int iVar1;
  
                    /* try { // try from 004cdc78 to 005cdc83 has its CatchHandler @ 004ce64c */
  if (((DAT_00961bf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961bf0), iVar1 != 0)) {
    FUN_004cf190();
    FUN_004cf3c0(&DAT_00964a1c);
    DAT_00961be8 = &DAT_00964a1c;
                    /* try { // try from 004cdca0 to 005cdcb7 has its CatchHandler @ 004ce660 */
    FUN_00850a04(&DAT_00961bf0);
    return DAT_00961be8;
  }
  return DAT_00961be8;
}


/* ELF VA 0x003cdcd4 | FUN_004cdcd4 */

undefined8 * FUN_004cdcd4(void)

{
  int iVar1;
  
                    /* try { // try from 004cdd18 to 005cdd2b has its CatchHandler @ 004ce73c */
  if (((DAT_00961c08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961c08), iVar1 != 0)) {
    FUN_004cf418();
                    /* try { // try from 004cdd30 to 005cdd43 has its CatchHandler @ 004ce740 */
    if (DAT_009651fe != '\0') {
                    /* try { // try from 004cdd48 to 005cdd5b has its CatchHandler @ 004ce744 */
      DAT_009651f8 = DAT_009651f8 ^ 0x3f;
      DAT_009651fe = '\0';
      DAT_009651f9 = DAT_009651f9 ^ 0x41;
      DAT_009651d0 = DAT_009651d0 ^ 0xabdd53d5df95413f;
      DAT_009651d8 = DAT_009651d8 ^ 0xabdd53d5df95413f;
      DAT_009651fa = DAT_009651fa ^ 0x95;
      DAT_009651fb = DAT_009651fb ^ 0xdf;
      DAT_009651e0 = DAT_009651e0 ^ 0xabdd53d5df95413f;
      DAT_009651e8 = DAT_009651e8 ^ 0xabdd53d5df95413f;
      DAT_009651f0 = DAT_009651f0 ^ 0xabdd53d5df95413f;
      DAT_009651fc = DAT_009651fc ^ 0xd5;
      DAT_009651fd = DAT_009651fd ^ 0x53;
    }
    DAT_00961c00 = &DAT_009651d0;
    FUN_00850a04(&DAT_00961c08);
    return DAT_00961c00;
  }
                    /* try { // try from 004cdd00 to 005cdd13 has its CatchHandler @ 004ce738 */
  return DAT_00961c00;
}


/* ELF VA 0x003cde04 | FUN_004cde04 */

undefined * FUN_004cde04(void)

{
  int iVar1;
  
  if (((DAT_00961c20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961c20), iVar1 != 0)) {
    FUN_004cf690();
    FUN_004cf3c0(&DAT_00964a42);
    DAT_00961c18 = &DAT_00964a42;
    FUN_00850a04(&DAT_00961c20);
    return DAT_00961c18;
  }
  return DAT_00961c18;
}


/* ELF VA 0x003cdea0 | FUN_004cdea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004cdea0(void)

{
  int iVar1;
  
                    /* try { // try from 004cdeb0 to 005cdebb has its CatchHandler @ 004ce3c4 */
  if (((DAT_00961c38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961c38), iVar1 != 0)) {
    FUN_004cf774();
                    /* try { // try from 004cdeec to 005cdefb has its CatchHandler @ 004ce464 */
    if (DAT_00965674 != '\0') {
      DAT_00965674 = '\0';
                    /* try { // try from 004cdf20 to 005cdf27 has its CatchHandler @ 004ce460 */
                    /* try { // try from 004cdf28 to 005cdf3f has its CatchHandler @ 004ce5cc */
      _DAT_00965640 = _DAT_00965640 ^ 0x2b6d351965cda327;
      uRam0000000000965648 = uRam0000000000965648 ^ 0x2b6d351965cda327;
      _DAT_00965650 = _DAT_00965650 ^ 0x2b6d351965cda327;
      uRam0000000000965658 = uRam0000000000965658 ^ 0x2b6d351965cda327;
      _DAT_00965660 = _DAT_00965660 ^ 0x2b6d351965cda327;
      uRam0000000000965668 = uRam0000000000965668 ^ 0x2b6d351965cda327;
                    /* try { // try from 004cdf40 to 005cdf4f has its CatchHandler @ 004ce458 */
      DAT_00965670 = DAT_00965670 ^ 0x65cda327;
    }
    DAT_00961c30 = &DAT_00965640;
                    /* try { // try from 004cdf50 to 005cdf6f has its CatchHandler @ 004ce454 */
    FUN_00850a04(&DAT_00961c38);
    return DAT_00961c30;
  }
                    /* try { // try from 004cded4 to 005cdee3 has its CatchHandler @ 004ce5cc */
  return DAT_00961c30;
}


/* ELF VA 0x003cdf84 | FUN_004cdf84 */

undefined * FUN_004cdf84(void)

{
  int iVar1;
  
                    /* try { // try from 004cdf90 to 005cdf97 has its CatchHandler @ 004ce43c */
  if (((DAT_00961c50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961c50), iVar1 != 0)) {
    FUN_004cfa2c();
    FUN_004cfc7c(&DAT_00964d53);
    DAT_00961c48 = &DAT_00964d53;
    FUN_00850a04(&DAT_00961c50);
                    /* try { // try from 004cdffc to 005cdfff has its CatchHandler @ 004ce438 */
    return DAT_00961c48;
  }
                    /* try { // try from 004cdfac to 005cdfd3 has its CatchHandler @ 004ce5ac */
  return DAT_00961c48;
}


/* ELF VA 0x003ce020 | FUN_004ce020 */

void FUN_004ce020(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xece14fa38159f2aa;
  local_50 = 0x8a852fcbd1a8d0ab;
  uStack_38 = 0x888517cadda8caab;
  uStack_40 = 0x8d852bcb71c1a1f9;
  local_30 = 0x7b;
                    /* try { // try from 004ce05c to 005ce063 has its CatchHandler @ 004ce434 */
  if (((DAT_00961b20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961b20), iVar2 != 0)) {
    FUN_004ce104(&DAT_009647b0,&local_50);
                    /* try { // try from 004ce0b8 to 005ce0bf has its CatchHandler @ 004ce42c */
    __cxa_atexit(FUN_004ce21c,&DAT_009647b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961b20);
  }
                    /* try { // try from 004ce06c to 005ce073 has its CatchHandler @ 004ce430 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ce104 | FUN_004ce104 */

void FUN_004ce104(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x21] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 004ce1b0 to 005ce1bb has its CatchHandler @ 004ce39c */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x003ce21c | FUN_004ce21c */

void FUN_004ce21c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ce230 | FUN_004ce230 */

void FUN_004ce230(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x7b;
    param_1[1] = param_1[1] ^ 0x3d559f1b5179717b;
    *param_1 = *param_1 ^ 0x3d559f1b5179717b;
    param_1[3] = param_1[3] ^ 0x3d559f1b5179717b;
    param_1[2] = param_1[2] ^ 0x3d559f1b5179717b;
  }
  return;
}


/* ELF VA 0x003ce26c | FUN_004ce26c */

void FUN_004ce26c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xc1ab;
  local_50 = 0x89852ccbefa9ebab;
  uStack_3e = 0x71c0ede54fad81cc;
  uStack_46 = 0xedeb4faf8159;
  uStack_40 = 0xa1ca;
  if (((DAT_00961b38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961b38), iVar2 != 0)) {
    FUN_004ce350(&DAT_009642dc,&local_50);
                    /* try { // try from 004ce300 to 005ce303 has its CatchHandler @ 004ce388 */
                    /* try { // try from 004ce304 to 005ce3f3 has its CatchHandler @ 004cd2c8 */
    __cxa_atexit(FUN_004ce430,&DAT_009642dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961b38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ce350 | FUN_004ce350 */

void FUN_004ce350(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 004ce300 with catch @ 004ce388 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004ce1b0 with catch @ 004ce39c */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 004ce104 with catch @ 004ce3b0 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 004cdeb0 with catch @ 004ce3c4 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 004cd3fc with catch @ 004ce3dc */
                    /* catch() { ... } // from try @ 004cd848 with catch @ 004ce3e0 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 004cd340 with catch @ 004ce3f0 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 004ce3f4 to 005ce3fb has its CatchHandler @ 004ce40c */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 004ce404 to 005ce407 has its CatchHandler @ 004ce5bc */
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 004ce3f4 with catch @ 004ce40c */
                    /* try { // try from 004ce410 to 005ce413 has its CatchHandler @ 004ce418 */
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 004ce414 to 005ce77b has its CatchHandler @ 004cd2c8 */
                    /* catch() { ... } // from try @ 004ce410 with catch @ 004ce418 */
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 004cd464 with catch @ 004ce41c */
                    /* catch() { ... } // from try @ 004cd430 with catch @ 004ce420 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 004ce0b8 with catch @ 004ce42c */
  return;
}


/* ELF VA 0x003ce430 | FUN_004ce430 */

void FUN_004ce430(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 004ce05c with catch @ 004ce434 */
  *param_1 = 0;
  param_1[1] = 0;
                    /* catch() { ... } // from try @ 004cdffc with catch @ 004ce438 */
  *(undefined2 *)(param_1 + 3) = 0;
                    /* catch() { ... } // from try @ 004cdf90 with catch @ 004ce43c */
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ce444 | FUN_004ce444 */

void FUN_004ce444(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* catch() { ... } // from try @ 004cdf50 with catch @ 004ce454 */
                    /* catch() { ... } // from try @ 004cdf40 with catch @ 004ce458 */
                    /* catch() { ... } // from try @ 004cdf20 with catch @ 004ce460 */
                    /* catch() { ... } // from try @ 004cdeec with catch @ 004ce464 */
                    /* catch() { ... } // from try @ 004cdac4 with catch @ 004ce474 */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
                    /* catch() { ... } // from try @ 004cda3c with catch @ 004ce480 */
                    /* catch() { ... } // from try @ 004cda08 with catch @ 004ce484 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x7b;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x71;
                    /* catch() { ... } // from try @ 004cd9f0 with catch @ 004ce494 */
    param_1[1] = param_1[1] ^ 0x3d559f1b5179717b;
    *param_1 = *param_1 ^ 0x3d559f1b5179717b;
    param_1[2] = param_1[2] ^ 0x3d559f1b5179717b;
  }
  return;
}


/* ELF VA 0x003ce4a0 | FUN_004ce4a0 */

void FUN_004ce4a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004cd9d4 with catch @ 004ce4bc */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xba84bfa98159c1ab;
  local_60 = 0x89852ccbefa9ebab;
  uStack_48 = 0xede74f9480c7a1c4;
  uStack_50 = 0xed752acbd3a8c1ab;
  uStack_38 = 0x8425cbe4a9f3aa;
                    /* catch() { ... } // from try @ 004cd9a4 with catch @ 004ce4dc */
  local_40 = 0x1dda4e9a80fba0c3;
  uStack_31 = 0x79f3aabc;
                    /* catch() { ... } // from try @ 004cd95c with catch @ 004ce4ec */
  if (((DAT_00961b50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961b50), iVar2 != 0)) {
    FUN_004ce590(&DAT_009655c0,&local_60);
                    /* catch() { ... } // from try @ 004cd92c with catch @ 004ce54c */
    __cxa_atexit(FUN_004ce738,&DAT_009655c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961b50);
                    /* catch() { ... } // from try @ 004cd8e4 with catch @ 004ce560 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ce590 | FUN_004ce590 */

void FUN_004ce590(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
                    /* catch() { ... } // from try @ 004cd7e0 with catch @ 004ce5a0 */
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 004cd328 with catch @ 004ce5a4 */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 004cdfac with catch @ 004ce5ac */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 004cd350 with catch @ 004ce5bc
                       catch() { ... } // from try @ 004cd418 with catch @ 004ce5bc
                       catch() { ... } // from try @ 004ce404 with catch @ 004ce5bc */
                    /* catch() { ... } // from try @ 004cdab0 with catch @ 004ce5c0 */
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 004cda94 with catch @ 004ce5c4 */
                    /* catch() { ... } // from try @ 004cda78 with catch @ 004ce5c8 */
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004cded4 with catch @ 004ce5cc
                       catch() { ... } // from try @ 004cdf28 with catch @ 004ce5cc */
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 004cda4c with catch @ 004ce5d4 */
                    /* catch() { ... } // from try @ 004cd46c with catch @ 004ce5d8
                       catch() { ... } // from try @ 004cd618 with catch @ 004ce5d8 */
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004cd730 with catch @ 004ce5dc */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004cd758 with catch @ 004ce5e8 */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 004cdb40 with catch @ 004ce5ec */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 004cdb68 with catch @ 004ce5fc */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 004cdba8 with catch @ 004ce60c */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 004cdbd0 with catch @ 004ce620 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 004cdc10 with catch @ 004ce62c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 004cdc38 with catch @ 004ce640 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 004cdc78 with catch @ 004ce64c */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 004cdca0 with catch @ 004ce660 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 004cdcbc with catch @ 004ce66c */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 004cd584 with catch @ 004ce734 */
  return;
}


/* ELF VA 0x003ce738 | FUN_004ce738 */

void FUN_004ce738(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 004cdd18 with catch @ 004ce73c */
                    /* catch() { ... } // from try @ 004cdd30 with catch @ 004ce740 */
  *(undefined4 *)((long)param_1 + 0x2f) = 0;
                    /* catch() { ... } // from try @ 004cdd48 with catch @ 004ce744 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* catch() { ... } // from try @ 004cd6f8 with catch @ 004ce748 */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003ce750 | FUN_004ce750 */

void FUN_004ce750(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined3 uStack_48;
  undefined5 local_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004cdcd0 with catch @ 004ce778 */
  uStack_58 = 0x838f9285153d6f63;
  local_60 = 0xe7ddf0eb7bcd4563;
  uStack_48 = 0x9c0e31;
  uStack_50 = 0x82b89385159d0e09;
  uStack_3d = 0x1d6c63edddf8eb75;
  local_45 = 0xe7dd63b414;
  uStack_40 = 0xcd6763;
  if (((DAT_00961b68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961b68), iVar2 != 0)) {
    FUN_004ce834(&DAT_00964f00,&local_60);
    __cxa_atexit(FUN_004ce99c,&DAT_00964f00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961b68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ce834 | FUN_004ce834 */

void FUN_004ce834(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004ce870 to 005ce873 has its CatchHandler @ 004ce920 */
                    /* try { // try from 004ce874 to 005ce937 has its CatchHandler @ 004ce828 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 004ce870 with catch @ 004ce920 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 004ce984 to 005ce98b has its CatchHandler @ 004ceac0 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  return;
}


/* ELF VA 0x003ce99c | FUN_004ce99c */

void FUN_004ce99c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ce9b0 | FUN_004ce9b0 */

void FUN_004ce9b0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined3 uStack_48;
  undefined5 local_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x83b5938f153d6f63;
  local_60 = 0xe7ddf0eb7bcd4563;
  uStack_48 = 0xcd6863;
  uStack_50 = 0x73be938515a60f03;
  uStack_3d = 0x1d5062d2dcc1ea70;
  local_45 = 0xd3dcf9eb75;
  uStack_40 = 0xcd6163;
  if (((DAT_00961b80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961b80), iVar2 != 0)) {
    FUN_004ce834(&DAT_00964f30,&local_60);
    __cxa_atexit(FUN_004ce99c,&DAT_00964f30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961b80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cea94 | FUN_004cea94 */

void FUN_004cea94(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ce984 with catch @ 004ceac0
                        */
                    /* try { // try from 004ceac4 to 005cec17 has its CatchHandler @ 004ceac4
                       catch() { ... } // from try @ 004ceac4 with catch @ 004ceac4
                       catch() { ... } // from try @ 004cec58 with catch @ 004ceac4
                       catch() { ... } // from try @ 004cecc0 with catch @ 004ceac4
                       catch() { ... } // from try @ 004cedb8 with catch @ 004ceac4 */
  uStack_58 = 0x838f9285153d6f63;
  local_60 = 0xe7ddf0eb7bcd4563;
  uStack_48 = 0xeddd63b4149c0e31;
  uStack_50 = 0x82b89385159d0e09;
  uStack_38 = 0x93bb14a80f32;
  local_40 = 0x822dfdeb78cd6563;
  uStack_32 = 0x83bf;
  uStack_30 = 0x438b159d0e06;
  if (((DAT_00961b98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961b98), iVar2 != 0)) {
    FUN_004ceb80(&DAT_00965780,&local_60);
    __cxa_atexit(FUN_004ced40,&DAT_00965780,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961b98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ceb80 | FUN_004ceb80 */

void FUN_004ceb80(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x36] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 004cec18 to 005cec57 has its CatchHandler @ 004cedfc */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 004cec58 to 005cec6b has its CatchHandler @ 004ceac4 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 004cec6c to 005cec7b has its CatchHandler @ 004cedf4 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 004cec80 to 005cecbf has its CatchHandler @ 004cede4 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 004cecc0 to 005ced5b has its CatchHandler @ 004ceac4 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  return;
}


/* ELF VA 0x003ced40 | FUN_004ced40 */

void FUN_004ced40(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2e) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003ced58 | FUN_004ced58 */

void FUN_004ced58(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined5 uStack_48;
  undefined3 local_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* try { // try from 004ced5c to 005ced6f has its CatchHandler @ 004cedd8 */
                    /* try { // try from 004ced74 to 005cedb7 has its CatchHandler @ 004cedb8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x98cfa922f3c949ab;
  local_60 = 0xfda1ca4d9d3963ab;
  uStack_48 = 0x4c036628fa;
  uStack_50 = 0x98f3a825f35b29f4;
  uStack_3b = 0x9da13844abf1a1c7;
  local_43 = 0xfca1fe;
  uStack_40 = 0x4d9c3943ab;
  if (((DAT_00961bb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961bb0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004ced5c with catch @ 004cedd8 */
    FUN_004cee3c(&DAT_00965140,&local_60);
                    /* catch() { ... } // from try @ 004cec80 with catch @ 004cede4 */
                    /* catch() { ... } // from try @ 004cec6c with catch @ 004cedf4 */
                    /* catch() { ... } // from try @ 004cec18 with catch @ 004cedfc */
    __cxa_atexit(FUN_004cefb4,&DAT_00965140,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961bb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004ced74 with catch @ 004cedb8
                       try { // try from 004cedb8 to 005cee37 has its CatchHandler @ 004ceac4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004cee38 to 005ceeb7 has its CatchHandler @ 004cee38
                       catch(type#1 @ 00000000) { ... } // from try @ 004cee38 with catch @ 004cee38
                       catch(type#1 @ 00000000) { ... } // from try @ 004cef88 with catch @ 004cee38
                        */
  __stack_chk_fail();
}


/* ELF VA 0x003cee3c | FUN_004cee3c */

void FUN_004cee3c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 004ceeb8 to 005ceec3 has its CatchHandler @ 004ceff4 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004ceec8 to 005ceecf has its CatchHandler @ 004ceff0 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 004ceee4 to 005ceeeb has its CatchHandler @ 004cefe4 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 004ceef8 to 005ceeff has its CatchHandler @ 004cefb0 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 004cef3c to 005cef4b has its CatchHandler @ 004cefc8 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 004cef50 to 005cef57 has its CatchHandler @ 004cefc4 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 004cef70 to 005cef77 has its CatchHandler @ 004cefc0 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 004cef80 to 005cef87 has its CatchHandler @ 004cefbc */
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 004cef88 to 005cf01b has its CatchHandler @ 004cee38 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ceef8 with catch @ 004cefb0
                        */
  return;
}


/* ELF VA 0x003cefb4 | FUN_004cefb4 */

void FUN_004cefb4(undefined8 *param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cef80 with catch @ 004cefbc
                        */
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cef70 with catch @ 004cefc0
                        */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004cef50 with catch @ 004cefc4
                        */
  return;
}


/* ELF VA 0x003cefc8 | FUN_004cefc8 */

void FUN_004cefc8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined5 uStack_48;
  undefined3 local_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ceee4 with catch @ 004cefe4
                        */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ceec8 with catch @ 004ceff0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ceeb8 with catch @ 004ceff4
                        */
  uStack_58 = 0x99c4a91af2c949ab;
  local_60 = 0xfda1ca4d9d3963ab;
  uStack_48 = 0x4d036b28c6;
  uStack_50 = 0x99c9a923f35629c1;
  uStack_3b = 0x9da13868aafda1c9;
  local_43 = 0xc9a0c6;
  uStack_40 = 0x4d9c3947ab;
  if (((DAT_00961bc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961bc8), iVar2 != 0)) {
    FUN_004cee3c(&DAT_00965170,&local_60);
    __cxa_atexit(FUN_004cefb4,&DAT_00965170,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961bc8);
  }
                    /* try { // try from 004cf01c to 005cf07f has its CatchHandler @ 004cf01c
                       catch() { ... } // from try @ 004cf01c with catch @ 004cf01c
                       catch() { ... } // from try @ 004cf088 with catch @ 004cf01c
                       catch() { ... } // from try @ 004cf158 with catch @ 004cf01c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cf0ac | FUN_004cf0ac */

void FUN_004cf0ac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined5 uStack_48;
  undefined3 local_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x99c4a91af2c949ab;
  local_60 = 0xfda1ca4d9d3963ab;
  uStack_48 = 0x4c036b28c6;
  uStack_50 = 0x99c9a923f35629c1;
  uStack_3b = 0x9dac3878aacba0c1;
  local_43 = 0xf5a1f8;
  uStack_40 = 0x4d9e394cab;
                    /* try { // try from 004cf118 to 005cf157 has its CatchHandler @ 004cf168 */
  if (((DAT_00961be0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961be0), iVar2 != 0)) {
    FUN_004cee3c(&DAT_009651a0,&local_60);
    __cxa_atexit(FUN_004cefb4,&DAT_009651a0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004cf080 with catch @ 004cf158
                       try { // try from 004cf158 to 005cf1b3 has its CatchHandler @ 004cf01c */
    FUN_00850a04(&DAT_00961be0);
  }
                    /* try { // try from 004cf100 to 005cf113 has its CatchHandler @ 004cf18c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004cf100 with catch @ 004cf18c */
  __stack_chk_fail();
}


/* ELF VA 0x003cf190 | FUN_004cf190 */

void FUN_004cf190(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined5 uStack_38;
  undefined3 local_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004cf1b4 to 005cf24b has its CatchHandler @ 004cf1b4
                       catch() { ... } // from try @ 004cf1b4 with catch @ 004cf1b4
                       catch() { ... } // from try @ 004cfac4 with catch @ 004cf1b4
                       catch() { ... } // from try @ 004cfb84 with catch @ 004cf1b4
                       catch() { ... } // from try @ 004cfbbc with catch @ 004cf1b4 */
  uStack_48 = 0x7b5d826a0fb5f1ef;
  local_50 = 0x1f0de0056145dbef;
  uStack_38 = 0x56a45f5ef;
  uStack_40 = 0x8b5f82560e219187;
  local_33 = 0x270cee;
  uStack_30 = 0xd56745f2ef;
  if (((DAT_00961bf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961bf8), iVar2 != 0)) {
    FUN_004cf274(&DAT_00964a1c,&local_50);
    __cxa_atexit(FUN_004cf3ac,&DAT_00964a1c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961bf8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cf274 | FUN_004cf274 */

void FUN_004cf274(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x25] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004cf2ec to 005cf2fb has its CatchHandler @ 004cfb04 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  return;
}


/* ELF VA 0x003cf3ac | FUN_004cf3ac */

void FUN_004cf3ac(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003cf3c0 | FUN_004cf3c0 */

void FUN_004cf3c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
                    /* try { // try from 004cf3e0 to 005cf3eb has its CatchHandler @ 004cfb5c */
    *(undefined1 *)((long)param_1 + 0x25) = 0;
                    /* try { // try from 004cf3f4 to 005cf3fb has its CatchHandler @ 004cfb3c */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xd5;
                    /* try { // try from 004cf408 to 005cf417 has its CatchHandler @ 004cfb20 */
    param_1[1] = param_1[1] ^ 0xabdd53d5df95413f;
    *param_1 = *param_1 ^ 0xabdd53d5df95413f;
    param_1[3] = param_1[3] ^ 0xabdd53d5df95413f;
    param_1[2] = param_1[2] ^ 0xabdd53d5df95413f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xdf95413f;
  }
  return;
}


/* ELF VA 0x003cf418 | FUN_004cf418 */

void FUN_004cf418(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined6 uStack_48;
  undefined2 local_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x7b6983620fb5f1ef;
  local_60 = 0x1f0de0056145dbef;
  uStack_48 = 0xee05ff2091b3;
  uStack_50 = 0x7a6f836b0f159081;
  uStack_3a = 0x53600f1d90b37a60;
  local_42 = 0x1e0d;
  uStack_40 = 0x83600f29911f;
  if (((DAT_00961c10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961c10), iVar2 != 0)) {
    FUN_004cf4fc(&DAT_009651d0,&local_60);
    __cxa_atexit(FUN_004cf67c,&DAT_009651d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961c10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cf4fc | FUN_004cf4fc */

void FUN_004cf4fc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 004cf564 to 005cf573 has its CatchHandler @ 004cfb00 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004cf574 to 005cf5cf has its CatchHandler @ 004cfb14 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 004cf5dc to 005cf5eb has its CatchHandler @ 004cfafc */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  return;
}


/* ELF VA 0x003cf67c | FUN_004cf67c */

void FUN_004cf67c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003cf690 | FUN_004cf690 */

void FUN_004cf690(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined5 uStack_38;
  undefined3 local_33;
  undefined5 uStack_30;
  long local_28;
  
                    /* try { // try from 004cf6a4 to 005cf6af has its CatchHandler @ 004cfb18 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x7b5282550eb5f1ef;
  local_50 = 0x1f0de0056145dbef;
  uStack_38 = 0x56b45f1ef;
  uStack_40 = 0x160d73690f2b918b;
  local_33 = 0x130dec;
  uStack_30 = 0xd55344c0ee;
  if (((DAT_00961c28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961c28), iVar2 != 0)) {
    FUN_004cf274(&DAT_00964a42,&local_50);
    __cxa_atexit(FUN_004cf3ac,&DAT_00964a42,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961c28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cf774 | FUN_004cf774 */

void FUN_004cf774(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 004cf780 to 005cf78b has its CatchHandler @ 004cfb10 */
  lVar1 = tpidr_el0;
                    /* try { // try from 004cf794 to 005cf79b has its CatchHandler @ 004cfb0c */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004cf79c to 005cf8c3 has its CatchHandler @ 004cfb40 */
  uStack_58 = 0xfbd0e598b4ed13f7;
  local_60 = 0x9fbd86c9db1d39f7;
  uStack_48 = 0x95bd88c9d31d1df7;
  uStack_50 = 0x97bd15a9b57f7399;
  uStack_38 = 0xfae1e49bb47d7394;
  local_40 = 0xfbd5e5abb5797307;
  local_30 = 0x654272a6;
  if (((DAT_00961c40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961c40), iVar2 != 0)) {
    FUN_004cf864(&DAT_00965640,&local_60);
    __cxa_atexit(FUN_004cfa14,&DAT_00965640,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961c40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cf864 | FUN_004cf864 */

void FUN_004cf864(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 004cf9a0 to 005cf9bb has its CatchHandler @ 004cfaf8 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 004cf9bc to 005cf9cb has its CatchHandler @ 004cfad8 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 004cfa04 to 005cfa07 has its CatchHandler @ 004cfac4 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  return;
}


/* ELF VA 0x003cfa14 | FUN_004cfa14 */

void FUN_004cfa14(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003cfa2c | FUN_004cfa2c */

void FUN_004cfa2c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined7 local_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xfad8e5a6b5ed13f7;
  local_60 = 0x9fbd86c9db1d39f7;
  uStack_48 = 0x97;
  uStack_50 = 0xfbd0e5a7b54c72a7;
  uStack_3f = 0x2797bd8bc9df1d2b;
  local_47 = 0x9ebd8ac9457b73;
  uStack_40 = 0xf6;
  if (((DAT_00961c58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961c58), iVar2 != 0)) {
                    /* try { // try from 004cfaa8 to 005cfac3 has its CatchHandler @ 004cfb08 */
    FUN_004cfb10(&DAT_00964d53,&local_60);
                    /* catch() { ... } // from try @ 004cfa04 with catch @ 004cfac4
                       try { // try from 004cfac4 to 005cfb7f has its CatchHandler @ 004cf1b4 */
    __cxa_atexit(FUN_004cfc68,&DAT_00964d53,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004cf9bc with catch @ 004cfad8 */
    FUN_00850a04(&DAT_00961c58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004cf794 with catch @ 004cfb0c */
  __stack_chk_fail();
}


/* ELF VA 0x003cfb10 | FUN_004cfb10 */

void FUN_004cfb10(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 004cf574 with catch @ 004cfb14 */
                    /* catch() { ... } // from try @ 004cf6a4 with catch @ 004cfb18 */
  param_1[0x29] = 1;
                    /* catch() { ... } // from try @ 004cf24c with catch @ 004cfb1c */
                    /* catch() { ... } // from try @ 004cf408 with catch @ 004cfb20 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 004cf3f4 with catch @ 004cfb3c */
                    /* catch() { ... } // from try @ 004cf79c with catch @ 004cfb40 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004cf3e0 with catch @ 004cfb5c */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004cfb80 to 005cfb83 has its CatchHandler @ 004cfbb4 */
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004cfb84 to 005cfb9b has its CatchHandler @ 004cf1b4 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004cfb9c to 005cfba3 has its CatchHandler @ 004cfbb4 */
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 004cfba4 to 005cfba7 has its CatchHandler @ 004cfbac */
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 004cfba4 with catch @ 004cfbac */
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 004cfb80 with catch @ 004cfbb4
                       catch() { ... } // from try @ 004cfb9c with catch @ 004cfbb4 */
                    /* try { // try from 004cfbb8 to 005cfbbb has its CatchHandler @ 004cfbe0 */
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 004cfbbc to 005cfbe3 has its CatchHandler @ 004cf1b4 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 004cfbb8 with catch @ 004cfbe0 */
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 004cfbe4 to 005cfd2f has its CatchHandler @ 004cfbe4
                       catch() { ... } // from try @ 004cfbe4 with catch @ 004cfbe4
                       catch() { ... } // from try @ 004cfd38 with catch @ 004cfbe4
                       catch() { ... } // from try @ 004cfdd8 with catch @ 004cfbe4 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  return;
}


/* ELF VA 0x003cfc68 | FUN_004cfc68 */

void FUN_004cfc68(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003cfc7c | FUN_004cfc7c */

void FUN_004cfc7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x27;
    param_1[1] = param_1[1] ^ 0x2b6d351965cda327;
    *param_1 = *param_1 ^ 0x2b6d351965cda327;
    param_1[3] = param_1[3] ^ 0x2b6d351965cda327;
    param_1[2] = param_1[2] ^ 0x2b6d351965cda327;
    param_1[4] = param_1[4] ^ 0x2b6d351965cda327;
  }
  return;
}


/* ELF VA 0x003cfccc | FUN_004cfccc */

void FUN_004cfccc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x73a873c41bd7;
  local_40 = 0x4baa4ea97ac419d7;
  uStack_32 = 0x95b;
  uStack_30 = 0xffc233668eac;
                    /* try { // try from 004cfd38 to 005cfd7f has its CatchHandler @ 004cfbe4 */
  if (((DAT_00961c70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961c70), iVar2 != 0)) {
    FUN_004cfdb0(&DAT_00963f72,&local_40);
    __cxa_atexit(FUN_004cfe70,&DAT_00963f72,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961c70);
                    /* try { // try from 004cfd80 to 005cfd93 has its CatchHandler @ 004cfe14 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004cfd30 to 005cfd37 has its CatchHandler @ 004cfdd8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cfdb0 | FUN_004cfdb0 */

void FUN_004cfdb0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 004cfd30 with catch @ 004cfdd8
                       try { // try from 004cfdd8 to 005cfe3b has its CatchHandler @ 004cfbe4 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004cfd98 with catch @ 004cfdf0 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 004cfd80 with catch @ 004cfe14 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004cfe3c to 005cff1f has its CatchHandler @ 004cfe3c
                       catch() { ... } // from try @ 004cfe3c with catch @ 004cfe3c
                       catch() { ... } // from try @ 004cff78 with catch @ 004cfe3c
                       catch() { ... } // from try @ 004cfff4 with catch @ 004cfe3c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x003cfe70 | FUN_004cfe70 */

void FUN_004cfe70(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003cfe80 | FUN_004cfe80 */

void FUN_004cfe80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x79;
    *(byte *)((long)param_1 + 0x15) = ~*(byte *)((long)param_1 + 0x15);
    param_1[1] = param_1[1] ^ 0xcb7bff79f115ab07;
    *param_1 = *param_1 ^ 0xcb7bff79f115ab07;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xf115ab07;
  }
  return;
}


/* ELF VA 0x003cfee0 | FUN_004cfee0 */

void FUN_004cfee0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb596231947551c44;
  local_40 = 0xd5fb417322a52845;
  local_30 = 0x659b231947ca432b;
                    /* try { // try from 004cff20 to 005cff33 has its CatchHandler @ 004d0050 */
  if (((DAT_00961c88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961c88), iVar2 != 0)) {
    FUN_004cffc4(&DAT_00964160,&local_40);
                    /* try { // try from 004cff78 to 005cff8b has its CatchHandler @ 004cfe3c */
    __cxa_atexit(FUN_004d0094,&DAT_00964160,&PTR_LOOP_008764b0);
                    /* try { // try from 004cff8c to 005cff93 has its CatchHandler @ 004d0030 */
    FUN_00850a04(&DAT_00961c88);
                    /* try { // try from 004cff94 to 005cffaf has its CatchHandler @ 004d0018 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004cff38 to 005cff77 has its CatchHandler @ 004d0034 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003cffc4 | FUN_004cffc4 */

void FUN_004cffc4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 004cffb4 with catch @ 004cfff4
                       try { // try from 004cfff4 to 005d0077 has its CatchHandler @ 004cfe3c */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004cff94 with catch @ 004d0018 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 004cff8c with catch @ 004d0030 */
                    /* catch() { ... } // from try @ 004cff38 with catch @ 004d0034 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 004cff20 with catch @ 004d0050 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 004d0078 to 005d015b has its CatchHandler @ 004d0078
                       catch() { ... } // from try @ 004d0078 with catch @ 004d0078
                       catch() { ... } // from try @ 004d01b4 with catch @ 004d0078
                       catch() { ... } // from try @ 004d0230 with catch @ 004d0078 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x003d0094 | FUN_004d0094 */

void FUN_004d0094(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d00a4 | FUN_004d00a4 */

void FUN_004d00a4(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x652bf3a397759395;
    *param_1 = *param_1 ^ 0x652bf3a397759395;
    param_1[2] = param_1[2] ^ 0x652bf3a397759395;
  }
  return;
}


/* ELF VA 0x003d00e0 | FUN_004d00e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d00e0(void)

{
  int iVar1;
  
  if (((DAT_00961ca0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961ca0), iVar1 != 0)) {
    uRam0000000000963c58 = 0x12b7f7215a41844;
    _DAT_00963c50 = 0xe5fa497327a52445;
    __cxa_atexit(FUN_004d01c4,&DAT_00963c50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961ca0);
    return;
  }
  return;
}


/* ELF VA 0x003d0154 | FUN_004d0154 */

void FUN_004d0154(ulong *param_1)

{
                    /* try { // try from 004d015c to 005d016f has its CatchHandler @ 004d028c */
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* try { // try from 004d0174 to 005d01b3 has its CatchHandler @ 004d0270 */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xa3;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x2b;
                    /* try { // try from 004d01b4 to 005d01c7 has its CatchHandler @ 004d0078 */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xf3;
    *param_1 = *param_1 ^ 0x652bf3a397759395;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x97759395;
  }
  return;
}


/* ELF VA 0x003d01c4 | FUN_004d01c4 */

void FUN_004d01c4(undefined8 *param_1)

{
                    /* try { // try from 004d01c8 to 005d01cf has its CatchHandler @ 004d026c */
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
                    /* try { // try from 004d01d0 to 005d01eb has its CatchHandler @ 004d0254 */
  return;
}


/* ELF VA 0x003d01d4 | FUN_004d01d4 */

void FUN_004d01d4(void)

{
  int iVar1;
  
  if (((DAT_00961cb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961cb8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004d01f0 with catch @ 004d0230
                       try { // try from 004d0230 to 005d02b3 has its CatchHandler @ 004d0078 */
    DAT_00963abc = 1;
    DAT_00963ab0 = 0xa7d11c3bb5afcbb7;
    DAT_00963ab8 = 0xf1b5047;
    __cxa_atexit(FUN_004d02a0,&DAT_00963ab0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004d01d0 with catch @ 004d0254 */
    FUN_00850a04(&DAT_00961cb8);
    return;
  }
                    /* try { // try from 004d01f0 to 005d022f has its CatchHandler @ 004d0230 */
  return;
}


/* ELF VA 0x003d025c | FUN_004d025c */

void FUN_004d025c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
                    /* catch() { ... } // from try @ 004d01c8 with catch @ 004d026c */
                    /* catch() { ... } // from try @ 004d0174 with catch @ 004d0270 */
    *(undefined1 *)((long)param_1 + 0xc) = 0;
                    /* catch() { ... } // from try @ 004d015c with catch @ 004d028c */
    *param_1 = *param_1 ^ 0x1901a1eb0f7f7567;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf7f7567;
  }
  return;
}


/* ELF VA 0x003d02a0 | FUN_004d02a0 */

void FUN_004d02a0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d02b0 | FUN_004d02b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d02b0(void)

{
  int iVar1;
  
                    /* try { // try from 004d02b4 to 005d0397 has its CatchHandler @ 004d02b4
                       catch() { ... } // from try @ 004d02b4 with catch @ 004d02b4
                       catch() { ... } // from try @ 004d03f0 with catch @ 004d02b4
                       catch() { ... } // from try @ 004d046c with catch @ 004d02b4 */
  if (((DAT_00961cd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961cd0), iVar1 != 0)) {
    uRam0000000000963c68 = 0x1c9d70a937ef214;
    _DAT_00963c60 = 0x7f7963a762dd9977;
    __cxa_atexit(FUN_004d0398,&DAT_00963c60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961cd0);
    return;
  }
  return;
}


/* ELF VA 0x003d0324 | FUN_004d0324 */

void FUN_004d0324(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x2f;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xb3;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xc9;
    *param_1 = *param_1 ^ 0xafc9b32fb3fd23a7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb3fd23a7;
  }
  return;
}


/* ELF VA 0x003d0398 | FUN_004d0398 */

void FUN_004d0398(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d03a8 | FUN_004d03a8 */

void FUN_004d03a8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
                    /* try { // try from 004d03b0 to 005d03ef has its CatchHandler @ 004d04ac */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x707932;
  local_50 = 0xad1bcb67ea716a33;
  uStack_3d = 0xa178329f1afc66ea;
  uStack_45 = 0x3d71ad97d3;
  uStack_40 = 0x714733;
  if (((DAT_00961ce8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961ce8), iVar2 != 0)) {
                    /* try { // try from 004d042c to 005d046b has its CatchHandler @ 004d046c */
    FUN_004d048c(&DAT_0096432d,&local_50);
    __cxa_atexit(FUN_004d0574,&DAT_0096432d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961ce8);
  }
                    /* try { // try from 004d03f0 to 005d0403 has its CatchHandler @ 004d02b4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004d0404 to 005d040b has its CatchHandler @ 004d04a8 */
                    /* try { // try from 004d040c to 005d0427 has its CatchHandler @ 004d0490 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d048c | FUN_004d048c */

void FUN_004d048c(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 004d040c with catch @ 004d0490 */
  param_1[0x1b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 004d0404 with catch @ 004d04a8 */
                    /* catch() { ... } // from try @ 004d03b0 with catch @ 004d04ac */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004d0398 with catch @ 004d04c8 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 004d04f0 to 005d05d3 has its CatchHandler @ 004d04f0
                       catch() { ... } // from try @ 004d04f0 with catch @ 004d04f0
                       catch() { ... } // from try @ 004d062c with catch @ 004d04f0
                       catch() { ... } // from try @ 004d06a8 with catch @ 004d04f0 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  return;
}


/* ELF VA 0x003d0574 | FUN_004d0574 */

void FUN_004d0574(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d0588 | FUN_004d0588 */

void FUN_004d0588(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xe3;
                    /* try { // try from 004d05d4 to 005d05e7 has its CatchHandler @ 004d0704 */
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xfb;
    param_1[1] = param_1[1] ^ 0x1dcb7db75fa1fbe3;
    *param_1 = *param_1 ^ 0x1dcb7db75fa1fbe3;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xa1;
    param_1[2] = param_1[2] ^ 0x1dcb7db75fa1fbe3;
  }
  return;
}


/* ELF VA 0x003d05ec | FUN_004d05ec */

void FUN_004d05ec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xbd1278dcb5a3fda;
  local_60 = 0x6bbb417df75b20db;
  uStack_48 = 0x6bbb407df55b9d88;
  uStack_50 = 0xad1271297356db6;
  uStack_38 = 0xba767cfe5b08db;
  local_40 = 0x6fbb497dfb5b05db;
  uStack_31 = 0x59;
  uStack_30 = 0x6b787cff5b0fdb;
                    /* try { // try from 004d062c to 005d063f has its CatchHandler @ 004d04f0 */
                    /* try { // try from 004d0668 to 005d06a7 has its CatchHandler @ 004d06a8 */
  if (((DAT_00961d00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961d00), iVar2 != 0)) {
    FUN_004d06d8(&DAT_00965880,&local_60);
    __cxa_atexit(FUN_004d08a0,&DAT_00965880,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961d00);
                    /* catch() { ... } // from try @ 004d0668 with catch @ 004d06a8
                       try { // try from 004d06a8 to 005d072b has its CatchHandler @ 004d04f0 */
  }
                    /* try { // try from 004d0640 to 005d0647 has its CatchHandler @ 004d06e4 */
                    /* try { // try from 004d0648 to 005d0663 has its CatchHandler @ 004d06cc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d06d8 | FUN_004d06d8 */

void FUN_004d06d8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
                    /* catch() { ... } // from try @ 004d0640 with catch @ 004d06e4 */
                    /* catch() { ... } // from try @ 004d05ec with catch @ 004d06e8 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 004d05d4 with catch @ 004d0704 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004d0778 with catch @ 004d072c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 004d0774 to 005d0777 has its CatchHandler @ 004d07b0 */
                    /* try { // try from 004d0778 to 005d07c7 has its CatchHandler @ 004d072c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 004d0774 with catch @ 004d07b0 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 004d07c8 to 005d0843 has its CatchHandler @ 004d07c8
                       catch() { ... } // from try @ 004d07c8 with catch @ 004d07c8
                       catch() { ... } // from try @ 004d0e50 with catch @ 004d07c8
                       catch() { ... } // from try @ 004d0fcc with catch @ 004d07c8 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 004d0844 to 005d087b has its CatchHandler @ 004d0fac */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  return;
}


/* ELF VA 0x003d08a0 | FUN_004d08a0 */

void FUN_004d08a0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d08b8 | FUN_004d08b8 */

void FUN_004d08b8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x8d68831a8d65bea6;
  local_50 = 0xb969be1b8d65a2a7;
  uStack_38 = 0x13ad07fed08efc7;
  uStack_40 = 0xd105d175ed0fef57;
  if (((DAT_00961d18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961d18), iVar2 != 0)) {
    FUN_004d0994(&DAT_009646a8,&local_50);
                    /* try { // try from 004d094c to 005d094f has its CatchHandler @ 004d0fa4 */
                    /* try { // try from 004d0954 to 005d095b has its CatchHandler @ 004d0fa8 */
    __cxa_atexit(FUN_004d0aa4,&DAT_009646a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961d18);
  }
                    /* try { // try from 004d0900 to 005d090f has its CatchHandler @ 004d0f98 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d0994 | FUN_004d0994 */

void FUN_004d0994(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 004d0a14 to 005d0a17 has its CatchHandler @ 004d0f94 */
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004d0a18 to 005d0a27 has its CatchHandler @ 004d0f90 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  return;
}


/* ELF VA 0x003d0aa4 | FUN_004d0aa4 */

void FUN_004d0aa4(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d0ab4 | FUN_004d0ab4 */

void FUN_004d0ab4(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x1b901cb3db53f77;
    *param_1 = *param_1 ^ 0x1b901cb3db53f77;
    param_1[3] = param_1[3] ^ 0x1b901cb3db53f77;
    param_1[2] = param_1[2] ^ 0x1b901cb3db53f77;
  }
  return;
}


/* ELF VA 0x003d0ae0 | FUN_004d0ae0 */

void FUN_004d0ae0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3a9f89f361b9bb;
                    /* try { // try from 004d0b08 to 005d0b13 has its CatchHandler @ 004d1004 */
  local_40 = 0xcb3b9b89f96190bb;
                    /* try { // try from 004d0b18 to 005d0b1f has its CatchHandler @ 004d1000 */
  uStack_31 = 0xb183baf7;
                    /* try { // try from 004d0b20 to 005d0b27 has its CatchHandler @ 004d0fd4 */
                    /* try { // try from 004d0b54 to 005d0b5b has its CatchHandler @ 004d0fe8 */
  if (((DAT_00961d30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961d30), iVar2 != 0)) {
    FUN_004d0bc8(&DAT_00963dfc,&local_40);
    __cxa_atexit(FUN_004d0c70,&DAT_00963dfc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961d30);
  }
                    /* try { // try from 004d0b30 to 005d0b37 has its CatchHandler @ 004d0fd8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d0bc8 | FUN_004d0bc8 */

void FUN_004d0bc8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004d0be0 to 005d0be7 has its CatchHandler @ 004d0f7c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 004d0c0c to 005d0c0f has its CatchHandler @ 004d0f68 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x003d0c70 | FUN_004d0c70 */

void FUN_004d0c70(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003d0c80 | FUN_004d0c80 */

void FUN_004d0c80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
                    /* try { // try from 004d0cb4 to 005d0cbf has its CatchHandler @ 004d0f54 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x6b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xf;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xb1;
    param_1[1] = param_1[1] ^ 0x75eb2f5947b10f6b;
    *param_1 = *param_1 ^ 0x75eb2f5947b10f6b;
  }
  return;
}


/* ELF VA 0x003d0cd4 | FUN_004d0cd4 */

void FUN_004d0cd4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 004d0ce8 to 005d0ceb has its CatchHandler @ 004d0f40 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xeb5b4675af91e16e;
  local_60 = 0xd75a49753b6dfb6f;
  uStack_48 = 0xeb5b7b74a203bd3d;
  uStack_50 = 0x840c28853f6dd76f;
  uStack_38 = 0x840a28275e05bd38;
  local_40 = 0x8408281e5f3cbc9f;
  local_30 = 0x6d30;
  if (((DAT_00961d48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961d48), iVar2 != 0)) {
    FUN_004d0dc0(&DAT_009654c0,&local_60);
    __cxa_atexit(FUN_004d0f60,&DAT_009654c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961d48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d0dc0 | FUN_004d0dc0 */

void FUN_004d0dc0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x32] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004d0e4c to 005d0e4f has its CatchHandler @ 004d0f18 */
                    /* try { // try from 004d0e50 to 005d0faf has its CatchHandler @ 004d07c8 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 004d0e4c with catch @ 004d0f18 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 004d0dac with catch @ 004d0f2c */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 004d0ce8 with catch @ 004d0f40 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 004d0cb4 with catch @ 004d0f54 */
  param_1[0x31] = param_2[0x31];
  return;
}


/* ELF VA 0x003d0f60 | FUN_004d0f60 */

void FUN_004d0f60(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 004d0c0c with catch @ 004d0f68 */
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d0f78 | FUN_004d0f78 */

void FUN_004d0f78(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined4 local_31;
  long local_28;
  
                    /* catch() { ... } // from try @ 004d0be0 with catch @ 004d0f7c */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004d0a18 with catch @ 004d0f90 */
                    /* catch() { ... } // from try @ 004d0a14 with catch @ 004d0f94 */
                    /* catch() { ... } // from try @ 004d0900 with catch @ 004d0f98 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004d0978 with catch @ 004d0f9c */
                    /* catch() { ... } // from try @ 004d094c with catch @ 004d0fa4 */
                    /* catch() { ... } // from try @ 004d0954 with catch @ 004d0fa8 */
                    /* catch() { ... } // from try @ 004d0844 with catch @ 004d0fac */
  uStack_48 = 0xd182f174f9b7cbfa;
  local_50 = 0xe883c175c3b6d7fb;
  uStack_38 = 0x83cd75fab7f9fb;
  uStack_40 = 0xe583c77561d5990b;
                    /* try { // try from 004d0fb0 to 005d0fb7 has its CatchHandler @ 004d0fc4 */
  local_31 = 0x67fcfbee;
                    /* try { // try from 004d0fb8 to 005d0fbb has its CatchHandler @ 004d0fc0 */
                    /* catch() { ... } // from try @ 004d0fb8 with catch @ 004d0fc0 */
                    /* catch() { ... } // from try @ 004d0b54 with catch @ 004d0fe8 */
  if (((DAT_00961d60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961d60), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004d0b18 with catch @ 004d1000 */
                    /* catch() { ... } // from try @ 004d0b08 with catch @ 004d1004 */
    FUN_004d1060(&DAT_00964820,&local_50);
    __cxa_atexit(FUN_004d1188,&DAT_00964820,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961d60);
  }
                    /* catch() { ... } // from try @ 004d0fb0 with catch @ 004d0fc4 */
                    /* try { // try from 004d0fc8 to 005d0fcb has its CatchHandler @ 004d0fd0 */
                    /* try { // try from 004d0fcc to 005d1033 has its CatchHandler @ 004d07c8 */
                    /* catch() { ... } // from try @ 004d0fc8 with catch @ 004d0fd0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004d0b20 with catch @ 004d0fd4 */
                    /* catch() { ... } // from try @ 004d0b30 with catch @ 004d0fd8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d1060 | FUN_004d1060 */

void FUN_004d1060(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 004d107c to 005d107f has its CatchHandler @ 004d10f8 */
                    /* try { // try from 004d1080 to 005d110f has its CatchHandler @ 004d1034 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 004d107c with catch @ 004d10f8 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 004d1110 to 005d118b has its CatchHandler @ 004d1110
                       catch() { ... } // from try @ 004d1110 with catch @ 004d1110
                       catch() { ... } // from try @ 004d1be4 with catch @ 004d1110
                       catch() { ... } // from try @ 004d1d38 with catch @ 004d1110 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  return;
}


/* ELF VA 0x003d1188 | FUN_004d1188 */

void FUN_004d1188(undefined8 *param_1)

{
                    /* try { // try from 004d118c to 005d119b has its CatchHandler @ 004d1d1c */
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d119c | FUN_004d119c */

void FUN_004d119c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x2b;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x49;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x67;
    param_1[1] = param_1[1] ^ 0x5d5373a54167492b;
    *param_1 = *param_1 ^ 0x5d5373a54167492b;
    param_1[3] = param_1[3] ^ 0x5d5373a54167492b;
    param_1[2] = param_1[2] ^ 0x5d5373a54167492b;
  }
  return;
}


/* ELF VA 0x003d11f8 | FUN_004d11f8 */

void FUN_004d11f8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xb98401b00983dfa6;
  local_60 = 0x808531b13382c3a7;
  uStack_48 = 0x483e0a7;
  uStack_50 = 0x8f853db191e18d57;
  uStack_3c = 0xb1e38df7e4e053d3;
  local_44 = 0xe5d45241;
  uStack_40 = 0x61d38cc2;
  if (((DAT_00961d78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961d78), iVar2 != 0)) {
    FUN_004d12dc(&DAT_00965050,&local_60);
    __cxa_atexit(FUN_004d144c,&DAT_00965050,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961d78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004d1258 to 005d1267 has its CatchHandler @ 004d1d04 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d12dc | FUN_004d12dc */

void FUN_004d12dc(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 004d12e4 to 005d12e7 has its CatchHandler @ 004d1d0c */
  param_1[0x2c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 004d1448 to 005d1453 has its CatchHandler @ 004d1d08 */
  return;
}


/* ELF VA 0x003d144c | FUN_004d144c */

void FUN_004d144c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
                    /* try { // try from 004d1458 to 005d14e7 has its CatchHandler @ 004d1d58 */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d1460 | FUN_004d1460 */

void FUN_004d1460(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x2a19d58fb7605794;
  local_70 = 0x4b7db37f8b614895;
  uStack_58 = 0x457db87f8161f5cb;
  uStack_60 = 0x2a2ed41ceb3204c5;
  uStack_48 = 0xf8;
  local_50 = 0x2b8d867e81616a95;
  uStack_3f = 0x454e7db87f8b6155;
  uStack_47 = 0x417d887e1b0105;
  uStack_40 = 0x94;
  if (((DAT_00961d90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961d90), iVar2 != 0)) {
    FUN_004d154c(&DAT_00965978,&local_70);
                    /* try { // try from 004d14f4 to 005d14ff has its CatchHandler @ 004d1d08 */
    __cxa_atexit(FUN_004d1724,&DAT_00965978,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961d90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d154c | FUN_004d154c */

void FUN_004d154c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x39] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004d15d4 to 005d1603 has its CatchHandler @ 004d1d5c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 004d1614 to 005d161b has its CatchHandler @ 004d1d40 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 004d163c to 005d1643 has its CatchHandler @ 004d1d50 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 004d16c4 to 005d16d7 has its CatchHandler @ 004d1d00 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 004d1708 to 005d1717 has its CatchHandler @ 004d1cec */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* try { // try from 004d1718 to 005d1737 has its CatchHandler @ 004d1ce4 */
  param_1[0x38] = param_2[0x38];
  return;
}


/* ELF VA 0x003d1724 | FUN_004d1724 */

void FUN_004d1724(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x31) = 0;
  *(undefined8 *)((long)param_1 + 0x29) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d173c | FUN_004d173c */

void FUN_004d173c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004d1754 to 005d175b has its CatchHandler @ 004d1ccc */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004d1770 to 005d1797 has its CatchHandler @ 004d1cf0 */
  uStack_58 = 0xaf7499b171b17578;
  local_60 = 0xc61bf74149b06879;
  uStack_48 = 0xc21bf94148b04f79;
  uStack_50 = 0xc01bf9417eb1d717;
  uStack_38 = 0xaf49981218de2789;
  local_40 = 0xfc1af54177b14a79;
  local_30 = 0xf711;
  if (((DAT_00961da8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961da8), iVar2 != 0)) {
                    /* try { // try from 004d17c0 to 005d17c3 has its CatchHandler @ 004d1cc8 */
    FUN_004d1828(&DAT_00965500,&local_60);
    __cxa_atexit(FUN_004d19c8,&DAT_00965500,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961da8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d1828 | FUN_004d1828 */

void FUN_004d1828(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x32] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004d187c to 005d187f has its CatchHandler @ 004d1ce8 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 004d18a4 to 005d18b7 has its CatchHandler @ 004d1cf0 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004d18b8 to 005d18bf has its CatchHandler @ 004d1cc4 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 004d1910 to 005d1913 has its CatchHandler @ 004d1cb0 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 004d19b8 to 005d19bb has its CatchHandler @ 004d1c9c */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  return;
}


/* ELF VA 0x003d19c8 | FUN_004d19c8 */

void FUN_004d19c8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d19e0 | FUN_004d19e0 */

void FUN_004d19e0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7508df72039f5244;
  local_40 = 0x4809e373059f7a45;
  local_30 = 0xf96c8d1e6bf30bb5;
                    /* try { // try from 004d1a58 to 005d1a5b has its CatchHandler @ 004d1c88 */
  if (((DAT_00961dc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961dc0), iVar2 != 0)) {
    FUN_004d1ac4(&DAT_00964179,&local_40);
    __cxa_atexit(FUN_004d1b94,&DAT_00964179,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961dc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d1ac4 | FUN_004d1ac4 */

void FUN_004d1ac4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 004d1b28 to 005d1b2b has its CatchHandler @ 004d1c74 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x003d1b94 | FUN_004d1b94 */

void FUN_004d1b94(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d1ba4 | FUN_004d1ba4 */

void FUN_004d1ba4(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xf9d95da3bb4fdb95;
    *param_1 = *param_1 ^ 0xf9d95da3bb4fdb95;
    param_1[2] = param_1[2] ^ 0xf9d95da3bb4fdb95;
  }
  return;
}


/* ELF VA 0x003d1be0 | FUN_004d1be0 */

void FUN_004d1be0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
                    /* try { // try from 004d1be4 to 005d1d1f has its CatchHandler @ 004d1110 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xc8efa28b50d282;
  local_50 = 0x3ac9e3a2bc51c383;
  uStack_39 = 0x19e0a2ba51e1830f;
  uStack_41 = 6;
  uStack_40 = 0xc843c9d9a1de82;
  if (((DAT_00961dd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961dd8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004d1be0 with catch @ 004d1c60 */
    FUN_004d1cc4(&DAT_009645a1,&local_50);
                    /* catch() { ... } // from try @ 004d1b28 with catch @ 004d1c74 */
    __cxa_atexit(FUN_004d1dcc,&DAT_009645a1,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004d1a58 with catch @ 004d1c88 */
    FUN_00850a04(&DAT_00961dd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d1cc4 | FUN_004d1cc4 */

void FUN_004d1cc4(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 004d17c0 with catch @ 004d1cc8 */
                    /* catch() { ... } // from try @ 004d1754 with catch @ 004d1ccc */
  param_1[0x1f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 004d1718 with catch @ 004d1ce4 */
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 004d187c with catch @ 004d1ce8 */
                    /* catch() { ... } // from try @ 004d1708 with catch @ 004d1cec */
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 004d1770 with catch @ 004d1cf0
                       catch() { ... } // from try @ 004d18a4 with catch @ 004d1cf0 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004d16c4 with catch @ 004d1d00 */
                    /* catch() { ... } // from try @ 004d1258 with catch @ 004d1d04 */
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 004d1448 with catch @ 004d1d08
                       catch() { ... } // from try @ 004d14f4 with catch @ 004d1d08 */
                    /* catch() { ... } // from try @ 004d12e4 with catch @ 004d1d0c */
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004d12b8 with catch @ 004d1d14 */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004d12c0 with catch @ 004d1d18 */
                    /* catch() { ... } // from try @ 004d118c with catch @ 004d1d1c */
  param_1[9] = param_2[9];
                    /* try { // try from 004d1d20 to 005d1d27 has its CatchHandler @ 004d1d30 */
  param_1[10] = param_2[10];
                    /* try { // try from 004d1d28 to 005d1d2b has its CatchHandler @ 004d1d54 */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 004d1d20 with catch @ 004d1d30 */
                    /* try { // try from 004d1d34 to 005d1d37 has its CatchHandler @ 004d1d3c */
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004d1d38 to 005d1d8b has its CatchHandler @ 004d1110 */
                    /* catch() { ... } // from try @ 004d1d34 with catch @ 004d1d3c */
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 004d1614 with catch @ 004d1d40 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 004d163c with catch @ 004d1d50 */
                    /* catch() { ... } // from try @ 004d119c with catch @ 004d1d54
                       catch() { ... } // from try @ 004d1d28 with catch @ 004d1d54 */
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 004d1458 with catch @ 004d1d58 */
                    /* catch() { ... } // from try @ 004d15d4 with catch @ 004d1d5c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 004d1dd8 with catch @ 004d1d8c */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  return;
}


/* ELF VA 0x003d1dcc | FUN_004d1dcc */

void FUN_004d1dcc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 004d1dd4 to 005d1dd7 has its CatchHandler @ 004d1e84 */
  *(undefined8 *)((long)param_1 + 0x17) = 0;
                    /* try { // try from 004d1dd8 to 005d1e9b has its CatchHandler @ 004d1d8c */
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d1de0 | FUN_004d1de0 */

void FUN_004d1de0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0x8719637309815153;
    *param_1 = *param_1 ^ 0x8719637309815153;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x73;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 99;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x19;
    param_1[2] = param_1[2] ^ 0x8719637309815153;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x9815153;
  }
  return;
}


/* ELF VA 0x003d1e68 | FUN_004d1e68 */

void FUN_004d1e68(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* catch() { ... } // from try @ 004d1dd4 with catch @ 004d1e84 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004d1ee8 with catch @ 004d1e9c */
  uStack_48 = 0x630607435826fa47;
  local_50 = 0x5f0705436f27d047;
  uStack_38 = 0xe1546e110e499726;
  uStack_40 = 0x31676f130ed7cb46;
  if (((DAT_00961df0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961df0), iVar2 != 0)) {
                    /* try { // try from 004d1ee4 to 005d1ee7 has its CatchHandler @ 004d1fa4 */
                    /* try { // try from 004d1ee8 to 005d1fbb has its CatchHandler @ 004d1e9c */
    FUN_004d1f44(&DAT_009646c9,&local_50);
    __cxa_atexit(FUN_004d2054,&DAT_009646c9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961df0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d1f44 | FUN_004d1f44 */

void FUN_004d1f44(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 004d1ee4 with catch @ 004d1fa4 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004d1fbc to 005d2057 has its CatchHandler @ 004d1fbc
                       catch() { ... } // from try @ 004d1fbc with catch @ 004d1fbc
                       catch() { ... } // from try @ 004d2134 with catch @ 004d1fbc
                       catch() { ... } // from try @ 004d2a78 with catch @ 004d1fbc
                       catch() { ... } // from try @ 004d2b90 with catch @ 004d1fbc */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  return;
}


/* ELF VA 0x003d2054 | FUN_004d2054 */

void FUN_004d2054(undefined8 *param_1)

{
                    /* try { // try from 004d2058 to 005d2067 has its CatchHandler @ 004d2b74 */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d2064 | FUN_004d2064 */

void FUN_004d2064(ulong *param_1)

{
                    /* try { // try from 004d2068 to 005d2117 has its CatchHandler @ 004d2ba8 */
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xe1d7bf93dff74797;
    *param_1 = *param_1 ^ 0xe1d7bf93dff74797;
    param_1[3] = param_1[3] ^ 0xe1d7bf93dff74797;
    param_1[2] = param_1[2] ^ 0xe1d7bf93dff74797;
  }
  return;
}


/* ELF VA 0x003d2090 | FUN_004d2090 */

void FUN_004d2090(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe81718b6f3944211;
  local_40 = 0xe71714b6cf95d1e1;
  local_30 = 0x7d6c4411;
  if (((DAT_00961e08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961e08), iVar2 != 0)) {
    FUN_004d2178(&DAT_00963e9d,&local_40);
                    /* try { // try from 004d2124 to 005d2133 has its CatchHandler @ 004d2b48 */
                    /* try { // try from 004d2134 to 005d21cf has its CatchHandler @ 004d1fbc */
    __cxa_atexit(FUN_004d2228,&DAT_00963e9d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961e08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d2178 | FUN_004d2178 */

void FUN_004d2178(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004d21d0 to 005d21d3 has its CatchHandler @ 004d2b6c */
  param_1[9] = param_2[9];
                    /* try { // try from 004d21d8 to 005d21e3 has its CatchHandler @ 004d2b70 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004d2200 to 005d2203 has its CatchHandler @ 004d2b64 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x003d2228 | FUN_004d2228 */

void FUN_004d2228(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003d2238 | FUN_004d2238 */

void FUN_004d2238(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x5dc79f677d45f9c1;
    *param_1 = *param_1 ^ 0x5dc79f677d45f9c1;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7d45f9c1;
  }
  return;
}


/* ELF VA 0x003d227c | FUN_004d227c */

void FUN_004d227c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x6f9437be37f29b8;
  local_50 = 0x7ff435de3efd922;
  uStack_38 = 0xd725f7a810ec4ad9;
  uStack_40 = 0x67911b181343288b;
  if (((DAT_00961e20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961e20), iVar2 != 0)) {
    FUN_004d2358(&DAT_009646ea,&local_50);
                    /* try { // try from 004d230c to 005d2317 has its CatchHandler @ 004d2bc0 */
    __cxa_atexit(FUN_004d2468,&DAT_009646ea,&PTR_LOOP_008764b0);
                    /* try { // try from 004d231c to 005d232f has its CatchHandler @ 004d2bc4 */
    FUN_00850a04(&DAT_00961e20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d2358 | FUN_004d2358 */

void FUN_004d2358(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
                    /* try { // try from 004d2368 to 005d236f has its CatchHandler @ 004d2b98 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004d2388 to 005d238f has its CatchHandler @ 004d2bac */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 004d241c to 005d241f has its CatchHandler @ 004d2b38 */
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 004d2424 to 005d243f has its CatchHandler @ 004d2b44 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 004d2440 to 005d245b has its CatchHandler @ 004d2b3c */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  return;
}


/* ELF VA 0x003d2468 | FUN_004d2468 */

void FUN_004d2468(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d2478 | FUN_004d2478 */

void FUN_004d2478(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
                    /* try { // try from 004d2484 to 005d2487 has its CatchHandler @ 004d2b34 */
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xd74193c933cff909;
    *param_1 = *param_1 ^ 0xd74193c933cff909;
    param_1[3] = param_1[3] ^ 0xd74193c933cff909;
    param_1[2] = param_1[2] ^ 0xd74193c933cff909;
  }
                    /* try { // try from 004d24a0 to 005d2513 has its CatchHandler @ 004d2b4c */
  return;
}


/* ELF VA 0x003d24a4 | FUN_004d24a4 */

void FUN_004d24a4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x26b2c4cb1c7349;
  local_40 = 0x8f268fc5f51d5249;
  uStack_31 = 0xcd41488f;
  if (((DAT_00961e38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961e38), iVar2 != 0)) {
    FUN_004d258c(&DAT_00963e10,&local_40);
    __cxa_atexit(FUN_004d2634,&DAT_00963e10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961e38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d258c | FUN_004d258c */

void FUN_004d258c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
                    /* try { // try from 004d259c to 005d259f has its CatchHandler @ 004d2b14 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x003d2634 | FUN_004d2634 */

void FUN_004d2634(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003d2644 | FUN_004d2644 */

void FUN_004d2644(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x99;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xcd;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xcd;
    param_1[1] = param_1[1] ^ 0xdf73d154bcdcd99;
    *param_1 = *param_1 ^ 0xdf73d154bcdcd99;
  }
  return;
}


/* ELF VA 0x003d2694 | FUN_004d2694 */

void FUN_004d2694(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x796abacebfb4cb25;
  local_60 = 0x796a87cf81b5ea25;
  uStack_48 = 0x1fdda546;
  uStack_50 = 0x2b0be597ee45f924;
  uStack_3c = 0x3fe6a4462b38e49f;
  local_44 = 0x456b8acf;
  uStack_40 = 0xeedfa5d5;
  if (((DAT_00961e50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961e50), iVar2 != 0)) {
    FUN_004d2778(&DAT_00965080,&local_60);
    __cxa_atexit(FUN_004d28e8,&DAT_00965080,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961e50);
  }
                    /* try { // try from 004d26e8 to 005d26eb has its CatchHandler @ 004d2b00 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d2778 | FUN_004d2778 */

void FUN_004d2778(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2c] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004d278c to 005d278f has its CatchHandler @ 004d2aec */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 004d285c to 005d285f has its CatchHandler @ 004d2ad8 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  return;
}


/* ELF VA 0x003d28e8 | FUN_004d28e8 */

void FUN_004d28e8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d28fc | FUN_004d28fc */

void FUN_004d28fc(void)

{
  int iVar1;
  
                    /* try { // try from 004d290c to 005d290f has its CatchHandler @ 004d2ac4 */
  if (((DAT_00961e68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961e68), iVar1 != 0)) {
    DAT_00963acc = 1;
    DAT_00963ac0 = 0x228a33b845849e77;
    DAT_00963ac8 = 0x35988572;
    __cxa_atexit(FUN_004d29c8,&DAT_00963ac0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961e68);
    return;
  }
  return;
}


/* ELF VA 0x003d2984 | FUN_004d2984 */

void FUN_004d2984(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x4fe35f9535ebf11b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x35ebf11b;
  }
  return;
}


/* ELF VA 0x003d29c8 | FUN_004d29c8 */

void FUN_004d29c8(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
                    /* try { // try from 004d29d0 to 005d29d3 has its CatchHandler @ 004d2ab0 */
  *param_1 = 0;
  return;
}

