/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x003f431c | FUN_004f431c */

void FUN_004f431c(ulong *param_1)

{
                    /* catch() { ... } // from try @ 004f42d4 with catch @ 004f4324
                       catch() { ... } // from try @ 004f431c with catch @ 004f4324
                       try { // try from 004f4324 to 005f4337 has its CatchHandler @ 004f425c */
  if (*(char *)((long)param_1 + 0x17) != '\0') {
                    /* try { // try from 004f4350 to 005f43cb has its CatchHandler @ 004f4350
                       catch() { ... } // from try @ 004f4350 with catch @ 004f4350
                       catch() { ... } // from try @ 004f4428 with catch @ 004f4350 */
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x87;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xb3;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x2d;
    param_1[1] = param_1[1] ^ 0xab2db387d5d36503;
    *param_1 = *param_1 ^ 0xab2db387d5d36503;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xd5d36503;
  }
  return;
}


/* ELF VA 0x003f438c | FUN_004f438c */

void FUN_004f438c(void)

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
  uStack_48 = 0x6e0eb0e6f3e96bdf;
  local_50 = 0x6e12b17903d93ab0;
  uStack_38 = 0x5dd189ab869bd3;
  uStack_40 = 0x6e0fb0e1f3d56ade;
  local_31 = 0xc;
  uStack_30 = 0x8d11304824987c;
                    /* try { // try from 004f43cc to 005f43df has its CatchHandler @ 004f4488 */
  if (((DAT_00963398 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963398), iVar2 != 0)) {
    FUN_004f4470(&DAT_00964c5d,&local_50);
                    /* try { // try from 004f4428 to 005f44b3 has its CatchHandler @ 004f4350 */
    __cxa_atexit(FUN_004f45b8,&DAT_00964c5d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963398);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004f43e4 to 005f4427 has its CatchHandler @ 004f4464 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f4470 | FUN_004f4470 */

void FUN_004f4470(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x27] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 004f43cc with catch @ 004f4488 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 004f44b4 to 005f4583 has its CatchHandler @ 004f44b4
                       catch(type#1 @ 00000000) { ... } // from try @ 004f44b4 with catch @ 004f44b4
                       catch(type#1 @ 00000000) { ... } // from try @ 004f4658 with catch @ 004f44b4
                        */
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
                    /* try { // try from 004f4584 to 005f458b has its CatchHandler @ 004f4708 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  return;
}


/* ELF VA 0x003f45b8 | FUN_004f45b8 */

void FUN_004f45b8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f45cc | FUN_004f45cc */

void FUN_004f45cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
                    /* try { // try from 004f45e4 to 005f45f7 has its CatchHandler @ 004f46b4 */
                    /* try { // try from 004f4600 to 005f4617 has its CatchHandler @ 004f46a4 */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x59;
                    /* try { // try from 004f4620 to 005f4637 has its CatchHandler @ 004f4694 */
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x61;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x8d;
    param_1[1] = param_1[1] ^ 0xbf8d61592357bb5f;
    *param_1 = *param_1 ^ 0xbf8d61592357bb5f;
    param_1[3] = param_1[3] ^ 0xbf8d61592357bb5f;
    param_1[2] = param_1[2] ^ 0xbf8d61592357bb5f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x2357bb5f;
  }
                    /* try { // try from 004f4640 to 005f4657 has its CatchHandler @ 004f4684 */
  return;
}


/* ELF VA 0x003f4644 | FUN_004f4644 */

void FUN_004f4644(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
                    /* try { // try from 004f4658 to 005f470b has its CatchHandler @ 004f44b4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x340edb89a15c;
  local_50 = 0x1eb135952bbef038;
  uStack_3a = 0xe5c5644702f4ecaf;
  uStack_42 = 0x1ead;
  uStack_40 = 0x3437da8ba150;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004f4640 with catch @ 004f4684
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004f45e4 with catch @ 004f46b4
                        */
  if (((DAT_009633b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009633b0), iVar2 != 0)) {
    FUN_004f4728(&DAT_00964524,&local_50);
    __cxa_atexit(FUN_004f4828,&DAT_00964524,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009633b0);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004f4620 with catch @ 004f4694
                        */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004f4600 with catch @ 004f46a4
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f4728 | FUN_004f4728 */

void FUN_004f4728(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f4828 | FUN_004f4828 */

void FUN_004f4828(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f483c | FUN_004f483c */

void FUN_004f483c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xcf23e5b50b3371d7;
    *param_1 = *param_1 ^ 0xcf23e5b50b3371d7;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xb5;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xe5;
    param_1[2] = param_1[2] ^ 0xcf23e5b50b3371d7;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xb3371d7;
  }
  return;
}


/* ELF VA 0x003f48b4 | FUN_004f48b4 */

void FUN_004f48b4(void)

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
  uStack_38 = 0xaf1d659362;
  local_40 = 0x25578dae22648d63;
  uStack_33 = 0x2657b9;
  uStack_30 = 0x7f1a659862;
  if (((DAT_009633c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009633c8), iVar2 != 0)) {
    FUN_004f4998(&DAT_00963f45,&local_40);
    __cxa_atexit(FUN_004f4a50,&DAT_00963f45,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009633c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004f4910 to 005f49a7 has its CatchHandler @ 004f4910
                       catch() { ... } // from try @ 004f4910 with catch @ 004f4910
                       catch() { ... } // from try @ 004f4b2c with catch @ 004f4910 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f4998 | FUN_004f4998 */

void FUN_004f4998(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x15] = 1;
                    /* try { // try from 004f49a8 to 005f49af has its CatchHandler @ 004f4b78 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 004f49b4 to 005f49ef has its CatchHandler @ 004f4b7c */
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


/* ELF VA 0x003f4a50 | FUN_004f4a50 */

void FUN_004f4a50(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x003f4a60 | FUN_004f4a60 */

void FUN_004f4a60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
                    /* try { // try from 004f4a70 to 005f4a73 has its CatchHandler @ 004f4b64 */
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x7f;
    param_1[1] = param_1[1] ^ 0x9b870f7fa3b513b3;
    *param_1 = *param_1 ^ 0x9b870f7fa3b513b3;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xa3b513b3;
  }
  return;
}


/* ELF VA 0x003f4ab0 | FUN_004f4ab0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f4ab0(void)

{
  int iVar1;
  
  if (((DAT_009633e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009633e0), iVar1 != 0)) {
    uRam0000000000963ce8 = 0x187b6af2864ae63;
    _DAT_00963ce0 = 0x1c5684ae12658d63;
    __cxa_atexit(FUN_004f4b8c,&DAT_00963ce0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009633e0);
    return;
  }
  return;
}


/* ELF VA 0x003f4b24 | FUN_004f4b24 */

void FUN_004f4b24(ulong *param_1)

{
                    /* try { // try from 004f4b28 to 005f4b2b has its CatchHandler @ 004f4b50 */
                    /* try { // try from 004f4b2c to 005f4ba3 has its CatchHandler @ 004f4910 */
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* catch() { ... } // from try @ 004f4b28 with catch @ 004f4b50 */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x7f;
                    /* catch() { ... } // from try @ 004f4a70 with catch @ 004f4b64 */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xf;
                    /* catch() { ... } // from try @ 004f49a8 with catch @ 004f4b78 */
                    /* catch() { ... } // from try @ 004f49b4 with catch @ 004f4b7c */
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x87;
    *param_1 = *param_1 ^ 0x9b870f7fa3b513b3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xa3b513b3;
  }
  return;
}


/* ELF VA 0x003f4b8c | FUN_004f4b8c */

void FUN_004f4b8c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f4b9c | FUN_004f4b9c */

void FUN_004f4b9c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
                    /* try { // try from 004f4ba4 to 005f4d97 has its CatchHandler @ 004f4ba4
                       catch() { ... } // from try @ 004f4ba4 with catch @ 004f4ba4
                       catch() { ... } // from try @ 004f4da0 with catch @ 004f4ba4
                       catch() { ... } // from try @ 004f526c with catch @ 004f4ba4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x56b1af21649262;
  local_50 = 0x2557b3af1365b263;
  uStack_39 = 0x87b6af2864ae6317;
  uStack_41 = 0x14;
  uStack_40 = 0x56b4af16659162;
  if (((DAT_009633f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009633f8), iVar2 != 0)) {
    FUN_004f4c80(&DAT_00964688,&local_50);
    __cxa_atexit(FUN_004f4d88,&DAT_00964688,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009633f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f4c80 | FUN_004f4c80 */

void FUN_004f4c80(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f4d88 | FUN_004f4d88 */

void FUN_004f4d88(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
                    /* try { // try from 004f4d98 to 005f4d9f has its CatchHandler @ 004f526c */
  return;
}


/* ELF VA 0x003f4d9c | FUN_004f4d9c */

void FUN_004f4d9c(ulong *param_1)

{
                    /* try { // try from 004f4da0 to 005f4daf has its CatchHandler @ 004f4ba4 */
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
                    /* try { // try from 004f4db0 to 005f4dcb has its CatchHandler @ 004f52a0 */
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x7f;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xf;
    param_1[1] = param_1[1] ^ 0x9b870f7fa3b513b3;
    *param_1 = *param_1 ^ 0x9b870f7fa3b513b3;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x87;
    param_1[2] = param_1[2] ^ 0x9b870f7fa3b513b3;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xa3b513b3;
  }
  return;
}


/* ELF VA 0x003f4e18 | FUN_004f4e18 */

void FUN_004f4e18(void)

{
  int iVar1;
  
  if (((DAT_00963410 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963410), iVar1 != 0)) {
    DAT_00963a80 = 0xbe17528b2e2eacaa;
    DAT_00963a88 = 0x14ff6e4;
    __cxa_atexit(FUN_004f4eec,&DAT_00963a80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963410);
    return;
  }
  return;
}


/* ELF VA 0x003f4e98 | FUN_004f4e98 */

void FUN_004f4e98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x89;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x8f;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x4f;
    *param_1 = *param_1 ^ 0xd1793dff5b4f8f89;
  }
  return;
}


/* ELF VA 0x003f4eec | FUN_004f4eec */

void FUN_004f4eec(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f4efc | FUN_004f4efc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f4efc(void)

{
  int iVar1;
  
  if (((DAT_00963428 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963428), iVar1 != 0)) {
    DAT_00966995 = 1;
    uRam0000000000966968 = 0xa7e139e2c420bf39;
    _DAT_00966960 = 0xf5103ae2e7212f6a;
    uRam0000000000966978 = 0xa7e138e2e2218c38;
    _DAT_00966970 = 0xc71104e37541df54;
    uRam0000000000966988 = 0xb184d18d38;
    _DAT_00966980 = 0xe6100fe3e3212f51;
    DAT_0096698d._0_3_ = 0xa7746b;
    DAT_0096698d._3_5_ = 0x337b7ede58;
    uRam0000000000966928 = 0x5a7f6bb18476dec9;
    _DAT_00966920 = 0xcf1100e3d4209a39;
    uRam0000000000966938 = 0xcc1105e3ea212f5c;
    _DAT_00966930 = 0xa77c6b13eb218d38;
    uRam0000000000966948 = 0x57ed37e2d420b139;
    _DAT_00966940 = 0xcc1103e3d2208c38;
    uRam0000000000966958 = 0xa6766b838571de68;
    _DAT_00966950 = 0xa6e139e2eb21be39;
    __cxa_atexit(FUN_004f4f9c,&DAT_00966920,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963428);
    return;
  }
  return;
}


/* ELF VA 0x003f4f9c | FUN_004f4f9c */

void FUN_004f4f9c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x6d) = 0;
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


/* ELF VA 0x003f4fbc | FUN_004f4fbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f4fbc(void)

{
  int iVar1;
  
  if (((DAT_00963440 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963440), iVar1 != 0)) {
    DAT_00966b22 = 1;
    DAT_00966b20 = 0x9d73;
    uRam0000000000966ae8 = 0xd107ed804887bdd1;
    _DAT_00966ae0 = 0xbe55bcd026e94de0;
    uRam0000000000966af8 = 0xdb07d3817786228d;
    _DAT_00966af0 = 0x4ffbdd814c87158c;
    uRam0000000000966b08 = 0xbf57bc717586288d;
    _DAT_00966b00 = 0xdf07db814c87238d;
    uRam0000000000966b18 = 0xd307dd817686bdde;
    _DAT_00966b10 = 0xbe55bcef27e64ded;
    uRam0000000000966aa8 = 0xd0074ded27e74ddc;
    _DAT_00966aa0 = 0xbef7ef8049870c8d;
    uRam0000000000966ab8 = 0xbe62bd717586288d;
    _DAT_00966ab0 = 0xec06dc8149871d8c;
    uRam0000000000966ac8 = 0xd107f781d7792a8d;
    _DAT_00966ac0 = 0xdf07ed80d7c64cd4;
    uRam0000000000966ad8 = 0xbf56bce127e84de3;
    _DAT_00966ad0 = 0xbff7dd8143872e8d;
    __cxa_atexit(FUN_004f505c,&DAT_00966aa0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963440);
    return;
  }
  return;
}


/* ELF VA 0x003f505c | FUN_004f505c */

void FUN_004f505c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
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


/* ELF VA 0x003f507c | FUN_004f507c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f507c(void)

{
  int iVar1;
  
                    /* try { // try from 004f5088 to 005f508f has its CatchHandler @ 004f52b8 */
                    /* try { // try from 004f5090 to 005f509b has its CatchHandler @ 004f52b4 */
  if (((DAT_00963458 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963458), iVar1 != 0)) {
    DAT_00966dd0 = 0x9df459f6b33ef2a3;
    DAT_00966dc8 = 0x6dfe596d4f01f3af;
    DAT_00966de0 = 0x6df7596ddb6fa1cc;
    DAT_00966dd8 = 0x3d903c9ddf6fa2cc;
    DAT_00966df0._0_7_ = 0xff59cdb200f33d;
    DAT_00966de8 = 0x591a9cfb22ef2a9;
    ram0x00966dff = 0x41a7cfb20af3ad6d;
    DAT_00966df0._7_1_ = 0x6d;
    DAT_00966df8._0_7_ = 0xf759f6b301f3a9;
                    /* try { // try from 004f50f4 to 005f50ff has its CatchHandler @ 004f5280 */
    DAT_00966e07 = 1;
    DAT_00966d90 = 0x3c903c9d4385accc;
    DAT_00966d88 = 0xc913c9de16e039f;
    DAT_00966da0 = 0x3590029cd16f03a8;
    DAT_00966d98 = 0x6dfc596ddb6f98cd;
    DAT_00966db0 = 0x91319de46e93cd;
    DAT_00966da8 = 0x91a961dd6f98cd;
    DAT_00966dc0 = 0x6dff59f0b30ff3aa;
    DAT_00966db8 = 0x6d610b9cd66f93cd;
    DAT_00966d70 = 0x6dc358cab201f3a2;
    DAT_00966d68 = 0x6d610b9cdd6fb2cd;
    DAT_00966d80 = 0x6cd058ffb301f3aa;
    DAT_00966d78 = 0x6d613c9dde6f03a5;
    __cxa_atexit(FUN_004f5124,&DAT_00966d68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963458);
    return;
  }
  return;
}


/* ELF VA 0x003f5124 | FUN_004f5124 */

void FUN_004f5124(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x97) = 0;
  *(undefined8 *)((long)param_1 + 0x8f) = 0;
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


/* ELF VA 0x003f5148 | FUN_004f5148 */

