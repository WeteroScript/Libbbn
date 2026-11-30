/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0063abe0 | FUN_0073abe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073abe0(void)

{
  int iVar1;
  
  if (((DAT_0098aaf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aaf8), iVar1 != 0)) {
    _DAT_0098a6fc = 0x16b1d39;
    __cxa_atexit(FUN_0073ac60,&DAT_0098a6fc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aaf8);
    return;
  }
  return;
}


/* ELF VA 0x0063ac60 | FUN_0073ac60 */

void FUN_0073ac60(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063ac70 | FUN_0073ac70 */

void FUN_0073ac70(void)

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
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x1b0c3a6c0254823b;
  local_70 = 0x270d0f6d3455a03b;
  uStack_58 = 0x49686b09513dedcb;
  uStack_60 = 0x200d306c3d55853b;
  local_30 = 0xeb;
  uStack_48 = 0x495f6a0d513fed53;
  local_50 = 0x49596a055107ec56;
  uStack_38 = 0x210d016d0154833b;
  uStack_40 = 0x280d3a6ca105ec55;
  if (((DAT_0098ab10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ab10), iVar2 != 0)) {
    FUN_0073ad60(&DAT_0098bbe0,&local_70);
    __cxa_atexit(FUN_0073af78,&DAT_0098bbe0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ab10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063ad60 | FUN_0073ad60 */

void FUN_0073ad60(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x41] = 1;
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
                    /* try { // try from 0073ae14 to 0083b1c3 has its CatchHandler @ 0073ae14
                       catch() { ... } // from try @ 0073ae14 with catch @ 0073ae14
                       catch() { ... } // from try @ 0073b1d0 with catch @ 0073ae14
                       catch() { ... } // from try @ 0073b31c with catch @ 0073ae14 */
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
  return;
}


/* ELF VA 0x0063af78 | FUN_0073af78 */

void FUN_0073af78(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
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


/* ELF VA 0x0063af90 | FUN_0073af90 */

void FUN_0073af90(void)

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
  uStack_48 = 0x804bad95afc5d501;
  local_50 = 0xd124c365aec5ce01;
  uStack_38 = 0xac07cf97be50;
  uStack_40 = 0x8077ac36ce94be53;
  local_32 = 0x8176;
  uStack_30 = 0x7d952597be64;
  if (((DAT_0098ab28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ab28), iVar2 != 0)) {
    FUN_005b7204(&DAT_0098b696,&local_50);
    __cxa_atexit(FUN_005b7344,&DAT_0098b696,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ab28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063b070 | FUN_0073b070 */

undefined8 * FUN_0073b070(void)

{
  int iVar1;
  
  if (((DAT_0098ab38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ab38), iVar1 != 0)) {
    FUN_0073b174();
    if (DAT_0098bad2 != '\0') {
      DAT_0098ba98 = DAT_0098ba98 ^ 0x35558361b1535d77;
      DAT_0098baa0 = DAT_0098baa0 ^ 0x35558361b1535d77;
      DAT_0098baa8 = DAT_0098baa8 ^ 0x35558361b1535d77;
      DAT_0098bab0 = DAT_0098bab0 ^ 0x35558361b1535d77;
      DAT_0098bad0 = DAT_0098bad0 ^ 0x77;
      DAT_0098bab8 = DAT_0098bab8 ^ 0x35558361b1535d77;
      DAT_0098bac0 = DAT_0098bac0 ^ 0x35558361b1535d77;
      DAT_0098bad1 = DAT_0098bad1 ^ 0x5d;
      DAT_0098bac8 = DAT_0098bac8 ^ 0x35558361b1535d77;
      DAT_0098bad2 = '\0';
    }
    DAT_0098ab30 = &DAT_0098ba98;
    FUN_00850a04(&DAT_0098ab38);
    return DAT_0098ab30;
  }
  return DAT_0098ab30;
}


/* ELF VA 0x0063b174 | FUN_0073b174 */

void FUN_0073b174(void)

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
  uStack_68 = 0xe5753fb10f83e7a7;
  local_70 = 0xbd843bb10a83fca7;
  uStack_58 = 0x8f85a3d861ed8dff;
  uStack_60 = 0xe4d952da61ed8dc6;
  uStack_48 = 0xe3a7;
  local_50 = 0x8e8533b13382eda7;
  uStack_3e = 0x5dcfe5ef53e160ed;
  uStack_46 = 0xe5d452410283;
  uStack_40 = 0x8dc6;
  if (((DAT_0098ab40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ab40), iVar2 != 0)) {
    FUN_0073b260(&DAT_0098ba98,&local_70);
                    /* try { // try from 0073b218 to 0083b21b has its CatchHandler @ 0073b378 */
    __cxa_atexit(FUN_0073b440,&DAT_0098ba98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ab40);
  }
                    /* try { // try from 0073b1c4 to 0083b1cf has its CatchHandler @ 0073b360 */
                    /* try { // try from 0073b1d0 to 0083b217 has its CatchHandler @ 0073ae14 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063b260 | FUN_0073b260 */

void FUN_0073b260(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0073b2dc to 0083b2df has its CatchHandler @ 0073b348 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 0073b310 to 0083b31b has its CatchHandler @ 0073b330 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0073b31c to 0083b38f has its CatchHandler @ 0073ae14 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 0073b310 with catch @ 0073b330 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 0073b2dc with catch @ 0073b348 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 0073b1c4 with catch @ 0073b360 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 0073b218 with catch @ 0073b378 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 0073b390 to 0083b4c7 has its CatchHandler @ 0073b390
                       catch() { ... } // from try @ 0073b390 with catch @ 0073b390
                       catch() { ... } // from try @ 0073b4d0 with catch @ 0073b390 */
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


/* ELF VA 0x0063b440 | FUN_0073b440 */

void FUN_0073b440(undefined8 *param_1)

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


/* ELF VA 0x0063b458 | FUN_0073b458 */

void FUN_0073b458(void)

{
  int iVar1;
  
  if (((DAT_0098ab58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ab58), iVar1 != 0)) {
    DAT_0098b3fa = 1;
    DAT_0098b3f0 = 0x381b9f0c69049e8f;
                    /* try { // try from 0073b4c8 to 0083b4cf has its CatchHandler @ 0073b67c */
    DAT_0098b3f8 = 0xffd1;
    __cxa_atexit(FUN_0073b528,&DAT_0098b3f0,&PTR_LOOP_008764b0);
                    /* try { // try from 0073b4d0 to 0083b693 has its CatchHandler @ 0073b390 */
    FUN_00850a04(&DAT_0098ab58);
    return;
  }
  return;
}


/* ELF VA 0x0063b4e4 | FUN_0073b4e4 */

void FUN_0073b4e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa1;
    *(byte *)((long)param_1 + 9) = ~*(byte *)((long)param_1 + 9);
    *param_1 = *param_1 ^ 0x5161b16f1d77ffa1;
  }
  return;
}


/* ELF VA 0x0063b528 | FUN_0073b528 */

void FUN_0073b528(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063b538 | FUN_0073b538 */

void FUN_0073b538(void)

{
  int iVar1;
  
  if (((DAT_0098ab70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ab70), iVar1 != 0)) {
    DAT_0098b40a = 1;
    DAT_0098b400 = 0x21039f0c69049e8f;
    DAT_0098b408 = 0xffc2;
    __cxa_atexit(FUN_0073b528,&DAT_0098b400,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ab70);
    return;
  }
  return;
}


/* ELF VA 0x0063b5c4 | FUN_0073b5c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073b5c4(void)

{
  int iVar1;
  
  if (((DAT_0098ab88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ab88), iVar1 != 0)) {
    uRam000000000098b4e8 = 0x1bfad4c41798363;
    _DAT_0098b4e0 = 0x6bdaad0244238063;
    __cxa_atexit(FUN_0073b6b0,&DAT_0098b4e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ab88);
    return;
  }
  return;
}


/* ELF VA 0x0063b640 | FUN_0073b640 */

void FUN_0073b640(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* catch() { ... } // from try @ 0073b4c8 with catch @ 0073b67c */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x2d;
                    /* try { // try from 0073b694 to 0083b6fb has its CatchHandler @ 0073b694
                       catch() { ... } // from try @ 0073b694 with catch @ 0073b694
                       catch() { ... } // from try @ 0073b700 with catch @ 0073b694 */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xd9;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xbf;
    *param_1 = *param_1 ^ 0x13bfd92d2557e107;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x2557e107;
  }
  return;
}


/* ELF VA 0x0063b6b0 | FUN_0073b6b0 */

void FUN_0073b6b0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063b6c0 | FUN_0073b6c0 */

void FUN_0073b6c0(void)

{
  int iVar1;
  
                    /* try { // try from 0073b6fc to 0083b6ff has its CatchHandler @ 0073b730 */
                    /* try { // try from 0073b700 to 0083b73f has its CatchHandler @ 0073b694 */
  if (((DAT_0098aba0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aba0), iVar1 != 0)) {
    DAT_0098b41a = 1;
    DAT_0098b410 = 0x72dbf74f412f8473;
                    /* catch() { ... } // from try @ 0073b6fc with catch @ 0073b730 */
    DAT_0098b418 = 0xe173;
    __cxa_atexit(FUN_0073b78c,&DAT_0098b410,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aba0);
    return;
  }
  return;
}


/* ELF VA 0x0063b74c | FUN_0073b74c */

void FUN_0073b74c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 7;
                    /* catch() { ... } // from try @ 0073bb18 with catch @ 0073b780 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe1;
    *param_1 = *param_1 ^ 0x13bfd92d2557e107;
  }
  return;
}


/* ELF VA 0x0063b78c | FUN_0073b78c */

void FUN_0073b78c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063b79c | FUN_0073b79c */

void FUN_0073b79c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 0073b7bc to 0083b7c7 has its CatchHandler @ 0073bb5c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4851788073;
  local_40 = 0x72dbf65e403b8861;
  uStack_33 = 0x71dba1;
  uStack_30 = 0x2d51368529;
  if (((DAT_0098abb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098abb8), iVar2 != 0)) {
    FUN_00687dd8(&DAT_0098b574,&local_40);
    __cxa_atexit(FUN_00687e90,&DAT_0098b574,&PTR_LOOP_008764b0);
                    /* try { // try from 0073b844 to 0083b92b has its CatchHandler @ 0073bb54 */
    FUN_00850a04(&DAT_0098abb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063b87c | FUN_0073b87c */

void FUN_0073b87c(void)

{
  int iVar1;
  
  if (((DAT_0098abd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098abd0), iVar1 != 0)) {
    DAT_0098b460 = 0x654799848634b4b0;
    DAT_0098b468 = 0x159b8a3;
    __cxa_atexit(FUN_0073b95c,&DAT_0098b460,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098abd0);
    return;
  }
  return;
}


/* ELF VA 0x0063b904 | FUN_0073b904 */

void FUN_0073b904(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdb;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x59;
    *param_1 = *param_1 ^ 0x769f7ebeb59dbd3;
  }
  return;
}


/* ELF VA 0x0063b95c | FUN_0073b95c */

void FUN_0073b95c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063b96c | FUN_0073b96c */

void FUN_0073b96c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x641995c58536b6be;
  local_40 = 0x680ad8988e35b2b5;
  local_30 = 0xd3;
  if (((DAT_0098abe8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098abe8), iVar2 != 0)) {
    FUN_0069ace8(&DAT_0098b500,&local_40);
                    /* try { // try from 0073ba04 to 0083ba1f has its CatchHandler @ 0073bb60 */
    __cxa_atexit(FUN_0069ad80,&DAT_0098b500,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098abe8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063ba4c | FUN_0073ba4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073ba4c(void)

{
  int iVar1;
  
                    /* try { // try from 0073ba68 to 0083ba8f has its CatchHandler @ 0073bb58 */
  if (((DAT_0098ac00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ac00), iVar1 != 0)) {
    uRam000000000098b4f8 = 0x1e13518e1070dbb;
    _DAT_0098b4f0 = 0x93843556e45d0ebb;
    __cxa_atexit(FUN_0073bb38,&DAT_0098b4f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ac00);
    return;
  }
  return;
}


/* ELF VA 0x0063bac8 | FUN_0073bac8 */

void FUN_0073bac8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* try { // try from 0073bb14 to 0083bb17 has its CatchHandler @ 0073bb54 */
                    /* try { // try from 0073bb18 to 0083bb87 has its CatchHandler @ 0073b780 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x79;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x41;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xe1;
    *param_1 = *param_1 ^ 0xebe1417985296fdf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x85296fdf;
  }
  return;
}


/* ELF VA 0x0063bb38 | FUN_0073bb38 */

void FUN_0073bb38(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063bb48 | FUN_0073bb48 */

void FUN_0073bb48(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0073b844 with catch @ 0073bb54
                       catch() { ... } // from try @ 0073bb14 with catch @ 0073bb54 */
                    /* catch() { ... } // from try @ 0073ba68 with catch @ 0073bb58 */
                    /* catch() { ... } // from try @ 0073b7bc with catch @ 0073bb5c */
                    /* catch() { ... } // from try @ 0073ba04 with catch @ 0073bb60 */
  if (((DAT_0098ac18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ac18), iVar1 != 0)) {
                    /* try { // try from 0073bb88 to 0083bc2b has its CatchHandler @ 0073bb88
                       catch() { ... } // from try @ 0073bb88 with catch @ 0073bb88
                       catch() { ... } // from try @ 0073bc30 with catch @ 0073bb88 */
    DAT_0098a7d2 = 1;
    DAT_0098a7cc = 0x7f44be55;
    DAT_0098a7d0 = 0xed1f;
    __cxa_atexit(FUN_0073bc28,&DAT_0098a7cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ac18);
    return;
  }
  return;
}


/* ELF VA 0x0063bbd8 | FUN_0073bbd8 */

void FUN_0073bbd8(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xed;
    *param_1 = *param_1 ^ 0x7549b775;
  }
  return;
}


/* ELF VA 0x0063bc28 | FUN_0073bc28 */

void FUN_0073bc28(undefined4 *param_1)

{
                    /* try { // try from 0073bc2c to 0083bc2f has its CatchHandler @ 0073bc94 */
  *(undefined2 *)(param_1 + 1) = 0;
                    /* try { // try from 0073bc30 to 0083bc9f has its CatchHandler @ 0073bb88 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063bc38 | FUN_0073bc38 */

void FUN_0073bc38(void)

{
  int iVar1;
  
  if (((DAT_0098ac30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ac30), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0073bc2c with catch @ 0073bc94 */
                    /* catch() { ... } // from try @ 0073bd3c with catch @ 0073bca0 */
    DAT_0098a7da = 1;
    DAT_0098a7d4 = 0xaf462443;
    DAT_0098a7d8 = 0x2db7;
    __cxa_atexit(FUN_0073bd18,&DAT_0098a7d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ac30);
    return;
  }
  return;
}


/* ELF VA 0x0063bcc8 | FUN_0073bcc8 */

void FUN_0073bcc8(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x95;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x2d;
    *param_1 = *param_1 ^ 0xa54b2d63;
  }
  return;
}


/* ELF VA 0x0063bd18 | FUN_0073bd18 */

void FUN_0073bd18(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063bd28 | FUN_0073bd28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073bd28(void)

{
  int iVar1;
  
                    /* try { // try from 0073bd2c to 0083bd3b has its CatchHandler @ 0073bd60 */
                    /* try { // try from 0073bd3c to 0083bd8b has its CatchHandler @ 0073bca0 */
                    /* catch() { ... } // from try @ 0073bd2c with catch @ 0073bd60 */
  if (((DAT_0098ac48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ac48), iVar1 != 0)) {
    _DAT_0098a700 = 0x1275afe;
    __cxa_atexit(FUN_0073bda8,&DAT_0098a700,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ac48);
    return;
  }
  return;
}


/* ELF VA 0x0063bda8 | FUN_0073bda8 */

void FUN_0073bda8(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063bdb8 | FUN_0073bdb8 */

void FUN_0073bdb8(void)

{
  int iVar1;
  
  if (((DAT_0098ac60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ac60), iVar1 != 0)) {
    DAT_0098a7e2 = 1;
    DAT_0098a7dc = 0xd7bec55;
    DAT_0098a7e0 = 0xcdeb;
    __cxa_atexit(FUN_0073be98,&DAT_0098a7dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ac60);
    return;
  }
  return;
}


/* ELF VA 0x0063be48 | FUN_0073be48 */

void FUN_0073be48(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x89;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xcd;
    *param_1 = *param_1 ^ 0x69038921;
  }
  return;
}


/* ELF VA 0x0063be98 | FUN_0073be98 */

void FUN_0073be98(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063bea8 | FUN_0073bea8 */

void FUN_0073bea8(void)

{
  int iVar1;
  
  if (((DAT_0098ac78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ac78), iVar1 != 0)) {
    DAT_0098a718 = 1;
    DAT_0098a714 = 0x9535496e;
    __cxa_atexit(FUN_0073bf60,&DAT_0098a714,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ac78);
    return;
  }
  return;
}


/* ELF VA 0x0063bf30 | FUN_0073bf30 */

void FUN_0073bf30(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x9551270b;
  }
  return;
}


/* ELF VA 0x0063bf60 | FUN_0073bf60 */

void FUN_0073bf60(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063bf6c | FUN_0073bf6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0073bf6c(void)

{
  int iVar1;
  
  if (((DAT_0098ac88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ac88), iVar1 != 0)) {
    FUN_0073c388();
    if (DAT_0098bf13 != '\0') {
      DAT_0098bf13 = '\0';
      _DAT_0098bec0 = _DAT_0098bec0 ^ 0x1b07cd8f7599e56d;
      uRam000000000098bec8 = uRam000000000098bec8 ^ 0x1b07cd8f7599e56d;
      _DAT_0098bed0 = _DAT_0098bed0 ^ 0x1b07cd8f7599e56d;
      uRam000000000098bed8 = uRam000000000098bed8 ^ 0x1b07cd8f7599e56d;
      DAT_0098bf10 = DAT_0098bf10 ^ 0x6d;
      DAT_0098bf11 = DAT_0098bf11 ^ 0xe5;
      DAT_0098bf12 = DAT_0098bf12 ^ 0x99;
      uRam000000000098bf08 = uRam000000000098bf08 ^ 0x1b07cd8f7599e56d;
      _DAT_0098bee0 = _DAT_0098bee0 ^ 0x1b07cd8f7599e56d;
      uRam000000000098bee8 = uRam000000000098bee8 ^ 0x1b07cd8f7599e56d;
      _DAT_0098bef0 = _DAT_0098bef0 ^ 0x1b07cd8f7599e56d;
      uRam000000000098bef8 = uRam000000000098bef8 ^ 0x1b07cd8f7599e56d;
      _DAT_0098bf00 = _DAT_0098bf00 ^ 0x1b07cd8f7599e56d;
    }
    DAT_0098ac80 = &DAT_0098bec0;
    FUN_00850a04(&DAT_0098ac88);
    return DAT_0098ac80;
  }
  return DAT_0098ac80;
}


/* ELF VA 0x0063c07c | FUN_0073c07c */

undefined8 * FUN_0073c07c(void)

{
  int iVar1;
  
  if (((DAT_0098aca0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aca0), iVar1 != 0)) {
    FUN_0073c744();
    if (DAT_0098b71c != '\0') {
      DAT_0098b6f0 = DAT_0098b6f0 ^ 0x1cdc31f65f3d5f1;
      DAT_0098b6f8 = DAT_0098b6f8 ^ 0x1cdc31f65f3d5f1;
      DAT_0098b718 = DAT_0098b718 ^ 0xf1;
      DAT_0098b71c = '\0';
      DAT_0098b719 = DAT_0098b719 ^ 0xd5;
      DAT_0098b700 = DAT_0098b700 ^ 0x1cdc31f65f3d5f1;
      DAT_0098b708 = DAT_0098b708 ^ 0x1cdc31f65f3d5f1;
      DAT_0098b71a = DAT_0098b71a ^ 0xf3;
      DAT_0098b710 = DAT_0098b710 ^ 0x1cdc31f65f3d5f1;
      DAT_0098b71b = DAT_0098b71b ^ 0x65;
    }
    DAT_0098ac98 = &DAT_0098b6f0;
    FUN_00850a04(&DAT_0098aca0);
    return DAT_0098ac98;
  }
  return DAT_0098ac98;
}


/* ELF VA 0x0063c18c | FUN_0073c18c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0073c18c(void)

{
  int iVar1;
  
  if (((DAT_0098acb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098acb8), iVar1 != 0)) {
    FUN_0073c9ac();
    if (DAT_0098b953 != '\0') {
      DAT_0098b953 = '\0';
      DAT_0098b952 = DAT_0098b952 ^ 0x23;
      _DAT_0098b920 = _DAT_0098b920 ^ 0xf165653785232bf3;
      uRam000000000098b928 = uRam000000000098b928 ^ 0xf165653785232bf3;
      _DAT_0098b930 = _DAT_0098b930 ^ 0xf165653785232bf3;
      uRam000000000098b938 = uRam000000000098b938 ^ 0xf165653785232bf3;
      DAT_0098b950 = DAT_0098b950 ^ 0xf3;
      DAT_0098b951 = DAT_0098b951 ^ 0x2b;
      _DAT_0098b940 = _DAT_0098b940 ^ 0xf165653785232bf3;
      uRam000000000098b948 = uRam000000000098b948 ^ 0xf165653785232bf3;
    }
    DAT_0098acb0 = &DAT_0098b920;
    FUN_00850a04(&DAT_0098acb8);
    return DAT_0098acb0;
  }
  return DAT_0098acb0;
}


/* ELF VA 0x0063c290 | FUN_0073c290 */

undefined8 * FUN_0073c290(void)

{
  int iVar1;
  
  if (((DAT_0098acd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098acd0), iVar1 != 0)) {
    FUN_0073cc5c();
    if (DAT_0098ba51 != '\0') {
      DAT_0098ba18 = DAT_0098ba18 ^ 0x53e3576943d5e9a7;
      DAT_0098ba20 = DAT_0098ba20 ^ 0x53e3576943d5e9a7;
      DAT_0098ba28 = DAT_0098ba28 ^ 0x53e3576943d5e9a7;
      DAT_0098ba30 = DAT_0098ba30 ^ 0x53e3576943d5e9a7;
      DAT_0098ba51 = '\0';
      DAT_0098ba50 = DAT_0098ba50 ^ 0xa7;
      DAT_0098ba38 = DAT_0098ba38 ^ 0x53e3576943d5e9a7;
      DAT_0098ba40 = DAT_0098ba40 ^ 0x53e3576943d5e9a7;
      DAT_0098ba48 = DAT_0098ba48 ^ 0x53e3576943d5e9a7;
    }
    DAT_0098acc8 = &DAT_0098ba18;
    FUN_00850a04(&DAT_0098acd0);
    return DAT_0098acc8;
  }
  return DAT_0098acc8;
}


/* ELF VA 0x0063c388 | FUN_0073c388 */

void FUN_0073c388(void)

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
  uStack_58 = 0xcb27715fcb495fbd;
  local_60 = 0x93d6755fce4964bc;
  uStack_48 = 0x525ded36a52735e5;
  uStack_50 = 0xca8b1c34a52735dc;
  uStack_38 = 0xd7735fce4955bd;
  local_40 = 0x99d67d5fcf49c83d;
  uStack_31 = 0x99c557a8;
  uStack_78 = 0x8ad6795fc34950bd;
  local_80 = 0x9bd67f5fcb497abd;
  uStack_68 = 0x3bbf1d34a521354d;
  uStack_70 = 0xa2d7465ec84958bd;
  if (((DAT_0098ac90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ac90), iVar2 != 0)) {
    FUN_0073c480(&DAT_0098bec0,&local_80);
    __cxa_atexit(FUN_0073c728,&DAT_0098bec0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ac90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063c480 | FUN_0073c480 */

void FUN_0073c480(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0073c5d8 with catch @ 0073c550 */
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
                    /* try { // try from 0073c5c8 to 0083c5d7 has its CatchHandler @ 0073c5fc */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 0073c5d8 to 0083c627 has its CatchHandler @ 0073c550 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 0073c5c8 with catch @ 0073c5fc */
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
  return;
}


/* ELF VA 0x0063c728 | FUN_0073c728 */

void FUN_0073c728(undefined8 *param_1)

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


/* ELF VA 0x0063c744 | FUN_0073c744 */

void FUN_0073c744(void)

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
  uStack_58 = 0x831c42cee6226a21;
  local_60 = 0xbf1d77cfd0234821;
  uStack_48 = 0xb54405d1;
  uStack_50 = 0x8e1c73cfd9236d21;
  uStack_3c = 0x65d3efa14897e393;
  local_44 = 0xd17213af;
  uStack_40 = 0xb4720449;
  if (((DAT_0098aca8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098aca8), iVar2 != 0)) {
    FUN_0073c828(&DAT_0098b6f0,&local_60);
    __cxa_atexit(FUN_0073c998,&DAT_0098b6f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aca8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063c828 | FUN_0073c828 */

void FUN_0073c828(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0073c884 to 0083cb37 has its CatchHandler @ 0073c884
                       catch() { ... } // from try @ 0073c884 with catch @ 0073c884
                       catch() { ... } // from try @ 0073cc48 with catch @ 0073c884
                       catch() { ... } // from try @ 0073cdc0 with catch @ 0073c884
                       catch() { ... } // from try @ 0073d208 with catch @ 0073c884 */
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


/* ELF VA 0x0063c998 | FUN_0073c998 */

void FUN_0073c998(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0063c9ac | FUN_0073c9ac */

void FUN_0073c9ac(void)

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
  uStack_58 = 0x73b4e4e606f29423;
  local_60 = 0x4fb5d1e730f3b623;
  uStack_48 = 0x20e7b4b4549cfbd3;
  uStack_50 = 0x48b5eee639f39323;
  uStack_38 = 0x45dde705f2a922;
  local_40 = 0x72b4d8e737f30b7f;
  uStack_31 = 0x237bbaab;
  if (((DAT_0098acc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098acc0), iVar2 != 0)) {
    FUN_0073ca9c(&DAT_0098b920,&local_60);
    __cxa_atexit(FUN_0073cc44,&DAT_0098b920,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098acc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063ca9c | FUN_0073ca9c */

void FUN_0073ca9c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0073cb38 to 0083cb73 has its CatchHandler @ 0073d238 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0073cb74 to 0083cb7f has its CatchHandler @ 0073d218 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 0073cbb8 to 0083cc47 has its CatchHandler @ 0073d238 */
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


/* ELF VA 0x0063cc44 | FUN_0073cc44 */

void FUN_0073cc44(undefined8 *param_1)

{
                    /* try { // try from 0073cc48 to 0083cdbb has its CatchHandler @ 0073c884 */
  *(undefined4 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063cc5c | FUN_0073cc5c */

void FUN_0073cc5c(void)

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
  uStack_68 = 0xc232e3b9f5055c77;
  local_70 = 0xd332e5b9fd057677;
  uStack_58 = 0x835e87d7936f3987;
  uStack_60 = 0xea33dcb8fe055477;
  uStack_48 = 0x77;
  local_50 = 0x7eb31e3363533812;
  uStack_3f = 0xa7e333e4b9fd0552;
  uStack_47 = 0xe333d5b8f30553;
  uStack_40 = 0x77;
  if (((DAT_0098acd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098acd8), iVar2 != 0)) {
    FUN_0073cd48(&DAT_0098ba18,&local_70);
    __cxa_atexit(FUN_0073cf20,&DAT_0098ba18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098acd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063cd48 | FUN_0073cd48 */

void FUN_0073cd48(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0073cdbc to 0083cdbf has its CatchHandler @ 0073d208 */
                    /* try { // try from 0073cdc0 to 0083ce87 has its CatchHandler @ 0073c884 */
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
                    /* try { // try from 0073ce88 to 0083ce8b has its CatchHandler @ 0073d224 */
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


/* ELF VA 0x0063cf20 | FUN_0073cf20 */

void FUN_0073cf20(undefined8 *param_1)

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


/* ELF VA 0x0063cf38 | FUN_0073cf38 */

void FUN_0073cf38(void)

{
  int iVar1;
  
  if (((DAT_0098acf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098acf0), iVar1 != 0)) {
    DAT_0098a72c = 0x87c75fef;
    DAT_0098a730 = 0x15d;
    __cxa_atexit(FUN_0073d000,&DAT_0098a72c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098acf0);
    return;
  }
  return;
}


/* ELF VA 0x0063cfc0 | FUN_0073cfc0 */

void FUN_0073cfc0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *param_1 = *param_1 ^ 0xffb33dc1;
  }
  return;
}


/* ELF VA 0x0063d000 | FUN_0073d000 */

void FUN_0073d000(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063d010 | FUN_0073d010 */

void FUN_0073d010(void)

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
                    /* try { // try from 0073d048 to 0083d04b has its CatchHandler @ 0073d238 */
  uStack_68 = 0xfb1eac780b9b3af5;
  local_70 = 0xf31e98799913db67;
  uStack_58 = 0xe21f9f79259baf17;
  uStack_60 = 0x40efa5780c9b3ff5;
  uStack_48 = 0xf5;
  local_50 = 0x5377f71269f35f05;
  uStack_3f = 0x2553f59a79099b38;
  uStack_47 = 0xc61fa778089b31;
  uStack_40 = 0xf5;
  if (((DAT_0098ad08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ad08), iVar2 != 0)) {
    FUN_0073d0fc(&DAT_0098ba58,&local_70);
    __cxa_atexit(FUN_0073d2d4,&DAT_0098ba58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ad08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063d0fc | FUN_0073d0fc */

void FUN_0073d0fc(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0073d1dc to 0083d1df has its CatchHandler @ 0073d220 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0073d1f0 to 0083d1f3 has its CatchHandler @ 0073d238 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 0073d204 to 0083d207 has its CatchHandler @ 0073d208 */
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 0073cdbc with catch @ 0073d208
                       catch() { ... } // from try @ 0073d204 with catch @ 0073d208
                       try { // try from 0073d208 to 0083d273 has its CatchHandler @ 0073c884 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 0073cb74 with catch @ 0073d218 */
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 0073d1dc with catch @ 0073d220 */
                    /* catch() { ... } // from try @ 0073ce88 with catch @ 0073d224 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 0073cb38 with catch @ 0073d238
                       catch() { ... } // from try @ 0073cbb8 with catch @ 0073d238
                       catch() { ... } // from try @ 0073d048 with catch @ 0073d238
                       catch() { ... } // from try @ 0073d1f0 with catch @ 0073d238 */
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


/* ELF VA 0x0063d2d4 | FUN_0073d2d4 */

void FUN_0073d2d4(undefined8 *param_1)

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


/* ELF VA 0x0063d2ec | FUN_0073d2ec */

void FUN_0073d2ec(void)

{
  int iVar1;
  
  if (((DAT_0098ad20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ad20), iVar1 != 0)) {
    DAT_0098a734 = 0xada7072d;
    DAT_0098a738 = 0x187;
    __cxa_atexit(FUN_0073d3b0,&DAT_0098a734,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ad20);
    return;
  }
  return;
}


/* ELF VA 0x0063d374 | FUN_0073d374 */

void FUN_0073d374(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x87;
    *param_1 = *param_1 ^ 0xd5d36503;
  }
  return;
}


/* ELF VA 0x0063d3b0 | FUN_0073d3b0 */

void FUN_0073d3b0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063d3c0 | FUN_0073d3c0 */

void FUN_0073d3c0(void)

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
  uStack_68 = 0x111a7c4e1462c649;
  local_70 = 0x2d1b494f2263e449;
  uStack_58 = 0x42492c1c460ca9b9;
  uStack_60 = 0x2a1b764e2b63c149;
  uStack_48 = 0x2363c749;
  local_50 = 0x161a7c4e2f635915;
  uStack_3c = 0x9738a82e437b2d2e;
  uStack_44 = 0x2d1b404f;
  uStack_40 = 0x4793c049;
  if (((DAT_0098ad38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ad38), iVar2 != 0)) {
    FUN_0073d4ac(&DAT_0098bad8,&local_70);
    __cxa_atexit(FUN_0073d69c,&DAT_0098bad8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ad38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063d4ac | FUN_0073d4ac */

void FUN_0073d4ac(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0073d5f8 with catch @ 0073d560 */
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
                    /* try { // try from 0073d5e8 to 0083d5f7 has its CatchHandler @ 0073d61c */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 0073d5f8 to 0083d647 has its CatchHandler @ 0073d560 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 0073d5e8 with catch @ 0073d61c */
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


/* ELF VA 0x0063d69c | FUN_0073d69c */

void FUN_0073d69c(undefined8 *param_1)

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


/* ELF VA 0x0063d6b4 | FUN_0073d6b4 */

void FUN_0073d6b4(void)

{
  int iVar1;
  
  if (((DAT_0098ad50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ad50), iVar1 != 0)) {
    DAT_0098b42a = 1;
    DAT_0098b420 = 0xf1d955f425229eed;
    DAT_0098b428 = 0xffa0;
    __cxa_atexit(FUN_0073d780,&DAT_0098b420,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ad50);
    return;
  }
  return;
}


/* ELF VA 0x0063d740 | FUN_0073d740 */

void FUN_0073d740(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc3;
    *(byte *)((long)param_1 + 9) = ~*(byte *)((long)param_1 + 9);
    *param_1 = *param_1 ^ 0x81bb7b975151ffc3;
  }
  return;
}


/* ELF VA 0x0063d780 | FUN_0073d780 */

void FUN_0073d780(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063d790 | FUN_0073d790 */

void FUN_0073d790(void)

{
  int iVar1;
  
  if (((DAT_0098ad68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ad68), iVar1 != 0)) {
    DAT_0098b43a = 1;
    DAT_0098b430 = 0xe8c155f425229eed;
    DAT_0098b438 = 0xffb3;
    __cxa_atexit(FUN_0073d780,&DAT_0098b430,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ad68);
    return;
  }
  return;
}


/* ELF VA 0x0063d81c | FUN_0073d81c */

void FUN_0073d81c(void)

{
  int iVar1;
  
  if (((DAT_0098ad80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ad80), iVar1 != 0)) {
    DAT_0098a73c = 0x15b27fcd;
    DAT_0098a740 = 0x1d1;
    __cxa_atexit(FUN_0073d8e4,&DAT_0098a73c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ad80);
    return;
  }
  return;
}


/* ELF VA 0x0063d8a4 | FUN_0073d8a4 */

void FUN_0073d8a4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *param_1 = *param_1 ^ 0x77df0be3;
  }
  return;
}


/* ELF VA 0x0063d8e4 | FUN_0073d8e4 */

void FUN_0073d8e4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063d8f4 | FUN_0073d8f4 */

void FUN_0073d8f4(void)

{
  int iVar1;
  
  if (((DAT_0098ad98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ad98), iVar1 != 0)) {
    DAT_0098a744 = 0xb9738f19;
    DAT_0098a748 = 0x133;
    __cxa_atexit(FUN_0073d9b8,&DAT_0098a744,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ad98);
    return;
  }
  return;
}


/* ELF VA 0x0063d97c | FUN_0073d97c */

void FUN_0073d97c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* catch() { ... } // from try @ 0073da30 with catch @ 0073d9a0 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x33;
    *param_1 = *param_1 ^ 0xc107ed37;
  }
  return;
}


/* ELF VA 0x0063d9b8 | FUN_0073d9b8 */

void FUN_0073d9b8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063d9c8 | FUN_0073d9c8 */

void FUN_0073d9c8(void)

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
  uStack_58 = 0x8777759e764e9e5d;
  local_60 = 0x87e927ca121fd235;
  uStack_48 = 0x87e4e64ff48e6f5b;
  uStack_50 = 0x877a75a577729f51;
  uStack_38 = 0x24ca877f9f57;
  local_40 = 0x8771759e764f9e55;
  uStack_32 = 0x79e9;
  uStack_30 = 0xa53b9dad2291;
  if (((DAT_0098adb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098adb0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0073da20 with catch @ 0073da54 */
    FUN_0073dab4(&DAT_0098b9a0,&local_60);
    __cxa_atexit(FUN_0073dc74,&DAT_0098b9a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098adb0);
  }
                    /* try { // try from 0073da20 to 0083da2f has its CatchHandler @ 0073da54 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0073da30 to 0083da7f has its CatchHandler @ 0073d9a0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063dab4 | FUN_0073dab4 */

void FUN_0073dab4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0063dc74 | FUN_0073dc74 */

void FUN_0073dc74(undefined8 *param_1)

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


/* ELF VA 0x0063dc8c | FUN_0073dc8c */

void FUN_0073dc8c(void)

{
  int iVar1;
  
  if (((DAT_0098add0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098add0), iVar1 != 0)) {
    DAT_0098adc8 = 0x1f32eacb1e2bdf4;
    __cxa_atexit(FUN_0073dd64,&DAT_0098adc8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098add0);
    return;
  }
  return;
}


/* ELF VA 0x0063dd0c | FUN_0073dd0c */

void FUN_0073dd0c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x5d;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 199;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xf3;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *param_1 = *param_1 ^ 0xc38ddf87;
  }
  return;
}


/* ELF VA 0x0063dd64 | FUN_0073dd64 */

void FUN_0073dd64(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063dd74 | FUN_0073dd74 */

void FUN_0073dd74(void)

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
  uStack_58 = 0xedff83969b49d9e5;
  local_60 = 0xecf183979bd99bb7;
  uStack_48 = 0xc61e6fdfe29b2b7;
  uStack_50 = 0x8391e2fd6b4cd9d4;
  uStack_38 = 0x3dfb83939b79d8d9;
  local_40 = 0xedf083ac9ad93155;
  if (((DAT_0098ade8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ade8), iVar2 != 0)) {
    FUN_0073de58(&DAT_0098b860,&local_60);
    __cxa_atexit(FUN_0073dfe8,&DAT_0098b860,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ade8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063de58 | FUN_0073de58 */

void FUN_0073de58(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0063dfe8 | FUN_0073dfe8 */

void FUN_0073dfe8(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063dffc | FUN_0073dffc */

undefined8 * FUN_0073dffc(void)

{
  int iVar1;
  
  if (((DAT_0098adf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098adf8), iVar1 != 0)) {
    FUN_0073e1bc();
    if (DAT_0098bb54 != '\0') {
      DAT_0098bb54 = '\0';
      DAT_0098bb18 = DAT_0098bb18 ^ 0x4bad89f9137bcf6f;
      DAT_0098bb20 = DAT_0098bb20 ^ 0x4bad89f9137bcf6f;
      DAT_0098bb28 = DAT_0098bb28 ^ 0x4bad89f9137bcf6f;
      DAT_0098bb50 = DAT_0098bb50 ^ 0x6f;
      DAT_0098bb30 = DAT_0098bb30 ^ 0x4bad89f9137bcf6f;
      DAT_0098bb51 = DAT_0098bb51 ^ 0xcf;
      DAT_0098bb38 = DAT_0098bb38 ^ 0x4bad89f9137bcf6f;
      DAT_0098bb40 = DAT_0098bb40 ^ 0x4bad89f9137bcf6f;
      DAT_0098bb52 = DAT_0098bb52 ^ 0x7b;
      DAT_0098bb48 = DAT_0098bb48 ^ 0x4bad89f9137bcf6f;
      DAT_0098bb53 = DAT_0098bb53 ^ 0x13;
    }
    DAT_0098adf0 = &DAT_0098bb18;
    FUN_00850a04(&DAT_0098adf8);
    return DAT_0098adf0;
  }
  return DAT_0098adf0;
}


/* ELF VA 0x0063e120 | FUN_0073e120 */

undefined * FUN_0073e120(void)

{
  int iVar1;
  
  if (((DAT_0098ae10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ae10), iVar1 != 0)) {
    FUN_0073e4b0();
    FUN_0073e694(&DAT_0098b5d2);
    DAT_0098ae08 = &DAT_0098b5d2;
    FUN_00850a04(&DAT_0098ae10);
    return DAT_0098ae08;
  }
  return DAT_0098ae08;
}


/* ELF VA 0x0063e1bc | FUN_0073e1bc */

void FUN_0073e1bc(void)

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
  uStack_68 = 0x9b8d3529adab75bf;
  local_70 = 0xc37c3129a8ab6ebf;
  uStack_58 = 0xc97ca940c3c51fe7;
  uStack_60 = 0x9a215842c3c51fde;
  uStack_48 = 0xa1ab71bf;
  local_50 = 0xc97c0828a9ab7abf;
  uStack_3c = 0x135bf5d49b145949;
  uStack_44 = 0xf27d0228;
  uStack_40 = 0xc3ff1e4f;
  if (((DAT_0098ae00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ae00), iVar2 != 0)) {
    FUN_0073e2a8(&DAT_0098bb18,&local_70);
    __cxa_atexit(FUN_0073e498,&DAT_0098bb18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ae00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063e2a8 | FUN_0073e2a8 */

void FUN_0073e2a8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0073e3cc to 0083e3d7 has its CatchHandler @ 0073e8b0 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 0073e3fc to 0083e40b has its CatchHandler @ 0073e8c8 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 0073e438 to 0083e443 has its CatchHandler @ 0073e898 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* try { // try from 0073e46c to 0083e477 has its CatchHandler @ 0073e880 */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  return;
}


/* ELF VA 0x0063e498 | FUN_0073e498 */

void FUN_0073e498(undefined8 *param_1)

{
                    /* try { // try from 0073e4a0 to 0083e4ab has its CatchHandler @ 0073e868 */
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


/* ELF VA 0x0063e4b0 | FUN_0073e4b0 */

void FUN_0073e4b0(void)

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
  uStack_48 = 0x8957eb33;
                    /* try { // try from 0073e4d4 to 0083e4df has its CatchHandler @ 0073e850 */
  local_50 = 0x205d0131b156cf33;
  uStack_3c = 0x39a76b6c4035695c;
  uStack_44 = 0x400a68c1;
  uStack_40 = 0xe9328161;
  if (((DAT_0098ae18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ae18), iVar2 != 0)) {
                    /* try { // try from 0073e53c to 0083e547 has its CatchHandler @ 0073e820 */
    FUN_0073e590(&DAT_0098b5d2,&local_50);
    __cxa_atexit(FUN_0073e680,&DAT_0098b5d2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ae18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0073e508 to 0083e513 has its CatchHandler @ 0073e838 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063e590 | FUN_0073e590 */

void FUN_0073e590(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0073e5a4 to 0083e5af has its CatchHandler @ 0073e7f0 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0073e5d8 to 0083e5e3 has its CatchHandler @ 0073e7d8 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0073e60c to 0083e617 has its CatchHandler @ 0073e7c0 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0073e644 to 0083e64f has its CatchHandler @ 0073e7a8 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0073e67c to 0083e687 has its CatchHandler @ 0073e790 */
  return;
}


/* ELF VA 0x0063e680 | FUN_0073e680 */

void FUN_0073e680(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0063e694 | FUN_0073e694 */

void FUN_0073e694(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
                    /* try { // try from 0073e6b4 to 0083e6bf has its CatchHandler @ 0073e778 */
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x918db9e1398751e3;
    *param_1 = *param_1 ^ 0x918db9e1398751e3;
    param_1[2] = param_1[2] ^ 0x918db9e1398751e3;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x398751e3;
  }
  return;
}


/* ELF VA 0x0063e6ec | FUN_0073e6ec */

void FUN_0073e6ec(void)

{
  int iVar1;
  
                    /* try { // try from 0073e720 to 0083e723 has its CatchHandler @ 0073e748 */
                    /* try { // try from 0073e724 to 0083e8df has its CatchHandler @ 0073de50 */
  if (((DAT_0098ae30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ae30), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0073e720 with catch @ 0073e748 */
    DAT_0098a720 = 1;
    DAT_0098a71c = 0x954834a2;
    __cxa_atexit(FUN_0073e7a4,&DAT_0098a71c,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0073e6ec with catch @ 0073e760 */
    FUN_00850a04(&DAT_0098ae30);
    return;
  }
  return;
}


/* ELF VA 0x0063e774 | FUN_0073e774 */

void FUN_0073e774(uint *param_1)

{
                    /* catch() { ... } // from try @ 0073e6b4 with catch @ 0073e778 */
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
                    /* catch() { ... } // from try @ 0073e67c with catch @ 0073e790 */
    *param_1 = *param_1 ^ 0x95f78f4d;
  }
  return;
}


/* ELF VA 0x0063e7a4 | FUN_0073e7a4 */

void FUN_0073e7a4(undefined4 *param_1)

{
                    /* catch() { ... } // from try @ 0073e644 with catch @ 0073e7a8 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063e7b0 | FUN_0073e7b0 */

void FUN_0073e7b0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0073e60c with catch @ 0073e7c0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x427b5d061a;
                    /* catch() { ... } // from try @ 0073e5d8 with catch @ 0073e7d8 */
  local_40 = 0x54453e7155602627;
  uStack_33 = 0x87019;
  uStack_30 = 0x2b684f0047;
                    /* catch() { ... } // from try @ 0073e5a4 with catch @ 0073e7f0 */
                    /* catch() { ... } // from try @ 0073e53c with catch @ 0073e820 */
  if (((DAT_0098ae48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ae48), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0073e508 with catch @ 0073e838 */
    FUN_0073e890(&DAT_0098b58a,&local_40);
                    /* catch() { ... } // from try @ 0073e4d4 with catch @ 0073e850 */
    __cxa_atexit(FUN_0073e948,&DAT_0098b58a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ae48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0073e570 with catch @ 0073e808 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063e890 | FUN_0073e890 */

void FUN_0073e890(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0073e438 with catch @ 0073e898 */
  param_1[0x15] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0073e3cc with catch @ 0073e8b0 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0073e3fc with catch @ 0073e8c8 */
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


/* ELF VA 0x0063e948 | FUN_0073e948 */

void FUN_0073e948(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x0063e958 | FUN_0073e958 */

void FUN_0073e958(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x2b;
    param_1[1] = param_1[1] ^ 0x7b17772b0f296369;
    *param_1 = *param_1 ^ 0x7b17772b0f296369;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xf296369;
  }
  return;
}


/* ELF VA 0x0063e9ac | FUN_0073e9ac */

void FUN_0073e9ac(void)

{
  int iVar1;
  
  if (((DAT_0098ae60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ae60), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0073ea48 with catch @ 0073e9f0 */
    DAT_0098b4be = 1;
    DAT_0098b4b0 = 0xa18e01cf7a93265f;
    DAT_0098b4b8 = 0x7b933d5f;
    DAT_0098b4bc = 0xbf25;
    __cxa_atexit(FUN_005cdafc,&DAT_0098b4b0,&PTR_LOOP_008764b0);
                    /* try { // try from 0073ea3c to 0083ea47 has its CatchHandler @ 0073ea74 */
    FUN_00850a04(&DAT_0098ae60);
    return;
  }
  return;
}


/* ELF VA 0x0063ea44 | FUN_0073ea44 */

void FUN_0073ea44(void)

{
  int iVar1;
  
                    /* try { // try from 0073ea48 to 0083ea8b has its CatchHandler @ 0073e9f0 */
                    /* catch() { ... } // from try @ 0073ea3c with catch @ 0073ea74 */
  if (((DAT_0098ae78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ae78), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0073eae4 with catch @ 0073ea8c */
    DAT_0098b4ce = 1;
    DAT_0098b4c0 = 0xa18e01cf7a93265f;
    DAT_0098b4c8 = 0x7b933d5f;
    DAT_0098b4cc = 0xbf25;
    __cxa_atexit(FUN_005cdafc,&DAT_0098b4c0,&PTR_LOOP_008764b0);
                    /* try { // try from 0073ead8 to 0083eae3 has its CatchHandler @ 0073eb10 */
    FUN_00850a04(&DAT_0098ae78);
    return;
  }
  return;
}


/* ELF VA 0x0063eadc | FUN_0073eadc */

void FUN_0073eadc(void)

{
  int iVar1;
  
                    /* try { // try from 0073eae4 to 0083eb27 has its CatchHandler @ 0073ea8c */
                    /* catch() { ... } // from try @ 0073ead8 with catch @ 0073eb10 */
  if (((DAT_0098ae90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ae90), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0073eb74 with catch @ 0073eb28 */
    DAT_0098b4de = 1;
    DAT_0098b4d0 = 0x9700f3bd2a8d48ff;
    DAT_0098b4d8 = 0x2b8d53ff;
    DAT_0098b4dc = 0x4d57;
    __cxa_atexit(FUN_0073ebd8,&DAT_0098b4d0,&PTR_LOOP_008764b0);
                    /* try { // try from 0073eb70 to 0083eb73 has its CatchHandler @ 0073ec08 */
    FUN_00850a04(&DAT_0098ae90);
    return;
  }
  return;
}


/* ELF VA 0x0063eb74 | FUN_0073eb74 */

void FUN_0073eb74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x6d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x4d;
    *param_1 = *param_1 ^ 0x17d14d6d9b5de92f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x9b5de92f;
  }
  return;
}


/* ELF VA 0x0063ebd8 | FUN_0073ebd8 */

void FUN_0073ebd8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063ebe8 | FUN_0073ebe8 */

void FUN_0073ebe8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0073ec6c with catch @ 0073ec20 */
  if (((DAT_0098aea8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aea8), iVar1 != 0)) {
    DAT_0098b358 = 1;
    DAT_0098b350 = 0x2d07bbe31bbe2c67;
    __cxa_atexit(FUN_0050ad18,&DAT_0098b350,&PTR_LOOP_008764b0);
                    /* try { // try from 0073ec68 to 0083ec6b has its CatchHandler @ 0073eca4 */
    FUN_00850a04(&DAT_0098aea8);
    return;
  }
                    /* catch() { ... } // from try @ 0073eb70 with catch @ 0073ec08 */
  return;
}


/* ELF VA 0x0063ec6c | FUN_0073ec6c */

void FUN_0073ec6c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0073ec68 with catch @ 0073eca4 */
  if (((DAT_0098aec0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aec0), iVar1 != 0)) {
    DAT_0098a74c = 0x13602ca9;
    DAT_0098a750 = 0x1f1;
    __cxa_atexit(FUN_0073ed30,&DAT_0098a74c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aec0);
    return;
  }
  return;
}


/* ELF VA 0x0063ecf4 | FUN_0073ecf4 */

void FUN_0073ecf4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf1;
    *param_1 = *param_1 ^ 0x770f4187;
  }
  return;
}


/* ELF VA 0x0063ed30 | FUN_0073ed30 */

void FUN_0073ed30(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063ed40 | FUN_0073ed40 */

void FUN_0073ed40(void)

{
  int iVar1;
  
  if (((DAT_0098aed8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aed8), iVar1 != 0)) {
    DAT_0098a754 = 0x116925a9;
    DAT_0098a758 = 0x1f1;
    __cxa_atexit(FUN_0073ed30,&DAT_0098a754,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aed8);
    return;
  }
  return;
}


/* ELF VA 0x0063edc8 | FUN_0073edc8 */

void FUN_0073edc8(void)

{
  int iVar1;
  
  if (((DAT_0098aef0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aef0), iVar1 != 0)) {
    DAT_0098a75c = 0xe097f5eb;
    DAT_0098a760 = 0x103;
    __cxa_atexit(FUN_0073ee8c,&DAT_0098a75c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aef0);
    return;
  }
  return;
}


/* ELF VA 0x0063ee50 | FUN_0073ee50 */

void FUN_0073ee50(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 3;
    *param_1 = *param_1 ^ 0x83e797c5;
  }
  return;
}


/* ELF VA 0x0063ee8c | FUN_0073ee8c */

void FUN_0073ee8c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063ee9c | FUN_0073ee9c */

void FUN_0073ee9c(void)

{
  int iVar1;
  
  if (((DAT_0098af08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098af08), iVar1 != 0)) {
    DAT_0098a764 = 0xf38eedeb;
    DAT_0098a768 = 0x103;
    __cxa_atexit(FUN_0073ee8c,&DAT_0098a764,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098af08);
    return;
  }
  return;
}


/* ELF VA 0x0063ef24 | FUN_0073ef24 */

void FUN_0073ef24(void)

{
  int iVar1;
  
  if (((DAT_0098af20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098af20), iVar1 != 0)) {
    DAT_0098b44a = 1;
    DAT_0098b440 = 0x19e36360f794f6eb;
    DAT_0098b448 = 0x97a6;
    __cxa_atexit(FUN_0073eff8,&DAT_0098b440,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0073eff0 with catch @ 0073efa4 */
    FUN_00850a04(&DAT_0098af20);
    return;
  }
  return;
}


/* ELF VA 0x0063efb0 | FUN_0073efb0 */

void FUN_0073efb0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc5;
                    /* try { // try from 0073efec to 0083efef has its CatchHandler @ 0073f028 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x97;
                    /* try { // try from 0073eff0 to 0083f03f has its CatchHandler @ 0073efa4 */
    *param_1 = *param_1 ^ 0x69814d0383e797c5;
  }
  return;
}


/* ELF VA 0x0063eff8 | FUN_0073eff8 */

void FUN_0073eff8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063f008 | FUN_0073f008 */

void FUN_0073f008(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0073f098 with catch @ 0073f040 */
  if (((DAT_0098af38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098af38), iVar1 != 0)) {
    DAT_0098b45a = 1;
    DAT_0098b450 = 0x624db7ece984a8a7;
    DAT_0098b458 = 0xc9f9;
    __cxa_atexit(FUN_00563580,&DAT_0098b450,&PTR_LOOP_008764b0);
                    /* try { // try from 0073f08c to 0083f097 has its CatchHandler @ 0073f0c4 */
    FUN_00850a04(&DAT_0098af38);
    return;
  }
                    /* catch() { ... } // from try @ 0073efec with catch @ 0073f028 */
  return;
}


/* ELF VA 0x0063f094 | FUN_0073f094 */

void FUN_0073f094(void)

{
  int iVar1;
  
                    /* try { // try from 0073f098 to 0083f0db has its CatchHandler @ 0073f040 */
                    /* catch() { ... } // from try @ 0073f08c with catch @ 0073f0c4 */
  if (((DAT_0098af50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098af50), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0073f1f8 with catch @ 0073f0dc
                       catch() { ... } // from try @ 0073f2fc with catch @ 0073f0dc */
    DAT_0098b470 = 0x6919f7e0f09aa6ea;
    DAT_0098b478 = 0x1f7aaf9;
    __cxa_atexit(FUN_0073f170,&DAT_0098b470,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098af50);
    return;
  }
  return;
}


/* ELF VA 0x0063f11c | FUN_0073f11c */

void FUN_0073f11c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x89;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xc9;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xf7;
    *param_1 = *param_1 ^ 0xb37998f9df7c989;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x0063f170 | FUN_0073f170 */

void FUN_0073f170(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063f180 | FUN_0073f180 */

void FUN_0073f180(void)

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
  uStack_48 = 0x7259;
  local_50 = 0xbee72d5f23277559;
  uStack_3e = 0xc902da8a49374d4d;
  uStack_46 = 0xda17b6af2527;
  uStack_40 = 0x1908;
                    /* try { // try from 0073f1f0 to 0083f1f7 has its CatchHandler @ 0073f394 */
                    /* try { // try from 0073f1f8 to 0083f2eb has its CatchHandler @ 0073f0dc */
  if (((DAT_0098af68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098af68), iVar2 != 0)) {
    FUN_0073f260(&DAT_0098b5b7,&local_50);
    __cxa_atexit(FUN_0073f340,&DAT_0098b5b7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098af68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063f260 | FUN_0073f260 */

void FUN_0073f260(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0073f2ec to 0083f2fb has its CatchHandler @ 0073f384 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0073f2fc to 0083f3bb has its CatchHandler @ 0073f0dc */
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


/* ELF VA 0x0063f340 | FUN_0073f340 */

void FUN_0073f340(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0063f354 | FUN_0073f354 */

void FUN_0073f354(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* catch() { ... } // from try @ 0073f2ec with catch @ 0073f384 */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
                    /* catch() { ... } // from try @ 0073f1f0 with catch @ 0073f394 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x89;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xc9;
    param_1[1] = param_1[1] ^ 0xb37998f9df7c989;
    *param_1 = *param_1 ^ 0xb37998f9df7c989;
    param_1[2] = param_1[2] ^ 0xb37998f9df7c989;
  }
  return;
}


/* ELF VA 0x0063f3b0 | FUN_0073f3b0 */

void FUN_0073f3b0(void)

{
  int iVar1;
  
  if (((DAT_0098af80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098af80), iVar1 != 0)) {
    DAT_0098a76c = 0x32cbfa8b;
    DAT_0098a770 = 0x13f;
    __cxa_atexit(FUN_0073f474,&DAT_0098a76c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098af80);
    return;
  }
  return;
}


/* ELF VA 0x0063f438 | FUN_0073f438 */

void FUN_0073f438(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3f;
    *param_1 = *param_1 ^ 0x1bb97a5;
  }
  return;
}


/* ELF VA 0x0063f474 | FUN_0073f474 */

void FUN_0073f474(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063f484 | FUN_0073f484 */

void FUN_0073f484(void)

{
  int iVar1;
  
  if (((DAT_0098af98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098af98), iVar1 != 0)) {
    DAT_0098a774 = 0x77dae08b;
    DAT_0098a778 = 0x13f;
    __cxa_atexit(FUN_0073f474,&DAT_0098a774,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098af98);
    return;
  }
  return;
}


/* ELF VA 0x0063f50c | FUN_0073f50c */

void FUN_0073f50c(void)

{
  int iVar1;
  
  if (((DAT_0098afb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098afb8), iVar1 != 0)) {
    DAT_0098afb0 = 0x197885373d5f2c2;
    __cxa_atexit(FUN_0073f5e8,&DAT_0098afb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098afb8);
    return;
  }
  return;
}


/* ELF VA 0x0063f58c | FUN_0073f58c */

void FUN_0073f58c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xa7;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3f;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x97;
    *param_1 = *param_1 ^ 0x1bb97a5;
  }
  return;
}


/* ELF VA 0x0063f5e8 | FUN_0073f5e8 */

void FUN_0073f5e8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063f5f8 | FUN_0073f5f8 */

void FUN_0073f5f8(void)

{
  int iVar1;
  
  if (((DAT_0098afd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098afd8), iVar1 != 0)) {
    DAT_0098afd0 = 0x197885068dfe2c4;
    __cxa_atexit(FUN_0073f5e8,&DAT_0098afd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098afd8);
    return;
  }
  return;
}


/* ELF VA 0x0063f678 | FUN_0073f678 */

void FUN_0073f678(void)

{
  int iVar1;
  
  if (((DAT_0098aff0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aff0), iVar1 != 0)) {
                    /* try { // try from 0073f6c0 to 0083f6c3 has its CatchHandler @ 0073f778 */
                    /* try { // try from 0073f6c4 to 0083f78f has its CatchHandler @ 0073f678 */
    DAT_0098b480 = 0x8f4724eeb36b2075;
    DAT_0098b488 = 0x1bb2f75;
    __cxa_atexit(FUN_0073f754,&DAT_0098b480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aff0);
    return;
  }
  return;
}


/* ELF VA 0x0063f700 | FUN_0073f700 */

void FUN_0073f700(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x97;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xbb;
    *param_1 = *param_1 ^ 0x3597a73f01bb97a5;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x0063f754 | FUN_0073f754 */

void FUN_0073f754(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063f764 | FUN_0073f764 */

void FUN_0073f764(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0073f6c0 with catch @ 0073f778 */
  if (((DAT_0098b008 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b008), iVar1 != 0)) {
    DAT_0098a77c = 0x887542f7;
    DAT_0098a780 = 0x1d9;
    __cxa_atexit(FUN_0073f82c,&DAT_0098a77c,&PTR_LOOP_008764b0);
                    /* try { // try from 0073f7dc to 0083f7e7 has its CatchHandler @ 0073f814 */
                    /* try { // try from 0073f7e8 to 0083f82b has its CatchHandler @ 0073f790 */
    FUN_00850a04(&DAT_0098b008);
    return;
  }
                    /* catch() { ... } // from try @ 0073f7e8 with catch @ 0073f790 */
  return;
}


/* ELF VA 0x0063f7ec | FUN_0073f7ec */

void FUN_0073f7ec(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* catch() { ... } // from try @ 0073f7dc with catch @ 0073f814 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd9;
    *param_1 = *param_1 ^ 0xe11b23d9;
  }
  return;
}


/* ELF VA 0x0063f82c | FUN_0073f82c */

void FUN_0073f82c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063f83c | FUN_0073f83c */

void FUN_0073f83c(void)

{
  int iVar1;
  
  if (((DAT_0098b020 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b020), iVar1 != 0)) {
    DAT_0098a784 = 0x917d4af7;
    DAT_0098a788 = 0x1d9;
    __cxa_atexit(FUN_0073f82c,&DAT_0098a784,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b020);
    return;
  }
  return;
}


/* ELF VA 0x0063f8c4 | FUN_0073f8c4 */

void FUN_0073f8c4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x43d9030967ca9309;
  local_40 = 0x47d903095ccb9309;
  local_30 = 0xd9;
  if (((DAT_0098b038 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098b038), iVar2 != 0)) {
    FUN_0073f9dc(&DAT_0098b512,&local_40);
    __cxa_atexit(FUN_0073fa74,&DAT_0098b512,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b038);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063f9a4 | FUN_0073f9a4 */

void FUN_0073f9a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
                    /* try { // try from 0073f9c4 to 0083f9c7 has its CatchHandler @ 0073fa04 */
    *(undefined1 *)((long)param_1 + 0x11) = 0;
                    /* try { // try from 0073f9c8 to 0083fa1f has its CatchHandler @ 0073f82c */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd9;
    param_1[1] = param_1[1] ^ 0xfb09bbd9e11b23d9;
    *param_1 = *param_1 ^ 0xfb09bbd9e11b23d9;
  }
  return;
}


/* ELF VA 0x0063f9dc | FUN_0073f9dc */

void FUN_0073f9dc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0073f9c4 with catch @ 0073fa04 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0073fa20 to 0083fb9b has its CatchHandler @ 0073fa20
                       catch() { ... } // from try @ 0073fa20 with catch @ 0073fa20
                       catch() { ... } // from try @ 0073fba0 with catch @ 0073fa20 */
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


/* ELF VA 0x0063fa74 | FUN_0073fa74 */

void FUN_0073fa74(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0063fa84 | FUN_0073fa84 */

void FUN_0073fa84(void)

{
  int iVar1;
  
  if (((DAT_0098b058 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b058), iVar1 != 0)) {
    DAT_0098b050 = 0x1e10ad2253bd2c7;
    __cxa_atexit(FUN_0073fb60,&DAT_0098b050,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b058);
    return;
  }
  return;
}


/* ELF VA 0x0063fb04 | FUN_0073fb04 */

void FUN_0073fb04(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa1;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x25;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xe1;
    *param_1 = *param_1 ^ 0x5155bda1;
  }
  return;
}


/* ELF VA 0x0063fb60 | FUN_0073fb60 */

void FUN_0073fb60(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063fb70 | FUN_0073fb70 */

void FUN_0073fb70(void)

{
  int iVar1;
  
                    /* try { // try from 0073fba0 to 0083fbf3 has its CatchHandler @ 0073fa20 */
  if (((DAT_0098b070 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b070), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0073fb9c with catch @ 0073fbd8 */
    DAT_0098a78c = 0x3721c98f;
    DAT_0098a790 = 0x1a1;
    __cxa_atexit(FUN_0073fc38,&DAT_0098a78c,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0073fc40 with catch @ 0073fbf4 */
    FUN_00850a04(&DAT_0098b070);
    return;
  }
                    /* try { // try from 0073fb9c to 0083fb9f has its CatchHandler @ 0073fbd8 */
  return;
}


/* ELF VA 0x0063fbf8 | FUN_0073fbf8 */

void FUN_0073fbf8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa1;
    *param_1 = *param_1 ^ 0x5155bda1;
  }
  return;
}


/* ELF VA 0x0063fc38 | FUN_0073fc38 */

void FUN_0073fc38(undefined4 *param_1)

{
                    /* try { // try from 0073fc3c to 0083fc3f has its CatchHandler @ 0073fc78 */
  *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 0073fc40 to 0083fc8f has its CatchHandler @ 0073fbf4 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063fc48 | FUN_0073fc48 */

void FUN_0073fc48(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0073fc3c with catch @ 0073fc78 */
  if (((DAT_0098b088 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b088), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0073fcdc with catch @ 0073fc90 */
    DAT_0098b490 = 0x6f309d71d1843570;
    DAT_0098b498 = 0xda843f70;
    DAT_0098b49c = 0x1a1;
    __cxa_atexit(FUN_0073fd2c,&DAT_0098b490,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b088);
    return;
  }
  return;
}


/* ELF VA 0x0063fcd8 | FUN_0073fcd8 */

void FUN_0073fcd8(ulong *param_1)

{
                    /* try { // try from 0073fcdc to 0083fd8b has its CatchHandler @ 0073fc90 */
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xa1;
    *param_1 = *param_1 ^ 0xebe125a15155bda1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5155bda1;
  }
  return;
}


/* ELF VA 0x0063fd2c | FUN_0073fd2c */

void FUN_0073fd2c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063fd3c | FUN_0073fd3c */

void FUN_0073fd3c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0073fcd8 with catch @ 0073fd74 */
  if (((DAT_0098b0a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b0a0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0073fde4 with catch @ 0073fd8c */
    DAT_0098b368 = 1;
    DAT_0098b360 = 0x95f42a9cbe524ee9;
    __cxa_atexit(FUN_0073fde8,&DAT_0098b360,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b0a0);
    return;
  }
  return;
}


/* ELF VA 0x0063fdc0 | FUN_0073fdc0 */

void FUN_0073fdc0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
                    /* try { // try from 0073fdd4 to 0083fde3 has its CatchHandler @ 0073fe10 */
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x959753ffdb3f279d;
  }
                    /* try { // try from 0073fde4 to 0083fe27 has its CatchHandler @ 0073fd8c */
  return;
}


/* ELF VA 0x0063fde8 | FUN_0073fde8 */

void FUN_0073fde8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063fdf4 | FUN_0073fdf4 */

void FUN_0073fdf4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0073fdd4 with catch @ 0073fe10 */
                    /* catch() { ... } // from try @ 0073feb8 with catch @ 0073fe28 */
  if (((DAT_0098b0b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b0b8), iVar1 != 0)) {
    DAT_0098b398 = 0x19d;
    DAT_0098b390 = 0xf6ee308db45348fe;
    __cxa_atexit(FUN_0073feb0,&DAT_0098b390,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b0b8);
    return;
  }
  return;
}


/* ELF VA 0x0063fe78 | FUN_0073fe78 */

void FUN_0073fe78(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9d;
                    /* try { // try from 0073fea8 to 0083feb7 has its CatchHandler @ 0073fedc */
    *param_1 = *param_1 ^ 0x959753ffdb3f279d;
  }
  return;
}


/* ELF VA 0x0063feb0 | FUN_0073feb0 */

void FUN_0073feb0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 0073feb8 to 0083ff07 has its CatchHandler @ 0073fe28 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063fec0 | FUN_0073fec0 */

void FUN_0073fec0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0073fea8 with catch @ 0073fedc */
  if (((DAT_0098b0d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b0d0), iVar1 != 0)) {
    DAT_0098a794 = 0xb74f4eb3;
    DAT_0098a798 = 0x1ff;
    __cxa_atexit(FUN_0073ff84,&DAT_0098a794,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b0d0);
    return;
  }
  return;
}


/* ELF VA 0x0063ff48 | FUN_0073ff48 */

void FUN_0073ff48(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = ~(byte)param_1[1];
    *param_1 = *param_1 ^ 0xdb3f279d;
  }
  return;
}


/* ELF VA 0x0063ff84 | FUN_0073ff84 */

void FUN_0073ff84(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063ff94 | FUN_0073ff94 */

void FUN_0073ff94(void)

{
  int iVar1;
  
  if (((DAT_0098b0e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b0e8), iVar1 != 0)) {
    DAT_0098a79c = 0xbe5b4eb3;
    DAT_0098a7a0 = 0x1ff;
    __cxa_atexit(FUN_0073ff84,&DAT_0098a79c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b0e8);
    return;
  }
  return;
}


/* ELF VA 0x0064001c | FUN_0074001c */

void FUN_0074001c(void)

{
  int iVar1;
  
  if (((DAT_0098b100 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b100), iVar1 != 0)) {
    DAT_0098b4a0 = 0xf0fb3096af4d46ed;
    DAT_0098b4a8 = 0xbc5944b3;
    DAT_0098b4ac = 0x1ff;
    __cxa_atexit(FUN_007400fc,&DAT_0098b4a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b100);
    return;
  }
  return;
}


/* ELF VA 0x006400ac | FUN_007400ac */

void FUN_007400ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = ~*(byte *)((long)param_1 + 0xc);
    *param_1 = *param_1 ^ 0x959753ffdb3f279d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdb3f279d;
  }
  return;
}


/* ELF VA 0x006400fc | FUN_007400fc */

void FUN_007400fc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0064010c | FUN_0074010c */

void FUN_0074010c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x47ee2f6eef914d;
  local_40 = 0x1646d32e61ef994d;
  uStack_31 = 0x3f924d2d;
  if (((DAT_0098b118 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098b118), iVar2 != 0)) {
    FUN_007401f0(&DAT_0098b524,&local_40);
    __cxa_atexit(FUN_00740298,&DAT_0098b524,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b118);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006401f0 | FUN_007401f0 */

void FUN_007401f0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00640298 | FUN_00740298 */

void FUN_00740298(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x006402a8 | FUN_007402a8 */

void FUN_007402a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x9d;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x27;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x3f;
    param_1[1] = param_1[1] ^ 0x959753ffdb3f279d;
    *param_1 = *param_1 ^ 0x959753ffdb3f279d;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x006402fc | FUN_007402fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007402fc(void)

{
  int iVar1;
  
  if (((DAT_0098b130 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b130), iVar1 != 0)) {
    _DAT_0098a704 = 0x15b0345;
    __cxa_atexit(FUN_0074037c,&DAT_0098a704,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b130);
    return;
  }
  return;
}


/* ELF VA 0x0064037c | FUN_0074037c */

void FUN_0074037c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0064038c | FUN_0074038c */

void FUN_0074038c(void)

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
  uStack_58 = 0xa815caf85fc76cd3;
  local_60 = 0xad15f3f95bc76fd3;
  uStack_48 = 0xa832970880;
  uStack_50 = 0xcc44909c33970823;
  uStack_3b = 0x295bc763d39d14ff;
  local_43 = 0x3d4e90;
  uStack_40 = 0xf952c758d2;
  uStack_78 = 0xcd70919d33ae09b3;
  local_80 = 0xcd78910956c744d3;
  uStack_68 = 0x9d14f4f957c76dd3;
  uStack_70 = 0xa315fef9c39c08be;
  if (((DAT_0098b148 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098b148), iVar2 != 0)) {
    FUN_00740478(&DAT_0098bdb8,&local_80);
    __cxa_atexit(FUN_007406f0,&DAT_0098bdb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b148);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00640478 | FUN_00740478 */

void FUN_00740478(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x006406f0 | FUN_007406f0 */

void FUN_007406f0(undefined8 *param_1)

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


/* ELF VA 0x00640708 | FUN_00740708 */

void FUN_00740708(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9db13ec803c47b;
  local_40 = 0x86d8f824c51fc47a;
  uStack_31 = 0x71c57686;
  if (((DAT_0098b160 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098b160), iVar2 != 0)) {
    FUN_007407ec(&DAT_0098b538,&local_40);
    __cxa_atexit(FUN_00740894,&DAT_0098b538,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b160);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006407ec | FUN_007407ec */

void FUN_007407ec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00640894 | FUN_00740894 */

void FUN_00740894(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x006408a4 | FUN_007408a4 */

void FUN_007408a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x19;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xab;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x71;
    param_1[1] = param_1[1] ^ 0xf5f79f4da371ab19;
    *param_1 = *param_1 ^ 0xf5f79f4da371ab19;
  }
  return;
}


/* ELF VA 0x006408fc | FUN_007408fc */

void FUN_007408fc(void)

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
                    /* catch() { ... } // from try @ 007409b4 with catch @ 00740920 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x8841dd17d1c3a0a2;
  local_50 = 0xe212b4782161c9f3;
  uStack_38 = 0xe213b44620ffa197;
  uStack_40 = 0xe324b57a2161c9f3;
  local_30 = 0x332cb57221fea1a0;
  uStack_68 = 0xe320b54c20f3a103;
  local_70 = 0x8841dc174191d5f3;
  uStack_58 = 0x8941e5164f91c0f3;
  uStack_60 = 0xb240457721c1a09d;
  if (((DAT_0098b178 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098b178), iVar2 != 0)) {
    FUN_007409e8(&DAT_0098bd68,&local_70);
                    /* try { // try from 007409a4 to 008409b3 has its CatchHandler @ 007409d8 */
    __cxa_atexit(FUN_00740c38,&DAT_0098bd68,&PTR_LOOP_008764b0);
                    /* try { // try from 007409b4 to 00840a03 has its CatchHandler @ 00740920 */
    FUN_00850a04(&DAT_0098b178);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006409e8 | FUN_007409e8 */

void FUN_007409e8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x48] = 1;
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
  return;
}


/* ELF VA 0x00640c38 | FUN_00740c38 */

void FUN_00740c38(undefined8 *param_1)

{
  param_1[8] = 0;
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


/* ELF VA 0x00640c50 | FUN_00740c50 */

void FUN_00740c50(void)

{
  int iVar1;
  
  if (((DAT_0098b190 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b190), iVar1 != 0)) {
    DAT_0098b3a8 = 0x1cd;
    DAT_0098b3a0 = 0x576637b678918cbe;
    __cxa_atexit(FUN_00740d0c,&DAT_0098b3a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b190);
    return;
  }
  return;
}


/* ELF VA 0x00640cd4 | FUN_00740cd4 */

void FUN_00740cd4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *param_1 = *param_1 ^ 0x330343d51dfde9cd;
  }
  return;
}


/* ELF VA 0x00640d0c | FUN_00740d0c */

void FUN_00740d0c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00640d1c | FUN_00740d1c */

void FUN_00740d1c(void)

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
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x9465f26acfce1b2;
  local_60 = 0xf96e5e10adf1e18f;
  uStack_48 = 0x912f0b7cc591b3de;
  uStack_50 = 0x942f3a7dc99189df;
  uStack_38 = 0xf94e5f2cac61b1de;
  local_40 = 0x972f0d7ccd918bdf;
                    /* catch() { ... } // from try @ 00740df4 with catch @ 00740d5c */
  local_30 = 0x29475f17adc1e0b1;
  uStack_78 = 0xab2e0e7cfe908edf;
  local_80 = 0x972f3b7dc891acdf;
  uStack_68 = 0xf87a5e13adc0e02f;
  uStack_70 = 0x902f047cc19189df;
  if (((DAT_0098b1a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098b1a8), iVar2 != 0)) {
    FUN_00740e10(&DAT_0098bf18,&local_80);
    __cxa_atexit(FUN_007410e0,&DAT_0098bf18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b1a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00640e10 | FUN_00740e10 */

void FUN_00740e10(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 00740de4 with catch @ 00740e18 */
  param_1[0x58] = 1;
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
                    /* catch() { ... } // from try @ 007410a4 with catch @ 00741014 */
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
                    /* try { // try from 00741094 to 008410a3 has its CatchHandler @ 007410c8 */
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
                    /* try { // try from 007410a4 to 008410f3 has its CatchHandler @ 00741014 */
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
                    /* catch() { ... } // from try @ 00741094 with catch @ 007410c8 */
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  return;
}


/* ELF VA 0x006410e0 | FUN_007410e0 */

void FUN_007410e0(undefined8 *param_1)

{
  param_1[10] = 0;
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


/* ELF VA 0x006410fc | FUN_007410fc */

void FUN_007410fc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc39f568ec7d889;
  local_40 = 0x9286d64c83dbd888;
  uStack_31 = 0xb5d98492;
  if (((DAT_0098b1c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098b1c0), iVar2 != 0)) {
    FUN_007411e0(&DAT_0098b54c,&local_40);
    __cxa_atexit(FUN_00741288,&DAT_0098b54c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b1c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006411e0 | FUN_007411e0 */

void FUN_007411e0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 007412b4 with catch @ 00741224 */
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


/* ELF VA 0x00641288 | FUN_00741288 */

void FUN_00741288(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00641298 | FUN_00741298 */

void FUN_00741298(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
                    /* try { // try from 007412a4 to 008412b3 has its CatchHandler @ 007412d8 */
                    /* try { // try from 007412b4 to 00841303 has its CatchHandler @ 00741224 */
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xeb;
                    /* catch() { ... } // from try @ 007412a4 with catch @ 007412d8 */
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xb7;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xb5;
    param_1[1] = param_1[1] ^ 0xe1a9b125e5b5b7eb;
    *param_1 = *param_1 ^ 0xe1a9b125e5b5b7eb;
  }
  return;
}


/* ELF VA 0x006412f0 | FUN_007412f0 */

void FUN_007412f0(void)

{
  int iVar1;
  
  if (((DAT_0098b1d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b1d8), iVar1 != 0)) {
    DAT_0098a7a4 = 0x54f94612;
    DAT_0098a7a8 = 0x163;
    __cxa_atexit(FUN_007413b8,&DAT_0098a7a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b1d8);
    return;
  }
  return;
}


/* ELF VA 0x00641378 | FUN_00741378 */

void FUN_00741378(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 99;
    *param_1 = *param_1 ^ 0x319d297f;
  }
  return;
}


/* ELF VA 0x006413b8 | FUN_007413b8 */

void FUN_007413b8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006413c8 | FUN_007413c8 */

void FUN_007413c8(void)

{
  int iVar1;
  
  if (((DAT_0098b1f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b1f0), iVar1 != 0)) {
    DAT_0098a7ac = 0x44f34c12;
    DAT_0098a7b0 = 0x163;
    __cxa_atexit(FUN_007413b8,&DAT_0098a7ac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b1f0);
    return;
  }
  return;
}


/* ELF VA 0x00641450 | FUN_00741450 */

void FUN_00741450(void)

{
  int iVar1;
  
  if (((DAT_0098b208 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b208), iVar1 != 0)) {
    DAT_0098b3b8 = 0x17f;
    DAT_0098b3b0 = 0xa948b70054f14c0c;
    __cxa_atexit(FUN_00741508,&DAT_0098b3b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b208);
    return;
  }
  return;
}


/* ELF VA 0x006414d4 | FUN_007414d4 */

void FUN_007414d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7f;
    *param_1 = *param_1 ^ 0xcd2dc363319d297f;
  }
  return;
}


/* ELF VA 0x00641508 | FUN_00741508 */

void FUN_00741508(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00641518 | FUN_00741518 */

void FUN_00741518(void)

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
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x6186600e88d64449;
  local_70 = 0x5d87550fbed76649;
  uStack_58 = 0x33e2316bdbbf2bb9;
  uStack_60 = 0x5a876a0eb7d74349;
  local_30 = 0x99;
  uStack_48 = 0x33d5306fdbbd2b21;
  local_50 = 0x33d33067db852a24;
  uStack_38 = 0x5b875b0f8bd64549;
  uStack_40 = 0x5287600e2b872a27;
  if (((DAT_0098b220 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098b220), iVar2 != 0)) {
    FUN_00741608(&DAT_0098bc30,&local_70);
                    /* try { // try from 007415c8 to 008416bb has its CatchHandler @ 007415c8
                       catch() { ... } // from try @ 007415c8 with catch @ 007415c8
                       catch() { ... } // from try @ 007416c4 with catch @ 007415c8 */
    __cxa_atexit(FUN_00741820,&DAT_0098bc30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b220);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00641608 | FUN_00741608 */

void FUN_00741608(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x41] = 1;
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
                    /* try { // try from 007416bc to 008416c3 has its CatchHandler @ 007416d8 */
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 007416c4 to 008416ef has its CatchHandler @ 007415c8 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 007416bc with catch @ 007416d8 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 00741778 with catch @ 007416f0 */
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
                    /* try { // try from 00741768 to 00841777 has its CatchHandler @ 0074179c */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 00741778 to 008417c7 has its CatchHandler @ 007416f0 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 00741768 with catch @ 0074179c */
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
  return;
}


/* ELF VA 0x00641820 | FUN_00741820 */

void FUN_00741820(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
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


/* ELF VA 0x00641838 | FUN_00741838 */

void FUN_00741838(void)

{
  int iVar1;
  
  if (((DAT_0098b240 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b240), iVar1 != 0)) {
    DAT_0098b238 = 0x1a362c2ffa53654;
    __cxa_atexit(FUN_00741918,&DAT_0098b238,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b240);
    return;
  }
  return;
}


/* ELF VA 0x006418b8 | FUN_007418b8 */

void FUN_007418b8(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xab;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 5;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xa3;
    *param_1 = *param_1 ^ 0x99cb5937;
  }
  return;
}


/* ELF VA 0x00641918 | FUN_00741918 */

void FUN_00741918(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00641928 | FUN_00741928 */

void FUN_00741928(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x278fc87e535eef;
  local_40 = 0x3662c6d2734f5eee;
  uStack_31 = 0x215fe236;
  if (((DAT_0098b258 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098b258), iVar2 != 0)) {
    FUN_00741a0c(&DAT_0098b560,&local_40);
    __cxa_atexit(FUN_00741ab4,&DAT_0098b560,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b258);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00641a0c | FUN_00741a0c */

void FUN_00741a0c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00741ac0 with catch @ 00741a28 */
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
                    /* try { // try from 00741ab0 to 00841abf has its CatchHandler @ 00741ae4 */
  return;
}


/* ELF VA 0x00641ab4 | FUN_00741ab4 */

void FUN_00741ab4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
                    /* try { // try from 00741ac0 to 00841b0f has its CatchHandler @ 00741a28 */
  return;
}


/* ELF VA 0x00641ac4 | FUN_00741ac4 */

void FUN_00741ac4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
                    /* catch() { ... } // from try @ 00741ab0 with catch @ 00741ae4 */
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x8d;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x31;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x21;
    param_1[1] = param_1[1] ^ 0x454da1bb1521318d;
    *param_1 = *param_1 ^ 0x454da1bb1521318d;
  }
  return;
}


/* ELF VA 0x00641b1c | FUN_00741b1c */

void FUN_00741b1c(void)

{
  int iVar1;
  
  if (((DAT_0098b270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b270), iVar1 != 0)) {
    DAT_0098a7b4 = 0x25f0df47;
    DAT_0098a7b8 = 0x1ab;
    __cxa_atexit(FUN_00741be4,&DAT_0098a7b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b270);
    return;
  }
  return;
}


/* ELF VA 0x00641ba4 | FUN_00741ba4 */

void FUN_00741ba4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xab;
    *param_1 = *param_1 ^ 0x559dab69;
  }
  return;
}


/* ELF VA 0x00641be4 | FUN_00741be4 */

void FUN_00741be4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00641bf4 | FUN_00741bf4 */

void FUN_00741bf4(void)

{
  int iVar1;
  
  if (((DAT_0098b288 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b288), iVar1 != 0)) {
    DAT_0098b378 = 1;
    DAT_0098b370 = 0x59116cd2cc9f0c49;
    __cxa_atexit(FUN_00741ca0,&DAT_0098b370,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b288);
    return;
  }
  return;
}


/* ELF VA 0x00641c78 | FUN_00741c78 */

void FUN_00741c78(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x597f03bbbfed693f;
  }
  return;
}


/* ELF VA 0x00641ca0 | FUN_00741ca0 */

void FUN_00741ca0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00641cac | FUN_00741cac */

void FUN_00741cac(void)

{
  int iVar1;
  
  if (((DAT_0098b2a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b2a0), iVar1 != 0)) {
    DAT_0098a7bc = 0xda890652;
    DAT_0098a7c0 = 0x1bb;
    __cxa_atexit(FUN_00741d70,&DAT_0098a7bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b2a0);
    return;
  }
  return;
}


/* ELF VA 0x00641d34 | FUN_00741d34 */

void FUN_00741d34(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbb;
    *param_1 = *param_1 ^ 0xbfed693f;
  }
  return;
}


/* ELF VA 0x00641d70 | FUN_00741d70 */

void FUN_00741d70(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00641d80 | FUN_00741d80 */

void FUN_00741d80(void)

{
  int iVar1;
  
  if (((DAT_0098b2b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b2b8), iVar1 != 0)) {
    DAT_0098a7c4 = 0xca830c52;
    DAT_0098a7c8 = 0x1bb;
    __cxa_atexit(FUN_00741d70,&DAT_0098a7c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b2b8);
    return;
  }
  return;
}


/* ELF VA 0x00641e08 | FUN_00741e08 */

void FUN_00741e08(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00741eac with catch @ 00741e18 */
  if (((DAT_0098b2d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b2d0), iVar1 != 0)) {
    DAT_0098b3c8 = 0x13f;
    DAT_0098b3c0 = 0x2b1a6bd8d1980853;
    __cxa_atexit(FUN_00741ec0,&DAT_0098b3c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b2d0);
    return;
  }
  return;
}


/* ELF VA 0x00641e8c | FUN_00741e8c */

void FUN_00741e8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* try { // try from 00741e9c to 00841eab has its CatchHandler @ 00741ed0 */
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 00741eac to 00841efb has its CatchHandler @ 00741e18 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3f;
    *param_1 = *param_1 ^ 0x597f03bbbfed693f;
  }
  return;
}


/* ELF VA 0x00641ec0 | FUN_00741ec0 */

void FUN_00741ec0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00641ed0 | FUN_00741ed0 */

void FUN_00741ed0(void)

{
  int iVar1;
  
  if (((DAT_0098b2e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b2e8), iVar1 != 0)) {
    DAT_0098b3d8 = 0x13f;
    DAT_0098b3d0 = 0x3d1a77d8da810c4c;
    __cxa_atexit(FUN_00741ec0,&DAT_0098b3d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b2e8);
    return;
  }
  return;
}


/* ELF VA 0x00641f54 | FUN_00741f54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00741f54(void)

{
  int iVar1;
  
  if (((DAT_0098b300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b300), iVar1 != 0)) {
    DAT_0098a6ee = 1;
    _DAT_0098a6ec = 0x6935;
    __cxa_atexit(FUN_00741fd8,&DAT_0098a6ec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b300);
    return;
  }
  return;
}


/* ELF VA 0x00641fd8 | FUN_00741fd8 */

void FUN_00741fd8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00641fe4 | FUN_00741fe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00741fe4(void)

{
  int iVar1;
  
  if (((DAT_0098b318 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b318), iVar1 != 0)) {
    _DAT_0098a708 = 0x1ade972;
    __cxa_atexit(FUN_00742064,&DAT_0098a708,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b318);
    return;
  }
  return;
}


/* ELF VA 0x00642064 | FUN_00742064 */

void FUN_00742064(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00642074 | FUN_00742074 */

void FUN_00742074(void)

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
  
                    /* catch() { ... } // from try @ 00742128 with catch @ 00742090 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xa67f5d06cd433d17;
  local_70 = 0xa7425c9da8237073;
  uStack_58 = 0xca113d6d9d226872;
  uStack_60 = 0xc9110c6c3d7f3c22;
  uStack_48 = 0x7f5d0ccd783c11;
  local_50 = 0xa7e1016c9f225573;
  uStack_39 = 0xc1356da7236d72c9;
  uStack_41 = 0xa6;
  uStack_40 = 0x113c6d9c22cd23;
  if (((DAT_0098b330 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098b330), iVar2 != 0)) {
    FUN_00742160(&DAT_0098bb98,&local_70);
                    /* try { // try from 00742118 to 00842127 has its CatchHandler @ 0074214c */
    __cxa_atexit(FUN_00742368,&DAT_0098bb98,&PTR_LOOP_008764b0);
                    /* try { // try from 00742128 to 00842177 has its CatchHandler @ 00742090 */
    FUN_00850a04(&DAT_0098b330);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00642160 | FUN_00742160 */

void FUN_00742160(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00642368 | FUN_00742368 */

void FUN_00742368(undefined8 *param_1)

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


/* ELF VA 0x00642380 | FUN_00742380 */

void FUN_00742380(void)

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
  uStack_58 = 0x73dbd35372f8d469;
  local_60 = 0x73ead2f31dadb807;
  uStack_48 = 0x1dbbb20328acb707;
  uStack_50 = 0x83e7d25172c5d56a;
  uStack_38 = 0xa3d3d36973fdd469;
  local_40 = 0x73dad352725d8506;
  uStack_78 = 0x72d5d36873cdd563;
  local_80 = 0x73e8d2f316ad9807;
  uStack_68 = 0x23bab3031fadbb07;
  uStack_70 = 0x21bab30383f1d456;
                    /* catch() { ... } // from try @ 00742458 with catch @ 007423c8 */
  if (((DAT_0098b348 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098b348), iVar2 != 0)) {
    FUN_0074246c(&DAT_0098be60,&local_80);
    __cxa_atexit(FUN_007426fc,&DAT_0098be60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098b348);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0064246c | FUN_0074246c */

void FUN_0074246c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x50] = 1;
                    /* catch() { ... } // from try @ 00742448 with catch @ 0074247c */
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
                    /* try { // try from 007426d4 to 008427af has its CatchHandler @ 007426d4
                       catch() { ... } // from try @ 007426d4 with catch @ 007426d4
                       catch() { ... } // from try @ 007427f0 with catch @ 007426d4 */
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  return;
}


/* ELF VA 0x006426fc | FUN_007426fc */

void FUN_007426fc(undefined8 *param_1)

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


/* ELF VA 0x00642714 | FUN_00742714 */

undefined8 * FUN_00742714(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  byte bVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  void *__ptr;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar6 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar6 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
    FUN_005feff8(param_1);
LAB_007428ec:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar8 = param_1[2] - *param_1 >> 4;
  uVar10 = lVar8 * -0x6666666666666666;
  if (uVar10 < uVar1 || uVar10 - uVar1 == 0) {
    uVar10 = uVar1;
  }
  if (0x199999999999998 < (ulong)(lVar8 * -0x3333333333333333)) {
    uVar10 = 0x333333333333333;
  }
  if (uVar10 == 0) {
    lVar8 = 0;
  }
  else {
    if (0x333333333333333 < uVar10) goto LAB_007428ec;
    lVar8 = FUN_0086ab34(uVar10 * 0x50);
  }
  uVar14 = param_2[1];
  uVar13 = *param_2;
                    /* try { // try from 007427b0 to 008427bb has its CatchHandler @ 00742820 */
  uVar9 = param_2[2];
  puVar7 = (undefined8 *)(lVar8 + lVar6 * 0x10);
  *param_2 = 0;
  param_2[1] = 0;
  uVar11 = param_2[5];
  lVar8 = lVar8 + uVar10 * 0x50;
  puVar7[1] = uVar14;
  *puVar7 = uVar13;
  uVar14 = param_2[4];
  uVar13 = param_2[3];
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  puVar7[4] = uVar14;
  puVar7[3] = uVar13;
  uVar14 = param_2[7];
  uVar13 = param_2[6];
                    /* try { // try from 007427e4 to 008427ef has its CatchHandler @ 00742808 */
  puVar7[2] = uVar9;
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  puVar7[7] = uVar14;
  puVar7[6] = uVar13;
                    /* try { // try from 007427f0 to 00842837 has its CatchHandler @ 007426d4 */
  uVar13 = *(undefined8 *)((long)param_2 + 0x44);
  uVar9 = *(undefined8 *)((long)param_2 + 0x3c);
  puVar2 = puVar7 + 10;
  puVar7[5] = uVar11;
  *(undefined8 *)((long)puVar7 + 0x44) = uVar13;
  *(undefined8 *)((long)puVar7 + 0x3c) = uVar9;
  if (__ptr == pvVar3) {
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar8;
  }
  else {
    do {
                    /* catch() { ... } // from try @ 007427e4 with catch @ 00742808 */
      uVar11 = *(undefined8 *)((long)__ptr + -0x48);
      uVar9 = *(undefined8 *)((long)__ptr + -0x50);
      puVar7[-8] = *(undefined8 *)((long)__ptr + -0x40);
      puVar7[-9] = uVar11;
      puVar7[-10] = uVar9;
      uVar11 = *(undefined8 *)((long)__ptr + -0x30);
      uVar9 = *(undefined8 *)((long)__ptr + -0x38);
                    /* catch() { ... } // from try @ 007427b0 with catch @ 00742820 */
      *(undefined8 *)((long)__ptr + -0x48) = 0;
      *(undefined8 *)((long)__ptr + -0x40) = 0;
      *(undefined8 *)((long)__ptr + -0x50) = 0;
      puVar7[-5] = *(undefined8 *)((long)__ptr + -0x28);
      puVar7[-6] = uVar11;
      puVar7[-7] = uVar9;
      puVar5 = (undefined8 *)((long)__ptr + -0xc);
      uVar9 = *(undefined8 *)((long)__ptr + -0x14);
      uVar13 = *(undefined8 *)((long)__ptr + -0x18);
      uVar11 = *(undefined8 *)((long)__ptr + -0x20);
                    /* try { // try from 00742838 to 00842907 has its CatchHandler @ 00742838
                       catch() { ... } // from try @ 00742838 with catch @ 00742838
                       catch() { ... } // from try @ 00742914 with catch @ 00742838 */
      *(undefined8 *)((long)__ptr + -0x30) = 0;
      *(undefined8 *)((long)__ptr + -0x28) = 0;
      *(undefined8 *)((long)__ptr + -0x38) = 0;
      __ptr = (void *)((long)__ptr + -0x50);
      *(undefined8 *)((long)puVar7 + -0xc) = *puVar5;
      *(undefined8 *)((long)puVar7 + -0x14) = uVar9;
      puVar7[-3] = uVar13;
      puVar7[-4] = uVar11;
      puVar7 = puVar7 + -10;
    } while (__ptr != pvVar3);
    pvVar3 = (void *)*param_1;
    pvVar12 = (void *)param_1[1];
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar8;
    __ptr = pvVar12;
    for (; pvVar12 != pvVar3; pvVar12 = (void *)((long)pvVar12 + -0x50)) {
      if ((*(byte *)((long)pvVar12 + -0x38) & 1) == 0) {
        bVar4 = *(byte *)((long)pvVar12 + -0x50);
      }
      else {
        free(*(void **)((long)pvVar12 + -0x28));
        bVar4 = *(byte *)((long)pvVar12 + -0x50);
      }
      if ((bVar4 & 1) != 0) {
        free(*(void **)((long)pvVar12 + -0x40));
      }
      __ptr = pvVar3;
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x006428f0 | FUN_007428f0 */

long * FUN_007428f0(long *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined1 uStack_59;
  long local_58;
  
                    /* try { // try from 00742908 to 00842913 has its CatchHandler @ 0074292c */
  lVar6 = tpidr_el0;
                    /* try { // try from 00742914 to 00842943 has its CatchHandler @ 00742838 */
  local_58 = *(long *)(lVar6 + 0x28);
  uVar8 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
                    /* catch() { ... } // from try @ 00742908 with catch @ 0074292c */
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar8 = (ulong)(*param_2 >> 1);
  }
  uVar8 = FUN_0034cb08(&uStack_59,pbVar3,uVar8);
                    /* try { // try from 00742944 to 00842a3f has its CatchHandler @ 00742944
                       catch() { ... } // from try @ 00742944 with catch @ 00742944
                       catch() { ... } // from try @ 00742a84 with catch @ 00742944 */
  uVar13 = param_1[1];
  if (uVar13 == 0) {
LAB_00742b0c:
    plVar10 = (long *)0x0;
  }
  else {
    uVar15 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar13 
                                                  >> 8)),POPCOUNT((char)uVar13))))))));
    uVar14 = NEON_uaddlv(uVar15,1);
    uVar11 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
    if (uVar11 < 2) {
      uVar12 = uVar13 - 1 & uVar8;
    }
    else {
      uVar12 = uVar8;
      if (uVar13 <= uVar8) {
        uVar12 = 0;
        if (uVar13 != 0) {
          uVar12 = uVar8 / uVar13;
        }
        uVar12 = uVar8 - uVar12 * uVar13;
      }
    }
    plVar9 = *(long **)(*param_1 + uVar12 * 8);
    plVar10 = (long *)0x0;
    if ((plVar9 != (long *)0x0) && (plVar10 = (long *)*plVar9, plVar10 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      if (uVar11 < 2) {
        do {
                    /* try { // try from 00742a84 to 00842acb has its CatchHandler @ 00742944 */
          if (uVar8 == plVar10[1]) {
            bVar4 = *(byte *)(plVar10 + 2);
                    /* catch() { ... } // from try @ 00742a78 with catch @ 00742a9c */
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                    /* catch() { ... } // from try @ 00742a40 with catch @ 00742ab4 */
                if (bVar4 < 2) break;
                uVar11 = 0;
                while (*(byte *)((long)plVar10 + uVar11 + 0x11) == pbVar3[uVar11]) {
                  uVar11 = uVar11 + 1;
                  if (bVar4 >> 1 == uVar11) goto LAB_00742b10;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar7 == 0) break;
              }
            }
          }
          else {
                    /* try { // try from 00742a78 to 00842a83 has its CatchHandler @ 00742a9c */
            if ((plVar10[1] & uVar13 - 1) != uVar12) goto LAB_00742b0c;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar10[1];
          if (uVar8 == uVar11) {
            bVar4 = *(byte *)(plVar10 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) break;
                uVar11 = 0;
                while (*(byte *)((long)plVar10 + uVar11 + 0x11) == pbVar3[uVar11]) {
                  uVar11 = uVar11 + 1;
                  if (bVar4 >> 1 == uVar11) goto LAB_00742b10;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar7 == 0) break;
              }
            }
          }
          else {
            if (uVar13 <= uVar11) {
              uVar5 = 0;
              if (uVar13 != 0) {
                uVar5 = uVar11 / uVar13;
              }
              uVar11 = uVar11 - uVar5 * uVar13;
                    /* try { // try from 00742a40 to 00842a4b has its CatchHandler @ 00742ab4 */
            }
            if (uVar11 != uVar12) goto LAB_00742b0c;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
LAB_00742b10:
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return plVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00642b4c | FUN_00742b4c */

void FUN_00742b4c(long *param_1,byte *param_2,byte *param_3,long *param_4)

{
  long *plVar1;
  size_t sVar2;
  size_t sVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong unaff_x26;
  undefined2 uVar17;
  long lVar18;
  float fVar19;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar16 = *(ulong *)(param_2 + 8);
  pbVar4 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
    uVar16 = (ulong)(*param_2 >> 1);
  }
  uVar8 = FUN_0034cb08(&local_80,pbVar4,uVar16);
  uVar16 = param_1[1];
  if (uVar16 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar16 
                                                  >> 8)),POPCOUNT((char)uVar16))))))));
    uVar17 = NEON_uaddlv(uVar11,1);
    uVar15 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar17) & 0xffffffff;
    if (uVar15 < 2) {
      unaff_x26 = uVar16 - 1 & uVar8;
    }
    else {
      unaff_x26 = uVar8;
      if (uVar16 <= uVar8) {
        uVar10 = 0;
        if (uVar16 != 0) {
          uVar10 = uVar8 / uVar16;
        }
        unaff_x26 = uVar8 - uVar10 * uVar16;
      }
    }
    puVar14 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar14 != (undefined8 *)0x0) && (plVar9 = (long *)*puVar14, plVar9 != (long *)0x0)) {
      sVar2 = (ulong)(*param_2 >> 1);
      pbVar4 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar2 = *(size_t *)(param_2 + 8);
        pbVar4 = *(byte **)(param_2 + 0x10);
      }
      if (uVar15 < 2) {
        do {
          if (plVar9[1] == uVar8) {
            bVar5 = *(byte *)(plVar9 + 2);
            sVar3 = (ulong)(bVar5 >> 1);
            if ((bVar5 & 1) != 0) {
              sVar3 = plVar9[3];
            }
            if (sVar3 == sVar2) {
              if ((bVar5 & 1) == 0) {
                if (bVar5 < 2) {
LAB_00742d80:
                  uVar11 = 0;
                  if (*(long *)(lVar6 + 0x28) == local_68) {
                    return;
                  }
                  goto LAB_00743040;
                }
                uVar15 = 0;
                while (*(byte *)((long)plVar9 + uVar15 + 0x11) == pbVar4[uVar15]) {
                  uVar15 = uVar15 + 1;
                  if (bVar5 >> 1 == uVar15) goto LAB_00742d80;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar9[4],pbVar4,plVar9[3]);
                if (iVar7 == 0) goto LAB_00742d80;
              }
            }
          }
          else if ((plVar9[1] & uVar16 - 1) != unaff_x26) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar15 = plVar9[1];
          if (uVar15 == uVar8) {
            bVar5 = *(byte *)(plVar9 + 2);
            sVar3 = (ulong)(bVar5 >> 1);
            if ((bVar5 & 1) != 0) {
              sVar3 = plVar9[3];
            }
            if (sVar3 == sVar2) {
              if ((bVar5 & 1) == 0) {
                if (bVar5 < 2) {
LAB_00742cd8:
                  uVar11 = 0;
                  if (*(long *)(lVar6 + 0x28) == local_68) {
                    return;
                  }
                  goto LAB_00743040;
                }
                uVar15 = 0;
                while (*(byte *)((long)plVar9 + uVar15 + 0x11) == pbVar4[uVar15]) {
                  uVar15 = uVar15 + 1;
                  if (bVar5 >> 1 == uVar15) goto LAB_00742cd8;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar9[4],pbVar4,plVar9[3]);
                if (iVar7 == 0) goto LAB_00742cd8;
              }
            }
          }
          else {
            if (uVar16 <= uVar15) {
              uVar10 = 0;
              if (uVar16 != 0) {
                uVar10 = uVar15 / uVar16;
              }
              uVar15 = uVar15 - uVar10 * uVar16;
            }
            if (uVar15 != unaff_x26) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar9 = (long *)FUN_0086ab34(0x30);
  bVar5 = *param_3;
  local_70 = 0;
  *plVar9 = 0;
  plVar9[1] = uVar8;
  local_80 = plVar9;
  plStack_78 = plVar1;
  if ((bVar5 & 1) == 0) {
    lVar18 = *(long *)param_3;
    lVar12 = *(long *)(param_3 + 0x10);
    plVar9[3] = *(long *)(param_3 + 8);
    plVar9[2] = lVar18;
    plVar9[4] = lVar12;
  }
  else {
    FUN_002f188c(plVar9 + 2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  lVar12 = param_1[3];
  fVar19 = *(float *)(param_1 + 4);
  plVar9[5] = *param_4;
  local_70 = 1;
  if ((uVar16 != 0) && ((float)(lVar12 + 1) <= fVar19 * (float)uVar16)) {
    plVar13 = *(long **)(*param_1 + unaff_x26 * 8);
    plVar9 = local_80;
    goto joined_r0x00742f94;
  }
  if (uVar16 < 3) {
    uVar15 = 1;
  }
  else {
    uVar15 = (ulong)((uVar16 & uVar16 - 1) != 0);
  }
  uVar15 = uVar15 | uVar16 << 1;
  uVar16 = (ulong)((float)(lVar12 + 1) / fVar19);
  if (uVar15 <= uVar16) {
    uVar15 = uVar16;
  }
  if (uVar15 - 1 == 0) {
    uVar15 = 2;
  }
  else if ((uVar15 & uVar15 - 1) != 0) {
    uVar15 = FUN_00824cb0(uVar15);
  }
  uVar16 = param_1[1];
  if (uVar16 < uVar15) {
LAB_00742ea0:
    FUN_005ff238(param_1,uVar15);
  }
  else if (uVar15 < uVar16) {
    uVar10 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
                    /* try { // try from 00742ee0 to 00843297 has its CatchHandler @ 00742ee0
                       catch() { ... } // from try @ 00742ee0 with catch @ 00742ee0
                       catch() { ... } // from try @ 0074364c with catch @ 00742ee0 */
    if ((uVar16 < 3) ||
       (uVar11 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar16 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar16 >> 8)),POPCOUNT((char)uVar16)))))))),
       uVar17 = NEON_uaddlv(uVar11,1),
       1 < (CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar17) & 0xffffffff))) {
      uVar10 = FUN_00824cb0();
    }
    else if (1 < uVar10) {
      uVar10 = 1L << (-LZCOUNT(uVar10 - 1) & 0x3fU);
    }
    if (uVar15 <= uVar10) {
      uVar15 = uVar10;
    }
    if (uVar15 < uVar16) goto LAB_00742ea0;
  }
  uVar16 = param_1[1];
  plVar9 = local_80;
  if ((uVar16 & uVar16 - 1) == 0) {
    unaff_x26 = uVar16 - 1 & uVar8;
    plVar13 = *(long **)(*param_1 + unaff_x26 * 8);
  }
  else if (uVar8 < uVar16) {
    plVar13 = *(long **)(*param_1 + uVar8 * 8);
    unaff_x26 = uVar8;
  }
  else {
    uVar15 = 0;
    if (uVar16 != 0) {
      uVar15 = uVar8 / uVar16;
    }
    unaff_x26 = uVar8 - uVar15 * uVar16;
    plVar13 = *(long **)(*param_1 + unaff_x26 * 8);
  }
joined_r0x00742f94:
  if (plVar13 == (long *)0x0) {
    *plVar9 = param_1[2];
    param_1[2] = (long)plVar9;
    *(long **)(*param_1 + unaff_x26 * 8) = plVar1;
    if (*plVar9 != 0) {
      uVar8 = *(ulong *)(*plVar9 + 8);
      if ((uVar16 & uVar16 - 1) == 0) {
        uVar8 = uVar8 & uVar16 - 1;
      }
      else if (uVar16 <= uVar8) {
        uVar15 = 0;
        if (uVar16 != 0) {
          uVar15 = uVar8 / uVar16;
        }
        uVar8 = uVar8 - uVar15 * uVar16;
      }
      *(long **)(*param_1 + uVar8 * 8) = plVar9;
    }
  }
  else {
    *plVar9 = *plVar13;
    *plVar13 = (long)plVar9;
  }
  uVar11 = 1;
  param_1[3] = param_1[3] + 1;
  local_80 = plVar9;
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_00743040:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar9,uVar11);
}


/* ELF VA 0x00643048 | FUN_00743048 */

long * FUN_00743048(long *param_1,byte *param_2,long *param_3,long *param_4)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long *unaff_x27;
  undefined2 uVar19;
  long lVar20;
  float fVar21;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
  plVar8 = (long *)FUN_0034cb08(&local_80,pbVar3,uVar15);
  plVar18 = (long *)param_1[1];
  if (plVar18 != (long *)0x0) {
    uVar11 = CONCAT17(POPCOUNT((char)((ulong)plVar18 >> 0x38)),
                      CONCAT16(POPCOUNT((char)((ulong)plVar18 >> 0x30)),
                               CONCAT15(POPCOUNT((char)((ulong)plVar18 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)((ulong)plVar18 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)((ulong)plVar18 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)((ulong)plVar18 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)((ulong)
                                                  plVar18 >> 8)),POPCOUNT((char)plVar18))))))));
    uVar19 = NEON_uaddlv(uVar11,1);
    uVar15 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar19) & 0xffffffff;
    if (uVar15 < 2) {
      unaff_x27 = (long *)((long)plVar18 - 1U & (ulong)plVar8);
    }
    else {
      unaff_x27 = plVar8;
      if (plVar18 <= plVar8) {
        uVar5 = 0;
        if (plVar18 != (long *)0x0) {
          uVar5 = (ulong)plVar8 / (ulong)plVar18;
        }
        unaff_x27 = (long *)((long)plVar8 - uVar5 * (long)plVar18);
      }
    }
    plVar14 = *(long **)(*param_1 + (long)unaff_x27 * 8);
    if ((plVar14 != (long *)0x0) && (plVar14 = (long *)*plVar14, plVar14 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      plVar10 = plVar8;
      if (uVar15 < 2) {
        do {
          if ((long *)plVar14[1] == plVar8) {
            bVar4 = *(byte *)(plVar14 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar14[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) {
LAB_0074325c:
                  uVar11 = 0;
                  if (*(long *)(lVar6 + 0x28) == local_68) {
                    return plVar14;
                  }
                  goto LAB_007434e0;
                }
                uVar15 = 0;
                while (*(byte *)((long)plVar14 + uVar15 + 0x11) == pbVar3[uVar15]) {
                  uVar15 = uVar15 + 1;
                  if (bVar4 >> 1 == uVar15) goto LAB_0074325c;
                }
              }
              else {
                uVar7 = memcmp((void *)plVar14[4],pbVar3,plVar14[3]);
                plVar10 = (long *)(ulong)uVar7;
                if (uVar7 == 0) goto LAB_0074325c;
              }
            }
          }
          else if ((long *)((ulong)plVar14[1] & (long)plVar18 - 1U) != unaff_x27) break;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          plVar9 = (long *)plVar14[1];
          if (plVar9 == plVar8) {
            bVar4 = *(byte *)(plVar14 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar14[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) {
LAB_007431c4:
                  uVar11 = 0;
                  if (*(long *)(lVar6 + 0x28) == local_68) {
                    return plVar14;
                  }
                  goto LAB_007434e0;
                }
                uVar15 = 0;
                while (*(byte *)((long)plVar14 + uVar15 + 0x11) == pbVar3[uVar15]) {
                  uVar15 = uVar15 + 1;
                  if (bVar4 >> 1 == uVar15) goto LAB_007431c4;
                }
              }
              else {
                uVar7 = memcmp((void *)plVar14[4],pbVar3,plVar14[3]);
                plVar10 = (long *)(ulong)uVar7;
                if (uVar7 == 0) goto LAB_007431c4;
              }
            }
          }
          else {
            if (plVar18 <= plVar9) {
              uVar15 = 0;
              if (plVar18 != (long *)0x0) {
                uVar15 = (ulong)plVar9 / (ulong)plVar18;
              }
              plVar9 = (long *)((long)plVar9 - uVar15 * (long)plVar18);
            }
            if (plVar9 != unaff_x27) break;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  plVar14 = param_1 + 2;
  plVar9 = (long *)FUN_0086ab34(0x30);
  lVar20 = param_3[1];
  lVar17 = *param_3;
  *param_3 = 0;
  param_3[1] = 0;
  lVar12 = param_3[2];
                    /* try { // try from 00743298 to 0084329f has its CatchHandler @ 00743728 */
  param_3[2] = 0;
  lVar16 = param_1[3];
  plVar9[3] = lVar20;
  plVar9[2] = lVar17;
  lVar17 = *param_4;
  fVar21 = *(float *)(param_1 + 4);
  plVar9[4] = lVar12;
  plVar9[5] = lVar17;
  *plVar9 = 0;
  plVar9[1] = (long)plVar8;
  local_70 = 1;
  plVar10 = plVar9;
  local_80 = plVar9;
  plStack_78 = plVar14;
  if ((plVar18 == (long *)0x0) || (fVar21 * (float)plVar18 < (float)(lVar16 + 1))) {
    if (plVar18 < (long *)0x3) {
      uVar15 = 1;
    }
    else {
      uVar15 = (ulong)(((ulong)plVar18 & (long)plVar18 - 1U) != 0);
    }
    plVar18 = (long *)(uVar15 | (long)plVar18 << 1);
    plVar13 = (long *)(long)((float)(lVar16 + 1) / fVar21);
    if (plVar18 <= plVar13) {
      plVar18 = plVar13;
    }
    if ((long)plVar18 - 1U == 0) {
      plVar18 = (long *)0x2;
    }
    else if (((ulong)plVar18 & (long)plVar18 - 1U) != 0) {
      plVar10 = (long *)FUN_00824cb0(plVar18);
      plVar18 = plVar10;
    }
    plVar13 = (long *)param_1[1];
    if (plVar13 < plVar18) {
LAB_00743358:
      plVar10 = (long *)FUN_005ff238(param_1,plVar18);
    }
    else if (plVar18 < plVar13) {
      plVar10 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
                    /* try { // try from 00743394 to 0084339f has its CatchHandler @ 00743708 */
      if ((plVar13 < (long *)0x3) ||
         (uVar11 = CONCAT17(POPCOUNT((char)((ulong)plVar13 >> 0x38)),
                            CONCAT16(POPCOUNT((char)((ulong)plVar13 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)((ulong)plVar13 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)((ulong)plVar13 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)((ulong)plVar13 >>
                                                                               0x18)),
                                                                CONCAT12(POPCOUNT((char)((ulong)
                                                  plVar13 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)((ulong)plVar13 >> 8)),
                                                           POPCOUNT((char)plVar13)))))))),
         uVar19 = NEON_uaddlv(uVar11,1),
         1 < (CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar19) & 0xffffffff))) {
        plVar10 = (long *)FUN_00824cb0();
      }
      else if ((long *)0x1 < plVar10) {
        plVar10 = (long *)(1L << (-LZCOUNT((long)plVar10 + -1) & 0x3fU));
      }
      if (plVar18 <= plVar10) {
        plVar18 = plVar10;
      }
                    /* try { // try from 007433d0 to 008433db has its CatchHandler @ 007436f8 */
      if (plVar18 < plVar13) goto LAB_00743358;
    }
    plVar18 = (long *)param_1[1];
    if (((ulong)plVar18 & (long)plVar18 - 1U) == 0) {
      unaff_x27 = (long *)((long)plVar18 - 1U & (ulong)plVar8);
      lVar12 = *param_1;
      plVar13 = *(long **)(lVar12 + (long)unaff_x27 * 8);
      goto joined_r0x00743438;
    }
    if (plVar8 < plVar18) {
      lVar12 = *param_1;
      plVar13 = *(long **)(lVar12 + (long)plVar8 * 8);
      unaff_x27 = plVar8;
      goto joined_r0x00743438;
    }
    uVar15 = 0;
    if (plVar18 != (long *)0x0) {
      uVar15 = (ulong)plVar8 / (ulong)plVar18;
    }
    unaff_x27 = (long *)((long)plVar8 - uVar15 * (long)plVar18);
                    /* try { // try from 00743448 to 00843453 has its CatchHandler @ 007436d8 */
    lVar12 = *param_1;
    plVar13 = *(long **)(lVar12 + (long)unaff_x27 * 8);
    if (plVar13 != (long *)0x0) goto LAB_007432e8;
LAB_007433f4:
    lVar16 = *plVar14;
    *plVar14 = (long)plVar9;
    *plVar9 = lVar16;
    *(long **)(lVar12 + (long)unaff_x27 * 8) = plVar14;
    if (*plVar9 == 0) goto LAB_00743474;
                    /* try { // try from 0074340c to 00843417 has its CatchHandler @ 007436e8 */
    plVar8 = *(long **)(*plVar9 + 8);
    if (((ulong)plVar18 & (long)plVar18 - 1U) == 0) {
      plVar8 = (long *)((ulong)plVar8 & (long)plVar18 - 1U);
    }
    else if (plVar18 <= plVar8) {
      uVar15 = 0;
      if (plVar18 != (long *)0x0) {
        uVar15 = (ulong)plVar8 / (ulong)plVar18;
      }
      plVar8 = (long *)((long)plVar8 - uVar15 * (long)plVar18);
    }
    plVar13 = (long *)(*param_1 + (long)plVar8 * 8);
  }
  else {
    lVar12 = *param_1;
    plVar13 = *(long **)(lVar12 + (long)unaff_x27 * 8);
joined_r0x00743438:
    if (plVar13 == (long *)0x0) goto LAB_007433f4;
LAB_007432e8:
    *plVar9 = *plVar13;
  }
  *plVar13 = (long)plVar9;
LAB_00743474:
  uVar11 = 1;
                    /* try { // try from 0074347c to 00843483 has its CatchHandler @ 007436c8 */
  param_1[3] = param_1[3] + 1;
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return plVar9;
  }
LAB_007434e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar10,uVar11);
}


/* ELF VA 0x006434e8 | FUN_007434e8 */

undefined8 *
FUN_007434e8(long *param_1,undefined8 *param_2,long param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  byte *pbVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
                    /* try { // try from 00743500 to 0084350b has its CatchHandler @ 007436b8 */
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  if (0 < param_5) {
    lVar5 = param_1[2];
    puVar13 = (undefined8 *)param_1[1];
                    /* try { // try from 00743540 to 0084354b has its CatchHandler @ 007436a8 */
    if ((lVar5 - (long)puVar13 >> 4) * -0x3333333333333333 < param_5) {
      lVar12 = *param_1;
      uVar9 = param_5 + ((long)puVar13 - lVar12 >> 4) * -0x3333333333333333;
      if (0x333333333333333 < uVar9) {
        if (*(long *)(lVar3 + 0x28) != lVar4) goto LAB_00743a24;
        FUN_005feff8(param_1);
LAB_007439bc:
        if (*(long *)(lVar3 + 0x28) == lVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        goto LAB_00743a24;
      }
      lVar5 = lVar5 - lVar12 >> 4;
                    /* try { // try from 00743580 to 0084358b has its CatchHandler @ 00743698 */
      uVar10 = lVar5 * -0x6666666666666666;
      if (uVar10 < uVar9 || uVar10 - uVar9 == 0) {
        uVar10 = uVar9;
      }
      if (0x199999999999998 < (ulong)(lVar5 * -0x3333333333333333)) {
        uVar10 = 0x333333333333333;
      }
      if (uVar10 == 0) {
        lVar5 = 0;
      }
      else {
        if (0x333333333333333 < uVar10) goto LAB_007439bc;
        lVar5 = FUN_0086ab34(uVar10 * 0x50);
                    /* try { // try from 007435c0 to 008435cb has its CatchHandler @ 00743688 */
      }
      puVar14 = (undefined8 *)(lVar5 + ((long)param_2 - lVar12 >> 4) * 0x10);
      puVar13 = puVar14 + param_5 * 10;
      lVar12 = 0;
      do {
        pbVar15 = (byte *)(param_3 + lVar12);
        puVar6 = (undefined8 *)((long)puVar14 + lVar12);
        if ((*pbVar15 & 1) == 0) {
          uVar17 = *(undefined8 *)(pbVar15 + 8);
          uVar16 = *(undefined8 *)pbVar15;
          puVar6[2] = *(undefined8 *)(pbVar15 + 0x10);
          puVar6[1] = uVar17;
          *puVar6 = uVar16;
        }
        else {
          FUN_002f188c(puVar6,*(undefined8 *)(pbVar15 + 0x10),*(undefined8 *)(pbVar15 + 8));
        }
        lVar11 = param_3 + lVar12;
        if ((*(byte *)(lVar11 + 0x18) & 1) == 0) {
          uVar17 = *(undefined8 *)(lVar11 + 0x20);
          uVar16 = *(undefined8 *)(lVar11 + 0x18);
          *(undefined8 *)((long)puVar14 + lVar12 + 0x28) = *(undefined8 *)(lVar11 + 0x28);
          *(undefined8 *)((long)puVar14 + lVar12 + 0x20) = uVar17;
          *(undefined8 *)((long)puVar14 + lVar12 + 0x18) = uVar16;
        }
        else {
          FUN_002f188c((long)puVar14 + lVar12 + 0x18,*(undefined8 *)(lVar11 + 0x28),
                       *(undefined8 *)(lVar11 + 0x20));
        }
        lVar1 = param_3 + lVar12;
        lVar11 = lVar12 + 0x50;
        uVar16 = *(undefined8 *)(lVar1 + 0x3c);
        uVar18 = *(undefined8 *)(lVar1 + 0x38);
        uVar17 = *(undefined8 *)(lVar1 + 0x30);
        *(undefined8 *)((long)puVar14 + lVar12 + 0x44) = *(undefined8 *)(lVar1 + 0x44);
        *(undefined8 *)((long)puVar14 + lVar12 + 0x3c) = uVar16;
        *(undefined8 *)((long)puVar14 + lVar12 + 0x38) = uVar18;
        *(undefined8 *)((long)puVar14 + lVar12 + 0x30) = uVar17;
        lVar12 = lVar11;
      } while (param_5 * 0x50 - lVar11 != 0);
      puVar7 = (undefined8 *)*param_1;
      puVar6 = puVar14;
      for (puVar8 = param_2; puVar7 != puVar8; puVar8 = puVar8 + -10) {
        uVar17 = puVar8[-9];
        uVar16 = puVar8[-10];
        puVar6[-8] = puVar8[-8];
        puVar6[-9] = uVar17;
        puVar6[-10] = uVar16;
        uVar17 = puVar8[-6];
        uVar16 = puVar8[-7];
        puVar8[-9] = 0;
        puVar8[-8] = 0;
        puVar8[-10] = 0;
        puVar6[-5] = puVar8[-5];
        puVar6[-6] = uVar17;
        puVar6[-7] = uVar16;
        uVar16 = *(undefined8 *)((long)puVar8 + -0x14);
        uVar18 = puVar8[-3];
        uVar17 = puVar8[-4];
        puVar8[-6] = 0;
        puVar8[-5] = 0;
        puVar8[-7] = 0;
        *(undefined8 *)((long)puVar6 + -0xc) = *(undefined8 *)((long)puVar8 + -0xc);
        *(undefined8 *)((long)puVar6 + -0x14) = uVar16;
        puVar6[-3] = uVar18;
        puVar6[-4] = uVar17;
        puVar6 = puVar6 + -10;
      }
      puVar8 = (undefined8 *)param_1[1];
      if (puVar8 != param_2) {
        do {
          uVar17 = param_2[1];
          uVar16 = *param_2;
          puVar13[2] = param_2[2];
          puVar13[1] = uVar17;
          *puVar13 = uVar16;
          uVar17 = param_2[4];
          uVar16 = param_2[3];
          param_2[1] = 0;
          param_2[2] = 0;
          *param_2 = 0;
          puVar13[5] = param_2[5];
          puVar13[4] = uVar17;
          puVar13[3] = uVar16;
          puVar7 = (undefined8 *)((long)param_2 + 0x44);
          uVar16 = *(undefined8 *)((long)param_2 + 0x3c);
          uVar18 = param_2[7];
          uVar17 = param_2[6];
          param_2[4] = 0;
          param_2[5] = 0;
          param_2[3] = 0;
          param_2 = param_2 + 10;
          *(undefined8 *)((long)puVar13 + 0x44) = *puVar7;
          *(undefined8 *)((long)puVar13 + 0x3c) = uVar16;
          puVar13[7] = uVar18;
          puVar13[6] = uVar17;
          puVar13 = puVar13 + 10;
        } while (param_2 != puVar8);
        param_2 = (undefined8 *)param_1[1];
      }
      puVar8 = (undefined8 *)*param_1;
      *param_1 = (long)puVar6;
      param_1[1] = (long)puVar13;
      param_1[2] = lVar5 + uVar10 * 0x50;
      for (; param_2 != puVar8; param_2 = param_2 + -10) {
        if ((*(byte *)(param_2 + -7) & 1) == 0) {
          bVar2 = *(byte *)(param_2 + -10);
        }
        else {
          free((void *)param_2[-5]);
          bVar2 = *(byte *)(param_2 + -10);
        }
        if ((bVar2 & 1) != 0) {
          free((void *)param_2[-8]);
        }
      }
      param_2 = puVar14;
      if (puVar8 != (undefined8 *)0x0) {
        free(puVar8);
      }
    }
    else {
      lVar5 = (long)puVar13 - (long)param_2;
      if ((lVar5 >> 4) * -0x3333333333333333 < param_5) {
        lVar12 = param_3 + lVar5;
        puVar14 = (undefined8 *)FUN_00743a28(param_1 + 2,lVar12,param_4,puVar13);
        param_1[1] = (long)puVar14;
                    /* try { // try from 00743600 to 0084360b has its CatchHandler @ 00743678 */
        if (lVar5 < 1) goto LAB_00743930;
      }
      else {
        lVar12 = param_3 + param_5 * 0x50;
        puVar14 = puVar13;
      }
      puVar7 = puVar14 + param_5 * -10;
      puVar8 = puVar14;
      for (puVar6 = puVar7; puVar6 < puVar13; puVar6 = puVar6 + 10) {
                    /* try { // try from 00743640 to 0084364b has its CatchHandler @ 00743668 */
        uVar17 = puVar6[1];
        uVar16 = *puVar6;
        puVar8[2] = puVar6[2];
        puVar8[1] = uVar17;
        *puVar8 = uVar16;
                    /* try { // try from 0074364c to 00843757 has its CatchHandler @ 00742ee0 */
        uVar17 = puVar6[4];
        uVar16 = puVar6[3];
        puVar6[1] = 0;
        puVar6[2] = 0;
        *puVar6 = 0;
        puVar8[5] = puVar6[5];
        puVar8[4] = uVar17;
        puVar8[3] = uVar16;
        uVar16 = *(undefined8 *)((long)puVar6 + 0x3c);
                    /* catch() { ... } // from try @ 00743640 with catch @ 00743668 */
        uVar18 = puVar6[7];
        uVar17 = puVar6[6];
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[3] = 0;
                    /* catch() { ... } // from try @ 00743600 with catch @ 00743678 */
        *(undefined8 *)((long)puVar8 + 0x44) = *(undefined8 *)((long)puVar6 + 0x44);
        *(undefined8 *)((long)puVar8 + 0x3c) = uVar16;
        puVar8[7] = uVar18;
        puVar8[6] = uVar17;
        puVar8 = puVar8 + 10;
                    /* catch() { ... } // from try @ 007435c0 with catch @ 00743688 */
      }
      param_1[1] = (long)puVar8;
      puVar13 = param_2;
      if (puVar14 != param_2 + param_5 * 10) {
                    /* catch() { ... } // from try @ 00743580 with catch @ 00743698 */
        lVar5 = 0;
                    /* catch() { ... } // from try @ 00743540 with catch @ 007436a8 */
        do {
                    /* catch() { ... } // from try @ 0074340c with catch @ 007436e8 */
          pbVar15 = (byte *)((long)puVar14 + lVar5 + -0x50);
          if ((*pbVar15 & 1) != 0) {
                    /* catch() { ... } // from try @ 007433d0 with catch @ 007436f8 */
            free(*(void **)((long)puVar14 + lVar5 + -0x40));
          }
          puVar6 = (undefined8 *)((long)puVar7 + lVar5 + -0x50);
                    /* catch() { ... } // from try @ 00743394 with catch @ 00743708 */
          uVar17 = *(undefined8 *)((long)puVar7 + lVar5 + -0x48);
          uVar16 = *puVar6;
          *(undefined8 *)((long)puVar14 + lVar5 + -0x40) =
               *(undefined8 *)((long)puVar7 + lVar5 + -0x40);
          *(undefined8 *)((long)puVar14 + lVar5 + -0x48) = uVar17;
          *(undefined8 *)pbVar15 = uVar16;
          *(undefined1 *)puVar6 = 0;
                    /* catch() { ... } // from try @ 007434bc with catch @ 00743718 */
          *(undefined1 *)((long)puVar7 + lVar5 + -0x4f) = 0;
          pbVar15 = (byte *)((long)puVar14 + lVar5 + -0x38);
          if ((*pbVar15 & 1) != 0) {
                    /* catch() { ... } // from try @ 00743298 with catch @ 00743728 */
            free(*(void **)((long)puVar14 + lVar5 + -0x28));
          }
          uVar17 = *(undefined8 *)((long)puVar7 + lVar5 + -0x30);
          uVar16 = *(undefined8 *)((long)puVar7 + lVar5 + -0x38);
                    /* catch() { ... } // from try @ 00743500 with catch @ 007436b8 */
          *(undefined8 *)((long)puVar14 + lVar5 + -0x28) =
               *(undefined8 *)((long)puVar7 + lVar5 + -0x28);
          lVar11 = lVar5 + -0x50;
          *(undefined8 *)((long)puVar14 + lVar5 + -0x30) = uVar17;
          *(undefined8 *)pbVar15 = uVar16;
                    /* catch() { ... } // from try @ 0074347c with catch @ 007436c8 */
          uVar16 = *(undefined8 *)((long)puVar7 + lVar5 + -0x14);
          uVar18 = *(undefined8 *)((long)puVar7 + lVar5 + -0x18);
          uVar17 = *(undefined8 *)((long)puVar7 + lVar5 + -0x20);
          *(undefined2 *)((long)puVar7 + lVar5 + -0x38) = 0;
                    /* catch() { ... } // from try @ 00743448 with catch @ 007436d8 */
          *(undefined8 *)((long)puVar14 + lVar5 + -0xc) =
               *(undefined8 *)((long)puVar7 + lVar5 + -0xc);
          *(undefined8 *)((long)puVar14 + lVar5 + -0x14) = uVar16;
          *(undefined8 *)((long)puVar14 + lVar5 + -0x18) = uVar18;
          *(undefined8 *)((long)puVar14 + lVar5 + -0x20) = uVar17;
          lVar5 = lVar11;
        } while ((long)param_2 + (param_5 * 0x50 - (long)puVar14) != lVar11);
      }
      for (; lVar12 != param_3; param_3 = param_3 + 0x50) {
        FUN_00826250(puVar13,param_3);
        FUN_00826250(puVar13 + 3,param_3 + 0x18);
                    /* try { // try from 00743758 to 00843aeb has its CatchHandler @ 00743758
                       catch() { ... } // from try @ 00743758 with catch @ 00743758
                       catch() { ... } // from try @ 00743af8 with catch @ 00743758 */
        uVar16 = *(undefined8 *)(param_3 + 0x30);
        uVar18 = *(undefined8 *)(param_3 + 0x44);
        uVar17 = *(undefined8 *)(param_3 + 0x3c);
        puVar13[7] = *(undefined8 *)(param_3 + 0x38);
        puVar13[6] = uVar16;
        *(undefined8 *)((long)puVar13 + 0x44) = uVar18;
        *(undefined8 *)((long)puVar13 + 0x3c) = uVar17;
        puVar13 = puVar13 + 10;
      }
    }
  }
LAB_00743930:
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return param_2;
  }
LAB_00743a24:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00643a28 | FUN_00743a28 */

undefined8 * FUN_00743a28(undefined8 param_1,byte *param_2,byte *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 **ppuStack_50;
  undefined8 **local_48;
  undefined1 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  ppuStack_50 = &local_68;
  local_48 = &local_60;
  local_40 = 0;
  local_68 = param_4;
  local_58 = param_1;
  for (; local_60 = param_4, param_2 != param_3; param_2 = param_2 + 0x50) {
    if ((*param_2 & 1) == 0) {
      uVar3 = *(undefined8 *)(param_2 + 8);
      uVar2 = *(undefined8 *)param_2;
      param_4[2] = *(undefined8 *)(param_2 + 0x10);
      param_4[1] = uVar3;
      *param_4 = uVar2;
    }
    else {
      FUN_002f188c(param_4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
    if ((param_2[0x18] & 1) == 0) {
      uVar3 = *(undefined8 *)(param_2 + 0x20);
      uVar2 = *(undefined8 *)(param_2 + 0x18);
      param_4[5] = *(undefined8 *)(param_2 + 0x28);
      param_4[4] = uVar3;
      param_4[3] = uVar2;
    }
    else {
                    /* try { // try from 00743aec to 00843af7 has its CatchHandler @ 00743b98 */
      FUN_002f188c(param_4 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
    }
    uVar2 = *(undefined8 *)(param_2 + 0x3c);
    uVar4 = *(undefined8 *)(param_2 + 0x38);
    uVar3 = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)((long)param_4 + 0x44) = *(undefined8 *)(param_2 + 0x44);
    *(undefined8 *)((long)param_4 + 0x3c) = uVar2;
    param_4[7] = uVar4;
    param_4[6] = uVar3;
    param_4 = local_60 + 10;
  }
                    /* try { // try from 00743af8 to 00843baf has its CatchHandler @ 00743758 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00643b64 | FUN_00743b64 */

void FUN_00743b64(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  byte *pbVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x25;
  undefined2 uVar16;
  long lVar17;
  float fVar18;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    /* catch() { ... } // from try @ 00743aec with catch @ 00743b98 */
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar11 = *(byte **)(param_2 + 0x10);
                    /* try { // try from 00743bb0 to 00843edb has its CatchHandler @ 00743bb0
                       catch() { ... } // from try @ 00743bb0 with catch @ 00743bb0
                       catch() { ... } // from try @ 00743f20 with catch @ 00743bb0 */
  if ((*param_2 & 1) == 0) {
    pbVar11 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
  uVar6 = FUN_0034cb08(&local_80,pbVar11,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar15 
                                                  >> 8)),POPCOUNT((char)uVar15))))))));
    uVar16 = NEON_uaddlv(uVar10,1);
    uVar14 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar16) & 0xffffffff;
    if (uVar14 < 2) {
      unaff_x25 = uVar15 - 1 & uVar6;
    }
    else {
      unaff_x25 = uVar6;
      if (uVar15 <= uVar6) {
        uVar9 = 0;
        if (uVar15 != 0) {
          uVar9 = uVar6 / uVar15;
        }
        unaff_x25 = uVar6 - uVar9 * uVar15;
      }
    }
    puVar13 = *(undefined8 **)(*param_1 + unaff_x25 * 8);
    if ((puVar13 != (undefined8 *)0x0) && (plVar7 = (long *)*puVar13, plVar7 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar11 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar11 = *(byte **)(param_2 + 0x10);
      }
      if (uVar14 < 2) {
        do {
          if (plVar7[1] == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar2 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar2 = plVar7[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar3 & 1) == 0) {
                if (bVar3 < 2) goto LAB_00743d7c;
                uVar14 = 0;
                while (*(byte *)((long)plVar7 + uVar14 + 0x11) == pbVar11[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar3 >> 1 == uVar14) goto LAB_00743d7c;
                }
              }
              else {
                iVar5 = memcmp((void *)plVar7[4],pbVar11,plVar7[3]);
                if (iVar5 == 0) goto LAB_00743d7c;
              }
            }
          }
          else if ((plVar7[1] & uVar15 - 1) != unaff_x25) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar14 = plVar7[1];
          if (uVar14 == uVar6) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar2 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar2 = plVar7[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar3 & 1) == 0) {
                if (bVar3 < 2) goto LAB_00743d7c;
                uVar14 = 0;
                while (*(byte *)((long)plVar7 + uVar14 + 0x11) == pbVar11[uVar14]) {
                  uVar14 = uVar14 + 1;
                  if (bVar3 >> 1 == uVar14) goto LAB_00743d7c;
                }
              }
              else {
                iVar5 = memcmp((void *)plVar7[4],pbVar11,plVar7[3]);
                if (iVar5 == 0) goto LAB_00743d7c;
              }
            }
          }
          else {
            if (uVar15 <= uVar14) {
              uVar9 = 0;
              if (uVar15 != 0) {
                uVar9 = uVar14 / uVar15;
              }
              uVar14 = uVar14 - uVar9 * uVar15;
            }
            if (uVar14 != unaff_x25) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = param_1 + 2;
  plVar8 = (long *)FUN_0086ab34(0x30);
  pbVar11 = (byte *)*param_4;
  local_70 = 0;
  *plVar8 = 0;
  plVar8[1] = uVar6;
  local_80 = plVar8;
  plStack_78 = plVar7;
  if ((*pbVar11 & 1) == 0) {
    lVar17 = *(long *)(pbVar11 + 8);
    lVar12 = *(long *)pbVar11;
    plVar8[4] = *(long *)(pbVar11 + 0x10);
    plVar8[3] = lVar17;
    plVar8[2] = lVar12;
  }
  else {
    FUN_002f188c(plVar8 + 2,*(undefined8 *)(pbVar11 + 0x10),*(undefined8 *)(pbVar11 + 8));
  }
  lVar12 = param_1[3];
  fVar18 = *(float *)(param_1 + 4);
  plVar8[5] = 0;
  local_70 = 1;
  if ((uVar15 == 0) || (fVar18 * (float)uVar15 < (float)(lVar12 + 1))) {
    if (uVar15 < 3) {
      uVar14 = 1;
    }
    else {
      uVar14 = (ulong)((uVar15 & uVar15 - 1) != 0);
    }
    uVar14 = uVar14 | uVar15 << 1;
    uVar15 = (ulong)((float)(lVar12 + 1) / fVar18);
    if (uVar14 <= uVar15) {
      uVar14 = uVar15;
    }
    if (uVar14 - 1 == 0) {
      uVar14 = 2;
    }
    else if ((uVar14 & uVar14 - 1) != 0) {
      uVar14 = FUN_00824cb0(uVar14);
    }
    uVar15 = param_1[1];
    if (uVar15 < uVar14) {
LAB_00743e84:
      FUN_005ff238(param_1,uVar14);
    }
    else if (uVar14 < uVar15) {
      uVar9 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar15 < 3) ||
         (uVar10 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar15 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15)))))))),
         uVar16 = NEON_uaddlv(uVar10,1),
         1 < (CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar16) & 0xffffffff))) {
        uVar9 = FUN_00824cb0();
      }
      else {
                    /* try { // try from 00743edc to 00843ee7 has its CatchHandler @ 00743f48 */
        if (1 < uVar9) {
          uVar9 = 1L << (-LZCOUNT(uVar9 - 1) & 0x3fU);
        }
      }
      if (uVar14 <= uVar9) {
        uVar14 = uVar9;
      }
      if (uVar14 < uVar15) goto LAB_00743e84;
    }
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x25 = uVar15 - 1 & uVar6;
                    /* try { // try from 00743f14 to 00843f1f has its CatchHandler @ 00743f38 */
      plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
                    /* try { // try from 00743f20 to 00843f73 has its CatchHandler @ 00743bb0 */
      goto joined_r0x00743f78;
    }
    if (uVar6 < uVar15) {
                    /* catch() { ... } // from try @ 00744004 with catch @ 00743f74 */
      plVar8 = *(long **)(*param_1 + uVar6 * 8);
      unaff_x25 = uVar6;
      goto joined_r0x00743f78;
    }
    uVar14 = 0;
    if (uVar15 != 0) {
      uVar14 = uVar6 / uVar15;
    }
    unaff_x25 = uVar6 - uVar14 * uVar15;
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar8 == (long *)0x0) goto LAB_00743f24;
LAB_00743e0c:
    *local_80 = *plVar8;
    *plVar8 = (long)local_80;
  }
  else {
    plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
joined_r0x00743f78:
    if (plVar8 != (long *)0x0) goto LAB_00743e0c;
LAB_00743f24:
    *local_80 = param_1[2];
    param_1[2] = (long)local_80;
                    /* catch() { ... } // from try @ 00743f14 with catch @ 00743f38 */
    *(long **)(*param_1 + unaff_x25 * 8) = plVar7;
    if (*local_80 != 0) {
                    /* catch() { ... } // from try @ 00743edc with catch @ 00743f48 */
      uVar6 = *(ulong *)(*local_80 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar6 = uVar6 & uVar15 - 1;
      }
      else if (uVar15 <= uVar6) {
        uVar14 = 0;
        if (uVar15 != 0) {
          uVar14 = uVar6 / uVar15;
        }
        uVar6 = uVar6 - uVar14 * uVar15;
      }
      *(long **)(*param_1 + uVar6 * 8) = local_80;
    }
  }
  uVar10 = 1;
  param_1[3] = param_1[3] + 1;
  plVar7 = local_80;
