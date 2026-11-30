/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00681f74 | FUN_00781f74 */

void FUN_00781f74(undefined8 *param_1)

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


/* ELF VA 0x00681f8c | FUN_00781f8c */

void FUN_00781f8c(void)

{
  int iVar1;
  
                    /* try { // try from 00781fbc to 00882093 has its CatchHandler @ 00781f70 */
  if (((DAT_0098e5f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e5f8), iVar1 != 0)) {
    DAT_0098e134 = 0x9e0b18d;
    DAT_0098e138 = 0x1fd;
    __cxa_atexit(FUN_00782050,&DAT_0098e134,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e5f8);
    return;
  }
                    /* try { // try from 00781fb8 to 00881fbb has its CatchHandler @ 0078207c */
  return;
}


/* ELF VA 0x00682014 | FUN_00782014 */

void FUN_00782014(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfd;
    *param_1 = *param_1 ^ 0x798dc5a3;
  }
  return;
}


/* ELF VA 0x00682050 | FUN_00782050 */

void FUN_00782050(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00682060 | FUN_00782060 */

void FUN_00782060(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00781fb8 with catch @ 0078207c */
                    /* catch() { ... } // from try @ 007820e0 with catch @ 00782094 */
  if (((DAT_0098e610 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e610), iVar1 != 0)) {
    DAT_0098e120 = 0x1fb6b36;
    __cxa_atexit(FUN_007820e0,&DAT_0098e120,&PTR_LOOP_008764b0);
                    /* try { // try from 007820dc to 008820df has its CatchHandler @ 007821c4 */
    FUN_00850a04(&DAT_0098e610);
    return;
  }
  return;
}


/* ELF VA 0x006820e0 | FUN_007820e0 */

void FUN_007820e0(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006820f0 | FUN_007820f0 */

void FUN_007820f0(void)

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
  uStack_68 = 0xae13cd76abef1909;
  local_70 = 0xaf2eccedce8f746d;
  uStack_58 = 0xcf7d9c1cc38f766d;
  uStack_60 = 0xcf7daa1d5bd3183c;
  uStack_48 = 0xaf2dcc73abdd183c;
  local_50 = 0xae15cdedf78e4b6c;
  uStack_38 = 0x7c9f1cfa8e736d;
  uStack_40 = 0xca7d9f1c5bd11805;
  local_31 = 0x5f496cfc;
  if (((DAT_0098e628 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e628), iVar2 != 0)) {
    FUN_007821e0(&DAT_0098ee60,&local_70);
    __cxa_atexit(FUN_00782408,&DAT_0098ee60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e628);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00782228 with catch @ 007821dc */
  __stack_chk_fail();
}


/* ELF VA 0x006821e0 | FUN_007821e0 */

void FUN_007821e0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x43] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00782224 to 00882227 has its CatchHandler @ 007822c0 */
                    /* try { // try from 00782228 to 008822d7 has its CatchHandler @ 007821dc */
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
                    /* catch() { ... } // from try @ 00782224 with catch @ 007822c0 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 00782324 with catch @ 007822d8 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 00782320 to 00882323 has its CatchHandler @ 0078238c */
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 00782324 to 008823a3 has its CatchHandler @ 007822d8 */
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
                    /* catch() { ... } // from try @ 00782320 with catch @ 0078238c */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 007823f0 with catch @ 007823a4 */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
                    /* try { // try from 007823ec to 008823ef has its CatchHandler @ 007824b4 */
                    /* try { // try from 007823f0 to 008824cb has its CatchHandler @ 007823a4 */
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  return;
}


/* ELF VA 0x00682408 | FUN_00782408 */

void FUN_00782408(undefined8 *param_1)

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


/* ELF VA 0x00682420 | FUN_00782420 */

void FUN_00782420(void)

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
  uStack_58 = 0x58f7daa00379af06;
  local_60 = 0x3707d7a03a789707;
  uStack_48 = 0x340775f16a2afe55;
  uStack_50 = 0x585684cb6b1cff55;
  uStack_38 = 0x85c16b29fe52;
  local_40 = 0x586985f06a899a07;
  uStack_32 = 0x596a;
  uStack_30 = 0x55c16b14ff62;
  if (((DAT_0098e640 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e640), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 007823ec with catch @ 007824b4 */
    FUN_00782508(&DAT_0098ec90,&local_60);
    __cxa_atexit(FUN_007826c8,&DAT_0098ec90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e640);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00682508 | FUN_00782508 */

void FUN_00782508(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 007825cc with catch @ 00782574 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 007825c0 to 008825cb has its CatchHandler @ 007825f8 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 007825cc to 0088260f has its CatchHandler @ 00782574 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 007825c0 with catch @ 007825f8 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 00782668 with catch @ 00782610 */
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
                    /* try { // try from 0078265c to 00882667 has its CatchHandler @ 00782694 */
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 00782668 to 008826ab has its CatchHandler @ 00782610 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* catch() { ... } // from try @ 0078265c with catch @ 00782694 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  return;
}


/* ELF VA 0x006826c8 | FUN_007826c8 */

void FUN_007826c8(undefined8 *param_1)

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


/* ELF VA 0x006826e0 | FUN_007826e0 */

void FUN_007826e0(void)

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
  uStack_48 = 0xae7962a8003954e5;
  local_50 = 0xb82428b20d2554e4;
  uStack_38 = 0x3dae1f335ef3;
  uStack_40 = 0xe4782ab8193e54f4;
  local_32 = 0xb86e;
  uStack_30 = 0x4fb5043851a9;
  if (((DAT_0098e658 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e658), iVar2 != 0)) {
    FUN_007827c0(&DAT_0098eb87,&local_50);
    __cxa_atexit(FUN_00782900,&DAT_0098eb87,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e658);
                    /* try { // try from 00782790 to 00882793 has its CatchHandler @ 00782870 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00782794 with catch @ 00782748 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006827c0 | FUN_007827c0 */

void FUN_007827c0(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00782790 with catch @ 00782870 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 007828d4 with catch @ 00782888 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 007828d0 to 008828d3 has its CatchHandler @ 0078290c */
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 007828d4 to 00882923 has its CatchHandler @ 00782888 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x00682900 | FUN_00782900 */

void FUN_00782900(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
                    /* catch() { ... } // from try @ 007828d0 with catch @ 0078290c */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00682914 | FUN_00782914 */

void FUN_00782914(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
                    /* catch() { ... } // from try @ 00782970 with catch @ 00782924 */
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xdb;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x4f;
                    /* try { // try from 0078296c to 0088296f has its CatchHandler @ 00782a10 */
    param_1[1] = param_1[1] ^ 0xcb0b4fdb6b4b3b87;
    *param_1 = *param_1 ^ 0xcb0b4fdb6b4b3b87;
                    /* try { // try from 00782970 to 00882a27 has its CatchHandler @ 00782924 */
    param_1[3] = param_1[3] ^ 0xcb0b4fdb6b4b3b87;
    param_1[2] = param_1[2] ^ 0xcb0b4fdb6b4b3b87;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x6b4b3b87;
  }
  return;
}


/* ELF VA 0x0068297c | FUN_0078297c */

void FUN_0078297c(void)

{
  int iVar1;
  
  if (((DAT_0098e670 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e670), iVar1 != 0)) {
    DAT_0098e9f8 = 0x62af6cbd94f19a38;
    DAT_0098ea00 = 0x19f9130;
    __cxa_atexit(FUN_0058728c,&DAT_0098e9f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e670);
    return;
  }
  return;
}


/* ELF VA 0x00682a04 | FUN_00782a04 */

void FUN_00782a04(void)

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
  
                    /* catch() { ... } // from try @ 0078296c with catch @ 00782a10 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00782a74 with catch @ 00782a28 */
  uStack_48 = 0xd079b75db411bb6a;
  local_50 = 0xd079bb5dbc11866b;
  uStack_38 = 0x78885cbc11bb6a;
  uStack_40 = 0x4526d831d979eb9b;
  local_31 = 0xe6;
  uStack_30 = 0xa9b95d8810bb6a;
                    /* try { // try from 00782a70 to 00882a73 has its CatchHandler @ 00782aac */
                    /* try { // try from 00782a74 to 00882ac3 has its CatchHandler @ 00782a28 */
  if (((DAT_0098e688 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e688), iVar2 != 0)) {
    FUN_00782ae4(&DAT_0098ebae,&local_50);
    __cxa_atexit(FUN_00782c2c,&DAT_0098ebae,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00782a70 with catch @ 00782aac */
    FUN_00850a04(&DAT_0098e688);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00682ae4 | FUN_00782ae4 */

void FUN_00782ae4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x27] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 00782b0c to 00882b0f has its CatchHandler @ 00782bf8 */
  param_1[3] = param_2[3];
                    /* try { // try from 00782b10 to 00882c0f has its CatchHandler @ 00782ac4 */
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
                    /* catch() { ... } // from try @ 00782b0c with catch @ 00782bf8 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 00782c5c with catch @ 00782c10 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  return;
}


/* ELF VA 0x00682c2c | FUN_00782c2c */

void FUN_00782c2c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00682c40 | FUN_00782c40 */

void FUN_00782c40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
                    /* try { // try from 00782c58 to 00882c5b has its CatchHandler @ 00782cf4 */
                    /* try { // try from 00782c5c to 00882d0b has its CatchHandler @ 00782c10 */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x8d;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 9;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xa9;
    param_1[1] = param_1[1] ^ 0x65a9098d09c13bbb;
    *param_1 = *param_1 ^ 0x65a9098d09c13bbb;
    param_1[3] = param_1[3] ^ 0x65a9098d09c13bbb;
    param_1[2] = param_1[2] ^ 0x65a9098d09c13bbb;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x9c13bbb;
  }
  return;
}


/* ELF VA 0x00682cb8 | FUN_00782cb8 */

void FUN_00782cb8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00782c58 with catch @ 00782cf4 */
  if (((DAT_0098e6a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e6a0), iVar1 != 0)) {
    DAT_0098e1a2 = 1;
    DAT_0098e19c = 0xb61ff4d5;
    DAT_0098e1a0 = 0x81d0;
    __cxa_atexit(FUN_00782d94,&DAT_0098e19c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e6a0);
    return;
  }
  return;
}


/* ELF VA 0x00682d48 | FUN_00782d48 */

void FUN_00782d48(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x81;
    *param_1 = *param_1 ^ 0xd3739db3;
  }
  return;
}


/* ELF VA 0x00682d94 | FUN_00782d94 */

void FUN_00782d94(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00682da4 | FUN_00782da4 */

void FUN_00782da4(void)

{
  int iVar1;
  
  if (((DAT_0098e6b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e6b8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00782e8c with catch @ 00782df8 */
    DAT_0098e13c = 0x39bfe269;
    DAT_0098e140 = 0x153;
    __cxa_atexit(FUN_00782e6c,&DAT_0098e13c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e6b8);
    return;
  }
  return;
}


/* ELF VA 0x00682e2c | FUN_00782e2c */

void FUN_00782e2c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x53;
    *param_1 = *param_1 ^ 0x51cb8319;
  }
  return;
}


/* ELF VA 0x00682e6c | FUN_00782e6c */

void FUN_00782e6c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00682e7c | FUN_00782e7c */

void FUN_00782e7c(void)

{
  int iVar1;
  
                    /* try { // try from 00782e8c to 00882edb has its CatchHandler @ 00782df8 */
                    /* catch() { ... } // from try @ 00782e7c with catch @ 00782eb0 */
  if (((DAT_0098e6d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e6d0), iVar1 != 0)) {
    DAT_0098e144 = 0xd0f99272;
    DAT_0098e148 = 0x153;
    __cxa_atexit(FUN_005766dc,&DAT_0098e144,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e6d0);
    return;
  }
  return;
}


/* ELF VA 0x00682f04 | FUN_00782f04 */

void FUN_00782f04(void)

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
  uStack_48 = 0x21c9ba8300537cd0;
  local_50 = 0x41398782375278d0;
  uStack_38 = 0xcb53d7eb653e2bb5;
  uStack_40 = 0x2157d7d664022ab9;
  local_30 = 0xfb21;
  if (((DAT_0098e6e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e6e8), iVar2 != 0)) {
    FUN_00782fe4(&DAT_0098eb1a,&local_50);
    __cxa_atexit(FUN_00783104,&DAT_0098eb1a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e6e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00682fe4 | FUN_00782fe4 */

void FUN_00782fe4(undefined1 *param_1,undefined1 *param_2)

{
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
  return;
}


/* ELF VA 0x00683104 | FUN_00783104 */

void FUN_00783104(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00683118 | FUN_00783118 */

void FUN_00783118(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 1;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xfb;
    param_1[1] = param_1[1] ^ 0xf1e90753b583fb01;
    *param_1 = *param_1 ^ 0xf1e90753b583fb01;
    param_1[3] = param_1[3] ^ 0xf1e90753b583fb01;
    param_1[2] = param_1[2] ^ 0xf1e90753b583fb01;
  }
                    /* catch() { ... } // from try @ 007831ec with catch @ 00783158 */
  return;
}


/* ELF VA 0x0068315c | FUN_0078315c */

void FUN_0078315c(void)

{
  int iVar1;
  
  if (((DAT_0098e708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e708), iVar1 != 0)) {
    DAT_0098e700 = 0x1b1596215a86574;
    __cxa_atexit(FUN_0078323c,&DAT_0098e700,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e708);
    return;
  }
  return;
}


/* ELF VA 0x006831dc | FUN_007831dc */

void FUN_007831dc(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* try { // try from 007831ec to 0088323b has its CatchHandler @ 00783158 */
    *(undefined1 *)((long)param_1 + 7) = 0;
                    /* catch() { ... } // from try @ 007831dc with catch @ 00783210 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x57;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x6f;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xb1;
    *param_1 = *param_1 ^ 0x27c90d07;
  }
  return;
}


/* ELF VA 0x0068323c | FUN_0078323c */

void FUN_0078323c(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068324c | FUN_0078324c */

void FUN_0078324c(void)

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
  uStack_48 = 0x6f61d7879a19b9d7;
  local_50 = 0x6b61ea86a618b5d7;
  uStack_38 = 0xef0cbfc6f674ddb2;
  uStack_40 = 0x50dbfe0f771dd27;
  local_30 = 0xd27;
  if (((DAT_0098e720 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e720), iVar2 != 0)) {
    FUN_0078332c(&DAT_0098eb3d,&local_50);
    __cxa_atexit(FUN_0078344c,&DAT_0098eb3d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e720);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068332c | FUN_0078332c */

void FUN_0078332c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x22] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 007833dc with catch @ 00783348 */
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
                    /* try { // try from 007833cc to 008833db has its CatchHandler @ 00783400 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 007833dc to 0088342b has its CatchHandler @ 00783348 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 007833cc with catch @ 00783400 */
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


/* ELF VA 0x0068344c | FUN_0078344c */

void FUN_0078344c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00683460 | FUN_00783460 */

void FUN_00783460(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 7;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xd;
    param_1[1] = param_1[1] ^ 0xd5b16f5727c90d07;
    *param_1 = *param_1 ^ 0xd5b16f5727c90d07;
    param_1[3] = param_1[3] ^ 0xd5b16f5727c90d07;
    param_1[2] = param_1[2] ^ 0xd5b16f5727c90d07;
  }
  return;
}


/* ELF VA 0x006834a8 | FUN_007834a8 */

void FUN_007834a8(void)

{
  int iVar1;
  
  if (((DAT_0098e738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e738), iVar1 != 0)) {
    DAT_0098e14c = 0x51536ff3;
    DAT_0098e150 = 0x105;
    __cxa_atexit(FUN_00577fe0,&DAT_0098e14c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e738);
    return;
  }
  return;
}


/* ELF VA 0x00683530 | FUN_00783530 */

void FUN_00783530(void *param_1)

{
                    /* catch() { ... } // from try @ 007835d0 with catch @ 0078353c */
  FUN_00850f64();
  free(param_1);
  return;
}


/* ELF VA 0x0068355c | FUN_0078355c */

void FUN_0078355c(void)

{
  int iVar1;
  
  if (((DAT_0098e750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e750), iVar1 != 0)) {
                    /* try { // try from 007835c0 to 008835cf has its CatchHandler @ 007835f4 */
    DAT_0098e980 = 0x15d;
    DAT_0098e978 = 0x6ea6f138014f8c29;
    __cxa_atexit(FUN_00783618,&DAT_0098e978,&PTR_LOOP_008764b0);
                    /* try { // try from 007835d0 to 0088361f has its CatchHandler @ 0078353c */
    FUN_00850a04(&DAT_0098e750);
    return;
  }
  return;
}


/* ELF VA 0x006835e0 | FUN_007835e0 */

void FUN_007835e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch() { ... } // from try @ 007835c0 with catch @ 007835f4 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *param_1 = *param_1 ^ 0x1dc3834d7537e95d;
  }
  return;
}


/* ELF VA 0x00683618 | FUN_00783618 */

void FUN_00783618(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00683628 | FUN_00783628 */

void FUN_00783628(void)

{
  int iVar1;
  
  if (((DAT_0098e768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e768), iVar1 != 0)) {
    DAT_0098e154 = 0xd44e588f;
    DAT_0098e158 = 0x143;
    __cxa_atexit(FUN_0053c664,&DAT_0098e154,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e768);
    return;
  }
  return;
}


/* ELF VA 0x006836b0 | FUN_007836b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007836b0(void)

{
  int iVar1;
  
  if (((DAT_0098e7c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e7c0), iVar1 != 0)) {
    FUN_00783990();
    if (DAT_0098ef65 != '\0') {
                    /* catch() { ... } // from try @ 007837bc with catch @ 0078372c */
      DAT_0098ef65 = '\0';
      _DAT_0098ef00 = _DAT_0098ef00 ^ 0xd517ab779d7d13e5;
      uRam000000000098ef08 = uRam000000000098ef08 ^ 0xd517ab779d7d13e5;
      _DAT_0098ef10 = _DAT_0098ef10 ^ 0xd517ab779d7d13e5;
      uRam000000000098ef18 = uRam000000000098ef18 ^ 0xd517ab779d7d13e5;
      _DAT_0098ef20 = _DAT_0098ef20 ^ 0xd517ab779d7d13e5;
      uRam000000000098ef28 = uRam000000000098ef28 ^ 0xd517ab779d7d13e5;
      _DAT_0098ef30 = _DAT_0098ef30 ^ 0xd517ab779d7d13e5;
      uRam000000000098ef38 = uRam000000000098ef38 ^ 0xd517ab779d7d13e5;
      DAT_0098ef5d._7_1_ = DAT_0098ef5d._7_1_ ^ 0x77;
      _DAT_0098ef40 = _DAT_0098ef40 ^ 0xd517ab779d7d13e5;
      uRam000000000098ef48 = uRam000000000098ef48 ^ 0xd517ab779d7d13e5;
      _DAT_0098ef50 = _DAT_0098ef50 ^ 0xd517ab779d7d13e5;
      uRam000000000098ef58 = uRam000000000098ef58 ^ 0xd517ab779d7d13e5;
      DAT_0098ef5d._3_4_ = DAT_0098ef5d._3_4_ ^ 0x9d7d13e5;
    }
    DAT_0098e7b8 = &DAT_0098ef00;
    FUN_00850a04(&DAT_0098e7c0);
    return DAT_0098e7b8;
  }
  return DAT_0098e7b8;
}


/* ELF VA 0x00683794 | FUN_00783794 */

void FUN_00783794(void)

{
  int iVar1;
  
                    /* try { // try from 007837ac to 008837bb has its CatchHandler @ 007837e0 */
  if (((DAT_0098e780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e780), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 007837ac with catch @ 007837e0 */
    DAT_0098e910 = 1;
    DAT_0098e908 = 0xc7b6ad943f6cb5ee;
    __cxa_atexit(FUN_00387f6c,&DAT_0098e908,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e780);
    return;
  }
                    /* try { // try from 007837bc to 0088380b has its CatchHandler @ 0078372c */
  return;
}


/* ELF VA 0x00683818 | FUN_00783818 */

void FUN_00783818(void)

{
  int iVar1;
  
  if (((DAT_0098e798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e798), iVar1 != 0)) {
    DAT_0098e1aa = 1;
    DAT_0098e1a4 = 0xe04f4295;
    DAT_0098e1a8 = 0x6544;
    __cxa_atexit(FUN_007838f8,&DAT_0098e1a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e798);
    return;
  }
  return;
}


/* ELF VA 0x006838a8 | FUN_007838a8 */

void FUN_007838a8(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x65;
    *param_1 = *param_1 ^ 0x85232bf3;
  }
  return;
}


/* ELF VA 0x006838f8 | FUN_007838f8 */

void FUN_007838f8(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00683908 | FUN_00783908 */

void FUN_00783908(void)

{
  int iVar1;
  
  if (((DAT_0098e7b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e7b0), iVar1 != 0)) {
    DAT_0098e15c = 0x462bf06a;
    DAT_0098e160 = 0x1af;
    __cxa_atexit(FUN_0048585c,&DAT_0098e15c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e7b0);
    return;
  }
  return;
}


/* ELF VA 0x00683990 | FUN_00783990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00783990(void)

{
  int iVar1;
  
  if (((DAT_0098e7c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e7c8), iVar1 != 0)) {
    DAT_0098ef65 = 1;
    uRam000000000098ef38 = 0x4a27bf44ccfc367;
    _DAT_0098ef30 = 0x4967af54cfec264;
    uRam000000000098ef48 = 0x5a77bf54cfcc264;
    _DAT_0098ef40 = 0x4a97bc54d5d2867;
    uRam000000000098ef58 = 0xa7bdc8c367;
    _DAT_0098ef50 = 0x4af7bc54dc3c358;
    uRam000000000098ef08 = 0x6cc720a620ada735;
    _DAT_0098ef00 = 0x6bc72ea61cacab35;
    uRam000000000098ef18 = 0x62c713a7bdcfc35d;
    _DAT_0098ef10 = 0x5927af74ccdc3c5;
    uRam000000000098ef28 = 0x4957ac94d52ae35;
    _DAT_0098ef20 = 0x44c616a728adaf35;
    DAT_0098ef5d._0_3_ = 0x58c611;
    DAT_0098ef5d._3_5_ = 0x77bd479b34;
                    /* catch() { ... } // from try @ 00783a78 with catch @ 00783a2c */
    __cxa_atexit(FUN_00783a44,&DAT_0098ef00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e7c8);
    return;
  }
  return;
}


/* ELF VA 0x00683a44 | FUN_00783a44 */

void FUN_00783a44(undefined8 *param_1)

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


/* ELF VA 0x00683a60 | FUN_00783a60 */

long * FUN_00783a60(long param_1,byte *param_2)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s2;
  byte bVar3;
  bool bVar4;
  void *__s2_00;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  
                    /* try { // try from 00783a74 to 00883a77 has its CatchHandler @ 00783b0c */
                    /* try { // try from 00783a78 to 00883b23 has its CatchHandler @ 00783a2c */
  plVar6 = (long *)(param_1 + 8);
  plVar8 = (long *)*plVar6;
  if (plVar8 != (long *)0x0) {
    uVar2 = *(ulong *)(param_2 + 8);
    __s2 = *(byte **)(param_2 + 0x10);
    plVar7 = plVar6;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      while (bVar3 = *(byte *)(plVar8 + 4), (bVar3 & 1) == 0) {
        uVar10 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) == 0) goto LAB_00783aec;
LAB_00783ac0:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_00783ad8;
LAB_00783b04:
                    /* catch() { ... } // from try @ 00783a74 with catch @ 00783b0c */
        if (uVar10 < uVar2) goto LAB_00783aa4;
LAB_00783b10:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_00783b1c;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_00783ac0;
LAB_00783aec:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_00783b04;
LAB_00783ad8:
      if (-1 < iVar5) goto LAB_00783b10;
LAB_00783aa4:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_00783b1c:
    if (plVar7 != plVar6) {
                    /* catch() { ... } // from try @ 00783bbc with catch @ 00783b24 */
      uVar10 = (ulong)(*(byte *)(plVar7 + 4) >> 1);
      __s2_00 = (void *)((long)plVar7 + 0x21);
      if ((*(byte *)(plVar7 + 4) & 1) != 0) {
        uVar10 = plVar7[5];
        __s2_00 = (void *)plVar7[6];
      }
      sVar1 = uVar10;
      if (uVar2 <= uVar10) {
        sVar1 = uVar2;
      }
      iVar5 = memcmp(__s2,__s2_00,sVar1);
      bVar4 = uVar2 < uVar10;
      if (iVar5 != 0) {
        bVar4 = iVar5 < 0;
      }
      if (!bVar4) {
        plVar6 = plVar7;
      }
    }
  }
  return plVar6;
}


/* ELF VA 0x00683b88 | FUN_00783b88 */

long * FUN_00783b88(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  byte *pbVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
                    /* try { // try from 00783bac to 00883bbb has its CatchHandler @ 00783be0 */
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
                    /* try { // try from 00783bbc to 00883c0b has its CatchHandler @ 00783b24 */
  plVar9 = (long *)*plVar12;
  plVar13 = plVar12;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar10 = *(byte **)(param_2 + 0x10);
                    /* catch() { ... } // from try @ 00783bac with catch @ 00783be0 */
    if ((*param_2 & 1) == 0) {
      pbVar10 = param_2 + 1;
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
        iVar4 = memcmp(pbVar10,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
        uVar5 = memcmp(__s2,pbVar10,__n);
        uVar6 = (ulong)uVar5;
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
        if (!bVar2) {
          uVar7 = 0;
          lVar11 = *(long *)(lVar11 + 0x28);
          plVar9 = plVar12;
          goto joined_r0x00783d30;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_00783c88;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_00783c88:
  plVar9 = (long *)FUN_0086ab34(0x48);
  pbVar10 = (byte *)*param_4;
  if ((*pbVar10 & 1) == 0) {
    lVar15 = *(long *)(pbVar10 + 8);
    lVar14 = *(long *)pbVar10;
    plVar9[6] = *(long *)(pbVar10 + 0x10);
    plVar9[5] = lVar15;
    plVar9[4] = lVar14;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(pbVar10 + 0x10),*(undefined8 *)(pbVar10 + 8));
  }
  plVar9[7] = 0;
  plVar9[8] = 0;
  *plVar9 = 0;
  plVar9[1] = 0;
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
joined_r0x00783d30:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x00683d84 | FUN_00783d84 */

void FUN_00783d84(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      plVar2 = *(long **)((long)__ptr + 0x40);
      if ((plVar2 != (long *)0x0) &&
         (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
      }
                    /* catch() { ... } // from try @ 00783e6c with catch @ 00783ddc */
      if ((*(byte *)((long)__ptr + 0x20) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x30));
      }
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00683e0c | FUN_00783e0c */

void FUN_00783e0c(void)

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
  uStack_58 = 0x2573c2e1b9290e59;
  local_60 = 0x24d19180dc7b4201;
  uStack_48 = 1;
  uStack_50 = 0x772033e8b9150f6c;
  uStack_3f = 0xd1d5cb9880e97a5c;
  local_47 = 0x77209280d37b6a;
  uStack_40 = 0;
  if (((DAT_0098e7e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e7e0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00783e5c with catch @ 00783e90 */
    FUN_00783eec(&DAT_0098ebd6,&local_60);
    __cxa_atexit(FUN_00784044,&DAT_0098ebd6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e7e0);
  }
                    /* try { // try from 00783e5c to 00883e6b has its CatchHandler @ 00783e90 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00783e6c to 00883ebb has its CatchHandler @ 00783ddc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00683eec | FUN_00783eec */

void FUN_00783eec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00684044 | FUN_00784044 */

void FUN_00784044(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00684058 | FUN_00784058 */

void FUN_00784058(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
                    /* catch() { ... } // from try @ 00784108 with catch @ 00784078 */
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xd1;
    param_1[1] = param_1[1] ^ 0xf5f1135169abdfd1;
    *param_1 = *param_1 ^ 0xf5f1135169abdfd1;
    param_1[3] = param_1[3] ^ 0xf5f1135169abdfd1;
    param_1[2] = param_1[2] ^ 0xf5f1135169abdfd1;
    param_1[4] = param_1[4] ^ 0xf5f1135169abdfd1;
  }
  return;
}


/* ELF VA 0x006840a8 | FUN_007840a8 */

void FUN_007840a8(void)

{
  int iVar1;
  
  if (((DAT_0098e7f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e7f8), iVar1 != 0)) {
                    /* try { // try from 007840f8 to 00884107 has its CatchHandler @ 0078412c */
                    /* try { // try from 00784108 to 00884157 has its CatchHandler @ 00784078 */
    DAT_0098e11a = 1;
    DAT_0098e118 = 0xdffe;
    __cxa_atexit(FUN_0078412c,&DAT_0098e118,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e7f8);
    return;
  }
  return;
}


/* ELF VA 0x0068412c | FUN_0078412c */

void FUN_0078412c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00684138 | FUN_00784138 */

void FUN_00784138(void)

{
  int iVar1;
  
  if (((DAT_0098e810 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e810), iVar1 != 0)) {
    DAT_0098e990 = 0x127;
    DAT_0098e988 = 0x7c680bb223e3f053;
    __cxa_atexit(FUN_007841f4,&DAT_0098e988,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e810);
    return;
  }
  return;
}


/* ELF VA 0x006841bc | FUN_007841bc */

void FUN_007841bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x27;
    *param_1 = *param_1 ^ 0xf0d79c7579b9527;
  }
  return;
}


/* ELF VA 0x006841f4 | FUN_007841f4 */

void FUN_007841f4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00684204 | FUN_00784204 */

void FUN_00784204(void)

{
  int iVar1;
  
  if (((DAT_0098e828 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e828), iVar1 != 0)) {
    DAT_0098e164 = 0x32f6f449;
    DAT_0098e168 = 0x1c7;
    __cxa_atexit(FUN_0035ebe8,&DAT_0098e164,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e828);
    return;
  }
  return;
}


/* ELF VA 0x0068428c | FUN_0078428c */

void FUN_0078428c(void)

{
  int iVar1;
  
  if (((DAT_0098e840 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e840), iVar1 != 0)) {
    DAT_0098e9a0 = 0x167;
    DAT_0098e998 = 0x6a64d39e7b071013;
    __cxa_atexit(FUN_00784348,&DAT_0098e998,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e840);
    return;
  }
  return;
}


/* ELF VA 0x00684310 | FUN_00784310 */

void FUN_00784310(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch() { ... } // from try @ 007843b8 with catch @ 00784328 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x67;
    *param_1 = *param_1 ^ 0x1901a1eb0f7f7567;
  }
  return;
}


/* ELF VA 0x00684348 | FUN_00784348 */

void FUN_00784348(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00684358 | FUN_00784358 */

void FUN_00784358(void)

{
  int iVar1;
  
  if (((DAT_0098e858 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e858), iVar1 != 0)) {
                    /* try { // try from 007843a8 to 008843b7 has its CatchHandler @ 007843dc */
                    /* try { // try from 007843b8 to 00884407 has its CatchHandler @ 00784328 */
    DAT_0098e9b0 = 0x1a3;
    DAT_0098e9a8 = 0xae0eeaab64fb3ac7;
    __cxa_atexit(FUN_0041d124,&DAT_0098e9a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e858);
    return;
  }
  return;
}


/* ELF VA 0x006843dc | FUN_007843dc */

void FUN_007843dc(void)

{
  int iVar1;
  
  if (((DAT_0098e870 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e870), iVar1 != 0)) {
    DAT_0098e16c = 0x60e23acd;
    DAT_0098e170 = 0x1c9;
    __cxa_atexit(FUN_0035f180,&DAT_0098e16c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e870);
    return;
  }
  return;
}


/* ELF VA 0x00684464 | FUN_00784464 */

void FUN_00784464(void)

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
  uStack_68 = 0x367fbbe362852f36;
  local_70 = 0x367fb7e36a851237;
  uStack_58 = 0x522ed48b0f751d37;
  uStack_60 = 0xa320d48f0fed7fc7;
  uStack_48 = 0x5f;
  local_50 = 0x5317d5b30eeb7f65;
  uStack_3f = 0xe7037e86e25d842e;
  uStack_47 = 0x397fb0e35d848f;
  uStack_40 = 0x36;
  if (((DAT_0098e888 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e888), iVar2 != 0)) {
    FUN_0078454c(&DAT_0098edc8,&local_70);
    __cxa_atexit(FUN_00784724,&DAT_0098edc8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e888);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068454c | FUN_0078454c */

void FUN_0078454c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x39] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00784624 with catch @ 00784594 */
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
                    /* try { // try from 00784614 to 00884623 has its CatchHandler @ 00784648 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00784624 to 00884673 has its CatchHandler @ 00784594 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 00784614 with catch @ 00784648 */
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


/* ELF VA 0x00684724 | FUN_00784724 */

void FUN_00784724(undefined8 *param_1)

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


/* ELF VA 0x0068473c | FUN_0078473c */

void FUN_0078473c(void)

{
  int iVar1;
  
  if (((DAT_0098e8a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e8a0), iVar1 != 0)) {
    DAT_0098e9c0 = 0x163;
    DAT_0098e9b8 = 0x8244cd3431f94c17;
    __cxa_atexit(FUN_007847f8,&DAT_0098e9b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e8a0);
    return;
  }
  return;
}


/* ELF VA 0x006847c0 | FUN_007847c0 */

void FUN_007847c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 99;
    *param_1 = *param_1 ^ 0xf121bf4145812963;
  }
  return;
}


/* ELF VA 0x006847f8 | FUN_007847f8 */

void FUN_007847f8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00684808 | FUN_00784808 */

void FUN_00784808(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007848a0 with catch @ 00784810 */
  if (((DAT_0098e8b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e8b8), iVar1 != 0)) {
    DAT_0098e9d0 = 0x19b;
    DAT_0098e9c8 = 0xa10d24da641c2ff;
    __cxa_atexit(FUN_00407b20,&DAT_0098e9c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e8b8);
    return;
  }
  return;
}


/* ELF VA 0x0068488c | FUN_0078488c */

void FUN_0078488c(void)

{
  int iVar1;
  
                    /* try { // try from 00784890 to 0088489f has its CatchHandler @ 007848c4 */
                    /* try { // try from 007848a0 to 008848ef has its CatchHandler @ 00784810 */
                    /* catch() { ... } // from try @ 00784890 with catch @ 007848c4 */
  if (((DAT_0098e8d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e8d0), iVar1 != 0)) {
    DAT_0098e174 = 0xa258c2f5;
    DAT_0098e178 = 0x12f;
    __cxa_atexit(FUN_00784954,&DAT_0098e174,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e8d0);
    return;
  }
  return;
}


/* ELF VA 0x00684914 | FUN_00784914 */

void FUN_00784914(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2f;
    *param_1 = *param_1 ^ 0xc735a39b;
  }
  return;
}


/* ELF VA 0x00684954 | FUN_00784954 */

void FUN_00784954(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00684964 | FUN_00784964 */

long * FUN_00784964(long param_1,byte *param_2)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s2;
  byte bVar3;
  bool bVar4;
  void *__s2_00;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  
  plVar6 = (long *)(param_1 + 8);
  plVar8 = (long *)*plVar6;
  if (plVar8 != (long *)0x0) {
    uVar2 = *(ulong *)(param_2 + 8);
    __s2 = *(byte **)(param_2 + 0x10);
    plVar7 = plVar6;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      while (bVar3 = *(byte *)(plVar8 + 4), (bVar3 & 1) == 0) {
        uVar10 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) == 0) goto LAB_007849f0;
LAB_007849c4:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_007849dc;
LAB_00784a08:
        if (uVar10 < uVar2) goto LAB_007849a8;
LAB_00784a14:
        plVar9 = (long *)*plVar8;
                    /* catch() { ... } // from try @ 00784ab4 with catch @ 00784a1c */
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_00784a20;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_007849c4;
LAB_007849f0:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_00784a08;
LAB_007849dc:
      if (-1 < iVar5) goto LAB_00784a14;
LAB_007849a8:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_00784a20:
    if (plVar7 != plVar6) {
      uVar10 = (ulong)(*(byte *)(plVar7 + 4) >> 1);
      __s2_00 = (void *)((long)plVar7 + 0x21);
      if ((*(byte *)(plVar7 + 4) & 1) != 0) {
        uVar10 = plVar7[5];
        __s2_00 = (void *)plVar7[6];
      }
      sVar1 = uVar10;
      if (uVar2 <= uVar10) {
        sVar1 = uVar2;
      }
      iVar5 = memcmp(__s2,__s2_00,sVar1);
      bVar4 = uVar2 < uVar10;
      if (iVar5 != 0) {
        bVar4 = iVar5 < 0;
      }
      if (!bVar4) {
        plVar6 = plVar7;
      }
    }
  }
  return plVar6;
}


/* ELF VA 0x00684a8c | FUN_00784a8c */

long * FUN_00784a8c(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  byte *pbVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
                    /* try { // try from 00784aa4 to 00884ab3 has its CatchHandler @ 00784ad8 */
  lVar11 = tpidr_el0;
                    /* try { // try from 00784ab4 to 00884b03 has its CatchHandler @ 00784a1c */
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
  plVar9 = (long *)*plVar12;
  plVar13 = plVar12;
  if (plVar9 != (long *)0x0) {
                    /* catch() { ... } // from try @ 00784aa4 with catch @ 00784ad8 */
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar10 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar10 = param_2 + 1;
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
        iVar4 = memcmp(pbVar10,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
        uVar5 = memcmp(__s2,pbVar10,__n);
        uVar6 = (ulong)uVar5;
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
        if (!bVar2) {
          uVar7 = 0;
          lVar11 = *(long *)(lVar11 + 0x28);
          plVar9 = plVar12;
          goto joined_r0x00784c34;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_00784b8c;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_00784b8c:
  plVar9 = (long *)FUN_0086ab34(0x50);
  pbVar10 = (byte *)*param_4;
  if ((*pbVar10 & 1) == 0) {
    lVar15 = *(long *)(pbVar10 + 8);
    lVar14 = *(long *)pbVar10;
    plVar9[6] = *(long *)(pbVar10 + 0x10);
    plVar9[5] = lVar15;
    plVar9[4] = lVar14;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(pbVar10 + 0x10),*(undefined8 *)(pbVar10 + 8));
  }
  plVar9[8] = 0;
  plVar9[9] = 0;
  *plVar9 = 0;
  plVar9[1] = 0;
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
joined_r0x00784c34:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x00684c88 | FUN_00784c88 */

void FUN_00784c88(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if ((*(char *)(param_1 + 2) != '\0') && ((*(byte *)((long)__ptr + 0x20) & 1) != 0)) {
      free(*(void **)((long)__ptr + 0x30));
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00684ce4 | FUN_00784ce4 */

long * FUN_00784ce4(long *param_1,byte *param_2,byte *param_3,long *param_4)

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
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  
                    /* catch() { ... } // from try @ 00784d84 with catch @ 00784cf4 */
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
                    /* try { // try from 00784d74 to 00884d83 has its CatchHandler @ 00784da8 */
        __s2 = (void *)((long)plVar12 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar12 + 4) >> 1);
        if ((*(byte *)(plVar12 + 4) & 1) != 0) {
          __s2 = (void *)plVar12[6];
          uVar3 = plVar12[5];
        }
                    /* try { // try from 00784d84 to 00884dd3 has its CatchHandler @ 00784cf4 */
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(__s1,__s2,__n);
        bVar2 = uVar1 < uVar3;
                    /* catch() { ... } // from try @ 00784d74 with catch @ 00784da8 */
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
          goto joined_r0x00784ef8;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_00784dec;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_00784dec:
  plVar9 = (long *)FUN_0086ab34(0xb8);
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
  lVar15 = param_4[1];
  lVar14 = *param_4;
  lVar10 = param_4[2];
  lVar18 = param_4[0xd];
  lVar17 = param_4[0xc];
  *param_4 = 0;
  param_4[1] = 0;
  plVar9[8] = lVar15;
  plVar9[7] = lVar14;
  lVar15 = param_4[4];
  lVar14 = param_4[3];
  plVar9[9] = lVar10;
  lVar10 = param_4[5];
  plVar9[0xb] = lVar15;
  plVar9[10] = lVar14;
  lVar15 = param_4[7];
  lVar14 = param_4[6];
  plVar9[0xc] = lVar10;
  lVar10 = param_4[8];
  plVar9[0xe] = lVar15;
  plVar9[0xd] = lVar14;
  lVar15 = param_4[10];
  lVar14 = param_4[9];
  plVar9[0xf] = lVar10;
  lVar10 = param_4[0xb];
  plVar9[0x11] = lVar15;
  plVar9[0x10] = lVar14;
  uVar16 = *(undefined8 *)((long)param_4 + 0x74);
  uVar7 = *(undefined8 *)((long)param_4 + 0x6c);
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  param_4[7] = 0;
  plVar9[0x12] = lVar10;
  param_4[8] = 0;
  param_4[9] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  *(undefined8 *)((long)plVar9 + 0xac) = uVar16;
  *(undefined8 *)((long)plVar9 + 0xa4) = uVar7;
  plVar9[0x14] = lVar18;
  plVar9[0x13] = lVar17;
  *plVar9 = 0;
  plVar9[1] = 0;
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
joined_r0x00784ef8:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
                    /* catch() { ... } // from try @ 00784f6c with catch @ 00784f20 */
  return plVar9;
}


/* ELF VA 0x00684f50 | FUN_00784f50 */

void FUN_00784f50(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
                    /* try { // try from 00784f68 to 00884f6b has its CatchHandler @ 00784fd4 */
  if (__ptr != (void *)0x0) {
                    /* try { // try from 00784f6c to 00884feb has its CatchHandler @ 00784f20 */
    if (*(char *)(param_1 + 2) != '\0') {
      FUN_00600338((long)__ptr + 0x20);
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00684fa0 | _INIT_69 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_69(void)

{
  DAT_0098df18 = 0;
  DAT_0098df08 = 0;
  DAT_0098df10 = &DAT_0098df18;
  DAT_0098df30 = 0;
                    /* catch() { ... } // from try @ 00784f68 with catch @ 00784fd4 */
  DAT_0098df20 = 0;
  DAT_0098df28 = &DAT_0098df30;
  DAT_0098def8 = 0;
  DAT_0098df00 = 0;
  DAT_0098dec8 = 0;
  _DAT_0098dec0 = 0;
  _DAT_0098ded8 = 0;
  DAT_0098ded0 = 0;
  DAT_0098dee8 = 0;
  DAT_0098dee0 = 0;
                    /* catch() { ... } // from try @ 00785038 with catch @ 00784fec */
  DAT_0098def0 = 0;
  DAT_0098df50 = 0;
  DAT_0098df48 = 0;
  DAT_0098df38 = 0;
  DAT_0098df40 = &DAT_0098df48;
  DAT_0098df60 = 0;
  DAT_0098df68 = 0;
  DAT_0098df70 = 0;
  __cxa_atexit(FUN_00770bc0,&DAT_0098dec0,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00685008 | FUN_00785008 */

bool FUN_00785008(byte *param_1)

{
  size_t sVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  byte *pbVar6;
  
  if (((DAT_0098f080 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098f080), iVar4 != 0)) {
    FUN_00787288();
                    /* catch() { ... } // from try @ 00785108 with catch @ 0078513c */
    FUN_00787474(&DAT_0098f210);
    DAT_0098f078 = &DAT_0098f210;
    FUN_00850a04(&DAT_0098f080);
  }
  pcVar3 = DAT_0098f078;
                    /* try { // try from 00785034 to 00885037 has its CatchHandler @ 00785070 */
                    /* try { // try from 00785038 to 00885087 has its CatchHandler @ 00784fec */
  sVar5 = strlen(DAT_0098f078);
  bVar2 = *param_1;
  sVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 8);
  }
  if (sVar5 == sVar1) {
    if (sVar5 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(param_1);
    }
    pbVar6 = *(byte **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 00785034 with catch @ 00785070 */
    if ((bVar2 & 1) == 0) {
      pbVar6 = param_1 + 1;
    }
    iVar4 = memcmp(pbVar6,pcVar3,sVar5);
    if (iVar4 == 0) {
                    /* try { // try from 00785118 to 00885167 has its CatchHandler @ 00785088 */
      return true;
    }
  }
                    /* catch() { ... } // from try @ 00785118 with catch @ 00785088 */
  if (((DAT_0098f098 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098f098), iVar4 != 0)) {
    FUN_007874dc();
    FUN_007876e8(&DAT_0098f22e);
    DAT_0098f090 = &DAT_0098f22e;
    FUN_00850a04(&DAT_0098f098);
  }
  pcVar3 = DAT_0098f090;
  sVar5 = strlen(DAT_0098f090);
  bVar2 = *param_1;
  sVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 8);
  }
  if (sVar5 == sVar1) {
    if (sVar5 != 0xffffffffffffffff) {
      pbVar6 = *(byte **)(param_1 + 0x10);
      if ((bVar2 & 1) == 0) {
        pbVar6 = param_1 + 1;
      }
      iVar4 = memcmp(pbVar6,pcVar3,sVar5);
      return iVar4 == 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_002e4a70(param_1);
  }
                    /* try { // try from 00785108 to 00885117 has its CatchHandler @ 0078513c */
  return false;
}


/* ELF VA 0x006851e0 | FUN_007851e0 */

/* WARNING: Removing unreachable block (ram,0x00785b40) */
/* WARNING: Removing unreachable block (ram,0x00787060) */
/* WARNING: Type propagation algorithm not settling */

void FUN_007851e0(byte *param_1,long param_2,uint param_3)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  long lVar5;
  ulong *puVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  byte *pbVar11;
  size_t sVar12;
  void *pvVar13;
  undefined8 *****pppppuVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 *******pppppppuVar17;
  size_t __n;
  uint *puVar18;
  long *plVar19;
  undefined8 uVar20;
  ulong *puVar21;
  undefined8 *******pppppppuVar22;
  char *pcVar23;
  ulong uVar24;
  long lVar25;
  byte *pbVar26;
  undefined8 ******ppppppuVar27;
  long *plVar28;
  ulong uVar29;
  undefined8 *****pppppuVar30;
  ulong *puVar31;
  long *plVar32;
  undefined8 ******ppppppuVar33;
  ulong uVar34;
  ulong uVar35;
  undefined8 *****pppppuVar36;
  undefined8 *******pppppppuVar37;
  undefined8 *****pppppuVar38;
  undefined1 auVar39 [16];
  uint *local_180;
  undefined8 uStack_178;
  undefined8 *****local_170;
  ulong local_168;
  ulong uStack_160;
  undefined8 *****local_158;
  long *local_150;
  long *local_148;
  ulong *local_140;
  ulong local_138;
  undefined8 *****local_130;
  byte local_128 [16];
  void *local_118;
  uint local_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined8 *****local_100;
  undefined8 local_f8;
  ulong uStack_f0;
  undefined8 *****local_e8;
  undefined8 local_e0;
  undefined1 local_d8;
  undefined8 local_d0;
  long *plStack_c8;
  undefined8 local_c0;
  undefined8 *******pppppppuStack_b8;
  undefined8 *****local_b0;
  byte local_a0;
  undefined6 uStack_9f;
  undefined1 uStack_99;
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined8 *****local_90;
  undefined7 local_88;
  undefined1 uStack_81;
  undefined7 local_80;
  undefined1 uStack_79;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  uVar24 = *(ulong *)(param_1 + 8);
  pbVar11 = *(byte **)(param_1 + 0x10);
  local_110 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_107 = 0;
  local_100 = (undefined8 *****)0x0;
  if ((*param_1 & 1) == 0) {
    pbVar11 = param_1 + 1;
    uVar24 = (ulong)(*param_1 >> 1);
  }
  FUN_00414fb0(&local_110,pbVar11,pbVar11 + uVar24);
  if (((DAT_0098f0b0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098f0b0), iVar8 != 0)) {
    FUN_00787720();
    FUN_0078796c(&DAT_0098f250);
                    /* try { // try from 00786ac8 to 00886ad7 has its CatchHandler @ 00786afc */
    DAT_0098f0a8 = &DAT_0098f250;
    FUN_00850a04(&DAT_0098f0b0);
                    /* try { // try from 00786ad8 to 00886b27 has its CatchHandler @ 00786a40 */
  }
  local_138 = 0;
  local_130 = (undefined8 *****)0x0;
  local_140 = (ulong *)0x0;
  pcVar23 = DAT_0098f0a8 + -1;
  do {
    pcVar23 = pcVar23 + 1;
  } while (*pcVar23 != '\0');
  FUN_00414fb0(&local_140);
  FUN_00633124(local_128,&local_110,&local_140);
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  FUN_0084fcc8(local_128,0);
  FUN_0084cb48(&local_a0,local_128,0,0);
  local_150 = (long *)CONCAT17(uStack_99,CONCAT61(uStack_9f,local_a0));
  local_148 = (long *)CONCAT17(uStack_91,uStack_98);
  if (local_148 == (long *)0x0) {
    local_148 = (long *)0x0;
LAB_00785330:
    local_88 = 0;
    uStack_81 = 0;
    local_80 = 0;
    uStack_79 = 0;
  }
  else {
    FUN_0086d320(1,local_148 + 1);
    plVar28 = (long *)CONCAT17(uStack_91,uStack_98);
    if (plVar28 == (long *)0x0) goto LAB_00785330;
    FUN_0086d320(1,plVar28 + 1);
    local_88 = 0;
    uStack_81 = 0;
    local_80 = 0;
    uStack_79 = 0;
    lVar10 = FUN_0086d350(0xffffffffffffffff,plVar28 + 1);
                    /* catch() { ... } // from try @ 0078539c with catch @ 0078530c */
    if (lVar10 == 0) {
      (**(code **)(*plVar28 + 0x10))(plVar28);
      FUN_00825464(plVar28);
    }
  }
  pppppuVar30 = (undefined8 *****)((ulong)&local_110 | 1);
  pppppuVar36 = (undefined8 *****)((ulong)&local_140 | 1);
  while (local_150 != (long *)CONCAT17(uStack_81,local_88)) {
    pbVar11 = (byte *)FUN_0084d234(&local_150);
    auVar39 = FUN_00823af4();
    uVar24 = auVar39._8_8_;
                    /* try { // try from 0078538c to 0088539b has its CatchHandler @ 007853c0 */
    if (0xffffffffffffffef < uVar24) goto LAB_00786a10;
                    /* try { // try from 0078539c to 008853eb has its CatchHandler @ 0078530c */
    if (uVar24 < 0x17) {
      local_110 = CONCAT31(local_110._1_3_,(char)(auVar39._8_4_ << 1));
      pppppuVar14 = pppppuVar30;
      if (uVar24 != 0) goto LAB_007853d8;
    }
    else {
      lVar10 = (uVar24 | 0xf) + 1;
                    /* catch() { ... } // from try @ 0078538c with catch @ 007853c0 */
      pppppuVar14 = (undefined8 *****)FUN_0086ab34(lVar10);
      local_110 = (uint)lVar10 | 1;
      uStack_108 = auVar39[8];
      uStack_107 = auVar39._9_7_;
      uStack_10c = (undefined4)((ulong)lVar10 >> 0x20);
      local_100 = pppppuVar14;
LAB_007853d8:
      memmove(pppppuVar14,auVar39._0_8_,uVar24);
    }
    pppppuVar38 = local_100;
    *(byte *)((long)pppppuVar14 + uVar24) = 0;
    uVar1 = *(undefined4 *)((long)pppppuVar30 + 3);
    local_c0._0_7_ = CONCAT43(uVar1,(int3)*(undefined4 *)pppppuVar30);
    pppppppuVar22 = local_c0;
    if ((local_110 & 1) == 0) {
      local_140 = (ulong *)CONCAT71(local_140._1_7_,(byte)local_110);
      local_130 = local_100;
      *(undefined4 *)pppppuVar36 = (undefined4)local_c0;
      *(undefined4 *)((long)pppppuVar36 + 3) = uVar1;
      local_138 = CONCAT71(uStack_107,uStack_108);
      local_c0 = pppppppuVar22;
      if ((1 << (ulong)(pbVar11[0x49] & 0x1f) & 0x13U) == 0) goto LAB_00785478;
LAB_00785434:
      FUN_00850688(&local_110,pbVar11,0);
      bVar2 = (byte)local_110;
    }
    else {
      FUN_002f188c(&local_140,local_100);
      free(pppppuVar38);
      if ((1 << (ulong)(pbVar11[0x49] & 0x1f) & 0x13U) != 0) goto LAB_00785434;
LAB_00785478:
      bVar2 = pbVar11[0x48];
    }
    if ((bVar2 == 1) && (uVar4 = 1 << (ulong)(pbVar11[0x49] & 0x1f), (uVar4 & 0x1a) == 0)) {
      if ((uVar4 & 0x24) == 0) {
        FUN_008506b4(&local_110,pbVar11,0);
        bVar2 = (byte)local_110;
      }
      else {
        bVar2 = pbVar11[0x48];
      }
      if (bVar2 != 3) {
        uVar24 = (ulong)local_140 >> 1 & 0x7f;
        if (((ulong)local_140 & 1) != 0) {
          uVar24 = local_138;
        }
        if (uVar24 != 0) {
          if (((DAT_0098f0c8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098f0c8), iVar8 != 0)) {
            FUN_007879bc();
            DAT_0098f0c0 = (char *)FUN_00787a44(&DAT_0098f1b0);
            FUN_00850a04(&DAT_0098f0c8);
          }
          pcVar23 = DAT_0098f0c0;
          uVar24 = (ulong)local_140 >> 1 & 0x7f;
          pppppuVar14 = pppppuVar36;
          if (((ulong)local_140 & 1) != 0) {
            uVar24 = local_138;
            pppppuVar14 = local_130;
          }
          sVar12 = strlen(DAT_0098f0c0);
          if (uVar24 != 0) {
            pppppuVar38 = pppppuVar14;
            if (sVar12 == 0) {
LAB_00785554:
                    /* catch() { ... } // from try @ 007855ec with catch @ 0078555c */
              if ((long)pppppuVar38 - (long)pppppuVar14 != -1) goto LAB_00785804;
            }
            else {
              do {
                pvVar13 = memchr(pcVar23,(uint)*(byte *)pppppuVar38,sVar12);
                if (pvVar13 == (void *)0x0) goto LAB_00785554;
                uVar24 = uVar24 - 1;
                pppppuVar38 = (undefined8 *****)((long)pppppuVar38 + 1);
              } while (uVar24 != 0);
            }
          }
          auVar39 = FUN_00823ba0(pbVar11);
          uVar24 = auVar39._8_8_;
          if (0xffffffffffffffef < uVar24) goto LAB_00786a68;
          if (uVar24 < 0x17) {
            local_110 = CONCAT31(local_110._1_3_,(char)(auVar39._8_4_ << 1));
            pppppuVar14 = pppppuVar30;
            if (uVar24 != 0) goto LAB_007855b4;
          }
          else {
            lVar10 = (uVar24 | 0xf) + 1;
            pppppuVar14 = (undefined8 *****)FUN_0086ab34(lVar10);
            local_110 = (uint)lVar10 | 1;
            uStack_108 = auVar39[8];
            uStack_107 = auVar39._9_7_;
            uStack_10c = (undefined4)((ulong)lVar10 >> 0x20);
            local_100 = pppppuVar14;
LAB_007855b4:
            memmove(pppppuVar14,auVar39._0_8_,uVar24);
          }
          *(byte *)((long)pppppuVar14 + uVar24) = 0;
          pppppppuStack_b8 = (undefined8 *******)CONCAT71(uStack_107,uStack_108);
          local_c0 = (undefined8 *******)CONCAT44(uStack_10c,local_110);
          local_b0 = local_100;
                    /* try { // try from 007855dc to 008855eb has its CatchHandler @ 00785610 */
          if (((DAT_0098f0e0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098f0e0), iVar8 != 0)) {
            FUN_00787aa8();
                    /* try { // try from 00785868 to 00885877 has its CatchHandler @ 0078589c */
            DAT_0098f0d8 = FUN_00787b30(&DAT_0098f050);
                    /* try { // try from 00785878 to 008858c7 has its CatchHandler @ 007857e0 */
            FUN_00850a04(&DAT_0098f0e0);
          }
                    /* try { // try from 007855ec to 0088563b has its CatchHandler @ 0078555c */
          uStack_160 = 0;
          local_158 = (undefined8 *****)0x0;
          local_168 = 0;
          pcVar23 = (char *)(DAT_0098f0d8 + -1);
          do {
            pcVar23 = pcVar23 + 1;
          } while (*pcVar23 != '\0');
          FUN_00414fb0(&local_168);
                    /* catch() { ... } // from try @ 007855dc with catch @ 00785610 */
          uVar24 = local_168 >> 1 & 0x7f;
          pppppuVar14 = (undefined8 *****)((ulong)&local_168 | 1);
          if ((local_168 & 1) != 0) {
            uVar24 = uStack_160;
            pppppuVar14 = local_158;
          }
          iVar8 = FUN_0082424c(&local_c0,pppppuVar14,uVar24);
          if (iVar8 == 0) {
            bVar7 = false;
joined_r0x00785670:
            if ((local_168 & 1) == 0) goto LAB_0078574c;
LAB_00785674:
            free(local_158);
            if (((ulong)local_c0 & 1) == 0) goto LAB_00785754;
LAB_00785684:
            free(local_b0);
            if (bVar7) goto LAB_00785804;
          }
          else {
            auVar39 = FUN_00823ba0(pbVar11);
            uVar24 = auVar39._8_8_;
            if (0xffffffffffffffef < uVar24) {
              if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&local_110);
              }
              goto LAB_00787114;
            }
            if (uVar24 < 0x17) {
              local_110 = CONCAT31(local_110._1_3_,(char)(auVar39._8_4_ << 1));
              pppppuVar14 = pppppuVar30;
              if (uVar24 != 0) goto LAB_007856b4;
            }
            else {
              lVar10 = (uVar24 | 0xf) + 1;
              pppppuVar14 = (undefined8 *****)FUN_0086ab34(lVar10);
              local_110 = (uint)lVar10 | 1;
              uStack_108 = auVar39[8];
              uStack_107 = auVar39._9_7_;
              uStack_10c = (undefined4)((ulong)lVar10 >> 0x20);
              local_100 = pppppuVar14;
LAB_007856b4:
              memmove(pppppuVar14,auVar39._0_8_,uVar24);
            }
            *(byte *)((long)pppppuVar14 + uVar24) = 0;
            uStack_178 = CONCAT71(uStack_107,uStack_108);
            local_180 = (uint *)CONCAT44(uStack_10c,local_110);
            local_170 = local_100;
            if (((DAT_0098f0f8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098f0f8), iVar8 != 0)) {
              FUN_00787b7c();
                    /* catch() { ... } // from try @ 00785868 with catch @ 0078589c */
              DAT_0098f0f0 = FUN_00787b30(&DAT_0098f058);
              FUN_00850a04(&DAT_0098f0f8);
            }
            uStack_108 = 0;
            uStack_107 = 0;
            local_100 = (undefined8 *****)0x0;
            local_110 = 0;
            uStack_10c = 0;
            pcVar23 = (char *)(DAT_0098f0f0 + -1);
            do {
              pcVar23 = pcVar23 + 1;
            } while (*pcVar23 != '\0');
            FUN_00414fb0(&local_110);
            uVar24 = (ulong)((byte)local_110 >> 1);
            pppppuVar14 = pppppuVar30;
            if ((local_110 & 1) != 0) {
              uVar24 = CONCAT71(uStack_107,uStack_108);
              pppppuVar14 = local_100;
            }
            iVar8 = FUN_0082424c(&local_180,pppppuVar14,uVar24);
            bVar7 = iVar8 != 0;
            if ((local_110 & 1) != 0) {
              free(local_100);
            }
            if (((ulong)local_180 & 1) != 0) {
              free(local_170);
              goto joined_r0x00785670;
            }
            if ((local_168 & 1) != 0) goto LAB_00785674;
LAB_0078574c:
            if (((ulong)local_c0 & 1) != 0) goto LAB_00785684;
LAB_00785754:
            if (bVar7) goto LAB_00785804;
          }
          if ((*pbVar11 & 1) == 0) {
            uStack_108 = (undefined1)*(undefined8 *)(pbVar11 + 8);
            uStack_107 = (undefined7)((ulong)*(undefined8 *)(pbVar11 + 8) >> 8);
            local_110 = (uint)*(undefined8 *)pbVar11;
            uStack_10c = (undefined4)((ulong)*(undefined8 *)pbVar11 >> 0x20);
            local_100 = *(undefined8 ******)(pbVar11 + 0x10);
          }
          else {
            FUN_002f188c(&local_110,*(undefined8 *)(pbVar11 + 0x10),*(undefined8 *)(pbVar11 + 8));
          }
          puVar15 = (undefined8 *)FUN_0078820c(&DAT_0098f1f8,&local_110);
          if ((local_110 & 1) != 0) {
            free(local_100);
          }
                    /* catch() { ... } // from try @ 00785878 with catch @ 007857e0 */
          if (((puVar15 == &DAT_0098f200) || (puVar15[8] == 0)) || (*(long *)(puVar15[8] + 8) == -1)
             ) {
            local_110 = 0;
            uVar16 = FUN_00828108();
            uStack_108 = (undefined1)uVar16;
            uStack_107 = (undefined7)((ulong)uVar16 >> 8);
            FUN_008505ec(pbVar11,&local_110);
          }
        }
      }
    }
LAB_00785804:
    if (((ulong)local_140 & 1) != 0) {
      free(local_130);
    }
    FUN_0084ce24(&local_150,0);
  }
  plVar28 = (long *)CONCAT17(uStack_79,local_80);
  if ((plVar28 != (long *)0x0) &&
     (lVar10 = FUN_0086d350(0xffffffffffffffff,plVar28 + 1), lVar10 == 0)) {
    (**(code **)(*plVar28 + 0x10))(plVar28);
    FUN_00825464(plVar28);
  }
  plVar28 = local_148;
  if ((local_148 == (long *)0x0) ||
     (lVar10 = FUN_0086d350(0xffffffffffffffff,local_148 + 1), lVar10 != 0)) {
    plVar28 = (long *)CONCAT17(uStack_91,uStack_98);
    if (plVar28 != (long *)0x0) goto LAB_00785910;
LAB_00785920:
    if (*(long *)(param_2 + 0x158) == *(long *)(param_2 + 0x160)) goto LAB_00786258;
LAB_0078592c:
    plVar28 = *(long **)(param_2 + 0x180);
    local_138 = 0;
    local_130 = (undefined8 *****)0x0;
    local_140 = &local_138;
    for (; plVar28 != (long *)0x0; plVar28 = (long *)*plVar28) {
      FUN_00788334(&local_140,&local_138,plVar28 + 2,plVar28 + 2);
    }
    plVar28 = (long *)(param_2 + 0x1a8);
    while (plVar28 = (long *)*plVar28, plVar28 != (long *)0x0) {
      FUN_00705124(&local_140,plVar28 + 2,plVar28 + 2,plVar28 + 5);
    }
    pppppppuStack_b8 = (undefined8 *******)0x0;
    local_b0 = (undefined8 *****)0x0;
    local_c0 = &pppppppuStack_b8;
    FUN_008274b0(&local_110,param_3);
    bVar7 = (local_110 & 1) != 0;
    uVar24 = (ulong)((byte)local_110 >> 1);
    if (bVar7) {
      uVar24 = CONCAT71(uStack_107,uStack_108);
    }
    uVar29 = 0xcbf29ce484222325;
    pppppuVar30 = (undefined8 *****)((ulong)&local_110 | 1);
    if (bVar7) {
      pppppuVar30 = local_100;
    }
    for (; uVar24 != 0; uVar24 = uVar24 - 1) {
      uVar29 = (uVar29 ^ *(byte *)pppppuVar30) * 0x100000001b3;
      pppppuVar30 = (undefined8 *****)((long)pppppuVar30 + 1);
    }
    if ((local_110 & 1) != 0) {
      free(local_100);
    }
    uVar29 = uVar29 * 0x100000001b3;
    if (local_140 != &local_138) {
      pppppuVar30 = (undefined8 *****)((ulong)&local_110 | 1);
      puVar21 = local_140;
      do {
        ppppppuVar33 = (undefined8 ******)puVar21[7];
        pppppppuVar17 = pppppppuStack_b8;
        pppppppuVar22 = &pppppppuStack_b8;
        while (pppppppuVar37 = pppppppuVar22, pppppppuVar17 != (undefined8 *******)0x0) {
          while (pppppppuVar22 = pppppppuVar17, pppppppuVar22[4] <= ppppppuVar33) {
            if (ppppppuVar33 <= pppppppuVar22[4]) goto joined_r0x00785ae0;
            pppppppuVar17 = (undefined8 *******)pppppppuVar22[1];
            if ((undefined8 *******)pppppppuVar22[1] == (undefined8 *******)0x0) {
              pppppppuVar37 = pppppppuVar22 + 1;
              goto LAB_00785a70;
            }
          }
          pppppppuVar17 = (undefined8 *******)*pppppppuVar22;
        }
LAB_00785a70:
        pppppppuVar17 = (undefined8 *******)FUN_0086ab34(0x40);
        pppppppuVar17[4] = ppppppuVar33;
        pppppppuVar17[5] = (undefined8 ******)0x0;
        pppppppuVar17[6] = (undefined8 ******)0x0;
        pppppppuVar17[7] = (undefined8 ******)0x0;
        *pppppppuVar17 = (undefined8 ******)0x0;
        pppppppuVar17[1] = (undefined8 ******)0x0;
        pppppppuVar17[2] = pppppppuVar22;
        *pppppppuVar37 = pppppppuVar17;
        pppppppuVar22 = pppppppuVar17;
        if ((undefined8 *******)*local_c0 != (undefined8 *******)0x0) {
          pppppppuVar22 = (undefined8 *******)*pppppppuVar37;
          local_c0 = (undefined8 *******)*local_c0;
        }
        FUN_003232f4(pppppppuStack_b8,pppppppuVar22);
        local_b0 = (undefined8 *****)((long)local_b0 + 1);
        pppppppuVar22 = pppppppuVar17;
joined_r0x00785ae0:
        if (((DAT_0098f128 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098f128), iVar8 != 0)) {
          FUN_00787ce4();
          DAT_0098f120 = (char *)FUN_00787d6c(&DAT_0098f060);
          FUN_00850a04(&DAT_0098f128);
        }
        pcVar23 = DAT_0098f120;
        bVar2 = (byte)puVar21[4];
        sVar12 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          sVar12 = puVar21[5];
        }
        __n = strlen(DAT_0098f120);
        uVar24 = sVar12 + __n;
        if (0xffffffffffffffef < uVar24) {
          if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* catch() { ... } // from try @ 00786ad8 with catch @ 00786a40 */
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_110);
          }
          goto LAB_00787114;
        }
        if (uVar24 < 0x17) {
          uStack_10c = 0;
          uStack_108 = 0;
          uStack_107 = 0;
          local_100 = (undefined8 *****)0x0;
          local_110 = ((uint)uVar24 & 0x7f) << 1;
          pppppuVar36 = pppppuVar30;
        }
        else {
          lVar10 = (uVar24 | 0xf) + 1;
          local_100 = (undefined8 *****)FUN_0086ab34(lVar10);
          local_110 = (uint)lVar10 | 1;
          uStack_108 = (undefined1)uVar24;
          uStack_107 = (undefined7)(uVar24 >> 8);
          uStack_10c = (undefined4)((ulong)lVar10 >> 0x20);
          pppppuVar36 = local_100;
        }
        if (sVar12 != 0) {
          pvVar13 = (void *)((long)puVar21 + 0x21);
          if ((bVar2 & 1) != 0) {
            pvVar13 = (void *)puVar21[6];
          }
          memmove(pppppuVar36,pvVar13,sVar12);
        }
        if (__n != 0) {
          memmove((byte *)((long)pppppuVar36 + sVar12),pcVar23,__n);
        }
        ((byte *)((long)pppppuVar36 + sVar12))[__n] = 0;
        ppppppuVar33 = pppppppuVar22[6];
        if (ppppppuVar33 < pppppppuVar22[7]) {
          ppppppuVar33[2] = local_100;
          ppppppuVar33[1] = (undefined8 *****)CONCAT71(uStack_107,uStack_108);
          *ppppppuVar33 = (undefined8 *****)CONCAT44(uStack_10c,local_110);
          pppppppuVar22[6] = ppppppuVar33 + 3;
        }
        else {
          ppppppuVar33 = (undefined8 ******)FUN_0032c508(pppppppuVar22 + 5,&local_110);
          pppppppuVar22[6] = ppppppuVar33;
          if ((local_110 & 1) != 0) {
            free(local_100);
          }
        }
        lVar10 = *(long *)(param_2 + 0x158);
        uVar35 = puVar21[7];
        uVar24 = (*(long *)(param_2 + 0x160) - lVar10 >> 4) * -0x3333333333333333;
        if (uVar24 < uVar35 || uVar24 - uVar35 == 0) {
          if (*(long *)(lVar5 + 0x28) == local_78) {
            FUN_007369c0(param_2 + 0x158);
LAB_00786a68:
            if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_110);
            }
          }
          goto LAB_00787114;
        }
        pbVar11 = (byte *)((long)puVar21 + 0x21);
        uVar24 = (ulong)(byte)((byte)puVar21[4] >> 1);
        if (((byte)puVar21[4] & 1) != 0) {
          pbVar11 = (byte *)puVar21[6];
          uVar24 = puVar21[5];
        }
        for (; uVar24 != 0; uVar24 = uVar24 - 1) {
          uVar29 = (uVar29 ^ *pbVar11) * 0x100000001b3;
          pbVar11 = pbVar11 + 1;
        }
        pbVar26 = (byte *)(lVar10 + uVar35 * 0x50);
        uVar24 = *(ulong *)(pbVar26 + 8);
        pbVar11 = *(byte **)(pbVar26 + 0x10);
        if ((*pbVar26 & 1) == 0) {
          pbVar11 = pbVar26 + 1;
          uVar24 = (ulong)(*pbVar26 >> 1);
        }
        for (; uVar29 = uVar29 * 0x100000001b3, uVar24 != 0; uVar24 = uVar24 - 1) {
          uVar29 = uVar29 ^ *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
        lVar25 = lVar10 + uVar35 * 0x50;
        uVar24 = (ulong)(*(byte *)(lVar25 + 0x18) >> 1);
        pbVar11 = (byte *)(lVar25 + 0x19);
        if ((*(byte *)(lVar25 + 0x18) & 1) != 0) {
          uVar24 = *(ulong *)(lVar25 + 0x20);
          pbVar11 = *(byte **)(lVar25 + 0x28);
        }
        for (; uVar29 = uVar29 * 0x100000001b3, uVar24 != 0; uVar24 = uVar24 - 1) {
          uVar29 = uVar29 ^ *pbVar11;
          pbVar11 = pbVar11 + 1;
        }
        FUN_0082756c(&local_110,*(undefined8 *)(lVar10 + uVar35 * 0x50 + 0x40));
        pppppuVar36 = pppppuVar30;
        uVar24 = (ulong)((byte)local_110 >> 1);
        if ((local_110 & 1) != 0) {
          pppppuVar36 = local_100;
          uVar24 = CONCAT71(uStack_107,uStack_108);
        }
                    /* try { // try from 00785d00 to 00885e37 has its CatchHandler @ 00785d00
                       catch() { ... } // from try @ 00785d00 with catch @ 00785d00
                       catch() { ... } // from try @ 00785e40 with catch @ 00785d00 */
        for (; uVar29 = uVar29 * 0x100000001b3, uVar24 != 0; uVar24 = uVar24 - 1) {
          uVar29 = uVar29 ^ *(byte *)pppppuVar36;
          pppppuVar36 = (undefined8 *****)((long)pppppuVar36 + 1);
        }
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
        FUN_008274b0(&local_110,*(undefined4 *)(lVar10 + uVar35 * 0x50 + 0x48));
        pppppuVar36 = pppppuVar30;
        uVar24 = (ulong)((byte)local_110 >> 1);
        if ((local_110 & 1) != 0) {
          pppppuVar36 = local_100;
          uVar24 = CONCAT71(uStack_107,uStack_108);
        }
        for (; uVar24 != 0; uVar24 = uVar24 - 1) {
          uVar29 = uVar29 * 0x100000001b3 ^ (ulong)*(byte *)pppppuVar36;
          pppppuVar36 = (undefined8 *****)((long)pppppuVar36 + 1);
        }
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
        puVar6 = (ulong *)puVar21[1];
        puVar31 = puVar21;
        if ((ulong *)puVar21[1] == (ulong *)0x0) {
          do {
            puVar21 = (ulong *)puVar31[2];
            bVar7 = (ulong *)*puVar21 != puVar31;
            puVar31 = puVar21;
          } while (bVar7);
        }
        else {
          do {
            puVar21 = puVar6;
            puVar6 = (ulong *)*puVar21;
          } while ((ulong *)*puVar21 != (ulong *)0x0);
        }
        uVar29 = uVar29 * 0x366000002e329;
      } while (puVar21 != &local_138);
    }
    FUN_0082756c(&local_180,uVar29);
    if (((DAT_0098f140 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098f140), iVar8 != 0)) {
      FUN_00787dbc();
      DAT_0098f138 = FUN_0053feb0(&DAT_0098f068);
                    /* catch() { ... } // from try @ 00786ac8 with catch @ 00786afc */
      FUN_00850a04(&DAT_0098f140);
    }
    puVar18 = (uint *)FUN_00826470(&local_180,DAT_0098f138);
    uVar16 = *(undefined8 *)((long)puVar18 + 1);
    local_110 = *puVar18;
    local_a0 = (byte)uVar16;
    uStack_9f = (undefined6)((ulong)uVar16 >> 8);
    local_100 = *(undefined8 ******)(puVar18 + 4);
    uStack_99 = (undefined1)*(undefined8 *)(puVar18 + 2);
    uStack_98 = (undefined7)((ulong)*(undefined8 *)(puVar18 + 2) >> 8);
    puVar18[2] = 0;
    puVar18[3] = 0;
    puVar18[4] = 0;
    puVar18[5] = 0;
    puVar18[0] = 0;
    puVar18[1] = 0;
    uStack_10c = (undefined4)((ulong)uVar16 >> 0x18);
    uStack_108 = uStack_99;
                    /* try { // try from 00785e38 to 00885e3f has its CatchHandler @ 00785edc */
                    /* try { // try from 00785e40 to 00885f03 has its CatchHandler @ 00785d00 */
    uStack_107 = uStack_98;
    FUN_00633124(&local_168,local_128,&local_110);
    if ((local_110 & 1) == 0) {
      if (((ulong)local_180 & 1) != 0) goto LAB_00785e84;
LAB_00785e58:
      if ((local_168 & 1) != 0) goto LAB_00785e94;
LAB_00785e60:
      uStack_108 = (undefined1)uStack_160;
      uStack_107 = (undefined7)(uStack_160 >> 8);
      local_110 = (uint)local_168;
      uStack_10c = (undefined4)(local_168 >> 0x20);
      local_100 = local_158;
    }
    else {
      free(local_100);
      if (((ulong)local_180 & 1) == 0) goto LAB_00785e58;
LAB_00785e84:
      free(local_170);
      if ((local_168 & 1) == 0) goto LAB_00785e60;
LAB_00785e94:
      FUN_002f188c(&local_110,local_158,uStack_160);
    }
    local_180 = &local_110;
    lVar10 = FUN_00704a4c(&DAT_0098f1f8,&local_110,&DAT_0017b004,&local_180,&local_a0);
    local_150 = (long *)0x0;
    local_148 = (long *)0x0;
    if (*(long *)(lVar10 + 0x40) == 0) {
      plVar19 = (long *)0x0;
      plVar28 = (long *)0x0;
      local_150 = plVar28;
    }
    else {
      plVar19 = (long *)FUN_008254bc();
                    /* catch() { ... } // from try @ 00785e38 with catch @ 00785edc */
      if (plVar19 == (long *)0x0) {
        plVar28 = (long *)0x0;
      }
      else {
        plVar28 = *(long **)(lVar10 + 0x38);
        local_150 = plVar28;
      }
    }
    local_148 = plVar19;
    if ((local_110 & 1) != 0) {
      free(local_100);
    }
    if (plVar28 == (long *)0x0) {
      FUN_0082756c(&local_a0,uVar29);
      if (((DAT_0098f158 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098f158), iVar8 != 0)) {
        FUN_00787e44();
        DAT_0098f150 = FUN_0052f80c(&DAT_0098f070);
        FUN_00850a04(&DAT_0098f158);
      }
      puVar15 = (undefined8 *)FUN_00826470(&local_a0,DAT_0098f150);
      uVar20 = *(undefined8 *)((long)puVar15 + 1);
      local_88 = (undefined7)uVar20;
      uVar16 = puVar15[1];
      local_100 = (undefined8 *****)puVar15[2];
      puVar15[1] = 0;
      puVar15[2] = 0;
      uStack_81 = (undefined1)uVar16;
      local_80 = (undefined7)((ulong)uVar16 >> 8);
      uVar3 = *(undefined1 *)puVar15;
      *puVar15 = 0;
      local_110._1_3_ = (undefined3)uVar20;
      local_110 = CONCAT31(local_110._1_3_,uVar3);
      uStack_10c = (undefined4)((ulong)uVar20 >> 0x18);
      uStack_108 = uStack_81;
      uStack_107 = local_80;
      FUN_00633124(&local_180,local_128,&local_110);
      if ((local_110 & 1) == 0) {
        if ((local_a0 & 1) != 0) goto LAB_0078638c;
LAB_00786350:
        if (((ulong)local_180 & 1) != 0) goto LAB_0078639c;
LAB_00786358:
        uStack_108 = (undefined1)uStack_178;
        uStack_107 = (undefined7)((ulong)uStack_178 >> 8);
        local_110 = (uint)local_180;
        uStack_10c = (undefined4)((ulong)local_180 >> 0x20);
        local_100 = local_170;
      }
      else {
        free(local_100);
        if ((local_a0 & 1) == 0) goto LAB_00786350;
LAB_0078638c:
        free(local_90);
        if (((ulong)local_180 & 1) == 0) goto LAB_00786358;
LAB_0078639c:
        FUN_002f188c(&local_110,local_170,uStack_178);
      }
      pppppuVar30 = (undefined8 *****)((ulong)&local_110 | 1);
      if ((local_110 & 1) != 0) {
        pppppuVar30 = local_100;
      }
      lVar10 = FUN_0082143c(pppppuVar30,0);
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
      if (lVar10 != 0) {
        if ((undefined8 ********)local_c0 == &pppppppuStack_b8) {
          uVar24 = 0;
        }
        else {
          uVar24 = 0;
          uVar35 = 0;
          pppppppuVar22 = local_c0;
          do {
            ppppppuVar27 = (undefined8 ******)
                           ((*(long *)(param_2 + 0x160) - *(long *)(param_2 + 0x158) >> 4) *
                           -0x3333333333333333);
            ppppppuVar33 = pppppppuVar22[4];
            if (ppppppuVar27 < ppppppuVar33 || (long)ppppppuVar27 - (long)ppppppuVar33 == 0) {
              if (*(long *)(lVar5 + 0x28) == local_78) {
                uVar16 = FUN_007369c0(param_2 + 0x158);
                FUN_00850aac(&DAT_0098f188);
                    /* catch() { ... } // from try @ 00786ddc with catch @ 00786d40 */
                FUN_0086acac(uVar16);
                local_110 = 0;
                uVar16 = FUN_00828108();
                uStack_108 = (undefined1)uVar16;
                uStack_107 = (undefined7)((ulong)uVar16 >> 8);
                FUN_008505ec(&local_180,&local_110);
                if (*(long *)(lVar5 + 0x28) == local_78) {
                  uVar16 = FUN_0086afec();
                  FUN_0086ae8c();
                  if (((ulong)local_180 & 1) != 0) {
                    free(local_170);
                  }
                  FUN_0078722c(&local_150);
                  if ((local_168 & 1) != 0) {
                    free(local_158);
                  }
                  FUN_00788870(&local_c0,pppppppuStack_b8);
                  FUN_00656acc(&local_140,local_138);
                  if ((local_128[0] & 1) != 0) {
                    free(local_118);
                  }
                  if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00787110 to 0088715f has its CatchHandler @ 00787110
                       catch() { ... } // from try @ 00787110 with catch @ 00787110
                       catch() { ... } // from try @ 00787210 with catch @ 00787110 */
                    FUN_0086d5ac(uVar16);
                  }
                }
              }
              goto LAB_00787114;
            }
            FUN_0072bc24(&local_110,*(long *)(param_2 + 0x158) + (long)ppppppuVar33 * 0x50);
            pvVar13 = (void *)CONCAT44(uStack_10c,local_110);
            if ((local_f8._4_4_ <= param_3) && ((uint)uStack_f0 <= param_3)) {
              ppppppuVar33 = pppppppuVar22[5];
              ppppppuVar27 = pppppppuVar22[6];
              if (ppppppuVar33 != ppppppuVar27) {
                uVar34 = CONCAT71(uStack_107,uStack_108) - (long)pvVar13;
                do {
                  bVar2 = *(byte *)ppppppuVar33;
                    /* catch() { ... } // from try @ 0078651c with catch @ 0078648c */
                  uVar24 = uVar24 + 1;
                  pppppuVar30 = (undefined8 *****)(ulong)(bVar2 >> 1);
                  if ((bVar2 & 1) != 0) {
                    pppppuVar30 = ppppppuVar33[1];
                  }
                  uVar35 = uVar34 + 0x100 + uVar35 + (long)pppppuVar30 * 2;
                  if (0x80000000 < uVar35 || 200000 < uVar24) {
LAB_007869e0:
                    if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_00787114;
                    FUN_00787120();
LAB_007869f8:
                    if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_00787114;
                    FUN_00787120();
                    goto LAB_00786a10;
                  }
                  pppppuVar30 = ppppppuVar33[2];
                  if ((bVar2 & 1) == 0) {
                    pppppuVar30 = (undefined8 *****)((long)ppppppuVar33 + 1);
                  }
                  iVar8 = FUN_00821fac(lVar10,pppppuVar30,0,0,0,0,0,0,0,0,0);
                  if (iVar8 != 0) goto LAB_007869e0;
                    /* try { // try from 0078650c to 0088651b has its CatchHandler @ 00786540 */
                  iVar8 = FUN_00822000(lVar10,pvVar13,uVar34 & 0xffffffff);
                    /* try { // try from 0078651c to 0088656b has its CatchHandler @ 0078648c */
                  iVar9 = FUN_00821fa0(lVar10);
                  if (iVar8 != 0 || iVar9 != 0) goto LAB_007869f8;
                  ppppppuVar33 = ppppppuVar33 + 3;
                } while (ppppppuVar33 != ppppppuVar27);
              }
            }
            if (pvVar13 != (void *)0x0) {
                    /* catch() { ... } // from try @ 0078650c with catch @ 00786540 */
              free(pvVar13);
            }
            pppppppuVar17 = (undefined8 *******)pppppppuVar22[1];
            pppppppuVar37 = pppppppuVar22;
            if ((undefined8 *******)pppppppuVar22[1] == (undefined8 *******)0x0) {
              do {
                pppppppuVar22 = (undefined8 *******)pppppppuVar37[2];
                bVar7 = (undefined8 *******)*pppppppuVar22 != pppppppuVar37;
                pppppppuVar37 = pppppppuVar22;
              } while (bVar7);
            }
            else {
              do {
                pppppppuVar22 = pppppppuVar17;
                pppppppuVar17 = (undefined8 *******)*pppppppuVar22;
              } while ((undefined8 *******)*pppppppuVar22 != (undefined8 *******)0x0);
            }
          } while ((undefined8 ********)pppppppuVar22 != &pppppppuStack_b8);
        }
        iVar8 = FUN_00822c1c(lVar10,0);
        if (iVar8 != 0) goto LAB_007866f8;
        if (uVar24 == 0) {
          FUN_008505ec(&local_180,0);
          if ((DAT_0098f188 & 1) == 0) goto LAB_00786bfc;
          goto LAB_00786628;
        }
        uVar24 = FUN_0085023c(&local_180,0);
        if (uVar24 < 0x80000001) {
          if (((ulong)local_180 & 1) == 0) {
            uStack_108 = (undefined1)uStack_178;
            uStack_107 = (undefined7)((ulong)uStack_178 >> 8);
            local_110 = (uint)local_180;
            uStack_10c = (undefined4)((ulong)local_180 >> 0x20);
            local_100 = local_170;
          }
          else {
            FUN_002f188c(&local_110,local_170,uStack_178);
          }
          pppppuVar30 = (undefined8 *****)((ulong)&local_110 | 1);
          if ((local_110 & 1) != 0) {
            pppppuVar30 = local_100;
          }
          if ((local_168 & 1) == 0) {
            uStack_98 = (undefined7)uStack_160;
            uStack_91 = (undefined1)(uStack_160 >> 0x38);
            uStack_9f = (undefined6)(local_168 >> 8);
            uStack_99 = (undefined1)(local_168 >> 0x38);
            local_90 = local_158;
            local_a0 = (byte)local_168;
          }
          else {
            FUN_002f188c(&local_a0,local_158,uStack_160);
          }
          pppppuVar36 = (undefined8 *****)((ulong)&local_a0 | 1);
          if ((local_a0 & 1) != 0) {
            pppppuVar36 = local_90;
          }
          iVar8 = rename((char *)pppppuVar30,(char *)pppppuVar36);
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
          if ((local_110 & 1) != 0) {
            free(local_100);
          }
          if (iVar8 != 0) goto LAB_007866f8;
          if ((local_168 & 1) != 0) goto LAB_00786714;
          uStack_108 = (undefined1)uStack_160;
          uStack_107 = (undefined7)(uStack_160 >> 8);
          local_110 = (uint)local_168;
          uStack_10c = (undefined4)(local_168 >> 0x20);
          local_100 = local_158;
        }
        else {
LAB_007866f8:
          if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_00787114;
          FUN_00787120();
LAB_00786714:
          FUN_002f188c(&local_110,local_158,uStack_160);
        }
        plVar19 = (long *)FUN_0086ab34(0x30);
        plVar28 = local_148;
        plVar19[2] = 0;
                    /* try { // try from 00786740 to 0088674f has its CatchHandler @ 0078677c */
        plVar19[4] = CONCAT71(uStack_107,uStack_108);
        plVar19[3] = CONCAT44(uStack_10c,local_110);
        plVar19[5] = (long)local_100;
        *plVar19 = (long)&PTR_FUN_008786a8;
        plVar19[1] = 0;
                    /* try { // try from 00786750 to 008867a7 has its CatchHandler @ 007866b4 */
        local_150 = plVar19 + 3;
        local_110 = 0;
        uStack_10c = 0;
        uStack_108 = 0;
        uStack_107 = 0;
        local_100 = (undefined8 *****)0x0;
        if ((local_148 != (long *)0x0) &&
           (plVar32 = local_148 + 1, local_148 = plVar19,
           lVar10 = FUN_0086d350(0xffffffffffffffff,plVar32), plVar19 = local_148, lVar10 == 0)) {
                    /* catch() { ... } // from try @ 00786740 with catch @ 0078677c */
          (**(code **)(*plVar28 + 0x10))(plVar28);
          FUN_00825464(plVar28);
          plVar19 = local_148;
        }
        local_148 = plVar19;
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
        if ((local_168 & 1) == 0) {
          uStack_108 = (undefined1)uStack_160;
          uStack_107 = (undefined7)(uStack_160 >> 8);
                    /* catch() { ... } // from try @ 00786838 with catch @ 007867a8 */
          local_110 = (uint)local_168;
          uStack_10c = (undefined4)(local_168 >> 0x20);
          local_100 = local_158;
        }
        else {
          FUN_002f188c(&local_110,local_158,uStack_160);
        }
        local_a0 = (byte)&local_110;
        uStack_9f = (undefined6)((ulong)&local_110 >> 8);
        uStack_99 = (undefined1)((ulong)&local_110 >> 0x38);
        lVar10 = FUN_00704a4c(&DAT_0098f1f8,&local_110,&DAT_0017b004,&local_a0,&local_88);
        plVar19 = local_148;
        plVar28 = local_150;
        if (local_148 != (long *)0x0) {
          FUN_0086d320(1,local_148 + 2);
        }
        lVar25 = *(long *)(lVar10 + 0x40);
        *(long **)(lVar10 + 0x38) = plVar28;
        *(long **)(lVar10 + 0x40) = plVar19;
        if (lVar25 != 0) {
          FUN_00825464();
        }
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
                    /* try { // try from 00786828 to 00886837 has its CatchHandler @ 0078685c */
        if (((ulong)local_180 & 1) != 0) {
          free(local_170);
        }
        goto LAB_00785f04;
      }
      if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_00787114;
      FUN_00787120();
LAB_00786bfc:
      iVar8 = FUN_008508d4(&DAT_0098f188);
      if (iVar8 != 0) {
        FUN_00787f9c();
        FUN_0078812c(&DAT_0098f1e2);
        DAT_0098f180 = &DAT_0098f1e2;
        FUN_00850a04(&DAT_0098f188);
      }
LAB_00786628:
      FUN_00826470(param_2 + 0xa0,DAT_0098f180);
    }
    else {
LAB_00785f04:
      plVar32 = *(long **)(param_2 + 0x150);
      local_150 = (long *)0x0;
      local_148 = (long *)0x0;
      *(long **)(param_2 + 0x148) = plVar28;
      *(long **)(param_2 + 0x150) = plVar19;
      if ((plVar32 != (long *)0x0) &&
         (lVar10 = FUN_0086d350(0xffffffffffffffff,plVar32 + 1), lVar10 == 0)) {
        (**(code **)(*plVar32 + 0x10))(plVar32);
        FUN_00825464(plVar32);
      }
      uVar16 = FUN_0085023c(&local_168,0);
      pcVar23 = DAT_00979c70;
      sVar12 = strlen(DAT_00979c70);
                    /* catch() { ... } // from try @ 00785ff0 with catch @ 00785f60 */
      if (0xffffffffffffffef < sVar12) {
        if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_110);
        }
        goto LAB_00787114;
      }
      if (sVar12 < 0x17) {
        pppppuVar30 = (undefined8 *****)((ulong)&local_110 | 1);
        local_110 = CONCAT31(local_110._1_3_,(char)((int)sVar12 << 1));
        if (sVar12 != 0) goto LAB_00785fc8;
        *(byte *)pppppuVar30 = 0;
        if ((local_168 & 1) != 0) goto LAB_00785fe8;
LAB_00785f94:
        uStack_f0 = uStack_160;
        local_f8 = local_168;
        local_e8 = local_158;
      }
      else {
        lVar10 = (sVar12 | 0xf) + 1;
        pppppuVar30 = (undefined8 *****)FUN_0086ab34(lVar10);
        local_110 = (uint)lVar10 | 1;
        uStack_108 = (undefined1)sVar12;
        uStack_107 = (undefined7)(sVar12 >> 8);
        uStack_10c = (undefined4)((ulong)lVar10 >> 0x20);
        local_100 = pppppuVar30;
LAB_00785fc8:
        memmove(pppppuVar30,pcVar23,sVar12);
                    /* try { // try from 00785fe0 to 00885fef has its CatchHandler @ 00786014 */
        *(byte *)((long)pppppuVar30 + sVar12) = 0;
        if ((local_168 & 1) == 0) goto LAB_00785f94;
LAB_00785fe8:
                    /* try { // try from 00785ff0 to 0088603f has its CatchHandler @ 00785f60 */
        FUN_002f188c(&local_f8,local_158,uStack_160);
      }
      puVar15 = *(undefined8 **)(param_2 + 0x28);
      local_d8 = 0;
      local_d0 = 0;
      plStack_c8 = (long *)0x0;
      local_e0 = uVar16;
      if (puVar15 < *(undefined8 **)(param_2 + 0x30)) {
                    /* catch() { ... } // from try @ 00785fe0 with catch @ 00786014 */
        puVar15[2] = local_100;
        puVar15[1] = CONCAT71(uStack_107,uStack_108);
        *puVar15 = CONCAT44(uStack_10c,local_110);
        uStack_108 = 0;
        uStack_107 = 0;
        local_100 = (undefined8 *****)0x0;
        local_110 = 0;
        uStack_10c = 0;
        puVar15[4] = uStack_f0;
        puVar15[3] = local_f8;
        puVar15[5] = local_e8;
        uStack_f0 = 0;
        local_e8 = (undefined8 *****)0x0;
        local_f8 = 0;
        *(undefined1 *)(puVar15 + 7) = 0;
        puVar15[6] = uVar16;
        puVar15[9] = 0;
        puVar15[8] = 0;
        local_d0 = 0;
        plStack_c8 = (long *)0x0;
        *(undefined8 **)(param_2 + 0x28) = puVar15 + 10;
LAB_007860a0:
        if ((local_110 & 1) != 0) goto LAB_00786868;
LAB_007860a8:
        pcVar23 = DAT_00979c80;
        uVar24 = strlen(DAT_00979c80);
      }
      else {
        uVar20 = FUN_00518af4(param_2 + 0x20,&local_110);
        plVar28 = plStack_c8;
        *(undefined8 *)(param_2 + 0x28) = uVar20;
        if ((plStack_c8 != (long *)0x0) &&
           (lVar10 = FUN_0086d350(0xffffffffffffffff,plStack_c8 + 1), lVar10 == 0)) {
                    /* try { // try from 00786838 to 00886887 has its CatchHandler @ 007867a8 */
          (**(code **)(*plVar28 + 0x10))(plVar28);
          FUN_00825464(plVar28);
          if ((local_f8 & 1) != 0) goto LAB_00786858;
          goto LAB_007860a0;
        }
        if ((local_f8 & 1) == 0) goto LAB_007860a0;
LAB_00786858:
                    /* catch() { ... } // from try @ 00786828 with catch @ 0078685c */
        free(local_e8);
        if ((local_110 & 1) == 0) goto LAB_007860a8;
LAB_00786868:
        free(local_100);
        pcVar23 = DAT_00979c80;
        uVar24 = strlen(DAT_00979c80);
      }
      if (0xffffffffffffffef < uVar24) {
        if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_110);
        }
        goto LAB_00787114;
      }
      if (uVar24 < 0x17) {
        pppppuVar30 = (undefined8 *****)((ulong)&local_110 | 1);
        local_110._1_3_ = (undefined3)(local_110 >> 8);
        local_110 = CONCAT31(local_110._1_3_,(char)((int)uVar24 << 1));
        if (uVar24 != 0) goto LAB_00786120;
        *(byte *)pppppuVar30 = 0;
        if ((local_168 & 1) != 0) goto LAB_0078613c;
LAB_007860ec:
        uStack_f0 = uStack_160;
        local_f8 = local_168;
        local_e8 = local_158;
      }
      else {
        lVar10 = (uVar24 | 0xf) + 1;
        pppppuVar30 = (undefined8 *****)FUN_0086ab34(lVar10);
        local_110 = (uint)lVar10 | 1;
        uStack_108 = (undefined1)uVar24;
        uStack_107 = (undefined7)(uVar24 >> 8);
        uStack_10c = (undefined4)((ulong)lVar10 >> 0x20);
        local_100 = pppppuVar30;
LAB_00786120:
        memmove(pppppuVar30,pcVar23,uVar24);
        *(byte *)((long)pppppuVar30 + uVar24) = 0;
        if ((local_168 & 1) == 0) goto LAB_007860ec;
LAB_0078613c:
        FUN_002f188c(&local_f8,local_158,uStack_160);
      }
      puVar15 = *(undefined8 **)(param_2 + 0x28);
      local_d8 = 0;
      local_d0 = 0;
      plStack_c8 = (long *)0x0;
      if (puVar15 < *(undefined8 **)(param_2 + 0x30)) {
        puVar15[2] = local_100;
        puVar15[1] = CONCAT71(uStack_107,uStack_108);
        *puVar15 = CONCAT44(uStack_10c,local_110);
        uStack_108 = 0;
        uStack_107 = 0;
        local_100 = (undefined8 *****)0x0;
        local_110 = 0;
        uStack_10c = 0;
        puVar15[4] = uStack_f0;
        puVar15[3] = local_f8;
        puVar15[5] = local_e8;
        uStack_f0 = 0;
        local_e8 = (undefined8 *****)0x0;
        local_f8 = 0;
        *(undefined1 *)(puVar15 + 7) = 0;
        puVar15[6] = uVar16;
        puVar15[9] = 0;
        puVar15[8] = 0;
        local_d0 = 0;
        plStack_c8 = (long *)0x0;
        *(undefined8 **)(param_2 + 0x28) = puVar15 + 10;
        local_e0 = uVar16;
      }
      else {
        local_e0 = uVar16;
        uVar16 = FUN_00518af4(param_2 + 0x20,&local_110);
        plVar28 = plStack_c8;
        *(undefined8 *)(param_2 + 0x28) = uVar16;
                    /* catch() { ... } // from try @ 0078626c with catch @ 007861dc */
        if ((plStack_c8 != (long *)0x0) &&
           (lVar10 = FUN_0086d350(0xffffffffffffffff,plStack_c8 + 1), lVar10 == 0)) {
          (**(code **)(*plVar28 + 0x10))(plVar28);
          FUN_00825464(plVar28);
        }
        if ((local_f8 & 1) != 0) {
          free(local_e8);
        }
      }
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
      if (((DAT_0098f1a0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098f1a0), iVar8 != 0)) {
        FUN_00788174();
        DAT_0098f198 = FUN_005923c4(&DAT_0098f1c0);
        FUN_00850a04(&DAT_0098f1a0);
      }
      uVar16 = DAT_0098f198;
      FUN_0082756c(&local_180,uVar29);
      puVar21 = (ulong *)FUN_00825c74(&local_180,0,uVar16);
      local_100 = (undefined8 *****)puVar21[2];
      uVar35 = puVar21[1];
      uVar29 = *puVar21;
      uStack_108 = (undefined1)uVar35;
      uStack_107 = (undefined7)(uVar35 >> 8);
      local_110 = (uint)uVar29;
      uStack_10c = (undefined4)(uVar29 >> 0x20);
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
      uVar24 = uVar29 >> 1 & 0x7f;
      pppppuVar30 = (undefined8 *****)((ulong)&local_110 | 1);
      if ((uVar29 & 1) != 0) {
        uVar24 = uVar35;
        pppppuVar30 = local_100;
      }
      FUN_0081b7f0(param_2 + 0xa0,pppppuVar30,uVar24);
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
    }
    if (((ulong)local_180 & 1) != 0) {
      free(local_170);
    }
    plVar28 = local_148;
    if ((local_148 != (long *)0x0) &&
       (lVar10 = FUN_0086d350(0xffffffffffffffff,local_148 + 1), lVar10 == 0)) {
      (**(code **)(*plVar28 + 0x10))(plVar28);
      FUN_00825464(plVar28);
    }
    if ((local_168 & 1) != 0) {
      free(local_158);
    }
    FUN_00788870(&local_c0,pppppppuStack_b8);
    FUN_00656acc(&local_140,local_138);
  }
  else {
    (**(code **)(*plVar28 + 0x10))(plVar28);
    FUN_00825464(plVar28);
    plVar28 = (long *)CONCAT17(uStack_91,uStack_98);
    if (plVar28 == (long *)0x0) goto LAB_00785920;
LAB_00785910:
    lVar10 = FUN_0086d350(0xffffffffffffffff,plVar28 + 1);
    if (lVar10 != 0) goto LAB_00785920;
    (**(code **)(*plVar28 + 0x10))(plVar28);
    FUN_00825464(plVar28);
    if (*(long *)(param_2 + 0x158) != *(long *)(param_2 + 0x160)) goto LAB_0078592c;
LAB_00786258:
                    /* try { // try from 0078625c to 0088626b has its CatchHandler @ 00786290 */
    if (((DAT_0098f110 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098f110), iVar8 != 0)) {
      FUN_00787c04();
      FUN_007609f8(&DAT_0098f1cf);
      DAT_0098f108 = &DAT_0098f1cf;
      FUN_00850a04(&DAT_0098f110);
    }
                    /* try { // try from 0078626c to 008862bb has its CatchHandler @ 007861dc */
    FUN_00826470(param_2 + 0xa0,DAT_0098f108);
  }
  if ((local_128[0] & 1) != 0) {
    free(local_118);
  }
                    /* catch() { ... } // from try @ 0078625c with catch @ 00786290 */
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
LAB_00787114:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00786a10:
  if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&local_110);
  }
  goto LAB_00787114;
}


/* ELF VA 0x00687120 | FUN_00787120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00787120(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0086ac5c(0x10);
                    /* try { // try from 00787180 to 0088718b has its CatchHandler @ 007872c0 */
  if (((DAT_0098f170 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f170), iVar1 != 0)) {
    FUN_00787ecc();
    if (DAT_0098f2f4 != '\0') {
      DAT_0098f2f4 = '\0';
      _DAT_0098f280 = _DAT_0098f280 ^ 0x5f694973d3c78945;
      uRam000000000098f288 = uRam000000000098f288 ^ 0x5f694973d3c78945;
                    /* try { // try from 007871c0 to 008871c7 has its CatchHandler @ 007872b0 */
      _DAT_0098f290 = _DAT_0098f290 ^ 0x5f694973d3c78945;
      uRam000000000098f298 = uRam000000000098f298 ^ 0x5f694973d3c78945;
                    /* try { // try from 007871d0 to 008871d7 has its CatchHandler @ 007872a8 */
      _DAT_0098f2a0 = _DAT_0098f2a0 ^ 0x5f694973d3c78945;
      uRam000000000098f2a8 = uRam000000000098f2a8 ^ 0x5f694973d3c78945;
                    /* try { // try from 007871dc to 008871eb has its CatchHandler @ 007872a4 */
      _DAT_0098f2b0 = _DAT_0098f2b0 ^ 0x5f694973d3c78945;
      uRam000000000098f2b8 = uRam000000000098f2b8 ^ 0x5f694973d3c78945;
      _DAT_0098f2c0 = _DAT_0098f2c0 ^ 0x5f694973d3c78945;
      uRam000000000098f2c8 = uRam000000000098f2c8 ^ 0x5f694973d3c78945;
      _DAT_0098f2d0 = _DAT_0098f2d0 ^ 0x5f694973d3c78945;
      uRam000000000098f2d8 = uRam000000000098f2d8 ^ 0x5f694973d3c78945;
      _DAT_0098f2e0 = _DAT_0098f2e0 ^ 0x5f694973d3c78945;
      uRam000000000098f2e8 = uRam000000000098f2e8 ^ 0x5f694973d3c78945;
                    /* try { // try from 007871f0 to 0088720f has its CatchHandler @ 007872ac */
      DAT_0098f2f0 = DAT_0098f2f0 ^ 0xd3c78945;
    }
    DAT_0098f168 = &DAT_0098f280;
                    /* try { // try from 00787210 to 008872fb has its CatchHandler @ 00787110 */
    FUN_00850a04(&DAT_0098f170);
  }
  FUN_008257ac(uVar2,DAT_0098f168);
                    /* try { // try from 00787160 to 0088716b has its CatchHandler @ 007872c4 */
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar2,&PTR_PTR_0087b328,FUN_00850f64);
}


/* ELF VA 0x0068722c | FUN_0078722c */

void FUN_0078722c(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x00687288 | FUN_00787288 */

void FUN_00787288(void)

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
                    /* catch() { ... } // from try @ 007871dc with catch @ 007872a4 */
                    /* catch() { ... } // from try @ 007871d0 with catch @ 007872a8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x4819c225ea;
                    /* catch() { ... } // from try @ 007871f0 with catch @ 007872ac */
                    /* catch() { ... } // from try @ 007871c0 with catch @ 007872b0 */
                    /* catch() { ... } // from try @ 00787180 with catch @ 007872c0 */
  local_50 = 0xe80d1e5911c422f7;
                    /* catch() { ... } // from try @ 00787160 with catch @ 007872c4 */
  uStack_3b = 0x231bc43db7a40b04;
  uStack_43 = 0xa52004;
  uStack_40 = 0x4245d928f6;
  if (((DAT_0098f088 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f088), iVar2 != 0)) {
    FUN_00787368(&DAT_0098f210,&local_50);
    __cxa_atexit(FUN_00787460,&DAT_0098f210,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f088);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00687368 | FUN_00787368 */

void FUN_00787368(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x00687460 | FUN_00787460 */

void FUN_00787460(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00687474 | FUN_00787474 */

void FUN_00787474(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xc77f77236bad4799;
    *param_1 = *param_1 ^ 0xc77f77236bad4799;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x23;
    param_1[2] = param_1[2] ^ 0xc77f77236bad4799;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x6bad4799;
  }
  return;
}


/* ELF VA 0x006874dc | FUN_007874dc */

void FUN_007874dc(void)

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
  uStack_48 = 0xa520044819c225ea;
  local_50 = 0xe80d1e5911c422f7;
  uStack_38 = 0xa512030d1bc43db7;
  uStack_40 = 0xa40b044245d928f6;
  local_30 = 0x99;
  if (((DAT_0098f0a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f0a0), iVar2 != 0)) {
    FUN_007875bc(&DAT_0098f22e,&local_50);
                    /* try { // try from 0078756c to 0088756f has its CatchHandler @ 007875a8 */
                    /* try { // try from 00787570 to 008875bf has its CatchHandler @ 00787524 */
    __cxa_atexit(FUN_007876d4,&DAT_0098f22e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f0a0);
  }
                    /* catch() { ... } // from try @ 00787570 with catch @ 00787524 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006875bc | FUN_007875bc */

void FUN_007875bc(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 00787654 with catch @ 007875c0 */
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
                    /* try { // try from 00787644 to 00887653 has its CatchHandler @ 00787678 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 00787654 to 008876a3 has its CatchHandler @ 007875c0 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 00787644 with catch @ 00787678 */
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


/* ELF VA 0x006876d4 | FUN_007876d4 */

void FUN_007876d4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006876e8 | FUN_007876e8 */

void FUN_007876e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x99;
    param_1[1] = param_1[1] ^ 0xc77f77236bad4799;
    *param_1 = *param_1 ^ 0xc77f77236bad4799;
    param_1[3] = param_1[3] ^ 0xc77f77236bad4799;
    param_1[2] = param_1[2] ^ 0xc77f77236bad4799;
  }
  return;
}


/* ELF VA 0x00687720 | FUN_00787720 */

void FUN_00787720(void)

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
  uStack_58 = 0x1aa180c2ea93348f;
  local_60 = 0xcfccad8e78f348e;
  uStack_48 = 0x99;
  uStack_50 = 0x50a0c8d2f394349e;
  uStack_3f = 0xed1bb6dfd0f18429;
  local_47 = 0x52b6dfc4f5993e;
  uStack_40 = 0x9d;
  if (((DAT_0098f0b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f0b8), iVar2 != 0)) {
    FUN_00787800(&DAT_0098f250,&local_60);
    __cxa_atexit(FUN_00787958,&DAT_0098f250,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f0b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00687800 | FUN_00787800 */

void FUN_00787800(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 007878d4 with catch @ 0078783c */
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
                    /* try { // try from 007878c4 to 008878d3 has its CatchHandler @ 007878f8 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 007878d4 to 00887923 has its CatchHandler @ 0078783c */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 007878c4 with catch @ 007878f8 */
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


/* ELF VA 0x00687958 | FUN_00787958 */

void FUN_00787958(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0068796c | FUN_0078796c */

void FUN_0078796c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xed;
    param_1[1] = param_1[1] ^ 0x7fd3adb181e15bed;
    *param_1 = *param_1 ^ 0x7fd3adb181e15bed;
    param_1[3] = param_1[3] ^ 0x7fd3adb181e15bed;
    param_1[2] = param_1[2] ^ 0x7fd3adb181e15bed;
    param_1[4] = param_1[4] ^ 0x7fd3adb181e15bed;
  }
  return;
}


/* ELF VA 0x006879bc | FUN_007879bc */

void FUN_007879bc(void)

{
  int iVar1;
  
  if (((DAT_0098f0d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f0d0), iVar1 != 0)) {
    DAT_0098f1b0 = 0x5863f8a14891683f;
    DAT_0098f1b8 = 0x1a36037;
    __cxa_atexit(FUN_00787a98,&DAT_0098f1b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f0d0);
    return;
  }
  return;
}


/* ELF VA 0x00687a44 | FUN_00787a44 */

void FUN_00787a44(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x59;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xa3;
    *param_1 = *param_1 ^ 0x6f55cd957ba3590f;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x00687a98 | FUN_00787a98 */

void FUN_00787a98(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00687aa8 | FUN_00787aa8 */

void FUN_00787aa8(void)

{
  int iVar1;
  
  if (((DAT_0098f0e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f0e8), iVar1 != 0)) {
    DAT_0098f050 = 0x55600155;
    DAT_0098f054 = 0x1fd;
    __cxa_atexit(FUN_00787b6c,&DAT_0098f050,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00787b70 with catch @ 00787b24 */
    FUN_00850a04(&DAT_0098f0e8);
    return;
  }
  return;
}


/* ELF VA 0x00687b30 | FUN_00787b30 */

void FUN_00787b30(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfd;
    *param_1 = *param_1 ^ 0x25097b7b;
  }
  return;
}


/* ELF VA 0x00687b6c | FUN_00787b6c */

void FUN_00787b6c(undefined4 *param_1)

{
                    /* try { // try from 00787b70 to 00887bbf has its CatchHandler @ 00787b24 */
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00687b7c | FUN_00787b7c */

void FUN_00787b7c(void)

{
  int iVar1;
  
  if (((DAT_0098f100 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f100), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00787c0c with catch @ 00787bc0 */
    DAT_0098f058 = 0x55640f55;
    DAT_0098f05c = 0x1fd;
    __cxa_atexit(FUN_00787b6c,&DAT_0098f058,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f100);
    return;
  }
                    /* catch() { ... } // from try @ 00787b6c with catch @ 00787ba8 */
  return;
}


/* ELF VA 0x00687c04 | FUN_00787c04 */

void FUN_00787c04(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 00787c08 to 00887c0b has its CatchHandler @ 00787c44 */
                    /* try { // try from 00787c0c to 00887c5b has its CatchHandler @ 00787bc0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5a06510d36a9b48a;
  local_40 = 0x4c1546437fbaed85;
  local_30 = 0x999c;
                    /* catch() { ... } // from try @ 00787c08 with catch @ 00787c44 */
  if (((DAT_0098f118 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f118), iVar2 != 0)) {
    FUN_00760948(&DAT_0098f1cf,&local_40);
                    /* try { // try from 00787ca4 to 00887ca7 has its CatchHandler @ 00787ce0 */
                    /* try { // try from 00787ca8 to 00887cf7 has its CatchHandler @ 00787c5c */
    __cxa_atexit(FUN_007609e8,&DAT_0098f1cf,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f118);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00787ca8 with catch @ 00787c5c */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00787ca4 with catch @ 00787ce0 */
  __stack_chk_fail();
}


/* ELF VA 0x00687ce4 | FUN_00787ce4 */

void FUN_00787ce4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00787d88 with catch @ 00787cf8 */
  if (((DAT_0098f130 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f130), iVar1 != 0)) {
    DAT_0098f060 = 0x9137993d;
    DAT_0098f064 = 0x1b3;
    __cxa_atexit(FUN_00787dac,&DAT_0098f060,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f130);
    return;
  }
  return;
}


/* ELF VA 0x00687d6c | FUN_00787d6c */

void FUN_00787d6c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 00787d78 to 00887d87 has its CatchHandler @ 00787dac */
                    /* try { // try from 00787d88 to 00887dd7 has its CatchHandler @ 00787cf8 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb3;
    *param_1 = *param_1 ^ 0xe943fb13;
  }
  return;
}


/* ELF VA 0x00687dac | FUN_00787dac */

void FUN_00787dac(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00687dbc | FUN_00787dbc */

void FUN_00787dbc(void)

{
  int iVar1;
  
  if (((DAT_0098f148 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f148), iVar1 != 0)) {
    DAT_0098f068 = 0x2766bda1;
    DAT_0098f06c = 0x1fd;
    __cxa_atexit(FUN_0053feec,&DAT_0098f068,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f148);
    return;
  }
  return;
}


/* ELF VA 0x00687e44 | FUN_00787e44 */

void FUN_00787e44(void)

{
  int iVar1;
  
  if (((DAT_0098f160 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f160), iVar1 != 0)) {
    DAT_0098f070 = 0xed1067cb;
    DAT_0098f074 = 0x177;
    __cxa_atexit(FUN_0052f848,&DAT_0098f070,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f160);
    return;
  }
  return;
}


/* ELF VA 0x00687ecc | FUN_00787ecc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00787ecc(void)

{
  int iVar1;
  
  if (((DAT_0098f178 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f178), iVar1 != 0)) {
    DAT_0098f2f4 = 1;
    DAT_0098f2f0 = 0xd37759ff;
    uRam000000000098f2c8 = 0x7fe698c803735965;
    _DAT_0098f2c0 = 0xe7b9f3a353163795;
    uRam000000000098f2d8 = 0xeab9c0a25d160a94;
    _DAT_0098f2d0 = 0xebb9fca368170894;
    uRam000000000098f2e8 = 0x8fe898f0027859f5;
    _DAT_0098f2e0 = 0x8fde99536d173a95;
    uRam000000000098f288 = 0x8ed799c8037759f1;
    _DAT_0098f280 = 0x8fea985366171495;
    uRam000000000098f298 = 0xddb8f7a360173d95;
    _DAT_0098f290 = 0xe1b9f6a3f34b58c4;
    uRam000000000098f2a8 = 0x8fdc99f102e70594;
    _DAT_0098f2a0 = 0xddb8f1a361173795;
    uRam000000000098f2b8 = 0xeeb9c8a2f34c58c5;
    _DAT_0098f2b0 = 0x8eea98f1024658ff;
    __cxa_atexit(FUN_00787f7c,&DAT_0098f280,&PTR_LOOP_008764b0);
                    /* try { // try from 00787f74 to 00887f83 has its CatchHandler @ 00787fa8 */
    FUN_00850a04(&DAT_0098f178);
    return;
  }
                    /* catch() { ... } // from try @ 00787f84 with catch @ 00787ef4 */
  return;
}


/* ELF VA 0x00687f7c | FUN_00787f7c */

void FUN_00787f7c(undefined8 *param_1)

{
                    /* try { // try from 00787f84 to 00887fd3 has its CatchHandler @ 00787ef4 */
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


/* ELF VA 0x00687f9c | FUN_00787f9c */

void FUN_00787f9c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00787f74 with catch @ 00787fa8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfeee63474c091050;
  local_40 = 0xe8fd7409051a495f;
  local_30 = 0x3d46;
                    /* catch() { ... } // from try @ 00788064 with catch @ 00787fd4 */
  if (((DAT_0098f190 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f190), iVar2 != 0)) {
    FUN_0078807c(&DAT_0098f1e2,&local_40);
    __cxa_atexit(FUN_0078811c,&DAT_0098f1e2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f190);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068807c | FUN_0078807c */

void FUN_0078807c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
                    /* catch() { ... } // from try @ 00788054 with catch @ 00788088 */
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


/* ELF VA 0x0068811c | FUN_0078811c */

void FUN_0078811c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0068812c | FUN_0078812c */

void FUN_0078812c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x23;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x3d;
    param_1[1] = param_1[1] ^ 0x8d8f017d7d7f3d23;
    *param_1 = *param_1 ^ 0x8d8f017d7d7f3d23;
  }
  return;
}


/* ELF VA 0x00688174 | FUN_00788174 */

void FUN_00788174(void)

{
  int iVar1;
  
  if (((DAT_0098f1a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f1a8), iVar1 != 0)) {
    DAT_0098f1ce = 1;
    DAT_0098f1c0 = 0xc2daa259d7add0b;
    DAT_0098f1c8 = 0xd4698404;
    DAT_0098f1cc = 0xdf6b;
    __cxa_atexit(FUN_00592424,&DAT_0098f1c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f1a8);
    return;
  }
  return;
}


/* ELF VA 0x0068820c | FUN_0078820c */

long * FUN_0078820c(long param_1,byte *param_2)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s2;
  byte bVar3;
  bool bVar4;
  void *__s2_00;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  
  plVar6 = (long *)(param_1 + 8);
  plVar8 = (long *)*plVar6;
  if (plVar8 != (long *)0x0) {
    uVar2 = *(ulong *)(param_2 + 8);
    __s2 = *(byte **)(param_2 + 0x10);
                    /* catch() { ... } // from try @ 00788288 with catch @ 0078823c */
    plVar7 = plVar6;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      while (bVar3 = *(byte *)(plVar8 + 4), (bVar3 & 1) == 0) {
        uVar10 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) == 0) goto LAB_00788298;
LAB_0078826c:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_00788284;
LAB_007882b0:
        if (uVar10 < uVar2) goto LAB_00788250;
LAB_007882bc:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_007882c8;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_0078826c;
LAB_00788298:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_007882b0;
LAB_00788284:
                    /* try { // try from 00788284 to 00888287 has its CatchHandler @ 0078830c */
                    /* try { // try from 00788288 to 00888323 has its CatchHandler @ 0078823c */
      if (-1 < iVar5) goto LAB_007882bc;
LAB_00788250:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_007882c8:
    if (plVar7 != plVar6) {
      uVar10 = (ulong)(*(byte *)(plVar7 + 4) >> 1);
      __s2_00 = (void *)((long)plVar7 + 0x21);
      if ((*(byte *)(plVar7 + 4) & 1) != 0) {
        uVar10 = plVar7[5];
        __s2_00 = (void *)plVar7[6];
      }
      sVar1 = uVar10;
      if (uVar2 <= uVar10) {
        sVar1 = uVar2;
      }
      iVar5 = memcmp(__s2,__s2_00,sVar1);
      bVar4 = uVar2 < uVar10;
                    /* catch() { ... } // from try @ 00788284 with catch @ 0078830c */
      if (iVar5 != 0) {
        bVar4 = iVar5 < 0;
      }
      if (!bVar4) {
        plVar6 = plVar7;
      }
    }
  }
                    /* catch() { ... } // from try @ 00788370 with catch @ 00788324 */
  return plVar6;
}


/* ELF VA 0x00688334 | FUN_00788334 */

undefined8 * FUN_00788334(long *param_1,undefined8 param_2,undefined8 param_3,byte *param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined8 *local_60;
  long *plStack_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0078836c to 0088836f has its CatchHandler @ 0078844c */
                    /* try { // try from 00788370 to 00888463 has its CatchHandler @ 00788324 */
  plVar2 = (long *)FUN_00788478(param_1,param_2,&local_68,auStack_70,param_3);
  if ((undefined8 *)*plVar2 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_0086ab34(0x40);
    local_50 = 0;
    local_60 = puVar3;
    plStack_58 = param_1 + 1;
    if ((*param_4 & 1) == 0) {
      uVar7 = *(undefined8 *)param_4;
      uVar4 = *(undefined8 *)(param_4 + 0x10);
      puVar3[5] = *(undefined8 *)(param_4 + 8);
      puVar3[4] = uVar7;
      puVar3[6] = uVar4;
    }
    else {
      FUN_002f188c(puVar3 + 4,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    uVar4 = *(undefined8 *)(param_4 + 0x18);
    puVar3[2] = local_68;
    *plVar2 = (long)puVar3;
    plVar6 = (long *)*param_1;
    puVar3[7] = uVar4;
    puVar5 = puVar3;
    if (*plVar6 != 0) {
      *param_1 = *plVar6;
      puVar5 = (undefined8 *)*plVar2;
    }
    plVar2 = (long *)FUN_003232f4(param_1[1],puVar5);
    uVar4 = 1;
    param_1[2] = param_1[2] + 1;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return puVar3;
    }
  }
  else {
    uVar4 = 0;
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 0078836c with catch @ 0078844c */
      return (undefined8 *)*plVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar2,uVar4);
}


/* ELF VA 0x00688478 | FUN_00788478 */

long * FUN_00788478(undefined8 *param_1,long *param_2,long *param_3,long *param_4,byte *param_5)

{
  ulong uVar1;
  void *pvVar2;
  size_t sVar3;
  ulong uVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  
  plVar11 = param_1 + 1;
  if (plVar11 != param_2) {
    bVar6 = (*(byte *)(param_2 + 4) & 1) != 0;
    pvVar2 = (void *)((long)param_2 + 0x21);
    if (bVar6) {
      pvVar2 = (void *)param_2[6];
    }
    uVar1 = (ulong)(*(byte *)(param_2 + 4) >> 1);
    if (bVar6) {
      uVar1 = param_2[5];
    }
    uVar4 = *(ulong *)(param_5 + 8);
    pbVar5 = *(byte **)(param_5 + 0x10);
    if ((*param_5 & 1) == 0) {
      pbVar5 = param_5 + 1;
      uVar4 = (ulong)(*param_5 >> 1);
    }
    sVar3 = uVar1;
    if (uVar4 <= uVar1) {
      sVar3 = uVar4;
    }
                    /* catch() { ... } // from try @ 0078854c with catch @ 00788500 */
    iVar7 = memcmp(pbVar5,pvVar2,sVar3);
    bVar6 = uVar4 < uVar1;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (!bVar6) {
                    /* try { // try from 0078854c to 008885e7 has its CatchHandler @ 00788500 */
      iVar7 = memcmp(pvVar2,pbVar5,sVar3);
      bVar6 = uVar1 < uVar4;
      if (iVar7 != 0) {
        bVar6 = iVar7 < 0;
      }
      if (!bVar6) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar12 = (long *)param_2[1];
      plVar8 = param_2;
      plVar9 = plVar12;
      if (plVar12 == (long *)0x0) {
        do {
          plVar10 = (long *)plVar8[2];
          bVar6 = (long *)*plVar10 != plVar8;
          plVar8 = plVar10;
        } while (bVar6);
      }
      else {
        do {
          plVar10 = plVar9;
          plVar9 = (long *)*plVar10;
        } while ((long *)*plVar10 != (long *)0x0);
      }
      if (plVar10 != plVar11) {
        uVar1 = (ulong)(*(byte *)(plVar10 + 4) >> 1);
        pvVar2 = (void *)((long)plVar10 + 0x21);
        if ((*(byte *)(plVar10 + 4) & 1) != 0) {
          uVar1 = plVar10[5];
          pvVar2 = (void *)plVar10[6];
        }
        sVar3 = uVar1;
        if (uVar4 <= uVar1) {
          sVar3 = uVar4;
        }
        iVar7 = memcmp(pbVar5,pvVar2,sVar3);
        bVar6 = uVar4 < uVar1;
        if (iVar7 != 0) {
          bVar6 = iVar7 < 0;
        }
        if (!bVar6) {
          plVar8 = (long *)*plVar11;
          while (plVar9 = plVar11, plVar8 != (long *)0x0) {
            while( true ) {
              plVar11 = plVar8;
              pvVar2 = (void *)((long)plVar11 + 0x21);
              uVar1 = (ulong)(*(byte *)(plVar11 + 4) >> 1);
              if ((*(byte *)(plVar11 + 4) & 1) != 0) {
                pvVar2 = (void *)plVar11[6];
                uVar1 = plVar11[5];
              }
              sVar3 = uVar1;
              if (uVar4 <= uVar1) {
                sVar3 = uVar4;
              }
                    /* try { // try from 007887cc to 008887cf has its CatchHandler @ 00788864 */
              iVar7 = memcmp(pbVar5,pvVar2,sVar3);
                    /* try { // try from 007887d0 to 0088887b has its CatchHandler @ 00788784 */
              bVar6 = uVar4 < uVar1;
              if (iVar7 != 0) {
                bVar6 = iVar7 < 0;
              }
              if (bVar6) break;
              iVar7 = memcmp(pvVar2,pbVar5,sVar3);
              bVar6 = uVar1 < uVar4;
              if (iVar7 != 0) {
                bVar6 = iVar7 < 0;
              }
              if (!bVar6) goto LAB_00788840;
              plVar9 = plVar11 + 1;
              plVar8 = (long *)*plVar9;
              if ((long *)*plVar9 == (long *)0x0) goto LAB_00788840;
            }
            plVar8 = (long *)*plVar11;
          }
LAB_00788840:
          *param_3 = (long)plVar11;
          return plVar9;
        }
      }
      if (plVar12 != (long *)0x0) {
        *param_3 = (long)plVar10;
        return plVar10;
      }
      *param_3 = (long)param_2;
      return param_2 + 1;
    }
  }
  plVar9 = (long *)*param_2;
  plVar8 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar12 = param_2;
    plVar10 = plVar9;
    if (plVar9 == (long *)0x0) {
      do {
        plVar8 = (long *)plVar12[2];
        bVar6 = (long *)*plVar8 == plVar12;
        plVar12 = plVar8;
      } while (bVar6);
    }
    else {
      do {
        plVar8 = plVar10;
        plVar10 = (long *)plVar8[1];
      } while ((long *)plVar8[1] != (long *)0x0);
    }
    pbVar5 = *(byte **)(param_5 + 0x10);
    bVar6 = (*param_5 & 1) == 0;
    if (bVar6) {
      pbVar5 = param_5 + 1;
    }
                    /* catch() { ... } // from try @ 00788548 with catch @ 007885d0 */
    uVar1 = (ulong)(*param_5 >> 1);
    if (!bVar6) {
      uVar1 = *(ulong *)(param_5 + 8);
    }
    pvVar2 = (void *)((long)plVar8 + 0x21);
    uVar4 = (ulong)(*(byte *)(plVar8 + 4) >> 1);
                    /* catch() { ... } // from try @ 00788634 with catch @ 007885e8 */
    if ((*(byte *)(plVar8 + 4) & 1) != 0) {
      pvVar2 = (void *)plVar8[6];
      uVar4 = plVar8[5];
    }
    sVar3 = uVar1;
    if (uVar4 <= uVar1) {
      sVar3 = uVar4;
    }
    iVar7 = memcmp(pvVar2,pbVar5,sVar3);
    bVar6 = uVar4 < uVar1;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (!bVar6) {
      plVar8 = (long *)*plVar11;
                    /* try { // try from 00788630 to 00888633 has its CatchHandler @ 007886d4 */
      while (plVar9 = plVar11, plVar8 != (long *)0x0) {
        while( true ) {
          plVar11 = plVar8;
          pvVar2 = (void *)((long)plVar11 + 0x21);
          uVar4 = (ulong)(*(byte *)(plVar11 + 4) >> 1);
          if ((*(byte *)(plVar11 + 4) & 1) != 0) {
            pvVar2 = (void *)plVar11[6];
            uVar4 = plVar11[5];
          }
          sVar3 = uVar4;
          if (uVar1 <= uVar4) {
            sVar3 = uVar1;
          }
          iVar7 = memcmp(pbVar5,pvVar2,sVar3);
          bVar6 = uVar1 < uVar4;
          if (iVar7 != 0) {
            bVar6 = iVar7 < 0;
          }
          if (bVar6) break;
          iVar7 = memcmp(pvVar2,pbVar5,sVar3);
          bVar6 = uVar4 < uVar1;
          if (iVar7 != 0) {
            bVar6 = iVar7 < 0;
          }
          if (!bVar6) goto LAB_007886d4;
          plVar9 = plVar11 + 1;
          plVar8 = (long *)*plVar9;
          if ((long *)*plVar9 == (long *)0x0) goto LAB_007886d4;
        }
        plVar8 = (long *)*plVar11;
      }
LAB_007886d4:
                    /* catch() { ... } // from try @ 00788630 with catch @ 007886d4 */
      *param_3 = (long)plVar11;
      return plVar9;
    }
  }
  if (plVar9 == (long *)0x0) {
    *param_3 = (long)param_2;
  }
  else {
    param_2 = plVar8 + 1;
    *param_3 = (long)plVar8;
  }
                    /* catch() { ... } // from try @ 007887cc with catch @ 00788864 */
  return param_2;
}


/* ELF VA 0x00688870 | FUN_00788870 */

void FUN_00788870(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
                    /* catch() { ... } // from try @ 007888c8 with catch @ 0078887c */
  FUN_00788870(param_1,*param_2);
  FUN_00788870(param_1,param_2[1]);
  pbVar2 = (byte *)param_2[5];
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = (byte *)param_2[6];
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
                    /* try { // try from 007888c8 to 00888963 has its CatchHandler @ 0078887c */
        pbVar1 = pbVar3;
      } while (pbVar3 != pbVar2);
      pbVar3 = (byte *)param_2[5];
    }
    param_2[6] = pbVar2;
    free(pbVar3);
  }
  free(param_2);
  return;
}


/* ELF VA 0x00688910 | _INIT_70 */

void _INIT_70(void)

{
  DAT_0098f200 = 0;
  DAT_0098f208 = 0;
  DAT_0098f1f8 = &DAT_0098f200;
  __cxa_atexit(FUN_006e1b28,&DAT_0098f1f8,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00688940 | FUN_00788940 */

/* WARNING: Removing unreachable block (ram,0x00788f00) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00788940(byte *param_1,byte *param_2)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  char *pcVar6;
  size_t *psVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined8 uVar13;
  long *plVar14;
  char *pcVar15;
  size_t sVar16;
  undefined8 *puVar17;
  undefined *puVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  long lVar22;
  char *pcVar23;
  size_t *psVar24;
  long **pplVar25;
  size_t **ppsVar26;
  long *plVar27;
  long *plVar28;
  long lVar29;
  long *plVar30;
  long *plVar31;
  void *pvVar32;
  size_t *psVar33;
  size_t *psVar34;
  long *local_228;
  long *local_220;
  char *local_1f0;
  size_t *psStack_1e8;
  size_t *local_1e0;
  long local_1d8;
  ulong local_1d0;
  size_t local_1c8;
  void *pvStack_1c0;
  char *local_1b8;
  undefined1 local_1b0 [8];
  long local_1a8;
  char *local_1a0;
  long *local_198;
  long *local_190;
  long local_188;
  char *local_180;
  undefined8 local_178;
  long local_170;
  undefined8 local_168;
  char *local_160;
  long *local_158;
  long local_150;
  long local_148;
  char local_140 [8];
  long *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  char *local_120;
  ulong local_110;
  undefined *puStack_108;
  char *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  long local_a0 [4];
  long *local_80;
  long local_70;
  
                    /* catch() { ... } // from try @ 007888c4 with catch @ 0078894c */
                    /* catch() { ... } // from try @ 007889b0 with catch @ 00788964 */
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uVar10 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar10 = *(ulong *)(param_2 + 8);
  }
  if (uVar10 - 0x200001 < 0xffffffffffe00000) {
    if (((DAT_0098f340 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f340), iVar9 != 0)) {
      FUN_0078d200();
      if (DAT_0098fb33 != '\0') {
                    /* try { // try from 0078a6a8 to 0088a6b7 has its CatchHandler @ 0078a6dc */
                    /* try { // try from 0078a6b8 to 0088a707 has its CatchHandler @ 0078a628 */
        DAT_0098fb33 = '\0';
        DAT_0098faf8 = DAT_0098faf8 ^ 0xf6b2b971f8d9361;
        DAT_0098fb00 = DAT_0098fb00 ^ 0xf6b2b971f8d9361;
        DAT_0098fb30 = DAT_0098fb30 ^ 0x61;
        DAT_0098fb08 = DAT_0098fb08 ^ 0xf6b2b971f8d9361;
        DAT_0098fb10 = DAT_0098fb10 ^ 0xf6b2b971f8d9361;
                    /* catch() { ... } // from try @ 0078a6a8 with catch @ 0078a6dc */
        DAT_0098fb31 = DAT_0098fb31 ^ 0x93;
        DAT_0098fb18 = DAT_0098fb18 ^ 0xf6b2b971f8d9361;
        DAT_0098fb20 = DAT_0098fb20 ^ 0xf6b2b971f8d9361;
        DAT_0098fb28 = DAT_0098fb28 ^ 0xf6b2b971f8d9361;
        DAT_0098fb32 = DAT_0098fb32 ^ 0x8d;
      }
      DAT_0098f338 = (char *)&DAT_0098faf8;
      FUN_00850a04(&DAT_0098f340);
    }
    pcVar23 = DAT_0098f338;
    puVar18 = (undefined *)strlen(DAT_0098f338);
    if ((undefined *)0xffffffffffffffef < puVar18) {
      if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_110);
      }
      goto LAB_0078ad3c;
    }
LAB_0078a360:
    if ((undefined *)0x16 < puVar18) goto LAB_0078a3d4;
    pcVar11 = (char *)((ulong)&local_110 | 1);
                    /* try { // try from 0078a378 to 0088a387 has its CatchHandler @ 0078a3b4 */
    local_110 = CONCAT71(local_110._1_7_,(char)((int)puVar18 << 1));
    if (puVar18 != (undefined *)0x0) goto LAB_0078a3f0;
LAB_0078a400:
    pcVar11[(long)puVar18] = '\0';
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0078ad3c;
    FUN_0078ad44(&local_110);
  }
  else {
    local_80 = (long *)0x0;
                    /* try { // try from 007889ac to 008889af has its CatchHandler @ 00788a98 */
                    /* try { // try from 007889b0 to 00888aaf has its CatchHandler @ 00788964 */
    FUN_00459ac8(local_140,param_2,local_a0,1,0);
    if (local_80 == local_a0) {
      lVar19 = 4;
      plVar30 = local_a0;
LAB_007889d8:
      (**(code **)(*plVar30 + lVar19 * 8))();
    }
    else if (local_80 != (long *)0x0) {
      lVar19 = 5;
      plVar30 = local_80;
      goto LAB_007889d8;
    }
    if ((local_140[0] != '\x02') || (local_138[1] - *local_138 != 0x160)) {
      if (((DAT_0098f358 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f358), iVar9 != 0)) {
        FUN_0078d4e8();
        if (DAT_0098fa74 != '\0') {
                    /* catch() { ... } // from try @ 0078a6b8 with catch @ 0078a628 */
          DAT_0098fa74 = '\0';
          _DAT_0098fa40 = _DAT_0098fa40 ^ 0xf9a947ff85ef9dbf;
          uRam000000000098fa48 = uRam000000000098fa48 ^ 0xf9a947ff85ef9dbf;
          _DAT_0098fa50 = _DAT_0098fa50 ^ 0xf9a947ff85ef9dbf;
          uRam000000000098fa58 = uRam000000000098fa58 ^ 0xf9a947ff85ef9dbf;
          _DAT_0098fa60 = _DAT_0098fa60 ^ 0xf9a947ff85ef9dbf;
          uRam000000000098fa68 = uRam000000000098fa68 ^ 0xf9a947ff85ef9dbf;
          DAT_0098fa70 = DAT_0098fa70 ^ 0x85ef9dbf;
        }
        DAT_0098f350 = &DAT_0098fa40;
        FUN_00850a04(&DAT_0098f358);
      }
      pcVar23 = DAT_0098f350;
      puVar18 = (undefined *)strlen(DAT_0098f350);
      if ((undefined *)0xffffffffffffffef < puVar18) {
        if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_110);
        }
        goto LAB_0078ad3c;
      }
      if (puVar18 < (undefined *)0x17) {
        pcVar11 = (char *)((ulong)&local_110 | 1);
        local_110 = CONCAT71(local_110._1_7_,(char)((int)puVar18 << 1));
        if (puVar18 != (undefined *)0x0) goto LAB_0078a3a4;
      }
      else {
                    /* try { // try from 0078a388 to 0088a3df has its CatchHandler @ 0078a2ec */
        uVar10 = ((ulong)puVar18 | 0xf) + 1;
        pcVar11 = (char *)FUN_0086ab34(uVar10);
        local_110 = uVar10 | 1;
        puStack_108 = puVar18;
        local_100 = pcVar11;
LAB_0078a3a4:
        memmove(pcVar11,pcVar23,(size_t)puVar18);
      }
                    /* catch() { ... } // from try @ 0078a378 with catch @ 0078a3b4 */
      pcVar11[(long)puVar18] = '\0';
      if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0078ad3c;
      FUN_0078ad44(&local_110);
LAB_0078a3d4:
      pcVar11 = (char *)FUN_0086ab34(((ulong)puVar18 | 0xf) + 1);
      local_110 = ((ulong)puVar18 | 0xf) + 2;
      puStack_108 = puVar18;
      local_100 = pcVar11;
LAB_0078a3f0:
      memmove(pcVar11,pcVar23,(size_t)puVar18);
      goto LAB_0078a400;
    }
    local_158 = (long *)0x0;
    local_148 = -0x8000000000000000;
    local_178 = 0;
    local_168 = 0x8000000000000000;
    local_170 = local_138[1];
    local_180 = local_140;
    pcVar23 = (char *)((ulong)&local_1f0 | 1);
    local_160 = local_180;
    local_150 = *local_138;
LAB_00788a5c:
    uVar10 = FUN_003725ac(&local_160,&local_180);
    if ((uVar10 & 1) == 0) {
      pcVar11 = (char *)FUN_003633bc(&local_160);
      if ((*pcVar11 == '\x02') &&
         (plVar30 = (long *)**(long **)(pcVar11 + 8),
         (*(long **)(pcVar11 + 8))[1] - (long)plVar30 == 0x80)) {
        local_198 = (long *)0x0;
        local_190 = (long *)0x0;
                    /* catch() { ... } // from try @ 007889ac with catch @ 00788a98 */
        local_188 = -0x8000000000000000;
        cVar1 = *pcVar11;
        local_1a0 = pcVar11;
        if (cVar1 == '\0') {
          local_188 = 1;
LAB_00788b1c:
          local_220 = (long *)0x0;
          local_228 = (long *)0x0;
          lVar19 = 1;
          goto LAB_00788b40;
        }
        pplVar25 = &local_198;
        if ((cVar1 == '\x01') || (pplVar25 = &local_190, cVar1 == '\x02')) {
          *pplVar25 = plVar30;
          cVar1 = *pcVar11;
          if (cVar1 != '\x02') goto LAB_00788ad0;
LAB_00788b04:
          local_220 = *(long **)(*(long *)(pcVar11 + 8) + 8);
          local_228 = (long *)0x0;
        }
        else {
          local_188 = 0;
          if (cVar1 == '\x02') goto LAB_00788b04;
LAB_00788ad0:
          if (cVar1 != '\x01') goto LAB_00788b1c;
          local_228 = (long *)(*(long *)(pcVar11 + 8) + 8);
          local_220 = (long *)0x0;
        }
        lVar19 = -0x8000000000000000;
LAB_00788b40:
        if (*pcVar11 == '\x01') {
          if (local_198 == local_228) goto LAB_00789cf8;
        }
        else {
                    /* catch() { ... } // from try @ 00788b9c with catch @ 00788b50 */
          if (*pcVar11 == '\x02') {
            if (local_190 == local_220) goto LAB_00789cf8;
          }
          else if (local_188 == lVar19) goto LAB_00789cf8;
        }
        pbVar12 = (byte *)FUN_003633bc(&local_1a0);
                    /* try { // try from 00788b98 to 00888b9b has its CatchHandler @ 00788c30 */
                    /* try { // try from 00788b9c to 00888c47 has its CatchHandler @ 00788b50 */
        if (*pbVar12 == 1) {
          if (((DAT_0098f3a0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f3a0), iVar9 != 0)) {
            FUN_0078dcd0();
            DAT_0098f398 = FUN_00699d2c(&DAT_0098f808);
            FUN_00850a04(&DAT_0098f3a0);
          }
          uVar13 = DAT_0098f398;
          if (*pbVar12 == 1) {
            plVar31 = (long *)(*(long *)(pbVar12 + 8) + 8);
            plVar30 = (long *)*plVar31;
            plVar27 = plVar31;
            if (plVar30 != (long *)0x0) {
              do {
                uVar10 = FUN_008260e8(plVar30 + 4,uVar13);
                plVar20 = plVar30;
                if ((uVar10 & 0x80000000) != 0) {
                  plVar20 = plVar27;
                  plVar30 = plVar30 + 1;
                }
                plVar30 = (long *)*plVar30;
                plVar27 = plVar20;
              } while (plVar30 != (long *)0x0);
              if ((plVar20 != plVar31) && (iVar9 = FUN_008260e8(plVar20 + 4,uVar13), iVar9 < 1)) {
                plVar31 = plVar20;
              }
            }
            if (plVar31 != (long *)(*(long *)(pbVar12 + 8) + 8)) goto LAB_00788fe4;
          }
                    /* catch() { ... } // from try @ 00788b98 with catch @ 00788c30 */
          if (((DAT_0098f3b8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f3b8), iVar9 != 0)) {
                    /* catch() { ... } // from try @ 007899b0 with catch @ 007899ec */
            FUN_0078dd60();
            DAT_0098f3b0 = FUN_0078ddf0(&DAT_0098f858);
            FUN_00850a04(&DAT_0098f3b8);
          }
                    /* catch() { ... } // from try @ 00788c94 with catch @ 00788c48 */
          local_130 = DAT_0098f3b0;
          uVar13 = FUN_00532604(pbVar12,&local_130);
          FUN_0036dc54(local_1b0,uVar13);
          psStack_1e8._0_5_ = (uint5)(uint)psStack_1e8;
          local_1f0 = (char *)CONCAT71(local_1f0._1_7_,0x16);
          builtin_strncpy(pcVar23,"SkyUnderRGB",0xb);
                    /* try { // try from 00788c90 to 00888c93 has its CatchHandler @ 00788ccc */
          if (*pbVar12 == 0) {
                    /* try { // try from 00788c94 to 00888ce3 has its CatchHandler @ 00788c48 */
            *pbVar12 = 1;
            plVar31 = (long *)FUN_0086ab34(0x18);
            plVar31[2] = 0;
            plVar31[1] = 0;
            *plVar31 = (long)(plVar31 + 1);
            *(long **)(pbVar12 + 8) = plVar31;
            plVar30 = plVar31 + 1;
            plVar20 = (long *)*plVar30;
                    /* catch() { ... } // from try @ 00788c90 with catch @ 00788ccc */
            plVar27 = plVar30;
          }
          else {
            if (*pbVar12 != 1) {
              uVar13 = FUN_0086ac5c(0x20);
              if ((ulong)*pbVar12 < 10) {
                pcVar23 = (&PTR_DAT_00878cc8)[*pbVar12];
              }
              else {
                pcVar23 = "number";
              }
              local_110 = 0;
              puStack_108 = (undefined *)0x0;
              local_100 = (char *)0x0;
              lVar19 = __strlen_chk("cannot use operator[] with a string argument with ",0x33);
              lVar29 = __strlen_chk(pcVar23,10);
              FUN_0081bfd4(&local_110,lVar29 + lVar19);
              FUN_00826470(&local_110,"cannot use operator[] with a string argument with ");
              FUN_00826470(&local_110,pcVar23);
              FUN_0036edf8(uVar13,0x131,&local_110,pbVar12);
              if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar13,&PTR_PTR_00876520,FUN_0036b254);
              }
              goto LAB_0078ad3c;
            }
            plVar31 = *(long **)(pbVar12 + 8);
            plVar30 = plVar31 + 1;
                    /* catch() { ... } // from try @ 00788d30 with catch @ 00788ce4 */
            plVar20 = (long *)*plVar30;
            plVar27 = plVar30;
          }
          while (plVar21 = plVar30, plVar20 != (long *)0x0) {
            while( true ) {
              plVar14 = plVar20;
              pvVar32 = (void *)((long)plVar14 + 0x21);
              uVar10 = (ulong)(*(byte *)(plVar14 + 4) >> 1);
              if ((*(byte *)(plVar14 + 4) & 1) != 0) {
                pvVar32 = (void *)plVar14[6];
                uVar10 = plVar14[5];
              }
                    /* try { // try from 00788d2c to 00888d2f has its CatchHandler @ 00788dd0 */
                    /* try { // try from 00788d30 to 00888de7 has its CatchHandler @ 00788ce4 */
              sVar16 = uVar10;
              if (10 < uVar10) {
                sVar16 = 0xb;
              }
              iVar9 = memcmp(pcVar23,pvVar32,sVar16);
              bVar8 = 0xb < uVar10;
              if (iVar9 != 0) {
                bVar8 = iVar9 < 0;
              }
              if (bVar8) break;
              iVar9 = memcmp(pvVar32,pcVar23,sVar16);
              bVar8 = uVar10 < 0xb;
              if (iVar9 != 0) {
                bVar8 = iVar9 < 0;
              }
              if (!bVar8) goto LAB_00788fb8;
              plVar20 = (long *)plVar14[1];
              if ((long *)plVar14[1] == (long *)0x0) {
                plVar30 = plVar14 + 1;
                plVar21 = plVar14;
                goto LAB_00788d94;
              }
            }
            plVar30 = plVar14;
            plVar20 = (long *)*plVar14;
          }
LAB_00788d94:
          plVar14 = (long *)FUN_0086ab34(0x48);
          psVar33 = local_1e0;
          psVar34 = psStack_1e8;
          psStack_1e8 = (size_t *)0x0;
          local_1e0 = (size_t *)0x0;
          plVar14[5] = (long)psVar34;
          plVar14[4] = (long)local_1f0;
          plVar14[6] = (long)psVar33;
          local_1f0 = (char *)0x0;
          *(undefined1 *)(plVar14 + 7) = 0;
          plVar14[8] = 0;
          *plVar14 = 0;
          plVar14[1] = 0;
                    /* catch() { ... } // from try @ 00788d2c with catch @ 00788dd0 */
          plVar14[2] = (long)plVar21;
          *plVar30 = (long)plVar14;
          plVar20 = plVar14;
          if (*(long *)*plVar31 != 0) {
            *plVar31 = *(long *)*plVar31;
                    /* catch() { ... } // from try @ 00788e34 with catch @ 00788de8 */
            plVar20 = (long *)*plVar30;
          }
          plVar27 = (long *)*plVar27;
          bVar8 = plVar20 == plVar27;
          *(bool *)(plVar20 + 3) = bVar8;
joined_r0x00788dfc:
          if ((bVar8) || (plVar30 = (long *)plVar20[2], (char)plVar30[3] != '\0'))
          goto LAB_00788eec;
                    /* try { // try from 00788e30 to 00888e33 has its CatchHandler @ 00788e6c */
          plVar21 = (long *)plVar30[2];
                    /* try { // try from 00788e34 to 00888e83 has its CatchHandler @ 00788de8 */
          plVar28 = (long *)*plVar21;
          if (plVar28 == plVar30) {
            if ((plVar21[1] == 0) ||
               (plVar28 = (long *)(plVar21[1] + 0x18), *(char *)plVar28 != '\0')) {
              if ((long *)*plVar30 == plVar20) {
                *(undefined1 *)(plVar30 + 3) = 1;
                *(undefined1 *)(plVar21 + 3) = 0;
                lVar29 = plVar30[1];
                *plVar21 = lVar29;
              }
              else {
                    /* catch() { ... } // from try @ 00788e30 with catch @ 00788e6c */
                plVar20 = (long *)plVar30[1];
                lVar29 = *plVar20;
                plVar30[1] = lVar29;
                plVar27 = plVar30;
                if (lVar29 != 0) {
                  *(long **)(lVar29 + 0x10) = plVar30;
                  plVar21 = (long *)plVar30[2];
                  plVar27 = (long *)*plVar21;
                }
                plVar20[2] = (long)plVar21;
                if (plVar27 != plVar30) {
                  plVar21 = plVar21 + 1;
                }
                *plVar21 = (long)plVar20;
                *plVar20 = (long)plVar30;
                plVar30[2] = (long)plVar20;
                plVar21 = (long *)plVar20[2];
                plVar30 = (long *)*plVar21;
                *(undefined1 *)(plVar20 + 3) = 1;
                *(undefined1 *)(plVar21 + 3) = 0;
                lVar29 = plVar30[1];
                *plVar21 = lVar29;
              }
              if (lVar29 != 0) {
                *(long **)(lVar29 + 0x10) = plVar21;
              }
              puVar17 = (undefined8 *)plVar21[2];
              plVar30[2] = (long)puVar17;
              puVar17[(long *)*puVar17 != plVar21] = plVar30;
              plVar30[1] = (long)plVar21;
              plVar21[2] = (long)plVar30;
LAB_00788eec:
              plVar31[2] = plVar31[2] + 1;
LAB_00788fb8:
              lVar29 = plVar14[7];
              *(undefined1 *)(plVar14 + 7) = local_1b0[0];
              lVar22 = plVar14[8];
              plVar14[8] = local_1a8;
              local_1b0[0] = (char)lVar29;
              local_1a8 = lVar22;
              FUN_00366678(&local_1a8);
LAB_00788fe4:
              if (((DAT_0098f3d0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f3d0), iVar9 != 0)) {
                FUN_0078de54();
                DAT_0098f3c8 = FUN_00358d80(&DAT_0098f7d8);
                FUN_00850a04(&DAT_0098f3d0);
              }
              local_110 = DAT_0098f3c8;
              if (((DAT_0098f3e8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f3e8), iVar9 != 0)) {
                FUN_0078dedc();
                FUN_0078e078(&DAT_0098f8d4);
                DAT_0098f3e0 = &DAT_0098f8d4;
                FUN_00850a04(&DAT_0098f3e8);
              }
              puStack_108 = DAT_0098f3e0;
              if (((DAT_0098f400 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f400), iVar9 != 0)) {
                FUN_0078e0d0();
                DAT_0098f3f8 = (char *)FUN_003bb440(&DAT_0098f8a0);
                FUN_00850a04(&DAT_0098f400);
              }
              local_100 = DAT_0098f3f8;
              if (((DAT_0098f418 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f418), iVar9 != 0)) {
                FUN_0078e14c();
                DAT_0098f410 = FUN_00310128(&DAT_0098f798);
                FUN_00850a04(&DAT_0098f418);
              }
              local_f8 = DAT_0098f410;
              if (((DAT_0098f430 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f430), iVar9 != 0)) {
                FUN_0078e1d8();
                DAT_0098f428 = FUN_003904a8(&DAT_0098f868);
                FUN_00850a04(&DAT_0098f430);
              }
              local_f0 = DAT_0098f428;
              if (((DAT_0098f448 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f448), iVar9 != 0)) {
                FUN_0078e268();
                DAT_0098f440 = FUN_0078e2f8(&DAT_0098f818);
                FUN_00850a04(&DAT_0098f448);
              }
              local_e8 = DAT_0098f440;
              if (((DAT_0098f460 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f460), iVar9 != 0)) {
                FUN_0078e34c();
                DAT_0098f458 = FUN_00699fc8(&DAT_0098f7e8);
                FUN_00850a04(&DAT_0098f460);
              }
              local_e0 = DAT_0098f458;
              if (((DAT_0098f478 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f478), iVar9 != 0)) {
                FUN_0078e3d4();
                DAT_0098f470 = FUN_0077d0b8(&DAT_0098f878);
                FUN_00850a04(&DAT_0098f478);
              }
              local_d8 = DAT_0098f470;
              if (((DAT_0098f490 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f490), iVar9 != 0)) {
                FUN_0078e464();
                DAT_0098f488 = FUN_0078e4e8(&DAT_0098f748);
                FUN_00850a04(&DAT_0098f490);
              }
                    /* try { // try from 007890b4 to 008890bb has its CatchHandler @ 00789150 */
                    /* try { // try from 007890bc to 00889177 has its CatchHandler @ 00788f7c */
              local_d0 = DAT_0098f488;
              if (((DAT_0098f4a8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f4a8), iVar9 != 0)) {
                FUN_0078e530();
                DAT_0098f4a0 = FUN_004aa338(&DAT_0098f8b0);
                FUN_00850a04(&DAT_0098f4a8);
                    /* catch() { ... } // from try @ 007899c0 with catch @ 00789924 */
              }
              local_c8 = DAT_0098f4a0;
              if (((DAT_0098f4c0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f4c0), iVar9 != 0)) {
                FUN_0078e608();
                DAT_0098f4b8 = FUN_0078e694(&DAT_0098f7a8);
                FUN_00850a04(&DAT_0098f4c0);
              }
              local_c0 = DAT_0098f4b8;
              if (((DAT_0098f4d8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f4d8), iVar9 != 0)) {
                FUN_0078e6ec();
                DAT_0098f4d0 = FUN_0078e77c(&DAT_0098f828);
                FUN_00850a04(&DAT_0098f4d8);
              }
              local_b8 = DAT_0098f4d0;
              if (((DAT_0098f4f0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f4f0), iVar9 != 0)) {
                    /* try { // try from 007899b0 to 008899bf has its CatchHandler @ 007899ec */
                FUN_0078e7d0();
                DAT_0098f4e8 = FUN_0078e77c(&DAT_0098f838);
                    /* try { // try from 007899c0 to 00889a17 has its CatchHandler @ 00789924 */
                FUN_00850a04(&DAT_0098f4f0);
              }
              lVar29 = 0;
              local_b0 = DAT_0098f4e8;
LAB_00789134:
              local_1b8 = *(char **)((long)&local_110 + lVar29);
              pcVar15 = (char *)FUN_0075c9b8(pbVar12,&local_1b8);
              pcVar6 = local_1b8;
                    /* catch() { ... } // from try @ 007890b4 with catch @ 00789150 */
              if (((DAT_0098f508 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f508), iVar9 != 0)) {
                FUN_0078e860();
                DAT_0098f500 = (char *)FUN_0073b74c(&DAT_0098f7b8);
                FUN_00850a04(&DAT_0098f508);
              }
              iVar9 = strcmp(pcVar6,DAT_0098f500);
              pcVar6 = local_1b8;
              if (iVar9 == 0) {
                bVar8 = true;
                cVar1 = *pcVar15;
              }
              else {
                if (((DAT_0098f520 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f520), iVar9 != 0))
                {
                  FUN_0078e8ec();
                  DAT_0098f518 = (char *)FUN_0078e96c(&DAT_0098f528);
                  FUN_00850a04(&DAT_0098f520);
                }
                iVar9 = strncmp(pcVar6,DAT_0098f518,6);
                bVar8 = iVar9 == 0;
                cVar1 = *pcVar15;
              }
              if (cVar1 == '\x02') {
                lVar22 = 3;
                if (bVar8) {
                  lVar22 = 4;
                }
                psVar34 = (size_t *)**(long **)(pcVar15 + 8);
                    /* catch() { ... } // from try @ 00789278 with catch @ 007891dc */
                if (lVar22 == (*(long **)(pcVar15 + 8))[1] - (long)psVar34 >> 4) {
                  psStack_1e8 = (size_t *)0x0;
                  local_1e0 = (size_t *)0x0;
                  local_1d8 = -0x8000000000000000;
                  cVar1 = *pcVar15;
                  local_1f0 = pcVar15;
                  if (cVar1 == '\0') {
                    local_1d8 = 1;
                  }
                  else {
                    ppsVar26 = &psStack_1e8;
                    if ((cVar1 == '\x01') || (ppsVar26 = &local_1e0, cVar1 == '\x02')) {
                      *ppsVar26 = psVar34;
                      cVar1 = *pcVar15;
                    }
                    else {
                      local_1d8 = 0;
                    }
                    if (cVar1 == '\x02') {
                      psVar34 = (size_t *)0x0;
                      lVar22 = -0x8000000000000000;
                    /* try { // try from 00789268 to 00889277 has its CatchHandler @ 007892a4 */
                      psVar33 = *(size_t **)(*(long *)(pcVar15 + 8) + 8);
                      goto LAB_00789294;
                    }
                    if (cVar1 == '\x01') {
                      psVar33 = (size_t *)0x0;
                      lVar22 = -0x8000000000000000;
                      psVar34 = (size_t *)(*(long *)(pcVar15 + 8) + 8);
                      goto LAB_00789294;
                    }
                  }
                  psVar34 = (size_t *)0x0;
                  psVar33 = (size_t *)0x0;
                    /* try { // try from 00789278 to 008892cf has its CatchHandler @ 007891dc */
                  lVar22 = 1;
LAB_00789294:
                  do {
                    if (*pcVar15 == '\x01') {
                      if (psStack_1e8 == psVar34) goto LAB_00789128;
                    }
                    else {
                    /* catch() { ... } // from try @ 00789268 with catch @ 007892a4 */
                      if (*pcVar15 == '\x02') {
                        if (local_1e0 == psVar33) goto LAB_00789128;
                      }
                      else if (local_1d8 == lVar22) goto LAB_00789128;
                    }
                    uVar13 = FUN_003633bc(&local_1f0);
                    FUN_0078ae70(0,0x406fe00000000000,uVar13,local_1b8);
                    if (*local_1f0 == '\x02') {
                      local_1e0 = local_1e0 + 2;
                    }
                    else if (*local_1f0 == '\x01') {
                      psVar24 = psStack_1e8;
                      psVar7 = (size_t *)psStack_1e8[1];
                      if ((size_t *)psStack_1e8[1] == (size_t *)0x0) {
                        do {
                          psStack_1e8 = (size_t *)psVar24[2];
                          bVar8 = (size_t *)*psStack_1e8 != psVar24;
                          psVar24 = psStack_1e8;
                        } while (bVar8);
                      }
                      else {
                        do {
                          psStack_1e8 = psVar7;
                          psVar7 = (size_t *)*psStack_1e8;
                        } while ((size_t *)*psStack_1e8 != (size_t *)0x0);
                      }
                    }
                    else {
                      local_1d8 = local_1d8 + 1;
                    }
                    if (local_1f0 != pcVar15) {
                      uVar13 = FUN_0086ac5c(0x20);
                      local_120 = (char *)FUN_0086ab34(0x40);
                      uStack_128 = 0x30;
                      local_130 = 0x41;
                      builtin_strncpy(local_120,"cannot compare iterators of different containers",
                                      0x31);
                      FUN_0036ebd0(uVar13,0xd4,&local_130,local_1f0);
                      if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                        FUN_0086ad7c(uVar13,&PTR_PTR_00876608,FUN_0036b254);
                      }
                      goto LAB_0078ad3c;
                    }
                  } while( true );
                }
              }
              if ((DAT_0098f540 & 1) != 0) goto LAB_00789fd0;
              goto LAB_0078a4d8;
            }
          }
          else if ((plVar28 == (long *)0x0) || (plVar28 = plVar28 + 3, (char)*plVar28 != '\0')) {
            if ((long *)*plVar30 == plVar20) {
              lVar29 = plVar20[1];
              *plVar30 = lVar29;
              if (lVar29 != 0) {
                *(long **)(lVar29 + 0x10) = plVar30;
                plVar21 = (long *)plVar30[2];
              }
              plVar20[2] = (long)plVar21;
              if ((long *)*plVar21 != plVar30) {
                plVar21 = plVar21 + 1;
              }
              *plVar21 = (long)plVar20;
              plVar20[1] = (long)plVar30;
              plVar30[2] = (long)plVar20;
              plVar21 = (long *)plVar20[2];
              plVar30 = plVar20;
            }
            *(undefined1 *)(plVar30 + 3) = 1;
            plVar30 = (long *)plVar21[1];
            *(undefined1 *)(plVar21 + 3) = 0;
            lVar29 = *plVar30;
            plVar21[1] = lVar29;
                    /* try { // try from 00788f7c to 008890b3 has its CatchHandler @ 00788f7c
                       catch() { ... } // from try @ 00788f7c with catch @ 00788f7c
                       catch() { ... } // from try @ 007890bc with catch @ 00788f7c */
            if (lVar29 != 0) {
              *(long **)(lVar29 + 0x10) = plVar21;
            }
            puVar17 = (undefined8 *)plVar21[2];
            plVar30[2] = (long)puVar17;
            puVar17[(long *)*puVar17 != plVar21] = plVar30;
            *plVar30 = (long)plVar21;
            plVar21[2] = (long)plVar30;
            plVar31[2] = plVar31[2] + 1;
            goto LAB_00788fb8;
          }
          bVar8 = plVar21 == plVar27;
          *(undefined1 *)(plVar30 + 3) = 1;
          *(bool *)(plVar21 + 3) = bVar8;
          *(char *)plVar28 = '\x01';
          plVar20 = plVar21;
          goto joined_r0x00788dfc;
        }
                    /* catch() { ... } // from try @ 0078a0bc with catch @ 0078a0f0 */
        if (((DAT_0098f388 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f388), iVar9 != 0)) {
          FUN_0078da34();
          FUN_0078dc80(&DAT_0098f9a4);
          DAT_0098f380 = &DAT_0098f9a4;
          FUN_00850a04(&DAT_0098f388);
        }
        pcVar23 = DAT_0098f380;
        psVar34 = (size_t *)strlen(DAT_0098f380);
        if (psVar34 < (size_t *)0xfffffffffffffff0) {
          if (psVar34 < (size_t *)0x17) {
            psVar33 = (size_t *)((ulong)&local_1f0 | 1);
            local_1f0 = (char *)CONCAT71(local_1f0._1_7_,(char)((int)psVar34 << 1));
            if (psVar34 != (size_t *)0x0) goto LAB_0078a28c;
          }
          else {
            uVar10 = ((ulong)psVar34 | 0xf) + 1;
            psVar33 = (size_t *)FUN_0086ab34(uVar10);
            local_1f0 = (char *)(uVar10 | 1);
            psStack_1e8 = psVar34;
            local_1e0 = psVar33;
LAB_0078a28c:
            memmove(psVar33,pcVar23,(size_t)psVar34);
          }
          *(undefined1 *)((long)psVar33 + (long)psVar34) = 0;
          uVar13 = FUN_0086ac5c(0x10);
          if (((DAT_0098f328 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f328), iVar9 != 0)) {
            FUN_0078d184();
            DAT_0098f320 = FUN_003367f0(&DAT_0098f890);
            FUN_00850a04(&DAT_0098f328);
          }
          FUN_0081c2fc(&local_110,DAT_0098f320,&local_1f0);
          FUN_00825718(uVar13,&local_110);
                    /* catch() { ... } // from try @ 0078a388 with catch @ 0078a2ec */
          if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
          }
        }
        else if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_1f0);
        }
        goto LAB_0078ad3c;
      }
      if (((DAT_0098f370 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f370), iVar9 != 0)) {
        FUN_0078d79c();
        if (DAT_0098fa31 != '\0') {
          DAT_0098fa31 = '\0';
          _DAT_0098fa00 = _DAT_0098fa00 ^ 0x55c91b1795f78f4d;
          uRam000000000098fa08 = uRam000000000098fa08 ^ 0x55c91b1795f78f4d;
          _DAT_0098fa10 = _DAT_0098fa10 ^ 0x55c91b1795f78f4d;
          uRam000000000098fa18 = uRam000000000098fa18 ^ 0x55c91b1795f78f4d;
          _DAT_0098fa20 = _DAT_0098fa20 ^ 0x55c91b1795f78f4d;
          uRam000000000098fa28 = uRam000000000098fa28 ^ 0x55c91b1795f78f4d;
          DAT_0098fa30 = DAT_0098fa30 ^ 0x4d;
        }
        DAT_0098f368 = &DAT_0098fa00;
        FUN_00850a04(&DAT_0098f370);
      }
      pcVar23 = DAT_0098f368;
      puVar18 = (undefined *)strlen(DAT_0098f368);
      if ((undefined *)0xffffffffffffffef < puVar18) {
        if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_110);
        }
        goto LAB_0078ad3c;
      }
      if (puVar18 < (undefined *)0x17) {
        pcVar11 = (char *)((ulong)&local_110 | 1);
        local_110 = CONCAT71(local_110._1_7_,(char)((int)puVar18 << 1));
        if (puVar18 != (undefined *)0x0) goto LAB_0078a330;
      }
      else {
        uVar10 = ((ulong)puVar18 | 0xf) + 1;
        pcVar11 = (char *)FUN_0086ab34(uVar10);
        local_110 = uVar10 | 1;
        puStack_108 = puVar18;
        local_100 = pcVar11;
LAB_0078a330:
        memmove(pcVar11,pcVar23,(size_t)puVar18);
      }
      pcVar11[(long)puVar18] = '\0';
      if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0078ad3c;
      puVar18 = (undefined *)FUN_0078ad44(&local_110);
      goto LAB_0078a360;
    }
    FUN_00364420(param_1,local_140,0xffffffff,0x20,0,0);
    if (((*param_1 & 1) == 0) || (*(ulong *)(param_1 + 8) < 0x200001)) {
      FUN_00366678(&local_138,local_140[0]);
      if (*(long *)(lVar2 + 0x28) == local_70) {
        return;
      }
      goto LAB_0078ad3c;
    }
  }
  if (((DAT_0098f690 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f690), iVar9 != 0)) {
    FUN_0078f820();
    if (DAT_0098fb86 != '\0') {
      DAT_0098fb86 = '\0';
      _DAT_0098fb40 = _DAT_0098fb40 ^ 0xdb6bf7ad478bbd0b;
      uRam000000000098fb48 = uRam000000000098fb48 ^ 0xdb6bf7ad478bbd0b;
      _DAT_0098fb50 = _DAT_0098fb50 ^ 0xdb6bf7ad478bbd0b;
      uRam000000000098fb58 = uRam000000000098fb58 ^ 0xdb6bf7ad478bbd0b;
      DAT_0098fb84 = DAT_0098fb84 ^ 0xad;
      DAT_0098fb85 = DAT_0098fb85 ^ 0xf7;
      DAT_0098fb80 = DAT_0098fb80 ^ 0x478bbd0b;
      _DAT_0098fb60 = _DAT_0098fb60 ^ 0xdb6bf7ad478bbd0b;
      uRam000000000098fb68 = uRam000000000098fb68 ^ 0xdb6bf7ad478bbd0b;
      _DAT_0098fb70 = _DAT_0098fb70 ^ 0xdb6bf7ad478bbd0b;
      uRam000000000098fb78 = uRam000000000098fb78 ^ 0xdb6bf7ad478bbd0b;
    }
    DAT_0098f688 = &DAT_0098fb40;
    FUN_00850a04(&DAT_0098f690);
  }
  pcVar23 = DAT_0098f688;
  puVar18 = (undefined *)strlen(DAT_0098f688);
  if ((undefined *)0xffffffffffffffef < puVar18) {
    if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_110);
    }
    goto LAB_0078ad3c;
  }
  if (puVar18 < (undefined *)0x17) {
    pcVar11 = (char *)((ulong)&local_110 | 1);
    local_110 = CONCAT71(local_110._1_7_,(char)((int)puVar18 << 1));
    if (puVar18 != (undefined *)0x0) goto LAB_0078a4a8;
  }
  else {
    uVar10 = ((ulong)puVar18 | 0xf) + 1;
    pcVar11 = (char *)FUN_0086ab34(uVar10);
    local_110 = uVar10 | 1;
    puStack_108 = puVar18;
    local_100 = pcVar11;
LAB_0078a4a8:
    memmove(pcVar11,pcVar23,(size_t)puVar18);
  }
  pcVar11[(long)puVar18] = '\0';
  if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0078ad3c;
  FUN_0078ad44(&local_110);
LAB_0078a4d8:
  iVar9 = FUN_008508d4(&DAT_0098f540);
  if (iVar9 != 0) {
    FUN_0078e9d8();
    FUN_0078ebbc(&DAT_0098f918);
    DAT_0098f538 = &DAT_0098f918;
    FUN_00850a04(&DAT_0098f540);
  }
LAB_00789fd0:
  pcVar23 = DAT_0098f538;
  sVar16 = strlen(DAT_0098f538);
  if (0xffffffffffffffef < sVar16) {
    if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_1d0);
    }
    goto LAB_0078ad3c;
  }
  if (sVar16 < 0x17) {
    pvVar32 = (void *)((ulong)&local_1d0 | 1);
    local_1d0 = CONCAT71(local_1d0._1_7_,(char)((int)sVar16 << 1));
    if (sVar16 != 0) goto LAB_0078a048;
  }
  else {
    uVar10 = (sVar16 | 0xf) + 1;
                    /* catch() { ... } // from try @ 0078a0cc with catch @ 0078a034 */
    pvVar32 = (void *)FUN_0086ab34(uVar10);
    local_1d0 = uVar10 | 1;
    local_1c8 = sVar16;
    pvStack_1c0 = pvVar32;
LAB_0078a048:
    memmove(pvVar32,pcVar23,sVar16);
  }
  *(undefined1 *)((long)pvVar32 + sVar16) = 0;
  puVar17 = (undefined8 *)FUN_00826470(&local_1d0,local_1b8);
  local_120 = (char *)puVar17[2];
  uStack_128 = puVar17[1];
  local_130 = *puVar17;
  puVar17[1] = 0;
  puVar17[2] = 0;
  *puVar17 = 0;
  uVar13 = FUN_0086ac5c(0x10);
  if (((DAT_0098f328 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f328), iVar9 != 0)) {
    FUN_0078d184();
    DAT_0098f320 = FUN_003367f0(&DAT_0098f890);
    FUN_00850a04(&DAT_0098f328);
  }
  FUN_0081c2fc(&local_1f0,DAT_0098f320,&local_130);
                    /* try { // try from 0078a0bc to 0088a0cb has its CatchHandler @ 0078a0f0 */
  FUN_00825718(uVar13,&local_1f0);
                    /* try { // try from 0078a0cc to 0088a11b has its CatchHandler @ 0078a034 */
  if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
  }
LAB_0078ad3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00789cf8:
  if (*local_160 == '\x02') {
    local_150 = local_150 + 0x10;
  }
  else if (*local_160 == '\x01') {
    plVar30 = local_158;
    plVar31 = (long *)local_158[1];
    if ((long *)local_158[1] == (long *)0x0) {
      do {
        local_158 = (long *)plVar30[2];
        bVar8 = (long *)*local_158 != plVar30;
        plVar30 = local_158;
      } while (bVar8);
    }
    else {
      do {
        local_158 = plVar31;
                    /* catch() { ... } // from try @ 00789ce4 with catch @ 00789d20 */
        plVar31 = (long *)*local_158;
      } while ((long *)*local_158 != (long *)0x0);
    }
  }
  else {
    local_148 = local_148 + 1;
  }
  goto LAB_00788a5c;
LAB_00789128:
  lVar29 = lVar29 + 8;
  if (lVar29 == 0x68) goto LAB_007893e4;
  goto LAB_00789134;
LAB_007893e4:
  if (((DAT_0098f588 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f588), iVar9 != 0)) {
    FUN_0078f058();
    DAT_0098f580 = FUN_0078f0dc(&DAT_0098f718);
    FUN_00850a04(&DAT_0098f588);
  }
  uVar10 = DAT_0098f580;
  if (((DAT_0098f5a0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f5a0), iVar9 != 0)) {
    FUN_0078f110();
    DAT_0098f598 = FUN_0078f198(&DAT_0098f7f8);
    FUN_00850a04(&DAT_0098f5a0);
  }
  uVar3 = DAT_0098f598;
  if (((DAT_0098f5b8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f5b8), iVar9 != 0)) {
    FUN_0078f1fc();
    DAT_0098f5b0 = FUN_0078f28c(&DAT_0098f848);
    FUN_00850a04(&DAT_0098f5b8);
  }
  uVar4 = DAT_0098f5b0;
  if (((DAT_0098f5d0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f5d0), iVar9 != 0)) {
    FUN_0078f2e0();
    DAT_0098f5c8 = FUN_0078f364(&DAT_0098f758);
    FUN_00850a04(&DAT_0098f5d0);
  }
  uVar5 = DAT_0098f5c8;
  local_110 = uVar10;
  uVar13 = FUN_0075c9b8(pbVar12,&local_110);
  FUN_0078ae70(0,0x4039800000000000,uVar13,local_110);
  local_110 = uVar3;
  uVar13 = FUN_0075c9b8(pbVar12,&local_110);
  FUN_0078ae70(0,0x4039800000000000,uVar13,local_110);
  local_110 = uVar4;
  uVar13 = FUN_0075c9b8(pbVar12,&local_110);
  FUN_0078ae70(0,0x4039800000000000,uVar13,local_110);
  local_110 = uVar5;
  uVar13 = FUN_0075c9b8(pbVar12,&local_110);
  FUN_0078ae70(0,0x4039800000000000,uVar13,local_110);
  if (((DAT_0098f5e8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f5e8), iVar9 != 0)) {
    FUN_0078f3ac();
    DAT_0098f5e0 = FUN_0078f434(&DAT_0098f304);
    FUN_00850a04(&DAT_0098f5e8);
  }
  uVar10 = DAT_0098f5e0;
  if (((DAT_0098f600 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f600), iVar9 != 0)) {
    FUN_0078f484();
    DAT_0098f5f8 = FUN_003bb05c(&DAT_0098f7c8);
    FUN_00850a04(&DAT_0098f600);
  }
  uVar3 = DAT_0098f5f8;
  if (((DAT_0098f618 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f618), iVar9 != 0)) {
    FUN_0078f510();
    DAT_0098f610 = FUN_003103b0(&DAT_0098f768);
    FUN_00850a04(&DAT_0098f618);
  }
  uVar4 = DAT_0098f610;
  local_110 = uVar10;
  uVar13 = FUN_0075c9b8(pbVar12,&local_110);
                    /* catch() { ... } // from try @ 007895ac with catch @ 00789518 */
  FUN_0078ae70(0,0x406fe00000000000,uVar13,local_110);
  local_110 = uVar3;
  uVar13 = FUN_0075c9b8(pbVar12,&local_110);
  FUN_0078ae70(0,0x406fe00000000000,uVar13,local_110);
  local_110 = uVar4;
  uVar13 = FUN_0075c9b8(pbVar12,&local_110);
  FUN_0078ae70(0,0x406fe00000000000,uVar13,local_110);
  if (((DAT_0098f630 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f630), iVar9 != 0)) {
    FUN_0078f594();
    DAT_0098f628 = FUN_0078f618(&DAT_0098f728);
    FUN_00850a04(&DAT_0098f630);
  }
  local_110 = DAT_0098f628;
  uVar13 = FUN_00532604(pbVar12,&local_110);
  if (((DAT_0098f648 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f648), iVar9 != 0)) {
    FUN_0078f64c(uVar13);
    DAT_0098f640 = FUN_0078f618(&DAT_0098f738);
    FUN_00850a04(&DAT_0098f648);
                    /* catch() { ... } // from try @ 00789cf4 with catch @ 00789c60 */
  }
                    /* try { // try from 0078959c to 008895ab has its CatchHandler @ 007895d8 */
                    /* try { // try from 007895ac to 00889603 has its CatchHandler @ 00789518 */
  FUN_0078ae70(0x3ff0000000000000,0x40dfffc000000000,uVar13,DAT_0098f640);
  if (((DAT_0098f660 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f660), iVar9 != 0)) {
    FUN_0078f6d0();
    DAT_0098f658 = FUN_0078f754(&DAT_0098f778);
    FUN_00850a04(&DAT_0098f660);
  }
  local_110 = DAT_0098f658;
                    /* catch() { ... } // from try @ 0078959c with catch @ 007895d8 */
  uVar13 = FUN_00532604(pbVar12,&local_110);
  if (((DAT_0098f678 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0098f678), iVar9 != 0)) {
    FUN_0078f79c(uVar13);
    DAT_0098f670 = FUN_0078f754(&DAT_0098f788);
                    /* try { // try from 00789ce4 to 00889cf3 has its CatchHandler @ 00789d20 */
    FUN_00850a04(&DAT_0098f678);
                    /* try { // try from 00789cf4 to 00889d4b has its CatchHandler @ 00789c60 */
  }
  FUN_0078ae70(0xc0e0000000000000,0x40dfffc000000000,uVar13,DAT_0098f670);
  if (*local_1a0 == '\x02') {
    local_190 = local_190 + 2;
  }
  else if (*local_1a0 == '\x01') {
    plVar30 = local_198;
    plVar31 = (long *)local_198[1];
    if ((long *)local_198[1] == (long *)0x0) {
      do {
        local_198 = (long *)plVar30[2];
        bVar8 = (long *)*local_198 != plVar30;
        plVar30 = local_198;
      } while (bVar8);
    }
    else {
      do {
        local_198 = plVar31;
        plVar31 = (long *)*local_198;
      } while ((long *)*local_198 != (long *)0x0);
    }
  }
  else {
    local_188 = local_188 + 1;
  }
  if (local_1a0 != pcVar11) {
    uVar13 = FUN_0086ac5c(0x20);
    local_100 = (char *)FUN_0086ab34(0x40);
    puStack_108 = (undefined *)0x30;
    local_110 = 0x41;
    builtin_strncpy(local_100,"cannot compare iterators of different containers",0x31);
    FUN_0036ebd0(uVar13,0xd4,&local_110,local_1a0);
    if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar13,&PTR_PTR_00876608,FUN_0036b254);
    }
    goto LAB_0078ad3c;
  }
  goto LAB_00788b40;
}


/* ELF VA 0x0068ad44 | FUN_0078ad44 */

void FUN_0078ad44(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0086ac5c(0x10);
  if (((DAT_0098f328 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f328), iVar2 != 0)) {
    FUN_0078d184();
    DAT_0098f320 = FUN_003367f0(&DAT_0098f890);
    FUN_00850a04(&DAT_0098f328);
  }
  FUN_0081c2fc(auStack_50,DAT_0098f320,param_1);
  FUN_00825718(uVar3,auStack_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar3,&PTR_PTR_0087b328,FUN_00850f64);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068ae70 | FUN_0078ae70 */

void FUN_0078ae70(double param_1,double param_2,byte *param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  size_t __n;
  double *pdVar3;
  char *__src;
  void *pvVar4;
  long local_88;
  size_t local_80;
  void *pvStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (2 < *param_3 - 5) {
    if ((DAT_0098f558 & 1) == 0) goto LAB_0078b0bc;
    goto LAB_0078af84;
  }
  local_70 = 0.0;
  FUN_00399650(param_3,&local_70);
                    /* try { // try from 0078aecc to 0088aedb has its CatchHandler @ 0078af08 */
                    /* try { // try from 0078aedc to 0088af33 has its CatchHandler @ 0078ae40 */
  if (((param_2 < local_70) || (local_70 < param_1)) ||
     ((INFINITY <= ABS(local_70) && (ABS(local_70) == INFINITY)))) {
    if (((DAT_0098f570 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f570), iVar2 != 0)) {
      FUN_0078edec();
      if (DAT_0098f9fd != '\0') {
        DAT_0098f9d0 = DAT_0098f9d0 ^ 0x9b77efa71fa53b3f;
        DAT_0098f9d8 = DAT_0098f9d8 ^ 0x9b77efa71fa53b3f;
        DAT_0098f9f8 = DAT_0098f9f8 ^ 0x3f;
        DAT_0098f9f9 = DAT_0098f9f9 ^ 0x3b;
        DAT_0098f9e0 = DAT_0098f9e0 ^ 0x9b77efa71fa53b3f;
        DAT_0098f9e8 = DAT_0098f9e8 ^ 0x9b77efa71fa53b3f;
        DAT_0098f9fa = DAT_0098f9fa ^ 0xa5;
        DAT_0098f9f0 = DAT_0098f9f0 ^ 0x9b77efa71fa53b3f;
        DAT_0098f9fb = DAT_0098f9fb ^ 0x1f;
        DAT_0098f9fc = DAT_0098f9fc ^ 0xa7;
        DAT_0098f9fd = '\0';
      }
      DAT_0098f568 = (char *)&DAT_0098f9d0;
      FUN_00850a04(&DAT_0098f570);
    }
    __src = DAT_0098f568;
                    /* catch() { ... } // from try @ 0078aecc with catch @ 0078af08 */
    __n = strlen(DAT_0098f568);
    if (__n < 0xfffffffffffffff0) {
      if (0x16 < __n) goto LAB_0078b04c;
      pvVar4 = (void *)((ulong)&local_88 | 1);
      local_88 = CONCAT71(local_88._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0078b068;
      while( true ) {
        *(undefined1 *)((long)pvVar4 + __n) = 0;
        pdVar3 = (double *)FUN_00826470(&local_88,param_4);
        local_60 = pdVar3[2];
        dStack_68 = pdVar3[1];
        local_70 = *pdVar3;
        pdVar3[1] = 0.0;
        pdVar3[2] = 0.0;
        *pdVar3 = 0.0;
        if (*(long *)(lVar1 + 0x28) != local_58) break;
        FUN_0078ad44(&local_70);
LAB_0078b0bc:
        iVar2 = FUN_008508d4(&DAT_0098f558);
        if (iVar2 != 0) {
          FUN_0078ec14();
          FUN_0078eda4(&DAT_0098f8c1);
          DAT_0098f550 = &DAT_0098f8c1;
          FUN_00850a04(&DAT_0098f558);
        }
LAB_0078af84:
        __src = DAT_0098f550;
        __n = strlen(DAT_0098f550);
        if (0xffffffffffffffef < __n) goto LAB_0078af9c;
        if (__n < 0x17) {
          pvVar4 = (void *)((ulong)&local_88 | 1);
          local_88 = CONCAT71(local_88._1_7_,(char)((int)__n << 1));
          if (__n != 0) goto LAB_0078aff8;
        }
        else {
          pvVar4 = (void *)FUN_0086ab34((__n | 0xf) + 1);
          local_88 = (__n | 0xf) + 2;
          local_80 = __n;
          pvStack_78 = pvVar4;
LAB_0078aff8:
          memmove(pvVar4,__src,__n);
        }
        *(undefined1 *)((long)pvVar4 + __n) = 0;
        pdVar3 = (double *)FUN_00826470(&local_88,param_4);
        local_60 = pdVar3[2];
        dStack_68 = pdVar3[1];
        local_70 = *pdVar3;
        pdVar3[1] = 0.0;
        pdVar3[2] = 0.0;
        *pdVar3 = 0.0;
        if (*(long *)(lVar1 + 0x28) != local_58) break;
        FUN_0078ad44(&local_70);
LAB_0078b04c:
        pvVar4 = (void *)FUN_0086ab34((__n | 0xf) + 1);
        local_88 = (__n | 0xf) + 2;
        local_80 = __n;
        pvStack_78 = pvVar4;
LAB_0078b068:
        memmove(pvVar4,__src,__n);
      }
    }
    else {
LAB_0078af9c:
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_88);
      }
    }
  }
  else if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068b270 | FUN_0078b270 */

byte FUN_0078b270(void)

{
  return DAT_0098f300 & 1;
}


/* ELF VA 0x0068b288 | FUN_0078b288 */

void FUN_0078b288(void)

{
  ulong uVar1;
  
                    /* catch() { ... } // from try @ 0078b3d8 with catch @ 0078b348 */
  if ((((((DAT_0098f300 & 1) == 0) && (uVar1 = FUN_006424dc(), (uVar1 & 1) != 0)) &&
       (uVar1 = FUN_006425ac(DAT_0095fff0 + 0x16fe218,8), (uVar1 & 1) != 0)) &&
      ((uVar1 = FUN_006425ac(DAT_0095fff0 + 0xbe84c4,8), (uVar1 & 1) != 0 &&
       (uVar1 = FUN_006425ac(DAT_0095fff0 + 0x1706268,8), (uVar1 & 1) != 0)))) &&
     ((*(long *)(DAT_0095fff0 + 0x1706268) == -0x56fe900356458403 &&
      ((*(long *)(DAT_0095fff0 + 0x16fe218) == -0x2ff44172ef87c01 &&
       (*(long *)(DAT_0095fff0 + 0xbe84c4) == -0x56f984022efd7c01)))))) {
    FUN_00484a10(DAT_0095fff0 + 0xbe84c4,FUN_0078b3c4,&DAT_0098f310);
    FUN_00484a10(DAT_0095fff0 + 0x1706268,FUN_0078b4dc,&DAT_0098f318);
    DAT_0098f300 = DAT_0098f310 != 0 && DAT_0098f318 != 0;
  }
  return;
}


/* ELF VA 0x0068b3c4 | FUN_0078b3c4 */

ulong FUN_0078b3c4(undefined8 param_1,ulong *param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  
                    /* try { // try from 0078b3c8 to 0088b3d7 has its CatchHandler @ 0078b3fc */
                    /* try { // try from 0078b3d8 to 0088b427 has its CatchHandler @ 0078b348 */
  puVar3 = (undefined8 *)FUN_0086c640(&DAT_0093cc50);
  puVar3 = (undefined8 *)*puVar3;
  if ((puVar3 == (undefined8 *)0x0) || (*(char *)(puVar3 + 8) != '\0')) {
                    /* catch() { ... } // from try @ 0078b3c8 with catch @ 0078b3fc */
                    /* WARNING: Could not recover jumptable at 0x0078b41c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*DAT_0098f310)(param_1,param_2);
    return uVar4;
  }
  pbVar5 = (byte *)*puVar3;
  *(undefined1 *)(puVar3 + 8) = 1;
  if (pbVar5 == (byte *)0x0) {
    uVar2 = (*DAT_0098f310)(param_1,param_2);
    if (((((uVar2 & 1) != 0) && (uVar4 = *param_2, uVar4 != 0)) && (uVar4 < param_2[1])) &&
       (param_2[1] - uVar4 < 0x200001)) {
      FUN_0081b9b4(puVar3 + 1);
      return (ulong)(uVar2 & 1);
    }
  }
  else {
    puVar3[4] = param_2;
    uVar2 = 1;
    uVar6 = param_2[1];
    uVar4 = *param_2;
    puVar3[7] = param_2[2];
    puVar3[6] = uVar6;
    puVar3[5] = uVar4;
    uVar4 = *(ulong *)(pbVar5 + 8);
    pbVar1 = *(byte **)(pbVar5 + 0x10);
    if ((*pbVar5 & 1) == 0) {
      pbVar1 = pbVar5 + 1;
      uVar4 = (ulong)(*pbVar5 >> 1);
    }
    *param_2 = (ulong)pbVar1;
    param_2[1] = (ulong)(pbVar1 + uVar4);
    param_2[2] = (ulong)(pbVar1 + uVar4);
  }
  return (ulong)(uVar2 & 1);
}


/* ELF VA 0x0068b4dc | FUN_0078b4dc */

void FUN_0078b4dc(uint param_1)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  void *pvVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 local_a0;
  byte bStack_98;
  undefined1 uStack_97;
  undefined6 uStack_96;
  undefined2 uStack_90;
  undefined6 uStack_8e;
  void *local_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  char local_60;
  undefined6 local_58;
  undefined2 uStack_52;
  undefined6 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar7 = (long *)FUN_0086c640(&DAT_0093cc50);
  if (*plVar7 == 0) {
    local_60 = '\0';
    bStack_98 = 0;
    uStack_97 = 0;
    uStack_96 = 0;
    local_a0 = 0;
    local_88 = (void *)0x0;
    uStack_90 = 0;
    uStack_8e = 0;
    uStack_78 = 0;
    local_80 = (undefined8 *)0x0;
    local_68 = 0;
    uStack_70 = 0;
    *plVar7 = (long)&local_a0;
    (*DAT_0098f318)(param_1);
    FUN_00828d90(&DAT_0098f97c);
    pvVar6 = local_88;
    uVar5 = uStack_97;
    bVar4 = bStack_98;
    bVar3 = (byte)DAT_0098f940;
    if ((param_1 & 0xff) == 0) {
      DAT_0098f938 = 0;
      if (((byte)DAT_0098f940 & 1) != 0) {
        free(DAT_0098f950);
      }
      DAT_0098f940._0_1_ = 0;
      DAT_0098f940._1_1_ = 0;
      DAT_0098f940._2_6_ = 0;
      DAT_0098f948._0_2_ = 0;
      DAT_0098f948._2_6_ = 0;
      DAT_0098f950 = (void *)0x0;
    }
    else if (local_60 != '\0') {
      uVar1 = (ulong)(bStack_98 >> 1);
      if ((bStack_98 & 1) != 0) {
        uVar1 = CONCAT62(uStack_8e,uStack_90);
      }
      if ((uVar1 != 0) && ((uint)*(byte *)(DAT_0095fff0 + 0x389aaf8) == (param_1 & 0xff))) {
        DAT_0098f938 = param_1 & 0xff;
        local_58 = uStack_96;
        puVar8 = (undefined8 *)((ulong)&local_a0 | 8);
        uStack_52 = uStack_90;
        uStack_50 = uStack_8e;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *puVar8 = 0;
        if ((bVar3 & 1) != 0) {
          free(DAT_0098f950);
        }
        DAT_0098f940._0_1_ = bVar4;
        DAT_0098f940._1_1_ = uVar5;
        DAT_0098f940._2_6_ = local_58;
        DAT_0098f948._0_2_ = uStack_52;
        DAT_0098f948._2_6_ = uStack_50;
        DAT_0098f950 = pvVar6;
      }
    }
    FUN_00828dbc(&DAT_0098f97c);
    if (local_80 != (undefined8 *)0x0) {
      local_80[2] = local_68;
      local_80[1] = uStack_70;
      *local_80 = uStack_78;
    }
    *plVar7 = 0;
    if ((bStack_98 & 1) != 0) {
      free(local_88);
    }
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
  else if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Could not recover jumptable at 0x0078b550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0098f318)(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068b740 | FUN_0078b740 */

void FUN_0078b740(byte *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  ulong *puVar7;
  void *pvVar8;
  int local_f8 [2];
  ulong local_f0;
  undefined8 uStack_e8;
  void *local_e0;
  ulong local_d8;
  size_t local_d0;
  void *pvStack_c8;
  byte *local_90;
  ulong uStack_88;
  void *pvStack_80;
  void *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 local_5f;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 uStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar1 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 == 0) {
    uVar1 = (ulong)((byte)DAT_0098f900 >> 1);
    if (((byte)DAT_0098f900 & 1) != 0) {
      uVar1 = DAT_0098f908;
    }
    if (uVar1 != 0) goto LAB_0078b7c0;
    uVar1 = (ulong)(*param_2 >> 1);
    if ((*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) goto LAB_0078b7c0;
  }
  else {
LAB_0078b7c0:
    if ((DAT_0098f300 & 1) == 0) {
      if ((DAT_0098f6a8 & 1) == 0) goto LAB_0078bb00;
      goto LAB_0078b9b4;
    }
    uVar1 = (ulong)(*param_2 >> 1);
    if ((*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      FUN_00826250(&DAT_0098f8e8,param_2);
    }
    uVar1 = DAT_0098f8e8 >> 1 & 0x7f;
    if ((DAT_0098f8e8 & 1) != 0) {
      uVar1 = DAT_0098f8f0;
    }
    if (uVar1 == 0) {
      FUN_00826250(&DAT_0098f8e8,param_2);
      uVar1 = DAT_0098f8e8 >> 1 & 0x7f;
      if ((DAT_0098f8e8 & 1) != 0) {
        uVar1 = DAT_0098f8f0;
      }
      if (uVar1 == 0) {
        uStack_50 = 0;
        uStack_68 = 0;
        local_70 = 0;
        uStack_58 = 0;
        uStack_57 = 0;
        uStack_60 = 0;
        local_5f = 0;
        uStack_88 = 0;
        local_90 = (byte *)0x0;
        local_78 = (void *)0x0;
        pvStack_80 = (void *)0x0;
        FUN_0078bdfc(&local_90);
        puVar7 = (ulong *)((ulong)&local_90 | 8);
        if ((DAT_0098f8e8 & 1) != 0) {
          free(DAT_0098f8f8);
        }
        DAT_0098f8f0 = puVar7[1];
        DAT_0098f8e8 = *puVar7;
        DAT_0098f8f8 = (void *)puVar7[2];
        uStack_88 = uStack_88 & 0xffffffffffff0000;
        uVar1 = DAT_0098f8e8 >> 1 & 0x7f;
        if ((DAT_0098f8e8 & 1) != 0) {
          uVar1 = DAT_0098f8f0;
        }
        if (uVar1 == 0) {
          while( true ) {
            if (((DAT_0098f6d8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098f6d8), iVar5 != 0)) {
              FUN_0079019c();
                    /* try { // try from 0078bc18 to 0088bc1f has its CatchHandler @ 0078c5c4 */
              if (DAT_0098fbd3 != '\0') {
                    /* try { // try from 0078bc38 to 0088bc47 has its CatchHandler @ 0078c5c0 */
                DAT_0098fb88 = DAT_0098fb88 ^ 0xbb55ff59df597b8d;
                    /* try { // try from 0078bc48 to 0088bc6b has its CatchHandler @ 0078c614 */
                DAT_0098fb90 = DAT_0098fb90 ^ 0xbb55ff59df597b8d;
                DAT_0098fbd0 = DAT_0098fbd0 ^ 0x8d;
                DAT_0098fb98 = DAT_0098fb98 ^ 0xbb55ff59df597b8d;
                DAT_0098fba0 = DAT_0098fba0 ^ 0xbb55ff59df597b8d;
                DAT_0098fbd3 = '\0';
                DAT_0098fba8 = DAT_0098fba8 ^ 0xbb55ff59df597b8d;
                DAT_0098fbb0 = DAT_0098fbb0 ^ 0xbb55ff59df597b8d;
                DAT_0098fbd1 = DAT_0098fbd1 ^ 0x7b;
                DAT_0098fbb8 = DAT_0098fbb8 ^ 0xbb55ff59df597b8d;
                    /* try { // try from 0078bc8c to 0088bc93 has its CatchHandler @ 0078c5bc */
                DAT_0098fbc0 = DAT_0098fbc0 ^ 0xbb55ff59df597b8d;
                DAT_0098fbc8 = DAT_0098fbc8 ^ 0xbb55ff59df597b8d;
                DAT_0098fbd2 = DAT_0098fbd2 ^ 0x59;
              }
              DAT_0098f6d0 = (char *)&DAT_0098fb88;
              FUN_00850a04(&DAT_0098f6d8);
            }
            pcVar4 = DAT_0098f6d0;
            sVar6 = strlen(DAT_0098f6d0);
            if (0xffffffffffffffef < sVar6) break;
            if (sVar6 < 0x17) {
              pvVar8 = (void *)((ulong)&local_d8 | 1);
              local_d8 = CONCAT71(local_d8._1_7_,(char)((int)sVar6 << 1));
              if (sVar6 != 0) goto LAB_0078bad4;
            }
            else {
              uVar1 = (sVar6 | 0xf) + 1;
                    /* try { // try from 0078babc to 0088bac7 has its CatchHandler @ 0078c610 */
              pvVar8 = (void *)FUN_0086ab34(uVar1);
              local_d8 = uVar1 | 1;
              local_d0 = sVar6;
              pvStack_c8 = pvVar8;
LAB_0078bad4:
              memmove(pvVar8,pcVar4,sVar6);
            }
            *(undefined1 *)((long)pvVar8 + sVar6) = 0;
            if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_0078bdf8;
            FUN_0078ad44(&local_d8);
LAB_0078bb00:
            iVar5 = FUN_008508d4(&DAT_0098f6a8);
            if (iVar5 != 0) {
              FUN_0078fb60();
              if (DAT_0098fc27 != '\0') {
                DAT_0098fbd8 = DAT_0098fbd8 ^ 0xb834d216d5367e7;
                DAT_0098fbe0 = DAT_0098fbe0 ^ 0xb834d216d5367e7;
                DAT_0098fc20 = DAT_0098fc20 ^ 0xe7;
                    /* try { // try from 0078bb58 to 0088bb5f has its CatchHandler @ 0078c554 */
                DAT_0098fc00 = DAT_0098fc00 ^ 0xb834d216d5367e7;
                    /* try { // try from 0078bb60 to 0088bb83 has its CatchHandler @ 0078b924 */
                DAT_0098fc21 = DAT_0098fc21 ^ 0x67;
                DAT_0098fbf8 = DAT_0098fbf8 ^ 0xb834d216d5367e7;
                DAT_0098fbe8 = DAT_0098fbe8 ^ 0xb834d216d5367e7;
                DAT_0098fc22 = DAT_0098fc22 ^ 0x53;
                DAT_0098fbf0 = DAT_0098fbf0 ^ 0xb834d216d5367e7;
                    /* try { // try from 0078bb84 to 0088bb93 has its CatchHandler @ 0078c534 */
                DAT_0098fc23 = DAT_0098fc23 ^ 0x6d;
                DAT_0098fc08 = DAT_0098fc08 ^ 0xb834d216d5367e7;
                DAT_0098fc24 = DAT_0098fc24 ^ 0x21;
                DAT_0098fc10 = DAT_0098fc10 ^ 0xb834d216d5367e7;
                DAT_0098fc18 = DAT_0098fc18 ^ 0xb834d216d5367e7;
                DAT_0098fc27 = '\0';
                DAT_0098fc25 = DAT_0098fc25 ^ 0x4d;
                DAT_0098fc26 = DAT_0098fc26 ^ 0x83;
                    /* try { // try from 0078bbe4 to 0088bbfb has its CatchHandler @ 0078c5d4 */
              }
              DAT_0098f6a0 = (char *)&DAT_0098fbd8;
              FUN_00850a04(&DAT_0098f6a8);
            }
LAB_0078b9b4:
            pcVar4 = DAT_0098f6a0;
            sVar6 = strlen(DAT_0098f6a0);
                    /* try { // try from 0078b9c8 to 0088b9d3 has its CatchHandler @ 0078c81c */
            if (0xffffffffffffffef < sVar6) {
              if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&local_90);
              }
              goto LAB_0078bdf8;
            }
            if (sVar6 < 0x17) {
              pvVar8 = (void *)((ulong)&local_90 | 1);
              local_90 = (byte *)CONCAT71(local_90._1_7_,(char)((int)sVar6 << 1));
              if (sVar6 != 0) goto LAB_0078ba24;
            }
            else {
                    /* try { // try from 0078ba0c to 0088ba17 has its CatchHandler @ 0078c818 */
              pvVar8 = (void *)FUN_0086ab34((sVar6 | 0xf) + 1);
              local_90 = (byte *)((sVar6 | 0xf) + 2);
                    /* try { // try from 0078ba18 to 0088babb has its CatchHandler @ 0078b924 */
              uStack_88 = sVar6;
              pvStack_80 = pvVar8;
LAB_0078ba24:
              memmove(pvVar8,pcVar4,sVar6);
            }
            *(undefined1 *)((long)pvVar8 + sVar6) = 0;
            if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_0078bdf8;
            FUN_0078ad44(&local_90);
          }
          if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_d8);
          }
          goto LAB_0078bdf8;
        }
      }
    }
    uVar1 = (ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 8);
    }
    pbVar2 = (byte *)&DAT_0098f8e8;
    if (uVar1 != 0) {
      pbVar2 = param_1;
    }
    FUN_00828d90(&DAT_0098f97c);
    local_f8[0] = DAT_0098f938;
    if (((byte)DAT_0098f940 & 1) == 0) {
      local_f0 = CONCAT71(DAT_0098f940._1_7_,(byte)DAT_0098f940);
      uStack_e8 = DAT_0098f948;
      local_e0 = DAT_0098f950;
    }
    else {
      FUN_002f188c(&local_f0,DAT_0098f950,DAT_0098f948);
    }
    FUN_00828dbc(&DAT_0098f97c);
    uStack_57 = 0;
    uStack_50 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_5f = 0;
                    /* try { // try from 0078b924 to 0088b9c7 has its CatchHandler @ 0078b924
                       catch() { ... } // from try @ 0078b924 with catch @ 0078b924
                       catch() { ... } // from try @ 0078ba18 with catch @ 0078b924
                       catch() { ... } // from try @ 0078bb60 with catch @ 0078b924
                       catch() { ... } // from try @ 0078bdd8 with catch @ 0078b924
                       catch() { ... } // from try @ 0078bf9c with catch @ 0078b924
                       catch() { ... } // from try @ 0078c114 with catch @ 0078b924
                       catch() { ... } // from try @ 0078c240 with catch @ 0078b924
                       catch() { ... } // from try @ 0078c290 with catch @ 0078b924
                       catch() { ... } // from try @ 0078c2e0 with catch @ 0078b924
                       catch() { ... } // from try @ 0078c444 with catch @ 0078b924
                       catch() { ... } // from try @ 0078c48c with catch @ 0078b924
                       catch() { ... } // from try @ 0078c71c with catch @ 0078b924
                       catch() { ... } // from try @ 0078c810 with catch @ 0078b924 */
    uStack_68 = 0;
    local_70 = 0;
    local_78 = (void *)0x0;
    pvStack_80 = (void *)0x0;
    uStack_88 = 0;
    local_90 = pbVar2;
    FUN_0078bdfc(&local_90);
    FUN_00826250(&DAT_0098f900,param_1);
    if (local_f8[0] != 0) {
      FUN_0078c138(local_f8);
    }
    if ((uStack_88 & 1) != 0) {
      free(local_78);
    }
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_0078bdf8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068bdfc | FUN_0078bdfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0078bdfc(long param_1)

{
  ulong uVar1;
  long lVar2;
  char *__src;
  int iVar3;
  long *plVar4;
  size_t __n;
  undefined8 *puVar5;
  long lVar6;
  void *__dest;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong local_70;
  size_t local_68;
  void *pvStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar4 = (long *)FUN_0086c640(&DAT_0093cc50);
  lVar6 = *plVar4;
  *plVar4 = param_1;
  (*(code *)(DAT_0095fff0 + 0x16fe218))();
  if (*(char *)(param_1 + 0x40) == '\0') {
    if ((DAT_0098f6c0 & 1) == 0) goto LAB_0078bf68;
    while (__src = DAT_0098f6b8, __n = strlen(DAT_0098f6b8), __n < 0xfffffffffffffff0) {
      if (__n < 0x17) {
        __dest = (void *)((ulong)&local_70 | 1);
        local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_0078bf3c;
      }
      else {
        uVar1 = (__n | 0xf) + 1;
        __dest = (void *)FUN_0086ab34(uVar1);
        local_70 = uVar1 | 1;
        local_68 = __n;
        pvStack_60 = __dest;
LAB_0078bf3c:
        memmove(__dest,__src,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_0078c08c;
                    /* try { // try from 0078bf64 to 0088bf6b has its CatchHandler @ 0078c508 */
      FUN_0078ad44(&local_70);
LAB_0078bf68:
      iVar3 = FUN_008508d4(&DAT_0098f6c0);
      if (iVar3 != 0) {
        FUN_0078fee8();
        if (DAT_0098fab4 != '\0') {
                    /* try { // try from 0078bf94 to 0088bf9b has its CatchHandler @ 0078c4c8 */
                    /* try { // try from 0078bf9c to 0088c08f has its CatchHandler @ 0078b924 */
          DAT_0098fab4 = '\0';
          _DAT_0098fa80 = _DAT_0098fa80 ^ 0xf7b7db1bd9327c7;
          uRam000000000098fa88 = uRam000000000098fa88 ^ 0xf7b7db1bd9327c7;
          _DAT_0098fa90 = _DAT_0098fa90 ^ 0xf7b7db1bd9327c7;
          uRam000000000098fa98 = uRam000000000098fa98 ^ 0xf7b7db1bd9327c7;
          _DAT_0098faa0 = _DAT_0098faa0 ^ 0xf7b7db1bd9327c7;
          uRam000000000098faa8 = uRam000000000098faa8 ^ 0xf7b7db1bd9327c7;
          DAT_0098fab0 = DAT_0098fab0 ^ 0xbd9327c7;
        }
        DAT_0098f6b8 = &DAT_0098fa80;
        FUN_00850a04(&DAT_0098f6c0);
      }
    }
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_70);
    }
  }
  else {
    puVar5 = *(undefined8 **)(param_1 + 0x20);
    if (puVar5 != (undefined8 *)0x0) {
      uVar8 = *(undefined8 *)(param_1 + 0x30);
      uVar7 = *(undefined8 *)(param_1 + 0x28);
      puVar5[2] = *(undefined8 *)(param_1 + 0x38);
      puVar5[1] = uVar8;
      *puVar5 = uVar7;
    }
    *plVar4 = lVar6;
                    /* try { // try from 0078be90 to 0088be97 has its CatchHandler @ 0078c4dc */
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
LAB_0078c08c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068c090 | FUN_0078c090 */

void FUN_0078c090(undefined4 *param_1)

{
  undefined8 uVar1;
  byte bVar2;
  undefined8 uVar3;
  
                    /* try { // try from 0078c098 to 0088c09f has its CatchHandler @ 0078c558 */
  FUN_00828d90(&DAT_0098f97c);
  bVar2 = (byte)DAT_0098f940;
  *param_1 = DAT_0098f938;
  uVar3 = DAT_0098f950;
                    /* try { // try from 0078c0c0 to 0088c113 has its CatchHandler @ 0078c618 */
  if ((bVar2 & 1) == 0) {
    uVar1 = CONCAT71(DAT_0098f940._1_7_,(byte)DAT_0098f940);
    *(undefined8 *)(param_1 + 4) = DAT_0098f948;
    *(undefined8 *)(param_1 + 2) = uVar1;
    *(undefined8 *)(param_1 + 6) = uVar3;
    FUN_00828dbc(&DAT_0098f97c);
    return;
  }
  FUN_002f188c(param_1 + 2,DAT_0098f950,DAT_0098f948);
                    /* try { // try from 0078c114 to 0088c203 has its CatchHandler @ 0078b924 */
  FUN_00828dbc(&DAT_0098f97c);
  return;
}


/* ELF VA 0x0068c138 | FUN_0078c138 */

void FUN_0078c138(uint *param_1)

{
  ulong uVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  char *__src;
  int iVar6;
  char *__src_00;
  long *unaff_x19;
  void *pvVar7;
  long lVar8;
  ulong local_118;
  char *local_110;
  void *pvStack_108;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  uint *local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  undefined1 uStack_b8;
  undefined7 local_b7;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  char cStack_a8;
  undefined1 local_a0;
  undefined7 uStack_9f;
  byte bStack_98;
  undefined6 uStack_97;
  undefined1 uStack_91;
  undefined1 uStack_90;
  undefined6 uStack_8f;
  undefined1 uStack_89;
  void *pvStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  if ((DAT_0098f300 & 1) == 0) {
                    /* try { // try from 0078c444 to 0088c44f has its CatchHandler @ 0078b924 */
                    /* try { // try from 0078c450 to 0088c45f has its CatchHandler @ 0078c4f4 */
    if (((DAT_0098f6f0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098f6f0), iVar6 != 0)) {
      FUN_00790504();
                    /* catch() { ... } // from try @ 0078bd10 with catch @ 0078c5b8 */
      if (DAT_0098faf2 != '\0') {
                    /* catch() { ... } // from try @ 0078bc8c with catch @ 0078c5bc */
                    /* catch() { ... } // from try @ 0078bc38 with catch @ 0078c5c0 */
                    /* catch() { ... } // from try @ 0078bc18 with catch @ 0078c5c4 */
                    /* catch() { ... } // from try @ 0078bbe4 with catch @ 0078c5d4 */
        DAT_0098fab8 = DAT_0098fab8 ^ 0x696dc51b3369637b;
                    /* catch() { ... } // from try @ 0078c2a4 with catch @ 0078c5e4 */
        DAT_0098fac0 = DAT_0098fac0 ^ 0x696dc51b3369637b;
                    /* catch() { ... } // from try @ 0078c254 with catch @ 0078c5e8 */
        DAT_0098faf0 = DAT_0098faf0 ^ 0x7b;
        DAT_0098fac8 = DAT_0098fac8 ^ 0x696dc51b3369637b;
        DAT_0098fad0 = DAT_0098fad0 ^ 0x696dc51b3369637b;
                    /* catch() { ... } // from try @ 0078c204 with catch @ 0078c5fc */
        DAT_0098fad8 = DAT_0098fad8 ^ 0x696dc51b3369637b;
        DAT_0098fae0 = DAT_0098fae0 ^ 0x696dc51b3369637b;
                    /* catch() { ... } // from try @ 0078babc with catch @ 0078c610 */
        DAT_0098faf1 = DAT_0098faf1 ^ 99;
                    /* catch() { ... } // from try @ 0078bc48 with catch @ 0078c614 */
                    /* catch() { ... } // from try @ 0078c0c0 with catch @ 0078c618 */
        DAT_0098fae8 = DAT_0098fae8 ^ 0x696dc51b3369637b;
        DAT_0098faf2 = '\0';
      }
      DAT_0098f6e8 = (char *)&DAT_0098fab8;
      FUN_00850a04(&DAT_0098f6f0);
    }
    __src_00 = DAT_0098f6e8;
    unaff_x19 = (long *)strlen(DAT_0098f6e8);
    if (unaff_x19 < (long *)0xfffffffffffffff0) {
      if ((long *)0x16 < unaff_x19) goto LAB_0078c51c;
                    /* catch() { ... } // from try @ 0078c474 with catch @ 0078c4bc */
      pvVar7 = (void *)((ulong)&local_a0 | 1);
      local_a0 = (undefined1)((int)unaff_x19 << 1);
                    /* catch() { ... } // from try @ 0078bf94 with catch @ 0078c4c8 */
      if (unaff_x19 != (long *)0x0) goto LAB_0078c538;
      goto LAB_0078c548;
    }
                    /* try { // try from 0078c474 to 0088c48b has its CatchHandler @ 0078c4bc */
    if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_a0);
    }
    goto LAB_0078c7c8;
  }
  if (*param_1 < 0x100) {
    if (*param_1 != 0) {
      uVar1 = (ulong)(byte)((byte)param_1[2] >> 1);
      if (((byte)param_1[2] & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 4);
      }
      if (uVar1 == 0) goto LAB_0078c3bc;
    }
    local_60 = 0;
    uVar1 = (ulong)((byte)DAT_0098f900 >> 1);
    if (((byte)DAT_0098f900 & 1) != 0) {
      uVar1 = DAT_0098f908;
    }
    uStack_78 = 0;
    local_80 = (undefined8 *)0x0;
    local_68 = 0;
    uStack_70 = 0;
    pvStack_88 = (void *)0x0;
    uStack_90 = 0;
    uStack_8f = 0;
    uStack_89 = 0;
    lVar8 = 0x5e8;
    if (uVar1 != 0) {
      lVar8 = 0x600;
    }
    bStack_98 = 0;
    uStack_97 = 0;
    uStack_91 = 0;
    local_a0 = 0;
    uStack_9f = 0;
    puVar2 = &DAT_0098f8e8;
    if (uVar1 != 0) {
      puVar2 = &DAT_0098f900;
    }
    if (((&DAT_0098f300)[lVar8] & 1) == 0) {
      uStack_f8 = puVar2[1];
      local_100 = *puVar2;
      local_f0 = (void *)puVar2[2];
    }
    else {
                    /* try { // try from 0078c204 to 0088c213 has its CatchHandler @ 0078c5fc */
      puVar3 = &DAT_0098f8f8;
      if (uVar1 != 0) {
        puVar3 = &DAT_0098f910;
      }
      uVar4 = DAT_0098f8f0;
      if (uVar1 != 0) {
        uVar4 = DAT_0098f908;
      }
                    /* try { // try from 0078c228 to 0088c23f has its CatchHandler @ 0078c530 */
      FUN_002f188c(&local_100,*puVar3,uVar4);
    }
    uVar1 = local_100 >> 1 & 0x7f;
    if ((local_100 & 1) != 0) {
      uVar1 = uStack_f8;
    }
                    /* try { // try from 0078c240 to 0088c253 has its CatchHandler @ 0078b924 */
    if (uVar1 != 0) {
      local_a0 = 0;
      uStack_9f = (undefined7)((ulong)&local_100 >> 8);
    }
                    /* try { // try from 0078c254 to 0088c263 has its CatchHandler @ 0078c5e8 */
    unaff_x19 = (long *)FUN_0086c640(&DAT_0093cc50);
    lVar8 = *unaff_x19;
    *unaff_x19 = (long)&local_a0;
    (*DAT_0098f318)(0);
                    /* try { // try from 0078c278 to 0088c28f has its CatchHandler @ 0078c52c */
    if (local_80 != (undefined8 *)0x0) {
      local_80[2] = local_68;
      local_80[1] = uStack_70;
      *local_80 = uStack_78;
    }
                    /* try { // try from 0078c290 to 0088c2a3 has its CatchHandler @ 0078b924 */
    *unaff_x19 = lVar8;
    if (*param_1 != 0) {
      local_e8 = param_1 + 2;
                    /* try { // try from 0078c2a4 to 0088c2b3 has its CatchHandler @ 0078c5e4 */
      uStack_af = 0;
      cStack_a8 = '\0';
      uStack_b0 = 0;
      puStack_c8 = (undefined8 *)0x0;
      local_d0 = (void *)0x0;
      uStack_b8 = 0;
      local_b7 = 0;
      uStack_c0 = 0;
      uStack_d8 = 0;
      local_e0 = 0;
      lVar8 = *unaff_x19;
      *unaff_x19 = (long)&local_e8;
      (*DAT_0098f318)();
                    /* try { // try from 0078c2c8 to 0088c2df has its CatchHandler @ 0078c528 */
                    /* try { // try from 0078c2e0 to 0088c2f3 has its CatchHandler @ 0078b924 */
      if ((cStack_a8 == '\0') || (*param_1 != (uint)*(byte *)(DAT_0095fff0 + 0x389aaf8)))
      goto LAB_0078c3fc;
                    /* try { // try from 0078c2f4 to 0088c303 has its CatchHandler @ 0078c550 */
      if (puStack_c8 != (undefined8 *)0x0) {
        puStack_c8[2] = CONCAT71(uStack_af,uStack_b0);
        puStack_c8[1] = CONCAT71(local_b7,uStack_b8);
        *puStack_c8 = uStack_c0;
      }
      *unaff_x19 = lVar8;
      if ((local_e0 & 1) != 0) {
                    /* try { // try from 0078c318 to 0088c32f has its CatchHandler @ 0078c4f0 */
        free(local_d0);
      }
    }
    FUN_00828d90(&DAT_0098f97c);
    DAT_0098f938 = *param_1;
    FUN_00826250(&DAT_0098f940,param_1 + 2);
    FUN_00828dbc(&DAT_0098f97c);
    if ((local_100 & 1) != 0) {
      free(local_f0);
    }
    if ((bStack_98 & 1) == 0) {
      if (*(long *)(lVar5 + 0x28) == local_58) {
        return;
      }
    }
    else {
      free(pvStack_88);
      if (*(long *)(lVar5 + 0x28) == local_58) {
        return;
      }
    }
  }
  else {
LAB_0078c3bc:
    local_a0 = 0x2c;
    uStack_89 = 0;
    uStack_97 = 0x732064696c61;
    uStack_9f = 0x6e69203a504354;
    bStack_98 = 0x76;
    uStack_91 = 0x65;
    uStack_90 = 0x6c;
    uStack_8f = 0x6e6f69746365;
    if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_0078c7c8;
                    /* try { // try from 0078c3f8 to 0088c40b has its CatchHandler @ 0078c4a8 */
    FUN_0078ad44(&local_a0);
LAB_0078c3fc:
    if ((DAT_0098f708 & 1) == 0) goto LAB_0078c564;
    while (__src = DAT_0098f700, __src_00 = (char *)strlen(DAT_0098f700),
          __src_00 < (char *)0xfffffffffffffff0) {
                    /* try { // try from 0078c48c to 0088c6a7 has its CatchHandler @ 0078b924 */
                    /* catch() { ... } // from try @ 0078c35c with catch @ 0078c490 */
      if (__src_00 < (char *)0x17) {
        pvVar7 = (void *)((ulong)&local_118 | 1);
        local_118 = CONCAT71(local_118._1_7_,(char)((int)__src_00 << 1));
        if (__src_00 != (char *)0x0) goto LAB_0078c4f0;
      }
      else {
        uVar1 = ((ulong)__src_00 | 0xf) + 1;
                    /* catch() { ... } // from try @ 0078be90 with catch @ 0078c4dc */
        pvVar7 = (void *)FUN_0086ab34(uVar1);
        local_118 = uVar1 | 1;
        local_110 = __src_00;
        pvStack_108 = pvVar7;
LAB_0078c4f0:
                    /* catch() { ... } // from try @ 0078c318 with catch @ 0078c4f0 */
                    /* catch() { ... } // from try @ 0078c450 with catch @ 0078c4f4 */
        memmove(pvVar7,__src,(size_t)__src_00);
      }
      *(char *)((long)pvVar7 + (long)__src_00) = '\0';
                    /* catch() { ... } // from try @ 0078bf64 with catch @ 0078c508 */
      if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_0078c7c8;
      FUN_0078ad44(&local_118);
LAB_0078c51c:
      pvVar7 = (void *)FUN_0086ab34(((ulong)unaff_x19 | 0xf) + 1);
                    /* catch() { ... } // from try @ 0078c2c8 with catch @ 0078c528 */
      lVar8 = ((ulong)unaff_x19 | 0xf) + 2;
                    /* catch() { ... } // from try @ 0078c278 with catch @ 0078c52c */
                    /* catch() { ... } // from try @ 0078c228 with catch @ 0078c530 */
      bStack_98 = (byte)unaff_x19;
      uStack_97 = (undefined6)((ulong)unaff_x19 >> 8);
      uStack_91 = (undefined1)((ulong)unaff_x19 >> 0x38);
      uStack_90 = SUB81(pvVar7,0);
      uStack_8f = (undefined6)((ulong)pvVar7 >> 8);
      uStack_89 = (undefined1)((ulong)pvVar7 >> 0x38);
                    /* catch() { ... } // from try @ 0078bb84 with catch @ 0078c534 */
      local_a0 = (undefined1)lVar8;
      uStack_9f = (undefined7)((ulong)lVar8 >> 8);
LAB_0078c538:
      memmove(pvVar7,__src_00,(size_t)unaff_x19);
LAB_0078c548:
      *(undefined1 *)((long)pvVar7 + (long)unaff_x19) = 0;
                    /* catch() { ... } // from try @ 0078c2f4 with catch @ 0078c550 */
                    /* catch() { ... } // from try @ 0078bb58 with catch @ 0078c554
                       catch() { ... } // from try @ 0078c43c with catch @ 0078c554 */
                    /* catch() { ... } // from try @ 0078c098 with catch @ 0078c558 */
      if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_0078c7c8;
      FUN_0078ad44(&local_a0);
LAB_0078c564:
      iVar6 = FUN_008508d4(&DAT_0098f708);
                    /* catch() { ... } // from try @ 0078c090 with catch @ 0078c570 */
      if (iVar6 != 0) {
                    /* catch() { ... } // from try @ 0078bdcc with catch @ 0078c574 */
        FUN_007907e4();
                    /* catch() { ... } // from try @ 0078bd58 with catch @ 0078c578 */
        FUN_007909f0(&DAT_0098f958);
        DAT_0098f700 = &DAT_0098f958;
        FUN_00850a04(&DAT_0098f708);
                    /* catch() { ... } // from try @ 0078bd18 with catch @ 0078c598 */
      }
    }
    if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* try { // try from 0078c43c to 0088c443 has its CatchHandler @ 0078c554 */
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_118);
    }
  }
LAB_0078c7c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068c7cc | FUN_0078c7cc */

undefined8 * FUN_0078c7cc(void)

{
                    /* try { // try from 0078c7d0 to 0088c7d3 has its CatchHandler @ 0078c7d4 */
                    /* catch() { ... } // from try @ 0078c7d0 with catch @ 0078c7d4 */
  return &DAT_0098f8e8;
}


/* ELF VA 0x0068c7dc | FUN_0078c7dc */

void FUN_0078c7dc(undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
                    /* catch() { ... } // from try @ 0078c73c with catch @ 0078c7e0 */
                    /* catch() { ... } // from try @ 0078c734 with catch @ 0078c7f8 */
  uVar1 = (ulong)((byte)DAT_0098f900 >> 1);
                    /* catch() { ... } // from try @ 0078c718 with catch @ 0078c7fc */
  if (((byte)DAT_0098f900 & 1) != 0) {
    uVar1 = DAT_0098f908;
  }
                    /* catch() { ... } // from try @ 0078c6a8 with catch @ 0078c800 */
  lVar2 = 0x5e8;
  if (uVar1 != 0) {
    lVar2 = 0x600;
  }
                    /* try { // try from 0078c80c to 0088c80f has its CatchHandler @ 0078c814 */
                    /* try { // try from 0078c810 to 0088c85b has its CatchHandler @ 0078b924 */
                    /* catch() { ... } // from try @ 0078c80c with catch @ 0078c814 */
  puVar3 = &DAT_0098f8e8;
                    /* catch() { ... } // from try @ 0078ba0c with catch @ 0078c818 */
  if (uVar1 != 0) {
    puVar3 = &DAT_0098f900;
  }
                    /* catch() { ... } // from try @ 0078b9c8 with catch @ 0078c81c */
  if (((&DAT_0098f300)[lVar2] & 1) == 0) {
    uVar6 = *puVar3;
    uVar5 = puVar3[2];
    param_1[1] = puVar3[1];
    *param_1 = uVar6;
    param_1[2] = uVar5;
    return;
  }
  puVar3 = &DAT_0098f8f8;
  if (uVar1 != 0) {
    puVar3 = &DAT_0098f910;
  }
  uVar4 = DAT_0098f8f0;
  if (uVar1 != 0) {
    uVar4 = DAT_0098f908;
  }
  FUN_002f188c(param_1,*puVar3,uVar4);
  return;
}


/* ELF VA 0x0068c85c | FUN_0078c85c */

void FUN_0078c85c(undefined8 param_1,byte *param_2)

{
  long *plVar1;
  undefined1 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined1 local_178 [8];
  undefined8 local_170;
  undefined1 local_168 [8];
  undefined8 local_160;
  byte local_158 [16];
  void *local_148;
  undefined1 local_140 [8];
  undefined1 auStack_138 [8];
  undefined1 local_130 [8];
  undefined1 auStack_128 [8];
  undefined1 local_120 [8];
  undefined1 auStack_118 [8];
  undefined1 local_110 [8];
  undefined1 auStack_108 [8];
  undefined1 local_100 [8];
  undefined1 auStack_f8 [8];
  char local_f0 [8];
  long local_e8;
  byte local_e0 [17];
  undefined2 uStack_cf;
  undefined5 uStack_cd;
  long local_c0 [4];
  long *local_a0;
  long local_90 [4];
  long *local_70;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar5 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar5 = *(ulong *)(param_2 + 8);
  }
                    /* try { // try from 0078c8a4 to 0088c8a7 has its CatchHandler @ 0078c94c */
                    /* try { // try from 0078c8a8 to 0088c963 has its CatchHandler @ 0078c85c */
  if (0xffffffffffdfffff < uVar5 - 0x200001) {
    local_70 = (long *)0x0;
    FUN_00459ac8(local_f0,param_2,local_90,1,0);
    if (local_70 == local_90) {
      lVar9 = 4;
      plVar11 = local_90;
LAB_0078c8f0:
      (**(code **)(*plVar11 + lVar9 * 8))();
    }
    else if (local_70 != (long *)0x0) {
      lVar9 = 5;
      plVar11 = local_70;
      goto LAB_0078c8f0;
    }
    if (local_f0[0] == '\x01') {
      plVar10 = (long *)(local_e8 + 8);
      plVar11 = (long *)*plVar10;
      plVar12 = plVar10;
      if (plVar11 != (long *)0x0) {
        do {
          uVar5 = FUN_008260e8(plVar11 + 4,"TimePeriod");
          plVar1 = plVar11;
          if ((uVar5 & 0x80000000) != 0) {
            plVar1 = plVar12;
            plVar11 = plVar11 + 1;
          }
          plVar11 = (long *)*plVar11;
          plVar12 = plVar1;
        } while (plVar11 != (long *)0x0);
                    /* catch() { ... } // from try @ 0078c8a4 with catch @ 0078c94c */
        if ((plVar1 != plVar10) && (iVar4 = FUN_008260e8(plVar1 + 4,"TimePeriod"), iVar4 < 1)) {
          plVar10 = plVar1;
        }
      }
                    /* catch() { ... } // from try @ 0078c9b0 with catch @ 0078c964 */
      plVar11 = (long *)(local_e8 + 8);
      if ((plVar10 != plVar11) && (local_f0[0] == '\x01')) {
        plVar12 = (long *)*plVar11;
        plVar10 = plVar11;
        if (plVar12 != (long *)0x0) {
          do {
            uVar5 = FUN_008260e8(plVar12 + 4,"Weather");
            plVar1 = plVar12;
            if ((uVar5 & 0x80000000) != 0) {
              plVar1 = plVar10;
              plVar12 = plVar12 + 1;
            }
                    /* try { // try from 0078c9ac to 0088c9af has its CatchHandler @ 0078c9e8 */
                    /* try { // try from 0078c9b0 to 0088c9ff has its CatchHandler @ 0078c964 */
            plVar12 = (long *)*plVar12;
            plVar10 = plVar1;
          } while (plVar12 != (long *)0x0);
          if ((plVar1 != plVar11) && (iVar4 = FUN_008260e8(plVar1 + 4,"Weather"), iVar4 < 1)) {
            plVar11 = plVar1;
          }
        }
        if (plVar11 != (long *)(local_e8 + 8)) {
                    /* catch() { ... } // from try @ 0078c9ac with catch @ 0078c9e8 */
          FUN_0078d024(local_f0,"TimePeriod",7);
                    /* try { // try from 0078ca00 to 0088cabb has its CatchHandler @ 0078ca00
                       catch() { ... } // from try @ 0078ca00 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078cc64 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078cdb8 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ce58 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078cef8 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078cf98 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078d040 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078d194 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078d268 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078d3b8 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078d408 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078d938 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078db04 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078dc08 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078e428 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078e7cc with catch @ 0078ca00
                       catch() { ... } // from try @ 0078e87c with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ea70 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078eabc with catch @ 0078ca00
                       catch() { ... } // from try @ 0078eb08 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078eb54 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078eb9c with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ebe8 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ec04 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ec50 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ec98 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ece0 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ed28 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ed70 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078edf0 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ee38 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ee84 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078eecc with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ef38 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ef80 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078efcc with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f014 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f05c with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f0a8 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f0f0 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f138 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f180 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f1c8 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f214 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f234 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f254 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f274 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f2c0 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f308 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f350 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f36c with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f3b8 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f404 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f44c with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f494 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f4dc with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f524 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f56c with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f5b4 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f5fc with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f644 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f660 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f6ac with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f6f4 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f73c with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f788 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f7d4 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f7f0 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f810 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f85c with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f8a8 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f8f4 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f940 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f960 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078f980 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078fcf4 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078fd3c with catch @ 0078ca00
                       catch() { ... } // from try @ 0078fd88 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078fdd0 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078fe74 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078fe90 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078feb0 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ff54 with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ff9c with catch @ 0078ca00
                       catch() { ... } // from try @ 0078ffe8 with catch @ 0078ca00
                       catch() { ... } // from try @ 00790030 with catch @ 0078ca00
                       catch() { ... } // from try @ 00790078 with catch @ 0078ca00
                       catch() { ... } // from try @ 0079011c with catch @ 0078ca00
                       catch() { ... } // from try @ 00790164 with catch @ 0078ca00
                       catch() { ... } // from try @ 007901b0 with catch @ 0078ca00
                       catch() { ... } // from try @ 007901f8 with catch @ 0078ca00
                       catch() { ... } // from try @ 00790240 with catch @ 0078ca00
                       catch() { ... } // from try @ 0079028c with catch @ 0078ca00
                       catch() { ... } // from try @ 007902d8 with catch @ 0078ca00
                       catch() { ... } // from try @ 00790320 with catch @ 0078ca00
                       catch() { ... } // from try @ 0079036c with catch @ 0078ca00
                       catch() { ... } // from try @ 007903b4 with catch @ 0078ca00
                       catch() { ... } // from try @ 00790400 with catch @ 0078ca00
                       catch() { ... } // from try @ 0079044c with catch @ 0078ca00
                       catch() { ... } // from try @ 00790498 with catch @ 0078ca00
                       catch() { ... } // from try @ 007904e4 with catch @ 0078ca00
                       catch() { ... } // from try @ 0079052c with catch @ 0078ca00
                       catch() { ... } // from try @ 00790570 with catch @ 0078ca00
                       catch() { ... } // from try @ 007905bc with catch @ 0078ca00
                       catch() { ... } // from try @ 00790604 with catch @ 0078ca00 */
          FUN_0078d024(local_f0,"Weather",0x15);
          FUN_0036dc54(local_100,local_f0);
          FUN_00790a28(local_100,"TimePeriod");
          FUN_00790c34(local_100,"Weather");
          FUN_003733d0(local_110,0,0,0,2);
          FUN_003cf01c(local_110,local_100);
          FUN_003cf01c(local_110,local_100);
          FUN_003cf01c(local_110,local_100);
          FUN_003cf01c(local_110,local_100);
          FUN_003cf01c(local_110,local_100);
          FUN_003cf01c(local_110,local_100);
          FUN_003cf01c(local_110,local_100);
          FUN_003cf01c(local_110,local_100);
                    /* try { // try from 0078cabc to 0088cac3 has its CatchHandler @ 00790bac */
          FUN_003733d0(local_120,0,0,0,2);
                    /* try { // try from 0078cacc to 0088cad3 has its CatchHandler @ 00790bb4 */
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
                    /* try { // try from 0078cb08 to 0088cb1b has its CatchHandler @ 00790bbc */
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_003cf01c(local_120,local_110);
          FUN_00364420(local_158,local_120,0xffffffff,0x20,0,0);
          FUN_00788940(local_e0,local_158);
          local_a0 = (long *)0x0;
          FUN_00518e28(local_140,local_e0,local_c0,1,0);
          uVar6 = FUN_004275d0(local_140,0);
          uVar6 = FUN_004275d0(uVar6,0);
          FUN_0036dc54(local_130,uVar6);
          FUN_00366678(auStack_138,local_140[0]);
          if (local_a0 == local_c0) {
                    /* try { // try from 0078cc64 to 0088cdaf has its CatchHandler @ 0078ca00 */
            lVar9 = 4;
            plVar11 = local_c0;
LAB_0078cc6c:
            (**(code **)(*plVar11 + lVar9 * 8))();
          }
          else if (local_a0 != (long *)0x0) {
                    /* try { // try from 0078cc5c to 0088cc63 has its CatchHandler @ 00790b04 */
            lVar9 = 5;
            plVar11 = local_a0;
            goto LAB_0078cc6c;
          }
          if ((local_e0[0] & 1) != 0) {
            free((void *)CONCAT53(uStack_cd,CONCAT21(uStack_cf,local_e0[0x10])));
          }
          if ((local_158[0] & 1) != 0) {
            free(local_148);
          }
          uVar6 = FUN_0036404c(local_f0,"TimePeriod");
          FUN_0036dc54(local_168,uVar6);
          puVar7 = (undefined1 *)FUN_0036404c(local_130,"TimePeriod");
          uVar2 = *puVar7;
          uVar6 = *(undefined8 *)(puVar7 + 8);
          *puVar7 = local_168[0];
          *(undefined8 *)(puVar7 + 8) = local_160;
          local_168[0] = uVar2;
          local_160 = uVar6;
          FUN_00366678(&local_160);
          uVar6 = FUN_0036404c(local_f0,"Weather");
          FUN_0036dc54(local_178,uVar6);
          puVar7 = (undefined1 *)FUN_0036404c(local_130,"Weather");
          uVar2 = *puVar7;
          uVar6 = *(undefined8 *)(puVar7 + 8);
          *puVar7 = local_178[0];
          *(undefined8 *)(puVar7 + 8) = local_170;
          local_178[0] = uVar2;
          local_170 = uVar6;
          FUN_00366678(&local_170);
          FUN_00364420(param_1,local_130,0xffffffff,0x20,0,0);
          FUN_00366678(auStack_128,local_130[0]);
          FUN_00366678(auStack_118,local_120[0]);
          FUN_00366678(auStack_108,local_110[0]);
          FUN_00366678(auStack_f8,local_100[0]);
                    /* try { // try from 0078cdb0 to 0088cdb7 has its CatchHandler @ 00790940 */
          FUN_00366678(&local_e8,local_f0[0]);
                    /* try { // try from 0078cdb8 to 0088cddb has its CatchHandler @ 0078ca00 */
          if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 0078cddc to 0088cde7 has its CatchHandler @ 007908d8 */
            return;
          }
          goto LAB_0078d020;
        }
      }
    }
    pcVar8 = (char *)FUN_0086ab34(0x20);
    local_e0[0x10] = (byte)pcVar8;
    uStack_cf = (undefined2)((ulong)pcVar8 >> 8);
    uStack_cd = (undefined5)((ulong)pcVar8 >> 0x18);
    builtin_strncpy(pcVar8,"TCP: missing period/weather",0x1c);
    local_e0[8] = 0x1b;
    local_e0[9] = 0;
    local_e0[10] = 0;
    local_e0[0xb] = 0;
    local_e0[0xc] = 0;
    local_e0[0xd] = 0;
    local_e0[0xe] = 0;
    local_e0[0xf] = 0;
    local_e0[0] = 0x21;
    local_e0[1] = 0;
    local_e0[2] = 0;
    local_e0[3] = 0;
    local_e0[4] = 0;
    local_e0[5] = 0;
    local_e0[6] = 0;
    local_e0[7] = 0;
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_0078d020;
    FUN_0078ad44(local_e0);
  }
  local_e0[0] = 0x22;
  uStack_cf = 0x65;
  local_e0[9] = 0x61;
  local_e0[10] = 0x6c;
  local_e0[0xb] = 0x69;
  local_e0[0xc] = 100;
  local_e0[0xd] = 0x20;
  local_e0[0xe] = 0x73;
  local_e0[0xf] = 0x69;
  local_e0[0x10] = 0x7a;
  local_e0[1] = 0x54;
  local_e0[2] = 0x43;
  local_e0[3] = 0x50;
  local_e0[4] = 0x3a;
  local_e0[5] = 0x20;
  local_e0[6] = 0x69;
  local_e0[7] = 0x6e;
  local_e0[8] = 0x76;
                    /* try { // try from 0078ce50 to 0088ce57 has its CatchHandler @ 00790938 */
                    /* try { // try from 0078ce58 to 0088ce7b has its CatchHandler @ 0078ca00 */
  if (*(long *)(lVar3 + 0x28) == local_58) {
    FUN_0078ad44(local_e0);
                    /* WARNING: Subroutine does not return */
    FUN_0031d628();
  }
LAB_0078d020:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068d024 | FUN_0078d024 */

void FUN_0078d024(undefined8 param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  byte *pbVar2;
  ulong *puVar3;
  undefined8 uVar4;
  byte local_78;
  undefined4 local_77;
  undefined2 local_73;
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  undefined8 local_40;
  long local_38;
  
                    /* try { // try from 0078d038 to 0088d03f has its CatchHandler @ 00790920 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0078d040 to 0088d067 has its CatchHandler @ 0078ca00 */
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_2;
  pbVar2 = (byte *)FUN_0075c9b8(param_1,&local_40);
  if (*pbVar2 - 5 < 2) {
                    /* try { // try from 0078d068 to 0088d073 has its CatchHandler @ 007908c8 */
    local_60 = local_60 & 0xffffffff00000000;
    FUN_003f4350(pbVar2,&local_60);
    if (-1 < (int)local_60) {
      local_60 = local_60 & 0xffffffff00000000;
      FUN_003f4350(pbVar2,&local_60);
      if ((int)local_60 <= param_3) {
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return;
        }
        goto LAB_0078d180;
      }
    }
  }
  local_78 = 10;
  local_77 = 0x3a504354;
  local_73 = 0x20;
  puVar3 = (ulong *)FUN_00826470(&local_78,local_40);
  local_50 = (void *)puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    uVar4 = FUN_0078ad44(&local_60);
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_78 & 1) == 0) {
      if (*(long *)(lVar1 + 0x28) == local_38) {
LAB_0078d140:
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar4);
      }
    }
    else {
      free(local_68);
      if (*(long *)(lVar1 + 0x28) == local_38) goto LAB_0078d140;
    }
  }
LAB_0078d180:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068d184 | FUN_0078d184 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0078d184(void)

{
  int iVar1;
  
                    /* try { // try from 0078d18c to 0088d193 has its CatchHandler @ 00790914 */
                    /* try { // try from 0078d194 to 0088d1bb has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078d1bc to 0088d1c7 has its CatchHandler @ 007908c4 */
  if (((DAT_0098f330 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f330), iVar1 != 0)) {
    uRam000000000098f898 = 0x1e3e1a1d5fc2019;
    _DAT_0098f890 = 0x1780b8f8defe3a07;
    __cxa_atexit(FUN_0033685c,&DAT_0098f890,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f330);
    return;
  }
  return;
}


/* ELF VA 0x0068d200 | FUN_0078d200 */

void FUN_0078d200(void)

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
  uStack_68 = 0xdfd3fbb7a65d2db1;
  local_70 = 0x8dbaaa469c5c2cb1;
  uStack_58 = 0xb1bb9147975c2bb1;
  uStack_60 = 0xb4bbaa463f3543da;
  uStack_48 = 0x142da;
  local_50 = 0xdfd5fb26cfad2fb1;
  uStack_3d = 0x8d28b1b6bb9b479b;
  uStack_45 = 0xdfd5fb1fce;
  uStack_40 = 0x5cb3d8;
  if (((DAT_0098f348 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f348), iVar2 != 0)) {
    FUN_0078d2e8(&DAT_0098faf8,&local_70);
    __cxa_atexit(FUN_0078d4d0,&DAT_0098faf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f348);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0078d260 to 0088d267 has its CatchHandler @ 00790b30 */
                    /* try { // try from 0078d268 to 0088d2d3 has its CatchHandler @ 0078ca00 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068d2e8 | FUN_0078d2e8 */

void FUN_0078d2e8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3b] = 1;
                    /* try { // try from 0078d2f8 to 0088d30f has its CatchHandler @ 00790afc */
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
                    /* try { // try from 0078d3b0 to 0088d3b7 has its CatchHandler @ 007908b4 */
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0078d3b8 to 0088d3ff has its CatchHandler @ 0078ca00 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 0078d400 to 0088d407 has its CatchHandler @ 007908ac */
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 0078d408 to 0088d487 has its CatchHandler @ 0078ca00 */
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
                    /* try { // try from 0078d488 to 0088d48b has its CatchHandler @ 00790b10 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 0078d4a0 to 0088d4a3 has its CatchHandler @ 00790b20 */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  return;
}


/* ELF VA 0x0068d4d0 | FUN_0078d4d0 */

void FUN_0078d4d0(undefined8 *param_1)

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


/* ELF VA 0x0068d4e8 | FUN_0078d4e8 */

void FUN_0078d4e8(void)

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
  uStack_58 = 0x7878c52e0b3e2d6f;
  local_60 = 0x4d79ff2f333f236f;
  uStack_48 = 0x4d79f92f363f236f;
  uStack_50 = 0x467967cdb7cf126e;
  uStack_38 = 0x29119749555a4d3f;
  local_40 = 0x2889c22e0e3e206f;
  local_30 = 0x855f4d03;
  if (((DAT_0098f360 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f360), iVar2 != 0)) {
    FUN_0078d5d4(&DAT_0098fa40,&local_60);
    __cxa_atexit(FUN_0078d784,&DAT_0098fa40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f360);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068d5d4 | FUN_0078d5d4 */

void FUN_0078d5d4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0068d784 | FUN_0078d784 */

void FUN_0078d784(undefined8 *param_1)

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


/* ELF VA 0x0068d79c | FUN_0078d79c */

void FUN_0078d79c(void)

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
  uStack_58 = 0xd41899c61b263f9d;
  local_60 = 0xe119a3c72327319d;
  uStack_48 = 0x8577cbaf45775ef8;
  uStack_50 = 0x8576cb37add7009c;
  uStack_38 = 0xef19a5c717260c9c;
  local_40 = 0xd4183ba545495ff9;
  local_30 = 0x4d;
  if (((DAT_0098f378 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f378), iVar2 != 0)) {
    FUN_0078d884(&DAT_0098fa00,&local_60);
    __cxa_atexit(FUN_0078da1c,&DAT_0098fa00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f378);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068d884 | FUN_0078d884 */

void FUN_0078d884(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0078d934 to 0088d937 has its CatchHandler @ 00790c44 */
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0078d938 to 0088dae7 has its CatchHandler @ 0078ca00 */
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


/* ELF VA 0x0068da1c | FUN_0078da1c */

void FUN_0078da1c(undefined8 *param_1)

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


/* ELF VA 0x0068da34 | FUN_0078da34 */

void FUN_0078da34(void)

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
  uStack_58 = 0x8acbd4ea54f5f1d8;
  local_60 = 0x86cbedeb5cf5ccd9;
  uStack_48 = 0xb1;
  uStack_50 = 0xe39b8e8e399aa129;
  uStack_3f = 0x989cbe1eb6bf4f2;
  local_47 = 0xb2ca7f8f399ba1;
  uStack_40 = 0xd8;
  if (((DAT_0098f390 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f390), iVar2 != 0)) {
    FUN_0078db14(&DAT_0098f9a4,&local_60);
    __cxa_atexit(FUN_0078dc6c,&DAT_0098f9a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f390);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068db14 | FUN_0078db14 */

void FUN_0078db14(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
                    /* try { // try from 0078db20 to 0088db27 has its CatchHandler @ 0079088c */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0078db6c to 0088db77 has its CatchHandler @ 00790ba0 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0078dba8 to 0088dbab has its CatchHandler @ 00790b9c */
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
                    /* try { // try from 0078dc00 to 0088dc07 has its CatchHandler @ 0079090c */
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0078dc08 to 0088dc2b has its CatchHandler @ 0078ca00 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 0078dc2c to 0088dc37 has its CatchHandler @ 00790874 */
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


/* ELF VA 0x0068dc6c | FUN_0078dc6c */

void FUN_0078dc6c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0068dc80 | FUN_0078dc80 */

void FUN_0078dc80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 9;
    param_1[1] = param_1[1] ^ 0x331b5f3be9257109;
    *param_1 = *param_1 ^ 0x331b5f3be9257109;
    param_1[3] = param_1[3] ^ 0x331b5f3be9257109;
    param_1[2] = param_1[2] ^ 0x331b5f3be9257109;
    param_1[4] = param_1[4] ^ 0x331b5f3be9257109;
  }
  return;
}


/* ELF VA 0x0068dcd0 | FUN_0078dcd0 */

void FUN_0078dcd0(void)

{
  int iVar1;
  
  if (((DAT_0098f3a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f3a8), iVar1 != 0)) {
                    /* try { // try from 0078dd38 to 0088dd3f has its CatchHandler @ 00790b0c */
    DAT_0098f814 = 1;
    DAT_0098f808 = 0xdf0689532030dc26;
    DAT_0098f810 = 0x750bf027;
    __cxa_atexit(FUN_00699d70,&DAT_0098f808,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f3a8);
    return;
  }
  return;
}


/* ELF VA 0x0068dd60 | FUN_0078dd60 */

void FUN_0078dd60(void)

{
  int iVar1;
  
  if (((DAT_0098f3c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f3c0), iVar1 != 0)) {
                    /* try { // try from 0078dda4 to 0088dda7 has its CatchHandler @ 00790810 */
    DAT_0098f858 = 0xc21799523730dc26;
    DAT_0098f860 = 0x370ee518;
    DAT_0098f864 = 0x13d;
    __cxa_atexit(FUN_0078de44,&DAT_0098f858,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f3c0);
    return;
  }
  return;
}


/* ELF VA 0x0068ddf0 | FUN_0078ddf0 */

void FUN_0078ddf0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x3d;
    *param_1 = *param_1 ^ 0xad63ed3d7549b775;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7549b775;
  }
  return;
}


/* ELF VA 0x0068de44 | FUN_0078de44 */

void FUN_0078de44(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068de54 | FUN_0078de54 */

void FUN_0078de54(void)

{
  int iVar1;
  
  if (((DAT_0098f3d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f3d8), iVar1 != 0)) {
    DAT_0098f7d8 = 0x3583c7201a6f0626;
    DAT_0098f7e0 = 0x10d2920;
    __cxa_atexit(FUN_00358dd8,&DAT_0098f7d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f3d8);
    return;
  }
  return;
}


/* ELF VA 0x0068dedc | FUN_0078dedc */

void FUN_0078dedc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9bc8261a7e120f;
  local_40 = 0x3783c7201a6f0626;
  uStack_31 = 0xd292035;
  if (((DAT_0098f3f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f3f0), iVar2 != 0)) {
    FUN_0078dfc0(&DAT_0098f8d4,&local_40);
    __cxa_atexit(FUN_0078e068,&DAT_0098f8d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f3f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068dfc0 | FUN_0078dfc0 */

void FUN_0078dfc0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0078e058 to 0088e05f has its CatchHandler @ 007907b8 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x0068e068 | FUN_0078e068 */

void FUN_0078e068(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0068e078 | FUN_0078e078 */

void FUN_0078e078(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
                    /* try { // try from 0078e0ac to 0088e0b3 has its CatchHandler @ 00790a30 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x67;
                    /* try { // try from 0078e0bc to 0088e0c3 has its CatchHandler @ 00790a38 */
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x6b;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xd;
    param_1[1] = param_1[1] ^ 0x67f7a945730d6b67;
    *param_1 = *param_1 ^ 0x67f7a945730d6b67;
  }
                    /* try { // try from 0078e0cc to 0088e0d3 has its CatchHandler @ 00790a34 */
  return;
}


/* ELF VA 0x0068e0d0 | FUN_0078e0d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0078e0d0(void)

{
  int iVar1;
  
  if (((DAT_0098f408 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f408), iVar1 != 0)) {
    uRam000000000098f8a8 = 0x1f7eb0221610a09;
    _DAT_0098f8a0 = 0x89edd26167f0223;
    __cxa_atexit(FUN_003bb4b0,&DAT_0098f8a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f408);
    return;
  }
  return;
}


/* ELF VA 0x0068e14c | FUN_0078e14c */

void FUN_0078e14c(void)

{
  int iVar1;
  
  if (((DAT_0098f420 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f420), iVar1 != 0)) {
    DAT_0098f7a2 = 1;
    DAT_0098f798 = 0x20a5d92a27740034;
    DAT_0098f7a0 = 0x6b25;
    __cxa_atexit(FUN_00310170,&DAT_0098f798,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f420);
    return;
  }
  return;
}


/* ELF VA 0x0068e1d8 | FUN_0078e1d8 */

void FUN_0078e1d8(void)

{
  int iVar1;
  
  if (((DAT_0098f438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f438), iVar1 != 0)) {
    DAT_0098f868 = 0x883dd2a31740034;
    DAT_0098f870 = 0x314a390a;
    DAT_0098f874 = 0x145;
    __cxa_atexit(FUN_003904fc,&DAT_0098f868,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f438);
    return;
  }
  return;
}


/* ELF VA 0x0068e268 | FUN_0078e268 */

void FUN_0078e268(void)

{
  int iVar1;
  
  if (((DAT_0098f450 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f450), iVar1 != 0)) {
    DAT_0098f824 = 1;
    DAT_0098f818 = 0x95da49fbf0324630;
    DAT_0098f820 = 0xa5096a31;
    __cxa_atexit(FUN_0078e33c,&DAT_0098f818,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f450);
    return;
  }
  return;
}


/* ELF VA 0x0068e2f8 | FUN_0078e2f8 */

void FUN_0078e2f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xe7bf2d95a54b2d63;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xa54b2d63;
  }
  return;
}


/* ELF VA 0x0068e33c | FUN_0078e33c */

void FUN_0078e33c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068e34c | FUN_0078e34c */

void FUN_0078e34c(void)

{
  int iVar1;
  
  if (((DAT_0098f468 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f468), iVar1 != 0)) {
    DAT_0098f7e8 = 0xb5da5ffae6255830;
    DAT_0098f7f0 = 0x14b6f24;
    __cxa_atexit(FUN_0069a020,&DAT_0098f7e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f468);
    return;
  }
  return;
}


/* ELF VA 0x0068e3d4 | FUN_0078e3d4 */

void FUN_0078e3d4(void)

{
  int iVar1;
  
  if (((DAT_0098f480 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f480), iVar1 != 0)) {
                    /* try { // try from 0078e420 to 0088e427 has its CatchHandler @ 007908f4 */
                    /* try { // try from 0078e428 to 0088e44f has its CatchHandler @ 0078ca00 */
    DAT_0098f878 = 0x89d05ffae6255830;
    DAT_0098f880 = 0xe70c7f02;
    DAT_0098f884 = 0x195;
    __cxa_atexit(FUN_0077d10c,&DAT_0098f878,&PTR_LOOP_008764b0);
                    /* try { // try from 0078e450 to 0088e45b has its CatchHandler @ 0079086c */
    FUN_00850a04(&DAT_0098f480);
    return;
  }
  return;
}


/* ELF VA 0x0068e464 | FUN_0078e464 */

void FUN_0078e464(void)

{
  int iVar1;
  
  if (((DAT_0098f498 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f498), iVar1 != 0)) {
    DAT_0098f750 = 0x163;
    DAT_0098f748 = 0xa5f87ff1d0244120;
    __cxa_atexit(FUN_0078e520,&DAT_0098f748,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f498);
    return;
  }
  return;
}


/* ELF VA 0x0068e4e8 | FUN_0078e4e8 */

void FUN_0078e4e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 99;
    *param_1 = *param_1 ^ 0xe7bf2d95a54b2d63;
  }
  return;
}


/* ELF VA 0x0068e520 | FUN_0078e520 */

void FUN_0078e520(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068e530 | FUN_0078e530 */

void FUN_0078e530(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe7fd6ac7c8245917;
  local_40 = 0x88fd54f3c33e4125;
  if (((DAT_0098f4b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f4b0), iVar2 != 0)) {
    FUN_004aa360(&DAT_0098f8b0,&local_40);
    __cxa_atexit(FUN_004aa3f0,&DAT_0098f8b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f4b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068e608 | FUN_0078e608 */

void FUN_0078e608(void)

{
  int iVar1;
  
  if (((DAT_0098f4c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f4c8), iVar1 != 0)) {
                    /* try { // try from 0078e650 to 0088e65f has its CatchHandler @ 007909c4 */
    DAT_0098f7b2 = 1;
    DAT_0098f7a8 = 0xbaaaf4decf54ef2;
    DAT_0098f7b0 = 0x2fe4;
    __cxa_atexit(FUN_0078e6dc,&DAT_0098f7a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f4c8);
    return;
  }
                    /* try { // try from 0078e634 to 0088e63b has its CatchHandler @ 00790bd4 */
  return;
}


/* ELF VA 0x0068e694 | FUN_0078e694 */

void FUN_0078e694(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2f;
    *param_1 = *param_1 ^ 0x49edfd3f89812fa5;
  }
  return;
}


/* ELF VA 0x0068e6dc | FUN_0078e6dc */

void FUN_0078e6dc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068e6ec | FUN_0078e6ec */

void FUN_0078e6ec(void)

{
  int iVar1;
  
  if (((DAT_0098f4e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f4e0), iVar1 != 0)) {
    DAT_0098f834 = 1;
    DAT_0098f828 = 0x8dca579fdf240f5;
    DAT_0098f830 = 0x89c368f7;
    __cxa_atexit(FUN_0078e7c0,&DAT_0098f828,&PTR_LOOP_008764b0);
                    /* try { // try from 0078e768 to 0088e773 has its CatchHandler @ 0079097c */
    FUN_00850a04(&DAT_0098f4e0);
    return;
  }
  return;
}


/* ELF VA 0x0068e77c | FUN_0078e77c */

void FUN_0078e77c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x49edfd3f89812fa5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x89812fa5;
  }
  return;
}


/* ELF VA 0x0068e7c0 | FUN_0078e7c0 */

void FUN_0078e7c0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 0078e7cc to 0088e83f has its CatchHandler @ 0078ca00 */
  return;
}


/* ELF VA 0x0068e7d0 | FUN_0078e7d0 */

void FUN_0078e7d0(void)

{
  int iVar1;
  
  if (((DAT_0098f4f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f4f8), iVar1 != 0)) {
    DAT_0098f844 = 1;
                    /* try { // try from 0078e840 to 0088e84f has its CatchHandler @ 00790814 */
    DAT_0098f838 = 0x8dfa579fdf240f5;
    DAT_0098f840 = 0x89c368f7;
    __cxa_atexit(FUN_0078e7c0,&DAT_0098f838,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f4f8);
    return;
  }
  return;
}


/* ELF VA 0x0068e860 | FUN_0078e860 */

void FUN_0078e860(void)

{
  int iVar1;
  
                    /* try { // try from 0078e864 to 0088e87b has its CatchHandler @ 00790798 */
                    /* try { // try from 0078e87c to 0088ea33 has its CatchHandler @ 0078ca00 */
  if (((DAT_0098f510 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f510), iVar1 != 0)) {
    DAT_0098f7c2 = 1;
    DAT_0098f7b8 = 0x51f88b5f40238050;
    DAT_0098f7c0 = 0xe146;
    __cxa_atexit(FUN_0073b78c,&DAT_0098f7b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f510);
    return;
  }
  return;
}


/* ELF VA 0x0068e8ec | FUN_0078e8ec */

void FUN_0078e8ec(void)

{
  int iVar1;
  
  if (((DAT_0098f530 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f530), iVar1 != 0)) {
    DAT_0098f528 = 0x1bf816b51248e57;
    __cxa_atexit(FUN_0078e9c8,&DAT_0098f528,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f530);
    return;
  }
  return;
}


/* ELF VA 0x0068e96c | FUN_0078e96c */

void FUN_0078e96c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd9;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xbf;
    *param_1 = *param_1 ^ 0x2557e107;
  }
  return;
}


/* ELF VA 0x0068e9c8 | FUN_0078e9c8 */

void FUN_0078e9c8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068e9d8 | FUN_0078e9d8 */

void FUN_0078e9d8(void)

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
  uStack_48 = 0x8ed3ad24;
  local_50 = 0x40873dc386d39025;
  uStack_3c = 0x3323177724e25fa1;
  uStack_44 = 0x4c8704c2;
  uStack_40 = 0xe385fcd5;
  if (((DAT_0098f548 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f548), iVar2 != 0)) {
                    /* try { // try from 0078ea58 to 0088ea6f has its CatchHandler @ 00790c88 */
    FUN_0078eab8(&DAT_0098f918,&local_50);
                    /* try { // try from 0078ea70 to 0088ea7f has its CatchHandler @ 0078ca00 */
    __cxa_atexit(FUN_0078eba8,&DAT_0098f918,&PTR_LOOP_008764b0);
                    /* try { // try from 0078ea80 to 0088ea8f has its CatchHandler @ 00790cc0 */
    FUN_00850a04(&DAT_0098f548);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0078ea34 to 0088ea43 has its CatchHandler @ 00790cd8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068eab8 | FUN_0078eab8 */

void FUN_0078eab8(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0078eabc to 0088eacb has its CatchHandler @ 0078ca00 */
  param_1[0x1c] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0078eacc to 0088eadb has its CatchHandler @ 00790cbc */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0078eaf0 to 0088eb07 has its CatchHandler @ 00790c64 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0078eb08 to 0088eb17 has its CatchHandler @ 0078ca00 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0078eb18 to 0088eb27 has its CatchHandler @ 00790cb8 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0078eb3c to 0088eb53 has its CatchHandler @ 00790c60 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0078eb54 to 0088eb5f has its CatchHandler @ 0078ca00 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0078eb60 to 0088eb6f has its CatchHandler @ 00790ca4 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0078eb84 to 0088eb9b has its CatchHandler @ 00790c34 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0078eb9c to 0088ebab has its CatchHandler @ 0078ca00 */
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x0068eba8 | FUN_0078eba8 */

void FUN_0078eba8(undefined8 *param_1)

{
                    /* try { // try from 0078ebac to 0088ebbb has its CatchHandler @ 00790ca0 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0068ebbc | FUN_0078ebbc */

void FUN_0078ebbc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
                    /* try { // try from 0078ebd0 to 0088ebe7 has its CatchHandler @ 00790c24 */
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
                    /* try { // try from 0078ebe8 to 0088ebf3 has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078ebf4 to 0088ec03 has its CatchHandler @ 00790c9c */
    param_1[1] = param_1[1] ^ 0xf5578f1333032df5;
    *param_1 = *param_1 ^ 0xf5578f1333032df5;
                    /* try { // try from 0078ec04 to 0088ec13 has its CatchHandler @ 0078ca00 */
    param_1[2] = param_1[2] ^ 0xf5578f1333032df5;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x33032df5;
  }
  return;
}


/* ELF VA 0x0068ec14 | FUN_0078ec14 */

void FUN_0078ec14(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0078ec38 to 0088ec4f has its CatchHandler @ 00790c78 */
  uStack_38 = 0x259be18065e09253;
  local_40 = 0xcfa2e01b00b1fe3b;
  local_30 = 0x43cb;
                    /* try { // try from 0078ec50 to 0088ec5b has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078ec80 to 0088ec97 has its CatchHandler @ 00790c04 */
  if (((DAT_0098f560 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f560), iVar2 != 0)) {
                    /* try { // try from 0078ec98 to 0088eca3 has its CatchHandler @ 0078ca00 */
    FUN_0078ecf4(&DAT_0098f8c1,&local_40);
                    /* try { // try from 0078eca4 to 0088ecb3 has its CatchHandler @ 00790c90 */
    __cxa_atexit(FUN_0078ed94,&DAT_0098f8c1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f560);
  }
                    /* try { // try from 0078ec5c to 0088ec6b has its CatchHandler @ 00790c94 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068ecf4 | FUN_0078ecf4 */

void FUN_0078ecf4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0078ed10 to 0088ed27 has its CatchHandler @ 00790b8c */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0078ed28 to 0088ed33 has its CatchHandler @ 0078ca00 */
  param_1[5] = param_2[5];
                    /* try { // try from 0078ed34 to 0088ed43 has its CatchHandler @ 00790c58 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0078ed58 to 0088ed6f has its CatchHandler @ 00790b6c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0078ed70 to 0088ed7f has its CatchHandler @ 0078ca00 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0078ed80 to 0088ed8f has its CatchHandler @ 00790c54 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x0068ed94 | FUN_0078ed94 */

void FUN_0078ed94(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0068eda4 | FUN_0078eda4 */

void FUN_0078eda4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* try { // try from 0078edd0 to 0088edef has its CatchHandler @ 00790ca8 */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xeb;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x43;
    param_1[1] = param_1[1] ^ 0x1f25313bb56143eb;
    *param_1 = *param_1 ^ 0x1f25313bb56143eb;
  }
  return;
}


/* ELF VA 0x0068edec | FUN_0078edec */

void FUN_0078edec(void)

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
  
                    /* try { // try from 0078edf0 to 0088edfb has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078edfc to 0088ee0b has its CatchHandler @ 00790c00 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0078ee20 to 0088ee37 has its CatchHandler @ 00790abc */
  uStack_58 = 0x2ea75777a2758eef;
  local_60 = 0x1ca65f77a2758cef;
  uStack_48 = 0x77a7758fef;
  uStack_50 = 0xbbc23f1acf17eb1f;
  uStack_3b = 0xa73f9f8bef26a751;
  local_43 = 0x24a75f;
  uStack_40 = 0x77a8758bef;
  if (((DAT_0098f578 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f578), iVar2 != 0)) {
                    /* try { // try from 0078ee6c to 0088ee83 has its CatchHandler @ 00790a78 */
    FUN_0078eecc(&DAT_0098f9d0,&local_60);
                    /* try { // try from 0078ee84 to 0088ee8f has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078ee90 to 0088ee9f has its CatchHandler @ 00790b58 */
    __cxa_atexit(FUN_0078f044,&DAT_0098f9d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f578);
  }
                    /* try { // try from 0078ee38 to 0088ee47 has its CatchHandler @ 0078ca00 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0078ee48 to 0088ee57 has its CatchHandler @ 00790b7c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068eecc | FUN_0078eecc */

void FUN_0078eecc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2d] = 1;
                    /* try { // try from 0078eedc to 0088eeeb has its CatchHandler @ 00790b48 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0078ef00 to 0088ef17 has its CatchHandler @ 00790a6c */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0078ef30 to 0088ef37 has its CatchHandler @ 00790ba4 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0078ef38 to 0088ef43 has its CatchHandler @ 0078ca00 */
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0078ef44 to 0088ef53 has its CatchHandler @ 00790b44 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0078ef68 to 0088ef7f has its CatchHandler @ 00790a64 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0078ef80 to 0088ef8f has its CatchHandler @ 0078ca00 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0078ef90 to 0088ef9f has its CatchHandler @ 00790b40 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0078efb4 to 0088efcb has its CatchHandler @ 00790a40 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 0078efcc to 0088efd7 has its CatchHandler @ 0078ca00 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 0078efd8 to 0088efe7 has its CatchHandler @ 00790b3c */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 0078effc to 0088f013 has its CatchHandler @ 00790a3c */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 0078f014 to 0088f01f has its CatchHandler @ 0078ca00 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 0078f020 to 0088f02f has its CatchHandler @ 00790b38 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  return;
}


/* ELF VA 0x0068f044 | FUN_0078f044 */

void FUN_0078f044(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0068f058 | FUN_0078f058 */

void FUN_0078f058(void)

{
  int iVar1;
  
                    /* try { // try from 0078f05c to 0088f06b has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078f06c to 0088f07b has its CatchHandler @ 00790aec */
                    /* try { // try from 0078f090 to 0088f0a7 has its CatchHandler @ 00790a20 */
  if (((DAT_0098f590 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f590), iVar1 != 0)) {
                    /* try { // try from 0078f0a8 to 0088f0b3 has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078f0b4 to 0088f0c3 has its CatchHandler @ 00790ae8 */
    DAT_0098f720 = 1;
    DAT_0098f718 = 0x6bba81b8ec9562e6;
    __cxa_atexit(FUN_0078f104,&DAT_0098f718,&PTR_LOOP_008764b0);
                    /* try { // try from 0078f0d8 to 0088f0ef has its CatchHandler @ 00790a18 */
    FUN_00850a04(&DAT_0098f590);
    return;
  }
  return;
}


/* ELF VA 0x0068f0dc | FUN_0078f0dc */

void FUN_0078f0dc(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
                    /* try { // try from 0078f0f0 to 0088f0fb has its CatchHandler @ 0078ca00 */
    *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 0078f0fc to 0088f10b has its CatchHandler @ 00790ae4 */
    *param_1 = *param_1 ^ 0x6bdffbd1bffb17b5;
  }
  return;
}


/* ELF VA 0x0068f104 | FUN_0078f104 */

void FUN_0078f104(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068f110 | FUN_0078f110 */

void FUN_0078f110(void)

{
  int iVar1;
  
                    /* try { // try from 0078f120 to 0088f137 has its CatchHandler @ 00790a10 */
                    /* try { // try from 0078f144 to 0088f153 has its CatchHandler @ 00790ae0 */
  if (((DAT_0098f5a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f5a8), iVar1 != 0)) {
                    /* try { // try from 0078f168 to 0088f17f has its CatchHandler @ 00790a08 */
    DAT_0098f7f8 = 0x28c9ea5d68967e6;
    DAT_0098f800 = 0x1fb72cf;
                    /* try { // try from 0078f180 to 0088f18b has its CatchHandler @ 0078ca00 */
    __cxa_atexit(FUN_0078f1ec,&DAT_0098f7f8,&PTR_LOOP_008764b0);
                    /* try { // try from 0078f18c to 0088f19b has its CatchHandler @ 00790adc */
    FUN_00850a04(&DAT_0098f5a8);
    return;
  }
                    /* try { // try from 0078f138 to 0088f143 has its CatchHandler @ 0078ca00 */
  return;
}


/* ELF VA 0x0068f198 | FUN_0078f198 */

void FUN_0078f198(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 0078f1b0 to 0088f1c7 has its CatchHandler @ 00790a00 */
                    /* try { // try from 0078f1c8 to 0088f1d7 has its CatchHandler @ 0078ca00 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
                    /* try { // try from 0078f1d8 to 0088f1e7 has its CatchHandler @ 00790ad8 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x17;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xfb;
    *param_1 = *param_1 ^ 0x6bdffbd1bffb17b5;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x0068f1ec | FUN_0078f1ec */

void FUN_0078f1ec(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068f1fc | FUN_0078f1fc */

void FUN_0078f1fc(void)

{
  int iVar1;
  
                    /* try { // try from 0078f214 to 0088f223 has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078f234 to 0088f243 has its CatchHandler @ 0078ca00 */
  if (((DAT_0098f5c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f5c0), iVar1 != 0)) {
                    /* try { // try from 0078f244 to 0088f253 has its CatchHandler @ 00790ad0 */
                    /* try { // try from 0078f254 to 0088f263 has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078f264 to 0088f273 has its CatchHandler @ 00790acc */
    DAT_0098f854 = 1;
    DAT_0098f848 = 0x199d9ea5d68967e6;
    DAT_0098f850 = 0xbf8f7fd2;
                    /* try { // try from 0078f274 to 0088f283 has its CatchHandler @ 0078ca00 */
    __cxa_atexit(FUN_0078f2d0,&DAT_0098f848,&PTR_LOOP_008764b0);
                    /* try { // try from 0078f284 to 0088f293 has its CatchHandler @ 00790ab8 */
    FUN_00850a04(&DAT_0098f5c0);
    return;
  }
                    /* try { // try from 0078f224 to 0088f233 has its CatchHandler @ 00790ad4 */
  return;
}


/* ELF VA 0x0068f28c | FUN_0078f28c */

void FUN_0078f28c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
                    /* try { // try from 0078f2a8 to 0088f2bf has its CatchHandler @ 007909dc */
                    /* try { // try from 0078f2c0 to 0088f2cb has its CatchHandler @ 0078ca00 */
    *param_1 = *param_1 ^ 0x6bdffbd1bffb17b5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbffb17b5;
  }
                    /* try { // try from 0078f2cc to 0088f2db has its CatchHandler @ 00790ab4 */
  return;
}


/* ELF VA 0x0068f2d0 | FUN_0078f2d0 */

void FUN_0078f2d0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068f2e0 | FUN_0078f2e0 */

void FUN_0078f2e0(void)

{
  int iVar1;
  
                    /* try { // try from 0078f2f0 to 0088f307 has its CatchHandler @ 00790a54 */
                    /* try { // try from 0078f314 to 0088f323 has its CatchHandler @ 00790ab0 */
  if (((DAT_0098f5d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f5d8), iVar1 != 0)) {
                    /* try { // try from 0078f338 to 0088f34f has its CatchHandler @ 00790a44 */
    DAT_0098f760 = 0x1b5;
    DAT_0098f758 = 0xfb1bca5d79c7ef9;
    __cxa_atexit(FUN_0078f39c,&DAT_0098f758,&PTR_LOOP_008764b0);
                    /* try { // try from 0078f350 to 0088f35b has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078f35c to 0088f36b has its CatchHandler @ 00790aac */
    FUN_00850a04(&DAT_0098f5d8);
    return;
  }
                    /* try { // try from 0078f308 to 0088f313 has its CatchHandler @ 0078ca00 */
  return;
}


/* ELF VA 0x0068f364 | FUN_0078f364 */

void FUN_0078f364(ulong *param_1)

{
                    /* try { // try from 0078f36c to 0088f37b has its CatchHandler @ 0078ca00 */
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* try { // try from 0078f37c to 0088f38b has its CatchHandler @ 00790aa8 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
    *param_1 = *param_1 ^ 0x6bdffbd1bffb17b5;
  }
  return;
}


/* ELF VA 0x0068f39c | FUN_0078f39c */

void FUN_0078f39c(undefined8 *param_1)

{
                    /* try { // try from 0078f3a0 to 0088f3b7 has its CatchHandler @ 007909d8 */
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068f3ac | FUN_0078f3ac */

void FUN_0078f3ac(void)

{
  int iVar1;
  
                    /* try { // try from 0078f3b8 to 0088f3c7 has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078f3c8 to 0088f3d7 has its CatchHandler @ 00790aa0 */
  if (((DAT_0098f5f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f5f0), iVar1 != 0)) {
                    /* try { // try from 0078f3ec to 0088f403 has its CatchHandler @ 007909d4 */
                    /* try { // try from 0078f404 to 0088f40f has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078f410 to 0088f41f has its CatchHandler @ 00790a9c */
    DAT_0098f304 = 0x7780b3a0;
    DAT_0098f308 = 0x147;
    __cxa_atexit(FUN_0078f474,&DAT_0098f304,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f5f0);
    return;
  }
  return;
}


/* ELF VA 0x0068f434 | FUN_0078f434 */

void FUN_0078f434(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 0078f44c to 0088f457 has its CatchHandler @ 0078ca00 */
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* try { // try from 0078f458 to 0088f467 has its CatchHandler @ 00790aa4 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x47;
    *param_1 = *param_1 ^ 0x13e1dbf3;
  }
  return;
}


/* ELF VA 0x0068f474 | FUN_0078f474 */

void FUN_0078f474(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 0078f47c to 0088f493 has its CatchHandler @ 007909cc */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068f484 | FUN_0078f484 */

void FUN_0078f484(void)

{
  int iVar1;
  
                    /* try { // try from 0078f494 to 0088f49f has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078f4a0 to 0088f4af has its CatchHandler @ 00790a98 */
                    /* try { // try from 0078f4c4 to 0088f4db has its CatchHandler @ 007909c8 */
  if (((DAT_0098f608 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f608), iVar1 != 0)) {
                    /* try { // try from 0078f4dc to 0088f4e7 has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078f4e8 to 0088f4f7 has its CatchHandler @ 00790a84 */
    DAT_0098f7d2 = 1;
    DAT_0098f7c8 = 0xb2ed86337b86b2bf;
    DAT_0098f7d0 = 0xdb97;
    __cxa_atexit(FUN_003bb0a0,&DAT_0098f7c8,&PTR_LOOP_008764b0);
                    /* try { // try from 0078f50c to 0088f523 has its CatchHandler @ 007909a4 */
    FUN_00850a04(&DAT_0098f608);
    return;
  }
  return;
}


/* ELF VA 0x0068f510 | FUN_0078f510 */

void FUN_0078f510(void)

{
  int iVar1;
  
                    /* try { // try from 0078f524 to 0088f52f has its CatchHandler @ 0078ca00 */
  if (((DAT_0098f620 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f620), iVar1 != 0)) {
                    /* try { // try from 0078f554 to 0088f56b has its CatchHandler @ 00790994 */
                    /* try { // try from 0078f56c to 0088f577 has its CatchHandler @ 0078ca00 */
    DAT_0098f770 = 499;
                    /* try { // try from 0078f578 to 0088f587 has its CatchHandler @ 00790a7c */
    DAT_0098f768 = 0xb7e4bd14768db4a3;
    __cxa_atexit(FUN_003103e4,&DAT_0098f768,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f620);
    return;
  }
                    /* try { // try from 0078f530 to 0088f53f has its CatchHandler @ 00790a80 */
  return;
}


/* ELF VA 0x0068f594 | FUN_0078f594 */

void FUN_0078f594(void)

{
  int iVar1;
  
                    /* try { // try from 0078f59c to 0088f5b3 has its CatchHandler @ 00790984 */
  if (((DAT_0098f638 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f638), iVar1 != 0)) {
                    /* try { // try from 0078f5e4 to 0088f5fb has its CatchHandler @ 00790978 */
    DAT_0098f730 = 1;
                    /* try { // try from 0078f5fc to 0088f607 has its CatchHandler @ 0078ca00 */
    DAT_0098f728 = 0xeb912815c65b0e99;
    __cxa_atexit(FUN_0078f640,&DAT_0098f728,&PTR_LOOP_008764b0);
                    /* try { // try from 0078f608 to 0088f617 has its CatchHandler @ 007909fc */
    FUN_00850a04(&DAT_0098f638);
    return;
  }
                    /* try { // try from 0078f5b4 to 0088f5bf has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078f5c0 to 0088f5cf has its CatchHandler @ 00790a28 */
  return;
}


/* ELF VA 0x0068f618 | FUN_0078f618 */

void FUN_0078f618(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
                    /* try { // try from 0078f62c to 0088f643 has its CatchHandler @ 00790a88 */
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xebe1417985296fdf;
  }
  return;
}


/* ELF VA 0x0068f640 | FUN_0078f640 */

void FUN_0078f640(undefined8 *param_1)

{
                    /* try { // try from 0078f644 to 0088f64f has its CatchHandler @ 0078ca00 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068f64c | FUN_0078f64c */

void FUN_0078f64c(void)

{
  int iVar1;
  
                    /* try { // try from 0078f650 to 0088f65f has its CatchHandler @ 007909f8 */
                    /* try { // try from 0078f660 to 0088f66f has its CatchHandler @ 0078ca00 */
  if (((DAT_0098f650 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f650), iVar1 != 0)) {
                    /* try { // try from 0078f694 to 0088f6ab has its CatchHandler @ 007909b4 */
                    /* try { // try from 0078f6ac to 0088f6b7 has its CatchHandler @ 0078ca00 */
    DAT_0098f740 = 1;
    DAT_0098f738 = 0xeb912815c65b0e99;
                    /* try { // try from 0078f6b8 to 0088f6c7 has its CatchHandler @ 007909f0 */
    __cxa_atexit(FUN_0078f640,&DAT_0098f738,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f650);
    return;
  }
                    /* try { // try from 0078f670 to 0088f67f has its CatchHandler @ 007909f4 */
  return;
}


/* ELF VA 0x0068f6d0 | FUN_0078f6d0 */

void FUN_0078f6d0(void)

{
  int iVar1;
  
                    /* try { // try from 0078f6dc to 0088f6f3 has its CatchHandler @ 00790958 */
                    /* try { // try from 0078f700 to 0088f70f has its CatchHandler @ 00790980 */
  if (((DAT_0098f668 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f668), iVar1 != 0)) {
                    /* try { // try from 0078f724 to 0088f73b has its CatchHandler @ 00790870 */
    DAT_0098f780 = 0x19b;
    DAT_0098f778 = 0x9336663e63296dd;
                    /* try { // try from 0078f73c to 0088f74b has its CatchHandler @ 0078ca00 */
    __cxa_atexit(FUN_0078f78c,&DAT_0098f778,&PTR_LOOP_008764b0);
                    /* try { // try from 0078f74c to 0088f75b has its CatchHandler @ 00790974 */
    FUN_00850a04(&DAT_0098f668);
    return;
  }
                    /* try { // try from 0078f6f4 to 0088f6ff has its CatchHandler @ 0078ca00 */
  return;
}


/* ELF VA 0x0068f754 | FUN_0078f754 */

void FUN_0078f754(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* try { // try from 0078f770 to 0088f787 has its CatchHandler @ 00790834 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9b;
    *param_1 = *param_1 ^ 0x7d410717b555f99b;
  }
                    /* try { // try from 0078f788 to 0088f797 has its CatchHandler @ 0078ca00 */
  return;
}


/* ELF VA 0x0068f78c | FUN_0078f78c */

void FUN_0078f78c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 0078f798 to 0088f7a7 has its CatchHandler @ 0079096c */
  return;
}


/* ELF VA 0x0068f79c | FUN_0078f79c */

void FUN_0078f79c(void)

{
  int iVar1;
  
                    /* try { // try from 0078f7d4 to 0088f7df has its CatchHandler @ 0078ca00 */
  if (((DAT_0098f680 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098f680), iVar1 != 0)) {
                    /* try { // try from 0078f7e0 to 0088f7ef has its CatchHandler @ 00790968 */
                    /* try { // try from 0078f7f0 to 0088f7ff has its CatchHandler @ 0078ca00 */
                    /* try { // try from 0078f800 to 0088f80f has its CatchHandler @ 00790948 */
    DAT_0098f790 = 0x19b;
    DAT_0098f788 = 0x9336663e63296dd;
    __cxa_atexit(FUN_0078f78c,&DAT_0098f788,&PTR_LOOP_008764b0);
                    /* try { // try from 0078f810 to 0088f81f has its CatchHandler @ 0078ca00 */
    FUN_00850a04(&DAT_0098f680);
    return;
  }
                    /* try { // try from 0078f7bc to 0088f7d3 has its CatchHandler @ 007908f8 */
  return;
}


/* ELF VA 0x0068f820 | FUN_0078f820 */

void FUN_0078f820(void)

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
                    /* try { // try from 0078f844 to 0088f85b has its CatchHandler @ 00790808 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x53ba4f7dfc5b3cda;
  local_50 = 0xfbd02714973b6d8f;
  uStack_38 = 0x261697356dba;
  uStack_40 = 0xb4b4b7df95b07db;
  local_32 = 0xae7;
  uStack_30 = 0xf71497356d83;
  uStack_68 = 0x6cbb4f7dfc5b0ddb;
  local_70 = 0x67bb777cf95b00db;
                    /* try { // try from 0078f85c to 0088f86b has its CatchHandler @ 0078ca00 */
  uStack_58 = 0xa4b4e7dcc5a00db;
  uStack_60 = 0x66bb477df55b03db;
                    /* try { // try from 0078f86c to 0088f87b has its CatchHandler @ 00790910 */
  if (((DAT_0098f698 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f698), iVar2 != 0)) {
                    /* try { // try from 0078f8a8 to 0088f8b7 has its CatchHandler @ 0078ca00 */
    FUN_0078f908(&DAT_0098fb40,&local_70);
                    /* try { // try from 0078f8b8 to 0088f8c7 has its CatchHandler @ 00790908 */
    __cxa_atexit(FUN_0078fb48,&DAT_0098fb40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f698);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0078f890 to 0088f8a7 has its CatchHandler @ 00790800 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0078f904 to 0088f913 has its CatchHandler @ 007908f0 */
  __stack_chk_fail();
}


/* ELF VA 0x0068f908 | FUN_0078f908 */

void FUN_0078f908(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x46] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0078f928 to 0088f93f has its CatchHandler @ 007907e8 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0078f940 to 0088f94f has its CatchHandler @ 0078ca00 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0078f950 to 0088f95f has its CatchHandler @ 00790868 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0078f960 to 0088f96f has its CatchHandler @ 0078ca00 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0078f970 to 0088f97f has its CatchHandler @ 00790864 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0078f980 to 0088f9bf has its CatchHandler @ 0078ca00 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0078f9c0 to 0088f9cb has its CatchHandler @ 00790730 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0078f9f4 to 0088f9ff has its CatchHandler @ 0079071c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 0078fa28 to 0088fa33 has its CatchHandler @ 00790708 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 0078fa5c to 0088fa67 has its CatchHandler @ 007906f4 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 0078fa90 to 0088fa9b has its CatchHandler @ 007906e0 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 0078fac4 to 0088facf has its CatchHandler @ 007906cc */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
                    /* try { // try from 0078faf8 to 0088fb03 has its CatchHandler @ 007906b8 */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* try { // try from 0078fb2c to 0088fb37 has its CatchHandler @ 007906a4 */
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  return;
}


/* ELF VA 0x0068fb48 | FUN_0078fb48 */

void FUN_0078fb48(undefined8 *param_1)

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


/* ELF VA 0x0068fb60 | FUN_0078fb60 */

void FUN_0078fb60(void)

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
  
                    /* try { // try from 0078fb64 to 0088fb6f has its CatchHandler @ 00790690 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xbf536d91bdeeb758;
  local_60 = 0xdb009ca3bcd2b659;
  uStack_48 = 0x3d9d92bdedb765;
  uStack_50 = 0xda0e9c01e282dc37;
                    /* try { // try from 0078fb9c to 0088fba3 has its CatchHandler @ 00790940 */
  uStack_39 = 0x83fdf1ef82da37be;
  local_41 = 0x2b;
  uStack_40 = 0x53f5f1d683dd37;
  uStack_78 = 0x8b52fef1dd83d037;
  local_80 = 0xbe53cdf0d883d837;
  uStack_68 = 0xdb379d94bdeeb7c7;
  uStack_70 = 0xbb53f7f1da83e436;
  if (((DAT_0098f6b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f6b0), iVar2 != 0)) {
                    /* try { // try from 0078fbf0 to 0088fbf7 has its CatchHandler @ 00790938 */
    FUN_0078fc48(&DAT_0098fbd8,&local_80);
                    /* try { // try from 0078fc0c to 0088fc17 has its CatchHandler @ 00790668 */
    __cxa_atexit(FUN_0078fed0,&DAT_0098fbd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f6b0);
  }
                    /* try { // try from 0078fbb8 to 0088fbc3 has its CatchHandler @ 0079067c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0078fc44 to 0088fc4b has its CatchHandler @ 00790930 */
  __stack_chk_fail();
}


/* ELF VA 0x0068fc48 | FUN_0078fc48 */

void FUN_0078fc48(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4f] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0078fc60 to 0088fc6b has its CatchHandler @ 00790654 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0078fc98 to 0088fc9f has its CatchHandler @ 00790928 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0078fcb4 to 0088fcbf has its CatchHandler @ 00790640 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0078fcec to 0088fcf3 has its CatchHandler @ 00790920 */
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 0078fcf4 to 0088fcff has its CatchHandler @ 0078ca00 */
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0078fd00 to 0088fd0f has its CatchHandler @ 00790860 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 0078fd24 to 0088fd3b has its CatchHandler @ 007907e0 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0078fd3c to 0088fd4b has its CatchHandler @ 0078ca00 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 0078fd4c to 0088fd5b has its CatchHandler @ 0079085c */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 0078fd70 to 0088fd87 has its CatchHandler @ 007907d8 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 0078fd88 to 0088fd93 has its CatchHandler @ 0078ca00 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 0078fd94 to 0088fda3 has its CatchHandler @ 00790858 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 0078fdb8 to 0088fdcf has its CatchHandler @ 007907d0 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 0078fdd0 to 0088fddb has its CatchHandler @ 0078ca00 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* try { // try from 0078fddc to 0088fdeb has its CatchHandler @ 00790854 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 0078fe00 to 0088fe17 has its CatchHandler @ 007907c8 */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* try { // try from 0078fe2c to 0088fe37 has its CatchHandler @ 0079062c */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* try { // try from 0078fe6c to 0088fe73 has its CatchHandler @ 00790914 */
  param_1[0x43] = param_2[0x43];
                    /* try { // try from 0078fe74 to 0088fe7f has its CatchHandler @ 0078ca00 */
  param_1[0x44] = param_2[0x44];
                    /* try { // try from 0078fe80 to 0088fe8f has its CatchHandler @ 00790850 */
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
                    /* try { // try from 0078fe90 to 0088fe9f has its CatchHandler @ 0078ca00 */
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
                    /* try { // try from 0078fea0 to 0088feaf has its CatchHandler @ 0079084c */
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
                    /* try { // try from 0078feb0 to 0088febf has its CatchHandler @ 0078ca00 */
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
                    /* try { // try from 0078fec0 to 0088fecf has its CatchHandler @ 00790840 */
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  return;
}


/* ELF VA 0x0068fed0 | FUN_0078fed0 */

void FUN_0078fed0(undefined8 *param_1)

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
                    /* try { // try from 0078fee4 to 0088fefb has its CatchHandler @ 00790844 */
  return;
}


/* ELF VA 0x0068fee8 | FUN_0078fee8 */

void FUN_0078fee8(void)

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
                    /* try { // try from 0078ff10 to 0088ff1b has its CatchHandler @ 00790618 */
  uStack_58 = 0xb7abfa600a43a416;
  local_60 = 0x8faace610d439017;
  uStack_48 = 0x2fcead0c6db37389;
  uStack_50 = 0x4a292fe4feb39d17;
  uStack_38 = 0xdfc9ad066d18f675;
  local_40 = 0xdf5bc66136429617;
  local_30 = 0xbd2ef777;
                    /* try { // try from 0078ff60 to 0088ff6f has its CatchHandler @ 0079083c */
  if (((DAT_0098f6c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f6c8), iVar2 != 0)) {
    FUN_0078ffd4(&DAT_0098fa80,&local_60);
                    /* try { // try from 0078ff84 to 0088ff9b has its CatchHandler @ 007907c4 */
    __cxa_atexit(FUN_00790184,&DAT_0098fa80,&PTR_LOOP_008764b0);
                    /* try { // try from 0078ff9c to 0088ffab has its CatchHandler @ 0078ca00 */
    FUN_00850a04(&DAT_0098f6c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0078ff4c to 0088ff53 has its CatchHandler @ 0079090c */
                    /* try { // try from 0078ff54 to 0088ff5f has its CatchHandler @ 0078ca00 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0078ffd0 to 0088ffe7 has its CatchHandler @ 007907c0 */
  __stack_chk_fail();
}


/* ELF VA 0x0068ffd4 | FUN_0078ffd4 */

void FUN_0078ffd4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0078ffe8 to 0088fff3 has its CatchHandler @ 0078ca00 */
  param_1[1] = param_2[1];
                    /* try { // try from 0078fff4 to 00890003 has its CatchHandler @ 00790830 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00790018 to 0089002f has its CatchHandler @ 007907bc */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 00790030 to 0089003b has its CatchHandler @ 0078ca00 */
  param_1[10] = param_2[10];
                    /* try { // try from 0079003c to 0089004b has its CatchHandler @ 0079082c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00790060 to 00890077 has its CatchHandler @ 007907b4 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 00790078 to 00890087 has its CatchHandler @ 0078ca00 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00790088 to 00890097 has its CatchHandler @ 00790828 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 007900ac to 008900c3 has its CatchHandler @ 007907b0 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 007900dc to 008900e7 has its CatchHandler @ 00790604 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 00790114 to 0089011b has its CatchHandler @ 007908f4 */
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 0079011c to 00890127 has its CatchHandler @ 0078ca00 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 00790128 to 00890137 has its CatchHandler @ 00790824 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 0079014c to 00890163 has its CatchHandler @ 007907ac */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 00790164 to 00890173 has its CatchHandler @ 0078ca00 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 00790174 to 00890183 has its CatchHandler @ 00790820 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  return;
}


/* ELF VA 0x00690184 | FUN_00790184 */

void FUN_00790184(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 00790198 to 008901af has its CatchHandler @ 007907a8 */
  return;
}


/* ELF VA 0x0069019c | FUN_0079019c */

void FUN_0079019c(void)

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
  
                    /* try { // try from 007901b0 to 008901bb has its CatchHandler @ 0078ca00 */
  lVar1 = tpidr_el0;
                    /* try { // try from 007901bc to 008901cb has its CatchHandler @ 0079081c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x6beb2fdc0ed8aa35;
  local_60 = 0x6b7573885d88c35d;
  uStack_48 = 0x89c55d;
  uStack_50 = 0x9be02fe70fe4ab39;
  uStack_3d = 0x59ce5d038542896a;
  local_45 = 0x38847f8865;
  uStack_40 = 0x89cd5d;
  uStack_78 = 0x6aeb2fe20fe9ab39;
  local_80 = 0x6bd62e796a89c65d;
                    /* try { // try from 007901e0 to 008901f7 has its CatchHandler @ 007907a4 */
  uStack_68 = 0x6854f895f88fe5c;
  uStack_70 = 0x5857e88ffd5aa0c;
  if (((DAT_0098f6e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f6e0), iVar2 != 0)) {
                    /* try { // try from 00790228 to 0089023f has its CatchHandler @ 007907a0 */
    FUN_00790284(&DAT_0098fb88,&local_80);
                    /* try { // try from 00790240 to 0089024f has its CatchHandler @ 0078ca00 */
    __cxa_atexit(FUN_007904ec,&DAT_0098fb88,&PTR_LOOP_008764b0);
                    /* try { // try from 00790250 to 0089025f has its CatchHandler @ 007907f8 */
    FUN_00850a04(&DAT_0098f6e0);
  }
                    /* try { // try from 007901f8 to 00890203 has its CatchHandler @ 0078ca00 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00790204 to 00890213 has its CatchHandler @ 00790818 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00690284 | FUN_00790284 */

void FUN_00790284(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0079028c to 0089029b has its CatchHandler @ 0078ca00 */
  param_1[0x4b] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0079029c to 008902ab has its CatchHandler @ 007907f4 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 007902c0 to 008902d7 has its CatchHandler @ 00790810 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 007902d8 to 008902e3 has its CatchHandler @ 0078ca00 */
  param_1[9] = param_2[9];
                    /* try { // try from 007902e4 to 008902f3 has its CatchHandler @ 007907f0 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00790308 to 0089031f has its CatchHandler @ 0079078c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 00790320 to 0089032f has its CatchHandler @ 0078ca00 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 00790330 to 0089033f has its CatchHandler @ 007907ec */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 00790354 to 0089036b has its CatchHandler @ 00790788 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0079036c to 00890377 has its CatchHandler @ 0078ca00 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 00790378 to 00890387 has its CatchHandler @ 00790794 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 0079039c to 008903b3 has its CatchHandler @ 00790770 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 007903b4 to 008903c3 has its CatchHandler @ 0078ca00 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 007903c4 to 008903d3 has its CatchHandler @ 00790784 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 007903e8 to 008903ff has its CatchHandler @ 0079076c */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 00790400 to 0089040f has its CatchHandler @ 0078ca00 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 00790410 to 0089041f has its CatchHandler @ 00790780 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 00790434 to 0089044b has its CatchHandler @ 00790768 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* try { // try from 0079044c to 0089045b has its CatchHandler @ 0078ca00 */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* try { // try from 0079045c to 0089046b has its CatchHandler @ 0079077c */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* try { // try from 00790480 to 00890497 has its CatchHandler @ 00790764 */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
                    /* try { // try from 00790498 to 008904a7 has its CatchHandler @ 0078ca00 */
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* try { // try from 007904a8 to 008904b7 has its CatchHandler @ 00790778 */
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
                    /* try { // try from 007904cc to 008904e3 has its CatchHandler @ 00790760 */
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
                    /* try { // try from 007904e4 to 008904ef has its CatchHandler @ 0078ca00 */
  param_1[0x4a] = param_2[0x4a];
  return;
}


/* ELF VA 0x006904ec | FUN_007904ec */

void FUN_007904ec(undefined8 *param_1)

{
                    /* try { // try from 007904f0 to 008904ff has its CatchHandler @ 00790774 */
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


/* ELF VA 0x00690504 | FUN_00790504 */

void FUN_00790504(void)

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
  
                    /* try { // try from 00790514 to 0089052b has its CatchHandler @ 0079075c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0079052c to 0089055f has its CatchHandler @ 0078ca00 */
  uStack_68 = 0xebbc44ca8db9d7ab;
  local_70 = 0xdcbd78cb1339202f;
  uStack_58 = 0x49e214a0e3ddb35b;
  uStack_60 = 0xd4bd70cb8cb9e0aa;
  uStack_48 = 0xddab;
  local_50 = 0xdabd7bcbb1b8eeaa;
  uStack_3e = 0x63cbb9ef14a6e3dc;
  uStack_46 = 0xb9d615a1e349;
  uStack_40 = 0xb3c3;
                    /* try { // try from 00790580 to 0089058f has its CatchHandler @ 007909b0 */
  if (((DAT_0098f6f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f6f8), iVar2 != 0)) {
    FUN_007905ec(&DAT_0098fab8,&local_70);
                    /* try { // try from 007905a4 to 008905bb has its CatchHandler @ 007908ec */
    __cxa_atexit(FUN_007907cc,&DAT_0098fab8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098f6f8);
                    /* try { // try from 007905bc to 008905c7 has its CatchHandler @ 0078ca00 */
  }
                    /* try { // try from 00790560 to 0089056f has its CatchHandler @ 00790758 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00790570 to 0089057f has its CatchHandler @ 0078ca00 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006905ec | FUN_007905ec */

void FUN_007905ec(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3a] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 007900dc with catch @ 00790604
                       try { // try from 00790604 to 00890d7b has its CatchHandler @ 0078ca00 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0078ff10 with catch @ 00790618 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0078fe2c with catch @ 0079062c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0078fcb4 with catch @ 00790640 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0078fc60 with catch @ 00790654 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0078fc0c with catch @ 00790668 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 0078fbb8 with catch @ 0079067c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0078fb64 with catch @ 00790690 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 0078fb2c with catch @ 007906a4 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 0078faf8 with catch @ 007906b8 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 0078fac4 with catch @ 007906cc */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0078fa90 with catch @ 007906e0 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 0078fa5c with catch @ 007906f4 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 0078fa28 with catch @ 00790708 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 0078f9f4 with catch @ 0079071c */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 0078f9c0 with catch @ 00790730 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 0078e7c0 with catch @ 00790744 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 00790560 with catch @ 00790758 */
                    /* catch() { ... } // from try @ 00790514 with catch @ 0079075c */
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 007904cc with catch @ 00790760 */
                    /* catch() { ... } // from try @ 00790480 with catch @ 00790764 */
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 00790434 with catch @ 00790768 */
                    /* catch() { ... } // from try @ 007903e8 with catch @ 0079076c */
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 0079039c with catch @ 00790770 */
                    /* catch() { ... } // from try @ 007904f0 with catch @ 00790774 */
  param_1[0x2f] = param_2[0x2f];
                    /* catch() { ... } // from try @ 007904a8 with catch @ 00790778 */
                    /* catch() { ... } // from try @ 0079045c with catch @ 0079077c */
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 00790410 with catch @ 00790780 */
                    /* catch() { ... } // from try @ 007903c4 with catch @ 00790784 */
  param_1[0x31] = param_2[0x31];
                    /* catch() { ... } // from try @ 00790354 with catch @ 00790788 */
                    /* catch() { ... } // from try @ 00790308 with catch @ 0079078c */
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 00790274 with catch @ 00790790 */
                    /* catch() { ... } // from try @ 00790378 with catch @ 00790794 */
  param_1[0x33] = param_2[0x33];
                    /* catch() { ... } // from try @ 0078e864 with catch @ 00790798 */
  param_1[0x34] = param_2[0x34];
                    /* catch() { ... } // from try @ 00790228 with catch @ 007907a0 */
                    /* catch() { ... } // from try @ 007901e0 with catch @ 007907a4 */
  param_1[0x35] = param_2[0x35];
                    /* catch() { ... } // from try @ 00790198 with catch @ 007907a8 */
                    /* catch() { ... } // from try @ 0079014c with catch @ 007907ac */
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 007900ac with catch @ 007907b0 */
                    /* catch() { ... } // from try @ 00790060 with catch @ 007907b4 */
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 0078e058 with catch @ 007907b8 */
                    /* catch() { ... } // from try @ 00790018 with catch @ 007907bc */
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 0078ffd0 with catch @ 007907c0 */
                    /* catch() { ... } // from try @ 0078ff84 with catch @ 007907c4 */
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 0078fe00 with catch @ 007907c8 */
  return;
}


/* ELF VA 0x006907cc | FUN_007907cc */

void FUN_007907cc(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0078fdb8 with catch @ 007907d0 */
  *(undefined8 *)((long)param_1 + 0x32) = 0;
  *(undefined8 *)((long)param_1 + 0x2a) = 0;
                    /* catch() { ... } // from try @ 0078fd70 with catch @ 007907d8 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0078fd24 with catch @ 007907e0 */
  return;
}


/* ELF VA 0x006907e4 | FUN_007907e4 */

void FUN_007907e4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0078f928 with catch @ 007907e8 */
                    /* catch() { ... } // from try @ 00790330 with catch @ 007907ec */
                    /* catch() { ... } // from try @ 007902e4 with catch @ 007907f0 */
                    /* catch() { ... } // from try @ 0079029c with catch @ 007907f4 */
                    /* catch() { ... } // from try @ 00790250 with catch @ 007907f8 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0078f8dc with catch @ 007907fc */
                    /* catch() { ... } // from try @ 0078f890 with catch @ 00790800 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0078f844 with catch @ 00790808 */
                    /* catch() { ... } // from try @ 0078dda4 with catch @ 00790810
                       catch() { ... } // from try @ 007902c0 with catch @ 00790810 */
                    /* catch() { ... } // from try @ 0078e840 with catch @ 00790814 */
  uStack_48 = 0xdecdd9b0f99addfd;
  local_50 = 0xd1cd79d49af7950d;
  uStack_38 = 0x315ead2599f7b60d;
  uStack_40 = 0xeecc44d591f78d0c;
                    /* catch() { ... } // from try @ 00790204 with catch @ 00790818 */
  local_30 = 0xdd;
                    /* catch() { ... } // from try @ 007901bc with catch @ 0079081c */
                    /* catch() { ... } // from try @ 00790174 with catch @ 00790820 */
                    /* catch() { ... } // from try @ 00790128 with catch @ 00790824 */
                    /* catch() { ... } // from try @ 00790088 with catch @ 00790828 */
                    /* catch() { ... } // from try @ 0078fe80 with catch @ 00790850 */
                    /* catch() { ... } // from try @ 0078fddc with catch @ 00790854 */
                    /* catch() { ... } // from try @ 0078fd94 with catch @ 00790858 */
                    /* catch() { ... } // from try @ 0078fd4c with catch @ 0079085c */
                    /* catch() { ... } // from try @ 0078fd00 with catch @ 00790860 */
  if (((DAT_0098f710 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098f710), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0078f970 with catch @ 00790864 */
                    /* catch() { ... } // from try @ 0078f950 with catch @ 00790868 */
                    /* catch() { ... } // from try @ 0078e450 with catch @ 0079086c */
                    /* catch() { ... } // from try @ 0078f724 with catch @ 00790870 */
    FUN_007908c4(&DAT_0098f958,&local_50);
                    /* catch() { ... } // from try @ 0078dc2c with catch @ 00790874 */
    __cxa_atexit(FUN_007909dc,&DAT_0098f958,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0078db20 with catch @ 0079088c */
    FUN_00850a04(&DAT_0098f710);
  }
                    /* catch() { ... } // from try @ 0079003c with catch @ 0079082c */
                    /* catch() { ... } // from try @ 0078fff4 with catch @ 00790830 */
                    /* catch() { ... } // from try @ 0078f770 with catch @ 00790834 */
                    /* catch() { ... } // from try @ 0078ffac with catch @ 00790838 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0078ff60 with catch @ 0079083c */
                    /* catch() { ... } // from try @ 0078fec0 with catch @ 00790840 */
                    /* catch() { ... } // from try @ 0078fee4 with catch @ 00790844 */
                    /* catch() { ... } // from try @ 0078fea0 with catch @ 0079084c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006908c4 | FUN_007908c4 */

void FUN_007908c4(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0078d068 with catch @ 007908c8 */
                    /* catch() { ... } // from try @ 0078cfbc with catch @ 007908cc */
  param_1[0x21] = 1;
                    /* catch() { ... } // from try @ 0078cf1c with catch @ 007908d0 */
                    /* catch() { ... } // from try @ 0078ce7c with catch @ 007908d4 */
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0078cddc with catch @ 007908d8 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 007905ec with catch @ 007908e8 */
                    /* catch() { ... } // from try @ 007905a4 with catch @ 007908ec */
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0078f904 with catch @ 007908f0 */
                    /* catch() { ... } // from try @ 0078e420 with catch @ 007908f4
                       catch() { ... } // from try @ 00790114 with catch @ 007908f4 */
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0078f7bc with catch @ 007908f8 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0078f8b8 with catch @ 00790908 */
                    /* catch() { ... } // from try @ 0078dc00 with catch @ 0079090c
                       catch() { ... } // from try @ 0078ff4c with catch @ 0079090c */
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 0078f86c with catch @ 00790910 */
                    /* catch() { ... } // from try @ 0078d18c with catch @ 00790914
                       catch() { ... } // from try @ 0078fe6c with catch @ 00790914 */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0078f820 with catch @ 0079091c */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 0078d038 with catch @ 00790920
                       catch() { ... } // from try @ 0078fcec with catch @ 00790920 */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0078cf90 with catch @ 00790928
                       catch() { ... } // from try @ 0078fc98 with catch @ 00790928 */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 0078cef0 with catch @ 00790930
                       catch() { ... } // from try @ 0078fc44 with catch @ 00790930 */
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0078ce50 with catch @ 00790938
                       catch() { ... } // from try @ 0078fbf0 with catch @ 00790938 */
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0078cdb0 with catch @ 00790940
                       catch() { ... } // from try @ 0078fb9c with catch @ 00790940 */
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0078f800 with catch @ 00790948 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0078f6dc with catch @ 00790958 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0078f7e0 with catch @ 00790968 */
                    /* catch() { ... } // from try @ 0078f798 with catch @ 0079096c */
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 0078dae8 with catch @ 00790970 */
                    /* catch() { ... } // from try @ 0078f74c with catch @ 00790974 */
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 0078f5e4 with catch @ 00790978 */
                    /* catch() { ... } // from try @ 0078e768 with catch @ 0079097c */
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 0078f700 with catch @ 00790980 */
                    /* catch() { ... } // from try @ 0078f59c with catch @ 00790984 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 0078f554 with catch @ 00790994 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 0078f50c with catch @ 007909a4 */
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 007905c8 with catch @ 007909ac */
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 00790580 with catch @ 007909b0 */
                    /* catch() { ... } // from try @ 0078f694 with catch @ 007909b4 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 0078e650 with catch @ 007909c4 */
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 0078f4c4 with catch @ 007909c8 */
                    /* catch() { ... } // from try @ 0078f47c with catch @ 007909cc */
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 0078f434 with catch @ 007909d0 */
                    /* catch() { ... } // from try @ 0078f3ec with catch @ 007909d4 */
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 0078f3a0 with catch @ 007909d8 */
  return;
}


/* ELF VA 0x006909dc | FUN_007909dc */

void FUN_007909dc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 0078f1fc with catch @ 007909ec */
  return;
}


/* ELF VA 0x006909f0 | FUN_007909f0 */

void FUN_007909f0(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0078f670 with catch @ 007909f4 */
                    /* catch() { ... } // from try @ 0078f650 with catch @ 007909f8 */
  if (*(char *)((long)param_1 + 0x21) != '\0') {
                    /* catch() { ... } // from try @ 0078f608 with catch @ 007909fc */
                    /* catch() { ... } // from try @ 0078f1b0 with catch @ 00790a00 */
                    /* catch() { ... } // from try @ 0078f168 with catch @ 00790a08 */
    *(undefined1 *)((long)param_1 + 0x21) = 0;
                    /* catch() { ... } // from try @ 0078f120 with catch @ 00790a10 */
                    /* catch() { ... } // from try @ 0078f0d8 with catch @ 00790a18 */
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xdd;
    param_1[1] = param_1[1] ^ 0x611df90529270ddd;
    *param_1 = *param_1 ^ 0x611df90529270ddd;
                    /* catch() { ... } // from try @ 0078f090 with catch @ 00790a20 */
    param_1[3] = param_1[3] ^ 0x611df90529270ddd;
    param_1[2] = param_1[2] ^ 0x611df90529270ddd;
  }
  return;
}


/* ELF VA 0x00690a28 | FUN_00790a28 */

bool FUN_00790a28(char *param_1,char *param_2)

{
  long lVar1;
  bool bVar2;
  size_t __n;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  void *__dest;
  undefined8 local_68;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 0078f044 with catch @ 00790a2c */
                    /* catch() { ... } // from try @ 0078e0ac with catch @ 00790a30 */
                    /* catch() { ... } // from try @ 0078e0cc with catch @ 00790a34 */
                    /* catch() { ... } // from try @ 0078e0bc with catch @ 00790a38 */
                    /* catch() { ... } // from try @ 0078effc with catch @ 00790a3c */
                    /* catch() { ... } // from try @ 0078efb4 with catch @ 00790a40 */
                    /* catch() { ... } // from try @ 0078f338 with catch @ 00790a44 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0078f2f0 with catch @ 00790a54 */
  if (*param_1 != '\x01') {
                    /* catch() { ... } // from try @ 0078ef90 with catch @ 00790b40 */
                    /* catch() { ... } // from try @ 0078ef44 with catch @ 00790b44 */
                    /* catch() { ... } // from try @ 0078eedc with catch @ 00790b48 */
    uVar4 = FUN_0086ac5c(0x20);
                    /* catch() { ... } // from try @ 0078ee90 with catch @ 00790b58 */
    local_68 = FUN_00365b9c(param_1);
                    /* catch() { ... } // from try @ 0078eda4 with catch @ 00790b5c */
                    /* catch() { ... } // from try @ 0078ed58 with catch @ 00790b6c */
    FUN_0036efe8(&local_60,"cannot use erase() with ",&local_68);
                    /* catch() { ... } // from try @ 0078ee48 with catch @ 00790b7c */
    FUN_0036edf8(uVar4,0x133,&local_60,param_1);
                    /* catch() { ... } // from try @ 0078ed10 with catch @ 00790b8c */
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 0078db6c with catch @ 00790ba0 */
                    /* catch() { ... } // from try @ 0078ef30 with catch @ 00790ba4 */
                    /* catch() { ... } // from try @ 0078cabc with catch @ 00790bac */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0078cacc with catch @ 00790bb4 */
      FUN_0086ad7c(uVar4,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00790c30;
  }
  lVar5 = *(long *)(param_1 + 8);
                    /* catch() { ... } // from try @ 0078ef68 with catch @ 00790a64 */
  __n = strlen(param_2);
                    /* catch() { ... } // from try @ 0078ef00 with catch @ 00790a6c */
                    /* catch() { ... } // from try @ 0078eeb4 with catch @ 00790a70 */
  if (0xffffffffffffffef < __n) {
                    /* catch() { ... } // from try @ 0078cb08 with catch @ 00790bbc */
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_60);
    }
    goto LAB_00790c30;
  }
                    /* catch() { ... } // from try @ 0078ee6c with catch @ 00790a78 */
                    /* catch() { ... } // from try @ 0078f578 with catch @ 00790a7c */
  if (__n < 0x17) {
                    /* catch() { ... } // from try @ 0078f530 with catch @ 00790a80 */
                    /* catch() { ... } // from try @ 0078f4e8 with catch @ 00790a84 */
                    /* catch() { ... } // from try @ 0078f62c with catch @ 00790a88 */
    __dest = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00790ab4;
  }
  else {
                    /* catch() { ... } // from try @ 0078f4a0 with catch @ 00790a98 */
                    /* catch() { ... } // from try @ 0078f410 with catch @ 00790a9c */
                    /* catch() { ... } // from try @ 0078f3c8 with catch @ 00790aa0 */
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
                    /* catch() { ... } // from try @ 0078f458 with catch @ 00790aa4 */
    local_60 = (__n | 0xf) + 2;
                    /* catch() { ... } // from try @ 0078f37c with catch @ 00790aa8 */
                    /* catch() { ... } // from try @ 0078f35c with catch @ 00790aac */
                    /* catch() { ... } // from try @ 0078f314 with catch @ 00790ab0 */
    local_58 = __n;
    local_50 = __dest;
LAB_00790ab4:
                    /* catch() { ... } // from try @ 0078f2cc with catch @ 00790ab4 */
                    /* catch() { ... } // from try @ 0078f284 with catch @ 00790ab8 */
                    /* catch() { ... } // from try @ 0078ee20 with catch @ 00790abc */
    memcpy(__dest,param_2,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* catch() { ... } // from try @ 0078f264 with catch @ 00790acc */
                    /* catch() { ... } // from try @ 0078f244 with catch @ 00790ad0 */
  lVar3 = FUN_003a9d58(lVar5,&local_60);
                    /* catch() { ... } // from try @ 0078f224 with catch @ 00790ad4 */
                    /* catch() { ... } // from try @ 0078f1d8 with catch @ 00790ad8 */
                    /* catch() { ... } // from try @ 0078f18c with catch @ 00790adc */
  bVar2 = lVar5 + 8 != lVar3;
                    /* catch() { ... } // from try @ 0078f144 with catch @ 00790ae0 */
  if (bVar2) {
                    /* catch() { ... } // from try @ 0078f0fc with catch @ 00790ae4 */
                    /* catch() { ... } // from try @ 0078f0b4 with catch @ 00790ae8 */
    FUN_0036f07c(lVar5);
                    /* catch() { ... } // from try @ 0078f06c with catch @ 00790aec */
  }
                    /* catch() { ... } // from try @ 0078f020 with catch @ 00790b38 */
  if ((local_60 & 1) != 0) {
                    /* catch() { ... } // from try @ 0078d2f8 with catch @ 00790afc */
    free(local_50);
  }
                    /* catch() { ... } // from try @ 0078cc5c with catch @ 00790b04 */
                    /* catch() { ... } // from try @ 0078dd38 with catch @ 00790b0c */
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 0078d488 with catch @ 00790b10 */
                    /* catch() { ... } // from try @ 0078d4a0 with catch @ 00790b20 */
    return bVar2;
  }
LAB_00790c30:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00690c34 | FUN_00790c34 */

bool FUN_00790c34(char *param_1,char *param_2)

{
  long lVar1;
  bool bVar2;
  size_t __n;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  void *__dest;
  undefined8 local_68;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 0078d934 with catch @ 00790c44 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0078ed80 with catch @ 00790c54 */
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0078ed34 with catch @ 00790c58 */
                    /* catch() { ... } // from try @ 0078ecec with catch @ 00790c5c */
                    /* catch() { ... } // from try @ 0078eb3c with catch @ 00790c60 */
                    /* catch() { ... } // from try @ 0078eaf0 with catch @ 00790c64 */
  if (*param_1 != '\x01') {
    uVar4 = FUN_0086ac5c(0x20);
    local_68 = FUN_00365b9c(param_1);
    FUN_0036efe8(&local_60,"cannot use erase() with ",&local_68);
    FUN_0036edf8(uVar4,0x133,&local_60,param_1);
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar4,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00790e3c;
  }
                    /* catch() { ... } // from try @ 0078eaa4 with catch @ 00790c68 */
  lVar5 = *(long *)(param_1 + 8);
  __n = strlen(param_2);
                    /* catch() { ... } // from try @ 0078ec38 with catch @ 00790c78 */
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_60);
    }
    goto LAB_00790e3c;
  }
                    /* catch() { ... } // from try @ 0078ea58 with catch @ 00790c88 */
  if (__n < 0x17) {
                    /* catch() { ... } // from try @ 0078eca4 with catch @ 00790c90 */
                    /* catch() { ... } // from try @ 0078ec5c with catch @ 00790c94 */
    __dest = (void *)((ulong)&local_60 | 1);
                    /* catch() { ... } // from try @ 0078ec14 with catch @ 00790c98 */
    local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
                    /* catch() { ... } // from try @ 0078ebf4 with catch @ 00790c9c */
    if (__n != 0) goto LAB_00790cc0;
  }
  else {
                    /* catch() { ... } // from try @ 0078eb60 with catch @ 00790ca4 */
                    /* catch() { ... } // from try @ 0078ecc8 with catch @ 00790ca8
                       catch() { ... } // from try @ 0078edd0 with catch @ 00790ca8 */
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
    local_60 = (__n | 0xf) + 2;
                    /* catch() { ... } // from try @ 0078eb18 with catch @ 00790cb8 */
                    /* catch() { ... } // from try @ 0078eacc with catch @ 00790cbc */
    local_58 = __n;
    local_50 = __dest;
LAB_00790cc0:
                    /* catch() { ... } // from try @ 0078ea80 with catch @ 00790cc0 */
    memcpy(__dest,param_2,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* catch() { ... } // from try @ 0078ea34 with catch @ 00790cd8 */
  lVar3 = FUN_003a9d58(lVar5,&local_60);
  bVar2 = lVar5 + 8 != lVar3;
  if (bVar2) {
    FUN_0036f07c(lVar5);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar2;
  }
LAB_00790e3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00690e40 | _INIT_71 */

void _INIT_71(void)

{
  DAT_0098f8e8 = 0;
  DAT_0098f8f0 = 0;
  DAT_0098f8f8 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0098f8e8,&PTR_LOOP_008764b0);
  DAT_0098f908 = 0;
  DAT_0098f910 = 0;
  DAT_0098f900 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0098f900,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_00828d70,&DAT_0098f97c,&PTR_LOOP_008764b0);
  DAT_0098f938 = 0;
                    /* catch() { ... } // from try @ 00790f00 with catch @ 00790eb4 */
  DAT_0098f948 = 0;
  DAT_0098f950 = 0;
  DAT_0098f940 = 0;
  __cxa_atexit(FUN_005e2d24,&DAT_0098f938,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00690ee0 | FUN_00790ee0 */

/* WARNING: Removing unreachable block (ram,0x007910b0) */
/* WARNING: Type propagation algorithm not settling */

void FUN_00790ee0(undefined8 *param_1,byte *param_2)

{
  size_t __n;
  byte *__src;
  byte bVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  char *__src_00;
  long *plVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  long *plVar9;
  size_t __n_00;
  undefined8 *puVar10;
  void *pvVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  size_t __n_01;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long *plVar20;
  long *plVar21;
  long lVar22;
  undefined1 auStack_22c [4];
  long *local_228;
  long *local_220;
  void *local_218;
  void *local_210;
  void *pvStack_208;
  void *local_200;
  long *local_1f0;
  long *plStack_1e8;
  ulong local_1d8;
  ulong local_1d0;
  void *local_1c8;
  undefined **local_1c0 [2];
  undefined1 auStack_1b0 [16];
  byte abStack_1a0 [152];
  undefined **appuStack_108 [19];
  long local_70;
  
                    /* try { // try from 00790efc to 00890eff has its CatchHandler @ 00790fc0 */
                    /* try { // try from 00790f00 to 00890fd7 has its CatchHandler @ 00790eb4 */
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  bVar1 = *param_2;
  uVar16 = *(ulong *)(param_2 + 8);
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  local_1c8 = (void *)0x0;
  uVar19 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar19 = uVar16;
  }
  if (uVar19 == 0) {
    uVar13 = FUN_0086ac5c(0x10);
    uVar14 = FUN_00791b30();
                    /* catch() { ... } // from try @ 007917f4 with catch @ 0079186c */
    FUN_008257ac(uVar13,uVar14);
                    /* catch() { ... } // from try @ 00791744 with catch @ 00791880 */
    if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 007917dc with catch @ 00791894 */
                    /* catch() { ... } // from try @ 00791654 with catch @ 00791898 */
                    /* catch() { ... } // from try @ 00791660 with catch @ 0079189c */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
    }
  }
  else {
    plStack_1e8 = (long *)FUN_0086ab34(0x58);
    *plStack_1e8 = (long)&PTR_FUN_00878d28;
    plStack_1e8[1] = 0;
    plStack_1e8[2] = 0;
    local_1f0 = plStack_1e8 + 3;
    plStack_1e8[4] = 0;
    *local_1f0 = 0;
    plStack_1e8[6] = 0;
    plStack_1e8[5] = 0;
    plStack_1e8[8] = 0;
    plStack_1e8[7] = 0;
    plStack_1e8[10] = 0;
    plStack_1e8[9] = 0;
    puVar8 = (ulong *)FUN_0086c640(&DAT_0093cc90);
                    /* catch() { ... } // from try @ 00790efc with catch @ 00790fc0 */
    plVar9 = (long *)FUN_0086c640(&DAT_0093ccb0);
    lVar18 = 0;
    uVar19 = 0;
    do {
      thunk_FUN_00826214(&local_1d8,(&DAT_0095ddb8)[lVar18]);
      if (((DAT_0098fc80 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0098fc80), iVar7 != 0)) {
        FUN_00797904();
        if (DAT_0098fc32 != '\0') {
          DAT_0098fc32 = '\0';
          DAT_0098fc30._0_1_ = (byte)DAT_0098fc30 ^ 5;
          DAT_0098fc30._1_1_ = DAT_0098fc30._1_1_ ^ 0x35;
        }
                    /* catch() { ... } // from try @ 00791534 with catch @ 007915b0 */
        DAT_0098fc78 = (char *)&DAT_0098fc30;
        FUN_00850a04(&DAT_0098fc80);
      }
      __src_00 = DAT_0098fc78;
      bVar1 = *param_2;
      __n = (ulong)(bVar1 >> 1);
      if ((bVar1 & 1) != 0) {
        __n = *(size_t *)(param_2 + 8);
      }
      __n_00 = strlen(DAT_0098fc78);
      plVar12 = (long *)(__n + __n_00);
      if ((long *)0xffffffffffffffef < plVar12) {
        if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_228);
        }
        goto LAB_00791b2c;
      }
      if (plVar12 < (long *)0x17) {
        local_220 = (long *)0x0;
        local_218 = (void *)0x0;
                    /* catch() { ... } // from try @ 007910f0 with catch @ 007910a4 */
        local_228 = (long *)(ulong)(byte)(((uint)plVar12 & 0xff) << 1);
        pvVar11 = (void *)((ulong)&local_228 | 1);
      }
      else {
        uVar16 = ((ulong)plVar12 | 0xf) + 1;
        local_218 = (void *)FUN_0086ab34(uVar16);
        local_228 = (long *)(uVar16 | 1);
        local_220 = plVar12;
        pvVar11 = local_218;
                    /* catch() { ... } // from try @ 007910ec with catch @ 00791184 */
      }
      if (__n != 0) {
        __src = param_2 + 1;
        if ((bVar1 & 1) != 0) {
          __src = *(byte **)(param_2 + 0x10);
        }
        memmove(pvVar11,__src,__n);
      }
      if (__n_00 != 0) {
        memmove((void *)((long)pvVar11 + __n),__src_00,__n_00);
      }
                    /* try { // try from 007910ec to 008910ef has its CatchHandler @ 00791184 */
                    /* try { // try from 007910f0 to 0089119b has its CatchHandler @ 007910a4 */
      *(undefined1 *)((long)((long)pvVar11 + __n) + __n_00) = 0;
      uVar16 = local_1d8 >> 1 & 0x7f;
      pvVar11 = (void *)((ulong)&local_1d8 | 1);
      if ((local_1d8 & 1) != 0) {
        uVar16 = local_1d0;
        pvVar11 = local_1c8;
      }
      puVar10 = (undefined8 *)FUN_0081b7f0(&local_228,pvVar11,uVar16);
      local_200 = (void *)puVar10[2];
      pvStack_208 = (void *)puVar10[1];
      local_210 = (void *)*puVar10;
      puVar10[1] = 0;
      puVar10[2] = 0;
      *puVar10 = 0;
      FUN_0031e49c(local_1c0,&local_210,6);
      if (((ulong)local_210 & 1) == 0) {
        if (((ulong)local_228 & 1) == 0) goto LAB_00791150;
LAB_007911b0:
        free(local_218);
        bVar1 = abStack_1a0[(long)local_1c0[0][-3]];
      }
      else {
        free(local_200);
        if (((ulong)local_228 & 1) != 0) goto LAB_007911b0;
LAB_00791150:
        bVar1 = abStack_1a0[(long)local_1c0[0][-3]];
      }
      if ((bVar1 & 5) != 0) {
        uVar13 = FUN_0086ac5c(0x10);
        uVar14 = FUN_00791c80();
        FUN_008257ac(uVar13,uVar14);
        if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_00791b2c;
      }
      FUN_0082a54c(local_1c0);
                    /* try { // try from 007911e4 to 008911e7 has its CatchHandler @ 00791220 */
                    /* try { // try from 007911e8 to 00891237 has its CatchHandler @ 0079119c */
      if (__n_01 - 0x1000001 < 0xffffffffff000020) {
        uVar13 = FUN_0086ac5c(0x10);
        uVar14 = FUN_00791da4();
                    /* try { // try from 00791744 to 00891747 has its CatchHandler @ 00791880 */
        FUN_008257ac(uVar13,uVar14);
        if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_00791b2c;
      }
      pvVar11 = (void *)FUN_0086ab34(__n_01);
      local_210 = pvVar11;
      local_200 = (void *)((long)pvVar11 + __n_01);
      memset(pvVar11,0,__n_01);
      pvStack_208 = (void *)((long)pvVar11 + __n_01);
                    /* catch() { ... } // from try @ 007911e4 with catch @ 00791220 */
      FUN_0082a648(local_1c0,0,0);
      plVar12 = (long *)FUN_0082a454(local_1c0,pvVar11,__n_01);
      if (((*(byte *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x20) & 5) != 0) ||
         (uVar16 = FUN_00791ebc(&local_210), (uVar16 & 1) == 0)) {
        uVar13 = FUN_0086ac5c(0x10);
        uVar14 = FUN_00792360();
        FUN_008257ac(uVar13,uVar14);
        if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_00791b2c;
      }
      local_220 = (long *)FUN_0086ab34(0x58);
      *local_220 = (long)&PTR_FUN_00878d78;
      local_220[1] = 0;
      local_220[2] = 0;
      local_220[6] = 0;
      local_220[5] = 0;
      local_220[8] = 0;
      local_220[7] = 0;
      local_220[10] = 0;
      local_220[9] = 0;
      local_228 = local_220 + 3;
      local_220[4] = 0;
      *local_228 = 0;
      FUN_0032e6b8(pvVar11,__n_01,local_220 + 4);
      plVar12 = local_1f0;
      if (lVar18 == 0) {
LAB_00791384:
        plVar12 = local_1f0 + lVar18 * 2;
        lVar22 = *plVar12;
        pvVar11 = local_210;
      }
      else {
        lVar22 = *local_1f0;
                    /* catch() { ... } // from try @ 007912fc with catch @ 007912b0 */
        if (((*(long *)(lVar22 + 8) == local_228[1] && *(long *)(lVar22 + 0x10) == local_228[2]) &&
            *(long *)(lVar22 + 0x18) == local_228[3]) && *(long *)(lVar22 + 0x20) == local_228[4]) {
                    /* try { // try from 0079134c to 0089149f has its CatchHandler @ 0079134c
                       catch() { ... } // from try @ 0079134c with catch @ 0079134c
                       catch() { ... } // from try @ 007914a8 with catch @ 0079134c
                       catch() { ... } // from try @ 00791538 with catch @ 0079134c */
          lVar17 = local_1f0[1];
        }
        else {
          if (lVar18 == 1) goto LAB_00791384;
          lVar22 = local_1f0[2];
                    /* try { // try from 007912f8 to 008912fb has its CatchHandler @ 00791334 */
                    /* try { // try from 007912fc to 0089134b has its CatchHandler @ 007912b0 */
          if (((*(long *)(lVar22 + 8) == local_228[1] && *(long *)(lVar22 + 0x10) == local_228[2])
              && *(long *)(lVar22 + 0x18) == local_228[3]) &&
              *(long *)(lVar22 + 0x20) == local_228[4]) {
            lVar17 = local_1f0[3];
          }
          else {
            if ((lVar18 == 2) ||
               (lVar22 = local_1f0[4],
               ((*(long *)(lVar22 + 8) != local_228[1] || *(long *)(lVar22 + 0x10) != local_228[2])
               || *(long *)(lVar22 + 0x18) != local_228[3]) ||
               *(long *)(lVar22 + 0x20) != local_228[4])) goto LAB_00791384;
                    /* catch() { ... } // from try @ 007912f8 with catch @ 00791334 */
            lVar17 = local_1f0[5];
          }
        }
        if (lVar17 != 0) {
          FUN_0086d320(1,lVar17 + 8);
        }
        plVar12 = plVar12 + lVar18 * 2;
        plVar20 = (long *)plVar12[1];
        *plVar12 = lVar22;
        plVar12[1] = lVar17;
        if ((plVar20 == (long *)0x0) ||
           (lVar22 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar22 != 0)) goto LAB_00791384;
        (**(code **)(*plVar20 + 0x10))(plVar20);
        FUN_00825464(plVar20);
        plVar12 = local_1f0 + lVar18 * 2;
        lVar22 = *plVar12;
        pvVar11 = local_210;
      }
      plVar20 = local_220;
      local_210 = pvVar11;
      if (lVar22 == 0) {
        uVar2 = (*(uint *)((long)pvVar11 + 0x10) & 0xff00ff00) >> 8 |
                (*(uint *)((long)pvVar11 + 0x10) & 0xff00ff) << 8;
        uVar3 = (*(uint *)((long)pvVar11 + 0x14) & 0xff00ff00) >> 8 |
                (*(uint *)((long)pvVar11 + 0x14) & 0xff00ff) << 8;
        uVar16 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10) * (ulong)(uVar3 >> 0x10 | uVar3 << 0x10) *
                 0xc + 0x2000000;
        if (0x9ffffff < uVar16) {
          uVar16 = 0xa000000;
        }
        *puVar8 = uVar16;
        iVar7 = (int)pvStack_208 - (int)pvVar11;
        iVar6 = FUN_0079246c(pvVar11,iVar7,local_228,(int *)((long)local_228 + 4),auStack_22c);
        if (iVar6 == 0) {
          uVar13 = FUN_0086ac5c(0x10);
          uVar14 = FUN_00792694();
                    /* try { // try from 007917dc to 008917e3 has its CatchHandler @ 00791894 */
          FUN_008257ac(uVar13,uVar14);
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 007917f4 to 008917f7 has its CatchHandler @ 0079186c */
                    /* try { // try from 007917f8 to 008918cb has its CatchHandler @ 00791604 */
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00791b2c;
        }
        uVar16 = (long)(int)*local_228 * (long)*(int *)((long)local_228 + 4) * 4;
        uVar19 = uVar16 + uVar19;
        if (0x4000000 < uVar19) {
          uVar13 = FUN_0086ac5c(0x10);
          uVar14 = FUN_007927dc();
          FUN_008257ac(uVar13,uVar14);
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00791b2c;
        }
        lVar22 = FUN_007928e8(pvVar11,iVar7,local_228,(int *)((long)local_228 + 4),auStack_22c);
        if (lVar22 == 0) {
          uVar13 = FUN_0086ac5c(0x10);
          uVar14 = FUN_00795aec();
          FUN_008257ac(uVar13,uVar14);
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00791b2c;
        }
        FUN_003084cc(local_228 + 5,lVar22,lVar22 + uVar16,uVar16);
        plVar5 = local_220;
        plVar20 = local_228;
        if (uVar16 != 0) {
          uVar15 = 3;
          do {
            *(undefined1 *)(local_228[5] + uVar15) = 0xff;
            uVar15 = uVar15 + 4;
          } while (uVar15 < uVar16);
        }
                    /* try { // try from 007914a0 to 008914a7 has its CatchHandler @ 007915d4 */
        if (local_220 != (long *)0x0) {
                    /* try { // try from 007914a8 to 008914ff has its CatchHandler @ 0079134c */
          FUN_0086d320(1,local_220 + 1);
        }
        plVar21 = (long *)plVar12[1];
        *plVar12 = (long)plVar20;
        plVar12[1] = (long)plVar5;
        if ((plVar21 != (long *)0x0) &&
           (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar21 + 1), lVar17 == 0)) {
          (**(code **)(*plVar21 + 0x10))(plVar21);
          FUN_00825464(plVar21);
        }
        *plVar9 = *plVar9 - *(long *)(lVar22 + -0x10);
        free((long *)(lVar22 + -0x10));
        plVar20 = local_220;
                    /* try { // try from 00791500 to 00891503 has its CatchHandler @ 007915ec */
      }
      local_220 = plVar20;
      if ((plVar20 != (long *)0x0) &&
         (lVar22 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar22 == 0)) {
                    /* try { // try from 00791534 to 00891537 has its CatchHandler @ 007915b0 */
        (**(code **)(*plVar20 + 0x10))(plVar20);
                    /* try { // try from 00791538 to 00891603 has its CatchHandler @ 0079134c */
        FUN_00825464(plVar20);
      }
      if (local_210 != (void *)0x0) {
        free(local_210);
      }
      appuStack_108[0] = &PTR_FUN_00879c28;
      local_1c0[0] = &PTR_FUN_00879c00;
      FUN_0082b42c(auStack_1b0);
      FUN_00829bcc(local_1c0,&PTR_DAT_00879c40);
      thunk_FUN_00829674(appuStack_108);
      plVar20 = plStack_1e8;
      plVar12 = local_1f0;
      lVar18 = lVar18 + 1;
    } while (lVar18 != 4);
    local_1f0 = (long *)0x0;
    plStack_1e8 = (long *)0x0;
    plVar9 = (long *)param_1[2];
    param_1[2] = plVar20;
    param_1[1] = plVar12;
                    /* catch() { ... } // from try @ 007914a0 with catch @ 007915d4 */
    if ((plVar9 != (long *)0x0) &&
       (lVar18 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar18 == 0)) {
                    /* catch() { ... } // from try @ 00791500 with catch @ 007915ec */
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_00825464(plVar9);
    }
    plVar9 = plStack_1e8;
                    /* catch() { ... } // from try @ 007917f8 with catch @ 00791604 */
    if ((plStack_1e8 != (long *)0x0) &&
       (lVar18 = FUN_0086d350(0xffffffffffffffff,plStack_1e8 + 1), lVar18 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_00825464(plVar9);
    }
    if ((local_1d8 & 1) != 0) {
      free(local_1c8);
    }
    if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 00791654 to 0089165b has its CatchHandler @ 00791898 */
                    /* try { // try from 00791660 to 0089166b has its CatchHandler @ 0079189c */
      return;
    }
  }
LAB_00791b2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00691b30 | FUN_00791b30 */

undefined8 * FUN_00791b30(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00791a10 with catch @ 00791b38 */
  if (((DAT_0098fc68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098fc68), iVar1 != 0)) {
    FUN_00797584();
    if (DAT_00990116 != '\0') {
      DAT_00990116 = '\0';
      DAT_009900c8 = DAT_009900c8 ^ 0x49edfd3f89812fa5;
      DAT_009900d0 = DAT_009900d0 ^ 0x49edfd3f89812fa5;
      DAT_00990110 = DAT_00990110 ^ 0xa5;
      DAT_009900d8 = DAT_009900d8 ^ 0x49edfd3f89812fa5;
      DAT_009900e0 = DAT_009900e0 ^ 0x49edfd3f89812fa5;
      DAT_00990111 = DAT_00990111 ^ 0x2f;
      DAT_009900e8 = DAT_009900e8 ^ 0x49edfd3f89812fa5;
                    /* try { // try from 00791bec to 00891c7f has its CatchHandler @ 007921c4 */
      DAT_009900f0 = DAT_009900f0 ^ 0x49edfd3f89812fa5;
      DAT_00990112 = DAT_00990112 ^ 0x81;
      DAT_009900f8 = DAT_009900f8 ^ 0x49edfd3f89812fa5;
      DAT_00990113 = DAT_00990113 ^ 0x89;
      DAT_00990100 = DAT_00990100 ^ 0x49edfd3f89812fa5;
      DAT_00990108 = DAT_00990108 ^ 0x49edfd3f89812fa5;
      DAT_00990114 = DAT_00990114 ^ 0x3f;
      DAT_00990115 = DAT_00990115 ^ 0xfd;
    }
    DAT_0098fc60 = &DAT_009900c8;
    FUN_00850a04(&DAT_0098fc68);
    return DAT_0098fc60;
  }
                    /* try { // try from 00791b50 to 00891beb has its CatchHandler @ 00791b50
                       catch() { ... } // from try @ 00791b50 with catch @ 00791b50
                       catch() { ... } // from try @ 00791c80 with catch @ 00791b50
                       catch() { ... } // from try @ 00791cd0 with catch @ 00791b50
                       catch() { ... } // from try @ 00791d34 with catch @ 00791b50
                       catch() { ... } // from try @ 00791ef0 with catch @ 00791b50
                       catch() { ... } // from try @ 00792070 with catch @ 00791b50
                       catch() { ... } // from try @ 007920a4 with catch @ 00791b50
                       catch() { ... } // from try @ 007920d8 with catch @ 00791b50
                       catch() { ... } // from try @ 0079212c with catch @ 00791b50
                       catch() { ... } // from try @ 00792170 with catch @ 00791b50
                       catch() { ... } // from try @ 007921e8 with catch @ 00791b50
                       catch() { ... } // from try @ 007922bc with catch @ 00791b50 */
  return DAT_0098fc60;
}


/* ELF VA 0x00691c80 | FUN_00791c80 */

undefined8 * FUN_00791c80(void)

{
  int iVar1;
  
  if (((DAT_0098fc98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098fc98), iVar1 != 0)) {
    FUN_00797994();
                    /* try { // try from 00791cd0 to 00891d27 has its CatchHandler @ 00791b50 */
    if (DAT_0098ffa4 != '\0') {
      DAT_0098ffa4 = '\0';
      DAT_0098ff68 = DAT_0098ff68 ^ 0x6bdffbd1bffb17b5;
      DAT_0098ff70 = DAT_0098ff70 ^ 0x6bdffbd1bffb17b5;
      DAT_0098ffa0 = DAT_0098ffa0 ^ 0xb5;
      DAT_0098ff78 = DAT_0098ff78 ^ 0x6bdffbd1bffb17b5;
      DAT_0098ff80 = DAT_0098ff80 ^ 0x6bdffbd1bffb17b5;
                    /* try { // try from 00791d28 to 00891d33 has its CatchHandler @ 007921c0 */
      DAT_0098ffa1 = DAT_0098ffa1 ^ 0x17;
                    /* try { // try from 00791d34 to 00891d8b has its CatchHandler @ 00791b50 */
      DAT_0098ff88 = DAT_0098ff88 ^ 0x6bdffbd1bffb17b5;
      DAT_0098ff90 = DAT_0098ff90 ^ 0x6bdffbd1bffb17b5;
      DAT_0098ff98 = DAT_0098ff98 ^ 0x6bdffbd1bffb17b5;
      DAT_0098ffa2 = DAT_0098ffa2 ^ 0xfb;
      DAT_0098ffa3 = DAT_0098ffa3 ^ 0xbf;
    }
    DAT_0098fc90 = &DAT_0098ff68;
    FUN_00850a04(&DAT_0098fc98);
    return DAT_0098fc90;
  }
                    /* try { // try from 00791ca4 to 00891ccf has its CatchHandler @ 007921c4 */
  return DAT_0098fc90;
}


/* ELF VA 0x00691da4 | FUN_00791da4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00791da4(void)

{
  int iVar1;
  
  if (((DAT_0098fcb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098fcb0), iVar1 != 0)) {
    FUN_00797c84();
    if (DAT_009900c7 != '\0') {
      _DAT_00990080 = _DAT_00990080 ^ 0xebe1417985296fdf;
      uRam0000000000990088 = uRam0000000000990088 ^ 0xebe1417985296fdf;
      _DAT_00990090 = _DAT_00990090 ^ 0xebe1417985296fdf;
      uRam0000000000990098 = uRam0000000000990098 ^ 0xebe1417985296fdf;
      DAT_009900c4 = DAT_009900c4 ^ 0x79;
      DAT_009900c5 = DAT_009900c5 ^ 0x41;
      DAT_009900c6 = DAT_009900c6 ^ 0xe1;
      _DAT_009900a0 = _DAT_009900a0 ^ 0xebe1417985296fdf;
      uRam00000000009900a8 = uRam00000000009900a8 ^ 0xebe1417985296fdf;
      _DAT_009900b0 = _DAT_009900b0 ^ 0xebe1417985296fdf;
      uRam00000000009900b8 = uRam00000000009900b8 ^ 0xebe1417985296fdf;
      DAT_009900c7 = '\0';
      DAT_009900c0 = DAT_009900c0 ^ 0x85296fdf;
    }
    DAT_0098fca8 = &DAT_00990080;
    FUN_00850a04(&DAT_0098fcb0);
    return DAT_0098fca8;
  }
  return DAT_0098fca8;
}


/* ELF VA 0x00691ebc | FUN_00791ebc */

bool FUN_00791ebc(long *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  
                    /* try { // try from 00791eec to 00891eef has its CatchHandler @ 007921c8 */
                    /* try { // try from 00791ef0 to 0089202b has its CatchHandler @ 00791b50 */
  if ((0x20 < (ulong)(param_1[1] - *param_1)) && (*(long *)*param_1 == 0xa1a0a0d474e5089)) {
    bVar4 = 0;
    bVar5 = false;
    lVar10 = 8;
    do {
      uVar8 = param_1[1] - *param_1;
      if (uVar8 < lVar10 + 0xcU) {
        return false;
      }
      puVar9 = (uint *)(*param_1 + lVar10);
      uVar3 = (*puVar9 & 0xff00ff00) >> 8 | (*puVar9 & 0xff00ff) << 8;
      uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
      if ((uVar8 - lVar10) - 0xc < (ulong)uVar3) {
        return false;
      }
      puVar1 = puVar9 + 1;
      if (!bVar5) {
                    /* try { // try from 00792280 to 00892283 has its CatchHandler @ 00792294 */
                    /* try { // try from 00792284 to 00892287 has its CatchHandler @ 0079228c */
        if (((DAT_0098fcc8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098fcc8), iVar6 != 0)) {
                    /* catch() { ... } // from try @ 00792284 with catch @ 0079228c */
                    /* catch() { ... } // from try @ 00792280 with catch @ 00792294 */
                    /* catch() { ... } // from try @ 00792208 with catch @ 00792298 */
          FUN_00797fcc();
          DAT_0098fcc0 = (uint *)FUN_00798054(&DAT_0098fc3c);
                    /* catch() { ... } // from try @ 00792200 with catch @ 007922b0 */
          FUN_00850a04(&DAT_0098fcc8);
                    /* catch() { ... } // from try @ 007921e4 with catch @ 007922b4 */
                    /* try { // try from 007922b8 to 008922bb has its CatchHandler @ 007922e4 */
                    /* try { // try from 007922bc to 008922e7 has its CatchHandler @ 00791b50 */
        }
        if (uVar3 != 0xd) {
          return false;
        }
        if (*puVar1 != *DAT_0098fcc0) {
          return false;
        }
      }
                    /* try { // try from 007920d0 to 008920d7 has its CatchHandler @ 007921c4 */
                    /* try { // try from 007920d8 to 008920e3 has its CatchHandler @ 00791b50 */
                    /* try { // try from 007920e4 to 008920f3 has its CatchHandler @ 007921a4 */
      if (((DAT_0098fce0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098fce0), iVar6 != 0)) {
                    /* try { // try from 00792104 to 0089211b has its CatchHandler @ 007921c4 */
        FUN_007980a4();
        DAT_0098fcd8 = (uint *)FUN_00698ddc(&DAT_0098fc44);
        FUN_00850a04(&DAT_0098fce0);
                    /* try { // try from 00792124 to 0089212b has its CatchHandler @ 007921c0 */
                    /* try { // try from 0079212c to 00892137 has its CatchHandler @ 00791b50 */
                    /* try { // try from 00792138 to 00892147 has its CatchHandler @ 007921a0 */
      }
      if (*puVar1 == *DAT_0098fcd8) {
        if (bVar5 || uVar3 != 0xd) {
          return false;
        }
        uVar7 = (puVar9[2] & 0xff00ff00) >> 8 | (puVar9[2] & 0xff00ff) << 8;
        uVar2 = (puVar9[3] & 0xff00ff00) >> 8 | (puVar9[3] & 0xff00ff) << 8;
                    /* try { // try from 0079202c to 00892037 has its CatchHandler @ 00792184 */
        if (0xfff < ((uVar2 >> 0x10 | uVar2 << 0x10) - 1 | (uVar7 >> 0x10 | uVar7 << 0x10) - 1)) {
          return false;
        }
        bVar5 = true;
        uVar8 = 0x11;
LAB_00792038:
        uVar7 = 0xffffffff;
        puVar9 = puVar1;
        do {
          uVar8 = uVar8 - 1;
          uVar7 = *(uint *)(&DAT_001a3644 + ((ulong)((byte)*puVar9 ^ uVar7) & 0xff) * 4) ^
                  uVar7 >> 8;
          puVar9 = (uint *)((long)puVar9 + 1);
        } while (uVar8 != 0);
        uVar7 = ~uVar7;
      }
      else {
        uVar8 = (ulong)(uVar3 + 4);
        if (uVar3 + 4 != 0) goto LAB_00792038;
        uVar7 = 0;
      }
                    /* try { // try from 00792064 to 0089206f has its CatchHandler @ 00792170 */
      uVar2 = *(uint *)((long)puVar1 + (ulong)uVar3 + 4);
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
                    /* try { // try from 00792070 to 00892093 has its CatchHandler @ 00791b50 */
      if (uVar7 != (uVar2 >> 0x10 | uVar2 << 0x10)) {
        return false;
      }
                    /* try { // try from 00792158 to 0089216f has its CatchHandler @ 0079219c */
                    /* catch() { ... } // from try @ 00792064 with catch @ 00792170
                       try { // try from 00792170 to 008921e3 has its CatchHandler @ 00791b50 */
      if (((DAT_0098fcf8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098fcf8), iVar6 != 0)) {
                    /* catch() { ... } // from try @ 0079202c with catch @ 00792184 */
        FUN_0079812c();
        DAT_0098fcf0 = (uint *)FUN_00358108(&DAT_0098fc4c);
                    /* catch() { ... } // from try @ 00792158 with catch @ 0079219c */
                    /* catch() { ... } // from try @ 00792138 with catch @ 007921a0 */
        FUN_00850a04(&DAT_0098fcf8);
                    /* catch() { ... } // from try @ 007920e4 with catch @ 007921a4 */
                    /* catch() { ... } // from try @ 007920b4 with catch @ 007921a8 */
                    /* catch() { ... } // from try @ 00792094 with catch @ 007921ac */
                    /* catch() { ... } // from try @ 00791d28 with catch @ 007921c0
                       catch() { ... } // from try @ 00792124 with catch @ 007921c0 */
                    /* catch() { ... } // from try @ 00791bec with catch @ 007921c4
                       catch() { ... } // from try @ 00791ca4 with catch @ 007921c4
                       catch() { ... } // from try @ 00791d8c with catch @ 007921c4
                       catch() { ... } // from try @ 007920d0 with catch @ 007921c4
                       catch() { ... } // from try @ 00792104 with catch @ 007921c4 */
      }
      uVar7 = *puVar1;
      uVar2 = *DAT_0098fcf0;
                    /* try { // try from 00792094 to 008920a3 has its CatchHandler @ 007921ac */
                    /* catch() { ... } // from try @ 00791eec with catch @ 007921c8 */
                    /* try { // try from 007921e4 to 008921e7 has its CatchHandler @ 007922b4 */
                    /* try { // try from 007921e8 to 008921ff has its CatchHandler @ 00791b50 */
                    /* try { // try from 00792200 to 00892207 has its CatchHandler @ 007922b0 */
      if (((DAT_0098fd10 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098fd10), iVar6 != 0)) {
                    /* try { // try from 00792208 to 00892217 has its CatchHandler @ 00792298 */
        FUN_007981b4();
        DAT_0098fd08 = (uint *)FUN_0035837c(&DAT_0098fc54);
        FUN_00850a04(&DAT_0098fd10);
      }
                    /* try { // try from 007920a4 to 008920b3 has its CatchHandler @ 00791b50 */
      bVar4 = uVar7 == uVar2 | bVar4;
      lVar10 = lVar10 + (ulong)(uVar3 + 0xc);
                    /* try { // try from 007920b4 to 008920c3 has its CatchHandler @ 007921a8 */
    } while (*puVar1 != *DAT_0098fd08);
                    /* catch() { ... } // from try @ 007922b8 with catch @ 007922e4 */
                    /* catch() { ... } // from try @ 00792334 with catch @ 007922e8 */
    if ((bool)(uVar3 == 0 & bVar4)) {
      return lVar10 == param_1[1] - *param_1;
    }
  }
  return false;
}


/* ELF VA 0x00692360 | FUN_00792360 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00792360(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00792330 with catch @ 0079236c */
  if (((DAT_0098fd28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098fd28), iVar1 != 0)) {
    FUN_0079823c();
    if (DAT_00990182 != '\0') {
      DAT_00990182 = '\0';
      _DAT_00990120 = _DAT_00990120 ^ 0x93de57d4d91d391;
      uRam0000000000990128 = uRam0000000000990128 ^ 0x93de57d4d91d391;
      _DAT_00990130 = _DAT_00990130 ^ 0x93de57d4d91d391;
      uRam0000000000990138 = uRam0000000000990138 ^ 0x93de57d4d91d391;
      DAT_00990180 = DAT_00990180 ^ 0x91;
      DAT_00990181 = DAT_00990181 ^ 0xd3;
      _DAT_00990140 = _DAT_00990140 ^ 0x93de57d4d91d391;
      uRam0000000000990148 = uRam0000000000990148 ^ 0x93de57d4d91d391;
      _DAT_00990150 = _DAT_00990150 ^ 0x93de57d4d91d391;
      uRam0000000000990158 = uRam0000000000990158 ^ 0x93de57d4d91d391;
      _DAT_00990160 = _DAT_00990160 ^ 0x93de57d4d91d391;
      uRam0000000000990168 = uRam0000000000990168 ^ 0x93de57d4d91d391;
                    /* try { // try from 00792410 to 00892417 has its CatchHandler @ 00792978 */
      _DAT_00990170 = _DAT_00990170 ^ 0x93de57d4d91d391;
      uRam0000000000990178 = uRam0000000000990178 ^ 0x93de57d4d91d391;
                    /* try { // try from 00792418 to 008924f7 has its CatchHandler @ 00792384 */
    }
    DAT_0098fd20 = &DAT_00990120;
    FUN_00850a04(&DAT_0098fd28);
    return DAT_0098fd20;
  }
                    /* try { // try from 00792384 to 0089240f has its CatchHandler @ 00792384
                       catch() { ... } // from try @ 00792384 with catch @ 00792384
                       catch() { ... } // from try @ 00792418 with catch @ 00792384
                       catch() { ... } // from try @ 00792500 with catch @ 00792384
                       catch() { ... } // from try @ 007925bc with catch @ 00792384
                       catch() { ... } // from try @ 007927a8 with catch @ 00792384
                       catch() { ... } // from try @ 00792928 with catch @ 00792384 */
  return DAT_0098fd20;
}


/* ELF VA 0x0069246c | FUN_0079246c */

void FUN_0079246c(long param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  ulong *puVar4;
  long *__ptr;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  undefined4 *local_170 [5];
  undefined4 local_148 [4];
  undefined8 local_138;
  undefined4 local_118;
  undefined4 local_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lStack_80 = param_1 + param_2;
  local_138 = 0;
  local_118 = 0;
  local_90 = 0;
  local_88 = param_1;
  local_78 = param_1;
  lStack_70 = lStack_80;
  puVar4 = (ulong *)FUN_0086c640(&DAT_0093cc90);
  uVar9 = *puVar4;
  if (uVar9 >> 3 < 0x911) {
LAB_0079258c:
    puVar5 = (undefined8 *)FUN_0086c640(&DAT_0093cd50);
    *puVar5 = "outofmem";
LAB_007925a4:
    local_170[0] = local_148;
                    /* try { // try from 007925b4 to 008925bb has its CatchHandler @ 00792980 */
    iVar3 = FUN_0079a6fc(local_170,2,0);
                    /* try { // try from 007925bc to 00892603 has its CatchHandler @ 00792384 */
    if (iVar3 == 0) {
      puVar5 = (undefined8 *)(local_170[0] + 0x34);
      puVar1 = (undefined8 *)(local_170[0] + 0x30);
                    /* try { // try from 00792604 to 0089260b has its CatchHandler @ 00792980 */
      *(undefined8 *)(local_170[0] + 0x32) = *(undefined8 *)(local_170[0] + 0x36);
      *puVar1 = *puVar5;
      puVar5 = (undefined8 *)FUN_0086c640(&DAT_0093cd50);
      uVar6 = 0;
      *puVar5 = "unknown image type";
                    /* try { // try from 0079262c to 0089269b has its CatchHandler @ 00792984 */
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return;
      }
      goto LAB_00792630;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *local_170[0];
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_170[0][1];
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = local_170[0][2];
    }
  }
  else {
    puVar4 = (ulong *)FUN_0086c640(&DAT_0093ccb0);
    uVar10 = *puVar4;
                    /* try { // try from 007924f8 to 008924ff has its CatchHandler @ 00792970 */
                    /* try { // try from 00792500 to 008925b3 has its CatchHandler @ 00792384 */
    if ((uVar9 - 0x4888 < uVar10) || (__ptr = malloc(0x4898), __ptr == (long *)0x0))
    goto LAB_0079258c;
    *__ptr = 0x4888;
    *puVar4 = uVar10 + 0x4888;
    memset(__ptr + 3,0,0x4880);
    plVar11 = __ptr + 2;
    *plVar11 = (long)local_148;
    iVar3 = FUN_0079866c(plVar11,2);
    if (iVar3 == 0) {
      lVar8 = *plVar11;
      *(undefined8 *)(lVar8 + 200) = *(undefined8 *)(lVar8 + 0xd8);
      *(undefined8 *)(lVar8 + 0xc0) = *(undefined8 *)(lVar8 + 0xd0);
    }
    else {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)*plVar11;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(*plVar11 + 4);
      }
      if (param_5 != (undefined4 *)0x0) {
        uVar7 = 3;
        if (*(int *)(*plVar11 + 8) < 3) {
          uVar7 = 1;
        }
        *param_5 = uVar7;
      }
    }
    *puVar4 = *puVar4 - *__ptr;
    free(__ptr);
    if (iVar3 == 0) goto LAB_007925a4;
  }
  uVar6 = 1;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_00792630:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x00692694 | FUN_00792694 */

undefined8 * FUN_00792694(void)

{
  int iVar1;
  
  if (((DAT_0098fd40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098fd40), iVar1 != 0)) {
    FUN_0079f87c();
    if (DAT_00990026 != '\0') {
      DAT_00990020 = DAT_00990020 ^ 0x95;
      DAT_00990021 = DAT_00990021 ^ 0xdb;
      DAT_0098ffe8 = DAT_0098ffe8 ^ 0xf9d95da3bb4fdb95;
      DAT_0098fff0 = DAT_0098fff0 ^ 0xf9d95da3bb4fdb95;
      DAT_0098fff8 = DAT_0098fff8 ^ 0xf9d95da3bb4fdb95;
      DAT_00990000 = DAT_00990000 ^ 0xf9d95da3bb4fdb95;
      DAT_00990022 = DAT_00990022 ^ 0x4f;
                    /* try { // try from 00792740 to 00892753 has its CatchHandler @ 00792960 */
      DAT_00990023 = DAT_00990023 ^ 0xbb;
                    /* try { // try from 00792754 to 00892757 has its CatchHandler @ 00792978 */
      DAT_00990008 = DAT_00990008 ^ 0xf9d95da3bb4fdb95;
      DAT_00990010 = DAT_00990010 ^ 0xf9d95da3bb4fdb95;
      DAT_00990018 = DAT_00990018 ^ 0xf9d95da3bb4fdb95;
      DAT_00990026 = '\0';
      DAT_00990024 = DAT_00990024 ^ 0xa3;
      DAT_00990025 = DAT_00990025 ^ 0x5d;
    }
                    /* try { // try from 007927a0 to 008927a7 has its CatchHandler @ 00792968 */
    DAT_0098fd38 = &DAT_0098ffe8;
                    /* try { // try from 007927a8 to 00892827 has its CatchHandler @ 00792384 */
    FUN_00850a04(&DAT_0098fd40);
    return DAT_0098fd38;
  }
  return DAT_0098fd38;
}


/* ELF VA 0x006927dc | FUN_007927dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007927dc(void)

{
  int iVar1;
  
  if (((DAT_0098fd58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098fd58), iVar1 != 0)) {
    FUN_0079fb7c();
                    /* try { // try from 00792828 to 0089282f has its CatchHandler @ 00792944 */
    if (DAT_009901f2 != '\0') {
      DAT_009901f2 = '\0';
      _DAT_00990190 = _DAT_00990190 ^ 0xe1d7bf93dff74797;
      uRam0000000000990198 = uRam0000000000990198 ^ 0xe1d7bf93dff74797;
      _DAT_009901a0 = _DAT_009901a0 ^ 0xe1d7bf93dff74797;
      uRam00000000009901a8 = uRam00000000009901a8 ^ 0xe1d7bf93dff74797;
      DAT_009901f0 = DAT_009901f0 ^ 0x97;
      DAT_009901f1 = DAT_009901f1 ^ 0x47;
      _DAT_009901b0 = _DAT_009901b0 ^ 0xe1d7bf93dff74797;
      uRam00000000009901b8 = uRam00000000009901b8 ^ 0xe1d7bf93dff74797;
      _DAT_009901c0 = _DAT_009901c0 ^ 0xe1d7bf93dff74797;
      uRam00000000009901c8 = uRam00000000009901c8 ^ 0xe1d7bf93dff74797;
                    /* try { // try from 00792880 to 00892887 has its CatchHandler @ 00792928 */
      _DAT_009901d0 = _DAT_009901d0 ^ 0xe1d7bf93dff74797;
      uRam00000000009901d8 = uRam00000000009901d8 ^ 0xe1d7bf93dff74797;
      _DAT_009901e0 = _DAT_009901e0 ^ 0xe1d7bf93dff74797;
      uRam00000000009901e8 = uRam00000000009901e8 ^ 0xe1d7bf93dff74797;
    }
    DAT_0098fd50 = &DAT_00990190;
    FUN_00850a04(&DAT_0098fd58);
    return DAT_0098fd50;
  }
  return DAT_0098fd50;
}

