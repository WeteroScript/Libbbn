/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00409a98 | FUN_00509a98 */

void FUN_00509a98(void)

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
  uStack_58 = 0xee5b6d8e45cb4e19;
  local_60 = 0xbd3008eb279939e9;
  uStack_48 = 0x6900e9;
  uStack_50 = 0x9a319d8b45cb4eb8;
  uStack_3d = 0x49b184ef546d8645;
  local_45 = 0xef566d8345;
  uStack_40 = 0xfc4f85;
  if (((DAT_00968350 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968350), iVar2 != 0)) {
    FUN_00509b78(&DAT_009687e8,&local_60);
    __cxa_atexit(FUN_00509ce0,&DAT_009687e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968350);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00409b78 | FUN_00509b78 */

void FUN_00509b78(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00509ca8 with catch @ 00509c08 */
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
                    /* try { // try from 00509c98 to 00609ca7 has its CatchHandler @ 00509ccc */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 00509ca8 to 00609cf7 has its CatchHandler @ 00509c08 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 00509c98 with catch @ 00509ccc */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  return;
}


/* ELF VA 0x00409ce0 | FUN_00509ce0 */

void FUN_00509ce0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00409cf4 | FUN_00509cf4 */

void FUN_00509cf4(void)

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
  uStack_58 = 0x33f2a399a97617ff;
  local_60 = 0xdd010372957703ff;
  uStack_48 = 0x2396c4f179e6e60c;
  uStack_50 = 0x41ada3e169e0e07d;
  uStack_38 = 0xafd10bdb8777;
  local_40 = 0x2499fb930bdb876d;
  uStack_32 = 0x4db6;
  uStack_30 = 0x83fe4a8bfc4d;
  if (((DAT_00968368 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968368), iVar2 != 0)) {
    FUN_00509ddc(&DAT_00968940,&local_60);
    __cxa_atexit(FUN_00509f9c,&DAT_00968940,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968368);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00409ddc | FUN_00509ddc */

void FUN_00509ddc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00409f9c | FUN_00509f9c */

void FUN_00509f9c(undefined8 *param_1)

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


/* ELF VA 0x00409fb4 | FUN_00509fb4 */

void FUN_00509fb4(void)

{
  int iVar1;
  
  if (((DAT_00968380 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968380), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0050a0b8 with catch @ 0050a014 */
    DAT_00968568 = 0x5a4db9537254211e;
    DAT_00968570 = 0x1352149;
    __cxa_atexit(FUN_0050a090,&DAT_00968568,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968380);
    return;
  }
  return;
}


/* ELF VA 0x0040a03c | FUN_0050a03c */

void FUN_0050a03c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x55;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x35;
    *param_1 = *param_1 ^ 0x3f39c93b15355531;
  }
  return;
}


/* ELF VA 0x0040a090 | FUN_0050a090 */

void FUN_0050a090(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040a0a0 | FUN_0050a0a0 */

void FUN_0050a0a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
                    /* try { // try from 0050a0a8 to 0060a0b7 has its CatchHandler @ 0050a0dc */
  lVar1 = tpidr_el0;
                    /* try { // try from 0050a0b8 to 0060a107 has its CatchHandler @ 0050a014 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x24ab3281717d12;
  local_50 = 0x6ac147e4815d13;
                    /* catch() { ... } // from try @ 0050a0a8 with catch @ 0050a0dc */
  uStack_39 = 0xbbc647e48178120f;
  uStack_41 = 0xa1;
  uStack_40 = 0x6ac047eb814d13;
  if (((DAT_00968398 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968398), iVar2 != 0)) {
    FUN_0050a180(&DAT_009686b1,&local_50);
    __cxa_atexit(FUN_0050a288,&DAT_009686b1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968398);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040a180 | FUN_0050a180 */

void FUN_0050a180(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0040a288 | FUN_0050a288 */

void FUN_0050a288(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0040a29c | FUN_0050a29c */

void FUN_0050a29c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x97;
    param_1[1] = param_1[1] ^ 0x81bb7b975151ffc3;
    *param_1 = *param_1 ^ 0x81bb7b975151ffc3;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x7b;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xbb;
    param_1[2] = param_1[2] ^ 0x81bb7b975151ffc3;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x5151ffc3;
  }
  return;
}


/* ELF VA 0x0040a320 | FUN_0050a320 */

void FUN_0050a320(void)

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
  uStack_48 = 0x9f3e5d60b9455786;
  local_50 = 0x3e703715dcb57787;
  uStack_38 = 0x2713815eeb45b86;
  uStack_40 = 0x4713715e2b46787;
  local_30 = 0x57;
  if (((DAT_009683b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009683b0), iVar2 != 0)) {
    FUN_0050a400(&DAT_009686f2,&local_50);
    __cxa_atexit(FUN_0050a518,&DAT_009686f2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009683b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040a400 | FUN_0050a400 */

void FUN_0050a400(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x21] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0050a4dc with catch @ 0050a444 */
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
                    /* try { // try from 0050a4cc to 0060a4db has its CatchHandler @ 0050a500 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 0050a4dc to 0060a52b has its CatchHandler @ 0050a444 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 0050a4cc with catch @ 0050a500 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x0040a518 | FUN_0050a518 */

void FUN_0050a518(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0040a52c | FUN_0050a52c */

void FUN_0050a52c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x57;
    param_1[1] = param_1[1] ^ 0xbfa18dc56965d557;
    *param_1 = *param_1 ^ 0xbfa18dc56965d557;
    param_1[3] = param_1[3] ^ 0xbfa18dc56965d557;
    param_1[2] = param_1[2] ^ 0xbfa18dc56965d557;
  }
  return;
}


/* ELF VA 0x0040a568 | FUN_0050a568 */

void FUN_0050a568(void)

{
  int iVar1;
  
  if (((DAT_009683c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009683c8), iVar1 != 0)) {
    DAT_009684e0 = 0x197;
    DAT_009684d8 = 0xd11cbae48c4271b8;
    __cxa_atexit(FUN_0050a624,&DAT_009684d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009683c8);
    return;
  }
  return;
}


/* ELF VA 0x0040a5ec | FUN_0050a5ec */

void FUN_0050a5ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x97;
    *param_1 = *param_1 ^ 0xbd73d985eb230597;
  }
  return;
}


/* ELF VA 0x0040a624 | FUN_0050a624 */

void FUN_0050a624(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040a634 | FUN_0050a634 */

void FUN_0050a634(void)

{
  int iVar1;
  
  if (((DAT_009683e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009683e0), iVar1 != 0)) {
    DAT_009685f6 = 1;
    DAT_009685e8 = 0xd1021414c0bc978c;
    DAT_009685f0 = 0x94ebc683;
    DAT_009685f4 = 0x7706;
    __cxa_atexit(FUN_0050a72c,&DAT_009685e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009683e0);
    return;
  }
  return;
}


/* ELF VA 0x0040a6cc | FUN_0050a6cc */

void FUN_0050a6cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x75;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x77;
    *param_1 = *param_1 ^ 0xbd6d7775a7dde3a3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xa7dde3a3;
  }
  return;
}


/* ELF VA 0x0040a72c | FUN_0050a72c */

void FUN_0050a72c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040a73c | FUN_0050a73c */

void FUN_0050a73c(void)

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
  uStack_48 = 0x13bb9b93209e8b9b;
  local_50 = 0x41d4fec343fffd6b;
  uStack_38 = 0x76d5f6c344ffe76b;
  uStack_40 = 0x74d5f3c3d1978b06;
  local_30 = 0xf101e66b;
  if (((DAT_009683f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009683f8), iVar2 != 0)) {
    FUN_0050a820(&DAT_00968714,&local_50);
    __cxa_atexit(FUN_0050a950,&DAT_00968714,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009683f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040a820 | FUN_0050a820 */

void FUN_0050a820(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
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
  return;
}


/* ELF VA 0x0040a950 | FUN_0050a950 */

void FUN_0050a950(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0040a964 | FUN_0050a964 */

void FUN_0050a964(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xc3054b13f12f5bbb;
    *param_1 = *param_1 ^ 0xc3054b13f12f5bbb;
    param_1[3] = param_1[3] ^ 0xc3054b13f12f5bbb;
    param_1[2] = param_1[2] ^ 0xc3054b13f12f5bbb;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xf12f5bbb;
  }
  return;
}


/* ELF VA 0x0040a9ac | FUN_0050a9ac */

void FUN_0050a9ac(void)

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
  uStack_58 = 0x737c9f254992375f;
  local_60 = 0x9d8f3fce7593235f;
  uStack_48 = 0x6318f84d9902c6ac;
  uStack_50 = 0x1239f5d8904c0dd;
  uStack_38 = 0x936deb3fa7d7;
  local_40 = 0x6417c72feb3fa7cd;
  uStack_32 = 0xd38;
  uStack_30 = 0xbf42aa6fdced;
  if (((DAT_00968410 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968410), iVar2 != 0)) {
    FUN_0050aa94(&DAT_00968980,&local_60);
    __cxa_atexit(FUN_0050ac54,&DAT_00968980,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968410);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040aa94 | FUN_0050aa94 */

void FUN_0050aa94(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0040ac54 | FUN_0050ac54 */

void FUN_0050ac54(undefined8 *param_1)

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


/* ELF VA 0x0040ac6c | FUN_0050ac6c */

void FUN_0050ac6c(void)

{
  int iVar1;
  
  if (((DAT_00968428 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968428), iVar1 != 0)) {
    DAT_009684a0 = 1;
    DAT_00968498 = 0x2d14a1f652ae392e;
    __cxa_atexit(FUN_0050ad18,&DAT_00968498,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968428);
    return;
  }
  return;
}


/* ELF VA 0x0040acf0 | FUN_0050acf0 */

void FUN_0050acf0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x2d73c39735cf4d01;
  }
  return;
}


/* ELF VA 0x0040ad18 | FUN_0050ad18 */

void FUN_0050ad18(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040ad24 | FUN_0050ad24 */

void FUN_0050ad24(void)

{
  int iVar1;
  
  if (((DAT_00968440 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968440), iVar1 != 0)) {
    DAT_009685a8 = 0x8f4cdfaebaea17e8;
    DAT_009685b0 = 0xaeb855e2;
    DAT_009685b4 = 0x1cf;
    __cxa_atexit(FUN_0050ae04,&DAT_009685a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968440);
    return;
  }
  return;
}


/* ELF VA 0x0040adb4 | FUN_0050adb4 */

void FUN_0050adb4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xcf;
    *param_1 = *param_1 ^ 0xaf2bbdcfdd8b63c7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdd8b63c7;
  }
  return;
}


/* ELF VA 0x0040ae04 | FUN_0050ae04 */

void FUN_0050ae04(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040ae14 | FUN_0050ae14 */

void FUN_0050ae14(void)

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
  uStack_58 = 0x3b5cf51f81d16c81;
  local_60 = 0x69309071e3851b71;
  uStack_48 = 0x81e9850071;
  uStack_50 = 0x5531a570e0859d11;
  uStack_3b = 0xa17fe86d143b5cf5;
  local_43 = 0x3b59f5;
  uStack_40 = 0x1481e96d16;
  if (((DAT_00968458 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968458), iVar2 != 0)) {
    FUN_0050aef4(&DAT_00968848,&local_60);
                    /* catch() { ... } // from try @ 0050af50 with catch @ 0050aeb0 */
    __cxa_atexit(FUN_0050b06c,&DAT_00968848,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968458);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040aef4 | FUN_0050aef4 */

void FUN_0050aef4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0050af40 to 0060af4f has its CatchHandler @ 0050af74 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0050af50 to 0060af9f has its CatchHandler @ 0050aeb0 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0050af40 with catch @ 0050af74 */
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


/* ELF VA 0x0040b06c | FUN_0050b06c */

void FUN_0050b06c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0040b080 | FUN_0050b080 */

void FUN_0050b080(void)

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
  uStack_58 = 0x3be25bb50d247d61;
  local_60 = 0xd511fb5e31256961;
  uStack_48 = 0x2b863cddddb48c92;
  uStack_50 = 0x49bd5bcdcdb28ae3;
  uStack_38 = 0x57fdaf89ede9;
  local_40 = 0x2c8903bfaf89edf3;
  uStack_32 = 0x45a6;
  uStack_30 = 0x7bd2eed996d3;
  if (((DAT_00968470 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968470), iVar2 != 0)) {
    FUN_0050b168(&DAT_009689c0,&local_60);
    __cxa_atexit(FUN_0050b328,&DAT_009689c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968470);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040b168 | FUN_0050b168 */

void FUN_0050b168(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0040b328 | FUN_0050b328 */

void FUN_0050b328(undefined8 *param_1)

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


/* ELF VA 0x0040b340 | FUN_0050b340 */

void FUN_0050b340(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = FUN_006424c4();
  lVar2 = DAT_0095fff0;
  if ((param_1 != 0) && ((uVar4 & 1) != 0)) {
    lVar6 = *(long *)(param_1 + 0x80);
    if (lVar6 != 0) {
      local_3c[0] = 0;
      if (((DAT_00968bc0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00968bc0), iVar3 != 0)) {
        FUN_0050c628();
        DAT_00968bb8 = FUN_00384858(&DAT_00968d18);
        FUN_00850a04(&DAT_00968bc0);
      }
      lVar5 = FUN_007a715c(DAT_00968bb8);
      (*(code *)(lVar5 + lVar2))(lVar6,local_3c);
    }
    FUN_00828d90(&DAT_00968de4);
    if (DAT_00968b80 == '\x01') {
      DAT_00968ba0 = DAT_00968ba0 + 1;
    }
    DAT_00968b80 = '\0';
    DAT_00968ba8 = 0;
    FUN_00828dbc(&DAT_00968de4);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040b480 | FUN_0050b480 */

void FUN_0050b480(void)

{
  FUN_00828d90(&DAT_00968de4);
  if (DAT_00968b80 == '\x01') {
    DAT_00968ba0 = DAT_00968ba0 + 1;
  }
  DAT_00968b80 = 0;
  DAT_00968ba8 = 0;
  FUN_00828dbc(&DAT_00968de4);
  return;
}


/* ELF VA 0x0040b4d8 | FUN_0050b4d8 */

void FUN_0050b4d8(long param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  uVar2 = FUN_006424fc();
  lVar8 = DAT_0095fff0;
  if ((param_1 == 0) || ((uVar2 & 1) == 0)) {
    return;
  }
  lVar7 = *(long *)(param_1 + 0x80);
  lVar6 = *(long *)(param_1 + 0x70);
  if (((DAT_00968bd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968bd8), iVar1 != 0)) {
    FUN_0050c6b4();
    DAT_00968bd0 = FUN_004137fc(&DAT_00968d28);
    FUN_00850a04(&DAT_00968bd8);
  }
  lVar3 = FUN_007a715c(DAT_00968bd0);
  lVar4 = DAT_0095fff0;
  lVar8 = *(long *)(lVar3 + lVar8);
  if (lVar8 == 0) {
    if (lVar7 != 0) goto LAB_0050b6dc;
  }
  else {
    if (((DAT_00968bf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968bf0), iVar1 != 0)) {
      FUN_0050c740();
      DAT_00968be8 = FUN_0050c7cc(&DAT_00968d38);
      FUN_00850a04(&DAT_00968bf0);
    }
    lVar3 = FUN_007a715c(DAT_00968be8);
    lVar4 = (*(code *)(lVar3 + lVar4))(lVar8);
    lVar8 = DAT_0095fff0;
    if (lVar7 != 0) {
      if (lVar4 != 0) {
        if (((DAT_00968c08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968c08), iVar1 != 0)) {
          FUN_0050c820();
          DAT_00968c00 = FUN_0050c8ac(&DAT_00968d48);
          FUN_00850a04(&DAT_00968c08);
        }
        lVar3 = FUN_007a715c(DAT_00968c00);
        uVar5 = (*(code *)(lVar3 + lVar8))(lVar4);
        lVar8 = DAT_0095fff0;
        if (*(char *)(lVar4 + 0x1d7) == '\0') {
          if (((DAT_00968c38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968c38), iVar1 != 0)) {
            FUN_0050c9e8();
            DAT_00968c30 = FUN_0050ca6c(&DAT_00968d08);
            FUN_00850a04(&DAT_00968c38);
          }
          lVar4 = FUN_007a715c(DAT_00968c30);
          lVar8 = (*(code *)(lVar4 + lVar8))();
          lVar4 = DAT_0095fff0;
        }
        else {
          if (((DAT_00968c20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968c20), iVar1 != 0)) {
            FUN_0050c904();
            DAT_00968c18 = FUN_0050c990(&DAT_00968d58);
            FUN_00850a04(&DAT_00968c20);
          }
          lVar3 = FUN_007a715c(DAT_00968c18);
          lVar8 = (*(code *)(lVar3 + lVar8))(lVar4);
          lVar4 = DAT_0095fff0;
        }
        DAT_0095fff0 = lVar4;
        if ((lVar6 != 0) && (lVar8 != 0)) {
          if (((DAT_00968c50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968c50), iVar1 != 0)) {
            FUN_0050cab4();
            DAT_00968c48 = FUN_0038aec8(&DAT_00968d68);
            FUN_00850a04(&DAT_00968c50);
          }
          lVar3 = FUN_007a715c(DAT_00968c48);
                    /* WARNING: Could not recover jumptable at 0x0050b6d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(lVar3 + lVar4))(lVar7,lVar6,uVar5,lVar8);
          return;
        }
      }
LAB_0050b6dc:
      FUN_0050b340(param_1);
      return;
    }
  }
  FUN_00828d90(&DAT_00968de4);
  if (DAT_00968b80 == '\x01') {
    DAT_00968ba0 = DAT_00968ba0 + 1;
  }
  DAT_00968b80 = 0;
  DAT_00968ba8 = 0;
  FUN_00828dbc(&DAT_00968de4);
  return;
}


/* ELF VA 0x0040b8dc | FUN_0050b8dc */

bool FUN_0050b8dc(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  
  FUN_00828d90(&DAT_00968de4);
  if (param_3 == 1) {
    DAT_00968b78 = 1;
  }
  iVar3 = FUN_004a4ab4();
  if (((DAT_00968b80 != '\x01') || (0xf9 < (uint)(iVar3 - DAT_00968b90))) ||
     (DAT_00968b88 != param_3)) {
    DAT_00968ba0 = DAT_00968ba0 + 1;
    DAT_00968ba8 = 0;
  }
  bVar2 = DAT_00968ba8 == DAT_00968ba0;
  uVar1 = iVar3 - DAT_00968b98;
  DAT_00968b80 = 1;
  DAT_0093c3b0 = param_1;
  DAT_0093c3b8 = param_2;
  DAT_00968b88 = param_3;
  DAT_00968b90 = iVar3;
  FUN_00828dbc(&DAT_00968de4);
  return bVar2 && uVar1 < 0xfa;
}


/* ELF VA 0x0040b9e8 | FUN_0050b9e8 */

void FUN_0050b9e8(void)

{
  long lVar1;
  int iVar2;
  
  FUN_00828d90(&DAT_00968de4);
  lVar1 = DAT_00968bb0;
  iVar2 = FUN_004a4ab4();
  if ((((lVar1 != 0) && (DAT_00968ba0 == lVar1)) && (DAT_00968b80 == '\x01')) &&
     ((uint)(iVar2 - DAT_00968b90) < 0xfa)) {
    DAT_00968ba8 = lVar1;
    DAT_00968bb0 = 0;
    DAT_00968b98 = iVar2;
    FUN_00828dbc(&DAT_00968de4);
    return;
  }
  DAT_00968ba8 = 0;
  DAT_00968bb0 = 0;
  FUN_00828dbc(&DAT_00968de4);
  return;
}


/* ELF VA 0x0040baa8 | FUN_0050baa8 */

void FUN_0050baa8(void)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  uVar3 = FUN_006424fc();
  iVar1 = DAT_009768b0;
  if ((uVar3 & 1) == 0) {
    FUN_00828d90(&DAT_00968de4);
  }
  else {
    FUN_00828d90(&DAT_00968de4);
    if ((DAT_0095ffd8 != 0) &&
       (lVar4 = FUN_00376c98(), lVar6 = DAT_0095fff0, *(int *)(lVar4 + 100) != 0)) {
      if (((DAT_00968c68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968c68), iVar2 != 0)) {
        FUN_0050cb40();
        DAT_00968c60 = FUN_003babf8(&DAT_00968d78);
        FUN_00850a04(&DAT_00968c68);
      }
      lVar5 = FUN_007a715c(DAT_00968c60);
      lVar4 = DAT_0095fff0;
      if (*(char *)(lVar5 + lVar6) == '\0') {
        if (((DAT_00968c80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00968c80), iVar2 != 0)) {
          FUN_0050cbcc();
          DAT_00968c78 = FUN_0050cc58(&DAT_00968d88);
          FUN_00850a04(&DAT_00968c80);
        }
        lVar6 = FUN_007a715c(DAT_00968c78);
        if (((*(char *)(lVar6 + lVar4) == '\0') &&
            (((iVar1 != 1 || (DAT_00968b78 == '\x01')) &&
             (iVar1 = FUN_004a4ab4(), DAT_00968b80 == 1)))) && ((uint)(iVar1 - DAT_00968b90) < 0xfa)
           ) goto LAB_0050bb90;
      }
    }
  }
  if ((DAT_00968b80 & 1) != 0) {
    DAT_00968ba0 = DAT_00968ba0 + 1;
  }
  DAT_00968b80 = 0;
  DAT_00968ba8 = 0;
LAB_0050bb90:
  DAT_00968b78 = 0;
  FUN_00828dbc(&DAT_00968de4);
  return;
}


/* ELF VA 0x0040bcdc | FUN_0050bcdc */

undefined8 FUN_0050bcdc(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  undefined8 uVar10;
  
  uVar4 = FUN_006424fc();
  if ((uVar4 & 1) != 0) {
    if (((((DAT_0095ffd8 != 0) &&
          (lVar5 = FUN_00376c98(), lVar2 = DAT_0095fff0, *(int *)(lVar5 + 100) != 0)) &&
         (param_2 != (undefined8 *)0x0)) && ((param_1 != 0 && ((DAT_00960028 & 1) != 0)))) &&
       (DAT_009768b0 == 1)) {
      if (((DAT_00968c98 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00968c98), iVar3 != 0)) {
        FUN_0050ccb0();
        DAT_00968c90 = FUN_003394a8(&DAT_00968d98);
        FUN_00850a04(&DAT_00968c98);
      }
      lVar6 = FUN_007a715c(DAT_00968c90);
      lVar5 = DAT_0095fff0;
      if (*(char *)(lVar6 + lVar2) == '\0') {
        if (((DAT_00968cb0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00968cb0), iVar3 != 0)) {
          FUN_0050cd3c();
          DAT_00968ca8 = FUN_00310720(&DAT_00968da8);
          FUN_00850a04(&DAT_00968cb0);
        }
        lVar6 = FUN_007a715c(DAT_00968ca8);
        lVar2 = DAT_0095fff0;
        if (*(char *)(lVar6 + lVar5) == '\0') {
          FUN_0050bf28();
          lVar6 = FUN_007a715c();
          lVar5 = DAT_0095fff0;
          if ((*(long *)(lVar6 + lVar2 + 0x240) == param_1) ||
             (*(long *)(lVar6 + lVar2 + 600) == param_1)) {
            FUN_0050bfc4();
            lVar6 = FUN_007a715c();
            lVar2 = DAT_0095fff0;
            iVar3 = *(int *)(lVar6 + lVar5);
            FUN_0050c060();
            lVar5 = FUN_007a715c();
            if ((0 < iVar3) && (iVar1 = *(int *)(lVar2 + lVar5 + 4), 0 < iVar1)) {
              uVar10 = NEON_scvtf(CONCAT44(iVar1,iVar3),4);
              fVar7 = (((float)param_2[1] + (float)*param_2) * 0.5) / (float)uVar10;
              fVar8 = (((float)((ulong)param_2[1] >> 0x20) + (float)((ulong)*param_2 >> 0x20)) * 0.5
                      ) / (float)((ulong)uVar10 >> 0x20);
              uVar9 = NEON_uminv(CONCAT26(-(ushort)((short)((ushort)(0.0 <= fVar8) * -0x8000) < 0),
                                          CONCAT24(-(ushort)((short)((ushort)(0.0 <= fVar7) *
                                                                    -0x8000) < 0),
                                                   CONCAT22(-(ushort)((short)((ushort)(fVar8 <= 1.0)
                                                                             * -0x8000) < 0),
                                                            -(ushort)((short)((ushort)(fVar7 <= 1.0)
                                                                             * -0x8000) < 0)))),2);
              if ((uVar9 & 1) != 0) {
                uVar10 = FUN_0050b8dc(CONCAT44(fVar8,fVar7),fVar8,1);
                return uVar10;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


/* ELF VA 0x0040bf28 | FUN_0050bf28 */

undefined8 FUN_0050bf28(void)

{
  int iVar1;
  
  if (((DAT_00968cc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968cc8), iVar1 != 0)) {
    FUN_0050cdc8();
    DAT_00968cc0 = FUN_0050ce54(&DAT_00968db8);
    FUN_00850a04(&DAT_00968cc8);
    return DAT_00968cc0;
  }
  return DAT_00968cc0;
}


/* ELF VA 0x0040bfc4 | FUN_0050bfc4 */

undefined8 FUN_0050bfc4(void)

{
  int iVar1;
  
  if (((DAT_00968ce0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968ce0), iVar1 != 0)) {
    FUN_0050cea8();
    DAT_00968cd8 = FUN_00418a84(&DAT_00968dc8);
    FUN_00850a04(&DAT_00968ce0);
    return DAT_00968cd8;
  }
  return DAT_00968cd8;
}


/* ELF VA 0x0040c060 | FUN_0050c060 */

undefined8 FUN_0050c060(void)

{
  int iVar1;
  
  if (((DAT_00968cf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968cf8), iVar1 != 0)) {
    FUN_0050cf34();
    DAT_00968cf0 = FUN_0050cfc0(&DAT_00968dd8);
    FUN_00850a04(&DAT_00968cf8);
                    /* try { // try from 0050c0d4 to 0060c13f has its CatchHandler @ 0050c0d4
                       catch(type#1 @ 00000000) { ... } // from try @ 0050c0d4 with catch @ 0050c0d4
                       catch(type#1 @ 00000000) { ... } // from try @ 0050c178 with catch @ 0050c0d4
                        */
    return DAT_00968cf0;
  }
  return DAT_00968cf0;
}


/* ELF VA 0x0040c0fc | FUN_0050c0fc */

void FUN_0050c0fc(float param_1,float param_2,float param_3,long param_4,undefined8 *param_5)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  undefined8 local_1a0;
  undefined8 uStack_198;
  float local_188;
  float fStack_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0050c140 to 0060c14f has its CatchHandler @ 0050c1ac */
  if ((param_4 != 0) &&
     (-1 < (int)param_3 && (int)ABS(param_3) - 0x800000U >> 0x18 < 0x7f ||
      (int)param_3 - 1U < 0x7fffff)) {
    uStack_b8 = param_5[0x19];
    local_c0 = param_5[0x18];
    uStack_a8 = param_5[0x1b];
    uStack_b0 = param_5[0x1a];
                    /* try { // try from 0050c170 to 0060c177 has its CatchHandler @ 0050c1a8 */
    uStack_98 = param_5[0x1d];
    local_a0 = param_5[0x1c];
                    /* try { // try from 0050c178 to 0060c1c3 has its CatchHandler @ 0050c0d4 */
    uStack_f8 = param_5[0x11];
    local_100 = param_5[0x10];
    uStack_e8 = param_5[0x13];
    local_f0 = param_5[0x12];
    uStack_d8 = param_5[0x15];
    local_e0 = param_5[0x14];
    uStack_c8 = param_5[0x17];
    uStack_d0 = param_5[0x16];
    uStack_138 = param_5[9];
    local_140 = param_5[8];
    uStack_128 = param_5[0xb];
    uStack_130 = param_5[10];
    uStack_118 = param_5[0xd];
    local_120 = param_5[0xc];
    local_108 = param_5[0xf];
    uStack_110 = param_5[0xe];
    uStack_178 = param_5[1];
    local_180 = *param_5;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050c170 with catch @ 0050c1a8
                        */
    uStack_168 = param_5[3];
    uStack_170 = param_5[2];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050c140 with catch @ 0050c1ac
                        */
    uStack_158 = param_5[5];
    local_160 = param_5[4];
    uStack_148 = param_5[7];
    uStack_150 = param_5[6];
    FUN_003ad654(&local_180);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050c280 with catch @ 0050c1c4
                       catch(type#1 @ 00000000) { ... } // from try @ 0050c28c with catch @ 0050c1c4
                        */
    local_188 = param_1 + param_3 * local_e0._4_4_;
    fStack_184 = param_2 + param_3 * (float)uStack_d8;
    fVar9 = uStack_118._4_4_ * param_3;
    fVar11 = (float)uStack_110 * param_3;
    sincosf((float)local_e0 * 0.017453292,&fStack_1ac,&local_1b0);
                    /* try { // try from 0050c200 to 0060c20b has its CatchHandler @ 0050c310 */
    if (0.0 < (float)local_108) {
      uStack_198 = uStack_e8;
      local_1a0 = local_f0;
      uVar2 = FUN_007b3818(&local_1a0);
      fVar8 = (float)local_108 * param_3;
      if ((int)uStack_118 == 2) {
                    /* try { // try from 0050c280 to 0060c287 has its CatchHandler @ 0050c1c4 */
        FUN_007dabcc(fVar9 + fVar8,param_4,&local_188,uVar2,0x30);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050c258 with catch @ 0050c284
                        */
      }
      else {
        fVar10 = fVar8 + fVar8 + param_3 * uStack_110._4_4_;
        if ((int)uStack_118 == 1) {
                    /* try { // try from 0050c258 to 0060c27f has its CatchHandler @ 0050c284 */
          FUN_007daae0(fVar9,fVar10,param_4,&local_188,uVar2,0x30);
        }
        else {
                    /* try { // try from 0050c288 to 0060c28b has its CatchHandler @ 0050c30c */
                    /* try { // try from 0050c28c to 0060c337 has its CatchHandler @ 0050c1c4 */
          lVar3 = 3;
          if ((int)uStack_118 != 3) {
            lVar3 = 4;
          }
          fVar12 = fVar9 + fVar11 + fVar8;
          pfVar4 = (float *)&DAT_0016c200;
          fVar7 = 0.0;
          if (0.0 < fVar11 - fVar8) {
            fVar7 = fVar11 - fVar8;
          }
          do {
            fVar6 = -(*pfVar4 * fStack_1ac) + local_1b0 * pfVar4[-1];
            fVar5 = local_1b0 * *pfVar4 + fStack_1ac * pfVar4[-1];
            local_1a8 = local_188 + fVar12 * fVar6;
            fStack_1a4 = fStack_184 + fVar12 * fVar5;
            local_1a0 = CONCAT44(fStack_184 + fVar7 * fVar5,local_188 + fVar7 * fVar6);
            FUN_007da1cc(fVar10,param_4,&local_1a0,&local_1a8,uVar2);
            lVar3 = lVar3 + -1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050c288 with catch @ 0050c30c
                        */
            pfVar4 = pfVar4 + 2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050c200 with catch @ 0050c310
                        */
          } while (lVar3 != 0);
        }
      }
      if (((int)uStack_118 != 2) && (0.0 < local_108._4_4_)) {
                    /* try { // try from 0050c338 to 0060c443 has its CatchHandler @ 0050c338
                       catch(type#1 @ 00000000) { ... } // from try @ 0050c338 with catch @ 0050c338
                       catch(type#1 @ 00000000) { ... } // from try @ 0050c4c8 with catch @ 0050c338
                        */
        FUN_007dabcc(fVar8 + param_3 * local_108._4_4_,param_4,&local_188,uVar2,0x20);
      }
    }
    uStack_198 = uStack_f8;
    local_1a0 = local_100;
    uVar2 = FUN_007b3818(&local_1a0);
    fVar8 = param_3 * uStack_110._4_4_ + 0.0;
    if ((int)uStack_118 == 1) {
      FUN_007daae0(fVar9,fVar8,param_4,&local_188,uVar2,0x30);
    }
    else if ((int)uStack_118 == 2) {
      FUN_007dabcc(fVar9 + 0.0,param_4,&local_188,uVar2,0x30);
    }
    else {
      pfVar4 = (float *)&DAT_0016c200;
      lVar3 = 3;
      if ((int)uStack_118 != 3) {
        lVar3 = 4;
      }
      fVar10 = 0.0;
      if (0.0 < fVar11) {
        fVar10 = fVar11;
      }
      fVar9 = fVar9 + fVar11 + 0.0;
      do {
        fVar7 = -(*pfVar4 * fStack_1ac) + local_1b0 * pfVar4[-1];
        fVar11 = local_1b0 * *pfVar4 + fStack_1ac * pfVar4[-1];
        local_1a8 = local_188 + fVar9 * fVar7;
        fStack_1a4 = fStack_184 + fVar9 * fVar11;
        local_1a0 = CONCAT44(fStack_184 + fVar10 * fVar11,local_188 + fVar10 * fVar7);
        FUN_007da1cc(fVar8,param_4,&local_1a0,&local_1a8,uVar2);
        lVar3 = lVar3 + -1;
        pfVar4 = pfVar4 + 2;
      } while (lVar3 != 0);
    }
                    /* try { // try from 0050c444 to 0060c44f has its CatchHandler @ 0050c564 */
    if (((int)uStack_118 != 2) && (0.0 < local_108._4_4_)) {
      FUN_007dabcc(param_3 * local_108._4_4_ + 0.0,param_4,&local_188,uVar2,0x20);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040c4b4 | FUN_0050c4b4 */

void FUN_0050c4b4(void)

{
  char cVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
                    /* try { // try from 0050c4c4 to 0060c4c7 has its CatchHandler @ 0050c568 */
                    /* try { // try from 0050c4c8 to 0060c56b has its CatchHandler @ 0050c338 */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  DAT_00968bb0 = 0;
  if ((DAT_0095ffd8 != 0) && (uVar9 = FUN_006424fc(), (uVar9 & 1) != 0)) {
    puVar10 = (undefined8 *)FUN_00376c98(DAT_0095ffd8);
    uStack_158 = puVar10[1];
    local_160 = *puVar10;
    uStack_148 = puVar10[3];
    uStack_150 = puVar10[2];
    uStack_138 = puVar10[5];
    local_140 = puVar10[4];
    uStack_108 = puVar10[0xb];
    local_110 = puVar10[10];
    uStack_f8 = puVar10[0xd];
    uStack_100 = puVar10[0xc];
    uStack_128 = puVar10[7];
    local_130 = puVar10[6];
    uStack_118 = puVar10[9];
    uStack_120 = puVar10[8];
    uStack_c8 = puVar10[0x13];
    local_d0 = puVar10[0x12];
    uStack_b8 = puVar10[0x15];
    uStack_c0 = puVar10[0x14];
    uStack_e8 = puVar10[0xf];
    local_f0 = puVar10[0xe];
    uStack_d8 = puVar10[0x11];
    uStack_e0 = puVar10[0x10];
    uStack_88 = puVar10[0x1b];
    local_90 = puVar10[0x1a];
    uStack_78 = puVar10[0x1d];
    uStack_80 = puVar10[0x1c];
    uStack_a8 = puVar10[0x17];
    local_b0 = puVar10[0x16];
    uStack_98 = puVar10[0x19];
    uStack_a0 = puVar10[0x18];
    FUN_003ad654(&local_160);
    lVar11 = FUN_007bb924();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050c444 with catch @ 0050c564
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050c4c4 with catch @ 0050c568
                        */
    FUN_00828d90(&DAT_00968de4);
    uVar7 = DAT_00968ba0;
    iVar2 = DAT_00968b90;
    cVar6 = DAT_00968b80;
    fVar5 = DAT_0093c3b8;
    fVar4 = DAT_0093c3b0;
    FUN_00828dbc(&DAT_00968de4);
    if (uStack_100._4_4_ != 0) {
      iVar8 = FUN_004a4ab4();
      cVar1 = '\0';
      if ((uint)(iVar8 - iVar2) < 0xfa) {
        cVar1 = cVar6;
      }
      if (cVar1 == '\x01') {
        lVar12 = FUN_007bb6e4();
        iVar2 = *(int *)(lVar11 + 0x20);
        FUN_0050c0fc(fVar4 * *(float *)(lVar12 + 8),fVar5 * *(float *)(lVar12 + 0xc),
                     *(float *)(lVar12 + 0xc) / 1080.0,lVar11,&local_160);
        if (iVar2 < *(int *)(lVar11 + 0x20)) {
          DAT_00968bb0 = uVar7;
        }
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040c628 | FUN_0050c628 */

void FUN_0050c628(void)

{
  int iVar1;
  
                    /* try { // try from 0050c638 to 0060c663 has its CatchHandler @ 0050c638
                       catch() { ... } // from try @ 0050c638 with catch @ 0050c638
                       catch() { ... } // from try @ 0050c670 with catch @ 0050c638 */
                    /* try { // try from 0050c664 to 0060c66f has its CatchHandler @ 0050c688 */
  if (((DAT_00968bc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968bc8), iVar1 != 0)) {
                    /* try { // try from 0050c670 to 0060c69b has its CatchHandler @ 0050c638 */
                    /* catch() { ... } // from try @ 0050c664 with catch @ 0050c688 */
    DAT_00968d22 = 1;
    DAT_00968d18 = 0xa0a168c41538034b;
    DAT_00968d20 = 0x7b38;
                    /* catch() { ... } // from try @ 0050c7a4 with catch @ 0050c69c
                       catch() { ... } // from try @ 0050c7e0 with catch @ 0050c69c
                       catch() { ... } // from try @ 0050c848 with catch @ 0050c69c
                       catch() { ... } // from try @ 0050c8b8 with catch @ 0050c69c
                       catch() { ... } // from try @ 0050c924 with catch @ 0050c69c */
    __cxa_atexit(FUN_0038489c,&DAT_00968d18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968bc8);
    return;
  }
  return;
}


/* ELF VA 0x0040c6b4 | FUN_0050c6b4 */

void FUN_0050c6b4(void)

{
  int iVar1;
  
  if (((DAT_00968be0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968be0), iVar1 != 0)) {
                    /* try { // try from 0050c6fc to 0060c6ff has its CatchHandler @ 0050c960 */
    DAT_00968d32 = 1;
    DAT_00968d28 = 0xdeffac70e96629bf;
    DAT_00968d30 = 0x51bf;
    __cxa_atexit(FUN_00413840,&DAT_00968d28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968be0);
    return;
  }
  return;
}


/* ELF VA 0x0040c740 | FUN_0050c740 */

void FUN_0050c740(void)

{
  int iVar1;
  
  if (((DAT_00968bf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968bf8), iVar1 != 0)) {
                    /* try { // try from 0050c798 to 0060c7a3 has its CatchHandler @ 0050c970 */
                    /* try { // try from 0050c7a4 to 0060c7bf has its CatchHandler @ 0050c69c */
    DAT_00968d42 = 1;
    DAT_00968d38 = 0x47fe865a50c2adc1;
    DAT_00968d40 = 0xd5b2;
    __cxa_atexit(FUN_0050c810,&DAT_00968d38,&PTR_LOOP_008764b0);
                    /* try { // try from 0050c7c0 to 0060c7d3 has its CatchHandler @ 0050c958 */
    FUN_00850a04(&DAT_00968bf8);
    return;
  }
  return;
}


/* ELF VA 0x0040c7cc | FUN_0050c7cc */

void FUN_0050c7cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 0050c7d8 to 0060c7df has its CatchHandler @ 0050c95c */
                    /* try { // try from 0050c7e0 to 0060c83f has its CatchHandler @ 0050c69c */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd5;
    *param_1 = *param_1 ^ 0x1cdc31f65f3d5f1;
  }
  return;
}


/* ELF VA 0x0040c810 | FUN_0050c810 */

void FUN_0050c810(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040c820 | FUN_0050c820 */

void FUN_0050c820(void)

{
  int iVar1;
  
  if (((DAT_00968c10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968c10), iVar1 != 0)) {
    DAT_00968d52 = 1;
    DAT_00968d48 = 0x946c58541c4ce97f;
    DAT_00968d50 = 0x910c;
    __cxa_atexit(FUN_0050c8f4,&DAT_00968d48,&PTR_LOOP_008764b0);
                    /* try { // try from 0050c89c to 0060c8b7 has its CatchHandler @ 0050c970 */
    FUN_00850a04(&DAT_00968c10);
    return;
  }
                    /* try { // try from 0050c840 to 0060c847 has its CatchHandler @ 0050c970 */
                    /* try { // try from 0050c848 to 0060c89b has its CatchHandler @ 0050c69c */
  return;
}


/* ELF VA 0x0040c8ac | FUN_0050c8ac */

void FUN_0050c8ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 0050c8b8 to 0060c8cf has its CatchHandler @ 0050c69c */
                    /* try { // try from 0050c8d0 to 0060c923 has its CatchHandler @ 0050c970 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x91;
    *param_1 = *param_1 ^ 0xd15b1b17297d914f;
  }
  return;
}


/* ELF VA 0x0040c8f4 | FUN_0050c8f4 */

void FUN_0050c8f4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040c904 | FUN_0050c904 */

void FUN_0050c904(void)

{
  int iVar1;
  
  if (((DAT_00968c28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968c28), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0050c7c0 with catch @ 0050c958 */
                    /* catch() { ... } // from try @ 0050c7d8 with catch @ 0050c95c */
                    /* catch() { ... } // from try @ 0050c6fc with catch @ 0050c960 */
    DAT_00968d62 = 1;
                    /* catch() { ... } // from try @ 0050c798 with catch @ 0050c970
                       catch() { ... } // from try @ 0050c840 with catch @ 0050c970
                       catch() { ... } // from try @ 0050c89c with catch @ 0050c970
                       catch() { ... } // from try @ 0050c8d0 with catch @ 0050c970 */
    DAT_00968d58 = 0xeb97f602aa7875eb;
    DAT_00968d60 = 0xdef;
    __cxa_atexit(FUN_0050c9d8,&DAT_00968d58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968c28);
    return;
  }
                    /* try { // try from 0050c924 to 0060c9c7 has its CatchHandler @ 0050c69c */
  return;
}


/* ELF VA 0x0040c990 | FUN_0050c990 */

void FUN_0050c990(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd;
    *param_1 = *param_1 ^ 0xdfafb5419f490ddb;
  }
  return;
}


/* ELF VA 0x0040c9d8 | FUN_0050c9d8 */

void FUN_0050c9d8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040c9e8 | FUN_0050c9e8 */

void FUN_0050c9e8(void)

{
  int iVar1;
  
  if (((DAT_00968c40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968c40), iVar1 != 0)) {
    DAT_00968d10 = 0x1a7;
    DAT_00968d08 = 0x63da615c7b979197;
    __cxa_atexit(FUN_0050caa4,&DAT_00968d08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968c40);
    return;
  }
  return;
}


/* ELF VA 0x0040ca6c | FUN_0050ca6c */

void FUN_0050ca6c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *param_1 = *param_1 ^ 0x53e3576943d5e9a7;
  }
  return;
}


/* ELF VA 0x0040caa4 | FUN_0050caa4 */

void FUN_0050caa4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040cab4 | FUN_0050cab4 */

void FUN_0050cab4(void)

{
  int iVar1;
  
  if (((DAT_00968c58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968c58), iVar1 != 0)) {
    DAT_00968d72 = 1;
    DAT_00968d68 = 0x370c79fe77209fdb;
    DAT_00968d70 = 0xe7a8;
    __cxa_atexit(FUN_0038af0c,&DAT_00968d68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968c58);
    return;
  }
  return;
}


/* ELF VA 0x0040cb40 | FUN_0050cb40 */

void FUN_0050cb40(void)

{
  int iVar1;
  
                    /* try { // try from 0050cb74 to 0060cbb7 has its CatchHandler @ 0050cb74
                       catch() { ... } // from try @ 0050cb74 with catch @ 0050cb74
                       catch() { ... } // from try @ 0050cc3c with catch @ 0050cb74
                       catch() { ... } // from try @ 0050cc70 with catch @ 0050cb74
                       catch() { ... } // from try @ 0050cca8 with catch @ 0050cb74
                       catch() { ... } // from try @ 0050ccc8 with catch @ 0050cb74
                       catch() { ... } // from try @ 0050cd68 with catch @ 0050cb74
                       catch() { ... } // from try @ 0050cdbc with catch @ 0050cb74
                       catch() { ... } // from try @ 0050ce08 with catch @ 0050cb74 */
  if (((DAT_00968c70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968c70), iVar1 != 0)) {
    DAT_00968d82 = 1;
    DAT_00968d78 = 0x322cc3d2ad6ba3e3;
    DAT_00968d80 = 0xdbe2;
    __cxa_atexit(FUN_003bac40,&DAT_00968d78,&PTR_LOOP_008764b0);
                    /* try { // try from 0050cbb8 to 0060cbcf has its CatchHandler @ 0050ce64 */
    FUN_00850a04(&DAT_00968c70);
    return;
  }
  return;
}


/* ELF VA 0x0040cbcc | FUN_0050cbcc */

void FUN_0050cbcc(void)

{
  int iVar1;
  
  if (((DAT_00968c88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968c88), iVar1 != 0)) {
                    /* try { // try from 0050cc30 to 0060cc3b has its CatchHandler @ 0050ce70 */
    DAT_00968d92 = 1;
    DAT_00968d88 = 0xb150f8fb9acf4d35;
                    /* try { // try from 0050cc3c to 0060cc63 has its CatchHandler @ 0050cb74 */
    DAT_00968d90 = 0x3546;
    __cxa_atexit(FUN_0050cca0,&DAT_00968d88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968c88);
    return;
  }
                    /* try { // try from 0050cbec to 0060cbf7 has its CatchHandler @ 0050ce5c */
  return;
}


/* ELF VA 0x0040cc58 | FUN_0050cc58 */

void FUN_0050cc58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 0050cc64 to 0060cc6f has its CatchHandler @ 0050ce68 */
                    /* try { // try from 0050cc70 to 0060cc9b has its CatchHandler @ 0050cb74 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x35;
    *param_1 = *param_1 ^ 0x8165c1cfa9fd3505;
  }
                    /* try { // try from 0050cc9c to 0060cca7 has its CatchHandler @ 0050ce6c */
  return;
}


/* ELF VA 0x0040cca0 | FUN_0050cca0 */

void FUN_0050cca0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
                    /* try { // try from 0050cca8 to 0060ccc3 has its CatchHandler @ 0050cb74 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040ccb0 | FUN_0050ccb0 */

void FUN_0050ccb0(void)

{
  int iVar1;
  
                    /* try { // try from 0050ccc4 to 0060ccc7 has its CatchHandler @ 0050ce60 */
                    /* try { // try from 0050ccc8 to 0060cd5b has its CatchHandler @ 0050cb74 */
  if (((DAT_00968ca0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968ca0), iVar1 != 0)) {
    DAT_00968da2 = 1;
    DAT_00968d98 = 0x60cecd9cc98f158f;
    DAT_00968da0 = 0x6d8e;
    __cxa_atexit(FUN_003394ec,&DAT_00968d98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968ca0);
    return;
  }
  return;
}


/* ELF VA 0x0040cd3c | FUN_0050cd3c */

void FUN_0050cd3c(void)

{
  int iVar1;
  
  if (((DAT_00968cb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968cb8), iVar1 != 0)) {
    DAT_00968db2 = 1;
    DAT_00968da8 = 0x6d664a917255311b;
    DAT_00968db0 = 0x4968;
                    /* try { // try from 0050cdb0 to 0060cdbb has its CatchHandler @ 0050ce60 */
    __cxa_atexit(FUN_00310768,&DAT_00968da8,&PTR_LOOP_008764b0);
                    /* try { // try from 0050cdbc to 0060cdfb has its CatchHandler @ 0050cb74 */
    FUN_00850a04(&DAT_00968cb8);
    return;
  }
                    /* try { // try from 0050cd5c to 0060cd67 has its CatchHandler @ 0050ce60 */
                    /* try { // try from 0050cd68 to 0060cdaf has its CatchHandler @ 0050cb74 */
  return;
}


/* ELF VA 0x0040cdc8 | FUN_0050cdc8 */

void FUN_0050cdc8(void)

{
  int iVar1;
  
                    /* try { // try from 0050cdfc to 0060ce07 has its CatchHandler @ 0050ce60 */
                    /* try { // try from 0050ce08 to 0060ce9b has its CatchHandler @ 0050cb74 */
  if (((DAT_00968cd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968cd0), iVar1 != 0)) {
    DAT_00968dc2 = 1;
    DAT_00968db8 = 0x616b25084602547;
    DAT_00968dc0 = 0x5d4f;
    __cxa_atexit(FUN_0050ce98,&DAT_00968db8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968cd0);
    return;
  }
  return;
}


/* ELF VA 0x0040ce54 | FUN_0050ce54 */

void FUN_0050ce54(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0050cbec with catch @ 0050ce5c */
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 0050ccc4 with catch @ 0050ce60
                       catch() { ... } // from try @ 0050cd5c with catch @ 0050ce60
                       catch() { ... } // from try @ 0050cdb0 with catch @ 0050ce60
                       catch() { ... } // from try @ 0050cdfc with catch @ 0050ce60 */
                    /* catch() { ... } // from try @ 0050cbb8 with catch @ 0050ce64 */
                    /* catch() { ... } // from try @ 0050cc64 with catch @ 0050ce68 */
                    /* catch() { ... } // from try @ 0050cc9c with catch @ 0050ce6c */
                    /* catch() { ... } // from try @ 0050cc30 with catch @ 0050ce70 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x77;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x5d;
    *param_1 = *param_1 ^ 0x35558361b1535d77;
  }
  return;
}


/* ELF VA 0x0040ce98 | FUN_0050ce98 */

void FUN_0050ce98(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040cea8 | FUN_0050cea8 */

void FUN_0050cea8(void)

{
  int iVar1;
  
  if (((DAT_00968ce8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968ce8), iVar1 != 0)) {
    DAT_00968dd2 = 1;
    DAT_00968dc8 = 0xbc9b6ae6fa7ca3a5;
    DAT_00968dd0 = 0xdba5;
    __cxa_atexit(FUN_00418acc,&DAT_00968dc8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968ce8);
    return;
  }
  return;
}


/* ELF VA 0x0040cf34 | FUN_0050cf34 */

void FUN_0050cf34(void)

{
  int iVar1;
  
  if (((DAT_00968d00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968d00), iVar1 != 0)) {
    DAT_00968de2 = 1;
    DAT_00968dd8 = 0xc25b543648b22963;
    DAT_00968de0 = 0x5163;
    __cxa_atexit(FUN_0050d008,&DAT_00968dd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968d00);
    return;
  }
  return;
}


/* ELF VA 0x0040cfc0 | FUN_0050cfc0 */

void FUN_0050cfc0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x53;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x51;
    *param_1 = *param_1 ^ 0x8719637309815153;
  }
  return;
}


/* ELF VA 0x0040d008 | FUN_0050d008 */

void FUN_0050d008(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0040d018 | _INIT_42 */

void _INIT_42(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_00968de4,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0040d038 | _INIT_43 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_43(void)

{
  int iVar1;
  
  if (((DAT_00968e68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00968e68), iVar1 != 0)) {
    DAT_00968e10 = 0;
    DAT_00968e1c = 0;
    DAT_00968e18 = 0xffffffff;
    DAT_00968e28 = 0;
    DAT_00968e20 = 0;
    _DAT_00968e38 = 0;
    DAT_00968e30 = 0;
    DAT_00968e48 = 0;
    DAT_00968e40 = 0;
    DAT_00968e58 = 0;
    _DAT_00968e50 = 0;
    DAT_00968e60 = 0;
    __cxa_atexit(FUN_0050d0c0,&DAT_00968e10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00968e68);
    return;
  }
  return;
}


/* ELF VA 0x0040d0c0 | FUN_0050d0c0 */

void FUN_0050d0c0(long param_1)

{
  if ((*(byte *)(param_1 + 0x40) & 1) != 0) {
    free(*(void **)(param_1 + 0x50));
  }
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x38));
  return;
}


/* ELF VA 0x0040d110 | FUN_0050d110 */

void FUN_0050d110(long param_1)

{
  FUN_005183c8(param_1 + 0x8c0);
  FUN_005183c8(param_1 + 0x820);
  FUN_005183c8(param_1 + 0x780);
  FUN_005183c8(param_1 + 0x6e0);
  FUN_005183c8(param_1 + 0x640);
  FUN_005183c8(param_1 + 0x5a0);
  FUN_005183c8(param_1 + 0x500);
  FUN_005183c8(param_1 + 0x460);
  FUN_005183c8(param_1 + 0x3c0);
  FUN_005183c8(param_1 + 800);
  FUN_005183c8(param_1 + 0x280);
  FUN_005183c8(param_1 + 0x1e0);
  FUN_005183c8(param_1 + 0x140);
  FUN_005183c8(param_1 + 0xa0);
  FUN_005183c8(param_1);
  return;
}


/* ELF VA 0x0040d1a8 | FUN_0050d1a8 */

void FUN_0050d1a8(undefined8 *param_1)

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
      if ((*(byte *)((long)pvVar2 + -0x20) & 1) == 0) {
        bVar1 = *(byte *)((long)pvVar2 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar2 + -0x10));
        bVar1 = *(byte *)((long)pvVar2 + -0x38);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x28));
      }
      pvVar2 = (void *)((long)pvVar2 + -0x40);
    } while (pvVar2 != __ptr);
    param_1[1] = __ptr;
                    /* try { // try from 0050d244 to 0060d2a3 has its CatchHandler @ 0050d244
                       catch() { ... } // from try @ 0050d244 with catch @ 0050d244
                       catch() { ... } // from try @ 0050d2a8 with catch @ 0050d244 */
    free((void *)*param_1);
    return;
  }
  param_1[1] = __ptr;
  free(__ptr);
  return;
}


/* ELF VA 0x0040d25c | FUN_0050d25c */

void FUN_0050d25c(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[0x150] & 1) == 0) {
    bVar1 = param_1[0x138];
  }
  else {
    free(*(void **)(param_1 + 0x160));
    bVar1 = param_1[0x138];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x120];
  }
  else {
    free(*(void **)(param_1 + 0x148));
                    /* catch() { ... } // from try @ 0050d2a4 with catch @ 0050d310 */
    bVar1 = param_1[0x120];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x108];
  }
  else {
    free(*(void **)(param_1 + 0x130));
    bVar1 = param_1[0x108];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0xf0];
  }
  else {
    free(*(void **)(param_1 + 0x118));
    bVar1 = param_1[0xf0];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0xd8];
  }
  else {
                    /* try { // try from 0050d33c to 0060d37f has its CatchHandler @ 0050d33c
                       catch() { ... } // from try @ 0050d33c with catch @ 0050d33c
                       catch() { ... } // from try @ 0050d3a0 with catch @ 0050d33c
                       catch() { ... } // from try @ 0050d3bc with catch @ 0050d33c
                       catch() { ... } // from try @ 0050d468 with catch @ 0050d33c */
    free(*(void **)(param_1 + 0x100));
    bVar1 = param_1[0xd8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0xc0];
  }
  else {
    free(*(void **)(param_1 + 0xe8));
    bVar1 = param_1[0xc0];
  }
                    /* try { // try from 0050d2a4 to 0060d2a7 has its CatchHandler @ 0050d310 */
  if ((bVar1 & 1) == 0) {
                    /* try { // try from 0050d2a8 to 0060d33b has its CatchHandler @ 0050d244 */
    bVar1 = param_1[0xa8];
  }
  else {
    free(*(void **)(param_1 + 0xd0));
    bVar1 = param_1[0xa8];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x90];
  }
  else {
    free(*(void **)(param_1 + 0xb8));
    bVar1 = param_1[0x90];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x78];
  }
  else {
    free(*(void **)(param_1 + 0xa0));
                    /* try { // try from 0050d380 to 0060d383 has its CatchHandler @ 0050d494 */
    bVar1 = param_1[0x78];
  }
                    /* try { // try from 0050d384 to 0060d39f has its CatchHandler @ 0050d498 */
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x60];
  }
  else {
    free(*(void **)(param_1 + 0x88));
    bVar1 = param_1[0x60];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x48];
  }
  else {
    free(*(void **)(param_1 + 0x70));
                    /* try { // try from 0050d3a0 to 0060d3b7 has its CatchHandler @ 0050d33c */
    bVar1 = param_1[0x48];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x30];
  }
  else {
    free(*(void **)(param_1 + 0x58));
    bVar1 = param_1[0x30];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x18];
  }
  else {
                    /* try { // try from 0050d3b8 to 0060d3bb has its CatchHandler @ 0050d498 */
                    /* try { // try from 0050d3bc to 0060d407 has its CatchHandler @ 0050d33c */
    free(*(void **)(param_1 + 0x40));
    bVar1 = param_1[0x18];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x0040d3ec | FUN_0050d3ec */

void FUN_0050d3ec(undefined8 *param_1)

{
  byte bVar1;
  undefined8 *__ptr;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  
  __ptr = (void *)param_1[2];
                    /* try { // try from 0050d408 to 0060d417 has its CatchHandler @ 0050d498 */
  while (__ptr != (void *)0x0) {
    plVar4 = (long *)__ptr[7];
    pvVar2 = (void *)*__ptr;
    if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar3 != 0)
       ) {
      bVar1 = *(byte *)(__ptr + 2);
    }
    else {
      (**(code **)(*plVar4 + 0x10))(plVar4);
                    /* catch() { ... } // from try @ 0050d45c with catch @ 0050d480 */
      FUN_00825464(plVar4);
      bVar1 = *(byte *)(__ptr + 2);
    }
                    /* try { // try from 0050d45c to 0060d467 has its CatchHandler @ 0050d480 */
    if ((bVar1 & 1) != 0) {
      free((void *)__ptr[4]);
                    /* try { // try from 0050d468 to 0060d4c3 has its CatchHandler @ 0050d33c */
    }
    free(__ptr);
    __ptr = pvVar2;
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 == (void *)0x0) {
                    /* catch() { ... } // from try @ 0050d380 with catch @ 0050d494 */
                    /* catch() { ... } // from try @ 0050d384 with catch @ 0050d498
                       catch() { ... } // from try @ 0050d3b8 with catch @ 0050d498
                       catch() { ... } // from try @ 0050d408 with catch @ 0050d498 */
    return;
  }
  free(pvVar2);
  return;
}


/* ELF VA 0x0040d4a4 | FUN_0050d4a4 */

void FUN_0050d4a4(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)*param_1;
                    /* try { // try from 0050d4c4 to 0060d503 has its CatchHandler @ 0050d4c4
                       catch() { ... } // from try @ 0050d4c4 with catch @ 0050d4c4
                       catch() { ... } // from try @ 0050d520 with catch @ 0050d4c4
                       catch() { ... } // from try @ 0050d53c with catch @ 0050d4c4
                       catch() { ... } // from try @ 0050d5a4 with catch @ 0050d4c4 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
                    /* WARNING: Could not recover jumptable at 0x0050d4f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x0040d4f8 | FUN_0050d4f8 */

void FUN_0050d4f8(undefined8 param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *local_f0;
  char *pcStack_e8;
  code *pcStack_e0;
  char *pcStack_d8;
  char *local_d0;
  code *pcStack_c8;
  char *pcStack_c0;
  char *pcStack_b8;
  code *local_b0;
  char *pcStack_a8;
  undefined *puStack_a0;
  code *pcStack_98;
  char *local_90;
  char *pcStack_88;
  code *pcStack_80;
  char *pcStack_78;
  char *local_70;
  code *pcStack_68;
  char *pcStack_60;
  undefined *puStack_58;
  code *local_50;
  long local_48;
  
                    /* try { // try from 0050d504 to 0060d51f has its CatchHandler @ 0050d5d8 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0050d520 to 0060d537 has its CatchHandler @ 0050d4c4 */
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0050d538 to 0060d53b has its CatchHandler @ 0050d5d8 */
                    /* try { // try from 0050d53c to 0060d587 has its CatchHandler @ 0050d4c4 */
  lVar4 = (**(code **)(*param_2 + 0x30))(param_2,"com/blackhub/bronline/neizzir/KolsonCustomBridge")
  ;
  if (lVar4 == 0) {
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Could not recover jumptable at 0x0050d984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x88))(param_2);
      return;
    }
  }
  else {
    lVar5 = (**(code **)(*param_2 + 0x388))(param_2,lVar4,"refresh","(Ljava/lang/String;J)Z");
    cVar2 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar2 != '\0') {
                    /* try { // try from 0050d588 to 0060d5a3 has its CatchHandler @ 0050d5d8 */
      (**(code **)(*param_2 + 0x88))(param_2);
    }
                    /* try { // try from 0050d5a4 to 0060d603 has its CatchHandler @ 0050d4c4 */
    DAT_00969910 = lVar5;
    lVar5 = (**(code **)(*param_2 + 0x388))(param_2,lVar4,"execute","([BJ)Z");
    cVar2 = (**(code **)(*param_2 + 0x720))(param_2);
                    /* catch() { ... } // from try @ 0050d504 with catch @ 0050d5d8
                       catch() { ... } // from try @ 0050d538 with catch @ 0050d5d8
                       catch() { ... } // from try @ 0050d588 with catch @ 0050d5d8 */
    if (cVar2 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
                    /* try { // try from 0050d604 to 0060d83b has its CatchHandler @ 0050d604
                       catch() { ... } // from try @ 0050d604 with catch @ 0050d604
                       catch() { ... } // from try @ 0050d840 with catch @ 0050d604
                       catch() { ... } // from try @ 0050d9ec with catch @ 0050d604
                       catch() { ... } // from try @ 0050db80 with catch @ 0050d604
                       catch() { ... } // from try @ 0050dc0c with catch @ 0050d604 */
    DAT_00969918 = lVar5;
    lVar5 = (**(code **)(*param_2 + 0x388))(param_2,lVar4,"media","([B)Z");
    cVar2 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar2 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    DAT_00969920 = lVar5;
    uVar6 = (**(code **)(*param_2 + 0x388))(param_2,lVar4,"editText","(JLjava/lang/String;[B)V");
    cVar2 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar2 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    DAT_00969928 = uVar6;
    uVar6 = (**(code **)(*param_2 + 0x388))(param_2,lVar4,"closeText",&DAT_0016ead0);
    cVar2 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar2 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    DAT_00969930 = uVar6;
    lVar5 = (**(code **)(*param_2 + 0x388))(param_2,lVar4,"tryBeginResources",&DAT_0017094b);
    cVar2 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar2 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    DAT_00969938 = lVar5;
    lVar5 = (**(code **)(*param_2 + 0x388))(param_2,lVar4,"endResources",&DAT_00173581);
    cVar2 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar2 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    DAT_00969940 = lVar5;
    lVar5 = (**(code **)(*param_2 + 0x388))(param_2,lVar4,"bindNative",&DAT_0016ead0);
    cVar2 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar2 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    local_50 = FUN_005118d4;
    pcStack_68 = FUN_00511388;
    local_70 = "(J)Ljava/lang/String;";
    puStack_58 = &UNK_0017094f;
    pcStack_60 = "nativeDecide";
    pcStack_a8 = "nativeReserve";
    local_b0 = FUN_0050e7c0;
    pcStack_98 = FUN_00511250;
    puStack_a0 = &DAT_00171435;
    pcStack_88 = "(JLjava/lang/String;[B)Z";
    local_90 = "nativePrepare";
    pcStack_78 = "nativeStatus";
    pcStack_80 = FUN_0051125c;
    pcStack_e8 = "(JLjava/lang/String;[BZ)V";
    local_f0 = "nativeText";
    pcStack_d8 = "nativeValidate";
    pcStack_e0 = FUN_0050d98c;
    pcStack_c8 = FUN_0050de24;
    local_d0 = "(Ljava/lang/String;Ljava/lang/String;I)Ljava/lang/String;";
    pcStack_b8 = "(Ljava/lang/String;J[B)V";
    pcStack_c0 = "nativeSnapshot";
                    /* try { // try from 0050d83c to 0060d83f has its CatchHandler @ 0050dc10 */
                    /* try { // try from 0050d840 to 0060d9cf has its CatchHandler @ 0050d604 */
    if ((((lVar5 != 0) && (DAT_00969910 != 0)) && (DAT_00969918 != 0)) &&
       (((DAT_00969920 != 0 && (DAT_00969938 != 0)) &&
        ((DAT_00969940 != 0 &&
         (iVar3 = (**(code **)(*param_2 + 0x6b8))(param_2,lVar4,&local_f0,7), iVar3 == 0)))))) {
      DAT_00969948 = (**(code **)(*param_2 + 0xa8))(param_2,lVar4);
      DAT_00969950 = param_1;
      FUN_0030323c(param_2,lVar4,lVar5);
      cVar2 = (**(code **)(*param_2 + 0x720))(param_2);
      if (cVar2 == '\0') {
        __android_log_print(4,"KOLSON_CUSTOM","JNI ready");
      }
    }
    cVar2 = (**(code **)(*param_2 + 0x720))(param_2);
    if (cVar2 != '\0') {
      (**(code **)(*param_2 + 0x88))(param_2);
    }
    (**(code **)(*param_2 + 0xb8))(param_2,lVar4);
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040d98c | FUN_0050d98c */

void FUN_0050d98c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,char param_6)

{
  ulong uVar1;
  undefined1 uVar2;
  byte bVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  bool bVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 uVar17;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  undefined8 local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_88;
  ulong uStack_80;
  void *local_78;
  undefined1 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    /* try { // try from 0050d9d0 to 0060d9eb has its CatchHandler @ 0050dc10 */
  FUN_00518470(&local_c0,param_1,param_5);
                    /* try { // try from 0050d9ec to 0060da03 has its CatchHandler @ 0050d604 */
  if (((local_c0 & 1) == 0) || (uStack_b8 < 0x1001)) {
    FUN_00828d90(&DAT_00969ab0);
    puVar13 = DAT_00969a18;
    puVar11 = DAT_00969a10;
                    /* try { // try from 0050da04 to 0060da57 has its CatchHandler @ 0050dc10 */
    puVar15 = DAT_00969a18;
    if (0x1000 < (ulong)((long)DAT_00969a18 - (long)DAT_00969a10)) {
      puVar14 = DAT_00969a18;
      puVar15 = DAT_00969a10;
      if (DAT_00969a10 + 8 != DAT_00969a18) {
        lVar12 = 0;
        do {
          puVar14 = (undefined8 *)((long)puVar11 + lVar12);
          *puVar14 = puVar14[8];
          if ((*(byte *)(puVar14 + 1) & 1) != 0) {
            free((void *)puVar14[3]);
          }
          uVar9 = puVar14[9];
          *(undefined1 *)(puVar14 + 9) = 0;
          *(undefined1 *)((long)puVar14 + 0x49) = 0;
          puVar14[2] = puVar14[10];
          puVar14[1] = uVar9;
          puVar14[3] = puVar14[0xb];
          if ((*(byte *)(puVar14 + 4) & 1) != 0) {
            free(*(void **)((long)puVar11 + lVar12 + 0x30));
          }
          puVar15 = (undefined8 *)((long)puVar11 + lVar12 + 0x40);
          uVar17 = *(undefined8 *)((long)puVar11 + lVar12 + 0x60);
          uVar9 = *(undefined8 *)((long)puVar11 + lVar12 + 0x70);
          uVar2 = *(undefined1 *)((long)puVar11 + lVar12 + 0x78);
          *(undefined2 *)((long)puVar11 + lVar12 + 0x60) = 0;
          puVar14[5] = *(undefined8 *)((long)puVar11 + lVar12 + 0x68);
          puVar14[4] = uVar17;
          puVar14[6] = uVar9;
                    /* try { // try from 0050da58 to 0060db7f has its CatchHandler @ 0050dc0c */
          *(undefined1 *)((long)puVar11 + lVar12 + 0x38) = uVar2;
          puVar14 = DAT_00969a18;
          lVar12 = lVar12 + 0x40;
        } while (puVar15 + 8 != puVar13);
      }
      for (; puVar14 != puVar15; puVar14 = puVar14 + -8) {
        if ((*(byte *)(puVar14 + -4) & 1) != 0) {
          free((void *)puVar14[-2]);
        }
        if ((*(byte *)(puVar14 + -7) & 1) != 0) {
          free((void *)puVar14[-5]);
        }
      }
    }
    DAT_00969a18 = puVar15;
    local_a8 = param_3;
    FUN_005185c0(&local_a0,param_1,param_4);
    local_78 = local_b0;
    uStack_80 = uStack_b8;
    uVar1 = local_c0;
    puVar11 = DAT_00969a18;
    puVar15 = DAT_00969a10;
    uStack_b8 = 0;
    local_b0 = (void *)0x0;
    bVar7 = param_6 == '\x01';
    local_88 = local_c0;
    local_c0 = 0;
    local_70 = bVar7;
    if (DAT_00969a20 <= DAT_00969a18) {
      lVar16 = (long)DAT_00969a18 - (long)DAT_00969a10;
      lVar12 = lVar16 >> 6;
      uVar1 = lVar12 + 1;
      if (uVar1 >> 0x3a == 0) {
        uVar10 = (long)DAT_00969a20 - (long)DAT_00969a10 >> 5;
        if (uVar10 <= uVar1) {
          uVar10 = uVar1;
        }
        if (0x7fffffffffffffbf < (ulong)((long)DAT_00969a20 - (long)DAT_00969a10)) {
          uVar10 = 0x3ffffffffffffff;
        }
        if (uVar10 >> 0x3a == 0) {
          lVar8 = FUN_0086ab34(uVar10 << 6);
          puVar14 = (undefined8 *)(lVar8 + lVar16);
          lVar12 = lVar8 + lVar12 * 0x40;
          puVar13 = puVar14 + 8;
                    /* try { // try from 0050dbf0 to 0060dc0b has its CatchHandler @ 0050dc10 */
          *puVar14 = local_a8;
          *(undefined8 *)(lVar12 + 0x10) = uStack_98;
          *(ulong *)(lVar12 + 8) = local_a0;
                    /* catch() { ... } // from try @ 0050da58 with catch @ 0050dc0c
                       try { // try from 0050dc0c to 0060dc3f has its CatchHandler @ 0050d604 */
          *(void **)(lVar12 + 0x30) = local_78;
                    /* catch() { ... } // from try @ 0050d83c with catch @ 0050dc10
                       catch() { ... } // from try @ 0050d9d0 with catch @ 0050dc10
                       catch() { ... } // from try @ 0050da04 with catch @ 0050dc10
                       catch() { ... } // from try @ 0050dbf0 with catch @ 0050dc10 */
          DAT_00969a20 = (undefined8 *)(lVar8 + uVar10 * 0x40);
          *(void **)(lVar12 + 0x18) = local_90;
          local_a0 = 0;
          uStack_98 = 0;
          *(ulong *)(lVar12 + 0x28) = uStack_80;
          *(ulong *)(lVar12 + 0x20) = local_88;
          local_90 = (void *)0x0;
          local_88 = 0;
          uStack_80 = 0;
          local_78 = (void *)0x0;
          *(bool *)(lVar12 + 0x38) = bVar7;
          puVar6 = puVar13;
          if (puVar11 != puVar15) {
            lVar12 = 0;
            do {
              lVar16 = lVar12 + -0x40;
              *(undefined8 *)((long)puVar14 + lVar12 + -0x40) =
                   *(undefined8 *)((long)puVar11 + lVar12 + -0x40);
              uVar17 = *(undefined8 *)((long)puVar11 + lVar12 + -0x30);
              uVar9 = *(undefined8 *)((long)puVar11 + lVar12 + -0x38);
              *(undefined8 *)((long)puVar14 + lVar12 + -0x28) =
                   *(undefined8 *)((long)puVar11 + lVar12 + -0x28);
              *(undefined8 *)((long)puVar14 + lVar12 + -0x30) = uVar17;
              *(undefined8 *)((long)puVar14 + lVar12 + -0x38) = uVar9;
              uVar17 = *(undefined8 *)((long)puVar11 + lVar12 + -0x18);
              uVar9 = *(undefined8 *)((long)puVar11 + lVar12 + -0x20);
              *(undefined8 *)((long)puVar11 + lVar12 + -0x30) = 0;
              *(undefined8 *)((long)puVar11 + lVar12 + -0x28) = 0;
              *(undefined8 *)((long)puVar11 + lVar12 + -0x38) = 0;
              *(undefined8 *)((long)puVar14 + lVar12 + -0x10) =
                   *(undefined8 *)((long)puVar11 + lVar12 + -0x10);
              *(undefined8 *)((long)puVar14 + lVar12 + -0x18) = uVar17;
              *(undefined8 *)((long)puVar14 + lVar12 + -0x20) = uVar9;
              *(undefined8 *)((long)puVar11 + lVar12 + -0x18) = 0;
              *(undefined8 *)((long)puVar11 + lVar12 + -0x10) = 0;
              *(undefined8 *)((long)puVar11 + lVar12 + -0x20) = 0;
              *(undefined1 *)((long)puVar14 + lVar12 + -8) =
                   *(undefined1 *)((long)puVar11 + lVar12 + -8);
              puVar5 = DAT_00969a10;
              lVar12 = lVar16;
            } while ((undefined8 *)((long)puVar11 + lVar16) != puVar15);
            DAT_00969a10 = (undefined8 *)((long)puVar14 + lVar16);
            puVar11 = puVar13;
            for (puVar15 = DAT_00969a18; DAT_00969a18 = puVar11, puVar11 = puVar5,
                puVar14 = DAT_00969a10, puVar6 = DAT_00969a18, puVar15 != puVar5;
                puVar15 = puVar15 + -8) {
              if ((*(byte *)(puVar15 + -4) & 1) == 0) {
                bVar3 = *(byte *)(puVar15 + -7);
              }
              else {
                free((void *)puVar15[-2]);
                bVar3 = *(byte *)(puVar15 + -7);
              }
              if ((bVar3 & 1) != 0) {
                free((void *)puVar15[-5]);
              }
              puVar11 = DAT_00969a18;
            }
          }
          DAT_00969a18 = puVar6;
          DAT_00969a10 = puVar14;
          if (puVar11 != (undefined8 *)0x0) {
            free(puVar11);
          }
          goto LAB_0050dcf8;
        }
      }
      else {
        if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_0050de20;
        FUN_0051871c();
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      goto LAB_0050de20;
    }
    puVar13 = DAT_00969a18 + 8;
    *DAT_00969a18 = local_a8;
    DAT_00969a18[3] = local_90;
    DAT_00969a18[2] = uStack_98;
    DAT_00969a18[1] = local_a0;
    local_a0 = 0;
    uStack_98 = 0;
    DAT_00969a18[5] = uStack_80;
    DAT_00969a18[4] = uVar1;
    DAT_00969a18[6] = local_78;
                    /* try { // try from 0050db80 to 0060dbef has its CatchHandler @ 0050d604 */
    local_90 = (void *)0x0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = (void *)0x0;
    *(bool *)(DAT_00969a18 + 7) = bVar7;
LAB_0050dcf8:
    DAT_00969a18 = puVar13;
    if ((local_88 & 1) == 0) {
      if ((local_a0 & 1) == 0) goto LAB_0050dd0c;
LAB_0050dd44:
      free(local_90);
      FUN_00828dbc(&DAT_00969ab0);
    }
    else {
      free(local_78);
      if ((local_a0 & 1) != 0) goto LAB_0050dd44;
LAB_0050dd0c:
      FUN_00828dbc(&DAT_00969ab0);
    }
    if ((local_c0 & 1) == 0) {
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_0050de20;
    }
  }
  free(local_b0);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_0050de20:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0040de24 | FUN_0050de24 */

void FUN_0050de24(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5
                 )

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong __n;
  byte *pbVar9;
  undefined8 *puVar10;
  byte local_3d0 [24];
  byte local_3b8 [24];
  byte local_3a0;
  undefined7 uStack_39f;
  undefined1 uStack_398;
  undefined4 uStack_397;
  undefined1 uStack_393;
  undefined2 uStack_392;
  void *local_390;
  ulong local_388;
  undefined8 uStack_380;
  void *local_378;
  ulong local_370;
  undefined1 local_368;
  undefined8 local_360;
  long *plStack_358;
  void *local_350;
  void *local_348;
  void *local_340;
  byte local_338 [16];
  void *local_328;
  byte local_320;
  undefined7 uStack_31f;
  undefined8 uStack_318;
  void *local_310;
  ulong local_308 [2];
  void *local_2f8;
  undefined **local_2f0;
  ulong uStack_2e8;
  undefined8 *local_2e0;
  undefined8 *local_2d8;
  byte abStack_2d0 [144];
  undefined **ppuStack_240;
  undefined8 local_238;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  undefined1 uStack_228;
  undefined8 uStack_227;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined **local_1a8 [2];
  undefined1 auStack_198 [16];
  byte abStack_188 [152];
  undefined **appuStack_f0 [19];
  long local_58;
  
  pbVar9 = local_3d0;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_308[0] = 0;
  local_308[1] = 0;
  local_2f8 = (void *)0x0;
  FUN_005185c0(&local_320,param_1);
  FUN_005185c0(local_338,param_1,param_4);
  FUN_0031e49c(local_1a8,&local_320,6);
  if (((abStack_188[(long)local_1a8[0][-3]] & 5) != 0) ||
     (FUN_0082a54c(local_1a8), __n - 0x8000001 < 0xfffffffff8000000)) {
    uVar8 = FUN_0086ac5c(0x10);
    uVar7 = FUN_008257ac(uVar8,"Invalid Custom payload size");
LAB_0050e3b8:
                    /* try { // try from 0050e3c0 to 0060e463 has its CatchHandler @ 0050e7c8 */
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar8,&PTR_PTR_0087b328,FUN_00850f64);
    }
    goto LAB_0050e704;
  }
  if (param_5 == 1) {
    local_2f0 = (undefined **)((ulong)local_2f0._1_7_ << 8);
    local_1b8 = 0;
    uStack_393 = 0;
    local_2e0 = (undefined8 *)0x0;
    uStack_2e8 = 0;
    abStack_2d0[0] = 0;
    abStack_2d0[1] = 0;
    abStack_2d0[2] = 0;
    abStack_2d0[3] = 0;
    abStack_2d0[4] = 0;
    abStack_2d0[5] = 0;
    abStack_2d0[6] = 0;
    abStack_2d0[7] = 0;
    local_2d8 = (undefined8 *)0x0;
    abStack_2d0[0x10] = 0;
    abStack_2d0[0x11] = 0;
    abStack_2d0[0x12] = 0;
    abStack_2d0[0x13] = 0;
    abStack_2d0[0x14] = 0;
    abStack_2d0[0x15] = 0;
    abStack_2d0[0x16] = 0;
    abStack_2d0[0x17] = 0;
    abStack_2d0[8] = 0;
    abStack_2d0[9] = 0;
    abStack_2d0[10] = 0;
    abStack_2d0[0xb] = 0;
    abStack_2d0[0xc] = 0;
    abStack_2d0[0xd] = 0;
    abStack_2d0[0xe] = 0;
    abStack_2d0[0xf] = 0;
    abStack_2d0[0x20] = 0;
    abStack_2d0[0x21] = 0;
    abStack_2d0[0x22] = 0;
    abStack_2d0[0x23] = 0;
    abStack_2d0[0x24] = 0;
    abStack_2d0[0x25] = 0;
    abStack_2d0[0x26] = 0;
    abStack_2d0[0x27] = 0;
    abStack_2d0[0x18] = 0;
    abStack_2d0[0x19] = 0;
    abStack_2d0[0x1a] = 0;
    abStack_2d0[0x1b] = 0;
    abStack_2d0[0x1c] = 0;
    abStack_2d0[0x1d] = 0;
    abStack_2d0[0x1e] = 0;
    abStack_2d0[0x1f] = 0;
    abStack_2d0[0x30] = 0;
    abStack_2d0[0x31] = 0;
    abStack_2d0[0x32] = 0;
    abStack_2d0[0x33] = 0;
    abStack_2d0[0x34] = 0;
    abStack_2d0[0x35] = 0;
    abStack_2d0[0x36] = 0;
    abStack_2d0[0x37] = 0;
    abStack_2d0[0x28] = 0;
    abStack_2d0[0x29] = 0;
    abStack_2d0[0x2a] = 0;
    abStack_2d0[0x2b] = 0;
    abStack_2d0[0x2c] = 0;
    abStack_2d0[0x2d] = 0;
    abStack_2d0[0x2e] = 0;
    abStack_2d0[0x2f] = 0;
    abStack_2d0[0x40] = 0;
    abStack_2d0[0x41] = 0;
    abStack_2d0[0x42] = 0;
    abStack_2d0[0x43] = 0;
    abStack_2d0[0x44] = 0;
    abStack_2d0[0x45] = 0;
    abStack_2d0[0x46] = 0;
    abStack_2d0[0x47] = 0;
    abStack_2d0[0x38] = 0;
    abStack_2d0[0x39] = 0;
    abStack_2d0[0x3a] = 0;
    abStack_2d0[0x3b] = 0;
    abStack_2d0[0x3c] = 0;
    abStack_2d0[0x3d] = 0;
    abStack_2d0[0x3e] = 0;
    abStack_2d0[0x3f] = 0;
    abStack_2d0[0x50] = 0;
    abStack_2d0[0x51] = 0;
    abStack_2d0[0x52] = 0;
    abStack_2d0[0x53] = 0;
    abStack_2d0[0x54] = 0;
    abStack_2d0[0x55] = 0;
    abStack_2d0[0x56] = 0;
    abStack_2d0[0x57] = 0;
    abStack_2d0[0x48] = 0;
    abStack_2d0[0x49] = 0;
    abStack_2d0[0x4a] = 0;
    abStack_2d0[0x4b] = 0;
    abStack_2d0[0x4c] = 0;
    abStack_2d0[0x4d] = 0;
    abStack_2d0[0x4e] = 0;
    abStack_2d0[0x4f] = 0;
    abStack_2d0[0x60] = 0;
    abStack_2d0[0x61] = 0;
    abStack_2d0[0x62] = 0;
    abStack_2d0[99] = 0;
    abStack_2d0[100] = 0;
    abStack_2d0[0x65] = 0;
    abStack_2d0[0x66] = 0;
    abStack_2d0[0x67] = 0;
    abStack_2d0[0x58] = 0;
    abStack_2d0[0x59] = 0;
    abStack_2d0[0x5a] = 0;
    abStack_2d0[0x5b] = 0;
    abStack_2d0[0x5c] = 0;
    abStack_2d0[0x5d] = 0;
    abStack_2d0[0x5e] = 0;
    abStack_2d0[0x5f] = 0;
    abStack_2d0[0x70] = 0;
    abStack_2d0[0x71] = 0;
    abStack_2d0[0x72] = 0;
    abStack_2d0[0x73] = 0;
    abStack_2d0[0x74] = 0;
    abStack_2d0[0x75] = 0;
    abStack_2d0[0x76] = 0;
    abStack_2d0[0x77] = 0;
    abStack_2d0[0x68] = 0;
    abStack_2d0[0x69] = 0;
    abStack_2d0[0x6a] = 0;
    abStack_2d0[0x6b] = 0;
    abStack_2d0[0x6c] = 0;
    abStack_2d0[0x6d] = 0;
    abStack_2d0[0x6e] = 0;
    abStack_2d0[0x6f] = 0;
    abStack_2d0[0x80] = 0;
    abStack_2d0[0x81] = 0;
    abStack_2d0[0x82] = 0;
    abStack_2d0[0x83] = 0;
    abStack_2d0[0x84] = 0;
    abStack_2d0[0x85] = 0;
    abStack_2d0[0x86] = 0;
    abStack_2d0[0x87] = 0;
    abStack_2d0[0x78] = 0;
    abStack_2d0[0x79] = 0;
    abStack_2d0[0x7a] = 0;
    abStack_2d0[0x7b] = 0;
    abStack_2d0[0x7c] = 0;
    abStack_2d0[0x7d] = 0;
    abStack_2d0[0x7e] = 0;
    abStack_2d0[0x7f] = 0;
    ppuStack_240 = (undefined **)0x0;
    abStack_2d0[0x88] = 0;
    abStack_2d0[0x89] = 0;
    abStack_2d0[0x8a] = 0;
    abStack_2d0[0x8b] = 0;
    abStack_2d0[0x8c] = 0;
    abStack_2d0[0x8d] = 0;
    abStack_2d0[0x8e] = 0;
    abStack_2d0[0x8f] = 0;
    uStack_230 = 0;
    local_238 = 0;
    uStack_227 = 0;
    uStack_22f = 0;
    uStack_228 = 0;
    uStack_210 = 0;
    local_218 = 0;
    uStack_200 = 0;
    local_208 = 0;
    uStack_1f0 = 0;
    local_1f8 = 0;
    local_3a0 = 0x18;
    uStack_1e0 = 0;
    local_1e8 = 0;
    uStack_1d0 = 0;
    uStack_1d8 = 0;
    uStack_1c0 = 0;
    local_1c8 = 0;
    uStack_397 = 0x696e612e;
    uStack_39f = 0x65702f6d696e61;
    uStack_398 = 100;
    local_370 = __n;
    if ((local_320 & 1) == 0) {
      local_388 = CONCAT71(uStack_31f,local_320);
      uStack_380 = uStack_318;
      local_378 = local_310;
LAB_0050e17c:
      plStack_358 = (long *)0x0;
      local_360 = 0;
      local_368 = 0;
      local_2e0 = (undefined8 *)FUN_00518af4(&uStack_2e8,&local_3a0);
      plVar5 = plStack_358;
      if ((plStack_358 != (long *)0x0) &&
         (lVar6 = FUN_0086d350(0xffffffffffffffff,plStack_358 + 1), lVar6 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        FUN_00825464(plVar5);
      }
    }
    else {
      FUN_002f188c(&local_388,local_310,uStack_318);
      local_368 = 0;
      if (local_2d8 <= local_2e0) goto LAB_0050e17c;
      local_2e0[2] = local_390;
      local_2e0[1] = CONCAT26(uStack_392,CONCAT15(uStack_393,CONCAT41(uStack_397,uStack_398)));
      *local_2e0 = CONCAT71(uStack_39f,local_3a0);
      uStack_398 = 0;
      uStack_397 = 0;
      uStack_393 = 0;
      uStack_392 = 0;
      local_390 = (void *)0x0;
      local_3a0 = 0;
      uStack_39f = 0;
      local_2e0[4] = uStack_380;
      local_2e0[3] = local_388;
      local_2e0[5] = local_378;
      uStack_380 = 0;
      local_378 = (void *)0x0;
      local_388 = 0;
      *(undefined1 *)(local_2e0 + 7) = 0;
      local_2e0[6] = __n;
      local_2e0[9] = 0;
      local_2e0[8] = 0;
      local_2e0 = local_2e0 + 10;
      local_360 = 0;
      plStack_358 = (long *)0x0;
    }
    if ((local_388 & 1) != 0) {
      free(local_378);
    }
    if ((local_3a0 & 1) != 0) {
      free(local_390);
    }
    FUN_0065c2f0(&local_2f0);
    FUN_0051881c(&local_2f0);
  }
  else if (param_5 == 0) {
    pvVar4 = (void *)FUN_0086ab34(__n);
    memset(pvVar4,0,__n);
    FUN_0082a648(local_1a8,0,0);
    plVar5 = (long *)FUN_0082a454(local_1a8,pvVar4,__n);
    if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
      uVar8 = FUN_0086ac5c(0x10);
      uVar7 = FUN_008257ac(uVar8,"Truncated Custom model");
      if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 0050e464 to 0060e49f has its CatchHandler @ 0050e338 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar8,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_0050e704;
    }
    local_348 = (void *)((long)pvVar4 + __n);
    local_350 = pvVar4;
    local_340 = local_348;
    FUN_0070c6e0(&local_3a0,&local_350);
    if (local_350 != (void *)0x0) {
      local_348 = local_350;
      free(local_350);
    }
    if ((*(char *)(CONCAT71(uStack_39f,local_3a0) + 0x100) == '\0') ||
       (*(char *)(CONCAT71(uStack_39f,local_3a0) + 0x101) == '\0')) {
      uVar8 = FUN_0086ac5c(0x10);
      lVar6 = CONCAT71(uStack_39f,local_3a0);
      bVar2 = *(byte *)(lVar6 + 0x108);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = *(ulong *)(lVar6 + 0x110);
      }
      if (uVar1 == 0) {
        FUN_002c318c(&local_2f0,"Unsupported Custom model");
      }
      else if ((bVar2 & 1) == 0) {
                    /* try { // try from 0050e4a0 to 0060e4ab has its CatchHandler @ 0050e7c8 */
        uStack_2e8 = *(ulong *)(lVar6 + 0x110);
        local_2f0 = *(undefined ***)(lVar6 + 0x108);
        local_2e0 = *(undefined8 **)(lVar6 + 0x118);
                    /* try { // try from 0050e4ac to 0060e547 has its CatchHandler @ 0050e338 */
      }
      else {
        FUN_002f188c(&local_2f0,*(undefined8 *)(lVar6 + 0x118));
      }
                    /* try { // try from 0050e548 to 0060e71f has its CatchHandler @ 0050e7c8 */
      uVar7 = FUN_00825718(uVar8,&local_2f0);
      if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar8,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_0050e704;
    }
    FUN_003925ac(&local_2f0,local_338,0x24);
    lVar6 = *(long *)(CONCAT71(uStack_39f,local_3a0) + 0x10);
    FUN_0082ab98(&local_2f0,lVar6,*(long *)(CONCAT71(uStack_39f,local_3a0) + 0x18) - lVar6);
    FUN_00829e38(&local_2f0);
    if ((abStack_2d0[(long)local_2f0[-3]] & 5) != 0) {
      uVar8 = FUN_0086ac5c(0x10);
      uVar7 = FUN_008257ac(uVar8,"Cannot save prepared Custom model");
      if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar8,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_0050e704;
    }
    local_2f0 = &PTR_FUN_00879cd8;
    ppuStack_240 = &PTR_FUN_00879d00;
    FUN_0082b42c(&uStack_2e8);
    FUN_0082a868(&local_2f0,&PTR_PTR_00879d18);
    thunk_FUN_00829674(&ppuStack_240);
    plVar5 = (long *)CONCAT26(uStack_392,CONCAT15(uStack_393,CONCAT41(uStack_397,uStack_398)));
    if ((plVar5 != (long *)0x0) && (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_00825464(plVar5);
    }
  }
  else {
    if (0x200000 < __n) {
      uVar8 = FUN_0086ac5c(0x10);
      uVar7 = FUN_008257ac(uVar8,"Custom JSON is too large");
      goto LAB_0050e3b8;
    }
    if (__n < 0x17) {
      puVar10 = (undefined8 *)((ulong)&local_2f0 | 1);
      local_2f0 = (undefined **)CONCAT71(local_2f0._1_7_,(char)((int)__n << 1));
    }
    else {
      uVar1 = (__n | 0xf) + 1;
      puVar10 = (undefined8 *)FUN_0086ab34(uVar1);
      local_2f0 = (undefined **)(uVar1 | 1);
      uStack_2e8 = __n;
      local_2e0 = puVar10;
    }
    memset(puVar10,0,__n);
    *(undefined1 *)((long)puVar10 + __n) = 0;
    FUN_0082a648(local_1a8,0,0);
    puVar10 = (undefined8 *)((ulong)&local_2f0 | 1);
    if (((ulong)local_2f0 & 1) != 0) {
      puVar10 = local_2e0;
    }
    plVar5 = (long *)FUN_0082a454(local_1a8,puVar10,__n);
    if ((*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) != 0) {
      uVar8 = FUN_0086ac5c(0x10);
      uVar7 = FUN_008257ac(uVar8,"Truncated Custom JSON");
LAB_0050e510:
      if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar8,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_0050e704;
    }
    if (param_5 == 3) {
      FUN_0078c85c(local_3d0,&local_2f0);
      if ((local_3d0[0] & 1) != 0) {
LAB_0050e2b8:
        free(*(void **)(pbVar9 + 0x10));
      }
    }
    else {
      if (param_5 != 2) {
        uVar8 = FUN_0086ac5c(0x10);
        uVar7 = FUN_008257ac(uVar8,"Invalid Custom validator");
        goto LAB_0050e510;
      }
      FUN_00788940(local_3b8,&local_2f0);
      if ((local_3b8[0] & 1) != 0) {
        pbVar9 = local_3b8;
        goto LAB_0050e2b8;
      }
    }
    if (((ulong)local_2f0 & 1) != 0) {
      free(local_2e0);
    }
  }
  local_1a8[0] = &PTR_FUN_00879c00;
  appuStack_f0[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_198);
  FUN_00829bcc(local_1a8,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_f0);
  if ((local_338[0] & 1) != 0) {
    free(local_328);
  }
  if ((local_320 & 1) != 0) {
    free(local_310);
  }
                    /* try { // try from 0050e338 to 0060e387 has its CatchHandler @ 0050e338
                       catch(type#1 @ 00000000) { ... } // from try @ 0050e338 with catch @ 0050e338
                       catch(type#1 @ 00000000) { ... } // from try @ 0050e464 with catch @ 0050e338
                       catch(type#1 @ 00000000) { ... } // from try @ 0050e4ac with catch @ 0050e338
                       catch(type#1 @ 00000000) { ... } // from try @ 0050e720 with catch @ 0050e338
                        */
  pvVar4 = (void *)((ulong)local_308 | 1);
  if ((local_308[0] & 1) != 0) {
    pvVar4 = local_2f8;
  }
  uVar7 = (**(code **)(*param_1 + 0x538))(param_1,pvVar4);
  if ((local_308[0] & 1) != 0) {
    free(local_2f8);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 0050e388 to 0060e3a7 has its CatchHandler @ 0050e7c4 */
    return;
  }
LAB_0050e704:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


/* ELF VA 0x0040e7c0 | FUN_0050e7c0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0050e7c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 undefined8 param_5)

{
  undefined1 uVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char *pcVar13;
  byte *pbVar14;
  char cVar15;
  long lVar16;
  ulong *puVar17;
  long lVar18;
  undefined8 *puVar19;
  long **pplVar20;
  long *plVar21;
  ulong uVar22;
  long *plVar23;
  long lVar24;
  long *plVar25;
  long local_2e0;
  char *local_2c0;
  undefined8 *puStack_2b8;
  char *local_2b0;
  char *pcStack_2a8;
  undefined8 *local_2a0;
  char *pcStack_298;
  char *local_290;
  undefined8 *puStack_288;
  char *local_280;
  byte bStack_278;
  undefined6 uStack_277;
  undefined1 uStack_271;
  byte bStack_270;
  byte bStack_26f;
  byte bStack_26e;
  undefined5 uStack_26d;
  void *local_268;
  long *plStack_260;
  char *local_250;
  undefined8 *local_248;
  char *pcStack_240;
  char *local_238;
  char local_230 [8];
  undefined8 *local_228;
  char local_220 [8];
  long local_218;
  char local_210 [8];
  undefined8 *local_208;
  char local_200 [8];
  undefined8 *local_1f8;
  undefined1 local_1f0 [8];
  undefined1 auStack_1e8 [8];
  char *local_1e0;
  long *plStack_1d8;
  long *local_1d0;
  long local_1c8;
  char *local_1c0;
  undefined8 *puStack_1b8;
  char *local_1b0;
  char *pcStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  ushort local_190;
  undefined1 local_18e;
  void *local_180;
  ulong local_178;
  undefined8 local_170;
  void *local_168;
  char *local_160;
  undefined8 *puStack_158;
  char *local_150;
  ulong local_140;
  long *local_138;
  long *plStack_130;
  long *local_128;
  char local_120;
  undefined7 uStack_11f;
  undefined8 *puStack_118;
  char local_110;
  undefined7 uStack_10f;
  undefined8 *puStack_108;
  char local_100;
  undefined7 uStack_ff;
  long lStack_f8;
  char local_f0;
  undefined7 uStack_ef;
  undefined8 *puStack_e8;
  char *local_e0;
  undefined8 *puStack_d8;
  char *local_d0;
  char *local_c8;
  undefined8 *puStack_c0;
  char *local_b8;
  byte local_b0;
  byte bStack_af;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined4 local_a8;
  long local_a0 [4];
  long *local_80;
  long local_70;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050e388 with catch @ 0050e7c4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050e3c0 with catch @ 0050e7c8
                       catch(type#1 @ 00000000) { ... } // from try @ 0050e4a0 with catch @ 0050e7c8
                       catch(type#1 @ 00000000) { ... } // from try @ 0050e548 with catch @ 0050e7c8
                        */
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  FUN_005185c0(&local_140,param_1);
  plVar21 = plStack_130;
  uVar9 = local_140;
  puVar4 = PTR_s_scopes_0093c4f0;
  plVar25 = (long *)((ulong)&local_140 | 1);
  plVar23 = (long *)(local_140 >> 1 & 0x7f);
  if ((local_140 & 1) != 0) {
    plVar25 = plStack_130;
    plVar23 = local_138;
  }
  plVar8 = (long *)strlen(PTR_s_scopes_0093c4f0);
  if (plVar8 == plVar23) {
    if (plVar23 == (long *)0xffffffffffffffff) {
LAB_00510d50:
      if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(&local_140);
      }
      goto LAB_005111dc;
    }
    iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
    if (iVar7 != 0) goto LAB_0050e85c;
    bVar6 = false;
    local_2e0 = 0;
  }
  else {
LAB_0050e85c:
    puVar4 = PTR_s_gunpuck_0093c4f8;
    plVar8 = (long *)strlen(PTR_s_gunpuck_0093c4f8);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 1;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_s_sounds_0093c500;
    plVar8 = (long *)strlen(PTR_s_sounds_0093c500);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 2;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_s_genrl_0093c508;
    plVar8 = (long *)strlen(PTR_s_genrl_0093c508);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 3;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_s_blood_0093c510;
                    /* try { // try from 0050e904 to 0060eaab has its CatchHandler @ 0050e904
                       catch() { ... } // from try @ 0050e904 with catch @ 0050e904
                       catch() { ... } // from try @ 0050eb30 with catch @ 0050e904 */
    plVar8 = (long *)strlen(PTR_s_blood_0093c510);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 4;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_s_buttons_0093c518;
    plVar8 = (long *)strlen(PTR_s_buttons_0093c518);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 5;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_s_fonts_0093c520;
    plVar8 = (long *)strlen(PTR_s_fonts_0093c520);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 6;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_DAT_0093c528;
    plVar8 = (long *)strlen(PTR_DAT_0093c528);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 7;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_s_foliage_0093c530;
    plVar8 = (long *)strlen(PTR_s_foliage_0093c530);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 8;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_DAT_0093c538;
    plVar8 = (long *)strlen(PTR_DAT_0093c538);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 9;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_DAT_0093c540;
    plVar8 = (long *)strlen(PTR_DAT_0093c540);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 10;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_s_models_0093c548;
    plVar8 = (long *)strlen(PTR_s_models_0093c548);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 0xb;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_s_skins_0093c550;
    plVar8 = (long *)strlen(PTR_s_skins_0093c550);
                    /* try { // try from 0050eaac to 0060eb2f has its CatchHandler @ 0050ec10 */
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 0xc;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_s_accessories_0093c558;
    plVar8 = (long *)strlen(PTR_s_accessories_0093c558);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 0xd;
        goto joined_r0x0050ebf8;
      }
    }
    puVar4 = PTR_DAT_0093c560;
    plVar8 = (long *)strlen(PTR_DAT_0093c560);
    if (plVar8 == plVar23) {
      if (plVar23 == (long *)0xffffffffffffffff) goto LAB_00510d50;
      iVar7 = memcmp(plVar25,puVar4,(size_t)plVar23);
                    /* try { // try from 0050eb30 to 0060ec23 has its CatchHandler @ 0050e904 */
      if (iVar7 == 0) {
        bVar6 = false;
        local_2e0 = 0xe;
        goto joined_r0x0050ebf8;
      }
    }
    bVar6 = true;
    local_2e0 = 0xffffffff;
  }
joined_r0x0050ebf8:
  if ((uVar9 & 1) != 0) {
    free(plVar21);
  }
  if (!bVar6) {
                    /* catch() { ... } // from try @ 0050eaac with catch @ 0050ec10 */
    FUN_00518470(&local_140,param_1,param_5);
    local_80 = (long *)0x0;
    FUN_00518e28(local_1f0,&local_140,local_a0,1,0);
    if (local_80 == local_a0) {
      lVar16 = 4;
      plVar25 = local_a0;
LAB_0050ec58:
      (**(code **)(*plVar25 + lVar16 * 8))();
    }
    else if (local_80 != (long *)0x0) {
      lVar16 = 5;
      plVar25 = local_80;
      goto LAB_0050ec58;
    }
    if ((local_140 & 1) != 0) {
      free(plStack_130);
    }
    FUN_00514094(&local_140);
    local_140 = param_4;
    FUN_005190d4(&local_2c0,local_1f0,"status",&DAT_0016f83a);
    if (((ulong)local_e0 & 1) != 0) {
      free(local_d0);
    }
    puStack_d8 = puStack_2b8;
    local_e0 = local_2c0;
    local_d0 = local_2b0;
    FUN_00519388(&local_2c0,local_1f0,"error",&DAT_0016f83a);
    if (((ulong)local_c8 & 1) != 0) {
      free(local_b8);
    }
    puStack_c0 = puStack_2b8;
    local_c8 = local_2c0;
    local_b8 = local_2b0;
    FUN_003733d0(&local_2c0,0,0,0,1);
    FUN_0051963c(local_200,local_1f0,"selection",&local_2c0);
    puVar19 = puStack_118;
    cVar15 = local_120;
    local_120 = local_200[0];
    local_200[0] = cVar15;
    puStack_118 = local_1f8;
    local_1f8 = puVar19;
    FUN_00366678(&local_1f8);
    FUN_00366678(&puStack_2b8,(ulong)local_2c0 & 0xff);
    FUN_003733d0(&local_2c0,0,0,0,1);
    FUN_00519870(local_210,local_1f0,"warnings",&local_2c0);
    puVar19 = puStack_108;
    cVar15 = local_110;
    local_110 = local_210[0];
    local_210[0] = cVar15;
    puStack_108 = local_208;
    local_208 = puVar19;
    FUN_00366678(&local_208);
    FUN_00366678(&puStack_2b8,(ulong)local_2c0 & 0xff);
    FUN_003733d0(&local_2c0,0,0,0,1);
    FUN_00519aa4(local_220,local_1f0,"editor",&local_2c0);
    lVar16 = lStack_f8;
    cVar15 = local_100;
    local_100 = local_220[0];
    local_220[0] = cVar15;
    lStack_f8 = local_218;
    local_218 = lVar16;
    FUN_00366678(&local_218);
    FUN_00366678(&puStack_2b8,(ulong)local_2c0 & 0xff);
    FUN_003733d0(&local_2c0,0,0,0,2);
                    /* try { // try from 0050ee78 to 0060ef77 has its CatchHandler @ 0050ee78
                       catch() { ... } // from try @ 0050ee78 with catch @ 0050ee78
                       catch() { ... } // from try @ 0050f0c0 with catch @ 0050ee78
                       catch() { ... } // from try @ 0050f50c with catch @ 0050ee78 */
    FUN_00519cd8(local_230,local_1f0,"targets",&local_2c0);
    puVar19 = puStack_e8;
    cVar15 = local_f0;
    local_f0 = local_230[0];
    local_230[0] = cVar15;
    puStack_e8 = local_228;
    local_228 = puVar19;
    FUN_00366678(&local_228);
    FUN_00366678(&puStack_2b8,(ulong)local_2c0 & 0xff);
    if (local_120 == '\x01') {
      pcStack_2a8 = (char *)0x8000000000000000;
      local_2b0 = (char *)0x0;
      puStack_2b8 = (undefined8 *)*puStack_118;
      local_2c0 = &local_120;
      cVar15 = '\x01';
      while( true ) {
        puStack_1b8 = (undefined8 *)0x0;
        local_1b0 = (char *)0x0;
        pcStack_1a8 = (char *)0x8000000000000000;
        if (cVar15 == '\x02') {
          local_1b0 = (char *)puStack_118[1];
                    /* try { // try from 0050ef78 to 0060ef83 has its CatchHandler @ 0050f5b4 */
        }
        else if (cVar15 == '\x01') {
          puStack_1b8 = puStack_118 + 1;
        }
        else {
          pcStack_1a8 = (char *)0x1;
        }
        local_1c0 = &local_120;
        uVar9 = FUN_003725ac(&local_2c0,&local_1c0);
        if ((uVar9 & 1) != 0) break;
        pcVar10 = (char *)FUN_0036df30(&local_2c0);
                    /* try { // try from 0050ef9c to 0060efa3 has its CatchHandler @ 0050f5b0 */
                    /* try { // try from 0050efa4 to 0060efaf has its CatchHandler @ 0050f5b4 */
        if (*pcVar10 == '\x03') {
          local_1c0 = local_2c0;
          puStack_1b8 = puStack_2b8;
          pcStack_1a8 = pcStack_2a8;
          if (*local_2c0 == '\x02') {
            local_1b0 = local_2b0 + 0x10;
          }
          else {
            local_1b0 = local_2b0;
            if (*local_2c0 == '\x01') {
              puVar19 = (undefined8 *)puStack_2b8[1];
              if ((undefined8 *)puStack_2b8[1] == (undefined8 *)0x0) {
                do {
                    /* try { // try from 0050efe0 to 0060efe3 has its CatchHandler @ 0050f5a8 */
                  puStack_1b8 = (undefined8 *)puStack_2b8[2];
                  bVar6 = (undefined8 *)*puStack_1b8 != puStack_2b8;
                  puStack_2b8 = puStack_1b8;
                } while (bVar6);
              }
              else {
                do {
                  puStack_1b8 = puVar19;
                  puVar19 = (undefined8 *)*puStack_1b8;
                } while ((undefined8 *)*puStack_1b8 != (undefined8 *)0x0);
              }
            }
            else {
              pcStack_1a8 = pcStack_2a8 + 1;
            }
          }
        }
        else {
          local_250 = local_2c0;
          pcStack_240 = local_2b0;
          local_248 = puStack_2b8;
          local_238 = pcStack_2a8;
          FUN_0036e064(&local_1c0,&local_120,&local_250);
        }
        puStack_2b8 = puStack_1b8;
        local_2c0 = local_1c0;
        pcStack_2a8 = pcStack_1a8;
        local_2b0 = local_1b0;
        cVar15 = local_120;
      }
    }
    local_2c0 = (char *)((ulong)local_2c0 & 0xffffffffffffff00);
                    /* try { // try from 0050f010 to 0060f013 has its CatchHandler @ 0050f5a4 */
    local_b0 = FUN_0044e10c(local_1f0,&DAT_00172d36,&local_2c0);
                    /* try { // try from 0050f024 to 0060f06f has its CatchHandler @ 0050f5ac */
    local_b0 = local_b0 & 1;
    local_2c0 = (char *)((ulong)local_2c0 & 0xffffffffffffff00);
    bStack_af = FUN_0044d1d4(local_1f0,"pending",&local_2c0);
    bStack_af = bStack_af & 1;
    local_2c0 = (char *)((ulong)local_2c0 & 0xffffffff00000000);
    uStack_ac = FUN_0046ae30(local_1f0,&DAT_0017506d,&local_2c0);
    local_2c0 = (char *)((ulong)local_2c0 & 0xffffffff00000000);
    local_a8 = FUN_0046a9e0(local_1f0,"total",&local_2c0);
    FUN_00828d90(&DAT_00969a88);
                    /* try { // try from 0050f098 to 0060f09f has its CatchHandler @ 0050f5a0 */
    puVar17 = (ulong *)(&DAT_00968e70 + local_2e0 * 0xa0);
    uVar9 = *puVar17;
    FUN_00828dbc(&DAT_00969a88);
                    /* try { // try from 0050f0bc to 0060f0bf has its CatchHandler @ 0050f59c */
                    /* try { // try from 0050f0c0 to 0060f13b has its CatchHandler @ 0050ee78 */
    if (uVar9 == param_4) {
      pcVar10 = (char *)FUN_003d04f0(local_1f0,"items");
      if (*pcVar10 == '\x01') {
        uVar9 = *(ulong *)(*(long *)(pcVar10 + 8) + 0x10);
LAB_0050f120:
        if (uVar9 < 0x2711) goto LAB_0050f12c;
                    /* catch() { ... } // from try @ 005107a0 with catch @ 00510ddc */
        uVar11 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 00510b28 with catch @ 00510dec */
        FUN_008257ac(uVar11,"Custom catalog too large");
      }
      else {
        if (*pcVar10 == '\x02') {
          uVar9 = (*(long **)(pcVar10 + 8))[1] - **(long **)(pcVar10 + 8) >> 4;
          goto LAB_0050f120;
        }
LAB_0050f12c:
        local_1e0 = (char *)FUN_003d04f0(local_1f0,"items");
                    /* try { // try from 0050f13c to 0060f147 has its CatchHandler @ 0050f588 */
        puStack_1b8 = (undefined8 *)0x0;
        local_1b0 = (char *)0x0;
        pcStack_1a8 = (char *)0x8000000000000000;
        cVar15 = *local_1e0;
        if (cVar15 == '\0') {
          pcStack_1a8 = (char *)0x1;
        }
        else if (cVar15 == '\x02') {
          local_1b0 = (char *)**(undefined8 **)(local_1e0 + 8);
        }
        else if (cVar15 == '\x01') {
          puStack_1b8 = (undefined8 *)**(undefined8 **)(local_1e0 + 8);
                    /* try { // try from 0050f170 to 0060f173 has its CatchHandler @ 0050f574 */
        }
        else {
          pcStack_1a8 = (char *)0x0;
        }
        plStack_1d8 = (long *)0x0;
        local_1d0 = (long *)0x0;
        local_1c8 = -0x8000000000000000;
        local_1c0 = local_1e0;
        if (*local_1e0 == '\x02') {
          local_1d0 = *(long **)(*(long *)(local_1e0 + 8) + 8);
        }
        else if (*local_1e0 == '\x01') {
          plStack_1d8 = (long *)(*(long *)(local_1e0 + 8) + 8);
        }
        else {
          local_1c8 = 1;
        }
        while( true ) {
          uVar9 = FUN_003939d4(&local_1c0,&local_1e0);
          if ((uVar9 & 1) != 0) break;
          uVar11 = FUN_00393d04(&local_1c0);
          local_268 = (void *)0x0;
          plStack_260 = (long *)0x0;
          puStack_2b8 = (undefined8 *)0x0;
          local_2c0 = (char *)0x0;
          pcStack_2a8 = (char *)0x0;
          local_2b0 = (void *)0x0;
          pcStack_298 = (void *)0x0;
          local_2a0 = (undefined8 *)0x0;
          puStack_288 = (undefined8 *)0x0;
          local_290 = (char *)0x0;
          bStack_278 = 0;
          uStack_277 = 0;
          local_280 = (void *)0x0;
          uStack_271 = 0;
          bStack_270 = 0;
          bStack_26f = 0;
          bStack_26e = 0;
          uVar12 = FUN_00479d64(uVar11,&DAT_001727aa);
          local_160 = (char *)0x0;
          puStack_158 = (undefined8 *)0x0;
          local_150 = (char *)0x0;
          FUN_003657f0(uVar12,&local_160);
          if (((ulong)local_2c0 & 1) != 0) {
            free(local_2b0);
          }
          puStack_2b8 = puStack_158;
          local_2c0 = local_160;
          local_2b0 = local_150;
          FUN_00519f0c(&local_160,uVar11,"title",&local_2c0);
          if (((ulong)pcStack_2a8 & 1) != 0) {
            free(pcStack_298);
          }
          pcStack_2a8 = local_160;
          local_160 = (char *)((ulong)local_160 & 0xffffffffffffff00);
          local_2a0 = puStack_158;
          pcStack_298 = local_150;
          bStack_26e = FUN_0044d404(uVar11,"media",&local_160);
          bStack_26e = bStack_26e & 1;
          local_160 = (char *)((ulong)local_160 & 0xffffffffffffff00);
          bStack_270 = FUN_0051a194(uVar11,"downloaded",&local_160);
          bStack_270 = bStack_270 & 1;
          local_160 = (char *)((ulong)local_160 & 0xffffffffffffff00);
          bStack_26f = FUN_0044d634(uVar11,"active",&local_160);
          bStack_26f = bStack_26f & 1;
          FUN_0051a3c4(&local_160,uVar11,"preview",&DAT_0016f83a);
          if (((ulong)local_290 & 1) != 0) {
            free(local_280);
          }
          local_290 = local_160;
          local_160 = (char *)0x0;
          puStack_288 = puStack_158;
          local_280 = local_150;
          lVar16 = FUN_0051a678(uVar11,"previewRevision",&local_160);
          plVar23 = plStack_130;
          plVar25 = local_138;
          bStack_278 = (byte)lVar16;
          uStack_277 = (undefined6)((ulong)lVar16 >> 8);
          uStack_271 = (undefined1)((ulong)lVar16 >> 0x38);
          if (local_128 <= plStack_130) {
            lVar24 = (long)plStack_130 - (long)local_138;
            lVar16 = lVar24 >> 3;
            uVar9 = lVar16 * 0x4ec4ec4ec4ec4ec5 + 1;
                    /* try { // try from 0050f434 to 0060f437 has its CatchHandler @ 0050f538 */
            if (uVar9 < 0x276276276276277) {
              lVar18 = (long)local_128 - (long)local_138 >> 3;
              uVar22 = lVar18 * -0x6276276276276276;
              if (uVar22 < uVar9 || uVar22 - uVar9 == 0) {
                uVar22 = uVar9;
              }
              if (0x13b13b13b13b13a < (ulong)(lVar18 * 0x4ec4ec4ec4ec4ec5)) {
                uVar22 = 0x276276276276276;
              }
              if (uVar22 < 0x276276276276277) {
                lVar18 = FUN_0086ab34(uVar22 * 0x68);
                plVar8 = local_138;
                lVar16 = lVar18 + lVar16 * 8;
                plVar21 = (long *)(lVar18 + lVar24);
                plVar21[1] = (long)puStack_2b8;
                *plVar21 = (long)local_2c0;
                plVar21[2] = (long)local_2b0;
                local_2c0 = (char *)0x0;
                *(undefined8 **)(lVar16 + 0x20) = local_2a0;
                *(char **)(lVar16 + 0x18) = pcStack_2a8;
                *(char **)(lVar16 + 0x28) = pcStack_298;
                *(uint *)(lVar16 + 0x4f) =
                     CONCAT13(bStack_26e,CONCAT12(bStack_26f,CONCAT11(bStack_270,uStack_271)));
                *(undefined8 **)(lVar16 + 0x38) = puStack_288;
                *(char **)(lVar16 + 0x30) = local_290;
                puStack_2b8 = (undefined8 *)0x0;
                local_2b0 = (char *)0x0;
                *(char **)(lVar16 + 0x40) = local_280;
                *(ulong *)(lVar16 + 0x48) = CONCAT17(uStack_271,CONCAT61(uStack_277,bStack_278));
                pcStack_2a8 = (char *)0x0;
                local_2a0 = (undefined8 *)0x0;
                puStack_288 = (undefined8 *)0x0;
                local_280 = (char *)0x0;
                pcStack_298 = (char *)0x0;
                local_290 = (char *)0x0;
                *(long **)(lVar16 + 0x60) = plStack_260;
                *(void **)(lVar16 + 0x58) = local_268;
                local_268 = (void *)0x0;
                plStack_260 = (long *)0x0;
                if (plVar23 == plVar25) {
                  local_128 = (long *)(lVar18 + uVar22 * 0x68);
                  local_138 = plVar21;
LAB_0050f65c:
                  plStack_130 = plVar21 + 0xd;
                    /* try { // try from 0050f660 to 0060f66b has its CatchHandler @ 0050f684 */
                    /* try { // try from 0050f66c to 0060f69b has its CatchHandler @ 0050f5e4 */
                }
                else {
                  lVar16 = 0;
                  do {
                    /* try { // try from 0050f500 to 0060f50b has its CatchHandler @ 0050f524 */
                    lVar24 = lVar16 + -0x68;
                    /* try { // try from 0050f50c to 0060f5e3 has its CatchHandler @ 0050ee78 */
                    uVar12 = *(undefined8 *)((long)plVar23 + lVar16 + -0x60);
                    uVar11 = *(undefined8 *)((long)plVar23 + lVar16 + -0x68);
                    *(undefined8 *)((long)plVar21 + lVar16 + -0x58) =
                         *(undefined8 *)((long)plVar23 + lVar16 + -0x58);
                    *(undefined8 *)((long)plVar21 + lVar16 + -0x60) = uVar12;
                    *(undefined8 *)((long)plVar21 + lVar16 + -0x68) = uVar11;
                    uVar12 = *(undefined8 *)((long)plVar23 + lVar16 + -0x48);
                    uVar11 = *(undefined8 *)((long)plVar23 + lVar16 + -0x50);
                    *(undefined8 *)((long)plVar23 + lVar16 + -0x60) = 0;
                    *(undefined8 *)((long)plVar23 + lVar16 + -0x58) = 0;
                    /* catch() { ... } // from try @ 0050f500 with catch @ 0050f524 */
                    *(undefined8 *)((long)plVar23 + lVar16 + -0x68) = 0;
                    *(undefined8 *)((long)plVar21 + lVar16 + -0x40) =
                         *(undefined8 *)((long)plVar23 + lVar16 + -0x40);
                    *(undefined8 *)((long)plVar21 + lVar16 + -0x48) = uVar12;
                    *(undefined8 *)((long)plVar21 + lVar16 + -0x50) = uVar11;
                    uVar12 = *(undefined8 *)((long)plVar23 + lVar16 + -0x30);
                    uVar11 = *(undefined8 *)((long)plVar23 + lVar16 + -0x38);
                    /* catch() { ... } // from try @ 0050f434 with catch @ 0050f538 */
                    *(undefined8 *)((long)plVar23 + lVar16 + -0x48) = 0;
                    *(undefined8 *)((long)plVar23 + lVar16 + -0x40) = 0;
                    *(undefined8 *)((long)plVar23 + lVar16 + -0x50) = 0;
                    *(undefined8 *)((long)plVar21 + lVar16 + -0x28) =
                         *(undefined8 *)((long)plVar23 + lVar16 + -0x28);
                    *(undefined8 *)((long)plVar21 + lVar16 + -0x30) = uVar12;
                    *(undefined8 *)((long)plVar21 + lVar16 + -0x38) = uVar11;
                    /* catch() { ... } // from try @ 0050f3ac with catch @ 0050f54c */
                    uVar11 = *(undefined8 *)((long)plVar23 + lVar16 + -0x20);
                    *(undefined8 *)((long)plVar23 + lVar16 + -0x30) = 0;
                    *(undefined8 *)((long)plVar23 + lVar16 + -0x28) = 0;
                    *(undefined8 *)((long)plVar23 + lVar16 + -0x38) = 0;
                    *(undefined4 *)((long)plVar21 + lVar16 + -0x19) =
                         *(undefined4 *)((long)plVar23 + lVar16 + -0x19);
                    /* catch() { ... } // from try @ 0050f210 with catch @ 0050f560 */
                    *(undefined8 *)((long)plVar21 + lVar16 + -0x20) = uVar11;
                    uVar11 = *(undefined8 *)((long)plVar23 + lVar16 + -0x10);
                    *(undefined8 *)((long)plVar21 + lVar16 + -8) =
                         *(undefined8 *)((long)plVar23 + lVar16 + -8);
                    *(undefined8 *)((long)plVar21 + lVar16 + -0x10) = uVar11;
                    *(undefined8 *)((long)plVar23 + lVar16 + -0x10) = 0;
                    *(undefined8 *)((long)plVar23 + lVar16 + -8) = 0;
                    lVar16 = lVar24;
                    /* catch() { ... } // from try @ 0050f170 with catch @ 0050f574 */
                  } while ((long *)((long)plVar23 + lVar24) != plVar25);
                    /* catch() { ... } // from try @ 0050f13c with catch @ 0050f588 */
                  bVar6 = plStack_130 == local_138;
                  local_128 = (long *)(lVar18 + uVar22 * 0x68);
                  plVar23 = local_138;
                  plVar25 = plStack_130;
                  local_138 = (long *)((long)plVar21 + lVar24);
                  plStack_130 = plVar21 + 0xd;
                    /* catch() { ... } // from try @ 0050f0bc with catch @ 0050f59c */
                  if (bVar6) goto LAB_0050f65c;
                  do {
                    plVar23 = (long *)plVar25[-1];
                    if ((plVar23 == (long *)0x0) ||
                       (lVar16 = FUN_0086d350(0xffffffffffffffff,plVar23 + 1), lVar16 != 0)) {
                      if ((*(byte *)(plVar25 + -7) & 1) != 0) goto LAB_0050f618;
LAB_0050f5e4:
                    /* try { // try from 0050f5e4 to 0060f65f has its CatchHandler @ 0050f5e4
                       catch() { ... } // from try @ 0050f5e4 with catch @ 0050f5e4
                       catch() { ... } // from try @ 0050f66c with catch @ 0050f5e4 */
                      if ((*(byte *)(plVar25 + -10) & 1) != 0) goto LAB_0050f628;
LAB_0050f5ec:
                      bVar2 = *(byte *)(plVar25 + -0xd);
                    }
                    else {
                      (**(code **)(*plVar23 + 0x10))(plVar23);
                      FUN_00825464(plVar23);
                      if ((*(byte *)(plVar25 + -7) & 1) == 0) goto LAB_0050f5e4;
LAB_0050f618:
                      free((void *)plVar25[-5]);
                      if ((*(byte *)(plVar25 + -10) & 1) == 0) goto LAB_0050f5ec;
LAB_0050f628:
                      free((void *)plVar25[-8]);
                      bVar2 = *(byte *)(plVar25 + -0xd);
                    }
                    if ((bVar2 & 1) != 0) {
                      free((void *)plVar25[-0xb]);
                    }
                    plVar25 = plVar25 + -0xd;
                    plVar23 = plVar8;
                  } while (plVar25 != plVar8);
                }
                plVar21 = plVar21 + 0xd;
                if (plVar23 != (long *)0x0) {
                    /* catch() { ... } // from try @ 0050f660 with catch @ 0050f684 */
                  free(plVar23);
                }
                goto LAB_0050f68c;
              }
            }
            else {
              if (*(long *)(lVar3 + 0x28) != local_70) goto LAB_005111dc;
              FUN_0051a9f4();
            }
            if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_002e1818();
            }
            goto LAB_005111dc;
          }
          plVar21 = plStack_130 + 0xd;
          plStack_130[2] = (long)local_2b0;
                    /* try { // try from 0050f3ac to 0060f3af has its CatchHandler @ 0050f54c */
          plStack_130[1] = (long)puStack_2b8;
          *plStack_130 = (long)local_2c0;
          puStack_2b8 = (undefined8 *)0x0;
          local_2b0 = (char *)0x0;
          local_2c0 = (char *)0x0;
          plStack_130[4] = (long)local_2a0;
          plStack_130[3] = (long)pcStack_2a8;
          plStack_130[5] = (long)pcStack_298;
          pcStack_2a8 = (char *)0x0;
          local_2a0 = (undefined8 *)0x0;
          plStack_130[8] = (long)local_280;
          plStack_130[7] = (long)puStack_288;
          plStack_130[6] = (long)local_290;
          puStack_288 = (undefined8 *)0x0;
          local_280 = (char *)0x0;
          pcStack_298 = (char *)0x0;
          local_290 = (char *)0x0;
          *(uint *)((long)plStack_130 + 0x4f) =
               CONCAT13(bStack_26e,CONCAT12(bStack_26f,CONCAT11(bStack_270,uStack_271)));
          plStack_130[9] = lVar16;
          plStack_130[0xc] = (long)plStack_260;
          plStack_130[0xb] = (long)local_268;
          local_268 = (void *)0x0;
          plStack_260 = (long *)0x0;
LAB_0050f68c:
          plVar25 = plStack_260;
          plStack_130 = plVar21;
                    /* catch() { ... } // from try @ 0050f738 with catch @ 0050f69c */
          if ((plStack_260 == (long *)0x0) ||
             (lVar16 = FUN_0086d350(0xffffffffffffffff,plStack_260 + 1), lVar16 != 0)) {
            if (((ulong)local_290 & 1) != 0) goto LAB_0050f714;
LAB_0050f6c0:
            if (((ulong)pcStack_2a8 & 1) != 0) goto LAB_0050f724;
LAB_0050f6c8:
            if (((ulong)local_2c0 & 1) != 0) goto LAB_0050f734;
LAB_0050f6d0:
            cVar15 = *local_1c0;
            if (cVar15 != '\x02') goto LAB_0050f74c;
LAB_0050f240:
            local_1b0 = local_1b0 + 0x10;
          }
          else {
            (**(code **)(*plVar25 + 0x10))(plVar25);
            FUN_00825464(plVar25);
            if (((ulong)local_290 & 1) == 0) goto LAB_0050f6c0;
LAB_0050f714:
            free(local_280);
            if (((ulong)pcStack_2a8 & 1) == 0) goto LAB_0050f6c8;
LAB_0050f724:
                    /* try { // try from 0050f728 to 0060f737 has its CatchHandler @ 0050f75c */
            free(pcStack_298);
            if (((ulong)local_2c0 & 1) == 0) goto LAB_0050f6d0;
LAB_0050f734:
                    /* try { // try from 0050f738 to 0060f787 has its CatchHandler @ 0050f69c */
            free(local_2b0);
            cVar15 = *local_1c0;
            if (cVar15 == '\x02') goto LAB_0050f240;
LAB_0050f74c:
            if (cVar15 == '\x01') {
                    /* catch() { ... } // from try @ 0050f728 with catch @ 0050f75c */
              puVar19 = puStack_1b8;
              puVar5 = (undefined8 *)puStack_1b8[1];
              if ((undefined8 *)puStack_1b8[1] == (undefined8 *)0x0) {
                do {
                  puStack_1b8 = (undefined8 *)puVar19[2];
                  bVar6 = (undefined8 *)*puStack_1b8 != puVar19;
                  puVar19 = puStack_1b8;
                } while (bVar6);
              }
              else {
                do {
                  puStack_1b8 = puVar5;
                  puVar5 = (undefined8 *)*puStack_1b8;
                } while ((undefined8 *)*puStack_1b8 != (undefined8 *)0x0);
              }
            }
            else {
              pcStack_1a8 = pcStack_1a8 + 1;
            }
          }
        }
        if ((((local_120 == '\x01') && (local_110 == '\x01')) && (local_100 == '\x01')) &&
           (local_f0 == '\x02')) {
          puStack_1b8 = puStack_118 + 1;
          puStack_2b8 = (undefined8 *)*puStack_118;
          local_2b0 = (char *)0x0;
          pcStack_2a8 = (char *)0x8000000000000000;
          local_2a0 = (undefined8 *)0x0;
          pcStack_298 = (char *)0x0;
          local_290 = (char *)CONCAT53(local_290._3_5_,0x3002);
          bStack_270 = 0;
          bStack_26f = 0;
          bStack_26e = 0;
          uStack_26d = 0;
          local_268 = (void *)0x0;
          bStack_278 = 0;
          uStack_277 = 0;
          uStack_271 = 0;
          local_1b0 = (char *)0x0;
          pcStack_1a8 = (char *)0x8000000000000000;
          local_1a0 = 0;
          uStack_198 = 0;
          local_190 = 0x3002;
          local_18e = 0;
          local_170 = 0;
          local_168 = (void *)0x0;
          local_178 = 0;
          local_2c0 = &local_120;
          local_1c0 = &local_120;
          while (uVar9 = FUN_003939d4(&local_2c0,&local_1c0), (uVar9 & 1) == 0) {
            pcVar10 = (char *)FUN_00393d04(&local_2c0);
            if (*pcVar10 != '\x03') {
                    /* try { // try from 00510c9c to 00610c9f has its CatchHandler @ 00510dac */
              uVar11 = FUN_0086ac5c(0x10);
                    /* try { // try from 00510ca0 to 00610e47 has its CatchHandler @ 00510698 */
              FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
              if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar11,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_005111dc;
            }
            if (*local_2c0 == '\x02') {
              local_2b0 = local_2b0 + 0x10;
            }
            else if (*local_2c0 == '\x01') {
              puVar19 = puStack_2b8;
              puVar5 = (undefined8 *)puStack_2b8[1];
              if ((undefined8 *)puStack_2b8[1] == (undefined8 *)0x0) {
                do {
                  puStack_2b8 = (undefined8 *)puVar19[2];
                  bVar6 = (undefined8 *)*puStack_2b8 != puVar19;
                  puVar19 = puStack_2b8;
                } while (bVar6);
              }
              else {
                do {
                  puStack_2b8 = puVar5;
                  puVar5 = (undefined8 *)*puStack_2b8;
                } while ((undefined8 *)*puStack_2b8 != (undefined8 *)0x0);
              }
            }
            else {
              pcStack_2a8 = pcStack_2a8 + 1;
            }
            local_2a0 = (undefined8 *)((long)local_2a0 + 1);
          }
          if ((local_178 & 1) == 0) {
            if ((local_190 & 1) != 0) goto LAB_0050f920;
LAB_0050f8c8:
            if ((bStack_278 & 1) != 0) goto LAB_0050f930;
LAB_0050f8d0:
            if (((ulong)local_290 & 1) != 0) goto LAB_0050f940;
LAB_0050f8d8:
            if (local_110 == '\x02') goto LAB_0050f954;
LAB_0050f8e4:
            if (local_110 == '\x01') {
              puStack_1b8 = puStack_108 + 1;
              puStack_2b8 = (undefined8 *)*puStack_108;
              pcStack_1a8 = (char *)0x8000000000000000;
              pcStack_2a8 = pcStack_1a8;
            }
            else if (local_110 == '\0') {
              puStack_1b8 = (undefined8 *)0x0;
              pcStack_1a8 = (char *)0x1;
              puStack_2b8 = (undefined8 *)0x0;
              pcStack_2a8 = pcStack_1a8;
            }
            else {
              puStack_1b8 = (undefined8 *)0x0;
              pcStack_1a8 = (char *)0x1;
              puStack_2b8 = (undefined8 *)0x0;
              pcStack_2a8 = (char *)0x0;
            }
            local_2b0 = (char *)0x0;
            local_1b0 = (char *)0x0;
          }
          else {
            free(local_168);
            if ((local_190 & 1) == 0) goto LAB_0050f8c8;
LAB_0050f920:
            free(local_180);
            if ((bStack_278 & 1) == 0) goto LAB_0050f8d0;
LAB_0050f930:
            free(local_268);
            if (((ulong)local_290 & 1) == 0) goto LAB_0050f8d8;
LAB_0050f940:
            free(local_280);
            if (local_110 != '\x02') goto LAB_0050f8e4;
LAB_0050f954:
            puStack_1b8 = (undefined8 *)0x0;
            local_2b0 = (char *)*puStack_108;
            pcStack_1a8 = (char *)0x8000000000000000;
            pcStack_2a8 = (char *)0x8000000000000000;
            puStack_2b8 = (undefined8 *)0x0;
            local_1b0 = (char *)puStack_108[1];
          }
          local_290 = (char *)CONCAT53(local_290._3_5_,0x3002);
          local_268 = (void *)0x0;
          uStack_26d = 0;
          bStack_26e = 0;
          bStack_26f = 0;
          bStack_270 = 0;
          uStack_271 = 0;
          uStack_277 = 0;
          bStack_278 = 0;
          pcStack_298 = (char *)0x0;
          local_2a0 = (undefined8 *)0x0;
          local_190 = 0x3002;
          local_1a0 = 0;
          uStack_198 = 0;
          local_18e = 0;
          local_170 = 0;
          local_168 = (void *)0x0;
          local_178 = 0;
          local_2c0 = &local_110;
          local_1c0 = &local_110;
LAB_0050fa44:
          uVar9 = FUN_003939d4(&local_2c0,&local_1c0);
          if ((uVar9 & 1) == 0) {
            pcVar10 = (char *)FUN_00393d04(&local_2c0);
            if (*pcVar10 == '\x02') {
              pcVar10 = (char *)FUN_00393d04(&local_2c0);
              plStack_1d8 = (long *)0x0;
              local_1d0 = (long *)0x0;
              local_1c8 = -0x8000000000000000;
              cVar15 = *pcVar10;
              local_1e0 = pcVar10;
              if (cVar15 == '\0') {
                local_1c8 = 1;
              }
              else {
                pplVar20 = &plStack_1d8;
                if ((cVar15 == '\x01') || (pplVar20 = &local_1d0, cVar15 == '\x02')) {
                  *pplVar20 = (long *)**(undefined8 **)(pcVar10 + 8);
                  cVar15 = *pcVar10;
                }
                else {
                  local_1c8 = 0;
                    /* catch() { ... } // from try @ 0050fab8 with catch @ 0050faec */
                }
                if (cVar15 == '\x02') {
                  plVar25 = (long *)0x0;
                  lVar16 = -0x8000000000000000;
                  plVar23 = *(long **)(*(long *)(pcVar10 + 8) + 8);
                  goto LAB_0050fb28;
                }
                    /* try { // try from 0050fab8 to 0060fac7 has its CatchHandler @ 0050faec */
                if (cVar15 == '\x01') {
                  plVar23 = (long *)0x0;
                    /* try { // try from 0050fac8 to 0060fb17 has its CatchHandler @ 0050fa30 */
                  lVar16 = -0x8000000000000000;
                  plVar25 = (long *)(*(long *)(pcVar10 + 8) + 8);
                  goto LAB_0050fb28;
                }
              }
              plVar25 = (long *)0x0;
              plVar23 = (long *)0x0;
              lVar16 = 1;
LAB_0050fb28:
              do {
                if (*pcVar10 == '\x01') {
                  if (plStack_1d8 == plVar25) goto LAB_0050fbdc;
                }
                else if (*pcVar10 == '\x02') {
                  if (local_1d0 == plVar23) goto LAB_0050fbdc;
                }
                else if (local_1c8 == lVar16) goto LAB_0050fbdc;
                pcVar13 = (char *)FUN_00393d04(&local_1e0);
                if (*pcVar13 != '\x03') {
                  uVar11 = FUN_0086ac5c(0x10);
                  FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
                  if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                    FUN_0086ad7c(uVar11,&PTR_PTR_0087b328,FUN_00850f64);
                  }
                  goto LAB_005111dc;
                }
                if (*local_1e0 == '\x02') {
                  local_1d0 = local_1d0 + 2;
                }
                else if (*local_1e0 == '\x01') {
                  plVar21 = plStack_1d8;
                  plVar8 = (long *)plStack_1d8[1];
                  if ((long *)plStack_1d8[1] == (long *)0x0) {
                    do {
                      plStack_1d8 = (long *)plVar21[2];
                      bVar6 = (long *)*plStack_1d8 != plVar21;
                      plVar21 = plStack_1d8;
                    } while (bVar6);
                  }
                  else {
                    do {
                      plStack_1d8 = plVar8;
                      plVar8 = (long *)*plStack_1d8;
                    } while ((long *)*plStack_1d8 != (long *)0x0);
                  }
                }
                else {
                  local_1c8 = local_1c8 + 1;
                }
                if (local_1e0 != pcVar10) {
                  uVar11 = FUN_0086ac5c(0x20);
                  local_150 = (char *)FUN_0086ab34(0x40);
                  puStack_158 = (undefined8 *)&DAT_00000030;
                  local_160 = (char *)0x41;
                  builtin_strncpy(local_150,"cannot compare iterators of different containers",0x31)
                  ;
                  FUN_00393b1c(uVar11,0xd4,&local_160,local_1e0);
                  if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                    FUN_0086ad7c(uVar11,&PTR_PTR_00876608,FUN_0036b254);
                  }
                  goto LAB_005111dc;
                }
              } while( true );
            }
            uVar11 = FUN_0086ac5c(0x10);
            FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
            if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar11,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_005111dc;
          }
          if ((local_178 & 1) == 0) {
            if ((local_190 & 1) != 0) goto LAB_0050fcb8;
LAB_0050fc4c:
            if ((bStack_278 & 1) != 0) goto LAB_0050fcc8;
LAB_0050fc54:
            if (((ulong)local_290 & 1) != 0) goto LAB_0050fcd8;
LAB_0050fc5c:
            if (local_f0 == '\0') goto LAB_0050fcf8;
LAB_0050fc74:
            pcStack_2a8 = (char *)0x8000000000000000;
            local_2b0 = (char *)0x0;
            puStack_2b8 = (undefined8 *)0x0;
            if (local_f0 == '\x02') {
                    /* try { // try from 0050fd90 to 0060fd9f has its CatchHandler @ 0050fdc4 */
              local_2b0 = (char *)*puStack_e8;
              puStack_1b8 = (undefined8 *)0x0;
                    /* try { // try from 0050fda0 to 0060fdef has its CatchHandler @ 0050fd00 */
              pcStack_1a8 = (char *)0x8000000000000000;
              local_1b0 = (char *)puStack_e8[1];
            }
            else {
              if (local_f0 != '\x01') {
                pcStack_2a8 = (char *)0x0;
                goto LAB_0050fdbc;
              }
              puStack_1b8 = puStack_e8 + 1;
              puStack_2b8 = (undefined8 *)*puStack_e8;
              pcStack_1a8 = (char *)0x8000000000000000;
              local_1b0 = (char *)0x0;
            }
          }
          else {
            free(local_168);
            if ((local_190 & 1) == 0) goto LAB_0050fc4c;
LAB_0050fcb8:
            free(local_180);
            if ((bStack_278 & 1) == 0) goto LAB_0050fc54;
LAB_0050fcc8:
            free(local_268);
            if (((ulong)local_290 & 1) == 0) goto LAB_0050fc5c;
LAB_0050fcd8:
            free(local_280);
            if (local_f0 != '\0') goto LAB_0050fc74;
LAB_0050fcf8:
            pcStack_2a8 = (char *)0x1;
                    /* catch() { ... } // from try @ 0050fda0 with catch @ 0050fd00 */
LAB_0050fdbc:
            local_2b0 = (char *)0x0;
            puStack_2b8 = (undefined8 *)0x0;
            puStack_1b8 = (undefined8 *)0x0;
                    /* catch() { ... } // from try @ 0050fd90 with catch @ 0050fdc4 */
            local_1b0 = (char *)0x0;
            pcStack_1a8 = (char *)0x1;
          }
          local_2c0 = &local_f0;
          local_1c0 = &local_f0;
          uVar9 = FUN_003939d4(&local_2c0,&local_1c0);
          while ((uVar9 & 1) == 0) {
            pcVar10 = (char *)FUN_00393d04(&local_2c0);
            if (*pcVar10 != '\x01') {
LAB_00510c54:
              uVar11 = FUN_0086ac5c(0x10);
                    /* try { // try from 00510c68 to 00610c73 has its CatchHandler @ 00510dbc */
              FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
              goto LAB_00510c6c;
            }
            plVar23 = (long *)(*(long *)(pcVar10 + 8) + 8);
            plVar25 = (long *)*plVar23;
            plVar21 = plVar23;
            if (plVar25 != (long *)0x0) {
              do {
                uVar9 = FUN_008260e8(plVar25 + 4,"title");
                plVar8 = plVar25;
                if ((uVar9 & 0x80000000) != 0) {
                  plVar8 = plVar21;
                  plVar25 = plVar25 + 1;
                }
                plVar25 = (long *)*plVar25;
                plVar21 = plVar8;
              } while (plVar25 != (long *)0x0);
              if ((plVar8 != plVar23) && (iVar7 = FUN_008260e8(plVar8 + 4,"title"), iVar7 < 1)) {
                plVar23 = plVar8;
              }
            }
            if (((plVar23 == (long *)(*(long *)(pcVar10 + 8) + 8)) ||
                (pcVar13 = (char *)FUN_0039d60c(pcVar10,"title"), *pcVar13 != '\x03')) ||
               (*pcVar10 != '\x01')) goto LAB_00510c54;
            plVar23 = (long *)(*(long *)(pcVar10 + 8) + 8);
            plVar25 = (long *)*plVar23;
            plVar21 = plVar23;
            if (plVar25 != (long *)0x0) {
              do {
                uVar9 = FUN_008260e8(plVar25 + 4,&DAT_001727aa);
                plVar8 = plVar25;
                if ((uVar9 & 0x80000000) != 0) {
                  plVar8 = plVar21;
                  plVar25 = plVar25 + 1;
                }
                plVar25 = (long *)*plVar25;
                plVar21 = plVar8;
              } while (plVar25 != (long *)0x0);
              if ((plVar8 != plVar23) && (iVar7 = FUN_008260e8(plVar8 + 4,&DAT_001727aa), iVar7 < 1)
                 ) {
                plVar23 = plVar8;
              }
            }
            if ((plVar23 == (long *)(*(long *)(pcVar10 + 8) + 8)) ||
               (pcVar13 = (char *)FUN_0039d60c(pcVar10,&DAT_001727aa), *pcVar13 != '\x03'))
            goto LAB_00510c54;
            if (*pcVar10 == '\x01') {
              plVar23 = (long *)(*(long *)(pcVar10 + 8) + 8);
              plVar25 = (long *)*plVar23;
              plVar21 = plVar23;
              if (plVar25 != (long *)0x0) {
                do {
                  uVar9 = FUN_008260e8(plVar25 + 4,"model");
                  plVar8 = plVar25;
                  if ((uVar9 & 0x80000000) != 0) {
                    plVar8 = plVar21;
                    plVar25 = plVar25 + 1;
                  }
                  plVar25 = (long *)*plVar25;
                  plVar21 = plVar8;
                } while (plVar25 != (long *)0x0);
                if ((plVar8 != plVar23) && (iVar7 = FUN_008260e8(plVar8 + 4,"model"), iVar7 < 1)) {
                  plVar23 = plVar8;
                }
              }
              if ((plVar23 != (long *)(*(long *)(pcVar10 + 8) + 8)) &&
                 (pcVar10 = (char *)FUN_0039d60c(pcVar10,"model"), *pcVar10 != '\x03')) {
                uVar11 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 005108ec with catch @ 00510d9c */
                FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
                goto LAB_00510c6c;
              }
            }
            if (*local_2c0 == '\x02') {
              local_2b0 = local_2b0 + 0x10;
            }
            else if (*local_2c0 == '\x01') {
              puVar19 = puStack_2b8;
              puVar5 = (undefined8 *)puStack_2b8[1];
              if ((undefined8 *)puStack_2b8[1] == (undefined8 *)0x0) {
                do {
                  puStack_2b8 = (undefined8 *)puVar19[2];
                  bVar6 = (undefined8 *)*puStack_2b8 != puVar19;
                  puVar19 = puStack_2b8;
                } while (bVar6);
              }
              else {
                do {
                  puStack_2b8 = puVar5;
                  puVar5 = (undefined8 *)*puStack_2b8;
                } while ((undefined8 *)*puStack_2b8 != (undefined8 *)0x0);
              }
            }
            else {
              pcStack_2a8 = pcStack_2a8 + 1;
            }
            uVar9 = FUN_003939d4(&local_2c0,&local_1c0);
          }
          if (local_100 == '\x01') {
            plVar23 = (long *)(lStack_f8 + 8);
            plVar25 = (long *)*plVar23;
            plVar21 = plVar23;
            if (plVar25 != (long *)0x0) {
              do {
                uVar9 = FUN_008260e8(plVar25 + 4,"activePreset");
                plVar8 = plVar25;
                if ((uVar9 & 0x80000000) != 0) {
                  plVar8 = plVar21;
                  plVar25 = plVar25 + 1;
                }
                plVar25 = (long *)*plVar25;
                plVar21 = plVar8;
              } while (plVar25 != (long *)0x0);
              if ((plVar8 != plVar23) &&
                 (iVar7 = FUN_008260e8(plVar8 + 4,"activePreset"), iVar7 < 1)) {
                plVar23 = plVar8;
              }
            }
            if ((plVar23 != (long *)(lStack_f8 + 8)) &&
               (pbVar14 = (byte *)FUN_0039d60c(&local_100,"activePreset"), 2 < *pbVar14 - 5)) {
              uVar11 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 00510a1c with catch @ 00510e1c */
              FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
              goto LAB_00510c6c;
            }
            if (local_100 == '\x01') {
              plVar23 = (long *)(lStack_f8 + 8);
              plVar25 = (long *)*plVar23;
              plVar21 = plVar23;
              if (plVar25 != (long *)0x0) {
                do {
                  uVar9 = FUN_008260e8(plVar25 + 4,"presets");
                  plVar8 = plVar25;
                  if ((uVar9 & 0x80000000) != 0) {
                    plVar8 = plVar21;
                    plVar25 = plVar25 + 1;
                  }
                  plVar25 = (long *)*plVar25;
                  plVar21 = plVar8;
                } while (plVar25 != (long *)0x0);
                if ((plVar8 != plVar23) && (iVar7 = FUN_008260e8(plVar8 + 4,"presets"), iVar7 < 1))
                {
                  plVar23 = plVar8;
                }
              }
                    /* catch() { ... } // from try @ 005101a4 with catch @ 0051010c */
              if (plVar23 != (long *)(lStack_f8 + 8)) {
                pcVar10 = (char *)FUN_0039d60c(&local_100,"presets");
                if (*pcVar10 != '\x02') {
                  uVar11 = FUN_0086ac5c(0x10);
                  FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
                  goto LAB_00510c6c;
                }
                local_2c0 = (char *)FUN_0039d60c(&local_100,"presets");
                puStack_2b8 = (undefined8 *)0x0;
                local_2b0 = (char *)0x0;
                pcStack_2a8 = (char *)0x8000000000000000;
                cVar15 = *local_2c0;
                if (cVar15 == '\0') {
                    /* try { // try from 00510194 to 006101a3 has its CatchHandler @ 005101c8 */
                  pcStack_2a8 = (char *)0x1;
                }
                else if (cVar15 == '\x02') {
                  local_2b0 = (char *)**(undefined8 **)(local_2c0 + 8);
                }
                else if (cVar15 == '\x01') {
                  puStack_2b8 = (undefined8 *)**(undefined8 **)(local_2c0 + 8);
                }
                else {
                  pcStack_2a8 = (char *)0x0;
                }
                    /* try { // try from 005101a4 to 006101f3 has its CatchHandler @ 0051010c */
                puStack_1b8 = (undefined8 *)0x0;
                local_1b0 = (char *)0x0;
                pcStack_1a8 = (char *)0x8000000000000000;
                if (*local_2c0 == '\x02') {
                  local_1b0 = *(char **)(*(long *)(local_2c0 + 8) + 8);
                }
                else if (*local_2c0 == '\x01') {
                    /* catch() { ... } // from try @ 00510194 with catch @ 005101c8 */
                  puStack_1b8 = (undefined8 *)(*(long *)(local_2c0 + 8) + 8);
                }
                else {
                  pcStack_1a8 = (char *)0x1;
                }
                local_1c0 = local_2c0;
                uVar9 = FUN_003939d4(&local_2c0,&local_1c0);
                while ((uVar9 & 1) == 0) {
                  pcVar10 = (char *)FUN_00393d04(&local_2c0);
                  if (*pcVar10 != '\x01') {
LAB_00510d6c:
                    uVar11 = FUN_0086ac5c(0x10);
                    FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
                    goto LAB_00510c6c;
                  }
                  plVar23 = (long *)(*(long *)(pcVar10 + 8) + 8);
                  plVar25 = (long *)*plVar23;
                  plVar21 = plVar23;
                  if (plVar25 != (long *)0x0) {
                    do {
                      uVar9 = FUN_008260e8(plVar25 + 4,&DAT_001727aa);
                      plVar8 = plVar25;
                      if ((uVar9 & 0x80000000) != 0) {
                        plVar8 = plVar21;
                        plVar25 = plVar25 + 1;
                      }
                      plVar25 = (long *)*plVar25;
                      plVar21 = plVar8;
                    } while (plVar25 != (long *)0x0);
                    if ((plVar8 != plVar23) &&
                       (iVar7 = FUN_008260e8(plVar8 + 4,&DAT_001727aa), iVar7 < 1)) {
                      plVar23 = plVar8;
                    }
                  }
                  if (((plVar23 == (long *)(*(long *)(pcVar10 + 8) + 8)) ||
                      (pbVar14 = (byte *)FUN_0039d60c(pcVar10,&DAT_001727aa), 2 < *pbVar14 - 5)) ||
                     (*pcVar10 != '\x01')) goto LAB_00510d6c;
                  plVar23 = (long *)(*(long *)(pcVar10 + 8) + 8);
                  plVar25 = (long *)*plVar23;
                  plVar21 = plVar23;
                  if (plVar25 != (long *)0x0) {
                    do {
                      uVar9 = FUN_008260e8(plVar25 + 4,"document");
                      plVar8 = plVar25;
                      if ((uVar9 & 0x80000000) != 0) {
                        plVar8 = plVar21;
                        plVar25 = plVar25 + 1;
                      }
                      plVar25 = (long *)*plVar25;
                      plVar21 = plVar8;
                    } while (plVar25 != (long *)0x0);
                    if ((plVar8 != plVar23) &&
                       (iVar7 = FUN_008260e8(plVar8 + 4,"document"), iVar7 < 1)) {
                      plVar23 = plVar8;
                    }
                  }
                  if (plVar23 == (long *)(*(long *)(pcVar10 + 8) + 8)) goto LAB_00510d6c;
                  if (*local_2c0 == '\x02') {
                    local_2b0 = local_2b0 + 0x10;
                  }
                  else if (*local_2c0 == '\x01') {
                    puVar19 = puStack_2b8;
                    puVar5 = (undefined8 *)puStack_2b8[1];
                    if ((undefined8 *)puStack_2b8[1] == (undefined8 *)0x0) {
                      do {
                        puStack_2b8 = (undefined8 *)puVar19[2];
                        bVar6 = (undefined8 *)*puStack_2b8 != puVar19;
                        puVar19 = puStack_2b8;
                      } while (bVar6);
                    }
                    else {
                      do {
                        puStack_2b8 = puVar5;
                        puVar5 = (undefined8 *)*puStack_2b8;
                      } while ((undefined8 *)*puStack_2b8 != (undefined8 *)0x0);
                    }
                  }
                  else {
                    pcStack_2a8 = pcStack_2a8 + 1;
                  }
                  uVar9 = FUN_003939d4(&local_2c0,&local_1c0);
                }
              }
              if (local_100 == '\x01') {
                plVar23 = (long *)(lStack_f8 + 8);
                plVar25 = (long *)*plVar23;
                plVar21 = plVar23;
                if (plVar25 != (long *)0x0) {
                  do {
                    uVar9 = FUN_008260e8(plVar25 + 4,"fields");
                    plVar8 = plVar25;
                    if ((uVar9 & 0x80000000) != 0) {
                      plVar8 = plVar21;
                      plVar25 = plVar25 + 1;
                    }
                    plVar25 = (long *)*plVar25;
                    plVar21 = plVar8;
                  } while (plVar25 != (long *)0x0);
                  if ((plVar8 != plVar23) && (iVar7 = FUN_008260e8(plVar8 + 4,"fields"), iVar7 < 1))
                  {
                    plVar23 = plVar8;
                  }
                }
                if (plVar23 != (long *)(lStack_f8 + 8)) {
                  pcVar10 = (char *)FUN_0039d60c(&local_100,"fields");
                  if (*pcVar10 != '\x02') {
                    uVar11 = FUN_0086ac5c(0x10);
                    FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
                    goto LAB_00510c6c;
                  }
                  local_2c0 = (char *)FUN_0039d60c(&local_100,"fields");
                  puStack_2b8 = (undefined8 *)0x0;
                  local_2b0 = (char *)0x0;
                  pcStack_2a8 = (char *)0x8000000000000000;
                  cVar15 = *local_2c0;
                  if (cVar15 == '\0') {
                    pcStack_2a8 = (char *)0x1;
                  }
                  else if (cVar15 == '\x02') {
                    local_2b0 = (char *)**(undefined8 **)(local_2c0 + 8);
                  }
                  else if (cVar15 == '\x01') {
                    puStack_2b8 = (undefined8 *)**(undefined8 **)(local_2c0 + 8);
                  }
                  else {
                    pcStack_2a8 = (char *)0x0;
                  }
                  puStack_1b8 = (undefined8 *)0x0;
                  local_1b0 = (char *)0x0;
                  pcStack_1a8 = (char *)0x8000000000000000;
                  if (*local_2c0 == '\x02') {
                    local_1b0 = *(char **)(*(long *)(local_2c0 + 8) + 8);
                  }
                  else if (*local_2c0 == '\x01') {
                    puStack_1b8 = (undefined8 *)(*(long *)(local_2c0 + 8) + 8);
                  }
                  else {
                    pcStack_1a8 = (char *)0x1;
                  }
                  local_1c0 = local_2c0;
                  uVar9 = FUN_003939d4(&local_2c0,&local_1c0);
                  while ((uVar9 & 1) == 0) {
                    pcVar10 = (char *)FUN_00393d04(&local_2c0);
                    if (*pcVar10 != '\x01') {
LAB_00510da4:
                      uVar11 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 00510c9c with catch @ 00510dac */
                      FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
                    /* catch() { ... } // from try @ 00510c68 with catch @ 00510dbc */
                      goto LAB_00510c6c;
                    }
                    plVar23 = (long *)(*(long *)(pcVar10 + 8) + 8);
                    plVar25 = (long *)*plVar23;
                    plVar21 = plVar23;
                    if (plVar25 != (long *)0x0) {
                      do {
                        uVar9 = FUN_008260e8(plVar25 + 4,&DAT_00173b61);
                        plVar8 = plVar25;
                        if ((uVar9 & 0x80000000) != 0) {
                          plVar8 = plVar21;
                          plVar25 = plVar25 + 1;
                        }
                        plVar25 = (long *)*plVar25;
                        plVar21 = plVar8;
                      } while (plVar25 != (long *)0x0);
                      if ((plVar8 != plVar23) &&
                         (iVar7 = FUN_008260e8(plVar8 + 4,&DAT_00173b61), iVar7 < 1)) {
                        plVar23 = plVar8;
                      }
                    }
                    if ((plVar23 == (long *)(*(long *)(pcVar10 + 8) + 8)) ||
                       (pcVar13 = (char *)FUN_0039d60c(pcVar10,&DAT_00173b61), *pcVar13 != '\x03'))
                    goto LAB_00510da4;
                    if (*pcVar10 == '\x01') {
                    /* try { // try from 005105a0 to 0061065b has its CatchHandler @ 005105a0
                       catch() { ... } // from try @ 005105a0 with catch @ 005105a0
                       catch() { ... } // from try @ 00510668 with catch @ 005105a0 */
                      plVar23 = (long *)(*(long *)(pcVar10 + 8) + 8);
                      plVar25 = (long *)*plVar23;
                      plVar21 = plVar23;
                      if (plVar25 != (long *)0x0) {
                        do {
                          uVar9 = FUN_008260e8(plVar25 + 4,"title");
                          plVar8 = plVar25;
                          if ((uVar9 & 0x80000000) != 0) {
                            plVar8 = plVar21;
                            plVar25 = plVar25 + 1;
                          }
                          plVar25 = (long *)*plVar25;
                          plVar21 = plVar8;
                        } while (plVar25 != (long *)0x0);
                        if ((plVar8 != plVar23) &&
                           (iVar7 = FUN_008260e8(plVar8 + 4,"title"), iVar7 < 1)) {
                          plVar23 = plVar8;
                        }
                      }
                      if ((plVar23 != (long *)(*(long *)(pcVar10 + 8) + 8)) &&
                         (pcVar13 = (char *)FUN_0039d60c(pcVar10,"title"), *pcVar13 != '\x03')) {
                    /* catch() { ... } // from try @ 00510a88 with catch @ 00510dfc */
                        uVar11 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 00510a54 with catch @ 00510e0c */
                        FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
                        goto LAB_00510c6c;
                      }
                      if (*pcVar10 == '\x01') {
                        plVar23 = (long *)(*(long *)(pcVar10 + 8) + 8);
                        plVar25 = (long *)*plVar23;
                        plVar21 = plVar23;
                        if (plVar25 != (long *)0x0) {
                          do {
                            uVar9 = FUN_008260e8(plVar25 + 4,"channels");
                            plVar8 = plVar25;
                            if ((uVar9 & 0x80000000) != 0) {
                              plVar8 = plVar21;
                              plVar25 = plVar25 + 1;
                            }
                            plVar25 = (long *)*plVar25;
                            plVar21 = plVar8;
                          } while (plVar25 != (long *)0x0);
                    /* try { // try from 0051065c to 00610667 has its CatchHandler @ 00510680 */
                    /* try { // try from 00510668 to 00610697 has its CatchHandler @ 005105a0 */
                          if ((plVar8 != plVar23) &&
                             (iVar7 = FUN_008260e8(plVar8 + 4,"channels"), iVar7 < 1)) {
                            plVar23 = plVar8;
                          }
                        }
                    /* catch() { ... } // from try @ 0051065c with catch @ 00510680 */
                        if ((plVar23 != (long *)(*(long *)(pcVar10 + 8) + 8)) &&
                           (pcVar13 = (char *)FUN_0039d60c(pcVar10,"channels"), *pcVar13 != '\x03'))
                        {
                          uVar11 = FUN_0086ac5c(0x10);
                          FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
                    /* catch() { ... } // from try @ 00510e94 with catch @ 00510e48 */
                          goto LAB_00510c6c;
                        }
                    /* try { // try from 00510698 to 0061079f has its CatchHandler @ 00510698
                       catch() { ... } // from try @ 00510698 with catch @ 00510698
                       catch() { ... } // from try @ 005107a4 with catch @ 00510698
                       catch() { ... } // from try @ 005108f0 with catch @ 00510698
                       catch() { ... } // from try @ 00510ca0 with catch @ 00510698 */
                        if (*pcVar10 == '\x01') {
                          plVar23 = (long *)(*(long *)(pcVar10 + 8) + 8);
                          plVar25 = (long *)*plVar23;
                          plVar21 = plVar23;
                          if (plVar25 != (long *)0x0) {
                            do {
                              uVar9 = FUN_008260e8(plVar25 + 4,"basic");
                              plVar8 = plVar25;
                              if ((uVar9 & 0x80000000) != 0) {
                                plVar8 = plVar21;
                                plVar25 = plVar25 + 1;
                              }
                              plVar25 = (long *)*plVar25;
                              plVar21 = plVar8;
                            } while (plVar25 != (long *)0x0);
                            if ((plVar8 != plVar23) &&
                               (iVar7 = FUN_008260e8(plVar8 + 4,"basic"), iVar7 < 1)) {
                              plVar23 = plVar8;
                            }
                          }
                          if ((plVar23 != (long *)(*(long *)(pcVar10 + 8) + 8)) &&
                             (pcVar10 = (char *)FUN_0039d60c(pcVar10,"basic"), *pcVar10 != '\x04'))
                          {
                            uVar11 = FUN_0086ac5c(0x10);
                    /* try { // try from 00510e90 to 00610e93 has its CatchHandler @ 00510f44 */
                    /* try { // try from 00510e94 to 00610f5b has its CatchHandler @ 00510e48 */
                            FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
                            goto LAB_00510c6c;
                          }
                        }
                      }
                    }
                    if (*local_2c0 == '\x02') {
                      local_2b0 = local_2b0 + 0x10;
                    }
                    else if (*local_2c0 == '\x01') {
                      puVar19 = puStack_2b8;
                      puVar5 = (undefined8 *)puStack_2b8[1];
                      if ((undefined8 *)puStack_2b8[1] == (undefined8 *)0x0) {
                        do {
                          puStack_2b8 = (undefined8 *)puVar19[2];
                          bVar6 = (undefined8 *)*puStack_2b8 != puVar19;
                          puVar19 = puStack_2b8;
                        } while (bVar6);
                      }
                      else {
                        do {
                          puStack_2b8 = puVar5;
                          puVar5 = (undefined8 *)*puStack_2b8;
                        } while ((undefined8 *)*puStack_2b8 != (undefined8 *)0x0);
                      }
                    }
                    else {
                      pcStack_2a8 = pcStack_2a8 + 1;
                    }
                    uVar9 = FUN_003939d4(&local_2c0,&local_1c0);
                  }
                }
                    /* try { // try from 005107a0 to 006107a3 has its CatchHandler @ 00510ddc */
                if (local_100 == '\x01') {
                    /* try { // try from 005107a4 to 006108eb has its CatchHandler @ 00510698 */
                  plVar23 = (long *)(lStack_f8 + 8);
                  plVar25 = (long *)*plVar23;
                  plVar21 = plVar23;
                  if (plVar25 != (long *)0x0) {
                    do {
                      uVar9 = FUN_008260e8(plVar25 + 4,"document");
                      plVar8 = plVar25;
                      if ((uVar9 & 0x80000000) != 0) {
                        plVar8 = plVar21;
                        plVar25 = plVar25 + 1;
                      }
                      plVar25 = (long *)*plVar25;
                      plVar21 = plVar8;
                    } while (plVar25 != (long *)0x0);
                    if ((plVar8 != plVar23) &&
                       (iVar7 = FUN_008260e8(plVar8 + 4,"document"), iVar7 < 1)) {
                      plVar23 = plVar8;
                    }
                  }
                  if ((plVar23 != (long *)(lStack_f8 + 8)) &&
                     (pcVar10 = (char *)FUN_0039d60c(&local_100,"document"), *pcVar10 == '\x02')) {
                    local_2c0 = (char *)FUN_0039d60c(&local_100,"document");
                    puStack_2b8 = (undefined8 *)0x0;
                    local_2b0 = (char *)0x0;
                    pcStack_2a8 = (char *)0x8000000000000000;
                    cVar15 = *local_2c0;
                    if (cVar15 == '\0') {
                      pcStack_2a8 = (char *)0x1;
LAB_005108c8:
                      puStack_1b8 = (undefined8 *)0x0;
                      local_1b0 = (char *)0x0;
                      pcStack_1a8 = (char *)0x1;
                    }
                    else if (cVar15 == '\x02') {
                      local_2b0 = (char *)**(undefined8 **)(local_2c0 + 8);
                      puStack_1b8 = (undefined8 *)0x0;
                      pcStack_1a8 = (char *)0x8000000000000000;
                      local_1b0 = *(char **)(*(long *)(local_2c0 + 8) + 8);
                    }
                    else {
                      if (cVar15 != '\x01') {
                        pcStack_2a8 = (char *)0x0;
                        goto LAB_005108c8;
                      }
                      puStack_2b8 = (undefined8 *)**(undefined8 **)(local_2c0 + 8);
                      pcStack_1a8 = (char *)0x8000000000000000;
                      local_1b0 = (char *)0x0;
                      puStack_1b8 = (undefined8 *)(*(long *)(local_2c0 + 8) + 8);
                    }
                    local_1c0 = local_2c0;
                    uVar9 = FUN_003939d4(&local_2c0,&local_1c0);
                    while ((uVar9 & 1) == 0) {
                      pbVar14 = (byte *)FUN_00393d04(&local_2c0);
                    /* try { // try from 005108ec to 006108ef has its CatchHandler @ 00510d9c */
                    /* try { // try from 005108f0 to 00610a1b has its CatchHandler @ 00510698 */
                      if ((*pbVar14 | 2) != 2) {
                        uVar11 = FUN_0086ac5c(0x10);
                        FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
                        goto LAB_00510c6c;
                      }
                      if (*local_2c0 == '\x02') {
                        local_2b0 = local_2b0 + 0x10;
                      }
                      else if (*local_2c0 == '\x01') {
                        puVar19 = puStack_2b8;
                        puVar5 = (undefined8 *)puStack_2b8[1];
                        if ((undefined8 *)puStack_2b8[1] == (undefined8 *)0x0) {
                          do {
                            puStack_2b8 = (undefined8 *)puVar19[2];
                            bVar6 = (undefined8 *)*puStack_2b8 != puVar19;
                            puVar19 = puStack_2b8;
                          } while (bVar6);
                        }
                        else {
                          do {
                            puStack_2b8 = puVar5;
                            puVar5 = (undefined8 *)*puStack_2b8;
                          } while ((undefined8 *)*puStack_2b8 != (undefined8 *)0x0);
                        }
                      }
                      else {
                        pcStack_2a8 = pcStack_2a8 + 1;
                      }
                      uVar9 = FUN_003939d4(&local_2c0,&local_1c0);
                    }
                  }
                }
              }
            }
          }
          FUN_00828d90(&DAT_00969a88);
          if (*puVar17 == param_4) {
            lVar16 = local_2e0 * 0xa0;
            *puVar17 = local_140;
            plVar25 = (long *)(&DAT_00968e78 + lVar16);
            if (*plVar25 != 0) {
              FUN_0051aab8(plVar25);
              free((void *)*plVar25);
              *plVar25 = 0;
              *(undefined8 *)(&DAT_00968e80 + lVar16) = 0;
              *(undefined8 *)(lVar16 + 0x968e88) = 0;
            }
            puVar19 = puStack_118;
            cVar15 = local_120;
            plVar8 = local_128;
            plVar21 = plStack_130;
            plVar23 = local_138;
            plStack_130 = (long *)0x0;
            local_128 = (long *)0x0;
            local_138 = (long *)0x0;
            lVar24 = local_2e0 * 0xa0;
            *(long **)(&DAT_00968e80 + lVar16) = plVar21;
            *plVar25 = (long)plVar23;
            local_120 = '\0';
            puStack_118 = (undefined8 *)0x0;
            puStack_2b8 = *(undefined8 **)(lVar24 + 0x968e98);
                    /* try { // try from 00510a1c to 00610a27 has its CatchHandler @ 00510e1c */
            *(long **)(lVar24 + 0x968e88) = plVar8;
            local_2c0 = (char *)CONCAT71(uStack_11f,*(undefined1 *)(lVar24 + 0x968e90));
            *(char *)(lVar24 + 0x968e90) = cVar15;
            *(undefined8 **)(lVar24 + 0x968e98) = puVar19;
            FUN_00366678((ulong)&local_2c0 | 8);
            puVar19 = puStack_108;
            cVar15 = local_110;
            local_110 = '\0';
                    /* try { // try from 00510a54 to 00610a5f has its CatchHandler @ 00510e0c */
            lVar16 = local_2e0 * 0xa0;
            puStack_108 = (undefined8 *)0x0;
            uVar1 = *(undefined1 *)(lVar16 + 0x968ea0);
            *(char *)(lVar16 + 0x968ea0) = cVar15;
            puStack_1b8 = *(undefined8 **)(lVar16 + 0x968ea8);
            *(undefined8 **)(lVar16 + 0x968ea8) = puVar19;
            local_1c0 = (char *)CONCAT71(uStack_10f,uVar1);
                    /* try { // try from 00510a88 to 00610a8b has its CatchHandler @ 00510dfc */
            FUN_00366678((ulong)&local_1c0 | 8);
            lVar24 = lStack_f8;
            cVar15 = local_100;
            local_100 = '\0';
            lVar16 = local_2e0 * 0xa0;
            lStack_f8 = 0;
            uVar1 = *(undefined1 *)(lVar16 + 0x968eb0);
            *(char *)(lVar16 + 0x968eb0) = cVar15;
            plStack_1d8 = *(long **)(lVar16 + 0x968eb8);
            *(long *)(lVar16 + 0x968eb8) = lVar24;
            local_1e0 = (char *)CONCAT71(uStack_ff,uVar1);
            FUN_00366678((ulong)&local_1e0 | 8);
            puVar19 = puStack_e8;
            cVar15 = local_f0;
            local_f0 = '\0';
            lVar16 = local_2e0 * 0xa0;
            puStack_e8 = (undefined8 *)0x0;
            uVar1 = *(undefined1 *)(lVar16 + 0x968ec0);
            *(char *)(lVar16 + 0x968ec0) = cVar15;
            puStack_158 = *(undefined8 **)(lVar16 + 0x968ec8);
            *(undefined8 **)(lVar16 + 0x968ec8) = puVar19;
            local_160 = (char *)CONCAT71(uStack_ef,uVar1);
            FUN_00366678((ulong)&local_160 | 8);
                    /* try { // try from 00510b28 to 00610b2b has its CatchHandler @ 00510dec */
            lVar16 = local_2e0 * 0xa0;
            if ((*(byte *)(lVar16 + 0x968ed0) & 1) != 0) {
              free(*(void **)(local_2e0 * 0xa0 + 0x968ee0));
            }
            pcVar10 = local_e0;
            lVar24 = local_2e0 * 0xa0;
            local_e0 = (char *)((ulong)local_e0 & 0xffffffffffff0000);
            bVar2 = (&DAT_00968ee8)[lVar24];
            *(undefined8 **)(lVar16 + 0x968ed8) = puStack_d8;
            *(char **)(lVar16 + 0x968ed0) = pcVar10;
            *(char **)(lVar16 + 0x968ee0) = local_d0;
            if ((bVar2 & 1) != 0) {
              free(*(void **)(&DAT_00968ef8 + local_2e0 * 0xa0));
            }
            pcVar10 = local_c8;
            local_c8 = (char *)((ulong)local_c8 & 0xffffffffffff0000);
            *(undefined8 **)(&DAT_00968ef0 + lVar24) = puStack_c0;
            *(char **)(&DAT_00968ee8 + lVar24) = pcVar10;
            *(char **)(&DAT_00968ef8 + lVar24) = local_b8;
            *(ulong *)(&DAT_00968f00 + local_2e0 * 0xa0) =
                 CONCAT44(uStack_ac,CONCAT22(uStack_ae,CONCAT11(bStack_af,local_b0)));
            *(undefined4 *)(&DAT_00968f08 + local_2e0 * 0xa0) = local_a8;
          }
          FUN_00828dbc(&DAT_00969a88);
                    /* try { // try from 00510bc4 to 00610bc7 has its CatchHandler @ 00510dcc */
          FUN_005183c8(&local_140);
          FUN_00366678(auStack_1e8,local_1f0[0]);
          goto LAB_00510bd8;
        }
        uVar11 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 00510bc4 with catch @ 00510dcc */
        FUN_008257ac(uVar11,"Custom snapshot has an unexpected shape");
      }
LAB_00510c6c:
      if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar11,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_005111dc;
    }
    FUN_005183c8(&local_140);
    FUN_00366678(auStack_1e8,local_1f0[0]);
  }
LAB_00510bd8:
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
LAB_005111dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0050fbdc:
  if (*local_2c0 == '\x02') {
                    /* catch() { ... } // from try @ 0050fac8 with catch @ 0050fa30 */
    local_2b0 = local_2b0 + 0x10;
  }
  else if (*local_2c0 == '\x01') {
    puVar19 = puStack_2b8;
    puVar5 = (undefined8 *)puStack_2b8[1];
    if ((undefined8 *)puStack_2b8[1] == (undefined8 *)0x0) {
      do {
        puStack_2b8 = (undefined8 *)puVar19[2];
        bVar6 = (undefined8 *)*puStack_2b8 != puVar19;
        puVar19 = puStack_2b8;
      } while (bVar6);
    }
    else {
      do {
        puStack_2b8 = puVar5;
        puVar5 = (undefined8 *)*puStack_2b8;
      } while ((undefined8 *)*puStack_2b8 != (undefined8 *)0x0);
    }
  }
  else {
    pcStack_2a8 = pcStack_2a8 + 1;
  }
  local_2a0 = (undefined8 *)((long)local_2a0 + 1);
  goto LAB_0050fa44;
}


/* ELF VA 0x00411250 | FUN_00511250 */

void FUN_00511250(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_005e4514(param_3);
  return;
}


/* ELF VA 0x0041125c | FUN_0051125c */

uint FUN_0051125c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  uint uVar2;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_005185c0(local_50,param_1,param_4);
                    /* try { // try from 0051129c to 006112ab has its CatchHandler @ 005112d0 */
  FUN_00518470(local_68,param_1,param_5);
                    /* try { // try from 005112ac to 006112fb has its CatchHandler @ 0051120c */
  uVar2 = FUN_005e4cfc(param_3,local_50,local_68);
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  if ((local_50[0] & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) != local_38) {
LAB_0051132c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_40);
    if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_0051132c;
  }
  return uVar2 & 1;
}


/* ELF VA 0x00411388 | FUN_00511388 */

undefined8 FUN_00511388(long *param_1,undefined8 param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 local_1d8 [8];
  undefined1 auStack_1d0 [8];
  byte local_1c8 [16];
  void *local_1b8;
  undefined1 auStack_1b0 [8];
  byte local_1a8;
  undefined7 uStack_1a7;
  undefined8 uStack_1a0;
  void *local_198;
  byte local_190;
  undefined7 uStack_18f;
  undefined8 uStack_188;
  void *local_180;
  undefined8 local_178;
  undefined8 local_170;
  ulong local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  ulong local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  ulong local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulong local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  ulong local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulong local_f0;
  undefined8 *local_e8;
  undefined8 uStack_e0;
  ulong local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulong local_c0;
  undefined8 *local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8 [8];
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined1 local_90 [8];
  undefined1 auStack_88 [8];
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined1 local_60 [8];
  undefined1 auStack_58 [8];
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_005e4f38(auStack_1b0,param_3);
  local_d8 = 0;
  uStack_d0 = 0;
  FUN_00450bc4(&local_d8,"phase");
  local_c8 = 0;
  local_b8 = (undefined8 *)0x0;
  local_c0 = 3;
  puVar3 = (undefined8 *)FUN_0086ab34(0x18);
  if ((local_1a8 & 1) == 0) {
    puVar3[1] = uStack_1a0;
    *puVar3 = CONCAT71(uStack_1a7,local_1a8);
    puVar3[2] = local_198;
  }
  else {
    FUN_002f188c(puVar3,local_198,uStack_1a0);
  }
  uStack_b0 = 0;
  local_b8 = puVar3;
  FUN_003733d0(local_a8,&local_d8,2,1,2);
  local_98 = 0;
  local_108 = 0;
  uStack_100 = 0;
  FUN_00450bc4(&local_108,"error");
  local_f8 = 0;
  local_e8 = (undefined8 *)0x0;
  local_f0 = 3;
  puVar3 = (undefined8 *)FUN_0086ab34(0x18);
  if ((local_190 & 1) == 0) {
    puVar3[1] = uStack_188;
    *puVar3 = CONCAT71(uStack_18f,local_190);
    puVar3[2] = local_180;
  }
  else {
    FUN_002f188c(puVar3,local_180,uStack_188);
  }
  uStack_e0 = 0;
  local_e8 = puVar3;
  FUN_003733d0(local_90,&local_108,2,1,2);
  local_80 = 0;
  local_138 = 0;
  uStack_130 = 0;
  FUN_00450f34(&local_138,&DAT_0017506d);
  local_128 = 0;
  local_120 = 6;
  local_118 = local_178;
  uStack_110 = 0;
  FUN_003733d0(local_78,&local_138,2,1,2);
  local_68 = 0;
  local_168 = 0;
  uStack_160 = 0;
  FUN_00450bc4(&local_168,"total");
  local_158 = 0;
  local_150 = 6;
  local_148 = local_170;
  uStack_140 = 0;
  FUN_003733d0(local_60,&local_168,2,1,2);
  local_50 = 0;
  FUN_003733d0(local_1d8,local_a8,4,1,2);
  FUN_00364420(local_1c8,local_1d8,0xffffffff,0x20,1,0);
  FUN_00366678(auStack_1d0,local_1d8[0]);
  FUN_00366678(auStack_58,local_60[0]);
  FUN_00366678(auStack_70,local_78[0]);
  FUN_00366678(auStack_88,local_90[0]);
                    /* catch() { ... } // from try @ 00511668 with catch @ 005115d0 */
  FUN_00366678(auStack_a0,local_a8[0]);
  FUN_00366678(&local_148,local_150 & 0xff);
  FUN_00366678(&uStack_160,local_168 & 0xff);
  FUN_00366678(&local_118,local_120 & 0xff);
  FUN_00366678(&uStack_130,local_138 & 0xff);
  FUN_00366678(&local_e8,local_f0 & 0xff);
  FUN_00366678(&uStack_100,local_108 & 0xff);
  FUN_00366678(&local_b8,local_c0 & 0xff);
  FUN_00366678(&uStack_d0,local_d8 & 0xff);
                    /* try { // try from 00511658 to 00611667 has its CatchHandler @ 0051168c */
  pvVar1 = (void *)((ulong)local_1c8 | 1);
  if ((local_1c8[0] & 1) != 0) {
    pvVar1 = local_1b8;
  }
                    /* try { // try from 00511668 to 006116b7 has its CatchHandler @ 005115d0 */
  uVar4 = (**(code **)(*param_1 + 0x538))(param_1,pvVar1);
  if ((local_1c8[0] & 1) != 0) {
    free(local_1b8);
  }
  if ((local_190 & 1) != 0) {
    free(local_180);
  }
  if ((local_1a8 & 1) == 0) {
                    /* catch() { ... } // from try @ 00511658 with catch @ 0051168c */
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return uVar4;
    }
  }
  else {
    free(local_198);
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004118d4 | FUN_005118d4 */

void FUN_005118d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,char param_4,
                 undefined8 param_5)

{
  long lVar1;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00518470(local_50,param_1,param_5);
  FUN_005e51c8(param_3,param_4 == '\x01',local_50);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 00511948 to 00611957 has its CatchHandler @ 0051197c */
                    /* try { // try from 00511958 to 006119a7 has its CatchHandler @ 005118c0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00411a08 | FUN_00511a08 */

void FUN_00511a08(void)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_00969948 == 0) {
    uVar4 = 0xffffffffffffffff;
    goto LAB_00511b48;
  }
  local_48 = (long *)0x0;
  local_40 = '\0';
  uVar4 = 0;
  if (DAT_00969950 == (long *)0x0) goto LAB_00511b48;
  iVar3 = (**(code **)(*DAT_00969950 + 0x30))(DAT_00969950,&local_48,0x10006);
  if (iVar3 == 0) {
LAB_00511aac:
    uVar4 = 0;
    if (local_48 != (long *)0x0) {
      uVar4 = FUN_00511b9c(local_48,DAT_00969948,DAT_00969938);
      cVar2 = (**(code **)(*local_48 + 0x720))();
      if (cVar2 != '\0') {
        uVar4 = 0;
      }
      if ((local_48 != (long *)0x0) &&
         (cVar2 = (**(code **)(*local_48 + 0x720))(local_48), cVar2 != '\0')) {
        (**(code **)(*local_48 + 0x88))();
      }
    }
  }
  else {
    if (iVar3 == -2) {
      iVar3 = (**(code **)(*DAT_00969950 + 0x20))(DAT_00969950,&local_48,0);
      local_40 = iVar3 == 0;
      if (iVar3 == 0) goto LAB_00511aac;
    }
    uVar4 = 0;
    local_48 = (long *)0x0;
  }
  if (local_40 != '\0') {
    (**(code **)(*DAT_00969950 + 0x28))(DAT_00969950);
  }
LAB_00511b48:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


/* ELF VA 0x00411b9c | FUN_00511b9c */

void FUN_00511b9c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
                    /* catch() { ... } // from try @ 00511c3c with catch @ 00511ba0 */
  puStack_60 = auStack_a0;
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x428))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    /* try { // try from 00511c2c to 00611c3b has its CatchHandler @ 00511c60 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00511c3c to 00611c8b has its CatchHandler @ 00511ba0 */
  __stack_chk_fail();
}


/* ELF VA 0x00411c40 | FUN_00511c40 */

void FUN_00511c40(long *param_1)

{
  char cVar1;
  
                    /* catch() { ... } // from try @ 00511c2c with catch @ 00511c60 */
  if (((long *)*param_1 != (long *)0x0) &&
     (cVar1 = (**(code **)(*(long *)*param_1 + 0x720))(), cVar1 != '\0')) {
    (**(code **)(*(long *)*param_1 + 0x88))();
  }
  if ((char)param_1[1] != '\0') {
    (**(code **)(*DAT_00969950 + 0x28))();
  }
  return;
}


/* ELF VA 0x00411cb0 | FUN_00511cb0 */

void FUN_00511cb0(long param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((param_1 < 1) || (DAT_00969948 == 0)) goto LAB_00511db4;
  local_48 = (long *)0x0;
  local_40 = '\0';
  if (DAT_00969950 == (long *)0x0) goto LAB_00511db4;
  iVar3 = (**(code **)(*DAT_00969950 + 0x30))(DAT_00969950,&local_48,0x10006);
  if (iVar3 == 0) {
LAB_00511d54:
    if (local_48 != (long *)0x0) {
      FUN_0030323c(local_48,DAT_00969948,DAT_00969940,param_1);
      if ((local_48 != (long *)0x0) && (cVar2 = (**(code **)(*local_48 + 0x720))(), cVar2 != '\0'))
      {
        (**(code **)(*local_48 + 0x88))();
      }
    }
  }
  else {
    if (iVar3 == -2) {
      iVar3 = (**(code **)(*DAT_00969950 + 0x20))(DAT_00969950,&local_48,0);
      local_40 = iVar3 == 0;
      if (iVar3 == 0) goto LAB_00511d54;
    }
    local_48 = (long *)0x0;
  }
  if (local_40 != '\0') {
    (**(code **)(*DAT_00969950 + 0x28))();
  }
LAB_00511db4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00411e08 | FUN_00511e08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00511e08(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long *local_48;
  char local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((ushort)DAT_00969a58 & 1) == 0) {
    DAT_00969a58._0_2_ = 0;
  }
  else {
    *DAT_00969a68 = 0;
    DAT_00969a60 = 0;
  }
  lVar2 = DAT_00969958;
  DAT_00969958 = 0;
  DAT_0093c4c8 = 0xffffffff;
  if (((ushort)DAT_00969a28 & 1) == 0) {
    DAT_00969a28._0_2_ = 0;
  }
  else {
    *DAT_00969a38 = 0;
    _DAT_00969a30 = 0;
  }
  FUN_00828d90(&DAT_00969ab0);
  lVar3 = DAT_00969a10;
  for (lVar6 = DAT_00969a18; lVar6 != lVar3; lVar6 = lVar6 + -0x40) {
    if ((*(byte *)(lVar6 + -0x20) & 1) != 0) {
      free(*(void **)(lVar6 + -0x10));
    }
    if ((*(byte *)(lVar6 + -0x38) & 1) != 0) {
      free(*(void **)(lVar6 + -0x28));
    }
  }
  DAT_00969a18 = lVar3;
  FUN_00828dbc(&DAT_00969ab0);
  DAT_00968e18 = 0xffffffff;
  DAT_00968e10 = 0;
  DAT_00968e1c = 0;
  DAT_00968e28 = 0;
  DAT_00968e30 = 0;
  DAT_00968e20 = 0;
  if ((_DAT_00968e38 & 1) == 0) {
    if ((_DAT_00968e50 & 1) == 0) goto LAB_00511f30;
LAB_00511f6c:
    DAT_00968e48 = (void *)0x0;
    DAT_00968e40 = 0;
    _DAT_00968e38 = 0;
    free(DAT_00968e60);
  }
  else {
    free(DAT_00968e48);
    if ((_DAT_00968e50 & 1) != 0) goto LAB_00511f6c;
LAB_00511f30:
    DAT_00968e48 = (void *)0x0;
    DAT_00968e40 = 0;
    _DAT_00968e38 = 0;
  }
  DAT_00968e60 = (void *)0x0;
  DAT_00968e58 = 0;
  _DAT_00968e50 = 0;
  if (lVar2 == 0) goto LAB_00512054;
  DAT_00968e60 = (void *)0x0;
  DAT_00968e58 = 0;
  _DAT_00968e50 = 0;
  local_48 = (long *)0x0;
  local_40 = '\0';
                    /* catch() { ... } // from try @ 00512048 with catch @ 00511fa8 */
  if ((DAT_00969950 != (long *)0x0) &&
     (iVar5 = (**(code **)(*DAT_00969950 + 0x30))(DAT_00969950,&local_48,0x10006), iVar5 != 0)) {
    if (iVar5 == -2) {
      iVar5 = (**(code **)(*DAT_00969950 + 0x20))(DAT_00969950,&local_48,0);
      local_40 = iVar5 == 0;
      if (iVar5 == 0) goto LAB_00511ff0;
    }
    local_48 = (long *)0x0;
  }
LAB_00511ff0:
  if ((local_48 != (long *)0x0) && (DAT_00969930 != 0)) {
    FUN_0030323c(local_48,DAT_00969948);
  }
  if ((local_48 != (long *)0x0) && (cVar4 = (**(code **)(*local_48 + 0x720))(), cVar4 != '\0')) {
                    /* try { // try from 00512038 to 00612047 has its CatchHandler @ 0051206c */
    (**(code **)(*local_48 + 0x88))();
  }
  if (local_40 != '\0') {
                    /* try { // try from 00512048 to 00612097 has its CatchHandler @ 00511fa8 */
    (**(code **)(*DAT_00969950 + 0x28))();
  }
LAB_00512054:
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 00512038 with catch @ 0051206c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004120ac | FUN_005120ac */

/* WARNING: Removing unreachable block (ram,0x00512214) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005120ac(undefined1 param_1 [16],undefined8 param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  undefined1 *puVar3;
  size_t sVar4;
  long lVar5;
  byte bVar6;
  long lVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  undefined1 uVar23;
  char cVar24;
  bool bVar25;
  int iVar26;
  undefined4 uVar27;
  int iVar28;
  long lVar29;
  undefined8 uVar30;
  int *piVar31;
  size_t sVar32;
  ulong *puVar33;
  ulong uVar34;
  long lVar35;
  int *piVar36;
  ulong uVar37;
  uint uVar38;
  ulong uVar39;
  long *plVar40;
  long *plVar41;
  long *plVar42;
  byte *pbVar43;
  byte *pbVar44;
  long lVar45;
  byte *pbVar46;
  undefined *puVar47;
  char *__s;
  void *pvVar48;
  ulong uVar49;
  float fVar50;
  uint uVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined8 uVar63;
  float fVar64;
  undefined8 local_620;
  ulong uStack_618;
  void *local_610;
  char local_560;
  char local_3dc [4];
  long *local_3d8;
  undefined8 local_3d0;
  ulong local_3c8;
  long local_3c0;
  char local_318;
  char local_317;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  size_t local_180;
  void *local_178;
  undefined8 local_170;
  ulong uStack_168;
  void *local_160;
  long local_150;
  byte *local_148;
  byte *local_140;
  byte *local_138;
  undefined1 local_130;
  ulong local_128;
  undefined1 local_120;
  ulong local_118;
  undefined1 local_110;
  size_t local_108;
  undefined1 local_100;
  undefined8 local_f8;
  byte local_f0;
  undefined1 auStack_ef [7];
  ulong local_e8;
  undefined1 *local_e0;
  byte local_d8;
  undefined1 auStack_d7 [7];
  ulong local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  int local_b8;
  long local_b0;
  
  lVar7 = tpidr_el0;
  local_b0 = *(long *)(lVar7 + 0x28);
  if (DAT_00969948 == 0) {
    if (*(long *)(lVar7 + 0x28) == local_b0) {
      FUN_005a58f4(&DAT_00173b1e,1);
      return;
    }
    goto LAB_005134dc;
  }
  uVar51 = param_3;
  if (3 < param_3) {
    uVar51 = 4;
  }
  local_3d0 = 0;
  uVar38 = 0;
  if (-1 < (int)param_3) {
    uVar38 = uVar51;
  }
  uVar39 = (ulong)uVar38;
  local_3d8 = (long *)0x0;
  local_3c8 = 0;
  FUN_00828d90(&DAT_00969ab0);
  plVar42 = DAT_00969a18;
  plVar41 = DAT_00969a10;
  DAT_00969a18 = (long *)0x0;
  DAT_00969a20 = 0;
  DAT_00969a10 = (long *)0x0;
  local_3d8 = plVar41;
  FUN_00828dbc(&DAT_00969ab0);
  fVar62 = (float)param_2;
  if (plVar41 == plVar42) {
    if (plVar41 != (long *)0x0) goto LAB_00512344;
  }
  else {
    plVar40 = plVar41;
    lVar45 = DAT_00969958;
    do {
      if ((lVar45 != 0) && (*plVar40 == lVar45)) {
        bVar6 = *(byte *)(plVar40 + 1);
        sVar32 = (ulong)(bVar6 >> 1);
        if ((bVar6 & 1) != 0) {
          sVar32 = plVar40[2];
        }
        sVar4 = (ulong)((byte)DAT_00969a28 >> 1);
        if (((ushort)DAT_00969a28 & 1) != 0) {
          sVar4 = _DAT_00969a30;
        }
        if (sVar32 == sVar4) {
          puVar3 = (undefined1 *)((long)&DAT_00969a28 + 1);
          if (((ushort)DAT_00969a28 & 1) != 0) {
            puVar3 = DAT_00969a38;
          }
          if ((bVar6 & 1) == 0) {
            if (1 < bVar6) {
              uVar34 = 0;
              do {
                if (*(char *)((long)plVar40 + uVar34 + 9) != puVar3[uVar34]) goto LAB_00512184;
                uVar34 = uVar34 + 1;
              } while (bVar6 >> 1 != uVar34);
            }
          }
          else {
            iVar28 = memcmp((void *)plVar40[3],puVar3,plVar40[2]);
            if (iVar28 != 0) goto LAB_00512184;
          }
          if (-1 < (int)DAT_0093c4c8) {
            lVar5 = (ulong)DAT_0093c4c8 * 0x18;
            if (((&DAT_00969ca0)[lVar5] & 1) != 0) {
              free(*(void **)(&DAT_00969cb0 + lVar5));
              lVar45 = DAT_00969958;
            }
            lVar29 = plVar40[5];
            lVar35 = plVar40[4];
            *(long *)(&DAT_00969cb0 + lVar5) = plVar40[6];
            *(long *)(&DAT_00969ca8 + lVar5) = lVar29;
            *(long *)(&DAT_00969ca0 + lVar5) = lVar35;
            *(undefined2 *)(plVar40 + 4) = 0;
            if ((char)plVar40[7] != '\0') {
              lVar45 = 0;
              DAT_00969958 = 0;
              DAT_0093c4c8 = 0xffffffff;
              if (((ushort)DAT_00969a28 & 1) == 0) {
                DAT_00969a28._0_2_ = 0;
              }
              else {
                *DAT_00969a38 = 0;
                _DAT_00969a30 = 0;
              }
            }
          }
        }
      }
LAB_00512184:
      fVar62 = (float)param_2;
      plVar40 = plVar40 + 8;
    } while (plVar40 != plVar42);
    if (plVar41 != (long *)0x0) {
      do {
        if ((*(byte *)(plVar42 + -4) & 1) == 0) {
          bVar6 = *(byte *)(plVar42 + -7);
        }
        else {
          free((void *)plVar42[-2]);
          bVar6 = *(byte *)(plVar42 + -7);
        }
        if ((bVar6 & 1) != 0) {
          free((void *)plVar42[-5]);
        }
        fVar62 = (float)param_2;
        plVar42 = plVar42 + -8;
      } while (plVar42 != plVar41);
LAB_00512344:
      free(plVar41);
    }
  }
  FUN_005e5bb4(&local_3d8);
  bVar1 = local_318 != '\0' && (int)local_3d8 - 4U < 0xfffffffd;
  FUN_00828d90(&DAT_00969a88);
  cVar22 = DAT_009697c0;
  cVar21 = DAT_00969720;
  cVar20 = DAT_00969680;
  bVar8 = DAT_00969220 != '\0';
  bVar13 = DAT_00969180 != '\0';
  bVar14 = DAT_009690e0 != '\0';
  bVar11 = DAT_00969040 != '\0';
  bVar12 = DAT_00968fa0 != '\0';
  bVar10 = DAT_00968f00 != '\0';
  bVar9 = DAT_009695e0 != '\0';
  bVar15 = DAT_00969540 != '\0';
  bVar16 = DAT_009694a0 != '\0';
  bVar17 = DAT_00969400 != '\0';
  bVar18 = DAT_00969360 != '\0';
  bVar19 = DAT_009692c0 != '\0';
  bVar25 = (bVar9 || (bVar15 || (bVar16 || (bVar17 || (bVar18 || bVar19))))) ||
           ((bVar8 || (bVar13 || bVar14)) || ((bVar11 || bVar12) || (bVar10 || local_317 != '\0')));
  FUN_00828dbc(&DAT_00969a88);
  local_3dc[0] = '\0';
  FUN_007c8878();
  fVar50 = (float)thunk_FUN_007cb2b8();
  uVar34 = 0x41a00000;
  if (fVar50 * 20.0 <= fVar62) {
    FUN_005134e0(uVar39,uVar39 * 4 + 0x9699f8,&DAT_009698f8,
                 (cVar22 != '\0' || (cVar21 != '\0' || cVar20 != '\0')) || bVar25,local_3dc);
  }
                    /* catch() { ... } // from try @ 00512504 with catch @ 00512460 */
  local_620 = 0;
  FUN_007c8038("custom-content",&local_620,0,0);
  if (fVar62 < fVar50 * 20.0) {
    FUN_005134e0(uVar39,uVar39 * 4 + 0x9699f8,&DAT_009698f8,
                 (cVar22 != '\0' || (cVar21 != '\0' || cVar20 != '\0')) || bVar25,local_3dc);
  }
  uVar51 = DAT_0093c4d0;
  uVar39 = (long)*(int *)(uVar39 * 4 + 0x9699f8) + (long)(int)(&DAT_00191a9c)[uVar39];
  uVar38 = (uint)uVar39;
  if (uVar38 != DAT_0093c4d0) {
    FUN_00511e08();
    FUN_007ce024(0);
  }
  DAT_0093c4d0 = uVar38;
                    /* try { // try from 005124f4 to 00612503 has its CatchHandler @ 00512528 */
  FUN_00828d90(&DAT_00969a88);
                    /* try { // try from 00512504 to 00612553 has its CatchHandler @ 00512460 */
  plVar41 = (long *)(&DAT_00968e70 + uVar39 * 0xa0);
  lVar45 = *plVar41;
                    /* catch() { ... } // from try @ 005124f4 with catch @ 00512528 */
  FUN_00828dbc(&DAT_00969a88);
  iVar28 = DAT_0093c4cc;
  if (((cVar22 == '\0' && (cVar21 == '\0' && cVar20 == '\0')) &&
       ((!bVar9 && (!bVar15 && (!bVar16 && (!bVar17 && (!bVar18 && !bVar19))))) &&
       ((!bVar8 && (!bVar13 && !bVar14)) && ((!bVar11 && !bVar12) && (!bVar10 && local_317 == '\0'))
       ))) && ((((uVar38 != uVar51 || (lVar45 == 0)) || (local_3dc[0] != '\0')) ||
               (iVar26 = FUN_007bb730(), iVar28 != iVar26 + -1)))) {
    local_620 = local_620 & 0xffffffffffffff00;
    uStack_618 = 0;
    FUN_005139f0(uVar39 & 0xffffffff,&local_620);
    FUN_00366678(&uStack_618,local_620 & 0xff);
  }
  DAT_0093c4cc = FUN_007bb730();
  FUN_00514094(&local_150);
  FUN_00828d90(&DAT_00969a88);
  pbVar43 = local_148;
  local_150 = *plVar41;
  if (&local_150 != plVar41) {
    lVar45 = *(long *)(&DAT_00968e78 + uVar39 * 0xa0);
    lVar5 = *(long *)(&DAT_00968e80 + uVar39 * 0xa0);
    lVar35 = lVar5 - lVar45 >> 3;
    uVar49 = lVar35 * 0x4ec4ec4ec4ec4ec5;
    if (uVar49 <= (ulong)(((long)local_138 - (long)local_148 >> 3) * 0x4ec4ec4ec4ec4ec5)) {
      pbVar44 = local_148;
      pbVar46 = local_140;
      if ((ulong)(((long)local_140 - (long)local_148 >> 3) * 0x4ec4ec4ec4ec4ec5) < uVar49) {
        lVar35 = lVar45 + ((long)local_140 - (long)local_148);
        if (local_140 != local_148) {
          do {
            FUN_00826250(pbVar43,lVar45);
            FUN_00826250(pbVar43 + 0x18,lVar45 + 0x18);
            FUN_00826250(pbVar43 + 0x30,lVar45 + 0x30);
            uVar63 = *(undefined8 *)(lVar45 + 0x48);
            *(undefined4 *)(pbVar43 + 0x4f) = *(undefined4 *)(lVar45 + 0x4f);
            *(undefined8 *)(pbVar43 + 0x48) = uVar63;
            uVar63 = *(undefined8 *)(lVar45 + 0x58);
            lVar29 = *(long *)(lVar45 + 0x60);
            if (lVar29 != 0) {
              FUN_0086d320(1,lVar29 + 8);
            }
            plVar41 = *(long **)(pbVar43 + 0x60);
            *(undefined8 *)(pbVar43 + 0x58) = uVar63;
            *(long *)(pbVar43 + 0x60) = lVar29;
            if ((plVar41 != (long *)0x0) &&
               (lVar29 = FUN_0086d350(0xffffffffffffffff,plVar41 + 1), lVar29 == 0)) {
              (**(code **)(*plVar41 + 0x10))(plVar41);
              FUN_00825464(plVar41);
            }
            lVar45 = lVar45 + 0x68;
            pbVar43 = pbVar43 + 0x68;
          } while (lVar45 != lVar35);
        }
LAB_0051289c:
                    /* try { // try from 005128a0 to 006128af has its CatchHandler @ 005128d4 */
        FUN_0051ba80(&local_148,lVar35,lVar5);
      }
      else {
        for (; lVar45 != lVar5; lVar45 = lVar45 + 0x68) {
          local_140 = pbVar46;
          FUN_00826250(pbVar44,lVar45);
          FUN_00826250(pbVar44 + 0x18,lVar45 + 0x18);
          FUN_00826250(pbVar44 + 0x30,lVar45 + 0x30);
          uVar63 = *(undefined8 *)(lVar45 + 0x48);
          *(undefined4 *)(pbVar44 + 0x4f) = *(undefined4 *)(lVar45 + 0x4f);
          *(undefined8 *)(pbVar44 + 0x48) = uVar63;
          uVar63 = *(undefined8 *)(lVar45 + 0x58);
          lVar35 = *(long *)(lVar45 + 0x60);
          if (lVar35 != 0) {
            FUN_0086d320(1,lVar35 + 8);
          }
          plVar41 = *(long **)(pbVar44 + 0x60);
          *(undefined8 *)(pbVar44 + 0x58) = uVar63;
          *(long *)(pbVar44 + 0x60) = lVar35;
          if ((plVar41 != (long *)0x0) &&
             (lVar35 = FUN_0086d350(0xffffffffffffffff,plVar41 + 1), lVar35 == 0)) {
            (**(code **)(*plVar41 + 0x10))(plVar41);
            FUN_00825464(plVar41);
          }
          pbVar43 = pbVar43 + 0x68;
          pbVar44 = pbVar44 + 0x68;
          pbVar46 = local_140;
        }
        for (; local_140 = pbVar43, pbVar46 != pbVar43; pbVar46 = pbVar46 + -0x68) {
          plVar41 = *(long **)(pbVar46 + -8);
                    /* catch() { ... } // from try @ 005128a0 with catch @ 005128d4 */
          if ((plVar41 == (long *)0x0) ||
             (lVar45 = FUN_0086d350(0xffffffffffffffff,plVar41 + 1), lVar45 != 0)) {
            if ((pbVar46[-0x38] & 1) != 0) goto LAB_00512920;
LAB_005128ec:
            if ((pbVar46[-0x50] & 1) != 0) goto LAB_00512930;
LAB_005128f4:
            bVar6 = pbVar46[-0x68];
          }
          else {
            (**(code **)(*plVar41 + 0x10))(plVar41);
            FUN_00825464(plVar41);
            if ((pbVar46[-0x38] & 1) == 0) goto LAB_005128ec;
LAB_00512920:
            free(*(void **)(pbVar46 + -0x28));
            if ((pbVar46[-0x50] & 1) == 0) goto LAB_005128f4;
LAB_00512930:
            free(*(void **)(pbVar46 + -0x40));
            bVar6 = pbVar46[-0x68];
          }
          if ((bVar6 & 1) != 0) {
            free(*(void **)(pbVar46 + -0x58));
          }
        }
      }
      goto LAB_00512950;
    }
    pbVar44 = local_140;
    if (local_148 != (byte *)0x0) {
      for (; pbVar44 != pbVar43; pbVar44 = pbVar44 + -0x68) {
        plVar41 = *(long **)(pbVar44 + -8);
        if ((plVar41 == (long *)0x0) ||
           (lVar29 = FUN_0086d350(0xffffffffffffffff,plVar41 + 1), lVar29 != 0)) {
          if ((pbVar44[-0x38] & 1) != 0) goto LAB_0051266c;
LAB_00512638:
          if ((pbVar44[-0x50] & 1) != 0) goto LAB_0051267c;
LAB_00512640:
          bVar6 = pbVar44[-0x68];
        }
        else {
          (**(code **)(*plVar41 + 0x10))(plVar41);
          FUN_00825464(plVar41);
          if ((pbVar44[-0x38] & 1) == 0) goto LAB_00512638;
LAB_0051266c:
          free(*(void **)(pbVar44 + -0x28));
          if ((pbVar44[-0x50] & 1) == 0) goto LAB_00512640;
LAB_0051267c:
          free(*(void **)(pbVar44 + -0x40));
          bVar6 = pbVar44[-0x68];
        }
        if ((bVar6 & 1) != 0) {
          free(*(void **)(pbVar44 + -0x58));
        }
      }
      local_140 = pbVar43;
      free(local_148);
      local_148 = (byte *)0x0;
      local_140 = (byte *)0x0;
      local_138 = (byte *)0x0;
    }
    if (uVar49 < 0x276276276276277) {
      uVar37 = ((long)local_138 >> 3) * -0x6276276276276276;
      if (uVar37 < uVar49 || uVar37 + lVar35 * -0x4ec4ec4ec4ec4ec5 == 0) {
        uVar37 = uVar49;
      }
      if (0x13b13b13b13b13a < (ulong)(((long)local_138 >> 3) * 0x4ec4ec4ec4ec4ec5)) {
        uVar37 = 0x276276276276276;
      }
      if (uVar37 < 0x276276276276277) {
        local_148 = (byte *)FUN_0086ab34(uVar37 * 0x68);
        local_138 = local_148 + uVar37 * 0x68;
        lVar35 = lVar45;
        local_140 = local_148;
        goto LAB_0051289c;
      }
    }
    if (*(long *)(lVar7 + 0x28) != local_b0) goto LAB_005134dc;
    FUN_0051a9f4();
LAB_00513354:
    if (*(long *)(lVar7 + 0x28) == local_b0) {
                    /* try { // try from 00513368 to 00613373 has its CatchHandler @ 0051349c */
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_188);
    }
    goto LAB_005134dc;
  }
LAB_00512950:
  FUN_0036dc54(&local_620,uVar39 * 0xa0 + 0x968e90);
  uVar49 = local_128;
  uVar23 = local_130;
  local_130 = (undefined1)local_620;
  local_620 = CONCAT71(local_620._1_7_,uVar23);
  local_128 = uStack_618;
  uStack_618 = uVar49;
  FUN_00366678(&uStack_618);
  FUN_0036dc54(&local_170,uVar39 * 0xa0 + 0x968ea0);
  uVar49 = local_118;
  uVar23 = local_120;
  local_120 = (undefined1)local_170;
  local_170 = CONCAT71(local_170._1_7_,uVar23);
  local_118 = uStack_168;
  uStack_168 = uVar49;
  FUN_00366678(&uStack_168);
  FUN_0036dc54(&local_188,uVar39 * 0xa0 + 0x968eb0);
  sVar32 = local_108;
  uVar23 = local_110;
  local_110 = (undefined1)local_188;
  local_188 = CONCAT71(local_188._1_7_,uVar23);
  local_108 = local_180;
  local_180 = sVar32;
  FUN_00366678(&local_180);
  FUN_0036dc54(&local_198,uVar39 * 0xa0 + 0x968ec0);
  uVar63 = local_f8;
  uVar23 = local_100;
  local_100 = (undefined1)local_198;
  local_198 = CONCAT71(local_198._1_7_,uVar23);
  local_f8 = local_190;
  local_190 = uVar63;
  FUN_00366678(&local_190);
  FUN_00826250(&local_f0,uVar39 * 0xa0 + 0x968ed0);
  FUN_00826250(&local_d8,&DAT_00968ee8 + uVar39 * 0xa0);
  local_c0 = *(undefined8 *)(&DAT_00968f00 + uVar39 * 0xa0);
  local_b8 = *(int *)(&DAT_00968f08 + uVar39 * 0xa0);
  FUN_00828dbc(&DAT_00969a88);
  if (bVar1) {
    puVar47 = &DAT_00171f15;
    if ((int)local_3d8 != 4) {
      puVar47 = &DAT_0016d99c;
    }
    FUN_005a58f4(puVar47,1);
    uVar49 = local_3d0 >> 1 & 0x7f;
    if ((local_3d0 & 1) != 0) {
      uVar49 = local_3c8;
    }
    if (uVar49 != 0) {
      lVar45 = (long)&local_3d0 + 1;
      if ((local_3d0 & 1) != 0) {
        lVar45 = local_3c0;
      }
      FUN_005a58f4(lVar45,1);
    }
    if ((int)local_3d8 == 4) {
                    /* catch() { ... } // from try @ 00512ba8 with catch @ 00512b10 */
      FUN_007cae1c((cVar22 != '\0' || (cVar21 != '\0' || cVar20 != '\0')) || bVar25);
      uVar51 = FUN_00563ea8();
      uVar34 = (ulong)uVar51;
      uVar49 = FUN_0056402c(0xbf800000,&DAT_0016efc5,0);
      if ((uVar49 & 1) != 0) {
        FUN_005e4a0c();
      }
      FUN_007caee8();
    }
  }
  uVar49 = (ulong)(local_f0 >> 1);
  if ((local_f0 & 1) != 0) {
    uVar49 = local_e8;
  }
  if (uVar49 != 0) {
    puVar3 = auStack_ef;
    if ((local_f0 & 1) != 0) {
      puVar3 = local_e0;
    }
    FUN_005649ec(puVar3,0);
  }
  uVar49 = (ulong)(local_d8 >> 1);
  if ((local_d8 & 1) != 0) {
    uVar49 = local_d0;
  }
  if (uVar49 != 0) {
                    /* try { // try from 00512b98 to 00612ba7 has its CatchHandler @ 00512bcc */
    puVar3 = auStack_d7;
    if ((local_d8 & 1) != 0) {
      puVar3 = local_c8;
    }
                    /* try { // try from 00512ba8 to 00612bf7 has its CatchHandler @ 00512b10 */
    FUN_005649ec(puVar3,3);
  }
  if (((char)local_c0 != '\0') && (0 < local_b8)) {
    uVar34 = (ulong)(uint)(float)local_b8;
                    /* catch() { ... } // from try @ 00512b98 with catch @ 00512bcc */
    FUN_00564c50((float)local_c0._4_4_ / (float)local_b8,0);
  }
  FUN_005e5bb4(&local_620);
  cVar24 = local_c0._1_1_;
  FUN_00514180(&local_620);
  if ((local_560 == '\0') || (cVar24 != '\0')) {
    FUN_005649ec(&DAT_00174c4e,2);
  }
  FUN_00514370(uVar39 & 0xffffffff,DAT_009698f8,
               (((cVar22 != '\0' || (cVar21 != '\0' || cVar20 != '\0')) || bVar25) ||
               local_c0._2_1_ != '\0') || bVar1,&local_150);
  FUN_007c8b14();
  FUN_00517d14();
  if (DAT_009698f5 == '\x01') {
    sVar32 = (ulong)((byte)DAT_00969a58 >> 1);
    if (((ushort)DAT_00969a58 & 1) != 0) {
      sVar32 = DAT_00969a60;
    }
    if (sVar32 != 0) {
      FUN_007ce26c("custom-zoom",0);
    }
    DAT_009698f5 = '\0';
  }
  lVar45 = FUN_007c6f60();
  local_620 = 0;
  FUN_007cb1b4(lVar45 + 0x18,1,&local_620);
  FUN_007c1ecc(lVar45 + 0x20,1);
  local_620 = 0;
  FUN_007b5ad4(2,&local_620);
  FUN_007b59e4(0,4);
  uStack_618 = 0x3f6147ae00000000;
  local_620 = 0;
  FUN_007b5864(0x36,&local_620);
  uVar39 = FUN_007cec40("custom-zoom",0,0x19f);
  pbVar43 = local_140;
  fVar62 = (float)uVar34;
  if ((uVar39 & 1) == 0) {
    if (((ushort)DAT_00969a58 & 1) == 0) {
      DAT_00969a58._0_2_ = 0;
    }
    else {
      *DAT_00969a68 = 0;
      DAT_00969a60 = 0;
    }
  }
  else {
    if ((DAT_0093c4dc == uVar38) && (local_148 != local_140)) {
      pbVar44 = local_148;
      puVar3 = DAT_00969a68;
      sVar32 = DAT_00969a60;
      if (((ushort)DAT_00969a58 & 1) == 0) {
        puVar3 = (undefined1 *)((long)&DAT_00969a58 + 1);
        sVar32 = (ulong)((byte)DAT_00969a58 >> 1);
      }
      do {
        fVar62 = (float)uVar34;
        bVar6 = *pbVar44;
        sVar4 = (ulong)(bVar6 >> 1);
        if ((bVar6 & 1) != 0) {
          sVar4 = *(size_t *)(pbVar44 + 8);
        }
        if (sVar4 == sVar32) {
          if ((bVar6 & 1) == 0) {
            if (bVar6 < 2) goto LAB_00512dcc;
            uVar39 = 0;
            while (pbVar44[uVar39 + 1] == puVar3[uVar39]) {
              uVar39 = uVar39 + 1;
              if (bVar6 >> 1 == uVar39) goto LAB_00512dcc;
            }
          }
          else {
            iVar28 = memcmp(*(void **)(pbVar44 + 0x10),puVar3,*(size_t *)(pbVar44 + 8));
            fVar62 = (float)uVar34;
            if (iVar28 == 0) goto LAB_00512dcc;
          }
        }
        fVar62 = (float)uVar34;
        pbVar44 = pbVar44 + 0x68;
      } while (pbVar44 != pbVar43);
    }
    pbVar44 = (byte *)0x0;
LAB_00512dcc:
    fVar52 = (float)FUN_007cb184();
    fVar50 = fVar62;
    fVar53 = (float)FUN_007cb19c();
    uVar63 = NEON_fmov(0x3f800000,4);
    local_620 = NEON_fmaxnm(CONCAT44(fVar50,fVar53),uVar63,4);
    uVar39 = FUN_007f7448("##close",&local_620,0);
                    /* try { // try from 00512e18 to 00612e77 has its CatchHandler @ 00512e18
                       catch() { ... } // from try @ 00512e18 with catch @ 00512e18
                       catch() { ... } // from try @ 00512fd8 with catch @ 00512e18 */
    if (pbVar44 == (byte *)0x0) {
LAB_005132a4:
      if (((ushort)DAT_00969a58 & 1) == 0) {
        DAT_00969a58._0_2_ = 0;
      }
      else {
        *DAT_00969a68 = 0;
        DAT_00969a60 = 0;
      }
      FUN_007ce898();
    }
    else {
      fVar54 = (float)thunk_FUN_007cb2b8();
      uVar30 = FUN_007cb284();
      lVar45 = eglGetCurrentContext();
      piVar31 = (int *)0x0;
      if (lVar45 != 0) {
        piVar31 = (int *)FUN_00521aa0(pbVar44);
      }
      fVar60 = fVar54 * 1.1;
      fVar61 = fVar54 * 3.0;
      fVar64 = fVar53 + fVar60 * -2.0;
      fVar57 = (fVar50 + fVar60 * -2.0) - fVar61;
      if (fVar57 <= 1.0) {
        fVar57 = 1.0;
      }
                    /* try { // try from 00512e78 to 00612e7b has its CatchHandler @ 00513050 */
      uVar51 = uVar38;
                    /* try { // try from 00512e80 to 00612e83 has its CatchHandler @ 00513038 */
      if ((((piVar31 == (int *)0x0) || (*piVar31 == 0)) ||
          (piVar36 = *(int **)(piVar31 + 2), piVar36 == (int *)0x0)) ||
         ((*piVar36 < 1 || (piVar36[1] < 1)))) {
        if (0xd < uVar38) {
          uVar51 = 0xe;
        }
        uVar2 = 0;
        if (-1 < (int)uVar38) {
          uVar2 = uVar51;
        }
        puVar47 = (&PTR_DAT_0093c448)[uVar2];
        uVar27 = FUN_005ad380(&DAT_00191c9c);
                    /* try { // try from 00512f98 to 00612f9b has its CatchHandler @ 00513020 */
        FUN_005ad71c(fVar52 + fVar53 * 0.5,fVar62 + fVar60 + fVar57 * 0.5,fVar61,uVar30,puVar47,
                     uVar27);
      }
      else {
        fVar56 = (float)*piVar36;
                    /* try { // try from 00512eac to 00612f6b has its CatchHandler @ 00513068 */
        local_188 = 0;
        fVar58 = (float)piVar36[1];
        fVar55 = fVar64 / fVar56;
        fVar59 = fVar57 / fVar58;
        if (fVar55 <= fVar59) {
          fVar59 = fVar55;
        }
        fVar55 = (float)(int)(fVar59 * fVar56);
        fVar59 = (float)(int)(fVar59 * fVar58);
        fVar56 = fVar52 + (float)(int)((fVar53 - fVar55) * 0.5);
        fVar57 = fVar62 + fVar60 + (float)(int)((fVar57 - fVar59) * 0.5);
        local_620 = CONCAT44(fVar57,fVar56);
        local_170 = CONCAT44(fVar59 + fVar57,fVar55 + fVar56);
        local_198 = uVar63;
        FUN_007db7a4(fVar54 * 0.5,uVar30,*piVar31,&local_620,&local_170,&local_188,&local_198,
                     0xffffffff,0);
        if (0xd < uVar38) {
          uVar51 = 0xe;
        }
      }
      uVar2 = 0;
      if (-1 < (int)uVar38) {
        uVar2 = uVar51;
      }
      __s = (&PTR_DAT_0093c3d0)[uVar2];
      sVar32 = strlen(__s);
      if (0xffffffffffffffef < sVar32) goto LAB_00513354;
      if (sVar32 < 0x17) {
                    /* try { // try from 00512fd4 to 00612fd7 has its CatchHandler @ 00512ffc */
                    /* try { // try from 00512fd8 to 0061307f has its CatchHandler @ 00512e18 */
        pvVar48 = (void *)((ulong)&local_188 | 1);
        local_188 = CONCAT71(local_188._1_7_,(char)((int)sVar32 << 1));
        if (sVar32 != 0) goto LAB_0051300c;
      }
      else {
        uVar34 = (sVar32 | 0xf) + 1;
        pvVar48 = (void *)FUN_0086ab34(uVar34);
        local_188 = uVar34 | 1;
                    /* catch() { ... } // from try @ 00512fd4 with catch @ 00512ffc */
        local_180 = sVar32;
        local_178 = pvVar48;
LAB_0051300c:
        memmove(pvVar48,__s,sVar32);
      }
      *(undefined1 *)((long)pvVar48 + sVar32) = 0;
                    /* catch() { ... } // from try @ 00512f98 with catch @ 00513020 */
      puVar33 = (ulong *)FUN_00826470(&local_188,&DAT_0016d540);
      local_160 = (void *)puVar33[2];
      uStack_168 = puVar33[1];
      local_170 = *puVar33;
                    /* catch() { ... } // from try @ 00512e80 with catch @ 00513038 */
      puVar33[1] = 0;
      puVar33[2] = 0;
      *puVar33 = 0;
                    /* catch() { ... } // from try @ 00512e78 with catch @ 00513050 */
      uVar34 = (ulong)(pbVar44[0x18] >> 1);
      pbVar43 = pbVar44 + 0x19;
      if ((pbVar44[0x18] & 1) != 0) {
        uVar34 = *(ulong *)(pbVar44 + 0x20);
        pbVar43 = *(byte **)(pbVar44 + 0x28);
      }
                    /* catch() { ... } // from try @ 00512eac with catch @ 00513068 */
      puVar33 = (ulong *)FUN_0081b7f0(&local_170,pbVar43,uVar34);
      local_610 = (void *)puVar33[2];
      uStack_618 = puVar33[1];
      local_620 = *puVar33;
      puVar33[1] = 0;
      puVar33[2] = 0;
                    /* try { // try from 00513080 to 00613367 has its CatchHandler @ 00513080
                       catch() { ... } // from try @ 00513080 with catch @ 00513080
                       catch() { ... } // from try @ 00513444 with catch @ 00513080 */
      *puVar33 = 0;
      if ((local_170 & 1) != 0) {
        free(local_160);
      }
      if ((local_188 & 1) != 0) {
        free(local_178);
      }
      if (((DAT_009699d8 & 1) == 0) && (iVar28 = FUN_008508d4(&DAT_009699d8), iVar28 != 0)) {
        FUN_00524514();
        FUN_00524768(&DAT_00969b00);
        DAT_009699d0 = &DAT_00969b00;
                    /* try { // try from 0051339c to 006133a7 has its CatchHandler @ 0051348c */
        FUN_00850a04(&DAT_009699d8);
      }
      puVar47 = DAT_009699d0;
      uVar63 = FUN_007cb2a4();
      pvVar48 = (void *)((ulong)&local_620 | 1);
      if ((local_620 & 1) != 0) {
        pvVar48 = local_610;
      }
      fVar57 = (float)FUN_007eaa04(fVar60,0x7f7fffff,0,uVar63,pvVar48,0,0);
      fVar62 = (((fVar62 + fVar50) - fVar60) - fVar61) + fVar54 * 0.6;
      local_170 = CONCAT44(fVar62,fVar52 + fVar60);
      local_188 = CONCAT44(fVar62 + fVar54 * 1.4,(fVar52 + fVar53) - fVar60);
      FUN_007d7d60(uVar30,&local_170,&local_188,1);
      if (fVar64 <= fVar57) {
        fVar57 = fVar64;
      }
      local_170 = CONCAT44(fVar62,fVar52 + (float)(int)((fVar53 - fVar57) * 0.5));
      uVar27 = FUN_005ad380(0x3f800000,&DAT_00191cbc);
      pvVar48 = (void *)((ulong)&local_620 | 1);
      if ((local_620 & 1) != 0) {
        pvVar48 = local_610;
      }
      FUN_007dac98(fVar60,0,uVar30,uVar63,&local_170,uVar27,pvVar48,0,0);
      FUN_007d7f90(uVar30);
      fVar50 = (float)FUN_007eaa04(fVar54 * 0.82,0x7f7fffff,0,uVar63,puVar47,0,0);
      local_170 = CONCAT44(fVar62 + fVar54 * 1.45,fVar52 + (float)(int)((fVar53 - fVar50) * 0.5));
      uVar27 = FUN_005ad380(0x3f800000,&DAT_00191c9c);
      FUN_007dac98(fVar54 * 0.82,0,uVar30,uVar63,&local_170,uVar27,puVar47,0,0);
      if ((local_620 & 1) != 0) {
        free(local_610);
      }
      if (pbVar44 == (byte *)0x0 || (uVar39 & 1) != 0) goto LAB_005132a4;
    }
    FUN_007ceab4();
  }
  FUN_007b597c(1);
  FUN_007b5bd4(2);
  FUN_005183c8(&local_150);
  FUN_00514180(&local_3d8);
  if (*(long *)(lVar7 + 0x28) == local_b0) {
    return;
  }
LAB_005134dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004134e0 | FUN_005134e0 */

byte FUN_005134e0(uint param_1,uint *param_2,undefined8 param_3,uint param_4,byte *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  undefined *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_128;
  float fStack_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110 [6];
  undefined8 local_e0 [6];
  long local_b0;
  
                    /* try { // try from 005134fc to 00613503 has its CatchHandler @ 00513554 */
                    /* try { // try from 00513504 to 006135a3 has its CatchHandler @ 005134c8 */
  lVar4 = tpidr_el0;
  local_b0 = *(long *)(lVar4 + 0x28);
  if (((DAT_009697e0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009697e0), iVar7 != 0)) {
    DAT_009697d0 = FUN_0051abd4(local_e0);
    DAT_009697d8 = FUN_0051ac9c(local_110);
    FUN_00850a04(&DAT_009697e0);
  }
  uVar11 = param_1;
                    /* catch() { ... } // from try @ 005134fc with catch @ 00513554 */
  if (3 < param_1) {
    uVar11 = 4;
  }
  uVar2 = 0;
  if (-1 < (int)param_1) {
    uVar2 = uVar11;
  }
  lVar14 = (long)(int)(&DAT_00191a9c)[uVar2];
  uVar3 = (&DAT_00191a9c)[uVar2 + 1] - (&DAT_00191a9c)[uVar2];
  uVar2 = *param_2;
  uVar11 = uVar2;
  if ((int)uVar3 <= (int)uVar2) {
    uVar11 = uVar3 - 1;
  }
  uVar1 = 0;
  if (-1 < (int)uVar2) {
    uVar1 = uVar11;
  }
  *param_2 = uVar1;
  fVar18 = (float)thunk_FUN_007cb2b8();
  lVar8 = FUN_007b568c();
  fVar28 = *(float *)(lVar8 + 0x4c);
  fVar19 = (float)FUN_00563ea8();
                    /* try { // try from 005135a4 to 006135d3 has its CatchHandler @ 005135a4
                       catch() { ... } // from try @ 005135a4 with catch @ 005135a4
                       catch() { ... } // from try @ 005135f4 with catch @ 005135a4 */
  fVar20 = (float)FUN_007c8878();
  local_e0[4] = 0;
  local_110[4] = 0;
  local_110[1] = 0;
  local_110[0] = 0;
  local_110[3] = 0;
  local_110[2] = 0;
  fVar27 = fVar28 * (float)(int)(uVar3 - 1);
  local_e0[1] = 0;
  local_e0[0] = 0;
  local_e0[3] = 0;
  local_e0[2] = 0;
  if (0 < (int)uVar3) {
                    /* try { // try from 005135d4 to 006135f3 has its CatchHandler @ 00513634 */
    puVar12 = local_110;
    puVar13 = local_e0;
    uVar15 = (ulong)uVar3;
    do {
      uVar11 = (uint)lVar14;
                    /* try { // try from 005135f4 to 0061364b has its CatchHandler @ 005135a4 */
      if (0xd < uVar11) {
        uVar11 = 0xe;
      }
      uVar9 = 0;
      if (-1 < lVar14) {
        uVar9 = (ulong)uVar11;
      }
      puVar10 = (&PTR_DAT_0093c448)[uVar9];
      *puVar13 = (&PTR_DAT_0093c3d0)[uVar9];
      *puVar12 = puVar10;
      fVar21 = (float)FUN_005aec80();
      fVar27 = fVar27 + fVar21;
      uVar15 = uVar15 - 1;
      lVar14 = lVar14 + 1;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    } while (uVar15 != 0);
  }
                    /* catch() { ... } // from try @ 005135d4 with catch @ 00513634 */
  fVar21 = (float)FUN_005b00e0(fVar19,&DAT_009697d0,2,&PTR_DAT_0093c3c0);
  fVar24 = 2.0;
  *param_5 = 0;
  fVar25 = fVar19 + fVar27 + fVar21 + fVar28 * 2.0;
  fVar22 = (float)FUN_007cda64();
  if (fVar20 < fVar27) {
    uVar11 = *param_2;
    bVar5 = FUN_005a90f8("custom-categories",local_e0,uVar3,param_2,local_110);
    bVar5 = bVar5 & *param_2 != uVar11;
    FUN_007cda64();
    goto LAB_005137f0;
  }
  if (fVar20 < fVar25) {
    fVar27 = (fVar20 - fVar27) / (float)(int)uVar3;
    if (0 < (int)uVar3) goto LAB_00513724;
LAB_005136f4:
    bVar5 = 0;
  }
  else {
    fVar27 = ((((fVar20 - fVar21) - fVar19) + fVar28 * -2.0) - fVar27) / (float)(int)uVar3;
    if (fVar18 * 1.5 <= fVar27) {
      fVar27 = fVar18 * 1.5;
    }
    if ((int)uVar3 < 1) goto LAB_005136f4;
LAB_00513724:
    uVar15 = 0;
    bVar5 = 0;
    fVar26 = fVar22;
    do {
      uVar16 = local_e0[uVar15];
      uVar17 = local_110[uVar15];
      fVar23 = (float)FUN_005aec80(uVar16,uVar17);
      local_120 = CONCAT44(fVar24,fVar26);
      FUN_007cda80(&local_120);
      FUN_007cbd9c(uVar15 & 0xffffffff);
      uVar9 = FUN_005aed3c((int)(fVar27 + fVar23),fVar19,uVar16,uVar15 == *param_2,uVar17);
      if (((uVar9 & 1) != 0) && (uVar15 != *param_2)) {
        bVar5 = 1;
        *param_2 = (uint)uVar15;
      }
      FUN_007cc130();
      uVar15 = uVar15 + 1;
      fVar26 = fVar26 + fVar28 + (float)(int)(fVar27 + fVar23);
    } while (uVar3 != uVar15);
  }
  if (fVar20 < fVar25) {
    lVar14 = FUN_007b568c();
    fVar24 = fVar24 + fVar19 + *(float *)(lVar14 + 0x50);
  }
LAB_005137f0:
  fVar26 = (fVar20 + fVar22) - fVar19;
  fVar27 = (fVar20 - fVar19) - fVar28;
  if (fVar27 <= 1.0) {
    fVar27 = 1.0;
  }
  fVar28 = (fVar26 - fVar28) - fVar21;
  if (fVar20 < fVar25) {
    fVar21 = fVar27;
    fVar28 = fVar22;
  }
  local_120 = CONCAT44(fVar24,fVar28);
  FUN_007cda80(&local_120);
  FUN_005b0240(fVar21,fVar19,"##custom-filter",&DAT_009697d0,2,param_3,&PTR_DAT_0093c3c0);
  local_120 = CONCAT44(fVar24,fVar26);
  FUN_007cda80(&local_120);
  FUN_007cae1c(param_4 & 1);
  uStack_118 = 0x3f8000003f4ccccd;
  local_120 = 0x3f65e35400000000;
  if (((DAT_00969840 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00969840), iVar7 != 0)) {
    FUN_0051b050(&local_128);
    DAT_00969838 = FUN_0051b13c();
    FUN_00850a04(&DAT_00969840);
  }
  bVar6 = FUN_005ae28c(fVar19,"##custom-refresh",&DAT_0016efa8,&local_120,DAT_00969838);
  *param_5 = bVar6 & 1;
  FUN_007caee8();
  fStack_124 = fVar19 + fVar24;
  local_128 = fVar22;
  FUN_007cda80(&local_128);
  fStack_124 = fVar18 * 0.1;
  local_128 = fVar20;
  FUN_007f866c(&local_128);
  if (*(long *)(lVar4 + 0x28) == local_b0) {
    return bVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004139f0 | FUN_005139f0 */

void FUN_005139f0(uint param_1,char *param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  byte local_98 [8];
  uint local_90;
  undefined4 uStack_8c;
  int *local_88;
  long *local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 00513a88 with catch @ 005139f8 */
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  cVar7 = *param_2;
  if ((cVar7 != '\0') &&
     (((param_1 == 0xe || (param_1 == 0xb)) && (uVar10 = FUN_003501c4(), (uVar10 & 1) != 0)))) {
    local_80 = (long *)0x0;
    local_78 = 0;
    local_70 = (void *)0x0;
    FUN_0051b21c(local_98,param_2,"action",&local_80);
                    /* try { // try from 00513a78 to 00613a87 has its CatchHandler @ 00513aac */
    uVar10 = (ulong)(local_98[0] >> 1);
    if ((local_98[0] & 1) != 0) {
      uVar10 = CONCAT44(uStack_8c,local_90);
    }
                    /* try { // try from 00513a88 to 00613ad7 has its CatchHandler @ 005139f8 */
    if (uVar10 == 5) {
      piVar3 = (int *)((ulong)local_98 | 1);
      if ((local_98[0] & 1) != 0) {
        piVar3 = local_88;
      }
                    /* catch() { ... } // from try @ 00513a78 with catch @ 00513aac */
      bVar1 = *piVar3 != 0x636f7473 || (char)piVar3[1] != 'k';
    }
    else {
      bVar1 = true;
    }
    if ((local_98[0] & 1) != 0) {
      free(local_88);
    }
    if (((ulong)local_80 & 1) != 0) {
      free(local_70);
    }
    if (bVar1) {
      FUN_00828d90(&DAT_00969a88);
      uVar11 = DAT_00948f18;
      lVar5 = (ulong)param_1 * 0xa0;
      (&DAT_00968f02)[lVar5] = 0;
      (&DAT_00968f00)[lVar5] = 0;
      thunk_FUN_00826214(&DAT_00968ee8 + lVar5,uVar11);
      FUN_00828dbc(&DAT_00969a88);
      goto LAB_00513e04;
    }
  }
  local_80 = (long *)0x0;
  local_78 = local_78 & 0xffffffffffffff00;
  if ((DAT_00969950 != (long *)0x0) &&
     (iVar9 = (**(code **)(*DAT_00969950 + 0x30))(DAT_00969950,&local_80,0x10006), iVar9 != 0)) {
    if (iVar9 == -2) {
      iVar9 = (**(code **)(*DAT_00969950 + 0x20))(DAT_00969950,&local_80,0);
      local_78 = CONCAT71(local_78._1_7_,iVar9 == 0);
      if (iVar9 == 0) goto LAB_00513b98;
    }
    local_80 = (long *)0x0;
  }
LAB_00513b98:
  if ((local_80 != (long *)0x0) && (DAT_00969948 != 0)) {
    FUN_00828d90(&DAT_00969a88);
    lVar4 = (long)(int)param_1 * 0xa0;
    lVar5 = DAT_00969960 + 1;
    DAT_00969960 = lVar5;
    *(long *)(&DAT_00968e70 + (long)(int)param_1 * 0xa0) = lVar5;
    pbVar13 = &DAT_00968ee8 + lVar4;
    puVar14 = &DAT_00968f02 + lVar4;
    *puVar14 = cVar7 == '\0';
    puVar15 = &DAT_00968f00 + lVar4;
    *puVar15 = cVar7 != '\0';
    if ((*pbVar13 & 1) == 0) {
      pbVar13[0] = 0;
      pbVar13[1] = 0;
    }
    else {
      **(undefined1 **)(&DAT_00968ef8 + lVar4) = 0;
      *(undefined8 *)(&DAT_00968ef0 + lVar4) = 0;
    }
    FUN_00828dbc(&DAT_00969a88);
    uVar11 = (**(code **)(*local_80 + 0x538))(local_80,(&PTR_s_scopes_0093c4f0)[(int)param_1]);
    if (cVar7 == '\0') {
      cVar7 = FUN_003026d0(local_80,DAT_00969948,DAT_00969910,uVar11,lVar5);
    }
    else {
      FUN_00364420(local_98,param_2,0xffffffff,0x20,0,0);
      uVar2 = (uint)(local_98[0] >> 1);
      if ((local_98[0] & 1) != 0) {
        uVar2 = local_90;
      }
      uVar12 = (**(code **)(*local_80 + 0x580))(local_80,uVar2);
                    /* try { // try from 00513cac to 00613d6b has its CatchHandler @ 00513cac
                       catch(type#1 @ 00000000) { ... } // from try @ 00513cac with catch @ 00513cac
                       catch(type#1 @ 00000000) { ... } // from try @ 00513f84 with catch @ 00513cac
                        */
      piVar3 = (int *)((ulong)local_98 | 1);
      uVar2 = (uint)(local_98[0] >> 1);
      if ((local_98[0] & 1) != 0) {
        piVar3 = local_88;
        uVar2 = local_90;
      }
      (**(code **)(*local_80 + 0x680))(local_80,uVar12,0,uVar2,piVar3);
      cVar7 = FUN_003026d0(local_80,DAT_00969948,DAT_00969918,uVar12,lVar5);
      (**(code **)(*local_80 + 0xb8))(local_80,uVar12);
      if ((local_98[0] & 1) != 0) {
        free(local_88);
      }
    }
    (**(code **)(*local_80 + 0xb8))(local_80,uVar11);
    cVar8 = (**(code **)(*local_80 + 0x720))();
    if (cVar8 == '\0') {
      if (cVar7 != '\0') goto LAB_00513dc4;
      FUN_00828d90(&DAT_00969a88);
      *puVar14 = 0;
      *puVar15 = 0;
      if (((DAT_00969988 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00969988), iVar9 != 0)) {
        FUN_0051b75c();
        if (DAT_00969bab != '\0') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00513ed8 with catch @ 00513f48
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00513ec8 with catch @ 00513f4c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00513e08 with catch @ 00513f50
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00513dfc with catch @ 00513f54
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00513eb0 with catch @ 00513f58
                        */
          DAT_00969b70 = DAT_00969b70 ^ 0xdda31969fbef85f1;
          DAT_00969b78 = DAT_00969b78 ^ 0xdda31969fbef85f1;
          DAT_00969ba8 = DAT_00969ba8 ^ 0xf1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00513da4 with catch @ 00513f70
                        */
          DAT_00969b80 = DAT_00969b80 ^ 0xdda31969fbef85f1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00513e30 with catch @ 00513f74
                        */
          DAT_00969b88 = DAT_00969b88 ^ 0xdda31969fbef85f1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00513d6c with catch @ 00513f78
                        */
                    /* try { // try from 00513f7c to 00613f83 has its CatchHandler @ 00513fa0 */
                    /* try { // try from 00513f84 to 00613fa3 has its CatchHandler @ 00513cac */
          DAT_00969bab = '\0';
          DAT_00969b90 = DAT_00969b90 ^ 0xdda31969fbef85f1;
          DAT_00969b98 = DAT_00969b98 ^ 0xdda31969fbef85f1;
          DAT_00969ba9 = DAT_00969ba9 ^ 0x85;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00513f7c with catch @ 00513fa0
                        */
          DAT_00969ba0 = DAT_00969ba0 ^ 0xdda31969fbef85f1;
                    /* try { // try from 00513fa4 to 00613ff3 has its CatchHandler @ 00513fa4
                       catch() { ... } // from try @ 00513fa4 with catch @ 00513fa4
                       catch() { ... } // from try @ 005140c0 with catch @ 00513fa4 */
          DAT_00969baa = DAT_00969baa ^ 0xef;
        }
        DAT_00969980 = &DAT_00969b70;
        FUN_00850a04(&DAT_00969988);
      }
      thunk_FUN_00826214(pbVar13,DAT_00969980);
    }
    else {
                    /* try { // try from 00513d6c to 00613d7b has its CatchHandler @ 00513f78 */
      (**(code **)(*local_80 + 0x88))();
      FUN_00828d90(&DAT_00969a88);
      *puVar14 = 0;
      *puVar15 = 0;
      if (((DAT_00969970 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00969970), iVar9 != 0)) {
        FUN_0051b474();
        if (DAT_00969b6b != '\0') {
                    /* try { // try from 00513eb0 to 00613ebb has its CatchHandler @ 00513f58 */
          DAT_00969b40 = DAT_00969b40 ^ 0x415dbdcb29297fe1;
          DAT_00969b48 = DAT_00969b48 ^ 0x415dbdcb29297fe1;
          DAT_00969b68 = DAT_00969b68 ^ 0xe1;
          DAT_00969b30 = DAT_00969b30 ^ 0x415dbdcb29297fe1;
          DAT_00969b38 = DAT_00969b38 ^ 0x415dbdcb29297fe1;
                    /* try { // try from 00513ec8 to 00613ed7 has its CatchHandler @ 00513f4c */
          DAT_00969b69 = DAT_00969b69 ^ 0x7f;
          DAT_00969b6b = '\0';
                    /* try { // try from 00513ed8 to 00613ee3 has its CatchHandler @ 00513f48 */
          DAT_00969b50 = DAT_00969b50 ^ 0x415dbdcb29297fe1;
          DAT_00969b58 = DAT_00969b58 ^ 0x415dbdcb29297fe1;
          DAT_00969b60 = DAT_00969b60 ^ 0x415dbdcb29297fe1;
          DAT_00969b6a = DAT_00969b6a ^ 0x29;
        }
        DAT_00969968 = &DAT_00969b30;
        FUN_00850a04(&DAT_00969970);
      }
                    /* try { // try from 00513da4 to 00613dc7 has its CatchHandler @ 00513f70 */
      thunk_FUN_00826214(pbVar13,DAT_00969968);
    }
    FUN_00828dbc(&DAT_00969a88);
  }
LAB_00513dc4:
  if ((local_80 != (long *)0x0) && (cVar7 = (**(code **)(*local_80 + 0x720))(), cVar7 != '\0')) {
    (**(code **)(*local_80 + 0x88))();
  }
  if ((char)local_78 != '\0') {
                    /* try { // try from 00513dfc to 00613e07 has its CatchHandler @ 00513f54 */
    (**(code **)(*DAT_00969950 + 0x28))();
  }
LAB_00513e04:
                    /* try { // try from 00513e08 to 00613e0f has its CatchHandler @ 00513f50 */
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00513e30 to 00613e37 has its CatchHandler @ 00513f74 */
  return;
}


/* ELF VA 0x00414094 | FUN_00514094 */

void FUN_00514094(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 005140c0 to 0061418f has its CatchHandler @ 00513fa4 */
  FUN_003733d0(param_1 + 4,0,0,0,1);
  FUN_003733d0(param_1 + 6,0,0,0,1);
  FUN_003733d0(param_1 + 8,0,0,0,1);
  FUN_003733d0(param_1 + 10,0,0,0,2);
  *(undefined4 *)((long)param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)((long)param_1 + 0x8f) = 0;
  return;
}


/* ELF VA 0x00414180 | FUN_00514180 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00514180(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  if ((*(byte *)(param_1 + 0x228) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x210);
  }
  else {
    free(*(void **)(param_1 + 0x238));
    bVar1 = *(byte *)(param_1 + 0x210);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x1f8);
  }
  else {
    free(*(void **)(param_1 + 0x220));
    bVar1 = *(byte *)(param_1 + 0x1f8);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x1b0);
  }
  else {
    free(*(void **)(param_1 + 0x208));
    bVar1 = *(byte *)(param_1 + 0x1b0);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x118);
  }
  else {
    free(*(void **)(param_1 + 0x1c0));
    bVar1 = *(byte *)(param_1 + 0x118);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xf8);
  }
  else {
    free(*(void **)(param_1 + 0x128));
    bVar1 = *(byte *)(param_1 + 0xf8);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xe0);
  }
  else {
    free(*(void **)(param_1 + 0x108));
    bVar1 = *(byte *)(param_1 + 0xe0);
  }
  if ((bVar1 & 1) == 0) {
    plVar3 = *(long **)(param_1 + 0xd8);
  }
  else {
    free(*(void **)(param_1 + 0xf0));
    plVar3 = *(long **)(param_1 + 0xd8);
  }
  if ((plVar3 == (long *)0x0) ||
     (lVar2 = FUN_0086d350(0xffffffffffffffff,(long *)((long)plVar3 + 8)), lVar2 != 0)) {
    bVar1 = *(byte *)(param_1 + 0xa8);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = *(byte *)(param_1 + 0xa8);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x90);
  }
  else {
    free(*(void **)(param_1 + 0xb8));
    bVar1 = *(byte *)(param_1 + 0x90);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x78);
  }
  else {
    free(*(void **)(param_1 + 0xa0));
    bVar1 = *(byte *)(param_1 + 0x78);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x60);
  }
  else {
    free(*(void **)(param_1 + 0x88));
    bVar1 = *(byte *)(param_1 + 0x60);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x48);
  }
  else {
    free(*(void **)(param_1 + 0x70));
    bVar1 = *(byte *)(param_1 + 0x48);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x30);
  }
  else {
    free(*(void **)(param_1 + 0x58));
    bVar1 = *(byte *)(param_1 + 0x30);
  }
  if ((bVar1 & 1) == 0) {
    plVar3 = *(long **)(param_1 + 0x28);
  }
  else {
    free(*(void **)(param_1 + 0x40));
    plVar3 = *(long **)(param_1 + 0x28);
  }
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x18));
    return;
  }
  return;
}


/* ELF VA 0x00414370 | FUN_00514370 */
/* Ghidra could not produce C. Instructions recovered for this function:
  00414370  paciasp
  00414374  stp d13,d12,[sp, #-0x90]!
  00414378  stp d11,d10,[sp, #0x10]
  0041437c  stp d9,d8,[sp, #0x20]
  00414380  stp x29,x30,[sp, #0x30]
  00414384  stp x28,x27,[sp, #0x40]
  00414388  stp x26,x25,[sp, #0x50]
  0041438c  stp x24,x23,[sp, #0x60]
  00414390  stp x22,x21,[sp, #0x70]
  00414394  stp x20,x19,[sp, #0x80]
  00414398  add x29,sp,#0x30
  0041439c  sub sp,sp,#0x3c0
  004143a0  str w1,[sp, #0x64]
  004143a4  mrs x8,tpidr_el0
  004143a8  mov x25,x3
  004143ac  str x8,[sp, #0x38]
  004143b0  mov w26,w2
  004143b4  mov w20,w0
  004143b8  ldr x8,[x8, #0x28]
  004143bc  stur x8,[x29, #-0x48]
  004143c0  adrp x8,0x969000
  004143c4  add x8,x8,#0x998
  004143c8  ldarb w8,[x8]
  004143cc  tbz w8,#0x0,0x00517294
  004143d0  adrp x8,0x93c000
  004143d4  str x20,[sp, #0xb8]
  004143d8  ldr w9,[x8, #0x4d4]
  004143dc  cmp w9,w20
  004143e0  b.eq 0x005143f4
  004143e4  adrp x9,0x969000
  004143e8  str wzr,[x9, #0x8fc]
  004143ec  ldr x9,[sp, #0xb8]
  004143f0  str w9,[x8, #0x4d4]
  004143f4  stp xzr,xzr,[x29, #-0xc0]
  004143f8  adrp x1,0x173000
  004143fc  add x1,x1,#0x5b3
  00414400  sub x0,x29,#0xc0
  00414404  sub x20,x29,#0xc0
  00414408  bl 0x004512a4
  0041440c  ldr x9,[sp, #0xb8]
  00414410  adrp x8,0x93c000
  00414414  add x8,x8,#0x4c0
  00414418  stp xzr,xzr,[x29, #-0xb0]
  0041441c  add x8,x8,w9, SXTW  #0x3
  00414420  stur xzr,[x29, #-0xa0]
  00414424  add x0,x20,#0x18
  00414428  add x1,x8,#0x30
  0041442c  str x8,[sp, #0x78]
  00414430  bl 0x0046f8c8
  00414434  stur xzr,[x29, #-0x98]
  00414438  sub x0,x29,#0x90
  0041443c  sub x1,x29,#0xc0
  00414440  mov w2,#0x2
  00414444  mov w3,#0x1
  00414448  mov w4,#0x2
  0041444c  sub x19,x29,#0x90
  00414450  bl 0x003733d0
  00414454  add x20,x19,#0x18
  00414458  stur xzr,[x29, #-0x80]
  0041445c  stp xzr,xzr,[x29, #-0xf0]
  00414460  adrp x1,0x172000
  00414464  add x1,x1,#0x7c9
  00414468  sub x0,x29,#0xf0
  0041446c  sub x21,x29,#0xf0
  00414470  bl 0x00450ca0
  00414474  stp xzr,xzr,[x29, #-0xe0]
  00414478  stur xzr,[x29, #-0xd0]
  0041447c  adrp x1,0x172000
  00414480  add x1,x1,#0x47d
  00414484  add x0,x21,#0x18
  00414488  bl 0x00450bc4
  0041448c  stur xzr,[x29, #-0xc8]
  00414490  sub x1,x29,#0xf0
  00414494  mov x0,x20
  00414498  mov w2,#0x2
  0041449c  mov w3,#0x1
  004144a0  mov w4,#0x2
  004144a4  bl 0x003733d0
  004144a8  sub x8,x29,#0x90
  004144ac  stur xzr,[x29, #-0x68]
  004144b0  add x20,x8,#0x30
  004144b4  str xzr,[sp, #0x2d8]
  004144b8  str xzr,[sp, #0x2d0]
  004144bc  adrp x1,0x172000
  004144c0  add x1,x1,#0x835
  004144c4  add x0,sp,#0x2d0
  004144c8  bl 0x0051f260
  004144cc  str xzr,[sp, #0x2e0]
  004144d0  add x0,sp,#0x258
  004144d4  mov x1,xzr
  004144d8  mov x2,xzr
  004144dc  mov w3,wzr
  004144e0  mov w4,#0x1
  004144e4  add x19,sp,#0x258
  004144e8  bl 0x003733d0
  004144ec  add x8,sp,#0x159
  004144f0  str xzr,[sp, #0x2f8]
  004144f4  ldur q0,[x8, #0xff]
  004144f8  add x8,sp,#0x2d0
  004144fc  strb wzr,[sp, #0x258]
  00414500  str xzr,[sp, #0x260]
  00414504  stur q0,[x8, #0x18]
  00414508  add x1,sp,#0x2d0
  0041450c  mov x0,x20
  00414510  mov w2,#0x2
  00414514  mov w3,#0x1
  00414518  mov w4,#0x2
  0041451c  bl 0x003733d0
  00414520  stur xzr,[x29, #-0x50]
  00414524  add x0,sp,#0x240
  00414528  sub x1,x29,#0x90
  0041452c  mov w2,#0x3
  00414530  mov w3,#0x1
  00414534  mov w4,#0x2
  00414538  sub x21,x29,#0x90
  0041453c  bl 0x003733d0
  00414540  ldurb w1,[x29, #-0x60]
  00414544  add x0,x21,#0x38
  00414548  bl 0x00366678
  0041454c  ldurb w1,[x29, #-0x78]
  00414550  sub x20,x29,#0x90
  00414554  add x0,x20,#0x20
  00414558  bl 0x00366678
  0041455c  ldurb w1,[x29, #-0x90]
  00414560  add x0,x20,#0x8
  00414564  bl 0x00366678
  00414568  ldrb w1,[sp, #0x2e8]
  0041456c  add x20,sp,#0x2d0
  00414570  add x0,x20,#0x20
  00414574  bl 0x00366678
  00414578  ldrb w1,[sp, #0x2d0]
  0041457c  add x0,x20,#0x8
  00414580  bl 0x00366678
  00414584  ldrb w1,[sp, #0x258]
  00414588  add x0,x19,#0x8
  0041458c  bl 0x00366678
  00414590  ldurb w1,[x29, #-0xd8]
  00414594  sub x19,x29,#0xf0
  00414598  add x0,x19,#0x20
  0041459c  bl 0x00366678
  004145a0  ldurb w1,[x29, #-0xf0]
  004145a4  add x0,x19,#0x8
  004145a8  bl 0x00366678
  004145ac  ldurb w1,[x29, #-0xa8]
  004145b0  sub x19,x29,#0xc0
  004145b4  add x0,x19,#0x20
  004145b8  bl 0x00366678
  004145bc  ldurb w1,[x29, #-0xc0]
  004145c0  add x0,x19,#0x8
  004145c4  bl 0x00366678
  004145c8  ldr x8,[sp, #0xb8]
  004145cc  str x25,[sp, #0xb0]
  004145d0  str w26,[sp, #0xa4]
  004145d4  and w8,w8,#0xfffffffe
  004145d8  cmp w8,#0xc
  004145dc  str w8,[sp, #0x48]
  004145e0  b.ne 0x0051521c
  004145e4  ldr x8,[sp, #0xb8]
  004145e8  adrp x24,0x969000
  004145ec  add x24,x24,#0x8f0
  004145f0  sxtw x23,w8
  004145f4  mov w8,#0x18
  004145f8  smaddl x8,w23,w8,x24
  004145fc  ldrb w9,[x8, #0x3b0]
  00414600  add x25,x8,#0x3b0
  00414604  tbnz w9,#0x0,0x00514624
  00414608  ldr q0,[x25]
  0041460c  ldr x8,[x25, #0x10]
  00414610  add x9,sp,#0x1c0
  00414614  add x16,sp,#0x2d0
  00414618  str q0,[x9, #0x60]
  0041461c  str x8,[sp, #0x230]
  00414620  b 0x00514634
  00414624  ldp x2,x1,[x25, #0x8]
  00414628  add x0,sp,#0x220
  0041462c  bl 0x002f188c
  00414630  add x16,sp,#0x2d0
  00414634  ldrb w8,[sp, #0x220]
  00414638  ldr x9,[sp, #0x228]
  0041463c  lsr x10,x8,#0x1
  00414640  tst w8,#0x1
  00414644  cset w13,eq
  00414648  csel x12,x10,x9,eq
  0041464c  cbz x12,0x00514734
  00414650  add x8,sp,#0x220
  00414654  mov x11,xzr
  00414658  mov w9,#0xd1
  0041465c  orr x8,x8,#0x1
  00414660  mov w10,#0x91
  00414664  b 0x00514694
  00414668  orr w12,w13,#0x20
  0041466c  strb w12,[x14, x11]
  00414670  ldrb w12,[sp, #0x220]
  00414674  ldr x13,[sp, #0x228]
  00414678  add x11,x11,#0x1
  0041467c  lsr x14,x12,#0x1
  00414680  tst w12,#0x1
  00414684  csel x12,x14,x13,eq
  00414688  cset w13,eq
  0041468c  cmp x11,x12
  00414690  b.cs 0x00514734
  00414694  ldr x14,[sp, #0x230]
  00414698  tst w13,#0x1
  0041469c  csel x14,x8,x14,ne
  004146a0  ldrb w13,[x14, x11]
  004146a4  sub w15,w13,#0x41
  004146a8  cmp w15,#0x19
  004146ac  b.ls 0x00514668
  004146b0  cmp w13,#0xd0
  004146b4  add x13,x11,#0x1
  004146b8  ccmp x13,x12,#0x2,eq
  004146bc  b.cs 0x00514670
  004146c0  ldrb w12,[x14, x13]
  004146c4  and w15,w12,#0xf0
  004146c8  cmp w15,#0xa0
  004146cc  b.eq 0x005146e8
  004146d0  cmp w15,#0x90
  004146d4  b.ne 0x0051470c
  004146d8  orr w11,w12,#0x20
  004146dc  strb w11,[x14, x13]
  004146e0  mov x11,x13
  004146e4  b 0x00514670
  004146e8  strb w9,[x14, x11]
  004146ec  sub w12,w12,#0x20
  004146f0  ldrb w11,[sp, #0x220]
  004146f4  ldr x14,[sp, #0x230]
  004146f8  tst w11,#0x1
  004146fc  csel x11,x8,x14,eq
  00414700  strb w12,[x11, x13]
  00414704  mov x11,x13
  00414708  b 0x00514670
  0041470c  cmp w12,#0x81
  00414710  b.ne 0x00514670
  00414714  strb w9,[x14, x11]
  00414718  mov x11,x13
  0041471c  ldrb w12,[sp, #0x220]
  00414720  ldr x14,[sp, #0x230]
  00414724  tst w12,#0x1
  00414728  csel x12,x8,x14,eq
  0041472c  strb w10,[x12, x13]
  00414730  b 0x00514670
  00414734  add x8,sp,#0x1c0
  00414738  ldrb w9,[x25]
  0041473c  add x27,sp,#0x2d0
  00414740  ldr q0,[x8, #0x60]
  00414744  ldr x8,[sp, #0x230]
  00414748  str xzr,[sp, #0x230]
  0041474c  tst w9,#0x1
  00414750  str xzr,[sp, #0x220]
  00414754  stur x8,[x29, #-0xe0]
  00414758  ldr x8,[x25, #0x10]
  0041475c  str q0,[x16, #0x30]
  00414760  csinc x1,x8,x25,ne
  00414764  str xzr,[sp, #0x228]
  00414768  adrp x0,0x16d000
  0041476c  add x0,x0,#0x9f8
  00414770  adrp x2,0x16e000
  00414774  add x2,x2,#0xaf6
  00414778  bl 0x005643c4
  0041477c  tbz w0,#0x0,0x00514a18
  00414780  adrp x26,0x969000
  00414784  stur xzr,[x29, #-0xc0]
  00414788  ldr x0,[x26, #0x950]
  0041478c  sturb wzr,[x29, #-0xb8]
  00414790  cbz x0,0x005147e4
  00414794  ldr x8,[x0]
  00414798  ldr x8,[x8, #0x30]
  0041479c  mov w2,#0x6
  004147a0  sub x1,x29,#0xc0
  004147a4  movk w2,#0x1, LSL #16
  004147a8  blr x8
  004147ac  cbz w0,0x005147e4
  004147b0  cmn w0,#0x2
  004147b4  b.ne 0x005147e0
  004147b8  ldr x0,[x26, #0x950]
  004147bc  ldr x8,[x0]
  004147c0  ldr x8,[x8, #0x20]
  004147c4  sub x1,x29,#0xc0
  004147c8  mov x2,xzr
  004147cc  blr x8
  004147d0  cmp w0,#0x0
  004147d4  cset w8,eq
  004147d8  sturb w8,[x29, #-0xb8]
  004147dc  cbz w0,0x005147e4
  004147e0  stur xzr,[x29, #-0xc0]
  004147e4  ldur x0,[x29, #-0xc0]
  004147e8  cbz x0,0x005149d8
  004147ec  adrp x8,0x969000
  004147f0  ldr x8,[x8, #0x928]
  004147f4  cbz x8,0x005149d8
  004147f8  adrp x8,0x969000
  004147fc  add x8,x8,#0x958
  00414800  ldr x11,[sp, #0x78]
  00414804  ldr x9,[x8, #0x58]
  00414808  adrp x10,0x93c000
  0041480c  ldur x21,[x11, #0x30]
  00414810  add x9,x9,#0x1
  00414814  str x9,[x8, #0x58]
  00414818  mov x0,x21
  0041481c  str x9,[x8]
  00414820  ldr x8,[sp, #0xb8]
  00414824  str w8,[x10, #0x4c8]
  00414828  bl 0x008714a0
  0041482c  cmn x0,#0x10
  00414830  b.cs 0x005173a4
  00414834  mov x20,x0
  00414838  cmp x0,#0x17
  0041483c  b.cs 0x00514858
  00414840  lsl w8,w20,#0x1
  00414844  sub x9,x29,#0x90
  00414848  orr x19,x9,#0x1
  0041484c  sturb w8,[x29, #-0x90]
  00414850  cbnz x20,0x00514878
  00414854  b 0x00514888
  00414858  orr x8,x20,#0xf
  0041485c  add x22,x8,#0x1
  00414860  mov x0,x22
  00414864  bl 0x0086ab34
  00414868  orr x8,x22,#0x1
  0041486c  mov x19,x0
  00414870  stp x20,x0,[x29, #-0x88]
  00414874  stur x8,[x29, #-0x90]
  00414878  mov x0,x19
  0041487c  mov x1,x21
  00414880  mov x2,x20
  00414884  bl 0x008714b0
  00414888  strb wzr,[x19, x20]
  0041488c  adrp x1,0x16f000
  00414890  add x1,x1,#0x5ed
  00414894  sub x0,x29,#0x90
  00414898  bl 0x00826470
  0041489c  ldur x8,[x0, #0x2]
  004148a0  ldrb w22,[x0]
  004148a4  ldrb w21,[x0, #0x1]
  004148a8  str x8,[sp, #0x2d0]
  004148ac  ldp x8,x20,[x0, #0x8]
  004148b0  stur x8,[x27, #0x6]
  004148b4  adrp x8,0x969000
  004148b8  stp xzr,xzr,[x0, #0x8]
  004148bc  str xzr,[x0]
  004148c0  ldrb w8,[x8, #0xa28]
  004148c4  tbz w8,#0x0,0x005148d4
  004148c8  adrp x8,0x969000
  004148cc  ldr x0,[x8, #0xa38]
  004148d0  bl 0x0086ac1c
  004148d4  ldr x8,[sp, #0x2d0]
  004148d8  ldur x9,[x27, #0x6]
  004148dc  adrp x19,0x969000
  004148e0  add x19,x19,#0xa28
  004148e4  ldurb w10,[x29, #-0x90]
  004148e8  strb w22,[x19]
  004148ec  strb w21,[x19, #0x1]
  004148f0  stur x8,[x19, #0x2]
  004148f4  stp x9,x20,[x19, #0x8]
  004148f8  tbz w10,#0x0,0x00514904
  004148fc  ldur x0,[x29, #-0x80]
  00414900  bl 0x0086ac1c
  00414904  ldur x0,[x29, #-0xc0]
  00414908  ldrb w8,[x25]
  0041490c  ldr w10,[x25, #0x8]
  00414910  ldr x9,[x0]
  00414914  lsr x11,x8,#0x1
  00414918  tst w8,#0x1
  0041491c  ldr x8,[x9, #0x580]
  00414920  csel w1,w11,w10,eq
  00414924  blr x8
  00414928  mov x20,x0
  0041492c  ldur x0,[x29, #-0xc0]
  00414930  ldrb w8,[x25]
  00414934  ldr w10,[x25, #0x8]
  00414938  ldr x12,[x25, #0x10]
  0041493c  add x13,x25,#0x1
  00414940  ldr x9,[x0]
  00414944  lsr x11,x8,#0x1
  00414948  tst w8,#0x1
  0041494c  csel x4,x13,x12,eq
  00414950  ldr x8,[x9, #0x680]
  00414954  csel w3,w11,w10,eq
  00414958  mov x1,x20
  0041495c  mov w2,wzr
  00414960  blr x8
  00414964  ldur x0,[x29, #-0xc0]
  00414968  ldrb w8,[x19]
  0041496c  ldr x10,[x19, #0x10]
  00414970  ldr x9,[x0]
  00414974  tst w8,#0x1
  00414978  csinc x1,x10,x19,ne
  0041497c  ldr x8,[x9, #0x538]
  00414980  blr x8
  00414984  adrp x8,0x969000
  00414988  add x8,x8,#0x928
  0041498c  mov x19,x0
  00414990  ldur x0,[x29, #-0xc0]
  00414994  ldr x1,[x8, #0x20]
  00414998  ldr x2,[x8]
  0041499c  ldr x3,[x8, #0x30]
  004149a0  mov x4,x19
  004149a4  mov x5,x20
  004149a8  bl 0x0030323c
  004149ac  ldur x0,[x29, #-0xc0]
  004149b0  ldr x8,[x0]
  004149b4  ldr x8,[x8, #0xb8]
  004149b8  mov x1,x19
  004149bc  blr x8
  004149c0  ldur x0,[x29, #-0xc0]
  004149c4  ldr x8,[x0]
  004149c8  ldr x8,[x8, #0xb8]
  004149cc  mov x1,x20
  004149d0  blr x8
  004149d4  ldur x0,[x29, #-0xc0]
  004149d8  cbz x0,0x00514a00
  004149dc  ldr x8,[x0]
  004149e0  ldr x8,[x8, #0x720]
  004149e4  blr x8
  004149e8  tst w0,#0xff
  004149ec  b.eq 0x00514a00
  004149f0  ldur x0,[x29, #-0xc0]
  004149f4  ldr x8,[x0]
  004149f8  ldr x8,[x8, #0x88]
  004149fc  blr x8
  00414a00  ldurb w8,[x29, #-0xb8]
  00414a04  cbz w8,0x00514a18
  00414a08  ldr x0,[x26, #0x950]
  00414a0c  ldr x8,[x0]
  00414a10  ldr x8,[x8, #0x28]
  00414a14  blr x8
  00414a18  mov w8,#0x18
  00414a1c  add x11,sp,#0x2d0
  00414a20  smaddl x9,w23,w8,x24
  00414a24  ldrb w8,[x9, #0x518]
  00414a28  ldr x2,[x9, #0x520]
  00414a2c  add x20,x9,#0x518
  00414a30  lsr x10,x8,#0x1
  00414a34  tst w8,#0x1
  00414a38  csel x10,x10,x2,eq
  00414a3c  cbz x10,0x00514a60
  00414a40  ldr x25,[sp, #0xb0]
  00414a44  tbnz w8,#0x0,0x00514a94
  00414a48  ldr q0,[x20]
  00414a4c  ldr x8,[x20, #0x10]
  00414a50  ldr w26,[sp, #0xa4]
  00414a54  str q0,[x11]
  00414a58  str x8,[sp, #0x2e0]
  00414a5c  b 0x00514aa4
  00414a60  adrp x9,0x16d000
  00414a64  add x9,x9,#0x56c
  00414a68  mov w10,#0x20b5
  00414a6c  ldr q0,[x9]
  00414a70  mov w8,#0x26
  00414a74  movk w10,#0x4449, LSL #16
  00414a78  ldr x25,[sp, #0xb0]
  00414a7c  ldr w26,[sp, #0xa4]
  00414a80  strb w8,[sp, #0x2d0]
  00414a84  str w10,[sp, #0x2e0]
  00414a88  stur q0,[x11, #0x1]
  00414a8c  strb wzr,[sp, #0x2e4]
  00414a90  b 0x00514aa4
  00414a94  ldr x1,[x20, #0x10]
  00414a98  add x0,sp,#0x2d0
  00414a9c  bl 0x002f188c
  00414aa0  ldr w26,[sp, #0xa4]
  00414aa4  fmov s0,0xbf800000
  00414aa8  bl 0x007b40bc
  00414aac  ldrb w8,[sp, #0x2d0]
  00414ab0  ldr x9,[sp, #0x2e0]
  00414ab4  add x10,sp,#0x2d0
  00414ab8  orr x10,x10,#0x1
  00414abc  tst w8,#0x1
  00414ac0  csel x1,x10,x9,eq
  00414ac4  adrp x0,0x172000
  00414ac8  add x0,x0,#0x483
  00414acc  mov w2,wzr
  00414ad0  bl 0x007f8cb8
  00414ad4  tbz w0,#0x0,0x0051517c
  00414ad8  bl 0x005adf58
  00414adc  mov x8,x25
  00414ae0  mov x10,#-0x8000000000000000
  00414ae4  ldrb w9,[x8, #0x50]!
  00414ae8  stp x8,xzr,[x29, #-0x90]
  00414aec  stp xzr,x10,[x29, #-0x80]
  00414af0  cbz w9,0x00514b50
  00414af4  cmp w9,#0x2
  00414af8  b.eq 0x00514b28
  00414afc  cmp w9,#0x1
  00414b00  b.ne 0x00514b5c
  00414b04  ldr x9,[x25, #0x58]
  00414b08  adrp x10,0x161000
  00414b0c  add x11,sp,#0x2d0
  00414b10  ldr q0,[x10, #0x870]
  00414b14  ldr x10,[x9], #0x8
  00414b18  stp x8,x9,[x29, #-0xc0]
  00414b1c  str q0,[x11, #0x70]
  00414b20  stur x10,[x29, #-0x88]
  00414b24  b 0x00514b6c
  00414b28  ldr x9,[x25, #0x58]
  00414b2c  ldr x10,[x9]
  00414b30  stp xzr,xzr,[x29, #-0xb8]
  00414b34  stur x8,[x29, #-0xc0]
  00414b38  stur x10,[x29, #-0x80]
  00414b3c  mov x10,#-0x8000000000000000
  00414b40  stur x10,[x29, #-0xa8]
  00414b44  ldr x9,[x9, #0x8]
  00414b48  stur x9,[x29, #-0xb0]
  00414b4c  b 0x00514b6c
  00414b50  mov w9,#0x1
  00414b54  stur x9,[x29, #-0x78]
  00414b58  b 0x00514b60
  00414b5c  stur xzr,[x29, #-0x78]
  00414b60  stp x8,xzr,[x29, #-0xc0]
  00414b64  mov w8,#0x1
  00414b68  stp xzr,x8,[x29, #-0xb0]
  00414b6c  add x8,sp,#0x1c0
  00414b70  add x9,sp,#0x258
  00414b74  add x10,sp,#0x1a8
  00414b78  orr x11,x8,#0x1
  00414b7c  orr x8,x9,#0x1
  00414b80  add x9,sp,#0x200
  00414b84  str x8,[sp, #0xc0]
  00414b88  orr x8,x10,#0x1
  00414b8c  orr x24,x9,#0x1
  00414b90  str x8,[sp, #0x98]
  00414b94  add x8,sp,#0x178
  00414b98  orr x8,x8,#0x1
  00414b9c  stp x20,x8,[sp, #0x88]
  00414ba0  add x8,sp,#0x2a0
  00414ba4  orr x8,x8,#0x1
  00414ba8  str x8,[sp, #0xa8]
  00414bac  sub x8,x29,#0xf0
  00414bb0  orr x8,x8,#0x1
  00414bb4  str x8,[sp, #0x80]
  00414bb8  add x8,x20,#0x1
  00414bbc  stp x8,x11,[sp, #0x68]
  00414bc0  b 0x00514bd0
  00414bc4  ldur x8,[x29, #-0x80]
  00414bc8  add x8,x8,#0x10
  00414bcc  stur x8,[x29, #-0x80]
  00414bd0  sub x0,x29,#0x90
  00414bd4  sub x1,x29,#0xc0
  00414bd8  bl 0x003939d4
  00414bdc  tbnz w0,#0x0,0x00515178
  00414be0  sub x0,x29,#0x90
  00414be4  bl 0x00393d04
  00414be8  adrp x1,0x176000
  00414bec  add x1,x1,#0x9ad
  00414bf0  mov x27,x0
  00414bf4  bl 0x003d04f0
  00414bf8  str xzr,[sp, #0x260]
  00414bfc  str xzr,[sp, #0x258]
  00414c00  str xzr,[sp, #0x268]
  00414c04  add x1,sp,#0x258
  00414c08  bl 0x003657f0
  00414c0c  ldurb w25,[x29, #-0xf0]
  00414c10  ldur x8,[x29, #-0xe8]
  00414c14  lsr x9,x25,#0x1
  00414c18  tst w25,#0x1
  00414c1c  csel x28,x9,x8,eq
  00414c20  cbz x28,0x00514ffc
  00414c24  ldrb w20,[sp, #0x258]
  00414c28  ldr x8,[sp, #0x260]
  00414c2c  lsr x9,x20,#0x1
  00414c30  tst w20,#0x1
  00414c34  csel x21,x9,x8,eq
  00414c38  add x23,x21,#0x1
  00414c3c  cmn x23,#0x10
  00414c40  b.cs 0x00517240
  00414c44  cmp x23,#0x17
  00414c48  b.cs 0x00514c68
  00414c4c  lsl w8,w23,#0x1
  00414c50  ldr x19,[sp, #0x70]
  00414c54  stp xzr,xzr,[sp, #0x1c0]
  00414c58  str xzr,[sp, #0x1d0]
  00414c5c  strb w8,[sp, #0x1c0]
  00414c60  cbnz x21,0x00514c88
  00414c64  b 0x00514ca4
  00414c68  orr x8,x23,#0xf
  00414c6c  add x22,x8,#0x1
  00414c70  mov x0,x22
  00414c74  bl 0x0086ab34
  00414c78  orr x8,x22,#0x1
  00414c7c  mov x19,x0
  00414c80  stp x23,x0,[sp, #0x1c8]
  00414c84  str x8,[sp, #0x1c0]
  00414c88  ldr x8,[sp, #0x268]
  00414c8c  ldr x9,[sp, #0xc0]
  00414c90  tst w20,#0x1
  00414c94  mov x0,x19
  00414c98  mov x2,x21
  00414c9c  csel x1,x9,x8,eq
  00414ca0  bl 0x008714b0
  00414ca4  mov w8,#0x20
  00414ca8  strh w8,[x19, x21#0x0]
  00414cac  stp xzr,xzr,[sp, #0x190]
  00414cb0  str xzr,[sp, #0x1a0]
  00414cb4  add x8,sp,#0x1a8
  00414cb8  add x2,sp,#0x190
  00414cbc  mov x0,x27
  00414cc0  adrp x1,0x174000
  00414cc4  add x1,x1,#0xc18
  00414cc8  bl 0x0046a788
  00414ccc  ldrb w8,[sp, #0x1a8]
  00414cd0  ldp x10,x9,[sp, #0x1b0]
  00414cd4  lsr x11,x8,#0x1
  00414cd8  tst w8,#0x1
  00414cdc  ldr x8,[sp, #0x98]
  00414ce0  csel x1,x8,x9,eq
  00414ce4  csel x2,x11,x10,eq
  00414ce8  add x0,sp,#0x1c0
  00414cec  bl 0x0081b7f0
  00414cf0  ldr x8,[x0, #0x10]
  00414cf4  ldr q0,[x0]
  00414cf8  add x20,sp,#0x1c0
  00414cfc  str x8,[sp, #0x1f0]
  00414d00  str q0,[x20, #0x20]
  00414d04  stp xzr,xzr,[x0, #0x8]
  00414d08  str xzr,[x0]
  00414d0c  add x0,sp,#0x1e0
  00414d10  adrp x1,0x16d000
  00414d14  add x1,x1,#0x540
  00414d18  bl 0x00826470
  00414d1c  ldr x8,[x0, #0x10]
  00414d20  ldr q0,[x0]
  00414d24  add x19,sp,#0x1c0
  00414d28  str x8,[sp, #0x290]
  00414d2c  str q0,[x20, #0xc0]
  00414d30  stp xzr,xzr,[x0, #0x8]
  00414d34  str xzr,[x0]
  00414d38  mov x0,x27
  00414d3c  adrp x1,0x172000
  00414d40  add x1,x1,#0x7aa
  00414d44  bl 0x00479d64
  00414d48  stp xzr,xzr,[sp, #0x178]
  00414d4c  str xzr,[sp, #0x188]
  00414d50  add x1,sp,#0x178
  00414d54  bl 0x003657f0
  00414d58  ldrb w8,[sp, #0x178]
  00414d5c  ldp x10,x9,[sp, #0x180]
  00414d60  lsr x11,x8,#0x1
  00414d64  tst w8,#0x1
  00414d68  ldr x8,[sp, #0x90]
  00414d6c  csel x1,x8,x9,eq
  00414d70  csel x2,x11,x10,eq
  00414d74  add x0,sp,#0x280
  00414d78  bl 0x0081b7f0
  00414d7c  ldr q0,[x0]
  00414d80  ldr x8,[x0, #0x10]
  00414d84  stp xzr,xzr,[x0, #0x8]
  00414d88  str xzr,[x0]
  00414d8c  str q0,[x19, #0x40]
  00414d90  ldrb w9,[sp, #0x200]
  00414d94  str x8,[sp, #0x210]
  00414d98  ldr x8,[sp, #0x208]
  00414d9c  lsr x10,x9,#0x1
  00414da0  tst w9,#0x1
  00414da4  csel x9,x10,x8,eq
  00414da8  cset w10,eq
  00414dac  cbz x9,0x00514e90
  00414db0  mov x8,xzr
  00414db4  b 0x00514de4
  00414db8  orr w9,w10,#0x20
  00414dbc  strb w9,[x11, x8]
  00414dc0  ldrb w9,[sp, #0x200]
  00414dc4  ldr x10,[sp, #0x208]
  00414dc8  add x8,x8,#0x1
  00414dcc  lsr x11,x9,#0x1
  00414dd0  tst w9,#0x1
  00414dd4  csel x9,x11,x10,eq
  00414dd8  cset w10,eq
  00414ddc  cmp x8,x9
  00414de0  b.cs 0x00514e90
  00414de4  ldr x11,[sp, #0x210]
  00414de8  tst w10,#0x1
  00414dec  csel x11,x24,x11,ne
  00414df0  ldrb w10,[x11, x8]
  00414df4  sub w12,w10,#0x41
  00414df8  cmp w12,#0x19
  00414dfc  b.ls 0x00514db8
  00414e00  cmp w10,#0xd0
  00414e04  add x10,x8,#0x1
  00414e08  ccmp x10,x9,#0x2,eq
  00414e0c  b.cs 0x00514dc0
  00414e10  ldrb w9,[x11, x10]
  00414e14  and w12,w9,#0xf0
  00414e18  cmp w12,#0xa0
  00414e1c  b.eq 0x00514e38
  00414e20  cmp w12,#0x90
  00414e24  b.ne 0x00514e60
  00414e28  orr w8,w9,#0x20
  00414e2c  strb w8,[x11, x10]
  00414e30  mov x8,x10
  00414e34  b 0x00514dc0
  00414e38  mov w12,#0xd1
  00414e3c  strb w12,[x11, x8]
  00414e40  sub w9,w9,#0x20
  00414e44  ldrb w8,[sp, #0x200]
  00414e48  ldr x11,[sp, #0x210]
  00414e4c  tst w8,#0x1
  00414e50  csel x8,x24,x11,eq
  00414e54  strb w9,[x8, x10]
  00414e58  mov x8,x10
  00414e5c  b 0x00514dc0
  00414e60  cmp w9,#0x81
  00414e64  b.ne 0x00514dc0
  00414e68  mov w9,#0xd1
  00414e6c  strb w9,[x11, x8]
  00414e70  mov x8,x10
  00414e74  ldrb w9,[sp, #0x200]
  00414e78  ldr x11,[sp, #0x210]
  00414e7c  tst w9,#0x1
  00414e80  csel x9,x24,x11,eq
  00414e84  mov w11,#0x91
  00414e88  strb w11,[x9, x10]
  00414e8c  b 0x00514dc0
  00414e90  add x8,sp,#0x1c0
  00414e94  ldr x21,[sp, #0x210]
  00414e98  ldur x10,[x29, #-0xe0]
  00414e9c  ldr q0,[x8, #0x40]
  00414ea0  str xzr,[sp, #0x210]
  00414ea4  str x21,[sp, #0x2b0]
  00414ea8  str q0,[x8, #0xe0]
  00414eac  ldrb w22,[sp, #0x2a0]
  00414eb0  ldr x8,[sp, #0x2a8]
  00414eb4  str xzr,[sp, #0x200]
  00414eb8  str xzr,[sp, #0x208]
  00414ebc  lsr x9,x22,#0x1
  00414ec0  tst w22,#0x1
  00414ec4  csel x8,x9,x8,eq
  00414ec8  ldr x9,[sp, #0xa8]
  00414ecc  csel x23,x9,x21,eq
  00414ed0  ldr x9,[sp, #0x80]
  00414ed4  tst w25,#0x1
  00414ed8  add x20,x23,x8
  00414edc  csel x25,x9,x10,eq
  00414ee0  cmp x8,x28
  00414ee4  b.ge 0x00514f40
  00414ee8  mov x26,x20
  00414eec  sub x8,x26,x23
  00414ef0  cmp x26,x20
  00414ef4  ccmn x8,#0x1,#0x4,ne
  00414ef8  cset w19,eq
  00414efc  tbnz w22,#0x0,0x00514f88
  00414f00  ldrb w8,[sp, #0x178]
  00414f04  ldr w26,[sp, #0xa4]
  00414f08  ldr x20,[sp, #0x88]
  00414f0c  tbnz w8,#0x0,0x00514fa0
  00414f10  ldrb w8,[sp, #0x280]
  00414f14  tbnz w8,#0x0,0x00514fb0
  00414f18  ldrb w8,[sp, #0x1e0]
  00414f1c  tbnz w8,#0x0,0x00514fc0
  00414f20  ldrb w8,[sp, #0x1a8]
  00414f24  tbnz w8,#0x0,0x00514fd0
  00414f28  ldrb w8,[sp, #0x190]
  00414f2c  tbnz w8,#0x0,0x00514fe0
  00414f30  ldrb w8,[sp, #0x1c0]
  00414f34  tbnz w8,#0x0,0x00514ff0
  00414f38  tbz w19,#0x0,0x00514ffc
  00414f3c  b 0x005150d8
  00414f40  ldrb w19,[x25]
  00414f44  mov x0,x23
  00414f48  sub x8,x8,x28
  00414f4c  adds x2,x8,#0x1
  00414f50  b.cs 0x00514ee8
  00414f54  mov w1,w19
  00414f58  bl 0x008715a0
  00414f5c  cbz x0,0x00514ee8
  00414f60  mov x1,x25
  00414f64  mov x2,x28
  00414f68  mov x26,x0
  00414f6c  bl 0x00871500
  00414f70  cbz w0,0x00514eec
  00414f74  add x0,x26,#0x1
  00414f78  sub x8,x20,x0
  00414f7c  cmp x8,x28
  00414f80  b.ge 0x00514f48
  00414f84  b 0x00514ee8
  00414f88  mov x0,x21
  00414f8c  bl 0x0086ac1c
  00414f90  ldrb w8,[sp, #0x178]
  00414f94  ldr w26,[sp, #0xa4]
  00414f98  ldr x20,[sp, #0x88]
  00414f9c  tbz w8,#0x0,0x00514f10
  00414fa0  ldr x0,[sp, #0x188]
  00414fa4  bl 0x0086ac1c
  00414fa8  ldrb w8,[sp, #0x280]
  00414fac  tbz w8,#0x0,0x00514f18
  00414fb0  ldr x0,[sp, #0x290]
  00414fb4  bl 0x0086ac1c
  00414fb8  ldrb w8,[sp, #0x1e0]
  00414fbc  tbz w8,#0x0,0x00514f20
  00414fc0  ldr x0,[sp, #0x1f0]
  00414fc4  bl 0x0086ac1c
  00414fc8  ldrb w8,[sp, #0x1a8]
  00414fcc  tbz w8,#0x0,0x00514f28
  00414fd0  ldr x0,[sp, #0x1b8]
  00414fd4  bl 0x0086ac1c
  00414fd8  ldrb w8,[sp, #0x190]
  00414fdc  tbz w8,#0x0,0x00514f30
  00414fe0  ldr x0,[sp, #0x1a0]
  00414fe4  bl 0x0086ac1c
  00414fe8  ldrb w8,[sp, #0x1c0]
  00414fec  tbz w8,#0x0,0x00514f38
  00414ff0  ldr x0,[sp, #0x1d0]
  00414ff4  bl 0x0086ac1c
  00414ff8  tbnz w19,#0x0,0x005150d8
  00414ffc  mov x0,x27
  00415000  adrp x1,0x172000
  00415004  add x1,x1,#0x7aa
  00415008  bl 0x00479d64
  0041500c  str xzr,[sp, #0x2a8]
  00415010  str xzr,[sp, #0x2a0]
  00415014  str xzr,[sp, #0x2b0]
  00415018  add x1,sp,#0x2a0
  0041501c  bl 0x003657f0
  00415020  ldrb w9,[sp, #0x258]
  00415024  ldrb w8,[x20]
  00415028  ldr x11,[sp, #0x268]
  0041502c  ldrb w10,[sp, #0x2a0]
  00415030  ldr x12,[sp, #0xc0]
  00415034  ldr x2,[x20, #0x8]
  00415038  tst w9,#0x1
  0041503c  lsr x9,x8,#0x1
  00415040  csel x0,x12,x11,eq
  00415044  tst w8,#0x1
  00415048  ldr x11,[sp, #0x2a8]
  0041504c  lsr x12,x10,#0x1
  00415050  csel x13,x9,x2,eq
  00415054  tst w10,#0x1
  00415058  csel x11,x12,x11,eq
  0041505c  cmp x13,x11
  00415060  b.ne 0x00515088
  00415064  ldr x11,[sp, #0x2b0]
  00415068  tst w10,#0x1
  0041506c  ldr x10,[sp, #0xa8]
  00415070  csel x1,x10,x11,eq
  00415074  tbnz w8,#0x0,0x00515090
  00415078  cmp w8,#0x2
  0041507c  b.cs 0x0051514c
  00415080  mov w8,#0x1
  00415084  b 0x005150b0
  00415088  mov w8,wzr
  0041508c  b 0x005150b0
  00415090  ldr x8,[x20, #0x10]
  00415094  mov x19,x0
  00415098  mov x0,x8
  0041509c  bl 0x00871500
  004150a0  mov w8,w0
  004150a4  mov x0,x19
  004150a8  cmp w8,#0x0
  004150ac  cset w8,eq
  004150b0  mov w1,w8
  004150b4  bl 0x005646dc
  004150b8  tbz w0,#0x0,0x005150c8
  004150bc  add x1,sp,#0x2a0
  004150c0  mov x0,x20
  004150c4  bl 0x00826250
  004150c8  ldrb w8,[sp, #0x2a0]
  004150cc  tbz w8,#0x0,0x005150d8
  004150d0  ldr x0,[sp, #0x2b0]
  004150d4  bl 0x0086ac1c
  004150d8  ldrb w8,[sp, #0x258]
  004150dc  tbz w8,#0x0,0x005150e8
  004150e0  ldr x0,[sp, #0x268]
  004150e4  bl 0x0086ac1c
  004150e8  ldur x8,[x29, #-0x90]
  004150ec  ldr x25,[sp, #0xb0]
  004150f0  ldrb w8,[x8]
  004150f4  cmp w8,#0x2
  004150f8  b.eq 0x00514bc4
  004150fc  cmp w8,#0x1
  00415100  b.ne 0x0051513c
  00415104  ldur x8,[x29, #-0x88]
  00415108  ldr x10,[x8, #0x8]
  0041510c  cbz x10,0x00515120
  00415110  mov x9,x10
  00415114  ldr x10,[x10]
  00415118  cbnz x10,0x00515110
  0041511c  b 0x00515134
  00415120  ldr x9,[x8, #0x10]
  00415124  ldr x10,[x9]
  00415128  cmp x10,x8
  0041512c  mov x8,x9
  00415130  b.ne 0x00515120
  00415134  stur x9,[x29, #-0x88]
  00415138  b 0x00514bd0
  0041513c  ldur x8,[x29, #-0x78]
  00415140  add x8,x8,#0x1
  00415144  stur x8,[x29, #-0x78]
  00415148  b 0x00514bd0
  0041514c  ldr x10,[sp, #0x68]
  00415150  sub x9,x9,#0x1
  00415154  ldrb w8,[x10], #0x1
  00415158  subs x9,x9,#0x1
  0041515c  ldrb w12,[x1], #0x1
  00415160  cset w11,cs
  00415164  cmp w8,w12
  00415168  cset w8,eq
  0041516c  b.ne 0x005150b0
  00415170  tbnz w11,#0x0,0x00515154
  00415174  b 0x005150b0
  00415178  bl 0x007f9370
  0041517c  mov w8,#0x3
  00415180  stp xzr,xzr,[sp, #0x168]
  00415184  strb w8,[sp, #0x168]
  00415188  mov w0,#0x18
  0041518c  bl 0x0086ab34
  00415190  ldrb w8,[x20]
  00415194  mov x21,x0
  00415198  tbnz w8,#0x0,0x005151b0
  0041519c  ldr q0,[x20]
  004151a0  ldr x8,[x20, #0x10]
  004151a4  str q0,[x21]
  004151a8  str x8,[x21, #0x10]
  004151ac  b 0x005151bc
  004151b0  ldp x2,x1,[x20, #0x8]
  004151b4  mov x0,x21
  004151b8  bl 0x002f188c
  004151bc  str x21,[sp, #0x170]
  004151c0  adrp x1,0x175000
  004151c4  add x1,x1,#0x5c
  004151c8  add x0,sp,#0x240
  004151cc  bl 0x0036404c
  004151d0  ldrb w8,[sp, #0x168]
  004151d4  ldrb w1,[x0]
  004151d8  ldr x9,[x0, #0x8]
  004151dc  strb w8,[x0]
  004151e0  ldr x8,[sp, #0x170]
  004151e4  strb w1,[sp, #0x168]
  004151e8  str x8,[x0, #0x8]
  004151ec  add x8,sp,#0x168
  004151f0  str x9,[sp, #0x170]
  004151f4  add x0,x8,#0x8
  004151f8  bl 0x00366678
  004151fc  ldrb w8,[sp, #0x2d0]
  00415200  tbz w8,#0x0,0x0051520c
  00415204  ldr x0,[sp, #0x2e0]
  00415208  bl 0x0086ac1c
  0041520c  ldurb w8,[x29, #-0xf0]
  00415210  tbz w8,#0x0,0x0051521c
  00415214  ldur x0,[x29, #-0xe0]
  00415218  bl 0x0086ac1c
  0041521c  ldr w8,[sp, #0x48]
  00415220  cmp w8,#0x2
  00415224  b.ne 0x0051564c
  00415228  bl 0x00563ea8
  0041522c  adrp x0,0x172000
  00415230  add x0,x0,#0xd41
  00415234  add x8,sp,#0x2d0
  00415238  bl 0x00564ee0
  0041523c  ldr x8,[sp, #0xb8]
  00415240  adrp x23,0x969000
  00415244  adrp x19,0x877000
  00415248  add x19,x19,#0x3a8
  0041524c  adrp x20,0x877000
  00415250  add x20,x20,#0x388
  00415254  cmp w8,#0x2
  00415258  ldrsw x8,[x23, #0x8fc]
  0041525c  csel x21,x20,x19,eq
  00415260  ldr x1,[x21, x8, LSL #0x3]
  00415264  adrp x0,0x170000
  00415268  add x0,x0,#0x9a6
  0041526c  mov w2,wzr
  00415270  bl 0x007f8cb8
  00415274  tbz w0,#0x0,0x005152c4
  00415278  bl 0x005adf58
  0041527c  ldr x8,[sp, #0xb8]
  00415280  mov x22,xzr
  00415284  cmp w8,#0x2
  00415288  mov w8,#0x3
  0041528c  cinc x24,x8,eq
  00415290  b 0x005152a0
  00415294  add x22,x22,#0x1
  00415298  cmp x24,x22
  0041529c  b.eq 0x005152c0
  004152a0  ldr w8,[x23, #0x8fc]
  004152a4  ldr x0,[x21, x22, LSL #0x3]
  004152a8  cmp x22,x8
  004152ac  cset w1,eq
  004152b0  bl 0x005646dc
  004152b4  tbz w0,#0x0,0x00515294
  004152b8  str w22,[x23, #0x8fc]
  004152bc  b 0x00515294
  004152c0  bl 0x007f9370
  004152c4  add x0,sp,#0x2d0
  004152c8  bl 0x005650b8
  004152cc  ldrsw x8,[x23, #0x8fc]
  004152d0  cbz w8,0x00515318
  004152d4  ldr x9,[sp, #0xb8]
  004152d8  cmp w9,#0x2
  004152dc  csel x9,x20,x19,eq
  004152e0  ldr x21,[x9, x8, LSL #0x3]
  004152e4  mov x0,x21
  004152e8  bl 0x008714a0
  004152ec  cmn x0,#0x10
  004152f0  b.cs 0x00517388
  004152f4  mov x20,x0
  004152f8  cmp x0,#0x17
  004152fc  b.cs 0x00515368
  00415300  lsl w8,w20,#0x1
  00415304  sub x9,x29,#0x90
  00415308  orr x19,x9,#0x1
  0041530c  sturb w8,[x29, #-0x90]
  00415310  cbnz x20,0x00515388
  00415314  b 0x00515398
  00415318  mov w8,#0x4
  0041531c  mov w9,#0x1
  00415320  stp xzr,x9,[sp, #0x138]
  00415324  strb w8,[sp, #0x138]
  00415328  adrp x1,0x176000
  0041532c  add x1,x1,#0x9b7
  00415330  add x0,sp,#0x240
  00415334  bl 0x0036404c
  00415338  ldrb w8,[sp, #0x138]
  0041533c  ldrb w1,[x0]
  00415340  ldr x9,[x0, #0x8]
  00415344  strb w8,[x0]
  00415348  ldr x8,[sp, #0x140]
  0041534c  strb w1,[sp, #0x138]
  00415350  str x8,[x0, #0x8]
  00415354  add x8,sp,#0x138
  00415358  str x9,[sp, #0x140]
  0041535c  add x0,x8,#0x8
  00415360  bl 0x00366678
  00415364  b 0x005154f8
  00415368  orr x8,x20,#0xf
  0041536c  add x22,x8,#0x1
  00415370  mov x0,x22
  00415374  bl 0x0086ab34
  00415378  orr x8,x22,#0x1
  0041537c  mov x19,x0
  00415380  stp x20,x0,[x29, #-0x88]
  00415384  stur x8,[x29, #-0x90]
  00415388  mov x0,x19
  0041538c  mov x1,x21
  00415390  mov x2,x20
  00415394  bl 0x008714b0
  00415398  strb wzr,[x19, x20]
  0041539c  adrp x2,0x176000
  004153a0  add x2,x2,#0xeeb
  004153a4  sub x0,x29,#0x90
  004153a8  mov x1,xzr
  004153ac  bl 0x00825c74
  004153b0  ldur x8,[x0, #0x1]
  004153b4  ldrb w21,[x0]
  004153b8  add x19,sp,#0x2d0
  004153bc  stp xzr,xzr,[sp, #0x158]
  004153c0  stur x8,[x29, #-0xc0]
  004153c4  ldp x8,x20,[x0, #0x8]
  004153c8  stur x8,[x19, #0x67]
  004153cc  mov w8,#0x3
  004153d0  stp xzr,xzr,[x0, #0x8]
  004153d4  str xzr,[x0]
  004153d8  strb w8,[sp, #0x158]
  004153dc  mov w0,#0x18
  004153e0  bl 0x0086ab34
  004153e4  ldur x8,[x29, #-0xc0]
  004153e8  ldur x9,[x19, #0x67]
  004153ec  strb w21,[x0]
  004153f0  stur xzr,[x29, #-0xc0]
  004153f4  stur x8,[x0, #0x1]
  004153f8  stp x9,x20,[x0, #0x8]
  004153fc  stur xzr,[x19, #0x67]
  00415400  str x0,[sp, #0x160]
  00415404  adrp x1,0x172000
  00415408  add x1,x1,#0x835
  0041540c  add x0,sp,#0x240
  00415410  bl 0x0036404c
  00415414  adrp x1,0x175000
  00415418  add x1,x1,#0xf5a
  0041541c  bl 0x0036404c
  00415420  ldrb w8,[sp, #0x158]
  00415424  ldrb w1,[x0]
  00415428  ldr x9,[x0, #0x8]
  0041542c  strb w8,[x0]
  00415430  ldr x8,[sp, #0x160]
  00415434  strb w1,[sp, #0x158]
  00415438  str x8,[x0, #0x8]
  0041543c  add x8,sp,#0x158
  00415440  str x9,[sp, #0x160]
  00415444  add x0,x8,#0x8
  00415448  bl 0x00366678
  0041544c  ldurb w8,[x29, #-0x90]
  00415450  tbz w8,#0x0,0x0051545c
  00415454  ldur x0,[x29, #-0x80]
  00415458  bl 0x0086ac1c
  0041545c  ldr w8,[x23, #0x8fc]
  00415460  ldr x10,[sp, #0xb8]
  00415464  add w9,w8,#0x14
  00415468  cmp w10,#0x2
  0041546c  csel w0,w8,w9,eq
  00415470  sub x8,x29,#0x90
  00415474  bl 0x00826f38
  00415478  mov w8,#0x3
  0041547c  stp xzr,xzr,[sp, #0x148]
  00415480  strb w8,[sp, #0x148]
  00415484  mov w0,#0x18
  00415488  bl 0x0086ab34
  0041548c  add x8,sp,#0x2d0
  00415490  str x0,[sp, #0x150]
  00415494  ldr q0,[x8, #0x90]
  00415498  ldur x8,[x29, #-0x80]
  0041549c  stp xzr,xzr,[x29, #-0x88]
  004154a0  stur xzr,[x29, #-0x90]
  004154a4  str q0,[x0]
  004154a8  str x8,[x0, #0x10]
  004154ac  adrp x1,0x175000
  004154b0  add x1,x1,#0x5c
  004154b4  add x0,sp,#0x240
  004154b8  bl 0x0036404c
  004154bc  ldrb w8,[sp, #0x148]
  004154c0  ldrb w1,[x0]
  004154c4  ldr x9,[x0, #0x8]
  004154c8  strb w8,[x0]
  004154cc  ldr x8,[sp, #0x150]
  004154d0  strb w1,[sp, #0x148]
  004154d4  str x8,[x0, #0x8]
  004154d8  add x8,sp,#0x148
  004154dc  str x9,[sp, #0x150]
  004154e0  add x0,x8,#0x8
  004154e4  bl 0x00366678
  004154e8  ldurb w8,[x29, #-0x90]
  004154ec  tbz w8,#0x0,0x005154f8
  004154f0  ldur x0,[x29, #-0x80]
  004154f4  bl 0x0086ac1c
  004154f8  and w0,w26,#0x1
  004154fc  bl 0x007cae1c
  00415500  movi d1,#0x0
  00415504  fmov s0,0xbf800000
  00415508  adrp x0,0x16d000
  0041550c  add x0,x0,#0x580
  00415510  mov w1,wzr
  00415514  bl 0x0056402c
  00415518  tbz w0,#0x0,0x00515648
  0041551c  stp xzr,xzr,[x29, #-0xc0]
  00415520  adrp x1,0x173000
  00415524  add x1,x1,#0x5b3
  00415528  sub x0,x29,#0xc0
  0041552c  sub x20,x29,#0xc0
  00415530  bl 0x004512a4
  00415534  stp xzr,xzr,[x29, #-0xb0]
  00415538  stur xzr,[x29, #-0xa0]
  0041553c  ldr x8,[sp, #0x78]
  00415540  add x0,x20,#0x18
  00415544  add x1,x8,#0x30
  00415548  bl 0x0046f8c8
  0041554c  stur xzr,[x29, #-0x98]
  00415550  sub x0,x29,#0x90
  00415554  sub x1,x29,#0xc0
  00415558  mov w2,#0x2
  0041555c  mov w3,#0x1
  00415560  mov w4,#0x2
  00415564  sub x19,x29,#0x90
  00415568  bl 0x003733d0
  0041556c  add x20,x19,#0x18
  00415570  stur xzr,[x29, #-0x80]
  00415574  stp xzr,xzr,[x29, #-0xf0]
  00415578  adrp x1,0x172000
  0041557c  add x1,x1,#0x7c9
  00415580  sub x0,x29,#0xf0
  00415584  sub x21,x29,#0xf0
  00415588  bl 0x00450ca0
  0041558c  stp xzr,xzr,[x29, #-0xe0]
  00415590  stur xzr,[x29, #-0xd0]
  00415594  adrp x1,0x172000
  00415598  add x1,x1,#0xd5b
  0041559c  add x0,x21,#0x18
  004155a0  bl 0x00450ca0
  004155a4  stur xzr,[x29, #-0xc8]
  004155a8  sub x1,x29,#0xf0
  004155ac  mov x0,x20
  004155b0  mov w2,#0x2
  004155b4  mov w3,#0x1
  004155b8  mov w4,#0x2
  004155bc  bl 0x003733d0
  004155c0  stur xzr,[x29, #-0x68]
  004155c4  add x0,sp,#0x128
  004155c8  sub x1,x29,#0x90
  004155cc  mov w2,#0x2
  004155d0  mov w3,#0x1
  004155d4  mov w4,#0x2
  004155d8  bl 0x003733d0
  004155dc  add x0,sp,#0x128
  004155e0  add x19,sp,#0x128
  004155e4  bl 0x0051bd1c
  004155e8  ldrb w1,[sp, #0x128]
  004155ec  add x0,x19,#0x8
  004155f0  bl 0x00366678
  004155f4  ldurb w1,[x29, #-0x78]
  004155f8  sub x19,x29,#0x90
  004155fc  add x0,x19,#0x20
  00415600  bl 0x00366678
  00415604  ldurb w1,[x29, #-0x90]
  00415608  add x0,x19,#0x8
  0041560c  bl 0x00366678
  00415610  ldurb w1,[x29, #-0xd8]
  00415614  sub x19,x29,#0xf0
  00415618  add x0,x19,#0x20
  0041561c  bl 0x00366678
  00415620  ldurb w1,[x29, #-0xf0]
  00415624  add x0,x19,#0x8
  00415628  bl 0x00366678
  0041562c  ldurb w1,[x29, #-0xa8]
  00415630  sub x19,x29,#0xc0
  00415634  add x0,x19,#0x20
  00415638  bl 0x00366678
  0041563c  ldurb w1,[x29, #-0xc0]
  00415640  add x0,x19,#0x8
  00415644  bl 0x00366678
  00415648  bl 0x007caee8
  0041564c  stp xzr,xzr,[x29, #-0x90]
  00415650  stur xzr,[x29, #-0x80]
  00415654  adrp x1,0x175000
  00415658  add x1,x1,#0x5c
  0041565c  add x8,sp,#0x1e0
  00415660  add x0,sp,#0x240
  00415664  sub x2,x29,#0x90
  00415668  bl 0x0051b21c
  0041566c  ldurb w8,[x29, #-0x90]
  00415670  tbz w8,#0x0,0x0051567c
  00415674  ldur x0,[x29, #-0x80]
  00415678  bl 0x0086ac1c
  0041567c  ldr x8,[sp, #0x78]
  00415680  ldur x21,[x8, #0x30]
  00415684  mov x0,x21
  00415688  bl 0x008714a0
  0041568c  cmn x0,#0x10
  00415690  b.cs 0x0051732c
  00415694  mov x20,x0
  00415698  cmp x0,#0x17
  0041569c  b.cs 0x005156b8
  004156a0  lsl w8,w20,#0x1
  004156a4  sub x9,x29,#0x90
  004156a8  orr x19,x9,#0x1
  004156ac  sturb w8,[x29, #-0x90]
  004156b0  cbnz x20,0x005156d8
  004156b4  b 0x005156e8
  004156b8  orr x8,x20,#0xf
  004156bc  add x22,x8,#0x1
  004156c0  mov x0,x22
  004156c4  bl 0x0086ab34
  004156c8  orr x8,x22,#0x1
  004156cc  mov x19,x0
  004156d0  stp x20,x0,[x29, #-0x88]
  004156d4  stur x8,[x29, #-0x90]
  004156d8  mov x0,x19
  004156dc  mov x1,x21
  004156e0  mov x2,x20
  004156e4  bl 0x008714b0
  004156e8  ldrb w8,[sp, #0x1e0]
  004156ec  ldr x9,[sp, #0x1e8]
  004156f0  strb wzr,[x19, x20]
  004156f4  lsr x10,x8,#0x1
  004156f8  tst w8,#0x1
  004156fc  csel x8,x10,x9,eq
  00415700  cbz x8,0x00515720
  00415704  adrp x0,0x172000
  00415708  add x0,x0,#0xd62
  0041570c  sub x8,x29,#0xc0
  00415710  add x1,sp,#0x1e0
  00415714  bl 0x0081c2fc
  00415718  ldurb w8,[x29, #-0xc0]
  0041571c  b 0x00515724
  00415720  sturh wzr,[x29, #-0xc0]
  00415724  ldp x11,x10,[x29, #-0xb8]
  00415728  sub x9,x29,#0xc0
  0041572c  lsr w12,w8,#0x1
  00415730  orr x9,x9,#0x1
  00415734  tst w8,#0x1
  00415738  csel x1,x9,x10,eq
  0041573c  csel x2,x12,x11,eq
  00415740  sub x0,x29,#0x90
  00415744  bl 0x0081b7f0
  00415748  ldr x8,[x0, #0x10]
  0041574c  ldr q0,[x0]
  00415750  str x8,[sp, #0x1d0]
  00415754  add x8,sp,#0x1c0
  00415758  str q0,[x8]
  0041575c  stp xzr,xzr,[x0, #0x8]
  00415760  str xzr,[x0]
  00415764  ldurb w8,[x29, #-0xc0]
  00415768  tbnz w8,#0x0,0x005157b0
  0041576c  ldurb w8,[x29, #-0x90]
  00415770  tbnz w8,#0x0,0x005157c0
  00415774  ldr x8,[sp, #0x78]
  00415778  ldur x21,[x8, #0x30]
  0041577c  mov x0,x21
  00415780  bl 0x008714a0
  00415784  cmn x0,#0x10
  00415788  b.cs 0x005157e0
  0041578c  mov x20,x0
  00415790  cmp x0,#0x17
  00415794  b.cs 0x005157fc
  00415798  lsl w8,w20,#0x1
  0041579c  sub x9,x29,#0xc0
  004157a0  orr x19,x9,#0x1
  004157a4  sturb w8,[x29, #-0xc0]
  004157a8  cbnz x20,0x0051581c
  004157ac  b 0x0051582c
  004157b0  ldur x0,[x29, #-0xb0]
  004157b4  bl 0x0086ac1c
  004157b8  ldurb w8,[x29, #-0x90]
  004157bc  tbz w8,#0x0,0x00515774
  004157c0  ldur x0,[x29, #-0x80]
  004157c4  bl 0x0086ac1c
  004157c8  ldr x8,[sp, #0x78]
  004157cc  ldur x21,[x8, #0x30]
  004157d0  mov x0,x21
  004157d4  bl 0x008714a0
  004157d8  cmn x0,#0x10
  004157dc  b.cc 0x0051578c
  004157e0  ldr x8,[sp, #0x38]
  004157e4  ldr x8,[x8, #0x28]
  004157e8  ldur x9,[x29, #-0x48]
  004157ec  cmp x8,x9
  004157f0  b.ne 0x00517d10
  004157f4  sub x0,x29,#0xc0
  004157f8  bl 0x002e4b14
  004157fc  orr x8,x20,#0xf
  00415800  add x22,x8,#0x1
  00415804  mov x0,x22
  00415808  bl 0x0086ab34
  0041580c  orr x8,x22,#0x1
  00415810  mov x19,x0
  00415814  stp x20,x0,[x29, #-0xb8]
  00415818  stur x8,[x29, #-0xc0]
  0041581c  mov x0,x19
  00415820  mov x1,x21
  00415824  mov x2,x20
  00415828  bl 0x008714b0
  0041582c  strb wzr,[x19, x20]
  00415830  stp xzr,xzr,[x29, #-0xf0]
  00415834  stur xzr,[x29, #-0xe0]
  00415838  sub x8,x29,#0x90
  0041583c  add x0,x25,#0x20
  00415840  sub x1,x29,#0xc0
  00415844  sub x2,x29,#0xf0
  00415848  bl 0x0051c14c
  0041584c  add x8,sp,#0x1a8
  00415850  add x0,x25,#0x20
  00415854  add x1,sp,#0x1c0
  00415858  sub x2,x29,#0x90
  0041585c  bl 0x0051bf50
  00415860  ldurb w8,[x29, #-0x90]
  00415864  tbnz w8,#0x0,0x005158e8
  00415868  ldurb w8,[x29, #-0xf0]
  0041586c  tbnz w8,#0x0,0x005158f8
  00415870  ldurb w8,[x29, #-0xc0]
  00415874  tbz w8,#0x0,0x00515880
  00415878  ldur x0,[x29, #-0xb0]
  0041587c  bl 0x0086ac1c
  00415880  sub x0,x29,#0x90
  00415884  mov x1,xzr
  00415888  mov x2,xzr
  0041588c  mov w3,wzr
  00415890  mov w4,#0x2
  00415894  bl 0x003733d0
  00415898  add x8,sp,#0x118
  0041589c  add x0,x25,#0x30
  004158a0  add x1,sp,#0x1c0
  004158a4  sub x2,x29,#0x90
  004158a8  sub x19,x29,#0x90
  004158ac  bl 0x0051c348
  004158b0  ldurb w1,[x29, #-0x90]
  004158b4  add x0,x19,#0x8
  004158b8  bl 0x00366678
  004158bc  ldr x8,[sp, #0xb8]
  004158c0  cmp w8,#0xe
  004158c4  b.eq 0x005158d0
  004158c8  cmp w8,#0xb
  004158cc  b.ne 0x005158d8
  004158d0  bl 0x003501c4
  004158d4  tbnz w0,#0x0,0x0051590c
  004158d8  mov w28,wzr
  004158dc  ldrb w8,[sp, #0x118]
  004158e0  cbnz w8,0x00515928
  004158e4  b 0x00515acc
  004158e8  ldur x0,[x29, #-0x80]
  004158ec  bl 0x0086ac1c
  004158f0  ldurb w8,[x29, #-0xf0]
  004158f4  tbz w8,#0x0,0x00515870
  004158f8  ldur x0,[x29, #-0xe0]
  004158fc  bl 0x0086ac1c
  00415900  ldurb w8,[x29, #-0xc0]
  00415904  tbnz w8,#0x0,0x00515878
  00415908  b 0x00515880
  0041590c  adrp x8,0x948000
  00415910  ldr x0,[x8, #0xf18]
  00415914  mov w1,#0x2
  00415918  bl 0x005649ec
  0041591c  mov w28,#0x1
  00415920  ldrb w8,[sp, #0x118]
  00415924  cbz w8,0x00515acc
  00415928  cmp w8,#0x2
  0041592c  b.eq 0x00515948
  00415930  cmp w8,#0x1
  00415934  b.ne 0x00515958
  00415938  ldr x8,[sp, #0x120]
  0041593c  ldr x8,[x8, #0x10]
  00415940  cbnz x8,0x00515958
  00415944  b 0x00515acc
  00415948  ldr x8,[sp, #0x120]
  0041594c  ldp x9,x8,[x8]
  00415950  cmp x9,x8
  00415954  b.eq 0x00515acc
  00415958  adrp x0,0x175000
  0041595c  add x0,x0,#0x6e7
  00415960  mov w1,#0x2
  00415964  bl 0x005649ec
  00415968  add x8,sp,#0x118
  0041596c  mov x9,#-0x8000000000000000
  00415970  stp x8,xzr,[x29, #-0x90]
  00415974  ldrb w8,[sp, #0x118]
  00415978  stp xzr,x9,[x29, #-0x80]
  0041597c  cbz w8,0x005159e4
  00415980  cmp w8,#0x2
  00415984  b.eq 0x005159b8
  00415988  cmp w8,#0x1
  0041598c  b.ne 0x005159f0
  00415990  ldr x8,[sp, #0x120]
  00415994  adrp x9,0x161000
  00415998  add x10,sp,#0x2d0
  0041599c  ldr q0,[x9, #0x870]
  004159a0  ldr x9,[x8], #0x8
  004159a4  str q0,[x10, #0x70]
  004159a8  add x10,sp,#0x118
  004159ac  stur x9,[x29, #-0x88]
  004159b0  stp x10,x8,[x29, #-0xc0]
  004159b4  b 0x00515a04
  004159b8  ldr x8,[sp, #0x120]
  004159bc  ldr x9,[x8]
  004159c0  stp xzr,xzr,[x29, #-0xb8]
  004159c4  stur x9,[x29, #-0x80]
  004159c8  mov x9,#-0x8000000000000000
  004159cc  stur x9,[x29, #-0xa8]
  004159d0  add x9,sp,#0x118
  004159d4  ldr x8,[x8, #0x8]
  004159d8  stur x9,[x29, #-0xc0]
  004159dc  stur x8,[x29, #-0xb0]
  004159e0  b 0x00515a04
  004159e4  mov w8,#0x1
  004159e8  stur x8,[x29, #-0x78]
  004159ec  b 0x005159f4
  004159f0  stur xzr,[x29, #-0x78]
  004159f4  add x8,sp,#0x118
  004159f8  stp x8,xzr,[x29, #-0xc0]
  004159fc  mov w8,#0x1
  00415a00  stp xzr,x8,[x29, #-0xb0]
  00415a04  sub x8,x29,#0xf0
  00415a08  orr x19,x8,#0x1
  00415a0c  b 0x00515a1c
  00415a10  ldur x8,[x29, #-0x80]
  00415a14  add x8,x8,#0x10
  00415a18  stur x8,[x29, #-0x80]
  00415a1c  sub x0,x29,#0x90
  00415a20  sub x1,x29,#0xc0
  00415a24  bl 0x003939d4
  00415a28  tbnz w0,#0x0,0x00515acc
  00415a2c  sub x0,x29,#0x90
  00415a30  bl 0x00393d04
  00415a34  stp xzr,xzr,[x29, #-0xf0]
  00415a38  stur xzr,[x29, #-0xe0]
  00415a3c  sub x1,x29,#0xf0
  00415a40  bl 0x003657f0
  00415a44  ldurb w8,[x29, #-0xf0]
  00415a48  ldur x9,[x29, #-0xe0]
  00415a4c  tst w8,#0x1
  00415a50  csel x0,x19,x9,eq
  00415a54  mov w1,#0x2
  00415a58  bl 0x005649ec
  00415a5c  ldurb w8,[x29, #-0xf0]
  00415a60  tbz w8,#0x0,0x00515a6c
  00415a64  ldur x0,[x29, #-0xe0]
  00415a68  bl 0x0086ac1c
  00415a6c  ldur x8,[x29, #-0x90]
  00415a70  ldrb w8,[x8]
  00415a74  cmp w8,#0x2
  00415a78  b.eq 0x00515a10
  00415a7c  cmp w8,#0x1
  00415a80  b.ne 0x00515abc
  00415a84  ldur x8,[x29, #-0x88]
  00415a88  ldr x10,[x8, #0x8]
  00415a8c  cbz x10,0x00515aa0
  00415a90  mov x9,x10
  00415a94  ldr x10,[x10]
  00415a98  cbnz x10,0x00515a90
  00415a9c  b 0x00515ab4
  00415aa0  ldr x9,[x8, #0x10]
  00415aa4  ldr x10,[x9]
  00415aa8  cmp x10,x8
  00415aac  mov x8,x9
  00415ab0  b.ne 0x00515aa0
  00415ab4  stur x9,[x29, #-0x88]
  00415ab8  b 0x00515a1c
  00415abc  ldur x8,[x29, #-0x78]
  00415ac0  add x8,x8,#0x1
  00415ac4  stur x8,[x29, #-0x78]
  00415ac8  b 0x00515a1c
  00415acc  ldrb w9,[sp, #0x1a8]
  00415ad0  ldr x8,[sp, #0x1b0]
  00415ad4  lsr x10,x9,#0x1
  00415ad8  tst w9,#0x1
  00415adc  csel x8,x10,x8,eq
  00415ae0  cmp x8,#0x6
  00415ae4  b.ne 0x00515b1c
  00415ae8  ldr x10,[sp, #0x1b8]
  00415aec  add x11,sp,#0x1a8
  00415af0  tst w9,#0x1
  00415af4  orr x11,x11,#0x1
  00415af8  csel x9,x11,x10,eq
  00415afc  mov w11,#0x7340
  00415b00  ldr w10,[x9]
  00415b04  ldrh w9,[x9, #0x4]
  00415b08  movk w11,#0x6f74, LSL #16
  00415b0c  cmp w10,w11
  00415b10  mov w10,#0x6b63
  00415b14  ccmp w9,w10,#0x0,eq
  00415b18  b.eq 0x005160a8
  00415b1c  adrp x9,0x175000
  00415b20  add x9,x9,#0x87
  00415b24  cmp x8,#0x0
  00415b28  adrp x10,0x175000
  00415b2c  add x10,x10,#0xb76
  00415b30  csel x0,x10,x9,eq
  00415b34  cmp x8,#0x0
  00415b38  ldr w8,[sp, #0x48]
  00415b3c  cset w1,ne
  00415b40  cmp w8,#0xc
  00415b44  eor w8,w26,#0x1
  00415b48  cset w27,ne
  00415b4c  mov w9,w8
  00415b50  b.ne 0x00515b74
  00415b54  tbnz w26,#0x0,0x00515b74
  00415b58  ldrb w9,[sp, #0x1e0]
  00415b5c  ldr x10,[sp, #0x1e8]
  00415b60  lsr x11,x9,#0x1
  00415b64  tst w9,#0x1
  00415b68  csel x9,x11,x10,eq
  00415b6c  cmp x9,#0x0
  00415b70  cset w9,ne
  00415b74  ldr w10,[sp, #0x48]
  00415b78  cmp w10,#0xc
  00415b7c  cset w3,eq
  00415b80  and w2,w9,#0x1
  00415b84  and w4,w8,#0x1
  00415b88  bl 0x0051c520
  00415b8c  mov w20,w0
  00415b90  tbz w0,#0x0,0x00515c0c
  00415b94  sub x0,x29,#0x90
  00415b98  add x1,sp,#0x240
  00415b9c  bl 0x0036dc54
  00415ba0  stp xzr,xzr,[sp, #0x108]
  00415ba4  adrp x1,0x170000
  00415ba8  add x1,x1,#0x310
  00415bac  add x0,sp,#0x108
  00415bb0  bl 0x00450bc4
  00415bb4  adrp x1,0x172000
  00415bb8  add x1,x1,#0x7c9
  00415bbc  sub x0,x29,#0x90
  00415bc0  bl 0x0036404c
  00415bc4  ldrb w8,[sp, #0x108]
  00415bc8  ldrb w1,[x0]
  00415bcc  ldr x9,[x0, #0x8]
  00415bd0  strb w8,[x0]
  00415bd4  ldr x8,[sp, #0x110]
  00415bd8  strb w1,[sp, #0x108]
  00415bdc  str x8,[x0, #0x8]
  00415be0  add x8,sp,#0x108
  00415be4  str x9,[sp, #0x110]
  00415be8  add x0,x8,#0x8
  00415bec  bl 0x00366678
  00415bf0  sub x1,x29,#0x90
  00415bf4  ldr x0,[sp, #0xb8]
  00415bf8  sub x19,x29,#0x90
  00415bfc  bl 0x005139f0
  00415c00  ldurb w1,[x29, #-0x90]
  00415c04  add x0,x19,#0x8
  00415c08  bl 0x00366678
  00415c0c  tbz w20,#0x8,0x00515d24
  00415c10  sub x0,x29,#0x90
  00415c14  add x1,sp,#0x240
  00415c18  bl 0x0036dc54
  00415c1c  stp xzr,xzr,[sp, #0xf8]
  00415c20  adrp x1,0x16f000
  00415c24  add x1,x1,#0x83a
  00415c28  add x0,sp,#0xf8
  00415c2c  bl 0x0039b258
  00415c30  adrp x1,0x175000
  00415c34  add x1,x1,#0x5c
  00415c38  sub x0,x29,#0x90
  00415c3c  bl 0x0036404c
  00415c40  ldrb w8,[sp, #0xf8]
  00415c44  ldrb w1,[x0]
  00415c48  ldr x9,[x0, #0x8]
  00415c4c  strb w8,[x0]
  00415c50  ldr x8,[sp, #0x100]
  00415c54  strb w1,[sp, #0xf8]
  00415c58  str x8,[x0, #0x8]
  00415c5c  add x8,sp,#0xf8
  00415c60  str x9,[sp, #0x100]
  00415c64  add x0,x8,#0x8
  00415c68  bl 0x00366678
  00415c6c  mov w8,#0x4
  00415c70  mov w9,#0x1
  00415c74  stp xzr,x9,[sp, #0xe8]
  00415c78  strb w8,[sp, #0xe8]
  00415c7c  adrp x1,0x176000
  00415c80  add x1,x1,#0x9b7
  00415c84  sub x0,x29,#0x90
  00415c88  bl 0x0036404c
  00415c8c  ldrb w8,[sp, #0xe8]
  00415c90  ldrb w1,[x0]
  00415c94  ldr x9,[x0, #0x8]
  00415c98  strb w8,[x0]
  00415c9c  ldr x8,[sp, #0xf0]
  00415ca0  strb w1,[sp, #0xe8]
  00415ca4  str x8,[x0, #0x8]
  00415ca8  add x8,sp,#0xe8
  00415cac  str x9,[sp, #0xf0]
  00415cb0  add x0,x8,#0x8
  00415cb4  bl 0x00366678
  00415cb8  stp xzr,xzr,[sp, #0xd8]
  00415cbc  adrp x1,0x170000
  00415cc0  add x1,x1,#0x310
  00415cc4  add x0,sp,#0xd8
  00415cc8  bl 0x00450bc4
  00415ccc  adrp x1,0x172000
  00415cd0  add x1,x1,#0x7c9
  00415cd4  sub x0,x29,#0x90
  00415cd8  bl 0x0036404c
  00415cdc  ldrb w8,[sp, #0xd8]
  00415ce0  ldrb w1,[x0]
  00415ce4  ldr x9,[x0, #0x8]
  00415ce8  strb w8,[x0]
  00415cec  ldr x8,[sp, #0xe0]
  00415cf0  strb w1,[sp, #0xd8]
  00415cf4  str x8,[x0, #0x8]
  00415cf8  add x8,sp,#0xd8
  00415cfc  str x9,[sp, #0xe0]
  00415d00  add x0,x8,#0x8
  00415d04  bl 0x00366678
  00415d08  sub x1,x29,#0x90
  00415d0c  ldr x0,[sp, #0xb8]
  00415d10  sub x19,x29,#0x90
  00415d14  bl 0x005139f0
  00415d18  ldurb w1,[x29, #-0x90]
  00415d1c  add x0,x19,#0x8
  00415d20  bl 0x00366678
  00415d24  ldr x8,[sp, #0xb8]
  00415d28  sub w8,w8,#0x7
  00415d2c  cmp w8,#0x3
  00415d30  b.hi 0x00515d68
  00415d34  add x0,sp,#0xc8
  00415d38  add x1,sp,#0x240
  00415d3c  bl 0x0036dc54
  00415d40  and w1,w26,#0x1
  00415d44  add x3,sp,#0xc8
  00415d48  ldr x0,[sp, #0xb8]
  00415d4c  mov x2,x25
  00415d50  add x19,sp,#0xc8
  00415d54  bl 0x0051c8a0
  00415d58  ldrb w1,[sp, #0xc8]
  00415d5c  add x0,x19,#0x8
  00415d60  bl 0x00366678
  00415d64  b 0x00517094
  00415d68  bl 0x00871970
  00415d6c  adrp x21,0x969000
  00415d70  mov x23,x0
  00415d74  ldr x8,[x21, #0x9a0]
  00415d78  cmp x0,x8
  00415d7c  b.eq 0x00515dd4
  00415d80  adrp x8,0x969000
  00415d84  ldr x8,[x8, #0xaf0]
  00415d88  cbz x8,0x00515dd0
  00415d8c  adrp x8,0x969000
  00415d90  ldr x20,[x8, #0xae8]
  00415d94  cbnz x20,0x00515e48
  00415d98  adrp x9,0x969000
  00415d9c  add x9,x9,#0xae0
  00415da0  ldr x8,[x9]
  00415da4  str xzr,[x9, #0x8]
  00415da8  cbz x8,0x00515dc8
  00415dac  mov x9,xzr
  00415db0  adrp x10,0x969000
  00415db4  ldr x11,[x10, #0xad8]
  00415db8  str xzr,[x11, x9, LSL #0x3]
  00415dbc  add x9,x9,#0x1
  00415dc0  cmp x8,x9
  00415dc4  b.ne 0x00515db4
  00415dc8  adrp x8,0x969000
  00415dcc  str xzr,[x8, #0xaf0]
  00415dd0  str x23,[x21, #0x9a0]
  00415dd4  adrp x8,0x969000
  00415dd8  add x8,x8,#0x9a8
  00415ddc  ldarb w8,[x8]
  00415de0  tbz w8,#0x0,0x00517348
  00415de4  adrp x9,0x969000
  00415de8  add x9,x9,#0xa70
  00415dec  str x23,[sp, #0x58]
  00415df0  ldr x8,[x9]
  00415df4  str w27,[sp, #0x90]
  00415df8  str x8,[x9, #0x8]
  00415dfc  ldp x24,x25,[x25, #0x8]
  00415e00  cmp x25,x24
  00415e04  b.eq 0x005160b4
  00415e08  mov x13,#0x4ec5
  00415e0c  mov x23,xzr
  00415e10  mov w19,wzr
  00415e14  movk x13,#0xc4ec, LSL #16
  00415e18  mov w12,#0x68
  00415e1c  adrp x14,0x969000
  00415e20  movk x13,#0xec4e, LSL #32
  00415e24  adrp x15,0x969000
  00415e28  mov x27,x8
  00415e2c  movk x13,#0x4ec4, LSL #48
  00415e30  str w28,[sp, #0xc0]
  00415e34  b 0x00515ec4
  00415e38  mov x0,x20
  00415e3c  bl 0x0086ac1c
  00415e40  mov x20,x22
  00415e44  cbz x22,0x00515d98
  00415e48  ldr x19,[x20, #0x38]
  00415e4c  ldr x22,[x20]
  00415e50  cbz x19,0x00515e64
  00415e54  add x1,x19,#0x8
  00415e58  mov x0,#-0x1
  00415e5c  bl 0x0086d350
  00415e60  cbz x0,0x00515e78
  00415e64  ldrb w8,[x20, #0x10]
  00415e68  tbz w8,#0x0,0x00515e38
  00415e6c  ldr x0,[x20, #0x20]
  00415e70  bl 0x0086ac1c
  00415e74  b 0x00515e38
  00415e78  ldr x8,[x19]
  00415e7c  mov x0,x19
  00415e80  ldr x8,[x8, #0x10]
  00415e84  blr x8
  00415e88  mov x0,x19
  00415e8c  bl 0x00825464
  00415e90  ldrb w8,[x20, #0x10]
  00415e94  tbnz w8,#0x0,0x00515e6c
  00415e98  b 0x00515e38
  00415e9c  str w23,[x21], #0x4
  00415ea0  mov x27,x21
  00415ea4  str x21,[x15, #0xa78]
  00415ea8  sub x8,x25,x24
  00415eac  add x23,x23,#0x1
  00415eb0  orr w19,w19,w28
  00415eb4  asr x8,x8,#0x3
  00415eb8  mul x8,x8,x13
  00415ebc  cmp x23,x8
  00415ec0  b.cs 0x00516098
  00415ec4  madd x8,x23,x12,x24
  00415ec8  ldrb w9,[x8, #0x30]
  00415ecc  ldr x10,[x8, #0x38]
  00415ed0  lsr x11,x9,#0x1
  00415ed4  tst w9,#0x1
  00415ed8  csel x9,x11,x10,eq
  00415edc  cmp x9,#0x0
  00415ee0  ldr w9,[sp, #0x64]
  00415ee4  cset w28,ne
  00415ee8  cbz w9,0x00515ef4
  00415eec  ldrb w8,[x8, #0x50]
  00415ef0  cbz w8,0x00515ea8
  00415ef4  ldr x8,[x14, #0xa80]
  00415ef8  mov x21,x27
  00415efc  cmp x27,x8
  00415f00  b.cc 0x00515e9c
  00415f04  adrp x9,0x969000
  00415f08  ldr x20,[x9, #0xa70]
  00415f0c  sub x26,x21,x20
  00415f10  asr x21,x26,#0x2
  00415f14  add x9,x21,#0x1
  00415f18  lsr x10,x9,#0x3e
  00415f1c  cbnz x10,0x0051725c
  00415f20  sub x8,x8,x20
  00415f24  asr x10,x8,#0x1
  00415f28  cmp x10,x9
  00415f2c  csel x9,x10,x9,hi
  00415f30  orr x10,xzr,#0x7ffffffffffffffc
  00415f34  cmp x8,x10
  00415f38  mov x8,#0x3fffffffffffffff
  00415f3c  csel x22,x9,x8,cc
  00415f40  cbz x22,0x00515fd4
  00415f44  lsr x8,x22,#0x3e
  00415f48  cbnz x8,0x0051727c
  00415f4c  lsl x0,x22,#0x2
  00415f50  bl 0x0086ab34
  00415f54  add x8,x0,x21, LSL #0x2
  00415f58  subs x9,x27,x20
  00415f5c  mov x21,x8
  00415f60  str w23,[x21], #0x4
  00415f64  b.eq 0x00515fec
  00415f68  sub x9,x9,#0x4
  00415f6c  cmp x9,#0xac
  00415f70  b.cs 0x0051600c
  00415f74  ldr w26,[sp, #0xa4]
  00415f78  mov x9,x27
  00415f7c  ldr w10,[x9, #-0x4]!
  00415f80  cmp x9,x20
  00415f84  str w10,[x8, #-0x4]!
  00415f88  b.ne 0x00515f7c
  00415f8c  add x9,x0,x22, LSL #0x2
  00415f90  adrp x10,0x969000
  00415f94  add x10,x10,#0xa70
  00415f98  stp x8,x21,[x10]
  00415f9c  str x9,[x10, #0x10]
  00415fa0  cbz x20,0x00515fb4
  00415fa4  mov x0,x20
  00415fa8  bl 0x0086ac1c
  00415fac  ldr x8,[sp, #0xb0]
  00415fb0  ldp x24,x25,[x8, #0x8]
  00415fb4  mov x13,#0x4ec5
  00415fb8  mov w12,#0x68
  00415fbc  adrp x14,0x969000
  00415fc0  movk x13,#0xc4ec, LSL #16
  00415fc4  adrp x15,0x969000
  00415fc8  movk x13,#0xec4e, LSL #32
  00415fcc  movk x13,#0x4ec4, LSL #48
  00415fd0  b 0x00515ea0
  00415fd4  mov x0,xzr
  00415fd8  add x8,xzr,x21, LSL #0x2
  00415fdc  subs x9,x27,x20
  00415fe0  mov x21,x8
  00415fe4  str w23,[x21], #0x4
  00415fe8  b.ne 0x00515f68
  00415fec  ldr w26,[sp, #0xa4]
  00415ff0  add x9,x0,x22, LSL #0x2
  00415ff4  adrp x10,0x969000
  00415ff8  add x10,x10,#0xa70
  00415ffc  stp x8,x21,[x10]
  00416000  str x9,[x10, #0x10]
  00416004  cbnz x20,0x00515fa4
  00416008  b 0x00515fb4
  0041600c  sub x10,x27,#0x4
  00416010  add x12,x0,x26
  00416014  sub x11,x10,x20
  00416018  sub x12,x12,#0x4
  0041601c  and x11,x11,#-0x4
  00416020  sub x13,x12,x11
  00416024  cmp x13,x12
  00416028  b.hi 0x00515f74
  0041602c  sub x11,x10,x11
  00416030  cmp x11,x10
  00416034  b.hi 0x00515f74
  00416038  sub x10,x27,x0
  0041603c  sub x10,x10,x26
  00416040  cmp x10,#0x20
  00416044  b.cc 0x00515f74
  00416048  lsr x9,x9,#0x2
  0041604c  add x13,x0,x26
  00416050  add x10,x9,#0x1
  00416054  and x11,x10,#0x7ffffffffffffff8
  00416058  lsl x12,x11,#0x2
  0041605c  mov x14,x11
  00416060  sub x9,x27,x12
  00416064  sub x8,x8,x12
  00416068  sub x12,x13,#0x10
  0041606c  sub x13,x27,#0x10
  00416070  ldp q1,q0,[x13, #-0x10]
  00416074  subs x14,x14,#0x8
  00416078  sub x13,x13,#0x20
  0041607c  stp q1,q0,[x12, #-0x10]
  00416080  sub x12,x12,#0x20
  00416084  b.ne 0x00516070
  00416088  ldr w26,[sp, #0xa4]
  0041608c  cmp x10,x11
  00416090  b.ne 0x00515f7c
  00416094  b 0x00515f8c
  00416098  adrp x8,0x969000
  0041609c  ldr w28,[sp, #0xc0]
  004160a0  ldr x20,[x8, #0xa70]
  004160a4  b 0x005160c0
  004160a8  adrp x0,0x172000
  004160ac  add x0,x0,#0x4a7
  004160b0  b 0x00515b34
  004160b4  mov w19,wzr
  004160b8  mov x27,x8
  004160bc  mov x20,x8
  004160c0  bl 0x007c8878
  004160c4  add x8,sp,#0x2a0
  004160c8  and w0,w19,#0x1
  004160cc  bl 0x0051f04c
  004160d0  bl 0x00563ea8
  004160d4  fmov s8,s0
  004160d8  bl 0x005a53f8
  004160dc  fmov s9,s0
  004160e0  bl 0x007cda64
  004160e4  fmov s10,s1
  004160e8  ldr w19,[sp, #0x2a4]
  004160ec  ldr s12,[sp, #0x2ac]
  004160f0  ldr s13,[sp, #0x2b0]
  004160f4  str s0,[sp, #0x250]
  004160f8  str s1,[sp, #0x254]
  004160fc  bl 0x007cb184
  00416100  fmov s11,s1
  00416104  bl 0x007cb19c
  00416108  fadd s1,s11,s1
  0041610c  fadd s12,s12,s13
  00416110  sub x8,x27,x20
  00416114  fsub s0,s11,s10
  00416118  lsr x8,x8,#0x2
  0041611c  stp x20,x27,[sp, #0x20]
  00416120  ldr x27,[sp, #0x58]
  00416124  str x8,[sp, #0x98]
  00416128  add w8,w8,w19
  0041612c  fsub s1,s1,s10
  00416130  sub w8,w8,#0x1
  00416134  fdiv s0,s0,s12
  00416138  sdiv w10,w8,w19
  0041613c  str w10,[sp, #0x34]
  00416140  sub w10,w10,#0x1
  00416144  fdiv s1,s1,s12
  00416148  fcvtms w8,s0
  0041614c  bic w8,w8,w8, ASR #0x1f
  00416150  str w8,[sp, #0xa8]
  00416154  fcvtms w9,s1
  00416158  cmp w10,w9
  0041615c  csel w9,w10,w9,lt
  00416160  cmp w8,w9
  00416164  str w9,[sp, #0x44]
  00416168  b.gt 0x00516d58
  0041616c  ldr w8,[sp, #0x2a4]
  00416170  cmp w8,#0x1
  00416174  b.lt 0x00516d58
  00416178  mov w9,#0x3333
  0041617c  ldr x13,[sp, #0xb8]
  00416180  sub x12,x29,#0xc0
  00416184  movk w9,#0x3eb3, LSL #16
  00416188  mov w15,#0xe
  0041618c  orr x12,x12,#0x1
  00416190  fmov s0,w9
  00416194  cmp w13,#0xe
  00416198  str x12,[sp, #0x70]
  0041619c  csel w12,w13,w15,cc
  004161a0  cmp w13,#0x0
  004161a4  movi d10,#0x0
  004161a8  csel w25,wzr,w12,lt
  004161ac  ldr w12,[sp, #0x48]
  004161b0  add x9,sp,#0x1a8
  004161b4  fmul s0,s9,s0
  004161b8  sub x14,x29,#0x90
  004161bc  adrp x10,0x16f000
  004161c0  add x10,x10,#0xec3
  004161c4  adrp x11,0x171000
  004161c8  add x11,x11,#0x3e0
  004161cc  cmp w12,#0x2
  004161d0  orr x9,x9,#0x1
  004161d4  orr w16,w28,w26
  004161d8  add x24,x14,#0x18
  004161dc  add x13,x14,#0x30
  004161e0  str x9,[sp, #0x48]
  004161e4  frintm s0,s0
  004161e8  csel x9,x11,x10,eq
  004161ec  str w16,[sp, #0x88]
  004161f0  str x13,[sp, #0x68]
  004161f4  str x9,[sp, #0x80]
  004161f8  str w25,[sp, #0x54]
  004161fc  fadd s9,s8,s0
  00416200  b 0x0051621c
  00416204  ldr w9,[sp, #0xa8]
  00416208  ldr w10,[sp, #0x44]
  0041620c  cmp w9,w10
  00416210  add w9,w9,#0x1
  00416214  str w9,[sp, #0xa8]
  00416218  b.eq 0x00516d58
  0041621c  cmp w8,#0x1
  00416220  b.lt 0x00516204
  00416224  ldr w9,[sp, #0xa8]
  00416228  mov w10,wzr
  0041622c  scvtf s11,w9
  00416230  b 0x00516248
  00416234  ldr w10,[sp, #0xc0]
  00416238  ldr w8,[sp, #0x2a4]
  0041623c  add w10,w10,#0x1
  00416240  cmp w10,w8
  00416244  b.ge 0x00516204
  00416248  ldr w9,[sp, #0xa8]
  0041624c  madd w19,w8,w9,w10
  00416250  ldr x9,[sp, #0x98]
  00416254  cmp w19,w9
  00416258  b.ge 0x00516204
  0041625c  ldr s0,[sp, #0x2a8]
  00416260  ldr s1,[sp, #0x2b0]
  00416264  scvtf s2,w10
  00416268  ldr s3,[sp, #0x254]
  0041626c  str w10,[sp, #0xc0]
  00416270  fadd s0,s0,s1
  00416274  ldr s1,[sp, #0x250]
  00416278  fmadd s0,s2,s0,s1
  0041627c  fmadd s1,s11,s12,s3
  00416280  stp s0,s1,[x29, #-0x90]
  00416284  sub x0,x29,#0x90
  00416288  bl 0x007cda80
  0041628c  adrp x8,0x969000
  00416290  ldr x8,[x8, #0xa70]
  00416294  ldrsw x26,[x8, w19, SXTW #0x2]
  00416298  ldr x8,[sp, #0xb0]
  0041629c  ldr x23,[x8, #0x8]
  004162a0  adrp x8,0x93c000
  004162a4  add x8,x8,#0x3d0
  004162a8  ldr x19,[x8, w25, UXTW #0x3]
  004162ac  mov x0,x19
  004162b0  bl 0x008714a0
  004162b4  cmn x0,#0x10
  004162b8  b.cs 0x00517208
  004162bc  mov x20,x0
  004162c0  cmp x0,#0x17
  004162c4  b.cs 0x005162dc
  004162c8  lsl w8,w20,#0x1
  004162cc  ldr x21,[sp, #0x70]
  004162d0  sturb w8,[x29, #-0xc0]
  004162d4  cbnz x20,0x005162fc
  004162d8  b 0x0051630c
  004162dc  orr x8,x20,#0xf
  004162e0  add x22,x8,#0x1
  004162e4  mov x0,x22
  004162e8  bl 0x0086ab34
  004162ec  orr x8,x22,#0x1
  004162f0  mov x21,x0
  004162f4  stp x20,x0,[x29, #-0xb8]
  004162f8  stur x8,[x29, #-0xc0]
  004162fc  mov x0,x21
  00416300  mov x1,x19
  00416304  mov x2,x20
  00416308  bl 0x008714b0
  0041630c  strb wzr,[x21, x20]
  00416310  sub x0,x29,#0xc0
  00416314  adrp x1,0x16d000
  00416318  add x1,x1,#0x540
  0041631c  bl 0x00826470
  00416320  ldr x8,[x0, #0x10]
  00416324  ldr q0,[x0]
  00416328  mov w20,#0x68
  0041632c  stur x8,[x29, #-0x80]
  00416330  add x8,sp,#0x2d0
  00416334  str q0,[x8, #0x90]
  00416338  nop
  0041633c  smaddl x8,w26,w20,x23
  00416340  stp xzr,xzr,[x0, #0x8]
  00416344  str xzr,[x0]
  00416348  ldrb w9,[x8, #0x18]
  0041634c  ldp x11,x10,[x8, #0x20]
  00416350  add x8,x8,#0x19
  00416354  lsr x12,x9,#0x1
  00416358  tst w9,#0x1
  0041635c  csel x1,x8,x10,eq
  00416360  csel x2,x12,x11,eq
  00416364  sub x0,x29,#0x90
  00416368  bl 0x0081b7f0
  0041636c  ldr x8,[x0, #0x10]
  00416370  ldr q0,[x0]
  00416374  str x8,[sp, #0x290]
  00416378  add x8,sp,#0x1c0
  0041637c  str q0,[x8, #0xc0]
  00416380  stp xzr,xzr,[x0, #0x8]
  00416384  str xzr,[x0]
  00416388  ldurb w8,[x29, #-0x90]
  0041638c  tbz w8,#0x0,0x00516398
  00416390  ldur x0,[x29, #-0x80]
  00416394  bl 0x0086ac1c
  00416398  ldurb w8,[x29, #-0xc0]
  0041639c  tbz w8,#0x0,0x005163a8
  004163a0  ldur x0,[x29, #-0xb0]
  004163a4  bl 0x0086ac1c
  004163a8  smaddl x28,w26,w20,x23
  004163ac  ldrb w9,[sp, #0x1a8]
  004163b0  ldr x2,[sp, #0x1b0]
  004163b4  lsr x8,x9,#0x1
  004163b8  tst w9,#0x1
  004163bc  ldrb w10,[x28]
  004163c0  ldr x11,[x28, #0x8]
  004163c4  csel x13,x8,x2,eq
  004163c8  lsr x12,x10,#0x1
  004163cc  tst w10,#0x1
  004163d0  csel x11,x12,x11,eq
  004163d4  cmp x13,x11
  004163d8  b.ne 0x00516434
  004163dc  ldr x11,[x28, #0x10]
  004163e0  tst w10,#0x1
  004163e4  csinc x1,x11,x28,ne
  004163e8  tbnz w9,#0x0,0x00516450
  004163ec  cmp w9,#0x2
  004163f0  b.cc 0x00516418
  004163f4  ldr x9,[sp, #0x48]
  004163f8  ldrb w10,[x9]
  004163fc  ldrb w11,[x1]
  00416400  cmp w10,w11
  00416404  b.ne 0x00516434
  00416408  subs x8,x8,#0x1
  0041640c  add x9,x9,#0x1
  00416410  add x1,x1,#0x1
  00416414  b.ne 0x005163f8
  00416418  smaddl x19,w26,w20,x23
  0041641c  ldr s1,[sp, #0x2bc]
  00416420  ldrb w8,[x19, #0x52]!
  00416424  cmp w8,#0x0
  00416428  fcsel s0,s10,s9,eq
  0041642c  fsub s13,s1,s0
  00416430  b 0x005164a4
  00416434  smaddl x19,w26,w20,x23
  00416438  ldr s1,[sp, #0x2bc]
  0041643c  ldrb w8,[x19, #0x52]!
  00416440  cmp w8,#0x0
  00416444  fcsel s0,s10,s9,eq
  00416448  fsub s13,s1,s0
  0041644c  b 0x00516474
  00416450  ldr x0,[sp, #0x1b8]
  00416454  bl 0x00871500
  00416458  smaddl x19,w26,w20,x23
  0041645c  ldr s1,[sp, #0x2bc]
  00416460  ldrb w8,[x19, #0x52]!
  00416464  cmp w8,#0x0
  00416468  fcsel s0,s10,s9,eq
  0041646c  fsub s13,s1,s0
  00416470  cbz w0,0x005164a4
  00416474  smaddl x8,w26,w20,x23
  00416478  ldrb w8,[x8, #0x50]
  0041647c  cbz w8,0x00516514
  00416480  mov w21,wzr
  00416484  adrp x20,0x16f000
  00416488  add x20,x20,#0x5fc
  0041648c  ldr w22,[sp, #0xa4]
  00416490  ldr x26,[sp, #0xb8]
  00416494  ldrb w8,[sp, #0x2a0]
  00416498  mov x0,xzr
  0041649c  cbnz w8,0x00516598
  004164a0  b 0x005165a4
  004164a4  ldr x8,[sp, #0xb0]
  004164a8  ldrb w8,[x8, #0x91]
  004164ac  cbz w8,0x00516578
  004164b0  fmov s0,0xbf800000
  004164b4  adrp x0,0x176000
  004164b8  add x0,x0,#0x9c7
  004164bc  mov x1,xzr
  004164c0  mov w2,wzr
  004164c4  bl 0x007b6588
  004164c8  ldr w22,[sp, #0xa4]
  004164cc  ldr x26,[sp, #0xb8]
  004164d0  fmov s8,s0
  004164d4  bl 0x005a53f8
  004164d8  mov w8,#0x999a
  004164dc  adrp x9,0x175000
  004164e0  add x9,x9,#0x9c
  004164e4  movk w8,#0x3f99, LSL #16
  004164e8  mov w21,#0x1
  004164ec  fmov s1,w8
  004164f0  adrp x8,0x176000
  004164f4  add x8,x8,#0x9c7
  004164f8  fmadd s0,s0,s1,s8
  004164fc  fcmp s0,s13
  00416500  csel x20,x8,x9,ls
  00416504  ldrb w8,[sp, #0x2a0]
  00416508  mov x0,xzr
  0041650c  cbnz w8,0x00516598
  00416510  b 0x005165a4
  00416514  fmov s0,0xbf800000
  00416518  adrp x0,0x174000
  0041651c  add x0,x0,#0xca8
  00416520  mov x1,xzr
  00416524  mov w2,wzr
  00416528  bl 0x007b6588
  0041652c  ldr w22,[sp, #0xa4]
  00416530  ldr x26,[sp, #0xb8]
  00416534  fmov s8,s0
  00416538  bl 0x005a53f8
  0041653c  mov w8,#0x999a
  00416540  adrp x9,0x16d000
  00416544  add x9,x9,#0xfb
  00416548  movk w8,#0x3f99, LSL #16
  0041654c  mov w21,wzr
  00416550  fmov s1,w8
  00416554  adrp x8,0x174000
  00416558  add x8,x8,#0xca8
  0041655c  fmadd s0,s0,s1,s8
  00416560  fcmp s0,s13
  00416564  csel x20,x8,x9,ls
  00416568  ldrb w8,[sp, #0x2a0]
  0041656c  mov x0,xzr
  00416570  cbnz w8,0x00516598
  00416574  b 0x005165a4
  00416578  mov w21,#0x1
  0041657c  adrp x20,0x176000
  00416580  add x20,x20,#0x51d
  00416584  ldr w22,[sp, #0xa4]
  00416588  ldr x26,[sp, #0xb8]
  0041658c  ldrb w8,[sp, #0x2a0]
  00416590  mov x0,xzr
  00416594  cbz w8,0x005165a4
  00416598  cbz x27,0x005165a4
  0041659c  mov x0,x28
  004165a0  bl 0x00521aa0
  004165a4  ldr w8,[sp, #0x88]
  004165a8  orr w9,w8,w21
  004165ac  ldr w8,[sp, #0x90]
  004165b0  orr w8,w9,w8
  004165b4  tbnz w8,#0x0,0x005165d4
  004165b8  ldrb w8,[sp, #0x1e0]
  004165bc  ldr x9,[sp, #0x1e8]
  004165c0  lsr x10,x8,#0x1
  004165c4  tst w8,#0x1
  004165c8  csel x8,x10,x9,eq
  004165cc  cmp x8,#0x0
  004165d0  cset w9,eq
  004165d4  cbz x0,0x005165ec
  004165d8  ldr x8,[x0, #0x8]
  004165dc  ldr w5,[x0]
  004165e0  cbz x8,0x005165f8
  004165e4  ldp w6,w7,[x8]
  004165e8  b 0x00516600
  004165ec  mov w6,wzr
  004165f0  mov x5,xzr
  004165f4  b 0x005165fc
  004165f8  mov w6,wzr
  004165fc  mov w7,wzr
  00416600  ldrb w8,[x19]
  00416604  adrp x10,0x93c000
  00416608  add x10,x10,#0x448
  0041660c  ldr x10,[x10, w25, UXTW #0x3]
  00416610  cmp w8,#0x0
  00416614  ldr x8,[sp, #0x80]
  00416618  csel x11,xzr,x8,eq
  0041661c  and w12,w22,#0x1
  00416620  add x8,sp,#0x258
  00416624  add x0,sp,#0x2a0
  00416628  add x2,sp,#0x280
  0041662c  and w4,w9,#0x1
  00416630  mov x1,x28
  00416634  mov x3,x20
  00416638  strb w12,[sp, #0x18]
  0041663c  stp x10,x11,[sp, #0x8]
  00416640  strb w21,[sp]
  00416644  bl 0x00522c20
  00416648  mov w20,#0x3
  0041664c  ldrb w8,[sp, #0x258]
  00416650  cbz w8,0x00516980
  00416654  sub x0,x29,#0xf0
  00416658  add x1,sp,#0x240
  0041665c  bl 0x0036dc54
  00416660  stp xzr,xzr,[sp, #0x190]
  00416664  strb w20,[sp, #0x190]
  00416668  mov w0,#0x18
  0041666c  bl 0x0086ab34
  00416670  ldrb w8,[x28]
  00416674  mov x20,x0
  00416678  tbnz w8,#0x0,0x00516690
  0041667c  ldr x8,[x28, #0x10]
  00416680  ldr q0,[x28]
  00416684  str x8,[x20, #0x10]
  00416688  str q0,[x20]
  0041668c  b 0x0051669c
  00416690  ldp x2,x1,[x28, #0x8]
  00416694  mov x0,x20
  00416698  bl 0x002f188c
  0041669c  mov w8,#0x4
  004166a0  add x9,sp,#0x2d0
  004166a4  mov w10,#0x6469
  004166a8  sturb w8,[x29, #-0xc0]
  004166ac  ldurb w8,[x29, #-0xf0]
  004166b0  str x20,[sp, #0x198]
  004166b4  sturh w10,[x9, #0x61]
  004166b8  sturb wzr,[x29, #-0xbd]
  004166bc  cbnz w8,0x005166f4
  004166c0  mov w8,#0x1
  004166c4  sturb w8,[x29, #-0xf0]
  004166c8  mov w0,#0x18
  004166cc  bl 0x0086ab34
  004166d0  mov x22,x0
  004166d4  mov x21,x0
  004166d8  str xzr,[x0, #0x10]
  004166dc  str xzr,[x22, #0x8]!
  004166e0  mov x19,x22
  004166e4  str x22,[x0]
  004166e8  mov x23,x22
  004166ec  stur x0,[x29, #-0xe8]
  004166f0  b 0x005167c4
  004166f4  cmp w8,#0x1
  004166f8  b.ne 0x0051713c
  004166fc  ldur x21,[x29, #-0xe8]
  00416700  mov x22,x21
  00416704  ldr x8,[x22, #0x8]!
  00416708  cbz x8,0x005167a8
  0041670c  ldr x25,[sp, #0x70]
  00416710  b 0x0051671c
  00416714  ldr x8,[x23]
  00416718  cbz x8,0x005167b4
  0041671c  mov x23,x8
  00416720  ldrb w8,[x8, #0x20]
  00416724  mov x0,x25
  00416728  ldp x9,x11,[x23, #0x28]
  0041672c  lsr x10,x8,#0x1
  00416730  tst w8,#0x1
  00416734  add x8,x23,#0x21
  00416738  csel x26,x10,x9,eq
  0041673c  csel x19,x8,x11,eq
  00416740  mov w8,#0x2
  00416744  cmp x26,#0x2
  00416748  mov x1,x19
  0041674c  csel x20,x26,x8,cc
  00416750  cset w27,hi
  00416754  mov x2,x20
  00416758  bl 0x00871500
  0041675c  cmp w0,#0x0
  00416760  cset w8,lt
  00416764  csel w8,w27,w8,eq
  00416768  cmp w8,#0x1
  0041676c  b.eq 0x00516714
  00416770  mov x0,x19
  00416774  mov x1,x25
  00416778  mov x2,x20
  0041677c  bl 0x00871500
  00416780  cmp x26,#0x2
  00416784  cset w8,cc
  00416788  cmp w0,#0x0
  0041678c  cset w9,lt
  00416790  csel w8,w8,w9,eq
  00416794  tbz w8,#0x0,0x00516c90
  00416798  ldr x8,[x23, #0x8]
  0041679c  cbnz x8,0x0051671c
  004167a0  add x19,x23,#0x8
  004167a4  b 0x005167b8
  004167a8  mov x19,x22
  004167ac  mov x23,x22
  004167b0  b 0x005167c4
  004167b4  mov x19,x23
  004167b8  ldr x26,[sp, #0xb8]
  004167bc  ldr x27,[sp, #0x58]
  004167c0  ldr w25,[sp, #0x54]
  004167c4  mov w0,#0x48
  004167c8  bl 0x0086ab34
  004167cc  add x8,sp,#0x2d0
  004167d0  strb wzr,[x0, #0x38]
  004167d4  mov x20,x0
  004167d8  ldr q0,[x8, #0x60]
  004167dc  ldur x8,[x29, #-0xb0]
  004167e0  stp xzr,xzr,[x29, #-0xb8]
  004167e4  stur xzr,[x29, #-0xc0]
  004167e8  mov x10,x0
  004167ec  str q0,[x0, #0x20]
  004167f0  str x8,[x0, #0x30]
  004167f4  str xzr,[x0, #0x40]
  004167f8  stp xzr,xzr,[x0]
  004167fc  str x23,[x0, #0x10]
  00416800  str x0,[x19]
  00416804  ldr x8,[x21]
  00416808  ldr x8,[x8]
  0041680c  cbz x8,0x00516818
  00416810  str x8,[x21]
  00416814  ldr x10,[x19]
  00416818  ldr x11,[x22]
  0041681c  sub x19,x29,#0xf0
  00416820  cmp x10,x11
  00416824  cset w8,eq
  00416828  strb w8,[x10, #0x18]
  0041682c  b.ne 0x00516854
  00416830  b 0x0051691c
  00416834  cmp x8,x11
  00416838  mov w10,#0x1
  0041683c  strb w10,[x9, #0x18]
  00416840  cset w9,eq
  00416844  strb w9,[x8, #0x18]
  00416848  strb w10,[x12]
  0041684c  mov x10,x8
  00416850  b.eq 0x0051691c
  00416854  ldr x9,[x10, #0x10]
  00416858  ldrb w8,[x9, #0x18]
  0041685c  cbnz w8,0x0051691c
  00416860  ldr x8,[x9, #0x10]
  00416864  ldr x12,[x8]
  00416868  cmp x12,x9
  0041686c  b.eq 0x00516880
  00416870  cbz x12,0x00516c7c
  00416874  ldrb w13,[x12, #0x18]!
  00416878  cbz w13,0x00516834
  0041687c  b 0x00516c7c
  00416880  ldr x12,[x8, #0x8]
  00416884  cbz x12,0x00516890
  00416888  ldrb w13,[x12, #0x18]!
  0041688c  cbz w13,0x00516834
  00416890  ldr x11,[x9]
  00416894  cmp x11,x10
  00416898  b.eq 0x00516d38
  0041689c  ldr x10,[x9, #0x8]
  004168a0  mov x11,x9
  004168a4  ldr x12,[x10]
  004168a8  str x12,[x9, #0x8]
  004168ac  cbz x12,0x005168bc
  004168b0  str x9,[x12, #0x10]
  004168b4  ldr x8,[x9, #0x10]
  004168b8  ldr x11,[x8]
  004168bc  add x12,x8,#0x8
  004168c0  cmp x11,x9
  004168c4  str x8,[x10, #0x10]
  004168c8  csel x8,x8,x12,eq
  004168cc  str x10,[x8]
  004168d0  str x9,[x10]
  004168d4  str x10,[x9, #0x10]
  004168d8  ldr x8,[x10, #0x10]
  004168dc  ldr x9,[x8]
  004168e0  mov w11,#0x1
  004168e4  strb w11,[x10, #0x18]
  004168e8  strb wzr,[x8, #0x18]
  004168ec  ldr x10,[x9, #0x8]
  004168f0  str x10,[x8]
  004168f4  cbz x10,0x005168fc
  004168f8  str x8,[x10, #0x10]
  004168fc  ldr x10,[x8, #0x10]
  00416900  str x10,[x9, #0x10]
  00416904  ldr x11,[x10]
  00416908  cmp x11,x8
  0041690c  cset w11,ne
  00416910  str x9,[x10, w11, UXTW #0x3]
  00416914  str x8,[x9, #0x8]
  00416918  str x9,[x8, #0x10]
  0041691c  ldr x8,[x21, #0x10]
  00416920  ldurb w9,[x29, #-0xc0]
  00416924  add x8,x8,#0x1
  00416928  str x8,[x21, #0x10]
  0041692c  tbz w9,#0x0,0x00516938
  00416930  ldur x0,[x29, #-0xb0]
  00416934  bl 0x0086ac1c
  00416938  ldrb w8,[sp, #0x190]
  0041693c  ldrb w1,[x20, #0x38]
  00416940  ldr x9,[sp, #0x198]
  00416944  strb w8,[x20, #0x38]
  00416948  ldr x8,[x20, #0x40]
  0041694c  strb w1,[sp, #0x190]
  00416950  str x9,[x20, #0x40]
  00416954  str x8,[sp, #0x198]
  00416958  add x8,sp,#0x190
  0041695c  add x0,x8,#0x8
  00416960  bl 0x00366678
  00416964  sub x1,x29,#0xf0
  00416968  mov w0,w26
  0041696c  bl 0x005139f0
  00416970  mov w20,#0x3
  00416974  ldurb w1,[x29, #-0xf0]
  00416978  add x0,x19,#0x8
  0041697c  bl 0x00366678
  00416980  ldrb w8,[sp, #0x259]
  00416984  cbz w8,0x00516c3c
  00416988  stp xzr,xzr,[x29, #-0xc0]
  0041698c  sturb w20,[x29, #-0xc0]
  00416990  mov w0,#0x18
  00416994  bl 0x0086ab34
  00416998  mov w8,#0x10
  0041699c  sub x23,x29,#0xc0
  004169a0  strb wzr,[x0, #0x9]
  004169a4  strb w8,[x0]
  004169a8  mov x8,#0x6163
  004169ac  movk x8,#0x6574, LSL #16
  004169b0  stur x0,[x29, #-0xb8]
  004169b4  movk x8,#0x6f67, LSL #32
  004169b8  movk x8,#0x7972, LSL #48
  004169bc  stur x8,[x0, #0x1]
  004169c0  sub x8,x29,#0xc0
  004169c4  stp xzr,xzr,[x8, #0x18]
  004169c8  stur xzr,[x8, #0x10]
  004169cc  sturb w20,[x29, #-0xa8]
  004169d0  mov w0,#0x18
  004169d4  bl 0x0086ab34
  004169d8  ldr x8,[sp, #0x78]
  004169dc  mov x22,x0
  004169e0  ldur x19,[x8, #0x30]
  004169e4  mov x0,x19
  004169e8  bl 0x008714a0
  004169ec  cmn x0,#0x10
  004169f0  b.cs 0x00517224
  004169f4  mov x21,x0
  004169f8  cmp x0,#0x17
  004169fc  b.cs 0x00516a14
  00416a00  lsl w8,w21,#0x1
  00416a04  mov x20,x22
  00416a08  strb w8,[x20], #0x1
  00416a0c  cbnz x21,0x00516a38
  00416a10  b 0x00516a48
  00416a14  orr x8,x21,#0xf
  00416a18  add x26,x8,#0x1
  00416a1c  mov x0,x26
  00416a20  bl 0x0086ab34
  00416a24  orr x8,x26,#0x1
  00416a28  ldr x26,[sp, #0xb8]
  00416a2c  mov x20,x0
  00416a30  stp x21,x0,[x22, #0x8]
  00416a34  str x8,[x22]
  00416a38  mov x0,x20
  00416a3c  mov x1,x19
  00416a40  mov x2,x21
  00416a44  bl 0x008714b0
  00416a48  strb wzr,[x20, x21]
  00416a4c  stp x22,xzr,[x29, #-0xa0]
  00416a50  sub x0,x29,#0x90
  00416a54  sub x1,x29,#0xc0
  00416a58  mov w2,#0x2
  00416a5c  mov w3,#0x1
  00416a60  mov w4,#0x2
  00416a64  bl 0x003733d0
  00416a68  sub x22,x29,#0xf0
  00416a6c  mov w20,#0x3
  00416a70  stur xzr,[x29, #-0x80]
  00416a74  stp xzr,xzr,[x29, #-0xf0]
  00416a78  sturb w20,[x29, #-0xf0]
  00416a7c  mov w0,#0x18
  00416a80  bl 0x0086ab34
  00416a84  add x21,sp,#0x2d0
  00416a88  sub x19,x29,#0x90
  00416a8c  mov w8,#0x4
  00416a90  strb wzr,[x0, #0x3]
  00416a94  strb w8,[x0]
  00416a98  mov w8,#0x6469
  00416a9c  sturh w8,[x0, #0x1]
  00416aa0  stur x0,[x29, #-0xe8]
  00416aa4  stp xzr,xzr,[x22, #0x18]
  00416aa8  stur xzr,[x22, #0x10]
  00416aac  sturb w20,[x29, #-0xd8]
  00416ab0  mov w0,#0x18
  00416ab4  bl 0x0086ab34
  00416ab8  ldrb w8,[x28]
  00416abc  mov x20,x0
  00416ac0  tbnz w8,#0x0,0x00516ad8
  00416ac4  ldr x8,[x28, #0x10]
  00416ac8  ldr q0,[x28]
  00416acc  str x8,[x20, #0x10]
  00416ad0  str q0,[x20]
  00416ad4  b 0x00516ae4
  00416ad8  ldp x2,x1,[x28, #0x8]
  00416adc  mov x0,x20
  00416ae0  bl 0x002f188c
  00416ae4  stp x20,xzr,[x29, #-0xd0]
  00416ae8  sub x1,x29,#0xf0
  00416aec  mov x0,x24
  00416af0  mov w2,#0x2
  00416af4  mov w3,#0x1
  00416af8  mov w4,#0x2
  00416afc  bl 0x003733d0
  00416b00  mov w20,#0x3
  00416b04  stur xzr,[x29, #-0x68]
  00416b08  str xzr,[sp, #0x2d0]
  00416b0c  str xzr,[sp, #0x2d8]
  00416b10  strb w20,[sp, #0x2d0]
  00416b14  mov w0,#0x18
  00416b18  bl 0x0086ab34
  00416b1c  mov w8,#0xc
  00416b20  strb wzr,[x0, #0x7]
  00416b24  strb w8,[x0]
  00416b28  mov w8,#0x6361
  00416b2c  movk w8,#0x6974, LSL #16
  00416b30  str x0,[sp, #0x2d8]
  00416b34  stur w8,[x0, #0x1]
  00416b38  mov w8,#0x6e6f
  00416b3c  sturh w8,[x0, #0x5]
  00416b40  stp xzr,xzr,[x21, #0x18]
  00416b44  stur xzr,[x21, #0x10]
  00416b48  strb w20,[sp, #0x2e8]
  00416b4c  mov w0,#0x18
  00416b50  bl 0x0086ab34
  00416b54  mov w8,#0xe
  00416b58  strb wzr,[x0, #0x8]
  00416b5c  strb w8,[x0]
  00416b60  mov w8,#0x7270
  00416b64  movk w8,#0x7665, LSL #16
  00416b68  str x0,[sp, #0x2f0]
  00416b6c  stur w8,[x0, #0x1]
  00416b70  mov w8,#0x6976
  00416b74  movk w8,#0x7765, LSL #16
  00416b78  str xzr,[sp, #0x2f8]
  00416b7c  str w8,[x0, #0x4]
  00416b80  ldr x0,[sp, #0x68]
  00416b84  add x1,sp,#0x2d0
  00416b88  mov w2,#0x2
  00416b8c  mov w3,#0x1
  00416b90  mov w4,#0x2
  00416b94  bl 0x003733d0
  00416b98  stur xzr,[x29, #-0x50]
  00416b9c  add x0,sp,#0x178
  00416ba0  sub x1,x29,#0x90
  00416ba4  mov w2,#0x3
  00416ba8  mov w3,#0x1
  00416bac  mov w4,#0x2
  00416bb0  bl 0x003733d0
  00416bb4  add x0,sp,#0x178
  00416bb8  bl 0x0051bd1c
  00416bbc  ldrb w1,[sp, #0x178]
  00416bc0  add x8,sp,#0x178
  00416bc4  add x0,x8,#0x8
  00416bc8  bl 0x00366678
  00416bcc  ldurb w1,[x29, #-0x60]
  00416bd0  add x0,x19,#0x38
  00416bd4  bl 0x00366678
  00416bd8  ldurb w1,[x29, #-0x78]
  00416bdc  add x0,x19,#0x20
  00416be0  bl 0x00366678
  00416be4  ldurb w1,[x29, #-0x90]
  00416be8  add x0,x19,#0x8
  00416bec  bl 0x00366678
  00416bf0  ldrb w1,[sp, #0x2e8]
  00416bf4  add x0,x21,#0x20
  00416bf8  bl 0x00366678
  00416bfc  ldrb w1,[sp, #0x2d0]
  00416c00  add x0,x21,#0x8
  00416c04  bl 0x00366678
  00416c08  ldurb w1,[x29, #-0xd8]
  00416c0c  add x0,x22,#0x20
  00416c10  bl 0x00366678
  00416c14  ldurb w1,[x29, #-0xf0]
  00416c18  add x0,x22,#0x8
  00416c1c  bl 0x00366678
  00416c20  ldurb w1,[x29, #-0xa8]
  00416c24  sub x19,x29,#0xc0
  00416c28  add x0,x19,#0x20
  00416c2c  bl 0x00366678
  00416c30  ldurb w1,[x29, #-0xc0]
  00416c34  add x0,x19,#0x8
  00416c38  bl 0x00366678
  00416c3c  ldrb w8,[sp, #0x25a]
  00416c40  cbz w8,0x00516c68
  00416c44  adrp x0,0x969000
  00416c48  add x0,x0,#0xa58
  00416c4c  mov x1,x28
  00416c50  bl 0x00826250
  00416c54  adrp x8,0x93c000
  00416c58  mov w9,#0x1
  00416c5c  str w26,[x8, #0x4dc]
  00416c60  adrp x8,0x969000
  00416c64  strb w9,[x8, #0x8f5]
  00416c68  ldrb w8,[sp, #0x280]
  00416c6c  tbz w8,#0x0,0x00516234
  00416c70  ldr x0,[sp, #0x290]
  00416c74  bl 0x0086ac1c
  00416c78  b 0x00516234
  00416c7c  ldr x11,[x9]
  00416c80  cmp x11,x10
  00416c84  b.eq 0x00516ca8
  00416c88  mov x10,x9
  00416c8c  b 0x00516ce0
  00416c90  ldr x26,[sp, #0xb8]
  00416c94  ldr x27,[sp, #0x58]
  00416c98  mov x20,x23
  00416c9c  ldr w25,[sp, #0x54]
  00416ca0  sub x19,x29,#0xf0
  00416ca4  b 0x00516938
  00416ca8  ldr x11,[x10, #0x8]
  00416cac  str x11,[x9]
  00416cb0  cbz x11,0x00516cbc
  00416cb4  str x9,[x11, #0x10]
  00416cb8  ldr x8,[x9, #0x10]
  00416cbc  str x8,[x10, #0x10]
  00416cc0  mov x11,x8
  00416cc4  ldr x12,[x11], #0x8
  00416cc8  cmp x12,x9
  00416ccc  csel x8,x8,x11,eq
  00416cd0  str x10,[x8]
  00416cd4  str x9,[x10, #0x8]
  00416cd8  str x10,[x9, #0x10]
  00416cdc  ldr x8,[x10, #0x10]
  00416ce0  mov w9,#0x1
  00416ce4  strb w9,[x10, #0x18]
  00416ce8  ldr x9,[x8, #0x8]
  00416cec  strb wzr,[x8, #0x18]
  00416cf0  ldr x10,[x9]
  00416cf4  str x10,[x8, #0x8]
  00416cf8  cbz x10,0x00516d00
  00416cfc  str x8,[x10, #0x10]
  00416d00  ldr x10,[x8, #0x10]
  00416d04  str x10,[x9, #0x10]
  00416d08  ldr x11,[x10]
  00416d0c  cmp x11,x8
  00416d10  cset w11,ne
  00416d14  str x9,[x10, w11, UXTW #0x3]
  00416d18  str x8,[x9]
  00416d1c  str x9,[x8, #0x10]
  00416d20  ldr x8,[x21, #0x10]
  00416d24  ldurb w9,[x29, #-0xc0]
  00416d28  add x8,x8,#0x1
  00416d2c  str x8,[x21, #0x10]
  00416d30  tbnz w9,#0x0,0x00516930
  00416d34  b 0x00516938
  00416d38  mov x10,x9
  00416d3c  mov w11,#0x1
  00416d40  strb w11,[x9, #0x18]
  00416d44  strb wzr,[x8, #0x18]
  00416d48  ldr x10,[x9, #0x8]
  00416d4c  str x10,[x8]
  00416d50  cbnz x10,0x005168f8
  00416d54  b 0x005168fc
  00416d58  add x0,sp,#0x250
  00416d5c  bl 0x007cda80
  00416d60  ldr w8,[sp, #0x2a4]
  00416d64  ldr s2,[sp, #0x2b0]
  00416d68  ldr s4,[sp, #0x2a8]
  00416d6c  sub w9,w8,#0x1
  00416d70  scvtf s3,w8
  00416d74  scvtf s0,w9
  00416d78  ldr w9,[sp, #0x34]
  00416d7c  scvtf s1,w9
  00416d80  cmp w9,#0x0
  00416d84  fmul s0,s2,s0
  00416d88  fnmsub s1,s1,s12,s2
  00416d8c  movi d2,#0x0
  00416d90  fmadd s0,s3,s4,s0
  00416d94  fcsel s1,s2,s1,eq
  00416d98  stp s0,s1,[x29, #-0x90]
  00416d9c  sub x0,x29,#0x90
  00416da0  bl 0x007f866c
  00416da4  adrp x8,0x969000
  00416da8  ldr x8,[x8, #0xaf0]
  00416dac  cmp x8,#0x19
  00416db0  b.cc 0x0051704c
  00416db4  adrp x21,0x969000
  00416db8  adrp x22,0x969000
  00416dbc  add x22,x22,#0xa40
  00416dc0  adrp x23,0x969000
  00416dc4  add x23,x23,#0xa41
  00416dc8  adrp x25,0x969000
  00416dcc  adrp x26,0x969000
  00416dd0  add x26,x26,#0xae8
  00416dd4  b 0x00516df0
  00416dd8  mov x0,x20
  00416ddc  bl 0x0086ac1c
  00416de0  adrp x8,0x969000
  00416de4  ldr x8,[x8, #0xaf0]
  00416de8  cmp x8,#0x18
  00416dec  b.ls 0x0051704c
  00416df0  ldr x19,[x21, #0xae8]
  00416df4  cbz x19,0x0051704c
  00416df8  ldrb w27,[x22]
  00416dfc  ldr x28,[x22, #0x8]
  00416e00  mov x20,xzr
  00416e04  b 0x00516e14
  00416e08  mov x20,x19
  00416e0c  ldr x19,[x19]
  00416e10  cbz x19,0x00516eb8
  00416e14  ldrb w9,[x19, #0x10]
  00416e18  ldr x2,[x19, #0x18]
  00416e1c  lsr w10,w27,#0x1
  00416e20  lsr x8,x9,#0x1
  00416e24  tst w9,#0x1
  00416e28  csel x11,x8,x2,eq
  00416e2c  tst w27,#0x1
  00416e30  csel x10,x10,x28,eq
  00416e34  cmp x11,x10
  00416e38  b.ne 0x00516e88
  00416e3c  ldur x10,[x23, #0xf]
  00416e40  tst w27,#0x1
  00416e44  csel x1,x23,x10,eq
  00416e48  tbnz w9,#0x0,0x00516e7c
  00416e4c  cmp w9,#0x2
  00416e50  b.cc 0x00516e0c
  00416e54  add x9,x19,#0x11
  00416e58  ldrb w10,[x9]
  00416e5c  ldrb w11,[x1]
  00416e60  cmp w10,w11
  00416e64  b.ne 0x00516e88
  00416e68  subs x8,x8,#0x1
  00416e6c  add x9,x9,#0x1
  00416e70  add x1,x1,#0x1
  00416e74  b.ne 0x00516e58
  00416e78  b 0x00516e0c
  00416e7c  ldr x0,[x19, #0x20]
  00416e80  bl 0x00871500
  00416e84  cbz w0,0x00516e0c
  00416e88  ldr w24,[x19, #0x40]
  00416e8c  bl 0x007bb730
  00416e90  ldrb w27,[x22]
  00416e94  ldr x28,[x22, #0x8]
  00416e98  cmp w24,w0
  00416e9c  b.ge 0x00516e0c
  00416ea0  cbz x20,0x00516e08
  00416ea4  ldr w8,[x19, #0x40]
  00416ea8  ldr w9,[x20, #0x40]
  00416eac  cmp w8,w9
  00416eb0  b.lt 0x00516e08
  00416eb4  b 0x00516e0c
  00416eb8  cbz x20,0x0051704c
  00416ebc  mov x1,x20
  00416ec0  ldr w8,[x1, #0x28]!
  00416ec4  cbz w8,0x00516ed0
  00416ec8  mov w0,#0x1
  00416ecc  bl 0x00871980
  00416ed0  adrp x8,0x969000
  00416ed4  ldr x9,[x8, #0xae0]
  00416ed8  ldr x8,[x20, #0x8]
  00416edc  fmov d0,x9
  00416ee0  cnt v0.8B,v0.8B
  00416ee4  uaddlv h0,v0.8B
  00416ee8  fmov w12,s0
  00416eec  cmp x12,#0x1
  00416ef0  b.hi 0x00516f00
  00416ef4  sub x10,x9,#0x1
  00416ef8  and x8,x10,x8
  00416efc  b 0x00516f10
  00416f00  cmp x8,x9
  00416f04  b.cc 0x00516f10
  00416f08  udiv x10,x8,x9
  00416f0c  msub x8,x10,x9,x8
  00416f10  ldr x13,[x25, #0xad8]
  00416f14  ldr x11,[x20]
  00416f18  ldr x14,[x13, x8, LSL #0x3]
  00416f1c  mov x10,x14
  00416f20  ldr x14,[x14]
  00416f24  cmp x14,x20
  00416f28  b.ne 0x00516f1c
  00416f2c  cmp x10,x26
  00416f30  b.eq 0x00516f64
  00416f34  ldr x14,[x10, #0x8]
  00416f38  cmp x12,#0x1
  00416f3c  b.hi 0x00516f4c
  00416f40  sub x15,x9,#0x1
  00416f44  and x14,x14,x15
  00416f48  b 0x00516f5c
  00416f4c  cmp x14,x9
  00416f50  b.cc 0x00516f5c
  00416f54  udiv x15,x14,x9
  00416f58  msub x14,x15,x9,x14
  00416f5c  cmp x14,x8
  00416f60  b.eq 0x00516fa4
  00416f64  cbz x11,0x00516f9c
  00416f68  ldr x14,[x11, #0x8]
  00416f6c  cmp x12,#0x1
  00416f70  b.hi 0x00516f80
  00416f74  sub x15,x9,#0x1
  00416f78  and x15,x14,x15
  00416f7c  b 0x00516f94
  00416f80  cmp x14,x9
  00416f84  mov x15,x14
  00416f88  b.cc 0x00516f94
  00416f8c  udiv x15,x14,x9
  00416f90  msub x15,x15,x9,x14
  00416f94  cmp x15,x8
  00416f98  b.eq 0x00516fac
  00416f9c  str xzr,[x13, x8, LSL #0x3]
  00416fa0  ldr x11,[x20]
  00416fa4  cbz x11,0x00516fe4
  00416fa8  ldr x14,[x11, #0x8]
  00416fac  cmp x12,#0x1
  00416fb0  b.hi 0x00516fc0
  00416fb4  sub x9,x9,#0x1
  00416fb8  and x14,x14,x9
  00416fbc  b 0x00516fd0
  00416fc0  cmp x14,x9
  00416fc4  b.cc 0x00516fd0
  00416fc8  udiv x12,x14,x9
  00416fcc  msub x14,x12,x9,x14
  00416fd0  cmp x14,x8
  00416fd4  b.eq 0x00516fe4
  00416fd8  ldr x8,[x25, #0xad8]
  00416fdc  str x10,[x8, x14, LSL #0x3]
  00416fe0  ldr x11,[x20]
  00416fe4  str x11,[x10]
  00416fe8  adrp x9,0x969000
  00416fec  str xzr,[x20]
  00416ff0  ldr x8,[x9, #0xaf0]
  00416ff4  sub x8,x8,#0x1
  00416ff8  str x8,[x9, #0xaf0]
  00416ffc  ldr x19,[x20, #0x38]
  00417000  cbz x19,0x00517014
  00417004  add x1,x19,#0x8
  00417008  mov x0,#-0x1
  0041700c  bl 0x0086d350
  00417010  cbz x0,0x00517028
  00417014  ldrb w8,[x20, #0x10]
  00417018  tbz w8,#0x0,0x00516dd8
  0041701c  ldr x0,[x20, #0x20]
  00417020  bl 0x0086ac1c
  00417024  b 0x00516dd8
  00417028  ldr x8,[x19]
  0041702c  mov x0,x19
  00417030  ldr x8,[x8, #0x10]
  00417034  blr x8
  00417038  mov x0,x19
  0041703c  bl 0x00825464
  00417040  ldrb w8,[x20, #0x10]
  00417044  tbnz w8,#0x0,0x0051701c
  00417048  b 0x00516dd8
  0041704c  ldp x9,x8,[sp, #0x20]
  00417050  cmp x8,x9
  00417054  b.ne 0x00517094
  00417058  ldr x8,[sp, #0xb0]
  0041705c  ldr w11,[sp, #0x64]
  00417060  adrp x9,0x176000
  00417064  add x9,x9,#0x4d3
  00417068  adrp x10,0x176000
  0041706c  add x10,x10,#0xef2
  00417070  ldrb w8,[x8, #0x92]
  00417074  cmp w11,#0x0
  00417078  csel x9,x10,x9,eq
  0041707c  cmp w8,#0x0
  00417080  adrp x8,0x173000
  00417084  add x8,x8,#0x5bc
  00417088  csel x0,x9,x8,eq
  0041708c  mov w1,wzr
  00417090  bl 0x005a58f4
  00417094  ldrb w1,[sp, #0x118]
  00417098  add x8,sp,#0x118
  0041709c  add x0,x8,#0x8
  004170a0  bl 0x00366678
  004170a4  ldrb w8,[sp, #0x1a8]
  004170a8  tbnz w8,#0x0,0x00517118
  004170ac  ldrb w8,[sp, #0x1c0]
  004170b0  tbnz w8,#0x0,0x00517128
  004170b4  ldrb w8,[sp, #0x1e0]
  004170b8  tbz w8,#0x0,0x005170c4
  004170bc  ldr x0,[sp, #0x1f0]
  004170c0  bl 0x0086ac1c
  004170c4  ldrb w1,[sp, #0x240]
  004170c8  add x8,sp,#0x240
  004170cc  add x0,x8,#0x8
  004170d0  bl 0x00366678
  004170d4  ldr x8,[sp, #0x38]
  004170d8  ldr x8,[x8, #0x28]
  004170dc  ldur x9,[x29, #-0x48]
  004170e0  cmp x8,x9
  004170e4  b.ne 0x00517d10
  004170e8  add sp,sp,#0x3c0
  004170ec  ldp x20,x19,[sp, #0x80]
  004170f0  ldp x22,x21,[sp, #0x70]
  004170f4  ldp x24,x23,[sp, #0x60]
  004170f8  ldp x26,x25,[sp, #0x50]
  004170fc  ldp x28,x27,[sp, #0x40]
  00417100  ldp x29,x30,[sp, #0x30]
  00417104  ldp d9,d8,[sp, #0x20]
  00417108  ldp d11,d10,[sp, #0x10]
  0041710c  ldp d13,d12,[sp], #0x90
  00417110  autiasp
  00417114  ret
  00417118  ldr x0,[sp, #0x1b8]
  0041711c  bl 0x0086ac1c
  00417120  ldrb w8,[sp, #0x1c0]
  00417124  tbz w8,#0x0,0x005170b4
  00417128  ldr x0,[sp, #0x1d0]
  0041712c  bl 0x0086ac1c
  00417130  ldrb w8,[sp, #0x1e0]
  00417134  tbnz w8,#0x0,0x005170bc
  00417138  b 0x005170c4
  0041713c  mov w0,#0x20
  00417140  bl 0x0086ac5c
  00417144  ldurb w8,[x29, #-0xf0]
  00417148  mov x20,x0
  0041714c  cmp x8,#0x9
  00417150  b.hi 0x00517164
  00417154  adrp x9,0x877000
  00417158  add x9,x9,#0x420
  0041715c  ldr x19,[x9, x8, LSL #0x3]
  00417160  b 0x0051716c
  00417164  adrp x19,0x172000
  00417168  add x19,x19,#0x74b
  0041716c  stp xzr,xzr,[x29, #-0x90]
  00417170  stur xzr,[x29, #-0x80]
  00417174  adrp x0,0x16d000
  00417178  add x0,x0,#0x6b
  0041717c  mov w1,#0x33
  00417180  bl 0x00871570
  00417184  mov x21,x0
  00417188  mov x0,x19
  0041718c  mov w1,#0xa
  00417190  bl 0x00871570
  00417194  mov x8,x0
  00417198  sub x0,x29,#0x90
  0041719c  add x1,x8,x21
  004171a0  bl 0x0081bfd4
  004171a4  adrp x1,0x16d000
  004171a8  add x1,x1,#0x6b
  004171ac  sub x0,x29,#0x90
  004171b0  bl 0x00826470
  004171b4  sub x0,x29,#0x90
  004171b8  mov x1,x19
  004171bc  bl 0x00826470
  004171c0  mov w21,#0x1
  004171c4  sub x1,x29,#0x90
  004171c8  sub x2,x29,#0xf0
  004171cc  mov x8,x20
  004171d0  mov w0,#0x131
  004171d4  bl 0x0036edf8
  004171d8  ldr x8,[sp, #0x38]
  004171dc  ldr x8,[x8, #0x28]
  004171e0  ldur x9,[x29, #-0x48]
  004171e4  cmp x8,x9
  004171e8  b.ne 0x00517d10
  004171ec  adrp x1,0x876000
  004171f0  add x1,x1,#0x520
  004171f4  adrp x2,0x36b000
  004171f8  add x2,x2,#0x254
  004171fc  mov x0,x20
  00417200  mov w21,wzr
  00417204  bl 0x0086ad7c
  00417208  ldr x8,[sp, #0x38]
  0041720c  ldr x8,[x8, #0x28]
  00417210  ldur x9,[x29, #-0x48]
  00417214  cmp x8,x9
  00417218  b.ne 0x00517d10
  0041721c  sub x0,x29,#0xc0
  00417220  bl 0x002e4b14
  00417224  ldr x8,[sp, #0x38]
  00417228  ldr x8,[x8, #0x28]
  0041722c  ldur x9,[x29, #-0x48]
  00417230  cmp x8,x9
  00417234  b.ne 0x00517d10
  00417238  mov x0,x22
  0041723c  bl 0x002e4b14
  00417240  ldr x8,[sp, #0x38]
  00417244  ldr x8,[x8, #0x28]
  00417248  ldur x9,[x29, #-0x48]
  0041724c  cmp x8,x9
  00417250  b.ne 0x00517d10
  00417254  add x0,sp,#0x1c0
  00417258  bl 0x002e4b14
  0041725c  ldr x8,[sp, #0x38]
  00417260  ldr x8,[x8, #0x28]
  00417264  ldur x9,[x29, #-0x48]
  00417268  cmp x8,x9
  0041726c  b.ne 0x00517d10
  00417270  adrp x0,0x969000
  00417274  add x0,x0,#0xa70
  00417278  bl 0x003d8f14
  0041727c  ldr x8,[sp, #0x38]
  00417280  ldr x8,[x8, #0x28]
  00417284  ldur x9,[x29, #-0x48]
  00417288  cmp x8,x9
  0041728c  b.ne 0x00517d10
  00417290  bl 0x002e1818
  00417294  adrp x19,0x969000
  00417298  add x19,x19,#0x998
  0041729c  mov x0,x19
  004172a0  bl 0x008508d4
  004172a4  cbz w0,0x005143d0
  004172a8  movi v0.2D,#0x0
  004172ac  nop
  004172b0  adr x0,0x50d25c
  004172b4  adrp x2,0x876000
  004172b8  add x2,x2,#0x4b0
  004172bc  add x1,x19,#0x470
  004172c0  str xzr,[x19, #0x5d0]
  004172c4  str q0,[x19, #0x5c0]
  004172c8  str q0,[x19, #0x5b0]
  004172cc  str q0,[x19, #0x5a0]
  004172d0  str q0,[x19, #0x590]
  004172d4  str q0,[x19, #0x580]
  004172d8  str q0,[x19, #0x570]
  004172dc  str q0,[x19, #0x560]
  004172e0  str q0,[x19, #0x550]
  004172e4  str q0,[x19, #0x540]
  004172e8  str q0,[x19, #0x530]
  004172ec  str q0,[x19, #0x520]
  004172f0  str q0,[x19, #0x510]
  004172f4  str q0,[x19, #0x500]
  004172f8  str q0,[x19, #0x4f0]
  004172fc  str q0,[x19, #0x4e0]
  00417300  str q0,[x19, #0x4d0]
  00417304  str q0,[x19, #0x4c0]
  00417308  str q0,[x19, #0x4b0]
  0041730c  str q0,[x19, #0x4a0]
  00417310  str q0,[x19, #0x490]
  00417314  str q0,[x19, #0x480]
  00417318  str q0,[x19, #0x470]
  0041731c  bl 0x00871480
  00417320  mov x0,x19
  00417324  bl 0x00850a04
  00417328  b 0x005143d0
  0041732c  ldr x8,[sp, #0x38]
  00417330  ldr x8,[x8, #0x28]
  00417334  ldur x9,[x29, #-0x48]
  00417338  cmp x8,x9
  0041733c  b.ne 0x00517d10
  00417340  sub x0,x29,#0x90
  00417344  bl 0x002e4b14
  00417348  adrp x19,0x969000
  0041734c  add x19,x19,#0x9a8
  00417350  mov x0,x19
  00417354  bl 0x008508d4
  00417358  cbz w0,0x00515de4
  0041735c  mov x1,x19
  00417360  adrp x0,0x3cc000
  00417364  add x0,x0,#0x1b4
  00417368  adrp x2,0x876000
  0041736c  add x2,x2,#0x4b0
  00417370  stp xzr,xzr,[x19, #0xd0]
  00417374  str xzr,[x1, #0xc8]!
  00417378  bl 0x00871480
  0041737c  mov x0,x19
  00417380  bl 0x00850a04
  00417384  b 0x00515de4
  00417388  ldr x8,[sp, #0x38]
  0041738c  ldr x8,[x8, #0x28]
  00417390  ldur x9,[x29, #-0x48]
  00417394  cmp x8,x9
  00417398  b.ne 0x00517d10
  0041739c  sub x0,x29,#0x90
  004173a0  bl 0x002e4b14
  004173a4  ldr x8,[sp, #0x38]
  004173a8  ldr x8,[x8, #0x28]
  004173ac  ldur x9,[x29, #-0x48]
  004173b0  cmp x8,x9
  004173b4  b.ne 0x00517d10
  004173b8  sub x0,x29,#0x90
  004173bc  bl 0x002e4b14
  00417d10  bl 0x008714c0
*/

/* ELF VA 0x00417d14 | FUN_00517d14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00517d14(void)

{
  undefined *puVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  uint uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  float fVar14;
  ulong local_a0;
  ulong uStack_98;
  char *local_90;
  ulong local_88;
  ulong local_80;
  void *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((char)DAT_00968e1c != '\0') {
    FUN_007ce26c("custom-number",0);
    DAT_00968e1c = DAT_00968e1c & 0xff00;
  }
  lVar7 = FUN_007c6f60();
  local_88 = CONCAT44((float)((ulong)*(undefined8 *)(lVar7 + 8) >> 0x20) +
                      (float)((ulong)*(undefined8 *)(lVar7 + 0x10) >> 0x20) * 0.5,
                      (float)*(undefined8 *)(lVar7 + 8) + (float)*(undefined8 *)(lVar7 + 0x10) * 0.5
                     );
  local_70 = 0x3f0000003f000000;
  FUN_007cb1b4(&local_88,1,&local_70);
  uVar13 = NEON_fmov(0xc1c00000,4);
                    /* catch() { ... } // from try @ 00517cb0 with catch @ 00517d94 */
  local_88 = NEON_fminnm(CONCAT44((float)((ulong)*(undefined8 *)(lVar7 + 0x20) >> 0x20) +
                                  (float)((ulong)uVar13 >> 0x20),
                                  (float)*(undefined8 *)(lVar7 + 0x20) + (float)uVar13),
                         0x43f5000043d20000,4);
  FUN_007c1ecc(&local_88,1);
  uVar8 = FUN_007cec40("custom-number",0,7);
  iVar4 = DAT_00968e18;
  if ((uVar8 & 1) == 0) goto LAB_00518004;
  if (((int)DAT_00968e10 == 0) || (iVar6 = FUN_007bb730(), iVar4 != iVar6)) {
    DAT_00968e18 = -1;
    DAT_00968e10 = 0;
    DAT_00968e1c = 0;
    DAT_00968e28 = 0;
    DAT_00968e30 = 0;
    DAT_00968e20 = 0;
    if ((_DAT_00968e38 & 1) != 0) {
      free(DAT_00968e48);
    }
    _DAT_00968e38 = 0;
    DAT_00968e40 = 0;
    DAT_00968e48 = (char *)0x0;
    if ((_DAT_00968e50 & 1) != 0) {
      free(DAT_00968e60);
    }
    _DAT_00968e50 = 0;
    DAT_00968e58 = 0;
    DAT_00968e60 = (undefined *)0x0;
LAB_00517ffc:
    FUN_007ce898();
  }
  else {
    FUN_005adf58();
    fVar11 = (float)FUN_00563ea8();
    lVar7 = FUN_007b568c();
    local_88 = (ulong)(uint)-(fVar11 + *(float *)(lVar7 + 0x50)) << 0x20;
    FUN_007c8038("number-keys",&local_88,0,0);
    FUN_005a5954(&DAT_00176000,0);
                    /* catch() { ... } // from try @ 00517f04 with catch @ 00517e64 */
    pcVar9 = &DAT_00968e39;
    if ((_DAT_00968e38 & 1) != 0) {
      pcVar9 = DAT_00968e48;
    }
    FUN_007f6928(&DAT_001719b1,pcVar9);
    FUN_007f65c4(DAT_00968e20,DAT_00968e28,&DAT_0016eb29);
    uVar8 = _DAT_00968e50 >> 1 & 0x7f;
    if ((_DAT_00968e50 & 1) != 0) {
      uVar8 = DAT_00968e58;
    }
    if (uVar8 != 0) {
      puVar1 = &DAT_00968e51;
      if ((_DAT_00968e50 & 1) != 0) {
        puVar1 = DAT_00968e60;
      }
      FUN_005649ec(puVar1,3);
    }
    lVar7 = FUN_007b568c();
    fVar14 = *(float *)(lVar7 + 0x4c);
    fVar11 = (float)FUN_007c8878();
    fVar11 = (fVar11 + fVar14 * -2.0) / 3.0;
    uVar12 = FUN_00563ea8();
    uVar10 = 1;
    do {
                    /* try { // try from 00517f04 to 00617f53 has its CatchHandler @ 00517e64 */
      FUN_00826f38(&local_88,uVar10);
      pvVar2 = (void *)((ulong)&local_88 | 1);
      if ((local_88 & 1) != 0) {
        pvVar2 = local_78;
      }
                    /* catch() { ... } // from try @ 00517ef4 with catch @ 00517f28 */
      uVar8 = FUN_0056402c(fVar11,uVar12,pvVar2,0);
      if ((uVar8 & 1) != 0) {
        uVar8 = _DAT_00968e38 >> 1 & 0x7f;
        if ((_DAT_00968e38 & 1) != 0) {
          uVar8 = DAT_00968e40;
        }
        if (uVar8 < 0x18) {
          uVar8 = local_88 >> 1 & 0x7f;
          pvVar2 = (void *)((ulong)&local_88 | 1);
          if ((local_88 & 1) != 0) {
            uVar8 = local_80;
            pvVar2 = local_78;
          }
          FUN_0081b7f0(&DAT_00968e38,pvVar2,uVar8);
        }
      }
      if (0x55555555 < (uVar10 & 0xff) * -0x55555555) {
        FUN_007cd9d4(0,0xbf800000);
      }
      if ((local_88 & 1) != 0) {
        free(local_78);
      }
                    /* try { // try from 00517ef4 to 00617f03 has its CatchHandler @ 00517f28 */
      uVar10 = uVar10 + 1;
    } while (uVar10 != 10);
    uVar8 = FUN_0056402c(fVar11,uVar12,&DAT_0017478a,0);
    if ((uVar8 & 1) != 0) {
      uVar8 = _DAT_00968e38 >> 1 & 0x7f;
      if ((_DAT_00968e38 & 1) != 0) {
        uVar8 = DAT_00968e40;
      }
      if (uVar8 != 0) {
        pcVar9 = &DAT_00968e39;
        if ((_DAT_00968e38 & 1) != 0) {
          pcVar9 = DAT_00968e48;
        }
        if (*pcVar9 == '-') {
          FUN_00825f70(&DAT_00968e38,0,1);
          goto LAB_005180bc;
        }
      }
      FUN_00825c74(&DAT_00968e38,0,&DAT_00174cd2);
    }
LAB_005180bc:
    FUN_007cd9d4(0,0xbf800000);
    uVar8 = FUN_0056402c(fVar11,uVar12,&DAT_00174768,0);
    if ((uVar8 & 1) != 0) {
      uVar8 = _DAT_00968e38 >> 1 & 0x7f;
      if ((_DAT_00968e38 & 1) != 0) {
        uVar8 = DAT_00968e40;
      }
      if (uVar8 < 0x18) {
        FUN_0081bba8(&DAT_00968e38,0x30);
      }
    }
    FUN_007cd9d4(0,0xbf800000);
    FUN_007cae1c(DAT_00968e1c._1_1_);
    uVar8 = FUN_0056402c(fVar11,uVar12,&DAT_0016f9b9,0);
    if ((((uVar8 & 1) != 0) && (lVar7 = FUN_00825c04(&DAT_00968e38,0x2e,0), lVar7 == -1)) &&
       (DAT_00968e1c._1_1_ == '\0')) {
      FUN_0081bba8(&DAT_00968e38,0x2e);
    }
    FUN_007caee8();
    uVar8 = FUN_0056402c(fVar11,uVar12,&DAT_00176f2f,0);
    if ((uVar8 & 1) != 0) {
      uVar8 = _DAT_00968e38 >> 1 & 0x7f;
      if ((_DAT_00968e38 & 1) != 0) {
        uVar8 = DAT_00968e40;
      }
      if (uVar8 != 0) {
        uVar8 = uVar8 - 1;
        pcVar9 = DAT_00968e48;
        uVar5 = uVar8;
        if ((_DAT_00968e38 & 1) == 0) {
          _DAT_00968e38 = CONCAT71(_DAT_00968e39,(char)((int)uVar8 << 1));
          pcVar9 = &DAT_00968e39;
          uVar5 = DAT_00968e40;
        }
        DAT_00968e40 = uVar5;
        pcVar9[uVar8] = '\0';
      }
    }
    FUN_007cd9d4(0,0xbf800000);
    uVar8 = FUN_0056402c(fVar14 + fVar11 * 2.0,uVar12,&DAT_00172d64,0);
    if ((uVar8 & 1) != 0) {
      if ((_DAT_00968e38 & 1) == 0) {
        _DAT_00968e38 = _DAT_00968e38 & 0xffffffffffff0000;
      }
      else {
        *DAT_00968e48 = '\0';
        DAT_00968e40 = 0;
      }
    }
    FUN_007c8b14();
    fVar11 = (float)FUN_007c8878();
    uVar8 = FUN_0056402c((fVar11 - fVar14) * 0.5,0,&DAT_001709ba,0);
    if ((uVar8 & 1) != 0) {
      DAT_00968e18 = -1;
      DAT_00968e10 = 0;
      DAT_00968e1c = 0;
      DAT_00968e28 = 0;
      DAT_00968e30 = 0;
      DAT_00968e20 = 0;
      if ((_DAT_00968e38 & 1) != 0) {
        free(DAT_00968e48);
      }
      _DAT_00968e38 = 0;
      DAT_00968e40 = 0;
      DAT_00968e48 = (char *)0x0;
      if ((_DAT_00968e50 & 1) != 0) {
        free(DAT_00968e60);
      }
      _DAT_00968e50 = 0;
      DAT_00968e58 = 0;
      DAT_00968e60 = (undefined *)0x0;
      FUN_007ce898();
    }
    FUN_007cd9d4(0,0xbf800000);
    uVar8 = FUN_0056402c(0xbf800000,0,&DAT_0017478e,1);
    if ((uVar8 & 1) != 0) {
      local_88 = 0;
      if ((_DAT_00968e38 & 1) == 0) {
        uStack_98 = DAT_00968e40;
        local_a0 = _DAT_00968e38;
        local_90 = DAT_00968e48;
      }
      else {
        FUN_002f188c(&local_a0,DAT_00968e48,DAT_00968e40);
      }
      uVar8 = FUN_005240d0(DAT_00968e20,DAT_00968e28,&local_a0,DAT_00968e1c._1_1_,&local_88);
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
      if ((uVar8 & 1) != 0) {
        DAT_00968e30 = local_88;
        DAT_00968e10 = DAT_00968e10 << 0x20;
        goto LAB_00517ffc;
      }
      thunk_FUN_00826214(&DAT_00968e50,&DAT_00172840);
    }
  }
  FUN_007ceab4();
LAB_00518004:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004183c8 | FUN_005183c8 */

void FUN_005183c8(long param_1)

{
  long *plVar1;
  
  if ((*(byte *)(param_1 + 0x78) & 1) != 0) {
    free(*(void **)(param_1 + 0x88));
  }
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    free(*(void **)(param_1 + 0x70));
  }
  FUN_00366678(param_1 + 0x58,*(undefined1 *)(param_1 + 0x50));
  FUN_00366678(param_1 + 0x48,*(undefined1 *)(param_1 + 0x40));
  FUN_00366678(param_1 + 0x38,*(undefined1 *)(param_1 + 0x30));
  FUN_00366678(param_1 + 0x28,*(undefined1 *)(param_1 + 0x20));
  plVar1 = (long *)(param_1 + 8);
  if (*plVar1 != 0) {
    FUN_0051aab8(plVar1);
    free((void *)*plVar1);
    return;
  }
  return;
}


/* ELF VA 0x00418470 | FUN_00518470 */

void FUN_00518470(byte *param_1,long *param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  ulong __n;
  byte *pbVar3;
  
  if (param_3 == 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    return;
  }
  uVar1 = (**(code **)(*param_2 + 0x558))(param_2,param_3);
  if (0x200000 < uVar1) {
    uVar2 = FUN_0086ac5c(0x10);
    FUN_008257ac(uVar2,"Custom message too large");
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar2,&PTR_PTR_0087b328,FUN_00850f64);
  }
  __n = (ulong)uVar1;
  if (uVar1 < 0x17) {
    pbVar3 = param_1 + 1;
    *param_1 = (byte)(uVar1 << 1);
    if (uVar1 == 0) goto LAB_00518514;
  }
  else {
    pbVar3 = (byte *)FUN_0086ab34((__n | 0xf) + 1);
    *(ulong *)(param_1 + 8) = __n;
    *(byte **)(param_1 + 0x10) = pbVar3;
    *(ulong *)param_1 = (__n | 0xf) + 2;
  }
  memset(pbVar3,0,__n);
LAB_00518514:
  pbVar3[__n] = 0;
  pbVar3 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
  }
  (**(code **)(*param_2 + 0x640))(param_2,param_3,0,uVar1,pbVar3);
  return;
}


/* ELF VA 0x004185c0 | FUN_005185c0 */

void FUN_005185c0(long *param_1,long *param_2,long param_3)

{
  char *__s;
  size_t __n;
  void *__dest;
  
  if ((param_3 == 0) ||
     (__s = (char *)(**(code **)(*param_2 + 0x548))(param_2,param_3,0), __s == (char *)0x0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (__n < 0x17) {
                    /* try { // try from 00518624 to 006186db has its CatchHandler @ 00518624
                       catch() { ... } // from try @ 00518624 with catch @ 00518624
                       catch() { ... } // from try @ 00518720 with catch @ 00518624 */
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00518670;
  }
  else {
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
    param_1[1] = __n;
    param_1[2] = (long)__dest;
    *param_1 = (__n | 0xf) + 2;
  }
  memmove(__dest,__s,__n);
LAB_00518670:
  *(undefined1 *)((long)__dest + __n) = 0;
  (**(code **)(*param_2 + 0x550))(param_2,param_3,__s);
  return;
}


/* ELF VA 0x004186cc | FUN_005186cc */

void FUN_005186cc(long param_1)

{
                    /* try { // try from 005186dc to 006186e7 has its CatchHandler @ 00518750 */
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
                    /* try { // try from 00518714 to 0061871f has its CatchHandler @ 00518738 */
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x0041871c | FUN_0051871c */

void FUN_0051871c(void)

{
                    /* try { // try from 00518720 to 00618767 has its CatchHandler @ 00518624 */
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00418734 | FUN_00518734 */

void FUN_00518734(long param_1)

{
  long lVar1;
  long *plVar2;
  
                    /* catch() { ... } // from try @ 00518714 with catch @ 00518738 */
  plVar2 = *(long **)(param_1 + 8);
                    /* catch() { ... } // from try @ 005186dc with catch @ 00518750 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x00418790 | FUN_00518790 */

void FUN_00518790(byte *param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x48);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = param_1[0x18];
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = param_1[0x18];
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x0041881c | FUN_0051881c */

/* WARNING: Type propagation algorithm not settling */

void FUN_0051881c(long param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  long *plVar5;
  byte *pbVar6;
  byte *pbVar7;
  long local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar5 = *(long **)(param_1 + 0x138);
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_00825464(plVar5);
  }
  plVar5 = *(long **)(param_1 + 0x128);
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_00825464(plVar5);
  }
  pbVar6 = *(byte **)(param_1 + 0x108);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x110);
    pbVar7 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar7 = pbVar4 + -0x18;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar7;
      } while (pbVar7 != pbVar6);
      pbVar7 = *(byte **)(param_1 + 0x108);
    }
    *(byte **)(param_1 + 0x110) = pbVar6;
    free(pbVar7);
  }
  pbVar6 = *(byte **)(param_1 + 0xf0);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0xf8);
    pbVar7 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar7 = pbVar4 + -0x18;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar7;
      } while (pbVar7 != pbVar6);
      pbVar7 = *(byte **)(param_1 + 0xf0);
    }
    *(byte **)(param_1 + 0xf8) = pbVar6;
    free(pbVar7);
  }
  pbVar6 = *(byte **)(param_1 + 0xd8);
  if (pbVar6 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0xe0);
    pbVar7 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar7 = pbVar4 + -0x18;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar7;
      } while (pbVar7 != pbVar6);
      pbVar7 = *(byte **)(param_1 + 0xd8);
    }
    *(byte **)(param_1 + 0xe0) = pbVar6;
    free(pbVar7);
  }
  if ((*(byte *)(param_1 + 0xb8) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xa0);
  }
  else {
    free(*(void **)(param_1 + 200));
    bVar1 = *(byte *)(param_1 + 0xa0);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x88);
  }
  else {
    free(*(void **)(param_1 + 0xb0));
    bVar1 = *(byte *)(param_1 + 0x88);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x70);
  }
  else {
    free(*(void **)(param_1 + 0x98));
    bVar1 = *(byte *)(param_1 + 0x70);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x58);
  }
  else {
    free(*(void **)(param_1 + 0x80));
    bVar1 = *(byte *)(param_1 + 0x58);
  }
  if ((bVar1 & 1) == 0) {
    pbVar6 = *(byte **)(param_1 + 0x40);
  }
  else {
    free(*(void **)(param_1 + 0x68));
    pbVar6 = *(byte **)(param_1 + 0x40);
  }
  if (pbVar6 == (byte *)0x0) {
    plVar5 = *(long **)(param_1 + 0x38);
  }
  else {
    pbVar4 = *(byte **)(param_1 + 0x48);
    pbVar7 = pbVar6;
    if (pbVar4 != pbVar6) {
      do {
        pbVar7 = pbVar4 + -0x18;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar7;
      } while (pbVar7 != pbVar6);
      pbVar7 = *(byte **)(param_1 + 0x40);
    }
    *(byte **)(param_1 + 0x48) = pbVar6;
    free(pbVar7);
    plVar5 = *(long **)(param_1 + 0x38);
  }
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_00825464(plVar5);
  }
  plVar5 = *(long **)(param_1 + 0x28);
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_00825464(plVar5);
  }
  local_40 = param_1 + 8;
  FUN_00518d3c(&local_40);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00418af4 | FUN_00518af4 */

undefined8 * FUN_00518af4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *__ptr;
  undefined1 uVar5;
  byte bVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  void *pvVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  lVar12 = param_1[1] - *param_1;
  lVar7 = lVar12 >> 4;
  uVar1 = lVar7 * -0x3333333333333333 + 1;
  if (uVar1 < 0x333333333333334) {
    lVar9 = param_1[2] - *param_1 >> 4;
    uVar10 = lVar9 * -0x6666666666666666;
    if (uVar10 < uVar1 || uVar10 - uVar1 == 0) {
      uVar10 = uVar1;
    }
    if (0x199999999999998 < (ulong)(lVar9 * -0x3333333333333333)) {
      uVar10 = 0x333333333333333;
    }
    if (uVar10 < 0x333333333333334) {
      lVar9 = FUN_0086ab34(uVar10 * 0x50);
      uVar14 = *param_2;
      puVar3 = (undefined8 *)(lVar9 + lVar12);
      lVar7 = lVar9 + lVar7 * 0x10;
      uVar8 = param_2[2];
      uVar5 = *(undefined1 *)(param_2 + 7);
      puVar3[1] = param_2[1];
      *puVar3 = uVar14;
      uVar16 = param_2[4];
      uVar15 = param_2[3];
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      puVar3[2] = uVar8;
      uVar8 = param_2[5];
      uVar14 = param_2[6];
      *(undefined8 *)(lVar7 + 0x20) = uVar16;
      *(undefined8 *)(lVar7 + 0x18) = uVar15;
      uVar16 = param_2[9];
      uVar15 = param_2[8];
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      puVar2 = puVar3 + 10;
      *(undefined1 *)(lVar7 + 0x38) = uVar5;
      pvVar4 = (void *)*param_1;
      __ptr = (void *)param_1[1];
      *(undefined8 *)(lVar7 + 0x28) = uVar8;
      *(undefined8 *)(lVar7 + 0x30) = uVar14;
      lVar9 = lVar9 + uVar10 * 0x50;
      *(undefined8 *)(lVar7 + 0x48) = uVar16;
      *(undefined8 *)(lVar7 + 0x40) = uVar15;
      if (__ptr == pvVar4) {
        *param_1 = (long)puVar3;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar9;
      }
      else {
        lVar7 = 0;
        do {
          lVar12 = lVar7 + -0x50;
          uVar14 = *(undefined8 *)((long)__ptr + lVar7 + -0x48);
          uVar8 = *(undefined8 *)((long)__ptr + lVar7 + -0x50);
          *(undefined8 *)((long)puVar3 + lVar7 + -0x40) =
               *(undefined8 *)((long)__ptr + lVar7 + -0x40);
          *(undefined8 *)((long)puVar3 + lVar7 + -0x48) = uVar14;
          *(undefined8 *)((long)puVar3 + lVar7 + -0x50) = uVar8;
          uVar14 = *(undefined8 *)((long)__ptr + lVar7 + -0x30);
          uVar8 = *(undefined8 *)((long)__ptr + lVar7 + -0x38);
          *(undefined8 *)((long)__ptr + lVar7 + -0x48) = 0;
          *(undefined8 *)((long)__ptr + lVar7 + -0x40) = 0;
          *(undefined8 *)((long)__ptr + lVar7 + -0x50) = 0;
                    /* catch() { ... } // from try @ 00518ca4 with catch @ 00518c14 */
          *(undefined8 *)((long)puVar3 + lVar7 + -0x28) =
               *(undefined8 *)((long)__ptr + lVar7 + -0x28);
          *(undefined8 *)((long)puVar3 + lVar7 + -0x30) = uVar14;
          *(undefined8 *)((long)puVar3 + lVar7 + -0x38) = uVar8;
          uVar8 = *(undefined8 *)((long)__ptr + lVar7 + -0x20);
          *(undefined8 *)((long)__ptr + lVar7 + -0x30) = 0;
          *(undefined8 *)((long)__ptr + lVar7 + -0x28) = 0;
          *(undefined8 *)((long)__ptr + lVar7 + -0x38) = 0;
          *(undefined1 *)((long)puVar3 + lVar7 + -0x18) =
               *(undefined1 *)((long)__ptr + lVar7 + -0x18);
          *(undefined8 *)((long)puVar3 + lVar7 + -0x20) = uVar8;
          uVar8 = *(undefined8 *)((long)__ptr + lVar7 + -0x10);
          *(undefined8 *)((long)puVar3 + lVar7 + -8) = *(undefined8 *)((long)__ptr + lVar7 + -8);
          *(undefined8 *)((long)puVar3 + lVar7 + -0x10) = uVar8;
          *(undefined8 *)((long)__ptr + lVar7 + -0x10) = 0;
          *(undefined8 *)((long)__ptr + lVar7 + -8) = 0;
          lVar7 = lVar12;
        } while ((void *)((long)__ptr + lVar12) != pvVar4);
        pvVar4 = (void *)*param_1;
        pvVar13 = (void *)param_1[1];
        *param_1 = (long)puVar3 + lVar12;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar9;
        __ptr = pvVar13;
        for (; pvVar13 != pvVar4; pvVar13 = (void *)((long)pvVar13 + -0x50)) {
          plVar11 = *(long **)((long)pvVar13 + -8);
          if ((plVar11 == (long *)0x0) ||
             (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar7 != 0)) {
            if ((*(byte *)((long)pvVar13 + -0x38) & 1) != 0) goto LAB_00518cc0;
LAB_00518c94:
                    /* try { // try from 00518c94 to 00618ca3 has its CatchHandler @ 00518cc8 */
            bVar6 = *(byte *)((long)pvVar13 + -0x50);
          }
          else {
                    /* try { // try from 00518ca4 to 00618cf3 has its CatchHandler @ 00518c14 */
            (**(code **)(*plVar11 + 0x10))(plVar11);
            FUN_00825464(plVar11);
            if ((*(byte *)((long)pvVar13 + -0x38) & 1) == 0) goto LAB_00518c94;
LAB_00518cc0:
            free(*(void **)((long)pvVar13 + -0x28));
                    /* catch() { ... } // from try @ 00518c94 with catch @ 00518cc8 */
            bVar6 = *(byte *)((long)pvVar13 + -0x50);
          }
          if ((bVar6 & 1) != 0) {
            free(*(void **)((long)pvVar13 + -0x40));
          }
          __ptr = pvVar4;
        }
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      return puVar2;
    }
  }
  else {
    FUN_00518d24(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x00418d24 | FUN_00518d24 */

void FUN_00518d24(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00418d3c | FUN_00518d3c */

void FUN_00518d3c(undefined8 *param_1)

{
  byte bVar1;
  long lVar2;
  void *__ptr;
  long *plVar3;
  undefined8 *puVar4;
  void *pvVar5;
  void *pvVar6;
  
  puVar4 = (undefined8 *)*param_1;
  pvVar5 = (void *)*puVar4;
  if (pvVar5 == (void *)0x0) {
    return;
  }
  pvVar6 = (void *)puVar4[1];
  __ptr = pvVar5;
  if (pvVar6 != pvVar5) {
    do {
      plVar3 = *(long **)((long)pvVar6 + -8);
      if ((plVar3 == (long *)0x0) ||
         (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)) {
        if ((*(byte *)((long)pvVar6 + -0x38) & 1) == 0) goto LAB_00518da4;
LAB_00518dd0:
        free(*(void **)((long)pvVar6 + -0x28));
        bVar1 = *(byte *)((long)pvVar6 + -0x50);
      }
      else {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_00825464(plVar3);
        if ((*(byte *)((long)pvVar6 + -0x38) & 1) != 0) goto LAB_00518dd0;
LAB_00518da4:
        bVar1 = *(byte *)((long)pvVar6 + -0x50);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar6 + -0x40));
      }
      pvVar6 = (void *)((long)pvVar6 + -0x50);
    } while (pvVar6 != pvVar5);
    __ptr = *(void **)*param_1;
  }
  puVar4[1] = pvVar5;
  free(__ptr);
  return;
}


/* ELF VA 0x00418e28 | FUN_00518e28 */

void FUN_00518e28(undefined1 *param_1,byte *param_2,long *param_3,uint param_4,uint param_5)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  long **pplVar5;
  long lVar6;
  byte *local_1a0;
  byte *pbStack_198;
  long local_190 [4];
  long *local_170 [2];
  long local_160 [4];
  long *local_140;
  void *local_f0;
  void *local_e8;
  byte local_d8;
  void *local_c8;
  long local_90 [4];
  long *local_70 [3];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_2;
  uVar1 = *(ulong *)(param_2 + 8);
  local_1a0 = *(byte **)(param_2 + 0x10);
  plVar4 = (long *)param_3[4];
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if ((bVar2 & 1) == 0) {
    local_1a0 = param_2 + 1;
    uVar1 = (ulong)(bVar2 >> 1);
  }
  pbStack_198 = local_1a0 + uVar1;
  if (plVar4 == (long *)0x0) {
    local_170[0] = (long *)0x0;
LAB_00518ebc:
    pplVar5 = local_70;
LAB_00518f04:
    *pplVar5 = (long *)0x0;
  }
  else {
    if (plVar4 == param_3) {
      local_170[0] = local_190;
      (**(code **)(*param_3 + 0x18))(param_3,local_190);
    }
    else {
      local_170[0] = (long *)(**(code **)(*plVar4 + 0x10))();
    }
    if (local_170[0] == (long *)0x0) goto LAB_00518ebc;
    if (local_170[0] != local_190) {
      pplVar5 = local_170;
      local_70[0] = local_170[0];
      goto LAB_00518f04;
    }
    local_70[0] = local_90;
    (**(code **)(local_190[0] + 0x18))(local_190,local_90);
  }
                    /* catch() { ... } // from try @ 00518fb0 with catch @ 00518f18 */
  FUN_0041e308(local_160,&local_1a0,local_90,param_4 & 1,param_5 & 1);
  if (local_70[0] == local_90) {
    lVar6 = 4;
    plVar4 = local_90;
LAB_00518f44:
    (**(code **)(*plVar4 + lVar6 * 8))();
  }
  else if (local_70[0] != (long *)0x0) {
    lVar6 = 5;
    plVar4 = local_70[0];
    goto LAB_00518f44;
  }
  FUN_0041dba0(local_160,1,param_1);
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  if (local_140 == local_160) {
    lVar6 = 4;
                    /* try { // try from 00518fa0 to 00618faf has its CatchHandler @ 00518fd4 */
    local_140 = local_160;
LAB_00518fa4:
    (**(code **)(*local_140 + lVar6 * 8))();
  }
  else if (local_140 != (long *)0x0) {
    lVar6 = 5;
    goto LAB_00518fa4;
  }
                    /* try { // try from 00518fb0 to 00618fff has its CatchHandler @ 00518f18 */
  if (local_170[0] == local_190) {
    lVar6 = 4;
    plVar4 = local_190;
  }
  else {
    if (local_170[0] == (long *)0x0) goto LAB_00518fe0;
    lVar6 = 5;
    plVar4 = local_170[0];
  }
                    /* catch() { ... } // from try @ 00518fa0 with catch @ 00518fd4 */
  (**(code **)(*plVar4 + lVar6 * 8))();
LAB_00518fe0:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x004190d4 | FUN_005190d4 */

void FUN_005190d4(long *param_1,char *param_2,undefined8 param_3,char *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  void *__dest;
  long *plVar6;
  long *plVar7;
  long *plVar8;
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
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
                    /* try { // try from 005192e0 to 006192ef has its CatchHandler @ 00519314 */
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 005192f0 to 0061933f has its CatchHandler @ 00519258 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00519384;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x005191d8:
    if ((uVar4 & 1) == 0) goto LAB_00519220;
LAB_005191dc:
    __n = strlen(param_4);
    if (0xffffffffffffffef < __n) {
                    /* catch() { ... } // from try @ 005192e0 with catch @ 00519314 */
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(param_1);
      }
      goto LAB_00519384;
    }
    if (__n < 0x17) {
      __dest = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
      if (__n != 0) goto LAB_00519258;
    }
    else {
      __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
      param_1[1] = __n;
      param_1[2] = (long)__dest;
      *param_1 = (__n | 0xf) + 2;
LAB_00519258:
                    /* catch() { ... } // from try @ 005192f0 with catch @ 00519258 */
      memcpy(__dest,param_4,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x005191d8;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_005191dc;
LAB_00519220:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00519384:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00419388 | FUN_00519388 */

void FUN_00519388(long *param_1,char *param_2,undefined8 param_3,char *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  void *__dest;
  long *plVar6;
  long *plVar7;
  long *plVar8;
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
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00519638;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0051948c:
    if ((uVar4 & 1) == 0) goto LAB_005194d4;
LAB_00519490:
    __n = strlen(param_4);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(param_1);
      }
      goto LAB_00519638;
    }
    if (__n < 0x17) {
      __dest = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
      if (__n != 0) goto LAB_0051950c;
    }
    else {
      __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
      param_1[1] = __n;
      param_1[2] = (long)__dest;
      *param_1 = (__n | 0xf) + 2;
LAB_0051950c:
      memcpy(__dest,param_4,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0051948c;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_00519490;
LAB_005194d4:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00519638:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041963c | FUN_0051963c */

void FUN_0051963c(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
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
                    /* catch() { ... } // from try @ 005196fc with catch @ 00519664 */
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0051986c;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
                    /* try { // try from 005196ec to 006196fb has its CatchHandler @ 00519720 */
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
                    /* try { // try from 005196fc to 0061974b has its CatchHandler @ 00519664 */
  if (*param_2 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x00519740:
    if ((uVar4 & 1) == 0) goto LAB_00519770;
LAB_00519744:
    uVar9 = param_4[1];
    uVar5 = *param_4;
    *(undefined1 *)param_4 = 0;
    param_4[1] = 0;
    param_1[1] = uVar9;
    *param_1 = uVar5;
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x00519740;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
                    /* catch() { ... } // from try @ 005196ec with catch @ 00519720 */
    if ((uVar4 & 1) != 0) goto LAB_00519744;
LAB_00519770:
    uVar5 = FUN_00395b68(&local_78);
    FUN_0036dc54(param_1,uVar5);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0051986c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00419870 | FUN_00519870 */

void FUN_00519870(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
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
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 00519a44 to 00619a53 has its CatchHandler @ 00519a78 */
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00519a54 to 00619aa3 has its CatchHandler @ 005199b4 */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00519aa0;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x00519974:
    if ((uVar4 & 1) == 0) goto LAB_005199a4;
LAB_00519978:
    uVar9 = param_4[1];
    uVar5 = *param_4;
    *(undefined1 *)param_4 = 0;
    param_4[1] = 0;
    param_1[1] = uVar9;
    *param_1 = uVar5;
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x00519974;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_00519978;
LAB_005199a4:
    uVar5 = FUN_00395b68(&local_78);
                    /* catch() { ... } // from try @ 00519a54 with catch @ 005199b4 */
    FUN_0036dc54(param_1,uVar5);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00519aa0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00419aa4 | FUN_00519aa4 */

void FUN_00519aa4(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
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
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00519cd4;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x00519ba8:
    if ((uVar4 & 1) == 0) goto LAB_00519bd8;
LAB_00519bac:
    uVar9 = param_4[1];
    uVar5 = *param_4;
    *(undefined1 *)param_4 = 0;
    param_4[1] = 0;
    param_1[1] = uVar9;
    *param_1 = uVar5;
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x00519ba8;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_00519bac;
LAB_00519bd8:
    uVar5 = FUN_00395b68(&local_78);
    FUN_0036dc54(param_1,uVar5);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00519cd4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00419cd8 | FUN_00519cd8 */

void FUN_00519cd8(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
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
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00519f08;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
                    /* catch() { ... } // from try @ 00519df8 with catch @ 00519d60 */
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x00519ddc:
    if ((uVar4 & 1) == 0) goto LAB_00519e0c;
LAB_00519de0:
    uVar9 = param_4[1];
    uVar5 = *param_4;
    *(undefined1 *)param_4 = 0;
                    /* try { // try from 00519de8 to 00619df7 has its CatchHandler @ 00519e1c */
    param_4[1] = 0;
    param_1[1] = uVar9;
    *param_1 = uVar5;
  }
  else {
    if (*param_2 != '\x01') {
                    /* try { // try from 00519df8 to 00619e47 has its CatchHandler @ 00519d60 */
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x00519ddc;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_00519de0;
LAB_00519e0c:
    uVar5 = FUN_00395b68(&local_78);
                    /* catch() { ... } // from try @ 00519de8 with catch @ 00519e1c */
    FUN_0036dc54(param_1,uVar5);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00519f08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00419f0c | FUN_00519f0c */

void FUN_00519f0c(undefined8 *param_1,char *param_2,undefined8 param_3,byte *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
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
  if (*param_2 == '\x01') {
    uStack_60 = 0x8000000000000000;
    local_68 = 0;
    plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
    plVar8 = (long *)*plVar6;
    local_70 = plVar6;
    plVar7 = plVar6;
    local_78 = param_2;
    if (plVar8 != (long *)0x0) {
      do {
        uVar4 = FUN_008260e8(plVar8 + 4,param_3);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
        local_70 = plVar1;
      }
    }
    local_90 = 0;
    local_88 = 0;
    local_80 = 0x8000000000000000;
    local_98 = param_2;
    if (*param_2 == '\x02') {
      local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
      uVar4 = FUN_003939d4(&local_78,&local_98);
    }
    else if (*param_2 == '\x01') {
      local_90 = *(long *)(param_2 + 8) + 8;
      uVar4 = FUN_003939d4(&local_78,&local_98);
    }
    else {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
    }
    if ((uVar4 & 1) == 0) {
      uVar5 = FUN_00395b68(&local_78);
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      FUN_003657f0(uVar5,param_1);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
    }
    else if ((*param_4 & 1) == 0) {
      uVar9 = *(undefined8 *)param_4;
      uVar5 = *(undefined8 *)(param_4 + 0x10);
      param_1[1] = *(undefined8 *)(param_4 + 8);
      *param_1 = uVar9;
      param_1[2] = uVar5;
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
    }
    else {
      FUN_002f188c(param_1,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
                    /* catch() { ... } // from try @ 0051a130 with catch @ 0051a098 */
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
    }
  }
  else {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 0051a120 to 0061a12f has its CatchHandler @ 0051a154 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041a194 | FUN_0051a194 */

void FUN_0051a194(char *param_1,undefined8 param_2,char *param_3)

{
  long *plVar1;
  char cVar2;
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
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0051a3c0;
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
joined_r0x0051a294:
    if ((uVar5 & 1) == 0) goto LAB_0051a2b8;
LAB_0051a298:
    cVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0051a294;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0051a298;
LAB_0051a2b8:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffffffffff00);
    FUN_00430ce0(uVar6,&local_98);
    cVar2 = (char)local_98;
  }
  uVar5 = (ulong)(cVar2 != '\0');
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0051a3c0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0041a3c4 | FUN_0051a3c4 */

void FUN_0051a3c4(long *param_1,char *param_2,undefined8 param_3,char *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  void *__dest;
  long *plVar6;
  long *plVar7;
  long *plVar8;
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
  if (*param_2 != '\x01') {
                    /* try { // try from 0051a590 to 0061a5bf has its CatchHandler @ 0051a4a0 */
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* try { // try from 0051a5c0 to 0061a5c3 has its CatchHandler @ 0051a654 */
                    /* try { // try from 0051a5c4 to 0061a68f has its CatchHandler @ 0051a4a0 */
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0051a674;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0051a4c8:
    if ((uVar4 & 1) == 0) goto LAB_0051a510;
LAB_0051a4cc:
    __n = strlen(param_4);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(param_1);
      }
      goto LAB_0051a674;
    }
    if (__n < 0x17) {
      __dest = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)__n << 1);
      if (__n != 0) goto LAB_0051a548;
    }
    else {
      __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
      param_1[1] = __n;
      param_1[2] = (long)__dest;
      *param_1 = (__n | 0xf) + 2;
LAB_0051a548:
      memcpy(__dest,param_4,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0051a4c8;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
                    /* try { // try from 0051a4a0 to 0061a577 has its CatchHandler @ 0051a4a0
                       catch() { ... } // from try @ 0051a4a0 with catch @ 0051a4a0
                       catch() { ... } // from try @ 0051a590 with catch @ 0051a4a0
                       catch() { ... } // from try @ 0051a5c4 with catch @ 0051a4a0 */
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0051a4cc;
LAB_0051a510:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 0051a578 to 0061a58f has its CatchHandler @ 0051a66c */
    return;
  }
LAB_0051a674:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041a678 | FUN_0051a678 */

void FUN_0051a678(char *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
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
  
                    /* catch() { ... } // from try @ 0051aaa4 with catch @ 0051a690 */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
                    /* try { // try from 0051a80c to 0061a81b has its CatchHandler @ 0051ab7c */
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* try { // try from 0051a81c to 0061a827 has its CatchHandler @ 0051ab80 */
    pcVar5 = (char *)FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0051a89c;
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
      uVar4 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
                    /* try { // try from 0051a76c to 0061a777 has its CatchHandler @ 0051ab84 */
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0051a778:
                    /* try { // try from 0051a778 to 0061a793 has its CatchHandler @ 0051ab88 */
    if ((uVar4 & 1) == 0) goto LAB_0051a79c;
LAB_0051a77c:
    pcVar5 = (char *)*param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0051a778;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0051a77c;
LAB_0051a79c:
                    /* try { // try from 0051a7a0 to 0061a7af has its CatchHandler @ 0051ab84 */
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)0x0;
    FUN_0039ff40(uVar6,&local_98);
    pcVar5 = local_98;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 0051a7c8 to 0061a7ef has its CatchHandler @ 0051ab9c */
    return;
  }
LAB_0051a89c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar5);
}


/* ELF VA 0x0041a8a0 | FUN_0051a8a0 */

void FUN_0051a8a0(byte *param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x60);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = param_1[0x30];
  }
  else {
                    /* try { // try from 0051a8f8 to 0061a907 has its CatchHandler @ 0051ab5c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = param_1[0x30];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x40));
    bVar1 = param_1[0x18];
  }
                    /* try { // try from 0051a920 to 0061a92b has its CatchHandler @ 0051ab54 */
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
                    /* try { // try from 0051a8e0 to 0061a8ef has its CatchHandler @ 0051ab58 */
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


/* ELF VA 0x0041a948 | FUN_0051a948 */

void FUN_0051a948(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


/* ELF VA 0x0041a9f4 | FUN_0051a9f4 */

void FUN_0051a9f4(void)

{
                    /* try { // try from 0051a9f8 to 0061aa07 has its CatchHandler @ 0051ab5c */
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0041aa0c | FUN_0051aa0c */

void FUN_0051aa0c(long param_1)

{
  long lVar1;
  long *plVar2;
  
                    /* try { // try from 0051aa14 to 0061aa73 has its CatchHandler @ 0051ab50 */
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x0041aa68 | FUN_0051aa68 */

void FUN_0051aa68(long param_1)

{
  if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
    free(*(void **)(param_1 + 0x58));
  }
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
                    /* try { // try from 0051aa98 to 0061aaa3 has its CatchHandler @ 0051ab4c */
    return;
  }
                    /* try { // try from 0051aaa4 to 0061abd3 has its CatchHandler @ 0051a690 */
  free(*(void **)(param_1 + 0x40));
  return;
}


/* ELF VA 0x0041aab8 | FUN_0051aab8 */

void FUN_0051aab8(long param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 8);
  do {
    if (lVar4 == param_2) {
      *(long *)(param_1 + 8) = param_2;
      return;
    }
    plVar3 = *(long **)(lVar4 + -8);
    if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)
       ) {
      if ((*(byte *)(lVar4 + -0x38) & 1) != 0) goto LAB_0051ab58;
LAB_0051ab24:
      if ((*(byte *)(lVar4 + -0x50) & 1) != 0) goto LAB_0051ab68;
LAB_0051ab2c:
      bVar1 = *(byte *)(lVar4 + -0x68);
    }
    else {
      (**(code **)(*plVar3 + 0x10))(plVar3);
                    /* catch() { ... } // from try @ 0051aa98 with catch @ 0051ab4c */
      FUN_00825464(plVar3);
                    /* catch() { ... } // from try @ 0051aa14 with catch @ 0051ab50 */
                    /* catch() { ... } // from try @ 0051a920 with catch @ 0051ab54 */
      if ((*(byte *)(lVar4 + -0x38) & 1) == 0) goto LAB_0051ab24;
LAB_0051ab58:
                    /* catch() { ... } // from try @ 0051a8e0 with catch @ 0051ab58 */
                    /* catch() { ... } // from try @ 0051a8f8 with catch @ 0051ab5c
                       catch() { ... } // from try @ 0051a9f8 with catch @ 0051ab5c */
      free(*(void **)(lVar4 + -0x28));
      if ((*(byte *)(lVar4 + -0x50) & 1) == 0) goto LAB_0051ab2c;
LAB_0051ab68:
      free(*(void **)(lVar4 + -0x40));
      bVar1 = *(byte *)(lVar4 + -0x68);
    }
    if ((bVar1 & 1) != 0) {
                    /* catch() { ... } // from try @ 0051a80c with catch @ 0051ab7c */
      free(*(void **)(lVar4 + -0x58));
                    /* catch() { ... } // from try @ 0051a81c with catch @ 0051ab80 */
    }
    lVar4 = lVar4 + -0x68;
  } while( true );
}


/* ELF VA 0x0041ab84 | FUN_0051ab84 */

void FUN_0051ab84(long param_1)

{
                    /* catch() { ... } // from try @ 0051a778 with catch @ 0051ab88 */
                    /* catch() { ... } // from try @ 0051a7c8 with catch @ 0051ab9c */
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x0041abd4 | FUN_0051abd4 */

void FUN_0051abd4(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_009697f0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_009697f0);
    if (iVar2 != 0) {
      FUN_0051ad60(&uStack_29);
      DAT_009697e8 = FUN_0051ade8();
                    /* try { // try from 0051ac60 to 0061ac6f has its CatchHandler @ 0051ac94 */
      FUN_00850a04(&DAT_009697f0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_009697e8);
}


/* ELF VA 0x0041ac9c | FUN_0051ac9c */

void FUN_0051ac9c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00969810 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00969810), iVar2 != 0)) {
    uVar3 = FUN_0051ae54(&uStack_39);
    FUN_0051affc();
    DAT_00969808 = uVar3;
    FUN_00850a04(&DAT_00969810);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_00969808);
}


/* ELF VA 0x0041ad60 | FUN_0051ad60 */

undefined8 * FUN_0051ad60(void)

{
  int iVar1;
  
  if (((DAT_00969800 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00969800), iVar1 != 0)) {
    DAT_009697f8 = 0x1fb943dfab49379;
    __cxa_atexit(FUN_0051ae44,&DAT_009697f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00969800);
    return &DAT_009697f8;
  }
  return &DAT_009697f8;
}


/* ELF VA 0x0041ade8 | FUN_0051ade8 */

void FUN_0051ade8(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x21;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xfb;
    *param_1 = *param_1 ^ 0x7b6501a9;
  }
  return;
}


/* ELF VA 0x0041ae44 | FUN_0051ae44 */

void FUN_0051ae44(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0041ae54 | FUN_0051ae54 */

undefined * FUN_0051ae54(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2a9c3dc6b5b179;
  local_40 = 0xd02a913dc1b5a079;
  uStack_31 = 0x65b479dc;
  if (((DAT_00969830 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00969830), iVar2 != 0)) {
    FUN_0051af44(&DAT_00969818,&local_40);
    __cxa_atexit(FUN_0051afec,&DAT_00969818,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00969830);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00969818;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041af44 | FUN_0051af44 */

void FUN_0051af44(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0051affc with catch @ 0051af6c */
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


/* ELF VA 0x0041afec | FUN_0051afec */

void FUN_0051afec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0041affc | FUN_0051affc */

void FUN_0051affc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
                    /* catch() { ... } // from try @ 0051afec with catch @ 0051b020 */
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 1;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x65;
    param_1[1] = param_1[1] ^ 0x57fb21ed7b6501a9;
    *param_1 = *param_1 ^ 0x57fb21ed7b6501a9;
  }
  return;
}


/* ELF VA 0x0041b050 | FUN_0051b050 */

undefined * FUN_0051b050(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfb4c81ae77530d1b;
  local_40 = 0xc94dbeaf7e53211b;
  local_30 = 0xcb;
  if (((DAT_00969860 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00969860), iVar2 != 0)) {
    FUN_0051b174(&DAT_00969848,&local_40);
    __cxa_atexit(FUN_0051b20c,&DAT_00969848,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00969860);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00969848;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041b13c | FUN_0051b13c */

void FUN_0051b13c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xcb;
    param_1[1] = param_1[1] ^ 0x779d037fcf83bfcb;
    *param_1 = *param_1 ^ 0x779d037fcf83bfcb;
  }
  return;
}


/* ELF VA 0x0041b174 | FUN_0051b174 */

void FUN_0051b174(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0041b20c | FUN_0051b20c */

void FUN_0051b20c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0041b21c | FUN_0051b21c */

void FUN_0051b21c(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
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
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0051b470;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
                    /* catch() { ... } // from try @ 0051b340 with catch @ 0051b2a8 */
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0051b320:
    if ((uVar4 & 1) == 0) goto LAB_0051b358;
LAB_0051b324:
    uVar10 = param_4[1];
    uVar9 = *param_4;
    uVar5 = param_4[2];
    param_4[1] = 0;
    param_4[2] = 0;
                    /* try { // try from 0051b330 to 0061b33f has its CatchHandler @ 0051b364 */
    *param_4 = 0;
    param_1[1] = uVar10;
    *param_1 = uVar9;
    param_1[2] = uVar5;
  }
  else {
    if (*param_2 != '\x01') {
                    /* try { // try from 0051b340 to 0061b38f has its CatchHandler @ 0051b2a8 */
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0051b320;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0051b324;
LAB_0051b358:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
                    /* catch() { ... } // from try @ 0051b330 with catch @ 0051b364 */
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0051b470:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041b474 | FUN_0051b474 */

void FUN_0051b474(void)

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
  uStack_68 = 0xf48d3f1a91f9cd31;
  local_70 = 0xff8d001b98f9e131;
  uStack_58 = 0x61dd6c7ef9aeae5c;
  uStack_60 = 0x91de6c7bf992afc1;
  uStack_48 = 0x99af61;
  local_50 = 0x907d321a92f9cb31;
  uStack_3d = 0x29128e352ec88809;
  uStack_45 = 0x90e36d7af9;
  uStack_40 = 0xa2ae63;
  if (((DAT_00969978 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00969978), iVar2 != 0)) {
    FUN_0051b55c(&DAT_00969b30,&local_70);
    __cxa_atexit(FUN_0051b744,&DAT_00969b30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00969978);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041b55c | FUN_0051b55c */

void FUN_0051b55c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0051b628 with catch @ 0051b588 */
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
                    /* try { // try from 0051b618 to 0061b627 has its CatchHandler @ 0051b64c */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0051b628 to 0061b677 has its CatchHandler @ 0051b588 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 0051b618 with catch @ 0051b64c */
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


/* ELF VA 0x0041b744 | FUN_0051b744 */

void FUN_0051b744(undefined8 *param_1)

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


/* ELF VA 0x0041b75c | FUN_0051b75c */

void FUN_0051b75c(void)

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
  uStack_68 = 0x5c72acb9793e3d21;
  local_70 = 0x6973afb9453f1121;
  uStack_58 = 0xd2bc8e92a5a5543;
  uStack_60 = 0xd13c9de2bcf0920;
  uStack_48 = 0x3e0620;
  local_50 = 0xfd2cc8d12b525544;
  uStack_3d = 0xef3d216773abb945;
  uStack_45 = 0x6d739bb87a;
  uStack_40 = 0x3f3821;
  if (((DAT_00969990 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00969990), iVar2 != 0)) {
    FUN_0051b844(&DAT_00969b70,&local_70);
    __cxa_atexit(FUN_0051ba2c,&DAT_00969b70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00969990);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041b844 | FUN_0051b844 */

void FUN_0051b844(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3b] = 1;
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
  return;
}


/* ELF VA 0x0041ba2c | FUN_0051ba2c */

void FUN_0051ba2c(undefined8 *param_1)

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


/* ELF VA 0x0041ba44 | FUN_0051ba44 */

void FUN_0051ba44(long *param_1)

{
  if (*param_1 != 0) {
    FUN_0051aab8();
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x0041ba80 | FUN_0051ba80 */

void FUN_0051ba80(long param_1,byte *param_2,byte *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *local_78;
  undefined8 *local_70;
  long local_68;
  undefined8 **ppuStack_60;
  undefined8 **local_58;
  undefined1 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_68 = param_1 + 0x10;
  local_48 = *(long *)(lVar2 + 0x28);
  ppuStack_60 = &local_78;
  puVar4 = *(undefined8 **)(param_1 + 8);
  local_58 = &local_70;
  local_50 = 0;
  local_78 = puVar4;
  for (; local_70 = puVar4, param_2 != param_3; param_2 = param_2 + 0x68) {
    if ((*param_2 & 1) == 0) {
      uVar5 = *(undefined8 *)(param_2 + 8);
      uVar3 = *(undefined8 *)param_2;
      puVar4[2] = *(undefined8 *)(param_2 + 0x10);
      puVar4[1] = uVar5;
      *puVar4 = uVar3;
    }
    else {
      FUN_002f188c(puVar4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
                    /* try { // try from 0051bb28 to 0061bd3f has its CatchHandler @ 0051bb28
                       catch() { ... } // from try @ 0051bb28 with catch @ 0051bb28
                       catch() { ... } // from try @ 0051becc with catch @ 0051bb28 */
    if ((param_2[0x18] & 1) == 0) {
      uVar5 = *(undefined8 *)(param_2 + 0x20);
      uVar3 = *(undefined8 *)(param_2 + 0x18);
      puVar4[5] = *(undefined8 *)(param_2 + 0x28);
      puVar4[4] = uVar5;
      puVar4[3] = uVar3;
    }
    else {
      FUN_002f188c(puVar4 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
    }
    if ((param_2[0x30] & 1) == 0) {
      uVar5 = *(undefined8 *)(param_2 + 0x38);
      uVar3 = *(undefined8 *)(param_2 + 0x30);
      puVar4[8] = *(undefined8 *)(param_2 + 0x40);
      puVar4[7] = uVar5;
      puVar4[6] = uVar3;
    }
    else {
      FUN_002f188c(puVar4 + 6,*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x38));
    }
    uVar3 = *(undefined8 *)(param_2 + 0x48);
    *(undefined4 *)((long)puVar4 + 0x4f) = *(undefined4 *)(param_2 + 0x4f);
    puVar4[9] = uVar3;
    lVar1 = *(long *)(param_2 + 0x60);
    puVar4[0xb] = *(undefined8 *)(param_2 + 0x58);
    puVar4[0xc] = lVar1;
    if (lVar1 != 0) {
      FUN_0086d320(1,lVar1 + 8);
    }
    puVar4 = local_70 + 0xd;
  }
  local_50 = 1;
  FUN_0051bc48(&local_68);
  *(undefined8 **)(param_1 + 8) = puVar4;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041bc48 | FUN_0051bc48 */

void FUN_0051bc48(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    return;
  }
  lVar4 = **(long **)(param_1 + 8);
  lVar5 = **(long **)(param_1 + 0x10);
  do {
    if (lVar5 == lVar4) {
      return;
    }
    plVar3 = *(long **)(lVar5 + -8);
    if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)
       ) {
      if ((*(byte *)(lVar5 + -0x38) & 1) == 0) goto LAB_0051bca8;
LAB_0051bcdc:
      free(*(void **)(lVar5 + -0x28));
      if ((*(byte *)(lVar5 + -0x50) & 1) != 0) goto LAB_0051bcec;
LAB_0051bcb0:
      bVar1 = *(byte *)(lVar5 + -0x68);
    }
    else {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
      if ((*(byte *)(lVar5 + -0x38) & 1) != 0) goto LAB_0051bcdc;
LAB_0051bca8:
      if ((*(byte *)(lVar5 + -0x50) & 1) == 0) goto LAB_0051bcb0;
LAB_0051bcec:
      free(*(void **)(lVar5 + -0x40));
      bVar1 = *(byte *)(lVar5 + -0x68);
    }
    if ((bVar1 & 1) != 0) {
      free(*(void **)(lVar5 + -0x58));
    }
    lVar5 = lVar5 + -0x68;
  } while( true );
}


/* ELF VA 0x0041bd1c | FUN_0051bd1c */

void FUN_0051bd1c(undefined8 param_1)

{
  uint uVar1;
  void *pvVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  byte local_60 [8];
  uint local_58;
  void *local_50;
  long *local_48;
  char local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
                    /* try { // try from 0051bd40 to 0061bd4b has its CatchHandler @ 0051bf8c */
  local_38 = *(long *)(lVar3 + 0x28);
  local_48 = (long *)0x0;
  local_40 = '\0';
  if ((DAT_00969950 != (long *)0x0) &&
     (iVar5 = (**(code **)(*DAT_00969950 + 0x30))(DAT_00969950,&local_48,0x10006), iVar5 != 0)) {
                    /* try { // try from 0051bd78 to 0061bd83 has its CatchHandler @ 0051bf74 */
    if (iVar5 == -2) {
      iVar5 = (**(code **)(*DAT_00969950 + 0x20))(DAT_00969950,&local_48,0);
      local_40 = iVar5 == 0;
      if (iVar5 == 0) goto LAB_0051bda8;
    }
    local_48 = (long *)0x0;
  }
LAB_0051bda8:
                    /* try { // try from 0051bdb0 to 0061bdbb has its CatchHandler @ 0051bf5c */
  if ((local_48 != (long *)0x0) && (DAT_00969920 != 0)) {
    FUN_00364420(local_60,param_1,0xffffffff,0x20,0,0);
                    /* try { // try from 0051bde4 to 0061bdef has its CatchHandler @ 0051bf44 */
    uVar1 = (uint)(local_60[0] >> 1);
    if ((local_60[0] & 1) != 0) {
      uVar1 = local_58;
    }
    uVar6 = (**(code **)(*local_48 + 0x580))(local_48,uVar1);
                    /* try { // try from 0051be18 to 0061be23 has its CatchHandler @ 0051bf2c */
    pvVar2 = (void *)((ulong)local_60 | 1);
    uVar1 = (uint)(local_60[0] >> 1);
    if ((local_60[0] & 1) != 0) {
      pvVar2 = local_50;
      uVar1 = local_58;
    }
    (**(code **)(*local_48 + 0x680))(local_48,uVar6,0,uVar1,pvVar2);
                    /* try { // try from 0051be50 to 0061be5b has its CatchHandler @ 0051bf14 */
    FUN_003026d0(local_48,DAT_00969948,DAT_00969920,uVar6);
    (**(code **)(*local_48 + 0xb8))(local_48,uVar6);
    cVar4 = (**(code **)(*local_48 + 0x720))();
    if (cVar4 != '\0') {
                    /* try { // try from 0051be88 to 0061be93 has its CatchHandler @ 0051befc */
      (**(code **)(*local_48 + 0x88))();
    }
    if ((local_60[0] & 1) != 0) {
      free(local_50);
    }
  }
  if ((local_48 != (long *)0x0) && (cVar4 = (**(code **)(*local_48 + 0x720))(), cVar4 != '\0')) {
                    /* try { // try from 0051bec0 to 0061becb has its CatchHandler @ 0051bee4 */
    (**(code **)(*local_48 + 0x88))();
  }
                    /* try { // try from 0051becc to 0061bfa3 has its CatchHandler @ 0051bb28 */
  if (local_40 != '\0') {
    (**(code **)(*DAT_00969950 + 0x28))();
  }
                    /* catch() { ... } // from try @ 0051bec0 with catch @ 0051bee4 */
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 0051be88 with catch @ 0051befc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041bf50 | FUN_0051bf50 */

void FUN_0051bf50(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *local_78;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
                    /* catch() { ... } // from try @ 0051bdb0 with catch @ 0051bf5c */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0051bd78 with catch @ 0051bf74 */
  if (*param_2 != '\x01') {
    uVar3 = FUN_0086ac5c(0x20);
    local_78 = (char *)FUN_00365b9c(param_2);
                    /* try { // try from 0051c08c to 0061c097 has its CatchHandler @ 0051c0c4 */
                    /* try { // try from 0051c098 to 0061c0db has its CatchHandler @ 0051c040 */
    FUN_0036efe8(&local_58,"cannot use value() with ",&local_78);
    FUN_00365918(uVar3,0x132,&local_58,param_2);
                    /* catch() { ... } // from try @ 0051c08c with catch @ 0051c0c4 */
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 0051c0dc to 0061c13b has its CatchHandler @ 0051c0dc
                       catch() { ... } // from try @ 0051c0dc with catch @ 0051c0dc
                       catch() { ... } // from try @ 0051c148 with catch @ 0051c0dc */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar3,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0051c148;
  }
                    /* catch() { ... } // from try @ 0051bd40 with catch @ 0051bf8c */
  uStack_40 = 0x8000000000000000;
  local_48 = 0;
  local_58 = param_2;
  local_50 = FUN_003a9d58(*(undefined8 *)(param_2 + 8));
                    /* catch() { ... } // from try @ 0051bffc with catch @ 0051bfa4 */
  local_70 = 0;
  local_68 = 0;
  local_60 = 0x8000000000000000;
  local_78 = param_2;
  if (*param_2 == '\x02') {
    local_68 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
                    /* try { // try from 0051bff0 to 0061bffb has its CatchHandler @ 0051c028 */
                    /* try { // try from 0051bffc to 0061c03f has its CatchHandler @ 0051bfa4 */
    uVar2 = FUN_003939d4(&local_58,&local_78);
joined_r0x0051c000:
    if ((uVar2 & 1) != 0) goto LAB_0051c004;
LAB_0051c038:
    uVar3 = FUN_00395b68(&local_58);
                    /* catch() { ... } // from try @ 0051c098 with catch @ 0051c040 */
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar3,param_1);
  }
  else {
    if (*param_2 != '\x01') {
      local_60 = 1;
                    /* catch() { ... } // from try @ 0051bff0 with catch @ 0051c028 */
      uVar2 = FUN_003939d4(&local_58,&local_78);
      goto joined_r0x0051c000;
    }
    local_70 = *(long *)(param_2 + 8) + 8;
    uVar2 = FUN_003939d4(&local_58,&local_78);
    if ((uVar2 & 1) == 0) goto LAB_0051c038;
LAB_0051c004:
    uVar5 = param_4[1];
    uVar4 = *param_4;
    uVar3 = param_4[2];
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    param_1[1] = uVar5;
    *param_1 = uVar4;
    param_1[2] = uVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0051c148:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0051c148 to 0061c177 has its CatchHandler @ 0051c0dc */
  __stack_chk_fail();
}


/* ELF VA 0x0041c14c | FUN_0051c14c */

void FUN_0051c14c(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *local_78;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
                    /* catch() { ... } // from try @ 0051c13c with catch @ 0051c160 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0051c1d0 with catch @ 0051c178 */
  if (*param_2 != '\x01') {
    uVar3 = FUN_0086ac5c(0x20);
    local_78 = (char *)FUN_00365b9c(param_2);
                    /* catch() { ... } // from try @ 0051c260 with catch @ 0051c298 */
    FUN_0036efe8(&local_58,"cannot use value() with ",&local_78);
                    /* try { // try from 0051c2b0 to 0061c447 has its CatchHandler @ 0051c2b0
                       catch() { ... } // from try @ 0051c2b0 with catch @ 0051c2b0
                       catch() { ... } // from try @ 0051c760 with catch @ 0051c2b0 */
    FUN_00365918(uVar3,0x132,&local_58,param_2);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar3,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0051c344;
  }
  uStack_40 = 0x8000000000000000;
  local_48 = 0;
  local_58 = param_2;
  local_50 = FUN_003a9d58(*(undefined8 *)(param_2 + 8));
  local_70 = 0;
  local_68 = 0;
  local_60 = 0x8000000000000000;
  local_78 = param_2;
  if (*param_2 == '\x02') {
    local_68 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar2 = FUN_003939d4(&local_58,&local_78);
joined_r0x0051c1fc:
                    /* catch() { ... } // from try @ 0051c1c4 with catch @ 0051c1fc */
    if ((uVar2 & 1) != 0) goto LAB_0051c200;
LAB_0051c234:
    uVar3 = FUN_00395b68(&local_58);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar3,param_1);
  }
  else {
    if (*param_2 != '\x01') {
      local_60 = 1;
      uVar2 = FUN_003939d4(&local_58,&local_78);
      goto joined_r0x0051c1fc;
    }
                    /* try { // try from 0051c1c4 to 0061c1cf has its CatchHandler @ 0051c1fc */
    local_70 = *(long *)(param_2 + 8) + 8;
                    /* try { // try from 0051c1d0 to 0061c213 has its CatchHandler @ 0051c178 */
    uVar2 = FUN_003939d4(&local_58,&local_78);
    if ((uVar2 & 1) == 0) goto LAB_0051c234;
LAB_0051c200:
    uVar5 = param_4[1];
    uVar4 = *param_4;
    uVar3 = param_4[2];
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    param_1[1] = uVar5;
    *param_1 = uVar4;
                    /* catch() { ... } // from try @ 0051c26c with catch @ 0051c214 */
    param_1[2] = uVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 0051c260 to 0061c26b has its CatchHandler @ 0051c298 */
                    /* try { // try from 0051c26c to 0061c2af has its CatchHandler @ 0051c214 */
    return;
  }
LAB_0051c344:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041c348 | FUN_0051c348 */

void FUN_0051c348(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *local_78;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_2 != '\x01') {
    uVar3 = FUN_0086ac5c(0x20);
    local_78 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_58,"cannot use value() with ",&local_78);
    FUN_00365918(uVar3,0x132,&local_58,param_2);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar3,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0051c51c;
  }
  uStack_40 = 0x8000000000000000;
  local_48 = 0;
  local_58 = param_2;
  local_50 = FUN_003a9d58(*(undefined8 *)(param_2 + 8));
  local_70 = 0;
  local_68 = 0;
  local_60 = 0x8000000000000000;
  local_78 = param_2;
  if (*param_2 == '\x02') {
    local_68 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar2 = FUN_003939d4(&local_58,&local_78);
joined_r0x0051c3f8:
    if ((uVar2 & 1) != 0) goto LAB_0051c3fc;
LAB_0051c428:
    uVar3 = FUN_00395b68(&local_58);
    FUN_0036dc54(param_1,uVar3);
  }
  else {
    if (*param_2 != '\x01') {
      local_60 = 1;
      uVar2 = FUN_003939d4(&local_58,&local_78);
      goto joined_r0x0051c3f8;
    }
    local_70 = *(long *)(param_2 + 8) + 8;
    uVar2 = FUN_003939d4(&local_58,&local_78);
    if ((uVar2 & 1) == 0) goto LAB_0051c428;
LAB_0051c3fc:
    uVar4 = param_4[1];
    uVar3 = *param_4;
    *(undefined1 *)param_4 = 0;
    param_4[1] = 0;
    param_1[1] = uVar4;
    *param_1 = uVar3;
  }
                    /* try { // try from 0051c448 to 0061c75f has its CatchHandler @ 0051c760 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0051c51c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041c520 | FUN_0051c520 */

uint FUN_0051c520(undefined8 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_b0;
  float local_ac;
  long local_a8;
  
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
  if (((DAT_00969870 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00969870), iVar4 != 0)) {
    uVar6 = FUN_0051f33c(&local_b0);
    FUN_0051f570();
    DAT_00969868 = uVar6;
    FUN_00850a04(&DAT_00969870);
  }
  uVar6 = DAT_00969868;
  if (((DAT_009698b0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009698b0), iVar4 != 0)) {
    uVar7 = FUN_0051f5b8(&local_b0);
    FUN_0051f810();
    DAT_009698a8 = uVar7;
    FUN_00850a04(&DAT_009698b0);
  }
  uVar7 = DAT_009698a8;
  fVar8 = (float)thunk_FUN_007cb2b8();
  lVar5 = FUN_007b568c();
  fVar17 = *(float *)(lVar5 + 0x4c);
  fVar9 = (float)FUN_00563ea8();
  fVar10 = (float)FUN_007c8878();
  fVar11 = (float)FUN_00563ee4(0,0,uVar6);
  fVar12 = 0.0;
  if ((param_4 & 1) != 0) {
    fVar12 = (float)FUN_00563ee4(0,0,uVar7);
  }
  fVar13 = (float)FUN_007b6588(0xbf800000,param_1,0,0);
  fVar15 = 1.9;
  fVar14 = (float)FUN_007cda64();
  fVar16 = fVar17 + fVar12;
  if ((param_4 & 1) == 0) {
    fVar16 = 0.0;
  }
  if (fVar16 + fVar11 + fVar17 + fVar13 + fVar8 * 1.9 <= fVar10) {
    local_ac = (float)(int)((fVar9 + fVar8 * -1.8) * 0.5) + fVar15;
    local_b0 = fVar14;
    FUN_007cda80(&local_b0);
    FUN_00564778(param_1,param_2);
    fVar16 = ((fVar10 + fVar14) - fVar11) - fVar16;
    local_b0 = fVar16;
    local_ac = fVar15;
    FUN_007cda80(&local_b0);
    FUN_007cae1c((param_3 ^ 0xffffffff) & 1);
    uVar2 = FUN_0056402c(fVar11,fVar9,uVar6,0);
    FUN_007caee8();
    uVar3 = 0;
    if ((param_4 & 1) != 0) {
      local_b0 = fVar17 + fVar11 + fVar16;
      local_ac = fVar15;
      FUN_007cda80(&local_b0);
      FUN_007cae1c((param_5 ^ 0xffffffff) & 1);
                    /* catch() { ... } // from try @ 0051c448 with catch @ 0051c760
                       try { // try from 0051c760 to 0061c773 has its CatchHandler @ 0051c2b0 */
      uVar3 = FUN_0056402c(fVar12,fVar9,uVar7,0);
      uVar3 = uVar3 & 1;
      FUN_007caee8();
    }
    local_ac = fVar9 + fVar15;
    local_b0 = fVar14;
    FUN_007cda80(&local_b0);
    local_ac = 0.0;
    local_b0 = fVar10;
    FUN_007f866c(&local_b0);
    if (*(long *)(lVar1 + 0x28) == local_a8) goto LAB_0051c7c0;
  }
  else {
    FUN_00564778(param_1,param_2);
    FUN_007cae1c((param_3 ^ 0xffffffff) & 1);
    uVar2 = FUN_0056402c(0xbf800000,0,uVar6,0);
    FUN_007caee8();
    if ((param_4 & 1) == 0) {
      uVar3 = 0;
      if (*(long *)(lVar1 + 0x28) == local_a8) goto LAB_0051c7c0;
    }
    else {
      FUN_007cae1c((param_5 ^ 0xffffffff) & 1);
      uVar3 = FUN_0056402c(0xbf800000,0,uVar7,0);
      uVar3 = uVar3 & 1;
      FUN_007caee8();
      if (*(long *)(lVar1 + 0x28) == local_a8) {
LAB_0051c7c0:
        return uVar2 & 1 | uVar3 << 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041c8a0 | FUN_0051c8a0 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0051c8a0(uint param_1,uint param_2,long param_3,undefined8 param_4)

{
  size_t *psVar1;
  long *plVar2;
  void *pvVar3;
  byte bVar4;
  undefined1 uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  char *pcVar16;
  undefined8 uVar17;
  long lVar18;
  ulong uVar19;
  undefined1 *puVar20;
  char cVar21;
  size_t *psVar22;
  size_t *psVar23;
  char *pcVar24;
  undefined8 uVar25;
  char *pcVar26;
  long *plVar27;
  long *plVar28;
  long *plVar29;
  float fVar30;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  undefined1 local_398 [8];
  undefined8 local_390;
  undefined1 local_388 [8];
  undefined8 local_380;
  ulong local_378;
  undefined8 uStack_370;
  void *local_368;
  undefined1 local_360 [8];
  undefined1 auStack_358 [8];
  char local_350 [8];
  size_t *local_348;
  ulong **local_340;
  size_t *local_338;
  size_t local_330;
  undefined8 uStack_328;
  ulong **local_320;
  long *local_318;
  size_t local_310;
  long local_308;
  char local_300 [8];
  size_t *local_2f8;
  undefined1 local_2f0 [8];
  undefined8 local_2e8;
  ulong local_2e0;
  size_t *psStack_2d8;
  void *local_2d0;
  ulong local_2c0;
  size_t *psStack_2b8;
  void *local_2b0;
  undefined1 local_2a0 [8];
  undefined8 local_298;
  ulong local_290;
  undefined8 uStack_288;
  void *local_280;
  byte local_278 [16];
  void *local_268;
  ulong local_260;
  size_t *psStack_258;
  void *local_250;
  char local_240 [8];
  size_t *local_238;
  char local_230 [8];
  long *local_228;
  undefined1 local_220 [8];
  undefined8 local_218;
  undefined1 local_210 [8];
  undefined8 local_208;
  undefined1 local_200 [8];
  undefined8 local_1f8;
  char local_1f0 [8];
  size_t *local_1e8;
  char local_1e0 [8];
  size_t *local_1d8;
  byte local_1d0 [8];
  long *local_1c8;
  ulong *local_1c0;
  size_t *local_1b8;
  void *local_1b0;
  ulong uStack_1a8;
  long local_1a0;
  undefined8 local_198;
  ushort local_190;
  undefined1 local_18e;
  void *local_180;
  ulong local_178;
  undefined8 local_170;
  void *local_168;
  ulong *local_160;
  size_t *psStack_158;
  char *local_150;
  ulong local_148;
  long lStack_140;
  long local_138;
  ulong local_130;
  size_t *psStack_128;
  void *local_120;
  ulong local_118;
  undefined8 local_110;
  void *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  void *local_f0;
  ulong local_e8;
  long local_e0;
  undefined8 local_d8;
  ulong local_d0;
  size_t *psStack_c8;
  void *local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined8 local_a8;
  long local_98;
  
  lVar6 = tpidr_el0;
                    /* try { // try from 0051c8d8 to 0061c98f has its CatchHandler @ 0051c8d8
                       catch() { ... } // from try @ 0051c8d8 with catch @ 0051c8d8
                       catch() { ... } // from try @ 0051c99c with catch @ 0051c8d8 */
  local_98 = *(long *)(lVar6 + 0x28);
  if (((DAT_009699b8 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009699b8), iVar11 != 0)) {
    FUN_0051f860(&DAT_00969bb0);
    __cxa_atexit(FUN_0051f8e0,&DAT_00969bb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009699b8);
  }
  if (((DAT_009699c0 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009699c0), iVar11 != 0)) {
    DAT_0096a0d0 = 0;
    uRam000000000096a0c8 = 0;
    _DAT_0096a0c0 = 0;
    uRam000000000096a0b8 = 0;
    _DAT_0096a0b0 = 0;
    uRam000000000096a0a8 = 0;
    _DAT_0096a0a0 = 0;
    uRam000000000096a098 = 0;
    _DAT_0096a090 = 0;
    uRam000000000096a088 = 0;
    _DAT_0096a080 = 0;
    uRam000000000096a078 = 0;
    _DAT_0096a070 = 0;
    uRam000000000096a068 = 0;
    _DAT_0096a060 = 0;
    uRam000000000096a058 = 0;
    _DAT_0096a050 = 0;
    uRam000000000096a048 = 0;
    _DAT_0096a040 = 0;
    uRam000000000096a038 = 0;
    _DAT_0096a030 = 0;
    uRam000000000096a028 = 0;
    _DAT_0096a020 = 0;
    uRam000000000096a018 = 0;
    _DAT_0096a010 = 0;
    uRam000000000096a008 = 0;
    _DAT_0096a000 = 0;
    uRam0000000000969ff8 = 0;
    _DAT_00969ff0 = 0;
    uRam0000000000969fe8 = 0;
    _DAT_00969fe0 = 0;
    uRam0000000000969fd8 = 0;
    _DAT_00969fd0 = 0;
    uRam0000000000969fc8 = 0;
    _DAT_00969fc0 = 0;
    uRam0000000000969fb8 = 0;
    _DAT_00969fb0 = 0;
    uRam0000000000969fa8 = 0;
    _DAT_00969fa0 = 0;
    uRam0000000000969f98 = 0;
    _DAT_00969f90 = 0;
    uRam0000000000969f88 = 0;
    _DAT_00969f80 = 0;
    _DAT_00969f78 = 0;
    _DAT_00969f70 = 0;
    __cxa_atexit(FUN_0050d25c,&DAT_00969f70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009699c0);
  }
  if (((DAT_009699c8 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009699c8), iVar11 != 0)) {
    FUN_003733d0(&DAT_009699e8,0,0,0,1);
    __cxa_atexit(FUN_0036383c,&DAT_009699e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009699c8);
  }
  pcVar26 = (char *)(param_3 + 0x40);
  cVar21 = *pcVar26;
  if (cVar21 != '\0') {
    if (cVar21 == '\x01') {
      if (*(long *)(*(long *)(param_3 + 0x48) + 0x10) != 0) goto LAB_0051c97c;
    }
    else if ((cVar21 != '\x02') || (**(long **)(param_3 + 0x48) != (*(long **)(param_3 + 0x48))[1]))
    {
LAB_0051c97c:
      if (*(char *)(param_3 + 0x90) == '\0') {
                    /* try { // try from 0051c990 to 0061c99b has its CatchHandler @ 0051c9b4 */
        lVar18 = (ulong)param_1 * 0x18;
                    /* try { // try from 0051c99c to 0061c9df has its CatchHandler @ 0051c8d8 */
        FUN_00364420(&local_160,pcVar26,0xffffffff,0x20,0,0);
        puVar14 = local_160;
                    /* catch() { ... } // from try @ 0051c990 with catch @ 0051c9b4 */
        bVar4 = (&DAT_00969f70)[lVar18];
        psVar22 = (size_t *)(ulong)(bVar4 >> 1);
        psVar23 = psVar22;
        if ((bVar4 & 1) != 0) {
          psVar23 = *(size_t **)(&DAT_00969f78 + lVar18);
        }
        psVar1 = (size_t *)((ulong)local_160 >> 1 & 0x7f);
        if (((ulong)local_160 & 1) != 0) {
          psVar1 = psStack_158;
        }
                    /* try { // try from 0051c9e0 to 0061ca77 has its CatchHandler @ 0051c9e0
                       catch() { ... } // from try @ 0051c9e0 with catch @ 0051c9e0
                       catch() { ... } // from try @ 0051ca84 with catch @ 0051c9e0 */
        if (psVar23 == psVar1) {
          pcVar16 = (char *)((ulong)&local_160 | 1);
          if (((ulong)local_160 & 1) != 0) {
            pcVar16 = local_150;
          }
          if ((bVar4 & 1) == 0) {
            if (1 < bVar4) {
              pcVar24 = &DAT_00969f71 + lVar18;
              do {
                if (*pcVar24 != *pcVar16) goto LAB_0051ca34;
                psVar22 = (size_t *)((long)psVar22 - 1);
                pcVar24 = pcVar24 + 1;
                pcVar16 = pcVar16 + 1;
              } while (psVar22 != (size_t *)0x0);
            }
          }
          else {
            iVar11 = memcmp(*(void **)(&DAT_00969f80 + lVar18),pcVar16,
                            (size_t)*(size_t **)(&DAT_00969f78 + lVar18));
            if (iVar11 != 0) goto LAB_0051ca34;
          }
          bVar10 = (&DAT_00969bb0)[(ulong)param_1 * 0x10] == '\0';
        }
        else {
LAB_0051ca34:
          bVar10 = true;
        }
        if (((ulong)puVar14 & 1) != 0) {
          free(local_150);
        }
        if (bVar10) {
          if (param_1 == 7) {
            if (*pcVar26 == '\x01') {
              plVar27 = (long *)(*(long *)(param_3 + 0x48) + 8);
              plVar29 = (long *)*plVar27;
              plVar28 = plVar27;
              if (plVar29 != (long *)0x0) {
                do {
                    /* try { // try from 0051ca78 to 0061ca83 has its CatchHandler @ 0051ca9c */
                  uVar19 = FUN_008260e8(plVar29 + 4,"document");
                    /* try { // try from 0051ca84 to 0061cac7 has its CatchHandler @ 0051c9e0 */
                  plVar2 = plVar29;
                  if ((uVar19 & 0x80000000) != 0) {
                    plVar2 = plVar28;
                    plVar29 = plVar29 + 1;
                  }
                  plVar29 = (long *)*plVar29;
                  plVar28 = plVar2;
                } while (plVar29 != (long *)0x0);
                    /* catch() { ... } // from try @ 0051ca78 with catch @ 0051ca9c */
                if ((plVar2 != plVar27) &&
                   (iVar11 = FUN_008260e8(plVar2 + 4,"document"), iVar11 < 1)) {
                  plVar27 = plVar2;
                }
              }
              if (plVar27 != (long *)(*(long *)(param_3 + 0x48) + 8)) {
                uVar25 = FUN_0039d60c(pcVar26,"document");
                FUN_0036dc54(local_1d0,uVar25);
                bVar4 = bRam0000000000969c20;
                bRam0000000000969c20 = local_1d0[0];
                plVar29 = plRam0000000000969c28;
                plRam0000000000969c28 = local_1c8;
                local_1d0[0] = bVar4;
                local_1c8 = plVar29;
                FUN_00366678(&local_1c8);
              }
              goto LAB_0051cb10;
            }
          }
          else {
LAB_0051cb10:
            if ((param_1 == 10) && (*pcVar26 == '\x01')) {
              plVar27 = (long *)(*(long *)(param_3 + 0x48) + 8);
              plVar29 = (long *)*plVar27;
              plVar28 = plVar27;
              if (plVar29 != (long *)0x0) {
                do {
                  uVar19 = FUN_008260e8(plVar29 + 4,"template");
                  plVar2 = plVar29;
                  if ((uVar19 & 0x80000000) != 0) {
                    plVar2 = plVar28;
                    plVar29 = plVar29 + 1;
                  }
                  plVar29 = (long *)*plVar29;
                  plVar28 = plVar2;
                } while (plVar29 != (long *)0x0);
                if ((plVar2 != plVar27) &&
                   (iVar11 = FUN_008260e8(plVar2 + 4,"template"), iVar11 < 1)) {
                  plVar27 = plVar2;
                }
              }
              if (plVar27 != (long *)(*(long *)(param_3 + 0x48) + 8)) {
                uVar19 = _DAT_0096a060 >> 1 & 0x7f;
                if ((_DAT_0096a060 & 1) != 0) {
                  uVar19 = uRam000000000096a068;
                }
                if (uVar19 == 0) {
                  local_160 = (ulong *)((ulong)local_160 & 0xffffffff00000000);
                  iVar11 = FUN_0051f9bc(pcVar26,"activePreset",&local_160);
                  if (3 < iVar11) {
                    uVar25 = FUN_0039d60c(pcVar26,"activePreset");
                    local_160 = (ulong *)((ulong)local_160 & 0xffffffff00000000);
                    FUN_003f4350(uVar25,&local_160);
                    DAT_0093c4d8 = (int)local_160;
                  }
                }
                uVar25 = FUN_0039d60c(pcVar26,"template");
                FUN_0036dc54(local_1e0,uVar25);
                cVar21 = cRam0000000000969c50;
                cRam0000000000969c50 = local_1e0[0];
                psVar23 = psRam0000000000969c58;
                psRam0000000000969c58 = local_1d8;
                local_1e0[0] = cVar21;
                local_1d8 = psVar23;
                FUN_00366678(&local_1d8);
                FUN_003733d0(&local_160,0,0,0,2);
                FUN_00519cd8(&local_d0,pcVar26,"presets",&local_160);
                FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
                local_160 = &local_d0;
                psStack_158 = (size_t *)0x0;
                local_150 = (char *)0x0;
                local_148 = 0x8000000000000000;
                if ((char)local_d0 == '\0') {
                  local_148 = 1;
LAB_0051cd20:
                  local_1b8 = (size_t *)0x0;
                  local_1b0 = (void *)0x0;
                  uStack_1a8 = 1;
                }
                else if ((char)local_d0 == '\x02') {
                  local_150 = (char *)*psStack_c8;
                  local_1b8 = (size_t *)0x0;
                  uStack_1a8 = 0x8000000000000000;
                  local_1b0 = (void *)psStack_c8[1];
                }
                else {
                  if ((char)local_d0 != '\x01') {
                    local_148 = 0;
                    goto LAB_0051cd20;
                  }
                  local_1b8 = psStack_c8 + 1;
                  psStack_158 = (size_t *)*psStack_c8;
                  uStack_1a8 = 0x8000000000000000;
                  local_1b0 = (void *)0x0;
                }
                local_1c0 = &local_d0;
                while (uVar19 = FUN_003725ac(&local_160,&local_1c0), (uVar19 & 1) == 0) {
                  uVar25 = FUN_003633bc(&local_160);
                  uVar17 = FUN_00479d64(uVar25,&DAT_001727aa);
                  local_100 = local_100 & 0xffffffff00000000;
                  FUN_003f4350(uVar17,&local_100);
                  if ((int)local_100 == DAT_0093c4d8) {
                    uVar25 = FUN_0051fbe4(uVar25,"document");
                    FUN_0036dc54(local_1f0,uVar25);
                    cVar21 = cRam0000000000969c50;
                    cRam0000000000969c50 = local_1f0[0];
                    psVar23 = psRam0000000000969c58;
                    psRam0000000000969c58 = local_1e8;
                    local_1f0[0] = cVar21;
                    local_1e8 = psVar23;
                    FUN_00366678(&local_1e8);
                  }
                  if ((char)*local_160 == '\x02') {
                    local_150 = local_150 + 0x10;
                  }
                  else if ((char)*local_160 == '\x01') {
                    psVar23 = psStack_158;
                    psVar22 = (size_t *)psStack_158[1];
                    if ((size_t *)psStack_158[1] == (size_t *)0x0) {
                      do {
                        psStack_158 = (size_t *)psVar23[2];
                        bVar10 = (size_t *)*psStack_158 != psVar23;
                        psVar23 = psStack_158;
                      } while (bVar10);
                    }
                    else {
                      do {
                        psStack_158 = psVar22;
                        psVar22 = (size_t *)*psStack_158;
                      } while ((size_t *)*psStack_158 != (size_t *)0x0);
                    }
                  }
                  else {
                    local_148 = local_148 + 1;
                  }
                }
                FUN_00366678(&psStack_c8,local_d0 & 0xff);
              }
            }
          }
          FUN_00364420(&local_160,pcVar26,0xffffffff,0x20,0,0);
          if (((&DAT_00969f70)[lVar18] & 1) != 0) {
            free(*(void **)(&DAT_00969f80 + lVar18));
          }
          *(size_t **)(&DAT_00969f78 + lVar18) = psStack_158;
          *(ulong **)(&DAT_00969f70 + lVar18) = local_160;
          *(char **)(&DAT_00969f80 + lVar18) = local_150;
          if (param_1 == 7) {
            FUN_003733d0(local_200,0,0,0,1);
            uVar25 = DAT_009699f0;
            uVar5 = DAT_009699e8;
            DAT_009699e8 = local_200[0];
            local_200[0] = uVar5;
            DAT_009699f0 = local_1f8;
            local_1f8 = uVar25;
            FUN_00366678(&local_1f8);
          }
        }
      }
    }
  }
  FUN_007cae1c(param_2 & 1);
  FUN_003733d0(local_210,0,0,0,1);
  if ((param_1 & 0xfffffffe) == 8) {
    if (param_1 == 9) {
LAB_0051cf44:
      FUN_005650f4(&DAT_00176509,&DAT_0093c4e0,4,0);
    }
    else {
      if (param_1 == 8) {
        FUN_00564670(&DAT_0017314d,&DAT_0093c4c0,&DAT_00172d3b);
      }
      if (DAT_0093c4c0 == 0) goto LAB_0051cf44;
    }
    fVar9 = DAT_0093c4ec;
    fVar8 = DAT_0093c4e8;
    fVar7 = DAT_0093c4e4;
    fVar30 = DAT_0093c4e0;
    local_1b8 = (size_t *)0x0;
    local_1c0 = (ulong *)0x0;
    FUN_00450bc4(&local_1c0,"color");
    local_1b0 = (void *)0x0;
    local_198 = 0;
    local_1a0 = (long)((int)(fVar30 * 255.0) << 0x10 | (int)(fVar9 * 255.0) << 0x18 |
                       (int)(fVar7 * 255.0) << 8 | (int)(fVar8 * 255.0));
    uStack_1a8 = 5;
    FUN_003733d0(&local_160,&local_1c0,2,1,2);
    local_150 = (char *)0x0;
    local_d0 = 0;
    psStack_c8 = (size_t *)0x0;
    FUN_00450e58(&local_d0,"transparent");
    local_b0 = (ulong)DAT_0093c4c0;
    local_c0 = (void *)0x0;
    local_b8 = 4;
    local_a8 = 0;
    FUN_003733d0(&local_148,&local_d0,2,1,2);
    local_138 = 0;
    FUN_003733d0(local_220,&local_160,2,1,2);
    uVar25 = local_208;
    uVar5 = local_210[0];
    local_210[0] = local_220[0];
    local_220[0] = uVar5;
    local_208 = local_218;
    local_218 = uVar25;
    FUN_00366678(&local_218);
    FUN_00366678(&lStack_140,local_148 & 0xff);
    FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
    FUN_00366678(&local_b0,local_b8 & 0xff);
    FUN_00366678(&psStack_c8,local_d0 & 0xff);
    FUN_00366678(&local_1a0,uStack_1a8 & 0xff);
    FUN_00366678(&local_1b8,(ulong)local_1c0 & 0xff);
  }
  else if (param_1 == 10) {
    if (cRam0000000000969c50 != '\x01') {
      FUN_007caee8();
      puVar13 = &DAT_00173b94;
LAB_0051d254:
      FUN_005a58f4(puVar13,0);
      goto LAB_0051e798;
    }
    FUN_00563ea8();
    FUN_00564ee0(&local_290,&DAT_00170dd0);
    FUN_00826f38(&local_1c0,DAT_0093c4d8);
    puVar12 = (undefined8 *)FUN_00825c74(&local_1c0,0,&DAT_0017476e);
    local_150 = (char *)puVar12[2];
    psStack_158 = (size_t *)puVar12[1];
    local_160 = (ulong *)*puVar12;
    puVar12[1] = 0;
    puVar12[2] = 0;
    *puVar12 = 0;
    pvVar3 = (void *)((ulong)&local_160 | 1);
    if (((ulong)local_160 & 1) != 0) {
      pvVar3 = local_150;
    }
    uVar19 = FUN_007f8cb8("##preset",pvVar3,0);
    if (((ulong)local_160 & 1) != 0) {
      free(local_150);
    }
    if (((ulong)local_1c0 & 1) != 0) {
      free(local_1b0);
    }
    if ((uVar19 & 1) != 0) {
      FUN_005adf58();
      FUN_003733d0(&local_160,0,0,0,2);
      FUN_00519cd8(local_230,pcVar26,"presets",&local_160);
      FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
      local_160 = (ulong *)local_230;
      psStack_158 = (size_t *)0x0;
      local_150 = (void *)0x0;
      local_148 = 0x8000000000000000;
      if (local_230[0] == '\0') {
        local_148 = 1;
LAB_0051d354:
        local_1b8 = (size_t *)0x0;
        local_1b0 = (void *)0x0;
        uStack_1a8 = 1;
      }
      else if (local_230[0] == '\x02') {
        local_150 = (char *)*local_228;
        local_1b8 = (size_t *)0x0;
        uStack_1a8 = 0x8000000000000000;
        local_1b0 = (void *)local_228[1];
      }
      else {
        if (local_230[0] != '\x01') {
          local_148 = 0;
          goto LAB_0051d354;
        }
        local_1b8 = (size_t *)(local_228 + 1);
        psStack_158 = (size_t *)*local_228;
        uStack_1a8 = 0x8000000000000000;
        local_1b0 = (void *)0x0;
      }
      local_1c0 = (ulong *)local_230;
      while (uVar19 = FUN_003725ac(&local_160,&local_1c0), (uVar19 & 1) == 0) {
        uVar25 = FUN_003633bc(&local_160);
        uVar17 = FUN_00479d64(uVar25,&DAT_001727aa);
        local_d0 = local_d0 & 0xffffffff00000000;
        FUN_003f4350(uVar17,&local_d0);
        iVar11 = (int)local_d0;
        FUN_00826f38(&local_100,local_d0 & 0xffffffff);
        puVar14 = (ulong *)FUN_00825c74(&local_100,0,&DAT_0017476e);
        local_c0 = (void *)puVar14[2];
        psStack_c8 = (size_t *)puVar14[1];
        local_d0 = *puVar14;
        puVar14[1] = 0;
        puVar14[2] = 0;
        *puVar14 = 0;
        pvVar3 = (void *)((ulong)&local_d0 | 1);
        if ((local_d0 & 1) != 0) {
          pvVar3 = local_c0;
        }
        uVar19 = FUN_005646dc(pvVar3,iVar11 == DAT_0093c4d8);
        if ((local_d0 & 1) != 0) {
          free(local_c0);
        }
        if ((local_100 & 1) != 0) {
          free(local_f0);
        }
        if ((uVar19 & 1) != 0) {
          DAT_0093c4d8 = iVar11;
          uVar25 = FUN_0051fbe4(uVar25,"document");
          FUN_0036dc54(local_300,uVar25);
          cVar21 = cRam0000000000969c50;
          cRam0000000000969c50 = local_300[0];
          psVar23 = psRam0000000000969c58;
          psRam0000000000969c58 = local_2f8;
          local_300[0] = cVar21;
          local_2f8 = psVar23;
          FUN_00366678(&local_2f8);
        }
        if ((char)*local_160 == '\x02') {
          local_150 = (char *)((long)local_150 + 0x10);
        }
        else if ((char)*local_160 == '\x01') {
          psVar23 = psStack_158;
          psVar22 = (size_t *)psStack_158[1];
          if ((size_t *)psStack_158[1] == (size_t *)0x0) {
            do {
              psStack_158 = (size_t *)psVar23[2];
              bVar10 = (size_t *)*psStack_158 != psVar23;
              psVar23 = psStack_158;
            } while (bVar10);
          }
          else {
            do {
              psStack_158 = psVar22;
              psVar22 = (size_t *)*psStack_158;
            } while ((size_t *)*psStack_158 != (size_t *)0x0);
          }
        }
        else {
          local_148 = local_148 + 1;
        }
      }
      FUN_00366678(&local_228,local_230[0]);
      FUN_007f9370();
    }
    FUN_005650b8(&local_290);
    psStack_158 = (size_t *)(long)DAT_0093c4d8;
    local_160 = (ulong *)0x5;
    uVar19 = FUN_00521070(0x4010000000000000,0x406fe00000000000,&DAT_00170df6,&local_160,1);
    if ((uVar19 & 1) != 0) {
      local_1c0 = (ulong *)((ulong)local_1c0 & 0xffffffff00000000);
      FUN_003f4350(&local_160,&local_1c0);
      DAT_0093c4d8 = (int)local_1c0;
    }
    FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
    fVar30 = (float)FUN_007c8878();
    lVar18 = FUN_007b568c();
    fVar30 = (fVar30 - *(float *)(lVar18 + 0x4c)) * 0.5;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0051d6bc with catch @ 0051d5c0
                       catch(type#1 @ 00000000) { ... } // from try @ 0051d6f8 with catch @ 0051d5c0
                       catch(type#1 @ 00000000) { ... } // from try @ 0051d7c4 with catch @ 0051d5c0
                        */
    uVar19 = FUN_0056402c(fVar30,0,&DAT_0016cd04,0);
    if ((uVar19 & 1) != 0) {
      FUN_003733d0(&local_1c0,0,0,0,2);
      FUN_00519cd8(&local_160,pcVar26,"presets",&local_1c0);
      FUN_00366678(&local_1b8,(ulong)local_1c0 & 0xff);
      iVar11 = 4;
      do {
                    /* try { // try from 0051d638 to 0061d67b has its CatchHandler @ 0051d7cc */
        local_318 = (long *)0x0;
        local_310 = 0;
        local_308 = -0x8000000000000000;
        if ((char)local_160 == '\0') {
                    /* try { // try from 0051d6a0 to 0061d6bb has its CatchHandler @ 0051d7e4 */
          local_308 = 1;
LAB_0051d6ac:
          local_338 = (size_t *)0x0;
          local_330 = 0;
          uStack_328 = 1;
        }
        else if ((char)local_160 == '\x02') {
          local_310 = *psStack_158;
          local_338 = (size_t *)0x0;
          uStack_328 = 0x8000000000000000;
          local_330 = psStack_158[1];
        }
        else {
          if ((char)local_160 != '\x01') {
            local_308 = 0;
            goto LAB_0051d6ac;
          }
          local_338 = psStack_158 + 1;
          local_318 = (long *)*psStack_158;
          uStack_328 = 0x8000000000000000;
          local_330 = 0;
        }
                    /* try { // try from 0051d6bc to 0061d6e7 has its CatchHandler @ 0051d5c0 */
        local_340 = &local_160;
        local_320 = &local_160;
        uVar19 = FUN_003939d4(&local_320,&local_340);
        while( true ) {
          if ((uVar19 & 1) != 0) {
            uVar25 = FUN_0039d60c(pcVar26,"template");
            FUN_0036dc54(local_350,uVar25);
            cVar21 = cRam0000000000969c50;
            cRam0000000000969c50 = local_350[0];
            psVar23 = psRam0000000000969c58;
                    /* try { // try from 0051d7b8 to 0061d7c3 has its CatchHandler @ 0051d7c8 */
            psRam0000000000969c58 = local_348;
            local_350[0] = cVar21;
            local_348 = psVar23;
                    /* try { // try from 0051d7c4 to 0061d86b has its CatchHandler @ 0051d5c0 */
            FUN_00366678(&local_348);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0051d7b8 with catch @ 0051d7c8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0051d638 with catch @ 0051d7cc
                        */
            DAT_0093c4d8 = iVar11;
            goto LAB_0051d7d0;
          }
          uVar25 = FUN_00393d04(&local_320);
          uVar25 = FUN_00479d64(uVar25,&DAT_001727aa);
          local_1c0 = (ulong *)((ulong)local_1c0 & 0xffffffff00000000);
          FUN_003f4350(uVar25,&local_1c0);
                    /* try { // try from 0051d6e8 to 0061d6f7 has its CatchHandler @ 0051d7d4 */
          if ((int)local_1c0 == iVar11) break;
                    /* try { // try from 0051d6f8 to 0061d7b7 has its CatchHandler @ 0051d5c0 */
          if (*(char *)local_320 == '\x02') {
            local_310 = local_310 + 0x10;
          }
          else if (*(char *)local_320 == '\x01') {
            plVar29 = local_318;
            plVar27 = (long *)local_318[1];
            if ((long *)local_318[1] == (long *)0x0) {
              do {
                local_318 = (long *)plVar29[2];
                bVar10 = (long *)*local_318 != plVar29;
                plVar29 = local_318;
              } while (bVar10);
            }
            else {
              do {
                local_318 = plVar27;
                plVar27 = (long *)*local_318;
              } while ((long *)*local_318 != (long *)0x0);
            }
          }
          else {
            local_308 = local_308 + 1;
          }
          uVar19 = FUN_003939d4(&local_320,&local_340);
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 != 0x100);
LAB_0051d7d0:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0051d6e8 with catch @ 0051d7d4
                        */
      FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0051d6a0 with catch @ 0051d7e4
                        */
    FUN_007cd9d4(0,0xbf800000);
    uVar19 = FUN_0056402c(fVar30,0,&DAT_0016feaf,0);
    if ((uVar19 & 1) != 0) {
      local_1b8 = (size_t *)0x0;
      local_1c0 = (ulong *)0x0;
      FUN_004512a4(&local_1c0,"category");
      uStack_1a8 = 0;
      local_1b0 = (void *)0x0;
      local_1a0 = 0;
      FUN_005218b0(&uStack_1a8,&DAT_001769b3);
      local_198 = 0;
      FUN_003733d0(&local_160,&local_1c0,2,1,2);
      local_150 = (char *)0x0;
      local_d0 = 0;
      psStack_c8 = (size_t *)0x0;
                    /* catch() { ... } // from try @ 0051d8fc with catch @ 0051d86c */
      FUN_00450ca0(&local_d0,"action");
      local_c0 = (void *)0x0;
      local_b8 = 0;
      local_b0 = 0;
      FUN_003f4180(&local_b8,"deletePreset");
      local_a8 = 0;
      FUN_003733d0(&local_148,&local_d0,2,1,2);
      local_138 = 0;
      local_100 = 0;
      uStack_f8 = 0;
      FUN_00450ca0(&local_100,"preset");
      local_f0 = (void *)0x0;
      local_e0 = (long)DAT_0093c4d8;
      local_e8 = 5;
      local_d8 = 0;
                    /* try { // try from 0051d8ec to 0061d8fb has its CatchHandler @ 0051d920 */
                    /* try { // try from 0051d8fc to 0061d94b has its CatchHandler @ 0051d86c */
      FUN_003733d0(&local_130,&local_100,2,1,2);
      local_120 = (void *)0x0;
      FUN_003733d0(local_360,&local_160,3,1,2);
                    /* catch() { ... } // from try @ 0051d8ec with catch @ 0051d920 */
      FUN_0051bd1c(local_360);
      FUN_00366678(auStack_358,local_360[0]);
      FUN_00366678(&psStack_128,local_130 & 0xff);
      FUN_00366678(&lStack_140,local_148 & 0xff);
      FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
      FUN_00366678(&local_e0,local_e8 & 0xff);
      FUN_00366678(&uStack_f8,local_100 & 0xff);
      FUN_00366678(&local_b0,local_b8 & 0xff);
      FUN_00366678(&psStack_c8,local_d0 & 0xff);
      FUN_00366678(&local_1a0,uStack_1a8 & 0xff);
      FUN_00366678(&local_1b8,(ulong)local_1c0 & 0xff);
    }
    if (cRam0000000000969c50 == '\x02') {
      uStack_1a8 = 0x8000000000000000;
      local_1b8 = (size_t *)0x0;
      local_150 = (char *)*psRam0000000000969c58;
      local_148 = 0x8000000000000000;
      psStack_158 = (size_t *)0x0;
      local_1b0 = (void *)psRam0000000000969c58[1];
    }
    else {
      if (cRam0000000000969c50 == '\x01') {
        uStack_1a8 = 0x8000000000000000;
        local_1b8 = psRam0000000000969c58 + 1;
        psStack_158 = (size_t *)*psRam0000000000969c58;
        local_148 = 0x8000000000000000;
      }
      else if (cRam0000000000969c50 == '\0') {
        local_1b8 = (size_t *)0x0;
        uStack_1a8 = 1;
        psStack_158 = (size_t *)0x0;
        local_148 = 1;
      }
      else {
        local_1b8 = (size_t *)0x0;
        psStack_158 = (size_t *)0x0;
        local_148 = 0;
        uStack_1a8 = 1;
      }
      local_150 = (char *)0x0;
      local_1b0 = (void *)0x0;
    }
    local_130 = CONCAT53(local_130._3_5_,0x3002);
    local_108 = (void *)0x0;
    local_110 = 0;
    local_118 = 0;
    local_138 = 0;
    lStack_140 = 0;
    local_198 = 0;
    local_1a0 = 0;
    local_190 = 0x3002;
    local_18e = 0;
    local_168 = (void *)0x0;
    local_178 = 0;
    local_170 = 0;
    local_1c0 = (ulong *)&cRam0000000000969c50;
    local_160 = (ulong *)&cRam0000000000969c50;
    while (uVar19 = FUN_003725ac(&local_160,&local_1c0), (uVar19 & 1) == 0) {
      if ((char)*local_160 == '\x01') {
        puVar14 = (ulong *)FUN_0052198c(&local_160);
        cVar21 = (char)*local_160;
        if (cVar21 == '\x01') goto LAB_0051dbe4;
LAB_0051db70:
        puVar15 = &local_118;
        if ((cVar21 == '\x02') && (puVar15 = &local_130, lStack_140 != local_138)) {
          FUN_0082756c(&local_d0);
          if ((local_130 & 1) != 0) {
                    /* try { // try from 0051dba0 to 0061dc17 has its CatchHandler @ 0051dba0
                       catch() { ... } // from try @ 0051dba0 with catch @ 0051dba0
                       catch() { ... } // from try @ 0051dd80 with catch @ 0051dba0
                       catch() { ... } // from try @ 0051ddb8 with catch @ 0051dba0
                       catch() { ... } // from try @ 0051df70 with catch @ 0051dba0
                       catch() { ... } // from try @ 0051e058 with catch @ 0051dba0
                       catch() { ... } // from try @ 0051e0c4 with catch @ 0051dba0 */
            free(local_120);
          }
          local_138 = lStack_140;
          psStack_128 = psStack_c8;
          local_130 = local_d0;
          local_120 = local_c0;
        }
      }
      else {
        puVar14 = &local_118;
        if (((char)*local_160 == '\x02') && (puVar14 = &local_130, lStack_140 != local_138)) {
          FUN_0082756c(&local_d0);
          if ((local_130 & 1) != 0) {
            free(local_120);
          }
          local_138 = lStack_140;
          psStack_128 = psStack_c8;
          local_130 = local_d0;
          local_120 = local_c0;
        }
        cVar21 = (char)*local_160;
        if (cVar21 != '\x01') goto LAB_0051db70;
LAB_0051dbe4:
        puVar15 = (ulong *)FUN_0052198c(&local_160);
      }
      uVar25 = FUN_003633bc(&local_160);
      local_378 = 0;
      uStack_370 = 0;
      local_368 = (void *)0x0;
      FUN_005202ac(puVar14,puVar15,uVar25,&local_378);
                    /* try { // try from 0051dc18 to 0061dc2f has its CatchHandler @ 0051e1b8 */
      if ((local_378 & 1) != 0) {
        free(local_368);
      }
      if ((char)*local_160 == '\x02') {
        local_150 = (char *)((long)local_150 + 0x10);
      }
      else if ((char)*local_160 == '\x01') {
        psVar23 = psStack_158;
        psVar22 = (size_t *)psStack_158[1];
        if ((size_t *)psStack_158[1] == (size_t *)0x0) {
          do {
            psStack_158 = (size_t *)psVar23[2];
            bVar10 = (size_t *)*psStack_158 != psVar23;
            psVar23 = psStack_158;
          } while (bVar10);
        }
        else {
          do {
            psStack_158 = psVar22;
            psVar22 = (size_t *)*psStack_158;
          } while ((size_t *)*psStack_158 != (size_t *)0x0);
        }
      }
      else {
        local_148 = local_148 + 1;
                    /* try { // try from 0051dc7c to 0061dc8f has its CatchHandler @ 0051e11c */
      }
      lStack_140 = lStack_140 + 1;
    }
    if ((local_178 & 1) != 0) {
      free(local_168);
    }
    if ((local_190 & 1) != 0) {
      free(local_180);
    }
    if ((local_118 & 1) != 0) {
      free(local_108);
    }
    if ((local_130 & 1) != 0) {
      free(local_120);
    }
    local_1b8 = (size_t *)0x0;
    local_1c0 = (ulong *)0x0;
    FUN_00450ca0(&local_1c0,"preset");
    local_1a0 = (long)DAT_0093c4d8;
    local_1b0 = (void *)0x0;
    uStack_1a8 = 5;
    local_198 = 0;
    FUN_003733d0(&local_160,&local_1c0,2,1,2);
    local_150 = (char *)0x0;
    local_d0 = 0;
    psStack_c8 = (size_t *)0x0;
    FUN_004512a4(&local_d0,"document");
                    /* try { // try from 0051dd20 to 0061dd27 has its CatchHandler @ 0051e1b0 */
    local_c0 = (void *)0x0;
    FUN_0036dc54(&local_b8,&cRam0000000000969c50);
    local_a8 = 0;
                    /* try { // try from 0051dd3c to 0061dd43 has its CatchHandler @ 0051e200 */
    FUN_003733d0(&local_148,&local_d0,2,1,2);
    local_138 = 0;
                    /* try { // try from 0051dd64 to 0061dd7f has its CatchHandler @ 0051e228 */
    FUN_003733d0(local_388,&local_160,2,1,2);
    uVar25 = local_208;
    uVar5 = local_210[0];
    local_210[0] = local_388[0];
                    /* try { // try from 0051dd80 to 0061dda3 has its CatchHandler @ 0051dba0 */
    local_388[0] = uVar5;
    local_208 = local_380;
    local_380 = uVar25;
    FUN_00366678(&local_380);
                    /* try { // try from 0051dda4 to 0061ddb7 has its CatchHandler @ 0051e1c8 */
    FUN_00366678(&lStack_140,local_148 & 0xff);
    FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
                    /* try { // try from 0051ddb8 to 0061dde3 has its CatchHandler @ 0051dba0 */
    FUN_00366678(&local_b0,local_b8 & 0xff);
    FUN_00366678(&psStack_c8,local_d0 & 0xff);
    FUN_00366678(&local_1a0,uStack_1a8 & 0xff);
                    /* try { // try from 0051dde4 to 0061ddfb has its CatchHandler @ 0051e210 */
    FUN_00366678(&local_1b8,(ulong)local_1c0 & 0xff);
  }
  else if (param_1 == 7) {
    if ((bRam0000000000969c20 != 2) || (*plRam0000000000969c28 == plRam0000000000969c28[1])) {
      FUN_007caee8();
      puVar13 = &DAT_00173f00;
      goto LAB_0051d254;
    }
    FUN_00564670(&DAT_00171f74,&DAT_009698f4,&DAT_001769bb);
    FUN_00564670(&DAT_0016d5a9,&DAT_0093c4c4,&DAT_001756bb);
    if (DAT_009698f4 == '\0') {
      FUN_0051fe20(&local_160,&DAT_00969900);
      uVar19 = (ulong)bRam0000000000969c20;
      if (bRam0000000000969c20 != 0) {
        if (bRam0000000000969c20 == 1) {
          uVar19 = plRam0000000000969c28[2];
        }
        else if (bRam0000000000969c20 == 2) {
          uVar19 = plRam0000000000969c28[1] - *plRam0000000000969c28 >> 4;
        }
        else {
          uVar19 = 1;
        }
      }
                    /* try { // try from 0051de48 to 0061de5b has its CatchHandler @ 0051e190 */
      uVar19 = FUN_0051fe68(&DAT_001724b0,&local_160,0,uVar19,0);
      if ((uVar19 & 1) != 0) {
        local_1c0 = (ulong *)((ulong)local_1c0 & 0xffffffff00000000);
                    /* try { // try from 0051de5c to 0061de73 has its CatchHandler @ 0051e15c */
        FUN_003f4350(&local_160,&local_1c0);
        DAT_00969900 = (int)local_1c0;
      }
      FUN_0036383c(&local_160);
    }
    if (DAT_0093c4c4 == '\0') {
      FUN_0051fe20(&local_160,&DAT_00969904);
      uVar19 = FUN_0051fe68(&DAT_00176512,&local_160,0,8,1);
      if ((uVar19 & 1) != 0) {
        local_1c0 = (ulong *)((ulong)local_1c0 & 0xffffffff00000000);
        FUN_003f4350(&local_160,&local_1c0);
        DAT_00969904 = (int)local_1c0;
      }
      FUN_0036383c(&local_160);
    }
    FUN_00564670(&DAT_00175b88,&DAT_009698f0,&DAT_001713cd);
                    /* try { // try from 0051deec to 0061def3 has its CatchHandler @ 0051e1b4 */
    uVar25 = FUN_004275d0(&bRam0000000000969c20,(long)DAT_00969900);
                    /* try { // try from 0051def8 to 0061deff has its CatchHandler @ 0051e218 */
    pcVar16 = (char *)FUN_004275d0(uVar25,(long)DAT_00969904);
    FUN_003733d0(local_230,0,0,0,1);
                    /* try { // try from 0051df20 to 0061df3b has its CatchHandler @ 0051e250 */
    FUN_003733d0(&local_160,0,0,0,2);
    FUN_00519aa4(local_240,pcVar26,"fields",&local_160);
    FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
    local_160 = (ulong *)local_240;
                    /* try { // try from 0051df64 to 0061df6f has its CatchHandler @ 0051e13c */
    psStack_158 = (size_t *)0x0;
    local_150 = (char *)0x0;
    local_148 = 0x8000000000000000;
                    /* try { // try from 0051df70 to 0061e03f has its CatchHandler @ 0051dba0 */
    if (local_240[0] == '\0') {
      local_148 = 1;
LAB_0051dff0:
      local_1b8 = (size_t *)0x0;
      local_1b0 = (void *)0x0;
      uStack_1a8 = 1;
    }
    else if (local_240[0] == '\x02') {
      local_150 = (char *)*local_238;
      local_1b8 = (size_t *)0x0;
      uStack_1a8 = 0x8000000000000000;
      local_1b0 = (void *)local_238[1];
    }
    else {
      if (local_240[0] != '\x01') {
        local_148 = 0;
        goto LAB_0051dff0;
      }
      local_1b8 = local_238 + 1;
      psStack_158 = (size_t *)*local_238;
      uStack_1a8 = 0x8000000000000000;
      local_1b0 = (void *)0x0;
    }
    local_1c0 = (ulong *)local_240;
                    /* try { // try from 0051e040 to 0061e057 has its CatchHandler @ 0051e140 */
    while (uVar19 = FUN_003725ac(&local_160,&local_1c0), (uVar19 & 1) == 0) {
      uVar25 = FUN_003633bc(&local_160);
                    /* try { // try from 0051e058 to 0061e0ab has its CatchHandler @ 0051dba0 */
      uVar17 = FUN_00520070(uVar25,&DAT_00173b61);
      local_d0 = 0;
      psStack_c8 = (size_t *)0x0;
      local_c0 = (void *)0x0;
      FUN_003657f0(uVar17,&local_d0);
      if ((*pcVar16 == '\x01') &&
         (lVar18 = FUN_003a9d58(*(undefined8 *)(pcVar16 + 8),&local_d0),
         *(long *)(pcVar16 + 8) + 8 != lVar18)) {
        if (DAT_009698f0 == '\0') {
          local_100 = local_100 & 0xffffffffffffff00;
                    /* try { // try from 0051e0ac to 0061e0c3 has its CatchHandler @ 0051e0c4 */
          uVar19 = FUN_0044d404(uVar25,"basic",&local_100);
          if ((uVar19 & 1) == 0) goto LAB_0051e27c;
        }
                    /* catch() { ... } // from try @ 0051e0ac with catch @ 0051e0c4
                       try { // try from 0051e0c4 to 0061e287 has its CatchHandler @ 0051dba0 */
        FUN_00520de8(&local_100,uVar25,"title",&local_d0);
        if ((local_d0 & 1) == 0) {
                    /* catch() { ... } // from try @ 0051dc90 with catch @ 0051e0e0 */
          psStack_258 = psStack_c8;
          local_260 = local_d0;
          local_250 = local_c0;
        }
        else {
          FUN_002f188c(&local_260,local_c0,psStack_c8);
        }
        uVar17 = FUN_00373d34(pcVar16,&local_260);
        local_290 = 0;
        uStack_288 = 0;
        local_280 = (void *)0x0;
                    /* catch() { ... } // from try @ 0051dc7c with catch @ 0051e11c */
        FUN_0046920c(local_278,uVar25,"channels",&local_290);
                    /* catch() { ... } // from try @ 0051df64 with catch @ 0051e13c */
                    /* catch() { ... } // from try @ 0051e040 with catch @ 0051e140 */
        uVar19 = FUN_005202ac(&local_d0,&local_100,uVar17,local_278);
        if ((local_278[0] & 1) != 0) {
          free(local_268);
        }
        if ((local_290 & 1) != 0) {
          free(local_280);
        }
                    /* catch() { ... } // from try @ 0051de5c with catch @ 0051e15c */
        if ((local_260 & 1) != 0) {
                    /* catch() { ... } // from try @ 0051de48 with catch @ 0051e190 */
          free(local_250);
        }
        if ((local_100 & 1) != 0) {
          free(local_f0);
        }
        if ((uVar19 & 1) != 0) {
                    /* catch() { ... } // from try @ 0051dd20 with catch @ 0051e1b0 */
          uVar19 = local_d0;
          psVar23 = psStack_c8;
          pvVar3 = local_c0;
          if ((local_d0 & 1) != 0) {
            FUN_002f188c(&local_2c0,local_c0,psStack_c8);
            uVar19 = local_2c0;
            psVar23 = psStack_2b8;
            pvVar3 = local_2b0;
          }
          local_2b0 = pvVar3;
          psStack_2b8 = psVar23;
          local_2c0 = uVar19;
          uVar25 = FUN_00373d34(pcVar16,&local_2c0);
          FUN_0036dc54(local_2a0,uVar25);
          if ((local_d0 & 1) == 0) {
                    /* catch() { ... } // from try @ 0051dd3c with catch @ 0051e200 */
            psStack_2d8 = psStack_c8;
            local_2e0 = local_d0;
                    /* catch() { ... } // from try @ 0051dde4 with catch @ 0051e210 */
            local_2d0 = local_c0;
          }
          else {
                    /* catch() { ... } // from try @ 0051def8 with catch @ 0051e218 */
            FUN_002f188c(&local_2e0,local_c0,psStack_c8);
          }
                    /* catch() { ... } // from try @ 0051dd64 with catch @ 0051e228 */
          puVar20 = (undefined1 *)FUN_00373d34(&DAT_009699e8,&local_2e0);
          uVar5 = *puVar20;
          uVar25 = *(undefined8 *)(puVar20 + 8);
          *puVar20 = local_2a0[0];
          *(undefined8 *)(puVar20 + 8) = local_298;
                    /* catch() { ... } // from try @ 0051df20 with catch @ 0051e250 */
          local_2a0[0] = uVar5;
          local_298 = uVar25;
          if ((local_2e0 & 1) != 0) {
            free(local_2d0);
          }
          FUN_00366678(&local_298,local_2a0[0]);
          if ((local_2c0 & 1) != 0) {
            free(local_2b0);
          }
        }
      }
LAB_0051e27c:
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((char)*local_160 == '\x02') {
        local_150 = (char *)((long)local_150 + 0x10);
      }
      else if ((char)*local_160 == '\x01') {
        psVar23 = psStack_158;
        psVar22 = (size_t *)psStack_158[1];
        if ((size_t *)psStack_158[1] == (size_t *)0x0) {
          do {
            psStack_158 = (size_t *)psVar23[2];
            bVar10 = (size_t *)*psStack_158 != psVar23;
            psVar23 = psStack_158;
          } while (bVar10);
        }
        else {
          do {
            psStack_158 = psVar22;
            psVar22 = (size_t *)*psStack_158;
          } while ((size_t *)*psStack_158 != (size_t *)0x0);
        }
      }
      else {
        local_148 = local_148 + 1;
      }
    }
    FUN_00366678(&local_238,local_240[0]);
                    /* try { // try from 0051e308 to 0061e3bb has its CatchHandler @ 0051e308
                       catch(type#1 @ 00000000) { ... } // from try @ 0051e308 with catch @ 0051e308
                       catch(type#1 @ 00000000) { ... } // from try @ 0051e3e8 with catch @ 0051e308
                        */
    FUN_003733d0(&local_290,0,0,0,2);
    if (DAT_0093c4c4 == '\0') {
      FUN_0051fe20(&local_160,&DAT_00969904);
      FUN_0036417c(&local_290,&local_160);
      FUN_0036383c(&local_160);
    }
    else {
      psStack_158 = (size_t *)0x0;
      local_160 = (ulong *)0x5;
      FUN_0036417c(&local_290,&local_160);
      FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
      psStack_158 = (size_t *)0x1;
      local_160 = (ulong *)0x5;
      FUN_0036417c(&local_290,&local_160);
      FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
      psStack_158 = (size_t *)0x2;
      local_160 = (ulong *)0x5;
      FUN_0036417c(&local_290,&local_160);
      FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
      psStack_158 = (size_t *)0x3;
      local_160 = (ulong *)0x5;
      FUN_0036417c(&local_290,&local_160);
                    /* try { // try from 0051e3bc to 0061e3bf has its CatchHandler @ 0051e444 */
      FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
      psStack_158 = (size_t *)0x4;
      local_160 = (ulong *)0x5;
      FUN_0036417c(&local_290,&local_160);
                    /* try { // try from 0051e3e0 to 0061e3e7 has its CatchHandler @ 0051e400 */
      FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
                    /* try { // try from 0051e3e8 to 0061e447 has its CatchHandler @ 0051e308 */
      psStack_158 = (size_t *)0x5;
      local_160 = (ulong *)0x5;
      FUN_0036417c(&local_290,&local_160);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0051e3e0 with catch @ 0051e400
                        */
      FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
      psStack_158 = (size_t *)0x6;
      local_160 = (ulong *)0x5;
      FUN_0036417c(&local_290,&local_160);
      FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
      psStack_158 = (size_t *)0x7;
      local_160 = (ulong *)0x5;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0051e3bc with catch @ 0051e444
                        */
      FUN_0036417c(&local_290,&local_160);
      FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
    }
    local_1b8 = (size_t *)0x0;
    local_1c0 = (ulong *)0x0;
    FUN_00450ae8(&local_1c0,"weather");
    local_1a0 = (long)DAT_00969900;
    local_1b0 = (void *)0x0;
    uStack_1a8 = 5;
    if (DAT_009698f4 != '\0') {
      local_1a0 = -1;
    }
    local_198 = 0;
    FUN_003733d0(&local_160,&local_1c0,2,1,2);
    local_150 = (char *)0x0;
    local_d0 = 0;
    psStack_c8 = (size_t *)0x0;
    FUN_00450bc4(&local_d0,"times");
    local_c0 = (void *)0x0;
    FUN_0036dc54(&local_b8,&local_290);
    local_a8 = 0;
    FUN_003733d0(&local_148,&local_d0,2,1,2);
    local_138 = 0;
    local_100 = 0;
    uStack_f8 = 0;
    FUN_00450ca0(&local_100,"values");
    local_f0 = (void *)0x0;
    FUN_0036dc54(&local_e8,&DAT_009699e8);
    local_d8 = 0;
    FUN_003733d0(&local_130,&local_100,2,1,2);
    local_120 = (void *)0x0;
    FUN_003733d0(local_2f0,&local_160,3,1,2);
    uVar25 = local_208;
    uVar5 = local_210[0];
    local_210[0] = local_2f0[0];
    local_2f0[0] = uVar5;
    local_208 = local_2e8;
    local_2e8 = uVar25;
    FUN_00366678(&local_2e8);
    FUN_00366678(&psStack_128,local_130 & 0xff);
    FUN_00366678(&lStack_140,local_148 & 0xff);
    FUN_00366678(&psStack_158,(ulong)local_160 & 0xff);
    FUN_00366678(&local_e0,local_e8 & 0xff);
    FUN_00366678(&uStack_f8,local_100 & 0xff);
    FUN_00366678(&local_b0,local_b8 & 0xff);
    FUN_00366678(&psStack_c8,local_d0 & 0xff);
    FUN_00366678(&local_1a0,uStack_1a8 & 0xff);
    FUN_00366678(&local_1b8,(ulong)local_1c0 & 0xff);
    FUN_00366678(&uStack_288,local_290 & 0xff);
    FUN_00366678(&local_228,local_230[0]);
  }
  puVar13 = &DAT_00175bb2;
  if (param_1 != 10) {
    puVar13 = &DAT_0016f5fc;
  }
  uVar19 = FUN_0056402c(0xbf800000,0,puVar13,1);
  if ((uVar19 & 1) != 0) {
    FUN_0036dc54(local_398,local_210);
    puVar20 = (undefined1 *)FUN_0036404c(param_4,"parameters");
    uVar5 = *puVar20;
    uVar25 = *(undefined8 *)(puVar20 + 8);
    *puVar20 = local_398[0];
    *(undefined8 *)(puVar20 + 8) = local_390;
    local_398[0] = uVar5;
    local_390 = uVar25;
    FUN_00366678(&local_390);
    local_3a8 = 0;
    local_3a0 = 0;
    FUN_00450bc4(&local_3a8,"apply");
    puVar20 = (undefined1 *)FUN_0036404c(param_4,"action");
    uVar5 = *puVar20;
    uVar25 = *(undefined8 *)(puVar20 + 8);
    *puVar20 = (undefined1)local_3a8;
    local_3a8 = CONCAT71(local_3a8._1_7_,uVar5);
    *(undefined8 *)(puVar20 + 8) = local_3a0;
    local_3a0 = uVar25;
    FUN_00366678(&local_3a0);
    local_3b8 = 0;
    local_3b0 = 0;
    FUN_00450ca0(&local_3b8,"edited");
    puVar20 = (undefined1 *)FUN_0036404c(param_4,&DAT_001727aa);
    uVar5 = *puVar20;
    uVar25 = *(undefined8 *)(puVar20 + 8);
    *puVar20 = (undefined1)local_3b8;
    local_3b8 = CONCAT71(local_3b8._1_7_,uVar5);
    *(undefined8 *)(puVar20 + 8) = local_3b0;
    local_3b0 = uVar25;
    FUN_00366678(&local_3b0);
    FUN_005139f0(param_1,param_4);
  }
  FUN_007caee8();
LAB_0051e798:
  FUN_00366678(&local_208,local_210[0]);
  if (*(long *)(lVar6 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041f04c | FUN_0051f04c */

void FUN_0051f04c(byte *param_1,float param_2,byte param_3)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  param_1[4] = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x20] = 0;
  *param_1 = param_3;
  fVar3 = (float)thunk_FUN_007cb2b8();
  fVar9 = (fVar3 + fVar3) * 1.15;
  fVar4 = (float)FUN_00563ea8();
  fVar5 = (float)(int)(fVar3 * 0.45);
  *(float *)(param_1 + 0x10) = fVar5;
  if ((param_3 & 1) == 0) {
    iVar2 = 2;
    if (param_2 < fVar5 + fVar3 * 48.0) {
      iVar2 = 1;
    }
    *(int *)(param_1 + 4) = iVar2;
    fVar8 = (float)(int)((param_2 - (float)(iVar2 + -1) * fVar5) / (float)iVar2);
    fVar6 = (float)(int)(fVar3 * 0.75);
    fVar7 = (float)(int)(fVar3 * 2.05);
    bVar1 = fVar8 < fVar3 * 23.0;
    fVar5 = fVar8 + fVar6 * -2.0;
    *(float *)(param_1 + 8) = fVar8;
    *(ulong *)(param_1 + 0x14) = CONCAT44(fVar7,fVar6);
    param_1[0x20] = bVar1;
    if (bVar1) {
      if (fVar9 <= fVar7) {
        fVar9 = fVar7;
      }
      fVar4 = fVar4 + fVar9 + fVar3 * 0.5;
    }
    else {
      fVar3 = fVar3 * 10.5;
      fVar8 = fVar5 * 0.5;
      if (fVar3 <= 190.0) {
        fVar3 = 190.0;
      }
      fVar5 = fVar3;
      if (fVar8 <= fVar3) {
        fVar5 = fVar8;
      }
      if (fVar9 <= fVar7) {
        fVar9 = fVar7;
      }
      if (fVar4 <= fVar9) {
        fVar4 = fVar9;
      }
    }
    *(float *)(param_1 + 0x1c) = fVar5;
    fVar4 = fVar4 + fVar6 * 2.0;
  }
  else {
    iVar2 = (int)((fVar5 + param_2) / (fVar3 * 14.0));
    if (3 < iVar2) {
      iVar2 = 4;
    }
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    *(int *)(param_1 + 4) = iVar2;
    fVar6 = (float)(int)(fVar3 * 0.5);
    fVar5 = (float)(int)((param_2 - (float)(iVar2 + -1) * fVar5) / (float)iVar2);
    fVar7 = fVar5 + fVar6 * -2.0;
    *(float *)(param_1 + 8) = fVar5;
    *(float *)(param_1 + 0x1c) = fVar7;
    fVar5 = (float)(int)(fVar7 * 0.58);
    *(float *)(param_1 + 0x14) = fVar6;
    *(float *)(param_1 + 0x18) = fVar5;
    fVar4 = fVar4 + fVar9 + fVar5 + fVar6 * 2.0 + fVar3 * 0.4 + fVar3 * 0.45;
  }
  *(int *)(param_1 + 0xc) = (int)fVar4;
  return;
}


/* ELF VA 0x0041f260 | FUN_0051f260 */

void FUN_0051f260(undefined1 *param_1,char *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  size_t __n;
  undefined1 *__dest;
  
  FUN_00366678(param_1 + 8,*param_1);
  *param_1 = 3;
  puVar2 = (ulong *)FUN_0086ab34(0x18);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(puVar2);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)puVar2 + 1);
    *(char *)puVar2 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0051f300;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_0051f300:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x0041f33c | FUN_0051f33c */

undefined * FUN_0051f33c(void)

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
  uStack_48 = 0x19cafc0d65236efc;
  local_50 = 0x19eafd93950934a2;
  uStack_38 = 0x19c9fc3264830f9d;
  uStack_40 = 0x749b0d3f64216ef5;
  local_30 = 0xb5196ff3;
  if (((DAT_009698a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009698a0), iVar2 != 0)) {
    FUN_0051f42c(&DAT_00969878,&local_50);
    __cxa_atexit(FUN_0051f55c,&DAT_00969878,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009698a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00969878;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041f42c | FUN_0051f42c */

void FUN_0051f42c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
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
  return;
}


/* ELF VA 0x0041f55c | FUN_0051f55c */

void FUN_0051f55c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0041f570 | FUN_0051f570 */

void FUN_0051f570(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xc94b2db3b5a3bf4d;
    *param_1 = *param_1 ^ 0xc94b2db3b5a3bf4d;
    param_1[3] = param_1[3] ^ 0xc94b2db3b5a3bf4d;
    param_1[2] = param_1[2] ^ 0xc94b2db3b5a3bf4d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xb5a3bf4d;
  }
  return;
}


/* ELF VA 0x0041f5b8 | FUN_0051f5b8 */

undefined * FUN_0051f5b8(void)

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
  uStack_58 = 0x8f82c967caa4ee38;
  local_60 = 0xdfc139cb3b98a862;
  uStack_48 = 0x5d;
  uStack_50 = 0xba835d3bacf58f5d;
  uStack_3f = 0x8db583573b99f4be;
  local_47 = 0x2fe33956cb0584;
  uStack_40 = 0x5c;
  if (((DAT_009698e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009698e8), iVar2 != 0)) {
    FUN_0051f6a4(&DAT_009698b8,&local_60);
    __cxa_atexit(FUN_0051f7fc,&DAT_009698b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009698e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_009698b8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041f6a4 | FUN_0051f6a4 */

void FUN_0051f6a4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0041f7fc | FUN_0051f7fc */

void FUN_0051f7fc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0041f810 | FUN_0051f810 */

void FUN_0051f810(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x8d;
    param_1[1] = param_1[1] ^ 0xf53e9eb1b253f8d;
    *param_1 = *param_1 ^ 0xf53e9eb1b253f8d;
    param_1[3] = param_1[3] ^ 0xf53e9eb1b253f8d;
    param_1[2] = param_1[2] ^ 0xf53e9eb1b253f8d;
    param_1[4] = param_1[4] ^ 0xf53e9eb1b253f8d;
  }
  return;
}


/* ELF VA 0x0041f860 | FUN_0051f860 */

void FUN_0051f860(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  param_1[0x20] = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  param_1[0x30] = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  param_1[0x40] = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  param_1[0x50] = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  param_1[0x60] = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  param_1[0x70] = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  param_1[0x80] = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  param_1[0x90] = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  param_1[0xa0] = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  param_1[0xb0] = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  param_1[0xc0] = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  param_1[0xd0] = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  param_1[0xe0] = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  return;
}


/* ELF VA 0x0041f8e0 | FUN_0051f8e0 */

void FUN_0051f8e0(undefined1 *param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0051f988 with catch @ 0051f8e4
                        */
  FUN_00366678(param_1 + 0xe8,param_1[0xe0]);
  FUN_00366678(param_1 + 0xd8,param_1[0xd0]);
  FUN_00366678(param_1 + 200,param_1[0xc0]);
  FUN_00366678(param_1 + 0xb8,param_1[0xb0]);
  FUN_00366678(param_1 + 0xa8,param_1[0xa0]);
  FUN_00366678(param_1 + 0x98,param_1[0x90]);
  FUN_00366678(param_1 + 0x88,param_1[0x80]);
  FUN_00366678(param_1 + 0x78,param_1[0x70]);
  FUN_00366678(param_1 + 0x68,param_1[0x60]);
  FUN_00366678(param_1 + 0x58,param_1[0x50]);
  FUN_00366678(param_1 + 0x48,param_1[0x40]);
                    /* try { // try from 0051f980 to 0061f987 has its CatchHandler @ 0051ff08 */
  FUN_00366678(param_1 + 0x38,param_1[0x30]);
                    /* try { // try from 0051f988 to 0061ff0b has its CatchHandler @ 0051f8e4 */
  FUN_00366678(param_1 + 0x28,param_1[0x20]);
  FUN_00366678(param_1 + 0x18,param_1[0x10]);
  FUN_00366678(param_1 + 8,*param_1);
  return;
}


/* ELF VA 0x0041f9bc | FUN_0051f9bc */

void FUN_0051f9bc(char *param_1,undefined8 param_2,uint *param_3)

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
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0051fbe0;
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
joined_r0x0051fabc:
    if ((uVar5 & 1) == 0) goto LAB_0051fae0;
LAB_0051fac0:
    uVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0051fabc;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0051fac0;
LAB_0051fae0:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003f4350(uVar6,&local_98);
    uVar2 = (uint)local_98;
  }
  uVar5 = (ulong)uVar2;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0051fbe0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0041fbe4 | FUN_0051fbe4 */

long * FUN_0051fbe4(char *param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 local_78 [3];
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*param_1 == '\x01') {
    plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar8 = (long *)*plVar6;
    plVar7 = plVar6;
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
        plVar6 = plVar1;
      }
    }
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
      FUN_002c318c(local_78,param_2);
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
      FUN_00372788(uVar5,0x193,auStack_60,param_1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
      return plVar6 + 7;
    }
  }
  else {
    uVar5 = FUN_0086ac5c(0x20);
    local_78[0] = FUN_00365b9c(param_1);
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
    FUN_00365918(uVar5,0x130,auStack_60,param_1);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0041fe20 | FUN_0051fe20 */

void FUN_0051fe20(undefined8 *param_1,int *param_2)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = *param_2;
  FUN_00366678(param_1 + 1,0);
  *(undefined1 *)param_1 = 5;
  param_1[1] = (long)iVar1;
  return;
}


/* ELF VA 0x0041fe68 | FUN_0051fe68 */

undefined4
FUN_0051fe68(undefined8 param_1,undefined1 *param_2,int param_3,int param_4,undefined1 param_5)

{
  void *pvVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uStack_b0;
  uint local_a8 [4];
  void *local_98;
  undefined1 auStack_8c [20];
  undefined1 *local_78;
  undefined1 local_6c [4];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_a8[0] = 0;
  local_6c[0] = param_5;
  FUN_003f4350(param_2,local_a8);
  uVar3 = local_a8[0];
  local_78 = local_6c;
  FUN_00563ea8();
  FUN_00564ee0(auStack_8c,param_1);
  FUN_005216bc(local_a8,&local_78,uVar3);
  pvVar1 = (void *)((ulong)local_a8 | 1);
  if ((local_a8[0] & 1) != 0) {
    pvVar1 = local_98;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0051f980 with catch @ 0051ff08
                        */
  uVar4 = FUN_007f8cb8("##value",pvVar1,0);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  if ((uVar4 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    FUN_005adf58();
    if (param_4 < 1) {
      uVar5 = 0;
    }
    else {
      param_4 = param_4 + param_3;
      lVar6 = (long)param_3;
      uVar5 = 0;
      do {
        FUN_005216bc(local_a8,&local_78,param_3);
        pvVar1 = (void *)((ulong)local_a8 | 1);
        if ((local_a8[0] & 1) != 0) {
          pvVar1 = local_98;
        }
        uVar4 = FUN_005646dc(pvVar1,(int)uVar3 == lVar6);
        if ((local_a8[0] & 1) != 0) {
          free(local_98);
        }
        if ((uVar4 & 1) != 0) {
          uStack_b0 = *(undefined8 *)(param_2 + 8);
          *param_2 = 5;
          *(long *)(param_2 + 8) = lVar6;
          FUN_00366678(&uStack_b0);
          uVar5 = 1;
        }
        lVar6 = lVar6 + 1;
        param_3 = param_3 + 1;
      } while (lVar6 < param_4);
    }
    FUN_007f9370();
  }
  FUN_005650b8(auStack_8c);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00420070 | FUN_00520070 */

long * FUN_00520070(char *param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 local_78 [3];
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*param_1 == '\x01') {
    plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar8 = (long *)*plVar6;
    plVar7 = plVar6;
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
        plVar6 = plVar1;
      }
    }
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
      FUN_002c318c(local_78,param_2);
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
      FUN_00372788(uVar5,0x193,auStack_60,param_1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
      return plVar6 + 7;
    }
  }
  else {
    uVar5 = FUN_0086ac5c(0x20);
    local_78[0] = FUN_00365b9c(param_1);
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
    FUN_00365918(uVar5,0x130,auStack_60,param_1);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004202ac | FUN_005202ac */

ulong FUN_005202ac(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  int iVar12;
  byte *pbVar13;
  long lVar14;
  byte *pbVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long local_a0;
  float local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  float afStack_80 [2];
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_1;
                    /* catch() { ... } // from try @ 00520780 with catch @ 005202f8
                       catch() { ... } // from try @ 005208b0 with catch @ 005202f8
                       catch() { ... } // from try @ 00520f3c with catch @ 005202f8
                       catch() { ... } // from try @ 00520fa8 with catch @ 005202f8 */
  uVar6 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar6 = *(ulong *)(param_1 + 8);
  }
  if (uVar6 == 10) {
    pbVar15 = *(byte **)(param_1 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar15 = param_1 + 1;
    }
    if (*(long *)pbVar15 == 0x69726550656d6954 && *(short *)(pbVar15 + 8) == 0x646f) {
      pbVar15 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar15 = param_2 + 1;
      }
      if (*(long *)(lVar3 + 0x28) == local_78) {
        uVar9 = 8;
        uVar10 = 1;
LAB_005204b0:
        uVar6 = FUN_0051fe68(pbVar15,param_3,0,uVar9,uVar10);
        return uVar6;
      }
      goto LAB_00520de0;
    }
  }
  else if (uVar6 == 7) {
    pbVar15 = *(byte **)(param_1 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar15 = param_1 + 1;
    }
    if (*(int *)pbVar15 == 0x74616557 && *(int *)(pbVar15 + 3) == 0x72656874) {
      pbVar15 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar15 = param_2 + 1;
      }
      if (*(long *)(lVar3 + 0x28) == local_78) {
        uVar9 = 0x16;
                    /* try { // try from 00520370 to 006203eb has its CatchHandler @ 0052118c */
        uVar10 = 0;
        goto LAB_005204b0;
      }
      goto LAB_00520de0;
    }
  }
  uVar17 = (ulong)(*param_4 >> 1);
  if ((*param_4 & 1) != 0) {
    uVar17 = *(ulong *)(param_4 + 8);
  }
  pbVar15 = param_1;
  if (uVar17 == 0) {
                    /* try { // try from 00520420 to 0062042f has its CatchHandler @ 00521184 */
    if (*param_3 == 2) {
      pbVar15 = *(byte **)(param_1 + 0x10);
                    /* try { // try from 00520434 to 006204c3 has its CatchHandler @ 0052118c */
      if ((bVar2 & 1) == 0) {
        pbVar15 = param_1 + 1;
      }
      if (3 < (long)uVar6) {
        pbVar1 = pbVar15 + uVar6;
        pbVar13 = pbVar15;
        while (pbVar13 = memchr(pbVar13,0x41,uVar6 - 3), pbVar13 != (byte *)0x0) {
          if (*(int *)pbVar13 == 0x42475241) {
                    /* try { // try from 0052063c to 00620643 has its CatchHandler @ 0052112c */
            if ((pbVar13 != pbVar1) && ((long)pbVar13 - (long)pbVar15 != -1)) {
              puVar8 = &DAT_0016d0f6;
              goto LAB_00520680;
            }
            break;
          }
          pbVar13 = pbVar13 + 1;
          uVar6 = (long)pbVar1 - (long)pbVar13;
          if ((long)uVar6 < 4) break;
        }
      }
                    /* try { // try from 00520674 to 0062067b has its CatchHandler @ 00521124 */
      puVar8 = &DAT_0016f00e;
      if (((*(long **)(param_3 + 8))[1] - **(long **)(param_3 + 8) & 0xfffffffffffffff0U) != 0x40) {
        puVar8 = &DAT_00174c9b;
      }
LAB_00520680:
      pbVar15 = (byte *)thunk_FUN_00826214(param_4,puVar8);
      bVar2 = *param_3;
      goto joined_r0x00520690;
    }
  }
  else {
    bVar2 = *param_3;
joined_r0x00520690:
    if (bVar2 == 2) {
      bVar2 = *param_4;
      uVar6 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar6 = *(ulong *)(param_4 + 8);
      }
      if (uVar6 == 4) {
        pbVar13 = *(byte **)(param_4 + 0x10);
                    /* try { // try from 005204e8 to 00620533 has its CatchHandler @ 00521188 */
        if ((bVar2 & 1) == 0) {
          pbVar13 = param_4 + 1;
        }
        if ((*(int *)pbVar13 == 0x41424752) || (*(int *)pbVar13 == 0x42475241)) {
LAB_0052050c:
          pbVar15 = *(byte **)(param_1 + 0x10);
          if ((*param_1 & 1) == 0) {
            pbVar15 = param_1 + 1;
          }
          FUN_007cbc74(pbVar15);
          bVar2 = *param_3;
          uVar6 = (ulong)bVar2;
          uStack_88 = 0x3f80000000000000;
          local_90 = 0;
          if (bVar2 == 0) {
LAB_0052056c:
            bVar4 = false;
          }
          else {
            if (bVar2 == 1) {
              uVar6 = (ulong)*(uint *)(*(long *)(param_3 + 8) + 0x10);
LAB_00520564:
              if ((int)uVar6 < 1) goto LAB_0052056c;
            }
            else {
              if (bVar2 == 2) {
                    /* try { // try from 0052054c to 006205f7 has its CatchHandler @ 0052118c */
                uVar6 = (*(long **)(param_3 + 8))[1] - **(long **)(param_3 + 8) >> 4;
                goto LAB_00520564;
              }
              uVar6 = 1;
            }
            bVar2 = *param_4;
            pbVar15 = param_4 + 1;
            uVar16 = uVar6 & 0xffffffff;
            uVar17 = (ulong)(bVar2 >> 1);
            if ((bVar2 & 1) != 0) {
              uVar17 = *(ulong *)(param_4 + 8);
            }
            if (uVar17 == 4) {
              pbVar13 = pbVar15;
              if ((bVar2 & 1) != 0) {
                pbVar13 = *(byte **)(param_4 + 0x10);
              }
              bVar4 = *(int *)pbVar13 == 0x42475241;
            }
            else {
              bVar4 = false;
            }
            uVar9 = FUN_004275d0(param_3,bVar4);
            local_94 = 0.0;
            FUN_003da338(uVar9,&local_94);
            local_90 = CONCAT44(local_90._4_4_,local_94 / 255.0);
            if (uVar16 != 1) {
              bVar2 = *param_4;
              uVar17 = (ulong)(bVar2 >> 1);
              if ((bVar2 & 1) != 0) {
                uVar17 = *(ulong *)(param_4 + 8);
              }
              if (uVar17 == 4) {
                pbVar13 = pbVar15;
                if ((bVar2 & 1) != 0) {
                  pbVar13 = *(byte **)(param_4 + 0x10);
                }
                uVar9 = 1;
                if (*(int *)pbVar13 == 0x42475241) {
                  uVar9 = 2;
                }
              }
              else {
                uVar9 = 1;
              }
              uVar9 = FUN_004275d0(param_3,uVar9);
              local_94 = 0.0;
              FUN_003da338(uVar9,&local_94);
              local_90 = CONCAT44(local_94 / 255.0,(float)local_90);
                    /* try { // try from 00520884 to 00620897 has its CatchHandler @ 00521108 */
              if (uVar16 != 2) {
                bVar2 = *param_4;
                uVar17 = (ulong)(bVar2 >> 1);
                    /* try { // try from 00520898 to 006208af has its CatchHandler @ 005210f0 */
                if ((bVar2 & 1) != 0) {
                  uVar17 = *(ulong *)(param_4 + 8);
                }
                if (uVar17 == 4) {
                  pbVar13 = pbVar15;
                  if ((bVar2 & 1) != 0) {
                    pbVar13 = *(byte **)(param_4 + 0x10);
                  }
                    /* try { // try from 005208b0 to 00620913 has its CatchHandler @ 005202f8 */
                  uVar9 = 2;
                  if (*(int *)pbVar13 == 0x42475241) {
                    uVar9 = 3;
                  }
                }
                else {
                  uVar9 = 2;
                }
                uVar9 = FUN_004275d0(param_3,uVar9);
                local_94 = 0.0;
                FUN_003da338(uVar9,&local_94);
                uStack_88 = CONCAT44(uStack_88._4_4_,local_94 / 255.0);
                if (uVar16 != 3) {
                  bVar2 = *param_4;
                  uVar17 = (ulong)(bVar2 >> 1);
                  if ((bVar2 & 1) != 0) {
                    uVar17 = *(ulong *)(param_4 + 8);
                  }
                    /* try { // try from 00520914 to 0062092b has its CatchHandler @ 005210d4 */
                  if (uVar17 == 4) {
                    pbVar13 = pbVar15;
                    if ((bVar2 & 1) != 0) {
                      pbVar13 = *(byte **)(param_4 + 0x10);
                    }
                    /* try { // try from 0052092c to 00620933 has its CatchHandler @ 00521138 */
                    uVar9 = 3;
                    if (*(int *)pbVar13 == 0x42475241) {
                      uVar9 = 0;
                    }
                  }
                  else {
                    uVar9 = 3;
                  }
                  uVar9 = FUN_004275d0(param_3,uVar9);
                    /* try { // try from 00520954 to 0062096f has its CatchHandler @ 00521144 */
                  local_94 = 0.0;
                  FUN_003da338(uVar9,&local_94);
                  uStack_88 = CONCAT44(local_94 / 255.0,(float)uStack_88);
                  if (uVar16 != 4) {
                    uVar17 = 4;
                    do {
                      bVar2 = *param_4;
                      uVar18 = (ulong)(bVar2 >> 1);
                      if ((bVar2 & 1) != 0) {
                        uVar18 = *(ulong *)(param_4 + 8);
                      }
                    /* try { // try from 00520c78 to 00620c8f has its CatchHandler @ 00521058 */
                      uVar11 = uVar17;
                      if (uVar18 == 4) {
                        pbVar13 = pbVar15;
                        if ((bVar2 & 1) != 0) {
                          pbVar13 = *(byte **)(param_4 + 0x10);
                        }
                    /* try { // try from 00520c20 to 00620c2b has its CatchHandler @ 00521068 */
                        if (*(int *)pbVar13 == 0x42475241) {
                          uVar11 = uVar17 + 1;
                        }
                      }
                      uVar18 = uVar17 + 1;
                    /* try { // try from 00520c3c to 00620c4b has its CatchHandler @ 00521064 */
                      uVar9 = FUN_004275d0(param_3,(long)(int)uVar11);
                      local_94 = 0.0;
                      FUN_003da338(uVar9,&local_94);
                    /* try { // try from 00520c4c to 00620c5f has its CatchHandler @ 00521060 */
                      *(float *)((long)&local_90 + uVar17 * 4) = local_94 / 255.0;
                      uVar17 = uVar18;
                    /* try { // try from 00520c60 to 00620c77 has its CatchHandler @ 0052105c */
                    } while (uVar18 != uVar16);
                  }
                }
              }
            }
            bVar4 = true;
          }
          pbVar15 = *(byte **)(param_2 + 0x10);
          if ((*param_2 & 1) == 0) {
            pbVar15 = param_2 + 1;
          }
          uVar5 = FUN_005650f4(pbVar15,&local_90,uVar6 & 0xffffffff,0);
          if (((uVar5 & 1) != 0) && (bVar4)) {
                    /* try { // try from 005209b4 to 006209c7 has its CatchHandler @ 005210c4 */
            bVar2 = *param_4;
            bVar4 = false;
            pbVar15 = param_4 + 1;
                    /* try { // try from 005209c8 to 006209df has its CatchHandler @ 005210c0 */
            uVar17 = (ulong)(bVar2 >> 1);
            if ((bVar2 & 1) != 0) {
              uVar17 = *(ulong *)(param_4 + 8);
            }
            local_a0 = (long)(int)((float)local_90 * 255.0);
            if (uVar17 == 4) {
              pbVar13 = pbVar15;
              if ((bVar2 & 1) != 0) {
                pbVar13 = *(byte **)(param_4 + 0x10);
              }
              bVar4 = *(int *)pbVar13 == 0x42475241;
            }
            puVar7 = (undefined1 *)FUN_004275d0(param_3,bVar4);
            lVar14 = *(long *)(puVar7 + 8);
            *puVar7 = 5;
            *(long *)(puVar7 + 8) = local_a0;
                    /* try { // try from 00520a38 to 00620a3f has its CatchHandler @ 00521130 */
            local_a0 = lVar14;
            FUN_00366678(&local_a0);
            uVar6 = uVar6 & 0xffffffff;
            if (uVar6 != 1) {
                    /* try { // try from 00520a60 to 00620a7b has its CatchHandler @ 0052113c */
              bVar2 = *param_4;
              uVar17 = (ulong)(bVar2 >> 1);
              if ((bVar2 & 1) != 0) {
                uVar17 = *(ulong *)(param_4 + 8);
              }
              local_a0 = (long)(int)(local_90._4_4_ * 255.0);
              if (uVar17 == 4) {
                pbVar13 = pbVar15;
                if ((bVar2 & 1) != 0) {
                  pbVar13 = *(byte **)(param_4 + 0x10);
                }
                    /* try { // try from 00520aac to 00620ab7 has its CatchHandler @ 005210b8 */
                uVar9 = 1;
                if (*(int *)pbVar13 == 0x42475241) {
                  uVar9 = 2;
                }
              }
              else {
                uVar9 = 1;
              }
              puVar7 = (undefined1 *)FUN_004275d0(param_3,uVar9);
                    /* try { // try from 00520ac8 to 00620ad7 has its CatchHandler @ 005210b4 */
              lVar14 = *(long *)(puVar7 + 8);
              *puVar7 = 5;
                    /* try { // try from 00520ad8 to 00620aeb has its CatchHandler @ 005210b0 */
              *(long *)(puVar7 + 8) = local_a0;
              local_a0 = lVar14;
              FUN_00366678(&local_a0);
                    /* try { // try from 00520aec to 00620b03 has its CatchHandler @ 005210ac */
              if (uVar6 != 2) {
                    /* try { // try from 00520b04 to 00620b1b has its CatchHandler @ 00521094 */
                bVar2 = *param_4;
                uVar17 = (ulong)(bVar2 >> 1);
                if ((bVar2 & 1) != 0) {
                  uVar17 = *(ulong *)(param_4 + 8);
                }
                local_a0 = (long)(int)((float)uStack_88 * 255.0);
                    /* try { // try from 00520b28 to 00620b33 has its CatchHandler @ 00521090 */
                if (uVar17 == 4) {
                  pbVar13 = pbVar15;
                  if ((bVar2 & 1) != 0) {
                    pbVar13 = *(byte **)(param_4 + 0x10);
                  }
                    /* try { // try from 00520b44 to 00620b53 has its CatchHandler @ 0052108c */
                    /* try { // try from 00520b54 to 00620b67 has its CatchHandler @ 00521088 */
                  uVar9 = 2;
                  if (*(int *)pbVar13 == 0x42475241) {
                    uVar9 = 3;
                  }
                }
                else {
                  uVar9 = 2;
                }
                puVar7 = (undefined1 *)FUN_004275d0(param_3,uVar9);
                    /* try { // try from 00520b68 to 00620b7f has its CatchHandler @ 00521080 */
                lVar14 = *(long *)(puVar7 + 8);
                *puVar7 = 5;
                    /* try { // try from 00520b80 to 00620b97 has its CatchHandler @ 00521078 */
                *(long *)(puVar7 + 8) = local_a0;
                local_a0 = lVar14;
                FUN_00366678(&local_a0);
                if (uVar6 != 3) {
                    /* try { // try from 00520ba4 to 00620baf has its CatchHandler @ 00521084 */
                  bVar2 = *param_4;
                  uVar17 = (ulong)(bVar2 >> 1);
                  if ((bVar2 & 1) != 0) {
                    uVar17 = *(ulong *)(param_4 + 8);
                  }
                    /* try { // try from 00520bc0 to 00620bcf has its CatchHandler @ 0052107c */
                  local_a0 = (long)(int)(uStack_88._4_4_ * 255.0);
                    /* try { // try from 00520bd0 to 00620be3 has its CatchHandler @ 00521074 */
                  if (uVar17 == 4) {
                    pbVar13 = pbVar15;
                    if ((bVar2 & 1) != 0) {
                      pbVar13 = *(byte **)(param_4 + 0x10);
                    }
                    /* try { // try from 00520be4 to 00620bfb has its CatchHandler @ 00521070 */
                    uVar9 = 3;
                    if (*(int *)pbVar13 == 0x42475241) {
                      uVar9 = 0;
                    }
                  }
                  else {
                    uVar9 = 3;
                  }
                  puVar7 = (undefined1 *)FUN_004275d0(param_3,uVar9);
                  lVar14 = *(long *)(puVar7 + 8);
                  *puVar7 = 5;
                  *(long *)(puVar7 + 8) = local_a0;
                  local_a0 = lVar14;
                  FUN_00366678(&local_a0);
                  if (uVar6 != 4) {
                    uVar17 = 4;
                    do {
                      bVar2 = *param_4;
                    /* try { // try from 00520ce8 to 00620cf3 has its CatchHandler @ 00521054 */
                      uVar16 = (ulong)(bVar2 >> 1);
                    /* try { // try from 00520cf4 to 00620cff has its CatchHandler @ 00521050 */
                      if ((bVar2 & 1) != 0) {
                        uVar16 = *(ulong *)(param_4 + 8);
                      }
                      local_a0 = (long)(int)(*(float *)((long)&local_90 + uVar17 * 4) * 255.0);
                    /* try { // try from 00520d08 to 00620d1f has its CatchHandler @ 0052103c */
                      iVar12 = (int)uVar17;
                      if (uVar16 == 4) {
                        pbVar13 = pbVar15;
                        if ((bVar2 & 1) != 0) {
                          pbVar13 = *(byte **)(param_4 + 0x10);
                        }
                    /* try { // try from 00520d20 to 00620d33 has its CatchHandler @ 00521024 */
                        uVar16 = uVar17;
                        if (*(int *)pbVar13 == 0x42475241) {
                          uVar16 = uVar17 + 1;
                        }
                        iVar12 = (int)uVar16;
                      }
                    /* try { // try from 00520d34 to 00620d4b has its CatchHandler @ 00521000 */
                      puVar7 = (undefined1 *)FUN_004275d0(param_3,(long)iVar12);
                      lVar14 = *(long *)(puVar7 + 8);
                      *puVar7 = 5;
                      *(long *)(puVar7 + 8) = local_a0;
                      local_a0 = lVar14;
                      FUN_00366678(&local_a0);
                      uVar17 = uVar17 + 1;
                    } while (uVar6 != uVar17);
                  }
                }
              }
            }
          }
          pbVar15 = (byte *)FUN_007cc130();
          if (*(long *)(lVar3 + 0x28) == local_78) goto LAB_00520d88;
          goto LAB_00520de0;
        }
      }
      else if (uVar6 == 3) {
        pbVar13 = *(byte **)(param_4 + 0x10);
        if ((bVar2 & 1) == 0) {
          pbVar13 = param_4 + 1;
        }
        if (*(short *)pbVar13 == 0x4752 && pbVar13[2] == 0x42) goto LAB_0052050c;
      }
    }
  }
  bVar2 = *param_1;
  uVar6 = (ulong)(bVar2 >> 1);
                    /* try { // try from 005206a4 to 006206ab has its CatchHandler @ 0052118c */
  if ((bVar2 & 1) != 0) {
    uVar6 = *(ulong *)(param_1 + 8);
  }
  if (uVar6 == 4) {
    pbVar13 = *(byte **)(param_1 + 0x10);
                    /* try { // try from 00520768 to 0062077f has its CatchHandler @ 005210cc */
    if ((bVar2 & 1) == 0) {
      pbVar13 = param_1 + 1;
    }
                    /* try { // try from 00520780 to 006207e3 has its CatchHandler @ 005202f8 */
    if (*(int *)pbVar13 != 0x64616853) goto LAB_00520784;
LAB_005207ac:
    uVar10 = 0x406fe00000000000;
    bVar2 = *param_3;
joined_r0x005207c8:
    uVar9 = 0;
  }
  else {
    if (uVar6 != 8) {
      if (uVar6 == 7) {
        pbVar13 = *(byte **)(param_1 + 0x10);
        if ((bVar2 & 1) == 0) {
          pbVar13 = param_1 + 1;
        }
        if (*(int *)pbVar13 == 0x43726146 && *(int *)(pbVar13 + 3) == 0x70696c43) {
          uVar9 = 0x3ff0000000000000;
          uVar10 = 0x40dfffc000000000;
          bVar2 = *param_3;
          goto joined_r0x0052075c;
        }
      }
LAB_00520784:
      pbVar15 = (byte *)FUN_0044bd38(param_1,"LightShad");
      if ((((ulong)pbVar15 & 1) != 0) ||
         (pbVar15 = (byte *)FUN_0044bd38(param_1,"PoleShad"), ((ulong)pbVar15 & 1) != 0))
      goto LAB_005207ac;
                    /* try { // try from 00520824 to 0062083f has its CatchHandler @ 00521140 */
      uVar10 = 0x4039800000000000;
      bVar2 = *param_3;
      goto joined_r0x005207c8;
    }
    pbVar13 = *(byte **)(param_1 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar13 = param_1 + 1;
    }
    if (*(long *)pbVar13 != 0x7472617453676f46) goto LAB_00520784;
    uVar9 = 0xc0e0000000000000;
    uVar10 = 0x40dfffc000000000;
    bVar2 = *param_3;
                    /* try { // try from 00520754 to 00620767 has its CatchHandler @ 005210d0 */
  }
joined_r0x0052075c:
  if (bVar2 - 5 < 3) {
    pbVar15 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar15 = param_2 + 1;
    }
                    /* try { // try from 005207e4 to 006207fb has its CatchHandler @ 005210c8 */
    if (*(long *)(lVar3 + 0x28) == local_78) {
                    /* try { // try from 005207fc to 00620803 has its CatchHandler @ 00521134 */
      uVar6 = FUN_00521070(uVar9,uVar10,pbVar15,param_3,0);
      return uVar6;
    }
  }
  else {
    uVar5 = 0;
    if (*(long *)(lVar3 + 0x28) == local_78) {
LAB_00520d88:
                    /* try { // try from 00520d94 to 00620d9f has its CatchHandler @ 00520ffc */
                    /* try { // try from 00520db0 to 00620dbf has its CatchHandler @ 00520ff8 */
      return (ulong)(uVar5 & 1);
    }
  }
LAB_00520de0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pbVar15);
}


/* ELF VA 0x00420de8 | FUN_00520de8 */

void FUN_00520de8(undefined8 *param_1,char *param_2,undefined8 param_3,byte *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
                    /* try { // try from 00520dec to 00620e03 has its CatchHandler @ 00520fec */
  lVar2 = tpidr_el0;
                    /* try { // try from 00520e10 to 00620e1b has its CatchHandler @ 00520fe8 */
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_2 == '\x01') {
                    /* try { // try from 00520e2c to 00620e3b has its CatchHandler @ 00520fe4 */
                    /* try { // try from 00520e3c to 00620e4f has its CatchHandler @ 00520fe0 */
    uStack_60 = 0x8000000000000000;
    local_68 = 0;
    plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
    plVar8 = (long *)*plVar6;
    local_70 = plVar6;
    plVar7 = plVar6;
    local_78 = param_2;
    if (plVar8 != (long *)0x0) {
      do {
                    /* try { // try from 00520e50 to 00620e67 has its CatchHandler @ 00520fdc */
        uVar4 = FUN_008260e8(plVar8 + 4,param_3);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
                    /* try { // try from 00520e68 to 00620e7f has its CatchHandler @ 00520fd8 */
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
                    /* try { // try from 00520e84 to 00620e8f has its CatchHandler @ 00520fd4 */
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
        local_70 = plVar1;
      }
    }
    local_90 = 0;
                    /* try { // try from 00520ea0 to 00620eaf has its CatchHandler @ 00520fd0 */
    local_88 = 0;
    local_80 = 0x8000000000000000;
    local_98 = param_2;
    if (*param_2 == '\x02') {
      local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
      uVar4 = FUN_003939d4(&local_78,&local_98);
    }
    else {
                    /* try { // try from 00520eb0 to 00620ec7 has its CatchHandler @ 00520fcc */
      if (*param_2 == '\x01') {
        local_90 = *(long *)(param_2 + 8) + 8;
                    /* try { // try from 00520ec8 to 00620edf has its CatchHandler @ 00520fa8 */
        uVar4 = FUN_003939d4(&local_78,&local_98);
      }
      else {
                    /* try { // try from 00520f1c to 00620f23 has its CatchHandler @ 00521128 */
        local_80 = 1;
        uVar4 = FUN_003939d4(&local_78,&local_98);
      }
    }
    if ((uVar4 & 1) == 0) {
                    /* try { // try from 00520f34 to 00620f3b has its CatchHandler @ 00521120 */
      uVar5 = FUN_00395b68(&local_78);
                    /* try { // try from 00520f3c to 00620f8f has its CatchHandler @ 005202f8 */
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      FUN_003657f0(uVar5,param_1);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
    }
    else if ((*param_4 & 1) == 0) {
      uVar9 = *(undefined8 *)param_4;
      uVar5 = *(undefined8 *)(param_4 + 0x10);
      param_1[1] = *(undefined8 *)(param_4 + 8);
      *param_1 = uVar9;
      param_1[2] = uVar5;
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 00520f90 to 00620fa7 has its CatchHandler @ 005210bc */
        return;
      }
    }
    else {
      FUN_002f188c(param_1,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
    }
  }
  else {
    uVar5 = FUN_0086ac5c(0x20);
                    /* catch() { ... } // from try @ 00520ec8 with catch @ 00520fa8
                       try { // try from 00520fa8 to 006211af has its CatchHandler @ 005202f8 */
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* catch() { ... } // from try @ 00520eb0 with catch @ 00520fcc */
                    /* catch() { ... } // from try @ 00520ea0 with catch @ 00520fd0 */
                    /* catch() { ... } // from try @ 00520e84 with catch @ 00520fd4 */
                    /* catch() { ... } // from try @ 00520e68 with catch @ 00520fd8 */
                    /* catch() { ... } // from try @ 00520e50 with catch @ 00520fdc */
    FUN_00365918(uVar5,0x132,&local_78,param_2);
                    /* catch() { ... } // from try @ 00520e3c with catch @ 00520fe0 */
                    /* catch() { ... } // from try @ 00520e2c with catch @ 00520fe4 */
                    /* catch() { ... } // from try @ 00520e10 with catch @ 00520fe8 */
                    /* catch() { ... } // from try @ 00520dec with catch @ 00520fec */
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 00520dd4 with catch @ 00520ff0 */
                    /* catch() { ... } // from try @ 00520dc0 with catch @ 00520ff4 */
                    /* catch() { ... } // from try @ 00520db0 with catch @ 00520ff8 */
                    /* catch() { ... } // from try @ 00520d94 with catch @ 00520ffc */
                    /* catch() { ... } // from try @ 00520d34 with catch @ 00521000 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00520bfc with catch @ 0052106c */
  __stack_chk_fail();
}


/* ELF VA 0x00421070 | FUN_00521070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00521070(double param_1,double param_2,undefined8 param_3,byte *param_4,byte param_5)

{
  ulong uVar1;
  undefined *puVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  size_t sVar11;
  double dVar12;
  byte bVar13;
  void *pvVar14;
  void *pvVar15;
  ulong uVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  ulong local_140;
  ulong local_138;
  void *local_130;
  ulong local_128;
  ulong local_120;
  void *local_118;
  ulong local_110;
  undefined8 local_108;
  float local_fc;
  ulong local_f8;
  undefined8 local_f0;
  undefined1 auStack_e4 [16];
  float local_d4;
  float local_d0 [16];
  long local_90;
  
                    /* catch() { ... } // from try @ 00520bd0 with catch @ 00521074 */
                    /* catch() { ... } // from try @ 00520b80 with catch @ 00521078 */
                    /* catch() { ... } // from try @ 00520bc0 with catch @ 0052107c */
                    /* catch() { ... } // from try @ 00520b68 with catch @ 00521080 */
                    /* catch() { ... } // from try @ 00520ba4 with catch @ 00521084 */
                    /* catch() { ... } // from try @ 00520b54 with catch @ 00521088 */
                    /* catch() { ... } // from try @ 00520b44 with catch @ 0052108c */
                    /* catch() { ... } // from try @ 00520b28 with catch @ 00521090 */
                    /* catch() { ... } // from try @ 00520b04 with catch @ 00521094 */
  lVar5 = tpidr_el0;
  local_90 = *(long *)(lVar5 + 0x28);
                    /* catch() { ... } // from try @ 00520aec with catch @ 005210ac */
                    /* catch() { ... } // from try @ 00520ad8 with catch @ 005210b0 */
                    /* catch() { ... } // from try @ 00520ac8 with catch @ 005210b4 */
                    /* catch() { ... } // from try @ 00520aac with catch @ 005210b8 */
                    /* catch() { ... } // from try @ 00520f90 with catch @ 005210bc */
  FUN_00563ea8();
                    /* catch() { ... } // from try @ 005209c8 with catch @ 005210c0 */
                    /* catch() { ... } // from try @ 005209b4 with catch @ 005210c4 */
                    /* catch() { ... } // from try @ 005207e4 with catch @ 005210c8 */
  FUN_00564ee0(auStack_e4,param_3);
                    /* catch() { ... } // from try @ 00520768 with catch @ 005210cc */
                    /* catch() { ... } // from try @ 00520754 with catch @ 005210d0 */
                    /* catch() { ... } // from try @ 00520914 with catch @ 005210d4 */
  iVar8 = FUN_007cc150("exact");
  bVar6 = DAT_00968e10._4_4_ == iVar8;
  if (bVar6) {
                    /* catch() { ... } // from try @ 00520898 with catch @ 005210f0 */
    if ((param_5 & 1) == 0) {
      bVar13 = 7;
      dVar12 = DAT_00968e30;
    }
    else {
      bVar13 = 5;
                    /* catch() { ... } // from try @ 00520884 with catch @ 00521108 */
      dVar12 = (double)(long)(int)DAT_00968e30;
    }
    bVar3 = *param_4;
                    /* catch() { ... } // from try @ 00520f34 with catch @ 00521120 */
    *param_4 = bVar13;
                    /* catch() { ... } // from try @ 00520674 with catch @ 00521124 */
    local_f0 = *(undefined8 *)(param_4 + 8);
                    /* catch() { ... } // from try @ 00520f1c with catch @ 00521128 */
    *(double *)(param_4 + 8) = dVar12;
                    /* catch() { ... } // from try @ 0052063c with catch @ 0052112c */
                    /* catch() { ... } // from try @ 00520a38 with catch @ 00521130 */
    local_f8 = (ulong)bVar3;
                    /* catch() { ... } // from try @ 005207fc with catch @ 00521134 */
                    /* catch() { ... } // from try @ 0052092c with catch @ 00521138 */
    if ((param_5 & 1) == 0) {
      FUN_00366678(&local_f0);
    }
    else {
                    /* catch() { ... } // from try @ 00520a60 with catch @ 0052113c */
                    /* catch() { ... } // from try @ 00520824 with catch @ 00521140 */
      FUN_00366678(&local_f0);
                    /* catch() { ... } // from try @ 00520954 with catch @ 00521144 */
    }
    DAT_00968e10 = DAT_00968e10 & 0xffffffff;
  }
  if ((int)DAT_00968e10 == iVar8) {
    DAT_00968e18 = FUN_007bb730();
  }
                    /* catch() { ... } // from try @ 00520420 with catch @ 00521184 */
                    /* catch() { ... } // from try @ 005204e8 with catch @ 00521188 */
                    /* catch() { ... } // from try @ 00520370 with catch @ 0052118c
                       catch() { ... } // from try @ 00520434 with catch @ 0052118c
                       catch() { ... } // from try @ 0052054c with catch @ 0052118c
                       catch() { ... } // from try @ 005206a4 with catch @ 0052118c */
  fVar19 = (float)NEON_fminnm(local_d4 * 0.38,0x43160000);
  if (fVar19 <= 48.0) {
    fVar19 = 48.0;
  }
  lVar9 = FUN_007b568c();
  fVar17 = (local_d4 - fVar19) - *(float *)(lVar9 + 0x4c);
                    /* catch() { ... } // from try @ 00521258 with catch @ 005211b0 */
  if (fVar17 <= 1.0) {
    fVar17 = 1.0;
  }
  FUN_007b40bc(fVar17);
  local_d0[0] = 0.0;
  FUN_003da338(param_4,local_d0);
  puVar2 = &DAT_00175b24;
  if ((param_5 & 1) == 0) {
    puVar2 = &DAT_00175ffb;
  }
  local_fc = local_d0[0];
  uVar10 = FUN_0080230c((float)param_1,(float)param_2,"##slider",&local_fc,puVar2,0x80);
  if ((uVar10 & 1) != 0) {
    if ((param_5 & 1) == 0) {
      dVar12 = (double)local_fc;
      bVar13 = 7;
    }
    else {
                    /* try { // try from 00521214 to 0062121b has its CatchHandler @ 0052125c */
      dVar12 = (double)(long)(int)local_fc;
      bVar13 = 5;
    }
    bVar3 = *param_4;
    local_108 = *(undefined8 *)(param_4 + 8);
                    /* try { // try from 0052123c to 00621257 has its CatchHandler @ 00521260 */
    *param_4 = bVar13;
    *(double *)(param_4 + 8) = dVar12;
    local_110 = (ulong)bVar3;
    if ((param_5 & 1) == 0) {
                    /* catch() { ... } // from try @ 0052123c with catch @ 00521260 */
      FUN_00366678(&local_108);
    }
    else {
                    /* try { // try from 00521258 to 0062128f has its CatchHandler @ 005211b0 */
      FUN_00366678(&local_108);
                    /* catch() { ... } // from try @ 00521214 with catch @ 0052125c */
    }
    bVar6 = true;
  }
  FUN_007cd9d4(0,0xbf800000);
  local_128 = 0;
  FUN_00399650(param_4,&local_128);
                    /* catch() { ... } // from try @ 005215f4 with catch @ 00521290 */
  FUN_0051a948(local_128,local_d0,0x40,0x40,&DAT_0017477d);
  sVar11 = strlen((char *)local_d0);
  if (0xffffffffffffffef < sVar11) {
    if (*(long *)(lVar5 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_128);
    }
    goto LAB_00521628;
  }
  if (sVar11 < 0x17) {
    pvVar15 = (void *)((ulong)&local_128 | 1);
    local_128 = CONCAT71(local_128._1_7_,(char)((int)sVar11 << 1));
    if (sVar11 != 0) goto LAB_005212f4;
  }
  else {
    pvVar15 = (void *)FUN_0086ab34((sVar11 | 0xf) + 1);
    local_128 = (sVar11 | 0xf) + 2;
    local_120 = sVar11;
    local_118 = pvVar15;
LAB_005212f4:
    memcpy(pvVar15,local_d0,sVar11);
  }
  *(undefined1 *)((long)pvVar15 + sVar11) = 0;
  uVar16 = local_128 & 0xff;
                    /* try { // try from 0052130c to 0062137f has its CatchHandler @ 00521668 */
  bVar7 = (local_128 & 1) == 0;
  uVar10 = local_128 >> 1 & 0x7f;
  if (!bVar7) {
    uVar10 = local_120;
  }
  if (1 < uVar10) {
    pvVar14 = (void *)((ulong)&local_128 | 1);
    pvVar15 = pvVar14;
    if ((local_128 & 1) != 0) {
      pvVar15 = local_118;
    }
    cVar4 = *(char *)((long)pvVar15 + (uVar10 - 1));
    uVar1 = local_120;
    while (local_120 = uVar1, cVar4 == '0') {
      uVar10 = uVar10 - 1;
      pvVar15 = local_118;
      local_120 = uVar10;
      if (bVar7) {
        local_128._1_7_ = (undefined7)(local_128 >> 8);
        local_128 = CONCAT71(local_128._1_7_,(char)((int)uVar10 << 1));
        pvVar15 = pvVar14;
        local_120 = uVar1;
      }
      *(undefined1 *)((long)pvVar15 + uVar10) = 0;
      uVar16 = local_128 & 0xff;
      bVar7 = (local_128 & 1) == 0;
      uVar10 = local_128 >> 1 & 0x7f;
      if (!bVar7) {
        uVar10 = local_120;
      }
      if (uVar10 < 2) break;
      pvVar15 = pvVar14;
      if ((local_128 & 1) != 0) {
        pvVar15 = local_118;
      }
                    /* try { // try from 0052139c to 006213a3 has its CatchHandler @ 00521654 */
      uVar1 = local_120;
      cVar4 = *(char *)((long)pvVar15 + (uVar10 - 1));
    }
  }
                    /* try { // try from 005213b4 to 006213c3 has its CatchHandler @ 00521658 */
  pvVar14 = (void *)((ulong)&local_128 | 1);
  pvVar15 = pvVar14;
  if (!bVar7) {
    pvVar15 = local_118;
  }
  if (*(char *)((long)pvVar15 + (uVar10 - 1)) == '.') {
    uVar10 = uVar10 - 1;
    pvVar15 = local_118;
    uVar16 = uVar10;
    if (bVar7) {
      local_128 = CONCAT71(local_128._1_7_,(char)((int)uVar10 << 1));
      pvVar15 = pvVar14;
      uVar16 = local_120;
    }
    local_120 = uVar16;
    *(undefined1 *)((long)pvVar15 + uVar10) = 0;
                    /* try { // try from 005213f0 to 0062140f has its CatchHandler @ 00521648 */
    uVar16 = local_128 & 0xff;
  }
  sVar11 = uVar16 >> 1;
  if ((uVar16 & 1) != 0) {
    sVar11 = local_120;
  }
  uVar10 = sVar11 + 8;
  if (0xffffffffffffffef < uVar10) {
    if (*(long *)(lVar5 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005215ec to 006215f3 has its CatchHandler @ 00521650 */
      FUN_002e4b14(&local_140);
    }
    goto LAB_00521628;
  }
  if (uVar10 < 0x17) {
    local_138 = 0;
    pvVar15 = (void *)((ulong)&local_140 | 1);
    local_130 = (void *)0x0;
                    /* try { // try from 0052142c to 00621433 has its CatchHandler @ 00521630 */
    local_140 = (ulong)(byte)((int)uVar10 << 1);
    if (sVar11 != 0) goto LAB_00521464;
  }
  else {
    uVar1 = (uVar10 | 0xf) + 1;
    pvVar15 = (void *)FUN_0086ab34(uVar1);
    local_140 = uVar1 | 1;
                    /* try { // try from 00521454 to 0062145b has its CatchHandler @ 0052167c */
    local_138 = uVar10;
    local_130 = pvVar15;
LAB_00521464:
    if ((uVar16 & 1) != 0) {
      pvVar14 = local_118;
    }
    memmove(pvVar15,pvVar14,sVar11);
  }
                    /* try { // try from 0052147c to 00621497 has its CatchHandler @ 00521680 */
  pvVar14 = local_130;
  uVar10 = local_140;
  *(undefined1 *)((undefined8 *)((long)pvVar15 + sVar11) + 1) = 0;
  *(undefined8 *)((long)pvVar15 + sVar11) = 0x7463617865232323;
  uVar18 = FUN_00563ea8();
  pvVar15 = (void *)((ulong)&local_140 | 1);
  if ((uVar10 & 1) != 0) {
    pvVar15 = pvVar14;
  }
  uVar10 = FUN_0056402c(fVar19,uVar18,pvVar15,0);
  if ((local_140 & 1) != 0) {
                    /* try { // try from 005214c8 to 00621517 has its CatchHandler @ 00521660 */
    free(local_130);
  }
  if ((uVar10 & 1) != 0) {
    DAT_00968e18 = 0xffffffff;
    DAT_00968e10 = 0;
    DAT_00968e1c = 0;
    DAT_00968e28 = 0.0;
    DAT_00968e30 = 0.0;
    DAT_00968e20 = 0.0;
    if ((_DAT_00968e38 & 1) != 0) {
      free(DAT_00968e48);
    }
    _DAT_00968e38 = 0;
    DAT_00968e40 = 0;
    DAT_00968e48 = (void *)0x0;
    if ((_DAT_00968e50 & 1) != 0) {
      free(DAT_00968e60);
    }
    _DAT_00968e50 = 0;
    DAT_00968e58 = 0;
    DAT_00968e60 = (void *)0x0;
                    /* try { // try from 00521534 to 0062153b has its CatchHandler @ 0052164c */
    DAT_00968e10 = CONCAT44(DAT_00968e10._4_4_,iVar8);
    DAT_00968e18 = FUN_007bb730();
    DAT_00968e1c = CONCAT11(param_5,1) & 0x1ff;
    DAT_00968e20 = param_1;
    DAT_00968e28 = param_2;
    FUN_00826250(&DAT_00968e38,&local_128);
  }
  FUN_005650b8(auStack_e4);
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
                    /* try { // try from 00521580 to 006215cf has its CatchHandler @ 00521664 */
  if (*(long *)(lVar5 + 0x28) == local_90) {
    return bVar6;
  }
LAB_00521628:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0042166c | FUN_0052166c */

void FUN_0052166c(long param_1)

{
                    /* catch() { ... } // from try @ 00521454 with catch @ 0052167c */
                    /* catch() { ... } // from try @ 0052147c with catch @ 00521680 */
  if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
    free(*(void **)(param_1 + 0x58));
  }
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x40));
  return;
}


/* ELF VA 0x004216bc | FUN_005216bc */

void FUN_005216bc(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  byte bVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  byte local_50;
  undefined5 uStack_4f;
  undefined2 uStack_4a;
  undefined1 uStack_48;
  undefined5 uStack_47;
  undefined1 uStack_42;
  undefined1 uStack_41;
  void *local_40;
  long local_38;
  
                    /* catch() { ... } // from try @ 00521b64 with catch @ 005216c0
                       catch() { ... } // from try @ 00521c94 with catch @ 005216c0
                       catch() { ... } // from try @ 00522320 with catch @ 005216c0
                       catch() { ... } // from try @ 0052238c with catch @ 005216c0 */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (*(char *)*param_2 == '\0') {
    local_50 = 0x1a;
    uStack_42 = 0;
    uStack_4f = 0xd0bed09fd0;
    uStack_4a = 0xd0b3;
    uStack_48 = 0xbe;
    uStack_47 = 0x20b0d0b4d0;
    FUN_00826f38(local_68,param_3);
    uVar2 = (ulong)(local_68[0] >> 1);
    pvVar4 = (void *)((ulong)local_68 | 1);
    if ((local_68[0] & 1) != 0) {
      uVar2 = local_60;
      pvVar4 = local_58;
    }
    puVar6 = (undefined8 *)FUN_0081b7f0(&local_50,pvVar4,uVar2);
    uVar7 = puVar6[2];
    uVar9 = puVar6[1];
    uVar8 = *puVar6;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    param_1[1] = uVar9;
    *param_1 = uVar8;
    param_1[2] = uVar7;
    pvVar4 = local_40;
    bVar5 = local_50;
    if ((local_68[0] & 1) != 0) {
      free(local_58);
      pvVar4 = local_40;
      bVar5 = local_50;
    }
  }
  else {
    puVar1 = &DAT_00174768;
    if (3 < param_3) {
      puVar1 = &DAT_0016f83a;
    }
    FUN_00826f38(local_68,param_3 * 3);
    puVar6 = (undefined8 *)FUN_00825c74(local_68,0,puVar1);
    local_40 = (void *)puVar6[2];
    uVar8 = puVar6[1];
    uVar7 = *puVar6;
    uStack_48 = (undefined1)uVar8;
    uStack_47 = (undefined5)((ulong)uVar8 >> 8);
    uStack_42 = (undefined1)((ulong)uVar8 >> 0x30);
    uStack_41 = (undefined1)((ulong)uVar8 >> 0x38);
    local_50 = (byte)uVar7;
    uStack_4f = (undefined5)((ulong)uVar7 >> 8);
    uStack_4a = (undefined2)((ulong)uVar7 >> 0x30);
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* try { // try from 00521748 to 0062182b has its CatchHandler @ 00522570 */
    puVar6 = (undefined8 *)FUN_00826470(&local_50,&DAT_001703a3);
    uVar7 = puVar6[2];
    uVar9 = puVar6[1];
    uVar8 = *puVar6;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    param_1[1] = uVar9;
    *param_1 = uVar8;
    param_1[2] = uVar7;
    pvVar4 = local_58;
    bVar5 = local_68[0];
    if ((local_50 & 1) != 0) {
      free(local_40);
      pvVar4 = local_58;
      bVar5 = local_68[0];
    }
  }
  if ((bVar5 & 1) != 0) {
    free(pvVar4);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004218b0 | FUN_005218b0 */

void FUN_005218b0(undefined1 *param_1,char *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  size_t __n;
  undefined1 *__dest;
  
  FUN_00366678(param_1 + 8,*param_1);
  *param_1 = 3;
  puVar2 = (ulong *)FUN_0086ab34(0x18);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00521970 to 006219db has its CatchHandler @ 00522570 */
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(puVar2);
  }
  if (__n < 0x17) {
                    /* try { // try from 00521914 to 0062193b has its CatchHandler @ 0052256c */
    __dest = (undefined1 *)((long)puVar2 + 1);
    *(char *)puVar2 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00521950;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_00521950:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x0042198c | FUN_0052198c */

long FUN_0052198c(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)*param_1 == '\x01') {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return param_1[1] + 0x20;
    }
  }
  else {
    uVar2 = FUN_0086ac5c(0x20);
    FUN_002c318c(auStack_50,"cannot use key() for non-object iterators");
                    /* try { // try from 00521a1c to 00621a23 has its CatchHandler @ 00522510 */
    FUN_0036ebd0(uVar2,0xcf,auStack_50,*param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_00876608,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00421aa0 | FUN_00521aa0 */

/* WARNING: Removing unreachable block (ram,0x00522454) */
/* WARNING: Type propagation algorithm not settling */

long * FUN_00521aa0(long param_1)

{
  bool bVar1;
  void *pvVar2;
  size_t sVar3;
  size_t sVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulong *puVar12;
  ulong uVar13;
  void *pvVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  ulong uVar19;
  undefined4 *puVar20;
  uint uVar21;
  ulong uVar22;
  long *plVar23;
  long *plVar24;
  ulong uVar25;
  byte *pbVar26;
  long *plVar27;
  ulong unaff_x28;
  undefined2 uVar28;
  long *local_120;
  long *plStack_118;
  void *local_110;
  long *local_100;
  long *plStack_f8;
  void *local_f0;
  ulong local_e0;
  size_t sStack_d8;
  void *local_d0;
  long *local_c0;
  long *plStack_b8;
  void *local_b0;
  pthread_t pStack_a8;
  ulong *local_a0;
  ulong local_98;
  long *local_90;
  long *plStack_88;
  void *local_80;
  long local_70;
  
  plVar15 = DAT_00969908;
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  if (DAT_00969908 != (long *)0x0) {
    local_90 = (long *)FUN_00823060();
    iVar9 = FUN_0052330c(plVar15,&local_90);
    plVar15 = DAT_00969908;
    if (iVar9 == 0) {
      local_90 = (long *)0x0;
      plStack_88 = (long *)0x0;
                    /* try { // try from 00521c7c to 00621c93 has its CatchHandler @ 005224d4 */
      DAT_00969908 = (long *)0x0;
      FUN_005234a4(&local_c0,plVar15);
                    /* try { // try from 00521c94 to 00621cf7 has its CatchHandler @ 005216c0 */
      lVar17 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1);
      if (lVar17 == 0) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
      }
      plVar15 = plStack_88;
      plStack_88 = plStack_b8;
      local_90 = local_c0;
      local_c0 = (long *)0x0;
      plStack_b8 = (long *)0x0;
      if ((plVar15 != (long *)0x0) &&
         (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar17 == 0)) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
        FUN_00825464(plVar15);
      }
      plVar15 = plStack_b8;
                    /* try { // try from 00521cf8 to 00621d0f has its CatchHandler @ 005224b8 */
      if ((plStack_b8 != (long *)0x0) &&
         (lVar17 = FUN_0086d350(0xffffffffffffffff,plStack_b8 + 1), lVar17 == 0)) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
                    /* try { // try from 00521d10 to 00621d17 has its CatchHandler @ 0052251c */
        FUN_00825464(plVar15);
      }
      sVar4 = DAT_00969a48;
      puVar8 = DAT_00969a50;
      if (((ushort)DAT_00969a40 & 1) == 0) {
        sVar4 = (ulong)((byte)DAT_00969a40 >> 1);
        puVar8 = (undefined1 *)((long)&DAT_00969a40 + 1);
      }
                    /* try { // try from 00521d38 to 00621d53 has its CatchHandler @ 00522528 */
      uVar13 = FUN_0034cb08(&local_c0,puVar8,sVar4);
      uVar16 = DAT_00969ae0;
      if (DAT_00969ae0 != 0) {
        uVar11 = CONCAT17(POPCOUNT((char)(DAT_00969ae0 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(DAT_00969ae0 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(DAT_00969ae0 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(DAT_00969ae0 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(DAT_00969ae0 >> 0x18))
                                                              ,CONCAT12(POPCOUNT((char)(DAT_00969ae0
                                                                                       >> 0x10)),
                                                                        CONCAT11(POPCOUNT((char)(
                                                  DAT_00969ae0 >> 8)),POPCOUNT((char)DAT_00969ae0)))
                                                  )))));
        uVar28 = NEON_uaddlv(uVar11,1);
        uVar22 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar28) & 0xffffffff;
        if (uVar22 < 2) {
          uVar25 = DAT_00969ae0 - 1 & uVar13;
        }
        else {
          uVar25 = uVar13;
          if (DAT_00969ae0 <= uVar13) {
            uVar25 = 0;
            if (DAT_00969ae0 != 0) {
              uVar25 = uVar13 / DAT_00969ae0;
            }
            uVar25 = uVar13 - uVar25 * DAT_00969ae0;
          }
        }
                    /* try { // try from 00521e90 to 00621e9b has its CatchHandler @ 0052249c */
        plVar15 = *(long **)((long)DAT_00969ad8 + uVar25 * 8);
        if ((plVar15 != (long *)0x0) && (plVar15 = (long *)*plVar15, plVar15 != (long *)0x0)) {
                    /* try { // try from 00521eac to 00621ebb has its CatchHandler @ 00522498 */
          sVar4 = DAT_00969a48;
          puVar8 = DAT_00969a50;
          if (((ushort)DAT_00969a40 & 1) == 0) {
            sVar4 = (ulong)((byte)DAT_00969a40 >> 1);
            puVar8 = (undefined1 *)((long)&DAT_00969a40 + 1);
          }
                    /* try { // try from 00521ebc to 00621ecf has its CatchHandler @ 00522494 */
          if (uVar22 < 2) {
            uVar16 = DAT_00969ae0 - 1;
            do {
                    /* try { // try from 00521f88 to 00621f93 has its CatchHandler @ 00522468 */
              if (plVar15[1] == uVar13) {
                bVar5 = *(byte *)(plVar15 + 2);
                sVar3 = (ulong)(bVar5 >> 1);
                if ((bVar5 & 1) != 0) {
                  sVar3 = plVar15[3];
                }
                    /* try { // try from 00521fa4 to 00621fb3 has its CatchHandler @ 00522460 */
                if (sVar3 == sVar4) {
                  if ((bVar5 & 1) == 0) {
                    /* try { // try from 00521fb4 to 00621fc7 has its CatchHandler @ 00522458 */
                    if (bVar5 < 2) goto LAB_00522010;
                    uVar22 = 0;
                    /* try { // try from 00521fc8 to 00621fdf has its CatchHandler @ 00522454 */
                    while (*(char *)((long)plVar15 + uVar22 + 0x11) == puVar8[uVar22]) {
                      uVar22 = uVar22 + 1;
                      if (bVar5 >> 1 == uVar22) goto LAB_00522010;
                    }
                  }
                  else {
                    /* try { // try from 00521fe0 to 00621ff7 has its CatchHandler @ 00522450 */
                    iVar9 = memcmp((void *)plVar15[4],puVar8,plVar15[3]);
                    /* try { // try from 00522004 to 0062200f has its CatchHandler @ 0052244c */
                    if (iVar9 == 0) goto LAB_00522010;
                  }
                }
              }
              else if ((plVar15[1] & uVar16) != uVar25) break;
              plVar15 = (long *)*plVar15;
            } while (plVar15 != (long *)0x0);
          }
          else {
            do {
              uVar22 = plVar15[1];
              if (uVar22 == uVar13) {
                    /* try { // try from 00521ee8 to 00621eff has its CatchHandler @ 00522478 */
                bVar5 = *(byte *)(plVar15 + 2);
                sVar3 = (ulong)(bVar5 >> 1);
                if ((bVar5 & 1) != 0) {
                  sVar3 = plVar15[3];
                }
                if (sVar3 == sVar4) {
                  if ((bVar5 & 1) == 0) {
                    /* try { // try from 00521f0c to 00621f17 has its CatchHandler @ 00522474 */
                    if (bVar5 < 2) goto LAB_00522010;
                    uVar22 = 0;
                    while (*(char *)((long)plVar15 + uVar22 + 0x11) == puVar8[uVar22]) {
                    /* try { // try from 00521f28 to 00621f37 has its CatchHandler @ 00522470 */
                      uVar22 = uVar22 + 1;
                      if (bVar5 >> 1 == uVar22) goto LAB_00522010;
                    }
                  }
                  else {
                    /* try { // try from 00521f4c to 00621f63 has its CatchHandler @ 00522464 */
                    iVar9 = memcmp((void *)plVar15[4],puVar8,plVar15[3]);
                    /* try { // try from 00521f64 to 00621f7b has its CatchHandler @ 0052245c */
                    if (iVar9 == 0) goto LAB_00522010;
                  }
                }
              }
              else {
                    /* try { // try from 00521f38 to 00621f4b has its CatchHandler @ 0052246c */
                if (uVar16 <= uVar22) {
                  uVar19 = 0;
                  if (uVar16 != 0) {
                    uVar19 = uVar22 / uVar16;
                  }
                  uVar22 = uVar22 - uVar19 * uVar16;
                }
                    /* try { // try from 00521ed0 to 00621ee7 has its CatchHandler @ 00522490 */
                if (uVar22 != uVar25) break;
              }
              plVar15 = (long *)*plVar15;
            } while (plVar15 != (long *)0x0);
          }
        }
      }
      goto LAB_00522054;
    }
  }
  goto LAB_00521af8;
code_r0x005223ac:
  *(long **)((long)DAT_00969ad8 + uVar25 * 8) = plVar15;
                    /* catch() { ... } // from try @ 00522294 with catch @ 005223b0 */
                    /* catch() { ... } // from try @ 00522284 with catch @ 005223b4 */
                    /* catch() { ... } // from try @ 00522268 with catch @ 005223b8 */
                    /* catch() { ... } // from try @ 0052224c with catch @ 005223bc */
  plVar27 = (long *)*plVar23;
  uVar22 = uVar25;
  plVar15 = plVar23;
  goto joined_r0x00522340;
LAB_00522010:
  plVar23 = plStack_88;
  plVar27 = local_90;
  plVar24 = (long *)plVar15[7];
  local_90 = (long *)0x0;
  plStack_88 = (long *)0x0;
  plVar15[7] = (long)plVar23;
  plVar15[6] = (long)plVar27;
                    /* try { // try from 00522020 to 0062202f has its CatchHandler @ 00522448 */
                    /* try { // try from 00522030 to 00622043 has its CatchHandler @ 00522444 */
  if ((plVar24 != (long *)0x0) &&
     (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar24 + 1), lVar17 == 0)) {
    (**(code **)(*plVar24 + 0x10))(plVar24);
                    /* try { // try from 00522044 to 0062205b has its CatchHandler @ 00522440 */
    FUN_00825464(plVar24);
  }
  *(undefined1 *)((long)plVar15 + 0x44) = 1;
LAB_00522054:
  plVar15 = plStack_88;
                    /* try { // try from 0052205c to 00622073 has its CatchHandler @ 0052243c */
  if (((ushort)DAT_00969a40 & 1) == 0) {
    DAT_00969a40._0_2_ = 0;
  }
  else {
    *DAT_00969a50 = 0;
    DAT_00969a48 = 0;
  }
  if ((plStack_88 != (long *)0x0) &&
     (lVar17 = FUN_0086d350(0xffffffffffffffff,plStack_88 + 1), lVar17 == 0)) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_00825464(plVar15);
  }
LAB_00521af8:
  pbVar26 = (byte *)(param_1 + 0x30);
  bVar5 = *pbVar26;
  sVar4 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    sVar4 = *(size_t *)(param_1 + 0x38);
  }
  if (sVar4 == 0) {
    plVar15 = (long *)0x0;
  }
  else {
    plVar15 = (long *)(sVar4 + 1);
    if ((long *)0xffffffffffffffef < plVar15) {
      if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_90);
      }
      goto LAB_00522c1c;
    }
    if (plVar15 < (long *)0x17) {
      plStack_88 = (long *)0x0;
      uVar21 = ((uint)plVar15 & 0xff) << 1;
                    /* try { // try from 00521b38 to 00621b4b has its CatchHandler @ 005224b4 */
      local_80 = (void *)0x0;
      local_90 = (long *)(ulong)(byte)uVar21;
    }
    else {
                    /* try { // try from 00521b4c to 00621b63 has its CatchHandler @ 005224b0 */
      local_80 = (void *)FUN_0086ab34(((ulong)plVar15 | 0xf) + 1);
      local_90 = (long *)(((ulong)plVar15 | 0xf) + 2);
                    /* try { // try from 00521b64 to 00621bc7 has its CatchHandler @ 005216c0 */
      uVar21 = (uint)local_90 & 0xff;
      plStack_88 = plVar15;
    }
    pvVar2 = (void *)((ulong)&local_90 | 1);
    if ((uVar21 & 1) != 0) {
      pvVar2 = local_80;
    }
    pvVar14 = (void *)(param_1 + 0x31);
    if ((bVar5 & 1) != 0) {
      pvVar14 = *(void **)(param_1 + 0x40);
    }
    memmove(pvVar2,pvVar14,sVar4);
    uVar11 = *(undefined8 *)(param_1 + 0x48);
    *(undefined2 *)((long)pvVar2 + sVar4) = 0x23;
    FUN_00827068(&local_c0,uVar11);
                    /* try { // try from 00521bc8 to 00621bdf has its CatchHandler @ 005224ac */
    plVar15 = (long *)((ulong)local_c0 >> 1 & 0x7f);
    pvVar2 = (void *)((ulong)&local_c0 | 1);
    if (((ulong)local_c0 & 1) != 0) {
      plVar15 = plStack_b8;
      pvVar2 = local_b0;
    }
    puVar12 = (ulong *)FUN_0081b7f0(&local_90,pvVar2,plVar15);
                    /* try { // try from 00521be0 to 00621be7 has its CatchHandler @ 00522518 */
    local_d0 = (void *)puVar12[2];
    sStack_d8 = puVar12[1];
    local_e0 = *puVar12;
    puVar12[1] = 0;
    puVar12[2] = 0;
    *puVar12 = 0;
    if (((ulong)local_c0 & 1) != 0) {
      free(local_b0);
    }
                    /* try { // try from 00521c08 to 00621c23 has its CatchHandler @ 00522524 */
    if (((ulong)local_90 & 1) != 0) {
      free(local_80);
    }
    sVar4 = local_e0 >> 1 & 0x7f;
    pvVar2 = (void *)((ulong)&local_e0 | 1);
    if ((local_e0 & 1) != 0) {
      sVar4 = sStack_d8;
      pvVar2 = local_d0;
    }
    uVar13 = FUN_0034cb08(&local_90,pvVar2,sVar4);
    uVar16 = DAT_00969ae0;
    if (DAT_00969ae0 != 0) {
      uVar11 = CONCAT17(POPCOUNT((char)(DAT_00969ae0 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(DAT_00969ae0 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(DAT_00969ae0 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(DAT_00969ae0 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(DAT_00969ae0 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(DAT_00969ae0 >>
                                                                                    0x10)),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  DAT_00969ae0 >> 8)),POPCOUNT((char)DAT_00969ae0)))
                                                  )))));
      uVar28 = NEON_uaddlv(uVar11,1);
      uVar22 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar28) & 0xffffffff;
      if (uVar22 < 2) {
                    /* try { // try from 00521c68 to 00621c7b has its CatchHandler @ 005224ec */
        unaff_x28 = DAT_00969ae0 - 1 & uVar13;
      }
      else {
        unaff_x28 = uVar13;
        if (DAT_00969ae0 <= uVar13) {
          uVar25 = 0;
          if (DAT_00969ae0 != 0) {
            uVar25 = uVar13 / DAT_00969ae0;
          }
          unaff_x28 = uVar13 - uVar25 * DAT_00969ae0;
        }
      }
      puVar18 = *(undefined8 **)((long)DAT_00969ad8 + unaff_x28 * 8);
                    /* try { // try from 00521d98 to 00621dab has its CatchHandler @ 005224a8 */
      if ((puVar18 != (undefined8 *)0x0) && (plVar27 = (long *)*puVar18, plVar27 != (long *)0x0)) {
                    /* try { // try from 00521dac to 00621dc3 has its CatchHandler @ 005224a4 */
        uVar25 = DAT_00969ae0 - 1;
        pvVar2 = (void *)((ulong)&local_e0 | 1);
        sVar4 = local_e0 >> 1 & 0x7f;
        if ((local_e0 & 1) != 0) {
          pvVar2 = local_d0;
          sVar4 = sStack_d8;
        }
        do {
          uVar19 = plVar27[1];
          if (uVar19 == uVar13) {
            bVar5 = *(byte *)(plVar27 + 2);
            sVar3 = (ulong)(bVar5 >> 1);
            if ((bVar5 & 1) != 0) {
              sVar3 = plVar27[3];
            }
            if (sVar3 == sVar4) {
              if ((bVar5 & 1) == 0) {
                if (bVar5 < 2) goto LAB_005224e8;
                uVar19 = 0;
                    /* try { // try from 00521e1c to 00621e23 has its CatchHandler @ 00522514 */
                while (*(char *)((long)plVar27 + uVar19 + 0x11) == *(char *)((long)pvVar2 + uVar19))
                {
                  uVar19 = uVar19 + 1;
                  if (bVar5 >> 1 == uVar19) goto LAB_005224e8;
                }
              }
              else {
                iVar9 = memcmp((void *)plVar27[4],pvVar2,plVar27[3]);
                if (iVar9 == 0) goto LAB_005224e8;
              }
            }
          }
          else {
            if (uVar22 < 2) {
              uVar19 = uVar19 & uVar25;
            }
            else {
                    /* try { // try from 00521e44 to 00621e5f has its CatchHandler @ 00522520 */
              if (uVar16 <= uVar19) {
                uVar6 = 0;
                if (uVar16 != 0) {
                  uVar6 = uVar19 / uVar16;
                }
                uVar19 = uVar19 - uVar6 * uVar16;
              }
            }
            if (uVar19 != unaff_x28) break;
          }
          plVar27 = (long *)*plVar27;
        } while (plVar27 != (long *)0x0);
      }
    }
                    /* try { // try from 005220cc to 006220d7 has its CatchHandler @ 00522438 */
    plVar15 = (long *)FUN_0086ab34(0x48);
                    /* try { // try from 005220d8 to 006220e3 has its CatchHandler @ 00522434 */
    plStack_88 = (long *)&DAT_00969ae8;
    local_80 = (void *)((ulong)local_80 & 0xffffffffffffff00);
                    /* try { // try from 005220ec to 00622103 has its CatchHandler @ 00522420 */
    *plVar15 = 0;
    plVar15[1] = uVar13;
    local_90 = plVar15;
    if ((local_e0 & 1) == 0) {
      plVar15[3] = sStack_d8;
      plVar15[2] = local_e0;
      plVar15[4] = (long)local_d0;
                    /* try { // try from 00522104 to 00622117 has its CatchHandler @ 00522408 */
    }
    else {
      FUN_002f188c(plVar15 + 2,local_d0,sStack_d8);
    }
                    /* try { // try from 00522118 to 0062212f has its CatchHandler @ 005223e4 */
    uVar22 = DAT_00969af0 + 1;
    plVar15[8] = 0;
    plVar15[7] = 0;
    plVar15[6] = 0;
    plVar15[5] = 0;
    local_80 = (void *)CONCAT71(local_80._1_7_,1);
    if ((uVar16 == 0) || (DAT_00969af8 * (float)uVar16 < (float)uVar22)) {
                    /* try { // try from 00522178 to 00622183 has its CatchHandler @ 005223e0 */
      if (uVar16 < 3) {
        uVar21 = 0;
      }
      else {
        uVar21 = (uint)((uVar16 & uVar16 - 1) == 0);
      }
                    /* try { // try from 00522194 to 006221a3 has its CatchHandler @ 005223dc */
      uVar16 = uVar16 << 1 | (ulong)(uVar21 ^ 1);
      uVar22 = (ulong)((float)uVar22 / DAT_00969af8);
                    /* try { // try from 005221a4 to 006221b7 has its CatchHandler @ 005223d8 */
      if (uVar16 <= uVar22) {
        uVar16 = uVar22;
      }
      if (uVar16 - 1 == 0) {
        uVar16 = 2;
                    /* try { // try from 005221b8 to 006221cf has its CatchHandler @ 005223d4 */
      }
      else if ((uVar16 & uVar16 - 1) != 0) {
        uVar16 = FUN_00824cb0(uVar16);
      }
                    /* try { // try from 005221d0 to 006221e7 has its CatchHandler @ 005223d0 */
      uVar22 = DAT_00969ae0;
      if (uVar16 <= DAT_00969ae0) {
        if (DAT_00969ae0 <= uVar16) {
LAB_0052245c:
                    /* catch() { ... } // from try @ 00521f64 with catch @ 0052245c */
          uVar25 = DAT_00969ae0 - 1;
                    /* catch() { ... } // from try @ 00521fa4 with catch @ 00522460 */
          uVar22 = DAT_00969ae0 & uVar25;
                    /* catch() { ... } // from try @ 00521f4c with catch @ 00522464 */
          uVar16 = DAT_00969ae0;
          goto joined_r0x005223cc;
        }
        uVar25 = (ulong)((float)DAT_00969af0 / DAT_00969af8);
        if ((DAT_00969ae0 < 3) ||
           (uVar11 = CONCAT17(POPCOUNT((char)(DAT_00969ae0 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(DAT_00969ae0 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(DAT_00969ae0 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(DAT_00969ae0 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(DAT_00969ae0 >>
                                                                                 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(
                                                  DAT_00969ae0 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(DAT_00969ae0 >> 8)),
                                                           POPCOUNT((char)DAT_00969ae0)))))))),
           uVar28 = NEON_uaddlv(uVar11,1),
           1 < (CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar28) & 0xffffffff))) {
          uVar25 = FUN_00824cb0();
        }
        else {
                    /* try { // try from 00522300 to 00622307 has its CatchHandler @ 0052250c */
          if (1 < uVar25) {
            uVar25 = 1L << (-LZCOUNT(uVar25 - 1) & 0x3fU);
          }
        }
        pvVar2 = DAT_00969ad8;
        if (uVar16 <= uVar25) {
          uVar16 = uVar25;
        }
                    /* catch() { ... } // from try @ 005220ec with catch @ 00522420 */
        if (uVar22 <= uVar16) goto LAB_0052245c;
        if (uVar16 != 0) goto LAB_005221dc;
                    /* catch() { ... } // from try @ 005220d8 with catch @ 00522434 */
        DAT_00969ad8 = (void *)0x0;
                    /* catch() { ... } // from try @ 005220cc with catch @ 00522438 */
        if (pvVar2 != (void *)0x0) {
                    /* catch() { ... } // from try @ 0052205c with catch @ 0052243c */
          free(pvVar2);
        }
                    /* catch() { ... } // from try @ 00522044 with catch @ 00522440 */
        uVar16 = 0;
                    /* catch() { ... } // from try @ 00522030 with catch @ 00522444 */
        DAT_00969ae0 = 0;
                    /* catch() { ... } // from try @ 00522020 with catch @ 00522448 */
        uVar25 = 0xffffffffffffffff;
                    /* catch() { ... } // from try @ 00522004 with catch @ 0052244c */
                    /* catch() { ... } // from try @ 00521fe0 with catch @ 00522450 */
LAB_00522468:
                    /* catch() { ... } // from try @ 00521f88 with catch @ 00522468 */
                    /* catch() { ... } // from try @ 00521f38 with catch @ 0052246c */
                    /* catch() { ... } // from try @ 00521f28 with catch @ 00522470 */
                    /* catch() { ... } // from try @ 00521f0c with catch @ 00522474 */
                    /* catch() { ... } // from try @ 00521ee8 with catch @ 00522478 */
        plVar15 = *(long **)((long)DAT_00969ad8 + (uVar25 & uVar13) * 8);
        uVar13 = uVar25 & uVar13;
        plVar27 = local_90;
        goto joined_r0x00522164;
      }
LAB_005221dc:
      if (uVar16 >> 0x3d == 0) {
        pvVar14 = (void *)FUN_0086ab34(uVar16 << 3);
        pvVar2 = DAT_00969ad8;
                    /* try { // try from 005221f4 to 006221ff has its CatchHandler @ 005223cc */
        bVar1 = DAT_00969ad8 != (void *)0x0;
        DAT_00969ad8 = pvVar14;
        if (bVar1) {
          free(pvVar2);
        }
        uVar22 = 0;
        DAT_00969ae0 = uVar16;
        do {
                    /* try { // try from 00522210 to 0062221f has its CatchHandler @ 005223c8 */
          *(undefined8 *)((long)DAT_00969ad8 + uVar22 * 8) = 0;
          plVar15 = DAT_00969ae8;
          uVar22 = uVar22 + 1;
                    /* try { // try from 00522220 to 00622233 has its CatchHandler @ 005223c4 */
        } while (uVar16 != uVar22);
        if (DAT_00969ae8 != (long *)0x0) {
          uVar25 = uVar16 - 1;
                    /* try { // try from 00522234 to 0062224b has its CatchHandler @ 005223c0 */
          uVar22 = DAT_00969ae8[1];
          if ((uVar16 & uVar25) != 0) {
                    /* try { // try from 00522320 to 00622373 has its CatchHandler @ 005216c0 */
            if (uVar16 <= uVar22) {
              uVar25 = 0;
              if (uVar16 != 0) {
                uVar25 = uVar22 / uVar16;
              }
              uVar22 = uVar22 - uVar25 * uVar16;
            }
            *(long ***)((long)DAT_00969ad8 + uVar22 * 8) = &DAT_00969ae8;
            plVar27 = (long *)*plVar15;
joined_r0x00522340:
            plVar23 = plVar27;
            if (plVar23 != (long *)0x0) {
              do {
                uVar25 = plVar23[1];
                    /* catch() { ... } // from try @ 005222ac with catch @ 0052238c
                       try { // try from 0052238c to 00622593 has its CatchHandler @ 005216c0 */
                if (uVar16 <= uVar25) {
                  uVar19 = 0;
                  if (uVar16 != 0) {
                    uVar19 = uVar25 / uVar16;
                  }
                  uVar25 = uVar25 - uVar19 * uVar16;
                }
                if (uVar25 != uVar22) {
                  if (*(long *)((long)DAT_00969ad8 + uVar25 * 8) == 0) goto code_r0x005223ac;
                  *plVar15 = *plVar23;
                  *plVar23 = **(long **)((long)DAT_00969ad8 + uVar25 * 8);
                  **(undefined8 **)((long)DAT_00969ad8 + uVar25 * 8) = plVar23;
                  plVar23 = plVar15;
                }
                    /* try { // try from 00522374 to 0062238b has its CatchHandler @ 005224a0 */
                plVar15 = plVar23;
                plVar23 = (long *)*plVar15;
                if (plVar23 == (long *)0x0) break;
              } while( true );
            }
            goto LAB_005223c0;
          }
          uVar22 = uVar22 & uVar25;
                    /* try { // try from 0052224c to 00622263 has its CatchHandler @ 005223bc */
          *(long ***)((long)DAT_00969ad8 + uVar22 * 8) = &DAT_00969ae8;
          plVar27 = (long *)*plVar15;
          while (plVar23 = plVar27, plVar23 != (long *)0x0) {
            uVar19 = plVar23[1] & uVar25;
            if (uVar19 != uVar22) {
                    /* try { // try from 00522284 to 00622293 has its CatchHandler @ 005223b4 */
              if (*(long *)((long)DAT_00969ad8 + uVar19 * 8) == 0) {
                *(long **)((long)DAT_00969ad8 + uVar19 * 8) = plVar15;
                uVar22 = uVar19;
              }
              else {
                *plVar15 = *plVar23;
                    /* try { // try from 00522294 to 006222ab has its CatchHandler @ 005223b0 */
                *plVar23 = **(long **)((long)DAT_00969ad8 + uVar19 * 8);
                    /* try { // try from 005222ac to 006222c3 has its CatchHandler @ 0052238c */
                **(undefined8 **)((long)DAT_00969ad8 + uVar19 * 8) = plVar23;
                plVar23 = plVar15;
              }
            }
            plVar15 = plVar23;
                    /* try { // try from 00522268 to 00622273 has its CatchHandler @ 005223b8 */
            plVar27 = (long *)*plVar23;
          }
        }
LAB_005223c0:
                    /* catch() { ... } // from try @ 00522234 with catch @ 005223c0 */
                    /* catch() { ... } // from try @ 00522220 with catch @ 005223c4 */
        uVar25 = uVar16 - 1;
                    /* catch() { ... } // from try @ 00522210 with catch @ 005223c8 */
        uVar22 = uVar16 & uVar25;
joined_r0x005223cc:
                    /* catch() { ... } // from try @ 005221f4 with catch @ 005223cc */
        if (uVar22 != 0) {
                    /* catch() { ... } // from try @ 005221d0 with catch @ 005223d0 */
          plVar27 = local_90;
                    /* catch() { ... } // from try @ 005221b8 with catch @ 005223d4 */
          if (uVar13 < uVar16) {
                    /* catch() { ... } // from try @ 005221a4 with catch @ 005223d8 */
                    /* catch() { ... } // from try @ 00522194 with catch @ 005223dc */
                    /* catch() { ... } // from try @ 00522178 with catch @ 005223e0 */
                    /* catch() { ... } // from try @ 00522118 with catch @ 005223e4 */
            plVar15 = *(long **)((long)DAT_00969ad8 + uVar13 * 8);
          }
          else {
            uVar22 = 0;
            if (uVar16 != 0) {
              uVar22 = uVar13 / uVar16;
            }
            uVar13 = uVar13 - uVar22 * uVar16;
                    /* catch() { ... } // from try @ 00522104 with catch @ 00522408 */
            plVar15 = *(long **)((long)DAT_00969ad8 + uVar13 * 8);
          }
          goto joined_r0x00522164;
        }
        goto LAB_00522468;
      }
LAB_00522960:
      if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      goto LAB_00522c1c;
    }
    plVar15 = *(long **)((long)DAT_00969ad8 + unaff_x28 * 8);
    uVar13 = unaff_x28;
    plVar27 = local_90;
joined_r0x00522164:
    if (plVar15 == (long *)0x0) {
      *plVar27 = (long)DAT_00969ae8;
                    /* catch() { ... } // from try @ 00521ed0 with catch @ 00522490 */
                    /* catch() { ... } // from try @ 00521ebc with catch @ 00522494 */
                    /* catch() { ... } // from try @ 00521eac with catch @ 00522498 */
      DAT_00969ae8 = plVar27;
      *(long ***)((long)DAT_00969ad8 + uVar13 * 8) = &DAT_00969ae8;
                    /* catch() { ... } // from try @ 00521e90 with catch @ 0052249c */
                    /* catch() { ... } // from try @ 00522374 with catch @ 005224a0 */
      if (*plVar27 != 0) {
                    /* catch() { ... } // from try @ 00521dac with catch @ 005224a4 */
                    /* catch() { ... } // from try @ 00521d98 with catch @ 005224a8 */
        uVar13 = *(ulong *)(*plVar27 + 8);
                    /* catch() { ... } // from try @ 00521bc8 with catch @ 005224ac */
                    /* catch() { ... } // from try @ 00521b4c with catch @ 005224b0 */
        if ((uVar16 & uVar16 - 1) == 0) {
                    /* catch() { ... } // from try @ 00521b38 with catch @ 005224b4 */
          uVar13 = uVar13 & uVar16 - 1;
                    /* catch() { ... } // from try @ 00521cf8 with catch @ 005224b8 */
        }
        else if (uVar16 <= uVar13) {
          uVar22 = 0;
          if (uVar16 != 0) {
            uVar22 = uVar13 / uVar16;
          }
          uVar13 = uVar13 - uVar22 * uVar16;
        }
        plVar15 = (long *)((long)DAT_00969ad8 + uVar13 * 8);
        goto LAB_005224d4;
      }
    }
    else {
      *plVar27 = *plVar15;
LAB_005224d4:
                    /* catch() { ... } // from try @ 00521c7c with catch @ 005224d4 */
      *plVar15 = (long)plVar27;
    }
    DAT_00969af0 = DAT_00969af0 + 1;
    local_90 = plVar27;
LAB_005224e8:
    uVar10 = FUN_007bb730();
                    /* catch() { ... } // from try @ 00521c68 with catch @ 005224ec */
    *(undefined4 *)(plVar27 + 8) = uVar10;
    if ((*(char *)((long)plVar27 + 0x44) == '\0') && (DAT_00969908 == (long *)0x0)) {
                    /* catch() { ... } // from try @ 00522318 with catch @ 00522504 */
                    /* catch() { ... } // from try @ 00521a54 with catch @ 00522508 */
                    /* catch() { ... } // from try @ 00522300 with catch @ 0052250c */
      FUN_00826250(&DAT_00969a40,&local_e0);
                    /* catch() { ... } // from try @ 00521a1c with catch @ 00522510 */
                    /* catch() { ... } // from try @ 00521e1c with catch @ 00522514 */
      if ((*pbVar26 & 1) == 0) {
                    /* catch() { ... } // from try @ 00521be0 with catch @ 00522518 */
        plStack_f8 = *(long **)(param_1 + 0x38);
        local_100 = *(long **)pbVar26;
                    /* catch() { ... } // from try @ 00521d10 with catch @ 0052251c */
        local_f0 = *(void **)(param_1 + 0x40);
                    /* catch() { ... } // from try @ 00521e44 with catch @ 00522520 */
                    /* catch() { ... } // from try @ 00521c08 with catch @ 00522524 */
                    /* catch() { ... } // from try @ 00521d38 with catch @ 00522528 */
      }
      else {
        FUN_002f188c(&local_100,*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x38));
      }
      if (((ulong)local_100 & 1) == 0) {
        plStack_118 = plStack_f8;
        local_120 = local_100;
        local_110 = local_f0;
      }
      else {
        FUN_002f188c(&local_120,local_f0,plStack_f8);
      }
      if (((ulong)local_120 & 1) == 0) {
                    /* catch() { ... } // from try @ 00521860 with catch @ 00522568 */
                    /* catch() { ... } // from try @ 00521914 with catch @ 0052256c */
                    /* catch() { ... } // from try @ 00521748 with catch @ 00522570
                       catch() { ... } // from try @ 00521870 with catch @ 00522570
                       catch() { ... } // from try @ 00521970 with catch @ 00522570
                       catch() { ... } // from try @ 00521a84 with catch @ 00522570 */
        plStack_b8 = plStack_118;
        local_c0 = local_120;
        local_b0 = local_110;
      }
      else {
        FUN_002f188c(&local_c0,local_110,plStack_118);
      }
      if (((ulong)local_c0 & 1) == 0) {
        plStack_88 = plStack_b8;
        local_90 = local_c0;
        local_80 = local_b0;
      }
      else {
        FUN_002f188c(&local_90,local_b0,plStack_b8);
      }
      plVar15 = (long *)FUN_0086ab34(0xa0);
      *plVar15 = (long)&PTR_FUN_008773d0;
      plVar15[2] = 0;
      plVar15[1] = 0;
      *(undefined8 *)((long)plVar15 + 0x6c) = 0;
      *(undefined8 *)((long)plVar15 + 100) = 0;
      plVar15[0xc] = 0;
      plVar15[0xb] = 0;
      plVar15[10] = 0;
      plVar15[9] = 0;
      plVar15[8] = 0;
      plVar15[7] = 0;
      plVar15[6] = 0;
      plVar15[5] = 0;
      plVar15[4] = 0;
      plVar15[3] = 0;
      if (((ulong)local_90 & 1) == 0) {
        plVar15[0x12] = (long)plStack_88;
        plVar15[0x11] = (long)local_90;
        plVar15[0x13] = (long)local_80;
      }
      else {
        FUN_002f188c(plVar15 + 0x11,local_80,plStack_88);
      }
      uVar16 = FUN_0086ab34(8);
      FUN_008292c4();
      local_98 = uVar16;
      local_a0 = (ulong *)FUN_0086ab34(0x20);
      local_98 = 0;
                    /* try { // try from 00522640 to 00622833 has its CatchHandler @ 00522640
                       catch() { ... } // from try @ 00522640 with catch @ 00522640
                       catch() { ... } // from try @ 005228b8 with catch @ 00522640 */
      *local_a0 = uVar16;
      local_a0[3] = (ulong)plVar15;
      local_a0[2] = 1;
      local_a0[1] = 0x18;
      iVar9 = pthread_create(&pStack_a8,(pthread_attr_t *)0x0,FUN_00523a48,local_a0);
      if (iVar9 != 0) {
        if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_008284f4(iVar9,"thread constructor failed");
        }
        goto LAB_00522c1c;
      }
      FUN_00829068(&pStack_a8);
      FUN_00828ffc(&pStack_a8);
      FUN_00828d90(plVar15 + 3);
      uVar21 = *(uint *)(plVar15 + 0xe);
      if ((uVar21 >> 1 & 1) != 0) {
        if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_00522c1c;
        FUN_005239e8(1);
        goto LAB_00522960;
      }
      FUN_0086d320(1,plVar15 + 1);
      *(uint *)(plVar15 + 0xe) = uVar21 | 2;
      FUN_00828dbc(plVar15 + 3);
      lVar17 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1);
      if (lVar17 == 0) {
        (**(code **)(*plVar15 + 0x10))(plVar15);
      }
      if (((ulong)local_90 & 1) != 0) {
        free(local_80);
      }
      plVar23 = DAT_00969908;
      if (((ulong)local_c0 & 1) != 0) {
        free(local_b0);
        plVar23 = DAT_00969908;
      }
      DAT_00969908 = plVar15;
      if ((plVar23 != (long *)0x0) &&
         (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar23 + 1), lVar17 == 0)) {
        (**(code **)(*plVar23 + 0x10))(plVar23);
      }
      if (((ulong)local_120 & 1) != 0) {
        free(local_110);
      }
      if (((ulong)local_100 & 1) != 0) {
        free(local_f0);
      }
    }
    plVar15 = plVar27 + 5;
    if (((int)*plVar15 == 0) && (plVar27[6] != 0)) {
      local_90 = (long *)((ulong)local_90 & 0xffffffff00000000);
      local_c0 = (long *)((ulong)local_c0 & 0xffffffff00000000);
      local_100 = (long *)((ulong)local_100 & 0xffffffff00000000);
      local_120 = (long *)((ulong)local_120 & 0xffffffff00000000);
      local_98 = local_98 & 0xffffffff00000000;
      local_a0 = (ulong *)((ulong)local_a0 & 0xffffffff00000000);
      glGetIntegerv(0x8069,&local_90);
      glGetIntegerv(0xcf5,&local_c0);
      glGetIntegerv(0xcf2,&local_100);
      glGetIntegerv(0xcf3,&local_120);
      glGetIntegerv(0xcf4,&local_98);
      glGetIntegerv(0x88ef,&local_a0);
      glBindBuffer(0x88ec,0);
      glPixelStorei(0xcf5,1);
      glPixelStorei(0xcf2,0);
      glPixelStorei(0xcf3,0);
      glPixelStorei(0xcf4,0);
      glGenTextures(1,plVar15);
      glBindTexture(0xde1,(int)*plVar15);
      glTexParameteri(0xde1,0x2801,0x2601);
      glTexParameteri(0xde1,0x2800,0x2601);
                    /* try { // try from 00522834 to 006228b7 has its CatchHandler @ 005229b0 */
      glTexParameteri(0xde1,0x2802,0x812f);
      glTexParameteri(0xde1,0x2803,0x812f);
      puVar20 = (undefined4 *)plVar27[6];
      glTexImage2D(0xde1,0,0x1908,*puVar20,puVar20[1],0,0x1908,0x1401,*(undefined8 *)(puVar20 + 10))
      ;
      glBindTexture(0xde1,(ulong)local_90 & 0xffffffff);
      glBindBuffer(0x88ec,(ulong)local_a0 & 0xffffffff);
      glPixelStorei(0xcf5,(ulong)local_c0 & 0xffffffff);
      glPixelStorei(0xcf2,(ulong)local_100 & 0xffffffff);
                    /* try { // try from 005228b8 to 006229d7 has its CatchHandler @ 00522640 */
      glPixelStorei(0xcf3,(ulong)local_120 & 0xffffffff);
      glPixelStorei(0xcf4,local_98 & 0xffffffff);
    }
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_70) {
    return plVar15;
  }
LAB_00522c1c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00422c20 | FUN_00522c20 */

void FUN_00522c20(byte *param_1,undefined1 param_2 [16],float param_3,char *param_4,byte *param_5,
                 byte *param_6,undefined8 param_7,uint param_8,long param_9,int param_10,
                 int param_11,byte param_12,undefined8 param_13,long param_14,byte param_15)

{
  long lVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  byte *pbVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  float fStack_e0;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  long local_b0;
  
  lVar1 = tpidr_el0;
  local_b0 = *(long *)(lVar1 + 0x28);
  pbVar7 = *(byte **)(param_5 + 0x10);
  if ((*param_5 & 1) == 0) {
    pbVar7 = param_5 + 1;
  }
                    /* try { // try from 00522ca0 to 00622caf has its CatchHandler @ 00522cd4 */
  FUN_007cbc74(pbVar7);
  param_1[0] = 0;
  param_1[1] = 0;
                    /* try { // try from 00522cb0 to 00622cff has its CatchHandler @ 00522c18 */
  param_1[2] = 0;
  pfVar8 = (float *)(param_1 + 4);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  pfVar8[0] = 0.0;
  pfVar8[1] = 0.0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  fVar9 = (float)FUN_007cda64();
  uVar6 = *(undefined8 *)(param_4 + 8);
  *pfVar8 = fVar9;
                    /* catch() { ... } // from try @ 00522ca0 with catch @ 00522cd4 */
  *(undefined8 *)(param_1 + 0xc) = uVar6;
  *(float *)(param_1 + 8) = param_3;
  fVar10 = (float)thunk_FUN_007cb2b8();
  fVar11 = (float)FUN_00563ea8();
  fVar17 = 0.0;
  if (param_14 != 0) {
    fVar17 = fVar11 + (float)(int)(fVar10 * 0.35);
  }
  fVar15 = *(float *)(param_4 + 0x1c) - fVar17;
  if (*(float *)(param_4 + 0x1c) - fVar17 <= 48.0) {
    fVar15 = 48.0;
  }
  fVar16 = *(float *)(param_4 + 0x14);
  fVar19 = fVar16 + fVar9;
  fVar20 = fVar16 + param_3;
  local_c0 = ((*(float *)(param_4 + 8) + fVar9) - fVar16) - (fVar17 + fVar15);
  if (*param_4 == '\0' && param_4[0x20] == '\0') {
    fStack_bc = param_3 + (float)(int)((*(float *)(param_4 + 0xc) - fVar11) * 0.5);
  }
  else {
    fStack_bc = ((param_3 + *(float *)(param_4 + 0xc)) - fVar16) - fVar11;
  }
  fVar16 = *(float *)(param_4 + 8) + fVar16 * -2.0;
  *(float *)(param_1 + 0x14) = fVar17 + local_c0;
  *(float *)(param_1 + 0x18) = fStack_bc;
  *(float *)(param_1 + 0x1c) = fVar15;
  *(float *)(param_1 + 0x20) = fVar11;
  local_b8 = fVar19;
  fStack_b4 = fVar20;
  uVar6 = FUN_007cb284();
  local_dc = 0x3f800000;
  local_d8 = 0;
  if ((param_12 & 1) == 0) {
    local_dc = 0;
  }
  uStack_c8 = 0x3f8000003f4ccccd;
  local_d0 = 0x3f65e35400000000;
  FUN_005addd0(fVar9,param_3,fVar9 + *(float *)(param_4 + 8),param_3 + *(float *)(param_4 + 0xc),
               uVar6,&local_dc);
  uVar3 = FUN_007b56a4(0x3f800000,0);
  if (*param_4 == '\0') {
    fVar9 = *(float *)(param_4 + 0x18);
    if (param_4[0x20] == '\0') {
      fVar12 = *(float *)(param_4 + 0xc) + *(float *)(param_4 + 0x14) * -2.0;
    }
    else {
      fVar12 = (fVar10 + fVar10) * 1.15;
      if (fVar12 <= fVar9) {
        fVar12 = fVar9;
      }
    }
    fVar14 = fVar20 + (float)(int)((fVar12 - fVar9) * 0.5);
    fStack_e0 = fVar9 + fVar14;
    local_120 = CONCAT44(fVar14,fVar19);
    uVar4 = 0x3e6147ae;
    if ((param_12 & 1) == 0) {
      uVar4 = 0x3df5c28f;
    }
    local_e4 = fVar9 + fVar19;
    uVar4 = FUN_005ad380(uVar4,&DAT_00191ab4);
    FUN_007da43c(fVar10 * 0.5,uVar6,&local_120,&local_e4,uVar4,0);
    fVar14 = (float)local_120 + fVar9 * 0.5;
    fVar18 = local_120._4_4_ + fVar9 * 0.5;
    uVar4 = FUN_005ad380(0x3f800000,&DAT_00191ab4);
    FUN_005ad71c(fVar14,fVar18,fVar10 * 1.05,uVar6,param_13,uVar4);
    pbVar7 = *(byte **)(param_6 + 0x10);
    fVar17 = fVar17 + fVar15 + fVar10 * 0.6;
    if (param_4[0x20] != '\0') {
      fVar17 = 0.0;
    }
    fVar15 = ((fVar16 - fVar9) - fVar10 * 0.6) - fVar17;
    if (fVar15 <= fVar10 + fVar10) {
      fVar15 = fVar10 + fVar10;
    }
    if ((*param_6 & 1) == 0) {
      pbVar7 = param_6 + 1;
    }
    FUN_007b6588(fVar15,pbVar7,0,0);
    fVar16 = 2.0;
    if (fVar17 <= fVar10 * 1.3) {
      fVar16 = 1.0;
    }
    FUN_00523b78(fVar9 + fVar19 + fVar10 * 0.6,
                 fVar20 + (float)(int)((fVar12 + fVar10 * fVar16 * -1.15) * 0.5),fVar15,uVar6,
                 param_6,uVar3,2);
                    /* catch() { ... } // from try @ 00523394 with catch @ 005232fc */
  }
  else {
    fVar17 = *(float *)(param_4 + 0x18);
    local_ec = fVar16 + fVar19;
    local_e8 = fVar17 + fVar20;
    fVar9 = fVar10 * 0.4;
    local_e4 = fVar16;
    fStack_e0 = fVar17;
    uVar4 = FUN_005ad380(0x3f800000,&DAT_00191c8c);
    FUN_007da43c(fVar9,uVar6,&local_b8,&local_ec,uVar4,0);
    if (((param_9 == 0) || (param_10 < 1)) || (param_11 < 1)) {
                    /* try { // try from 00522fe0 to 00622fef has its CatchHandler @ 00523014 */
      fVar19 = local_b8 + fVar16 * 0.5;
      fVar20 = fStack_b4 + fVar17 * 0.5;
      fVar15 = fVar10 * 2.6;
                    /* try { // try from 00522ff0 to 0062303f has its CatchHandler @ 00522f50 */
      if (fVar17 * 0.42 <= fVar10 * 2.6) {
        fVar15 = fVar17 * 0.42;
      }
      uVar4 = FUN_005ad380(0x3f0ccccd,&DAT_00191c9c);
                    /* catch() { ... } // from try @ 00522fe0 with catch @ 00523014 */
      FUN_005ad71c(fVar19,fVar20,fVar15,uVar6,param_13,uVar4);
    }
    else {
      local_100 = 0;
      uVar13 = NEON_scvtf(CONCAT44(param_11,param_10),4);
      fVar19 = (float)((ulong)uVar13 >> 0x20);
      fVar20 = fVar16 / (float)uVar13;
      fVar15 = fVar17 / fVar19;
      if (fVar20 <= fVar15) {
        fVar15 = fVar20;
      }
      fVar20 = (float)(int)((float)uVar13 * fVar15);
      fVar15 = (float)(int)(fVar19 * fVar15);
      fVar19 = local_b8 + (float)(int)((fVar16 - fVar20) * 0.5);
      fVar17 = fStack_b4 + (float)(int)((fVar17 - fVar15) * 0.5);
      local_f4 = CONCAT44(fVar17,fVar19);
      local_108 = NEON_fmov(0x3f800000,4);
      local_120 = CONCAT44(fVar15 + fVar17,fVar20 + fVar19);
      FUN_007db7a4(fVar9,uVar6,param_9,&local_f4,&local_120,&local_100,&local_108,0xffffffff,0);
      FUN_007cda80(&local_b8);
      bVar2 = FUN_007f7448("##zoom",&local_e4,0);
      param_1[2] = bVar2 & 1;
      uVar5 = FUN_007c7e24();
      if ((uVar5 & 1) != 0) {
        uStack_118 = 0x3da3d70a3f800000;
        local_120 = 0x3f8000003f800000;
        uVar4 = FUN_005ad380(0x3f800000,&local_120);
                    /* catch() { ... } // from try @ 00522ff0 with catch @ 00522f50 */
        FUN_007da43c(fVar9,uVar6,&local_b8,&local_ec,uVar4,0);
      }
    }
    uVar4 = FUN_005ad380(0x3f800000,&DAT_00191cac);
    FUN_007da364(fVar9,0x3f800000,uVar6,&local_b8,&local_ec,uVar4,0);
    FUN_00523b78(local_b8,local_e8 + fVar10 * 0.4,fVar16,uVar6,param_6,uVar3,2);
  }
  if (param_14 != 0) {
    FUN_007cda80(&local_c0);
    FUN_007cae1c(param_15 & 1);
    uStack_118 = 0x3f8000003f4ccccd;
    local_120 = 0x3f65e35400000000;
    bVar2 = FUN_005ae28c(fVar11,"##media",param_14,&local_120,0);
    param_1[1] = bVar2 & 1;
    FUN_007caee8();
  }
  FUN_007cda80(param_1 + 0x14);
  FUN_007cae1c(param_8 & 1);
  bVar2 = FUN_0056402c(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),param_7,
                       (param_12 ^ 0xff) & 1);
  *param_1 = bVar2 & 1;
  FUN_007caee8();
  FUN_007cda80(pfVar8);
  FUN_007f866c(param_1 + 0xc);
  FUN_007cc130();
  if (*(long *)(lVar1 + 0x28) == local_b0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0042330c | FUN_0052330c */

uint FUN_0052330c(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long local_68;
  char local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_68 = param_1 + 0x18;
  local_58 = *(long *)(lVar1 + 0x28);
  local_60 = '\x01';
  FUN_00828d90();
  if ((*(uint *)(param_1 + 0x70) >> 3 & 1) == 0) {
    if ((*(uint *)(param_1 + 0x70) >> 2 & 1) == 0) {
      do {
        lVar2 = FUN_00823060();
        if (*param_2 <= lVar2) {
          uVar4 = *(uint *)(param_1 + 0x70);
          break;
        }
        lVar2 = FUN_00823060();
        lVar5 = *param_2;
        if (lVar2 < lVar5) {
          lVar2 = FUN_00823060();
          uVar6 = lVar5 - lVar2;
          if (0 < (long)uVar6) {
            FUN_00823060();
            uVar3 = FUN_00822fe8();
            if (uVar3 == 0) {
              lVar2 = 0;
              if (-1 < (long)(uVar6 ^ 0x7fffffffffffffff)) goto LAB_0052339c;
LAB_00523448:
              lVar2 = 0x7fffffffffffffff;
            }
            else {
              if ((long)uVar3 < 1) {
                if (0xffdf3b645a1cac08 < uVar3) goto LAB_00523438;
                lVar2 = -0x8000000000000000;
              }
              else if (uVar3 < 0x20c49ba5e353f8) {
LAB_00523438:
                lVar2 = uVar3 * 1000;
                if (lVar2 - (uVar6 ^ 0x7fffffffffffffff) != 0 &&
                    (long)(uVar6 ^ 0x7fffffffffffffff) <= lVar2) goto LAB_00523448;
              }
              else {
                lVar2 = 0x7fffffffffffffff;
                if ((long)(uVar6 ^ 0x7fffffffffffffff) < 0x7fffffffffffffff) goto LAB_00523448;
              }
LAB_0052339c:
              lVar2 = lVar2 + uVar6;
            }
            FUN_0082870c(param_1 + 0x40,&local_68,lVar2);
            FUN_00823060();
          }
          FUN_00823060();
        }
        uVar4 = *(uint *)(param_1 + 0x70);
                    /* catch() { ... } // from try @ 00523384 with catch @ 005233b8 */
      } while ((uVar4 >> 2 & 1) == 0);
      uVar4 = (uVar4 >> 2 ^ 0xffffffff) & 1;
      if (local_60 == '\0') goto LAB_0052346c;
    }
    else {
      uVar4 = 0;
                    /* try { // try from 00523394 to 006233e3 has its CatchHandler @ 005232fc */
    }
  }
  else {
    uVar4 = 2;
  }
  FUN_00828dbc(local_68);
LAB_0052346c:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


/* ELF VA 0x004234a4 | FUN_005234a4 */

void FUN_005234a4(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  long local_58;
  char local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_58 = param_2 + 0x18;
  local_50 = '\x01';
  FUN_00828d90();
  FUN_00828ba0(param_2,&local_58);
  local_60 = 0;
  lVar3 = *(long *)(param_2 + 0x10);
  FUN_008230dc(&local_60);
  if (lVar3 == 0) {
    uVar4 = *(undefined8 *)(param_2 + 0x80);
    uVar2 = *(undefined8 *)(param_2 + 0x78);
    *(undefined8 *)(param_2 + 0x78) = 0;
    *(undefined8 *)(param_2 + 0x80) = 0;
    param_1[1] = uVar4;
    *param_1 = uVar2;
    if (local_50 != '\0') {
      FUN_00828dbc(local_58);
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
  else {
    FUN_008230e8(auStack_68,(long *)(param_2 + 0x10));
    if (*(long *)(lVar1 + 0x28) == local_48) {
      uVar2 = FUN_0082317c(auStack_68);
      FUN_008230dc(auStack_68);
      if (local_50 != '\0') {
        FUN_00828dbc(local_58);
      }
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar2);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004235b8 | FUN_005235b8 */

void FUN_005235b8(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      plVar2 = *(long **)((long)__ptr + 0x38);
      if ((plVar2 != (long *)0x0) &&
         (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
      }
      if ((*(byte *)((long)__ptr + 0x10) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x20));
      }
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00423640 | FUN_00523640 */

void FUN_00523640(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008773d0;
  if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
    free((void *)param_1[0x13]);
  }
  *param_1 = &PTR_FUN_00879708;
  FUN_00828660(param_1 + 8);
  FUN_00828d70(param_1 + 3);
  FUN_008230dc(param_1 + 2);
  FUN_0082545c(param_1);
  return;
}


/* ELF VA 0x004236b0 | FUN_005236b0 */

void FUN_005236b0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008773d0;
                    /* try { // try from 005236d4 to 006237c3 has its CatchHandler @ 005236d4
                       catch() { ... } // from try @ 005236d4 with catch @ 005236d4
                       catch() { ... } // from try @ 00523840 with catch @ 005236d4 */
  if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
    free((void *)param_1[0x13]);
  }
  *param_1 = &PTR_FUN_00879708;
  FUN_00828660(param_1 + 8);
  FUN_00828d70(param_1 + 3);
  FUN_008230dc(param_1 + 2);
  FUN_0082545c(param_1);
  free(param_1);
  return;
}


/* ELF VA 0x00423728 | FUN_00523728 */

void FUN_00523728(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  FUN_00828c30();
  if ((((*(byte *)(param_1 + 0xe) & 1) != 0) &&
      (plVar2 = (long *)param_1[0x10], plVar2 != (long *)0x0)) &&
     (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x00523790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


/* ELF VA 0x00423798 | FUN_00523798 */

void FUN_00523798(long param_1)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005237c4 to 006237cf has its CatchHandler @ 00523888 */
  FUN_00795d44(auStack_48,param_1 + 0x88,0);
  FUN_00523904(param_1,auStack_48);
  if ((local_40 != (long *)0x0) &&
     (lVar2 = FUN_0086d350(0xffffffffffffffff,local_40 + 1), lVar2 == 0)) {
                    /* try { // try from 005237fc to 00623807 has its CatchHandler @ 00523870 */
    (**(code **)(*local_40 + 0x10))(local_40);
    FUN_00825464(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004238b0 | FUN_005238b0 */

void FUN_005238b0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00879708;
  FUN_00828660(param_1 + 8);
  FUN_00828d70(param_1 + 3);
  FUN_008230dc(param_1 + 2);
  FUN_0082545c(param_1);
  return;
}


/* ELF VA 0x00423904 | FUN_00523904 */

void FUN_00523904(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00828d90(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    lVar3 = *(long *)(param_1 + 0x10);
    local_40 = 0;
    FUN_008230dc(&local_40);
    if (lVar3 == 0) {
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 0x80) = param_2[1];
      *(undefined8 *)(param_1 + 0x78) = uVar2;
      *param_2 = 0;
      param_2[1] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_008286a0(param_1 + 0x40);
      FUN_00828dbc(param_1 + 0x18);
                    /* try { // try from 00523988 to 00623a8f has its CatchHandler @ 00523988
                       catch() { ... } // from try @ 00523988 with catch @ 00523988
                       catch() { ... } // from try @ 00523b3c with catch @ 00523988 */
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_005239e4;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    uVar2 = FUN_005239e8(2);
    FUN_00828dbc(param_1 + 0x18);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar2);
    }
  }
LAB_005239e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004239e8 | FUN_005239e8 */

void FUN_005239e8(undefined4 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_0086ac5c(0x20);
  uVar2 = FUN_00828988();
  FUN_008289e8(uVar1,param_1,uVar2);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_008796e0,thunk_FUN_00850ec0);
}


/* ELF VA 0x00423a48 | FUN_00523a48 */

undefined8 FUN_00523a48(undefined8 *param_1)

{
  pthread_key_t __key;
  long lVar1;
  pthread_key_t *ppVar2;
  void *pvVar3;
  long lVar4;
  code *pcVar5;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  ppVar2 = (pthread_key_t *)FUN_00829130();
  pvVar3 = (void *)*param_1;
  __key = *ppVar2;
  *param_1 = 0;
  pthread_setspecific(__key,pvVar3);
  pcVar5 = (code *)param_1[1];
                    /* try { // try from 00523a90 to 00623a93 has its CatchHandler @ 00523b3c */
  if ((param_1[2] & 1) != 0) {
    pcVar5 = *(code **)(pcVar5 + *(long *)(param_1[3] + ((long)param_1[2] >> 1)));
  }
  (*pcVar5)();
  pvVar3 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar3 != (void *)0x0) {
    FUN_00829300(pvVar3);
    free(pvVar3);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    free(param_1);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00423b1c | FUN_00523b1c */

void FUN_00523b1c(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  
  __ptr = (undefined8 *)*param_1;
                    /* try { // try from 00523b30 to 00623b3b has its CatchHandler @ 00523b40 */
  *param_1 = 0;
  if (__ptr != (undefined8 *)0x0) {
    __ptr_00 = (void *)*__ptr;
                    /* catch() { ... } // from try @ 00523a90 with catch @ 00523b3c
                       try { // try from 00523b3c to 00623b5f has its CatchHandler @ 00523988 */
    *__ptr = 0;
                    /* catch() { ... } // from try @ 00523b30 with catch @ 00523b40 */
    if (__ptr_00 != (void *)0x0) {
      FUN_00829300(__ptr_00);
      free(__ptr_00);
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00423b78 | FUN_00523b78 */

void FUN_00523b78(undefined4 param_1,float param_2,float param_3,undefined8 param_4,byte *param_5,
                 undefined4 param_6,int param_7)

{
  size_t sVar1;
  void *pvVar2;
  long lVar3;
  byte *pbVar4;
  bool bVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  long lVar10;
  byte *pbVar11;
  byte *pbVar12;
  size_t sVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  byte *pbVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulong local_d0;
  ulong local_c8;
  void *local_c0;
  ulong local_b8;
  size_t local_b0;
  byte *local_a8;
  undefined4 local_a0;
  float fStack_9c;
  long local_98;
  
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
  lVar6 = FUN_007cb2a4();
  fVar19 = (float)thunk_FUN_007cb2b8();
  uVar16 = *(ulong *)(param_5 + 8);
  pbVar17 = *(byte **)(param_5 + 0x10);
  if ((*param_5 & 1) == 0) {
    pbVar17 = param_5 + 1;
    uVar16 = (ulong)(*param_5 >> 1);
  }
  if ((param_7 < 1) || ((long)uVar16 < 1)) {
LAB_00523fd8:
    if (*(long *)(lVar3 + 0x28) == local_98) {
      return;
    }
LAB_005240cc:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  fVar20 = *(float *)(lVar6 + 0x14);
  iVar18 = 0;
  pbVar8 = pbVar17 + uVar16;
  pbVar11 = pbVar17 + uVar16;
LAB_00523c30:
  pbVar7 = (byte *)FUN_007ea7e4(fVar19 / fVar20,param_3,lVar6,pbVar17,pbVar8);
  pbVar12 = pbVar17;
  if (pbVar7 == pbVar17) {
    do {
      pbVar7 = pbVar12 + 1;
      if (pbVar8 <= pbVar7) break;
      pbVar12 = pbVar7;
    } while ((*pbVar7 & 0xc0) == 0x80);
  }
  fStack_9c = param_2 + fVar19 * 1.15 * (float)iVar18;
  local_a0 = param_1;
  if ((iVar18 != param_7 + -1) || (pbVar8 <= pbVar7)) {
                    /* try { // try from 00523ca8 to 00623db3 has its CatchHandler @ 00523ca8
                       catch() { ... } // from try @ 00523ca8 with catch @ 00523ca8
                       catch() { ... } // from try @ 00523dc0 with catch @ 00523ca8 */
    FUN_007dac98(fVar19,0,param_4,lVar6,&local_a0,param_6,pbVar17,pbVar7,0);
    if (pbVar7 < pbVar8) {
      lVar10 = (long)pbVar11 - (long)pbVar7;
      do {
        if ((*pbVar7 != 0x20) && (*pbVar7 != 10)) goto LAB_00523cec;
        lVar10 = lVar10 + -1;
        pbVar7 = pbVar7 + 1;
      } while (lVar10 != 0);
      pbVar17 = pbVar11;
      if (iVar18 + 1 < param_7) goto LAB_00523d10;
      goto LAB_00523fd8;
    }
LAB_00523cec:
    pbVar17 = pbVar7;
    if (param_7 <= iVar18 + 1) goto LAB_00523fd8;
LAB_00523d10:
    iVar18 = iVar18 + 1;
    if (pbVar8 <= pbVar17) goto LAB_00523fd8;
    goto LAB_00523c30;
  }
  uVar16 = (long)pbVar7 - (long)pbVar17;
  if (0xffffffffffffffef < uVar16) {
    if (*(long *)(lVar3 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_b8);
    }
    goto LAB_005240cc;
  }
  if (uVar16 < 0x17) {
    pbVar8 = (byte *)((ulong)&local_b8 | 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar16 << 1));
  }
  else {
    pbVar8 = (byte *)FUN_0086ab34((uVar16 | 0xf) + 1);
    local_b8 = (uVar16 | 0xf) + 2;
    local_b0 = uVar16;
    local_a8 = pbVar8;
  }
                    /* try { // try from 00523db4 to 00623dbf has its CatchHandler @ 00523dd8 */
  if (pbVar17 == pbVar7) goto LAB_00523dd8;
  pbVar11 = pbVar8;
  if ((uVar16 < 0x20) || ((ulong)((long)pbVar8 - (long)pbVar17) < 0x20)) goto LAB_00523dc8;
  uVar14 = uVar16 & 0xffffffffffffffe0;
  pbVar11 = pbVar8 + 0x10;
  pbVar12 = pbVar17 + 0x10;
  pbVar8 = pbVar8 + uVar14;
  uVar15 = uVar14;
  do {
    pbVar4 = pbVar12 + -8;
    uVar21 = *(undefined8 *)(pbVar12 + -0x10);
    uVar23 = *(undefined8 *)(pbVar12 + 8);
    uVar22 = *(undefined8 *)pbVar12;
    uVar15 = uVar15 - 0x20;
    pbVar12 = pbVar12 + 0x20;
    *(undefined8 *)(pbVar11 + -8) = *(undefined8 *)pbVar4;
    *(undefined8 *)(pbVar11 + -0x10) = uVar21;
    *(undefined8 *)(pbVar11 + 8) = uVar23;
    *(undefined8 *)pbVar11 = uVar22;
    pbVar11 = pbVar11 + 0x20;
  } while (uVar15 != 0);
  pbVar11 = pbVar8;
  pbVar17 = pbVar17 + uVar14;
  if (uVar16 != uVar14) {
LAB_00523dc8:
    do {
      pbVar12 = pbVar17 + 1;
      pbVar8 = pbVar11 + 1;
      *pbVar11 = *pbVar17;
      pbVar11 = pbVar8;
      pbVar17 = pbVar12;
    } while (pbVar12 != pbVar7);
  }
LAB_00523dd8:
                    /* catch() { ... } // from try @ 00523db4 with catch @ 00523dd8 */
  *pbVar8 = 0;
  pbVar17 = (byte *)((ulong)&local_b8 | 1);
                    /* try { // try from 00523df0 to 00623ed3 has its CatchHandler @ 00523df0
                       catch() { ... } // from try @ 00523df0 with catch @ 00523df0
                       catch() { ... } // from try @ 00523ee0 with catch @ 00523df0 */
  while( true ) {
    sVar13 = (size_t)((byte)local_b8 >> 1);
    uVar16 = local_b8 & 1;
    sVar1 = sVar13;
    if ((local_b8 & 1) != 0) {
      sVar1 = local_b0;
    }
    if (sVar1 == 0) break;
    uVar15 = sVar1 + 3;
    if (0xffffffffffffffef < uVar15) {
      if (*(long *)(lVar3 + 0x28) == local_98) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_d0);
      }
      goto LAB_005240cc;
    }
    if (uVar15 < 0x17) {
      local_c8 = 0;
      uVar9 = ((uint)uVar15 & 0xff) << 1;
      local_c0 = (void *)0x0;
      local_d0 = (ulong)(byte)uVar9;
    }
    else {
      uVar14 = (uVar15 | 0xf) + 1;
      local_c0 = (void *)FUN_0086ab34(uVar14);
      local_d0 = uVar14 | 1;
      uVar9 = (uint)local_d0 & 0xff;
      local_c8 = uVar15;
    }
    pvVar2 = (void *)((ulong)&local_d0 | 1);
    if ((uVar9 & 1) != 0) {
      pvVar2 = local_c0;
    }
    pbVar8 = pbVar17;
    if (uVar16 != 0) {
      pbVar8 = local_a8;
    }
    memmove(pvVar2,pbVar8,sVar1);
    *(undefined4 *)((long)pvVar2 + sVar1) = 0x2e2e2e;
    pvVar2 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      pvVar2 = local_c0;
    }
    fVar20 = (float)FUN_007eaa04(fVar19,0x7f7fffff,0,lVar6,pvVar2,0,0);
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
                    /* try { // try from 00523ed4 to 00623edf has its CatchHandler @ 00523ef8 */
                    /* try { // try from 00523ee0 to 00623f0f has its CatchHandler @ 00523df0 */
    sVar13 = (size_t)((byte)local_b8 >> 1);
    if (fVar20 <= param_3) break;
    pbVar8 = pbVar17;
    if ((local_b8 & 1) != 0) {
                    /* catch() { ... } // from try @ 00523ed4 with catch @ 00523ef8 */
      sVar13 = local_b0;
      pbVar8 = local_a8;
    }
    do {
      sVar13 = sVar13 - 1;
      if (sVar13 == 0) break;
                    /* try { // try from 00523f10 to 00624097 has its CatchHandler @ 00523f10
                       catch() { ... } // from try @ 00523f10 with catch @ 00523f10
                       catch() { ... } // from try @ 0052409c with catch @ 00523f10
                       catch() { ... } // from try @ 005241ac with catch @ 00523f10
                       catch() { ... } // from try @ 00524834 with catch @ 00523f10 */
    } while ((pbVar8[sVar13] & 0xc0) == 0x80);
    FUN_00826660(&local_b8,sVar13,0);
  }
  bVar5 = ((byte)local_b8 & 1) == 0;
  if (!bVar5) {
    sVar13 = local_b0;
  }
  while (sVar13 != 0) {
    pbVar8 = pbVar17;
    if (!bVar5) {
      pbVar8 = local_a8;
    }
    if (pbVar8[sVar13 - 1] != 0x20) break;
    sVar13 = sVar13 - 1;
    pbVar8 = local_a8;
    sVar1 = sVar13;
    if (bVar5) {
      local_b8 = CONCAT71(local_b8._1_7_,(char)((int)sVar13 << 1));
      pbVar8 = pbVar17;
      sVar1 = local_b0;
    }
    local_b0 = sVar1;
    pbVar8[sVar13] = 0;
    bVar5 = (local_b8 & 1) == 0;
    sVar13 = local_b8 >> 1 & 0x7f;
    if (!bVar5) {
      sVar13 = local_b0;
    }
  }
  FUN_00826470(&local_b8,&DAT_001709b6);
  if ((local_b8 & 1) != 0) {
    pbVar17 = local_a8;
  }
  FUN_007dac98(fVar19,0,param_4,lVar6,&local_a0,param_6,pbVar17,0,0);
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  goto LAB_00523fd8;
}


/* ELF VA 0x004240d0 | FUN_005240d0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_005240d0(double param_1,double param_2,byte *param_3,ulong param_4,double *param_5)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  double dVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_3;
  uVar6 = *(ulong *)(param_3 + 8);
  pbVar1 = *(byte **)(param_3 + 0x10);
  uVar9 = (ulong)(bVar2 >> 1);
  uVar5 = uVar6;
  if ((bVar2 & 1) == 0) {
    pbVar1 = param_3 + 1;
    uVar5 = uVar9;
  }
  if (uVar5 != 0) {
    pbVar8 = pbVar1;
    if (uVar5 < 8) {
LAB_0052449c:
      do {
        if (*pbVar8 == 0x2c) {
                    /* try { // try from 005244c0 to 006244cb has its CatchHandler @ 00524950 */
          *pbVar8 = 0x2e;
        }
        pbVar8 = pbVar8 + 1;
      } while (pbVar8 != pbVar1 + uVar5);
    }
    else if (uVar5 < 0x10) {
      uVar6 = 0;
LAB_00524134:
      uVar9 = uVar5 & 0xfffffffffffffff8;
      pbVar8 = pbVar1 + uVar9;
      lVar7 = uVar6 - uVar9;
      pbVar10 = pbVar1 + uVar6 + 3;
      do {
        uVar12 = *(undefined8 *)(pbVar10 + -3);
        if ((char)uVar12 == ',') {
          pbVar10[-3] = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 8) == ',') {
          pbVar10[-2] = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 0x10) == ',') {
          pbVar10[-1] = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 0x18) == ',') {
          *pbVar10 = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 0x20) == ',') {
          pbVar10[1] = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 0x28) == ',') {
          pbVar10[2] = 0x2e;
        }
                    /* try { // try from 005241a8 to 006241ab has its CatchHandler @ 00524920 */
        if ((char)((ulong)uVar12 >> 0x30) == ',') {
                    /* try { // try from 005241ac to 0062436f has its CatchHandler @ 00523f10 */
          pbVar10[3] = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 0x38) == ',') {
          pbVar10[4] = 0x2e;
        }
        lVar7 = lVar7 + 8;
        pbVar10 = pbVar10 + 8;
      } while (lVar7 != 0);
      if (uVar5 != uVar9) goto LAB_0052449c;
    }
    else {
      uVar6 = uVar5 & 0xfffffffffffffff0;
      pbVar8 = pbVar1 + 7;
      uVar9 = uVar6;
      do {
        uVar13 = *(undefined8 *)(pbVar8 + 1);
        uVar12 = *(undefined8 *)(pbVar8 + -7);
        if ((char)uVar12 == ',') {
          pbVar8[-7] = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 8) == ',') {
          pbVar8[-6] = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 0x10) == ',') {
          pbVar8[-5] = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 0x18) == ',') {
          pbVar8[-4] = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 0x20) == ',') {
          pbVar8[-3] = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 0x28) == ',') {
          pbVar8[-2] = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 0x30) == ',') {
          pbVar8[-1] = 0x2e;
        }
        if ((char)((ulong)uVar12 >> 0x38) == ',') {
          *pbVar8 = 0x2e;
        }
        if ((char)uVar13 == ',') {
          pbVar8[1] = 0x2e;
        }
        if ((char)((ulong)uVar13 >> 8) == ',') {
          pbVar8[2] = 0x2e;
        }
        if ((char)((ulong)uVar13 >> 0x10) == ',') {
          pbVar8[3] = 0x2e;
        }
        if ((char)((ulong)uVar13 >> 0x18) == ',') {
          pbVar8[4] = 0x2e;
        }
        if ((char)((ulong)uVar13 >> 0x20) == ',') {
          pbVar8[5] = 0x2e;
        }
        if ((char)((ulong)uVar13 >> 0x28) == ',') {
          pbVar8[6] = 0x2e;
        }
        if ((char)((ulong)uVar13 >> 0x30) == ',') {
          pbVar8[7] = 0x2e;
        }
        if ((char)((ulong)uVar13 >> 0x38) == ',') {
          pbVar8[8] = 0x2e;
        }
        uVar9 = uVar9 - 0x10;
        pbVar8 = pbVar8 + 0x10;
      } while (uVar9 != 0);
      if (uVar5 != uVar6) {
        if (((uint)uVar5 >> 3 & 1) == 0) {
          pbVar8 = pbVar1 + uVar6;
          goto LAB_0052449c;
        }
        goto LAB_00524134;
      }
    }
    bVar2 = *param_3;
    uVar6 = *(ulong *)(param_3 + 8);
    uVar9 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar9 = uVar6;
  }
  if (uVar9 != 0) {
                    /* try { // try from 005243a8 to 006243bb has its CatchHandler @ 00524990 */
    pbVar1 = param_3 + 1;
    uVar5 = 0;
    pbVar8 = pbVar1;
    if ((bVar2 & 1) != 0) {
      pbVar8 = *(byte **)(param_3 + 0x10);
    }
    do {
      if ((0x3f < (ulong)pbVar8[uVar5]) ||
         ((1L << ((ulong)pbVar8[uVar5] & 0x3f) & 0x3ff680000000000U) == 0)) {
                    /* try { // try from 005243f0 to 006243fb has its CatchHandler @ 00524970 */
        if (uVar5 != 0xffffffffffffffff) goto LAB_00524460;
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar9 != uVar5);
    local_60 = (byte *)0x0;
    piVar4 = (int *)__errno();
    *piVar4 = 0;
    pbVar8 = pbVar1;
    if ((*param_3 & 1) != 0) {
      pbVar8 = *(byte **)(param_3 + 0x10);
    }
                    /* try { // try from 00524428 to 0062442f has its CatchHandler @ 00524960 */
    dVar11 = strtod((char *)pbVar8,(char **)&local_60);
    uVar12 = 0;
    if (*piVar4 != 0) goto LAB_00524464;
    uVar5 = (ulong)(*param_3 >> 1);
    if ((*param_3 & 1) != 0) {
      uVar5 = *(ulong *)(param_3 + 8);
      pbVar1 = *(byte **)(param_3 + 0x10);
    }
    if (local_60 == pbVar1 + uVar5) {
      uVar12 = 0;
      if ((((ABS(dVar11) == INFINITY) || (NAN(ABS(dVar11)))) || (dVar11 < param_1)) ||
         (param_2 < dVar11)) goto LAB_00524464;
                    /* try { // try from 005244f8 to 006244ff has its CatchHandler @ 00524940 */
      if (((param_4 & 1) == 0) || ((double)(long)dVar11 == dVar11)) {
        uVar12 = 1;
        *param_5 = dVar11;
        goto LAB_00524464;
      }
    }
  }
LAB_00524460:
  uVar12 = 0;
LAB_00524464:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar12);
}


/* ELF VA 0x00424514 | FUN_00524514 */

void FUN_00524514(void)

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
  uStack_58 = 0x6fedb6b719c2b92b;
  local_60 = 0xf311b5b72bc39c2b;
  uStack_48 = 0x8a2a;
  uStack_50 = 0xfe11bdb719c2862a;
  uStack_3e = 0x1779e43d2ec4a93;
  local_46 = 0x9f71d3d04b33;
  uStack_40 = 0xd041;
  if (((DAT_009699e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009699e0), iVar2 != 0)) {
    FUN_005245f4(&DAT_00969b00,&local_60);
                    /* try { // try from 005245a4 to 006245af has its CatchHandler @ 00524930 */
    __cxa_atexit(FUN_00524754,&DAT_00969b00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009699e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004245f4 | FUN_005245f4 */

void FUN_005245f4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 00524618 to 0062461b has its CatchHandler @ 005248f0 */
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
                    /* try { // try from 005246c0 to 006246c7 has its CatchHandler @ 005248e0 */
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


/* ELF VA 0x00424754 | FUN_00524754 */

void FUN_00524754(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00424768 | FUN_00524768 */

void FUN_00524768(ulong *param_1)

{
                    /* try { // try from 00524770 to 00624777 has its CatchHandler @ 005248d0 */
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xfb;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 1;
    param_1[1] = param_1[1] ^ 0x4fc103679b1301fb;
    *param_1 = *param_1 ^ 0x4fc103679b1301fb;
    param_1[3] = param_1[3] ^ 0x4fc103679b1301fb;
    param_1[2] = param_1[2] ^ 0x4fc103679b1301fb;
    param_1[4] = param_1[4] ^ 0x4fc103679b1301fb;
  }
  return;
}


/* ELF VA 0x004247c0 | _INIT_44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_44(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_00969a88,&PTR_LOOP_008764b0);
  FUN_00514094(&DAT_00968e70);
  FUN_00514094(&DAT_00968f10);
  FUN_00514094(&DAT_00968fb0);
  FUN_00514094(&DAT_00969050);
                    /* try { // try from 0052482c to 00624833 has its CatchHandler @ 005248c0 */
                    /* try { // try from 00524834 to 006249bf has its CatchHandler @ 00523f10 */
  FUN_00514094(&DAT_009690f0);
  FUN_00514094(&DAT_00969190);
  FUN_00514094(&DAT_00969230);
  FUN_00514094(&DAT_009692d0);
  FUN_00514094(&DAT_00969370);
  FUN_00514094(&DAT_00969410);
  FUN_00514094(&DAT_009694b0);
  FUN_00514094(&DAT_00969550);
  FUN_00514094(&DAT_009695f0);
                    /* catch() { ... } // from try @ 0052482c with catch @ 005248c0 */
  FUN_00514094(&DAT_00969690);
                    /* catch() { ... } // from try @ 00524770 with catch @ 005248d0 */
  FUN_00514094(&DAT_00969730);
                    /* catch() { ... } // from try @ 005246c0 with catch @ 005248e0 */
                    /* catch() { ... } // from try @ 00524618 with catch @ 005248f0 */
  __cxa_atexit(FUN_0050d110,&DAT_00968e70,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00524098 with catch @ 00524900 */
                    /* catch() { ... } // from try @ 005245dc with catch @ 00524910 */
  __cxa_atexit(FUN_00828d70,&DAT_00969ab0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005241a8 with catch @ 00524920 */
  DAT_00969a18 = 0;
  DAT_00969a20 = 0;
                    /* catch() { ... } // from try @ 005245a4 with catch @ 00524930 */
  DAT_00969a10 = 0;
  __cxa_atexit(FUN_0050d1a8,&DAT_00969a10,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005244f8 with catch @ 00524940 */
  DAT_00969e00 = 0;
                    /* catch() { ... } // from try @ 005244c0 with catch @ 00524950 */
  _DAT_00969ca8 = 0;
  _DAT_00969ca0 = 0;
  uRam0000000000969cb8 = 0;
  _DAT_00969cb0 = 0;
  uRam0000000000969cc8 = 0;
  _DAT_00969cc0 = 0;
  uRam0000000000969cd8 = 0;
  _DAT_00969cd0 = 0;
  uRam0000000000969ce8 = 0;
  _DAT_00969ce0 = 0;
  uRam0000000000969cf8 = 0;
  _DAT_00969cf0 = 0;
  uRam0000000000969d08 = 0;
  _DAT_00969d00 = 0;
                    /* catch() { ... } // from try @ 00524428 with catch @ 00524960 */
  uRam0000000000969d18 = 0;
  _DAT_00969d10 = 0;
  uRam0000000000969d28 = 0;
  _DAT_00969d20 = 0;
  uRam0000000000969d38 = 0;
  _DAT_00969d30 = 0;
  uRam0000000000969d48 = 0;
  _DAT_00969d40 = 0;
                    /* catch() { ... } // from try @ 005243f0 with catch @ 00524970 */
  uRam0000000000969d58 = 0;
  _DAT_00969d50 = 0;
  uRam0000000000969d68 = 0;
  _DAT_00969d60 = 0;
  uRam0000000000969d78 = 0;
  _DAT_00969d70 = 0;
  uRam0000000000969d88 = 0;
  _DAT_00969d80 = 0;
                    /* catch() { ... } // from try @ 00524370 with catch @ 00524980 */
  uRam0000000000969d98 = 0;
  _DAT_00969d90 = 0;
  uRam0000000000969da8 = 0;
  _DAT_00969da0 = 0;
  uRam0000000000969db8 = 0;
  _DAT_00969db0 = 0;
  uRam0000000000969dc8 = 0;
  _DAT_00969dc0 = 0;
                    /* catch() { ... } // from try @ 005243a8 with catch @ 00524990 */
  uRam0000000000969dd8 = 0;
  _DAT_00969dd0 = 0;
  uRam0000000000969de8 = 0;
  _DAT_00969de0 = 0;
  uRam0000000000969df8 = 0;
  _DAT_00969df0 = 0;
  __cxa_atexit(FUN_0050d25c,&DAT_00969ca0,&PTR_LOOP_008764b0);
  _DAT_00969a30 = 0;
  DAT_00969a38 = 0;
  DAT_00969a28 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00969a28,&PTR_LOOP_008764b0);
  DAT_00969af8 = 0x3f800000;
  DAT_00969ae0 = 0;
  DAT_00969ad8 = 0;
  DAT_00969af0 = 0;
  DAT_00969ae8 = 0;
  __cxa_atexit(FUN_0050d3ec,&DAT_00969ad8,&PTR_LOOP_008764b0);
  DAT_00969908 = 0;
  __cxa_atexit(FUN_0050d4a4,&DAT_00969908,&PTR_LOOP_008764b0);
  DAT_00969a48 = 0;
  DAT_00969a50 = 0;
  DAT_00969a40 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00969a40,&PTR_LOOP_008764b0);
  DAT_00969a60 = 0;
  DAT_00969a68 = 0;
  DAT_00969a58 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00969a58,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00424a5c | FUN_00524a5c */

void FUN_00524a5c(long param_1)

{
  long lVar1;
  long local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00524aac with catch @ 00524a60 */
  lVar1 = tpidr_el0;
  local_30 = param_1 + 0xe8;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_0052d730(&local_30);
  if ((*(char *)(param_1 + 0xe0) != '\0') && ((*(byte *)(param_1 + 0xc0) & 1) != 0)) {
    free(*(void **)(param_1 + 0xd0));
  }
                    /* try { // try from 00524aa8 to 00624aab has its CatchHandler @ 00524b70 */
                    /* try { // try from 00524aac to 00624b87 has its CatchHandler @ 00524a60 */
  FUN_00391690(param_1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00424ad8 | FUN_00524ad8 */

void FUN_00524ad8(long param_1)

{
  byte bVar1;
  
  if (*(char *)(param_1 + 0xf0) == '\0') goto LAB_00524b1c;
  if ((*(byte *)(param_1 + 0xd8) & 1) == 0) {
    if ((*(byte *)(param_1 + 0xc0) & 1) == 0) goto LAB_00524b04;
LAB_00524b40:
    free(*(void **)(param_1 + 0xd0));
    if ((*(byte *)(param_1 + 0xa8) & 1) != 0) goto LAB_00524b50;
LAB_00524b0c:
    bVar1 = *(byte *)(param_1 + 0x90);
  }
  else {
    free(*(void **)(param_1 + 0xe8));
    if ((*(byte *)(param_1 + 0xc0) & 1) != 0) goto LAB_00524b40;
LAB_00524b04:
    if ((*(byte *)(param_1 + 0xa8) & 1) == 0) goto LAB_00524b0c;
LAB_00524b50:
    free(*(void **)(param_1 + 0xb8));
    bVar1 = *(byte *)(param_1 + 0x90);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0xa0));
  }
LAB_00524b1c:
  FUN_00391690(param_1 + 8);
  return;
}


/* ELF VA 0x00424b64 | FUN_00524b64 */

void FUN_00524b64(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
                    /* catch() { ... } // from try @ 00524aa8 with catch @ 00524b70 */
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
                    /* catch() { ... } // from try @ 00524bd4 with catch @ 00524b88 */
    free((void *)param_1[5]);
  }
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    pvVar1 = (void *)param_1[1];
    __ptr = pvVar2;
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0x80);
        FUN_00391690(pvVar1);
      } while (pvVar1 != pvVar2);
      __ptr = (void *)*param_1;
    }
    param_1[1] = pvVar2;
                    /* try { // try from 00524bd0 to 00624bd3 has its CatchHandler @ 00524c48 */
    free(__ptr);
    return;
  }
                    /* try { // try from 00524bd4 to 00624c5f has its CatchHandler @ 00524b88 */
  return;
}


/* ELF VA 0x00424be8 | FUN_00524be8 */

void FUN_00524be8(long param_1)

{
  if (*(char *)(param_1 + 0x80) != '\0') {
    FUN_00391690();
    return;
  }
  return;
}


/* ELF VA 0x00424bfc | FUN_00524bfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00524bfc(void)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  uVar4 = FUN_006424dc();
  if ((uVar4 & 1) == 0) {
                    /* try { // try from 00524cbc to 00624cbf has its CatchHandler @ 00525b9c */
    return;
  }
  uVar4 = FUN_006425ac(DAT_0095fff0 + 0x15fbbb8,0x10);
                    /* catch() { ... } // from try @ 00524bd0 with catch @ 00524c48 */
                    /* try { // try from 00524c70 to 00624cbb has its CatchHandler @ 00524c70
                       catch() { ... } // from try @ 00524c70 with catch @ 00524c70
                       catch() { ... } // from try @ 00525920 with catch @ 00524c70 */
  if (((uVar4 & 1) == 0) ||
     (*(long *)(DAT_0095fff0 + 0x15fbbb8) != -0x6fff40356428403 ||
      *(long *)(DAT_0095fff0 + 0x15fbbc0) != -0x6efffc0256fdb00c)) {
    uVar5 = 0x15fbbb8;
LAB_00524c80:
                    /* try { // try from 00524f58 to 00624f6b has its CatchHandler @ 00525b7c */
    if (((DAT_0096af70 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096af70), iVar3 != 0)) {
      FUN_00531ae8();
      if (DAT_0096baf6 != '\0') {
                    /* try { // try from 00524f90 to 00624f9b has its CatchHandler @ 00525b78 */
        DAT_0096baf6 = '\0';
        _DAT_0096bac0 = _DAT_0096bac0 ^ 0x9bf3d983efabd7e7;
        uRam000000000096bac8 = uRam000000000096bac8 ^ 0x9bf3d983efabd7e7;
        _DAT_0096bad0 = _DAT_0096bad0 ^ 0x9bf3d983efabd7e7;
        uRam000000000096bad8 = uRam000000000096bad8 ^ 0x9bf3d983efabd7e7;
        DAT_0096baf4 = DAT_0096baf4 ^ 0x83;
        DAT_0096baf5 = DAT_0096baf5 ^ 0xd9;
        _DAT_0096bae0 = _DAT_0096bae0 ^ 0x9bf3d983efabd7e7;
        uRam000000000096bae8 = uRam000000000096bae8 ^ 0x9bf3d983efabd7e7;
                    /* try { // try from 00524fc8 to 00624fe7 has its CatchHandler @ 00525b74 */
        DAT_0096baf0 = DAT_0096baf0 ^ 0xefabd7e7;
      }
      DAT_0096af68 = &DAT_0096bac0;
      FUN_00850a04(&DAT_0096af70);
    }
    FUN_007b14c0(DAT_0096af68,uVar5);
    return;
  }
  uVar5 = 0x15fbdec;
  uVar4 = FUN_006425ac(DAT_0095fff0 + 0x15fbdec,0x10);
                    /* try { // try from 00524cdc to 00624ceb has its CatchHandler @ 00525b98 */
  if (((uVar4 & 1) == 0) ||
     (*(long *)(DAT_0095fff0 + 0x15fbdec) != -0x6fff40356438403 ||
      *(long *)(DAT_0095fff0 + 0x15fbdf4) != -0x56fcb00b56fda80a)) goto LAB_00524c80;
  uVar4 = FUN_006425ac(DAT_0095fff0 + 0x15d8d6c,0x10);
                    /* try { // try from 00524d44 to 00624d4f has its CatchHandler @ 00525b94 */
  if (((uVar4 & 1) == 0) ||
     (*(long *)(DAT_0095fff0 + 0x15d8d6c) != -0x56e484022ef83c01 ||
      *(long *)(DAT_0095fff0 + 0x15d8d74) != -0x56e2a80956e3a004)) {
    uVar5 = 0x15d8d6c;
    goto LAB_00524c80;
  }
  uVar5 = 0xbf84c8;
                    /* try { // try from 00524d68 to 00624d73 has its CatchHandler @ 00525b90 */
  uVar4 = FUN_006425ac(DAT_0095fff0 + 0xbf84c8,0x10);
                    /* try { // try from 00524d74 to 00624d7f has its CatchHandler @ 00525ba4 */
                    /* try { // try from 00524d9c to 00624dab has its CatchHandler @ 00525b8c */
  if (((uVar4 & 1) == 0) ||
     (*(long *)(DAT_0095fff0 + 0xbf84c8) != -0x56f484022efbfc01 ||
      *(long *)(DAT_0095fff0 + 0xbf84d0) != -0x56f2a00706ff9c07)) goto LAB_00524c80;
  uVar5 = 0x1087e00;
  uVar4 = FUN_006425ac(DAT_0095fff0 + 0x1087e00,0x10);
  if (((uVar4 & 1) == 0) ||
     (*(long *)(DAT_0095fff0 + 0x1087e00) != -0x56fe84022efefc01 ||
      *(long *)(DAT_0095fff0 + 0x1087e08) != -0x56fcb00b06ffec0b)) goto LAB_00524c80;
  uVar5 = 0x15d9944;
                    /* try { // try from 00524e08 to 00624e0b has its CatchHandler @ 00525b88 */
  uVar4 = FUN_006425ac(DAT_0095fff0 + 0x15d9944,0x10);
                    /* try { // try from 00524e0c to 00624e0f has its CatchHandler @ 00525b84 */
                    /* try { // try from 00524e2c to 00624e67 has its CatchHandler @ 00525ba8 */
  if (((uVar4 & 1) == 0) ||
     (*(long *)(DAT_0095fff0 + 0x15d9944) != -0x6fff40c56418403 ||
      *(long *)(DAT_0095fff0 + 0x15d994c) != -0x55fffc0c6efffc03)) goto LAB_00524c80;
  FUN_00484a10(DAT_0095fff0 + 0x15fbbb8,FUN_005250b0,&DAT_0096af30);
  bVar2 = false;
  if (DAT_0096af30 != 0) {
                    /* try { // try from 00524e80 to 00624e8b has its CatchHandler @ 00525b80 */
    FUN_00484a10(DAT_0095fff0 + 0x15fbdec,FUN_005250c0,&DAT_0096af38);
    bVar2 = false;
    if (DAT_0096af38 != 0) {
      FUN_00484a10(DAT_0095fff0 + 0x15d8d6c,FUN_005250d0,&DAT_0096af40);
      bVar2 = DAT_0096af40 != 0;
    }
  }
  DAT_0096ae84 = bVar2;
  if (((DAT_0096b030 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0096b030), iVar3 != 0)) {
    FUN_005355c4();
                    /* try { // try from 00525010 to 00625013 has its CatchHandler @ 00525b70 */
    FUN_005357a8(&DAT_0096b9d7);
    DAT_0096b028 = &DAT_0096b9d7;
    FUN_00850a04(&DAT_0096b030);
  }
  puVar1 = DAT_0096b028;
  if ((DAT_0096ae84 & 1) == 0) {
    puVar6 = &DAT_0096b058;
    if (((DAT_0096b060 & 1) != 0) || (iVar3 = FUN_008508d4(), iVar3 == 0)) goto LAB_00524f30;
    FUN_005358e8();
    uVar5 = FUN_00535978(&DAT_0096b978);
  }
  else {
    puVar6 = &DAT_0096b040;
    if (((DAT_0096b048 & 1) != 0) || (iVar3 = FUN_008508d4(), iVar3 == 0)) goto LAB_00524f30;
    FUN_00535800();
                    /* try { // try from 00525034 to 00625037 has its CatchHandler @ 00525b6c */
    uVar5 = FUN_00535890(&DAT_0096af10);
    puVar6 = &DAT_0096b040;
  }
  *puVar6 = uVar5;
  FUN_00850a04(puVar6 + 1);
LAB_00524f30:
  FUN_007b14c0(puVar1,*puVar6);
  return;
}


/* ELF VA 0x004250b0 | FUN_005250b0 */

void FUN_005250b0(undefined8 param_1)

{
                    /* try { // try from 005250b8 to 006250c3 has its CatchHandler @ 00525bac */
  FUN_00531da8(param_1,DAT_0096af30);
  return;
}


/* ELF VA 0x004250c0 | FUN_005250c0 */

void FUN_005250c0(undefined8 param_1)

{
  FUN_00531da8(param_1,DAT_0096af38);
  return;
}


/* ELF VA 0x004250d0 | FUN_005250d0 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005250d0(ulong param_1,char *param_2)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  size_t sVar5;
  long *plVar6;
  byte *pbVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 local_c0;
  undefined1 *local_b8 [2];
  void *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90 [8];
  undefined1 auStack_88 [8];
  long local_80 [4];
  long *local_60;
  long local_48;
  
                    /* try { // try from 005250dc to 006250eb has its CatchHandler @ 00525b64 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00525100 to 006251b3 has its CatchHandler @ 00525bac */
  if ((int)param_1 != 10) {
                    /* try { // try from 00525240 to 00625243 has its CatchHandler @ 00525b58 */
    uVar11 = param_1 & 0xffffffff;
    FUN_00442670(param_1,param_2);
                    /* try { // try from 00525250 to 0062525b has its CatchHandler @ 00525bac */
    goto LAB_00525400;
  }
  uVar11 = param_1;
  if ((DAT_0096ae84 & 1) == 0) goto LAB_00525400;
  uVar11 = param_1 & 0xffffffff;
  FUN_00442020();
  FUN_00828ec4(&DAT_0096b9f4);
  DAT_0096ae80 = 0;
  if (((DAT_0096af88 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096af88), iVar4 != 0)) {
    FUN_0053324c();
                    /* try { // try from 005254a4 to 006254ab has its CatchHandler @ 00525ab0 */
    if (DAT_0096bc41 != '\0') {
      DAT_0096bbf8 = DAT_0096bbf8 ^ 0xf9d95da3bb4fdb95;
      DAT_0096bc00 = DAT_0096bc00 ^ 0xf9d95da3bb4fdb95;
      DAT_0096bc40 = DAT_0096bc40 ^ 0x95;
      DAT_0096bc08 = DAT_0096bc08 ^ 0xf9d95da3bb4fdb95;
      DAT_0096bc10 = DAT_0096bc10 ^ 0xf9d95da3bb4fdb95;
                    /* try { // try from 005254e4 to 006254f3 has its CatchHandler @ 00525b40 */
      DAT_0096bc20 = DAT_0096bc20 ^ 0xf9d95da3bb4fdb95;
      DAT_0096bc41 = '\0';
      DAT_0096bc18 = DAT_0096bc18 ^ 0xf9d95da3bb4fdb95;
      DAT_0096bc28 = DAT_0096bc28 ^ 0xf9d95da3bb4fdb95;
      DAT_0096bc30 = DAT_0096bc30 ^ 0xf9d95da3bb4fdb95;
      DAT_0096bc38 = DAT_0096bc38 ^ 0xf9d95da3bb4fdb95;
    }
                    /* try { // try from 0052551c to 0062551f has its CatchHandler @ 00525aa0 */
    DAT_0096af80 = &DAT_0096bbf8;
    FUN_00850a04(&DAT_0096af88);
  }
  if ((DAT_0096af80 != (undefined8 *)0x0) && (DAT_0096c458 != '\0' || DAT_0096c808 != '\0')) {
    FUN_00526d58();
  }
  if (DAT_0096c458 != '\0') {
    FUN_00391690(&DAT_0096c3d8);
    DAT_0096c458 = '\0';
  }
  DAT_0096c808 = '\0';
  if (DAT_0096c840 != '\0') {
    if ((DAT_0096c820 & 1) != 0) {
      free(DAT_0096c830);
    }
    DAT_0096c840 = '\0';
  }
  if ((DAT_0096c668 == 1) && (DAT_0096c758 != '\0')) {
                    /* try { // try from 005251e0 to 006251e3 has its CatchHandler @ 00525b60 */
    if ((param_2 != (char *)0x0) && (sVar5 = strnlen(param_2,0x18c01), sVar5 - 1 >> 10 < 99)) {
      local_60 = (long *)0x0;
                    /* try { // try from 00525218 to 0062521b has its CatchHandler @ 00525b5c */
      FUN_003c2c88(local_90,param_2,param_2 + sVar5,local_80,1,0);
      if (local_60 == local_80) {
        lVar10 = 4;
        plVar6 = local_80;
LAB_0052525c:
        (**(code **)(*plVar6 + lVar10 * 8))();
      }
      else if (local_60 != (long *)0x0) {
        lVar10 = 5;
        plVar6 = local_60;
        goto LAB_0052525c;
      }
                    /* try { // try from 00525274 to 00625283 has its CatchHandler @ 00525b54 */
      if (((DAT_0096afa0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096afa0), iVar4 != 0)) {
        FUN_005335a4();
                    /* try { // try from 00525614 to 00625623 has its CatchHandler @ 00525b10 */
        if (DAT_0096ae8a != '\0') {
          DAT_0096ae8a = '\0';
          DAT_0096ae88 = DAT_0096ae88 ^ 0xc5;
          DAT_0096ae89 = DAT_0096ae89 ^ 0x81;
        }
        DAT_0096af98 = &DAT_0096ae88;
        FUN_00850a04(&DAT_0096afa0);
      }
      local_b8[0] = DAT_0096af98;
      pbVar7 = (byte *)FUN_00532604(local_90,local_b8);
                    /* try { // try from 00525298 to 006252a7 has its CatchHandler @ 00525bac */
      if (*pbVar7 - 5 < 2) {
        local_98 = FUN_00532840();
        pbVar7 = (byte *)FUN_00532604(local_90,&local_98);
        if (*pbVar7 - 5 < 2) {
          local_98 = FUN_00532fe4();
          uVar8 = FUN_00532604(local_90,&local_98);
          local_b8[0] = (undefined1 *)((ulong)local_b8[0] & 0xffffffff00000000);
          FUN_003f4350(uVar8,local_b8);
          puVar2 = local_b8[0];
          local_a0 = FUN_0053307c();
          uVar8 = FUN_00532604(local_90,&local_a0);
          local_b8[0] = (undefined1 *)((ulong)local_b8[0] & 0xffffffff00000000);
          FUN_003f4350(uVar8,local_b8);
          puVar3 = local_b8[0];
          local_c0 = FUN_00533118();
          FUN_00532604(local_90,&local_c0);
          FUN_0039d840(local_b8);
                    /* try { // try from 00525330 to 00625333 has its CatchHandler @ 005259d0 */
          uVar9 = FUN_005328dc(&DAT_0096c668,(ulong)puVar2 & 0xffffffff,(ulong)puVar3 & 0xffffffff,
                               local_b8);
          if (((ulong)local_b8[0] & 1) != 0) {
            free(local_a8);
          }
          FUN_0036383c(local_90);
          if ((uVar9 & 1) != 0) goto LAB_005253f0;
          goto LAB_00525374;
        }
      }
                    /* try { // try from 00525368 to 0062536b has its CatchHandler @ 00525bac */
      FUN_00366678(auStack_88,local_90[0]);
    }
LAB_00525374:
    if (DAT_0096c668 != 0) {
      DAT_0096c668 = 2;
    }
    if (DAT_0096c758 != '\0') {
      if ((DAT_0096c740 & 1) != 0) {
        free(DAT_0096c750);
      }
      if ((DAT_0096c728 & 1) != 0) {
        free(DAT_0096c738);
      }
      if ((DAT_0096c710 & 1) != 0) {
        free(DAT_0096c720);
      }
      if ((DAT_0096c6f8 & 1) != 0) {
        free(DAT_0096c708);
      }
      DAT_0096c758 = '\0';
    }
    if (((DAT_0096b018 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096b018), iVar4 != 0)) {
      FUN_00535500();
                    /* try { // try from 0052554c to 0062554f has its CatchHandler @ 00525a90 */
      if (DAT_0096c353 != '\0') {
        DAT_0096c353 = '\0';
                    /* try { // try from 0052557c to 0062557f has its CatchHandler @ 00525a80 */
        _DAT_0096c2e0 = _DAT_0096c2e0 ^ 0x9b3b417967055da1;
        uRam000000000096c2e8 = uRam000000000096c2e8 ^ 0x9b3b417967055da1;
        _DAT_0096c2f0 = _DAT_0096c2f0 ^ 0x9b3b417967055da1;
        uRam000000000096c2f8 = uRam000000000096c2f8 ^ 0x9b3b417967055da1;
        _DAT_0096c300 = _DAT_0096c300 ^ 0x9b3b417967055da1;
        uRam000000000096c308 = uRam000000000096c308 ^ 0x9b3b417967055da1;
        _DAT_0096c310 = _DAT_0096c310 ^ 0x9b3b417967055da1;
        uRam000000000096c318 = uRam000000000096c318 ^ 0x9b3b417967055da1;
        DAT_0096c34f._1_1_ = DAT_0096c34f._1_1_ ^ 0xa1;
        DAT_0096c34f._2_1_ = DAT_0096c34f._2_1_ ^ 0x5d;
        DAT_0096c34f._3_1_ = DAT_0096c34f._3_1_ ^ 5;
        _DAT_0096c330 = _DAT_0096c330 ^ 0x9b3b417967055da1;
        uRam000000000096c338 = uRam000000000096c338 ^ 0x9b3b417967055da1;
                    /* try { // try from 005255ac to 006255bb has its CatchHandler @ 00525b30 */
        _DAT_0096c320 = _DAT_0096c320 ^ 0x9b3b417967055da1;
        uRam000000000096c328 = uRam000000000096c328 ^ 0x9b3b417967055da1;
        _DAT_0096c340 = _DAT_0096c340 ^ 0x9b3b417967055da1;
        uRam000000000096c348 = uRam000000000096c348 ^ 0x9b3b417967055da1;
      }
                    /* try { // try from 005255e0 to 006255ef has its CatchHandler @ 00525b20 */
      DAT_0096b010 = &DAT_0096c2e0;
      FUN_00850a04(&DAT_0096b018);
    }
    FUN_00526d58(DAT_0096b010);
  }
LAB_005253f0:
                    /* try { // try from 005253f4 to 006253f7 has its CatchHandler @ 00525ad0 */
  FUN_00828ef0(&DAT_0096b9f4);
LAB_00525400:
  (*DAT_0096af40)(uVar11,param_2);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0052542c to 0062542f has its CatchHandler @ 00525ac0 */
  return;
}


/* ELF VA 0x00425724 | FUN_00525724 */

void FUN_00525724(char *param_1)

{
  void *__s2;
  size_t sVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  size_t sVar7;
  undefined8 uVar8;
  long lVar9;
  byte local_60 [8];
  size_t local_58;
  void *local_50;
  long local_48;
  
                    /* try { // try from 0052573c to 00625747 has its CatchHandler @ 00525a50 */
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((param_1 == (char *)0x0) || ((DAT_0096ae84 & 1) == 0)) ||
     (uVar6 = FUN_006424dc(), (uVar6 & 1) == 0)) {
    uVar8 = 0;
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
  else {
                    /* try { // try from 00525774 to 00625777 has its CatchHandler @ 00525a40 */
    FUN_00828ec4(&DAT_0096b9f4);
    FUN_00525920();
    sVar7 = strlen(param_1);
    FUN_00525a60(local_60,param_1,sVar7);
    sVar7 = (ulong)(local_60[0] >> 1);
    if ((local_60[0] & 1) != 0) {
      sVar7 = local_58;
    }
    if (sVar7 == 0) {
      uVar8 = 0;
                    /* try { // try from 005257f0 to 006257fb has its CatchHandler @ 00525a20 */
    }
    else {
      uVar6 = FUN_00525cc8(local_60);
      lVar4 = DAT_0096bb00;
      if (((uVar6 & 1) == 0) && (DAT_0096baf8 != DAT_0096bb00)) {
        lVar9 = DAT_0096baf8;
        sVar7 = (ulong)(local_60[0] >> 1);
        __s2 = (void *)((ulong)local_60 | 1);
        if ((local_60[0] & 1) != 0) {
                    /* try { // try from 00525824 to 0062582b has its CatchHandler @ 00525a10 */
          sVar7 = local_58;
          __s2 = local_50;
        }
        do {
          if (*(char *)(lVar9 + 0x60) != '\0') {
            bVar2 = *(byte *)(lVar9 + 0x30);
            sVar1 = (ulong)(bVar2 >> 1);
            if ((bVar2 & 1) != 0) {
              sVar1 = *(size_t *)(lVar9 + 0x38);
            }
                    /* try { // try from 00525864 to 0062586b has its CatchHandler @ 00525a00 */
            if (sVar1 == sVar7) {
              if ((bVar2 & 1) == 0) {
                if (bVar2 < 2) {
LAB_0052589c:
                  uVar8 = 1;
                  goto LAB_005258a8;
                }
                uVar6 = 0;
                while (*(char *)(lVar9 + uVar6 + 0x31) == *(char *)((long)__s2 + uVar6)) {
                  uVar6 = uVar6 + 1;
                  if (bVar2 >> 1 == uVar6) goto LAB_0052589c;
                }
              }
              else {
                iVar5 = memcmp(*(void **)(lVar9 + 0x40),__s2,*(size_t *)(lVar9 + 0x38));
                if (iVar5 == 0) goto LAB_0052589c;
              }
            }
          }
          lVar9 = lVar9 + 0x80;
        } while (lVar9 != lVar4);
      }
                    /* try { // try from 005258a4 to 006258ab has its CatchHandler @ 005259f0 */
      uVar8 = 0;
    }
LAB_005258a8:
    if ((local_60[0] & 1) != 0) {
      free(local_50);
    }
    FUN_00828ef0(&DAT_0096b9f4);
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


/* ELF VA 0x00425920 | FUN_00525920 */

void FUN_00525920(void)

{
  long lVar1;
  char *__src;
  size_t __n;
  void *__dest;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  __src = DAT_0096af28;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((DAT_0096ae85 & 1) == 0) {
    DAT_0096ae85 = 1;
    __n = strlen(DAT_0096af28);
    if (0xffffffffffffffef < __n) {
                    /* catch() { ... } // from try @ 005257f0 with catch @ 00525a20 */
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_60);
      }
      goto LAB_00525a5c;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_005259b8;
    }
    else {
      __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
      local_60 = (__n | 0xf) + 2;
      local_58 = __n;
      local_50 = __dest;
LAB_005259b8:
                    /* catch() { ... } // from try @ 0052591c with catch @ 005259c0 */
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* catch() { ... } // from try @ 00525330 with catch @ 005259d0 */
    FUN_005359cc(&DAT_0096baf8,&local_60);
                    /* catch() { ... } // from try @ 005258e4 with catch @ 005259e0 */
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
  }
                    /* catch() { ... } // from try @ 005258a4 with catch @ 005259f0 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 00525864 with catch @ 00525a00 */
                    /* catch() { ... } // from try @ 00525824 with catch @ 00525a10 */
    return;
  }
LAB_00525a5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00425a60 | FUN_00525a60 */

void FUN_00525a60(ulong *param_1,byte *param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  byte *__src;
  ulong uVar8;
  char *pcVar9;
  ulong local_60;
  ulong uStack_58;
  char *local_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 0052564c with catch @ 00525a70 */
  lVar3 = tpidr_el0;
                    /* catch() { ... } // from try @ 0052557c with catch @ 00525a80 */
  local_48 = *(long *)(lVar3 + 0x28);
  if (param_3 != 0) {
                    /* catch() { ... } // from try @ 0052554c with catch @ 00525a90 */
    lVar5 = -param_3;
    __src = param_2;
    do {
                    /* catch() { ... } // from try @ 0052551c with catch @ 00525aa0 */
                    /* catch() { ... } // from try @ 005254a4 with catch @ 00525ab0 */
      if (0x20 < *__src || (1L << ((ulong)*__src & 0x3f) & 0x100002600U) == 0) {
        lVar6 = 0;
        goto LAB_00525c24;
      }
      bVar4 = lVar5 != -1;
      lVar5 = lVar5 + 1;
      __src = __src + 1;
                    /* catch() { ... } // from try @ 0052542c with catch @ 00525ac0 */
    } while (bVar4);
  }
  goto LAB_00525ac4;
  while (bVar4 = lVar5 + 1 != lVar6, lVar6 = lVar6 + -1, bVar4) {
LAB_00525c24:
    if (0x20 < param_2[lVar6 + param_3 + -1] ||
        (1L << ((ulong)param_2[lVar6 + param_3 + -1] & 0x3f) & 0x100002600U) == 0) {
      uVar8 = lVar6 - lVar5;
      if (0xffffffffffffffef < uVar8) {
        if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_60);
        }
        goto LAB_00525cc4;
      }
      if (uVar8 < 0x17) {
        pcVar9 = (char *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)((int)uVar8 << 1));
      }
      else {
        pcVar9 = (char *)FUN_0086ab34((uVar8 | 0xf) + 1);
        local_60 = (uVar8 | 0xf) + 2;
        uStack_58 = uVar8;
        local_50 = pcVar9;
      }
      memmove(pcVar9,__src,uVar8);
      goto LAB_00525ad4;
    }
  }
LAB_00525ac4:
  uVar8 = 0;
  local_60 = (ulong)local_60._1_7_ << 8;
                    /* catch() { ... } // from try @ 005253f4 with catch @ 00525ad0 */
  pcVar9 = (char *)((ulong)&local_60 | 1);
LAB_00525ad4:
  pcVar9[uVar8] = '\0';
                    /* catch() { ... } // from try @ 005253bc with catch @ 00525ae0 */
  bVar4 = (local_60 & 1) == 0;
  uVar8 = local_60 >> 1 & 0x7f;
  if (!bVar4) {
    uVar8 = uStack_58;
  }
                    /* catch() { ... } // from try @ 005256f4 with catch @ 00525af0 */
  if (uVar8 - 0x21 < 0xffffffffffffffe1) {
LAB_00525b90:
                    /* catch() { ... } // from try @ 00524d68 with catch @ 00525b90 */
    *param_1 = 0;
    param_1[1] = 0;
                    /* catch() { ... } // from try @ 00524d44 with catch @ 00525b94 */
    param_1[2] = 0;
                    /* catch() { ... } // from try @ 00524cdc with catch @ 00525b98 */
    if ((local_60 & 1) != 0) {
                    /* catch() { ... } // from try @ 00524cbc with catch @ 00525b9c */
                    /* catch() { ... } // from try @ 00525058 with catch @ 00525ba0 */
                    /* catch() { ... } // from try @ 00524d74 with catch @ 00525ba4 */
                    /* catch() { ... } // from try @ 00524e2c with catch @ 00525ba8 */
                    /* catch() { ... } // from try @ 00525068 with catch @ 00525bac
                       catch() { ... } // from try @ 005250b8 with catch @ 00525bac
                       catch() { ... } // from try @ 00525100 with catch @ 00525bac
                       catch() { ... } // from try @ 00525250 with catch @ 00525bac
                       catch() { ... } // from try @ 00525298 with catch @ 00525bac
                       catch() { ... } // from try @ 00525368 with catch @ 00525bac */
      if (*(long *)(lVar3 + 0x28) == local_48) {
        free(local_50);
        return;
      }
      goto LAB_00525cc4;
    }
  }
  else {
                    /* catch() { ... } // from try @ 0052567c with catch @ 00525b00 */
    pcVar9 = (char *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pcVar9 = local_50;
    }
                    /* catch() { ... } // from try @ 00525614 with catch @ 00525b10 */
    if (*pcVar9 != '/') goto LAB_00525b90;
    uVar8 = 1;
                    /* catch() { ... } // from try @ 005255e0 with catch @ 00525b20 */
    do {
      pcVar9 = (char *)((ulong)&local_60 | 1);
      if (!bVar4) {
        pcVar9 = local_50;
      }
                    /* catch() { ... } // from try @ 00525274 with catch @ 00525b54 */
      bVar2 = pcVar9[uVar8];
      uVar7 = (uint)bVar2;
                    /* catch() { ... } // from try @ 00525240 with catch @ 00525b58 */
                    /* catch() { ... } // from try @ 00525218 with catch @ 00525b5c */
                    /* catch() { ... } // from try @ 005251e0 with catch @ 00525b60 */
      if (bVar2 - 0x41 < 0x1a) {
                    /* catch() { ... } // from try @ 005250dc with catch @ 00525b64 */
        uVar7 = bVar2 | 0x20;
                    /* catch() { ... } // from try @ 00525094 with catch @ 00525b68 */
        pcVar9[uVar8] = (char)uVar7;
      }
                    /* catch() { ... } // from try @ 00525034 with catch @ 00525b6c */
                    /* catch() { ... } // from try @ 00525010 with catch @ 00525b70 */
                    /* catch() { ... } // from try @ 00524fc8 with catch @ 00525b74 */
                    /* catch() { ... } // from try @ 00524f90 with catch @ 00525b78 */
                    /* catch() { ... } // from try @ 00524f58 with catch @ 00525b7c */
                    /* catch() { ... } // from try @ 00524e80 with catch @ 00525b80 */
                    /* catch() { ... } // from try @ 00524e0c with catch @ 00525b84 */
                    /* catch() { ... } // from try @ 00524e08 with catch @ 00525b88 */
                    /* catch() { ... } // from try @ 00524d9c with catch @ 00525b8c */
      if (((0x19 < uVar7 - 0x61) && (uVar7 != 0x5f)) && (9 < uVar7 - 0x30)) goto LAB_00525b90;
                    /* catch() { ... } // from try @ 005255ac with catch @ 00525b30 */
      bVar4 = (local_60 & 1) == 0;
      uVar8 = uVar8 + 1;
      uVar1 = (local_60 & 0xff) >> 1;
      if (!bVar4) {
        uVar1 = uStack_58;
      }
                    /* catch() { ... } // from try @ 005254e4 with catch @ 00525b40 */
    } while (uVar8 < uVar1);
    param_1[1] = uStack_58;
    *param_1 = local_60;
    param_1[2] = (ulong)local_50;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_00525cc4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00425cc8 | FUN_00525cc8 */

bool FUN_00525cc8(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  void *__ptr;
  bool bVar8;
  bool bVar9;
  int iVar10;
  size_t sVar11;
  byte *pbVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  ulong uVar17;
  byte bVar18;
  byte *pbVar19;
  size_t sVar20;
  byte *pbVar21;
  byte *pbVar22;
  long lVar23;
  undefined8 *puVar24;
  byte local_b8 [8];
  size_t local_b0;
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  char *local_90;
  byte local_80 [8];
  ulong local_78;
  byte *local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  if (((DAT_0096b070 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0096b070), iVar10 != 0)) {
    DAT_0096c860 = FUN_0053cc54();
    DAT_0096c868 = FUN_0053ccf0();
    DAT_0096c870 = FUN_0053cd8c();
    DAT_0096c878 = FUN_0053ce28();
    DAT_0096c880 = FUN_0053cec4();
    DAT_0096c888 = FUN_0053cf60();
    DAT_0096c890 = FUN_0053cffc();
    DAT_0096c898 = FUN_0053d098();
    DAT_0096c8a0 = FUN_0053d134();
    DAT_0096c8a8 = FUN_0053d1d0();
    DAT_0096c8b0 = FUN_0053d26c();
    DAT_0096c8b8 = FUN_0053d308();
    DAT_0096c8c0 = FUN_0053d3a4();
    DAT_0096c8c8 = FUN_0053d440();
                    /* try { // try from 0052618c to 00626197 has its CatchHandler @ 00527044 */
    DAT_0096c8d0 = FUN_0053d4dc();
                    /* try { // try from 0052619c to 006261a3 has its CatchHandler @ 00527040 */
    DAT_0096c8d8 = FUN_0053d578();
    DAT_0096c8e0 = FUN_0053d614();
    DAT_0096c8e8 = FUN_0053d6b0();
    DAT_0096c8f0 = FUN_0053d74c();
    DAT_0096c8f8 = FUN_0053d7e8();
    DAT_0096c900 = FUN_0053d884();
    DAT_0096c908 = FUN_0053d920();
    DAT_0096c910 = FUN_0053d9bc();
    DAT_0096c918 = FUN_0053da58();
    DAT_0096c920 = FUN_0053daf4();
    DAT_0096c928 = FUN_0053db90();
    DAT_0096c930 = FUN_0053dc2c();
    DAT_0096c938 = FUN_0053dcc8();
    DAT_0096c940 = FUN_0053dd64();
    DAT_0096c948 = FUN_0053de00();
    DAT_0096c950 = FUN_0053de9c();
    DAT_0096c958 = FUN_0053df38();
                    /* try { // try from 00526264 to 00626273 has its CatchHandler @ 00526fdc */
    DAT_0096c960 = FUN_0053dfd4();
    DAT_0096c968 = FUN_0053e070();
    DAT_0096c970 = FUN_0053e10c();
    DAT_0096c978 = FUN_0053e1a8();
    DAT_0096c980 = FUN_0053e244();
    DAT_0096c988 = FUN_0053e2e0();
    DAT_0096c990 = FUN_0053e37c();
    DAT_0096c998 = FUN_0053e418();
    FUN_00850a04(&DAT_0096b070);
  }
  sVar11 = strlen(s__neiz_0093c648);
  FUN_00525a60(local_80,s__neiz_0093c648,sVar11);
  bVar18 = *param_1;
  uVar6 = (ulong)(local_80[0] >> 1);
  if ((local_80[0] & 1) != 0) {
    uVar6 = local_78;
  }
  if (uVar6 == 0) {
    uVar16 = *(ulong *)(param_1 + 8);
    pbVar14 = *(byte **)(param_1 + 0x10);
    uVar17 = (ulong)(bVar18 >> 1);
LAB_00525e00:
    lVar23 = 0;
    if ((bVar18 & 1) == 0) {
      pbVar14 = param_1 + 1;
      uVar16 = uVar17;
    }
    do {
                    /* try { // try from 00525e1c to 00625f33 has its CatchHandler @ 00525e1c
                       catch() { ... } // from try @ 00525e1c with catch @ 00525e1c
                       catch() { ... } // from try @ 00526b3c with catch @ 00525e1c
                       catch() { ... } // from try @ 00526ebc with catch @ 00525e1c
                       catch() { ... } // from try @ 00527000 with catch @ 00525e1c
                       catch() { ... } // from try @ 00527038 with catch @ 00525e1c */
      pbVar22 = *(byte **)((long)&DAT_0096c860 + lVar23);
      sVar11 = strlen((char *)pbVar22);
      uVar6 = uVar16;
      if (sVar11 <= uVar16) {
        uVar6 = sVar11;
      }
      pbVar3 = pbVar14 + uVar6;
      pbVar12 = pbVar3;
      if (uVar6 != 0) {
        pbVar15 = pbVar3;
        pbVar19 = pbVar14;
        do {
          pbVar12 = pbVar15;
          if (*pbVar19 == *pbVar22) {
            sVar20 = 1;
            do {
              pbVar12 = pbVar19;
              if (sVar11 == sVar20) break;
              pbVar21 = pbVar19 + sVar20;
              pbVar12 = pbVar15;
              if (pbVar21 == pbVar3) goto LAB_00525ea0;
              pbVar2 = pbVar22 + sVar20;
              sVar20 = sVar20 + 1;
            } while (*pbVar21 == *pbVar2);
          }
          pbVar19 = pbVar19 + 1;
          pbVar15 = pbVar12;
        } while (pbVar19 != pbVar3);
      }
LAB_00525ea0:
      if ((pbVar12 != pbVar3 || sVar11 == 0) && pbVar12 == pbVar14) goto LAB_00525eec;
      lVar23 = lVar23 + 8;
    } while (lVar23 != 0x140);
    FUN_00379c48(&local_a0,param_1);
    uVar6 = local_a0 >> 1 & 0x7f;
    if ((local_a0 & 1) != 0) {
      uVar6 = uStack_98;
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if (uVar6 == 0) {
      puVar24 = &DAT_0094ae60;
      do {
        puVar24 = (undefined8 *)*puVar24;
        bVar8 = puVar24 != (undefined8 *)0x0;
        if (puVar24 == (undefined8 *)0x0) {
          bVar8 = false;
          break;
        }
        if ((puVar24[2] & 1) == 0) {
          uStack_98 = puVar24[3];
          local_a0 = puVar24[2];
          local_90 = (char *)puVar24[4];
        }
        else {
          FUN_002f188c(&local_a0,puVar24[4],puVar24[3]);
        }
        uVar16 = (ulong)((byte)local_a0 >> 1);
        bVar18 = (byte)local_a0 & 1;
        uVar6 = uVar16;
        if ((local_a0 & 1) != 0) {
          uVar6 = uStack_98;
        }
        if (uVar6 != 0) {
          pcVar5 = (char *)((ulong)&local_a0 | 1);
          if ((local_a0 & 1) != 0) {
            pcVar5 = local_90;
          }
          if (*pcVar5 != '/') {
            FUN_008264ac(&local_a0,pcVar5,0x2f);
                    /* try { // try from 00525fd0 to 00625fdf has its CatchHandler @ 00526fd8 */
            uVar16 = (ulong)((byte)local_a0 >> 1);
            bVar18 = (byte)local_a0 & 1;
          }
        }
        pcVar5 = (char *)((ulong)&local_a0 | 1);
        if (bVar18 != 0) {
          uVar16 = uStack_98;
          pcVar5 = local_90;
        }
                    /* try { // try from 00525fec to 00626007 has its CatchHandler @ 00526fd0 */
        FUN_00525a60(local_b8,pcVar5,uVar16);
        __ptr = local_a8;
        bVar18 = *param_1;
        uVar16 = (ulong)(local_b8[0] >> 1);
        uVar6 = uVar16;
        if ((local_b8[0] & 1) != 0) {
          uVar6 = local_b0;
        }
        uVar17 = (ulong)(bVar18 >> 1);
        if ((bVar18 & 1) != 0) {
          uVar17 = *(ulong *)(param_1 + 8);
        }
        if (uVar6 == uVar17) {
          pbVar14 = param_1 + 1;
          if ((bVar18 & 1) != 0) {
            pbVar14 = *(byte **)(param_1 + 0x10);
          }
          if ((local_b8[0] & 1) == 0) {
            pbVar22 = (byte *)((ulong)local_b8 | 1);
            if (1 < local_b8[0]) {
              do {
                uVar16 = uVar16 - 1;
                    /* try { // try from 005260b0 to 006260bf has its CatchHandler @ 00526fcc */
                bVar9 = *pbVar22 == *pbVar14;
                if (!bVar9) break;
                pbVar14 = pbVar14 + 1;
                pbVar22 = pbVar22 + 1;
              } while (uVar16 != 0);
              goto LAB_00526050;
            }
            bVar9 = true;
          }
          else {
            iVar10 = memcmp(local_a8,pbVar14,local_b0);
            bVar9 = iVar10 == 0;
            free(__ptr);
                    /* try { // try from 00526094 to 006260a3 has its CatchHandler @ 00526fd4 */
          }
        }
        else {
          bVar9 = false;
LAB_00526050:
          if ((local_b8[0] & 1) != 0) {
            free(local_a8);
          }
        }
        if ((local_a0 & 1) != 0) {
          free(local_90);
        }
      } while (!bVar9);
      goto LAB_00525ef0;
    }
  }
  else {
    uVar16 = *(ulong *)(param_1 + 8);
    pbVar14 = *(byte **)(param_1 + 0x10);
    uVar17 = (ulong)(bVar18 >> 1);
    uVar13 = uVar16;
    pbVar22 = pbVar14;
    if ((bVar18 & 1) == 0) {
      uVar13 = uVar17;
      pbVar22 = param_1 + 1;
    }
    pbVar3 = (byte *)((ulong)local_80 | 1);
    if ((local_80[0] & 1) != 0) {
      pbVar3 = local_70;
    }
    uVar4 = uVar13;
    if (uVar6 <= uVar13) {
      uVar4 = uVar6;
    }
    if (uVar13 == 0) goto LAB_00525e00;
    pbVar19 = pbVar22 + uVar4;
    pbVar12 = pbVar22;
    pbVar15 = pbVar19;
    do {
      pbVar21 = pbVar15;
      if (*pbVar12 == *pbVar3) {
        uVar13 = 1;
        do {
          pbVar21 = pbVar12;
          if (uVar6 == uVar13) break;
          pbVar2 = pbVar12 + uVar13;
          pbVar21 = pbVar15;
          if (pbVar2 == pbVar19) goto LAB_00525de0;
          pbVar1 = pbVar3 + uVar13;
          uVar13 = uVar13 + 1;
        } while (*pbVar2 == *pbVar1);
      }
      pbVar12 = pbVar12 + 1;
      pbVar15 = pbVar21;
    } while (pbVar12 != pbVar19);
LAB_00525de0:
    if ((pbVar21 == pbVar19) || (pbVar21 != pbVar22)) goto LAB_00525e00;
  }
LAB_00525eec:
  bVar8 = true;
LAB_00525ef0:
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00525f34 to 00625f3f has its CatchHandler @ 00526fe4 */
  return bVar8;
}


/* ELF VA 0x0042640c | FUN_0052640c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0052640c(byte *param_1)

{
  ulong uVar1;
  size_t sVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  byte *__src;
  void *pvVar14;
  ulong local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
                    /* try { // try from 00526428 to 00626437 has its CatchHandler @ 00526f74 */
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (((DAT_0096ae84 & 1) == 0) || (uVar9 = FUN_006424dc(), (uVar9 & 1) == 0)) {
    uVar7 = 0;
    if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_00526c60;
    goto LAB_00526758;
  }
  FUN_00828ec4(&DAT_0096b9f4);
  FUN_00525920();
  uVar7 = FUN_00525724(param_1);
  if ((uVar7 & 1) == 0) {
    if (param_1 != (byte *)0x0) {
      sVar10 = strlen((char *)param_1);
      if (sVar10 != 0) {
        lVar11 = -sVar10;
        __src = param_1;
        do {
          if (0x20 < *__src || (1L << ((ulong)*__src & 0x3f) & 0x100002600U) == 0) {
                    /* try { // try from 00526784 to 006267bb has its CatchHandler @ 00526b64 */
            lVar12 = 0;
            goto LAB_00526798;
          }
          bVar5 = lVar11 != -1;
          lVar11 = lVar11 + 1;
          __src = __src + 1;
        } while (bVar5);
      }
      goto LAB_00526610;
    }
  }
  else if (((DAT_0096c458 == '\0') && (DAT_0096c808 == '\0')) && (DAT_0096c668 == 0)) {
    if ((DAT_0093c570 == '\0') || (iVar8 = FUN_0032ef08(), lVar11 = DAT_0096bb00, iVar8 != 0xe)) {
      if (((DAT_0096b4b8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0096b4b8), iVar8 != 0)) {
        FUN_00540918();
        if (DAT_0096be26 != '\0') {
          DAT_0096bdd8 = DAT_0096bdd8 ^ 0xdda31969fbef85f1;
          DAT_0096bde0 = DAT_0096bde0 ^ 0xdda31969fbef85f1;
          DAT_0096be20 = DAT_0096be20 ^ 0xf1;
                    /* try { // try from 00526980 to 006269c3 has its CatchHandler @ 00526b6c */
          DAT_0096be21 = DAT_0096be21 ^ 0x85;
          DAT_0096bde8 = DAT_0096bde8 ^ 0xdda31969fbef85f1;
          DAT_0096bdf0 = DAT_0096bdf0 ^ 0xdda31969fbef85f1;
          DAT_0096bdf8 = DAT_0096bdf8 ^ 0xdda31969fbef85f1;
          DAT_0096be00 = DAT_0096be00 ^ 0xdda31969fbef85f1;
          DAT_0096be23 = DAT_0096be23 ^ 0xfb;
          DAT_0096be22 = DAT_0096be22 ^ 0xef;
          DAT_0096be26 = '\0';
          DAT_0096be08 = DAT_0096be08 ^ 0xdda31969fbef85f1;
                    /* try { // try from 005269d4 to 00626a23 has its CatchHandler @ 00526b70 */
          DAT_0096be10 = DAT_0096be10 ^ 0xdda31969fbef85f1;
          DAT_0096be18 = DAT_0096be18 ^ 0xdda31969fbef85f1;
          DAT_0096be24 = DAT_0096be24 ^ 0x69;
          DAT_0096be25 = DAT_0096be25 ^ 0x19;
        }
        DAT_0096b4b0 = &DAT_0096bdd8;
        FUN_00850a04(&DAT_0096b4b8);
      }
      FUN_00526d58(DAT_0096b4b0);
    }
    else if (((DAT_0096ae80 & 1) == 0) && (DAT_0096ea84 == '\0')) {
      if (DAT_0096baf8 != DAT_0096bb00) {
        lVar12 = DAT_0096baf8;
        do {
          sVar10 = strlen((char *)param_1);
          FUN_00525a60(&local_70,param_1,sVar10);
          uVar9 = local_70;
          bVar3 = *(byte *)(lVar12 + 0x30);
          sVar10 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar10 = *(size_t *)(lVar12 + 0x38);
          }
          sVar2 = local_70 >> 1 & 0x7f;
          if ((local_70 & 1) != 0) {
            sVar2 = local_68;
          }
          if (sVar10 == sVar2) {
            pvVar14 = (void *)((ulong)&local_70 | 1);
            if ((local_70 & 1) != 0) {
              pvVar14 = local_60;
            }
            if ((bVar3 & 1) == 0) {
              if (bVar3 < 2) {
                bVar5 = true;
              }
              else {
                lVar13 = 0;
                do {
                  bVar5 = *(char *)(lVar12 + lVar13 + 0x31) == *(char *)((long)pvVar14 + lVar13);
                  bVar6 = (ulong)(bVar3 >> 1) - 1 != lVar13;
                  lVar13 = lVar13 + 1;
                } while (bVar5 && bVar6);
              }
            }
            else {
              iVar8 = memcmp(*(void **)(lVar12 + 0x40),pvVar14,*(size_t *)(lVar12 + 0x38));
              bVar5 = iVar8 == 0;
            }
          }
          else {
            bVar5 = false;
          }
          if ((uVar9 & 1) != 0) {
            free(local_60);
          }
          if (bVar5) {
            FUN_00526f94(&DAT_0096c3d8,lVar12);
            break;
          }
          lVar12 = lVar12 + 0x80;
        } while (lVar12 != lVar11);
      }
                    /* try { // try from 005267dc to 00626823 has its CatchHandler @ 00526b6c */
      DAT_0096ae81 = 0;
      DAT_0096aed0 = DAT_009768b0;
      DAT_0096aed4 = DAT_009768a8;
    }
    else {
      FUN_00526e74();
      FUN_00526d58();
    }
  }
  else {
                    /* try { // try from 00526708 to 0062675f has its CatchHandler @ 00526b68 */
    if (((DAT_0096b4a0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0096b4a0), iVar8 != 0)) {
      FUN_00540540();
      if (DAT_0096bfa7 != '\0') {
        _DAT_0096bf50 = _DAT_0096bf50 ^ 0x415dbdcb29297fe1;
        uRam000000000096bf58 = uRam000000000096bf58 ^ 0x415dbdcb29297fe1;
                    /* try { // try from 005268b0 to 006268f3 has its CatchHandler @ 00526b6c */
        _DAT_0096bf60 = _DAT_0096bf60 ^ 0x415dbdcb29297fe1;
        uRam000000000096bf68 = uRam000000000096bf68 ^ 0x415dbdcb29297fe1;
        DAT_0096bfa7 = '\0';
        _DAT_0096bf70 = _DAT_0096bf70 ^ 0x415dbdcb29297fe1;
        uRam000000000096bf78 = uRam000000000096bf78 ^ 0x415dbdcb29297fe1;
        _DAT_0096bf80 = _DAT_0096bf80 ^ 0x415dbdcb29297fe1;
        uRam000000000096bf88 = uRam000000000096bf88 ^ 0x415dbdcb29297fe1;
        DAT_0096bfa4 = DAT_0096bfa4 ^ 0xcb;
        _DAT_0096bf90 = _DAT_0096bf90 ^ 0x415dbdcb29297fe1;
        uRam000000000096bf98 = uRam000000000096bf98 ^ 0x415dbdcb29297fe1;
        DAT_0096bfa5 = DAT_0096bfa5 ^ 0xbd;
        DAT_0096bfa0 = DAT_0096bfa0 ^ 0x29297fe1;
                    /* try { // try from 00526904 to 00626953 has its CatchHandler @ 00526b70 */
        DAT_0096bfa6 = DAT_0096bfa6 ^ 0x5d;
      }
      DAT_0096b498 = &DAT_0096bf50;
      FUN_00850a04(&DAT_0096b4a0);
    }
    FUN_00526d58(DAT_0096b498);
  }
  goto LAB_0052673c;
  while (bVar5 = lVar11 + 1 != lVar12, lVar12 = lVar12 + -1, bVar5) {
LAB_00526798:
    if (0x20 < param_1[lVar12 + (sVar10 - 1)] ||
        (1L << ((ulong)param_1[lVar12 + (sVar10 - 1)] & 0x3f) & 0x100002600U) == 0) {
      uVar9 = lVar12 - lVar11;
      if (0xffffffffffffffef < uVar9) {
        if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_70);
        }
        goto LAB_00526c60;
      }
      if (uVar9 < 0x17) {
        pvVar14 = (void *)((ulong)&local_70 | 1);
        local_70 = CONCAT71(local_70._1_7_,(char)((int)uVar9 << 1));
      }
      else {
                    /* try { // try from 00526834 to 00626883 has its CatchHandler @ 00526b70 */
        uVar1 = (uVar9 | 0xf) + 1;
        pvVar14 = (void *)FUN_0086ab34(uVar1);
        local_70 = uVar1 | 1;
        local_68 = uVar9;
        local_60 = pvVar14;
      }
      memcpy(pvVar14,__src,uVar9);
      goto LAB_00526620;
    }
  }
LAB_00526610:
                    /* try { // try from 00526610 to 0062661b has its CatchHandler @ 00526f7c */
  uVar9 = 0;
  local_70 = (ulong)local_70._1_7_ << 8;
  pvVar14 = (void *)((ulong)&local_70 | 1);
LAB_00526620:
                    /* try { // try from 00526620 to 00626627 has its CatchHandler @ 00526f78 */
  *(undefined1 *)((long)pvVar14 + uVar9) = 0;
  lVar11 = FUN_00825de4(&local_70,0x2f,0);
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if (lVar11 == 0) {
                    /* try { // try from 00526654 to 00626667 has its CatchHandler @ 00526f94 */
    if (((DAT_0096b470 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0096b470), iVar8 != 0)) {
      FUN_0053ff84();
      if (DAT_0096bce3 != '\0') {
                    /* try { // try from 00526a44 to 00626a53 has its CatchHandler @ 00526f58 */
        DAT_0096bc98 = DAT_0096bc98 ^ 0x298b4d93cf65775b;
        DAT_0096bca0 = DAT_0096bca0 ^ 0x298b4d93cf65775b;
        DAT_0096bcc0 = DAT_0096bcc0 ^ 0x298b4d93cf65775b;
        DAT_0096bce0 = DAT_0096bce0 ^ 0x5b;
        DAT_0096bca8 = DAT_0096bca8 ^ 0x298b4d93cf65775b;
        DAT_0096bcb0 = DAT_0096bcb0 ^ 0x298b4d93cf65775b;
        DAT_0096bcb8 = DAT_0096bcb8 ^ 0x298b4d93cf65775b;
        DAT_0096bce1 = DAT_0096bce1 ^ 0x77;
        DAT_0096bce2 = DAT_0096bce2 ^ 0x65;
        DAT_0096bcc8 = DAT_0096bcc8 ^ 0x298b4d93cf65775b;
        DAT_0096bcd0 = DAT_0096bcd0 ^ 0x298b4d93cf65775b;
        DAT_0096bcd8 = DAT_0096bcd8 ^ 0x298b4d93cf65775b;
        DAT_0096bce3 = '\0';
      }
                    /* try { // try from 00526ac8 to 00626ad3 has its CatchHandler @ 00526f54 */
      DAT_0096b468 = &DAT_0096bc98;
      FUN_00850a04(&DAT_0096b470);
    }
                    /* try { // try from 0052666c to 0062667f has its CatchHandler @ 00526f90 */
                    /* try { // try from 00526684 to 00626697 has its CatchHandler @ 00526f8c */
    if ((DAT_0096b468 != (undefined8 *)0x0) && (DAT_0096c458 != '\0' || DAT_0096c808 != '\0')) {
      FUN_00526d58();
    }
    if (DAT_0096c458 != '\0') {
                    /* try { // try from 0052669c to 006266af has its CatchHandler @ 00526f88 */
      FUN_00391690(&DAT_0096c3d8);
      DAT_0096c458 = '\0';
    }
                    /* try { // try from 005266b4 to 006266c7 has its CatchHandler @ 00526f84 */
    DAT_0096c808 = '\0';
    if (DAT_0096c840 != '\0') {
      if ((DAT_0096c820 & 1) != 0) {
                    /* try { // try from 005266cc to 006266df has its CatchHandler @ 00526f80 */
        free(DAT_0096c830);
      }
      DAT_0096c840 = '\0';
    }
                    /* try { // try from 005266e4 to 006266f3 has its CatchHandler @ 00526b60 */
    if (((DAT_0096b488 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0096b488), iVar8 != 0)) {
      FUN_005402ec();
                    /* try { // try from 00526aec to 00626af7 has its CatchHandler @ 00526f40 */
      if (DAT_0096c5a8 != '\0') {
        DAT_0096c5a8 = '\0';
        DAT_0096c500 = DAT_0096c500 ^ 0xdd3955d9efbff58d;
        DAT_0096c508 = DAT_0096c508 ^ 0xdd3955d9efbff58d;
        DAT_0096c510 = DAT_0096c510 ^ 0xdd3955d9efbff58d;
        DAT_0096c518 = DAT_0096c518 ^ 0xdd3955d9efbff58d;
        DAT_0096c528 = DAT_0096c528 ^ 0xdd3955d9efbff58d;
                    /* try { // try from 00526b30 to 00626b3b has its CatchHandler @ 00526f2c */
        DAT_0096c520 = DAT_0096c520 ^ 0xdd3955d9efbff58d;
                    /* try { // try from 00526b3c to 00626b73 has its CatchHandler @ 00525e1c */
        DAT_0096c538 = DAT_0096c538 ^ 0xdd3955d9efbff58d;
        DAT_0096c530 = DAT_0096c530 ^ 0xdd3955d9efbff58d;
        DAT_0096c540 = DAT_0096c540 ^ 0xdd3955d9efbff58d;
        DAT_0096c548 = DAT_0096c548 ^ 0xdd3955d9efbff58d;
                    /* catch() { ... } // from try @ 005266f4 with catch @ 00526b5c */
        DAT_0096c550 = DAT_0096c550 ^ 0xdd3955d9efbff58d;
                    /* catch() { ... } // from try @ 005266e4 with catch @ 00526b60 */
        DAT_0096c558 = DAT_0096c558 ^ 0xdd3955d9efbff58d;
                    /* catch() { ... } // from try @ 00526784 with catch @ 00526b64 */
                    /* catch() { ... } // from try @ 00526708 with catch @ 00526b68 */
                    /* catch() { ... } // from try @ 005267dc with catch @ 00526b6c
                       catch() { ... } // from try @ 005268b0 with catch @ 00526b6c
                       catch() { ... } // from try @ 00526980 with catch @ 00526b6c */
                    /* catch() { ... } // from try @ 00526834 with catch @ 00526b70
                       catch() { ... } // from try @ 00526904 with catch @ 00526b70
                       catch() { ... } // from try @ 005269d4 with catch @ 00526b70 */
        DAT_0096c560 = DAT_0096c560 ^ 0xdd3955d9efbff58d;
                    /* try { // try from 00526b74 to 00626b77 has its CatchHandler @ 00526f28 */
        DAT_0096c568 = DAT_0096c568 ^ 0xdd3955d9efbff58d;
        DAT_0096c570 = DAT_0096c570 ^ 0xdd3955d9efbff58d;
        DAT_0096c578 = DAT_0096c578 ^ 0xdd3955d9efbff58d;
        DAT_0096c580 = DAT_0096c580 ^ 0xdd3955d9efbff58d;
        DAT_0096c588 = DAT_0096c588 ^ 0xdd3955d9efbff58d;
        DAT_0096c590 = DAT_0096c590 ^ 0xdd3955d9efbff58d;
        DAT_0096c598 = DAT_0096c598 ^ 0xdd3955d9efbff58d;
        DAT_0096c5a0 = DAT_0096c5a0 ^ 0xdd3955d9efbff58d;
      }
      DAT_0096b480 = &DAT_0096c500;
      FUN_00850a04(&DAT_0096b488);
    }
                    /* try { // try from 005266f4 to 00626707 has its CatchHandler @ 00526b5c */
    FUN_00526c64(DAT_0096b480);
  }
LAB_0052673c:
  FUN_00828ef0(&DAT_0096b9f4);
  if (*(long *)(lVar4 + 0x28) != local_58) {
LAB_00526c60:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00526758:
  return uVar7 & 1;
}


/* ELF VA 0x00426c64 | FUN_00526c64 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00526c64(long param_1)

{
  if (DAT_0096c668 == 1) {
    DAT_0096c668 = 2;
    if (DAT_0096c758 != '\0') {
      if ((DAT_0096c740 & 1) != 0) {
        free(DAT_0096c750);
      }
      if ((DAT_0096c728 & 1) != 0) {
                    /* try { // try from 00526d24 to 00626d2b has its CatchHandler @ 00526fe0 */
        free(DAT_0096c738);
      }
      if ((DAT_0096c710 & 1) != 0) {
        free(DAT_0096c720);
      }
      if ((DAT_0096c6f8 & 1) != 0) {
        free(DAT_0096c708);
      }
      DAT_0096c758 = '\0';
    }
    if (param_1 != 0) {
                    /* try { // try from 00526cf8 to 00626d07 has its CatchHandler @ 00526f5c */
      FUN_00526d58(param_1);
      return;
    }
  }
  return;
}


/* ELF VA 0x00426d58 | FUN_00526d58 */

void FUN_00526d58(char *param_1)

{
  size_t sVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  size_t __n;
  ulong uVar5;
  byte *__s1;
  byte *pbVar6;
  char *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_40 = param_1;
  if (DAT_0096ba78 < 4) {
    if (DAT_0096ba78 != 0) {
                    /* try { // try from 00526dac to 00626daf has its CatchHandler @ 00526f14 */
      uVar5 = (DAT_0096ba78 + DAT_0096ba70) - 1;
      pbVar6 = (byte *)(*(long *)(DAT_0096ba58 + (uVar5 / 0xaa) * 8) + (uVar5 % 0xaa) * 0x18);
      __n = strlen(param_1);
      bVar2 = *pbVar6;
      sVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar6 + 8);
      }
      if (__n == sVar1) {
        if (__n == 0xffffffffffffffff) {
          if (*(long *)(lVar3 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(pbVar6);
          }
          goto LAB_00526e6c;
        }
        __s1 = *(byte **)(pbVar6 + 0x10);
        if ((bVar2 & 1) == 0) {
          __s1 = pbVar6 + 1;
        }
        iVar4 = memcmp(__s1,param_1,__n);
        if (iVar4 == 0) goto LAB_00526e2c;
      }
    }
    FUN_005403b8(&DAT_0096ba50,&local_40);
  }
LAB_00526e2c:
                    /* try { // try from 00526e38 to 00626e43 has its CatchHandler @ 00526f00 */
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
LAB_00526e6c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00426e74 | FUN_00526e74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00526e74(void)

{
  int iVar1;
  
                    /* try { // try from 00526eb0 to 00626ebb has its CatchHandler @ 00526ed8 */
  if (((DAT_0096b4d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b4d0), iVar1 != 0)) {
                    /* try { // try from 00526ebc to 00626ffb has its CatchHandler @ 00525e1c */
    FUN_00540c98();
    if (DAT_0096c007 != '\0') {
                    /* catch() { ... } // from try @ 00526eb0 with catch @ 00526ed8 */
                    /* catch() { ... } // from try @ 00526e74 with catch @ 00526eec */
      _DAT_0096bfb0 = _DAT_0096bfb0 ^ 0x5fd147e335336b2b;
      uRam000000000096bfb8 = uRam000000000096bfb8 ^ 0x5fd147e335336b2b;
      _DAT_0096bfc0 = _DAT_0096bfc0 ^ 0x5fd147e335336b2b;
      uRam000000000096bfc8 = uRam000000000096bfc8 ^ 0x5fd147e335336b2b;
                    /* catch() { ... } // from try @ 00526e38 with catch @ 00526f00 */
      DAT_0096c007 = '\0';
      _DAT_0096bfd0 = _DAT_0096bfd0 ^ 0x5fd147e335336b2b;
      uRam000000000096bfd8 = uRam000000000096bfd8 ^ 0x5fd147e335336b2b;
      _DAT_0096bfe0 = _DAT_0096bfe0 ^ 0x5fd147e335336b2b;
      uRam000000000096bfe8 = uRam000000000096bfe8 ^ 0x5fd147e335336b2b;
                    /* catch() { ... } // from try @ 00526dac with catch @ 00526f14 */
      DAT_0096c004 = DAT_0096c004 ^ 0xe3;
                    /* catch() { ... } // from try @ 00526b74 with catch @ 00526f28 */
      _DAT_0096bff0 = _DAT_0096bff0 ^ 0x5fd147e335336b2b;
      uRam000000000096bff8 = uRam000000000096bff8 ^ 0x5fd147e335336b2b;
                    /* catch() { ... } // from try @ 00526b30 with catch @ 00526f2c */
      DAT_0096c005 = DAT_0096c005 ^ 0x47;
      DAT_0096c000 = DAT_0096c000 ^ 0x35336b2b;
                    /* catch() { ... } // from try @ 00526aec with catch @ 00526f40 */
      DAT_0096c006 = DAT_0096c006 ^ 0xd1;
    }
                    /* catch() { ... } // from try @ 00526ac8 with catch @ 00526f54 */
                    /* catch() { ... } // from try @ 00526a44 with catch @ 00526f58 */
                    /* catch() { ... } // from try @ 00526cf8 with catch @ 00526f5c */
    DAT_0096b4c8 = &DAT_0096bfb0;
    FUN_00850a04(&DAT_0096b4d0);
                    /* catch() { ... } // from try @ 00526428 with catch @ 00526f74 */
                    /* catch() { ... } // from try @ 00526620 with catch @ 00526f78 */
    return DAT_0096b4c8;
  }
  return DAT_0096b4c8;
}


/* ELF VA 0x00426f94 | FUN_00526f94 */

long FUN_00526f94(long param_1,long param_2)

{
                    /* catch() { ... } // from try @ 00526c1c with catch @ 00526f98 */
                    /* catch() { ... } // from try @ 00526c00 with catch @ 00526f9c */
                    /* catch() { ... } // from try @ 00526354 with catch @ 00526fa0 */
  if (*(char *)(param_1 + 0x80) != '\0') {
                    /* catch() { ... } // from try @ 0052633c with catch @ 00526fb8 */
    FUN_00826250(param_1,param_2);
    FUN_00826250(param_1 + 0x18,param_2 + 0x18);
                    /* catch() { ... } // from try @ 00526314 with catch @ 00526fc8 */
                    /* catch() { ... } // from try @ 005260b0 with catch @ 00526fcc */
                    /* catch() { ... } // from try @ 00525fec with catch @ 00526fd0 */
    FUN_00826250(param_1 + 0x30,param_2 + 0x30);
                    /* catch() { ... } // from try @ 00526094 with catch @ 00526fd4 */
                    /* catch() { ... } // from try @ 00525fd0 with catch @ 00526fd8 */
                    /* catch() { ... } // from try @ 00526264 with catch @ 00526fdc */
    FUN_00826250(param_1 + 0x48,param_2 + 0x48);
                    /* catch() { ... } // from try @ 00526d24 with catch @ 00526fe0 */
                    /* catch() { ... } // from try @ 00525f34 with catch @ 00526fe4 */
    *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_2 + 0x60);
    if (param_1 != param_2) {
                    /* try { // try from 00526ffc to 00626fff has its CatchHandler @ 00527030 */
                    /* try { // try from 00527000 to 00627017 has its CatchHandler @ 00525e1c */
      FUN_005445e0(param_1 + 0x68,*(long *)(param_2 + 0x68),*(long *)(param_2 + 0x70),
                   (*(long *)(param_2 + 0x70) - *(long *)(param_2 + 0x68) >> 5) *
                   -0x3333333333333333);
    }
                    /* try { // try from 00527018 to 0062701f has its CatchHandler @ 00527030 */
                    /* try { // try from 00527020 to 00627023 has its CatchHandler @ 0052702c */
    return param_1;
  }
  FUN_0052a024(param_1,param_2);
                    /* catch() { ... } // from try @ 00527020 with catch @ 0052702c */
                    /* catch() { ... } // from try @ 00526ffc with catch @ 00527030
                       catch() { ... } // from try @ 00527018 with catch @ 00527030 */
  *(undefined1 *)(param_1 + 0x80) = 1;
                    /* try { // try from 00527034 to 00627037 has its CatchHandler @ 0052703c */
                    /* try { // try from 00527038 to 00627073 has its CatchHandler @ 00525e1c */
                    /* catch() { ... } // from try @ 00527034 with catch @ 0052703c */
                    /* catch() { ... } // from try @ 0052619c with catch @ 00527040 */
                    /* catch() { ... } // from try @ 0052618c with catch @ 00527044 */
  return param_1;
}


/* ELF VA 0x00427048 | FUN_00527048 */

undefined8 FUN_00527048(byte *param_1)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  
  if ((((DAT_0096ae84 & 1) == 0) || (uVar2 = FUN_006424dc(), (uVar2 & 1) == 0)) ||
     (DAT_0096af40 == (code *)0x0)) {
    return 0;
  }
  bVar1 = *param_1;
  uVar2 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar2 = *(ulong *)(param_1 + 8);
  }
  if (uVar2 == 0) {
    return 0;
  }
  pbVar3 = *(byte **)(param_1 + 0x10);
  if ((bVar1 & 1) == 0) {
    pbVar3 = param_1 + 1;
  }
  (*DAT_0096af40)(10,pbVar3);
  return 1;
}


/* ELF VA 0x004270f0 | FUN_005270f0 */

void FUN_005270f0(long param_1)

{
  ulong uVar1;
  
                    /* catch() { ... } // from try @ 0052716c with catch @ 00527120 */
  if (((param_1 != 0) && ((DAT_0096ae84 & 1) != 0)) && (uVar1 = FUN_006424dc(), (uVar1 & 1) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0052714c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(DAT_0095fff0 + 0x1087e00))(param_1);
    return;
  }
  return;
}


/* ELF VA 0x00427160 | FUN_00527160 */

uint FUN_00527160(int param_1,char *param_2)

{
  long *plVar1;
  long lVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  size_t sVar7;
  byte *pbVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  undefined8 local_160;
  undefined8 local_158;
  ulong local_150;
  undefined8 uStack_148;
  void *local_140;
  undefined8 local_138;
  ulong local_130;
  undefined8 uStack_128;
  void *local_120;
  ulong local_118;
  undefined8 uStack_110;
  void *pvStack_108;
  ulong local_100;
  undefined8 uStack_f8;
  void *local_f0;
  ulong uStack_e8;
  undefined8 uStack_e0;
  void *local_d8;
  char *local_d0;
  long *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  char *local_b0;
  long *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  char local_90 [8];
  long local_88;
  long local_80 [4];
  long *local_60;
  long local_48;
  
                    /* try { // try from 00527168 to 0062716b has its CatchHandler @ 00527210 */
                    /* try { // try from 0052716c to 00627227 has its CatchHandler @ 00527120 */
  lVar2 = tpidr_el0;
  uVar5 = 0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((param_1 != 10) || (param_2 == (char *)0x0)) goto LAB_005271dc;
  if (((DAT_0096ae84 & 1) != 0) && (uVar6 = FUN_006424dc(), (uVar6 & 1) != 0)) {
    sVar7 = strnlen(param_2,0x18c01);
    if (sVar7 < 0x18c01) {
      local_60 = (long *)0x0;
                    /* catch() { ... } // from try @ 00527168 with catch @ 00527210 */
                    /* catch() { ... } // from try @ 00527280 with catch @ 00527228 */
      FUN_003c2c88(local_90,param_2,param_2 + sVar7,local_80,0,0);
      if (local_60 == local_80) {
        lVar10 = 4;
        plVar13 = local_80;
LAB_00527250:
        (**(code **)(*plVar13 + lVar10 * 8))();
      }
      else if (local_60 != (long *)0x0) {
        lVar10 = 5;
        plVar13 = local_60;
        goto LAB_00527250;
      }
      if (local_90[0] == '\x01') {
                    /* try { // try from 00527274 to 0062727f has its CatchHandler @ 005272ac */
        if (((DAT_0096b518 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096b518), iVar4 != 0)) {
          FUN_005417b0();
          if (DAT_0096ae9e != '\0') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00527690 with catch @ 00527748
                       try { // try from 00527748 to 00627797 has its CatchHandler @ 005275d0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00527708 with catch @ 0052774c
                        */
            DAT_0096ae9e = '\0';
            DAT_0096ae9c = DAT_0096ae9c ^ 0x83;
            DAT_0096ae9d = DAT_0096ae9d ^ 0x59;
          }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005276f0 with catch @ 00527770
                        */
          DAT_0096b510 = &DAT_0096ae9c;
          FUN_00850a04(&DAT_0096b518);
        }
        puVar3 = DAT_0096b510;
                    /* try { // try from 00527280 to 006272c3 has its CatchHandler @ 00527228 */
        local_b0 = local_90;
        local_a8 = (long *)0x0;
        local_a0 = 0;
        local_98 = 0x8000000000000000;
        if (local_90[0] == '\x01') {
          plVar11 = (long *)(local_88 + 8);
          plVar13 = (long *)*plVar11;
          plVar12 = plVar11;
          if (plVar13 != (long *)0x0) {
            do {
              uVar6 = FUN_008260e8(plVar13 + 4,puVar3);
              plVar1 = plVar13;
              if ((uVar6 & 0x80000000) != 0) {
                plVar1 = plVar12;
                plVar13 = plVar13 + 1;
              }
              plVar13 = (long *)*plVar13;
              plVar12 = plVar1;
            } while (plVar13 != (long *)0x0);
                    /* try { // try from 00527310 to 0062731b has its CatchHandler @ 00527348 */
                    /* try { // try from 0052731c to 0062735f has its CatchHandler @ 005272c4 */
            if ((plVar1 != plVar11) && (iVar4 = FUN_008260e8(plVar1 + 4,puVar3), iVar4 < 1)) {
              plVar11 = plVar1;
            }
          }
LAB_00527338:
          local_a8 = plVar11;
          local_130 = 0;
                    /* catch() { ... } // from try @ 00527310 with catch @ 00527348 */
          uStack_128 = 0;
          local_120 = (void *)0x8000000000000000;
          if (local_90[0] == '\x02') goto LAB_00527368;
          if (local_90[0] == '\x01') {
            local_130 = local_88 + 8;
                    /* catch() { ... } // from try @ 005273b8 with catch @ 00527360 */
          }
          else {
            local_120 = (void *)0x1;
          }
        }
        else {
          if (local_90[0] != '\x02') {
            local_98 = 1;
            plVar11 = local_a8;
            goto LAB_00527338;
          }
                    /* catch() { ... } // from try @ 00527274 with catch @ 005272ac */
          local_a0 = *(undefined8 *)(local_88 + 8);
LAB_00527368:
          local_120 = (void *)0x8000000000000000;
          local_130 = 0;
          uStack_128 = *(undefined8 *)(local_88 + 8);
        }
        local_138 = local_90;
        uVar6 = FUN_003939d4(&local_b0,&local_138);
        if (((uVar6 & 1) == 0) && (pbVar8 = (byte *)FUN_00395b68(&local_b0), *pbVar8 - 5 < 2)) {
                    /* try { // try from 005273ac to 006273b7 has its CatchHandler @ 005273e4 */
          uVar9 = FUN_00395b68(&local_b0);
          local_d0 = (char *)((ulong)local_d0 & 0xffffffff00000000);
                    /* try { // try from 005273b8 to 006273fb has its CatchHandler @ 00527360 */
          FUN_003f4350(uVar9,&local_d0);
          if ((int)local_d0 == 1) {
            FUN_005278ac(1);
            uVar5 = 0;
            goto LAB_005275b8;
          }
        }
                    /* catch() { ... } // from try @ 005273ac with catch @ 005273e4 */
        if (((DAT_0096b530 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096b530), iVar4 != 0)) {
          FUN_00541840();
          if (DAT_0096aea2 != '\0') {
            DAT_0096aea2 = '\0';
            DAT_0096aea0 = DAT_0096aea0 ^ 0x6b;
            DAT_0096aea1 = DAT_0096aea1 ^ 0xbb;
          }
          DAT_0096b528 = &DAT_0096aea0;
          FUN_00850a04(&DAT_0096b530);
        }
        puVar3 = DAT_0096b528;
        local_d0 = local_90;
        local_c8 = (long *)0x0;
                    /* catch() { ... } // from try @ 00527454 with catch @ 005273fc */
        local_c0 = 0;
        local_b8 = 0x8000000000000000;
        if (local_90[0] == '\x01') {
          plVar11 = (long *)(local_88 + 8);
          plVar13 = (long *)*plVar11;
          plVar12 = plVar11;
          if (plVar13 != (long *)0x0) {
            do {
                    /* try { // try from 00527448 to 00627453 has its CatchHandler @ 00527480 */
              uVar6 = FUN_008260e8(plVar13 + 4,puVar3);
                    /* try { // try from 00527454 to 00627497 has its CatchHandler @ 005273fc */
              plVar1 = plVar13;
              if ((uVar6 & 0x80000000) != 0) {
                plVar1 = plVar12;
                plVar13 = plVar13 + 1;
              }
              plVar13 = (long *)*plVar13;
              plVar12 = plVar1;
            } while (plVar13 != (long *)0x0);
                    /* catch() { ... } // from try @ 00527448 with catch @ 00527480 */
            if ((plVar1 != plVar11) && (iVar4 = FUN_008260e8(plVar1 + 4,puVar3), iVar4 < 1)) {
              plVar11 = plVar1;
            }
          }
LAB_00527498:
                    /* catch() { ... } // from try @ 005274f0 with catch @ 00527498 */
          local_c8 = plVar11;
          local_130 = 0;
          uStack_128 = 0;
          local_120 = (void *)0x8000000000000000;
          if (local_90[0] == '\x02') goto LAB_005274c8;
          if (local_90[0] == '\x01') {
            local_130 = local_88 + 8;
          }
          else {
            local_120 = (void *)0x1;
          }
        }
        else {
          if (local_90[0] != '\x02') {
            local_b8 = 1;
            plVar11 = local_c8;
            goto LAB_00527498;
          }
          local_c0 = *(undefined8 *)(local_88 + 8);
LAB_005274c8:
          local_120 = (void *)0x8000000000000000;
          local_130 = 0;
          uStack_128 = *(undefined8 *)(local_88 + 8);
        }
        local_138 = local_90;
                    /* try { // try from 005274e4 to 006274ef has its CatchHandler @ 0052751c */
        uVar6 = FUN_003939d4(&local_d0,&local_138);
                    /* try { // try from 005274f0 to 00627533 has its CatchHandler @ 00527498 */
        if (((uVar6 & 1) == 0) && (pbVar8 = (byte *)FUN_00395b68(&local_d0), *pbVar8 - 5 < 2)) {
          uVar9 = FUN_00395b68(&local_d0);
          local_150 = local_150 & 0xffffffff00000000;
          FUN_003f4350(uVar9,&local_150);
                    /* catch() { ... } // from try @ 005274e4 with catch @ 0052751c */
          if ((int)local_150 == 1) {
            local_138 = (char *)0xffffffffffffffff;
                    /* catch() { ... } // from try @ 0052758c with catch @ 00527534 */
            uStack_128 = 0;
            local_130 = 0;
            local_118 = 0;
            local_120 = (void *)0x0;
            pvStack_108 = (void *)0x0;
            uStack_110 = 0;
            uStack_f8 = 0;
            local_100 = 0;
            uStack_e8 = 0;
            local_f0 = (void *)0x0;
            local_d8 = (void *)0x0;
            uStack_e0 = 0;
            local_150 = FUN_00527c38();
            pbVar8 = (byte *)FUN_00363564(local_90,&local_150);
            if (*pbVar8 - 5 < 2) {
              local_150 = FUN_00527cd8();
              uVar9 = FUN_00363564(local_90,&local_150);
              local_158 = (ulong)local_158._4_4_ << 0x20;
                    /* try { // try from 00527580 to 0062758b has its CatchHandler @ 005275b8 */
              FUN_003f4350(uVar9,&local_158);
              local_138 = (char *)CONCAT44((undefined4)local_158,(undefined4)local_138);
                    /* try { // try from 0052758c to 006275cf has its CatchHandler @ 00527534 */
              local_160 = FUN_00527d70();
              uVar6 = FUN_0039d9d8(local_90,&local_160);
              if ((uVar6 & 1) == 0) {
                local_158 = FUN_00527ea4();
              }
              else {
                local_158 = FUN_00527e0c();
              }
                    /* try { // try from 005275d0 to 0062768f has its CatchHandler @ 005275d0
                       catch(type#1 @ 00000000) { ... } // from try @ 005275d0 with catch @ 005275d0
                       catch(type#1 @ 00000000) { ... } // from try @ 00527698 with catch @ 005275d0
                       catch(type#1 @ 00000000) { ... } // from try @ 00527748 with catch @ 005275d0
                        */
              FUN_00363564(local_90,&local_158);
              FUN_0039d840(&local_150);
              if ((local_130 & 1) != 0) {
                free(local_120);
              }
              uStack_128 = uStack_148;
              local_130 = local_150;
              local_120 = local_140;
              local_158 = FUN_00527f40();
              FUN_00363564(local_90,&local_158);
              FUN_0039d840(&local_150);
              if ((local_118 & 1) != 0) {
                free(pvStack_108);
              }
              uStack_110 = uStack_148;
              local_118 = local_150;
              pvStack_108 = local_140;
              local_158 = FUN_00527fdc();
              FUN_00363564(local_90,&local_158);
              FUN_0039d840(&local_150);
              if ((local_100 & 1) != 0) {
                free(local_f0);
              }
              uStack_f8 = uStack_148;
              local_100 = local_150;
              local_f0 = local_140;
              local_158 = FUN_0052807c();
                    /* try { // try from 00527690 to 00627697 has its CatchHandler @ 00527748 */
                    /* try { // try from 00527698 to 006276ef has its CatchHandler @ 005275d0 */
              FUN_00363564(local_90,&local_158);
              FUN_0039d840(&local_150);
              if ((uStack_e8 & 1) != 0) {
                free(local_d8);
              }
              uStack_e0 = uStack_148;
              uStack_e8 = local_150;
              local_d8 = local_140;
              uVar6 = FUN_00528118(&local_138);
              if ((uVar6 & 1) == 0) goto LAB_00527708;
              lVar10 = FUN_00823060();
                    /* try { // try from 005276f0 to 00627703 has its CatchHandler @ 00527770 */
              uVar5 = FUN_00528538(&local_138,lVar10 / 1000000);
            }
            else {
LAB_00527708:
                    /* try { // try from 00527708 to 00627747 has its CatchHandler @ 0052774c */
              FUN_005278ac(0);
              uVar5 = 0;
            }
            FUN_00528a00(&local_138);
            goto LAB_005275b8;
          }
        }
        FUN_005278ac(0);
        uVar5 = 0;
      }
      else {
                    /* catch() { ... } // from try @ 0052731c with catch @ 005272c4 */
        FUN_005278ac(0);
        uVar5 = 0;
      }
LAB_005275b8:
                    /* catch() { ... } // from try @ 00527580 with catch @ 005275b8 */
      FUN_00366678(&local_88,local_90[0]);
      goto LAB_005271dc;
    }
    FUN_005278ac(0);
  }
  uVar5 = 0;
LAB_005271dc:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar5 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004278ac | FUN_005278ac */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005278ac(ulong param_1)

{
  int iVar1;
  
                    /* try { // try from 005278cc to 006278d3 has its CatchHandler @ 00528948 */
  FUN_00828ec4(&DAT_0096b9f4);
                    /* try { // try from 00527a40 to 00627a57 has its CatchHandler @ 00528a3c */
  if (((DAT_0096b4e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b4e8), iVar1 != 0)) {
    FUN_00541070();
    if (DAT_0096bbf6 != '\0') {
                    /* try { // try from 00527a90 to 00627aab has its CatchHandler @ 00528d3c */
      _DAT_0096bbb0 = _DAT_0096bbb0 ^ 0x852de5ddd9dfef83;
      uRam000000000096bbb8 = uRam000000000096bbb8 ^ 0x852de5ddd9dfef83;
      _DAT_0096bbc0 = _DAT_0096bbc0 ^ 0x852de5ddd9dfef83;
      uRam000000000096bbc8 = uRam000000000096bbc8 ^ 0x852de5ddd9dfef83;
      DAT_0096bbf6 = '\0';
      _DAT_0096bbd0 = _DAT_0096bbd0 ^ 0x852de5ddd9dfef83;
      uRam000000000096bbd8 = uRam000000000096bbd8 ^ 0x852de5ddd9dfef83;
      _DAT_0096bbe0 = _DAT_0096bbe0 ^ 0x852de5ddd9dfef83;
      uRam000000000096bbe8 = uRam000000000096bbe8 ^ 0x852de5ddd9dfef83;
      DAT_0096bbf4 = DAT_0096bbf4 ^ 0xdd;
      DAT_0096bbf5 = DAT_0096bbf5 ^ 0xe5;
      DAT_0096bbf0 = DAT_0096bbf0 ^ 0xd9dfef83;
    }
    DAT_0096b4e0 = &DAT_0096bbb0;
    FUN_00850a04(&DAT_0096b4e8);
  }
  if ((DAT_0096b4e0 != (undefined *)0x0) && (DAT_0096c458 != '\0' || DAT_0096c808 != '\0')) {
    FUN_00526d58();
                    /* try { // try from 0052790c to 00627913 has its CatchHandler @ 005288c4 */
  }
  if (DAT_0096c458 != '\0') {
                    /* try { // try from 00527918 to 00627927 has its CatchHandler @ 00528938 */
    FUN_00391690(&DAT_0096c3d8);
    DAT_0096c458 = '\0';
  }
  DAT_0096c808 = 0;
  if (DAT_0096c840 != '\0') {
    if ((DAT_0096c820 & 1) != 0) {
                    /* try { // try from 0052794c to 00627953 has its CatchHandler @ 00528934 */
      free(DAT_0096c830);
    }
    DAT_0096c840 = '\0';
  }
  if (DAT_0096c758 != '\0') {
                    /* try { // try from 00527968 to 00627977 has its CatchHandler @ 00528924 */
    if ((DAT_0096c740 & 1) != 0) {
                    /* try { // try from 005279f0 to 006279f7 has its CatchHandler @ 00528908 */
      free(DAT_0096c750);
    }
    if ((DAT_0096c728 & 1) != 0) {
      free(DAT_0096c738);
    }
    if ((DAT_0096c710 & 1) != 0) {
      free(DAT_0096c720);
    }
    if ((DAT_0096c6f8 & 1) != 0) {
                    /* try { // try from 0052799c to 006279a3 has its CatchHandler @ 00528920 */
      free(DAT_0096c708);
    }
                    /* try { // try from 005279a4 to 006279bb has its CatchHandler @ 0052891c */
    DAT_0096c758 = '\0';
  }
  if ((param_1 & 1) == 0) {
                    /* try { // try from 005279bc to 006279cb has its CatchHandler @ 0052890c */
                    /* try { // try from 00527ae8 to 00627aef has its CatchHandler @ 00528a54 */
    if (((DAT_0096b500 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b500), iVar1 != 0)) {
                    /* try { // try from 00527af0 to 00627b33 has its CatchHandler @ 00527874 */
      FUN_005413b0();
      if (DAT_0096c0c4 != '\0') {
        DAT_0096c068 = DAT_0096c068 ^ 0x9b77efa71fa53b3f;
        DAT_0096c070 = DAT_0096c070 ^ 0x9b77efa71fa53b3f;
        DAT_0096c078 = DAT_0096c078 ^ 0x9b77efa71fa53b3f;
        DAT_0096c080 = DAT_0096c080 ^ 0x9b77efa71fa53b3f;
                    /* try { // try from 00527b34 to 00627b4b has its CatchHandler @ 00528be8 */
        DAT_0096c090 = DAT_0096c090 ^ 0x9b77efa71fa53b3f;
        DAT_0096c0c0 = DAT_0096c0c0 ^ 0x3f;
        DAT_0096c0c4 = '\0';
        DAT_0096c088 = DAT_0096c088 ^ 0x9b77efa71fa53b3f;
        DAT_0096c0c1 = DAT_0096c0c1 ^ 0x3b;
        DAT_0096c098 = DAT_0096c098 ^ 0x9b77efa71fa53b3f;
        DAT_0096c0a0 = DAT_0096c0a0 ^ 0x9b77efa71fa53b3f;
                    /* try { // try from 00527b70 to 00627b8b has its CatchHandler @ 00528da0 */
        DAT_0096c0c2 = DAT_0096c0c2 ^ 0xa5;
        DAT_0096c0a8 = DAT_0096c0a8 ^ 0x9b77efa71fa53b3f;
        DAT_0096c0b0 = DAT_0096c0b0 ^ 0x9b77efa71fa53b3f;
        DAT_0096c0b8 = DAT_0096c0b8 ^ 0x9b77efa71fa53b3f;
        DAT_0096c0c3 = DAT_0096c0c3 ^ 0x1f;
      }
      DAT_0096b4f8 = &DAT_0096c068;
      FUN_00850a04(&DAT_0096b500);
    }
    FUN_00526c64(DAT_0096b4f8);
  }
  else {
    DAT_0096ae80 = 0;
    FUN_00442020();
  }
  FUN_00828ef0(&DAT_0096b9f4);
  return;
}


/* ELF VA 0x00427c38 | FUN_00527c38 */

undefined1 * FUN_00527c38(void)

{
  int iVar1;
  
                    /* try { // try from 00527c50 to 00627c6b has its CatchHandler @ 00528d8c */
  if (((DAT_0096b548 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b548), iVar1 != 0)) {
    FUN_005418d0();
    if (DAT_0096aea6 != '\0') {
      DAT_0096aea6 = '\0';
      DAT_0096aea4 = DAT_0096aea4 ^ 0x95;
                    /* try { // try from 00527ca8 to 00627caf has its CatchHandler @ 00528a5c */
      DAT_0096aea5 = DAT_0096aea5 ^ 0x43;
                    /* try { // try from 00527cb0 to 00627cf3 has its CatchHandler @ 00527874 */
    }
    DAT_0096b540 = &DAT_0096aea4;
    FUN_00850a04(&DAT_0096b548);
    return DAT_0096b540;
  }
  return DAT_0096b540;
}


/* ELF VA 0x00427cd8 | FUN_00527cd8 */

undefined1 * FUN_00527cd8(void)

{
  int iVar1;
  
  if (((DAT_0096b560 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b560), iVar1 != 0)) {
    FUN_00541960();
    if (DAT_0096aeaa != '\0') {
                    /* try { // try from 00527d30 to 00627d4b has its CatchHandler @ 00528db4 */
      DAT_0096aeaa = '\0';
      DAT_0096aea8 = DAT_0096aea8 ^ 0x3d;
      DAT_0096aea9 = DAT_0096aea9 ^ 0x33;
    }
    DAT_0096b558 = &DAT_0096aea8;
    FUN_00850a04(&DAT_0096b560);
    return DAT_0096b558;
  }
                    /* try { // try from 00527cf4 to 00627d0b has its CatchHandler @ 00528a78 */
  return DAT_0096b558;
}


/* ELF VA 0x00427d70 | FUN_00527d70 */

undefined1 * FUN_00527d70(void)

{
  int iVar1;
  
                    /* try { // try from 00527d88 to 00627d8f has its CatchHandler @ 00528a50 */
  if (((DAT_0096b578 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b578), iVar1 != 0)) {
    FUN_005419f0();
    if (DAT_0096aeae != '\0') {
      DAT_0096aeae = '\0';
      DAT_0096aeac = DAT_0096aeac ^ 0x3d;
      DAT_0096aead = DAT_0096aead ^ 0x33;
    }
    DAT_0096b570 = &DAT_0096aeac;
    FUN_00850a04(&DAT_0096b578);
                    /* try { // try from 00527e04 to 00627e1f has its CatchHandler @ 00528aa8 */
    return DAT_0096b570;
  }
                    /* try { // try from 00527d90 to 00627e03 has its CatchHandler @ 00527874 */
  return DAT_0096b570;
}


/* ELF VA 0x00427e0c | FUN_00527e0c */

undefined1 * FUN_00527e0c(void)

{
  int iVar1;
  
                    /* try { // try from 00527e24 to 00627e3b has its CatchHandler @ 00528ad8 */
  if (((DAT_0096b590 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b590), iVar1 != 0)) {
    FUN_00541a74();
    if (DAT_0096aeb2 != '\0') {
                    /* try { // try from 00527e64 to 00627e7f has its CatchHandler @ 00528cb8 */
      DAT_0096aeb2 = '\0';
      DAT_0096aeb0 = DAT_0096aeb0 ^ 0x3d;
      DAT_0096aeb1 = DAT_0096aeb1 ^ 0x33;
    }
    DAT_0096b588 = &DAT_0096aeb0;
    FUN_00850a04(&DAT_0096b590);
    return DAT_0096b588;
  }
  return DAT_0096b588;
}


/* ELF VA 0x00427ea4 | FUN_00527ea4 */

undefined1 * FUN_00527ea4(void)

{
  int iVar1;
  
                    /* try { // try from 00527ebc to 00627ec3 has its CatchHandler @ 00528a58 */
  if (((DAT_0096b5a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b5a8), iVar1 != 0)) {
    FUN_00541af8();
    if (DAT_0096aeb6 != '\0') {
      DAT_0096aeb6 = '\0';
      DAT_0096aeb4 = DAT_0096aeb4 ^ 0x3d;
      DAT_0096aeb5 = DAT_0096aeb5 ^ 0x33;
    }
    DAT_0096b5a0 = &DAT_0096aeb4;
    FUN_00850a04(&DAT_0096b5a8);
                    /* try { // try from 00527f38 to 00627f53 has its CatchHandler @ 00528bcc */
    return DAT_0096b5a0;
  }
                    /* try { // try from 00527ec4 to 00627f37 has its CatchHandler @ 00527874 */
  return DAT_0096b5a0;
}


/* ELF VA 0x00427f40 | FUN_00527f40 */

undefined1 * FUN_00527f40(void)

{
  int iVar1;
  
                    /* try { // try from 00527f58 to 00627f6f has its CatchHandler @ 00528a84 */
  if (((DAT_0096b5c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b5c0), iVar1 != 0)) {
    FUN_00541b7c();
    if (DAT_0096aeba != '\0') {
                    /* try { // try from 00527f98 to 00627fb3 has its CatchHandler @ 00528c34 */
      DAT_0096aeba = '\0';
      DAT_0096aeb8 = DAT_0096aeb8 ^ 0x31;
      DAT_0096aeb9 = DAT_0096aeb9 ^ 0xc9;
    }
    DAT_0096b5b8 = &DAT_0096aeb8;
    FUN_00850a04(&DAT_0096b5c0);
    return DAT_0096b5b8;
  }
  return DAT_0096b5b8;
}


/* ELF VA 0x00427fdc | FUN_00527fdc */

undefined1 * FUN_00527fdc(void)

{
  int iVar1;
  
                    /* try { // try from 00527ff0 to 00627ff7 has its CatchHandler @ 00528a60 */
  if (((DAT_0096b5d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b5d8), iVar1 != 0)) {
    FUN_00541c0c();
    if (DAT_0096aebe != '\0') {
      DAT_0096aebe = '\0';
      DAT_0096aebc = DAT_0096aebc ^ 0x31;
      DAT_0096aebd = DAT_0096aebd ^ 0xc9;
    }
    DAT_0096b5d0 = &DAT_0096aebc;
    FUN_00850a04(&DAT_0096b5d8);
                    /* try { // try from 0052806c to 00628087 has its CatchHandler @ 00528ab8 */
    return DAT_0096b5d0;
  }
                    /* try { // try from 00527ff8 to 0062806b has its CatchHandler @ 00527874 */
  return DAT_0096b5d0;
}


/* ELF VA 0x0042807c | FUN_0052807c */

undefined2 * FUN_0052807c(void)

{
  int iVar1;
  
                    /* try { // try from 0052808c to 006280a3 has its CatchHandler @ 00528ae4 */
  if (((DAT_0096b5f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b5f0), iVar1 != 0)) {
                    /* try { // try from 005280bc to 00628103 has its CatchHandler @ 00528e78 */
    FUN_00541c90();
    if (DAT_0096aec2 != '\0') {
      DAT_0096aec2 = '\0';
      DAT_0096aec0._0_1_ = (byte)DAT_0096aec0 ^ 0x31;
      DAT_0096aec0._1_1_ = DAT_0096aec0._1_1_ ^ 0xc9;
    }
    DAT_0096b5e8 = &DAT_0096aec0;
    FUN_00850a04(&DAT_0096b5f0);
                    /* try { // try from 00528108 to 0062811b has its CatchHandler @ 00528c2c */
    return DAT_0096b5e8;
  }
                    /* try { // try from 005280a8 to 006280b7 has its CatchHandler @ 00528b68 */
  return DAT_0096b5e8;
}


/* ELF VA 0x00428118 | FUN_00528118 */

/* WARNING: Removing unreachable block (ram,0x00528210) */
/* WARNING: Removing unreachable block (ram,0x00528240) */
/* WARNING: Removing unreachable block (ram,0x005281e4) */

undefined8 FUN_00528118(long param_1)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined8 uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  
                    /* try { // try from 00528120 to 0062813f has its CatchHandler @ 00528e60 */
  bVar3 = *(byte *)(param_1 + 8);
  uVar13 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar13 = *(ulong *)(param_1 + 0x10);
  }
  if (uVar13 < 0xa4) {
                    /* try { // try from 00528144 to 0062815b has its CatchHandler @ 00528c30 */
    bVar4 = *(byte *)(param_1 + 0x38);
    uVar1 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 0x40);
    }
                    /* try { // try from 00528160 to 0062817f has its CatchHandler @ 00528e58 */
    if ((uVar1 < 0x80) &&
       (((*(byte *)(param_1 + 0x50) & 1) == 0 || (*(ulong *)(param_1 + 0x58) < 0x80)))) {
      bVar5 = *(byte *)(param_1 + 0x20);
      uVar1 = (ulong)(bVar5 >> 1);
                    /* try { // try from 00528184 to 0062819b has its CatchHandler @ 00528c28 */
      if ((bVar5 & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 0x28);
      }
      if (uVar1 < 0x4001) {
        uVar14 = 0;
        lVar2 = param_1 + 9;
                    /* try { // try from 005281a0 to 006281bf has its CatchHandler @ 00528e5c */
        if ((bVar3 & 1) != 0) {
          lVar2 = *(long *)(param_1 + 0x18);
        }
        do {
          if (uVar13 <= uVar14) {
                    /* try { // try from 00528354 to 0062835f has its CatchHandler @ 00528844 */
            uVar13 = 0;
            lVar2 = param_1 + 0x21;
            if ((bVar5 & 1) != 0) {
              lVar2 = *(long *)(param_1 + 0x30);
            }
            while( true ) {
              if (uVar1 <= uVar13) {
                lVar2 = param_1 + 0x39;
                if ((bVar4 & 1) != 0) {
                  lVar2 = *(long *)(param_1 + 0x48);
                }
                uVar13 = FUN_005336b8(lVar2);
                if ((uVar13 & 1) == 0) {
                  return 0;
                }
                    /* try { // try from 0052851c to 00628527 has its CatchHandler @ 00528830 */
                uVar13 = (ulong)(*(byte *)(param_1 + 0x50) >> 1);
                lVar2 = param_1 + 0x51;
                if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
                  uVar13 = *(ulong *)(param_1 + 0x58);
                  lVar2 = *(long *)(param_1 + 0x60);
                }
                uVar6 = FUN_005336b8(lVar2,uVar13);
                return uVar6;
              }
              bVar3 = *(byte *)(lVar2 + uVar13);
              uVar12 = (uint)bVar3;
                    /* try { // try from 00528378 to 00628387 has its CatchHandler @ 0052896c */
              if ((byte)(bVar3 + 0x3e) < 0x1e) {
                bVar7 = false;
                bVar8 = false;
                bVar9 = false;
                uVar12 = uVar12 & 0x1f;
                lVar11 = 1;
              }
              else if ((bVar3 & 0xf0) == 0xe0) {
                bVar8 = false;
                bVar9 = false;
                    /* try { // try from 005283b4 to 006283bf has its CatchHandler @ 00528974 */
                uVar12 = uVar12 & 0xf;
                bVar7 = true;
                lVar11 = 2;
              }
              else {
                    /* try { // try from 005283d0 to 006283d7 has its CatchHandler @ 00528980 */
                if ((uVar12 + 0x10 & 0xff) < 5) {
                  bVar7 = false;
                  bVar9 = false;
                  uVar12 = uVar12 & 7;
                  bVar8 = true;
                  lVar11 = 3;
                }
                else {
                  if ((char)bVar3 < '\0') {
                    return 0;
                  }
                  bVar7 = false;
                  bVar8 = false;
                  lVar11 = 0;
                    /* try { // try from 005283fc to 00628403 has its CatchHandler @ 00528958 */
                  bVar9 = true;
                }
              }
              uVar14 = uVar13 + 1;
              if (!bVar9) {
                    /* try { // try from 0052840c to 00628423 has its CatchHandler @ 00528998 */
                if (uVar14 == uVar1) {
                  return 0;
                }
                if ((*(byte *)(lVar2 + uVar14) & 0xc0) != 0x80) {
                  return 0;
                }
                uVar12 = *(byte *)(lVar2 + uVar14) & 0x3f | uVar12 << 6;
                if (0x1d < (byte)(bVar3 + 0x3e)) {
                  if (uVar13 + 2 == uVar1) {
                    return 0;
                  }
                  uVar10 = (uint)*(byte *)(lVar2 + uVar13 + 2);
                    /* try { // try from 0052844c to 00628457 has its CatchHandler @ 005289a8 */
                  if ((uVar10 & 0xc0) != 0x80) {
                    return 0;
                  }
                  uVar12 = uVar10 & 0x3f | uVar12 << 6;
                  if (!bVar7) {
                    if (uVar13 + 3 == uVar1) {
                      return 0;
                    }
                    uVar10 = (uint)*(byte *)(lVar2 + uVar13 + 3);
                    /* try { // try from 00528470 to 00628487 has its CatchHandler @ 005289bc */
                    if ((uVar10 & 0xc0) != 0x80) {
                      return 0;
                    }
                    if (!bVar8) {
                      return 0;
                    }
                    uVar12 = uVar10 & 0x3f | uVar12 << 6;
                  }
                }
              }
              bVar9 = false;
                    /* try { // try from 0052848c to 0062849b has its CatchHandler @ 005289c8 */
              if (uVar12 < 0x800) {
                bVar9 = bVar7;
              }
              if (uVar12 < 0x80 && (byte)(bVar3 + 0x3e) < 0x1e) {
                return 0;
              }
              if (bVar9) {
                return 0;
              }
                    /* try { // try from 005284a0 to 006284b3 has its CatchHandler @ 00528a44 */
              bVar7 = false;
              if (uVar12 < 0x10000) {
                bVar7 = bVar8;
              }
              if (bVar7) {
                return 0;
              }
              if (0x10ffff < uVar12) {
                return 0;
              }
              if (uVar12 == 0) {
                return 0;
              }
                    /* try { // try from 005284b8 to 006284cb has its CatchHandler @ 00528a48 */
              if ((uVar12 & 0x3fff800) == 0xd800) {
                return 0;
              }
                    /* try { // try from 005284d0 to 006284e3 has its CatchHandler @ 00528a4c */
              if (uVar12 == 0x7f) break;
              uVar13 = uVar14 + lVar11;
              if ((uVar12 < 0x20 && uVar12 - 0xb < 0xfffffffe) && uVar12 != 0xd) {
                return 0;
              }
            }
            return 0;
          }
          bVar3 = *(byte *)(lVar2 + uVar14);
          uVar12 = (uint)bVar3;
                    /* try { // try from 005281c4 to 006281db has its CatchHandler @ 00528c24 */
          if ((byte)(bVar3 + 0x3e) < 0x1e) {
            bVar8 = false;
            bVar7 = false;
            uVar12 = uVar12 & 0x1f;
            lVar11 = 1;
                    /* try { // try from 005281e0 to 006281f7 has its CatchHandler @ 00528c20 */
LAB_00528260:
            if (uVar14 + 1 == uVar13) {
              return 0;
            }
            uVar10 = (uint)*(byte *)(lVar2 + uVar14 + 1);
                    /* try { // try from 00528274 to 0062827f has its CatchHandler @ 00528898 */
            if ((uVar10 & 0xc0) != 0x80) {
              return 0;
            }
            uVar12 = uVar10 & 0x3f | uVar12 << 6;
            if (0x1d < (byte)(bVar3 + 0x3e)) {
              if (uVar14 + 2 == uVar13) {
                return 0;
              }
              uVar10 = (uint)*(byte *)(lVar2 + uVar14 + 2);
              if ((uVar10 & 0xc0) != 0x80) {
                return 0;
              }
                    /* try { // try from 005282ac to 006282b7 has its CatchHandler @ 00528880 */
              uVar12 = uVar10 & 0x3f | uVar12 << 6;
              if (!bVar8) {
                if (uVar14 + 3 == uVar13) {
                  return 0;
                }
                uVar10 = (uint)*(byte *)(lVar2 + uVar14 + 3);
                if ((uVar10 & 0xc0) != 0x80) {
                  return 0;
                }
                if (!bVar7) {
                  return 0;
                }
                uVar12 = uVar10 & 0x3f | uVar12 << 6;
              }
            }
          }
          else {
            if ((bVar3 & 0xf0) == 0xe0) {
              bVar7 = false;
                    /* try { // try from 005281fc to 00628213 has its CatchHandler @ 00528c1c */
              uVar12 = uVar12 & 0xf;
              bVar8 = true;
              lVar11 = 2;
              goto LAB_00528260;
            }
            if ((uVar12 + 0x10 & 0xff) < 5) {
              bVar8 = false;
              uVar12 = uVar12 & 7;
              bVar7 = true;
              lVar11 = 3;
                    /* try { // try from 0052823c to 00628247 has its CatchHandler @ 005288b0 */
              goto LAB_00528260;
            }
            if ((char)bVar3 < '\0') {
              return 0;
            }
            bVar8 = false;
            bVar7 = false;
            lVar11 = 0;
          }
          bVar9 = false;
                    /* try { // try from 005282e4 to 006282ef has its CatchHandler @ 0052886c */
          if (uVar12 < 0x800) {
            bVar9 = bVar8;
          }
          if (uVar12 < 0x80 && (byte)(bVar3 + 0x3e) < 0x1e) {
            return 0;
          }
          if (bVar9) {
            return 0;
          }
          bVar8 = false;
          if (uVar12 < 0x10000) {
            bVar8 = bVar7;
          }
          if (bVar8) {
            return 0;
          }
          if (0x10ffff < uVar12) {
            return 0;
          }
          if (uVar12 == 0) {
            return 0;
          }
          if ((uVar12 & 0x3fff800) == 0xd800) {
            return 0;
          }
                    /* try { // try from 0052831c to 00628327 has its CatchHandler @ 00528858 */
          if (uVar12 == 0x7f) {
            return 0;
          }
          uVar14 = uVar14 + 1 + lVar11;
          if ((uVar12 < 0x20 && uVar12 - 0xb < 0xfffffffe) && uVar12 != 0xd) {
            return 0;
          }
        } while( true );
      }
    }
  }
  return 0;
}


/* ELF VA 0x00428538 | FUN_00528538 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00528538(long param_1,undefined8 param_2)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  ulong uVar5;
  undefined4 uVar6;
  byte *local_60;
  byte *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00528560 to 0062856b has its CatchHandler @ 00528818 */
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_00828ec4(&DAT_0096b9f4);
  if (DAT_0096c458 != '\0') {
                    /* try { // try from 00528774 to 0062877b has its CatchHandler @ 00528a68 */
    if (((DAT_0096b608 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096b608), iVar4 != 0)) {
      FUN_00542130();
                    /* try { // try from 0052878c to 0062878f has its CatchHandler @ 00528804 */
      if (DAT_0096be83 != '\0') {
        DAT_0096be83 = '\0';
        _DAT_0096be30 = _DAT_0096be30 ^ 0xcb0b4fdb6b4b3b87;
        uRam000000000096be38 = uRam000000000096be38 ^ 0xcb0b4fdb6b4b3b87;
        _DAT_0096be40 = _DAT_0096be40 ^ 0xcb0b4fdb6b4b3b87;
        uRam000000000096be48 = uRam000000000096be48 ^ 0xcb0b4fdb6b4b3b87;
        DAT_0096be80 = DAT_0096be80 ^ 0x87;
        DAT_0096be81 = DAT_0096be81 ^ 0x3b;
        DAT_0096be82 = DAT_0096be82 ^ 0x4b;
        _DAT_0096be50 = _DAT_0096be50 ^ 0xcb0b4fdb6b4b3b87;
        uRam000000000096be58 = uRam000000000096be58 ^ 0xcb0b4fdb6b4b3b87;
        _DAT_0096be60 = _DAT_0096be60 ^ 0xcb0b4fdb6b4b3b87;
        uRam000000000096be68 = uRam000000000096be68 ^ 0xcb0b4fdb6b4b3b87;
        _DAT_0096be70 = _DAT_0096be70 ^ 0xcb0b4fdb6b4b3b87;
        uRam000000000096be78 = uRam000000000096be78 ^ 0xcb0b4fdb6b4b3b87;
                    /* catch() { ... } // from try @ 0052878c with catch @ 00528804 */
      }
      DAT_0096b600 = &DAT_0096be30;
      FUN_00850a04(&DAT_0096b608);
                    /* catch() { ... } // from try @ 00528560 with catch @ 00528818 */
    }
                    /* try { // try from 005285a8 to 006285b7 has its CatchHandler @ 00528904 */
                    /* try { // try from 005285b8 to 006285c7 has its CatchHandler @ 00528900 */
    if ((DAT_0096b600 != (undefined *)0x0) && (DAT_0096c458 != '\0' || DAT_0096c808 != '\0')) {
      FUN_00526d58();
    }
    if (DAT_0096c458 != '\0') {
                    /* try { // try from 005285d0 to 006285ef has its CatchHandler @ 005288ec */
      FUN_00391690(&DAT_0096c3d8);
      DAT_0096c458 = '\0';
    }
    DAT_0096c808 = '\0';
    if (DAT_0096c840 != '\0') {
      if ((DAT_0096c820 & 1) != 0) {
        free(DAT_0096c830);
      }
      DAT_0096c840 = '\0';
    }
  }
                    /* try { // try from 00528610 to 00628617 has its CatchHandler @ 005288d4 */
  iVar4 = FUN_00541d14(&DAT_0096c760,param_1,param_2);
  if (iVar4 == 1) {
LAB_00528630:
    uVar6 = 1;
  }
  else {
    if ((iVar4 == 0) && (DAT_0096c668 != 1)) {
      uVar6 = *(undefined4 *)(param_1 + 4);
      FUN_00533ec8(&local_60,param_1);
      uVar5 = FUN_004417fc(uVar6,param_1 + 8,param_1 + 0x20,param_1 + 0x38,param_1 + 0x50,&local_60)
      ;
      pbVar3 = local_60;
      if (local_60 != (byte *)0x0) {
                    /* try { // try from 0052868c to 00628697 has its CatchHandler @ 005288fc */
        while (pbVar2 = local_58, pbVar2 != pbVar3) {
          local_58 = pbVar2 + -0x18;
          if ((*local_58 & 1) != 0) {
            free(*(void **)(pbVar2 + -8));
          }
        }
        local_58 = pbVar3;
        free(local_60);
      }
      if ((uVar5 & 1) != 0) goto LAB_00528630;
    }
    if (iVar4 == 2) {
      if (((DAT_0096b620 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096b620), iVar4 != 0)) {
        FUN_00542c54();
                    /* catch() { ... } // from try @ 0052851c with catch @ 00528830 */
        if (DAT_0096c1f2 != '\0') {
                    /* catch() { ... } // from try @ 00528354 with catch @ 00528844 */
          DAT_0096c1f2 = '\0';
                    /* catch() { ... } // from try @ 0052831c with catch @ 00528858 */
                    /* catch() { ... } // from try @ 005282e4 with catch @ 0052886c */
          _DAT_0096c190 = _DAT_0096c190 ^ 0x8d8f017d7d7f3d23;
          uRam000000000096c198 = uRam000000000096c198 ^ 0x8d8f017d7d7f3d23;
          _DAT_0096c1a0 = _DAT_0096c1a0 ^ 0x8d8f017d7d7f3d23;
          uRam000000000096c1a8 = uRam000000000096c1a8 ^ 0x8d8f017d7d7f3d23;
          DAT_0096c1f0 = DAT_0096c1f0 ^ 0x23;
          DAT_0096c1f1 = DAT_0096c1f1 ^ 0x3d;
                    /* catch() { ... } // from try @ 005282ac with catch @ 00528880 */
          _DAT_0096c1b0 = _DAT_0096c1b0 ^ 0x8d8f017d7d7f3d23;
          uRam000000000096c1b8 = uRam000000000096c1b8 ^ 0x8d8f017d7d7f3d23;
          _DAT_0096c1c0 = _DAT_0096c1c0 ^ 0x8d8f017d7d7f3d23;
          uRam000000000096c1c8 = uRam000000000096c1c8 ^ 0x8d8f017d7d7f3d23;
          _DAT_0096c1d0 = _DAT_0096c1d0 ^ 0x8d8f017d7d7f3d23;
          uRam000000000096c1d8 = uRam000000000096c1d8 ^ 0x8d8f017d7d7f3d23;
          _DAT_0096c1e0 = _DAT_0096c1e0 ^ 0x8d8f017d7d7f3d23;
          uRam000000000096c1e8 = uRam000000000096c1e8 ^ 0x8d8f017d7d7f3d23;
                    /* catch() { ... } // from try @ 00528274 with catch @ 00528898 */
        }
                    /* catch() { ... } // from try @ 0052823c with catch @ 005288b0 */
        DAT_0096b618 = &DAT_0096c190;
        FUN_00850a04(&DAT_0096b620);
      }
                    /* try { // try from 005286e8 to 006286ef has its CatchHandler @ 00528c08 */
      FUN_00526d58(DAT_0096b618);
    }
    DAT_0096ae80 = 1;
                    /* try { // try from 00528704 to 0062870b has its CatchHandler @ 00528bf8 */
    uVar5 = FUN_00541f9c(&DAT_0096c668,param_1);
    if ((uVar5 & 1) == 0) {
                    /* catch() { ... } // from try @ 0052790c with catch @ 005288c4 */
      if (((DAT_0096b638 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0096b638), iVar4 != 0)) {
        FUN_00543088();
                    /* catch() { ... } // from try @ 00528610 with catch @ 005288d4 */
        if (DAT_0096c662 != '\0') {
                    /* catch() { ... } // from try @ 005285d0 with catch @ 005288ec */
                    /* catch() { ... } // from try @ 0052868c with catch @ 005288fc */
                    /* catch() { ... } // from try @ 005285b8 with catch @ 00528900 */
          _DAT_0096c5b0 = _DAT_0096c5b0 ^ 0xc94b2db3b5a3bf4d;
          uRam000000000096c5b8 = uRam000000000096c5b8 ^ 0xc94b2db3b5a3bf4d;
                    /* catch() { ... } // from try @ 005285a8 with catch @ 00528904 */
          _DAT_0096c5c0 = _DAT_0096c5c0 ^ 0xc94b2db3b5a3bf4d;
          uRam000000000096c5c8 = uRam000000000096c5c8 ^ 0xc94b2db3b5a3bf4d;
                    /* catch() { ... } // from try @ 005279f0 with catch @ 00528908 */
                    /* catch() { ... } // from try @ 005279bc with catch @ 0052890c */
          _DAT_0096c5d0 = _DAT_0096c5d0 ^ 0xc94b2db3b5a3bf4d;
          uRam000000000096c5d8 = uRam000000000096c5d8 ^ 0xc94b2db3b5a3bf4d;
          DAT_0096c662 = '\0';
          _DAT_0096c5f0 = _DAT_0096c5f0 ^ 0xc94b2db3b5a3bf4d;
          uRam000000000096c5f8 = uRam000000000096c5f8 ^ 0xc94b2db3b5a3bf4d;
                    /* catch() { ... } // from try @ 005279a4 with catch @ 0052891c */
                    /* catch() { ... } // from try @ 0052799c with catch @ 00528920 */
          _DAT_0096c5e0 = _DAT_0096c5e0 ^ 0xc94b2db3b5a3bf4d;
          uRam000000000096c5e8 = uRam000000000096c5e8 ^ 0xc94b2db3b5a3bf4d;
                    /* catch() { ... } // from try @ 00527968 with catch @ 00528924 */
                    /* catch() { ... } // from try @ 0052794c with catch @ 00528934 */
                    /* catch() { ... } // from try @ 00527918 with catch @ 00528938 */
          _DAT_0096c600 = _DAT_0096c600 ^ 0xc94b2db3b5a3bf4d;
          uRam000000000096c608 = uRam000000000096c608 ^ 0xc94b2db3b5a3bf4d;
          _DAT_0096c610 = _DAT_0096c610 ^ 0xc94b2db3b5a3bf4d;
          uRam000000000096c618 = uRam000000000096c618 ^ 0xc94b2db3b5a3bf4d;
          _DAT_0096c620 = _DAT_0096c620 ^ 0xc94b2db3b5a3bf4d;
          uRam000000000096c628 = uRam000000000096c628 ^ 0xc94b2db3b5a3bf4d;
          DAT_0096c660._0_1_ = (byte)DAT_0096c660 ^ 0x4d;
          DAT_0096c660._1_1_ = DAT_0096c660._1_1_ ^ 0xbf;
                    /* catch() { ... } // from try @ 005278cc with catch @ 00528948 */
                    /* catch() { ... } // from try @ 005283fc with catch @ 00528958 */
          _DAT_0096c630 = _DAT_0096c630 ^ 0xc94b2db3b5a3bf4d;
          uRam000000000096c638 = uRam000000000096c638 ^ 0xc94b2db3b5a3bf4d;
          _DAT_0096c640 = _DAT_0096c640 ^ 0xc94b2db3b5a3bf4d;
          uRam000000000096c648 = uRam000000000096c648 ^ 0xc94b2db3b5a3bf4d;
          _DAT_0096c650 = _DAT_0096c650 ^ 0xc94b2db3b5a3bf4d;
          uRam000000000096c658 = uRam000000000096c658 ^ 0xc94b2db3b5a3bf4d;
                    /* catch() { ... } // from try @ 005284e8 with catch @ 00528968 */
                    /* catch() { ... } // from try @ 00528378 with catch @ 0052896c */
                    /* catch() { ... } // from try @ 005283b4 with catch @ 00528974 */
        }
                    /* catch() { ... } // from try @ 005283d0 with catch @ 00528980 */
        DAT_0096b630 = &DAT_0096c5b0;
        FUN_00850a04(&DAT_0096b638);
      }
                    /* try { // try from 00528720 to 00628727 has its CatchHandler @ 00528b58 */
      FUN_00526d58(DAT_0096b630);
    }
    uVar6 = 0;
  }
  FUN_00828ef0(&DAT_0096b9f4);
                    /* try { // try from 0052873c to 00628743 has its CatchHandler @ 00528ac8 */
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00528758 to 0062875f has its CatchHandler @ 00528a98 */
  return uVar6;
}


/* ELF VA 0x00428a00 | FUN_00528a00 */

void FUN_00528a00(long param_1)

{
  byte bVar1;
  
  if ((*(byte *)(param_1 + 0x50) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x38);
  }
  else {
                    /* catch() { ... } // from try @ 005284a0 with catch @ 00528a44 */
                    /* catch() { ... } // from try @ 005284b8 with catch @ 00528a48 */
    free(*(void **)(param_1 + 0x60));
                    /* catch() { ... } // from try @ 005284d0 with catch @ 00528a4c */
    bVar1 = *(byte *)(param_1 + 0x38);
  }
                    /* catch() { ... } // from try @ 00527d88 with catch @ 00528a50 */
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  else {
                    /* catch() { ... } // from try @ 00527ae8 with catch @ 00528a54 */
                    /* catch() { ... } // from try @ 00527ebc with catch @ 00528a58 */
    free(*(void **)(param_1 + 0x48));
                    /* catch() { ... } // from try @ 00527ca8 with catch @ 00528a5c */
    bVar1 = *(byte *)(param_1 + 0x20);
  }
                    /* catch() { ... } // from try @ 00527ff0 with catch @ 00528a60 */
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
                    /* catch() { ... } // from try @ 00527bc8 with catch @ 00528a64 */
                    /* catch() { ... } // from try @ 00528774 with catch @ 00528a68 */
    free(*(void **)(param_1 + 0x30));
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) != 0) {
                    /* catch() { ... } // from try @ 00527cf4 with catch @ 00528a78 */
                    /* catch() { ... } // from try @ 00527f58 with catch @ 00528a84 */
    free(*(void **)(param_1 + 0x18));
    return;
  }
                    /* catch() { ... } // from try @ 00527a40 with catch @ 00528a3c */
  return;
}


/* ELF VA 0x00428a88 | FUN_00528a88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00528a88(byte param_1)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00528758 with catch @ 00528a98 */
  FUN_00828ec4(&DAT_0096b9f4);
                    /* catch() { ... } // from try @ 00527e04 with catch @ 00528aa8 */
  DAT_0093c570 = param_1;
  if ((param_1 & 1) == 0) {
                    /* catch() { ... } // from try @ 0052806c with catch @ 00528ab8 */
    if (((DAT_0096b650 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b650), iVar1 != 0)) {
      FUN_00543160();
      if (DAT_0096bf46 != '\0') {
        DAT_0096bf46 = '\0';
                    /* catch() { ... } // from try @ 00528b74 with catch @ 00528bc8 */
                    /* catch() { ... } // from try @ 00527f38 with catch @ 00528bcc */
        DAT_0096bf44 = DAT_0096bf44 ^ 0x87;
                    /* catch() { ... } // from try @ 00527c14 with catch @ 00528bdc */
        _DAT_0096bef0 = _DAT_0096bef0 ^ 0x39f9ff878333bf07;
        uRam000000000096bef8 = uRam000000000096bef8 ^ 0x39f9ff878333bf07;
        _DAT_0096bf00 = _DAT_0096bf00 ^ 0x39f9ff878333bf07;
        uRam000000000096bf08 = uRam000000000096bf08 ^ 0x39f9ff878333bf07;
                    /* catch() { ... } // from try @ 00527b34 with catch @ 00528be8 */
        DAT_0096bf45 = ~DAT_0096bf45;
        _DAT_0096bf10 = _DAT_0096bf10 ^ 0x39f9ff878333bf07;
        uRam000000000096bf18 = uRam000000000096bf18 ^ 0x39f9ff878333bf07;
        _DAT_0096bf20 = _DAT_0096bf20 ^ 0x39f9ff878333bf07;
        uRam000000000096bf28 = uRam000000000096bf28 ^ 0x39f9ff878333bf07;
        _DAT_0096bf30 = _DAT_0096bf30 ^ 0x39f9ff878333bf07;
        uRam000000000096bf38 = uRam000000000096bf38 ^ 0x39f9ff878333bf07;
                    /* catch() { ... } // from try @ 00528704 with catch @ 00528bf8 */
                    /* catch() { ... } // from try @ 005286e8 with catch @ 00528c08 */
        DAT_0096bf40 = DAT_0096bf40 ^ 0x8333bf07;
      }
                    /* catch() { ... } // from try @ 00528b14 with catch @ 00528c18 */
      DAT_0096b648 = &DAT_0096bef0;
                    /* catch() { ... } // from try @ 005281fc with catch @ 00528c1c */
      FUN_00850a04(&DAT_0096b650);
                    /* catch() { ... } // from try @ 005281e0 with catch @ 00528c20 */
    }
                    /* catch() { ... } // from try @ 0052873c with catch @ 00528ac8 */
                    /* catch() { ... } // from try @ 00527e24 with catch @ 00528ad8 */
                    /* catch() { ... } // from try @ 0052808c with catch @ 00528ae4 */
    if ((DAT_0096b648 != (undefined *)0x0) && (DAT_0096c458 != '\0' || DAT_0096c808 != '\0')) {
      FUN_00526d58();
                    /* try { // try from 00528af4 to 00628b07 has its CatchHandler @ 00528b54 */
    }
    if (DAT_0096c458 != '\0') {
      FUN_00391690(&DAT_0096c3d8);
      DAT_0096c458 = '\0';
    }
                    /* try { // try from 00528b14 to 00628b37 has its CatchHandler @ 00528c18 */
    DAT_0096c808 = '\0';
    if (DAT_0096c840 != '\0') {
      if ((DAT_0096c820 & 1) != 0) {
        free(DAT_0096c830);
      }
                    /* try { // try from 00528b44 to 00628b4b has its CatchHandler @ 00528b50 */
      DAT_0096c840 = '\0';
    }
                    /* catch() { ... } // from try @ 00528b44 with catch @ 00528b50 */
                    /* catch() { ... } // from try @ 00528af4 with catch @ 00528b54 */
                    /* catch() { ... } // from try @ 005281c4 with catch @ 00528c24 */
                    /* catch() { ... } // from try @ 00528184 with catch @ 00528c28 */
                    /* catch() { ... } // from try @ 00528108 with catch @ 00528c2c */
                    /* catch() { ... } // from try @ 00528144 with catch @ 00528c30 */
    if (((DAT_0096b668 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096b668), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00527f98 with catch @ 00528c34 */
      FUN_00543530();
      if (DAT_0096bee4 != '\0') {
                    /* try { // try from 00528c4c to 00628c5f has its CatchHandler @ 00528e64 */
        DAT_0096bee4 = '\0';
                    /* try { // try from 00528c74 to 00628c97 has its CatchHandler @ 00528cb4 */
        _DAT_0096be90 = _DAT_0096be90 ^ 0x39f9ff878333bf07;
        uRam000000000096be98 = uRam000000000096be98 ^ 0x39f9ff878333bf07;
        _DAT_0096bea0 = _DAT_0096bea0 ^ 0x39f9ff878333bf07;
        uRam000000000096bea8 = uRam000000000096bea8 ^ 0x39f9ff878333bf07;
        _DAT_0096beb0 = _DAT_0096beb0 ^ 0x39f9ff878333bf07;
        uRam000000000096beb8 = uRam000000000096beb8 ^ 0x39f9ff878333bf07;
        _DAT_0096bec0 = _DAT_0096bec0 ^ 0x39f9ff878333bf07;
        uRam000000000096bec8 = uRam000000000096bec8 ^ 0x39f9ff878333bf07;
        _DAT_0096bed0 = _DAT_0096bed0 ^ 0x39f9ff878333bf07;
        uRam000000000096bed8 = uRam000000000096bed8 ^ 0x39f9ff878333bf07;
        DAT_0096bee0 = DAT_0096bee0 ^ 0x8333bf07;
      }
                    /* try { // try from 00528ca4 to 00628cab has its CatchHandler @ 00528cb0 */
      DAT_0096b660 = &DAT_0096be90;
      FUN_00850a04(&DAT_0096b668);
                    /* catch() { ... } // from try @ 00528ca4 with catch @ 00528cb0 */
    }
                    /* catch() { ... } // from try @ 00528720 with catch @ 00528b58 */
    FUN_00526c64(DAT_0096b660);
  }
                    /* catch() { ... } // from try @ 005280a8 with catch @ 00528b68 */
                    /* try { // try from 00528b74 to 00628bbf has its CatchHandler @ 00528bc8 */
  FUN_00828ef0(&DAT_0096b9f4);
  return;
}


/* ELF VA 0x00428d18 | FUN_00528d18 */

/* WARNING: Removing unreachable block (ram,0x005292f0) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00528d18(void)

{
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  undefined1 *puVar15;
  ulong *puVar16;
  byte *pbVar17;
  undefined2 *local_258;
  undefined2 *local_250;
  undefined2 *local_248;
  undefined1 local_240 [8];
  undefined1 auStack_238 [8];
  byte local_230 [16];
  void *local_220;
  byte local_218 [16];
  void *local_208;
  byte local_200;
  void *local_1f0;
  byte local_1e8;
  void *local_1d8;
  byte local_1d0;
  void *local_1c0;
  void *local_1b0;
  void *local_1a8;
  undefined4 local_198;
  undefined3 uStack_194;
  ulong local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  ulong local_178;
  undefined1 *local_170;
  undefined8 uStack_168;
  ulong local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  ulong local_148;
  long local_140;
  undefined8 uStack_138;
  ulong local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulong local_118;
  long local_110;
  undefined8 uStack_108;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e8;
  undefined8 uStack_e0;
  void *local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined1 local_a0;
  void *local_98;
  void *pvStack_90;
  undefined8 local_88;
  long local_78;
  
                    /* try { // try from 00528d28 to 00628d2f has its CatchHandler @ 00528d34 */
                    /* catch() { ... } // from try @ 00528d28 with catch @ 00528d34 */
                    /* catch() { ... } // from try @ 00528cf8 with catch @ 00528d38 */
                    /* catch() { ... } // from try @ 00527a90 with catch @ 00528d3c */
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
                    /* try { // try from 00528d4c to 00628d57 has its CatchHandler @ 00528e54 */
  if ((DAT_0096ae84 & 1) == 0) goto LAB_0052979c;
                    /* try { // try from 00528d5c to 00628d67 has its CatchHandler @ 00528d88 */
  FUN_00828ec4(&DAT_0096b9f4);
                    /* try { // try from 00528d68 to 00628dd3 has its CatchHandler @ 00527874 */
  lVar13 = FUN_00823060();
  iVar9 = FUN_0032ef08();
  uVar10 = FUN_006424dc();
                    /* catch() { ... } // from try @ 00528d5c with catch @ 00528d88 */
                    /* catch() { ... } // from try @ 00527c50 with catch @ 00528d8c */
                    /* catch() { ... } // from try @ 00527b70 with catch @ 00528da0 */
                    /* catch() { ... } // from try @ 00527d30 with catch @ 00528db4 */
  lVar13 = lVar13 / 1000000;
                    /* try { // try from 00528dd4 to 00628de7 has its CatchHandler @ 00528e6c */
                    /* try { // try from 00528df4 to 00628e07 has its CatchHandler @ 00528e70 */
                    /* try { // try from 00528e10 to 00628e23 has its CatchHandler @ 00528e74 */
  if (((((iVar9 != 0xe || ((uVar10 ^ 0xffffffff) & 1) != 0) || (DAT_0093c570 == '\0')) ||
       (DAT_00943f0c != '\0')) || ((DAT_0096aed0 != DAT_009768b0 || (DAT_0096aed4 != DAT_009768a8)))
      ) || ((5000 < (ulong)(lVar13 - DAT_0096af48) && DAT_0096af48 != 0 || (DAT_0096ea84 != '\0'))))
  {
                    /* catch() { ... } // from try @ 00528e3c with catch @ 00528e50 */
    if (((DAT_0096b680 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096b680), iVar12 != 0)) {
      FUN_005438f4();
      if (DAT_0096ba4d != '\0') {
        DAT_0096ba4d = '\0';
        DAT_0096ba48 = DAT_0096ba48 ^ 0xb9;
        DAT_0096ba20 = DAT_0096ba20 ^ 0x9799397b50199b9;
        DAT_0096ba28 = DAT_0096ba28 ^ 0x9799397b50199b9;
        DAT_0096ba4a = DAT_0096ba4a ^ 1;
        DAT_0096ba49 = DAT_0096ba49 ^ 0x99;
        DAT_0096ba30 = DAT_0096ba30 ^ 0x9799397b50199b9;
        DAT_0096ba38 = DAT_0096ba38 ^ 0x9799397b50199b9;
        DAT_0096ba40 = DAT_0096ba40 ^ 0x9799397b50199b9;
        DAT_0096ba4b = DAT_0096ba4b ^ 0xb5;
        DAT_0096ba4c = DAT_0096ba4c ^ 0x97;
      }
      DAT_0096b678 = &DAT_0096ba20;
      FUN_00850a04(&DAT_0096b680);
    }
                    /* catch() { ... } // from try @ 00528d4c with catch @ 00528e54 */
                    /* catch() { ... } // from try @ 00528160 with catch @ 00528e58 */
                    /* catch() { ... } // from try @ 005281a0 with catch @ 00528e5c */
                    /* catch() { ... } // from try @ 00528120 with catch @ 00528e60 */
                    /* catch() { ... } // from try @ 00528c4c with catch @ 00528e64 */
                    /* catch() { ... } // from try @ 00528cd8 with catch @ 00528e68 */
                    /* catch() { ... } // from try @ 00528dd4 with catch @ 00528e6c */
                    /* catch() { ... } // from try @ 00528df4 with catch @ 00528e70 */
                    /* catch() { ... } // from try @ 00528e10 with catch @ 00528e74 */
                    /* catch() { ... } // from try @ 005280bc with catch @ 00528e78 */
    if ((DAT_0096b678 != (undefined8 *)0x0) && (DAT_0096c458 != '\0' || DAT_0096c808 != '\0')) {
      FUN_00526d58();
    }
    if (DAT_0096c458 != '\0') {
      FUN_00391690(&DAT_0096c3d8);
      DAT_0096c458 = '\0';
    }
    DAT_0096c808 = '\0';
    if (DAT_0096c840 != '\0') {
      if ((_DAT_0096c820 & 1) != 0) {
        free(DAT_0096c830);
      }
      DAT_0096c840 = '\0';
    }
    if (((DAT_0096b698 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_0096b698), iVar12 != 0)) {
      FUN_00543b60();
      if (DAT_0096c2d3 != '\0') {
        DAT_0096c268 = DAT_0096c268 ^ 0x9799397b50199b9;
        DAT_0096c270 = DAT_0096c270 ^ 0x9799397b50199b9;
        DAT_0096c278 = DAT_0096c278 ^ 0x9799397b50199b9;
        DAT_0096c280 = DAT_0096c280 ^ 0x9799397b50199b9;
        DAT_0096c2d3 = '\0';
        DAT_0096c290 = DAT_0096c290 ^ 0x9799397b50199b9;
        DAT_0096c2d0 = DAT_0096c2d0 ^ 0xb9;
        DAT_0096c288 = DAT_0096c288 ^ 0x9799397b50199b9;
        DAT_0096c2d1 = DAT_0096c2d1 ^ 0x99;
        DAT_0096c2a0 = DAT_0096c2a0 ^ 0x9799397b50199b9;
        DAT_0096c298 = DAT_0096c298 ^ 0x9799397b50199b9;
        DAT_0096c2d2 = DAT_0096c2d2 ^ 1;
        DAT_0096c2a8 = DAT_0096c2a8 ^ 0x9799397b50199b9;
        DAT_0096c2b0 = DAT_0096c2b0 ^ 0x9799397b50199b9;
        DAT_0096c2b8 = DAT_0096c2b8 ^ 0x9799397b50199b9;
        DAT_0096c2c0 = DAT_0096c2c0 ^ 0x9799397b50199b9;
        DAT_0096c2c8 = DAT_0096c2c8 ^ 0x9799397b50199b9;
      }
      DAT_0096b690 = &DAT_0096c268;
      FUN_00850a04(&DAT_0096b698);
    }
    FUN_00526c64(DAT_0096b690);
    if (iVar9 != 0xe) {
      DAT_0096ae80 = 0;
    }
  }
  uVar8 = DAT_0096c3e0;
  uVar14 = DAT_0096c3d8;
  DAT_0096af48 = lVar13;
  if (DAT_0096c458 != '\0') {
    DAT_0096c3d8 = 0;
    DAT_0096c3e0 = 0;
    uStack_f8 = uVar8;
    local_100 = uVar14;
    local_f0 = DAT_0096c3e8;
    uStack_e0 = DAT_0096c3f8;
    local_e8 = DAT_0096c3f0;
    local_c0 = DAT_0096c418;
    uStack_c8 = DAT_0096c410;
    local_d0 = DAT_0096c408;
    local_d8 = DAT_0096c400;
    uStack_b0 = DAT_0096c428;
    local_b8 = DAT_0096c420;
    local_a0 = DAT_0096c438;
    DAT_0096c3e8 = (void *)0x0;
    DAT_0096c3f0 = 0;
    DAT_0096c3f8 = 0;
    DAT_0096c400 = (void *)0x0;
    DAT_0096c408 = 0;
    DAT_0096c410 = 0;
    local_a8 = DAT_0096c430;
    DAT_0096c418 = (void *)0x0;
    DAT_0096c420 = 0;
    DAT_0096c428 = 0;
    DAT_0096c430 = (void *)0x0;
    pvStack_90 = DAT_0096c448;
    local_98 = DAT_0096c440;
    local_88 = DAT_0096c450;
    DAT_0096c440 = (void *)0x0;
    DAT_0096c448 = (void *)0x0;
    DAT_0096c450 = 0;
    FUN_00391690(&DAT_0096c3d8);
    DAT_0096c458 = '\0';
    if (DAT_0096ae81 == '\x01') {
      FUN_0052a024(local_218,&local_100);
                    /* try { // try from 00528fa4 to 006290a7 has its CatchHandler @ 00528fa4
                       catch() { ... } // from try @ 00528fa4 with catch @ 00528fa4
                       catch() { ... } // from try @ 005290b0 with catch @ 00528fa4
                       catch() { ... } // from try @ 005293c0 with catch @ 00528fa4 */
      FUN_00529f5c(&DAT_0096c668,local_218);
      pvVar3 = local_1b0;
      if (local_1b0 != (void *)0x0) {
        while (local_1a8 != pvVar3) {
          FUN_0039175c((void *)((long)local_1a8 + -0xa0));
          local_1a8 = (void *)((long)local_1a8 + -0xa0);
        }
        local_1a8 = pvVar3;
        free(local_1b0);
      }
      if ((local_1d0 & 1) != 0) {
        free(local_1c0);
      }
      if ((local_1e8 & 1) != 0) {
        free(local_1d8);
      }
      if ((local_200 & 1) != 0) {
        free(local_1f0);
      }
      if ((local_218[0] & 1) != 0) {
        free(local_208);
      }
    }
    else {
      FUN_0052a1d4(&DAT_0096c760,&local_100,lVar13);
    }
    pvVar3 = (void *)((long)&local_b8 + 1);
    if ((local_b8 & 1) != 0) {
      pvVar3 = local_a8;
    }
    uVar14 = FUN_0032ee14(pvVar3);
    if ((uVar14 & 1) == 0) {
      if (DAT_0096c458 != '\0') {
        FUN_00391690(&DAT_0096c3d8);
        DAT_0096c458 = '\0';
      }
      DAT_0096c808 = '\0';
      if (DAT_0096c840 != '\0') {
        if ((_DAT_0096c820 & 1) != 0) {
                    /* try { // try from 005290a8 to 006290af has its CatchHandler @ 005293f4 */
                    /* try { // try from 005290b0 to 006290d3 has its CatchHandler @ 00528fa4 */
          free(DAT_0096c830);
        }
        DAT_0096c840 = '\0';
      }
                    /* try { // try from 005290d4 to 006290df has its CatchHandler @ 00529460 */
      if ((DAT_0096c668 == 1) && (DAT_0096c668 = 2, DAT_0096c758 != '\0')) {
        if ((DAT_0096c740 & 1) != 0) {
          free(DAT_0096c750);
        }
        if ((DAT_0096c728 & 1) != 0) {
          free(DAT_0096c738);
        }
        if ((DAT_0096c710 & 1) != 0) {
          free(DAT_0096c720);
        }
        if ((DAT_0096c6f8 & 1) != 0) {
          free(DAT_0096c708);
        }
        DAT_0096c758 = '\0';
      }
      if (((DAT_0096b6b0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0096b6b0), iVar9 != 0)) {
        FUN_00543c14();
                    /* catch() { ... } // from try @ 00529c4c with catch @ 00529c80 */
        if (DAT_0096c266 != '\0') {
          _DAT_0096c200 = _DAT_0096c200 ^ 0xbfba7eb8dbf83bf;
          uRam000000000096c208 = uRam000000000096c208 ^ 0xbfba7eb8dbf83bf;
          _DAT_0096c210 = _DAT_0096c210 ^ 0xbfba7eb8dbf83bf;
          uRam000000000096c218 = uRam000000000096c218 ^ 0xbfba7eb8dbf83bf;
          _DAT_0096c220 = _DAT_0096c220 ^ 0xbfba7eb8dbf83bf;
          uRam000000000096c228 = uRam000000000096c228 ^ 0xbfba7eb8dbf83bf;
          _DAT_0096c230 = _DAT_0096c230 ^ 0xbfba7eb8dbf83bf;
          uRam000000000096c238 = uRam000000000096c238 ^ 0xbfba7eb8dbf83bf;
          DAT_0096c266 = '\0';
          DAT_0096c25e._6_1_ = DAT_0096c25e._6_1_ ^ 0xeb;
          DAT_0096c25e._7_1_ = DAT_0096c25e._7_1_ ^ 0xa7;
          DAT_0096c25e._2_4_ = DAT_0096c25e._2_4_ ^ 0x8dbf83bf;
          _DAT_0096c240 = _DAT_0096c240 ^ 0xbfba7eb8dbf83bf;
          uRam000000000096c248 = uRam000000000096c248 ^ 0xbfba7eb8dbf83bf;
          _DAT_0096c250 = _DAT_0096c250 ^ 0xbfba7eb8dbf83bf;
          uRam000000000096c258 = uRam000000000096c258 ^ 0xbfba7eb8dbf83bf;
        }
        DAT_0096b6a8 = &DAT_0096c200;
        FUN_00850a04(&DAT_0096b6b0);
      }
      FUN_00526d58(DAT_0096b6a8);
    }
    pvVar2 = local_98;
    pvVar3 = pvStack_90;
    if (local_98 != (void *)0x0) {
      while (pvVar3 != pvVar2) {
        FUN_0039175c((void *)((long)pvVar3 + -0xa0));
        pvVar3 = (void *)((long)pvVar3 + -0xa0);
      }
      pvStack_90 = pvVar2;
      free(local_98);
    }
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    if ((local_e8 & 1) != 0) {
      free(local_d8);
    }
    if ((local_100 & 1) != 0) {
      free(local_f0);
    }
  }
  if (DAT_0096c808 != '\0') {
    if ((0x270 < (ulong)(lVar13 - DAT_0096c7f8) >> 3) ||
       ((ulong)((DAT_0096c7d0 - DAT_0096c7c8 >> 5) * 1000) <= (ulong)(lVar13 - DAT_0096c7f0))) {
      DAT_0096c808 = '\0';
      if (DAT_0096c840 != '\0') {
        if ((_DAT_0096c820 & 1) != 0) {
          free(DAT_0096c830);
        }
        DAT_0096c840 = '\0';
      }
      if (((DAT_0096b6c8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0096b6c8), iVar9 != 0)) {
        FUN_00543cc8();
                    /* catch() { ... } // from try @ 00529c5c with catch @ 00529bc8 */
        if (DAT_0096c062 != '\0') {
          DAT_0096c008 = DAT_0096c008 ^ 0xa943db0b319b81ab;
          DAT_0096c010 = DAT_0096c010 ^ 0xa943db0b319b81ab;
          DAT_0096c018 = DAT_0096c018 ^ 0xa943db0b319b81ab;
          DAT_0096c020 = DAT_0096c020 ^ 0xa943db0b319b81ab;
          DAT_0096c030 = DAT_0096c030 ^ 0xa943db0b319b81ab;
          DAT_0096c060 = DAT_0096c060 ^ 0xab;
          DAT_0096c062 = '\0';
          DAT_0096c028 = DAT_0096c028 ^ 0xa943db0b319b81ab;
          DAT_0096c061 = DAT_0096c061 ^ 0x81;
          DAT_0096c040 = DAT_0096c040 ^ 0xa943db0b319b81ab;
          DAT_0096c038 = DAT_0096c038 ^ 0xa943db0b319b81ab;
          DAT_0096c048 = DAT_0096c048 ^ 0xa943db0b319b81ab;
          DAT_0096c050 = DAT_0096c050 ^ 0xa943db0b319b81ab;
          DAT_0096c058 = DAT_0096c058 ^ 0xa943db0b319b81ab;
                    /* try { // try from 00529c4c to 00629c5b has its CatchHandler @ 00529c80 */
        }
        DAT_0096b6c0 = &DAT_0096c008;
                    /* try { // try from 00529c5c to 00629cab has its CatchHandler @ 00529bc8 */
        FUN_00850a04(&DAT_0096b6c8);
      }
      FUN_00526d58(DAT_0096b6c0);
                    /* try { // try from 0052923c to 00629247 has its CatchHandler @ 005293c0 */
      if (DAT_0096c808 == '\0') goto LAB_00529608;
    }
    pvVar3 = DAT_0096c830;
    uVar7 = DAT_0096c828;
    uVar14 = _DAT_0096c820;
    iVar12 = DAT_0096c81c;
    iVar9 = DAT_0096c818;
    uVar5 = _DAT_0096c810;
    uVar6 = DAT_0096c820;
    if (((ulong)(lVar13 - DAT_0096c7f8) >> 3 < 0x271) &&
       ((ulong)(lVar13 - DAT_0096c7f0) < (ulong)((DAT_0096c7d0 - DAT_0096c7c8 >> 5) * 1000))) {
      if (DAT_0096c840 != '\0') {
        local_198 = _DAT_0096c821;
                    /* try { // try from 0052929c to 006292a3 has its CatchHandler @ 005293ec */
        uStack_194 = (undefined3)(_DAT_0096c820 >> 0x28);
        DAT_0096c800 = DAT_0096c800 + 1;
        bVar1 = DAT_0096c838 != '\0';
        if (bVar1) {
          DAT_0096c808 = '\0';
        }
        DAT_0096c840 = '\0';
        DAT_0096c830 = (void *)0x0;
        DAT_0096c828 = 0;
        DAT_0096c7f8 = lVar13;
        uVar8 = 0;
        if ((DAT_0096b6e0 & 1) == 0) {
          _DAT_0096c820 = 0;
          DAT_0096c828 = 0;
          DAT_0096c830 = (void *)0x0;
          DAT_0096c840 = '\0';
          iVar11 = FUN_008508d4(&DAT_0096b6e0);
          uVar8 = _DAT_0096c820;
          if (iVar11 != 0) {
            FUN_005440b8();
            if (DAT_0096aec6 != '\0') {
              DAT_0096aec6 = '\0';
              DAT_0096aec4._0_1_ = (byte)DAT_0096aec4 ^ 0x39;
              DAT_0096aec4._1_1_ = DAT_0096aec4._1_1_ ^ 0x33;
            }
            DAT_0096b6d8 = &DAT_0096aec4;
            FUN_00850a04(&DAT_0096b6e0);
            uVar8 = _DAT_0096c820;
          }
        }
        _DAT_0096c820 = uVar8;
        local_130 = 0;
        uStack_128 = 0;
        local_248 = DAT_0096b6d8;
        FUN_0039b178(&local_130,&local_248);
        local_110 = (long)iVar9;
        local_120 = 0;
        local_118 = 5;
        uStack_108 = 0;
                    /* try { // try from 005293b8 to 006293bf has its CatchHandler @ 005293f8 */
        FUN_003733d0(&local_100,&local_130,2,1,2);
        local_f0 = (void *)0x0;
                    /* catch() { ... } // from try @ 0052923c with catch @ 005293c0
                       try { // try from 005293c0 to 0062948f has its CatchHandler @ 00528fa4 */
        if (((DAT_0096b6f8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0096b6f8), iVar9 != 0)) {
          FUN_00544148();
          if (DAT_0096aeca != '\0') {
            DAT_0096aeca = '\0';
            DAT_0096aec8._0_1_ = (byte)DAT_0096aec8 ^ 0x39;
            DAT_0096aec8._1_1_ = DAT_0096aec8._1_1_ ^ 0x33;
          }
          DAT_0096b6f0 = &DAT_0096aec8;
          FUN_00850a04(&DAT_0096b6f8);
        }
        local_160 = 0;
        uStack_158 = 0;
        local_250 = DAT_0096b6f0;
                    /* catch() { ... } // from try @ 0052929c with catch @ 005293ec */
        FUN_0039b178(&local_160,&local_250);
                    /* catch() { ... } // from try @ 00529330 with catch @ 005293f0 */
        local_140 = (long)iVar12;
                    /* catch() { ... } // from try @ 005290a8 with catch @ 005293f4 */
                    /* catch() { ... } // from try @ 005293b8 with catch @ 005293f8 */
        local_150 = 0;
        local_148 = 5;
        uStack_138 = 0;
                    /* catch() { ... } // from try @ 005290f8 with catch @ 00529418 */
        FUN_003733d0(&local_e8,&local_160,2,1,2);
        local_d8 = (void *)0x0;
        if (((DAT_0096b710 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0096b710), iVar9 != 0)) {
          FUN_005441cc();
          if (DAT_0096aece != '\0') {
            DAT_0096aece = '\0';
            DAT_0096aecc._0_1_ = (byte)DAT_0096aecc ^ 0x39;
            DAT_0096aecc._1_1_ = DAT_0096aecc._1_1_ ^ 0x33;
          }
          DAT_0096b708 = &DAT_0096aecc;
          FUN_00850a04(&DAT_0096b710);
        }
        local_190 = 0;
        uStack_188 = 0;
        local_258 = DAT_0096b708;
        FUN_0039b178(&local_190,&local_258);
        local_180 = 0;
                    /* catch() { ... } // from try @ 005290d4 with catch @ 00529460 */
        local_170 = (undefined1 *)0x0;
        local_178 = 3;
        puVar15 = (undefined1 *)FUN_0086ab34(0x18);
        if ((uVar14 & 1) == 0) {
          *puVar15 = uVar6;
          *(undefined8 *)(puVar15 + 8) = uVar7;
          *(void **)(puVar15 + 0x10) = pvVar3;
          *(undefined4 *)(puVar15 + 1) = local_198;
          *(uint *)(puVar15 + 4) = CONCAT31(uStack_194,local_198._3_1_);
                    /* try { // try from 00529490 to 006295a7 has its CatchHandler @ 00529490
                       catch() { ... } // from try @ 00529490 with catch @ 00529490
                       catch() { ... } // from try @ 005295ac with catch @ 00529490 */
        }
        else {
          FUN_002f188c(puVar15,pvVar3,uVar7);
        }
        uStack_168 = 0;
        local_170 = puVar15;
        FUN_003733d0(&local_d0,&local_190,2,1,2);
        local_c0 = (void *)0x0;
        FUN_003733d0(local_240,&local_100,3,1,2);
        FUN_00364420(local_230,local_240,0xffffffff,0x20,0,0);
        FUN_00366678(auStack_238,local_240[0]);
        FUN_00366678(&uStack_c8,local_d0 & 0xff);
        FUN_00366678(&uStack_e0,local_e8 & 0xff);
        FUN_00366678(&uStack_f8,local_100 & 0xff);
        FUN_00366678(&local_170,local_178 & 0xff);
        FUN_00366678(&uStack_188,local_190 & 0xff);
        FUN_00366678(&local_140,local_148 & 0xff);
        FUN_00366678(&uStack_158,local_160 & 0xff);
        FUN_00366678(&local_110,local_118 & 0xff);
        FUN_00366678(&uStack_128,local_130 & 0xff);
        pvVar2 = (void *)((ulong)local_230 | 1);
                    /* try { // try from 005295a8 to 006295ab has its CatchHandler @ 005295ec */
        if ((local_230[0] & 1) != 0) {
          pvVar2 = local_220;
        }
                    /* try { // try from 005295ac to 0062961f has its CatchHandler @ 00529490 */
        (*DAT_0096af40)(10,pvVar2);
        if (((DAT_0096b728 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0096b728), iVar9 != 0)) {
          FUN_00544250();
          if (DAT_0096bab2 != '\0') {
            DAT_0096bab2 = '\0';
            DAT_0096bab0 = DAT_0096bab0 ^ 0xcb;
            DAT_0096bab1 = DAT_0096bab1 ^ 3;
            _DAT_0096ba80 = _DAT_0096ba80 ^ 0x95fbd1d1214103cb;
            uRam000000000096ba88 = uRam000000000096ba88 ^ 0x95fbd1d1214103cb;
            _DAT_0096ba90 = _DAT_0096ba90 ^ 0x95fbd1d1214103cb;
            uRam000000000096ba98 = uRam000000000096ba98 ^ 0x95fbd1d1214103cb;
            _DAT_0096baa0 = _DAT_0096baa0 ^ 0x95fbd1d1214103cb;
            uRam000000000096baa8 = uRam000000000096baa8 ^ 0x95fbd1d1214103cb;
          }
          DAT_0096b720 = &DAT_0096ba80;
          FUN_00850a04(&DAT_0096b728);
        }
        FUN_007b14c0(DAT_0096b720,uVar5,DAT_0096c800,bVar1);
        if ((local_230[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 005295a8 with catch @ 005295ec */
          free(local_220);
        }
        if ((uVar14 & 1) != 0) {
          free(pvVar3);
        }
      }
    }
    else {
      DAT_0096c808 = '\0';
      if (DAT_0096c840 != '\0') {
        if ((_DAT_0096c820 & 1) != 0) {
          free(DAT_0096c830);
        }
        DAT_0096c840 = '\0';
                    /* try { // try from 00529330 to 0062937f has its CatchHandler @ 005293f0 */
      }
    }
  }
LAB_00529608:
  if (DAT_0096ba78 != 0) {
    do {
      puVar16 = (ulong *)(DAT_0096ba58[DAT_0096ba70 / 0xaa] + (DAT_0096ba70 % 0xaa) * 0x18);
      uStack_f8 = puVar16[1];
      local_100 = *puVar16;
      local_f0 = (void *)puVar16[2];
      puVar16[1] = 0;
      puVar16[2] = 0;
      *puVar16 = 0;
      pbVar17 = (byte *)(DAT_0096ba58[DAT_0096ba70 / 0xaa] + (DAT_0096ba70 % 0xaa) * 0x18);
      if ((*pbVar17 & 1) != 0) {
        free(*(void **)(pbVar17 + 0x10));
      }
      DAT_0096ba70 = DAT_0096ba70 + 1;
      DAT_0096ba78 = DAT_0096ba78 + -1;
      if (0x153 < DAT_0096ba70) {
        free((void *)*DAT_0096ba58);
        DAT_0096ba58 = DAT_0096ba58 + 1;
        DAT_0096ba70 = DAT_0096ba70 - 0xaa;
      }
      if (((DAT_0096b740 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0096b740), iVar9 != 0)) {
        FUN_005444f0();
        DAT_0096b738 = FUN_00544578(&DAT_0096b968);
        FUN_00850a04(&DAT_0096b740);
      }
      pvVar3 = (void *)((ulong)&local_100 | 1);
      if ((local_100 & 1) != 0) {
        pvVar3 = local_f0;
      }
      FUN_003f7670(DAT_0096b738,pvVar3);
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
    } while (DAT_0096ba78 != 0);
  }
  FUN_00828ef0(&DAT_0096b9f4);
LAB_0052979c:
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00429f5c | FUN_00529f5c */

void FUN_00529f5c(undefined4 *param_1)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  
  FUN_0052d304(param_1 + 2);
  lVar1 = *(long *)(param_1 + 0x1c);
  lVar3 = *(long *)(param_1 + 0x1e);
  while (lVar3 != lVar1) {
    lVar3 = lVar3 + -0xa0;
    FUN_0039175c(lVar3);
  }
  *(long *)(param_1 + 0x1e) = lVar1;
  if (*(char *)(param_1 + 0x3c) == '\0') goto LAB_00529fd4;
  if ((*(byte *)(param_1 + 0x36) & 1) == 0) {
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) goto LAB_0052a000;
LAB_00529fb8:
    if ((*(byte *)(param_1 + 0x2a) & 1) != 0) goto LAB_0052a010;
LAB_00529fc0:
    bVar2 = *(byte *)(param_1 + 0x24);
  }
  else {
    free(*(void **)(param_1 + 0x3a));
    if ((*(byte *)(param_1 + 0x30) & 1) == 0) goto LAB_00529fb8;
LAB_0052a000:
    free(*(void **)(param_1 + 0x34));
    if ((*(byte *)(param_1 + 0x2a) & 1) == 0) goto LAB_00529fc0;
LAB_0052a010:
    free(*(void **)(param_1 + 0x2e));
    bVar2 = *(byte *)(param_1 + 0x24);
  }
  if ((bVar2 & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  *(undefined1 *)(param_1 + 0x3c) = 0;
LAB_00529fd4:
  *param_1 = 1;
  return;
}


/* ELF VA 0x0042a024 | FUN_0052a024 */

void FUN_0052a024(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((*param_2 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar3;
    *param_1 = uVar2;
    bVar1 = param_2[0x18];
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    bVar1 = param_2[0x18];
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    param_1[5] = *(undefined8 *)(param_2 + 0x28);
    param_1[4] = uVar3;
    param_1[3] = uVar2;
    bVar1 = param_2[0x30];
  }
  else {
    FUN_002f188c(param_1 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
    bVar1 = param_2[0x30];
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x38);
    uVar2 = *(undefined8 *)(param_2 + 0x30);
    param_1[8] = *(undefined8 *)(param_2 + 0x40);
    param_1[7] = uVar3;
    param_1[6] = uVar2;
  }
  else {
                    /* catch() { ... } // from try @ 0052a158 with catch @ 0052a0c4 */
    FUN_002f188c(param_1 + 6,*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x38));
  }
  if ((param_2[0x48] & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x50);
    uVar2 = *(undefined8 *)(param_2 + 0x48);
    param_1[0xb] = *(undefined8 *)(param_2 + 0x58);
    param_1[10] = uVar3;
    param_1[9] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 9,*(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_2 + 0x50));
  }
  bVar1 = param_2[0x60];
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(byte *)(param_1 + 0xc) = bVar1;
  FUN_0053b1e4();
  return;
}


/* ELF VA 0x0042a1d4 | FUN_0052a1d4 */

undefined8 FUN_0052a1d4(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(char *)(param_1 + 0xa8) != '\0') {
    return 0;
  }
  uVar3 = FUN_0053a684(param_2,1);
  if ((uVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 0052a3c4 with catch @ 0052a334 */
    return 0;
  }
  FUN_00826250(param_1,param_2);
  FUN_00826250(param_1 + 0x18,param_2 + 0x18);
  FUN_00826250(param_1 + 0x30,param_2 + 0x30);
  FUN_00826250(param_1 + 0x48,param_2 + 0x48);
  *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_2 + 0x60);
  if (param_1 != param_2) {
    FUN_005445e0(param_1 + 0x68,*(long *)(param_2 + 0x68),*(long *)(param_2 + 0x70),
                 (*(long *)(param_2 + 0x70) - *(long *)(param_2 + 0x68) >> 5) * -0x3333333333333333)
    ;
  }
  *(undefined8 *)(param_1 + 0x98) = param_3;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 1;
  lVar1 = *(long *)(param_1 + 0x80) + 1;
  *(undefined8 *)(param_1 + 0x90) = param_3;
  *(long *)(param_1 + 0x80) = lVar1;
  *(long *)(param_1 + 0x88) = lVar1;
  if (*(char *)(param_1 + 0xe0) != '\0') {
    if ((*(byte *)(param_1 + 0xc0) & 1) != 0) {
      free(*(void **)(param_1 + 0xd0));
    }
    *(undefined1 *)(param_1 + 0xe0) = 0;
  }
  lVar1 = *(long *)(param_1 + 0xe8);
  lVar4 = *(long *)(param_1 + 0xf0);
  do {
    if (lVar4 == lVar1) {
      *(long *)(param_1 + 0xf0) = lVar1;
      return 1;
    }
    if ((*(byte *)(lVar4 + -0x18) & 1) == 0) {
      if ((*(byte *)(lVar4 + -0x30) & 1) == 0) goto LAB_0052a2d4;
LAB_0052a2f8:
      free(*(void **)(lVar4 + -0x20));
      if ((*(byte *)(lVar4 + -0x48) & 1) != 0) goto LAB_0052a308;
LAB_0052a2dc:
      bVar2 = *(byte *)(lVar4 + -0x60);
    }
    else {
      free(*(void **)(lVar4 + -8));
      if ((*(byte *)(lVar4 + -0x30) & 1) != 0) goto LAB_0052a2f8;
LAB_0052a2d4:
      if ((*(byte *)(lVar4 + -0x48) & 1) == 0) goto LAB_0052a2dc;
LAB_0052a308:
      free(*(void **)(lVar4 + -0x38));
      bVar2 = *(byte *)(lVar4 + -0x60);
    }
    if ((bVar2 & 1) != 0) {
      free(*(void **)(lVar4 + -0x50));
    }
    lVar4 = lVar4 + -0x68;
  } while( true );
}


/* ELF VA 0x0042a358 | FUN_0052a358 */

void FUN_0052a358(byte *param_1)

{
  char cVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  byte *pbVar6;
  
  FUN_00828ec4(&DAT_0096b9f4);
  FUN_00525920();
  param_1[4] = 0;
  bVar5 = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x88] = 1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
                    /* try { // try from 0052a3b4 to 0062a3c3 has its CatchHandler @ 0052a3e8 */
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
                    /* try { // try from 0052a3c4 to 0062a413 has its CatchHandler @ 0052a334 */
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  pbVar6 = param_1 + 0x90;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  pbVar6[0] = 0;
  pbVar6[1] = 0;
  pbVar6[2] = 0;
  pbVar6[3] = 0;
  pbVar6[4] = 0;
  pbVar6[5] = 0;
  pbVar6[6] = 0;
  pbVar6[7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  if ((DAT_0096ae84 & 1) != 0) {
    bVar5 = FUN_006424dc();
  }
  cVar3 = DAT_0096c808;
  cVar1 = DAT_0096c458;
                    /* catch() { ... } // from try @ 0052a3b4 with catch @ 0052a3e8 */
  *param_1 = bVar5 & 1;
  iVar2 = DAT_0096c668;
  bVar4 = DAT_0096c668 != 0;
  *(undefined8 *)(param_1 + 8) = DAT_0096c800;
  param_1[1] = cVar1 != '\0' || cVar3 != '\0';
  param_1[2] = bVar4;
  param_1[3] = iVar2 == 2;
  if (param_1 != (byte *)0x96bae8) {
    FUN_00547fb0();
  }
  FUN_00826250(param_1 + 0x28,&DAT_0096c670);
  FUN_00826250(param_1 + 0x40,&DAT_0096c688);
  FUN_00826250(param_1 + 0x58,&DAT_0096c6a0);
  FUN_00826250(param_1 + 0x70,&DAT_0096c6b8);
  param_1[0x88] = DAT_0096c6d0;
  if (param_1 + 0x28 != &DAT_0096c670) {
    FUN_005445e0(pbVar6,DAT_0096c6d8,DAT_0096c6e0,
                 (DAT_0096c6e0 - DAT_0096c6d8 >> 5) * -0x3333333333333333);
  }
  FUN_00826250(param_1 + 0xa8,&DAT_0096bb10);
  param_1[4] = DAT_0096bb28;
  FUN_00828ef0(&DAT_0096b9f4);
  return;
}


/* ELF VA 0x0042a53c | FUN_0052a53c */

void FUN_0052a53c(ulong *param_1,byte *param_2)

{
  size_t sVar1;
  byte bVar2;
  long lVar3;
  char *pcVar4;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  byte *pbVar12;
  byte *pbVar13;
  void *__dest;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *__dest_00;
  byte *local_b0;
  byte *pbStack_a8;
  byte *local_a0;
  ulong local_98;
  size_t local_90;
  void *local_88;
  byte *local_80;
  byte *pbStack_78;
  byte *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_00828ec4(&DAT_0096b9f4);
  FUN_00525920();
  if (((DAT_0096c458 == '\0') && (DAT_0096c808 == '\0')) && (DAT_0096c668 == 0)) {
    pbVar12 = param_2 + 0x30;
    uVar10 = *(ulong *)(param_2 + 0x38);
    pbVar13 = *(byte **)(param_2 + 0x40);
                    /* catch() { ... } // from try @ 0052a648 with catch @ 0052a5b8 */
    if ((*pbVar12 & 1) == 0) {
      pbVar13 = param_2 + 0x31;
      uVar10 = (ulong)(*pbVar12 >> 1);
    }
    FUN_00525a60(&local_80,pbVar13,uVar10);
    if ((*pbVar12 & 1) != 0) {
      free(*(void **)(param_2 + 0x40));
    }
    pbVar13 = param_2 + 0x48;
    bVar2 = *pbVar13;
    *(byte **)(param_2 + 0x38) = pbStack_78;
    *(byte **)pbVar12 = local_80;
    *(byte **)(param_2 + 0x40) = local_70;
    uVar10 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar10 = *(ulong *)(param_2 + 0x50);
    }
    if (uVar10 != 0) {
      lVar9 = -uVar10;
      pbVar16 = param_2 + 0x49;
      pbVar14 = param_2 + 0x49;
      if ((bVar2 & 1) != 0) {
        pbVar16 = *(byte **)(param_2 + 0x58);
        pbVar14 = *(byte **)(param_2 + 0x58);
      }
      do {
                    /* try { // try from 0052a638 to 0062a647 has its CatchHandler @ 0052a66c */
        if (0x20 < *pbVar16 || (1L << ((ulong)*pbVar16 & 0x3f) & 0x100002600U) == 0) {
          lVar11 = 0;
                    /* catch() { ... } // from try @ 0052aa58 with catch @ 0052a9c8 */
          goto LAB_0052a9d0;
        }
        bVar5 = lVar9 != -1;
        lVar9 = lVar9 + 1;
        pbVar16 = pbVar16 + 1;
                    /* try { // try from 0052a648 to 0062a697 has its CatchHandler @ 0052a5b8 */
      } while (bVar5);
    }
    goto LAB_0052a64c;
  }
                    /* catch() { ... } // from try @ 0052ac5c with catch @ 0052ac90 */
  if (((DAT_0096b758 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0096b758), iVar6 != 0)) {
    FUN_005448f0();
    if (DAT_0096bd84 != '\0') {
                    /* catch() { ... } // from try @ 0052ad4c with catch @ 0052acbc */
      DAT_0096bd38 = DAT_0096bd38 ^ 0x956387018b6dd527;
      DAT_0096bd40 = DAT_0096bd40 ^ 0x956387018b6dd527;
      DAT_0096bd80 = DAT_0096bd80 ^ 0x27;
      DAT_0096bd48 = DAT_0096bd48 ^ 0x956387018b6dd527;
      DAT_0096bd50 = DAT_0096bd50 ^ 0x956387018b6dd527;
      DAT_0096bd84 = '\0';
      DAT_0096bd58 = DAT_0096bd58 ^ 0x956387018b6dd527;
      DAT_0096bd60 = DAT_0096bd60 ^ 0x956387018b6dd527;
      DAT_0096bd81 = DAT_0096bd81 ^ 0xd5;
      DAT_0096bd68 = DAT_0096bd68 ^ 0x956387018b6dd527;
      DAT_0096bd70 = DAT_0096bd70 ^ 0x956387018b6dd527;
      DAT_0096bd78 = DAT_0096bd78 ^ 0x956387018b6dd527;
      DAT_0096bd82 = DAT_0096bd82 ^ 0x6d;
      DAT_0096bd83 = DAT_0096bd83 ^ 0x8b;
                    /* try { // try from 0052ad3c to 0062ad4b has its CatchHandler @ 0052ad70 */
    }
                    /* try { // try from 0052ad4c to 0062ad9b has its CatchHandler @ 0052acbc */
    DAT_0096b750 = (char *)&DAT_0096bd38;
    FUN_00850a04(&DAT_0096b758);
  }
  pcVar4 = DAT_0096b750;
  sVar7 = strlen(DAT_0096b750);
  if (0xffffffffffffffef < sVar7) {
    if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0052ad3c with catch @ 0052ad70 */
      FUN_002e4b14(param_1);
    }
    goto LAB_0052ae4c;
  }
                    /* catch() { ... } // from try @ 0052a85c with catch @ 0052a7cc */
  if (sVar7 < 0x17) {
    pbVar13 = (byte *)((long)param_1 + 1);
    *(byte *)param_1 = (byte)((int)sVar7 << 1);
    if (sVar7 != 0) goto LAB_0052a800;
  }
  else {
    uVar10 = (sVar7 | 0xf) + 1;
    pbVar13 = (byte *)FUN_0086ab34(uVar10);
    param_1[1] = sVar7;
    param_1[2] = (ulong)pbVar13;
    *param_1 = uVar10 | 1;
LAB_0052a800:
    memmove(pbVar13,pcVar4,sVar7);
  }
  pbVar13[sVar7] = 0;
  goto LAB_0052a814;
  while (bVar5 = lVar9 + 1 != lVar11, lVar11 = lVar11 + -1, bVar5) {
LAB_0052a9d0:
    if (0x20 < pbVar14[lVar11 + (uVar10 - 1)] ||
        (1L << ((ulong)pbVar14[lVar11 + (uVar10 - 1)] & 0x3f) & 0x100002600U) == 0) {
      pbVar14 = (byte *)(lVar11 - lVar9);
      if ((byte *)0xffffffffffffffef < pbVar14) {
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80);
        }
        goto LAB_0052ae4c;
      }
      if (pbVar14 < (byte *)0x17) {
        pbVar15 = (byte *)((ulong)&local_80 | 1);
        local_80 = (byte *)CONCAT71(local_80._1_7_,(char)((int)pbVar14 << 1));
      }
      else {
        uVar10 = ((ulong)pbVar14 | 0xf) + 1;
        pbVar15 = (byte *)FUN_0086ab34(uVar10);
        local_80 = (byte *)(uVar10 | 1);
        pbStack_78 = pbVar14;
        local_70 = pbVar15;
      }
      memmove(pbVar15,pbVar16,(size_t)pbVar14);
      pbVar15[(long)pbVar14] = 0;
      bVar2 = *pbVar13;
      goto joined_r0x0052ac3c;
    }
  }
LAB_0052a64c:
  local_80 = (byte *)((ulong)local_80._1_7_ << 8);
  *(undefined1 *)((ulong)&local_80 | 1) = 0;
  bVar2 = *pbVar13;
joined_r0x0052ac3c:
  if ((bVar2 & 1) != 0) {
                    /* catch() { ... } // from try @ 0052a638 with catch @ 0052a66c */
    free(*(void **)(param_2 + 0x58));
  }
  pbVar14 = param_2 + 0x18;
  bVar2 = *pbVar14;
  *(byte **)(param_2 + 0x50) = pbStack_78;
  *(byte **)pbVar13 = local_80;
  *(byte **)(param_2 + 0x58) = local_70;
  uVar10 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar10 = *(ulong *)(param_2 + 0x20);
  }
  if (uVar10 != 0) {
    lVar9 = -uVar10;
    pbVar15 = param_2 + 0x19;
    pbVar16 = param_2 + 0x19;
    if ((bVar2 & 1) != 0) {
      pbVar15 = *(byte **)(param_2 + 0x28);
      pbVar16 = *(byte **)(param_2 + 0x28);
    }
    do {
      if (0x20 < *pbVar15 || (1L << ((ulong)*pbVar15 & 0x3f) & 0x100002600U) == 0) {
        lVar11 = 0;
        goto LAB_0052aa14;
      }
      bVar5 = lVar9 != -1;
      lVar9 = lVar9 + 1;
      pbVar15 = pbVar15 + 1;
    } while (bVar5);
  }
  goto LAB_0052a6e4;
  while (bVar5 = lVar9 + 1 != lVar11, lVar11 = lVar11 + -1, bVar5) {
LAB_0052aa14:
    if (0x20 < pbVar16[lVar11 + (uVar10 - 1)] ||
        (1L << ((ulong)pbVar16[lVar11 + (uVar10 - 1)] & 0x3f) & 0x100002600U) == 0) {
                    /* catch() { ... } // from try @ 0052ac6c with catch @ 0052abdc */
      pbVar16 = (byte *)(lVar11 - lVar9);
      if ((byte *)0xffffffffffffffef < pbVar16) {
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80);
        }
        goto LAB_0052ae4c;
      }
      if (pbVar16 < (byte *)0x17) {
        __dest_00 = (byte *)((ulong)&local_80 | 1);
        local_80 = (byte *)CONCAT71(local_80._1_7_,(char)((int)pbVar16 << 1));
      }
      else {
        uVar10 = ((ulong)pbVar16 | 0xf) + 1;
        __dest_00 = (byte *)FUN_0086ab34(uVar10);
        local_80 = (byte *)(uVar10 | 1);
                    /* try { // try from 0052ac5c to 0062ac6b has its CatchHandler @ 0052ac90 */
        pbStack_78 = pbVar16;
        local_70 = __dest_00;
      }
                    /* try { // try from 0052ac6c to 0062acbb has its CatchHandler @ 0052abdc */
      memmove(__dest_00,pbVar15,(size_t)pbVar16);
      __dest_00[(long)pbVar16] = 0;
      bVar2 = *pbVar14;
      goto joined_r0x0052ac7c;
    }
  }
LAB_0052a6e4:
  local_80 = (byte *)((ulong)local_80._1_7_ << 8);
  *(undefined1 *)((ulong)&local_80 | 1) = 0;
  bVar2 = *pbVar14;
joined_r0x0052ac7c:
  if ((bVar2 & 1) != 0) {
    free(*(void **)(param_2 + 0x28));
  }
  *(byte **)(param_2 + 0x20) = pbStack_78;
  *(byte **)pbVar14 = local_80;
  *(byte **)(param_2 + 0x28) = local_70;
  FUN_0052ae50(param_1,param_2,1);
  bVar2 = (byte)*param_1;
  uVar10 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar10 = param_1[1];
  }
  if (uVar10 == 0) {
    if ((bVar2 & 1) != 0) {
      free((void *)param_1[2]);
    }
    local_80 = (byte *)0x0;
    pbStack_78 = (byte *)0x0;
    local_70 = (byte *)0x0;
    FUN_005482c4(&local_80,DAT_0096baf8,DAT_0096bb00,DAT_0096bb00 - DAT_0096baf8 >> 7);
    pbVar15 = pbStack_78;
    pbVar16 = local_80;
    if (local_80 == pbStack_78) {
LAB_0052a928:
      if (pbVar16 == pbVar15) goto LAB_0052a994;
      FUN_00826250(pbVar16,param_2);
      FUN_00826250(pbVar16 + 0x18,pbVar14);
      FUN_00826250(pbVar16 + 0x30,pbVar12);
      FUN_00826250(pbVar16 + 0x48,pbVar13);
      pbVar16[0x60] = param_2[0x60];
      if (pbVar16 != param_2) {
        FUN_005445e0(pbVar16 + 0x68,*(long *)(param_2 + 0x68),*(long *)(param_2 + 0x70),
                     (*(long *)(param_2 + 0x70) - *(long *)(param_2 + 0x68) >> 5) *
                     -0x3333333333333333);
      }
    }
    else {
      bVar2 = *param_2;
      sVar7 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        sVar7 = *(size_t *)(param_2 + 8);
      }
      if ((bVar2 & 1) == 0) {
        do {
          bVar2 = *pbVar16;
          sVar1 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            sVar1 = *(size_t *)(pbVar16 + 8);
          }
          if (sVar1 == sVar7) {
            if ((bVar2 & 1) == 0) {
              if (bVar2 < 2) goto LAB_0052a928;
              uVar10 = 0;
              while (pbVar16[uVar10 + 1] == (param_2 + 1)[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar2 >> 1 == uVar10) goto LAB_0052a928;
              }
            }
            else {
              iVar6 = memcmp(*(void **)(pbVar16 + 0x10),param_2 + 1,*(size_t *)(pbVar16 + 8));
              if (iVar6 == 0) goto LAB_0052a928;
            }
          }
          pbVar16 = pbVar16 + 0x80;
        } while (pbVar16 != pbVar15);
      }
      else {
        do {
          bVar2 = *pbVar16;
          sVar1 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            sVar1 = *(size_t *)(pbVar16 + 8);
          }
                    /* catch() { ... } // from try @ 0052a84c with catch @ 0052a880 */
          if (sVar1 == sVar7) {
            if ((bVar2 & 1) == 0) {
              if (bVar2 < 2) goto LAB_0052a928;
              uVar10 = 0;
              while (pbVar16[uVar10 + 1] == *(byte *)((long)*(void **)(param_2 + 0x10) + uVar10)) {
                uVar10 = uVar10 + 1;
                if (bVar2 >> 1 == uVar10) goto LAB_0052a928;
              }
            }
            else {
              iVar6 = memcmp(*(void **)(pbVar16 + 0x10),*(void **)(param_2 + 0x10),
                             *(size_t *)(pbVar16 + 8));
                    /* try { // try from 0052a85c to 0062a8ab has its CatchHandler @ 0052a7cc */
              if (iVar6 == 0) goto LAB_0052a928;
            }
          }
          pbVar16 = pbVar16 + 0x80;
        } while (pbVar16 != pbVar15);
      }
LAB_0052a994:
      if (pbVar15 < local_70) {
        FUN_0052a024(pbVar15,param_2);
        pbStack_78 = pbVar15 + 0x80;
      }
      else {
        pbStack_78 = (byte *)FUN_005483e8(&local_80,param_2);
      }
    }
    pcVar4 = DAT_0096af28;
                    /* try { // try from 0052aa58 to 0062aaa7 has its CatchHandler @ 0052a9c8 */
    sVar7 = strlen(DAT_0096af28);
    if (0xffffffffffffffef < sVar7) {
      if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_98);
      }
      goto LAB_0052ae4c;
    }
    if (sVar7 < 0x17) {
      __dest = (void *)((ulong)&local_98 | 1);
                    /* catch() { ... } // from try @ 0052aa48 with catch @ 0052aa7c */
      local_98 = CONCAT71(local_98._1_7_,(char)((int)sVar7 << 1));
      if (sVar7 != 0) goto LAB_0052aaa8;
    }
    else {
      uVar10 = (sVar7 | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar10);
      local_98 = uVar10 | 1;
      local_90 = sVar7;
      local_88 = __dest;
LAB_0052aaa8:
      memmove(__dest,pcVar4,sVar7);
    }
    local_a0 = local_70;
    pbStack_a8 = pbStack_78;
    *(undefined1 *)((long)__dest + sVar7) = 0;
    pbStack_78 = (byte *)0x0;
    local_70 = (byte *)0x0;
    local_b0 = local_80;
    local_80 = (byte *)0x0;
    uVar8 = FUN_0052b38c(&DAT_0096baf8,&local_98,&local_b0);
    uVar10 = DAT_0096bb20;
    if ((uVar8 & 1) == 0) {
      if (((byte)DAT_0096bb10 & 1) == 0) {
        uVar8 = CONCAT71(DAT_0096bb10._1_7_,(byte)DAT_0096bb10);
        param_1[1] = DAT_0096bb18;
        *param_1 = uVar8;
        param_1[2] = uVar10;
      }
      else {
        FUN_002f188c(param_1,DAT_0096bb20,DAT_0096bb18);
      }
    }
    else {
      *(undefined2 *)param_1 = 0;
    }
    pbVar12 = local_b0;
    pbVar13 = pbStack_a8;
    if (local_b0 != (byte *)0x0) {
      while (pbVar13 != pbVar12) {
        FUN_00391690(pbVar13 + -0x80);
        pbVar13 = pbVar13 + -0x80;
      }
      pbStack_a8 = pbVar12;
      free(local_b0);
    }
    if ((local_98 & 1) != 0) {
      free(local_88);
    }
    pbVar12 = local_80;
    pbVar13 = pbStack_78;
    if (local_80 != (byte *)0x0) {
      while (pbVar13 != pbVar12) {
        FUN_00391690(pbVar13 + -0x80);
        pbVar13 = pbVar13 + -0x80;
      }
      pbStack_78 = pbVar12;
      free(local_80);
    }
  }
LAB_0052a814:
  FUN_00828ef0(&DAT_0096b9f4);
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* try { // try from 0052a84c to 0062a85b has its CatchHandler @ 0052a880 */
    return;
  }
LAB_0052ae4c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0042ae50 | FUN_0052ae50 */

void FUN_0052ae50(long *param_1,byte *param_2,undefined4 param_3)

{
  byte *__s2;
  size_t sVar1;
  size_t sVar2;
  byte *__s2_00;
  byte bVar3;
  size_t sVar4;
  char *__src;
  byte *pbVar5;
  int iVar6;
  ulong uVar7;
  void *__dest;
  byte *pbVar8;
  
  uVar7 = FUN_0053a684(param_2,param_3);
  if ((uVar7 & 1) == 0) {
    if (((DAT_0096b770 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0096b770), iVar6 != 0)) {
      FUN_00544c60();
      if (DAT_0096c4fb != '\0') {
        DAT_0096c460 = DAT_0096c460 ^ 0x297b45a773fb0941;
        DAT_0096c468 = DAT_0096c468 ^ 0x297b45a773fb0941;
        DAT_0096c470 = DAT_0096c470 ^ 0x297b45a773fb0941;
        DAT_0096c478 = DAT_0096c478 ^ 0x297b45a773fb0941;
        DAT_0096c488 = DAT_0096c488 ^ 0x297b45a773fb0941;
        DAT_0096c4f8 = DAT_0096c4f8 ^ 0x41;
        DAT_0096c480 = DAT_0096c480 ^ 0x297b45a773fb0941;
        DAT_0096c4f9 = DAT_0096c4f9 ^ 9;
        DAT_0096c498 = DAT_0096c498 ^ 0x297b45a773fb0941;
        DAT_0096c490 = DAT_0096c490 ^ 0x297b45a773fb0941;
        DAT_0096c4fa = DAT_0096c4fa ^ 0xfb;
        DAT_0096c4a0 = DAT_0096c4a0 ^ 0x297b45a773fb0941;
        DAT_0096c4a8 = DAT_0096c4a8 ^ 0x297b45a773fb0941;
        DAT_0096c4fb = '\0';
        DAT_0096c4b0 = DAT_0096c4b0 ^ 0x297b45a773fb0941;
        DAT_0096c4b8 = DAT_0096c4b8 ^ 0x297b45a773fb0941;
        DAT_0096c4c0 = DAT_0096c4c0 ^ 0x297b45a773fb0941;
        DAT_0096c4c8 = DAT_0096c4c8 ^ 0x297b45a773fb0941;
        DAT_0096c4d0 = DAT_0096c4d0 ^ 0x297b45a773fb0941;
        DAT_0096c4d8 = DAT_0096c4d8 ^ 0x297b45a773fb0941;
        DAT_0096c4e0 = DAT_0096c4e0 ^ 0x297b45a773fb0941;
        DAT_0096c4e8 = DAT_0096c4e8 ^ 0x297b45a773fb0941;
        DAT_0096c4f0 = DAT_0096c4f0 ^ 0x297b45a773fb0941;
      }
      DAT_0096b768 = (char *)&DAT_0096c460;
      FUN_00850a04(&DAT_0096b770);
    }
                    /* catch() { ... } // from try @ 0052af5c with catch @ 0052aecc */
    __src = DAT_0096b768;
    uVar7 = strlen(DAT_0096b768);
  }
  else {
    uVar7 = FUN_00525cc8(param_2 + 0x30);
    pbVar5 = DAT_0096bb00;
    if ((uVar7 & 1) == 0) {
                    /* try { // try from 0052af4c to 0062af5b has its CatchHandler @ 0052af80 */
                    /* try { // try from 0052af5c to 0062afab has its CatchHandler @ 0052aecc */
      if (DAT_0096baf8 != DAT_0096bb00) {
        sVar2 = *(size_t *)(param_2 + 8);
        __s2_00 = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          __s2_00 = param_2 + 1;
          sVar2 = (ulong)(*param_2 >> 1);
        }
                    /* catch() { ... } // from try @ 0052af4c with catch @ 0052af80 */
        pbVar8 = DAT_0096baf8;
        sVar4 = (ulong)(param_2[0x30] >> 1);
        __s2 = param_2 + 0x31;
        if ((param_2[0x30] & 1) != 0) {
          sVar4 = *(size_t *)(param_2 + 0x38);
          __s2 = *(byte **)(param_2 + 0x40);
        }
        do {
          bVar3 = *pbVar8;
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = *(size_t *)(pbVar8 + 8);
          }
          if (sVar1 == sVar2) {
            if ((bVar3 & 1) == 0) {
              if (1 < bVar3) {
                uVar7 = 0;
                do {
                  if (pbVar8[uVar7 + 1] != __s2_00[uVar7]) goto LAB_0052b014;
                  uVar7 = uVar7 + 1;
                } while (bVar3 >> 1 != uVar7);
              }
            }
            else {
              iVar6 = memcmp(*(void **)(pbVar8 + 0x10),__s2_00,*(size_t *)(pbVar8 + 8));
              if (iVar6 != 0) goto LAB_0052b014;
            }
          }
          else {
LAB_0052b014:
            bVar3 = pbVar8[0x30];
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = *(size_t *)(pbVar8 + 0x38);
            }
            if (sVar1 == sVar4) {
              if ((bVar3 & 1) == 0) {
                if (bVar3 < 2) {
LAB_0052b060:
                  if (((DAT_0096b7a0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0096b7a0), iVar6 != 0)
                     ) {
                    FUN_00544dec();
                    if (DAT_0096bc92 != '\0') {
                      DAT_0096bc48 = DAT_0096bc48 ^ 0x8107f5017dbbf511;
                      DAT_0096bc50 = DAT_0096bc50 ^ 0x8107f5017dbbf511;
                      DAT_0096bc90 = DAT_0096bc90 ^ 0x11;
                      DAT_0096bc58 = DAT_0096bc58 ^ 0x8107f5017dbbf511;
                      DAT_0096bc60 = DAT_0096bc60 ^ 0x8107f5017dbbf511;
                      DAT_0096bc70 = DAT_0096bc70 ^ 0x8107f5017dbbf511;
                      DAT_0096bc92 = '\0';
                      DAT_0096bc68 = DAT_0096bc68 ^ 0x8107f5017dbbf511;
                      DAT_0096bc91 = DAT_0096bc91 ^ 0xf5;
                      DAT_0096bc78 = DAT_0096bc78 ^ 0x8107f5017dbbf511;
                      DAT_0096bc80 = DAT_0096bc80 ^ 0x8107f5017dbbf511;
                      DAT_0096bc88 = DAT_0096bc88 ^ 0x8107f5017dbbf511;
                    }
                    DAT_0096b798 = (char *)&DAT_0096bc48;
                    FUN_00850a04(&DAT_0096b7a0);
                  }
                  __src = DAT_0096b798;
                  uVar7 = strlen(DAT_0096b798);
                  goto joined_r0x0052b084;
                }
                uVar7 = 0;
                while (pbVar8[uVar7 + 0x31] == __s2[uVar7]) {
                  uVar7 = uVar7 + 1;
                  if (bVar3 >> 1 == uVar7) goto LAB_0052b060;
                }
              }
              else {
                iVar6 = memcmp(*(void **)(pbVar8 + 0x40),__s2,*(size_t *)(pbVar8 + 0x38));
                if (iVar6 == 0) goto LAB_0052b060;
              }
            }
          }
          pbVar8 = pbVar8 + 0x80;
        } while (pbVar8 != pbVar5);
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    if (((DAT_0096b788 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0096b788), iVar6 != 0)) {
      FUN_00544d2c();
      if (DAT_0096c3d5 != '\0') {
        DAT_0096c358 = DAT_0096c358 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c360 = DAT_0096c360 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c368 = DAT_0096c368 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c370 = DAT_0096c370 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c3d5 = '\0';
        DAT_0096c380 = DAT_0096c380 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c3d0 = DAT_0096c3d0 ^ 0xbd;
        DAT_0096c378 = DAT_0096c378 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c3d1 = DAT_0096c3d1 ^ 0xc9;
        DAT_0096c390 = DAT_0096c390 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c388 = DAT_0096c388 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c3d2 = DAT_0096c3d2 ^ 0x5f;
        DAT_0096c398 = DAT_0096c398 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c3a0 = DAT_0096c3a0 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c3a8 = DAT_0096c3a8 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c3b0 = DAT_0096c3b0 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c3d3 = DAT_0096c3d3 ^ 0x7b;
        DAT_0096c3d4 = DAT_0096c3d4 ^ 0xcd;
        DAT_0096c3b8 = DAT_0096c3b8 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c3c0 = DAT_0096c3c0 ^ 0x7fad1dcd7b5fc9bd;
        DAT_0096c3c8 = DAT_0096c3c8 ^ 0x7fad1dcd7b5fc9bd;
      }
      DAT_0096b780 = (char *)&DAT_0096c358;
      FUN_00850a04(&DAT_0096b788);
    }
    __src = DAT_0096b780;
    uVar7 = strlen(DAT_0096b780);
  }
joined_r0x0052b084:
  if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (uVar7 < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)uVar7 << 1);
    if (uVar7 == 0) goto LAB_0052af2c;
  }
  else {
    __dest = (void *)FUN_0086ab34((uVar7 | 0xf) + 1);
    param_1[1] = uVar7;
    param_1[2] = (long)__dest;
    *param_1 = (uVar7 | 0xf) + 2;
  }
  memmove(__dest,__src,uVar7);
LAB_0052af2c:
  *(undefined1 *)((long)__dest + uVar7) = 0;
  return;
}


/* ELF VA 0x0042b38c | FUN_0052b38c */

void FUN_0052b38c(long *param_1,byte *param_2,long *param_3)

{
  ulong uVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  byte bVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  undefined8 *puVar10;
  size_t sVar11;
  FILE *__s;
  size_t sVar12;
  void *__ptr;
  uint uVar13;
  byte *pbVar14;
  void *pvVar15;
  void *pvVar16;
  char *__filename;
  long lVar17;
  undefined8 local_140;
  undefined8 local_138;
  undefined1 local_130 [8];
  undefined1 auStack_128 [8];
  byte local_120 [8];
  ulong local_118;
  void *local_110;
  undefined1 uStack_101;
  ulong local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulong local_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  ulong local_98;
  char *local_90;
  undefined1 local_88 [8];
  undefined1 auStack_80 [8];
  undefined8 local_78;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  if ((char)param_1[6] == '\0') {
    uVar9 = FUN_005363bc(param_3);
    if ((uVar9 & 1) == 0) {
      if (((DAT_0096ab60 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0096ab60), iVar8 != 0)) {
        DAT_0096ab58 = (ulong *)FUN_0054514c(&local_a0);
        if (*(char *)((long)DAT_0096ab58 + 0x41) != '\0') {
          *(undefined1 *)((long)DAT_0096ab58 + 0x41) = 0;
          *(byte *)(DAT_0096ab58 + 8) = (byte)DAT_0096ab58[8] ^ 0x37;
          DAT_0096ab58[1] = DAT_0096ab58[1] ^ 0xbbbb8915cfcd5737;
          *DAT_0096ab58 = *DAT_0096ab58 ^ 0xbbbb8915cfcd5737;
          DAT_0096ab58[3] = DAT_0096ab58[3] ^ 0xbbbb8915cfcd5737;
          DAT_0096ab58[2] = DAT_0096ab58[2] ^ 0xbbbb8915cfcd5737;
          DAT_0096ab58[5] = DAT_0096ab58[5] ^ 0xbbbb8915cfcd5737;
          DAT_0096ab58[4] = DAT_0096ab58[4] ^ 0xbbbb8915cfcd5737;
          DAT_0096ab58[7] = DAT_0096ab58[7] ^ 0xbbbb8915cfcd5737;
          DAT_0096ab58[6] = DAT_0096ab58[6] ^ 0xbbbb8915cfcd5737;
        }
        FUN_00850a04(&DAT_0096ab60);
      }
                    /* catch() { ... } // from try @ 0052b640 with catch @ 0052b5b8 */
      thunk_FUN_00826214(param_1 + 3,DAT_0096ab58);
      goto LAB_0052b5c0;
    }
    if (((DAT_0096abc0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0096abc0), iVar8 != 0)) {
      FUN_00545474(&local_100);
      DAT_0096abb8 = FUN_00545504();
      FUN_00850a04(&DAT_0096abc0);
    }
    local_d0 = 0;
    uStack_c8 = 0;
    local_138 = DAT_0096abb8;
    FUN_0039b178(&local_d0,&local_138);
    local_c0 = 0;
    local_b8 = 5;
    local_b0 = 2;
    uStack_a8 = 0;
    FUN_003733d0(&local_a0,&local_d0,2,1,2);
    local_90 = (char *)0x0;
    if (((DAT_0096abe8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0096abe8), iVar8 != 0)) {
      FUN_00545538(&uStack_101);
      DAT_0096abe0 = FUN_00545504();
      FUN_00850a04(&DAT_0096abe8);
    }
    local_100 = 0;
    uStack_f8 = 0;
    local_140 = DAT_0096abe0;
    FUN_0039b178(&local_100,&local_140);
    lVar17 = *param_3;
    lVar4 = param_3[1];
    local_f0 = 0;
    local_e0 = (undefined8 *)0x0;
    local_e8 = 2;
    puVar10 = (undefined8 *)FUN_0086ab34(0x18);
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    FUN_005455c8(puVar10,lVar17,lVar4,lVar4 - lVar17 >> 7);
    uStack_d8 = 0;
    local_e0 = puVar10;
    FUN_003733d0(local_88,&local_100,2,1,2);
    local_78 = 0;
    FUN_003733d0(local_130,&local_a0,2,1,2);
    FUN_00364420(local_120,local_130,2,0x20,0,0);
    FUN_00366678(auStack_128,local_130[0]);
    FUN_00366678(auStack_80,local_88[0]);
    FUN_00366678(&local_98,local_a0 & 0xff);
    FUN_00366678(&local_e0,local_e8 & 0xff);
    FUN_00366678(&uStack_f8,local_100 & 0xff);
    FUN_00366678(&local_b0,local_b8 & 0xff);
    FUN_00366678(&uStack_c8,local_d0 & 0xff);
    if (((local_120[0] & 1) == 0) || (local_118 < 0x400001)) {
      if (((DAT_0096ad40 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0096ad40), iVar8 != 0)) {
        FUN_005467c0(&local_d0);
        DAT_0096ad38 = (char *)FUN_003bc178();
        FUN_00850a04(&DAT_0096ad40);
      }
      pcVar2 = DAT_0096ad38;
      bVar5 = *param_2;
      sVar12 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        sVar12 = *(size_t *)(param_2 + 8);
      }
      sVar11 = strlen(DAT_0096ad38);
      uVar9 = sVar12 + sVar11;
                    /* try { // try from 0052b630 to 0062b63f has its CatchHandler @ 0052b664 */
      if (0xffffffffffffffef < uVar9) {
        if (*(long *)(lVar6 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_a0);
        }
        goto LAB_0052be30;
      }
                    /* try { // try from 0052b640 to 0062b68f has its CatchHandler @ 0052b5b8 */
      if (uVar9 < 0x17) {
        local_98 = 0;
        uVar13 = ((uint)uVar9 & 0xff) << 1;
        local_90 = (char *)0x0;
        local_a0 = (ulong)(byte)uVar13;
      }
      else {
                    /* catch() { ... } // from try @ 0052b630 with catch @ 0052b664 */
        uVar1 = (uVar9 | 0xf) + 1;
        local_90 = (char *)FUN_0086ab34(uVar1);
        local_a0 = uVar1 | 1;
        uVar13 = (uint)local_a0 & 0xff;
        local_98 = uVar9;
      }
      __filename = (char *)((ulong)&local_a0 | 1);
      pcVar3 = __filename;
      if ((uVar13 & 1) != 0) {
        pcVar3 = local_90;
      }
      if (sVar12 != 0) {
        pbVar14 = *(byte **)(param_2 + 0x10);
        if ((bVar5 & 1) == 0) {
          pbVar14 = param_2 + 1;
        }
        memmove(pcVar3,pbVar14,sVar12);
      }
      if (sVar11 != 0) {
        memmove(pcVar3 + sVar12,pcVar2,sVar11);
      }
      (pcVar3 + sVar12)[sVar11] = '\0';
      pcVar2 = __filename;
      if ((local_a0 & 1) != 0) {
        pcVar2 = local_90;
      }
      if (((DAT_0096ad60 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0096ad60), iVar8 != 0)) {
        DAT_0096ad58 = (byte *)FUN_00546850(&local_d0);
        if (DAT_0096ad58[3] != 0) {
          DAT_0096ad58[3] = 0;
          *DAT_0096ad58 = *DAT_0096ad58 ^ 0xbd;
          DAT_0096ad58[1] = DAT_0096ad58[1] ^ 0x89;
          DAT_0096ad58[2] = DAT_0096ad58[2] ^ 0xd1;
        }
        FUN_00850a04(&DAT_0096ad60);
      }
      __s = fopen(pcVar2,(char *)DAT_0096ad58);
      if (__s == (FILE *)0x0) {
        if (((DAT_0096ad80 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0096ad80), iVar8 != 0)) {
          DAT_0096ad78 = (ulong *)FUN_005468e8(&local_d0);
          if (*(char *)((long)DAT_0096ad78 + 0x69) != '\0') {
            *(undefined1 *)((long)DAT_0096ad78 + 0x69) = 0;
            *DAT_0096ad78 = *DAT_0096ad78 ^ 0x511ff1c9e9b99147;
            DAT_0096ad78[1] = DAT_0096ad78[1] ^ 0x511ff1c9e9b99147;
            DAT_0096ad78[2] = DAT_0096ad78[2] ^ 0x511ff1c9e9b99147;
            DAT_0096ad78[3] = DAT_0096ad78[3] ^ 0x511ff1c9e9b99147;
            *(byte *)(DAT_0096ad78 + 0xd) = (byte)DAT_0096ad78[0xd] ^ 0x47;
            DAT_0096ad78[4] = DAT_0096ad78[4] ^ 0x511ff1c9e9b99147;
            DAT_0096ad78[5] = DAT_0096ad78[5] ^ 0x511ff1c9e9b99147;
            DAT_0096ad78[6] = DAT_0096ad78[6] ^ 0x511ff1c9e9b99147;
            DAT_0096ad78[7] = DAT_0096ad78[7] ^ 0x511ff1c9e9b99147;
            DAT_0096ad78[8] = DAT_0096ad78[8] ^ 0x511ff1c9e9b99147;
            DAT_0096ad78[9] = DAT_0096ad78[9] ^ 0x511ff1c9e9b99147;
            DAT_0096ad78[10] = DAT_0096ad78[10] ^ 0x511ff1c9e9b99147;
            DAT_0096ad78[0xb] = DAT_0096ad78[0xb] ^ 0x511ff1c9e9b99147;
            DAT_0096ad78[0xc] = DAT_0096ad78[0xc] ^ 0x511ff1c9e9b99147;
          }
          FUN_00850a04(&DAT_0096ad80);
        }
                    /* try { // try from 0052b7dc to 0062b7eb has its CatchHandler @ 0052b810 */
        thunk_FUN_00826214(param_1 + 3,DAT_0096ad78);
LAB_0052b7e0:
        sVar11 = 0;
      }
      else {
        sVar11 = (ulong)(local_120[0] >> 1);
        pvVar16 = (void *)((ulong)local_120 | 1);
        if ((local_120[0] & 1) != 0) {
          sVar11 = local_118;
          pvVar16 = local_110;
        }
        sVar12 = fwrite(pvVar16,1,sVar11,__s);
        sVar11 = (ulong)(local_120[0] >> 1);
        if ((local_120[0] & 1) != 0) {
          sVar11 = local_118;
        }
        iVar8 = fflush(__s);
                    /* catch() { ... } // from try @ 0052b7ec with catch @ 0052b754 */
        iVar7 = fclose(__s);
        pcVar2 = local_90;
        uVar9 = local_a0;
        if ((sVar12 != sVar11) || (iVar7 != 0 || iVar8 != 0)) {
LAB_0052b790:
          if ((uVar9 & 1) != 0) {
            __filename = pcVar2;
          }
          remove(__filename);
                    /* try { // try from 0052ba9c to 0062baab has its CatchHandler @ 0052bad0 */
          if (((DAT_0096ae08 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0096ae08), iVar8 != 0)) {
            DAT_0096ae00 = (ulong *)FUN_005469b0(&local_d0);
                    /* try { // try from 0052baac to 0062bafb has its CatchHandler @ 0052ba14 */
            if (*(char *)((long)DAT_0096ae00 + 0x5f) != '\0') {
              *(undefined1 *)((long)DAT_0096ae00 + 0x5f) = 0;
                    /* catch() { ... } // from try @ 0052ba9c with catch @ 0052bad0 */
              *(byte *)(DAT_0096ae00 + 0xb) = (byte)DAT_0096ae00[0xb] ^ 0x7d;
              *DAT_0096ae00 = *DAT_0096ae00 ^ 0x6bad4921d1a3317d;
              DAT_0096ae00[1] = DAT_0096ae00[1] ^ 0x6bad4921d1a3317d;
              DAT_0096ae00[2] = DAT_0096ae00[2] ^ 0x6bad4921d1a3317d;
              DAT_0096ae00[3] = DAT_0096ae00[3] ^ 0x6bad4921d1a3317d;
              *(byte *)((long)DAT_0096ae00 + 0x59) = *(byte *)((long)DAT_0096ae00 + 0x59) ^ 0x31;
              DAT_0096ae00[4] = DAT_0096ae00[4] ^ 0x6bad4921d1a3317d;
              DAT_0096ae00[5] = DAT_0096ae00[5] ^ 0x6bad4921d1a3317d;
              *(byte *)((long)DAT_0096ae00 + 0x5a) = *(byte *)((long)DAT_0096ae00 + 0x5a) ^ 0xa3;
              *(byte *)((long)DAT_0096ae00 + 0x5b) = *(byte *)((long)DAT_0096ae00 + 0x5b) ^ 0xd1;
              DAT_0096ae00[6] = DAT_0096ae00[6] ^ 0x6bad4921d1a3317d;
              DAT_0096ae00[7] = DAT_0096ae00[7] ^ 0x6bad4921d1a3317d;
              *(byte *)((long)DAT_0096ae00 + 0x5c) = *(byte *)((long)DAT_0096ae00 + 0x5c) ^ 0x21;
              *(byte *)((long)DAT_0096ae00 + 0x5d) = *(byte *)((long)DAT_0096ae00 + 0x5d) ^ 0x49;
              DAT_0096ae00[8] = DAT_0096ae00[8] ^ 0x6bad4921d1a3317d;
              DAT_0096ae00[9] = DAT_0096ae00[9] ^ 0x6bad4921d1a3317d;
              DAT_0096ae00[10] = DAT_0096ae00[10] ^ 0x6bad4921d1a3317d;
              *(byte *)((long)DAT_0096ae00 + 0x5e) = *(byte *)((long)DAT_0096ae00 + 0x5e) ^ 0xad;
            }
            FUN_00850a04(&DAT_0096ae08);
          }
          thunk_FUN_00826214(param_1 + 3,DAT_0096ae00);
          goto LAB_0052b7e0;
        }
        pbVar14 = *(byte **)(param_2 + 0x10);
        pcVar3 = __filename;
        if ((local_a0 & 1) != 0) {
          pcVar3 = local_90;
        }
        if ((*param_2 & 1) == 0) {
          pbVar14 = param_2 + 1;
        }
        iVar8 = rename(pcVar3,(char *)pbVar14);
        if (iVar8 != 0) goto LAB_0052b790;
        pvVar16 = (void *)*param_1;
        if (pvVar16 != (void *)0x0) {
          pvVar15 = (void *)param_1[1];
          __ptr = pvVar16;
          if (pvVar15 != pvVar16) {
            do {
              pvVar15 = (void *)((long)pvVar15 + -0x80);
              FUN_00391690(pvVar15);
            } while (pvVar15 != pvVar16);
            __ptr = (void *)*param_1;
          }
          param_1[1] = (long)pvVar16;
          free(__ptr);
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
        }
        lVar17 = *param_3;
        param_1[1] = param_3[1];
        *param_1 = lVar17;
        param_1[2] = param_3[2];
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          *(undefined2 *)(param_1 + 3) = 0;
        }
        else {
          *(undefined1 *)param_1[5] = 0;
          param_1[4] = 0;
        }
        sVar11 = 1;
      }
      if ((local_a0 & 1) != 0) {
                    /* try { // try from 0052b7ec to 0062b83b has its CatchHandler @ 0052b754 */
        free(local_90);
      }
    }
    else {
      if (((DAT_0096ace0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0096ace0), iVar8 != 0)) {
        DAT_0096acd8 = (ulong *)FUN_00546498(&local_a0);
        if (*(char *)((long)DAT_0096acd8 + 0x41) != '\0') {
          *(undefined1 *)((long)DAT_0096acd8 + 0x41) = 0;
          *(byte *)(DAT_0096acd8 + 8) = (byte)DAT_0096acd8[8] ^ 0xd;
          DAT_0096acd8[1] = DAT_0096acd8[1] ^ 0x435bd9b765c9f50d;
          *DAT_0096acd8 = *DAT_0096acd8 ^ 0x435bd9b765c9f50d;
          DAT_0096acd8[3] = DAT_0096acd8[3] ^ 0x435bd9b765c9f50d;
          DAT_0096acd8[2] = DAT_0096acd8[2] ^ 0x435bd9b765c9f50d;
          DAT_0096acd8[5] = DAT_0096acd8[5] ^ 0x435bd9b765c9f50d;
          DAT_0096acd8[4] = DAT_0096acd8[4] ^ 0x435bd9b765c9f50d;
                    /* catch() { ... } // from try @ 0052baac with catch @ 0052ba14 */
          DAT_0096acd8[7] = DAT_0096acd8[7] ^ 0x435bd9b765c9f50d;
          DAT_0096acd8[6] = DAT_0096acd8[6] ^ 0x435bd9b765c9f50d;
        }
        FUN_00850a04(&DAT_0096ace0);
      }
      thunk_FUN_00826214(param_1 + 3,DAT_0096acd8);
      sVar11 = 0;
    }
    if ((local_120[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 0052b7dc with catch @ 0052b810 */
      free(local_110);
    }
  }
  else {
LAB_0052b5c0:
    sVar11 = 0;
  }
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
LAB_0052be30:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(sVar11);
}


/* ELF VA 0x0042be40 | FUN_0052be40 */

void FUN_0052be40(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    pvVar1 = (void *)param_1[1];
    __ptr = pvVar2;
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0x80);
        FUN_00391690(pvVar1);
      } while (pvVar1 != pvVar2);
      __ptr = (void *)*param_1;
    }
    param_1[1] = pvVar2;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x0042beb4 | FUN_0052beb4 */

/* WARNING: Removing unreachable block (ram,0x0052c194) */
/* WARNING: Removing unreachable block (ram,0x0052c1b0) */

void FUN_0052beb4(ulong *param_1,byte *param_2)

{
  byte *__s2;
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  size_t sVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  void *pvVar15;
  byte *pbVar16;
  byte *local_a0;
  byte *pbStack_98;
  undefined8 local_90;
  ulong local_88;
  size_t local_80;
  void *local_78;
  byte *local_70;
  byte *pbStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  FUN_00828ec4(&DAT_0096b9f4);
  FUN_00525920();
  if (((DAT_0096c458 == '\0') && (DAT_0096c808 == '\0')) && (DAT_0096c668 == 0)) {
    local_70 = (byte *)0x0;
    pbStack_68 = (byte *)0x0;
    local_60 = 0;
    FUN_005482c4(&local_70,DAT_0096baf8,DAT_0096bb00,DAT_0096bb00 - DAT_0096baf8 >> 7);
    pbVar7 = pbStack_68;
    pbVar2 = pbStack_68;
    if (local_70 != pbStack_68) {
      bVar3 = *param_2;
      __s2 = param_2 + 1;
      sVar10 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        sVar10 = *(size_t *)(param_2 + 8);
      }
      pbVar13 = local_70;
      if ((bVar3 & 1) == 0) {
        do {
          bVar3 = *pbVar13;
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = *(size_t *)(pbVar13 + 8);
          }
          if (sVar1 == sVar10) {
            if ((bVar3 & 1) == 0) {
              if (bVar3 < 2) goto LAB_0052c0bc;
              uVar12 = 0;
              while (pbVar13[uVar12 + 1] == __s2[uVar12]) {
                uVar12 = uVar12 + 1;
                if (bVar3 >> 1 == uVar12) goto LAB_0052c0bc;
              }
            }
            else {
              iVar9 = memcmp(*(void **)(pbVar13 + 0x10),__s2,*(size_t *)(pbVar13 + 8));
              if (iVar9 == 0) goto LAB_0052c0bc;
            }
          }
          pbVar13 = pbVar13 + 0x80;
          pbVar2 = pbStack_68;
        } while (pbVar13 != pbVar7);
      }
      else {
        pvVar15 = *(void **)(param_2 + 0x10);
        do {
          bVar3 = *pbVar13;
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = *(size_t *)(pbVar13 + 8);
          }
          if (sVar1 == sVar10) {
            if ((bVar3 & 1) == 0) {
              if (bVar3 < 2) goto LAB_0052c0bc;
              uVar12 = 0;
              while (pbVar13[uVar12 + 1] == *(byte *)((long)pvVar15 + uVar12)) {
                uVar12 = uVar12 + 1;
                if (bVar3 >> 1 == uVar12) goto LAB_0052c0bc;
              }
            }
            else {
              iVar9 = memcmp(*(void **)(pbVar13 + 0x10),pvVar15,*(size_t *)(pbVar13 + 8));
              if (iVar9 == 0) goto LAB_0052c0bc;
            }
          }
          pbVar13 = pbVar13 + 0x80;
          pbVar2 = pbStack_68;
        } while (pbVar13 != pbVar7);
      }
    }
    goto LAB_0052c1d0;
  }
  if (((DAT_0096b7b8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0096b7b8), iVar9 != 0)) {
    FUN_00546dd0();
    if (DAT_0096bdd4 != '\0') {
      DAT_0096bd88 = DAT_0096bd88 ^ 0x151db3d98b8d6531;
      DAT_0096bd90 = DAT_0096bd90 ^ 0x151db3d98b8d6531;
      DAT_0096bdd0 = DAT_0096bdd0 ^ 0x31;
      DAT_0096bd98 = DAT_0096bd98 ^ 0x151db3d98b8d6531;
      DAT_0096bda0 = DAT_0096bda0 ^ 0x151db3d98b8d6531;
      DAT_0096bdd4 = '\0';
      DAT_0096bda8 = DAT_0096bda8 ^ 0x151db3d98b8d6531;
      DAT_0096bdb0 = DAT_0096bdb0 ^ 0x151db3d98b8d6531;
      DAT_0096bdd1 = DAT_0096bdd1 ^ 0x65;
      DAT_0096bdb8 = DAT_0096bdb8 ^ 0x151db3d98b8d6531;
      DAT_0096bdc0 = DAT_0096bdc0 ^ 0x151db3d98b8d6531;
      DAT_0096bdc8 = DAT_0096bdc8 ^ 0x151db3d98b8d6531;
      DAT_0096bdd2 = DAT_0096bdd2 ^ 0x8d;
                    /* catch() { ... } // from try @ 0052c4b8 with catch @ 0052c420 */
      DAT_0096bdd3 = DAT_0096bdd3 ^ 0x8b;
    }
    DAT_0096b7b0 = (char *)&DAT_0096bd88;
    FUN_00850a04(&DAT_0096b7b8);
  }
  pcVar8 = DAT_0096b7b0;
  sVar10 = strlen(DAT_0096b7b0);
  if (0xffffffffffffffef < sVar10) {
    if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_1);
    }
    goto LAB_0052c4ec;
  }
  if (sVar10 < 0x17) {
    pvVar15 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar10 << 1);
    if (sVar10 != 0) goto LAB_0052bfd0;
  }
  else {
    uVar12 = (sVar10 | 0xf) + 1;
    pvVar15 = (void *)FUN_0086ab34(uVar12);
    param_1[1] = sVar10;
    param_1[2] = (ulong)pvVar15;
    *param_1 = uVar12 | 1;
LAB_0052bfd0:
    memmove(pvVar15,pcVar8,sVar10);
  }
  *(undefined1 *)((long)pvVar15 + sVar10) = 0;
  goto LAB_0052c334;
LAB_0052c0bc:
  pbVar2 = pbStack_68;
  pbVar16 = pbVar13;
  pbVar14 = pbVar7;
  pbVar6 = pbVar13;
  if (pbVar13 != pbVar7) {
    while (pbVar6 = pbVar6 + 0x80, pbVar6 != pbVar7) {
      bVar3 = *pbVar6;
      bVar4 = *param_2;
      sVar10 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        sVar10 = *(size_t *)(pbVar13 + 0x88);
      }
      sVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
      }
      if (sVar10 == sVar1) {
        pbVar2 = __s2;
        if ((bVar4 & 1) != 0) {
          pbVar2 = *(byte **)(param_2 + 0x10);
        }
        if ((bVar3 & 1) == 0) {
          if (1 < bVar3) {
            uVar12 = 0;
            do {
              if (pbVar13[uVar12 + 0x81] != pbVar2[uVar12]) goto LAB_0052c0e4;
              uVar12 = uVar12 + 1;
            } while (bVar3 >> 1 != uVar12);
          }
        }
        else {
          iVar9 = memcmp(*(void **)(pbVar13 + 0x90),pbVar2,*(size_t *)(pbVar13 + 0x88));
          if (iVar9 != 0) goto LAB_0052c0e4;
        }
      }
      else {
LAB_0052c0e4:
        FUN_0052d304(pbVar16,pbVar6);
        pbVar16 = pbVar16 + 0x80;
      }
      pbVar13 = pbVar13 + 0x80;
      pbVar14 = pbStack_68;
    }
    pbVar2 = pbStack_68;
    if (pbVar16 != pbVar14) {
      while (pbVar2 = pbVar16, pbVar14 != pbVar16) {
        pbVar14 = pbVar14 + -0x80;
        FUN_00391690(pbVar14);
      }
    }
  }
LAB_0052c1d0:
  pbStack_68 = pbVar2;
  pcVar8 = DAT_0096af28;
  sVar10 = strlen(DAT_0096af28);
  if (0xffffffffffffffef < sVar10) {
    if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_88);
    }
    goto LAB_0052c4ec;
  }
  if (sVar10 < 0x17) {
    pvVar15 = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar10 << 1));
                    /* try { // try from 0052c204 to 0062c213 has its CatchHandler @ 0052c238 */
    if (sVar10 != 0) goto LAB_0052c22c;
  }
  else {
    uVar12 = (sVar10 | 0xf) + 1;
                    /* try { // try from 0052c214 to 0062c263 has its CatchHandler @ 0052c184 */
    pvVar15 = (void *)FUN_0086ab34(uVar12);
    local_88 = uVar12 | 1;
    local_80 = sVar10;
    local_78 = pvVar15;
LAB_0052c22c:
                    /* catch() { ... } // from try @ 0052c204 with catch @ 0052c238 */
    memmove(pvVar15,pcVar8,sVar10);
  }
  local_90 = local_60;
  pbStack_98 = pbStack_68;
  *(undefined1 *)((long)pvVar15 + sVar10) = 0;
  pbStack_68 = (byte *)0x0;
  local_60 = 0;
  local_a0 = local_70;
  local_70 = (byte *)0x0;
  uVar11 = FUN_0052b38c(&DAT_0096baf8,&local_88,&local_a0);
  uVar12 = DAT_0096bb20;
  if ((uVar11 & 1) == 0) {
    if (((byte)DAT_0096bb10 & 1) == 0) {
      uVar11 = CONCAT71(DAT_0096bb10._1_7_,(byte)DAT_0096bb10);
      param_1[1] = DAT_0096bb18;
      *param_1 = uVar11;
      param_1[2] = uVar12;
    }
    else {
      FUN_002f188c(param_1,DAT_0096bb20,DAT_0096bb18);
    }
  }
  else {
    *(undefined2 *)param_1 = 0;
  }
  pbVar2 = local_a0;
  pbVar7 = pbStack_98;
  if (local_a0 != (byte *)0x0) {
    while (pbVar7 != pbVar2) {
      FUN_00391690(pbVar7 + -0x80);
      pbVar7 = pbVar7 + -0x80;
    }
    pbStack_98 = pbVar2;
    free(local_a0);
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  pbVar2 = local_70;
  pbVar7 = pbStack_68;
  if (local_70 != (byte *)0x0) {
    while (pbVar7 != pbVar2) {
      FUN_00391690(pbVar7 + -0x80);
      pbVar7 = pbVar7 + -0x80;
    }
    pbStack_68 = pbVar2;
    free(local_70);
  }
LAB_0052c334:
  FUN_00828ef0(&DAT_0096b9f4);
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
LAB_0052c4ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