LAB_00743fc8:
  if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* try { // try from 00743ff4 to 00844003 has its CatchHandler @ 00744028 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar7,uVar10);
LAB_00743d7c:
  uVar10 = 0;
  goto LAB_00743fc8;
}


/* ELF VA 0x0064402c | FUN_0074402c */

void FUN_0074402c(byte *param_1)

{
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x0064407c | FUN_0074407c */

undefined8 * FUN_0074407c(long *param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  void *pvVar11;
  ulong uVar12;
  void *__ptr;
  undefined8 *puVar13;
  undefined8 uVar14;
  
  lVar5 = tpidr_el0;
  lVar6 = *(long *)(lVar5 + 0x28);
  lVar7 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar7 * -0x5555555555555555 + 1;
  if (uVar1 < 0x555555555555556) {
    lVar10 = param_1[2] - *param_1 >> 4;
    uVar12 = lVar10 * 0x5555555555555556;
    if (uVar12 < uVar1 || uVar12 - uVar1 == 0) {
      uVar12 = uVar1;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar10 * -0x5555555555555555)) {
      uVar12 = 0x555555555555555;
    }
    if (uVar12 == 0) {
      lVar10 = 0;
    }
    else {
      if (0x555555555555555 < uVar12) goto LAB_007442d4;
      lVar10 = FUN_0086ab34(uVar12 * 0x30);
    }
    puVar13 = (undefined8 *)(lVar10 + lVar7 * 0x10);
    lVar8 = lVar10 + uVar12 * 0x30;
    if ((*param_2 & 1) == 0) {
      uVar14 = *(undefined8 *)param_2;
      uVar9 = *(undefined8 *)(param_2 + 0x10);
      puVar13[1] = *(undefined8 *)(param_2 + 8);
      *puVar13 = uVar14;
      puVar13[2] = uVar9;
    }
    else {
      FUN_002f188c(puVar13,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
    lVar10 = lVar10 + lVar7 * 0x10;
    if ((*param_3 & 1) == 0) {
      uVar14 = *(undefined8 *)param_3;
      uVar9 = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(lVar10 + 0x20) = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)(lVar10 + 0x18) = uVar14;
      *(undefined8 *)(lVar10 + 0x28) = uVar9;
    }
    else {
      FUN_002f188c(lVar10 + 0x18,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
    }
    pvVar3 = (void *)*param_1;
    __ptr = (void *)param_1[1];
    puVar2 = puVar13 + 6;
    if (__ptr == pvVar3) {
      *param_1 = (long)puVar13;
      param_1[1] = (long)puVar2;
      param_1[2] = lVar8;
    }
    else {
      do {
        uVar14 = *(undefined8 *)((long)__ptr + -0x28);
        uVar9 = *(undefined8 *)((long)__ptr + -0x30);
        puVar13[-4] = *(undefined8 *)((long)__ptr + -0x20);
        puVar13[-5] = uVar14;
        puVar13[-6] = uVar9;
        uVar14 = *(undefined8 *)((long)__ptr + -0x10);
        uVar9 = *(undefined8 *)((long)__ptr + -0x18);
        *(undefined8 *)((long)__ptr + -0x28) = 0;
        *(undefined8 *)((long)__ptr + -0x20) = 0;
        *(undefined8 *)((long)__ptr + -0x30) = 0;
        puVar13[-1] = *(undefined8 *)((long)__ptr + -8);
        pvVar11 = (void *)((long)__ptr + -0x30);
        puVar13[-2] = uVar14;
        puVar13[-3] = uVar9;
        puVar13 = puVar13 + -6;
        *(undefined8 *)((long)__ptr + -0x10) = 0;
        *(undefined8 *)((long)__ptr + -8) = 0;
        *(undefined8 *)((long)__ptr + -0x18) = 0;
        __ptr = pvVar11;
      } while (pvVar11 != pvVar3);
      pvVar3 = (void *)*param_1;
      pvVar11 = (void *)param_1[1];
      *param_1 = (long)puVar13;
      param_1[1] = (long)puVar2;
      param_1[2] = lVar8;
      __ptr = pvVar11;
      for (; pvVar11 != pvVar3; pvVar11 = (void *)((long)pvVar11 + -0x30)) {
        if ((*(byte *)((long)pvVar11 + -0x18) & 1) == 0) {
          bVar4 = *(byte *)((long)pvVar11 + -0x30);
        }
        else {
          free(*(void **)((long)pvVar11 + -8));
          bVar4 = *(byte *)((long)pvVar11 + -0x30);
        }
        if ((bVar4 & 1) != 0) {
          free(*(void **)((long)pvVar11 + -0x20));
        }
        __ptr = pvVar3;
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    if (*(long *)(lVar5 + 0x28) == lVar6) {
      return puVar2;
    }
  }
  else {
    if (*(long *)(lVar5 + 0x28) != lVar6) goto LAB_00744324;
    FUN_007443b0(param_1);
LAB_007442d4:
    if (*(long *)(lVar5 + 0x28) == lVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
  }
LAB_00744324:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00644328 | FUN_00744328 */

void FUN_00744328(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = (byte *)(lVar2 + -0x30);
    if ((*(byte *)(lVar2 + -0x18) & 1) != 0) {
      free(*(void **)(lVar2 + -8));
    }
    if ((*(byte *)(lVar2 + -0x30) & 1) != 0) {
      free(*(void **)(lVar2 + -0x20));
    }
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x006443b0 | FUN_007443b0 */

void FUN_007443b0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x006443c8 | FUN_007443c8 */

void FUN_007443c8(long *param_1,byte *param_2,byte *param_3,long *param_4)

{
  long *plVar1;
  size_t sVar2;
  size_t sVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong unaff_x26;
  undefined2 uVar17;
  long lVar18;
  float fVar19;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar16 = *(ulong *)(param_2 + 8);
  pbVar4 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
    uVar16 = (ulong)(*param_2 >> 1);
  }
  uVar8 = FUN_0034cb08(&local_80,pbVar4,uVar16);
  uVar16 = param_1[1];
  if (uVar16 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar16 
                                                  >> 8)),POPCOUNT((char)uVar16))))))));
    uVar17 = NEON_uaddlv(uVar11,1);
    uVar15 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar17) & 0xffffffff;
    if (uVar15 < 2) {
      unaff_x26 = uVar16 - 1 & uVar8;
    }
    else {
      unaff_x26 = uVar8;
      if (uVar16 <= uVar8) {
        uVar10 = 0;
        if (uVar16 != 0) {
          uVar10 = uVar8 / uVar16;
        }
        unaff_x26 = uVar8 - uVar10 * uVar16;
      }
    }
    puVar14 = *(undefined8 **)(*param_1 + unaff_x26 * 8);
    if ((puVar14 != (undefined8 *)0x0) && (plVar9 = (long *)*puVar14, plVar9 != (long *)0x0)) {
      sVar2 = (ulong)(*param_2 >> 1);
      pbVar4 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar2 = *(size_t *)(param_2 + 8);
        pbVar4 = *(byte **)(param_2 + 0x10);
      }
      if (uVar15 < 2) {
        do {
          if (plVar9[1] == uVar8) {
            bVar5 = *(byte *)(plVar9 + 2);
            sVar3 = (ulong)(bVar5 >> 1);
            if ((bVar5 & 1) != 0) {
              sVar3 = plVar9[3];
            }
            if (sVar3 == sVar2) {
              if ((bVar5 & 1) == 0) {
                if (bVar5 < 2) {
LAB_007445fc:
                    /* try { // try from 00744600 to 0084464f has its CatchHandler @ 00744570 */
                  uVar11 = 0;
                  if (*(long *)(lVar6 + 0x28) == local_68) {
                    return;
                  }
                  goto LAB_007448bc;
                }
                uVar15 = 0;
                while (*(byte *)((long)plVar9 + uVar15 + 0x11) == pbVar4[uVar15]) {
                  uVar15 = uVar15 + 1;
                  if (bVar5 >> 1 == uVar15) goto LAB_007445fc;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar9[4],pbVar4,plVar9[3]);
                    /* try { // try from 007445f0 to 008445ff has its CatchHandler @ 00744624 */
                if (iVar7 == 0) goto LAB_007445fc;
              }
            }
          }
          else {
                    /* catch() { ... } // from try @ 00744600 with catch @ 00744570 */
            if ((plVar9[1] & uVar16 - 1) != unaff_x26) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar15 = plVar9[1];
          if (uVar15 == uVar8) {
            bVar5 = *(byte *)(plVar9 + 2);
            sVar3 = (ulong)(bVar5 >> 1);
            if ((bVar5 & 1) != 0) {
              sVar3 = plVar9[3];
            }
            if (sVar3 == sVar2) {
              if ((bVar5 & 1) == 0) {
                if (bVar5 < 2) {
LAB_00744554:
                  uVar11 = 0;
                  if (*(long *)(lVar6 + 0x28) == local_68) {
                    return;
                  }
                  goto LAB_007448bc;
                }
                uVar15 = 0;
                while (*(byte *)((long)plVar9 + uVar15 + 0x11) == pbVar4[uVar15]) {
                  uVar15 = uVar15 + 1;
                  if (bVar5 >> 1 == uVar15) goto LAB_00744554;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar9[4],pbVar4,plVar9[3]);
                if (iVar7 == 0) goto LAB_00744554;
              }
            }
          }
          else {
            if (uVar16 <= uVar15) {
              uVar10 = 0;
              if (uVar16 != 0) {
                uVar10 = uVar15 / uVar16;
              }
              uVar15 = uVar15 - uVar10 * uVar16;
            }
            if (uVar15 != unaff_x26) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
                    /* catch() { ... } // from try @ 007445f0 with catch @ 00744624 */
  plVar9 = (long *)FUN_0086ab34(0x30);
  bVar5 = *param_3;
  local_70 = 0;
  *plVar9 = 0;
  plVar9[1] = uVar8;
  local_80 = plVar9;
  plStack_78 = plVar1;
  if ((bVar5 & 1) == 0) {
    lVar18 = *(long *)param_3;
    lVar12 = *(long *)(param_3 + 0x10);
    plVar9[3] = *(long *)(param_3 + 8);
    plVar9[2] = lVar18;
    plVar9[4] = lVar12;
  }
  else {
    FUN_002f188c(plVar9 + 2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  lVar12 = param_1[3];
  fVar19 = *(float *)(param_1 + 4);
  plVar9[5] = *param_4;
  local_70 = 1;
  if ((uVar16 != 0) && ((float)(lVar12 + 1) <= fVar19 * (float)uVar16)) {
    plVar13 = *(long **)(*param_1 + unaff_x26 * 8);
    plVar9 = local_80;
    goto joined_r0x00744810;
  }
  if (uVar16 < 3) {
    uVar15 = 1;
  }
  else {
    uVar15 = (ulong)((uVar16 & uVar16 - 1) != 0);
  }
  uVar15 = uVar15 | uVar16 << 1;
  uVar16 = (ulong)((float)(lVar12 + 1) / fVar19);
  if (uVar15 <= uVar16) {
    uVar15 = uVar16;
  }
  if (uVar15 - 1 == 0) {
    uVar15 = 2;
  }
  else if ((uVar15 & uVar15 - 1) != 0) {
    uVar15 = FUN_00824cb0(uVar15);
  }
  uVar16 = param_1[1];
  if (uVar16 < uVar15) {
LAB_0074471c:
    FUN_005ff238(param_1,uVar15);
  }
  else if (uVar15 < uVar16) {
    uVar10 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar16 < 3) ||
       (uVar11 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar16 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar16 >> 8)),POPCOUNT((char)uVar16)))))))),
       uVar17 = NEON_uaddlv(uVar11,1),
       1 < (CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar17) & 0xffffffff))) {
      uVar10 = FUN_00824cb0();
    }
    else if (1 < uVar10) {
      uVar10 = 1L << (-LZCOUNT(uVar10 - 1) & 0x3fU);
    }
    if (uVar15 <= uVar10) {
      uVar15 = uVar10;
    }
    if (uVar15 < uVar16) goto LAB_0074471c;
  }
  uVar16 = param_1[1];
  plVar9 = local_80;
  if ((uVar16 & uVar16 - 1) == 0) {
    unaff_x26 = uVar16 - 1 & uVar8;
    plVar13 = *(long **)(*param_1 + unaff_x26 * 8);
  }
  else if (uVar8 < uVar16) {
    plVar13 = *(long **)(*param_1 + uVar8 * 8);
    unaff_x26 = uVar8;
  }
  else {
    uVar15 = 0;
    if (uVar16 != 0) {
      uVar15 = uVar8 / uVar16;
    }
    unaff_x26 = uVar8 - uVar15 * uVar16;
    plVar13 = *(long **)(*param_1 + unaff_x26 * 8);
  }
