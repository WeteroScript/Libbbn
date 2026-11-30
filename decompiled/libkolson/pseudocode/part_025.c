/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00309718 | FUN_00409718 */

void FUN_00409718(void)

{
  int iVar1;
  
  if (((DAT_009543c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009543c0), iVar1 != 0)) {
    DAT_00954560 = 0x193;
    DAT_00954558 = 0xbd3d81082f4fe3a3;
    __cxa_atexit(FUN_004097d4,&DAT_00954558,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009543c0);
    return;
  }
  return;
}


/* ELF VA 0x0030979c | FUN_0040979c */

void FUN_0040979c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x93;
    *param_1 = *param_1 ^ 0x8909b93f1d0d9b93;
  }
  return;
}


/* ELF VA 0x003097d4 | FUN_004097d4 */

void FUN_004097d4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003097e4 | FUN_004097e4 */

void FUN_004097e4(void)

{
  int iVar1;
  
  if (((DAT_009543d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009543d8), iVar1 != 0)) {
    DAT_00954570 = 0x151;
    DAT_00954568 = 0x627d202fa353b761;
    __cxa_atexit(FUN_004098a0,&DAT_00954568,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009543d8);
    return;
  }
  return;
}


/* ELF VA 0x00309868 | FUN_00409868 */

void FUN_00409868(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x51;
    *param_1 = *param_1 ^ 0x214b156d9111cf51;
  }
  return;
}


/* ELF VA 0x003098a0 | FUN_004098a0 */

void FUN_004098a0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003098b0 | FUN_004098b0 */

void FUN_004098b0(void)

{
  int iVar1;
  
  if (((DAT_009543f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009543f0), iVar1 != 0)) {
    DAT_00954580 = 0x15d;
    DAT_00954578 = 0xc954951e653bb36d;
    __cxa_atexit(FUN_0040996c,&DAT_00954578,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009543f0);
    return;
  }
  return;
}


/* ELF VA 0x00309934 | FUN_00409934 */

void FUN_00409934(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *param_1 = *param_1 ^ 0xf965a75d5779cb5d;
  }
  return;
}


/* ELF VA 0x0030996c | FUN_0040996c */

void FUN_0040996c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0030997c | FUN_0040997c */

void FUN_0040997c(void)

{
  int iVar1;
  
  if (((DAT_00954408 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954408), iVar1 != 0)) {
    DAT_00954590 = 0x1fd;
    DAT_00954588 = 0xc16d2e0ada139fcd;
    __cxa_atexit(FUN_00409a34,&DAT_00954588,&PTR_LOOP_008764b0);
                    /* try { // try from 004099f8 to 00509a07 has its CatchHandler @ 00409af8 */
    FUN_00850a04(&DAT_00954408);
    return;
  }
  return;
}


/* ELF VA 0x00309a00 | FUN_00409a00 */

void FUN_00409a00(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfd;
    *param_1 = *param_1 ^ 0xf1556d3f9f51e7fd;
  }
                    /* try { // try from 00409a30 to 00509a33 has its CatchHandler @ 00409ae8 */
  return;
}


/* ELF VA 0x00309a34 | FUN_00409a34 */

void FUN_00409a34(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00309a44 | FUN_00409a44 */

void FUN_00409a44(void)

{
  int iVar1;
  
  if (((DAT_00954420 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954420), iVar1 != 0)) {
                    /* try { // try from 00409aa0 to 00509aa3 has its CatchHandler @ 00409ac8 */
                    /* try { // try from 00409aa4 to 00509b1f has its CatchHandler @ 004095fc */
    DAT_00954732 = 1;
    DAT_00954728 = 0x7b66f9838eda7b2b;
    DAT_00954730 = 0x323;
    __cxa_atexit(FUN_00409b14,&DAT_00954728,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00409aa0 with catch @ 00409ac8 */
    FUN_00850a04(&DAT_00954420);
    return;
  }
                    /* try { // try from 00409a68 to 00509a6b has its CatchHandler @ 00409ad8 */
  return;
}


/* ELF VA 0x00309ad0 | FUN_00409ad0 */

void FUN_00409ad0(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00409a68 with catch @ 00409ad8 */
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 00409a30 with catch @ 00409ae8 */
                    /* catch() { ... } // from try @ 004099f8 with catch @ 00409af8 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 3;
    *param_1 = *param_1 ^ 0x4327cfc7bbeb031b;
  }
  return;
}


/* ELF VA 0x00309b14 | FUN_00409b14 */

void FUN_00409b14(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 00409b6c with catch @ 00409b20 */
  return;
}


/* ELF VA 0x00309b24 | FUN_00409b24 */

void FUN_00409b24(void)

{
  int iVar1;
  
  if (((DAT_00954438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954438), iVar1 != 0)) {
                    /* try { // try from 00409b68 to 00509b6b has its CatchHandler @ 00409ba4 */
                    /* try { // try from 00409b6c to 00509bbb has its CatchHandler @ 00409b20 */
    DAT_00954742 = 1;
    DAT_00954738 = 0x99f58885d62a173b;
    DAT_00954740 = 0x6f48;
    __cxa_atexit(FUN_00409bf8,&DAT_00954738,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00409b68 with catch @ 00409ba4 */
    FUN_00850a04(&DAT_00954438);
    return;
  }
  return;
}


/* ELF VA 0x00309bb0 | FUN_00409bb0 */

void FUN_00409bb0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 00409c4c with catch @ 00409bbc */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6f;
    *param_1 = *param_1 ^ 0xadc7bfc1e31b6f0b;
  }
  return;
}


/* ELF VA 0x00309bf8 | FUN_00409bf8 */

void FUN_00409bf8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00309c08 | FUN_00409c08 */

void FUN_00409c08(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00409c3c to 00509c4b has its CatchHandler @ 00409c70 */
  uStack_68 = 0xeac11d27a8f50f26;
  local_70 = 0x8591ec1ea9c60e0d;
  uStack_58 = 0xe7c11d87c9916443;
  uStack_60 = 0xddc0837bcd916143;
  uStack_48 = 0xed16a9616343;
  local_50 = 0xedc1897bc7915a42;
                    /* try { // try from 00409c4c to 00509c9b has its CatchHandler @ 00409bbc */
  uStack_3a = 0x3d85f9906a43e7c1;
  uStack_42 = 0x75a1;
  uStack_40 = 0xbd7acc915e42;
  uStack_88 = 0x84a3ed8bf2904d43;
  local_90 = 0x28577bed3f0799e8;
  uStack_78 = 0x853113e63d615e42;
  uStack_80 = 0x75a9ed10a9c90e18;
  if (((DAT_00954450 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00954450), iVar2 != 0)) {
    FUN_00409cf8(&DAT_00954918,&local_90);
    __cxa_atexit(FUN_00409ff8,&DAT_00954918,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954450);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00409c3c with catch @ 00409c70 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00309cf8 | FUN_00409cf8 */

void FUN_00409cf8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5e] = 1;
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
                    /* catch() { ... } // from try @ 00409e64 with catch @ 00409dd4 */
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
                    /* try { // try from 00409e54 to 00509e63 has its CatchHandler @ 00409e88 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 00409e64 to 00509eb3 has its CatchHandler @ 00409dd4 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* catch() { ... } // from try @ 00409e54 with catch @ 00409e88 */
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
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  return;
}


/* ELF VA 0x00309ff8 | FUN_00409ff8 */

void FUN_00409ff8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x56) = 0;
  *(undefined8 *)((long)param_1 + 0x4e) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0030a014 | FUN_0040a014 */

void FUN_0040a014(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xbe2bfd78a15a16fc;
  local_70 = 0xbf13fc76a16b1761;
  uStack_58 = 0xbf13fc76a15e16ff;
  uStack_60 = 0xbfb39f13515516c0;
  uStack_48 = 0xbf21fd42a0f97791;
  local_50 = 0xd2430d4fa06d17f4;
  uStack_38 = 0xef429813c3094790;
  uStack_40 = 0xda43ac12516017ff;
  local_30 = 0xc76f;
  uStack_88 = 0xbe21fde3fa085591;
  local_90 = 0x12d56b85379f813a;
  uStack_78 = 0xd7430d8e35f94690;
  uStack_80 = 0x4f2bfd78a15116ca;
                    /* try { // try from 0040a094 to 0050a0a3 has its CatchHandler @ 0040a0c8 */
                    /* try { // try from 0040a0a4 to 0050a0f3 has its CatchHandler @ 0040a014 */
  if (((DAT_00954468 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00954468), iVar2 != 0)) {
    FUN_0040a108(&DAT_009549e0,&local_90);
                    /* catch() { ... } // from try @ 0040a094 with catch @ 0040a0c8 */
    __cxa_atexit(FUN_0040a428,&DAT_009549e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954468);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030a108 | FUN_0040a108 */

void FUN_0040a108(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x62] = 1;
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
                    /* catch() { ... } // from try @ 0040a310 with catch @ 0040a280 */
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
                    /* try { // try from 0040a300 to 0050a30f has its CatchHandler @ 0040a334 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* try { // try from 0040a310 to 0050a35f has its CatchHandler @ 0040a280 */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
                    /* catch() { ... } // from try @ 0040a300 with catch @ 0040a334 */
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
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = param_2[0x60];
  param_1[0x61] = param_2[0x61];
  return;
}


/* ELF VA 0x0030a428 | FUN_0040a428 */

void FUN_0040a428(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x0030a444 | FUN_0040a444 */

void FUN_0040a444(void)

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
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xeed1c962bd08bc7a;
  local_60 = 0xefe9c86cbd39bde7;
  uStack_48 = 0xefd7c96bbd0abce7;
  uStack_50 = 0x8fb9a4094d07bc46;
  uStack_38 = 0x3f479908d85bdf17;
  local_40 = 0xbfb8ac09ec5a4d7e;
  uStack_78 = 0xeedbc9f9e65aff17;
  local_80 = 0x422f5f9f2bcd2bbc;
  uStack_68 = 0x87b9399429abec16;
  uStack_70 = 0x1fd1c962bd03bc4c;
  if (((DAT_00954480 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00954480), iVar2 != 0)) {
    FUN_0040a52c(&DAT_00954860,&local_80);
    __cxa_atexit(FUN_0040a7bc,&DAT_00954860,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954480);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030a52c | FUN_0040a52c */

void FUN_0040a52c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x50] = 1;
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
                    /* try { // try from 0040a598 to 0050a5a7 has its CatchHandler @ 0040a5cc */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0040a5a8 to 0050a5f7 has its CatchHandler @ 0040a518 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0040a598 with catch @ 0040a5cc */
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
  param_1[0x4f] = param_2[0x4f];
  return;
}


/* ELF VA 0x0030a7bc | FUN_0040a7bc */

void FUN_0040a7bc(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0030a7d4 | FUN_0040a7d4 */

void FUN_0040a7d4(long param_1,uint *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  bool bVar20;
  
  if (param_1 == 0) {
    return;
  }
  pcVar11 = *(char **)(param_1 + 0x10);
  if (pcVar11 == (char *)0x0) {
    return;
  }
  uVar19 = *(uint *)(param_1 + 8);
  if (uVar19 - 0x100001 < 0xfff00002) {
    return;
  }
  if (*pcVar11 == '\v') {
    uVar18 = 8;
  }
  else {
    if (*pcVar11 != '\x13') {
      return;
    }
    if (uVar19 < 6) {
      return;
    }
    if (pcVar11[5] != '\v') {
      return;
    }
    uVar18 = 0x30;
  }
  uVar17 = (ulong)uVar19 * 8;
  if (uVar17 <= uVar18) {
    return;
  }
  if (uVar17 <= uVar18 + 8) {
    return;
  }
  if (uVar17 <= uVar18 + 9) {
    return;
  }
  uVar16 = uVar18 + 10;
  if (((byte)pcVar11[uVar18 + 9 >> 3] >> 6 & 1) == 0) {
    uVar19 = 0x20;
LAB_0040a8a0:
    bVar20 = true;
  }
  else {
    uVar15 = uVar16 >> 3;
    uVar16 = uVar18 + 0xb;
    if (((byte)pcVar11[uVar15] >> 5 & 1) == 0) {
      uVar19 = 0x18;
      goto LAB_0040a8a0;
    }
    uVar15 = uVar16 >> 3;
    uVar16 = uVar18 + 0xc;
    if (((byte)pcVar11[uVar15] >> 4 & 1) != 0) {
      if (uVar17 <= uVar16) {
        return;
      }
      uVar19 = 0;
      uVar15 = uVar18 + 0xd;
      iVar5 = 8;
      if ((pcVar11[uVar16 >> 3] & 8U) != 0) {
        iVar5 = 4;
      }
      uVar16 = uVar15;
      if (uVar15 <= uVar17) {
        uVar16 = uVar17;
      }
      uVar8 = iVar5 - 1;
      do {
        if ((uVar16 - uVar18) - 0xd <= (ulong)uVar8) {
          return;
        }
        uVar10 = uVar15 >> 3;
        uVar13 = (uint)uVar15;
        iVar5 = iVar5 + -1;
        uVar15 = uVar15 + 1;
        uVar13 = (byte)pcVar11[uVar10] >> (ulong)((uVar13 ^ 0xffffffff) & 7) & 1;
        uVar3 = uVar19 << 1;
        uVar19 = uVar13 | uVar3;
      } while (iVar5 != 0);
      uVar13 = uVar13 | uVar3 & 0xff;
      goto joined_r0x0040aacc;
    }
    bVar20 = false;
    uVar19 = 0x10;
  }
  lVar7 = 0;
  uVar8 = 0;
  uVar15 = 0;
  if (uVar16 <= uVar17) {
    uVar15 = uVar17 - uVar16;
  }
  do {
    if (uVar15 < 8) {
      return;
    }
    uVar10 = uVar16 + lVar7;
    iVar5 = (int)lVar7;
    lVar7 = lVar7 + 1;
    uVar13 = (byte)pcVar11[uVar10 >> 3] >> (ulong)(((int)uVar16 + iVar5 ^ 0xffffffffU) & 7) & 1;
    uVar3 = uVar8 << 1;
    uVar8 = uVar13 | uVar3;
  } while ((int)lVar7 != 8);
  uVar15 = uVar16 + lVar7;
  lVar9 = 0;
  uVar8 = 0;
  uVar10 = 0;
  if (uVar15 <= uVar17) {
    uVar10 = uVar17 - uVar15;
  }
  do {
    if (uVar10 < 8) {
      return;
    }
    uVar1 = uVar15 + lVar9;
    iVar5 = (int)lVar9;
    lVar9 = lVar9 + 1;
    uVar14 = (byte)pcVar11[uVar1 >> 3] >> (ulong)(((int)uVar15 + iVar5 ^ 0xffffffffU) & 7) & 1;
    uVar2 = uVar8 << 1;
    uVar8 = uVar14 | uVar2;
  } while ((int)lVar9 != 8);
  uVar15 = uVar16 + lVar7 + lVar9;
  uVar8 = 0;
  if (bVar20) {
    uVar6 = uVar19;
    if (0x17 < uVar19) {
      uVar6 = 0x18;
    }
    uVar8 = 0;
    if (uVar6 < 0x12) {
      uVar6 = 0x11;
    }
    uVar16 = 0;
    if (uVar15 <= uVar17) {
      uVar16 = uVar17 - uVar15;
    }
    iVar5 = uVar6 - 0x10;
    do {
      if (uVar16 <= uVar6 - 0x11) {
        return;
      }
      uVar10 = uVar15 >> 3;
      uVar12 = (uint)uVar15;
      iVar5 = iVar5 + -1;
      uVar15 = uVar15 + 1;
      uVar8 = (byte)pcVar11[uVar10] >> (ulong)((uVar12 ^ 0xffffffff) & 7) & 1 | uVar8 << 1;
    } while (iVar5 != 0);
    if (((byte)pcVar11[uVar18 + 9 >> 3] >> 6 & 1) != 0) goto LAB_0040aa18;
    uVar6 = 0;
    if (uVar19 < 0x1a) {
      uVar19 = 0x19;
    }
    uVar16 = 0;
    if (uVar15 <= uVar17) {
      uVar16 = uVar17 - uVar15;
    }
    iVar5 = uVar19 - 0x18;
    do {
      if (uVar16 <= uVar19 - 0x19) {
        return;
      }
      uVar10 = uVar15 >> 3;
      uVar12 = (uint)uVar15;
      iVar5 = iVar5 + -1;
      uVar15 = uVar15 + 1;
      uVar6 = (byte)pcVar11[uVar10] >> (ulong)((uVar12 ^ 0xffffffff) & 7) & 1 | uVar6 << 1;
    } while (iVar5 != 0);
    uVar6 = uVar6 << 0x18;
  }
  else {
LAB_0040aa18:
    uVar6 = 0;
  }
  uVar13 = uVar6 | (uVar8 & 0xff) << 0x10 | (uVar14 | uVar2 & 0xff) << 8 | uVar13 | uVar3 & 0xff;
joined_r0x0040aacc:
  sVar4 = CONCAT11((byte)pcVar11[uVar18 + 8 >> 3] >> 7,pcVar11[uVar18 >> 3]);
  if (sVar4 == 0x1a5) {
    *(undefined1 *)(param_2 + 1) = 1;
  }
  else if ((sVar4 == 0x1c2) && (0x1f < uVar13)) {
    uVar18 = 0;
    if (uVar15 <= uVar17) {
      uVar18 = uVar17 - uVar15;
    }
    if (7 < uVar18) {
      uVar14 = (uint)uVar15;
      uVar19 = 1 << (ulong)((uVar14 ^ 0xffffffff) & 7);
      uVar8 = 1 << (ulong)(5 - uVar14 & 7);
      uVar13 = 1 << (ulong)((uVar14 ^ 3) & 7);
      uVar3 = 1 << (ulong)(1 - uVar14 & 7);
      uVar18 = uVar15 + 8;
      uVar16 = 0;
      if (uVar18 <= uVar17) {
        uVar16 = uVar17 - uVar18;
      }
      if (7 < uVar16) {
        uVar16 = uVar15 + 0x10;
        uVar10 = 0;
        if (uVar16 <= uVar17) {
          uVar10 = uVar17 - uVar16;
        }
        if (7 < uVar10) {
          uVar10 = uVar15 + 0x18;
          uVar1 = 0;
          if (uVar10 <= uVar17) {
            uVar1 = uVar17 - uVar10;
          }
          if (7 < uVar1) {
            uVar2 = 6 - uVar14 & 7;
            uVar6 = 4 - uVar14 & 7;
            uVar12 = 2 - uVar14 & 7;
            uVar14 = -uVar14 & 7;
            *param_2 = ((uint)((uVar3 & (byte)pcVar11[uVar15 + 0x16 >> 3]) != 0) << 1 |
                        ((uint)((uVar13 & (byte)pcVar11[uVar15 + 0x14 >> 3]) != 0) << 1 |
                         (((byte)pcVar11[uVar15 + 0x11 >> 3] >> (ulong)uVar2 & 1) << 2 |
                          (uint)((uVar19 & (byte)pcVar11[uVar16 >> 3]) != 0) << 3 |
                          (uint)((uVar8 & (byte)pcVar11[uVar15 + 0x12 >> 3]) != 0) << 1 |
                         (byte)pcVar11[uVar15 + 0x13 >> 3] >> (ulong)uVar6 & 1) << 2 |
                        (byte)pcVar11[uVar15 + 0x15 >> 3] >> (ulong)uVar12 & 1) << 2 |
                       (byte)pcVar11[uVar15 + 0x17 >> 3] >> (ulong)uVar14 & 1) << 0x10 |
                       ((uint)((uVar3 & (byte)pcVar11[uVar15 + 0x1e >> 3]) != 0) << 1 |
                        ((uint)((uVar13 & (byte)pcVar11[uVar15 + 0x1c >> 3]) != 0) << 1 |
                         (((byte)pcVar11[uVar15 + 0x19 >> 3] >> (ulong)uVar2 & 1) << 2 |
                          (uint)((uVar19 & (byte)pcVar11[uVar10 >> 3]) != 0) << 3 |
                          (uint)((uVar8 & (byte)pcVar11[uVar15 + 0x1a >> 3]) != 0) << 1 |
                         (byte)pcVar11[uVar15 + 0x1b >> 3] >> (ulong)uVar6 & 1) << 2 |
                        (byte)pcVar11[uVar15 + 0x1d >> 3] >> (ulong)uVar12 & 1) << 2 |
                       (byte)pcVar11[uVar15 + 0x1f >> 3] >> (ulong)uVar14 & 1) << 0x18 |
                       (((uint)((uVar13 & (byte)pcVar11[uVar15 + 0xc >> 3]) != 0) << 1 |
                         (((byte)pcVar11[uVar15 + 9 >> 3] >> (ulong)uVar2 & 1) << 2 |
                          (uint)((uVar19 & (byte)pcVar11[uVar18 >> 3]) != 0) << 3 |
                          (uint)((uVar8 & (byte)pcVar11[uVar15 + 10 >> 3]) != 0) << 1 |
                         (byte)pcVar11[uVar15 + 0xb >> 3] >> (ulong)uVar6 & 1) << 2 |
                        (byte)pcVar11[uVar15 + 0xd >> 3] >> (ulong)uVar12 & 1) << 2 |
                       (uint)((uVar3 & (byte)pcVar11[uVar15 + 0xe >> 3]) != 0) << 1 |
                       (byte)pcVar11[uVar15 + 0xf >> 3] >> (ulong)uVar14 & 1) << 8 |
                       ((uint)((uVar13 & (byte)pcVar11[uVar15 + 4 >> 3]) != 0) << 1 |
                        (((byte)pcVar11[uVar15 + 1 >> 3] >> (ulong)uVar2 & 1) << 2 |
                         (uint)((uVar19 & (byte)pcVar11[uVar15 >> 3]) != 0) << 3 |
                         (uint)((uVar8 & (byte)pcVar11[uVar15 + 2 >> 3]) != 0) << 1 |
                        (byte)pcVar11[uVar15 + 3 >> 3] >> (ulong)uVar6 & 1) << 2 |
                       (byte)pcVar11[uVar15 + 5 >> 3] >> (ulong)uVar12 & 1) << 2 |
                       (uint)((uVar3 & (byte)pcVar11[uVar15 + 6 >> 3]) != 0) << 1 |
                       (byte)pcVar11[uVar15 + 7 >> 3] >> (ulong)uVar14 & 1;
          }
        }
      }
    }
  }
  return;
}


/* ELF VA 0x0030aeb0 | FUN_0040aeb0 */

void FUN_0040aeb0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x3d8efb71ceffd904;
  local_70 = 0xa37fff71cbffee05;
  uStack_58 = 0x9c7efe71f7fee905;
  uStack_60 = 0xa07fcb70c0ffc305;
  uStack_48 = 0xcb70c0ffd004;
  local_50 = 0x3d1f9b1ca50fdd04;
  uStack_3a = 0x4bd51c5734b87980;
  uStack_42 = 0xaf7f;
  uStack_40 = 0x6b9bf5fee405;
  uStack_88 = 0xad7fc370c5ffc305;
  local_90 = 0x609b7f95416917ae;
  uStack_78 = 0x3d239a15a59a8155;
  uStack_80 = 0xcc1a9b26a49181f5;
  if (((DAT_00954498 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00954498), iVar2 != 0)) {
    FUN_0040afa0(&DAT_00954978,&local_90);
    __cxa_atexit(FUN_0040b2a0,&DAT_00954978,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954498);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030afa0 | FUN_0040afa0 */

void FUN_0040afa0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5e] = 1;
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
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  return;
}


/* ELF VA 0x0030b2a0 | FUN_0040b2a0 */

void FUN_0040b2a0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x56) = 0;
  *(undefined8 *)((long)param_1 + 0x4e) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0030b2bc | FUN_0040b2bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b2bc(void)

{
  int iVar1;
  
  if (((DAT_009544b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009544b0), iVar1 != 0)) {
    DAT_00954ab7 = 1;
    DAT_00954a90 = 0x44f3d930c69aa723;
    DAT_00954a88 = 0xda03e531c59a9822;
    DAT_00954aa0._0_7_ = 0x51846296f6c973;
    DAT_00954a98 = 0xb0668573976b3786;
    ram0x00954aaf = 0xd321883f2e74974e;
    DAT_00954aa0._7_1_ = 0xb0;
    DAT_00954aa8._0_7_ = 0xf36f6e96cac87f;
    DAT_00954a50 = 0xe102eb31fd9bb823;
    DAT_00954a48 = 0x1ce365d6030d5f88;
    DAT_00954a60 = 0xe602eb3167fbc97b;
    DAT_00954a58 = 0xb0638553976ba723;
                    /* try { // try from 0040b33c to 0050b42b has its CatchHandler @ 0040b33c
                       catch() { ... } // from try @ 0040b33c with catch @ 0040b33c
                       catch() { ... } // from try @ 0040b43c with catch @ 0040b33c
                       catch() { ... } // from try @ 0040b5dc with catch @ 0040b33c
                       catch() { ... } // from try @ 0040b838 with catch @ 0040b33c
                       catch() { ... } // from try @ 0040b914 with catch @ 0040b33c */
    DAT_00954a70 = 0x4163855c976b9522;
    DAT_00954a68 = 0xd503e031c79aac23;
    DAT_00954a80 = 0xdf0375dbc79aac23;
    DAT_00954a78 = 0xd303d530f29b9822;
    __cxa_atexit(FUN_0040b35c,&DAT_00954a48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009544b0);
    return;
  }
  return;
}


/* ELF VA 0x0030b35c | FUN_0040b35c */

void FUN_0040b35c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  *(undefined8 *)((long)param_1 + 0x5f) = 0;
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


/* ELF VA 0x0030b378 | _INIT_26 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_26(void)

{
  DAT_00954ca0 = 0x42c80000;
  DAT_00954cd4 = 0x3f800000;
  DAT_00954be8 = 0;
  DAT_00954c30 = 0;
  DAT_00954c38 = 0;
  DAT_00954c28 = 0;
  DAT_00954bf8 = 0;
  DAT_00954bf0 = 0;
  DAT_00954c08 = 0;
  DAT_00954c00 = 0;
  DAT_00954c18 = 0;
  DAT_00954c10 = 0;
  DAT_00954c20 = 0;
  DAT_00954cb0 = 0;
  _DAT_00954ca4 = 0;
  DAT_00954cac = 0;
  DAT_00954cc0 = 0;
  DAT_00954cc8._0_7_ = 0;
  DAT_00954cb8 = 0;
  ram0x00954ccf = 0;
  DAT_00954cd8 = 0;
  DAT_00954cda = 0xffff;
  DAT_00954cdc = 0;
  DAT_00954ce0 = 0;
  DAT_00954ce8 = 0;
  _DAT_00954cf8 = 0;
  DAT_00954cf0 = 0;
  __cxa_atexit(FUN_00402728,&DAT_00954be8,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0030b3fc | FUN_0040b3fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b3fc(ulong param_1)

{
  bool bVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  short *psVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ulong uVar17;
  float fVar18;
  ulong uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
                    /* try { // try from 0040b42c to 0050b43b has its CatchHandler @ 0040b95c */
  uVar3 = FUN_0086d200(0,&DAT_0088341c);
                    /* try { // try from 0040b43c to 0050b55f has its CatchHandler @ 0040b33c */
  if (((uVar3 & 1) != 0) || (DAT_00954d00 == '\0')) {
    DAT_00954d08 = '\0';
    DAT_00954d10 = 0;
    DAT_00954d0c = '\x01';
    if (DAT_00954d00 == '\0') {
      DAT_00954d08 = 0;
      DAT_00954d0c = 1;
      DAT_00954d10 = 0;
      return;
    }
  }
  uVar3 = FUN_0086d200(0,&DAT_00883420);
  if ((uVar3 & 1) != 0) {
    DAT_00954d0c = '\x01';
  }
  if ((param_1 < 0x10000) || (param_1 >> 0x28 != 0)) {
    DAT_0088341c = 1;
    return;
  }
  fVar23 = *(float *)(param_1 + 0x18c);
  fVar7 = ABS(fVar23);
  if (fVar7 == INFINITY) {
    DAT_0088341c = 1;
    return;
  }
  if (100000.0 < fVar7) {
    DAT_0088341c = 1;
    return;
  }
  fVar24 = *(float *)(param_1 + 400);
  fVar7 = ABS(fVar24);
  if (fVar7 == INFINITY) {
    DAT_0088341c = 1;
    return;
  }
  if (100000.0 < fVar7) {
    DAT_0088341c = 1;
    return;
  }
  fVar25 = *(float *)(param_1 + 0x194);
  fVar7 = ABS(fVar25);
  if (fVar7 == INFINITY) {
    DAT_0088341c = 1;
    return;
  }
  if (100000.0 < fVar7) {
    DAT_0088341c = 1;
    return;
  }
  fVar7 = (float)*(undefined8 *)(param_1 + 0x180);
  if (ABS(fVar7) == INFINITY) {
    DAT_0088341c = 1;
    return;
  }
  if (100000.0 < ABS(fVar7)) {
    DAT_0088341c = 1;
    return;
  }
  fVar8 = (float)((ulong)*(undefined8 *)(param_1 + 0x180) >> 0x20);
                    /* try { // try from 0040b560 to 0050b567 has its CatchHandler @ 0040b970 */
  if (ABS(fVar8) == INFINITY) {
    DAT_0088341c = 1;
    return;
  }
  if (100000.0 < ABS(fVar8)) {
    DAT_0088341c = 1;
    return;
  }
  fVar10 = *(float *)(param_1 + 0x188);
  if (ABS(fVar10) == INFINITY) {
    DAT_0088341c = 1;
    return;
  }
  if (100000.0 < ABS(fVar10)) {
    DAT_0088341c = 1;
    return;
  }
                    /* try { // try from 0040b5b8 to 0050b5c7 has its CatchHandler @ 0040b968 */
  fVar22 = 0.0;
  fVar20 = 0.0;
  fVar21 = 1.0;
                    /* try { // try from 0040b5d4 to 0050b5db has its CatchHandler @ 0040b96c */
  fVar14 = fVar8 * fVar8 + fVar7 * fVar7 + fVar10 * fVar10;
                    /* try { // try from 0040b5dc to 0050b64b has its CatchHandler @ 0040b33c */
  if (fVar14 <= 1e-06) {
    fVar15 = 0.0;
  }
  else {
    fVar15 = 0.0;
    if ((ABS(fVar14) != INFINITY) && (!NAN(ABS(fVar14)))) {
      fVar15 = 1.0 / SQRT(fVar14);
      fVar20 = fVar7 * fVar15;
      fVar21 = fVar8 * fVar15;
      fVar15 = fVar10 * fVar15;
    }
  }
                    /* try { // try from 0040b64c to 0050b65b has its CatchHandler @ 0040b960 */
  fVar8 = *(float *)(param_1 + 0x1a4);
  fVar14 = 0.0;
  fVar10 = 1.0;
  fVar7 = 1.0;
  if ((ABS(fVar8) != INFINITY) && (fVar7 = fVar10, ABS(fVar8) <= 100000.0)) {
    fVar10 = *(float *)(param_1 + 0x1a8);
    if ((ABS(fVar10) != INFINITY) && (ABS(fVar10) <= 100000.0)) {
      fVar16 = *(float *)(param_1 + 0x1ac);
      if ((((ABS(fVar16) != INFINITY) && (ABS(fVar16) <= 100000.0)) &&
          (fVar18 = fVar10 * fVar10 + fVar8 * fVar8 + fVar16 * fVar16, 1e-06 < fVar18)) &&
         ((ABS(fVar18) != INFINITY && (!NAN(ABS(fVar18)))))) {
        fVar7 = 1.0 / SQRT(fVar18);
        fVar22 = fVar8 * fVar7;
        fVar14 = fVar10 * fVar7;
        fVar7 = fVar16 * fVar7;
      }
    }
  }
  lVar4 = FUN_00823060();
  lVar4 = lVar4 / 1000000;
  if (DAT_00954d08 != '\x01') {
    DAT_00954d08 = '\x01';
    _DAT_00954d40 = CONCAT44(fVar24,fVar23);
                    /* try { // try from 0040b78c to 0050b79b has its CatchHandler @ 0040b964 */
    DAT_00954d10 = lVar4;
    DAT_00954d48 = fVar25;
  }
  uVar3 = 0;
  if (DAT_00954d10 != 0) {
    uVar3 = lVar4 - DAT_00954d10;
  }
                    /* try { // try from 0040b7a0 to 0050b7af has its CatchHandler @ 0040b958 */
                    /* try { // try from 0040b7b8 to 0050b7bf has its CatchHandler @ 0040b950 */
  fVar24 = (float)uVar3 / 1000.0;
  fVar23 = 0.08;
  if (fVar24 <= 0.08) {
    fVar23 = fVar24;
  }
  fVar25 = 0.001;
  if (0.001 <= fVar24) {
    fVar25 = fVar23;
  }
  DAT_00954d10 = lVar4;
  psVar5 = (short *)FUN_007a4188(0);
                    /* try { // try from 0040b7e0 to 0050b7ef has its CatchHandler @ 0040b954 */
  if ((psVar5 == (short *)0x0) || ((DAT_00883424 & 1) == 0)) {
LAB_0040b89c:
    bVar2 = 1;
  }
  else {
                    /* try { // try from 0040b800 to 0050b80f has its CatchHandler @ 0040b94c */
    bVar2 = 1;
    if (((DAT_00883428 & 1) != 0) && (DAT_0096ea84 == '\0')) {
                    /* try { // try from 0040b828 to 0050b837 has its CatchHandler @ 0040b938 */
      if ((DAT_0095ffc8 != (char *)0x0) && (*DAT_0095ffc8 != '\0')) goto LAB_0040b89c;
                    /* try { // try from 0040b838 to 0050b87b has its CatchHandler @ 0040b33c */
      lVar4 = *(long *)(DAT_0095fff0 + 0x234da68);
      bVar2 = lVar4 != 0 || *(char *)(DAT_0095fff0 + 0x35120a4) != '\0';
      if ((lVar4 != 0) && (*(char *)(DAT_0095fff0 + 0x35120a4) == '\0')) {
        pcVar6 = (code *)FUN_003fbfe0(0xc02410);
                    /* try { // try from 0040b87c to 0050b87f has its CatchHandler @ 0040b924 */
        bVar2 = (*pcVar6)(lVar4);
      }
    }
  }
  if (0xfa < uVar3) {
    DAT_00954d0c = '\x01';
  }
  if (psVar5 == (short *)0x0) {
    uVar3 = 0;
                    /* catch() { ... } // from try @ 0040b8d0 with catch @ 0040b914
                       try { // try from 0040b914 to 0050b99b has its CatchHandler @ 0040b33c */
    uVar12 = 0;
  }
  else {
                    /* try { // try from 0040b8b8 to 0050b8bf has its CatchHandler @ 0040b970 */
                    /* try { // try from 0040b8d0 to 0050b8d3 has its CatchHandler @ 0040b914 */
    uVar9 = NEON_scvtf(CONCAT44((int)*psVar5,(int)psVar5[1]),4);
    uVar12 = NEON_scvtf(CONCAT44((uint)(psVar5[0xb] != 0) - (uint)(psVar5[10] != 0),
                                 (uint)(psVar5[9] != 0) - (uint)(psVar5[8] != 0)),4);
    uVar3 = CONCAT44((float)((ulong)uVar9 >> 0x20) * 0.0078125,(float)uVar9 * 0.0078125);
                    /* try { // try from 0040b90c to 0050b913 has its CatchHandler @ 0040b96c */
  }
  if ((bVar2 & 1) == 0) {
                    /* catch() { ... } // from try @ 0040b87c with catch @ 0040b924 */
    uVar17 = NEON_fmov(0x3f800000,4);
    uVar19 = NEON_fmov(0xbf800000,4);
    fVar23 = (float)(uVar3 >> 0x20);
                    /* catch() { ... } // from try @ 0040b828 with catch @ 0040b938 */
    uVar17 = uVar3 ^ (uVar3 ^ uVar17) &
                     CONCAT44(-(uint)((float)(uVar17 >> 0x20) < fVar23),
                              -(uint)((float)uVar17 < (float)uVar3));
    uVar17 = uVar17 ^ (uVar17 ^ uVar19) &
                      CONCAT44(-(uint)(fVar23 < (float)(uVar19 >> 0x20)),
                               -(uint)((float)uVar3 < (float)uVar19));
    uVar17 = uVar17 ^ (uVar17 ^ uVar12) &
                      ~CONCAT44(-(uint)(ABS((float)(uVar12 >> 0x20)) < ABS((float)(uVar17 >> 0x20)))
                                ,-(uint)(ABS((float)uVar12) < ABS((float)uVar17)));
                    /* catch() { ... } // from try @ 0040b800 with catch @ 0040b94c */
                    /* catch() { ... } // from try @ 0040b7b8 with catch @ 0040b950 */
                    /* catch() { ... } // from try @ 0040b7e0 with catch @ 0040b954 */
                    /* catch() { ... } // from try @ 0040b7a0 with catch @ 0040b958 */
                    /* catch() { ... } // from try @ 0040b42c with catch @ 0040b95c */
    iVar11 = -(uint)(ABS((float)uVar17) < 0.1);
    iVar13 = -(uint)(ABS((float)(uVar17 >> 0x20)) < 0.1);
                    /* catch() { ... } // from try @ 0040b64c with catch @ 0040b960 */
    fVar23 = (float)CONCAT13((byte)(uVar17 >> 0x18) & ~(byte)((uint)iVar11 >> 0x18),
                             CONCAT12((byte)(uVar17 >> 0x10) & ~(byte)((uint)iVar11 >> 0x10),
                                      CONCAT11((byte)(uVar17 >> 8) & ~(byte)((uint)iVar11 >> 8),
                                               (byte)uVar17 & ~(byte)iVar11)));
                    /* catch() { ... } // from try @ 0040b78c with catch @ 0040b964 */
    fVar24 = (float)(CONCAT17((byte)(uVar17 >> 0x38) & ~(byte)((uint)iVar13 >> 0x18),
                              CONCAT16((byte)(uVar17 >> 0x30) & ~(byte)((uint)iVar13 >> 0x10),
                                       CONCAT15((byte)(uVar17 >> 0x28) & ~(byte)((uint)iVar13 >> 8),
                                                CONCAT14((byte)(uVar17 >> 0x20) & ~(byte)iVar13,
                                                         fVar23)))) >> 0x20);
    if (DAT_00954d0c == '\0') {
                    /* catch() { ... } // from try @ 0040b9e8 with catch @ 0040b99c */
      fVar8 = -fVar23;
      goto LAB_0040b9a4;
    }
                    /* catch() { ... } // from try @ 0040b5b8 with catch @ 0040b968 */
    bVar1 = fVar24 != 0.0;
                    /* catch() { ... } // from try @ 0040b5d4 with catch @ 0040b96c
                       catch() { ... } // from try @ 0040b90c with catch @ 0040b96c */
    fVar8 = 0.0;
                    /* catch() { ... } // from try @ 0040b560 with catch @ 0040b970
                       catch() { ... } // from try @ 0040b8b8 with catch @ 0040b970 */
    fVar24 = 0.0;
    if (fVar23 != 0.0 || bVar1) goto LAB_0040b9a4;
    DAT_00954d0c = '\0';
  }
  else {
    DAT_00954d0c = '\x01';
  }
  fVar24 = 0.0;
  fVar8 = 0.0;
LAB_0040b9a4:
  fVar23 = fVar20 * fVar20 + fVar21 * fVar21;
  fVar10 = 1.0;
  fVar16 = 0.0;
  if (((1e-06 < fVar23) && (ABS(fVar23) != INFINITY)) && (!NAN(ABS(fVar23)))) {
                    /* try { // try from 0040b9e4 to 0050b9e7 has its CatchHandler @ 0040ba20 */
                    /* try { // try from 0040b9e8 to 0050ba37 has its CatchHandler @ 0040b99c */
    fVar10 = fVar21 * (1.0 / SQRT(fVar23));
    fVar16 = -fVar20 * (1.0 / SQRT(fVar23));
  }
  fVar10 = fVar20 * fVar8 + fVar10 * fVar24;
  fVar16 = fVar21 * fVar8 + fVar16 * fVar24;
                    /* catch() { ... } // from try @ 0040b9e4 with catch @ 0040ba20 */
  fVar23 = fVar24 * 0.0 + fVar15 * fVar8;
                    /* catch() { ... } // from try @ 0040ba84 with catch @ 0040ba38 */
  fVar24 = SQRT(fVar16 * fVar16 + fVar10 * fVar10 + fVar23 * fVar23);
  if ((fVar24 <= 0.0001) || ((INFINITY <= ABS(fVar24) && (ABS(fVar24) == INFINITY)))) {
    uVar3 = _DAT_00954d40 & 0xffffffff;
  }
  else {
    if (1.0 < fVar24) {
      fVar24 = 1.0 / fVar24;
      fVar10 = fVar10 * fVar24;
      fVar16 = fVar16 * fVar24;
      fVar23 = fVar23 * fVar24;
    }
                    /* try { // try from 0040ba80 to 0050ba83 has its CatchHandler @ 0040babc */
                    /* try { // try from 0040ba84 to 0050bad3 has its CatchHandler @ 0040ba38 */
    fVar24 = 3.0;
    if (DAT_00883418 <= 3.0) {
      fVar24 = DAT_00883418;
    }
    fVar8 = 0.1;
    if (0.1 <= DAT_00883418) {
      fVar8 = fVar24;
    }
                    /* catch() { ... } // from try @ 0040ba80 with catch @ 0040babc */
    fVar24 = fVar25 * fVar8 * 60.0;
    uVar3 = CONCAT44((float)(_DAT_00954d40 >> 0x20) + fVar16 * fVar24,
                     (float)_DAT_00954d40 + fVar10 * fVar24);
                    /* catch() { ... } // from try @ 0040bb20 with catch @ 0040bad4 */
    DAT_00954d48 = DAT_00954d48 + fVar23 * fVar24;
    _DAT_00954d40 = uVar3;
  }
  uVar12 = _DAT_00954d40;
  if ((ABS((float)uVar3) != INFINITY) && (ABS((float)uVar3) <= 100000.0)) {
                    /* try { // try from 0040bb1c to 0050bb1f has its CatchHandler @ 0040bb58 */
                    /* try { // try from 0040bb20 to 0050bb6f has its CatchHandler @ 0040bad4 */
                    /* catch() { ... } // from try @ 0040bb1c with catch @ 0040bb58 */
                    /* catch() { ... } // from try @ 0040bbbc with catch @ 0040bb70 */
    if ((ABS(_DAT_00954d44) != INFINITY) &&
       (((ABS(_DAT_00954d44) <= 100000.0 && (ABS(DAT_00954d48) != INFINITY)) &&
        (ABS(DAT_00954d48) <= 100000.0)))) {
      *(float *)(param_1 + 0x194) = DAT_00954d48;
      *(ulong *)(param_1 + 0x18c) = uVar12;
    }
  }
                    /* try { // try from 0040bbb8 to 0050bbbb has its CatchHandler @ 0040bbf4 */
                    /* try { // try from 0040bbbc to 0050bc0b has its CatchHandler @ 0040bb70 */
                    /* catch() { ... } // from try @ 0040bbb8 with catch @ 0040bbf4 */
                    /* try { // try from 0040bc0c to 0050bc93 has its CatchHandler @ 0040bc0c
                       catch() { ... } // from try @ 0040bc0c with catch @ 0040bc0c
                       catch() { ... } // from try @ 0040c55c with catch @ 0040bc0c */
  if ((((ABS(fVar20) != INFINITY) && (ABS(fVar20) <= 100000.0)) &&
      ((ABS(fVar21) != INFINITY && ((ABS(fVar21) <= 100000.0 && (ABS(fVar15) != INFINITY)))))) &&
     (ABS(fVar15) <= 100000.0)) {
    *(float *)(param_1 + 0x180) = fVar20;
    *(float *)(param_1 + 0x184) = fVar21;
    *(float *)(param_1 + 0x188) = fVar15;
  }
  if (ABS(fVar22) == INFINITY) {
    return;
  }
  if (100000.0 < ABS(fVar22)) {
    return;
  }
  if (ABS(fVar14) != INFINITY) {
    if (100000.0 < ABS(fVar14)) {
      return;
    }
    if (ABS(fVar7) != INFINITY) {
                    /* try { // try from 0040bc94 to 0050bc9f has its CatchHandler @ 0040c988 */
      if (ABS(fVar7) <= 100000.0) {
        *(float *)(param_1 + 0x1a4) = fVar22;
        *(float *)(param_1 + 0x1a8) = fVar14;
        *(float *)(param_1 + 0x1ac) = fVar7;
        return;
      }
      return;
    }
    return;
  }
  return;
}


/* ELF VA 0x0030bcb4 | FUN_0040bcb4 */

void FUN_0040bcb4(void)

{
  DAT_0088341c = 1;
                    /* try { // try from 0040bcc8 to 0050bcd3 has its CatchHandler @ 0040c970 */
  return;
}


/* ELF VA 0x0030bccc | FUN_0040bccc */

void FUN_0040bccc(byte param_1)

{
  DAT_00883424 = param_1;
  if ((param_1 & 1) == 0) {
    DAT_00883420 = 1;
  }
  return;
}


/* ELF VA 0x0030bcf4 | FUN_0040bcf4 */

void FUN_0040bcf4(byte param_1)

{
                    /* try { // try from 0040bcfc to 0050bd07 has its CatchHandler @ 0040c958 */
  DAT_00883428 = param_1;
  if ((param_1 & 1) == 0) {
    DAT_00883420 = 1;
  }
  return;
}


/* ELF VA 0x0030bd1c | FUN_0040bd1c */

void FUN_0040bd1c(void)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_003fbd88();
                    /* try { // try from 0040bd30 to 0050bd3b has its CatchHandler @ 0040c940 */
  if ((uVar1 & 1) != 0) {
    uVar2 = FUN_003fbfe0(0xb82600);
    FUN_00484a10(uVar2,FUN_0040bde0,&DAT_00954d18);
    uVar2 = FUN_003fbfe0(0xb8269c);
                    /* try { // try from 0040bd64 to 0050bd6f has its CatchHandler @ 0040c928 */
    FUN_00484a10(uVar2,FUN_0040be64,&DAT_00954d20);
    uVar2 = FUN_003fbfe0(0xb8234c);
    FUN_00484a10(uVar2,FUN_0040bee8,&DAT_00954d28);
    uVar2 = FUN_003fbfe0(0xb824b4);
                    /* try { // try from 0040bd98 to 0050bda3 has its CatchHandler @ 0040c910 */
    FUN_00484a10(uVar2,FUN_0040bf6c,&DAT_00954d30);
    uVar2 = FUN_003fbfe0(0xb15d2c);
                    /* try { // try from 0040bdcc to 0050bdd7 has its CatchHandler @ 0040c8f8 */
    FUN_00484a10(uVar2,FUN_0040bff0,&DAT_00954d38);
    return;
  }
  return;
}


/* ELF VA 0x0030bde0 | FUN_0040bde0 */

undefined4 FUN_0040bde0(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  if (DAT_00954d18 == (code *)0x0) {
    uVar1 = 0;
                    /* try { // try from 0040be34 to 0050be3f has its CatchHandler @ 0040c8c8 */
  }
  else {
                    /* try { // try from 0040be00 to 0050be0b has its CatchHandler @ 0040c8e0 */
    uVar1 = (*DAT_00954d18)(param_1);
  }
  if ((DAT_00954d00 != '\0') && (lVar2 = FUN_007a4188(0), lVar2 == param_1)) {
    return 0;
  }
  return uVar1;
}


/* ELF VA 0x0030be64 | FUN_0040be64 */

undefined4 FUN_0040be64(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  
                    /* try { // try from 0040be68 to 0050be73 has its CatchHandler @ 0040c8b0 */
  if (DAT_00954d20 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_00954d20)(param_1);
  }
  if ((DAT_00954d00 != '\0') && (lVar2 = FUN_007a4188(0), lVar2 == param_1)) {
                    /* try { // try from 0040bed0 to 0050bedb has its CatchHandler @ 0040c880 */
    return 0;
  }
                    /* try { // try from 0040be9c to 0050bea7 has its CatchHandler @ 0040c898 */
  return uVar1;
}


/* ELF VA 0x0030bee8 | FUN_0040bee8 */

undefined4 FUN_0040bee8(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  
                    /* try { // try from 0040bf04 to 0050bf0f has its CatchHandler @ 0040c868 */
  if (DAT_00954d28 == (code *)0x0) {
    uVar1 = 0;
                    /* try { // try from 0040bf38 to 0050bf43 has its CatchHandler @ 0040c850 */
  }
  else {
    uVar1 = (*DAT_00954d28)(param_1);
  }
  if ((DAT_00954d00 != '\0') && (lVar2 = FUN_007a4188(0), lVar2 == param_1)) {
    return 0;
  }
  return uVar1;
}


/* ELF VA 0x0030bf6c | FUN_0040bf6c */

undefined4 FUN_0040bf6c(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  if (DAT_00954d30 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_00954d30)(param_1);
                    /* try { // try from 0040bfa0 to 0050bfab has its CatchHandler @ 0040c820 */
  }
                    /* try { // try from 0040bfd4 to 0050bfdf has its CatchHandler @ 0040c808 */
  if ((DAT_00954d00 != '\0') && (lVar2 = FUN_007a4188(0), lVar2 == param_1)) {
    return 0;
  }
  return uVar1;
}


/* ELF VA 0x0030bff0 | FUN_0040bff0 */

void FUN_0040bff0(undefined8 param_1)

{
                    /* try { // try from 0040c008 to 0050c013 has its CatchHandler @ 0040c7f0 */
  (*DAT_00954d38)();
  FUN_0040b3fc(param_1);
  return;
}


/* ELF VA 0x0030c024 | FUN_0040c024 */

void FUN_0040c024(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  long *__ptr;
  long *plVar3;
  
  __ptr = (long *)*param_1;
                    /* try { // try from 0040c03c to 0050c047 has its CatchHandler @ 0040c7d8 */
  if (__ptr == (long *)0x0) {
    return;
  }
  plVar3 = (long *)param_1[1];
  if (plVar3 == __ptr) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  do {
    plVar1 = (long *)plVar3[-2];
    plVar3 = plVar3 + -6;
    if (plVar3 == plVar1) {
                    /* try { // try from 0040c070 to 0050c07b has its CatchHandler @ 0040c7c0 */
      lVar2 = 4;
      plVar1 = plVar3;
LAB_0040c074:
      (**(code **)(*plVar1 + lVar2 * 8))();
    }
    else if (plVar1 != (long *)0x0) {
      lVar2 = 5;
      goto LAB_0040c074;
    }
    if (plVar3 == __ptr) {
                    /* try { // try from 0040c0a4 to 0050c0af has its CatchHandler @ 0040c7a8 */
      param_1[1] = __ptr;
      free((void *)*param_1);
      return;
    }
  } while( true );
}


/* ELF VA 0x0030c0d4 | FUN_0040c0d4 */

void FUN_0040c0d4(long param_1)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  
                    /* try { // try from 0040c0d8 to 0050c0e3 has its CatchHandler @ 0040c790 */
  plVar3 = (long *)(param_1 + 0x20);
  if (*plVar3 == 0) {
    return;
  }
  FUN_00828d90(&DAT_00954d78);
  uVar1 = DAT_00954d68;
                    /* try { // try from 0040c10c to 0050c117 has its CatchHandler @ 0040c778 */
  if (DAT_00954d70 <= DAT_00954d68) {
                    /* try { // try from 0040c140 to 0050c14b has its CatchHandler @ 0040c760 */
    DAT_00954d68 = FUN_0040c338(&DAT_00954d60,param_1);
    goto LAB_0040c17c;
  }
  lVar2 = *plVar3;
  if (lVar2 == 0) {
    plVar3 = (long *)(DAT_00954d68 + 0x20);
LAB_0040c158:
    *plVar3 = 0;
  }
  else {
    if (lVar2 != param_1) {
      *(long *)(DAT_00954d68 + 0x20) = lVar2;
      goto LAB_0040c158;
    }
    *(ulong *)(DAT_00954d68 + 0x20) = DAT_00954d68;
                    /* try { // try from 0040c174 to 0050c17f has its CatchHandler @ 0040c748 */
    (**(code **)(*(long *)*plVar3 + 0x18))((long *)*plVar3,uVar1);
  }
  DAT_00954d68 = uVar1 + 0x30;
LAB_0040c17c:
  DAT_00954d50 = 1;
  FUN_00828dbc(&DAT_00954d78);
  return;
}


/* ELF VA 0x0030c1c4 | FUN_0040c1c4 */

void FUN_0040c1c4(void)

{
  long lVar1;
  long *__ptr;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *local_50;
  long *local_48;
  undefined8 uStack_40;
  long local_38;
  
                    /* try { // try from 0040c1dc to 0050c1e7 has its CatchHandler @ 0040c718 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((DAT_00954d50 & 1) != 0) {
    local_50 = (long *)0x0;
    local_48 = (long *)0x0;
    uStack_40 = 0;
    FUN_00828d90(&DAT_00954d78);
    plVar5 = DAT_00954d68;
    __ptr = DAT_00954d60;
                    /* try { // try from 0040c210 to 0050c21b has its CatchHandler @ 0040c700 */
    DAT_00954d60 = (long *)0x0;
    DAT_00954d68 = (long *)0x0;
    local_50 = __ptr;
    uStack_40 = DAT_00954d70;
    local_48 = plVar5;
    DAT_00954d70 = 0;
    DAT_00954d50 = 0;
    FUN_00828dbc(&DAT_00954d78);
    plVar3 = __ptr;
    if (__ptr == plVar5) {
      if (__ptr != (long *)0x0) {
LAB_0040c2dc:
                    /* try { // try from 0040c2e0 to 0050c2eb has its CatchHandler @ 0040c6a0 */
        free(__ptr);
      }
    }
    else {
      do {
        if ((long *)plVar3[4] == (long *)0x0) {
                    /* try { // try from 0040c278 to 0050c283 has its CatchHandler @ 0040c6d0 */
          if (*(long *)(lVar1 + 0x28) == local_38) {
            uVar2 = FUN_0036da70();
                    /* try { // try from 0040c314 to 0050c31f has its CatchHandler @ 0040c688 */
            FUN_0040c024(&local_50);
            if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
              FUN_0086d5ac(uVar2);
            }
          }
          goto LAB_0040c334;
        }
        (**(code **)(*(long *)plVar3[4] + 0x30))();
        plVar3 = plVar3 + 6;
      } while (plVar3 != plVar5);
      if (__ptr != (long *)0x0) {
joined_r0x0040c298:
        if (__ptr != plVar5) {
          plVar3 = (long *)plVar5[-2];
          plVar5 = plVar5 + -6;
          if (plVar5 != plVar3) goto code_r0x0040c2cc;
          lVar4 = 4;
          plVar3 = plVar5;
          goto LAB_0040c2a8;
        }
        goto LAB_0040c2dc;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0040c334:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x0040c2cc:
  if (plVar3 != (long *)0x0) {
    lVar4 = 5;
LAB_0040c2a8:
                    /* try { // try from 0040c2ac to 0050c2b7 has its CatchHandler @ 0040c6b8 */
    (**(code **)(*plVar3 + lVar4 * 8))();
  }
  goto joined_r0x0040c298;
}


/* ELF VA 0x0030c338 | FUN_0040c338 */

long FUN_0040c338(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
                    /* try { // try from 0040c348 to 0050c353 has its CatchHandler @ 0040c670 */
  lVar6 = *param_1;
  lVar13 = param_1[1];
  lVar5 = lVar13 - lVar6 >> 4;
                    /* try { // try from 0040c37c to 0050c387 has its CatchHandler @ 0040c658 */
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* try { // try from 0040c55c to 0050c99f has its CatchHandler @ 0040bc0c */
    FUN_0040c56c(param_1);
LAB_0040c560:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar9 = param_1[2] - lVar6 >> 4;
  uVar10 = lVar9 * 0x5555555555555556;
  if (uVar10 < uVar1 || uVar10 - uVar1 == 0) {
    uVar10 = uVar1;
  }
                    /* try { // try from 0040c3b0 to 0050c3bb has its CatchHandler @ 0040c640 */
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar9 * -0x5555555555555555)) {
    uVar10 = 0x555555555555555;
  }
  if (uVar10 == 0) {
    lVar9 = 0;
    lVar5 = lVar5 * 0x10;
                    /* try { // try from 0040c418 to 0050c423 has its CatchHandler @ 0040c610 */
    plVar7 = (long *)param_2[4];
    if (plVar7 != (long *)0x0) goto LAB_0040c3e8;
LAB_0040c420:
    *(undefined8 *)(lVar5 + 0x20) = 0;
joined_r0x0040c430:
    lVar12 = lVar5;
    if (lVar13 == lVar6) goto LAB_0040c4d0;
  }
  else {
    if (0x555555555555555 < uVar10) goto LAB_0040c560;
    lVar9 = FUN_0086ab34(uVar10 * 0x30);
    lVar5 = lVar9 + lVar5 * 0x10;
    plVar7 = (long *)param_2[4];
                    /* try { // try from 0040c3e4 to 0050c3ef has its CatchHandler @ 0040c628 */
    if (plVar7 == (long *)0x0) goto LAB_0040c420;
LAB_0040c3e8:
    if (plVar7 != param_2) {
      *(long **)(lVar5 + 0x20) = plVar7;
      param_2[4] = 0;
      goto joined_r0x0040c430;
    }
    lVar6 = *param_2;
    *(long *)(lVar5 + 0x20) = lVar5;
                    /* try { // try from 0040c44c to 0050c457 has its CatchHandler @ 0040c5f8 */
    (**(code **)(lVar6 + 0x18))(param_2,lVar5);
    lVar6 = *param_1;
    lVar13 = param_1[1];
    lVar12 = lVar5;
    if (lVar13 == lVar6) goto LAB_0040c4d0;
  }
  lVar5 = 0;
  lVar14 = lVar13;
  do {
    lVar2 = lVar13 + lVar5;
    lVar3 = lVar12 + lVar5;
    lVar8 = *(long *)(lVar2 + -0x10);
    if (lVar8 == 0) {
LAB_0040c470:
      *(undefined8 *)(lVar3 + -0x10) = 0;
    }
    else {
      if (lVar2 + -0x30 != lVar8) {
        *(long *)(lVar3 + -0x10) = lVar8;
        lVar3 = lVar14;
        goto LAB_0040c470;
      }
                    /* try { // try from 0040c4b4 to 0050c4bf has its CatchHandler @ 0040c5c8 */
      *(long *)(lVar3 + -0x10) = lVar3 + -0x30;
      (**(code **)(**(long **)(lVar2 + -0x10) + 0x18))();
    }
    lVar5 = lVar5 + -0x30;
    lVar14 = lVar14 + -0x30;
                    /* try { // try from 0040c480 to 0050c48b has its CatchHandler @ 0040c5e0 */
  } while (lVar13 + lVar5 != lVar6);
  lVar5 = lVar12 + lVar5;
LAB_0040c4d0:
  plVar7 = (long *)*param_1;
  plVar11 = (long *)param_1[1];
  *param_1 = lVar5;
  param_1[1] = lVar12 + 0x30;
  param_1[2] = lVar9 + uVar10 * 0x30;
joined_r0x0040c4e8:
                    /* try { // try from 0040c4e8 to 0050c4f3 has its CatchHandler @ 0040c5b0 */
  if (plVar11 == plVar7) {
    if (plVar7 != (long *)0x0) {
      free(plVar7);
    }
    return lVar12 + 0x30;
  }
  plVar4 = (long *)plVar11[-2];
  plVar11 = plVar11 + -6;
  if (plVar11 != plVar4) goto code_r0x0040c54c;
                    /* try { // try from 0040c51c to 0050c527 has its CatchHandler @ 0040c598 */
  lVar5 = 4;
  plVar4 = plVar11;
  goto LAB_0040c524;
code_r0x0040c54c:
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 0040c550 to 0050c55b has its CatchHandler @ 0040c580 */
    lVar5 = 5;
LAB_0040c524:
    (**(code **)(*plVar4 + lVar5 * 8))();
  }
  goto joined_r0x0040c4e8;
}


/* ELF VA 0x0030c56c | FUN_0040c56c */

void FUN_0040c56c(void)

{
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0040c550 with catch @ 0040c580 */
  FUN_002e178c("vector");
}


/* ELF VA 0x0030c584 | _INIT_27 */

void _INIT_27(void)

{
                    /* catch() { ... } // from try @ 0040c51c with catch @ 0040c598 */
                    /* catch() { ... } // from try @ 0040c4e8 with catch @ 0040c5b0 */
  __cxa_atexit(FUN_00828d70,&DAT_00954d78,&PTR_LOOP_008764b0);
  DAT_00954d68 = 0;
  DAT_00954d70 = 0;
  DAT_00954d60 = 0;
                    /* catch() { ... } // from try @ 0040c4b4 with catch @ 0040c5c8 */
  __cxa_atexit(FUN_0040c024,&DAT_00954d60,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0030c5e0 | FUN_0040c5e0 */

void FUN_0040c5e0(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)param_1[2];
                    /* catch() { ... } // from try @ 0040c44c with catch @ 0040c5f8 */
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  pvVar1 = (void *)*param_1;
                    /* catch() { ... } // from try @ 0040c418 with catch @ 0040c610 */
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
                    /* catch() { ... } // from try @ 0040c3e4 with catch @ 0040c628 */
    return;
  }
  free(pvVar1);
  return;
}


/* ELF VA 0x0030c638 | FUN_0040c638 */

void FUN_0040c638(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
                    /* catch() { ... } // from try @ 0040c3b0 with catch @ 0040c640 */
                    /* catch() { ... } // from try @ 0040c37c with catch @ 0040c658 */
  uVar1 = FUN_0086ab34(0x270);
  FUN_0040c69c(uVar1,param_2,param_3);
                    /* catch() { ... } // from try @ 0040c348 with catch @ 0040c670 */
  *param_1 = uVar1;
  return;
}


/* ELF VA 0x0030c69c | FUN_0040c69c */

void FUN_0040c69c(byte *param_1,byte param_2,undefined8 *param_3)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  void *__ptr;
  void *__src;
  void *__dest;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined1 auStack_1a8 [320];
  long local_68;
  
                    /* catch() { ... } // from try @ 0040c2e0 with catch @ 0040c6a0 */
                    /* catch() { ... } // from try @ 0040c2ac with catch @ 0040c6b8 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 0040c278 with catch @ 0040c6d0 */
  *param_1 = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
                    /* catch() { ... } // from try @ 0040c244 with catch @ 0040c6e8 */
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  *(undefined **)(param_1 + 0xe8) = &DAT_00954f30;
  param_1[0xf0] = 1;
  FUN_00828ec4();
                    /* catch() { ... } // from try @ 0040c210 with catch @ 0040c700 */
  param_1[0x268] = 0;
  *param_1 = param_2 & 1;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
                    /* catch() { ... } // from try @ 0040c1dc with catch @ 0040c718 */
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  param_1[0x120] = 0;
  param_1[0x121] = 0;
  param_1[0x122] = 0;
  param_1[0x123] = 0;
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0;
  param_1[0x11f] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  param_1[0x132] = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x137] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  param_1[0x12a] = 0;
  param_1[299] = 0;
  param_1[300] = 0;
  param_1[0x12d] = 0;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  param_1[0x140] = 0;
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  param_1[0x145] = 0;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  param_1[0x13e] = 0;
  param_1[0x13f] = 0;
  param_1[0x150] = 0;
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x154] = 0;
  param_1[0x155] = 0;
  param_1[0x156] = 0;
  param_1[0x157] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = 0;
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  param_1[0x164] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x167] = 0;
  param_1[0x158] = 0;
  param_1[0x159] = 0;
  param_1[0x15a] = 0;
  param_1[0x15b] = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x168] = 0;
  param_1[0x169] = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = 0;
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  param_1[0x16e] = 0;
  param_1[0x16f] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x178] = 0;
  param_1[0x179] = 0;
  param_1[0x17a] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  param_1[0x192] = 0;
  param_1[0x193] = 0;
  param_1[0x194] = 0;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[0x197] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  param_1[0x18a] = 0;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 0;
  param_1[0x198] = 0;
  param_1[0x199] = 0;
  param_1[0x19a] = 0;
  param_1[0x19b] = 0;
  param_1[0x19c] = 0;
  param_1[0x19d] = 0;
  param_1[0x19e] = 0;
  param_1[0x19f] = 0;
  param_1[0x1b0] = 0;
  param_1[0x1b1] = 0;
  param_1[0x1b2] = 0;
  param_1[0x1b3] = 0;
  param_1[0x1b4] = 0;
  param_1[0x1b5] = 0;
  param_1[0x1b6] = 0;
  param_1[0x1b7] = 0;
  param_1[0x1a8] = 0;
  param_1[0x1a9] = 0;
  param_1[0x1aa] = 0;
  param_1[0x1ab] = 0;
  param_1[0x1ac] = 0;
  param_1[0x1ad] = 0;
  param_1[0x1ae] = 0;
  param_1[0x1af] = 0;
  param_1[0x1c0] = 0;
  param_1[0x1c1] = 0;
  param_1[0x1c2] = 0;
  param_1[0x1c3] = 0;
  param_1[0x1c4] = 0;
  param_1[0x1c5] = 0;
  param_1[0x1c6] = 0;
  param_1[0x1c7] = 0;
  param_1[0x1b8] = 0;
  param_1[0x1b9] = 0;
  param_1[0x1ba] = 0;
  param_1[0x1bb] = 0;
  param_1[0x1bc] = 0;
  param_1[0x1bd] = 0;
  param_1[0x1be] = 0;
  param_1[0x1bf] = 0;
                    /* catch() { ... } // from try @ 0040c1a8 with catch @ 0040c730 */
  param_1[0x1d0] = 0;
  param_1[0x1d1] = 0;
  param_1[0x1d2] = 0;
  param_1[0x1d3] = 0;
  param_1[0x1d4] = 0;
  param_1[0x1d5] = 0;
  param_1[0x1d6] = 0;
  param_1[0x1d7] = 0;
  param_1[0x1c8] = 0;
  param_1[0x1c9] = 0;
  param_1[0x1ca] = 0;
  param_1[0x1cb] = 0;
  param_1[0x1cc] = 0;
  param_1[0x1cd] = 0;
  param_1[0x1ce] = 0;
  param_1[0x1cf] = 0;
  param_1[0x1e0] = 0;
  param_1[0x1e1] = 0;
  param_1[0x1e2] = 0;
  param_1[0x1e3] = 0;
  param_1[0x1e4] = 0;
  param_1[0x1e5] = 0;
  param_1[0x1e6] = 0;
  param_1[0x1e7] = 0;
  param_1[0x1d8] = 0;
  param_1[0x1d9] = 0;
  param_1[0x1da] = 0;
  param_1[0x1db] = 0;
  param_1[0x1dc] = 0;
  param_1[0x1dd] = 0;
  param_1[0x1de] = 0;
  param_1[0x1df] = 0;
  param_1[0x1f0] = 0;
  param_1[0x1f1] = 0;
  param_1[0x1f2] = 0;
  param_1[499] = 0;
  param_1[500] = 0;
  param_1[0x1f5] = 0;
  param_1[0x1f6] = 0;
  param_1[0x1f7] = 0;
  param_1[0x1e8] = 0;
  param_1[0x1e9] = 0;
  param_1[0x1ea] = 0;
  param_1[0x1eb] = 0;
  param_1[0x1ec] = 0;
  param_1[0x1ed] = 0;
  param_1[0x1ee] = 0;
  param_1[0x1ef] = 0;
  param_1[0x200] = 0;
  param_1[0x201] = 0;
  param_1[0x202] = 0;
  param_1[0x203] = 0;
  param_1[0x204] = 0;
  param_1[0x205] = 0;
  param_1[0x206] = 0;
  param_1[0x207] = 0;
  param_1[0x1f8] = 0;
  param_1[0x1f9] = 0;
  param_1[0x1fa] = 0;
  param_1[0x1fb] = 0;
  param_1[0x1fc] = 0;
  param_1[0x1fd] = 0;
  param_1[0x1fe] = 0;
  param_1[0x1ff] = 0;
  param_1[0x210] = 0;
  param_1[0x211] = 0;
  param_1[0x212] = 0;
  param_1[0x213] = 0;
  param_1[0x214] = 0;
  param_1[0x215] = 0;
  param_1[0x216] = 0;
  param_1[0x217] = 0;
  param_1[0x208] = 0;
  param_1[0x209] = 0;
  param_1[0x20a] = 0;
  param_1[0x20b] = 0;
  param_1[0x20c] = 0;
  param_1[0x20d] = 0;
  param_1[0x20e] = 0;
  param_1[0x20f] = 0;
  param_1[0x220] = 0;
  param_1[0x221] = 0;
  param_1[0x222] = 0;
  param_1[0x223] = 0;
  param_1[0x224] = 0;
  param_1[0x225] = 0;
  param_1[0x226] = 0;
  param_1[0x227] = 0;
  param_1[0x218] = 0;
  param_1[0x219] = 0;
  param_1[0x21a] = 0;
  param_1[0x21b] = 0;
  param_1[0x21c] = 0;
  param_1[0x21d] = 0;
  param_1[0x21e] = 0;
  param_1[0x21f] = 0;
  param_1[0x230] = 0;
  param_1[0x231] = 0;
  param_1[0x232] = 0;
  param_1[0x233] = 0;
  param_1[0x234] = 0;
  param_1[0x235] = 0;
  param_1[0x236] = 0;
  param_1[0x237] = 0;
  param_1[0x228] = 0;
  param_1[0x229] = 0;
  param_1[0x22a] = 0;
  param_1[0x22b] = 0;
  param_1[0x22c] = 0;
  param_1[0x22d] = 0;
  param_1[0x22e] = 0;
  param_1[0x22f] = 0;
  param_1[0x240] = 0;
  param_1[0x241] = 0;
  param_1[0x242] = 0;
  param_1[0x243] = 0;
  param_1[0x244] = 0;
  param_1[0x245] = 0;
  param_1[0x246] = 0;
  param_1[0x247] = 0;
  param_1[0x238] = 0;
  param_1[0x239] = 0;
  param_1[0x23a] = 0;
  param_1[0x23b] = 0;
  param_1[0x23c] = 0;
  param_1[0x23d] = 0;
  param_1[0x23e] = 0;
  param_1[0x23f] = 0;
  param_1[0x250] = 0;
  param_1[0x251] = 0;
  param_1[0x252] = 0;
  param_1[0x253] = 0;
  param_1[0x254] = 0;
  param_1[0x255] = 0;
  param_1[0x256] = 0;
  param_1[599] = 0;
  param_1[0x248] = 0;
  param_1[0x249] = 0;
  param_1[0x24a] = 0;
  param_1[0x24b] = 0;
  param_1[0x24c] = 0;
  param_1[0x24d] = 0;
  param_1[0x24e] = 0;
  param_1[0x24f] = 0;
  param_1[0x260] = 0;
  param_1[0x261] = 0;
  param_1[0x262] = 0;
  param_1[0x263] = 0;
  param_1[0x264] = 0;
  param_1[0x265] = 0;
  param_1[0x266] = 0;
  param_1[0x267] = 0;
  param_1[600] = 0;
  param_1[0x259] = 0;
  param_1[0x25a] = 0;
  param_1[0x25b] = 0;
  param_1[0x25c] = 0;
  param_1[0x25d] = 0;
  param_1[0x25e] = 0;
  param_1[0x25f] = 0;
  uVar7 = *param_3;
                    /* catch() { ... } // from try @ 0040c174 with catch @ 0040c748 */
  *(undefined8 *)(param_1 + 0xc) = param_3[1];
  *(undefined8 *)(param_1 + 4) = uVar7;
  uVar9 = param_3[7];
  uVar8 = param_3[6];
  uVar7 = param_3[8];
  uVar11 = param_3[3];
  uVar10 = param_3[2];
  uVar13 = param_3[5];
  uVar12 = param_3[4];
  *(undefined8 *)(param_1 + 0x4c) = param_3[9];
  *(undefined8 *)(param_1 + 0x44) = uVar7;
  *(undefined8 *)(param_1 + 0x3c) = uVar9;
  *(undefined8 *)(param_1 + 0x34) = uVar8;
  *(undefined8 *)(param_1 + 0x2c) = uVar13;
  *(undefined8 *)(param_1 + 0x24) = uVar12;
                    /* catch() { ... } // from try @ 0040c140 with catch @ 0040c760 */
  *(undefined8 *)(param_1 + 0x1c) = uVar11;
  *(undefined8 *)(param_1 + 0x14) = uVar10;
  uVar9 = param_3[0xf];
  uVar8 = param_3[0xe];
  uVar7 = param_3[0x10];
  uVar11 = param_3[0xb];
  uVar10 = param_3[10];
  uVar13 = param_3[0xd];
  uVar12 = param_3[0xc];
  *(undefined8 *)(param_1 + 0x8c) = param_3[0x11];
  *(undefined8 *)(param_1 + 0x84) = uVar7;
  *(undefined8 *)(param_1 + 0x7c) = uVar9;
  *(undefined8 *)(param_1 + 0x74) = uVar8;
  *(undefined8 *)(param_1 + 0x6c) = uVar13;
  *(undefined8 *)(param_1 + 100) = uVar12;
                    /* catch() { ... } // from try @ 0040c10c with catch @ 0040c778 */
  *(undefined8 *)(param_1 + 0x5c) = uVar11;
  *(undefined8 *)(param_1 + 0x54) = uVar10;
  uVar12 = param_3[0x15];
  uVar11 = param_3[0x14];
  uVar8 = param_3[0x17];
  uVar7 = param_3[0x16];
  uVar10 = param_3[0x13];
  uVar9 = param_3[0x12];
  *(undefined8 *)(param_1 + 0xc4) = param_3[0x18];
  *(undefined8 *)(param_1 + 0xbc) = uVar8;
  *(undefined8 *)(param_1 + 0xb4) = uVar7;
                    /* catch() { ... } // from try @ 0040c0d8 with catch @ 0040c790 */
  *(undefined8 *)(param_1 + 0xac) = uVar12;
  *(undefined8 *)(param_1 + 0xa4) = uVar11;
  *(undefined8 *)(param_1 + 0x9c) = uVar10;
  *(undefined8 *)(param_1 + 0x94) = uVar9;
  uVar3 = FUN_0030cd7c();
  if (((uVar3 & 1) != 0) && (uVar3 = FUN_0040ce9c(), (uVar3 & 1) != 0)) {
                    /* catch() { ... } // from try @ 0040c0a4 with catch @ 0040c7a8 */
    if (((param_2 & 1) == 0) && (plVar4 = (long *)FUN_0086c640(&DAT_00883430), *plVar4 == 0)) {
                    /* catch() { ... } // from try @ 0040c070 with catch @ 0040c7c0 */
      FUN_0047b4a4(&local_1d0);
      uVar3 = FUN_004770e0(param_3,&local_1d0);
      if ((uVar3 & 1) != 0) goto LAB_0040c924;
    }
                    /* catch() { ... } // from try @ 0040c03c with catch @ 0040c7d8 */
    FUN_0040dc40(&local_1d0);
    memcpy(param_1 + 0x100,&local_1d0,0x168);
                    /* catch() { ... } // from try @ 0040c008 with catch @ 0040c7f0 */
    puVar5 = (undefined8 *)FUN_0086c640(&DAT_00883430);
    __ptr = *(void **)(param_1 + 0xd0);
                    /* catch() { ... } // from try @ 0040bfd4 with catch @ 0040c808 */
                    /* catch() { ... } // from try @ 0040bfa0 with catch @ 0040c820 */
    *(undefined8 *)(param_1 + 0xf8) = *puVar5;
    param_1[0x268] = 1;
                    /* catch() { ... } // from try @ 0040bf6c with catch @ 0040c838 */
    if ((ulong)((*(long *)(param_1 + 0xe0) - (long)__ptr >> 5) * -0x70a3d70a3d70a3d7) < 8) {
      __src = *(void **)(param_1 + 0xd8);
      lVar6 = FUN_0086ab34(0x1900);
      pvVar1 = (void *)(lVar6 + ((long)__src - (long)__ptr));
                    /* catch() { ... } // from try @ 0040bf38 with catch @ 0040c850 */
      __dest = pvVar1;
      if ((long)__src - (long)__ptr != 0) {
        do {
          __src = (void *)((long)__src + -800);
                    /* catch() { ... } // from try @ 0040bf04 with catch @ 0040c868 */
          __dest = (void *)((long)__dest + -800);
          memcpy(__dest,__src,800);
                    /* catch() { ... } // from try @ 0040bed0 with catch @ 0040c880 */
        } while (__src != __ptr);
      }
      *(void **)(param_1 + 0xd0) = __dest;
      *(void **)(param_1 + 0xd8) = pvVar1;
      *(long *)(param_1 + 0xe0) = lVar6 + 0x1900;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
                    /* catch() { ... } // from try @ 0040be9c with catch @ 0040c898 */
    *puVar5 = param_1;
    uVar3 = FUN_0030cd7c();
                    /* catch() { ... } // from try @ 0040be68 with catch @ 0040c8b0 */
    if ((((uVar3 & 1) != 0) || (DAT_00954ee0 == '\x01')) &&
       (uVar3 = FUN_0040ce9c(), (uVar3 & 1) != 0)) {
                    /* catch() { ... } // from try @ 0040be34 with catch @ 0040c8c8 */
      memcpy(&local_1d0,&DAT_00954f80,0x168);
      uVar3 = FUN_0047b6a8();
                    /* catch() { ... } // from try @ 0040be00 with catch @ 0040c8e0 */
      if (((uVar3 & 1) != 0) && (((char *)*puVar5 == (char *)0x0 || (*(char *)*puVar5 == '\0')))) {
                    /* catch() { ... } // from try @ 0040bdcc with catch @ 0040c8f8 */
        uStack_1c8 = 0x40c0000000000000;
        local_1d0 = 0;
        uStack_1b8 = 0x40400000c0600000;
        uStack_1c0 = 0xc0400000c0400000;
        local_1b0 = 0x4040000040600000;
                    /* catch() { ... } // from try @ 0040bd98 with catch @ 0040c910 */
        FUN_0040d034(auStack_1a8);
      }
      FUN_0040e010(&local_1d0);
    }
  }
LAB_0040c924:
                    /* catch() { ... } // from try @ 0040bd64 with catch @ 0040c928 */
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 0040bd30 with catch @ 0040c940 */
  return;
}


/* ELF VA 0x0030c9c8 | FUN_0040c9c8 */

void FUN_0040c9c8(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    FUN_0040e338(__ptr);
    free(__ptr);
    return;
  }
                    /* try { // try from 0040ca08 to 0050ca73 has its CatchHandler @ 0040cadc */
  return;
}


/* ELF VA 0x0030ca10 | FUN_0040ca10 */

void FUN_0040ca10(void)

{
  long lVar1;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined8 local_ec;
  undefined8 local_e4;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined8 local_94;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined8 local_6c;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined8 local_4c;
  undefined8 local_44;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0047a204();
  FUN_0047b4a4(&local_100);
  FUN_00828ec4(&DAT_00954f30);
  DAT_00954da0 = 0;
  DAT_00954da8 = local_100;
  DAT_00954db0 = uStack_f8;
  DAT_00954db8 = local_f0;
                    /* try { // try from 0040ca7c to 0050ca8f has its CatchHandler @ 0040cad8 */
  DAT_00954dc8 = local_ec;
  DAT_00954dd0 = local_e4;
  DAT_00954dd8 = local_dc;
                    /* try { // try from 0040ca90 to 0050cb0b has its CatchHandler @ 0040c9a0 */
  DAT_00954dc0 = 0;
  DAT_00954de8 = local_d8;
  DAT_00954df0 = uStack_d0;
  DAT_00954df8 = local_c8;
  DAT_00954e08 = local_c4;
  DAT_00954e10 = local_bc;
  DAT_00954e18 = local_b4;
  DAT_00954de0 = 0;
  DAT_00954e28 = local_b0;
  DAT_00954e30 = uStack_a8;
  DAT_00954e38 = local_a0;
  DAT_00954e48 = local_9c;
  DAT_00954e50 = local_94;
                    /* catch() { ... } // from try @ 0040ca7c with catch @ 0040cad8 */
  DAT_00954e58 = local_8c;
                    /* catch() { ... } // from try @ 0040ca08 with catch @ 0040cadc */
  DAT_00954e00 = 0;
  DAT_00954e68 = local_88;
  DAT_00954e70 = uStack_80;
  DAT_00954e78 = local_78;
  DAT_00954e98 = local_64;
  DAT_00954e88 = local_74;
  DAT_00954e90 = local_6c;
  DAT_00954e20 = 0;
                    /* catch() { ... } // from try @ 0040cb58 with catch @ 0040cb0c */
  DAT_00954eb8 = local_50;
  DAT_00954e40 = 0;
  DAT_00954ea8 = local_60;
  DAT_00954eb0 = uStack_58;
  DAT_00954e60 = 0;
  DAT_00954e80 = 0;
  DAT_00954ea0 = 0;
  DAT_00954ec0 = 0;
  DAT_00954ec8 = local_4c;
  DAT_00954ed0 = local_44;
  DAT_00954ed8 = local_3c;
  FUN_00828ef0(&DAT_00954f30);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 0040cb54 to 0050cb57 has its CatchHandler @ 0040cb90 */
                    /* try { // try from 0040cb58 to 0050cba7 has its CatchHandler @ 0040cb0c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030cb6c | thunk_FUN_0047b0b4 */

void thunk_FUN_0047b0b4(void)

{
  FUN_0047b0b4();
  return;
}


/* ELF VA 0x0030cb74 | FUN_0040cb74 */

void FUN_0040cb74(long param_1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  byte *pbVar7;
  long *plVar8;
  uint *puVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  uint *puVar13;
  undefined1 auStack_1a8 [12];
  uint local_19c [77];
  long local_68;
  
                    /* catch() { ... } // from try @ 0040cb54 with catch @ 0040cb90 */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 0040cbf4 with catch @ 0040cba8 */
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_00828ec4(&DAT_00954f30);
  if ((param_1 == 0) ||
     ((((uVar4 = FUN_0030cd7c(), (uVar4 & 1) == 0 && ((DAT_00954ee0 & 1) == 0)) ||
       (uVar4 = FUN_0040ce9c(), (uVar4 & 1) == 0)) ||
      ((lVar10 = *(long *)(param_1 + 0x50), lVar10 == 0 || (*(ushort *)(param_1 + 0x38) < 10))))))
  goto LAB_0040ce20;
                    /* try { // try from 0040cbf0 to 0050cbf3 has its CatchHandler @ 0040cc2c */
                    /* try { // try from 0040cbf4 to 0050cc43 has its CatchHandler @ 0040cba8 */
  FUN_0040d034(auStack_1a8);
  lVar12 = 0;
  puVar13 = local_19c + 3;
  do {
    puVar9 = (uint *)(lVar10 + lVar12 + 0xc);
                    /* catch() { ... } // from try @ 0040cbf0 with catch @ 0040cc2c */
    if ((*puVar9 != *puVar13) && (uVar4 = FUN_007a716c(puVar9,4), (uVar4 & 1) != 0)) {
                    /* catch() { ... } // from try @ 0040cc90 with catch @ 0040cc44 */
      *puVar9 = *puVar13;
      FUN_0086c92c(puVar9,lVar10 + lVar12 + 0x10);
    }
    pcVar6 = (char *)(lVar10 + lVar12 + 0x10);
    if ((*pcVar6 != '\x11') && (uVar4 = FUN_007a716c(pcVar6,1), (uVar4 & 1) != 0)) {
      *pcVar6 = '\x11';
      FUN_0086c92c(pcVar6,lVar10 + lVar12 + 0x11);
    }
                    /* try { // try from 0040cc8c to 0050cc8f has its CatchHandler @ 0040cd64 */
    uVar1 = puVar13[-3];
                    /* try { // try from 0040cc90 to 0050cd7b has its CatchHandler @ 0040cc44 */
    pbVar7 = (byte *)(lVar10 + lVar12 + 0x11);
    if (((uint)*pbVar7 != (uVar1 & 0xff)) && (uVar4 = FUN_007a716c(pbVar7,1), (uVar4 & 1) != 0)) {
      *pbVar7 = (byte)uVar1;
      FUN_0086c92c(pbVar7,lVar10 + lVar12 + 0x12);
    }
    lVar12 = lVar12 + 0x14;
    puVar13 = puVar13 + 8;
  } while (lVar12 != 200);
  uVar4 = FUN_0047b6a8();
  plVar11 = &DAT_00954f80;
  if ((uVar4 & 1) == 0) {
    bVar3 = false;
    if (*(long *)(param_1 + 0x10) != DAT_00954f80 || *(long *)(param_1 + 0x18) != DAT_00954f88)
    goto LAB_0040cd5c;
  }
  else {
    puVar5 = (undefined8 *)FUN_0086c640(&DAT_00883430);
    plVar11 = &DAT_001897e4;
    if ((char *)*puVar5 == (char *)0x0) {
      bVar3 = true;
      if (*(long *)(param_1 + 0x10) != 0 || *(long *)(param_1 + 0x18) != 0x40c0000000000000)
      goto LAB_0040cd5c;
    }
    else {
      bVar3 = *(char *)*puVar5 == '\0';
      if (!bVar3) {
        plVar11 = &DAT_00954f80;
      }
      if (*(long *)(param_1 + 0x10) != *plVar11 || *(long *)(param_1 + 0x18) != plVar11[1]) {
LAB_0040cd5c:
        plVar8 = (long *)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 0040cc8c with catch @ 0040cd64 */
        uVar4 = FUN_007a716c(plVar8,0x10);
        if ((uVar4 & 1) != 0) {
          lVar10 = *plVar11;
          *(long *)(param_1 + 0x18) = plVar11[1];
          *plVar8 = lVar10;
          FUN_0086c92c(plVar8,param_1 + 0x20);
        }
      }
    }
  }
  plVar11 = &DAT_001897f4;
  if (!bVar3) {
    plVar11 = &DAT_00954f90;
  }
  plVar8 = (long *)(param_1 + 0x20);
  if ((*plVar8 != *plVar11 || *(long *)(param_1 + 0x28) != plVar11[1]) &&
     (uVar4 = FUN_007a716c(plVar8,0x10), (uVar4 & 1) != 0)) {
    lVar10 = *plVar11;
    *(long *)(param_1 + 0x28) = plVar11[1];
    *plVar8 = lVar10;
    FUN_0086c92c(plVar8,param_1 + 0x30);
  }
  plVar11 = &DAT_00189804;
  if (!bVar3) {
    plVar11 = &DAT_00954fa0;
  }
  plVar8 = (long *)(param_1 + 0x30);
  if ((*plVar8 != *plVar11) && (uVar4 = FUN_007a716c(plVar8,8), (uVar4 & 1) != 0)) {
    *plVar8 = *plVar11;
    FUN_0086c92c(plVar8,(ushort *)(param_1 + 0x38));
  }
LAB_0040ce20:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    FUN_00828ef0(&DAT_00954f30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030ce9c | FUN_0040ce9c */

void FUN_0040ce9c(void)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auStack_1a0 [360];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((DAT_00954ee0 & 1) != 0) {
    uVar2 = 1;
    goto LAB_0040d008;
  }
  uVar3 = FUN_0030cd7c();
  if ((uVar3 & 1) == 0) {
LAB_0040d004:
    uVar2 = 0;
  }
  else {
    if (DAT_00954ee8 == 0) {
      lVar4 = FUN_0030d760(0x1e);
      if (lVar4 != 0) {
        DAT_00954ee8 = DAT_0095fff0 + lVar4;
      }
      if (DAT_00954ee8 == 0) goto LAB_0040d004;
    }
    if (DAT_00954ef0 == 0) {
      lVar4 = FUN_0030d760(0x1f);
      if (lVar4 != 0) {
        DAT_00954ef0 = DAT_0095fff0 + lVar4;
      }
      if (DAT_00954ef0 == 0) goto LAB_0040d004;
    }
    if (DAT_00954ef8 == 0) {
      lVar4 = FUN_0030d760(0x20);
      if (lVar4 != 0) {
        DAT_00954ef8 = DAT_0095fff0 + lVar4;
      }
      if (DAT_00954ef8 == 0) goto LAB_0040d004;
    }
    if (DAT_00954f00 == 0) {
      lVar4 = FUN_0030d760(0x21);
      if (lVar4 != 0) {
        DAT_00954f00 = DAT_0095fff0 + lVar4;
      }
      if (DAT_00954f00 == 0) goto LAB_0040d004;
    }
    FUN_0040dc40(auStack_1a0);
    memcpy(&DAT_00954f80,auStack_1a0,0x168);
    uVar2 = 1;
    DAT_00954ee0 = 1;
  }
LAB_0040d008:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


/* ELF VA 0x0030d034 | FUN_0040d034 */

void FUN_0040d034(undefined8 *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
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
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
                    /* try { // try from 0040d078 to 0050d15f has its CatchHandler @ 0040d078
                       catch() { ... } // from try @ 0040d078 with catch @ 0040d078
                       catch() { ... } // from try @ 0040d208 with catch @ 0040d078
                       catch() { ... } // from try @ 0040d234 with catch @ 0040d078
                       catch() { ... } // from try @ 0040d31c with catch @ 0040d078 */
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  uVar2 = FUN_0047b6a8();
  if ((uVar2 & 1) == 0) {
LAB_0040d0a8:
    if (*(long *)(lVar1 + 0x28) == local_28) {
      memcpy(param_1,&DAT_00954fa8,0x140);
      return;
    }
  }
  else {
    puVar3 = (undefined8 *)FUN_0086c640(&DAT_00883430);
    pcVar4 = (char *)*puVar3;
    if (pcVar4 == (char *)0x0) {
      FUN_0047b4a4(&local_f0);
    }
    else {
      if (*pcVar4 != '\0') goto LAB_0040d0a8;
      uStack_e8 = *(undefined8 *)(pcVar4 + 0xc);
      local_f0 = *(undefined8 *)(pcVar4 + 4);
      local_c0 = *(undefined8 *)(pcVar4 + 0x34);
      local_c8 = *(undefined8 *)(pcVar4 + 0x2c);
      uStack_b8 = (undefined4)*(undefined8 *)(pcVar4 + 0x3c);
      uStack_b4 = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0x3c) >> 0x20);
      uStack_a8 = (undefined4)*(undefined8 *)(pcVar4 + 0x4c);
      local_a4 = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0x4c) >> 0x20);
      uStack_b0 = (undefined4)*(undefined8 *)(pcVar4 + 0x44);
      local_ac = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0x44) >> 0x20);
      uStack_d8 = (undefined4)*(undefined8 *)(pcVar4 + 0x1c);
      uStack_d4 = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0x1c) >> 0x20);
      local_e0 = (undefined4)*(undefined8 *)(pcVar4 + 0x14);
      uStack_dc = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0x14) >> 0x20);
      uStack_d0 = (undefined4)*(undefined8 *)(pcVar4 + 0x24);
      local_cc = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0x24) >> 0x20);
      uStack_70 = *(undefined8 *)(pcVar4 + 0x84);
      uStack_78 = *(undefined8 *)(pcVar4 + 0x7c);
      uStack_98 = *(undefined8 *)(pcVar4 + 0x5c);
      local_a0 = *(undefined8 *)(pcVar4 + 0x54);
      uStack_80 = (undefined4)*(undefined8 *)(pcVar4 + 0x74);
      uStack_7c = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0x74) >> 0x20);
      local_68 = (undefined4)*(undefined8 *)(pcVar4 + 0x8c);
      local_64 = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0x8c) >> 0x20);
      uStack_88 = (undefined4)*(undefined8 *)(pcVar4 + 0x6c);
      local_84 = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0x6c) >> 0x20);
      local_90 = (undefined4)*(undefined8 *)(pcVar4 + 100);
      local_8c = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 100) >> 0x20);
      uStack_48 = *(undefined8 *)(pcVar4 + 0xac);
      local_50 = *(undefined8 *)(pcVar4 + 0xa4);
      local_30 = (undefined4)*(undefined8 *)(pcVar4 + 0xc4);
      uStack_2c = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0xc4) >> 0x20);
      uStack_38 = (undefined4)*(undefined8 *)(pcVar4 + 0xbc);
      uStack_34 = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0xbc) >> 0x20);
      local_40 = (undefined4)*(undefined8 *)(pcVar4 + 0xb4);
      local_3c = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0xb4) >> 0x20);
      uStack_58 = (undefined4)*(undefined8 *)(pcVar4 + 0x9c);
      uStack_54 = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0x9c) >> 0x20);
      uStack_60 = (undefined4)*(undefined8 *)(pcVar4 + 0x94);
      uStack_5c = (undefined4)((ulong)*(undefined8 *)(pcVar4 + 0x94) >> 0x20);
    }
    *param_1 = 0;
    param_1[4] = 0;
    param_1[1] = local_f0;
    param_1[2] = uStack_e8;
    *(undefined4 *)(param_1 + 3) = local_e0;
                    /* try { // try from 0040d160 to 0050d16f has its CatchHandler @ 0040d338 */
    param_1[5] = CONCAT44(uStack_d8,uStack_dc);
    param_1[6] = CONCAT44(uStack_d0,uStack_d4);
    *(undefined4 *)(param_1 + 7) = local_cc;
                    /* try { // try from 0040d170 to 0050d177 has its CatchHandler @ 0040d330 */
    param_1[8] = 0;
    param_1[9] = local_c8;
    param_1[10] = local_c0;
    *(undefined4 *)(param_1 + 0xb) = uStack_b8;
    param_1[0xd] = CONCAT44(uStack_b0,uStack_b4);
    param_1[0xe] = CONCAT44(uStack_a8,local_ac);
    *(undefined4 *)(param_1 + 0xf) = local_a4;
    param_1[0xc] = 0;
    param_1[0x11] = local_a0;
    param_1[0x12] = uStack_98;
    *(undefined4 *)(param_1 + 0x13) = local_90;
    param_1[0x15] = CONCAT44(uStack_88,local_8c);
    param_1[0x16] = CONCAT44(uStack_80,local_84);
    *(undefined4 *)(param_1 + 0x17) = uStack_7c;
    param_1[0x10] = 0;
    param_1[0x19] = uStack_78;
    param_1[0x1a] = uStack_70;
    *(undefined4 *)(param_1 + 0x1b) = local_68;
    *(undefined4 *)(param_1 + 0x1f) = uStack_54;
    param_1[0x1d] = CONCAT44(uStack_60,local_64);
    param_1[0x1e] = CONCAT44(uStack_58,uStack_5c);
    param_1[0x14] = 0;
    *(undefined4 *)(param_1 + 0x23) = local_40;
    param_1[0x18] = 0;
    param_1[0x21] = local_50;
    param_1[0x22] = uStack_48;
                    /* try { // try from 0040d200 to 0050d207 has its CatchHandler @ 0040d358 */
                    /* try { // try from 0040d208 to 0050d22b has its CatchHandler @ 0040d078 */
    param_1[0x1c] = 0;
    param_1[0x20] = 0;
    param_1[0x24] = 0;
    param_1[0x25] = CONCAT44(uStack_38,local_3c);
    param_1[0x26] = CONCAT44(local_30,uStack_34);
    *(undefined4 *)(param_1 + 0x27) = uStack_2c;
    if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0040d22c to 0050d233 has its CatchHandler @ 0040d340 */
                    /* try { // try from 0040d234 to 0050d26f has its CatchHandler @ 0040d078 */
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030d244 | FUN_0040d244 */

void FUN_0040d244(void)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  long *plVar3;
  void *local_50 [3];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0040d270 to 0050d27f has its CatchHandler @ 0040d33c */
  FUN_00828ec4(&DAT_00954f30);
  plVar2 = (long *)DAT_00954f68;
  while (plVar2 != (long *)0x0) {
    while (*(long *)(plVar2[3] + 0x68) == plVar2[2]) {
      FUN_0040cb74();
      plVar2 = (long *)*plVar2;
      if (plVar2 == (long *)0x0) goto LAB_0040d2dc;
    }
    plVar3 = (long *)*plVar2;
    FUN_0040e7cc(local_50,&DAT_00954f58,plVar2);
    __ptr = local_50[0];
    local_50[0] = (void *)0x0;
    plVar2 = plVar3;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
LAB_0040d2dc:
                    /* try { // try from 0040d2dc to 0050d2df has its CatchHandler @ 0040d31c */
  FUN_00828ef0(&DAT_00954f30);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0040d160 with catch @ 0040d338 */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x0030d33c | FUN_0040d33c */

void FUN_0040d33c(void)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined1 auStack_178 [320];
  long local_38;
  
                    /* catch() { ... } // from try @ 0040d22c with catch @ 0040d340 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0040d200 with catch @ 0040d358
                       catch() { ... } // from try @ 0040d314 with catch @ 0040d358 */
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00828ec4(&DAT_00954f30);
  if (((DAT_00954f10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00954f10), iVar2 != 0)) {
    FUN_0040df80();
                    /* try { // try from 0040d464 to 0050d467 has its CatchHandler @ 0040d4a0 */
    DAT_00954f08 = FUN_003bcb68(&DAT_00954f20);
                    /* try { // try from 0040d468 to 0050d4b7 has its CatchHandler @ 0040d41c */
    FUN_00850a04(&DAT_00954f10);
  }
                    /* catch() { ... } // from try @ 0040d3cc with catch @ 0040d380 */
  FUN_007a5654(DAT_00954f08);
  uVar3 = FUN_0030cd7c();
  if ((((uVar3 & 1) != 0) || (DAT_00954ee0 == '\x01')) && (uVar3 = FUN_0040ce9c(), (uVar3 & 1) != 0)
     ) {
    memcpy(&local_1a0,&DAT_00954f80,0x168);
    uVar3 = FUN_0047b6a8();
    if ((uVar3 & 1) != 0) {
                    /* try { // try from 0040d3c8 to 0050d3cb has its CatchHandler @ 0040d404 */
      puVar4 = (undefined8 *)FUN_0086c640(&DAT_00883430);
                    /* try { // try from 0040d3cc to 0050d41b has its CatchHandler @ 0040d380 */
      if (((char *)*puVar4 == (char *)0x0) || (*(char *)*puVar4 == '\0')) {
        uStack_198 = 0x40c0000000000000;
        local_1a0 = 0;
        uStack_188 = 0x40400000c0600000;
        uStack_190 = 0xc0400000c0400000;
        local_180 = 0x4040000040600000;
                    /* catch() { ... } // from try @ 0040d3c8 with catch @ 0040d404 */
        FUN_0040d034(auStack_178);
      }
    }
    FUN_0040e010(&local_1a0);
  }
                    /* catch() { ... } // from try @ 0040d468 with catch @ 0040d41c */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    FUN_00828ef0(&DAT_00954f30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030d4c4 | FUN_0040d4c4 */

void FUN_0040d4c4(undefined8 param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined1 auStack_188 [320];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00828ec4(&DAT_00954f30);
  uVar2 = FUN_0030cd7c();
  if ((((uVar2 & 1) != 0) || (DAT_00954ee0 == '\x01')) && (uVar2 = FUN_0040ce9c(), (uVar2 & 1) != 0)
     ) {
    memcpy(&local_1b0,&DAT_00954f80,0x168);
    uVar2 = FUN_0047b6a8();
    if ((uVar2 & 1) != 0) {
      puVar3 = (undefined8 *)FUN_0086c640(&DAT_00883430);
      if (((char *)*puVar3 == (char *)0x0) || (*(char *)*puVar3 == '\0')) {
        uStack_1a8 = 0x40c0000000000000;
        local_1b0 = 0;
        uStack_198 = 0x40400000c0600000;
        uStack_1a0 = 0xc0400000c0400000;
        local_190 = 0x4040000040600000;
        FUN_0040d034(auStack_188);
      }
    }
    FUN_0040e010(&local_1b0);
  }
  (*param_3)(param_1,param_2);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    FUN_00828ef0(&DAT_00954f30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030d604 | FUN_0040d604 */

long FUN_0040d604(long param_1,undefined8 param_2,code *param_3)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined1 uVar11;
  long *__src;
  long *__ptr;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long *local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 local_2c2;
  undefined8 uStack_2ba;
  undefined8 local_2b2;
  undefined8 uStack_2aa;
  undefined8 local_2a2;
  undefined8 uStack_29a;
  undefined8 local_292;
  undefined8 uStack_28a;
  undefined8 local_282;
  undefined8 uStack_27a;
  undefined8 uStack_272;
  undefined8 uStack_26a;
  undefined8 local_262;
  undefined8 uStack_25a;
  undefined8 uStack_252;
  undefined8 uStack_24a;
  undefined8 local_242;
  undefined8 uStack_23a;
  undefined8 uStack_232;
  undefined8 uStack_22a;
  undefined8 local_222;
  undefined8 uStack_21a;
  undefined8 uStack_212;
  undefined8 uStack_20a;
  undefined8 local_202;
  undefined8 uStack_1fa;
  undefined8 uStack_1f2;
  undefined8 uStack_1ea;
  undefined8 local_1e2;
  undefined8 uStack_1da;
  undefined8 uStack_1d2;
  undefined8 uStack_1ca;
  undefined8 local_1c2;
  undefined8 uStack_1ba;
  undefined8 uStack_1b2;
  undefined8 uStack_1aa;
  undefined8 local_1a2;
  undefined8 uStack_19a;
  undefined8 uStack_192;
  undefined8 uStack_18a;
  long local_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long local_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  undefined1 local_b0;
  uint7 uStack_af;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 uStack_98;
  undefined7 local_97;
  undefined1 uStack_90;
  undefined8 uStack_8f;
  long local_78;
  
                    /* try { // try from 0040d628 to 0050d62f has its CatchHandler @ 0040d71c */
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0040d648 to 0050d64f has its CatchHandler @ 0040d738 */
  FUN_00828ec4(&DAT_00954f30);
                    /* try { // try from 0040d650 to 0050d673 has its CatchHandler @ 0040d4b8 */
  plVar2 = (long *)FUN_0086c640(&DAT_00883430);
  if ((param_1 != 0) && (lVar12 = *plVar2, lVar12 != 0)) {
    __src = *(long **)(lVar12 + 0xd8);
    __ptr = *(long **)(lVar12 + 0xd0);
    for (plVar10 = __ptr; plVar10 != __src; plVar10 = plVar10 + 100) {
                    /* try { // try from 0040d67c to 0050d6c7 has its CatchHandler @ 0040d4b8 */
      if (*plVar10 == param_1) goto LAB_0040d9d0;
    }
    local_c0 = 0;
    local_2d0 = 0;
    uStack_27a = 0;
    local_282 = 0;
    uStack_26a = 0;
    uStack_272 = 0;
    uStack_25a = 0;
    local_262 = 0;
    uStack_24a = 0;
    uStack_252 = 0;
    uStack_23a = 0;
    local_242 = 0;
    uStack_22a = 0;
    uStack_232 = 0;
    uStack_21a = 0;
    local_222 = 0;
    uStack_20a = 0;
    uStack_212 = 0;
    uStack_1fa = 0;
    local_202 = 0;
    uStack_1ea = 0;
    uStack_1f2 = 0;
    uStack_1da = 0;
    local_1e2 = 0;
    uStack_1ca = 0;
    uStack_1d2 = 0;
    uStack_1ba = 0;
    local_1c2 = 0;
    uStack_1aa = 0;
    uStack_1b2 = 0;
                    /* try { // try from 0040d6c8 to 0050d6cb has its CatchHandler @ 0040d708 */
    uStack_19a = 0;
    local_1a2 = 0;
    uStack_18a = 0;
    uStack_192 = 0;
    uStack_28a = 0;
    local_292 = 0;
    uStack_29a = 0;
    local_2a2 = 0;
    uStack_2aa = 0;
    local_2b2 = 0;
    uStack_2ba = 0;
    local_2c2 = 0;
    uStack_8f = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    uStack_a7 = 0;
    local_b0 = 0;
    uStack_af = 0;
    uStack_98 = 0;
    local_97 = 0;
    uStack_a0 = 0;
    uStack_9f = 0;
    uStack_388 = 0;
    local_390 = (long *)0x0;
    uStack_378 = 0;
    uStack_380 = 0;
    uStack_368 = 0;
    local_370 = 0;
    uStack_358 = 0;
    uStack_360 = 0;
    uStack_348 = 0;
    local_350 = 0;
    uStack_338 = 0;
    uStack_340 = 0;
    uStack_328 = 0;
    local_330 = 0;
    uStack_318 = 0;
    uStack_320 = 0;
    uStack_308 = 0;
    local_310 = 0;
    uStack_2f8 = 0;
    uStack_300 = 0;
    uStack_2e8 = 0;
    local_2f0 = 0;
    uStack_2d8 = 0;
    uStack_2e0 = 0;
    lStack_178 = 0;
    local_180 = 0;
    lStack_168 = 0;
    local_170 = 0;
                    /* try { // try from 0040d700 to 0050d707 has its CatchHandler @ 0040d738 */
    lStack_158 = 0;
    local_160 = 0;
    lStack_148 = 0;
    local_150 = 0;
    lStack_138 = 0;
    local_140 = 0;
    lStack_128 = 0;
    local_130 = 0;
                    /* catch() { ... } // from try @ 0040d6c8 with catch @ 0040d708
                       try { // try from 0040d708 to 0050d75f has its CatchHandler @ 0040d4b8 */
    lStack_118 = 0;
    local_120 = 0;
    lStack_108 = 0;
    local_110 = 0;
    lStack_f8 = 0;
    local_100 = 0;
    lStack_e8 = 0;
    local_f0 = 0;
    lStack_d8 = 0;
    local_e0 = 0;
    lStack_c8 = 0;
    local_d0 = 0;
    lVar13 = *(long *)(param_1 + 0x68);
    if (lVar13 == 0) {
      plVar10 = (long *)0x0;
LAB_0040d84c:
      uVar11 = 0;
      plVar6 = *(long **)(lVar12 + 0xe0);
      if (plVar6 <= __src) goto LAB_0040d7c0;
LAB_0040d85c:
      *__src = param_1;
      __src[1] = 0;
      __src[2] = lVar13;
      __src[3] = (long)plVar10;
                    /* try { // try from 0040d874 to 0050d877 has its CatchHandler @ 0040d8b4 */
                    /* try { // try from 0040d878 to 0050d8f7 has its CatchHandler @ 0040d760 */
      *(undefined1 *)(__src + 4) = uVar11;
      *(ulong *)((long)__src + 0x29) = CONCAT71(uStack_a7,uStack_a8);
      *(ulong *)((long)__src + 0x21) = (ulong)uStack_af << 8;
      *(ulong *)((long)__src + 0x39) = CONCAT71(local_97,uStack_98);
      *(ulong *)((long)__src + 0x31) = CONCAT71(uStack_9f,uStack_a0);
      *(undefined8 *)((long)__src + 0x42) = uStack_8f;
      *(ulong *)((long)__src + 0x3a) = CONCAT17(uStack_90,local_97);
      *(long *)((long)__src + 0xe2) = lStack_e8;
      *(long *)((long)__src + 0xda) = local_f0;
      *(long *)((long)__src + 0xa2) = lStack_128;
      *(long *)((long)__src + 0x9a) = local_130;
      *(long *)((long)__src + 0xb2) = lStack_118;
      *(long *)((long)__src + 0xaa) = local_120;
      *(long *)((long)__src + 0xf2) = lStack_d8;
      *(long *)((long)__src + 0xea) = local_e0;
      *(long *)((long)__src + 0xc2) = lStack_108;
      *(long *)((long)__src + 0xba) = local_110;
                    /* catch() { ... } // from try @ 0040d874 with catch @ 0040d8b4 */
      *(long *)((long)__src + 0x102) = lStack_c8;
      *(long *)((long)__src + 0xfa) = local_d0;
      *(long *)((long)__src + 0xd2) = lStack_f8;
      *(long *)((long)__src + 0xca) = local_100;
      *(long *)((long)__src + 0x62) = lStack_168;
      *(long *)((long)__src + 0x5a) = local_170;
                    /* catch() { ... } // from try @ 0040d81c with catch @ 0040d8c8 */
      *(long *)((long)__src + 0x72) = lStack_158;
      *(long *)((long)__src + 0x6a) = local_160;
      *(long *)((long)__src + 0x52) = lStack_178;
      *(long *)((long)__src + 0x4a) = local_180;
      *(long *)((long)__src + 0x82) = lStack_148;
      *(long *)((long)__src + 0x7a) = local_150;
      *(long *)((long)__src + 0x92) = lStack_138;
      *(long *)((long)__src + 0x8a) = local_140;
      *(long *)((long)__src + 0x10a) = local_c0;
      memcpy((void *)((long)__src + 0x112),&local_390,0x20e);
      plVar10 = __src + 100;
    }
    else {
                    /* catch() { ... } // from try @ 0040d628 with catch @ 0040d71c */
      plVar10 = *(long **)(lVar13 + 0x50);
                    /* catch() { ... } // from try @ 0040d674 with catch @ 0040d720 */
      if ((plVar10 == (long *)0x0) || (*(ushort *)(lVar13 + 0x38) < 10)) goto LAB_0040d84c;
      lStack_e8 = plVar10[0x13];
      local_f0 = plVar10[0x12];
                    /* catch() { ... } // from try @ 0040d648 with catch @ 0040d738
                       catch() { ... } // from try @ 0040d700 with catch @ 0040d738 */
      uVar11 = 1;
      uStack_a7 = (undefined7)*(undefined8 *)(lVar13 + 0x18);
      uStack_a0 = (undefined1)((ulong)*(undefined8 *)(lVar13 + 0x18) >> 0x38);
      uStack_af = (uint7)*(undefined8 *)(lVar13 + 0x10);
      uStack_a8 = (undefined1)((ulong)*(undefined8 *)(lVar13 + 0x10) >> 0x38);
      local_97 = (undefined7)*(undefined8 *)(lVar13 + 0x28);
      uStack_90 = (undefined1)((ulong)*(undefined8 *)(lVar13 + 0x28) >> 0x38);
      uStack_9f = (undefined7)*(undefined8 *)(lVar13 + 0x20);
      uStack_98 = (undefined1)((ulong)*(undefined8 *)(lVar13 + 0x20) >> 0x38);
      uStack_8f = *(undefined8 *)(lVar13 + 0x30);
      lStack_d8 = plVar10[0x15];
      local_e0 = plVar10[0x14];
      lStack_c8 = plVar10[0x17];
      local_d0 = plVar10[0x16];
                    /* try { // try from 0040d760 to 0050d81b has its CatchHandler @ 0040d760
                       catch() { ... } // from try @ 0040d760 with catch @ 0040d760
                       catch() { ... } // from try @ 0040d878 with catch @ 0040d760 */
      local_c0 = plVar10[0x18];
      lStack_128 = plVar10[0xb];
      local_130 = plVar10[10];
      lStack_118 = plVar10[0xd];
      local_120 = plVar10[0xc];
      lStack_108 = plVar10[0xf];
      local_110 = plVar10[0xe];
      lStack_f8 = plVar10[0x11];
      local_100 = plVar10[0x10];
      lStack_168 = plVar10[3];
      local_170 = plVar10[2];
      lStack_158 = plVar10[5];
      local_160 = plVar10[4];
      lStack_148 = plVar10[7];
      local_150 = plVar10[6];
      lStack_138 = plVar10[9];
      local_140 = plVar10[8];
      lStack_178 = plVar10[1];
      local_180 = *plVar10;
      plVar6 = *(long **)(lVar12 + 0xe0);
      if (__src < plVar6) goto LAB_0040d85c;
LAB_0040d7c0:
      lVar4 = (long)__src - (long)__ptr >> 5;
      uVar3 = lVar4 * -0x70a3d70a3d70a3d7 + 1;
      if (0x51eb851eb851eb < uVar3) {
        if (*(long *)(lVar1 + 0x28) != local_78) goto LAB_0040dc3c;
        FUN_0040df68();
LAB_0040dbf4:
        if (*(long *)(lVar1 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        goto LAB_0040dc3c;
      }
      lVar7 = (long)plVar6 - (long)__ptr >> 5;
      uVar8 = lVar7 * 0x1eb851eb851eb852;
                    /* try { // try from 0040d81c to 0050d823 has its CatchHandler @ 0040d8c8 */
      if (uVar8 < uVar3 || uVar8 - uVar3 == 0) {
        uVar8 = uVar3;
      }
      if (0x28f5c28f5c28f4 < (ulong)(lVar7 * -0x70a3d70a3d70a3d7)) {
        uVar8 = 0x51eb851eb851eb;
      }
      if (uVar8 == 0) {
        lVar7 = 0;
      }
      else {
        if (0x51eb851eb851eb < uVar8) goto LAB_0040dbf4;
        lVar7 = FUN_0086ab34(uVar8 * 800);
      }
      plVar6 = (long *)(lVar7 + lVar4 * 0x20);
      *(ulong *)((long)plVar6 + 0x29) = CONCAT71(uStack_a7,uStack_a8);
      *(ulong *)((long)plVar6 + 0x21) = CONCAT71(uStack_af,local_b0);
      *(ulong *)((long)plVar6 + 0x39) = CONCAT71(local_97,uStack_98);
      *(ulong *)((long)plVar6 + 0x31) = CONCAT71(uStack_9f,uStack_a0);
      *(undefined8 *)((long)plVar6 + 0x42) = uStack_8f;
      *(ulong *)((long)plVar6 + 0x3a) = CONCAT17(uStack_90,local_97);
                    /* catch() { ... } // from try @ 0040d9c0 with catch @ 0040d930 */
      *plVar6 = param_1;
      plVar6[1] = 0;
      *(long *)((long)plVar6 + 0xe2) = lStack_e8;
      *(long *)((long)plVar6 + 0xda) = local_f0;
      *(long *)((long)plVar6 + 0xf2) = lStack_d8;
      *(long *)((long)plVar6 + 0xea) = local_e0;
      *(long *)((long)plVar6 + 0x102) = lStack_c8;
      *(long *)((long)plVar6 + 0xfa) = local_d0;
      plVar6[2] = lVar13;
      plVar6[3] = (long)plVar10;
      *(long *)((long)plVar6 + 0xa2) = lStack_128;
      *(long *)((long)plVar6 + 0x9a) = local_130;
      *(long *)((long)plVar6 + 0xb2) = lStack_118;
      *(long *)((long)plVar6 + 0xaa) = local_120;
      *(undefined1 *)(plVar6 + 4) = uVar11;
      *(long *)((long)plVar6 + 0xc2) = lStack_108;
      *(long *)((long)plVar6 + 0xba) = local_110;
      *(long *)((long)plVar6 + 0xd2) = lStack_f8;
      *(long *)((long)plVar6 + 0xca) = local_100;
      *(long *)((long)plVar6 + 0x10a) = local_c0;
      *(long *)((long)plVar6 + 0x62) = lStack_168;
      *(long *)((long)plVar6 + 0x5a) = local_170;
      *(long *)((long)plVar6 + 0x72) = lStack_158;
      *(long *)((long)plVar6 + 0x6a) = local_160;
      *(long *)((long)plVar6 + 0x52) = lStack_178;
      *(long *)((long)plVar6 + 0x4a) = local_180;
      *(long *)((long)plVar6 + 0x82) = lStack_148;
      *(long *)((long)plVar6 + 0x7a) = local_150;
      *(long *)((long)plVar6 + 0x92) = lStack_138;
      *(long *)((long)plVar6 + 0x8a) = local_140;
      memcpy((void *)((long)plVar6 + 0x112),&local_390,0x20e);
      plVar10 = plVar6 + 100;
      if (__ptr != __src) {
        do {
          __src = __src + -100;
          plVar6 = plVar6 + -100;
          memcpy(plVar6,__src,800);
                    /* try { // try from 0040d9b0 to 0050d9bf has its CatchHandler @ 0040d9e4 */
        } while (__src != __ptr);
        __ptr = *(long **)(lVar12 + 0xd0);
      }
      *(long **)(lVar12 + 0xd0) = plVar6;
      *(long **)(lVar12 + 0xd8) = plVar10;
      *(ulong *)(lVar12 + 0xe0) = lVar7 + uVar8 * 800;
                    /* try { // try from 0040d9c0 to 0050da0f has its CatchHandler @ 0040d930 */
      if (__ptr != (long *)0x0) {
        free(__ptr);
      }
    }
    *(long **)(lVar12 + 0xd8) = plVar10;
  }
LAB_0040d9d0:
  uVar3 = FUN_0030cd7c();
                    /* catch() { ... } // from try @ 0040d9b0 with catch @ 0040d9e4 */
  if ((((uVar3 & 1) != 0) || (DAT_00954ee0 == '\x01')) && (uVar3 = FUN_0040ce9c(), (uVar3 & 1) != 0)
     ) {
    memcpy(&local_390,&DAT_00954f80,0x168);
    uVar3 = FUN_0047b6a8();
    if (((uVar3 & 1) != 0) && (((char *)*plVar2 == (char *)0x0 || (*(char *)*plVar2 == '\0')))) {
      uStack_388 = 0x40c0000000000000;
      local_390 = (long *)0x0;
      uStack_378 = 0x40400000c0600000;
      uStack_380 = 0xc0400000c0400000;
      local_370 = 0x4040000040600000;
      FUN_0040d034(&uStack_368);
    }
    FUN_0040e010(&local_390);
  }
  lVar12 = (*param_3)(param_1,param_2);
  local_180 = lVar12;
  if (((param_1 != 0) && (lVar12 != 0)) && (uVar3 = FUN_0047b7a8(), (uVar3 & 1) != 0)) {
    local_390 = &local_180;
    lVar12 = FUN_0040e904(&DAT_00954f58,&local_180,&DAT_0017b004,&local_390,&local_b0);
    *(long *)(lVar12 + 0x18) = param_1;
    lVar12 = local_180;
  }
  FUN_0040cb74(lVar12);
  if ((local_180 != 0) && (lVar12 = *plVar2, lVar12 != 0)) {
    for (plVar2 = *(long **)(lVar12 + 0xd0); plVar2 != *(long **)(lVar12 + 0xd8);
        plVar2 = plVar2 + 100) {
      if (*plVar2 == param_1) {
        puVar9 = *(undefined8 **)(local_180 + 0x50);
        if ((puVar9 != (undefined8 *)0x0) && (9 < *(ushort *)(local_180 + 0x38))) {
          if ((char)plVar2[4] == '\0') {
            plVar2[2] = local_180;
            plVar2[3] = (long)puVar9;
            puVar5 = puVar9;
            lVar12 = local_180;
          }
          else {
            puVar5 = (undefined8 *)plVar2[3];
            lVar12 = plVar2[2];
          }
          if ((lVar12 == local_180) && (puVar5 == puVar9)) {
            *(undefined1 *)((long)plVar2 + 0x21) = 1;
            FUN_0040d034(&local_390);
            memcpy(plVar2 + 0x3c,&local_390,0x140);
            uVar14 = *puVar9;
            *(undefined8 *)((long)plVar2 + 0x11a) = puVar9[1];
            *(undefined8 *)((long)plVar2 + 0x112) = uVar14;
            uVar16 = puVar9[6];
            uVar15 = puVar9[9];
            uVar14 = puVar9[8];
            uVar18 = puVar9[3];
            uVar17 = puVar9[2];
            uVar20 = puVar9[5];
            uVar19 = puVar9[4];
            *(undefined8 *)((long)plVar2 + 0x14a) = puVar9[7];
            *(undefined8 *)((long)plVar2 + 0x142) = uVar16;
            *(undefined8 *)((long)plVar2 + 0x15a) = uVar15;
            *(undefined8 *)((long)plVar2 + 0x152) = uVar14;
            *(undefined8 *)((long)plVar2 + 0x12a) = uVar18;
            *(undefined8 *)((long)plVar2 + 0x122) = uVar17;
            *(undefined8 *)((long)plVar2 + 0x13a) = uVar20;
            *(undefined8 *)((long)plVar2 + 0x132) = uVar19;
            uVar16 = puVar9[0xe];
            uVar15 = puVar9[0x11];
            uVar14 = puVar9[0x10];
            uVar18 = puVar9[0xb];
            uVar17 = puVar9[10];
            uVar20 = puVar9[0xd];
            uVar19 = puVar9[0xc];
                    /* catch() { ... } // from try @ 0040dc44 with catch @ 0040dbb4 */
            *(undefined8 *)((long)plVar2 + 0x18a) = puVar9[0xf];
            *(undefined8 *)((long)plVar2 + 0x182) = uVar16;
            *(undefined8 *)((long)plVar2 + 0x19a) = uVar15;
            *(undefined8 *)((long)plVar2 + 0x192) = uVar14;
            *(undefined8 *)((long)plVar2 + 0x16a) = uVar18;
            *(undefined8 *)((long)plVar2 + 0x162) = uVar17;
            *(undefined8 *)((long)plVar2 + 0x17a) = uVar20;
            *(undefined8 *)((long)plVar2 + 0x172) = uVar19;
            uVar19 = puVar9[0x15];
            uVar18 = puVar9[0x14];
            uVar15 = puVar9[0x17];
            uVar14 = puVar9[0x16];
            uVar17 = puVar9[0x13];
            uVar16 = puVar9[0x12];
            *(undefined8 *)((long)plVar2 + 0x1d2) = puVar9[0x18];
            *(undefined8 *)((long)plVar2 + 0x1ba) = uVar19;
            *(undefined8 *)((long)plVar2 + 0x1b2) = uVar18;
            *(undefined8 *)((long)plVar2 + 0x1ca) = uVar15;
            *(undefined8 *)((long)plVar2 + 0x1c2) = uVar14;
            *(undefined8 *)((long)plVar2 + 0x1aa) = uVar17;
            *(undefined8 *)((long)plVar2 + 0x1a2) = uVar16;
          }
        }
        break;
      }
    }
  }
  lVar12 = local_180;
  FUN_00828ef0(&DAT_00954f30);
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return lVar12;
  }
LAB_0040dc3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030dc40 | FUN_0040dc40 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0040dc40(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  
                    /* try { // try from 0040dc44 to 0050dc93 has its CatchHandler @ 0040dbb4 */
  puVar7 = DAT_00954ef0;
  param_1[0x2c] = 0;
                    /* catch() { ... } // from try @ 0040dc34 with catch @ 0040dc68 */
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
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  puVar6 = DAT_00954ef8;
  if (puVar7 == (undefined8 *)0x0) {
    lVar4 = FUN_0030d760(0x1f);
    puVar6 = DAT_00954ef8;
    if (lVar4 == 0) {
      uVar9 = *DAT_00954ef0;
      param_1[1] = DAT_00954ef0[1];
      *param_1 = uVar9;
      goto joined_r0x0040de5c;
    }
    DAT_00954ef0 = (undefined8 *)(DAT_0095fff0 + lVar4);
    uVar9 = *DAT_00954ef0;
    param_1[1] = DAT_00954ef0[1];
    *param_1 = uVar9;
    if (puVar6 != (undefined8 *)0x0) goto LAB_0040dcac;
LAB_0040de60:
                    /* try { // try from 0040de60 to 0050de6f has its CatchHandler @ 0040de94 */
    lVar4 = FUN_0030d760(0x20);
    puVar7 = DAT_00954f00;
    if (lVar4 == 0) {
      uVar9 = *DAT_00954ef8;
      param_1[3] = DAT_00954ef8[1];
      param_1[2] = uVar9;
      goto joined_r0x0040deac;
    }
                    /* try { // try from 0040de70 to 0050debf has its CatchHandler @ 0040dde0 */
    DAT_00954ef8 = (undefined8 *)(DAT_0095fff0 + lVar4);
    uVar9 = *DAT_00954ef8;
    param_1[3] = DAT_00954ef8[1];
    param_1[2] = uVar9;
    if (puVar7 == (undefined8 *)0x0) goto LAB_0040deb0;
LAB_0040dcc0:
    puVar3 = DAT_00954ee8;
    param_1[4] = *puVar7;
  }
  else {
    uVar9 = *puVar7;
    param_1[1] = puVar7[1];
    *param_1 = uVar9;
joined_r0x0040de5c:
    if (puVar6 == (undefined8 *)0x0) goto LAB_0040de60;
LAB_0040dcac:
    puVar7 = DAT_00954f00;
    uVar9 = *puVar6;
    param_1[3] = puVar6[1];
    param_1[2] = uVar9;
joined_r0x0040deac:
    if (puVar7 != (undefined8 *)0x0) goto LAB_0040dcc0;
LAB_0040deb0:
    lVar4 = FUN_0030d760(0x21);
    puVar3 = DAT_00954ee8;
    if (lVar4 == 0) {
      param_1[4] = *DAT_00954f00;
      puVar8 = puVar3;
      goto joined_r0x0040df60;
    }
    DAT_00954f00 = (undefined8 *)(DAT_0095fff0 + lVar4);
    param_1[4] = *DAT_00954f00;
  }
  puVar8 = (undefined4 *)0x0;
joined_r0x0040df60:
  if (puVar3 == (undefined4 *)0x0) {
    lVar4 = -0x140;
    do {
      if ((puVar8 == (undefined4 *)0x0) &&
         (lVar5 = FUN_0030d760(0x1e), puVar8 = DAT_00954ee8, lVar5 != 0)) {
        DAT_00954ee8 = (undefined4 *)(DAT_0095fff0 + lVar5);
        puVar8 = DAT_00954ee8;
      }
      lVar5 = lVar4 + 0x20;
      uVar1 = *(undefined4 *)((long)puVar8 + lVar4 + 0x130);
      uVar2 = *(undefined4 *)((long)puVar8 + lVar4 + 0x134);
      uVar9 = *(undefined8 *)((long)puVar8 + lVar4 + 0x138);
      uVar10 = *(undefined4 *)((long)puVar8 + lVar4 + 0x140);
      *(undefined8 *)((long)param_1 + lVar4 + 0x168) = 0;
      *(undefined4 *)((long)param_1 + lVar4 + 0x170) = uVar1;
      *(undefined4 *)((long)param_1 + lVar4 + 0x174) = uVar2;
      *(undefined8 *)((long)param_1 + lVar4 + 0x178) = uVar9;
      *(undefined4 *)((long)param_1 + lVar4 + 0x180) = uVar10;
      lVar4 = lVar5;
    } while (lVar5 != 0);
  }
  else {
    uVar1 = puVar3[-4];
    uVar2 = puVar3[-3];
    uVar9 = *(undefined8 *)(puVar3 + -2);
    uVar10 = *puVar3;
    param_1[5] = 0;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)((long)param_1 + 0x34) = uVar2;
    param_1[7] = uVar9;
    *(undefined4 *)(param_1 + 8) = uVar10;
    uVar1 = puVar3[4];
    uVar2 = puVar3[5];
    uVar9 = *(undefined8 *)(puVar3 + 6);
    uVar10 = puVar3[8];
    param_1[9] = 0;
    *(undefined4 *)(param_1 + 10) = uVar1;
    *(undefined4 *)((long)param_1 + 0x54) = uVar2;
    param_1[0xb] = uVar9;
    *(undefined4 *)(param_1 + 0xc) = uVar10;
    uVar1 = puVar3[0xc];
    uVar2 = puVar3[0xd];
    uVar9 = *(undefined8 *)(puVar3 + 0xe);
    uVar10 = puVar3[0x10];
    param_1[0xd] = 0;
    *(undefined4 *)(param_1 + 0xe) = uVar1;
    *(undefined4 *)((long)param_1 + 0x74) = uVar2;
    param_1[0xf] = uVar9;
    *(undefined4 *)(param_1 + 0x10) = uVar10;
    uVar1 = puVar3[0x14];
    uVar2 = puVar3[0x15];
    uVar9 = *(undefined8 *)(puVar3 + 0x16);
    uVar10 = puVar3[0x18];
    param_1[0x11] = 0;
    *(undefined4 *)(param_1 + 0x12) = uVar1;
    *(undefined4 *)((long)param_1 + 0x94) = uVar2;
    param_1[0x13] = uVar9;
    *(undefined4 *)(param_1 + 0x14) = uVar10;
    uVar1 = puVar3[0x1c];
    uVar2 = puVar3[0x1d];
    uVar9 = *(undefined8 *)(puVar3 + 0x1e);
    uVar10 = puVar3[0x20];
    param_1[0x15] = 0;
    *(undefined4 *)(param_1 + 0x16) = uVar1;
    *(undefined4 *)((long)param_1 + 0xb4) = uVar2;
    param_1[0x17] = uVar9;
    *(undefined4 *)(param_1 + 0x18) = uVar10;
    uVar1 = puVar3[0x24];
    uVar2 = puVar3[0x25];
    uVar9 = *(undefined8 *)(puVar3 + 0x26);
    uVar10 = puVar3[0x28];
    param_1[0x19] = 0;
    *(undefined4 *)(param_1 + 0x1a) = uVar1;
    *(undefined4 *)((long)param_1 + 0xd4) = uVar2;
    param_1[0x1b] = uVar9;
    *(undefined4 *)(param_1 + 0x1c) = uVar10;
    uVar1 = puVar3[0x2c];
    uVar2 = puVar3[0x2d];
    uVar9 = *(undefined8 *)(puVar3 + 0x2e);
    uVar10 = puVar3[0x30];
    param_1[0x1d] = 0;
    *(undefined4 *)(param_1 + 0x1e) = uVar1;
    *(undefined4 *)((long)param_1 + 0xf4) = uVar2;
    param_1[0x1f] = uVar9;
    *(undefined4 *)(param_1 + 0x20) = uVar10;
    uVar1 = puVar3[0x34];
    uVar2 = puVar3[0x35];
    uVar9 = *(undefined8 *)(puVar3 + 0x36);
    uVar10 = puVar3[0x38];
    param_1[0x21] = 0;
    *(undefined4 *)(param_1 + 0x22) = uVar1;
    *(undefined4 *)((long)param_1 + 0x114) = uVar2;
    param_1[0x23] = uVar9;
    *(undefined4 *)(param_1 + 0x24) = uVar10;
    uVar1 = puVar3[0x3c];
    uVar2 = puVar3[0x3d];
    uVar9 = *(undefined8 *)(puVar3 + 0x3e);
    uVar10 = puVar3[0x40];
    param_1[0x25] = 0;
    *(undefined4 *)(param_1 + 0x26) = uVar1;
    *(undefined4 *)((long)param_1 + 0x134) = uVar2;
    param_1[0x27] = uVar9;
    *(undefined4 *)(param_1 + 0x28) = uVar10;
    uVar1 = puVar3[0x44];
    uVar2 = puVar3[0x45];
                    /* catch() { ... } // from try @ 0040de70 with catch @ 0040dde0 */
    uVar9 = *(undefined8 *)(puVar3 + 0x46);
    uVar10 = puVar3[0x48];
    param_1[0x29] = 0;
    *(undefined4 *)(param_1 + 0x2a) = uVar1;
    *(undefined4 *)((long)param_1 + 0x154) = uVar2;
    param_1[0x2b] = uVar9;
    *(undefined4 *)(param_1 + 0x2c) = uVar10;
  }
  return;
}


/* ELF VA 0x0030df68 | FUN_0040df68 */

void FUN_0040df68(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0030df80 | FUN_0040df80 */

void FUN_0040df80(void)

{
  int iVar1;
  
  if (((DAT_00954f18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954f18), iVar1 != 0)) {
    DAT_00954f2c = 1;
    DAT_00954f20 = 0x4663f3a887df5413;
    DAT_00954f28 = 0xc5c35e2f;
    __cxa_atexit(FUN_003bcbac,&DAT_00954f20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954f18);
    return;
  }
  return;
}


/* ELF VA 0x0030e010 | FUN_0040e010 */

void FUN_0040e010(long *param_1)

{
  int *piVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int *piVar6;
  
                    /* catch() { ... } // from try @ 0040e0ac with catch @ 0040e01c */
  if (DAT_00954ef0 == (long *)0x0) {
    lVar3 = FUN_0030d760(0x1f);
    if (lVar3 != 0) {
      DAT_00954ef0 = (long *)(DAT_0095fff0 + lVar3);
      goto LAB_0040e060;
    }
    if (*DAT_00954ef0 != *param_1 || DAT_00954ef0[1] != param_1[1]) goto LAB_0040e074;
  }
  else {
LAB_0040e060:
    if (*DAT_00954ef0 != *param_1 || DAT_00954ef0[1] != param_1[1]) {
LAB_0040e074:
      plVar2 = DAT_00954ef0;
      uVar4 = FUN_007a716c(DAT_00954ef0,0x10);
      if ((uVar4 & 1) != 0) {
        lVar3 = *param_1;
        plVar2[1] = param_1[1];
        *plVar2 = lVar3;
        FUN_0086c92c(plVar2,plVar2 + 2);
      }
    }
  }
                    /* try { // try from 0040e09c to 0050e0ab has its CatchHandler @ 0040e0d0 */
  if (DAT_00954ef8 == (long *)0x0) {
    lVar3 = FUN_0030d760(0x20);
                    /* try { // try from 0040e0ac to 0050e0fb has its CatchHandler @ 0040e01c */
    if (lVar3 != 0) {
      DAT_00954ef8 = (long *)(DAT_0095fff0 + lVar3);
      goto LAB_0040e0bc;
    }
    if (*DAT_00954ef8 != param_1[2] || DAT_00954ef8[1] != param_1[3]) goto LAB_0040e0d4;
  }
  else {
LAB_0040e0bc:
                    /* catch() { ... } // from try @ 0040e09c with catch @ 0040e0d0 */
    if (*DAT_00954ef8 != param_1[2] || DAT_00954ef8[1] != param_1[3]) {
LAB_0040e0d4:
      plVar2 = DAT_00954ef8;
      uVar4 = FUN_007a716c(DAT_00954ef8,0x10);
      if ((uVar4 & 1) != 0) {
        lVar3 = param_1[2];
        plVar2[1] = param_1[3];
        *plVar2 = lVar3;
        FUN_0086c92c(plVar2,plVar2 + 2);
      }
    }
  }
  if (DAT_00954f00 == (long *)0x0) {
    lVar3 = FUN_0030d760(0x21);
    if (lVar3 != 0) {
      DAT_00954f00 = (long *)(DAT_0095fff0 + lVar3);
      goto LAB_0040e11c;
    }
    if (*DAT_00954f00 == param_1[4]) goto LAB_0040e150;
  }
  else {
LAB_0040e11c:
    if (*DAT_00954f00 == param_1[4]) goto LAB_0040e150;
  }
  plVar2 = DAT_00954f00;
  uVar4 = FUN_007a716c(DAT_00954f00,8);
  if ((uVar4 & 1) != 0) {
    *plVar2 = param_1[4];
    FUN_0086c92c(plVar2,plVar2 + 1);
  }
LAB_0040e150:
  lVar3 = 0;
  do {
    if ((DAT_00954ee8 == 0) && (lVar5 = FUN_0030d760(0x1e), lVar5 != 0)) {
      DAT_00954ee8 = DAT_0095fff0 + lVar5;
    }
    lVar5 = DAT_00954ee8;
    piVar1 = (int *)(DAT_00954ee8 + lVar3);
    piVar6 = piVar1 + -4;
    if ((*piVar6 != *(int *)((long)param_1 + lVar3 + 0x30)) &&
       (uVar4 = FUN_007a716c(piVar6,4), (uVar4 & 1) != 0)) {
      *piVar6 = *(int *)((long)param_1 + lVar3 + 0x30);
      FUN_0086c92c(piVar6,lVar5 + lVar3 + -0xc);
    }
    piVar6 = piVar1 + -3;
    if ((*piVar6 != *(int *)((long)param_1 + lVar3 + 0x34)) &&
       (uVar4 = FUN_007a716c(piVar6,4), (uVar4 & 1) != 0)) {
      *piVar6 = *(int *)((long)param_1 + lVar3 + 0x34);
      FUN_0086c92c(piVar6,lVar5 + lVar3 + -8);
    }
    piVar6 = (int *)(lVar5 + lVar3 + -8);
    if ((*piVar6 != *(int *)((long)param_1 + lVar3 + 0x38)) &&
       (uVar4 = FUN_007a716c(piVar6,4), (uVar4 & 1) != 0)) {
      *piVar6 = *(int *)((long)param_1 + lVar3 + 0x38);
      FUN_0086c92c(piVar6,lVar5 + lVar3 + -4);
    }
    piVar6 = (int *)(lVar5 + lVar3 + -4);
    if ((*piVar6 != *(int *)((long)param_1 + lVar3 + 0x3c)) &&
       (uVar4 = FUN_007a716c(piVar6,4), (uVar4 & 1) != 0)) {
      *piVar6 = *(int *)((long)param_1 + lVar3 + 0x3c);
      FUN_0086c92c(piVar6,piVar1);
    }
    if ((*piVar1 != *(int *)((long)param_1 + lVar3 + 0x40)) &&
       (uVar4 = FUN_007a716c(piVar1,4), (uVar4 & 1) != 0)) {
                    /* catch() { ... } // from try @ 0040e344 with catch @ 0040e2b4 */
      *(undefined4 *)(lVar5 + lVar3) = *(undefined4 *)((long)param_1 + lVar3 + 0x40);
      FUN_0086c92c(piVar1,(undefined4 *)(lVar5 + lVar3) + 1);
    }
    lVar3 = lVar3 + 0x20;
  } while (lVar3 != 0x140);
  return;
}


/* ELF VA 0x0030e338 | FUN_0040e338 */

void FUN_0040e338(long param_1)

{
  float *pfVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  void *__ptr;
  undefined8 uVar7;
  long *plVar8;
  float *pfVar9;
  float *pfVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_270 [16];
  float local_260;
  float fStack_25c;
  float local_240;
  float fStack_23c;
  float local_220;
  float fStack_21c;
  float local_200;
  float fStack_1fc;
  float local_1e0;
  float fStack_1dc;
  float local_1c0;
  float fStack_1bc;
  float local_1a0;
  float fStack_19c;
  float local_180;
  float fStack_17c;
  float local_160;
  float local_15c;
  float local_140;
  float local_13c;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
                    /* try { // try from 0040e344 to 0050e393 has its CatchHandler @ 0040e2b4 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 0040e334 with catch @ 0040e368 */
  if (*(char *)(param_1 + 0x268) != '\0') {
    uVar7 = *(undefined8 *)(param_1 + 0xf8);
    puVar5 = (undefined8 *)FUN_0086c640(&DAT_00883430);
    *puVar5 = uVar7;
    uVar3 = FUN_0047b6a8();
    puVar5 = (undefined8 *)(param_1 + 0x100);
    if ((uVar3 & 1) == 0) {
      puVar5 = &DAT_00954f80;
    }
    FUN_0040e010(puVar5);
    pfVar1 = *(float **)(param_1 + 0xd8);
    if (*(float **)(param_1 + 0xd0) != pfVar1) {
      pfVar9 = *(float **)(param_1 + 0xd0) + 0xc5;
      do {
        lVar11 = *(long *)(*(long *)(pfVar9 + -0xc5) + 0x68);
        if ((lVar11 != 0 && lVar11 == *(long *)(pfVar9 + -0xc1)) &&
           (pfVar10 = pfVar9 + -0xbf, *(long *)(lVar11 + 0x50) == *(long *)pfVar10)) {
          if (*(char *)(pfVar9 + -0xbd) == '\0' || ((uVar3 ^ 0xffffffff) & 1) != 0) {
            if (*(char *)((long)pfVar9 + -0x2f3) != '\0') {
              uStack_88 = *(undefined8 *)((long)pfVar9 + -0x15a);
              local_90 = *(undefined8 *)((long)pfVar9 + -0x162);
              uStack_78 = *(undefined8 *)((long)pfVar9 + -0x14a);
              uStack_80 = *(undefined8 *)((long)pfVar9 + -0x152);
              local_70 = *(undefined8 *)((long)pfVar9 + -0x142);
              uStack_c8 = *(undefined8 *)((long)pfVar9 + -0x19a);
              local_d0 = *(undefined8 *)((long)pfVar9 + -0x1a2);
              local_b8 = *(undefined8 *)((long)pfVar9 + -0x18a);
              uStack_c0 = *(undefined8 *)((long)pfVar9 + -0x192);
              uStack_a8 = *(undefined8 *)((long)pfVar9 + -0x17a);
              local_b0 = *(undefined8 *)((long)pfVar9 + -0x182);
              uStack_98 = *(undefined8 *)((long)pfVar9 + -0x16a);
              uStack_a0 = *(undefined8 *)((long)pfVar9 + -0x172);
                    /* try { // try from 0040e530 to 0050e53f has its CatchHandler @ 0040e564 */
              uStack_108 = *(undefined8 *)((long)pfVar9 + -0x1da);
              local_110 = *(undefined8 *)((long)pfVar9 + -0x1e2);
              uStack_f8 = *(undefined8 *)((long)pfVar9 + -0x1ca);
              local_100 = *(undefined8 *)((long)pfVar9 + -0x1d2);
              uStack_e8 = *(undefined8 *)((long)pfVar9 + -0x1ba);
              local_f0 = *(undefined8 *)((long)pfVar9 + -0x1c2);
              local_d8 = *(undefined8 *)((long)pfVar9 + -0x1aa);
              local_e0 = *(undefined8 *)((long)pfVar9 + -0x1b2);
              uStack_128 = *(undefined8 *)((long)pfVar9 + -0x1fa);
              local_130 = *(undefined8 *)((long)pfVar9 + -0x202);
                    /* try { // try from 0040e540 to 0050e58f has its CatchHandler @ 0040e4b0 */
              uStack_118 = *(undefined8 *)((long)pfVar9 + -0x1ea);
              uStack_120 = *(undefined8 *)((long)pfVar9 + -0x1f2);
              FUN_0040d034(auStack_270);
                    /* catch() { ... } // from try @ 0040e530 with catch @ 0040e564 */
              puVar5 = *(undefined8 **)pfVar10;
              local_130 = CONCAT44(local_130._4_4_,((float)local_130 + local_260) - pfVar9[-0x49]);
              uStack_128 = CONCAT44(uStack_128._4_4_,
                                    ((float)uStack_128 + fStack_25c) - pfVar9[-0x48]);
              uStack_120 = CONCAT44((uStack_120._4_4_ + local_240) - pfVar9[-0x41],
                                    (undefined4)uStack_120);
              uStack_118 = CONCAT44((uStack_118._4_4_ + fStack_23c) - pfVar9[-0x40],
                                    (undefined4)uStack_118);
              local_100 = CONCAT44(local_100._4_4_,((float)local_100 + fStack_21c) - pfVar9[-0x38]);
              uStack_108 = CONCAT44(uStack_108._4_4_,((float)uStack_108 + local_220) - pfVar9[-0x39]
                                   );
              uStack_f8 = CONCAT44((uStack_f8._4_4_ + local_200) - pfVar9[-0x31],
                                   (undefined4)uStack_f8);
              local_f0 = CONCAT44((local_f0._4_4_ + fStack_1fc) - pfVar9[-0x30],(undefined4)local_f0
                                 );
              local_e0 = CONCAT44(local_e0._4_4_,((float)local_e0 + local_1e0) - pfVar9[-0x29]);
              local_d8 = CONCAT44(local_d8._4_4_,((float)local_d8 + fStack_1dc) - pfVar9[-0x28]);
              local_d0 = CONCAT44((local_d0._4_4_ + local_1c0) - pfVar9[-0x21],(undefined4)local_d0)
              ;
              uStack_c8 = CONCAT44((uStack_c8._4_4_ + fStack_1bc) - pfVar9[-0x20],
                                   (undefined4)uStack_c8);
              local_b8 = CONCAT44(local_b8._4_4_,((float)local_b8 + local_1a0) - pfVar9[-0x19]);
              local_b0 = CONCAT44(local_b0._4_4_,((float)local_b0 + fStack_19c) - pfVar9[-0x18]);
              uStack_a8 = CONCAT44((uStack_a8._4_4_ + local_180) - pfVar9[-0x11],
                                   (undefined4)uStack_a8);
              uStack_a0 = CONCAT44((uStack_a0._4_4_ + fStack_17c) - pfVar9[-0x10],
                                   (undefined4)uStack_a0);
              local_90 = CONCAT44(local_90._4_4_,((float)local_90 + local_160) - pfVar9[-9]);
              uStack_88 = CONCAT44(uStack_88._4_4_,((float)uStack_88 + local_15c) - pfVar9[-8]);
                    /* catch() { ... } // from try @ 0040e798 with catch @ 0040e704 */
              uStack_80 = CONCAT44((uStack_80._4_4_ + local_140) - pfVar9[-1],(undefined4)uStack_80)
              ;
              uStack_78 = CONCAT44((uStack_78._4_4_ + local_13c) - *pfVar9,(undefined4)uStack_78);
              iVar4 = memcmp(puVar5,&local_130,200);
              if ((iVar4 != 0) && (uVar6 = FUN_007a716c(puVar5,200), (uVar6 & 1) != 0)) {
                puVar5[0x15] = uStack_88;
                puVar5[0x14] = local_90;
                puVar5[0x17] = uStack_78;
                puVar5[0x16] = uStack_80;
                puVar5[0x18] = local_70;
                puVar5[0xd] = uStack_c8;
                puVar5[0xc] = local_d0;
                puVar5[0xf] = local_b8;
                puVar5[0xe] = uStack_c0;
                puVar5[0x11] = uStack_a8;
                puVar5[0x10] = local_b0;
                puVar5[0x13] = uStack_98;
                puVar5[0x12] = uStack_a0;
                puVar5[5] = uStack_108;
                puVar5[4] = local_110;
                puVar5[7] = uStack_f8;
                puVar5[6] = local_100;
                puVar5[9] = uStack_e8;
                puVar5[8] = local_f0;
                puVar5[0xb] = local_d8;
                puVar5[10] = local_e0;
                puVar5[1] = uStack_128;
                *puVar5 = local_130;
                puVar5[3] = uStack_118;
                puVar5[2] = uStack_120;
                FUN_0086c92c(puVar5,puVar5 + 0x19);
              }
              FUN_0040cb74(*(long *)(pfVar9 + -0xc1));
            }
          }
          else {
            plVar8 = (long *)(lVar11 + 0x10);
            if (((((*plVar8 != *(long *)((long)pfVar9 + -0x2f2) ||
                   *(long *)(lVar11 + 0x18) != *(long *)((long)pfVar9 + -0x2ea)) ||
                  *(long *)(lVar11 + 0x20) != *(long *)((long)pfVar9 + -0x2e2)) ||
                 *(long *)(lVar11 + 0x28) != *(long *)((long)pfVar9 + -0x2da)) ||
                 *(long *)(lVar11 + 0x30) != *(long *)((long)pfVar9 + -0x2d2)) &&
               (uVar6 = FUN_007a716c(plVar8,0x28), (uVar6 & 1) != 0)) {
              uVar14 = *(undefined8 *)((long)pfVar9 + -0x2ea);
              lVar13 = *(long *)((long)pfVar9 + -0x2f2);
              uVar12 = *(undefined8 *)((long)pfVar9 + -0x2da);
              uVar7 = *(undefined8 *)((long)pfVar9 + -0x2e2);
              *(undefined8 *)(lVar11 + 0x30) = *(undefined8 *)((long)pfVar9 + -0x2d2);
              *(undefined8 *)(lVar11 + 0x18) = uVar14;
              *plVar8 = lVar13;
              *(undefined8 *)(lVar11 + 0x28) = uVar12;
              *(undefined8 *)(lVar11 + 0x20) = uVar7;
              FUN_0086c92c(plVar8,lVar11 + 0x38);
            }
            puVar5 = *(undefined8 **)pfVar10;
            iVar4 = memcmp(puVar5,(undefined8 *)((long)pfVar9 + -0x2ca),200);
            if ((iVar4 != 0) && (uVar6 = FUN_007a716c(puVar5,200), (uVar6 & 1) != 0)) {
                    /* catch() { ... } // from try @ 0040e540 with catch @ 0040e4b0 */
              uVar7 = *(undefined8 *)((long)pfVar9 + -0x2ca);
              puVar5[1] = *(undefined8 *)((long)pfVar9 + -0x2c2);
              *puVar5 = uVar7;
              uVar14 = *(undefined8 *)((long)pfVar9 + -0x29a);
              uVar12 = *(undefined8 *)((long)pfVar9 + -0x282);
              uVar7 = *(undefined8 *)((long)pfVar9 + -0x28a);
              uVar16 = *(undefined8 *)((long)pfVar9 + -0x2b2);
              uVar15 = *(undefined8 *)((long)pfVar9 + -0x2ba);
              uVar18 = *(undefined8 *)((long)pfVar9 + -0x2a2);
              uVar17 = *(undefined8 *)((long)pfVar9 + -0x2aa);
              puVar5[7] = *(undefined8 *)((long)pfVar9 + -0x292);
              puVar5[6] = uVar14;
              puVar5[9] = uVar12;
              puVar5[8] = uVar7;
              puVar5[3] = uVar16;
              puVar5[2] = uVar15;
              puVar5[5] = uVar18;
              puVar5[4] = uVar17;
              uVar14 = *(undefined8 *)((long)pfVar9 + -0x25a);
              uVar12 = *(undefined8 *)((long)pfVar9 + -0x242);
              uVar7 = *(undefined8 *)((long)pfVar9 + -0x24a);
              uVar16 = *(undefined8 *)((long)pfVar9 + -0x272);
              uVar15 = *(undefined8 *)((long)pfVar9 + -0x27a);
              uVar18 = *(undefined8 *)((long)pfVar9 + -0x262);
              uVar17 = *(undefined8 *)((long)pfVar9 + -0x26a);
              puVar5[0xf] = *(undefined8 *)((long)pfVar9 + -0x252);
              puVar5[0xe] = uVar14;
              puVar5[0x11] = uVar12;
              puVar5[0x10] = uVar7;
              puVar5[0xb] = uVar16;
              puVar5[10] = uVar15;
              puVar5[0xd] = uVar18;
              puVar5[0xc] = uVar17;
              uVar17 = *(undefined8 *)((long)pfVar9 + -0x222);
              uVar16 = *(undefined8 *)((long)pfVar9 + -0x22a);
              uVar12 = *(undefined8 *)((long)pfVar9 + -0x212);
              uVar7 = *(undefined8 *)((long)pfVar9 + -0x21a);
              uVar15 = *(undefined8 *)((long)pfVar9 + -0x232);
              uVar14 = *(undefined8 *)((long)pfVar9 + -0x23a);
              puVar5[0x18] = *(undefined8 *)((long)pfVar9 + -0x20a);
              puVar5[0x15] = uVar17;
              puVar5[0x14] = uVar16;
              puVar5[0x17] = uVar12;
              puVar5[0x16] = uVar7;
              puVar5[0x13] = uVar15;
              puVar5[0x12] = uVar14;
              FUN_0086c92c(puVar5,puVar5 + 0x19);
            }
          }
        }
        pfVar10 = pfVar9 + 3;
        pfVar9 = pfVar9 + 200;
      } while (pfVar10 != pfVar1);
    }
  }
  if (*(char *)(param_1 + 0xf0) != '\0') {
    FUN_00828ef0(*(undefined8 *)(param_1 + 0xe8));
  }
  __ptr = *(void **)(param_1 + 0xd0);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0xd8) = __ptr;
                    /* try { // try from 0040e788 to 0050e797 has its CatchHandler @ 0040e7bc */
    free(__ptr);
  }
                    /* try { // try from 0040e798 to 0050e7e7 has its CatchHandler @ 0040e704 */
  if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0040e788 with catch @ 0040e7bc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030e7cc | FUN_0040e7cc */

void FUN_0040e7cc(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar5 = param_2[1];
  uVar3 = param_3[1];
  uVar11 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar5 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar5))))))
                            ));
  uVar10 = NEON_uaddlv(uVar11,1);
  uVar7 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
  if (uVar7 < 2) {
    uVar3 = uVar5 - 1 & uVar3;
  }
  else if (uVar5 <= uVar3) {
    uVar9 = 0;
    if (uVar5 != 0) {
      uVar9 = uVar3 / uVar5;
    }
    uVar3 = uVar3 - uVar9 * uVar5;
  }
  plVar2 = *(long **)(*param_2 + uVar3 * 8);
  do {
    plVar6 = plVar2;
    plVar2 = (long *)*plVar6;
  } while ((long *)*plVar6 != param_3);
  if (plVar6 != param_2 + 2) {
    uVar9 = plVar6[1];
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar1 * uVar5;
    }
    if (uVar9 == uVar3) goto LAB_0040e89c;
  }
  if (*param_3 != 0) {
    uVar9 = *(ulong *)(*param_3 + 8);
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar1 * uVar5;
    }
    if (uVar9 == uVar3) goto LAB_0040e89c;
  }
  *(undefined8 *)(*param_2 + uVar3 * 8) = 0;
LAB_0040e89c:
  lVar8 = *param_3;
  if (lVar8 != 0) {
    uVar9 = *(ulong *)(lVar8 + 8);
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar7 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar7 * uVar5;
    }
    if (uVar9 != uVar3) {
      *(long **)(*param_2 + uVar9 * 8) = plVar6;
      lVar8 = *param_3;
    }
  }
  lVar4 = param_2[3];
  *plVar6 = lVar8;
  *param_3 = 0;
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  param_2[3] = lVar4 + -1;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


/* ELF VA 0x0030e904 | FUN_0040e904 */

long * FUN_0040e904(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x24;
  undefined2 uVar9;
  undefined8 uVar10;
  float fVar11;
  
  uVar7 = param_1[1];
  uVar8 = *param_2;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar5 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar7 - 1 & uVar8;
    }
    else {
      unaff_x24 = uVar8;
      if (uVar7 <= uVar8) {
        uVar6 = 0;
        if (uVar7 != 0) {
          uVar6 = uVar8 / uVar7;
        }
        unaff_x24 = uVar8 - uVar6 * uVar7;
      }
    }
    plVar2 = *(long **)(*param_1 + unaff_x24 * 8);
    if ((plVar2 != (long *)0x0) && (plVar2 = (long *)*plVar2, plVar2 != (long *)0x0)) {
      if (uVar5 < 2) {
        do {
          if (plVar2[1] == uVar8) {
            if (plVar2[2] == uVar8) {
              return plVar2;
            }
          }
          else if ((plVar2[1] & uVar7 - 1) != unaff_x24) break;
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
      else {
        do {
          uVar5 = plVar2[1];
          if (uVar5 == uVar8) {
            if (plVar2[2] == uVar8) {
              return plVar2;
            }
          }
          else {
            if (uVar7 <= uVar5) {
              uVar6 = 0;
              if (uVar7 != 0) {
                uVar6 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar6 * uVar7;
            }
            if (uVar5 != unaff_x24) break;
          }
          plVar2 = (long *)*plVar2;
        } while (plVar2 != (long *)0x0);
      }
    }
  }
  plVar2 = (long *)FUN_0086ab34(0x20);
  lVar1 = param_1[3];
  plVar3 = (long *)*param_4;
  plVar2[1] = uVar8;
  fVar11 = *(float *)(param_1 + 4);
  lVar4 = *plVar3;
  *plVar2 = 0;
  plVar2[2] = lVar4;
  plVar2[3] = 0;
  if ((uVar7 == 0) || (fVar11 * (float)uVar7 < (float)(lVar1 + 1))) {
    if (uVar7 < 3) {
      uVar5 = 1;
    }
    else {
      uVar5 = (ulong)((uVar7 & uVar7 - 1) != 0);
    }
    uVar5 = uVar5 | uVar7 << 1;
    uVar6 = (ulong)((float)(lVar1 + 1) / fVar11);
    if (uVar5 <= uVar6) {
      uVar5 = uVar6;
    }
    if (uVar5 - 1 == 0) {
      uVar5 = 2;
    }
    else if ((uVar5 & uVar5 - 1) != 0) {
      uVar5 = FUN_00824cb0(uVar5);
      uVar7 = param_1[1];
    }
    if (uVar7 < uVar5) {
LAB_0040eac4:
      FUN_0040ec24(param_1,uVar5);
    }
    else if (uVar5 < uVar7) {
      uVar6 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar7 < 3) ||
         (uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar7 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar7 >> 8)),
                                                                  POPCOUNT((char)uVar7)))))))),
         uVar9 = NEON_uaddlv(uVar10,1),
         1 < (CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff))) {
        uVar6 = FUN_00824cb0();
      }
      else if (1 < uVar6) {
        uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
      }
      if (uVar5 <= uVar6) {
        uVar5 = uVar6;
      }
      if (uVar5 < uVar7) goto LAB_0040eac4;
    }
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x24 = uVar7 - 1 & uVar8;
      lVar1 = *param_1;
      plVar3 = *(long **)(lVar1 + unaff_x24 * 8);
      goto joined_r0x0040eba8;
    }
    if (uVar8 < uVar7) {
      lVar1 = *param_1;
      plVar3 = *(long **)(lVar1 + uVar8 * 8);
      unaff_x24 = uVar8;
      goto joined_r0x0040eba8;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x24 = uVar8 - uVar5 * uVar7;
    lVar1 = *param_1;
    plVar3 = *(long **)(lVar1 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_0040ea54;
LAB_0040eb60:
    plVar3 = param_1 + 2;
    lVar4 = *plVar3;
    *plVar3 = (long)plVar2;
    *plVar2 = lVar4;
    *(long **)(lVar1 + unaff_x24 * 8) = plVar3;
    if (*plVar2 == 0) goto LAB_0040ebe4;
    uVar8 = *(ulong *)(*plVar2 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar5 * uVar7;
    }
    plVar3 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    lVar1 = *param_1;
    plVar3 = *(long **)(lVar1 + unaff_x24 * 8);
joined_r0x0040eba8:
    if (plVar3 == (long *)0x0) goto LAB_0040eb60;
LAB_0040ea54:
    *plVar2 = *plVar3;
  }
  *plVar3 = (long)plVar2;
LAB_0040ebe4:
  param_1[3] = param_1[3] + 1;
  return plVar2;
}


/* ELF VA 0x0030ec24 | FUN_0040ec24 */

void FUN_0040ec24(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar2 = FUN_0086ab34(param_2 << 3);
  pvVar3 = (void *)*param_1;
  *param_1 = lVar2;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  uVar4 = 0;
  param_1[1] = param_2;
  do {
    *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
    uVar4 = uVar4 + 1;
  } while (param_2 != uVar4);
  plVar6 = param_1 + 2;
  plVar5 = (long *)*plVar6;
  if (plVar5 == (long *)0x0) {
    return;
  }
  uVar4 = plVar5[1];
  uVar10 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(param_2 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(param_2 >>
                                                                                         8)),
                                                                          POPCOUNT((char)param_2))))
                                              ))));
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar8 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar8 < 2) {
    uVar4 = uVar4 & param_2 - 1;
    *(long **)(*param_1 + uVar4 * 8) = plVar6;
    plVar6 = (long *)*plVar5;
    if (plVar6 == (long *)0x0) {
      return;
    }
  }
  else {
    if (param_2 <= uVar4) {
      uVar1 = 0;
      if (param_2 != 0) {
        uVar1 = uVar4 / param_2;
      }
      uVar4 = uVar4 - uVar1 * param_2;
    }
    *(long **)(*param_1 + uVar4 * 8) = plVar6;
    plVar6 = (long *)*plVar5;
    if (plVar6 == (long *)0x0) {
      return;
    }
    if (1 < uVar8) {
      do {
        while( true ) {
          uVar8 = plVar6[1];
          if (param_2 <= uVar8) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar8 / param_2;
            }
            uVar8 = uVar8 - uVar1 * param_2;
          }
          if (uVar8 != uVar4) break;
LAB_0040edb4:
          plVar5 = plVar6;
          plVar6 = (long *)*plVar5;
          if (plVar6 == (long *)0x0) {
            return;
          }
        }
        if (*(long *)(*param_1 + uVar8 * 8) != 0) {
          *plVar5 = *plVar6;
          *plVar6 = **(long **)(*param_1 + uVar8 * 8);
          **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
          plVar6 = plVar5;
          goto LAB_0040edb4;
        }
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        plVar7 = (long *)*plVar6;
        plVar5 = plVar6;
        uVar4 = uVar8;
        plVar6 = plVar7;
        if (plVar7 == (long *)0x0) {
          return;
        }
      } while( true );
    }
  }
  do {
    uVar8 = plVar6[1] & param_2 - 1;
    if (uVar8 != uVar4) {
      if (*(long *)(*param_1 + uVar8 * 8) == 0) {
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        uVar4 = uVar8;
      }
      else {
        *plVar5 = *plVar6;
        *plVar6 = **(long **)(*param_1 + uVar8 * 8);
        **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
        plVar6 = plVar5;
      }
    }
    plVar7 = (long *)*plVar6;
    plVar5 = plVar6;
    plVar6 = plVar7;
  } while (plVar7 != (long *)0x0);
  return;
}


/* ELF VA 0x0030ee08 | _INIT_28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_28(void)

{
  FUN_00828ddc(&DAT_00954f30);
  __cxa_atexit(FUN_00828ea4,&DAT_00954f30,&PTR_LOOP_008764b0);
  uRam0000000000954f60 = 0;
  _DAT_00954f58 = 0;
  uRam0000000000954f70 = 0;
  DAT_00954f68 = 0;
  DAT_00954f78 = 0x3f800000;
  __cxa_atexit(FUN_0040c5e0,&DAT_00954f58,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0030ee78 | FUN_0040ee78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ee78(undefined4 param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  long lVar6;
  char *__s;
  void *pvVar7;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  ulong local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar4 = FUN_004a9ec4();
  sVar5 = 0;
  if (lVar4 != 0) {
    if ((((DAT_0095fff8 == (char *)0x0) || (__s = DAT_0095fff8, *DAT_0095fff8 == '\0')) &&
        (__s = DAT_009550f0, (DAT_009550f8 & 1) == 0)) &&
       (iVar3 = FUN_008508d4(&DAT_009550f8), __s = DAT_009550f0, iVar3 != 0)) {
      FUN_0040f69c();
      if (DAT_009551f3 != '\0') {
        DAT_009551f3 = '\0';
        DAT_009551f2 = DAT_009551f2 ^ 0xcf;
        DAT_009551f0 = DAT_009551f0 ^ 0x2d;
        DAT_009551f1 = DAT_009551f1 ^ 0xe3;
        _DAT_009551c0 = _DAT_009551c0 ^ 0xd993efbb19cfe32d;
        uRam00000000009551c8 = uRam00000000009551c8 ^ 0xd993efbb19cfe32d;
        _DAT_009551d0 = _DAT_009551d0 ^ 0xd993efbb19cfe32d;
        uRam00000000009551d8 = uRam00000000009551d8 ^ 0xd993efbb19cfe32d;
        _DAT_009551e0 = _DAT_009551e0 ^ 0xd993efbb19cfe32d;
        uRam00000000009551e8 = uRam00000000009551e8 ^ 0xd993efbb19cfe32d;
      }
      DAT_009550f0 = &DAT_009551c0;
      FUN_00850a04(&DAT_009550f8);
      __s = DAT_009550f0;
    }
    sVar5 = strlen(__s);
    if (0xffffffffffffffef < sVar5) {
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_70);
      }
      goto LAB_0040f5e0;
    }
    if (sVar5 < 0x17) {
      pvVar7 = (void *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_0040ef34;
    }
    else {
      pvVar7 = (void *)FUN_0086ab34((sVar5 | 0xf) + 1);
      local_70 = (sVar5 | 0xf) + 2;
      local_68 = sVar5;
      local_60 = pvVar7;
LAB_0040ef34:
      memmove(pvVar7,__s,sVar5);
    }
    *(undefined1 *)((long)pvVar7 + sVar5) = 0;
    sVar5 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      sVar5 = local_68;
      pvVar7 = local_60;
    }
    if (*(char *)((long)pvVar7 + (sVar5 - 1)) != '/') {
      FUN_0081bba8(&local_70,0x2f);
    }
    if (((DAT_00955110 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955110), iVar3 != 0)) {
      FUN_0040f948();
      DAT_00955108 = FUN_0040f9d0(&DAT_009551a8);
      FUN_00850a04(&DAT_00955110);
    }
    FUN_00826470(&local_70,DAT_00955108);
    iVar3 = FUN_0041447c(&local_70,param_1);
    if (iVar3 < 3) {
      if (iVar3 == 1) {
        if (((DAT_00955128 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955128), iVar3 != 0)) {
          FUN_0040fa30();
          if (DAT_00955230 != '\0') {
            DAT_00955230 = '\0';
            DAT_009551f8 = DAT_009551f8 ^ 0x971941d90d7fe737;
            DAT_00955200 = DAT_00955200 ^ 0x971941d90d7fe737;
            DAT_00955208 = DAT_00955208 ^ 0x971941d90d7fe737;
            DAT_00955210 = DAT_00955210 ^ 0x971941d90d7fe737;
            DAT_00955218 = DAT_00955218 ^ 0x971941d90d7fe737;
            DAT_00955220 = DAT_00955220 ^ 0x971941d90d7fe737;
            DAT_00955228 = DAT_00955228 ^ 0x971941d90d7fe737;
          }
          DAT_00955120 = &DAT_009551f8;
          FUN_00850a04(&DAT_00955128);
        }
        FUN_003f7670(DAT_00955120,param_1);
        goto LAB_0040f0c0;
      }
      if (iVar3 == 2) {
        if (((DAT_00955140 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955140), iVar3 != 0)) {
          FUN_0040fd00();
          if (DAT_009552d6 != '\0') {
            DAT_00955278 = DAT_00955278 ^ 0x7d0149afab056bdd;
            DAT_00955280 = DAT_00955280 ^ 0x7d0149afab056bdd;
            DAT_009552d0 = DAT_009552d0 ^ 0xdd;
            DAT_00955288 = DAT_00955288 ^ 0x7d0149afab056bdd;
            DAT_00955290 = DAT_00955290 ^ 0x7d0149afab056bdd;
            DAT_009552d6 = '\0';
            DAT_00955298 = DAT_00955298 ^ 0x7d0149afab056bdd;
            DAT_009552a0 = DAT_009552a0 ^ 0x7d0149afab056bdd;
            DAT_009552d1 = DAT_009552d1 ^ 0x6b;
            DAT_009552a8 = DAT_009552a8 ^ 0x7d0149afab056bdd;
            DAT_009552b0 = DAT_009552b0 ^ 0x7d0149afab056bdd;
            DAT_009552d2 = DAT_009552d2 ^ 5;
            DAT_009552d3 = DAT_009552d3 ^ 0xab;
            DAT_009552b8 = DAT_009552b8 ^ 0x7d0149afab056bdd;
            DAT_009552c0 = DAT_009552c0 ^ 0x7d0149afab056bdd;
            DAT_009552c8 = DAT_009552c8 ^ 0x7d0149afab056bdd;
            DAT_009552d4 = DAT_009552d4 ^ 0xaf;
            DAT_009552d5 = DAT_009552d5 ^ 0x49;
          }
          DAT_00955138 = &DAT_00955278;
          FUN_00850a04(&DAT_00955140);
        }
        FUN_003f7670(DAT_00955138);
        goto LAB_0040f0c0;
      }
LAB_0040f018:
      local_88 = 0;
      uStack_7c = 0;
      local_78 = 0;
      local_80 = param_1;
      FUN_003fb334(&local_88,8);
      FUN_003fb404(0);
      lVar2 = DAT_0095fff0;
      if (((DAT_00955188 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955188), iVar3 != 0)) {
        FUN_004104c0();
        DAT_00955180 = FUN_0041054c(&DAT_00955198);
        FUN_00850a04(&DAT_00955188);
      }
      lVar6 = FUN_007a715c(DAT_00955180);
      (*(code *)(lVar6 + lVar2))(lVar4,param_1);
      sVar5 = 1;
    }
    else {
      if (iVar3 == 3) {
        if (((DAT_00955158 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955158), iVar3 != 0)) {
          FUN_0041010c();
          if (DAT_00955274 != '\0') {
            DAT_00955274 = '\0';
            DAT_00955238 = DAT_00955238 ^ 0x8183fda96f799353;
            DAT_00955240 = DAT_00955240 ^ 0x8183fda96f799353;
            DAT_00955270 = DAT_00955270 ^ 0x53;
            DAT_00955248 = DAT_00955248 ^ 0x8183fda96f799353;
            DAT_00955250 = DAT_00955250 ^ 0x8183fda96f799353;
            DAT_00955271 = DAT_00955271 ^ 0x93;
            DAT_00955258 = DAT_00955258 ^ 0x8183fda96f799353;
            DAT_00955260 = DAT_00955260 ^ 0x8183fda96f799353;
            DAT_00955268 = DAT_00955268 ^ 0x8183fda96f799353;
            DAT_00955272 = DAT_00955272 ^ 0x79;
            DAT_00955273 = DAT_00955273 ^ 0x6f;
          }
          DAT_00955150 = &DAT_00955238;
          FUN_00850a04(&DAT_00955158);
        }
        FUN_003f7670(DAT_00955150);
      }
      else {
        if (iVar3 != 4) goto LAB_0040f018;
        if (((DAT_00955170 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955170), iVar3 != 0)) {
          FUN_004103fc();
          if (DAT_00955350._1_1_ != '\0') {
            _DAT_009552e0 = _DAT_009552e0 ^ 0x6f2bc9754bd1a9a9;
            uRam00000000009552e8 = uRam00000000009552e8 ^ 0x6f2bc9754bd1a9a9;
            _DAT_009552f0 = _DAT_009552f0 ^ 0x6f2bc9754bd1a9a9;
            uRam00000000009552f8 = uRam00000000009552f8 ^ 0x6f2bc9754bd1a9a9;
            DAT_00955350._0_1_ = (byte)DAT_00955350 ^ 0xa9;
            _DAT_00955300 = _DAT_00955300 ^ 0x6f2bc9754bd1a9a9;
            uRam0000000000955308 = uRam0000000000955308 ^ 0x6f2bc9754bd1a9a9;
            _DAT_00955310 = _DAT_00955310 ^ 0x6f2bc9754bd1a9a9;
            uRam0000000000955318 = uRam0000000000955318 ^ 0x6f2bc9754bd1a9a9;
            DAT_00955350._1_1_ = '\0';
            _DAT_00955320 = _DAT_00955320 ^ 0x6f2bc9754bd1a9a9;
            uRam0000000000955328 = uRam0000000000955328 ^ 0x6f2bc9754bd1a9a9;
            _DAT_00955330 = _DAT_00955330 ^ 0x6f2bc9754bd1a9a9;
            uRam0000000000955338 = uRam0000000000955338 ^ 0x6f2bc9754bd1a9a9;
            _DAT_00955340 = _DAT_00955340 ^ 0x6f2bc9754bd1a9a9;
            uRam0000000000955348 = uRam0000000000955348 ^ 0x6f2bc9754bd1a9a9;
          }
          DAT_00955168 = &DAT_009552e0;
          FUN_00850a04(&DAT_00955170);
        }
        FUN_003f7670(DAT_00955168);
      }
LAB_0040f0c0:
      sVar5 = 0;
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_0040f5e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(sVar5);
}


/* ELF VA 0x0030f5e4 | FUN_0040f5e4 */

void FUN_0040f5e4(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = DAT_0095fff0;
  if (((DAT_00955188 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955188), iVar2 != 0)) {
    FUN_004104c0();
    DAT_00955180 = FUN_0041054c(&DAT_00955198);
    FUN_00850a04(&DAT_00955188);
  }
  lVar3 = FUN_007a715c(DAT_00955180);
                    /* WARNING: Could not recover jumptable at 0x0040f648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(lVar3 + lVar1))(param_1,param_2);
  return;
}


/* ELF VA 0x0030f69c | FUN_0040f69c */

void FUN_0040f69c(void)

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
  uStack_58 = 0xbce78ed76ca28602;
  local_60 = 0xbcf48ec976bb9002;
  uStack_48 = 0xb8e78edf36ab8a42;
  uStack_50 = 0xabf781fa36ffcc49;
  uStack_38 = 0xff86dd36bf8c59;
  local_40 = 0xf7e18d9574a08002;
  uStack_31 = 0xcfcc5ebc;
  if (((DAT_00955100 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955100), iVar2 != 0)) {
    FUN_0040f788(&DAT_009551c0,&local_60);
    __cxa_atexit(FUN_0040f930,&DAT_009551c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955100);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030f788 | FUN_0040f788 */

void FUN_0040f788(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0030f930 | FUN_0040f930 */

void FUN_0040f930(undefined8 *param_1)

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


/* ELF VA 0x0030f948 | FUN_0040f948 */

void FUN_0040f948(void)

{
  int iVar1;
  
  if (((DAT_00955118 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955118), iVar1 != 0)) {
    DAT_009551a8 = 0x8909f506729e9454;
    DAT_009551b0 = 0x1f39847;
    __cxa_atexit(FUN_0040fa20,&DAT_009551a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955118);
    return;
  }
  return;
}


/* ELF VA 0x0030f9d0 | FUN_0040f9d0 */

void FUN_0040f9d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xfb;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xf3;
    *param_1 = *param_1 ^ 0xeb279b691ff3fb37;
  }
  return;
}


/* ELF VA 0x0030fa20 | FUN_0040fa20 */

void FUN_0040fa20(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0030fa30 | FUN_0040fa30 */

void FUN_0040fa30(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x47a39158dc5fa37e;
  local_60 = 0xea2971e93d39a14c;
  uStack_48 = 0x2ac9616cddc23717;
  uStack_50 = 0xf33c6169ddc2378f;
  uStack_38 = 0xf269616bdd5f5ae7;
  local_40 = 0x22c9f509b4af57e7;
  local_30 = 0x973724bd64519453;
  if (((DAT_00955130 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955130), iVar2 != 0)) {
    FUN_0040fb18(&DAT_009551f8,&local_60);
    __cxa_atexit(FUN_0040fce8,&DAT_009551f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955130);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030fb18 | FUN_0040fb18 */

void FUN_0040fb18(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x38] = 1;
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
  return;
}


/* ELF VA 0x0030fce8 | FUN_0040fce8 */

void FUN_0040fce8(undefined8 *param_1)

{
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0030fd00 | FUN_0040fd00 */

void FUN_0040fd00(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x1e21c57e29d4db0d;
  local_70 = 0xffd0f17f2cd4d50d;
  uStack_58 = 0xf2d0f27f1fd54bbe;
  uStack_60 = 0xd6367c1c46806b2;
  uStack_48 = 0x992f7ab0bb6f;
  local_50 = 0xadbf992f7ababbfd;
  uStack_3a = 0x49811bd5d60dc5d1;
  uStack_42 = 0xadbb;
  uStack_40 = 0xf37f2ad44b65;
  uStack_88 = 0xad82988f1ed5f60d;
  local_90 = 0x31799f9b432da6;
  uStack_78 = 0xfdd0f67f8b89ba5c;
  uStack_80 = 0xacbf99147bb5bb69;
  if (((DAT_00955148 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955148), iVar2 != 0)) {
    FUN_0040fdf0(&DAT_00955278,&local_90);
    __cxa_atexit(FUN_004100f0,&DAT_00955278,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955148);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0030fdf0 | FUN_0040fdf0 */

void FUN_0040fdf0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5e] = 1;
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
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  return;
}


/* ELF VA 0x003100f0 | FUN_004100f0 */

void FUN_004100f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x56) = 0;
  *(undefined8 *)((long)param_1 + 0x4e) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031010c | FUN_0041010c */

void FUN_0041010c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xeeee90c60c590183;
  local_70 = 0xfcb3cd995f3fd528;
  uStack_58 = 0x3527e78eea81182;
  uStack_60 = 0x3f53ddca1f1bbd3d;
  uStack_48 = 0xeda82683;
  local_50 = 0x2524f79eda81282;
  uStack_3c = 0x6f57f637e8ad8ecd;
  uStack_44 = 0xf5e29989;
  uStack_40 = 0xa09bc32;
  if (((DAT_00955160 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955160), iVar2 != 0)) {
    FUN_004101f4(&DAT_00955238,&local_70);
    __cxa_atexit(FUN_004103e4,&DAT_00955238,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955160);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003101f4 | FUN_004101f4 */

void FUN_004101f4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3c] = 1;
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
  return;
}


/* ELF VA 0x003103e4 | FUN_004103e4 */

void FUN_004103e4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003103fc | FUN_004103fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004103fc(void)

{
  int iVar1;
  
  if (((DAT_00955178 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955178), iVar1 != 0)) {
    DAT_00955350 = 0x1a9;
    uRam0000000000955328 = 0xd0fbe94f28a1cb87;
    _DAT_00955320 = 0x144a41824b2891e;
    uRam0000000000955338 = 0xd2fb58a4ff011f79;
    _DAT_00955330 = 0xdafb49a4f9011779;
    uRam0000000000955348 = 0x419819cb9b6a7919;
    _DAT_00955340 = 0xbfa918c59b6b7989;
    uRam00000000009552e8 = 0xbfa81855fe013479;
    _DAT_009552e0 = 0x121bf9457b97efd2;
    uRam00000000009552f8 = 0xeffa76a56b5d7828;
    _DAT_009552f0 = 0xbe9519ce9b61791d;
    uRam0000000000955308 = 0xb0b45a4c9001979;
    _DAT_00955300 = 0xedfa71a5cc001779;
    uRam0000000000955318 = 0xbf9319552eb5c087;
    _DAT_00955310 = 0x1c4fac0564b0ddc8;
    __cxa_atexit(FUN_004104a0,&DAT_009552e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955178);
    return;
  }
  return;
}


/* ELF VA 0x003104a0 | FUN_004104a0 */

void FUN_004104a0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 0xe) = 0;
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


/* ELF VA 0x003104c0 | FUN_004104c0 */

void FUN_004104c0(void)

{
  int iVar1;
  
  if (((DAT_00955190 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955190), iVar1 != 0)) {
    DAT_009551a2 = 1;
    DAT_00955198 = 0xfa661b9b1560e129;
    DAT_009551a0 = 0x995a;
    __cxa_atexit(FUN_00410590,&DAT_00955198,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955190);
    return;
  }
  return;
}


/* ELF VA 0x0031054c | FUN_0041054c */

void FUN_0041054c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x19;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x99;
    *param_1 = *param_1 ^ 0xcf2529af23519919;
  }
  return;
}


/* ELF VA 0x00310590 | FUN_00410590 */

void FUN_00410590(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003105a0 | FUN_004105a0 */

void FUN_004105a0(long param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  uVar2 = FUN_0032f08c();
  if (((((uVar2 & 1) == 0) && (param_1 != 0)) && (param_2 != 0)) &&
     ((lVar3 = FUN_007a43e4(param_1,1), lVar3 != 0 && (DAT_00883450 <= *(float *)(lVar3 + 0x30)))))
  {
    FUN_007a4498(param_1,1);
    if (((DAT_00955370 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955370), iVar1 != 0)) {
      FUN_00411094();
      DAT_00955368 = FUN_00411124(&DAT_00955360);
      FUN_00850a04(&DAT_00955370);
    }
    lVar4 = FUN_007a715c(DAT_00955368);
    *(undefined4 *)(lVar4 + param_1) = 5;
    *(undefined4 *)(lVar3 + 0x2c) = 0xc1000000;
    return;
  }
  return;
}


/* ELF VA 0x00310698 | FUN_00410698 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00410698(char *param_1)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *local_38;
  float local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar6 = 0;
  if (param_1 == (char *)0x0) goto LAB_004109ac;
  if (((DAT_00955388 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955388), iVar2 != 0)) {
    FUN_00411180();
    DAT_00955380 = (char *)FUN_00386804(&DAT_00955488);
    FUN_00850a04(&DAT_00955388);
  }
  pcVar3 = strstr(param_1,DAT_00955380);
  if (pcVar3 == (char *)0x0) {
    if (((DAT_00955400 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955400), iVar2 != 0)) {
      FUN_00411ec4();
      DAT_009553f8 = (char *)FUN_00411f50(&DAT_00955498);
      FUN_00850a04(&DAT_00955400);
    }
    pcVar3 = strstr(param_1,DAT_009553f8);
    uVar6 = 0;
    if (pcVar3 == (char *)0x0) goto LAB_004109ac;
    uVar4 = FUN_0032f08c();
    if ((uVar4 & 1) != 0) {
      if (((DAT_00955418 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955418), iVar2 != 0)) {
        FUN_00411fa8();
        if (DAT_00955725 != '\0') {
          DAT_00955725 = '\0';
          _DAT_009556d0 = _DAT_009556d0 ^ 0xeb995df1ff715fd1;
          uRam00000000009556d8 = uRam00000000009556d8 ^ 0xeb995df1ff715fd1;
          _DAT_009556e0 = _DAT_009556e0 ^ 0xeb995df1ff715fd1;
          uRam00000000009556e8 = uRam00000000009556e8 ^ 0xeb995df1ff715fd1;
          _DAT_009556f0 = _DAT_009556f0 ^ 0xeb995df1ff715fd1;
          uRam00000000009556f8 = uRam00000000009556f8 ^ 0xeb995df1ff715fd1;
          _DAT_00955700 = _DAT_00955700 ^ 0xeb995df1ff715fd1;
          uRam0000000000955708 = uRam0000000000955708 ^ 0xeb995df1ff715fd1;
          DAT_00955724 = DAT_00955724 ^ 0xf1;
          _DAT_00955710 = _DAT_00955710 ^ 0xeb995df1ff715fd1;
          uRam0000000000955718 = uRam0000000000955718 ^ 0xeb995df1ff715fd1;
          DAT_00955720 = DAT_00955720 ^ 0xff715fd1;
        }
        DAT_00955410 = &DAT_009556d0;
        FUN_00850a04(&DAT_00955418);
      }
      FUN_003f7670(DAT_00955410);
      goto LAB_004109a8;
    }
    if (((DAT_00955430 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955430), iVar2 != 0)) {
      FUN_0041236c();
      DAT_00955428 = (char *)FUN_004123fc(&DAT_009554a8);
      FUN_00850a04(&DAT_00955430);
    }
    iVar2 = sscanf(param_1,DAT_00955428,&local_2c);
    if (iVar2 == 1) {
      if ((0.1 < local_2c) && (local_2c <= 1.0)) {
        DAT_00883450 = local_2c;
        FUN_00410f5c();
        FUN_003f7670((double)DAT_00883450);
        goto joined_r0x00410a00;
      }
      puVar7 = (undefined8 *)FUN_00410e48();
    }
    else {
      puVar7 = DAT_00955470;
      if (((DAT_00955478 & 1) == 0) &&
         (iVar2 = FUN_008508d4(&DAT_00955478), puVar7 = DAT_00955470, iVar2 != 0)) {
        FUN_00412b10();
        if (DAT_009555b7 != '\0') {
          DAT_00955578 = DAT_00955578 ^ 0x695fdf51e51fa977;
          DAT_00955580 = DAT_00955580 ^ 0x695fdf51e51fa977;
          DAT_009555b0 = DAT_009555b0 ^ 0x77;
          DAT_009555b1 = DAT_009555b1 ^ 0xa9;
          DAT_009555b2 = DAT_009555b2 ^ 0x1f;
          DAT_00955598 = DAT_00955598 ^ 0x695fdf51e51fa977;
          DAT_009555a0 = DAT_009555a0 ^ 0x695fdf51e51fa977;
          DAT_009555b7 = '\0';
          DAT_009555b3 = DAT_009555b3 ^ 0xe5;
          DAT_00955588 = DAT_00955588 ^ 0x695fdf51e51fa977;
          DAT_009555b4 = DAT_009555b4 ^ 0x51;
          DAT_00955590 = DAT_00955590 ^ 0x695fdf51e51fa977;
          DAT_009555a8 = DAT_009555a8 ^ 0x695fdf51e51fa977;
          DAT_009555b5 = DAT_009555b5 ^ 0xdf;
          DAT_009555b6 = DAT_009555b6 ^ 0x5f;
        }
        DAT_00955470 = &DAT_00955578;
        FUN_00850a04(&DAT_00955478);
        puVar7 = DAT_00955470;
      }
    }
    FUN_003f7670(puVar7);
joined_r0x00410a00:
    if (DAT_0095ffd8 != 0) {
      FUN_00376acc();
    }
    FUN_003fb32c();
  }
  else {
    uVar4 = FUN_0032f08c();
    if ((uVar4 & 1) == 0) {
      if (DAT_0095ffd8 == 0) {
LAB_0041097c:
        local_38 = &DAT_009553e0;
        if ((DAT_009553e8 & 1) == 0) {
          local_38 = &DAT_009553e0;
          iVar2 = FUN_008508d4();
          if (iVar2 == 0) {
            local_38 = &DAT_009553e0;
          }
          else {
            FUN_00411ba0();
            if (DAT_00955602 != '\0') {
              DAT_00955602 = '\0';
              _DAT_009555c0 = _DAT_009555c0 ^ 0xabdfdba57799233f;
              uRam00000000009555c8 = uRam00000000009555c8 ^ 0xabdfdba57799233f;
              _DAT_009555d0 = _DAT_009555d0 ^ 0xabdfdba57799233f;
              uRam00000000009555d8 = uRam00000000009555d8 ^ 0xabdfdba57799233f;
              DAT_00955600 = DAT_00955600 ^ 0x3f;
              DAT_00955601 = DAT_00955601 ^ 0x23;
              _DAT_009555e0 = _DAT_009555e0 ^ 0xabdfdba57799233f;
              uRam00000000009555e8 = uRam00000000009555e8 ^ 0xabdfdba57799233f;
              _DAT_009555f0 = _DAT_009555f0 ^ 0xabdfdba57799233f;
              uRam00000000009555f8 = uRam00000000009555f8 ^ 0xabdfdba57799233f;
            }
            puVar7 = &DAT_009553e0;
            puVar8 = (undefined8 *)&DAT_009555c0;
LAB_00410ba4:
            *puVar7 = puVar8;
            FUN_00850a04(puVar7 + 1);
          }
        }
      }
      else {
        lVar5 = FUN_00376c98();
        if (*(int *)(lVar5 + 0x40) == 0) {
          if (DAT_0095ffd8 == 0) goto LAB_0041097c;
          lVar5 = FUN_00376ca0();
          *(undefined4 *)(lVar5 + 0x40) = 1;
          local_38 = &DAT_009553c8;
          if ((DAT_009553d0 & 1) == 0) {
            local_38 = &DAT_009553c8;
            iVar2 = FUN_008508d4();
            if (iVar2 != 0) {
              FUN_004118c0();
              if (DAT_009554f2 != '\0') {
                DAT_009554b8 = DAT_009554b8 ^ 0xa31121ed077965d7;
                DAT_009554c0 = DAT_009554c0 ^ 0xa31121ed077965d7;
                DAT_009554f0 = DAT_009554f0 ^ 0xd7;
                DAT_009554c8 = DAT_009554c8 ^ 0xa31121ed077965d7;
                DAT_009554d0 = DAT_009554d0 ^ 0xa31121ed077965d7;
                DAT_009554d8 = DAT_009554d8 ^ 0xa31121ed077965d7;
                DAT_009554e0 = DAT_009554e0 ^ 0xa31121ed077965d7;
                DAT_009554f1 = DAT_009554f1 ^ 0x65;
                DAT_009554e8 = DAT_009554e8 ^ 0xa31121ed077965d7;
                DAT_009554f2 = '\0';
              }
              puVar7 = &DAT_009553c8;
              puVar8 = &DAT_009554b8;
              goto LAB_00410ba4;
            }
            local_38 = &DAT_009553c8;
          }
        }
        else {
          lVar5 = FUN_00376ca0();
          local_38 = &DAT_009553b0;
          *(undefined4 *)(lVar5 + 0x40) = 0;
          if ((DAT_009553b8 & 1) == 0) {
            local_38 = &DAT_009553b0;
            iVar2 = FUN_008508d4();
            if (iVar2 != 0) {
              FUN_004115d0();
              if (DAT_00955534 != '\0') {
                DAT_00955534 = '\0';
                DAT_009554f8 = DAT_009554f8 ^ 0xd517ab779d7d13e5;
                DAT_00955500 = DAT_00955500 ^ 0xd517ab779d7d13e5;
                DAT_00955530 = DAT_00955530 ^ 0xe5;
                DAT_00955508 = DAT_00955508 ^ 0xd517ab779d7d13e5;
                DAT_00955510 = DAT_00955510 ^ 0xd517ab779d7d13e5;
                DAT_00955531 = DAT_00955531 ^ 0x13;
                DAT_00955518 = DAT_00955518 ^ 0xd517ab779d7d13e5;
                DAT_00955520 = DAT_00955520 ^ 0xd517ab779d7d13e5;
                DAT_00955528 = DAT_00955528 ^ 0xd517ab779d7d13e5;
                DAT_00955532 = DAT_00955532 ^ 0x7d;
                DAT_00955533 = DAT_00955533 ^ 0x9d;
              }
              puVar7 = &DAT_009553b0;
              puVar8 = &DAT_009554f8;
              goto LAB_00410ba4;
            }
            local_38 = &DAT_009553b0;
          }
        }
      }
      FUN_003f7670(*local_38);
      goto joined_r0x00410a00;
    }
    if (((DAT_009553a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009553a0), iVar2 != 0)) {
      FUN_0041120c();
      if (DAT_009556c5 != '\0') {
        DAT_009556c5 = '\0';
        _DAT_00955670 = _DAT_00955670 ^ 0xcf8ffb89377b9db1;
        uRam0000000000955678 = uRam0000000000955678 ^ 0xcf8ffb89377b9db1;
        _DAT_00955680 = _DAT_00955680 ^ 0xcf8ffb89377b9db1;
        uRam0000000000955688 = uRam0000000000955688 ^ 0xcf8ffb89377b9db1;
        _DAT_00955690 = _DAT_00955690 ^ 0xcf8ffb89377b9db1;
        uRam0000000000955698 = uRam0000000000955698 ^ 0xcf8ffb89377b9db1;
        _DAT_009556a0 = _DAT_009556a0 ^ 0xcf8ffb89377b9db1;
        uRam00000000009556a8 = uRam00000000009556a8 ^ 0xcf8ffb89377b9db1;
        DAT_009556c4 = DAT_009556c4 ^ 0x89;
        _DAT_009556b0 = _DAT_009556b0 ^ 0xcf8ffb89377b9db1;
        uRam00000000009556b8 = uRam00000000009556b8 ^ 0xcf8ffb89377b9db1;
        DAT_009556c0 = DAT_009556c0 ^ 0x377b9db1;
      }
      DAT_00955398 = &DAT_00955670;
      FUN_00850a04(&DAT_009553a0);
    }
    FUN_003f7670(DAT_00955398);
  }
LAB_004109a8:
  uVar6 = 1;
LAB_004109ac:
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


/* ELF VA 0x00310e48 | FUN_00410e48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00410e48(void)

{
  int iVar1;
  
  if (((DAT_00955448 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955448), iVar1 != 0)) {
    FUN_00412460();
    if (DAT_00955663 != '\0') {
      DAT_00955663 = '\0';
      _DAT_00955610 = _DAT_00955610 ^ 0xf9a947ff85ef9dbf;
      uRam0000000000955618 = uRam0000000000955618 ^ 0xf9a947ff85ef9dbf;
      _DAT_00955620 = _DAT_00955620 ^ 0xf9a947ff85ef9dbf;
      uRam0000000000955628 = uRam0000000000955628 ^ 0xf9a947ff85ef9dbf;
      DAT_00955662 = DAT_00955662 ^ 0xef;
      DAT_00955660 = DAT_00955660 ^ 0xbf;
      DAT_00955661 = DAT_00955661 ^ 0x9d;
      _DAT_00955630 = _DAT_00955630 ^ 0xf9a947ff85ef9dbf;
      uRam0000000000955638 = uRam0000000000955638 ^ 0xf9a947ff85ef9dbf;
      _DAT_00955640 = _DAT_00955640 ^ 0xf9a947ff85ef9dbf;
      uRam0000000000955648 = uRam0000000000955648 ^ 0xf9a947ff85ef9dbf;
      uRam0000000000955658 = uRam0000000000955658 ^ 0xf9a947ff85ef9dbf;
      _DAT_00955650 = _DAT_00955650 ^ 0xf9a947ff85ef9dbf;
    }
    DAT_00955440 = &DAT_00955610;
    FUN_00850a04(&DAT_00955448);
    return DAT_00955440;
  }
  return DAT_00955440;
}


/* ELF VA 0x00310f5c | FUN_00410f5c */

undefined8 * FUN_00410f5c(void)

{
  int iVar1;
  
  if (((DAT_00955460 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955460), iVar1 != 0)) {
    FUN_00412818();
    if (DAT_00955575 != '\0') {
                    /* try { // try from 00410fd8 to 00510fe7 has its CatchHandler @ 0041100c */
      DAT_00955575 = '\0';
      DAT_00955538 = DAT_00955538 ^ 0x2b3dcfb5b5d3957b;
      DAT_00955540 = DAT_00955540 ^ 0x2b3dcfb5b5d3957b;
      DAT_00955570 = DAT_00955570 ^ 0x7b;
                    /* try { // try from 00410fe8 to 00511037 has its CatchHandler @ 00410f58 */
      DAT_00955548 = DAT_00955548 ^ 0x2b3dcfb5b5d3957b;
      DAT_00955550 = DAT_00955550 ^ 0x2b3dcfb5b5d3957b;
      DAT_00955571 = DAT_00955571 ^ 0x95;
                    /* catch() { ... } // from try @ 00410fd8 with catch @ 0041100c */
      DAT_00955572 = DAT_00955572 ^ 0xd3;
      DAT_00955558 = DAT_00955558 ^ 0x2b3dcfb5b5d3957b;
      DAT_00955573 = DAT_00955573 ^ 0xb5;
      DAT_00955560 = DAT_00955560 ^ 0x2b3dcfb5b5d3957b;
      DAT_00955568 = DAT_00955568 ^ 0x2b3dcfb5b5d3957b;
      DAT_00955574 = DAT_00955574 ^ 0xb5;
    }
    DAT_00955458 = &DAT_00955538;
    FUN_00850a04(&DAT_00955460);
    return DAT_00955458;
  }
  return DAT_00955458;
}


/* ELF VA 0x00311094 | FUN_00411094 */

void FUN_00411094(void)

{
  int iVar1;
  
  if (((DAT_00955378 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955378), iVar1 != 0)) {
    DAT_00955366 = 1;
    DAT_00955360 = 0x1c3d034b;
    DAT_00955364 = 0x2dbe;
    __cxa_atexit(FUN_00411170,&DAT_00955360,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955378);
    return;
  }
  return;
}


/* ELF VA 0x00311124 | FUN_00411124 */

void FUN_00411124(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x2d;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfd;
    *param_1 = *param_1 ^ 0x25097b7b;
  }
  return;
}


/* ELF VA 0x00311170 | FUN_00411170 */

void FUN_00411170(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00311180 | FUN_00411180 */

void FUN_00411180(void)

{
  int iVar1;
  
  if (((DAT_00955390 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955390), iVar1 != 0)) {
    DAT_00955492 = 1;
    DAT_00955488 = 0xc417207a6e1e416e;
                    /* catch() { ... } // from try @ 00411280 with catch @ 004111f0 */
    DAT_00955490 = 0x252c;
    __cxa_atexit(FUN_0038684c,&DAT_00955488,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955390);
    return;
  }
  return;
}


/* ELF VA 0x0031120c | FUN_0041120c */

void FUN_0041120c(void)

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
  undefined8 uStack_48;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x725f4e59b0aa2561;
  local_60 = 0x725f4b59b7aa2e61;
  uStack_48 = 0x725f465987ab2961;
  uStack_50 = 0xef3f2b34e75b2d61;
  uStack_38 = 0x3be7fb4c04;
  local_40 = 0x1f0e2aa98bab2361;
  uStack_33 = 0x1e3a2b;
  uStack_30 = 0x8919ce4d31;
  uStack_78 = 0x1faf4b59b5aa3061;
  local_80 = 0xb2bfcbb9073ddbca;
  uStack_68 = 0x715fdb39e7cf4d0c;
  uStack_70 = 0x1f3f2b35e7c54d0b;
  if (((DAT_009553a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009553a8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00411270 with catch @ 004112a4 */
    FUN_004112fc(&DAT_00955670,&local_80);
    __cxa_atexit(FUN_004115b4,&DAT_00955670,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009553a8);
  }
                    /* try { // try from 00411270 to 0051127f has its CatchHandler @ 004112a4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00411280 to 005112cf has its CatchHandler @ 004111f0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003112fc | FUN_004112fc */

void FUN_004112fc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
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
                    /* catch() { ... } // from try @ 00411530 with catch @ 004114a0 */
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
                    /* try { // try from 00411520 to 0051152f has its CatchHandler @ 00411554 */
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
                    /* try { // try from 00411530 to 0051157f has its CatchHandler @ 004114a0 */
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
                    /* catch() { ... } // from try @ 00411520 with catch @ 00411554 */
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  return;
}


/* ELF VA 0x003115b4 | FUN_004115b4 */

void FUN_004115b4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x4d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003115d0 | FUN_004115d0 */

void FUN_004115d0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x67c713a72cadb235;
  local_70 = 0xa851ed31db3b559e;
  uStack_58 = 0x5af7bf14ccdc359;
  uStack_60 = 0x5af7bca4dcdc3c5;
  uStack_48 = 0x23ad6ed2;
  local_50 = 0xe1249d31db06335c;
  uStack_3c = 0x9d53ae3544c62ca6;
  uStack_44 = 0x6fc729a6;
  uStack_40 = 0x13aca835;
  if (((DAT_009553c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009553c0), iVar2 != 0)) {
    FUN_004116b8(&DAT_009554f8,&local_70);
    __cxa_atexit(FUN_004118a8,&DAT_009554f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009553c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003116b8 | FUN_004116b8 */

void FUN_004116b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3c] = 1;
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
                    /* catch() { ... } // from try @ 004117a4 with catch @ 00411714 */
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
                    /* try { // try from 00411794 to 005117a3 has its CatchHandler @ 004117c8 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 004117a4 to 005117f3 has its CatchHandler @ 00411714 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 00411794 with catch @ 004117c8 */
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
  return;
}


/* ELF VA 0x003118a8 | FUN_004118a8 */

void FUN_004118a8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003118c0 | FUN_004118c0 */

void FUN_004118c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x11c1993db6a9c407;
  local_70 = 0xde5767ab413f23ac;
  uStack_58 = 0x73a9f16bd6c9b56b;
  uStack_60 = 0x73a9f150d7c9b5f7;
  uStack_48 = 0x18e7;
  local_50 = 0x935262db3102456e;
  uStack_3e = 0x65f91ec1b03c80a8;
  uStack_46 = 0x18c19b3db5a9;
  uStack_40 = 0xeb06;
  if (((DAT_009553d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009553d8), iVar2 != 0)) {
    FUN_004119a8(&DAT_009554b8,&local_70);
    __cxa_atexit(FUN_00411b88,&DAT_009554b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009553d8);
  }
                    /* catch() { ... } // from try @ 004119a0 with catch @ 00411910 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003119a8 | FUN_004119a8 */

void FUN_004119a8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00411990 with catch @ 004119c4 */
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
                    /* catch() { ... } // from try @ 00411be8 with catch @ 00411b58 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  return;
}


/* ELF VA 0x00311b88 | FUN_00411b88 */

void FUN_00411b88(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x32) = 0;
  *(undefined8 *)((long)param_1 + 0x2a) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00311ba0 | FUN_00411ba0 */

void FUN_00411ba0(void)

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
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x290e5a74c749beef;
  local_70 = 0xd6e8ef9641df6544;
  uStack_58 = 0x8b6a0b18a7b99bef;
  uStack_60 = 0x110f6275c949a3ee;
                    /* try { // try from 00411bd8 to 00511be7 has its CatchHandler @ 00411c0c */
  local_30 = 0x2311;
  uStack_48 = 0x130f6075c7499bef;
  local_50 = 0x2d0e6375ca499bef;
                    /* try { // try from 00411be8 to 00511c37 has its CatchHandler @ 00411b58 */
  uStack_38 = 0x200e6675c74991ef;
  uStack_40 = 0x150f5b74cf4994ef;
  if (((DAT_009553f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009553f0), iVar2 != 0)) {
    FUN_00411c8c(&DAT_009555c0,&local_70);
    __cxa_atexit(FUN_00411eac,&DAT_009555c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009553f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00411bd8 with catch @ 00411c0c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00311c8c | FUN_00411c8c */

void FUN_00411c8c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x42] = 1;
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
                    /* catch() { ... } // from try @ 00411e34 with catch @ 00411da0 */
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
                    /* try { // try from 00411e24 to 00511e33 has its CatchHandler @ 00411e58 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 00411e34 to 00511e83 has its CatchHandler @ 00411da0 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 00411e24 with catch @ 00411e58 */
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
  return;
}


/* ELF VA 0x00311eac | FUN_00411eac */

void FUN_00411eac(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 8) = 0;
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


/* ELF VA 0x00311ec4 | FUN_00411ec4 */

void FUN_00411ec4(void)

{
  int iVar1;
  
  if (((DAT_00955408 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955408), iVar1 != 0)) {
    DAT_009554a2 = 1;
    DAT_00955498 = 0x10d43d22fe84f51e;
    DAT_009554a0 = 0x9154;
    __cxa_atexit(FUN_00411f98,&DAT_00955498,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955408);
    return;
  }
  return;
}


/* ELF VA 0x00311f50 | FUN_00411f50 */

void FUN_00411f50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* catch() { ... } // from try @ 00412018 with catch @ 00411f88 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x91;
    *param_1 = *param_1 ^ 0x7dbd49499df19131;
  }
  return;
}


/* ELF VA 0x00311f98 | FUN_00411f98 */

void FUN_00411f98(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00311fa8 | FUN_00411fa8 */

void FUN_00411fa8(void)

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
  undefined8 uStack_48;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x5649e82178a0e701;
  local_60 = 0x5649ed217fa0ec01;
  uStack_48 = 0x5649e0214fa1eb01;
  uStack_50 = 0xcb298d4c2f51ef01;
  uStack_38 = 0x432ff18e64;
  local_40 = 0x3b188cd143a1e101;
  uStack_33 = 0x3a2c8d;
  uStack_30 = 0xf1d1c48f51;
  uStack_78 = 0x3bb9ed217da0f201;
  local_80 = 0x96a96dc1cf3719aa;
  uStack_68 = 0x55497d412fc58f6c;
  uStack_70 = 0x3b298d4d2fcf8f6b;
  if (((DAT_00955420 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955420), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00412008 with catch @ 0041203c */
    FUN_00412098(&DAT_009556d0,&local_80);
    __cxa_atexit(FUN_00412350,&DAT_009556d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955420);
  }
                    /* try { // try from 00412008 to 00512017 has its CatchHandler @ 0041203c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00412018 to 00512067 has its CatchHandler @ 00411f88 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00312098 | FUN_00412098 */

void FUN_00412098(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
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
                    /* catch() { ... } // from try @ 004126e8 with catch @ 004121f0
                       catch() { ... } // from try @ 0041285c with catch @ 004121f0
                       catch() { ... } // from try @ 0041296c with catch @ 004121f0
                       catch() { ... } // from try @ 00412a7c with catch @ 004121f0
                       catch() { ... } // from try @ 00412b74 with catch @ 004121f0
                       catch() { ... } // from try @ 00412c9c with catch @ 004121f0
                       catch() { ... } // from try @ 00412ee8 with catch @ 004121f0
                       catch() { ... } // from try @ 0041306c with catch @ 004121f0
                       catch() { ... } // from try @ 004132a0 with catch @ 004121f0
                       catch() { ... } // from try @ 004134ec with catch @ 004121f0
                       catch() { ... } // from try @ 004135fc with catch @ 004121f0
                       catch() { ... } // from try @ 0041370c with catch @ 004121f0
                       catch() { ... } // from try @ 004139b8 with catch @ 004121f0
                       catch() { ... } // from try @ 00413a28 with catch @ 004121f0
                       catch() { ... } // from try @ 00413d38 with catch @ 004121f0
                       catch() { ... } // from try @ 00413f64 with catch @ 004121f0
                       catch() { ... } // from try @ 004140e0 with catch @ 004121f0
                       catch() { ... } // from try @ 0041436c with catch @ 004121f0
                       catch() { ... } // from try @ 004144d0 with catch @ 004121f0
                       catch() { ... } // from try @ 004145c0 with catch @ 004121f0
                       catch() { ... } // from try @ 004146ec with catch @ 004121f0
                       catch() { ... } // from try @ 004149fc with catch @ 004121f0
                       catch() { ... } // from try @ 00414af4 with catch @ 004121f0
                       catch() { ... } // from try @ 00414b78 with catch @ 004121f0
                       catch() { ... } // from try @ 00414db4 with catch @ 004121f0
                       catch() { ... } // from try @ 00414ed0 with catch @ 004121f0
                       catch() { ... } // from try @ 004152bc with catch @ 004121f0
                       catch() { ... } // from try @ 004157a8 with catch @ 004121f0
                       catch() { ... } // from try @ 0041585c with catch @ 004121f0
                       catch() { ... } // from try @ 004158c8 with catch @ 004121f0
                       catch() { ... } // from try @ 00415918 with catch @ 004121f0
                       catch() { ... } // from try @ 00415c00 with catch @ 004121f0
                       catch() { ... } // from try @ 00417138 with catch @ 004121f0 */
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
                    /* try { // try from 004122d0 to 00512663 has its CatchHandler @ 004179e0 */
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
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  return;
}


/* ELF VA 0x00312350 | FUN_00412350 */

void FUN_00412350(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x4d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031236c | FUN_0041236c */

void FUN_0041236c(void)

{
  int iVar1;
  
  if (((DAT_00955438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955438), iVar1 != 0)) {
    DAT_009554a8 = 0xa42259d8d6d6db62;
    DAT_009554b0 = 0xd3869f28;
    DAT_009554b4 = 0x1b3;
    __cxa_atexit(FUN_00412450,&DAT_009554a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955438);
    return;
  }
  return;
}


/* ELF VA 0x003123fc | FUN_004123fc */

void FUN_004123fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb3;
    *param_1 = *param_1 ^ 0xc94b2db3b5a3bf4d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb5a3bf4d;
  }
  return;
}


/* ELF VA 0x00312450 | FUN_00412450 */

void FUN_00412450(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00312460 | FUN_00412460 */

void FUN_00412460(void)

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
  undefined8 uStack_48;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x28129741555e4d9f;
  local_60 = 0x7578c52e0e3e2c6f;
  uStack_48 = 0x291497df3d3fbd8e;
  uStack_50 = 0xd799674a55674c33;
  uStack_38 = 0x89f22f0d3e116e;
  local_40 = 0x4279f92f343fbd0a;
  uStack_31 = 0xefad91c8;
  uStack_78 = 0x4579f22f053e0f6f;
  local_80 = 0x849e73ccb3a9dbc4;
  uStack_68 = 0xd917974255594d04;
  uStack_70 = 0x2917974b55cf126e;
  if (((DAT_00955450 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955450), iVar2 != 0)) {
    FUN_00412554(&DAT_00955610,&local_80);
    __cxa_atexit(FUN_004127fc,&DAT_00955610,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955450);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00312554 | FUN_00412554 */

void FUN_00412554(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x53] = 1;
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
                    /* try { // try from 004126e0 to 005126e7 has its CatchHandler @ 004178a8 */
  param_1[0x30] = param_2[0x30];
                    /* try { // try from 004126e8 to 00512747 has its CatchHandler @ 004121f0 */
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
                    /* try { // try from 00412748 to 00512753 has its CatchHandler @ 00417670 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* try { // try from 0041275c to 00512763 has its CatchHandler @ 0041763c */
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
                    /* try { // try from 004127bc to 005127c3 has its CatchHandler @ 004176b4 */
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  return;
}


/* ELF VA 0x003127fc | FUN_004127fc */

void FUN_004127fc(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x4f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00312818 | FUN_00412818 */

void FUN_00412818(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x97ed7a65350207ab;
  local_70 = 0x567b89f3f395d300;
  uStack_58 = 0x9bedef05656145c3;
  uStack_60 = 0xfb8c1f3464f31aaa;
  uStack_48 = 0x650d0313aa;
                    /* try { // try from 00412854 to 0051285b has its CatchHandler @ 00417764 */
  local_50 = 0x9bed73650d0328ab;
                    /* try { // try from 0041285c to 005128bb has its CatchHandler @ 004121f0 */
  uStack_3b = 0xb5d3e1bb5e560dff;
  uStack_43 = 0xb0777;
  uStack_40 = 0xf6f6e5a300;
  if (((DAT_00955468 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955468), iVar2 != 0)) {
    FUN_00412900(&DAT_00955538,&local_70);
                    /* try { // try from 004128bc to 005128c7 has its CatchHandler @ 004175f4 */
    __cxa_atexit(FUN_00412af8,&DAT_00955538,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955468);
                    /* try { // try from 004128d0 to 005128d7 has its CatchHandler @ 00417558 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00312900 | FUN_00412900 */

void FUN_00412900(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3d] = 1;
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
                    /* try { // try from 00412964 to 0051296b has its CatchHandler @ 004177f8 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0041296c to 005129cb has its CatchHandler @ 004121f0 */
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
                    /* try { // try from 004129cc to 005129d7 has its CatchHandler @ 00417654 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 004129e0 to 005129e7 has its CatchHandler @ 004175b8 */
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
                    /* try { // try from 00412a44 to 00512a57 has its CatchHandler @ 004179e0 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 00412a74 to 00512a7b has its CatchHandler @ 004176ec */
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 00412a7c to 00512ad3 has its CatchHandler @ 004121f0 */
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
                    /* try { // try from 00412ad4 to 00512ae7 has its CatchHandler @ 00417970 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* try { // try from 00412af4 to 00512b03 has its CatchHandler @ 004178f4 */
  return;
}


/* ELF VA 0x00312af8 | FUN_00412af8 */

void FUN_00412af8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x35) = 0;
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00312b10 | FUN_00412b10 */

void FUN_00412b10(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xd78f608164ce31a7;
  local_70 = 0x14199917a359ef0c;
  uStack_58 = 0x49656a8167ce10a7;
  uStack_60 = 0xea8e688169ce12a7;
  uStack_48 = 0x36ab3a866acd58;
  local_50 = 0x146fef12a6299f0c;
  uStack_39 = 0x5f82de34a379c2b9;
  uStack_41 = 4;
  uStack_40 = 0xdf0ee335448912;
  if (((DAT_00955480 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955480), iVar2 != 0)) {
    FUN_00412bf8(&DAT_00955578,&local_70);
    __cxa_atexit(FUN_00412e00,&DAT_00955578,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955480);
  }
                    /* try { // try from 00412b6c to 00512b73 has its CatchHandler @ 00417758 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00412b74 to 00512bdf has its CatchHandler @ 004121f0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00312bf8 | FUN_00412bf8 */

void FUN_00412bf8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3f] = 1;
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
                    /* try { // try from 00412c94 to 00512c9b has its CatchHandler @ 00417728 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 00412c9c to 00512cfb has its CatchHandler @ 004121f0 */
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
                    /* try { // try from 00412cfc to 00512d07 has its CatchHandler @ 004175f0 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00412d0c to 00512d17 has its CatchHandler @ 004175dc */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 00412d20 to 00512d27 has its CatchHandler @ 0041754c */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 00412d58 to 00512d77 has its CatchHandler @ 004179e0 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 00412d80 to 00512d87 has its CatchHandler @ 00417534 */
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
                    /* try { // try from 00412dd4 to 00512dd7 has its CatchHandler @ 004179e0 */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* try { // try from 00412df0 to 00512df7 has its CatchHandler @ 004177ac */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  return;
}


/* ELF VA 0x00312e00 | FUN_00412e00 */

void FUN_00412e00(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00312e18 | FUN_00412e18 */

undefined4 FUN_00412e18(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined4 uVar10;
  
  if (DAT_0095fff0 == 0 || DAT_0095ffd8 == 0) {
    return 0;
  }
  FUN_00828d90(&DAT_0095581c);
  FUN_00413080();
  lVar9 = FUN_00376c98(DAT_0095ffd8);
                    /* try { // try from 00412e84 to 00512eab has its CatchHandler @ 00417944 */
  bVar2 = DAT_00883478._1_1_ != '\0';
  bVar3 = DAT_008834a1 != '\0';
  bVar4 = *(int *)(lVar9 + 8) != 0;
  bVar1 = (bVar2 && bVar3) && bVar4;
  uVar5 = FUN_00483f80(&DAT_00883458,bVar1);
  uVar6 = FUN_00483f80(&DAT_00883480,bVar1);
  uVar5 = uVar5 & uVar6;
  if (((uVar5 & 1) == 0) && ((bVar2 && bVar3) && bVar4)) {
                    /* try { // try from 00412ee0 to 00512ee7 has its CatchHandler @ 004178cc */
    FUN_00483f80(&DAT_00883458,0);
                    /* try { // try from 00412ee8 to 00513063 has its CatchHandler @ 004121f0 */
    FUN_00483f80(&DAT_00883480,0);
    uVar5 = 0;
  }
  bVar2 = DAT_008834c9 != '\0';
  bVar3 = DAT_008834f1 != '\0';
  bVar4 = *(int *)(lVar9 + 4) != 0;
  bVar1 = (bVar2 && bVar3) && bVar4;
  uVar6 = FUN_00483f80(&DAT_008834a8,bVar1);
  uVar7 = FUN_00483f80(&DAT_008834d0,bVar1);
  if (((uVar6 & uVar7 & 1) == 0) && ((bVar2 && bVar3) && bVar4)) {
    FUN_00483f80(&DAT_008834a8,0);
    FUN_00483f80(&DAT_008834d0,0);
  }
  else if ((uVar5 & uVar6 & uVar7 & 1) != 0) {
    uVar10 = 1;
    goto LAB_00412fa0;
  }
  if (((DAT_009557a8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_009557a8), iVar8 != 0)) {
    FUN_004139f8();
    FUN_00413ba0(&DAT_00955803);
    DAT_009557a0 = &DAT_00955803;
    FUN_00850a04(&DAT_009557a8);
  }
  FUN_007a5654(DAT_009557a0);
  uVar10 = 0;
LAB_00412fa0:
  FUN_00828dbc(&DAT_0095581c);
  return uVar10;
}


/* ELF VA 0x00313080 | FUN_00413080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00413080(void)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  lVar2 = DAT_0095fff0;
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  if (DAT_00883520 == DAT_0095fff0) {
    if (*(long *)(lVar1 + 0x28) == lVar5) {
      return;
    }
  }
  else {
    uRam0000000000883482 = 0;
    _DAT_0088347a = 0;
    uRam0000000000883460 = 0;
    _DAT_00883458 = 0;
    uRam0000000000883470 = 0;
    _DAT_00883468 = 0;
    uRam0000000000883492 = 0;
    _DAT_0088348a = 0;
    uRam00000000008834aa = 0;
                    /* try { // try from 0041314c to 00513157 has its CatchHandler @ 0041792c */
    _DAT_008834a2 = 0;
    uRam00000000008834ba = 0;
    _DAT_008834b2 = 0;
                    /* try { // try from 00413168 to 0051316f has its CatchHandler @ 00417520 */
    DAT_008834c1._1_7_ = 0;
                    /* try { // try from 00413178 to 0051317f has its CatchHandler @ 0041792c */
    DAT_008834c1._0_1_ = 0;
    uRam00000000008834d2 = 0;
    _DAT_008834ca = 0;
    uRam00000000008834e2 = 0;
    _DAT_008834da = 0;
    DAT_008834e9._1_7_ = 0;
    DAT_008834e9._0_1_ = 0;
    uRam000000000088350a = 0;
    _DAT_00883502 = 0;
    uRam00000000008834fa = 0;
    _DAT_008834f2 = 0;
                    /* try { // try from 004131a8 to 005131bf has its CatchHandler @ 00417478 */
    DAT_00883511._1_7_ = 0;
    DAT_00883499._0_1_ = 0;
    DAT_00883499._1_7_ = 0;
    DAT_00883511._0_1_ = 0;
    DAT_00883478 = 0x100;
    DAT_008834a1 = 1;
    DAT_008834c9 = 1;
    DAT_008834f1 = 1;
    DAT_00883519 = 1;
    DAT_0088351e = 0;
    DAT_0088351a = 0;
    DAT_00883520 = DAT_0095fff0;
    if (((DAT_00955730 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955730), iVar3 != 0)) {
      FUN_00413658();
      DAT_00955728 = FUN_00386e68(&DAT_009557c8);
      FUN_00850a04(&DAT_00955730);
    }
    lVar4 = FUN_007a715c(DAT_00955728);
                    /* try { // try from 004131fc to 0051320f has its CatchHandler @ 00417464 */
    FUN_00483ab0(&DAT_00883458,lVar4 + lVar2,&DAT_00189bbf,&DAT_00189bc3,4);
    lVar2 = DAT_0095fff0;
    if (((DAT_00955748 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955748), iVar3 != 0)) {
                    /* try { // try from 00413398 to 005133c7 has its CatchHandler @ 00417a58 */
      FUN_004136e4();
      DAT_00955740 = FUN_0038718c(&DAT_009557d8);
      FUN_00850a04(&DAT_00955748);
    }
    lVar4 = FUN_007a715c(DAT_00955740);
    FUN_00483ab0(&DAT_00883480,lVar4 + lVar2,&DAT_00189bc7,&DAT_00189bc3,4);
    lVar2 = DAT_0095fff0;
                    /* try { // try from 00413270 to 0051327b has its CatchHandler @ 004177ac */
    if (((DAT_00955760 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955760), iVar3 != 0)) {
      FUN_00413770();
                    /* try { // try from 004133d0 to 005133d7 has its CatchHandler @ 00417698 */
      DAT_00955758 = FUN_004137fc(&DAT_009557e8);
      FUN_00850a04(&DAT_00955760);
    }
    lVar4 = FUN_007a715c(DAT_00955758);
                    /* try { // try from 00413298 to 0051329f has its CatchHandler @ 004175c8 */
                    /* try { // try from 004132a0 to 005132cf has its CatchHandler @ 004121f0 */
    FUN_00483ab0(&DAT_008834a8,lVar4 + lVar2,&DAT_00189bcb,&DAT_00189bc3,4);
    lVar2 = DAT_0095fff0;
                    /* try { // try from 004133f8 to 0051340f has its CatchHandler @ 004175c4 */
    if (((DAT_00955778 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955778), iVar3 != 0)) {
      FUN_00413850();
      DAT_00955770 = FUN_004138dc(&DAT_009557f8);
      FUN_00850a04(&DAT_00955778);
                    /* try { // try from 00413420 to 00513427 has its CatchHandler @ 004177ac */
    }
    lVar4 = FUN_007a715c(DAT_00955770);
                    /* try { // try from 004132d0 to 005132db has its CatchHandler @ 004176ac */
    FUN_00483ab0(&DAT_008834d0,lVar4 + lVar2,&DAT_00189bcf,&DAT_00189bc3,4);
    lVar2 = DAT_0095fff0;
                    /* try { // try from 0041342c to 00513433 has its CatchHandler @ 00417618 */
    if (((DAT_00955790 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955790), iVar3 != 0)) {
      FUN_00413930();
      DAT_00955788 = FUN_004139b4(&DAT_009557b8);
      FUN_00850a04(&DAT_00955790);
    }
                    /* try { // try from 004132f8 to 00513393 has its CatchHandler @ 004178c4 */
    lVar4 = FUN_007a715c(DAT_00955788);
    if (*(long *)(lVar1 + 0x28) == lVar5) {
      FUN_00483ab0(&DAT_008834f8,lVar4 + lVar2,&DAT_00189bd3,&DAT_00189bc3,4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003134c8 | FUN_004134c8 */

void FUN_004134c8(void)

{
  long lVar1;
  undefined ***pppuVar2;
  long lVar3;
  undefined **local_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = (long *)local_60;
  pppuVar2 = local_60;
  lVar1 = tpidr_el0;
                    /* try { // try from 004134e4 to 005134eb has its CatchHandler @ 004177a0 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004134ec to 0051354b has its CatchHandler @ 004121f0 */
  local_60[0] = &PTR_FUN_00876d48;
  FUN_0040c0d4(local_60);
  if ((undefined ***)local_40 == local_60) {
    lVar3 = 4;
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_00413530;
    lVar3 = 5;
    pppuVar2 = (undefined ***)local_40;
  }
  (**(code **)((long)*pppuVar2 + lVar3 * 8))();
LAB_00413530:
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0041354c to 00513557 has its CatchHandler @ 0041761c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003135a4 | FUN_004135a4 */

uint FUN_004135a4(uint param_1)

{
  uint uVar1;
  
  if (DAT_0095fff0 != 0) {
    FUN_00828d90(&DAT_0095581c);
    FUN_00413080();
    if (DAT_00883519 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00483f80(&DAT_008834f8,param_1 & 1);
                    /* try { // try from 004135f4 to 005135fb has its CatchHandler @ 004177ec */
    }
    FUN_00828dbc(&DAT_0095581c);
    return uVar1 & 1;
  }
                    /* try { // try from 004135fc to 0051365b has its CatchHandler @ 004121f0 */
  return 0;
}


/* ELF VA 0x0031364c | FUN_0041364c */

undefined8 FUN_0041364c(void)

{
  return 1;
}


/* ELF VA 0x00313658 | FUN_00413658 */

void FUN_00413658(void)

{
  int iVar1;
  
                    /* try { // try from 0041365c to 00513667 has its CatchHandler @ 00417650 */
                    /* try { // try from 00413670 to 00513677 has its CatchHandler @ 004175ac */
  if (((DAT_00955738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955738), iVar1 != 0)) {
    DAT_009557d2 = 1;
    DAT_009557c8 = 0x72453819b17a7d03;
    DAT_009557d0 = 0x570;
    __cxa_atexit(FUN_00386eac,&DAT_009557c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955738);
    return;
  }
  return;
}


/* ELF VA 0x003136e4 | FUN_004136e4 */

void FUN_004136e4(void)

{
  int iVar1;
  
  if (((DAT_00955750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955750), iVar1 != 0)) {
    DAT_009557e2 = 1;
    DAT_009557d8 = 0xe56d1a8bdf728323;
    DAT_009557e0 = 0xfb27;
    __cxa_atexit(FUN_003871d0,&DAT_009557d8,&PTR_LOOP_008764b0);
                    /* try { // try from 0041376c to 00513777 has its CatchHandler @ 0041764c */
    FUN_00850a04(&DAT_00955750);
    return;
  }
                    /* try { // try from 00413704 to 0051370b has its CatchHandler @ 004177e0 */
                    /* try { // try from 0041370c to 0051376b has its CatchHandler @ 004121f0 */
  return;
}


/* ELF VA 0x00313770 | FUN_00413770 */

void FUN_00413770(void)

{
  int iVar1;
  
                    /* try { // try from 00413780 to 00513787 has its CatchHandler @ 004175a0 */
  if (((DAT_00955768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955768), iVar1 != 0)) {
                    /* try { // try from 004137cc to 005137d3 has its CatchHandler @ 00417854 */
    DAT_009557f2 = 1;
    DAT_009557e8 = 0xd4fba376e86429bf;
    DAT_009557f0 = 0x51cc;
    __cxa_atexit(FUN_00413840,&DAT_009557e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955768);
    return;
  }
  return;
}


/* ELF VA 0x003137fc | FUN_004137fc */

void FUN_004137fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 0041380c to 00513817 has its CatchHandler @ 00417794 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x51;
    *param_1 = *param_1 ^ 0xedbd9b35dd55518f;
  }
  return;
}


/* ELF VA 0x00313840 | FUN_00413840 */

void FUN_00413840(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00313850 | FUN_00413850 */

void FUN_00413850(void)

{
  int iVar1;
  
  if (((DAT_00955780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955780), iVar1 != 0)) {
    DAT_00955802 = 1;
    DAT_009557f8 = 0x99e97bc0f0ae61ff;
    DAT_00955800 = 0x19fb;
    __cxa_atexit(FUN_00413920,&DAT_009557f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955780);
    return;
  }
  return;
}


/* ELF VA 0x003138dc | FUN_004138dc */

void FUN_004138dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcf;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x19;
    *param_1 = *param_1 ^ 0xdbaf4383c59f19cf;
  }
  return;
}


/* ELF VA 0x00313920 | FUN_00413920 */

void FUN_00413920(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00313930 | FUN_00413930 */

void FUN_00413930(void)

{
  int iVar1;
  
  if (((DAT_00955798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955798), iVar1 != 0)) {
    DAT_009557c0 = 0x1f1;
    DAT_009557b8 = 0x428efa2757b1adc1;
    __cxa_atexit(FUN_004139e8,&DAT_009557b8,&PTR_LOOP_008764b0);
                    /* try { // try from 004139b0 to 005139b7 has its CatchHandler @ 004177d0 */
    FUN_00850a04(&DAT_00955798);
    return;
  }
  return;
}


/* ELF VA 0x003139b4 | FUN_004139b4 */

void FUN_004139b4(ulong *param_1)

{
                    /* try { // try from 004139b8 to 00513a1f has its CatchHandler @ 004121f0 */
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf1;
    *param_1 = *param_1 ^ 0x1cdc31f65f3d5f1;
  }
  return;
}


/* ELF VA 0x003139e8 | FUN_004139e8 */

void FUN_004139e8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003139f8 | FUN_004139f8 */

void FUN_004139f8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb4784b46fe;
                    /* try { // try from 00413a20 to 00513a27 has its CatchHandler @ 0041774c */
                    /* try { // try from 00413a28 to 00513a87 has its CatchHandler @ 004121f0 */
  local_40 = 0x35208c8378515efd;
  uStack_33 = 0x69369b;
  uStack_30 = 0xeb7f404cf8;
  if (((DAT_009557b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009557b0), iVar2 != 0)) {
    FUN_00413ad8(&DAT_00955803,&local_40);
                    /* try { // try from 00413a88 to 00513a93 has its CatchHandler @ 00417620 */
                    /* try { // try from 00413a98 to 00513aa3 has its CatchHandler @ 004175ec */
    __cxa_atexit(FUN_00413b90,&DAT_00955803,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009557b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00313ad8 | FUN_00413ad8 */

void FUN_00413ad8(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00413ae0 to 00513b17 has its CatchHandler @ 00417808 */
  param_1[0x15] = 1;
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
  return;
}


/* ELF VA 0x00313b90 | FUN_00413b90 */

void FUN_00413b90(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00313ba0 | FUN_00413ba0 */

void FUN_00413ba0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xeb;
    param_1[1] = param_1[1] ^ 0xf53e9eb1b253f8d;
    *param_1 = *param_1 ^ 0xf53e9eb1b253f8d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x1b253f8d;
  }
  return;
}


/* ELF VA 0x00313bf4 | FUN_00413bf4 */

void FUN_00413bf4(void)

{
  return;
}


/* ELF VA 0x00313bfc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00313c04 | FUN_00413c04 */

void FUN_00413c04(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  *puVar1 = &PTR_FUN_00876d48;
  return;
}


/* ELF VA 0x00313c30 | FUN_00413c30 */

void FUN_00413c30(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00876d48;
  return;
}


/* ELF VA 0x00313c44 | FUN_00413c44 */

void FUN_00413c44(void)

{
  return;
}


/* ELF VA 0x00313c4c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00313c54 | thunk_FUN_00412e18 */

void thunk_FUN_00412e18(void)

{
  FUN_00412e18();
  return;
}


/* ELF VA 0x00313c5c | FUN_00413c5c */

long FUN_00413c5c(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN14RuntimePatches11RequestSyncEvE3$_0") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x00313c7c | FUN_00413c7c */

undefined * FUN_00413c7c(void)

{
  return &DAT_00876db8;
}


/* ELF VA 0x00313c8c | _INIT_29 */

void _INIT_29(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_0095581c,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00313cac | FUN_00413cac */

undefined8 FUN_00413cac(byte *param_1,undefined8 param_2,byte *param_3,ulong param_4)

{
  void *pvVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined1 uStack_139;
  byte local_138;
  undefined1 uStack_137;
  undefined6 uStack_136;
  ulong uStack_130;
  void *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  ulong local_110;
  ulong uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulong uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  code *local_98;
  code *pcStack_90;
  undefined8 local_88;
  code *pcStack_80;
  code *local_78;
  code *pcStack_70;
  code *local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if ((*param_3 & 1) == 0) {
    param_3[0] = 0;
    param_3[1] = 0;
  }
  else {
    **(undefined1 **)(param_3 + 0x10) = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    param_3[0xe] = 0;
    param_3[0xf] = 0;
  }
  local_98 = FUN_00413fa4;
  pcStack_90 = FUN_00414190;
                    /* try { // try from 00413d30 to 00513d37 has its CatchHandler @ 00417724 */
  local_88 = 0;
                    /* try { // try from 00413d38 to 00513dc3 has its CatchHandler @ 004121f0 */
  pcStack_80 = FUN_00414234;
  local_78 = FUN_00414240;
  pbVar10 = *(byte **)(param_1 + 0x10);
  uStack_60 = 0;
  if ((*param_1 & 1) == 0) {
    pbVar10 = param_1 + 1;
  }
  pcStack_70 = FUN_00414350;
  local_68 = FUN_004143c0;
  lVar9 = FUN_0081e0c0(pbVar10,&local_98);
  if (lVar9 == 0) {
    uVar12 = 2;
  }
  else {
    iVar6 = FUN_0081ef94(lVar9,param_2,2);
    if (iVar6 == -100) {
      uVar12 = 3;
    }
    else if (iVar6 == 0) {
      local_a0 = 0;
      uStack_a8 = 0;
      local_b0 = 0;
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      uStack_e8 = 0;
      local_f0 = 0;
      uStack_d8 = 0;
      uStack_e0 = 0;
      lStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uStack_118 = 0;
      local_120 = 0;
                    /* try { // try from 00413dc4 to 00513dd3 has its CatchHandler @ 00417688 */
      iVar6 = FUN_0081e290(lVar9,&local_120,0,0,0,0,0,0);
      uVar12 = 4;
      if (((((iVar6 == 0) && (uStack_e8 != 0)) && (uStack_e8 <= param_4)) &&
          ((lStack_c8 == 0 && ((local_110 & 1) == 0)))) && ((uStack_108 & 0xfffffffffffffff7) == 0))
      {
                    /* try { // try from 00413e00 to 00513e1b has its CatchHandler @ 00417a1c */
        FUN_004143dc(&local_138,uStack_e8,0);
        iVar6 = FUN_0081f998(lVar9);
        if (iVar6 == 0) {
          uVar2 = 0;
          do {
            uVar11 = uVar2;
            uVar2 = (ulong)(local_138 >> 1);
            if ((local_138 & 1) != 0) {
              uVar2 = uStack_130;
            }
            uVar3 = uVar2 - uVar11;
            if (uVar2 < uVar11 || uVar3 == 0) break;
            pvVar1 = (void *)((ulong)&local_138 | 1);
            if ((local_138 & 1) != 0) {
              pvVar1 = local_128;
            }
            if (0xffff < uVar3) {
              uVar3 = 0x10000;
            }
            uVar7 = FUN_0081f9ac(lVar9,(long)pvVar1 + uVar11,uVar3);
            uVar2 = uVar11 + uVar7;
          } while (0 < (int)uVar7);
          iVar6 = FUN_0081f9ac(lVar9,&uStack_139,1);
          iVar8 = FUN_0081e1d4(lVar9);
          uVar2 = (ulong)(local_138 >> 1);
          if ((local_138 & 1) != 0) {
            uVar2 = uStack_130;
          }
                    /* try { // try from 00413ef8 to 00513eff has its CatchHandler @ 00417a0c */
          uVar12 = 4;
          if (((uVar11 == uVar2) && (iVar6 == 0)) && (iVar8 == 0)) {
            if ((*param_3 & 1) != 0) {
              free(*(void **)(param_3 + 0x10));
            }
            uVar5 = CONCAT11(uStack_137,local_138);
            uVar12 = 0;
            local_138 = 0;
            uStack_137 = 0;
            *(ulong *)(param_3 + 8) = uStack_130;
            *(ulong *)param_3 = CONCAT62(uStack_136,uVar5);
            *(void **)(param_3 + 0x10) = local_128;
          }
        }
        if ((local_138 & 1) != 0) {
          free(local_128);
        }
      }
    }
    else {
      uVar12 = 4;
    }
    FUN_0081e158(lVar9);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00413e60 to 00513e67 has its CatchHandler @ 00417684 */
  return uVar12;
}


/* ELF VA 0x00313fa4 | FUN_00413fa4 */

long * FUN_00413fa4(undefined8 param_1,long param_2,ulong param_3)

{
  void *pvVar1;
  long lVar2;
  long *__ptr;
  long extraout_x1;
  long extraout_x1_00;
  char *pcVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  void *local_40;
  long local_38;
  
                    /* try { // try from 00413fac to 00513fb7 has its CatchHandler @ 004178f8 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((param_3 & 1) != 0) {
    __ptr = (long *)FUN_0086ab34(0x168);
    local_50 = 0;
    uStack_48 = 0;
    pcVar3 = (char *)(param_2 + -1);
    local_40 = (void *)0x0;
    do {
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    FUN_00414fb0(&local_50);
    pvVar1 = (void *)((ulong)&local_50 | 1);
                    /* try { // try from 00414010 to 0051401b has its CatchHandler @ 0041782c */
    if ((local_50 & 1) != 0) {
      pvVar1 = local_40;
    }
    FUN_00362f74(__ptr,pvVar1,6);
                    /* try { // try from 00414024 to 0051402b has its CatchHandler @ 00417734 */
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    __ptr[0x2a] = 0;
    __ptr[0x2b] = 0;
    *(undefined1 *)(__ptr + 0x2c) = 0;
    if (((*(byte *)((long)__ptr + *(long *)(*__ptr + -0x18) + 0x20) & 5) == 0) &&
       (FUN_0082a54c(__ptr), 3 < extraout_x1)) {
                    /* try { // try from 00414068 to 0051406f has its CatchHandler @ 00417a0c */
      FUN_0082a54c(__ptr);
      __ptr[0x2b] = extraout_x1_00;
      FUN_0082a648(__ptr,0,0);
      local_50 = local_50 & 0xffffffffffff0000;
      FUN_0082a454(__ptr,&local_50,2);
      *(bool *)(__ptr + 0x2c) = (char)local_50 != 'P' || local_50._1_1_ != 'K';
      FUN_0082a648(__ptr,0,0);
    }
    if (__ptr[0x2b] != 0) goto LAB_0041410c;
                    /* try { // try from 004140d8 to 005140df has its CatchHandler @ 004178b4 */
    *__ptr = (long)&PTR_FUN_00879c00;
                    /* try { // try from 004140e0 to 00514127 has its CatchHandler @ 004121f0 */
    __ptr[0x17] = (long)&PTR_FUN_00879c28;
    FUN_0082b42c(__ptr + 2);
    FUN_00829bcc(__ptr,&PTR_DAT_00879c40);
    thunk_FUN_00829674(__ptr + 0x17);
    free(__ptr);
  }
  __ptr = (long *)0x0;
LAB_0041410c:
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* try { // try from 00414128 to 00514133 has its CatchHandler @ 00417904 */
    return __ptr;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0041418c to 00514197 has its CatchHandler @ 00417828 */
  __stack_chk_fail();
}


/* ELF VA 0x00314190 | FUN_00414190 */

void FUN_00414190(undefined8 param_1,long param_2,byte *param_3,undefined8 param_4)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  
                    /* try { // try from 004141a0 to 005141a7 has its CatchHandler @ 00417738 */
  FUN_0082a454(param_2,param_3,param_4);
  lVar3 = *(long *)(param_2 + 8);
  if ((*(char *)(param_2 + 0x160) != '\0') && (lVar3 != 0)) {
    lVar4 = 0;
    puVar5 = &DAT_001708ef;
    lVar6 = lVar3;
    do {
      lVar6 = lVar6 + -1;
      uVar2 = *(long *)(param_2 + 0x150) + lVar4;
      lVar4 = lVar4 + 1;
                    /* try { // try from 004141f4 to 005141ff has its CatchHandler @ 00417450 */
      pbVar1 = puVar5 + *(long *)(param_2 + 0x150) + (uVar2 / 0x14) * -0x14;
      puVar5 = puVar5 + 1;
      *param_3 = *param_3 ^ *pbVar1;
      param_3 = param_3 + 1;
    } while (lVar6 != 0);
  }
  *(long *)(param_2 + 0x150) = *(long *)(param_2 + 0x150) + lVar3;
  return;
}


/* ELF VA 0x00314234 | FUN_00414234 */

undefined8 FUN_00414234(undefined8 param_1,long param_2)

{
                    /* try { // try from 0041423c to 00514247 has its CatchHandler @ 0041743c */
  return *(undefined8 *)(param_2 + 0x150);
}


/* ELF VA 0x00314240 | FUN_00414240 */

undefined8 FUN_00414240(undefined8 param_1,long *param_2,ulong param_3,int param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (param_4 == 0) {
    uVar3 = 0;
    uVar2 = param_2[0x2b];
    uVar1 = uVar2 - param_3;
  }
  else if (param_4 == 2) {
                    /* try { // try from 00414288 to 0051428f has its CatchHandler @ 00417540 */
    uVar3 = param_2[0x2b];
    uVar2 = param_2[0x2b];
    uVar1 = uVar2 - param_3;
  }
  else {
    if (param_4 != 1) {
      return 0xffffffffffffffff;
    }
    uVar3 = param_2[0x2a];
    uVar2 = param_2[0x2b];
                    /* try { // try from 00414274 to 0051427f has its CatchHandler @ 004175d8 */
    uVar1 = uVar2 - param_3;
  }
  if ((param_3 <= uVar2) && (uVar3 <= uVar1)) {
                    /* try { // try from 004142c0 to 005142c7 has its CatchHandler @ 00417530 */
    FUN_0082972c((long)param_2 + *(long *)(*param_2 + -0x18),0);
    FUN_0082a648(param_2,0,uVar3 + param_3);
    if ((*(byte *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x20) & 5) != 0) {
      return 0xffffffffffffffff;
    }
    param_2[0x2a] = uVar3 + param_3;
    return 0;
  }
  return 0xffffffffffffffff;
}


/* ELF VA 0x00314350 | FUN_00414350 */

undefined8 FUN_00414350(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 00414364 to 0051436b has its CatchHandler @ 004177d4 */
                    /* try { // try from 0041436c to 005143cb has its CatchHandler @ 004121f0 */
    *param_2 = &PTR_FUN_00879c00;
    param_2[0x17] = &PTR_FUN_00879c28;
    FUN_0082b42c(param_2 + 2);
    FUN_00829bcc(param_2,&PTR_DAT_00879c40);
    thunk_FUN_00829674(param_2 + 0x17);
    free(param_2);
  }
  return 0;
}


/* ELF VA 0x003143c0 | FUN_004143c0 */

uint FUN_004143c0(undefined8 param_1,long *param_2)

{
                    /* try { // try from 004143cc to 005143d7 has its CatchHandler @ 00417648 */
  return *(uint *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x20) & 1;
}


/* ELF VA 0x003143dc | FUN_004143dc */

void FUN_004143dc(long *param_1,ulong param_2,int param_3)

{
  undefined1 *__s;
  
                    /* try { // try from 004143e0 to 005143e7 has its CatchHandler @ 00417594 */
  if (0xffffffffffffffef < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (param_2 < 0x17) {
    __s = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)param_2 << 1);
    if (param_2 == 0) {
      *__s = 0;
      return;
    }
  }
  else {
    __s = (undefined1 *)FUN_0086ab34((param_2 | 0xf) + 1);
                    /* try { // try from 0041443c to 0051444b has its CatchHandler @ 0041784c */
    param_1[1] = param_2;
    param_1[2] = (long)__s;
    *param_1 = (param_2 | 0xf) + 2;
  }
  memset(__s,param_3,param_2);
  __s[param_2] = 0;
  return;
}


/* ELF VA 0x0031447c | FUN_0041447c */

void FUN_0041447c(undefined8 param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong local_170;
  undefined8 uStack_168;
  void *local_160;
  undefined **local_158 [2];
  undefined **local_148 [8];
  byte local_108;
  void *local_f8;
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_2 < 0) {
    uVar4 = 1;
  }
  else {
    local_170 = 0;
    uStack_168 = 0;
    local_160 = (void *)0x0;
                    /* try { // try from 004145c0 to 005146e3 has its CatchHandler @ 004121f0 */
    if (((DAT_009558f0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009558f0), iVar3 != 0)) {
      FUN_0041523c(param_1);
      DAT_009558e8 = FUN_004152d4(&DAT_00955900);
      FUN_00850a04(&DAT_009558f0);
    }
                    /* try { // try from 004144c8 to 005144cf has its CatchHandler @ 0041785c */
                    /* try { // try from 004144d0 to 0051452f has its CatchHandler @ 004121f0 */
    uVar4 = FUN_00413cac(param_1,DAT_009558e8,&local_170,0x200000);
    if ((int)uVar4 == 0) {
      FUN_00414664(local_158,&local_170,8);
      uVar2 = FUN_004147a0(local_158,param_2);
      local_158[0] = &PTR_FUN_00879b28;
                    /* try { // try from 00414530 to 0051453b has its CatchHandler @ 0041766c */
      appuStack_e0[0] = &PTR_FUN_00879b50;
                    /* try { // try from 00414544 to 0051454b has its CatchHandler @ 004175e0 */
      local_148[0] = &PTR_FUN_008798b8;
      if ((local_108 & 1) != 0) {
        free(local_f8);
      }
      FUN_008298e4(local_148);
      FUN_00829bcc(local_158,&PTR_PTR_00879b68);
      thunk_FUN_00829674(appuStack_e0);
      uVar4 = (ulong)((uVar2 ^ 0xffffffff) & 1);
    }
    if ((local_170 & 1) != 0) {
      uVar4 = uVar4 & 0xffffffff;
      free(local_160);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
                    /* try { // try from 004145b8 to 005145bf has its CatchHandler @ 00417890 */
  return;
}


/* ELF VA 0x00314664 | FUN_00414664 */

void FUN_00414664(long *param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  
  param_1[0xf] = (long)&PTR_FUN_00879b50;
  *param_1 = (long)&PTR_FUN_00879b98;
  param_1[1] = 0;
  param_1[0xf] = (long)&PTR_FUN_00879bc0;
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  FUN_0082980c(lVar1,param_1 + 2);
  *(undefined8 *)(lVar1 + 0x88) = 0;
  *(undefined4 *)(lVar1 + 0x90) = 0xffffffff;
                    /* try { // try from 004146e4 to 005146eb has its CatchHandler @ 004179dc */
  *param_1 = (long)&PTR_FUN_00879b28;
  param_1[0xf] = (long)&PTR_FUN_00879b50;
                    /* try { // try from 004146ec to 005147bf has its CatchHandler @ 004121f0 */
  FUN_00829928(param_1 + 2);
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[2] = (long)&PTR_FUN_008798b8;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(uint *)(param_1 + 0xe) = param_3 | 8;
  FUN_00826250(param_1 + 10,param_2);
  FUN_004158a0(param_1 + 2);
  return;
}


/* ELF VA 0x003147a0 | FUN_004147a0 */

bool FUN_004147a0(long *param_1,int param_2)

{
  uint uVar1;
  undefined **ppuVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  char *pcVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  size_t sVar14;
  void *pvVar15;
  undefined **ppuVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined **ppuVar21;
  char local_1a8 [4];
  int local_1a4;
  undefined **local_1a0;
  ulong uStack_198;
  undefined **local_190;
  undefined **local_180;
  ulong uStack_178;
  undefined **local_170 [8];
  byte local_130;
  void *local_120;
  undefined **appuStack_108 [19];
  long local_70;
  
                    /* try { // try from 004147c0 to 005147c7 has its CatchHandler @ 004179fc */
  lVar4 = tpidr_el0;
                    /* try { // try from 004147c8 to 005147cf has its CatchHandler @ 00417a6c */
  local_70 = *(long *)(lVar4 + 0x28);
  if (param_2 < 0) {
                    /* try { // try from 00414dac to 00514db3 has its CatchHandler @ 0041769c */
                    /* try { // try from 00414db4 to 00514ec7 has its CatchHandler @ 004121f0 */
    if (*(long *)(lVar4 + 0x28) == local_70) {
      return false;
    }
  }
  else {
    local_1a0 = (undefined **)0x0;
    uStack_198 = 0;
    ppuVar21 = (undefined **)((ulong)&local_1a0 | 1);
                    /* try { // try from 004147f8 to 00514807 has its CatchHandler @ 004178e0 */
    local_190 = (undefined **)0x0;
    bVar7 = false;
LAB_0041486c:
    do {
      do {
        while( true ) {
          do {
            bVar5 = bVar7;
            FUN_00829664(&local_180,(long)param_1 + *(long *)(*param_1 + -0x18));
            plVar12 = (long *)FUN_0084610c(&local_180,&DAT_00995108);
            uVar10 = (**(code **)(*plVar12 + 0x38))(plVar12,10);
            FUN_00845f84(&local_180);
            plVar12 = (long *)FUN_003b5840(param_1,&local_1a0,uVar10);
            uVar1 = *(uint *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x20) & 5;
            if (uVar1 != 0) goto LAB_00414d84;
            if (((DAT_00955850 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00955850), iVar11 != 0)) {
              FUN_00415490(&local_180);
              DAT_00955848 = FUN_00415520();
              FUN_00850a04(&DAT_00955850);
            }
            iVar11 = FUN_00826168(&local_1a0,0,3,DAT_00955848);
            if (iVar11 == 0) {
              FUN_00825f70(&local_1a0,0,3);
            }
            lVar13 = FUN_00825c04(&local_1a0,0x23,0);
            if (lVar13 != -1) {
              FUN_00825f70(&local_1a0,lVar13,0xffffffffffffffff);
            }
            if (((DAT_00955870 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00955870), iVar11 != 0)) {
              FUN_0041555c(&local_180);
              DAT_00955868 = (char *)FUN_004155ec();
              FUN_00850a04(&DAT_00955870);
            }
            pcVar6 = DAT_00955868;
            uVar19 = (ulong)local_1a0 >> 1 & 0x7f;
            ppuVar2 = ppuVar21;
            if (((ulong)local_1a0 & 1) != 0) {
              uVar19 = uStack_198;
              ppuVar2 = local_190;
            }
            sVar14 = strlen(DAT_00955868);
            bVar7 = bVar5;
          } while (uVar19 == 0);
          ppuVar16 = ppuVar2;
          if (sVar14 == 0) break;
          do {
            pvVar15 = memchr(pcVar6,(uint)*(byte *)ppuVar16,sVar14);
            if (pvVar15 == (void *)0x0) goto LAB_004149b4;
            uVar19 = uVar19 - 1;
            ppuVar16 = (undefined **)((long)ppuVar16 + 1);
          } while (uVar19 != 0);
        }
LAB_004149b4:
        uVar19 = (long)ppuVar16 - (long)ppuVar2;
      } while (uVar19 == 0xffffffffffffffff);
      if (((DAT_00955890 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00955890), iVar11 != 0)) {
        FUN_00415628(&local_1a4);
        DAT_00955888 = (char *)FUN_004156b8();
        FUN_00850a04(&DAT_00955890);
      }
      pcVar6 = DAT_00955888;
      uVar18 = (ulong)local_1a0 >> 1 & 0x7f;
      ppuVar2 = ppuVar21;
      if (((ulong)local_1a0 & 1) != 0) {
        uVar18 = uStack_198;
        ppuVar2 = local_190;
      }
                    /* try { // try from 004149f4 to 005149fb has its CatchHandler @ 00417824 */
      sVar14 = strlen(DAT_00955888);
                    /* try { // try from 004149fc to 00514aeb has its CatchHandler @ 004121f0 */
      uVar20 = uVar18;
      if (sVar14 == 0) {
        if (uVar18 == 0) {
LAB_00414a58:
          uVar20 = 0xffffffffffffffff;
        }
        else {
          uVar20 = uVar18 - 1;
        }
      }
      else {
        do {
          if (uVar20 == 0) goto LAB_00414a58;
          pvVar15 = memchr(pcVar6,(uint)*(byte *)((long)ppuVar2 + (uVar20 - 1)),sVar14);
          uVar20 = uVar20 - 1;
        } while (pvVar15 != (void *)0x0);
      }
      if (uVar18 < uVar19) {
        if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(&local_180);
        }
        goto LAB_00414f28;
      }
      uVar18 = uVar18 + -uVar19;
      lVar13 = uVar20 + -uVar19;
      if (lVar13 + 1U <= uVar18) {
        uVar18 = lVar13 + 1;
      }
      if (0xffffffffffffffef < uVar18) {
        if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_180);
        }
        goto LAB_00414f28;
      }
      if (uVar18 < 0x17) {
        uVar20 = (ulong)local_180 >> 8;
        local_180 = (undefined **)CONCAT71((int7)uVar20,(char)((int)uVar18 << 1));
        ppuVar16 = (undefined **)((ulong)&local_180 | 1);
        if (uVar18 != 0) goto LAB_00414bbc;
        *(byte *)((ulong)&local_180 | 1) = 0;
      }
      else {
        uVar20 = (uVar18 | 0xf) + 1;
        ppuVar16 = (undefined **)FUN_0086ab34(uVar20);
        local_180 = (undefined **)(uVar20 | 1);
        uStack_178 = uVar18;
        local_170[0] = ppuVar16;
LAB_00414bbc:
        memmove(ppuVar16,(byte *)((long)ppuVar2 + uVar19),uVar18);
        *(byte *)((long)ppuVar16 + uVar18) = 0;
      }
      if (((ulong)local_1a0 & 1) != 0) {
        free(local_190);
      }
      uStack_198 = uStack_178;
      local_1a0 = local_180;
      local_190 = local_170[0];
                    /* try { // try from 00414d20 to 00514d27 has its CatchHandler @ 004178d0 */
      if (((DAT_009558b0 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009558b0), iVar11 != 0)) {
        FUN_004156f4(&local_180);
        DAT_009558a8 = (char *)FUN_00415784();
                    /* try { // try from 00414d40 to 00514d53 has its CatchHandler @ 00417a6c */
        FUN_00850a04(&DAT_009558b0);
      }
      pcVar6 = DAT_009558a8;
      sVar14 = strlen(DAT_009558a8);
                    /* try { // try from 00414aec to 00514af3 has its CatchHandler @ 00417880 */
      uVar19 = (ulong)local_1a0 >> 1 & 0x7f;
      if (((ulong)local_1a0 & 1) != 0) {
        uVar19 = uStack_198;
      }
                    /* try { // try from 00414af4 to 00514b6f has its CatchHandler @ 004121f0 */
      if (sVar14 == uVar19) {
        if (sVar14 == 0xffffffffffffffff) {
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_1a0);
          }
          goto LAB_00414f28;
        }
        ppuVar2 = ppuVar21;
        if (((ulong)local_1a0 & 1) != 0) {
          ppuVar2 = local_190;
        }
        iVar11 = memcmp(ppuVar2,pcVar6,sVar14);
        bVar7 = true;
        if (iVar11 == 0) goto LAB_0041486c;
      }
      if (((DAT_009558d0 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009558d0), iVar11 != 0)) {
        FUN_004157d4(&local_180);
        DAT_009558c8 = (char *)FUN_00415864();
        FUN_00850a04(&DAT_009558d0);
      }
      pcVar6 = DAT_009558c8;
      sVar14 = strlen(DAT_009558c8);
      uVar19 = (ulong)local_1a0 >> 1 & 0x7f;
      if (((ulong)local_1a0 & 1) != 0) {
        uVar19 = uStack_198;
      }
      bVar8 = bVar5;
      if (sVar14 == uVar19) {
        if (sVar14 == 0xffffffffffffffff) {
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_1a0);
          }
          goto LAB_00414f28;
        }
                    /* try { // try from 00414b70 to 00514b77 has its CatchHandler @ 00417770 */
        ppuVar2 = ppuVar21;
                    /* try { // try from 00414b78 to 00514c3b has its CatchHandler @ 004121f0 */
        if (((ulong)local_1a0 & 1) != 0) {
          ppuVar2 = local_190;
        }
        iVar11 = memcmp(ppuVar2,pcVar6,sVar14);
        bVar8 = (bool)(iVar11 != 0 & bVar5);
      }
      bVar7 = false;
      if (!bVar8) goto LAB_0041486c;
      FUN_00414664(&local_180,&local_1a0,8);
      uVar17 = thunk_FUN_00829f38(&local_180,&local_1a4);
      plVar12 = (long *)FUN_00415344(uVar17,local_1a8);
      uVar3 = *(uint *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x20);
      appuStack_108[0] = &PTR_FUN_00879b50;
                    /* try { // try from 00414c3c to 00514c47 has its CatchHandler @ 00417880 */
      bVar8 = local_1a8[0] != ',';
      bVar9 = local_1a4 != param_2;
      local_170[0] = &PTR_FUN_008798b8;
      local_180 = &PTR_FUN_00879b28;
      ppuVar2 = &PTR_FUN_008798b8;
      if ((local_130 & 1) != 0) {
        free(local_120);
        ppuVar2 = local_170[0];
      }
      local_170[0] = ppuVar2;
      FUN_008298e4(local_170);
      FUN_00829bcc(&local_180,&PTR_PTR_00879b68);
                    /* try { // try from 00414854 to 0051486b has its CatchHandler @ 00417988 */
      thunk_FUN_00829674(appuStack_108);
      bVar7 = bVar5;
    } while (((uVar3 & 5) != 0 || bVar8) || bVar9);
LAB_00414d84:
    if (((ulong)local_1a0 & 1) != 0) {
      free(local_190);
    }
    if (*(long *)(lVar4 + 0x28) == local_70) {
      return uVar1 == 0;
    }
  }
LAB_00414f28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00314f2c | FUN_00414f2c */

void FUN_00414f2c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00879b28;
  param_1[0xf] = &PTR_FUN_00879b50;
  param_1[2] = &PTR_FUN_008798b8;
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    free((void *)param_1[0xc]);
  }
  FUN_008298e4(param_1 + 2);
  FUN_00829bcc(param_1,&PTR_PTR_00879b68);
  thunk_FUN_00829674(param_1 + 0xf);
  return;
}


/* ELF VA 0x00314fb0 | FUN_00414fb0 */

ulong * FUN_00414fb0(ulong *param_1,undefined1 *param_2,undefined1 *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong __n;
  long lVar3;
  undefined8 *puVar4;
  bool bVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  void *pvVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar10 = *param_1;
  uVar13 = param_1[1];
                    /* try { // try from 00414fe8 to 00514fef has its CatchHandler @ 004178f0 */
  bVar5 = ((byte)*param_1 & 1) != 0;
  uVar2 = (ulong)(byte)((byte)*param_1 >> 1);
  if (bVar5) {
    uVar2 = uVar13;
  }
  lVar1 = 0x16;
  if (bVar5) {
    lVar1 = (uVar10 & 0xfffffffffffffffe) - 1;
  }
  __n = (long)param_3 - (long)param_2;
  if (__n != 0) {
    puVar8 = (undefined1 *)param_1[2];
    uVar6 = (uint)uVar10;
    puVar7 = puVar8;
    if ((uVar10 & 1) == 0) {
      uVar13 = uVar10 >> 1 & 0x7f;
      puVar7 = (undefined1 *)((long)param_1 + 1);
    }
    if ((param_2 < puVar7) || (puVar7 + uVar13 + 1 <= param_2)) {
      if (lVar1 - uVar2 < __n) {
        FUN_00825cc0(param_1,lVar1,(uVar2 + __n) - lVar1,uVar2,uVar2,0,0);
        puVar8 = (undefined1 *)param_1[2];
        param_1[1] = uVar2;
        uVar6 = (uint)(byte)*param_1;
      }
      puVar7 = (undefined1 *)((long)param_1 + 1);
      if ((uVar6 & 1) != 0) {
        puVar7 = puVar8;
      }
      puVar8 = puVar7 + uVar2;
      if ((__n < 0x20) || (puVar7 + (uVar2 - (long)param_2) < (undefined1 *)0x20)) {
LAB_00415190:
        do {
          puVar9 = param_2 + 1;
          puVar7 = puVar8 + 1;
          *puVar8 = *param_2;
          puVar8 = puVar7;
          param_2 = puVar9;
        } while (puVar9 != param_3);
      }
      else {
        uVar10 = __n & 0xffffffffffffffe0;
        puVar11 = (undefined8 *)(puVar7 + uVar2 + 0x10);
        puVar12 = (undefined8 *)(param_2 + 0x10);
        param_2 = param_2 + uVar10;
        puVar8 = puVar8 + uVar10;
        uVar13 = uVar10;
        do {
          puVar4 = puVar12 + -1;
          uVar15 = puVar12[-2];
          uVar17 = puVar12[1];
          uVar16 = *puVar12;
          uVar13 = uVar13 - 0x20;
          puVar12 = puVar12 + 4;
          puVar11[-1] = *puVar4;
          puVar11[-2] = uVar15;
          puVar11[1] = uVar17;
          *puVar11 = uVar16;
          puVar11 = puVar11 + 4;
        } while (uVar13 != 0);
        if (__n != uVar10) goto LAB_00415190;
      }
      *puVar8 = 0;
      if ((*param_1 & 1) == 0) {
        *(char *)param_1 = (char)((int)(uVar2 + __n) << 1);
      }
      else {
        param_1[1] = uVar2 + __n;
      }
    }
    else {
      if (0xffffffffffffffef < __n) {
        if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_70);
        }
        goto LAB_00415238;
      }
      if (__n < 0x17) {
        pvVar14 = (void *)((ulong)&local_70 | 1);
        local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
      }
      else {
        pvVar14 = (void *)FUN_0086ab34((__n | 0xf) + 1);
        local_70 = (__n | 0xf) + 2;
        local_68 = __n;
        local_60 = pvVar14;
      }
      memcpy(pvVar14,param_2,__n);
      *(undefined1 *)((long)pvVar14 + __n) = 0;
      uVar2 = local_70 >> 1 & 0x7f;
      pvVar14 = (void *)((ulong)&local_70 | 1);
      if ((local_70 & 1) != 0) {
        uVar2 = local_68;
        pvVar14 = local_60;
      }
      FUN_0081b7f0(param_1,pvVar14,uVar2);
      if ((local_70 & 1) != 0) {
        free(local_60);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return param_1;
  }
LAB_00415238:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0031523c | FUN_0041523c */

void FUN_0041523c(void)

{
  int iVar1;
  
  if (((DAT_009558f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009558f8), iVar1 != 0)) {
    DAT_0095590e = 1;
    DAT_00955900 = 0x1b6c154a681db0a1;
                    /* try { // try from 004152b4 to 005152bb has its CatchHandler @ 00417748 */
    DAT_00955908 = 0x6d00ffb6;
    DAT_0095590c = 0x6500;
                    /* try { // try from 004152bc to 0051539f has its CatchHandler @ 004121f0 */
    __cxa_atexit(FUN_00415334,&DAT_00955900,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009558f8);
    return;
  }
  return;
}


/* ELF VA 0x003152d4 | FUN_004152d4 */

void FUN_004152d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x65;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x65;
    *param_1 = *param_1 ^ 0x7f0965650969d1c5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x969d1c5;
  }
  return;
}


/* ELF VA 0x00315334 | FUN_00415334 */

void FUN_00415334(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00315344 | FUN_00415344 */

long * FUN_00415344(long *param_1,undefined1 *param_2)

{
  long lVar1;
  byte *pbVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  uint uVar6;
  char local_3c [4];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  FUN_00829c60(local_3c,param_1,0);
  if (local_3c[0] == '\0') goto LAB_004153e8;
  plVar5 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
  pbVar2 = (byte *)plVar5[3];
                    /* try { // try from 004153a0 to 005153b3 has its CatchHandler @ 004178f0 */
  if (pbVar2 == (byte *)plVar5[4]) {
    uVar4 = (**(code **)(*plVar5 + 0x50))();
    if (uVar4 != 0xffffffff) goto LAB_004153c8;
    uVar6 = 6;
  }
  else {
    plVar5[3] = (long)(pbVar2 + 1);
    uVar4 = (uint)*pbVar2;
LAB_004153c8:
    uVar6 = 0;
    *param_2 = (char)uVar4;
  }
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) | uVar6);
LAB_004153e8:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00315490 | FUN_00415490 */

undefined4 * FUN_00415490(void)

{
  int iVar1;
  
                    /* try { // try from 00415498 to 005154a3 has its CatchHandler @ 004174d0 */
  if (((DAT_00955860 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955860), iVar1 != 0)) {
                    /* try { // try from 004154d0 to 005154db has its CatchHandler @ 0041748c */
    DAT_0095585c = 1;
    DAT_00955858 = 0x6b12fc76;
    __cxa_atexit(FUN_00415550,&DAT_00955858,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955860);
                    /* try { // try from 00415510 to 0051551b has its CatchHandler @ 004174b4 */
    return &DAT_00955858;
  }
  return &DAT_00955858;
}


/* ELF VA 0x00315520 | FUN_00415520 */

void FUN_00415520(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 00415548 to 00515553 has its CatchHandler @ 004174a0 */
    *param_1 = *param_1 ^ 0x6bad4799;
  }
  return;
}


/* ELF VA 0x00315550 | FUN_00415550 */

void FUN_00415550(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031555c | FUN_0041555c */

undefined4 * FUN_0041555c(void)

{
  int iVar1;
  
  if (((DAT_00955880 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955880), iVar1 != 0)) {
    DAT_0095587c = 1;
    DAT_00955878 = 0xb1c4bccf;
    __cxa_atexit(FUN_0041561c,&DAT_00955878,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955880);
    return &DAT_00955878;
  }
  return &DAT_00955878;
}


/* ELF VA 0x003155ec | FUN_004155ec */

void FUN_004155ec(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xb1c9b5ef;
  }
  return;
}


/* ELF VA 0x0031561c | FUN_0041561c */

void FUN_0041561c(undefined4 *param_1)

{
  *param_1 = 0;
                    /* try { // try from 00415624 to 0051562b has its CatchHandler @ 00417790 */
  return;
}


/* ELF VA 0x00315628 | FUN_00415628 */

undefined4 * FUN_00415628(void)

{
  int iVar1;
  
  if (((DAT_009558a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009558a0), iVar1 != 0)) {
    DAT_0095589c = 1;
    DAT_00955898 = 0x6f749a73;
    __cxa_atexit(FUN_004156e8,&DAT_00955898,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009558a0);
    return &DAT_00955898;
  }
  return &DAT_00955898;
}


/* ELF VA 0x003156b8 | FUN_004156b8 */

void FUN_004156b8(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x6f799353;
  }
  return;
}


/* ELF VA 0x003156e8 | FUN_004156e8 */

void FUN_004156e8(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003156f4 | FUN_004156f4 */

undefined4 * FUN_004156f4(void)

{
  int iVar1;
  
  if (((DAT_009558c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009558c0), iVar1 != 0)) {
    DAT_009558b8 = 0xe829d8ef;
    DAT_009558bc = 0x1cd;
    __cxa_atexit(FUN_004157c4,&DAT_009558b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009558c0);
    return &DAT_009558b8;
  }
  return &DAT_009558b8;
}


/* ELF VA 0x00315784 | FUN_00415784 */

void FUN_00415784(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 004157a0 to 005157a7 has its CatchHandler @ 0041778c */
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* try { // try from 004157a8 to 005157eb has its CatchHandler @ 004121f0 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *param_1 = *param_1 ^ 0x9b4dbd9f;
  }
  return;
}


/* ELF VA 0x003157c4 | FUN_004157c4 */

void FUN_004157c4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003157d4 | FUN_004157d4 */

undefined4 * FUN_004157d4(void)

{
  int iVar1;
  
                    /* try { // try from 004157ec to 005157f7 has its CatchHandler @ 004176cc */
  if (((DAT_009558e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009558e0), iVar1 != 0)) {
    DAT_009558dc = 1;
    DAT_009558d8 = 0x95f2d54;
    __cxa_atexit(FUN_00415894,&DAT_009558d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009558e0);
                    /* try { // try from 00415854 to 0051585b has its CatchHandler @ 00417788 */
                    /* try { // try from 0041585c to 0051589f has its CatchHandler @ 004121f0 */
    return &DAT_009558d8;
  }
  return &DAT_009558d8;
}


/* ELF VA 0x00315864 | FUN_00415864 */

void FUN_00415864(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x93b4331;
  }
  return;
}


/* ELF VA 0x00315894 | FUN_00415894 */

void FUN_00415894(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003158a0 | FUN_004158a0 */

void FUN_004158a0(long param_1)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  bVar2 = *(byte *)(param_1 + 0x40);
  uVar5 = *(ulong *)(param_1 + 0x48);
  lVar4 = *(long *)(param_1 + 0x50);
                    /* try { // try from 004158c0 to 005158c7 has its CatchHandler @ 00417890 */
                    /* try { // try from 004158c8 to 005158f7 has its CatchHandler @ 004121f0 */
  *(undefined8 *)(param_1 + 0x58) = 0;
  if ((bVar2 & 1) == 0) {
    lVar4 = param_1 + 0x41;
    uVar5 = (ulong)(bVar2 >> 1);
  }
  if ((*(uint *)(param_1 + 0x60) >> 3 & 1) != 0) {
    *(long *)(param_1 + 0x10) = lVar4;
    *(long *)(param_1 + 0x18) = lVar4;
    *(ulong *)(param_1 + 0x58) = lVar4 + uVar5;
    *(ulong *)(param_1 + 0x20) = lVar4 + uVar5;
  }
  if ((*(uint *)(param_1 + 0x60) >> 4 & 1) != 0) {
                    /* try { // try from 004158f8 to 00515903 has its CatchHandler @ 004175f8 */
    *(ulong *)(param_1 + 0x58) = lVar4 + uVar5;
                    /* try { // try from 00415910 to 00515917 has its CatchHandler @ 004176b0 */
    lVar1 = 0x16;
    if ((bVar2 & 1) != 0) {
      lVar1 = (*(ulong *)(param_1 + 0x40) & 0xfffffffffffffffe) - 1;
    }
    FUN_00826660((byte *)(param_1 + 0x40),lVar1,0);
                    /* try { // try from 00415918 to 0051594b has its CatchHandler @ 004121f0 */
    *(long *)(param_1 + 0x28) = lVar4;
    *(long *)(param_1 + 0x30) = lVar4;
    uVar3 = (ulong)(*(byte *)(param_1 + 0x40) >> 1);
    if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
      uVar3 = *(ulong *)(param_1 + 0x48);
    }
    *(ulong *)(param_1 + 0x38) = lVar4 + uVar3;
    if ((*(byte *)(param_1 + 0x60) & 3) != 0) {
      if (uVar5 >> 0x1f != 0) {
                    /* try { // try from 0041594c to 00515953 has its CatchHandler @ 00417564 */
        uVar3 = (uVar5 - 0x80000000) / 0x7fffffff;
        lVar4 = lVar4 + 0x7fffffff + uVar3 * 0x7fffffff;
        uVar5 = (uVar5 + uVar3 * -0x7fffffff) - 0x7fffffff;
        *(long *)(param_1 + 0x30) = lVar4;
      }
      if (uVar5 != 0) {
        *(ulong *)(param_1 + 0x30) = lVar4 + uVar5;
      }
    }
  }
  return;
}


/* ELF VA 0x003159b0 | FUN_004159b0 */

void FUN_004159b0(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
                    /* try { // try from 004159d4 to 00515a0f has its CatchHandler @ 00417aa4 */
    __ptr = pvVar1;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


/* ELF VA 0x00315a08 | FUN_00415a08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00415a08(char *param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long *plVar13;
  uint uVar14;
  undefined2 uVar15;
  undefined4 local_7c;
  ulong local_78 [2];
  void *local_68;
  char *local_60;
  char local_58 [16];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_1 != (char *)0x0) {
    if (((DAT_00955928 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955928), iVar3 != 0)) {
      FUN_00417dac();
      DAT_00955920 = (char *)FUN_00417e30(&DAT_00955d60);
      FUN_00850a04(&DAT_00955928);
    }
                    /* try { // try from 00415a48 to 00515adf has its CatchHandler @ 00417948 */
    iVar3 = strncmp(param_1,DAT_00955920,7);
    if ((iVar3 == 0) && ((byte)(param_1[7] | 0x20U) == 0x20)) {
      FUN_003fb32c();
      uVar4 = FUN_0032f08c();
      if ((uVar4 & 1) == 0) {
        local_58[0] = '\0';
        local_58[1] = '\0';
        local_58[2] = '\0';
        local_58[3] = '\0';
        local_58[4] = '\0';
        local_58[5] = '\0';
        local_58[6] = '\0';
        local_58[7] = '\0';
        local_58[8] = '\0';
        local_58[9] = '\0';
        local_58[10] = '\0';
        local_58[0xb] = '\0';
        local_58[0xc] = '\0';
        local_58[0xd] = '\0';
        local_58[0xe] = '\0';
        local_58[0xf] = '\0';
        if (((DAT_00955958 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955958), iVar3 != 0)) {
          FUN_00418228();
          DAT_00955950 = (char *)FUN_004182b8(&DAT_00955ed0);
          FUN_00850a04(&DAT_00955958);
        }
        iVar3 = sscanf(param_1,DAT_00955950,local_58);
        if (iVar3 != 1) {
          puVar9 = DAT_00955968;
          if (((DAT_00955970 & 1) == 0) &&
             (iVar3 = FUN_008508d4(&DAT_00955970), puVar9 = DAT_00955968, iVar3 != 0)) {
            FUN_0041831c();
            if (DAT_00956446 != '\0') {
              _DAT_009563e0 = _DAT_009563e0 ^ 0xc7355f8d39372de3;
              uRam00000000009563e8 = uRam00000000009563e8 ^ 0xc7355f8d39372de3;
              _DAT_009563f0 = _DAT_009563f0 ^ 0xc7355f8d39372de3;
              uRam00000000009563f8 = uRam00000000009563f8 ^ 0xc7355f8d39372de3;
              DAT_00956446 = '\0';
              _DAT_00956400 = _DAT_00956400 ^ 0xc7355f8d39372de3;
              uRam0000000000956408 = uRam0000000000956408 ^ 0xc7355f8d39372de3;
              _DAT_00956410 = _DAT_00956410 ^ 0xc7355f8d39372de3;
              uRam0000000000956418 = uRam0000000000956418 ^ 0xc7355f8d39372de3;
              DAT_0095643e._6_1_ = DAT_0095643e._6_1_ ^ 0x8d;
              DAT_0095643e._7_1_ = DAT_0095643e._7_1_ ^ 0x5f;
              DAT_0095643e._2_4_ = DAT_0095643e._2_4_ ^ 0x39372de3;
              _DAT_00956420 = _DAT_00956420 ^ 0xc7355f8d39372de3;
              uRam0000000000956428 = uRam0000000000956428 ^ 0xc7355f8d39372de3;
              _DAT_00956430 = _DAT_00956430 ^ 0xc7355f8d39372de3;
              uRam0000000000956438 = uRam0000000000956438 ^ 0xc7355f8d39372de3;
            }
            DAT_00955968 = &DAT_009563e0;
            FUN_00850a04(&DAT_00955970);
            puVar9 = DAT_00955968;
          }
          goto LAB_00415dd4;
        }
        if (((DAT_00955988 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955988), iVar3 != 0)) {
          FUN_004183ec();
          if (DAT_00955916 != '\0') {
            DAT_00955916 = '\0';
            DAT_00955914 = DAT_00955914 ^ 9;
            DAT_00955915 = DAT_00955915 ^ 0x9f;
          }
          DAT_00955980 = (char *)&DAT_00955914;
          FUN_00850a04(&DAT_00955988);
        }
        iVar3 = strcmp(local_58,DAT_00955980);
        if (iVar3 == 0) {
LAB_00415be4:
          lVar6 = FUN_004a9ec4();
                    /* try { // try from 00415bf8 to 00515bff has its CatchHandler @ 00417804 */
                    /* try { // try from 00415c00 to 00515c5f has its CatchHandler @ 004121f0 */
          if (((DAT_009559b8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009559b8), iVar3 != 0)) {
            FUN_00418768();
            DAT_009559b0 = FUN_004187ec(&DAT_00955d70);
            FUN_00850a04(&DAT_009559b8);
          }
          lVar5 = DAT_0095fff0;
          lVar7 = FUN_007a715c(DAT_009559b0);
          lVar7 = (*(code *)(lVar7 + lVar5))();
          lVar5 = DAT_0095fff0;
          if (((DAT_009559d0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009559d0), iVar3 != 0)) {
            FUN_00418834();
            DAT_009559c8 = FUN_004188c0(&DAT_00955e10);
            FUN_00850a04(&DAT_009559d0);
          }
          lVar8 = FUN_007a715c(DAT_009559c8);
          if (((lVar6 != 0) && (lVar7 != 0)) && (lVar6 = *(long *)(lVar8 + lVar5), lVar6 != 0)) {
                    /* try { // try from 00415c60 to 00515c6b has its CatchHandler @ 00417658 */
            if (((DAT_009559e8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009559e8), iVar3 != 0)) {
              FUN_00418914();
              DAT_009559e0 = FUN_004189a0(&DAT_00955e20);
              FUN_00850a04(&DAT_009559e8);
            }
            lVar5 = DAT_0095fff0;
            lVar8 = FUN_007a715c(DAT_009559e0);
                    /* try { // try from 00415c74 to 00515c7b has its CatchHandler @ 004175cc */
            uVar4 = (*(code *)(lVar8 + lVar5))(lVar6,lVar7);
            uVar4 = uVar4 & 0xffff;
            uVar14 = (uint)uVar4;
            if (DAT_00955f28 == 0) {
LAB_00415d68:
              plVar13 = (long *)0x0;
            }
            else {
              uVar11 = CONCAT17(POPCOUNT((char)(DAT_00955f28 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(DAT_00955f28 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(DAT_00955f28 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(DAT_00955f28 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(DAT_00955f28 >>
                                                                                   0x18)),
                                                                    CONCAT12(POPCOUNT((char)(
                                                  DAT_00955f28 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(DAT_00955f28 >> 8)),
                                                           POPCOUNT((char)DAT_00955f28))))))));
              uVar15 = NEON_uaddlv(uVar11,1);
              uVar10 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar15) & 0xffffffff;
              if (uVar10 < 2) {
                uVar12 = (int)DAT_00955f28 - 1 & uVar4;
              }
              else {
                uVar12 = uVar4;
                if (DAT_00955f28 <= uVar4) {
                  uVar12 = 0;
                  if (DAT_00955f28 != 0) {
                    uVar12 = uVar4 / DAT_00955f28;
                  }
                  uVar12 = uVar4 - uVar12 * DAT_00955f28;
                }
              }
              plVar13 = *(long **)(DAT_00955f20 + uVar12 * 8);
              if (plVar13 == (long *)0x0) goto LAB_00415d68;
              plVar13 = (long *)*plVar13;
              if (plVar13 != (long *)0x0) {
                if (uVar10 < 2) {
                  do {
                    if (plVar13[1] == uVar4) {
                      if (*(ushort *)(plVar13 + 2) == uVar14) break;
                    }
                    else if ((plVar13[1] & DAT_00955f28 - 1) != uVar12) goto LAB_00415d68;
                    /* try { // try from 00415d48 to 00515d67 has its CatchHandler @ 004179e0 */
                    plVar13 = (long *)*plVar13;
                  } while (plVar13 != (long *)0x0);
                }
                else {
                  do {
                    uVar10 = plVar13[1];
                    if (uVar10 == uVar4) {
                      if (*(ushort *)(plVar13 + 2) == uVar14) break;
                    }
                    else {
                      if (DAT_00955f28 <= uVar10) {
                        uVar1 = 0;
                        if (DAT_00955f28 != 0) {
                          uVar1 = uVar10 / DAT_00955f28;
                        }
                        uVar10 = uVar10 - uVar1 * DAT_00955f28;
                      }
                    /* try { // try from 00415d34 to 00515d3b has its CatchHandler @ 0041752c */
                      if (uVar10 != uVar12) goto LAB_00415d68;
                    }
                    plVar13 = (long *)*plVar13;
                    /* try { // try from 00415d10 to 00515d2f has its CatchHandler @ 004179e0 */
                  } while (plVar13 != (long *)0x0);
                }
              }
            }
                    /* try { // try from 00415d6c to 00515d73 has its CatchHandler @ 0041751c */
            if (uVar14 == 0xffff) {
              if (plVar13 != (long *)0x0) {
LAB_00415db4:
                FUN_00418adc(plVar13);
              }
            }
            else {
                    /* try { // try from 00415d78 to 00515d7f has its CatchHandler @ 00417518 */
              if (plVar13 != (long *)0x0) {
                lVar5 = plVar13[3];
                lVar6 = FUN_00418624(uVar4);
                    /* try { // try from 00415d8c to 0051624f has its CatchHandler @ 004179e0 */
                if (lVar5 != lVar6) goto LAB_00415db4;
                lVar6 = plVar13[4];
                uVar10 = FUN_00416f54((int)lVar6,0);
                if ((uVar10 & 0xfffffffb) == 0) {
                  if (DAT_00955f28 != 0) {
                    uVar11 = CONCAT17(POPCOUNT((char)(DAT_00955f28 >> 0x38)),
                                      CONCAT16(POPCOUNT((char)(DAT_00955f28 >> 0x30)),
                                               CONCAT15(POPCOUNT((char)(DAT_00955f28 >> 0x28)),
                                                        CONCAT14(POPCOUNT((char)(DAT_00955f28 >>
                                                                                0x20)),
                                                                 CONCAT13(POPCOUNT((char)(
                                                  DAT_00955f28 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)(DAT_00955f28 >> 0x10)),
                                                           CONCAT11(POPCOUNT((char)(DAT_00955f28 >>
                                                                                   8)),
                                                                    POPCOUNT((char)DAT_00955f28)))))
                                                  )));
                    uVar15 = NEON_uaddlv(uVar11,1);
                    uVar10 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar15) & 0xffffffff;
                    if (uVar10 < 2) {
                      uVar12 = (int)DAT_00955f28 - 1 & uVar4;
                    }
                    else {
                      uVar12 = uVar4;
                      if (DAT_00955f28 <= uVar4) {
                        uVar12 = 0;
                        if (DAT_00955f28 != 0) {
                          uVar12 = uVar4 / DAT_00955f28;
                        }
                        uVar12 = uVar4 - uVar12 * DAT_00955f28;
                      }
                    }
                    plVar13 = *(long **)(DAT_00955f20 + uVar12 * 8);
                    if ((plVar13 != (long *)0x0) &&
                       (plVar13 = (long *)*plVar13, plVar13 != (long *)0x0)) {
                      if (uVar10 < 2) {
                        do {
                          if (plVar13[1] == uVar4) {
                            if (*(ushort *)(plVar13 + 2) == uVar14) goto LAB_00415f28;
                          }
                          else if ((plVar13[1] & DAT_00955f28 - 1) != uVar12) break;
                          plVar13 = (long *)*plVar13;
                        } while (plVar13 != (long *)0x0);
                      }
                      else {
                        do {
                          uVar10 = plVar13[1];
                          if (uVar10 == uVar4) {
                            if (*(ushort *)(plVar13 + 2) == uVar14) goto LAB_00415f28;
                          }
                          else {
                            if (DAT_00955f28 <= uVar10) {
                              uVar1 = 0;
                              if (DAT_00955f28 != 0) {
                                uVar1 = uVar10 / DAT_00955f28;
                              }
                              uVar10 = uVar10 - uVar1 * DAT_00955f28;
                            }
                            if (uVar10 != uVar12) break;
                          }
                          plVar13 = (long *)*plVar13;
                        } while (plVar13 != (long *)0x0);
                      }
                    }
                  }
                  goto LAB_00415f2c;
                }
                FUN_00416628();
                goto LAB_00415dd8;
              }
            }
            puVar9 = DAT_00955a10;
            if (((DAT_00955a18 & 1) == 0) &&
               (iVar3 = FUN_008508d4(&DAT_00955a18), puVar9 = DAT_00955a10, iVar3 != 0)) {
                    /* try { // try from 0041625c to 00516297 has its CatchHandler @ 00417500 */
              FUN_00418c14();
              if (DAT_00956070 != '\0') {
                DAT_00956070 = '\0';
                _DAT_00956030 = _DAT_00956030 ^ 0xa9fb6ded3163673b;
                uRam0000000000956038 = uRam0000000000956038 ^ 0xa9fb6ded3163673b;
                _DAT_00956040 = _DAT_00956040 ^ 0xa9fb6ded3163673b;
                uRam0000000000956048 = uRam0000000000956048 ^ 0xa9fb6ded3163673b;
                _DAT_00956050 = _DAT_00956050 ^ 0xa9fb6ded3163673b;
                uRam0000000000956058 = uRam0000000000956058 ^ 0xa9fb6ded3163673b;
                _DAT_00956060 = _DAT_00956060 ^ 0xa9fb6ded3163673b;
                uRam0000000000956068 = uRam0000000000956068 ^ 0xa9fb6ded3163673b;
              }
              DAT_00955a10 = &DAT_00956030;
              FUN_00850a04(&DAT_00955a18);
              puVar9 = DAT_00955a10;
            }
            goto LAB_00415dd4;
          }
LAB_00415cb0:
          FUN_00416628(1);
        }
        else {
          if (((DAT_009559a0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009559a0), iVar3 != 0)) {
            FUN_0041847c();
            DAT_00955998 = (char *)FUN_00418504(&DAT_00955918);
            FUN_00850a04(&DAT_009559a0);
          }
          iVar3 = strcmp(local_58,DAT_00955998);
          if (iVar3 == 0) goto LAB_00415be4;
          local_60 = (char *)0x0;
          uVar4 = strtol(local_58,&local_60,10);
                    /* try { // try from 00415b60 to 00515b6b has its CatchHandler @ 00417aa4 */
          if ((((local_60 == (char *)0x0) || (*local_60 != '\0')) || ((long)uVar4 < 400)) ||
             (0xffff < (long)uVar4)) {
            puVar9 = (undefined *)FUN_0041642c();
            goto LAB_00415dd4;
          }
          FUN_0041658c();
          lVar6 = DAT_0095fff0;
          lVar5 = FUN_007a715c();
          lVar6 = (*(code *)(lVar5 + lVar6))();
          if (lVar6 == 0) goto LAB_00415cb0;
          local_78[0] = 0;
          local_78[1] = 0;
          local_68 = (void *)0x0;
          iVar3 = FUN_00416a90(uVar4 & 0xffffffff,local_78);
          if (iVar3 == 1) {
            uVar11 = FUN_00416d48();
            FUN_003f7670(uVar11,uVar4 & 0xffffffff);
          }
          else if (iVar3 == 2) {
            FUN_00416e4c();
            FUN_003f7670();
          }
          else {
            local_7c = 0;
            iVar3 = FUN_00416f54(uVar4 & 0xffffffff,&local_7c);
            if (iVar3 == 4) {
              uVar11 = FUN_00417c68();
              FUN_003f7670(uVar11,local_7c);
            }
            else if (iVar3 == 0) {
              FUN_00417300(uVar4 & 0xffffffff);
            }
            else {
              FUN_00416628();
            }
          }
          if ((local_78[0] & 1) != 0) {
            free(local_68);
          }
        }
      }
      else {
        puVar9 = DAT_00955938;
        if (((DAT_00955940 & 1) == 0) &&
           (iVar3 = FUN_008508d4(&DAT_00955940), puVar9 = DAT_00955938, iVar3 != 0)) {
          FUN_00417e64();
          if (DAT_009563d5 != '\0') {
            DAT_009563d5 = '\0';
            _DAT_00956380 = _DAT_00956380 ^ 0xb3a1cd472f477145;
            uRam0000000000956388 = uRam0000000000956388 ^ 0xb3a1cd472f477145;
            _DAT_00956390 = _DAT_00956390 ^ 0xb3a1cd472f477145;
            uRam0000000000956398 = uRam0000000000956398 ^ 0xb3a1cd472f477145;
            _DAT_009563a0 = _DAT_009563a0 ^ 0xb3a1cd472f477145;
            uRam00000000009563a8 = uRam00000000009563a8 ^ 0xb3a1cd472f477145;
            _DAT_009563b0 = _DAT_009563b0 ^ 0xb3a1cd472f477145;
            uRam00000000009563b8 = uRam00000000009563b8 ^ 0xb3a1cd472f477145;
            DAT_009563d4 = DAT_009563d4 ^ 0x47;
            _DAT_009563c0 = _DAT_009563c0 ^ 0xb3a1cd472f477145;
            uRam00000000009563c8 = uRam00000000009563c8 ^ 0xb3a1cd472f477145;
            DAT_009563d0 = DAT_009563d0 ^ 0x2f477145;
          }
          DAT_00955938 = &DAT_00956380;
          FUN_00850a04(&DAT_00955940);
          puVar9 = DAT_00955938;
        }
LAB_00415dd4:
        FUN_003f7670(puVar9);
      }
LAB_00415dd8:
      uVar11 = 1;
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_00415dec;
    }
  }
  uVar11 = 0;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_00415dec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar11);
LAB_00415f28:
  FUN_00418adc();
LAB_00415f2c:
                    /* try { // try from 004162bc to 0051639b has its CatchHandler @ 004179e0 */
  if (((DAT_00955a30 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955a30), iVar3 != 0)) {
    FUN_00418f18();
    if (DAT_00956166 != '\0') {
      DAT_00956166 = '\0';
      _DAT_00956120 = _DAT_00956120 ^ 0x3137030b2137eb3b;
      uRam0000000000956128 = uRam0000000000956128 ^ 0x3137030b2137eb3b;
      _DAT_00956130 = _DAT_00956130 ^ 0x3137030b2137eb3b;
      uRam0000000000956138 = uRam0000000000956138 ^ 0x3137030b2137eb3b;
      DAT_00956164 = DAT_00956164 ^ 0xb;
      DAT_00956165 = DAT_00956165 ^ 3;
      DAT_00956160 = DAT_00956160 ^ 0x2137eb3b;
      _DAT_00956140 = _DAT_00956140 ^ 0x3137030b2137eb3b;
      uRam0000000000956148 = uRam0000000000956148 ^ 0x3137030b2137eb3b;
      _DAT_00956150 = _DAT_00956150 ^ 0x3137030b2137eb3b;
      uRam0000000000956158 = uRam0000000000956158 ^ 0x3137030b2137eb3b;
    }
    DAT_00955a28 = &DAT_00956120;
    FUN_00850a04(&DAT_00955a30);
  }
  FUN_003f7670(DAT_00955a28,(int)lVar6);
  goto LAB_00415dd8;
}


/* ELF VA 0x0031642c | FUN_0041642c */

undefined8 * FUN_0041642c(void)

{
  int iVar1;
  
                    /* try { // try from 00416444 to 0051644f has its CatchHandler @ 00417898 */
                    /* try { // try from 0041646c to 00516473 has its CatchHandler @ 00417868 */
  if (((DAT_00955a48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955a48), iVar1 != 0)) {
    FUN_00419258();
    if (DAT_00956257 != '\0') {
                    /* try { // try from 00416488 to 0051648f has its CatchHandler @ 00417894 */
                    /* try { // try from 004164a4 to 005164af has its CatchHandler @ 00417400 */
      DAT_00956257 = '\0';
      DAT_00956208 = DAT_00956208 ^ 0x3d89b98f9bad3307;
      DAT_00956210 = DAT_00956210 ^ 0x3d89b98f9bad3307;
      DAT_00956250 = DAT_00956250 ^ 7;
      DAT_00956251 = DAT_00956251 ^ 0x33;
      DAT_00956218 = DAT_00956218 ^ 0x3d89b98f9bad3307;
      DAT_00956220 = DAT_00956220 ^ 0x3d89b98f9bad3307;
      DAT_00956252 = DAT_00956252 ^ 0xad;
                    /* try { // try from 004164e8 to 005164f3 has its CatchHandler @ 004173f0 */
      DAT_00956228 = DAT_00956228 ^ 0x3d89b98f9bad3307;
      DAT_00956230 = DAT_00956230 ^ 0x3d89b98f9bad3307;
      DAT_00956253 = DAT_00956253 ^ 0x9b;
      DAT_00956254 = DAT_00956254 ^ 0x8f;
      DAT_00956238 = DAT_00956238 ^ 0x3d89b98f9bad3307;
      DAT_00956240 = DAT_00956240 ^ 0x3d89b98f9bad3307;
      DAT_00956248 = DAT_00956248 ^ 0x3d89b98f9bad3307;
                    /* try { // try from 00416528 to 00516537 has its CatchHandler @ 00417428 */
      DAT_00956255 = DAT_00956255 ^ 0xb9;
      DAT_00956256 = DAT_00956256 ^ 0x89;
    }
    DAT_00955a40 = &DAT_00956208;
    FUN_00850a04(&DAT_00955a48);
    return DAT_00955a40;
  }
  return DAT_00955a40;
}


/* ELF VA 0x0031658c | FUN_0041658c */

undefined8 FUN_0041658c(void)

{
  int iVar1;
  
  if (((DAT_00955a60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955a60), iVar1 != 0)) {
    FUN_004195e0();
    DAT_00955a58 = FUN_0033c1e8(&DAT_00955d80);
    FUN_00850a04(&DAT_00955a60);
                    /* try { // try from 004165f8 to 005165fb has its CatchHandler @ 004173e0 */
    return DAT_00955a58;
  }
  return DAT_00955a58;
}


/* ELF VA 0x00316628 | FUN_00416628 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00416628(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (param_1 < 3) {
    if (param_1 == 1) {
      puVar3 = &DAT_00955a70;
      if (((DAT_00955a78 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
                    /* try { // try from 00416880 to 00516887 has its CatchHandler @ 004177f8 */
        FUN_00419664();
        if (DAT_00956200 != '\0') {
                    /* try { // try from 00416898 to 0051689b has its CatchHandler @ 00417338 */
          DAT_00956200 = '\0';
          DAT_009561b8 = DAT_009561b8 ^ 0x615f430ddf05a52f;
          DAT_009561c0 = DAT_009561c0 ^ 0x615f430ddf05a52f;
          DAT_009561c8 = DAT_009561c8 ^ 0x615f430ddf05a52f;
          DAT_009561d0 = DAT_009561d0 ^ 0x615f430ddf05a52f;
          DAT_009561e0 = DAT_009561e0 ^ 0x615f430ddf05a52f;
          DAT_009561d8 = DAT_009561d8 ^ 0x615f430ddf05a52f;
          DAT_009561e8 = DAT_009561e8 ^ 0x615f430ddf05a52f;
                    /* try { // try from 004168e0 to 005168e7 has its CatchHandler @ 004177ec */
          DAT_009561f0 = DAT_009561f0 ^ 0x615f430ddf05a52f;
          DAT_009561f8 = DAT_009561f8 ^ 0x615f430ddf05a52f;
        }
        puVar2 = &DAT_009561b8;
        goto LAB_00416a10;
      }
    }
    else {
                    /* try { // try from 00416688 to 0051668b has its CatchHandler @ 004173c8 */
      if (param_1 != 2) {
                    /* try { // try from 004168f8 to 005168fb has its CatchHandler @ 00417320 */
        return;
      }
      puVar3 = &DAT_00955a88;
      if (((DAT_00955a90 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
        FUN_004199b4();
        if (DAT_009562b2 != '\0') {
                    /* try { // try from 004166c0 to 005166c3 has its CatchHandler @ 004173b0 */
          DAT_009562b2 = '\0';
          _DAT_00956260 = _DAT_00956260 ^ 0xdb3f9129e75119e9;
          uRam0000000000956268 = uRam0000000000956268 ^ 0xdb3f9129e75119e9;
          _DAT_00956270 = _DAT_00956270 ^ 0xdb3f9129e75119e9;
          uRam0000000000956278 = uRam0000000000956278 ^ 0xdb3f9129e75119e9;
          DAT_009562b0 = DAT_009562b0 ^ 0xe9;
          DAT_009562b1 = DAT_009562b1 ^ 0x19;
                    /* try { // try from 004166fc to 00516703 has its CatchHandler @ 004178a8 */
          _DAT_00956280 = _DAT_00956280 ^ 0xdb3f9129e75119e9;
          uRam0000000000956288 = uRam0000000000956288 ^ 0xdb3f9129e75119e9;
          _DAT_00956290 = _DAT_00956290 ^ 0xdb3f9129e75119e9;
          uRam0000000000956298 = uRam0000000000956298 ^ 0xdb3f9129e75119e9;
          _DAT_009562a0 = _DAT_009562a0 ^ 0xdb3f9129e75119e9;
          uRam00000000009562a8 = uRam00000000009562a8 ^ 0xdb3f9129e75119e9;
                    /* try { // try from 00416718 to 00516723 has its CatchHandler @ 0041780c */
        }
        puVar2 = (undefined8 *)&DAT_00956260;
LAB_00416a10:
        *puVar3 = puVar2;
        FUN_00850a04(puVar3 + 1);
                    /* try { // try from 00416a20 to 00516a23 has its CatchHandler @ 004172dc */
        FUN_003f7670(*puVar3);
        return;
      }
    }
  }
  else {
                    /* try { // try from 00416640 to 00516643 has its CatchHandler @ 004173d4 */
    if (param_1 == 3) {
                    /* try { // try from 00416734 to 00516737 has its CatchHandler @ 00417388 */
      puVar3 = &DAT_00955aa0;
      if (((DAT_00955aa8 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
        FUN_00419d60();
        if (DAT_009560c5 != '\0') {
                    /* try { // try from 0041677c to 00516783 has its CatchHandler @ 0041785c */
          DAT_009560c5 = '\0';
          _DAT_00956080 = _DAT_00956080 ^ 0xc52f13edb529d78d;
          uRam0000000000956088 = uRam0000000000956088 ^ 0xc52f13edb529d78d;
          _DAT_00956090 = _DAT_00956090 ^ 0xc52f13edb529d78d;
          uRam0000000000956098 = uRam0000000000956098 ^ 0xc52f13edb529d78d;
          DAT_009560c4 = DAT_009560c4 ^ 0xed;
                    /* try { // try from 00416798 to 0051679f has its CatchHandler @ 004177b0 */
          DAT_009560c0 = DAT_009560c0 ^ 0xb529d78d;
          _DAT_009560a0 = _DAT_009560a0 ^ 0xc52f13edb529d78d;
          uRam00000000009560a8 = uRam00000000009560a8 ^ 0xc52f13edb529d78d;
                    /* try { // try from 004167b0 to 005167bf has its CatchHandler @ 00417410 */
          _DAT_009560b0 = _DAT_009560b0 ^ 0xc52f13edb529d78d;
          uRam00000000009560b8 = uRam00000000009560b8 ^ 0xc52f13edb529d78d;
        }
        puVar2 = (undefined8 *)&DAT_00956080;
        goto LAB_00416a10;
      }
    }
    else if (param_1 == 5) {
      puVar3 = &DAT_00955ab8;
      if (((DAT_00955ac0 & 1) == 0) && (iVar1 = FUN_008508d4(), puVar3 = &DAT_00955ab8, iVar1 != 0))
      {
        FUN_0041a098();
                    /* try { // try from 004167e8 to 005167eb has its CatchHandler @ 00417368 */
        if (DAT_009561b6 != '\0') {
          _DAT_00956170 = _DAT_00956170 ^ 0xabe3a9e3b59ba741;
          uRam0000000000956178 = uRam0000000000956178 ^ 0xabe3a9e3b59ba741;
                    /* try { // try from 00416828 to 0051682f has its CatchHandler @ 00417804 */
          _DAT_00956180 = _DAT_00956180 ^ 0xabe3a9e3b59ba741;
          uRam0000000000956188 = uRam0000000000956188 ^ 0xabe3a9e3b59ba741;
          DAT_009561b6 = '\0';
          _DAT_00956190 = _DAT_00956190 ^ 0xabe3a9e3b59ba741;
          uRam0000000000956198 = uRam0000000000956198 ^ 0xabe3a9e3b59ba741;
          _DAT_009561a0 = _DAT_009561a0 ^ 0xabe3a9e3b59ba741;
          uRam00000000009561a8 = uRam00000000009561a8 ^ 0xabe3a9e3b59ba741;
          DAT_009561b4 = DAT_009561b4 ^ 0xe3;
                    /* try { // try from 00416840 to 00516843 has its CatchHandler @ 00417350 */
          DAT_009561b5 = DAT_009561b5 ^ 0xa9;
          DAT_009561b0 = DAT_009561b0 ^ 0xb59ba741;
        }
        puVar2 = (undefined8 *)&DAT_00956170;
        puVar3 = &DAT_00955ab8;
        goto LAB_00416a10;
      }
    }
    else {
      if (param_1 != 6) {
        return;
      }
                    /* try { // try from 00416658 to 0051665b has its CatchHandler @ 004173d0 */
      puVar3 = &DAT_00955ad0;
      if (((DAT_00955ad8 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
        FUN_0041a3d8();
        if (DAT_009564c6 != '\0') {
                    /* try { // try from 00416940 to 00516947 has its CatchHandler @ 004177e0 */
          DAT_00956448 = DAT_00956448 ^ 0xf965a75d5779cb5d;
          DAT_00956450 = DAT_00956450 ^ 0xf965a75d5779cb5d;
          DAT_009564c0 = DAT_009564c0 ^ 0x5d;
          DAT_00956458 = DAT_00956458 ^ 0xf965a75d5779cb5d;
          DAT_00956460 = DAT_00956460 ^ 0xf965a75d5779cb5d;
                    /* try { // try from 00416958 to 0051695b has its CatchHandler @ 00417308 */
          DAT_00956470 = DAT_00956470 ^ 0xf965a75d5779cb5d;
          DAT_00956468 = DAT_00956468 ^ 0xf965a75d5779cb5d;
          DAT_009564c1 = DAT_009564c1 ^ 0xcb;
          DAT_00956480 = DAT_00956480 ^ 0xf965a75d5779cb5d;
          DAT_00956478 = DAT_00956478 ^ 0xf965a75d5779cb5d;
          DAT_009564c2 = DAT_009564c2 ^ 0x79;
                    /* try { // try from 004169a0 to 005169a7 has its CatchHandler @ 004177d4 */
          DAT_00956488 = DAT_00956488 ^ 0xf965a75d5779cb5d;
          DAT_00956490 = DAT_00956490 ^ 0xf965a75d5779cb5d;
                    /* try { // try from 004169b8 to 005169c3 has its CatchHandler @ 004172f4 */
          DAT_009564c3 = DAT_009564c3 ^ 0x57;
          DAT_00956498 = DAT_00956498 ^ 0xf965a75d5779cb5d;
          DAT_009564a0 = DAT_009564a0 ^ 0xf965a75d5779cb5d;
          DAT_009564c6 = '\0';
          DAT_009564c4 = DAT_009564c4 ^ 0x5d;
          DAT_009564c5 = DAT_009564c5 ^ 0xa7;
          DAT_009564a8 = DAT_009564a8 ^ 0xf965a75d5779cb5d;
          DAT_009564b0 = DAT_009564b0 ^ 0xf965a75d5779cb5d;
          DAT_009564b8 = DAT_009564b8 ^ 0xf965a75d5779cb5d;
                    /* try { // try from 00416a08 to 00516a0f has its CatchHandler @ 004177d0 */
        }
        puVar2 = &DAT_00956448;
        goto LAB_00416a10;
      }
    }
  }
                    /* try { // try from 00416670 to 00516673 has its CatchHandler @ 004173cc */
  FUN_003f7670(*puVar3);
  return;
}


/* ELF VA 0x00316a90 | FUN_00416a90 */

uint FUN_00416a90(undefined4 param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong local_170;
  undefined8 uStack_168;
  void *local_160;
  undefined **local_158 [2];
  undefined **local_148 [8];
  byte local_108;
  void *local_f8;
  undefined **appuStack_e0 [19];
  long local_48;
  
                    /* try { // try from 00416aa4 to 00516aa7 has its CatchHandler @ 004172cc */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_170 = 0;
  uStack_168 = 0;
  local_160 = (void *)0x0;
                    /* try { // try from 00416ad4 to 00516ad7 has its CatchHandler @ 004172bc */
                    /* try { // try from 00416c08 to 00516c0f has its CatchHandler @ 00417764 */
  if (((DAT_00955b08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955b08), iVar2 != 0)) {
    FUN_0041ae80();
                    /* try { // try from 00416c20 to 00516c23 has its CatchHandler @ 0041727c */
    DAT_00955b00 = FUN_0041af08(&DAT_00955ec0);
    FUN_00850a04(&DAT_00955b08);
  }
  FUN_0041a4a0(local_158,DAT_00955b00);
  if (((DAT_00955b20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955b20), iVar2 != 0)) {
    FUN_0041af6c();
                    /* try { // try from 00416c68 to 00516c6f has its CatchHandler @ 00417758 */
    FUN_0041b0fc(&DAT_00955eef);
    DAT_00955b18 = &DAT_00955eef;
    FUN_00850a04(&DAT_00955b20);
  }
                    /* try { // try from 00416b0c to 00516b0f has its CatchHandler @ 004172ac */
  iVar2 = FUN_00413cac(local_158,DAT_00955b18,&local_170,0x200000);
  if (((ulong)local_158[0] & 1) != 0) {
    free(local_148[0]);
  }
  if (iVar2 == 0) {
                    /* try { // try from 00416b70 to 00516b7f has its CatchHandler @ 004173a0 */
    FUN_00414664(local_158,&local_170,8);
    uVar3 = FUN_0041a690(local_158,param_1,param_2);
    uVar3 = (uVar3 ^ 0xffffffff) & 1;
    local_158[0] = &PTR_FUN_00879b28;
                    /* try { // try from 00416bb0 to 00516bb7 has its CatchHandler @ 00417788 */
    appuStack_e0[0] = &PTR_FUN_00879b50;
    local_148[0] = &PTR_FUN_008798b8;
                    /* try { // try from 00416bc8 to 00516bcb has its CatchHandler @ 00417294 */
    if ((local_108 & 1) != 0) {
      free(local_f8);
    }
    FUN_008298e4(local_148);
    FUN_00829bcc(local_158,&PTR_PTR_00879b68);
    thunk_FUN_00829674(appuStack_e0);
  }
  else {
    uVar3 = 2;
  }
  if ((local_170 & 1) != 0) {
    free(local_160);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 00416b54 to 00516b5f has its CatchHandler @ 0041778c */
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00316d48 | FUN_00416d48 */

undefined8 * FUN_00416d48(void)

{
  int iVar1;
  
                    /* try { // try from 00416d88 to 00516d8f has its CatchHandler @ 00417728 */
  if (((DAT_00955b38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955b38), iVar1 != 0)) {
    FUN_0041b2a8();
    if (DAT_00955fe2 != '\0') {
                    /* try { // try from 00416da0 to 00516dab has its CatchHandler @ 00417238 */
      DAT_00955fe2 = '\0';
      DAT_00955fa8 = DAT_00955fa8 ^ 0x99f35dc7c38ddf87;
      DAT_00955fb0 = DAT_00955fb0 ^ 0x99f35dc7c38ddf87;
      DAT_00955fe0 = DAT_00955fe0 ^ 0x87;
      DAT_00955fb8 = DAT_00955fb8 ^ 0x99f35dc7c38ddf87;
      DAT_00955fc0 = DAT_00955fc0 ^ 0x99f35dc7c38ddf87;
      DAT_00955fe1 = DAT_00955fe1 ^ 0xdf;
                    /* try { // try from 00416df0 to 00516df7 has its CatchHandler @ 00417724 */
      DAT_00955fc8 = DAT_00955fc8 ^ 0x99f35dc7c38ddf87;
      DAT_00955fd0 = DAT_00955fd0 ^ 0x99f35dc7c38ddf87;
      DAT_00955fd8 = DAT_00955fd8 ^ 0x99f35dc7c38ddf87;
    }
                    /* try { // try from 00416e0c to 00516e17 has its CatchHandler @ 0041721c */
    DAT_00955b30 = &DAT_00955fa8;
    FUN_00850a04(&DAT_00955b38);
    return DAT_00955b30;
  }
  return DAT_00955b30;
}


/* ELF VA 0x00316e4c | FUN_00416e4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00416e4c(void)

{
  int iVar1;
  
                    /* try { // try from 00416e50 to 00516e5b has its CatchHandler @ 004176b0 */
                    /* try { // try from 00416e8c to 00516e97 has its CatchHandler @ 0041720c */
  if (((DAT_00955b50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955b50), iVar1 != 0)) {
    FUN_0041b588();
    if (DAT_00956312 != '\0') {
                    /* try { // try from 00416ebc to 00516ebf has its CatchHandler @ 004171fc */
      DAT_00956312 = '\0';
      _DAT_009562c0 = _DAT_009562c0 ^ 0x91e15b41e119c35b;
      uRam00000000009562c8 = uRam00000000009562c8 ^ 0x91e15b41e119c35b;
      _DAT_009562d0 = _DAT_009562d0 ^ 0x91e15b41e119c35b;
      uRam00000000009562d8 = uRam00000000009562d8 ^ 0x91e15b41e119c35b;
      DAT_00956310 = DAT_00956310 ^ 0x5b;
      DAT_00956311 = DAT_00956311 ^ 0xc3;
      _DAT_009562e0 = _DAT_009562e0 ^ 0x91e15b41e119c35b;
      uRam00000000009562e8 = uRam00000000009562e8 ^ 0x91e15b41e119c35b;
                    /* try { // try from 00416ef4 to 00516ef7 has its CatchHandler @ 004171ec */
      _DAT_009562f0 = _DAT_009562f0 ^ 0x91e15b41e119c35b;
      uRam00000000009562f8 = uRam00000000009562f8 ^ 0x91e15b41e119c35b;
      uRam0000000000956308 = uRam0000000000956308 ^ 0x91e15b41e119c35b;
      _DAT_00956300 = _DAT_00956300 ^ 0x91e15b41e119c35b;
    }
    DAT_00955b48 = &DAT_009562c0;
    FUN_00850a04(&DAT_00955b50);
                    /* try { // try from 00416f24 to 00516f27 has its CatchHandler @ 004171dc */
    return DAT_00955b48;
  }
                    /* try { // try from 00416e70 to 00516e77 has its CatchHandler @ 00417894 */
  return DAT_00955b48;
}


/* ELF VA 0x00316f54 | FUN_00416f54 */

void FUN_00416f54(int param_1,int *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  undefined2 local_6c [2];
  long local_68;
  
                    /* try { // try from 00416f5c to 00516f5f has its CatchHandler @ 004171cc */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00416f8c to 00516f8f has its CatchHandler @ 004171bc */
  lVar5 = FUN_004a9ec4();
                    /* catch() { ... } // from try @ 00416e8c with catch @ 0041720c */
  if (((DAT_00955b68 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00955b68), iVar4 != 0)) {
                    /* catch() { ... } // from try @ 00416e0c with catch @ 0041721c */
    FUN_0041c774();
    DAT_00955b60 = FUN_00407ae8(&DAT_00955d90);
                    /* catch() { ... } // from try @ 00416da0 with catch @ 00417238 */
    FUN_00850a04(&DAT_00955b68);
  }
  lVar13 = DAT_0095fff0;
  lVar6 = FUN_007a715c(DAT_00955b60);
  lVar6 = (*(code *)(lVar6 + lVar13))();
  lVar13 = DAT_0095fff0;
                    /* try { // try from 00416fc8 to 00516fd3 has its CatchHandler @ 004171ac */
  uVar7 = 1;
  if ((lVar5 == 0) || (lVar6 == 0)) goto LAB_00417078;
                    /* catch() { ... } // from try @ 00416d40 with catch @ 0041724c */
  if (((DAT_009559d0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009559d0), iVar4 != 0)) {
    FUN_00418834();
    DAT_009559c8 = FUN_004188c0(&DAT_00955e10);
                    /* catch() { ... } // from try @ 00416c80 with catch @ 00417264 */
    FUN_00850a04(&DAT_009559d0);
  }
  lVar8 = FUN_007a715c(DAT_009559c8);
  lVar13 = *(long *)(lVar8 + lVar13);
                    /* try { // try from 00416ff8 to 00516ffb has its CatchHandler @ 0041719c */
  if (lVar13 != 0) {
                    /* catch() { ... } // from try @ 00416c20 with catch @ 0041727c */
    if (((DAT_00955b80 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00955b80), iVar4 != 0)) {
      FUN_0041c7f8();
                    /* catch() { ... } // from try @ 00416bc8 with catch @ 00417294 */
      DAT_00955b78 = FUN_0041c884(&DAT_00955e40);
                    /* catch() { ... } // from try @ 00416b0c with catch @ 004172ac */
      FUN_00850a04(&DAT_00955b80);
    }
    lVar8 = DAT_0095fff0;
    lVar9 = FUN_007a715c(DAT_00955b78);
    uVar2 = (*(code *)(lVar9 + lVar8))(lVar13,lVar6);
    local_6c[0] = (undefined2)uVar2;
    if (((uVar2 ^ 0xffffffff) & 0xffff) != 0) {
      plVar10 = (long *)FUN_00418624();
      if (((plVar10 != (long *)0x0) && (*plVar10 == lVar6)) && (lVar13 = plVar10[1], lVar13 != 0)) {
        if ((*(long *)(lVar6 + 0x388) != 0) || (*(long *)(lVar6 + 0x390) != 0)) {
          uVar7 = 3;
          goto LAB_00417078;
        }
        iVar4 = *(int *)(lVar13 + 2);
        if (param_2 != (int *)0x0) {
          *param_2 = iVar4;
        }
        if (iVar4 == param_1) {
          uVar7 = 4;
          goto LAB_00417078;
        }
                    /* try { // try from 004170c8 to 005170cb has its CatchHandler @ 0041717c */
        iVar3 = FUN_0041b934(lVar6,lVar5);
        if (iVar3 < 0) {
          uVar7 = 1;
          goto LAB_00417078;
        }
        uVar11 = FUN_0041b9ec(param_1);
        if ((uVar11 & 1) == 0) {
          uVar7 = 5;
                    /* catch() { ... } // from try @ 00416f5c with catch @ 004171cc */
          goto LAB_00417078;
        }
        FUN_0041ba94(lVar6,lVar13);
                    /* try { // try from 00417104 to 0051710f has its CatchHandler @ 0041716c */
        FUN_0041bb28(plVar10,uVar2,lVar6);
        *(int *)(lVar13 + 2) = param_1;
        FUN_0041bfa4();
        lVar5 = DAT_0095fff0;
        lVar6 = FUN_007a715c();
        (*(code *)(lVar6 + lVar5))(plVar10);
        if (*plVar10 == 0) {
                    /* try { // try from 00417134 to 00517137 has its CatchHandler @ 0041715c */
          *(int *)(lVar13 + 2) = iVar4;
                    /* try { // try from 00417138 to 00517ae3 has its CatchHandler @ 004121f0 */
          uVar11 = FUN_0041b9ec(iVar4);
          if ((uVar11 & 1) != 0) {
            FUN_0041c040();
            lVar5 = DAT_0095fff0;
            lVar13 = FUN_007a715c();
            (*(code *)(lVar13 + lVar5))(plVar10);
          }
                    /* catch() { ... } // from try @ 00417134 with catch @ 0041715c */
          param_1 = iVar4;
          if (*plVar10 != 0) goto LAB_00417164;
        }
        else {
LAB_00417164:
          lVar5 = FUN_0041c0dc();
          if (lVar5 != 0) {
                    /* catch() { ... } // from try @ 00417104 with catch @ 0041716c */
            FUN_0041c178();
            lVar13 = DAT_0095fff0;
            lVar6 = FUN_007a715c();
                    /* catch() { ... } // from try @ 004170c8 with catch @ 0041717c */
            lVar5 = (*(code *)(lVar6 + lVar13))(lVar5);
            if (lVar5 != 0) {
                    /* catch() { ... } // from try @ 00417098 with catch @ 0041718c */
              FUN_0041c214();
              lVar13 = DAT_0095fff0;
              lVar6 = FUN_007a715c();
                    /* catch() { ... } // from try @ 00416ff8 with catch @ 0041719c */
                    /* catch() { ... } // from try @ 00416fc8 with catch @ 004171ac */
              (*(code *)(lVar6 + lVar13))(lVar5,uVar2,iVar3);
            }
          }
          if (param_1 != iVar4) {
            lVar5 = FUN_00418540(uVar2);
                    /* catch() { ... } // from try @ 00416f24 with catch @ 004171dc */
            if ((lVar5 == 0) || (*(long **)(lVar5 + 0x18) != plVar10)) {
              plVar12 = (long *)FUN_0041c2b0(local_6c);
                    /* catch() { ... } // from try @ 00416ebc with catch @ 004171fc */
              uVar7 = 0;
              *plVar12 = (long)plVar10;
              *(int *)(plVar12 + 1) = iVar4;
            }
            else {
              uVar7 = 0;
                    /* catch() { ... } // from try @ 00416ef4 with catch @ 004171ec */
            }
            goto LAB_00417078;
          }
        }
        uVar7 = 6;
                    /* catch() { ... } // from try @ 00416f8c with catch @ 004171bc */
        goto LAB_00417078;
      }
    }
  }
  uVar7 = 2;
LAB_00417078:
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 00417098 to 005170a3 has its CatchHandler @ 0041718c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


/* ELF VA 0x00317300 | FUN_00417300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00417300(int param_1)

{
  long *plVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined8 uVar10;
  char cVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  undefined2 uVar18;
  ulong local_1a0;
  ulong uStack_198;
  void *local_190;
  char *local_188;
  long local_180;
  undefined8 local_178;
  undefined8 local_170;
  char *local_168;
  long local_160;
  void *local_158;
  undefined8 local_150;
  char *local_148;
  long *local_140;
  undefined8 local_138;
  undefined8 local_130;
  char *local_128;
  long *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  char *local_108;
  undefined8 uStack_100;
  long local_f8;
  undefined8 local_f0;
  char *local_e8;
  long *local_e0;
  long local_d8;
  long local_d0;
  char local_c8 [8];
  long *local_c0;
  ulong local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  byte local_a0 [16];
  void *local_90;
  byte *local_80;
  long local_70;
  
                    /* catch() { ... } // from try @ 00416958 with catch @ 00417308 */
                    /* catch() { ... } // from try @ 004168f8 with catch @ 00417320 */
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
                    /* catch() { ... } // from try @ 00416898 with catch @ 00417338 */
  if (((DAT_00955ce0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00955ce0), iVar6 != 0)) {
                    /* catch() { ... } // from try @ 00412ad4 with catch @ 00417970 */
    DAT_00955f68 = 0x3f800000;
    DAT_00955f50 = 0;
    DAT_00955f48 = 0;
    uRam0000000000955f60 = 0;
    _DAT_00955f58 = 0;
    __cxa_atexit(FUN_0041d544,&DAT_00955f48,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00414854 with catch @ 00417988 */
    FUN_00850a04(&DAT_00955ce0);
  }
                    /* catch() { ... } // from try @ 00416840 with catch @ 00417350 */
  if ((DAT_00955910 & 1) == 0) {
    DAT_00955910 = 1;
                    /* catch() { ... } // from try @ 004167e8 with catch @ 00417368 */
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = (void *)0x0;
    if (((DAT_00955cf0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00955cf0), iVar6 != 0)) {
      FUN_0041d86c();
                    /* catch() { ... } // from try @ 00413398 with catch @ 00417a58 */
      FUN_0041da24(&DAT_00955f02);
      DAT_00955ce8 = &DAT_00955f02;
      FUN_00850a04(&DAT_00955cf0);
                    /* catch() { ... } // from try @ 004147c8 with catch @ 00417a6c
                       catch() { ... } // from try @ 00414d40 with catch @ 00417a6c */
    }
                    /* catch() { ... } // from try @ 00416ce0 with catch @ 00417378 */
    FUN_0041a4a0(local_a0,DAT_00955ce8);
                    /* catch() { ... } // from try @ 00416734 with catch @ 00417388 */
    if (((DAT_00955d08 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00955d08), iVar6 != 0)) {
      FUN_0041da98();
      DAT_00955d00 = FUN_0041db30(&DAT_00955ee0);
      FUN_00850a04(&DAT_00955d08);
                    /* catch() { ... } // from try @ 004159d4 with catch @ 00417aa4
                       catch() { ... } // from try @ 00415b60 with catch @ 00417aa4 */
    }
                    /* catch() { ... } // from try @ 00416b70 with catch @ 004173a0 */
    iVar6 = FUN_00413cac(local_a0,DAT_00955d00,&local_b8,0x800000);
                    /* catch() { ... } // from try @ 004166c0 with catch @ 004173b0 */
    if ((local_a0[0] & 1) != 0) {
      free(local_90);
    }
    if (iVar6 == 0) {
                    /* catch() { ... } // from try @ 00416688 with catch @ 004173c8 */
      local_80 = (byte *)0x0;
                    /* catch() { ... } // from try @ 00416670 with catch @ 004173cc */
                    /* catch() { ... } // from try @ 00416658 with catch @ 004173d0 */
                    /* catch() { ... } // from try @ 00416640 with catch @ 004173d4 */
                    /* catch() { ... } // from try @ 00416628 with catch @ 004173d8 */
                    /* catch() { ... } // from try @ 00416610 with catch @ 004173dc */
                    /* catch() { ... } // from try @ 004165f8 with catch @ 004173e0 */
      FUN_0041d5c0(local_c8,&local_b8,local_a0,0,0);
                    /* catch() { ... } // from try @ 004164e8 with catch @ 004173f0 */
      if (local_80 == local_a0) {
                    /* catch() { ... } // from try @ 004164a4 with catch @ 00417400 */
        lVar12 = 4;
        pbVar9 = local_a0;
LAB_00417408:
                    /* catch() { ... } // from try @ 004167b0 with catch @ 00417410 */
        (**(code **)(*(long *)pbVar9 + lVar12 * 8))();
      }
      else if (local_80 != (byte *)0x0) {
        lVar12 = 5;
        pbVar9 = local_80;
        goto LAB_00417408;
      }
      if (local_c8[0] == '\x02') {
        local_108 = local_c8;
                    /* catch() { ... } // from try @ 00416528 with catch @ 00417428 */
        local_e0 = (long *)0x0;
        local_d0 = -0x8000000000000000;
                    /* catch() { ... } // from try @ 0041423c with catch @ 0041743c */
        local_d8 = *local_c0;
        uStack_100 = 0;
                    /* catch() { ... } // from try @ 004141f4 with catch @ 00417450 */
        local_f0 = 0x8000000000000000;
        local_f8 = local_c0[1];
        local_e8 = local_108;
                    /* catch() { ... } // from try @ 004131fc with catch @ 00417464 */
                    /* catch() { ... } // from try @ 004154d0 with catch @ 0041748c */
        while (uVar7 = FUN_003939d4(&local_e8,&local_108), (uVar7 & 1) == 0) {
          pcVar8 = (char *)FUN_00393d04(&local_e8);
                    /* catch() { ... } // from try @ 00415548 with catch @ 004174a0 */
          if (*pcVar8 == '\x01') {
            uStack_110 = 0x8000000000000000;
            local_118 = 0;
                    /* catch() { ... } // from try @ 00415510 with catch @ 004174b4 */
            plVar17 = (long *)(*(long *)(pcVar8 + 8) + 8);
            plVar16 = (long *)*plVar17;
            plVar15 = plVar17;
            local_128 = pcVar8;
            if (plVar16 != (long *)0x0) {
              do {
                uVar7 = FUN_008260e8(plVar16 + 4,"modelid");
                    /* catch() { ... } // from try @ 00415498 with catch @ 004174d0 */
                plVar1 = plVar16;
                if ((uVar7 & 0x80000000) != 0) {
                  plVar1 = plVar15;
                  plVar16 = plVar16 + 1;
                }
                plVar16 = (long *)*plVar16;
                plVar15 = plVar1;
              } while (plVar16 != (long *)0x0);
                    /* catch() { ... } // from try @ 00415458 with catch @ 004174ec */
                    /* catch() { ... } // from try @ 0041625c with catch @ 00417500 */
              if ((plVar1 != plVar17) && (iVar6 = FUN_008260e8(plVar1 + 4,"modelid"), iVar6 < 1)) {
                plVar17 = plVar1;
              }
            }
            local_140 = (long *)0x0;
            local_138 = 0;
            local_130 = 0x8000000000000000;
                    /* catch() { ... } // from try @ 00415d78 with catch @ 00417518 */
            local_148 = pcVar8;
            local_120 = plVar17;
                    /* catch() { ... } // from try @ 00415d6c with catch @ 0041751c */
            if (*pcVar8 == '\x01') {
                    /* catch() { ... } // from try @ 0041594c with catch @ 00417564 */
              plVar15 = (long *)(*(long *)(pcVar8 + 8) + 8);
              plVar16 = (long *)*plVar15;
              plVar17 = plVar15;
              if (plVar16 != (long *)0x0) {
                do {
                    /* catch() { ... } // from try @ 00413560 with catch @ 00417574 */
                  uVar7 = FUN_008260e8(plVar16 + 4,&DAT_00174ba9);
                    /* catch() { ... } // from try @ 00412be0 with catch @ 00417580 */
                    /* catch() { ... } // from try @ 00413aac with catch @ 00417584 */
                  plVar1 = plVar16;
                  if ((uVar7 & 0x80000000) != 0) {
                    plVar1 = plVar17;
                    plVar16 = plVar16 + 1;
                  }
                  plVar16 = (long *)*plVar16;
                    /* catch() { ... } // from try @ 004143e0 with catch @ 00417594 */
                  plVar17 = plVar1;
                } while (plVar16 != (long *)0x0);
                    /* catch() { ... } // from try @ 00413780 with catch @ 004175a0 */
                    /* catch() { ... } // from try @ 00413670 with catch @ 004175ac */
                if ((plVar1 != plVar15) &&
                   (iVar6 = FUN_008260e8(plVar1 + 4,&DAT_00174ba9), iVar6 < 1)) {
                  plVar15 = plVar1;
                }
              }
                    /* catch() { ... } // from try @ 004129e0 with catch @ 004175b8 */
                    /* catch() { ... } // from try @ 004133f8 with catch @ 004175c4 */
              cVar11 = *pcVar8;
              local_140 = plVar15;
                    /* catch() { ... } // from try @ 00413298 with catch @ 004175c8 */
joined_r0x004175cc:
                    /* catch() { ... } // from try @ 00415c74 with catch @ 004175cc */
              if (cVar11 == '\x02') goto LAB_004175d0;
LAB_0041754c:
              local_150 = 0x8000000000000000;
              local_158 = (void *)0x0;
              local_160 = 0;
                    /* catch() { ... } // from try @ 00412d20 with catch @ 0041754c */
              if (cVar11 == '\x01') {
                    /* catch() { ... } // from try @ 004128d0 with catch @ 00417558 */
                local_160 = *(long *)(pcVar8 + 8) + 8;
              }
              else {
                local_150 = 1;
              }
            }
            else {
                    /* catch() { ... } // from try @ 00413168 with catch @ 00417520 */
              if (*pcVar8 != '\x02') {
                    /* catch() { ... } // from try @ 00414544 with catch @ 004175e0 */
                local_130 = 1;
                    /* catch() { ... } // from try @ 00413a98 with catch @ 004175ec */
                    /* catch() { ... } // from try @ 00412cfc with catch @ 004175f0 */
                    /* catch() { ... } // from try @ 004128bc with catch @ 004175f4 */
                cVar11 = *pcVar8;
                    /* catch() { ... } // from try @ 004158f8 with catch @ 004175f8 */
                goto joined_r0x004175cc;
              }
                    /* catch() { ... } // from try @ 00415d34 with catch @ 0041752c */
              local_138 = *(undefined8 *)(*(long *)(pcVar8 + 8) + 8);
                    /* catch() { ... } // from try @ 004142c0 with catch @ 00417530 */
                    /* catch() { ... } // from try @ 00412d80 with catch @ 00417534 */
                    /* catch() { ... } // from try @ 00414288 with catch @ 00417540 */
              cVar11 = *pcVar8;
              if (cVar11 != '\x02') goto LAB_0041754c;
LAB_004175d0:
              local_150 = 0x8000000000000000;
              local_160 = 0;
              local_158 = *(void **)(*(long *)(pcVar8 + 8) + 8);
                    /* catch() { ... } // from try @ 00414274 with catch @ 004175d8 */
                    /* catch() { ... } // from try @ 00412d0c with catch @ 004175dc */
            }
            local_168 = pcVar8;
            uVar7 = FUN_003939d4(&local_128,&local_168);
                    /* catch() { ... } // from try @ 0041342c with catch @ 00417618 */
            if ((uVar7 & 1) == 0) {
                    /* catch() { ... } // from try @ 0041354c with catch @ 0041761c */
                    /* catch() { ... } // from try @ 00413a88 with catch @ 00417620 */
              local_180 = 0;
              local_178 = 0;
              local_170 = 0x8000000000000000;
              if (*pcVar8 == '\x02') {
                    /* catch() { ... } // from try @ 0041365c with catch @ 00417650 */
                    /* catch() { ... } // from try @ 004129cc with catch @ 00417654 */
                local_178 = *(undefined8 *)(*(long *)(pcVar8 + 8) + 8);
                    /* catch() { ... } // from try @ 00415c60 with catch @ 00417658 */
              }
              else {
                    /* catch() { ... } // from try @ 0041275c with catch @ 0041763c */
                if (*pcVar8 == '\x01') {
                  local_180 = *(long *)(pcVar8 + 8) + 8;
                    /* catch() { ... } // from try @ 004143cc with catch @ 00417648 */
                    /* catch() { ... } // from try @ 0041376c with catch @ 0041764c */
                }
                else {
                    /* catch() { ... } // from try @ 00414ec8 with catch @ 00417660 */
                  local_170 = 1;
                }
              }
                    /* catch() { ... } // from try @ 00414530 with catch @ 0041766c */
              local_188 = pcVar8;
                    /* catch() { ... } // from try @ 00412748 with catch @ 00417670 */
              uVar7 = FUN_003939d4(&local_148,&local_188);
                    /* catch() { ... } // from try @ 00413e60 with catch @ 00417684 */
                    /* catch() { ... } // from try @ 00413dc4 with catch @ 00417688 */
                    /* catch() { ... } // from try @ 004133d0 with catch @ 00417698 */
                    /* catch() { ... } // from try @ 00414dac with catch @ 0041769c */
              if ((((uVar7 & 1) == 0) &&
                  (pbVar9 = (byte *)FUN_00395b68(&local_128), *pbVar9 - 5 < 2)) &&
                 (pcVar8 = (char *)FUN_00395b68(&local_148), *pcVar8 == '\x03')) {
                uVar10 = FUN_00395b68(&local_128);
                    /* catch() { ... } // from try @ 004132d0 with catch @ 004176ac */
                local_168 = (char *)((ulong)local_168 & 0xffffffff00000000);
                    /* catch() { ... } // from try @ 00415910 with catch @ 004176b0
                       catch() { ... } // from try @ 00416e50 with catch @ 004176b0 */
                    /* catch() { ... } // from try @ 004127bc with catch @ 004176b4 */
                FUN_003f4350(uVar10,&local_168);
                    /* catch() { ... } // from try @ 004158a0 with catch @ 004176bc */
                local_188 = (char *)CONCAT44(local_188._4_4_,local_168._0_4_);
                uVar10 = FUN_00395b68(&local_148);
                local_168 = (char *)0x0;
                local_160 = 0;
                    /* catch() { ... } // from try @ 004157ec with catch @ 004176cc */
                local_158 = (void *)0x0;
                FUN_003657f0(uVar10,&local_168);
                    /* catch() { ... } // from try @ 00412a74 with catch @ 004176ec */
                FUN_00422640(&DAT_00955f48,&local_188,&local_188,&local_168);
                    /* catch() { ... } // from try @ 00416a8c with catch @ 004176f0 */
                if (((ulong)local_168 & 1) != 0) {
                  free(local_158);
                }
              }
            }
          }
          if (*local_e8 == '\x02') {
                    /* catch() { ... } // from try @ 004131a8 with catch @ 00417478 */
            local_d8 = local_d8 + 0x10;
          }
          else if (*local_e8 == '\x01') {
            plVar16 = local_e0;
            plVar15 = (long *)local_e0[1];
            if ((long *)local_e0[1] == (long *)0x0) {
              do {
                    /* catch() { ... } // from try @ 00414024 with catch @ 00417734 */
                local_e0 = (long *)plVar16[2];
                    /* catch() { ... } // from try @ 004141a0 with catch @ 00417738 */
                bVar5 = (long *)*local_e0 != plVar16;
                plVar16 = local_e0;
              } while (bVar5);
            }
            else {
              do {
                    /* catch() { ... } // from try @ 00413d30 with catch @ 00417724
                       catch() { ... } // from try @ 00416df0 with catch @ 00417724 */
                local_e0 = plVar15;
                    /* catch() { ... } // from try @ 00412c94 with catch @ 00417728
                       catch() { ... } // from try @ 00416d88 with catch @ 00417728 */
                plVar15 = (long *)*local_e0;
              } while ((long *)*local_e0 != (long *)0x0);
            }
          }
          else {
            local_d0 = local_d0 + 1;
                    /* catch() { ... } // from try @ 00412b6c with catch @ 00417758
                       catch() { ... } // from try @ 00416c68 with catch @ 00417758 */
          }
        }
      }
                    /* catch() { ... } // from try @ 00412854 with catch @ 00417764
                       catch() { ... } // from try @ 00416c08 with catch @ 00417764 */
      FUN_00366678(&local_c0,local_c8[0]);
    }
                    /* catch() { ... } // from try @ 00414b70 with catch @ 00417770 */
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
  }
                    /* catch() { ... } // from try @ 00415854 with catch @ 00417788
                       catch() { ... } // from try @ 00416bb0 with catch @ 00417788 */
  if (DAT_00955f50 != 0) {
                    /* catch() { ... } // from try @ 004157a0 with catch @ 0041778c
                       catch() { ... } // from try @ 00416b54 with catch @ 0041778c */
                    /* catch() { ... } // from try @ 00415624 with catch @ 00417790 */
    uVar7 = (ulong)param_1;
                    /* catch() { ... } // from try @ 0041380c with catch @ 00417794 */
    uVar10 = CONCAT17(POPCOUNT((char)(DAT_00955f50 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(DAT_00955f50 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(DAT_00955f50 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(DAT_00955f50 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(DAT_00955f50 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(DAT_00955f50 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  DAT_00955f50 >> 8)),POPCOUNT((char)DAT_00955f50)))
                                                  )))));
    uVar18 = NEON_uaddlv(uVar10,1);
    uVar14 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar18) & 0xffffffff;
                    /* catch() { ... } // from try @ 004134e4 with catch @ 004177a0
                       catch() { ... } // from try @ 00416a68 with catch @ 004177a0 */
    if (uVar14 < 2) {
                    /* catch() { ... } // from try @ 00412df0 with catch @ 004177ac
                       catch() { ... } // from try @ 00413270 with catch @ 004177ac
                       catch() { ... } // from try @ 00413420 with catch @ 004177ac */
      uVar13 = DAT_00955f50 - 1 & uVar7;
                    /* catch() { ... } // from try @ 00416798 with catch @ 004177b0 */
    }
    else {
      uVar13 = uVar7;
      if (DAT_00955f50 <= uVar7) {
        uVar13 = 0;
        if (DAT_00955f50 != 0) {
          uVar13 = uVar7 / DAT_00955f50;
        }
        uVar13 = uVar7 - uVar13 * DAT_00955f50;
      }
    }
                    /* catch() { ... } // from try @ 004139b0 with catch @ 004177d0
                       catch() { ... } // from try @ 00416a08 with catch @ 004177d0 */
    plVar16 = *(long **)(DAT_00955f48 + uVar13 * 8);
                    /* catch() { ... } // from try @ 00414364 with catch @ 004177d4
                       catch() { ... } // from try @ 004169a0 with catch @ 004177d4 */
    if ((plVar16 != (long *)0x0) && (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0)) {
                    /* catch() { ... } // from try @ 00413704 with catch @ 004177e0
                       catch() { ... } // from try @ 00416940 with catch @ 004177e0 */
      if (uVar14 < 2) {
                    /* catch() { ... } // from try @ 004135f4 with catch @ 004177ec
                       catch() { ... } // from try @ 004168e0 with catch @ 004177ec */
        do {
          if (plVar16[1] == uVar7) {
                    /* catch() { ... } // from try @ 00414010 with catch @ 0041782c */
            if ((int)plVar16[2] == param_1) goto LAB_0041791c;
          }
          else {
                    /* catch() { ... } // from try @ 0041443c with catch @ 0041784c */
                    /* catch() { ... } // from try @ 004137cc with catch @ 00417854 */
            if ((plVar16[1] & DAT_00955f50 - 1) != uVar13) break;
          }
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
      else {
        do {
                    /* catch() { ... } // from try @ 00415bf8 with catch @ 00417804
                       catch() { ... } // from try @ 00416828 with catch @ 00417804 */
          uVar14 = plVar16[1];
                    /* catch() { ... } // from try @ 00413ae0 with catch @ 00417808 */
                    /* catch() { ... } // from try @ 00416718 with catch @ 0041780c */
          if (uVar14 == uVar7) {
                    /* catch() { ... } // from try @ 00412964 with catch @ 004177f8
                       catch() { ... } // from try @ 00416880 with catch @ 004177f8 */
            if ((int)plVar16[2] == param_1) goto LAB_0041791c;
          }
          else {
            if (DAT_00955f50 <= uVar14) {
              uVar3 = 0;
              if (DAT_00955f50 != 0) {
                uVar3 = uVar14 / DAT_00955f50;
              }
              uVar14 = uVar14 - uVar3 * DAT_00955f50;
            }
                    /* catch() { ... } // from try @ 004149f4 with catch @ 00417824 */
            if (uVar14 != uVar13) break;
          }
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  local_1a0 = 0;
  uStack_198 = 0;
                    /* catch() { ... } // from try @ 004144c8 with catch @ 0041785c
                       catch() { ... } // from try @ 0041677c with catch @ 0041785c */
  local_190 = (void *)0x0;
LAB_00417860:
                    /* catch() { ... } // from try @ 0041646c with catch @ 00417868 */
  uVar7 = local_1a0 >> 1 & 0x7f;
  if ((local_1a0 & 1) != 0) {
    uVar7 = uStack_198;
  }
  if (uVar7 == 0) {
                    /* catch() { ... } // from try @ 004140d8 with catch @ 004178b4 */
                    /* catch() { ... } // from try @ 00413f5c with catch @ 004178bc */
    if (((DAT_00955d20 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00955d20), iVar6 != 0)) {
      FUN_00422c18();
      if (DAT_00956115 != '\0') {
                    /* try { // try from 00417ae4 to 00517cd3 has its CatchHandler @ 00417ae4
                       catch() { ... } // from try @ 00417ae4 with catch @ 00417ae4
                       catch() { ... } // from try @ 00417cdc with catch @ 00417ae4
                       catch() { ... } // from try @ 00417d20 with catch @ 00417ae4
                       catch() { ... } // from try @ 00417dec with catch @ 00417ae4 */
        DAT_00956115 = '\0';
        _DAT_009560d0 = _DAT_009560d0 ^ 0xa11343f1fb2b29f3;
        uRam00000000009560d8 = uRam00000000009560d8 ^ 0xa11343f1fb2b29f3;
        _DAT_009560e0 = _DAT_009560e0 ^ 0xa11343f1fb2b29f3;
        uRam00000000009560e8 = uRam00000000009560e8 ^ 0xa11343f1fb2b29f3;
        DAT_00956114 = DAT_00956114 ^ 0xf1;
        DAT_00956110 = DAT_00956110 ^ 0xfb2b29f3;
        _DAT_009560f0 = _DAT_009560f0 ^ 0xa11343f1fb2b29f3;
        uRam00000000009560f8 = uRam00000000009560f8 ^ 0xa11343f1fb2b29f3;
        _DAT_00956100 = _DAT_00956100 ^ 0xa11343f1fb2b29f3;
        uRam0000000000956108 = uRam0000000000956108 ^ 0xa11343f1fb2b29f3;
      }
      DAT_00955d18 = &DAT_009560d0;
      FUN_00850a04(&DAT_00955d20);
    }
                    /* catch() { ... } // from try @ 004132f8 with catch @ 004178c4 */
                    /* catch() { ... } // from try @ 00416424 with catch @ 004178c8 */
                    /* catch() { ... } // from try @ 00412ee0 with catch @ 004178cc */
                    /* catch() { ... } // from try @ 00414d20 with catch @ 004178d0 */
    FUN_003f7670(DAT_00955d18,param_1);
  }
  else {
                    /* catch() { ... } // from try @ 00414aec with catch @ 00417880
                       catch() { ... } // from try @ 00414c3c with catch @ 00417880 */
    if (((DAT_00955d38 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00955d38), iVar6 != 0)) {
      FUN_00422f50();
      if (DAT_00956372 != '\0') {
        DAT_00956372 = '\0';
                    /* catch() { ... } // from try @ 004146e4 with catch @ 004179dc */
                    /* catch() { ... } // from try @ 004122d0 with catch @ 004179e0
                       catch() { ... } // from try @ 00412a44 with catch @ 004179e0
                       catch() { ... } // from try @ 00412d58 with catch @ 004179e0
                       catch() { ... } // from try @ 00412dd4 with catch @ 004179e0
                       catch() { ... } // from try @ 00415d10 with catch @ 004179e0
                       catch() { ... } // from try @ 00415d48 with catch @ 004179e0
                       catch() { ... } // from try @ 00415d8c with catch @ 004179e0
                       catch() { ... } // from try @ 004162bc with catch @ 004179e0 */
        _DAT_00956320 = _DAT_00956320 ^ 0xd11d632705f38f73;
        uRam0000000000956328 = uRam0000000000956328 ^ 0xd11d632705f38f73;
                    /* catch() { ... } // from try @ 004163b8 with catch @ 004179ec */
        _DAT_00956330 = _DAT_00956330 ^ 0xd11d632705f38f73;
        uRam0000000000956338 = uRam0000000000956338 ^ 0xd11d632705f38f73;
        DAT_00956370 = DAT_00956370 ^ 0x73;
        DAT_00956371 = DAT_00956371 ^ 0x8f;
                    /* catch() { ... } // from try @ 004147c0 with catch @ 004179fc */
        _DAT_00956340 = _DAT_00956340 ^ 0xd11d632705f38f73;
        uRam0000000000956348 = uRam0000000000956348 ^ 0xd11d632705f38f73;
        _DAT_00956350 = _DAT_00956350 ^ 0xd11d632705f38f73;
        uRam0000000000956358 = uRam0000000000956358 ^ 0xd11d632705f38f73;
                    /* catch() { ... } // from try @ 00413ef8 with catch @ 00417a0c
                       catch() { ... } // from try @ 00414068 with catch @ 00417a0c */
        _DAT_00956360 = _DAT_00956360 ^ 0xd11d632705f38f73;
        uRam0000000000956368 = uRam0000000000956368 ^ 0xd11d632705f38f73;
                    /* catch() { ... } // from try @ 00413e00 with catch @ 00417a1c */
      }
      DAT_00955d30 = &DAT_00956320;
      FUN_00850a04(&DAT_00955d38);
    }
                    /* catch() { ... } // from try @ 004145b8 with catch @ 00417890
                       catch() { ... } // from try @ 004158c0 with catch @ 00417890
                       catch() { ... } // from try @ 00416d28 with catch @ 00417890 */
                    /* catch() { ... } // from try @ 00416488 with catch @ 00417894
                       catch() { ... } // from try @ 00416e70 with catch @ 00417894 */
                    /* catch() { ... } // from try @ 00416444 with catch @ 00417898 */
    pvVar2 = (void *)((ulong)&local_1a0 | 1);
    if ((local_1a0 & 1) != 0) {
      pvVar2 = local_190;
    }
                    /* catch() { ... } // from try @ 004126e0 with catch @ 004178a8
                       catch() { ... } // from try @ 004166fc with catch @ 004178a8 */
    FUN_003f7670(DAT_00955d30,pvVar2,param_1);
  }
  if ((local_1a0 & 1) != 0) {
                    /* catch() { ... } // from try @ 004147f8 with catch @ 004178e0 */
    free(local_190);
  }
                    /* catch() { ... } // from try @ 00414fe8 with catch @ 004178f0
                       catch() { ... } // from try @ 004153a0 with catch @ 004178f0 */
                    /* catch() { ... } // from try @ 00412af4 with catch @ 004178f4 */
  if (*(long *)(lVar4 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 00413fac with catch @ 004178f8 */
                    /* catch() { ... } // from try @ 00416404 with catch @ 004178fc */
                    /* catch() { ... } // from try @ 00414128 with catch @ 00417904 */
  return;
LAB_0041791c:
                    /* catch() { ... } // from try @ 004163dc with catch @ 00417924 */
  if ((plVar16[3] & 1U) == 0) {
    uStack_198 = plVar16[4];
    local_1a0 = plVar16[3];
                    /* catch() { ... } // from try @ 00413064 with catch @ 0041792c
                       catch() { ... } // from try @ 0041314c with catch @ 0041792c
                       catch() { ... } // from try @ 00413178 with catch @ 0041792c */
    local_190 = (void *)plVar16[5];
  }
  else {
                    /* catch() { ... } // from try @ 00412e84 with catch @ 00417944 */
    FUN_002f188c(&local_1a0,plVar16[5],plVar16[4]);
                    /* catch() { ... } // from try @ 00415a48 with catch @ 00417948 */
  }
  goto LAB_00417860;
}


/* ELF VA 0x00317c68 | FUN_00417c68 */

undefined8 * FUN_00417c68(void)

{
  int iVar1;
  
  if (((DAT_00955d50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955d50), iVar1 != 0)) {
    FUN_004232fc();
    if (DAT_00956026 != '\0') {
                    /* try { // try from 00417cd4 to 00517cdb has its CatchHandler @ 00417e00 */
                    /* try { // try from 00417cdc to 00517d1b has its CatchHandler @ 00417ae4 */
      DAT_00956026 = '\0';
      DAT_00956020 = DAT_00956020 ^ 0xd;
      DAT_00955fe8 = DAT_00955fe8 ^ 0x45417fff517b6b0d;
      DAT_00955ff0 = DAT_00955ff0 ^ 0x45417fff517b6b0d;
      DAT_00956021 = DAT_00956021 ^ 0x6b;
      DAT_00955ff8 = DAT_00955ff8 ^ 0x45417fff517b6b0d;
      DAT_00956000 = DAT_00956000 ^ 0x45417fff517b6b0d;
      DAT_00956022 = DAT_00956022 ^ 0x7b;
                    /* try { // try from 00417d1c to 00517d1f has its CatchHandler @ 00417dec */
                    /* try { // try from 00417d20 to 00517de3 has its CatchHandler @ 00417ae4 */
      DAT_00956023 = DAT_00956023 ^ 0x51;
      DAT_00956008 = DAT_00956008 ^ 0x45417fff517b6b0d;
      DAT_00956010 = DAT_00956010 ^ 0x45417fff517b6b0d;
      DAT_00956018 = DAT_00956018 ^ 0x45417fff517b6b0d;
      DAT_00956024 = ~DAT_00956024;
      DAT_00956025 = DAT_00956025 ^ 0x7f;
    }
    DAT_00955d48 = &DAT_00955fe8;
    FUN_00850a04(&DAT_00955d50);
    return DAT_00955d48;
  }
  return DAT_00955d48;
}


/* ELF VA 0x00317dac | FUN_00417dac */

void FUN_00417dac(void)

{
  int iVar1;
  
                    /* try { // try from 00417de4 to 00517deb has its CatchHandler @ 00417e00 */
                    /* catch() { ... } // from try @ 00417d1c with catch @ 00417dec
                       try { // try from 00417dec to 00517e2f has its CatchHandler @ 00417ae4 */
  if (((DAT_00955930 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955930), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00417cd4 with catch @ 00417e00
                       catch() { ... } // from try @ 00417de4 with catch @ 00417e00 */
    DAT_00955d68 = 1;
    DAT_00955d60 = 0x2b7b7e3649449ce6;
    __cxa_atexit(FUN_00417e58,&DAT_00955d60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955930);
    return;
  }
  return;
}


/* ELF VA 0x00317e30 | FUN_00417e30 */

void FUN_00417e30(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x2b091f553d21efc9;
  }
                    /* try { // try from 00417e54 to 00517ed7 has its CatchHandler @ 00417e54
                       catch() { ... } // from try @ 00417e54 with catch @ 00417e54
                       catch() { ... } // from try @ 00417f14 with catch @ 00417e54
                       catch() { ... } // from try @ 00418094 with catch @ 00417e54 */
  return;
}


/* ELF VA 0x00317e58 | FUN_00417e58 */

void FUN_00417e58(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00317e64 | FUN_00417e64 */

void FUN_00417e64(void)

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
  undefined8 uStack_48;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xe717897a896c995;
  local_60 = 0xe717d97af96c295;
  uStack_48 = 0xe7170979f97c595;
  uStack_50 = 0x93111dfaff67c195;
  uStack_38 = 0xf5ffc7a0f0;
  local_40 = 0x63201c679397cf95;
  uStack_33 = 0x62141d;
  uStack_30 = 0x4701f2a1c5;
  uStack_78 = 0x63817d97ad96dc95;
  local_80 = 0xce91fd771f01373e;
  uStack_68 = 0xd71edf7fff3a1f8;
  uStack_70 = 0x63111dfbfff9a1ff;
                    /* try { // try from 00417ee8 to 00517eef has its CatchHandler @ 004180c4 */
  if (((DAT_00955948 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955948), iVar2 != 0)) {
                    /* try { // try from 00417efc to 00517f0b has its CatchHandler @ 004180c0 */
    FUN_00417f54(&DAT_00956380,&local_80);
                    /* try { // try from 00417f0c to 00517f13 has its CatchHandler @ 004180bc */
                    /* try { // try from 00417f14 to 00517f23 has its CatchHandler @ 00417e54 */
    __cxa_atexit(FUN_0041820c,&DAT_00956380,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955948);
                    /* try { // try from 00417f24 to 00517f37 has its CatchHandler @ 004180ac */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00417ed8 to 00517ee7 has its CatchHandler @ 004180c8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00317f54 | FUN_00417f54 */

void FUN_00417f54(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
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
                    /* try { // try from 00418038 to 00518093 has its CatchHandler @ 0041809c */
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
                    /* try { // try from 00418094 to 005180ef has its CatchHandler @ 00417e54 */
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 00418038 with catch @ 0041809c */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 00417f24 with catch @ 004180ac */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 00417f0c with catch @ 004180bc */
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 00417efc with catch @ 004180c0 */
                    /* catch() { ... } // from try @ 00417ee8 with catch @ 004180c4 */
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 00417ed8 with catch @ 004180c8 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 004180f0 to 0051818b has its CatchHandler @ 004180f0
                       catch() { ... } // from try @ 004180f0 with catch @ 004180f0
                       catch() { ... } // from try @ 0041827c with catch @ 004180f0 */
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
                    /* try { // try from 0041818c to 005181a3 has its CatchHandler @ 004184a0 */
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
                    /* try { // try from 004181a8 to 005181b7 has its CatchHandler @ 00418470 */
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
                    /* try { // try from 004181c0 to 005181cf has its CatchHandler @ 0041846c */
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
                    /* try { // try from 004181d8 to 005181e7 has its CatchHandler @ 00418468 */
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
                    /* try { // try from 004181f0 to 005181ff has its CatchHandler @ 00418464 */
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
                    /* try { // try from 00418208 to 00518217 has its CatchHandler @ 00418460 */
  return;
}


/* ELF VA 0x0031820c | FUN_0041820c */

void FUN_0041820c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x4d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
                    /* try { // try from 00418220 to 0051822f has its CatchHandler @ 0041845c */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00318228 | FUN_00418228 */

void FUN_00418228(void)

{
  int iVar1;
  
                    /* try { // try from 00418238 to 00518247 has its CatchHandler @ 00418458 */
                    /* try { // try from 00418260 to 0051827b has its CatchHandler @ 00418378 */
  if (((DAT_00955960 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955960), iVar1 != 0)) {
                    /* try { // try from 0041827c to 005184cf has its CatchHandler @ 004180f0 */
    DAT_00955ed0 = 0x1f93dc58e12cec16;
    DAT_00955ed8 = 0xe67cae1c;
    DAT_00955edc = 0x13b;
    __cxa_atexit(FUN_0041830c,&DAT_00955ed0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955960);
    return;
  }
                    /* try { // try from 00418250 to 0051825f has its CatchHandler @ 00418454 */
  return;
}


/* ELF VA 0x003182b8 | FUN_004182b8 */

void FUN_004182b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x3b;
    *param_1 = *param_1 ^ 0x3fe1bd3b95499f39;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x95499f39;
  }
  return;
}


/* ELF VA 0x0031830c | FUN_0041830c */

void FUN_0041830c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031831c | FUN_0041831c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041831c(void)

{
  int iVar1;
  
  if (((DAT_00955978 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955978), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00418260 with catch @ 00418378 */
    DAT_00956446 = 1;
    uRam0000000000956418 = 0xa6562be84a180d9f;
    _DAT_00956410 = 0xe768e15dbbe69f33;
    uRam0000000000956428 = 0x44e4e25db9e69833;
    _DAT_00956420 = 0x75e57fa019070d91;
    uRam0000000000956438 = 0x8f33e9b2fc62;
    _DAT_00956430 = 0x168d8fadb5e6af32;
    uRam00000000009563e8 = 0x79e5e05db8e6b533;
    _DAT_009563e0 = 0xba7319cb7f716b98;
    uRam00000000009563f8 = 0xe70fea5dbbe69433;
    _DAT_009563f0 = 0x44e4e85db5e69633;
    uRam0000000000956408 = 0x77e57f39e98ffdb8;
    _DAT_00956400 = 0xe7473eee4d525ecc;
    DAT_0095643e._0_2_ = 0x1781;
    DAT_0095643e._2_6_ = 0x5f38e989fd5e;
    __cxa_atexit(FUN_004183d0,&DAT_009563e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955978);
    return;
  }
  return;
}


/* ELF VA 0x003183d0 | FUN_004183d0 */

void FUN_004183d0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x5e) = 0;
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


/* ELF VA 0x003183ec | FUN_004183ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004183ec(void)

{
  int iVar1;
  
  if (((DAT_00955990 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955990), iVar1 != 0)) {
    DAT_00955916 = 1;
                    /* catch() { ... } // from try @ 00418250 with catch @ 00418454 */
    _DAT_00955914 = 0x9f39;
                    /* catch() { ... } // from try @ 00418238 with catch @ 00418458 */
    __cxa_atexit(FUN_00418470,&DAT_00955914,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00418220 with catch @ 0041845c */
                    /* catch() { ... } // from try @ 00418208 with catch @ 00418460 */
                    /* catch() { ... } // from try @ 004181f0 with catch @ 00418464 */
                    /* catch() { ... } // from try @ 004181d8 with catch @ 00418468 */
                    /* catch() { ... } // from try @ 004181c0 with catch @ 0041846c */
    FUN_00850a04(&DAT_00955990);
    return;
  }
  return;
}


/* ELF VA 0x00318470 | FUN_00418470 */

void FUN_00418470(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031847c | FUN_0041847c */

void FUN_0041847c(void)

{
  int iVar1;
  
  if (((DAT_009559a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009559a8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004185b0 with catch @ 004184d0 */
    DAT_0095591c = 1;
    DAT_00955918 = 0x71dff966;
    __cxa_atexit(FUN_00418534,&DAT_00955918,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009559a8);
    return;
  }
                    /* catch() { ... } // from try @ 0041818c with catch @ 004184a0 */
  return;
}


/* ELF VA 0x00318504 | FUN_00418504 */

void FUN_00418504(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x71b99f09;
  }
  return;
}


/* ELF VA 0x00318534 | FUN_00418534 */

void FUN_00418534(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00318540 | FUN_00418540 */

long * FUN_00418540(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  
  if (DAT_00955f28 != 0) {
    param_1 = param_1 & 0xffff;
    uVar6 = CONCAT17(POPCOUNT((char)(DAT_00955f28 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(DAT_00955f28 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(DAT_00955f28 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(DAT_00955f28 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(DAT_00955f28 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(DAT_00955f28 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(
                                                  DAT_00955f28 >> 8)),POPCOUNT((char)DAT_00955f28)))
                                                  )))));
    uVar5 = NEON_uaddlv(uVar6,1);
    uVar3 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar5) & 0xffffffff;
    if (uVar3 < 2) {
      uVar2 = (int)DAT_00955f28 - 1 & param_1;
    }
    else {
      uVar2 = param_1;
      if (DAT_00955f28 <= param_1) {
        uVar2 = 0;
        if (DAT_00955f28 != 0) {
          uVar2 = param_1 / DAT_00955f28;
        }
        uVar2 = param_1 - uVar2 * DAT_00955f28;
      }
    }
    plVar4 = *(long **)(DAT_00955f20 + uVar2 * 8);
    if (plVar4 != (long *)0x0) {
      plVar4 = (long *)*plVar4;
      if (plVar4 == (long *)0x0) {
        return (long *)0x0;
      }
                    /* try { // try from 004185a8 to 005185af has its CatchHandler @ 00418b78 */
      if (uVar3 < 2) {
                    /* try { // try from 004185b0 to 00518c53 has its CatchHandler @ 004184d0 */
        do {
          if (plVar4[1] == param_1) {
            if ((uint)*(ushort *)(plVar4 + 2) == (uint)param_1) {
              return plVar4;
            }
          }
          else if ((plVar4[1] & DAT_00955f28 - 1) != uVar2) {
            return (long *)0x0;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
        return (long *)0x0;
      }
      do {
        uVar3 = plVar4[1];
        if (uVar3 == param_1) {
          if ((uint)*(ushort *)(plVar4 + 2) == (uint)param_1) {
            return plVar4;
          }
        }
        else {
          if (DAT_00955f28 <= uVar3) {
            uVar1 = 0;
            if (DAT_00955f28 != 0) {
              uVar1 = uVar3 / DAT_00955f28;
            }
            uVar3 = uVar3 - uVar1 * DAT_00955f28;
          }
          if (uVar3 != uVar2) {
            return (long *)0x0;
          }
        }
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


/* ELF VA 0x00318624 | FUN_00418624 */

undefined8 FUN_00418624(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = DAT_0095fff0;
  if (((DAT_009559d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009559d0), iVar1 != 0)) {
    FUN_00418834();
    DAT_009559c8 = FUN_004188c0(&DAT_00955e10);
    FUN_00850a04(&DAT_009559d0);
  }
  lVar2 = FUN_007a715c(DAT_009559c8);
  lVar5 = *(long *)(lVar2 + lVar5);
  if (lVar5 != 0) {
    if (((DAT_00955a00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955a00), iVar1 != 0)) {
      FUN_004189f8();
      DAT_009559f8 = FUN_00418a84(&DAT_00955e30);
      FUN_00850a04(&DAT_00955a00);
    }
    lVar2 = DAT_0095fff0;
    lVar3 = FUN_007a715c(DAT_009559f8);
                    /* WARNING: Could not recover jumptable at 0x004186ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(lVar3 + lVar2))(lVar5,param_1);
    return uVar4;
  }
  return 0;
}


/* ELF VA 0x00318768 | FUN_00418768 */

void FUN_00418768(void)

{
  int iVar1;
  
  if (((DAT_009559c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009559c0), iVar1 != 0)) {
    DAT_00955d78 = 0x197;
    DAT_00955d70 = 0x938da1f48bab6da7;
    __cxa_atexit(FUN_00418824,&DAT_00955d70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009559c0);
    return;
  }
  return;
}


/* ELF VA 0x003187ec | FUN_004187ec */

void FUN_004187ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x97;
    *param_1 = *param_1 ^ 0xabcb91c1b3e91597;
  }
  return;
}


/* ELF VA 0x00318824 | FUN_00418824 */

void FUN_00418824(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00318834 | FUN_00418834 */

void FUN_00418834(void)

{
  int iVar1;
  
  if (((DAT_009559d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009559d8), iVar1 != 0)) {
    DAT_00955e1a = 1;
    DAT_00955e10 = 0x46a9181c7382775b;
    DAT_00955e18 = 0xf53;
    __cxa_atexit(FUN_00418904,&DAT_00955e10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009559d8);
    return;
  }
  return;
}


/* ELF VA 0x003188c0 | FUN_004188c0 */

void FUN_004188c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf;
    *param_1 = *param_1 ^ 0x75eb2f5947b10f6b;
  }
  return;
}


/* ELF VA 0x00318904 | FUN_00418904 */

void FUN_00418904(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00318914 | FUN_00418914 */

void FUN_00418914(void)

{
  int iVar1;
  
  if (((DAT_009559f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009559f0), iVar1 != 0)) {
    DAT_00955e2a = 1;
    DAT_00955e20 = 0x69c03884292417e1;
    DAT_00955e28 = 0x6fe1;
    __cxa_atexit(FUN_004189e8,&DAT_00955e20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009559f0);
    return;
  }
  return;
}


/* ELF VA 0x003189a0 | FUN_004189a0 */

void FUN_004189a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6f;
    *param_1 = *param_1 ^ 0x51f57db51f156fd1;
  }
  return;
}


/* ELF VA 0x003189e8 | FUN_004189e8 */

void FUN_004189e8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003189f8 | FUN_004189f8 */

void FUN_004189f8(void)

{
  int iVar1;
  
  if (((DAT_00955a08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955a08), iVar1 != 0)) {
    DAT_00955e3a = 1;
    DAT_00955e30 = 0xc8e119928d7ea3a5;
    DAT_00955e38 = 0xdbad;
    __cxa_atexit(FUN_00418acc,&DAT_00955e30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955a08);
    return;
  }
  return;
}


/* ELF VA 0x00318a84 | FUN_00418a84 */

void FUN_00418a84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x95;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdb;
    *param_1 = *param_1 ^ 0xf9d95da3bb4fdb95;
  }
  return;
}


/* ELF VA 0x00318acc | FUN_00418acc */

void FUN_00418acc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00318adc | FUN_00418adc */

void FUN_00418adc(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar2 = DAT_00955f28;
  lVar4 = *param_1;
  uVar5 = param_1[1];
  uVar10 = CONCAT17(POPCOUNT((char)(DAT_00955f28 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(DAT_00955f28 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(DAT_00955f28 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(DAT_00955f28 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(DAT_00955f28 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(DAT_00955f28 >>
                                                                                0x10)),
                                                                 CONCAT11(POPCOUNT((char)(
                                                  DAT_00955f28 >> 8)),POPCOUNT((char)DAT_00955f28)))
                                                  )))));
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar6 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar6 < 2) {
    uVar5 = DAT_00955f28 - 1 & uVar5;
  }
  else if (DAT_00955f28 <= uVar5) {
    uVar8 = 0;
    if (DAT_00955f28 != 0) {
      uVar8 = uVar5 / DAT_00955f28;
    }
    uVar5 = uVar5 - uVar8 * DAT_00955f28;
  }
  plVar3 = *(long **)(DAT_00955f20 + uVar5 * 8);
  do {
    plVar7 = plVar3;
    plVar3 = (long *)*plVar7;
  } while ((long *)*plVar7 != param_1);
  if (plVar7 == &DAT_00955f30) {
LAB_00418b7c:
    if (lVar4 == 0) {
LAB_00418bb0:
      *(undefined8 *)(DAT_00955f20 + uVar5 * 8) = 0;
      lVar4 = *param_1;
      goto LAB_00418bb8;
    }
    uVar8 = *(ulong *)(lVar4 + 8);
    if (uVar6 < 2) {
      uVar8 = uVar8 & DAT_00955f28 - 1;
    }
    else if (DAT_00955f28 <= uVar8) {
      uVar1 = 0;
      if (DAT_00955f28 != 0) {
        uVar1 = uVar8 / DAT_00955f28;
      }
      uVar8 = uVar8 - uVar1 * DAT_00955f28;
    }
    if (uVar8 != uVar5) goto LAB_00418bb0;
  }
  else {
    uVar8 = plVar7[1];
    if (uVar6 < 2) {
      uVar8 = uVar8 & DAT_00955f28 - 1;
    }
    else if (DAT_00955f28 <= uVar8) {
      uVar1 = 0;
      if (DAT_00955f28 != 0) {
        uVar1 = uVar8 / DAT_00955f28;
      }
      uVar8 = uVar8 - uVar1 * DAT_00955f28;
    }
                    /* catch() { ... } // from try @ 004185a8 with catch @ 00418b78 */
    if (uVar8 != uVar5) goto LAB_00418b7c;
LAB_00418bb8:
    if (lVar4 == 0) goto LAB_00418bf8;
  }
  uVar8 = *(ulong *)(lVar4 + 8);
  if (uVar6 < 2) {
    uVar8 = uVar8 & uVar2 - 1;
  }
  else if (uVar2 <= uVar8) {
    uVar6 = 0;
    if (uVar2 != 0) {
      uVar6 = uVar8 / uVar2;
    }
    uVar8 = uVar8 - uVar6 * uVar2;
  }
  if (uVar8 != uVar5) {
    *(long **)(DAT_00955f20 + uVar8 * 8) = plVar7;
    lVar4 = *param_1;
  }
LAB_00418bf8:
  *plVar7 = lVar4;
  *param_1 = 0;
  DAT_00955f38 = DAT_00955f38 + -1;
  free(param_1);
  return;
}


/* ELF VA 0x00318c14 | FUN_00418c14 */

void FUN_00418c14(void)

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
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x2b2ad33db3b2caeb;
  local_70 = 0xd4bd2bab77252140;
  uStack_58 = 0x7845bd52e1e2b686;
  uStack_60 = 0x794bbd6de0e1b61b;
  uStack_48 = 0x8940bd66e0d2b71b;
  local_50 = 0x1c2bd03d11e1b6bb;
  uStack_38 = 0xa9d5d03da0b2daeb;
  uStack_40 = 0x1c2bd13d81b3d0eb;
                    /* catch() { ... } // from try @ 00418e30 with catch @ 00418c54 */
  if (((DAT_00955a20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955a20), iVar2 != 0)) {
    FUN_00418cf4(&DAT_00956030,&local_70);
    __cxa_atexit(FUN_00418f04,&DAT_00956030,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955a20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00318cf4 | FUN_00418cf4 */

void FUN_00418cf4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x40] = 1;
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
                    /* try { // try from 00418d60 to 00518d6b has its CatchHandler @ 00418f0c */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 00418d8c to 00518d93 has its CatchHandler @ 00418f10 */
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
                    /* try { // try from 00418e24 to 00518e2f has its CatchHandler @ 00418edc */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 00418e30 to 00518f37 has its CatchHandler @ 00418c54 */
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
                    /* catch() { ... } // from try @ 00418e24 with catch @ 00418edc */
  param_1[0x3b] = param_2[0x3b];
                    /* catch() { ... } // from try @ 00418cf4 with catch @ 00418ee0 */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* catch() { ... } // from try @ 00418cd0 with catch @ 00418efc */
  param_1[0x3f] = param_2[0x3f];
  return;
}


/* ELF VA 0x00318f04 | FUN_00418f04 */

void FUN_00418f04(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00418d60 with catch @ 00418f0c */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 00418d8c with catch @ 00418f10 */
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return;
}


/* ELF VA 0x00318f18 | FUN_00418f18 */

void FUN_00418f18(void)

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
  undefined6 uStack_38;
  undefined2 local_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x8de72384f0873b86;
  local_50 = 0xe183d3b5f1b23aba;
  uStack_38 = 0x333b5a1767ea;
  uStack_40 = 0x8ae7b6db95e755eb;
  local_32 = 0x7771;
  uStack_30 = 0x36f044adb0b;
  uStack_68 = 0x83e7b4db9fe779eb;
  local_70 = 0x4c71454d6771ad40;
  uStack_58 = 0xe08fd32b91e756eb;
  uStack_60 = 0x84e78ada91e76bea;
  if (((DAT_00955a38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955a38), iVar2 != 0)) {
    FUN_00419000(&DAT_00956120,&local_70);
                    /* catch() { ... } // from try @ 004190d8 with catch @ 00418fbc
                       catch() { ... } // from try @ 004191f0 with catch @ 00418fbc
                       catch() { ... } // from try @ 00419410 with catch @ 00418fbc
                       catch() { ... } // from try @ 0041973c with catch @ 00418fbc
                       catch() { ... } // from try @ 00419930 with catch @ 00418fbc */
    __cxa_atexit(FUN_00419240,&DAT_00956120,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955a38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00319000 | FUN_00419000 */

void FUN_00419000(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x46] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00419014 to 0051901b has its CatchHandler @ 004199fc */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0041903c to 00519047 has its CatchHandler @ 004199f8 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00419080 to 00519087 has its CatchHandler @ 00419a50 */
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
                    /* try { // try from 004190d0 to 005190d7 has its CatchHandler @ 00419a24 */
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 004190d8 to 00519113 has its CatchHandler @ 00418fbc */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00419114 to 0051911b has its CatchHandler @ 00419a28 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 00419160 to 0051916b has its CatchHandler @ 00419a08 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 00419190 to 00519197 has its CatchHandler @ 00419a50 */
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
                    /* try { // try from 004191e8 to 005191ef has its CatchHandler @ 00419a04 */
  param_1[0x3b] = param_2[0x3b];
                    /* try { // try from 004191f0 to 0051922b has its CatchHandler @ 00418fbc */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
                    /* try { // try from 0041922c to 00519233 has its CatchHandler @ 00419a30 */
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  return;
}


/* ELF VA 0x00319240 | FUN_00419240 */

void FUN_00419240(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x3e) = 0;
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


/* ELF VA 0x00319258 | FUN_00419258 */

void FUN_00419258(void)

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
                    /* try { // try from 00419278 to 00519283 has its CatchHandler @ 00419a0c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xbc58015f1c7c138b;
  local_60 = 0xec0b68044a1ce327;
  uStack_48 = 0x58065f2b7d8ed7;
  uStack_50 = 0x15a9055f257d88d7;
  uStack_39 = 0x8997a6ab9d0727bd;
  local_41 = 0xbd;
  uStack_40 = 0x580c5f277d8bd7;
  uStack_78 = 0xec3b693f4b8d774e;
  local_80 = 0x40b989bfabeb757c;
  uStack_68 = 0x80590c5f2d7d88d7;
  uStack_70 = 0x83590d5fbb13e385;
  if (((DAT_00955a50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955a50), iVar2 != 0)) {
    FUN_00419340(&DAT_00956208,&local_80);
                    /* try { // try from 004192f0 to 005192f3 has its CatchHandler @ 0041996c */
    __cxa_atexit(FUN_004195c8,&DAT_00956208,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955a50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004192b8 to 005192bb has its CatchHandler @ 00419980 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00319340 | FUN_00419340 */

void FUN_00419340(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00419408 to 0051940f has its CatchHandler @ 004199c8 */
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 00419410 to 0051943f has its CatchHandler @ 00418fbc */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 00419440 to 0051944b has its CatchHandler @ 004199ac */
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
                    /* try { // try from 004194a8 to 005194b3 has its CatchHandler @ 004199e8 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 004194cc to 005194d3 has its CatchHandler @ 004199d4 */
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
                    /* try { // try from 00419540 to 0051954b has its CatchHandler @ 00419a4c */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
                    /* try { // try from 0041956c to 00519573 has its CatchHandler @ 00419a60 */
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


/* ELF VA 0x003195c8 | FUN_004195c8 */

void FUN_004195c8(undefined8 *param_1)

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


/* ELF VA 0x003195e0 | FUN_004195e0 */

void FUN_004195e0(void)

{
  int iVar1;
  
  if (((DAT_00955a68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955a68), iVar1 != 0)) {
    DAT_00955d88 = 0x1ed;
    DAT_00955d80 = 0x150b2344e5e58bdd;
    __cxa_atexit(FUN_0033c220,&DAT_00955d80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955a68);
    return;
  }
                    /* try { // try from 0041960c to 00519617 has its CatchHandler @ 004199d0 */
  return;
}


/* ELF VA 0x00319664 | FUN_00419664 */

void FUN_00419664(void)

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
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xb17fccdc5ed429fe;
  local_50 = 0xe38efbdd6bd51bff;
  uStack_38 = 0xdf8ffcdd5ed418ff;
  uStack_40 = 0xd18fc3dc5dd4859d;
  local_30 = 0x6171f6dd5dd425fe;
  uStack_68 = 0xb1eb932d54d437ff;
  local_70 = 0x1c68773ee943e354;
  uStack_58 = 0xe48ef3dd62d585a4;
  uStack_60 = 0xb0e293bb0fbe7591;
  if (((DAT_00955a80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955a80), iVar2 != 0)) {
    FUN_0041974c(&DAT_009561b8,&local_70);
    __cxa_atexit(FUN_0041999c,&DAT_009561b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955a80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0031974c | FUN_0041974c */

void FUN_0041974c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x48] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0041976c to 00519777 has its CatchHandler @ 00419994 */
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
                    /* try { // try from 0041982c to 00519833 has its CatchHandler @ 00419a48 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 00419848 to 0051984f has its CatchHandler @ 00419a2c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00419864 to 0051986f has its CatchHandler @ 00419958 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 00419898 to 0051989b has its CatchHandler @ 00419944 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 004198d4 to 005198db has its CatchHandler @ 004199c8 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 004198ec to 005198ef has its CatchHandler @ 00419930 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* try { // try from 00419928 to 0051992f has its CatchHandler @ 004199c4 */
  param_1[0x3a] = param_2[0x3a];
                    /* catch() { ... } // from try @ 004198ec with catch @ 00419930
                       try { // try from 00419930 to 00519aa3 has its CatchHandler @ 00418fbc */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 00419898 with catch @ 00419944 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
                    /* catch() { ... } // from try @ 00419864 with catch @ 00419958 */
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
                    /* catch() { ... } // from try @ 004192f0 with catch @ 0041996c */
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
                    /* catch() { ... } // from try @ 004192b8 with catch @ 00419980 */
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
                    /* catch() { ... } // from try @ 0041976c with catch @ 00419994 */
  param_1[0x47] = param_2[0x47];
  return;
}


/* ELF VA 0x0031999c | FUN_0041999c */

void FUN_0041999c(undefined8 *param_1)

{
  param_1[8] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 00419440 with catch @ 004199ac */
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return;
}


/* ELF VA 0x003199b4 | FUN_004199b4 */

void FUN_004199b4(void)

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
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00419734 with catch @ 004199c4
                       catch() { ... } // from try @ 00419928 with catch @ 004199c4 */
                    /* catch() { ... } // from try @ 00419408 with catch @ 004199c8
                       catch() { ... } // from try @ 004198d4 with catch @ 004199c8 */
                    /* catch() { ... } // from try @ 0041960c with catch @ 004199d0 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004194cc with catch @ 004199d4 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004194a8 with catch @ 004199e8 */
  uStack_58 = 0xb86419937ecc9c9;
  local_60 = 0x6eef2cf9c7d3c869;
  uStack_48 = 0xb8441aa36eec9c9;
  uStack_50 = 0x69efb19437e4c95d;
  uStack_38 = 0x6bef11f85281ab39;
  local_40 = 0x5bee24f96680395c;
  local_30 = 0x19c7;
  uStack_78 = 0x59ee2ff96580b439;
  local_80 = 0xa608a51ad1175f92;
                    /* catch() { ... } // from try @ 0041903c with catch @ 004199f8 */
                    /* catch() { ... } // from try @ 00419014 with catch @ 004199fc */
  uStack_68 = 0xa81419637d0c854;
  uStack_70 = 0xb8f41a936d3c8c9;
                    /* catch() { ... } // from try @ 004191e8 with catch @ 00419a04 */
                    /* catch() { ... } // from try @ 00419160 with catch @ 00419a08 */
                    /* catch() { ... } // from try @ 0041922c with catch @ 00419a30 */
  if (((DAT_00955a98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955a98), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0041982c with catch @ 00419a48 */
                    /* catch() { ... } // from try @ 00419540 with catch @ 00419a4c */
                    /* catch() { ... } // from try @ 00419080 with catch @ 00419a50
                       catch() { ... } // from try @ 00419190 with catch @ 00419a50 */
    FUN_00419aa4(&DAT_00956260,&local_80);
                    /* catch() { ... } // from try @ 0041956c with catch @ 00419a60 */
    __cxa_atexit(FUN_00419d44,&DAT_00956260,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955a98);
  }
                    /* catch() { ... } // from try @ 00419278 with catch @ 00419a0c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004190d0 with catch @ 00419a24 */
                    /* catch() { ... } // from try @ 00419114 with catch @ 00419a28 */
                    /* catch() { ... } // from try @ 00419848 with catch @ 00419a2c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00319aa4 | FUN_00419aa4 */

void FUN_00419aa4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x52] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 00419ad8 to 00519afb has its CatchHandler @ 00419ce8 */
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
                    /* try { // try from 00419b98 to 00519c4f has its CatchHandler @ 00419ce4 */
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
                    /* try { // try from 00419c50 to 00519c8f has its CatchHandler @ 00419aa4 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
                    /* try { // try from 00419c90 to 00519c93 has its CatchHandler @ 00419cd0 */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* try { // try from 00419cc8 to 00519ccf has its CatchHandler @ 00419ce4 */
  param_1[0x43] = param_2[0x43];
                    /* catch() { ... } // from try @ 00419c90 with catch @ 00419cd0
                       try { // try from 00419cd0 to 00519d0f has its CatchHandler @ 00419aa4 */
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
                    /* catch() { ... } // from try @ 00419b98 with catch @ 00419ce4
                       catch() { ... } // from try @ 00419cc8 with catch @ 00419ce4 */
  param_1[0x46] = param_2[0x46];
                    /* catch() { ... } // from try @ 00419ad8 with catch @ 00419ce8 */
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
                    /* catch() { ... } // from try @ 00419d80 with catch @ 00419d10
                       catch() { ... } // from try @ 00419ef4 with catch @ 00419d10
                       catch() { ... } // from try @ 00419fac with catch @ 00419d10 */
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  return;
}


/* ELF VA 0x00319d44 | FUN_00419d44 */

void FUN_00419d44(undefined8 *param_1)

{
                    /* try { // try from 00419d48 to 00519d4f has its CatchHandler @ 00419fe8 */
  *(undefined2 *)(param_1 + 10) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 00419d5c to 00519d7f has its CatchHandler @ 00419fd8 */
  return;
}


/* ELF VA 0x00319d60 | FUN_00419d60 */

void FUN_00419d60(void)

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
  undefined5 uStack_38;
  undefined3 local_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00419d80 to 00519dcf has its CatchHandler @ 00419d10 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x43feab3d35f8685d;
  local_50 = 0xe59ac36f64910732;
  uStack_38 = 0x5765aa063c;
  uStack_40 = 0x150f3ccd0af9625d;
  local_33 = 0x15aec2;
  uStack_30 = 0xed9ba90635;
  uStack_68 = 0x42fea33d08f9765d;
  local_70 = 0xb81827de836f91f6;
  uStack_58 = 0x159ac36b64ab0633;
  uStack_60 = 0x150fa33d0ef9675d;
  if (((DAT_00955ab0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955ab0), iVar2 != 0)) {
    FUN_00419e48(&DAT_00956080,&local_70);
    __cxa_atexit(FUN_0041a080,&DAT_00956080,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955ab0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00419dd0 to 00519dd7 has its CatchHandler @ 00419fc4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00319e48 | FUN_00419e48 */

void FUN_00419e48(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x45] = 1;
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
                    /* try { // try from 00419ed8 to 00519ef3 has its CatchHandler @ 00419fc0 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 00419ef4 to 00519f47 has its CatchHandler @ 00419d10 */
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
                    /* try { // try from 00419f48 to 00519f4b has its CatchHandler @ 00419fe8 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 00419f6c to 00519f6f has its CatchHandler @ 00419fac */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 00419fa4 to 00519fab has its CatchHandler @ 00419fc0 */
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 00419f6c with catch @ 00419fac
                       try { // try from 00419fac to 0051a017 has its CatchHandler @ 00419d10 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 00419ed8 with catch @ 00419fc0
                       catch() { ... } // from try @ 00419fa4 with catch @ 00419fc0 */
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 00419dd0 with catch @ 00419fc4 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* catch() { ... } // from try @ 00419d5c with catch @ 00419fd8 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* catch() { ... } // from try @ 00419d48 with catch @ 00419fe8
                       catch() { ... } // from try @ 00419e28 with catch @ 00419fe8
                       catch() { ... } // from try @ 00419f48 with catch @ 00419fe8 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* try { // try from 0041a018 to 0051a227 has its CatchHandler @ 0041a018
                       catch() { ... } // from try @ 0041a018 with catch @ 0041a018
                       catch() { ... } // from try @ 0041a234 with catch @ 0041a018
                       catch() { ... } // from try @ 0041a620 with catch @ 0041a018 */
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
  return;
}


/* ELF VA 0x0031a080 | FUN_0041a080 */

void FUN_0041a080(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x3d) = 0;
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

