/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x003fe7f0 | FUN_004fe7f0 */

void FUN_004fe7f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x97;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xdf;
    param_1[1] = param_1[1] ^ 0x5b23df97a11fd99f;
    *param_1 = *param_1 ^ 0x5b23df97a11fd99f;
    param_1[3] = param_1[3] ^ 0x5b23df97a11fd99f;
    param_1[2] = param_1[2] ^ 0x5b23df97a11fd99f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xa11fd99f;
  }
  return;
}


/* ELF VA 0x003fe854 | FUN_004fe854 */

void FUN_004fe854(void)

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
  uStack_58 = 0x9751fee7a386ae29;
  local_60 = 0x9751f6e7ae868d29;
  uStack_48 = 0x4eec2d180f6da029;
  uStack_50 = 0x9151f4e79f87a729;
  uStack_38 = 0x34998bffefc579;
  local_40 = 0xf83e996c0f367d8a;
  uStack_31 = 0xf8;
  uStack_30 = 0x8114051f663579;
  if (((DAT_00967708 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967708), iVar2 != 0)) {
    FUN_004fe93c(&DAT_009679b0,&local_60);
                    /* try { // try from 004fe8fc to 005fe983 has its CatchHandler @ 004fe8fc
                       catch() { ... } // from try @ 004fe8fc with catch @ 004fe8fc
                       catch() { ... } // from try @ 004febec with catch @ 004fe8fc */
    __cxa_atexit(FUN_004feb04,&DAT_009679b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967708);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fe93c | FUN_004fe93c */

void FUN_004fe93c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 004fe984 to 005fe9ff has its CatchHandler @ 004febf8 */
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
                    /* try { // try from 004fea10 to 005fea1f has its CatchHandler @ 004febf0 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 004fea40 to 005fea4b has its CatchHandler @ 004febf4 */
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
                    /* try { // try from 004feaf4 to 005feaff has its CatchHandler @ 004febf8 */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  return;
}


/* ELF VA 0x003feb04 | FUN_004feb04 */

void FUN_004feb04(undefined8 *param_1)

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


/* ELF VA 0x003feb1c | FUN_004feb1c */

void FUN_004feb1c(void)

{
  int iVar1;
  
  if (((DAT_00967720 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967720), iVar1 != 0)) {
    DAT_009674ce = 1;
    DAT_009674c8 = 0x66b0af7c;
    DAT_009674cc = 0xd36c;
    __cxa_atexit(FUN_004febf8,&DAT_009674c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967720);
    return;
  }
  return;
}


/* ELF VA 0x003febac | FUN_004febac */

void FUN_004febac(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* try { // try from 004febdc to 005febeb has its CatchHandler @ 004febf0 */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd3;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1f;
                    /* try { // try from 004febec to 005fec2f has its CatchHandler @ 004fe8fc */
                    /* catch() { ... } // from try @ 004fea10 with catch @ 004febf0
                       catch() { ... } // from try @ 004febdc with catch @ 004febf0 */
    *param_1 = *param_1 ^ 0x1ddcb53;
  }
                    /* catch() { ... } // from try @ 004fea40 with catch @ 004febf4 */
  return;
}


/* ELF VA 0x003febf8 | FUN_004febf8 */

void FUN_004febf8(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003fec08 | FUN_004fec08 */

void FUN_004fec08(void)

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
  uStack_48 = 0x858f98e8d43de6;
                    /* try { // try from 004fec30 to 005fecbf has its CatchHandler @ 004fec30
                       catch() { ... } // from try @ 004fec30 with catch @ 004fec30
                       catch() { ... } // from try @ 004fedac with catch @ 004fec30 */
  local_50 = 0xd2659680eaa940c6;
  uStack_39 = 0x5511151249cc6d28;
  uStack_41 = 0x3d;
  uStack_40 = 0x8421141449c36d;
  if (((DAT_00967738 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967738), iVar2 != 0)) {
    FUN_004fece8(&DAT_00967811,&local_50);
    __cxa_atexit(FUN_004fedf0,&DAT_00967811,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967738);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fece8 | FUN_004fece8 */

void FUN_004fece8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004fedac to 005fee73 has its CatchHandler @ 004fec30 */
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


/* ELF VA 0x003fedf0 | FUN_004fedf0 */

void FUN_004fedf0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003fee04 | FUN_004fee04 */

void FUN_004fee04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
                    /* catch() { ... } // from try @ 004fecc0 with catch @ 004fee4c */
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xc5;
    param_1[1] = param_1[1] ^ 0xaf55afc5af9979bd;
    *param_1 = *param_1 ^ 0xaf55afc5af9979bd;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xaf;
                    /* try { // try from 004fee74 to 005fef03 has its CatchHandler @ 004fee74
                       catch() { ... } // from try @ 004fee74 with catch @ 004fee74
                       catch() { ... } // from try @ 004ff0b8 with catch @ 004fee74 */
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x55;
    param_1[2] = param_1[2] ^ 0xaf55afc5af9979bd;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xaf9979bd;
  }
  return;
}


/* ELF VA 0x003fee88 | FUN_004fee88 */