joined_r0x00744810:
  if (plVar13 == (long *)0x0) {
    *plVar9 = param_1[2];
    param_1[2] = (long)plVar9;
    *(long **)(*param_1 + unaff_x26 * 8) = plVar1;
    if (*plVar9 != 0) {
      uVar8 = *(ulong *)(*plVar9 + 8);
      if ((uVar16 & uVar16 - 1) == 0) {
        uVar8 = uVar8 & uVar16 - 1;
      }
      else if (uVar16 <= uVar8) {
        uVar15 = 0;
        if (uVar16 != 0) {
          uVar15 = uVar8 / uVar16;
        }
        uVar8 = uVar8 - uVar15 * uVar16;
      }
      *(long **)(*param_1 + uVar8 * 8) = plVar9;
    }
  }
  else {
    *plVar9 = *plVar13;
    *plVar13 = (long)plVar9;
  }
  uVar11 = 1;
  param_1[3] = param_1[3] + 1;
  local_80 = plVar9;
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_007448bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar9,uVar11);
}


/* ELF VA 0x006448c4 | FUN_007448c4 */

/* WARNING: Removing unreachable block (ram,0x00745574) */

void FUN_007448c4(ulong *param_1,ulong *param_2,undefined8 param_3,long param_4,uint param_5)

