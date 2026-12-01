/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x002d95d8 | FUN_003d95d8 */

void FUN_003d95d8(void)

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
  uStack_48 = 0xfda48ef5b9c01ef7;
  local_50 = 0xfaa594fee5c75916;
  uStack_38 = 0x7d2d2a4733a82b;
  uStack_40 = 0x43752d20479354b9;
  local_31 = 0x43;
  uStack_30 = 0xcbc2224722a82d;
  uStack_68 = 0x221b454f1f62e749;
  local_70 = 0xeefbcdafa7f53fe2;
  uStack_58 = 0x42732d224706a91b;
  uStack_60 = 0x424c2cbf2763c349;
  if (((DAT_00950258 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950258), iVar2 != 0)) {
    FUN_003d96c4(&DAT_009513e0,&local_70);
    __cxa_atexit(FUN_003d990c,&DAT_009513e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950258);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d96c4 | FUN_003d96c4 */

void FUN_003d96c4(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 003d9808 with catch @ 003d9784 */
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
                    /* try { // try from 003d97f8 to 004d9807 has its CatchHandler @ 003d9834 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 003d9808 to 004d985f has its CatchHandler @ 003d9784 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 003d97f8 with catch @ 003d9834 */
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


/* ELF VA 0x002d990c | FUN_003d990c */

void FUN_003d990c(undefined8 *param_1)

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


/* ELF VA 0x002d9924 | FUN_003d9924 */

void FUN_003d9924(void)

{
  int iVar1;
  
  if (((DAT_00950270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950270), iVar1 != 0)) {
    DAT_009509f2 = 1;
    DAT_009509e8 = 0xd8cfe4ab0004a723;
    DAT_009509f0 = 0xd524;
    __cxa_atexit(FUN_003d99f8,&DAT_009509e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950270);
    return;
  }
  return;
}


/* ELF VA 0x002d99b0 | FUN_003d99b0 */

void FUN_003d99b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x57;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd5;
    *param_1 = *param_1 ^ 0xbfa18dc56965d557;
  }
  return;
}


/* ELF VA 0x002d99f8 | FUN_003d99f8 */

void FUN_003d99f8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002d9a08 | FUN_003d9a08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d9a08(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d9a90 with catch @ 003d9a0c */
  if (((DAT_00950288 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950288), iVar1 != 0)) {
    DAT_00950116 = 1;
    _DAT_00950114 = 0x4bad;
    __cxa_atexit(FUN_003d9a8c,&DAT_00950114,&PTR_LOOP_008764b0);
                    /* try { // try from 003d9a80 to 004d9a8f has its CatchHandler @ 003d9abc */
    FUN_00850a04(&DAT_00950288);
    return;
  }
  return;
}


/* ELF VA 0x002d9a8c | FUN_003d9a8c */

void FUN_003d9a8c(undefined2 *param_1)

{
                    /* try { // try from 003d9a90 to 004d9ae7 has its CatchHandler @ 003d9a0c */
  *param_1 = 0;
  return;
}


/* ELF VA 0x002d9a98 | FUN_003d9a98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d9a98(void)

{
  int iVar1;
  
  if (((DAT_009502a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009502a0), iVar1 != 0)) {
    DAT_0095011a = 1;
    _DAT_00950118 = 0x51ea;
    __cxa_atexit(FUN_003d9b1c,&DAT_00950118,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009502a0);
    return;
  }
                    /* catch() { ... } // from try @ 003d9a80 with catch @ 003d9abc */
  return;
}


/* ELF VA 0x002d9b1c | FUN_003d9b1c */

void FUN_003d9b1c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002d9b28 | FUN_003d9b28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d9b28(void)

{
  int iVar1;
  
  if (((DAT_009502b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009502b8), iVar1 != 0)) {
    DAT_0095011e = 1;
    _DAT_0095011c = 0x6313;
    __cxa_atexit(FUN_003d9bac,&DAT_0095011c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009502b8);
    return;
  }
  return;
}


/* ELF VA 0x002d9bac | FUN_003d9bac */

void FUN_003d9bac(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002d9bb8 | FUN_003d9bb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d9bb8(void)

{
  int iVar1;
  
  if (((DAT_009502d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009502d0), iVar1 != 0)) {
    DAT_00950122 = 1;
    _DAT_00950120 = 0x57b5;
    __cxa_atexit(FUN_003d9c3c,&DAT_00950120,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009502d0);
    return;
  }
  return;
}


/* ELF VA 0x002d9c3c | FUN_003d9c3c */

void FUN_003d9c3c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002d9c48 | FUN_003d9c48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d9c48(void)

{
  int iVar1;
  
  if (((DAT_009502e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009502e8), iVar1 != 0)) {
    DAT_00950126 = 1;
    _DAT_00950124 = 0x57b4;
    __cxa_atexit(FUN_003d9c3c,&DAT_00950124,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009502e8);
    return;
  }
  return;
}


/* ELF VA 0x002d9ccc | FUN_003d9ccc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d9ccc(void)

{
  int iVar1;
  
  if (((DAT_00950300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950300), iVar1 != 0)) {
    DAT_0095012a = 1;
    _DAT_00950128 = 0x57b7;
    __cxa_atexit(FUN_003d9c3c,&DAT_00950128,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950300);
    return;
  }
  return;
}


/* ELF VA 0x002d9d50 | FUN_003d9d50 */

void FUN_003d9d50(void)

{
  int iVar1;
  
  if (((DAT_00950318 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950318), iVar1 != 0)) {
    DAT_00950148._6_1_ = 1;
    DAT_00950148._0_4_ = 0x12239ac;
    DAT_00950148._4_2_ = 0x6f30;
    __cxa_atexit(FUN_003d9e2c,&DAT_00950148,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 003d9e68 with catch @ 003d9ddc */
    FUN_00850a04(&DAT_00950318);
    return;
  }
  return;
}


/* ELF VA 0x002d9de0 | FUN_003d9de0 */

void FUN_003d9de0(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x6f;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x55;
    *param_1 = *param_1 ^ 0x6d4557cd;
  }
  return;
}


/* ELF VA 0x002d9e2c | FUN_003d9e2c */

void FUN_003d9e2c(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002d9e3c | FUN_003d9e3c */

void FUN_003d9e3c(void)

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
                    /* try { // try from 003d9e58 to 004d9e67 has its CatchHandler @ 003d9e94 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003d9e68 to 004d9ebf has its CatchHandler @ 003d9ddc */
  uStack_58 = 0xe950ced230372f15;
  local_60 = 0xed50f0d33d370d15;
  uStack_48 = 0xe8506d24f0c2b0e5;
  uStack_50 = 0xe650f5d305362715;
  uStack_38 = 0xd951f0d336372a15;
  local_40 = 0xd951cdd206362915;
  local_30 = 0x97e4;
  if (((DAT_00950330 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950330), iVar2 != 0)) {
    FUN_003d9f24(&DAT_00950d90,&local_60);
    __cxa_atexit(FUN_003da0c4,&DAT_00950d90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950330);
  }
                    /* catch() { ... } // from try @ 003d9e58 with catch @ 003d9e94 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002d9f24 | FUN_003d9f24 */

void FUN_003d9f24(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003da0d0 with catch @ 003da044 */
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
                    /* try { // try from 003da0c0 to 004da0cf has its CatchHandler @ 003da0fc */
  return;
}


/* ELF VA 0x002da0c4 | FUN_003da0c4 */

void FUN_003da0c4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 6) = 0;
                    /* try { // try from 003da0d0 to 004da127 has its CatchHandler @ 003da044 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002da0dc | FUN_003da0dc */

void FUN_003da0dc(void)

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
                    /* catch() { ... } // from try @ 003da0c0 with catch @ 003da0fc */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x7feb2c468038b877;
  local_60 = 0x7ca16e489776bd2c;
  uStack_48 = 0x64bc6f;
  uStack_50 = 0x74a36e598c63f771;
  uStack_3d = 0x17b76c6eaf6f5a84;
  local_45 = 0x74a4335dcc;
  uStack_40 = 0x79b06d;
  if (((DAT_00950348 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950348), iVar2 != 0)) {
    FUN_003da1bc(&DAT_00950c00,&local_60);
    __cxa_atexit(FUN_003da324,&DAT_00950c00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950348);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002da1bc | FUN_003da1bc */

void FUN_003da1bc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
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
  return;
}


/* ELF VA 0x002da324 | FUN_003da324 */

void FUN_003da324(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002da338 | FUN_003da338 */

void FUN_003da338(byte *param_1,float *param_2)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_1;
  if (bVar1 < 6) {
    if (bVar1 == 4) {
                    /* try { // try from 003da3a0 to 004da3af has its CatchHandler @ 003da3dc */
      fVar4 = 1.0;
                    /* try { // try from 003da3b0 to 004da407 has its CatchHandler @ 003da324 */
      if (param_1[8] == 0) {
        fVar4 = 0.0;
      }
    }
    else {
      if (bVar1 != 5) {
LAB_003da3ec:
        uVar3 = FUN_0086ac5c(0x20);
        local_58 = FUN_00365b9c(param_1);
        FUN_00365b08(auStack_50,"type must be number, but is ",&local_58);
        FUN_00365918(uVar3,0x12e,auStack_50,param_1);
        if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar3,&PTR_PTR_00876520,FUN_0036b254);
        }
        goto LAB_003da4b8;
      }
      fVar4 = (float)*(long *)(param_1 + 8);
    }
  }
  else if (bVar1 == 7) {
    fVar4 = (float)*(double *)(param_1 + 8);
  }
  else {
    if (bVar1 != 6) goto LAB_003da3ec;
    fVar4 = (float)*(ulong *)(param_1 + 8);
  }
  *param_2 = fVar4;
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 003da3a0 with catch @ 003da3dc */
    return;
  }
LAB_003da4b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002da4bc | FUN_003da4bc */

void FUN_003da4bc(void)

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
  uStack_48 = 0x5dc13486e371cc;
  local_50 = 0xc152ce29b1ae6ae8;
  uStack_39 = 0x3bdc7ec5f967ccdb;
  uStack_41 = 0xc6;
  uStack_40 = 0x58ca3180b123ce;
  if (((DAT_00950360 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950360), iVar2 != 0)) {
    FUN_003da59c(&DAT_00950b60,&local_50);
                    /* catch() { ... } // from try @ 003da5e0 with catch @ 003da554 */
    __cxa_atexit(FUN_003da6a4,&DAT_00950b60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950360);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002da59c | FUN_003da59c */

void FUN_003da59c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 003da5d0 to 004da5df has its CatchHandler @ 003da60c */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 003da5e0 to 004da637 has its CatchHandler @ 003da554 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 003da5d0 with catch @ 003da60c */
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


/* ELF VA 0x002da6a4 | FUN_003da6a4 */

void FUN_003da6a4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002da6b8 | FUN_003da6b8 */

void FUN_003da6b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0xaf3baf5be5c303a9;
    *param_1 = *param_1 ^ 0xaf3baf5be5c303a9;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x5b;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xaf;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x3b;
    param_1[2] = param_1[2] ^ 0xaf3baf5be5c303a9;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xe5c303a9;
  }
  return;
}


/* ELF VA 0x002da740 | FUN_003da740 */

