/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x004a94b4 | FUN_005a94b4 */

void FUN_005a94b4(undefined4 param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 < 7) {
    uVar3 = *(uint *)(param_2 + (ulong)param_3 * 4);
    uVar1 = uVar3;
    if (3 < uVar3) {
      uVar1 = 4;
    }
                    /* catch() { ... } // from try @ 005a94a0 with catch @ 005a94dc */
    uVar2 = 0;
    if (-1 < (int)uVar3) {
      uVar2 = uVar1;
    }
    *(undefined4 *)(param_2 + (ulong)param_3 * 0x14 + (ulong)uVar2 * 4 + 0x1c) = param_1;
  }
  return;
}


/* ELF VA 0x004a94ec | FUN_005a94ec */

undefined4 FUN_005a94ec(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + (long)param_2 * 4);
                    /* catch() { ... } // from try @ 005a9540 with catch @ 005a94f4 */
  uVar1 = uVar3;
  if (3 < uVar3) {
    uVar1 = 4;
  }
  uVar2 = 0;
  if (-1 < (int)uVar3) {
    uVar2 = uVar1;
  }
  return *(undefined4 *)(param_1 + (long)param_2 * 0x14 + (ulong)uVar2 * 4 + 0x1c);
}


/* ELF VA 0x004a951c | FUN_005a951c */

void FUN_005a951c(void)

{
  int iVar1;
  
  if (((DAT_009754a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009754a0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005a953c with catch @ 005a9578 */
    DAT_00975960 = 0x4678f60fd43e7e54;
    DAT_00975968 = 0xd43f3c14;
                    /* try { // try from 005a9590 to 006a9657 has its CatchHandler @ 005a9590
                       catch() { ... } // from try @ 005a9590 with catch @ 005a9590
                       catch() { ... } // from try @ 005a966c with catch @ 005a9590 */
    DAT_0097596c = 0x161;
    __cxa_atexit(FUN_005a9600,&DAT_00975960,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009754a0);
    return;
  }
                    /* try { // try from 005a953c to 006a953f has its CatchHandler @ 005a9578 */
                    /* try { // try from 005a9540 to 006a958f has its CatchHandler @ 005a94f4 */
  return;
}


/* ELF VA 0x004a95ac | FUN_005a95ac */

void FUN_005a95ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x61;
    *param_1 = *param_1 ^ 0x35558361b1535d77;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb1535d77;
  }
  return;
}


/* ELF VA 0x004a9600 | FUN_005a9600 */

void FUN_005a9600(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a9610 | FUN_005a9610 */

void FUN_005a9610(void)

{
  int iVar1;
  
  if (((DAT_009754b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009754b8), iVar1 != 0)) {
                    /* try { // try from 005a9658 to 006a966b has its CatchHandler @ 005a96d4 */
                    /* try { // try from 005a966c to 006a9703 has its CatchHandler @ 005a9590 */
    DAT_00975970 = 0x8af428cdde22f8b6;
    DAT_00975978 = 0xde23baf6;
    DAT_0097597c = 0x1a3;
    __cxa_atexit(FUN_005a96f4,&DAT_00975970,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009754b8);
    return;
  }
  return;
}


/* ELF VA 0x004a96a0 | FUN_005a96a0 */

void FUN_005a96a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
                    /* catch() { ... } // from try @ 005a9658 with catch @ 005a96d4 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xa3;
    *param_1 = *param_1 ^ 0xf9d95da3bb4fdb95;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbb4fdb95;
  }
  return;
}


/* ELF VA 0x004a96f4 | FUN_005a96f4 */

void FUN_005a96f4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a9704 | FUN_005a9704 */

void FUN_005a9704(void)

{
  int iVar1;
  
  if (((DAT_009754d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009754d0), iVar1 != 0)) {
                    /* try { // try from 005a9750 to 006a975b has its CatchHandler @ 005a9788 */
                    /* try { // try from 005a975c to 006a979f has its CatchHandler @ 005a9704 */
    DAT_00975454 = 0x9e6abfb0;
    DAT_00975458 = 0x1a3;
    __cxa_atexit(FUN_0035a590,&DAT_00975454,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005a9750 with catch @ 005a9788 */
    FUN_00850a04(&DAT_009754d0);
    return;
  }
  return;
}


/* ELF VA 0x004a978c | FUN_005a978c */

void FUN_005a978c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005a97f8 with catch @ 005a97a0 */
  if (((DAT_009754f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009754f0), iVar1 != 0)) {
                    /* try { // try from 005a97ec to 006a97f7 has its CatchHandler @ 005a9824 */
    DAT_009754e8 = 0x1090b0a6a00f2e6;
    __cxa_atexit(FUN_005a9868,&DAT_009754e8,&PTR_LOOP_008764b0);
                    /* try { // try from 005a97f8 to 006a983b has its CatchHandler @ 005a97a0 */
    FUN_00850a04(&DAT_009754f0);
    return;
  }
  return;
}


/* ELF VA 0x004a980c | FUN_005a980c */

void FUN_005a980c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* catch() { ... } // from try @ 005a97ec with catch @ 005a9824 */
    *(undefined1 *)((long)param_1 + 7) = 0;
                    /* try { // try from 005a983c to 006a996b has its CatchHandler @ 005a983c
                       catch() { ... } // from try @ 005a983c with catch @ 005a983c
                       catch() { ... } // from try @ 005a99d4 with catch @ 005a983c
                       catch() { ... } // from try @ 005a9a08 with catch @ 005a983c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x65;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x65;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 9;
    *param_1 = *param_1 ^ 0x969d1c5;
  }
  return;
}


/* ELF VA 0x004a9868 | FUN_005a9868 */

void FUN_005a9868(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004a9878 | FUN_005a9878 */

void FUN_005a9878(void)

{
  int iVar1;
  
  if (((DAT_00975508 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975508), iVar1 != 0)) {
    DAT_00975930 = 0x92a34c3914e69244;
    DAT_00975938 = 0x187d413;
    __cxa_atexit(FUN_004fde84,&DAT_00975930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975508);
    return;
  }
  return;
}


/* ELF VA 0x004a9900 | FUN_005a9900 */

void FUN_005a9900(void)

{
  int iVar1;
  
  if (((DAT_00975520 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975520), iVar1 != 0)) {
    DAT_009758f8 = 1;
    DAT_009758f0 = 0x35acd2e8ac163933;
                    /* try { // try from 005a996c to 006a99d3 has its CatchHandler @ 005a9a54 */
    __cxa_atexit(FUN_00538160,&DAT_009758f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975520);
    return;
  }
  return;
}


/* ELF VA 0x004a9984 | FUN_005a9984 */

void FUN_005a9984(void)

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
  uStack_48 = 0xb510255074a3f7b3;
  local_50 = 0x8511275071a3d4b3;
  uStack_38 = 0xe443760a10f39ad9;
  uStack_40 = 0xe543763f1153c0b2;
  local_30 = 0x4be8;
                    /* try { // try from 005a99f4 to 006a9a07 has its CatchHandler @ 005a9a50 */
  if (((DAT_00975538 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975538), iVar2 != 0)) {
                    /* try { // try from 005a9a08 to 006a9a77 has its CatchHandler @ 005a983c */
    FUN_005a9a64(&DAT_00975b6d,&local_50);
    __cxa_atexit(FUN_005a9b84,&DAT_00975b6d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975538);
  }
                    /* try { // try from 005a99d4 to 006a99f3 has its CatchHandler @ 005a983c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a9a64 | FUN_005a9a64 */

void FUN_005a9a64(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x22] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 005a9ad0 with catch @ 005a9a78 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 005a9ac4 to 006a9acf has its CatchHandler @ 005a9afc */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 005a9ad0 to 006a9b13 has its CatchHandler @ 005a9a78 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 005a9ac4 with catch @ 005a9afc */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 005a9b6c with catch @ 005a9b14 */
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
                    /* try { // try from 005a9b60 to 006a9b6b has its CatchHandler @ 005a9b98 */
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 005a9b6c to 006a9baf has its CatchHandler @ 005a9b14 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  return;
}


/* ELF VA 0x004a9b84 | FUN_005a9b84 */

void FUN_005a9b84(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004a9b98 | FUN_005a9b98 */

void FUN_005a9b98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
                    /* catch() { ... } // from try @ 005a9c08 with catch @ 005a9bb0 */
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 99;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x4b;
    param_1[1] = param_1[1] ^ 0x35c1a781c1734b63;
    *param_1 = *param_1 ^ 0x35c1a781c1734b63;
    param_1[3] = param_1[3] ^ 0x35c1a781c1734b63;
    param_1[2] = param_1[2] ^ 0x35c1a781c1734b63;
  }
  return;
}


/* ELF VA 0x004a9be4 | FUN_005a9be4 */

void FUN_005a9be4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 005a9bfc to 006a9c07 has its CatchHandler @ 005a9c34 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005a9c08 to 006a9c4b has its CatchHandler @ 005a9bb0 */
  uStack_38 = 0xa59b6ecfb40d4c82;
  local_40 = 0x959a68cfbb0d5983;
  local_30 = 0x53;
  if (((DAT_00975550 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975550), iVar2 != 0)) {
    FUN_005a9cfc(&DAT_00975a63,&local_40);
    __cxa_atexit(FUN_005a9d94,&DAT_00975a63,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975550);
  }
                    /* catch() { ... } // from try @ 005a9bfc with catch @ 005a9c34 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005a9ca4 with catch @ 005a9c4c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a9cc4 | FUN_005a9cc4 */

void FUN_005a9cc4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
                    /* catch() { ... } // from try @ 005a9c98 with catch @ 005a9cd0 */
    *(undefined1 *)((long)param_1 + 0x11) = 0;
                    /* try { // try from 005a9ce8 to 006a9d4b has its CatchHandler @ 005a9ce8
                       catch() { ... } // from try @ 005a9ce8 with catch @ 005a9ce8
                       catch() { ... } // from try @ 005a9d50 with catch @ 005a9ce8 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x53;
    param_1[1] = param_1[1] ^ 0x1b4bd31f01ddcb53;
    *param_1 = *param_1 ^ 0x1b4bd31f01ddcb53;
  }
  return;
}


/* ELF VA 0x004a9cfc | FUN_005a9cfc */

