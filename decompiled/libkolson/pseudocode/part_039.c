/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x003ea7fc | FUN_004ea7fc */

void FUN_004ea7fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x57;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x7d;
    param_1[1] = param_1[1] ^ 0x67297d57f5f9653f;
    *param_1 = *param_1 ^ 0x67297d57f5f9653f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xf5f9653f;
  }
  return;
}


/* ELF VA 0x003ea860 | FUN_004ea860 */

void FUN_004ea860(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x22ef7bc97df279f;
  local_50 = 0x644ba4d2f72f089f;
  uStack_38 = 0x4b99d3f42f279f;
  uStack_40 = 0x5b4a07b7974a47cf;
  local_31 = 0x6f;
  uStack_30 = 0x9ba6d2fb2fb763;
  if (((DAT_00962cd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962cd0), iVar2 != 0)) {
    FUN_004ea944(&DAT_00964c35,&local_50);
    __cxa_atexit(FUN_004eaa8c,&DAT_00964c35,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962cd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004ea960 with catch @ 004ea8c8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ea944 | FUN_004ea944 */

void FUN_004ea944(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x27] = 1;
                    /* try { // try from 004ea950 to 005ea95f has its CatchHandler @ 004ea984 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 004ea960 to 005ea9af has its CatchHandler @ 004ea8c8 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004ea950 with catch @ 004ea984 */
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
  return;
}


/* ELF VA 0x003eaa8c | FUN_004eaa8c */

void FUN_004eaa8c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003eaaa0 | FUN_004eaaa0 */

void FUN_004eaaa0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 3;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x27;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x9b;
    param_1[1] = param_1[1] ^ 0xd39b270347ff974f;
    *param_1 = *param_1 ^ 0xd39b270347ff974f;
    param_1[3] = param_1[3] ^ 0xd39b270347ff974f;
    param_1[2] = param_1[2] ^ 0xd39b270347ff974f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x47ff974f;
  }
  return;
}


/* ELF VA 0x003eab14 | FUN_004eab14 */

void FUN_004eab14(void)

{
  int iVar1;
  
  if (((DAT_00962ce8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962ce8), iVar1 != 0)) {
    DAT_00963898 = 1;
    DAT_00963890 = 0x87a81a6b6e837636;
    __cxa_atexit(FUN_004eabb8,&DAT_00963890,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962ce8);
    return;
  }
  return;
}


/* ELF VA 0x003eab90 | FUN_004eab90 */

void FUN_004eab90(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x87d17b070be75515;
  }
  return;
}


/* ELF VA 0x003eabb8 | FUN_004eabb8 */

void FUN_004eabb8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003eabc4 | FUN_004eabc4 */

void FUN_004eabc4(void)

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
  
                    /* catch() { ... } // from try @ 004eac60 with catch @ 004eabd0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xa379158c369b57af;
  local_60 = 0xa379188c3d9b74af;
  uStack_48 = 0x391749e75dfc39c7;
  uStack_50 = 0xc91249ec5d6b57af;
  uStack_38 = 0x78298d3b9b5caf;
  local_40 = 0xa8792d8d339b56af;
  uStack_31 = 0x9b;
  uStack_30 = 0xa9258dad6765ae;
  if (((DAT_00962d00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962d00), iVar2 != 0)) {
                    /* try { // try from 004eac50 to 005eac5f has its CatchHandler @ 004eac84 */
    FUN_004eacb0(&DAT_00965900,&local_60);
                    /* try { // try from 004eac60 to 005eacaf has its CatchHandler @ 004eabd0 */
    __cxa_atexit(FUN_004eae78,&DAT_00965900,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962d00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003eacb0 | FUN_004eacb0 */

void FUN_004eacb0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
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
                    /* catch() { ... } // from try @ 004eaec8 with catch @ 004eae38 */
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


/* ELF VA 0x003eae78 | FUN_004eae78 */

void FUN_004eae78(undefined8 *param_1)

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


/* ELF VA 0x003eae90 | FUN_004eae90 */

void FUN_004eae90(void)

{
  int iVar1;
  
                    /* try { // try from 004eaeb8 to 005eaec7 has its CatchHandler @ 004eaeec */
  if (((DAT_00962d18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962d18), iVar1 != 0)) {
                    /* try { // try from 004eaec8 to 005eaf17 has its CatchHandler @ 004eae38 */
                    /* catch() { ... } // from try @ 004eaeb8 with catch @ 004eaeec */
    DAT_00963930 = 0x90922c9f168d163c;
    DAT_00963938 = 0x11f;
    __cxa_atexit(FUN_004eaf40,&DAT_00963930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962d18);
    return;
  }
  return;
}


/* ELF VA 0x003eaf0c | FUN_004eaf0c */

void FUN_004eaf0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1f;
    *param_1 = *param_1 ^ 0xe3e745fb77ff351f;
  }
  return;
}


/* ELF VA 0x003eaf40 | FUN_004eaf40 */

void FUN_004eaf40(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003eaf50 | FUN_004eaf50 */

void FUN_004eaf50(void)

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
  uStack_58 = 0xff8b90ba7dfabf7;
  local_60 = 0x689dea66c72f84f7;
  uStack_48 = 0x9deb66c52fa5f7;
  uStack_50 = 0x609d4934a64bcb91;
  uStack_39 = 0x4de866cb2f3b0b67;
  local_41 = 0x61;
  uStack_40 = 0x9dd567c72f9bf6;
  if (((DAT_00962d30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962d30), iVar2 != 0)) {
    FUN_004eb034(&DAT_00965320,&local_60);
    __cxa_atexit(FUN_004eb1bc,&DAT_00965320,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962d30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003eb034 | FUN_004eb034 */

void FUN_004eb034(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2f] = 1;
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
                    /* try { // try from 004eb090 to 005eb09f has its CatchHandler @ 004eb0c4 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004eb0a0 to 005eb0ef has its CatchHandler @ 004eb010 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 004eb090 with catch @ 004eb0c4 */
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


/* ELF VA 0x003eb1bc | FUN_004eb1bc */

void FUN_004eb1bc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003eb1d0 | FUN_004eb1d0 */

void FUN_004eb1d0(void)

{
  int iVar1;
  
  if (((DAT_00962d48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962d48), iVar1 != 0)) {
    DAT_00963a70 = 0xd581601943ecfa2e;
    DAT_00963a78 = 0x185b56c;
    __cxa_atexit(FUN_004eb2a8,&DAT_00963a70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962d48);
    return;
  }
  return;
}


/* ELF VA 0x003eb250 | FUN_004eb250 */

void FUN_004eb250(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 004eb260 to 005eb2af has its CatchHandler @ 004eb1d0 */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
                    /* catch() { ... } // from try @ 004eb250 with catch @ 004eb284 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd9;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x85;
    *param_1 = *param_1 ^ 0xa3f3056d2d85d90d;
  }
  return;
}


/* ELF VA 0x003eb2a8 | FUN_004eb2a8 */

void FUN_004eb2a8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003eb2b8 | FUN_004eb2b8 */

void FUN_004eb2b8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xade0461c66f35f3c;
  local_40 = 0x5644f7eff3815602;
  local_30 = 0xed;
  if (((DAT_00962d60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962d60), iVar2 != 0)) {
    FUN_004eb3d4(&DAT_00963d54,&local_40);
    __cxa_atexit(FUN_004eb46c,&DAT_00963d54,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962d60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003eb39c | FUN_004eb39c */

void FUN_004eb39c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xed;
    param_1[1] = param_1[1] ^ 0xdd95653fd323d7ed;
    *param_1 = *param_1 ^ 0xdd95653fd323d7ed;
  }
  return;
}


/* ELF VA 0x003eb3d4 | FUN_004eb3d4 */

void FUN_004eb3d4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004eb410 to 005eb41f has its CatchHandler @ 004eb444 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 004eb420 to 005eb46f has its CatchHandler @ 004eb390 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 004eb410 with catch @ 004eb444 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x003eb46c | FUN_004eb46c */

void FUN_004eb46c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003eb47c | FUN_004eb47c */

byte * FUN_004eb47c(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  *(undefined2 *)param_2 = 0;
  *(undefined8 *)(param_1 + 0x18) = param_2[3];
  uVar1 = param_2[4];
  *(undefined8 *)(param_1 + 0x28) = param_2[5];
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  if ((param_1[0x30] & 1) != 0) {
    free(*(void **)(param_1 + 0x40));
  }
  uVar2 = param_2[7];
  uVar1 = param_2[6];
  *(undefined8 *)(param_1 + 0x40) = param_2[8];
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(undefined2 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_1 + 0x48) = param_2[9];
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 10);
  if ((param_1[0x58] & 1) != 0) {
    free(*(void **)(param_1 + 0x68));
  }
  uVar2 = param_2[0xc];
  uVar1 = param_2[0xb];
  *(undefined8 *)(param_1 + 0x68) = param_2[0xd];
  *(undefined8 *)(param_1 + 0x60) = uVar2;
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  *(undefined2 *)(param_2 + 0xb) = 0;
  if ((param_1[0x70] & 1) != 0) {
    free(*(void **)(param_1 + 0x80));
  }
  uVar2 = param_2[0xf];
  uVar1 = param_2[0xe];
  *(undefined8 *)(param_1 + 0x80) = param_2[0x10];
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  uVar2 = param_2[0x12];
  uVar1 = param_2[0x11];
  *(undefined2 *)(param_2 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x13);
  *(undefined8 *)(param_1 + 0x90) = uVar2;
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x14);
  if ((param_1[0xa8] & 1) != 0) {
    free(*(void **)(param_1 + 0xb8));
  }
  uVar2 = param_2[0x16];
  uVar1 = param_2[0x15];
  *(undefined8 *)(param_1 + 0xb8) = param_2[0x17];
  *(undefined8 *)(param_1 + 0xb0) = uVar2;
  *(undefined8 *)(param_1 + 0xa8) = uVar1;
  uVar1 = param_2[0x18];
  *(undefined2 *)(param_2 + 0x15) = 0;
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 0x19);
  *(undefined8 *)(param_1 + 0xc0) = uVar1;
  uVar1 = param_2[0x1a];
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_2 + 0x1b);
  *(undefined8 *)(param_1 + 0xd0) = uVar1;
                    /* catch() { ... } // from try @ 004eb658 with catch @ 004eb5c0 */
  return param_1;
}


/* ELF VA 0x003eb5cc | FUN_004eb5cc */