void FUN_003da740(void)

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
  uStack_58 = 0x15efe0d27edc8cd7;
  local_60 = 0x16a5a2dc6992898c;
  uStack_48 = 0x8088cf;
  uStack_50 = 0x1ea7a2cd7287c3d1;
  uStack_3d = 0xf383cc04aba3ce7a;
  local_45 = 0x1ea0ffc932;
  uStack_40 = 0x9d84cd;
  if (((DAT_00950378 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950378), iVar2 != 0)) {
    FUN_003da820(&DAT_00950c30,&local_60);
    __cxa_atexit(FUN_003da988,&DAT_00950c30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950378);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002da820 | FUN_003da820 */

void FUN_003da820(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
                    /* catch() { ... } // from try @ 003da8b4 with catch @ 003da830 */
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
                    /* try { // try from 003da8a4 to 004da8b3 has its CatchHandler @ 003da8e0 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 003da8b4 to 004da90b has its CatchHandler @ 003da830 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 003da8a4 with catch @ 003da8e0 */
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
  return;
}


/* ELF VA 0x002da988 | FUN_003da988 */

void FUN_003da988(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002da99c | FUN_003da99c */

void FUN_003da99c(void)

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
  uStack_58 = 0x7b2c6e2f05812bcb;
  local_60 = 0x82cde3cf8b17f760;
  uStack_48 = 0x472d6b2f3d8001cb;
  uStack_50 = 0x7f2c502e088109cb;
  uStack_38 = 0x672f028101cb;
  local_40 = 0x422df34a6bec613b;
  uStack_32 = 0x4a2d;
  uStack_30 = 0xd3d130800ccb;
  if (((DAT_00950390 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950390), iVar2 != 0)) {
    FUN_003daa84(&DAT_00950e90,&local_60);
    __cxa_atexit(FUN_003dac44,&DAT_00950e90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950390);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002daa84 | FUN_003daa84 */

void FUN_003daa84(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 003daad4 to 004daae3 has its CatchHandler @ 003dab10 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 003daae4 to 004dab3b has its CatchHandler @ 003daa58 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 003daad4 with catch @ 003dab10 */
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
                    /* catch() { ... } // from try @ 003dacbc with catch @ 003dac30 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  return;
}


/* ELF VA 0x002dac44 | FUN_003dac44 */

void FUN_003dac44(undefined8 *param_1)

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


/* ELF VA 0x002dac5c | FUN_003dac5c */

void FUN_003dac5c(void)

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
  uStack_58 = 0x540d3703699c490b;
  local_60 = 0x98edbfe3d10b91a0;
  uStack_48 = 0x34655f6e31f80759;
  uStack_50 = 0x345a5ef3519d6d0b;
  uStack_38 = 0x8bb2fcb9cf3eb0b5;
  local_40 = 0x8cb3e6b29339f754;
  local_30 = 0xdb;
  if (((DAT_009503a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009503a8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 003dacac with catch @ 003dace8 */
    FUN_003dad44(&DAT_00950d50,&local_60);
    __cxa_atexit(FUN_003daedc,&DAT_00950d50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009503a8);
                    /* catch() { ... } // from try @ 003dada0 with catch @ 003dad14 */
  }
                    /* try { // try from 003dacac to 004dacbb has its CatchHandler @ 003dace8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003dacbc to 004dad13 has its CatchHandler @ 003dac30 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002dad44 | FUN_003dad44 */

void FUN_003dad44(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 003dad90 to 004dad9f has its CatchHandler @ 003dadcc */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 003dada0 to 004dadf7 has its CatchHandler @ 003dad14 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 003dad90 with catch @ 003dadcc */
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
  return;
}


/* ELF VA 0x002daedc | FUN_003daedc */

void FUN_003daedc(undefined8 *param_1)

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


/* ELF VA 0x002daef4 | FUN_003daef4 */

void FUN_003daef4(void)

{
  int iVar1;
  
  if (((DAT_009503c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009503c0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003dafe0 with catch @ 003daf54 */
    DAT_00950a02 = 1;
    DAT_009509f8 = 0xfa99805530204de9;
    DAT_00950a00 = 0x3fee;
    __cxa_atexit(FUN_003dafc4,&DAT_009509f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009503c0);
    return;
  }
  return;
}


/* ELF VA 0x002daf80 | FUN_003daf80 */

void FUN_003daf80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3f;
    *param_1 = *param_1 ^ 0x9df7e93b59413f9d;
  }
  return;
}


/* ELF VA 0x002dafc4 | FUN_003dafc4 */

void FUN_003dafc4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 003dafd0 to 004dafdf has its CatchHandler @ 003db00c */
  return;
}


/* ELF VA 0x002dafd4 | FUN_003dafd4 */

void FUN_003dafd4(void)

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
  
                    /* try { // try from 003dafe0 to 004db037 has its CatchHandler @ 003daf54 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003dafd0 with catch @ 003db00c */
  uStack_68 = 0x4ab30f0a8645e805;
  local_70 = 0xe6d2cc9a72d434ae;
  uStack_58 = 0x4b2e5d4ae228a565;
  uStack_60 = 0x4b135c5ee22ba554;
  uStack_48 = 0x8645f504;
  local_50 = 0x1942ad5ee21ea468;
  uStack_3c = 0x33bbcf0525433f0b;
  uStack_44 = 0x2343300b;
  uStack_40 = 0x8d45f504;
  if (((DAT_009503d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009503d8), iVar2 != 0)) {
    FUN_003db0bc(&DAT_009510c8,&local_70);
    __cxa_atexit(FUN_003db2ac,&DAT_009510c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009503d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002db0bc | FUN_003db0bc */

void FUN_003db0bc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003db1bc with catch @ 003db12c */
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
                    /* try { // try from 003db1ac to 004db1bb has its CatchHandler @ 003db1e8 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 003db1bc to 004db213 has its CatchHandler @ 003db12c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 003db1ac with catch @ 003db1e8 */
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


/* ELF VA 0x002db2ac | FUN_003db2ac */

void FUN_003db2ac(undefined8 *param_1)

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


/* ELF VA 0x002db2c4 | FUN_003db2c4 */

void FUN_003db2c4(void)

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
  uStack_58 = 0x9268730fae1194a3;
  local_60 = 0x6e89fb9957f10508;
  uStack_48 = 0x11b5bc07ce5cd;
  uStack_50 = 0xc3031bffab118ba3;
  uStack_39 = 0xb9f166c179e5f5c2;
  local_41 = 0xc3;
  uStack_40 = 0x91b5fc042e4c0;
  if (((DAT_009503f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009503f0), iVar2 != 0)) {
    FUN_003db3a4(&DAT_00950cf0,&local_60);
    __cxa_atexit(FUN_003db52c,&DAT_00950cf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009503f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003db3ac with catch @ 003db320 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002db3a4 | FUN_003db3a4 */

void FUN_003db3a4(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 003db3ac to 004db403 has its CatchHandler @ 003db320 */
  param_1[0x2f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 003db39c with catch @ 003db3d8 */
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
  return;
}


/* ELF VA 0x002db52c | FUN_003db52c */

void FUN_003db52c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002db540 | FUN_003db540 */

void FUN_003db540(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003db604 with catch @ 003db578 */
  if (((DAT_00950408 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950408), iVar1 != 0)) {
    DAT_009509d0 = 1;
    DAT_009509c8 = 0x191e0ec5a4972aa2;
    __cxa_atexit(FUN_003db5ec,&DAT_009509c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950408);
    return;
  }
  return;
}


/* ELF VA 0x002db5c4 | FUN_003db5c4 */

void FUN_003db5c4(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x196d2be5f9f30ff9;
  }
  return;
}


/* ELF VA 0x002db5ec | FUN_003db5ec */

void FUN_003db5ec(undefined8 *param_1)

{
  *param_1 = 0;
                    /* try { // try from 003db5f4 to 004db603 has its CatchHandler @ 003db630 */
  return;
}


/* ELF VA 0x002db5f8 | FUN_003db5f8 */

void FUN_003db5f8(void)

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
  
                    /* try { // try from 003db604 to 004db65b has its CatchHandler @ 003db578 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003db5f4 with catch @ 003db630 */
  uStack_58 = 0x17f920785e5a1ae5;
  local_60 = 0x14b3627649141fbe;
  uStack_48 = 0x61efd;
  uStack_50 = 0x1cb16267520155e3;
  uStack_3d = 0x7515fe06bd63645a;
  local_45 = 0x1cb63f6312;
  uStack_40 = 0x1b12ff;
  if (((DAT_00950420 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950420), iVar2 != 0)) {
    FUN_003db6d8(&DAT_00950c60,&local_60);
    __cxa_atexit(FUN_003db840,&DAT_00950c60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950420);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002db6d8 | FUN_003db6d8 */

void FUN_003db6d8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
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
                    /* catch() { ... } // from try @ 003db8b8 with catch @ 003db82c */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  return;
}


/* ELF VA 0x002db840 | FUN_003db840 */

void FUN_003db840(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002db854 | FUN_003db854 */

void FUN_003db854(void)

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
  uStack_68 = 0xd495143d89efd101;
  local_70 = 0x12759ddd097933aa;
  uStack_58 = 0xbec67c5ee987a555;
  uStack_60 = 0xbef87d53e985a5f1;
  uStack_48 = 0x3d84ef5568;
  local_50 = 0xbffd7d6be88fa551;
  uStack_3b = 0xed1782a564bff17d;
  uStack_43 = 0xbf6518;
  uStack_40 = 0x54e98fa56c;
  if (((DAT_00950438 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950438), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 003db8a8 with catch @ 003db8e4 */
    FUN_003db940(&DAT_00951150,&local_70);
    __cxa_atexit(FUN_003dbb38,&DAT_00951150,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950438);
  }
                    /* try { // try from 003db8a8 to 004db8b7 has its CatchHandler @ 003db8e4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003db8b8 to 004db90f has its CatchHandler @ 003db82c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002db940 | FUN_003db940 */

void FUN_003db940(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x002dbb38 | FUN_003dbb38 */

void FUN_003dbb38(undefined8 *param_1)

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


/* ELF VA 0x002dbb50 | FUN_003dbb50 */

void FUN_003dbb50(void)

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
  uStack_48 = 0x95d446751116129b;
  local_50 = 0x92d55c7e4d11557a;
  uStack_38 = 0xde5aaefe5a447;
  uStack_40 = 0x2b05e5a0ef4558d5;
  local_31 = 0x2b;
  uStack_30 = 0xbb0aa2eff4a441;
  uStack_68 = 0x4a6b8dcfb7b4eb25;
  local_70 = 0x868b052f0f23338e;
                    /* catch() { ... } // from try @ 003dbc1c with catch @ 003dbb90 */
  uStack_58 = 0x2a03e5a2efd0a577;
  uStack_60 = 0x2a3ce43f8fb5cf25;
  if (((DAT_00950450 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950450), iVar2 != 0)) {
    FUN_003dbc3c(&DAT_00951430,&local_70);
    __cxa_atexit(FUN_003dbe84,&DAT_00951430,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950450);
                    /* try { // try from 003dbc0c to 004dbc1b has its CatchHandler @ 003dbc48 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002dbc3c | FUN_003dbc3c */

void FUN_003dbc3c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x47] = 1;
                    /* catch() { ... } // from try @ 003dbc0c with catch @ 003dbc48 */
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
                    /* catch() { ... } // from try @ 003dbed8 with catch @ 003dbe48 */
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  return;
}


/* ELF VA 0x002dbe84 | FUN_003dbe84 */

void FUN_003dbe84(undefined8 *param_1)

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


/* ELF VA 0x002dbe9c | FUN_003dbe9c */

void FUN_003dbe9c(void)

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
                    /* try { // try from 003dbec8 to 004dbed7 has its CatchHandler @ 003dbf04 */
  uStack_58 = 0x73e47efbbf9b95f1;
  local_60 = 0x8a05f31b310d495a;
  uStack_48 = 0x4fe57bfb879abff1;
  uStack_50 = 0x77e440fab29bb7f1;
  uStack_38 = 0x77fbb89bbff1;
  local_40 = 0x4ae5e39ed1f6df01;
                    /* try { // try from 003dbed8 to 004dbf2f has its CatchHandler @ 003dbe48 */
  uStack_32 = 0x42e5;
  uStack_30 = 0xc3058a9ab2f1;
  if (((DAT_00950468 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950468), iVar2 != 0)) {
    FUN_003dbf84(&DAT_00950ed0,&local_60);
    __cxa_atexit(FUN_003dc144,&DAT_00950ed0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950468);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003dbec8 with catch @ 003dbf04 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002dbf84 | FUN_003dbf84 */

void FUN_003dbf84(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x002dc144 | FUN_003dc144 */

void FUN_003dc144(undefined8 *param_1)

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


/* ELF VA 0x002dc15c | FUN_003dc15c */

void FUN_003dc15c(void)

{
  long lVar1;
  int iVar2;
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
  uStack_68 = 0xcd56d6bb3f43b39b;
  local_70 = 0x34b75b5bb1d56f30;
  uStack_58 = 0xc656d3bb0742999b;
  uStack_60 = 0xc956e8ba3243919b;
  uStack_48 = 0xb39c9b;
  local_50 = 0xf4574b4cf2b60e6b;
  uStack_3d = 0x9307fb993abbde51;
  uStack_45 = 0x9937bbd651;
  uStack_40 = 0x27f9f2;
  if (((DAT_00950480 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950480), iVar2 != 0)) {
    FUN_003dc244(&DAT_00951048,&local_70);
    __cxa_atexit(FUN_003dc42c,&DAT_00951048,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950480);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002dc244 | FUN_003dc244 */

void FUN_003dc244(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3b] = 1;
                    /* catch() { ... } // from try @ 003dc2e0 with catch @ 003dc254 */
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
                    /* try { // try from 003dc2d0 to 004dc2df has its CatchHandler @ 003dc30c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 003dc2e0 to 004dc337 has its CatchHandler @ 003dc254 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 003dc2d0 with catch @ 003dc30c */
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
  return;
}


/* ELF VA 0x002dc42c | FUN_003dc42c */

void FUN_003dc42c(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 003dc4c0 with catch @ 003dc430 */
  *(undefined8 *)((long)param_1 + 0x33) = 0;
  *(undefined8 *)((long)param_1 + 0x2b) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002dc444 | FUN_003dc444 */

void FUN_003dc444(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x138e565ff4357822;
  local_50 = 0x188ec3a838c0ded3;
  uStack_38 = 0x349b552947;
  uStack_40 = 0x4bdc32aff5354423;
  local_33 = 0x4bea33;
  uStack_30 = 0x8f6555294e;
  uStack_68 = 0x1f8e5e5ff5356323;
  local_70 = 0xe66fd3c90dd5c988;
  uStack_58 = 0x148e5b5fcd344923;
  uStack_60 = 0x1b8e605ef8354123;
                    /* try { // try from 003dc4c0 to 004dc517 has its CatchHandler @ 003dc430 */
  if (((DAT_00950498 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950498), iVar2 != 0)) {
    FUN_003dc530(&DAT_00951390,&local_70);
                    /* catch() { ... } // from try @ 003dc4b0 with catch @ 003dc4ec */
    __cxa_atexit(FUN_003dc768,&DAT_00951390,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950498);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003dc4b0 to 004dc4bf has its CatchHandler @ 003dc4ec */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002dc530 | FUN_003dc530 */

void FUN_003dc530(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003dc73c with catch @ 003dc6b0 */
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
                    /* try { // try from 003dc72c to 004dc73b has its CatchHandler @ 003dc768 */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
                    /* try { // try from 003dc73c to 004dc793 has its CatchHandler @ 003dc6b0 */
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  return;
}


/* ELF VA 0x002dc768 | FUN_003dc768 */

void FUN_003dc768(undefined8 *param_1)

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


/* ELF VA 0x002dc780 | FUN_003dc780 */

void FUN_003dc780(void)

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
  uStack_58 = 0xf6330177fa57c767;
  local_60 = 0xf6080042fb5fc763;
  uStack_48 = 0xc7a737;
  uStack_50 = 0x9c5b5a209a373768;
  uStack_3d = 0xe73957f7360144fb;
  local_45 = 0xf73f0172fa;
  uStack_40 = 0x5cc757;
  uStack_78 = 0x9f5b532091378737;
  local_80 = 0x5aca90b06aa6569c;
  uStack_68 = 0xf636014ffb5dc7c7;
  uStack_70 = 0xa85a61219637a537;
  if (((DAT_009504b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009504b0), iVar2 != 0)) {
    FUN_003dc86c(&DAT_009514c8,&local_80);
    __cxa_atexit(FUN_003dcad4,&DAT_009514c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009504b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002dc86c | FUN_003dc86c */

void FUN_003dc86c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003dca0c with catch @ 003dc97c */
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
                    /* try { // try from 003dc9fc to 004dca0b has its CatchHandler @ 003dca38 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 003dca0c to 004dca63 has its CatchHandler @ 003dc97c */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 003dc9fc with catch @ 003dca38 */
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
  return;
}


/* ELF VA 0x002dcad4 | FUN_003dcad4 */

void FUN_003dcad4(undefined8 *param_1)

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


/* ELF VA 0x002dcaec | FUN_003dcaec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003dcaec(void)

{
  int iVar1;
  
  if (((DAT_009504c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009504c8), iVar1 != 0)) {
    DAT_009517c5 = 1;
    uRam00000000009517a8 = 0x9209f78c18d90c28;
    _DAT_009517a0 = 0x9009f98c1ad93129;
    uRam00000000009517b8 = 0x6816ee69f;
    _DAT_009517b0 = 0x49b61630c868a0d9;
    DAT_009517bd._0_3_ = 0xf761a5;
    DAT_009517bd._3_5_ = 0x5dfc865e45;
    uRam0000000000951768 = 0xf7f9f78c14d91229;
    _DAT_00951760 = 0x5a98341ce048ce82;
    uRam0000000000951778 = 0x760a5e371b45f4b;
    _DAT_00951770 = 0xf761a5df70b35f49;
    uRam0000000000951788 = 0xa708f68c12d93729;
    _DAT_00951780 = 0xa308c88d1fd93529;
    uRam0000000000951798 = 0x9809f48c39d9afd7;
    _DAT_00951790 = 0x9f09cd8d27d83f29;
    __cxa_atexit(FUN_003dcb84,&DAT_00951760,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009504c8);
    return;
  }
  return;
}


/* ELF VA 0x002dcb84 | FUN_003dcb84 */

void FUN_003dcb84(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x5d) = 0;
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


/* ELF VA 0x002dcba0 | FUN_003dcba0 */

void FUN_003dcba0(void)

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
  uStack_58 = 0xe503322ce6564401;
  local_60 = 0xe6497022f118415a;
  uStack_48 = 0xa4019;
  uStack_50 = 0xee4b7033ea0d0b07;
  uStack_3d = 0x794b1af4477130e2;
  local_45 = 0xee4c2d37aa;
  uStack_40 = 0x174c1b;
  if (((DAT_009504e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009504e0), iVar2 != 0)) {
    FUN_003dcc80(&DAT_00950c90,&local_60);
    __cxa_atexit(FUN_003dcde8,&DAT_00950c90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009504e0);
  }
                    /* catch() { ... } // from try @ 003dcc7c with catch @ 003dcbf0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003dcc7c to 004dccd3 has its CatchHandler @ 003dcbf0 */
  __stack_chk_fail();
}


/* ELF VA 0x002dcc80 | FUN_003dcc80 */

void FUN_003dcc80(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 003dcc6c with catch @ 003dcca8 */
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
  return;
}


/* ELF VA 0x002dcde8 | FUN_003dcde8 */

void FUN_003dcde8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002dcdfc | FUN_003dcdfc */

void FUN_003dcdfc(void)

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
  uStack_68 = 0x6c6f58fda70fd97f;
  local_70 = 0xaa8fd11d27993bd4;
  uStack_58 = 0x63c309ec767ad2b;
  uStack_60 = 0x6023193c765ad8f;
  uStack_48 = 0xfdaa0f5d16;
  local_50 = 0x70731abc66fad2f;
  uStack_3b = 0x2d3962ad1a070b31;
  uStack_43 = 0x79f54;
  uStack_40 = 0x94c76fad12;
  if (((DAT_009504f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009504f8), iVar2 != 0)) {
    FUN_003dcee8(&DAT_00951190,&local_70);
    __cxa_atexit(FUN_003dd0e0,&DAT_00951190,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009504f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002dcee8 | FUN_003dcee8 */

void FUN_003dcee8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 003dcf38 to 004dcf47 has its CatchHandler @ 003dcf74 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 003dcf48 to 004dcf9f has its CatchHandler @ 003dcebc */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 003dcf38 with catch @ 003dcf74 */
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
  return;
}


/* ELF VA 0x002dd0e0 | FUN_003dd0e0 */

void FUN_003dd0e0(undefined8 *param_1)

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


/* ELF VA 0x002dd0f8 | FUN_003dd0f8 */

void FUN_003dd0f8(void)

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
  
                    /* catch() { ... } // from try @ 003dd188 with catch @ 003dd0fc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf152e09f55369295;
  local_50 = 0xf653fa940931d574;
  uStack_38 = 0x8b4340abc52449;
  uStack_40 = 0x4f83434aab65d8db;
  local_31 = 0x4f;
  uStack_30 = 0x3dac48abd4244f;
  uStack_68 = 0x2eed2b25f3946b2b;
  local_70 = 0xe20da3c54b03b380;
  uStack_58 = 0x4e854348abf02579;
  uStack_60 = 0x4eba42d5cb954f2b;
                    /* try { // try from 003dd178 to 004dd187 has its CatchHandler @ 003dd1b4 */
  if (((DAT_00950510 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950510), iVar2 != 0)) {
                    /* try { // try from 003dd188 to 004dd1df has its CatchHandler @ 003dd0fc */
    FUN_003dd1e4(&DAT_00951480,&local_70);
    __cxa_atexit(FUN_003dd42c,&DAT_00951480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950510);
                    /* catch() { ... } // from try @ 003dd178 with catch @ 003dd1b4 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002dd1e4 | FUN_003dd1e4 */

void FUN_003dd1e4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003dd410 with catch @ 003dd384 */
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
                    /* try { // try from 003dd400 to 004dd40f has its CatchHandler @ 003dd43c */
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
                    /* try { // try from 003dd410 to 004dd467 has its CatchHandler @ 003dd384 */
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  return;
}


/* ELF VA 0x002dd42c | FUN_003dd42c */

void FUN_003dd42c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 003dd400 with catch @ 003dd43c */
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return;
}


/* ELF VA 0x002dd444 | FUN_003dd444 */

void FUN_003dd444(void)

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
  uStack_58 = 0x55fe20ddaf35c761;
  local_60 = 0xac1fad3d21a31bca;
  uStack_48 = 0x69ff25dd9734ed61;
  uStack_50 = 0x51fe1edca235e561;
  uStack_38 = 0x29dda835ed61;
  local_40 = 0x6cffbdb8c1588d91;
  uStack_32 = 0x64ff;
  uStack_30 = 0x9d239a34e061;
  if (((DAT_00950528 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950528), iVar2 != 0)) {
    FUN_003dd52c(&DAT_00950f10,&local_60);
    __cxa_atexit(FUN_003dd6ec,&DAT_00950f10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950528);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002dd52c | FUN_003dd52c */

void FUN_003dd52c(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x002dd6ec | FUN_003dd6ec */

void FUN_003dd6ec(undefined8 *param_1)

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


/* ELF VA 0x002dd704 | FUN_003dd704 */

void FUN_003dd704(void)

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
                    /* catch() { ... } // from try @ 003dd7b4 with catch @ 003dd724 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x95c591d224a969d1;
  local_70 = 0x56252545df49c17a;
  uStack_58 = 0xbabc52316a849d1;
  uStack_60 = 0xadc4a5d325a971d0;
  uStack_48 = 0xd22aa949d1;
  local_50 = 0xafc4a8d327a94bd1;
  uStack_3b = 0x3ea5cd13b93c5ad;
  uStack_43 = 0xabc496;
  uStack_40 = 0xd31fa841d1;
  if (((DAT_00950540 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950540), iVar2 != 0)) {
    FUN_003dd7f0(&DAT_009511d0,&local_70);
                    /* try { // try from 003dd7a4 to 004dd7b3 has its CatchHandler @ 003dd7e0 */
    __cxa_atexit(FUN_003dd9e8,&DAT_009511d0,&PTR_LOOP_008764b0);
                    /* try { // try from 003dd7b4 to 004dd80b has its CatchHandler @ 003dd724 */
    FUN_00850a04(&DAT_00950540);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002dd7f0 | FUN_003dd7f0 */

void FUN_003dd7f0(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x002dd9e8 | FUN_003dd9e8 */

void FUN_003dd9e8(undefined8 *param_1)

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


/* ELF VA 0x002dda00 | FUN_003dda00 */

void FUN_003dda00(void)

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
                    /* catch() { ... } // from try @ 003ddaac with catch @ 003dda20 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x9afe3fcdc709d8a3;
  local_60 = 0xf99d5fa5a8f9c4a3;
  uStack_48 = 0x2d7fc15037133d53;
  uStack_50 = 0x71fd3fcfc797b5f3;
  uStack_38 = 0x68cf4f4d094915;
  local_40 = 0x7963ca552d70455f;
  uStack_31 = 0x29034165;
  if (((DAT_00950558 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950558), iVar2 != 0)) {
    FUN_003ddaec(&DAT_00950dd0,&local_60);
                    /* try { // try from 003dda9c to 004ddaab has its CatchHandler @ 003ddad8 */
                    /* try { // try from 003ddaac to 004ddb03 has its CatchHandler @ 003dda20 */
    __cxa_atexit(FUN_003ddc94,&DAT_00950dd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950558);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ddaec | FUN_003ddaec */

void FUN_003ddaec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002ddc94 | FUN_003ddc94 */

void FUN_003ddc94(undefined8 *param_1)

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


/* ELF VA 0x002ddcac | FUN_003ddcac */

void FUN_003ddcac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xad4de061b0bdfa23;
  local_40 = 0x38a7d160bdbddb23;
  local_30 = 0x5183dd6;
  if (((DAT_00950570 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950570), iVar2 != 0)) {
    FUN_003ddd90(&DAT_00950ab2,&local_40);
    __cxa_atexit(FUN_003dde40,&DAT_00950ab2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950570);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ddd90 | FUN_003ddd90 */

void FUN_003ddd90(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002dde40 | FUN_003dde40 */

void FUN_003dde40(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002dde50 | FUN_003dde50 */

void FUN_003dde50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x8d7759b1056d47f3;
    *param_1 = *param_1 ^ 0x8d7759b1056d47f3;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x56d47f3;
  }
  return;
}


/* ELF VA 0x002dde94 | FUN_003dde94 */

void FUN_003dde94(void)

{
  long lVar1;
  int iVar2;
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
  uStack_68 = 0x91f20a596f2db72d;
  local_70 = 0x681387b9e1bb6b86;
  uStack_58 = 0x9af20f59572c9d2d;
  uStack_60 = 0x95f23458622d952d;
  uStack_48 = 0xdd982d;
  local_50 = 0xa8f397aea2d80add;
  uStack_3d = 0xfd034dc59e673c01;
  uStack_45 = 0xc593673401;
  uStack_40 = 0x49fd44;
  if (((DAT_00950588 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950588), iVar2 != 0)) {
    FUN_003ddf7c(&DAT_00951088,&local_70);
                    /* catch() { ... } // from try @ 003ddfbc with catch @ 003ddf30 */
    __cxa_atexit(FUN_003de164,&DAT_00951088,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950588);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ddf7c | FUN_003ddf7c */

void FUN_003ddf7c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 003ddfac to 004ddfbb has its CatchHandler @ 003ddfe8 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 003ddfbc to 004de013 has its CatchHandler @ 003ddf30 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 003ddfac with catch @ 003ddfe8 */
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
  return;
}


/* ELF VA 0x002de164 | FUN_003de164 */

void FUN_003de164(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x33) = 0;
  *(undefined8 *)((long)param_1 + 0x2b) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002de17c | FUN_003de17c */

void FUN_003de17c(void)

{
  int iVar1;
  
  if (((DAT_009505a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009505a0), iVar1 != 0)) {
    DAT_00950156 = 1;
    DAT_00950150 = 0xe5dd1567;
    DAT_00950154 = 0x2d4b;
    __cxa_atexit(FUN_003de25c,&DAT_00950150,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009505a0);
    return;
  }
  return;
}


/* ELF VA 0x002de20c | FUN_003de20c */

void FUN_003de20c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x2d;
    *param_1 = *param_1 ^ 0xa7e96d57;
  }
  return;
}


/* ELF VA 0x002de25c | FUN_003de25c */

void FUN_003de25c(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002de26c | FUN_003de26c */

void FUN_003de26c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003de300 with catch @ 003de274 */
  if (((DAT_009505b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009505b8), iVar1 != 0)) {
    DAT_00950a12 = 1;
    DAT_00950a08 = 0x7f7544986c3ec27a;
    DAT_00950a10 = 0xa325;
    __cxa_atexit(FUN_003de33c,&DAT_00950a08,&PTR_LOOP_008764b0);
                    /* try { // try from 003de2f0 to 004de2ff has its CatchHandler @ 003de32c */
    FUN_00850a04(&DAT_009505b8);
    return;
  }
  return;
}


/* ELF VA 0x002de2f8 | FUN_003de2f8 */

void FUN_003de2f8(ulong *param_1)

{
                    /* try { // try from 003de300 to 004de357 has its CatchHandler @ 003de274 */
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* catch() { ... } // from try @ 003de2f0 with catch @ 003de32c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x55;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa3;
    *param_1 = *param_1 ^ 0x170121eb0157a355;
  }
  return;
}


/* ELF VA 0x002de33c | FUN_003de33c */

void FUN_003de33c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002de34c | FUN_003de34c */

void FUN_003de34c(void)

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
  uStack_58 = 0x679dae4e645f9074;
  local_60 = 0x67d4b152661abe56;
  uStack_48 = 0x12a062;
  uStack_50 = 0x709db1426b16ac7f;
  uStack_3d = 0x7fbe283387a7426e;
  local_45 = 0x719da74964;
  uStack_40 = 0x1ca261;
  if (((DAT_009505d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009505d0), iVar2 != 0)) {
    FUN_003de42c(&DAT_00950cc0,&local_60);
    __cxa_atexit(FUN_003de594,&DAT_00950cc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009505d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002de42c | FUN_003de42c */

void FUN_003de42c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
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
  return;
}


/* ELF VA 0x002de594 | FUN_003de594 */

void FUN_003de594(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002de5a8 | FUN_003de5a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003de5a8(void)

{
  int iVar1;
  
  if (((DAT_009505e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009505e8), iVar1 != 0)) {
    uRam00000000009518f8 = 0x3d8f65537702a71f;
    _DAT_009518f0 = 0x3c170b351467c94f;
    uRam0000000000951908 = 0x58e736341667c24f;
    _DAT_00951900 = 0x6de637348707a723;
    uRam0000000000951918 = 0xed16d890ceda12ed;
    _DAT_00951910 = 0xbd173a342666f54e;
    DAT_00951920 = 1;
    uRam00000000009518b8 = 0x3d173a341c67e34f;
    _DAT_009518b0 = 0x900785d597f131e4;
    uRam00000000009518c8 = 0x3d896552773ba624;
    _DAT_009518c0 = 0x3d89655a7736a627;
    uRam00000000009518d8 = 0x58e7353425665710;
    _DAT_009518d0 = 0x3c8f65587707a72d;
    uRam00000000009518e8 = 0x50e732341967c54f;
    _DAT_009518e0 = 0x53e735341f67ca4f;
    __cxa_atexit(FUN_003de640,&DAT_009518b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009505e8);
    return;
  }
                    /* catch() { ... } // from try @ 003de658 with catch @ 003de5cc */
  return;
}


/* ELF VA 0x002de640 | FUN_003de640 */

void FUN_003de640(undefined8 *param_1)

{
                    /* try { // try from 003de648 to 004de657 has its CatchHandler @ 003de684 */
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
                    /* try { // try from 003de658 to 004de6af has its CatchHandler @ 003de5cc */
  return;
}


/* ELF VA 0x002de65c | FUN_003de65c */

void FUN_003de65c(void)

{
  int iVar1;
  
  if (((DAT_00950600 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950600), iVar1 != 0)) {
    DAT_00950a28 = 0x1c5ee028eb6280c;
    DAT_00950a30 = 0x87fa6953;
    DAT_00950a34 = 0x171;
    __cxa_atexit(FUN_003de740,&DAT_00950a28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950600);
    return;
  }
                    /* catch() { ... } // from try @ 003de648 with catch @ 003de684 */
  return;
}


/* ELF VA 0x002de6ec | FUN_003de6ec */

void FUN_003de6ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x71;
    *param_1 = *param_1 ^ 0x69b18b71e3df4923;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe3df4923;
  }
  return;
}


/* ELF VA 0x002de740 | FUN_003de740 */

void FUN_003de740(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002de750 | FUN_003de750 */

void FUN_003de750(void)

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
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x68f07243586c8f27;
  local_70 = 0xc435e52595fb5b8c;
  uStack_58 = 0x69c873db030fcd49;
  uStack_60 = 0x69ce73d3033fcc76;
  local_30 = 0xd3d9388a;
  uStack_48 = 0x69ce73d60335cc4f;
  local_50 = 0x69cf734383f53d4f;
  uStack_38 = 0x8943e525e38d66d7;
  uStack_40 = 0x9a31eb3f304cd42;
  if (((DAT_00950618 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950618), iVar2 != 0)) {
    FUN_003de844(&DAT_00951340,&local_70);
    __cxa_atexit(FUN_003dea74,&DAT_00951340,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950618);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002de844 | FUN_003de844 */

void FUN_003de844(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x44] = 1;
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
                    /* catch() { ... } // from try @ 003de9c4 with catch @ 003de938 */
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
                    /* try { // try from 003de9b4 to 004de9c3 has its CatchHandler @ 003de9f0 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 003de9c4 to 004dea1b has its CatchHandler @ 003de938 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* catch() { ... } // from try @ 003de9b4 with catch @ 003de9f0 */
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
  return;
}


/* ELF VA 0x002dea74 | FUN_003dea74 */

void FUN_003dea74(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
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


/* ELF VA 0x002dea8c | FUN_003dea8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003dea8c(void)

{
  int iVar1;
  
  if (((DAT_00950630 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950630), iVar1 != 0)) {
    uRam0000000000951d18 = 0x9cb621aed9f0f33c;
    _DAT_00951d10 = 0xced9d1a4d96bac6c;
    uRam0000000000951d28 = 0xced5d13bb99b916d;
    _DAT_00951d20 = 0x9db680cab19b926d;
    uRam0000000000951d38 = 0xa6b7b4cbb29b966d;
    _DAT_00951d30 = 0x99b6219ed8fef33c;
    _DAT_00951d40 = 0x1bd;
    uRam0000000000951cd8 = 0xcfdad19cd8f5f30f;
    _DAT_00951cd0 = 0xcfd9d19bd8f3f300;
    uRam0000000000951ce8 = 0xaab7bdcbb19b956d;
    _DAT_00951ce0 = 0xaab781ca29f7f303;
    uRam0000000000951cf8 = 0x9eb682ca29d4f318;
    _DAT_00951cf0 = 0xcf47bfcb8b9a0391;
    uRam0000000000951d08 = 0x9eb683ca869a916d;
    _DAT_00951d00 = 0xa1b7bccbb99ba16c;
    uRam0000000000951cb8 = 0xa7b7bacb889ab66d;
    _DAT_00951cb0 = 0x6221475d4f0d65c6;
    uRam0000000000951cc8 = 0xcfd2d19bd8c9f29d;
    _DAT_00951cc0 = 0xadb72190d8f9f39d;
                    /* catch() { ... } // from try @ 003deba0 with catch @ 003deb14 */
    __cxa_atexit(FUN_003deb2c,&DAT_00951cb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950630);
    return;
  }
  return;
}


/* ELF VA 0x002deb2c | FUN_003deb2c */

void FUN_003deb2c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 0x12) = 0;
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


/* ELF VA 0x002deb50 | FUN_003deb50 */

void FUN_003deb50(void)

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
  uStack_48 = 0x6f177e1f97137d63;
  local_50 = 0x32a59f9771756b50;
  uStack_38 = 0x7f2696131d1b;
  uStack_40 = 0x7db51171f3e30d1b;
  local_32 = 0x9e25;
  uStack_30 = 0xaf13978dfdaa;
                    /* try { // try from 003deb90 to 004deb9f has its CatchHandler @ 003debcc */
                    /* catch() { ... } // from try @ 003deb90 with catch @ 003debcc */
  if (((DAT_00950648 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950648), iVar2 != 0)) {
    FUN_003dec30(&DAT_00950ba4,&local_50);
    __cxa_atexit(FUN_003ded70,&DAT_00950ba4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950648);
  }
                    /* try { // try from 003deba0 to 004debf7 has its CatchHandler @ 003deb14 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002dec30 | FUN_003dec30 */

void FUN_003dec30(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002ded70 | FUN_003ded70 */

void FUN_003ded70(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002ded84 | FUN_003ded84 */

void FUN_003ded84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
                    /* catch() { ... } // from try @ 003dee40 with catch @ 003dedb4 */
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xa1;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xaf;
    param_1[1] = param_1[1] ^ 0x4f95afa147332d2b;
    *param_1 = *param_1 ^ 0x4f95afa147332d2b;
    param_1[3] = param_1[3] ^ 0x4f95afa147332d2b;
    param_1[2] = param_1[2] ^ 0x4f95afa147332d2b;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x47332d2b;
  }
  return;
}


/* ELF VA 0x002dedec | FUN_003dedec */

void FUN_003dedec(void)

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
  uStack_58 = 0x2169d683fa98b93d;
  local_60 = 0xe2ff2f153d0f6796;
  uStack_48 = 0x83dc83f998983d;
  uStack_50 = 0x1c68de83f7989a3d;
  uStack_39 = 0xb934231312019df7;
  local_41 = 0xbf;
  uStack_40 = 0xcd0c20162040c2;
                    /* try { // try from 003dee30 to 004dee3f has its CatchHandler @ 003dee6c */
  if (((DAT_00950660 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950660), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 003dee30 with catch @ 003dee6c */
    FUN_003deecc(&DAT_00950d20,&local_60);
    __cxa_atexit(FUN_003df054,&DAT_00950d20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950660);
  }
                    /* try { // try from 003dee40 to 004dee97 has its CatchHandler @ 003dedb4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002deecc | FUN_003deecc */

void FUN_003deecc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003df01c with catch @ 003def90 */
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
                    /* try { // try from 003df00c to 004df01b has its CatchHandler @ 003df048 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 003df01c to 004df073 has its CatchHandler @ 003def90 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 003df00c with catch @ 003df048 */
  param_1[0x2e] = param_2[0x2e];
  return;
}


/* ELF VA 0x002df054 | FUN_003df054 */

void FUN_003df054(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002df068 | FUN_003df068 */

void FUN_003df068(void)

{
  int iVar1;
  
  if (((DAT_00950678 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950678), iVar1 != 0)) {
    DAT_00950a46 = 1;
    DAT_00950a38 = 0xd9a3dba08e720e24;
    DAT_00950a40 = 0x867c1d6a;
    DAT_00950a44 = 0xbfb5;
    __cxa_atexit(FUN_003df15c,&DAT_00950a38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950678);
    return;
  }
  return;
}


/* ELF VA 0x002df100 | FUN_003df100 */

void FUN_003df100(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc1;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xbf;
    *param_1 = *param_1 ^ 0xadc7bfc1e31b6f0b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe31b6f0b;
  }
  return;
}


/* ELF VA 0x002df15c | FUN_003df15c */

void FUN_003df15c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002df16c | FUN_003df16c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003df16c(void)

{
  int iVar1;
  
  if (((DAT_00950690 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950690), iVar1 != 0)) {
    uRam0000000000951978 = 0x190d457b6f6afdd1;
    _DAT_00951970 = 0x18952b1d0c0f9381;
    uRam0000000000951988 = 0x7c65161c0e0f9881;
    _DAT_00951980 = 0x4964171c9f6ffded;
    uRam0000000000951998 = 0xc994f8b8d6b24823;
    _DAT_00951990 = 0x99951a1c3e0eaf80;
    DAT_009519a0 = 1;
    uRam0000000000951938 = 0x19951a1c040fb981;
    _DAT_00951930 = 0xb485a5fd8f996b2a;
    uRam0000000000951948 = 0x190b457a6f53fcea;
    _DAT_00951940 = 0x190b45726f5efce9;
    uRam0000000000951958 = 0x7c65151c3d0e0dde;
    _DAT_00951950 = 0x180d45706f6ffde3;
    uRam0000000000951968 = 0x7465121c010f9f81;
    _DAT_00951960 = 0x7765151c070f9081;
    __cxa_atexit(FUN_003df204,&DAT_00951930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950690);
    return;
  }
  return;
}


/* ELF VA 0x002df204 | FUN_003df204 */

void FUN_003df204(undefined8 *param_1)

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
  return;
}


/* ELF VA 0x002df220 | FUN_003df220 */

void FUN_003df220(void)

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
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
                    /* catch() { ... } // from try @ 003df2bc with catch @ 003df230 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x87b99f08dd5bed16;
  local_70 = 0xbcb8aa09d55be916;
  uStack_58 = 0xb3b8a209d35bd217;
  uStack_60 = 0xbeb881094da5d517;
  uStack_48 = 0x470b842abd817;
  local_50 = 0xbdb8a009ee5ada17;
  uStack_39 = 0x694456bc37bd7fef;
  uStack_41 = 0x5c;
  uStack_40 = 0x3239be04ed03a8;
  uStack_88 = 0xefe9c8f9df5b4d72;
  local_90 = 0xefd4c9f9e65aff17;
  uStack_78 = 0x82b9a709d75b4d72;
  uStack_80 = 0xefd5c961bd3dbd72;
  if (((DAT_009506a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009506a8), iVar2 != 0)) {
                    /* try { // try from 003df2ac to 004df2bb has its CatchHandler @ 003df2e8 */
    FUN_003df314(&DAT_00951688,&local_90);
                    /* try { // try from 003df2bc to 004df313 has its CatchHandler @ 003df230 */
    __cxa_atexit(FUN_003df61c,&DAT_00951688,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009506a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002df314 | FUN_003df314 */

void FUN_003df314(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5f] = 1;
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
                    /* catch() { ... } // from try @ 003df498 with catch @ 003df40c */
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
                    /* try { // try from 003df488 to 004df497 has its CatchHandler @ 003df4c4 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 003df498 to 004df4ef has its CatchHandler @ 003df40c */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* catch() { ... } // from try @ 003df488 with catch @ 003df4c4 */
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
  param_1[0x5e] = param_2[0x5e];
  return;
}


/* ELF VA 0x002df61c | FUN_003df61c */

void FUN_003df61c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x57) = 0;
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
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


/* ELF VA 0x002df638 | FUN_003df638 */

void FUN_003df638(void)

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
  uStack_68 = 0x81d335910bb65841;
  local_70 = 0xe4b76d603fb77941;
  uStack_58 = 0x6bd7350c57d2352a;
  uStack_60 = 0x81d5350157d6352f;
  uStack_48 = 0x3755cb94a75dbcb1;
  local_50 = 0x3755cb94a75dbdb1;
  uStack_38 = 0x42c58bc029a4b1;
                    /* catch() { ... } // from try @ 003df700 with catch @ 003df674 */
  uStack_40 = 0x3755cb94a75dbfb1;
  local_31 = 0x6783a37f;
  if (((DAT_009506c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009506c0), iVar2 != 0)) {
    FUN_003df72c(&DAT_009512a0,&local_70);
    __cxa_atexit(FUN_003df954,&DAT_009512a0,&PTR_LOOP_008764b0);
                    /* try { // try from 003df6f0 to 004df6ff has its CatchHandler @ 003df72c */
    FUN_00850a04(&DAT_009506c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002df72c | FUN_003df72c */

void FUN_003df72c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x43] = 1;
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
                    /* catch() { ... } // from try @ 003df8dc with catch @ 003df850 */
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
                    /* try { // try from 003df8cc to 004df8db has its CatchHandler @ 003df908 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 003df8dc to 004df933 has its CatchHandler @ 003df850 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 003df8cc with catch @ 003df908 */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  return;
}


/* ELF VA 0x002df954 | FUN_003df954 */

void FUN_003df954(undefined8 *param_1)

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


/* ELF VA 0x002df96c | FUN_003df96c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003df96c(void)

{
  int iVar1;
  
  if (((DAT_009506d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009506d8), iVar1 != 0)) {
    uRam0000000000950a88 = 0x13910709f132474;
    _DAT_00950a80 = 0x344f166a94142a38;
    __cxa_atexit(FUN_003dfa58,&DAT_00950a80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009506d8);
    return;
  }
  return;
}


/* ELF VA 0x002df9e8 | FUN_003df9e8 */

void FUN_003df9e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x19;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x39;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x77;
    *param_1 = *param_1 ^ 0x51397719f97d4b17;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf97d4b17;
  }
  return;
}


/* ELF VA 0x002dfa58 | FUN_003dfa58 */

void FUN_003dfa58(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 003dfaf0 with catch @ 003dfa64 */
  return;
}


/* ELF VA 0x002dfa68 | FUN_003dfa68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003dfa68(void)

{
  int iVar1;
  
  if (((DAT_009506f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009506f0), iVar1 != 0)) {
    uRam00000000009519f8 = 0x9dcfd3417182ffe5;
    _DAT_009519f0 = 0x9c57bd2712e791b5;
    uRam0000000000951a08 = 0xf8a7802610e79ab5;
    _DAT_00951a00 = 0xcda681268187ffd9;
    uRam0000000000951a18 = 0x4d566e82c85a4a17;
    _DAT_00951a10 = 0x1d578c2620e6adb4;
    DAT_00951a20 = 1;
    uRam00000000009519b8 = 0x9d578c261ae7bbb5;
    _DAT_009519b0 = 0x304733c79171691e;
    uRam00000000009519c8 = 0x9dc9d34071bbfede;
    _DAT_009519c0 = 0x9dc9d34871b6fedd;
                    /* try { // try from 003dfae0 to 004dfaef has its CatchHandler @ 003dfb1c */
    uRam00000000009519d8 = 0xf8a7832623e60fea;
    _DAT_009519d0 = 0x9ccfd34a7187ffd7;
    uRam00000000009519e8 = 0xf0a784261fe79db5;
    _DAT_009519e0 = 0xf3a7832619e792b5;
    __cxa_atexit(FUN_003dfb00,&DAT_009519b0,&PTR_LOOP_008764b0);
                    /* try { // try from 003dfaf0 to 004dfb47 has its CatchHandler @ 003dfa64 */
    FUN_00850a04(&DAT_009506f0);
    return;
  }
  return;
}


/* ELF VA 0x002dfb00 | FUN_003dfb00 */

void FUN_003dfb00(undefined8 *param_1)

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
  return;
}


/* ELF VA 0x002dfb1c | FUN_003dfb1c */

void FUN_003dfb1c(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x5901dae9493ff1a2;
  local_60 = 0x593cdbe9703e43c7;
  uStack_48 = 0x3451b519413ff1a2;
  uStack_50 = 0x593ddb712b5901a2;
  uStack_38 = 0x31518d184b3f51c6;
  local_40 = 0xa50b819433f55c6;
  local_30 = 0xfbce69c7;
  if (((DAT_00950708 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950708), iVar2 != 0)) {
    FUN_003dfc08(&DAT_00950e10,&local_60);
    __cxa_atexit(FUN_003dfdb8,&DAT_00950e10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950708);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002dfc08 | FUN_003dfc08 */

void FUN_003dfc08(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003dfd08 with catch @ 003dfc7c */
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
                    /* try { // try from 003dfcf8 to 004dfd07 has its CatchHandler @ 003dfd34 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 003dfd08 to 004dfd5f has its CatchHandler @ 003dfc7c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 003dfcf8 with catch @ 003dfd34 */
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
  return;
}


/* ELF VA 0x002dfdb8 | FUN_003dfdb8 */

void FUN_003dfdb8(undefined8 *param_1)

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


/* ELF VA 0x002dfdd0 | FUN_003dfdd0 */

void FUN_003dfdd0(void)

{
  int iVar1;
  
  if (((DAT_00950720 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950720), iVar1 != 0)) {
    DAT_00950a56 = 1;
    DAT_00950a48 = 0x4cf48b4bc20e901e;
    DAT_00950a50 = 0xdc0e9d5f;
    DAT_00950a54 = 0xf94b;
    __cxa_atexit(FUN_003dfec4,&DAT_00950a48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950720);
    return;
  }
  return;
}


/* ELF VA 0x002dfe68 | FUN_003dfe68 */

void FUN_003dfe68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x3f;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xf9;
    *param_1 = *param_1 ^ 0x2595f93faf67f131;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xaf67f131;
  }
  return;
}


/* ELF VA 0x002dfec4 | FUN_003dfec4 */

void FUN_003dfec4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002dfed4 | FUN_003dfed4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003dfed4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003dff90 with catch @ 003dff04 */
  if (((DAT_00950738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950738), iVar1 != 0)) {
    uRam0000000000951a78 = 0xbd69ab456f8e337b;
    _DAT_00951a70 = 0xbcf1c5230ceb5d2b;
    uRam0000000000951a88 = 0xd801f8220eeb562b;
    _DAT_00951a80 = 0xed00f9229f8b3347;
    uRam0000000000951a98 = 0x6df01686d6568689;
    _DAT_00951a90 = 0x3df1f4223eea612a;
    DAT_00951aa0 = 1;
    uRam0000000000951a38 = 0xbdf1f42204eb772b;
    _DAT_00951a30 = 0x10e14bc38f7da580;
    uRam0000000000951a48 = 0xbd6fab446fb73240;
    _DAT_00951a40 = 0xbd6fab4c6fba3243;
    uRam0000000000951a58 = 0xd801fb223deac374;
    _DAT_00951a50 = 0xbc69ab4e6f8b3349;
    uRam0000000000951a68 = 0xd001fc2201eb512b;
    _DAT_00951a60 = 0xd301fb2207eb5e2b;
    __cxa_atexit(FUN_003dff6c,&DAT_00951a30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950738);
    return;
  }
  return;
}


/* ELF VA 0x002dff6c | FUN_003dff6c */

void FUN_003dff6c(undefined8 *param_1)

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
                    /* try { // try from 003dff80 to 004dff8f has its CatchHandler @ 003dffbc */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002dff88 | FUN_003dff88 */

void FUN_003dff88(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 003dff90 to 004dffe7 has its CatchHandler @ 003dff04 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003dff80 with catch @ 003dffbc */
  uStack_38 = 0x3f16c57404488fad;
  local_40 = 0x5612c16f04449cec;
  if (((DAT_00950750 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950750), iVar2 != 0)) {
    FUN_003e0088(&DAT_00950a90,&local_40);
    __cxa_atexit(FUN_003e0118,&DAT_00950a90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950750);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e0060 | FUN_003e0060 */

void FUN_003e0060(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x3f73b31b692dfdc3;
    *param_1 = *param_1 ^ 0x3f73b31b692dfdc3;
  }
  return;
}


/* ELF VA 0x002e0088 | FUN_003e0088 */

void FUN_003e0088(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002e0118 | FUN_003e0118 */

void FUN_003e0118(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x002e0124 | FUN_003e0124 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e0124(void)

{
  int iVar1;
  
  if (((DAT_00950768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950768), iVar1 != 0)) {
    uRam0000000000951af8 = 0x177769f517b277db;
    _DAT_00951af0 = 0x16ef079374d7198b;
    uRam0000000000951b08 = 0x721f3a9276d7128b;
    _DAT_00951b00 = 0x471e3b92e7b777e7;
                    /* catch() { ... } // from try @ 003e0218 with catch @ 003e018c */
    uRam0000000000951b18 = 0xc7eed436ae6ac229;
    _DAT_00951b10 = 0x97ef369246d6258a;
    DAT_00951b20 = 1;
    uRam0000000000951ab8 = 0x17ef36927cd7338b;
    _DAT_00951ab0 = 0xbaff8973f741e120;
    uRam0000000000951ac8 = 0x177169f4178b76e0;
    _DAT_00951ac0 = 0x177169fc178676e3;
    uRam0000000000951ad8 = 0x721f399245d687d4;
    _DAT_00951ad0 = 0x167769fe17b777e9;
    uRam0000000000951ae8 = 0x7a1f3e9279d7158b;
    _DAT_00951ae0 = 0x791f39927fd71a8b;
    __cxa_atexit(FUN_003e01bc,&DAT_00951ab0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950768);
    return;
  }
  return;
}


/* ELF VA 0x002e01bc | FUN_003e01bc */

void FUN_003e01bc(undefined8 *param_1)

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
  return;
}


/* ELF VA 0x002e01d8 | FUN_003e01d8 */

void FUN_003e01d8(void)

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
  uStack_38 = 0x88fe604b3b;
                    /* try { // try from 003e0208 to 004e0217 has its CatchHandler @ 003e0244 */
  local_40 = 0xa0d62393fe6c587a;
  uStack_33 = 0xe9d227;
  uStack_30 = 0xe7e0340a70;
                    /* try { // try from 003e0218 to 004e026f has its CatchHandler @ 003e018c */
                    /* catch() { ... } // from try @ 003e0208 with catch @ 003e0244 */
  if (((DAT_00950780 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950780), iVar2 != 0)) {
    FUN_003e02b8(&DAT_00950ac7,&local_40);
    __cxa_atexit(FUN_003e0370,&DAT_00950ac7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950780);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e02b8 | FUN_003e02b8 */

void FUN_003e02b8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002e0370 | FUN_003e0370 */

void FUN_003e0370(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x002e0380 | FUN_003e0380 */

void FUN_003e0380(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xe7;
    param_1[1] = param_1[1] ^ 0xc9b751e793053955;
    *param_1 = *param_1 ^ 0xc9b751e793053955;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x93053955;
  }
  return;
}


/* ELF VA 0x002e03d0 | FUN_003e03d0 */

void FUN_003e03d0(void)

{
  long lVar1;
  int iVar2;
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
  uStack_58 = 0x3f734c8f7fdae2db;
  local_60 = 0x3f73448f72dac1db;
  uStack_48 = 0xecca9a70d331ecdb;
  uStack_50 = 0x3973468f43dbebdb;
  uStack_38 = 0x4d36e2f64;
  local_40 = 0xecc689319a6a2b7f;
  uStack_33 = 0x511b2b;
  uStack_30 = 0x5fae8488b7;
  if (((DAT_00950798 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950798), iVar2 != 0)) {
    FUN_003e04b8(&DAT_00950e50,&local_60);
    __cxa_atexit(FUN_003e0670,&DAT_00950e50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950798);
  }
                    /* catch() { ... } // from try @ 003e04b8 with catch @ 003e042c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e04b8 | FUN_003e04b8 */

void FUN_003e04b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x35] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 003e04a8 with catch @ 003e04e4 */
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
  return;
}


/* ELF VA 0x002e0670 | FUN_003e0670 */

void FUN_003e0670(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002e0688 | FUN_003e0688 */

void FUN_003e0688(void)

{
  int iVar1;
  
  if (((DAT_009507b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009507b0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003e076c with catch @ 003e06e0 */
    DAT_00950a66 = 1;
    DAT_00950a58 = 0xab035b70c5210a0;
    DAT_00950a60 = 0x75518e1;
    DAT_00950a64 = 0x47ac;
    __cxa_atexit(FUN_003e0780,&DAT_00950a58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009507b0);
    return;
  }
  return;
}


/* ELF VA 0x002e0720 | FUN_003e0720 */

void FUN_003e0720(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x47;
                    /* try { // try from 003e075c to 004e076b has its CatchHandler @ 003e0798 */
                    /* try { // try from 003e076c to 004e07c3 has its CatchHandler @ 003e06e0 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc3;
    *param_1 = *param_1 ^ 0x63d147c3613b718f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x613b718f;
  }
  return;
}


/* ELF VA 0x002e0780 | FUN_003e0780 */

void FUN_003e0780(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002e0790 | FUN_003e0790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e0790(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003e075c with catch @ 003e0798 */
  if (((DAT_009507c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009507c8), iVar1 != 0)) {
    uRam0000000000951b78 = 0x53a1dbaf6b5e0d0f;
    _DAT_00951b70 = 0x5239b5c9083b635f;
    uRam0000000000951b88 = 0x36c988c80a3b685f;
    _DAT_00951b80 = 0x3c889c89b5b0d33;
    uRam0000000000951b98 = 0x8338666cd286b8fd;
    _DAT_00951b90 = 0xd33984c83a3a5f5e;
    DAT_00951ba0 = 1;
    uRam0000000000951b38 = 0x533984c8003b495f;
    _DAT_00951b30 = 0xfe293b298bad9bf4;
    uRam0000000000951b48 = 0x53a7dbae6b670c34;
    _DAT_00951b40 = 0x53a7dba66b6a0c37;
    uRam0000000000951b58 = 0x36c98bc8393afd00;
    _DAT_00951b50 = 0x52a1dba46b5b0d3d;
    uRam0000000000951b68 = 0x3ec98cc8053b6f5f;
    _DAT_00951b60 = 0x3dc98bc8033b605f;
    __cxa_atexit(FUN_003e0828,&DAT_00951b30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009507c8);
    return;
  }
  return;
}


/* ELF VA 0x002e0828 | FUN_003e0828 */

void FUN_003e0828(undefined8 *param_1)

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
  return;
}


/* ELF VA 0x002e0844 | FUN_003e0844 */

void FUN_003e0844(void)

{
  int iVar1;
  
  if (((DAT_009507e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009507e0), iVar1 != 0)) {
    DAT_00950a18 = 0x2bfd3ae00816645a;
    DAT_00950a20 = 0x17f621c;
    __cxa_atexit(FUN_003e0920,&DAT_00950a18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009507e0);
    return;
  }
  return;
}


/* ELF VA 0x002e08cc | FUN_003e08cc */

void FUN_003e08cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x75;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 5;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x7f;
    *param_1 = *param_1 ^ 0x4d935583657f0575;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x002e0920 | FUN_003e0920 */

void FUN_003e0920(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002e0930 | FUN_003e0930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e0930(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003e09c0 with catch @ 003e0934 */
  if (((DAT_009507f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009507f8), iVar1 != 0)) {
    uRam0000000000951bf8 = 0x7d5383175d0247f1;
    _DAT_00951bf0 = 0x7ccbed713e6729a1;
    uRam0000000000951c08 = 0x183bd0703c6722a1;
    _DAT_00951c00 = 0x2d3ad170ad0747cd;
    uRam0000000000951c18 = 0xadca3ed4e4daf203;
    _DAT_00951c10 = 0xfdcbdc700c6615a0;
    DAT_00951c20 = 1;
    uRam0000000000951bb8 = 0x7dcbdc70366703a1;
    _DAT_00951bb0 = 0xd0db6391bdf1d10a;
    uRam0000000000951bc8 = 0x7d5583165d3b46ca;
    _DAT_00951bc0 = 0x7d55831e5d3646c9;
    uRam0000000000951bd8 = 0x183bd3700f66b7fe;
    _DAT_00951bd0 = 0x7c53831c5d0747c3;
    uRam0000000000951be8 = 0x103bd470336725a1;
    _DAT_00951be0 = 0x133bd37035672aa1;
                    /* try { // try from 003e09b0 to 004e09bf has its CatchHandler @ 003e09ec */
    __cxa_atexit(FUN_003e09c8,&DAT_00951bb0,&PTR_LOOP_008764b0);
                    /* try { // try from 003e09c0 to 004e0a17 has its CatchHandler @ 003e0934 */
    FUN_00850a04(&DAT_009507f8);
    return;
  }
  return;
}


/* ELF VA 0x002e09c8 | FUN_003e09c8 */

void FUN_003e09c8(undefined8 *param_1)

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
  return;
}


/* ELF VA 0x002e09e4 | FUN_003e09e4 */

void FUN_003e09e4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* catch() { ... } // from try @ 003e09b0 with catch @ 003e09ec */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x31cd44cc2d326ac;
  local_40 = 0x65018a1c8a9a20ea;
  if (((DAT_00950810 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950810), iVar2 != 0)) {
    FUN_003e0ae4(&DAT_00950aa1,&local_40);
    __cxa_atexit(FUN_003e0b74,&DAT_00950aa1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950810);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e0abc | FUN_003e0abc */

void FUN_003e0abc(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x36fe57fe7f341c5;
    *param_1 = *param_1 ^ 0x36fe57fe7f341c5;
  }
  return;
}


/* ELF VA 0x002e0ae4 | FUN_003e0ae4 */

void FUN_003e0ae4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003e0bc0 with catch @ 003e0b34 */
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


/* ELF VA 0x002e0b74 | FUN_003e0b74 */

void FUN_003e0b74(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x002e0b80 | FUN_003e0b80 */

void FUN_003e0b80(void)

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
                    /* try { // try from 003e0bb0 to 004e0bbf has its CatchHandler @ 003e0bec */
  uStack_68 = 0xefd1ccb79c0a11e3;
  local_70 = 0x2c4735215b9dcf48;
  uStack_58 = 0xe9d1ceb7ad0b3be3;
  uStack_60 = 0xefd1c4b7910a32e3;
  local_30 = 0x896e;
  uStack_48 = 0xa21140e7bb5e650;
  local_50 = 0x3c6812483de13ce3;
                    /* try { // try from 003e0bc0 to 004e0c17 has its CatchHandler @ 003e0b34 */
  uStack_38 = 0xe4d1cbb7a00b39e3;
  uStack_40 = 0xe3d1c4b7ad0b34e3;
  if (((DAT_00950828 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950828), iVar2 != 0)) {
    FUN_003e0c70(&DAT_00951250,&local_70);
    __cxa_atexit(FUN_003e0e90,&DAT_00951250,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950828);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003e0bb0 with catch @ 003e0bec */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e0c70 | FUN_003e0c70 */

void FUN_003e0c70(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 003e0e40 with catch @ 003e0dbc */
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
                    /* try { // try from 003e0e30 to 004e0e3f has its CatchHandler @ 003e0e6c */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* try { // try from 003e0e40 to 004e0e97 has its CatchHandler @ 003e0dbc */
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* catch() { ... } // from try @ 003e0e30 with catch @ 003e0e6c */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  return;
}


/* ELF VA 0x002e0e90 | FUN_003e0e90 */

void FUN_003e0e90(undefined8 *param_1)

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


/* ELF VA 0x002e0ea8 | FUN_003e0ea8 */

void FUN_003e0ea8(void)

{
  int iVar1;
  
  if (((DAT_00950840 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950840), iVar1 != 0)) {
    DAT_009509e0 = 0x1eb;
    DAT_009509d8 = 0xffd3e24336f47cc4;
    __cxa_atexit(FUN_003e0f64,&DAT_009509d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950840);
    return;
  }
  return;
}


/* ELF VA 0x002e0f2c | FUN_003e0f2c */

void FUN_003e0f2c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *param_1 = *param_1 ^ 0x8fbf872b5b9d1deb;
  }
  return;
}


/* ELF VA 0x002e0f64 | FUN_003e0f64 */

void FUN_003e0f64(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002e0f74 | FUN_003e0f74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e0f74(void)

{
  int iVar1;
  
  if (((DAT_00950858 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00950858), iVar1 != 0)) {
    uRam0000000000951c78 = 0x71858d15d564f11b;
    _DAT_00951c70 = 0x701de373b6019f4b;
    uRam0000000000951c88 = 0x14edde72b401944b;
    _DAT_00951c80 = 0x21ecdf722561f127;
    uRam0000000000951c98 = 0xa11c30d66cbc44e9;
    _DAT_00951c90 = 0xf11dd2728400a34a;
                    /* catch() { ... } // from try @ 003e1074 with catch @ 003e0fe4 */
    DAT_00951ca0 = 1;
    uRam0000000000951c38 = 0x711dd272be01b54b;
    _DAT_00951c30 = 0xdc0d6d93359767e0;
    uRam0000000000951c48 = 0x71838d14d55df020;
    _DAT_00951c40 = 0x71838d1cd550f023;
    uRam0000000000951c58 = 0x14eddd7287000114;
    _DAT_00951c50 = 0x70858d1ed561f129;
    uRam0000000000951c68 = 0x1cedda72bb01934b;
    _DAT_00951c60 = 0x1feddd72bd019c4b;
    __cxa_atexit(FUN_003e100c,&DAT_00951c30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950858);
    return;
  }
  return;
}


/* ELF VA 0x002e100c | FUN_003e100c */

void FUN_003e100c(undefined8 *param_1)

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
  return;
}


/* ELF VA 0x002e1028 | FUN_003e1028 */

void FUN_003e1028(void)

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
  uStack_48 = 0x600c3d7b437f4c5;
  local_50 = 0xfae14b414dd7656e;
  uStack_38 = 0x6cabb7db5b85ab;
  uStack_40 = 0x576bab27b137ebc5;
  local_31 = 0xe76fa157;
                    /* try { // try from 003e1064 to 004e1073 has its CatchHandler @ 003e10a0 */
                    /* catch() { ... } // from try @ 003e1064 with catch @ 003e10a0 */
  if (((DAT_00950870 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950870), iVar2 != 0)) {
    FUN_003e110c(&DAT_00950b80,&local_50);
    __cxa_atexit(FUN_003e1234,&DAT_00950b80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950870);
  }
                    /* try { // try from 003e1074 to 004e10cb has its CatchHandler @ 003e0fe4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e110c | FUN_003e110c */

void FUN_003e110c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002e1234 | FUN_003e1234 */

void FUN_003e1234(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002e1248 | FUN_003e1248 */

void FUN_003e1248(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
                    /* catch() { ... } // from try @ 003e12e8 with catch @ 003e1258 */
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x15;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x55;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xe7;
    param_1[1] = param_1[1] ^ 0x87d17b070be75515;
    *param_1 = *param_1 ^ 0x87d17b070be75515;
    param_1[3] = param_1[3] ^ 0x87d17b070be75515;
    param_1[2] = param_1[2] ^ 0x87d17b070be75515;
  }
  return;
}


/* ELF VA 0x002e129c | FUN_003e129c */

void FUN_003e129c(void)

{
  long lVar1;
  int iVar2;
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
  uStack_68 = 0x458dd8c186704472;
  local_70 = 0x48a7fbefad5f6326;
  uStack_58 = 0xe4516d1e3ba9f5e7;
  uStack_60 = 0xe55f6d363b39087d;
  uStack_48 = 0x3796ac89d8d;
                    /* try { // try from 003e12d8 to 004e12e7 has its CatchHandler @ 003e1314 */
  local_50 = 0x8a313c78cb95f4df;
  uStack_3a = 0xbd1d3ba4f5ede55d;
  uStack_42 = 0x8f31;
  uStack_40 = 0x6d173ba3f57d;
                    /* try { // try from 003e12e8 to 004e133f has its CatchHandler @ 003e1258 */
                    /* catch() { ... } // from try @ 003e12d8 with catch @ 003e1314 */
  if (((DAT_00950888 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950888), iVar2 != 0)) {
    FUN_003e1388(&DAT_00951210,&local_70);
    __cxa_atexit(FUN_003e1588,&DAT_00951210,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950888);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e1388 | FUN_003e1388 */

void FUN_003e1388(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3e] = 1;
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
  return;
}


/* ELF VA 0x002e1588 | FUN_003e1588 */

void FUN_003e1588(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x36) = 0;
  *(undefined8 *)((long)param_1 + 0x2e) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002e15a0 | FUN_003e15a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e15a0(void)

{
  int iVar1;
  
  if (((DAT_009508a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009508a0), iVar1 != 0)) {
    DAT_00951e23 = 1;
    uRam0000000000951df8 = 0xac791b8c359b6bae;
    _DAT_00951df0 = 0xa7791c8cadf339c4;
    uRam0000000000951e08 = 0x9b78b9df5cf039c1;
    _DAT_00951e00 = 0xc92d48e85dff395f;
    uRam0000000000951e18 = 0x792b8d339b69ae;
    DAT_00951e1f = 0x4b6aaea3;
    _DAT_00951e10 = 0xa179248d389b69ae;
    uRam0000000000951db8 = 0xa179238d3f9b57af;
    _DAT_00951db0 = 0x9978218d309b5caf;
    uRam0000000000951dc8 = 0x9b78158c3f9b59af;
    _DAT_00951dc0 = 0x9b78188c339bc953;
    uRam0000000000951dd8 = 0xae79298d309bc9c8;
    _DAT_00951dd0 = 0xc91c49ec5d6b5caf;
    uRam0000000000951de8 = 0xc92848e85d6b66ae;
    _DAT_00951de0 = 0xa179248d3d9b5baf;
    uRam0000000000951d78 = 0xa479298d3f9b5eaf;
    _DAT_00951d70 = 0xa979248df13f850a;
    uRam0000000000951d88 = 0x9b78208d3d9b5eaf;
    _DAT_00951d80 = 0x3984b900389b51af;
    uRam0000000000951d98 = 0xab79b9e55dc938c6;
    _DAT_00951d90 = 0xc92248ef5d6451af;
    uRam0000000000951da8 = 0x99781b8cadf739c7;
    _DAT_00951da0 = 0xc91f49e85dcb385f;
    uRam0000000000951d58 = 0x70c8eb29e0228850;
    _DAT_00951d50 = 0x64efdf1bcb0daf04;
    uRam0000000000951d68 = 0x78cffc39d66bb419;
    _DAT_00951d60 = 0x7fc6b633e210c911;
    __cxa_atexit(FUN_003e165c,&DAT_00951d50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009508a0);
    return;
  }
  return;
}


/* ELF VA 0x002e165c | FUN_003e165c */

void FUN_003e165c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0xcf) = 0;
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
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002e1688 | FUN_003e1688 */

void FUN_003e1688(void)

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
  uStack_48 = 0x1a965430;
  local_50 = 0x9ea103bd31b97364;
  uStack_3c = 0x77995370c39b6595;
  uStack_44 = 0x828a249f;
  uStack_40 = 0x18df5078;
  if (((DAT_009508b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009508b8), iVar2 != 0)) {
    FUN_003e1768(&DAT_00950b43,&local_50);
    __cxa_atexit(FUN_003e1858,&DAT_00950b43,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009508b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e1768 | FUN_003e1768 */

void FUN_003e1768(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 003e178c to 004e17ab has its CatchHandler @ 003e178c
                       catch() { ... } // from try @ 003e178c with catch @ 003e178c
                       catch() { ... } // from try @ 003e17b4 with catch @ 003e178c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 003e17ac to 004e17b3 has its CatchHandler @ 003e17cc */
  param_1[7] = param_2[7];
                    /* try { // try from 003e17b4 to 004e17df has its CatchHandler @ 003e178c */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 003e17ac with catch @ 003e17cc */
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
                    /* catch() { ... } // from try @ 003e18dc with catch @ 003e1850 */
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x002e1858 | FUN_003e1858 */

void FUN_003e1858(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002e186c | FUN_003e186c */

void FUN_003e186c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xe3e745fb77ff351f;
    *param_1 = *param_1 ^ 0xe3e745fb77ff351f;
    param_1[2] = param_1[2] ^ 0xe3e745fb77ff351f;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x77ff351f;
  }
  return;
}


/* ELF VA 0x002e18c4 | FUN_003e18c4 */

void FUN_003e18c4(void)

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
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 003e18cc to 004e18db has its CatchHandler @ 003e1908 */
                    /* try { // try from 003e18dc to 004e1933 has its CatchHandler @ 003e1850 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xe5c334a30167ba2a;
  local_70 = 0x713ea32e0a67832b;
  uStack_58 = 0x819852c16f98b72a;
  uStack_60 = 0xd3c233a30d678b2b;
  uStack_48 = 0xd1c201a29f3bea79;
  local_50 = 0x80a353f36e0feb4a;
  uStack_38 = 0xd2c239a30d67852b;
  uStack_40 = 0xd1c23ba302678e2b;
                    /* catch() { ... } // from try @ 003e18cc with catch @ 003e1908 */
  local_30 = 0xfb;
  uStack_88 = 0x377dec10d2de5ad4;
  local_90 = 0x2c55c535f9f17d80;
  uStack_78 = 0xecc333a30d678c2b;
  uStack_80 = 0xe1c33ea3e4975c92;
  if (((DAT_009508d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009508d0), iVar2 != 0)) {
    FUN_003e19bc(&DAT_009516f0,&local_90);
    __cxa_atexit(FUN_003e1cd4,&DAT_009516f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009508d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e19bc | FUN_003e19bc */

void FUN_003e19bc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x61] = 1;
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
                    /* catch() { ... } // from try @ 003e1b7c with catch @ 003e1aec */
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
                    /* try { // try from 003e1b6c to 004e1b7b has its CatchHandler @ 003e1ba8 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 003e1b7c to 004e1bd3 has its CatchHandler @ 003e1aec */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
                    /* catch() { ... } // from try @ 003e1b6c with catch @ 003e1ba8 */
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
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = param_2[0x60];
  return;
}


/* ELF VA 0x002e1cd4 | FUN_003e1cd4 */

void FUN_003e1cd4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x002e1cf0 | FUN_003e1cf0 */

void FUN_003e1cf0(void)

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
  uStack_58 = 0x9e5a7ff90086c274;
  local_60 = 0x8a7d4bcb2ba9e520;
  uStack_48 = 0x47eb895cd03f1b8b;
  uStack_50 = 0xd7162de20b81ca35;
  uStack_38 = 0xb05dd33f198b;
  local_40 = 0xd785dd0dbc50737b;
  uStack_32 = 0x73ea;
  uStack_30 = 0xdadde3f1b8b;
  if (((DAT_009508e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009508e8), iVar2 != 0)) {
    FUN_003e1dd8(&DAT_00950f50,&local_60);
    __cxa_atexit(FUN_003e1f98,&DAT_00950f50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009508e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 003e1dec with catch @ 003e1d60 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e1dd8 | FUN_003e1dd8 */

void FUN_003e1dd8(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 003e1ddc to 004e1deb has its CatchHandler @ 003e1e18 */
  param_1[0x36] = 1;
  *param_1 = *param_2;
                    /* try { // try from 003e1dec to 004e1e43 has its CatchHandler @ 003e1d60 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 003e1ddc with catch @ 003e1e18 */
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
  return;
}


/* ELF VA 0x002e1f98 | FUN_003e1f98 */

void FUN_003e1f98(undefined8 *param_1)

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


/* ELF VA 0x002e1fb0 | FUN_003e1fb0 */

void FUN_003e1fb0(void)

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
  uStack_68 = 0xb62c1bc31a967a08;
  local_70 = 0xa20b2ff131b95d5c;
  uStack_58 = 0x82c2b80ba747cb7c;
  uStack_60 = 0xff281fd81a9a6949;
  uStack_48 = 0xff0b902a744cb97;
  local_50 = 0xff9b934a6df3607;
  uStack_38 = 0x9dd167f32ea6f7;
                    /* catch() { ... } // from try @ 003e2074 with catch @ 003e1fe8 */
  uStack_40 = 0x619dd367574acb9f;
  local_31 = 0xffabf76c;
  if (((DAT_00950900 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950900), iVar2 != 0)) {
    FUN_003e20a4(&DAT_009512f0,&local_70);
                    /* try { // try from 003e2064 to 004e2073 has its CatchHandler @ 003e20a0 */
    __cxa_atexit(FUN_003e22cc,&DAT_009512f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950900);
                    /* try { // try from 003e2074 to 004e20cb has its CatchHandler @ 003e1fe8 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003e2064 with catch @ 003e20a0 */
  __stack_chk_fail();
}


/* ELF VA 0x002e20a4 | FUN_003e20a4 */

void FUN_003e20a4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x43] = 1;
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
                    /* catch() { ... } // from try @ 003e2310 with catch @ 003e2284 */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  return;
}


/* ELF VA 0x002e22cc | FUN_003e22cc */

void FUN_003e22cc(undefined8 *param_1)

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


/* ELF VA 0x002e22e4 | FUN_003e22e4 */

void FUN_003e22e4(void)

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
                    /* try { // try from 003e2300 to 004e230f has its CatchHandler @ 003e233c */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003e2310 to 004e2367 has its CatchHandler @ 003e2284 */
  uStack_58 = 0xca92771940ecb822;
  local_60 = 0xdeb5432b6bc39f76;
  uStack_48 = 0x2222bdbd925558dc;
  uStack_50 = 0x83de25195eecb563;
  uStack_38 = 0xd5e9fc3809b3;
  local_40 = 0x7349d54d975567dd;
  uStack_32 = 0x734b;
  uStack_30 = 0x5dffd3b09be;
  if (((DAT_00950918 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950918), iVar2 != 0)) {
    FUN_003e23cc(&DAT_00950f90,&local_60);
    __cxa_atexit(FUN_003e258c,&DAT_00950f90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950918);
  }
                    /* catch() { ... } // from try @ 003e2300 with catch @ 003e233c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e23cc | FUN_003e23cc */

void FUN_003e23cc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003e2598 with catch @ 003e2508 */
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
                    /* try { // try from 003e2588 to 004e2597 has its CatchHandler @ 003e25c4 */
  return;
}


/* ELF VA 0x002e258c | FUN_003e258c */

void FUN_003e258c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2e) = 0;
                    /* try { // try from 003e2598 to 004e25ef has its CatchHandler @ 003e2508 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002e25a4 | FUN_003e25a4 */

void FUN_003e25a4(void)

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
                    /* catch() { ... } // from try @ 003e2588 with catch @ 003e25c4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xc0632a5c383008e2;
  local_70 = 0xd8530d69131f2fb6;
  uStack_58 = 0x74909a9185d8b8ed;
  uStack_60 = 0x88352c46333706ae;
  uStack_48 = 0xb84f;
  local_50 = 0x74ad9b9285e9b94d;
  uStack_3e = 0x69ed16c5f3ffd188;
  uStack_46 = 0x1bc5f1ff75d5;
  uStack_40 = 0xd41d;
  if (((DAT_00950930 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950930), iVar2 != 0)) {
    FUN_003e268c(&DAT_00951008,&local_70);
    __cxa_atexit(FUN_003e286c,&DAT_00951008,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950930);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e268c | FUN_003e268c */

void FUN_003e268c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3a] = 1;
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
                    /* catch() { ... } // from try @ 003e278c with catch @ 003e2700 */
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
                    /* try { // try from 003e277c to 004e278b has its CatchHandler @ 003e27b8 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 003e278c to 004e27e3 has its CatchHandler @ 003e2700 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 003e277c with catch @ 003e27b8 */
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
  return;
}


/* ELF VA 0x002e286c | FUN_003e286c */

void FUN_003e286c(undefined8 *param_1)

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


/* ELF VA 0x002e2884 | FUN_003e2884 */

void FUN_003e2884(void)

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
  uStack_58 = 0x3133ebda2eb0b22a;
  local_60 = 0x3811c9fd059f957e;
  uStack_48 = 0xf5873e6bfd0967d5;
  uStack_50 = 0x657aafcf26bea164;
  uStack_38 = 0xdf5e0393650325;
  local_40 = 0xc9860d6afb0961d5;
  uStack_31 = 0x95;
  uStack_30 = 0x57af37926403b0;
  if (((DAT_00950948 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950948), iVar2 != 0)) {
    FUN_003e296c(&DAT_00950fd0,&local_60);
    __cxa_atexit(FUN_003e2b34,&DAT_00950fd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950948);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e296c | FUN_003e296c */

void FUN_003e296c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 003e29dc to 004e29eb has its CatchHandler @ 003e2a18 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 003e29ec to 004e2a43 has its CatchHandler @ 003e2960 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 003e29dc with catch @ 003e2a18 */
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
  return;
}


/* ELF VA 0x002e2b34 | FUN_003e2b34 */

void FUN_003e2b34(undefined8 *param_1)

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


/* ELF VA 0x002e2b4c | FUN_003e2b4c */

void FUN_003e2b4c(void)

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
  uStack_68 = 0x81f58434d476e67c;
  local_70 = 0x94c7a701ff59c128;
  uStack_58 = 0x6550639609cf3383;
  uStack_60 = 0x595156979932a723;
  uStack_48 = 0x36ce3c83;
  local_50 = 0x5d51c1f8699a5673;
  uStack_3c = 0xb9a657e6393c31f2;
  uStack_44 = 0x393d3167;
  uStack_40 = 0x699756eb;
                    /* catch() { ... } // from try @ 003e2c44 with catch @ 003e2bc0 */
  if (((DAT_00950960 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950960), iVar2 != 0)) {
    FUN_003e2c38(&DAT_00951110,&local_70);
    __cxa_atexit(FUN_003e2e28,&DAT_00951110,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950960);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003e2c34 to 004e2c43 has its CatchHandler @ 003e2c70 */
  __stack_chk_fail();
}


/* ELF VA 0x002e2c38 | FUN_003e2c38 */

void FUN_003e2c38(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3c] = 1;
                    /* try { // try from 003e2c44 to 004e2c9b has its CatchHandler @ 003e2bc0 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 003e2c34 with catch @ 003e2c70 */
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
                    /* catch() { ... } // from try @ 003e2e74 with catch @ 003e2de8 */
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


/* ELF VA 0x002e2e28 | FUN_003e2e28 */

void FUN_003e2e28(undefined8 *param_1)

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


/* ELF VA 0x002e2e40 | FUN_003e2e40 */

void FUN_003e2e40(void)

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
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 003e2e64 to 004e2e73 has its CatchHandler @ 003e2ea0 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003e2e74 to 004e2ecb has its CatchHandler @ 003e2de8 */
  uStack_68 = 0xbc1ebca7fc37335;
  local_70 = 0x62af1b5e14a91967;
  uStack_58 = 0xdc149a01fa91f67;
  uStack_60 = 0x33c075a12ba81e67;
  uStack_48 = 0x7fc77337;
  local_50 = 0x62921a511fa92366;
  uStack_3c = 0xafcc733562a11bf6;
  uStack_44 = 0x93a11bcc;
  uStack_40 = 0x7e591167;
  uStack_88 = 0xd27caa15c210c298;
  local_90 = 0xce578d37e93fe5cc;
  uStack_78 = 0x1c1eb5c8f1fc5d8;
  uStack_80 = 0x936deb1fc059c6d0;
  if (((DAT_00950978 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950978), iVar2 != 0)) {
    FUN_003e2f34(&DAT_009515c8,&local_90);
    __cxa_atexit(FUN_003e3224,&DAT_009515c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950978);
  }
                    /* catch() { ... } // from try @ 003e2e64 with catch @ 003e2ea0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e2f34 | FUN_003e2f34 */

void FUN_003e2f34(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5c] = 1;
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
                    /* catch() { ... } // from try @ 003e30d8 with catch @ 003e304c */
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
                    /* try { // try from 003e30c8 to 004e30d7 has its CatchHandler @ 003e3104 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 003e30d8 to 004e312f has its CatchHandler @ 003e304c */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 003e30c8 with catch @ 003e3104 */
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
  return;
}


/* ELF VA 0x002e3224 | FUN_003e3224 */

void FUN_003e3224(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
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


/* ELF VA 0x002e3240 | FUN_003e3240 */

void FUN_003e3240(void)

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
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x6588b48d7d1ebd1d;
  local_70 = 0x3ecea99f2555ea52;
  uStack_58 = 0x6bcbbfd73646ab0a;
  uStack_60 = 0x39c4fa9c775ba959;
  uStack_48 = 0x9d7617ad0e;
  local_50 = 0x25e8fd9a760bbc0e;
  uStack_3b = 0xf9754de14a76d9ea;
  uStack_43 = 0x2f88b4;
  uStack_40 = 0x9c6308ae4f;
  uStack_88 = 0x2fc3e0ae641ea619;
  local_90 = 0x6bcee7804016a62e;
  uStack_78 = 0x3fc1fc98751eab4f;
  uStack_80 = 0x71cee780605bb800;
  if (((DAT_00950990 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00950990), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 003e3364 with catch @ 003e32d4 */
    FUN_003e3334(&DAT_00951628,&local_90);
    __cxa_atexit(FUN_003e362c,&DAT_00951628,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00950990);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e3334 | FUN_003e3334 */

void FUN_003e3334(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 003e3354 to 004e3363 has its CatchHandler @ 003e3390 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 003e3364 to 004e33bb has its CatchHandler @ 003e32d4 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 003e3354 with catch @ 003e3390 */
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
                    /* catch() { ... } // from try @ 003e35d8 with catch @ 003e3548 */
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
                    /* try { // try from 003e35c8 to 004e35d7 has its CatchHandler @ 003e3604 */
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
                    /* try { // try from 003e35d8 to 004e362f has its CatchHandler @ 003e3548 */
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
                    /* catch() { ... } // from try @ 003e35c8 with catch @ 003e3604 */
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  return;
}


/* ELF VA 0x002e362c | FUN_003e362c */

void FUN_003e362c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x55) = 0;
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


/* ELF VA 0x002e3648 | FUN_003e3648 */

void FUN_003e3648(void)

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
  uStack_48 = 0xd924;
  local_50 = 0x69063c156ba2c200;
  uStack_3e = 0xab32600e31215ca1;
  uStack_46 = 0x6f0c29066ff5;
  uStack_40 = 0xd212;
  if (((DAT_009509a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009509a8), iVar2 != 0)) {
    FUN_003e3728(&DAT_00950b28,&local_50);
    __cxa_atexit(FUN_003e3808,&DAT_00950b28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009509a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e3728 | FUN_003e3728 */

void FUN_003e3728(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 003e3848 with catch @ 003e37bc */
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


/* ELF VA 0x002e3808 | FUN_003e3808 */

void FUN_003e3808(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002e381c | FUN_003e381c */

void FUN_003e381c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* try { // try from 003e3838 to 004e3847 has its CatchHandler @ 003e3874 */
                    /* try { // try from 003e3848 to 004e389f has its CatchHandler @ 003e37bc */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x41;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xab;
    param_1[1] = param_1[1] ^ 0x76f5d673fcfab41;
    *param_1 = *param_1 ^ 0x76f5d673fcfab41;
    param_1[2] = param_1[2] ^ 0x76f5d673fcfab41;
  }
                    /* catch() { ... } // from try @ 003e3838 with catch @ 003e3874 */
  return;
}


/* ELF VA 0x002e3878 | FUN_003e3878 */

void FUN_003e3878(byte *param_1)

{
  FUN_00366678(param_1 + 0x20,param_1[0x18]);
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x002e38c8 | FUN_003e38c8 */

void FUN_003e38c8(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x002e38e0 | FUN_003e38e0 */

void FUN_003e38e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_003e38e0(param_1,*param_2);
    FUN_003e38e0(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x002e3930 | FUN_003e3930 */

uint FUN_003e3930(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong local_48;
  undefined8 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar5 = FUN_0039d60c(param_1,&DAT_00174ba9);
  local_40 = (undefined8 *)0x0;
  local_48 = 3;
  puVar6 = (undefined8 *)FUN_0086ab34(0x18);
  uVar3 = DAT_00950080;
  if (((byte)DAT_00950070 & 1) == 0) {
    uVar2 = CONCAT71(DAT_00950070._1_7_,(byte)DAT_00950070);
    puVar6[1] = DAT_00950078;
    *puVar6 = uVar2;
    puVar6[2] = uVar3;
  }
  else {
    FUN_002f188c(puVar6,DAT_00950080,DAT_00950078);
  }
  local_40 = puVar6;
                    /* catch() { ... } // from try @ 003e3a48 with catch @ 003e39bc */
  uVar4 = FUN_003c31b4(uVar5,&local_48);
  FUN_00366678(&local_40,local_48 & 0xff);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e3a44 | FUN_003e3a44 */

undefined1 * FUN_003e3a44(long *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 local_80;
  undefined8 auStack_78 [2];
  long local_68;
  
                    /* try { // try from 003e3a48 to 004e3a9f has its CatchHandler @ 003e39bc */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 003e3a38 with catch @ 003e3a74 */
  if (param_2 != param_3) {
    puVar4 = (undefined1 *)param_1[1];
    puVar5 = param_2;
    if (param_3 != puVar4) {
      lVar6 = *param_1;
      puVar5 = param_2 + lVar6;
      lVar7 = -lVar6;
      param_3 = param_3 + lVar6;
      do {
        puVar1 = (undefined8 *)(param_3 + lVar7);
        uVar9 = puVar1[1];
        uVar8 = *puVar1;
        *(undefined1 *)puVar1 = 0;
        puVar1[1] = 0;
        puVar2 = puVar5 + lVar7;
        local_80 = (undefined1)uVar8;
        *puVar2 = local_80;
        auStack_78[0] = *(undefined8 *)(puVar2 + 8);
        *(undefined8 *)(puVar2 + 8) = uVar9;
        FUN_00366678(auStack_78);
        param_3 = param_3 + 0x10;
        puVar5 = puVar5 + 0x10;
      } while (param_3 + lVar7 != puVar4);
      puVar5 = puVar5 + -lVar6;
      param_3 = (undefined1 *)param_1[1];
    }
    while (param_3 != puVar5) {
      FUN_00366678(param_3 + -8,param_3[-0x10]);
      param_3 = param_3 + -0x10;
    }
    param_1[1] = (long)puVar5;
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


/* ELF VA 0x002e3b70 | FUN_003e3b70 */

void FUN_003e3b70(char *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    puVar2 = (undefined8 *)FUN_0086ab34(0x18);
    puVar2[2] = 0;
    puVar2[1] = 0;
    *puVar2 = puVar2 + 1;
    *(undefined8 **)(param_1 + 8) = puVar2;
  }
  else {
    if (*param_1 != '\x01') {
      uVar3 = FUN_0086ac5c(0x20);
      local_58 = FUN_00365b9c(param_1);
      FUN_00365b08(auStack_50,"cannot use push_back() with ",&local_58);
      puVar2 = (undefined8 *)FUN_0036edf8(uVar3,0x134,auStack_50,param_1);
      if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 003e3c64 to 004e3c73 has its CatchHandler @ 003e3ca0 */
                    /* try { // try from 003e3c74 to 004e3ccb has its CatchHandler @ 003e3bf0 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar3,&PTR_PTR_00876520,FUN_0036b254);
      }
      goto LAB_003e3cc8;
    }
    puVar2 = *(undefined8 **)(param_1 + 8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 003e3c74 with catch @ 003e3bf0 */
    FUN_003e3ccc(puVar2,param_2,param_2);
    return;
  }
LAB_003e3cc8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar2);
}


/* ELF VA 0x002e3ccc | FUN_003e3ccc */

long * FUN_003e3ccc(long *param_1,byte *param_2,byte *param_3)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
  plVar9 = (long *)*plVar12;
  plVar13 = plVar12;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar12 = plVar9;
        __s2 = (void *)((long)plVar12 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar12 + 4) >> 1);
        if ((*(byte *)(plVar12 + 4) & 1) != 0) {
          __s2 = (void *)plVar12[6];
          uVar3 = plVar12[5];
        }
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(__s1,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
        uVar5 = memcmp(__s2,__s1,__n);
        uVar6 = (ulong)uVar5;
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
        if (!bVar2) {
          uVar7 = 0;
          lVar11 = *(long *)(lVar11 + 0x28);
          plVar9 = plVar12;
          goto joined_r0x003e3e78;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_003e3dcc;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_003e3dcc:
  plVar9 = (long *)FUN_0086ab34(0x48);
  if ((*param_3 & 1) == 0) {
    lVar14 = *(long *)param_3;
    lVar10 = *(long *)(param_3 + 0x10);
    plVar9[5] = *(long *)(param_3 + 8);
    plVar9[4] = lVar14;
    plVar9[6] = lVar10;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  FUN_0036dc54(plVar9 + 7,param_3 + 0x18);
  *plVar9 = 0;
  plVar9[1] = 0;
                    /* catch() { ... } // from try @ 003e3ea4 with catch @ 003e3e18 */
  plVar9[2] = (long)plVar12;
  *plVar13 = (long)plVar9;
  plVar12 = plVar9;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar12 = (long *)*plVar13;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar12);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x003e3e78:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
                    /* try { // try from 003e3e94 to 004e3ea3 has its CatchHandler @ 003e3ed0 */
  return plVar9;
}


/* ELF VA 0x002e3ee4 | FUN_003e3ee4 */

long FUN_003e3ee4(char *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == '\x03') && (*(long *)(param_1 + 8) != 0)) {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return *(long *)(param_1 + 8);
    }
  }
  else {
    uVar2 = FUN_0086ac5c(0x20);
    local_58 = FUN_00365b9c(param_1);
    FUN_0039b45c(auStack_50,"incompatible ReferenceType for get_ref, actual type is ",&local_58);
    FUN_0036edf8(uVar2,0x12f,auStack_50,param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e400c | FUN_003e400c */

long FUN_003e400c(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 003e40c0 with catch @ 003e4034 */
  lVar10 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar10 + 1;
  if (uVar1 >> 0x3c == 0) {
    uVar7 = param_1[2] - *param_1;
    uVar9 = (long)uVar7 >> 3;
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
    if (0x7fffffffffffffef < uVar7) {
      uVar9 = 0xfffffffffffffff;
    }
    if (uVar9 == 0) {
      lVar4 = 0;
    }
    else {
      if (uVar9 >> 0x3c != 0) goto LAB_003e4184;
      lVar4 = FUN_0086ab34(uVar9 << 4);
    }
    lVar6 = lVar4 + lVar10 * 0x10;
                    /* try { // try from 003e40b0 to 004e40bf has its CatchHandler @ 003e40ec */
    FUN_0036dc54(lVar6,param_2);
    puVar2 = (undefined1 *)*param_1;
    puVar11 = (undefined1 *)param_1[1];
                    /* try { // try from 003e40c0 to 004e4117 has its CatchHandler @ 003e4034 */
    lVar10 = lVar6 + 0x10;
    puVar8 = puVar11;
    if (puVar11 != puVar2) {
      do {
        uVar12 = *(undefined8 *)(puVar11 + -0x10);
        puVar8 = puVar11 + -0x10;
        *(undefined8 *)(lVar6 + -8) = *(undefined8 *)(puVar11 + -8);
        *(undefined8 *)(lVar6 + -0x10) = uVar12;
        lVar6 = lVar6 + -0x10;
        puVar11[-0x10] = 0;
        *(undefined8 *)(puVar11 + -8) = 0;
        puVar11 = puVar8;
                    /* catch() { ... } // from try @ 003e40b0 with catch @ 003e40ec */
      } while (puVar8 != puVar2);
      puVar11 = (undefined1 *)param_1[1];
      puVar8 = (undefined1 *)*param_1;
    }
    *param_1 = lVar6;
    param_1[1] = lVar10;
    param_1[2] = lVar4 + uVar9 * 0x10;
    while (puVar11 != puVar8) {
      FUN_00366678(puVar11 + -8,puVar11[-0x10]);
      puVar11 = puVar11 + -0x10;
    }
    if (puVar8 != (undefined1 *)0x0) {
      free(puVar8);
    }
    if (*(long *)(lVar3 + 0x28) == lVar5) {
      return lVar10;
    }
  }
  else {
    if (*(long *)(lVar3 + 0x28) != lVar5) goto LAB_003e41bc;
    FUN_00366c2c(param_1);
LAB_003e4184:
    if (*(long *)(lVar3 + 0x28) == lVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
  }
LAB_003e41bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e41c4 | FUN_003e41c4 */

uint FUN_003e41c4(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong local_48;
  undefined8 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0039d60c(param_2,&DAT_00174ba9);
  pbVar5 = (byte *)*param_1;
  local_40 = (undefined8 *)0x0;
  local_48 = 3;
  puVar4 = (undefined8 *)FUN_0086ab34(0x18);
  if ((*pbVar5 & 1) == 0) {
    uVar7 = *(undefined8 *)(pbVar5 + 8);
    uVar6 = *(undefined8 *)pbVar5;
    puVar4[2] = *(undefined8 *)(pbVar5 + 0x10);
    puVar4[1] = uVar7;
    *puVar4 = uVar6;
  }
  else {
    FUN_002f188c(puVar4,*(undefined8 *)(pbVar5 + 0x10),*(undefined8 *)(pbVar5 + 8));
  }
  local_40 = puVar4;
  uVar2 = FUN_003c31b4(uVar3,&local_48);
  FUN_00366678(&local_40,local_48 & 0xff);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e42d4 | FUN_003e42d4 */

void FUN_003e42d4(long param_1,long param_2)

{
  ulong uVar1;
  size_t __n;
  long *plVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  
  FUN_00828ec4(param_1 + 0x1b0);
  plVar4 = *(long **)(param_1 + 0x228);
  plVar9 = *(long **)(param_1 + 0x220);
  plVar10 = plVar9;
  for (; (plVar9 != plVar4 && (plVar10 = plVar9, *plVar9 != param_2)); plVar9 = plVar9 + 1) {
    plVar10 = plVar4;
  }
                    /* try { // try from 003e4330 to 004e433f has its CatchHandler @ 003e436c */
  if (plVar10 == plVar4) goto LAB_003e4470;
  __n = (long)plVar4 - (long)(plVar10 + 1);
  if (__n != 0) {
                    /* try { // try from 003e4340 to 004e4397 has its CatchHandler @ 003e42b4 */
    memmove(plVar10,plVar10 + 1,__n);
  }
  plVar9 = *(long **)(param_1 + 0x240);
  *(size_t *)(param_1 + 0x228) = (long)plVar10 + __n;
  if (plVar9 < *(long **)(param_1 + 0x248)) {
    plVar12 = plVar9 + 1;
    *plVar9 = param_2;
                    /* catch() { ... } // from try @ 003e4330 with catch @ 003e436c */
  }
  else {
    plVar10 = *(long **)(param_1 + 0x238);
    lVar11 = (long)plVar9 - (long)plVar10 >> 3;
    uVar1 = lVar11 + 1;
    if (uVar1 >> 0x3d != 0) {
      FUN_003d8f2c();
LAB_003e44c8:
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    uVar5 = (long)*(long **)(param_1 + 0x248) - (long)plVar10;
    uVar7 = (long)uVar5 >> 2;
    if (uVar7 <= uVar1) {
      uVar7 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar5) {
      uVar7 = 0x1fffffffffffffff;
    }
    if (uVar7 == 0) {
      lVar3 = 0;
      plVar4 = (long *)(lVar11 * 8);
      lVar11 = 0;
      lVar13 = (long)plVar9 - (long)plVar10;
      plVar12 = plVar4 + 1;
      *plVar4 = param_2;
      if (lVar13 != 0) goto LAB_003e43d8;
LAB_003e44ac:
      *(long **)(param_1 + 0x238) = plVar4;
      *(long **)(param_1 + 0x240) = plVar12;
      *(long *)(param_1 + 0x248) = lVar11;
    }
    else {
      if (uVar7 >> 0x3d != 0) goto LAB_003e44c8;
      lVar3 = FUN_0086ab34(uVar7 << 3);
      plVar4 = (long *)(lVar3 + lVar11 * 8);
      lVar11 = lVar3 + uVar7 * 8;
      lVar13 = (long)plVar9 - (long)plVar10;
      plVar12 = plVar4 + 1;
      *plVar4 = param_2;
      if (lVar13 == 0) goto LAB_003e44ac;
LAB_003e43d8:
      plVar6 = plVar4;
      if ((lVar13 - 8U < 0x38) ||
         ((ulong)((long)plVar9 + (-((long)plVar9 - (long)plVar10) - lVar3)) < 0x20)) {
LAB_003e4444:
        do {
          plVar9 = plVar9 + -1;
          plVar6 = plVar6 + -1;
          *plVar6 = *plVar9;
        } while (plVar9 != plVar10);
      }
      else {
        plVar8 = plVar9 + -2;
        uVar1 = (lVar13 - 8U >> 3) + 1;
        uVar5 = uVar1 & 0x3ffffffffffffffc;
        plVar9 = plVar9 + -uVar5;
        plVar6 = plVar4 + -uVar5;
        plVar4 = plVar4 + -2;
        uVar7 = uVar5;
        do {
          plVar2 = plVar8 + -1;
          lVar14 = plVar8[-2];
          lVar3 = plVar8[1];
          lVar13 = *plVar8;
          uVar7 = uVar7 - 4;
          plVar8 = plVar8 + -4;
          plVar4[-1] = *plVar2;
          plVar4[-2] = lVar14;
          plVar4[1] = lVar3;
          *plVar4 = lVar13;
          plVar4 = plVar4 + -4;
        } while (uVar7 != 0);
        if (uVar1 != uVar5) goto LAB_003e4444;
      }
      *(long **)(param_1 + 0x238) = plVar6;
      *(long **)(param_1 + 0x240) = plVar12;
      *(long *)(param_1 + 0x248) = lVar11;
    }
    if (plVar10 != (long *)0x0) {
      free(plVar10);
    }
  }
  *(long **)(param_1 + 0x240) = plVar12;
LAB_003e4470:
  FUN_00828ef0(param_1 + 0x1b0);
  return;
}


/* ELF VA 0x002e44e0 | FUN_003e44e0 */

void FUN_003e44e0(void)

{
  int iVar1;
  
  if (((DAT_009509c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009509c0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003e45c4 with catch @ 003e4538 */
    DAT_0095015e = 1;
    DAT_00950158 = 0x338bbd8d;
    DAT_0095015c = 0x334b;
    __cxa_atexit(FUN_003e45bc,&DAT_00950158,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009509c0);
    return;
  }
  return;
}


/* ELF VA 0x002e4570 | FUN_003e4570 */

void FUN_003e4570(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x33;
                    /* try { // try from 003e45b4 to 004e45c3 has its CatchHandler @ 003e45f0 */
    *param_1 = *param_1 ^ 0x71bfc5bd;
  }
  return;
}


/* ELF VA 0x002e45bc | FUN_003e45bc */

void FUN_003e45bc(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
                    /* try { // try from 003e45c4 to 004e461b has its CatchHandler @ 003e4538 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x002e45cc | _INIT_21 */

void _INIT_21(void)

{
  undefined8 *puVar1;
  
  DAT_00950070 = 0;
  DAT_00950078 = 0;
                    /* catch() { ... } // from try @ 003e45b4 with catch @ 003e45f0 */
  DAT_00950080 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00950070,&PTR_LOOP_008764b0);
  DAT_00950090 = 0;
  DAT_00950088 = 0;
  DAT_009500a0 = 0;
  DAT_009500a8 = 0;
  DAT_00950098 = 0;
  __cxa_atexit(FUN_003cc198,&DAT_00950098,&PTR_LOOP_008764b0);
  DAT_009500b8 = (undefined8 *)0x0;
  DAT_009500c0 = (undefined8 *)0x0;
  DAT_009500b0 = (undefined8 *)0x0;
  puVar1 = (undefined8 *)FUN_0086ab34(0x70);
  DAT_009500b8 = puVar1 + 0xe;
  DAT_009500b0 = puVar1;
  puVar1[0xd] = 0x4368000042340000;
  puVar1[0xc] = 0xc4b44ccd4433f99a;
  puVar1[9] = 0x438d000042340000;
  puVar1[8] = 0xc4b5500044344000;
  puVar1[0xb] = 0x433e000042340000;
  puVar1[10] = 0xc4b4499a4435f333;
  DAT_009500c0 = DAT_009500b8;
  puVar1[1] = 0x435d0000423c0000;
  *puVar1 = 0xc4b3800044314000;
  puVar1[3] = 0x43650000423c0000;
  puVar1[2] = 0xc4b3466644322000;
  puVar1[5] = 0x4385000042340000;
  puVar1[4] = 0xc4b4dccd4432eccd;
  puVar1[7] = 0x4357000042340000;
  puVar1[6] = 0xc4b3c33344345333;
  __cxa_atexit(FUN_003cc198,&DAT_009500b0,&PTR_LOOP_008764b0);
  DAT_009500d0 = 0;
  DAT_009500d8 = 0;
  DAT_009500c8 = (undefined8 *)0x0;
  puVar1 = (undefined8 *)FUN_0086ab34(0x1c);
  DAT_009500d0 = (long)puVar1 + 0x1c;
  DAT_009500c8 = puVar1;
  DAT_009500d8 = DAT_009500d0;
  puVar1[1] = 0x2000000019;
  *puVar1 = 0xb00000002;
  *(undefined8 *)((long)puVar1 + 0x14) = 0xf900000059;
  *(undefined8 *)((long)puVar1 + 0xc) = 0x3e00000020;
  __cxa_atexit(FUN_003cc1b4,&DAT_009500c8,&PTR_LOOP_008764b0);
  DAT_00950b08 = 0;
  DAT_00950b00 = 0;
  DAT_00950af8 = &DAT_00950b00;
  __cxa_atexit(FUN_003cc1d0,&DAT_00950af8,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x002e4720 | FUN_003e4720 */

void FUN_003e4720(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x002e473c | FUN_003e473c */

bool FUN_003e473c(char *param_1)

{
  char *__s;
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  
  if (((DAT_00952240 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00952240), iVar1 != 0)) {
    FUN_003e98dc();
    DAT_00952238 = (char *)FUN_00378820(&DAT_0095221c);
                    /* catch() { ... } // from try @ 003e487c with catch @ 003e47f0 */
    FUN_00850a04(&DAT_00952240);
  }
  __s = DAT_00952238;
  sVar2 = strlen(param_1);
  sVar3 = strlen(__s);
  if (sVar3 < sVar2) {
    iVar1 = strcmp(param_1 + (sVar2 - sVar3),__s);
    return iVar1 == 0;
  }
  return false;
}


/* ELF VA 0x002e481c | FUN_003e481c */

void FUN_003e481c(void)

{
  size_t sVar1;
  byte bVar2;
  long lVar3;
  undefined1 *__s2;
  ulong *puVar4;
  int iVar5;
  DIR *__dirp;
  dirent *pdVar6;
  ulong uVar7;
  size_t sVar8;
  void *__dest;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong local_80;
  size_t sStack_78;
  void *local_70;
  long local_68;
  
  puVar11 = DAT_009520c8;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  puVar10 = DAT_009520d0;
  while (puVar4 = puVar10, puVar4 != puVar11) {
    puVar10 = puVar4 + -3;
    if ((*puVar10 & 1) != 0) {
                    /* try { // try from 003e487c to 004e48d3 has its CatchHandler @ 003e47f0 */
      free((void *)puVar4[-1]);
    }
  }
  DAT_009520d0 = puVar11;
  if (((DAT_00952258 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00952258), iVar5 != 0)) {
    FUN_003e996c();
    if (DAT_00952b21 != '\0') {
                    /* try { // try from 003e4ba8 to 004e4bb7 has its CatchHandler @ 003e4be4 */
      DAT_00952b21 = '\0';
      DAT_00952ae8 = DAT_00952ae8 ^ 0x1cdc31f65f3d5f1;
      DAT_00952af0 = DAT_00952af0 ^ 0x1cdc31f65f3d5f1;
      DAT_00952b20 = DAT_00952b20 ^ 0xf1;
                    /* try { // try from 003e4bb8 to 004e4c0f has its CatchHandler @ 003e4b2c */
      DAT_00952af8 = DAT_00952af8 ^ 0x1cdc31f65f3d5f1;
      DAT_00952b00 = DAT_00952b00 ^ 0x1cdc31f65f3d5f1;
      DAT_00952b08 = DAT_00952b08 ^ 0x1cdc31f65f3d5f1;
      DAT_00952b10 = DAT_00952b10 ^ 0x1cdc31f65f3d5f1;
      DAT_00952b18 = DAT_00952b18 ^ 0x1cdc31f65f3d5f1;
    }
                    /* catch() { ... } // from try @ 003e4ba8 with catch @ 003e4be4 */
    DAT_00952250 = (char *)&DAT_00952ae8;
    FUN_00850a04(&DAT_00952258);
  }
                    /* catch() { ... } // from try @ 003e486c with catch @ 003e48a8 */
  __dirp = opendir(DAT_00952250);
  if (__dirp != (DIR *)0x0) {
    pdVar6 = readdir(__dirp);
    if (pdVar6 != (dirent *)0x0) {
      do {
        uVar7 = FUN_003e473c(pdVar6->d_name);
        if ((uVar7 & 1) != 0) {
          sVar8 = strlen(pdVar6->d_name);
          if (0xffffffffffffffef < sVar8) {
            if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_80);
            }
            goto LAB_003e4c44;
          }
          if (sVar8 < 0x17) {
            local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar8 << 1));
            __dest = (void *)((ulong)&local_80 | 1);
            if (sVar8 != 0) goto LAB_003e4968;
          }
          else {
            __dest = (void *)FUN_0086ab34((sVar8 | 0xf) + 1);
            local_80 = (sVar8 | 0xf) + 2;
            sStack_78 = sVar8;
            local_70 = __dest;
LAB_003e4968:
            memmove(__dest,pdVar6->d_name,sVar8);
          }
          sVar1 = sStack_78;
          uVar7 = local_80;
          *(undefined1 *)((long)__dest + sVar8) = 0;
          lVar9 = __strlen_chk(".json",6);
          sVar8 = uVar7 >> 1 & 0x7f;
          if ((uVar7 & 1) != 0) {
            sVar8 = sVar1;
          }
          FUN_00826660(&local_80,sVar8 - lVar9,0);
          if (DAT_009520d0 < DAT_009520d8) {
            DAT_009520d0[2] = (ulong)local_70;
            DAT_009520d0[1] = sStack_78;
            *DAT_009520d0 = local_80;
            DAT_009520d0 = DAT_009520d0 + 3;
          }
          else {
            DAT_009520d0 = (ulong *)FUN_0032c508(&DAT_009520c8,&local_80);
            if ((local_80 & 1) != 0) {
              free(local_70);
            }
          }
        }
        pdVar6 = readdir(__dirp);
      } while (pdVar6 != (dirent *)0x0);
    }
    closedir(__dirp);
    lVar9 = 0;
    if (DAT_009520d0 != DAT_009520c8) {
      lVar9 = LZCOUNT(((long)DAT_009520d0 - (long)DAT_009520c8 >> 3) * -0x5555555555555555) * -2 +
              0x7e;
    }
    FUN_0031eaf0(DAT_009520c8,DAT_009520d0,&local_80,lVar9,1);
    puVar10 = DAT_009520d0;
    puVar11 = DAT_009520c8;
    if (DAT_009520c8 == DAT_009520d0) {
LAB_003e4ac8:
                    /* catch() { ... } // from try @ 003e4aa8 with catch @ 003e4ac8 */
      if (puVar11 != puVar10) goto LAB_003e4b08;
    }
    else {
      __s2 = DAT_009520f0;
      sVar8 = DAT_009520e8;
      if (((ushort)DAT_009520e0 & 1) == 0) {
        __s2 = (undefined1 *)((long)&DAT_009520e0 + 1);
        sVar8 = (ulong)((byte)DAT_009520e0 >> 1);
      }
      do {
        bVar2 = (byte)*puVar11;
        sVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          sVar1 = puVar11[1];
        }
                    /* try { // try from 003e4a88 to 004e4aa7 has its CatchHandler @ 003e4a88
                       catch() { ... } // from try @ 003e4a88 with catch @ 003e4a88
                       catch() { ... } // from try @ 003e4ab0 with catch @ 003e4a88 */
        if (sVar1 == sVar8) {
          if ((bVar2 & 1) == 0) {
            if (bVar2 < 2) goto LAB_003e4ac8;
            uVar7 = 0;
                    /* try { // try from 003e4aa8 to 004e4aaf has its CatchHandler @ 003e4ac8 */
                    /* try { // try from 003e4ab0 to 004e4adb has its CatchHandler @ 003e4a88 */
            while (*(byte *)((long)puVar11 + uVar7 + 1) == __s2[uVar7]) {
              uVar7 = uVar7 + 1;
              if (bVar2 >> 1 == uVar7) goto LAB_003e4ac8;
            }
          }
          else {
            iVar5 = memcmp((void *)puVar11[2],__s2,puVar11[1]);
            if (iVar5 == 0) goto LAB_003e4ac8;
          }
        }
        puVar11 = puVar11 + 3;
      } while (puVar11 != puVar10);
    }
    if (((ushort)DAT_009520e0 & 1) == 0) {
      DAT_009520e0._0_2_ = 0;
    }
    else {
      *DAT_009520f0 = 0;
      DAT_009520e8 = 0;
    }
  }
LAB_003e4b08:
  DAT_009520f8 = 1;
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 003e4bb8 with catch @ 003e4b2c */
    return;
  }
LAB_003e4c44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e4c48 | FUN_003e4c48 */

bool FUN_003e4c48(undefined8 param_1,ulong *param_2)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  bool bVar5;
  undefined4 uVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  char cVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *__ptr;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 local_274;
  char *local_270;
  long local_268;
  undefined8 local_260;
  undefined8 local_258;
  char *local_250;
  long *local_248;
  long local_240;
  long local_238;
  char local_230 [8];
  undefined1 auStack_228 [8];
  long local_220 [4];
  long *local_200;
  undefined **local_1e8 [2];
  undefined1 auStack_1d8 [120];
  long local_160;
  undefined **appuStack_130 [19];
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  FUN_00362f74(local_1e8,param_1,8);
  if (local_160 == 0) {
    bVar1 = false;
    goto LAB_003e5014;
  }
  local_200 = (long *)0x0;
  FUN_00378f5c(local_230,local_1e8,local_220,0,0);
  if (local_200 == local_220) {
    lVar12 = 4;
    plVar7 = local_220;
LAB_003e4cec:
    (**(code **)(*plVar7 + lVar12 * 8))();
  }
  else if (local_200 != (long *)0x0) {
    lVar12 = 5;
    plVar7 = local_200;
    goto LAB_003e4cec;
  }
  bVar1 = local_230[0] != '\t';
  if (local_230[0] == '\t') {
    local_230[0] = '\t';
  }
  else {
    param_2[1] = *param_2;
    local_270 = (char *)FUN_0036404c(local_230,"points");
    local_248 = (long *)0x0;
    local_240 = 0;
    local_238 = -0x8000000000000000;
    cVar11 = *local_270;
    local_250 = local_270;
    if (cVar11 == '\0') {
      local_238 = 1;
      cVar11 = *local_270;
joined_r0x003e4dbc:
      if (cVar11 == '\x02') goto LAB_003e4e00;
LAB_003e4dc0:
      local_258 = 0x8000000000000000;
      local_260 = 0;
      local_268 = 0;
      if (cVar11 == '\x01') {
        local_268 = *(long *)(local_270 + 8) + 8;
      }
      else {
        local_258 = 1;
      }
    }
    else {
      if (cVar11 == '\x02') {
                    /* catch() { ... } // from try @ 003e4e04 with catch @ 003e4d78 */
        local_240 = **(long **)(local_270 + 8);
        cVar11 = *local_270;
      }
      else {
        if (cVar11 != '\x01') {
          local_238 = 0;
                    /* try { // try from 003e4df4 to 004e4e03 has its CatchHandler @ 003e4e30 */
          cVar11 = *local_270;
          goto joined_r0x003e4dbc;
        }
        local_248 = (long *)**(long **)(local_270 + 8);
        cVar11 = *local_270;
      }
      if (cVar11 != '\x02') goto LAB_003e4dc0;
LAB_003e4e00:
      local_258 = 0x8000000000000000;
      local_268 = 0;
                    /* try { // try from 003e4e04 to 004e4e5b has its CatchHandler @ 003e4d78 */
      local_260 = *(undefined8 *)(*(long *)(local_270 + 8) + 8);
    }
    while (uVar8 = FUN_003725ac(&local_250,&local_270), (uVar8 & 1) == 0) {
      uVar9 = FUN_003633bc(&local_250);
      local_274 = 0;
      uVar18 = FUN_003e5160(uVar9,&DAT_001727c7,&local_274);
      local_274 = 0;
      uVar19 = FUN_003e5160(uVar9,&DAT_001755c1,&local_274);
      local_274 = 0;
      uVar20 = FUN_003e5160(uVar9,&DAT_00176471,&local_274);
      local_274 = 0;
      uVar6 = FUN_003e5388(uVar9,"action",&local_274);
      __ptr = (undefined4 *)param_2[1];
      if (__ptr < (undefined4 *)param_2[2]) {
        *__ptr = uVar18;
        __ptr[1] = uVar19;
        puVar17 = __ptr + 4;
        __ptr[2] = uVar20;
        __ptr[3] = uVar6;
      }
      else {
        puVar16 = (undefined4 *)*param_2;
        lVar12 = (long)__ptr - (long)puVar16 >> 4;
        uVar8 = lVar12 + 1;
        if (uVar8 >> 0x3c != 0) {
          if (*(long *)(lVar2 + 0x28) == local_98) {
            FUN_003f4338(param_2);
LAB_003e50b4:
            if (*(long *)(lVar2 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
              FUN_002e1818();
            }
          }
          goto LAB_003e515c;
        }
        uVar13 = (long)param_2[2] - (long)puVar16;
        uVar14 = (long)uVar13 >> 3;
        if (uVar14 <= uVar8) {
          uVar14 = uVar8;
        }
        if (0x7fffffffffffffef < uVar13) {
          uVar14 = 0xfffffffffffffff;
        }
        if (uVar14 == 0) {
          lVar10 = 0;
        }
        else {
          if (uVar14 >> 0x3c != 0) goto LAB_003e50b4;
          lVar10 = FUN_0086ab34(uVar14 << 4);
        }
        puVar17 = (undefined4 *)(lVar10 + lVar12 * 0x10);
        *puVar17 = uVar18;
        puVar17[1] = uVar19;
        puVar17[2] = uVar20;
        puVar17[3] = uVar6;
        puVar15 = puVar17;
        if (__ptr != puVar16) {
          do {
            puVar3 = (undefined8 *)(__ptr + -2);
            uVar9 = *(undefined8 *)(__ptr + -4);
            __ptr = __ptr + -4;
            *(undefined8 *)(puVar15 + -2) = *puVar3;
            *(undefined8 *)(puVar15 + -4) = uVar9;
            puVar15 = puVar15 + -4;
          } while (__ptr != puVar16);
          __ptr = (undefined4 *)*param_2;
        }
        puVar17 = puVar17 + 4;
        *param_2 = (ulong)puVar15;
        param_2[1] = (ulong)puVar17;
        param_2[2] = lVar10 + uVar14 * 0x10;
        if (__ptr != (undefined4 *)0x0) {
          free(__ptr);
        }
      }
      param_2[1] = (ulong)puVar17;
      if (*local_250 == '\x02') {
                    /* catch() { ... } // from try @ 003e4df4 with catch @ 003e4e30 */
        local_240 = local_240 + 0x10;
      }
      else if (*local_250 == '\x01') {
        plVar7 = local_248;
        plVar4 = (long *)local_248[1];
        if ((long *)local_248[1] == (long *)0x0) {
          do {
                    /* catch() { ... } // from try @ 003e5048 with catch @ 003e4fbc */
            local_248 = (long *)plVar7[2];
            bVar5 = (long *)*local_248 != plVar7;
            plVar7 = local_248;
          } while (bVar5);
        }
        else {
          do {
            local_248 = plVar4;
            plVar4 = (long *)*local_248;
          } while ((long *)*local_248 != (long *)0x0);
        }
      }
      else {
        local_238 = local_238 + 1;
      }
    }
    local_250 = (char *)((ulong)local_250 & 0xffffffff00000000);
    uVar6 = FUN_003e55b0(local_230,"start_point",&local_250);
    *(undefined4 *)(param_2 + 3) = uVar6;
  }
  FUN_00366678(auStack_228,local_230[0]);
LAB_003e5014:
  local_1e8[0] = &PTR_FUN_00879c00;
                    /* try { // try from 003e5038 to 004e5047 has its CatchHandler @ 003e5074 */
  appuStack_130[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_1d8);
                    /* try { // try from 003e5048 to 004e509f has its CatchHandler @ 003e4fbc */
  FUN_00829bcc(local_1e8,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_130);
  if (*(long *)(lVar2 + 0x28) == local_98) {
                    /* catch() { ... } // from try @ 003e5038 with catch @ 003e5074 */
    return bVar1;
  }
LAB_003e515c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e5160 | FUN_003e5160 */

undefined4 FUN_003e5160(char *param_1,undefined8 param_2,undefined4 *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined4 uVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_1 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_1);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_003e5384;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_1;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_2);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
                    /* catch() { ... } // from try @ 003e5294 with catch @ 003e5208 */
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x003e5260:
    if ((uVar4 & 1) == 0) goto LAB_003e5284;
LAB_003e5264:
    uVar9 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x003e5260;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_003e5264;
LAB_003e5284:
                    /* try { // try from 003e5284 to 004e5293 has its CatchHandler @ 003e52c0 */
    uVar5 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
                    /* try { // try from 003e5294 to 004e52eb has its CatchHandler @ 003e5208 */
    FUN_003da338(uVar5,&local_98);
    uVar9 = local_98._0_4_;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 003e5284 with catch @ 003e52c0 */
    return uVar9;
  }
LAB_003e5384:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e5388 | FUN_003e5388 */

void FUN_003e5388(char *param_1,undefined8 param_2,uint *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
                    /* catch() { ... } // from try @ 003e54c4 with catch @ 003e5500 */
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_003e55ac;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x003e5488:
    if ((uVar5 & 1) == 0) goto LAB_003e54ac;
LAB_003e548c:
    uVar2 = *param_3;
  }
  else {
                    /* catch() { ... } // from try @ 003e54d4 with catch @ 003e5448 */
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x003e5488;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_003e548c;
LAB_003e54ac:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003f3cec(uVar6,&local_98);
    uVar2 = (uint)local_98;
  }
  uVar5 = (ulong)uVar2;
                    /* try { // try from 003e54c4 to 004e54d3 has its CatchHandler @ 003e5500 */
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 003e54d4 to 004e552b has its CatchHandler @ 003e5448 */
    return;
  }
LAB_003e55ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x002e55b0 | FUN_003e55b0 */

void FUN_003e55b0(char *param_1,undefined8 param_2,uint *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
                    /* try { // try from 003e5720 to 004e572f has its CatchHandler @ 003e575c */
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
                    /* try { // try from 003e5730 to 004e5787 has its CatchHandler @ 003e56a0 */
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* catch() { ... } // from try @ 003e5720 with catch @ 003e575c */
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_003e57d4;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
                    /* catch() { ... } // from try @ 003e5730 with catch @ 003e56a0 */
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x003e56b0:
    if ((uVar5 & 1) == 0) goto LAB_003e56d4;
LAB_003e56b4:
    uVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x003e56b0;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_003e56b4;
LAB_003e56d4:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003f4350(uVar6,&local_98);
    uVar2 = (uint)local_98;
  }
  uVar5 = (ulong)uVar2;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_003e57d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x002e57d8 | FUN_003e57d8 */

void FUN_003e57d8(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 uVar4;
  long lVar5;
  void *pvVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 uVar9;
  double dVar10;
  byte local_240 [8];
  ulong local_238;
  void *local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  double local_210;
  undefined8 local_208;
  double local_200;
  undefined8 local_1f8;
  double local_1f0;
  undefined1 local_1e8 [8];
  undefined8 local_1e0;
  undefined8 local_1d8;
  long local_1d0;
  undefined1 local_1c8 [8];
  undefined8 local_1c0;
  undefined **local_1b8;
  undefined8 local_1b0 [15];
  long local_138;
  undefined **appuStack_108 [19];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  local_1d0 = (long)(int)param_2[3];
  local_1c8[0] = 0;
  local_1c0 = 0;
  local_1d8._0_1_ = 5;
  local_1d8._1_7_ = 0;
  puVar7 = (undefined1 *)FUN_0036404c(local_1c8,"start_point");
  uVar4 = *puVar7;
  lVar8 = *(long *)(puVar7 + 8);
  *puVar7 = (undefined1)local_1d8;
  local_1d8 = CONCAT71(local_1d8._1_7_,uVar4);
  *(long *)(puVar7 + 8) = local_1d0;
  local_1d0 = lVar8;
  FUN_00366678(&local_1d0);
  FUN_003733d0(local_1e8,0,0,0,2);
  puVar7 = (undefined1 *)FUN_0036404c(local_1c8,"points");
                    /* catch() { ... } // from try @ 003e591c with catch @ 003e588c */
  uVar4 = *puVar7;
  uVar9 = *(undefined8 *)(puVar7 + 8);
  *puVar7 = local_1e8[0];
  *(undefined8 *)(puVar7 + 8) = local_1e0;
  local_1e8[0] = uVar4;
  local_1e0 = uVar9;
  FUN_00366678(&local_1e0);
  pfVar3 = (float *)param_2[1];
  for (pfVar2 = (float *)*param_2; pfVar2 != pfVar3; pfVar2 = pfVar2 + 4) {
    local_1b8 = (undefined **)((ulong)local_1b8 & 0xffffffffffffff00);
    local_1b0[0] = 0;
                    /* try { // try from 003e590c to 004e591b has its CatchHandler @ 003e5948 */
    local_1f8._0_1_ = 7;
    local_1f8._1_7_ = 0;
    local_1f0 = (double)*pfVar2;
                    /* try { // try from 003e591c to 004e5973 has its CatchHandler @ 003e588c */
    puVar7 = (undefined1 *)FUN_0036404c(&local_1b8,&DAT_001727c7);
    uVar4 = *puVar7;
    dVar10 = *(double *)(puVar7 + 8);
    *puVar7 = (undefined1)local_1f8;
    local_1f8 = CONCAT71(local_1f8._1_7_,uVar4);
    *(double *)(puVar7 + 8) = local_1f0;
                    /* catch() { ... } // from try @ 003e590c with catch @ 003e5948 */
    local_1f0 = dVar10;
    FUN_00366678(&local_1f0);
    local_208._0_1_ = 7;
    local_208._1_7_ = 0;
    local_200 = (double)pfVar2[1];
    puVar7 = (undefined1 *)FUN_0036404c(&local_1b8,&DAT_001755c1);
    uVar4 = *puVar7;
    dVar10 = *(double *)(puVar7 + 8);
    *puVar7 = (undefined1)local_208;
    local_208 = CONCAT71(local_208._1_7_,uVar4);
    *(double *)(puVar7 + 8) = local_200;
    local_200 = dVar10;
    FUN_00366678(&local_200);
    local_218._0_1_ = 7;
    local_218._1_7_ = 0;
    local_210 = (double)pfVar2[2];
    puVar7 = (undefined1 *)FUN_0036404c(&local_1b8,&DAT_00176471);
    uVar4 = *puVar7;
    dVar10 = *(double *)(puVar7 + 8);
    *puVar7 = (undefined1)local_218;
    local_218 = CONCAT71(local_218._1_7_,uVar4);
    *(double *)(puVar7 + 8) = local_210;
    local_210 = dVar10;
    FUN_00366678(&local_210);
    local_228 = 0;
    local_220 = 0;
    FUN_003f44b4(&local_228,pfVar2 + 3);
    puVar7 = (undefined1 *)FUN_0036404c(&local_1b8,"action");
    uVar4 = *puVar7;
    uVar9 = *(undefined8 *)(puVar7 + 8);
    *puVar7 = (undefined1)local_228;
    local_228 = CONCAT71(local_228._1_7_,uVar4);
    *(undefined8 *)(puVar7 + 8) = local_220;
    local_220 = uVar9;
    FUN_00366678(&local_220);
    uVar9 = FUN_0036404c(local_1c8,"points");
    FUN_003cf01c(uVar9,&local_1b8);
    FUN_00366678(local_1b0,(ulong)local_1b8 & 0xff);
  }
  FUN_00364308(&local_1b8,param_1,0x10);
  if (local_138 != 0) {
    FUN_00364420(local_240,local_1c8,4,0x20,0,0);
    uVar1 = (ulong)(local_240[0] >> 1);
    pvVar6 = (void *)((ulong)local_240 | 1);
    if ((local_240[0] & 1) != 0) {
      uVar1 = local_238;
      pvVar6 = local_230;
    }
    FUN_0032c178(&local_1b8,pvVar6,uVar1);
    if ((local_240[0] & 1) != 0) {
      free(local_230);
    }
  }
  local_1b8 = &PTR_FUN_00879cd8;
  appuStack_108[0] = &PTR_FUN_00879d00;
  FUN_0082b42c(local_1b0);
  FUN_0082a868(&local_1b8,&PTR_PTR_00879d18);
  thunk_FUN_00829674(appuStack_108);
  FUN_00366678(&local_1c0,local_1c8[0]);
                    /* catch() { ... } // from try @ 003e5bb8 with catch @ 003e5b28 */
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_138 != 0);
  }
  return;
}


/* ELF VA 0x002e5c40 | FUN_003e5c40 */

void FUN_003e5c40(void)

{
  undefined *puVar1;
  size_t sVar2;
  size_t sVar3;
  byte bVar4;
  long lVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  undefined8 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (DAT_009520f8 == '\0') {
    FUN_003e481c();
  }
  uVar14 = FUN_007cddf4();
  fVar15 = (float)FUN_007c8878();
  lVar10 = FUN_007b568c();
  fVar16 = *(float *)(lVar10 + 0x4c);
  sVar3 = (ulong)((byte)DAT_009520e0 >> 1);
  if (((byte)DAT_009520e0 & 1) != 0) {
    sVar3 = DAT_009520e8;
  }
  if (sVar3 == 0) {
    puVar1 = DAT_00952268;
                    /* catch() { ... } // from try @ 003e62a4 with catch @ 003e637c
                       catch() { ... } // from try @ 003e6374 with catch @ 003e637c
                       try { // try from 003e637c to 004e63b7 has its CatchHandler @ 003e6244 */
                    /* catch() { ... } // from try @ 003e6310 with catch @ 003e6384 */
    if (((DAT_00952270 & 1) == 0) &&
       (iVar9 = FUN_008508d4(&DAT_00952270), puVar1 = DAT_00952268, iVar9 != 0)) {
      FUN_003e9c44();
      FUN_003e9e3c(&DAT_00952988);
      DAT_00952268 = &DAT_00952988;
      FUN_00850a04(&DAT_00952270);
      puVar1 = DAT_00952268;
    }
  }
  else {
    puVar1 = (undefined *)((long)&DAT_009520e0 + 1);
    if (((byte)DAT_009520e0 & 1) != 0) {
      puVar1 = DAT_009520f0;
    }
  }
  if (((DAT_00952288 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00952288), iVar9 != 0)) {
    FUN_003e9e68();
    FUN_003ea028(&DAT_009528b4);
    DAT_00952280 = &DAT_009528b4;
    FUN_00850a04(&DAT_00952288);
  }
                    /* catch() { ... } // from try @ 003e5db0 with catch @ 003e5d20 */
  FUN_007f65c4(DAT_00952280);
  FUN_007b40bc(0xbf800000);
  if (((DAT_009522a0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_009522a0), iVar9 != 0)) {
    FUN_003ea064();
    DAT_00952298 = FUN_003ea0f4(&DAT_009527e8);
    FUN_00850a04(&DAT_009522a0);
  }
  uVar11 = FUN_007f8cb8(DAT_00952298,puVar1,0);
  pbVar6 = DAT_009520d0;
  if ((uVar11 & 1) != 0) {
    if (DAT_009520c8 == DAT_009520d0) {
      if (((DAT_009522b8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_009522b8), iVar9 != 0)) {
        FUN_003ea148();
        FUN_003ea39c(&DAT_009529cc);
        DAT_009522b0 = &DAT_009529cc;
        FUN_00850a04(&DAT_009522b8);
      }
      FUN_007f6824(DAT_009522b0);
    }
    else {
      pbVar13 = DAT_009520c8;
      do {
        bVar4 = *pbVar13;
        sVar3 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar3 = *(size_t *)(pbVar13 + 8);
        }
        sVar2 = (ulong)((byte)DAT_009520e0 >> 1);
        if (((byte)DAT_009520e0 & 1) != 0) {
          sVar2 = DAT_009520e8;
        }
                    /* try { // try from 003e5da0 to 004e5daf has its CatchHandler @ 003e5ddc */
        if (sVar3 == sVar2) {
          puVar1 = (undefined *)((long)&DAT_009520e0 + 1);
                    /* try { // try from 003e5db0 to 004e5e07 has its CatchHandler @ 003e5d20 */
          if (((byte)DAT_009520e0 & 1) != 0) {
            puVar1 = DAT_009520f0;
          }
          if ((bVar4 & 1) == 0) {
            if (bVar4 < 2) {
              bVar7 = true;
            }
            else {
              lVar10 = 0;
              do {
                bVar7 = pbVar13[lVar10 + 1] == puVar1[lVar10];
                bVar8 = (ulong)(bVar4 >> 1) - 1 != lVar10;
                lVar10 = lVar10 + 1;
              } while (bVar7 && bVar8);
            }
          }
          else {
            iVar9 = memcmp(*(void **)(pbVar13 + 0x10),puVar1,*(size_t *)(pbVar13 + 8));
            bVar7 = iVar9 == 0;
                    /* catch() { ... } // from try @ 003e5da0 with catch @ 003e5ddc */
          }
        }
        else {
          bVar7 = false;
        }
        pbVar12 = *(byte **)(pbVar13 + 0x10);
        local_70 = 0;
        if ((bVar4 & 1) == 0) {
          pbVar12 = pbVar13 + 1;
        }
        uVar11 = FUN_007f93b0(pbVar12,bVar7,0,&local_70);
        if ((uVar11 & 1) != 0) {
          FUN_00826250(&DAT_009520e0,pbVar13);
        }
        if (bVar7 != false) {
          FUN_007cb480();
        }
        pbVar13 = pbVar13 + 0x18;
      } while (pbVar13 != pbVar6);
    }
    FUN_007f9370();
  }
  FUN_007f85f4();
  if (((DAT_009522d0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_009522d0), iVar9 != 0)) {
    FUN_003ea3fc();
    FUN_003ea5f0(&DAT_00952903);
    DAT_009522c8 = &DAT_00952903;
    FUN_00850a04(&DAT_009522d0);
  }
  fVar15 = (fVar15 - fVar16) * 0.5;
  uVar11 = FUN_0055e638(fVar15,uVar14,DAT_009522c8,1,0,0);
  if ((uVar11 & 1) != 0) {
    FUN_003e481c();
  }
  FUN_007cd9d4(0,0xbf800000);
  if (((DAT_009522e8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_009522e8), iVar9 != 0)) {
    FUN_003ea668();
    FUN_003ea87c(&DAT_009529a9);
    DAT_009522e0 = &DAT_009529a9;
    FUN_00850a04(&DAT_009522e8);
  }
  uVar11 = FUN_0055e638(fVar15,uVar14,DAT_009522e0,1,0,0);
  if ((uVar11 & 1) != 0) {
    sVar3 = (ulong)((byte)DAT_009520e0 >> 1);
    if (((byte)DAT_009520e0 & 1) != 0) {
      sVar3 = DAT_009520e8;
    }
    if (sVar3 == 0) {
      if (((DAT_00952300 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00952300), iVar9 != 0)) {
        FUN_003ea8c8();
        if (DAT_00952c67 != '\0') {
          DAT_00952c67 = '\0';
          DAT_00952c60 = DAT_00952c60 ^ 199;
          DAT_00952c61 = DAT_00952c61 ^ 0x73;
          DAT_00952c28 = DAT_00952c28 ^ 0x43573ddf47db73c7;
          DAT_00952c30 = DAT_00952c30 ^ 0x43573ddf47db73c7;
          DAT_00952c62 = DAT_00952c62 ^ 0xdb;
          DAT_00952c38 = DAT_00952c38 ^ 0x43573ddf47db73c7;
          DAT_00952c40 = DAT_00952c40 ^ 0x43573ddf47db73c7;
          DAT_00952c63 = DAT_00952c63 ^ 0x47;
          DAT_00952c64 = DAT_00952c64 ^ 0xdf;
          DAT_00952c48 = DAT_00952c48 ^ 0x43573ddf47db73c7;
          DAT_00952c50 = DAT_00952c50 ^ 0x43573ddf47db73c7;
          DAT_00952c58 = DAT_00952c58 ^ 0x43573ddf47db73c7;
          DAT_00952c65 = DAT_00952c65 ^ 0x3d;
          DAT_00952c66 = DAT_00952c66 ^ 0x57;
        }
        DAT_009522f8 = &DAT_00952c28;
        FUN_00850a04(&DAT_00952300);
      }
      FUN_003f7670(DAT_009522f8);
    }
    else {
      puVar1 = (undefined *)((long)&DAT_009520e0 + 1);
      if (((byte)DAT_009520e0 & 1) != 0) {
        puVar1 = DAT_009520f0;
      }
      FUN_003e66b8(puVar1);
    }
  }
  FUN_007f85f4();
  if (((DAT_00952318 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00952318), iVar9 != 0)) {
    FUN_003eabd0();
    FUN_003eadc4(&DAT_00952922);
    DAT_00952310 = &DAT_00952922;
    FUN_00850a04(&DAT_00952318);
                    /* catch() { ... } // from try @ 003e637c with catch @ 003e6244 */
  }
  FUN_007f65c4(DAT_00952310);
  if (((DAT_00952330 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00952330), iVar9 != 0)) {
    FUN_003eae38();
    FUN_003eafc8(&DAT_009528a1);
    DAT_00952328 = &DAT_009528a1;
    FUN_00850a04(&DAT_00952330);
  }
  FUN_007f6824(DAT_00952328);
  FUN_007b40bc(0xbf800000);
  lVar10 = DAT_0095ffc8;
  if (DAT_0095ffc8 == 0) {
    if (((DAT_00952360 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00952360), iVar9 != 0)) {
      FUN_003eb1d0();
      DAT_00952358 = FUN_003eb2b0(&DAT_00952859);
      FUN_00850a04(&DAT_00952360);
    }
                    /* catch() { ... } // from try @ 003e6038 with catch @ 003e6074 */
    FUN_00804fa4(DAT_00952358,s_route_008833a0,0x40,0,0,0);
    FUN_007f85f4();
    if ((DAT_00952200 & 1) == 0) goto LAB_003e6098;
LAB_003e5fd8:
    if (((DAT_00952390 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00952390), iVar9 != 0)) {
      FUN_003eb5c0();
      if (DAT_00952ae0 != '\0') {
        DAT_00952ae0 = '\0';
        DAT_00952aa8 = DAT_00952aa8 ^ 0x79e9a5d7e9ffe523;
        DAT_00952ab0 = DAT_00952ab0 ^ 0x79e9a5d7e9ffe523;
        DAT_00952ab8 = DAT_00952ab8 ^ 0x79e9a5d7e9ffe523;
        DAT_00952ac0 = DAT_00952ac0 ^ 0x79e9a5d7e9ffe523;
                    /* try { // try from 003e6310 to 004e6313 has its CatchHandler @ 003e6384 */
        DAT_00952ac8 = DAT_00952ac8 ^ 0x79e9a5d7e9ffe523;
        DAT_00952ad0 = DAT_00952ad0 ^ 0x79e9a5d7e9ffe523;
        DAT_00952ad8 = DAT_00952ad8 ^ 0x79e9a5d7e9ffe523;
      }
      DAT_00952388 = &DAT_00952aa8;
      FUN_00850a04(&DAT_00952390);
    }
    uVar11 = FUN_0055e638(0xbf800000,uVar14,DAT_00952388,1,0,0);
    if ((uVar11 & 1) != 0) {
      if (s_route_008833a0[0] == '\0') {
        if (((DAT_009523a8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_009523a8), iVar9 != 0)) {
          FUN_003eb890();
          if (DAT_00952b63 != '\0') {
            DAT_00952b28 = DAT_00952b28 ^ 0x1f3fd56d15fbb583;
            DAT_00952b30 = DAT_00952b30 ^ 0x1f3fd56d15fbb583;
            DAT_00952b60 = DAT_00952b60 ^ 0x83;
            DAT_00952b38 = DAT_00952b38 ^ 0x1f3fd56d15fbb583;
            DAT_00952b40 = DAT_00952b40 ^ 0x1f3fd56d15fbb583;
            DAT_00952b63 = '\0';
            DAT_00952b48 = DAT_00952b48 ^ 0x1f3fd56d15fbb583;
            DAT_00952b50 = DAT_00952b50 ^ 0x1f3fd56d15fbb583;
            DAT_00952b61 = DAT_00952b61 ^ 0xb5;
            DAT_00952b58 = DAT_00952b58 ^ 0x1f3fd56d15fbb583;
            DAT_00952b62 = DAT_00952b62 ^ 0xfb;
          }
          DAT_009523a0 = &DAT_00952b28;
          FUN_00850a04(&DAT_009523a8);
        }
        FUN_003f7670(DAT_009523a0);
        FUN_007f85f4();
        if (*(long *)(lVar5 + 0x28) == local_68) {
          return;
        }
      }
      else {
        FUN_003e70f0(s_route_008833a0);
        thunk_FUN_00826214(&DAT_009520e0,s_route_008833a0);
                    /* try { // try from 003e6038 to 004e6047 has its CatchHandler @ 003e6074 */
        FUN_003e481c();
        FUN_007f85f4();
                    /* try { // try from 003e6048 to 004e609f has its CatchHandler @ 003e5fbc */
        if (*(long *)(lVar5 + 0x28) == local_68) {
          return;
        }
      }
      goto LAB_003e613c;
    }
  }
  else {
    if (((DAT_00952348 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00952348), iVar9 != 0)) {
      FUN_003eb010();
      DAT_00952340 = FUN_003eb0f0(&DAT_00952847);
                    /* try { // try from 003e62a4 to 004e62a7 has its CatchHandler @ 003e637c */
      FUN_00850a04(&DAT_00952348);
    }
                    /* catch() { ... } // from try @ 003e6048 with catch @ 003e5fbc */
    FUN_0064bb88(lVar10,DAT_00952340,s_route_008833a0,0x40,0);
    FUN_007f85f4();
    if ((DAT_00952200 & 1) != 0) goto LAB_003e5fd8;
LAB_003e6098:
    if (((DAT_00952378 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00952378), iVar9 != 0)) {
      FUN_003eb390();
      FUN_003eb564(&DAT_009528cd);
      DAT_00952370 = &DAT_009528cd;
      FUN_00850a04(&DAT_00952378);
                    /* try { // try from 003e6374 to 004e637b has its CatchHandler @ 003e637c */
    }
    uVar11 = FUN_0055e638(0xbf800000,uVar14,DAT_00952370,1,0,0);
    if ((uVar11 & 1) != 0) {
      FUN_003e6e18();
    }
  }
  FUN_007f85f4();
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_003e613c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e66b8 | FUN_003e66b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e66b8(undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,undefined8 param_4)

{
  float *pfVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  void *local_178;
  void *local_170;
  undefined8 local_168;
  uint local_160;
  undefined1 auStack_158 [256];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = FUN_003092bc();
  fVar11 = (float)param_3;
  if ((uVar5 & 1) == 0) {
    if (((DAT_009524c8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009524c8), iVar4 != 0)) {
      FUN_003edc08();
      if (DAT_009533a2 != '\0') {
        DAT_009533a2 = '\0';
        _DAT_00953340 = _DAT_00953340 ^ 0xdb93c111f56b3399;
        uRam0000000000953348 = uRam0000000000953348 ^ 0xdb93c111f56b3399;
        _DAT_00953350 = _DAT_00953350 ^ 0xdb93c111f56b3399;
        uRam0000000000953358 = uRam0000000000953358 ^ 0xdb93c111f56b3399;
        DAT_009533a0 = DAT_009533a0 ^ 0x99;
        DAT_009533a1 = DAT_009533a1 ^ 0x33;
        _DAT_00953360 = _DAT_00953360 ^ 0xdb93c111f56b3399;
        uRam0000000000953368 = uRam0000000000953368 ^ 0xdb93c111f56b3399;
        _DAT_00953370 = _DAT_00953370 ^ 0xdb93c111f56b3399;
        uRam0000000000953378 = uRam0000000000953378 ^ 0xdb93c111f56b3399;
        _DAT_00953380 = _DAT_00953380 ^ 0xdb93c111f56b3399;
        uRam0000000000953388 = uRam0000000000953388 ^ 0xdb93c111f56b3399;
        _DAT_00953390 = _DAT_00953390 ^ 0xdb93c111f56b3399;
        uRam0000000000953398 = uRam0000000000953398 ^ 0xdb93c111f56b3399;
      }
      DAT_009524c0 = &DAT_00953340;
      FUN_00850a04(&DAT_009524c8);
    }
    if (*(long *)(lVar2 + 0x28) == local_58) {
      FUN_003f7670(DAT_009524c0);
      return;
    }
    goto LAB_003e6e14;
  }
  if ((DAT_009524e0 & 1) == 0) {
    iVar4 = FUN_008508d4(&DAT_009524e0);
    fVar11 = (float)param_3;
    if (iVar4 != 0) {
      FUN_003ee03c();
      if (DAT_00952d00 != '\0') {
        DAT_00952d00 = '\0';
        _DAT_00952cc0 = _DAT_00952cc0 ^ 0x894f7d15eb65df77;
        uRam0000000000952cc8 = uRam0000000000952cc8 ^ 0x894f7d15eb65df77;
        param_3 = _DAT_00952cd0 ^ 0x894f7d15eb65df77;
        uRam0000000000952cd8 = uRam0000000000952cd8 ^ 0x894f7d15eb65df77;
        _DAT_00952ce0 = _DAT_00952ce0 ^ 0x894f7d15eb65df77;
        uRam0000000000952ce8 = uRam0000000000952ce8 ^ 0x894f7d15eb65df77;
        _DAT_00952cf0 = _DAT_00952cf0 ^ 0x894f7d15eb65df77;
        uRam0000000000952cf8 = uRam0000000000952cf8 ^ 0x894f7d15eb65df77;
        _DAT_00952cd0 = param_3;
      }
      fVar11 = (float)param_3;
      DAT_009524d8 = &DAT_00952cc0;
      FUN_00850a04(&DAT_009524e0);
    }
  }
                    /* try { // try from 003e6704 to 004e6713 has its CatchHandler @ 003e6740 */
                    /* try { // try from 003e6714 to 004e676b has its CatchHandler @ 003e6684 */
  FUN_003e8058(auStack_158,0x100,0x100,DAT_009524d8,param_4);
  local_178 = (void *)0x0;
  local_170 = (void *)0x0;
  local_168 = 0;
  uVar5 = FUN_003e4c48(auStack_158,&local_178);
  pvVar3 = local_178;
  if (((uVar5 & 1) == 0) || (local_178 == local_170)) {
    if (((DAT_009524f8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009524f8), iVar4 != 0)) {
      FUN_003ee340();
      if (DAT_00952c26 != '\0') {
        DAT_00952be8 = DAT_00952be8 ^ 0xb3990711bf95f129;
        DAT_00952bf0 = DAT_00952bf0 ^ 0xb3990711bf95f129;
        DAT_00952c20 = DAT_00952c20 ^ 0x29;
        DAT_00952bf8 = DAT_00952bf8 ^ 0xb3990711bf95f129;
        DAT_00952c08 = DAT_00952c08 ^ 0xb3990711bf95f129;
        DAT_00952c10 = DAT_00952c10 ^ 0xb3990711bf95f129;
        DAT_00952c22 = DAT_00952c22 ^ 0x95;
        DAT_00952c21 = DAT_00952c21 ^ 0xf1;
        DAT_00952c00 = DAT_00952c00 ^ 0xb3990711bf95f129;
        DAT_00952c23 = DAT_00952c23 ^ 0xbf;
        DAT_00952c18 = DAT_00952c18 ^ 0xb3990711bf95f129;
        DAT_00952c24 = DAT_00952c24 ^ 0x11;
        DAT_00952c25 = DAT_00952c25 ^ 7;
        DAT_00952c26 = '\0';
      }
      DAT_009524f0 = &DAT_00952be8;
      FUN_00850a04(&DAT_009524f8);
    }
    FUN_003f7670(DAT_009524f0);
  }
  else {
                    /* catch() { ... } // from try @ 003e6704 with catch @ 003e6740 */
    uVar5 = (ulong)local_160;
    if ((ulong)((long)local_170 - (long)local_178 >> 4) <= uVar5 || 0x7fffffff < local_160) {
      uVar5 = 0;
    }
    lVar6 = FUN_004a9ec4();
    if (lVar6 == 0) {
      if (((DAT_00952510 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00952510), iVar4 != 0)) {
        FUN_003ee640();
        if (DAT_00952e97 != '\0') {
                    /* try { // try from 003e6ca0 to 004e6caf has its CatchHandler @ 003e6cdc */
                    /* try { // try from 003e6cb0 to 004e6d07 has its CatchHandler @ 003e6c24 */
          DAT_00952e48 = DAT_00952e48 ^ 0x1ebaf17eba19395;
          DAT_00952e50 = DAT_00952e50 ^ 0x1ebaf17eba19395;
          DAT_00952e90 = DAT_00952e90 ^ 0x95;
          DAT_00952e70 = DAT_00952e70 ^ 0x1ebaf17eba19395;
          DAT_00952e91 = DAT_00952e91 ^ 0x93;
          DAT_00952e68 = DAT_00952e68 ^ 0x1ebaf17eba19395;
                    /* catch() { ... } // from try @ 003e6ca0 with catch @ 003e6cdc */
          DAT_00952e58 = DAT_00952e58 ^ 0x1ebaf17eba19395;
          DAT_00952e60 = DAT_00952e60 ^ 0x1ebaf17eba19395;
          DAT_00952e92 = DAT_00952e92 ^ 0xa1;
          DAT_00952e93 = DAT_00952e93 ^ 0xeb;
          DAT_00952e94 = DAT_00952e94 ^ 0x17;
          DAT_00952e78 = DAT_00952e78 ^ 0x1ebaf17eba19395;
          DAT_00952e80 = DAT_00952e80 ^ 0x1ebaf17eba19395;
          DAT_00952e88 = DAT_00952e88 ^ 0x1ebaf17eba19395;
          DAT_00952e95 = DAT_00952e95 ^ 0xaf;
          DAT_00952e97 = '\0';
          DAT_00952e96 = DAT_00952e96 ^ 0xeb;
        }
        DAT_00952508 = &DAT_00952e48;
        FUN_00850a04(&DAT_00952510);
      }
      FUN_003f7670(DAT_00952508);
    }
    else {
      pfVar1 = (float *)((long)pvVar3 + uVar5 * 0x10);
      if ((ABS(*pfVar1) != INFINITY) && (!NAN(ABS(*pfVar1)))) {
        fVar9 = ABS(pfVar1[1]);
        if ((fVar9 != INFINITY) && (!NAN(fVar9))) {
          fVar10 = INFINITY;
          fVar9 = ABS(pfVar1[2]);
          if ((fVar9 < INFINITY) || (fVar9 != INFINITY)) {
            fVar9 = (float)FUN_007a5040(lVar6 + 8);
            fVar10 = pfVar1[1] - fVar10;
            fVar11 = pfVar1[2] - fVar11;
            fVar11 = SQRT(fVar10 * fVar10 + (*pfVar1 - fVar9) * (*pfVar1 - fVar9) + fVar11 * fVar11)
            ;
            if ((5.0 < fVar11) || ((INFINITY <= ABS(fVar11) && (ABS(fVar11) == INFINITY)))) {
              FUN_003e8104();
                    /* try { // try from 003e68fc to 004e690b has its CatchHandler @ 003e6938 */
              FUN_003f7670((double)fVar11,0x4014000000000000);
            }
            else {
                    /* try { // try from 003e690c to 004e6963 has its CatchHandler @ 003e687c */
              FUN_003e81c8(&DAT_00952968,&local_178);
              DAT_00952204 = 1;
              DAT_00952201 = 0;
              DAT_00952228 = 0;
                    /* catch() { ... } // from try @ 003e68fc with catch @ 003e6938 */
              DAT_00952208 = 0;
              uVar8 = DAT_00952970 - DAT_00952968 >> 4;
              DAT_00952230 = uVar5;
              if (uVar8 <= uVar5) {
                if (DAT_00952968 == DAT_00952970) {
                  DAT_00952204 = 0;
                }
                else {
                  DAT_00952230 = (ulong)DAT_00952980;
                  if ((int)DAT_00952980 < 0) {
                    DAT_00952230 = 0;
                  }
                  else if (uVar8 <= DAT_00952230) {
                    DAT_00952230 = 0;
                  }
                }
              }
              uVar7 = FUN_003e822c();
              FUN_003f7670(uVar7,(ulong)(DAT_00952970 - DAT_00952968) >> 4);
            }
            goto LAB_003e6840;
          }
        }
      }
      if (((DAT_00952528 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00952528), iVar4 != 0)) {
        FUN_003ee9c8();
        if (DAT_0095325b != '\0') {
          DAT_00953200 = DAT_00953200 ^ 0x5395dfd58129793b;
          DAT_00953208 = DAT_00953208 ^ 0x5395dfd58129793b;
          DAT_00953210 = DAT_00953210 ^ 0x5395dfd58129793b;
          DAT_00953218 = DAT_00953218 ^ 0x5395dfd58129793b;
          DAT_0095325b = '\0';
          DAT_00953228 = DAT_00953228 ^ 0x5395dfd58129793b;
          DAT_00953258 = DAT_00953258 ^ 0x3b;
          DAT_00953220 = DAT_00953220 ^ 0x5395dfd58129793b;
          DAT_00953230 = DAT_00953230 ^ 0x5395dfd58129793b;
          DAT_00953238 = DAT_00953238 ^ 0x5395dfd58129793b;
          DAT_00953259 = DAT_00953259 ^ 0x79;
                    /* catch() { ... } // from try @ 003e6cb0 with catch @ 003e6c24 */
          DAT_00953240 = DAT_00953240 ^ 0x5395dfd58129793b;
          DAT_00953248 = DAT_00953248 ^ 0x5395dfd58129793b;
          DAT_0095325a = DAT_0095325a ^ 0x29;
          DAT_00953250 = DAT_00953250 ^ 0x5395dfd58129793b;
        }
        DAT_00952520 = &DAT_00953200;
        FUN_00850a04(&DAT_00952528);
      }
      FUN_003f7670(DAT_00952520);
    }
  }
LAB_003e6840:
  if (local_178 != (void *)0x0) {
    local_170 = local_178;
    free(local_178);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 003e690c with catch @ 003e687c */
    return;
  }
LAB_003e6e14:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e6e18 | FUN_003e6e18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e6e18(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined1 extraout_b0;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  
                    /* catch() { ... } // from try @ 003e6eb0 with catch @ 003e6e24 */
  uVar3 = FUN_003092bc();
  if ((uVar3 & 1) == 0) {
    puVar6 = &DAT_009523e8;
                    /* try { // try from 003e6ea0 to 004e6eaf has its CatchHandler @ 003e6edc */
    if (((DAT_009523f0 & 1) != 0) || (iVar2 = FUN_008508d4(), iVar2 == 0)) goto LAB_003e6fe4;
    FUN_003ebed0();
                    /* try { // try from 003e6eb0 to 004e6f07 has its CatchHandler @ 003e6e24 */
    puVar5 = &DAT_00953260;
    puVar7 = &DAT_009523e8;
    if (DAT_009532c2 != '\0') {
      DAT_009532c2 = '\0';
                    /* catch() { ... } // from try @ 003e6ea0 with catch @ 003e6edc */
      _DAT_00953260 = _DAT_00953260 ^ 0x1da105513127d165;
      uRam0000000000953268 = uRam0000000000953268 ^ 0x1da105513127d165;
      _DAT_00953270 = _DAT_00953270 ^ 0x1da105513127d165;
      uRam0000000000953278 = uRam0000000000953278 ^ 0x1da105513127d165;
      DAT_009532c0 = DAT_009532c0 ^ 0x65;
      DAT_009532c1 = DAT_009532c1 ^ 0xd1;
      _DAT_00953280 = _DAT_00953280 ^ 0x1da105513127d165;
      uRam0000000000953288 = uRam0000000000953288 ^ 0x1da105513127d165;
      _DAT_00953290 = _DAT_00953290 ^ 0x1da105513127d165;
      uRam0000000000953298 = uRam0000000000953298 ^ 0x1da105513127d165;
      _DAT_009532a0 = _DAT_009532a0 ^ 0x1da105513127d165;
      uRam00000000009532a8 = uRam00000000009532a8 ^ 0x1da105513127d165;
      _DAT_009532b0 = _DAT_009532b0 ^ 0x1da105513127d165;
      uRam00000000009532b8 = uRam00000000009532b8 ^ 0x1da105513127d165;
      puVar5 = &DAT_00953260;
      puVar7 = puVar6;
    }
LAB_003e7094:
    *puVar7 = puVar5;
    puVar6 = puVar7;
  }
  else {
    lVar4 = FUN_004a9ec4();
    if (lVar4 != 0) {
      FUN_007a5040(lVar4 + 8);
      __ptr = DAT_00952948;
      uVar1 = CONCAT13(extraout_var_01,CONCAT12(extraout_var_00,CONCAT11(extraout_var,extraout_b0)))
      ;
      DAT_00952960 = 0;
      DAT_00952950 = DAT_00952948;
      if (DAT_00952948 < DAT_00952958) {
        *DAT_00952948 = uVar1;
        __ptr[1] = param_2;
        puVar8 = __ptr + 4;
        __ptr[2] = param_3;
        __ptr[3] = 0;
      }
      else {
        uVar3 = (long)DAT_00952958 - (long)DAT_00952948 >> 3;
        if (uVar3 < 2) {
          uVar3 = 1;
        }
        if (0x7fffffffffffffef < (ulong)((long)DAT_00952958 - (long)DAT_00952948)) {
          uVar3 = 0xfffffffffffffff;
        }
        if (uVar3 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        DAT_00952948 = (undefined4 *)FUN_0086ab34(uVar3 * 0x10);
        puVar8 = DAT_00952948 + 4;
        DAT_00952958 = DAT_00952948 + uVar3 * 4;
        *DAT_00952948 = uVar1;
        DAT_00952948[1] = param_2;
        DAT_00952948[2] = param_3;
        DAT_00952948[3] = 0;
        if (__ptr != (undefined4 *)0x0) {
          DAT_00952950 = puVar8;
          free(__ptr);
        }
      }
      DAT_00952200 = 1;
      DAT_00952950 = puVar8;
      if ((DAT_00952420 & 1) != 0) {
        puVar6 = &DAT_00952418;
        goto LAB_003e6fe4;
      }
      puVar6 = &DAT_00952418;
      iVar2 = FUN_008508d4(&DAT_00952420);
      if (iVar2 == 0) goto LAB_003e6fe4;
      FUN_003ec534();
      if (DAT_00952aa3 != '\0') {
                    /* catch() { ... } // from try @ 003e70c0 with catch @ 003e7034 */
        DAT_00952aa3 = '\0';
        DAT_00952aa2 = DAT_00952aa2 ^ 7;
        DAT_00952aa0 = DAT_00952aa0 ^ 0x99;
        DAT_00952aa1 = DAT_00952aa1 ^ 0xfb;
        _DAT_00952a70 = _DAT_00952a70 ^ 0xe357e1df0b07fb99;
        uRam0000000000952a78 = uRam0000000000952a78 ^ 0xe357e1df0b07fb99;
        _DAT_00952a80 = _DAT_00952a80 ^ 0xe357e1df0b07fb99;
        uRam0000000000952a88 = uRam0000000000952a88 ^ 0xe357e1df0b07fb99;
        uRam0000000000952a98 = uRam0000000000952a98 ^ 0xe357e1df0b07fb99;
        _DAT_00952a90 = _DAT_00952a90 ^ 0xe357e1df0b07fb99;
      }
      puVar5 = &DAT_00952a70;
      puVar7 = puVar6;
      goto LAB_003e7094;
    }
    puVar6 = &DAT_00952400;
    if (((DAT_00952408 & 1) != 0) || (iVar2 = FUN_008508d4(), iVar2 == 0)) goto LAB_003e6fe4;
    FUN_003ec304();
    FUN_003ec4d8(&DAT_009528e8);
    DAT_00952400 = &DAT_009528e8;
    puVar6 = &DAT_00952400;
  }
  FUN_00850a04(puVar6 + 1);
LAB_003e6fe4:
  FUN_003f7670(*puVar6);
  return;
}


/* ELF VA 0x002e70f0 | FUN_003e70f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e70f0(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auStack_138 [256];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_00952200 == '\x01') {
    DAT_00952200 = '\0';
    if (((DAT_00952480 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952480), iVar2 != 0)) {
      FUN_003ed2f8();
      if (DAT_00952cb0 != '\0') {
        DAT_00952cb0 = '\0';
        _DAT_00952c70 = _DAT_00952c70 ^ 0xd74193c933cff909;
        uRam0000000000952c78 = uRam0000000000952c78 ^ 0xd74193c933cff909;
        _DAT_00952c80 = _DAT_00952c80 ^ 0xd74193c933cff909;
        uRam0000000000952c88 = uRam0000000000952c88 ^ 0xd74193c933cff909;
        _DAT_00952c90 = _DAT_00952c90 ^ 0xd74193c933cff909;
        uRam0000000000952c98 = uRam0000000000952c98 ^ 0xd74193c933cff909;
        _DAT_00952ca0 = _DAT_00952ca0 ^ 0xd74193c933cff909;
        uRam0000000000952ca8 = uRam0000000000952ca8 ^ 0xd74193c933cff909;
      }
      DAT_00952478 = &DAT_00952c70;
      FUN_00850a04(&DAT_00952480);
    }
    FUN_003e8058(auStack_138,0x100,0x100,DAT_00952478,param_1);
    uVar3 = FUN_003e57d8(auStack_138,&DAT_00952948);
    if ((uVar3 & 1) == 0) {
      if (((DAT_009524b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009524b0), iVar2 != 0)) {
        FUN_003ed920();
        if (DAT_00952ba3 != '\0') {
          DAT_00952b78 = DAT_00952b78 ^ 0x4fe35f9535ebf11b;
          DAT_00952b80 = DAT_00952b80 ^ 0x4fe35f9535ebf11b;
                    /* try { // try from 003e7338 to 004e7347 has its CatchHandler @ 003e7374 */
          DAT_00952b68 = DAT_00952b68 ^ 0x4fe35f9535ebf11b;
          DAT_00952b70 = DAT_00952b70 ^ 0x4fe35f9535ebf11b;
          DAT_00952ba0 = DAT_00952ba0 ^ 0x1b;
                    /* try { // try from 003e7348 to 004e739f has its CatchHandler @ 003e72bc */
          DAT_00952ba1 = DAT_00952ba1 ^ 0xf1;
          DAT_00952b88 = DAT_00952b88 ^ 0x4fe35f9535ebf11b;
          DAT_00952b90 = DAT_00952b90 ^ 0x4fe35f9535ebf11b;
          DAT_00952b98 = DAT_00952b98 ^ 0x4fe35f9535ebf11b;
          DAT_00952ba2 = DAT_00952ba2 ^ 0xeb;
                    /* catch() { ... } // from try @ 003e7338 with catch @ 003e7374 */
          DAT_00952ba3 = '\0';
        }
        DAT_009524a8 = &DAT_00952b68;
        FUN_00850a04(&DAT_009524b0);
      }
      FUN_003f7670(DAT_009524a8);
    }
    else {
      if (((DAT_00952498 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00952498), iVar2 != 0)) {
        FUN_003ed5fc();
        if (DAT_00952da2 != '\0') {
          DAT_00952da2 = '\0';
          _DAT_00952d60 = _DAT_00952d60 ^ 0xfbbb351f3f6575f5;
          uRam0000000000952d68 = uRam0000000000952d68 ^ 0xfbbb351f3f6575f5;
          _DAT_00952d70 = _DAT_00952d70 ^ 0xfbbb351f3f6575f5;
          uRam0000000000952d78 = uRam0000000000952d78 ^ 0xfbbb351f3f6575f5;
          DAT_00952da0 = DAT_00952da0 ^ 0xf5;
          DAT_00952da1 = DAT_00952da1 ^ 0x75;
                    /* catch() { ... } // from try @ 003e7348 with catch @ 003e72bc */
          _DAT_00952d80 = _DAT_00952d80 ^ 0xfbbb351f3f6575f5;
          uRam0000000000952d88 = uRam0000000000952d88 ^ 0xfbbb351f3f6575f5;
          _DAT_00952d90 = _DAT_00952d90 ^ 0xfbbb351f3f6575f5;
          uRam0000000000952d98 = uRam0000000000952d98 ^ 0xfbbb351f3f6575f5;
        }
        DAT_00952490 = &DAT_00952d60;
        FUN_00850a04(&DAT_00952498);
      }
      FUN_003f7670(DAT_00952490,(ulong)(DAT_00952950 - DAT_00952948) >> 4,param_1);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002e73e8 | FUN_003e73e8 */

void FUN_003e73e8(void)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  DAT_00952203 = 0;
  if (DAT_00952204 != '\x01') {
    DAT_00952203 = 0;
    return;
  }
  if (DAT_00952968 == DAT_00952970) {
    DAT_00952203 = 0;
    return;
  }
  uVar5 = FUN_003092bc();
  if ((uVar5 & 1) == 0) {
    FUN_003e7964();
    if (((DAT_009523d8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009523d8), iVar4 != 0)) {
      FUN_003ebb78();
      if (DAT_00952df1 != '\0') {
        DAT_00952df1 = '\0';
        DAT_00952da8 = DAT_00952da8 ^ 0xcba5210905978dbf;
        DAT_00952db0 = DAT_00952db0 ^ 0xcba5210905978dbf;
        DAT_00952df0 = DAT_00952df0 ^ 0xbf;
        DAT_00952db8 = DAT_00952db8 ^ 0xcba5210905978dbf;
        DAT_00952dc0 = DAT_00952dc0 ^ 0xcba5210905978dbf;
        DAT_00952dd0 = DAT_00952dd0 ^ 0xcba5210905978dbf;
        DAT_00952dc8 = DAT_00952dc8 ^ 0xcba5210905978dbf;
        DAT_00952dd8 = DAT_00952dd8 ^ 0xcba5210905978dbf;
        DAT_00952de0 = DAT_00952de0 ^ 0xcba5210905978dbf;
        DAT_00952de8 = DAT_00952de8 ^ 0xcba5210905978dbf;
      }
      DAT_009523d0 = &DAT_00952da8;
      FUN_00850a04(&DAT_009523d8);
    }
    FUN_003f7670(DAT_009523d0);
    return;
  }
  if ((DAT_00952201 & 1) == 0) {
    uVar5 = DAT_00952970 - DAT_00952968 >> 4;
  }
  else {
    if (DAT_00952201._1_1_ == '\x01') {
      uVar5 = FUN_0086d200(0,&DAT_00952208);
      if ((uVar5 & 1) == 0) {
LAB_003e75dc:
        FUN_007a42b4(0,0);
        DAT_00952203 = 1;
        return;
      }
    }
    else if ((DAT_00952228 == 0) || (uVar5 = FUN_004a4ab4(), (uVar5 & 0xffffffff) < DAT_00952228))
    goto LAB_003e75dc;
    DAT_00952201 = 0;
    DAT_00952228 = 0;
    DAT_00952230 = DAT_00952230 + 1;
    uVar5 = DAT_00952970 - DAT_00952968 >> 4;
    if ((uVar5 <= DAT_00952230) &&
       (DAT_00952230 = (ulong)DAT_00952980, uVar5 <= DAT_00952230 || 0x7fffffff < DAT_00952980)) {
      DAT_00952230 = 0;
    }
  }
                    /* catch() { ... } // from try @ 003e7544 with catch @ 003e74b8 */
  if (DAT_00952230 < uVar5) {
    lVar6 = FUN_004a9ec4();
    uVar5 = DAT_00952230;
  }
  else {
    DAT_00952230 = (ulong)DAT_00952980;
    if (uVar5 <= DAT_00952230 || 0x7fffffff < DAT_00952980) {
      DAT_00952230 = 0;
    }
    lVar6 = FUN_004a9ec4();
    uVar5 = DAT_00952230;
  }
  if (lVar6 == 0) {
    DAT_00952230 = uVar5;
    return;
  }
  pfVar2 = (float *)(DAT_00952968 + uVar5 * 0x10);
  uVar7 = DAT_00952970 - DAT_00952968 >> 4;
  DAT_0095220c = *(undefined8 *)pfVar2;
  DAT_00952214 = pfVar2[2];
                    /* try { // try from 003e7534 to 004e7543 has its CatchHandler @ 003e7570 */
  DAT_00952230 = uVar5;
  if (1 < uVar7) {
                    /* try { // try from 003e7544 to 004e759b has its CatchHandler @ 003e74b8 */
    uVar8 = (ulong)DAT_00952980;
    pfVar1 = pfVar2 + 1;
    if (uVar7 <= uVar8) {
      uVar8 = 0;
    }
    if ((int)DAT_00952980 < 0) {
      uVar8 = 1;
      uVar11 = uVar5;
      do {
        uVar10 = 0;
        if (uVar11 + 1 < uVar7) {
          uVar10 = uVar11 + 1;
        }
        if (uVar10 == uVar5) break;
        pfVar3 = (float *)(DAT_00952968 + uVar10 * 0x10);
        fVar12 = pfVar3[1] - *pfVar1;
        fVar13 = *pfVar3 - *pfVar2;
        if (1e-06 < fVar12 * fVar12 + fVar13 * fVar13) goto LAB_003e772c;
        uVar8 = uVar8 + 1;
        uVar11 = uVar10;
      } while (uVar7 != uVar8);
    }
    else {
      uVar11 = 1;
      uVar9 = uVar5;
      do {
                    /* catch() { ... } // from try @ 003e7534 with catch @ 003e7570 */
        uVar10 = uVar8;
        if (uVar9 + 1 < uVar7) {
          uVar10 = uVar9 + 1;
        }
        if (uVar10 == uVar5) break;
        pfVar3 = (float *)(DAT_00952968 + uVar10 * 0x10);
        fVar12 = pfVar3[1] - *pfVar1;
        fVar13 = *pfVar3 - *pfVar2;
        if (1e-06 < fVar12 * fVar12 + fVar13 * fVar13) goto LAB_003e772c;
        uVar11 = uVar11 + 1;
        uVar9 = uVar10;
      } while (uVar7 != uVar11);
    }
  }
  DAT_009520c0 = 0;
  fVar12 = pfVar2[3];
joined_r0x003e77d4:
                    /* catch() { ... } // from try @ 003e7798 with catch @ 003e77d4 */
  if ((int)fVar12 < 3) {
    DAT_00952203 = 1;
    if (fVar12 == 1.4013e-45) {
      DAT_00952203 = 1;
      DAT_00952201 = 1;
      DAT_00952228 = 0;
      return;
    }
    if (fVar12 == 2.8026e-45) {
      DAT_00952228 = 0;
      DAT_00952201 = 0x101;
      DAT_00952208 = 0;
                    /* catch() { ... } // from try @ 003e77a8 with catch @ 003e771c */
      return;
    }
  }
  else {
    DAT_00952203 = 1;
    if (fVar12 == 4.2039e-45) {
      DAT_00952201 = 1;
      iVar4 = FUN_004a4ab4();
      DAT_00952228 = (ulong)(iVar4 + 3000);
    }
    else if (fVar12 == 5.60519e-45) {
      DAT_00952201 = 1;
      DAT_00952203 = 1;
      DAT_00952228 = 0;
      return;
    }
  }
  if ((DAT_00952201 & 1) != 0) {
    return;
  }
  uVar7 = DAT_00952970 - DAT_00952968 >> 4;
  if (uVar7 <= uVar5 + 1) {
    DAT_00952230 = (ulong)DAT_00952980;
    if (uVar7 <= DAT_00952230 || 0x7fffffff < DAT_00952980) {
      DAT_00952230 = 0;
    }
    return;
  }
  DAT_00952230 = uVar5 + 1;
  return;
LAB_003e772c:
  pfVar3 = (float *)(DAT_00952968 + uVar10 * 0x10);
  fVar13 = *pfVar1 - pfVar3[1];
  fVar14 = *pfVar2 - *pfVar3;
  DAT_009520c0 = 1;
  fVar12 = 0.0001;
  if (fVar13 != 0.0) {
    fVar12 = fVar13;
  }
  fVar13 = atan2f(fVar14 / fVar12,1.0);
  if (fVar14 <= 0.0) {
                    /* try { // try from 003e77a8 to 004e77ff has its CatchHandler @ 003e771c */
    DAT_00952218 = -fVar13;
    if (0.0 < fVar12) {
      DAT_00952218 = -(fVar13 + 3.1415927);
    }
  }
  else {
    DAT_00952218 = -fVar13;
    if (0.0 < fVar12) {
      DAT_00952218 = 3.1415927 - fVar13;
    }
  }
  FUN_007a4254(1);
  fVar12 = pfVar2[3];
  goto joined_r0x003e77d4;
}