void FUN_005a9cfc(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005a9d4c to 006a9d4f has its CatchHandler @ 005a9d74 */
  param_1[8] = param_2[8];
                    /* try { // try from 005a9d50 to 006a9d8b has its CatchHandler @ 005a9ce8 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 005a9d4c with catch @ 005a9d74 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 005a9dd8 with catch @ 005a9d8c */
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x004a9d94 | FUN_005a9d94 */

void FUN_005a9d94(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004a9da4 | FUN_005a9da4 */

void FUN_005a9da4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9b66cf860c4582;
                    /* try { // try from 005a9dd4 to 006a9dd7 has its CatchHandler @ 005a9e10 */
                    /* try { // try from 005a9dd8 to 006a9e27 has its CatchHandler @ 005a9d8c */
  local_40 = 0xa09b69cf8a0c5983;
  uStack_31 = 0xdd7583a6;
  if (((DAT_00975568 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975568), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 005a9e74 with catch @ 005a9e28 */
    FUN_005a9e88(&DAT_00975abe,&local_40);
    __cxa_atexit(FUN_005a9f30,&DAT_00975abe,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975568);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005a9dd4 with catch @ 005a9e10 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004a9e88 | FUN_005a9e88 */

void FUN_005a9e88(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 005a9e70 with catch @ 005a9eac */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 005a9ec4 to 006a9f1f has its CatchHandler @ 005a9ec4
                       catch() { ... } // from try @ 005a9ec4 with catch @ 005a9ec4
                       catch() { ... } // from try @ 005a9f2c with catch @ 005a9ec4 */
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
                    /* try { // try from 005a9f20 to 006a9f2b has its CatchHandler @ 005a9f44 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 005a9f2c to 006a9f5b has its CatchHandler @ 005a9ec4 */
  return;
}


/* ELF VA 0x004a9f30 | FUN_005a9f30 */

void FUN_005a9f30(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x004a9f40 | FUN_005a9f40 */

void FUN_005a9f40(ulong *param_1)

{
                    /* catch() { ... } // from try @ 005a9f20 with catch @ 005a9f44 */
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x53;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xcb;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xdd;
    param_1[1] = param_1[1] ^ 0x1b4bd31f01ddcb53;
    *param_1 = *param_1 ^ 0x1b4bd31f01ddcb53;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x004a9f94 | FUN_005a9f94 */

void FUN_005a9f94(void)

{
  int iVar1;
  
  if (((DAT_00975580 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975580), iVar1 != 0)) {
    DAT_00975908 = 0x1a3;
    DAT_00975900 = 0xb81ae5a071fb3ed0;
    __cxa_atexit(FUN_0041d124,&DAT_00975900,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975580);
    return;
  }
  return;
}


/* ELF VA 0x004aa018 | FUN_005aa018 */

void FUN_005aa018(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xac0918b05fe773;
                    /* catch() { ... } // from try @ 005aa0a0 with catch @ 005aa048 */
  local_40 = 0x7bad0b18b55fc473;
  uStack_31 = 0x8fd0724b;
                    /* try { // try from 005aa094 to 006aa09f has its CatchHandler @ 005aa0cc */
  if (((DAT_00975598 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975598), iVar2 != 0)) {
                    /* try { // try from 005aa0a0 to 006aa0e3 has its CatchHandler @ 005aa048 */
    FUN_005aa0fc(&DAT_00975ad2,&local_40);
    __cxa_atexit(FUN_005aa1a4,&DAT_00975ad2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975598);
                    /* catch() { ... } // from try @ 005aa094 with catch @ 005aa0cc */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004aa0fc | FUN_005aa0fc */

void FUN_005aa0fc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004aa1a4 | FUN_005aa1a4 */

void FUN_005aa1a4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x004aa1b4 | FUN_005aa1b4 */

void FUN_005aa1b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa3;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x5b;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x8f;
    param_1[1] = param_1[1] ^ 0xcb7d8bc9058f5ba3;
    *param_1 = *param_1 ^ 0xcb7d8bc9058f5ba3;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x004aa208 | FUN_005aa208 */

void FUN_005aa208(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xa9ef65bda82b0b53;
  local_40 = 0x9eee55bca02b2a53;
  local_30 = 0x83;
  if (((DAT_009755b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009755b0), iVar2 != 0)) {
    FUN_005aa31c(&DAT_00975a75,&local_40);
    __cxa_atexit(FUN_005aa3b4,&DAT_00975a75,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009755b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005aa2e8 with catch @ 005aa260 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004aa2e8 | FUN_005aa2e8 */

void FUN_005aa2e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
                    /* catch() { ... } // from try @ 005aa2d8 with catch @ 005aa30c */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x83;
    param_1[1] = param_1[1] ^ 0x1f3fd56d15fbb583;
    *param_1 = *param_1 ^ 0x1f3fd56d15fbb583;
  }
  return;
}


/* ELF VA 0x004aa31c | FUN_005aa31c */

void FUN_005aa31c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004aa3b4 | FUN_005aa3b4 */

void FUN_005aa3b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004aa3c4 | FUN_005aa3c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005aa3c4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005aa48c with catch @ 005aa3fc */
  if (((DAT_009755c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009755c8), iVar1 != 0)) {
    uRam00000000009759d8 = 0x13f5ebcae2b0553;
    _DAT_009759d0 = 0x9cee62bdad2b2753;
    __cxa_atexit(FUN_005aa4b0,&DAT_009759d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009755c8);
    return;
  }
  return;
}


/* ELF VA 0x004aa440 | FUN_005aa440 */

void FUN_005aa440(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* try { // try from 005aa47c to 006aa48b has its CatchHandler @ 005aa4b0 */
                    /* try { // try from 005aa48c to 006aa4db has its CatchHandler @ 005aa3fc */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x6d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xd5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x3f;
    *param_1 = *param_1 ^ 0x1f3fd56d15fbb583;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x15fbb583;
  }
  return;
}


/* ELF VA 0x004aa4b0 | FUN_005aa4b0 */

void FUN_005aa4b0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004aa4c0 | FUN_005aa4c0 */

void FUN_005aa4c0(void)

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
  uStack_48 = 0x2b0953;
  local_50 = 0xa1ef57bca72b2553;
  uStack_3d = 0xfb3a52a7ef53bca5;
  uStack_45 = 0xa7ef57bca5;
  uStack_40 = 0x2b0253;
  if (((DAT_009755e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009755e0), iVar2 != 0)) {
    FUN_005aa5a0(&DAT_00975b51,&local_50);
    __cxa_atexit(FUN_005aa688,&DAT_00975b51,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009755e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004aa5a0 | FUN_005aa5a0 */

void FUN_005aa5a0(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005aa69c with catch @ 005aa608 */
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


/* ELF VA 0x004aa688 | FUN_005aa688 */

void FUN_005aa688(undefined8 *param_1)

{
                    /* try { // try from 005aa68c to 006aa69b has its CatchHandler @ 005aa6c0 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004aa69c | FUN_005aa69c */

void FUN_005aa69c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
                    /* catch() { ... } // from try @ 005aa68c with catch @ 005aa6c0 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x83;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xb5;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xfb;
    param_1[1] = param_1[1] ^ 0x1f3fd56d15fbb583;
    *param_1 = *param_1 ^ 0x1f3fd56d15fbb583;
    param_1[2] = param_1[2] ^ 0x1f3fd56d15fbb583;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x004aa700 | FUN_005aa700 */

void FUN_005aa700(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xef6cbdab2b3552;
  local_40 = 0x9dee54bca52b2853;
  uStack_31 = 0xfb0d53a5;
  if (((DAT_009755f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009755f8), iVar2 != 0)) {
    FUN_005aa7e4(&DAT_00975ae6,&local_40);
    __cxa_atexit(FUN_005aa88c,&DAT_00975ae6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009755f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004aa7e4 | FUN_005aa7e4 */

void FUN_005aa7e4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004aa88c | FUN_005aa88c */

void FUN_005aa88c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x004aa89c | FUN_005aa89c */

void FUN_005aa89c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x83;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xb5;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xfb;
    param_1[1] = param_1[1] ^ 0x1f3fd56d15fbb583;
    *param_1 = *param_1 ^ 0x1f3fd56d15fbb583;
  }
  return;
}


/* ELF VA 0x004aa8ec | FUN_005aa8ec */

void FUN_005aa8ec(void)

{
  int iVar1;
  
  if (((DAT_00975610 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975610), iVar1 != 0)) {
    DAT_00975980 = 0x9fee6bbda42b1453;
    DAT_00975988 = 0xad2b0f53;
    DAT_0097598c = 0x16d;
    __cxa_atexit(FUN_005aa9d0,&DAT_00975980,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005aaa04 with catch @ 005aa970 */
    FUN_00850a04(&DAT_00975610);
    return;
  }
  return;
}


/* ELF VA 0x004aa97c | FUN_005aa97c */

void FUN_005aa97c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x6d;
    *param_1 = *param_1 ^ 0x1f3fd56d15fbb583;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x15fbb583;
  }
  return;
}


/* ELF VA 0x004aa9d0 | FUN_005aa9d0 */

void FUN_005aa9d0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004aa9e0 | FUN_005aa9e0 */

void FUN_005aa9e0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
                    /* try { // try from 005aa9f4 to 006aaa03 has its CatchHandler @ 005aaa28 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbc942a3452;
                    /* try { // try from 005aaa04 to 006aaa53 has its CatchHandler @ 005aa970 */
  local_40 = 0xaaef54bcaf2b2553;
  uStack_33 = 0xafef56;
  uStack_30 = 0x6d9e2a3552;
  if (((DAT_00975628 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975628), iVar2 != 0)) {
    FUN_005aaac0(&DAT_00975b0e,&local_40);
    __cxa_atexit(FUN_005aab78,&DAT_00975b0e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975628);
  }
                    /* catch() { ... } // from try @ 005aa9f4 with catch @ 005aaa28 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004aaac0 | FUN_005aaac0 */

void FUN_005aaac0(undefined1 *param_1,undefined1 *param_2)

{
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
                    /* catch() { ... } // from try @ 005aabf0 with catch @ 005aab64 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x004aab78 | FUN_005aab78 */

void FUN_005aab78(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x004aab88 | FUN_005aab88 */

void FUN_005aab88(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x6d;
    param_1[1] = param_1[1] ^ 0x1f3fd56d15fbb583;
    *param_1 = *param_1 ^ 0x1f3fd56d15fbb583;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x15fbb583;
  }
  return;
}


/* ELF VA 0x004aabdc | FUN_005aabdc */

void FUN_005aabdc(void)

{
  int iVar1;
  
                    /* try { // try from 005aabe0 to 006aabef has its CatchHandler @ 005aac1c */
                    /* try { // try from 005aabf0 to 006aac47 has its CatchHandler @ 005aab64 */
  if (((DAT_00975648 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975648), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005aabe0 with catch @ 005aac1c */
    DAT_00975640 = 0x13fb8026188c0c0;
    __cxa_atexit(FUN_005aacb8,&DAT_00975640,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975648);
    return;
  }
  return;
}


/* ELF VA 0x004aac5c | FUN_005aac5c */

void FUN_005aac5c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd5;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x3f;
    *param_1 = *param_1 ^ 0x15fbb583;
  }
  return;
}


/* ELF VA 0x004aacb8 | FUN_005aacb8 */

void FUN_005aacb8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004aacc8 | FUN_005aacc8 */

void FUN_005aacc8(void)

{
  int iVar1;
  
  if (((DAT_00975660 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975660), iVar1 != 0)) {
    DAT_0097592a = 1;
    DAT_00975920 = 0xd2c1f37caaa37414;
    DAT_00975928 = 0x5745;
    __cxa_atexit(FUN_005aad9c,&DAT_00975920,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975660);
    return;
  }
  return;
}


/* ELF VA 0x004aad54 | FUN_005aad54 */

void FUN_005aad54(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x57;
    *param_1 = *param_1 ^ 0xbbbb8915cfcd5737;
  }
  return;
}


/* ELF VA 0x004aad9c | FUN_005aad9c */

void FUN_005aad9c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004aadac | FUN_005aadac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005aadac(void)

{
  int iVar1;
  
  if (((DAT_00975678 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975678), iVar1 != 0)) {
    uRam00000000009759e8 = 0x1c1d77833a2378a;
    _DAT_009759e0 = 0x74ecdf7034a970c0;
    __cxa_atexit(FUN_005aae98,&DAT_009759e0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005aaeb0 with catch @ 005aae1c */
    FUN_00850a04(&DAT_00975678);
    return;
  }
  return;
}


/* ELF VA 0x004aae28 | FUN_005aae28 */

void FUN_005aae28(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x19;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xc1;
    *param_1 = *param_1 ^ 0x7c1a51951c753e3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x51c753e3;
  }
  return;
}


/* ELF VA 0x004aae98 | FUN_005aae98 */

void FUN_005aae98(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
                    /* try { // try from 005aaea0 to 006aaeaf has its CatchHandler @ 005aaed4 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x004aaea8 | FUN_005aaea8 */

void FUN_005aaea8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 005aaeb0 to 006aaeff has its CatchHandler @ 005aae1c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005aaea0 with catch @ 005aaed4 */
  uStack_38 = 0xc2fc09247c9ec51a;
  local_40 = 0xc3b8072c7e999058;
  local_30 = 0xb315;
  if (((DAT_00975690 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975690), iVar2 != 0)) {
    FUN_003bd8f4(&DAT_00975aab,&local_40);
    __cxa_atexit(FUN_003bd994,&DAT_00975aab,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975690);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004aaf88 | FUN_005aaf88 */

undefined8 FUN_005aaf88(void)

{
  int iVar1;
  
  if (((DAT_009756a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009756a8), iVar1 != 0)) {
    FUN_005ab3cc();
    DAT_009756a0 = FUN_005ab4ac(&DAT_00975a87);
    FUN_00850a04(&DAT_009756a8);
    return DAT_009756a0;
  }
  return DAT_009756a0;
}


/* ELF VA 0x004ab024 | FUN_005ab024 */

undefined8 FUN_005ab024(void)

{
  int iVar1;
  
  if (((DAT_009756c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009756c0), iVar1 != 0)) {
    FUN_005ab58c();
    DAT_009756b8 = FUN_005ab608(&DAT_009759f0);
                    /* try { // try from 005ab08c to 006ab09b has its CatchHandler @ 005ab0c8 */
    FUN_00850a04(&DAT_009756c0);
                    /* try { // try from 005ab09c to 006ab0f3 has its CatchHandler @ 005ab010 */
    return DAT_009756b8;
  }
  return DAT_009756b8;
}


/* ELF VA 0x004ab0c0 | FUN_005ab0c0 */

undefined8 FUN_005ab0c0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005ab08c with catch @ 005ab0c8 */
  if (((DAT_009756d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009756d8), iVar1 != 0)) {
    FUN_005ab68c();
    DAT_009756d0 = FUN_005ab710(&DAT_00975910);
    FUN_00850a04(&DAT_009756d8);
    return DAT_009756d0;
  }
  return DAT_009756d0;
}


/* ELF VA 0x004ab15c | FUN_005ab15c */

undefined * FUN_005ab15c(void)

{
  int iVar1;
  
  if (((DAT_009756f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009756f0), iVar1 != 0)) {
    FUN_005ab758();
    FUN_005ab8f4(&DAT_00975afa);
    DAT_009756e8 = &DAT_00975afa;
    FUN_00850a04(&DAT_009756f0);
    return DAT_009756e8;
  }
  return DAT_009756e8;
}


/* ELF VA 0x004ab1f8 | FUN_005ab1f8 */

undefined8 FUN_005ab1f8(void)

{
  int iVar1;
  
  if (((DAT_00975708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975708), iVar1 != 0)) {
    FUN_005ab94c();
    DAT_00975700 = FUN_005ab9dc(&DAT_00975990);
                    /* catch() { ... } // from try @ 005ab2dc with catch @ 005ab258 */
    FUN_00850a04(&DAT_00975708);
    return DAT_00975700;
  }
  return DAT_00975700;
}


/* ELF VA 0x004ab294 | FUN_005ab294 */

undefined * FUN_005ab294(void)

{
  int iVar1;
  
                    /* try { // try from 005ab2cc to 006ab2db has its CatchHandler @ 005ab308 */
  if (((DAT_00975720 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975720), iVar1 != 0)) {
                    /* try { // try from 005ab2dc to 006ab333 has its CatchHandler @ 005ab258 */
    FUN_005aba40();
    FUN_005abbe8(&DAT_00975b24);
    DAT_00975718 = &DAT_00975b24;
    FUN_00850a04(&DAT_00975720);
                    /* catch() { ... } // from try @ 005ab2cc with catch @ 005ab308 */
    return DAT_00975718;
  }
  return DAT_00975718;
}


/* ELF VA 0x004ab330 | FUN_005ab330 */

undefined8 FUN_005ab330(void)

{
  int iVar1;
  
  if (((DAT_00975738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975738), iVar1 != 0)) {
    FUN_005abc3c();
    DAT_00975730 = FUN_005abcbc(&DAT_00975740);
    FUN_00850a04(&DAT_00975738);
    return DAT_00975730;
  }
  return DAT_00975730;
}


/* ELF VA 0x004ab3cc | FUN_005ab3cc */

void FUN_005ab3cc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x97e77b4542b3fd45;
  local_40 = 0xa0e64b444ab3dc45;
  local_30 = 0x95;
  if (((DAT_009756b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009756b0), iVar2 != 0)) {
    FUN_005ab4e4(&DAT_00975a87,&local_40);
    __cxa_atexit(FUN_005ab57c,&DAT_00975a87,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009756b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ab4ac | FUN_005ab4ac */

void FUN_005ab4ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x95;
    param_1[1] = param_1[1] ^ 0x2137cb95ff634395;
    *param_1 = *param_1 ^ 0x2137cb95ff634395;
  }
  return;
}


/* ELF VA 0x004ab4e4 | FUN_005ab4e4 */

void FUN_005ab4e4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
                    /* try { // try from 005ab4fc to 006ab50b has its CatchHandler @ 005ab538 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 005ab50c to 006ab563 has its CatchHandler @ 005ab480 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 005ab4fc with catch @ 005ab538 */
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


/* ELF VA 0x004ab57c | FUN_005ab57c */

void FUN_005ab57c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004ab58c | FUN_005ab58c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ab58c(void)

{
  int iVar1;
  
  if (((DAT_009756c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009756c8), iVar1 != 0)) {
    uRam00000000009759f8 = 0x137404444b3f345;
    _DAT_009759f0 = 0xa2e67c4547b3d145;
    __cxa_atexit(FUN_005ab67c,&DAT_009759f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009756c8);
    return;
  }
  return;
}


/* ELF VA 0x004ab608 | FUN_005ab608 */

void FUN_005ab608(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x95;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xcb;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x37;
    *param_1 = *param_1 ^ 0x2137cb95ff634395;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xff634395;
  }
  return;
}


/* ELF VA 0x004ab67c | FUN_005ab67c */

void FUN_005ab67c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ab68c | FUN_005ab68c */

void FUN_005ab68c(void)

{
  int iVar1;
  
  if (((DAT_009756e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009756e0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005ab774 with catch @ 005ab6e0 */
    DAT_00975918 = 0x195;
    DAT_00975910 = 0x9fe749444db3d345;
    __cxa_atexit(FUN_005ab748,&DAT_00975910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009756e0);
    return;
  }
  return;
}


/* ELF VA 0x004ab710 | FUN_005ab710 */

void FUN_005ab710(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x95;
    *param_1 = *param_1 ^ 0x2137cb95ff634395;
  }
  return;
}


/* ELF VA 0x004ab748 | FUN_005ab748 */

void FUN_005ab748(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ab758 | FUN_005ab758 */

void FUN_005ab758(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
                    /* try { // try from 005ab764 to 006ab773 has its CatchHandler @ 005ab7a0 */
  lVar1 = tpidr_el0;
                    /* try { // try from 005ab774 to 006ab7cb has its CatchHandler @ 005ab6e0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe7724541b3c344;
  local_40 = 0xa3e64a444fb3de45;
  uStack_31 = 0x63fb459b;
                    /* catch() { ... } // from try @ 005ab764 with catch @ 005ab7a0 */
  if (((DAT_009756f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009756f8), iVar2 != 0)) {
    FUN_005ab83c(&DAT_00975afa,&local_40);
    __cxa_atexit(FUN_005ab8e4,&DAT_00975afa,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009756f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ab83c | FUN_005ab83c */

void FUN_005ab83c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004ab8e4 | FUN_005ab8e4 */

void FUN_005ab8e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x004ab8f4 | FUN_005ab8f4 */

void FUN_005ab8f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
                    /* catch() { ... } // from try @ 005ab9a8 with catch @ 005ab918 */
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x95;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x43;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 99;
    param_1[1] = param_1[1] ^ 0x2137cb95ff634395;
    *param_1 = *param_1 ^ 0x2137cb95ff634395;
  }
  return;
}


/* ELF VA 0x004ab94c | FUN_005ab94c */

void FUN_005ab94c(void)

{
  int iVar1;
  
  if (((DAT_00975710 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975710), iVar1 != 0)) {
                    /* try { // try from 005ab998 to 006ab9a7 has its CatchHandler @ 005ab9cc */
                    /* try { // try from 005ab9a8 to 006ab9f7 has its CatchHandler @ 005ab918 */
    DAT_00975990 = 0xa1e675454eb3e245;
    DAT_00975998 = 0x47b3f945;
    DAT_0097599c = 0x195;
    __cxa_atexit(FUN_005aba30,&DAT_00975990,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005ab998 with catch @ 005ab9cc */
    FUN_00850a04(&DAT_00975710);
    return;
  }
  return;
}


/* ELF VA 0x004ab9dc | FUN_005ab9dc */

void FUN_005ab9dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x95;
    *param_1 = *param_1 ^ 0x2137cb95ff634395;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xff634395;
  }
  return;
}


/* ELF VA 0x004aba30 | FUN_005aba30 */

void FUN_005aba30(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004aba40 | FUN_005aba40 */

void FUN_005aba40(void)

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
  uStack_38 = 0x447eb2c244;
  local_40 = 0x94e74a4445b3d345;
  uStack_33 = 0x91e748;
  uStack_30 = 0x9574b2c344;
  if (((DAT_00975728 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975728), iVar2 != 0)) {
    FUN_005abb20(&DAT_00975b24,&local_40);
    __cxa_atexit(FUN_005abbd8,&DAT_00975b24,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975728);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004abb20 | FUN_005abb20 */

void FUN_005abb20(undefined1 *param_1,undefined1 *param_2)

{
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
                    /* try { // try from 005abb94 to 006abba3 has its CatchHandler @ 005abbc8 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 005abba4 to 006abbf3 has its CatchHandler @ 005abb14 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 005abb94 with catch @ 005abbc8 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x004abbd8 | FUN_005abbd8 */

void FUN_005abbd8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x004abbe8 | FUN_005abbe8 */

void FUN_005abbe8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x95;
    param_1[1] = param_1[1] ^ 0x2137cb95ff634395;
    *param_1 = *param_1 ^ 0x2137cb95ff634395;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xff634395;
  }
  return;
}


/* ELF VA 0x004abc3c | FUN_005abc3c */

void FUN_005abc3c(void)

{
  int iVar1;
  
  if (((DAT_00975748 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975748), iVar1 != 0)) {
    DAT_00975740 = 0x137a6fa8b1036d6;
    __cxa_atexit(FUN_005abd1c,&DAT_00975740,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975748);
    return;
  }
  return;
}


/* ELF VA 0x004abcbc | FUN_005abcbc */

void FUN_005abcbc(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x95;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xcb;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x37;
    *param_1 = *param_1 ^ 0xff634395;
  }
  return;
}


/* ELF VA 0x004abd1c | FUN_005abd1c */

void FUN_005abd1c(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004abd2c | FUN_005abd2c */

void FUN_005abd2c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 005abdd4 with catch @ 005abd44 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1200a455382263a0;
  local_40 = 0x4ebf4c2e2732ec;
  local_30 = 0xcf;
  if (((DAT_00975760 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975760), iVar2 != 0)) {
    FUN_005abe40(&DAT_00975a99,&local_40);
                    /* try { // try from 005abdc4 to 006abdd3 has its CatchHandler @ 005abdf8 */
    __cxa_atexit(FUN_005abed8,&DAT_00975a99,&PTR_LOOP_008764b0);
                    /* try { // try from 005abdd4 to 006abe23 has its CatchHandler @ 005abd44 */
    FUN_00850a04(&DAT_00975760);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004abe0c | FUN_005abe0c */

void FUN_005abe0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xcf;
    param_1[1] = param_1[1] ^ 0x7763c5254b4911cf;
    *param_1 = *param_1 ^ 0x7763c5254b4911cf;
  }
  return;
}


/* ELF VA 0x004abe40 | FUN_005abe40 */

void FUN_005abe40(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004abed8 | FUN_005abed8 */

void FUN_005abed8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004abee8 | FUN_005abee8 */

void FUN_005abee8(void)

{
  int iVar1;
  
  if (((DAT_00975778 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975778), iVar1 != 0)) {
    DAT_0097545c = 0xd0f25afd;
    DAT_00975460 = 0x1b9;
    __cxa_atexit(FUN_005abfb0,&DAT_0097545c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975778);
    return;
  }
  return;
}


/* ELF VA 0x004abf70 | FUN_005abf70 */

void FUN_005abf70(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* catch() { ... } // from try @ 005ac014 with catch @ 005abf80 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb9;
    *param_1 = *param_1 ^ 0xbb913b9f;
  }
  return;
}


/* ELF VA 0x004abfb0 | FUN_005abfb0 */

void FUN_005abfb0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004abfc0 | FUN_005abfc0 */

void FUN_005abfc0(void)

{
  int iVar1;
  
  if (((DAT_00975790 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975790), iVar1 != 0)) {
                    /* try { // try from 005ac004 to 006ac013 has its CatchHandler @ 005ac040 */
                    /* try { // try from 005ac014 to 006ac06b has its CatchHandler @ 005abf80 */
    DAT_00975940 = 0x574312690b41a64f;
    DAT_00975948 = 0x1918f4f;
    __cxa_atexit(FUN_005ac09c,&DAT_00975940,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005ac004 with catch @ 005ac040 */
    FUN_00850a04(&DAT_00975790);
    return;
  }
  return;
}


/* ELF VA 0x004ac048 | FUN_005ac048 */

void FUN_005ac048(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3b;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x91;
    *param_1 = *param_1 ^ 0xe793a5b9bb913b9f;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x004ac09c | FUN_005ac09c */

void FUN_005ac09c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ac0ac | FUN_005ac0ac */

void FUN_005ac0ac(void)

{
  int iVar1;
  
  if (((DAT_009757a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009757a8), iVar1 != 0)) {
    DAT_0097595c = 1;
    DAT_00975950 = 0x5cfc66d942b2344a;
    DAT_00975958 = 0x2daa790c;
    __cxa_atexit(FUN_005ac180,&DAT_00975950,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009757a8);
    return;
  }
  return;
}


/* ELF VA 0x004ac13c | FUN_005ac13c */

void FUN_005ac13c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x31d103af2ddf1769;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x2ddf1769;
  }
  return;
}


/* ELF VA 0x004ac180 | FUN_005ac180 */

void FUN_005ac180(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ac190 | FUN_005ac190 */

void FUN_005ac190(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x21333819f462a937;
  local_40 = 0x4e66701bfe7cec72;
  if (((DAT_009757c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009757c0), iVar2 != 0)) {
    FUN_005ac290(&DAT_00975a30,&local_40);
    __cxa_atexit(FUN_005ac320,&DAT_00975a30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009757c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 005ac2f4 with catch @ 005ac264 */
  __stack_chk_fail();
}


/* ELF VA 0x004ac268 | FUN_005ac268 */

void FUN_005ac268(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x214b156d9111cf51;
    *param_1 = *param_1 ^ 0x214b156d9111cf51;
  }
  return;
}


/* ELF VA 0x004ac290 | FUN_005ac290 */

void FUN_005ac290(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005ac2e4 to 006ac2f3 has its CatchHandler @ 005ac318 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 005ac2f4 to 006ac343 has its CatchHandler @ 005ac264 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 005ac2e4 with catch @ 005ac318 */
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x004ac320 | FUN_005ac320 */

void FUN_005ac320(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x004ac32c | FUN_005ac32c */

void FUN_005ac32c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x21323819f462a937;
  local_40 = 0x4e66701bfe7cec72;
  if (((DAT_009757d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009757d8), iVar2 != 0)) {
    FUN_005ac290(&DAT_00975a41,&local_40);
    __cxa_atexit(FUN_005ac320,&DAT_00975a41,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009757d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ac404 | FUN_005ac404 */

void FUN_005ac404(void)

{
  int iVar1;
  
  if (((DAT_009757f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009757f0), iVar1 != 0)) {
    DAT_0097546a = 1;
    DAT_00975464 = 0x3cc69f9c;
    DAT_00975468 = 0x37fa;
    __cxa_atexit(FUN_005ac4e0,&DAT_00975464,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005ac520 with catch @ 005ac490 */
    FUN_00850a04(&DAT_009757f0);
    return;
  }
  return;
}


/* ELF VA 0x004ac494 | FUN_005ac494 */

void FUN_005ac494(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x37;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9f;
    *param_1 = *param_1 ^ 0x4fa9f3ff;
  }
  return;
}


/* ELF VA 0x004ac4e0 | FUN_005ac4e0 */

void FUN_005ac4e0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ac4f0 | FUN_005ac4f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ac4f0(void)

{
  int iVar1;
  
                    /* try { // try from 005ac520 to 006ac56f has its CatchHandler @ 005ac490 */
  if (((DAT_00975808 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975808), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005ac510 with catch @ 005ac544 */
    uRam0000000000975a08 = 0x12dc0e5b4a7486d;
    _DAT_00975a00 = 0xc444c7e4b0a04620;
    __cxa_atexit(FUN_005ac5dc,&DAT_00975a00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975808);
    return;
  }
                    /* try { // try from 005ac510 to 006ac51f has its CatchHandler @ 005ac544 */
  return;
}


/* ELF VA 0x004ac56c | FUN_005ac56c */

void FUN_005ac56c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x87;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xb3;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x2d;
    *param_1 = *param_1 ^ 0xab2db387d5d36503;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xd5d36503;
  }
  return;
}


/* ELF VA 0x004ac5dc | FUN_005ac5dc */

void FUN_005ac5dc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ac5ec | FUN_005ac5ec */

void FUN_005ac5ec(void)

{
  int iVar1;
  
  if (((DAT_00975820 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975820), iVar1 != 0)) {
    DAT_009759a0 = 0xee5e82663f2c3a98;
    DAT_009759a8 = 0x26217cd6;
    DAT_009759ac = 0x109;
    __cxa_atexit(FUN_005ac6d0,&DAT_009759a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975820);
    return;
  }
  return;
}


/* ELF VA 0x004ac67c | FUN_005ac67c */

void FUN_005ac67c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 9;
    *param_1 = *param_1 ^ 0xc33bf109534f19bb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x534f19bb;
  }
                    /* catch() { ... } // from try @ 005ac758 with catch @ 005ac6cc */
  return;
}


/* ELF VA 0x004ac6d0 | FUN_005ac6d0 */

void FUN_005ac6d0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ac6e0 | FUN_005ac6e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ac6e0(void)

{
  int iVar1;
  
  if (((DAT_00975838 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975838), iVar1 != 0)) {
    uRam0000000000975a18 = 0x13b7dd8d19e926a;
    _DAT_00975a10 = 0x43ea4bd9e39f8e6b;
    __cxa_atexit(FUN_005ac7cc,&DAT_00975a10,&PTR_LOOP_008764b0);
                    /* try { // try from 005ac748 to 006ac757 has its CatchHandler @ 005ac784 */
                    /* try { // try from 005ac758 to 006ac7af has its CatchHandler @ 005ac6cc */
    FUN_00850a04(&DAT_00975838);
    return;
  }
  return;
}


/* ELF VA 0x004ac75c | FUN_005ac75c */

void FUN_005ac75c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* catch() { ... } // from try @ 005ac748 with catch @ 005ac784 */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 9;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x3b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xf1;
    *param_1 = *param_1 ^ 0xc33bf109534f19bb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x534f19bb;
  }
  return;
}


/* ELF VA 0x004ac7cc | FUN_005ac7cc */

void FUN_005ac7cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ac7dc | FUN_005ac7dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ac7dc(void)

{
  int iVar1;
  
  if (((DAT_00975850 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975850), iVar1 != 0)) {
    uRam0000000000975a28 = 0x14740b316ab268d;
    _DAT_00975a20 = 0xd62e47b212ac28c0;
    __cxa_atexit(FUN_005ac8c8,&DAT_00975a20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975850);
    return;
  }
  return;
}


/* ELF VA 0x004ac858 | FUN_005ac858 */

void FUN_005ac858(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd1;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x47;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x33;
    *param_1 = *param_1 ^ 0xb94733d177df0be3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x77df0be3;
  }
  return;
}


/* ELF VA 0x004ac8c8 | FUN_005ac8c8 */

void FUN_005ac8c8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ac8d8 | FUN_005ac8d8 */

void FUN_005ac8d8(void)

{
  int iVar1;
  
  if (((DAT_00975868 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975868), iVar1 != 0)) {
    DAT_009759b0 = 0xb023d0e78a768f6;
    DAT_009759b8 = 0x71ac25b4;
    DAT_009759bc = 0x167;
    __cxa_atexit(FUN_005ac9bc,&DAT_009759b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975868);
    return;
  }
  return;
}


/* ELF VA 0x004ac968 | FUN_005ac968 */

void FUN_005ac968(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x67;
    *param_1 = *param_1 ^ 0x7b2f47671dc94bd5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1dc94bd5;
  }
  return;
}


/* ELF VA 0x004ac9bc | FUN_005ac9bc */

void FUN_005ac9bc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ac9cc | FUN_005ac9cc */

void FUN_005ac9cc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 005ac9e8 to 006ac9f7 has its CatchHandler @ 005aca1c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xdebc89680ebc;
                    /* try { // try from 005ac9f8 to 006aca47 has its CatchHandler @ 005ac968 */
  local_40 = 0x897ccfb8847d00fa;
  uStack_32 = 0xd67d;
  uStack_30 = 0xbbbc8c7a51bf;
  if (((DAT_00975880 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975880), iVar2 != 0)) {
    FUN_005acaac(&DAT_00975b3a,&local_40);
    __cxa_atexit(FUN_005acb6c,&DAT_00975b3a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975880);
  }
                    /* catch() { ... } // from try @ 005ac9e8 with catch @ 005aca1c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004acaac | FUN_005acaac */

void FUN_005acaac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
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
  return;
}


/* ELF VA 0x004acb6c | FUN_005acb6c */

void FUN_005acb6c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x004acb7c | FUN_005acb7c */

void FUN_005acb7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xd9;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xbb;
    param_1[1] = param_1[1] ^ 0xfb09bbd9e11b23d9;
    *param_1 = *param_1 ^ 0xfb09bbd9e11b23d9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xe11b23d9;
  }
  return;
}


/* ELF VA 0x004acbdc | FUN_005acbdc */

void FUN_005acbdc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005acc78 with catch @ 005acbe8 */
  if (((DAT_00975898 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975898), iVar1 != 0)) {
    DAT_009759ce = 1;
    DAT_009759c0 = 0xd892ec22cf12883a;
    DAT_009759c8 = 0xc614c36a;
    DAT_009759cc = 0x9f39;
    __cxa_atexit(FUN_005accd4,&DAT_009759c0,&PTR_LOOP_008764b0);
                    /* try { // try from 005acc68 to 006acc77 has its CatchHandler @ 005acc9c */
    FUN_00850a04(&DAT_00975898);
    return;
  }
  return;
}


/* ELF VA 0x004acc74 | FUN_005acc74 */

void FUN_005acc74(ulong *param_1)

{
                    /* try { // try from 005acc78 to 006accc7 has its CatchHandler @ 005acbe8 */
  if (*(char *)((long)param_1 + 0xe) != '\0') {
                    /* catch() { ... } // from try @ 005acc68 with catch @ 005acc9c */
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x4d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x9f;
    *param_1 = *param_1 ^ 0xf5f79f4da371ab19;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xa371ab19;
  }
  return;
}


/* ELF VA 0x004accd4 | FUN_005accd4 */

void FUN_005accd4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004acce4 | FUN_005acce4 */

void FUN_005acce4(void)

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
  uStack_48 = 0x25d7139c21a020c8;
  local_50 = 0x7526259d13a13cc9;
  uStack_38 = 0x24774ecf72c47ba5;
  uStack_40 = 0x25474fcd72c17ba6;
  local_30 = 0xab92;
  if (((DAT_009758b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009758b0), iVar2 != 0)) {
    FUN_005acdc4(&DAT_00975b90,&local_50);
    __cxa_atexit(FUN_005acee4,&DAT_00975b90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009758b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004acdc4 | FUN_005acdc4 */

void FUN_005acdc4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x22] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 005ace74 with catch @ 005acde4 */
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
                    /* try { // try from 005ace64 to 006ace73 has its CatchHandler @ 005ace98 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 005ace74 to 006acec3 has its CatchHandler @ 005acde4 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 005ace64 with catch @ 005ace98 */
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


/* ELF VA 0x004acee4 | FUN_005acee4 */

void FUN_005acee4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004acef8 | FUN_005acef8 */

void FUN_005acef8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x19;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xab;
    param_1[1] = param_1[1] ^ 0xf5f79f4da371ab19;
    *param_1 = *param_1 ^ 0xf5f79f4da371ab19;
    param_1[3] = param_1[3] ^ 0xf5f79f4da371ab19;
    param_1[2] = param_1[2] ^ 0xf5f79f4da371ab19;
  }
  return;
}


/* ELF VA 0x004acf44 | FUN_005acf44 */

void FUN_005acf44(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x33e500a299325c46;
  local_40 = 0x41e411a694275200;
  if (((DAT_009758c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009758c8), iVar2 != 0)) {
    FUN_005ad044(&DAT_00975a52,&local_40);
    __cxa_atexit(FUN_005ad0d4,&DAT_00975a52,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009758c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ad01c | FUN_005ad01c */

void FUN_005ad01c(ulong *param_1)

{
                    /* catch() { ... } // from try @ 005ad0b0 with catch @ 005ad020 */
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x339165c7f1417123;
    *param_1 = *param_1 ^ 0x339165c7f1417123;
  }
  return;
}


/* ELF VA 0x004ad044 | FUN_005ad044 */

void FUN_005ad044(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005ad0a0 to 006ad0af has its CatchHandler @ 005ad0d4 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 005ad0b0 to 006ad0ff has its CatchHandler @ 005ad020 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x004ad0d4 | FUN_005ad0d4 */

void FUN_005ad0d4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x004ad0e0 | FUN_005ad0e0 */

void FUN_005ad0e0(void)

{
  int iVar1;
  
  if (((DAT_009758e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009758e8), iVar1 != 0)) {
    DAT_009758e0 = 0x11322e5521f7a58;
    __cxa_atexit(FUN_005ad1bc,&DAT_009758e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009758e8);
    return;
  }
  return;
}


/* ELF VA 0x004ad160 | FUN_005ad160 */

void FUN_005ad160(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x51;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x87;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x13;
    *param_1 = *param_1 ^ 0x336b597b;
  }
  return;
}


/* ELF VA 0x004ad1bc | FUN_005ad1bc */

void FUN_005ad1bc(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ad1cc | FUN_005ad1cc */

void FUN_005ad1cc(undefined8 param_1)

{
  DAT_00975c40 = param_1;
  return;
}


/* ELF VA 0x004ad1dc | FUN_005ad1dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ad1dc(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00975c48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975c48), iVar2 != 0)) {
    _DAT_00975e38 = 0;
    DAT_00975e40 = 0;
    __cxa_atexit(FUN_005ad330,&DAT_00975e38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975c48);
  }
  if (DAT_00975e38 == 0) {
    local_48 = 0;
    local_40 = (void *)0x0;
    local_40 = (void *)FUN_007b287c(0x2000);
    local_48 = 0x80000000800;
    memset(local_40,0,0x2000);
    lVar3 = 0;
    do {
      FUN_007ea1dc(&local_48,*(undefined8 *)((long)&PTR_DAT_00877d50 + lVar3),0);
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x2e8);
    FUN_007ea2e8(&local_48,&DAT_00975e38);
    if (local_40 != (void *)0x0) {
      FUN_007b2b44();
    }
  }
                    /* catch() { ... } // from try @ 005ad320 with catch @ 005ad28c */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_00975e40);
}


/* ELF VA 0x004ad330 | FUN_005ad330 */

void FUN_005ad330(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
                    /* catch() { ... } // from try @ 005ad310 with catch @ 005ad344 */
    FUN_007b2b44();
  }
  return;
}


/* ELF VA 0x004ad358 | FUN_005ad358 */

void FUN_005ad358(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b2b44();
  }
  return;
}


/* ELF VA 0x004ad380 | FUN_005ad380 */

void FUN_005ad380(float param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_38;
  undefined4 local_30;
  float fStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = *(undefined4 *)(param_2 + 1);
  fStack_2c = *(float *)((long)param_2 + 0xc) * param_1;
  local_38 = *param_2;
  FUN_007b5760(&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ad3e4 | FUN_005ad3e4 */

float FUN_005ad3e4(float param_1,undefined8 *param_2,undefined8 *param_3)

{
  return (float)*param_2 + ((float)*param_3 - (float)*param_2) * param_1;
}


/* ELF VA 0x004ad40c | FUN_005ad40c */

void FUN_005ad40c(float param_1,float param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  uVar2 = FUN_007cb94c();
  pfVar3 = (float *)FUN_007b3c2c(param_1,uVar2,param_3);
  fVar4 = *pfVar3;
  lVar1 = FUN_007bb6e4();
  fVar5 = 0.0;
  if (0.0 < *(float *)(lVar1 + 0x10)) {
    fVar5 = *(float *)(lVar1 + 0x10);
  }
  fVar5 = expf(-(fVar5 * param_2));
                    /* catch() { ... } // from try @ 005ad50c with catch @ 005ad480 */
  fVar5 = *pfVar3 + (1.0 - fVar5) * (param_1 - fVar4);
  if (0.002 <= ABS(param_1 - fVar5)) {
    param_1 = fVar5;
  }
  *pfVar3 = param_1;
  return;
}


/* ELF VA 0x004ad4ac | FUN_005ad4ac */

void FUN_005ad4ac(void)

{
  FUN_005ad4c4();
  return;
}


/* ELF VA 0x004ad4c4 | FUN_005ad4c4 */

void FUN_005ad4c4(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,float param_8,long param_9,
                 undefined8 *param_10,undefined8 *param_11,undefined4 param_12)

{
  undefined4 uVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_90 = param_3;
  fStack_8c = param_4;
  local_88 = param_1;
  fStack_84 = param_2;
                    /* try { // try from 005ad4fc to 006ad50b has its CatchHandler @ 005ad538 */
  if ((param_1 < param_3) && (param_2 < param_4)) {
                    /* try { // try from 005ad50c to 006ad563 has its CatchHandler @ 005ad480 */
    local_80 = *param_10;
    uVar1 = *(undefined4 *)(param_9 + 0x20);
                    /* catch() { ... } // from try @ 005ad4fc with catch @ 005ad538 */
    uStack_78 = CONCAT44(*(float *)((long)param_10 + 0xc) * param_8,*(undefined4 *)(param_10 + 1));
    uVar5 = FUN_007b5760(&local_80);
    FUN_007da43c(param_7,param_9,&local_88,&local_90,uVar5,param_12);
    fVar4 = fStack_84;
    fVar3 = local_88;
    uStack_78 = param_10[1];
    local_80 = *param_10;
    uVar5 = *(undefined4 *)(param_9 + 0x20);
    uVar6 = FUN_007b5760(&local_80);
    uStack_78 = param_11[1];
    local_80 = *param_11;
    uVar7 = FUN_007b5760(&local_80);
    FUN_007dc27c(fVar3,fVar4,param_5,param_6,param_9,uVar1,uVar5,uVar6,uVar7);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ad5f0 | FUN_005ad5f0 */

void FUN_005ad5f0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,undefined8 param_9,int param_10)

{
  long lVar1;
  bool bVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  undefined8 local_88;
  undefined4 local_80;
  float local_7c;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  if (0 < param_10) {
    fVar4 = (float)param_10;
    do {
      local_88 = 0;
      local_80 = 0;
      fVar6 = (float)param_10 / fVar4;
      fVar5 = fVar6 * param_6;
      local_98 = param_3 + fVar5;
      local_7c = ((1.15 - fVar6) * param_7) / fVar4;
      local_90 = param_1 - fVar5;
      fStack_8c = (param_2 - fVar5) + fVar6 * param_8;
      fStack_94 = param_4 + fVar5 + param_8;
      uVar3 = FUN_007b5760(&local_88);
      FUN_007da43c(fVar5 + param_5,param_9,&local_90,&local_98,uVar3,0);
      bVar2 = param_10 != 0;
      param_10 = param_10 + -1;
    } while (bVar2 && param_10 != 0);
  }
                    /* catch() { ... } // from try @ 005ad770 with catch @ 005ad6e0 */
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ad71c | FUN_005ad71c */

void FUN_005ad71c(float param_1,float param_2,float param_3,undefined8 param_4,char *param_5,
                 undefined4 param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  undefined8 local_58;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((param_5 != (char *)0x0) && (*param_5 != '\0')) {
                    /* try { // try from 005ad760 to 006ad76f has its CatchHandler @ 005ad794 */
    local_4c = 0;
    FUN_007b2338(&local_4c,param_5,0);
    lVar3 = DAT_00975c40;
                    /* try { // try from 005ad770 to 006ad7bf has its CatchHandler @ 005ad6e0 */
    if ((DAT_00975c40 == 0) || (lVar2 = FUN_007ea7a4(DAT_00975c40,local_4c), lVar2 == 0)) {
      lVar3 = FUN_007cb2a4();
                    /* catch() { ... } // from try @ 005ad760 with catch @ 005ad794 */
      lVar2 = FUN_007ea7a4(lVar3,local_4c);
      if (lVar2 == 0) goto LAB_005ad7f0;
    }
    fVar4 = param_3 / *(float *)(lVar3 + 0x14);
    local_58 = CONCAT44((int)(param_2 + ((float)((ulong)*(undefined8 *)(lVar2 + 8) >> 0x20) +
                                        (float)((ulong)*(undefined8 *)(lVar2 + 0x10) >> 0x20)) *
                                        -0.5 * fVar4 + 0.5),
                        (int)(param_1 + ((float)*(undefined8 *)(lVar2 + 8) +
                                        (float)*(undefined8 *)(lVar2 + 0x10)) * -0.5 * fVar4 + 0.5))
    ;
    FUN_007ead1c(param_3,lVar3,param_4,&local_58,param_6,local_4c);
  }
LAB_005ad7f0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ad820 | FUN_005ad820 */

void FUN_005ad820(void)

{
  if (DAT_00975c40 != 0) {
    return;
  }
  FUN_007cb2a4();
  return;
}


/* ELF VA 0x004ad838 | FUN_005ad838 */

void FUN_005ad838(float param_1,float param_2,float param_3,float param_4,float param_5,
                 undefined8 param_6,ulong param_7)

{
  long lVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  undefined8 local_88;
  undefined4 local_80;
  float local_7c;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_a8 = param_3;
  fStack_a4 = param_4;
  local_a0 = param_1;
  fStack_9c = param_2;
  fVar3 = (float)thunk_FUN_007cb2b8();
  fVar5 = fVar3 * 0.9;
  FUN_007d7f28(param_6);
  if ((param_7 & 1) != 0) {
    local_80 = 0;
    fVar4 = param_5 * 0.6;
    local_88 = 0;
    fVar6 = fVar3 * 1.2;
    local_90 = param_1 - fVar6;
    local_98 = param_3 + fVar6;
    local_7c = (fVar4 * 0.14999998) / 6.0;
    fVar3 = fVar3 * 0.35;
                    /* catch() { ... } // from try @ 005ad9ac with catch @ 005ad91c */
    fStack_8c = fVar3 + (param_2 - fVar6);
    fStack_94 = fVar3 + param_4 + fVar6;
    uVar2 = FUN_007b5760(&local_88);
    FUN_007da43c(fVar5 + fVar6,param_6,&local_90,&local_98,uVar2,0);
    local_80 = 0;
    fVar7 = fVar6 * 0.8333333;
    local_7c = (fVar4 * 0.31666666) / 6.0;
                    /* try { // try from 005ad99c to 006ad9ab has its CatchHandler @ 005ad9d0 */
    local_90 = param_1 - fVar7;
    fStack_8c = (param_2 - fVar7) + fVar3 * 0.8333333;
    local_98 = param_3 + fVar7;
                    /* try { // try from 005ad9ac to 006ad9fb has its CatchHandler @ 005ad91c */
    fStack_94 = fVar3 + param_4 + fVar7;
    local_88 = 0;
    uVar2 = FUN_007b5760(&local_88);
                    /* catch() { ... } // from try @ 005ad99c with catch @ 005ad9d0 */
    FUN_007da43c(fVar5 + fVar7,param_6,&local_90,&local_98,uVar2,0);
    local_80 = 0;
    fVar7 = fVar6 * 0.6666667;
    local_7c = (fVar4 * 0.4833333) / 6.0;
    local_90 = param_1 - fVar7;
    fStack_8c = (param_2 - fVar7) + fVar3 * 0.6666667;
    local_98 = param_3 + fVar7;
    fStack_94 = fVar3 + param_4 + fVar7;
    local_88 = 0;
    uVar2 = FUN_007b5760(&local_88);
    FUN_007da43c(fVar5 + fVar7,param_6,&local_90,&local_98,uVar2,0);
    local_80 = 0;
    fVar7 = fVar6 * 0.5;
    local_90 = param_1 - fVar7;
    local_7c = (fVar4 * 0.65) / 6.0;
    fStack_8c = (param_2 - fVar7) + fVar3 * 0.5;
    local_98 = param_3 + fVar7;
    fStack_94 = fVar3 + param_4 + fVar7;
    local_88 = 0;
    uVar2 = FUN_007b5760(&local_88);
    FUN_007da43c(fVar5 + fVar7,param_6,&local_90,&local_98,uVar2,0);
    local_80 = 0;
    fVar7 = fVar6 * 0.33333334;
    local_90 = param_1 - fVar7;
    local_7c = (fVar4 * 0.8166666) / 6.0;
    fStack_8c = (param_2 - fVar7) + fVar3 * 0.33333334;
    local_98 = param_3 + fVar7;
    fStack_94 = fVar3 + param_4 + fVar7;
                    /* catch() { ... } // from try @ 005adbdc with catch @ 005adb4c */
    local_88 = 0;
    uVar2 = FUN_007b5760(&local_88);
    FUN_007da43c(fVar5 + fVar7,param_6,&local_90,&local_98,uVar2,0);
    local_80 = 0;
    fVar6 = fVar6 * 0.16666667;
    local_7c = (fVar4 * 0.9833333) / 6.0;
    local_90 = param_1 - fVar6;
    fStack_8c = (param_2 - fVar6) + fVar3 * 0.16666667;
    local_98 = param_3 + fVar6;
    fStack_94 = fVar3 + param_4 + fVar6;
                    /* try { // try from 005adbcc to 006adbdb has its CatchHandler @ 005adc00 */
    local_88 = 0;
                    /* try { // try from 005adbdc to 006adc2b has its CatchHandler @ 005adb4c */
    uVar2 = FUN_007b5760(&local_88);
    FUN_007da43c(fVar5 + fVar6,param_6,&local_90,&local_98,uVar2,0);
  }
                    /* catch() { ... } // from try @ 005adbcc with catch @ 005adc00 */
  local_80 = 0x3d71a9fc;
  local_88 = 0x3d1fbe773d1fbe77;
  local_7c = param_5;
  uVar2 = FUN_007b5760(&local_88);
  FUN_007da43c(fVar5,param_6,&local_a0,&local_a8,uVar2,0);
  local_88 = NEON_fmov(0x3f800000,4);
  local_80 = 0x3f800000;
  local_7c = param_5 * 0.1;
  uVar2 = FUN_007b5760(&local_88);
  FUN_007da364(fVar5,0x3f800000,param_6,&local_a0,&local_a8,uVar2,0);
  FUN_007d7f90(param_6);
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004adcd4 | FUN_005adcd4 */

void FUN_005adcd4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float param_5,undefined8 param_6)

{
  long lVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  float local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_58 = param_3;
  uStack_54 = param_4;
  local_50 = param_1;
  uStack_4c = param_2;
  fVar3 = (float)thunk_FUN_007cb2b8();
  local_40 = 0x3db851ec;
  local_48 = 0x3d9168733d916873;
  local_3c = param_5;
  uVar2 = FUN_007b5760(&local_48);
  FUN_007da43c(fVar3 * 0.75,param_6,&local_50,&local_58,uVar2,0);
  local_48 = NEON_fmov(0x3f800000,4);
  local_40 = 0x3f800000;
  local_3c = param_5 * 0.07;
                    /* catch() { ... } // from try @ 005ade08 with catch @ 005add7c */
  uVar2 = FUN_007b5760(&local_48);
  FUN_007da364(fVar3 * 0.75,0x3f800000,param_6,&local_50,&local_58,uVar2,0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004addd0 | FUN_005addd0 */

void FUN_005addd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,float *param_6)

{
  long lVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 005addf8 to 006ade07 has its CatchHandler @ 005ade34 */
  local_38 = *(long *)(lVar1 + 0x28);
  local_60 = param_3;
  uStack_5c = param_4;
  local_58 = param_1;
  uStack_54 = param_2;
                    /* try { // try from 005ade08 to 006ade5f has its CatchHandler @ 005add7c */
  fVar3 = (float)thunk_FUN_007cb2b8();
  fVar6 = param_6[5];
                    /* catch() { ... } // from try @ 005addf8 with catch @ 005ade34 */
  fVar5 = param_6[2];
  fVar4 = param_6[1] * 0.7;
  if (param_6[1] * 0.7 < fVar5) {
    fVar4 = fVar5;
  }
  fVar7 = fVar4 * 0.027999997 + 0.102;
  fVar8 = fVar4 * 0.027999997 + 0.102;
  fVar9 = fVar4 * 0.029999994 + 0.122;
  fVar10 = fVar4 * 0.0 + 1.0;
  fVar4 = fVar5 * 0.05 + *param_6 * 0.09;
  fVar5 = (float)*(undefined8 *)(param_6 + 3);
  fVar11 = (float)((ulong)*(undefined8 *)(param_6 + 3) >> 0x20);
  local_50 = CONCAT44(fVar8 + (fVar11 - fVar8) * fVar4,fVar7 + (fVar5 - fVar7) * fVar4);
  uStack_48 = CONCAT44(fVar10 + (1.0 - fVar10) * fVar4,fVar9 + (fVar6 - fVar9) * fVar4);
  uVar2 = FUN_007b5760(&local_50);
  FUN_007da43c(fVar3 * 0.62,param_5,&local_58,&local_60,uVar2,0);
  fVar4 = param_6[1];
  if (param_6[1] < param_6[2]) {
    fVar4 = param_6[2];
  }
  fVar7 = fVar4 * 0.0 + 1.0;
  fVar8 = fVar4 * 0.089999996 + 0.07;
  fVar4 = (float)*(undefined8 *)param_6;
  uStack_48 = CONCAT44(fVar8 + (0.5 - fVar8) * fVar4,fVar7 + (fVar6 - fVar7) * fVar4);
  local_50 = CONCAT44(fVar7 + (fVar11 - fVar7) * fVar4,fVar7 + (fVar5 - fVar7) * fVar4);
  uVar2 = FUN_007b5760(&local_50);
  FUN_007da364(fVar3 * 0.62,0x3f800000,param_5,&local_58,&local_60,uVar2,0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004adf58 | FUN_005adf58 */

void FUN_005adf58(void)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  float local_60;
  float fStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(DAT_00993190 + 0x4040);
  local_58 = *(undefined8 *)(lVar4 + 0x28);
  uVar3 = *(undefined8 *)(lVar4 + 0x2b0);
  *(undefined1 *)(lVar4 + 0xcc) = 1;
  local_60 = *(float *)(lVar4 + 0x30) + (float)local_58;
  fStack_5c = *(float *)(lVar4 + 0x34) + (float)((ulong)local_58 >> 0x20);
  FUN_007d7f28(uVar3);
  uStack_48 = 0x3f8000003db851ec;
  local_50 = 0x3d9168733d916873;
  uVar2 = FUN_007b5760(&local_50);
  FUN_007da43c(*(undefined4 *)(lVar4 + 0x60),uVar3,&local_58,&local_60,uVar2,0);
                    /* catch() { ... } // from try @ 005ae090 with catch @ 005ae000 */
  uStack_48 = 0x3df5c28f3f800000;
  local_50 = 0x3f8000003f800000;
  uVar2 = FUN_007b5760(&local_50);
  FUN_007da364(*(undefined4 *)(lVar4 + 0x60),0x3f800000,uVar3,&local_58,&local_60,uVar2,0);
  FUN_007d7f90(uVar3);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ae05c | FUN_005ae05c */

void FUN_005ae05c(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,undefined8 param_7,undefined8 *param_8)

{
  long lVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  
                    /* try { // try from 005ae080 to 006ae08f has its CatchHandler @ 005ae0b4 */
  lVar1 = tpidr_el0;
                    /* try { // try from 005ae090 to 006ae0df has its CatchHandler @ 005ae000 */
  local_78 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005ae080 with catch @ 005ae0b4 */
  fVar4 = *(float *)(param_8 + 1);
  fVar5 = param_4 * 0.5;
  fVar6 = (float)*param_8;
  fVar7 = (float)((ulong)*param_8 >> 0x20);
  local_a0 = param_1 + param_3;
  fStack_9c = param_2 + param_4;
  fVar8 = param_6 * 0.060000002 + 0.25;
  fVar9 = param_6 * 0.060000002 + 0.25;
  fVar10 = param_6 * 0.060000002 + 0.27;
  fVar11 = param_6 * 0.0 + 1.0;
  fVar3 = 2.0;
  if (2.0 < param_4 * 0.13) {
    fVar3 = param_4 * 0.13;
  }
  local_90 = CONCAT44(fVar9 + (((fVar7 + -0.102) * 0.5 + 0.102) - fVar9) * param_5,
                      fVar8 + (((fVar6 + -0.102) * 0.5 + 0.102) - fVar8) * param_5);
  uStack_88 = CONCAT44(fVar11 + (1.0 - fVar11) * param_5,
                       fVar10 + (((fVar4 + -0.122) * 0.5 + 0.122) - fVar10) * param_5);
  local_98 = param_1;
  fStack_94 = param_2;
  uVar2 = FUN_007b5760(&local_90);
  FUN_007da43c(fVar5,param_7,&local_98,&local_a0,uVar2,0);
  fStack_a4 = fVar5 + fStack_94;
  local_b0 = fVar5 + local_98 +
             param_5 * param_5 * (param_5 * -2.0 + 3.0) * ((local_a0 - fVar5) - (fVar5 + local_98));
  fStack_ac = fStack_a4 + param_4 * 0.05;
  uStack_88 = 0x3e99999a00000000;
  local_90 = 0;
  local_a8 = local_b0;
  uVar2 = FUN_007b5760(&local_90);
  FUN_007dabcc((fVar5 - fVar3) + 1.0,param_7,&local_b0,uVar2,0);
  uStack_88 = CONCAT44(param_5 * 0.0 + 1.0,param_5 * (fVar4 + -0.925) + 0.925);
                    /* catch() { ... } // from try @ 005ae2b4 with catch @ 005ae228 */
  local_90 = CONCAT44(param_5 * (fVar7 + -0.925) + 0.925,param_5 * (fVar6 + -0.925) + 0.925);
  uVar2 = FUN_007b5760(&local_90);
  FUN_007dabcc(fVar5 - fVar3,param_7,&local_a8,uVar2,0);
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ae28c | FUN_005ae28c */

uint FUN_005ae28c(float param_1,float param_2,undefined8 param_3,undefined *param_4,
                 undefined8 *param_5,long param_6)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  float *pfVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_98;
  
                    /* try { // try from 005ae2a4 to 006ae2b3 has its CatchHandler @ 005ae2e0 */
                    /* try { // try from 005ae2b4 to 006ae30b has its CatchHandler @ 005ae228 */
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
  fVar12 = (float)FUN_007cda64();
                    /* catch() { ... } // from try @ 005ae2a4 with catch @ 005ae2e0 */
  local_b0 = CONCAT44(param_1,param_1);
  uVar4 = FUN_007f7448(param_3,&local_b0,0);
  uVar5 = FUN_007c7fe8();
  uVar8 = FUN_007bab90(0);
  fVar16 = 1.0;
  fVar15 = fVar16;
  if ((uVar8 & 1) == 0) {
    fVar15 = 0.0;
  }
  uVar9 = FUN_007cb94c();
  pfVar10 = (float *)FUN_007b3c2c(fVar15,uVar9,uVar5 ^ 0x1a2b3c01);
  fVar13 = *pfVar10;
  lVar11 = FUN_007bb6e4();
  fVar14 = 0.0;
  if (0.0 < *(float *)(lVar11 + 0x10)) {
    fVar14 = *(float *)(lVar11 + 0x10);
  }
  fVar14 = expf(fVar14 * -16.0);
  fVar14 = *pfVar10 + (1.0 - fVar14) * (fVar15 - fVar13);
  if (0.002 <= ABS(fVar15 - fVar14)) {
    fVar15 = fVar14;
  }
  *pfVar10 = fVar15;
  uVar8 = FUN_007c7e24();
  if ((uVar8 & 1) == 0) {
    fVar16 = 0.0;
  }
  uVar9 = FUN_007cb94c();
  pfVar10 = (float *)FUN_007b3c2c(fVar16,uVar9,uVar5 ^ 0x1a2b3c02);
  fVar13 = *pfVar10;
  lVar11 = FUN_007bb6e4();
  fVar14 = 0.0;
  if (0.0 < *(float *)(lVar11 + 0x10)) {
    fVar14 = *(float *)(lVar11 + 0x10);
  }
  fVar14 = expf(fVar14 * -24.0);
  fVar14 = *pfVar10 + (1.0 - fVar14) * (fVar16 - fVar13);
  if (0.002 <= ABS(fVar16 - fVar14)) {
    fVar16 = fVar14;
  }
  *pfVar10 = fVar16;
  uVar9 = FUN_007cb284();
  local_c0 = fVar12 + param_1;
  fStack_bc = param_2 + param_1;
  local_b8 = fVar12;
  fStack_b4 = param_2;
  fVar14 = (float)thunk_FUN_007cb2b8();
  fVar15 = fVar15 * 0.7;
  fVar13 = fVar15 * 0.045 + 0.145;
  fVar17 = fVar15 * 0.045 + 0.145;
  fVar18 = fVar15 * 0.04699999 + 0.165;
  fVar19 = fVar15 * 0.0 + 1.0;
  fVar15 = fVar16 * 0.22;
  local_b0 = CONCAT44(fVar17 + (0.898 - fVar17) * fVar15,fVar13 + (0.0 - fVar13) * fVar15);
  uStack_a8 = CONCAT44(fVar19 + (1.0 - fVar19) * fVar15,fVar18 + (0.8 - fVar18) * fVar15);
  uVar6 = FUN_007b5760(&local_b0);
  FUN_007da43c(fVar14 * 0.5,uVar9,&local_b8,&local_c0,uVar6,0);
  local_b0 = CONCAT44(fVar16 * -0.102 + 1.0,fVar16 * -1.0 + 1.0);
  uStack_a8 = CONCAT44(fVar16 * 0.38 + 0.07,fVar16 * -0.19999999 + 1.0);
  uVar6 = FUN_007b5760(&local_b0);
  FUN_007da364(fVar14 * 0.5,0x3f800000,uVar9,&local_b8,&local_c0,uVar6,0);
  puVar1 = (undefined8 *)&DAT_0015e720;
  if (param_5 != (undefined8 *)0x0) {
    puVar1 = param_5;
  }
  fVar16 = fVar16 * 0.5;
  fVar15 = (float)*puVar1;
  fVar14 = (float)((ulong)*puVar1 >> 0x20);
  fVar13 = (float)puVar1[1];
  fVar17 = (float)((ulong)puVar1[1] >> 0x20);
  local_b0 = CONCAT44(fVar14 + (0.96 - fVar14) * fVar16,fVar15 + (0.36 - fVar15) * fVar16);
  uStack_a8 = CONCAT44(fVar17 + (1.0 - fVar17) * fVar16,fVar13 + (0.89 - fVar13) * fVar16);
                    /* catch() { ... } // from try @ 005aed4c with catch @ 005ae520
                       catch() { ... } // from try @ 005af0c0 with catch @ 005ae520
                       catch() { ... } // from try @ 005af1a4 with catch @ 005ae520
                       catch() { ... } // from try @ 005af27c with catch @ 005ae520
                       catch() { ... } // from try @ 005af4a8 with catch @ 005ae520
                       catch() { ... } // from try @ 005af718 with catch @ 005ae520 */
  puVar2 = &DAT_00171aa5;
  if (param_4 != (undefined *)0x0) {
    puVar2 = param_4;
  }
  uVar6 = FUN_007b5760(&local_b0);
  FUN_005ad71c((fVar12 + fVar12 + param_1) * 0.5,(param_2 + param_2 + param_1) * 0.5,param_1 * 0.46,
               uVar9,puVar2,uVar6);
                    /* try { // try from 005ae55c to 006ae56f has its CatchHandler @ 005af720 */
  if ((param_6 != 0) && (uVar8 = FUN_007bab90(0), (uVar8 & 1) != 0)) {
    if (((DAT_00975c58 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00975c58), iVar7 != 0)) {
      FUN_005b0b24();
      if (DAT_00975c38._3_1_ != '\0') {
        DAT_00975c38._3_1_ = '\0';
        DAT_00975c38._0_1_ = (byte)DAT_00975c38 ^ 0xf7;
        DAT_00975c38._1_1_ = DAT_00975c38._1_1_ ^ 0xc5;
                    /* try { // try from 005ae61c to 006ae61f has its CatchHandler @ 005af69c */
        DAT_00975c38._2_1_ = DAT_00975c38._2_1_ ^ 0x5d;
      }
                    /* try { // try from 005ae628 to 006ae62f has its CatchHandler @ 005af698 */
      DAT_00975c50 = &DAT_00975c38;
      FUN_00850a04(&DAT_00975c58);
    }
    FUN_007bb2c4(DAT_00975c50,param_6);
  }
                    /* try { // try from 005ae58c to 006ae59b has its CatchHandler @ 005af694 */
  if (*(long *)(lVar3 + 0x28) == local_98) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004ae638 | FUN_005ae638 */

void FUN_005ae638(float param_1,ulong param_2)

{
  float *pfVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint local_6c;
  long local_68;
  
                    /* try { // try from 005ae63c to 006ae65b has its CatchHandler @ 005af690 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((param_2 & 1) == 0) {
    fVar7 = (float)thunk_FUN_007cb2b8();
    piVar5 = (int *)FUN_007cb2a4();
    if (((DAT_00975c70 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975c70), iVar4 != 0)) {
      FUN_005b0bb8();
                    /* try { // try from 005ae7b8 to 006ae7d7 has its CatchHandler @ 005af628 */
      DAT_00975c68 = (char *)FUN_005b0c34(&DAT_00975e50);
      FUN_00850a04(&DAT_00975c70);
    }
    if (*DAT_00975c68 == '\0') {
      fVar9 = 0.0;
      iVar4 = 0;
    }
    else {
      fVar8 = (float)piVar5[5];
      fVar9 = 0.0;
      iVar4 = 0;
                    /* try { // try from 005ae6c8 to 006ae6d3 has its CatchHandler @ 005af664 */
      pcVar6 = DAT_00975c68;
      do {
                    /* try { // try from 005ae6dc to 006ae6e3 has its CatchHandler @ 005af658 */
        local_6c = 0;
        uVar3 = FUN_007b2338(&local_6c,pcVar6,0);
        if ((int)uVar3 < 1) break;
                    /* try { // try from 005ae6f8 to 006ae70b has its CatchHandler @ 005af654 */
        pcVar6 = pcVar6 + uVar3;
        iVar4 = iVar4 + 1;
        pfVar1 = (float *)(*(long *)(piVar5 + 2) + (ulong)(ushort)local_6c * 4);
        if (*piVar5 <= (int)(local_6c & 0xffff)) {
          pfVar1 = (float *)(piVar5 + 4);
        }
        fVar9 = fVar9 + ((fVar7 * 0.74) / fVar8) * *pfVar1;
                    /* try { // try from 005ae720 to 006ae723 has its CatchHandler @ 005af644 */
      } while (*pcVar6 != '\0');
    }
    if (iVar4 < 2) {
      iVar4 = 1;
    }
    param_1 = (float)(int)(fVar9 + (float)(iVar4 + -1) * fVar7 * 0.16 + param_1 * 0.82 + fVar7 * 0.9
                          );
  }
                    /* try { // try from 005ae768 to 006ae787 has its CatchHandler @ 005af64c */
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
                    /* try { // try from 005ae790 to 006ae797 has its CatchHandler @ 005af670 */
  return;
}


/* ELF VA 0x004ae804 | FUN_005ae804 */

uint FUN_005ae804(float param_1,float param_2,undefined8 param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  float *pfVar8;
  long lVar9;
  int *piVar10;
  char *pcVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_98;
  
                    /* try { // try from 005ae818 to 006ae82f has its CatchHandler @ 005af584 */
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  fVar12 = (float)thunk_FUN_007cb2b8();
  fVar13 = (float)FUN_005ae638(param_1,param_4);
  fVar14 = (float)FUN_007cda64();
  local_b0 = CONCAT44(param_1,fVar13);
  uVar2 = FUN_007f7448(param_3,&local_b0,0);
  uVar3 = FUN_007c7fe8();
  uVar6 = FUN_007bab90(0);
  fVar21 = 1.0;
  fVar22 = fVar21;
  if ((uVar6 & 1) == 0) {
    fVar22 = 0.0;
  }
  uVar7 = FUN_007cb94c();
  pfVar8 = (float *)FUN_007b3c2c(fVar22,uVar7,uVar3 ^ 0x1a2b3c03);
  fVar15 = *pfVar8;
                    /* try { // try from 005ae8d4 to 006ae8e7 has its CatchHandler @ 005af670 */
  lVar9 = FUN_007bb6e4();
  fVar16 = 0.0;
  if (0.0 < *(float *)(lVar9 + 0x10)) {
    fVar16 = *(float *)(lVar9 + 0x10);
  }
  fVar16 = expf(fVar16 * -16.0);
  fVar16 = *pfVar8 + (1.0 - fVar16) * (fVar22 - fVar15);
  if (0.002 <= ABS(fVar22 - fVar16)) {
    fVar22 = fVar16;
  }
  *pfVar8 = fVar22;
  uVar6 = FUN_007c7e24();
  if ((uVar6 & 1) == 0) {
    fVar21 = 0.0;
  }
  uVar7 = FUN_007cb94c();
  pfVar8 = (float *)FUN_007b3c2c(fVar21,uVar7,uVar3 ^ 0x1a2b3c04);
  fVar15 = *pfVar8;
  lVar9 = FUN_007bb6e4();
  fVar16 = 0.0;
  if (0.0 < *(float *)(lVar9 + 0x10)) {
    fVar16 = *(float *)(lVar9 + 0x10);
  }
  fVar16 = expf(fVar16 * -24.0);
                    /* try { // try from 005ae96c to 006ae987 has its CatchHandler @ 005af5e0 */
  fVar16 = *pfVar8 + (1.0 - fVar16) * (fVar21 - fVar15);
  if (0.002 <= ABS(fVar21 - fVar16)) {
    fVar21 = fVar16;
  }
  *pfVar8 = fVar21;
  uVar7 = FUN_007cb284();
  local_c0 = fVar13 + fVar14;
  fStack_bc = param_2 + param_1;
  local_b8 = fVar14;
  fStack_b4 = param_2;
  fVar16 = (float)thunk_FUN_007cb2b8();
  fVar15 = fVar22 * 0.7;
  fVar17 = fVar15 * 0.045 + 0.145;
  fVar18 = fVar15 * 0.045 + 0.145;
  fVar19 = fVar15 * 0.04699999 + 0.165;
  fVar20 = fVar15 * 0.0 + 1.0;
  fVar15 = fVar21 * 0.22;
  local_b0 = CONCAT44(fVar18 + (0.898 - fVar18) * fVar15,fVar17 + (0.0 - fVar17) * fVar15);
  uStack_a8 = CONCAT44(fVar20 + (1.0 - fVar20) * fVar15,fVar19 + (0.8 - fVar19) * fVar15);
  uVar4 = FUN_007b5760(&local_b0);
  FUN_007da43c(fVar16 * 0.5,uVar7,&local_b8,&local_c0,uVar4,0);
  local_b0 = CONCAT44(fVar21 * -0.102 + 1.0,fVar21 * -1.0 + 1.0);
  uStack_a8 = CONCAT44(fVar21 * 0.38 + 0.07,fVar21 * -0.19999999 + 1.0);
  uVar4 = FUN_007b5760(&local_b0);
  FUN_007da364(fVar16 * 0.5,0x3f800000,uVar7,&local_b8,&local_c0,uVar4,0);
  if (fVar22 < fVar21) {
    fVar22 = fVar21;
  }
  local_b0._0_4_ = fVar22 * 0.16000003 + 0.84;
  local_b0._4_4_ = fVar22 * 0.16000003 + 0.84;
  uStack_a8 = CONCAT44(fVar22 * 0.0 + 1.0,fVar22 * 0.13999999 + 0.86);
  uVar4 = FUN_007b5760(&local_b0);
                    /* try { // try from 005aea9c to 006aeaa3 has its CatchHandler @ 005af670 */
  fVar22 = (param_2 + param_2 + param_1) * 0.5;
  fVar21 = (fVar14 + fVar13 + fVar14) * 0.5;
  if ((param_4 & 1) == 0) {
    fVar21 = fVar14 + param_1 * 0.55;
  }
  FUN_005ad71c(fVar21,fVar22,param_1 * 0.42,uVar7,&DAT_0017144f,uVar4);
  if ((param_4 & 1) == 0) {
    piVar10 = (int *)FUN_007cb2a4();
                    /* try { // try from 005aec1c to 006aec23 has its CatchHandler @ 005af5c4 */
    if (((DAT_00975c70 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00975c70), iVar5 != 0)) {
      FUN_005b0bb8();
                    /* try { // try from 005aec34 to 006aec37 has its CatchHandler @ 005af5c0 */
      DAT_00975c68 = (char *)FUN_005b0c34(&DAT_00975e50);
                    /* try { // try from 005aec40 to 006aec47 has its CatchHandler @ 005af604 */
                    /* try { // try from 005aec48 to 006aec4f has its CatchHandler @ 005af5ec */
      FUN_00850a04(&DAT_00975c70);
    }
                    /* try { // try from 005aeafc to 006aeb03 has its CatchHandler @ 005af66c */
    fVar21 = fVar12 * 0.74;
    local_b0._0_4_ = fVar14 + param_1 * 0.82 + fVar12 * 0.2;
    local_b0._4_4_ = (float)(int)(fVar22 + fVar21 * -0.5);
                    /* try { // try from 005aeb40 to 006aeb5f has its CatchHandler @ 005af648 */
    if (*DAT_00975c68 != '\0') {
      fVar22 = (float)piVar10[5];
      pcVar11 = DAT_00975c68;
      do {
        local_b8 = 0.0;
        uVar3 = FUN_007b2338(&local_b8,pcVar11,0);
        if ((int)uVar3 < 1) break;
        pcVar11 = pcVar11 + uVar3;
                    /* try { // try from 005aeba0 to 006aeba3 has its CatchHandler @ 005af640 */
        FUN_007ead1c(fVar21,piVar10,uVar7,&local_b0,uVar4,local_b8);
        pfVar8 = (float *)(*(long *)(piVar10 + 2) + (ulong)local_b8._0_2_ * 4);
        if (*piVar10 <= (int)((uint)local_b8 & 0xffff)) {
          pfVar8 = (float *)(piVar10 + 4);
        }
        local_b0._0_4_ = (float)local_b0 + fVar12 * 0.16 + (fVar21 / fVar22) * *pfVar8;
      } while (*pcVar11 != '\0');
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_98) {
                    /* try { // try from 005aebf8 to 006aec07 has its CatchHandler @ 005af604 */
                    /* try { // try from 005aec0c to 006aec1b has its CatchHandler @ 005af5e8 */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004aec80 | FUN_005aec80 */

int FUN_005aec80(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = (float)thunk_FUN_007cb2b8();
  uVar1 = FUN_007cb2a4();
  uVar2 = FUN_007b5c90(param_1,0);
  fVar4 = (float)FUN_007eaa04(fVar3 * 0.92,0x7f7fffff,0,uVar1,param_1,uVar2,0);
  fVar5 = 0.0;
  if (param_2 != 0) {
    fVar5 = fVar3 * 1.35;
  }
  return (int)(fVar5 + fVar4 + fVar3 * 1.5);
}


/* ELF VA 0x004aed3c | FUN_005aed3c */

uint FUN_005aed3c(float param_1,float param_2,undefined8 param_3,ulong param_4,long param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  float *pfVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  long local_a8;
  
                    /* try { // try from 005aed44 to 006aed4b has its CatchHandler @ 005af570 */
                    /* try { // try from 005aed4c to 006aedaf has its CatchHandler @ 005ae520 */
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
  fVar18 = param_2;
  local_c8 = param_1;
  fStack_c4 = param_2;
  fVar13 = (float)thunk_FUN_007cb2b8();
  local_d0 = (float)FUN_007cda64();
  local_d8 = local_d0 + param_1;
  local_d4 = fVar18 + param_2;
                    /* try { // try from 005aedb0 to 006aeddf has its CatchHandler @ 005af5dc */
  local_cc = fVar18;
  uVar2 = FUN_007f7448(param_3,&local_c8,0);
  uVar3 = FUN_007c7fe8();
  uVar4 = FUN_007c7e24();
  fVar20 = 1.0;
                    /* try { // try from 005aede0 to 006aedfb has its CatchHandler @ 005af56c */
  fVar18 = fVar20;
  if ((param_4 & 1) == 0) {
    fVar18 = 0.0;
  }
  uVar7 = FUN_007cb94c();
  pfVar8 = (float *)FUN_007b3c2c(fVar18,uVar7,uVar3 ^ 0x1a2b3c08);
  fVar14 = *pfVar8;
  lVar9 = FUN_007bb6e4();
  fVar15 = 0.0;
  if (0.0 < *(float *)(lVar9 + 0x10)) {
    fVar15 = *(float *)(lVar9 + 0x10);
  }
  fVar15 = expf(fVar15 * -12.0);
  fVar15 = *pfVar8 + (1.0 - fVar15) * (fVar18 - fVar14);
  if (0.002 <= ABS(fVar18 - fVar15)) {
    fVar18 = fVar15;
  }
  *pfVar8 = fVar18;
  uVar5 = FUN_007bab90(0);
  fVar15 = fVar20;
  if (((uVar4 | uVar5) & 1) == 0) {
    fVar15 = 0.0;
  }
  uVar7 = FUN_007cb94c();
  pfVar8 = (float *)FUN_007b3c2c(fVar15,uVar7,uVar3 ^ 0x1a2b3c09);
  fVar16 = *pfVar8;
  lVar9 = FUN_007bb6e4();
  fVar14 = 0.0;
  if (0.0 < *(float *)(lVar9 + 0x10)) {
    fVar14 = *(float *)(lVar9 + 0x10);
  }
  fVar14 = expf(fVar14 * -16.0);
  fVar14 = *pfVar8 + (1.0 - fVar14) * (fVar15 - fVar16);
  if (0.002 <= ABS(fVar15 - fVar14)) {
    fVar15 = fVar14;
  }
  *pfVar8 = fVar15;
  uVar7 = FUN_007cb284();
  fStack_bc = fVar15 * 0.027999997 + 0.102;
  fStack_b8 = fVar15 * 0.029999994 + 0.122;
  fVar14 = fVar15 * 0.0 + 1.0;
  fVar16 = fStack_bc + (0.0 - fStack_bc) * fVar18;
  fStack_bc = fStack_bc + (0.898 - fStack_bc) * fVar18;
  fStack_b8 = fStack_b8 + (0.8 - fStack_b8) * fVar18;
  fVar19 = fVar14 + (1.0 - fVar14) * fVar18;
  local_c0 = fVar16;
  fStack_b4 = fVar19;
  uVar6 = FUN_007b5760(&local_c0);
  FUN_007da43c(fVar13 * 0.5,uVar7,&local_d0,&local_d8,uVar6,0);
  if (fVar18 < 0.99) {
                    /* try { // try from 005aef70 to 006aef8f has its CatchHandler @ 005af608 */
    fStack_b4 = (1.0 - fVar18) * (fVar15 * 0.089999996 + 0.07);
    local_c0 = fVar14;
    fStack_bc = fVar14;
    fStack_b8 = fVar14;
    uVar6 = FUN_007b5760(&local_c0);
    FUN_007da364(fVar13 * 0.5,0x3f800000,uVar7,&local_d0,&local_d8,uVar6,0);
  }
  uVar10 = FUN_007cb2a4();
  uVar11 = FUN_007b5c90(param_3,0);
  fVar14 = 0.0;
  if (param_5 != 0) {
    fVar14 = fVar13 * 1.35;
  }
  fVar12 = 3.4028235e+38;
  fVar17 = (local_c8 + fVar13 * -0.8) - fVar14;
                    /* try { // try from 005af030 to 006af033 has its CatchHandler @ 005af4e4 */
  if (1.0 < fVar17) {
    fVar20 = fVar17;
  }
  fVar17 = (float)FUN_007eaa04(fVar13 * 0.92,0x7f7fffff,fVar20,uVar10,param_3,uVar11,0);
                    /* try { // try from 005af05c to 006af05f has its CatchHandler @ 005af5bc */
  local_c0 = fVar15 * 0.27999997 + 0.56;
  fStack_b8 = fVar15 * 0.28000003 + 0.58;
  local_c0 = local_c0 + (0.039 - local_c0) * fVar18;
  fStack_b8 = fStack_b8 + (0.059 - fStack_b8) * fVar18;
  fStack_bc = local_c0;
  fStack_b4 = fVar19;
  uVar6 = FUN_007b5760(fVar16,&local_c0);
  fVar18 = local_d0 + fVar13 * 0.4;
                    /* try { // try from 005af0b8 to 006af0bf has its CatchHandler @ 005af5d4 */
  fVar15 = (((local_d0 + local_d8) - fVar17) - fVar14) * 0.5;
                    /* try { // try from 005af0c0 to 006af0e3 has its CatchHandler @ 005ae520 */
  if (fVar18 < fVar15) {
    fVar18 = fVar15;
  }
  if (param_5 != 0) {
                    /* try { // try from 005af0e4 to 006af0eb has its CatchHandler @ 005af5a4 */
    FUN_005ad71c((float)(int)fVar18 + fVar13 * 0.5,(local_cc + local_d4) * 0.5,fVar13 * 0.95,uVar7,
                 param_5,uVar6);
  }
  local_c0 = fVar14 + (float)(int)fVar18;
  fStack_bc = (float)(int)(((local_cc + local_d4) - fVar12) * 0.5);
  FUN_007dac98(fVar13 * 0.92,fVar20,uVar7,uVar10,&local_c0,uVar6,param_3,uVar11,0);
  if (*(long *)(lVar1 + 0x28) == local_a8) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004af19c | FUN_005af19c */

void FUN_005af19c(undefined1 param_1 [16],float param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float local_98;
  int iStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  
                    /* try { // try from 005af1a4 to 006af1cb has its CatchHandler @ 005ae520 */
  lVar1 = tpidr_el0;
                    /* try { // try from 005af1cc to 006af1db has its CatchHandler @ 005af558 */
  local_78 = *(long *)(lVar1 + 0x28);
  fVar5 = (float)thunk_FUN_007cb2b8();
                    /* try { // try from 005af1f8 to 006af1ff has its CatchHandler @ 005af538 */
  local_90 = (ulong)(uint)(fVar5 * 0.2) << 0x20;
  FUN_007f866c(&local_90);
  fVar8 = fVar5 * 0.72;
  fVar6 = (float)FUN_007cda64();
                    /* try { // try from 005af218 to 006af21f has its CatchHandler @ 005af504 */
  uVar7 = FUN_007c8878();
  uVar3 = FUN_007cb284();
  fVar6 = fVar6 + fVar5 * 0.15;
  if (param_4 != 0) {
                    /* try { // try from 005af264 to 006af267 has its CatchHandler @ 005af5cc */
                    /* try { // try from 005af274 to 006af27b has its CatchHandler @ 005af574 */
    uStack_88 = 0x3f6666663f4ccccd;
    local_90 = 0x3f65e35400000000;
    uVar2 = FUN_007b5760(&local_90);
                    /* try { // try from 005af27c to 006af29f has its CatchHandler @ 005ae520 */
    FUN_005ad71c(fVar6 + fVar5 * 0.45,param_2 + fVar8 * 0.5,fVar5 * 0.8,uVar3,param_4,uVar2);
    fVar6 = fVar6 + fVar5 * 1.25;
  }
                    /* try { // try from 005af2a0 to 006af2a7 has its CatchHandler @ 005af500 */
  uVar4 = FUN_007cb2a4();
                    /* try { // try from 005af2b8 to 006af2bb has its CatchHandler @ 005af4f8 */
  uStack_88 = 0x3f8000003f147ae1;
  local_90 = 0x3f0f5c293f0f5c29;
  iStack_94 = (int)(param_2 + (fVar5 * 0.86 - fVar8) * -0.5);
  local_98 = fVar6;
  uVar2 = FUN_007b5760(&local_90);
  FUN_007dac98(fVar5 * 0.86,0,uVar3,uVar4,&local_98,uVar2,param_3,0,0);
                    /* try { // try from 005af318 to 006af31f has its CatchHandler @ 005af5b8 */
  local_90 = CONCAT44(fVar5 * 0.3 + fVar8 * 1.1,uVar7);
                    /* try { // try from 005af330 to 006af333 has its CatchHandler @ 005af4d0 */
  FUN_007f866c(&local_90);
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004af370 | FUN_005af370 */

uint FUN_005af370(float param_1,float param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  float *pfVar9;
  long lVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_98;
  
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  local_b8 = param_1;
  local_b4 = param_2;
  fVar17 = param_2;
  fVar12 = (float)thunk_FUN_007cb2b8();
  local_c0 = (float)FUN_007cda64();
  local_c8 = local_c0 + param_1;
  fStack_c4 = fVar17 + param_2;
  fStack_bc = fVar17;
  if (((DAT_00975d00 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00975d00), iVar7 != 0)) {
    FUN_005b0cb8();
    DAT_00975cf8 = FUN_005b0d38(&DAT_00975d08);
                    /* catch() { ... } // from try @ 005af90c with catch @ 005af948 */
    FUN_00850a04(&DAT_00975d00);
  }
                    /* try { // try from 005af400 to 006af407 has its CatchHandler @ 005af5d4 */
  fVar22 = fVar12 * 0.62;
  uVar2 = FUN_007f7448(DAT_00975cf8,&local_b8,0);
                    /* try { // try from 005af418 to 006af41b has its CatchHandler @ 005af4bc */
  uVar3 = FUN_007c7fe8();
  uVar4 = FUN_007c7e24();
  fVar16 = 1.0;
  fVar17 = fVar16;
  if ((param_5 & 1) == 0) {
    fVar17 = 0.0;
  }
  uVar8 = FUN_007cb94c();
  pfVar9 = (float *)FUN_007b3c2c(fVar17,uVar8,uVar3 ^ 0x5a1e0001);
                    /* try { // try from 005af450 to 006af457 has its CatchHandler @ 005af57c */
  fVar13 = *pfVar9;
  lVar10 = FUN_007bb6e4();
                    /* try { // try from 005af468 to 006af46b has its CatchHandler @ 005af4a8 */
  fVar14 = 0.0;
  if (0.0 < *(float *)(lVar10 + 0x10)) {
    fVar14 = *(float *)(lVar10 + 0x10);
  }
  fVar14 = expf(fVar14 * -12.0);
  fVar14 = *pfVar9 + (1.0 - fVar14) * (fVar17 - fVar13);
  if (0.002 <= ABS(fVar17 - fVar14)) {
    fVar17 = fVar14;
  }
                    /* try { // try from 005af4a0 to 006af4a7 has its CatchHandler @ 005af574 */
  *pfVar9 = fVar17;
                    /* catch() { ... } // from try @ 005af468 with catch @ 005af4a8
                       try { // try from 005af4a8 to 006af6bf has its CatchHandler @ 005ae520 */
  uVar5 = FUN_007bab90(0);
  fVar14 = fVar16;
  if (((uVar4 | uVar5) & 1) == 0) {
    fVar14 = 0.0;
  }
                    /* catch() { ... } // from try @ 005af418 with catch @ 005af4bc */
  uVar8 = FUN_007cb94c();
  pfVar9 = (float *)FUN_007b3c2c(fVar14,uVar8,uVar3 ^ 0x5a1e0002);
  fVar15 = *pfVar9;
                    /* catch() { ... } // from try @ 005af330 with catch @ 005af4d0 */
  lVar10 = FUN_007bb6e4();
                    /* catch() { ... } // from try @ 005af030 with catch @ 005af4e4 */
  fVar13 = 0.0;
  if (0.0 < *(float *)(lVar10 + 0x10)) {
    fVar13 = *(float *)(lVar10 + 0x10);
  }
  fVar13 = expf(fVar13 * -16.0);
                    /* catch() { ... } // from try @ 005af2b8 with catch @ 005af4f8 */
  fVar13 = *pfVar9 + (1.0 - fVar13) * (fVar14 - fVar15);
                    /* catch() { ... } // from try @ 005af2a0 with catch @ 005af500 */
                    /* catch() { ... } // from try @ 005af218 with catch @ 005af504 */
  if (0.002 <= ABS(fVar14 - fVar13)) {
    fVar14 = fVar13;
  }
  if ((uVar4 & 1) == 0) {
    fVar16 = 0.0;
  }
  *pfVar9 = fVar14;
  uVar8 = FUN_007cb94c();
  pfVar9 = (float *)FUN_007b3c2c(fVar16,uVar8,uVar3 ^ 0x5a1e0003);
  fVar15 = *pfVar9;
                    /* catch() { ... } // from try @ 005af1f8 with catch @ 005af538 */
  lVar10 = FUN_007bb6e4();
  fVar13 = 0.0;
  if (0.0 < *(float *)(lVar10 + 0x10)) {
    fVar13 = *(float *)(lVar10 + 0x10);
  }
  fVar13 = expf(fVar13 * -24.0);
                    /* catch() { ... } // from try @ 005af1cc with catch @ 005af558 */
  fVar13 = *pfVar9 + (1.0 - fVar13) * (fVar16 - fVar15);
                    /* catch() { ... } // from try @ 005aede0 with catch @ 005af56c */
  if (0.002 <= ABS(fVar16 - fVar13)) {
    fVar16 = fVar13;
  }
                    /* catch() { ... } // from try @ 005aed44 with catch @ 005af570 */
  *pfVar9 = fVar16;
                    /* catch() { ... } // from try @ 005af274 with catch @ 005af574
                       catch() { ... } // from try @ 005af4a0 with catch @ 005af574 */
  uVar8 = FUN_007cb284();
                    /* catch() { ... } // from try @ 005af19c with catch @ 005af57c
                       catch() { ... } // from try @ 005af450 with catch @ 005af57c */
                    /* catch() { ... } // from try @ 005ae818 with catch @ 005af584 */
  if (0.01 < fVar14) {
    local_b0 = NEON_fmov(0x3f800000,4);
                    /* catch() { ... } // from try @ 005af0e4 with catch @ 005af5a4 */
                    /* catch() { ... } // from try @ 005af318 with catch @ 005af5b8 */
                    /* catch() { ... } // from try @ 005af05c with catch @ 005af5bc */
    uStack_a8 = CONCAT44(fVar14 * 0.05,0x3f800000);
                    /* catch() { ... } // from try @ 005aec34 with catch @ 005af5c0 */
    uVar6 = FUN_007b5760(&local_b0);
                    /* catch() { ... } // from try @ 005aec1c with catch @ 005af5c4 */
                    /* catch() { ... } // from try @ 005ae7dc with catch @ 005af5c8 */
                    /* catch() { ... } // from try @ 005af264 with catch @ 005af5cc */
                    /* catch() { ... } // from try @ 005af0b8 with catch @ 005af5d4
                       catch() { ... } // from try @ 005af400 with catch @ 005af5d4 */
                    /* catch() { ... } // from try @ 005aedb0 with catch @ 005af5dc */
    FUN_007da43c(fVar22,uVar8,&local_c0,&local_c8,uVar6,0);
  }
                    /* catch() { ... } // from try @ 005ae96c with catch @ 005af5e0 */
                    /* catch() { ... } // from try @ 005aec0c with catch @ 005af5e8 */
                    /* catch() { ... } // from try @ 005aec48 with catch @ 005af5ec */
  if (0.01 < fVar17) {
                    /* catch() { ... } // from try @ 005aebf8 with catch @ 005af604
                       catch() { ... } // from try @ 005aec40 with catch @ 005af604 */
                    /* catch() { ... } // from try @ 005aef70 with catch @ 005af608 */
    local_b0 = 0x3f65e35400000000;
                    /* catch() { ... } // from try @ 005ae7b8 with catch @ 005af628 */
    uStack_a8 = CONCAT44(fVar17 * 0.13,0x3f4ccccd);
    uVar6 = FUN_007b5760(&local_b0);
                    /* catch() { ... } // from try @ 005aeba0 with catch @ 005af640 */
                    /* catch() { ... } // from try @ 005ae720 with catch @ 005af644 */
                    /* catch() { ... } // from try @ 005aeb40 with catch @ 005af648 */
    FUN_007da43c(fVar22,uVar8,&local_c0,&local_c8,uVar6,0);
  }
                    /* catch() { ... } // from try @ 005ae768 with catch @ 005af64c */
                    /* catch() { ... } // from try @ 005ae6f8 with catch @ 005af654 */
                    /* catch() { ... } // from try @ 005ae6dc with catch @ 005af658 */
  if (0.01 < fVar16) {
                    /* catch() { ... } // from try @ 005ae6c8 with catch @ 005af664 */
                    /* catch() { ... } // from try @ 005aeafc with catch @ 005af66c */
                    /* catch() { ... } // from try @ 005ae790 with catch @ 005af670
                       catch() { ... } // from try @ 005ae8d4 with catch @ 005af670
                       catch() { ... } // from try @ 005aea9c with catch @ 005af670
                       catch() { ... } // from try @ 005aec60 with catch @ 005af670 */
    local_b0 = 0x3f65e35400000000;
    uStack_a8 = CONCAT44(fVar16 * 0.12,0x3f4ccccd);
    uVar6 = FUN_007b5760(&local_b0);
                    /* catch() { ... } // from try @ 005ae63c with catch @ 005af690 */
                    /* catch() { ... } // from try @ 005ae58c with catch @ 005af694 */
                    /* catch() { ... } // from try @ 005ae628 with catch @ 005af698 */
                    /* catch() { ... } // from try @ 005ae61c with catch @ 005af69c */
    FUN_007da43c(fVar22,uVar8,&local_c0,&local_c8,uVar6,0);
  }
                    /* try { // try from 005af6c0 to 006af6cf has its CatchHandler @ 005af710 */
  fVar16 = fVar14 * 0.5;
                    /* try { // try from 005af6d0 to 006af6d7 has its CatchHandler @ 005af6f8 */
  fVar22 = fVar16 * 0.33999997 + 0.5;
  fVar13 = fVar16 * 0.33999997 + 0.5;
  fVar15 = fVar16 * 0.34000003 + 0.52;
  fVar16 = fVar16 * 0.0 + 1.0;
  local_b0 = CONCAT44(fVar13 + (0.898 - fVar13) * fVar17,fVar22 + (0.0 - fVar22) * fVar17);
  uStack_a8 = CONCAT44(fVar16 + (1.0 - fVar16) * fVar17,fVar15 + (0.8 - fVar15) * fVar17);
                    /* try { // try from 005af6e8 to 006af6eb has its CatchHandler @ 005af6f4 */
                    /* try { // try from 005af6ec to 006af6ef has its CatchHandler @ 005af720 */
  uVar6 = FUN_007b5760(&local_b0);
                    /* catch() { ... } // from try @ 005af6e8 with catch @ 005af6f4 */
                    /* catch() { ... } // from try @ 005af6d0 with catch @ 005af6f8 */
                    /* catch() { ... } // from try @ 005af6c0 with catch @ 005af710 */
                    /* try { // try from 005af714 to 006af717 has its CatchHandler @ 005af71c */
                    /* try { // try from 005af718 to 006af747 has its CatchHandler @ 005ae520 */
                    /* catch() { ... } // from try @ 005af714 with catch @ 005af71c */
                    /* catch() { ... } // from try @ 005ae55c with catch @ 005af720
                       catch() { ... } // from try @ 005af6ec with catch @ 005af720 */
  FUN_005ad71c((local_c0 + local_c8) * 0.5,fStack_bc + local_b4 * 0.38,fVar12 * 1.2,uVar8,param_4,
               uVar6);
  uVar11 = FUN_007cb2a4();
  fVar16 = fVar12 * 0.68;
  fVar13 = local_b8 + fVar12 * -0.35;
  fVar22 = (float)FUN_007eaa04(fVar16,0x7f7fffff,0,uVar11,param_3,0,0);
  if (fVar13 < fVar22) {
    fVar22 = (fVar16 * fVar13) / fVar22;
    fVar16 = fVar12 * 0.52;
    if (fVar12 * 0.52 < fVar22) {
      fVar16 = fVar22;
    }
  }
  fVar15 = 3.4028235e+38;
  fVar22 = (float)FUN_007eaa04(fVar16,0x7f7fffff,0,uVar11,param_3,0,0);
  if (fVar13 < fVar22) {
                    /* try { // try from 005af814 to 006af817 has its CatchHandler @ 005af824 */
    local_d0 = local_c8 + -fVar12 * 0.15;
    local_b0 = CONCAT44(fStack_bc,local_c0 + fVar12 * 0.15);
    fStack_cc = fStack_c4;
    FUN_007d7d60(uVar8,&local_b0,&local_d0,1);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005af814 with catch @ 005af824
                        */
                    /* catch() { ... } // from try @ 005af874 with catch @ 005af828 */
  fVar12 = local_c0 + fVar12 * 0.17;
                    /* try { // try from 005af870 to 006af873 has its CatchHandler @ 005af8ac */
                    /* try { // try from 005af874 to 006af8c3 has its CatchHandler @ 005af828 */
  fVar18 = fVar14 * 0.27999997 + 0.56;
  fVar19 = fVar14 * 0.27999997 + 0.56;
  fVar20 = fVar14 * 0.28000003 + 0.58;
  fVar21 = fVar14 * 0.0 + 1.0;
  fVar14 = ((local_c0 + local_c8) - fVar22) * 0.5;
  if (fVar12 < fVar14) {
    fVar12 = fVar14;
  }
  local_d0 = (float)(int)fVar12;
  fStack_cc = (float)(int)((fStack_bc + local_b4 * 0.7) - fVar15 * 0.5);
  local_b0 = CONCAT44(fVar19 + fVar17 * (0.898 - fVar19),fVar18 + fVar17 * (0.0 - fVar18));
  uStack_a8 = CONCAT44(fVar21 + fVar17 * (1.0 - fVar21),fVar20 + fVar17 * (0.8 - fVar20));
  uVar6 = FUN_007b5760(&local_b0);
                    /* catch() { ... } // from try @ 005af870 with catch @ 005af8ac */
                    /* catch() { ... } // from try @ 005af910 with catch @ 005af8c4 */
  FUN_007dac98(fVar16,0,uVar8,uVar11,&local_d0,uVar6,param_3,0,0);
  if (fVar13 < fVar22) {
    FUN_007d7f90(uVar8);
  }
  if (*(long *)(lVar1 + 0x28) == local_98) {
                    /* try { // try from 005af90c to 006af90f has its CatchHandler @ 005af948 */
                    /* try { // try from 005af910 to 006af95f has its CatchHandler @ 005af8c4 */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004af988 | FUN_005af988 */

void FUN_005af988(float param_1,float param_2,ulong param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  int local_a8;
  int iStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  long local_78;
  
                    /* try { // try from 005af9a8 to 006af9ab has its CatchHandler @ 005af9e4 */
                    /* try { // try from 005af9ac to 006af9fb has its CatchHandler @ 005af960 */
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_90 = param_1;
  fStack_8c = param_2;
  fVar12 = param_2;
  fVar8 = (float)thunk_FUN_007cb2b8();
  fVar9 = (float)FUN_007cda64();
                    /* catch() { ... } // from try @ 005af9a8 with catch @ 005af9e4 */
  uVar6 = FUN_007cb284();
                    /* catch() { ... } // from try @ 005afa88 with catch @ 005af9fc */
  uVar11 = 0x3f760419;
  uVar2 = 0x3f1eb852;
  uVar3 = 0x3d3020c5;
  if ((param_3 & 1) == 0) {
    uVar11 = 0;
    uVar2 = 0x3f65e354;
    uVar3 = 0x3f4ccccd;
  }
  fVar13 = param_1;
  if (param_2 <= param_1) {
    fVar13 = param_2;
  }
                    /* try { // try from 005afa78 to 006afa87 has its CatchHandler @ 005afab4 */
  fVar9 = (fVar9 + fVar9 + param_1) * 0.5;
  fVar12 = (fVar12 + fVar12 + param_2) * 0.5;
  local_7c = 0x3e19999a;
                    /* try { // try from 005afa88 to 006afadf has its CatchHandler @ 005af9fc */
  fVar13 = fVar13 * 0.82;
  local_98 = fVar9 - fVar13 * 0.5;
  fStack_94 = fVar12 - fVar13 * 0.5;
  local_a0 = fVar9 + fVar13 * 0.5;
  fStack_9c = fVar12 + fVar13 * 0.5;
  local_88 = uVar11;
  local_84 = uVar2;
  local_80 = uVar3;
  uVar4 = FUN_007b5760(&local_88);
                    /* catch() { ... } // from try @ 005afa78 with catch @ 005afab4 */
  FUN_007da43c(fVar8 * 0.62,uVar6,&local_98,&local_a0,uVar4,0);
  local_7c = 0x3ecccccd;
  local_88 = uVar11;
  local_84 = uVar2;
  local_80 = uVar3;
  uVar4 = FUN_007b5760(&local_88);
  FUN_007da364(fVar8 * 0.62,0x3f800000,uVar6,&local_98,&local_a0,uVar4,0);
  lVar7 = DAT_00975c40;
  if (DAT_00975c40 == 0) {
    lVar7 = FUN_007cb2a4();
  }
  if (((DAT_00975d20 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00975d20), iVar5 != 0)) {
    FUN_005b0da8();
    if (DAT_00975c32 != '\0') {
      DAT_00975c32 = '\0';
      DAT_00975c30._0_1_ = (byte)DAT_00975c30 ^ 0x87;
      DAT_00975c30._1_1_ = DAT_00975c30._1_1_ ^ 0x41;
    }
    DAT_00975d18 = &DAT_00975c30;
    FUN_00850a04(&DAT_00975d20);
  }
  fVar10 = 3.4028235e+38;
  fVar8 = (float)FUN_007eaa04(fVar13 * 0.62,0x7f7fffff,0,lVar7,DAT_00975d18,0,0);
  local_7c = 0x3f800000;
  local_a8 = (int)(fVar9 - fVar8 * 0.5);
  iStack_a4 = (int)(fVar12 - fVar10 * 0.5);
  local_88 = uVar11;
  local_84 = uVar2;
  local_80 = uVar3;
  uVar11 = FUN_007b5760(&local_88);
  if (((DAT_00975d38 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00975d38), iVar5 != 0)) {
    FUN_005b0e38();
                    /* catch() { ... } // from try @ 005afd00 with catch @ 005afc74 */
    if (DAT_00975c36 != '\0') {
      DAT_00975c36 = '\0';
      DAT_00975c34._0_1_ = (byte)DAT_00975c34 ^ 0xc5;
      DAT_00975c34._1_1_ = DAT_00975c34._1_1_ ^ 0x97;
    }
    DAT_00975d30 = &DAT_00975c34;
    FUN_00850a04(&DAT_00975d38);
  }
  FUN_007dac98(fVar13 * 0.62,0,uVar6,lVar7,&local_a8,uVar11,DAT_00975d30,0,0);
  FUN_007f866c(&local_90);
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x004afcc0 | FUN_005afcc0 */

int FUN_005afcc0(float param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = (float)thunk_FUN_007cb2b8();
  uVar1 = FUN_007cb2a4();
                    /* try { // try from 005afcf0 to 006afcff has its CatchHandler @ 005afd2c */
                    /* try { // try from 005afd00 to 006afd57 has its CatchHandler @ 005afc74 */
  uVar2 = FUN_005afd68(param_2);
  fVar4 = (float)FUN_007eaa04(fVar3 * 0.8,0x7f7fffff,0,uVar1,uVar2,0,0);
                    /* catch() { ... } // from try @ 005afcf0 with catch @ 005afd2c */
  return (int)(fVar4 + param_1 * 0.9 + fVar3 * 0.7);
}


/* ELF VA 0x004afd68 | FUN_005afd68 */

undefined8 FUN_005afd68(ulong param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if ((param_1 & 1) == 0) {
    puVar4 = &DAT_00975d60;
    puVar3 = puVar4;
    if (((DAT_00975d68 & 1) == 0) && (iVar1 = FUN_008508d4(), puVar3 = &DAT_00975d60, iVar1 != 0)) {
      FUN_005b0f80();
      uVar2 = FUN_005b1004(&DAT_00975dd8);
      goto LAB_005afdec;
    }
  }
  else {
    puVar4 = &DAT_00975d48;
    puVar3 = puVar4;
    if (((DAT_00975d50 & 1) == 0) && (iVar1 = FUN_008508d4(), iVar1 != 0)) {
      FUN_005b0ec8();
      uVar2 = FUN_005b0f4c(&DAT_00975db8);
LAB_005afdec:
      *puVar4 = uVar2;
      FUN_00850a04(puVar4 + 1);
      return *puVar4;
    }
  }
  return *puVar3;
}


/* ELF VA 0x004afe40 | FUN_005afe40 */

void FUN_005afe40(float param_1,float param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_b8;
  int iStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  undefined4 local_8c;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  local_a0 = param_1;
  fStack_9c = param_2;
  fVar10 = param_2;
  fVar9 = (float)thunk_FUN_007cb2b8();
  local_a8 = (float)FUN_007cda64();
  local_b0 = local_a8 + param_1;
  local_ac = fVar10 + param_2;
  local_a4 = fVar10;
  uVar6 = FUN_007cb284();
  bVar4 = (param_3 & 1) == 0;
  fVar13 = 0.62;
  fVar10 = 0.961;
  if (bVar4) {
                    /* catch() { ... } // from try @ 005aff88 with catch @ 005afefc */
    fVar13 = 0.56;
    fVar10 = 0.56;
  }
  local_8c = 0x3df5c28f;
  puVar1 = &DAT_0016fec7;
  fVar3 = 0.043;
  if (bVar4) {
    puVar1 = &DAT_0017479f;
    fVar3 = 0.58;
  }
  local_98 = fVar10;
  fStack_94 = fVar13;
  local_90 = fVar3;
  uVar5 = FUN_007b5760(&local_98);
  FUN_007da43c(param_2 * 0.5,uVar6,&local_a8,&local_b0,uVar5,0);
  local_8c = 0x3ee66666;
  local_98 = fVar10;
  fStack_94 = fVar13;
  local_90 = fVar3;
  uVar5 = FUN_007b5760(&local_98);
                    /* try { // try from 005aff78 to 006aff87 has its CatchHandler @ 005affb4 */
  FUN_007da364(param_2 * 0.5,0x3f800000,uVar6,&local_a8,&local_b0,uVar5,0);
                    /* try { // try from 005aff88 to 006affdf has its CatchHandler @ 005afefc */
  fVar12 = local_a8 + param_2 * 0.5;
                    /* catch() { ... } // from try @ 005aff78 with catch @ 005affb4 */
  local_8c = 0x3f800000;
  fVar11 = (local_a4 + local_ac) * 0.5;
  local_98 = fVar10;
  fStack_94 = fVar13;
  local_90 = fVar3;
  uVar5 = FUN_007b5760(&local_98);
  FUN_005ad71c(fVar12,fVar11,param_2 * 0.42,uVar6,puVar1,uVar5);
  uVar7 = FUN_007cb2a4();
  local_8c = 0x3f800000;
  local_98 = fVar10 + (1.0 - fVar10) * 0.2;
  fStack_94 = fVar13 + (1.0 - fVar13) * 0.2;
  local_90 = fVar3 + (1.0 - fVar3) * 0.2;
  iStack_b4 = (int)(fVar11 + fVar9 * 0.8 * -0.55);
  local_b8 = local_a8 + param_2 * 0.9;
  uVar5 = FUN_007b5760(&local_98);
  uVar8 = FUN_005afd68(param_3);
  FUN_007dac98(fVar9 * 0.8,0,uVar6,uVar7,&local_b8,uVar5,uVar8,0,0);
  FUN_007f866c(&local_a0);
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x004b00e0 | FUN_005b00e0 */

int FUN_005b00e0(float param_1,undefined8 *param_2,uint param_3,long *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = (float)thunk_FUN_007cb2b8();
  fVar5 = fVar5 * 0.3;
  if (0 < (int)param_3) {
    uVar3 = (ulong)param_3;
    if (param_4 == (long *)0x0) {
      do {
        uVar2 = *param_2;
        fVar8 = (float)thunk_FUN_007cb2b8();
        uVar1 = FUN_007cb2a4();
        fVar6 = (float)FUN_007eaa04(fVar8 * 0.84,0x7f7fffff,0,uVar1,uVar2,0,0);
        uVar3 = uVar3 - 1;
        fVar5 = fVar5 + fVar6 + fVar8 * 1.5 + 0.0;
        param_2 = param_2 + 1;
      } while (uVar3 != 0);
    }
    else {
      do {
        uVar2 = *param_2;
        lVar4 = *param_4;
        fVar6 = (float)thunk_FUN_007cb2b8();
        uVar1 = FUN_007cb2a4();
        fVar7 = (float)FUN_007eaa04(fVar6 * 0.84,0x7f7fffff,0,uVar1,uVar2,0,0);
        fVar8 = 0.0;
        if (lVar4 != 0) {
          fVar8 = fVar6 * 1.25;
        }
        uVar3 = uVar3 - 1;
        fVar5 = fVar5 + fVar8 + fVar7 + fVar6 * 1.5;
        param_2 = param_2 + 1;
        param_4 = param_4 + 1;
      } while (uVar3 != 0);
    }
  }
  if (fVar5 < (float)(int)param_3 * param_1) {
    fVar5 = (float)(int)param_3 * param_1;
  }
                    /* try { // try from 005b0230 to 006b023f has its CatchHandler @ 005b026c */
  return (int)fVar5;
}


/* ELF VA 0x004b0240 | FUN_005b0240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005b0240(float param_1,float param_2,undefined8 param_3,undefined8 *param_4,uint param_5,
            uint *param_6,long *param_7)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float *pfVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long *plVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 local_14c;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  
                    /* catch() { ... } // from try @ 005b0230 with catch @ 005b026c */
  lVar1 = tpidr_el0;
  local_b0 = *(long *)(lVar1 + 0x28);
  local_c8 = param_1;
  local_c4 = param_2;
  fVar18 = (float)thunk_FUN_007cb2b8();
  fVar30 = 0.15;
  fVar29 = fVar18 * 0.15;
  local_d0 = (float)FUN_007cda64();
  local_d8 = local_d0 + param_1;
  local_d4 = fVar30 + param_2;
  local_cc = fVar30;
  uVar8 = FUN_007cb284();
  uStack_b8 = DAT_001611a0._8_8_;
  local_c0 = (undefined8)DAT_001611a0;
  uVar5 = FUN_007b5760(&local_c0);
  FUN_007da43c(uVar8,&local_d0,&local_d8,uVar5,0);
  FUN_007cbc74(param_3);
  param_1 = param_1 + fVar29 * -2.0;
  if ((int)param_5 < 1) {
    fVar30 = 0.0;
LAB_005b041c:
    if (param_7 != (long *)0x0) goto LAB_005b0420;
  }
  else {
    fVar30 = 0.0;
    uVar14 = (ulong)param_5;
    puVar15 = param_4;
    plVar16 = param_7;
    if (param_7 == (long *)0x0) {
      do {
        uVar13 = *puVar15;
        fVar21 = (float)thunk_FUN_007cb2b8();
        uVar9 = FUN_007cb2a4();
        fVar19 = (float)FUN_007eaa04(fVar21 * 0.84,0x7f7fffff,0,uVar9,uVar13,0,0);
        uVar14 = uVar14 - 1;
        fVar30 = fVar30 + fVar19 + fVar21 * 1.5 + 0.0;
        puVar15 = puVar15 + 1;
      } while (uVar14 != 0);
      goto LAB_005b041c;
    }
    do {
      uVar13 = *puVar15;
      lVar17 = *plVar16;
      fVar19 = (float)thunk_FUN_007cb2b8();
      uVar9 = FUN_007cb2a4();
      fVar20 = (float)FUN_007eaa04(fVar19 * 0.84,0x7f7fffff,0,uVar9,uVar13,0,0);
      fVar21 = 0.0;
      if (lVar17 != 0) {
        fVar21 = fVar19 * 1.25;
      }
      uVar14 = uVar14 - 1;
      fVar30 = fVar30 + fVar21 + fVar20 + fVar19 * 1.5;
      puVar15 = puVar15 + 1;
      plVar16 = plVar16 + 1;
    } while (uVar14 != 0);
LAB_005b0420:
    fVar19 = param_1 + 1.0;
    fVar21 = fVar30;
    if (fVar19 < fVar30) {
      param_7 = (long *)0x0;
      fVar21 = 0.0;
    }
    bVar4 = fVar30 <= fVar19;
    fVar30 = fVar21;
    if (bVar4 || (int)param_5 < 1) goto LAB_005b04a8;
    fVar30 = 0.0;
    uVar14 = (ulong)param_5;
    puVar15 = param_4;
    do {
      uVar13 = *puVar15;
                    /* catch() { ... } // from try @ 005b04f8 with catch @ 005b0468 */
      fVar21 = (float)thunk_FUN_007cb2b8();
      uVar9 = FUN_007cb2a4();
      fVar19 = (float)FUN_007eaa04(fVar21 * 0.84,0x7f7fffff,0,uVar9,uVar13,0,0);
      uVar14 = uVar14 - 1;
      fVar30 = fVar30 + fVar19 + fVar21 * 1.5 + 0.0;
      puVar15 = puVar15 + 1;
    } while (uVar14 != 0);
  }
  param_7 = (long *)0x0;
LAB_005b04a8:
  fVar21 = local_d0;
  if (((DAT_00975d80 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00975d80), iVar7 != 0)) {
    FUN_005b104c();
    DAT_00975d78 = FUN_005b10dc(&DAT_00975e08);
    FUN_00850a04(&DAT_00975d80);
  }
  fVar20 = (param_1 - fVar30) / (float)(int)param_5;
  uVar6 = FUN_007cc150(DAT_00975d78);
  fVar19 = 0.0;
  fVar30 = 0.0;
                    /* try { // try from 005b04e8 to 006b04f7 has its CatchHandler @ 005b051c */
  if (0 < (int)param_5) {
                    /* try { // try from 005b04f8 to 006b0547 has its CatchHandler @ 005b0468 */
    fVar21 = fVar29 + fVar21;
    uVar14 = 0;
    do {
      if (param_7 == (long *)0x0) {
        lVar17 = 0;
      }
      else {
                    /* catch() { ... } // from try @ 005b04e8 with catch @ 005b051c */
        lVar17 = param_7[uVar14];
      }
      uVar13 = param_4[uVar14];
      fVar22 = (float)thunk_FUN_007cb2b8();
      uVar9 = FUN_007cb2a4();
      fVar23 = (float)FUN_007eaa04(fVar22 * 0.84,0x7f7fffff,0,uVar9,uVar13,0,0);
      fVar24 = 0.0;
      if (lVar17 != 0) {
        fVar24 = fVar22 * 1.25;
      }
      bVar4 = uVar14 != *param_6;
      uVar14 = uVar14 + 1;
      fVar25 = fVar21;
      if (bVar4) {
        fVar25 = fVar30;
      }
      fVar30 = fVar25;
      fVar21 = fVar21 + fVar20 + fVar24 + fVar23 + fVar22 * 1.5;
      fVar24 = fVar21;
      if (bVar4) {
        fVar24 = fVar19;
      }
      fVar19 = fVar24;
    } while (param_5 != uVar14);
  }
  fVar21 = local_d0;
  fVar30 = fVar30 - local_d0;
  uVar9 = FUN_007cb94c();
  pfVar10 = (float *)FUN_007b3c2c(uVar9,uVar6 ^ 1);
  fVar22 = *pfVar10;
  lVar17 = FUN_007bb6e4();
  fVar24 = 0.0;
  if (0.0 < *(float *)(lVar17 + 0x10)) {
    fVar24 = *(float *)(lVar17 + 0x10);
  }
  fVar23 = expf(fVar24 * -12.0);
  fVar24 = local_d0;
  fVar22 = *pfVar10 + (1.0 - fVar23) * (fVar30 - fVar22);
  if (0.002 <= ABS(fVar30 - fVar22)) {
    fVar30 = fVar22;
  }
  *pfVar10 = fVar30;
  fVar19 = fVar19 - local_d0;
  uVar9 = FUN_007cb94c();
  pfVar10 = (float *)FUN_007b3c2c(uVar9,uVar6 ^ 2);
  fVar23 = *pfVar10;
  lVar17 = FUN_007bb6e4();
  fVar22 = 0.0;
  if (0.0 < *(float *)(lVar17 + 0x10)) {
    fVar22 = *(float *)(lVar17 + 0x10);
  }
  fVar22 = expf(fVar22 * -12.0);
  fVar22 = *pfVar10 + (1.0 - fVar22) * (fVar19 - fVar23);
  if (0.002 <= ABS(fVar19 - fVar22)) {
    fVar19 = fVar22;
  }
  *pfVar10 = fVar19;
  if (fVar21 + fVar30 < fVar24 + fVar19) {
                    /* catch() { ... } // from try @ 005b0710 with catch @ 005b0680 */
    fStack_dc = fVar29 + local_cc;
    fStack_e4 = local_d4 - fVar29;
    uStack_b8 = 0x3f8000003f4ccccd;
    local_c0 = 0x3f65e35400000000;
    local_e8 = fVar24 + fVar19;
    local_e0 = fVar21 + fVar30;
    uVar5 = FUN_007b5760(&local_c0);
    FUN_007da43c(uVar8,&local_e0,&local_e8,uVar5,0);
  }
  auVar3 = _DAT_0015e9e0;
  if ((int)param_5 < 1) {
    local_14c = 0;
  }
  else {
    fVar29 = fVar29 + local_d0;
                    /* try { // try from 005b0700 to 006b070f has its CatchHandler @ 005b0734 */
    fVar30 = fVar18 * 0.84;
                    /* try { // try from 005b0710 to 006b075f has its CatchHandler @ 005b0680 */
    uVar14 = 0;
                    /* catch() { ... } // from try @ 005b0700 with catch @ 005b0734 */
    local_14c = 0;
    do {
      if (param_7 == (long *)0x0) {
        lVar17 = 0;
      }
      else {
        lVar17 = param_7[uVar14];
      }
      uVar9 = FUN_007cb2a4();
      fVar24 = (float)FUN_007eaa04(fVar30,0x7f7fffff,0,uVar9,param_4[uVar14],0,0);
      uVar13 = param_4[uVar14];
      fVar22 = (float)thunk_FUN_007cb2b8();
      uVar9 = FUN_007cb2a4();
      fVar23 = (float)FUN_007eaa04(fVar22 * 0.84,0x7f7fffff,0,uVar9,uVar13,0,0);
      fVar19 = 0.0;
      fVar21 = 0.0;
      if (lVar17 != 0) {
        fVar19 = fVar22 * 1.25;
        fVar21 = fVar18 * 1.25;
      }
      local_c0 = CONCAT44(local_cc,fVar29);
      FUN_007cda80(&local_c0);
      FUN_007cbd9c(uVar14 & 0xffffffff);
                    /* catch() { ... } // from try @ 005b0908 with catch @ 005b087c */
      if (((DAT_00975d98 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00975d98), iVar7 != 0)) {
        FUN_005b1130();
        DAT_00975d90 = FUN_005b11bc(&DAT_00975de8);
        FUN_00850a04(&DAT_00975d98);
      }
      fVar19 = fVar20 + fVar19 + fVar23 + fVar22 * 1.5;
      local_c0 = CONCAT44(local_c4,fVar19);
      uVar11 = FUN_007f7448(DAT_00975d90,&local_c0,0);
      if (((uVar11 & 1) != 0) && (uVar14 != *param_6)) {
        *param_6 = (uint)uVar14;
        local_14c = 1;
      }
      uVar6 = FUN_007c7fe8();
      uVar11 = FUN_007bab90(0);
      if ((uVar11 & 1) == 0) {
        fVar22 = 0.0;
        uVar11 = FUN_007c7e24();
        if ((uVar11 & 1) != 0) goto LAB_005b08ec;
      }
      else {
LAB_005b08ec:
        fVar22 = 1.0;
      }
      uVar9 = FUN_007cb94c();
                    /* try { // try from 005b08f8 to 006b0907 has its CatchHandler @ 005b0934 */
      pfVar10 = (float *)FUN_007b3c2c(uVar9,uVar6 ^ 3);
      fVar25 = *pfVar10;
                    /* try { // try from 005b0908 to 006b095f has its CatchHandler @ 005b087c */
      lVar12 = FUN_007bb6e4();
      fVar23 = 0.0;
      if (0.0 < *(float *)(lVar12 + 0x10)) {
        fVar23 = *(float *)(lVar12 + 0x10);
      }
      fVar23 = expf(fVar23 * -16.0);
                    /* catch() { ... } // from try @ 005b08f8 with catch @ 005b0934 */
      fVar23 = *pfVar10 + (1.0 - fVar23) * (fVar22 - fVar25);
      if (0.002 <= ABS(fVar22 - fVar23)) {
        fVar22 = fVar23;
      }
      *pfVar10 = fVar22;
      FUN_007cc130();
      bVar4 = uVar14 == *param_6;
      fVar23 = fVar22 * 0.27999997 + 0.56;
      fVar25 = fVar22 * 0.27999997 + 0.56;
      fVar28 = fVar22 * 0.28000003 + 0.58;
      fVar22 = fVar22 * 0.0 + 1.0;
      auVar26._0_4_ = -(uint)((int)((uint)CONCAT12(bVar4,(ushort)bVar4) << 0x1f) < 0);
      auVar26._4_4_ = -(uint)((int)((uint)bVar4 << 0x1f) < 0);
      auVar26._8_4_ = -(uint)((int)((uint)bVar4 << 0x1f) < 0);
      auVar26._12_4_ = -(uint)((int)((uint)bVar4 << 0x1f) < 0);
      auVar2._4_4_ = fVar25;
      auVar2._0_4_ = fVar23;
      auVar2._8_4_ = fVar28;
      auVar2._12_4_ = fVar22;
      auVar27._4_4_ = fVar25;
      auVar27._0_4_ = fVar23;
      auVar27._8_4_ = fVar28;
      auVar27._12_4_ = fVar22;
      auVar27 = auVar27 ^ (auVar2 ^ auVar3) & auVar26;
      uStack_b8 = auVar27._8_8_;
      local_c0 = auVar27._0_8_;
      uVar5 = FUN_007b5760(&local_c0);
      fVar24 = (float)(int)(fVar29 + ((fVar19 - fVar24) - fVar21) * 0.5);
      if (lVar17 != 0) {
        FUN_005ad71c(fVar24 + fVar18 * 0.45,(local_cc + local_d4) * 0.5,fVar18 * 0.88,fVar18,uVar8,
                     lVar17,uVar5);
      }
      uVar9 = FUN_007cb2a4();
      local_c0 = CONCAT44((int)(fVar30 * -0.55 + (local_cc + local_d4) * 0.5),fVar21 + fVar24);
      FUN_007dac98(fVar30,0,uVar8,uVar9,&local_c0,uVar5,param_4[uVar14],0,0);
      fVar29 = fVar29 + fVar19;
      uVar14 = uVar14 + 1;
    } while (param_5 != uVar14);
  }
  FUN_007cc130();
  FUN_007cda80(&local_d0);
  FUN_007f866c(&local_c8);
  if (*(long *)(lVar1 + 0x28) != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_14c;
}


/* ELF VA 0x004b0afc | FUN_005b0afc */

void FUN_005b0afc(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
    FUN_007b2b44();
  }
  return;
}


/* ELF VA 0x004b0b24 | FUN_005b0b24 */

void FUN_005b0b24(void)

{
  int iVar1;
  
                    /* try { // try from 005b0b54 to 006b0bab has its CatchHandler @ 005b0ac8 */
  if (((DAT_00975c60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975c60), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005b0b44 with catch @ 005b0b80 */
    DAT_00975c38 = 0x15db6d2;
    __cxa_atexit(FUN_005b0ba8,&DAT_00975c38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975c60);
    return;
  }
                    /* try { // try from 005b0b44 to 006b0b53 has its CatchHandler @ 005b0b80 */
  return;
}


/* ELF VA 0x004b0ba8 | FUN_005b0ba8 */

void FUN_005b0ba8(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b0bb8 | FUN_005b0bb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b0bb8(void)

{
  int iVar1;
  
  if (((DAT_00975c78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975c78), iVar1 != 0)) {
    uRam0000000000975e58 = 0x149ebbdfb1b10bb;
    _DAT_00975e50 = 0x6d99ddbdc91b2cbb;
    __cxa_atexit(FUN_005b0ca8,&DAT_00975e50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975c78);
    return;
  }
  return;
}


/* ELF VA 0x004b0c34 | FUN_005b0c34 */

void FUN_005b0c34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x6d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x47;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x49;
    *param_1 = *param_1 ^ 0xcd49476d59cbbb6b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x59cbbb6b;
  }
  return;
}


/* ELF VA 0x004b0ca8 | FUN_005b0ca8 */

void FUN_005b0ca8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b0cb8 | FUN_005b0cb8 */

void FUN_005b0cb8(void)

{
  int iVar1;
  
  if (((DAT_00975d10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975d10), iVar1 != 0)) {
    DAT_00975d08 = 0x12389dc6a4152f4;
    __cxa_atexit(FUN_005b0d98,&DAT_00975d08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975d10);
    return;
  }
  return;
}


/* ELF VA 0x004b0d38 | FUN_005b0d38 */

void FUN_005b0d38(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xe5;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x23;
    *param_1 = *param_1 ^ 0xb3371d7;
  }
  return;
}


/* ELF VA 0x004b0d98 | FUN_005b0d98 */

void FUN_005b0d98(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b0da8 | FUN_005b0da8 */

void FUN_005b0da8(void)

{
  int iVar1;
  
  if (((DAT_00975d28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975d28), iVar1 != 0)) {
    DAT_00975c32 = 1;
    DAT_00975c30 = 0x41c9;
    __cxa_atexit(FUN_005b0e2c,&DAT_00975c30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975d28);
    return;
  }
                    /* catch() { ... } // from try @ 005b0e60 with catch @ 005b0dd0 */
  return;
}


/* ELF VA 0x004b0e2c | FUN_005b0e2c */

void FUN_005b0e2c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b0e38 | FUN_005b0e38 */

void FUN_005b0e38(void)

{
  int iVar1;
  
                    /* try { // try from 005b0e50 to 006b0e5f has its CatchHandler @ 005b0e84 */
  if (((DAT_00975d40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975d40), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005b0e50 with catch @ 005b0e84 */
    DAT_00975c36 = 1;
    DAT_00975c34 = 0x978b;
    __cxa_atexit(FUN_005b0ebc,&DAT_00975c34,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975d40);
    return;
  }
                    /* try { // try from 005b0e60 to 006b0eaf has its CatchHandler @ 005b0dd0 */
  return;
}


/* ELF VA 0x004b0ebc | FUN_005b0ebc */

void FUN_005b0ebc(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b0ec8 | FUN_005b0ec8 */

void FUN_005b0ec8(void)

{
  int iVar1;
  
  if (((DAT_00975d58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975d58), iVar1 != 0)) {
    DAT_00975dc0 = 1;
    DAT_00975db8 = 0xeb8c50c83c30cff1;
    __cxa_atexit(FUN_005b0f74,&DAT_00975db8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975d58);
    return;
  }
  return;
}


/* ELF VA 0x004b0f4c | FUN_005b0f4c */

void FUN_005b0f4c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xebe125a15155bda1;
  }
  return;
}


/* ELF VA 0x004b0f74 | FUN_005b0f74 */

void FUN_005b0f74(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b0f80 | FUN_005b0f80 */

void FUN_005b0f80(void)

{
  int iVar1;
  
  if (((DAT_00975d70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975d70), iVar1 != 0)) {
    DAT_00975de0 = 0x1a1;
    DAT_00975dd8 = 0x8f9344c53f34c9f2;
    __cxa_atexit(FUN_005b103c,&DAT_00975dd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975d70);
    return;
  }
  return;
}


/* ELF VA 0x004b1004 | FUN_005b1004 */

void FUN_005b1004(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch() { ... } // from try @ 005b10b0 with catch @ 005b1024 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa1;
    *param_1 = *param_1 ^ 0xebe125a15155bda1;
  }
  return;
}


/* ELF VA 0x004b103c | FUN_005b103c */

void FUN_005b103c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b104c | FUN_005b104c */

void FUN_005b104c(void)

{
  int iVar1;
  
  if (((DAT_00975d88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975d88), iVar1 != 0)) {
                    /* try { // try from 005b10a0 to 006b10af has its CatchHandler @ 005b10dc */
                    /* try { // try from 005b10b0 to 006b1107 has its CatchHandler @ 005b1024 */
    DAT_00975e14 = 1;
    DAT_00975e08 = 0x84bee6b78f24f4f8;
    DAT_00975e10 = 0xe13fb8af;
    __cxa_atexit(FUN_005b1120,&DAT_00975e08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975d88);
    return;
  }
  return;
}


/* ELF VA 0x004b10dc | FUN_005b10dc */

void FUN_005b10dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xe5dd8fd3e14dd7db;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe14dd7db;
  }
  return;
}


/* ELF VA 0x004b1120 | FUN_005b1120 */

void FUN_005b1120(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b1130 | FUN_005b1130 */

void FUN_005b1130(void)

{
  int iVar1;
  
  if (((DAT_00975da0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975da0), iVar1 != 0)) {
    DAT_00975df2 = 1;
    DAT_00975de8 = 0x1bb22070580658b2;
    DAT_00975df0 = 0x7be5;
    __cxa_atexit(FUN_005b1204,&DAT_00975de8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975da0);
    return;
  }
  return;
}


/* ELF VA 0x004b11bc | FUN_005b11bc */

void FUN_005b11bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x91;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7b;
    *param_1 = *param_1 ^ 0x75d74d173d757b91;
  }
  return;
}


/* ELF VA 0x004b1204 | FUN_005b1204 */

void FUN_005b1204(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b1214 | FUN_005b1214 */

void FUN_005b1214(void)

{
  if (DAT_00976890 != (void *)0x0) {
    DAT_00976898 = DAT_00976890;
    free(DAT_00976890);
  }
  if (DAT_00976878 != (void *)0x0) {
    DAT_00976880 = DAT_00976878;
    free(DAT_00976878);
  }
  if (DAT_00976860 != (void *)0x0) {
    DAT_00976868 = DAT_00976860;
    free(DAT_00976860);
  }
  if (DAT_00976848 != (void *)0x0) {
    DAT_00976850 = DAT_00976848;
    free(DAT_00976848);
  }
  if (DAT_00976830 != (void *)0x0) {
    DAT_00976838 = DAT_00976830;
    free(DAT_00976830);
  }
  if (DAT_00976818 != (void *)0x0) {
    DAT_00976820 = DAT_00976818;
                    /* catch() { ... } // from try @ 005b1338 with catch @ 005b12ac */
    free(DAT_00976818);
  }
  if (DAT_00976800 != (void *)0x0) {
    DAT_00976808 = DAT_00976800;
    free(DAT_00976800);
    return;
  }
  return;
}


/* ELF VA 0x004b12dc | _INIT_50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_50(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_00976540,&PTR_LOOP_008764b0);
  DAT_00976808 = 0;
  DAT_00976800 = 0;
  DAT_00976818 = 0;
  DAT_00976810 = 0;
                    /* try { // try from 005b1328 to 006b1337 has its CatchHandler @ 005b1364 */
  DAT_00976828 = 0;
  DAT_00976820 = 0;
  DAT_00976838 = 0;
  DAT_00976830 = 0;
  DAT_00976848 = 0;
  _DAT_00976840 = 0;
  uRam0000000000976858 = 0;
  DAT_00976850 = 0;
  DAT_00976868 = 0;
  DAT_00976860 = 0;
  DAT_00976878 = 0;
  _DAT_00976870 = 0;
  uRam0000000000976888 = 0;
  DAT_00976880 = 0;
  DAT_00976898 = 0;
  DAT_00976890 = 0;
                    /* try { // try from 005b1338 to 006b138f has its CatchHandler @ 005b12ac */
  DAT_009768a0 = 0;
  __cxa_atexit(FUN_005b1214,0,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x004b134c | FUN_005b134c */

byte FUN_005b134c(void)

{
  return DAT_00975e70 & 1;
}


/* ELF VA 0x004b1364 | FUN_005b1364 */

void FUN_005b1364(void)

{
  long lVar1;
  undefined1 uStack_39;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (DAT_00975e60 != -1) {
    local_30 = &uStack_39;
    local_38 = &local_30;
    FUN_00822e90(&DAT_00975e60,&local_38,FUN_005b4010);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b13e4 | FUN_005b13e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b13e4(long *param_1)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_60;
  undefined8 local_58;
  code *pcStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((param_1 == (long *)0x0) || ((DAT_00975e70 & 1) == 0)) || (DAT_00975e78 != 0))
  goto LAB_005b154c;
  iVar4 = (**(code **)(*param_1 + 0x98))(param_1,0x20);
  if (iVar4 == 0) {
    if (((DAT_00975ea0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975ea0), iVar4 != 0)) {
                    /* catch() { ... } // from try @ 005b18bc with catch @ 005b1830 */
      FUN_005b27c4();
      DAT_00975e98 = FUN_0035ea28(&DAT_00975e7c);
      FUN_00850a04(&DAT_00975ea0);
    }
    uVar8 = DAT_00975e98;
    if (((DAT_00975eb8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975eb8), iVar4 != 0)) {
      FUN_005b284c();
      if (DAT_00976614 != '\0') {
        DAT_00976610 = DAT_00976610 ^ 7;
        DAT_00976611 = DAT_00976611 ^ 0xab;
                    /* try { // try from 005b18ac to 006b18bb has its CatchHandler @ 005b18e8 */
        DAT_009765e8 = DAT_009765e8 ^ 0xcb7bff79f115ab07;
        DAT_009765f0 = DAT_009765f0 ^ 0xcb7bff79f115ab07;
        DAT_009765f8 = DAT_009765f8 ^ 0xcb7bff79f115ab07;
        DAT_00976600 = DAT_00976600 ^ 0xcb7bff79f115ab07;
                    /* try { // try from 005b18bc to 006b1913 has its CatchHandler @ 005b1830 */
        DAT_00976608 = DAT_00976608 ^ 0xcb7bff79f115ab07;
        DAT_00976612 = DAT_00976612 ^ 0x15;
        DAT_00976614 = '\0';
        DAT_00976613 = DAT_00976613 ^ 0xf1;
                    /* catch() { ... } // from try @ 005b18ac with catch @ 005b18e8 */
      }
      DAT_00975eb0 = &DAT_009765e8;
      FUN_00850a04(&DAT_00975eb8);
    }
    lVar5 = (**(code **)(*param_1 + 0x30))(param_1,DAT_00975eb0);
    cVar3 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar3 != '\0') goto LAB_005b14e0;
    if (lVar5 == 0) goto LAB_005b14f0;
    if (((DAT_00975ed0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975ed0), iVar4 != 0)) {
      FUN_005b2ab0();
      DAT_00975ec8 = FUN_005b2b34(&DAT_00976340);
      FUN_00850a04(&DAT_00975ed0);
    }
    uVar9 = DAT_00975ec8;
    if (((DAT_00975ee8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975ee8), iVar4 != 0)) {
      FUN_005b2b7c();
      if (DAT_009766a6 != '\0') {
        DAT_009766a0 = DAT_009766a0 ^ 0x67;
        DAT_009766a6 = '\0';
        DAT_009766a1 = DAT_009766a1 ^ 0x75;
        DAT_00976678 = DAT_00976678 ^ 0x1901a1eb0f7f7567;
        DAT_00976680 = DAT_00976680 ^ 0x1901a1eb0f7f7567;
        DAT_009766a2 = DAT_009766a2 ^ 0x7f;
        DAT_009766a3 = DAT_009766a3 ^ 0xf;
        DAT_00976688 = DAT_00976688 ^ 0x1901a1eb0f7f7567;
        DAT_00976690 = DAT_00976690 ^ 0x1901a1eb0f7f7567;
        DAT_00976698 = DAT_00976698 ^ 0x1901a1eb0f7f7567;
        DAT_009766a4 = DAT_009766a4 ^ 0xeb;
        DAT_009766a5 = DAT_009766a5 ^ 0xa1;
      }
      DAT_00975ee0 = &DAT_00976678;
      FUN_00850a04(&DAT_00975ee8);
    }
    lVar6 = (**(code **)(*param_1 + 0x480))(param_1,lVar5,uVar9,DAT_00975ee0);
                    /* try { // try from 005b15d0 to 006b15df has its CatchHandler @ 005b160c */
    cVar3 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar3 != '\0') goto LAB_005b14e0;
    if (lVar6 == 0) goto LAB_005b14f0;
                    /* try { // try from 005b15e0 to 006b1637 has its CatchHandler @ 005b154c */
    if (((DAT_00975f00 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975f00), iVar4 != 0)) {
      FUN_005b2df0();
      DAT_00975ef8 = FUN_005b2e6c(&DAT_00976490);
      FUN_00850a04(&DAT_00975f00);
    }
    uVar9 = DAT_00975ef8;
    if (((DAT_00975f18 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975f18), iVar4 != 0)) {
      FUN_005b2ef0();
      if (DAT_00976743 != '\0') {
        DAT_00976743 = '\0';
                    /* catch() { ... } // from try @ 005b1b5c with catch @ 005b1ad0 */
        DAT_00976742 = DAT_00976742 ^ 0xfd;
        DAT_00976740 = DAT_00976740 ^ 0xa7;
        DAT_00976741 = DAT_00976741 ^ 0x23;
        _DAT_00976710 = _DAT_00976710 ^ 0xafc9b32fb3fd23a7;
        uRam0000000000976718 = uRam0000000000976718 ^ 0xafc9b32fb3fd23a7;
        _DAT_00976720 = _DAT_00976720 ^ 0xafc9b32fb3fd23a7;
        uRam0000000000976728 = uRam0000000000976728 ^ 0xafc9b32fb3fd23a7;
        _DAT_00976730 = _DAT_00976730 ^ 0xafc9b32fb3fd23a7;
        uRam0000000000976738 = uRam0000000000976738 ^ 0xafc9b32fb3fd23a7;
      }
      DAT_00975f10 = &DAT_00976710;
      FUN_00850a04(&DAT_00975f18);
    }
                    /* catch() { ... } // from try @ 005b15d0 with catch @ 005b160c */
    lVar7 = (**(code **)(*param_1 + 0x2f0))(param_1,lVar5,uVar9,DAT_00975f10);
    cVar3 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar3 != '\0') goto LAB_005b14e0;
    if (lVar7 == 0) goto LAB_005b14f0;
    lVar5 = (**(code **)(*param_1 + 0x488))(param_1,lVar5,lVar6);
    if (lVar5 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = (**(code **)(*param_1 + 0x2f8))(param_1,lVar5,lVar7);
    }
    cVar3 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar3 != '\0') goto LAB_005b14e0;
    if (lVar5 == 0) goto LAB_005b14f0;
    if (((DAT_00975f30 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975f30), iVar4 != 0)) {
      FUN_005b319c();
      DAT_00975f28 = FUN_005b322c(&DAT_00975e8c);
                    /* try { // try from 005b1b4c to 006b1b5b has its CatchHandler @ 005b1b88 */
      FUN_00850a04(&DAT_00975f30);
    }
    uVar8 = DAT_00975f28;
                    /* try { // try from 005b1b5c to 006b1bb3 has its CatchHandler @ 005b1ad0 */
    if (((DAT_00975f48 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975f48), iVar4 != 0)) {
      FUN_005b3288();
      if (DAT_009766d7 != '\0') {
                    /* catch() { ... } // from try @ 005b1b4c with catch @ 005b1b88 */
        DAT_009766d1 = DAT_009766d1 ^ 0x59;
        DAT_009766d2 = DAT_009766d2 ^ 7;
        DAT_009766d0 = DAT_009766d0 ^ 0x83;
        DAT_009766a8 = DAT_009766a8 ^ 0x6f4f25eb5b075983;
        DAT_009766b0 = DAT_009766b0 ^ 0x6f4f25eb5b075983;
        DAT_009766d7 = '\0';
        DAT_009766d3 = DAT_009766d3 ^ 0x5b;
        DAT_009766d4 = DAT_009766d4 ^ 0xeb;
        DAT_009766b8 = DAT_009766b8 ^ 0x6f4f25eb5b075983;
        DAT_009766c0 = DAT_009766c0 ^ 0x6f4f25eb5b075983;
        DAT_009766c8 = DAT_009766c8 ^ 0x6f4f25eb5b075983;
        DAT_009766d5 = DAT_009766d5 ^ 0x25;
        DAT_009766d6 = DAT_009766d6 ^ 0x4f;
      }
      DAT_00975f40 = &DAT_009766a8;
      FUN_00850a04(&DAT_00975f48);
    }
    lVar6 = (**(code **)(*param_1 + 0x30))(param_1,DAT_00975f40);
    cVar3 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar3 != '\0') goto LAB_005b14e0;
    if (lVar6 != 0) {
      uVar8 = FUN_005b21f0();
      local_60 = FUN_005b228c();
      local_58 = FUN_005b2328();
      pcStack_50 = FUN_005b23c4;
      iVar4 = (**(code **)(*param_1 + 0x6b8))(param_1,lVar6,&local_60,1);
      if (iVar4 == 0) {
        cVar3 = (**(code **)(*param_1 + 0x720))(param_1);
        if (cVar3 == '\0') {
          uVar9 = FUN_005b25f0();
          uVar10 = FUN_005b268c();
          lVar7 = (**(code **)(*param_1 + 0x388))(param_1,lVar6,uVar9,uVar10);
          cVar3 = (**(code **)(*param_1 + 0x720))(param_1);
          if (cVar3 != '\0') goto LAB_005b14e0;
          if (lVar7 == 0) goto LAB_005b14f0;
          uVar8 = FUN_005b2728();
          FUN_0030323c(param_1,lVar6,lVar7,lVar5);
          cVar3 = (**(code **)(*param_1 + 0x720))(param_1);
          lVar5 = *param_1;
          if (cVar3 == '\0') {
            (**(code **)(lVar5 + 0xa8))(param_1,lVar6);
            (**(code **)(*param_1 + 0xa0))(param_1,0);
            if (((DAT_00975ff0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00975ff0), iVar4 != 0)) {
              FUN_005b3afc();
              if (DAT_00976644 != '\0') {
                DAT_00976644 = '\0';
                DAT_00976640 = DAT_00976640 ^ 9;
                DAT_00976618 = DAT_00976618 ^ 0x37e3419fb3472d09;
                DAT_00976620 = DAT_00976620 ^ 0x37e3419fb3472d09;
                DAT_00976641 = DAT_00976641 ^ 0x2d;
                DAT_00976628 = DAT_00976628 ^ 0x37e3419fb3472d09;
                DAT_00976630 = DAT_00976630 ^ 0x37e3419fb3472d09;
                DAT_00976638 = DAT_00976638 ^ 0x37e3419fb3472d09;
                DAT_00976642 = DAT_00976642 ^ 0x47;
                DAT_00976643 = DAT_00976643 ^ 0xb3;
              }
              DAT_00975fe8 = &DAT_00976618;
              FUN_00850a04(&DAT_00975ff0);
            }
            FUN_007b14c0(DAT_00975fe8,10);
            DAT_00975e78 = 1;
            goto LAB_005b154c;
          }
        }
        else {
LAB_005b14e0:
          lVar5 = *param_1;
        }
        (**(code **)(lVar5 + 0x88))(param_1);
      }
    }
LAB_005b14f0:
    (**(code **)(*param_1 + 0xa0))(param_1,0);
    if (((DAT_00976008 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00976008), iVar4 != 0)) {
      FUN_005b3d60();
      FUN_005b3f9c(&DAT_00976568);
      DAT_00976000 = &DAT_00976568;
      FUN_00850a04(&DAT_00976008);
    }
    FUN_007b14c0(DAT_00976000,uVar8);
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x720))(param_1);
    if (cVar3 != '\0') {
      (**(code **)(*param_1 + 0x88))(param_1);
    }
  }
  bVar2 = 1 < DAT_00975e74;
  DAT_00975e74 = DAT_00975e74 + 1;
  if (bVar2) {
    DAT_00975e78 = 2;
  }
LAB_005b154c:
                    /* catch() { ... } // from try @ 005b15e0 with catch @ 005b154c */
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x004b1da8 | FUN_005b1da8 */

void FUN_005b1da8(uint param_1,ulong param_2,long param_3,long param_4)

{
  ulong uVar1;
  uint *puVar2;
  void *__dest;
  size_t __n;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  ulong uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  int *__ptr;
  int *piVar16;
  long *plVar17;
  ulong uVar18;
  uint local_74;
  uint local_64;
  
                    /* try { // try from 005b1dc4 to 006b1dd3 has its CatchHandler @ 005b1e00 */
                    /* try { // try from 005b1dd4 to 006b1e2b has its CatchHandler @ 005b1d50 */
  if (((param_4 == 0) || (param_3 == 0)) || ((DAT_00975e70 & 1) == 0)) {
    return;
  }
  param_1 = param_1 & 0xff;
  if (param_1 == 5) {
    local_74 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 005b1dc4 with catch @ 005b1e00 */
    if (param_1 == 6) {
      local_74 = 1;
    }
    else {
      local_74 = 2;
      if (param_1 != 7) {
        local_74 = param_1;
      }
    }
  }
  if ((DAT_00975e70 & 1) == 0) {
    lVar4 = 3;
  }
  else {
    if (DAT_0095ffd8 == 0) {
      local_64 = 10;
      puVar13 = &local_64;
    }
    else {
      lVar4 = FUN_00376c98();
      local_64 = *(uint *)(lVar4 + 0xb0);
      puVar2 = (uint *)&UNK_001975f0;
      if (local_64 < 0xb) {
        puVar2 = &local_64;
      }
      puVar13 = (uint *)&UNK_001975ec;
      if (2 < (int)local_64) {
        puVar13 = puVar2;
      }
    }
    lVar4 = (long)(int)*puVar13;
  }
  FUN_00828d90(&DAT_00976540);
  uVar3 = 1;
  if (1 < param_1) {
    uVar3 = 2;
  }
  uVar18 = 3;
  do {
    lVar5 = uVar18 - 3;
    if ((param_1 == 3) || (lVar4 <= (long)uVar18)) {
      iVar11 = *(int *)(param_3 + uVar18 * 4);
      iVar12 = *(int *)(param_4 + uVar18 * 4);
      plVar17 = &DAT_00976800 + lVar5 * 3;
LAB_005b1f68:
      if (*(char *)((long)&DAT_00975e7c + uVar18 + 3) != '\0') {
        *(undefined1 *)((long)&DAT_00975e7c + uVar18 + 3) = 0;
                    /* catch() { ... } // from try @ 005b200c with catch @ 005b1f78 */
        uVar14 = 1;
LAB_005b1f7c:
        __dest = (void *)*plVar17;
        __ptr = (int *)plVar17[1];
        if (0x3f < (ulong)(((long)__ptr - (long)__dest >> 2) * -0x5555555555555555)) {
          __n = (long)__ptr - ((long)__dest + 0xc);
          if (__n != 0) {
            memmove(__dest,(void *)((long)__dest + 0xc),__n);
          }
          __ptr = (int *)((long)__dest + __n);
          plVar17[1] = (long)__ptr;
        }
                    /* try { // try from 005b1ffc to 006b200b has its CatchHandler @ 005b2038 */
        if (__ptr < (int *)plVar17[2]) {
          *__ptr = iVar11;
          __ptr[1] = iVar12;
          piVar7 = __ptr + 3;
          __ptr[2] = uVar14;
        }
        else {
          piVar16 = (int *)*plVar17;
                    /* try { // try from 005b200c to 006b2063 has its CatchHandler @ 005b1f78 */
          lVar5 = (long)__ptr - (long)piVar16 >> 2;
          uVar1 = lVar5 * -0x5555555555555555 + 1;
          if (0x1555555555555555 < uVar1) {
            FUN_005b7f90();
LAB_005b21bc:
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          lVar6 = plVar17[2] - (long)piVar16 >> 2;
                    /* catch() { ... } // from try @ 005b1ffc with catch @ 005b2038 */
          uVar10 = lVar6 * 0x5555555555555556;
          if (uVar10 < uVar1 || uVar10 - uVar1 == 0) {
            uVar10 = uVar1;
          }
          if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
            uVar10 = 0x1555555555555555;
          }
          if (uVar10 == 0) {
            lVar6 = 0;
          }
          else {
            if (0x1555555555555555 < uVar10) goto LAB_005b21bc;
            lVar6 = FUN_0086ab34(uVar10 * 0xc);
          }
          piVar7 = (int *)(lVar6 + lVar5 * 4);
          *piVar7 = iVar11;
          piVar7[1] = iVar12;
          piVar7[2] = uVar14;
          piVar8 = piVar7;
          piVar9 = piVar7;
          if (__ptr != piVar16) {
            do {
              piVar15 = __ptr + -3;
              iVar11 = __ptr[-1];
              piVar9 = piVar8 + -3;
              *(undefined8 *)piVar9 = *(undefined8 *)piVar15;
              piVar8[-1] = iVar11;
              piVar8 = piVar9;
              __ptr = piVar15;
            } while (piVar15 != piVar16);
            __ptr = (int *)*plVar17;
          }
          piVar7 = piVar7 + 3;
          *plVar17 = (long)piVar9;
          plVar17[1] = (long)piVar7;
          plVar17[2] = lVar6 + uVar10 * 0xc;
          if (__ptr != (int *)0x0) {
            free(__ptr);
          }
        }
        plVar17[1] = (long)piVar7;
      }
    }
    else {
      if (local_74 < 3) {
        plVar17 = &DAT_00976800 + lVar5 * 3;
        uVar14 = local_74;
        if (uVar18 != (param_2 & 0xffffffff)) {
          uVar14 = uVar3;
        }
        iVar11 = *(int *)(param_3 + uVar18 * 4);
        iVar12 = *(int *)(param_4 + uVar18 * 4);
        if (uVar14 == 1) goto LAB_005b1f68;
        if (uVar14 == 2) goto LAB_005b20a8;
        *(undefined1 *)((long)&DAT_00975e7c + uVar18 + 3) = 1;
        goto LAB_005b1f7c;
      }
      iVar11 = *(int *)(param_3 + uVar18 * 4);
      iVar12 = *(int *)(param_4 + uVar18 * 4);
LAB_005b20a8:
      plVar17 = &DAT_00976800 + lVar5 * 3;
      if ((*(char *)((long)&DAT_00975e7c + uVar18 + 3) != '\0') && (iVar11 != 0 || iVar12 != 0)) {
        lVar5 = (&DAT_00976808)[lVar5 * 3];
        if ((*plVar17 == lVar5) || (*(int *)(lVar5 + -4) != 2)) {
          uVar14 = 2;
          goto LAB_005b1f7c;
        }
        if (iVar11 != 0) {
          *(int *)(lVar5 + -0xc) = iVar11;
        }
        if (iVar12 != 0) {
          *(int *)(lVar5 + -8) = iVar12;
        }
      }
    }
    uVar18 = uVar18 + 1;
    if (uVar18 == 10) {
      FUN_00828dbc(&DAT_00976540);
      return;
    }
  } while( true );
}


/* ELF VA 0x004b21f0 | FUN_005b21f0 */

undefined8 FUN_005b21f0(void)

{
  int iVar1;
  
  if (((DAT_00975f60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975f60), iVar1 != 0)) {
    FUN_005b3504();
    DAT_00975f58 = FUN_005b3588(&DAT_00976310);
    FUN_00850a04(&DAT_00975f60);
    return DAT_00975f58;
  }
                    /* catch() { ... } // from try @ 005b22b8 with catch @ 005b221c */
  return DAT_00975f58;
}


/* ELF VA 0x004b228c | FUN_005b228c */

undefined8 FUN_005b228c(void)

{
  int iVar1;
  
                    /* try { // try from 005b22a8 to 006b22b7 has its CatchHandler @ 005b22e4 */
  if (((DAT_00975f78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975f78), iVar1 != 0)) {
    FUN_005b35bc();
    DAT_00975f70 = FUN_005b364c(&DAT_00976460);
                    /* catch() { ... } // from try @ 005b22a8 with catch @ 005b22e4 */
    FUN_00850a04(&DAT_00975f78);
    return DAT_00975f70;
  }
                    /* try { // try from 005b22b8 to 006b230f has its CatchHandler @ 005b221c */
  return DAT_00975f70;
}


/* ELF VA 0x004b2328 | FUN_005b2328 */

undefined8 FUN_005b2328(void)

{
  int iVar1;
  
  if (((DAT_00975f90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975f90), iVar1 != 0)) {
    FUN_005b36a0();
    DAT_00975f88 = FUN_005b3730(&DAT_00976470);
    FUN_00850a04(&DAT_00975f90);
    return DAT_00975f88;
  }
  return DAT_00975f88;
}


/* ELF VA 0x004b23c4 | FUN_005b23c4 */

void FUN_005b23c4(long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5,long param_6,long param_7,long param_8)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  long lVar4;
  char cVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  ulong uVar13;
  int *piVar14;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d0 [10];
  undefined4 local_a8 [10];
  uint auStack_80 [10];
  long local_58;
  
  lVar4 = tpidr_el0;
  uVar6 = 0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (((param_6 != 0) && (param_7 != 0)) && (param_8 != 0)) {
    uVar8 = param_5;
    if (9 < param_5) {
      uVar8 = 10;
    }
    uVar1 = 0;
    if (-1 < (int)param_5) {
      uVar1 = uVar8;
    }
    uVar13 = (ulong)uVar1;
    if (uVar1 != 0) {
      (**(code **)(*param_1 + 0x658))(param_1,param_6,0,uVar1,auStack_80);
      (**(code **)(*param_1 + 0x658))(param_1,param_7,0,uVar13,local_a8);
      (**(code **)(*param_1 + 0x658))(param_1,param_8,0,uVar13,local_d0);
      cVar5 = (**(code **)(*param_1 + 0x720))(param_1);
      if (cVar5 != '\0') {
        (**(code **)(*param_1 + 0x88))(param_1);
        uVar6 = 0;
        goto LAB_005b25bc;
      }
    }
    if ((DAT_00975e70 & 1) == 0) {
      iVar9 = 3;
      local_e0 = 0;
      uStack_f8 = 0;
      local_100 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
    }
    else {
      if (DAT_0095ffd8 == 0) {
        uVar8 = 10;
        piVar14 = (int *)&local_100;
      }
      else {
        lVar7 = FUN_00376c98();
        uVar8 = *(uint *)(lVar7 + 0xb0);
        piVar2 = (int *)&UNK_001975f0;
        if (uVar8 < 0xb) {
          piVar2 = (int *)&local_100;
        }
        piVar14 = (int *)&UNK_001975ec;
        if (2 < (int)uVar8) {
          piVar14 = piVar2;
        }
      }
      local_100 = CONCAT44(local_100._4_4_,uVar8);
      iVar9 = *piVar14;
      local_e0 = 0;
      uStack_f8 = 0;
      local_100 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
    }
    uStack_f0 = 0;
    uStack_e8 = 0;
    local_100 = 0;
    uStack_f8 = 0;
    uStack_120 = 0;
    uStack_118 = 0;
    local_130 = 0;
    uStack_128 = 0;
    local_110 = 0;
    local_e0 = 0;
    if (uVar1 != 0) {
      local_e0 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      uStack_f8 = 0;
      local_100 = 0;
      local_110 = 0;
      uStack_118 = 0;
      uStack_120 = 0;
      uStack_128 = 0;
      local_130 = 0;
      puVar10 = local_d0;
      puVar11 = local_a8;
      puVar12 = auStack_80;
      do {
        uVar8 = *puVar12;
        if ((-1 < (int)uVar8) && ((int)uVar8 < iVar9)) {
          uVar3 = *puVar10;
          *(undefined4 *)((long)&local_100 + (ulong)uVar8 * 4) = *puVar11;
          *(undefined4 *)((long)&local_130 + (ulong)uVar8 * 4) = uVar3;
        }
        uVar13 = uVar13 - 1;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar13 != 0);
    }
    FUN_0056035c(param_1,param_3,param_4,&local_100,&local_130);
    uVar6 = 1;
  }
LAB_005b25bc:
  if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 005b2b68 with catch @ 005b25e4
                       catch() { ... } // from try @ 005b2cbc with catch @ 005b25e4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x004b25f0 | FUN_005b25f0 */

undefined8 FUN_005b25f0(void)

{
  int iVar1;
  
  if (((DAT_00975fa8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975fa8), iVar1 != 0)) {
    FUN_005b3794();
    DAT_00975fa0 = FUN_005b3818(&DAT_00976320);
                    /* try { // try from 005b2650 to 006b2653 has its CatchHandler @ 005b2c6c */
    FUN_00850a04(&DAT_00975fa8);
    return DAT_00975fa0;
  }
                    /* try { // try from 005b2624 to 006b2637 has its CatchHandler @ 005b2cc4 */
  return DAT_00975fa0;
}


/* ELF VA 0x004b268c | FUN_005b268c */

undefined * FUN_005b268c(void)

{
  int iVar1;
  
                    /* try { // try from 005b26a8 to 006b26ab has its CatchHandler @ 005b2c8c */
  if (((DAT_00975fc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975fc0), iVar1 != 0)) {
    FUN_005b384c();
                    /* try { // try from 005b26e4 to 006b26e7 has its CatchHandler @ 005b2c80 */
    FUN_005b3a04(&DAT_009764d9);
    DAT_00975fb8 = &DAT_009764d9;
    FUN_00850a04(&DAT_00975fc0);
                    /* try { // try from 005b2708 to 006b270f has its CatchHandler @ 005b2c78 */
    return DAT_00975fb8;
  }
                    /* try { // try from 005b26c0 to 006b26c3 has its CatchHandler @ 005b2c88 */
  return DAT_00975fb8;
}


/* ELF VA 0x004b2728 | FUN_005b2728 */

undefined8 FUN_005b2728(void)

{
  int iVar1;
  
                    /* try { // try from 005b2764 to 006b2767 has its CatchHandler @ 005b2c60 */
  if (((DAT_00975fd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975fd8), iVar1 != 0)) {
    FUN_005b3a78();
    DAT_00975fd0 = FUN_00305d4c(&DAT_00976330);
                    /* try { // try from 005b2780 to 006b2793 has its CatchHandler @ 005b2c5c */
    FUN_00850a04(&DAT_00975fd8);
    return DAT_00975fd0;
  }
  return DAT_00975fd0;
}


/* ELF VA 0x004b27c4 | FUN_005b27c4 */

void FUN_005b27c4(void)

{
  int iVar1;
  
                    /* try { // try from 005b27dc to 006b27df has its CatchHandler @ 005b2c40 */
  if (((DAT_00975ea8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975ea8), iVar1 != 0)) {
                    /* try { // try from 005b2814 to 006b2817 has its CatchHandler @ 005b2c2c */
    DAT_00975e7c = 0x2888ceb7;
    DAT_00975e80 = 0x1a3;
    __cxa_atexit(FUN_0035ea68,&DAT_00975e7c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975ea8);
    return;
  }
  return;
}


/* ELF VA 0x004b284c | FUN_005b284c */

void FUN_005b284c(void)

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
  uStack_58 = 0xa4099d569360c36c;
  local_60 = 0xa81a931bde78c464;
  uStack_48 = 0x923ace6a;
  uStack_50 = 0xaa1cd01c9f7cc769;
                    /* try { // try from 005b2888 to 006b288b has its CatchHandler @ 005b2c04 */
  uStack_3c = 0xf16cdf6ebd128b1a;
  local_44 = 0xe41e8d16;
  uStack_40 = 0xb05ce54d;
  if (((DAT_00975ec0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975ec0), iVar2 != 0)) {
    FUN_005b292c(&DAT_009765e8,&local_60);
    __cxa_atexit(FUN_005b2a9c,&DAT_009765e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975ec0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b292c | FUN_005b292c */

void FUN_005b292c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 005b2964 to 006b2967 has its CatchHandler @ 005b2c68 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 005b2980 to 006b2983 has its CatchHandler @ 005b2c64 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 005b29a0 to 006b29a3 has its CatchHandler @ 005b2c58 */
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
                    /* try { // try from 005b2a34 to 006b2a37 has its CatchHandler @ 005b2c54 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 005b2a4c to 006b2a4f has its CatchHandler @ 005b2bf0 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 005b2a88 to 006b2a93 has its CatchHandler @ 005b2bdc */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  return;
}


/* ELF VA 0x004b2a9c | FUN_005b2a9c */

void FUN_005b2a9c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004b2ab0 | FUN_005b2ab0 */

void FUN_005b2ab0(void)

{
  int iVar1;
  
                    /* try { // try from 005b2abc to 006b2abf has its CatchHandler @ 005b2bc8 */
  if (((DAT_00975ed8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975ed8), iVar1 != 0)) {
                    /* try { // try from 005b2af4 to 006b2af7 has its CatchHandler @ 005b2bb4 */
    DAT_00976348 = 0x191;
    DAT_00976340 = 0xedb1d61757ce7afc;
    __cxa_atexit(FUN_005b2b6c,&DAT_00976340,&PTR_LOOP_008764b0);
                    /* try { // try from 005b2b2c to 006b2b2f has its CatchHandler @ 005b2ba0 */
    FUN_00850a04(&DAT_00975ed8);
    return;
  }
  return;
}


/* ELF VA 0x004b2b34 | FUN_005b2b34 */

void FUN_005b2b34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x91;
                    /* try { // try from 005b2b64 to 006b2b67 has its CatchHandler @ 005b2b8c */
    *param_1 = *param_1 ^ 0x99c9b36339a13991;
  }
                    /* try { // try from 005b2b68 to 006b2c97 has its CatchHandler @ 005b25e4 */
  return;
}


/* ELF VA 0x004b2b6c | FUN_005b2b6c */

void FUN_005b2b6c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b2b7c | FUN_005b2b7c */

void FUN_005b2b7c(void)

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
  
                    /* catch() { ... } // from try @ 005b2b64 with catch @ 005b2b8c */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 005b2b2c with catch @ 005b2ba0 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005b2af4 with catch @ 005b2bb4 */
  uStack_58 = 0x6b638e897a171e04;
  local_60 = 0x786dc3c46210162b;
  uStack_48 = 0xce88201a1806;
  uStack_50 = 0x7e2ec48566131b08;
  uStack_3a = 0xa1d0760b1c117075;
  local_42 = 0x7c73;
  uStack_40 = 0xc2aa46313f48;
                    /* catch() { ... } // from try @ 005b2a4c with catch @ 005b2bf0 */
  if (((DAT_00975ef0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975ef0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 005b2888 with catch @ 005b2c04 */
    FUN_005b2c5c(&DAT_00976678,&local_60);
                    /* catch() { ... } // from try @ 005b284c with catch @ 005b2c18 */
    __cxa_atexit(FUN_005b2ddc,&DAT_00976678,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975ef0);
                    /* catch() { ... } // from try @ 005b2814 with catch @ 005b2c2c */
  }
                    /* catch() { ... } // from try @ 005b2abc with catch @ 005b2bc8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005b2a88 with catch @ 005b2bdc */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 005b29a0 with catch @ 005b2c58 */
  __stack_chk_fail();
}


/* ELF VA 0x004b2c5c | FUN_005b2c5c */

void FUN_005b2c5c(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 005b2764 with catch @ 005b2c60 */
                    /* catch() { ... } // from try @ 005b2980 with catch @ 005b2c64 */
  param_1[0x2e] = 1;
                    /* catch() { ... } // from try @ 005b2964 with catch @ 005b2c68 */
                    /* catch() { ... } // from try @ 005b2650 with catch @ 005b2c6c */
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 005b271c with catch @ 005b2c70 */
                    /* catch() { ... } // from try @ 005b2710 with catch @ 005b2c74 */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 005b2708 with catch @ 005b2c78 */
                    /* catch() { ... } // from try @ 005b2728 with catch @ 005b2c7c */
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 005b26e4 with catch @ 005b2c80 */
                    /* catch() { ... } // from try @ 005b27b8 with catch @ 005b2c84 */
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 005b26c0 with catch @ 005b2c88 */
                    /* catch() { ... } // from try @ 005b26a8 with catch @ 005b2c8c */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 005b2c98 to 006b2c9f has its CatchHandler @ 005b2cb4 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 005b2cac to 006b2caf has its CatchHandler @ 005b2cc4 */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 005b2c98 with catch @ 005b2cb4 */
  param_1[9] = param_2[9];
                    /* try { // try from 005b2cb8 to 006b2cbb has its CatchHandler @ 005b2cc0 */
                    /* try { // try from 005b2cbc to 006b2cef has its CatchHandler @ 005b25e4 */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 005b2cb8 with catch @ 005b2cc0 */
                    /* catch() { ... } // from try @ 005b2624 with catch @ 005b2cc4
                       catch() { ... } // from try @ 005b2cac with catch @ 005b2cc4 */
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
                    /* catch() { ... } // from try @ 005b2d98 with catch @ 005b2d4c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 005b2d94 to 006b2d97 has its CatchHandler @ 005b2dd0 */
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 005b2d98 to 006b2de7 has its CatchHandler @ 005b2d4c */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 005b2d94 with catch @ 005b2dd0 */
  param_1[0x2d] = param_2[0x2d];
  return;
}


/* ELF VA 0x004b2ddc | FUN_005b2ddc */

void FUN_005b2ddc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
                    /* catch() { ... } // from try @ 005b2e78 with catch @ 005b2de8 */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004b2df0 | FUN_005b2df0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b2df0(void)

{
  int iVar1;
  
  if (((DAT_00975f08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975f08), iVar1 != 0)) {
    uRam0000000000976498 = 0x15bdc7e30cb7c96;
    _DAT_00976490 = 0xe43dd96e0ad15e98;
    __cxa_atexit(FUN_005b2ee0,&DAT_00976490,&PTR_LOOP_008764b0);
                    /* try { // try from 005b2e68 to 006b2e77 has its CatchHandler @ 005b2e9c */
    FUN_00850a04(&DAT_00975f08);
    return;
  }
  return;
}


/* ELF VA 0x004b2e6c | FUN_005b2e6c */

void FUN_005b2e6c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* try { // try from 005b2e78 to 006b2ec7 has its CatchHandler @ 005b2de8 */
                    /* catch() { ... } // from try @ 005b2e68 with catch @ 005b2e9c */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x1b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xab;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x5b;
    *param_1 = *param_1 ^ 0x855bab1b599d19f5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x599d19f5;
  }
  return;
}


/* ELF VA 0x004b2ee0 | FUN_005b2ee0 */

void FUN_005b2ee0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b2ef0 | FUN_005b2ef0 */

void FUN_005b2ef0(void)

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
  uStack_58 = 0xddab9c4dc69548c4;
  local_60 = 0xcea5d100de9240eb;
  uStack_48 = 0xcabbdc4c9c984ec6;
  uStack_50 = 0xc8e6d641da914dc8;
  uStack_38 = 0xa0e54ad09c45d5;
  local_40 = 0xda9aff68fab36988;
  uStack_31 = 0xfd18d0ca;
  if (((DAT_00975f20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975f20), iVar2 != 0)) {
    FUN_005b2fdc(&DAT_00976710,&local_60);
    __cxa_atexit(FUN_005b3184,&DAT_00976710,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975f20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b2fdc | FUN_005b2fdc */

void FUN_005b2fdc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005b3158 with catch @ 005b30c8 */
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
                    /* try { // try from 005b3148 to 006b3157 has its CatchHandler @ 005b317c */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 005b3158 to 006b31a7 has its CatchHandler @ 005b30c8 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* catch() { ... } // from try @ 005b3148 with catch @ 005b317c */
  param_1[0x32] = param_2[0x32];
  return;
}


/* ELF VA 0x004b3184 | FUN_005b3184 */

void FUN_005b3184(undefined8 *param_1)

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


/* ELF VA 0x004b319c | FUN_005b319c */

void FUN_005b319c(void)

{
  int iVar1;
  
  if (((DAT_00975f38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975f38), iVar1 != 0)) {
    DAT_00975e92 = 1;
    DAT_00975e8c = 0xe83e9d2a;
    DAT_00975e90 = 0x8df2;
    __cxa_atexit(FUN_005b3278,&DAT_00975e8c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975f38);
    return;
  }
  return;
}


/* ELF VA 0x004b322c | FUN_005b322c */

void FUN_005b322c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x8d;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x81;
    *param_1 = *param_1 ^ 0x9b5ff149;
  }
  return;
}


/* ELF VA 0x004b3278 | FUN_005b3278 */

void FUN_005b3278(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b3288 | FUN_005b3288 */

void FUN_005b3288(void)

{
  long lVar1;
  int iVar2;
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
  uStack_58 = 0x3d47c4397231e8;
  local_60 = 0xc2e4989746a36e0;
  uStack_48 = 0x40a99327d23ea;
  uStack_50 = 0xa210a8e356e35ed;
  uStack_39 = 0x4f4d882e680dea1b;
  local_41 = 0;
  uStack_40 = 0x2350a635682aef;
  if (((DAT_00975f50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975f50), iVar2 != 0)) {
    FUN_005b3368(&DAT_009766a8,&local_60);
                    /* catch() { ... } // from try @ 005b33a8 with catch @ 005b3318 */
    __cxa_atexit(FUN_005b34f0,&DAT_009766a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975f50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b3368 | FUN_005b3368 */

void FUN_005b3368(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 005b3398 to 006b33a7 has its CatchHandler @ 005b33cc */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 005b33a8 to 006b33f7 has its CatchHandler @ 005b3318 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 005b3398 with catch @ 005b33cc */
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
  return;
}


/* ELF VA 0x004b34f0 | FUN_005b34f0 */

void FUN_005b34f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004b3504 | FUN_005b3504 */

void FUN_005b3504(void)

{
  int iVar1;
  
  if (((DAT_00975f68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975f68), iVar1 != 0)) {
    DAT_00976318 = 1;
    DAT_00976310 = 0x6f10d659ae41c2f5;
    __cxa_atexit(FUN_005b35b0,&DAT_00976310,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975f68);
    return;
  }
                    /* catch() { ... } // from try @ 005b35bc with catch @ 005b352c */
  return;
}


/* ELF VA 0x004b3588 | FUN_005b3588 */

void FUN_005b3588(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x6f63b32fc735a39b;
  }
                    /* try { // try from 005b35ac to 006b35bb has its CatchHandler @ 005b35e0 */
  return;
}


/* ELF VA 0x004b35b0 | FUN_005b35b0 */

void FUN_005b35b0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b35bc | FUN_005b35bc */

void FUN_005b35bc(void)

{
  int iVar1;
  
  if (((DAT_00975f80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975f80), iVar1 != 0)) {
    DAT_0097646c = 1;
    DAT_00976460 = 0xbe8d303db481f6a9;
    DAT_00976468 = 0xdd9df4b2;
    __cxa_atexit(FUN_005b3690,&DAT_00976460,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975f80);
    return;
  }
                    /* catch() { ... } // from try @ 005b35ac with catch @ 005b35e0 */
  return;
}


/* ELF VA 0x004b364c | FUN_005b364c */

void FUN_005b364c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xd1d9554bddf597c7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xddf597c7;
  }
  return;
}


/* ELF VA 0x004b3690 | FUN_005b3690 */

void FUN_005b3690(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b36a0 | FUN_005b36a0 */

void FUN_005b36a0(void)

{
  int iVar1;
  
  if (((DAT_00975f98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975f98), iVar1 != 0)) {
    DAT_00976470 = 0x98821c1094bcdeef;
    DAT_00976478 = 0x87dcde9c;
    DAT_0097647c = 0x14b;
    __cxa_atexit(FUN_005b3784,&DAT_00976470,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975f98);
    return;
  }
  return;
}


/* ELF VA 0x004b3730 | FUN_005b3730 */

void FUN_005b3730(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
                    /* catch() { ... } // from try @ 005b37d0 with catch @ 005b3740 */
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x4b;
    *param_1 = *param_1 ^ 0xd1d9554bddf597c7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xddf597c7;
  }
  return;
}


/* ELF VA 0x004b3784 | FUN_005b3784 */

void FUN_005b3784(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b3794 | FUN_005b3794 */

void FUN_005b3794(void)

{
  int iVar1;
  
                    /* try { // try from 005b37d0 to 006b381f has its CatchHandler @ 005b3740 */
  if (((DAT_00975fb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975fb0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005b37c0 with catch @ 005b37f4 */
    DAT_00976328 = 1;
    DAT_00976320 = 0xcd252b0c2db8d502;
    __cxa_atexit(FUN_005b3840,&DAT_00976320,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975fb0);
    return;
  }
                    /* try { // try from 005b37c0 to 006b37cf has its CatchHandler @ 005b37f4 */
  return;
}


/* ELF VA 0x004b3818 | FUN_005b3818 */

void FUN_005b3818(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xcd49476d59cbbb6b;
  }
  return;
}


/* ELF VA 0x004b3840 | FUN_005b3840 */

void FUN_005b3840(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b384c | FUN_005b384c */

void FUN_005b384c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x66300830bd940f;
  local_40 = 0xa426350937aaf743;
  uStack_31 = 0x9b;
  uStack_30 = 0x49114462bcde02;
  if (((DAT_00975fc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975fc8), iVar2 != 0)) {
    FUN_005b392c(&DAT_009764d9,&local_40);
    __cxa_atexit(FUN_005b39f4,&DAT_009764d9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975fc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b392c | FUN_005b392c */

void FUN_005b392c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x17] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 005b39fc with catch @ 005b396c */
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
                    /* try { // try from 005b39ec to 006b39fb has its CatchHandler @ 005b3a20 */
  param_1[0x16] = param_2[0x16];
  return;
}


/* ELF VA 0x004b39f4 | FUN_005b39f4 */

void FUN_005b39f4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 005b39fc to 006b3a4b has its CatchHandler @ 005b396c */
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x004b3a04 | FUN_005b3a04 */

void FUN_005b3a04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
                    /* catch() { ... } // from try @ 005b39ec with catch @ 005b3a20 */
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x6d;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x47;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x49;
    param_1[1] = param_1[1] ^ 0xcd49476d59cbbb6b;
    *param_1 = *param_1 ^ 0xcd49476d59cbbb6b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x59cbbb6b;
  }
  return;
}


/* ELF VA 0x004b3a78 | FUN_005b3a78 */

void FUN_005b3a78(void)

{
  int iVar1;
  
  if (((DAT_00975fe0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00975fe0), iVar1 != 0)) {
    DAT_00976338 = 1;
    DAT_00976330 = 0x7d4bcd12a998b1fa;
    __cxa_atexit(FUN_00305d74,&DAT_00976330,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975fe0);
    return;
  }
  return;
}


/* ELF VA 0x004b3afc | FUN_005b3afc */

void FUN_005b3afc(void)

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
  uStack_58 = 0x439028f3937d456a;
  local_60 = 0x428c15f6c72b5844;
  uStack_48 = 0xdf2b4c7d;
  uStack_50 = 0x448d28bfc122436c;
  uStack_3c = 0xb3345f6c438d28f0;
  local_44 = 0x17cf25fa;
  uStack_40 = 0xc367492c;
  if (((DAT_00975ff8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00975ff8), iVar2 != 0)) {
    FUN_005b3bdc(&DAT_00976618,&local_60);
    __cxa_atexit(FUN_005b3d4c,&DAT_00976618,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00975ff8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 005b3c6c with catch @ 005b3bd8 */
  __stack_chk_fail();
}

