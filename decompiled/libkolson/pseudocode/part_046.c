/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0045707c | FUN_0055707c */

void FUN_0055707c(void)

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
  uStack_58 = 0x698dfdc3ca65bd57;
  local_60 = 0x69a0fd613b69ea06;
  uStack_48 = 0x903b5dbc6b;
  uStack_50 = 0x6887fdf5cb51bc5c;
  uStack_3b = 0x41ae01d53904ef98;
  local_43 = 0xdefae;
  uStack_40 = 0x91a001dd39;
  if (((DAT_0096d0f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096d0f8), iVar2 != 0)) {
    FUN_0055715c(&DAT_0096d848,&local_60);
    __cxa_atexit(FUN_005572d4,&DAT_0096d848,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096d0f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045715c | FUN_0055715c */

void FUN_0055715c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2d] = 1;
                    /* catch() { ... } // from try @ 005571f0 with catch @ 0055716c */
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
                    /* try { // try from 005571e0 to 006571ef has its CatchHandler @ 0055721c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 005571f0 to 00657247 has its CatchHandler @ 0055716c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 005571e0 with catch @ 0055721c */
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


/* ELF VA 0x004572d4 | FUN_005572d4 */

void FUN_005572d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004572e8 | FUN_005572e8 */

void FUN_005572e8(void)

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
  uStack_48 = 0x2367f5fda70560e6;
  local_50 = 0x224bf56d570a3188;
  uStack_38 = 0x5a49cc25731b6;
  uStack_40 = 0x4c0505c1a60560df;
  local_31 = 0x8733b646;
  if (((DAT_0096d110 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096d110), iVar2 != 0)) {
    FUN_005573cc(&DAT_0096d4e6,&local_50);
    __cxa_atexit(FUN_005574f4,&DAT_0096d4e6,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00557420 with catch @ 00557394 */
    FUN_00850a04(&DAT_0096d110);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004573cc | FUN_005573cc */

void FUN_005573cc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00557410 to 0065741f has its CatchHandler @ 0055744c */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 00557420 to 00657477 has its CatchHandler @ 00557394 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 00557410 with catch @ 0055744c */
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


/* ELF VA 0x004574f4 | FUN_005574f4 */

void FUN_005574f4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00457508 | FUN_00557508 */

void FUN_00557508(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x67;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xb1;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x87;
    param_1[1] = param_1[1] ^ 0xf3d5254d7787b167;
    *param_1 = *param_1 ^ 0xf3d5254d7787b167;
    param_1[3] = param_1[3] ^ 0xf3d5254d7787b167;
    param_1[2] = param_1[2] ^ 0xf3d5254d7787b167;
  }
  return;
}


/* ELF VA 0x00457560 | FUN_00557560 */

void FUN_00557560(void)

{
  int iVar1;
  
  if (((DAT_0096d128 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096d128), iVar1 != 0)) {
    DAT_0096d19c = 1;
    DAT_0096d190 = 0xd7b734d7d726aef7;
    DAT_0096d198 = 0xbb22a9f4;
    __cxa_atexit(FUN_00557634,&DAT_0096d190,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096d128);
    return;
  }
  return;
}


/* ELF VA 0x004575f0 | FUN_005575f0 */

void FUN_005575f0(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00557688 with catch @ 005575f4 */
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xf9d95da3bb4fdb95;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbb4fdb95;
  }
  return;
}


/* ELF VA 0x00457634 | FUN_00557634 */

void FUN_00557634(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00457644 | FUN_00557644 */

undefined8 * FUN_00557644(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *__ptr;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar4 = (long)__ptr - (long)pvVar3 >> 5;
                    /* try { // try from 00557678 to 00657687 has its CatchHandler @ 005576b4 */
  uVar1 = lVar4 * -0x3333333333333333 + 1;
                    /* try { // try from 00557688 to 006576df has its CatchHandler @ 005575f4 */
  if (0x199999999999999 < uVar1) {
    FUN_00531a30(param_1);
LAB_00557858:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar7 = param_1[2] - (long)pvVar3 >> 5;
  uVar8 = lVar7 * -0x6666666666666666;
  if (uVar8 < uVar1 || uVar8 - uVar1 == 0) {
    uVar8 = uVar1;
  }
                    /* catch() { ... } // from try @ 00557678 with catch @ 005576b4 */
  if (0xcccccccccccccb < (ulong)(lVar7 * -0x3333333333333333)) {
    uVar8 = 0x199999999999999;
  }
  if (uVar8 == 0) {
    lVar7 = 0;
  }
  else {
    if (0x199999999999999 < uVar8) goto LAB_00557858;
    lVar7 = FUN_0086ab34(uVar8 * 0xa0);
  }
  puVar5 = (undefined8 *)(lVar7 + lVar4 * 0x20);
  lVar7 = lVar7 + uVar8 * 0xa0;
  puVar2 = puVar5 + 0x14;
  *puVar5 = 0x100000002;
  puVar5[0x13] = 0;
  puVar5[2] = 0;
  puVar5[1] = 0;
  puVar5[4] = 0;
  puVar5[3] = 0;
  puVar5[6] = 0;
  puVar5[5] = 0;
  puVar5[8] = 0;
  puVar5[7] = 0;
  puVar5[10] = 0;
  puVar5[9] = 0;
  puVar5[0xc] = 0;
  puVar5[0xb] = 0;
  puVar5[0xe] = 0;
  puVar5[0xd] = 0;
  puVar5[0x10] = 0;
  puVar5[0xf] = 0;
  puVar5[0x12] = 0;
  puVar5[0x11] = 0;
  *(undefined1 *)(puVar5 + 0x13) = 0;
  if (__ptr == pvVar3) {
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar7;
  }
  else {
    lVar4 = 0;
    do {
      lVar6 = lVar4 + -0xa0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0xa0) = *(undefined8 *)((long)__ptr + lVar4 + -0xa0);
      uVar11 = *(undefined8 *)((long)__ptr + lVar4 + -0x90);
      uVar10 = *(undefined8 *)((long)__ptr + lVar4 + -0x98);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x88) = *(undefined8 *)((long)__ptr + lVar4 + -0x88);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x90) = uVar11;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x98) = uVar10;
      uVar11 = *(undefined8 *)((long)__ptr + lVar4 + -0x78);
      uVar10 = *(undefined8 *)((long)__ptr + lVar4 + -0x80);
      *(undefined8 *)((long)__ptr + lVar4 + -0x90) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x88) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x98) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x70) = *(undefined8 *)((long)__ptr + lVar4 + -0x70);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x78) = uVar11;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x80) = uVar10;
      uVar11 = *(undefined8 *)((long)__ptr + lVar4 + -0x60);
      uVar10 = *(undefined8 *)((long)__ptr + lVar4 + -0x68);
      *(undefined8 *)((long)__ptr + lVar4 + -0x78) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x70) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x80) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x58) = *(undefined8 *)((long)__ptr + lVar4 + -0x58);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x60) = uVar11;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x68) = uVar10;
      uVar11 = *(undefined8 *)((long)__ptr + lVar4 + -0x48);
      uVar10 = *(undefined8 *)((long)__ptr + lVar4 + -0x50);
      *(undefined8 *)((long)__ptr + lVar4 + -0x60) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x58) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x68) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x40) = *(undefined8 *)((long)__ptr + lVar4 + -0x40);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x48) = uVar11;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x50) = uVar10;
      uVar11 = *(undefined8 *)((long)__ptr + lVar4 + -0x30);
      uVar10 = *(undefined8 *)((long)__ptr + lVar4 + -0x38);
      *(undefined8 *)((long)__ptr + lVar4 + -0x50) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x48) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x40) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x28) = *(undefined8 *)((long)__ptr + lVar4 + -0x28);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x30) = uVar11;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x38) = uVar10;
      uVar11 = *(undefined8 *)((long)__ptr + lVar4 + -0x18);
      uVar10 = *(undefined8 *)((long)__ptr + lVar4 + -0x20);
      *(undefined8 *)((long)__ptr + lVar4 + -0x38) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x30) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x28) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x10) = *(undefined8 *)((long)__ptr + lVar4 + -0x10);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x18) = uVar11;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x20) = uVar10;
      *(undefined8 *)((long)__ptr + lVar4 + -0x20) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x18) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x10) = 0;
      *(undefined1 *)((long)puVar5 + lVar4 + -8) = *(undefined1 *)((long)__ptr + lVar4 + -8);
      lVar4 = lVar6;
    } while ((void *)((long)__ptr + lVar6) != pvVar3);
    pvVar3 = (void *)*param_1;
    pvVar9 = (void *)param_1[1];
    *param_1 = (long)puVar5 + lVar6;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar7;
    __ptr = pvVar9;
    while (pvVar9 != pvVar3) {
      pvVar9 = (void *)((long)pvVar9 + -0xa0);
      FUN_0039175c(pvVar9);
      __ptr = pvVar3;
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x0045785c | _INIT_46 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_46(void)

{
  DAT_0096dcd8 = 1;
  DAT_0096dc80 = 0;
  _DAT_0096dc78 = 0;
  _DAT_0096dc90 = 0;
  DAT_0096dc88 = 0;
  uRam000000000096dca0 = 0;
  _DAT_0096dc98 = 0;
  uRam000000000096dcb0 = 0;
  _DAT_0096dca8 = 0;
  _DAT_0096dcc0 = 0;
  _DAT_0096dcb8 = 0;
  uRam000000000096dcd0 = 0;
  _DAT_0096dcc8 = 0;
  DAT_0096dce8 = 0;
  DAT_0096dcf0 = 0;
  DAT_0096dce0 = 0;
  __cxa_atexit(FUN_00391690,&DAT_0096dc78,&PTR_LOOP_008764b0);
  DAT_0096d280 = 0;
  DAT_0096d288 = 0;
  DAT_0096d278 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0096d278,&PTR_LOOP_008764b0);
  DAT_0096d290 = 0;
  DAT_0096d298 = 0;
  DAT_0096d2a0 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0096d290,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00457900 | FUN_00557900 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00557900(void)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  bool bVar11;
  uint uVar12;
  undefined *puVar13;
  undefined8 *puVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  float local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  float local_248;
  float fStack_244;
  float local_240;
  float fStack_23c;
  float local_238;
  float fStack_234;
  float local_230;
  float fStack_22c;
  float local_228;
  float fStack_224;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined1 auStack_168 [64];
  undefined1 auStack_128 [128];
  long local_a8;
  
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
  auVar29 = FUN_00406214();
  uVar10 = auVar29._8_8_;
  if ((DAT_0096ea84 != '\0') || (iVar6 = auVar29._0_4_, iVar6 == 0)) {
    FUN_00828d90(&DAT_0096e320);
    DAT_0096e1f1 = 0;
    DAT_0096e1f4 = '\0';
    if (*(long *)(lVar1 + 0x28) == local_a8) {
                    /* try { // try from 005579fc to 00657a0b has its CatchHandler @ 00557a38 */
                    /* try { // try from 00557a0c to 00657a63 has its CatchHandler @ 00557980 */
      FUN_00828dbc(&DAT_0096e320);
      return;
    }
    goto LAB_005584a8;
  }
  uVar7 = FUN_007bb57c();
  uVar8 = FUN_007cb2a4();
  lVar9 = FUN_007bb6e4();
  fVar26 = *(float *)(lVar9 + 8);
  fVar25 = *(float *)(lVar9 + 0xc);
  uVar12 = auVar29._4_4_;
  if (iVar6 == 2) {
    if ((uVar12 < 0xb && uVar12 != 0) && (uVar10 & 1) == 0) {
                    /* catch() { ... } // from try @ 005579fc with catch @ 00557a38 */
      local_254 = 0x3d3020c5;
      local_250 = 0x3f1eb852;
      local_24c = 0x3f760419;
      if ((uVar10 & 1) != 0) {
        local_254 = 0x3e88b439;
        local_250 = 0x3e88b439;
        local_24c = 0x3f6fdf3b;
      }
LAB_00557b54:
      dVar19 = (double)FUN_007bb71c();
      fVar16 = sinf((float)dVar19 * 6.0);
      local_258 = fVar16 * 0.45 + 0.55;
      if ((uVar10 & 1) != 0) goto LAB_00557c0c;
      bVar3 = true;
    }
    else {
      local_254 = 0x3f4ccccd;
      local_250 = 0x3f65e354;
      local_24c = 0;
      if ((uVar10 & 1) != 0) {
        local_254 = 0x3e88b439;
        local_250 = 0x3e88b439;
        local_24c = 0x3f6fdf3b;
      }
      if ((uVar10 & 1) != 0) goto LAB_00557b54;
      bVar3 = false;
      local_258 = 1.0;
    }
    if (uVar12 != 0) goto LAB_00557b94;
LAB_00557b14:
    if (((DAT_0096e240 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096e240), iVar5 != 0)) {
      FUN_00558c30();
      FUN_00558e7c(&DAT_0096e348);
      DAT_0096e238 = &DAT_0096e348;
      FUN_00850a04(&DAT_0096e240);
    }
    FUN_005584ac(auStack_128,0x80,0x80,&DAT_001719b1,DAT_0096e238);
    bVar11 = true;
    if (iVar6 == 2) goto LAB_00557bcc;
LAB_00557c50:
    puVar14 = &DAT_0096e268;
    if (((DAT_0096e270 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
      FUN_005590bc();
      puVar13 = &DAT_0096e2c4;
      FUN_00559264(&DAT_0096e2c4);
LAB_00558168:
      *puVar14 = puVar13;
      FUN_00850a04(puVar14 + 1);
    }
  }
  else {
                    /* catch() { ... } // from try @ 00557a0c with catch @ 00557980 */
    if ((uVar10 & 1) == 0) {
      bVar3 = false;
      local_254 = 0x3f4ccccd;
      local_250 = 0x3f65e354;
      local_24c = 0;
      local_258 = 1.0;
      if (uVar12 == 0) goto LAB_00557b14;
LAB_00557b94:
      if (((DAT_0096e228 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096e228), iVar5 != 0)) {
        FUN_005589ac();
        FUN_00558bd8(&DAT_0096e2fa);
        DAT_0096e220 = &DAT_0096e2fa;
                    /* catch() { ... } // from try @ 005582a8 with catch @ 00558214 */
        FUN_00850a04(&DAT_0096e228);
      }
      FUN_005584ac(auStack_128,0x80,0x80,DAT_0096e220,auVar29._0_8_ >> 0x20);
      bVar11 = true;
    }
    else {
      local_24c = 0x3f6fdf3b;
      local_250 = 0x3e88b439;
      local_258 = 1.0;
      local_254 = 0x3e88b439;
LAB_00557c0c:
      bVar3 = iVar6 == 2;
                    /* catch() { ... } // from try @ 00557cb4 with catch @ 00557c20 */
      if (((DAT_0096e210 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096e210), iVar5 != 0)) {
        FUN_0055872c();
        FUN_00558928(&DAT_0096e2da);
        DAT_0096e208 = &DAT_0096e2da;
        FUN_00850a04(&DAT_0096e210);
      }
      FUN_005584ac(auStack_128,0x80,0x80,&DAT_001719b1,DAT_0096e208);
      bVar11 = false;
    }
    if (iVar6 != 2) goto LAB_00557c50;
LAB_00557bcc:
    puVar14 = &DAT_0096e250;
    if (((DAT_0096e258 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
      FUN_00558ec8();
      puVar13 = &DAT_0096e2b0;
      FUN_00559064(&DAT_0096e2b0);
      goto LAB_00558168;
    }
  }
  fVar15 = fVar25 / 40.0;
                    /* try { // try from 00557ca4 to 00657cb3 has its CatchHandler @ 00557ce0 */
  fVar28 = fVar15 * 0.6;
  FUN_005584ac(auStack_168,0x40,0x40,&DAT_001719b1,*puVar14);
                    /* try { // try from 00557cb4 to 00657d0b has its CatchHandler @ 00557c20 */
                    /* catch() { ... } // from try @ 00557ca4 with catch @ 00557ce0 */
  fVar20 = 3.4028235e+38;
  fVar16 = (float)FUN_007eaa04(fVar15,0x7f7fffff,ZEXT816(0),uVar8,auStack_128,0,0);
  fVar21 = 3.4028235e+38;
  fVar17 = (float)FUN_007eaa04(fVar15 * 0.9,0x7f7fffff,ZEXT816(0),uVar8,auStack_168,0,0);
  fVar17 = fVar17 + fVar28 * 2.0;
  fVar25 = fVar25 * 0.1;
  fVar22 = fVar21 + fVar28 * 0.9;
  fVar18 = fVar28 + fVar28 + fVar16 + fVar17 + fVar28 * 0.4;
  fVar16 = fVar22;
  if (fVar22 <= fVar20) {
    fVar16 = fVar20;
  }
  fVar16 = fVar16 + fVar28 * 0.8;
  fVar27 = (fVar26 - fVar18) * 0.5;
  fVar24 = fVar25 + fVar16;
  fVar18 = fVar18 + fVar27;
  local_220 = CONCAT44(fVar25,fVar27);
  uStack_208 = 0x3f6147ae3d71a9fc;
  local_210 = 0x3d1fbe773d1fbe77;
  local_228 = fVar18;
  fStack_224 = fVar24;
  uVar4 = FUN_007b5760(&local_210);
  FUN_007da43c(fVar16 * 0.5,uVar7,&local_220,&local_228,uVar4,0);
  local_220 = CONCAT44(fVar25,fVar27);
  local_210 = CONCAT44(local_250,local_24c);
  uStack_208 = CONCAT44(local_258 * 0.75,local_254);
  local_228 = fVar18;
  fStack_224 = fVar24;
  uVar4 = FUN_007b5760(&local_210);
  FUN_007da364(fVar16 * 0.5,0x40000000,uVar7,&local_220,&local_228,uVar4,0);
  auVar23 = NEON_fmov(0x3f800000,4);
  uStack_208 = auVar23._8_8_;
  local_210 = auVar23._0_8_;
  local_220 = CONCAT44(fVar25 + (fVar16 - fVar20) * 0.5,fVar28 + fVar27);
  uVar4 = FUN_007b5760(&local_210);
  FUN_007dac98(fVar15,0,uVar7,uVar8,&local_220,uVar4,auStack_128,0,0);
  fVar18 = (fVar18 - fVar28 * 0.4) - fVar17;
  fVar25 = fVar25 + (fVar16 - fVar22) * 0.5;
  local_230 = fVar17 + fVar18;
  fStack_22c = fVar22 + fVar25;
  local_228 = fVar18;
  fStack_224 = fVar25;
  FUN_00828d90(&DAT_0096e320);
  cVar2 = DAT_0096e1f4;
  fVar16 = fVar28 * 0.5;
  DAT_0096e1f1 = 1;
  DAT_0096e1f8 = fVar18 - fVar16;
  DAT_0096e1fc = fVar25 - fVar16;
  DAT_0096e200 = fVar16 + fVar17 + fVar18;
  DAT_0096e204 = fVar16 + fVar22 + fVar25;
  DAT_0096e1f0 = iVar6 != 2;
  FUN_00828dbc(&DAT_0096e320);
  uVar4 = 0x3f6b851f;
  if (cVar2 != '\0') {
    uVar4 = 0x3f19999a;
  }
  local_210 = CONCAT44(local_250,local_24c);
  uStack_208 = CONCAT44(uVar4,local_254);
  uVar4 = FUN_007b5760(&local_210);
  FUN_007da43c(fVar22 * 0.5,uVar7,&local_228,&local_230,uVar4,0);
  uStack_208 = DAT_0015e9e0._8_8_;
  local_210 = (undefined8)DAT_0015e9e0;
  local_220 = CONCAT44(fStack_224 + (fVar22 - fVar21) * 0.5,fVar28 + local_228);
  uVar4 = FUN_007b5760(&local_210);
  FUN_007dac98(fVar15 * 0.9,0,uVar7,uVar8,&local_220,uVar4,auStack_168,0,0);
  if (bVar3) {
    if (bVar11) {
                    /* catch() { ... } // from try @ 00558018 with catch @ 00557f8c */
      if (((DAT_0096e2a0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0096e2a0), iVar6 != 0)) {
        FUN_00559634();
        if (DAT_0096e3b0 != '\0') {
          DAT_0096e3b0 = '\0';
          DAT_0096e378 = DAT_0096e378 ^ 0x5be9895dd531356b;
          DAT_0096e380 = DAT_0096e380 ^ 0x5be9895dd531356b;
          DAT_0096e388 = DAT_0096e388 ^ 0x5be9895dd531356b;
          DAT_0096e390 = DAT_0096e390 ^ 0x5be9895dd531356b;
          DAT_0096e398 = DAT_0096e398 ^ 0x5be9895dd531356b;
          DAT_0096e3a0 = DAT_0096e3a0 ^ 0x5be9895dd531356b;
                    /* try { // try from 00558298 to 006582a7 has its CatchHandler @ 005582d4 */
          DAT_0096e3a8 = DAT_0096e3a8 ^ 0x5be9895dd531356b;
        }
                    /* try { // try from 005582a8 to 006582ff has its CatchHandler @ 00558214 */
        DAT_0096e298 = &DAT_0096e378;
        FUN_00850a04(&DAT_0096e2a0);
      }
      FUN_005584ac(&local_210,0xa0,0xa0,DAT_0096e298,auVar29._0_8_ >> 0x20);
    }
    else {
      if (((DAT_0096e288 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0096e288), iVar6 != 0)) {
                    /* catch() { ... } // from try @ 00558298 with catch @ 005582d4 */
        FUN_005592b4();
        if (DAT_0096e406 != '\0') {
          DAT_0096e406 = '\0';
          DAT_0096e3b8 = DAT_0096e3b8 ^ 0xebe1417985296fdf;
          DAT_0096e3c0 = DAT_0096e3c0 ^ 0xebe1417985296fdf;
          DAT_0096e400 = DAT_0096e400 ^ 0xdf;
          DAT_0096e3c8 = DAT_0096e3c8 ^ 0xebe1417985296fdf;
          DAT_0096e3d0 = DAT_0096e3d0 ^ 0xebe1417985296fdf;
          DAT_0096e401 = DAT_0096e401 ^ 0x6f;
          DAT_0096e3d8 = DAT_0096e3d8 ^ 0xebe1417985296fdf;
          DAT_0096e3e0 = DAT_0096e3e0 ^ 0xebe1417985296fdf;
          DAT_0096e402 = DAT_0096e402 ^ 0x29;
          DAT_0096e403 = DAT_0096e403 ^ 0x85;
          DAT_0096e3e8 = DAT_0096e3e8 ^ 0xebe1417985296fdf;
          DAT_0096e3f0 = DAT_0096e3f0 ^ 0xebe1417985296fdf;
          DAT_0096e3f8 = DAT_0096e3f8 ^ 0xebe1417985296fdf;
          DAT_0096e404 = DAT_0096e404 ^ 0x79;
          DAT_0096e405 = DAT_0096e405 ^ 0x41;
        }
        DAT_0096e280 = &DAT_0096e3b8;
        FUN_00850a04(&DAT_0096e288);
      }
      FUN_005584ac(&local_210,0xa0,0xa0,&DAT_001719b1,DAT_0096e280);
    }
                    /* try { // try from 00558008 to 00658017 has its CatchHandler @ 00558044 */
    fVar16 = 3.4028235e+38;
                    /* try { // try from 00558018 to 0065806f has its CatchHandler @ 00557f8c */
    fVar25 = (float)FUN_007eaa04(fVar15 * 1.3,0x7f7fffff,ZEXT816(0),uVar8,&local_210,0,0);
                    /* catch() { ... } // from try @ 00558008 with catch @ 00558044 */
    local_238 = (fVar26 - fVar25) * 0.5;
    fStack_234 = fVar24 + fVar15 * 0.7;
    local_240 = local_238 - fVar28;
    fStack_23c = fStack_234 + -fVar28 * 0.4;
    local_248 = fVar28 + fVar25 + local_238;
    uStack_218 = DAT_0015e470._8_8_;
    local_220 = (undefined8)DAT_0015e470;
    fStack_244 = fStack_234 + fVar16 + fVar28 * 0.4;
    uVar4 = FUN_007b5760(&local_220);
    FUN_007da43c(fVar15 * 0.4,uVar7,&local_240,&local_248,uVar4,0);
    local_220 = CONCAT44(local_250,local_24c);
    uStack_218 = CONCAT44(local_258 * 0.4 + 0.6,local_254);
    uVar4 = FUN_007b5760(&local_220);
    FUN_007dac98(fVar15 * 1.3,0,uVar7,uVar8,&local_238,uVar4,&local_210,0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_a8) {
    return;
  }
LAB_005584a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004584ac | FUN_005584ac */

void FUN_005584ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
                    /* try { // try from 00558528 to 00658587 has its CatchHandler @ 00558528
                       catch() { ... } // from try @ 00558528 with catch @ 00558528
                       catch() { ... } // from try @ 0055858c with catch @ 00558528 */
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


/* ELF VA 0x00458558 | FUN_00558558 */

bool FUN_00558558(float param_1,float param_2,int param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  
  FUN_00828d90(&DAT_0096e320);
  cVar2 = DAT_0096e1f4;
  cVar1 = DAT_0096e1f0;
                    /* try { // try from 00558588 to 0065858b has its CatchHandler @ 005585a0 */
                    /* try { // try from 0055858c to 006585b3 has its CatchHandler @ 00558528 */
  if ((0.0 <= param_1) && (0.0 <= param_2)) {
                    /* catch() { ... } // from try @ 00558588 with catch @ 005585a0 */
    DAT_0093c58c = param_1;
    DAT_0093c590 = param_2;
  }
  if (param_3 != 2) {
    if (param_3 == 1) {
      if ((DAT_0096e1f4 != '\0') && (DAT_0096e1f1 == '\x01')) {
        bVar4 = false;
        if ((DAT_0093c58c < DAT_0096e1f8) || (DAT_0096e200 < DAT_0093c58c)) goto LAB_00558680;
        if (DAT_0096e1fc <= DAT_0093c590) {
          bVar4 = DAT_0093c590 <= DAT_0096e204;
          goto LAB_00558680;
        }
      }
      bVar4 = false;
LAB_00558680:
      bVar3 = DAT_0096e1f4 != '\0';
      DAT_0096e1f4 = 0;
      FUN_00828dbc(&DAT_0096e320);
      if (!bVar4) {
        return bVar3;
      }
      if (cVar1 != '\0') {
        FUN_00402968();
        return bVar3;
      }
      FUN_00402980();
      return bVar3;
    }
    if (param_3 == 0) {
      if (DAT_0096e1f1 == '\x01') {
        DAT_0096e1f4 = false;
        bVar4 = (bool)DAT_0096e1f4;
        if ((DAT_0093c58c < DAT_0096e1f8) || (DAT_0096e200 < DAT_0093c58c)) goto LAB_005586d4;
        if (DAT_0096e1fc <= DAT_0093c590) {
          DAT_0096e1f4 = DAT_0093c590 <= DAT_0096e204;
          bVar4 = (bool)DAT_0096e1f4;
          goto LAB_005586d4;
        }
      }
      DAT_0096e1f4 = false;
      bVar4 = (bool)DAT_0096e1f4;
      goto LAB_005586d4;
    }
    DAT_0096e1f4 = '\0';
  }
  bVar4 = cVar2 != '\0';
LAB_005586d4:
  FUN_00828dbc(&DAT_0096e320);
  return bVar4;
}


/* ELF VA 0x0045872c | FUN_0055872c */

void FUN_0055872c(void)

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
  uStack_48 = 0x15d12ccd5d7073;
  local_50 = 0x15e4e82dfe5c5b73;
  uStack_39 = 0x357c4da936152b44;
  uStack_41 = 0x45;
  uStack_40 = 0x8b8d49a933151c;
  if (((DAT_0096e218 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e218), iVar2 != 0)) {
    FUN_0055880c(&DAT_0096e2da,&local_50);
    __cxa_atexit(FUN_00558914,&DAT_0096e2da,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e218);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045880c | FUN_0055880c */

void FUN_0055880c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 005588c4 with catch @ 00558838 */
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
                    /* try { // try from 005588b4 to 006588c3 has its CatchHandler @ 005588f0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 005588c4 to 0065891b has its CatchHandler @ 00558838 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 005588b4 with catch @ 005588f0 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  return;
}


/* ELF VA 0x00458914 | FUN_00558914 */

void FUN_00558914(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00458928 | FUN_00558928 */

void FUN_00558928(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xfd;
    param_1[1] = param_1[1] ^ 0x95355dfd798dc5a3;
    *param_1 = *param_1 ^ 0x95355dfd798dc5a3;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x5d;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x35;
    param_1[2] = param_1[2] ^ 0x95355dfd798dc5a3;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x798dc5a3;
  }
  return;
}


/* ELF VA 0x004589ac | FUN_005589ac */

void FUN_005589ac(void)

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
  uStack_48 = 0xaf8d911ccf8f7c6d;
  local_50 = 0xff7ca81dfc8e576d;
  uStack_38 = 0x1dc98f496c;
  uStack_40 = 0xca7d9c1c5bef1900;
  local_33 = 0xff7ca8;
  uStack_30 = 0xcd0e7ae987;
  if (((DAT_0096e230 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e230), iVar2 != 0)) {
    FUN_00558a8c(&DAT_0096e2fa,&local_50);
    __cxa_atexit(FUN_00558bc4,&DAT_0096e2fa,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e230);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00458a8c | FUN_00558a8c */

void FUN_00558a8c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00558b64 with catch @ 00558ad8 */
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
                    /* try { // try from 00558b54 to 00658b63 has its CatchHandler @ 00558b90 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00558b64 to 00658bbb has its CatchHandler @ 00558ad8 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 00558b54 with catch @ 00558b90 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  return;
}


/* ELF VA 0x00458bc4 | FUN_00558bc4 */

void FUN_00558bc4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00458bd8 | FUN_00558bd8 */

void FUN_00558bd8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xcd;
    param_1[1] = param_1[1] ^ 0x7fad1dcd7b5fc9bd;
    *param_1 = *param_1 ^ 0x7fad1dcd7b5fc9bd;
    param_1[3] = param_1[3] ^ 0x7fad1dcd7b5fc9bd;
    param_1[2] = param_1[2] ^ 0x7fad1dcd7b5fc9bd;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x7b5fc9bd;
  }
  return;
}


/* ELF VA 0x00458c30 | FUN_00558c30 */

void FUN_00558c30(void)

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
  uStack_58 = 0x1d640d1fa6a4bc1;
  local_60 = 0xa1b52521f66a67c1;
  uStack_48 = 0xac;
  uStack_50 = 0x51274dd1c96b40c1;
  uStack_3f = 0x1101d640d1cf6b75;
  local_47 = 0x34d774d05d0b25;
  uStack_40 = 0xc0;
  if (((DAT_0096e248 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e248), iVar2 != 0)) {
    FUN_00558d10(&DAT_0096e348,&local_60);
    __cxa_atexit(FUN_00558e68,&DAT_0096e348,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e248);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00458d10 | FUN_00558d10 */

void FUN_00558d10(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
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
  return;
}


/* ELF VA 0x00458e68 | FUN_00558e68 */

void FUN_00558e68(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00458e7c | FUN_00558e7c */

void FUN_00558e7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x11;
    param_1[1] = param_1[1] ^ 0x8107f5017dbbf511;
    *param_1 = *param_1 ^ 0x8107f5017dbbf511;
    param_1[3] = param_1[3] ^ 0x8107f5017dbbf511;
    param_1[2] = param_1[2] ^ 0x8107f5017dbbf511;
    param_1[4] = param_1[4] ^ 0x8107f5017dbbf511;
  }
  return;
}


/* ELF VA 0x00458ec8 | FUN_00558ec8 */

void FUN_00558ec8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6d9a03978ac06;
  local_40 = 0x3407d5a00e79bd07;
                    /* try { // try from 00558f00 to 00658f0f has its CatchHandler @ 00558f3c */
  uStack_31 = 0xa9a00608;
                    /* try { // try from 00558f10 to 00658f67 has its CatchHandler @ 00558e7c */
                    /* catch() { ... } // from try @ 00558f00 with catch @ 00558f3c */
  if (((DAT_0096e260 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e260), iVar2 != 0)) {
    FUN_00558fac(&DAT_0096e2b0,&local_40);
    __cxa_atexit(FUN_00559054,&DAT_0096e2b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e260);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00458fac | FUN_00558fac */

void FUN_00558fac(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00459054 | FUN_00559054 */

void FUN_00559054(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00459064 | FUN_00559064 */

void FUN_00559064(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd7;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x2f;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xa9;
    param_1[1] = param_1[1] ^ 0x89d75571bba92fd7;
    *param_1 = *param_1 ^ 0x89d75571bba92fd7;
  }
  return;
}


/* ELF VA 0x004590bc | FUN_005590bc */

void FUN_005590bc(void)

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
  uStack_38 = 0x5f43523d1a;
  local_40 = 0xc74d83ae7c53271b;
  uStack_33 = 0xa720d3;
  uStack_30 = 0x7f82c79f7b;
  if (((DAT_0096e278 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e278), iVar2 != 0)) {
    FUN_0055919c(&DAT_0096e2c4,&local_40);
    __cxa_atexit(FUN_00559254,&DAT_0096e2c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e278);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005591a4 with catch @ 00559118 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045919c | FUN_0055919c */

void FUN_0055919c(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 005591a4 to 006591fb has its CatchHandler @ 00559118 */
  param_1[0x15] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00559194 with catch @ 005591d0 */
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


/* ELF VA 0x00459254 | FUN_00559254 */

void FUN_00559254(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00459264 | FUN_00559264 */

void FUN_00559264(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x7f;
    param_1[1] = param_1[1] ^ 0x779d037fcf83bfcb;
    *param_1 = *param_1 ^ 0x779d037fcf83bfcb;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xcf83bfcb;
  }
  return;
}


/* ELF VA 0x004592b4 | FUN_005592b4 */

void FUN_005592b4(void)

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
  undefined6 uStack_48;
  undefined2 local_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x5731f7a935f9f20f;
  local_60 = 0xcbc0f1a93ef9e70e;
  uStack_48 = 0x90cc55bbbf74;
  uStack_50 = 0x29c1f4a907f8d70f;
  uStack_3a = 0x41c247a6be5e3a6d;
  local_42 = 0x3b61;
  uStack_40 = 0x90fb54aabe62;
  uStack_78 = 0x3a5491fe5497bfff;
  local_80 = 0x5b31c9a835f9fd0f;
  uStack_68 = 0x5531f5a93bf9d00f;
  uStack_70 = 0xcb6d90cd559cbf5f;
  if (((DAT_0096e290 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e290), iVar2 != 0)) {
    FUN_0055939c(&DAT_0096e3b8,&local_80);
    __cxa_atexit(FUN_0055961c,&DAT_0096e3b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e290);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045939c | FUN_0055939c */

void FUN_0055939c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4e] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00559444 with catch @ 005593b4 */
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
                    /* try { // try from 00559434 to 00659443 has its CatchHandler @ 00559468 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 00559444 to 00659493 has its CatchHandler @ 005593b4 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 00559434 with catch @ 00559468 */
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
                    /* catch() { ... } // from try @ 00559614 with catch @ 00559584 */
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
                    /* try { // try from 00559604 to 00659613 has its CatchHandler @ 00559638 */
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
                    /* try { // try from 00559614 to 00659663 has its CatchHandler @ 00559584 */
  param_1[0x4d] = param_2[0x4d];
  return;
}


/* ELF VA 0x0045961c | FUN_0055961c */

void FUN_0055961c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x46) = 0;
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


/* ELF VA 0x00459634 | FUN_00559634 */

void FUN_00559634(void)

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
  
                    /* catch() { ... } // from try @ 00559604 with catch @ 00559638 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x8a5959ef05118bbb;
  local_60 = 0xdb38378d6fe194bb;
  uStack_48 = 0xef393c8d55e080bb;
  uStack_50 = 0xdc38378df581e5e3;
  uStack_38 = 0xe539328d65e1b7ba;
  local_40 = 0xda38378df50bb9ba;
  local_30 = 0x5b9cac7d59e0b4ba;
  if (((DAT_0096e2a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e2a8), iVar2 != 0)) {
    FUN_0055971c(&DAT_0096e378,&local_60);
    __cxa_atexit(FUN_005598ec,&DAT_0096e378,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e2a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045971c | FUN_0055971c */

void FUN_0055971c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005597cc with catch @ 00559780 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 005597c8 to 006597cb has its CatchHandler @ 00559804 */
                    /* try { // try from 005597cc to 0065981b has its CatchHandler @ 00559780 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 005597c8 with catch @ 00559804 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 00559868 with catch @ 0055981c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 00559864 to 00659867 has its CatchHandler @ 005598a0 */
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 00559868 to 006598b7 has its CatchHandler @ 0055981c */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 00559864 with catch @ 005598a0 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* catch() { ... } // from try @ 00559904 with catch @ 005598b8 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  return;
}


/* ELF VA 0x004598ec | FUN_005598ec */

void FUN_005598ec(undefined8 *param_1)

{
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 00559900 to 00659903 has its CatchHandler @ 0055993c */
  return;
}


/* ELF VA 0x00459904 | _INIT_47 */

void _INIT_47(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_0096e320,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00459924 | FUN_00559924 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00559924(undefined4 *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  undefined8 uVar18;
  float fVar19;
  long lVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  undefined *puVar24;
  uint uVar25;
  float fVar26;
  undefined4 uVar27;
  int local_7c;
  undefined8 local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 00559900 with catch @ 0055993c */
  lVar4 = tpidr_el0;
                    /* catch() { ... } // from try @ 005599ac with catch @ 00559954 */
  local_68 = *(long *)(lVar4 + 0x28);
  if (*param_2 == '\0') {
    lVar20 = *(long *)(param_1 + 8);
LAB_00559988:
    uVar27 = *param_1;
    *(long *)(param_2 + 8) = lVar20;
    *param_2 = '\x01';
    *(undefined4 *)(param_2 + 4) = uVar27;
  }
  else {
    lVar20 = *(long *)(param_1 + 8);
    if ((*(long *)(param_2 + 8) != lVar20) && (param_2[1] == '\0')) goto LAB_00559988;
  }
                    /* try { // try from 005599a0 to 006599ab has its CatchHandler @ 005599d8 */
  FUN_007cb018(0);
                    /* try { // try from 005599ac to 006599ef has its CatchHandler @ 00559954 */
  cVar1 = *(char *)((long)param_1 + 0x2a);
  if (((DAT_0096e428 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e428), iVar12 != 0)) {
    FUN_0055ad80();
    DAT_0096e420 = FUN_0055adfc(&DAT_0096e6c0);
    FUN_00850a04(&DAT_0096e428);
  }
  uVar23 = DAT_0096e420;
  FUN_005a543c();
                    /* catch() { ... } // from try @ 005599a0 with catch @ 005599d8 */
  uVar17 = FUN_005a5f10(uVar23,&DAT_0017039b,param_1 + 10,0,cVar1 == '\0',0,0);
                    /* catch() { ... } // from try @ 00559a3c with catch @ 005599f0 */
  if ((cVar1 == '\0') || ((uVar17 & 1) == 0)) {
    if (cVar1 == '\0') {
      bVar2 = *(byte *)(param_1 + 0xe);
      uVar17 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar17 = *(ulong *)(param_1 + 0x10);
      }
      if (uVar17 != 0) {
        lVar20 = (long)param_1 + 0x39;
                    /* try { // try from 00559a38 to 00659a3b has its CatchHandler @ 00559ab0 */
        if ((bVar2 & 1) != 0) {
          lVar20 = *(long *)(param_1 + 0x12);
        }
                    /* try { // try from 00559a3c to 00659ac7 has its CatchHandler @ 005599f0 */
        FUN_005a58f4(lVar20,1);
      }
    }
    uVar25 = 0;
  }
  else {
    uVar25 = 1;
    *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) ^ 1;
  }
  if (((DAT_0096e440 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e440), iVar12 != 0)) {
    FUN_0055ae7c();
    DAT_0096e438 = FUN_0055af0c(&DAT_0096e690);
    FUN_00850a04(&DAT_0096e440);
  }
  thunk_FUN_005af19c(DAT_0096e438,&DAT_00171453);
  if (((DAT_0096e458 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e458), iVar12 != 0)) {
    FUN_0055af70();
    FUN_0055b130(&DAT_0096e745);
    DAT_0096e450 = &DAT_0096e745;
    FUN_00850a04(&DAT_0096e458);
  }
  FUN_005a5954(DAT_0096e450,&DAT_0017479b);
  FUN_007cae1c(cVar1 == '\0');
  lVar20 = FUN_007b568c();
  uVar23 = *(undefined8 *)(lVar20 + 0x3c);
  local_70 = uVar23;
  fVar26 = (float)FUN_007cb2b8();
                    /* catch() { ... } // from try @ 00559a38 with catch @ 00559ab0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00559bc4 with catch @ 00559ac8
                       catch(type#1 @ 00000000) { ... } // from try @ 00559c00 with catch @ 00559ac8
                       catch(type#1 @ 00000000) { ... } // from try @ 00559ccc with catch @ 00559ac8
                        */
  fVar26 = (44.0 - fVar26) * 0.5;
  fVar19 = (float)((ulong)uVar23 >> 0x20);
  if (fVar26 <= fVar19) {
    fVar26 = fVar19;
  }
  local_70 = CONCAT44(fVar26,(undefined4)local_70);
  FUN_007b5ad4(0xb,&local_70);
  FUN_007b40bc(0xbf800000);
  if (((DAT_0096e470 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e470), iVar12 != 0)) {
    FUN_0055b16c();
    DAT_0096e468 = FUN_0055b204(&DAT_0096e6b0);
    FUN_00850a04(&DAT_0096e470);
  }
  uVar23 = DAT_0096e468;
  if (((DAT_0096e488 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e488), iVar12 != 0)) {
    FUN_0055b278(uVar23);
    DAT_0096e480 = FUN_0055b300(&DAT_0096e418);
    FUN_00850a04(&DAT_0096e488);
  }
  FUN_00802378(uVar23,param_2 + 4,0,100,DAT_0096e480,0x80);
  uVar17 = FUN_007c7e58();
  if ((uVar17 & 1) != 0) {
    param_2[1] = '\x01';
  }
  uVar17 = FUN_007c7e9c();
  if (((uVar17 & 1) == 0) || (param_2[1] == '\0')) {
    FUN_007b5bd4(1);
                    /* try { // try from 00559c00 to 00659cbf has its CatchHandler @ 00559ac8 */
    FUN_007caee8();
    cVar3 = *(char *)(param_1 + 1);
joined_r0x00559c08:
    local_7c = 0;
    if (cVar3 != '\0') goto LAB_00559c0c;
LAB_00559b64:
    puVar22 = &DAT_0096e4c8;
    if (((DAT_0096e4d0 & 1) != 0) || (iVar12 = FUN_008508d4(), iVar12 == 0)) goto LAB_00559c40;
    FUN_0055bb28();
    if (DAT_0096e8a2 != '\0') {
                    /* try { // try from 00559ba8 to 00659bc3 has its CatchHandler @ 00559cec */
      DAT_0096e8a2 = '\0';
      DAT_0096e8a0 = DAT_0096e8a0 ^ 0x3f;
      DAT_0096e8a1 = DAT_0096e8a1 ^ 0x23;
                    /* try { // try from 00559bc4 to 00659bef has its CatchHandler @ 00559ac8 */
      _DAT_0096e870 = _DAT_0096e870 ^ 0xabdfdba57799233f;
      uRam000000000096e878 = uRam000000000096e878 ^ 0xabdfdba57799233f;
      _DAT_0096e880 = _DAT_0096e880 ^ 0xabdfdba57799233f;
      uRam000000000096e888 = uRam000000000096e888 ^ 0xabdfdba57799233f;
      _DAT_0096e890 = _DAT_0096e890 ^ 0xabdfdba57799233f;
      uRam000000000096e898 = uRam000000000096e898 ^ 0xabdfdba57799233f;
    }
    puVar21 = (undefined8 *)&DAT_0096e870;
                    /* try { // try from 00559bf0 to 00659bff has its CatchHandler @ 00559cdc */
  }
  else {
                    /* try { // try from 00559b40 to 00659b83 has its CatchHandler @ 00559cd4 */
    param_2[1] = '\0';
    if (cVar1 == '\0') {
      *(undefined4 *)(param_2 + 4) = *param_1;
      FUN_007b5bd4(1);
      FUN_007caee8();
      cVar3 = *(char *)(param_1 + 1);
      goto joined_r0x00559c08;
    }
    local_7c = 1;
    FUN_007b5bd4(1);
    FUN_007caee8();
    if (*(char *)(param_1 + 1) == '\0') goto LAB_00559b64;
LAB_00559c0c:
    if (((DAT_0096e4a0 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e4a0), iVar12 != 0)) {
      FUN_0055b350();
      if (DAT_0096ea03 != '\0') {
        DAT_0096e9a8 = DAT_0096e9a8 ^ 0x7638735893bd55d;
        DAT_0096e9b0 = DAT_0096e9b0 ^ 0x7638735893bd55d;
        DAT_0096ea00 = DAT_0096ea00 ^ 0x5d;
        DAT_0096e9b8 = DAT_0096e9b8 ^ 0x7638735893bd55d;
        DAT_0096e9c0 = DAT_0096e9c0 ^ 0x7638735893bd55d;
        DAT_0096e9d0 = DAT_0096e9d0 ^ 0x7638735893bd55d;
        DAT_0096e9c8 = DAT_0096e9c8 ^ 0x7638735893bd55d;
        DAT_0096ea01 = DAT_0096ea01 ^ 0xd5;
        DAT_0096ea03 = '\0';
        DAT_0096e9d8 = DAT_0096e9d8 ^ 0x7638735893bd55d;
        DAT_0096e9e0 = DAT_0096e9e0 ^ 0x7638735893bd55d;
        DAT_0096e9e8 = DAT_0096e9e8 ^ 0x7638735893bd55d;
        DAT_0096ea02 = DAT_0096ea02 ^ 0x3b;
        DAT_0096e9f0 = DAT_0096e9f0 ^ 0x7638735893bd55d;
        DAT_0096e9f8 = DAT_0096e9f8 ^ 0x7638735893bd55d;
      }
      DAT_0096e498 = &DAT_0096e9a8;
      FUN_00850a04(&DAT_0096e4a0);
    }
    puVar22 = &DAT_0096e4b0;
    FUN_005a58f4(DAT_0096e498,0);
    if ((DAT_0096e4b8 & 1) != 0) goto LAB_00559c40;
    puVar22 = &DAT_0096e4b0;
    iVar12 = FUN_008508d4(&DAT_0096e4b8);
    if (iVar12 == 0) goto LAB_00559c40;
    FUN_0055b744();
    if (DAT_0096e9a1 != '\0') {
      DAT_0096e9a1 = '\0';
      DAT_0096e948 = DAT_0096e948 ^ 0x4fb7d5f3ab95cfbf;
      DAT_0096e950 = DAT_0096e950 ^ 0x4fb7d5f3ab95cfbf;
      DAT_0096e9a0 = DAT_0096e9a0 ^ 0xbf;
      DAT_0096e958 = DAT_0096e958 ^ 0x4fb7d5f3ab95cfbf;
                    /* catch() { ... } // from try @ 0055a778 with catch @ 0055a6e4 */
      DAT_0096e960 = DAT_0096e960 ^ 0x4fb7d5f3ab95cfbf;
      DAT_0096e970 = DAT_0096e970 ^ 0x4fb7d5f3ab95cfbf;
      DAT_0096e968 = DAT_0096e968 ^ 0x4fb7d5f3ab95cfbf;
      DAT_0096e980 = DAT_0096e980 ^ 0x4fb7d5f3ab95cfbf;
      DAT_0096e978 = DAT_0096e978 ^ 0x4fb7d5f3ab95cfbf;
      DAT_0096e988 = DAT_0096e988 ^ 0x4fb7d5f3ab95cfbf;
      DAT_0096e990 = DAT_0096e990 ^ 0x4fb7d5f3ab95cfbf;
      DAT_0096e998 = DAT_0096e998 ^ 0x4fb7d5f3ab95cfbf;
    }
    puVar21 = &DAT_0096e948;
  }
  *puVar22 = puVar21;
  FUN_00850a04(puVar22 + 1);
LAB_00559c40:
  FUN_005a58f4(*puVar22,0);
  bVar2 = *(byte *)(param_1 + 0x14);
  uVar17 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar17 = *(ulong *)(param_1 + 0x16);
  }
  if (uVar17 != 0) {
    lVar20 = (long)param_1 + 0x51;
    if ((bVar2 & 1) != 0) {
      lVar20 = *(long *)(param_1 + 0x18);
    }
    FUN_005a58f4(lVar20,*(undefined1 *)(param_1 + 0x1a));
  }
  FUN_007f85f4();
  bVar9 = cVar1 == '\0';
  bVar10 = *(char *)((long)param_1 + 0x2b) == '\0';
  if (((DAT_0096e4e8 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e4e8), iVar12 != 0)) {
    FUN_0055bdc8();
    if (DAT_0096e7fc != '\0') {
                    /* catch() { ... } // from try @ 0055a2f0 with catch @ 0055a260 */
      DAT_0096e7d0 = DAT_0096e7d0 ^ 0x8107f5017dbbf511;
      DAT_0096e7d8 = DAT_0096e7d8 ^ 0x8107f5017dbbf511;
      DAT_0096e7f8 = DAT_0096e7f8 ^ 0x11;
      DAT_0096e7f9 = DAT_0096e7f9 ^ 0xf5;
      DAT_0096e7e0 = DAT_0096e7e0 ^ 0x8107f5017dbbf511;
      DAT_0096e7e8 = DAT_0096e7e8 ^ 0x8107f5017dbbf511;
      DAT_0096e7fa = DAT_0096e7fa ^ 0xbb;
      DAT_0096e7f0 = DAT_0096e7f0 ^ 0x8107f5017dbbf511;
      DAT_0096e7fb = DAT_0096e7fb ^ 0x7d;
      DAT_0096e7fc = '\0';
    }
    DAT_0096e4e0 = &DAT_0096e7d0;
    FUN_00850a04(&DAT_0096e4e8);
  }
  puVar22 = DAT_0096e4e0;
  FUN_005a543c();
                    /* try { // try from 00559cc0 to 00659ccb has its CatchHandler @ 00559cd0 */
                    /* try { // try from 00559ccc to 00659d73 has its CatchHandler @ 00559ac8 */
  uVar17 = FUN_005a5f10(puVar22,&DAT_0016efa8,(long)param_1 + 0x29,0,bVar9 || bVar10,0,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00559cc0 with catch @ 00559cd0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00559b40 with catch @ 00559cd4
                        */
  if ((uVar17 & 1) != 0 && (!bVar9 && !bVar10)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00559bf0 with catch @ 00559cdc
                        */
    uVar25 = 1;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00559ba8 with catch @ 00559cec
                        */
  if (*(char *)((long)param_1 + 0x2b) == '\0') {
    bVar2 = *(byte *)(param_1 + 0xe);
    uVar17 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar17 = *(ulong *)(param_1 + 0x10);
    }
    if ((cVar1 != '\0') && (uVar17 != 0)) {
      lVar20 = (long)param_1 + 0x39;
      if ((bVar2 & 1) != 0) {
        lVar20 = *(long *)(param_1 + 0x12);
      }
      FUN_005a58f4(lVar20,1);
    }
  }
  if (*(char *)(param_1 + 10) == '\0') {
    if (((DAT_0096e500 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e500), iVar12 != 0)) {
      FUN_0055c02c();
      if (DAT_0096e945 != '\0') {
        DAT_0096e945 = '\0';
        _DAT_0096e8f0 = _DAT_0096e8f0 ^ 0x779d037fcf83bfcb;
        uRam000000000096e8f8 = uRam000000000096e8f8 ^ 0x779d037fcf83bfcb;
        _DAT_0096e900 = _DAT_0096e900 ^ 0x779d037fcf83bfcb;
        uRam000000000096e908 = uRam000000000096e908 ^ 0x779d037fcf83bfcb;
        _DAT_0096e910 = _DAT_0096e910 ^ 0x779d037fcf83bfcb;
        uRam000000000096e918 = uRam000000000096e918 ^ 0x779d037fcf83bfcb;
        _DAT_0096e920 = _DAT_0096e920 ^ 0x779d037fcf83bfcb;
        uRam000000000096e928 = uRam000000000096e928 ^ 0x779d037fcf83bfcb;
        DAT_0096e944 = DAT_0096e944 ^ 0x7f;
        _DAT_0096e930 = _DAT_0096e930 ^ 0x779d037fcf83bfcb;
        uRam000000000096e938 = uRam000000000096e938 ^ 0x779d037fcf83bfcb;
        DAT_0096e940 = DAT_0096e940 ^ 0xcf83bfcb;
      }
      DAT_0096e4f8 = &DAT_0096e8f0;
      FUN_00850a04(&DAT_0096e500);
    }
    FUN_005a58f4(DAT_0096e4f8,0);
  }
  else if ((*(char *)((long)param_1 + 0x29) != '\0') && (*(char *)(param_1 + 2) != '\0')) {
    FUN_007b5864(0,&DAT_00197300);
    if ((int)param_1[4] < 1) {
      if (((DAT_0096e530 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e530), iVar12 != 0)) {
        FUN_0055c68c();
        if (DAT_0096e8e3 != '\0') {
          DAT_0096e8e3 = '\0';
          DAT_0096e8e2 = DAT_0096e8e2 ^ 0x71;
          _DAT_0096e8b0 = _DAT_0096e8b0 ^ 0xeb995df1ff715fd1;
          uRam000000000096e8b8 = uRam000000000096e8b8 ^ 0xeb995df1ff715fd1;
          _DAT_0096e8c0 = _DAT_0096e8c0 ^ 0xeb995df1ff715fd1;
          uRam000000000096e8c8 = uRam000000000096e8c8 ^ 0xeb995df1ff715fd1;
          DAT_0096e8e0 = DAT_0096e8e0 ^ 0xd1;
          DAT_0096e8e1 = DAT_0096e8e1 ^ 0x5f;
          _DAT_0096e8d0 = _DAT_0096e8d0 ^ 0xeb995df1ff715fd1;
          uRam000000000096e8d8 = uRam000000000096e8d8 ^ 0xeb995df1ff715fd1;
        }
        DAT_0096e528 = &DAT_0096e8b0;
        FUN_00850a04(&DAT_0096e530);
      }
      FUN_007f6928(DAT_0096e528,param_1[0xc] - param_1[3]);
      FUN_007b597c(1);
    }
    else {
      if (((DAT_0096e518 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e518), iVar12 != 0)) {
        FUN_0055c3f0();
        FUN_0055c624(&DAT_0096e77d);
        DAT_0096e510 = &DAT_0096e77d;
        FUN_00850a04(&DAT_0096e518);
      }
                    /* catch() { ... } // from try @ 00559e04 with catch @ 00559d74 */
      FUN_007f6928(DAT_0096e510,param_1[4]);
      FUN_007b597c(1);
    }
  }
  if (bVar9 || bVar10) {
    bVar11 = true;
  }
  else {
    bVar11 = *(char *)((long)param_1 + 0x29) == '\0';
  }
  FUN_007cae1c(bVar11);
  if (((DAT_0096e548 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e548), iVar12 != 0)) {
    FUN_0055c938();
                    /* try { // try from 0055a2e0 to 0065a2ef has its CatchHandler @ 0055a314 */
                    /* try { // try from 0055a2f0 to 0065a33f has its CatchHandler @ 0055a260 */
    FUN_0055cae8(&DAT_0096e72e);
    DAT_0096e540 = &DAT_0096e72e;
    FUN_00850a04(&DAT_0096e548);
  }
  uVar17 = FUN_005a5484(DAT_0096e540);
  if ((uVar17 & 1) != 0) {
    thunk_FUN_007f4888();
                    /* try { // try from 00559df4 to 00659e03 has its CatchHandler @ 00559e28 */
    if (((DAT_0096e590 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e590), iVar12 != 0)) {
      FUN_0055cd10();
      if (DAT_0096e82d != '\0') {
                    /* try { // try from 0055a768 to 0065a777 has its CatchHandler @ 0055a7a4 */
                    /* try { // try from 0055a778 to 0065a7cf has its CatchHandler @ 0055a6e4 */
        DAT_0096e828 = DAT_0096e828 ^ 0x8d;
        DAT_0096e800 = DAT_0096e800 ^ 0xf53e9eb1b253f8d;
        DAT_0096e829 = DAT_0096e829 ^ 0x3f;
        DAT_0096e808 = DAT_0096e808 ^ 0xf53e9eb1b253f8d;
                    /* catch() { ... } // from try @ 0055a768 with catch @ 0055a7a4 */
        DAT_0096e82a = DAT_0096e82a ^ 0x25;
        DAT_0096e810 = DAT_0096e810 ^ 0xf53e9eb1b253f8d;
        DAT_0096e818 = DAT_0096e818 ^ 0xf53e9eb1b253f8d;
        DAT_0096e82d = '\0';
        DAT_0096e820 = DAT_0096e820 ^ 0xf53e9eb1b253f8d;
        DAT_0096e82b = DAT_0096e82b ^ 0x1b;
        DAT_0096e82c = DAT_0096e82c ^ 0xeb;
      }
      DAT_0096e588 = &DAT_0096e800;
      FUN_00850a04(&DAT_0096e590);
    }
                    /* try { // try from 00559e04 to 00659e53 has its CatchHandler @ 00559d74 */
    uVar13 = FUN_0055ab44(DAT_0096e588,"hitbox-hits",param_1 + 0xc);
    thunk_FUN_007f4888();
    if (((DAT_0096e5a8 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e5a8), iVar12 != 0)) {
      FUN_0055cf7c();
      FUN_0055d170(&DAT_0096e75e);
      DAT_0096e5a0 = &DAT_0096e75e;
      FUN_00850a04(&DAT_0096e5a8);
    }
                    /* catch() { ... } // from try @ 00559df4 with catch @ 00559e28 */
    uVar14 = FUN_0055ab44(DAT_0096e5a0,"hitbox-misses",param_1 + 0xd);
    uVar25 = uVar25 | (uVar13 | uVar14) & 1;
    thunk_FUN_007f2878();
  }
  FUN_007caee8();
  FUN_007f85f4();
  if (((DAT_0096e5c0 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e5c0), iVar12 != 0)) {
                    /* catch() { ... } // from try @ 0055a2e0 with catch @ 0055a314 */
    FUN_0055d1e4();
    FUN_0055d418(&DAT_0096e7a4);
    DAT_0096e5b8 = &DAT_0096e7a4;
    FUN_00850a04(&DAT_0096e5c0);
  }
  puVar5 = DAT_0096e5b8;
  iVar12 = param_1[0xc];
  if (((DAT_0096e5d8 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_0096e5d8), iVar15 != 0)) {
    FUN_0055d47c();
    FUN_0055d618(&DAT_0096e6f2);
    DAT_0096e5d0 = &DAT_0096e6f2;
    FUN_00850a04(&DAT_0096e5d8);
  }
  puVar6 = DAT_0096e5d0;
  if (((DAT_0096e5f0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_0096e5f0), iVar15 != 0)) {
    FUN_0055d670();
    FUN_0055d618(&DAT_0096e706);
    DAT_0096e5e8 = &DAT_0096e706;
    FUN_00850a04(&DAT_0096e5f0);
  }
  puVar7 = DAT_0096e5e8;
  if (((DAT_0096e608 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_0096e608), iVar15 != 0)) {
    FUN_0055d754();
    FUN_0055d618(&DAT_0096e71a);
    DAT_0096e600 = &DAT_0096e71a;
    FUN_00850a04(&DAT_0096e608);
  }
  puVar24 = DAT_0096e600;
  if (((3 < iVar12 % 100 - 0xbU) && (puVar24 = puVar6, iVar12 % 10 != 1)) &&
     (puVar24 = puVar7, 2 < iVar12 % 10 - 2U)) {
    puVar24 = DAT_0096e600;
  }
  iVar15 = param_1[0xd];
  if (((DAT_0096e620 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0096e620), iVar16 != 0)) {
    FUN_0055d838();
    DAT_0096e618 = FUN_0055d8c8(&DAT_0096e6a0);
    FUN_00850a04(&DAT_0096e620);
  }
  uVar23 = DAT_0096e618;
  if (((DAT_0096e638 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0096e638), iVar16 != 0)) {
    FUN_0055d928();
    DAT_0096e630 = FUN_0055d9a4(&DAT_0096e6d0);
    FUN_00850a04(&DAT_0096e638);
  }
  uVar8 = DAT_0096e630;
  if (((DAT_0096e650 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0096e650), iVar16 != 0)) {
    FUN_0055da24();
    DAT_0096e648 = FUN_0055db04(&DAT_0096e6e0);
                    /* catch() { ... } // from try @ 0055a4e8 with catch @ 0055a45c */
    FUN_00850a04(&DAT_0096e650);
  }
  uVar18 = DAT_0096e648;
  if (((3 < iVar15 % 100 - 0xbU) && (uVar18 = uVar23, iVar15 % 10 != 1)) &&
     (uVar18 = uVar8, 2 < iVar15 % 10 - 2U)) {
    uVar18 = DAT_0096e648;
  }
                    /* catch() { ... } // from try @ 0055a050 with catch @ 00559fc4 */
  FUN_007f6928(puVar5,iVar12,puVar24,iVar15,uVar18);
  if (((DAT_0096e668 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e668), iVar12 != 0)) {
    FUN_0055dbe0();
    if (DAT_0096ea81 != '\0') {
      DAT_0096ea08 = DAT_0096ea08 ^ 0x55c91b1795f78f4d;
      DAT_0096ea10 = DAT_0096ea10 ^ 0x55c91b1795f78f4d;
      DAT_0096ea80 = DAT_0096ea80 ^ 0x4d;
      DAT_0096ea18 = DAT_0096ea18 ^ 0x55c91b1795f78f4d;
      DAT_0096ea20 = DAT_0096ea20 ^ 0x55c91b1795f78f4d;
      DAT_0096ea30 = DAT_0096ea30 ^ 0x55c91b1795f78f4d;
      DAT_0096ea81 = '\0';
      DAT_0096ea28 = DAT_0096ea28 ^ 0x55c91b1795f78f4d;
                    /* try { // try from 0055a4d8 to 0065a4e7 has its CatchHandler @ 0055a514 */
      DAT_0096ea40 = DAT_0096ea40 ^ 0x55c91b1795f78f4d;
                    /* try { // try from 0055a4e8 to 0065a53f has its CatchHandler @ 0055a45c */
      DAT_0096ea38 = DAT_0096ea38 ^ 0x55c91b1795f78f4d;
      DAT_0096ea48 = DAT_0096ea48 ^ 0x55c91b1795f78f4d;
      DAT_0096ea50 = DAT_0096ea50 ^ 0x55c91b1795f78f4d;
      DAT_0096ea58 = DAT_0096ea58 ^ 0x55c91b1795f78f4d;
      DAT_0096ea60 = DAT_0096ea60 ^ 0x55c91b1795f78f4d;
                    /* catch() { ... } // from try @ 0055a4d8 with catch @ 0055a514 */
      DAT_0096ea68 = DAT_0096ea68 ^ 0x55c91b1795f78f4d;
      DAT_0096ea70 = DAT_0096ea70 ^ 0x55c91b1795f78f4d;
      DAT_0096ea78 = DAT_0096ea78 ^ 0x55c91b1795f78f4d;
    }
    DAT_0096e660 = &DAT_0096ea08;
    FUN_00850a04(&DAT_0096e668);
  }
  FUN_005a58f4(DAT_0096e660,0);
  FUN_007f85f4();
  if (((DAT_0096e680 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096e680), iVar12 != 0)) {
    FUN_0055dca8();
    if (DAT_0096e861 != '\0') {
      DAT_0096e861 = '\0';
      _DAT_0096e830 = _DAT_0096e830 ^ 0x331b5f3be9257109;
      uRam000000000096e838 = uRam000000000096e838 ^ 0x331b5f3be9257109;
      _DAT_0096e840 = _DAT_0096e840 ^ 0x331b5f3be9257109;
      uRam000000000096e848 = uRam000000000096e848 ^ 0x331b5f3be9257109;
      _DAT_0096e850 = _DAT_0096e850 ^ 0x331b5f3be9257109;
      uRam000000000096e858 = uRam000000000096e858 ^ 0x331b5f3be9257109;
      DAT_0096e860 = DAT_0096e860 ^ 9;
    }
    DAT_0096e678 = &DAT_0096e830;
    FUN_00850a04(&DAT_0096e680);
  }
  puVar5 = DAT_0096e678;
  uVar27 = FUN_007cddf4();
                    /* try { // try from 0055a040 to 0065a04f has its CatchHandler @ 0055a07c */
  uVar17 = FUN_005a5f10(0x42300000,0xbf800000,uVar27,puVar5,&DAT_00173579,param_1 + 0xb,0,
                        bVar9 || bVar10,0,0);
  if ((uVar17 & 1) != 0 && (!bVar9 && !bVar10)) {
                    /* try { // try from 0055a050 to 0065a0a7 has its CatchHandler @ 00559fc4 */
    uVar25 = 1;
    *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) ^ 1;
  }
  FUN_007cb0b8();
  if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0055a040 with catch @ 0055a07c */
    return uVar25 | local_7c << 8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045ab44 | FUN_0055ab44 */

uint FUN_0055ab44(undefined8 param_1,undefined8 param_2,int *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_5c;
  float fStack_58;
  float local_54;
  float fStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_005a5954(param_1,0);
  FUN_007cbc74(param_2);
  fVar6 = (float)FUN_007cddf4();
  if (fVar6 <= 44.0) {
    fVar6 = 44.0;
  }
  fVar7 = (float)FUN_007c8878();
  lVar4 = FUN_007b568c();
  fVar8 = *(float *)(lVar4 + 0x4c);
  FUN_007cae1c(*param_3 < 2);
  if (((DAT_0096e560 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096e560), iVar3 != 0)) {
    FUN_0055cbf0();
    if (DAT_0096e412 != '\0') {
      DAT_0096e412 = '\0';
      DAT_0096e410._0_1_ = (byte)DAT_0096e410 ^ 0x99;
      DAT_0096e410._1_1_ = DAT_0096e410._1_1_ ^ 0x47;
    }
    DAT_0096e558 = &DAT_0096e410;
    FUN_00850a04(&DAT_0096e560);
  }
  local_54 = fVar6;
  fStack_50 = fVar6;
  uVar2 = FUN_007f743c(DAT_0096e558,&local_54);
  if ((uVar2 & 1) != 0) {
    *param_3 = *param_3 + -1;
  }
  FUN_007caee8();
  FUN_007cd9d4(0,0xbf800000);
  FUN_0055cb4c(&local_54);
  local_5c = (fVar7 - fVar6 * 2.0) - fVar8 * 2.0;
  if (local_5c <= 44.0) {
    local_5c = 44.0;
  }
  fStack_58 = fVar6;
  FUN_007f743c(&local_54,&local_5c);
  FUN_007cd9d4(0,0xbf800000);
  FUN_007cae1c(99 < *param_3);
  if (((DAT_0096e578 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096e578), iVar3 != 0)) {
    FUN_0055cc80();
    if (DAT_0096e416 != '\0') {
      DAT_0096e416 = '\0';
      DAT_0096e414._0_1_ = (byte)DAT_0096e414 ^ 0x31;
      DAT_0096e414._1_1_ = DAT_0096e414._1_1_ ^ 0x43;
    }
    DAT_0096e570 = &DAT_0096e414;
    FUN_00850a04(&DAT_0096e578);
  }
  local_5c = fVar6;
  fStack_58 = fVar6;
  uVar5 = FUN_007f743c(DAT_0096e570,&local_5c);
  if ((uVar5 & 1) != 0) {
    uVar2 = 1;
    *param_3 = *param_3 + 1;
  }
  FUN_007caee8();
  FUN_007cc130();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045ad80 | FUN_0055ad80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055ad80(void)

{
  int iVar1;
  
  if (((DAT_0096e430 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096e430), iVar1 != 0)) {
    uRam000000000096e6c8 = 0x13f2414bf4b69c5;
    _DAT_0096e6c0 = 0x90ef2714bd4b72c5;
    __cxa_atexit(FUN_0055ae6c,&DAT_0096e6c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e430);
    return;
  }
  return;
}


/* ELF VA 0x0045adfc | FUN_0055adfc */

void FUN_0055adfc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* catch() { ... } // from try @ 0055aea4 with catch @ 0055ae10 */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc5;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x3f;
    *param_1 = *param_1 ^ 0x213fa5c5059bd715;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x59bd715;
  }
  return;
}


/* ELF VA 0x0045ae6c | FUN_0055ae6c */

void FUN_0055ae6c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0045ae7c | FUN_0055ae7c */

void FUN_0055ae7c(void)

{
  int iVar1;
  
                    /* try { // try from 0055ae94 to 0065aea3 has its CatchHandler @ 0055aed0 */
  if (((DAT_0096e448 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096e448), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0055ae94 with catch @ 0055aed0 */
    DAT_0096e690 = 0x8dd7bef1379ba5e3;
    DAT_0096e698 = 0x79ab0e3;
    DAT_0096e69c = 0x121;
    __cxa_atexit(FUN_0055af60,&DAT_0096e690,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e448);
    return;
  }
                    /* try { // try from 0055aea4 to 0065aefb has its CatchHandler @ 0055ae10 */
  return;
}


/* ELF VA 0x0045af0c | FUN_0055af0c */

void FUN_0055af0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x21;
    *param_1 = *param_1 ^ 0x31070921874b0533;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x874b0533;
  }
  return;
}


/* ELF VA 0x0045af60 | FUN_0055af60 */

void FUN_0055af60(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0045af70 | FUN_0055af70 */

void FUN_0055af70(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x719ffb33386342c3;
  local_40 = 0x19ffa262589365c3;
  local_30 = 0xa1affa0639ff2ba4;
  if (((DAT_0096e460 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e460), iVar2 != 0)) {
    FUN_0055b050(&DAT_0096e745,&local_40);
    __cxa_atexit(FUN_0055b120,&DAT_0096e745,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e460);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045b050 | FUN_0055b050 */

void FUN_0055b050(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0045b120 | FUN_0055b120 */

void FUN_0055b120(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0045b130 | FUN_0055b130 */

void FUN_0055b130(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xa12f2bb3e943fb13;
    *param_1 = *param_1 ^ 0xa12f2bb3e943fb13;
    param_1[2] = param_1[2] ^ 0xa12f2bb3e943fb13;
  }
  return;
}


/* ELF VA 0x0045b16c | FUN_0055b16c */

void FUN_0055b16c(void)

{
  int iVar1;
  
  if (((DAT_0096e478 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096e478), iVar1 != 0)) {
    DAT_0096e6be = 1;
    DAT_0096e6b0 = 0x890a0743ec4b08d0;
    DAT_0096e6b8 = 0xff4a58de;
    DAT_0096e6bc = 0x6552;
    __cxa_atexit(FUN_0055b268,&DAT_0096e6b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e478);
    return;
  }
  return;
}


/* ELF VA 0x0045b204 | FUN_0055b204 */

void FUN_0055b204(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
                    /* catch() { ... } // from try @ 0055b2d0 with catch @ 0055b244 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x37;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x65;
    *param_1 = *param_1 ^ 0xf165653785232bf3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x85232bf3;
  }
  return;
}


/* ELF VA 0x0045b268 | FUN_0055b268 */

void FUN_0055b268(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0045b278 | FUN_0055b278 */

void FUN_0055b278(void)

{
  int iVar1;
  
  if (((DAT_0096e490 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096e490), iVar1 != 0)) {
                    /* try { // try from 0055b2c0 to 0065b2cf has its CatchHandler @ 0055b2fc */
                    /* try { // try from 0055b2d0 to 0065b327 has its CatchHandler @ 0055b244 */
    DAT_0096e418 = 0xa0064fd6;
    DAT_0096e41c = 0x137;
    __cxa_atexit(FUN_0055b340,&DAT_0096e418,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0055b2c0 with catch @ 0055b2fc */
    FUN_00850a04(&DAT_0096e490);
    return;
  }
  return;
}


/* ELF VA 0x0045b300 | FUN_0055b300 */

void FUN_0055b300(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *param_1 = *param_1 ^ 0x85232bf3;
  }
  return;
}


/* ELF VA 0x0045b340 | FUN_0055b340 */

void FUN_0055b340(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0045b350 | FUN_0055b350 */

void FUN_0055b350(void)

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
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xd64330f7a9b704e6;
  local_70 = 0xd7db57b1588505dd;
  uStack_58 = 0x87b238e5a9bb04e8;
  uStack_60 = 0xd7df5782598b05dd;
  uStack_48 = 0xeb628d;
  local_50 = 0xbfb33ce538eb6d8d;
  uStack_3d = 0x3b6c8d8cb23ae505;
  uStack_45 = 0xb2b305e431;
  uStack_40 = 0xea6e8d;
  uStack_88 = 0x84b233e531eb678d;
  local_90 = 0xbfb333e534eb4d8d;
  uStack_78 = 0xd6dc571530eb5e8c;
  uStack_80 = 0xbab30be432eb658d;
  if (((DAT_0096e4a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e4a8), iVar2 != 0)) {
    FUN_0055b440(&DAT_0096e9a8,&local_90);
    __cxa_atexit(FUN_0055b728,&DAT_0096e9a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e4a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045b440 | FUN_0055b440 */

void FUN_0055b440(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5b] = 1;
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
                    /* catch() { ... } // from try @ 0055b540 with catch @ 0055b4b0 */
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
                    /* try { // try from 0055b530 to 0065b53f has its CatchHandler @ 0055b564 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 0055b540 to 0065b58f has its CatchHandler @ 0055b4b0 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 0055b530 with catch @ 0055b564 */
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
                    /* catch() { ... } // from try @ 0055b75c with catch @ 0055b6c8 */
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
  return;
}


/* ELF VA 0x0045b728 | FUN_0055b728 */

void FUN_0055b728(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x53) = 0;
  *(undefined8 *)((long)param_1 + 0x4b) = 0;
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


/* ELF VA 0x0045b744 | FUN_0055b744 */

void FUN_0055b744(void)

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
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
                    /* try { // try from 0055b74c to 0065b75b has its CatchHandler @ 0055b788 */
                    /* try { // try from 0055b75c to 0065b7b3 has its CatchHandler @ 0055b6c8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xcd666d2316457a6f;
  local_70 = 0xf36765231c45ef0f;
  uStack_58 = 0x6f3b04487b2d1f3b;
  uStack_60 = 0x9e0905737a2a1f9f;
  uStack_48 = 10;
  local_50 = 0x9f3704d31c45776f;
                    /* catch() { ... } // from try @ 0055b74c with catch @ 0055b788 */
  uStack_3f = 0xbf610705737a2b1f;
  uStack_47 = 0x9e0d05437b211f;
  uStack_40 = 0x3d;
  uStack_88 = 0xf76768231e45726f;
  local_90 = 0xfa6769231c45576f;
  uStack_78 = 0x9f3704467b291f08;
  uStack_80 = 0x9f0705737ab57a6f;
  if (((DAT_0096e4c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e4c0), iVar2 != 0)) {
    FUN_0055b834(&DAT_0096e948,&local_90);
    __cxa_atexit(FUN_0055bb0c,&DAT_0096e948,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e4c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045b834 | FUN_0055b834 */

void FUN_0055b834(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x59] = 1;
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
                    /* try { // try from 0055b964 to 0065b9db has its CatchHandler @ 0055b964
                       catch() { ... } // from try @ 0055b964 with catch @ 0055b964
                       catch() { ... } // from try @ 0055b9e4 with catch @ 0055b964
                       catch() { ... } // from try @ 0055ba2c with catch @ 0055b964 */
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
                    /* try { // try from 0055b9dc to 0065b9e3 has its CatchHandler @ 0055ba2c */
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 0055b9e4 to 0065ba23 has its CatchHandler @ 0055b964 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
                    /* try { // try from 0055ba24 to 0065ba2b has its CatchHandler @ 0055ba2c */
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 0055b9dc with catch @ 0055ba2c
                       catch() { ... } // from try @ 0055ba24 with catch @ 0055ba2c
                       try { // try from 0055ba2c to 0065ba3f has its CatchHandler @ 0055b964 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
                    /* catch() { ... } // from try @ 0055bad4 with catch @ 0055ba40 */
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
                    /* try { // try from 0055bac4 to 0065bad3 has its CatchHandler @ 0055baf8 */
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
                    /* try { // try from 0055bad4 to 0065bb23 has its CatchHandler @ 0055ba40 */
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
                    /* catch() { ... } // from try @ 0055bac4 with catch @ 0055baf8 */
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  return;
}


/* ELF VA 0x0045bb0c | FUN_0055bb0c */

void FUN_0055bb0c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x51) = 0;
  *(undefined8 *)((long)param_1 + 0x49) = 0;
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


/* ELF VA 0x0045bb28 | FUN_0055bb28 */

void FUN_0055bb28(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x200e6675f048a8ee;
  local_60 = 0x1a0f657557a3060f;
  uStack_48 = 0x8b5f0a10a725f388;
  uStack_50 = 0x7b6f0b25a6b99aef;
  uStack_38 = 0x1b0f5a74cd499def;
  local_40 = 0x1a0f5974cf49a6ee;
  local_30 = 0x2311;
  if (((DAT_0096e4d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e4d8), iVar2 != 0)) {
    FUN_0055bc10(&DAT_0096e870,&local_60);
    __cxa_atexit(FUN_0055bdb0,&DAT_0096e870,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e4d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045bc10 | FUN_0055bc10 */

void FUN_0055bc10(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0055bc98 to 0065bcf7 has its CatchHandler @ 0055bc98
                       catch() { ... } // from try @ 0055bc98 with catch @ 0055bc98
                       catch() { ... } // from try @ 0055bcfc with catch @ 0055bc98 */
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
                    /* try { // try from 0055bcf8 to 0065bcfb has its CatchHandler @ 0055bd10 */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0055bcfc to 0065bd23 has its CatchHandler @ 0055bc98 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 0055bcf8 with catch @ 0055bd10 */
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
  return;
}


/* ELF VA 0x0045bdb0 | FUN_0055bdb0 */

void FUN_0055bdb0(undefined8 *param_1)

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


/* ELF VA 0x0045bdc8 | FUN_0055bdc8 */

void FUN_0055bdc8(void)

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
                    /* catch() { ... } // from try @ 0055be88 with catch @ 0055bdf8 */
  uStack_58 = 0x1d64dd1ff6a48c1;
  local_60 = 0x31d775d0cd6b66c1;
  uStack_48 = 0xf66a48c1;
  uStack_50 = 0x3cd745d1cf6b4bc1;
  uStack_3c = 0x7d3e24a151bb25bf;
  local_44 = 0x51274cd1;
  uStack_40 = 0xad3b24ae;
  if (((DAT_0096e4f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e4f0), iVar2 != 0)) {
    FUN_0055bea8(&DAT_0096e7d0,&local_60);
    __cxa_atexit(FUN_0055c018,&DAT_0096e7d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e4f0);
                    /* try { // try from 0055be78 to 0065be87 has its CatchHandler @ 0055beb4 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045bea8 | FUN_0055bea8 */

void FUN_0055bea8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2c] = 1;
                    /* catch() { ... } // from try @ 0055be78 with catch @ 0055beb4 */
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
  return;
}


/* ELF VA 0x0045c018 | FUN_0055c018 */

void FUN_0055c018(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0045c02c | FUN_0055c02c */

void FUN_0055c02c(void)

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
  uStack_58 = 0xf64cbbafef086e7a;
  local_60 = 0xa723d3fd1e046eeb;
  uStack_48 = 0xc74db1af7153081b;
  uStack_50 = 0xfb4cb8af7153001b;
  uStack_38 = 0xc31f3d6f4b;
  local_40 = 0xa622d35f43523d1a;
  uStack_33 = 0xa62dd3;
  uStack_30 = 0x7fe13b6f4e;
                    /* catch() { ... } // from try @ 0055c108 with catch @ 0055c078 */
  uStack_78 = 0xc24d81ae7753381a;
  local_80 = 0xf94cb8af75532d1b;
  uStack_68 = 0x5b1cd2c51f3d6f7a;
  uStack_70 = 0xa71fd2c71f066eeb;
  if (((DAT_0096e508 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e508), iVar2 != 0)) {
    FUN_0055c11c(&DAT_0096e8f0,&local_80);
    __cxa_atexit(FUN_0055c3d4,&DAT_0096e8f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e508);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045c11c | FUN_0055c11c */

void FUN_0055c11c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
                    /* catch() { ... } // from try @ 0055c0f8 with catch @ 0055c12c */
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
                    /* catch() { ... } // from try @ 0055c32c with catch @ 0055c2a0 */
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
                    /* try { // try from 0055c31c to 0065c32b has its CatchHandler @ 0055c358 */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
                    /* try { // try from 0055c32c to 0065c383 has its CatchHandler @ 0055c2a0 */
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
                    /* catch() { ... } // from try @ 0055c31c with catch @ 0055c358 */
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


/* ELF VA 0x0045c3d4 | FUN_0055c3d4 */

void FUN_0055c3d4(undefined8 *param_1)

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


/* ELF VA 0x0045c3f0 | FUN_0055c3f0 */

void FUN_0055c3f0(void)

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
  uStack_48 = 0x9b63cd350a30d9d3;
  local_50 = 0x9563cd350f30f6d3;
  uStack_38 = 0xa25b5f5ab9b3;
  uStack_40 = 0xf931a2645e5fb923;
  local_32 = 0xf832;
  uStack_30 = 0x7381aac1538f;
  if (((DAT_0096e520 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e520), iVar2 != 0)) {
    FUN_0055c4d0(&DAT_0096e77d,&local_50);
    __cxa_atexit(FUN_0055c610,&DAT_0096e77d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e520);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045c4d0 | FUN_0055c4d0 */

void FUN_0055c4d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0055c57c with catch @ 0055c4ec */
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
                    /* try { // try from 0055c56c to 0065c57b has its CatchHandler @ 0055c5a0 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 0055c57c to 0065c5cb has its CatchHandler @ 0055c4ec */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 0055c56c with catch @ 0055c5a0 */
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


/* ELF VA 0x0045c610 | FUN_0055c610 */

void FUN_0055c610(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0045c624 | FUN_0055c624 */

void FUN_0055c624(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xe5;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x73;
    param_1[1] = param_1[1] ^ 0x29b373e58fe16903;
    *param_1 = *param_1 ^ 0x29b373e58fe16903;
    param_1[3] = param_1[3] ^ 0x29b373e58fe16903;
    param_1[2] = param_1[2] ^ 0x29b373e58fe16903;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x8fe16903;
  }
  return;
}


/* ELF VA 0x0045c68c | FUN_0055c68c */

void FUN_0055c68c(void)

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
  uStack_58 = 0x5349e0214fa1eb01;
  local_60 = 0x5b49e22141a1c001;
  uStack_48 = 0x5749e3217fa0e001;
  uStack_50 = 0xcb278d452f51e601;
  uStack_38 = 0x2e8d492f513bf4;
  local_40 = 0xcba3ed217aa0ef01;
  uStack_31 = 0x713bf4cb;
  if (((DAT_0096e538 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e538), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0055c7a4 with catch @ 0055c718 */
    FUN_0055c778(&DAT_0096e8b0,&local_60);
    __cxa_atexit(FUN_0055c920,&DAT_0096e8b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e538);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045c778 | FUN_0055c778 */

void FUN_0055c778(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0055c794 to 0065c7a3 has its CatchHandler @ 0055c7d0 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0055c7a4 to 0065c7fb has its CatchHandler @ 0055c718 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0055c794 with catch @ 0055c7d0 */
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


/* ELF VA 0x0045c920 | FUN_0055c920 */

void FUN_0055c920(undefined8 *param_1)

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


/* ELF VA 0x0045c938 | FUN_0055c938 */

void FUN_0055c938(void)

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
  uStack_38 = 0xc4626e4308b2;
  local_40 = 0xd204df20695b02a3;
  uStack_32 = 0xdf46;
  uStack_30 = 0xa73c674019bf;
  if (((DAT_0096e550 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e550), iVar2 != 0)) {
    FUN_0055ca18(&DAT_0096e72e,&local_40);
    __cxa_atexit(FUN_0055cad8,&DAT_0096e72e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e550);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045ca18 | FUN_0055ca18 */

void FUN_0055ca18(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0055ca3c to 0065caa3 has its CatchHandler @ 0055ca3c
                       catch() { ... } // from try @ 0055ca3c with catch @ 0055ca3c
                       catch() { ... } // from try @ 0055caac with catch @ 0055ca3c */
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
                    /* try { // try from 0055caa4 to 0065caab has its CatchHandler @ 0055cac0 */
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0055caac to 0065cad3 has its CatchHandler @ 0055ca3c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0055caa4 with catch @ 0055cac0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x0045cad8 | FUN_0055cad8 */

void FUN_0055cad8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0045cae8 | FUN_0055cae8 */

void FUN_0055cae8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x4f;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xa7;
    param_1[1] = param_1[1] ^ 0xb129a74f0b2f6bcb;
    *param_1 = *param_1 ^ 0xb129a74f0b2f6bcb;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb2f6bcb;
  }
  return;
}


/* ELF VA 0x0045cb4c | FUN_0055cb4c */

void FUN_0055cb4c(char *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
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
                    /* try { // try from 0055cbb8 to 0065cc97 has its CatchHandler @ 0055cbb8
                       catch() { ... } // from try @ 0055cbb8 with catch @ 0055cbb8
                       catch() { ... } // from try @ 0055cca4 with catch @ 0055cbb8 */
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0xc,"%d",&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x0045cbf0 | FUN_0055cbf0 */

void FUN_0055cbf0(void)

{
  int iVar1;
  
  if (((DAT_0096e568 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096e568), iVar1 != 0)) {
    DAT_0096e412 = 1;
    DAT_0096e410 = 0x47b4;
    __cxa_atexit(FUN_0055cc74,&DAT_0096e410,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e568);
    return;
  }
  return;
}


/* ELF VA 0x0045cc74 | FUN_0055cc74 */

void FUN_0055cc74(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0045cc80 | FUN_0055cc80 */

void FUN_0055cc80(void)

{
  int iVar1;
  
                    /* try { // try from 0055cc98 to 0065cca3 has its CatchHandler @ 0055cd60 */
  if (((DAT_0096e580 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096e580), iVar1 != 0)) {
    DAT_0096e416 = 1;
    DAT_0096e414 = 0x431a;
    __cxa_atexit(FUN_0055cd04,&DAT_0096e414,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e580);
    return;
  }
                    /* try { // try from 0055cca4 to 0065cd8f has its CatchHandler @ 0055cbb8 */
  return;
}


/* ELF VA 0x0045cd04 | FUN_0055cd04 */

void FUN_0055cd04(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0045cd10 | FUN_0055cd10 */

void FUN_0055cd10(void)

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
  uStack_58 = 0xdfe9396aca05885d;
  local_60 = 0xba83693aaef5985d;
  uStack_48 = 0x3ba4f51f33;
  uStack_50 = 0xdfe93967ca9eef33;
  uStack_3b = 0xeba2f5875db28359;
  local_43 = 0xb08357;
  uStack_40 = 0x3baff58f5d;
  if (((DAT_0096e598 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e598), iVar2 != 0)) {
    FUN_0055cdf0(&DAT_0096e800,&local_60);
    __cxa_atexit(FUN_0055cf68,&DAT_0096e800,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e598);
  }
                    /* catch() { ... } // from try @ 0055cc98 with catch @ 0055cd60 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045cdf0 | FUN_0055cdf0 */

void FUN_0055cdf0(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0045cf68 | FUN_0055cf68 */

void FUN_0055cf68(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0045cf7c | FUN_0055cf7c */

void FUN_0055cf7c(void)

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
  uStack_48 = 0x81630a3aa7e7;
  local_50 = 0xf11181630f3a88e7;
  uStack_3a = 0x3f075f64c6b79c75;
  uStack_42 = 0xff11;
  uStack_40 = 0xef0d5f54c717;
  if (((DAT_0096e5b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e5b0), iVar2 != 0)) {
    FUN_0055d05c(&DAT_0096e75e,&local_50);
    __cxa_atexit(FUN_0055d15c,&DAT_0096e75e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e5b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045d05c | FUN_0055d05c */

void FUN_0055d05c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0055d0cc to 0065d0db has its CatchHandler @ 0055d100 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0055d0dc to 0065d12b has its CatchHandler @ 0055d054 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0055d0cc with catch @ 0055d100 */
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


/* ELF VA 0x0045d15c | FUN_0055d15c */

void FUN_0055d15c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0045d170 | FUN_0055d170 */

void FUN_0055d170(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x4dc13fb38feb1737;
    *param_1 = *param_1 ^ 0x4dc13fb38feb1737;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xb3;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x3f;
    param_1[2] = param_1[2] ^ 0x4dc13fb38feb1737;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x8feb1737;
  }
  return;
}


/* ELF VA 0x0045d1e4 | FUN_0055d1e4 */

void FUN_0055d1e4(void)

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
  
                    /* catch() { ... } // from try @ 0055d280 with catch @ 0055d1f0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xe852cfc33a858eef;
  local_50 = 0x20a76e76a175a4ef;
  uStack_38 = 0x5b77a17584ef;
  uStack_40 = 0xbb04ca877b801b05;
  local_32 = 0x1ba6;
  uStack_30 = 0xef89ab75b4ee;
  if (((DAT_0096e5c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e5c8), iVar2 != 0)) {
                    /* try { // try from 0055d270 to 0065d27f has its CatchHandler @ 0055d2a4 */
    FUN_0055d2c4(&DAT_0096e7a4,&local_50);
                    /* try { // try from 0055d280 to 0065d2cf has its CatchHandler @ 0055d1f0 */
    __cxa_atexit(FUN_0055d404,&DAT_0096e7a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e5c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045d2c4 | FUN_0055d2c4 */

void FUN_0055d2c4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0045d404 | FUN_0055d404 */

void FUN_0055d404(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0045d418 | FUN_0055d418 */

void FUN_0055d418(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
                    /* catch() { ... } // from try @ 0055d4c8 with catch @ 0055d42c */
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xa7;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xef;
    param_1[1] = param_1[1] ^ 0x9b77efa71fa53b3f;
    *param_1 = *param_1 ^ 0x9b77efa71fa53b3f;
    param_1[3] = param_1[3] ^ 0x9b77efa71fa53b3f;
    param_1[2] = param_1[2] ^ 0x9b77efa71fa53b3f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1fa53b3f;
  }
  return;
}


/* ELF VA 0x0045d47c | FUN_0055d47c */

void FUN_0055d47c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xed7265050321ab;
  local_40 = 0x9bed70650b032aab;
  uStack_31 = 0xd31aaa93;
                    /* try { // try from 0055d4b8 to 0065d4c7 has its CatchHandler @ 0055d4f4 */
                    /* catch() { ... } // from try @ 0055d4b8 with catch @ 0055d4f4 */
  if (((DAT_0096e5e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e5e0), iVar2 != 0)) {
    FUN_0055d560(&DAT_0096e6f2,&local_40);
    __cxa_atexit(FUN_0055d608,&DAT_0096e6f2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e5e0);
  }
                    /* try { // try from 0055d4c8 to 0065d51f has its CatchHandler @ 0055d42c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045d560 | FUN_0055d560 */

void FUN_0055d560(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0045d608 | FUN_0055d608 */

void FUN_0055d608(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0045d618 | FUN_0055d618 */

void FUN_0055d618(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x7b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x95;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xd3;
    param_1[1] = param_1[1] ^ 0x2b3dcfb5b5d3957b;
    *param_1 = *param_1 ^ 0x2b3dcfb5b5d3957b;
  }
  return;
}


/* ELF VA 0x0045d670 | FUN_0055d670 */

void FUN_0055d670(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xed7265050321ab;
  local_40 = 0x9bed70650b032aab;
  uStack_31 = 0xd32cab93;
  if (((DAT_0096e5f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e5f8), iVar2 != 0)) {
    FUN_0055d560(&DAT_0096e706,&local_40);
    __cxa_atexit(FUN_0055d608,&DAT_0096e706,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e5f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045d754 | FUN_0055d754 */

void FUN_0055d754(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xed7265050321ab;
  local_40 = 0x9bed70650b032aab;
  uStack_31 = 0xd32cab93;
  if (((DAT_0096e610 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e610), iVar2 != 0)) {
    FUN_0055d560(&DAT_0096e71a,&local_40);
    __cxa_atexit(FUN_0055d608,&DAT_0096e71a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e610);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0055d8c0 with catch @ 0055d834 */
  __stack_chk_fail();
}


/* ELF VA 0x0045d838 | FUN_0055d838 */

void FUN_0055d838(void)

{
  int iVar1;
  
  if (((DAT_0096e628 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096e628), iVar1 != 0)) {
    DAT_0096e6a0 = 0x2d5d0731b956ee33;
    DAT_0096e6a8 = 0xbc56e133;
    DAT_0096e6ac = 0x1e1;
                    /* try { // try from 0055d8b0 to 0065d8bf has its CatchHandler @ 0055d8ec */
    __cxa_atexit(FUN_0055d918,&DAT_0096e6a0,&PTR_LOOP_008764b0);
                    /* try { // try from 0055d8c0 to 0065d917 has its CatchHandler @ 0055d834 */
    FUN_00850a04(&DAT_0096e628);
    return;
  }
  return;
}


/* ELF VA 0x0045d8c8 | FUN_0055d8c8 */

void FUN_0055d8c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
                    /* catch() { ... } // from try @ 0055d8b0 with catch @ 0055d8ec */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe1;
    *param_1 = *param_1 ^ 0x918db9e1398751e3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x398751e3;
  }
  return;
}


/* ELF VA 0x0045d918 | FUN_0055d918 */

void FUN_0055d918(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0045d928 | FUN_0055d928 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055d928(void)

{
  int iVar1;
  
  if (((DAT_0096e640 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096e640), iVar1 != 0)) {
    uRam000000000096e6d8 = 0x18d0931bc56e133;
    _DAT_0096e6d0 = 0x2d5d0731b956ee33;
    __cxa_atexit(FUN_0055da14,&DAT_0096e6d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e640);
    return;
  }
  return;
}


/* ELF VA 0x0045d9a4 | FUN_0055d9a4 */

void FUN_0055d9a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe1;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xb9;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x8d;
    *param_1 = *param_1 ^ 0x918db9e1398751e3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x398751e3;
  }
  return;
}


/* ELF VA 0x0045da14 | FUN_0055da14 */

void FUN_0055da14(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0045da24 | FUN_0055da24 */

void FUN_0055da24(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x235d0731bc56e133;
  local_40 = 0x2d5d0731b956ee33;
  local_30 = 0xe3;
  if (((DAT_0096e658 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e658), iVar2 != 0)) {
    FUN_0055db38(&DAT_0096e6e0,&local_40);
                    /* catch() { ... } // from try @ 0055db4c with catch @ 0055dabc */
    __cxa_atexit(FUN_0055dbd0,&DAT_0096e6e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e658);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045db04 | FUN_0055db04 */

void FUN_0055db04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xe3;
    param_1[1] = param_1[1] ^ 0x918db9e1398751e3;
    *param_1 = *param_1 ^ 0x918db9e1398751e3;
  }
  return;
}


/* ELF VA 0x0045db38 | FUN_0055db38 */

void FUN_0055db38(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0055db3c to 0065db4b has its CatchHandler @ 0055db70 */
  param_1[0x11] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0055db4c to 0065db9b has its CatchHandler @ 0055dabc */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0055db3c with catch @ 0055db70 */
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


/* ELF VA 0x0045dbd0 | FUN_0055dbd0 */

void FUN_0055dbd0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0045dbe0 | FUN_0055dbe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055dbe0(void)

{
  int iVar1;
  
  if (((DAT_0096e670 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096e670), iVar1 != 0)) {
    DAT_0096ea70._0_1_ = 0xf8;
    DAT_0096ea68 = 0x854fcaaf45775ef2;
    DAT_0096ea50 = 0x8549caa845d73a9d;
    DAT_0096ea48 = 0xe319abc72127affd;
    DAT_0096ea60 = 0x85e9a7c72b27329d;
    DAT_0096ea58 = 0xd218a5c71726aff5;
    DAT_0096ea81 = 1;
    ram0x0096ea79 = 0x4d7b71cbaf454a5f;
    DAT_0096ea70._1_7_ = 0x857bcbaf454c5f;
    DAT_0096ea78._0_1_ = 0xfd;
    DAT_0096ea10 = 0x844bca96447c5eff;
    DAT_0096ea08 = 0x85e9a3c71726229d;
    DAT_0096ea20 = 0x8576cb372027329d;
    DAT_0096ea18 = 0x7542caac45425fcd;
    DAT_0096ea30 = 0x85e9a9c7b5755ece;
    DAT_0096ea28 = 0x847dcba745485ff3;
    DAT_0096ea40 = 0x857fcba7454a5ff3;
    DAT_0096ea38 = 0x8548ca9744425ff2;
    __cxa_atexit(FUN_0055dc88,&DAT_0096ea08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e670);
    return;
  }
  return;
}


/* ELF VA 0x0045dc88 | FUN_0055dc88 */

void FUN_0055dc88(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0055dd20 with catch @ 0055dc90 */
  *(undefined8 *)((long)param_1 + 0x71) = 0;
  *(undefined8 *)((long)param_1 + 0x69) = 0;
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


/* ELF VA 0x0045dca8 | FUN_0055dca8 */

void FUN_0055dca8(void)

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
  uStack_58 = 0x8bcbe2eb5cf5f8d8;
  local_60 = 0x82cbe1eb57f5d0d9;
  uStack_48 = 0x83cbe3eb57f5f1d8;
  uStack_50 = 0x8ccb7f853905fed8;
  uStack_38 = 0xb1caefeb6ef451bb;
  local_40 = 0xe33bdaea59f5f4d8;
  local_30 = 9;
                    /* try { // try from 0055dd20 to 0065dd6f has its CatchHandler @ 0055dc90 */
  if (((DAT_0096e688 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096e688), iVar2 != 0)) {
    FUN_0055dd90(&DAT_0096e830,&local_60);
                    /* catch() { ... } // from try @ 0055dd10 with catch @ 0055dd44 */
    __cxa_atexit(FUN_0055df28,&DAT_0096e830,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096e688);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0055dd10 to 0065dd1f has its CatchHandler @ 0055dd44 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045dd90 | FUN_0055dd90 */

void FUN_0055dd90(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x31] = 1;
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
                    /* catch() { ... } // from try @ 0055def0 with catch @ 0055de68 */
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
                    /* try { // try from 0055dee0 to 0065deef has its CatchHandler @ 0055df14 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 0055def0 to 0065df3f has its CatchHandler @ 0055de68 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 0055dee0 with catch @ 0055df14 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  return;
}


/* ELF VA 0x0045df28 | FUN_0055df28 */

void FUN_0055df28(undefined8 *param_1)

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


/* ELF VA 0x0045df40 | thunk_FUN_005af19c */

void thunk_FUN_005af19c(void)

{
  thunk_FUN_005af19c();
  return;
}


/* ELF VA 0x0045df48 | FUN_0055df48 */

undefined8 FUN_0055df48(void)

{
  return 0;
}


/* ELF VA 0x0045df54 | FUN_0055df54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0055df54(ulong param_1,ulong param_2,undefined8 param_3,uint *param_4,int param_5,
                 ulong param_6,ulong param_7,undefined *param_8,long param_9)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined1 local_80 [4];
  undefined1 local_7c [4];
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (param_9 == 0) {
    if ((param_6 & 1) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_003092bc();
      param_1 = param_1 & 0xffffffff;
      param_2 = param_2 & 0xffffffff;
                    /* catch() { ... } // from try @ 0055e090 with catch @ 0055e004 */
      uVar5 = uVar5 ^ 1;
    }
    bVar4 = false;
    local_80[0] = *param_4 != 0;
    if ((param_5 != 0) && (DAT_0096ea94 != '\0')) {
      bVar4 = DAT_0096ea9c == param_5;
    }
    puVar1 = &DAT_001713cd;
    if (param_8 != (undefined *)0x0) {
      puVar1 = param_8;
    }
    uVar6 = FUN_005a5f10(param_1,param_2,param_3,puVar1,local_80,param_5 != 0,uVar5 & 1,bVar4,0);
    if ((uVar6 >> 8 & 1) != 0) {
      if ((uVar5 & 1) == 0) {
                    /* try { // try from 0055e090 to 0065e0e7 has its CatchHandler @ 0055e004 */
        if (bVar4 == false) {
          if (DAT_0096ea94 != '\0') {
            FUN_0056d1d8();
            if (DAT_0096ea94 != '\0' || DAT_0096ea90 != '\0') {
              if (DAT_0095ffe0 != 0) {
                FUN_003540e4();
              }
              if ((DAT_0095ffd8 != 0) && (uVar8 = FUN_00376acc(), (uVar8 & 1) != 0)) {
                DAT_0096ea90 = '\0';
              }
            }
            DAT_0096ea94 = '\0';
            DAT_0096ea9c = 0;
            FUN_005a53d0();
          }
          DAT_0096ea94 = '\x01';
          DAT_0096ea9c = param_5;
        }
        else {
          FUN_0056d1d8();
          if (DAT_0096ea94 != '\0' || DAT_0096ea90 != '\0') {
                    /* catch() { ... } // from try @ 0055e080 with catch @ 0055e0bc */
            if (DAT_0095ffe0 != 0) {
              FUN_003540e4();
            }
            if ((DAT_0095ffd8 != 0) && (uVar8 = FUN_00376acc(), (uVar8 & 1) != 0)) {
              DAT_0096ea90 = '\0';
            }
          }
          DAT_0096ea94 = '\0';
          DAT_0096ea9c = 0;
          FUN_005a53d0();
        }
      }
      else {
                    /* try { // try from 0055e080 to 0065e08f has its CatchHandler @ 0055e0bc */
        DAT_0096ea98 = 1;
      }
    }
    if ((uVar6 & 1) != 0) {
      if (((param_7 & 1) == 0) || (uVar8 = FUN_0032f08c(), (uVar8 & 1) == 0)) {
        lVar3 = DAT_0095ffd8;
        if ((uVar5 & 1) != 0) {
          uVar10 = 0;
          DAT_0096ea98 = 1;
          goto LAB_0055e0fc;
        }
        uVar5 = *param_4;
        *param_4 = (uint)(uVar5 == 0);
        if (lVar3 == 0) {
          uVar10 = 1;
          goto LAB_0055e0fc;
        }
        uVar8 = FUN_00376acc();
        uVar10 = 1;
        if ((param_5 != 9) || ((uVar8 & 1) != 0)) goto LAB_0055e0fc;
        *param_4 = uVar5;
        puVar9 = DAT_0096eb18;
        if (((DAT_0096eb20 & 1) == 0) &&
           (iVar7 = FUN_008508d4(&DAT_0096eb20), puVar9 = DAT_0096eb18, iVar7 != 0)) {
          FUN_00560b6c();
          if (DAT_0096f122 != '\0') {
            DAT_0096f0d8 = DAT_0096f0d8 ^ 0xdb6bf7ad478bbd0b;
            DAT_0096f0e0 = DAT_0096f0e0 ^ 0xdb6bf7ad478bbd0b;
            DAT_0096f120 = DAT_0096f120 ^ 0xb;
            DAT_0096f0e8 = DAT_0096f0e8 ^ 0xdb6bf7ad478bbd0b;
            DAT_0096f0f0 = DAT_0096f0f0 ^ 0xdb6bf7ad478bbd0b;
            DAT_0096f100 = DAT_0096f100 ^ 0xdb6bf7ad478bbd0b;
            DAT_0096f0f8 = DAT_0096f0f8 ^ 0xdb6bf7ad478bbd0b;
            DAT_0096f121 = DAT_0096f121 ^ 0xbd;
            DAT_0096f108 = DAT_0096f108 ^ 0xdb6bf7ad478bbd0b;
            DAT_0096f110 = DAT_0096f110 ^ 0xdb6bf7ad478bbd0b;
            DAT_0096f118 = DAT_0096f118 ^ 0xdb6bf7ad478bbd0b;
            DAT_0096f122 = '\0';
          }
          DAT_0096eb18 = &DAT_0096f0d8;
          FUN_00850a04(&DAT_0096eb20);
          puVar9 = DAT_0096eb18;
        }
      }
      else {
        puVar9 = DAT_0096eb00;
                    /* try { // try from 0055e304 to 0065e313 has its CatchHandler @ 0055e340 */
        if (((DAT_0096eb08 & 1) == 0) &&
           (iVar7 = FUN_008508d4(&DAT_0096eb08), puVar9 = DAT_0096eb00, iVar7 != 0)) {
          FUN_005607a8();
                    /* try { // try from 0055e314 to 0065e36b has its CatchHandler @ 0055e288 */
          if (DAT_0096f185 != '\0') {
                    /* catch() { ... } // from try @ 0055e304 with catch @ 0055e340 */
            DAT_0096f185 = '\0';
            _DAT_0096f130 = _DAT_0096f130 ^ 0xd385d54713e1dbf3;
            uRam000000000096f138 = uRam000000000096f138 ^ 0xd385d54713e1dbf3;
            _DAT_0096f140 = _DAT_0096f140 ^ 0xd385d54713e1dbf3;
            uRam000000000096f148 = uRam000000000096f148 ^ 0xd385d54713e1dbf3;
            _DAT_0096f150 = _DAT_0096f150 ^ 0xd385d54713e1dbf3;
            uRam000000000096f158 = uRam000000000096f158 ^ 0xd385d54713e1dbf3;
            _DAT_0096f160 = _DAT_0096f160 ^ 0xd385d54713e1dbf3;
            uRam000000000096f168 = uRam000000000096f168 ^ 0xd385d54713e1dbf3;
            DAT_0096f184 = DAT_0096f184 ^ 0x47;
            _DAT_0096f170 = _DAT_0096f170 ^ 0xd385d54713e1dbf3;
            uRam000000000096f178 = uRam000000000096f178 ^ 0xd385d54713e1dbf3;
            DAT_0096f180 = DAT_0096f180 ^ 0x13e1dbf3;
          }
          DAT_0096eb00 = (undefined8 *)&DAT_0096f130;
          FUN_00850a04(&DAT_0096eb08);
          puVar9 = DAT_0096eb00;
        }
      }
      goto LAB_0055dfd0;
    }
  }
  else {
    puVar1 = &DAT_001713cd;
    if (param_8 != (undefined *)0x0) {
      puVar1 = param_8;
    }
    local_7c[0] = 0;
    uVar8 = FUN_005a5f10(param_3,puVar1,local_7c,0,0,0);
    if ((uVar8 & 1) != 0) {
      puVar9 = DAT_0096eae8;
      if (((DAT_0096eaf0 & 1) == 0) &&
         (iVar7 = FUN_008508d4(&DAT_0096eaf0), puVar9 = DAT_0096eae8, iVar7 != 0)) {
        FUN_005606d8();
        if (DAT_0096f256 != '\0') {
                    /* catch() { ... } // from try @ 0055e314 with catch @ 0055e288 */
          _DAT_0096f1f0 = _DAT_0096f1f0 ^ 0x1f25313bb56143eb;
          uRam000000000096f1f8 = uRam000000000096f1f8 ^ 0x1f25313bb56143eb;
          _DAT_0096f200 = _DAT_0096f200 ^ 0x1f25313bb56143eb;
          uRam000000000096f208 = uRam000000000096f208 ^ 0x1f25313bb56143eb;
          DAT_0096f256 = '\0';
          _DAT_0096f210 = _DAT_0096f210 ^ 0x1f25313bb56143eb;
          uRam000000000096f218 = uRam000000000096f218 ^ 0x1f25313bb56143eb;
          _DAT_0096f220 = _DAT_0096f220 ^ 0x1f25313bb56143eb;
          uRam000000000096f228 = uRam000000000096f228 ^ 0x1f25313bb56143eb;
          DAT_0096f24e._6_1_ = DAT_0096f24e._6_1_ ^ 0x3b;
          DAT_0096f24e._7_1_ = DAT_0096f24e._7_1_ ^ 0x31;
          DAT_0096f24e._2_4_ = DAT_0096f24e._2_4_ ^ 0xb56143eb;
          _DAT_0096f230 = _DAT_0096f230 ^ 0x1f25313bb56143eb;
          uRam000000000096f238 = uRam000000000096f238 ^ 0x1f25313bb56143eb;
          _DAT_0096f240 = _DAT_0096f240 ^ 0x1f25313bb56143eb;
          uRam000000000096f248 = uRam000000000096f248 ^ 0x1f25313bb56143eb;
        }
        DAT_0096eae8 = (undefined8 *)&DAT_0096f1f0;
        FUN_00850a04(&DAT_0096eaf0);
        puVar9 = DAT_0096eae8;
      }
LAB_0055dfd0:
      FUN_003f7670(puVar9);
    }
  }
  uVar10 = 0;
LAB_0055e0fc:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar10);
}


/* ELF VA 0x0045e498 | FUN_0055e498 */

void FUN_0055e498(void)

{
  ulong uVar1;
  
  FUN_0056d1d8();
  if (DAT_0096ea94 != '\0' || DAT_0096ea90 != '\0') {
    if (DAT_0095ffe0 != 0) {
      FUN_003540e4();
    }
                    /* catch() { ... } // from try @ 0055e574 with catch @ 0055e4e8 */
    if ((DAT_0095ffd8 != 0) && (uVar1 = FUN_00376acc(), (uVar1 & 1) != 0)) {
      DAT_0096ea90 = '\0';
    }
  }
  DAT_0096ea94 = 0;
  DAT_0096ea9c = 0;
  FUN_005a53d0();
  return;
}


/* ELF VA 0x0045e510 | FUN_0055e510 */

uint FUN_0055e510(undefined8 param_1,uint *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = (uint)(*param_2 != 0);
  uVar3 = FUN_0055df54(param_1,&local_2c);
  lVar2 = DAT_0095ffd8;
  if ((uVar3 & 1) != 0) {
    *param_2 = local_2c;
                    /* try { // try from 0055e564 to 0065e573 has its CatchHandler @ 0055e5a0 */
    if (lVar2 != 0) {
      FUN_00376acc(lVar2);
                    /* try { // try from 0055e574 to 0065e5cb has its CatchHandler @ 0055e4e8 */
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0055e564 with catch @ 0055e5a0 */
  __stack_chk_fail();
}


/* ELF VA 0x0045e5a4 | FUN_0055e5a4 */

uint FUN_0055e5a4(undefined8 param_1,byte *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = (uint)*param_2;
  uVar3 = FUN_0055df54(param_1,&local_2c);
  lVar2 = DAT_0095ffd8;
  if ((uVar3 & 1) != 0) {
    *param_2 = local_2c != 0;
    if (lVar2 != 0) {
      FUN_00376acc(lVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045e638 | FUN_0055e638 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0055e638(undefined1 param_1,ulong param_2,undefined8 param_3,ulong param_4,ulong param_5,
            undefined *param_6)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  
  if ((param_4 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_003092bc();
    param_2 = param_2 & 0xffffffff;
    uVar2 = uVar2 ^ 1;
  }
  puVar1 = &DAT_001769ee;
  if (param_6 != (undefined *)0x0) {
    puVar1 = param_6;
  }
  uVar4 = FUN_005a5f10(param_1,param_2,param_3,puVar1,0,0,uVar2 & 1,0,0);
  if ((uVar4 & 1) != 0) {
    if (((param_5 & 1) == 0) || (uVar4 = FUN_0032f08c(0), (uVar4 & 1) == 0)) {
      if ((uVar2 & 1) == 0) {
        return 1;
      }
      DAT_0096ea98 = 1;
    }
    else {
      if (((DAT_0096eb38 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096eb38), iVar3 != 0)) {
        FUN_00560ecc();
        if (DAT_0096f1e5 != '\0') {
          DAT_0096f1e5 = '\0';
          _DAT_0096f190 = _DAT_0096f190 ^ 0xbb55ff59df597b8d;
          uRam000000000096f198 = uRam000000000096f198 ^ 0xbb55ff59df597b8d;
          _DAT_0096f1a0 = _DAT_0096f1a0 ^ 0xbb55ff59df597b8d;
          uRam000000000096f1a8 = uRam000000000096f1a8 ^ 0xbb55ff59df597b8d;
          _DAT_0096f1b0 = _DAT_0096f1b0 ^ 0xbb55ff59df597b8d;
          uRam000000000096f1b8 = uRam000000000096f1b8 ^ 0xbb55ff59df597b8d;
          _DAT_0096f1c0 = _DAT_0096f1c0 ^ 0xbb55ff59df597b8d;
          uRam000000000096f1c8 = uRam000000000096f1c8 ^ 0xbb55ff59df597b8d;
          DAT_0096f1e4 = DAT_0096f1e4 ^ 0x59;
          _DAT_0096f1d0 = _DAT_0096f1d0 ^ 0xbb55ff59df597b8d;
          uRam000000000096f1d8 = uRam000000000096f1d8 ^ 0xbb55ff59df597b8d;
          DAT_0096f1e0 = DAT_0096f1e0 ^ 0xdf597b8d;
        }
        DAT_0096eb30 = &DAT_0096f190;
        FUN_00850a04(&DAT_0096eb38);
      }
      FUN_003f7670(DAT_0096eb30);
    }
  }
  return 0;
}


/* ELF VA 0x0045e7d0 | FUN_0055e7d0 */

void FUN_0055e7d0(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  if (((DAT_0096ead0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ead0), iVar1 != 0)) {
    DAT_0096eac8 = FUN_00823060();
    FUN_00850a04(&DAT_0096ead0);
  }
  lVar2 = FUN_00823060();
  lVar3 = lVar2 - DAT_0096eac8;
  DAT_0096eac8 = lVar2;
  FUN_005a5114((float)lVar3 / 1e+09);
  return;
}


/* ELF VA 0x0045e84c | thunk_FUN_005a538c */

void thunk_FUN_005a538c(void)

{
  FUN_005a538c();
  return;
}


/* ELF VA 0x0045e854 | FUN_0055e854 */

void FUN_0055e854(void)

{
  byte bVar1;
  
  bVar1 = DAT_0096ea84;
  DAT_0096ea84 = DAT_0096ea84 ^ 1;
  if (bVar1 != 0) {
    FUN_0061a93c();
    return;
  }
  return;
}


/* ELF VA 0x0045e874 | FUN_0055e874 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0055e874(void)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  undefined4 uVar13;
  undefined *puVar14;
  undefined *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  char local_534 [4];
  undefined8 local_530;
  undefined1 auStack_528 [1160];
  long local_a0;
  
                    /* catch() { ... } // from try @ 0055e904 with catch @ 0055e878 */
  lVar2 = tpidr_el0;
  local_a0 = *(long *)(lVar2 + 0x28);
  if (((((DAT_0096ea84 == '\0') || (DAT_0096ea8c != 6)) && (FUN_00511e08(), DAT_0096ea84 != '\0'))
      && (DAT_0096ea8c == 4)) || (FUN_0061a954(), DAT_0096ea84 != '\0')) {
    DAT_0096eab0 = '\x01';
    FUN_005a553c(auStack_528,DAT_0093c594);
    fVar16 = (float)thunk_FUN_007cb2b8();
    lVar9 = FUN_007b568c();
    FUN_005a4978(fVar16 * 0.5,*(undefined4 *)(lVar9 + 0x7c));
    fVar16 = DAT_0096eab4;
    lVar9 = FUN_007bb6e4();
    fVar17 = *(float *)(lVar9 + 0x10) * 13.0;
    fVar19 = 1.0;
    if (fVar17 <= 1.0) {
      fVar19 = fVar17;
    }
    fVar16 = DAT_0096eab4 + fVar19 * (1.0 - fVar16);
    DAT_0096eab4 = 1.0;
    if (fVar16 <= 0.995) {
      DAT_0096eab4 = fVar16;
    }
    fVar19 = 1.0 - (1.0 - DAT_0096eab4) * (1.0 - DAT_0096eab4);
    fVar16 = 0.01;
    if (0.01 < fVar19) {
      fVar16 = fVar19;
    }
    FUN_007b59e4(fVar16,0);
    iVar7 = DAT_0096ea8c;
    local_530 = 0x3f0000003f000000;
    if (DAT_0095ffd8 == 0) {
      fVar17 = 0.5;
      fVar16 = 0.5;
      uVar13 = 0x55;
    }
    else {
      lVar9 = FUN_00376c98();
      fVar16 = *(float *)(lVar9 + 0xe8);
      fVar17 = *(float *)(lVar9 + 0xec);
      local_530 = *(ulong *)(lVar9 + 0xe8);
      uVar13 = *(undefined4 *)(lVar9 + 0xe4);
    }
    uVar5 = FUN_003092bc();
    uVar8 = local_530;
    uVar3 = local_530._4_4_;
    fVar18 = (float)thunk_FUN_007cb2b8();
                    /* catch() { ... } // from try @ 0055eb28 with catch @ 0055eadc */
    FUN_005a71ac(uVar8 & 0xffffffff,uVar3,(1.0 - fVar19) * fVar18 * 0.9,&DAT_0096ea8c,uVar5 & 1,
                 uVar13);
    if (iVar7 != DAT_0096ea8c) {
      FUN_0056d1d8();
      if (DAT_0096ea94 != '\0' || DAT_0096ea90 != '\0') {
                    /* try { // try from 0055eb24 to 0065eb27 has its CatchHandler @ 0055eb90 */
                    /* try { // try from 0055eb28 to 0065eba7 has its CatchHandler @ 0055eadc */
        if (DAT_0095ffe0 != 0) {
          FUN_003540e4();
        }
        if ((DAT_0095ffd8 != 0) && (uVar8 = FUN_00376acc(), (uVar8 & 1) != 0)) {
          DAT_0096ea90 = '\0';
        }
      }
      DAT_0096ea94 = '\0';
      DAT_0096ea9c = 0;
      FUN_005a53d0();
      FUN_00511e08();
      iVar7 = DAT_0096ea8c;
    }
    if (((DAT_0096eb48 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0096eb48), iVar6 != 0)) {
      DAT_0096efc8 = FUN_00561290();
      DAT_0096efd0 = FUN_0056132c();
      DAT_0096efd8 = FUN_005613c8();
      DAT_0096efe0 = FUN_00561464();
      FUN_00850a04(&DAT_0096eb48);
    }
    if (((DAT_0096eb50 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0096eb50), iVar6 != 0)) {
      DAT_0096efe8 = FUN_00561500();
      DAT_0096eff0 = FUN_0056159c();
      DAT_0096eff8 = FUN_00561638();
      DAT_0096f000 = FUN_005616d4();
      FUN_00850a04(&DAT_0096eb50);
    }
    if (((DAT_0096eb58 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0096eb58), iVar6 != 0)) {
      DAT_0096ee78 = FUN_00561770();
                    /* catch() { ... } // from try @ 0055ef98 with catch @ 0055ef00 */
      DAT_0096ee80 = FUN_0056180c();
      FUN_00850a04(&DAT_0096eb58);
    }
                    /* catch() { ... } // from try @ 0055eb24 with catch @ 0055eb90 */
    uVar1 = iVar7 - 1;
    if (uVar1 < 6) {
                    /* catch() { ... } // from try @ 0055ebf4 with catch @ 0055eba8 */
      uVar13 = *(undefined4 *)(&DAT_00194030 + (ulong)uVar1 * 4);
      puVar14 = (&PTR_PTR_00877470)[uVar1];
      puVar15 = (&PTR_DAT_008774a0)[uVar1];
    }
    else {
      uVar13 = 0;
      puVar14 = (undefined *)0x0;
      puVar15 = (undefined *)0x0;
    }
    local_534[0] = '\0';
    uVar10 = FUN_005a6bf8(DAT_0096ea8c);
                    /* try { // try from 0055ebf0 to 0065ebf3 has its CatchHandler @ 0055ec78 */
                    /* try { // try from 0055ebf4 to 0065ec8f has its CatchHandler @ 0055eba8 */
    uVar8 = FUN_005a8128(uVar10,puVar15,uVar13,&DAT_0093c59c + (long)DAT_0096ea8c * 4,uVar5 & 1,
                         &local_530,local_534,puVar14);
    if (local_534[0] != '\0') {
      FUN_0056d1d8();
      if (DAT_0096ea94 != '\0' || DAT_0096ea90 != '\0') {
        if (DAT_0095ffe0 != 0) {
          FUN_003540e4();
        }
        if ((DAT_0095ffd8 != 0) && (uVar11 = FUN_00376acc(), (uVar11 & 1) != 0)) {
          DAT_0096ea90 = '\0';
        }
      }
      DAT_0096ea94 = '\0';
      DAT_0096ea9c = 0;
      FUN_005a53d0();
      DAT_0093c644 = 1;
    }
                    /* catch() { ... } // from try @ 0055ebf0 with catch @ 0055ec78 */
    if ((DAT_0095ffd8 == 0) ||
       ((fVar19 = (float)local_530, (float)local_530 == fVar16 && (local_530._4_4_ == fVar17)))) {
                    /* catch() { ... } // from try @ 0055ed1c with catch @ 0055ec90 */
      if (DAT_0096ea90 != '\0') goto LAB_0055ecc0;
    }
    else {
      lVar12 = FUN_00376ca0();
      lVar9 = DAT_0095ffd8;
      uVar13 = local_530._4_4_;
      *(float *)(lVar12 + 0xe8) = fVar19;
      lVar9 = FUN_00376ca0(lVar9);
      *(undefined4 *)(lVar9 + 0xec) = uVar13;
      DAT_0096ea90 = '\x01';
LAB_0055ecc0:
      lVar9 = FUN_007bb6e4();
      if (((*(char *)(lVar9 + 0xf8) == '\0') && (DAT_0095ffd8 != 0)) &&
         (uVar11 = FUN_00376acc(), (uVar11 & 1) != 0)) {
        DAT_0096ea90 = '\0';
      }
    }
    if ((uVar8 & 1) != 0) {
      FUN_00511e08();
      FUN_0056d1d8();
      if (DAT_0096ea94 != '\0' || DAT_0096ea90 != '\0') {
        if (DAT_0095ffe0 != 0) {
                    /* try { // try from 0055ed0c to 0065ed1b has its CatchHandler @ 0055ed48 */
          FUN_003540e4();
        }
                    /* try { // try from 0055ed1c to 0065ed73 has its CatchHandler @ 0055ec90 */
        if ((DAT_0095ffd8 != 0) && (uVar8 = FUN_00376acc(), (uVar8 & 1) != 0)) {
          DAT_0096ea90 = '\0';
        }
      }
      DAT_0096ea94 = '\0';
      DAT_0096ea9c = 0;
      FUN_005a53d0();
      if (DAT_0095ffc8 != 0) {
        FUN_0064bb30();
      }
                    /* catch() { ... } // from try @ 0055ed0c with catch @ 0055ed48 */
      DAT_0096ea84 = '\0';
      FUN_0061a93c();
    }
    bVar4 = FUN_004bac64();
    if ((bVar4 & DAT_0096ea8c == 2) == 1) {
      DAT_0093c5a4 = 1;
      FUN_0056d1d8();
      if (DAT_0096ea94 != '\0' || DAT_0096ea90 != '\0') {
        if (DAT_0095ffe0 != 0) {
          FUN_003540e4();
        }
        if ((DAT_0095ffd8 != 0) && (uVar8 = FUN_00376acc(), (uVar8 & 1) != 0)) {
          DAT_0096ea90 = '\0';
        }
      }
      DAT_0096ea94 = '\0';
      DAT_0096ea9c = 0;
      FUN_005a53d0();
      DAT_0093c644 = 1;
    }
    FUN_0055eff8();
    FUN_005a8698();
    FUN_007b5bd4(1);
    if (((DAT_0096ec60 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096ec60), iVar7 != 0)) {
      FUN_0056232c();
      DAT_0096ec58 = FUN_005623bc(&DAT_0096ee58);
      FUN_00850a04(&DAT_0096ec60);
    }
    FUN_007cbc74(DAT_0096ec58);
    FUN_0055f4a4();
    FUN_0061a954();
    FUN_007cc130();
    FUN_005a587c(auStack_528);
  }
  else {
                    /* try { // try from 0055e8f4 to 0065e903 has its CatchHandler @ 0055e930 */
    if ((DAT_0096eab0 == '\x01') && (DAT_0095ffc8 != 0)) {
      FUN_0064bb30();
    }
                    /* try { // try from 0055e904 to 0065e95b has its CatchHandler @ 0055e878 */
    DAT_0096eab0 = '\0';
    DAT_0096eab4 = 0.0;
    if (DAT_0096ea94 != '\0' || DAT_0096ea90 != '\0') {
      FUN_0056d1d8();
                    /* catch() { ... } // from try @ 0055e8f4 with catch @ 0055e930 */
      if (DAT_0096ea94 != '\0' || DAT_0096ea90 != '\0') {
        if (DAT_0095ffe0 != 0) {
          FUN_003540e4();
        }
        if ((DAT_0095ffd8 != 0) && (uVar8 = FUN_00376acc(), (uVar8 & 1) != 0)) {
          DAT_0096ea90 = '\0';
        }
      }
      DAT_0096ea94 = '\0';
      DAT_0096ea9c = 0;
      if (*(long *)(lVar2 + 0x28) == local_a0) {
        FUN_005a53d0();
        return;
      }
      goto LAB_0055eff4;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_a0) {
    return;
  }
LAB_0055eff4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045eff8 | FUN_0055eff8 */

void FUN_0055eff8(void)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  float *pfVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined *puVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint local_80;
  undefined4 local_7c;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  fVar11 = (float)thunk_FUN_007cb2b8();
  iVar4 = *(int *)(&DAT_0093c59c + (long)(int)DAT_0096ea8c * 4) + DAT_0096ea8c * 0x10;
  if (iVar4 != DAT_0093c700) {
    DAT_0093c704 = 0.0;
    DAT_0093c700 = iVar4;
  }
  fVar14 = 1.0;
  fVar15 = 1.0 - DAT_0093c704;
  lVar5 = FUN_007bb6e4();
  fVar12 = *(float *)(lVar5 + 0x10) * 15.0;
  fVar13 = fVar14;
  if (fVar12 <= 1.0) {
    fVar13 = fVar12;
  }
  fVar13 = DAT_0093c704 + fVar13 * fVar15;
  DAT_0093c704 = fVar14;
  if (fVar13 <= 0.995) {
    DAT_0093c704 = fVar13;
  }
  if (DAT_0096ea94 == '\0') {
    fVar13 = 0.0;
    DAT_0096eab8 = 0.0;
    bVar3 = DAT_0096ea9c == 7;
  }
  else {
    fVar15 = 1.0 - DAT_0096eab8;
    lVar5 = FUN_007bb6e4();
    fVar12 = *(float *)(lVar5 + 0x10) * 14.0;
    fVar13 = fVar14;
    if (fVar12 <= 1.0) {
      fVar13 = fVar12;
    }
    fVar13 = DAT_0096eab8 + fVar13 * fVar15;
    DAT_0096eab8 = fVar14;
    if (fVar13 <= 0.995) {
      DAT_0096eab8 = fVar13;
    }
    bVar3 = DAT_0096ea9c == 7;
    if (DAT_0096ea94 == '\0') {
      fVar13 = 0.0;
    }
    else {
      fVar13 = (float)FUN_005a8810(DAT_0096ea9c == 7);
    }
  }
  fVar14 = (float)(int)(fVar13 * (1.0 - (1.0 - DAT_0096eab8) * (1.0 - DAT_0096eab8)));
  fVar12 = (float)FUN_007c8878();
  uVar2 = DAT_0096ea8c;
  fVar13 = 0.0;
  if (1.0 < fVar14) {
    fVar13 = fVar11 * 0.45;
  }
  if ((float)(int)((fVar12 - fVar14) - fVar13) <= fVar11 * 6.0) {
    if (fVar14 <= 1.0 || DAT_0096ea94 == '\0') goto LAB_0055f408;
  }
  else {
    FUN_005a86b4();
    pfVar6 = (float *)FUN_007b568c();
    FUN_007b59e4(*pfVar6 * (DAT_0093c704 * 0.75 + 0.25),0);
    FUN_007cbd9c(DAT_0096ea8c);
    FUN_007cbd9c(*(undefined4 *)(&DAT_0093c59c + (long)(int)DAT_0096ea8c * 4));
    if (DAT_0093c644 != '\0') {
      local_7c = FUN_005a94ec(&DAT_0093c59c,DAT_0096ea8c);
      local_80 = 0;
      FUN_007cb25c(&local_80);
      DAT_0093c644 = '\0';
    }
    if (((DAT_0096ed50 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096ed50), iVar4 != 0)) {
      FUN_005633ac();
      DAT_0096ed48 = FUN_00563428(&DAT_0096eec0);
      FUN_00850a04(&DAT_0096ed50);
    }
    uVar10 = 0x18;
    if ((uVar2 & 0xfffffffd) != 4) {
      uVar10 = 0;
    }
    FUN_005a8e48(DAT_0096ed48,uVar10);
    fVar13 = (float)FUN_007cdafc();
    FUN_007cdb90(fVar13 + (1.0 - DAT_0093c704) * fVar11 * 0.6);
    if ((int)DAT_0096ea8c < 3) {
      if (DAT_0096ea8c == 0) {
        FUN_0057e8a8();
      }
      else if (DAT_0096ea8c == 1) {
        FUN_0059515c();
      }
      else if (DAT_0096ea8c == 2) {
        FUN_00581fa0();
      }
    }
    else if ((int)DAT_0096ea8c < 5) {
      if (DAT_0096ea8c == 3) {
        FUN_0058dec4();
      }
      else if (DAT_0096ea8c == 4) {
        FUN_0061d634();
      }
    }
    else if (DAT_0096ea8c == 5) {
      FUN_005974b8();
    }
    else if (DAT_0096ea8c == 6) {
      FUN_005120ac(DAT_0093c5b4);
    }
    uVar2 = DAT_0096ea8c;
    FUN_007cdfe0();
    FUN_005a94b4(&DAT_0093c59c,uVar2);
    FUN_005a8f04();
    FUN_007cc130();
    FUN_007cc130();
    FUN_007b5bd4(1);
    thunk_FUN_007c8b14();
    if ((fVar14 <= 1.0) || (DAT_0096ea94 == '\0')) goto LAB_0055f408;
    FUN_007cd9d4(0,fVar11 * 0.45);
  }
  local_80 = local_80 & 0xffffff00;
  FUN_007cbd9c(DAT_0096ea9c + 100);
  uVar7 = FUN_0056d27c();
  if (DAT_0096ea9c - 1U < 0xd) {
    puVar9 = &DAT_00194048 + *(int *)(&DAT_00194048 + (ulong)(DAT_0096ea9c - 1U) * 4);
  }
  else {
    puVar9 = &DAT_001713cd;
  }
  uVar10 = 0x18;
  if (!bVar3) {
    uVar10 = 0;
  }
  FUN_005a888c(fVar14,uVar7,puVar9,&local_80,uVar10);
  FUN_0056d758();
  FUN_005a8ee8();
  FUN_007cc130();
  if ((char)local_80 != '\0') {
    FUN_0056d1d8();
    if (DAT_0096ea94 != '\0' || DAT_0096ea90 != '\0') {
      if (DAT_0095ffe0 != 0) {
        FUN_003540e4();
      }
      if ((DAT_0095ffd8 != 0) && (uVar8 = FUN_00376acc(), (uVar8 & 1) != 0)) {
        DAT_0096ea90 = '\0';
      }
    }
    DAT_0096ea94 = '\0';
    DAT_0096ea9c = 0;
    FUN_005a53d0();
  }
LAB_0055f408:
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045f4a4 | FUN_0055f4a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055f4a4(void)

{
  long lVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  undefined8 local_48;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_0096ea98 != '\0') {
    if (((DAT_0096ec78 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096ec78), iVar4 != 0)) {
      FUN_0056241c();
                    /* catch() { ... } // from try @ 0055f764 with catch @ 0055f6d8 */
      FUN_005625c0(&DAT_0096ef0a);
      DAT_0096ec70 = &DAT_0096ef0a;
      FUN_00850a04(&DAT_0096ec78);
    }
    FUN_007ce26c(DAT_0096ec70,0);
    DAT_0096ea98 = '\0';
  }
  lVar5 = FUN_007c6f60();
  local_40 = CONCAT44((float)((ulong)*(undefined8 *)(lVar5 + 8) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(lVar5 + 0x10) >> 0x20) * 0.5,
                      (float)*(undefined8 *)(lVar5 + 8) + (float)*(undefined8 *)(lVar5 + 0x10) * 0.5
                     );
  local_48 = 0x3f0000003f000000;
  FUN_007cb1b4(&local_40,1,&local_48);
  fVar7 = *(float *)(lVar5 + 0x20) + -24.0;
  fVar2 = 520.0;
  if (fVar7 <= 520.0) {
    fVar2 = fVar7;
  }
  local_40 = (ulong)(uint)fVar2;
  FUN_007c1ecc(&local_40,0);
  if (((DAT_0096ec90 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096ec90), iVar4 != 0)) {
    FUN_00562604();
    FUN_005627a8(&DAT_0096ef1f);
    DAT_0096ec88 = &DAT_0096ef1f;
    FUN_00850a04(&DAT_0096ec90);
  }
  uVar6 = FUN_007cec40(DAT_0096ec88,0,0x47);
  if ((uVar6 & 1) != 0) {
    FUN_005adf58();
    if (((DAT_0096eca8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096eca8), iVar4 != 0)) {
      FUN_005627ec();
      DAT_0096eca0 = FUN_0056287c(&DAT_0096ee68);
      FUN_00850a04(&DAT_0096eca8);
    }
    thunk_FUN_005af19c(DAT_0096eca0,0);
    if (((DAT_0096ecc0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096ecc0), iVar4 != 0)) {
      FUN_005628dc();
                    /* try { // try from 0055f754 to 0065f763 has its CatchHandler @ 0055f790 */
      if (DAT_0096eabc._3_1_ != '\0') {
                    /* try { // try from 0055f764 to 0065f7bb has its CatchHandler @ 0055f6d8 */
        DAT_0096eabc._3_1_ = '\0';
        DAT_0096eabc._0_1_ = (byte)DAT_0096eabc ^ 0xbf;
        DAT_0096eabc._1_1_ = DAT_0096eabc._1_1_ ^ 0x83;
        DAT_0096eabc._2_1_ = DAT_0096eabc._2_1_ ^ 0xbf;
      }
      DAT_0096ecb8 = &DAT_0096eabc;
                    /* catch() { ... } // from try @ 0055f754 with catch @ 0055f790 */
      FUN_00850a04(&DAT_0096ecc0);
    }
    puVar3 = DAT_0096ecb8;
    if (((DAT_0096ecd8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096ecd8), iVar4 != 0)) {
      FUN_0056296c();
      if (DAT_0096f080 != '\0') {
        DAT_0096f080 = '\0';
        _DAT_0096f040 = _DAT_0096f040 ^ 0xbfba7eb8dbf83bf;
        uRam000000000096f048 = uRam000000000096f048 ^ 0xbfba7eb8dbf83bf;
        _DAT_0096f050 = _DAT_0096f050 ^ 0xbfba7eb8dbf83bf;
        uRam000000000096f058 = uRam000000000096f058 ^ 0xbfba7eb8dbf83bf;
        _DAT_0096f060 = _DAT_0096f060 ^ 0xbfba7eb8dbf83bf;
        uRam000000000096f068 = uRam000000000096f068 ^ 0xbfba7eb8dbf83bf;
        _DAT_0096f070 = _DAT_0096f070 ^ 0xbfba7eb8dbf83bf;
        uRam000000000096f078 = uRam000000000096f078 ^ 0xbfba7eb8dbf83bf;
      }
      DAT_0096ecd0 = &DAT_0096f040;
      FUN_00850a04(&DAT_0096ecd8);
    }
    FUN_007f6928(puVar3,DAT_0096ecd0);
    if (((DAT_0096ecf0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096ecf0), iVar4 != 0)) {
      FUN_00562c70();
      if (DAT_0096f0d3 != '\0') {
        DAT_0096f0d3 = '\0';
        DAT_0096f0d2 = DAT_0096f0d2 ^ 0xd5;
        DAT_0096f0d0 = DAT_0096f0d0 ^ 0x6d;
        DAT_0096f0d1 = DAT_0096f0d1 ^ 0x7d;
        _DAT_0096f090 = _DAT_0096f090 ^ 0x3e385e97fd57d6d;
        uRam000000000096f098 = uRam000000000096f098 ^ 0x3e385e97fd57d6d;
        _DAT_0096f0a0 = _DAT_0096f0a0 ^ 0x3e385e97fd57d6d;
        uRam000000000096f0a8 = uRam000000000096f0a8 ^ 0x3e385e97fd57d6d;
        _DAT_0096f0b0 = _DAT_0096f0b0 ^ 0x3e385e97fd57d6d;
        uRam000000000096f0b8 = uRam000000000096f0b8 ^ 0x3e385e97fd57d6d;
        _DAT_0096f0c0 = _DAT_0096f0c0 ^ 0x3e385e97fd57d6d;
        uRam000000000096f0c8 = uRam000000000096f0c8 ^ 0x3e385e97fd57d6d;
      }
      DAT_0096ece8 = &DAT_0096f090;
      FUN_00850a04(&DAT_0096ecf0);
    }
    FUN_005a58f4(DAT_0096ece8,0);
    FUN_007f85f4();
    if (((DAT_0096ed08 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096ed08), iVar4 != 0)) {
      FUN_00562fa0();
      if (DAT_0096eac0._3_1_ != '\0') {
        DAT_0096eac0._3_1_ = '\0';
        DAT_0096eac0._0_1_ = (byte)DAT_0096eac0 ^ 0xab;
        DAT_0096eac0._1_1_ = DAT_0096eac0._1_1_ ^ 0x81;
        DAT_0096eac0._2_1_ = DAT_0096eac0._2_1_ ^ 0x9b;
      }
      DAT_0096ed00 = &DAT_0096eac0;
      FUN_00850a04(&DAT_0096ed08);
    }
    puVar3 = DAT_0096ed00;
    if (((DAT_0096ed20 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096ed20), iVar4 != 0)) {
      FUN_00563030();
      FUN_00563274(&DAT_0096f008);
      DAT_0096ed18 = &DAT_0096f008;
      FUN_00850a04(&DAT_0096ed20);
    }
    FUN_007f6928(puVar3,DAT_0096ed18);
    FUN_007f85f4();
    if (((DAT_0096ed38 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096ed38), iVar4 != 0)) {
      FUN_005632b4();
      DAT_0096ed30 = FUN_00563330(&DAT_0096eeb0);
      FUN_00850a04(&DAT_0096ed38);
    }
    uVar6 = FUN_0056402c(0xbf800000,0,DAT_0096ed30,1);
    if ((uVar6 & 1) != 0) {
      FUN_007ce898();
    }
    FUN_007ceab4();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045fa24 | FUN_0055fa24 */

undefined * FUN_0055fa24(void)

{
  int iVar1;
  
                    /* try { // try from 0055fa6c to 0065fa7b has its CatchHandler @ 0055faa8 */
  if (((DAT_0096ead8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ead8), iVar1 != 0)) {
    FUN_00828f10(&DAT_0096f258);
                    /* try { // try from 0055fa7c to 0065fad3 has its CatchHandler @ 0055f9e0 */
    __cxa_atexit(FUN_00828f2c,&DAT_0096f258,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ead8);
                    /* catch() { ... } // from try @ 0055fa6c with catch @ 0055faa8 */
    return &DAT_0096f258;
  }
  return &DAT_0096f258;
}


/* ELF VA 0x0045facc | FUN_0055facc */

void FUN_0055facc(int param_1,int param_2,int param_3)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined4 uVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  long lVar12;
  char cVar13;
  char *pcVar14;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  if ((DAT_00960028 & 1) == 0) {
    bVar5 = true;
    goto LAB_0055ff30;
  }
  if (((DAT_0096ead8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096ead8), iVar7 != 0)) {
    FUN_00828f10(&DAT_0096f258);
    __cxa_atexit(FUN_00828f2c,&DAT_0096f258,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ead8);
  }
  lVar8 = FUN_00823060();
  local_80 = lVar8 + 50000000;
  uVar9 = FUN_004ba0f0(&DAT_0096f258,&local_80);
  if ((DAT_0095ffc8 == 0) ||
     (uVar10 = FUN_0064cebc(DAT_0095ffc8,param_1,param_2,param_3), (uVar10 & 1) != 0)) {
    local_80 = CONCAT44((float)param_3,(float)param_2);
    cVar13 = DAT_0096ea88;
    if (param_1 < 2) {
      if (param_1 == 0) {
        DAT_0096ea88 = '\0';
        local_88 = 0;
        if ((DAT_0096ea84 != '\0' || DAT_0096ea94 != '\0') ||
           (uVar10 = FUN_00424c60(), (uVar10 & 1) != 0)) {
          local_90 = 0;
          FUN_007bc9e8(&local_80,0,&local_88,&local_90);
          for (lVar8 = local_88; lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x380)) {
            pcVar14 = *(char **)(lVar8 + 8);
            if (pcVar14 != (char *)0x0) {
                    /* catch() { ... } // from try @ 0055fdb0 with catch @ 0055fd1c */
              if (((DAT_0096ed68 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096ed68), iVar7 != 0)) {
                FUN_005634ac();
                DAT_0096ed60 = (char *)FUN_00563538(&DAT_0096ee18);
                FUN_00850a04(&DAT_0096ed68);
              }
              pcVar11 = strstr(pcVar14,DAT_0096ed60);
              if (pcVar11 == (char *)0x0) {
                if (((DAT_0096ed80 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096ed80), iVar7 != 0))
                {
                  FUN_00563590();
                  FUN_0056376c();
                  DAT_0096ed78 = &DAT_0096ef8c;
                  FUN_00850a04(&DAT_0096ed80);
                }
                pcVar11 = strstr(pcVar14,DAT_0096ed78);
                if (pcVar11 == (char *)0x0) {
                  if (((DAT_0096ed98 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0096ed98), iVar7 != 0)
                     ) {
                    FUN_005637d4();
                    /* try { // try from 0055fda0 to 0065fdaf has its CatchHandler @ 0055fddc */
                    FUN_005639b0();
                    /* try { // try from 0055fdb0 to 0065fe07 has its CatchHandler @ 0055fd1c */
                    DAT_0096ed90 = &DAT_0096efa8;
                    FUN_00850a04(&DAT_0096ed98);
                  }
                  pcVar11 = strstr(pcVar14,DAT_0096ed90);
                  if (pcVar11 == (char *)0x0) {
                    if (((DAT_0096edb0 & 1) == 0) &&
                       (iVar7 = FUN_008508d4(&DAT_0096edb0), iVar7 != 0)) {
                      FUN_00563a18();
                    /* catch() { ... } // from try @ 0055fda0 with catch @ 0055fddc */
                      FUN_00563bbc();
                      DAT_0096eda8 = &DAT_0096ef34;
                      FUN_00850a04(&DAT_0096edb0);
                    }
                    pcVar11 = strstr(pcVar14,DAT_0096eda8);
                    if (pcVar11 == (char *)0x0) {
                      if (((DAT_0096edc8 & 1) == 0) &&
                         (iVar7 = FUN_008508d4(&DAT_0096edc8), iVar7 != 0)) {
                        FUN_00563c00();
                        FUN_00563bbc();
                        DAT_0096edc0 = &DAT_0096ef49;
                        FUN_00850a04(&DAT_0096edc8);
                      }
                      pcVar14 = strstr(pcVar14,DAT_0096edc0);
                      if (pcVar14 == (char *)0x0) goto LAB_0055fc6c;
                    }
                  }
                }
              }
              DAT_0096ea88 = '\x01';
              break;
            }
LAB_0055fc6c:
          }
          if (((DAT_0096ea88 == '\0') && (local_88 != 0)) &&
             ((*(byte *)(local_88 + 0x17) >> 2 & 1) != 0)) {
            DAT_0096ea88 = '\x01';
          }
        }
        bVar6 = FUN_00558558(local_80 & 0xffffffff,local_80._4_4_,0);
        uVar10 = local_80;
        lVar3 = local_88;
        cVar2 = DAT_0096ea88;
        uVar4 = local_80._4_4_;
        lVar12 = FUN_00823060();
        lVar8 = 0;
        if (cVar2 != '\0') {
          lVar8 = lVar3;
        }
        FUN_005a499c(uVar10 & 0xffffffff,uVar4,(double)lVar12 / 1000000000.0,lVar8);
        cVar13 = DAT_0096ea88;
        if ((bVar6 & cVar2 == '\0') != 0) {
          DAT_0096ea88 = '\x01';
          cVar13 = '\x01';
        }
      }
      else if (param_1 == 1) {
LAB_0055fbc0:
        FUN_00558558(param_1);
        cVar13 = DAT_0096ea88;
        lVar8 = FUN_00823060();
        FUN_005a4ef8((double)lVar8 / 1000000000.0,param_1 == 3);
        DAT_0096ea88 = '\0';
      }
    }
    else if (param_1 == 2) {
      FUN_00558558(2);
      uVar10 = local_80;
      uVar4 = local_80._4_4_;
      lVar8 = FUN_00823060();
      FUN_005a4c8c(uVar10 & 0xffffffff,uVar4,(double)lVar8 / 1000000000.0);
      cVar13 = DAT_0096ea88;
    }
    else if (param_1 == 3) goto LAB_0055fbc0;
    bVar5 = cVar13 == '\0';
  }
  else {
    bVar5 = false;
  }
  if ((uVar9 & 1) != 0) {
    FUN_00828f80(&DAT_0096f258);
  }
LAB_0055ff30:
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}


/* ELF VA 0x00460064 | FUN_00560064 */

void FUN_00560064(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0055facc(param_2,*param_4,*param_5);
  uVar2 = param_2;
  if ((uVar1 & 1) == 0) {
    uVar2 = 3;
  }
  FUN_005c9360(uVar2,param_3,param_4,param_5);
  FUN_003f70dc(uVar2,param_3,param_4,param_5);
  if ((uVar1 & 1) != 0) {
    DAT_0096eab1 = 0;
    (*DAT_0096eaa0)(param_1,DAT_0096eae0,param_2,param_3,*param_4,*param_5,param_4[1],param_5[1],
                    param_4[2],param_5[2]);
    FUN_005b1da8(param_2,param_3,param_4,param_5);
    return;
  }
  if ((DAT_0096eab1 & 1) == 0) {
                    /* catch() { ... } // from try @ 00560274 with catch @ 00560168 */
    (*DAT_0096eaa0)(param_1,DAT_0096eae0,3,param_3,0xffffd8f0,0xffffd8f0,0xffffd8f0,0xffffd8f0,
                    0xffffd8f0,0xffffd8f0);
    FUN_005b1da8(3,param_3,param_4,param_5);
  }
  DAT_0096eab1 = 1;
                    /* try { // try from 005601c8 to 006601cf has its CatchHandler @ 005602bc */
  return;
}


/* ELF VA 0x004601d4 | FUN_005601d4 */

void FUN_005601d4(long *param_1,long param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined4 local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((param_2 != 0) && (DAT_0096eae0 == 0)) {
    DAT_0096eae0 = (**(code **)(*param_1 + 0xa8))(param_1);
  }
  FUN_005b13e4(param_1);
  local_88 = param_9;
  local_84 = 0;
                    /* try { // try from 00560268 to 00660273 has its CatchHandler @ 005602b8 */
  local_74 = 0;
  local_7c = 0;
  local_6c = 0;
                    /* try { // try from 00560274 to 006602d7 has its CatchHandler @ 00560168 */
  local_b0 = param_10;
  local_ac = 0;
  local_9c = 0;
  uStack_a4 = 0;
  local_94 = 0;
  local_b8 = param_6;
  uStack_b4 = param_8;
  local_90 = param_5;
  uStack_8c = param_7;
  plVar2 = (long *)FUN_0086c640(&DAT_0093c708);
  lVar4 = *plVar2;
  if (lVar4 != 0) {
    plVar2 = (long *)FUN_0086c640(&DAT_0093c728);
    lVar3 = *plVar2;
    if (lVar3 != 0) {
      local_84 = *(undefined8 *)(lVar4 + 0xc);
                    /* catch() { ... } // from try @ 00560268 with catch @ 005602b8 */
                    /* catch() { ... } // from try @ 005601c8 with catch @ 005602bc */
      local_ac = *(undefined8 *)(lVar3 + 0xc);
      local_7c = *(undefined8 *)(lVar4 + 0x14);
      local_74 = *(undefined8 *)(lVar4 + 0x1c);
      local_6c = *(undefined4 *)(lVar4 + 0x24);
      uStack_a4 = *(undefined8 *)(lVar3 + 0x14);
      local_9c = *(undefined8 *)(lVar3 + 0x1c);
      local_94 = *(undefined4 *)(lVar3 + 0x24);
    }
  }
  FUN_00560064(param_1,param_3,param_4,&local_90,&local_b8);
                    /* try { // try from 00560328 to 00660437 has its CatchHandler @ 00560328
                       catch() { ... } // from try @ 00560328 with catch @ 00560328
                       catch() { ... } // from try @ 00560440 with catch @ 00560328
                       catch() { ... } // from try @ 0056059c with catch @ 00560328
                       catch() { ... } // from try @ 005608b4 with catch @ 00560328
                       catch() { ... } // from try @ 005608dc with catch @ 00560328 */
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0046035c | FUN_0056035c */

void FUN_0056035c(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar1 = DAT_0095fff0;
  if (((DAT_0096ede0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ede0), iVar2 != 0)) {
    FUN_00563ce4();
    DAT_0096edd8 = FUN_00563d70(&DAT_0096ee28);
    FUN_00850a04(&DAT_0096ede0);
  }
  lVar3 = FUN_007a715c(DAT_0096edd8);
  if ((DAT_0096eaa0 != 0) && ((code *)(lVar3 + lVar1) != (code *)0x0)) {
    puVar4 = (undefined8 *)FUN_0086c640(&DAT_0093c708);
    *puVar4 = param_4;
    puVar5 = (undefined8 *)FUN_0086c640(&DAT_0093c728);
    *puVar5 = param_5;
    (*(code *)(lVar3 + lVar1))
              (param_1,DAT_0096eae0,param_2,param_3,*param_4,*param_5,param_4[1],param_5[1],
               param_4[2],param_5[2]);
    *puVar4 = 0;
    *puVar5 = 0;
                    /* try { // try from 00560438 to 0066043f has its CatchHandler @ 005608ec */
                    /* try { // try from 00560440 to 00660597 has its CatchHandler @ 00560328 */
    return;
  }
  FUN_00560064(param_1,param_2,param_3,param_4,param_5);
  return;
}


/* ELF VA 0x004604d0 | FUN_005604d0 */

void FUN_005604d0(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = DAT_0095fff0;
  if (((DAT_0096edf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096edf8), iVar2 != 0)) {
    FUN_00563dc4();
    DAT_0096edf0 = FUN_00563e50(&DAT_0096ee38);
    FUN_00850a04(&DAT_0096edf8);
  }
  lVar3 = FUN_007a715c(DAT_0096edf0);
  FUN_00484a10(lVar3 + lVar1,FUN_005601d4,&DAT_0096eaa0);
  return;
}


/* ELF VA 0x0046057c | FUN_0056057c */

void FUN_0056057c(void)

{
  int iVar1;
  long lVar2;
  float fVar3;
  
  lVar2 = FUN_007b568c();
                    /* try { // try from 00560598 to 0066059b has its CatchHandler @ 005608dc */
                    /* try { // try from 0056059c to 0066069f has its CatchHandler @ 00560328 */
  fVar3 = (float)DAT_0093c594;
  *(undefined8 *)(lVar2 + 0xf4) = 0x3f8000003f72f2f3;
  *(undefined8 *)(lVar2 + 0xec) = 0x3f6eeeef3f6eeeef;
  iVar1 = DAT_0093c598;
  *(undefined8 *)(lVar2 + 0x134) = 0x3f8000003db8b8b9;
  *(undefined8 *)(lVar2 + 300) = 0x3d9090913d909091;
  *(undefined4 *)(lVar2 + 0x34) = 0x41400000;
  *(undefined4 *)(lVar2 + 0xc) = 0;
  *(undefined4 *)(lVar2 + 8) = 0;
  *(undefined4 *)(lVar2 + 0x80) = 0x40c00000;
  *(undefined4 *)(lVar2 + 0x88) = 0x40c00000;
  *(undefined8 *)(lVar2 + 0x2c) = 0x3f80000041000000;
  *(undefined8 *)(lVar2 + 0x104) = 0x3f8000003ef4f4f5;
  *(undefined8 *)(lVar2 + 0xfc) = 0x3ee0e0e13ee0e0e1;
  *(undefined4 *)(lVar2 + 0x10c) = 0x3d008081;
  *(undefined8 *)(lVar2 + 0x44) = 0x3f80000041000000;
  *(undefined4 *)(lVar2 + 0x11c) = 0x3d909091;
  *(undefined8 *)(lVar2 + 0x14c) = 0;
  *(undefined8 *)(lVar2 + 0x154) = 0;
  *(undefined8 *)(lVar2 + 0x110) = 0x3d50d0d13d008081;
  *(float *)(lVar2 + 0x118) = fVar3 / 255.0;
  *(undefined8 *)(lVar2 + 0x10) = 0x3f80000041000000;
  *(undefined8 *)(lVar2 + 0x120) = 0x3db8b8b93d909091;
  *(undefined8 *)(lVar2 + 0x144) = 0x3f8000003e64e4e5;
  *(undefined8 *)(lVar2 + 0x13c) = 0x3e40c0c13e40c0c1;
  *(undefined8 *)(lVar2 + 0x164) = 0x3f8000003e088889;
  *(undefined8 *)(lVar2 + 0x15c) = 0x3de0e0e13de0e0e1;
  *(undefined8 *)(lVar2 + 0x174) = 0x3f8000003e38b8b9;
  *(undefined8 *)(lVar2 + 0x16c) = 0x3e34b4b53e0c8c8d;
  *(float *)(lVar2 + 0x128) = (float)iVar1 / 255.0;
  *(undefined8 *)(lVar2 + 0x184) = 0x3f8000003e74f4f5;
  *(undefined8 *)(lVar2 + 0x17c) = 0x3e8282833d50d0d1;
  *(undefined8 *)(lVar2 + 0x254) = 0x3f8000003e38b8b9;
  *(undefined8 *)(lVar2 + 0x24c) = 0x3e1898993e189899;
  *(undefined8 *)(lVar2 + 0x264) = 0x3f8000003e74f4f5;
  *(undefined8 *)(lVar2 + 0x25c) = 0x3e8282833d50d0d1;
                    /* try { // try from 005606a0 to 006606a3 has its CatchHandler @ 005608f8 */
  *(undefined8 *)(lVar2 + 0x274) = 0x3f8000003df0f0f1;
  *(undefined8 *)(lVar2 + 0x26c) = 0x3dc0c0c13dc0c0c1;
  *(undefined8 *)(lVar2 + 0x284) = 0x3f8000003e74f4f5;
  *(undefined8 *)(lVar2 + 0x27c) = 0x3e8282833d50d0d1;
  *(undefined8 *)(lVar2 + 0x214) = 0x3f8000003f49c9ca;
  *(undefined8 *)(lVar2 + 0x20c) = 0x3f60e0e13de0e0e1;
  *(undefined8 *)(lVar2 + 0x224) = 0x3f8000003f2babac;
  *(undefined8 *)(lVar2 + 0x21c) = 0x3f3ebebf3da8a8a9;
  *(undefined8 *)(lVar2 + 0x294) = 0x3f8000003e9e9e9f;
  *(undefined8 *)(lVar2 + 0x28c) = 0x3eaaaaab3d888889;
  *(undefined8 *)(lVar2 + 0x2a4) = 0x3f8000003e64e4e5;
  *(undefined8 *)(lVar2 + 0x29c) = 0x3e40c0c13e40c0c1;
  *(undefined8 *)(lVar2 + 0x234) = 0x3f8000003f52d2d3;
  *(undefined8 *)(lVar2 + 0x22c) = 0x3f6bebec3e109091;
  *(undefined8 *)(lVar2 + 0x244) = 0x3f8000003e088889;
  *(undefined8 *)(lVar2 + 0x23c) = 0x3de0e0e13de0e0e1;
  *(undefined8 *)(lVar2 + 0x1d4) = 0x3f8000003d50d0d1;
  *(undefined8 *)(lVar2 + 0x1cc) = 0x3d0080813d008081;
  *(undefined8 *)(lVar2 + 0x1e4) = 0x3f8000003e38b8b9;
  *(undefined8 *)(lVar2 + 0x1dc) = 0x3e1898993e189899;
  return;
}


/* ELF VA 0x004606d8 | FUN_005606d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005606d8(void)

{
  int iVar1;
  
  if (((DAT_0096eaf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096eaf8), iVar1 != 0)) {
    DAT_0096f256 = 1;
    uRam000000000096f228 = 0x290583eb95df9351;
    _DAT_0096f220 = 0xcfa9e08065df9369;
    uRam000000000096f238 = 0xcf0588eb0bb1fe3b;
    _DAT_0096f230 = 0x9df489eb04b16edf;
    uRam000000000096f248 = 0x89eb95d99353;
    _DAT_0096f240 = 0xcfa4e0bb64d49359;
    uRam000000000096f1f8 = 0xce0581eb37b0ee3b;
    _DAT_0096f1f0 = 0x6212050883270590;
    uRam000000000096f208 = 0x9ff411b464d9936d;
    _DAT_0096f200 = 0xce9fe18665e2926f;
    uRam000000000096f218 = 0xce05b3ea00b1f33b;
    _DAT_0096f210 = 0x9df48feb04b1f33b;
    DAT_0096f24e._0_2_ = 0xacf5;
    DAT_0096f24e._2_6_ = 0x31153eb0c33a;
    __cxa_atexit(FUN_0056078c,&DAT_0096f1f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096eaf8);
    return;
  }
  return;
}


/* ELF VA 0x0046078c | FUN_0056078c */

void FUN_0056078c(undefined8 *param_1)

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


/* ELF VA 0x004607a8 | FUN_005607a8 */

void FUN_005607a8(void)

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
  uStack_58 = 0x6e55609794306323;
  local_60 = 0x6e55659793306823;
  uStack_48 = 0x6e556897a3316f23;
  uStack_50 = 0xf33505fac3c16b23;
  uStack_38 = 0xf5c3610a46;
  local_40 = 0x3040467af316523;
  uStack_33 = 0x23005;
  uStack_30 = 0x473d540b73;
  uStack_78 = 0x2a5659791307623;
  local_80 = 0xaeb5e57723a79d88;
  uStack_68 = 0x6d55f5c8c2590b75;
  uStack_70 = 0x23f05fac3620a77;
  if (((DAT_0096eb10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096eb10), iVar2 != 0)) {
    FUN_00560898(&DAT_0096f130,&local_80);
    __cxa_atexit(FUN_00560b50,&DAT_0096f130,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096eb10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00460898 | FUN_00560898 */

void FUN_00560898(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
  *param_1 = *param_2;
                    /* try { // try from 005608b0 to 006608b3 has its CatchHandler @ 005608f4 */
  param_1[1] = param_2[1];
                    /* try { // try from 005608b4 to 006608d7 has its CatchHandler @ 00560328 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 005608d8 to 006608db has its CatchHandler @ 005608dc */
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00560598 with catch @ 005608dc
                       catch() { ... } // from try @ 005608d8 with catch @ 005608dc
                       try { // try from 005608dc to 00660923 has its CatchHandler @ 00560328 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 00560438 with catch @ 005608ec */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 005608b0 with catch @ 005608f4 */
                    /* catch() { ... } // from try @ 005606a0 with catch @ 005608f8 */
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
  return;
}


/* ELF VA 0x00460b50 | FUN_00560b50 */

void FUN_00560b50(undefined8 *param_1)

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


/* ELF VA 0x00460b6c | FUN_00560b6c */

void FUN_00560b6c(void)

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
  undefined2 uStack_48;
  undefined6 local_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xb4b7b7cc55a05db;
  local_60 = 0x66bb477dc75a38da;
  uStack_48 = 0x6d8b;
  uStack_50 = 0xae9262c963b6db6;
  uStack_3e = 0xbd25a304b5d92ec3;
  local_46 = 0xbd127149735;
  uStack_40 = 0x9db3;
  uStack_78 = 0xbe8268df25b20db;
  local_80 = 0xa65bc79d77cdfb70;
  uStack_68 = 0x65bb767c67076c8a;
  uStack_70 = 0xad52716973b6dbf;
  if (((DAT_0096eb28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096eb28), iVar2 != 0)) {
    FUN_00560c54(&DAT_0096f0d8,&local_80);
    __cxa_atexit(FUN_00560eb4,&DAT_0096f0d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096eb28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00460c54 | FUN_00560c54 */

void FUN_00560c54(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00560c74 to 00660c7b has its CatchHandler @ 00560d60 */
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
                    /* try { // try from 00560cdc to 00660ce3 has its CatchHandler @ 00560d68 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00560d1c to 00660d37 has its CatchHandler @ 00560d64 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 00560d38 to 00660d83 has its CatchHandler @ 00560c48 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 00560c74 with catch @ 00560d60 */
                    /* catch() { ... } // from try @ 00560d1c with catch @ 00560d64 */
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 00560cdc with catch @ 00560d68 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 00560e10 with catch @ 00560d84 */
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
                    /* try { // try from 00560e00 to 00660e0f has its CatchHandler @ 00560e3c */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 00560e10 to 00660e67 has its CatchHandler @ 00560d84 */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* catch() { ... } // from try @ 00560e00 with catch @ 00560e3c */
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
  return;
}


/* ELF VA 0x00460eb4 | FUN_00560eb4 */

void FUN_00560eb4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x42) = 0;
  *(undefined8 *)((long)param_1 + 0x3a) = 0;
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


/* ELF VA 0x00460ecc | FUN_00560ecc */

void FUN_00560ecc(void)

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
  uStack_58 = 0x6854a895888c35d;
  local_60 = 0x6854f895f88c85d;
  uStack_48 = 0x68542896f89cf5d;
  uStack_50 = 0x9be52fe40f79cb5d;
  uStack_38 = 0xeb0fd9aa38;
  local_40 = 0x6bd42e796389c55d;
  uStack_33 = 0x6ae02f;
  uStack_30 = 0x59f1ecab0d;
  uStack_78 = 0x6a754f895d88d65d;
  local_80 = 0xc665cf69ef1f3df6;
  uStack_68 = 0x585dfd60ee1ab0b;
  uStack_70 = 0x6aef2fe40fdaaa09;
  if (((DAT_0096eb40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096eb40), iVar2 != 0)) {
    FUN_00560fbc(&DAT_0096f190,&local_80);
    __cxa_atexit(FUN_00561274,&DAT_0096f190,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096eb40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00460fbc | FUN_00560fbc */

void FUN_00560fbc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00561090 with catch @ 00561008 */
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
                    /* try { // try from 00561080 to 0066108f has its CatchHandler @ 005610b4 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00561090 to 006610df has its CatchHandler @ 00561008 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 00561080 with catch @ 005610b4 */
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
                    /* catch() { ... } // from try @ 005612c4 with catch @ 00561234 */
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


/* ELF VA 0x00461274 | FUN_00561274 */

void FUN_00561274(undefined8 *param_1)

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


/* ELF VA 0x00461290 | FUN_00561290 */

undefined8 FUN_00561290(void)

{
  int iVar1;
  
  if (((DAT_0096eb68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096eb68), iVar1 != 0)) {
    FUN_005618a8();
    DAT_0096eb60 = FUN_00561938(&DAT_0096ee48);
                    /* catch() { ... } // from try @ 005612b4 with catch @ 005612e8 */
    FUN_00850a04(&DAT_0096eb68);
    return DAT_0096eb60;
  }
                    /* try { // try from 005612b4 to 006612c3 has its CatchHandler @ 005612e8 */
                    /* try { // try from 005612c4 to 00661313 has its CatchHandler @ 00561234 */
  return DAT_0096eb60;
}


/* ELF VA 0x0046132c | FUN_0056132c */

undefined * FUN_0056132c(void)

{
  int iVar1;
  
  if (((DAT_0096eb80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096eb80), iVar1 != 0)) {
    FUN_0056199c();
    FUN_002f98a0(&DAT_0096eee2);
    DAT_0096eb78 = &DAT_0096eee2;
    FUN_00850a04(&DAT_0096eb80);
    return DAT_0096eb78;
  }
  return DAT_0096eb78;
}


/* ELF VA 0x004613c8 | FUN_005613c8 */

undefined * FUN_005613c8(void)

{
  int iVar1;
  
  if (((DAT_0096eb98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096eb98), iVar1 != 0)) {
    FUN_00561a80();
    FUN_00561c38(&DAT_0096ef74);
    DAT_0096eb90 = &DAT_0096ef74;
    FUN_00850a04(&DAT_0096eb98);
    return DAT_0096eb90;
  }
  return DAT_0096eb90;
}


/* ELF VA 0x00461464 | FUN_00561464 */

undefined * FUN_00561464(void)

{
  int iVar1;
  
  if (((DAT_0096ebb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ebb0), iVar1 != 0)) {
    FUN_00561ca8();
                    /* try { // try from 005614b8 to 00661593 has its CatchHandler @ 005615b4 */
    FUN_002f98a0(&DAT_0096eef6);
    DAT_0096eba8 = &DAT_0096eef6;
    FUN_00850a04(&DAT_0096ebb0);
    return DAT_0096eba8;
  }
                    /* try { // try from 0056148c to 00661493 has its CatchHandler @ 005615b0 */
  return DAT_0096eba8;
}


/* ELF VA 0x00461500 | FUN_00561500 */

undefined8 FUN_00561500(void)

{
  int iVar1;
  
  if (((DAT_0096ebc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ebc8), iVar1 != 0)) {
    FUN_00561d8c();
    DAT_0096ebc0 = FUN_0035d12c(&DAT_0096eed0);
    FUN_00850a04(&DAT_0096ebc8);
    return DAT_0096ebc0;
  }
  return DAT_0096ebc0;
}


/* ELF VA 0x0046159c | FUN_0056159c */

undefined8 FUN_0056159c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0056148c with catch @ 005615b0 */
                    /* catch() { ... } // from try @ 005614b8 with catch @ 005615b4 */
  if (((DAT_0096ebe0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ebe0), iVar1 != 0)) {
    FUN_00561e6c();
    DAT_0096ebd8 = FUN_0035cfd8(&DAT_0096ebe8);
    FUN_00850a04(&DAT_0096ebe0);
    return DAT_0096ebd8;
  }
                    /* catch() { ... } // from try @ 00561660 with catch @ 005615d0 */
  return DAT_0096ebd8;
}


/* ELF VA 0x00461638 | FUN_00561638 */

undefined8 FUN_00561638(void)

{
  int iVar1;
  
                    /* try { // try from 00561650 to 0066165f has its CatchHandler @ 00561684 */
  if (((DAT_0096ec00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ec00), iVar1 != 0)) {
    FUN_00561eec();
                    /* catch() { ... } // from try @ 00561650 with catch @ 00561684 */
    DAT_0096ebf8 = FUN_00561f68(&DAT_0096ee90);
    FUN_00850a04(&DAT_0096ec00);
    return DAT_0096ebf8;
  }
                    /* try { // try from 00561660 to 006616af has its CatchHandler @ 005615d0 */
  return DAT_0096ebf8;
}


/* ELF VA 0x004616d4 | FUN_005616d4 */

undefined8 FUN_005616d4(void)

{
  int iVar1;
  
  if (((DAT_0096ec18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ec18), iVar1 != 0)) {
    FUN_00561fec();
    DAT_0096ec10 = FUN_00561f68(&DAT_0096eea0);
    FUN_00850a04(&DAT_0096ec18);
    return DAT_0096ec10;
  }
  return DAT_0096ec10;
}


/* ELF VA 0x00461770 | FUN_00561770 */

undefined * FUN_00561770(void)

{
  int iVar1;
  
  if (((DAT_0096ec30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ec30), iVar1 != 0)) {
    FUN_00562068();
    FUN_00562210(&DAT_0096ef5e);
    DAT_0096ec28 = &DAT_0096ef5e;
    FUN_00850a04(&DAT_0096ec30);
    return DAT_0096ec28;
  }
  return DAT_0096ec28;
}


/* ELF VA 0x0046180c | FUN_0056180c */

undefined8 FUN_0056180c(void)

{
  int iVar1;
  
  if (((DAT_0096ec48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ec48), iVar1 != 0)) {
    FUN_00562264();
    DAT_0096ec40 = FUN_005622e8(&DAT_0096ee08);
    FUN_00850a04(&DAT_0096ec48);
                    /* try { // try from 00561880 to 0066188f has its CatchHandler @ 005618b4 */
    return DAT_0096ec40;
  }
  return DAT_0096ec40;
}


/* ELF VA 0x004618a8 | FUN_005618a8 */

void FUN_005618a8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00561880 with catch @ 005618b4 */
  if (((DAT_0096eb70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096eb70), iVar1 != 0)) {
    DAT_0096ee48 = 0xdfcd79d49af7950d;
    DAT_0096ee50 = 0x91f7b70d;
    DAT_0096ee54 = 0x105;
    __cxa_atexit(FUN_0056198c,&DAT_0096ee48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096eb70);
    return;
  }
  return;
}


/* ELF VA 0x00461938 | FUN_00561938 */

void FUN_00561938(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 5;
    *param_1 = *param_1 ^ 0x611df90529270ddd;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x29270ddd;
  }
  return;
}


/* ELF VA 0x0046198c | FUN_0056198c */

void FUN_0056198c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0046199c | FUN_0056199c */

void FUN_0056199c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xcd4cd5adf68d0c;
  local_40 = 0xd4cd7bd494f7950d;
  uStack_31 = 0x278c0cd8;
  if (((DAT_0096eb88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096eb88), iVar2 != 0)) {
    FUN_002f97e8(&DAT_0096eee2,&local_40);
    __cxa_atexit(FUN_002f9890,&DAT_0096eee2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096eb88);
                    /* catch() { ... } // from try @ 00561adc with catch @ 00561a50 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00461a80 | FUN_00561a80 */

void FUN_00561a80(void)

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
  uStack_38 = 0xcd49d593f72d65;
  local_40 = 0xb13d79d491f7910d;
  uStack_31 = 0xdd;
  uStack_30 = 0x1d49d5a9f6b80d;
  if (((DAT_0096eba0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096eba0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00561acc with catch @ 00561b08 */
    FUN_00561b60(&DAT_0096ef74,&local_40);
    __cxa_atexit(FUN_00561c28,&DAT_0096ef74,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096eba0);
  }
                    /* try { // try from 00561acc to 00661adb has its CatchHandler @ 00561b08 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00561adc to 00661b33 has its CatchHandler @ 00561a50 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00461b60 | FUN_00561b60 */

void FUN_00561b60(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00461c28 | FUN_00561c28 */

void FUN_00561c28(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00461c38 | FUN_00561c38 */

void FUN_00561c38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 5;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x1d;
                    /* catch() { ... } // from try @ 00561d30 with catch @ 00561c98 */
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xf9;
    param_1[1] = param_1[1] ^ 0x611df90529270ddd;
    *param_1 = *param_1 ^ 0x611df90529270ddd;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x29270ddd;
  }
  return;
}


/* ELF VA 0x00461ca8 | FUN_00561ca8 */

void FUN_00561ca8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xcc47d596f78c0c;
  local_40 = 0xdccd49d5a9f6af0d;
  uStack_31 = 0x278f0ce1;
                    /* try { // try from 00561d20 to 00661d2f has its CatchHandler @ 00561d5c */
  if (((DAT_0096ebb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ebb8), iVar2 != 0)) {
                    /* try { // try from 00561d30 to 00661d87 has its CatchHandler @ 00561c98 */
    FUN_002f97e8(&DAT_0096eef6,&local_40);
    __cxa_atexit(FUN_002f9890,&DAT_0096eef6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ebb8);
                    /* catch() { ... } // from try @ 00561d20 with catch @ 00561d5c */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00461d8c | FUN_00561d8c */

void FUN_00561d8c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf48d031b94f9cd31;
  local_40 = 0xff8d001ba8f8e131;
  local_30 = 0xe1;
  if (((DAT_0096ebd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ebd0), iVar2 != 0)) {
    FUN_0035d160(&DAT_0096eed0,&local_40);
    __cxa_atexit(FUN_0035d1f8,&DAT_0096eed0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ebd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00461e6c | FUN_00561e6c */

void FUN_00561e6c(void)

{
  int iVar1;
  
  if (((DAT_0096ebf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ebf0), iVar1 != 0)) {
    DAT_0096ebe8 = 0x15d3f1a97f9ee31;
    __cxa_atexit(FUN_0035d038,&DAT_0096ebe8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ebf0);
    return;
  }
  return;
}


/* ELF VA 0x00461eec | FUN_00561eec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00561eec(void)

{
  int iVar1;
  
  if (((DAT_0096ec08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ec08), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00561fd4 with catch @ 00561f48 */
    uRam000000000096ee98 = 0x15d051b9af9c131;
    _DAT_0096ee90 = 0xfa8d0d1b91f9eb31;
    __cxa_atexit(FUN_00561fdc,&DAT_0096ee90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ec08);
    return;
  }
  return;
}


/* ELF VA 0x00461f68 | FUN_00561f68 */

void FUN_00561f68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xcb;
                    /* try { // try from 00561fc4 to 00661fd3 has its CatchHandler @ 00562000 */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xbd;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x5d;
    *param_1 = *param_1 ^ 0x415dbdcb29297fe1;
                    /* try { // try from 00561fd4 to 0066202b has its CatchHandler @ 00561f48 */
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x29297fe1;
  }
  return;
}


/* ELF VA 0x00461fdc | FUN_00561fdc */

void FUN_00561fdc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00461fec | FUN_00561fec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00561fec(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00561fc4 with catch @ 00562000 */
  if (((DAT_0096ec20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ec20), iVar1 != 0)) {
    uRam000000000096eea8 = 0x15d361a9df9c231;
    _DAT_0096eea0 = 0xf18d011b97f9e531;
    __cxa_atexit(FUN_00561fdc,&DAT_0096eea0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ec20);
    return;
  }
  return;
}


/* ELF VA 0x00462068 | FUN_00562068 */

void FUN_00562068(void)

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
  uStack_38 = 0xb87a3e0420;
  local_40 = 0x687398b8413f1521;
  uStack_33 = 0x6d739a;
  uStack_30 = 0x69703e0520;
  if (((DAT_0096ec38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ec38), iVar2 != 0)) {
    FUN_00562148(&DAT_0096ef5e,&local_40);
    __cxa_atexit(FUN_00562200,&DAT_0096ef5e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ec38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00462148 | FUN_00562148 */

void FUN_00562148(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x00462200 | FUN_00562200 */

void FUN_00562200(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00462210 | FUN_00562210 */

void FUN_00562210(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x69;
    param_1[1] = param_1[1] ^ 0xdda31969fbef85f1;
    *param_1 = *param_1 ^ 0xdda31969fbef85f1;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xfbef85f1;
  }
  return;
}


/* ELF VA 0x00462264 | FUN_00562264 */

void FUN_00562264(void)

{
  int iVar1;
  
                    /* try { // try from 00562280 to 0066228f has its CatchHandler @ 005622bc */
  if (((DAT_0096ec50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ec50), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00562280 with catch @ 005622bc */
    DAT_0096ee10 = 0x1f1;
    DAT_0096ee08 = 0x56729bb84e3f2421;
    __cxa_atexit(FUN_0056231c,&DAT_0096ee08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ec50);
    return;
  }
                    /* try { // try from 00562290 to 006622e7 has its CatchHandler @ 00562200 */
  return;
}


/* ELF VA 0x004622e8 | FUN_005622e8 */

void FUN_005622e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf1;
    *param_1 = *param_1 ^ 0xdda31969fbef85f1;
  }
  return;
}


/* ELF VA 0x0046231c | FUN_0056231c */

void FUN_0056231c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0046232c | FUN_0056232c */

void FUN_0056232c(void)

{
  int iVar1;
  
  if (((DAT_0096ec68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ec68), iVar1 != 0)) {
    DAT_0096ee58 = 0x58909baaf95ada69;
    DAT_0096ee60 = 0xf054d06b;
    DAT_0096ee64 = 0x187;
    __cxa_atexit(FUN_0056240c,&DAT_0096ee58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ec68);
    return;
  }
  return;
}


/* ELF VA 0x004623bc | FUN_005623bc */

void FUN_005623bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x87;
    *param_1 = *param_1 ^ 0x39f9ff878333bf07;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x8333bf07;
  }
  return;
}


/* ELF VA 0x0046240c | FUN_0056240c */

void FUN_0056240c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0046241c | FUN_0056241c */

void FUN_0056241c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc76e2142b361286;
  local_40 = 0xc6ef60329385cd0;
  local_30 = 0x597f1a81;
  if (((DAT_0096ec80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ec80), iVar2 != 0)) {
    FUN_00562500(&DAT_0096ef0a,&local_40);
    __cxa_atexit(FUN_005625b0,&DAT_0096ef0a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ec80);
  }
                    /* try { // try from 00562474 to 00662583 has its CatchHandler @ 00562474
                       catch() { ... } // from try @ 00562474 with catch @ 00562474
                       catch() { ... } // from try @ 0056258c with catch @ 00562474
                       catch() { ... } // from try @ 005626e8 with catch @ 00562474
                       catch() { ... } // from try @ 00562a00 with catch @ 00562474
                       catch() { ... } // from try @ 00562a28 with catch @ 00562474 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00462500 | FUN_00562500 */

void FUN_00562500(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00562584 to 0066258b has its CatchHandler @ 00562a38 */
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0056258c to 006626e3 has its CatchHandler @ 00562474 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x004625b0 | FUN_005625b0 */

void FUN_005625b0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004625c0 | FUN_005625c0 */

void FUN_005625c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x65039371591b7ff3;
    *param_1 = *param_1 ^ 0x65039371591b7ff3;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x591b7ff3;
  }
  return;
}


/* ELF VA 0x00462604 | FUN_00562604 */

void FUN_00562604(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xaa8c6a0803806e0e;
  local_40 = 0xaa947e1f018e2058;
  local_30 = 0x71c96609;
  if (((DAT_0096ec98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ec98), iVar2 != 0)) {
    FUN_005626e8(&DAT_0096ef1f,&local_40);
    __cxa_atexit(FUN_00562798,&DAT_0096ef1f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ec98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005626e4 to 006626e7 has its CatchHandler @ 00562a28 */
  __stack_chk_fail();
}


/* ELF VA 0x004626e8 | FUN_005626e8 */

void FUN_005626e8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00462798 | FUN_00562798 */

void FUN_00562798(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004627a8 | FUN_005627a8 */

void FUN_005627a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xc3f91b6d71ad037b;
    *param_1 = *param_1 ^ 0xc3f91b6d71ad037b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x71ad037b;
  }
  return;
}


/* ELF VA 0x004627ec | FUN_005627ec */

void FUN_005627ec(void)

{
  int iVar1;
  
  if (((DAT_0096ecb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ecb0), iVar1 != 0)) {
    DAT_0096ee68 = 0xc0fda127cdc07fde;
    DAT_0096ee70 = 0xa034a27c;
    DAT_0096ee74 = 0x107;
    __cxa_atexit(FUN_005628cc,&DAT_0096ee68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ecb0);
    return;
  }
  return;
}


/* ELF VA 0x0046287c | FUN_0056287c */

void FUN_0056287c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 7;
    *param_1 = *param_1 ^ 0x85aff107ed61eb31;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xed61eb31;
  }
  return;
}


/* ELF VA 0x004628cc | FUN_005628cc */

void FUN_005628cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004628dc | FUN_005628dc */

void FUN_005628dc(void)

{
  int iVar1;
  
  if (((DAT_0096ecc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ecc8), iVar1 != 0)) {
    DAT_0096eabc = 0x1bff09a;
    __cxa_atexit(FUN_0056295c,&DAT_0096eabc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ecc8);
    return;
  }
  return;
}


/* ELF VA 0x0046295c | FUN_0056295c */

void FUN_0056295c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0046296c | FUN_0056296c */

void FUN_0056296c(void)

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
  uStack_68 = 0xda4177565d3c523b;
  local_70 = 0xdadb173b0f6e2e6f;
  uStack_58 = 0x882a253a0c6e3d6f;
  uStack_60 = 0xbf2b87645c075339;
  uStack_48 = 0xdb7776505d01533d;
  local_50 = 0xdadb173b306f3c6f;
  uStack_38 = 0xbd5ca9ee4d2e6cd;
  uStack_40 = 0x5bdb263aad015305;
  if (((DAT_0096ece0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ece0), iVar2 != 0)) {
    FUN_00562a4c(&DAT_0096f040,&local_70);
                    /* try { // try from 005629fc to 006629ff has its CatchHandler @ 00562a40 */
                    /* try { // try from 00562a00 to 00662a23 has its CatchHandler @ 00562474 */
    __cxa_atexit(FUN_00562c5c,&DAT_0096f040,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ece0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00462a4c | FUN_00562a4c */

void FUN_00562a4c(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00462c5c | FUN_00562c5c */

void FUN_00562c5c(undefined8 *param_1)

{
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


/* ELF VA 0x00462c70 | FUN_00562c70 */

void FUN_00562c70(void)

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
  undefined4 local_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x80320538c705cfbd;
  local_70 = 0xbb330738c505edbd;
  uStack_58 = 0xd3c3e89c16b8181f;
  uStack_60 = 0x53c33039fd04c4bd;
  uStack_48 = 0x80323439c105fdbc;
  local_50 = 0xbc333b39c0055dd5;
  uStack_38 = 0x515557af68adec;
  uStack_40 = 0xd2c33039fd04c4bd;
  local_31 = 0xd553ddd3;
  if (((DAT_0096ecf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ecf8), iVar2 != 0)) {
    FUN_00562d60(&DAT_0096f090,&local_70);
    __cxa_atexit(FUN_00562f88,&DAT_0096f090,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ecf8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00462d60 | FUN_00562d60 */

void FUN_00562d60(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x43] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00562e24 with catch @ 00562d94 */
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
                    /* try { // try from 00562e14 to 00662e23 has its CatchHandler @ 00562e48 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00562e24 to 00662e73 has its CatchHandler @ 00562d94 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 00562e14 with catch @ 00562e48 */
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
                    /* catch() { ... } // from try @ 00562fe4 with catch @ 00562f54 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  return;
}


/* ELF VA 0x00462f88 | FUN_00562f88 */

void FUN_00562f88(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x3f) = 0;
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


/* ELF VA 0x00462fa0 | FUN_00562fa0 */

void FUN_00562fa0(void)

{
  int iVar1;
  
                    /* try { // try from 00562fd4 to 00662fe3 has its CatchHandler @ 00563008 */
  if (((DAT_0096ed10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ed10), iVar1 != 0)) {
                    /* try { // try from 00562fe4 to 00663033 has its CatchHandler @ 00562f54 */
    DAT_0096eac0 = 0x19bf28e;
                    /* catch() { ... } // from try @ 00562fd4 with catch @ 00563008 */
    __cxa_atexit(FUN_00563020,&DAT_0096eac0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ed10);
    return;
  }
  return;
}


/* ELF VA 0x00463020 | FUN_00563020 */

void FUN_00563020(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00463030 | FUN_00563030 */

void FUN_00563030(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xcc318b2bbd4a037a;
  local_50 = 0x119364dbb24a1b7b;
  uStack_38 = 0xc231be6352f5f4ca;
  uStack_40 = 0xc503fb315ceee8c6;
  local_30 = 0xa937b4696ee8f8ce;
  if (((DAT_0096ed28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ed28), iVar2 != 0)) {
    FUN_00563110(&DAT_0096f008,&local_50);
    __cxa_atexit(FUN_00563260,&DAT_0096f008,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ed28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00463110 | FUN_00563110 */

void FUN_00563110(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00463260 | FUN_00563260 */

void FUN_00563260(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00463274 | FUN_00563274 */

void FUN_00563274(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0xa943db0b319b81ab;
    *param_1 = *param_1 ^ 0xa943db0b319b81ab;
                    /* catch() { ... } // from try @ 00563338 with catch @ 005632a8 */
    param_1[3] = param_1[3] ^ 0xa943db0b319b81ab;
    param_1[2] = param_1[2] ^ 0xa943db0b319b81ab;
    param_1[4] = param_1[4] ^ 0xa943db0b319b81ab;
  }
  return;
}


/* ELF VA 0x004632b4 | FUN_005632b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005632b4(void)

{
  int iVar1;
  
  if (((DAT_0096ed40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ed40), iVar1 != 0)) {
    uRam000000000096eeb8 = 0x127496b7645b1e8;
    _DAT_0096eeb0 = 0x2af64a6b7545ace9;
    __cxa_atexit(FUN_0056339c,&DAT_0096eeb0,&PTR_LOOP_008764b0);
                    /* try { // try from 00563328 to 00663337 has its CatchHandler @ 0056335c */
    FUN_00850a04(&DAT_0096ed40);
    return;
  }
  return;
}


/* ELF VA 0x00463330 | FUN_00563330 */

void FUN_00563330(ulong *param_1)

{
                    /* try { // try from 00563338 to 00663387 has its CatchHandler @ 005632a8 */
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* catch() { ... } // from try @ 00563328 with catch @ 0056335c */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xbb;
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x27;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xf7;
    *param_1 = *param_1 ^ 0xa527f7bbcb953339;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xcb953339;
  }
  return;
}


/* ELF VA 0x0046339c | FUN_0056339c */

void FUN_0056339c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004633ac | FUN_005633ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005633ac(void)

{
  int iVar1;
  
  if (((DAT_0096ed58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ed58), iVar1 != 0)) {
    uRam000000000096eec8 = 0x15dc147d8517f18;
    _DAT_0096eec0 = 0x2c70db40dc483254;
    __cxa_atexit(FUN_0056349c,&DAT_0096eec0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ed58);
    return;
  }
  return;
}


/* ELF VA 0x00463428 | FUN_00563428 */

void FUN_00563428(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* catch() { ... } // from try @ 005634f8 with catch @ 00563468 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x29;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xb5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x5d;
    *param_1 = *param_1 ^ 0x4f5db529bd251177;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbd251177;
  }
  return;
}


/* ELF VA 0x0046349c | FUN_0056349c */

void FUN_0056349c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004634ac | FUN_005634ac */

void FUN_005634ac(void)

{
  int iVar1;
  
                    /* try { // try from 005634e8 to 006634f7 has its CatchHandler @ 0056351c */
  if (((DAT_0096ed70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ed70), iVar1 != 0)) {
                    /* try { // try from 005634f8 to 00663547 has its CatchHandler @ 00563468 */
    DAT_0096ee22 = 1;
    DAT_0096ee18 = 0x624de3e6f899eaaa;
                    /* catch() { ... } // from try @ 005634e8 with catch @ 0056351c */
    DAT_0096ee20 = 0xc9fb;
    __cxa_atexit(FUN_00563580,&DAT_0096ee18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ed70);
    return;
  }
  return;
}


/* ELF VA 0x00463538 | FUN_00563538 */

void FUN_00563538(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x89;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xc9;
    *param_1 = *param_1 ^ 0xb37998f9df7c989;
  }
  return;
}


/* ELF VA 0x00463580 | FUN_00563580 */

void FUN_00563580(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00463590 | FUN_00563590 */

void FUN_00563590(void)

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
  uStack_48 = 0x96e4e5;
  local_50 = 0x6a42eae6ebd4eaaa;
  uStack_3d = 0xf7bbe67f5efdeab0;
  uStack_45 = 0x7844fcecfe;
  uStack_40 = 0x8ebbe6;
  if (((DAT_0096ed88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ed88), iVar2 != 0)) {
    FUN_00563670(&DAT_0096ef8c,&local_50);
    __cxa_atexit(FUN_00563758,&DAT_0096ef8c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ed88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00463670 | FUN_00563670 */

void FUN_00563670(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 00563728 with catch @ 00563698 */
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
                    /* try { // try from 00563718 to 00663727 has its CatchHandler @ 0056374c */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00563728 to 00663777 has its CatchHandler @ 00563698 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 00563718 with catch @ 0056374c */
  param_1[0x1a] = param_2[0x1a];
  return;
}


/* ELF VA 0x00463758 | FUN_00563758 */

void FUN_00563758(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0046376c | FUN_0056376c */

void FUN_0056376c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x89;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xc9;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xf7;
    param_1[1] = param_1[1] ^ 0xb37998f9df7c989;
    *param_1 = *param_1 ^ 0xb37998f9df7c989;
    param_1[2] = param_1[2] ^ 0xb37998f9df7c989;
  }
  return;
}


/* ELF VA 0x004637d4 | FUN_005637d4 */

void FUN_005637d4(void)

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
  uStack_48 = 0x96f2d7;
  local_50 = 0x40e3c65a6798b486;
  uStack_3d = 0xbbe0ca51f9ce482c;
  uStack_45 = 0x5ce3d35a72;
  uStack_40 = 0xc8f0cb;
  if (((DAT_0096eda0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096eda0), iVar2 != 0)) {
    FUN_005638b4(&DAT_0096efa8,&local_50);
    __cxa_atexit(FUN_0056399c,&DAT_0096efa8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096eda0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004638b4 | FUN_005638b4 */

void FUN_005638b4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0056397c with catch @ 005638ec */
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
                    /* try { // try from 0056396c to 0066397b has its CatchHandler @ 005639a0 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0056397c to 006639cb has its CatchHandler @ 005638ec */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  return;
}


/* ELF VA 0x0046399c | FUN_0056399c */

void FUN_0056399c(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0056396c with catch @ 005639a0 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004639b0 | FUN_005639b0 */

void FUN_005639b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xa5;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x97;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xbb;
    param_1[1] = param_1[1] ^ 0x3597a73f01bb97a5;
    *param_1 = *param_1 ^ 0x3597a73f01bb97a5;
    param_1[2] = param_1[2] ^ 0x3597a73f01bb97a5;
  }
  return;
}


/* ELF VA 0x00463a18 | FUN_00563a18 */

void FUN_00563a18(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x927ccabc93364eac;
  local_40 = 0x9264deab913800fa;
  local_30 = 0xe17f46ab;
  if (((DAT_0096edb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096edb8), iVar2 != 0)) {
    FUN_00563afc(&DAT_0096ef34,&local_40);
    __cxa_atexit(FUN_00563bac,&DAT_0096ef34,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096edb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00463afc | FUN_00563afc */

void FUN_00563afc(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00563b68 to 00663b77 has its CatchHandler @ 00563b9c */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00563b78 to 00663bc7 has its CatchHandler @ 00563ae8 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 00563b68 with catch @ 00563b9c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x00463bac | FUN_00563bac */

void FUN_00563bac(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00463bbc | FUN_00563bbc */

void FUN_00563bbc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xfb09bbd9e11b23d9;
    *param_1 = *param_1 ^ 0xfb09bbd9e11b23d9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xe11b23d9;
  }
  return;
}


/* ELF VA 0x00463c00 | FUN_00563c00 */

void FUN_00563c00(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x946bc2bc8a3640b0;
  local_40 = 0x896cd6ac8f3800fa;
  local_30 = 0xe17f51b8;
  if (((DAT_0096edd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096edd0), iVar2 != 0)) {
    FUN_00563afc(&DAT_0096ef49,&local_40);
    __cxa_atexit(FUN_00563bac,&DAT_0096ef49,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096edd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00463ce4 | FUN_00563ce4 */

void FUN_00563ce4(void)

{
  int iVar1;
  
  if (((DAT_0096ede8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ede8), iVar1 != 0)) {
    DAT_0096ee32 = 1;
    DAT_0096ee28 = 0xb400f61f367a7711;
    DAT_0096ee30 = 0xf19;
    __cxa_atexit(FUN_00563db4,&DAT_0096ee28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ede8);
    return;
  }
  return;
}


/* ELF VA 0x00463d70 | FUN_00563d70 */

void FUN_00563d70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x21;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf;
    *param_1 = *param_1 ^ 0xf735c32b014b0f21;
  }
  return;
}


/* ELF VA 0x00463db4 | FUN_00563db4 */

void FUN_00563db4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00463dc4 | FUN_00563dc4 */

void FUN_00563dc4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00563e70 with catch @ 00563de0 */
  if (((DAT_0096ee00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ee00), iVar1 != 0)) {
    DAT_0096ee42 = 1;
    DAT_0096ee38 = 0x66a402596ecc3b63;
    DAT_0096ee40 = 0x436b;
    __cxa_atexit(FUN_00563e98,&DAT_0096ee38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ee00);
    return;
  }
  return;
}


/* ELF VA 0x00463e50 | FUN_00563e50 */

void FUN_00563e50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 00563e60 to 00663e6f has its CatchHandler @ 00563e94 */
                    /* try { // try from 00563e70 to 00663ebf has its CatchHandler @ 00563de0 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x53;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x43;
    *param_1 = *param_1 ^ 0x2591376d59fd4353;
  }
                    /* catch() { ... } // from try @ 00563e60 with catch @ 00563e94 */
  return;
}


/* ELF VA 0x00463e98 | FUN_00563e98 */

void FUN_00563e98(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00463ea8 | FUN_00563ea8 */

float FUN_00563ea8(void)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)thunk_FUN_007cb2b8();
  fVar2 = 48.0;
  if (48.0 < fVar1 * 2.1) {
    fVar2 = fVar1 * 2.1;
  }
  return fVar2;
}


/* ELF VA 0x00463ee4 | FUN_00563ee4 */

float FUN_00563ee4(float param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = (float)thunk_FUN_007cb2b8();
  fVar4 = (float)FUN_007c8878();
  uVar1 = FUN_007b5c90(param_2,0);
  if (param_1 < 0.0) {
    fVar5 = 1.0;
    param_1 = param_1 + fVar4 + 1.0;
    if (param_1 <= 1.0) goto LAB_00563f78;
  }
  fVar5 = param_1;
  if (fVar5 == 0.0) {
    fVar5 = (float)FUN_007b6588(0xbf800000,param_2,uVar1,0);
    fVar5 = fVar5 + fVar3 * 1.3;
  }
LAB_00563f78:
  fVar6 = 48.0;
  if (fVar4 <= 48.0) {
    fVar6 = fVar4;
  }
  if (fVar6 < fVar5) {
    fVar6 = fVar5;
  }
  uVar2 = FUN_007cb2a4();
  fVar5 = fVar6 + fVar3 * -1.2;
  fVar4 = 1.0;
  if (1.0 < fVar5) {
    fVar4 = fVar5;
  }
  FUN_007eaa04(fVar3,0x7f7fffff,fVar4,uVar2,param_2,uVar1,0);
  thunk_FUN_007cb2b8();
  return fVar6;
}


/* ELF VA 0x0046402c | FUN_0056402c */

uint FUN_0056402c(undefined1 param_1 [16],float param_2,undefined1 param_3 [16],undefined4 param_4,
                 undefined8 param_5,uint param_6)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 in_x7;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  fVar10 = (float)FUN_00563ee4();
  fVar14 = param_2;
  local_a0 = fVar10;
  fStack_9c = param_2;
  fVar11 = (float)FUN_007cda64();
  local_b0 = fVar11 + fVar10;
  fStack_ac = fVar14 + param_2;
  local_a8 = fVar11;
  fStack_a4 = fVar14;
  uVar3 = FUN_007f7448(param_5,&local_a0,0);
  uVar5 = FUN_007c7fcc();
  if ((uVar5 & 1) != 0) {
    uVar4 = FUN_007c7fe8();
    uStack_b8 = 0x3f8000003f4ccccd;
    local_c0 = 0x3f65e35400000000;
    uVar5 = FUN_007bab90(0);
    uVar15 = 0x3f800000;
    uVar13 = uVar15;
    if ((uVar5 & 1) == 0) {
      uVar13 = 0;
    }
    fVar12 = (float)FUN_005ad40c(uVar13,0x41800000,uVar4 ^ 0x6a110001);
    local_c8 = fVar12;
    uVar5 = FUN_007c7e24();
    uVar13 = uVar15;
    if ((uVar5 & 1) == 0) {
      uVar13 = 0;
    }
    uVar13 = FUN_005ad40c(uVar13,0x41c00000,uVar4 ^ 0x6a110002);
    uVar4 = param_6 - 1;
    if (uVar4 != 0) {
      uVar15 = 0;
    }
    if (uVar4 < 3) {
      lVar1 = (ulong)uVar4 * 4;
      local_d4 = *(undefined4 *)(&DAT_00194178 + lVar1);
      uStack_d8 = *(undefined4 *)(&DAT_00194184 + lVar1);
      local_dc = *(undefined4 *)(&DAT_00194190 + lVar1);
    }
    else {
      uStack_d8 = 0x3f0f5c29;
      local_d4 = 0x3f147ae1;
      local_dc = uStack_d8;
    }
    local_d0 = 0x3f800000;
    local_cc = uVar15;
    local_c4 = uVar13;
    uVar15 = local_d4;
    uVar20 = local_dc;
    uVar6 = FUN_007cb284();
    if (param_6 == 1) {
      local_100 = FUN_005ad3e4(fVar12 * 0.35,&DAT_00194090,&DAT_001940a0);
                    /* catch() { ... } // from try @ 0056425c with catch @ 005641cc */
      uStack_fc = uVar15;
      local_f8 = uVar20;
      uStack_f4 = param_4;
      uVar13 = FUN_005ad3e4(uVar13,&local_100,&DAT_001940b0);
      local_f0 = CONCAT44(uVar15,uVar13);
      local_e8 = uVar20;
      uStack_e4 = param_4;
      uVar13 = FUN_005ad380(0x3f800000,&local_f0);
      fVar14 = (float)thunk_FUN_007cb2b8();
      FUN_007da43c(fVar14 * 0.62,uVar6,&local_a8,&local_b0,uVar13,0);
      puVar9 = (undefined4 *)&DAT_001940c0;
    }
    else {
                    /* try { // try from 0056424c to 0066425b has its CatchHandler @ 00564288 */
      local_cc = 0;
      FUN_005addd0(fVar11,fVar14,fVar11 + fVar10,fVar14 + param_2,uVar6,&local_cc);
                    /* try { // try from 0056425c to 006642b3 has its CatchHandler @ 005641cc */
      if ((param_6 & 0xfffffffe) == 2) {
        puVar9 = &local_dc;
        uVar13 = FUN_005ad380(0x3ecccccd,&local_dc);
        fVar14 = (float)thunk_FUN_007cb2b8();
                    /* catch() { ... } // from try @ 0056424c with catch @ 00564288 */
        FUN_007da364(fVar14 * 0.62,0x3f800000,uVar6,&local_a8,&local_b0,uVar13,0);
      }
      else {
        puVar9 = (undefined4 *)&DAT_001940d0;
      }
    }
    uVar7 = FUN_007b5c90(param_5,0);
    fVar14 = local_a0;
    fVar10 = (float)thunk_FUN_007cb2b8();
    fVar14 = fVar14 + fVar10 * -1.2;
    fVar10 = 1.0;
    if (1.0 < fVar14) {
      fVar10 = fVar14;
    }
    uVar8 = FUN_007cb2a4();
    uVar16 = thunk_FUN_007cb2b8();
    uVar18 = 0x7f7fffff;
    uVar19 = 0;
    auVar17 = FUN_007eaa04(uVar16,0x7f7fffff,fVar10,uVar8,param_5,uVar7,0);
    uVar8 = FUN_007cb2a4();
    uVar15 = thunk_FUN_007cb2b8();
    local_f0 = CONCAT44(fStack_a4 + (fStack_9c - (float)uVar18) * 0.5,
                        local_a8 + (local_a0 - auVar17._0_4_) * 0.5);
    uVar13 = FUN_005ad380(0x3f800000,puVar9);
    FUN_007dac98(uVar15,fVar10,uVar6,uVar8,&local_f0,uVar13,param_5,uVar7,0,in_x7,uVar18,uVar19,
                 auVar17);
  }
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004643c4 | FUN_005643c4 */

uint FUN_005643c4(undefined1 param_1 [16],float param_2,undefined8 param_3,char *param_4,
                 char *param_5)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_bc;
  float fStack_b8;
  float local_b4;
  float fStack_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_90;
  float local_8c;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  fVar8 = (float)thunk_FUN_007cb2b8();
  fVar9 = (float)FUN_007c8878();
  puVar7 = &UNK_001940e0;
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    param_5 = param_4;
    puVar7 = &DAT_001940d0;
  }
  fVar14 = fVar8 + fVar8;
  fVar10 = fVar9 + fVar8 * -3.4;
  fVar13 = fVar14;
  if (fVar14 < fVar10) {
    fVar13 = fVar10;
  }
  FUN_007b6588(fVar13,param_5,0,0);
  fVar10 = param_2;
  fVar11 = (float)FUN_007cda64();
  fVar12 = (float)thunk_FUN_007cb2b8();
  local_8c = 48.0;
  if (48.0 < fVar12 * 2.1) {
    local_8c = fVar12 * 2.1;
  }
  if (fVar14 <= param_2) {
    param_2 = fVar14;
  }
  if (local_8c < fVar8 + param_2) {
    local_8c = fVar8 + param_2;
  }
  local_90 = fVar9;
  uVar2 = FUN_007f7448(param_3,&local_90,0);
  uVar4 = FUN_007c7fcc();
  if ((uVar4 & 1) != 0) {
    uVar5 = FUN_007cb284();
    local_ac = 0;
    uStack_98 = 0x3f8000003f4ccccd;
    local_a0 = 0x3f65e35400000000;
    uVar4 = FUN_007bab90(0);
    local_a8 = 0x3f800000;
    local_a4 = 0x3f800000;
    if ((uVar4 & 1) == 0) {
      local_a8 = 0;
    }
    uVar4 = FUN_007c7e24();
    if ((uVar4 & 1) == 0) {
      local_a4 = 0;
    }
    FUN_005addd0(fVar11,fVar10,fVar11 + local_90,fVar10 + local_8c,uVar5,&local_ac);
    fVar14 = local_8c * 0.5;
    uVar3 = FUN_005ad380(0x3f800000,&DAT_00194090);
    FUN_005ad71c(fVar11 + fVar8 * 1.1,fVar10 + fVar14,fVar8,uVar5,&DAT_0016cd2e,uVar3);
    local_b4 = fVar11 + fVar8 * 2.2;
    fStack_b0 = fVar10 + (local_8c - param_2) * 0.5;
    local_bc = fVar9 + fVar11 + -fVar8 * 0.6;
    fStack_b8 = fStack_b0 + fVar8 * 2.0;
    FUN_007d7d60(uVar5,&local_b4,&local_bc,1);
    uVar6 = FUN_007cb2a4();
    uVar3 = FUN_005ad380(0x3f800000,puVar7);
                    /* catch() { ... } // from try @ 005646b4 with catch @ 00564620 */
    FUN_007dac98(fVar8,fVar13,uVar5,uVar6,&local_b4,uVar3,param_5,0,0);
    FUN_007d7f90(uVar5);
  }
  if (*(long *)(lVar1 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


/* ELF VA 0x00464670 | FUN_00564670 */

uint FUN_00564670(undefined8 param_1,byte *param_2,undefined8 param_3)

{
  uint uVar1;
  
  FUN_005a543c();
                    /* try { // try from 005646a4 to 006646b3 has its CatchHandler @ 005646e0 */
  uVar1 = FUN_005a5f10(param_1,param_3,param_2,0,0,0,0);
                    /* try { // try from 005646b4 to 0066470b has its CatchHandler @ 00564620 */
  if ((uVar1 & 1) != 0) {
    *param_2 = *param_2 ^ 1;
  }
  return uVar1 & 1;
}


/* ELF VA 0x004646dc | FUN_005646dc */

uint FUN_005646dc(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  uint uVar2;
  float fVar3;
  undefined4 local_40;
  float local_3c;
  long local_38;
  
                    /* catch() { ... } // from try @ 005646a4 with catch @ 005646e0 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar3 = (float)thunk_FUN_007cb2b8();
  local_40 = 0;
  local_3c = 48.0;
  if (48.0 < fVar3 * 1.7) {
    local_3c = fVar3 * 1.7;
  }
  uVar2 = FUN_007f93b0(param_1,param_2,0,&local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00464778 | FUN_00564778 */

void FUN_00564778(undefined1 param_1 [16],float param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float fStack_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  fVar6 = (float)thunk_FUN_007cb2b8();
  fVar7 = (float)FUN_007cda64();
  if (param_4 - 1U < 3) {
    lVar1 = (ulong)(param_4 - 1U) * 4;
    local_58 = *(undefined4 *)(&DAT_00194178 + lVar1);
    uStack_5c = *(undefined4 *)(&DAT_00194184 + lVar1);
    local_60 = *(undefined4 *)(&DAT_00194190 + lVar1);
  }
  else {
    uStack_5c = 0x3f0f5c29;
    local_58 = 0x3f147ae1;
    local_60 = uStack_5c;
  }
  local_54 = 0x3f800000;
  local_50 = fVar7;
  fStack_4c = param_2;
  fVar8 = (float)FUN_007b6588(0xbf800000,param_3,0,0);
  local_68 = (float)FUN_007c8878();
  fVar8 = fVar8 + fVar6 * 1.9;
  if (fVar8 <= local_68) {
    local_68 = fVar8;
  }
  fStack_64 = fVar6 * 1.8;
  uVar4 = FUN_007cb284();
  uVar5 = FUN_007cb964(&local_68);
  if ((uVar5 & 1) != 0) {
    local_70 = CONCAT44(param_2 + fStack_64,fVar7 + local_68);
    uVar3 = FUN_005ad380(0x3dcccccd,&local_60);
    FUN_007da43c(fVar6 * 0.5,uVar4,&local_50,&local_70,uVar3,0);
    local_70 = CONCAT44(fStack_4c + fStack_64,local_50 + local_68);
    uVar3 = FUN_005ad380(0x3e800000,&local_60);
    FUN_007da364(fVar6 * 0.5,0x3f800000,uVar4,&local_50,&local_70,uVar3,0);
    local_70 = CONCAT44(fStack_4c + *(float *)((ulong)&local_68 | 4) * 0.5,local_50 + fVar6 * 0.6);
    uVar3 = FUN_005ad380(0x3f800000,&local_60);
    FUN_007dabcc(fVar6 * 0.14,uVar4,&local_70,uVar3,0);
    local_70 = CONCAT44(fStack_4c + (fStack_64 - fVar6) * 0.5,local_50 + fVar6 * 1.05);
    uVar3 = FUN_005ad380(0x3f800000,&local_60);
    FUN_007db3ec(uVar4,&local_70,uVar3,param_3,0);
  }
  FUN_007f866c(&local_68);
                    /* catch() { ... } // from try @ 00564a54 with catch @ 005649c0 */
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004649ec | FUN_005649ec */

void FUN_005649ec(char *param_1,int param_2)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  ulong uVar13;
  float fVar14;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    fVar8 = (float)thunk_FUN_007cb2b8();
    fVar9 = (float)FUN_007c8878();
                    /* try { // try from 00564a44 to 00664a53 has its CatchHandler @ 00564a80 */
                    /* try { // try from 00564a54 to 00664aab has its CatchHandler @ 005649c0 */
    fVar14 = fVar8 * 0.65;
    fVar10 = fVar9 + fVar14 * -2.0;
    uVar13 = 0x3f800000;
    fVar4 = 1.0;
    if (1.0 < fVar10) {
      fVar4 = fVar10;
    }
    FUN_007b6588(fVar4,param_1,0,0);
    fVar4 = (float)uVar13;
    uVar11 = FUN_007cda64();
                    /* catch() { ... } // from try @ 00564a44 with catch @ 00564a80 */
    fVar10 = (float)uVar11;
    fVar12 = (float)uVar13;
    fStack_74 = fVar4 + fVar14 * 2.0;
    local_78 = fVar9;
    local_70 = fVar10;
    fStack_6c = fVar12;
    uVar6 = FUN_007cb284();
    uVar7 = FUN_007cb964(&local_78);
    if ((uVar7 & 1) != 0) {
      if (param_2 - 1U < 3) {
        lVar2 = (ulong)(param_2 - 1U) * 4;
        local_80 = *(undefined4 *)(&DAT_00194178 + lVar2);
        local_88 = *(undefined4 *)(&DAT_00194190 + lVar2);
        uStack_84 = *(undefined4 *)(&DAT_00194184 + lVar2);
      }
      else {
        local_88 = 0x3f0f5c29;
        local_80 = 0x3f147ae1;
        uStack_84 = local_88;
      }
      local_7c = 0x3f800000;
      FUN_005ad4ac(uVar11,uVar13 & 0xffffffff,fVar10 + local_78,fVar12 + fStack_74,fVar8 * 0.62,
                   0x3f800000,uVar6,&DAT_001940f0,&DAT_00194100,0);
      local_90 = CONCAT44(fVar12 + fStack_74,fVar10 + local_78);
      uVar5 = FUN_005ad380(0x3e75c28f,&local_88);
      FUN_007da364(fVar8 * 0.62,0x3f800000,uVar6,&local_70,&local_90,uVar5,0);
      uVar11 = FUN_007cb2a4();
      puVar1 = (undefined4 *)&DAT_00194110;
      if (param_2 != 0) {
        puVar1 = &local_88;
      }
      local_90 = CONCAT44(fVar14 + fStack_6c,fVar14 + local_70);
                    /* catch() { ... } // from try @ 00564c70 with catch @ 00564bdc */
      uVar5 = FUN_005ad380(0x3f800000,puVar1);
      FUN_007dac98(fVar8,fVar9 + fVar14 * -2.0,uVar6,uVar11,&local_90,uVar5,param_1,0,0);
    }
    FUN_007f866c(&local_78);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00464c50 | FUN_00564c50 */

void FUN_00564c50(float param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_90;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  undefined8 local_70 [3];
  long local_58;
  
                    /* try { // try from 00564c60 to 00664c6f has its CatchHandler @ 00564c9c */
                    /* try { // try from 00564c70 to 00664cc7 has its CatchHandler @ 00564bdc */
  fVar11 = 1.0;
  if (param_1 <= 1.0) {
    fVar11 = param_1;
  }
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  fVar10 = 0.0;
  if (0.0 <= param_1) {
    fVar10 = fVar11;
  }
  fVar6 = (float)thunk_FUN_007cb2b8();
                    /* catch() { ... } // from try @ 00564c60 with catch @ 00564c9c */
  fVar7 = (float)FUN_007cda64();
  local_78 = fVar7;
  fStack_74 = fVar11;
  fVar8 = (float)FUN_007c8878();
  fVar9 = (float)thunk_FUN_007cb2b8();
  fStack_7c = 48.0;
  if (48.0 < fVar9 * 2.1) {
    fStack_7c = fVar9 * 2.1;
  }
  local_80 = fVar8;
  uVar4 = FUN_007cb284();
  uVar5 = FUN_007cb964(&local_80);
  if ((uVar5 & 1) != 0) {
    local_70[0] = CONCAT44(fVar11 + fStack_7c,fVar7 + local_80);
    uVar3 = FUN_005ad380(0x3f800000,&DAT_00194120);
    FUN_007da43c(fVar6 * 0.5,uVar4,&local_78,local_70,uVar3,0);
    local_88 = local_78 + fVar10 * local_80;
    fVar11 = fStack_74 + fStack_7c;
    fStack_84 = fVar11;
    if (0.0 < fVar10) {
      uVar3 = FUN_005ad380(0x3f0ccccd,&DAT_00194090);
      FUN_007da43c(fVar6 * 0.5,uVar4,&local_78,&local_88,uVar3,0);
    }
    FUN_00564e3c((double)(fVar10 * 100.0),local_70);
    puVar1 = local_70;
    if (param_2 != (undefined8 *)0x0) {
      puVar1 = param_2;
    }
    fVar10 = (float)FUN_007b6588(0xbf800000,puVar1,0,0);
    local_90 = CONCAT44(fStack_74 + (fStack_7c - fVar11) * 0.5,local_78 + (local_80 - fVar10) * 0.5)
    ;
    uVar3 = FUN_005ad380(0x3f800000,&DAT_001940d0);
    FUN_007db3ec(uVar4,&local_90,uVar3,puVar1,0);
  }
  FUN_007f866c(&local_80);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00564e38 to 00664f7f has its CatchHandler @ 00564e38
                       catch() { ... } // from try @ 00564e38 with catch @ 00564e38
                       catch() { ... } // from try @ 00564f88 with catch @ 00564e38
                       catch() { ... } // from try @ 00565000 with catch @ 00564e38 */
  __stack_chk_fail();
}


/* ELF VA 0x00464e3c | FUN_00564e3c */

void FUN_00564e3c(char *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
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
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x18,"%.0f%%",&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x00464ee0 | FUN_00564ee0 */

void FUN_00564ee0(float *param_1,float param_2,float param_3,undefined8 param_4)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_007cbc74();
  FUN_007cde64();
  fVar7 = (float)thunk_FUN_007cb2b8();
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  pfVar6 = param_1 + 2;
  pfVar6[0] = 0.0;
  pfVar6[1] = 0.0;
  fVar8 = fVar7 * 0.75;
  fVar9 = (float)FUN_007cda64();
  *param_1 = fVar9;
  param_1[1] = param_3;
  fVar10 = (float)FUN_007c8878();
  fVar10 = fVar10 + fVar8 * -2.0;
  fVar11 = 1.0;
  fVar9 = 1.0;
  if (1.0 < fVar10) {
    fVar9 = fVar10;
  }
  param_1[4] = fVar9;
  FUN_007b6588(fVar9,param_4,0,0);
                    /* try { // try from 00564f80 to 00664f87 has its CatchHandler @ 005650cc */
                    /* try { // try from 00564f88 to 00664ff7 has its CatchHandler @ 00564e38 */
  *pfVar6 = fVar9 + fVar8 * 2.0;
  param_1[3] = fVar11 + fVar7 * 0.45 + param_2 + fVar8 * 2.0;
  uVar3 = FUN_007cb964(pfVar6);
  if ((uVar3 & 1) != 0) {
    uVar4 = FUN_007cb284();
    local_88 = 0;
    local_80 = 0;
    uStack_74 = 0x3f8000003f4ccccd;
    local_7c = 0x3f65e35400000000;
    FUN_005addd0(*param_1,param_1[1],*param_1 + param_1[2],param_1[1] + param_1[3],uVar4,&local_88);
    uVar5 = FUN_007cb2a4();
                    /* try { // try from 00564ff8 to 00664fff has its CatchHandler @ 005650b8 */
                    /* try { // try from 00565000 to 006650f7 has its CatchHandler @ 00564e38 */
    local_88 = CONCAT44(fVar8 + (float)((ulong)*(undefined8 *)param_1 >> 0x20),
                        fVar8 + (float)*(undefined8 *)param_1);
    uVar2 = FUN_005ad380(0x3f800000,&DAT_00194110);
    FUN_007dac98(fVar7,param_1[4],uVar4,uVar5,&local_88,uVar2,param_4,0,0);
  }
  local_88 = CONCAT44(fVar8 + fVar11 + fVar7 * 0.45 + (float)((ulong)*(undefined8 *)param_1 >> 0x20)
                      ,fVar8 + (float)*(undefined8 *)param_1);
  FUN_007cda80(&local_88);
  FUN_007cdc54(param_1[4]);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004650b8 | FUN_005650b8 */

void FUN_005650b8(long param_1)

{
                    /* catch() { ... } // from try @ 00564f80 with catch @ 005650cc */
  FUN_007cdd10();
  FUN_007cda80(param_1);
  FUN_007f866c(param_1 + 8);
  FUN_007cd720();
  FUN_007cc130();
  return;
}


/* ELF VA 0x004650f4 | FUN_005650f4 */

uint FUN_005650f4(undefined1 param_1 [16],float param_2,undefined8 param_3,undefined8 *param_4,
                 int param_5)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float local_c0;
  float local_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  float local_a4;
  float local_a0;
  undefined1 auStack_9c [8];
  undefined1 auStack_94 [8];
  float local_8c;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  fVar10 = (float)thunk_FUN_007cb2b8();
  fVar15 = 48.0;
  if (48.0 < fVar10 * 2.1) {
    fVar15 = fVar10 * 2.1;
  }
  FUN_00564ee0(auStack_9c,fVar15,param_3);
  fVar10 = (float)FUN_007cda64();
  local_a4 = fVar10;
  local_a0 = param_2;
  fVar11 = (float)thunk_FUN_007cb2b8();
  fVar15 = 48.0;
  if (48.0 < fVar11 * 2.1) {
    fVar15 = fVar11 * 2.1;
  }
  local_b8 = CONCAT44(fVar15,local_8c);
  uVar6 = FUN_007f7448("palette",&local_b8,0);
  uVar7 = FUN_007c7fcc();
  if ((uVar7 & 1) != 0) {
    uVar8 = FUN_007cb284();
    uStack_ac = 0x3f800000;
    local_b8 = *param_4;
    local_b0 = *(undefined4 *)(param_4 + 1);
    if (param_5 == 4) {
      uStack_ac = *(undefined4 *)((long)param_4 + 0xc);
    }
                    /* try { // try from 005651e8 to 006652af has its CatchHandler @ 005651e8
                       catch() { ... } // from try @ 005651e8 with catch @ 005651e8
                       catch() { ... } // from try @ 005652b8 with catch @ 005651e8 */
    uVar2 = FUN_005ad380(0x3f800000,&local_b8);
    fVar11 = (float)thunk_FUN_007cb2b8();
    FUN_007eb3ac(fVar10,param_2,fVar15 + fVar10,fVar15 + param_2,fVar15 * 0.25,0,0,fVar11 * 0.3,
                 uVar8,uVar2,0);
    local_c0 = fVar15 + fVar10;
    local_bc = fVar15 + param_2;
    uVar2 = FUN_005ad380(0x3f800000,&DAT_00194130);
    fVar10 = (float)thunk_FUN_007cb2b8();
    FUN_007da364(fVar10 * 0.3,0x3f800000,uVar8,&local_a4,&local_c0,uVar2,0);
    fVar10 = local_8c;
    fVar11 = (float)thunk_FUN_007cb2b8();
    if (fVar15 + fVar11 * 7.0 < fVar10) {
      fVar14 = fVar15 + local_a4;
      fVar11 = (float)thunk_FUN_007cb2b8();
      fVar10 = local_a0;
                    /* try { // try from 005652b0 to 006652b7 has its CatchHandler @ 005653e0 */
      fVar12 = (float)thunk_FUN_007cb2b8();
                    /* try { // try from 005652b8 to 00665407 has its CatchHandler @ 005651e8 */
      local_bc = fVar10 + (fVar15 - fVar12) * 0.5;
      local_c0 = fVar14 + fVar11 * 0.6;
      uVar2 = FUN_005ad380(0x3f800000,&DAT_00194110);
      if (((DAT_0096f2c8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f2c8), iVar5 != 0)) {
        FUN_00565610();
        FUN_005657d0(&DAT_0096f316);
        DAT_0096f2c0 = &DAT_0096f316;
        FUN_00850a04(&DAT_0096f2c8);
      }
      FUN_007db3ec(uVar8,&local_c0,uVar2,DAT_0096f2c0,0);
    }
    fVar11 = local_a4 + local_8c;
    fVar10 = (float)thunk_FUN_007cb2b8();
    fVar15 = local_a0 + fVar15 * 0.5;
    uVar13 = thunk_FUN_007cb2b8();
    uVar2 = FUN_005ad380(0x3f800000,&DAT_00194090);
    FUN_005ad71c(fVar11 + fVar10 * -0.6,fVar15,uVar13,uVar8,&DAT_00171457,uVar2);
  }
  if ((uVar6 & 1) != 0) {
    FUN_007ce26c("color-picker",0);
  }
  lVar9 = FUN_007c6f60();
  fVar11 = *(float *)(lVar9 + 0x24) + -220.0;
  fVar10 = *(float *)(lVar9 + 0x20) + -24.0;
  local_bc = *(float *)(lVar9 + 0x24) + -24.0;
  fVar15 = 190.0;
  if (190.0 < fVar11) {
    fVar15 = fVar11;
  }
  if (fVar15 <= fVar10) {
    fVar10 = fVar15;
  }
  local_c0 = 420.0;
  if (fVar10 <= 420.0) {
    local_c0 = fVar10;
  }
  local_b8 = (ulong)(uint)local_c0;
                    /* catch() { ... } // from try @ 005652b0 with catch @ 005653e0 */
  FUN_007cb1f4(&local_b8,&local_c0,0,0);
  uVar6 = FUN_007ceb34("color-picker",0);
  uVar3 = 0;
  if ((uVar6 & 1) != 0) {
    FUN_005adf58();
    FUN_007f6928(&DAT_001719b1,param_3);
    FUN_007b40bc(0xbf800000);
    uVar3 = FUN_00809b88("##color",param_4,0x2000130);
    if (param_5 == 4) {
      if (((DAT_0096f2e0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f2e0), iVar5 != 0)) {
        FUN_0056580c();
                    /* catch() { ... } // from try @ 00565638 with catch @ 005655a4 */
        FUN_005659f8(&DAT_0096f32f);
        DAT_0096f2d8 = &DAT_0096f32f;
        FUN_00850a04(&DAT_0096f2e0);
      }
      FUN_005a5954(DAT_0096f2d8,0);
      uVar4 = FUN_0080230c(0,0x3f800000,"##alpha",(long)param_4 + 0xc,&DAT_0016d5c0,0x80);
      uVar3 = uVar3 | uVar4;
    }
    if (((DAT_0096f2f8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096f2f8), iVar5 != 0)) {
      FUN_00565a5c();
      DAT_0096f2f0 = FUN_00565aec(&DAT_0096f308);
      FUN_00850a04(&DAT_0096f2f8);
    }
    uVar6 = FUN_0056402c(0xbf800000,0,DAT_0096f2f0,1);
    if ((uVar6 & 1) != 0) {
      FUN_007ce898();
    }
    FUN_007ceab4();
  }
  FUN_007cdd10();
  FUN_007cda80(auStack_9c);
  FUN_007f866c(auStack_94);
  FUN_007cd720();
  FUN_007cc130();
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00465610 | FUN_00565610 */

void FUN_00565610(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00565628 to 00665637 has its CatchHandler @ 00565664 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00565638 to 0066568f has its CatchHandler @ 005655a4 */
  uStack_38 = 0x5a9d3f7e9998f973;
  local_40 = 0xb6c027f9098db73;
  local_30 = 0x8b3f621acbfb9925;
  if (((DAT_0096f2d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096f2d0), iVar2 != 0)) {
    FUN_005656f0(&DAT_0096f316,&local_40);
    __cxa_atexit(FUN_005657c0,&DAT_0096f316,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096f2d0);
  }
                    /* catch() { ... } // from try @ 00565628 with catch @ 00565664 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