{
  byte *pbVar1;
  ulong uVar2;
  bool bVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong uVar13;
  byte *pbVar14;
  long lVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong *puVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong *puVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong *local_118;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  local_118 = param_2;
LAB_00744910:
  puVar18 = local_118 + -6;
  puVar19 = param_1;
LAB_0074492c:
  while( true ) {
    param_1 = puVar19;
    uVar23 = (long)local_118 - (long)param_1;
    uVar24 = ((long)uVar23 >> 4) * -0x5555555555555555;
    if (uVar24 - 2 == 0 || (long)uVar24 < 2) {
      if (uVar24 < 2) goto LAB_00745828;
      if (uVar24 == 2) {
        uVar24 = FUN_007458f0(param_3,puVar18,param_1);
        if ((uVar24 & 1) != 0) {
          uVar24 = param_1[2];
          uVar13 = param_1[1];
          uVar23 = *param_1;
          uVar8 = local_118[-5];
          uVar11 = *puVar18;
          param_1[2] = local_118[-4];
          param_1[1] = uVar8;
          *param_1 = uVar11;
          local_118[-4] = uVar24;
          local_118[-5] = uVar13;
          *puVar18 = uVar23;
          uStack_98 = param_1[4];
          local_a0 = param_1[3];
          local_90 = (void *)param_1[5];
          uVar23 = local_118[-3];
          uVar24 = local_118[-1];
          param_1[4] = local_118[-2];
          param_1[3] = uVar23;
          param_1[5] = uVar24;
          local_118[-1] = (ulong)local_90;
          local_118[-2] = uStack_98;
          local_118[-3] = local_a0;
        }
        goto LAB_00745828;
      }
    }
    else {
      if (uVar24 == 3) {
        if (*(long *)(lVar5 + 0x28) == local_70) {
          FUN_00745cd4(param_1,param_1 + 6,puVar18,param_3);
          return;
        }
        goto LAB_007458ec;
      }
      if (uVar24 == 4) {
        if (*(long *)(lVar5 + 0x28) == local_70) {
          FUN_007464d0(param_1,param_1 + 6,param_1 + 0xc,puVar18,param_3);
          return;
        }
        goto LAB_007458ec;
      }
      if (uVar24 == 5) {
        if (*(long *)(lVar5 + 0x28) == local_70) {
          FUN_00745b04(param_1,param_1 + 6,param_1 + 0xc,param_1 + 0x12,puVar18,param_3);
          return;
        }
        goto LAB_007458ec;
      }
    }
    if ((long)uVar23 < 0x480) {
      if ((param_5 & 1) == 0) {
        if ((param_1 != local_118) && (param_1 + 6 != local_118)) {
          puVar19 = param_1 + 0xb;
          puVar18 = param_1 + 6;
          do {
            puVar17 = puVar18;
            uVar24 = FUN_007458f0(param_3,puVar17,param_1);
            if ((uVar24 & 1) != 0) {
              local_90 = (void *)puVar17[2];
              uStack_98 = puVar17[1];
              local_a0 = *puVar17;
              puVar17[1] = 0;
              puVar17[2] = 0;
              *puVar17 = 0;
              uStack_80 = param_1[10];
              local_88 = param_1[9];
              local_78 = param_1[0xb];
              param_1[10] = 0;
              param_1[0xb] = 0;
              param_1[9] = 0;
              puVar18 = puVar19;
              do {
                puVar25 = puVar18;
                if ((puVar25[-5] & 1) != 0) {
                  free((void *)puVar25[-3]);
                }
                uVar24 = puVar25[-0xb];
                *(undefined2 *)(puVar25 + -0xb) = 0;
                puVar25[-4] = puVar25[-10];
                puVar25[-5] = uVar24;
                puVar25[-3] = puVar25[-9];
                if ((puVar25[-2] & 1) != 0) {
                  free((void *)*puVar25);
                }
                uVar24 = puVar25[-8];
                *(undefined2 *)(puVar25 + -8) = 0;
                puVar25[-1] = puVar25[-7];
                puVar25[-2] = uVar24;
                *puVar25 = puVar25[-6];
                uVar24 = FUN_007458f0(param_3,&local_a0,puVar25 + -0x11);
                puVar18 = puVar25 + -6;
              } while ((uVar24 & 1) != 0);
              if ((puVar25[-0xb] & 1) != 0) {
                free((void *)puVar25[-9]);
              }
              puVar25[-9] = (ulong)local_90;
              puVar25[-10] = uStack_98;
              puVar25[-0xb] = local_a0;
              if ((puVar25[-8] & 1) != 0) {
                free((void *)*puVar18);
              }
              *puVar18 = local_78;
              puVar25[-7] = uStack_80;
              puVar25[-8] = local_88;
            }
            puVar19 = puVar19 + 6;
            puVar18 = puVar17 + 6;
            param_1 = puVar17;
          } while (puVar17 + 6 != local_118);
        }
        goto LAB_00745828;
      }
      if ((param_1 == local_118) || (param_1 + 6 == local_118)) goto LAB_00745828;
      lVar15 = 0;
      puVar19 = param_1 + 6;
      puVar18 = param_1;
      goto LAB_007450a4;
    }
    if (param_4 == 0) {
      if (param_1 == local_118) goto LAB_00745828;
      uVar13 = uVar24 - 2 >> 1;
      uVar11 = uVar13;
      goto LAB_007451e4;
    }
    uVar24 = uVar24 >> 1;
    puVar19 = param_1 + uVar24 * 6;
                    /* catch() { ... } // from try @ 007449ec with catch @ 00744994 */
    if (uVar23 < 0x1801) {
      FUN_00745cd4(puVar19,param_1,puVar18,param_3);
    }
    else {
      FUN_00745cd4(param_1,puVar19,puVar18,param_3);
      puVar17 = param_1 + 6;
      FUN_00745cd4(puVar17,param_1 + uVar24 * 6 + -6,local_118 + -0xc,param_3);
                    /* try { // try from 007449e0 to 008449eb has its CatchHandler @ 00744a18 */
      FUN_00745cd4(param_1 + 0xc,puVar17 + uVar24 * 6,local_118 + -0x12,param_3);
                    /* try { // try from 007449ec to 00844a2f has its CatchHandler @ 00744994 */
      FUN_00745cd4(param_1 + uVar24 * 6 + -6,puVar19,puVar17 + uVar24 * 6,param_3);
      uVar23 = param_1[2];
      uVar9 = param_1[1];
      uVar13 = *param_1;
      uStack_98 = param_1[4];
      local_a0 = param_1[3];
      uVar8 = *puVar19;
                    /* catch() { ... } // from try @ 007449e0 with catch @ 00744a18 */
      uVar11 = puVar19[2];
      param_1[1] = puVar19[1];
      *param_1 = uVar8;
      param_1[2] = uVar11;
      puVar19[2] = uVar23;
                    /* catch() { ... } // from try @ 00744a88 with catch @ 00744a30 */
      local_90 = (void *)param_1[5];
      puVar19[1] = uVar9;
      *puVar19 = uVar13;
      uVar11 = param_1[uVar24 * 6 + 3];
      uVar23 = param_1[uVar24 * 6 + 5];
      param_1[4] = param_1[uVar24 * 6 + 4];
      param_1[3] = uVar11;
      param_1[5] = uVar23;
      param_1[uVar24 * 6 + 5] = (ulong)local_90;
      param_1[uVar24 * 6 + 4] = uStack_98;
      param_1[uVar24 * 6 + 3] = local_a0;
    }
                    /* try { // try from 00744a7c to 00844a87 has its CatchHandler @ 00744ab4 */
    if ((param_5 & 1) != 0) break;
                    /* try { // try from 00744a88 to 00844acb has its CatchHandler @ 00744a30 */
    uVar24 = FUN_007458f0(param_3,param_1 + -6,param_1);
    if ((uVar24 & 1) != 0) break;
    local_90 = (void *)param_1[2];
    uStack_98 = param_1[1];
    local_a0 = *param_1;
                    /* try { // try from 00744cf8 to 00844d3b has its CatchHandler @ 00744ca0 */
    local_78 = param_1[5];
    uStack_80 = param_1[4];
    local_88 = param_1[3];
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[3] = 0;
                    /* catch() { ... } // from try @ 00744cec with catch @ 00744d24 */
    uVar24 = FUN_007458f0(param_3,&local_a0,puVar18);
    puVar19 = param_1;
    if ((uVar24 & 1) == 0) {
      do {
        puVar19 = puVar19 + 6;
        if (local_118 <= puVar19) break;
        uVar24 = FUN_007458f0(param_3,&local_a0,puVar19);
      } while ((uVar24 & 1) == 0);
    }
    else {
      do {
        puVar19 = puVar19 + 6;
                    /* catch() { ... } // from try @ 00744d94 with catch @ 00744d3c */
        uVar24 = FUN_007458f0(param_3,&local_a0,puVar19);
      } while ((uVar24 & 1) == 0);
    }
    puVar17 = local_118;
                    /* try { // try from 00744d88 to 00844d93 has its CatchHandler @ 00744dc0 */
    if (puVar19 < local_118) {
      do {
        puVar17 = puVar17 + -6;
                    /* try { // try from 00744d94 to 00844dd7 has its CatchHandler @ 00744d3c */
        uVar24 = FUN_007458f0(param_3,&local_a0,puVar17);
      } while ((uVar24 & 1) != 0);
    }
                    /* try { // try from 00744e30 to 00844e73 has its CatchHandler @ 00744dd8 */
    while (puVar19 < puVar17) {
      uVar24 = puVar19[2];
      uVar13 = puVar19[1];
      uVar23 = *puVar19;
                    /* catch() { ... } // from try @ 00744d88 with catch @ 00744dc0 */
      uVar8 = puVar17[1];
      uVar11 = *puVar17;
      puVar19[2] = puVar17[2];
      puVar19[1] = uVar8;
      *puVar19 = uVar11;
      uVar8 = puVar17[3];
                    /* catch() { ... } // from try @ 00744e30 with catch @ 00744dd8 */
      puVar17[2] = uVar24;
      uVar24 = puVar17[5];
      puVar17[1] = uVar13;
      *puVar17 = uVar23;
      uVar13 = puVar19[4];
      uVar11 = puVar19[3];
      uVar23 = puVar19[5];
      puVar19[4] = puVar17[4];
      puVar19[3] = uVar8;
      puVar19[5] = uVar24;
      puVar17[4] = uVar13;
      puVar17[3] = uVar11;
      puVar17[5] = uVar23;
      do {
        puVar19 = puVar19 + 6;
        uVar24 = FUN_007458f0(param_3,&local_a0,puVar19);
      } while ((uVar24 & 1) == 0);
      do {
        puVar17 = puVar17 + -6;
                    /* try { // try from 00744e24 to 00844e2f has its CatchHandler @ 00744e5c */
        uVar24 = FUN_007458f0(param_3,&local_a0,puVar17);
      } while ((uVar24 & 1) != 0);
    }
    puVar17 = puVar19 + -6;
    if (puVar17 != param_1) {
      if ((*param_1 & 1) != 0) {
        free((void *)param_1[2]);
      }
      uVar23 = puVar19[-5];
      uVar24 = *puVar17;
      param_1[2] = puVar19[-4];
                    /* catch() { ... } // from try @ 00744e24 with catch @ 00744e5c */
      param_1[1] = uVar23;
      *param_1 = uVar24;
      *(undefined2 *)(puVar19 + -6) = 0;
      if ((param_1[3] & 1) != 0) {
        free((void *)param_1[5]);
      }
      uVar23 = puVar19[-2];
      uVar24 = puVar19[-3];
      param_1[5] = puVar19[-1];
      param_1[4] = uVar23;
      param_1[3] = uVar24;
      *(undefined2 *)(puVar19 + -3) = 0;
    }
    if ((*puVar17 & 1) != 0) {
      free((void *)puVar19[-4]);
    }
    puVar19[-4] = (ulong)local_90;
    puVar19[-5] = uStack_98;
    *puVar17 = local_a0;
    local_a0 = local_a0 & 0xffffffffffff0000;
    if ((puVar19[-3] & 1) != 0) {
      free((void *)puVar19[-1]);
    }
    puVar19[-1] = local_78;
    puVar19[-2] = uStack_80;
    puVar19[-3] = local_88;
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    param_5 = 0;
    param_4 = param_4 + -1;
  }
  param_4 = param_4 + -1;
  local_90 = (void *)param_1[2];
  uStack_98 = param_1[1];
  local_a0 = *param_1;
  lVar15 = 0;
  local_78 = param_1[5];
  uStack_80 = param_1[4];
  local_88 = param_1[3];
  param_1[1] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 00744a7c with catch @ 00744ab4 */
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  do {
                    /* catch() { ... } // from try @ 00744b24 with catch @ 00744acc */
    uVar24 = FUN_007458f0(param_3,(byte *)((long)param_1 + lVar15 + 0x30),&local_a0);
    lVar15 = lVar15 + 0x30;
  } while ((uVar24 & 1) != 0);
  puVar17 = (ulong *)((long)param_1 + lVar15);
  puVar25 = local_118;
  if (lVar15 == 0x30) {
    do {
                    /* try { // try from 00744b18 to 00844b23 has its CatchHandler @ 00744b50 */
      if (puVar25 <= puVar17) break;
      puVar25 = puVar25 + -6;
                    /* try { // try from 00744b24 to 00844b67 has its CatchHandler @ 00744acc */
      uVar24 = FUN_007458f0(param_3,puVar25,&local_a0);
    } while ((uVar24 & 1) == 0);
  }
  else {
    do {
      puVar25 = puVar25 + -6;
      uVar24 = FUN_007458f0(param_3,puVar25,&local_a0);
    } while ((uVar24 & 1) == 0);
  }
  puVar16 = puVar25;
  puVar19 = puVar17;
  if (puVar17 < puVar25) {
    do {
      uVar24 = puVar19[2];
      uVar13 = puVar19[1];
      uVar23 = *puVar19;
                    /* catch() { ... } // from try @ 00744b18 with catch @ 00744b50 */
      uVar8 = puVar16[1];
      uVar11 = *puVar16;
      puVar19[2] = puVar16[2];
      puVar19[1] = uVar8;
      *puVar19 = uVar11;
                    /* catch() { ... } // from try @ 00744bc0 with catch @ 00744b68 */
      uVar8 = puVar16[3];
      puVar16[2] = uVar24;
      uVar24 = puVar16[5];
      puVar16[1] = uVar13;
      *puVar16 = uVar23;
      uVar13 = puVar19[4];
      uVar11 = puVar19[3];
      uVar23 = puVar19[5];
      puVar19[4] = puVar16[4];
      puVar19[3] = uVar8;
      puVar19[5] = uVar24;
      puVar16[4] = uVar13;
      puVar16[3] = uVar11;
      puVar16[5] = uVar23;
      do {
        puVar19 = puVar19 + 6;
        uVar24 = FUN_007458f0(param_3,puVar19,&local_a0);
      } while ((uVar24 & 1) != 0);
      do {
        puVar16 = puVar16 + -6;
                    /* try { // try from 00744bb4 to 00844bbf has its CatchHandler @ 00744bec */
        uVar24 = FUN_007458f0(param_3,puVar16,&local_a0);
                    /* try { // try from 00744bc0 to 00844c03 has its CatchHandler @ 00744b68 */
      } while ((uVar24 & 1) == 0);
    } while (puVar19 < puVar16);
  }
  puVar16 = puVar19 + -6;
  if (puVar16 != param_1) {
    if ((*param_1 & 1) != 0) {
      free((void *)param_1[2]);
    }
                    /* catch() { ... } // from try @ 00744bb4 with catch @ 00744bec */
    uVar23 = puVar19[-5];
    uVar24 = *puVar16;
    param_1[2] = puVar19[-4];
    param_1[1] = uVar23;
    *param_1 = uVar24;
    *(undefined2 *)(puVar19 + -6) = 0;
    if ((param_1[3] & 1) != 0) {
                    /* catch() { ... } // from try @ 00744c5c with catch @ 00744c04 */
      free((void *)param_1[5]);
    }
    uVar23 = puVar19[-2];
    uVar24 = puVar19[-3];
    param_1[5] = puVar19[-1];
    param_1[4] = uVar23;
    param_1[3] = uVar24;
    *(undefined2 *)(puVar19 + -3) = 0;
  }
  if ((*puVar16 & 1) != 0) {
    free((void *)puVar19[-4]);
  }
  puVar19[-4] = (ulong)local_90;
  puVar19[-5] = uStack_98;
  *puVar16 = local_a0;
  local_a0 = local_a0 & 0xffffffffffff0000;
  puVar21 = puVar19 + -3;
  if ((*puVar21 & 1) == 0) {
                    /* try { // try from 00744c50 to 00844c5b has its CatchHandler @ 00744c88 */
    puVar19[-1] = local_78;
                    /* try { // try from 00744c5c to 00844c9f has its CatchHandler @ 00744c04 */
    puVar19[-2] = uStack_80;
    *puVar21 = local_88;
  }
  else {
    free((void *)puVar19[-1]);
    puVar19[-1] = local_78;
                    /* catch() { ... } // from try @ 00744c50 with catch @ 00744c88 */
    puVar19[-2] = uStack_80;
    *puVar21 = local_88;
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
  }
                    /* catch() { ... } // from try @ 00744cf8 with catch @ 00744ca0 */
  if (puVar25 <= puVar17) {
    uVar24 = FUN_00745ed8(param_1,puVar16,param_3);
    uVar23 = FUN_00745ed8(puVar19,local_118,param_3);
    if ((uVar23 & 1) != 0) goto LAB_00744ee8;
    if ((uVar24 & 1) != 0) goto LAB_0074492c;
  }
  FUN_007448c4(param_1,puVar16,param_3,param_4,param_5 & 1);
  param_5 = 0;
                    /* try { // try from 00744cec to 00844cf7 has its CatchHandler @ 00744d24 */
  goto LAB_0074492c;
LAB_007450a4:
  do {
    puVar17 = puVar19;
    uVar24 = FUN_007458f0(param_3,puVar17,puVar18);
    if ((uVar24 & 1) != 0) {
      local_90 = (void *)puVar17[2];
      uStack_98 = puVar17[1];
      local_a0 = *puVar17;
      puVar17[1] = 0;
      puVar17[2] = 0;
      *puVar17 = 0;
      uStack_80 = puVar18[10];
      local_88 = puVar18[9];
      local_78 = puVar18[0xb];
      puVar18[10] = 0;
      puVar18[0xb] = 0;
      puVar18[9] = 0;
      lVar6 = lVar15;
      do {
        lVar22 = lVar6;
        pbVar14 = (byte *)((long)param_1 + lVar22);
        if ((pbVar14[0x30] & 1) != 0) {
          free(*(void **)(pbVar14 + 0x40));
        }
        uVar12 = *(undefined8 *)pbVar14;
        ((byte *)((long)param_1 + lVar22))[0] = 0;
        ((byte *)((long)param_1 + lVar22))[1] = 0;
        *(undefined8 *)(pbVar14 + 0x38) = *(undefined8 *)(pbVar14 + 8);
        *(undefined8 *)(pbVar14 + 0x30) = uVar12;
        *(undefined8 *)(pbVar14 + 0x40) = *(undefined8 *)(pbVar14 + 0x10);
        if ((pbVar14[0x48] & 1) != 0) {
          free(*(void **)((long)param_1 + lVar22 + 0x58));
        }
        uVar27 = *(undefined8 *)((long)param_1 + lVar22 + 0x20);
        uVar26 = *(undefined8 *)((long)param_1 + lVar22 + 0x18);
        uVar12 = *(undefined8 *)((long)param_1 + lVar22 + 0x28);
        pbVar1 = (byte *)((long)param_1 + lVar22 + 0x18);
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        *(undefined8 *)(pbVar14 + 0x50) = uVar27;
        *(undefined8 *)(pbVar14 + 0x48) = uVar26;
        *(undefined8 *)(pbVar14 + 0x58) = uVar12;
        if (lVar22 == 0) {
          bVar4 = (byte)*param_1;
          puVar19 = param_1;
          goto joined_r0x00745180;
        }
        uVar24 = FUN_007458f0(param_3,&local_a0,(byte *)((long)param_1 + lVar22 + -0x30));
        lVar6 = lVar22 + -0x30;
      } while ((uVar24 & 1) != 0);
      puVar19 = (ulong *)((long)param_1 + lVar22);
      bVar4 = (byte)*puVar19;
joined_r0x00745180:
      if ((bVar4 & 1) != 0) {
        free((void *)puVar19[2]);
      }
      puVar19[2] = (ulong)local_90;
      puVar19[1] = uStack_98;
      *puVar19 = local_a0;
      if ((*(byte *)((long)param_1 + lVar22 + 0x18) & 1) != 0) {
        free((void *)puVar19[5]);
      }
      *(ulong *)((long)param_1 + lVar22 + 0x28) = local_78;
      *(ulong *)((long)param_1 + lVar22 + 0x20) = uStack_80;
      *(ulong *)((long)param_1 + lVar22 + 0x18) = local_88;
    }
    lVar15 = lVar15 + 0x30;
    puVar19 = puVar17 + 6;
    puVar18 = puVar17;
  } while (puVar17 + 6 != local_118);
  goto LAB_00745828;
LAB_00744ee8:
  local_118 = puVar16;
  if ((uVar24 & 1) != 0) goto LAB_00745828;
  goto LAB_00744910;
LAB_007451e4:
  do {
    if ((long)uVar11 <= (long)uVar13) {
      uVar9 = uVar11 << 1 | 1;
      uVar8 = uVar11 * 2 + 2;
      puVar18 = param_1 + uVar9 * 6;
      uVar28 = uVar9;
      puVar19 = puVar18;
      if ((long)uVar8 < (long)uVar24) {
        uVar7 = FUN_007458f0(param_3,puVar18,puVar18 + 6);
        uVar28 = uVar8;
        puVar19 = puVar18 + 6;
        if ((uVar7 & 1) == 0) {
          uVar28 = uVar9;
          puVar19 = puVar18;
        }
      }
      puVar18 = param_1 + uVar11 * 6;
      uVar8 = FUN_007458f0(param_3,puVar19,puVar18);
      if ((uVar8 & 1) == 0) {
        local_90 = (void *)puVar18[2];
        uStack_98 = puVar18[1];
        local_a0 = *puVar18;
        puVar18[1] = 0;
        puVar18[2] = 0;
        *puVar18 = 0;
        local_78 = param_1[uVar11 * 6 + 5];
        uStack_80 = param_1[uVar11 * 6 + 4];
        local_88 = param_1[uVar11 * 6 + 3];
        param_1[uVar11 * 6 + 4] = 0;
        param_1[uVar11 * 6 + 5] = 0;
        param_1[uVar11 * 6 + 3] = 0;
        do {
          puVar17 = puVar19;
          if ((*puVar18 & 1) != 0) {
            free((void *)puVar18[2]);
          }
          uVar9 = puVar17[1];
          uVar8 = *puVar17;
          puVar18[2] = puVar17[2];
          puVar18[1] = uVar9;
          *puVar18 = uVar8;
          *(undefined2 *)puVar17 = 0;
          if ((puVar18[3] & 1) != 0) {
            free((void *)puVar18[5]);
          }
          uVar9 = puVar17[4];
          uVar8 = puVar17[3];
          puVar18[5] = puVar17[5];
          puVar18[4] = uVar9;
          puVar18[3] = uVar8;
          *(undefined2 *)(puVar17 + 3) = 0;
          if ((long)uVar13 < (long)uVar28) break;
          uVar9 = uVar28 << 1 | 1;
          uVar8 = uVar28 * 2 + 2;
          puVar19 = param_1 + uVar9 * 6;
          uVar28 = uVar9;
          if ((long)uVar8 < (long)uVar24) {
            uVar9 = FUN_007458f0(param_3,puVar19,puVar19 + 6);
            if ((uVar9 & 1) != 0) {
              uVar28 = uVar8;
              puVar19 = puVar19 + 6;
            }
          }
          uVar8 = FUN_007458f0(param_3,puVar19,&local_a0);
          puVar18 = puVar17;
        } while ((uVar8 & 1) == 0);
        if ((*puVar17 & 1) != 0) {
          free((void *)puVar17[2]);
        }
        puVar17[2] = (ulong)local_90;
        puVar17[1] = uStack_98;
        *puVar17 = local_a0;
        if ((puVar17[3] & 1) != 0) {
          free((void *)puVar17[5]);
        }
        puVar17[5] = local_78;
        puVar17[4] = uStack_80;
        puVar17[3] = local_88;
      }
    }
    bVar3 = uVar11 != 0;
    uVar11 = uVar11 - 1;
  } while (bVar3);
  uVar24 = uVar23 / 0x30;
  do {
    uVar11 = param_1[2];
    uVar28 = param_1[1];
    uVar8 = *param_1;
    uVar13 = param_1[5];
    uVar7 = param_1[4];
    uVar9 = param_1[3];
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[3] = 0;
    puVar19 = param_1;
    uVar23 = 0;
    do {
      uVar2 = uVar23 << 1 | 1;
      uVar29 = uVar23 * 2 + 2;
      puVar18 = puVar19 + uVar23 * 6 + 6;
      uVar20 = uVar2;
      puVar17 = puVar18;
      if ((long)uVar29 < (long)uVar24) {
        uVar10 = FUN_007458f0(param_3,puVar18,puVar19 + uVar23 * 6 + 0xc);
        uVar20 = uVar29;
        puVar17 = puVar19 + uVar23 * 6 + 0xc;
        if ((uVar10 & 1) == 0) {
          uVar20 = uVar2;
          puVar17 = puVar18;
        }
      }
      if ((*puVar19 & 1) != 0) {
        free((void *)puVar19[2]);
      }
      uVar29 = puVar17[1];
      uVar23 = *puVar17;
      puVar19[2] = puVar17[2];
      puVar19[1] = uVar29;
      *puVar19 = uVar23;
      *(undefined2 *)puVar17 = 0;
      if ((puVar19[3] & 1) != 0) {
        free((void *)puVar19[5]);
      }
      uVar29 = puVar17[4];
      uVar23 = puVar17[3];
      puVar19[5] = puVar17[5];
      puVar19[4] = uVar29;
      puVar19[3] = uVar23;
      *(undefined2 *)(puVar17 + 3) = 0;
      puVar19 = puVar17;
      uVar23 = uVar20;
    } while ((long)uVar20 <= (long)(uVar24 - 2 >> 1));
    puVar19 = local_118 + -6;
    if (puVar17 == puVar19) {
      if ((*puVar17 & 1) != 0) {
        free((void *)puVar17[2]);
      }
      puVar17[2] = uVar11;
      puVar17[1] = uVar28;
      *puVar17 = uVar8;
      if ((puVar17[3] & 1) != 0) {
        free((void *)puVar17[5]);
      }
                    /* try { // try from 00745560 to 0084556f has its CatchHandler @ 00745594 */
      puVar17[5] = uVar13;
      puVar17[4] = uVar7;
      puVar17[3] = uVar9;
                    /* try { // try from 00745570 to 008455bf has its CatchHandler @ 007454e8 */
    }
    else {
      if ((*puVar17 & 1) != 0) {
        free((void *)puVar17[2]);
      }
      uVar29 = local_118[-5];
      uVar23 = *puVar19;
      puVar17[2] = local_118[-4];
      puVar17[1] = uVar29;
      *puVar17 = uVar23;
      *(undefined2 *)(local_118 + -6) = 0;
                    /* catch() { ... } // from try @ 00745570 with catch @ 007454e8 */
      if ((puVar17[3] & 1) != 0) {
        free((void *)puVar17[5]);
      }
      uVar29 = local_118[-2];
      uVar23 = local_118[-3];
      puVar17[5] = local_118[-1];
      puVar17[4] = uVar29;
      puVar17[3] = uVar23;
      *(undefined2 *)(local_118 + -3) = 0;
      if ((local_118[-6] & 1) == 0) {
        local_118[-4] = uVar11;
        local_118[-5] = uVar28;
        *puVar19 = uVar8;
      }
      else {
        free((void *)local_118[-4]);
                    /* catch() { ... } // from try @ 00745560 with catch @ 00745594 */
        local_118[-4] = uVar11;
        local_118[-5] = uVar28;
        *puVar19 = uVar8;
        if ((local_118[-3] & 1) != 0) {
          free((void *)local_118[-1]);
        }
      }
      pbVar14 = (byte *)((long)puVar17 + (0x30 - (long)param_1));
      local_118[-1] = uVar13;
      local_118[-2] = uVar7;
      local_118[-3] = uVar9;
      if (0x30 < (long)pbVar14) {
        uVar11 = (ulong)pbVar14 / 0x30 - 2 >> 1;
        uVar23 = FUN_007458f0(param_3,param_1 + uVar11 * 6,puVar17);
        if ((uVar23 & 1) != 0) {
          local_90 = (void *)puVar17[2];
          uStack_98 = puVar17[1];
          local_a0 = *puVar17;
          local_78 = puVar17[5];
          uStack_80 = puVar17[4];
          local_88 = puVar17[3];
          puVar17[1] = 0;
          puVar17[2] = 0;
          *puVar17 = 0;
          puVar17[4] = 0;
          puVar17[5] = 0;
          puVar17[3] = 0;
          puVar18 = param_1 + uVar11 * 6;
          do {
            puVar25 = puVar18;
            if ((*puVar17 & 1) != 0) {
              free((void *)puVar17[2]);
            }
            uVar13 = puVar25[1];
            uVar23 = *puVar25;
            puVar17[2] = puVar25[2];
            puVar17[1] = uVar13;
            *puVar17 = uVar23;
            *(undefined2 *)puVar25 = 0;
            if ((puVar17[3] & 1) != 0) {
              free((void *)puVar17[5]);
            }
            uVar13 = puVar25[4];
            uVar23 = puVar25[3];
            puVar17[5] = puVar25[5];
            puVar17[4] = uVar13;
            puVar17[3] = uVar23;
            *(undefined2 *)(puVar25 + 3) = 0;
            if (uVar11 == 0) break;
            uVar11 = uVar11 - 1 >> 1;
            uVar23 = FUN_007458f0(param_3,param_1 + uVar11 * 6,&local_a0);
            puVar18 = param_1 + uVar11 * 6;
            puVar17 = puVar25;
          } while ((uVar23 & 1) != 0);
          if ((*puVar25 & 1) != 0) {
            free((void *)puVar25[2]);
          }
          puVar25[2] = (ulong)local_90;
          puVar25[1] = uStack_98;
          *puVar25 = local_a0;
          if ((puVar25[3] & 1) != 0) {
            free((void *)puVar25[5]);
          }
          puVar25[5] = local_78;
          puVar25[4] = uStack_80;
          puVar25[3] = local_88;
        }
      }
    }
    bVar3 = 2 < (long)uVar24;
    uVar24 = uVar24 - 1;
    local_118 = puVar19;
  } while (bVar3);
LAB_00745828:
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return;
  }