void FUN_004f5148(void)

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
  uStack_48 = 0x3b312d77272a;
  local_50 = 0x270362c02d77322b;
  uStack_3a = 0xeba14d1a754e4f54;
  uStack_42 = 0x4f61;
  uStack_40 = 0x3a9f4c1c7541;
  if (((DAT_00963470 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963470), iVar2 != 0)) {
    FUN_004f522c(&DAT_00964543,&local_50);
    __cxa_atexit(FUN_004f532c,&DAT_00964543,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963470);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f522c | FUN_004f522c */

void FUN_004f522c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 004f5264 to 005f526b has its CatchHandler @ 004f526c */
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004f4d98 with catch @ 004f526c
                       catch() { ... } // from try @ 004f5264 with catch @ 004f526c
                       try { // try from 004f526c to 005f52e7 has its CatchHandler @ 004f4ba4 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004f50f4 with catch @ 004f5280 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 004f4db0 with catch @ 004f52a0 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 004f5090 with catch @ 004f52b4 */
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 004f5088 with catch @ 004f52b8 */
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


/* ELF VA 0x003f532c | FUN_004f532c */

void FUN_004f532c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f5340 | FUN_004f5340 */

void FUN_004f5340(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x9fd3eb119da7a5fb;
    *param_1 = *param_1 ^ 0x9fd3eb119da7a5fb;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xeb;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x11;
    param_1[2] = param_1[2] ^ 0x9fd3eb119da7a5fb;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x9da7a5fb;
  }
  return;
}


/* ELF VA 0x003f53b4 | FUN_004f53b4 */

void FUN_004f53b4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7d456fb9e073ebbb;
  local_40 = 0x4a445fb8e873cabb;
                    /* try { // try from 004f53e8 to 005f5507 has its CatchHandler @ 004f53e8
                       catch() { ... } // from try @ 004f53e8 with catch @ 004f53e8
                       catch() { ... } // from try @ 004f550c with catch @ 004f53e8
                       catch() { ... } // from try @ 004f561c with catch @ 004f53e8
                       catch() { ... } // from try @ 004f56e8 with catch @ 004f53e8 */
  local_30 = 0x6b;
  if (((DAT_00963488 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963488), iVar2 != 0)) {
    FUN_004f54d0(&DAT_00963d66,&local_40);
    __cxa_atexit(FUN_004f5568,&DAT_00963d66,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963488);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f5498 | FUN_004f5498 */

void FUN_004f5498(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x6b;
    param_1[1] = param_1[1] ^ 0xcb95df695da3556b;
    *param_1 = *param_1 ^ 0xcb95df695da3556b;
  }
  return;
}


/* ELF VA 0x003f54d0 | FUN_004f54d0 */

void FUN_004f54d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 004f5508 to 005f550b has its CatchHandler @ 004f5748 */
  param_1[5] = param_2[5];
                    /* try { // try from 004f550c to 005f560f has its CatchHandler @ 004f53e8 */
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


/* ELF VA 0x003f5568 | FUN_004f5568 */

void FUN_004f5568(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003f5578 | FUN_004f5578 */

void FUN_004f5578(void)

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
  uStack_68 = 0x356a9f2b78c8f5ea;
  local_70 = 0xc6b9d2b74c8e9eb;
  uStack_58 = 0x660ef7dbd3a9abb9;
  uStack_60 = 0x6605f74a2f39f7ea;
  local_30 = 0x7b8a;
  uStack_48 = 0x96ba62a7fc8ceeb;
  local_50 = 0x86b07432fa2abba;
  uStack_38 = 0x6703f7482fa7ab84;
  uStack_40 = 0x679b912b4fc9c6eb;
  if (((DAT_009634a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009634a0), iVar2 != 0)) {
    FUN_004f5668(&DAT_00965cc0,&local_70);
                    /* try { // try from 004f5610 to 005f561b has its CatchHandler @ 004f5730 */
                    /* try { // try from 004f561c to 005f56a3 has its CatchHandler @ 004f53e8 */
    __cxa_atexit(FUN_004f5888,&DAT_00965cc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009634a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f5668 | FUN_004f5668 */

void FUN_004f5668(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x42] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004f56a4 to 005f56af has its CatchHandler @ 004f5718 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004f56dc to 005f56e7 has its CatchHandler @ 004f5700 */
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 004f56e8 to 005f575f has its CatchHandler @ 004f53e8 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 004f56dc with catch @ 004f5700 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 004f56a4 with catch @ 004f5718 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 004f5610 with catch @ 004f5730 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 004f5508 with catch @ 004f5748 */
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
                    /* try { // try from 004f585c to 005f5a3f has its CatchHandler @ 004f585c
                       catch() { ... } // from try @ 004f585c with catch @ 004f585c
                       catch() { ... } // from try @ 004f5a5c with catch @ 004f585c
                       catch() { ... } // from try @ 004f5c18 with catch @ 004f585c */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  return;
}


/* ELF VA 0x003f5888 | FUN_004f5888 */

void FUN_004f5888(undefined8 *param_1)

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


/* ELF VA 0x003f58a0 | FUN_004f58a0 */

void FUN_004f58a0(void)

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
  uStack_58 = 0xb8f4d69b41ff9b8d;
  local_60 = 0x8ef5e09ad103b48d;
  uStack_48 = 0x4168fbe8;
  uStack_50 = 0xe9a4b26bd903908d;
  uStack_3c = 0x6150fae0e99db3c3;
  local_44 = 0xe905d19b;
  uStack_40 = 0xb063fbe1;
  if (((DAT_009634b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009634b8), iVar2 != 0)) {
    FUN_004f5984(&DAT_00965110,&local_60);
    __cxa_atexit(FUN_004f5af4,&DAT_00965110,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009634b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f5984 | FUN_004f5984 */

void FUN_004f5984(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004f5a40 to 005f5a43 has its CatchHandler @ 004f5c58 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 004f5a58 to 005f5a5b has its CatchHandler @ 004f5c5c */
                    /* try { // try from 004f5a5c to 005f5bd3 has its CatchHandler @ 004f585c */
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


/* ELF VA 0x003f5af4 | FUN_004f5af4 */

void FUN_004f5af4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f5b08 | FUN_004f5b08 */

void FUN_004f5b08(void)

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
  uStack_68 = 0x44b8cc9df35d29d7;
  local_70 = 0x72b9fa9c63a106d7;
  uStack_58 = 0x1449c59d63a118d6;
  uStack_60 = 0xe5e6a86d6ba122d7;
  uStack_48 = 0x9df3ff48b7;
  local_50 = 0x15daa9f303f14885;
  uStack_3b = 0x4d69a121d747b8f8;
  uStack_43 = 0x73b9cd;
  uStack_40 = 0x9c6aa127d7;
  if (((DAT_009634d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009634d0), iVar2 != 0)) {
    FUN_004f5bf4(&DAT_00965bf8,&local_70);
    __cxa_atexit(FUN_004f5dec,&DAT_00965bf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009634d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f5bf4 | FUN_004f5bf4 */

void FUN_004f5bf4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3d] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004f5c0c to 005f5c17 has its CatchHandler @ 004f5c30 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 004f5c18 to 005f5c87 has its CatchHandler @ 004f585c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004f5c0c with catch @ 004f5c30 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004f5bd4 with catch @ 004f5c44 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 004f5a40 with catch @ 004f5c58 */
                    /* catch() { ... } // from try @ 004f5a58 with catch @ 004f5c5c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 004f5c88 to 005f5edb has its CatchHandler @ 004f5c88
                       catch() { ... } // from try @ 004f5c88 with catch @ 004f5c88
                       catch() { ... } // from try @ 004f64d0 with catch @ 004f5c88 */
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


/* ELF VA 0x003f5dec | FUN_004f5dec */

void FUN_004f5dec(undefined8 *param_1)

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


/* ELF VA 0x003f5e04 | FUN_004f5e04 */

void FUN_004f5e04(void)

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
  uStack_68 = 0xbe5e92f33df11953;
  local_70 = 0x885fa4f2ad0d3653;
  uStack_58 = 0xbd5e07accc607936;
  uStack_60 = 0xef33f703a50d1253;
  uStack_48 = 0xf29d0c1753;
  local_50 = 0x805f92f3a60d1c53;
  uStack_3b = 0x23a50d12538f5f95;
  uStack_43 = 0x875fa5;
  uStack_40 = 0xf3a30d2952;
  if (((DAT_009634e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009634e8), iVar2 != 0)) {
    FUN_004f5ef0(&DAT_00965c38,&local_70);
    __cxa_atexit(FUN_004f60e8,&DAT_00965c38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009634e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f5ef0 | FUN_004f5ef0 */

void FUN_004f5ef0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3d] = 1;
                    /* try { // try from 004f5f00 to 005f5f93 has its CatchHandler @ 004f6590 */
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
                    /* try { // try from 004f5fb8 to 005f5fd3 has its CatchHandler @ 004f6578 */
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
                    /* try { // try from 004f6018 to 005f601b has its CatchHandler @ 004f6584 */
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
                    /* try { // try from 004f606c to 005f607b has its CatchHandler @ 004f6580 */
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


/* ELF VA 0x003f60e8 | FUN_004f60e8 */

void FUN_004f60e8(undefined8 *param_1)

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


/* ELF VA 0x003f6100 | FUN_004f6100 */

void FUN_004f6100(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 004f610c to 005f62c3 has its CatchHandler @ 004f65a8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6a33796ed93f871d;
  local_40 = 0x5f324b6fdf3fae1d;
  local_30 = 0xcd;
  if (((DAT_00963500 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963500), iVar2 != 0)) {
    FUN_004f621c(&DAT_00963d78,&local_40);
    __cxa_atexit(FUN_004f62b4,&DAT_00963d78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963500);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f61e4 | FUN_004f61e4 */

void FUN_004f61e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xcd;
    param_1[1] = param_1[1] ^ 0xdfe3f5bf6bef39cd;
    *param_1 = *param_1 ^ 0xdfe3f5bf6bef39cd;
  }
  return;
}


/* ELF VA 0x003f621c | FUN_004f621c */

void FUN_004f621c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f62b4 | FUN_004f62b4 */

void FUN_004f62b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003f62c4 | FUN_004f62c4 */

void FUN_004f62c4(void)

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
                    /* try { // try from 004f62e0 to 005f62fb has its CatchHandler @ 004f65a4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xa51595c2291eb505;
  local_50 = 0xc1e5acc3101fac05;
  uStack_38 = 0xe5a7c32b1eb305;
  uStack_40 = 0xc1e5aec38b7fdd62;
  local_31 = 199;
  uStack_30 = 0x35a5c31e1f8104;
  if (((DAT_00963518 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963518), iVar2 != 0)) {
    FUN_004f63a8(&DAT_00964c85,&local_50);
    __cxa_atexit(FUN_004f64f0,&DAT_00964c85,&PTR_LOOP_008764b0);
                    /* try { // try from 004f6374 to 005f637b has its CatchHandler @ 004f6588 */
    FUN_00850a04(&DAT_00963518);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f63a8 | FUN_004f63a8 */

void FUN_004f63a8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x27] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 004f63cc to 005f63e7 has its CatchHandler @ 004f6574 */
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
                    /* try { // try from 004f642c to 005f644b has its CatchHandler @ 004f6570 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 004f644c to 005f6457 has its CatchHandler @ 004f657c */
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
                    /* try { // try from 004f64cc to 005f64cf has its CatchHandler @ 004f6588 */
                    /* try { // try from 004f64d0 to 005f65cf has its CatchHandler @ 004f5c88 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  return;
}


/* ELF VA 0x003f64f0 | FUN_004f64f0 */

void FUN_004f64f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f6504 | FUN_004f6504 */

void FUN_004f6504(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x13;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x19;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x35;
                    /* catch() { ... } // from try @ 004f642c with catch @ 004f6570 */
    param_1[1] = param_1[1] ^ 0x75351913abcf0dd5;
    *param_1 = *param_1 ^ 0x75351913abcf0dd5;
    param_1[3] = param_1[3] ^ 0x75351913abcf0dd5;
    param_1[2] = param_1[2] ^ 0x75351913abcf0dd5;
                    /* catch() { ... } // from try @ 004f63cc with catch @ 004f6574 */
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xabcf0dd5;
  }
                    /* catch() { ... } // from try @ 004f5fb8 with catch @ 004f6578 */
  return;
}


/* ELF VA 0x003f657c | FUN_004f657c */

void FUN_004f657c(void)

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
  
                    /* catch() { ... } // from try @ 004f606c with catch @ 004f6580 */
                    /* catch() { ... } // from try @ 004f6018 with catch @ 004f6584 */
                    /* catch() { ... } // from try @ 004f6374 with catch @ 004f6588
                       catch() { ... } // from try @ 004f64cc with catch @ 004f6588 */
                    /* catch() { ... } // from try @ 004f5edc with catch @ 004f658c */
                    /* catch() { ... } // from try @ 004f5f00 with catch @ 004f6590 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004f62e0 with catch @ 004f65a4 */
                    /* catch() { ... } // from try @ 004f610c with catch @ 004f65a8 */
  uStack_58 = 0x4de51f620b3b851d;
  local_60 = 0x29817c0565cbaf1d;
  uStack_48 = 0x41;
  uStack_50 = 0x4ce31f6b0b9be473;
  uStack_3f = 0xcd2881470457ca88;
  local_47 = 0x28817305fb94e4;
  uStack_40 = 0x1d;
  if (((DAT_00963530 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963530), iVar2 != 0)) {
    FUN_004f6660(&DAT_00964e4f,&local_60);
    __cxa_atexit(FUN_004f67b8,&DAT_00964e4f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963530);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f6660 | FUN_004f6660 */

void FUN_004f6660(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f67b8 | FUN_004f67b8 */

void FUN_004f67b8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f67cc | FUN_004f67cc */

void FUN_004f67cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xcd;
    param_1[1] = param_1[1] ^ 0x9d51cfd5db1b35cd;
    *param_1 = *param_1 ^ 0x9d51cfd5db1b35cd;
    param_1[3] = param_1[3] ^ 0x9d51cfd5db1b35cd;
    param_1[2] = param_1[2] ^ 0x9d51cfd5db1b35cd;
    param_1[4] = param_1[4] ^ 0x9d51cfd5db1b35cd;
  }
  return;
}


/* ELF VA 0x003f681c | FUN_004f681c */

void FUN_004f681c(void)

{
  int iVar1;
  
  if (((DAT_00963548 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963548), iVar1 != 0)) {
    DAT_00961840 = 0x57e99e5c;
    DAT_00961844 = 0x1a3;
    __cxa_atexit(FUN_004f68d8,&DAT_00961840,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963548);
    return;
  }
  return;
}


/* ELF VA 0x003f6898 | FUN_004f6898 */

void FUN_004f6898(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *param_1 = *param_1 ^ 0x2781bd7f;
  }
  return;
}


/* ELF VA 0x003f68d8 | FUN_004f68d8 */

void FUN_004f68d8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f68e8 | FUN_004f68e8 */

void FUN_004f68e8(void)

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
  uStack_38 = 0x292635b301d8;
  local_40 = 0x3ab5474367d67689;
  uStack_32 = 0x3b2e;
  uStack_30 = 0xf91f348500e9;
  if (((DAT_00963560 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963560), iVar2 != 0)) {
    FUN_004f69cc(&DAT_00964013,&local_40);
    __cxa_atexit(FUN_004f6a8c,&DAT_00964013,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963560);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f69cc | FUN_004f69cc */

void FUN_004f69cc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f6a8c | FUN_004f6a8c */

void FUN_004f6a8c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003f6a9c | FUN_004f6a9c */

void FUN_004f6a9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x93;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xf9;
    param_1[1] = param_1[1] ^ 0xeb95f993e507d159;
    *param_1 = *param_1 ^ 0xeb95f993e507d159;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xe507d159;
  }
  return;
}


/* ELF VA 0x003f6afc | FUN_004f6afc */

void FUN_004f6afc(void)

{
  int iVar1;
  
  if (((DAT_00963578 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963578), iVar1 != 0)) {
    DAT_00963c3e = 1;
    DAT_00963c30 = 0x2014c5e27b47ca7e;
    DAT_00963c38 = 0x64469d3e;
    DAT_00963c3c = 0xb7a1;
    __cxa_atexit(FUN_004f6bec,&DAT_00963c30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963578);
    return;
  }
  return;
}


/* ELF VA 0x003f6b8c | FUN_004f6b8c */

void FUN_004f6b8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xb7;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xcf;
    *param_1 = *param_1 ^ 0x4171b7cf0b2fe95d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb2fe95d;
  }
  return;
}


/* ELF VA 0x003f6bec | FUN_004f6bec */

void FUN_004f6bec(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f6bfc | FUN_004f6bfc */

undefined * FUN_004f6bfc(void)

{
  int iVar1;
  
  if (((DAT_00963590 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963590), iVar1 != 0)) {
    FUN_004f6dd0();
    FUN_004f6ff4(&DAT_00964964);
    DAT_00963588 = &DAT_00964964;
    FUN_00850a04(&DAT_00963590);
    return DAT_00963588;
  }
  return DAT_00963588;
}


/* ELF VA 0x003f6c98 | FUN_004f6c98 */

undefined * FUN_004f6c98(void)

{
  int iVar1;
  
  if (((DAT_009635a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009635a8), iVar1 != 0)) {
    FUN_004f704c();
    FUN_004f6ff4(&DAT_00964988);
    DAT_009635a0 = &DAT_00964988;
    FUN_00850a04(&DAT_009635a8);
    return DAT_009635a0;
  }
  return DAT_009635a0;
}


/* ELF VA 0x003f6d34 | FUN_004f6d34 */

undefined * FUN_004f6d34(void)

{
  int iVar1;
  
  if (((DAT_009635c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009635c0), iVar1 != 0)) {
    FUN_004f7134();
    FUN_004f731c(&DAT_00964412);
    DAT_009635b8 = &DAT_00964412;
    FUN_00850a04(&DAT_009635c0);
    return DAT_009635b8;
  }
  return DAT_009635b8;
}


/* ELF VA 0x003f6dd0 | FUN_004f6dd0 */

void FUN_004f6dd0(void)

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
  uStack_48 = 0xf90a9cb371b5f58a;
  local_50 = 0xa85af3434fb4e88b;
  uStack_38 = 0x5bf143efe9a6d9;
  uStack_40 = 0xf83b9d241fd5a7e1;
  local_31 = 0x65c28b94;
  if (((DAT_00963598 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963598), iVar2 != 0)) {
    FUN_004f6eb8(&DAT_00964964,&local_50);
    __cxa_atexit(FUN_004f6fe0,&DAT_00964964,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963598);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f6eb8 | FUN_004f6eb8 */

void FUN_004f6eb8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f6fe0 | FUN_004f6fe0 */

void FUN_004f6fe0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f6ff4 | FUN_004f6ff4 */

void FUN_004f6ff4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x5b;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x77;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x65;
    param_1[1] = param_1[1] ^ 0x298b4d93cf65775b;
    *param_1 = *param_1 ^ 0x298b4d93cf65775b;
    param_1[3] = param_1[3] ^ 0x298b4d93cf65775b;
    param_1[2] = param_1[2] ^ 0x298b4d93cf65775b;
  }
  return;
}


/* ELF VA 0x003f704c | FUN_004f704c */

void FUN_004f704c(void)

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
  uStack_48 = 0xab5af5437db5c78b;
  local_50 = 0xab5acc4271b5e88b;
  uStack_38 = 0x5bce427fb5c88b;
  uStack_40 = 0x93b9d2e1f45fb8a;
  local_31 = 0x65f48a9e;
  if (((DAT_009635b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009635b0), iVar2 != 0)) {
    FUN_004f6eb8(&DAT_00964988,&local_50);
                    /* try { // try from 004f70dc to 005f7377 has its CatchHandler @ 004f70dc
                       catch() { ... } // from try @ 004f70dc with catch @ 004f70dc
                       catch() { ... } // from try @ 004f73c8 with catch @ 004f70dc */
    __cxa_atexit(FUN_004f6fe0,&DAT_00964988,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009635b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f7134 | FUN_004f7134 */

void FUN_004f7134(void)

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
  uStack_48 = 0x48b4f98a;
  local_50 = 0x925bf74344b4e58b;
  uStack_3c = 0xcfd5a7d9f8359d22;
  uStack_44 = 0xab5af543;
  uStack_40 = 0x1f45fb8a;
  if (((DAT_009635c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009635c8), iVar2 != 0)) {
    FUN_004f7218(&DAT_00964412,&local_50);
    __cxa_atexit(FUN_004f7308,&DAT_00964412,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009635c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f7218 | FUN_004f7218 */

void FUN_004f7218(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f7308 | FUN_004f7308 */

void FUN_004f7308(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f731c | FUN_004f731c */

void FUN_004f731c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x298b4d93cf65775b;
    *param_1 = *param_1 ^ 0x298b4d93cf65775b;
    param_1[2] = param_1[2] ^ 0x298b4d93cf65775b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xcf65775b;
  }
  return;
}


/* ELF VA 0x003f7374 | FUN_004f7374 */

void FUN_004f7374(void)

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
  
                    /* try { // try from 004f7378 to 005f73c7 has its CatchHandler @ 004f7658 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xdd43a48269f97739;
  local_60 = 0x2d43a48869f5773c;
  uStack_48 = 0x2d75a58969f977a9;
  uStack_50 = 0xdda6185bd820cfae;
  uStack_38 = 0xfdeacbe73b942650;
  local_40 = 0x7e12cae799fb773c;
  uStack_78 = 0x2de3c5e70d951a51;
  local_80 = 0x4d13c9e707953d51;
  uStack_68 = 0x2de359b868fd773c;
  uStack_70 = 0x2d76a5b068f0773a;
  if (((DAT_009635e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009635e0), iVar2 != 0)) {
    FUN_004f7460(&DAT_00965f90,&local_80);
    __cxa_atexit(FUN_004f76f0,&DAT_00965f90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009635e0);
  }
                    /* try { // try from 004f73c8 to 005f766f has its CatchHandler @ 004f70dc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f7460 | FUN_004f7460 */

void FUN_004f7460(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004f7378 with catch @ 004f7658 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
                    /* try { // try from 004f7670 to 005f77f3 has its CatchHandler @ 004f7670
                       catch() { ... } // from try @ 004f7670 with catch @ 004f7670
                       catch() { ... } // from try @ 004f7800 with catch @ 004f7670 */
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


/* ELF VA 0x003f76f0 | FUN_004f76f0 */

void FUN_004f76f0(undefined8 *param_1)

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


/* ELF VA 0x003f7708 | FUN_004f7708 */

void FUN_004f7708(undefined8 *param_1,long param_2,ulong param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0081bfd4(param_1);
  if (param_3 != 0) {
    uVar4 = 0;
    do {
      bVar2 = *(byte *)(param_2 + uVar4);
      if ((bVar2 & 0xe0) == 0xc0 && uVar4 + 1 < param_3) {
                    /* try { // try from 004f77f4 to 005f77ff has its CatchHandler @ 004f788c */
        uVar3 = (bVar2 & 0x1f) << 6 | *(byte *)(param_2 + uVar4 + 1) & 0x3f;
                    /* try { // try from 004f7800 to 005f78b7 has its CatchHandler @ 004f7670 */
        uVar4 = uVar4 + 2;
        if (0x7f < uVar3) goto LAB_004f780c;
LAB_004f7764:
        FUN_0081bba8(param_1,uVar3);
      }
      else {
        uVar3 = (uint)bVar2;
        if ((bVar2 & 0xf0) == 0xe0) {
          if (param_3 <= uVar4 + 2) goto LAB_004f77d8;
          uVar3 = (uVar3 & 0xf) << 0xc | (*(byte *)(param_2 + 1 + uVar4) & 0x3f) << 6 |
                  *(byte *)(param_2 + uVar4 + 2) & 0x3f;
          uVar4 = uVar4 + 3;
        }
        else {
          if (0xef < bVar2) {
            uVar4 = uVar4 + 4;
            uVar3 = 0x3f;
            goto LAB_004f7764;
          }
LAB_004f77d8:
          uVar4 = uVar4 + 1;
        }
        if (uVar3 < 0x80) goto LAB_004f7764;
LAB_004f780c:
        iVar5 = -0x48;
        if (uVar3 != 0x451) {
          iVar5 = 0x3f;
        }
        iVar1 = -0x58;
        if (uVar3 != 0x401) {
          iVar1 = iVar5;
        }
        if (uVar3 - 0x410 < 0x40) {
          iVar1 = uVar3 - 0x50;
        }
        FUN_0081bba8(param_1,iVar1);
      }
    } while (uVar4 < param_3);
  }
  return;
}


/* ELF VA 0x003f7874 | FUN_004f7874 */

void FUN_004f7874(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004f77f4 with catch @ 004f788c */
  if (((DAT_00963600 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963600), iVar1 != 0)) {
                    /* try { // try from 004f78b8 to 005f7ba7 has its CatchHandler @ 004f78b8
                       catch() { ... } // from try @ 004f78b8 with catch @ 004f78b8
                       catch() { ... } // from try @ 004f7e10 with catch @ 004f78b8 */
    DAT_009635f8 = 0x159f140f8ffeea6;
    __cxa_atexit(FUN_004f7954,&DAT_009635f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963600);
    return;
  }
  return;
}


/* ELF VA 0x003f78f4 | FUN_004f78f4 */

void FUN_004f78f4(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x21;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x9d;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x59;
    *param_1 = *param_1 ^ 0x9d97cd85;
  }
  return;
}


/* ELF VA 0x003f7954 | FUN_004f7954 */

void FUN_004f7954(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f7964 | FUN_004f7964 */

void FUN_004f7964(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x16232ca99fad4b9b;
  local_40 = 0x79737d5894ad699b;
  local_30 = 0xc71f2d37f7c921c4;
  if (((DAT_00963618 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963618), iVar2 != 0)) {
    FUN_004f7a48(&DAT_00964241,&local_40);
    __cxa_atexit(FUN_004f7b18,&DAT_00964241,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963618);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f7a48 | FUN_004f7a48 */

void FUN_004f7a48(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f7b18 | FUN_004f7b18 */

void FUN_004f7b18(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f7b28 | FUN_004f7b28 */

void FUN_004f7b28(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xc7a3fd89277df14b;
    *param_1 = *param_1 ^ 0xc7a3fd89277df14b;
    param_1[2] = param_1[2] ^ 0xc7a3fd89277df14b;
  }
  return;
}


/* ELF VA 0x003f7b64 | FUN_004f7b64 */

void FUN_004f7b64(void)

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
  uStack_58 = 0x91a09a60f79e27c;
  local_60 = 0x301b37a70f79f27d;
  uStack_48 = 0x13b513;
  uStack_50 = 0x554b5ac46f11b58d;
  uStack_3d = 0xa9d97d3b1b3fa730;
  local_45 = 0xa5795bc96f;
  uStack_40 = 0x78e57c;
                    /* try { // try from 004f7ba8 to 005f7bb3 has its CatchHandler @ 004f7f18 */
                    /* try { // try from 004f7bdc to 005f7be7 has its CatchHandler @ 004f7f00 */
  if (((DAT_00963630 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963630), iVar2 != 0)) {
    FUN_004f7c48(&DAT_00965020,&local_60);
    __cxa_atexit(FUN_004f7db0,&DAT_00965020,&PTR_LOOP_008764b0);
                    /* try { // try from 004f7c10 to 005f7c1b has its CatchHandler @ 004f7ee8 */
    FUN_00850a04(&DAT_00963630);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004f7c44 to 005f7c4f has its CatchHandler @ 004f7ed0 */
  __stack_chk_fail();
}


/* ELF VA 0x003f7c48 | FUN_004f7c48 */

void FUN_004f7c48(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004f7c78 to 005f7c83 has its CatchHandler @ 004f7eb8 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 004f7cac to 005f7caf has its CatchHandler @ 004f7ea0 */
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
                    /* try { // try from 004f7d34 to 005f7d3f has its CatchHandler @ 004f7e88 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 004f7d68 to 005f7d73 has its CatchHandler @ 004f7e70 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 004f7d9c to 005f7da7 has its CatchHandler @ 004f7e58 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  return;
}


/* ELF VA 0x003f7db0 | FUN_004f7db0 */

void FUN_004f7db0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f7dc4 | FUN_004f7dc4 */

void FUN_004f7dc4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 004f7dd0 to 005f7ddb has its CatchHandler @ 004f7e40 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xdb0f0312ac8fcf81;
  local_50 = 0xdb0f0e12a78fec81;
  uStack_38 = 0x4d615f79c7e8a1e9;
  uStack_40 = 0xb1645f72c77fcf81;
  local_30 = 0x17e3a171;
                    /* try { // try from 004f7e04 to 005f7e0f has its CatchHandler @ 004f7e28 */
                    /* catch() { ... } // from try @ 004f7dd0 with catch @ 004f7e40 */
  if (((DAT_00963648 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963648), iVar2 != 0)) {
    FUN_004f7eac(&DAT_009649d1,&local_50);
                    /* catch() { ... } // from try @ 004f7d9c with catch @ 004f7e58 */
    __cxa_atexit(FUN_004f7fdc,&DAT_009649d1,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004f7d68 with catch @ 004f7e70 */
    FUN_00850a04(&DAT_00963648);
  }
                    /* try { // try from 004f7e10 to 005f7f2f has its CatchHandler @ 004f78b8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004f7e04 with catch @ 004f7e28 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f7eac | FUN_004f7eac */

void FUN_004f7eac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
                    /* catch() { ... } // from try @ 004f7c78 with catch @ 004f7eb8 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 004f7c44 with catch @ 004f7ed0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004f7c10 with catch @ 004f7ee8 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004f7bdc with catch @ 004f7f00 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 004f7ba8 with catch @ 004f7f18 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 004f7fc8 with catch @ 004f7f30 */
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
                    /* try { // try from 004f7fb8 to 005f7fc7 has its CatchHandler @ 004f7fec */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 004f7fc8 to 005f8017 has its CatchHandler @ 004f7f30 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  return;
}


/* ELF VA 0x003f7fdc | FUN_004f7fdc */

void FUN_004f7fdc(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 004f7fb8 with catch @ 004f7fec */
  return;
}


/* ELF VA 0x003f7ff0 | FUN_004f7ff0 */

void FUN_004f7ff0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x61df8fc3175f7151;
    *param_1 = *param_1 ^ 0x61df8fc3175f7151;
    param_1[3] = param_1[3] ^ 0x61df8fc3175f7151;
    param_1[2] = param_1[2] ^ 0x61df8fc3175f7151;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x175f7151;
  }
  return;
}


/* ELF VA 0x003f8038 | FUN_004f8038 */

void FUN_004f8038(void)

{
  int iVar1;
  
  if (((DAT_00963660 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963660), iVar1 != 0)) {
    DAT_00963afc = 1;
    DAT_00963af0 = 0xf9cc20727b413248;
    DAT_00963af8 = 0x17433c18;
    __cxa_atexit(FUN_004f8104,&DAT_00963af0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963660);
    return;
  }
  return;
}


/* ELF VA 0x003f80c0 | FUN_004f80c0 */

void FUN_004f80c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x8ba959131731116b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1731116b;
  }
  return;
}


/* ELF VA 0x003f8104 | FUN_004f8104 */

void FUN_004f8104(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f8114 | FUN_004f8114 */

void FUN_004f8114(void)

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
  uStack_38 = 0x4392452b1dfe;
  local_40 = 0x488f2df7174e6aaf;
  uStack_32 = 0x4914;
  uStack_30 = 0x93ab441d1ccf;
  if (((DAT_00963678 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963678), iVar2 != 0)) {
    FUN_004f81f8(&DAT_0096402a,&local_40);
    __cxa_atexit(FUN_004f82b8,&DAT_0096402a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963678);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f81f8 | FUN_004f81f8 */

void FUN_004f81f8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004f8320 with catch @ 004f8290 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x003f82b8 | FUN_004f82b8 */

void FUN_004f82b8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003f82c8 | FUN_004f82c8 */

void FUN_004f82c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
                    /* try { // try from 004f8310 to 005f831f has its CatchHandler @ 004f8344 */
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x27;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x93;
                    /* try { // try from 004f8320 to 005f836f has its CatchHandler @ 004f8290 */
    param_1[1] = param_1[1] ^ 0x99af9327959fcd7f;
    *param_1 = *param_1 ^ 0x99af9327959fcd7f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x959fcd7f;
  }
  return;
}


/* ELF VA 0x003f832c | FUN_004f832c */

void FUN_004f832c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004f8310 with catch @ 004f8344 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xff0500a0d3e76;
  local_40 = 0xe11eea50030f3026;
  uStack_31 = 0x7f7d6afa;
  if (((DAT_00963690 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963690), iVar2 != 0)) {
    FUN_004f8414(&DAT_00963e74,&local_40);
    __cxa_atexit(FUN_004f84bc,&DAT_00963e74,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963690);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f8414 | FUN_004f8414 */

void FUN_004f8414(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f84bc | FUN_004f84bc */

void FUN_004f84bc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003f84cc | FUN_004f84cc */

void FUN_004f84cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 5;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x13;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x7f;
    param_1[1] = param_1[1] ^ 0x937b93316f7f1305;
    *param_1 = *param_1 ^ 0x937b93316f7f1305;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x003f8520 | FUN_004f8520 */

void FUN_004f8520(void)

{
  int iVar1;
  
  if (((DAT_009636b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009636b0), iVar1 != 0)) {
    DAT_009636a8 = 0x1c9637a3b956e7b;
    __cxa_atexit(FUN_004f85fc,&DAT_009636a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009636b0);
    return;
  }
  return;
}


/* ELF VA 0x003f85a0 | FUN_004f85a0 */

void FUN_004f85a0(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xab;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xe1;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xc9;
    *param_1 = *param_1 ^ 0x8b45c9ab;
  }
  return;
}


/* ELF VA 0x003f85fc | FUN_004f85fc */

void FUN_004f85fc(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f860c | FUN_004f860c */

void FUN_004f860c(void)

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
  uStack_58 = 0xe7d95f2465a82d6b;
  local_60 = 0x832966255ca9346b;
  uStack_48 = 0x29632555a92b6b;
  uStack_50 = 0x8c295224c7c9450c;
  uStack_39 = 0xf9662565a8256bb0;
  local_41 = 0x8b;
  uStack_40 = 0x28f34737592d6b;
  if (((DAT_009636c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009636c8), iVar2 != 0)) {
    FUN_004f86f0(&DAT_00965350,&local_60);
    __cxa_atexit(FUN_004f8878,&DAT_00965350,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009636c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f86f0 | FUN_004f86f0 */

void FUN_004f86f0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f8878 | FUN_004f8878 */

void FUN_004f8878(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f888c | FUN_004f888c */

void FUN_004f888c(void)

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
  uStack_58 = 0x8c3175b5a2abdfe5;
  local_60 = 0x195f1ee7f2c09a15;
  uStack_48 = 0x710e748fa3aedf75;
  uStack_50 = 0x71327517cdc18d14;
  uStack_38 = 0x7137758aa331b615;
  local_40 = 0x1f5f19e753aadf75;
  local_30 = 0xf7f;
  if (((DAT_009636e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009636e0), iVar2 != 0)) {
    FUN_004f8978(&DAT_00965580,&local_60);
    __cxa_atexit(FUN_004f8b18,&DAT_00965580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009636e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f8978 | FUN_004f8978 */

void FUN_004f8978(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f8b18 | FUN_004f8b18 */

void FUN_004f8b18(undefined8 *param_1)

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


/* ELF VA 0x003f8b30 | FUN_004f8b30 */

void FUN_004f8b30(void)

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
  uStack_58 = 0x6cbd9e2f9e0e32c3;
  local_60 = 0x3c4c9b2faa0f11c3;
  uStack_48 = 0x3d4c9e2f920eafa3;
  uStack_50 = 0x6d2ffb41c5645f92;
  uStack_38 = 0x6c1ffa70c4605fa3;
  local_40 = 0x6d2afbdfa20f3ac3;
  local_30 = 0x15515e90;
  if (((DAT_009636f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009636f8), iVar2 != 0)) {
    FUN_004f8c20(&DAT_00965740,&local_60);
    __cxa_atexit(FUN_004f8dd0,&DAT_00965740,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009636f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f8c20 | FUN_004f8c20 */

void FUN_004f8c20(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f8dd0 | FUN_004f8dd0 */

void FUN_004f8dd0(undefined8 *param_1)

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


/* ELF VA 0x003f8de8 | FUN_004f8de8 */

void FUN_004f8de8(void)

{
  int iVar1;
  
  if (((DAT_00963710 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963710), iVar1 != 0)) {
    DAT_009638b8 = 1;
    DAT_009638b0 = 0x114a2b3d2652c816;
    __cxa_atexit(FUN_004f8e8c,&DAT_009638b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963710);
    return;
  }
  return;
}


/* ELF VA 0x003f8e64 | FUN_004f8e64 */

void FUN_004f8e64(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
                    /* catch() { ... } // from try @ 004f8f14 with catch @ 004f8e78 */
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x11394f4f4925eb35;
  }
  return;
}


/* ELF VA 0x003f8e8c | FUN_004f8e8c */

void FUN_004f8e8c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f8e98 | FUN_004f8e98 */

void FUN_004f8e98(void)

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
  uStack_38 = 0x4332b1bf2364;
  local_40 = 0xa0f2d57e3da5435;
  uStack_32 = 0xb94;
  uStack_30 = 0x930bb0892255;
                    /* try { // try from 004f8f04 to 005f8f13 has its CatchHandler @ 004f8f38 */
  if (((DAT_00963728 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963728), iVar2 != 0)) {
                    /* try { // try from 004f8f14 to 005f8f63 has its CatchHandler @ 004f8e78 */
    FUN_004f8f7c(&DAT_00964041,&local_40);
                    /* catch() { ... } // from try @ 004f8f04 with catch @ 004f8f38 */
    __cxa_atexit(FUN_004f903c,&DAT_00964041,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963728);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f8f7c | FUN_004f8f7c */

void FUN_004f8f7c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f903c | FUN_004f903c */

void FUN_004f903c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003f904c | FUN_004f904c */

void FUN_004f904c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x93;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x87;
    param_1[1] = param_1[1] ^ 0xdb2f9387610bf3e5;
    *param_1 = *param_1 ^ 0xdb2f9387610bf3e5;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x610bf3e5;
  }
  return;
}


/* ELF VA 0x003f90ac | FUN_004f90ac */

void FUN_004f90ac(void)

{
  int iVar1;
  
  if (((DAT_00963740 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963740), iVar1 != 0)) {
    DAT_00963c4e = 1;
    DAT_00963c40 = 0xc68e7b1e905eb006;
    DAT_00963c48 = 0x885ce746;
    DAT_00963c4c = 0x95d;
    __cxa_atexit(FUN_004f919c,&DAT_00963c40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963740);
    return;
  }
  return;
}


/* ELF VA 0x003f913c | FUN_004f913c */

void FUN_004f913c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 9;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x33;
    *param_1 = *param_1 ^ 0xa7eb0933e7359325;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe7359325;
  }
  return;
}


/* ELF VA 0x003f919c | FUN_004f919c */

void FUN_004f919c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f91ac | FUN_004f91ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f91ac(void)

{
  int iVar1;
  
  if (((DAT_00963758 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963758), iVar1 != 0)) {
    uRam0000000000963cf8 = 0x16f363eeba38e45;
    _DAT_00963cf0 = 0x2bbf013fe1a3a945;
    __cxa_atexit(FUN_004f9290,&DAT_00963cf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963758);
    return;
  }
  return;
}


/* ELF VA 0x003f9220 | FUN_004f9220 */

void FUN_004f9220(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xef;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xbd;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x6f;
    *param_1 = *param_1 ^ 0x9b6fbdef5f733395;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5f733395;
  }
  return;
}


/* ELF VA 0x003f9290 | FUN_004f9290 */

void FUN_004f9290(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f92a0 | FUN_004f92a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f92a0(void)

{
  int iVar1;
  
  if (((DAT_00963770 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963770), iVar1 != 0)) {
    DAT_009666b7 = 1;
    uRam0000000000966698 = 0x518939914d7515e5;
    _DAT_00966690 = 0x34e354f9bd441474;
    uRam00000000009666a8 = 0xb738092d1f7215;
    _DAT_009666a0 = 0xa18d39924d4c1478;
    DAT_009666af._0_1_ = 0x51;
    DAT_009666af._1_7_ = 0x33c09d4d4c147e;
    uRam0000000000966658 = 0x518639954def7515;
    _DAT_00966650 = 0x36e36af82d1f5a15;
    uRam0000000000966668 = 0x3ce359f9211f7b15;
    _DAT_00966660 = 0x3be3c9aa4c7b1573;
    uRam0000000000966678 = 0x51b138974d7e15e5;
    _DAT_00966670 = 0x39e355f92d1f7115;
    uRam0000000000966688 = 0x518d39ab4c4814ed;
    _DAT_00966680 = 0xa1b238954defe975;
    __cxa_atexit(FUN_004f9338,&DAT_00966650,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963770);
    return;
  }
  return;
}


/* ELF VA 0x003f9338 | FUN_004f9338 */

void FUN_004f9338(undefined8 *param_1)

{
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


/* ELF VA 0x003f9354 | FUN_004f9354 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f9354(void)

{
  int iVar1;
  
  if (((DAT_00963788 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963788), iVar1 != 0)) {
    uRam0000000000963d08 = 0x103f15e9bc37ce3;
    _DAT_00963d00 = 0x5f6ab05b80d23ab4;
    __cxa_atexit(FUN_004f9434,&DAT_00963d00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963788);
    return;
  }
  return;
}


/* ELF VA 0x003f93c8 | FUN_004f93c8 */

void FUN_004f93c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x3f;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x9d;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 3;
    *param_1 = *param_1 ^ 0x31039d3fedb11997;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xedb11997;
  }
  return;
}


/* ELF VA 0x003f9434 | FUN_004f9434 */

void FUN_004f9434(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f9444 | FUN_004f9444 */

void FUN_004f9444(void)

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
  uStack_48 = 0x3f9d79a43300;
  local_50 = 0x9f7d6e6c4da52e01;
  uStack_3a = 0xef3f24c56156fe8d;
  uStack_42 = 0xff11;
  uStack_40 = 0x5d6dd5c0616c;
  if (((DAT_009637a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009637a0), iVar2 != 0)) {
    FUN_004f9528(&DAT_00964562,&local_50);
    __cxa_atexit(FUN_004f9628,&DAT_00964562,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009637a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f9528 | FUN_004f9528 */

void FUN_004f9528(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004f958c to 005f969b has its CatchHandler @ 004f958c
                       catch() { ... } // from try @ 004f958c with catch @ 004f958c
                       catch() { ... } // from try @ 004f96a4 with catch @ 004f958c
                       catch() { ... } // from try @ 004f9800 with catch @ 004f958c
                       catch() { ... } // from try @ 004f9b18 with catch @ 004f958c
                       catch() { ... } // from try @ 004f9b40 with catch @ 004f958c */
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


/* ELF VA 0x003f9628 | FUN_004f9628 */

void FUN_004f9628(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f963c | FUN_004f963c */

void FUN_004f963c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x2fadefbdf575b1d1;
    *param_1 = *param_1 ^ 0x2fadefbdf575b1d1;
                    /* try { // try from 004f969c to 005f96a3 has its CatchHandler @ 004f9b50 */
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xbd;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xef;
                    /* try { // try from 004f96a4 to 005f97fb has its CatchHandler @ 004f958c */
    param_1[2] = param_1[2] ^ 0x2fadefbdf575b1d1;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xf575b1d1;
  }
  return;
}


/* ELF VA 0x003f96b0 | FUN_004f96b0 */

void FUN_004f96b0(void)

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
  uStack_58 = 0x23296165c8aaae1b;
  local_60 = 0x23296965fdab861b;
  uStack_48 = 0x434d0395fdab9b1a;
  uStack_50 = 0x1428f399cfaa9b1a;
  uStack_38 = 0x11286d65f2ab3949;
  local_40 = 0x424c030593c0c97e;
  local_30 = 0xcb;
  if (((DAT_009637b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009637b8), iVar2 != 0)) {
    FUN_004f979c(&DAT_00965480,&local_60);
    __cxa_atexit(FUN_004f9934,&DAT_00965480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009637b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f979c | FUN_004f979c */

void FUN_004f979c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004f97fc to 005f97ff has its CatchHandler @ 004f9b40 */
  param_1[10] = param_2[10];
                    /* try { // try from 004f9800 to 005f9903 has its CatchHandler @ 004f958c */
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
                    /* try { // try from 004f9904 to 005f9907 has its CatchHandler @ 004f9b5c */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  return;
}


/* ELF VA 0x003f9934 | FUN_004f9934 */

void FUN_004f9934(undefined8 *param_1)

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


/* ELF VA 0x003f994c | FUN_004f994c */

void FUN_004f994c(void)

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
  uStack_58 = 0x5f362f3db5e52022;
  local_60 = 0x6a37203d86e43923;
  uStack_48 = 0x7b72;
  uStack_50 = 0xc72a3dbfe52222;
  uStack_3e = 0xab7c005f4f50d780;
  local_46 = 0x564f53d78b;
  uStack_40 = 0x7b7a;
  if (((DAT_009637d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009637d0), iVar2 != 0)) {
    FUN_004f9a30(&DAT_00964ecf,&local_60);
    __cxa_atexit(FUN_004f9b90,&DAT_00964ecf,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009637d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f9a30 | FUN_004f9a30 */

void FUN_004f9a30(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 004f9b14 to 005f9b17 has its CatchHandler @ 004f9b58 */
                    /* try { // try from 004f9b18 to 005f9b3b has its CatchHandler @ 004f958c */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 004f9b3c to 005f9b3f has its CatchHandler @ 004f9b40 */
                    /* catch() { ... } // from try @ 004f97fc with catch @ 004f9b40
                       catch() { ... } // from try @ 004f9b3c with catch @ 004f9b40
                       try { // try from 004f9b40 to 005f9b87 has its CatchHandler @ 004f958c */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 004f969c with catch @ 004f9b50 */
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 004f9b14 with catch @ 004f9b58 */
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 004f9904 with catch @ 004f9b5c */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  return;
}


/* ELF VA 0x003f9b90 | FUN_004f9b90 */

void FUN_004f9b90(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003f9ba4 | FUN_004f9ba4 */

void FUN_004f9ba4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xf3;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0xab;
    param_1[1] = param_1[1] ^ 0xd1e79fed0735abf3;
    *param_1 = *param_1 ^ 0xd1e79fed0735abf3;
    param_1[3] = param_1[3] ^ 0xd1e79fed0735abf3;
    param_1[2] = param_1[2] ^ 0xd1e79fed0735abf3;
    param_1[4] = param_1[4] ^ 0xd1e79fed0735abf3;
  }
  return;
}


/* ELF VA 0x003f9c00 | FUN_004f9c00 */

void FUN_004f9c00(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb49f7e2158caa9de;
  local_40 = 0xb5997e8337a7e6bb;
  local_30 = 0x79e8;
  if (((DAT_009637e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009637e8), iVar2 != 0)) {
    FUN_004f9ce4(&DAT_00963de9,&local_40);
    __cxa_atexit(FUN_004f9d84,&DAT_00963de9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009637e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003f9ce4 | FUN_004f9ce4 */

void FUN_004f9ce4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003f9d84 | FUN_004f9d84 */

void FUN_004f9d84(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003f9d94 | FUN_004f9d94 */

void FUN_004f9d94(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x6b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x79;
    param_1[1] = param_1[1] ^ 0x651fafa38977796b;
    *param_1 = *param_1 ^ 0x651fafa38977796b;
  }
  return;
}


/* ELF VA 0x003f9ddc | FUN_004f9ddc */

void FUN_004f9ddc(void)

{
  int iVar1;
  
  if (((DAT_00963800 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963800), iVar1 != 0)) {
    DAT_00963a90 = 0xd7cf1a7332a7d8bb;
    DAT_00963a98 = 0x177c9bb;
    __cxa_atexit(FUN_004f9eb0,&DAT_00963a90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963800);
    return;
  }
  return;
}


/* ELF VA 0x003f9e5c | FUN_004f9e5c */

void FUN_004f9e5c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x79;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x77;
    *param_1 = *param_1 ^ 0x651fafa38977796b;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x003f9eb0 | FUN_004f9eb0 */

void FUN_004f9eb0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f9ec0 | FUN_004f9ec0 */

void FUN_004f9ec0(void)

{
  int iVar1;
  
  if (((DAT_00963818 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963818), iVar1 != 0)) {
    DAT_00963bc0 = 0xd5cf2f7236a7d8bb;
    DAT_00963bc8 = 0x39a7cbbb;
    DAT_00963bcc = 0x1a3;
    __cxa_atexit(FUN_004f9f9c,&DAT_00963bc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963818);
    return;
  }
  return;
}


/* ELF VA 0x003f9f48 | FUN_004f9f48 */

void FUN_004f9f48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xa3;
    *param_1 = *param_1 ^ 0x651fafa38977796b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x8977796b;
  }
  return;
}


/* ELF VA 0x003f9f9c | FUN_004f9f9c */

void FUN_004f9f9c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003f9fac | FUN_004f9fac */

void FUN_004f9fac(void)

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
  uStack_48 = 0x9c;
  local_50 = 0x7505f0195929b4f1;
  uStack_3f = 0x2110f5f8195d29a7;
  uStack_47 = 0x1ff5c818cd49f7;
  uStack_40 = 0xf0;
  if (((DAT_00963838 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00963838), iVar2 != 0)) {
    FUN_004fa08c(&DAT_009642c2,&local_50);
    __cxa_atexit(FUN_004fa164,&DAT_009642c2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963838);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fa08c | FUN_004fa08c */

void FUN_004fa08c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003fa164 | FUN_004fa164 */

void FUN_004fa164(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003fa178 | FUN_004fa178 */

void FUN_004fa178(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x21;
    param_1[1] = param_1[1] ^ 0xa52545c9edf92721;
    *param_1 = *param_1 ^ 0xa52545c9edf92721;
    param_1[2] = param_1[2] ^ 0xa52545c9edf92721;
  }
                    /* try { // try from 004fa1c0 to 005fa1c3 has its CatchHandler @ 004fa24c */
  return;
}


/* ELF VA 0x003fa1c4 | FUN_004fa1c4 */

void FUN_004fa1c4(void)

{
  int iVar1;
  
  if (((DAT_00963850 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963850), iVar1 != 0)) {
    DAT_00963958 = 0x199;
    DAT_00963950 = 0xfdee5b83f0685cba;
    __cxa_atexit(FUN_004fa27c,&DAT_00963950,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963850);
    return;
  }
  return;
}


/* ELF VA 0x003fa248 | FUN_004fa248 */

void FUN_004fa248(ulong *param_1)

{
                    /* catch() { ... } // from try @ 004fa1c0 with catch @ 004fa24c */
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x99;
    *param_1 = *param_1 ^ 0x8f8b35f19f0b7f99;
  }
  return;
}


/* ELF VA 0x003fa27c | FUN_004fa27c */

void FUN_004fa27c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003fa28c | FUN_004fa28c */

void FUN_004fa28c(void)

{
  int iVar1;
  
  if (((DAT_00963868 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00963868), iVar1 != 0)) {
    DAT_00963bd0 = 0x30450006e16dfaa9;
    DAT_00963bd8 = 0x7187d5a9;
    DAT_00963bdc = 0x1d7;
    __cxa_atexit(FUN_004fa370,&DAT_00963bd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00963868);
    return;
  }
  return;
}


/* ELF VA 0x003fa31c | FUN_004fa31c */

void FUN_004fa31c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd7;
    *param_1 = *param_1 ^ 0x879583d751bd6579;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x51bd6579;
  }
  return;
}


/* ELF VA 0x003fa370 | FUN_004fa370 */

void FUN_004fa370(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003fa380 | FUN_004fa380 */

void FUN_004fa380(undefined8 *param_1)

{
  byte bVar1;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  FUN_004fa380(*param_1);
  FUN_004fa380(param_1[1]);
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 4);
  }
  else {
    free((void *)param_1[0x2a]);
    bVar1 = *(byte *)(param_1 + 4);
  }
  if ((bVar1 & 1) == 0) {
    free(param_1);
    return;
  }
  free((void *)param_1[6]);
  free(param_1);
  return;
}


/* ELF VA 0x003fa400 | _INIT_39 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_39(void)

{
  DAT_00964068 = 0;
  DAT_00964060 = 0;
  DAT_00964058 = &DAT_00964060;
  __cxa_atexit(FUN_004bab28,&DAT_00964058,&PTR_LOOP_008764b0);
  DAT_009670f8 = 0;
  DAT_00967130 = 1;
  _DAT_00967140 = 1;
  DAT_00967142 = 1;
  _DAT_00967144 = 0xf;
  DAT_009670fc = 0;
  DAT_00967108 = 0;
  _DAT_00967100 = 0;
  _DAT_00967118 = 0;
  DAT_00967110 = 0;
  DAT_00967128 = 0;
  DAT_00967120 = 0;
  _DAT_00967138 = 0;
  DAT_00967134 = 0;
  DAT_00967150 = 0;
  DAT_00967148 = 0;
  _DAT_00967160 = 0;
  DAT_00967158 = 0;
  DAT_00967170 = 0;
  DAT_00967168 = 0;
  DAT_00967178 = 0;
  DAT_0096717c = 0xffffffff;
  DAT_009671c0 = 0;
  DAT_009671c8 = 0;
  DAT_009671d0 = 0;
  _DAT_00967180 = 0;
  DAT_00967188 = 0;
  _DAT_00967198 = 0;
  DAT_00967190._0_6_ = 0;
  DAT_00967190._6_2_ = 0;
  _DAT_009671b8 = 0;
  DAT_009671a8 = 0;
  DAT_009671b0 = 0;
  DAT_009671a0 = 0;
  __cxa_atexit(FUN_004bab34,&DAT_009670f8,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x003fa4d0 | FUN_004fa4d0 */

undefined1 * FUN_004fa4d0(void)

{
  return &DAT_0093c308;
}


/* ELF VA 0x003fa4e0 | FUN_004fa4e0 */

void FUN_004fa4e0(undefined8 *param_1)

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


/* ELF VA 0x003fa4fc | FUN_004fa4fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fa4fc(float param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *__ptr;
  undefined8 *puVar4;
  int iVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar7 = *param_2;
  uVar2 = *(undefined4 *)(param_2 + 1);
  uStack_84 = (undefined4)DAT_0093c310;
  uStack_80 = (undefined4)((ulong)DAT_0093c310 >> 0x20);
  uStack_74 = (undefined4)uRam000000000093c320;
  uStack_70 = (undefined4)((ulong)uRam000000000093c320 >> 0x20);
  local_7c = (undefined4)_DAT_0093c318;
  uStack_78 = (undefined4)((ulong)_DAT_0093c318 >> 0x20);
  if (((DAT_009674d8 & 1) == 0) &&
     (iVar5 = FUN_008508d4(&DAT_009674d8), param_3 = extraout_x1, iVar5 != 0)) {
    FUN_004fc0bc();
    DAT_009674d0 = FUN_00378554(&DAT_009674c0);
    FUN_00850a04(&DAT_009674d8);
    param_3 = extraout_x1_00;
                    /* try { // try from 004fa720 to 005fa9cf has its CatchHandler @ 004fa720
                       catch(type#1 @ 00000000) { ... } // from try @ 004fa720 with catch @ 004fa720
                       catch(type#1 @ 00000000) { ... } // from try @ 004fa9d8 with catch @ 004fa720
                       catch(type#1 @ 00000000) { ... } // from try @ 004faa4c with catch @ 004fa720
                       catch(type#1 @ 00000000) { ... } // from try @ 004fac20 with catch @ 004fa720
                       catch(type#1 @ 00000000) { ... } // from try @ 004fad68 with catch @ 004fa720
                       catch(type#1 @ 00000000) { ... } // from try @ 004fb078 with catch @ 004fa720
                       catch(type#1 @ 00000000) { ... } // from try @ 004fb0dc with catch @ 004fa720
                        */
  }
  FUN_004fa780((double)param_1,&uStack_6c,param_3,param_4,DAT_009674d0);
  puVar10 = DAT_009674a0;
  puVar4 = DAT_00967498;
  if (DAT_009674a0 < DAT_009674a8) {
    puVar11 = (undefined8 *)((long)DAT_009674a0 + 0x44);
    DAT_009674a0[5] = uStack_68;
    DAT_009674a0[4] = CONCAT44(uStack_6c,uStack_70);
    DAT_009674a0[7] = uStack_58;
    DAT_009674a0[6] = uStack_60;
    *(undefined4 *)(DAT_009674a0 + 8) = local_50;
    DAT_009674a0[1] = CONCAT44(uStack_84,uVar2);
    *DAT_009674a0 = uVar7;
    DAT_009674a0[3] = CONCAT44(uStack_74,uStack_78);
    DAT_009674a0[2] = CONCAT44(local_7c,uStack_80);
  }
  else {
    lVar8 = (long)DAT_009674a0 - (long)DAT_00967498 >> 2;
    uVar1 = lVar8 * -0xf0f0f0f0f0f0f0f + 1;
    if (0x3c3c3c3c3c3c3c3 < uVar1) {
      if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_004fa77c;
      FUN_004ff0d0(&DAT_00967498);
LAB_004fa740:
      if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      goto LAB_004fa77c;
    }
    lVar6 = (long)DAT_009674a8 - (long)DAT_00967498 >> 2;
    uVar9 = lVar6 * -0x1e1e1e1e1e1e1e1e;
    if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
      uVar9 = uVar1;
    }
    if (0x1e1e1e1e1e1e1e0 < (ulong)(lVar6 * -0xf0f0f0f0f0f0f0f)) {
      uVar9 = 0x3c3c3c3c3c3c3c3;
    }
    if (uVar9 == 0) {
      lVar6 = 0;
    }
    else {
      if (0x3c3c3c3c3c3c3c3 < uVar9) goto LAB_004fa740;
      lVar6 = FUN_0086ab34(uVar9 * 0x44);
    }
    DAT_00967498 = (undefined8 *)(lVar6 + lVar8 * 4);
    DAT_009674a8 = (undefined8 *)(lVar6 + uVar9 * 0x44);
    DAT_00967498[5] = uStack_68;
    DAT_00967498[4] = CONCAT44(uStack_6c,uStack_70);
    DAT_00967498[7] = uStack_58;
    DAT_00967498[6] = uStack_60;
    puVar11 = (undefined8 *)((long)DAT_00967498 + 0x44);
    *(undefined4 *)(DAT_00967498 + 8) = local_50;
    DAT_00967498[1] = CONCAT44(uStack_84,uVar2);
    *DAT_00967498 = uVar7;
    DAT_00967498[3] = CONCAT44(uStack_74,uStack_78);
    DAT_00967498[2] = CONCAT44(local_7c,uStack_80);
    __ptr = puVar10;
    for (; puVar10 != puVar4; puVar10 = (undefined8 *)((long)puVar10 + -0x44)) {
      uVar7 = *(undefined8 *)((long)puVar10 + -0x44);
      *(undefined8 *)((long)DAT_00967498 + -0x3c) = *(undefined8 *)((long)puVar10 + -0x3c);
      *(undefined8 *)((long)DAT_00967498 + -0x44) = uVar7;
      uVar12 = *(undefined8 *)((long)puVar10 + -0xc);
      uVar7 = *(undefined8 *)((long)puVar10 + -0x14);
      uVar14 = *(undefined8 *)((long)puVar10 + -0x2c);
      uVar13 = *(undefined8 *)((long)puVar10 + -0x34);
      uVar16 = *(undefined8 *)((long)puVar10 + -0x1c);
      uVar15 = *(undefined8 *)((long)puVar10 + -0x24);
      *(undefined4 *)((long)DAT_00967498 + -4) = *(undefined4 *)((long)puVar10 + -4);
      *(undefined8 *)((long)DAT_00967498 + -0xc) = uVar12;
      *(undefined8 *)((long)DAT_00967498 + -0x14) = uVar7;
      *(undefined8 *)((long)DAT_00967498 + -0x1c) = uVar16;
      *(undefined8 *)((long)DAT_00967498 + -0x24) = uVar15;
      *(undefined8 *)((long)DAT_00967498 + -0x2c) = uVar14;
      *(undefined8 *)((long)DAT_00967498 + -0x34) = uVar13;
      DAT_00967498 = (undefined8 *)((long)DAT_00967498 + -0x44);
      __ptr = puVar4;
    }
    if (__ptr != (undefined8 *)0x0) {
      DAT_009674a0 = puVar11;
      free(__ptr);
    }
  }
  DAT_009674a0 = puVar11;
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_004fa77c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fa780 | FUN_004fa780 */

void FUN_004fa780(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,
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


/* ELF VA 0x003fa820 | FUN_004fa820 */

void FUN_004fa820(undefined1 param_1 [16],undefined4 param_2,float param_3,long param_4,int param_5)

{
  size_t __n;
  long lVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 local_54;
  undefined4 uStack_50;
  float local_4c;
  long local_48;
  
  pvVar2 = DAT_00967498;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((param_4 != 0) && (DAT_0093c308 != '\0')) {
    if (0x3f < (ulong)((DAT_009674a0 - (long)DAT_00967498 >> 2) * -0xf0f0f0f0f0f0f0f)) {
      __n = DAT_009674a0 - ((long)DAT_00967498 + 0x44);
      if (__n != 0) {
        memmove(DAT_00967498,(void *)((long)DAT_00967498 + 0x44),__n);
      }
      DAT_009674a0 = (long)pvVar2 + __n;
    }
    local_54 = FUN_007a5040(param_4 + 8);
    local_4c = param_3 + 1.0;
    uVar3 = 0x41200000;
    if (param_5 - 0x16U < 10) {
      uVar3 = *(undefined4 *)(&DAT_00191560 + (ulong)(param_5 - 0x16U) * 4);
    }
    uStack_50 = param_2;
    FUN_004fa4fc(uVar3,&local_54);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fa920 | FUN_004fa920 */

/* WARNING: Removing unreachable block (ram,0x004fac44) */

void FUN_004fa920(void)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  float local_b0;
  long local_a8;
  
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
  if ((DAT_00967498 == DAT_009674a0) || (DAT_0093c308 == '\0')) {
    if ((DAT_00967498 != DAT_009674a0) && (puVar10 = DAT_00967498, DAT_0093c308 == '\0')) {
LAB_004fa9cc:
      DAT_009674a0 = puVar10;
                    /* try { // try from 004fa9d0 to 005fa9d7 has its CatchHandler @ 004fb09c */
    }
  }
  else {
    uVar8 = FUN_007a38c8();
    fVar13 = (float)FUN_007a3a58();
    fVar16 = DAT_0093c30c;
    iVar6 = FUN_004a4ab4();
    puVar11 = DAT_009674a0;
    if (DAT_009674b0 == 0) {
                    /* try { // try from 004fa9d8 to 005faa43 has its CatchHandler @ 004fa720 */
      fVar14 = 0.016666668;
    }
    else {
      fVar14 = (float)(uint)(iVar6 - DAT_009674b0) / 1000.0;
    }
    bVar4 = false;
    bVar5 = false;
    if (fVar14 <= 0.25) {
      bVar4 = false;
      bVar5 = true;
      if (!NAN(fVar14)) {
        bVar4 = fVar14 == 0.0;
        bVar5 = 0.0 <= fVar14;
      }
    }
    fVar21 = 0.016666668;
    if (bVar5 && !bVar4) {
      fVar21 = fVar14;
    }
    DAT_009674b0 = iVar6;
    if (DAT_00967498 != DAT_009674a0) {
      fVar13 = fVar13 * fVar16;
      uVar22 = NEON_fmov(0x3f800000,4);
      lVar12 = (long)DAT_00967498 + 0x14;
      do {
        if (0.0 < *(float *)(lVar12 + -8)) {
          fVar16 = *(float *)(lVar12 + -4);
          *(float *)(lVar12 + -8) = *(float *)(lVar12 + -8) - fVar21;
          *(float *)(lVar12 + -4) = fVar16 * 0.98;
          *(float *)(lVar12 + -0xc) = *(float *)(lVar12 + -0xc) + fVar21 * fVar16;
          local_b0 = 0.0;
          local_b8 = 0;
          uVar9 = FUN_007a4960(0x3f800000,lVar12 + -0x14,&local_b8,0,0,1);
          if (((uVar9 & 1) != 0) && (1.0 < local_b0)) {
            fVar14 = *(float *)(lVar12 + -8) / (float)DAT_0093c310;
            fVar16 = 0.0;
            if (0.0 <= fVar14) {
              fVar16 = fVar14;
            }
            uVar7 = FUN_007b3818(lVar12);
            local_c0 = 0;
            FUN_007a38b4(fVar13,&local_c0,lVar12 + 0x10,0);
            fVar14 = (float)local_b8 + (float)local_c0 * -0.5;
            fVar15 = (float)((ulong)local_b8 >> 0x20) + (float)((ulong)local_c0 >> 0x20) * -0.5;
            local_c8 = CONCAT44(fVar15,fVar14);
            if (DAT_0093c328 != '\0') {
              local_d0 = CONCAT44(fVar15 + (float)((ulong)uVar22 >> 0x20),fVar14 + (float)uVar22);
              FUN_007a2d14(fVar13,0,uVar8,0,&local_d0,DAT_0093c32c | uVar7 & 0xffffff,lVar12 + 0x10,
                           0,0);
            }
                    /* try { // try from 004faa44 to 005faa4b has its CatchHandler @ 004fb09c */
                    /* try { // try from 004faa4c to 005fac1b has its CatchHandler @ 004fa720 */
            FUN_007a2d14(fVar13,0,uVar8,0,&local_c8,uVar7 & 0xffffff | (int)(fVar16 * 255.0) << 0x18
                         ,lVar12 + 0x10,0,0);
          }
        }
        puVar3 = DAT_009674a0;
        puVar1 = (undefined8 *)(lVar12 + 0x30);
        lVar12 = lVar12 + 0x44;
        puVar10 = DAT_00967498;
      } while (puVar1 != puVar11);
      for (; puVar10 != DAT_009674a0; puVar10 = (undefined8 *)((long)puVar10 + 0x44)) {
        if (*(float *)((long)puVar10 + 0xc) <= 0.0) {
          puVar11 = puVar10;
          if (puVar10 != DAT_009674a0) {
            while (puVar1 = puVar11, puVar11 = (undefined8 *)((long)puVar1 + 0x44),
                  puVar11 != puVar3) {
              if (0.0 < *(float *)(puVar1 + 10)) {
                uVar8 = *puVar11;
                puVar10[1] = *(undefined8 *)((long)puVar1 + 0x4c);
                *puVar10 = uVar8;
                uVar20 = *(undefined8 *)((long)puVar1 + 0x6c);
                uVar19 = *(undefined8 *)((long)puVar1 + 100);
                uVar22 = *(undefined8 *)((long)puVar1 + 0x7c);
                uVar8 = *(undefined8 *)((long)puVar1 + 0x74);
                uVar18 = *(undefined8 *)((long)puVar1 + 0x5c);
                uVar17 = *(undefined8 *)((long)puVar1 + 0x54);
                *(undefined4 *)(puVar10 + 8) = *(undefined4 *)((long)puVar1 + 0x84);
                puVar10[5] = uVar20;
                puVar10[4] = uVar19;
                    /* try { // try from 004fac1c to 005fac1f has its CatchHandler @ 004fb07c */
                puVar10[7] = uVar22;
                puVar10[6] = uVar8;
                    /* try { // try from 004fac20 to 005fad63 has its CatchHandler @ 004fa720 */
                puVar10[3] = uVar18;
                puVar10[2] = uVar17;
                puVar10 = (undefined8 *)((long)puVar10 + 0x44);
              }
            }
          }
          if (puVar10 == puVar3) break;
          goto LAB_004fa9cc;
        }
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fac5c | FUN_004fac5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fac5c(char *param_1)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_009674f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009674f0), iVar2 != 0)) {
                    /* try { // try from 004fb044 to 005fb047 has its CatchHandler @ 004fb08c */
    FUN_004fc14c();
    DAT_009674e8 = (char *)FUN_004fc1dc(&DAT_009677c8);
                    /* try { // try from 004fb05c to 005fb05f has its CatchHandler @ 004fb080 */
    FUN_00850a04(&DAT_009674f0);
  }
  pcVar3 = strstr(param_1,DAT_009674e8);
  if (pcVar3 == (char *)0x0) {
    if (((DAT_00967550 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967550), iVar2 != 0)) {
      FUN_004fc940();
      DAT_00967548 = (char *)FUN_004fc9c4(&DAT_00967768);
                    /* try { // try from 004fb0d0 to 005fb0d3 has its CatchHandler @ 004fb0d4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fb0d0 with catch @ 004fb0d4
                        */
      FUN_00850a04(&DAT_00967550);
                    /* try { // try from 004fb0d8 to 005fb0db has its CatchHandler @ 004fb108 */
    }
    pcVar3 = strstr(param_1,DAT_00967548);
    if (pcVar3 == (char *)0x0) {
      if (((DAT_009675b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009675b0), iVar2 != 0)) {
        FUN_004fce98();
        DAT_009675a8 = (char *)FUN_00310f00(&DAT_00967778);
        FUN_00850a04(&DAT_009675b0);
      }
      pcVar3 = strstr(param_1,DAT_009675a8);
      if (pcVar3 == (char *)0x0) {
        if (((DAT_00967610 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967610), iVar2 != 0)) {
          FUN_004fd628();
          DAT_00967608 = (char *)FUN_0033966c(&DAT_00967788);
          FUN_00850a04(&DAT_00967610);
        }
        pcVar3 = strstr(param_1,DAT_00967608);
        if (pcVar3 == (char *)0x0) {
          pcVar3 = (char *)FUN_004fb95c();
          pcVar3 = strstr(param_1,pcVar3);
          if (pcVar3 == (char *)0x0) {
            pcVar3 = (char *)FUN_004fbc00();
            pcVar3 = strstr(param_1,pcVar3);
            if (pcVar3 == (char *)0x0) {
              pcVar3 = (char *)FUN_004fbee8();
              pcVar3 = strstr(param_1,pcVar3);
              uVar6 = 0;
              if (pcVar3 == (char *)0x0) goto LAB_004faf38;
              if (DAT_0093c308 == 0) {
                DAT_0093c308 = DAT_0093c308 ^ 1;
                puVar5 = (undefined8 *)FUN_004fbf84();
              }
              else {
                DAT_0093c308 = DAT_0093c308 ^ 1;
                puVar5 = (undefined8 *)FUN_004fc020();
              }
            }
            else {
              pcVar3 = (char *)FUN_004fbc9c();
              iVar2 = sscanf(param_1,pcVar3,local_48);
              if (iVar2 == 1) {
                if (0xfe < (uint)local_48[0]) {
                  local_48[0] = 3.57331e-43;
                }
                DAT_0093c32c = local_48[0];
                uVar6 = FUN_004fbd38();
                FUN_003f7670(uVar6,DAT_0093c32c);
                goto LAB_004faf20;
              }
              puVar5 = (undefined8 *)FUN_004fbdd4();
            }
          }
          else if (DAT_0093c328 == 0) {
            DAT_0093c328 = DAT_0093c328 ^ 1;
            puVar5 = (undefined8 *)FUN_004fb9f8();
          }
          else {
            DAT_0093c328 = DAT_0093c328 ^ 1;
            puVar5 = (undefined8 *)FUN_004fbaf0();
          }
        }
        else {
          if (((DAT_00967628 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967628), iVar2 != 0)) {
            FUN_004fd6b4();
            DAT_00967620 = (char *)FUN_004fd730(&DAT_009677f0);
            FUN_00850a04(&DAT_00967628);
          }
          iVar2 = sscanf(param_1,DAT_00967620,local_48);
          if (iVar2 != 1) goto LAB_004faf20;
          local_58 = 0;
          uStack_50 = 0;
          uVar4 = FUN_007ac724(local_48,&local_58);
          if ((uVar4 & 1) == 0) {
            puVar5 = (undefined8 *)FUN_004fb850();
          }
          else {
            uRam000000000093c320 = uStack_50;
            _DAT_0093c318 = local_58;
            puVar5 = (undefined8 *)FUN_004fb758();
          }
        }
      }
      else {
                    /* try { // try from 004fb470 to 005fb47b has its CatchHandler @ 004fb494 */
        if (((DAT_009675c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009675c8), iVar2 != 0)) {
          FUN_004fcf24();
                    /* try { // try from 004fb47c to 005fb4ab has its CatchHandler @ 004fb404 */
          DAT_009675c0 = (char *)FUN_004fcfb4(&DAT_009677d8);
                    /* catch() { ... } // from try @ 004fb470 with catch @ 004fb494 */
          FUN_00850a04(&DAT_009675c8);
        }
        iVar2 = sscanf(param_1,DAT_009675c0,local_48);
        if (iVar2 == 1) {
          DAT_0093c310._4_4_ = 5.0;
          if (local_48[0] <= 5.0) {
            DAT_0093c310._4_4_ = local_48[0];
          }
          if (DAT_0093c310._4_4_ <= 0.0) {
            DAT_0093c310._4_4_ = 0.0;
          }
          if (((DAT_009675e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009675e0), iVar2 != 0)) {
            FUN_004fd018();
            if (DAT_00967af3 != '\0') {
              DAT_00967af3 = '\0';
              DAT_00967af2 = DAT_00967af2 ^ 0xed;
              DAT_00967af0 = DAT_00967af0 ^ 0x35;
              DAT_00967af1 = DAT_00967af1 ^ 0x21;
              _DAT_00967ab0 = _DAT_00967ab0 ^ 0x75915999efed2135;
              uRam0000000000967ab8 = uRam0000000000967ab8 ^ 0x75915999efed2135;
              _DAT_00967ac0 = _DAT_00967ac0 ^ 0x75915999efed2135;
              uRam0000000000967ac8 = uRam0000000000967ac8 ^ 0x75915999efed2135;
              _DAT_00967ad0 = _DAT_00967ad0 ^ 0x75915999efed2135;
              uRam0000000000967ad8 = uRam0000000000967ad8 ^ 0x75915999efed2135;
              _DAT_00967ae0 = _DAT_00967ae0 ^ 0x75915999efed2135;
              uRam0000000000967ae8 = uRam0000000000967ae8 ^ 0x75915999efed2135;
            }
            DAT_009675d8 = &DAT_00967ab0;
            FUN_00850a04(&DAT_009675e0);
          }
          FUN_003f7670((double)DAT_0093c310._4_4_,DAT_009675d8);
          goto LAB_004faf20;
        }
        puVar5 = DAT_009675f0;
        if (((DAT_009675f8 & 1) == 0) &&
           (iVar2 = FUN_008508d4(&DAT_009675f8), puVar5 = DAT_009675f0, iVar2 != 0)) {
          FUN_004fd348();
          if (DAT_00967a22 != '\0') {
            DAT_009679e8 = DAT_009679e8 ^ 0x51533f1509c71599;
            DAT_009679f0 = DAT_009679f0 ^ 0x51533f1509c71599;
            DAT_00967a20 = DAT_00967a20 ^ 0x99;
            DAT_009679f8 = DAT_009679f8 ^ 0x51533f1509c71599;
            DAT_00967a00 = DAT_00967a00 ^ 0x51533f1509c71599;
            DAT_00967a22 = '\0';
            DAT_00967a08 = DAT_00967a08 ^ 0x51533f1509c71599;
            DAT_00967a10 = DAT_00967a10 ^ 0x51533f1509c71599;
            DAT_00967a21 = DAT_00967a21 ^ 0x15;
            DAT_00967a18 = DAT_00967a18 ^ 0x51533f1509c71599;
          }
          DAT_009675f0 = &DAT_009679e8;
          FUN_00850a04(&DAT_009675f8);
          puVar5 = DAT_009675f0;
        }
      }
    }
    else {
      if (((DAT_00967568 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967568), iVar2 != 0)) {
        FUN_004fca0c();
        DAT_00967560 = (char *)FUN_004fca9c(&DAT_009677b8);
        FUN_00850a04(&DAT_00967568);
      }
      iVar2 = sscanf(param_1,DAT_00967560,local_48);
                    /* try { // try from 004fad64 to 005fad67 has its CatchHandler @ 004fb084 */
      if (iVar2 == 1) {
                    /* try { // try from 004fad68 to 005fb043 has its CatchHandler @ 004fa720 */
        DAT_0093c310._0_4_ = 10.0;
        if (local_48[0] <= 10.0) {
          DAT_0093c310._0_4_ = local_48[0];
        }
        if ((float)DAT_0093c310 <= 0.2) {
          DAT_0093c310._0_4_ = 0.2;
        }
        if (((DAT_00967580 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967580), iVar2 != 0)) {
          FUN_004fcaf0();
          if (DAT_00967aa7 != '\0') {
            DAT_00967a68 = DAT_00967a68 ^ 0xedc1e78fafbbe305;
            DAT_00967a70 = DAT_00967a70 ^ 0xedc1e78fafbbe305;
                    /* try { // try from 004fb334 to 005fb3c7 has its CatchHandler @ 004fb334
                       catch() { ... } // from try @ 004fb334 with catch @ 004fb334
                       catch() { ... } // from try @ 004fb3d4 with catch @ 004fb334 */
            DAT_00967aa0 = DAT_00967aa0 ^ 5;
            DAT_00967aa1 = DAT_00967aa1 ^ 0xe3;
            DAT_00967a88 = DAT_00967a88 ^ 0xedc1e78fafbbe305;
            DAT_00967a90 = DAT_00967a90 ^ 0xedc1e78fafbbe305;
            DAT_00967aa3 = DAT_00967aa3 ^ 0xaf;
            DAT_00967aa2 = DAT_00967aa2 ^ 0xbb;
            DAT_00967aa4 = DAT_00967aa4 ^ 0x8f;
            DAT_00967a78 = DAT_00967a78 ^ 0xedc1e78fafbbe305;
            DAT_00967a80 = DAT_00967a80 ^ 0xedc1e78fafbbe305;
            DAT_00967a98 = DAT_00967a98 ^ 0xedc1e78fafbbe305;
            DAT_00967aa7 = '\0';
            DAT_00967aa5 = DAT_00967aa5 ^ 0xe7;
            DAT_00967aa6 = DAT_00967aa6 ^ 0xc1;
          }
          DAT_00967578 = &DAT_00967a68;
          FUN_00850a04(&DAT_00967580);
        }
        FUN_003f7670((double)(float)DAT_0093c310,DAT_00967578);
        goto LAB_004faf20;
      }
      puVar5 = DAT_00967590;
                    /* try { // try from 004fb3c8 to 005fb3d3 has its CatchHandler @ 004fb3ec */
                    /* try { // try from 004fb3d4 to 005fb403 has its CatchHandler @ 004fb334 */
      if (((DAT_00967598 & 1) == 0) &&
         (iVar2 = FUN_008508d4(&DAT_00967598), puVar5 = DAT_00967590, iVar2 != 0)) {
        FUN_004fcbd8();
        if (DAT_00967966 != '\0') {
                    /* catch() { ... } // from try @ 004fb3c8 with catch @ 004fb3ec */
                    /* try { // try from 004fb404 to 005fb46f has its CatchHandler @ 004fb404
                       catch() { ... } // from try @ 004fb404 with catch @ 004fb404
                       catch() { ... } // from try @ 004fb47c with catch @ 004fb404 */
          DAT_00967966 = '\0';
          _DAT_00967930 = _DAT_00967930 ^ 0x730b5fc175f311ed;
          uRam0000000000967938 = uRam0000000000967938 ^ 0x730b5fc175f311ed;
          _DAT_00967940 = _DAT_00967940 ^ 0x730b5fc175f311ed;
          uRam0000000000967948 = uRam0000000000967948 ^ 0x730b5fc175f311ed;
          DAT_00967964 = DAT_00967964 ^ 0xc1;
          DAT_00967965 = DAT_00967965 ^ 0x5f;
          _DAT_00967950 = _DAT_00967950 ^ 0x730b5fc175f311ed;
          uRam0000000000967958 = uRam0000000000967958 ^ 0x730b5fc175f311ed;
          DAT_00967960 = DAT_00967960 ^ 0x75f311ed;
        }
        DAT_00967590 = (undefined8 *)&DAT_00967930;
        FUN_00850a04(&DAT_00967598);
        puVar5 = DAT_00967590;
      }
    }
LAB_004faf1c:
    FUN_003f7670(puVar5);
  }
  else {
                    /* try { // try from 004fb074 to 005fb077 has its CatchHandler @ 004fb078 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fb074 with catch @ 004fb078
                       try { // try from 004fb078 to 005fb0cf has its CatchHandler @ 004fa720 */
    if (((DAT_00967508 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967508), iVar2 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fac1c with catch @ 004fb07c
                        */
      FUN_004fc240();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fb05c with catch @ 004fb080
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fad64 with catch @ 004fb084
                        */
      DAT_00967500 = (char *)FUN_004fc318(&DAT_00967800);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fb044 with catch @ 004fb08c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fa9d0 with catch @ 004fb09c
                       catch(type#1 @ 00000000) { ... } // from try @ 004faa44 with catch @ 004fb09c
                        */
      FUN_00850a04(&DAT_00967508);
    }
    iVar2 = sscanf(param_1,DAT_00967500,local_48);
    if (iVar2 != 1) {
      puVar5 = DAT_00967530;
      if (((DAT_00967538 & 1) == 0) &&
         (iVar2 = FUN_008508d4(&DAT_00967538), puVar5 = DAT_00967530, iVar2 != 0)) {
        FUN_004fc650();
        if (DAT_00967a64 != '\0') {
          DAT_00967a64 = '\0';
          DAT_00967a28 = DAT_00967a28 ^ 0x8bbdb3af1b4949a3;
          DAT_00967a30 = DAT_00967a30 ^ 0x8bbdb3af1b4949a3;
          DAT_00967a60 = DAT_00967a60 ^ 0xa3;
          DAT_00967a38 = DAT_00967a38 ^ 0x8bbdb3af1b4949a3;
          DAT_00967a40 = DAT_00967a40 ^ 0x8bbdb3af1b4949a3;
          DAT_00967a61 = DAT_00967a61 ^ 0x49;
          DAT_00967a48 = DAT_00967a48 ^ 0x8bbdb3af1b4949a3;
          DAT_00967a50 = DAT_00967a50 ^ 0x8bbdb3af1b4949a3;
          DAT_00967a58 = DAT_00967a58 ^ 0x8bbdb3af1b4949a3;
          DAT_00967a62 = DAT_00967a62 ^ 0x49;
          DAT_00967a63 = DAT_00967a63 ^ 0x1b;
        }
        DAT_00967530 = &DAT_00967a28;
        FUN_00850a04(&DAT_00967538);
        puVar5 = DAT_00967530;
      }
      goto LAB_004faf1c;
    }
    DAT_0093c30c = 3.0;
    if (local_48[0] <= 3.0) {
      DAT_0093c30c = local_48[0];
    }
    if (DAT_0093c30c <= 0.5) {
      DAT_0093c30c = 0.5;
    }
                    /* try { // try from 004fb0dc to 005fb10b has its CatchHandler @ 004fa720 */
    if (((DAT_00967520 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967520), iVar2 != 0)) {
      FUN_004fc3dc();
      if (DAT_009678ae != '\0') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fb0d8 with catch @ 004fb108
                        */
        DAT_009678a8 = DAT_009678a8 ^ 0x53;
        DAT_009678ae = '\0';
        DAT_009678a9 = DAT_009678a9 ^ 0x51;
        DAT_00967880 = DAT_00967880 ^ 0x8719637309815153;
        DAT_00967888 = DAT_00967888 ^ 0x8719637309815153;
        DAT_009678aa = DAT_009678aa ^ 0x81;
        DAT_009678ab = DAT_009678ab ^ 9;
        DAT_00967890 = DAT_00967890 ^ 0x8719637309815153;
        DAT_00967898 = DAT_00967898 ^ 0x8719637309815153;
        DAT_009678a0 = DAT_009678a0 ^ 0x8719637309815153;
        DAT_009678ac = DAT_009678ac ^ 0x73;
        DAT_009678ad = DAT_009678ad ^ 99;
      }
      DAT_00967518 = &DAT_00967880;
      FUN_00850a04(&DAT_00967520);
    }
    FUN_003f7670((double)DAT_0093c30c,DAT_00967518);
  }
LAB_004faf20:
  FUN_003fb32c();
  FUN_003540e4(DAT_0095ffe0);
  uVar6 = 1;
LAB_004faf38:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x003fb758 | FUN_004fb758 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004fb758(void)

{
  int iVar1;
  
  if (((DAT_00967640 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967640), iVar1 != 0)) {
    FUN_004fd7b0();
    if (DAT_009678e5 != '\0') {
      DAT_009678e5 = '\0';
      _DAT_009678b0 = _DAT_009678b0 ^ 0xf1e90753b583fb01;
      uRam00000000009678b8 = uRam00000000009678b8 ^ 0xf1e90753b583fb01;
      _DAT_009678c0 = _DAT_009678c0 ^ 0xf1e90753b583fb01;
      uRam00000000009678c8 = uRam00000000009678c8 ^ 0xf1e90753b583fb01;
      DAT_009678e4 = DAT_009678e4 ^ 0x53;
      _DAT_009678d0 = _DAT_009678d0 ^ 0xf1e90753b583fb01;
      uRam00000000009678d8 = uRam00000000009678d8 ^ 0xf1e90753b583fb01;
      DAT_009678e0 = DAT_009678e0 ^ 0xb583fb01;
    }
    DAT_00967638 = &DAT_009678b0;
    FUN_00850a04(&DAT_00967640);
    return DAT_00967638;
  }
  return DAT_00967638;
}


/* ELF VA 0x003fb850 | FUN_004fb850 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004fb850(void)

{
  int iVar1;
  
  if (((DAT_00967658 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967658), iVar1 != 0)) {
    FUN_004fda68();
    if (DAT_00967b46 != '\0') {
      _DAT_00967b00 = _DAT_00967b00 ^ 0x530d433bc51ddfb3;
      uRam0000000000967b08 = uRam0000000000967b08 ^ 0x530d433bc51ddfb3;
      _DAT_00967b10 = _DAT_00967b10 ^ 0x530d433bc51ddfb3;
      uRam0000000000967b18 = uRam0000000000967b18 ^ 0x530d433bc51ddfb3;
      DAT_00967b46 = '\0';
      _DAT_00967b20 = _DAT_00967b20 ^ 0x530d433bc51ddfb3;
      uRam0000000000967b28 = uRam0000000000967b28 ^ 0x530d433bc51ddfb3;
      _DAT_00967b30 = _DAT_00967b30 ^ 0x530d433bc51ddfb3;
      uRam0000000000967b38 = uRam0000000000967b38 ^ 0x530d433bc51ddfb3;
      DAT_00967b44 = DAT_00967b44 ^ 0x3b;
      DAT_00967b45 = DAT_00967b45 ^ 0x43;
      DAT_00967b40 = DAT_00967b40 ^ 0xc51ddfb3;
    }
    DAT_00967650 = &DAT_00967b00;
    FUN_00850a04(&DAT_00967658);
    return DAT_00967650;
  }
  return DAT_00967650;
}


/* ELF VA 0x003fb95c | FUN_004fb95c */

undefined8 FUN_004fb95c(void)

{
  int iVar1;
  
                    /* try { // try from 004fb978 to 005fbd67 has its CatchHandler @ 004fb688 */
  if (((DAT_00967670 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967670), iVar1 != 0)) {
    FUN_004fdda8();
    DAT_00967668 = FUN_004fde30(&DAT_00967798);
    FUN_00850a04(&DAT_00967670);
    return DAT_00967668;
  }
  return DAT_00967668;
}


/* ELF VA 0x003fb9f8 | FUN_004fb9f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004fb9f8(void)

{
  int iVar1;
  
  if (((DAT_00967688 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967688), iVar1 != 0)) {
    FUN_004fde94();
    if (DAT_00967925 != '\0') {
      DAT_00967925 = '\0';
      _DAT_009678f0 = _DAT_009678f0 ^ 0x69bd2b5b5949d57f;
      uRam00000000009678f8 = uRam00000000009678f8 ^ 0x69bd2b5b5949d57f;
      _DAT_00967900 = _DAT_00967900 ^ 0x69bd2b5b5949d57f;
      uRam0000000000967908 = uRam0000000000967908 ^ 0x69bd2b5b5949d57f;
      DAT_00967924 = DAT_00967924 ^ 0x5b;
      _DAT_00967910 = _DAT_00967910 ^ 0x69bd2b5b5949d57f;
      uRam0000000000967918 = uRam0000000000967918 ^ 0x69bd2b5b5949d57f;
      DAT_00967920 = DAT_00967920 ^ 0x5949d57f;
    }
    DAT_00967680 = &DAT_009678f0;
    FUN_00850a04(&DAT_00967688);
    return DAT_00967680;
  }
  return DAT_00967680;
}


/* ELF VA 0x003fbaf0 | FUN_004fbaf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004fbaf0(void)

{
  int iVar1;
  
  if (((DAT_009676a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009676a0), iVar1 != 0)) {
    FUN_004fe14c();
    if (DAT_009679a7 != '\0') {
      DAT_009679a7 = '\0';
      _DAT_00967970 = _DAT_00967970 ^ 0x61f17745c7a9fbe5;
      uRam0000000000967978 = uRam0000000000967978 ^ 0x61f17745c7a9fbe5;
      _DAT_00967980 = _DAT_00967980 ^ 0x61f17745c7a9fbe5;
      uRam0000000000967988 = uRam0000000000967988 ^ 0x61f17745c7a9fbe5;
      _DAT_00967990 = _DAT_00967990 ^ 0x61f17745c7a9fbe5;
      uRam0000000000967998 = uRam0000000000967998 ^ 0x61f17745c7a9fbe5;
      DAT_009679a4 = DAT_009679a4 ^ 0x45;
      DAT_009679a5 = DAT_009679a5 ^ 0x77;
      DAT_009679a6 = DAT_009679a6 ^ 0xf1;
      DAT_009679a0 = DAT_009679a0 ^ 0xc7a9fbe5;
    }
    DAT_00967698 = &DAT_00967970;
    FUN_00850a04(&DAT_009676a0);
    return DAT_00967698;
  }
  return DAT_00967698;
}


/* ELF VA 0x003fbc00 | FUN_004fbc00 */

undefined8 FUN_004fbc00(void)

{
  int iVar1;
  
  if (((DAT_009676b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009676b8), iVar1 != 0)) {
    FUN_004fe414();
    DAT_009676b0 = FUN_004fe498(&DAT_00967758);
    FUN_00850a04(&DAT_009676b8);
    return DAT_009676b0;
  }
  return DAT_009676b0;
}


/* ELF VA 0x003fbc9c | FUN_004fbc9c */

undefined8 FUN_004fbc9c(void)

{
  int iVar1;
  
  if (((DAT_009676d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009676d0), iVar1 != 0)) {
    FUN_004fe4cc();
    DAT_009676c8 = FUN_004fe554(&DAT_009677a8);
    FUN_00850a04(&DAT_009676d0);
                    /* catch() { ... } // from try @ 004fb6ec with catch @ 004fbd1c */
    return DAT_009676c8;
  }
  return DAT_009676c8;
}


/* ELF VA 0x003fbd38 | FUN_004fbd38 */

undefined * FUN_004fbd38(void)

{
  int iVar1;
  
  if (((DAT_009676e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009676e8), iVar1 != 0)) {
    FUN_004fe5bc();
                    /* try { // try from 004fbd88 to 005fbde3 has its CatchHandler @ 004fbd88
                       catch() { ... } // from try @ 004fbd88 with catch @ 004fbd88
                       catch() { ... } // from try @ 004fbdf4 with catch @ 004fbd88 */
    FUN_004fe7f0(&DAT_00967853);
    DAT_009676e0 = &DAT_00967853;
    FUN_00850a04(&DAT_009676e8);
    return DAT_009676e0;
  }
  return DAT_009676e0;
}


/* ELF VA 0x003fbdd4 | FUN_004fbdd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004fbdd4(void)

{
  int iVar1;
  
                    /* try { // try from 004fbde4 to 005fbdf3 has its CatchHandler @ 004fbe78 */
  if (((DAT_00967700 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967700), iVar1 != 0)) {
    FUN_004fe854();
    if (DAT_009679e7 != '\0') {
      _DAT_009679b0 = _DAT_009679b0 ^ 0x298149372f5715f9;
      uRam00000000009679b8 = uRam00000000009679b8 ^ 0x298149372f5715f9;
      _DAT_009679c0 = _DAT_009679c0 ^ 0x298149372f5715f9;
      uRam00000000009679c8 = uRam00000000009679c8 ^ 0x298149372f5715f9;
      _DAT_009679d0 = _DAT_009679d0 ^ 0x298149372f5715f9;
      uRam00000000009679d8 = uRam00000000009679d8 ^ 0x298149372f5715f9;
      DAT_009679e4 = DAT_009679e4 ^ 0x37;
                    /* catch() { ... } // from try @ 004fbde4 with catch @ 004fbe78 */
      DAT_009679e5 = DAT_009679e5 ^ 0x49;
      DAT_009679e6 = DAT_009679e6 ^ 0x81;
      DAT_009679e7 = '\0';
      DAT_009679e0 = DAT_009679e0 ^ 0x2f5715f9;
    }
    DAT_009676f8 = &DAT_009679b0;
    FUN_00850a04(&DAT_00967700);
    return DAT_009676f8;
  }
                    /* try { // try from 004fbdf4 to 005fbe8f has its CatchHandler @ 004fbd88 */
  return DAT_009676f8;
}


/* ELF VA 0x003fbee8 | FUN_004fbee8 */

undefined8 FUN_004fbee8(void)

{
  int iVar1;
  
  if (((DAT_00967718 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967718), iVar1 != 0)) {
    FUN_004feb1c();
    DAT_00967710 = FUN_004febac(&DAT_009674c8);
    FUN_00850a04(&DAT_00967718);
    return DAT_00967710;
  }
  return DAT_00967710;
}


/* ELF VA 0x003fbf84 | FUN_004fbf84 */

undefined * FUN_004fbf84(void)

{
  int iVar1;
  
  if (((DAT_00967730 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967730), iVar1 != 0)) {
    FUN_004fec08();
    FUN_004fee04(&DAT_00967811);
    DAT_00967728 = &DAT_00967811;
    FUN_00850a04(&DAT_00967730);
    return DAT_00967728;
  }
  return DAT_00967728;
}


/* ELF VA 0x003fc020 | FUN_004fc020 */

undefined * FUN_004fc020(void)

{
  int iVar1;
  
  if (((DAT_00967748 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967748), iVar1 != 0)) {
    FUN_004fee88();
    FUN_004ff094(&DAT_00967831);
    DAT_00967740 = &DAT_00967831;
    FUN_00850a04(&DAT_00967748);
    return DAT_00967740;
  }
  return DAT_00967740;
}


/* ELF VA 0x003fc0bc | FUN_004fc0bc */

void FUN_004fc0bc(void)

{
  int iVar1;
  
  if (((DAT_009674e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009674e0), iVar1 != 0)) {
    DAT_009674c6 = 1;
    DAT_009674c0 = 0xaa6398b2;
    DAT_009674c4 = 0xb9ab;
    __cxa_atexit(FUN_003785a4,&DAT_009674c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009674e0);
    return;
  }
  return;
}


/* ELF VA 0x003fc14c | FUN_004fc14c */

void FUN_004fc14c(void)

{
  int iVar1;
  
  if (((DAT_009674f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009674f8), iVar1 != 0)) {
    DAT_009677c8 = 0x21f39cd1e8d00990;
    DAT_009677d0 = 0xeac704cc;
    DAT_009677d4 = 0x1a5;
    __cxa_atexit(FUN_004fc230,&DAT_009677c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009674f8);
    return;
  }
  return;
}


/* ELF VA 0x003fc1dc | FUN_004fc1dc */

void FUN_004fc1dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xa5;
    *param_1 = *param_1 ^ 0x558bf9a58fbd6dbf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x8fbd6dbf;
  }
  return;
}


/* ELF VA 0x003fc230 | FUN_004fc230 */

void FUN_004fc230(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003fc240 | FUN_004fc240 */

void FUN_004fc240(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfbcb208f5ecbbc36;
  local_40 = 0x8fd560db5cdcb16a;
  if (((DAT_00967510 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967510), iVar2 != 0)) {
    FUN_004fc340(&DAT_00967800,&local_40);
    __cxa_atexit(FUN_004fc3d0,&DAT_00967800,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967510);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fc318 | FUN_004fc318 */

void FUN_004fc318(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xfbad05af3bb1d545;
    *param_1 = *param_1 ^ 0xfbad05af3bb1d545;
  }
  return;
}


/* ELF VA 0x003fc340 | FUN_004fc340 */

void FUN_004fc340(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
                    /* try { // try from 004fc34c to 005fc357 has its CatchHandler @ 004fc3ec */
  *param_1 = *param_2;
                    /* try { // try from 004fc358 to 005fc413 has its CatchHandler @ 004fc318 */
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


/* ELF VA 0x003fc3d0 | FUN_004fc3d0 */

void FUN_004fc3d0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003fc3dc | FUN_004fc3dc */

void FUN_004fc3dc(void)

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
  
                    /* catch() { ... } // from try @ 004fc34c with catch @ 004fc3ec */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x27c9432e4ecc1508;
  local_60 = 0xfa5f25354fc71728;
  uStack_48 = 0xb2fbd8a1d182;
  uStack_50 = 0x32c9dfa3be51e183;
  uStack_3a = 0x63153baf7473bda9;
  local_42 = 0x5799;
  uStack_40 = 0xb3f1d80580eb;
  if (((DAT_00967528 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967528), iVar2 != 0)) {
    FUN_004fc4bc(&DAT_00967880,&local_60);
    __cxa_atexit(FUN_004fc63c,&DAT_00967880,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967528);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fc4bc | FUN_004fc4bc */

void FUN_004fc4bc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003fc63c | FUN_004fc63c */

void FUN_004fc63c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003fc650 | FUN_004fc650 */

void FUN_004fc650(void)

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
  uStack_68 = 0x356d047f9798f273;
  local_70 = 0x356d0c7f9a98d173;
  uStack_58 = 0xecd0d7803b73fc73;
  uStack_60 = 0x336d0e7fab99fb73;
  uStack_48 = 0xa4991283;
  local_50 = 0xeec7dadc6f312cd7;
  uStack_3c = 0x1b147b8dba9d337e;
  uStack_44 = 0x336d337e;
  uStack_40 = 0xae99f573;
  if (((DAT_00967540 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967540), iVar2 != 0)) {
    FUN_004fc738(&DAT_00967a28,&local_70);
    __cxa_atexit(FUN_004fc928,&DAT_00967a28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967540);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fc738 | FUN_004fc738 */

void FUN_004fc738(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004fc798 to 005fc827 has its CatchHandler @ 004fc798
                       catch() { ... } // from try @ 004fc798 with catch @ 004fc798
                       catch() { ... } // from try @ 004fcdb8 with catch @ 004fc798 */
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
                    /* try { // try from 004fc828 to 005fc943 has its CatchHandler @ 004fcdf0 */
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


/* ELF VA 0x003fc928 | FUN_004fc928 */

void FUN_004fc928(undefined8 *param_1)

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


/* ELF VA 0x003fc940 | FUN_004fc940 */

void FUN_004fc940(void)

{
  int iVar1;
  
  if (((DAT_00967558 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967558), iVar1 != 0)) {
                    /* try { // try from 004fc988 to 005fca47 has its CatchHandler @ 004fcdcc */
    DAT_00967770 = 0x135;
    DAT_00967768 = 0xf0b66c5ba2a6071a;
    __cxa_atexit(FUN_004fc9fc,&DAT_00967768,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967558);
    return;
  }
  return;
}


/* ELF VA 0x003fc9c4 | FUN_004fc9c4 */

void FUN_004fc9c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x35;
    *param_1 = *param_1 ^ 0x95db052fc5cb6335;
  }
  return;
}


/* ELF VA 0x003fc9fc | FUN_004fc9fc */

void FUN_004fc9fc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003fca0c | FUN_004fca0c */

void FUN_004fca0c(void)

{
  int iVar1;
  
  if (((DAT_00967570 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967570), iVar1 != 0)) {
    DAT_009677c4 = 1;
    DAT_009677b8 = 0xd08e961b1e8ae390;
    DAT_009677c0 = 0x7981a29f;
    __cxa_atexit(FUN_004fcae0,&DAT_009677b8,&PTR_LOOP_008764b0);
                    /* try { // try from 004fca90 to 005fcab3 has its CatchHandler @ 004fcdf0 */
    FUN_00850a04(&DAT_00967570);
    return;
  }
  return;
}


/* ELF VA 0x003fca9c | FUN_004fca9c */

void FUN_004fca9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xb5e3ff6f79e787bf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x79e787bf;
  }
  return;
}


/* ELF VA 0x003fcae0 | FUN_004fcae0 */

void FUN_004fcae0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003fcaf0 | FUN_004fcaf0 */

void FUN_004fcaf0(void)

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
  
                    /* try { // try from 004fcb08 to 005fcb0f has its CatchHandler @ 004fcdd8 */
  lVar1 = tpidr_el0;
                    /* try { // try from 004fcb10 to 005fcb1b has its CatchHandler @ 004fcddc */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x7f11c7d2e8f6a75e;
  local_70 = 0x9087a1c9e9fda57e;
  uStack_58 = 0x3d46360e7e033325;
  uStack_60 = 0x62105b5f1a6b63d4;
  uStack_48 = 0x11655e8f0e33bd;
  local_50 = 0x3d7c373f7f0c33b0;
  uStack_39 = 0xc194e99d95c6255d;
  uStack_41 = 0x58;
  uStack_40 = 0x11655e2e6a59d5;
                    /* try { // try from 004fcb38 to 005fcb4f has its CatchHandler @ 004fcde0 */
  if (((DAT_00967588 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967588), iVar2 != 0)) {
    FUN_004dd6fc(&DAT_00967a68,&local_70);
                    /* try { // try from 004fcb94 to 005fcc0f has its CatchHandler @ 004fcdd4 */
    __cxa_atexit(FUN_004dd904,&DAT_00967a68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967588);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fcbd8 | FUN_004fcbd8 */

void FUN_004fcbd8(void)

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
  uStack_58 = 0xcddbe811f922aa3d;
  local_60 = 0xcddbe011f422893d;
  uStack_48 = 0x14663bee55c9a43d;
  uStack_50 = 0xcbdbe211c523a33d;
  uStack_38 = 0xe311cd23913c;
  local_40 = 0xccdb04e1109e7899;
  uStack_32 = 0xc6db;
  uStack_30 = 0x5f9c46d3913c;
  if (((DAT_009675a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009675a0), iVar2 != 0)) {
    FUN_004fccc0(&DAT_00967930,&local_60);
    __cxa_atexit(FUN_004fce80,&DAT_00967930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009675a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fccc0 | FUN_004fccc0 */

void FUN_004fccc0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x36] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 004fcce0 to 005fcd03 has its CatchHandler @ 004fcddc */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004fcd14 to 005fcd23 has its CatchHandler @ 004fcdd0 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004fcd30 to 005fcd37 has its CatchHandler @ 004fcdd4 */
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
                    /* try { // try from 004fcda8 to 005fcdb7 has its CatchHandler @ 004fcdcc */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 004fcdb8 to 005fce1b has its CatchHandler @ 004fc798 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 004fc988 with catch @ 004fcdcc
                       catch() { ... } // from try @ 004fcda8 with catch @ 004fcdcc */
                    /* catch() { ... } // from try @ 004fcd14 with catch @ 004fcdd0 */
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 004fcb94 with catch @ 004fcdd4
                       catch() { ... } // from try @ 004fcd30 with catch @ 004fcdd4 */
                    /* catch() { ... } // from try @ 004fcb08 with catch @ 004fcdd8 */
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 004fcb10 with catch @ 004fcddc
                       catch() { ... } // from try @ 004fcce0 with catch @ 004fcddc */
                    /* catch() { ... } // from try @ 004fcb38 with catch @ 004fcde0 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 004fc828 with catch @ 004fcdf0
                       catch() { ... } // from try @ 004fca90 with catch @ 004fcdf0 */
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


/* ELF VA 0x003fce80 | FUN_004fce80 */

void FUN_004fce80(undefined8 *param_1)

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


/* ELF VA 0x003fce98 | FUN_004fce98 */

void FUN_004fce98(void)

{
  int iVar1;
  
  if (((DAT_009675b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009675b8), iVar1 != 0)) {
    DAT_00967782 = 1;
    DAT_00967778 = 0x2242b900ec2c8dbc;
    DAT_00967780 = 0xe9f7;
    __cxa_atexit(FUN_00310f48,&DAT_00967778,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009675b8);
    return;
  }
  return;
}


/* ELF VA 0x003fcf24 | FUN_004fcf24 */

void FUN_004fcf24(void)

{
  int iVar1;
  
  if (((DAT_009675d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009675d0), iVar1 != 0)) {
    DAT_009677d8 = 0xe2b4d7feba988f3c;
    DAT_009677e0 = 0xbbd0cb77;
    DAT_009677e4 = 0x18d;
    __cxa_atexit(FUN_004fd008,&DAT_009677d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009675d0);
    return;
  }
  return;
}


/* ELF VA 0x003fcfb4 | FUN_004fcfb4 */

void FUN_004fcfb4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x8d;
    *param_1 = *param_1 ^ 0x87d1a78dddf5eb13;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xddf5eb13;
  }
  return;
}


/* ELF VA 0x003fd008 | FUN_004fd008 */

void FUN_004fd008(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003fd018 | FUN_004fd018 */

void FUN_004fd018(void)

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
  uStack_68 = 0xd44179c4a8a0656e;
  local_70 = 0x8d71fdfa9ab674e;
  uStack_58 = 0xa5b1d5486d3ca0e4;
  uStack_60 = 0xcb41d948513d9be5;
  uStack_48 = 0x552489213f50f180;
  local_50 = 0xa52789213f5ff181;
  uStack_38 = 0xb479a35f3da3e4;
  uStack_40 = 0xf440e3495a3da3e4;
  local_31 = 0xed47075b;
  if (((DAT_009675e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009675e8), iVar2 != 0)) {
    FUN_004fd108(&DAT_00967ab0,&local_70);
    __cxa_atexit(FUN_004fd330,&DAT_00967ab0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009675e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fd108 | FUN_004fd108 */

void FUN_004fd108(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004fd1d4 to 005fd2cf has its CatchHandler @ 004fd1d4
                       catch() { ... } // from try @ 004fd1d4 with catch @ 004fd1d4
                       catch() { ... } // from try @ 004fd328 with catch @ 004fd1d4
                       catch() { ... } // from try @ 004fd398 with catch @ 004fd1d4
                       catch() { ... } // from try @ 004fd528 with catch @ 004fd1d4
                       catch() { ... } // from try @ 004fd828 with catch @ 004fd1d4 */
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
                    /* try { // try from 004fd2d0 to 005fd327 has its CatchHandler @ 004fd9c4 */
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
                    /* try { // try from 004fd328 to 005fd347 has its CatchHandler @ 004fd1d4 */
  param_1[0x42] = param_2[0x42];
  return;
}


/* ELF VA 0x003fd330 | FUN_004fd330 */

void FUN_004fd330(undefined8 *param_1)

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


/* ELF VA 0x003fd348 | FUN_004fd348 */

void FUN_004fd348(void)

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
  
                    /* try { // try from 004fd364 to 005fd38b has its CatchHandler @ 004fd98c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xef8388c58516ae49;
  local_70 = 0xef8380c588168d49;
  uStack_58 = 0x363e5b3a29fda049;
  uStack_60 = 0xe98382c5b917a749;
  uStack_48 = 0xc426;
  local_50 = 0x81081f716ca265ea;
  uStack_3e = 0x15c4646011252947;
  uStack_46 = 0x81efefadd947;
  uStack_40 = 0xc42c;
                    /* try { // try from 004fd390 to 005fd397 has its CatchHandler @ 004fd97c */
  if (((DAT_00967600 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967600), iVar2 != 0)) {
    FUN_004fd430(&DAT_009679e8,&local_70);
                    /* try { // try from 004fd3e8 to 005fd3ef has its CatchHandler @ 004fd9d0 */
    __cxa_atexit(FUN_004fd610,&DAT_009679e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967600);
  }
                    /* try { // try from 004fd398 to 005fd3e7 has its CatchHandler @ 004fd1d4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fd430 | FUN_004fd430 */

void FUN_004fd430(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004fd520 to 005fd527 has its CatchHandler @ 004fd9cc */
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 004fd528 to 005fd5e3 has its CatchHandler @ 004fd1d4 */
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
                    /* try { // try from 004fd5e4 to 005fd607 has its CatchHandler @ 004fd98c */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  return;
}


/* ELF VA 0x003fd610 | FUN_004fd610 */

void FUN_004fd610(undefined8 *param_1)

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


/* ELF VA 0x003fd628 | FUN_004fd628 */

void FUN_004fd628(void)

{
  int iVar1;
  
                    /* try { // try from 004fd634 to 005fd643 has its CatchHandler @ 004fd968 */
  if (((DAT_00967618 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967618), iVar1 != 0)) {
    DAT_00967792 = 1;
    DAT_00967788 = 0x9c25fabaa240f9d2;
    DAT_00967790 = 0x9d8f;
    __cxa_atexit(FUN_003396b0,&DAT_00967788,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967618);
    return;
  }
  return;
}


/* ELF VA 0x003fd6b4 | FUN_004fd6b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fd6b4(void)

{
  int iVar1;
  
  if (((DAT_00967630 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967630), iVar1 != 0)) {
                    /* try { // try from 004fd714 to 005fd803 has its CatchHandler @ 004fd98c */
    uRam00000000009677f8 = 0x1112a423cd87d91;
    _DAT_009677f0 = 0x3c7d3610689039cc;
    __cxa_atexit(FUN_004fd7a0,&DAT_009677f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967630);
    return;
  }
  return;
}


/* ELF VA 0x003fd730 | FUN_004fd730 */

void FUN_004fd730(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x73;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x59;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x11;
    *param_1 = *param_1 ^ 0x531159730ffd5de3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xffd5de3;
  }
  return;
}


/* ELF VA 0x003fd7a0 | FUN_004fd7a0 */

void FUN_004fd7a0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003fd7b0 | FUN_004fd7b0 */

void FUN_004fd7b0(void)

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
  uStack_58 = 0x5739270ef2cebf5a;
  local_60 = 0x8caf4115f3c5bd7a;
  uStack_48 = 0x2068d6e965362b83;
  uStack_50 = 0x20c98582005349d1;
  uStack_38 = 0x830b5346d1;
  local_40 = 0x4039b98395332b83;
  uStack_33 = 0x4a39b5;
  uStack_30 = 0x5308536ad0;
                    /* try { // try from 004fd828 to 005fda0f has its CatchHandler @ 004fd1d4 */
  if (((DAT_00967648 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967648), iVar2 != 0)) {
    FUN_004fd898(&DAT_009678b0,&local_60);
    __cxa_atexit(FUN_004fda50,&DAT_009678b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967648);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004fd818 to 005fd827 has its CatchHandler @ 004fd968 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fd898 | FUN_004fd898 */

void FUN_004fd898(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004fd634 with catch @ 004fd968
                       catch() { ... } // from try @ 004fd818 with catch @ 004fd968 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 004fd390 with catch @ 004fd97c */
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 004fd348 with catch @ 004fd988 */
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 004fd364 with catch @ 004fd98c
                       catch() { ... } // from try @ 004fd5e4 with catch @ 004fd98c
                       catch() { ... } // from try @ 004fd714 with catch @ 004fd98c */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 004fd404 with catch @ 004fd9b4 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 004fd2d0 with catch @ 004fd9c4 */
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 004fd520 with catch @ 004fd9cc */
                    /* catch() { ... } // from try @ 004fd3e8 with catch @ 004fd9d0 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 004fda10 to 005fdb2f has its CatchHandler @ 004fda10
                       catch() { ... } // from try @ 004fda10 with catch @ 004fda10
                       catch() { ... } // from try @ 004fdd18 with catch @ 004fda10 */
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


/* ELF VA 0x003fda50 | FUN_004fda50 */

void FUN_004fda50(undefined8 *param_1)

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


/* ELF VA 0x003fda68 | FUN_004fda68 */

void FUN_004fda68(void)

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
  uStack_48 = 0x114a0469975c9e90;
  local_50 = 0x73716379875a98e1;
  uStack_38 = 0x6f49e561ffeb;
  uStack_40 = 0x16453b0be561fff1;
  local_32 = 0x7f6a;
  uStack_30 = 0x4366a43184d1;
  uStack_68 = 0xf7dd636682509be8;
  local_70 = 0x2e4b747df25b99c8;
  uStack_58 = 0x12e63014ecc5d62;
  uStack_60 = 0xe3ddffeb45cc6163;
  if (((DAT_00967660 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967660), iVar2 != 0)) {
    FUN_004fdb50(&DAT_00967b00,&local_70);
    __cxa_atexit(FUN_004fdd90,&DAT_00967b00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967660);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fdb50 | FUN_004fdb50 */

void FUN_004fdb50(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x46] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004fdb8c to 005fdb97 has its CatchHandler @ 004fdd58 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 004fdbb8 to 005fdbc7 has its CatchHandler @ 004fdd44 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 004fdbe4 to 005fdbef has its CatchHandler @ 004fdd40 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 004fdbf4 to 005fdbff has its CatchHandler @ 004fdd5c */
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
                    /* try { // try from 004fdca8 to 005fdcb3 has its CatchHandler @ 004fdd60 */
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
                    /* try { // try from 004fdd00 to 005fdd17 has its CatchHandler @ 004fdd40 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* try { // try from 004fdd18 to 005fdd8f has its CatchHandler @ 004fda10 */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
                    /* catch() { ... } // from try @ 004fdbe4 with catch @ 004fdd40
                       catch() { ... } // from try @ 004fdd00 with catch @ 004fdd40 */
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 004fdbb8 with catch @ 004fdd44 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* catch() { ... } // from try @ 004fdb8c with catch @ 004fdd58 */
  param_1[0x3f] = param_2[0x3f];
                    /* catch() { ... } // from try @ 004fdbf4 with catch @ 004fdd5c */
                    /* catch() { ... } // from try @ 004fdb30 with catch @ 004fdd60
                       catch() { ... } // from try @ 004fdca8 with catch @ 004fdd60 */
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  return;
}


/* ELF VA 0x003fdd90 | FUN_004fdd90 */

void FUN_004fdd90(undefined8 *param_1)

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


/* ELF VA 0x003fdda8 | FUN_004fdda8 */

void FUN_004fdda8(void)

{
  int iVar1;
  
  if (((DAT_00967678 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00967678), iVar1 != 0)) {
    DAT_00967798 = 0x97b44d3e10ead548;
    DAT_009677a0 = 0x187c608;
    __cxa_atexit(FUN_004fde84,&DAT_00967798,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967678);
    return;
  }
  return;
}


/* ELF VA 0x003fde30 | FUN_004fde30 */

void FUN_004fde30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x67;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb1;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x87;
    *param_1 = *param_1 ^ 0xf3d5254d7787b167;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x003fde84 | FUN_004fde84 */

void FUN_004fde84(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003fde94 | FUN_004fde94 */

void FUN_004fde94(void)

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
  uStack_58 = 0xcb6d0b061e049124;
  local_60 = 0x148d121e1c79ec04;
  uStack_48 = 0xb83cfae189fc05fd;
  uStack_50 = 0xb89da78ae49960af;
  uStack_38 = 0x8ad7986eaf;
  local_40 = 0xd36d998b79f905fd;
  uStack_33 = 0xdc6dac;
  uStack_30 = 0x5be79968af;
  if (((DAT_00967690 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00967690), iVar2 != 0)) {
    FUN_004fdf7c(&DAT_009678f0,&local_60);
    __cxa_atexit(FUN_004fe134,&DAT_009678f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00967690);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004fdf04 to 005fdf67 has its CatchHandler @ 004fdf04
                       catch() { ... } // from try @ 004fdf04 with catch @ 004fdf04
                       catch() { ... } // from try @ 004fe15c with catch @ 004fdf04
                       catch() { ... } // from try @ 004fe418 with catch @ 004fdf04 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fdf7c | FUN_004fdf7c */

void FUN_004fdf7c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003fe134 | FUN_004fe134 */

void FUN_004fe134(undefined8 *param_1)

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


/* ELF VA 0x003fe14c | FUN_004fe14c */

void FUN_004fe14c(void)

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
  
                    /* try { // try from 004fe15c to 005fe27b has its CatchHandler @ 004fdf04 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xc321571880e4bfbe;
  local_60 = 0x1cb74003f0efbd9e;
  uStack_48 = 0xb070a6ff171c2b67;
  uStack_50 = 0xb0d1fb947a794e35;
  uStack_38 = 0x20f9947c794135;
  local_40 = 0xea20c595e7192b67;
  uStack_31 = 0xe6;
  uStack_30 = 0xf1c9957a794e35;
  if (((DAT_009676a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009676a8), iVar2 != 0)) {
    FUN_004fe234(&DAT_00967970,&local_60);
    __cxa_atexit(FUN_004fe3fc,&DAT_00967970,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009676a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fe234 | FUN_004fe234 */

void FUN_004fe234(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 004fe27c to 005fe287 has its CatchHandler @ 004fe498 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004fe2a8 to 005fe31b has its CatchHandler @ 004fe450 */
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
                    /* try { // try from 004fe34c to 005fe357 has its CatchHandler @ 004fe42c */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 004fe358 to 005fe35f has its CatchHandler @ 004fe44c */
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 004fe364 to 005fe373 has its CatchHandler @ 004fe444 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 004fe394 to 005fe39f has its CatchHandler @ 004fe430 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 004fe3dc to 005fe417 has its CatchHandler @ 004fe448 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  return;
}


/* ELF VA 0x003fe3fc | FUN_004fe3fc */

void FUN_004fe3fc(undefined8 *param_1)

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


/* ELF VA 0x003fe414 | FUN_004fe414 */

void FUN_004fe414(void)

{
  int iVar1;
  
                    /* try { // try from 004fe418 to 005fe4c7 has its CatchHandler @ 004fdf04 */
                    /* catch() { ... } // from try @ 004fe34c with catch @ 004fe42c */
                    /* catch() { ... } // from try @ 004fe394 with catch @ 004fe430 */
                    /* catch() { ... } // from try @ 004fe364 with catch @ 004fe444 */
                    /* catch() { ... } // from try @ 004fe3dc with catch @ 004fe448 */
                    /* catch() { ... } // from try @ 004fe358 with catch @ 004fe44c */
                    /* catch() { ... } // from try @ 004fe2a8 with catch @ 004fe450 */
  if (((DAT_009676c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009676c0), iVar1 != 0)) {
    DAT_00967760 = 1;
    DAT_00967758 = 0x491c9dfcfa0007e2;
    __cxa_atexit(FUN_004fe4c0,&DAT_00967758,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009676c0);
    return;
  }
  return;
}


/* ELF VA 0x003fe498 | FUN_004fe498 */

void FUN_004fe498(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x497df58f9d6d63cd;
  }
  return;
}


/* ELF VA 0x003fe4c0 | FUN_004fe4c0 */

void FUN_004fe4c0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003fe4cc | FUN_004fe4cc */

void FUN_004fe4cc(void)

{
  int iVar1;
  
  if (((DAT_009676d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009676d8), iVar1 != 0)) {
    DAT_009677a8 = 0x4768b9d292988daa;
    DAT_009677b0 = 0x1f58da0;
    __cxa_atexit(FUN_004fe5ac,&DAT_009677a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009676d8);
    return;
  }
  return;
}


/* ELF VA 0x003fe554 | FUN_004fe554 */

void FUN_004fe554(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x85;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe9;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xf5;
    *param_1 = *param_1 ^ 0x6709d1a1f5f5e985;
  }
  return;
}


/* ELF VA 0x003fe5ac | FUN_004fe5ac */

void FUN_004fe5ac(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003fe5bc | FUN_004fe5bc */

void FUN_004fe5bc(void)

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
  uStack_48 = 0xcbf3ffcae6529dc4;
  local_50 = 0x266599d1e7599fe4;
  uStack_38 = 0xf22719d08bf;
  uStack_40 = 0xebf35b462dce624f;
  local_32 = 0x8b9e;
  uStack_30 = 0xdff3843fe327;
  if (((DAT_009676f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009676f0), iVar2 != 0)) {
    FUN_004fe69c(&DAT_00967853,&local_50);
    __cxa_atexit(FUN_004fe7dc,&DAT_00967853,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009676f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003fe69c | FUN_004fe69c */

void FUN_004fe69c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003fe7dc | FUN_004fe7dc */

void FUN_004fe7dc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}