void FUN_004eb5cc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3f08de582d03ef;
  local_40 = 0xe18bb62dcd5e34d0;
  uStack_31 = 0xfddb4836;
                    /* try { // try from 004eb648 to 005eb657 has its CatchHandler @ 004eb67c */
  if (((DAT_00962d78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962d78), iVar2 != 0)) {
                    /* try { // try from 004eb658 to 005eb6a7 has its CatchHandler @ 004eb5c0 */
    FUN_004eb6b4(&DAT_00963e24,&local_40);
    __cxa_atexit(FUN_004eb75c,&DAT_00963e24,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004eb648 with catch @ 004eb67c */
    FUN_00850a04(&DAT_00962d78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003eb6b4 | FUN_004eb6b4 */

void FUN_004eb6b4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003eb75c | FUN_004eb75c */

void FUN_004eb75c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003eb76c | FUN_004eb76c */

void FUN_004eb76c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x3f;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xb5;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xfd;
    param_1[1] = param_1[1] ^ 0x595b2bfdedfdb53f;
    *param_1 = *param_1 ^ 0x595b2bfdedfdb53f;
  }
  return;
}


/* ELF VA 0x003eb7bc | FUN_004eb7bc */

void FUN_004eb7bc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1a72bebe9533ecc1;
  local_40 = 0x8781abbf0d6edafe;
  local_30 = 0x2d932675;
  if (((DAT_00962d90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962d90), iVar2 != 0)) {
    FUN_004eb8a4(&DAT_00963f30,&local_40);
    __cxa_atexit(FUN_004eb954,&DAT_00963f30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962d90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003eb8a4 | FUN_004eb8a4 */

void FUN_004eb8a4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004eb918 to 005eb927 has its CatchHandler @ 004eb94c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004eb928 to 005eb977 has its CatchHandler @ 004eb890 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 004eb918 with catch @ 004eb94c */
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x003eb954 | FUN_004eb954 */

void FUN_004eb954(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003eb964 | FUN_004eb964 */

void FUN_004eb964(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x3951316f2de35311;
    *param_1 = *param_1 ^ 0x3951316f2de35311;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x2de35311;
  }
  return;
}


/* ELF VA 0x003eb9a8 | FUN_004eb9a8 */

void FUN_004eb9a8(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  
  puVar11 = (undefined8 *)param_1[2];
  puVar12 = puVar11;
  if (puVar11 == (undefined8 *)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
    puVar12 = (undefined8 *)param_1[1];
    if (puVar12 < puVar2 || (long)puVar12 - (long)puVar2 == 0) {
      uVar5 = ((long)puVar11 - (long)puVar2 >> 5) * -0x2492492492492492;
      if ((long)puVar11 - (long)puVar2 == 0) {
        uVar5 = 1;
      }
      if (0x124924924924924 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      lVar10 = param_1[4];
      lVar3 = FUN_0086ab34(uVar5 * 0xe0);
      lVar6 = lVar3 + (uVar5 >> 2) * 0xe0;
      lVar4 = lVar3 + uVar5 * 0xe0;
      if ((long)puVar11 - (long)puVar12 == 0) {
        *param_1 = lVar3;
        param_1[1] = lVar6;
        param_1[2] = lVar6;
        param_1[3] = lVar4;
      }
      else {
        puVar11 = (undefined8 *)(lVar6 + ((long)puVar11 - (long)puVar12));
        lVar7 = (uVar5 >> 2) * 0xe0;
        do {
          uVar13 = puVar12[1];
          uVar8 = *puVar12;
          puVar1 = (undefined8 *)(lVar3 + lVar7);
          lVar7 = lVar7 + 0xe0;
          puVar1[2] = puVar12[2];
          puVar1[1] = uVar13;
          *puVar1 = uVar8;
          puVar12[1] = 0;
          puVar12[2] = 0;
          *puVar12 = 0;
          puVar1[3] = puVar12[3];
          uVar8 = puVar12[4];
          puVar1[5] = puVar12[5];
          puVar1[4] = uVar8;
          uVar13 = puVar12[7];
          uVar8 = puVar12[6];
          puVar1[8] = puVar12[8];
          puVar1[7] = uVar13;
          puVar1[6] = uVar8;
          puVar12[7] = 0;
          puVar12[8] = 0;
          puVar12[6] = 0;
          puVar1[9] = puVar12[9];
          *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(puVar12 + 10);
          uVar13 = puVar12[0xc];
          uVar8 = puVar12[0xb];
          puVar1[0xd] = puVar12[0xd];
          puVar1[0xc] = uVar13;
          puVar1[0xb] = uVar8;
          uVar13 = puVar12[0xf];
          uVar8 = puVar12[0xe];
          puVar12[0xc] = 0;
          puVar12[0xd] = 0;
          puVar12[0xb] = 0;
          puVar1[0x10] = puVar12[0x10];
          puVar1[0xf] = uVar13;
          puVar1[0xe] = uVar8;
          uVar13 = puVar12[0x12];
          uVar8 = puVar12[0x11];
          puVar12[0xf] = 0;
          puVar12[0x10] = 0;
          puVar12[0xe] = 0;
          *(undefined4 *)(puVar1 + 0x13) = *(undefined4 *)(puVar12 + 0x13);
          puVar1[0x12] = uVar13;
          puVar1[0x11] = uVar8;
          *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(puVar12 + 0x14);
          uVar13 = puVar12[0x16];
          uVar8 = puVar12[0x15];
          puVar1[0x17] = puVar12[0x17];
          puVar1[0x16] = uVar13;
          puVar1[0x15] = uVar8;
          uVar8 = puVar12[0x18];
                    /* catch() { ... } // from try @ 004ebc10 with catch @ 004ebb78 */
          puVar12[0x16] = 0;
          puVar12[0x17] = 0;
          puVar12[0x15] = 0;
          *(undefined4 *)(puVar1 + 0x19) = *(undefined4 *)(puVar12 + 0x19);
          puVar1[0x18] = uVar8;
          puVar2 = puVar12 + 0x1b;
          uVar8 = puVar12[0x1a];
          puVar12 = puVar12 + 0x1c;
          *(undefined4 *)(puVar1 + 0x1b) = *(undefined4 *)puVar2;
          puVar1[0x1a] = uVar8;
        } while (puVar1 + 0x1c != puVar11);
        puVar2 = (undefined8 *)*param_1;
        lVar7 = param_1[1];
        lVar9 = param_1[2];
        *param_1 = lVar3;
        param_1[1] = lVar6;
        param_1[2] = (long)puVar11;
        param_1[3] = lVar4;
        while (lVar9 != lVar7) {
          lVar9 = lVar9 + -0xe0;
          FUN_0045472c(lVar10,lVar9);
        }
      }
      if (puVar2 != (undefined8 *)0x0) {
        free(puVar2);
      }
      puVar12 = (undefined8 *)param_1[2];
    }
    else {
      lVar3 = ((long)puVar12 - (long)puVar2 >> 5) * 0x6db6db6db6db6db7;
      lVar4 = lVar3 + 2;
      if (-2 < lVar3) {
        lVar4 = lVar3 + 1;
      }
      lVar4 = lVar4 >> 1;
      if (puVar12 == puVar11) {
        puVar12 = puVar12 + lVar4 * -0x1c;
      }
      else {
        do {
          FUN_004eb47c(puVar12 + lVar4 * -0x1c,puVar12);
          puVar12 = puVar12 + 0x1c;
        } while (puVar12 != puVar11);
        puVar11 = (undefined8 *)param_1[1];
        puVar12 = puVar12 + lVar4 * -0x1c;
      }
                    /* try { // try from 004ebc00 to 005ebc0f has its CatchHandler @ 004ebc34 */
      param_1[1] = (long)(puVar11 + lVar4 * -0x1c);
      param_1[2] = (long)puVar12;
    }
  }
                    /* try { // try from 004ebc10 to 005ebc5f has its CatchHandler @ 004ebb78 */
  FUN_00454538(puVar12,param_2);
  param_1[2] = param_1[2] + 0xe0;
                    /* catch() { ... } // from try @ 004ebc00 with catch @ 004ebc34 */
  return;
}


/* ELF VA 0x003ebc50 | FUN_004ebc50 */

void FUN_004ebc50(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar4 = (undefined8 *)*param_1;
  lVar3 = param_2[1];
  if (puVar4 != param_3) {
    lVar5 = 0;
    do {
      lVar2 = lVar3 + lVar5;
      lVar6 = lVar5 + -0xe0;
      uVar9 = *(undefined8 *)((long)param_3 + lVar5 + -0xd8);
      uVar8 = *(undefined8 *)((long)param_3 + lVar5 + -0xe0);
      *(undefined8 *)(lVar2 + -0xd0) = *(undefined8 *)((long)param_3 + lVar5 + -0xd0);
      *(undefined8 *)(lVar2 + -0xd8) = uVar9;
      *(undefined8 *)(lVar2 + -0xe0) = uVar8;
      *(undefined8 *)((long)param_3 + lVar5 + -0xd8) = 0;
      *(undefined8 *)((long)param_3 + lVar5 + -0xd0) = 0;
      *(undefined8 *)((long)param_3 + lVar5 + -0xe0) = 0;
      *(undefined8 *)(lVar2 + -200) = *(undefined8 *)((long)param_3 + lVar5 + -200);
      uVar8 = *(undefined8 *)((long)param_3 + lVar5 + -0xc0);
      *(undefined8 *)(lVar2 + -0xb8) = *(undefined8 *)((long)param_3 + lVar5 + -0xb8);
      *(undefined8 *)(lVar2 + -0xc0) = uVar8;
      uVar9 = *(undefined8 *)((long)param_3 + lVar5 + -0xa8);
      uVar8 = *(undefined8 *)((long)param_3 + lVar5 + -0xb0);
      *(undefined8 *)(lVar2 + -0xa0) = *(undefined8 *)((long)param_3 + lVar5 + -0xa0);
      *(undefined8 *)(lVar2 + -0xa8) = uVar9;
      *(undefined8 *)(lVar2 + -0xb0) = uVar8;
      *(undefined8 *)((long)param_3 + lVar5 + -0xa8) = 0;
      *(undefined8 *)((long)param_3 + lVar5 + -0xa0) = 0;
      *(undefined8 *)((long)param_3 + lVar5 + -0xb0) = 0;
      *(undefined8 *)(lVar2 + -0x98) = *(undefined8 *)((long)param_3 + lVar5 + -0x98);
      *(undefined4 *)(lVar2 + -0x90) = *(undefined4 *)((long)param_3 + lVar5 + -0x90);
      uVar9 = *(undefined8 *)((long)param_3 + lVar5 + -0x80);
      uVar8 = *(undefined8 *)((long)param_3 + lVar5 + -0x88);
      *(undefined8 *)(lVar2 + -0x78) = *(undefined8 *)((long)param_3 + lVar5 + -0x78);
      *(undefined8 *)(lVar2 + -0x80) = uVar9;
      *(undefined8 *)(lVar2 + -0x88) = uVar8;
      uVar9 = *(undefined8 *)((long)param_3 + lVar5 + -0x68);
      uVar8 = *(undefined8 *)((long)param_3 + lVar5 + -0x70);
      *(undefined8 *)((long)param_3 + lVar5 + -0x80) = 0;
      *(undefined8 *)((long)param_3 + lVar5 + -0x78) = 0;
      *(undefined8 *)((long)param_3 + lVar5 + -0x88) = 0;
      *(undefined8 *)(lVar2 + -0x60) = *(undefined8 *)((long)param_3 + lVar5 + -0x60);
      *(undefined8 *)(lVar2 + -0x68) = uVar9;
      *(undefined8 *)(lVar2 + -0x70) = uVar8;
      uVar9 = *(undefined8 *)((long)param_3 + lVar5 + -0x50);
      uVar8 = *(undefined8 *)((long)param_3 + lVar5 + -0x58);
      *(undefined8 *)((long)param_3 + lVar5 + -0x68) = 0;
      *(undefined8 *)((long)param_3 + lVar5 + -0x60) = 0;
      *(undefined8 *)((long)param_3 + lVar5 + -0x70) = 0;
      *(undefined4 *)(lVar2 + -0x48) = *(undefined4 *)((long)param_3 + lVar5 + -0x48);
      *(undefined8 *)(lVar2 + -0x50) = uVar9;
      *(undefined8 *)(lVar2 + -0x58) = uVar8;
      *(undefined4 *)(lVar2 + -0x40) = *(undefined4 *)((long)param_3 + lVar5 + -0x40);
      uVar9 = *(undefined8 *)((long)param_3 + lVar5 + -0x30);
      uVar8 = *(undefined8 *)((long)param_3 + lVar5 + -0x38);
      *(undefined8 *)(lVar2 + -0x28) = *(undefined8 *)((long)param_3 + lVar5 + -0x28);
      *(undefined8 *)(lVar2 + -0x30) = uVar9;
      *(undefined8 *)(lVar2 + -0x38) = uVar8;
      uVar8 = *(undefined8 *)((long)param_3 + lVar5 + -0x20);
      *(undefined8 *)((long)param_3 + lVar5 + -0x30) = 0;
      *(undefined8 *)((long)param_3 + lVar5 + -0x28) = 0;
      *(undefined8 *)((long)param_3 + lVar5 + -0x38) = 0;
      *(undefined4 *)(lVar2 + -0x18) = *(undefined4 *)((long)param_3 + lVar5 + -0x18);
      *(undefined8 *)(lVar2 + -0x20) = uVar8;
      uVar8 = *(undefined8 *)((long)param_3 + lVar5 + -0x10);
      *(undefined4 *)(lVar2 + -8) = *(undefined4 *)((long)param_3 + lVar5 + -8);
      *(undefined8 *)(lVar2 + -0x10) = uVar8;
      lVar5 = lVar6;
    } while ((undefined8 *)((long)param_3 + lVar6) != puVar4);
    lVar3 = lVar3 + lVar6;
  }
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)param_2[2];
  param_2[1] = lVar3;
  if (puVar7 != param_3) {
    do {
      uVar9 = param_3[1];
      uVar8 = *param_3;
      puVar4[2] = param_3[2];
      puVar4[1] = uVar9;
      *puVar4 = uVar8;
      param_3[1] = 0;
      param_3[2] = 0;
      *param_3 = 0;
      puVar4[3] = param_3[3];
      uVar8 = param_3[4];
      puVar4[5] = param_3[5];
      puVar4[4] = uVar8;
      uVar9 = param_3[7];
      uVar8 = param_3[6];
      puVar4[8] = param_3[8];
      puVar4[7] = uVar9;
      puVar4[6] = uVar8;
      param_3[7] = 0;
      param_3[8] = 0;
      param_3[6] = 0;
      puVar4[9] = param_3[9];
      *(undefined4 *)(puVar4 + 10) = *(undefined4 *)(param_3 + 10);
      uVar9 = param_3[0xc];
      uVar8 = param_3[0xb];
      puVar4[0xd] = param_3[0xd];
      puVar4[0xc] = uVar9;
      puVar4[0xb] = uVar8;
      uVar9 = param_3[0xf];
      uVar8 = param_3[0xe];
      param_3[0xc] = 0;
      param_3[0xd] = 0;
      param_3[0xb] = 0;
      puVar4[0x10] = param_3[0x10];
      puVar4[0xf] = uVar9;
      puVar4[0xe] = uVar8;
      uVar9 = param_3[0x12];
      uVar8 = param_3[0x11];
      param_3[0xf] = 0;
      param_3[0x10] = 0;
      param_3[0xe] = 0;
      *(undefined4 *)(puVar4 + 0x13) = *(undefined4 *)(param_3 + 0x13);
      puVar4[0x12] = uVar9;
      puVar4[0x11] = uVar8;
      *(undefined4 *)(puVar4 + 0x14) = *(undefined4 *)(param_3 + 0x14);
      uVar9 = param_3[0x16];
      uVar8 = param_3[0x15];
      puVar4[0x17] = param_3[0x17];
      puVar4[0x16] = uVar9;
      puVar4[0x15] = uVar8;
      uVar8 = param_3[0x18];
      param_3[0x16] = 0;
      param_3[0x17] = 0;
      param_3[0x15] = 0;
      *(undefined4 *)(puVar4 + 0x19) = *(undefined4 *)(param_3 + 0x19);
      puVar4[0x18] = uVar8;
      puVar1 = param_3 + 0x1b;
      uVar8 = param_3[0x1a];
      param_3 = param_3 + 0x1c;
      *(undefined4 *)(puVar4 + 0x1b) = *(undefined4 *)puVar1;
      puVar4[0x1a] = uVar8;
      puVar4 = puVar4 + 0x1c;
    } while (param_3 != puVar7);
    lVar3 = param_2[1];
  }
  param_2[2] = puVar4;
  lVar5 = *param_1;
  *param_1 = lVar3;
  param_2[1] = lVar5;
  lVar3 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar3;
  lVar3 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar3;
  *param_2 = param_2[1];
  return;
}


/* ELF VA 0x003ebe90 | FUN_004ebe90 */

void FUN_004ebe90(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x116e67b50c05fb69;
  local_40 = 0x276f7cb5976dcc56;
  local_30 = 0x93d3ba0194f6c768;
                    /* catch() { ... } // from try @ 004ebf70 with catch @ 004ebed0 */
  if (((DAT_00962da8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962da8), iVar2 != 0)) {
    FUN_004ebf74(&DAT_009641dd,&local_40);
    __cxa_atexit(FUN_004ec044,&DAT_009641dd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962da8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004ebf70 to 005ebfc7 has its CatchHandler @ 004ebed0 */
  __stack_chk_fail();
}


/* ELF VA 0x003ebf74 | FUN_004ebf74 */

void FUN_004ebf74(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 004ebf60 with catch @ 004ebf9c */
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


/* ELF VA 0x003ec044 | FUN_004ec044 */

void FUN_004ec044(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ec054 | FUN_004ec054 */

void FUN_004ec054(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x93bfdf65b7d54bb9;
    *param_1 = *param_1 ^ 0x93bfdf65b7d54bb9;
    param_1[2] = param_1[2] ^ 0x93bfdf65b7d54bb9;
  }
  return;
}


/* ELF VA 0x003ec090 | FUN_004ec090 */

void FUN_004ec090(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xdb2fe3c5a13d1403;
  local_40 = 0xdb0ee35b51334552;
  local_30 = 0xbf85d14159ce603;
  if (((DAT_00962dc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962dc0), iVar2 != 0)) {
    FUN_004ec174(&DAT_009641f6,&local_40);
    __cxa_atexit(FUN_004ec244,&DAT_009641f6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962dc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ec174 | FUN_004ec174 */

void FUN_004ec174(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ec244 | FUN_004ec244 */

void FUN_004ec244(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ec254 | FUN_004ec254 */

void FUN_004ec254(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xb9d337b71bfc5bd;
    *param_1 = *param_1 ^ 0xb9d337b71bfc5bd;
    param_1[2] = param_1[2] ^ 0xb9d337b71bfc5bd;
  }
  return;
}


/* ELF VA 0x003ec290 | FUN_004ec290 */

void FUN_004ec290(void)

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
  uStack_38 = 0x3d7795491f0a;
  local_40 = 0xbf29648695490a0b;
  uStack_32 = 0xd748;
  uStack_30 = 0xede7f51b4c65;
                    /* catch() { ... } // from try @ 004ec394 with catch @ 004ec304 */
  if (((DAT_00962dd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962dd8), iVar2 != 0)) {
    FUN_004ec374(&DAT_00963fe5,&local_40);
    __cxa_atexit(FUN_004ec434,&DAT_00963fe5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962dd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ec374 | FUN_004ec374 */

void FUN_004ec374(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
                    /* try { // try from 004ec384 to 005ec393 has its CatchHandler @ 004ec3b8 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 004ec394 to 005ec3e3 has its CatchHandler @ 004ec304 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 004ec384 with catch @ 004ec3b8 */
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


/* ELF VA 0x003ec434 | FUN_004ec434 */

void FUN_004ec434(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003ec444 | FUN_004ec444 */

void FUN_004ec444(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x57;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xed;
    param_1[1] = param_1[1] ^ 0x7f9ed5725999ddb;
    *param_1 = *param_1 ^ 0x7f9ed5725999ddb;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x25999ddb;
  }
  return;
}


/* ELF VA 0x003ec4a8 | FUN_004ec4a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ec4a8(void)

{
  int iVar1;
  
  if (((DAT_00962df0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962df0), iVar1 != 0)) {
    DAT_00967034 = 1;
    uRam0000000000967028 = 0xb729598795491d0a;
    _DAT_00967020 = 0x85286c869b49220b;
    uRam0000000000967008 = 0x872858879a49bd63;
    _DAT_00967000 = 0xd7d955879e49250b;
    uRam0000000000967018 = 0x274c3deaf5b92b0b;
    _DAT_00967010 = 0xb72950879b491c0a;
    DAT_00967030 = 0x25b7260b;
    uRam0000000000966fc8 = 0x277b3cc6f42d4d63;
    _DAT_00966fc0 = 0xd7d95387a748b065;
    uRam0000000000966fd8 = 0xd67e3c7709234d6b;
    _DAT_00966fd0 = 0xd77b3c779049200b;
    uRam0000000000966fe8 = 0x88285c8790491f0a;
    _DAT_00966fe0 = 0x27723ce6f5274d59;
    uRam0000000000966ff8 = 0x8528588799492d0b;
    _DAT_00966ff0 = 0xb029cde2f5244dfb;
    uRam0000000000966f88 = 0xd6473d7795491f0a;
    _DAT_00966f80 = 0xbf29648695490a0b;
                    /* catch() { ... } // from try @ 004ec5d0 with catch @ 004ec534 */
    uRam0000000000966f98 = 0xd7413decf52b4d6b;
    _DAT_00966f90 = 0xd7443de7f51b4c5a;
    uRam0000000000966fa8 = 0xb7296f869b492c0b;
    _DAT_00966fa0 = 0x277b3ce2f5294d69;
    uRam0000000000966fb8 = 0xd77b3cd0f4b9250b;
    _DAT_00966fb0 = 0xbc296c869049bdf7;
    __cxa_atexit(FUN_004ec55c,&DAT_00966f80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962df0);
    return;
  }
  return;
}


/* ELF VA 0x003ec55c | FUN_004ec55c */

void FUN_004ec55c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 0x16) = 0;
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
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003ec584 | FUN_004ec584 */

void FUN_004ec584(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1dc6b3b133cfa2;
  local_40 = 0xe31cfeb2bf33d2a3;
  uStack_31 = 0xe3f7a3db;
                    /* try { // try from 004ec5c0 to 005ec5cf has its CatchHandler @ 004ec5f4 */
                    /* catch() { ... } // from try @ 004ec5c0 with catch @ 004ec5f4 */
  if (((DAT_00962e08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962e08), iVar2 != 0)) {
    FUN_004ec66c(&DAT_00963e38,&local_40);
    __cxa_atexit(FUN_004ec714,&DAT_00963e38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962e08);
  }
                    /* try { // try from 004ec5d0 to 005ec61f has its CatchHandler @ 004ec534 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ec66c | FUN_004ec66c */

void FUN_004ec66c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ec714 | FUN_004ec714 */

void FUN_004ec714(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003ec724 | FUN_004ec724 */

void FUN_004ec724(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x73;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x4f;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xe3;
    param_1[1] = param_1[1] ^ 0x61cd7f630fe34f73;
    *param_1 = *param_1 ^ 0x61cd7f630fe34f73;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x003ec778 | FUN_004ec778 */

void FUN_004ec778(void)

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
  uStack_68 = 0x39f747a06c5bcb85;
  local_70 = 0x39f74aa0675be885;
  uStack_58 = 0x3ff77ba1565a55d7;
  uStack_60 = 0x52991bc007abcb85;
  uStack_48 = 0x84;
  local_50 = 0x3df749a0565acb85;
  uStack_3f = 0x553af740a06a5bf9;
  uStack_47 = 0x38f77ea1555afa;
  uStack_40 = 0x84;
  if (((DAT_00962e20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962e20), iVar2 != 0)) {
    FUN_004ec864(&DAT_009659f8,&local_70);
    __cxa_atexit(FUN_004eca3c,&DAT_009659f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962e20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004ec880 with catch @ 004ec7e0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ec864 | FUN_004ec864 */

void FUN_004ec864(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x39] = 1;
                    /* try { // try from 004ec870 to 005ec87f has its CatchHandler @ 004ec8a4 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 004ec880 to 005ec8cf has its CatchHandler @ 004ec7e0 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004ec870 with catch @ 004ec8a4 */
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
  return;
}


/* ELF VA 0x003eca3c | FUN_004eca3c */

void FUN_004eca3c(undefined8 *param_1)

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


/* ELF VA 0x003eca54 | FUN_004eca54 */

void FUN_004eca54(void)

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
  uStack_38 = 0x53840907692d77;
  local_40 = 0x7f538a0909693077;
  uStack_31 = 0x7e;
  uStack_30 = 0x83b00803692e77;
  if (((DAT_00962e38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962e38), iVar2 != 0)) {
    FUN_004ecb38(&DAT_009640e8,&local_40);
    __cxa_atexit(FUN_004ecc00,&DAT_009640e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962e38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ecb38 | FUN_004ecb38 */

void FUN_004ecb38(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x17] = 1;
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
                    /* catch() { ... } // from try @ 004ecc6c with catch @ 004ecbcc */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  return;
}


/* ELF VA 0x003ecc00 | FUN_004ecc00 */

void FUN_004ecc00(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003ecc10 | FUN_004ecc10 */

void FUN_004ecc10(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xd9;
                    /* try { // try from 004ecc5c to 005ecc6b has its CatchHandler @ 004ecc98 */
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x3f;
                    /* try { // try from 004ecc6c to 005eccc3 has its CatchHandler @ 004ecbcc */
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x83;
    param_1[1] = param_1[1] ^ 0xcb833fd9bbb993a7;
    *param_1 = *param_1 ^ 0xcb833fd9bbb993a7;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xbbb993a7;
  }
  return;
}


/* ELF VA 0x003ecc7c | FUN_004ecc7c */

void FUN_004ecc7c(void)

{
  int iVar1;
  
  if (((DAT_00962e50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962e50), iVar1 != 0)) {
    DAT_00963b90 = 0x2832e225753d386b;
    DAT_00963b98 = 0x7f3d2e6a;
    DAT_00963b9c = 0x1f5;
    __cxa_atexit(FUN_004ecd58,&DAT_00963b90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962e50);
    return;
  }
                    /* catch() { ... } // from try @ 004ecc5c with catch @ 004ecc98 */
  return;
}


/* ELF VA 0x003ecd04 | FUN_004ecd04 */

void FUN_004ecd04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xf5;
    *param_1 = *param_1 ^ 0xabe35df5c5edafbb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xc5edafbb;
  }
  return;
}


/* ELF VA 0x003ecd58 | FUN_004ecd58 */

void FUN_004ecd58(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003ecd68 | FUN_004ecd68 */

void FUN_004ecd68(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xa153fb6b23e8fb33;
  local_60 = 0xc0a36b05718a9556;
  uStack_48 = 0x6b1fe9c032;
  uStack_50 = 0xc3a36b0371b9945c;
  uStack_3b = 0xbb22e8c532c2a3f3;
  local_43 = 0xc4a3ff;
  uStack_40 = 0x6b818b95c3;
  uStack_78 = 0xfda2c96a11e9c232;
  local_80 = 0xffa2f06b1be9d733;
  uStack_68 = 0xa1ce9b0f718c9558;
  uStack_70 = 0xa1f29a05718695c3;
  if (((DAT_00962e68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962e68), iVar2 != 0)) {
    FUN_004ece54(&DAT_00965ee8,&local_80);
    __cxa_atexit(FUN_004ed0cc,&DAT_00965ee8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962e68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ece54 | FUN_004ece54 */

void FUN_004ece54(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004ed098 with catch @ 004ed000 */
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
                    /* try { // try from 004ed088 to 005ed097 has its CatchHandler @ 004ed0bc */
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
                    /* try { // try from 004ed098 to 005ed0e7 has its CatchHandler @ 004ed000 */
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
                    /* catch() { ... } // from try @ 004ed088 with catch @ 004ed0bc */
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  return;
}


/* ELF VA 0x003ed0cc | FUN_004ed0cc */

void FUN_004ed0cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x45) = 0;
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


/* ELF VA 0x003ed0e4 | FUN_004ed0e4 */

void FUN_004ed0e4(long *param_1,ulong param_2)

{
  long lVar1;
  size_t __n;
  void *__dest;
  char acStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 < 3600000) {
    FUN_004c88d8(acStack_58,0x20,0x20,"%02llu:%02llu",(param_2 & 0xffffffff) / 60000,
                 (param_2 / 1000) % 0x3c);
  }
  else {
    FUN_004c88d8(acStack_58,0x20,0x20,&DAT_0016efac,param_2 / 3600000,(param_2 / 60000) % 0x3c);
  }
  __n = strlen(acStack_58);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1);
    }
    goto LAB_004ed278;
  }
  if (__n < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n != 0) goto LAB_004ed224;
  }
  else {
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
    param_1[1] = __n;
    param_1[2] = (long)__dest;
    *param_1 = (__n | 0xf) + 2;
LAB_004ed224:
    memcpy(__dest,acStack_58,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_004ed278:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ed27c | FUN_004ed27c */

void FUN_004ed27c(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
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
                    /* catch() { ... } // from try @ 004ed388 with catch @ 004ed2f8 */
  free((void *)*param_1);
  return;
}


/* ELF VA 0x003ed314 | FUN_004ed314 */

void FUN_004ed314(void)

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
  uStack_48 = 0xffd567cad210bb2f;
  local_50 = 0xc5d455cbd110a22f;
  uStack_38 = 0xcad010b52f;
  uStack_40 = 0x67bd353be311b92f;
  local_33 = 0xfad565;
  uStack_30 = 0x1be811b32f;
                    /* try { // try from 004ed388 to 005ed3d7 has its CatchHandler @ 004ed2f8 */
  if (((DAT_00962e80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962e80), iVar2 != 0)) {
    FUN_004ed3f8(&DAT_00964b26,&local_50);
                    /* catch() { ... } // from try @ 004ed378 with catch @ 004ed3ac */
    __cxa_atexit(FUN_004ed530,&DAT_00964b26,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962e80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004ed378 to 005ed387 has its CatchHandler @ 004ed3ac */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ed3f8 | FUN_004ed3f8 */

void FUN_004ed3f8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ed530 | FUN_004ed530 */

void FUN_004ed530(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ed544 | FUN_004ed544 */

void FUN_004ed544(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x1b;
    param_1[1] = param_1[1] ^ 0x4705e51b53c103ff;
    *param_1 = *param_1 ^ 0x4705e51b53c103ff;
    param_1[3] = param_1[3] ^ 0x4705e51b53c103ff;
    param_1[2] = param_1[2] ^ 0x4705e51b53c103ff;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x53c103ff;
  }
  return;
}


/* ELF VA 0x003ed59c | FUN_004ed59c */

void FUN_004ed59c(void)

{
  int iVar1;
  
  if (((DAT_00962e98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962e98), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004ed698 with catch @ 004ed5fc */
    DAT_00963ba0 = 0xf698c401068f8c75;
    DAT_00963ba8 = 0x328e9d75;
    DAT_00963bac = 0x1d1;
    __cxa_atexit(FUN_004ed678,&DAT_00963ba0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962e98);
    return;
  }
  return;
}


/* ELF VA 0x003ed624 | FUN_004ed624 */

void FUN_004ed624(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd1;
    *param_1 = *param_1 ^ 0x71497dd1b35f2da5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb35f2da5;
  }
  return;
}


/* ELF VA 0x003ed678 | FUN_004ed678 */

void FUN_004ed678(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003ed688 | FUN_004ed688 */

void FUN_004ed688(void)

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
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 004ed698 to 005ed6e7 has its CatchHandler @ 004ed5fc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004ed688 with catch @ 004ed6bc */
  uStack_58 = 0xe593ab53cc0d5da3;
  local_60 = 0xd7928b535dfdc517;
  uStack_48 = 0x8ffac53dad5d34ec;
  uStack_50 = 0x8f6335a319f8c549;
  uStack_38 = 0xe39335e54df3c053;
  local_40 = 0x65fdc53ead6835c7;
  local_30 = 0x73;
  uStack_78 = 0x3b6635b9cf0d5ba3;
  local_80 = 0xec939652fd0c7fa3;
  uStack_68 = 0x7a632f31ad6335c0;
  uStack_70 = 0x8ff3c52badfdc553;
  if (((DAT_00962eb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962eb0), iVar2 != 0)) {
    FUN_004ed77c(&DAT_00965ff0,&local_80);
    __cxa_atexit(FUN_004eda14,&DAT_00965ff0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962eb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ed77c | FUN_004ed77c */

void FUN_004ed77c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x51] = 1;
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
                    /* catch() { ... } // from try @ 004ed9b8 with catch @ 004ed920 */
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
                    /* try { // try from 004ed9a8 to 005ed9b7 has its CatchHandler @ 004ed9dc */
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
                    /* try { // try from 004ed9b8 to 005eda07 has its CatchHandler @ 004ed920 */
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
                    /* catch() { ... } // from try @ 004ed9a8 with catch @ 004ed9dc */
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  return;
}


/* ELF VA 0x003eda14 | FUN_004eda14 */

void FUN_004eda14(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 10) = 0;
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


/* ELF VA 0x003eda30 | FUN_004eda30 */

void FUN_004eda30(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xfcf5d19fc38ef20d;
  local_60 = 0x6d05412b667f6969;
  uStack_48 = 0xf4f5d99ffe8fe30d;
  uStack_50 = 0xfff5ea9ec18ee30d;
  uStack_38 = 0x68055bc492dd8265;
  local_40 = 0x9dacb0ff93e883fd;
  local_30 = 0x53b9;
  uStack_78 = 0x6d1fd89ffb8fd10c;
  local_80 = 0xfdf5d79ff38fce0d;
  uStack_68 = 0x9d98b1ff93e38363;
  uStack_70 = 0x9dbfb16f637f37f8;
  if (((DAT_00962ec8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962ec8), iVar2 != 0)) {
    FUN_004edb24(&DAT_00966050,&local_80);
    __cxa_atexit(FUN_004eddc4,&DAT_00966050,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962ec8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003edb24 | FUN_004edb24 */

void FUN_004edb24(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x52] = 1;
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
                    /* catch() { ... } // from try @ 004edca8 with catch @ 004edc08 */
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
                    /* try { // try from 004edc98 to 005edca7 has its CatchHandler @ 004edcd4 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 004edca8 to 005edcff has its CatchHandler @ 004edc08 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* catch() { ... } // from try @ 004edc98 with catch @ 004edcd4 */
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
  return;
}


/* ELF VA 0x003eddc4 | FUN_004eddc4 */

void FUN_004eddc4(undefined8 *param_1)

{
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
  return;
}


/* ELF VA 0x003edde0 | FUN_004edde0 */

void FUN_004edde0(void)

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
  uStack_38 = 0xfa0593c9463e44;
  local_40 = 0xd899676359077815;
  uStack_31 = 0x89;
  uStack_30 = 0x2b389255075a15;
  if (((DAT_00962ee0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962ee0), iVar2 != 0)) {
    FUN_004edec4(&DAT_00964100,&local_40);
    __cxa_atexit(FUN_004edf8c,&DAT_00964100,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962ee0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003edec4 | FUN_004edec4 */

void FUN_004edec4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x17] = 1;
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
  return;
}


/* ELF VA 0x003edf8c | FUN_004edf8c */

void FUN_004edf8c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003edf9c | FUN_004edf9c */

void FUN_004edf9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x43;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xb7;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x2b;
    param_1[1] = param_1[1] ^ 0x92bb743e9d7efc5;
    *param_1 = *param_1 ^ 0x92bb743e9d7efc5;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xe9d7efc5;
  }
  return;
}


/* ELF VA 0x003ee010 | FUN_004ee010 */

void FUN_004ee010(void)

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
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004ee0cc with catch @ 004ee03c */
  uStack_68 = 0x6a37c1bdb158cca9;
  local_70 = 0xf3c75f095de57659;
  uStack_58 = 0x3c7195c1fac7343;
  uStack_60 = 0x6d37c2bd8459e7a9;
  uStack_48 = 0x8259;
  local_50 = 0x41375f4d113583c3;
  uStack_3e = 0x530af6c745d8e10b;
  uStack_46 = 0x356afdde109;
  uStack_40 = 0x82c7;
  uStack_88 = 0xbfc25f578359eda9;
  local_90 = 0x6037fcbcb158c9a9;
  uStack_78 = 0xe955afd3e13a83c9;
  uStack_80 = 0x34faf4d11a93715;
  if (((DAT_00962ef8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962ef8), iVar2 != 0)) {
    FUN_004ee104(&DAT_00966108,&local_90);
                    /* try { // try from 004ee0bc to 005ee0cb has its CatchHandler @ 004ee0f0 */
    __cxa_atexit(FUN_004ee3e4,&DAT_00966108,&PTR_LOOP_008764b0);
                    /* try { // try from 004ee0cc to 005ee11b has its CatchHandler @ 004ee03c */
    FUN_00850a04(&DAT_00962ef8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ee104 | FUN_004ee104 */

void FUN_004ee104(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5a] = 1;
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
                    /* catch() { ... } // from try @ 004ee3d8 with catch @ 004ee340 */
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
                    /* try { // try from 004ee3c8 to 005ee3d7 has its CatchHandler @ 004ee3fc */
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
                    /* try { // try from 004ee3d8 to 005ee427 has its CatchHandler @ 004ee340 */
  param_1[0x59] = param_2[0x59];
  return;
}


/* ELF VA 0x003ee3e4 | FUN_004ee3e4 */

void FUN_004ee3e4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x52) = 0;
  *(undefined8 *)((long)param_1 + 0x4a) = 0;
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
                    /* catch() { ... } // from try @ 004ee3c8 with catch @ 004ee3fc */
  return;
}


/* ELF VA 0x003ee400 | FUN_004ee400 */

void FUN_004ee400(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xab;
  local_50 = 0xdb39716199d888cf;
  uStack_3f = 0x1f89c87161aad90f;
  uStack_47 = 0xdba91f0acbbcff;
  uStack_40 = 0xa4;
  if (((DAT_00962f10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962f10), iVar2 != 0)) {
    FUN_004ee4e4(&DAT_00964274,&local_50);
    __cxa_atexit(FUN_004ee5bc,&DAT_00964274,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962f10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ee4e4 | FUN_004ee4e4 */

void FUN_004ee4e4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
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
  return;
}


/* ELF VA 0x003ee5bc | FUN_004ee5bc */

void FUN_004ee5bc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ee5d0 | FUN_004ee5d0 */

void FUN_004ee5d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x1f;
    param_1[1] = param_1[1] ^ 0xb19cfb11b092f1f;
    *param_1 = *param_1 ^ 0xb19cfb11b092f1f;
    param_1[2] = param_1[2] ^ 0xb19cfb11b092f1f;
  }
  return;
}


/* ELF VA 0x003ee618 | FUN_004ee618 */

void FUN_004ee618(void)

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
  uStack_38 = 0xece457ad1237a7;
                    /* catch() { ... } // from try @ 004ee6d8 with catch @ 004ee640 */
  local_40 = 0xdbbb8f3fc37f7857;
  uStack_31 = 0xbb;
  uStack_30 = 0x6b1b51ad1c3732;
  if (((DAT_00962f28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962f28), iVar2 != 0)) {
    FUN_004ee6fc(&DAT_00964118,&local_40);
    __cxa_atexit(FUN_004ee7c4,&DAT_00964118,&PTR_LOOP_008764b0);
                    /* try { // try from 004ee6c8 to 005ee6d7 has its CatchHandler @ 004ee6fc */
    FUN_00850a04(&DAT_00962f28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ee6fc | FUN_004ee6fc */

void FUN_004ee6fc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x17] = 1;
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
  return;
}


/* ELF VA 0x003ee7c4 | FUN_004ee7c4 */

void FUN_004ee7c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003ee7d4 | FUN_004ee7d4 */

void FUN_004ee7d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xef;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x35;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x6b;
    param_1[1] = param_1[1] ^ 0x6b6b35ef7dafe787;
    *param_1 = *param_1 ^ 0x6b6b35ef7dafe787;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7dafe787;
  }
  return;
}


/* ELF VA 0x003ee844 | FUN_004ee844 */

void FUN_004ee844(void)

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
  uStack_48 = 0xaba912;
  local_50 = 0x93d46a5f767d1582;
  uStack_3d = 0x110a82636f0fafb3;
  uStack_45 = 0xf38506af23;
  uStack_40 = 0xc1ce77;
  if (((DAT_00962f40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962f40), iVar2 != 0)) {
    FUN_004ee928(&DAT_00964349,&local_50);
    __cxa_atexit(FUN_004eea10,&DAT_00964349,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962f40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ee928 | FUN_004ee928 */

void FUN_004ee928(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004eea64 with catch @ 004ee9c8 */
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


/* ELF VA 0x003eea10 | FUN_004eea10 */

void FUN_004eea10(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003eea24 | FUN_004eea24 */

void FUN_004eea24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
                    /* try { // try from 004eea54 to 005eea63 has its CatchHandler @ 004eea90 */
                    /* try { // try from 004eea64 to 005eeabb has its CatchHandler @ 004ee9c8 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xa7;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x79;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x11;
    param_1[1] = param_1[1] ^ 0x4355bb7f031179a7;
    *param_1 = *param_1 ^ 0x4355bb7f031179a7;
    param_1[2] = param_1[2] ^ 0x4355bb7f031179a7;
  }
  return;
}


/* ELF VA 0x003eea8c | FUN_004eea8c */

void FUN_004eea8c(void)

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
  
                    /* catch() { ... } // from try @ 004eea54 with catch @ 004eea90 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x557dccfe1e1391f4;
  local_60 = 0x5461cd5fef13c69c;
  uStack_48 = 0xa0af4f7ac2a2;
  uStack_50 = 0x332f3df31e2990cb;
  uStack_3a = 0x1d18a0c76c01e49a;
  local_42 = 0x352f;
  uStack_40 = 0x711cec88faa3;
  if (((DAT_00962f58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962f58), iVar2 != 0)) {
    FUN_004eeb70(&DAT_00965230,&local_60);
    __cxa_atexit(FUN_004eecf0,&DAT_00965230,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962f58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003eeb70 | FUN_004eeb70 */

void FUN_004eeb70(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x003eecf0 | FUN_004eecf0 */

void FUN_004eecf0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003eed04 | FUN_004eed04 */

void FUN_004eed04(undefined8 *param_1)

{
  byte bVar1;
  void *__ptr;
  void *pvVar2;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != __ptr) {
    do {
      if ((*(byte *)((long)pvVar2 + -0x18) & 1) == 0) {
        bVar1 = *(byte *)((long)pvVar2 + -0x30);
      }
      else {
        free(*(void **)((long)pvVar2 + -8));
        bVar1 = *(byte *)((long)pvVar2 + -0x30);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x20));
      }
      pvVar2 = (void *)((long)pvVar2 + -0x48);
    } while (pvVar2 != __ptr);
    param_1[1] = __ptr;
    free((void *)*param_1);
    return;
  }
  param_1[1] = __ptr;
  free(__ptr);
  return;
}


/* ELF VA 0x003eedb8 | FUN_004eedb8 */

void FUN_004eedb8(void)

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
  uStack_48 = 0x5c1e6cf9db05b375;
  local_50 = 0x5a1e6ff9d5059675;
  uStack_38 = 0xdb7d0b97bb66d915;
  uStack_40 = 0xb470a09d105b175;
  if (((DAT_00962f70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962f70), iVar2 != 0)) {
    FUN_004eee94(&DAT_0096472c,&local_50);
    __cxa_atexit(FUN_004eefa4,&DAT_0096472c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962f70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003eee94 | FUN_004eee94 */

void FUN_004eee94(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004eeefc to 005eef0b has its CatchHandler @ 004eef30 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004eef0c to 005eef5b has its CatchHandler @ 004eee74 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 004eeefc with catch @ 004eef30 */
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


/* ELF VA 0x003eefa4 | FUN_004eefa4 */

void FUN_004eefa4(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003eefb4 | FUN_004eefb4 */

void FUN_004eefb4(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xdbcfdb296bd509a5;
    *param_1 = *param_1 ^ 0xdbcfdb296bd509a5;
    param_1[3] = param_1[3] ^ 0xdbcfdb296bd509a5;
    param_1[2] = param_1[2] ^ 0xdbcfdb296bd509a5;
  }
  return;
}


/* ELF VA 0x003eefe0 | FUN_004eefe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eefe0(void)

{
  int iVar1;
  
  if (((DAT_00962f88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962f88), iVar1 != 0)) {
    DAT_009672c0 = 0x121;
    uRam0000000000967288 = 0x731d56c1d1df2cf1;
    _DAT_00967280 = 0xed4f38afb19e4b01;
    uRam0000000000967298 = 0x4e1c58c141b74b01;
    _DAT_00967290 = 0x4f1c51c1dcdf27f1;
    uRam00000000009672a8 = 0x1c7d39aab1ba4b95;
    _DAT_009672a0 = 0x1ded6bc0d4df2ff1;
    uRam00000000009672b8 = 0xe37839a7b12f21f1;
    _DAT_009672b0 = 0x7d1d6bc041834aa3;
    uRam0000000000967248 = 0x1ded59c14123b294;
    _DAT_00967240 = 0x1d7039abb1b14b01;
    uRam0000000000967258 = 0x7b1d59c1dcdfbb9d;
    _DAT_00967250 = 0x1d733993b0b14b9e;
    uRam0000000000967268 = 0x1d423891b02f20e3;
    _DAT_00967260 = 0xe6662b31d9df27f1;
    uRam0000000000967278 = 0xe37139a9b1b24b01;
    _DAT_00967270 = 0x4c1cc9adb1b14b95;
    uRam0000000000967208 = 0x4f1c5cc1d3df19f0;
    _DAT_00967200 = 0x731dc131dddf2bf1;
    uRam0000000000967218 = 0x731d52c1d1df23f1;
    _DAT_00967210 = 0x791dc9a3b12f17f0;
    uRam0000000000967228 = 0x751d55c1d7df2bf1;
    _DAT_00967220 = 0x701dc93dd4df28f1;
    uRam0000000000967238 = 0x7f1dc992b0b54b9e;
    _DAT_00967230 = 0x1d7339acb1b54b01;
    uRam00000000009671e8 = 0x1d793931d8df2bf1;
    _DAT_009671e0 = 0x761d5cc1d5df3af1;
    uRam00000000009671f8 = 0x4c1cc9a4b1b74b93;
    _DAT_009671f0 = 0x1d4f3890b0b64b94;
    __cxa_atexit(FUN_004ef090,&DAT_009671e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962f88);
    return;
  }
  return;
}


/* ELF VA 0x003ef090 | FUN_004ef090 */

void FUN_004ef090(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 0x1c) = 0;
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
  return;
}


/* ELF VA 0x003ef0bc | FUN_004ef0bc */

void FUN_004ef0bc(void)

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
  uStack_58 = 0x7d2495213bad5323;
  local_60 = 0x1545f64f5bc92bd3;
  uStack_48 = 0x941e3a9b528d;
  uStack_50 = 0x7c1a94243bab53b3;
  uStack_3a = 0x45bfd1a953817c2b;
  local_42 = 0x8d1a;
  uStack_40 = 0x952e3b3931d3;
  if (((DAT_00962fa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962fa0), iVar2 != 0)) {
    FUN_004ef1a0(&DAT_00965260,&local_60);
    __cxa_atexit(FUN_004ef320,&DAT_00965260,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962fa0);
  }
                    /* catch() { ... } // from try @ 004ef19c with catch @ 004ef10c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004ef19c to 005ef1eb has its CatchHandler @ 004ef10c */
  __stack_chk_fail();
}


/* ELF VA 0x003ef1a0 | FUN_004ef1a0 */

void FUN_004ef1a0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 004ef18c with catch @ 004ef1c0 */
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
  return;
}


/* ELF VA 0x003ef320 | FUN_004ef320 */

void FUN_004ef320(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ef334 | FUN_004ef334 */

void FUN_004ef334(void)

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
  uStack_58 = 0x480c40df424941cb;
  local_60 = 0x4819417fb3771da6;
  uStack_48 = 0x2f8f20232f99;
  uStack_50 = 0x1b561c8eb37f40cb;
                    /* catch() { ... } // from try @ 004ef410 with catch @ 004ef370 */
  uStack_3a = 0x9131f683fe6aba37;
  local_42 = 0x49a7;
  uStack_40 = 0x41dd424d41f8;
  if (((DAT_00962fb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962fb8), iVar2 != 0)) {
    FUN_004ef418(&DAT_00965290,&local_60);
    __cxa_atexit(FUN_004ef598,&DAT_00965290,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962fb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ef418 | FUN_004ef418 */

void FUN_004ef418(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 004ef400 with catch @ 004ef43c */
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
  return;
}


/* ELF VA 0x003ef598 | FUN_004ef598 */

void FUN_004ef598(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ef5ac | FUN_004ef5ac */

void FUN_004ef5ac(void)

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
  uStack_48 = 0x4e2c527fa080;
  local_50 = 0x436e752d6b7eb581;
  uStack_3a = 0xcf4e3911fbea130f;
  uStack_42 = 0x4c6e;
  uStack_40 = 0x1f45391bfb71;
  if (((DAT_00962fd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962fd0), iVar2 != 0)) {
    FUN_004ef690(&DAT_009644c7,&local_50);
    __cxa_atexit(FUN_004ef790,&DAT_009644c7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962fd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ef690 | FUN_004ef690 */

void FUN_004ef690(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ef790 | FUN_004ef790 */

void FUN_004ef790(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ef7a4 | FUN_004ef7a4 */

void FUN_004ef7a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xc3bfcffde9af2b51;
    *param_1 = *param_1 ^ 0xc3bfcffde9af2b51;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xfd;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xcf;
    param_1[2] = param_1[2] ^ 0xc3bfcffde9af2b51;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xe9af2b51;
  }
  return;
}


/* ELF VA 0x003ef814 | FUN_004ef814 */

void FUN_004ef814(void)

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
  uStack_48 = 0x5a51c8dc;
  local_50 = 0xc9aa1fdb6350dddd;
  uStack_3c = 0xe13f93b099c175b5;
  uStack_44 = 0xc8aa1bdb;
  uStack_40 = 0x31a1cfdc;
  if (((DAT_00962fe8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962fe8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004ef938 with catch @ 004ef898 */
    FUN_004ef8f8(&DAT_009643bb,&local_50);
    __cxa_atexit(FUN_004ef9e8,&DAT_009643bb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962fe8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ef8f8 | FUN_004ef8f8 */

void FUN_004ef8f8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004ef928 to 005ef937 has its CatchHandler @ 004ef95c */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004ef938 to 005ef987 has its CatchHandler @ 004ef898 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 004ef928 with catch @ 004ef95c */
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
  return;
}


/* ELF VA 0x003ef9e8 | FUN_004ef9e8 */

void FUN_004ef9e8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ef9fc | FUN_004ef9fc */

void FUN_004ef9fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x497ba50be181430d;
    *param_1 = *param_1 ^ 0x497ba50be181430d;
    param_1[2] = param_1[2] ^ 0x497ba50be181430d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xe181430d;
  }
  return;
}


/* ELF VA 0x003efa54 | FUN_004efa54 */

void FUN_004efa54(void)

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
  uStack_48 = 0xcfcf3e528343b161;
  local_50 = 0xcef33fc7d820c333;
  uStack_38 = 0x1ff83f5a834bb15d;
  uStack_40 = 0xcf6d5d37734ab15b;
  if (((DAT_00963000 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963000), iVar2 != 0)) {
    FUN_004efb30(&DAT_0096474d,&local_50);
    __cxa_atexit(FUN_004efc40,&DAT_0096474d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963000);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003efb30 | FUN_004efb30 */

void FUN_004efb30(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003efc40 | FUN_004efc40 */

void FUN_004efc40(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003efc50 | FUN_004efc50 */

void FUN_004efc50(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
                    /* catch() { ... } // from try @ 004efcfc with catch @ 004efc5c */
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x1f4defe753f161e3;
    *param_1 = *param_1 ^ 0x1f4defe753f161e3;
    param_1[3] = param_1[3] ^ 0x1f4defe753f161e3;
    param_1[2] = param_1[2] ^ 0x1f4defe753f161e3;
  }
  return;
}


/* ELF VA 0x003efc7c | FUN_004efc7c */

void FUN_004efc7c(void)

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
  uStack_48 = 0x9c68d100360a0;
  local_50 = 0x7409c58d1b0348a1;
  uStack_39 = 0xd9ce8d270259a142;
  uStack_41 = 0x7d;
  uStack_40 = 0x85bef75f35ca1;
                    /* try { // try from 004efcec to 005efcfb has its CatchHandler @ 004efd28 */
  if (((DAT_00963018 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963018), iVar2 != 0)) {
                    /* try { // try from 004efcfc to 005efd53 has its CatchHandler @ 004efc5c */
    FUN_004efd60(&DAT_00964668,&local_50);
    __cxa_atexit(FUN_004efe68,&DAT_00964668,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004efcec with catch @ 004efd28 */
    FUN_00850a04(&DAT_00963018);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003efd60 | FUN_004efd60 */

void FUN_004efd60(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003efe68 | FUN_004efe68 */

void FUN_004efe68(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003efe7c | FUN_004efe7c */

void FUN_004efe7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0xc5d97b5da5d3e971;
    *param_1 = *param_1 ^ 0xc5d97b5da5d3e971;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x5d;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x7b;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xd9;
    param_1[2] = param_1[2] ^ 0xc5d97b5da5d3e971;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xa5d3e971;
  }
  return;
}


/* ELF VA 0x003eff04 | FUN_004eff04 */

void FUN_004eff04(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xedd54e30ebcfc9;
  local_40 = 0x4f1de84fad1b003c;
  uStack_31 = 0x3b5a7dd4;
  if (((DAT_00963030 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963030), iVar2 != 0)) {
    FUN_004effec(&DAT_00963e4c,&local_40);
    __cxa_atexit(FUN_004f0094,&DAT_00963e4c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963030);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003effec | FUN_004effec */

void FUN_004effec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f0094 | FUN_004f0094 */

void FUN_004f0094(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003f00a4 | FUN_004f00a4 */

void FUN_004f00a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x19;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x73;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x3b;
    param_1[1] = param_1[1] ^ 0xf1cd559f853b7319;
    *param_1 = *param_1 ^ 0xf1cd559f853b7319;
  }
  return;
}


/* ELF VA 0x003f00fc | FUN_004f00fc */

void FUN_004f00fc(void)

{
  int iVar1;
  
  if (((DAT_00963048 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963048), iVar1 != 0)) {
    DAT_0096183c = 1;
    DAT_00961838 = 0xb97d89fa;
    __cxa_atexit(FUN_004f01a8,&DAT_00961838,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963048);
    return;
  }
  return;
}


/* ELF VA 0x003f0178 | FUN_004f0178 */

void FUN_004f0178(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
                    /* catch() { ... } // from try @ 004f023c with catch @ 004f019c */
    *param_1 = *param_1 ^ 0xb919ed9b;
  }
  return;
}


/* ELF VA 0x003f01a8 | FUN_004f01a8 */

void FUN_004f01a8(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f01b4 | FUN_004f01b4 */

void FUN_004f01b4(void)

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
  uStack_48 = 0x1c95f4b;
  local_50 = 0xafeffc6707c9794b;
  uStack_3c = 0xb9a53d25cf8c9d07;
  uStack_44 = 0x93eecf66;
  uStack_40 = 0x69913cbb;
                    /* try { // try from 004f022c to 005f023b has its CatchHandler @ 004f0260 */
  if (((DAT_00963060 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963060), iVar2 != 0)) {
                    /* try { // try from 004f023c to 005f028b has its CatchHandler @ 004f019c */
    FUN_004f0298(&DAT_009643d8,&local_50);
    __cxa_atexit(FUN_004f0388,&DAT_009643d8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004f022c with catch @ 004f0260 */
    FUN_00850a04(&DAT_00963060);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f0298 | FUN_004f0298 */

void FUN_004f0298(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x003f0388 | FUN_004f0388 */

void FUN_004f0388(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f039c | FUN_004f039c */

void FUN_004f039c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x1f3f4db7b919ed9b;
    *param_1 = *param_1 ^ 0x1f3f4db7b919ed9b;
    param_1[2] = param_1[2] ^ 0x1f3f4db7b919ed9b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xb919ed9b;
  }
  return;
}


/* ELF VA 0x003f03f4 | FUN_004f03f4 */

void FUN_004f03f4(void)

{
  int iVar1;
  
  if (((DAT_00963078 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963078), iVar1 != 0)) {
    DAT_00963c2e = 1;
    DAT_00963c20 = 0xdb1f24f9b313630f;
    DAT_00963c28 = 0xdc7d2f6e;
    DAT_00963c2c = 0x9dab;
    __cxa_atexit(FUN_004f04e8,&DAT_00963c20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963078);
    return;
  }
  return;
}


/* ELF VA 0x003f0484 | FUN_004f0484 */

void FUN_004f0484(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x29;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x9d;
    *param_1 = *param_1 ^ 0xb3f9d290dc3ffdf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdc3ffdf;
  }
  return;
}


/* ELF VA 0x003f04e8 | FUN_004f04e8 */

void FUN_004f04e8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f04f8 | FUN_004f04f8 */

void FUN_004f04f8(void)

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
  uStack_48 = 0xf1f10db68bb907c3;
  local_50 = 0xf1616ed7ebd77fa7;
  uStack_38 = 0xb68b2765a7;
  uStack_40 = 0x1fc0db28bbc07c5;
  local_33 = 0xf0ff0d;
  uStack_30 = 0x775b707f5;
  if (((DAT_00963090 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963090), iVar2 != 0)) {
    FUN_004f05dc(&DAT_00964b4c,&local_50);
    __cxa_atexit(FUN_004f0714,&DAT_00964b4c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963090);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004f0600 with catch @ 004f0560 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f05dc | FUN_004f05dc */

void FUN_004f05dc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x25] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004f05f0 to 005f05ff has its CatchHandler @ 004f062c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 004f0600 to 005f0657 has its CatchHandler @ 004f0560 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004f05f0 with catch @ 004f062c */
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
  return;
}


/* ELF VA 0x003f0714 | FUN_004f0714 */

void FUN_004f0714(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f0728 | FUN_004f0728 */

void FUN_004f0728(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 7;
    param_1[1] = param_1[1] ^ 0x2141dd075b07d777;
    *param_1 = *param_1 ^ 0x2141dd075b07d777;
    param_1[3] = param_1[3] ^ 0x2141dd075b07d777;
    param_1[2] = param_1[2] ^ 0x2141dd075b07d777;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x5b07d777;
  }
  return;
}


/* ELF VA 0x003f077c | FUN_004f077c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f077c(void)

{
  int iVar1;
  
  if (((DAT_009630a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009630a8), iVar1 != 0)) {
    DAT_00966cb0 = 0xdb944bb9f41e1b01;
    DAT_00966ca8 = 0x2b0129e905181b01;
    DAT_00966cc0._0_4_ = 0xf5101b39;
    DAT_00966cb8 = 0x2a944b8bf58d7369;
    ram0x00966ccc = 0x25837b694ff115e8;
    DAT_00966cc0._4_4_ = 0x2aa04a81;
    DAT_00966cc8._0_4_ = 0xa47ceb35;
    DAT_00966cd4 = 1;
    DAT_00966c70 = 0x2b01b587f5161b31;
    DAT_00966c68 = 0x2a9f4b8ef5151b07;
    DAT_00966c80 = 0x4ef127e905141b07;
    DAT_00966c78 = 0x2ba14a83f51d1b2e;
    DAT_00966c90 = 0x4bf120e9907d7f69;
    DAT_00966c88 = 0x7af0bb15ab7c7669;
    DAT_00966ca0 = 0x2b934bbbf42c1a00;
    DAT_00966c98 = 0x2b944b8df58d7269;
    DAT_00966c50 = 0x2ba64a81f5101b99;
    DAT_00966c48 = 0x4bf121e99b7d5469;
    DAT_00966c60 = 0x2ba14a86f58d7e69;
    DAT_00966c58 = 0x46f1bb87f51e1b0c;
    __cxa_atexit(FUN_004f081c,&DAT_00966c48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009630a8);
    return;
  }
  return;
}


/* ELF VA 0x003f081c | FUN_004f081c */

void FUN_004f081c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x84) = 0;
  *(undefined8 *)((long)param_1 + 0x7c) = 0;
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


/* ELF VA 0x003f083c | FUN_004f083c */

void FUN_004f083c(void)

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
  uStack_48 = 0x30091d5f5264;
  local_50 = 0xf38532091d5f4465;
  uStack_3a = 0x8d617d0d02369aea;
  uStack_42 = 0xf685;
  uStack_40 = 0x5df9185f5864;
  if (((DAT_009630c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009630c0), iVar2 != 0)) {
    FUN_004f0920(&DAT_009644e6,&local_50);
    __cxa_atexit(FUN_004f0a20,&DAT_009644e6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009630c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f0920 | FUN_004f0920 */

void FUN_004f0920(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004f0a24 with catch @ 004f0994 */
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
                    /* try { // try from 004f0a14 to 005f0a23 has its CatchHandler @ 004f0a48 */
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x003f0a20 | FUN_004f0a20 */

void FUN_004f0a20(undefined8 *param_1)

{
                    /* try { // try from 004f0a24 to 005f0a73 has its CatchHandler @ 004f0994 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f0a34 | FUN_004f0a34 */

void FUN_004f0a34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* catch() { ... } // from try @ 004f0a14 with catch @ 004f0a48 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x4b558dd9ad8fd3b5;
    *param_1 = *param_1 ^ 0x4b558dd9ad8fd3b5;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xd9;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x8d;
    param_1[2] = param_1[2] ^ 0x4b558dd9ad8fd3b5;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xad8fd3b5;
  }
  return;
}


/* ELF VA 0x003f0aac | FUN_004f0aac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f0aac(void)

{
  int iVar1;
  
  if (((DAT_009630d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009630d8), iVar1 != 0)) {
    DAT_00966eb0 = 0x15f;
    uRam0000000000966e78 = 0x15463c23c82f65ec;
    _DAT_00966e70 = 0x4527737bb2cdf58f;
    uRam0000000000966e88 = 0x2247834db352957f;
    _DAT_00966e80 = 0x2d472122da3dfb8f;
    uRam0000000000966e98 = 0x2b471e23de3df58f;
    _DAT_00966e90 = 0x14461b23dc3df58f;
    uRam0000000000966ea8 = 0xbb2c614bb36f94dc;
    _DAT_00966ea0 = 0x442873d3e03cf98f;
    uRam0000000000966e38 = 0x45b71d23d03df08f;
    _DAT_00966e30 = 0xb515724db35c957f;
    uRam0000000000966e48 = 0x45b78d71b25895d7;
    _DAT_00966e40 = 0x442f734cb35d95e8;
    uRam0000000000966e58 = 0x24471d23d73d65e3;
    _DAT_00966e50 = 0x45297371b25395c0;
    uRam0000000000966e68 = 0x17461d23d23d65ed;
    _DAT_00966e60 = 0x45b72f22d13df58f;
    uRam0000000000966e18 = 0x442873d3db3df18f;
    _DAT_00966e10 = 0x2c471d23e33cda8f;
    uRam0000000000966e28 = 0x254783dfdf3df58f;
    _DAT_00966e20 = 0x1446837fb26f94dc;
    __cxa_atexit(FUN_004f0b4c,&DAT_00966e10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009630d8);
    return;
  }
  return;
}


/* ELF VA 0x003f0b4c | FUN_004f0b4c */

void FUN_004f0b4c(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 004f0bec with catch @ 004f0b54 */
  *(undefined1 *)(param_1 + 0x14) = 0;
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
  return;
}


/* ELF VA 0x003f0b70 | FUN_004f0b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f0b70(void)

{
  int iVar1;
  
  if (((DAT_009630f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009630f0), iVar1 != 0)) {
    DAT_00966d40 = 0x494d8d7b13adf63f;
    DAT_00966d38 = 0x49498d7813330f3a;
    DAT_00966d50._0_5_ = 0x4712ad6a57;
    DAT_00966d48 = 0x24237d4512380f31;
                    /* try { // try from 004f0bdc to 005f0beb has its CatchHandler @ 004f0c10 */
    ram0x00966d5d = 0xc7ed010e0548438d;
    DAT_00966d50._5_3_ = 0x49438d;
    DAT_00966d58._0_5_ = 0x4512330f36;
    DAT_00966d65 = 1;
    DAT_00966d00 = 0x497b8ce74f5c5d56;
    DAT_00966cf8 = 0x1822ed17445cff0c;
    DAT_00966d10 = 0x49498d72130a0eaf;
    DAT_00966d08 = 0xb9418d79133e0f37;
                    /* try { // try from 004f0bec to 005f0c3b has its CatchHandler @ 004f0b54 */
    DAT_00966d20 = 0x494e8de7ef060e05;
    DAT_00966d18 = 0x484e8d7f13330f38;
    DAT_00966d30 = 0x49498de7ef350f06;
    DAT_00966d28 = 0x484b8d7813390f37;
    DAT_00966ce0 = 0x2c23ef17e3340f39;
    DAT_00966cd8 = 0x49718c4a12ad4d57;
    DAT_00966cf0 = 0x48738c7413350fa7;
    DAT_00966ce8 = 0x2123e517425c5f56;
    __cxa_atexit(FUN_004f0c10,&DAT_00966cd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009630f0);
    return;
  }
  return;
}


/* ELF VA 0x003f0c10 | FUN_004f0c10 */

void FUN_004f0c10(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x85) = 0;
  *(undefined8 *)((long)param_1 + 0x7d) = 0;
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


/* ELF VA 0x003f0c30 | FUN_004f0c30 */

void FUN_004f0c30(void)

{
  int iVar1;
  
  if (((DAT_00963108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963108), iVar1 != 0)) {
    DAT_00967492 = 1;
    memcpy(&DAT_009672d0,&DAT_00190768,0x1c2);
    __cxa_atexit(FUN_004f0cc4,&DAT_009672d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963108);
    return;
  }
  return;
}


/* ELF VA 0x003f0cc4 | FUN_004f0cc4 */

void FUN_004f0cc4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0x38) = 0;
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
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  return;
}


/* ELF VA 0x003f0d0c | FUN_004f0d0c */

void FUN_004f0d0c(void)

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
  uStack_48 = 0x6333d3e37cd76fe6;
  local_50 = 0xccced0e37fd772e7;
  uStack_38 = 0x774e104dd66fe6;
  uStack_40 = 0xc8ceede27bd76ce6;
  local_31 = 0x79d5b26;
  if (((DAT_00963120 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963120), iVar2 != 0)) {
    FUN_004f0df4(&DAT_00964940,&local_50);
    __cxa_atexit(FUN_004f0f1c,&DAT_00964940,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963120);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f0df4 | FUN_004f0df4 */

void FUN_004f0df4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f0f1c | FUN_004f0f1c */

void FUN_004f0f1c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f0f30 | FUN_004f0f30 */

void FUN_004f0f30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x37;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xed;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 7;
    param_1[1] = param_1[1] ^ 0x431f6d33c107ed37;
    *param_1 = *param_1 ^ 0x431f6d33c107ed37;
    param_1[3] = param_1[3] ^ 0x431f6d33c107ed37;
    param_1[2] = param_1[2] ^ 0x431f6d33c107ed37;
  }
  return;
}


/* ELF VA 0x003f0f88 | FUN_004f0f88 */

void FUN_004f0f88(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004f1048 with catch @ 004f0fa8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbde6a6f776633312;
  local_40 = 0x6d4dcfa5190d7f73;
  if (((DAT_00963138 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963138), iVar2 != 0)) {
    FUN_004f108c(&DAT_00963d43,&local_40);
    __cxa_atexit(FUN_004f111c,&DAT_00963d43,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963138);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f1064 | FUN_004f1064 */

void FUN_004f1064(ulong *param_1)

{
                    /* catch() { ... } // from try @ 004f1038 with catch @ 004f106c */
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xbd6d7775a7dde3a3;
    *param_1 = *param_1 ^ 0xbd6d7775a7dde3a3;
  }
  return;
}


/* ELF VA 0x003f108c | FUN_004f108c */

void FUN_004f108c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f111c | FUN_004f111c */

void FUN_004f111c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003f1128 | FUN_004f1128 */

void FUN_004f1128(void)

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
  uStack_68 = 0xedff83929bd9bbb7;
  local_70 = 0x8391d1fcf52998b7;
  uStack_58 = 0x8391f2fd6bd78bb6;
  uStack_60 = 0x8891eefd6b49d9dd;
  uStack_48 = 0x47;
  local_50 = 0x8491e3fdff29beb7;
  uStack_3f = 0x671cff839e9b47d9;
  uStack_47 = 0xedc182989b46d9;
  uStack_40 = 0xd5;
  if (((DAT_00963150 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963150), iVar2 != 0)) {
    FUN_004f1214(&DAT_00965a38,&local_70);
    __cxa_atexit(FUN_004f13ec,&DAT_00965a38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963150);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f1214 | FUN_004f1214 */

void FUN_004f1214(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004f140c with catch @ 004f136c */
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
  return;
}


/* ELF VA 0x003f13ec | FUN_004f13ec */

void FUN_004f13ec(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x31) = 0;
  *(undefined8 *)((long)param_1 + 0x29) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* try { // try from 004f13fc to 005f140b has its CatchHandler @ 004f1438 */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f1404 | FUN_004f1404 */

void FUN_004f1404(void)

{
  int iVar1;
  
                    /* try { // try from 004f140c to 005f1463 has its CatchHandler @ 004f136c */
                    /* catch() { ... } // from try @ 004f13fc with catch @ 004f1438 */
  if (((DAT_00963168 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963168), iVar1 != 0)) {
    DAT_009638a8 = 1;
    DAT_009638a0 = 0x7b5c33087fe432b8;
    __cxa_atexit(FUN_004f14a8,&DAT_009638a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963168);
    return;
  }
  return;
}


/* ELF VA 0x003f1480 | FUN_004f1480 */

void FUN_004f1480(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x7b2f47671dc94bd5;
  }
  return;
}


/* ELF VA 0x003f14a8 | FUN_004f14a8 */

void FUN_004f14a8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f14b4 | FUN_004f14b4 */

void FUN_004f14b4(void)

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
  uStack_48 = 0x2a8b6a6931aff36e;
  local_50 = 0x2bb76b78313b03f2;
  uStack_38 = 0xfb7edeb7c2389309;
  uStack_40 = 0x79d8050950cb0355;
  if (((DAT_00963180 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963180), iVar2 != 0)) {
    FUN_004f1590(&DAT_0096476e,&local_50);
    __cxa_atexit(FUN_004f16a0,&DAT_0096476e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963180);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f1590 | FUN_004f1590 */

void FUN_004f1590(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f16a0 | FUN_004f16a0 */

void FUN_004f16a0(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f16b0 | FUN_004f16b0 */

void FUN_004f16b0(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xfb09bbd9e11b23d9;
    *param_1 = *param_1 ^ 0xfb09bbd9e11b23d9;
    param_1[3] = param_1[3] ^ 0xfb09bbd9e11b23d9;
    param_1[2] = param_1[2] ^ 0xfb09bbd9e11b23d9;
  }
  return;
}


/* ELF VA 0x003f16dc | FUN_004f16dc */

void FUN_004f16dc(void)

{
  int iVar1;
  
  if (((DAT_009631a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009631a0), iVar1 != 0)) {
    DAT_00963198 = 0x197c22e52eeb24d;
    __cxa_atexit(FUN_004f17b8,&DAT_00963198,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009631a0);
    return;
  }
  return;
}


/* ELF VA 0x003f175c | FUN_004f175c */

void FUN_004f175c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x53;
    *(byte *)(param_1 + 1) = ~(byte)param_1[1];
                    /* catch() { ... } // from try @ 004f1830 with catch @ 004f17a0 */
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x97;
    *param_1 = *param_1 ^ 0xdb3f279d;
  }
  return;
}


/* ELF VA 0x003f17b8 | FUN_004f17b8 */

void FUN_004f17b8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f17c8 | FUN_004f17c8 */

void FUN_004f17c8(void)

{
  int iVar1;
  
  if (((DAT_009631b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009631b8), iVar1 != 0)) {
                    /* try { // try from 004f1820 to 005f182f has its CatchHandler @ 004f1854 */
    DAT_00963940 = 0xcb314e2a281a2d3;
    DAT_00963948 = 0x1b1;
    __cxa_atexit(FUN_004f187c,&DAT_00963940,&PTR_LOOP_008764b0);
                    /* try { // try from 004f1830 to 005f187f has its CatchHandler @ 004f17a0 */
    FUN_00850a04(&DAT_009631b8);
    return;
  }
  return;
}


/* ELF VA 0x003f1844 | FUN_004f1844 */

void FUN_004f1844(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch() { ... } // from try @ 004f1820 with catch @ 004f1854 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb1;
    *param_1 = *param_1 ^ 0x69c17b8f8ff5cdb1;
  }
  return;
}


/* ELF VA 0x003f187c | FUN_004f187c */

void FUN_004f187c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f188c | FUN_004f188c */

void FUN_004f188c(void)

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
  uStack_38 = 0xe3e34d8ba1b8;
  local_40 = 0x6bb9ba124d8bb4b9;
  uStack_32 = 0x3d8;
  uStack_30 = 0x33732dd9f2d7;
  if (((DAT_009631d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009631d0), iVar2 != 0)) {
    FUN_004f1970(&DAT_00963ffc,&local_40);
    __cxa_atexit(FUN_004f1a30,&DAT_00963ffc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009631d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f1970 | FUN_004f1970 */

void FUN_004f1970(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004f19e8 to 005f19f7 has its CatchHandler @ 004f1a1c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004f19f8 to 005f1a47 has its CatchHandler @ 004f1960 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 004f19e8 with catch @ 004f1a1c */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x003f1a30 | FUN_004f1a30 */

void FUN_004f1a30(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003f1a40 | FUN_004f1a40 */

void FUN_004f1a40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xc3;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x33;
    param_1[1] = param_1[1] ^ 0xd36933c3fd5b2369;
    *param_1 = *param_1 ^ 0xd36933c3fd5b2369;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xfd5b2369;
  }
  return;
}


/* ELF VA 0x003f1a9c | FUN_004f1a9c */

void FUN_004f1a9c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf97e2f0177e1b2;
  local_40 = 0xb7f8462e0f77fcb3;
  uStack_31 = 0xa7d9b38f;
  if (((DAT_009631e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009631e8), iVar2 != 0)) {
    FUN_004f1b84(&DAT_00963e60,&local_40);
    __cxa_atexit(FUN_004f1c2c,&DAT_00963e60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009631e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f1b84 | FUN_004f1b84 */

void FUN_004f1b84(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f1c2c | FUN_004f1c2c */

void FUN_004f1c2c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003f1c3c | FUN_004f1c3c */

void FUN_004f1c3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 99;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x61;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xa7;
    param_1[1] = param_1[1] ^ 0x3529c7ffbfa76163;
    *param_1 = *param_1 ^ 0x3529c7ffbfa76163;
  }
  return;
}


/* ELF VA 0x003f1c94 | FUN_004f1c94 */

void FUN_004f1c94(void)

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
  uStack_48 = 0xa515c3f862c661d3;
  local_50 = 0x9f14f1f961c678d3;
  uStack_38 = 0xf860c66fd3;
  uStack_40 = 0x3d7d910953c763d3;
  local_33 = 0xa015c1;
  uStack_30 = 0x2958c769d3;
  if (((DAT_00963200 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963200), iVar2 != 0)) {
    FUN_004f1d78(&DAT_00964b72,&local_50);
    __cxa_atexit(FUN_004f1eb0,&DAT_00964b72,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963200);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f1d78 | FUN_004f1d78 */

void FUN_004f1d78(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004f1e74 with catch @ 004f1dd4 */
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
                    /* try { // try from 004f1e64 to 005f1e73 has its CatchHandler @ 004f1e98 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 004f1e74 to 005f1ec3 has its CatchHandler @ 004f1dd4 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 004f1e64 with catch @ 004f1e98 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  return;
}


/* ELF VA 0x003f1eb0 | FUN_004f1eb0 */

void FUN_004f1eb0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f1ec4 | FUN_004f1ec4 */

void FUN_004f1ec4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x29;
    param_1[1] = param_1[1] ^ 0x1dc54129e317d903;
    *param_1 = *param_1 ^ 0x1dc54129e317d903;
    param_1[3] = param_1[3] ^ 0x1dc54129e317d903;
    param_1[2] = param_1[2] ^ 0x1dc54129e317d903;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xe317d903;
  }
  return;
}


/* ELF VA 0x003f1f1c | FUN_004f1f1c */

void FUN_004f1f1c(void)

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
  uStack_48 = 0x7648e4958f09f751;
  local_50 = 0x7048e7958109d251;
  uStack_38 = 0xf12b83fbef6a9d31;
  uStack_40 = 0x211182658509f551;
  if (((DAT_00963218 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963218), iVar2 != 0)) {
    FUN_004f1ff8(&DAT_0096478f,&local_50);
    __cxa_atexit(FUN_004f2108,&DAT_0096478f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963218);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f1ff8 | FUN_004f1ff8 */

void FUN_004f1ff8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f2108 | FUN_004f2108 */

void FUN_004f2108(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f2118 | FUN_004f2118 */

void FUN_004f2118(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xf19953453fd94d81;
    *param_1 = *param_1 ^ 0xf19953453fd94d81;
    param_1[3] = param_1[3] ^ 0xf19953453fd94d81;
    param_1[2] = param_1[2] ^ 0xf19953453fd94d81;
  }
  return;
}


/* ELF VA 0x003f2144 | FUN_004f2144 */

void FUN_004f2144(void)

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
  uStack_48 = 0xb88181f750b4;
  local_50 = 0xa571ba8181f746b5;
  uStack_3a = 0x5e9e1a500e6cc1e;
  uStack_42 = 0xa071;
  uStack_40 = 0xd57184f75ab4;
  if (((DAT_00963230 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963230), iVar2 != 0)) {
    FUN_004f2228(&DAT_00964505,&local_50);
    __cxa_atexit(FUN_004f2328,&DAT_00964505,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963230);
  }
                    /* catch() { ... } // from try @ 004f2238 with catch @ 004f2198 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f2228 | FUN_004f2228 */

void FUN_004f2228(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
                    /* try { // try from 004f2238 to 005f228f has its CatchHandler @ 004f2198 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004f2228 with catch @ 004f2264 */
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


/* ELF VA 0x003f2328 | FUN_004f2328 */

void FUN_004f2328(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f233c | FUN_004f233c */

void FUN_004f233c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x1da105513127d165;
    *param_1 = *param_1 ^ 0x1da105513127d165;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x51;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 5;
    param_1[2] = param_1[2] ^ 0x1da105513127d165;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x3127d165;
  }
  return;
}


/* ELF VA 0x003f23b4 | FUN_004f23b4 */

void FUN_004f23b4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x65;
  local_50 = 0x81717da0b30d4865;
  uStack_3f = 0xb51c9b4aa18a0c57;
  uStack_47 = 0x1a9b45a1860c6b;
  uStack_40 = 100;
  if (((DAT_00963248 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963248), iVar2 != 0)) {
    FUN_004f2498(&DAT_0096428e,&local_50);
    __cxa_atexit(FUN_004f2570,&DAT_0096428e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963248);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f2498 | FUN_004f2498 */

void FUN_004f2498(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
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
  return;
}


/* ELF VA 0x003f2570 | FUN_004f2570 */

void FUN_004f2570(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f2584 | FUN_004f2584 */

void FUN_004f2584(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xb5;
    param_1[1] = param_1[1] ^ 0xa14bff710dddd9b5;
    *param_1 = *param_1 ^ 0xa14bff710dddd9b5;
    param_1[2] = param_1[2] ^ 0xa14bff710dddd9b5;
  }
                    /* catch() { ... } // from try @ 004f265c with catch @ 004f25cc */
  return;
}


/* ELF VA 0x003f25d0 | FUN_004f25d0 */

void FUN_004f25d0(void)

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
  uStack_48 = 0xe537e9;
  local_50 = 0x9d17d3e6ef81768f;
  uStack_3d = 0x51c765c2e6e0e7e4;
  uStack_45 = 0x6db580a680;
  uStack_40 = 0x81658e;
  if (((DAT_00963260 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963260), iVar2 != 0)) {
                    /* try { // try from 004f264c to 005f265b has its CatchHandler @ 004f2680 */
    FUN_004f26b4(&DAT_00964365,&local_50);
                    /* try { // try from 004f265c to 005f26ab has its CatchHandler @ 004f25cc */
    __cxa_atexit(FUN_004f279c,&DAT_00964365,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004f264c with catch @ 004f2680 */
    FUN_00850a04(&DAT_00963260);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f26b4 | FUN_004f26b4 */

void FUN_004f26b4(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 004f2820 with catch @ 004f2788 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  return;
}


/* ELF VA 0x003f279c | FUN_004f279c */

void FUN_004f279c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f27b0 | FUN_004f27b0 */

void FUN_004f27b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x5f;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xe7;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x51;
    param_1[1] = param_1[1] ^ 0x4d3751375151e75f;
    *param_1 = *param_1 ^ 0x4d3751375151e75f;
    param_1[2] = param_1[2] ^ 0x4d3751375151e75f;
                    /* try { // try from 004f2810 to 005f281f has its CatchHandler @ 004f2844 */
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x003f2818 | FUN_004f2818 */

void FUN_004f2818(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
                    /* try { // try from 004f2820 to 005f286f has its CatchHandler @ 004f2788 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x37df;
                    /* catch() { ... } // from try @ 004f2810 with catch @ 004f2844 */
  local_50 = 0x9c17d3e6ef81768f;
  uStack_3e = 0xe77f77b5808281e1;
  uStack_46 = 0x9c89818681e1;
  uStack_40 = 0x37dd;
  if (((DAT_00963278 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963278), iVar2 != 0)) {
    FUN_004f28fc(&DAT_00964312,&local_50);
    __cxa_atexit(FUN_004f29dc,&DAT_00964312,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963278);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f28fc | FUN_004f28fc */

void FUN_004f28fc(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x003f29dc | FUN_004f29dc */

void FUN_004f29dc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f29f0 | FUN_004f29f0 */

void FUN_004f29f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x5f;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xe7;
    param_1[1] = param_1[1] ^ 0x4d3751375151e75f;
    *param_1 = *param_1 ^ 0x4d3751375151e75f;
    param_1[2] = param_1[2] ^ 0x4d3751375151e75f;
  }
  return;
}


/* ELF VA 0x003f2a48 | FUN_004f2a48 */

void FUN_004f2a48(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xa890e7259f22224d;
  local_40 = 0xa90bb54ef179622f;
  local_30 = 0x7996e72a9f2e2271;
  if (((DAT_00963290 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963290), iVar2 != 0)) {
    FUN_004f2b2c(&DAT_0096420f,&local_40);
    __cxa_atexit(FUN_004f2bfc,&DAT_0096420f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963290);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f2b2c | FUN_004f2b2c */

void FUN_004f2b2c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f2bfc | FUN_004f2bfc */

void FUN_004f2bfc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 004f2ca8 with catch @ 004f2c08 */
  return;
}


/* ELF VA 0x003f2c0c | FUN_004f2c0c */

void FUN_004f2c0c(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x792b379f4fa9f3ff;
    *param_1 = *param_1 ^ 0x792b379f4fa9f3ff;
    param_1[2] = param_1[2] ^ 0x792b379f4fa9f3ff;
  }
  return;
}


/* ELF VA 0x003f2c48 | FUN_004f2c48 */

void FUN_004f2c48(void)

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
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xf71b77c53f9aab51;
  local_70 = 0x927d1dad6ef6c3a1;
  uStack_58 = 0xf61d77c03f07c6a1;
  uStack_60 = 0x997d87c53f0757c4;
  uStack_48 = 0xfba0;
  local_50 = 0x72f76ec3e9aabf6;
  uStack_3e = 0x7b5fab7c25ac5ff7;
  uStack_46 = 0x997d16ad5ff7;
  uStack_40 = 0xf9a0;
  uStack_88 = 0x71d77c03f07c3a1;
  local_90 = 0x9b7d11ad5ff7e6a1;
  uStack_78 = 0x987d26accf95ab51;
  uStack_80 = 0x977d25ac51f7caa1;
                    /* try { // try from 004f2c98 to 005f2ca7 has its CatchHandler @ 004f2ccc */
                    /* catch() { ... } // from try @ 004f2c98 with catch @ 004f2ccc */
  if (((DAT_009632a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009632a8), iVar2 != 0)) {
    FUN_004f2d3c(&DAT_00966168,&local_90);
    __cxa_atexit(FUN_004f301c,&DAT_00966168,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009632a8);
  }
                    /* try { // try from 004f2ca8 to 005f2cf7 has its CatchHandler @ 004f2c08 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f2d3c | FUN_004f2d3c */

void FUN_004f2d3c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5a] = 1;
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
                    /* catch() { ... } // from try @ 004f306c with catch @ 004f2fcc */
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
  return;
}


/* ELF VA 0x003f301c | FUN_004f301c */

void FUN_004f301c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x52) = 0;
  *(undefined8 *)((long)param_1 + 0x4a) = 0;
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


/* ELF VA 0x003f3038 | FUN_004f3038 */

void FUN_004f3038(void)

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
                    /* try { // try from 004f305c to 005f306b has its CatchHandler @ 004f3098 */
  uStack_48 = 0x5e0d51ad46742d0f;
  local_50 = 0x3a63065c7b750e0f;
  uStack_38 = 0x513515174161;
  uStack_40 = 0x5f0e513d1527405e;
                    /* try { // try from 004f306c to 005f30c3 has its CatchHandler @ 004f2fcc */
  local_32 = 0x5e08;
  uStack_30 = 0x81adff2a405e;
  if (((DAT_009632c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009632c0), iVar2 != 0)) {
    FUN_004f311c(&DAT_00964be6,&local_50);
    __cxa_atexit(FUN_004f325c,&DAT_00964be6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009632c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004f305c with catch @ 004f3098 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f311c | FUN_004f311c */

void FUN_004f311c(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x003f325c | FUN_004f325c */

void FUN_004f325c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f3270 | FUN_004f3270 */

void FUN_004f3270(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x8d;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x81;
    param_1[1] = param_1[1] ^ 0x8fb3818dc5a591df;
    *param_1 = *param_1 ^ 0x8fb3818dc5a591df;
    param_1[3] = param_1[3] ^ 0x8fb3818dc5a591df;
    param_1[2] = param_1[2] ^ 0x8fb3818dc5a591df;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xc5a591df;
  }
  return;
}


/* ELF VA 0x003f32d4 | FUN_004f32d4 */

void FUN_004f32d4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x65;
  local_50 = 0xe77b61249bcbda03;
  uStack_3f = 0xd3b88a522590cbc9;
  uStack_47 = 0x17d93264f4af9b;
  uStack_40 = 2;
  if (((DAT_009632d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009632d8), iVar2 != 0)) {
    FUN_004f33b8(&DAT_009642a8,&local_50);
    __cxa_atexit(FUN_004f3490,&DAT_009642a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009632d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f33b8 | FUN_004f33b8 */

void FUN_004f33b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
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
  return;
}


/* ELF VA 0x003f3490 | FUN_004f3490 */

void FUN_004f3490(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f34a4 | FUN_004f34a4 */

void FUN_004f34a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xd3;
    param_1[1] = param_1[1] ^ 0x375be3f5251b4bd3;
    *param_1 = *param_1 ^ 0x375be3f5251b4bd3;
    param_1[2] = param_1[2] ^ 0x375be3f5251b4bd3;
  }
  return;
}


/* ELF VA 0x003f34f0 | FUN_004f34f0 */

void FUN_004f34f0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 004f3594 with catch @ 004f34f4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe6e53344f5ab9b53;
  local_40 = 0xe67b61249bcbda03;
  local_30 = 0x37d93240f5ab9b51;
  if (((DAT_009632f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009632f0), iVar2 != 0)) {
    FUN_004f35d4(&DAT_00964228,&local_40);
                    /* try { // try from 004f3584 to 005f3593 has its CatchHandler @ 004f35b8 */
                    /* try { // try from 004f3594 to 005f35e3 has its CatchHandler @ 004f34f4 */
    __cxa_atexit(FUN_004f36a4,&DAT_00964228,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009632f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f35d4 | FUN_004f35d4 */

void FUN_004f35d4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f36a4 | FUN_004f36a4 */

void FUN_004f36a4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f36b4 | FUN_004f36b4 */

void FUN_004f36b4(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x375be3f5251b4bd3;
    *param_1 = *param_1 ^ 0x375be3f5251b4bd3;
    param_1[2] = param_1[2] ^ 0x375be3f5251b4bd3;
  }
  return;
}


/* ELF VA 0x003f36f0 | FUN_004f36f0 */

void FUN_004f36f0(void)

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
  uStack_48 = 0xf93cd9f1;
  local_50 = 0x97e9202359cd1004;
  uStack_3c = 0x799e4601977e55c1;
  uStack_44 = 0x4191430;
  uStack_40 = 0x59894601;
  if (((DAT_00963308 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963308), iVar2 != 0)) {
    FUN_004f37d4(&DAT_009643f5,&local_50);
    __cxa_atexit(FUN_004f38c4,&DAT_009643f5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963308);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f37d4 | FUN_004f37d4 */

void FUN_004f37d4(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 004f3958 with catch @ 004f38b8 */
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x003f38c4 | FUN_004f38c4 */

void FUN_004f38c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f38d8 | FUN_004f38d8 */

void FUN_004f38d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xb7c997e179ed6321;
    *param_1 = *param_1 ^ 0xb7c997e179ed6321;
    param_1[2] = param_1[2] ^ 0xb7c997e179ed6321;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x79ed6321;
  }
  return;
}


/* ELF VA 0x003f3930 | FUN_004f3930 */

void FUN_004f3930(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004f3948 to 005f3957 has its CatchHandler @ 004f3984 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004f3958 to 005f39af has its CatchHandler @ 004f38b8 */
  uStack_38 = 0x96817a9797975121;
  local_40 = 0x96817e979f97d995;
  local_30 = 0x7121;
  if (((DAT_00963320 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963320), iVar2 != 0)) {
    FUN_004f3a14(&DAT_00963dd6,&local_40);
    __cxa_atexit(FUN_004f3ab4,&DAT_00963dd6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963320);
  }
                    /* catch() { ... } // from try @ 004f3948 with catch @ 004f3984 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f3a14 | FUN_004f3a14 */

void FUN_004f3a14(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f3ab4 | FUN_004f3ab4 */

void FUN_004f3ab4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003f3ac4 | FUN_004f3ac4 */

void FUN_004f3ac4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x45;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x71;
    param_1[1] = param_1[1] ^ 0xb3a1cd472f477145;
    *param_1 = *param_1 ^ 0xb3a1cd472f477145;
  }
  return;
}


/* ELF VA 0x003f3b0c | FUN_004f3b0c */

void FUN_004f3b0c(void)

{
  int iVar1;
  
  if (((DAT_00963338 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963338), iVar1 != 0)) {
    DAT_00963bb0 = 0xf09d9608d951c047;
    DAT_00963bb8 = 0x49bbef47;
    DAT_00963bbc = 0x1d9;
    __cxa_atexit(FUN_0033b9d4,&DAT_00963bb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963338);
    return;
  }
  return;
}


/* ELF VA 0x003f3b94 | FUN_004f3b94 */

void FUN_004f3b94(void)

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
  undefined3 uStack_48;
  undefined5 local_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x97f9c56ab93f8f2d;
  local_60 = 0x976d3962ab0d8e15;
  uStack_48 = 0x50ea47;
  uStack_50 = 0xf39d9608d8517f27;
  uStack_3d = 0x81712597f3c55bb8;
  local_45 = 0x976d9908e1;
  uStack_40 = 0x3f8f24;
  uStack_78 = 0x97e6d7f9d151e347;
  local_80 = 0xf19da509f4517fb9;
  uStack_68 = 0x96f5c56fb93a8f29;
  uStack_70 = 0x97f9c567b9018e08;
  if (((DAT_00963350 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963350), iVar2 != 0)) {
    FUN_004f3c80(&DAT_00965e98,&local_80);
    __cxa_atexit(FUN_004f3ee8,&DAT_00965e98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963350);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f3c80 | FUN_004f3c80 */

void FUN_004f3c80(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4b] = 1;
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
                    /* catch() { ... } // from try @ 004f3e74 with catch @ 004f3cec */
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
                    /* try { // try from 004f3e00 to 005f3e13 has its CatchHandler @ 004f3ecc */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 004f3e1c to 005f3e33 has its CatchHandler @ 004f3ebc */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 004f3e3c to 005f3e53 has its CatchHandler @ 004f3eac */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* try { // try from 004f3e5c to 005f3e73 has its CatchHandler @ 004f3e9c */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* try { // try from 004f3e74 to 005f3f13 has its CatchHandler @ 004f3cec */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
                    /* catch() { ... } // from try @ 004f3e5c with catch @ 004f3e9c */
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
                    /* catch() { ... } // from try @ 004f3e3c with catch @ 004f3eac */
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
                    /* catch() { ... } // from try @ 004f3e1c with catch @ 004f3ebc */
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
                    /* catch() { ... } // from try @ 004f3e00 with catch @ 004f3ecc */
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  return;
}


/* ELF VA 0x003f3ee8 | FUN_004f3ee8 */

void FUN_004f3ee8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x43) = 0;
  *(undefined8 *)((long)param_1 + 0x3b) = 0;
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


/* ELF VA 0x003f3f00 | FUN_004f3f00 */

void FUN_004f3f00(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 004f3f44 with catch @ 004f3f14 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x1bfb9797a1074f89;
  local_50 = 0x1ada970351321ee6;
  uStack_38 = 0xa6303446039abc85;
  uStack_40 = 0x1ac7969ba10f4fb2;
  local_30 = 0x9f6c;
                    /* try { // try from 004f3f38 to 005f3f43 has its CatchHandler @ 004f3f54 */
                    /* try { // try from 004f3f44 to 005f3f67 has its CatchHandler @ 004f3f14 */
  if (((DAT_00963368 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963368), iVar2 != 0)) {
    FUN_004f3fe4(&DAT_009647f4,&local_50);
                    /* try { // try from 004f3f8c to 005f3f97 has its CatchHandler @ 004f3fa8 */
                    /* try { // try from 004f3f98 to 005f3fbb has its CatchHandler @ 004f3f68 */
    __cxa_atexit(FUN_004f4104,&DAT_009647f4,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004f3f8c with catch @ 004f3fa8 */
    FUN_00850a04(&DAT_00963368);
  }
                    /* catch() { ... } // from try @ 004f3f38 with catch @ 004f3f54 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004f3f98 with catch @ 004f3f68 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004f3fcc with catch @ 004f3fe0
                        */
  __stack_chk_fail();
}


/* ELF VA 0x003f3fe4 | FUN_004f3fe4 */

void FUN_004f3fe4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x22] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004f3ffc to 005f403f has its CatchHandler @ 004f404c */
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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004f3ffc with catch @ 004f404c
                        */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004f4068 to 005f40ab has its CatchHandler @ 004f40b8 */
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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004f4068 with catch @ 004f40b8
                        */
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


/* ELF VA 0x003f4104 | FUN_004f4104 */

void FUN_004f4104(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f4118 | FUN_004f4118 */

void FUN_004f4118(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 9;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x9f;
    param_1[1] = param_1[1] ^ 0xcb45472371b99f09;
    *param_1 = *param_1 ^ 0xcb45472371b99f09;
    param_1[3] = param_1[3] ^ 0xcb45472371b99f09;
    param_1[2] = param_1[2] ^ 0xcb45472371b99f09;
  }
  return;
}


/* ELF VA 0x003f4160 | FUN_004f4160 */

void FUN_004f4160(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004f4180 to 005f41f7 has its CatchHandler @ 004f4180
                       catch() { ... } // from try @ 004f4180 with catch @ 004f4180
                       catch() { ... } // from try @ 004f4200 with catch @ 004f4180
                       catch() { ... } // from try @ 004f4248 with catch @ 004f4180 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9d63300550b4b3;
  local_40 = 0x7bb263a7f55fe4ec;
  uStack_31 = 0x88;
  uStack_30 = 0x2dd6f4a0b21520;
  if (((DAT_00963380 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963380), iVar2 != 0)) {
    FUN_004f4244(&DAT_00964130,&local_40);
                    /* try { // try from 004f41f8 to 005f41ff has its CatchHandler @ 004f4248 */
                    /* try { // try from 004f4200 to 005f423f has its CatchHandler @ 004f4180 */
    __cxa_atexit(FUN_004f430c,&DAT_00964130,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963380);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004f4240 to 005f4247 has its CatchHandler @ 004f4248 */
  __stack_chk_fail();
}


/* ELF VA 0x003f4244 | FUN_004f4244 */

void FUN_004f4244(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 004f41f8 with catch @ 004f4248
                       catch() { ... } // from try @ 004f4240 with catch @ 004f4248
                       try { // try from 004f4248 to 005f425b has its CatchHandler @ 004f4180 */
  param_1[0x17] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004f425c to 005f42d3 has its CatchHandler @ 004f425c
                       catch() { ... } // from try @ 004f425c with catch @ 004f425c
                       catch() { ... } // from try @ 004f42dc with catch @ 004f425c
                       catch() { ... } // from try @ 004f4324 with catch @ 004f425c */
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
                    /* try { // try from 004f42d4 to 005f42db has its CatchHandler @ 004f4324 */
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 004f42dc to 005f431b has its CatchHandler @ 004f425c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  return;
}


/* ELF VA 0x003f430c | FUN_004f430c */

void FUN_004f430c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}