LAB_007458ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006458f0 | FUN_007458f0 */

void FUN_007458f0(undefined8 *param_1,ulong *param_2,ulong *param_3)

{
  size_t __n;
  byte *__s2;
  byte *__s1;
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 00745a18 with catch @ 0074590c */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar6 = (undefined8 *)*param_1;
  if ((*param_2 & 1) == 0) {
    uStack_58 = param_2[1];
    local_60 = *param_2;
    local_50 = (void *)param_2[2];
  }
  else {
    FUN_002f188c(&local_60,param_2[2],param_2[1]);
  }
                    /* try { // try from 00745964 to 00845a17 has its CatchHandler @ 00745a2c */
  uVar7 = local_60 >> 1 & 0x7f;
  if ((local_60 & 1) != 0) {
    uVar7 = uStack_58;
  }
  FUN_00826660(&local_60,uVar7 - 9,0);
  lVar4 = FUN_00746274(*puVar6,&local_60);
  if (lVar4 == 0) {
    uVar7 = 0xffffffffffffffff;
  }
  else {
    uVar7 = *(ulong *)(lVar4 + 0x28);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  param_1 = (undefined8 *)*param_1;
  if ((*param_3 & 1) == 0) {
    uStack_78 = param_3[1];
    local_80 = *param_3;
    local_70 = (void *)param_3[2];
  }
  else {
    FUN_002f188c(&local_80,param_3[2],param_3[1]);
  }
  uVar5 = local_80 >> 1 & 0x7f;
  if ((local_80 & 1) != 0) {
    uVar5 = uStack_78;
  }
  FUN_00826660(&local_80,uVar5 - 9,0);
  lVar4 = FUN_00746274(*param_1,&local_80);
  if (lVar4 == 0) {
    uVar5 = 0xffffffffffffffff;
  }
  else {
    uVar5 = *(ulong *)(lVar4 + 0x28);
  }
  if ((local_80 & 1) != 0) {
                    /* try { // try from 00745a18 to 00845b6f has its CatchHandler @ 0074590c */
    free(local_70);
  }
  bVar2 = uVar7 < uVar5;
  if (uVar7 == uVar5) {
    __s2 = (byte *)param_3[2];
                    /* catch() { ... } // from try @ 00745964 with catch @ 00745a2c */
    bVar2 = ((byte)*param_3 & 1) == 0;
    if (bVar2) {
      __s2 = (byte *)((long)param_3 + 1);
    }
    uVar7 = (ulong)(byte)((byte)*param_3 >> 1);
    if (!bVar2) {
      uVar7 = param_3[1];
    }
    uVar5 = param_2[1];
    __s1 = (byte *)param_2[2];
    if (((byte)*param_2 & 1) == 0) {
      __s1 = (byte *)((long)param_2 + 1);
      uVar5 = (ulong)(byte)((byte)*param_2 >> 1);
    }
    __n = uVar7;
    if (uVar5 <= uVar7) {
      __n = uVar5;
    }
    iVar3 = memcmp(__s1,__s2,__n);
    bVar2 = uVar5 < uVar7;
    if (iVar3 != 0) {
      bVar2 = iVar3 < 0;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}


/* ELF VA 0x00645b04 | FUN_00745b04 */

void FUN_00745b04(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  FUN_007464d0();
  uVar2 = FUN_007458f0(param_6,param_5,param_4);
  if ((uVar2 & 1) != 0) {
    uVar6 = *param_5;
    uVar4 = param_5[2];
    uVar8 = param_4[1];
    uVar7 = *param_4;
    uVar5 = param_4[2];
    param_4[1] = param_5[1];
    *param_4 = uVar6;
    param_4[2] = uVar4;
    param_5[1] = uVar8;
    *param_5 = uVar7;
    uVar6 = param_5[3];
    uVar4 = param_5[5];
    param_5[2] = uVar5;
    uVar8 = param_4[4];
    uVar7 = param_4[3];
    uVar5 = param_4[5];
    param_4[4] = param_5[4];
    param_4[3] = uVar6;
    param_4[5] = uVar4;
    param_5[4] = uVar8;
    param_5[3] = uVar7;
    param_5[5] = uVar5;
    uVar2 = FUN_007458f0(param_6,param_4,param_3);
    if ((uVar2 & 1) != 0) {
      uVar6 = *param_4;
      uVar4 = param_4[2];
      uVar8 = param_3[1];
      uVar7 = *param_3;
      uVar5 = param_3[2];
      param_3[1] = param_4[1];
      *param_3 = uVar6;
      param_3[2] = uVar4;
      param_4[1] = uVar8;
      *param_4 = uVar7;
      uVar6 = param_4[3];
      uVar4 = param_4[5];
      param_4[2] = uVar5;
      uVar8 = param_3[4];
      uVar7 = param_3[3];
      uVar5 = param_3[5];
      param_3[4] = param_4[4];
      param_3[3] = uVar6;
      param_3[5] = uVar4;
      param_4[4] = uVar8;
      param_4[3] = uVar7;
      param_4[5] = uVar5;
      uVar2 = FUN_007458f0(param_6,param_3,param_2);
      if ((uVar2 & 1) != 0) {
        uVar6 = *param_3;
        uVar4 = param_3[2];
        uVar8 = param_2[1];
        uVar7 = *param_2;
        uVar5 = param_2[2];
        param_2[1] = param_3[1];
        *param_2 = uVar6;
        param_2[2] = uVar4;
        param_3[1] = uVar8;
        *param_3 = uVar7;
        uVar6 = param_3[3];
        uVar4 = param_3[5];
        param_3[2] = uVar5;
        uVar8 = param_2[4];
        uVar7 = param_2[3];
        uVar5 = param_2[5];
        param_2[4] = param_3[4];
        param_2[3] = uVar6;
        param_2[5] = uVar4;
        param_3[4] = uVar8;
        param_3[3] = uVar7;
        param_3[5] = uVar5;
        uVar2 = FUN_007458f0(param_6,param_2,param_1);
        if ((uVar2 & 1) != 0) {
          uVar6 = *param_2;
          uVar4 = param_2[2];
          uVar8 = param_1[1];
          uVar7 = *param_1;
          uVar5 = param_1[2];
          param_1[1] = param_2[1];
          *param_1 = uVar6;
          param_1[2] = uVar4;
          param_2[1] = uVar8;
          *param_2 = uVar7;
          uVar6 = param_2[3];
          uVar4 = param_2[5];
          param_2[2] = uVar5;
          uVar8 = param_1[4];
          uVar7 = param_1[3];
          uVar5 = param_1[5];
          param_1[4] = param_2[4];
          param_1[3] = uVar6;
          param_1[5] = uVar4;
          param_2[4] = uVar8;
          param_2[3] = uVar7;
          param_2[5] = uVar5;
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00645cd4 | FUN_00745cd4 */

void FUN_00745cd4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_007458f0(param_4,param_2,param_1);
  uVar3 = FUN_007458f0(param_4,param_3,param_2);
  if ((uVar2 & 1) == 0) {
    if ((uVar3 & 1) != 0) {
      uVar7 = *param_3;
      uVar5 = param_3[2];
      uVar9 = param_2[1];
      uVar8 = *param_2;
      uVar6 = param_2[2];
      param_2[1] = param_3[1];
      *param_2 = uVar7;
      param_2[2] = uVar5;
      param_3[1] = uVar9;
      *param_3 = uVar8;
      uVar7 = param_3[3];
      uVar5 = param_3[5];
      param_3[2] = uVar6;
      uVar9 = param_2[4];
      uVar8 = param_2[3];
      uVar6 = param_2[5];
      param_2[4] = param_3[4];
      param_2[3] = uVar7;
      param_2[5] = uVar5;
      param_3[4] = uVar9;
      param_3[3] = uVar8;
      param_3[5] = uVar6;
      uVar2 = FUN_007458f0(param_4,param_2,param_1);
      if ((uVar2 & 1) != 0) {
        uVar7 = *param_2;
        uVar5 = param_2[2];
        uVar9 = param_1[1];
        uVar8 = *param_1;
        uVar6 = param_1[2];
        param_1[1] = param_2[1];
        *param_1 = uVar7;
        param_1[2] = uVar5;
        param_2[1] = uVar9;
        *param_2 = uVar8;
        uVar7 = param_2[3];
        uVar5 = param_2[5];
        param_2[2] = uVar6;
        uVar9 = param_1[4];
        uVar8 = param_1[3];
        uVar6 = param_1[5];
        param_1[4] = param_2[4];
        param_1[3] = uVar7;
        param_1[5] = uVar5;
        param_2[4] = uVar9;
        param_2[3] = uVar8;
        param_2[5] = uVar6;
      }
    }
  }
  else {
    if ((uVar3 & 1) == 0) {
      uVar7 = *param_2;
      uVar5 = param_2[2];
      uVar9 = param_1[1];
      uVar8 = *param_1;
      uVar6 = param_1[2];
      param_1[1] = param_2[1];
      *param_1 = uVar7;
      param_1[2] = uVar5;
      param_2[1] = uVar9;
      *param_2 = uVar8;
      uVar7 = param_2[3];
      uVar5 = param_2[5];
      param_2[2] = uVar6;
      uVar9 = param_1[4];
      uVar8 = param_1[3];
      uVar6 = param_1[5];
      param_1[4] = param_2[4];
      param_1[3] = uVar7;
      param_1[5] = uVar5;
      param_2[4] = uVar9;
      param_2[3] = uVar8;
      param_2[5] = uVar6;
      uVar2 = FUN_007458f0(param_4,param_3,param_2);
      if ((uVar2 & 1) == 0) goto LAB_00745ea4;
      uVar7 = *param_3;
      uVar5 = param_3[2];
      uVar9 = param_2[1];
      uVar8 = *param_2;
      uVar6 = param_2[2];
      param_2[1] = param_3[1];
      *param_2 = uVar7;
      param_2[2] = uVar5;
      param_3[1] = uVar9;
      *param_3 = uVar8;
      uVar7 = param_3[3];
      uVar5 = param_3[5];
      param_3[2] = uVar6;
      uVar9 = param_2[4];
      uVar8 = param_2[3];
      uVar6 = param_2[5];
      param_2[4] = param_3[4];
      param_2[3] = uVar7;
      param_2[5] = uVar5;
    }
    else {
      uVar7 = *param_3;
      uVar5 = param_3[2];
      uVar9 = param_1[1];
      uVar8 = *param_1;
      uVar6 = param_1[2];
      param_1[1] = param_3[1];
      *param_1 = uVar7;
      param_1[2] = uVar5;
      param_3[1] = uVar9;
      *param_3 = uVar8;
      uVar7 = param_3[3];
      uVar5 = param_3[5];
      param_3[2] = uVar6;
      uVar9 = param_1[4];
      uVar8 = param_1[3];
      uVar6 = param_1[5];
      param_1[4] = param_3[4];
      param_1[3] = uVar7;
      param_1[5] = uVar5;
    }
    param_3[4] = uVar9;
    param_3[3] = uVar8;
    param_3[5] = uVar6;
  }
LAB_00745ea4:
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00645ed8 | FUN_00745ed8 */

void FUN_00745ed8(byte *param_1,byte *param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  long local_68;
  
  lVar3 = tpidr_el0;
  uVar6 = ((long)param_2 - (long)param_1 >> 4) * -0x5555555555555555;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((long)uVar6 < 3) {
    if (1 < uVar6) {
      if (uVar6 != 2) goto LAB_0074603c;
      pbVar9 = param_2 + -0x30;
      uVar6 = FUN_007458f0(param_3,pbVar9,param_1);
      if ((uVar6 & 1) != 0) {
        uVar14 = *(undefined8 *)pbVar9;
        uVar7 = *(undefined8 *)(param_2 + -0x20);
        bVar5 = true;
        uVar16 = *(undefined8 *)(param_1 + 8);
        uVar15 = *(undefined8 *)param_1;
        uVar8 = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + -0x28);
        *(undefined8 *)param_1 = uVar14;
        *(undefined8 *)(param_1 + 0x10) = uVar7;
        *(undefined8 *)(param_2 + -0x28) = uVar16;
        *(undefined8 *)pbVar9 = uVar15;
        uVar14 = *(undefined8 *)(param_2 + -0x18);
        uVar7 = *(undefined8 *)(param_2 + -8);
        *(undefined8 *)(param_2 + -0x20) = uVar8;
        uVar16 = *(undefined8 *)(param_1 + 0x20);
        uVar15 = *(undefined8 *)(param_1 + 0x18);
        uVar8 = *(undefined8 *)(param_1 + 0x28);
        *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + -0x10);
        *(undefined8 *)(param_1 + 0x18) = uVar14;
        *(undefined8 *)(param_1 + 0x28) = uVar7;
        *(undefined8 *)(param_2 + -0x10) = uVar16;
        *(undefined8 *)(param_2 + -0x18) = uVar15;
        *(undefined8 *)(param_2 + -8) = uVar8;
        if (*(long *)(lVar3 + 0x28) == local_68) {
          return;
        }
        goto LAB_00746270;
      }
    }
  }
  else {
    if (uVar6 == 3) {
      FUN_00745cd4(param_1,param_1 + 0x30,param_2 + -0x30,param_3);
      bVar5 = true;
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_00746270;
    }
    if (uVar6 == 4) {
      FUN_007464d0(param_1,param_1 + 0x30,param_1 + 0x60,param_2 + -0x30,param_3);
      bVar5 = true;
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_00746270;
    }
    if (uVar6 == 5) {
      FUN_00745b04(param_1,param_1 + 0x30,param_1 + 0x60,param_1 + 0x90,param_2 + -0x30,param_3);
      bVar5 = true;
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_00746270;
    }
LAB_0074603c:
    FUN_00745cd4(param_1,param_1 + 0x30,param_1 + 0x60,param_3);
    if (param_1 + 0x90 != param_2) {
      lVar11 = 0;
      iVar12 = 0;
      pbVar9 = param_1 + 0x60;
      pbVar10 = param_1 + 0x90;
      do {
        uVar6 = FUN_007458f0(param_3,pbVar10,pbVar9);
        if ((uVar6 & 1) != 0) {
          uStack_c8 = *(undefined8 *)(pbVar10 + 8);
          local_d0 = *(undefined8 *)pbVar10;
          local_c0 = *(undefined8 *)(pbVar10 + 0x10);
          pbVar10[0] = 0;
          pbVar10[1] = 0;
          pbVar10[2] = 0;
          pbVar10[3] = 0;
          pbVar10[4] = 0;
          pbVar10[5] = 0;
          pbVar10[6] = 0;
          pbVar10[7] = 0;
          pbVar10[8] = 0;
          pbVar10[9] = 0;
          pbVar10[10] = 0;
          pbVar10[0xb] = 0;
          pbVar10[0xc] = 0;
          pbVar10[0xd] = 0;
          pbVar10[0xe] = 0;
          pbVar10[0xf] = 0;
          uStack_b0 = *(undefined8 *)(pbVar10 + 0x20);
          local_b8 = *(undefined8 *)(pbVar10 + 0x18);
          local_a8 = *(undefined8 *)(pbVar10 + 0x28);
          pbVar10[0x10] = 0;
          pbVar10[0x11] = 0;
          pbVar10[0x12] = 0;
          pbVar10[0x13] = 0;
          pbVar10[0x14] = 0;
          pbVar10[0x15] = 0;
          pbVar10[0x16] = 0;
          pbVar10[0x17] = 0;
          pbVar10[0x18] = 0;
          pbVar10[0x19] = 0;
          pbVar10[0x1a] = 0;
          pbVar10[0x1b] = 0;
          pbVar10[0x1c] = 0;
          pbVar10[0x1d] = 0;
          pbVar10[0x1e] = 0;
          pbVar10[0x1f] = 0;
          pbVar10[0x20] = 0;
          pbVar10[0x21] = 0;
          pbVar10[0x22] = 0;
          pbVar10[0x23] = 0;
          pbVar10[0x24] = 0;
          pbVar10[0x25] = 0;
          pbVar10[0x26] = 0;
          pbVar10[0x27] = 0;
          pbVar10[0x28] = 0;
          pbVar10[0x29] = 0;
          pbVar10[0x2a] = 0;
          pbVar10[0x2b] = 0;
          pbVar10[0x2c] = 0;
          pbVar10[0x2d] = 0;
          pbVar10[0x2e] = 0;
          pbVar10[0x2f] = 0;
          lVar4 = lVar11;
          do {
            lVar13 = lVar4;
            if ((param_1[lVar13 + 0x90] & 1) != 0) {
              free(*(void **)(param_1 + lVar13 + 0xa0));
            }
            uVar7 = *(undefined8 *)(param_1 + lVar13 + 0x60);
            param_1[lVar13 + 0x60] = 0;
            param_1[lVar13 + 0x61] = 0;
            *(undefined8 *)(param_1 + lVar13 + 0x98) = *(undefined8 *)(param_1 + lVar13 + 0x68);
            *(undefined8 *)(param_1 + lVar13 + 0x90) = uVar7;
            *(undefined8 *)(param_1 + lVar13 + 0xa0) = *(undefined8 *)(param_1 + lVar13 + 0x70);
            if ((param_1[lVar13 + 0xa8] & 1) != 0) {
              free(*(void **)(param_1 + lVar13 + 0xb8));
            }
            uVar14 = *(undefined8 *)(param_1 + lVar13 + 0x80);
            uVar8 = *(undefined8 *)(param_1 + lVar13 + 0x78);
            uVar7 = *(undefined8 *)(param_1 + lVar13 + 0x88);
            (param_1 + lVar13 + 0x78)[0] = 0;
            (param_1 + lVar13 + 0x78)[1] = 0;
            *(undefined8 *)(param_1 + lVar13 + 0xb0) = uVar14;
            *(undefined8 *)(param_1 + lVar13 + 0xa8) = uVar8;
            *(undefined8 *)(param_1 + lVar13 + 0xb8) = uVar7;
            if (lVar13 == -0x60) {
              bVar2 = *param_1;
              pbVar9 = param_1;
              goto joined_r0x00746188;
            }
            uVar6 = FUN_007458f0(param_3,&local_d0,param_1 + lVar13 + 0x30);
            lVar4 = lVar13 + -0x30;
          } while ((uVar6 & 1) != 0);
          pbVar9 = param_1 + lVar13 + 0x60;
          bVar2 = *pbVar9;
joined_r0x00746188:
          if ((bVar2 & 1) != 0) {
            free(*(void **)(pbVar9 + 0x10));
          }
          *(undefined8 *)(pbVar9 + 8) = uStack_c8;
          *(undefined8 *)pbVar9 = local_d0;
          *(undefined8 *)(pbVar9 + 0x10) = local_c0;
          if ((param_1[lVar13 + 0x78] & 1) != 0) {
            free(*(void **)(pbVar9 + 0x28));
          }
          iVar12 = iVar12 + 1;
          *(undefined8 *)(param_1 + lVar13 + 0x80) = uStack_b0;
          *(undefined8 *)(param_1 + lVar13 + 0x78) = local_b8;
          *(undefined8 *)(param_1 + lVar13 + 0x88) = local_a8;
          if (iVar12 == 8) {
            bVar5 = pbVar10 + 0x30 == param_2;
            if (*(long *)(lVar3 + 0x28) == local_68) {
              return;
            }
            goto LAB_00746270;
          }
        }
        pbVar1 = pbVar10 + 0x30;
        lVar11 = lVar11 + 0x30;
        pbVar9 = pbVar10;
        pbVar10 = pbVar1;
      } while (pbVar1 != param_2);
      bVar5 = true;
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_00746270;
    }
  }
  bVar5 = true;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_00746270:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}


/* ELF VA 0x00646274 | FUN_00746274 */

long * FUN_00746274(long *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined1 uStack_59;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uVar8 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar8 = (ulong)(*param_2 >> 1);
  }
  uVar8 = FUN_0034cb08(&uStack_59,pbVar3,uVar8);
  uVar13 = param_1[1];
  if (uVar13 == 0) {
LAB_00746490:
    plVar10 = (long *)0x0;
  }
  else {
    uVar15 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar13 
                                                  >> 8)),POPCOUNT((char)uVar13))))))));
    uVar14 = NEON_uaddlv(uVar15,1);
    uVar11 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
    if (uVar11 < 2) {
      uVar12 = uVar13 - 1 & uVar8;
    }
    else {
      uVar12 = uVar8;
      if (uVar13 <= uVar8) {
        uVar12 = 0;
        if (uVar13 != 0) {
          uVar12 = uVar8 / uVar13;
        }
        uVar12 = uVar8 - uVar12 * uVar13;
      }
    }
    plVar9 = *(long **)(*param_1 + uVar12 * 8);
    plVar10 = (long *)0x0;
    if ((plVar9 != (long *)0x0) && (plVar10 = (long *)*plVar9, plVar10 != (long *)0x0)) {
      sVar1 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      if (uVar11 < 2) {
        do {
          if (plVar10[1] == uVar8) {
            bVar4 = *(byte *)(plVar10 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) break;
                uVar11 = 0;
                while (*(byte *)((long)plVar10 + uVar11 + 0x11) == pbVar3[uVar11]) {
                  uVar11 = uVar11 + 1;
                  if (bVar4 >> 1 == uVar11) goto LAB_00746494;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar7 == 0) break;
              }
            }
          }
          else if ((plVar10[1] & uVar13 - 1) != uVar12) goto LAB_00746490;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar10[1];
          if (uVar11 == uVar8) {
            bVar4 = *(byte *)(plVar10 + 2);
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = plVar10[3];
            }
            if (sVar2 == sVar1) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) break;
                uVar11 = 0;
                while (*(byte *)((long)plVar10 + uVar11 + 0x11) == pbVar3[uVar11]) {
                  uVar11 = uVar11 + 1;
                  if (bVar4 >> 1 == uVar11) goto LAB_00746494;
                }
              }
              else {
                iVar7 = memcmp((void *)plVar10[4],pbVar3,plVar10[3]);
                if (iVar7 == 0) break;
              }
            }
          }
          else {
            if (uVar13 <= uVar11) {
              uVar5 = 0;
              if (uVar13 != 0) {
                uVar5 = uVar11 / uVar13;
              }
              uVar11 = uVar11 - uVar5 * uVar13;
            }
            if (uVar11 != uVar12) goto LAB_00746490;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
LAB_00746494:
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return plVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