void FUN_004fee88(void)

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
  uStack_48 = 0x8bd181b64832313c;
  local_50 = 0x644796ad3839331c;
  uStack_38 = 0xa7d11c3bbaaff2b6;
  uStack_40 = 0x97d01a3bb5affeb6;
  local_30 = 0x67;
                    /* try { // try from 004fef04 to 005feff3 has its CatchHandler @ 004ff170 */
  if (((DAT_00967750 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967750), iVar2 != 0)) {
    FUN_004fef68(&DAT_00967831,&local_50);
    __cxa_atexit(FUN_004ff080,&DAT_00967831,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967750);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fef68 | FUN_004fef68 */

void FUN_004fef68(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004feffc to 005ff007 has its CatchHandler @ 004ff16c */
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
  return;
}


/* ELF VA 0x003ff080 | FUN_004ff080 */

void FUN_004ff080(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ff094 | FUN_004ff094 */

void FUN_004ff094(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
                    /* try { // try from 004ff0b0 to 005ff0b7 has its CatchHandler @ 004ff170 */
    *(undefined1 *)((long)param_1 + 0x21) = 0;
                    /* try { // try from 004ff0b8 to 005ff1a7 has its CatchHandler @ 004fee74 */
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x67;
    param_1[1] = param_1[1] ^ 0x1901a1eb0f7f7567;
    *param_1 = *param_1 ^ 0x1901a1eb0f7f7567;
    param_1[3] = param_1[3] ^ 0x1901a1eb0f7f7567;
    param_1[2] = param_1[2] ^ 0x1901a1eb0f7f7567;
  }
  return;
}


/* ELF VA 0x003ff0d0 | FUN_004ff0d0 */

void FUN_004ff0d0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x003ff0e8 | _INIT_40 */

void _INIT_40(void)

{
  DAT_00967498 = 0;
  DAT_009674a0 = 0;
  DAT_009674a8 = 0;
  __cxa_atexit(FUN_004fa4e0,&DAT_00967498,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x003ff110 | FUN_004ff110 */

void FUN_004ff110(undefined4 param_1)

{
  char *pcVar1;
  char *__s1;
  size_t sVar2;
  char *pcVar3;
  ushort uVar4;
  int iVar5;
  size_t sVar6;
  
  sVar2 = (ulong)((byte)DAT_00967b48 >> 1);
  if (((ushort)DAT_00967b48 & 1) != 0) {
    sVar2 = DAT_00967b50;
  }
  if (sVar2 != 0) {
    pcVar1 = (char *)((long)&DAT_00967b48 + 1);
    if (((ushort)DAT_00967b48 & 1) != 0) {
      pcVar1 = DAT_00967b58;
    }
                    /* catch() { ... } // from try @ 004feffc with catch @ 004ff16c */
                    /* catch() { ... } // from try @ 004fef04 with catch @ 004ff170
                       catch() { ... } // from try @ 004ff0b0 with catch @ 004ff170 */
    if (9 < sVar2 - (*pcVar1 == '-')) {
      return;
    }
  }
  if (((DAT_00967bc8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00967bc8), iVar5 != 0)) {
    FUN_0050081c();
    if (DAT_00967b6a != '\0') {
      DAT_00967b6a = '\0';
      DAT_00967b68._0_1_ = (byte)DAT_00967b68 ^ 0x73;
      DAT_00967b68._1_1_ = DAT_00967b68._1_1_ ^ 0x53;
    }
    DAT_00967bc0 = (char *)&DAT_00967b68;
    FUN_00850a04(&DAT_00967bc8);
  }
  pcVar3 = DAT_00967bc0;
                    /* try { // try from 004ff1a8 to 005ff23b has its CatchHandler @ 004ff1a8
                       catch() { ... } // from try @ 004ff1a8 with catch @ 004ff1a8
                       catch() { ... } // from try @ 004ff510 with catch @ 004ff1a8 */
  sVar6 = strlen(DAT_00967bc0);
  pcVar1 = DAT_00967b58;
  uVar4 = (ushort)DAT_00967b48;
  sVar2 = (ulong)((byte)DAT_00967b48 >> 1);
  if (((ushort)DAT_00967b48 & 1) != 0) {
    sVar2 = DAT_00967b50;
  }
  if (sVar6 == sVar2) {
    if (sVar6 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(&DAT_00967b48);
    }
    __s1 = (char *)((long)&DAT_00967b48 + 1);
    if (((ushort)DAT_00967b48 & 1) != 0) {
      __s1 = DAT_00967b58;
    }
    iVar5 = memcmp(__s1,pcVar3,sVar6);
    if (iVar5 == 0) {
      if ((uVar4 & 1) == 0) {
        DAT_00967b48._0_2_ = 0;
      }
      else {
        *pcVar1 = '\0';
        DAT_00967b50 = 0;
      }
      goto LAB_004ff2a4;
    }
  }
  if (((DAT_00967be0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00967be0), iVar5 != 0)) {
    FUN_005008ac();
    if (DAT_00967ba8._3_1_ != '\0') {
      DAT_00967ba8._3_1_ = '\0';
      DAT_00967ba8._0_1_ = (byte)DAT_00967ba8 ^ 0x99;
      DAT_00967ba8._1_1_ = DAT_00967ba8._1_1_ ^ 0x47;
      DAT_00967ba8._2_1_ = DAT_00967ba8._2_1_ ^ 0xad;
    }
    DAT_00967bd8 = (char *)&DAT_00967ba8;
    FUN_00850a04(&DAT_00967be0);
  }
  pcVar1 = DAT_00967bd8;
  sVar6 = strlen(DAT_00967bd8);
  sVar2 = (ulong)((byte)DAT_00967b48 >> 1);
  if (((ushort)DAT_00967b48 & 1) != 0) {
    sVar2 = DAT_00967b50;
  }
  if (sVar6 == sVar2) {
                    /* try { // try from 004ff23c to 005ff44b has its CatchHandler @ 004ff5bc */
    if (sVar6 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(&DAT_00967b48);
    }
    pcVar3 = (char *)((long)&DAT_00967b48 + 1);
    if (((ushort)DAT_00967b48 & 1) != 0) {
      pcVar3 = DAT_00967b58;
    }
    iVar5 = memcmp(pcVar3,pcVar1,sVar6);
    if (iVar5 == 0) {
      if (((DAT_00967bf8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00967bf8), iVar5 != 0)) {
        FUN_00500940();
        if (DAT_00967b6e != '\0') {
          DAT_00967b6e = '\0';
          DAT_00967b6c._0_1_ = (byte)DAT_00967b6c ^ 0x87;
          DAT_00967b6c._1_1_ = DAT_00967b6c._1_1_ ^ 0x3b;
        }
        DAT_00967bf0 = &DAT_00967b6c;
        FUN_00850a04(&DAT_00967bf8);
      }
      thunk_FUN_00826214(&DAT_00967b48,DAT_00967bf0);
    }
  }
LAB_004ff2a4:
  FUN_0081bba8(&DAT_00967b48,param_1);
  return;
}


/* ELF VA 0x003ff404 | FUN_004ff404 */

long FUN_004ff404(void)

{
  size_t sVar1;
  char *__s2;
  int iVar2;
  size_t __n;
  long lVar3;
  char *__nptr;
  
  sVar1 = (ulong)((byte)DAT_00967b48 >> 1);
  if (((byte)DAT_00967b48 & 1) != 0) {
    sVar1 = DAT_00967b50;
  }
  if (sVar1 == 0) {
    return 0;
  }
                    /* try { // try from 004ff510 to 005ff5f3 has its CatchHandler @ 004ff1a8 */
  if (((DAT_00967c10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967c10), iVar2 != 0)) {
    FUN_005009d0();
    if (DAT_00967b72 != '\0') {
      DAT_00967b72 = '\0';
      DAT_00967b70._0_1_ = (byte)DAT_00967b70 ^ 0x6d;
      DAT_00967b70._1_1_ = DAT_00967b70._1_1_ ^ 0xe5;
    }
    DAT_00967c08 = (char *)&DAT_00967b70;
    FUN_00850a04(&DAT_00967c10);
  }
  __s2 = DAT_00967c08;
  __n = strlen(DAT_00967c08);
                    /* try { // try from 004ff454 to 005ff45f has its CatchHandler @ 004ff5b8 */
  sVar1 = (ulong)((byte)DAT_00967b48 >> 1);
  if (((byte)DAT_00967b48 & 1) != 0) {
    sVar1 = DAT_00967b50;
  }
  if (__n == sVar1) {
    if (__n == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(&DAT_00967b48);
    }
    __nptr = (char *)((long)&DAT_00967b48 + 1);
    if (((byte)DAT_00967b48 & 1) != 0) {
      __nptr = DAT_00967b58;
    }
    iVar2 = memcmp(__nptr,__s2,__n);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    __nptr = (char *)((long)&DAT_00967b48 + 1);
    if (((byte)DAT_00967b48 & 1) != 0) {
      __nptr = DAT_00967b58;
    }
  }
  lVar3 = strtoll(__nptr,(char **)0x0,10);
  if (0x7ffffffe < lVar3) {
    lVar3 = 0x7fffffff;
  }
  if (lVar3 < -0x7fffffff) {
    lVar3 = -0x80000000;
  }
                    /* try { // try from 004ff508 to 005ff50f has its CatchHandler @ 004ff5bc */
  return lVar3;
}


/* ELF VA 0x003ff57c | FUN_004ff57c */

/* WARNING: Removing unreachable block (ram,0x004ff748) */

bool FUN_004ff57c(long param_1,int *param_2,undefined8 param_3,uint param_4)

{
  undefined1 uVar1;
  long lVar2;
  undefined *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined8 uVar13;
  bool bVar14;
  int iVar15;
  int iVar16;
  size_t sVar17;
  ulong *puVar18;
  ulong uVar19;
  long lVar20;
  size_t sVar21;
  char *pcVar22;
  char *__s1;
  void *pvVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float local_f4;
  float fStack_f0;
  char local_ec [4];
  float local_e8;
  float fStack_e4;
  size_t sStack_e0;
  char *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  size_t local_a8;
  void *local_a0;
  long local_98;
  
  lVar2 = tpidr_el0;
  bVar14 = false;
                    /* catch() { ... } // from try @ 004ff454 with catch @ 004ff5b8 */
  local_98 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 004ff23c with catch @ 004ff5bc
                       catch() { ... } // from try @ 004ff508 with catch @ 004ff5bc */
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    FUN_007cbc74();
    if (((DAT_00967c28 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967c28), iVar15 != 0)) {
      FUN_00500a60();
      DAT_00967c20 = FUN_00500b38(&DAT_00967e3e);
      FUN_00850a04(&DAT_00967c28);
    }
    iVar15 = FUN_007cc150(DAT_00967c20);
                    /* try { // try from 004ff5f4 to 005ff62f has its CatchHandler @ 004ff5f4
                       catch() { ... } // from try @ 004ff5f4 with catch @ 004ff5f4
                       catch() { ... } // from try @ 004ff904 with catch @ 004ff5f4 */
    if (((DAT_00967c40 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00967c40), iVar16 != 0)) {
      FUN_00500bfc();
      DAT_00967c38 = (char *)FUN_00500cdc(&DAT_00967e4f);
      FUN_00850a04(&DAT_00967c40);
    }
    pcVar22 = DAT_00967c38;
    sVar17 = strlen(DAT_00967c38);
    if (0xffffffffffffffef < sVar17) {
      if (*(long *)(lVar2 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_b0);
      }
      goto LAB_00500818;
    }
    if (sVar17 < 0x17) {
      pvVar23 = (void *)((ulong)&local_b0 | 1);
                    /* try { // try from 004ff630 to 005ff7c7 has its CatchHandler @ 004ff90c */
      local_b0 = CONCAT71(local_b0._1_7_,(char)((int)sVar17 << 1));
      if (sVar17 != 0) goto LAB_004ff658;
    }
    else {
      pvVar23 = (void *)FUN_0086ab34((sVar17 | 0xf) + 1);
      local_b0 = (sVar17 | 0xf) + 2;
      local_a8 = sVar17;
      local_a0 = pvVar23;
LAB_004ff658:
      memmove(pvVar23,pcVar22,sVar17);
    }
    *(undefined1 *)((long)pvVar23 + sVar17) = 0;
    FUN_00826f38(&local_e8,*param_2);
    sVar17 = local_b0 >> 1 & 0x7f;
    pvVar23 = (void *)((ulong)&local_b0 | 1);
    if ((local_b0 & 1) != 0) {
      sVar17 = local_a8;
      pvVar23 = local_a0;
    }
    puVar18 = (ulong *)FUN_0081b7f0(&local_e8,pvVar23,sVar17);
    local_c0 = (void *)puVar18[2];
    uStack_c8 = puVar18[1];
    local_d0 = *puVar18;
    puVar18[1] = 0;
    puVar18[2] = 0;
    *puVar18 = 0;
    if (((uint)local_e8 & 1) != 0) {
      free(local_d8);
    }
    pvVar23 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      pvVar23 = local_c0;
    }
    uVar19 = FUN_007f743c(pvVar23,param_3);
    if ((uVar19 & 1) == 0) {
      bVar14 = false;
      if (DAT_00967b60 != '\0') goto LAB_004ff764;
    }
    else {
      FUN_00826f38(&local_e8,*param_2);
      if ((DAT_00967b48 & 1) != 0) {
        free(DAT_00967b58);
      }
      DAT_00967b48 = CONCAT44(fStack_e4,local_e8);
      DAT_00967b50 = sStack_e0;
      DAT_00967b58 = local_d8;
      DAT_00967b60 = '\x01';
      DAT_00967b64 = iVar15;
LAB_004ff764:
      bVar14 = false;
      if (DAT_00967b64 == iVar15) {
        lVar20 = FUN_007b568c();
        fVar28 = *(float *)(lVar20 + 0x4c);
        fVar24 = (float)FUN_007cddc4();
        lVar20 = FUN_007b568c();
        fStack_e4 = 0.0;
        fVar24 = fVar24 * 3.0;
        fVar29 = fVar28 + fVar28 + fVar24 * 3.0;
        local_e8 = fVar29 + *(float *)(lVar20 + 8) * 2.0;
        FUN_007c1ecc(&local_e8,1);
        local_ec[0] = '\x01';
        if (((DAT_00967c58 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967c58), iVar15 != 0)) {
          FUN_00500dbc();
          if (DAT_00967ec1 != '\0') {
            DAT_00967e88 = DAT_00967e88 ^ 0xf6b2b971f8d9361;
            DAT_00967e90 = DAT_00967e90 ^ 0xf6b2b971f8d9361;
            DAT_00967ec0 = DAT_00967ec0 ^ 0x61;
            DAT_00967e98 = DAT_00967e98 ^ 0xf6b2b971f8d9361;
            DAT_00967ea0 = DAT_00967ea0 ^ 0xf6b2b971f8d9361;
            DAT_00967ec1 = '\0';
            DAT_00967ea8 = DAT_00967ea8 ^ 0xf6b2b971f8d9361;
            DAT_00967eb0 = DAT_00967eb0 ^ 0xf6b2b971f8d9361;
                    /* try { // try from 004fff8c to 005fffb7 has its CatchHandler @ 00500044 */
            DAT_00967eb8 = DAT_00967eb8 ^ 0xf6b2b971f8d9361;
          }
          DAT_00967c50 = &DAT_00967e88;
          FUN_00850a04(&DAT_00967c58);
        }
        uVar19 = FUN_007c1f04(DAT_00967c50,local_ec,0x62);
        if ((uVar19 & 1) == 0) {
LAB_004ffe18:
          bVar14 = false;
        }
        else {
                    /* try { // try from 004fffb8 to 006000a3 has its CatchHandler @ 004ffb54 */
          if (((DAT_00967c70 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967c70), iVar15 != 0)) {
            FUN_00501094();
            FUN_00501224(&DAT_00967e73);
            DAT_00967c68 = &DAT_00967e73;
            FUN_00850a04(&DAT_00967c70);
          }
          puVar3 = DAT_00967c68;
          fStack_e4 = (float)FUN_007cddf4();
          fStack_e4 = fStack_e4 * 1.6;
          local_e8 = fVar29;
          FUN_007c8038(puVar3,&local_e8,1,0x18);
                    /* try { // try from 004ff828 to 005ff833 has its CatchHandler @ 004ff908 */
          sVar17 = DAT_00967b48 >> 1 & 0x7f;
          if ((DAT_00967b48 & 1) != 0) {
            sVar17 = DAT_00967b50;
          }
          if (sVar17 == 0) {
LAB_004ff8b8:
            __s1 = DAT_00967c98;
            if (((DAT_00967ca0 & 1) == 0) &&
               (iVar15 = FUN_008508d4(&DAT_00967ca0), __s1 = DAT_00967c98, iVar15 != 0)) {
              FUN_005012f4();
              if (DAT_00967b7a != '\0') {
                DAT_00967b7a = '\0';
                DAT_00967b78._0_1_ = (byte)DAT_00967b78 ^ 0x6f;
                DAT_00967b78._1_1_ = DAT_00967b78._1_1_ ^ 0xcf;
              }
              DAT_00967c98 = (char *)&DAT_00967b78;
              FUN_00850a04(&DAT_00967ca0);
              __s1 = DAT_00967c98;
            }
          }
          else {
            if (((DAT_00967c88 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967c88), iVar15 != 0)) {
              FUN_00501264();
              if (DAT_00967b76 != '\0') {
                DAT_00967b76 = '\0';
                DAT_00967b74._0_1_ = (byte)DAT_00967b74 ^ 0x6f;
                DAT_00967b74._1_1_ = DAT_00967b74._1_1_ ^ 0xcf;
              }
              DAT_00967c80 = (char *)&DAT_00967b74;
              FUN_00850a04(&DAT_00967c88);
            }
            pcVar22 = DAT_00967c80;
            sVar21 = strlen(DAT_00967c80);
            sVar17 = DAT_00967b48 >> 1 & 0x7f;
            if ((DAT_00967b48 & 1) != 0) {
              sVar17 = DAT_00967b50;
            }
            if (sVar21 == sVar17) {
              if (sVar21 == 0xffffffffffffffff) {
                if (*(long *)(lVar2 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4a70(&DAT_00967b48);
                }
                goto LAB_00500818;
              }
              __s1 = (char *)((long)&DAT_00967b48 + 1);
              if ((DAT_00967b48 & 1) != 0) {
                __s1 = DAT_00967b58;
              }
              iVar15 = memcmp(__s1,pcVar22,sVar21);
              if (iVar15 == 0) goto LAB_004ff8b8;
            }
            else {
              __s1 = (char *)((long)&DAT_00967b48 + 1);
              if ((DAT_00967b48 & 1) != 0) {
                __s1 = DAT_00967b58;
              }
            }
          }
                    /* try { // try from 004ff8f4 to 005ff903 has its CatchHandler @ 004ff90c */
          fVar25 = (float)FUN_007b6588(0xbf800000,__s1,0,0);
          fVar26 = (float)FUN_007cdad4();
                    /* try { // try from 004ff904 to 005ff933 has its CatchHandler @ 004ff5f4 */
                    /* catch() { ... } // from try @ 004ff828 with catch @ 004ff908 */
          fVar27 = (float)FUN_007cb16c();
                    /* catch() { ... } // from try @ 004ff630 with catch @ 004ff90c
                       catch() { ... } // from try @ 004ff8f4 with catch @ 004ff90c */
          fVar25 = (fVar27 - fVar25) + -12.0;
          if (fVar25 <= fVar26) {
            fVar25 = fVar26;
          }
          FUN_007cdb5c(fVar25);
          FUN_007f65b8(__s1,0);
          FUN_007c8b14();
                    /* catch() { ... } // from try @ 004ffa7c with catch @ 004ff934 */
          FUN_007f85f4();
          FUN_007cb2e4(0x3f99999a);
          local_e8 = fVar24;
          fStack_e4 = fVar24;
          if (((DAT_00967cb8 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967cb8), iVar15 != 0)) {
            FUN_00501378();
            if (DAT_00967b7e != '\0') {
              DAT_00967b7e = '\0';
              DAT_00967b7c._0_1_ = (byte)DAT_00967b7c ^ 99;
              DAT_00967b7c._1_1_ = DAT_00967b7c._1_1_ ^ 0x2d;
                    /* catch() { ... } // from try @ 004ffe74 with catch @ 00500030 */
            }
            DAT_00967cb0 = &DAT_00967b7c;
                    /* catch() { ... } // from try @ 004ffe60 with catch @ 00500040 */
            FUN_00850a04(&DAT_00967cb8);
                    /* catch() { ... } // from try @ 004fff8c with catch @ 00500044 */
          }
          puVar4 = DAT_00967cb0;
                    /* catch() { ... } // from try @ 004ffc3c with catch @ 00500048 */
                    /* catch() { ... } // from try @ 004ffc10 with catch @ 00500050 */
                    /* catch() { ... } // from try @ 004ffc60 with catch @ 00500058 */
          if (((DAT_00967cd0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967cd0), iVar15 != 0)) {
            FUN_00501408();
            if (DAT_00967b82 != '\0') {
              DAT_00967b82 = '\0';
              DAT_00967b80._0_1_ = (byte)DAT_00967b80 ^ 99;
              DAT_00967b80._1_1_ = DAT_00967b80._1_1_ ^ 0x2d;
            }
            DAT_00967cc8 = &DAT_00967b80;
            FUN_00850a04(&DAT_00967cd0);
          }
          puVar5 = DAT_00967cc8;
                    /* try { // try from 004ff980 to 005ff983 has its CatchHandler @ 004ffb24 */
          if (((DAT_00967ce8 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967ce8), iVar15 != 0)) {
            FUN_0050148c();
            if (DAT_00967b86 != '\0') {
              DAT_00967b86 = '\0';
              DAT_00967b84._0_1_ = (byte)DAT_00967b84 ^ 99;
              DAT_00967b84._1_1_ = DAT_00967b84._1_1_ ^ 0x2d;
            }
            DAT_00967ce0 = &DAT_00967b84;
            FUN_00850a04(&DAT_00967ce8);
          }
                    /* try { // try from 004ff988 to 005ff98f has its CatchHandler @ 004ffb10 */
          puVar6 = DAT_00967ce0;
                    /* try { // try from 004ff990 to 005ffa0f has its CatchHandler @ 004ffb14 */
          if (((DAT_00967d00 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967d00), iVar15 != 0)) {
            FUN_00501510();
            if (DAT_00967b88._2_1_ != '\0') {
              DAT_00967b88._2_1_ = '\0';
              DAT_00967b88._0_1_ = (byte)DAT_00967b88 ^ 99;
              DAT_00967b88._1_1_ = DAT_00967b88._1_1_ ^ 0x2d;
            }
            DAT_00967cf8 = &DAT_00967b88;
            FUN_00850a04(&DAT_00967d00);
          }
          puVar7 = DAT_00967cf8;
          if (((DAT_00967d18 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967d18), iVar15 != 0)) {
            FUN_00501594();
            if (DAT_00967b8e != '\0') {
              DAT_00967b8e = '\0';
              DAT_00967b8c._0_1_ = (byte)DAT_00967b8c ^ 99;
              DAT_00967b8c._1_1_ = DAT_00967b8c._1_1_ ^ 0x2d;
            }
            DAT_00967d10 = &DAT_00967b8c;
            FUN_00850a04(&DAT_00967d18);
          }
          puVar8 = DAT_00967d10;
          if (((DAT_00967d30 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967d30), iVar15 != 0)) {
            FUN_00501618();
            if (DAT_00967b92 != '\0') {
              DAT_00967b92 = '\0';
              DAT_00967b90._0_1_ = (byte)DAT_00967b90 ^ 99;
              DAT_00967b90._1_1_ = DAT_00967b90._1_1_ ^ 0x2d;
            }
            DAT_00967d28 = &DAT_00967b90;
            FUN_00850a04(&DAT_00967d30);
          }
          puVar9 = DAT_00967d28;
          if (((DAT_00967d48 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967d48), iVar15 != 0)) {
            FUN_0050169c();
            if (DAT_00967b96 != '\0') {
              DAT_00967b96 = '\0';
              DAT_00967b94._0_1_ = (byte)DAT_00967b94 ^ 99;
              DAT_00967b94._1_1_ = DAT_00967b94._1_1_ ^ 0x2d;
            }
            DAT_00967d40 = &DAT_00967b94;
            FUN_00850a04(&DAT_00967d48);
          }
          puVar10 = DAT_00967d40;
          if (((DAT_00967d60 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967d60), iVar15 != 0)) {
            FUN_00501720();
            if (DAT_00967b9a != '\0') {
              DAT_00967b9a = '\0';
              DAT_00967b98._0_1_ = (byte)DAT_00967b98 ^ 99;
              DAT_00967b98._1_1_ = DAT_00967b98._1_1_ ^ 0x2d;
            }
            DAT_00967d58 = &DAT_00967b98;
            FUN_00850a04(&DAT_00967d60);
          }
          puVar11 = DAT_00967d58;
          if (((DAT_00967d78 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967d78), iVar15 != 0)) {
            FUN_005017a4();
            if (DAT_00967b9e != '\0') {
              DAT_00967b9e = '\0';
              DAT_00967b9c._0_1_ = (byte)DAT_00967b9c ^ 99;
              DAT_00967b9c._1_1_ = DAT_00967b9c._1_1_ ^ 0x2d;
            }
            DAT_00967d70 = &DAT_00967b9c;
            FUN_00850a04(&DAT_00967d78);
          }
          puVar12 = DAT_00967d70;
          uVar1 = *(undefined1 *)puVar4;
          uVar19 = FUN_007f743c(puVar4,&local_e8);
          if ((uVar19 & 1) != 0) {
            FUN_004ff110(uVar1);
          }
          FUN_007cd9d4(0,0xbf800000);
          uVar1 = *(undefined1 *)puVar5;
          uVar19 = FUN_007f743c(puVar5,&local_e8);
          if ((uVar19 & 1) != 0) {
            FUN_004ff110(uVar1);
          }
          FUN_007cd9d4(0,0xbf800000);
          uVar1 = *(undefined1 *)puVar6;
          uVar19 = FUN_007f743c(puVar6,&local_e8);
          if ((uVar19 & 1) != 0) {
            FUN_004ff110(uVar1);
          }
                    /* try { // try from 004ffa70 to 005ffa7b has its CatchHandler @ 004ffb24 */
          uVar1 = *(undefined1 *)puVar7;
                    /* try { // try from 004ffa7c to 005ffb53 has its CatchHandler @ 004ff934 */
          uVar19 = FUN_007f743c(puVar7,&local_e8);
          if ((uVar19 & 1) != 0) {
            FUN_004ff110(uVar1);
          }
          FUN_007cd9d4(0,0xbf800000);
          uVar1 = *(undefined1 *)puVar8;
          uVar19 = FUN_007f743c(puVar8,&local_e8);
          if ((uVar19 & 1) != 0) {
            FUN_004ff110(uVar1);
          }
          FUN_007cd9d4(0,0xbf800000);
          uVar1 = *(undefined1 *)puVar9;
          uVar19 = FUN_007f743c(puVar9,&local_e8);
          if ((uVar19 & 1) != 0) {
            FUN_004ff110(uVar1);
          }
          uVar1 = *(undefined1 *)puVar10;
          uVar19 = FUN_007f743c(puVar10,&local_e8);
          if ((uVar19 & 1) != 0) {
            FUN_004ff110(uVar1);
          }
          FUN_007cd9d4(0,0xbf800000);
          uVar1 = *(undefined1 *)puVar11;
                    /* catch() { ... } // from try @ 004ff988 with catch @ 004ffb10 */
          uVar19 = FUN_007f743c(puVar11,&local_e8);
                    /* catch() { ... } // from try @ 004ff990 with catch @ 004ffb14 */
          if ((uVar19 & 1) != 0) {
            FUN_004ff110(uVar1);
          }
                    /* catch() { ... } // from try @ 004ff980 with catch @ 004ffb24
                       catch() { ... } // from try @ 004ffa70 with catch @ 004ffb24 */
          FUN_007cd9d4(0,0xbf800000);
          uVar1 = *(undefined1 *)puVar12;
          uVar19 = FUN_007f743c(puVar12,&local_e8);
          if ((uVar19 & 1) != 0) {
            FUN_004ff110(uVar1);
          }
          FUN_007cb2e4(0x3f800000);
                    /* try { // try from 004ffb54 to 005ffc0f has its CatchHandler @ 004ffb54
                       catch() { ... } // from try @ 004ffb54 with catch @ 004ffb54
                       catch() { ... } // from try @ 004fffb8 with catch @ 004ffb54 */
          if ((param_4 & 1) == 0) {
            if (((DAT_00967da8 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967da8), iVar15 != 0)) {
              FUN_005018ec();
              if (DAT_00967ba2 != '\0') {
                DAT_00967ba2 = '\0';
                DAT_00967ba0._0_1_ = (byte)DAT_00967ba0 ^ 0x91;
                DAT_00967ba0._1_1_ = DAT_00967ba0._1_1_ ^ 0xd3;
              }
              DAT_00967da0 = &DAT_00967ba0;
              FUN_00850a04(&DAT_00967da8);
            }
            uVar19 = FUN_007f743c(DAT_00967da0,&local_e8);
            if ((uVar19 & 1) != 0) {
              if ((DAT_00967b48 & 1) == 0) {
                DAT_00967b48 = DAT_00967b48 & 0xffffffffffff0000;
              }
              else {
                *DAT_00967b58 = '\0';
                DAT_00967b50 = 0;
              }
            }
          }
          else {
            if (((DAT_00967d90 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967d90), iVar15 != 0)) {
              FUN_00501828();
              DAT_00967d88 = FUN_005018b0(&DAT_00967bb4);
              FUN_00850a04(&DAT_00967d90);
            }
            uVar19 = FUN_007f743c(DAT_00967d88,&local_e8);
            if ((uVar19 & 1) != 0) {
              sVar17 = DAT_00967b48 >> 1 & 0x7f;
              if ((DAT_00967b48 & 1) != 0) {
                sVar17 = DAT_00967b50;
              }
              if (sVar17 != 0) {
                pcVar22 = (char *)((long)&DAT_00967b48 + 1);
                if ((DAT_00967b48 & 1) != 0) {
                  pcVar22 = DAT_00967b58;
                }
                if (*pcVar22 == '-') {
                  FUN_00825f70(&DAT_00967b48,0,1);
                  goto LAB_004ffc38;
                }
              }
              pcVar22 = DAT_00967b58;
                    /* try { // try from 004ffc10 to 005ffc1b has its CatchHandler @ 00500050 */
              if ((DAT_00967b48 & 1) == 0) {
                pcVar22 = (char *)((long)&DAT_00967b48 + 1);
              }
              FUN_008264ac(&DAT_00967b48,pcVar22,0x2d);
            }
          }
LAB_004ffc38:
                    /* try { // try from 004ffc3c to 005ffc53 has its CatchHandler @ 00500048 */
          FUN_007cd9d4(0,0xbf800000);
          if (((DAT_00967dc0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967dc0), iVar15 != 0)) {
            FUN_0050197c();
            if (DAT_00967ba6 != '\0') {
              DAT_00967ba6 = '\0';
              DAT_00967ba4._0_1_ = (byte)DAT_00967ba4 ^ 0xbf;
              DAT_00967ba4._1_1_ = DAT_00967ba4._1_1_ ^ 0x6d;
            }
            DAT_00967db8 = &DAT_00967ba4;
            FUN_00850a04(&DAT_00967dc0);
          }
                    /* try { // try from 004ffc60 to 005ffce7 has its CatchHandler @ 00500058 */
          uVar19 = FUN_007f743c(DAT_00967db8,&local_e8);
          if ((uVar19 & 1) != 0) {
            FUN_004ff110(0x30);
          }
          FUN_007cd9d4(0,0xbf800000);
          if (((DAT_00967dd8 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967dd8), iVar15 != 0)) {
            FUN_00501a0c();
            if (DAT_00967bac._3_1_ != '\0') {
              DAT_00967bac._3_1_ = '\0';
              DAT_00967bac._0_1_ = (byte)DAT_00967bac ^ 0x77;
              DAT_00967bac._1_1_ = DAT_00967bac._1_1_ ^ 0x5d;
              DAT_00967bac._2_1_ = DAT_00967bac._2_1_ ^ 0x53;
            }
            DAT_00967dd0 = &DAT_00967bac;
            FUN_00850a04(&DAT_00967dd8);
          }
          uVar19 = FUN_007f743c(DAT_00967dd0,&local_e8);
          if ((uVar19 & 1) != 0) {
            sVar17 = DAT_00967b48 >> 1 & 0x7f;
            if ((DAT_00967b48 & 1) != 0) {
              sVar17 = DAT_00967b50;
            }
            if (sVar17 != 0) {
              sVar17 = sVar17 - 1;
              pcVar22 = DAT_00967b58;
              sVar21 = sVar17;
              if ((DAT_00967b48 & 1) == 0) {
                DAT_00967b48 = CONCAT71(DAT_00967b48._1_7_,(char)((int)sVar17 << 1));
                pcVar22 = (char *)((long)&DAT_00967b48 + 1);
                sVar21 = DAT_00967b50;
              }
              DAT_00967b50 = sVar21;
              pcVar22[sVar17] = '\0';
            }
          }
          if ((param_4 & 1) != 0) {
            if (((DAT_00967df0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967df0), iVar15 != 0)) {
              FUN_00501a9c();
              DAT_00967de8 = FUN_00501b7c(&DAT_00967e61);
              FUN_00850a04(&DAT_00967df0);
            }
            uVar13 = DAT_00967de8;
            fStack_f0 = (float)FUN_007cddf4();
            fStack_f0 = fStack_f0 * 1.4;
            local_f4 = fVar29;
            uVar19 = FUN_007f743c(uVar13,&local_f4);
            if ((uVar19 & 1) != 0) {
              if ((DAT_00967b48 & 1) == 0) {
                DAT_00967b48 = DAT_00967b48 & 0xffffffffffff0000;
              }
              else {
                *DAT_00967b58 = '\0';
                DAT_00967b50 = 0;
              }
            }
          }
          if (((DAT_00967e08 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967e08), iVar15 != 0)) {
            FUN_00501c5c();
            DAT_00967e00 = FUN_002d7d70(&DAT_00967e30);
            FUN_00850a04(&DAT_00967e08);
          }
          uVar13 = DAT_00967e00;
          fStack_f0 = (float)FUN_007cddf4();
          fVar24 = (fVar29 - fVar28) * 0.5;
          fStack_f0 = fStack_f0 * 1.6;
          local_f4 = fVar24;
          uVar19 = FUN_007f743c(uVar13,&local_f4);
          if ((uVar19 & 1) != 0) {
            local_ec[0] = '\0';
          }
          FUN_007cd9d4(0,0xbf800000);
          if (((DAT_00967e20 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00967e20), iVar15 != 0)) {
            FUN_00501cec();
            if (DAT_00967bb0._3_1_ != '\0') {
              DAT_00967bb0._3_1_ = '\0';
              DAT_00967bb0._0_1_ = (byte)DAT_00967bb0 ^ 0xa1;
              DAT_00967bb0._1_1_ = DAT_00967bb0._1_1_ ^ 0x5d;
              DAT_00967bb0._2_1_ = DAT_00967bb0._2_1_ ^ 5;
            }
            DAT_00967e18 = &DAT_00967bb0;
            FUN_00850a04(&DAT_00967e20);
          }
          puVar7 = DAT_00967e18;
          fStack_f0 = (float)FUN_007cddf4();
          fStack_f0 = fStack_f0 * 1.6;
          local_f4 = fVar24;
          uVar19 = FUN_007f743c(puVar7,&local_f4);
          if ((uVar19 & 1) == 0) goto LAB_004ffe18;
          iVar16 = FUN_004ff404();
          iVar15 = *param_2;
          *param_2 = iVar16;
          local_ec[0] = '\0';
          bVar14 = iVar16 != iVar15;
        }
        FUN_007c6f78();
        DAT_00967b60 = local_ec[0];
      }
    }
    FUN_007cc130();
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_98) {
                    /* try { // try from 004ffe60 to 005ffe67 has its CatchHandler @ 00500040 */
                    /* try { // try from 004ffe74 to 005ffe83 has its CatchHandler @ 00500030 */
    return bVar14;
  }
LAB_00500818:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040081c | FUN_0050081c */

void FUN_0050081c(void)

{
  int iVar1;
  
                    /* try { // try from 0050084c to 00600853 has its CatchHandler @ 00500914 */
                    /* try { // try from 00500854 to 0060087b has its CatchHandler @ 005007bc */
  if (((DAT_00967bd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967bd0), iVar1 != 0)) {
                    /* try { // try from 0050087c to 0060088f has its CatchHandler @ 005008fc */
    DAT_00967b6a = 1;
    DAT_00967b68 = 0x5343;
    __cxa_atexit(FUN_005008a0,&DAT_00967b68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967bd0);
    return;
  }
  return;
}


/* ELF VA 0x004008a0 | FUN_005008a0 */

void FUN_005008a0(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004008ac | FUN_005008ac */

void FUN_005008ac(void)

{
  int iVar1;
  
  if (((DAT_00967be8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967be8), iVar1 != 0)) {
                    /* try { // try from 005008f4 to 006008fb has its CatchHandler @ 00500914 */
                    /* catch() { ... } // from try @ 0050087c with catch @ 005008fc
                       try { // try from 005008fc to 0060093f has its CatchHandler @ 005007bc */
                    /* catch() { ... } // from try @ 0050084c with catch @ 00500914
                       catch() { ... } // from try @ 005008f4 with catch @ 00500914 */
    DAT_00967ba8 = 0x1ad77b4;
    __cxa_atexit(FUN_00500930,&DAT_00967ba8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967be8);
    return;
  }
  return;
}


/* ELF VA 0x00400930 | FUN_00500930 */

void FUN_00500930(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00400940 | FUN_00500940 */

void FUN_00500940(void)

{
  int iVar1;
  
  if (((DAT_00967c00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967c00), iVar1 != 0)) {
    DAT_00967b6e = 1;
    DAT_00967b6c = 0x3baa;
    __cxa_atexit(FUN_005009c4,&DAT_00967b6c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967c00);
    return;
  }
  return;
}


/* ELF VA 0x004009c4 | FUN_005009c4 */

void FUN_005009c4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004009d0 | FUN_005009d0 */

void FUN_005009d0(void)

{
  int iVar1;
  
  if (((DAT_00967c18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967c18), iVar1 != 0)) {
    DAT_00967b72 = 1;
    DAT_00967b70 = 0xe540;
    __cxa_atexit(FUN_00500a54,&DAT_00967b70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967c18);
    return;
  }
  return;
}


/* ELF VA 0x00400a54 | FUN_00500a54 */

void FUN_00500a54(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00400a60 | FUN_00500a60 */

void FUN_00500a60(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4fc3a083c5fce2dc;
  local_40 = 0x26c5b09edefbec9c;
  if (((DAT_00967c30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967c30), iVar2 != 0)) {
    FUN_00500b60(&DAT_00967e3e,&local_40);
    __cxa_atexit(FUN_00500bf0,&DAT_00967e3e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967c30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00400b38 | FUN_00500b38 */

void FUN_00500b38(ulong *param_1)

{
                    /* try { // try from 00500b40 to 00600c23 has its CatchHandler @ 00500b40
                       catch() { ... } // from try @ 00500b40 with catch @ 00500b40
                       catch() { ... } // from try @ 00500da8 with catch @ 00500b40 */
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x4fb7d5f3ab95cfbf;
    *param_1 = *param_1 ^ 0x4fb7d5f3ab95cfbf;
  }
  return;
}


/* ELF VA 0x00400b60 | FUN_00500b60 */

void FUN_00500b60(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00400bf0 | FUN_00500bf0 */

void FUN_00500bf0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00400bfc | FUN_00500bfc */

void FUN_00500bfc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00500c24 to 00600c7f has its CatchHandler @ 00500e30 */
  uStack_38 = 0xf040319c0fa0a6ca;
  local_40 = 0xe750308817aee680;
  local_30 = 0xa3;
  if (((DAT_00967c48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967c48), iVar2 != 0)) {
    FUN_00500d14(&DAT_00967e4f,&local_40);
                    /* try { // try from 00500c8c to 00600c93 has its CatchHandler @ 00500dec */
    __cxa_atexit(FUN_00500dac,&DAT_00967e4f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967c48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00400cdc | FUN_00500cdc */

void FUN_00500cdc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
                    /* try { // try from 00500cf8 to 00600d03 has its CatchHandler @ 00500de8 */
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa3;
    param_1[1] = param_1[1] ^ 0x95355dfd798dc5a3;
    *param_1 = *param_1 ^ 0x95355dfd798dc5a3;
  }
  return;
}


/* ELF VA 0x00400d14 | FUN_00500d14 */

void FUN_00500d14(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
                    /* try { // try from 00500d24 to 00600d37 has its CatchHandler @ 00500dd4 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 00500d4c to 00600da7 has its CatchHandler @ 00500df0 */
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
                    /* try { // try from 00500da8 to 00600e57 has its CatchHandler @ 00500b40 */
  return;
}


/* ELF VA 0x00400dac | FUN_00500dac */

void FUN_00500dac(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00400dbc | FUN_00500dbc */

void FUN_00500dbc(void)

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
  
                    /* catch() { ... } // from try @ 00500d24 with catch @ 00500dd4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00500cf8 with catch @ 00500de8 */
                    /* catch() { ... } // from try @ 00500c8c with catch @ 00500dec */
                    /* catch() { ... } // from try @ 00500d4c with catch @ 00500df0 */
  uStack_68 = 0x80ba9b47ad5d2db1;
  local_70 = 0x8fbaaf46a75d35b1;
  uStack_58 = 0xdee9fa27cf3543d3;
  uStack_60 = 0xdfdbfb2ccf374341;
  uStack_48 = 0xf;
  local_50 = 0x2c480827cf0d42e2;
  uStack_3f = 0x616b194af87df4f6;
  uStack_47 = 0x220842e57ae0e6;
  uStack_40 = 10;
                    /* catch() { ... } // from try @ 00500c24 with catch @ 00500e30 */
  if (((DAT_00967c60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967c60), iVar2 != 0)) {
    FUN_00500ea4(&DAT_00967e88,&local_70);
    __cxa_atexit(FUN_0050107c,&DAT_00967e88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967c60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00400ea4 | FUN_00500ea4 */

void FUN_00500ea4(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 00501030 to 00601057 has its CatchHandler @ 00501030
                       catch() { ... } // from try @ 00501030 with catch @ 00501030
                       catch() { ... } // from try @ 0050109c with catch @ 00501030 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 00501058 to 0060109b has its CatchHandler @ 00501114 */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  return;
}


/* ELF VA 0x0040107c | FUN_0050107c */

void FUN_0050107c(undefined8 *param_1)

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


/* ELF VA 0x00401094 | FUN_00501094 */

void FUN_00501094(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 0050109c to 0060112b has its CatchHandler @ 00501030 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe44195aeb0bbc2e0;
  local_40 = 0xec5f80b0acb1cca0;
  local_30 = 0xeffa;
  if (((DAT_00967c78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967c78), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00501058 with catch @ 00501114 */
    FUN_00501174(&DAT_00967e73,&local_40);
                    /* try { // try from 0050112c to 0060116b has its CatchHandler @ 0050112c
                       catch() { ... } // from try @ 0050112c with catch @ 0050112c
                       catch() { ... } // from try @ 005011ac with catch @ 0050112c */
    __cxa_atexit(FUN_00501214,&DAT_00967e73,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967c78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00401174 | FUN_00501174 */

void FUN_00501174(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 005011ac to 006012e7 has its CatchHandler @ 0050112c */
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


/* ELF VA 0x00401214 | FUN_00501214 */

void FUN_00501214(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00401224 | FUN_00501224 */

void FUN_00501224(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x83;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xef;
    param_1[1] = param_1[1] ^ 0x852de5ddd9dfef83;
    *param_1 = *param_1 ^ 0x852de5ddd9dfef83;
  }
  return;
}


/* ELF VA 0x00401264 | FUN_00501264 */

void FUN_00501264(void)

{
  int iVar1;
  
  if (((DAT_00967c90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967c90), iVar1 != 0)) {
    DAT_00967b76 = 1;
    DAT_00967b74 = 0xcf42;
                    /* catch() { ... } // from try @ 0050116c with catch @ 005012d0 */
    __cxa_atexit(FUN_005012e8,&DAT_00967b74,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967c90);
    return;
  }
  return;
}


/* ELF VA 0x004012e8 | FUN_005012e8 */

void FUN_005012e8(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004012f4 | FUN_005012f4 */

void FUN_005012f4(void)

{
  int iVar1;
  
  if (((DAT_00967ca8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967ca8), iVar1 != 0)) {
    DAT_00967b7a = 1;
    DAT_00967b78 = 0xcf5f;
    __cxa_atexit(FUN_005012e8,&DAT_00967b78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967ca8);
    return;
  }
  return;
}


/* ELF VA 0x00401378 | FUN_00501378 */

void FUN_00501378(void)

{
  int iVar1;
  
  if (((DAT_00967cc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967cc0), iVar1 != 0)) {
    DAT_00967b7e = 1;
    DAT_00967b7c = 0x2d52;
    __cxa_atexit(FUN_005013fc,&DAT_00967b7c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967cc0);
    return;
  }
  return;
}


/* ELF VA 0x004013fc | FUN_005013fc */

void FUN_005013fc(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00401408 | FUN_00501408 */

void FUN_00501408(void)

{
  int iVar1;
  
  if (((DAT_00967cd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967cd8), iVar1 != 0)) {
    DAT_00967b82 = 1;
    DAT_00967b80 = 0x2d51;
    __cxa_atexit(FUN_005013fc,&DAT_00967b80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967cd8);
    return;
  }
  return;
}


/* ELF VA 0x0040148c | FUN_0050148c */

void FUN_0050148c(void)

{
  int iVar1;
  
  if (((DAT_00967cf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967cf0), iVar1 != 0)) {
    DAT_00967b86 = 1;
    DAT_00967b84 = 0x2d50;
    __cxa_atexit(FUN_005013fc,&DAT_00967b84,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967cf0);
    return;
  }
  return;
}


/* ELF VA 0x00401510 | FUN_00501510 */

void FUN_00501510(void)

{
  int iVar1;
  
  if (((DAT_00967d08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967d08), iVar1 != 0)) {
    DAT_00967b88._2_1_ = 1;
    DAT_00967b88._0_2_ = 0x2d57;
    __cxa_atexit(FUN_005013fc,&DAT_00967b88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967d08);
    return;
  }
  return;
}


/* ELF VA 0x00401594 | FUN_00501594 */

void FUN_00501594(void)

{
  int iVar1;
  
  if (((DAT_00967d20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967d20), iVar1 != 0)) {
    DAT_00967b8e = 1;
    DAT_00967b8c = 0x2d56;
    __cxa_atexit(FUN_005013fc,&DAT_00967b8c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967d20);
    return;
  }
  return;
}


/* ELF VA 0x00401618 | FUN_00501618 */

void FUN_00501618(void)

{
  int iVar1;
  
  if (((DAT_00967d38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967d38), iVar1 != 0)) {
    DAT_00967b92 = 1;
    DAT_00967b90 = 0x2d55;
    __cxa_atexit(FUN_005013fc,&DAT_00967b90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967d38);
    return;
  }
  return;
}


/* ELF VA 0x0040169c | FUN_0050169c */

void FUN_0050169c(void)

{
  int iVar1;
  
  if (((DAT_00967d50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967d50), iVar1 != 0)) {
    DAT_00967b96 = 1;
    DAT_00967b94 = 0x2d54;
    __cxa_atexit(FUN_005013fc,&DAT_00967b94,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967d50);
    return;
  }
  return;
}


/* ELF VA 0x00401720 | FUN_00501720 */

void FUN_00501720(void)

{
  int iVar1;
  
  if (((DAT_00967d68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967d68), iVar1 != 0)) {
    DAT_00967b9a = 1;
    DAT_00967b98 = 0x2d5b;
    __cxa_atexit(FUN_005013fc,&DAT_00967b98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967d68);
    return;
  }
  return;
}


/* ELF VA 0x004017a4 | FUN_005017a4 */

void FUN_005017a4(void)

{
  int iVar1;
  
  if (((DAT_00967d80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967d80), iVar1 != 0)) {
    DAT_00967b9e = 1;
    DAT_00967b9c = 0x2d5a;
    __cxa_atexit(FUN_005013fc,&DAT_00967b9c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967d80);
    return;
  }
  return;
}


/* ELF VA 0x00401828 | FUN_00501828 */

void FUN_00501828(void)

{
  int iVar1;
  
  if (((DAT_00967d98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967d98), iVar1 != 0)) {
                    /* try { // try from 00501880 to 006018d7 has its CatchHandler @ 00501880
                       catch() { ... } // from try @ 00501880 with catch @ 00501880
                       catch() { ... } // from try @ 00501960 with catch @ 00501880 */
    DAT_00967bb8 = 1;
    DAT_00967bb4 = 0x13082806;
    __cxa_atexit(FUN_005018e0,&DAT_00967bb4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967d98);
    return;
  }
  return;
}


/* ELF VA 0x004018b0 | FUN_005018b0 */

void FUN_005018b0(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 005018d8 to 0060195f has its CatchHandler @ 00501a3c */
    *param_1 = *param_1 ^ 0x1325072d;
  }
  return;
}


/* ELF VA 0x004018e0 | FUN_005018e0 */

void FUN_005018e0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004018ec | FUN_005018ec */

void FUN_005018ec(void)

{
  int iVar1;
  
  if (((DAT_00967db0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967db0), iVar1 != 0)) {
    DAT_00967ba2 = 1;
    DAT_00967ba0 = 0xd3d2;
    __cxa_atexit(FUN_00501970,&DAT_00967ba0,&PTR_LOOP_008764b0);
                    /* try { // try from 00501960 to 00601a73 has its CatchHandler @ 00501880 */
    FUN_00850a04(&DAT_00967db0);
    return;
  }
  return;
}


/* ELF VA 0x00401970 | FUN_00501970 */

void FUN_00501970(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040197c | FUN_0050197c */

void FUN_0050197c(void)

{
  int iVar1;
  
  if (((DAT_00967dc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967dc8), iVar1 != 0)) {
    DAT_00967ba6 = 1;
    DAT_00967ba4 = 0x6d8f;
    __cxa_atexit(FUN_00501a00,&DAT_00967ba4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967dc8);
    return;
  }
  return;
}


/* ELF VA 0x00401a00 | FUN_00501a00 */

void FUN_00501a00(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00401a0c | FUN_00501a0c */

void FUN_00501a0c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005018d8 with catch @ 00501a3c */
  if (((DAT_00967de0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967de0), iVar1 != 0)) {
    DAT_00967bac = 0x153704b;
    __cxa_atexit(FUN_00501a8c,&DAT_00967bac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967de0);
    return;
  }
  return;
}


/* ELF VA 0x00401a8c | FUN_00501a8c */

void FUN_00501a8c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00401a9c | FUN_00501a9c */

void FUN_00501a9c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6d063d426727c546;
  local_40 = 0x600607435826d947;
  local_30 = 0x97;
  if (((DAT_00967df8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967df8), iVar2 != 0)) {
    FUN_00501bb4(&DAT_00967e61,&local_40);
    __cxa_atexit(FUN_00501c4c,&DAT_00967e61,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967df8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00401b7c | FUN_00501b7c */

void FUN_00501b7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x97;
    param_1[1] = param_1[1] ^ 0xe1d7bf93dff74797;
    *param_1 = *param_1 ^ 0xe1d7bf93dff74797;
  }
  return;
}


/* ELF VA 0x00401bb4 | FUN_00501bb4 */

void FUN_00501bb4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00501c78 with catch @ 00501c14 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00501c44 to 00601c77 has its CatchHandler @ 00501e3c */
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x00401c4c | FUN_00501c4c */

void FUN_00501c4c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00401c5c | FUN_00501c5c */

void FUN_00501c5c(void)

{
  int iVar1;
  
                    /* try { // try from 00501c78 to 00601e67 has its CatchHandler @ 00501c14 */
  if (((DAT_00967e10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967e10), iVar1 != 0)) {
    DAT_00967e30 = 0x96f701491d4e1f15;
    DAT_00967e38 = 0x2f4f3c15;
    DAT_00967e3c = 0x199;
    __cxa_atexit(FUN_002d7dc0,&DAT_00967e30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967e10);
    return;
  }
  return;
}


/* ELF VA 0x00401cec | FUN_00501cec */

void FUN_00501cec(void)

{
  int iVar1;
  
  if (((DAT_00967e28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967e28), iVar1 != 0)) {
    DAT_00967bb0 = 0x10516ee;
    __cxa_atexit(FUN_00501d6c,&DAT_00967bb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967e28);
    return;
  }
  return;
}


/* ELF VA 0x00401d6c | FUN_00501d6c */

void FUN_00501d6c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00401d7c | _INIT_41 */

void _INIT_41(void)

{
  DAT_00967b48 = 0;
  DAT_00967b50 = 0;
  DAT_00967b58 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00967b48,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00401da4 | FUN_00501da4 */

undefined1 * FUN_00501da4(void)

{
  return &DAT_0093c330;
}


/* ELF VA 0x00401db4 | FUN_00501db4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00501db4(float param_1,undefined1 param_2 [16],float param_3,ulong *param_4,
                 undefined8 param_5,uint param_6)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  ulong local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  float local_100;
  undefined8 local_fc;
  undefined4 local_f4;
  undefined8 local_f0;
  float local_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  long local_a0;
  
  lVar2 = tpidr_el0;
  local_a0 = *(long *)(lVar2 + 0x28);
  if (((DAT_00967f10 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00967f10), iVar6 != 0)) {
    FUN_00502460();
    DAT_00967f08 = FUN_007a715c();
    FUN_00850a04(&DAT_00967f10);
  }
  lVar4 = DAT_00967f08;
  lVar8 = DAT_0095fff0;
  fVar11 = (float)FUN_007a3a58();
                    /* catch() { ... } // from try @ 00501c44 with catch @ 00501e3c */
  local_c8 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_e0 = 0;
  uVar7 = FUN_007a4960(0x3f800000,param_4,&local_d0,0,0,1);
  if ((uVar7 & 1) != 0) {
    fVar14 = (float)local_d0;
    local_f0 = 0;
    local_e4 = local_d0._4_4_;
    FUN_007a38b4(fVar11,&local_f0,param_5,0);
    uVar1 = (param_6 & 0xff00ff00) >> 8 | (param_6 & 0xff00ff | 0xff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar7 = NEON_ushl(CONCAT44(uVar1,uVar1),0xfffffff0fffffff8,4);
    local_e8 = fVar14 + (float)local_f0 * -0.5;
    local_f4 = 0x3f800000;
    uVar13 = NEON_ucvtf(uVar7 & 0xff000000ff,4);
    local_100 = (float)(param_6 >> 0x18) * 0.003921569;
    local_fc = CONCAT44((float)((ulong)uVar13 >> 0x20) * 0.003921569,(float)uVar13 * 0.003921569);
    FUN_007a3964(fVar11,&local_e8,&local_100,1,param_5,0,0);
    uVar3 = DAT_0093c344;
    if (0.0 <= param_1) {
      local_d0 = NEON_scvtf(CONCAT44((int)(float)((ulong)local_d0 >> 0x20),(int)(float)local_d0),4);
      fVar14 = (DAT_0093c338 * (float)*(int *)(lVar4 + lVar8)) / 640.0;
      fVar15 = fVar14 * 0.5;
      fVar14 = fVar14 / 100.0;
      DAT_00967ec8 = (float)((ulong)local_d0 >> 0x20) + DAT_0093c334 * fVar11;
      fVar11 = 100.0;
      if (param_1 <= 100.0) {
        fVar11 = param_1;
      }
      fVar12 = (float)local_d0;
      DAT_00967ec4 = fVar12 - (fVar15 + DAT_0093c340);
      DAT_00967ed0 = (DAT_0093c33c * (float)*(int *)(lVar4 + lVar8 + 4)) / 480.0 + DAT_00967ec8;
      DAT_00967ecc = fVar15 + DAT_0093c340 + fVar12;
      DAT_00967ed8 = DAT_0093c340 + DAT_00967ec4;
      DAT_00967edc = DAT_0093c340 + DAT_00967ec8;
      DAT_00967ee0 = DAT_00967ecc - DAT_0093c340;
      DAT_00967ef4 = DAT_00967ed0 - DAT_0093c340;
      DAT_00967ef0 = (fVar11 * fVar14 - fVar15) + fVar12;
      if (0.0 < param_3) {
        DAT_00967ec8 = DAT_0093c348 + DAT_00967ec8;
        DAT_00967ed0 = DAT_0093c348 + DAT_00967ed0;
        DAT_00967edc = DAT_0093c348 + DAT_00967edc;
        DAT_00967ef4 = DAT_00967ef4 + DAT_0093c348;
      }
      DAT_00967ee8 = CONCAT44(DAT_00967edc,DAT_00967ed8);
      DAT_00967ee4 = DAT_00967ef4;
      lVar8 = FUN_007a38c8();
      uStack_118 = uRam000000000093c368;
      local_120 = _DAT_0093c360;
      uVar5 = FUN_007b3818(&local_120);
      FUN_007a2ea8(uVar3,lVar8,&DAT_00967ec4,&DAT_00967ecc,uVar5,0);
      uStack_118 = uRam000000000093c378;
      local_120 = _DAT_0093c370;
      uVar5 = FUN_007b3818(&local_120);
      FUN_007a2ea8(uVar3,lVar8,&DAT_00967ed8,&DAT_00967ee0,uVar5,0);
      uStack_118 = uRam000000000093c388;
      local_120 = _DAT_0093c380;
      uVar5 = FUN_007b3818(&local_120);
      FUN_007a2ea8(uVar3,lVar8,&DAT_00967ee8,&DAT_00967ef0,uVar5,0);
                    /* try { // try from 00502118 to 006023ef has its CatchHandler @ 00502118
                       catch() { ... } // from try @ 00502118 with catch @ 00502118
                       catch() { ... } // from try @ 0050253c with catch @ 00502118 */
      if (DAT_0093c34c != '\0') {
        if (((DAT_00967f38 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00967f38), iVar6 != 0)) {
          FUN_00505334();
          DAT_00967f30 = FUN_005053c4(&DAT_00967f00);
          FUN_00850a04(&DAT_00967f38);
        }
        FUN_005024fc(auStack_b0);
        lVar4 = DAT_0095fff0;
        if (((DAT_00967f50 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00967f50), iVar6 != 0)) {
          FUN_00505420();
                    /* try { // try from 005023f0 to 0060244b has its CatchHandler @ 005025dc */
          DAT_00967f48 = FUN_005054ac(&DAT_009684f8);
          FUN_00850a04(&DAT_00967f50);
        }
        lVar9 = FUN_007a715c(DAT_00967f48);
        uVar13 = *(undefined8 *)(lVar9 + lVar4);
        local_120 = 0;
        uStack_118 = 0;
        local_108 = 0;
        local_110 = 0;
        if ((lVar8 != 0) &&
           (uVar10 = FUN_0050259c(uVar3,uVar13,auStack_b0,&DAT_00967ed8,&DAT_00967ee0,&local_120),
           uVar7 = local_120, (uVar10 & 1) != 0)) {
          uStack_b8 = uRam000000000093c358;
          local_c0 = _DAT_0093c350;
          uVar5 = FUN_007b3818(&local_c0);
          FUN_007a2d14(uVar7 & 0xffffffff,0,lVar8,uVar13,(ulong)&local_120 | 4,uVar5,auStack_b0,0,
                       (long)&uStack_118 + 4);
        }
      }
      if (0.0 < param_3) {
        DAT_00967ec8 = DAT_00967ec8 - DAT_0093c348;
        DAT_00967ed0 = DAT_00967ed0 - DAT_0093c348;
        DAT_00967edc = DAT_00967edc - DAT_0093c348;
        DAT_00967ee4 = DAT_00967ee4 - DAT_0093c348;
        fVar11 = 100.0;
        if (param_3 <= 100.0) {
          fVar11 = param_3;
        }
        DAT_00967ef4 = DAT_00967ef4 - DAT_0093c348;
        DAT_00967ee8 = CONCAT44(DAT_00967ee8._4_4_ - DAT_0093c348,(undefined4)DAT_00967ee8);
        DAT_00967ef0 = (fVar11 * fVar14 - fVar15) + (float)local_d0;
        uVar13 = FUN_007a38c8();
        uStack_118 = uRam000000000093c368;
        local_120 = _DAT_0093c360;
        uVar5 = FUN_007b3818(&local_120);
        FUN_007a2ea8(uVar3,uVar13,&DAT_00967ec4,&DAT_00967ecc,uVar5,0);
        uStack_118 = uRam000000000093c3a8;
        local_120 = _DAT_0093c3a0;
        uVar5 = FUN_007b3818(&local_120);
        FUN_007a2ea8(uVar3,uVar13,&DAT_00967ed8,&DAT_00967ee0,uVar5,0);
        uStack_118 = uRam000000000093c398;
        local_120 = _DAT_0093c390;
        uVar5 = FUN_007b3818(&local_120);
        FUN_007a2ea8(uVar3,uVar13,&DAT_00967ee8,&DAT_00967ef0,uVar5,0);
      }
      local_120 = *param_4;
      uStack_118 = CONCAT44(uStack_118._4_4_,*(float *)(param_4 + 1) + 0.2);
      FUN_007a4960(0x3f800000,&local_120,&local_e0,0,0,0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_a0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00402460 | FUN_00502460 */

undefined8 FUN_00502460(void)

{
  int iVar1;
  
                    /* try { // try from 00502468 to 0060247b has its CatchHandler @ 005025c4 */
  if (((DAT_00967f20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967f20), iVar1 != 0)) {
    FUN_005052a8();
    DAT_00967f18 = FUN_00386804(&DAT_009684e8);
                    /* try { // try from 005024b8 to 0060253b has its CatchHandler @ 005025e0 */
    FUN_00850a04(&DAT_00967f20);
    return DAT_00967f18;
  }
  return DAT_00967f18;
}


/* ELF VA 0x004024fc | FUN_005024fc */

void FUN_005024fc(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,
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
  
                    /* try { // try from 0050253c to 0060260f has its CatchHandler @ 00502118 */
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
  iVar2 = vsnprintf(param_1,0x10,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x0040259c | FUN_0050259c */

bool FUN_0050259c(float param_1,long param_2,char *param_3,undefined8 *param_4,undefined8 *param_5,
                 float *param_6)

{
  uint uVar1;
  char cVar2;
  byte *pbVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulong local_60;
  ulong local_50;
  
                    /* catch() { ... } // from try @ 00502468 with catch @ 005025c4 */
                    /* catch() { ... } // from try @ 0050244c with catch @ 005025d8 */
                    /* catch() { ... } // from try @ 005023f0 with catch @ 005025dc */
                    /* catch() { ... } // from try @ 005024b8 with catch @ 005025e0 */
  if (((param_2 != 0) && (param_3 != (char *)0x0)) &&
     (uVar1 = *(uint *)(param_2 + 0x14),
     -1 < (int)uVar1 && (uVar1 & 0x7fffffff) - 0x800000 >> 0x18 < 0x7f || uVar1 - 1 < 0x7fffff)) {
    fVar6 = (float)*param_5 - (float)*param_4;
    fVar7 = (float)((ulong)*param_5 >> 0x20) - (float)((ulong)*param_4 >> 0x20);
    if ((((ABS(fVar6) != INFINITY) && (!NAN(ABS(fVar6)))) &&
        ((ABS(fVar7) != INFINITY && ((!NAN(ABS(fVar7)) && (0.0 < fVar6)))))) && (0.0 < fVar7)) {
      fVar10 = fVar7;
      if (fVar6 <= fVar7) {
        fVar10 = fVar6;
      }
      fVar5 = fVar10 * 0.5;
      if (param_1 <= fVar10 * 0.5) {
        fVar5 = param_1;
      }
      fVar10 = 0.0;
      if (0.0 <= param_1) {
        fVar10 = fVar5 * 0.5;
      }
      uVar4 = NEON_fmov(0x3f800000,4);
      uVar4 = NEON_fmaxnm(CONCAT44(fVar7 * 0.1,fVar10),uVar4,4);
      fVar6 = fVar6 + (float)uVar4 * -2.0;
      fVar7 = fVar7 + (float)((ulong)uVar4 >> 0x20) * -2.0;
      if ((0.0 < fVar6) && (0.0 < fVar7)) {
        cVar2 = *param_3;
        if (cVar2 == '\0') {
          local_50 = 0x7f7fffffff7fffff;
          local_60 = 0xff7fffff7f7fffff;
        }
        else {
          fVar10 = 0.0;
          local_50 = 0x7f7fffffff7fffff;
          local_60 = 0xff7fffff7f7fffff;
          do {
            param_3 = param_3 + 1;
            pbVar3 = (byte *)FUN_007ea764(param_2,cVar2);
            if (pbVar3 != (byte *)0x0) {
              if ((*pbVar3 >> 1 & 1) != 0) {
                local_50 = local_50 ^
                           (local_50 ^
                           CONCAT44(*(float *)(pbVar3 + 0xc),fVar10 + *(float *)(pbVar3 + 0x10))) &
                           CONCAT44(-(uint)(*(float *)(pbVar3 + 0xc) < (float)(local_50 >> 0x20)),
                                    -(uint)((float)local_50 < fVar10 + *(float *)(pbVar3 + 0x10)));
                local_60 = local_60 ^
                           (local_60 ^
                           CONCAT44(*(float *)(pbVar3 + 0x14),fVar10 + *(float *)(pbVar3 + 8))) &
                           CONCAT44(-(uint)((float)(local_60 >> 0x20) < *(float *)(pbVar3 + 0x14)),
                                    -(uint)(fVar10 + *(float *)(pbVar3 + 8) < (float)local_60));
              }
              fVar10 = fVar10 + *(float *)(pbVar3 + 4);
            }
            cVar2 = *param_3;
          } while (cVar2 != '\0');
        }
        fVar9 = (float)(local_60 >> 0x20);
        fVar8 = (float)(local_50 >> 0x20);
        fVar10 = (float)local_50 - (float)local_60;
        fVar5 = fVar9 - fVar8;
                    /* try { // try from 005027b8 to 006028db has its CatchHandler @ 005027b8
                       catch() { ... } // from try @ 005027b8 with catch @ 005027b8
                       catch() { ... } // from try @ 00502920 with catch @ 005027b8 */
        if (((((ABS(fVar10) != INFINITY) && (!NAN(ABS(fVar10)))) && (0.0 < fVar10)) &&
            ((ABS(fVar5) != INFINITY && (!NAN(ABS(fVar5)))))) && (0.0 < fVar5)) {
          fVar6 = fVar6 / fVar10;
          fVar7 = fVar7 / fVar5;
          if (fVar6 <= fVar7) {
            fVar7 = fVar6;
          }
          fVar6 = fVar7 * *(float *)(param_2 + 0x14);
          *param_6 = fVar6;
          *(ulong *)(param_6 + 1) =
               CONCAT44((int)((((float)((ulong)*param_4 >> 0x20) + (float)((ulong)*param_5 >> 0x20))
                              - (fVar9 + fVar8) * fVar7) * 0.5),
                        (int)((((float)*param_4 + (float)*param_5) -
                              ((float)local_60 + (float)local_50) * fVar7) * 0.5));
          uVar4 = *param_4;
          *(undefined8 *)(param_6 + 5) = *param_5;
          *(undefined8 *)(param_6 + 3) = uVar4;
          return (int)ABS(fVar6) - 0x800000U >> 0x18 < 0x7f && -1 < (int)fVar6 ||
                 (int)fVar6 - 1U < 0x7fffff;
        }
      }
    }
  }
  return false;
}


/* ELF VA 0x00402874 | FUN_00502874 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00502874(char *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  float fVar9;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68 [16];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (((DAT_00967f68 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00967f68), iVar3 != 0)) {
    FUN_00505504();
    DAT_00967f60 = (char *)FUN_00505584(&DAT_00967f70);
    FUN_00850a04(&DAT_00967f68);
  }
  pcVar4 = strstr(param_1,DAT_00967f60);
  if (pcVar4 == (char *)0x0) {
                    /* try { // try from 00502998 to 00602a5f has its CatchHandler @ 00502998
                       catch() { ... } // from try @ 00502998 with catch @ 00502998
                       catch() { ... } // from try @ 00502a64 with catch @ 00502998
                       catch() { ... } // from try @ 00502d64 with catch @ 00502998
                       catch() { ... } // from try @ 00502dd8 with catch @ 00502998
                       catch() { ... } // from try @ 00503468 with catch @ 00502998
                       catch() { ... } // from try @ 005045c8 with catch @ 00502998
                       catch() { ... } // from try @ 005049ac with catch @ 00502998
                       catch() { ... } // from try @ 00505d2c with catch @ 00502998 */
    if (((DAT_00967fb8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00967fb8), iVar3 != 0)) {
      FUN_00505ab8();
      DAT_00967fb0 = (char *)FUN_00505b3c(&DAT_00968478);
      FUN_00850a04(&DAT_00967fb8);
    }
    pcVar4 = strstr(param_1,DAT_00967fb0);
    if (pcVar4 != (char *)0x0) {
      if (((DAT_00967fd0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00967fd0), iVar3 != 0)) {
        FUN_00505b70();
        DAT_00967fc8 = (char *)FUN_00505bf8(&DAT_00968538);
        FUN_00850a04(&DAT_00967fd0);
      }
      iVar3 = sscanf(param_1,DAT_00967fc8,local_68);
      if (iVar3 == 1) {
        fVar9 = 3.0;
        if (local_68[0] <= 3.0) {
          fVar9 = local_68[0];
        }
        DAT_0093c334 = 0.2;
        if (0.2 <= local_68[0]) {
          DAT_0093c334 = fVar9;
        }
        if (((DAT_00967fe8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00967fe8), iVar3 != 0)) {
          FUN_00505c58();
          FUN_00505e24(&DAT_0096865e);
          DAT_00967fe0 = &DAT_0096865e;
          FUN_00850a04(&DAT_00967fe8);
        }
        FUN_003f7670((double)DAT_0093c334,DAT_00967fe0);
        goto LAB_00502a50;
      }
      puVar6 = DAT_00967ff8;
      if (((DAT_00968000 & 1) == 0) &&
         (iVar3 = FUN_008508d4(&DAT_00968000), puVar6 = DAT_00967ff8, iVar3 != 0)) {
        FUN_00505e70();
        if (DAT_00968a37 != '\0') {
          DAT_00968a37 = '\0';
          _DAT_00968a00 = _DAT_00968a00 ^ 0xf121bf4145812963;
          uRam0000000000968a08 = uRam0000000000968a08 ^ 0xf121bf4145812963;
          _DAT_00968a10 = _DAT_00968a10 ^ 0xf121bf4145812963;
          uRam0000000000968a18 = uRam0000000000968a18 ^ 0xf121bf4145812963;
          DAT_00968a34 = DAT_00968a34 ^ 0x41;
          DAT_00968a35 = DAT_00968a35 ^ 0xbf;
          _DAT_00968a20 = _DAT_00968a20 ^ 0xf121bf4145812963;
          uRam0000000000968a28 = uRam0000000000968a28 ^ 0xf121bf4145812963;
          DAT_00968a36 = DAT_00968a36 ^ 0x21;
          DAT_00968a30 = DAT_00968a30 ^ 0x45812963;
        }
        DAT_00967ff8 = (undefined8 *)&DAT_00968a00;
        FUN_00850a04(&DAT_00968000);
        puVar6 = DAT_00967ff8;
      }
      goto LAB_00502a4c;
    }
    if (((DAT_00968018 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00968018), iVar3 != 0)) {
      FUN_00506138();
      DAT_00968010 = (char *)FUN_005061c4(&DAT_00968508);
      FUN_00850a04(&DAT_00968018);
    }
    pcVar4 = strstr(param_1,DAT_00968010);
    if (pcVar4 != (char *)0x0) {
      if (((DAT_00968030 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00968030), iVar3 != 0)) {
        FUN_0050621c();
        DAT_00968028 = (char *)FUN_005062ac(&DAT_00968598);
        FUN_00850a04(&DAT_00968030);
                    /* try { // try from 0050329c to 006032a3 has its CatchHandler @ 00506118 */
      }
      iVar3 = sscanf(param_1,DAT_00968028,local_68);
      if (iVar3 == 1) {
        fVar9 = 256.0;
        if (local_68[0] <= 256.0) {
          fVar9 = local_68[0];
        }
        DAT_0093c338 = 4.0;
        if (4.0 <= local_68[0]) {
          DAT_0093c338 = fVar9;
        }
        if (((DAT_00968048 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00968048), iVar3 != 0)) {
          FUN_00506310();
          FUN_005064b4(&DAT_00968634);
          DAT_00968040 = &DAT_00968634;
          FUN_00850a04(&DAT_00968048);
                    /* try { // try from 0050331c to 0060331f has its CatchHandler @ 00506170 */
        }
        FUN_003f7670((double)local_68[0],DAT_00968040);
        goto LAB_00502a50;
      }
      puVar6 = DAT_00968058;
      if (((DAT_00968060 & 1) == 0) &&
         (iVar3 = FUN_008508d4(&DAT_00968060), puVar6 = DAT_00968058, iVar3 != 0)) {
        FUN_005064f8();
                    /* try { // try from 00503340 to 006033b7 has its CatchHandler @ 00506178 */
        if (DAT_00968ab0 != '\0') {
          DAT_00968ab0 = '\0';
          DAT_00968a78 = DAT_00968a78 ^ 0xafe3cf337f237de1;
          DAT_00968a80 = DAT_00968a80 ^ 0xafe3cf337f237de1;
          DAT_00968a88 = DAT_00968a88 ^ 0xafe3cf337f237de1;
          DAT_00968a90 = DAT_00968a90 ^ 0xafe3cf337f237de1;
          DAT_00968a98 = DAT_00968a98 ^ 0xafe3cf337f237de1;
          DAT_00968aa0 = DAT_00968aa0 ^ 0xafe3cf337f237de1;
          DAT_00968aa8 = DAT_00968aa8 ^ 0xafe3cf337f237de1;
        }
        DAT_00968058 = &DAT_00968a78;
        FUN_00850a04(&DAT_00968060);
        puVar6 = DAT_00968058;
      }
      goto LAB_00502a4c;
    }
    if (((DAT_00968078 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00968078), iVar3 != 0)) {
      FUN_005067c8();
                    /* try { // try from 005032b8 to 006032f7 has its CatchHandler @ 005061a4 */
      DAT_00968070 = (char *)FUN_0050684c(&DAT_009684a8);
      FUN_00850a04(&DAT_00968078);
    }
    pcVar4 = strstr(param_1,DAT_00968070);
    if (pcVar4 != (char *)0x0) {
      if (((DAT_00968090 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00968090), iVar3 != 0)) {
        FUN_00506894();
        DAT_00968088 = (char *)FUN_00506924(&DAT_00968578);
                    /* try { // try from 005033e4 to 006033e7 has its CatchHandler @ 0050613c */
        FUN_00850a04(&DAT_00968090);
                    /* try { // try from 005033ec to 006033ef has its CatchHandler @ 00506168 */
      }
      iVar3 = sscanf(param_1,DAT_00968088,local_68);
      if (iVar3 == 1) {
        fVar9 = 128.0;
        if (local_68[0] <= 128.0) {
          fVar9 = local_68[0];
        }
        DAT_0093c33c = 3.0;
        if (3.0 <= local_68[0]) {
          DAT_0093c33c = fVar9;
        }
        FUN_005034e0();
LAB_00502d14:
        FUN_003f7670((double)local_68[0]);
        goto LAB_00502a50;
      }
      puVar6 = (undefined8 *)FUN_0050357c();
      goto LAB_00502a4c;
    }
    pcVar4 = (char *)FUN_00503690();
    pcVar4 = strstr(param_1,pcVar4);
    if (pcVar4 != (char *)0x0) {
      pcVar4 = (char *)FUN_0050372c();
      iVar3 = sscanf(param_1,pcVar4,local_68);
      if (iVar3 == 1) {
        fVar9 = 16.0;
        if (local_68[0] <= 16.0) {
          fVar9 = local_68[0];
        }
        DAT_0093c340 = 0.0;
        if (0.0 <= local_68[0]) {
          DAT_0093c340 = fVar9;
        }
        FUN_005037c8();
        local_68[0] = DAT_0093c340;
        goto LAB_00502d14;
      }
      puVar6 = (undefined8 *)FUN_00503864();
      goto LAB_00502a4c;
    }
    pcVar4 = (char *)FUN_0050396c();
    pcVar4 = strstr(param_1,pcVar4);
    if (pcVar4 != (char *)0x0) {
      pcVar4 = (char *)FUN_00503a08();
      iVar3 = sscanf(param_1,pcVar4,local_68);
      if (iVar3 == 1) {
        fVar9 = 24.0;
        if (local_68[0] <= 24.0) {
          fVar9 = local_68[0];
        }
        DAT_0093c344 = 0.0;
        if (0.0 <= local_68[0]) {
          DAT_0093c344 = fVar9;
        }
        FUN_00503aa4();
        local_68[0] = DAT_0093c344;
        goto LAB_00502d14;
      }
      puVar6 = (undefined8 *)FUN_00503b40();
      goto LAB_00502a4c;
    }
    pcVar4 = (char *)FUN_00503c34();
    pcVar4 = strstr(param_1,pcVar4);
    if (pcVar4 != (char *)0x0) {
      pcVar4 = (char *)FUN_00503cd0();
      iVar3 = sscanf(param_1,pcVar4,local_68);
      if (iVar3 == 1) {
        fVar9 = 64.0;
        if (local_68[0] <= 64.0) {
          fVar9 = local_68[0];
        }
        DAT_0093c348 = 0.0;
        if (0.0 <= local_68[0]) {
          DAT_0093c348 = fVar9;
        }
        FUN_00503d6c();
        local_68[0] = DAT_0093c348;
        goto LAB_00502d14;
      }
      puVar6 = (undefined8 *)FUN_00503e08();
      goto LAB_00502a4c;
    }
    pcVar4 = (char *)FUN_00503f00();
    pcVar4 = strstr(param_1,pcVar4);
    if (pcVar4 != (char *)0x0) {
      pcVar4 = (char *)FUN_00503f9c();
      iVar3 = sscanf(param_1,pcVar4,local_68);
      if (iVar3 != 1) goto LAB_00502a50;
                    /* try { // try from 00502d58 to 00602d63 has its CatchHandler @ 00506128 */
      local_78 = 0;
      uStack_70 = 0;
                    /* try { // try from 00502d64 to 00602dd3 has its CatchHandler @ 00502998 */
      uVar7 = FUN_007ac724(local_68,&local_78);
      if ((uVar7 & 1) == 0) {
        puVar6 = (undefined8 *)FUN_005040d4();
      }
      else {
        uRam000000000093c388 = uStack_70;
        _DAT_0093c380 = local_78;
        puVar6 = (undefined8 *)FUN_00504038();
      }
      goto LAB_00502a4c;
    }
    pcVar4 = (char *)FUN_005041c0();
    pcVar4 = strstr(param_1,pcVar4);
    if (pcVar4 != (char *)0x0) {
      pcVar4 = (char *)FUN_0050425c();
      iVar3 = sscanf(param_1,pcVar4,local_68);
      if (iVar3 != 1) goto LAB_00502a50;
      local_78 = 0;
      uStack_70 = 0;
      uVar7 = FUN_007ac724(local_68,&local_78);
      if ((uVar7 & 1) == 0) {
        puVar6 = (undefined8 *)FUN_00504394();
      }
      else {
                    /* try { // try from 00502dd4 to 00602dd7 has its CatchHandler @ 0050618c */
                    /* try { // try from 00502dd8 to 0060329b has its CatchHandler @ 00502998 */
        uRam000000000093c378 = uStack_70;
        _DAT_0093c370 = local_78;
        puVar6 = (undefined8 *)FUN_005042f8();
      }
      goto LAB_00502a4c;
    }
    pcVar4 = (char *)FUN_00504480();
    pcVar4 = strstr(param_1,pcVar4);
    if (pcVar4 != (char *)0x0) {
      pcVar4 = (char *)FUN_0050451c();
      iVar3 = sscanf(param_1,pcVar4,local_68);
      if (iVar3 != 1) goto LAB_00502a50;
      local_78 = 0;
      uStack_70 = 0;
      uVar7 = FUN_007ac724(local_68,&local_78);
      if ((uVar7 & 1) == 0) {
        puVar6 = (undefined8 *)FUN_00504654();
      }
      else {
        uRam000000000093c368 = uStack_70;
        _DAT_0093c360 = local_78;
        puVar6 = (undefined8 *)FUN_005045b8();
      }
      goto LAB_00502a4c;
    }
    pcVar4 = (char *)FUN_0050475c();
    pcVar4 = strstr(param_1,pcVar4);
    if (pcVar4 != (char *)0x0) {
      pcVar4 = (char *)FUN_005047f8();
      iVar3 = sscanf(param_1,pcVar4,local_68);
      if (iVar3 != 1) goto LAB_00502a50;
      local_78 = 0;
      uStack_70 = 0;
      uVar7 = FUN_007ac724(local_68,&local_78);
      if ((uVar7 & 1) == 0) {
        puVar6 = (undefined8 *)FUN_0050499c();
      }
      else {
        uRam000000000093c358 = uStack_70;
        _DAT_0093c350 = local_78;
        puVar6 = (undefined8 *)FUN_00504894();
      }
      goto LAB_00502a4c;
    }
    pcVar4 = (char *)FUN_00504aa0();
    pcVar4 = strstr(param_1,pcVar4);
    if (pcVar4 != (char *)0x0) {
      if (DAT_0093c34c == 0) {
        DAT_0093c34c = DAT_0093c34c ^ 1;
        puVar6 = (undefined8 *)FUN_00504b3c();
      }
      else {
        DAT_0093c34c = DAT_0093c34c ^ 1;
        puVar6 = (undefined8 *)FUN_00504bd8();
      }
      goto LAB_00502a4c;
    }
    pcVar4 = (char *)FUN_00504c74();
    pcVar4 = strstr(param_1,pcVar4);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)FUN_00504f48();
      pcVar4 = strstr(param_1,pcVar4);
      uVar5 = 0;
      if (pcVar4 == (char *)0x0) goto LAB_00502a68;
      pcVar4 = (char *)FUN_00504fe4();
      iVar3 = sscanf(param_1,pcVar4,local_68);
      if (iVar3 == 1) {
        local_78 = 0;
        uStack_70 = 0;
        uVar7 = FUN_007ac724(local_68,&local_78);
        if ((uVar7 & 1) == 0) {
          puVar6 = (undefined8 *)FUN_005051a4();
        }
        else {
          uRam000000000093c3a8 = uStack_70;
          _DAT_0093c3a0 = local_78;
          puVar6 = (undefined8 *)FUN_00505080();
        }
        goto LAB_00502a4c;
      }
    }
    else {
      pcVar4 = (char *)FUN_00504d10();
      iVar3 = sscanf(param_1,pcVar4,local_68);
      if (iVar3 == 1) {
        local_78 = 0;
        uStack_70 = 0;
        uVar7 = FUN_007ac724(local_68,&local_78);
        if ((uVar7 & 1) == 0) {
          puVar6 = (undefined8 *)FUN_00504e48();
        }
        else {
          uRam000000000093c398 = uStack_70;
          _DAT_0093c390 = local_78;
          puVar6 = (undefined8 *)FUN_00504dac();
        }
        goto LAB_00502a4c;
      }
    }
  }
  else {
    bVar1 = DAT_0093c330 ^ 1;
    if (DAT_0093c330 == 0) {
      puVar6 = &DAT_00967f80;
      DAT_0093c330 = bVar1;
      if (((DAT_00967f88 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
        FUN_005055f0();
        if (DAT_009687e3 != '\0') {
          DAT_009687e3 = '\0';
          DAT_009687b8 = DAT_009687b8 ^ 0xf0d79c7579b9527;
          DAT_009687c0 = DAT_009687c0 ^ 0xf0d79c7579b9527;
          DAT_009687e0 = DAT_009687e0 ^ 0x27;
          DAT_009687c8 = DAT_009687c8 ^ 0xf0d79c7579b9527;
          DAT_009687d0 = DAT_009687d0 ^ 0xf0d79c7579b9527;
          DAT_009687e1 = DAT_009687e1 ^ 0x95;
          DAT_009687d8 = DAT_009687d8 ^ 0xf0d79c7579b9527;
          DAT_009687e2 = DAT_009687e2 ^ 0x9b;
        }
        puVar8 = &DAT_009687b8;
        goto LAB_00503110;
      }
    }
    else {
      puVar6 = &DAT_00967f98;
                    /* try { // try from 005028dc to 006028e7 has its CatchHandler @ 00502950 */
      DAT_0093c330 = bVar1;
      if (((DAT_00967fa0 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
        FUN_0050584c();
        if (DAT_00968845 != '\0') {
                    /* try { // try from 00502914 to 0060291f has its CatchHandler @ 00502938 */
                    /* try { // try from 00502920 to 00602967 has its CatchHandler @ 005027b8 */
          DAT_00968818 = DAT_00968818 ^ 0xcb7bff79f115ab07;
          DAT_00968820 = DAT_00968820 ^ 0xcb7bff79f115ab07;
          DAT_00968840 = DAT_00968840 ^ 7;
                    /* catch() { ... } // from try @ 00502914 with catch @ 00502938 */
          DAT_00968841 = DAT_00968841 ^ 0xab;
          DAT_00968828 = DAT_00968828 ^ 0xcb7bff79f115ab07;
                    /* catch() { ... } // from try @ 005028dc with catch @ 00502950 */
          DAT_00968830 = DAT_00968830 ^ 0xcb7bff79f115ab07;
          DAT_00968842 = DAT_00968842 ^ 0x15;
          DAT_00968838 = DAT_00968838 ^ 0xcb7bff79f115ab07;
          DAT_00968843 = DAT_00968843 ^ 0xf1;
          DAT_00968844 = DAT_00968844 ^ 0x79;
          DAT_00968845 = '\0';
        }
        puVar8 = &DAT_00968818;
LAB_00503110:
        *puVar6 = puVar8;
        FUN_00850a04(puVar6 + 1);
      }
    }
    puVar6 = (undefined8 *)*puVar6;
LAB_00502a4c:
    FUN_003f7670(puVar6);
  }
LAB_00502a50:
  FUN_003fb32c();
                    /* try { // try from 00502a60 to 00602a63 has its CatchHandler @ 0050619c */
  FUN_003540e4(DAT_0095ffe0);
                    /* try { // try from 00502a64 to 00602d57 has its CatchHandler @ 00502998 */
  uVar5 = 1;
LAB_00502a68:
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x004034e0 | FUN_005034e0 */

undefined * FUN_005034e0(void)

{
  int iVar1;
  
                    /* try { // try from 005034f0 to 0060350b has its CatchHandler @ 00506180 */
                    /* try { // try from 00503524 to 00603527 has its CatchHandler @ 00506154 */
  if (((DAT_009680a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009680a8), iVar1 != 0)) {
    FUN_00506978();
    FUN_00506b1c(&DAT_00968649);
    DAT_009680a0 = &DAT_00968649;
    FUN_00850a04(&DAT_009680a8);
    return DAT_009680a0;
  }
  return DAT_009680a0;
}


/* ELF VA 0x0040357c | FUN_0050357c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0050357c(void)

{
  int iVar1;
  
  if (((DAT_009680c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009680c0), iVar1 != 0)) {
    FUN_00506b60();
    if (DAT_00968a77 != '\0') {
                    /* try { // try from 005035dc to 006035df has its CatchHandler @ 005061bc */
      _DAT_00968a40 = _DAT_00968a40 ^ 0xbbbb8915cfcd5737;
      uRam0000000000968a48 = uRam0000000000968a48 ^ 0xbbbb8915cfcd5737;
      _DAT_00968a50 = _DAT_00968a50 ^ 0xbbbb8915cfcd5737;
      uRam0000000000968a58 = uRam0000000000968a58 ^ 0xbbbb8915cfcd5737;
      _DAT_00968a60 = _DAT_00968a60 ^ 0xbbbb8915cfcd5737;
      uRam0000000000968a68 = uRam0000000000968a68 ^ 0xbbbb8915cfcd5737;
      DAT_00968a74 = DAT_00968a74 ^ 0x15;
      DAT_00968a75 = DAT_00968a75 ^ 0x89;
      DAT_00968a76 = DAT_00968a76 ^ 0xbb;
      DAT_00968a77 = '\0';
      DAT_00968a70 = DAT_00968a70 ^ 0xcfcd5737;
    }
    DAT_009680b8 = &DAT_00968a40;
    FUN_00850a04(&DAT_009680c0);
    return DAT_009680b8;
  }
  return DAT_009680b8;
}


/* ELF VA 0x00403690 | FUN_00503690 */

undefined8 FUN_00503690(void)

{
  int iVar1;
  
                    /* try { // try from 005036ac to 006036af has its CatchHandler @ 00506188 */
  if (((DAT_009680d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009680d8), iVar1 != 0)) {
    FUN_00506e28();
    DAT_009680d0 = FUN_00506eac(&DAT_009684b8);
    FUN_00850a04(&DAT_009680d8);
    return DAT_009680d0;
  }
  return DAT_009680d0;
}


/* ELF VA 0x0040372c | FUN_0050372c */

undefined8 FUN_0050372c(void)

{
  int iVar1;
  
  if (((DAT_009680f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009680f0), iVar1 != 0)) {
    FUN_00506ef0();
    DAT_009680e8 = FUN_00506f80(&DAT_00968588);
    FUN_00850a04(&DAT_009680f0);
    return DAT_009680e8;
  }
  return DAT_009680e8;
}


/* ELF VA 0x004037c8 | FUN_005037c8 */

undefined * FUN_005037c8(void)

{
  int iVar1;
  
                    /* try { // try from 005037d4 to 006039c3 has its CatchHandler @ 005061bc */
  if (((DAT_00968108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968108), iVar1 != 0)) {
    FUN_00506fd4();
    FUN_005071cc(&DAT_009686d1);
    DAT_00968100 = &DAT_009686d1;
    FUN_00850a04(&DAT_00968108);
    return DAT_00968100;
  }
  return DAT_00968100;
}


/* ELF VA 0x00403864 | FUN_00503864 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00503864(void)

{
  int iVar1;
  
  if (((DAT_00968120 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968120), iVar1 != 0)) {
    FUN_005071f8();
    if (DAT_009688f6 != '\0') {
      DAT_009688f6 = '\0';
      _DAT_009688c0 = _DAT_009688c0 ^ 0x5d8509b5eb6d7749;
      uRam00000000009688c8 = uRam00000000009688c8 ^ 0x5d8509b5eb6d7749;
      _DAT_009688d0 = _DAT_009688d0 ^ 0x5d8509b5eb6d7749;
      uRam00000000009688d8 = uRam00000000009688d8 ^ 0x5d8509b5eb6d7749;
      _DAT_009688e0 = _DAT_009688e0 ^ 0x5d8509b5eb6d7749;
      uRam00000000009688e8 = uRam00000000009688e8 ^ 0x5d8509b5eb6d7749;
      DAT_009688f4 = DAT_009688f4 ^ 0xb5;
      DAT_009688f5 = DAT_009688f5 ^ 9;
      DAT_009688f0 = DAT_009688f0 ^ 0xeb6d7749;
    }
    DAT_00968118 = &DAT_009688c0;
    FUN_00850a04(&DAT_00968120);
    return DAT_00968118;
  }
  return DAT_00968118;
}


/* ELF VA 0x0040396c | FUN_0050396c */

undefined8 FUN_0050396c(void)

{
  int iVar1;
  
  if (((DAT_00968138 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968138), iVar1 != 0)) {
    FUN_005074b8();
    DAT_00968130 = FUN_003bd7dc(&DAT_00968488);
    FUN_00850a04(&DAT_00968138);
    return DAT_00968130;
  }
  return DAT_00968130;
}


/* ELF VA 0x00403a08 | FUN_00503a08 */

undefined8 FUN_00503a08(void)

{
  int iVar1;
  
  if (((DAT_00968150 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968150), iVar1 != 0)) {
    FUN_0050753c();
    DAT_00968148 = FUN_005075c4(&DAT_00968548);
    FUN_00850a04(&DAT_00968150);
    return DAT_00968148;
  }
                    /* try { // try from 00503a38 to 00603aeb has its CatchHandler @ 005061ac */
  return DAT_00968148;
}


/* ELF VA 0x00403aa4 | FUN_00503aa4 */

undefined * FUN_00503aa4(void)

{
  int iVar1;
  
  if (((DAT_00968168 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968168), iVar1 != 0)) {
    FUN_00507628();
    FUN_0050785c(&DAT_00968739);
    DAT_00968160 = &DAT_00968739;
    FUN_00850a04(&DAT_00968168);
    return DAT_00968160;
  }
  return DAT_00968160;
}


/* ELF VA 0x00403b40 | FUN_00503b40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00503b40(void)

{
  int iVar1;
  
  if (((DAT_00968180 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968180), iVar1 != 0)) {
    FUN_005078c4();
    if (DAT_009688b5 != '\0') {
                    /* try { // try from 00503bbc to 00603bc7 has its CatchHandler @ 005060f0 */
      DAT_009688b5 = '\0';
      _DAT_00968880 = _DAT_00968880 ^ 0xb39d8d9f5faff50f;
      uRam0000000000968888 = uRam0000000000968888 ^ 0xb39d8d9f5faff50f;
      _DAT_00968890 = _DAT_00968890 ^ 0xb39d8d9f5faff50f;
      uRam0000000000968898 = uRam0000000000968898 ^ 0xb39d8d9f5faff50f;
      DAT_009688b4 = DAT_009688b4 ^ 0x9f;
      _DAT_009688a0 = _DAT_009688a0 ^ 0xb39d8d9f5faff50f;
      uRam00000000009688a8 = uRam00000000009688a8 ^ 0xb39d8d9f5faff50f;
      DAT_009688b0 = DAT_009688b0 ^ 0x5faff50f;
    }
                    /* try { // try from 00503bf4 to 00603bff has its CatchHandler @ 005060dc */
    DAT_00968178 = &DAT_00968880;
    FUN_00850a04(&DAT_00968180);
    return DAT_00968178;
  }
  return DAT_00968178;
}


/* ELF VA 0x00403c34 | FUN_00503c34 */

undefined8 FUN_00503c34(void)

{
  int iVar1;
  
                    /* try { // try from 00503c3c to 00603c3f has its CatchHandler @ 005061bc */
  if (((DAT_00968198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968198), iVar1 != 0)) {
    FUN_00507b7c();
    DAT_00968190 = FUN_00507c04(&DAT_00968558);
    FUN_00850a04(&DAT_00968198);
                    /* try { // try from 00503cac to 00603d17 has its CatchHandler @ 00506198 */
    return DAT_00968190;
  }
  return DAT_00968190;
}


/* ELF VA 0x00403cd0 | FUN_00503cd0 */

undefined8 FUN_00503cd0(void)

{
  int iVar1;
  
  if (((DAT_009681b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009681b0), iVar1 != 0)) {
    FUN_00507c68();
    DAT_009681a8 = FUN_00507d00(&DAT_009685b8);
    FUN_00850a04(&DAT_009681b0);
    return DAT_009681a8;
  }
  return DAT_009681a8;
}


/* ELF VA 0x00403d6c | FUN_00503d6c */

undefined * FUN_00503d6c(void)

{
  int iVar1;
  
  if (((DAT_009681c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009681c8), iVar1 != 0)) {
    FUN_00507d74();
    FUN_00507f40(&DAT_00968678);
    DAT_009681c0 = &DAT_00968678;
    FUN_00850a04(&DAT_009681c8);
    return DAT_009681c0;
  }
  return DAT_009681c0;
}


/* ELF VA 0x00403e08 | FUN_00503e08 */

undefined8 * FUN_00503e08(void)

{
  int iVar1;
  
                    /* try { // try from 00503e40 to 00603e43 has its CatchHandler @ 005061bc */
  if (((DAT_009681e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009681e0), iVar1 != 0)) {
    FUN_00507f8c();
    if (DAT_00968b71 != '\0') {
      DAT_00968b71 = '\0';
      DAT_00968b38 = DAT_00968b38 ^ 0x7763c5254b4911cf;
      DAT_00968b40 = DAT_00968b40 ^ 0x7763c5254b4911cf;
      DAT_00968b70 = DAT_00968b70 ^ 0xcf;
      DAT_00968b48 = DAT_00968b48 ^ 0x7763c5254b4911cf;
      DAT_00968b50 = DAT_00968b50 ^ 0x7763c5254b4911cf;
                    /* try { // try from 00503ea0 to 00603f0b has its CatchHandler @ 005061b4 */
      DAT_00968b58 = DAT_00968b58 ^ 0x7763c5254b4911cf;
      DAT_00968b60 = DAT_00968b60 ^ 0x7763c5254b4911cf;
      DAT_00968b68 = DAT_00968b68 ^ 0x7763c5254b4911cf;
    }
    DAT_009681d8 = &DAT_00968b38;
    FUN_00850a04(&DAT_009681e0);
    return DAT_009681d8;
  }
  return DAT_009681d8;
}


/* ELF VA 0x00403f00 | FUN_00503f00 */

undefined8 FUN_00503f00(void)

{
  int iVar1;
  
  if (((DAT_009681f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009681f8), iVar1 != 0)) {
    FUN_00508264();
    DAT_009681f0 = FUN_005082f0(&DAT_00968518);
    FUN_00850a04(&DAT_009681f8);
    return DAT_009681f0;
  }
  return DAT_009681f0;
}


/* ELF VA 0x00403f9c | FUN_00503f9c */

undefined8 FUN_00503f9c(void)

{
  int iVar1;
  
  if (((DAT_00968210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968210), iVar1 != 0)) {
    FUN_00508344();
    DAT_00968208 = FUN_005083c0(&DAT_00968600);
                    /* try { // try from 00503ffc to 00604007 has its CatchHandler @ 005060d4 */
    FUN_00850a04(&DAT_00968210);
    return DAT_00968208;
  }
  return DAT_00968208;
}


/* ELF VA 0x00404038 | FUN_00504038 */

undefined * FUN_00504038(void)

{
  int iVar1;
  
                    /* try { // try from 00504044 to 00604047 has its CatchHandler @ 005061bc */
  if (((DAT_00968228 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968228), iVar1 != 0)) {
    FUN_00508444();
    FUN_00508638(&DAT_00968692);
    DAT_00968220 = &DAT_00968692;
    FUN_00850a04(&DAT_00968228);
                    /* try { // try from 005040a4 to 0060410f has its CatchHandler @ 005061b0 */
    return DAT_00968220;
  }
  return DAT_00968220;
}


/* ELF VA 0x004040d4 | FUN_005040d4 */

undefined8 * FUN_005040d4(void)

{
  int iVar1;
  
  if (((DAT_00968240 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968240), iVar1 != 0)) {
    FUN_005086b0();
    if (DAT_00968af0 != '\0') {
      DAT_00968af0 = '\0';
      DAT_00968ab8 = DAT_00968ab8 ^ 0x18bbb0f7187a9df;
      DAT_00968ac0 = DAT_00968ac0 ^ 0x18bbb0f7187a9df;
      DAT_00968ac8 = DAT_00968ac8 ^ 0x18bbb0f7187a9df;
      DAT_00968ad0 = DAT_00968ad0 ^ 0x18bbb0f7187a9df;
      DAT_00968ad8 = DAT_00968ad8 ^ 0x18bbb0f7187a9df;
      DAT_00968ae0 = DAT_00968ae0 ^ 0x18bbb0f7187a9df;
      DAT_00968ae8 = DAT_00968ae8 ^ 0x18bbb0f7187a9df;
    }
    DAT_00968238 = &DAT_00968ab8;
    FUN_00850a04(&DAT_00968240);
    return DAT_00968238;
  }
  return DAT_00968238;
}


/* ELF VA 0x004041c0 | FUN_005041c0 */

undefined8 FUN_005041c0(void)

{
  int iVar1;
  
                    /* try { // try from 00504200 to 0060420b has its CatchHandler @ 005060d0 */
  if (((DAT_00968258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968258), iVar1 != 0)) {
    FUN_00508980();
    DAT_00968250 = FUN_00508a04(&DAT_009684c8);
                    /* try { // try from 00504224 to 0060435b has its CatchHandler @ 005061bc */
    FUN_00850a04(&DAT_00968258);
    return DAT_00968250;
  }
  return DAT_00968250;
}


/* ELF VA 0x0040425c | FUN_0050425c */

undefined8 FUN_0050425c(void)

{
  int iVar1;
  
  if (((DAT_00968270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968270), iVar1 != 0)) {
    FUN_00508a4c();
    DAT_00968268 = FUN_00508ae4(&DAT_009685c8);
    FUN_00850a04(&DAT_00968270);
    return DAT_00968268;
  }
  return DAT_00968268;
}


/* ELF VA 0x004042f8 | FUN_005042f8 */

undefined * FUN_005042f8(void)

{
  int iVar1;
  
  if (((DAT_00968288 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968288), iVar1 != 0)) {
    FUN_00508b58();
    FUN_00508d94(&DAT_00968760);
    DAT_00968280 = &DAT_00968760;
    FUN_00850a04(&DAT_00968288);
    return DAT_00968280;
  }
  return DAT_00968280;
}


/* ELF VA 0x00404394 | FUN_00504394 */

undefined8 * FUN_00504394(void)

{
  int iVar1;
  
                    /* try { // try from 005043d8 to 006043df has its CatchHandler @ 00506104 */
  if (((DAT_009682a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009682a0), iVar1 != 0)) {
    FUN_00508e04();
    if (DAT_00968b30 != '\0') {
                    /* try { // try from 005043f4 to 00604407 has its CatchHandler @ 005061bc */
      DAT_00968b30 = '\0';
      DAT_00968af8 = DAT_00968af8 ^ 0xd63bd2bbbbba1a7;
      DAT_00968b00 = DAT_00968b00 ^ 0xd63bd2bbbbba1a7;
      DAT_00968b08 = DAT_00968b08 ^ 0xd63bd2bbbbba1a7;
      DAT_00968b10 = DAT_00968b10 ^ 0xd63bd2bbbbba1a7;
      DAT_00968b18 = DAT_00968b18 ^ 0xd63bd2bbbbba1a7;
      DAT_00968b20 = DAT_00968b20 ^ 0xd63bd2bbbbba1a7;
      DAT_00968b28 = DAT_00968b28 ^ 0xd63bd2bbbbba1a7;
    }
                    /* try { // try from 0050443c to 00604447 has its CatchHandler @ 00506164 */
                    /* try { // try from 00504448 to 0060444f has its CatchHandler @ 00506150 */
    DAT_00968298 = &DAT_00968af8;
    FUN_00850a04(&DAT_009682a0);
    return DAT_00968298;
  }
                    /* try { // try from 005043b4 to 006043c3 has its CatchHandler @ 005061b8 */
  return DAT_00968298;
}


/* ELF VA 0x00404480 | FUN_00504480 */

undefined8 FUN_00504480(void)

{
  int iVar1;
  
                    /* try { // try from 00504498 to 006044ff has its CatchHandler @ 00506194 */
  if (((DAT_009682b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009682b8), iVar1 != 0)) {
    FUN_005090d4();
    DAT_009682b0 = FUN_00509160(&DAT_00968528);
    FUN_00850a04(&DAT_009682b8);
    return DAT_009682b0;
  }
  return DAT_009682b0;
}


/* ELF VA 0x0040451c | FUN_0050451c */

undefined8 FUN_0050451c(void)

{
  int iVar1;
  
                    /* try { // try from 00504524 to 00604543 has its CatchHandler @ 00506160 */
                    /* try { // try from 00504560 to 00604583 has its CatchHandler @ 00506194 */
  if (((DAT_009682d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009682d0), iVar1 != 0)) {
    FUN_005091b4();
    DAT_009682c8 = FUN_00509230(&DAT_00968610);
    FUN_00850a04(&DAT_009682d0);
    return DAT_009682c8;
  }
  return DAT_009682c8;
}


/* ELF VA 0x004045b8 | FUN_005045b8 */

undefined * FUN_005045b8(void)

{
  int iVar1;
  
                    /* try { // try from 005045c4 to 006045c7 has its CatchHandler @ 00506144 */
                    /* try { // try from 005045c8 to 00604923 has its CatchHandler @ 00502998 */
  if (((DAT_009682e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009682e8), iVar1 != 0)) {
    FUN_005092b0();
    FUN_005094fc(&DAT_00968788);
    DAT_009682e0 = &DAT_00968788;
    FUN_00850a04(&DAT_009682e8);
    return DAT_009682e0;
  }
  return DAT_009682e0;
}


/* ELF VA 0x00404654 | FUN_00504654 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00504654(void)

{
  int iVar1;
  
  if (((DAT_00968300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968300), iVar1 != 0)) {
    FUN_0050954c();
    if (DAT_00968936 != '\0') {
      DAT_00968936 = '\0';
      _DAT_00968900 = _DAT_00968900 ^ 0xd672f057b4949a5;
      uRam0000000000968908 = uRam0000000000968908 ^ 0xd672f057b4949a5;
      _DAT_00968910 = _DAT_00968910 ^ 0xd672f057b4949a5;
      uRam0000000000968918 = uRam0000000000968918 ^ 0xd672f057b4949a5;
      _DAT_00968920 = _DAT_00968920 ^ 0xd672f057b4949a5;
      uRam0000000000968928 = uRam0000000000968928 ^ 0xd672f057b4949a5;
      DAT_00968934 = DAT_00968934 ^ 5;
      DAT_00968935 = DAT_00968935 ^ 0x2f;
      DAT_00968930 = DAT_00968930 ^ 0x7b4949a5;
    }
    DAT_009682f8 = &DAT_00968900;
    FUN_00850a04(&DAT_00968300);
    return DAT_009682f8;
  }
  return DAT_009682f8;
}


/* ELF VA 0x0040475c | FUN_0050475c */

undefined8 FUN_0050475c(void)

{
  int iVar1;
  
  if (((DAT_00968318 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968318), iVar1 != 0)) {
    FUN_0050980c();
    DAT_00968310 = FUN_002da7bc(&DAT_009685d8);
    FUN_00850a04(&DAT_00968318);
    return DAT_00968310;
  }
  return DAT_00968310;
}


/* ELF VA 0x004047f8 | FUN_005047f8 */

undefined * FUN_005047f8(void)

{
  int iVar1;
  
  if (((DAT_00968330 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968330), iVar1 != 0)) {
    FUN_005098a4();
    FUN_00509a40(&DAT_00968620);
    DAT_00968328 = &DAT_00968620;
    FUN_00850a04(&DAT_00968330);
    return DAT_00968328;
  }
  return DAT_00968328;
}


/* ELF VA 0x00404894 | FUN_00504894 */

undefined8 * FUN_00504894(void)

{
  int iVar1;
  
  if (((DAT_00968348 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968348), iVar1 != 0)) {
    FUN_00509a98();
    if (DAT_00968813 != '\0') {
      DAT_00968813 = '\0';
      DAT_009687e8 = DAT_009687e8 ^ 0x3fe1bd3b95499f39;
      DAT_009687f0 = DAT_009687f0 ^ 0x3fe1bd3b95499f39;
      DAT_00968810 = DAT_00968810 ^ 0x39;
      DAT_009687f8 = DAT_009687f8 ^ 0x3fe1bd3b95499f39;
                    /* try { // try from 00504924 to 0060492f has its CatchHandler @ 005061bc */
      DAT_00968800 = DAT_00968800 ^ 0x3fe1bd3b95499f39;
      DAT_00968811 = DAT_00968811 ^ 0x9f;
      DAT_00968808 = DAT_00968808 ^ 0x3fe1bd3b95499f39;
                    /* try { // try from 00504948 to 00604953 has its CatchHandler @ 005060c0 */
      DAT_00968812 = DAT_00968812 ^ 0x49;
    }
    DAT_00968340 = &DAT_009687e8;
    FUN_00850a04(&DAT_00968348);
    return DAT_00968340;
  }
  return DAT_00968340;
}


/* ELF VA 0x0040499c | FUN_0050499c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0050499c(void)

{
  int iVar1;
  
                    /* try { // try from 005049a0 to 006049ab has its CatchHandler @ 005060b0 */
                    /* try { // try from 005049ac to 006049f3 has its CatchHandler @ 00502998 */
  if (((DAT_00968360 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968360), iVar1 != 0)) {
    FUN_00509cf4();
    if (DAT_00968976 != '\0') {
                    /* try { // try from 005049f4 to 006049ff has its CatchHandler @ 005060ac */
      DAT_00968976 = '\0';
                    /* try { // try from 00504a2c to 00604a37 has its CatchHandler @ 0050609c */
      _DAT_00968940 = _DAT_00968940 ^ 0x61d183a32ba7a72f;
      uRam0000000000968948 = uRam0000000000968948 ^ 0x61d183a32ba7a72f;
      _DAT_00968950 = _DAT_00968950 ^ 0x61d183a32ba7a72f;
      uRam0000000000968958 = uRam0000000000968958 ^ 0x61d183a32ba7a72f;
      _DAT_00968960 = _DAT_00968960 ^ 0x61d183a32ba7a72f;
      uRam0000000000968968 = uRam0000000000968968 ^ 0x61d183a32ba7a72f;
      DAT_00968974 = DAT_00968974 ^ 0xa3;
      DAT_00968975 = DAT_00968975 ^ 0x83;
      DAT_00968970 = DAT_00968970 ^ 0x2ba7a72f;
    }
                    /* try { // try from 00504a64 to 00604a6f has its CatchHandler @ 0050608c */
    DAT_00968358 = &DAT_00968940;
    FUN_00850a04(&DAT_00968360);
    return DAT_00968358;
  }
  return DAT_00968358;
}


/* ELF VA 0x00404aa0 | FUN_00504aa0 */

undefined8 FUN_00504aa0(void)

{
  int iVar1;
  
  if (((DAT_00968378 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968378), iVar1 != 0)) {
    FUN_00509fb4();
    DAT_00968370 = FUN_0050a03c(&DAT_00968568);
    FUN_00850a04(&DAT_00968378);
                    /* try { // try from 00504b0c to 00604b17 has its CatchHandler @ 00506068 */
    return DAT_00968370;
  }
                    /* try { // try from 00504ad4 to 00604adf has its CatchHandler @ 00506078 */
  return DAT_00968370;
}


/* ELF VA 0x00404b3c | FUN_00504b3c */

undefined * FUN_00504b3c(void)

{
  int iVar1;
  
                    /* try { // try from 00504b44 to 00604b4f has its CatchHandler @ 00506058 */
                    /* try { // try from 00504b78 to 00604b83 has its CatchHandler @ 00506054 */
  if (((DAT_00968390 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968390), iVar1 != 0)) {
    FUN_0050a0a0();
    FUN_0050a29c(&DAT_009686b1);
    DAT_00968388 = &DAT_009686b1;
    FUN_00850a04(&DAT_00968390);
                    /* try { // try from 00504ba8 to 00604baf has its CatchHandler @ 00506040 */
    return DAT_00968388;
  }
  return DAT_00968388;
}


/* ELF VA 0x00404bd8 | FUN_00504bd8 */

undefined * FUN_00504bd8(void)

{
  int iVar1;
  
  if (((DAT_009683a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009683a8), iVar1 != 0)) {
    FUN_0050a320();
    FUN_0050a52c(&DAT_009686f2);
                    /* try { // try from 00504c38 to 00604c3b has its CatchHandler @ 00506030 */
    DAT_009683a0 = &DAT_009686f2;
    FUN_00850a04(&DAT_009683a8);
    return DAT_009683a0;
  }
  return DAT_009683a0;
}


/* ELF VA 0x00404c74 | FUN_00504c74 */

undefined8 FUN_00504c74(void)

{
  int iVar1;
  
  if (((DAT_009683c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009683c0), iVar1 != 0)) {
    FUN_0050a568();
    DAT_009683b8 = FUN_0050a5ec(&DAT_009684d8);
    FUN_00850a04(&DAT_009683c0);
                    /* try { // try from 00504ce8 to 00604cf3 has its CatchHandler @ 00506020 */
    return DAT_009683b8;
  }
  return DAT_009683b8;
}


/* ELF VA 0x00404d10 | FUN_00504d10 */

undefined8 FUN_00504d10(void)

{
  int iVar1;
  
                    /* try { // try from 00504d20 to 00604d2b has its CatchHandler @ 00506010 */
  if (((DAT_009683d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009683d8), iVar1 != 0)) {
                    /* try { // try from 00504d58 to 00604d63 has its CatchHandler @ 00506000 */
    FUN_0050a634();
    DAT_009683d0 = FUN_0050a6cc(&DAT_009685e8);
    FUN_00850a04(&DAT_009683d8);
                    /* try { // try from 00504d90 to 00604d9b has its CatchHandler @ 00505ff0 */
    return DAT_009683d0;
  }
  return DAT_009683d0;
}


/* ELF VA 0x00404dac | FUN_00504dac */

undefined * FUN_00504dac(void)

{
  int iVar1;
  
                    /* try { // try from 00504dc8 to 00604dd3 has its CatchHandler @ 00505fe0 */
  if (((DAT_009683f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009683f0), iVar1 != 0)) {
    FUN_0050a73c();
                    /* try { // try from 00504dfc to 00604e03 has its CatchHandler @ 00505fd0 */
    FUN_0050a964(&DAT_00968714);
    DAT_009683e8 = &DAT_00968714;
    FUN_00850a04(&DAT_009683f0);
    return DAT_009683e8;
  }
  return DAT_009683e8;
}


/* ELF VA 0x00404e48 | FUN_00504e48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00504e48(void)

{
  int iVar1;
  
                    /* try { // try from 00504e80 to 00604e8b has its CatchHandler @ 00505fac */
  if (((DAT_00968408 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968408), iVar1 != 0)) {
    FUN_0050a9ac();
    if (DAT_009689b6 != '\0') {
                    /* try { // try from 00504eb4 to 00604ebf has its CatchHandler @ 00505f9c */
      DAT_009689b6 = '\0';
      _DAT_00968980 = _DAT_00968980 ^ 0x215fbf1fcb43878f;
      uRam0000000000968988 = uRam0000000000968988 ^ 0x215fbf1fcb43878f;
      _DAT_00968990 = _DAT_00968990 ^ 0x215fbf1fcb43878f;
      uRam0000000000968998 = uRam0000000000968998 ^ 0x215fbf1fcb43878f;
      DAT_009689b4 = DAT_009689b4 ^ 0x1f;
                    /* try { // try from 00504ee8 to 00604ef3 has its CatchHandler @ 00505f8c */
      DAT_009689b5 = DAT_009689b5 ^ 0xbf;
      _DAT_009689a0 = _DAT_009689a0 ^ 0x215fbf1fcb43878f;
      uRam00000000009689a8 = uRam00000000009689a8 ^ 0x215fbf1fcb43878f;
      DAT_009689b0 = DAT_009689b0 ^ 0xcb43878f;
    }
    DAT_00968400 = &DAT_00968980;
    FUN_00850a04(&DAT_00968408);
                    /* try { // try from 00504f1c to 00604f27 has its CatchHandler @ 00505f7c */
    return DAT_00968400;
  }
  return DAT_00968400;
}


/* ELF VA 0x00404f48 | FUN_00504f48 */

undefined8 FUN_00504f48(void)

{
  int iVar1;
  
                    /* try { // try from 00504f50 to 00604f5b has its CatchHandler @ 00505f6c */
                    /* try { // try from 00504f88 to 00604f93 has its CatchHandler @ 005061bc */
  if (((DAT_00968420 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968420), iVar1 != 0)) {
    FUN_0050ac6c();
    DAT_00968418 = FUN_0050acf0(&DAT_00968498);
                    /* try { // try from 00504fa4 to 00604fab has its CatchHandler @ 00505f58 */
    FUN_00850a04(&DAT_00968420);
    return DAT_00968418;
  }
  return DAT_00968418;
}


/* ELF VA 0x00404fe4 | FUN_00504fe4 */

undefined8 FUN_00504fe4(void)

{
  int iVar1;
  
  if (((DAT_00968438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968438), iVar1 != 0)) {
    FUN_0050ad24();
    DAT_00968430 = FUN_0050adb4(&DAT_009685a8);
    FUN_00850a04(&DAT_00968438);
    return DAT_00968430;
  }
  return DAT_00968430;
}


/* ELF VA 0x00405080 | FUN_00505080 */

undefined8 * FUN_00505080(void)

{
  int iVar1;
  
  if (((DAT_00968450 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968450), iVar1 != 0)) {
    FUN_0050ae14();
    if (DAT_00968875 != '\0') {
                    /* try { // try from 005050e4 to 006050e7 has its CatchHandler @ 00505f30 */
      DAT_00968848 = DAT_00968848 ^ 0xebe125a15155bda1;
      DAT_00968850 = DAT_00968850 ^ 0xebe125a15155bda1;
      DAT_00968870 = DAT_00968870 ^ 0xa1;
      DAT_00968871 = DAT_00968871 ^ 0xbd;
      DAT_00968858 = DAT_00968858 ^ 0xebe125a15155bda1;
      DAT_00968872 = DAT_00968872 ^ 0x55;
      DAT_00968860 = DAT_00968860 ^ 0xebe125a15155bda1;
      DAT_00968868 = DAT_00968868 ^ 0xebe125a15155bda1;
      DAT_00968873 = DAT_00968873 ^ 0x51;
      DAT_00968874 = DAT_00968874 ^ 0xa1;
      DAT_00968875 = '\0';
    }
    DAT_00968448 = &DAT_00968848;
    FUN_00850a04(&DAT_00968450);
    return DAT_00968448;
  }
                    /* try { // try from 005050b0 to 006050bb has its CatchHandler @ 00505f40 */
  return DAT_00968448;
}


/* ELF VA 0x004051a4 | FUN_005051a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005051a4(void)

{
  int iVar1;
  
  if (((DAT_00968468 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968468), iVar1 != 0)) {
    FUN_0050b080();
                    /* try { // try from 005051f0 to 006051fb has its CatchHandler @ 00505f20 */
    if (DAT_009689f6 != '\0') {
                    /* try { // try from 00505224 to 0060522f has its CatchHandler @ 00505f10 */
      DAT_009689f6 = '\0';
      _DAT_009689c0 = _DAT_009689c0 ^ 0x69c17b8f8ff5cdb1;
      uRam00000000009689c8 = uRam00000000009689c8 ^ 0x69c17b8f8ff5cdb1;
      _DAT_009689d0 = _DAT_009689d0 ^ 0x69c17b8f8ff5cdb1;
      uRam00000000009689d8 = uRam00000000009689d8 ^ 0x69c17b8f8ff5cdb1;
      DAT_009689f4 = DAT_009689f4 ^ 0x8f;
      DAT_009689f5 = DAT_009689f5 ^ 0x7b;
      _DAT_009689e0 = _DAT_009689e0 ^ 0x69c17b8f8ff5cdb1;
      uRam00000000009689e8 = uRam00000000009689e8 ^ 0x69c17b8f8ff5cdb1;
                    /* try { // try from 00505258 to 00605263 has its CatchHandler @ 00505f00 */
      DAT_009689f0 = DAT_009689f0 ^ 0x8ff5cdb1;
    }
    DAT_00968460 = &DAT_009689c0;
    FUN_00850a04(&DAT_00968468);
                    /* try { // try from 0050528c to 00605297 has its CatchHandler @ 00505ef0 */
    return DAT_00968460;
  }
  return DAT_00968460;
}


/* ELF VA 0x004052a8 | FUN_005052a8 */

void FUN_005052a8(void)

{
  int iVar1;
  
                    /* try { // try from 005052c0 to 006052cb has its CatchHandler @ 00505ee0 */
  if (((DAT_00967f28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967f28), iVar1 != 0)) {
    DAT_009684f2 = 1;
    DAT_009684e8 = 0xe83b76544c585d71;
    DAT_009684f0 = 0x2571;
    __cxa_atexit(FUN_0038684c,&DAT_009684e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967f28);
    return;
  }
  return;
}


/* ELF VA 0x00405334 | FUN_00505334 */

void FUN_00505334(void)

{
  int iVar1;
  
  if (((DAT_00967f40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967f40), iVar1 != 0)) {
    DAT_00967f06 = 1;
    DAT_00967f00 = 0x3dd375c8;
    DAT_00967f04 = 0x5f91;
    __cxa_atexit(FUN_00505410,&DAT_00967f00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967f40);
    return;
  }
  return;
}


/* ELF VA 0x004053c4 | FUN_005053c4 */

void FUN_005053c4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x5f;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc1;
    *param_1 = *param_1 ^ 0x75f311ed;
  }
  return;
}


/* ELF VA 0x00405410 | FUN_00505410 */

void FUN_00505410(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 0050541c to 00605423 has its CatchHandler @ 00505ed0 */
  return;
}


/* ELF VA 0x00405420 | FUN_00505420 */

void FUN_00505420(void)

{
  int iVar1;
  
  if (((DAT_00967f58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967f58), iVar1 != 0)) {
    DAT_00968502 = 1;
    DAT_009684f8 = 0x8f65cd68ea6a03bd;
    DAT_00968500 = 0x7bbd;
    __cxa_atexit(FUN_005054f4,&DAT_009684f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967f58);
    return;
  }
  return;
}


/* ELF VA 0x004054ac | FUN_005054ac */

void FUN_005054ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7b;
    *param_1 = *param_1 ^ 0xbb55ff59df597b8d;
  }
  return;
}


/* ELF VA 0x004054f4 | FUN_005054f4 */

void FUN_005054f4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00405504 | FUN_00505504 */

void FUN_00505504(void)

{
  int iVar1;
  
  if (((DAT_00967f78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967f78), iVar1 != 0)) {
                    /* try { // try from 00505564 to 0060556b has its CatchHandler @ 0050615c */
    DAT_00967f70 = 0x14ba17e63ada37c;
    __cxa_atexit(FUN_005055e0,&DAT_00967f70,&PTR_LOOP_008764b0);
                    /* try { // try from 0050557c to 00605583 has its CatchHandler @ 00505eac */
    FUN_00850a04(&DAT_00967f78);
    return;
  }
                    /* try { // try from 00505530 to 0060553b has its CatchHandler @ 00505ec0 */
  return;
}


/* ELF VA 0x00405584 | FUN_00505584 */

void FUN_00505584(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd3;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1f;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x4b;
    *param_1 = *param_1 ^ 0x1ddcb53;
  }
  return;
}


/* ELF VA 0x004055e0 | FUN_005055e0 */

void FUN_005055e0(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004055f0 | FUN_005055f0 */

void FUN_005055f0(void)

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
                    /* try { // try from 00505628 to 00605633 has its CatchHandler @ 00505e98 */
  uStack_58 = 0x84dcc417eb4b2bf7;
  local_60 = 0x8ddcf816e74b0ff7;
  uStack_48 = 0x234594;
  uStack_50 = 0xdf80a84586bb20f7;
  uStack_3d = 0x9b28f7baddfe16d9;
  local_45 = 0xb5ddcb1777;
  uStack_40 = 0x4a2ef7;
                    /* try { // try from 00505660 to 0060566b has its CatchHandler @ 00505e84 */
  if (((DAT_00967f90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967f90), iVar2 != 0)) {
    FUN_005056d0(&DAT_009687b8,&local_60);
    __cxa_atexit(FUN_00505838,&DAT_009687b8,&PTR_LOOP_008764b0);
                    /* try { // try from 00505698 to 006056a3 has its CatchHandler @ 00505e70 */
    FUN_00850a04(&DAT_00967f90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004056d0 | FUN_005056d0 */

void FUN_005056d0(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 005056d4 to 006056df has its CatchHandler @ 00505e5c */
  param_1[0x2b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00505710 to 0060571b has its CatchHandler @ 00505e58 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 00505748 to 00605753 has its CatchHandler @ 00505e54 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 00505780 to 006057c3 has its CatchHandler @ 00505f50 */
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
                    /* try { // try from 005057f0 to 006057fb has its CatchHandler @ 00505e50 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 00505828 to 00605833 has its CatchHandler @ 00505e4c */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  return;
}


/* ELF VA 0x00405838 | FUN_00505838 */

void FUN_00505838(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0040584c | FUN_0050584c */

void FUN_0050584c(void)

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
  
                    /* try { // try from 00505860 to 0060586b has its CatchHandler @ 00505e38 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x40aa42a94dc515d7;
  local_60 = 0x49aa7ea841c531d7;
  uStack_48 = 0xa9d1ad7bb4;
  uStack_50 = 0x1bf62efb20351ed7;
  uStack_3b = 0x794cc51ed74caa71;
  local_43 = 0x40aa4d;
  uStack_40 = 0xa84ac511d7;
  if (((DAT_00967fa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967fa8), iVar2 != 0)) {
                    /* try { // try from 005058d0 to 006058db has its CatchHandler @ 00505e30 */
    FUN_0050592c(&DAT_00968818,&local_60);
    __cxa_atexit(FUN_00505aa4,&DAT_00968818,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967fa8);
  }
                    /* try { // try from 00505898 to 006058a3 has its CatchHandler @ 00505e34 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040592c | FUN_0050592c */

void FUN_0050592c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2d] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00505940 to 0060594b has its CatchHandler @ 00505e08 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00505978 to 00605983 has its CatchHandler @ 00505e04 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 005059b4 to 006059bf has its CatchHandler @ 00505df0 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 005059f0 to 006059fb has its CatchHandler @ 00505dec */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 00505a28 to 00605a2b has its CatchHandler @ 00505ddc */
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


/* ELF VA 0x00405aa4 | FUN_00505aa4 */

void FUN_00505aa4(undefined8 *param_1)

{
                    /* try { // try from 00505aa8 to 00605ab3 has its CatchHandler @ 00505dc8 */
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00405ab8 | FUN_00505ab8 */

void FUN_00505ab8(void)

{
  int iVar1;
  
  if (((DAT_00967fc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967fc0), iVar1 != 0)) {
    DAT_00968480 = 1;
    DAT_00968478 = 0x8793a284a880d984;
    __cxa_atexit(FUN_00505b64,&DAT_00968478,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967fc0);
    return;
  }
  return;
}


/* ELF VA 0x00405b3c | FUN_00505b3c */

void FUN_00505b3c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x87e3c3e3cfe1adab;
  }
  return;
}


/* ELF VA 0x00405b64 | FUN_00505b64 */

void FUN_00505b64(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00405b70 | FUN_00505b70 */

void FUN_00505b70(void)

{
  int iVar1;
  
  if (((DAT_00967fd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967fd8), iVar1 != 0)) {
    DAT_00968538 = 0xbfe79a84084c7b94;
    DAT_00968540 = 0x12d699e;
    __cxa_atexit(FUN_00505c48,&DAT_00968538,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967fd8);
    return;
  }
  return;
}


/* ELF VA 0x00405bf8 | FUN_00505bf8 */

void FUN_00505bf8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x2d;
    *param_1 = *param_1 ^ 0x9f97fbe36f2d0fbb;
  }
  return;
}


/* ELF VA 0x00405c48 | FUN_00505c48 */

void FUN_00505c48(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00405c58 | FUN_00505c58 */

void FUN_00505c58(void)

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
  uStack_48 = 0x98;
  local_50 = 0x1fc60c50198e6f99;
  uStack_3f = 0x49fb32adbbcb17d1;
  uStack_47 = 0x4da35da1248f72;
  uStack_40 = 0xf7;
  if (((DAT_00967ff0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967ff0), iVar2 != 0)) {
    FUN_00505d38(&DAT_0096865e,&local_50);
                    /* try { // try from 00505cec to 00605cf7 has its CatchHandler @ 00505dc4 */
    __cxa_atexit(FUN_00505e10,&DAT_0096865e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967ff0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00405d38 | FUN_00505d38 */

void FUN_00505d38(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00505d24 with catch @ 00505db0 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00505cec with catch @ 00505dc4 */
                    /* catch() { ... } // from try @ 00505aa8 with catch @ 00505dc8 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00505a28 with catch @ 00505ddc */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 005059f0 with catch @ 00505dec */
                    /* catch() { ... } // from try @ 005059b4 with catch @ 00505df0 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 00505978 with catch @ 00505e04 */
                    /* catch() { ... } // from try @ 00505940 with catch @ 00505e08 */
  param_1[0x18] = param_2[0x18];
  return;
}


/* ELF VA 0x00405e10 | FUN_00505e10 */

void FUN_00505e10(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
                    /* catch() { ... } // from try @ 00505908 with catch @ 00505e1c */
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00405e24 | FUN_00505e24 */

void FUN_00505e24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
                    /* catch() { ... } // from try @ 005058d0 with catch @ 00505e30 */
                    /* catch() { ... } // from try @ 00505898 with catch @ 00505e34 */
                    /* catch() { ... } // from try @ 00505860 with catch @ 00505e38 */
                    /* catch() { ... } // from try @ 00505828 with catch @ 00505e4c */
                    /* catch() { ... } // from try @ 005057f0 with catch @ 00505e50 */
    *(undefined1 *)((long)param_1 + 0x19) = 0;
                    /* catch() { ... } // from try @ 00505748 with catch @ 00505e54 */
                    /* catch() { ... } // from try @ 00505710 with catch @ 00505e58 */
                    /* catch() { ... } // from try @ 005056d4 with catch @ 00505e5c */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x49;
    param_1[1] = param_1[1] ^ 0x9d178d819b5ff149;
    *param_1 = *param_1 ^ 0x9d178d819b5ff149;
    param_1[2] = param_1[2] ^ 0x9d178d819b5ff149;
  }
  return;
}


/* ELF VA 0x00405e70 | FUN_00505e70 */

void FUN_00505e70(void)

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
  
                    /* catch() { ... } // from try @ 00505660 with catch @ 00505e84 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00505628 with catch @ 00505e98 */
  uStack_58 = 0x4ff10891c95092b3;
  local_60 = 0x4ff10091c450b1b3;
  uStack_48 = 0x9640cb6e65bb9cb3;
  uStack_50 = 0x49f10291f5519bb3;
  uStack_38 = 0x946ffd9539f9e3;
  local_40 = 0x209e6f1a65f14804;
                    /* catch() { ... } // from try @ 0050557c with catch @ 00505eac */
  uStack_31 = 0x20;
  uStack_30 = 0x21e2736bb009e3;
                    /* catch() { ... } // from try @ 0050528c with catch @ 00505ef0 */
  if (((DAT_00968008 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968008), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00505258 with catch @ 00505f00 */
    FUN_00505f58(&DAT_00968a00,&local_60);
                    /* catch() { ... } // from try @ 00505224 with catch @ 00505f10 */
    __cxa_atexit(FUN_00506120,&DAT_00968a00,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005051f0 with catch @ 00505f20 */
    FUN_00850a04(&DAT_00968008);
  }
                    /* catch() { ... } // from try @ 00505530 with catch @ 00505ec0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0050541c with catch @ 00505ed0 */
                    /* catch() { ... } // from try @ 005052c0 with catch @ 00505ee0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00505074 with catch @ 00505f54 */
  __stack_chk_fail();
}


/* ELF VA 0x00405f58 | FUN_00505f58 */

void FUN_00505f58(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00504f50 with catch @ 00505f6c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 00504f1c with catch @ 00505f7c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00504ee8 with catch @ 00505f8c */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00504eb4 with catch @ 00505f9c */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 00504e80 with catch @ 00505fac */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00504e44 with catch @ 00505fbc */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 00504dfc with catch @ 00505fd0 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 00504dc8 with catch @ 00505fe0 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 00504d90 with catch @ 00505ff0 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00504d58 with catch @ 00506000 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 00504d20 with catch @ 00506010 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 00504ce8 with catch @ 00506020 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 00504c38 with catch @ 00506030 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 00504ba8 with catch @ 00506040 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 00504b78 with catch @ 00506054 */
                    /* catch() { ... } // from try @ 00504b44 with catch @ 00506058 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 00504b0c with catch @ 00506068 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 00504ad4 with catch @ 00506078 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 00504a9c with catch @ 00506088 */
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 00504a64 with catch @ 0050608c */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 00504a2c with catch @ 0050609c */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 005049f4 with catch @ 005060ac */
                    /* catch() { ... } // from try @ 005049a0 with catch @ 005060b0 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 00504948 with catch @ 005060c0 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 00504200 with catch @ 005060d0 */
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 00503ffc with catch @ 005060d4 */
                    /* catch() { ... } // from try @ 00503df8 with catch @ 005060d8 */
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 00503bf4 with catch @ 005060dc */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 00503bbc with catch @ 005060f0 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* catch() { ... } // from try @ 005043d8 with catch @ 00506104 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* catch() { ... } // from try @ 0050329c with catch @ 00506118 */
  param_1[0x36] = param_2[0x36];
  return;
}


/* ELF VA 0x00406120 | FUN_00506120 */

void FUN_00506120(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00502d58 with catch @ 00506128 */
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00406138 | FUN_00506138 */

void FUN_00506138(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005033e4 with catch @ 0050613c */
                    /* catch() { ... } // from try @ 005045c4 with catch @ 00506144 */
                    /* catch() { ... } // from try @ 005045a4 with catch @ 00506148 */
                    /* catch() { ... } // from try @ 0050344c with catch @ 0050614c */
                    /* catch() { ... } // from try @ 00504448 with catch @ 00506150 */
                    /* catch() { ... } // from try @ 00503524 with catch @ 00506154 */
                    /* catch() { ... } // from try @ 005033ec with catch @ 00506168 */
                    /* catch() { ... } // from try @ 0050331c with catch @ 00506170 */
                    /* catch() { ... } // from try @ 00503340 with catch @ 00506178 */
  if (((DAT_00968020 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968020), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005033f0 with catch @ 00506180
                       catch() { ... } // from try @ 005034f0 with catch @ 00506180 */
                    /* catch() { ... } // from try @ 005036ac with catch @ 00506188 */
                    /* catch() { ... } // from try @ 00502dd4 with catch @ 0050618c */
                    /* catch() { ... } // from try @ 00504498 with catch @ 00506194
                       catch() { ... } // from try @ 00504560 with catch @ 00506194 */
                    /* catch() { ... } // from try @ 00503cac with catch @ 00506198 */
                    /* catch() { ... } // from try @ 00502a60 with catch @ 0050619c */
    DAT_00968512 = 1;
                    /* catch() { ... } // from try @ 005032b8 with catch @ 005061a4 */
    DAT_00968508 = 0xcf9e7db1ae846da2;
    DAT_00968510 = 0x19e5;
                    /* catch() { ... } // from try @ 00503a38 with catch @ 005061ac */
    __cxa_atexit(FUN_0050620c,&DAT_00968508,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005040a4 with catch @ 005061b0 */
                    /* catch() { ... } // from try @ 00503ea0 with catch @ 005061b4 */
                    /* catch() { ... } // from try @ 005043b4 with catch @ 005061b8 */
                    /* catch() { ... } // from try @ 00503438 with catch @ 005061bc
                       catch() { ... } // from try @ 005035dc with catch @ 005061bc
                       catch() { ... } // from try @ 005037d4 with catch @ 005061bc
                       catch() { ... } // from try @ 00503c3c with catch @ 005061bc
                       catch() { ... } // from try @ 00503e40 with catch @ 005061bc
                       catch() { ... } // from try @ 00504044 with catch @ 005061bc
                       catch() { ... } // from try @ 00504224 with catch @ 005061bc
                       catch() { ... } // from try @ 005043f4 with catch @ 005061bc
                       catch() { ... } // from try @ 00504924 with catch @ 005061bc
                       catch() { ... } // from try @ 00504984 with catch @ 005061bc
                       catch() { ... } // from try @ 00504f88 with catch @ 005061bc */
    FUN_00850a04(&DAT_00968020);
    return;
  }
                    /* catch() { ... } // from try @ 00505564 with catch @ 0050615c */
                    /* catch() { ... } // from try @ 00504524 with catch @ 00506160 */
                    /* catch() { ... } // from try @ 0050443c with catch @ 00506164 */
  return;
}


/* ELF VA 0x004061c4 | FUN_005061c4 */

void FUN_005061c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x19;
    *param_1 = *param_1 ^ 0xbbe90dd9c9e5198d;
  }
  return;
}


/* ELF VA 0x0040620c | FUN_0050620c */

void FUN_0050620c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040621c | FUN_0050621c */

void FUN_0050621c(void)

{
  int iVar1;
  
  if (((DAT_00968038 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968038), iVar1 != 0)) {
    DAT_00968598 = 0xab90854fa0fef1c4;
    DAT_009685a0 = 0xa1baa583;
    DAT_009685a4 = 0x127;
    __cxa_atexit(FUN_00506300,&DAT_00968598,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968038);
    return;
  }
  return;
}


/* ELF VA 0x004062ac | FUN_005062ac */

void FUN_005062ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x27;
    *param_1 = *param_1 ^ 0xdfe7f527c79f85eb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xc79f85eb;
  }
  return;
}


/* ELF VA 0x00406300 | FUN_00506300 */

void FUN_00506300(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00406310 | FUN_00506310 */

void FUN_00506310(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1b871b172edd9314;
  local_40 = 0xf0bc1a272f4313dd;
  local_30 = 0xff0566b5;
  if (((DAT_00968050 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968050), iVar2 != 0)) {
    FUN_005063f4(&DAT_00968634,&local_40);
    __cxa_atexit(FUN_005064a4,&DAT_00968634,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968050);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004063f4 | FUN_005063f4 */

void FUN_005063f4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00506480 to 0060648b has its CatchHandler @ 005064a4 */
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0050648c to 006064bb has its CatchHandler @ 005063c8 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x004064a4 | FUN_005064a4 */

void FUN_005064a4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004064b4 | FUN_005064b4 */

void FUN_005064b4(ulong *param_1)

{
                    /* try { // try from 005064bc to 0060652b has its CatchHandler @ 005064bc
                       catch() { ... } // from try @ 005064bc with catch @ 005064bc
                       catch() { ... } // from try @ 00506538 with catch @ 005064bc */
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x2137cb95ff634395;
    *param_1 = *param_1 ^ 0x2137cb95ff634395;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xff634395;
  }
  return;
}


/* ELF VA 0x004064f8 | FUN_005064f8 */

void FUN_005064f8(void)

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
                    /* try { // try from 0050652c to 00606537 has its CatchHandler @ 00506550 */
  uStack_58 = 0x113378e3f3f2c631;
  local_60 = 0x113370e3fef2e531;
  uStack_48 = 0xc882bb1c5f19c831;
  uStack_50 = 0x173372e3cff3cf31;
  uStack_38 = 0x7f5f1f8bafa3ac5e;
  local_40 = 0x7fb8ef5b0b540d89;
  local_30 = 0xafbefb015fa3ac54;
                    /* try { // try from 00506538 to 00606567 has its CatchHandler @ 005064bc */
  if (((DAT_00968068 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968068), iVar2 != 0)) {
    FUN_005065e0(&DAT_00968a78,&local_60);
    __cxa_atexit(FUN_005067b0,&DAT_00968a78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968068);
  }
                    /* catch() { ... } // from try @ 0050652c with catch @ 00506550 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00506568 to 0060660f has its CatchHandler @ 00506568
                       catch() { ... } // from try @ 00506568 with catch @ 00506568
                       catch() { ... } // from try @ 00506654 with catch @ 00506568 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004065e0 | FUN_005065e0 */

void FUN_005065e0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x38] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 00506610 to 0060661b has its CatchHandler @ 00506684 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 00506648 to 00606653 has its CatchHandler @ 0050666c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 00506654 to 0060669b has its CatchHandler @ 00506568 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00506648 with catch @ 0050666c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00506610 with catch @ 00506684 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 005066f4 with catch @ 0050669c */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 005066e8 to 006066f3 has its CatchHandler @ 00506720 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 005066f4 to 00606737 has its CatchHandler @ 0050669c */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 005066e8 with catch @ 00506720 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 00506738 to 006067f3 has its CatchHandler @ 00506738
                       catch() { ... } // from try @ 00506738 with catch @ 00506738
                       catch() { ... } // from try @ 00506800 with catch @ 00506738 */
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


/* ELF VA 0x004067b0 | FUN_005067b0 */

void FUN_005067b0(undefined8 *param_1)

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


/* ELF VA 0x004067c8 | FUN_005067c8 */

void FUN_005067c8(void)

{
  int iVar1;
  
                    /* try { // try from 00506800 to 00606843 has its CatchHandler @ 00506738 */
  if (((DAT_00968080 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968080), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005067f4 with catch @ 00506818 */
    DAT_009684b0 = 0x15d;
    DAT_009684a8 = 0x6f1dcd797ec26b72;
    __cxa_atexit(FUN_00506884,&DAT_009684a8,&PTR_LOOP_008764b0);
                    /* try { // try from 00506844 to 006068f3 has its CatchHandler @ 00506844
                       catch() { ... } // from try @ 00506844 with catch @ 00506844
                       catch() { ... } // from try @ 00506938 with catch @ 00506844 */
    FUN_00850a04(&DAT_00968080);
    return;
  }
                    /* try { // try from 005067f4 to 006067ff has its CatchHandler @ 00506818 */
  return;
}


/* ELF VA 0x0040684c | FUN_0050684c */

void FUN_0050684c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *param_1 = *param_1 ^ 0x1b75bd1119a31f5d;
  }
  return;
}


/* ELF VA 0x00406884 | FUN_00506884 */

void FUN_00506884(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00406894 | FUN_00506894 */

void FUN_00506894(void)

{
  int iVar1;
  
  if (((DAT_00968098 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968098), iVar1 != 0)) {
                    /* try { // try from 005068f4 to 006068ff has its CatchHandler @ 00506968 */
    DAT_00968584 = 1;
    DAT_00968578 = 0x6d5b757f5a5cb754;
    DAT_00968580 = 0x3d5be65b;
    __cxa_atexit(FUN_00506968,&DAT_00968578,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968098);
    return;
  }
  return;
}


/* ELF VA 0x00406924 | FUN_00506924 */

void FUN_00506924(ulong *param_1)

{
                    /* try { // try from 0050692c to 00606937 has its CatchHandler @ 00506950 */
  if (*(char *)((long)param_1 + 0xc) != '\0') {
                    /* try { // try from 00506938 to 0060697f has its CatchHandler @ 00506844 */
    *(undefined1 *)((long)param_1 + 0xc) = 0;
                    /* catch() { ... } // from try @ 0050692c with catch @ 00506950 */
    *param_1 = *param_1 ^ 0x193305173d3dc37b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x3d3dc37b;
  }
  return;
}


/* ELF VA 0x00406968 | FUN_00506968 */

void FUN_00506968(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00406978 | FUN_00506978 */

void FUN_00506978(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xef0b114e5d2359bb;
  local_40 = 0x403117b5cbbd973;
  local_30 = 0x8dfdac1b;
  if (((DAT_009680b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009680b0), iVar2 != 0)) {
    FUN_00506a5c(&DAT_00968649,&local_40);
    __cxa_atexit(FUN_00506b0c,&DAT_00968649,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009680b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00406a5c | FUN_00506a5c */

void FUN_00506a5c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00506b14 with catch @ 00506a74 */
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
                    /* try { // try from 00506b04 to 00606b13 has its CatchHandler @ 00506b38 */
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x00406b0c | FUN_00506b0c */

void FUN_00506b0c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00506b14 to 00606b63 has its CatchHandler @ 00506a74 */
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00406b1c | FUN_00506b1c */

void FUN_00506b1c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* catch() { ... } // from try @ 00506b04 with catch @ 00506b38 */
    param_1[1] = param_1[1] ^ 0xd5bbc1f38d9b893b;
    *param_1 = *param_1 ^ 0xd5bbc1f38d9b893b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x8d9b893b;
  }
  return;
}


/* ELF VA 0x00406b60 | FUN_00506b60 */

void FUN_00506b60(void)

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
  uStack_58 = 0x56b3ec5431cece7;
  local_60 = 0x56b36c54e1ccfe7;
  uStack_48 = 0xdcdafd3aeff7e2e7;
  uStack_50 = 0x36b34c57f1de5e7;
  uStack_38 = 0x6b35c5771dd7e6;
  local_40 = 0x46bd235bba5275f;
  uStack_31 = 0xe;
  uStack_30 = 0xbbd423feedd7e6;
  if (((DAT_009680c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009680c8), iVar2 != 0)) {
    FUN_00506c48(&DAT_00968a40,&local_60);
    __cxa_atexit(FUN_00506e10,&DAT_00968a40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009680c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00406c48 | FUN_00506c48 */

void FUN_00506c48(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00506e4c with catch @ 00506dac */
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


/* ELF VA 0x00406e10 | FUN_00506e10 */

void FUN_00506e10(undefined8 *param_1)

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


/* ELF VA 0x00406e28 | FUN_00506e28 */

void FUN_00506e28(void)

{
  int iVar1;
  
                    /* try { // try from 00506e3c to 00606e4b has its CatchHandler @ 00506e70 */
  if (((DAT_009680e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009680e0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00506e3c with catch @ 00506e70 */
    DAT_009684c0 = 0x1f9;
    DAT_009684b8 = 0xa15b84a8829209d6;
    __cxa_atexit(FUN_00506ee0,&DAT_009684b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009680e0);
    return;
  }
                    /* try { // try from 00506e4c to 00606e9b has its CatchHandler @ 00506dac */
  return;
}


/* ELF VA 0x00406eac | FUN_00506eac */

void FUN_00506eac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf9;
    *param_1 = *param_1 ^ 0xcd2ff1c7e5f37df9;
  }
  return;
}


/* ELF VA 0x00406ee0 | FUN_00506ee0 */

void FUN_00506ee0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00406ef0 | FUN_00506ef0 */

void FUN_00506ef0(void)

{
  int iVar1;
  
  if (((DAT_009680f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009680f8), iVar1 != 0)) {
    DAT_00968594 = 1;
    DAT_00968588 = 0xff319c963212ff5c;
    DAT_00968590 = 0x5515ae53;
    __cxa_atexit(FUN_00506fc4,&DAT_00968588,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009680f8);
    return;
  }
  return;
}


/* ELF VA 0x00406f80 | FUN_00506f80 */

void FUN_00506f80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x9345e9f955738b73;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x55738b73;
  }
  return;
}


/* ELF VA 0x00406fc4 | FUN_00506fc4 */

void FUN_00506fc4(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00406fd4 | FUN_00506fd4 */

void FUN_00506fd4(void)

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
  uStack_48 = 0xf78d5be7757b808b;
  local_50 = 0x9fe30b167d7b958b;
  uStack_38 = 0x2755aee7ff13ede1;
  uStack_40 = 0xf7875b791519edea;
  if (((DAT_00968110 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968110), iVar2 != 0)) {
    FUN_005070ac(&DAT_009686d1,&local_50);
    __cxa_atexit(FUN_005071bc,&DAT_009686d1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968110);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004070ac | FUN_005070ac */

void FUN_005070ac(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004071bc | FUN_005071bc */

void FUN_005071bc(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004071cc | FUN_005071cc */

void FUN_005071cc(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x27338bc7c5ab3d5b;
    *param_1 = *param_1 ^ 0x27338bc7c5ab3d5b;
    param_1[3] = param_1[3] ^ 0x27338bc7c5ab3d5b;
    param_1[2] = param_1[2] ^ 0x27338bc7c5ab3d5b;
  }
  return;
}


/* ELF VA 0x004071f8 | FUN_005071f8 */

void FUN_005071f8(void)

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
  uStack_58 = 0xe355be6567bccc99;
  local_60 = 0xe355b6656abcef99;
  uStack_48 = 0x3ae47d9acb57c299;
  uStack_50 = 0xe555b4655bbdc599;
  uStack_38 = 0xb56553bdf798;
  local_40 = 0xe255529587190226;
  uStack_32 = 0xe855;
  uStack_30 = 0x9e8d94df798;
  if (((DAT_00968128 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968128), iVar2 != 0)) {
    FUN_005072e0(&DAT_009688c0,&local_60);
    __cxa_atexit(FUN_005074a0,&DAT_009688c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968128);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005072f4 with catch @ 0050725c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004072e0 | FUN_005072e0 */

void FUN_005072e0(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 005072e4 to 006072f3 has its CatchHandler @ 00507318 */
  param_1[0x36] = 1;
  *param_1 = *param_2;
                    /* try { // try from 005072f4 to 00607343 has its CatchHandler @ 0050725c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 005072e4 with catch @ 00507318 */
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


/* ELF VA 0x004074a0 | FUN_005074a0 */

void FUN_005074a0(undefined8 *param_1)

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


/* ELF VA 0x004074b8 | FUN_005074b8 */

void FUN_005074b8(void)

{
  int iVar1;
  
  if (((DAT_00968140 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968140), iVar1 != 0)) {
    DAT_00968490 = 1;
    DAT_00968488 = 0xadf11c377c96c754;
    __cxa_atexit(FUN_003bd804,&DAT_00968488,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968140);
    return;
  }
  return;
}


/* ELF VA 0x0040753c | FUN_0050753c */

void FUN_0050753c(void)

{
  int iVar1;
  
  if (((DAT_00968158 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968158), iVar1 != 0)) {
    DAT_00968548 = 0xe39d7a1f16cc7754;
    DAT_00968550 = 0x1ad655e;
    __cxa_atexit(FUN_00507618,&DAT_00968548,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968158);
    return;
  }
  return;
}


/* ELF VA 0x004075c4 | FUN_005075c4 */

void FUN_005075c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* catch() { ... } // from try @ 00507678 with catch @ 005075dc */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 3;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xad;
    *param_1 = *param_1 ^ 0xc3f91b6d71ad037b;
  }
  return;
}


/* ELF VA 0x00407618 | FUN_00507618 */

void FUN_00507618(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00407628 | FUN_00507628 */

void FUN_00507628(void)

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
  uStack_48 = 0xbe2b1c3b3e6f006e;
  local_50 = 0x8b2a1d3b3d6f146f;
  uStack_38 = 0x775b5d3f5205;
  uStack_40 = 0xdbdb123b356f3e6f;
  local_32 = 0xdb4e;
  uStack_30 = 0xa78da89fb90d;
                    /* try { // try from 00507668 to 00607677 has its CatchHandler @ 0050769c */
                    /* catch() { ... } // from try @ 00507668 with catch @ 0050769c */
  if (((DAT_00968170 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968170), iVar2 != 0)) {
    FUN_00507708(&DAT_00968739,&local_50);
    __cxa_atexit(FUN_00507848,&DAT_00968739,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968170);
  }
                    /* try { // try from 00507678 to 006076c7 has its CatchHandler @ 005075dc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00407708 | FUN_00507708 */

void FUN_00507708(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00407848 | FUN_00507848 */

void FUN_00507848(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0040785c | FUN_0050785c */

void FUN_0050785c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xeb;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xa7;
    param_1[1] = param_1[1] ^ 0xbfba7eb8dbf83bf;
    *param_1 = *param_1 ^ 0xbfba7eb8dbf83bf;
    param_1[3] = param_1[3] ^ 0xbfba7eb8dbf83bf;
    param_1[2] = param_1[2] ^ 0xbfba7eb8dbf83bf;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x8dbf83bf;
  }
  return;
}


/* ELF VA 0x004078c4 | FUN_005078c4 */

void FUN_005078c4(void)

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
  uStack_58 = 0xd4d3a4fd37e4edf;
  local_60 = 0xd4d324fde7e6ddf;
  uStack_48 = 0xd4fcf9b07f9540df;
  uStack_50 = 0xb4d304fef7f47df;
  uStack_38 = 0x238f17258f;
  local_40 = 0x62225dc47fcb947d;
  uStack_33 = 0x62285d;
  uStack_30 = 0x9f0298d58f;
  if (((DAT_00968188 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968188), iVar2 != 0)) {
    FUN_005079ac(&DAT_00968880,&local_60);
    __cxa_atexit(FUN_00507b64,&DAT_00968880,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968188);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004079ac | FUN_005079ac */

void FUN_005079ac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x35] = 1;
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
  return;
}


/* ELF VA 0x00407b64 | FUN_00507b64 */

void FUN_00507b64(undefined8 *param_1)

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


/* ELF VA 0x00407b7c | FUN_00507b7c */

void FUN_00507b7c(void)

{
  int iVar1;
  
  if (((DAT_009681a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009681a0), iVar1 != 0)) {
    DAT_00968558 = 0xf296a3b0462077e4;
    DAT_00968560 = 0x14173aa;
    __cxa_atexit(FUN_00507c58,&DAT_00968558,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009681a0);
    return;
  }
  return;
}


/* ELF VA 0x00407c04 | FUN_00507c04 */

void FUN_00507c04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 3;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x41;
    *param_1 = *param_1 ^ 0x95fbd1d1214103cb;
  }
  return;
}


/* ELF VA 0x00407c58 | FUN_00507c58 */

void FUN_00507c58(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00407c68 | FUN_00507c68 */

void FUN_00507c68(void)

{
  int iVar1;
  
  if (((DAT_009681b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009681b8), iVar1 != 0)) {
    DAT_009685c6 = 1;
    DAT_009685b8 = 0x632316cb864d100;
    DAT_009685c0 = 0xfa25d54e;
    DAT_009685c4 = 0x436b;
    __cxa_atexit(FUN_00507d64,&DAT_009685b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009681b8);
    return;
  }
  return;
}


/* ELF VA 0x00407d00 | FUN_00507d00 */

void FUN_00507d00(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x43;
    *param_1 = *param_1 ^ 0x615f430ddf05a52f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdf05a52f;
  }
  return;
}


/* ELF VA 0x00407d64 | FUN_00507d64 */

void FUN_00507d64(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00407d74 | FUN_00507d74 */

void FUN_00507d74(void)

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
  uStack_48 = 0xdb;
  local_50 = 0x112a7d74da6f2f25;
  uStack_3f = 0xf5f5dedd9fdc6f05;
  uStack_47 = 0x212b4975ee6e9d;
  uStack_40 = 0x25;
  if (((DAT_009681d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009681d0), iVar2 != 0)) {
    FUN_00507e54(&DAT_00968678,&local_50);
    __cxa_atexit(FUN_00507f2c,&DAT_00968678,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009681d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00407e54 | FUN_00507e54 */

void FUN_00507e54(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00407f2c | FUN_00507f2c */

void FUN_00507f2c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00407f40 | FUN_00507f40 */

void FUN_00507f40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xf5;
    param_1[1] = param_1[1] ^ 0x93fbfda56fbfbdf5;
    *param_1 = *param_1 ^ 0x93fbfda56fbfbdf5;
    param_1[2] = param_1[2] ^ 0x93fbfda56fbfbdf5;
  }
  return;
}


/* ELF VA 0x00407f8c | FUN_00507f8c */

void FUN_00507f8c(void)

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
  uStack_68 = 0xc9b372f5c798aa1f;
  local_70 = 0xc9b37af5ca98891f;
  uStack_58 = 0x1002b10a6b73a41f;
  uStack_60 = 0xcfb378f5fb99a31f;
  uStack_48 = 0x1f;
  local_50 = 0x2c43b5442c2463ae;
  uStack_3f = 0xcf2a50f405cb98a4;
  uStack_47 = 0xcbb37df5cb98ae;
  uStack_40 = 0x1f;
  if (((DAT_009681e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009681e8), iVar2 != 0)) {
    FUN_00508074(&DAT_00968b38,&local_70);
    __cxa_atexit(FUN_0050824c,&DAT_00968b38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009681e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00408074 | FUN_00508074 */

void FUN_00508074(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0040824c | FUN_0050824c */

void FUN_0050824c(undefined8 *param_1)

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


/* ELF VA 0x00408264 | FUN_00508264 */

void FUN_00508264(void)

{
  int iVar1;
  
  if (((DAT_00968200 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968200), iVar1 != 0)) {
    DAT_00968522 = 1;
    DAT_00968518 = 0x4e286505f670bb7e;
    DAT_00968520 = 0xcf3d;
    __cxa_atexit(FUN_00508334,&DAT_00968518,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968200);
    return;
  }
  return;
}


/* ELF VA 0x004082f0 | FUN_005082f0 */

void FUN_005082f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x51;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcf;
    *param_1 = *param_1 ^ 0x214b156d9111cf51;
  }
  return;
}


/* ELF VA 0x00408334 | FUN_00508334 */

void FUN_00508334(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00408344 | FUN_00508344 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00508344(void)

{
  int iVar1;
  
  if (((DAT_00968218 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968218), iVar1 != 0)) {
    uRam0000000000968608 = 0x193c020bd883fa5;
    _DAT_00968600 = 0xa0f0c37beccc6be6;
    __cxa_atexit(FUN_00508434,&DAT_00968600,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968218);
    return;
  }
  return;
}


/* ELF VA 0x004083c0 | FUN_005083c0 */

void FUN_005083c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x13;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xb3;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x93;
    *param_1 = *param_1 ^ 0xcf93b3138bad1fc9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x8bad1fc9;
  }
  return;
}


/* ELF VA 0x00408434 | FUN_00508434 */

void FUN_00508434(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00408444 | FUN_00508444 */

void FUN_00508444(void)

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
  uStack_48 = 0x196d5325d9f;
  local_50 = 0x497494d9b7472b6f;
  uStack_3a = 0x2127b847386f7675;
  uStack_42 = 0x7375;
  uStack_40 = 0x94d9b9473a6f;
  if (((DAT_00968230 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968230), iVar2 != 0)) {
    FUN_00508524(&DAT_00968692,&local_50);
    __cxa_atexit(FUN_00508624,&DAT_00968692,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968230);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00408524 | FUN_00508524 */

void FUN_00508524(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00408624 | FUN_00508624 */

void FUN_00508624(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00408638 | FUN_00508638 */

void FUN_00508638(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xcba5210905978dbf;
    *param_1 = *param_1 ^ 0xcba5210905978dbf;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 9;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x21;
    param_1[2] = param_1[2] ^ 0xcba5210905978dbf;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x5978dbf;
  }
  return;
}


/* ELF VA 0x004086b0 | FUN_005086b0 */

void FUN_005086b0(void)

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
  uStack_58 = 0x21b130def356190f;
  local_60 = 0xbd5b3bdecf570d0f;
  uStack_48 = 0x46d9e94e30a489a3;
  uStack_50 = 0x21c9f94836d5fbfc;
  uStack_38 = 0x2df99b7351dfec97;
  local_40 = 0x79bb9b7351c5eb98;
  local_30 = 0x1d6da232ae585b8;
  if (((DAT_00968248 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968248), iVar2 != 0)) {
    FUN_00508798(&DAT_00968ab8,&local_60);
    __cxa_atexit(FUN_00508968,&DAT_00968ab8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968248);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005087a4 with catch @ 00508714 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00508794 to 006087a3 has its CatchHandler @ 005087c8 */
  __stack_chk_fail();
}


/* ELF VA 0x00408798 | FUN_00508798 */

void FUN_00508798(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x38] = 1;
                    /* try { // try from 005087a4 to 006087f3 has its CatchHandler @ 00508714 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00508794 with catch @ 005087c8 */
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


/* ELF VA 0x00408968 | FUN_00508968 */

void FUN_00508968(undefined8 *param_1)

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


/* ELF VA 0x00408980 | FUN_00508980 */

void FUN_00508980(void)

{
  int iVar1;
  
  if (((DAT_00968260 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968260), iVar1 != 0)) {
    DAT_009684d0 = 0x1cd;
    DAT_009684c8 = 0x94b551b5e49ac9e2;
    __cxa_atexit(FUN_00508a3c,&DAT_009684c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968260);
    return;
  }
  return;
}


/* ELF VA 0x00408a04 | FUN_00508a04 */

void FUN_00508a04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *param_1 = *param_1 ^ 0xf3d721dd83fbbdcd;
  }
  return;
}


/* ELF VA 0x00408a3c | FUN_00508a3c */

void FUN_00508a3c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00408a4c | FUN_00508a4c */

void FUN_00508a4c(void)

{
  int iVar1;
  
  if (((DAT_00968278 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968278), iVar1 != 0)) {
    DAT_009685d6 = 1;
    DAT_009685c8 = 0x80f1d5d1dcf04fb0;
    DAT_009685d0 = 0x88a71ebf;
    DAT_009685d4 = 0xa5ca;
    __cxa_atexit(FUN_00508b48,&DAT_009685c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968278);
    return;
  }
  return;
}


/* ELF VA 0x00408ae4 | FUN_00508ae4 */

void FUN_00508ae4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb9;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa5;
    *param_1 = *param_1 ^ 0xe793a5b9bb913b9f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbb913b9f;
  }
  return;
}


/* ELF VA 0x00408b48 | FUN_00508b48 */

void FUN_00508b48(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00408b58 | FUN_00508b58 */

void FUN_00508b58(void)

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
  uStack_48 = 0x9f7cd3d94b97d0db;
  local_50 = 0xcd10b6b729c3a72b;
  uStack_38 = 0x74d3db4ba4d143;
  uStack_40 = 0x9fe19cb73ec3214b;
  local_31 = 0x9f;
  uStack_30 = 0xc12dda4ba6d146;
  if (((DAT_00968290 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968290), iVar2 != 0)) {
    FUN_00508c38(&DAT_00968760,&local_50);
    __cxa_atexit(FUN_00508d80,&DAT_00968760,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968290);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00408c38 | FUN_00508c38 */

void FUN_00508c38(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x27] = 1;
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
  return;
}


/* ELF VA 0x00408d80 | FUN_00508d80 */

void FUN_00508d80(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00408d94 | FUN_00508d94 */

void FUN_00508d94(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x67;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 3;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xc1;
    param_1[1] = param_1[1] ^ 0x4fc103679b1301fb;
    *param_1 = *param_1 ^ 0x4fc103679b1301fb;
    param_1[3] = param_1[3] ^ 0x4fc103679b1301fb;
    param_1[2] = param_1[2] ^ 0x4fc103679b1301fb;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x9b1301fb;
  }
  return;
}


/* ELF VA 0x00408e04 | FUN_00508e04 */

void FUN_00508e04(void)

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
  uStack_58 = 0x2d5936fa396a1177;
  local_60 = 0xb1b33dfa056b0577;
  uStack_48 = 0x4a31ef6afa9881db;
  uStack_50 = 0x2d21ff6cfce9f384;
  uStack_38 = 0x21119d579be3e4ef;
  local_40 = 0x75539d579bf9e3e0;
  local_30 = 0xd3edc07e0d98dc0;
  if (((DAT_009682a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009682a8), iVar2 != 0)) {
    FUN_00508eec(&DAT_00968af8,&local_60);
    __cxa_atexit(FUN_005090bc,&DAT_00968af8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009682a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00408eec | FUN_00508eec */

void FUN_00508eec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004090bc | FUN_005090bc */

void FUN_005090bc(undefined8 *param_1)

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


/* ELF VA 0x004090d4 | FUN_005090d4 */

void FUN_005090d4(void)

{
  int iVar1;
  
  if (((DAT_009682c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009682c0), iVar1 != 0)) {
    DAT_00968532 = 1;
    DAT_00968528 = 0xe30ff1d1eef80ff2;
    DAT_00968530 = 0x7baf;
    __cxa_atexit(FUN_005091a4,&DAT_00968528,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009682c0);
    return;
  }
  return;
}


/* ELF VA 0x00409160 | FUN_00509160 */

void FUN_00509160(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7b;
    *param_1 = *param_1 ^ 0x876d81b989997bdd;
  }
  return;
}


/* ELF VA 0x004091a4 | FUN_005091a4 */

void FUN_005091a4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004091b4 | FUN_005091b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005091b4(void)

{
  int iVar1;
  
  if (((DAT_009682d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009682d8), iVar1 != 0)) {
    uRam0000000000968618 = 0x13770381712cb49;
    _DAT_00968610 = 0x5555736346569f14;
    __cxa_atexit(FUN_005092a0,&DAT_00968610,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009682d8);
    return;
  }
  return;
}


/* ELF VA 0x00409230 | FUN_00509230 */

void FUN_00509230(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x37;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 3;
    *param_1 = *param_1 ^ 0x3137030b2137eb3b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x2137eb3b;
  }
  return;
}


/* ELF VA 0x004092a0 | FUN_005092a0 */

void FUN_005092a0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004092b0 | FUN_005092b0 */

void FUN_005092b0(void)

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
  uStack_58 = 0xf777876173194635;
  local_60 = 0xa51ae201114931c5;
  uStack_48 = 0x35;
  uStack_50 = 0xb81bf201832147af;
  uStack_3f = 0x1509768764732447;
  local_47 = 0xf7778766732147;
  uStack_40 = 0xa0;
  if (((DAT_009682f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009682f0), iVar2 != 0)) {
    FUN_00509390(&DAT_00968788,&local_60);
    __cxa_atexit(FUN_005094e8,&DAT_00968788,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009682f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00409390 | FUN_00509390 */

void FUN_00509390(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004094e8 | FUN_005094e8 */

void FUN_005094e8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004094fc | FUN_005094fc */

void FUN_005094fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x15;
    param_1[1] = param_1[1] ^ 0x27cb57d1a3999715;
    *param_1 = *param_1 ^ 0x27cb57d1a3999715;
    param_1[3] = param_1[3] ^ 0x27cb57d1a3999715;
    param_1[2] = param_1[2] ^ 0x27cb57d1a3999715;
    param_1[4] = param_1[4] ^ 0x27cb57d1a3999715;
  }
  return;
}


/* ELF VA 0x0040954c | FUN_0050954c */

void FUN_0050954c(void)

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
  uStack_58 = 0x5f440f3ff998f975;
  local_60 = 0xb1b7afd4c599ed75;
  uStack_48 = 0x4f20685729080886;
  uStack_50 = 0x2d1b0f47390e0ef7;
  uStack_38 = 0x3775b3569fd;
  local_40 = 0x482f57355b3569e7;
  uStack_32 = 0x2100;
  uStack_30 = 0x2f581a6512c7;
  if (((DAT_00968308 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968308), iVar2 != 0)) {
    FUN_00509634(&DAT_00968900,&local_60);
    __cxa_atexit(FUN_005097f4,&DAT_00968900,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968308);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00409634 | FUN_00509634 */

void FUN_00509634(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004097f4 | FUN_005097f4 */

void FUN_005097f4(undefined8 *param_1)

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


/* ELF VA 0x0040980c | FUN_0050980c */

void FUN_0050980c(void)

{
  int iVar1;
  
  if (((DAT_00968320 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968320), iVar1 != 0)) {
    DAT_009685e6 = 1;
    DAT_009685d8 = 0xfa417d0590a443cc;
    DAT_009685e0 = 0x98a6439b;
    DAT_009685e4 = 0xd01;
    __cxa_atexit(FUN_002da820,&DAT_009685d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968320);
    return;
  }
  return;
}


/* ELF VA 0x004098a4 | FUN_005098a4 */

void FUN_005098a4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x84ed2b4024053d;
  local_40 = 0xd6d5bd2f4826056a;
  uStack_31 = 0x47027685;
  if (((DAT_00968338 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968338), iVar2 != 0)) {
    FUN_00509988(&DAT_00968620,&local_40);
    __cxa_atexit(FUN_00509a30,&DAT_00968620,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968338);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00409988 | FUN_00509988 */

void FUN_00509988(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00409a30 | FUN_00509a30 */

void FUN_00509a30(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00409a40 | FUN_00509a40 */

void FUN_00509a40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x45;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x71;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x47;
    param_1[1] = param_1[1] ^ 0xb3a1cd472f477145;
    *param_1 = *param_1 ^ 0xb3a1cd472f477145;
  }
  return;
}

