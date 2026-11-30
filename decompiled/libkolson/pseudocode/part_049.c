/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0047c7e0 | FUN_0057c7e0 */

void FUN_0057c7e0(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047c7ec | FUN_0057c7ec */

undefined8 * FUN_0057c7ec(void)

{
  int iVar1;
  
  if (((DAT_00970018 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970018), iVar1 != 0)) {
    DAT_00970010 = 1;
    DAT_00970008 = 0xc10ca6cd684d6012;
    __cxa_atexit(FUN_0057c8a4,&DAT_00970008,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970018);
    return &DAT_00970008;
  }
  return &DAT_00970008;
}


/* ELF VA 0x0047c87c | FUN_0057c87c */

void FUN_0057c87c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xc169d3a1093b4331;
  }
  return;
}


/* ELF VA 0x0047c8a4 | FUN_0057c8a4 */

void FUN_0057c8a4(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047c8b0 | FUN_0057c8b0 */

undefined2 * FUN_0057c8b0(void)

{
  int iVar1;
  
  if (((DAT_00970038 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970038), iVar1 != 0)) {
                    /* try { // try from 0057c8f8 to 0067ca17 has its CatchHandler @ 0057c37c */
    DAT_00970032 = 1;
    DAT_00970030 = 0x182;
    __cxa_atexit(FUN_0057c93c,&DAT_00970030,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970038);
    return &DAT_00970030;
  }
  return &DAT_00970030;
}


/* ELF VA 0x0047c93c | FUN_0057c93c */

void FUN_0057c93c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047c948 | FUN_0057c948 */

undefined8 * FUN_0057c948(void)

{
  int iVar1;
  
  if (((DAT_00970060 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970060), iVar1 != 0)) {
    DAT_00970050 = 0xb5ed52adfd417341;
    DAT_00970058 = 0xcd406641;
    DAT_0097005c = 0x17d;
    __cxa_atexit(FUN_0057ca38,&DAT_00970050,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970060);
    return &DAT_00970050;
  }
  return &DAT_00970050;
}


/* ELF VA 0x0047c9e4 | FUN_0057c9e4 */

void FUN_0057c9e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
                    /* try { // try from 0057ca18 to 0067ca23 has its CatchHandler @ 0057cc94 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x7d;
                    /* try { // try from 0057ca24 to 0067ca4b has its CatchHandler @ 0057c37c */
    *param_1 = *param_1 ^ 0x93de57d4d91d391;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x4d91d391;
  }
  return;
}


/* ELF VA 0x0047ca38 | FUN_0057ca38 */

void FUN_0057ca38(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047ca48 | FUN_0057ca48 */

void FUN_0057ca48(void)

{
  int iVar1;
  
                    /* try { // try from 0057ca4c to 0067ca57 has its CatchHandler @ 0057cc84 */
                    /* try { // try from 0057ca58 to 0067cb13 has its CatchHandler @ 0057c37c */
  if (((DAT_00970b58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970b58), iVar1 != 0)) {
    DAT_0097024c = 0x4378fd28;
    DAT_00970250 = 0x145;
    __cxa_atexit(FUN_0057cb10,&DAT_0097024c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970b58);
    return;
  }
  return;
}


/* ELF VA 0x0047cad0 | FUN_0057cad0 */

void FUN_0057cad0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x45;
    *param_1 = *param_1 ^ 0x2549d30d;
  }
  return;
}


/* ELF VA 0x0047cb10 | FUN_0057cb10 */

void FUN_0057cb10(undefined4 *param_1)

{
                    /* try { // try from 0057cb14 to 0067cb27 has its CatchHandler @ 0057cc94 */
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047cb20 | FUN_0057cb20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0057cb20(void)

{
  int iVar1;
  
                    /* try { // try from 0057cb28 to 0067cbaf has its CatchHandler @ 0057c37c */
  if (((DAT_00970088 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970088), iVar1 != 0)) {
    uRam0000000000970080 = 0x1cbcd67e2714333;
    _DAT_00970078 = 0x941ac667e1715933;
    __cxa_atexit(FUN_0057cc1c,&DAT_00970078,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970088);
    return &DAT_00970078;
  }
  return &DAT_00970078;
}


/* ELF VA 0x0047cba8 | FUN_0057cba8 */

void FUN_0057cba8(ulong *param_1)

{
                    /* try { // try from 0057cbb0 to 0067cbb3 has its CatchHandler @ 0057cc70 */
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* try { // try from 0057cbf0 to 0067cbf3 has its CatchHandler @ 0057cc6c */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb7;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x7d;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xcb;
    *param_1 = *param_1 ^ 0x1dcb7db75fa1fbe3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5fa1fbe3;
  }
  return;
}


/* ELF VA 0x0047cc1c | FUN_0057cc1c */

void FUN_0057cc1c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047cc2c | FUN_0057cc2c */

undefined8 * FUN_0057cc2c(void)

{
  int iVar1;
  
                    /* try { // try from 0057cc34 to 0067cc3f has its CatchHandler @ 0057cc58 */
                    /* try { // try from 0057cc40 to 0067ccd3 has its CatchHandler @ 0057c37c */
  if (((DAT_009700b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009700b0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0057cbf0 with catch @ 0057cc6c */
                    /* catch() { ... } // from try @ 0057cbb0 with catch @ 0057cc70 */
                    /* catch() { ... } // from try @ 0057ca4c with catch @ 0057cc84 */
                    /* catch() { ... } // from try @ 0057c508 with catch @ 0057cc94
                       catch() { ... } // from try @ 0057ca18 with catch @ 0057cc94
                       catch() { ... } // from try @ 0057cb14 with catch @ 0057cc94 */
    DAT_009700a0 = 0xbf69b61b8d65a8a7;
                    /* catch() { ... } // from try @ 0057c6a8 with catch @ 0057cc98
                       catch() { ... } // from try @ 0057c780 with catch @ 0057cc98 */
    DAT_009700a8 = 0x1b5bfa6;
    __cxa_atexit(FUN_0057cd10,&DAT_009700a0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0057c3dc with catch @ 0057cca8 */
    FUN_00850a04(&DAT_009700b0);
    return &DAT_009700a0;
  }
                    /* catch() { ... } // from try @ 0057cc34 with catch @ 0057cc58 */
  return &DAT_009700a0;
}


/* ELF VA 0x0047ccc0 | FUN_0057ccc0 */

void FUN_0057ccc0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x77;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3f;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xb5;
    *param_1 = *param_1 ^ 0x1b901cb3db53f77;
  }
  return;
}


/* ELF VA 0x0047cd10 | FUN_0057cd10 */

void FUN_0057cd10(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047cd20 | FUN_0057cd20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0057cd20(void)

{
  int iVar1;
  
  if (((DAT_009700d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009700d8), iVar1 != 0)) {
    uRam00000000009700d0 = 0x1eb9f89fd61bbbb;
    _DAT_009700c8 = 0xcb3b9d89f66191bb;
    __cxa_atexit(FUN_0057ce1c,&DAT_009700c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009700d8);
    return &DAT_009700c8;
  }
  return &DAT_009700c8;
}


/* ELF VA 0x0047cda8 | FUN_0057cda8 */

void FUN_0057cda8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x59;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x2f;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xeb;
    *param_1 = *param_1 ^ 0x75eb2f5947b10f6b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x47b10f6b;
  }
  return;
}


/* ELF VA 0x0047ce1c | FUN_0057ce1c */

void FUN_0057ce1c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047ce2c | FUN_0057ce2c */

undefined * FUN_0057ce2c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x47f9fb;
  local_50 = 0xe783f474ffb7ebfb;
  uStack_3d = 0x67fcfbdd82f174fc;
  uStack_45 = 0xdb82531791;
  uStack_40 = 0xb7fcfb;
  if (((DAT_00970110 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970110), iVar2 != 0)) {
    FUN_0057cf18(&DAT_009700f0,&local_50);
                    /* try { // try from 0057cec0 to 0067cfdf has its CatchHandler @ 0057cec0
                       catch() { ... } // from try @ 0057cec0 with catch @ 0057cec0
                       catch() { ... } // from try @ 0057d024 with catch @ 0057cec0 */
    __cxa_atexit(FUN_0057d000,&DAT_009700f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970110);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_009700f0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047cf18 | FUN_0057cf18 */

void FUN_0057cf18(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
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
                    /* try { // try from 0057cfe0 to 0067cfe3 has its CatchHandler @ 0057d1a0 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  return;
}


/* ELF VA 0x0047d000 | FUN_0057d000 */

void FUN_0057d000(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0047d014 | FUN_0057d014 */

void FUN_0057d014(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
                    /* try { // try from 0057d020 to 0067d023 has its CatchHandler @ 0057d188 */
                    /* try { // try from 0057d024 to 0067d1b7 has its CatchHandler @ 0057cec0 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x2b;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x49;
    param_1[1] = param_1[1] ^ 0x5d5373a54167492b;
    *param_1 = *param_1 ^ 0x5d5373a54167492b;
    param_1[2] = param_1[2] ^ 0x5d5373a54167492b;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x67;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x0047d080 | FUN_0057d080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0057d080(void)

{
  int iVar1;
  
  if (((DAT_00970138 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970138), iVar1 != 0)) {
    uRam0000000000970130 = 0x1ad877e85615594;
    _DAT_00970128 = 0x457db77f85614a95;
    __cxa_atexit(FUN_0057d17c,&DAT_00970128,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970138);
    return &DAT_00970128;
  }
  return &DAT_00970128;
}


/* ELF VA 0x0047d108 | FUN_0057d108 */

void FUN_0057d108(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xaf;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xad;
    *param_1 = *param_1 ^ 0xfbad05af3bb1d545;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x3bb1d545;
  }
  return;
}


/* ELF VA 0x0047d17c | FUN_0057d17c */

void FUN_0057d17c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0057d020 with catch @ 0057d188 */
  return;
}


/* ELF VA 0x0047d18c | FUN_0057d18c */

undefined4 * FUN_0057d18c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0057cfe0 with catch @ 0057d1a0 */
  if (((DAT_00970158 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970158), iVar1 != 0)) {
    DAT_00970150 = 0x5d81fb60;
    DAT_00970154 = 0x1af;
    __cxa_atexit(FUN_0035a258,&DAT_00970150,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970158);
                    /* try { // try from 0057d20c to 0067d20f has its CatchHandler @ 0057d58c */
                    /* try { // try from 0057d210 to 0067d37f has its CatchHandler @ 0057d1b8 */
    return &DAT_00970150;
  }
                    /* try { // try from 0057d1b8 to 0067d20b has its CatchHandler @ 0057d1b8
                       catch() { ... } // from try @ 0057d1b8 with catch @ 0057d1b8
                       catch() { ... } // from try @ 0057d210 with catch @ 0057d1b8
                       catch() { ... } // from try @ 0057d4e4 with catch @ 0057d1b8
                       catch() { ... } // from try @ 0057d530 with catch @ 0057d1b8 */
  return &DAT_00970150;
}


/* ELF VA 0x0047d21c | FUN_0057d21c */

undefined * FUN_0057d21c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1bf14174b14279;
  local_40 = 0xf61afc4175b15679;
  uStack_31 = 0x61af89ca;
  if (((DAT_00970188 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970188), iVar2 != 0)) {
    FUN_0057d30c(&DAT_00970170,&local_40);
    __cxa_atexit(FUN_0057d3b4,&DAT_00970170,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970188);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00970170;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047d30c | FUN_0057d30c */

void FUN_0057d30c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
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
                    /* try { // try from 0057d380 to 0067d383 has its CatchHandler @ 0057d578 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x0047d3b4 | FUN_0057d3b4 */

void FUN_0057d3b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0047d3c4 | FUN_0057d3c4 */

void FUN_0057d3c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xf7;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x61;
    param_1[1] = param_1[1] ^ 0x7fcb4991c961f7a9;
    *param_1 = *param_1 ^ 0x7fcb4991c961f7a9;
  }
  return;
}


/* ELF VA 0x0047d418 | FUN_0057d418 */

undefined * FUN_0057d418(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9e573069f6e45;
  local_40 = 0x7008e873079f7a45;
  uStack_31 = 0x4f82b54c;
                    /* try { // try from 0057d460 to 0067d463 has its CatchHandler @ 0057d57c */
                    /* try { // try from 0057d498 to 0067d49b has its CatchHandler @ 0057d574 */
                    /* try { // try from 0057d49c to 0067d4e3 has its CatchHandler @ 0057d57c */
  if (((DAT_009701b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009701b8), iVar2 != 0)) {
    FUN_0057d508(&DAT_009701a0,&local_40);
    __cxa_atexit(FUN_0057d5b0,&DAT_009701a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009701b8);
  }
                    /* try { // try from 0057d46c to 0067d47b has its CatchHandler @ 0057d570 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_009701a0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047d508 | FUN_0057d508 */

void FUN_0057d508(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0057d52c to 0067d52f has its CatchHandler @ 0057d55c */
                    /* try { // try from 0057d530 to 0067d5b7 has its CatchHandler @ 0057d1b8 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0057d52c with catch @ 0057d55c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0057d46c with catch @ 0057d570 */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 0057d498 with catch @ 0057d574 */
                    /* catch() { ... } // from try @ 0057d380 with catch @ 0057d578 */
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0057d460 with catch @ 0057d57c
                       catch() { ... } // from try @ 0057d49c with catch @ 0057d57c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0057d20c with catch @ 0057d58c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x0047d5b0 | FUN_0057d5b0 */

void FUN_0057d5b0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0047d5c0 | FUN_0057d5c0 */

void FUN_0057d5c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x95;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xdb;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x4f;
    param_1[1] = param_1[1] ^ 0xf9d95da3bb4fdb95;
    *param_1 = *param_1 ^ 0xf9d95da3bb4fdb95;
  }
  return;
}


/* ELF VA 0x0047d618 | FUN_0057d618 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057d618(void)

{
  int iVar1;
  
  if (((DAT_00970b70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970b70), iVar1 != 0)) {
    DAT_00971796 = 1;
    uRam0000000000971768 = 0xcff14994296f87fd;
    _DAT_00971760 = 0xf2f04a94156e1201;
    uRam0000000000971778 = 0xad911bc546007753;
    _DAT_00971770 = 0xac9f1b65156e1201;
    uRam0000000000971788 = 0xebca463e7653;
    _DAT_00971780 = 0xac941bca46047763;
    DAT_0097178e._0_2_ = 0xfcf0;
    DAT_0097178e._2_6_ = 0xcb6b2b6f1701;
    uRam0000000000971728 = 0xfff07395236f1901;
    _DAT_00971720 = 0xf8f07595176e1801;
    uRam0000000000971738 = 0xc8f17695296f2300;
    _DAT_00971730 = 0x5d931b65186e2600;
    uRam0000000000971748 = 0x5d941bf8479f1901;
    _DAT_00971740 = 0xc0f17195296f87eb;
    uRam0000000000971758 = 0xcdf179951c6e1001;
    _DAT_00971750 = 0xcdf17195296f1801;
    uRam0000000000971708 = 0xada11af6470777fc;
    _DAT_00971700 = 0xc5f176952f6f3b01;
    uRam0000000000971718 = 0x5d08fa76b701776c;
    _DAT_00971710 = 0xad9b1bfb47978761;
    __cxa_atexit(FUN_0057d6c0,&DAT_00971700,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970b70);
    return;
  }
  return;
}


/* ELF VA 0x0047d6c0 | FUN_0057d6c0 */

void FUN_0057d6c0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x8e) = 0;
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
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047d6e4 | FUN_0057d6e4 */

void FUN_0057d6e4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xb1230bbfbbedb3ec;
  local_60 = 0xb42305bfbdeda4ed;
  uStack_48 = 0x83220fbf2d89e388;
  uStack_50 = 0xd17360dadd82e31d;
  uStack_38 = 0x80220dbf2d118fed;
  local_40 = 0xbf2333beb8ed81ed;
  local_30 = 0x3d;
  if (((DAT_00970b88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970b88), iVar2 != 0)) {
    FUN_0057d7d0(&DAT_009713b0,&local_60);
    __cxa_atexit(FUN_0057d968,&DAT_009713b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970b88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0057d748 to 0067d7f7 has its CatchHandler @ 0057d748
                       catch() { ... } // from try @ 0057d748 with catch @ 0057d748
                       catch() { ... } // from try @ 0057d80c with catch @ 0057d748
                       catch() { ... } // from try @ 0057d918 with catch @ 0057d748 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047d7d0 | FUN_0057d7d0 */

void FUN_0057d7d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x31] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0057d7f8 to 0067d80b has its CatchHandler @ 0057d958 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0057d80c to 0067d913 has its CatchHandler @ 0057d748 */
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
                    /* try { // try from 0057d914 to 0067d917 has its CatchHandler @ 0057d944 */
                    /* try { // try from 0057d918 to 0067d97f has its CatchHandler @ 0057d748 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 0057d914 with catch @ 0057d944 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 0057d7f8 with catch @ 0057d958 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  return;
}


/* ELF VA 0x0047d968 | FUN_0057d968 */

void FUN_0057d968(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047d980 | FUN_0057d980 */

void FUN_0057d980(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x32f318d89e96aa5e;
  local_40 = 0x25e75adf9892ea12;
  local_30 = 0xed8aa85d;
                    /* catch() { ... } // from try @ 0057da48 with catch @ 0057d9f8 */
  if (((DAT_00970ba0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970ba0), iVar2 != 0)) {
    FUN_0057da64(&DAT_00970ead,&local_40);
    __cxa_atexit(FUN_0057db14,&DAT_00970ead,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970ba0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047da64 | FUN_0057da64 */

void FUN_0057da64(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0057da3c with catch @ 0057da68 */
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


/* ELF VA 0x0047db14 | FUN_0057db14 */

void FUN_0057db14(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0047db24 | FUN_0057db24 */

void FUN_0057db24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
                    /* try { // try from 0057db34 to 0067dbb3 has its CatchHandler @ 0057db34
                       catch() { ... } // from try @ 0057db34 with catch @ 0057db34
                       catch() { ... } // from try @ 0057dbc8 with catch @ 0057db34
                       catch() { ... } // from try @ 0057e2d8 with catch @ 0057db34
                       catch() { ... } // from try @ 0057e424 with catch @ 0057db34 */
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x579735abedf3c931;
    *param_1 = *param_1 ^ 0x579735abedf3c931;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xedf3c931;
  }
  return;
}


/* ELF VA 0x0047db68 | FUN_0057db68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057db68(void)

{
  int iVar1;
  
  if (((DAT_00970bb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970bb8), iVar1 != 0)) {
                    /* try { // try from 0057dbb4 to 0067dbc7 has its CatchHandler @ 0057e444 */
                    /* try { // try from 0057dbc8 to 0067e2cf has its CatchHandler @ 0057db34 */
    _DAT_009701c8 = 0x1f3ad14;
    __cxa_atexit(FUN_0057dbe8,&DAT_009701c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970bb8);
    return;
  }
  return;
}


/* ELF VA 0x0047dbe8 | FUN_0057dbe8 */

void FUN_0057dbe8(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047dbf8 | FUN_0057dbf8 */

void FUN_0057dbf8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x9429519aeadfa38b;
  local_60 = 0xc7d86d9b7f22316b;
  uStack_48 = 0x95b903f18f2f3dd8;
  uStack_50 = 0x94be03fb8f8fc0da;
  uStack_38 = 0x4527669bd7de9d8a;
  local_40 = 0xf8d9639bdfde31e1;
  if (((DAT_00970bd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970bd0), iVar2 != 0)) {
    FUN_0057dcdc(&DAT_00971370,&local_60);
    __cxa_atexit(FUN_0057de6c,&DAT_00971370,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970bd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047dcdc | FUN_0057dcdc */

void FUN_0057dcdc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x30] = 1;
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
  return;
}


/* ELF VA 0x0047de6c | FUN_0057de6c */

void FUN_0057de6c(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047de80 | FUN_0057de80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057de80(void)

{
  int iVar1;
  
  if (((DAT_00970be8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970be8), iVar1 != 0)) {
    DAT_009716f4 = 1;
    uRam00000000009716e8 = 0x7121f39e0c93b9c9;
    _DAT_009716e0 = 0x4f20c69f38922ba9;
    uRam00000000009716c8 = 0x4f20c99f3b92b5c9;
    _DAT_009716c0 = 0xef44a3f469c2daa7;
    uRam00000000009716d8 = 0x1f4ca3f569fddb39;
    _DAT_009716d0 = 0x4020cb9f3b9280c8;
    DAT_009716f0 = 0xb96db7c9;
    uRam0000000000971688 = 0x1f48a3cc686389c8;
    _DAT_00971680 = 0x7a21c19f3b9295c9;
    uRam0000000000971698 = 0x7821c69f3992bec9;
    _DAT_00971690 = 0x482053cd68d2daad;
    uRam00000000009716a8 = 0x1f4fa3f269fedba9;
    _DAT_009716a0 = 0x1f45a3ff69f4db39;
    uRam00000000009716b8 = 0x1f4ea36f3692b7c9;
    _DAT_009716b0 = 0x7a21f39e0b932bac;
    __cxa_atexit(FUN_0057df24,&DAT_00971680,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970be8);
    return;
  }
  return;
}


/* ELF VA 0x0047df24 | FUN_0057df24 */

void FUN_0057df24(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 0xe) = 0;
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
  return;
}


/* ELF VA 0x0047df44 | FUN_0057df44 */

void FUN_0057df44(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x6a3a58ab1f798717;
  local_60 = 0x306a0bc4711dc6e7;
  uStack_48 = 0x6b37c54d1c77bc;
  uStack_50 = 0x6a0659aa1f4e86b5;
  uStack_38 = 0xd2e470bd9d77b6;
  local_40 = 0x6a9b37c5751ddbe6;
  uStack_31 = 0xcd795ace;
  if (((DAT_00970c00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970c00), iVar2 != 0)) {
    FUN_0057e034(&DAT_009713f0,&local_60);
    __cxa_atexit(FUN_0057e1dc,&DAT_009713f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970c00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047e034 | FUN_0057e034 */

void FUN_0057e034(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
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
  return;
}


/* ELF VA 0x0047e1dc | FUN_0057e1dc */

void FUN_0057e1dc(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047e1f4 | FUN_0057e1f4 */

void FUN_0057e1f4(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x1cae20793547add9;
  local_60 = 0x46fe73165b23ec29;
  uStack_48 = 0x76ff4f1767225d72;
  uStack_50 = 0x1c9221783570ac7b;
  uStack_38 = 0x469ca297a35d78;
  local_40 = 0x1c0f4f175f23f128;
  uStack_31 = 0xf35394b8;
  if (((DAT_00970c18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970c18), iVar2 != 0)) {
    FUN_0057e2e4(&DAT_00971430,&local_60);
    __cxa_atexit(FUN_0057e48c,&DAT_00971430,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970c18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047e2e4 | FUN_0057e2e4 */

void FUN_0057e2e4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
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
                    /* try { // try from 0057e418 to 0067e423 has its CatchHandler @ 0057e424 */
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 0057e2d0 with catch @ 0057e424
                       catch() { ... } // from try @ 0057e418 with catch @ 0057e424
                       try { // try from 0057e424 to 0067e47b has its CatchHandler @ 0057db34 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* catch() { ... } // from try @ 0057dbb4 with catch @ 0057e444 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  return;
}


/* ELF VA 0x0047e48c | FUN_0057e48c */

void FUN_0057e48c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047e4a4 | FUN_0057e4a4 */

void FUN_0057e4a4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008775e0;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    free((void *)param_1[6]);
  }
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return;
  }
  free((void *)param_1[3]);
  return;
}


/* ELF VA 0x0047e500 | FUN_0057e500 */

void FUN_0057e500(undefined8 *param_1)

{
  byte bVar1;
  
  *param_1 = &PTR_FUN_008775e0;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 1);
  }
  else {
    free((void *)param_1[6]);
    bVar1 = *(byte *)(param_1 + 1);
  }
  if ((bVar1 & 1) == 0) {
    free(param_1);
    return;
  }
  free((void *)param_1[3]);
  free(param_1);
  return;
}


/* ELF VA 0x0047e570 | FUN_0057e570 */

undefined8 * FUN_0057e570(long param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x38);
  bVar1 = *(byte *)(param_1 + 8);
  *puVar2 = &PTR_FUN_008775e0;
  if ((bVar1 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 8);
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    puVar2[2] = *(undefined8 *)(param_1 + 0x10);
    puVar2[1] = uVar4;
    puVar2[3] = uVar3;
  }
  else {
    FUN_002f188c(puVar2 + 1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
  }
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    uVar3 = *(undefined8 *)(param_1 + 0x30);
    puVar2[5] = *(undefined8 *)(param_1 + 0x28);
    puVar2[4] = uVar4;
    puVar2[6] = uVar3;
    return puVar2;
  }
  FUN_002f188c(puVar2 + 4,*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x28));
  return puVar2;
}


/* ELF VA 0x0047e660 | FUN_0057e660 */

void FUN_0057e660(long param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_2 = &PTR_FUN_008775e0;
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    uVar2 = *(undefined8 *)(param_1 + 8);
    param_2[3] = *(undefined8 *)(param_1 + 0x18);
    param_2[2] = uVar3;
    param_2[1] = uVar2;
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  else {
    FUN_002f188c(param_2 + 1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  if ((bVar1 & 1) != 0) {
    FUN_002f188c(param_2 + 4,*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x28));
    return;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  param_2[6] = *(undefined8 *)(param_1 + 0x30);
  param_2[5] = uVar3;
  param_2[4] = uVar2;
  return;
}


/* ELF VA 0x0047e72c | FUN_0057e72c */

void FUN_0057e72c(long param_1)

{
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x0047e77c | FUN_0057e77c */

void FUN_0057e77c(void *param_1)

{
  byte bVar1;
  
  if ((*(byte *)((long)param_1 + 0x20) & 1) == 0) {
    bVar1 = *(byte *)((long)param_1 + 8);
  }
  else {
    free(*(void **)((long)param_1 + 0x30));
    bVar1 = *(byte *)((long)param_1 + 8);
  }
  if ((bVar1 & 1) == 0) {
    free(param_1);
    return;
  }
  free(*(void **)((long)param_1 + 0x18));
  free(param_1);
  return;
}


/* ELF VA 0x0047e7e0 | FUN_0057e7e0 */

void FUN_0057e7e0(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
                    /* catch() { ... } // from try @ 0057e87c with catch @ 0057e7ec */
  lVar1 = param_1 + 9;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    lVar1 = *(long *)(param_1 + 0x18);
  }
  lVar2 = param_1 + 0x21;
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    lVar2 = *(long *)(param_1 + 0x30);
  }
  uVar3 = FUN_00363860(lVar1,lVar2);
  DAT_009701c0 = 2;
  if ((uVar3 & 1) == 0) {
    DAT_009701c0 = 0xffffffff;
  }
  return;
}


/* ELF VA 0x0047e840 | FUN_0057e840 */

long FUN_0057e840(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN4Menu22DrawTabFeatureSettingsEvE4$_12") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0047e860 | FUN_0057e860 */

undefined ** FUN_0057e860(void)

{
                    /* try { // try from 0057e86c to 0067e87b has its CatchHandler @ 0057e8a0 */
  return &PTR_PTR_00877640;
}


/* ELF VA 0x0047e870 | _INIT_49 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_49(void)

{
                    /* try { // try from 0057e87c to 0067e8cb has its CatchHandler @ 0057e7ec */
  DAT_00971228 = 0;
  DAT_0097122c = 0x14;
  _DAT_00971238 = 0;
  DAT_00971230 = 0;
                    /* catch() { ... } // from try @ 0057e86c with catch @ 0057e8a0 */
  DAT_00971248 = 0;
  DAT_00971240 = 0;
  __cxa_atexit(FUN_0056d1c0,&DAT_00971228,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0047e8a8 | FUN_0057e8a8 */

void FUN_0057e8a8(undefined1 param_1 [16],undefined4 param_2)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined ***pppuVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uVar9;
  undefined **local_80;
  undefined1 local_78;
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0095ffd8 == 0) {
                    /* catch() { ... } // from try @ 0057eddc with catch @ 0057ed3c */
    if (((DAT_009717b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009717b0), iVar3 != 0)) {
      FUN_0057f6f4();
      if (DAT_00971c0c != '\0') {
        DAT_00971c0c = '\0';
        DAT_00971be0 = DAT_00971be0 ^ 0xbb2103bf0b4d771d;
        DAT_00971be8 = DAT_00971be8 ^ 0xbb2103bf0b4d771d;
        DAT_00971c08 = DAT_00971c08 ^ 0x1d;
        DAT_00971c09 = DAT_00971c09 ^ 0x77;
        DAT_00971bf0 = DAT_00971bf0 ^ 0xbb2103bf0b4d771d;
        DAT_00971bf8 = DAT_00971bf8 ^ 0xbb2103bf0b4d771d;
        DAT_00971c00 = DAT_00971c00 ^ 0xbb2103bf0b4d771d;
        DAT_00971c0a = DAT_00971c0a ^ 0x4d;
        DAT_00971c0b = DAT_00971c0b ^ 0xb;
                    /* try { // try from 0057edcc to 0067eddb has its CatchHandler @ 0057ee00 */
      }
                    /* try { // try from 0057eddc to 0067ee2b has its CatchHandler @ 0057ed3c */
      DAT_009717a8 = &DAT_00971be0;
      FUN_00850a04(&DAT_009717b0);
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      FUN_005a58f4(DAT_009717a8,0);
      return;
    }
    goto LAB_0057efe8;
  }
  if (((DAT_009717c8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009717c8), iVar3 != 0)) {
                    /* try { // try from 0057ebd8 to 0067ebe7 has its CatchHandler @ 0057ec0c */
    FUN_0057f958();
                    /* try { // try from 0057ebe8 to 0067ec37 has its CatchHandler @ 0057eb54 */
    DAT_009717c0 = FUN_0057fa38(&DAT_00971a31);
    FUN_00850a04(&DAT_009717c8);
  }
  thunk_FUN_005af19c(DAT_009717c0,&DAT_00175b29);
  FUN_0057efec();
                    /* catch() { ... } // from try @ 0057ebd8 with catch @ 0057ec0c */
  if (((DAT_009717e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009717e0), iVar3 != 0)) {
    FUN_0057fb18();
    DAT_009717d8 = FUN_0057fb98(&DAT_009717e8);
    FUN_00850a04(&DAT_009717e0);
  }
  thunk_FUN_005af19c(DAT_009717d8,&DAT_0017039b);
  lVar4 = FUN_00376ca0(DAT_0095ffd8);
  if (((DAT_00971800 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00971800), iVar3 != 0)) {
    FUN_0057fc08();
    DAT_009717f8 = FUN_0057fc88(&DAT_00971808);
    FUN_00850a04(&DAT_00971800);
  }
  uVar5 = FUN_005a5484(DAT_009717f8);
  if ((uVar5 & 1) != 0) {
    thunk_FUN_007f4888();
    if (((DAT_00971820 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00971820), iVar3 != 0)) {
                    /* catch() { ... } // from try @ 0057edcc with catch @ 0057ee00 */
      FUN_0057fcf4();
      DAT_00971818 = FUN_003367f0(&DAT_00971a10);
      FUN_00850a04(&DAT_00971820);
    }
    uVar7 = DAT_00971818;
    FUN_005a543c();
    uVar5 = FUN_0055df54(uVar7,lVar4 + 0x10,9,1,1,&DAT_0017479b,0);
    if ((uVar5 & 1) != 0) {
      local_80 = &PTR_FUN_00877660;
      local_78 = *(int *)(lVar4 + 0x10) != 0;
      local_60 = &local_80;
      FUN_0040c0d4(&local_80);
      if (local_60 == &local_80) {
        lVar8 = 4;
        pppuVar6 = &local_80;
      }
      else {
        if (local_60 == (undefined ***)0x0) goto LAB_0057ea38;
        lVar8 = 5;
        pppuVar6 = local_60;
      }
      (*(code *)(*pppuVar6)[lVar8])();
    }
LAB_0057ea38:
    thunk_FUN_007f4888();
    if (((DAT_00971838 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00971838), iVar3 != 0)) {
      FUN_0057fd70();
      FUN_0057ff44(&DAT_00971a70);
      DAT_00971830 = &DAT_00971a70;
      FUN_00850a04(&DAT_00971838);
    }
    puVar2 = DAT_00971830;
    uVar9 = FUN_005a543c();
    uVar7 = FUN_0055df48();
    FUN_0055df54(uVar9,param_2,puVar2,lVar4 + 0x40,2,0,1,&DAT_0016efa8,uVar7);
    thunk_FUN_007f4888();
    if (((DAT_00971850 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00971850), iVar3 != 0)) {
      FUN_0057ff9c();
      FUN_0058015c(&DAT_00971a57);
      DAT_00971848 = &DAT_00971a57;
      FUN_00850a04(&DAT_00971850);
    }
    puVar2 = DAT_00971848;
    uVar9 = FUN_005a543c();
    uVar7 = FUN_0055df48();
    FUN_0055e510(uVar9,param_2,puVar2,&DAT_00943f04,0,0,1,&DAT_0016d560,uVar7);
    thunk_FUN_007f4888();
    if (((DAT_00971868 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00971868), iVar3 != 0)) {
      FUN_00580198();
      FUN_0058038c(&DAT_00971adf);
      DAT_00971860 = &DAT_00971adf;
      FUN_00850a04(&DAT_00971868);
    }
    puVar2 = DAT_00971860;
    FUN_005a543c();
    FUN_0055df54(puVar2,lVar4,0,0,0,&DAT_00173ee1,0);
    thunk_FUN_007f2878();
  }
  if (((DAT_00971880 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00971880), iVar3 != 0)) {
    FUN_00580404();
    FUN_00580638(&DAT_00971b61);
    DAT_00971878 = &DAT_00971b61;
    FUN_00850a04(&DAT_00971880);
  }
  thunk_FUN_005af19c(DAT_00971878,&DAT_00171f6c);
                    /* catch() { ... } // from try @ 0057ebe8 with catch @ 0057eb54 */
  FUN_0057f354();
  if (((DAT_00971898 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00971898), iVar3 != 0)) {
    FUN_005806a0();
    DAT_00971890 = FUN_00580778(&DAT_00971a20);
    FUN_00850a04(&DAT_00971898);
  }
  thunk_FUN_005af19c(DAT_00971890,&DAT_00174ce1);
  FUN_00582920();
  if (((DAT_009718b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009718b0), iVar3 != 0)) {
    FUN_0058083c();
    FUN_00580a18(&DAT_00971aa6);
    DAT_009718a8 = &DAT_00971aa6;
    FUN_00850a04(&DAT_009718b0);
  }
  thunk_FUN_005af19c(DAT_009718a8,&DAT_001713cd);
  FUN_00583730();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0057efe8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047efec | FUN_0057efec */

void FUN_0057efec(undefined1 param_1 [16],undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  lVar3 = FUN_00376ca0(DAT_0095ffd8);
                    /* try { // try from 0057f1e0 to 0067f1ef has its CatchHandler @ 0057f214 */
  if (((DAT_009718c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009718c8), iVar2 != 0)) {
    FUN_00580a84();
                    /* try { // try from 0057f1f0 to 0067f23f has its CatchHandler @ 0057f150 */
    DAT_009718c0 = FUN_00387530(&DAT_009719e0);
    FUN_00850a04(&DAT_009718c8);
  }
  uVar4 = FUN_005a5484(DAT_009718c0);
  if ((uVar4 & 1) != 0) {
    thunk_FUN_007f4888();
                    /* catch() { ... } // from try @ 0057f1e0 with catch @ 0057f214 */
    if (((DAT_009718e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009718e0), iVar2 != 0)) {
      FUN_00580b08();
      FUN_00580cfc(&DAT_00971afe);
      DAT_009718d8 = &DAT_00971afe;
      FUN_00850a04(&DAT_009718e0);
    }
    puVar1 = DAT_009718d8;
    FUN_005a543c();
    uVar4 = FUN_0055df54(puVar1,lVar3 + 8,0,0,0,&DAT_0017318f,0);
    if ((uVar4 & 1) != 0) {
      FUN_004134c8();
    }
    thunk_FUN_007f4888();
    if (((DAT_009718f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009718f8), iVar2 != 0)) {
      FUN_00580d6c();
      FUN_0038876c(&DAT_00971b1d);
      DAT_009718f0 = &DAT_00971b1d;
      FUN_00850a04(&DAT_009718f8);
    }
    puVar1 = DAT_009718f0;
    uVar6 = FUN_005a543c();
    uVar5 = FUN_0055df48();
    FUN_0055e510(uVar6,param_2,puVar1,&DAT_00943efc,0,0,1,&DAT_0016d564,uVar5);
    thunk_FUN_007f4888();
    if (((DAT_00971910 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971910), iVar2 != 0)) {
      FUN_00580e4c();
      FUN_00581074(&DAT_00971b3c);
      DAT_00971908 = &DAT_00971b3c;
      FUN_00850a04(&DAT_00971910);
    }
    puVar1 = DAT_00971908;
    uVar6 = FUN_005a543c();
    uVar5 = FUN_0055df48();
    FUN_0055e510(uVar6,param_2,puVar1,&DAT_00943f00,0,0,0,&DAT_00170e17,uVar5);
    thunk_FUN_007f4888();
    if (((DAT_00971928 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971928), iVar2 != 0)) {
      FUN_005810bc();
      FUN_00581258(&DAT_00971a43);
      DAT_00971920 = &DAT_00971a43;
      FUN_00850a04(&DAT_00971928);
    }
    puVar1 = DAT_00971920;
                    /* catch() { ... } // from try @ 0057f1f0 with catch @ 0057f150 */
    uVar6 = FUN_005a543c();
    uVar4 = FUN_0041364c();
    if ((uVar4 & 1) == 0) {
      uVar5 = FUN_0055df48();
    }
    else {
      uVar5 = 0;
    }
    uVar4 = FUN_0055df54(uVar6,param_2,puVar1,lVar3 + 4,0,0,0,&DAT_0017479f,uVar5);
    if ((uVar4 & 1) != 0) {
      FUN_004134c8();
    }
    thunk_FUN_007f2878();
    return;
  }
  return;
}


/* ELF VA 0x0047f354 | FUN_0057f354 */

void FUN_0057f354(void)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  
  if (((DAT_00971940 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971940), iVar1 != 0)) {
    FUN_005812b0();
    DAT_00971938 = FUN_00581334(&DAT_009719f0);
    FUN_00850a04(&DAT_00971940);
  }
  uVar2 = FUN_005a5484(DAT_00971938);
  if ((uVar2 & 1) == 0) goto LAB_0057f488;
  thunk_FUN_007f4888();
  if ((DAT_00950010 & 1) == 0) {
    puVar5 = &DAT_00971968;
    if (((DAT_00971970 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0058162c();
      puVar4 = &DAT_00971b88;
      FUN_00581870(&DAT_00971b88);
LAB_0057f63c:
      *puVar5 = puVar4;
      FUN_00850a04(puVar5 + 1);
    }
  }
  else {
    puVar5 = &DAT_00971950;
    if (((DAT_00971958 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_0058137c();
      puVar4 = &DAT_00971bb1;
      FUN_005815d0(&DAT_00971bb1);
      puVar5 = &DAT_00971950;
      goto LAB_0057f63c;
    }
  }
  uVar3 = *puVar5;
  FUN_005a543c();
  puVar4 = &DAT_001713e0;
  if ((DAT_00950010 & 1) != 0) {
    puVar4 = &DAT_00170947;
  }
  uVar2 = FUN_0055e638(uVar3,1,1,puVar4);
  if ((uVar2 & 1) != 0) {
    if ((DAT_00950010 & 1) == 0) {
      FUN_003cc1dc();
    }
    else {
      FUN_003cc83c();
    }
  }
  thunk_FUN_007f4888();
  FUN_007cae1c((DAT_00950010 & 1) == 0);
  if (((DAT_00971988 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971988), iVar1 != 0)) {
    FUN_005818b0();
                    /* catch() { ... } // from try @ 0057f5d4 with catch @ 0057f608 */
    FUN_00581a84(&DAT_00971a8b);
    DAT_00971980 = &DAT_00971a8b;
    FUN_00850a04(&DAT_00971988);
  }
  puVar4 = DAT_00971980;
  FUN_005a543c();
  uVar2 = FUN_0055e638(puVar4,1,1,&DAT_0016efa8);
  if ((uVar2 & 1) != 0) {
    FUN_003ccf74();
  }
  FUN_007caee8();
  thunk_FUN_007f2878();
LAB_0057f488:
  if (((DAT_009719a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009719a0), iVar1 != 0)) {
    FUN_00581adc();
                    /* catch() { ... } // from try @ 0057f5e4 with catch @ 0057f554 */
    FUN_00581cc0(&DAT_00971ac2);
    DAT_00971998 = &DAT_00971ac2;
    FUN_00850a04(&DAT_009719a0);
  }
  FUN_005a5954(DAT_00971998,&DAT_0016d560);
  if (((DAT_009719b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009719b8), iVar1 != 0)) {
    FUN_00581d18();
    DAT_009719b0 = FUN_00581da8(&DAT_00971a00);
    FUN_00850a04(&DAT_009719b8);
  }
  uVar3 = DAT_009719b0;
  if ((DAT_009719d0 & 1) == 0) {
    iVar1 = FUN_008508d4(&DAT_009719d0);
    if (iVar1 != 0) {
      FUN_00581dfc(uVar3);
      DAT_009719c8 = FUN_00581e84(&DAT_009717a0);
                    /* try { // try from 0057f5d4 to 0067f5e3 has its CatchHandler @ 0057f608 */
      FUN_00850a04(&DAT_009719d0);
                    /* try { // try from 0057f5e4 to 0067f633 has its CatchHandler @ 0057f554 */
    }
  }
  FUN_0080230c(0x3f800000,0x42c80000,uVar3,&DAT_00883390,DAT_009719c8,0x80);
  return;
}


/* ELF VA 0x0047f6f4 | FUN_0057f6f4 */

void FUN_0057f6f4(void)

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
  uStack_58 = 0xef1bb6fb69dc7cd;
  local_60 = 0xff1bb6fbd9de9cd;
  uStack_48 = 0xdbcda69f;
  uStack_50 = 0x6aa0d20fdbf0a73d;
  uStack_3c = 0xb63fccc3bf0b06f;
  local_44 = 0x6b94d301;
  uStack_40 = 0xb39d57a7;
  if (((DAT_009717b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009717b8), iVar2 != 0)) {
    FUN_0057f7d4(&DAT_00971be0,&local_60);
    __cxa_atexit(FUN_0057f944,&DAT_00971be0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009717b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047f7d4 | FUN_0057f7d4 */

void FUN_0057f7d4(undefined1 *param_1,undefined1 *param_2)

{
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
                    /* catch() { ... } // from try @ 0057f918 with catch @ 0057f888 */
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
                    /* try { // try from 0057f908 to 0067f917 has its CatchHandler @ 0057f93c */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 0057f918 to 0067f967 has its CatchHandler @ 0057f888 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 0057f908 with catch @ 0057f93c */
  param_1[0x2b] = param_2[0x2b];
  return;
}


/* ELF VA 0x0047f944 | FUN_0057f944 */

void FUN_0057f944(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0047f958 | FUN_0057f958 */

void FUN_0057f958(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6c43516ba41f51fd;
  local_40 = 0x6743526b981e7dfd;
  local_30 = 0x2d;
  if (((DAT_009717d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009717d0), iVar2 != 0)) {
    FUN_0057fa70(&DAT_00971a31,&local_40);
    __cxa_atexit(FUN_0057fb08,&DAT_00971a31,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009717d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047fa38 | FUN_0057fa38 */

void FUN_0057fa38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x2d;
    param_1[1] = param_1[1] ^ 0xd993efbb19cfe32d;
    *param_1 = *param_1 ^ 0xd993efbb19cfe32d;
  }
  return;
}


/* ELF VA 0x0047fa70 | FUN_0057fa70 */

void FUN_0057fa70(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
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
  return;
}


/* ELF VA 0x0047fb08 | FUN_0057fb08 */

void FUN_0057fb08(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0047fb18 | FUN_0057fb18 */

void FUN_0057fb18(void)

{
  int iVar1;
  
  if (((DAT_009717f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009717f0), iVar1 != 0)) {
    DAT_009717e8 = 0x12722b9a1236ae7;
    __cxa_atexit(FUN_0057fbf8,&DAT_009717e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009717f0);
    return;
  }
  return;
}


/* ELF VA 0x0047fb98 | FUN_0057fb98 */

void FUN_0057fb98(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* catch() { ... } // from try @ 0057fc4c with catch @ 0057fbbc */
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x69;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x9b;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x27;
    *param_1 = *param_1 ^ 0x1ff3fb37;
  }
  return;
}


/* ELF VA 0x0047fbf8 | FUN_0057fbf8 */

void FUN_0057fbf8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047fc08 | FUN_0057fc08 */

void FUN_0057fc08(void)

{
  int iVar1;
  
                    /* try { // try from 0057fc3c to 0067fc4b has its CatchHandler @ 0057fc70 */
  if (((DAT_00971810 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971810), iVar1 != 0)) {
                    /* try { // try from 0057fc4c to 0067fc9b has its CatchHandler @ 0057fbbc */
    DAT_00971808 = 0x1c3e3eaabe23cfa;
                    /* catch() { ... } // from try @ 0057fc3c with catch @ 0057fc70 */
    __cxa_atexit(FUN_0057fce4,&DAT_00971808,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971810);
    return;
  }
  return;
}


/* ELF VA 0x0047fc88 | FUN_0057fc88 */

void FUN_0057fc88(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8b;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x97;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xc3;
    *param_1 = *param_1 ^ 0xc98f5399;
  }
  return;
}


/* ELF VA 0x0047fce4 | FUN_0057fce4 */

void FUN_0057fce4(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047fcf4 | FUN_0057fcf4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057fcf4(void)

{
  int iVar1;
  
  if (((DAT_00971828 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971828), iVar1 != 0)) {
    uRam0000000000971a18 = 0x1e3404a0143eda3;
    _DAT_00971a10 = 0x8833434a0343f6a3;
    __cxa_atexit(FUN_0033685c,&DAT_00971a10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971828);
    return;
  }
  return;
}


/* ELF VA 0x0047fd70 | FUN_0057fd70 */

void FUN_0057fd70(void)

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
  uStack_48 = 0x7989;
  local_50 = 0xddfb71a5fa010879;
  uStack_3e = 0xa919bfa918c59b6b;
  uStack_46 = 0xbfab18c09b6e;
  uStack_40 = 0x791c;
  if (((DAT_00971840 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971840), iVar2 != 0)) {
    FUN_0057fe50(&DAT_00971a70,&local_50);
    __cxa_atexit(FUN_0057ff30,&DAT_00971a70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971840);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047fe50 | FUN_0057fe50 */

void FUN_0057fe50(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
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
                    /* try { // try from 0057fec0 to 0067fecf has its CatchHandler @ 0057fef4 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0057fed0 to 0067ff1f has its CatchHandler @ 0057fe40 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0057fec0 with catch @ 0057fef4 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  return;
}


/* ELF VA 0x0047ff30 | FUN_0057ff30 */

void FUN_0057ff30(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0047ff44 | FUN_0057ff44 */

void FUN_0057ff44(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xa9;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xa9;
    param_1[1] = param_1[1] ^ 0x6f2bc9754bd1a9a9;
    *param_1 = *param_1 ^ 0x6f2bc9754bd1a9a9;
    param_1[2] = param_1[2] ^ 0x6f2bc9754bd1a9a9;
  }
  return;
}


/* ELF VA 0x0047ff9c | FUN_0057ff9c */

void FUN_0057ff9c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbfd71c2aab138922;
  local_40 = 0xd1854f44c973c9df;
  local_30 = 0x6fe51d2fab2488ba;
  if (((DAT_00971858 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971858), iVar2 != 0)) {
    FUN_0058007c(&DAT_00971a57,&local_40);
    __cxa_atexit(FUN_0058014c,&DAT_00971a57,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971858);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048007c | FUN_0058007c */

void FUN_0058007c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0048014c | FUN_0058014c */

void FUN_0058014c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0048015c | FUN_0058015c */

void FUN_0058015c(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x6f55cd957ba3590f;
    *param_1 = *param_1 ^ 0x6f55cd957ba3590f;
    param_1[2] = param_1[2] ^ 0x6f55cd957ba3590f;
  }
  return;
}


/* ELF VA 0x00480198 | FUN_00580198 */

void FUN_00580198(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf152ab45b979;
  local_50 = 0xed2ba23cc9b59679;
  uStack_3a = 0x2162aaddd114874b;
  uStack_42 = 0x8745;
  uStack_40 = 0xf159abd5d116;
  if (((DAT_00971870 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971870), iVar2 != 0)) {
    FUN_00580278(&DAT_00971adf,&local_50);
    __cxa_atexit(FUN_00580378,&DAT_00971adf,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971870);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00480278 | FUN_00580278 */

void FUN_00580278(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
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
  return;
}


/* ELF VA 0x00480378 | FUN_00580378 */

void FUN_00580378(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0048038c | FUN_0058038c */

void FUN_0058038c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x57fb21ed7b6501a9;
    *param_1 = *param_1 ^ 0x57fb21ed7b6501a9;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xed;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x21;
    param_1[2] = param_1[2] ^ 0x57fb21ed7b6501a9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x7b6501a9;
  }
  return;
}


/* ELF VA 0x00480404 | FUN_00580404 */

void FUN_00580404(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x4393873d152e971f;
  local_50 = 0x4c938c3d152e8d1f;
  uStack_38 = 0xe958457ffe4d;
  uStack_40 = 0x20c2e8cd252f951f;
  local_32 = 0x20f8;
  uStack_30 = 0x3966444eff43;
  if (((DAT_00971888 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971888), iVar2 != 0)) {
    FUN_005804e4(&DAT_00971b61,&local_50);
    __cxa_atexit(FUN_00580624,&DAT_00971b61,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971888);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004804e4 | FUN_005804e4 */

void FUN_005804e4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00580500 to 0068050f has its CatchHandler @ 00581160 */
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
                    /* try { // try from 005805e4 to 006805eb has its CatchHandler @ 0058115c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 00580608 to 0068060b has its CatchHandler @ 00581158 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x00480624 | FUN_00580624 */

void FUN_00580624(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00480638 | FUN_00580638 */

void FUN_00580638(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xed;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x39;
    param_1[1] = param_1[1] ^ 0xf14339ed95ff2fcf;
    *param_1 = *param_1 ^ 0xf14339ed95ff2fcf;
    param_1[3] = param_1[3] ^ 0xf14339ed95ff2fcf;
    param_1[2] = param_1[2] ^ 0xf14339ed95ff2fcf;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x95ff2fcf;
  }
  return;
}


/* ELF VA 0x004806a0 | FUN_005806a0 */

void FUN_005806a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x29e7e282d76d4979;
  local_40 = 0xf8d2e3b6d6f2d4bd;
  if (((DAT_009718a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009718a0), iVar2 != 0)) {
    FUN_005807a0(&DAT_00971a20,&local_40);
    __cxa_atexit(FUN_00580830,&DAT_00971a20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009718a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00480778 | FUN_00580778 */

void FUN_00580778(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x2967333707df99f9;
    *param_1 = *param_1 ^ 0x2967333707df99f9;
  }
  return;
}


/* ELF VA 0x004807a0 | FUN_005807a0 */

void FUN_005807a0(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00480830 | FUN_00580830 */

void FUN_00580830(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0048083c | FUN_0058083c */

void FUN_0058083c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x93e21d;
  local_50 = 0x3fd9c6b13193cd1d;
  uStack_3d = 0x43e71d3cd9f5b034;
  uStack_45 = 0x3d8c1b132;
  uStack_40 = 0x93ec1d;
  if (((DAT_009718b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009718b8), iVar2 != 0)) {
    FUN_0058091c(&DAT_00971aa6,&local_50);
    __cxa_atexit(FUN_00580a04,&DAT_00971aa6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009718b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048091c | FUN_0058091c */

void FUN_0058091c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00580930 to 00680937 has its CatchHandler @ 00581144 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 00580978 to 0068097f has its CatchHandler @ 00581130 */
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
  return;
}


/* ELF VA 0x00480a04 | FUN_00580a04 */

void FUN_00580a04(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00480a18 | FUN_00580a18 */

void FUN_00580a18(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
                    /* try { // try from 00580a24 to 00680a2b has its CatchHandler @ 0058111c */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xcd;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x59;
    param_1[1] = param_1[1] ^ 0x810979618f4359cd;
    *param_1 = *param_1 ^ 0x810979618f4359cd;
    param_1[2] = param_1[2] ^ 0x810979618f4359cd;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x43;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x00480a84 | FUN_00580a84 */

void FUN_00580a84(void)

{
  int iVar1;
  
  if (((DAT_009718d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009718d0), iVar1 != 0)) {
    DAT_009719e8 = 0x1b1;
    DAT_009719e0 = 0xbbe19ee4520df2dc;
    __cxa_atexit(FUN_00387568,&DAT_009719e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009718d0);
    return;
  }
  return;
}


/* ELF VA 0x00480b08 | FUN_00580b08 */

void FUN_00580b08(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x76cfd8236b21;
  local_50 = 0xbb1d42ced0234421;
  uStack_3a = 0xc3acb5460540d1ed;
  uStack_42 = 0x861c;
  uStack_40 = 0x7acfee226821;
  if (((DAT_009718e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009718e8), iVar2 != 0)) {
    FUN_00580be8(&DAT_00971afe,&local_50);
    __cxa_atexit(FUN_00580ce8,&DAT_00971afe,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009718e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00480be8 | FUN_00580be8 */

void FUN_00580be8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00580bfc to 00680bff has its CatchHandler @ 00581118 */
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
                    /* try { // try from 00580cb0 to 00680db7 has its CatchHandler @ 00581114 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x00480ce8 | FUN_00580ce8 */

void FUN_00580ce8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00480cfc | FUN_00580cfc */

void FUN_00580cfc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x1cdc31f65f3d5f1;
    *param_1 = *param_1 ^ 0x1cdc31f65f3d5f1;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x1f;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xc3;
    param_1[2] = param_1[2] ^ 0x1cdc31f65f3d5f1;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x65f3d5f1;
  }
  return;
}


/* ELF VA 0x00480d6c | FUN_00580d6c */

void FUN_00580d6c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x907fa88019c8;
  local_50 = 0x4df4a87ea88008c9;
  uStack_3a = 0x292df2ef49991e9b;
  uStack_42 = 0x1f05;
  uStack_40 = 0xf91df3ef49a6;
  if (((DAT_00971900 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971900), iVar2 != 0)) {
    FUN_00388658(&DAT_00971b1d,&local_50);
    __cxa_atexit(FUN_00388758,&DAT_00971b1d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971900);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00580dd4 to 00680e63 has its CatchHandler @ 00581110 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00480e4c | FUN_00580e4c */

void FUN_00580e4c(void)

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
  uStack_48 = 0x568aaec794ad2f9f;
  local_50 = 0x6b8b9ac69cad009f;
  uStack_38 = 0x1edcb9cf8fd40f0;
  uStack_40 = 0x17ba2c7a2ac2c9f;
  local_30 = 0x29c741f1;
  if (((DAT_00971918 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971918), iVar2 != 0)) {
                    /* try { // try from 00580ed8 to 00680ee3 has its CatchHandler @ 005810f8 */
    FUN_00580f30(&DAT_00971b3c,&local_50);
    __cxa_atexit(FUN_00581060,&DAT_00971b3c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971918);
  }
                    /* try { // try from 00580ea4 to 00680eb7 has its CatchHandler @ 0058110c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00480f30 | FUN_00580f30 */

void FUN_00580f30(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00580f44 to 00680f4f has its CatchHandler @ 005810d0 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00580f78 to 00680f83 has its CatchHandler @ 005810bc */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00580fac to 00680fb7 has its CatchHandler @ 005810a8 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 00580fe0 to 00680feb has its CatchHandler @ 00581094 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 00581014 to 0068101f has its CatchHandler @ 00581080 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00581048 to 00681053 has its CatchHandler @ 0058106c */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 00581054 to 00681193 has its CatchHandler @ 005804c4 */
  param_1[0x23] = param_2[0x23];
  return;
}


/* ELF VA 0x00481060 | FUN_00581060 */

void FUN_00581060(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
                    /* catch() { ... } // from try @ 00581048 with catch @ 0058106c */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00481074 | FUN_00581074 */

void FUN_00581074(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
                    /* catch() { ... } // from try @ 00581014 with catch @ 00581080 */
    *(undefined1 *)((long)param_1 + 0x24) = 0;
                    /* catch() { ... } // from try @ 00580fe0 with catch @ 00581094 */
                    /* catch() { ... } // from try @ 00580fac with catch @ 005810a8 */
    param_1[1] = param_1[1] ^ 0xd15b1b17297d914f;
    *param_1 = *param_1 ^ 0xd15b1b17297d914f;
    param_1[3] = param_1[3] ^ 0xd15b1b17297d914f;
    param_1[2] = param_1[2] ^ 0xd15b1b17297d914f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x297d914f;
  }
  return;
}


/* ELF VA 0x004810bc | FUN_005810bc */

void FUN_005810bc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
                    /* catch() { ... } // from try @ 00580f44 with catch @ 005810d0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7f35901d98850a;
                    /* catch() { ... } // from try @ 00580f10 with catch @ 005810e4 */
  local_40 = 0x677f379022999d0b;
  uStack_31 = 0x49890a6f;
                    /* catch() { ... } // from try @ 00580ed8 with catch @ 005810f8 */
                    /* catch() { ... } // from try @ 00580978 with catch @ 00581130 */
  if (((DAT_00971930 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971930), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00580930 with catch @ 00581144 */
    FUN_005811a0(&DAT_00971a43,&local_40);
                    /* catch() { ... } // from try @ 00580608 with catch @ 00581158 */
                    /* catch() { ... } // from try @ 005805e4 with catch @ 0058115c */
                    /* catch() { ... } // from try @ 00580500 with catch @ 00581160 */
    __cxa_atexit(FUN_00581248,&DAT_00971a43,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971930);
  }
                    /* catch() { ... } // from try @ 00580ea4 with catch @ 0058110c */
                    /* catch() { ... } // from try @ 00580dd4 with catch @ 00581110 */
                    /* catch() { ... } // from try @ 00580cb0 with catch @ 00581114 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00580bfc with catch @ 00581118 */
                    /* catch() { ... } // from try @ 00580a24 with catch @ 0058111c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004811a0 | FUN_005811a0 */

void FUN_005811a0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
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


/* ELF VA 0x00481248 | FUN_00581248 */

void FUN_00581248(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00481258 | FUN_00581258 */

void FUN_00581258(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xdb;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xd;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x49;
    param_1[1] = param_1[1] ^ 0xdfafb5419f490ddb;
    *param_1 = *param_1 ^ 0xdfafb5419f490ddb;
  }
  return;
}


/* ELF VA 0x004812b0 | FUN_005812b0 */

void FUN_005812b0(void)

{
  int iVar1;
  
  if (((DAT_00971948 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971948), iVar1 != 0)) {
    DAT_009719f8 = 0x1bd;
    DAT_009719f0 = 0x18c374a3123ebbc9;
    __cxa_atexit(FUN_0058136c,&DAT_009719f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971948);
    return;
  }
  return;
}


/* ELF VA 0x00481334 | FUN_00581334 */

void FUN_00581334(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbd;
    *param_1 = *param_1 ^ 0x7fad1dcd7b5fc9bd;
  }
  return;
}


/* ELF VA 0x0048136c | FUN_0058136c */

void FUN_0058136c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048137c | FUN_0058137c */

void FUN_0058137c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined2 uStack_48;
  undefined6 local_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x39d747d1c36b48c1;
  local_60 = 0x31d777d0fc6a6bc1;
  uStack_48 = 0x2591;
  uStack_50 = 0x50852421f16a77c0;
  uStack_3e = 0xf59250bd25b3ad05;
  local_46 = 0x50bf25bcad0e;
  uStack_40 = 0x2591;
  if (((DAT_00971960 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971960), iVar2 != 0)) {
    FUN_0058145c(&DAT_00971bb1,&local_60);
    __cxa_atexit(FUN_005815bc,&DAT_00971bb1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971960);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048145c | FUN_0058145c */

void FUN_0058145c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2a] = 1;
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
                    /* try { // try from 00581520 to 0068152b has its CatchHandler @ 005815d0 */
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0058152c to 006815e7 has its CatchHandler @ 00581194 */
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
  return;
}


/* ELF VA 0x004815bc | FUN_005815bc */

void FUN_005815bc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004815d0 | FUN_005815d0 */

void FUN_005815d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
                    /* try { // try from 005815e8 to 0068162b has its CatchHandler @ 005815e8
                       catch() { ... } // from try @ 005815e8 with catch @ 005815e8
                       catch() { ... } // from try @ 00581630 with catch @ 005815e8
                       catch() { ... } // from try @ 005816a4 with catch @ 005815e8
                       catch() { ... } // from try @ 00581790 with catch @ 005815e8
                       catch() { ... } // from try @ 00581a1c with catch @ 005815e8 */
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x11;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0xf5;
    param_1[1] = param_1[1] ^ 0x8107f5017dbbf511;
    *param_1 = *param_1 ^ 0x8107f5017dbbf511;
    param_1[3] = param_1[3] ^ 0x8107f5017dbbf511;
    param_1[2] = param_1[2] ^ 0x8107f5017dbbf511;
    param_1[4] = param_1[4] ^ 0x8107f5017dbbf511;
  }
  return;
}


/* ELF VA 0x0048162c | FUN_0058162c */

void FUN_0058162c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 00581630 to 0068166b has its CatchHandler @ 005815e8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x3d64dd1ff6a74c0;
  local_50 = 0x2d64ad1cd6b62c1;
  uStack_38 = 0x518724b9ad0625a4;
  uStack_40 = 0x51872483ac9b79c0;
  local_30 = 0x818424bbad0925af;
                    /* try { // try from 0058166c to 0068166f has its CatchHandler @ 00581a74 */
                    /* try { // try from 005816a4 to 0068177f has its CatchHandler @ 005815e8 */
  if (((DAT_00971978 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971978), iVar2 != 0)) {
    FUN_0058170c(&DAT_00971b88,&local_50);
    __cxa_atexit(FUN_0058185c,&DAT_00971b88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971978);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00581688 to 0068168f has its CatchHandler @ 00581a6c */
                    /* try { // try from 00581690 to 006816a3 has its CatchHandler @ 00581a5c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048170c | FUN_0058170c */

void FUN_0058170c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x28] = 1;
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
                    /* try { // try from 00581780 to 0068178f has its CatchHandler @ 00581a70 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00581790 to 00681a17 has its CatchHandler @ 005815e8 */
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
  return;
}


/* ELF VA 0x0048185c | FUN_0058185c */

void FUN_0058185c(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00481870 | FUN_00581870 */

void FUN_00581870(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x8107f5017dbbf511;
    *param_1 = *param_1 ^ 0x8107f5017dbbf511;
    param_1[3] = param_1[3] ^ 0x8107f5017dbbf511;
    param_1[2] = param_1[2] ^ 0x8107f5017dbbf511;
    param_1[4] = param_1[4] ^ 0x8107f5017dbbf511;
  }
  return;
}


/* ELF VA 0x004818b0 | FUN_005818b0 */

void FUN_005818b0(void)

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
  uStack_48 = 0x8957;
  local_50 = 0x75dbf20bda9ba557;
  uStack_3e = 0x3b3f1bb09f6ebbcd;
  uStack_46 = 0x47dacd0ad39b;
  uStack_40 = 0xeaa7;
  if (((DAT_00971990 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971990), iVar2 != 0)) {
    FUN_00581990(&DAT_00971a8b,&local_50);
    __cxa_atexit(FUN_00581a70,&DAT_00971a8b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971990);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00481990 | FUN_00581990 */

void FUN_00581990(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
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
                    /* try { // try from 00581a18 to 00681a1b has its CatchHandler @ 00581a48 */
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00581a1c to 00681aaf has its CatchHandler @ 005815e8 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 00581a18 with catch @ 00581a48 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 00581690 with catch @ 00581a5c */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 00581688 with catch @ 00581a6c */
  return;
}


/* ELF VA 0x00481a70 | FUN_00581a70 */

void FUN_00581a70(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0058166c with catch @ 00581a74 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00481a84 | FUN_00581a84 */

void FUN_00581a84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* try { // try from 00581ab0 to 00681b77 has its CatchHandler @ 00581ab0
                       catch() { ... } // from try @ 00581ab0 with catch @ 00581ab0
                       catch() { ... } // from try @ 00581bac with catch @ 00581ab0
                       catch() { ... } // from try @ 00581c84 with catch @ 00581ab0
                       catch() { ... } // from try @ 00581e84 with catch @ 00581ab0
                       catch() { ... } // from try @ 00581ff8 with catch @ 00581ab0 */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x87;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x3b;
    param_1[1] = param_1[1] ^ 0xcb0b4fdb6b4b3b87;
    *param_1 = *param_1 ^ 0xcb0b4fdb6b4b3b87;
    param_1[2] = param_1[2] ^ 0xcb0b4fdb6b4b3b87;
  }
  return;
}


/* ELF VA 0x00481adc | FUN_00581adc */

void FUN_00581adc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf19b5a1;
  local_50 = 0x3a2139d09199ca1;
  uStack_3c = 0xbd70dbc453c87df8;
  uStack_44 = 0x36a3219c;
  uStack_40 = 0x6d4fda51;
  if (((DAT_009719a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009719a8), iVar2 != 0)) {
    FUN_00581bbc(&DAT_00971ac2,&local_50);
                    /* try { // try from 00581b78 to 00681b8f has its CatchHandler @ 00582064 */
    __cxa_atexit(FUN_00581cac,&DAT_00971ac2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009719a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00481bbc | FUN_00581bbc */

void FUN_00581bbc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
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
                    /* try { // try from 00581c78 to 00681c83 has its CatchHandler @ 0058204c */
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00581c84 to 00681e0f has its CatchHandler @ 00581ab0 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x00481cac | FUN_00581cac */

void FUN_00581cac(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00481cc0 | FUN_00581cc0 */

void FUN_00581cc0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x8373ad4dbdc90b71;
    *param_1 = *param_1 ^ 0x8373ad4dbdc90b71;
    param_1[2] = param_1[2] ^ 0x8373ad4dbdc90b71;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xbdc90b71;
  }
  return;
}


/* ELF VA 0x00481d18 | FUN_00581d18 */

void FUN_00581d18(void)

{
  int iVar1;
  
  if (((DAT_009719c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009719c0), iVar1 != 0)) {
    DAT_00971a0c = 1;
    DAT_00971a00 = 0x7d3c4c33a439d814;
    DAT_00971a08 = 0xc53d931a;
    __cxa_atexit(FUN_00581dec,&DAT_00971a00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009719c0);
    return;
  }
  return;
}


/* ELF VA 0x00481da8 | FUN_00581da8 */

void FUN_00581da8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x9592b41c54dfb37;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xc54dfb37;
  }
  return;
}


/* ELF VA 0x00481dec | FUN_00581dec */

void FUN_00581dec(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00481dfc | FUN_00581dfc */

void FUN_00581dfc(void)

{
  int iVar1;
  
                    /* try { // try from 00581e10 to 00681e23 has its CatchHandler @ 00582060 */
                    /* try { // try from 00581e34 to 00681e83 has its CatchHandler @ 0058205c */
  if (((DAT_009719d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009719d8), iVar1 != 0)) {
    DAT_009717a0 = 0xa37dd512;
    DAT_009717a4 = 0x141;
    __cxa_atexit(FUN_00581ec4,&DAT_009717a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009719d8);
    return;
  }
  return;
}


/* ELF VA 0x00481e84 | FUN_00581e84 */

void FUN_00581e84(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x41;
    *param_1 = *param_1 ^ 0xc54dfb37;
  }
  return;
}


/* ELF VA 0x00481ec4 | FUN_00581ec4 */

void FUN_00581ec4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00481ed4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00481edc | FUN_00581edc */

void FUN_00581edc(long param_1)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x10);
  uVar1 = *(undefined1 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_00877660;
  *(undefined1 *)(puVar2 + 1) = uVar1;
  return;
}


/* ELF VA 0x00481f1c | FUN_00581f1c */

void FUN_00581f1c(long param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1 + 8);
  *param_2 = &PTR_FUN_00877660;
  *(undefined1 *)(param_2 + 1) = uVar1;
  return;
}


/* ELF VA 0x00481f38 | FUN_00581f38 */

void FUN_00581f38(void)

{
  return;
}


/* ELF VA 0x00481f40 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00481f48 | FUN_00581f48 */

void FUN_00581f48(long param_1)

{
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_0040ca10();
  }
  FUN_0040d33c();
  FUN_0040d244();
  return;
}


/* ELF VA 0x00481f70 | FUN_00581f70 */

long FUN_00581f70(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN4Menu15DrawTabGamePlayEvE3$_5") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x00481f90 | FUN_00581f90 */

undefined ** FUN_00581f90(void)

{
  return &PTR_PTR_008776c0;
}


/* ELF VA 0x00481fa0 | FUN_00581fa0 */

void FUN_00581fa0(void)

{
  uint uVar1;
  
  if (DAT_0093c5a4 == 3) {
    FUN_00565c04();
    return;
  }
  if (DAT_0093c5a4 == 2) {
    FUN_005489d4();
    return;
  }
  if (DAT_0093c5a4 != 1) {
    FUN_005823a0();
    return;
  }
  uVar1 = FUN_003092bc();
  if ((uVar1 & 1) != 0) {
    FUN_004bac70();
    return;
  }
                    /* try { // try from 00581ff4 to 00681ff7 has its CatchHandler @ 00582024 */
  FUN_00581ff8();
  return;
}


/* ELF VA 0x00481ff8 | FUN_00581ff8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00581ff8(void)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  
  if (((DAT_009722e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009722e0), iVar2 != 0)) {
    FUN_0058b99c();
    DAT_009722d8 = FUN_0058ba1c(&DAT_009722e8);
    FUN_00850a04(&DAT_009722e0);
  }
                    /* catch() { ... } // from try @ 00581ff4 with catch @ 00582024 */
  thunk_FUN_005af19c(DAT_009722d8,&DAT_0016f591);
                    /* catch() { ... } // from try @ 00581b98 with catch @ 00582038 */
  if (((DAT_00972300 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972300), iVar2 != 0)) {
    FUN_0058ba88();
    if (DAT_009728a3 != '\0') {
      DAT_009728a3 = '\0';
      DAT_009728a2 = DAT_009728a2 ^ 0x11;
      DAT_009728a0 = DAT_009728a0 ^ 0x51;
      DAT_009728a1 = DAT_009728a1 ^ 0xcf;
      _DAT_00972870 = _DAT_00972870 ^ 0x214b156d9111cf51;
      uRam0000000000972878 = uRam0000000000972878 ^ 0x214b156d9111cf51;
      _DAT_00972880 = _DAT_00972880 ^ 0x214b156d9111cf51;
      uRam0000000000972888 = uRam0000000000972888 ^ 0x214b156d9111cf51;
      _DAT_00972890 = _DAT_00972890 ^ 0x214b156d9111cf51;
      uRam0000000000972898 = uRam0000000000972898 ^ 0x214b156d9111cf51;
                    /* try { // try from 005821a0 to 006822cb has its CatchHandler @ 0058284c */
    }
    DAT_009722f8 = &DAT_00972870;
    FUN_00850a04(&DAT_00972300);
  }
                    /* catch() { ... } // from try @ 00581b90 with catch @ 00582048 */
  FUN_005649ec(DAT_009722f8,2);
                    /* catch() { ... } // from try @ 00581c78 with catch @ 0058204c */
  if (((DAT_00972318 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972318), iVar2 != 0)) {
    FUN_0058bb74();
    if (DAT_00972e2c != '\0') {
      _DAT_00972d30 = _DAT_00972d30 ^ 0xf965a75d5779cb5d;
      uRam0000000000972d38 = uRam0000000000972d38 ^ 0xf965a75d5779cb5d;
      _DAT_00972d40 = _DAT_00972d40 ^ 0xf965a75d5779cb5d;
      uRam0000000000972d48 = uRam0000000000972d48 ^ 0xf965a75d5779cb5d;
      _DAT_00972d50 = _DAT_00972d50 ^ 0xf965a75d5779cb5d;
      uRam0000000000972d58 = uRam0000000000972d58 ^ 0xf965a75d5779cb5d;
      _DAT_00972d60 = _DAT_00972d60 ^ 0xf965a75d5779cb5d;
      uRam0000000000972d68 = uRam0000000000972d68 ^ 0xf965a75d5779cb5d;
      _DAT_00972d80 = _DAT_00972d80 ^ 0xf965a75d5779cb5d;
      uRam0000000000972d88 = uRam0000000000972d88 ^ 0xf965a75d5779cb5d;
      DAT_00972e2c = '\0';
      _DAT_00972d70 = _DAT_00972d70 ^ 0xf965a75d5779cb5d;
      uRam0000000000972d78 = uRam0000000000972d78 ^ 0xf965a75d5779cb5d;
      _DAT_00972da0 = _DAT_00972da0 ^ 0xf965a75d5779cb5d;
      uRam0000000000972da8 = uRam0000000000972da8 ^ 0xf965a75d5779cb5d;
      _DAT_00972d90 = _DAT_00972d90 ^ 0xf965a75d5779cb5d;
      uRam0000000000972d98 = uRam0000000000972d98 ^ 0xf965a75d5779cb5d;
      _DAT_00972db0 = _DAT_00972db0 ^ 0xf965a75d5779cb5d;
      uRam0000000000972db8 = uRam0000000000972db8 ^ 0xf965a75d5779cb5d;
      _DAT_00972dc0 = _DAT_00972dc0 ^ 0xf965a75d5779cb5d;
      uRam0000000000972dc8 = uRam0000000000972dc8 ^ 0xf965a75d5779cb5d;
      _DAT_00972dd0 = _DAT_00972dd0 ^ 0xf965a75d5779cb5d;
      uRam0000000000972dd8 = uRam0000000000972dd8 ^ 0xf965a75d5779cb5d;
      _DAT_00972de0 = _DAT_00972de0 ^ 0xf965a75d5779cb5d;
      uRam0000000000972de8 = uRam0000000000972de8 ^ 0xf965a75d5779cb5d;
      _DAT_00972df0 = _DAT_00972df0 ^ 0xf965a75d5779cb5d;
      uRam0000000000972df8 = uRam0000000000972df8 ^ 0xf965a75d5779cb5d;
      _DAT_00972e00 = _DAT_00972e00 ^ 0xf965a75d5779cb5d;
      uRam0000000000972e08 = uRam0000000000972e08 ^ 0xf965a75d5779cb5d;
      _DAT_00972e10 = _DAT_00972e10 ^ 0xf965a75d5779cb5d;
      uRam0000000000972e18 = uRam0000000000972e18 ^ 0xf965a75d5779cb5d;
      DAT_00972e28 = DAT_00972e28 ^ 0x5d;
      DAT_00972e29 = DAT_00972e29 ^ 0xcb;
      DAT_00972e20 = DAT_00972e20 ^ 0xf965a75d5779cb5d;
      DAT_00972e2a = DAT_00972e2a ^ 0x79;
      DAT_00972e2b = DAT_00972e2b ^ 0x57;
    }
    DAT_00972310 = &DAT_00972d30;
    FUN_00850a04(&DAT_00972318);
  }
                    /* catch() { ... } // from try @ 00581e34 with catch @ 0058205c */
                    /* catch() { ... } // from try @ 00581e10 with catch @ 00582060 */
                    /* catch() { ... } // from try @ 00581b78 with catch @ 00582064 */
  FUN_005a58f4(DAT_00972310,0);
                    /* try { // try from 005822d4 to 006822df has its CatchHandler @ 00582834 */
  if (((DAT_00972330 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972330), iVar2 != 0)) {
    FUN_0058bc64();
                    /* try { // try from 005822e8 to 006822ef has its CatchHandler @ 00582824 */
    DAT_00972328 = FUN_0058bcf4(&DAT_00972530);
    FUN_00850a04(&DAT_00972330);
  }
  uVar3 = FUN_005a5484(DAT_00972328);
  if ((uVar3 & 1) != 0) {
    thunk_FUN_007f4888();
    if (((DAT_00972348 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972348), iVar2 != 0)) {
      FUN_0058bd48();
                    /* try { // try from 00582328 to 00682333 has its CatchHandler @ 0058281c */
      FUN_0058bf3c(&DAT_009726b7);
      DAT_00972340 = &DAT_009726b7;
                    /* try { // try from 00582334 to 00682453 has its CatchHandler @ 00582098 */
      FUN_00850a04(&DAT_00972348);
    }
    puVar1 = DAT_00972340;
                    /* try { // try from 00582098 to 0068219f has its CatchHandler @ 00582098
                       catch() { ... } // from try @ 00582098 with catch @ 00582098
                       catch() { ... } // from try @ 00582334 with catch @ 00582098
                       catch() { ... } // from try @ 0058245c with catch @ 00582098
                       catch() { ... } // from try @ 005824f0 with catch @ 00582098
                       catch() { ... } // from try @ 00582560 with catch @ 00582098
                       catch() { ... } // from try @ 005827dc with catch @ 00582098 */
    FUN_005a543c();
    uVar3 = FUN_0055e638(puVar1,0,0,&DAT_0016fec7);
    if ((uVar3 & 1) != 0) {
      DAT_0096ea98 = 1;
    }
    thunk_FUN_007f2878();
    return;
  }
  return;
}


/* ELF VA 0x004823a0 | FUN_005823a0 */

void FUN_005823a0(void)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined ***pppuVar8;
  undefined **local_80 [4];
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0095ffd8 == 0) {
    if (((DAT_00971c68 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971c68), iVar4 != 0)) {
      FUN_00585220();
      if (DAT_00972804 != '\0') {
        DAT_009727d8 = DAT_009727d8 ^ 0x49edfd3f89812fa5;
        DAT_009727e0 = DAT_009727e0 ^ 0x49edfd3f89812fa5;
        DAT_00972800 = DAT_00972800 ^ 0xa5;
        DAT_009727e8 = DAT_009727e8 ^ 0x49edfd3f89812fa5;
        DAT_00972801 = DAT_00972801 ^ 0x2f;
        DAT_009727f0 = DAT_009727f0 ^ 0x49edfd3f89812fa5;
        DAT_00972802 = DAT_00972802 ^ 0x81;
        DAT_009727f8 = DAT_009727f8 ^ 0x49edfd3f89812fa5;
        DAT_00972803 = DAT_00972803 ^ 0x89;
        DAT_00972804 = '\0';
      }
      DAT_00971c60 = &DAT_009727d8;
      FUN_00850a04(&DAT_00971c68);
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 00582454 to 0068245b has its CatchHandler @ 00582848 */
      FUN_005a58f4(DAT_00971c60,0);
      return;
    }
    goto LAB_0058291c;
  }
  if (((DAT_00971c80 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971c80), iVar4 != 0)) {
    FUN_00585484();
    DAT_00971c78 = FUN_0039a0b0(&DAT_00971c88);
    FUN_00850a04(&DAT_00971c80);
  }
  thunk_FUN_005af19c(DAT_00971c78,&DAT_0016f591);
  uVar3 = FUN_003092bc();
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 0058245c to 006824cf has its CatchHandler @ 00582098 */
    uVar5 = DAT_00971c98;
    if (((DAT_00971ca0 & 1) == 0) &&
       (iVar4 = FUN_008508d4(&DAT_00971ca0), uVar5 = DAT_00971c98, iVar4 != 0)) {
      FUN_00585504();
      DAT_00971c98 = FUN_00585584(&DAT_00971ca8);
      FUN_00850a04(&DAT_00971ca0);
      uVar5 = DAT_00971c98;
                    /* try { // try from 005827d8 to 006827db has its CatchHandler @ 00582808 */
    }
  }
  else {
    uVar5 = FUN_004c3cf8();
  }
  FUN_005a543c();
  uVar6 = FUN_005a5f10(uVar5,&DAT_0016f591,0,0,(uVar3 ^ 1) & 1,0,0);
  if ((uVar6 & 1) == 0) {
LAB_005824c0:
                    /* try { // try from 005824d0 to 006824df has its CatchHandler @ 00582848 */
    if (((DAT_00971cc0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971cc0), iVar4 != 0)) {
      FUN_005855f0();
      FUN_00585810(&DAT_0097273a);
      DAT_00971cb8 = &DAT_0097273a;
      FUN_00850a04(&DAT_00971cc0);
    }
    thunk_FUN_005af19c(DAT_00971cb8,&DAT_00172883);
                    /* try { // try from 005824e8 to 006824ef has its CatchHandler @ 00582838 */
    lVar7 = FUN_00376ca0(DAT_0095ffd8);
                    /* try { // try from 005824f0 to 00682553 has its CatchHandler @ 00582098 */
    if (((DAT_00971cd8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971cd8), iVar4 != 0)) {
      FUN_00585868();
      DAT_00971cd0 = FUN_005858f0(&DAT_00972480);
      FUN_00850a04(&DAT_00971cd8);
    }
    uVar6 = FUN_005a5484(DAT_00971cd0);
    if ((uVar6 & 1) != 0) {
      thunk_FUN_007f4888();
                    /* try { // try from 005827dc to 00682887 has its CatchHandler @ 00582098 */
      if (((DAT_00971cf0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971cf0), iVar4 != 0)) {
        FUN_00585950();
        FUN_00585b84(&DAT_00972783);
        DAT_00971ce8 = &DAT_00972783;
                    /* catch() { ... } // from try @ 005827d8 with catch @ 00582808 */
        FUN_00850a04(&DAT_00971cf0);
      }
      puVar2 = DAT_00971ce8;
      FUN_005a543c();
      FUN_0055df54(puVar2,lVar7 + 0xcc,10,0,0,&DAT_0016f591,0);
                    /* try { // try from 00582554 to 0068255f has its CatchHandler @ 0058284c */
      thunk_FUN_007f4888();
                    /* catch() { ... } // from try @ 00582328 with catch @ 0058281c */
      if (((DAT_00971d08 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971d08), iVar4 != 0)) {
                    /* catch() { ... } // from try @ 005822e8 with catch @ 00582824 */
        FUN_00585be8();
                    /* catch() { ... } // from try @ 005822d4 with catch @ 00582834 */
                    /* catch() { ... } // from try @ 005824e8 with catch @ 00582838 */
        FUN_00585de0(&DAT_009726f6);
        DAT_00971d00 = &DAT_009726f6;
                    /* catch() { ... } // from try @ 00582454 with catch @ 00582848
                       catch() { ... } // from try @ 005824d0 with catch @ 00582848 */
        FUN_00850a04(&DAT_00971d08);
                    /* catch() { ... } // from try @ 005821a0 with catch @ 0058284c
                       catch() { ... } // from try @ 00582554 with catch @ 0058284c */
      }
                    /* try { // try from 00582560 to 006827d7 has its CatchHandler @ 00582098 */
      puVar2 = DAT_00971d00;
      FUN_005a543c();
      uVar6 = FUN_0055df54(puVar2,lVar7 + 0xc,1,0,0,&DAT_00175fc2,0);
      if (((uVar6 & 1) != 0) && (*(int *)(lVar7 + 0xc) != 0)) {
        local_80[0] = &PTR_FUN_00877860;
        local_60 = local_80;
        FUN_0040c0d4(local_80);
        if (local_60 == local_80) {
          lVar7 = 4;
          pppuVar8 = local_80;
        }
        else {
          if (local_60 == (undefined ***)0x0) goto LAB_005825f8;
          lVar7 = 5;
          pppuVar8 = local_60;
        }
        (*(code *)(*pppuVar8)[lVar7])();
      }
LAB_005825f8:
      thunk_FUN_007f2878();
    }
  }
  else {
    if ((uVar3 & 1) != 0) {
      DAT_0093c5a4 = 1;
      FUN_0055e498();
      DAT_0093c644 = 1;
      goto LAB_005824c0;
    }
    DAT_0096ea98 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0058291c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00482920 | FUN_00582920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00582920(void)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  
  uVar2 = FUN_004027a8();
  if ((uVar2 & 1) == 0) {
    puVar7 = &DAT_00971d30;
    if (((DAT_00971d38 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
      FUN_00586048();
      puVar8 = &DAT_0097275e;
      FUN_00586270(&DAT_0097275e);
      puVar7 = &DAT_00971d30;
      goto LAB_00582bd8;
    }
  }
  else {
    puVar7 = &DAT_00971d18;
    if (((DAT_00971d20 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
      FUN_00585e0c();
      puVar8 = &DAT_0097263f;
      FUN_00585ff0(&DAT_0097263f);
LAB_00582bd8:
      *puVar7 = puVar8;
      FUN_00850a04(puVar7 + 1);
    }
  }
  FUN_00564778(*puVar7,uVar2 & 1);
                    /* try { // try from 00582b94 to 00682be3 has its CatchHandler @ 00582b04 */
  if (((DAT_00971d50 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00971d50), iVar3 != 0)) {
    FUN_005862b8();
    DAT_00971d48 = FUN_00586340(&DAT_00972490);
                    /* catch() { ... } // from try @ 00582b84 with catch @ 00582bb8 */
    FUN_00850a04(&DAT_00971d50);
  }
  uVar4 = FUN_005a5484(DAT_00971d48);
  if ((uVar4 & 1) != 0) {
    thunk_FUN_007f4888();
    if ((uVar2 & 1) == 0) {
      if (((DAT_00971d68 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00971d68), iVar3 != 0)) {
        FUN_0058639c();
        FUN_00586588(&DAT_0097265c);
        DAT_00971d60 = &DAT_0097265c;
        FUN_00850a04(&DAT_00971d68);
      }
      puVar8 = DAT_00971d60;
      FUN_005a543c();
                    /* catch() { ... } // from try @ 00582a10 with catch @ 00582a4c */
      uVar4 = FUN_0055e638(puVar8,0,0,&DAT_00175720);
      if ((uVar4 & 1) != 0) {
        puVar7 = &DAT_00971d78;
        if (((DAT_00971d80 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
          FUN_005865ec();
          uVar5 = FUN_0035b558(&DAT_009723a0);
          puVar7 = &DAT_00971d78;
          goto LAB_00582d28;
        }
        goto LAB_00582a6c;
      }
    }
    else {
      if (((DAT_00971d98 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00971d98), iVar3 != 0)) {
        FUN_00586670();
        FUN_0058685c(&DAT_0097267a);
        DAT_00971d90 = &DAT_0097267a;
        FUN_00850a04(&DAT_00971d98);
      }
                    /* catch() { ... } // from try @ 00582a14 with catch @ 005829c8 */
      puVar8 = DAT_00971d90;
      FUN_005a543c();
      uVar4 = FUN_0055e638(puVar8,0,0,&DAT_00173bc9);
      if ((uVar4 & 1) != 0) {
        puVar7 = &DAT_00971da8;
        if (((DAT_00971db0 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
          FUN_005868c0();
                    /* try { // try from 00582a10 to 00682a13 has its CatchHandler @ 00582a4c */
                    /* try { // try from 00582a14 to 00682a63 has its CatchHandler @ 005829c8 */
          uVar5 = FUN_00586944(&DAT_009723b0);
LAB_00582d28:
          *puVar7 = uVar5;
          FUN_00850a04(puVar7 + 1);
        }
LAB_00582a6c:
        FUN_004027b8(*puVar7);
      }
    }
    thunk_FUN_007f2878();
  }
  if ((uVar2 & 1) == 0) {
    puVar7 = &DAT_00971dd8;
    if (((DAT_00971de0 & 1) != 0) || (iVar3 = FUN_008508d4(), iVar3 == 0)) goto LAB_00582b6c;
    FUN_00586a40();
    puVar6 = (undefined8 *)&DAT_00972c00;
    puVar1 = &DAT_00971dd8;
    if (DAT_00972c83 != '\0') {
      _DAT_00972c00 = _DAT_00972c00 ^ 0x4727c9738b41e993;
      uRam0000000000972c08 = uRam0000000000972c08 ^ 0x4727c9738b41e993;
      _DAT_00972c10 = _DAT_00972c10 ^ 0x4727c9738b41e993;
      uRam0000000000972c18 = uRam0000000000972c18 ^ 0x4727c9738b41e993;
      DAT_00972c83 = '\0';
      _DAT_00972c20 = _DAT_00972c20 ^ 0x4727c9738b41e993;
      uRam0000000000972c28 = uRam0000000000972c28 ^ 0x4727c9738b41e993;
      _DAT_00972c30 = _DAT_00972c30 ^ 0x4727c9738b41e993;
      uRam0000000000972c38 = uRam0000000000972c38 ^ 0x4727c9738b41e993;
      _DAT_00972c40 = _DAT_00972c40 ^ 0x4727c9738b41e993;
      uRam0000000000972c48 = uRam0000000000972c48 ^ 0x4727c9738b41e993;
      DAT_00972c7f._1_1_ = DAT_00972c7f._1_1_ ^ 0x93;
      DAT_00972c7f._2_1_ = DAT_00972c7f._2_1_ ^ 0xe9;
      DAT_00972c7f._3_1_ = DAT_00972c7f._3_1_ ^ 0x41;
      _DAT_00972c50 = _DAT_00972c50 ^ 0x4727c9738b41e993;
      uRam0000000000972c58 = uRam0000000000972c58 ^ 0x4727c9738b41e993;
      _DAT_00972c60 = _DAT_00972c60 ^ 0x4727c9738b41e993;
      uRam0000000000972c68 = uRam0000000000972c68 ^ 0x4727c9738b41e993;
      _DAT_00972c70 = _DAT_00972c70 ^ 0x4727c9738b41e993;
      uRam0000000000972c78 = uRam0000000000972c78 ^ 0x4727c9738b41e993;
      puVar6 = (undefined8 *)&DAT_00972c00;
      puVar1 = puVar7;
    }
  }
  else {
    puVar7 = &DAT_00971dc0;
    if (((DAT_00971dc8 & 1) != 0) || (iVar3 = FUN_008508d4(), iVar3 == 0)) goto LAB_00582b6c;
    FUN_00586978();
    if (DAT_00972b62 != '\0') {
      DAT_00972b62 = '\0';
      DAT_00972ae8 = DAT_00972ae8 ^ 0xe1f511d51961f783;
      DAT_00972af0 = DAT_00972af0 ^ 0xe1f511d51961f783;
      DAT_00972b60 = DAT_00972b60 ^ 0x83;
      DAT_00972af8 = DAT_00972af8 ^ 0xe1f511d51961f783;
      DAT_00972b00 = DAT_00972b00 ^ 0xe1f511d51961f783;
      DAT_00972b10 = DAT_00972b10 ^ 0xe1f511d51961f783;
      DAT_00972b08 = DAT_00972b08 ^ 0xe1f511d51961f783;
      DAT_00972b61 = DAT_00972b61 ^ 0xf7;
                    /* catch() { ... } // from try @ 00582b94 with catch @ 00582b04 */
      DAT_00972b20 = DAT_00972b20 ^ 0xe1f511d51961f783;
      DAT_00972b18 = DAT_00972b18 ^ 0xe1f511d51961f783;
      DAT_00972b28 = DAT_00972b28 ^ 0xe1f511d51961f783;
      DAT_00972b30 = DAT_00972b30 ^ 0xe1f511d51961f783;
      DAT_00972b38 = DAT_00972b38 ^ 0xe1f511d51961f783;
      DAT_00972b40 = DAT_00972b40 ^ 0xe1f511d51961f783;
      DAT_00972b48 = DAT_00972b48 ^ 0xe1f511d51961f783;
      DAT_00972b50 = DAT_00972b50 ^ 0xe1f511d51961f783;
      DAT_00972b58 = DAT_00972b58 ^ 0xe1f511d51961f783;
    }
    puVar6 = &DAT_00972ae8;
    puVar1 = puVar7;
  }
  puVar7 = puVar1;
  *puVar7 = puVar6;
  FUN_00850a04(puVar7 + 1);
LAB_00582b6c:
                    /* try { // try from 00582b84 to 00682b93 has its CatchHandler @ 00582bb8 */
  FUN_005a58f4(*puVar7,0);
  return;
}


/* ELF VA 0x00482de4 | FUN_00582de4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00582de4(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  size_t __n;
  long *plVar6;
  undefined ***pppuVar7;
  undefined *puVar8;
  long lVar9;
  void *__dest;
  undefined4 uVar10;
  long local_e8;
  size_t sStack_e0;
  void *local_d8;
  undefined **local_d0 [4];
  undefined ***local_b0;
  long local_a0 [4];
  long *local_80;
  undefined4 local_68;
  undefined4 uStack_64;
  long local_48;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00582e08 to 00682e17 has its CatchHandler @ 00582e3c */
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00582e18 to 00682e67 has its CatchHandler @ 00582d88 */
  if (((DAT_00971df8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971df8), iVar4 != 0)) {
    FUN_00586b04();
    FUN_00586d18(&DAT_00972717);
    DAT_00971df0 = &DAT_00972717;
    FUN_00850a04(&DAT_00971df8);
  }
  FUN_005a5954(DAT_00971df0,&DAT_00170378);
                    /* catch() { ... } // from try @ 00582e08 with catch @ 00582e3c */
  if (((DAT_00971e10 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971e10), iVar4 != 0)) {
    FUN_00586d60();
    DAT_00971e08 = FUN_00586ddc(&DAT_00972570);
    FUN_00850a04(&DAT_00971e10);
  }
  uVar2 = DAT_00971e08;
  uVar10 = FUN_007c8878();
  uStack_64 = FUN_007cddf4();
  local_68 = uVar10;
  FUN_004ff57c(uVar2,&DAT_0093c750,&local_68,0);
  if (0xfffe < (int)DAT_0093c750) {
    DAT_0093c750 = 0xffff;
  }
  DAT_0093c750 = DAT_0093c750 & ((int)DAT_0093c750 >> 0x1f ^ 0xffffffffU);
  if (((DAT_00971e28 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971e28), iVar4 != 0)) {
    FUN_00586e60();
    DAT_00971e20 = FUN_00586ee0(&DAT_00971e30);
    FUN_00850a04(&DAT_00971e28);
  }
  uVar5 = FUN_005a5484(DAT_00971e20);
  if ((uVar5 & 1) != 0) {
    thunk_FUN_007f4888();
    if (((DAT_00971e48 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971e48), iVar4 != 0)) {
      FUN_00586f50();
      if (DAT_00972834 != '\0') {
        DAT_00972834 = '\0';
        DAT_00972808 = DAT_00972808 ^ 0x36d5f5901777103;
        DAT_00972810 = DAT_00972810 ^ 0x36d5f5901777103;
        DAT_00972830 = DAT_00972830 ^ 3;
        DAT_00972831 = DAT_00972831 ^ 0x71;
        DAT_00972818 = DAT_00972818 ^ 0x36d5f5901777103;
        DAT_00972820 = DAT_00972820 ^ 0x36d5f5901777103;
        DAT_00972828 = DAT_00972828 ^ 0x36d5f5901777103;
        DAT_00972832 = DAT_00972832 ^ 0x77;
        DAT_00972833 = DAT_00972833 ^ 1;
      }
      DAT_00971e40 = &DAT_00972808;
      FUN_00850a04(&DAT_00971e48);
    }
    puVar3 = DAT_00971e40;
    FUN_005a543c();
    uVar5 = FUN_0055e638(puVar3,0,1,&DAT_00170378);
    if ((uVar5 & 1) != 0) {
      if (((DAT_00971e60 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971e60), iVar4 != 0)) {
        FUN_005871b4();
        DAT_00971e58 = FUN_0058723c(&DAT_009724a0);
        FUN_00850a04(&DAT_00971e60);
      }
      FUN_00583690(&local_68);
      __n = strlen((char *)&local_68);
      if (0xffffffffffffffef < __n) {
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_e8);
        }
        goto LAB_0058368c;
      }
      if (__n < 0x17) {
        __dest = (void *)((ulong)&local_e8 | 1);
        local_e8 = CONCAT71(local_e8._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_00582f58;
      }
      else {
        __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
        local_e8 = (__n | 0xf) + 2;
        sStack_e0 = __n;
        local_d8 = __dest;
LAB_00582f58:
        memcpy(__dest,&local_68,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      local_80 = (long *)0x0;
      local_80 = (long *)FUN_0086ab34(0x20);
      *local_80 = (long)&PTR_FUN_008778e0;
      local_80[2] = sStack_e0;
      local_80[1] = local_e8;
      local_80[3] = (long)local_d8;
      local_e8 = 0;
      sStack_e0 = 0;
      local_d8 = (void *)0x0;
      FUN_0040c0d4(local_a0);
      if (local_80 == local_a0) {
        lVar9 = 4;
        plVar6 = local_a0;
LAB_00582fcc:
        (**(code **)(*plVar6 + lVar9 * 8))();
      }
      else if (local_80 != (long *)0x0) {
        lVar9 = 5;
        plVar6 = local_80;
        goto LAB_00582fcc;
      }
      if (((DAT_00971e78 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971e78), iVar4 != 0)) {
        FUN_0058729c();
        if (DAT_00972977 != '\0') {
          _DAT_00972930 = _DAT_00972930 ^ 0xbf7167c7934d83bf;
          uRam0000000000972938 = uRam0000000000972938 ^ 0xbf7167c7934d83bf;
          _DAT_00972940 = _DAT_00972940 ^ 0xbf7167c7934d83bf;
          uRam0000000000972948 = uRam0000000000972948 ^ 0xbf7167c7934d83bf;
          _DAT_00972950 = _DAT_00972950 ^ 0xbf7167c7934d83bf;
          uRam0000000000972958 = uRam0000000000972958 ^ 0xbf7167c7934d83bf;
          _DAT_00972960 = _DAT_00972960 ^ 0xbf7167c7934d83bf;
          uRam0000000000972968 = uRam0000000000972968 ^ 0xbf7167c7934d83bf;
          DAT_00972977 = '\0';
          DAT_00972974 = DAT_00972974 ^ 199;
          DAT_00972975 = DAT_00972975 ^ 0x67;
          DAT_00972976 = DAT_00972976 ^ 0x71;
          DAT_00972970 = DAT_00972970 ^ 0x934d83bf;
        }
        DAT_00971e70 = &DAT_00972930;
        FUN_00850a04(&DAT_00971e78);
      }
      DAT_00971c50 = DAT_00971e70;
    }
    thunk_FUN_007f4888();
    if (((DAT_00971e90 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971e90), iVar4 != 0)) {
      FUN_005875e4();
      if (DAT_00972865 != '\0') {
        DAT_00972838 = DAT_00972838 ^ 0xf1b981fdadc343bd;
        DAT_00972840 = DAT_00972840 ^ 0xf1b981fdadc343bd;
        DAT_00972860 = DAT_00972860 ^ 0xbd;
        DAT_00972861 = DAT_00972861 ^ 0x43;
        DAT_00972848 = DAT_00972848 ^ 0xf1b981fdadc343bd;
        DAT_00972850 = DAT_00972850 ^ 0xf1b981fdadc343bd;
        DAT_00972862 = DAT_00972862 ^ 0xc3;
        DAT_00972858 = DAT_00972858 ^ 0xf1b981fdadc343bd;
        DAT_00972863 = DAT_00972863 ^ 0xad;
        DAT_00972864 = DAT_00972864 ^ 0xfd;
        DAT_00972865 = '\0';
      }
      DAT_00971e88 = &DAT_00972838;
      FUN_00850a04(&DAT_00971e90);
    }
    puVar3 = DAT_00971e88;
    FUN_005a543c();
    uVar5 = FUN_0055e638(puVar3,0,1,&DAT_001735ee);
    if ((uVar5 & 1) != 0) {
      local_d0[0] = &PTR_FUN_00877960;
      local_b0 = local_d0;
      FUN_0040c0d4(local_d0);
      if (local_b0 == local_d0) {
        lVar9 = 4;
        pppuVar7 = local_d0;
LAB_00583070:
        (*(code *)(*pppuVar7)[lVar9])();
      }
      else if (local_b0 != (undefined ***)0x0) {
        lVar9 = 5;
        pppuVar7 = local_b0;
        goto LAB_00583070;
      }
      if (((DAT_00971ea8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971ea8), iVar4 != 0)) {
        FUN_00587850();
        if (DAT_009729c7 != '\0') {
          _DAT_00972980 = _DAT_00972980 ^ 0xf1e90753b583fb01;
          uRam0000000000972988 = uRam0000000000972988 ^ 0xf1e90753b583fb01;
          _DAT_00972990 = _DAT_00972990 ^ 0xf1e90753b583fb01;
          uRam0000000000972998 = uRam0000000000972998 ^ 0xf1e90753b583fb01;
          DAT_009729c4 = DAT_009729c4 ^ 0x53;
          DAT_009729c7 = '\0';
          DAT_009729c5 = DAT_009729c5 ^ 7;
          DAT_009729c0 = DAT_009729c0 ^ 0xb583fb01;
          DAT_009729c6 = DAT_009729c6 ^ 0xe9;
          _DAT_009729a0 = _DAT_009729a0 ^ 0xf1e90753b583fb01;
          uRam00000000009729a8 = uRam00000000009729a8 ^ 0xf1e90753b583fb01;
          _DAT_009729b0 = _DAT_009729b0 ^ 0xf1e90753b583fb01;
          uRam00000000009729b8 = uRam00000000009729b8 ^ 0xf1e90753b583fb01;
        }
        DAT_00971ea0 = &DAT_00972980;
        FUN_00850a04(&DAT_00971ea8);
      }
      DAT_00971c50 = DAT_00971ea0;
    }
    thunk_FUN_007f2878();
  }
  puVar8 = DAT_00971c50;
  if (((DAT_00971c50 == (undefined *)0x0) && (puVar8 = DAT_00971eb8, (DAT_00971ec0 & 1) == 0)) &&
     (iVar4 = FUN_008508d4(&DAT_00971ec0), puVar8 = DAT_00971eb8, iVar4 != 0)) {
    FUN_00587b98();
    if (DAT_00972d26 != '\0') {
      _DAT_00972c90 = _DAT_00972c90 ^ 0xabdd53d5df95413f;
      uRam0000000000972c98 = uRam0000000000972c98 ^ 0xabdd53d5df95413f;
      _DAT_00972ca0 = _DAT_00972ca0 ^ 0xabdd53d5df95413f;
      uRam0000000000972ca8 = uRam0000000000972ca8 ^ 0xabdd53d5df95413f;
      DAT_00972d26 = '\0';
      _DAT_00972cb0 = _DAT_00972cb0 ^ 0xabdd53d5df95413f;
      uRam0000000000972cb8 = uRam0000000000972cb8 ^ 0xabdd53d5df95413f;
      _DAT_00972cc0 = _DAT_00972cc0 ^ 0xabdd53d5df95413f;
      uRam0000000000972cc8 = uRam0000000000972cc8 ^ 0xabdd53d5df95413f;
      _DAT_00972cd0 = _DAT_00972cd0 ^ 0xabdd53d5df95413f;
      uRam0000000000972cd8 = uRam0000000000972cd8 ^ 0xabdd53d5df95413f;
      _DAT_00972ce0 = _DAT_00972ce0 ^ 0xabdd53d5df95413f;
      uRam0000000000972ce8 = uRam0000000000972ce8 ^ 0xabdd53d5df95413f;
      _DAT_00972cf0 = _DAT_00972cf0 ^ 0xabdd53d5df95413f;
      uRam0000000000972cf8 = uRam0000000000972cf8 ^ 0xabdd53d5df95413f;
      _DAT_00972d00 = _DAT_00972d00 ^ 0xabdd53d5df95413f;
      uRam0000000000972d08 = uRam0000000000972d08 ^ 0xabdd53d5df95413f;
      DAT_00972d1e._6_1_ = DAT_00972d1e._6_1_ ^ 0xd5;
      _DAT_00972d10 = _DAT_00972d10 ^ 0xabdd53d5df95413f;
      uRam0000000000972d18 = uRam0000000000972d18 ^ 0xabdd53d5df95413f;
      DAT_00972d1e._2_4_ = DAT_00972d1e._2_4_ ^ 0xdf95413f;
      DAT_00972d1e._7_1_ = DAT_00972d1e._7_1_ ^ 0x53;
    }
    DAT_00971eb8 = &DAT_00972c90;
    FUN_00850a04(&DAT_00971ec0);
    puVar8 = DAT_00971eb8;
  }
  FUN_005a58f4(puVar8,0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0058368c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00483690 | FUN_00583690 */

void FUN_00583690(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x20,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x00483730 | FUN_00583730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00583730(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  undefined ***pppuVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined **local_b0;
  undefined4 local_a8;
  undefined ***local_90;
  undefined **local_80;
  undefined4 local_78;
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((DAT_00971ed8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971ed8), iVar4 != 0)) {
    FUN_00587c64();
    DAT_00971ed0 = FUN_00587d44(&DAT_009725a0);
    FUN_00850a04(&DAT_00971ed8);
  }
  uVar5 = FUN_005a5484(DAT_00971ed0);
  if ((uVar5 & 1) == 0) goto LAB_00583960;
  thunk_FUN_007f4888();
  if (((DAT_00971ef0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971ef0), iVar4 != 0)) {
    FUN_00587e24();
    FUN_00588018(&DAT_00972698);
    DAT_00971ee8 = &DAT_00972698;
    FUN_00850a04(&DAT_00971ef0);
  }
  FUN_005a5954(DAT_00971ee8,&DAT_00175b72);
  if (((DAT_00971f08 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971f08), iVar4 != 0)) {
    FUN_0058808c();
    DAT_00971f00 = FUN_0058811c(&DAT_00972540);
    FUN_00850a04(&DAT_00971f08);
  }
  uVar2 = DAT_00971f00;
  uVar8 = FUN_007cdd48();
  uStack_b4 = FUN_007cddf4();
  local_b8 = uVar8;
  uVar5 = FUN_004ff57c(uVar2,&DAT_00971c1c,&local_b8,1);
  puVar3 = DAT_00971c58;
  if ((uVar5 & 1) != 0) {
    uVar5 = FUN_0032f08c();
    if ((uVar5 & 1) == 0) {
                    /* catch() { ... } // from try @ 005838a8 with catch @ 00583818 */
      local_80 = &PTR_FUN_008779e0;
      local_78 = DAT_00971c1c;
      local_60 = &local_80;
      FUN_0040c0d4(&local_80);
      if (local_60 == &local_80) {
        lVar7 = 4;
        pppuVar6 = &local_80;
LAB_00583854:
        (*(code *)(*pppuVar6)[lVar7])();
      }
      else if (local_60 != (undefined ***)0x0) {
        lVar7 = 5;
        pppuVar6 = local_60;
        goto LAB_00583854;
      }
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = DAT_00971f18;
      if (((DAT_00971f20 & 1) == 0) &&
         (iVar4 = FUN_008508d4(&DAT_00971f20), puVar3 = DAT_00971f18, iVar4 != 0)) {
        FUN_00588180();
        if (DAT_00972a15 != '\0') {
          DAT_009729c8 = DAT_009729c8 ^ 0x298b4d93cf65775b;
          DAT_009729d0 = DAT_009729d0 ^ 0x298b4d93cf65775b;
          DAT_00972a10 = DAT_00972a10 ^ 0x5b;
          DAT_009729f0 = DAT_009729f0 ^ 0x298b4d93cf65775b;
          DAT_009729d8 = DAT_009729d8 ^ 0x298b4d93cf65775b;
          DAT_009729e0 = DAT_009729e0 ^ 0x298b4d93cf65775b;
          DAT_009729e8 = DAT_009729e8 ^ 0x298b4d93cf65775b;
          DAT_00972a11 = DAT_00972a11 ^ 0x77;
          DAT_00972a12 = DAT_00972a12 ^ 0x65;
          DAT_009729f8 = DAT_009729f8 ^ 0x298b4d93cf65775b;
          DAT_00972a00 = DAT_00972a00 ^ 0x298b4d93cf65775b;
          DAT_00972a08 = DAT_00972a08 ^ 0x298b4d93cf65775b;
          DAT_00972a13 = DAT_00972a13 ^ 0xcf;
          DAT_00972a14 = DAT_00972a14 ^ 0x93;
          DAT_00972a15 = '\0';
        }
                    /* try { // try from 00583bb8 to 00683dd7 has its CatchHandler @ 00583bb8
                       catch() { ... } // from try @ 00583bb8 with catch @ 00583bb8
                       catch() { ... } // from try @ 00583ee4 with catch @ 00583bb8 */
        DAT_00971f18 = &DAT_009729c8;
        FUN_00850a04(&DAT_00971f20);
        puVar3 = DAT_00971f18;
      }
    }
  }
  DAT_00971c58 = puVar3;
  thunk_FUN_007f4888();
  if (((DAT_00971f38 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971f38), iVar4 != 0)) {
    FUN_005884f8();
    FUN_005886cc(&DAT_00972624);
    DAT_00971f30 = &DAT_00972624;
    FUN_00850a04(&DAT_00971f38);
  }
  FUN_005a5954(DAT_00971f30,&DAT_00173bc5);
                    /* try { // try from 00583898 to 006838a7 has its CatchHandler @ 005838cc */
  if (((DAT_00971f50 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971f50), iVar4 != 0)) {
    FUN_00588728();
    DAT_00971f48 = FUN_005887b8(&DAT_00972500);
    FUN_00850a04(&DAT_00971f50);
  }
  uVar2 = DAT_00971f48;
                    /* try { // try from 005838a8 to 006838f7 has its CatchHandler @ 00583818 */
  if (((DAT_00971f68 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971f68), iVar4 != 0)) {
    FUN_0058880c(uVar2);
    DAT_00971f60 = FUN_0053c4ac(&DAT_00971c3c);
    FUN_00850a04(&DAT_00971f68);
  }
                    /* catch() { ... } // from try @ 00583898 with catch @ 005838cc */
  uVar5 = FUN_0080230c(0x3dcccccd,0x41200000,uVar2,&DAT_0093c754,DAT_00971f60,0x80);
  puVar3 = DAT_00971c58;
  if ((uVar5 & 1) != 0) {
    uVar5 = FUN_0032f08c();
    if ((uVar5 & 1) == 0) {
      local_b0 = &PTR_FUN_00877a60;
      local_a8 = DAT_0093c754;
      local_90 = &local_b0;
      FUN_0040c0d4(&local_b0);
      if (local_90 == &local_b0) {
        lVar7 = 4;
        pppuVar6 = &local_b0;
LAB_00583948:
        (*(code *)(*pppuVar6)[lVar7])();
      }
      else if (local_90 != (undefined ***)0x0) {
        lVar7 = 5;
        pppuVar6 = local_90;
        goto LAB_00583948;
      }
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = DAT_00971f78;
      if (((DAT_00971f80 & 1) == 0) &&
         (iVar4 = FUN_008508d4(&DAT_00971f80), puVar3 = DAT_00971f78, iVar4 != 0)) {
        FUN_00588894();
        if (DAT_00972a71 != '\0') {
          DAT_00972a71 = '\0';
          _DAT_00972a20 = _DAT_00972a20 ^ 0xfbd30f43b12339e1;
          uRam0000000000972a28 = uRam0000000000972a28 ^ 0xfbd30f43b12339e1;
          _DAT_00972a30 = _DAT_00972a30 ^ 0xfbd30f43b12339e1;
          uRam0000000000972a38 = uRam0000000000972a38 ^ 0xfbd30f43b12339e1;
          _DAT_00972a40 = _DAT_00972a40 ^ 0xfbd30f43b12339e1;
          uRam0000000000972a48 = uRam0000000000972a48 ^ 0xfbd30f43b12339e1;
          _DAT_00972a50 = _DAT_00972a50 ^ 0xfbd30f43b12339e1;
          uRam0000000000972a58 = uRam0000000000972a58 ^ 0xfbd30f43b12339e1;
          _DAT_00972a60 = _DAT_00972a60 ^ 0xfbd30f43b12339e1;
          uRam0000000000972a68 = uRam0000000000972a68 ^ 0xfbd30f43b12339e1;
          DAT_00972a70 = DAT_00972a70 ^ 0xe1;
        }
        DAT_00971f78 = (undefined8 *)&DAT_00972a20;
        FUN_00850a04(&DAT_00971f80);
        puVar3 = DAT_00971f78;
      }
    }
  }
  DAT_00971c58 = puVar3;
  thunk_FUN_007f2878();
LAB_00583960:
  if (DAT_00971c58 != (undefined8 *)0x0) {
    FUN_005a58f4(DAT_00971c58,1);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00483d40 | FUN_00583d40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00583d40(void)

{
  long lVar1;
  undefined8 uVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  undefined ***pppuVar6;
  long lVar7;
  undefined **local_70;
  float local_68;
  long *local_50;
  long local_38;
  
  pppuVar6 = &local_70;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00971f98 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971f98), iVar4 != 0)) {
    FUN_00588c38();
    if (DAT_009728e5 != '\0') {
                    /* try { // try from 00583eac to 00683eb7 has its CatchHandler @ 00583f34 */
      DAT_009728e5 = '\0';
                    /* try { // try from 00583edc to 00683ee3 has its CatchHandler @ 00583f24 */
      _DAT_009728b0 = _DAT_009728b0 ^ 0xcb7bff79f115ab07;
      uRam00000000009728b8 = uRam00000000009728b8 ^ 0xcb7bff79f115ab07;
      _DAT_009728c0 = _DAT_009728c0 ^ 0xcb7bff79f115ab07;
      uRam00000000009728c8 = uRam00000000009728c8 ^ 0xcb7bff79f115ab07;
                    /* try { // try from 00583ee4 to 00683f7f has its CatchHandler @ 00583bb8 */
      DAT_009728e4 = DAT_009728e4 ^ 0x79;
      _DAT_009728d0 = _DAT_009728d0 ^ 0xcb7bff79f115ab07;
      uRam00000000009728d8 = uRam00000000009728d8 ^ 0xcb7bff79f115ab07;
      DAT_009728e0 = DAT_009728e0 ^ 0xf115ab07;
    }
    DAT_00971f90 = &DAT_009728b0;
    FUN_00850a04(&DAT_00971f98);
  }
  FUN_005a5954(DAT_00971f90,&DAT_00170943);
  FUN_005840f8();
                    /* catch() { ... } // from try @ 00583edc with catch @ 00583f24 */
  if (((DAT_00971fe0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00971fe0), iVar4 != 0)) {
    FUN_00589060();
                    /* catch() { ... } // from try @ 00583eac with catch @ 00583f34 */
    DAT_00971fd8 = FUN_005890e8(&DAT_009724b0);
                    /* catch() { ... } // from try @ 00583e80 with catch @ 00583f44 */
    FUN_00850a04(&DAT_00971fe0);
  }
  uVar2 = DAT_00971fd8;
  if ((DAT_00971ff8 & 1) == 0) {
                    /* catch() { ... } // from try @ 00583dd8 with catch @ 00583f54 */
    iVar4 = FUN_008508d4(&DAT_00971ff8);
    if (iVar4 != 0) {
      FUN_0058914c(uVar2);
      if (DAT_00971c2b != '\0') {
        DAT_00971c2b = '\0';
        DAT_00971c28 = DAT_00971c28 ^ 0xa3;
        DAT_00971c29 = DAT_00971c29 ^ 0x5b;
        DAT_00971c2a = DAT_00971c2a ^ 0x8f;
      }
      DAT_00971ff0 = &DAT_00971c28;
      FUN_00850a04(&DAT_00971ff8);
    }
  }
  uVar5 = FUN_00802378(uVar2,&DAT_0093c758,5,1000,DAT_00971ff0,0x80);
  if ((uVar5 & 1) == 0) {
LAB_00583e3c:
    if (DAT_00971c10 == 0) goto LAB_00583e64;
  }
  else {
    bVar3 = FUN_0032f08c();
                    /* try { // try from 00583dd8 to 00683de3 has its CatchHandler @ 00583f54 */
    DAT_00971c10 = bVar3 & 1;
    if ((bVar3 & 1) == 0) {
      local_70 = &PTR_FUN_008776e0;
      local_68 = (float)DAT_0093c758;
      local_50 = (long *)&local_70;
      FUN_0040c0d4(&local_70);
      if ((undefined ***)local_50 == &local_70) {
        lVar7 = 4;
      }
      else {
        if (local_50 == (long *)0x0) goto LAB_00583e3c;
        lVar7 = 5;
        pppuVar6 = (undefined ***)local_50;
      }
      (**(code **)((long)*pppuVar6 + lVar7 * 8))();
      goto LAB_00583e3c;
    }
  }
  if (((DAT_00972028 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00972028), iVar4 != 0)) {
    FUN_005893d8();
    if (DAT_00972ae0 != '\0') {
      DAT_00972ae0 = '\0';
      DAT_00972a78 = DAT_00972a78 ^ 0x87e3c3e3cfe1adab;
      DAT_00972a80 = DAT_00972a80 ^ 0x87e3c3e3cfe1adab;
      DAT_00972a88 = DAT_00972a88 ^ 0x87e3c3e3cfe1adab;
      DAT_00972a90 = DAT_00972a90 ^ 0x87e3c3e3cfe1adab;
      DAT_00972aa0 = DAT_00972aa0 ^ 0x87e3c3e3cfe1adab;
      DAT_00972a98 = DAT_00972a98 ^ 0x87e3c3e3cfe1adab;
      DAT_00972ab0 = DAT_00972ab0 ^ 0x87e3c3e3cfe1adab;
      DAT_00972aa8 = DAT_00972aa8 ^ 0x87e3c3e3cfe1adab;
      DAT_00972ab8 = DAT_00972ab8 ^ 0x87e3c3e3cfe1adab;
      DAT_00972ac0 = DAT_00972ac0 ^ 0x87e3c3e3cfe1adab;
      DAT_00972ac8 = DAT_00972ac8 ^ 0x87e3c3e3cfe1adab;
      DAT_00972ad0 = DAT_00972ad0 ^ 0x87e3c3e3cfe1adab;
      DAT_00972ad8 = DAT_00972ad8 ^ 0x87e3c3e3cfe1adab;
    }
    DAT_00972020 = &DAT_00972a78;
    FUN_00850a04(&DAT_00972028);
  }
  FUN_005a58f4(DAT_00972020,1);
LAB_00583e64:
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 00583e80 to 00683e87 has its CatchHandler @ 00583f44 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004840f8 | FUN_005840f8 */

void FUN_005840f8(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  
  if (((DAT_00971c11 & 1) == 0) && (DAT_0095fff0 != 0)) {
                    /* catch() { ... } // from try @ 005841b8 with catch @ 0058412c */
    DAT_00971c11 = 1;
    if (((DAT_00971fb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971fb0), iVar2 != 0)) {
      FUN_00588ef0();
      DAT_00971fa8 = FUN_00588f7c(&DAT_009723e0);
      FUN_00850a04(&DAT_00971fb0);
    }
    lVar1 = DAT_0095fff0;
    lVar3 = FUN_007a715c(DAT_00971fa8);
    fVar5 = *(float *)(lVar3 + lVar1);
    if (((DAT_00971fc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971fc8), iVar2 != 0)) {
      FUN_00588fd4();
      DAT_00971fc0 = FUN_00386804(&DAT_009723f0);
      FUN_00850a04(&DAT_00971fc8);
    }
    lVar1 = DAT_0095fff0;
    lVar3 = FUN_007a715c(DAT_00971fc0);
    fVar4 = *(float *)(lVar3 + lVar1);
                    /* try { // try from 005841a8 to 006841b7 has its CatchHandler @ 005841e4 */
    if ((((ABS(fVar5) != INFINITY) && (!NAN(ABS(fVar5)))) && (5.0 <= fVar5)) && (fVar5 <= 1000.0)) {
      DAT_0093c758 = (int)fVar5;
                    /* try { // try from 005841b8 to 0068420f has its CatchHandler @ 0058412c */
    }
                    /* catch() { ... } // from try @ 005841a8 with catch @ 005841e4 */
    if (((ABS(fVar4) != INFINITY) && (!NAN(ABS(fVar4)))) && ((10.0 <= fVar4 && (fVar4 <= 3000.0))))
    {
      DAT_0093c760 = (int)fVar4;
    }
  }
  return;
}


/* ELF VA 0x004842b4 | FUN_005842b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005842b4(void)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined ***pppuVar9;
  long *plVar10;
  long lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_194;
  undefined **local_190;
  undefined4 local_188;
  undefined ***local_170;
  undefined **local_160;
  float local_158;
  undefined ***local_140;
  undefined **local_130 [4];
  undefined ***local_110;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  long *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined **local_c0;
  undefined4 local_b8;
  undefined ***local_a0;
  undefined **local_90;
  float local_88;
  undefined ***local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (DAT_0095ffd8 == 0) goto LAB_005848b8;
  lVar7 = FUN_00376ca0();
  FUN_005840f8();
  if (((DAT_00972040 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972040), iVar6 != 0)) {
    FUN_00589494();
    DAT_00972038 = FUN_00589524(&DAT_00972550);
    FUN_00850a04(&DAT_00972040);
                    /* try { // try from 0058491c to 0068492b has its CatchHandler @ 00584974 */
  }
  uVar8 = FUN_005a5484(DAT_00972038);
  if ((uVar8 & 1) != 0) {
    thunk_FUN_007f4888();
    if (((DAT_00972058 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972058), iVar6 != 0)) {
      FUN_00589588();
      FUN_00589740(&DAT_009725db);
      DAT_00972050 = &DAT_009725db;
      FUN_00850a04(&DAT_00972058);
    }
    FUN_005a5954(DAT_00972050,&DAT_001756bb);
    if (((DAT_00972070 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972070), iVar6 != 0)) {
      FUN_005897ac();
      DAT_00972068 = FUN_00589834(&DAT_009724c0);
      FUN_00850a04(&DAT_00972070);
    }
    uVar3 = DAT_00972068;
    if ((DAT_00972088 & 1) == 0) {
      iVar6 = FUN_008508d4(&DAT_00972088);
      if (iVar6 != 0) {
        FUN_00589898(uVar3);
        DAT_00972080 = FUN_00305d4c(&DAT_009723c0);
        FUN_00850a04(&DAT_00972088);
      }
    }
    uVar8 = FUN_00802378(uVar3,&DAT_00971c20,0,0x17,DAT_00972080,0x80);
    if ((uVar8 & 1) != 0) {
      local_c0 = &PTR_FUN_00877ae0;
      DAT_00943ef4 = 1;
      local_b8 = DAT_00971c20;
      local_a0 = &local_c0;
      FUN_0040c0d4(&local_c0);
      if (local_a0 == &local_c0) {
        lVar11 = 4;
        pppuVar9 = &local_c0;
      }
      else {
        if (local_a0 == (undefined ***)0x0) goto LAB_005843ec;
        lVar11 = 5;
        pppuVar9 = local_a0;
      }
      (*(code *)(*pppuVar9)[lVar11])();
    }
LAB_005843ec:
    thunk_FUN_007f4888();
    if (((DAT_009720a0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009720a0), iVar6 != 0)) {
      FUN_0058991c();
      DAT_00972098 = FUN_005899ac(&DAT_00972560);
      FUN_00850a04(&DAT_009720a0);
    }
    FUN_005a5954(DAT_00972098,&DAT_0016cd00);
    if (((DAT_009720b8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009720b8), iVar6 != 0)) {
      FUN_00589a0c();
      FUN_00589bcc(&DAT_0097260b);
      DAT_009720b0 = (undefined **)&DAT_0097260b;
      FUN_00850a04(&DAT_009720b8);
    }
    local_100 = DAT_009720b0;
    if (((DAT_009720d0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009720d0), iVar6 != 0)) {
      FUN_00589c08();
      DAT_009720c8 = FUN_00589c8c(&DAT_009723d0);
                    /* try { // try from 00584bc8 to 00684bd7 has its CatchHandler @ 00585558 */
      FUN_00850a04(&DAT_009720d0);
    }
    local_f8 = DAT_009720c8;
                    /* try { // try from 00584bd8 to 00684c07 has its CatchHandler @ 00584a10 */
    if (((DAT_009720e8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009720e8), iVar6 != 0)) {
      FUN_00589cd4();
      DAT_009720e0 = FUN_00589d50(&DAT_00972580);
      FUN_00850a04(&DAT_009720e8);
    }
    local_f0 = DAT_009720e0;
                    /* try { // try from 00584c08 to 00684c67 has its CatchHandler @ 00585558 */
    if (((DAT_00972100 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972100), iVar6 != 0)) {
      FUN_00589dd0();
      DAT_009720f8 = FUN_00589e58(&DAT_009724d0);
      FUN_00850a04(&DAT_00972100);
    }
    local_e8 = DAT_009720f8;
                    /* try { // try from 00584484 to 006846e7 has its CatchHandler @ 00584484
                       catch() { ... } // from try @ 00584484 with catch @ 00584484
                       catch() { ... } // from try @ 0058492c with catch @ 00584484 */
    if (((DAT_00972118 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972118), iVar6 != 0)) {
      FUN_00589eb8();
      DAT_00972110 = (long *)FUN_00589e58(&DAT_009724e0);
      FUN_00850a04(&DAT_00972118);
    }
    local_e0 = DAT_00972110;
    if (((DAT_00972130 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972130), iVar6 != 0)) {
      FUN_00589f40();
                    /* try { // try from 00584c84 to 00684c9f has its CatchHandler @ 00585540 */
      DAT_00972128 = FUN_0058a020(&DAT_009725b2);
      FUN_00850a04(&DAT_00972130);
    }
    local_d8 = DAT_00972128;
                    /* try { // try from 00584ca4 to 00684cb3 has its CatchHandler @ 00585558 */
    if (((DAT_00972148 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972148), iVar6 != 0)) {
      FUN_0058a100();
                    /* try { // try from 00584cb4 to 00684d43 has its CatchHandler @ 00584a10 */
      DAT_00972140 = FUN_00589e58(&DAT_009724f0);
      FUN_00850a04(&DAT_00972148);
    }
    local_d0 = DAT_00972140;
    uVar5 = FUN_0064255c();
    FUN_007cae1c((uVar5 ^ 0xffffffff) & 1);
    iVar1 = *(int *)(lVar7 + 0xac);
    iVar6 = iVar1;
    if (4 < iVar1) {
      iVar6 = 5;
    }
    local_194 = 0;
    if (-2 < iVar1) {
      local_194 = iVar6 + 1;
    }
    if (((DAT_00972160 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972160), iVar6 != 0)) {
      FUN_0058a188();
      DAT_00972158 = FUN_00360e68(&DAT_00972410);
      FUN_00850a04(&DAT_00972160);
    }
    uVar8 = FUN_007f987c(DAT_00972158,&local_194,&local_100,7,0xffffffff);
    if ((uVar8 & 1) != 0) {
      local_130[0] = &PTR_FUN_00877b60;
      *(int *)(lVar7 + 0xac) = local_194 + -1;
      local_110 = local_130;
      FUN_0040c0d4(local_130);
      if (local_110 == local_130) {
        lVar7 = 4;
        pppuVar9 = local_130;
LAB_0058455c:
        (*(code *)(*pppuVar9)[lVar7])();
      }
      else if (local_110 != (undefined ***)0x0) {
        lVar7 = 5;
        pppuVar9 = local_110;
        goto LAB_0058455c;
      }
      FUN_00376acc(DAT_0095ffd8);
    }
    FUN_007caee8();
    uVar8 = FUN_0064255c();
    if ((uVar8 & 1) == 0) {
      if (((DAT_00972178 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972178), iVar6 != 0)) {
        FUN_0058a214();
        if (DAT_00972925 != '\0') {
          DAT_00972925 = '\0';
          DAT_00972920 = DAT_00972920 ^ 0x29;
          DAT_009728e8 = DAT_009728e8 ^ 0x1301a3a71d258b29;
          DAT_009728f0 = DAT_009728f0 ^ 0x1301a3a71d258b29;
          DAT_009728f8 = DAT_009728f8 ^ 0x1301a3a71d258b29;
          DAT_00972900 = DAT_00972900 ^ 0x1301a3a71d258b29;
          DAT_00972921 = DAT_00972921 ^ 0x8b;
          DAT_00972922 = DAT_00972922 ^ 0x25;
          DAT_00972908 = DAT_00972908 ^ 0x1301a3a71d258b29;
          DAT_00972910 = DAT_00972910 ^ 0x1301a3a71d258b29;
          DAT_00972918 = DAT_00972918 ^ 0x1301a3a71d258b29;
          DAT_00972923 = DAT_00972923 ^ 0x1d;
          DAT_00972924 = DAT_00972924 ^ 0xa7;
        }
        DAT_00972170 = &DAT_009728e8;
        FUN_00850a04(&DAT_00972178);
      }
      FUN_005a58f4(DAT_00972170,0);
    }
    thunk_FUN_007f4888();
    if (((DAT_00972190 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972190), iVar6 != 0)) {
      FUN_0058a50c();
      FUN_0058a6bc(&DAT_009725c4);
      DAT_00972188 = &DAT_009725c4;
      FUN_00850a04(&DAT_00972190);
    }
    FUN_005a5954(DAT_00972188,&DAT_00170e13);
                    /* try { // try from 00584d44 to 00684d4b has its CatchHandler @ 0058553c */
    if (((DAT_009721a8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009721a8), iVar6 != 0)) {
      FUN_0058a720();
      DAT_009721a0 = FUN_0058a7b0(&DAT_00971c44);
      FUN_00850a04(&DAT_009721a8);
    }
    uVar3 = DAT_009721a0;
    if ((DAT_009721c0 & 1) == 0) {
      iVar6 = FUN_008508d4(&DAT_009721c0);
      if (iVar6 != 0) {
        FUN_0058a810(uVar3);
        if (DAT_00971c37 != '\0') {
          DAT_00971c37 = '\0';
          DAT_00971c34 = DAT_00971c34 ^ 0xbd;
          DAT_00971c35 = DAT_00971c35 ^ 0x89;
          DAT_00971c36 = DAT_00971c36 ^ 0xd1;
        }
        DAT_009721b8 = &DAT_00971c34;
        FUN_00850a04(&DAT_009721c0);
      }
    }
    uVar8 = FUN_00802378(uVar3,&DAT_0093c75c,10,0x8c,DAT_009721b8,0x80);
    if ((uVar8 & 1) != 0) {
      local_160 = &PTR_FUN_00877be0;
      local_158 = (float)DAT_0093c75c;
      local_140 = &local_160;
      FUN_0040c0d4(&local_160);
      if (local_140 == &local_160) {
        lVar7 = 4;
        pppuVar9 = &local_160;
      }
      else {
        if (local_140 == (undefined ***)0x0) goto LAB_00584660;
        lVar7 = 5;
        pppuVar9 = local_140;
      }
      (*(code *)(*pppuVar9)[lVar7])();
    }
LAB_00584660:
    thunk_FUN_007f4888();
                    /* try { // try from 00584df4 to 00684dfb has its CatchHandler @ 00585554 */
    if (((DAT_009721d8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009721d8), iVar6 != 0)) {
      FUN_0058a890();
      FUN_0058aad4(&DAT_009727aa);
      DAT_009721d0 = &DAT_009727aa;
      FUN_00850a04(&DAT_009721d8);
    }
    FUN_005a5954(DAT_009721d0,&DAT_00172d75);
    if (((DAT_009721f0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009721f0), iVar6 != 0)) {
      FUN_0058ab14();
      DAT_009721e8 = FUN_0058ab90(&DAT_00972590);
      FUN_00850a04(&DAT_009721f0);
    }
    uVar3 = DAT_009721e8;
    if ((DAT_00972208 & 1) == 0) {
      iVar6 = FUN_008508d4(&DAT_00972208);
      if (iVar6 != 0) {
        FUN_0058ac14(uVar3);
                    /* try { // try from 00584e8c to 00684eb3 has its CatchHandler @ 00585544 */
        if (DAT_00971c3b != '\0') {
          DAT_00971c3b = '\0';
          DAT_00971c38 = DAT_00971c38 ^ 0xb9;
          DAT_00971c39 = DAT_00971c39 ^ 0x99;
          DAT_00971c3a = DAT_00971c3a ^ 1;
        }
        DAT_00972200 = &DAT_00971c38;
        FUN_00850a04(&DAT_00972208);
      }
    }
    uVar8 = FUN_00802378(uVar3,&DAT_0093c760,10,3000,DAT_00972200,0x80);
    if ((uVar8 & 1) != 0) {
      local_90 = &PTR_FUN_00877760;
      local_88 = (float)DAT_0093c760;
                    /* try { // try from 005846e8 to 006846f3 has its CatchHandler @ 005849e4 */
      local_70 = &local_90;
      FUN_0040c0d4(&local_90);
      if (local_70 == &local_90) {
        lVar7 = 4;
        pppuVar9 = &local_90;
      }
      else {
        if (local_70 == (undefined ***)0x0) goto LAB_00584724;
        lVar7 = 5;
        pppuVar9 = local_70;
      }
                    /* try { // try from 0058471c to 0068471f has its CatchHandler @ 005849d4 */
      (*(code *)(*pppuVar9)[lVar7])();
    }
LAB_00584724:
    thunk_FUN_007f2878();
  }
                    /* try { // try from 0058492c to 00684a0f has its CatchHandler @ 00584484 */
  if (((DAT_00972238 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972238), iVar6 != 0)) {
    FUN_0058aef4();
    FUN_0058b0ac(&DAT_009725f3);
                    /* catch() { ... } // from try @ 005848e4 with catch @ 00584944 */
    DAT_00972230 = &DAT_009725f3;
    FUN_00850a04(&DAT_00972238);
  }
  FUN_005a5954(DAT_00972230,&DAT_0017507f);
                    /* try { // try from 00584754 to 00684757 has its CatchHandler @ 005849c4 */
                    /* catch() { ... } // from try @ 005848ac with catch @ 00584954 */
  if (((DAT_00972250 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972250), iVar6 != 0)) {
    FUN_0058b118();
                    /* catch() { ... } // from try @ 0058487c with catch @ 00584964 */
    DAT_00972248 = FUN_0058b1a8(&DAT_00972510);
                    /* catch() { ... } // from try @ 0058491c with catch @ 00584974 */
    FUN_00850a04(&DAT_00972250);
                    /* catch() { ... } // from try @ 00584844 with catch @ 00584984 */
  }
  uVar3 = DAT_00972248;
  uVar12 = FUN_007cdd48();
  uVar13 = FUN_007cddf4();
  local_100 = (undefined **)CONCAT44(uVar13,uVar12);
  uVar8 = FUN_004ff57c(uVar3,&DAT_00971c24,&local_100,1);
                    /* try { // try from 0058478c to 0068478f has its CatchHandler @ 005849b4 */
  if ((uVar8 & 1) != 0) {
    local_190 = &PTR_FUN_00877c60;
    local_188 = DAT_00971c24;
    local_170 = &local_190;
    FUN_0040c0d4(&local_190);
    if (local_170 == &local_190) {
      lVar7 = 4;
      pppuVar9 = &local_190;
    }
    else {
      if (local_170 == (undefined ***)0x0) goto LAB_005847e4;
                    /* try { // try from 005847c8 to 006847d3 has its CatchHandler @ 005849a4 */
      lVar7 = 5;
      pppuVar9 = local_170;
    }
    (*(code *)(*pppuVar9)[lVar7])();
  }
LAB_005847e4:
                    /* catch() { ... } // from try @ 00584804 with catch @ 00584994 */
  if (((DAT_00972268 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972268), iVar6 != 0)) {
    FUN_0058b1fc();
                    /* catch() { ... } // from try @ 005847c8 with catch @ 005849a4 */
    DAT_00972260 = FUN_0058b28c(&DAT_00972520);
                    /* catch() { ... } // from try @ 0058478c with catch @ 005849b4 */
    FUN_00850a04(&DAT_00972268);
  }
  uVar8 = FUN_005a5484(DAT_00972260);
  if ((uVar8 & 1) != 0) {
                    /* try { // try from 00584804 to 0068480f has its CatchHandler @ 00584994 */
    thunk_FUN_007f4888();
    if (((DAT_00972280 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00972280), iVar6 != 0)) {
      FUN_0058b2e0();
      FUN_0058b4dc(&DAT_009726d6);
      DAT_00972278 = &DAT_009726d6;
      FUN_00850a04(&DAT_00972280);
    }
    puVar4 = DAT_00972278;
    FUN_005a543c();
    uVar8 = FUN_0055e638(puVar4,0,0,&DAT_001735ee);
    if ((uVar8 & 1) != 0) {
                    /* try { // try from 00584844 to 0068484f has its CatchHandler @ 00584984 */
      local_100 = &PTR_FUN_008777e0;
      DAT_00943ef4 = 0;
      local_e0 = &local_100;
      FUN_0040c0d4(&local_100);
      if (local_e0 == &local_100) {
        lVar7 = 4;
        plVar10 = &local_100;
      }
      else {
        if (local_e0 == (long *)0x0) goto LAB_00584894;
        lVar7 = 5;
        plVar10 = local_e0;
                    /* try { // try from 0058487c to 0068487f has its CatchHandler @ 00584964 */
      }
      (**(code **)(*plVar10 + lVar7 * 8))();
    }
LAB_00584894:
    thunk_FUN_007f2878();
  }
                    /* catch() { ... } // from try @ 00584754 with catch @ 005849c4 */
  if (((DAT_009722c8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009722c8), iVar6 != 0)) {
    FUN_0058b8c4();
                    /* catch() { ... } // from try @ 0058471c with catch @ 005849d4 */
    if (DAT_00972bf2 != '\0') {
                    /* catch() { ... } // from try @ 005846e8 with catch @ 005849e4 */
      _DAT_00972b70 = _DAT_00972b70 ^ 0x7763c5254b4911cf;
      uRam0000000000972b78 = uRam0000000000972b78 ^ 0x7763c5254b4911cf;
      _DAT_00972b80 = _DAT_00972b80 ^ 0x7763c5254b4911cf;
      uRam0000000000972b88 = uRam0000000000972b88 ^ 0x7763c5254b4911cf;
                    /* try { // try from 00584a10 to 00684bc7 has its CatchHandler @ 00584a10
                       catch() { ... } // from try @ 00584a10 with catch @ 00584a10
                       catch() { ... } // from try @ 00584bd8 with catch @ 00584a10
                       catch() { ... } // from try @ 00584cb4 with catch @ 00584a10
                       catch() { ... } // from try @ 00585000 with catch @ 00584a10
                       catch() { ... } // from try @ 00585438 with catch @ 00584a10 */
      _DAT_00972bb0 = _DAT_00972bb0 ^ 0x7763c5254b4911cf;
      uRam0000000000972bb8 = uRam0000000000972bb8 ^ 0x7763c5254b4911cf;
      DAT_00972bf2 = '\0';
      _DAT_00972bc0 = _DAT_00972bc0 ^ 0x7763c5254b4911cf;
      uRam0000000000972bc8 = uRam0000000000972bc8 ^ 0x7763c5254b4911cf;
      DAT_00972bf0 = DAT_00972bf0 ^ 0xcf;
      DAT_00972bf1 = DAT_00972bf1 ^ 0x11;
      _DAT_00972b90 = _DAT_00972b90 ^ 0x7763c5254b4911cf;
      uRam0000000000972b98 = uRam0000000000972b98 ^ 0x7763c5254b4911cf;
      _DAT_00972ba0 = _DAT_00972ba0 ^ 0x7763c5254b4911cf;
      uRam0000000000972ba8 = uRam0000000000972ba8 ^ 0x7763c5254b4911cf;
      _DAT_00972bd0 = _DAT_00972bd0 ^ 0x7763c5254b4911cf;
      uRam0000000000972bd8 = uRam0000000000972bd8 ^ 0x7763c5254b4911cf;
      _DAT_00972be0 = _DAT_00972be0 ^ 0x7763c5254b4911cf;
      uRam0000000000972be8 = uRam0000000000972be8 ^ 0x7763c5254b4911cf;
    }
    DAT_009722c0 = &DAT_00972b70;
    FUN_00850a04(&DAT_009722c8);
  }
                    /* try { // try from 005848ac to 006848af has its CatchHandler @ 00584954 */
  FUN_005a58f4(DAT_009722c0,0);
LAB_005848b8:
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 005848e4 to 006848e7 has its CatchHandler @ 00584944 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00485220 | FUN_00585220 */

void FUN_00585220(void)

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
                    /* try { // try from 00585250 to 00685253 has its CatchHandler @ 00585514 */
  uStack_58 = 0xfc3d45ef34519f75;
  local_60 = 0xfd3d45ef3f51b175;
  uStack_48 = 0x5901fe27;
  uStack_50 = 0x986c2c8f593cff85;
  uStack_3c = 0x89afa474c93c4eef;
  local_44 = 0x99582d81;
  uStack_40 = 0x31510f1f;
  if (((DAT_00971c70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971c70), iVar2 != 0)) {
    FUN_00585300(&DAT_009727d8,&local_60);
    __cxa_atexit(FUN_00585470,&DAT_009727d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971c70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00585288 to 0068528b has its CatchHandler @ 00585504 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00485300 | FUN_00585300 */

void FUN_00585300(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0058531c to 0068531f has its CatchHandler @ 00585544 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 00585330 to 00685337 has its CatchHandler @ 005854f4 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00585370 to 00685373 has its CatchHandler @ 005854e4 */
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
                    /* try { // try from 00585434 to 00685437 has its CatchHandler @ 005854d4 */
                    /* try { // try from 00585438 to 00685583 has its CatchHandler @ 00584a10 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  return;
}


/* ELF VA 0x00485470 | FUN_00585470 */

void FUN_00585470(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00485484 | FUN_00585484 */

void FUN_00585484(void)

{
  int iVar1;
  
  if (((DAT_00971c90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971c90), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00585434 with catch @ 005854d4 */
                    /* catch() { ... } // from try @ 00585370 with catch @ 005854e4 */
    DAT_00971c88 = 0x19fffe00f0f5c57;
    __cxa_atexit(FUN_0039a10c,&DAT_00971c88,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00585330 with catch @ 005854f4 */
    FUN_00850a04(&DAT_00971c90);
    return;
  }
  return;
}


/* ELF VA 0x00485504 | FUN_00585504 */

void FUN_00585504(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00585250 with catch @ 00585514 */
                    /* catch() { ... } // from try @ 00584ff8 with catch @ 00585538 */
                    /* catch() { ... } // from try @ 00584d44 with catch @ 0058553c */
                    /* catch() { ... } // from try @ 00584c84 with catch @ 00585540 */
  if (((DAT_00971cb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971cb0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00584e8c with catch @ 00585544
                       catch() { ... } // from try @ 005851a8 with catch @ 00585544
                       catch() { ... } // from try @ 0058531c with catch @ 00585544 */
                    /* catch() { ... } // from try @ 00584df4 with catch @ 00585554 */
                    /* catch() { ... } // from try @ 00584bc8 with catch @ 00585558
                       catch() { ... } // from try @ 00584c08 with catch @ 00585558
                       catch() { ... } // from try @ 00584ca4 with catch @ 00585558 */
    DAT_00971ca8 = 0x169753a55894a03;
    __cxa_atexit(FUN_005855e0,&DAT_00971ca8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971cb0);
    return;
  }
                    /* catch() { ... } // from try @ 00585210 with catch @ 00585524 */
  return;
}


/* ELF VA 0x00485584 | FUN_00585584 */

void FUN_00585584(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xf7;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x69;
    *param_1 = *param_1 ^ 0xeb59dbd3;
  }
  return;
}


/* ELF VA 0x004855e0 | FUN_005855e0 */

void FUN_005855e0(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004855f0 | FUN_005855f0 */

void FUN_005855f0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined4 local_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xd91d6eacf9416e41;
  local_50 = 0xb9ed59adf3414941;
  uStack_38 = 0xec64acf8415540;
  uStack_40 = 0xb7ed65acf241f329;
  local_31 = 0x91584088;
  if (((DAT_00971cc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971cc8), iVar2 != 0)) {
    FUN_005856d4(&DAT_0097273a,&local_50);
    __cxa_atexit(FUN_005857fc,&DAT_0097273a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971cc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004856d4 | FUN_005856d4 */

void FUN_005856d4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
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
  return;
}


/* ELF VA 0x004857fc | FUN_005857fc */

void FUN_005857fc(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00485810 | FUN_00585810 */

void FUN_00585810(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xd3;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x91;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x91;
    param_1[1] = param_1[1] ^ 0x93de57d4d91d391;
    *param_1 = *param_1 ^ 0x93de57d4d91d391;
    param_1[3] = param_1[3] ^ 0x93de57d4d91d391;
    param_1[2] = param_1[2] ^ 0x93de57d4d91d391;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
  }
  return;
}


/* ELF VA 0x00485868 | FUN_00585868 */

void FUN_00585868(void)

{
  int iVar1;
  
  if (((DAT_00971ce0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971ce0), iVar1 != 0)) {
    DAT_00972480 = 0x74bf1cda30d58e82;
    DAT_00972488 = 0x1a1958c;
    __cxa_atexit(FUN_00585940,&DAT_00972480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971ce0);
    return;
  }
  return;
}


/* ELF VA 0x004858f0 | FUN_005858f0 */

void FUN_005858f0(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00585984 with catch @ 005858f4 */
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xfb;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xa1;
    *param_1 = *param_1 ^ 0x1dcb7db75fa1fbe3;
  }
  return;
}


/* ELF VA 0x00485940 | FUN_00585940 */

void FUN_00585940(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00485950 | FUN_00585950 */

void FUN_00585950(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00585974 to 00685983 has its CatchHandler @ 005859a8 */
  uStack_48 = 0x8768bf1bbd6480a7;
  local_50 = 0xbf69831a8f65afa7;
  uStack_38 = 0xbe1b8d6585a7;
  uStack_40 = 0x2999801abc648aa7;
                    /* try { // try from 00585984 to 006859d3 has its CatchHandler @ 005858f4 */
  local_32 = 0x8368;
  uStack_30 = 0x1e28d65b8a6;
  if (((DAT_00971cf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971cf8), iVar2 != 0)) {
    FUN_00585a30(&DAT_00972783,&local_50);
    __cxa_atexit(FUN_00585b70,&DAT_00972783,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971cf8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00585974 with catch @ 005859a8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00485a30 | FUN_00585a30 */

void FUN_00585a30(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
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
                    /* catch() { ... } // from try @ 00585bcc with catch @ 00585b3c */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x00485b70 | FUN_00585b70 */

void FUN_00585b70(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00485b84 | FUN_00585b84 */

void FUN_00585b84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
                    /* try { // try from 00585bbc to 00685bcb has its CatchHandler @ 00585bf0 */
                    /* try { // try from 00585bcc to 00685c1b has its CatchHandler @ 00585b3c */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xcb;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 1;
    param_1[1] = param_1[1] ^ 0x1b901cb3db53f77;
    *param_1 = *param_1 ^ 0x1b901cb3db53f77;
    param_1[3] = param_1[3] ^ 0x1b901cb3db53f77;
    param_1[2] = param_1[2] ^ 0x1b901cb3db53f77;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x3db53f77;
  }
  return;
}


/* ELF VA 0x00485be8 | FUN_00585be8 */

void FUN_00585be8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* catch() { ... } // from try @ 00585bbc with catch @ 00585bf0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xe05b4175356def6e;
  local_50 = 0xeb5b7974316df76f;
  uStack_38 = 0x550028115f00bd0f;
  uStack_40 = 0x8537291b5f07bd9f;
  if (((DAT_00971d10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971d10), iVar2 != 0)) {
    FUN_00585cc0(&DAT_009726f6,&local_50);
    __cxa_atexit(FUN_00585dd0,&DAT_009726f6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971d10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00485cc0 | FUN_00585cc0 */

void FUN_00585cc0(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00585dc8 with catch @ 00585d38 */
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
                    /* try { // try from 00585db8 to 00685dc7 has its CatchHandler @ 00585dec */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 00585dc8 to 00685e17 has its CatchHandler @ 00585d38 */
  param_1[0x1f] = param_2[0x1f];
  return;
}


/* ELF VA 0x00485dd0 | FUN_00585dd0 */

void FUN_00585dd0(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00485de0 | FUN_00585de0 */

void FUN_00585de0(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
                    /* catch() { ... } // from try @ 00585db8 with catch @ 00585dec */
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x558bf9a58fbd6dbf;
    *param_1 = *param_1 ^ 0x558bf9a58fbd6dbf;
    param_1[3] = param_1[3] ^ 0x558bf9a58fbd6dbf;
    param_1[2] = param_1[2] ^ 0x558bf9a58fbd6dbf;
  }
  return;
}


/* ELF VA 0x00485e0c | FUN_00585e0c */

void FUN_00585e0c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x20174757;
  local_50 = 0xdb3e9d01e682f537;
  uStack_3c = 0x6de6b767da369d93;
  uStack_44 = 0xdb029c0c;
  uStack_40 = 0xbdd3b652;
  if (((DAT_00971d28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971d28), iVar2 != 0)) {
    FUN_00585eec(&DAT_0097263f,&local_50);
    __cxa_atexit(FUN_00585fdc,&DAT_0097263f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971d28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00485eec | FUN_00585eec */

void FUN_00585eec(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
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
                    /* catch() { ... } // from try @ 00586020 with catch @ 00585f8c */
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
  return;
}


/* ELF VA 0x00485fdc | FUN_00585fdc */

void FUN_00585fdc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00485ff0 | FUN_00585ff0 */

void FUN_00585ff0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
                    /* try { // try from 00586010 to 0068601f has its CatchHandler @ 00586044 */
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
                    /* try { // try from 00586020 to 0068606f has its CatchHandler @ 00585f8c */
    param_1[1] = param_1[1] ^ 0xb834d216d5367e7;
    *param_1 = *param_1 ^ 0xb834d216d5367e7;
    param_1[2] = param_1[2] ^ 0xb834d216d5367e7;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x6d5367e7;
  }
                    /* catch() { ... } // from try @ 00586010 with catch @ 00586044 */
  return;
}


/* ELF VA 0x00486048 | FUN_00586048 */

void FUN_00586048(void)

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
  uStack_48 = 0xb553fff1ec824757;
  local_50 = 0xdb3e9d01e682f537;
  uStack_38 = 0xda369d93bdd3b652;
  uStack_40 = 0xdb029c01d183f636;
  local_30 = 0x6de6b767;
  if (((DAT_00971d40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971d40), iVar2 != 0)) {
    FUN_0058612c(&DAT_0097275e,&local_50);
    __cxa_atexit(FUN_0058625c,&DAT_0097275e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971d40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048612c | FUN_0058612c */

void FUN_0058612c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00586204 with catch @ 00586174 */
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
                    /* try { // try from 005861f4 to 00686203 has its CatchHandler @ 00586228 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00586204 to 00686253 has its CatchHandler @ 00586174 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 005861f4 with catch @ 00586228 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  return;
}


/* ELF VA 0x0048625c | FUN_0058625c */

void FUN_0058625c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00486270 | FUN_00586270 */

void FUN_00586270(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xb834d216d5367e7;
    *param_1 = *param_1 ^ 0xb834d216d5367e7;
    param_1[3] = param_1[3] ^ 0xb834d216d5367e7;
    param_1[2] = param_1[2] ^ 0xb834d216d5367e7;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x6d5367e7;
  }
  return;
}


/* ELF VA 0x004862b8 | FUN_005862b8 */

void FUN_005862b8(void)

{
  int iVar1;
  
  if (((DAT_00971d58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971d58), iVar1 != 0)) {
    DAT_00972490 = 0xdc908c0a0acaeadb;
    DAT_00972498 = 0x1e7e9d0;
    __cxa_atexit(FUN_0058638c,&DAT_00972490,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005863c4 with catch @ 00586334 */
    FUN_00850a04(&DAT_00971d58);
    return;
  }
  return;
}


/* ELF VA 0x00486340 | FUN_00586340 */

void FUN_00586340(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbf;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x87;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xe7;
    *param_1 = *param_1 ^ 0xb5e3ff6f79e787bf;
  }
  return;
}


/* ELF VA 0x0048638c | FUN_0058638c */

void FUN_0058638c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048639c | FUN_0058639c */

void FUN_0058639c(void)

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
                    /* try { // try from 005863b4 to 006863c3 has its CatchHandler @ 005863e8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x327f9b5bd5;
                    /* try { // try from 005863c4 to 00686413 has its CatchHandler @ 00586334 */
  local_50 = 0x6f105e5f116b71d5;
  uStack_3b = 0x8f86d58a6a87ac83;
  uStack_43 = 0xcd7137;
  uStack_40 = 0xa0879bae41;
  if (((DAT_00971d70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971d70), iVar2 != 0)) {
    FUN_0058647c(&DAT_0097265c,&local_50);
    __cxa_atexit(FUN_00586574,&DAT_0097265c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971d70);
  }
                    /* catch() { ... } // from try @ 005863b4 with catch @ 005863e8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048647c | FUN_0058647c */

void FUN_0058647c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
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
                    /* catch() { ... } // from try @ 005865dc with catch @ 0058654c */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x00486574 | FUN_00586574 */

void FUN_00586574(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00486588 | FUN_00586588 */

void FUN_00586588(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
                    /* try { // try from 005865cc to 006865db has its CatchHandler @ 00586600 */
    param_1[1] = param_1[1] ^ 0xedc1e78fafbbe305;
    *param_1 = *param_1 ^ 0xedc1e78fafbbe305;
                    /* try { // try from 005865dc to 0068662b has its CatchHandler @ 0058654c */
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x8f;
    param_1[2] = param_1[2] ^ 0xedc1e78fafbbe305;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xafbbe305;
  }
  return;
}


/* ELF VA 0x004865ec | FUN_005865ec */

void FUN_005865ec(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005865cc with catch @ 00586600 */
  if (((DAT_00971d88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971d88), iVar1 != 0)) {
    DAT_009723a8 = 1;
    DAT_009723a0 = 0xd3db64695b61518;
    __cxa_atexit(FUN_0035b580,&DAT_009723a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971d88);
    return;
  }
  return;
}


/* ELF VA 0x00486670 | FUN_00586670 */

void FUN_00586670(void)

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
  uStack_48 = 0x10f722923c;
  local_50 = 0xcedbdf10c023833d;
  uStack_3b = 0xc15c87789516663b;
  uStack_43 = 0xf2dad3;
  uStack_40 = 0xee5dd39e3c;
  if (((DAT_00971da0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971da0), iVar2 != 0)) {
    FUN_00586750(&DAT_0097267a,&local_50);
    __cxa_atexit(FUN_00586848,&DAT_0097267a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971da0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00486750 | FUN_00586750 */

void FUN_00586750(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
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
                    /* catch() { ... } // from try @ 00586880 with catch @ 005867e8 */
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


/* ELF VA 0x00486848 | FUN_00586848 */

void FUN_00586848(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0048685c | FUN_0058685c */

void FUN_0058685c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
                    /* try { // try from 00586870 to 0068687f has its CatchHandler @ 005868a4 */
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
                    /* try { // try from 00586880 to 006868cf has its CatchHandler @ 005867e8 */
                    /* catch() { ... } // from try @ 00586870 with catch @ 005868a4 */
    param_1[1] = param_1[1] ^ 0x730b5fc175f311ed;
    *param_1 = *param_1 ^ 0x730b5fc175f311ed;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xc1;
    param_1[2] = param_1[2] ^ 0x730b5fc175f311ed;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x75f311ed;
  }
  return;
}


/* ELF VA 0x004868c0 | FUN_005868c0 */

void FUN_005868c0(void)

{
  int iVar1;
  
  if (((DAT_00971db8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971db8), iVar1 != 0)) {
    DAT_009723b8 = 1;
    DAT_009723b0 = 0x2b4398f38628afd6;
    __cxa_atexit(FUN_0058696c,&DAT_009723b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971db8);
    return;
  }
  return;
}


/* ELF VA 0x00486944 | FUN_00586944 */

void FUN_00586944(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x2b37f18be345cbf9;
  }
  return;
}


/* ELF VA 0x0048696c | FUN_0058696c */

void FUN_0058696c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00486978 | FUN_00586978 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00586978(void)

{
  int iVar1;
  
  if (((DAT_00971dd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971dd0), iVar1 != 0)) {
    DAT_00972b50._0_2_ = 0x7652;
    DAT_00972b48 = 0xc17ec067c9414253;
    DAT_00972b30 = 0x3148c167c9df273e;
    DAT_00972b28 = 0x3174c06bc9414753;
    DAT_00972b40 = 0x6124a405abb17752;
    DAT_00972b38 = 0x5425900439dd273d;
    DAT_00972b62 = 1;
    ram0x00972b5a = 0xf7adaab350f5acb1;
    DAT_00972b50._2_6_ = 0x5925af059bb0;
    DAT_00972b58._0_2_ = 0x7552;
    DAT_00972af0 = 0x5b25ac059ab07352;
    DAT_00972ae8 = 0xc1b855f5a9b16a53;
    DAT_00972b00 = 0x3048c156c8d12738;
    DAT_00972af8 = 0x31d5a905a1b17152;
    DAT_00972b10 = 0x51259104aab14953;
    DAT_00972b08 = 0xc145c155c8d42704;
    DAT_00972b20 = 0x7c2531fb92b04a53;
    DAT_00972b18 = 0x54259604a1b14a53;
    __cxa_atexit(FUN_00586a20,&DAT_00972ae8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971dd0);
    return;
  }
  return;
}


/* ELF VA 0x00486a20 | FUN_00586a20 */

void FUN_00586a20(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x72) = 0;
  *(undefined8 *)((long)param_1 + 0x6a) = 0;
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
  return;
}


/* ELF VA 0x00486a40 | FUN_00586a40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00586a40(void)

{
  int iVar1;
  
  if (((DAT_00971de8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971de8), iVar1 != 0)) {
    DAT_00972c83 = 1;
                    /* catch() { ... } // from try @ 00586ba4 with catch @ 00586ab0 */
    uRam0000000000972c48 = 0xcef64aa231915c43;
    _DAT_00972c40 = 0xc5f6e9f15aff39b3;
    uRam0000000000972c58 = 0x969a19533b915443;
    _DAT_00972c50 = 0x671d77a338915c43;
    uRam0000000000972c68 = 0x97a518f25aff39b3;
    _DAT_00972c60 = 0xccf67ba3abfd3902;
    uRam0000000000972c78 = 0x66e9ff5ac03826;
    DAT_00972c7f = 0x41c7d801;
    _DAT_00972c70 = 0x97a518c65bfc3923;
    uRam0000000000972c08 = 0xf7f74ea205905243;
    _DAT_00972c00 = 0xfdf77da335917643;
    uRam0000000000972c18 = 0x969219f25a6ca4d7;
    _DAT_00972c10 = 0x679d195309905c43;
    uRam0000000000972c28 = 0x679219ce5b61c510;
    _DAT_00972c20 = 0x96a718c65bf33913;
    uRam0000000000972c38 = 0xc8f679a30c906742;
    _DAT_00972c30 = 0xfcf773a309905743;
    __cxa_atexit(FUN_00586ae4,&DAT_00972c00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971de8);
    return;
  }
  return;
}


/* ELF VA 0x00486ae4 | FUN_00586ae4 */

void FUN_00586ae4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x7f) = 0;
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


/* ELF VA 0x00486b04 | FUN_00586b04 */

void FUN_00586b04(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x71ebefaed972c52d;
  local_50 = 0x81edefa9d9e751d0;
  uStack_38 = 0xe483b7c48216a749;
  uStack_40 = 0x71ebef3539f721b1;
  local_30 = 0x15b0;
  if (((DAT_00971e00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971e00), iVar2 != 0)) {
    FUN_00586be4(&DAT_00972717,&local_50);
                    /* try { // try from 00586b94 to 00686ba3 has its CatchHandler @ 00586bbc */
                    /* try { // try from 00586ba4 to 00686beb has its CatchHandler @ 00586ab0 */
    __cxa_atexit(FUN_00586d04,&DAT_00972717,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971e00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00586b5c to 00686b6b has its CatchHandler @ 00586bd4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00486be4 | FUN_00586be4 */

void FUN_00586be4(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 00586c74 with catch @ 00586bec */
  param_1[0x22] = 1;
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
                    /* try { // try from 00586c64 to 00686c73 has its CatchHandler @ 00586c98 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00586c74 to 00686cc3 has its CatchHandler @ 00586bec */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 00586c64 with catch @ 00586c98 */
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
  return;
}


/* ELF VA 0x00486d04 | FUN_00586d04 */

void FUN_00586d04(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00486d18 | FUN_00586d18 */

void FUN_00586d18(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x99;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x15;
    param_1[1] = param_1[1] ^ 0x51533f1509c71599;
    *param_1 = *param_1 ^ 0x51533f1509c71599;
    param_1[3] = param_1[3] ^ 0x51533f1509c71599;
    param_1[2] = param_1[2] ^ 0x51533f1509c71599;
  }
  return;
}


/* ELF VA 0x00486d60 | FUN_00586d60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00586d60(void)

{
  int iVar1;
  
  if (((DAT_00971e18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971e18), iVar1 != 0)) {
    uRam0000000000972578 = 0x175dd68812c5478;
    _DAT_00972570 = 0x9714d27980301a76;
    __cxa_atexit(FUN_00586e50,&DAT_00972570,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971e18);
    return;
  }
                    /* catch() { ... } // from try @ 00586e18 with catch @ 00586d88 */
  return;
}


/* ELF VA 0x00486ddc | FUN_00586ddc */

void FUN_00586ddc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* try { // try from 00586e08 to 00686e17 has its CatchHandler @ 00586e3c */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* try { // try from 00586e18 to 00686e67 has its CatchHandler @ 00586d88 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xb1;
                    /* catch() { ... } // from try @ 00586e08 with catch @ 00586e3c */
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x75;
    *param_1 = *param_1 ^ 0xe575b10de5433955;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe5433955;
  }
  return;
}


/* ELF VA 0x00486e50 | FUN_00586e50 */

void FUN_00586e50(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00486e60 | FUN_00586e60 */

void FUN_00586e60(void)

{
  int iVar1;
  
  if (((DAT_00971e38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971e38), iVar1 != 0)) {
    DAT_00971e30 = 0x1a511126647eee6;
    __cxa_atexit(FUN_00586f40,&DAT_00971e30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971e38);
    return;
  }
  return;
}


/* ELF VA 0x00486ee0 | FUN_00586ee0 */

void FUN_00586ee0(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x73;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 99;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xa5;
    *param_1 = *param_1 ^ 0x5338b95;
  }
  return;
}


/* ELF VA 0x00486f40 | FUN_00586f40 */

void FUN_00586f40(undefined4 *param_1)

{
                    /* catch() { ... } // from try @ 00586fd8 with catch @ 00586f44 */
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00486f50 | FUN_00586f50 */

void FUN_00586f50(void)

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
  uStack_58 = 0x81bce789bca7c4d3;
  local_60 = 0xbfbde78981a6eed3;
  uStack_48 = 0xb4a7cfd3;
  uStack_50 = 0xbfbd7fe3d157fdd2;
  uStack_3c = 0x1c2a1bed3d58fd1;
  local_44 = 0xd34de689;
  uStack_40 = 0xd0c7a1bf;
                    /* try { // try from 00586fc8 to 00686fd7 has its CatchHandler @ 00586ffc */
  if (((DAT_00971e50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971e50), iVar2 != 0)) {
                    /* try { // try from 00586fd8 to 00687027 has its CatchHandler @ 00586f44 */
    FUN_00587030(&DAT_00972808,&local_60);
    __cxa_atexit(FUN_005871a0,&DAT_00972808,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00586fc8 with catch @ 00586ffc */
    FUN_00850a04(&DAT_00971e50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00487030 | FUN_00587030 */

void FUN_00587030(undefined1 *param_1,undefined1 *param_2)

{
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
                    /* catch() { ... } // from try @ 005871c4 with catch @ 0058712c */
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


/* ELF VA 0x004871a0 | FUN_005871a0 */

void FUN_005871a0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004871b4 | FUN_005871b4 */

void FUN_005871b4(void)

{
  int iVar1;
  
                    /* try { // try from 005871c4 to 00687213 has its CatchHandler @ 0058712c */
                    /* catch() { ... } // from try @ 005871b4 with catch @ 005871e8 */
  if (((DAT_00971e68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971e68), iVar1 != 0)) {
    DAT_009724a0 = 0x2ba96cac85fa8c70;
    DAT_009724a8 = 0x19f9b7a;
    __cxa_atexit(FUN_0058728c,&DAT_009724a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971e68);
    return;
  }
  return;
}


/* ELF VA 0x0048723c | FUN_0058723c */

void FUN_0058723c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5f;
    *(byte *)((long)param_1 + 9) = ~*(byte *)((long)param_1 + 9);
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x9f;
    *param_1 = *param_1 ^ 0xbdb0dcff19fff5f;
  }
  return;
}


/* ELF VA 0x0048728c | FUN_0058728c */

void FUN_0058728c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048729c | FUN_0058729c */

void FUN_0058729c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x6ecab74442fa530a;
  local_50 = 0x6fd1b7e7bdfd5302;
  uStack_38 = 0xf6b6e7219da392;
  uStack_40 = 0x9ff3b67743cf5233;
  local_31 = 0x6f;
  uStack_30 = 0x71497243cf520f;
  uStack_68 = 0x6f51d717279d3e6f;
  local_70 = 0xfa1db172d9d196f;
  uStack_58 = 0x6fc4b77c43ff530f;
  uStack_60 = 0x6ff1b67843cf5201;
  if (((DAT_00971e80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971e80), iVar2 != 0)) {
    FUN_00587384(&DAT_00972930,&local_70);
    __cxa_atexit(FUN_005875cc,&DAT_00972930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971e80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00487384 | FUN_00587384 */

void FUN_00587384(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x47] = 1;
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
                    /* catch() { ... } // from try @ 005874b4 with catch @ 0058741c */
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
                    /* try { // try from 005874a4 to 006874b3 has its CatchHandler @ 005874d8 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 005874b4 to 00687503 has its CatchHandler @ 0058741c */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 005874a4 with catch @ 005874d8 */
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
  return;
}


/* ELF VA 0x004875cc | FUN_005875cc */

void FUN_005875cc(undefined8 *param_1)

{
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


/* ELF VA 0x004875e4 | FUN_005875e4 */

void FUN_005875e4(void)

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
  uStack_58 = 0x21990d2c2f12c06c;
  local_60 = 0x4c69012c1813d16d;
  uStack_48 = 0x7e7c7e9309;
  uStack_50 = 0x210751787c429205;
  uStack_3b = 0xfd2112f86d446935;
  local_43 = 0xd13750;
  uStack_40 = 0x2d1313ff6d;
  if (((DAT_00971e98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971e98), iVar2 != 0)) {
    FUN_005876c4(&DAT_00972838,&local_60);
    __cxa_atexit(FUN_0058783c,&DAT_00972838,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971e98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004876c4 | FUN_005876c4 */

void FUN_005876c4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0058773c to 0068774b has its CatchHandler @ 00587770 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0058774c to 0068779b has its CatchHandler @ 005876bc */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 0058773c with catch @ 00587770 */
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
  return;
}


/* ELF VA 0x0048783c | FUN_0058783c */

void FUN_0058783c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00487850 | FUN_00587850 */

void FUN_00587850(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x2052d7d064342bb4;
  local_50 = 0x2149d7739b332bbc;
  uStack_38 = 0x6ed6730753db2c;
  uStack_40 = 0xd16bd6e365012a8d;
  local_31 = 0x21;
  uStack_30 = 0xe929e665012ab1;
  uStack_68 = 0x21c9b783015346d1;
  local_70 = 0x4139bb830b5361d1;
  uStack_58 = 0x215cd7e865312bb1;
  uStack_60 = 0x2169d6ec65012abf;
  if (((DAT_00971eb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971eb0), iVar2 != 0)) {
    FUN_00587938(&DAT_00972980,&local_70);
    __cxa_atexit(FUN_00587b80,&DAT_00972980,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971eb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00487938 | FUN_00587938 */

void FUN_00587938(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 00587ae0 with catch @ 0058793c */
  param_1[0x47] = 1;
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
                    /* try { // try from 00587a44 to 00687a4b has its CatchHandler @ 00587b0c */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 00587a78 to 00687a83 has its CatchHandler @ 00587b2c */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 00587aa8 to 00687ab3 has its CatchHandler @ 00587b1c */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 00587ad8 to 00687adf has its CatchHandler @ 00587afc */
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 00587ae0 to 00687b63 has its CatchHandler @ 0058793c */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 00587ad8 with catch @ 00587afc */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 00587a44 with catch @ 00587b0c */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* catch() { ... } // from try @ 00587aa8 with catch @ 00587b1c */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 00587a78 with catch @ 00587b2c */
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
  return;
}


/* ELF VA 0x00487b80 | FUN_00587b80 */

void FUN_00587b80(undefined8 *param_1)

{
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


/* ELF VA 0x00487b98 | FUN_00587b98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00587b98(void)

{
  int iVar1;
  
  if (((DAT_00971ec8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971ec8), iVar1 != 0)) {
                    /* try { // try from 00587bf4 to 00687d8f has its CatchHandler @ 00587bf4
                       catch() { ... } // from try @ 00587bf4 with catch @ 00587bf4
                       catch() { ... } // from try @ 00588050 with catch @ 00587bf4
                       catch() { ... } // from try @ 005880f8 with catch @ 00587bf4
                       catch() { ... } // from try @ 0058821c with catch @ 00587bf4
                       catch() { ... } // from try @ 005882f0 with catch @ 00587bf4 */
    DAT_00972d26 = 1;
    uRam0000000000972cf8 = 0x250cdc046245f1ef;
    _DAT_00972cf0 = 0x2b0cd6046145c0ee;
    uRam0000000000972d08 = 0x270ce7055044e0ef;
    _DAT_00972d00 = 0x8bf3dc045e44c3ee;
    uRam0000000000972d18 = 0xdb046f45fdef;
    _DAT_00972d10 = 0x8b6f83f56a45c3ee;
    DAT_00972d1e._0_2_ = 0x130d;
    DAT_00972d1e._2_6_ = 0x53fb5c44fcef;
    uRam0000000000972cb8 = 0x190dd504ffb9c1ee;
    _DAT_00972cb0 = 0x1e0def056145fcef;
    uRam0000000000972cc8 = 0x2e0cee056745c0ee;
    _DAT_00972cc0 = 0x8b6583f55d44f4ef;
    uRam0000000000972cd8 = 0x130dd5046f45f6ef;
    _DAT_00972cd0 = 0x130dee056145c1ee;
    uRam0000000000972ce8 = 0x8b5682680f2d91b7;
    _DAT_00972ce0 = 0x7a6d83690fb5ceee;
    uRam0000000000972c98 = 0x7b6383570eb5ffef;
    _DAT_00972c90 = 0x160de7056745d3ef;
    uRam0000000000972ca8 = 0x8be7ef056f45f3ef;
    _DAT_00972ca0 = 0x8b63836f0f199084;
    __cxa_atexit(FUN_00587c40,&DAT_00972c90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971ec8);
    return;
  }
  return;
}


/* ELF VA 0x00487c40 | FUN_00587c40 */

void FUN_00587c40(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x8e) = 0;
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
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00487c64 | FUN_00587c64 */

void FUN_00587c64(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1a09a97e5a0f4e09;
  local_40 = 0xc19a67a41080b18;
  local_30 = 0x7b;
  if (((DAT_00971ee0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971ee0), iVar2 != 0)) {
    FUN_00587d7c(&DAT_009725a0,&local_40);
    __cxa_atexit(FUN_00587e14,&DAT_009725a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971ee0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00487d44 | FUN_00587d44 */

void FUN_00587d44(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x7b;
    param_1[1] = param_1[1] ^ 0x696dc51b3369637b;
    *param_1 = *param_1 ^ 0x696dc51b3369637b;
  }
  return;
}


/* ELF VA 0x00487d7c | FUN_00587d7c */

void FUN_00587d7c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00587d90 to 00687d9b has its CatchHandler @ 00588390 */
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
                    /* try { // try from 00587e00 to 00687e07 has its CatchHandler @ 0058838c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x00487e14 | FUN_00587e14 */

void FUN_00587e14(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00487e24 | FUN_00587e24 */

void FUN_00587e24(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x1a6866df347;
  local_50 = 0x842e3aa7856dd147;
  uStack_3a = 0x8dcaed05932dd77e;
  uStack_42 = 0xba2f;
  uStack_40 = 0x5c57846dc846;
  if (((DAT_00971ef8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971ef8), iVar2 != 0)) {
    FUN_00587f04(&DAT_00972698,&local_50);
    __cxa_atexit(FUN_00588004,&DAT_00972698,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971ef8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00487f04 | FUN_00587f04 */

void FUN_00587f04(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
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
  return;
}


/* ELF VA 0x00488004 | FUN_00588004 */

void FUN_00588004(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00488018 | FUN_00588018 */

void FUN_00588018(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* try { // try from 00588030 to 0068803b has its CatchHandler @ 005882f4 */
                    /* try { // try from 00588048 to 0068804f has its CatchHandler @ 00588314 */
                    /* try { // try from 00588050 to 006880ef has its CatchHandler @ 00587bf4 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x7ff8d773dbd4397;
    *param_1 = *param_1 ^ 0x7ff8d773dbd4397;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x8d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x77;
    param_1[2] = param_1[2] ^ 0x7ff8d773dbd4397;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x3dbd4397;
  }
  return;
}


/* ELF VA 0x0048808c | FUN_0058808c */

void FUN_0058808c(void)

{
  int iVar1;
  
  if (((DAT_00971f10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971f10), iVar1 != 0)) {
                    /* try { // try from 005880f0 to 006880f7 has its CatchHandler @ 00588334 */
                    /* try { // try from 005880f8 to 0068813b has its CatchHandler @ 00587bf4 */
    DAT_00972540 = 0x5dc5e28303ff65c;
    DAT_00972548 = 0x3720be2c;
    DAT_0097254c = 0x15b;
    __cxa_atexit(FUN_00588170,&DAT_00972540,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971f10);
    return;
  }
  return;
}


/* ELF VA 0x0048811c | FUN_0058811c */

void FUN_0058811c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
                    /* try { // try from 0058813c to 0068814b has its CatchHandler @ 00588330 */
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x5b;
    *param_1 = *param_1 ^ 0x69bd2b5b5949d57f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5949d57f;
  }
  return;
}


/* ELF VA 0x00488170 | FUN_00588170 */

void FUN_00588170(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00488180 | FUN_00588180 */

void FUN_00588180(void)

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
  undefined5 uStack_48;
  undefined3 local_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* try { // try from 00588188 to 0068818f has its CatchHandler @ 00588330 */
                    /* try { // try from 00588194 to 006881a3 has its CatchHandler @ 005882f0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x93b9d2e1f45c78b;
  local_60 = 0x945bf84348b4cf8b;
  uStack_48 = 0xb373b5c98b;
  uStack_50 = 0x945bf0437fb5c38b;
                    /* try { // try from 005881c0 to 006881cb has its CatchHandler @ 005882fc */
  uStack_3b = 0x93e1d0a7dbf83e9d;
  local_43 = 0xf90a9c;
  uStack_40 = 0x211fe5a6ee;
  uStack_78 = 0xf9319d121e45c78b;
  local_80 = 0x945bf84373b5d68b;
  uStack_68 = 0x945bfd434fb4c48b;
  uStack_70 = 0x975b6d231fd8a7e3;
  if (((DAT_00971f28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971f28), iVar2 != 0)) {
                    /* try { // try from 00588214 to 0068821b has its CatchHandler @ 00588318 */
    FUN_00588268(&DAT_009729c8,&local_80);
                    /* try { // try from 0058821c to 006882b7 has its CatchHandler @ 00587bf4 */
    __cxa_atexit(FUN_005884e0,&DAT_009729c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971f28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00488268 | FUN_00588268 */

void FUN_00588268(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 005882b8 to 006882bf has its CatchHandler @ 00588314 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 005882d0 to 006882ef has its CatchHandler @ 00588334 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 00588194 with catch @ 005882f0
                       try { // try from 005882f0 to 006883b7 has its CatchHandler @ 00587bf4 */
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00588030 with catch @ 005882f4 */
                    /* catch() { ... } // from try @ 00588170 with catch @ 005882f8 */
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 005881c0 with catch @ 005882fc */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 00588048 with catch @ 00588314
                       catch() { ... } // from try @ 005882b8 with catch @ 00588314 */
                    /* catch() { ... } // from try @ 00588214 with catch @ 00588318 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 0058813c with catch @ 00588330
                       catch() { ... } // from try @ 00588188 with catch @ 00588330 */
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 005880f0 with catch @ 00588334
                       catch() { ... } // from try @ 005882d0 with catch @ 00588334 */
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
                    /* catch() { ... } // from try @ 00587e00 with catch @ 0058838c */
                    /* catch() { ... } // from try @ 00587d90 with catch @ 00588390 */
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
                    /* try { // try from 005884b0 to 006886db has its CatchHandler @ 005884b0
                       catch() { ... } // from try @ 005884b0 with catch @ 005884b0
                       catch() { ... } // from try @ 00588b1c with catch @ 005884b0
                       catch() { ... } // from try @ 00588b68 with catch @ 005884b0 */
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  return;
}

