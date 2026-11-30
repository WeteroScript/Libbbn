/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x005199c0 | FUN_006199c0 */

void FUN_006199c0(void)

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
  uStack_68 = 0x90a35246881ffdd1;
  local_70 = 0xada246468b1fecd1;
  uStack_58 = 0xfccd1326e5449cb3;
  uStack_60 = 0xfd537a47be1ef0d1;
  uStack_48 = 0xfcf21216e4719db3;
  local_50 = 0xfd537647881f6d81;
  uStack_38 = 0x2dce1322e5749db3;
  uStack_40 = 0xfdcd132ae57f9d83;
                    /* try { // try from 00619a00 to 00719a13 has its CatchHandler @ 00619a7c */
  if (((DAT_0097aa68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097aa68), iVar2 != 0)) {
    FUN_00619aa4(&DAT_0097b880,&local_70);
                    /* catch() { ... } // from try @ 00619a18 with catch @ 00619a58
                       try { // try from 00619a58 to 00719aa3 has its CatchHandler @ 00619870 */
    __cxa_atexit(FUN_00619cb4,&DAT_0097b880,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097aa68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00619a18 to 00719a57 has its CatchHandler @ 00619a58 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00519aa4 | FUN_00619aa4 */

void FUN_00619aa4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00619c34 to 00719c47 has its CatchHandler @ 00619cb0 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 00619c4c to 00719c8b has its CatchHandler @ 00619c8c */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* catch() { ... } // from try @ 00619c4c with catch @ 00619c8c
                       try { // try from 00619c8c to 00719cd7 has its CatchHandler @ 00619aa4 */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
                    /* catch() { ... } // from try @ 00619c34 with catch @ 00619cb0 */
  return;
}


/* ELF VA 0x00519cb4 | FUN_00619cb4 */

void FUN_00619cb4(undefined8 *param_1)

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


/* ELF VA 0x00519cc8 | FUN_00619cc8 */

void FUN_00619cc8(void)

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
  
                    /* try { // try from 00619cd8 to 00719e67 has its CatchHandler @ 00619cd8
                       catch() { ... } // from try @ 00619cd8 with catch @ 00619cd8
                       catch() { ... } // from try @ 00619ec0 with catch @ 00619cd8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xfccd132ce57f9db5;
  local_60 = 0xfdf012b7801fd0d1;
  uStack_48 = 0xafa27d47861ff9d1;
  uStack_50 = 0x93a37c4715439c80;
  uStack_38 = 0xfdc21316e4efc1d0;
  local_40 = 0xafa27b47871ff3d1;
  local_30 = 0x2df0122de54f9cbf;
  if (((DAT_0097aa80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097aa80), iVar2 != 0)) {
    FUN_00619db4(&DAT_0097b5f8,&local_60);
    __cxa_atexit(FUN_00619f84,&DAT_0097b5f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097aa80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00519db4 | FUN_00619db4 */

void FUN_00619db4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00619e68 to 00719e7b has its CatchHandler @ 00619ee4 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 00619e80 to 00719ebf has its CatchHandler @ 00619ec0 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 00619e80 with catch @ 00619ec0
                       try { // try from 00619ec0 to 00719f0b has its CatchHandler @ 00619cd8 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 00619e68 with catch @ 00619ee4 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 00619f0c to 0071a067 has its CatchHandler @ 00619f0c
                       catch() { ... } // from try @ 00619f0c with catch @ 00619f0c
                       catch() { ... } // from try @ 0061a070 with catch @ 00619f0c
                       catch() { ... } // from try @ 0061a130 with catch @ 00619f0c */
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


/* ELF VA 0x00519f84 | FUN_00619f84 */

void FUN_00619f84(undefined8 *param_1)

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


/* ELF VA 0x00519f9c | FUN_00619f9c */

void FUN_00619f9c(void)

{
  int iVar1;
  
  if (((DAT_0097aa98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097aa98), iVar1 != 0)) {
    DAT_0097ab6e = 1;
    DAT_0097ab60 = 0x5a908554a01f9e8c;
    DAT_0097ab68 = 0xb8019e85;
    DAT_0097ab6c = 0xcb48;
    __cxa_atexit(FUN_0061a098,&DAT_0097ab60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097aa98);
    return;
  }
  return;
}


/* ELF VA 0x0051a034 | FUN_0061a034 */

void FUN_0061a034(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
                    /* try { // try from 0061a068 to 0071a06f has its CatchHandler @ 0061a130 */
                    /* try { // try from 0061a070 to 0071a0d7 has its CatchHandler @ 00619f0c */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x1b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xcb;
    *param_1 = *param_1 ^ 0x9cfcb1bf353d1c7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf353d1c7;
  }
  return;
}


/* ELF VA 0x0051a098 | FUN_0061a098 */

void FUN_0061a098(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0051a0a8 | FUN_0061a0a8 */

void FUN_0061a0a8(void)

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
                    /* try { // try from 0061a0d8 to 0071a0eb has its CatchHandler @ 0061a16c */
  uStack_48 = 0xdc2e5fb257ad6485;
  local_50 = 0x99205db803b66ab4;
  uStack_38 = 0x9c6709f804fa23c3;
  uStack_40 = 0xd62e57a416ff7f8d;
  local_30 = 0xb90;
  if (((DAT_0097aab0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097aab0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0061a068 with catch @ 0061a130
                       try { // try from 0061a130 to 0071a193 has its CatchHandler @ 00619f0c */
    FUN_0061a18c(&DAT_0097af6f,&local_50);
                    /* catch() { ... } // from try @ 0061a0f0 with catch @ 0061a148 */
    __cxa_atexit(FUN_0061a2ac,&DAT_0097af6f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097aab0);
  }
                    /* try { // try from 0061a0f0 to 0071a12f has its CatchHandler @ 0061a148 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0051a18c | FUN_0061a18c */

void FUN_0061a18c(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0061a194 to 0071a31f has its CatchHandler @ 0061a194
                       catch() { ... } // from try @ 0061a194 with catch @ 0061a194
                       catch() { ... } // from try @ 0061a378 with catch @ 0061a194 */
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


/* ELF VA 0x0051a2ac | FUN_0061a2ac */

void FUN_0061a2ac(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0051a2c0 | FUN_0061a2c0 */

void FUN_0061a2c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xe3;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xb;
    param_1[1] = param_1[1] ^ 0xb94733d177df0be3;
    *param_1 = *param_1 ^ 0xb94733d177df0be3;
    param_1[3] = param_1[3] ^ 0xb94733d177df0be3;
    param_1[2] = param_1[2] ^ 0xb94733d177df0be3;
  }
  return;
}


/* ELF VA 0x0051a308 | FUN_0061a308 */

void FUN_0061a308(void)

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
                    /* try { // try from 0061a320 to 0071a333 has its CatchHandler @ 0061a39c */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0061a338 to 0071a377 has its CatchHandler @ 0061a378 */
  uStack_58 = 0xe0df31579643dda3;
  local_60 = 0xe1df31579d43f3a3;
  uStack_48 = 0x84b75906fa2dbdcb;
  uStack_50 = 0x85bb5904fa23bd53;
  uStack_38 = 0xde3a5793434df8;
  local_40 = 0x84b35932fb11bcf2;
  uStack_31 = 0x93e6a2d5;
  if (((DAT_0097aac8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097aac8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0061a320 with catch @ 0061a39c */
    FUN_0061a3f8(&DAT_0097b500,&local_60);
    __cxa_atexit(FUN_0061a5a0,&DAT_0097b500,&PTR_LOOP_008764b0);
                    /* try { // try from 0061a3c4 to 0071a51f has its CatchHandler @ 0061a3c4
                       catch() { ... } // from try @ 0061a3c4 with catch @ 0061a3c4
                       catch() { ... } // from try @ 0061a528 with catch @ 0061a3c4
                       catch() { ... } // from try @ 0061a5fc with catch @ 0061a3c4 */
    FUN_00850a04(&DAT_0097aac8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0061a338 with catch @ 0061a378
                       try { // try from 0061a378 to 0071a3c3 has its CatchHandler @ 0061a194 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0051a3f8 | FUN_0061a3f8 */

void FUN_0061a3f8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0061a520 to 0071a527 has its CatchHandler @ 0061a614 */
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 0061a528 to 0071a5a3 has its CatchHandler @ 0061a3c4 */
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


/* ELF VA 0x0051a5a0 | FUN_0061a5a0 */

void FUN_0061a5a0(undefined8 *param_1)

{
                    /* try { // try from 0061a5a4 to 0071a5b7 has its CatchHandler @ 0061a650 */
  *(undefined4 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0051a5b8 | _INIT_54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_54(void)

{
                    /* try { // try from 0061a5bc to 0071a5fb has its CatchHandler @ 0061a62c */
  FUN_00828ddc(&DAT_0097b0ec);
  __cxa_atexit(FUN_00828ea4,&DAT_0097b0ec,&PTR_LOOP_008764b0);
                    /* try { // try from 0061a5fc to 0071a677 has its CatchHandler @ 0061a3c4 */
                    /* catch() { ... } // from try @ 0061a520 with catch @ 0061a614 */
  DAT_0097b138 = 0x3f800000;
  DAT_0097b120 = 0;
  DAT_0097b118 = 0;
  DAT_0097b130 = 0;
  DAT_0097b128 = 0;
  __cxa_atexit(FUN_005e2a40,&DAT_0097b118,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0061a5bc with catch @ 0061a62c */
  DAT_0097b160 = 0x3f800000;
  DAT_0097b148 = 0;
  DAT_0097b140 = 0;
  DAT_0097b158 = 0;
  DAT_0097b150 = 0;
  __cxa_atexit(FUN_005e2ab4,&DAT_0097b140,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0061a5a4 with catch @ 0061a650 */
  DAT_0097acd0 = 0;
  DAT_0097acd8 = 0;
  DAT_0097acc8 = &DAT_0097acd0;
  __cxa_atexit(FUN_003225b8,&DAT_0097acc8,&PTR_LOOP_008764b0);
                    /* try { // try from 0061a678 to 0071a7fb has its CatchHandler @ 0061a678
                       catch() { ... } // from try @ 0061a678 with catch @ 0061a678
                       catch() { ... } // from try @ 0061a854 with catch @ 0061a678 */
  DAT_0097b188 = 0x3f800000;
  DAT_0097b170 = 0;
  DAT_0097b168 = 0;
  DAT_0097b180 = 0;
  DAT_0097b178 = 0;
  __cxa_atexit(FUN_005e2b24,&DAT_0097b168,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005e2b7c,&DAT_0097ab70,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005e2b7c,&DAT_0097ab80,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005e2b7c,&DAT_0097ab90,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005e2b7c,&DAT_0097aba0,&PTR_LOOP_008764b0);
  DAT_0097ace8 = 0;
  DAT_0097acf0 = 0;
  _DAT_0097ace0 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0097ace0,&PTR_LOOP_008764b0);
  DAT_0097ad00 = 0;
  DAT_0097ad08 = 0;
  DAT_0097acf8 = &DAT_0097ad00;
  __cxa_atexit(FUN_005e2bd8,&DAT_0097acf8,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005e2be4,&DAT_0097abb0,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005e2be4,&DAT_0097abc0,&PTR_LOOP_008764b0);
  DAT_0097ad18 = 0;
  DAT_0097ad20 = 0;
  DAT_0097ad10 = &DAT_0097ad18;
  __cxa_atexit(FUN_005e2c40,&DAT_0097ad10,&PTR_LOOP_008764b0);
  DAT_0097b1b0 = 0x3f800000;
  uRam000000000097b198 = 0;
  _DAT_0097b190 = 0;
  uRam000000000097b1a8 = 0;
  DAT_0097b1a0 = 0;
  __cxa_atexit(FUN_005e2c4c,&DAT_0097b190,&PTR_LOOP_008764b0);
  DAT_0097b1d8 = 0x3f800000;
  DAT_0097b1c0 = 0;
  DAT_0097b1b8 = 0;
  DAT_0097b1d0 = 0;
  DAT_0097b1c8 = 0;
  __cxa_atexit(FUN_005e2c4c,&DAT_0097b1b8,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005e2cc8,&DAT_0097abd0,&PTR_LOOP_008764b0);
  DAT_0097ae60 = 0;
  DAT_0097ae70 = 0;
  DAT_0097ae78 = 0;
  _DAT_0097ae68 = 0;
  __cxa_atexit(FUN_005e2d24,&DAT_0097ae60,&PTR_LOOP_008764b0);
  DAT_0097ad30 = 0;
  DAT_0097ad38 = 0;
  DAT_0097ad28 = 0;
  __cxa_atexit(FUN_005e2d3c,&DAT_0097ad28,&PTR_LOOP_008764b0);
  DAT_0097ad48 = 0;
  DAT_0097ad50 = 0;
  _DAT_0097ad40 = 0;
                    /* try { // try from 0061a7fc to 0071a80f has its CatchHandler @ 0061a878 */
  __cxa_atexit(FUN_0081b9a0,&DAT_0097ad40,&PTR_LOOP_008764b0);
  DAT_0097ad60 = 0;
  DAT_0097ad68 = 0;
  _DAT_0097ad58 = 0;
                    /* try { // try from 0061a814 to 0071a853 has its CatchHandler @ 0061a854 */
  __cxa_atexit(FUN_0081b9a0,&DAT_0097ad58,&PTR_LOOP_008764b0);
  DAT_0097c618 = 0;
  DAT_0097c660 = 0;
  DAT_0097c668 = 0x3f800000;
  DAT_0097c628 = 0;
  DAT_0097c620 = 0;
  DAT_0097c638 = 0;
  DAT_0097c630 = 0;
  DAT_0097c648 = 0;
  DAT_0097c640 = 0;
  DAT_0097c658 = 0;
  DAT_0097c650 = 0;
  uRam000000000097c678 = 0;
  _DAT_0097c670 = 0;
  uRam000000000097c688 = 0;
  _DAT_0097c680 = 0;
                    /* catch() { ... } // from try @ 0061a814 with catch @ 0061a854
                       try { // try from 0061a854 to 0071a89f has its CatchHandler @ 0061a678 */
  DAT_0097c690 = 0x3f800000;
  uRam000000000097c6a0 = 0;
  _DAT_0097c698 = 0;
  DAT_0097c6b0 = 0;
  _DAT_0097c6a8 = 0;
  DAT_0097c6b8 = 0x3f800000;
  DAT_0097c6c8 = 0;
  DAT_0097c6c0 = 0;
  _DAT_0097c6d8 = 0;
  DAT_0097c6d0 = 0;
  DAT_0097c6e8 = 0;
  _DAT_0097c6e0 = 0;
                    /* catch() { ... } // from try @ 0061a7fc with catch @ 0061a878 */
  __cxa_atexit(FUN_005e2d58,&DAT_0097c618,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0051a884 | FUN_0061a884 */

void FUN_0061a884(undefined8 *param_1)

{
  byte bVar1;
  undefined8 *__ptr;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    plVar4 = (long *)__ptr[7];
    pvVar2 = (void *)*__ptr;
    if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar3 != 0)
       ) {
      bVar1 = *(byte *)(__ptr + 2);
    }
    else {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_00825464(plVar4);
      bVar1 = *(byte *)(__ptr + 2);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = pvVar2;
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  free(pvVar2);
  return;
}


/* ELF VA 0x0051a93c | FUN_0061a93c */

void FUN_0061a93c(void)

{
  DAT_0097c8f8 = 1;
  return;
}


/* ELF VA 0x0051a954 | FUN_0061a954 */

void FUN_0061a954(void)

{
  ulong uVar1;
  undefined1 *__src;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  char cVar6;
  long *plVar7;
  bool bVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  size_t sVar15;
  ulong *puVar16;
  size_t sVar17;
  long lVar18;
  char *pcVar19;
  int *piVar20;
  byte *pbVar21;
  char *pcVar22;
  undefined8 *puVar23;
  void *pvVar24;
  byte *pbVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  undefined8 uVar33;
  ulong local_308 [2];
  void *local_2f8;
  undefined8 local_2f0;
  ulong uStack_2e8;
  void *local_2e0;
  undefined1 auStack_2d0 [32];
  long *local_2b0;
  byte local_2a0;
  undefined1 auStack_29f [7];
  size_t local_298;
  undefined1 *local_290;
  byte local_288;
  char local_287 [7];
  size_t local_280;
  void *local_278;
  byte local_270 [8];
  ulong local_268;
  undefined1 auStack_258 [24];
  byte local_240 [8];
  ulong local_238;
  char local_210;
  char local_20f;
  char local_20e;
  char local_20d;
  long local_208;
  long local_200;
  byte local_1f0 [8];
  ulong local_1e8;
  byte local_1d8 [8];
  ulong local_1d0;
  long local_90;
  
  lVar5 = tpidr_el0;
  local_90 = *(long *)(lVar5 + 0x28);
  uVar13 = FUN_0086d200(0,&DAT_0097c8f8);
  cVar6 = DAT_0097c8f0;
  if ((((uVar13 & 1) == 0) && (DAT_0096ea84 != '\0')) && (DAT_0096ea8c == 4)) {
    if (DAT_0097c8f0 == '\x01') {
      DAT_0097c8fc = FUN_007cc150(DAT_0097c910);
      FUN_007ce26c(DAT_0097c910,0);
      DAT_0097c8f0 = '\0';
      DAT_0097c8f4 = 1;
    }
    if ((DAT_0097c8f4 & 1) != 0) {
      FUN_005e5bb4(auStack_2d0);
      if (local_2b0 != (long *)0x0) {
        pbVar25 = (byte *)*local_2b0;
        pbVar3 = (byte *)local_2b0[1];
        if (pbVar25 != pbVar3) {
          pcVar19 = DAT_0097cf58;
          sVar15 = DAT_0097cf50;
          if (((ushort)DAT_0097cf48 & 1) == 0) {
            pcVar19 = (char *)((long)&DAT_0097cf48 + 1);
            sVar15 = (ulong)((byte)DAT_0097cf48 >> 1);
          }
          do {
            bVar4 = *pbVar25;
            sVar17 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar17 = *(size_t *)(pbVar25 + 8);
            }
            if (sVar17 == sVar15) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_0061ac90;
                uVar13 = 0;
                while (pbVar25[uVar13 + 1] == pcVar19[uVar13]) {
                    /* catch() { ... } // from try @ 0061ac54 with catch @ 0061abd4 */
                  uVar13 = uVar13 + 1;
                  if (bVar4 >> 1 == uVar13) goto LAB_0061ac90;
                }
              }
              else {
                iVar9 = memcmp(*(void **)(pbVar25 + 0x10),pcVar19,*(size_t *)(pbVar25 + 8));
                if (iVar9 == 0) goto LAB_0061ac90;
              }
            }
            pbVar25 = pbVar25 + 0xa8;
          } while (pbVar25 != pbVar3);
        }
      }
      if (DAT_0097ce40 != (long *)0x0) {
        pbVar25 = (byte *)*DAT_0097ce40;
        pbVar3 = (byte *)DAT_0097ce40[1];
        if (pbVar25 != pbVar3) {
          pcVar19 = DAT_0097cf58;
          sVar15 = DAT_0097cf50;
          if (((ushort)DAT_0097cf48 & 1) == 0) {
            pcVar19 = (char *)((long)&DAT_0097cf48 + 1);
            sVar15 = (ulong)((byte)DAT_0097cf48 >> 1);
          }
          do {
            bVar4 = *pbVar25;
                    /* try { // try from 0061ac48 to 0071ac53 has its CatchHandler @ 0061ac6c */
            sVar17 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar17 = *(size_t *)(pbVar25 + 8);
            }
                    /* try { // try from 0061ac54 to 0071ac9b has its CatchHandler @ 0061abd4 */
            if (sVar17 == sVar15) {
              if ((bVar4 & 1) == 0) {
                if (bVar4 < 2) goto LAB_0061ac90;
                uVar13 = 0;
                    /* catch() { ... } // from try @ 0061ac48 with catch @ 0061ac6c */
                while (pbVar25[uVar13 + 1] == pcVar19[uVar13]) {
                  uVar13 = uVar13 + 1;
                  if (bVar4 >> 1 == uVar13) goto LAB_0061ac90;
                }
              }
              else {
                iVar9 = memcmp(*(void **)(pbVar25 + 0x10),pcVar19,*(size_t *)(pbVar25 + 8));
                if (iVar9 == 0) goto LAB_0061ac90;
              }
            }
            pbVar25 = pbVar25 + 0xa8;
          } while (pbVar25 != pbVar3);
        }
      }
      pbVar25 = (byte *)0x0;
LAB_0061ac90:
      lVar14 = FUN_007c6f60();
      fVar26 = (float)FUN_007cb2b8();
                    /* catch() { ... } // from try @ 0061ad18 with catch @ 0061ac9c */
      uVar33 = *(undefined8 *)(lVar14 + 0x20);
      fVar27 = (float)FUN_00563ea8();
      local_2f0 = CONCAT44((float)((ulong)*(undefined8 *)(lVar14 + 8) >> 0x20) +
                           (float)((ulong)*(undefined8 *)(lVar14 + 0x10) >> 0x20) * 0.5,
                           (float)*(undefined8 *)(lVar14 + 8) +
                           (float)*(undefined8 *)(lVar14 + 0x10) * 0.5);
      local_308[0] = 0x3f0000003f000000;
      FUN_007cb1b4(&local_2f0,1,local_308);
      uVar31 = NEON_fmov(0x3f800000,4);
      uVar31 = NEON_fmaxnm(CONCAT44((float)((ulong)uVar33 >> 0x20) + fVar26 * -2.0,
                                    (float)uVar33 + fVar26 * -2.0),uVar31,4);
      local_2f0 = NEON_fminnm(uVar31,0x44228000442f0000,4);
      FUN_007c1ecc(&local_2f0,1);
      local_2f0 = CONCAT44(fVar26 * 0.65,fVar26 * 0.8);
                    /* try { // try from 0061ad10 to 0071ad17 has its CatchHandler @ 0061ad34 */
      fVar30 = fVar26;
                    /* try { // try from 0061ad18 to 0071ad5f has its CatchHandler @ 0061ac9c */
      FUN_007b5ad4(2,&local_2f0);
      FUN_007b59e4(0x41600000,3);
                    /* catch() { ... } // from try @ 0061ad10 with catch @ 0061ad34 */
      FUN_007b5864(4,&DAT_0019a210);
      uStack_2e8 = 0x3f3851ec00000000;
      local_2f0 = 0;
      FUN_007b5864(0x36,&local_2f0);
      uVar13 = FUN_007cec40(DAT_0097c910,0,0x11f);
      if ((uVar13 & 1) == 0) {
        uVar11 = 1;
      }
      else {
        FUN_005adf58();
        fVar28 = (float)FUN_007c8878();
        fVar29 = (float)FUN_007cda64();
        if (DAT_0097c8f1 == 1) {
          puVar23 = &DAT_0097c938;
          if (((DAT_0097c940 & 1) == 0) && (iVar9 = FUN_008508d4(), iVar9 != 0)) {
            FUN_006215b0();
            uVar31 = FUN_00621640(&DAT_0097ce18);
LAB_0061b9f0:
            *puVar23 = uVar31;
            FUN_00850a04(puVar23 + 1);
          }
        }
        else {
          puVar23 = &DAT_0097c950;
          if (((DAT_0097c958 & 1) == 0) && (iVar9 = FUN_008508d4(), iVar9 != 0)) {
            FUN_006216a4();
            uVar31 = FUN_0062177c(&DAT_0097ce60);
            puVar23 = &DAT_0097c950;
            goto LAB_0061b9f0;
          }
        }
        uVar33 = *puVar23;
        uVar31 = FUN_007cb284();
        local_2f0 = CONCAT44(fVar30 + (fVar27 - fVar26) * 0.5,fVar29);
        uVar10 = FUN_007b5760(&DAT_0019aa08);
        FUN_007db3ec(uVar31,&local_2f0,uVar10,uVar33,0);
        local_2f0 = CONCAT44(fVar30,(fVar28 + fVar29) - fVar27);
        FUN_007cda80(&local_2f0);
        if (((DAT_0097c970 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0097c970), iVar9 != 0)) {
          FUN_00621840();
          DAT_0097c968 = FUN_0035e7c8(&DAT_0097ce08);
          FUN_00850a04(&DAT_0097c970);
        }
                    /* catch() { ... } // from try @ 0061aeec with catch @ 0061ae54 */
        uVar11 = FUN_0056402c(fVar27,fVar27,DAT_0097c968,0);
        fVar32 = 0.4;
        local_2f0 = CONCAT44(fVar27 + fVar30 + fVar26 * 0.4,fVar29);
        FUN_007cda80(&local_2f0);
        FUN_007c8878();
        fVar30 = (fVar32 - fVar27) + fVar26 * -0.5;
        if (fVar30 <= fVar26 + fVar26) {
          fVar30 = fVar26 + fVar26;
        }
        if (cVar6 != '\0') {
          local_2f0 = 0;
          FUN_007cb25c(&local_2f0);
        }
        if (((DAT_0097c988 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0097c988), iVar9 != 0)) {
          FUN_006218c8();
          FUN_00621a78(&DAT_0097cefc);
          DAT_0097c980 = &DAT_0097cefc;
          FUN_00850a04(&DAT_0097c988);
        }
        local_2f0 = (ulong)(uint)fVar30 << 0x20;
                    /* try { // try from 0061aedc to 0071aeeb has its CatchHandler @ 0061af18 */
        FUN_007c8038(DAT_0097c980,&local_2f0,0,0);
                    /* try { // try from 0061aeec to 0071af43 has its CatchHandler @ 0061ae54 */
        if (DAT_0097c8f1 == 1) {
          uVar13 = (ulong)(local_1f0[0] >> 1);
          if ((local_1f0[0] & 1) != 0) {
            uVar13 = local_1e8;
          }
          if (uVar13 != 0) {
                    /* catch() { ... } // from try @ 0061aedc with catch @ 0061af18 */
            FUN_0061c00c(local_1f0,&DAT_0019a824);
          }
          uVar13 = (ulong)(local_1d8[0] >> 1);
          if ((local_1d8[0] & 1) != 0) {
            uVar13 = local_1d0;
          }
          if (uVar13 != 0) {
            FUN_0061c00c(local_1d8,&DAT_0019a824);
          }
          if (local_208 == 0) {
            uVar13 = (ulong)(local_240[0] >> 1);
            if ((local_240[0] & 1) != 0) {
              uVar13 = local_238;
            }
            if ((uVar13 != 0) && (uVar13 = FUN_002cd65c(local_240,local_1d8), (uVar13 & 1) != 0)) {
              FUN_0061c00c(local_240,&DAT_0019a824);
            }
          }
          if (local_210 == '\0') {
            uVar13 = (ulong)(local_1d8[0] >> 1);
            if ((local_1d8[0] & 1) != 0) {
              uVar13 = local_1d0;
            }
            if (uVar13 == 0) {
              FUN_0061c060(auStack_258);
            }
          }
          if (((DAT_0097c9a0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0097c9a0), iVar9 != 0)) {
            FUN_00621adc();
            if (DAT_0097d503 != '\0') {
              DAT_0097d478 = DAT_0097d478 ^ 0x1901a1eb0f7f7567;
              DAT_0097d480 = DAT_0097d480 ^ 0x1901a1eb0f7f7567;
              DAT_0097d500 = DAT_0097d500 ^ 0x67;
              DAT_0097d488 = DAT_0097d488 ^ 0x1901a1eb0f7f7567;
              DAT_0097d490 = DAT_0097d490 ^ 0x1901a1eb0f7f7567;
              DAT_0097d4a0 = DAT_0097d4a0 ^ 0x1901a1eb0f7f7567;
              DAT_0097d498 = DAT_0097d498 ^ 0x1901a1eb0f7f7567;
                    /* catch() { ... } // from try @ 0061bb7c with catch @ 0061ba80 */
              DAT_0097d501 = DAT_0097d501 ^ 0x75;
              DAT_0097d503 = '\0';
              DAT_0097d4b0 = DAT_0097d4b0 ^ 0x1901a1eb0f7f7567;
              DAT_0097d4a8 = DAT_0097d4a8 ^ 0x1901a1eb0f7f7567;
              DAT_0097d502 = DAT_0097d502 ^ 0x7f;
              DAT_0097d4b8 = DAT_0097d4b8 ^ 0x1901a1eb0f7f7567;
              DAT_0097d4c0 = DAT_0097d4c0 ^ 0x1901a1eb0f7f7567;
              DAT_0097d4c8 = DAT_0097d4c8 ^ 0x1901a1eb0f7f7567;
              DAT_0097d4d0 = DAT_0097d4d0 ^ 0x1901a1eb0f7f7567;
              DAT_0097d4d8 = DAT_0097d4d8 ^ 0x1901a1eb0f7f7567;
              DAT_0097d4e0 = DAT_0097d4e0 ^ 0x1901a1eb0f7f7567;
              DAT_0097d4e8 = DAT_0097d4e8 ^ 0x1901a1eb0f7f7567;
              DAT_0097d4f0 = DAT_0097d4f0 ^ 0x1901a1eb0f7f7567;
              DAT_0097d4f8 = DAT_0097d4f8 ^ 0x1901a1eb0f7f7567;
            }
            DAT_0097c998 = (char *)&DAT_0097d478;
            FUN_00850a04(&DAT_0097c9a0);
          }
          pcVar19 = DAT_0097c998;
          sVar15 = strlen(DAT_0097c998);
          if (0xffffffffffffffef < sVar15) {
            if (*(long *)(lVar5 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0061bb1c to 0071bb23 has its CatchHandler @ 0061bbf4 */
              FUN_002e4b14(&local_2f0);
            }
            goto LAB_0061b7f4;
          }
          if (sVar15 < 0x17) {
            pvVar24 = (void *)((ulong)&local_2f0 | 1);
            local_2f0 = CONCAT71(local_2f0._1_7_,(char)((int)sVar15 << 1));
            if (sVar15 != 0) goto LAB_0061b1a4;
          }
          else {
            uVar13 = (sVar15 | 0xf) + 1;
            pvVar24 = (void *)FUN_0086ab34(uVar13);
            local_2f0 = uVar13 | 1;
            uStack_2e8 = sVar15;
            local_2e0 = pvVar24;
LAB_0061b1a4:
            memmove(pvVar24,pcVar19,sVar15);
          }
          *(undefined1 *)((long)pvVar24 + sVar15) = 0;
          FUN_007cb018(0);
          pvVar24 = (void *)((ulong)&local_2f0 | 1);
          if ((local_2f0 & 1) != 0) {
            pvVar24 = local_2e0;
          }
          FUN_007f65b8(pvVar24,0);
          FUN_007cb0b8();
          if ((local_2f0 & 1) != 0) {
            free(local_2e0);
          }
          FUN_007f85f4();
          if (((DAT_0097c9b8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0097c9b8), iVar9 != 0)) {
            FUN_00621bb8();
            FUN_00621d78(&DAT_0097cf78);
                    /* try { // try from 0061bb48 to 0071bb4f has its CatchHandler @ 0061bbec */
            DAT_0097c9b0 = &DAT_0097cf78;
            FUN_00850a04(&DAT_0097c9b8);
          }
          pcVar19 = DAT_0097c9b0;
          sVar15 = strlen(DAT_0097c9b0);
                    /* try { // try from 0061b21c to 0071b367 has its CatchHandler @ 0061b21c
                       catch() { ... } // from try @ 0061b21c with catch @ 0061b21c
                       catch() { ... } // from try @ 0061b370 with catch @ 0061b21c
                       catch() { ... } // from try @ 0061b410 with catch @ 0061b21c */
          if (0xffffffffffffffef < sVar15) {
            if (*(long *)(lVar5 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_2f0);
            }
            goto LAB_0061b7f4;
          }
          if (sVar15 < 0x17) {
            pvVar24 = (void *)((ulong)&local_2f0 | 1);
            local_2f0 = CONCAT71(local_2f0._1_7_,(char)((int)sVar15 << 1));
            if (sVar15 != 0) goto LAB_0061b264;
          }
          else {
            uVar13 = (sVar15 | 0xf) + 1;
            pvVar24 = (void *)FUN_0086ab34(uVar13);
            local_2f0 = uVar13 | 1;
            uStack_2e8 = sVar15;
            local_2e0 = pvVar24;
LAB_0061b264:
            memmove(pvVar24,pcVar19,sVar15);
          }
          *(undefined1 *)((long)pvVar24 + sVar15) = 0;
          FUN_007b5864(0,&DAT_0019a844);
          FUN_007cb018(0);
          pvVar24 = (void *)((ulong)&local_2f0 | 1);
          if ((local_2f0 & 1) != 0) {
            pvVar24 = local_2e0;
          }
          FUN_007f65b8(pvVar24,0);
          FUN_007cb0b8();
          FUN_007b597c(1);
          if ((local_2f0 & 1) != 0) {
            free(local_2e0);
          }
                    /* try { // try from 0061bb74 to 0071bb7b has its CatchHandler @ 0061bbfc */
                    /* try { // try from 0061bb7c to 0071bc47 has its CatchHandler @ 0061ba80 */
          if (((DAT_0097c9d0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0097c9d0), iVar9 != 0)) {
            FUN_00621db4();
            DAT_0097c9c8 = (char *)FUN_0041d0ec(&DAT_0097cdf8);
            FUN_00850a04(&DAT_0097c9d0);
          }
          pcVar19 = DAT_0097c9c8;
          sVar15 = (ulong)(local_2a0 >> 1);
          if ((local_2a0 & 1) != 0) {
            sVar15 = local_298;
          }
          sVar17 = strlen(DAT_0097c9c8);
          uVar13 = sVar15 + sVar17;
          if (0xffffffffffffffef < uVar13) {
            if (*(long *)(lVar5 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_2f0);
            }
            goto LAB_0061b7f4;
          }
          if (uVar13 < 0x17) {
            uStack_2e8 = 0;
            uVar12 = ((uint)uVar13 & 0xff) << 1;
            local_2e0 = (void *)0x0;
            local_2f0 = (ulong)(byte)uVar12;
          }
          else {
            uVar1 = (uVar13 | 0xf) + 1;
            local_2e0 = (void *)FUN_0086ab34(uVar1);
            local_2f0 = uVar1 | 1;
            uVar12 = (uint)local_2f0 & 0xff;
            uStack_2e8 = uVar13;
          }
          pvVar24 = (void *)((ulong)&local_2f0 | 1);
                    /* try { // try from 0061b368 to 0071b36f has its CatchHandler @ 0061b410 */
          if ((uVar12 & 1) != 0) {
            pvVar24 = local_2e0;
          }
          if (sVar15 != 0) {
                    /* try { // try from 0061b370 to 0071b3b7 has its CatchHandler @ 0061b21c */
            __src = auStack_29f;
            if ((local_2a0 & 1) != 0) {
              __src = local_290;
            }
            memmove(pvVar24,__src,sVar15);
          }
          if (sVar17 != 0) {
            memmove((void *)((long)pvVar24 + sVar15),pcVar19,sVar17);
          }
          *(undefined1 *)((long)((long)pvVar24 + sVar15) + sVar17) = 0;
          FUN_007cb018(0);
                    /* try { // try from 0061b3b8 to 0071b3cb has its CatchHandler @ 0061b44c */
          pvVar24 = (void *)((ulong)&local_2f0 | 1);
          if ((local_2f0 & 1) != 0) {
            pvVar24 = local_2e0;
          }
          FUN_007f65b8(pvVar24,0);
                    /* try { // try from 0061b3d0 to 0071b40f has its CatchHandler @ 0061b428 */
          FUN_007cb0b8();
          if ((local_2f0 & 1) != 0) {
            free(local_2e0);
          }
          if (((DAT_0097c9e8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0097c9e8), iVar9 != 0)) {
            FUN_00621e38();
            if (DAT_0097d476 != '\0') {
                    /* catch() { ... } // from try @ 0061bb48 with catch @ 0061bbec */
                    /* catch() { ... } // from try @ 0061bb1c with catch @ 0061bbf4 */
                    /* catch() { ... } // from try @ 0061bb74 with catch @ 0061bbfc */
              DAT_0097d418 = DAT_0097d418 ^ 0x855bab1b599d19f5;
              DAT_0097d420 = DAT_0097d420 ^ 0x855bab1b599d19f5;
              DAT_0097d470 = DAT_0097d470 ^ 0xf5;
              DAT_0097d428 = DAT_0097d428 ^ 0x855bab1b599d19f5;
              DAT_0097d430 = DAT_0097d430 ^ 0x855bab1b599d19f5;
              DAT_0097d476 = '\0';
              DAT_0097d438 = DAT_0097d438 ^ 0x855bab1b599d19f5;
              DAT_0097d440 = DAT_0097d440 ^ 0x855bab1b599d19f5;
              DAT_0097d471 = DAT_0097d471 ^ 0x19;
              DAT_0097d448 = DAT_0097d448 ^ 0x855bab1b599d19f5;
              DAT_0097d450 = DAT_0097d450 ^ 0x855bab1b599d19f5;
              DAT_0097d472 = DAT_0097d472 ^ 0x9d;
              DAT_0097d473 = DAT_0097d473 ^ 0x59;
              DAT_0097d458 = DAT_0097d458 ^ 0x855bab1b599d19f5;
              DAT_0097d460 = DAT_0097d460 ^ 0x855bab1b599d19f5;
              DAT_0097d468 = DAT_0097d468 ^ 0x855bab1b599d19f5;
              DAT_0097d474 = DAT_0097d474 ^ 0x1b;
              DAT_0097d475 = DAT_0097d475 ^ 0xab;
            }
            DAT_0097c9e0 = (char *)&DAT_0097d418;
            FUN_00850a04(&DAT_0097c9e8);
          }
          pcVar19 = DAT_0097c9e0;
          sVar15 = strlen(DAT_0097c9e0);
          if (0xffffffffffffffef < sVar15) {
            if (*(long *)(lVar5 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_2f0);
            }
            goto LAB_0061b7f4;
          }
                    /* catch() { ... } // from try @ 0061b368 with catch @ 0061b410
                       try { // try from 0061b410 to 0071b473 has its CatchHandler @ 0061b21c */
          if (sVar15 < 0x17) {
            pvVar24 = (void *)((ulong)&local_2f0 | 1);
                    /* catch() { ... } // from try @ 0061b3d0 with catch @ 0061b428 */
            local_2f0 = CONCAT71(local_2f0._1_7_,(char)((int)sVar15 << 1));
            if (sVar15 != 0) goto LAB_0061b454;
          }
          else {
            uVar13 = (sVar15 | 0xf) + 1;
            pvVar24 = (void *)FUN_0086ab34(uVar13);
            local_2f0 = uVar13 | 1;
                    /* catch() { ... } // from try @ 0061b3b8 with catch @ 0061b44c */
            uStack_2e8 = sVar15;
            local_2e0 = pvVar24;
LAB_0061b454:
            memmove(pvVar24,pcVar19,sVar15);
          }
          *(undefined1 *)((long)pvVar24 + sVar15) = 0;
          FUN_007cb018(0);
                    /* catch() { ... } // from try @ 0061b50c with catch @ 0061b474 */
          pvVar24 = (void *)((ulong)&local_2f0 | 1);
          if ((local_2f0 & 1) != 0) {
            pvVar24 = local_2e0;
          }
          FUN_007f65b8(pvVar24,0);
          FUN_007cb0b8();
          if ((local_2f0 & 1) != 0) {
            free(local_2e0);
          }
          local_2f0 = local_2f0 & 0xffffffffffff0000;
          if (local_200 != 0) {
            lVar18 = FUN_00622244(local_200,&local_2f0);
            lVar14 = local_200 + 8;
            lVar2 = 0;
            if (lVar14 != lVar18) {
              lVar2 = lVar18 + 0x38;
            }
            if ((local_2f0 & 1) != 0) {
              free(local_2e0);
            }
            if (lVar14 != lVar18) {
              FUN_007f85f4();
              if (((DAT_0097ca00 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0097ca00), iVar9 != 0)) {
                FUN_0062236c();
                FUN_00622560(&DAT_0097d079);
                DAT_0097c9f8 = &DAT_0097d079;
                FUN_00850a04(&DAT_0097ca00);
                    /* try { // try from 0061bd1c to 0071bdbb has its CatchHandler @ 0061bd1c
                       catch(type#1 @ 00000000) { ... } // from try @ 0061bd1c with catch @ 0061bd1c
                       catch(type#1 @ 00000000) { ... } // from try @ 0061bee4 with catch @ 0061bd1c
                        */
              }
                    /* try { // try from 0061b4fc to 0071b50b has its CatchHandler @ 0061b530 */
              pcVar19 = DAT_0097c9f8;
              sVar15 = strlen(DAT_0097c9f8);
                    /* try { // try from 0061b50c to 0071b55b has its CatchHandler @ 0061b474 */
              if (0xffffffffffffffef < sVar15) {
                if (*(long *)(lVar5 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_2f0);
                }
                goto LAB_0061b7f4;
              }
              if (sVar15 < 0x17) {
                pvVar24 = (void *)((ulong)&local_2f0 | 1);
                local_2f0 = CONCAT71(local_2f0._1_7_,(char)((int)sVar15 << 1));
                    /* catch() { ... } // from try @ 0061b4fc with catch @ 0061b530 */
                if (sVar15 != 0) goto LAB_0061b59c;
              }
              else {
                uVar13 = (sVar15 | 0xf) + 1;
                pvVar24 = (void *)FUN_0086ab34(uVar13);
                local_2f0 = uVar13 | 1;
                uStack_2e8 = sVar15;
                local_2e0 = pvVar24;
LAB_0061b59c:
                memmove(pvVar24,pcVar19,sVar15);
              }
              *(undefined1 *)((long)pvVar24 + sVar15) = 0;
              FUN_007b5864(0,&DAT_0019aa08);
              FUN_007cb018(0);
              pvVar24 = (void *)((ulong)&local_2f0 | 1);
              if ((local_2f0 & 1) != 0) {
                pvVar24 = local_2e0;
              }
              FUN_007f65b8(pvVar24,0);
              FUN_007cb0b8();
              FUN_007b597c(1);
              if ((local_2f0 & 1) != 0) {
                free(local_2e0);
              }
              FUN_0061c0a4(lVar2);
            }
          }
          uVar13 = (ulong)(local_270[0] >> 1);
          if ((local_270[0] & 1) != 0) {
            uVar13 = local_268;
          }
          if ((((uVar13 != 0) && (lVar14 = FUN_0061bf30(local_2b0,local_270), lVar14 == 0)) &&
              (local_200 != 0)) &&
             (lVar14 = FUN_00622244(local_200,local_270), local_200 + 8 != lVar14)) {
            FUN_007f85f4();
            FUN_0061ccac(&local_2f0,local_2b0,local_270);
            FUN_0061c060(&local_2f0);
            if ((local_2f0 & 1) != 0) {
              free(local_2e0);
            }
            FUN_0061c0a4(lVar14 + 0x38);
          }
          FUN_0061cec4();
        }
        else {
          pbVar3 = (byte *)&DAT_0097cf48;
          if (pbVar25 != (byte *)0x0) {
            pbVar3 = pbVar25 + 0x18;
          }
          FUN_007b5864(0,&DAT_0019aa08);
          FUN_007cb018(0);
          pbVar21 = *(byte **)(pbVar3 + 0x10);
          if ((*pbVar3 & 1) == 0) {
            pbVar21 = pbVar3 + 1;
          }
          FUN_007f65b8(pbVar21,0);
          FUN_007cb0b8();
          FUN_007b597c(1);
          if (pbVar25 != (byte *)0x0) {
            bVar4 = pbVar25[0x30];
            uVar13 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              uVar13 = *(ulong *)(pbVar25 + 0x38);
            }
            if (uVar13 != 0) {
              FUN_007f85f4();
              FUN_0061c060(pbVar25 + 0x30);
            }
            FUN_007f85f4();
            uVar31 = FUN_0061d464();
                    /* catch() { ... } // from try @ 0061b0e4 with catch @ 0061b050 */
            FUN_0082756c(local_308,*(undefined8 *)(pbVar25 + 0x78));
            puVar16 = (ulong *)FUN_00825c74(local_308,0,uVar31);
            local_2e0 = (void *)puVar16[2];
            uStack_2e8 = puVar16[1];
            local_2f0 = *puVar16;
            puVar16[1] = 0;
            puVar16[2] = 0;
            *puVar16 = 0;
            FUN_0061c060(&local_2f0);
            if ((local_2f0 & 1) != 0) {
              free(local_2e0);
            }
            if ((local_308[0] & 1) != 0) {
              free(local_2f8);
            }
            bVar4 = pbVar25[0x48];
            uVar13 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              uVar13 = *(ulong *)(pbVar25 + 0x50);
            }
            if (uVar13 != 0) {
              uVar31 = FUN_0061d500();
                    /* try { // try from 0061b0d4 to 0071b0e3 has its CatchHandler @ 0061b110 */
              FUN_0081c2fc(&local_2f0,uVar31,pbVar25 + 0x48);
              FUN_0061c060(&local_2f0);
                    /* try { // try from 0061b0e4 to 0071b13b has its CatchHandler @ 0061b050 */
              if ((local_2f0 & 1) != 0) {
                free(local_2e0);
              }
            }
            bVar4 = pbVar25[0x60];
            uVar13 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              uVar13 = *(ulong *)(pbVar25 + 0x68);
            }
            if (uVar13 != 0) {
                    /* catch() { ... } // from try @ 0061b0d4 with catch @ 0061b110 */
              FUN_0061c00c(pbVar25 + 0x60,&DAT_0019a824);
            }
            bVar4 = pbVar25[0x90];
            uVar13 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              uVar13 = *(ulong *)(pbVar25 + 0x98);
            }
            if (uVar13 != 0) {
              FUN_0061c00c(pbVar25 + 0x90,&DAT_0019a834);
            }
          }
          if ((local_200 != 0) &&
             (lVar14 = FUN_00622244(local_200,&DAT_0097cf48), local_200 + 8 != lVar14)) {
            FUN_007f85f4();
            FUN_007f892c();
            FUN_007f85f4();
            FUN_0061c0a4(lVar14 + 0x38);
            FUN_0061cec4();
          }
        }
        FUN_007c8b14();
        FUN_007f85f4();
        bVar8 = false;
        if ((pbVar25 != (byte *)0x0) && ((DAT_0097c8f1 & 1) == 0)) {
          uVar13 = (ulong)(local_288 >> 1);
          sVar15 = uVar13;
          if ((local_288 & 1) != 0) {
            sVar15 = local_280;
          }
          sVar17 = (ulong)((byte)DAT_0097cf48 >> 1);
          if (((ushort)DAT_0097cf48 & 1) != 0) {
            sVar17 = DAT_0097cf50;
          }
          if (sVar15 == sVar17) {
            pcVar19 = (char *)((long)&DAT_0097cf48 + 1);
            if (((ushort)DAT_0097cf48 & 1) != 0) {
              pcVar19 = DAT_0097cf58;
            }
            if ((local_288 & 1) == 0) {
              if (1 < local_288) {
                pcVar22 = local_287;
                do {
                  if (*pcVar22 != *pcVar19) goto LAB_0061b6ec;
                  uVar13 = uVar13 - 1;
                  pcVar22 = pcVar22 + 1;
                  pcVar19 = pcVar19 + 1;
                } while (uVar13 != 0);
              }
              if (local_20d != '\0') goto LAB_0061b6ec;
            }
            else {
              iVar9 = memcmp(local_278,pcVar19,local_280);
              bVar8 = false;
              if ((iVar9 != 0) || (bVar8 = false, local_20d != '\0')) goto LAB_0061b6fc;
            }
            bVar8 = true;
                    /* catch() { ... } // from try @ 0061b7e4 with catch @ 0061b818 */
            if (((local_210 != '\0') && (local_20f == '\0')) && (local_20e == '\0')) {
              uVar13 = (ulong)(pbVar25[0x60] >> 1);
              if ((pbVar25[0x60] & 1) != 0) {
                uVar13 = *(ulong *)(pbVar25 + 0x68);
              }
              bVar8 = uVar13 != 0;
            }
            FUN_007cae1c(bVar8);
            if (((DAT_0097cb68 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0097cb68), iVar9 != 0)) {
              FUN_0062449c();
              FUN_006246e8(&DAT_0097d1c0);
              DAT_0097cb60 = &DAT_0097d1c0;
              FUN_00850a04(&DAT_0097cb68);
            }
            uVar13 = FUN_0056402c((fVar28 + -fVar26 * 0.4) * 0.64,fVar27,DAT_0097cb60,1);
            if ((uVar13 & 1) != 0) {
              FUN_005e5594(&DAT_0097cf48);
              uVar11 = 1;
            }
            FUN_007caee8();
            FUN_007cd9d4(0,fVar26 * 0.4);
            bVar8 = true;
          }
          else {
LAB_0061b6ec:
            bVar8 = false;
          }
        }
LAB_0061b6fc:
        if (((DAT_0097cb80 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0097cb80), iVar9 != 0)) {
          FUN_00624738();
          FUN_006248dc(&DAT_0097cea7);
          DAT_0097cb78 = &DAT_0097cea7;
          FUN_00850a04(&DAT_0097cb80);
        }
        fVar30 = (fVar28 + -fVar26 * 0.4) * 0.36;
        if (!bVar8) {
          fVar30 = fVar28;
        }
        uVar12 = FUN_0056402c(fVar30,fVar27,DAT_0097cb78,0);
        uVar11 = uVar11 | uVar12;
        if ((uVar11 & 1) != 0) {
          FUN_007ce898();
        }
        FUN_007ceab4();
      }
                    /* catch() { ... } // from try @ 0061b7f4 with catch @ 0061b75c */
      FUN_007b597c(2);
      FUN_007b5bd4(2);
      plVar7 = DAT_0097ce48;
      if ((uVar11 & 1) != 0) {
        DAT_0097c8f4 = 0;
        DAT_0097ce48 = (long *)0x0;
        DAT_0097ce40 = (long *)0x0;
        if ((plVar7 != (long *)0x0) &&
           (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar7 + 1), lVar14 == 0)) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          FUN_00825464(plVar7);
        }
        if (((ushort)DAT_0097cf48 & 1) == 0) {
          DAT_0097cf48._0_2_ = 0;
        }
        else {
          *DAT_0097cf58 = '\0';
          DAT_0097cf50 = 0;
        }
        DAT_0097c8fc = 0;
      }
      FUN_00514180(auStack_2d0);
                    /* try { // try from 0061b7e4 to 0071b7f3 has its CatchHandler @ 0061b818 */
      if (*(long *)(lVar5 + 0x28) == local_90) {
        return;
      }
      goto LAB_0061b7f4;
    }
  }
  else {
    lVar14 = FUN_007b4b34();
    if ((lVar14 != 0) && (0 < (int)*(uint *)(lVar14 + 0x4b20))) {
      uVar13 = 0;
      piVar20 = *(int **)(lVar14 + 0x4b28);
      do {
        if (*piVar20 == DAT_0097c8fc) {
          FUN_007ce750(uVar13,1);
          break;
        }
        uVar13 = uVar13 + 1;
        piVar20 = piVar20 + 0xe;
      } while (*(uint *)(lVar14 + 0x4b20) != uVar13);
    }
    plVar7 = DAT_0097ce48;
    DAT_0097c8f4 = 0;
    DAT_0097c8f0 = '\0';
    DAT_0097ce48 = (long *)0x0;
    DAT_0097ce40 = (long *)0x0;
    if ((plVar7 != (long *)0x0) &&
       (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar7 + 1), lVar14 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      FUN_00825464(plVar7);
    }
    if (((ushort)DAT_0097cf48 & 1) == 0) {
      DAT_0097cf48._0_2_ = 0;
      DAT_0097c8fc = 0;
      if (*(long *)(lVar5 + 0x28) == local_90) {
        DAT_0097c8fc = 0;
        DAT_0097cf48._0_2_ = 0;
        return;
      }
      goto LAB_0061b7f4;
    }
    *DAT_0097cf58 = '\0';
    DAT_0097cf50 = 0;
    DAT_0097c8fc = 0;
  }
  if (*(long *)(lVar5 + 0x28) == local_90) {
    return;
  }
LAB_0061b7f4:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0061b7f4 to 0071b843 has its CatchHandler @ 0061b75c */
  __stack_chk_fail();
}


/* ELF VA 0x0051bf30 | FUN_0061bf30 */

byte * FUN_0061bf30(long *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  byte *__s2;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  byte *pbVar7;
  
  if (param_1 != (long *)0x0) {
    pbVar7 = (byte *)*param_1;
    pbVar3 = (byte *)param_1[1];
                    /* try { // try from 0061bf50 to 0071c047 has its CatchHandler @ 0061bf50
                       catch() { ... } // from try @ 0061bf50 with catch @ 0061bf50
                       catch() { ... } // from try @ 0061c050 with catch @ 0061bf50
                       catch() { ... } // from try @ 0061c0e8 with catch @ 0061bf50 */
    if (pbVar7 != pbVar3) {
      sVar2 = *(size_t *)(param_2 + 8);
      __s2 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        __s2 = param_2 + 1;
        sVar2 = (ulong)(*param_2 >> 1);
      }
      do {
        bVar4 = *pbVar7;
        sVar1 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar1 = *(size_t *)(pbVar7 + 8);
        }
        if (sVar1 == sVar2) {
          if ((bVar4 & 1) == 0) {
            if (bVar4 < 2) {
              return pbVar7;
            }
            uVar6 = 0;
            while (pbVar7[uVar6 + 1] == __s2[uVar6]) {
              uVar6 = uVar6 + 1;
              if (bVar4 >> 1 == uVar6) {
                return pbVar7;
              }
            }
          }
          else {
            iVar5 = memcmp(*(void **)(pbVar7 + 0x10),__s2,*(size_t *)(pbVar7 + 8));
            if (iVar5 == 0) {
              return pbVar7;
            }
          }
        }
        pbVar7 = pbVar7 + 0xa8;
      } while (pbVar7 != pbVar3);
    }
  }
  return (byte *)0x0;
}


/* ELF VA 0x0051c00c | FUN_0061c00c */

void FUN_0061c00c(byte *param_1)

{
  byte *pbVar1;
  
  FUN_007b5864(0);
  FUN_007cb018(0);
  pbVar1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  FUN_007f65b8(pbVar1,0);
                    /* try { // try from 0061c048 to 0071c04f has its CatchHandler @ 0061c0e8 */
  FUN_007cb0b8();
                    /* try { // try from 0061c050 to 0071c08f has its CatchHandler @ 0061bf50 */
  FUN_007b597c(1);
  return;
}


/* ELF VA 0x0051c060 | FUN_0061c060 */

void FUN_0061c060(byte *param_1)

{
  byte *pbVar1;
  
  FUN_007cb018(0);
  pbVar1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
                    /* try { // try from 0061c090 to 0071c0a3 has its CatchHandler @ 0061c124 */
  FUN_007f65b8(pbVar1,0);
  FUN_007cb0b8();
  return;
}


/* ELF VA 0x0051c0a4 | FUN_0061c0a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0061c0a4(long param_1)

{
  ulong uVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  char *pcVar5;
  int iVar6;
  size_t sVar7;
  void *pvVar8;
  bool bVar9;
  void *pvVar10;
  int *piVar11;
  ulong local_80;
  size_t local_78;
  void *local_70;
  long local_68;
  
                    /* try { // try from 0061c0a8 to 0071c0e7 has its CatchHandler @ 0061c100 */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  iVar6 = *(int *)(param_1 + 0x68);
  if (iVar6 < 5) {
                    /* try { // try from 0061c14c to 0071c243 has its CatchHandler @ 0061c14c
                       catch() { ... } // from try @ 0061c14c with catch @ 0061c14c
                       catch() { ... } // from try @ 0061c24c with catch @ 0061c14c
                       catch() { ... } // from try @ 0061c2e4 with catch @ 0061c14c */
    if (iVar6 != 1) {
      if (iVar6 == 4) {
        if (((DAT_0097ca60 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097ca60), iVar6 != 0)) {
          FUN_00622da8();
          if (DAT_0097d3c2 != '\0') {
            DAT_0097d3c2 = '\0';
            _DAT_0097d380 = _DAT_0097d380 ^ 0xf9a5637305338b95;
            uRam000000000097d388 = uRam000000000097d388 ^ 0xf9a5637305338b95;
            _DAT_0097d390 = _DAT_0097d390 ^ 0xf9a5637305338b95;
            uRam000000000097d398 = uRam000000000097d398 ^ 0xf9a5637305338b95;
            DAT_0097d3c0 = DAT_0097d3c0 ^ 0x95;
            DAT_0097d3c1 = DAT_0097d3c1 ^ 0x8b;
            _DAT_0097d3a0 = _DAT_0097d3a0 ^ 0xf9a5637305338b95;
            uRam000000000097d3a8 = uRam000000000097d3a8 ^ 0xf9a5637305338b95;
            _DAT_0097d3b0 = _DAT_0097d3b0 ^ 0xf9a5637305338b95;
            uRam000000000097d3b8 = uRam000000000097d3b8 ^ 0xf9a5637305338b95;
          }
          DAT_0097ca58 = &DAT_0097d380;
          FUN_00850a04(&DAT_0097ca60);
        }
        pcVar5 = DAT_0097ca58;
        sVar7 = strlen(DAT_0097ca58);
        if (0xffffffffffffffef < sVar7) goto LAB_0061c968;
        if (sVar7 < 0x17) {
          pvVar10 = (void *)((ulong)&local_80 | 1);
          local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar7 << 1));
          if (sVar7 != 0) goto LAB_0061c4a4;
        }
        else {
          pvVar10 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
                    /* try { // try from 0061c494 to 0071c4d3 has its CatchHandler @ 0061c4d4 */
          local_80 = (sVar7 | 0xf) + 2;
          local_78 = sVar7;
          local_70 = pvVar10;
LAB_0061c4a4:
          memmove(pvVar10,pcVar5,sVar7);
        }
        *(undefined1 *)((long)pvVar10 + sVar7) = 0;
        FUN_007cb018(0);
        pvVar10 = (void *)((ulong)&local_80 | 1);
                    /* catch() { ... } // from try @ 0061c494 with catch @ 0061c4d4
                       try { // try from 0061c4d4 to 0071c51f has its CatchHandler @ 0061c348 */
        if ((local_80 & 1) != 0) {
          pvVar10 = local_70;
        }
        FUN_007f65b8(pvVar10,0);
        FUN_007cb0b8();
        goto LAB_0061c544;
      }
LAB_0061c28c:
                    /* try { // try from 0061c28c to 0071c29f has its CatchHandler @ 0061c320 */
      if (((DAT_0097ca90 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097ca90), iVar6 != 0)) {
        FUN_0062334c();
        FUN_006234fc(&DAT_0097cf13);
        DAT_0097ca88 = &DAT_0097cf13;
        FUN_00850a04(&DAT_0097ca90);
      }
      pcVar5 = DAT_0097ca88;
                    /* try { // try from 0061c2a4 to 0071c2e3 has its CatchHandler @ 0061c2fc */
      sVar7 = strlen(DAT_0097ca88);
      if (0xffffffffffffffef < sVar7) {
LAB_0061c968:
        if (*(long *)(lVar4 + 0x28) == local_68) {
LAB_0061c960:
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80);
        }
        goto LAB_0061cca8;
      }
      if (sVar7 < 0x17) {
        pvVar10 = (void *)((ulong)&local_80 | 1);
        local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar7 << 1));
        if (sVar7 != 0) goto LAB_0061c504;
      }
      else {
        pvVar10 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
        local_80 = (sVar7 | 0xf) + 2;
                    /* catch() { ... } // from try @ 0061c47c with catch @ 0061c4f8 */
        local_78 = sVar7;
        local_70 = pvVar10;
LAB_0061c504:
        memmove(pvVar10,pcVar5,sVar7);
      }
      *(undefined1 *)((long)pvVar10 + sVar7) = 0;
      FUN_007cb018(0);
                    /* try { // try from 0061c520 to 0071c80b has its CatchHandler @ 0061c520
                       catch() { ... } // from try @ 0061c520 with catch @ 0061c520
                       catch() { ... } // from try @ 0061c848 with catch @ 0061c520 */
      pvVar10 = (void *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        pvVar10 = local_70;
      }
      FUN_007f65b8(pvVar10,0);
      FUN_007cb0b8();
      goto LAB_0061c544;
    }
                    /* try { // try from 0061c244 to 0071c24b has its CatchHandler @ 0061c2e4 */
                    /* try { // try from 0061c24c to 0071c28b has its CatchHandler @ 0061c14c */
    if (((DAT_0097ca78 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097ca78), iVar6 != 0)) {
      FUN_006230cc();
      FUN_006232f8(&DAT_0097d0fe);
      DAT_0097ca70 = &DAT_0097d0fe;
      FUN_00850a04(&DAT_0097ca78);
    }
    pcVar5 = DAT_0097ca70;
    sVar7 = strlen(DAT_0097ca70);
    if (0xffffffffffffffef < sVar7) goto LAB_0061c968;
    if (sVar7 < 0x17) {
      pvVar10 = (void *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar7 << 1));
      if (sVar7 != 0) goto LAB_0061c3e4;
    }
    else {
      pvVar10 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
      local_80 = (sVar7 | 0xf) + 2;
      local_78 = sVar7;
      local_70 = pvVar10;
LAB_0061c3e4:
      memmove(pvVar10,pcVar5,sVar7);
    }
    *(undefined1 *)((long)pvVar10 + sVar7) = 0;
    FUN_007cb018(0);
    pvVar10 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pvVar10 = local_70;
    }
    FUN_007f65b8(pvVar10,0);
    FUN_007cb0b8();
  }
  else {
                    /* catch() { ... } // from try @ 0061c048 with catch @ 0061c0e8
                       try { // try from 0061c0e8 to 0071c14b has its CatchHandler @ 0061bf50 */
    if (iVar6 == 5) {
      if (((DAT_0097ca48 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097ca48), iVar6 != 0)) {
        FUN_00622b0c();
                    /* try { // try from 0061cb08 to 0071cb0f has its CatchHandler @ 0061e934 */
        FUN_00622d40(&DAT_0097d14a);
                    /* try { // try from 0061cb10 to 0071cc2f has its CatchHandler @ 0061c8a0 */
        DAT_0097ca40 = &DAT_0097d14a;
        FUN_00850a04(&DAT_0097ca48);
      }
      pcVar5 = DAT_0097ca40;
      sVar7 = strlen(DAT_0097ca40);
      if (0xffffffffffffffef < sVar7) goto LAB_0061c968;
      if (sVar7 < 0x17) {
        pvVar10 = (void *)((ulong)&local_80 | 1);
        local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar7 << 1));
        if (sVar7 != 0) goto LAB_0061c2f4;
      }
      else {
        pvVar10 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
                    /* catch() { ... } // from try @ 0061c244 with catch @ 0061c2e4
                       try { // try from 0061c2e4 to 0071c347 has its CatchHandler @ 0061c14c */
        local_80 = (sVar7 | 0xf) + 2;
        local_78 = sVar7;
        local_70 = pvVar10;
LAB_0061c2f4:
                    /* catch() { ... } // from try @ 0061c2a4 with catch @ 0061c2fc */
        memmove(pvVar10,pcVar5,sVar7);
      }
      *(undefined1 *)((long)pvVar10 + sVar7) = 0;
      FUN_007b5864(0,&DAT_0019aa08);
      FUN_007cb018(0);
                    /* catch() { ... } // from try @ 0061c28c with catch @ 0061c320 */
      pvVar10 = (void *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        pvVar10 = local_70;
      }
      FUN_007f65b8(pvVar10,0);
      FUN_007cb0b8();
                    /* try { // try from 0061c348 to 0071c47b has its CatchHandler @ 0061c348
                       catch() { ... } // from try @ 0061c348 with catch @ 0061c348
                       catch() { ... } // from try @ 0061c4d4 with catch @ 0061c348 */
      FUN_007b597c(1);
    }
    else if (iVar6 == 6) {
      if (((DAT_0097ca30 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097ca30), iVar6 != 0)) {
        FUN_006228d0();
        FUN_00622ab4(&DAT_0097cfc8);
        DAT_0097ca28 = &DAT_0097cfc8;
        FUN_00850a04(&DAT_0097ca30);
      }
      pcVar5 = DAT_0097ca28;
      sVar7 = strlen(DAT_0097ca28);
      if (0xffffffffffffffef < sVar7) goto LAB_0061c968;
      if (sVar7 < 0x17) {
        pvVar10 = (void *)((ulong)&local_80 | 1);
        local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar7 << 1));
        if (sVar7 != 0) goto LAB_0061c36c;
      }
      else {
        pvVar10 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
        local_80 = (sVar7 | 0xf) + 2;
        local_78 = sVar7;
        local_70 = pvVar10;
LAB_0061c36c:
        memmove(pvVar10,pcVar5,sVar7);
      }
      *(undefined1 *)((long)pvVar10 + sVar7) = 0;
      FUN_007b5864(0,&DAT_0019a824);
      FUN_007cb018(0);
      pvVar10 = (void *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        pvVar10 = local_70;
      }
      FUN_007f65b8(pvVar10,0);
      FUN_007cb0b8();
      FUN_007b597c(1);
    }
    else {
      if (iVar6 != 7) goto LAB_0061c28c;
                    /* catch() { ... } // from try @ 0061c0a8 with catch @ 0061c100 */
      if (((DAT_0097ca18 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097ca18), iVar6 != 0)) {
        FUN_006225d8();
        if (DAT_0097d335 != '\0') {
          DAT_0097d2f8 = DAT_0097d2f8 ^ 0x51533f1509c71599;
          DAT_0097d300 = DAT_0097d300 ^ 0x51533f1509c71599;
          DAT_0097d330 = DAT_0097d330 ^ 0x99;
          DAT_0097d331 = DAT_0097d331 ^ 0x15;
          DAT_0097d308 = DAT_0097d308 ^ 0x51533f1509c71599;
          DAT_0097d318 = DAT_0097d318 ^ 0x51533f1509c71599;
          DAT_0097d320 = DAT_0097d320 ^ 0x51533f1509c71599;
          DAT_0097d332 = DAT_0097d332 ^ 199;
          DAT_0097d310 = DAT_0097d310 ^ 0x51533f1509c71599;
          DAT_0097d333 = DAT_0097d333 ^ 9;
          DAT_0097d334 = DAT_0097d334 ^ 0x15;
          DAT_0097d328 = DAT_0097d328 ^ 0x51533f1509c71599;
          DAT_0097d335 = '\0';
        }
        DAT_0097ca10 = (char *)&DAT_0097d2f8;
        FUN_00850a04(&DAT_0097ca18);
      }
      pcVar5 = DAT_0097ca10;
      sVar7 = strlen(DAT_0097ca10);
                    /* catch() { ... } // from try @ 0061c090 with catch @ 0061c124 */
      if (0xffffffffffffffef < sVar7) goto LAB_0061c968;
      if (sVar7 < 0x17) {
        pvVar10 = (void *)((ulong)&local_80 | 1);
        local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar7 << 1));
        if (sVar7 != 0) goto LAB_0061c444;
      }
      else {
        pvVar10 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
        local_80 = (sVar7 | 0xf) + 2;
        local_78 = sVar7;
        local_70 = pvVar10;
LAB_0061c444:
        memmove(pvVar10,pcVar5,sVar7);
      }
      *(undefined1 *)((long)pvVar10 + sVar7) = 0;
      FUN_007cb018(0);
      pvVar10 = (void *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        pvVar10 = local_70;
      }
                    /* try { // try from 0061c47c to 0071c48f has its CatchHandler @ 0061c4f8 */
      FUN_007f65b8(pvVar10,0);
      FUN_007cb0b8();
    }
  }
LAB_0061c544:
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  uVar1 = (ulong)(*(byte *)(param_1 + 0x30) >> 1);
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0x38);
  }
  if (uVar1 != 0) {
    FUN_007b5864(0,&DAT_0019a824);
    FUN_007cb018(0);
    lVar2 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar2 = *(long *)(param_1 + 0x40);
    }
    FUN_007f65b8(lVar2,0);
    FUN_007cb0b8();
    FUN_007b597c(1);
  }
  uVar1 = (ulong)(*(byte *)(param_1 + 0x18) >> 1);
  if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0x20);
  }
  if (uVar1 != 0) {
    FUN_007cb018(0);
    lVar2 = param_1 + 0x19;
    if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
      lVar2 = *(long *)(param_1 + 0x28);
    }
    FUN_007f65b8(lVar2,0);
    FUN_007cb0b8();
  }
  uVar1 = (ulong)(*(byte *)(param_1 + 0x48) >> 1);
  if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0x50);
  }
  if (uVar1 != 0) {
    FUN_007cb018(0);
    lVar2 = param_1 + 0x49;
    if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
      lVar2 = *(long *)(param_1 + 0x58);
    }
    FUN_007f65b8(lVar2,0);
    FUN_007cb0b8();
  }
  piVar11 = *(int **)(param_1 + 0x70);
  piVar3 = *(int **)(param_1 + 0x78);
  if (piVar11 != piVar3) {
    bVar9 = false;
    pvVar10 = (void *)((ulong)&local_80 | 1);
    do {
      if (*piVar11 == 1) {
        if (!bVar9) {
          FUN_007f85f4();
          if (((DAT_0097caa8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097caa8), iVar6 != 0)) {
            FUN_00623560();
            FUN_0062374c(&DAT_0097d01f);
            DAT_0097caa0 = &DAT_0097d01f;
            FUN_00850a04(&DAT_0097caa8);
          }
          pcVar5 = DAT_0097caa0;
          sVar7 = strlen(DAT_0097caa0);
          if (0xffffffffffffffef < sVar7) goto LAB_0061c94c;
          if (sVar7 < 0x17) {
            local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar7 << 1));
            pvVar8 = pvVar10;
            if (sVar7 != 0) goto LAB_0061c718;
          }
          else {
            pvVar8 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
            local_80 = (sVar7 | 0xf) + 2;
            local_78 = sVar7;
            local_70 = pvVar8;
LAB_0061c718:
            memmove(pvVar8,pcVar5,sVar7);
          }
          *(undefined1 *)((long)pvVar8 + sVar7) = 0;
          FUN_007b5864(0,&DAT_0019a834);
          FUN_007cb018(0);
          pvVar8 = pvVar10;
          if ((local_80 & 1) != 0) {
            pvVar8 = local_70;
          }
          FUN_007f65b8(pvVar8,0);
          FUN_007cb0b8();
          FUN_007b597c(1);
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
        }
        FUN_007b5864(0,&DAT_0019a834);
        FUN_007cb018(0);
        lVar2 = (long)piVar11 + 9;
        if ((*(byte *)(piVar11 + 2) & 1) != 0) {
          lVar2 = *(long *)(piVar11 + 6);
        }
        FUN_007f65b8(lVar2,0);
        FUN_007cb0b8();
        bVar9 = true;
        FUN_007b597c(1);
      }
      piVar11 = piVar11 + 8;
    } while (piVar11 != piVar3);
    piVar11 = *(int **)(param_1 + 0x70);
    piVar3 = *(int **)(param_1 + 0x78);
    if (piVar11 != piVar3) {
      bVar9 = false;
      pvVar10 = (void *)((ulong)&local_80 | 1);
      do {
        if (*piVar11 == 0) {
          if (!bVar9) {
            FUN_007f85f4();
            if (((DAT_0097cac0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097cac0), iVar6 != 0)) {
              FUN_006237b4();
              FUN_0062396c(&DAT_0097cf60);
              DAT_0097cab8 = &DAT_0097cf60;
              FUN_00850a04(&DAT_0097cac0);
            }
            pcVar5 = DAT_0097cab8;
            sVar7 = strlen(DAT_0097cab8);
                    /* try { // try from 0061c840 to 0071c847 has its CatchHandler @ 0061c864 */
            if (0xffffffffffffffef < sVar7) goto LAB_0061c94c;
                    /* try { // try from 0061c848 to 0071c89f has its CatchHandler @ 0061c520 */
            if (sVar7 < 0x17) {
              local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar7 << 1));
              pvVar8 = pvVar10;
              if (sVar7 != 0) goto LAB_0061c880;
            }
            else {
                    /* catch() { ... } // from try @ 0061c840 with catch @ 0061c864 */
              pvVar8 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
              local_80 = (sVar7 | 0xf) + 2;
                    /* catch() { ... } // from try @ 0061c80c with catch @ 0061c874 */
              local_78 = sVar7;
              local_70 = pvVar8;
LAB_0061c880:
              memmove(pvVar8,pcVar5,sVar7);
            }
            *(undefined1 *)((long)pvVar8 + sVar7) = 0;
            FUN_007b5864(0,&DAT_0019a844);
                    /* try { // try from 0061c8a0 to 0071cb07 has its CatchHandler @ 0061c8a0
                       catch() { ... } // from try @ 0061c8a0 with catch @ 0061c8a0
                       catch() { ... } // from try @ 0061cb10 with catch @ 0061c8a0
                       catch() { ... } // from try @ 0061cc38 with catch @ 0061c8a0
                       catch() { ... } // from try @ 0061ce4c with catch @ 0061c8a0
                       catch() { ... } // from try @ 0061cee0 with catch @ 0061c8a0
                       catch() { ... } // from try @ 0061e8f0 with catch @ 0061c8a0 */
            FUN_007cb018(0);
            pvVar8 = pvVar10;
            if ((local_80 & 1) != 0) {
              pvVar8 = local_70;
            }
            FUN_007f65b8(pvVar8,0);
            FUN_007cb0b8();
            FUN_007b597c(1);
            if ((local_80 & 1) != 0) {
              free(local_70);
            }
          }
          FUN_007cb018(0);
          lVar2 = (long)piVar11 + 9;
          if ((*(byte *)(piVar11 + 2) & 1) != 0) {
            lVar2 = *(long *)(piVar11 + 6);
          }
          FUN_007f65b8(lVar2,0);
          FUN_007cb0b8();
          bVar9 = true;
        }
                    /* try { // try from 0061c80c to 0071c813 has its CatchHandler @ 0061c874 */
        piVar11 = piVar11 + 8;
      } while (piVar11 != piVar3);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_0061cca8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0061c94c:
  if (*(long *)(lVar4 + 0x28) == local_68) goto LAB_0061c960;
  goto LAB_0061cca8;
}


/* ELF VA 0x0051ccac | FUN_0061ccac */

/* WARNING: Removing unreachable block (ram,0x0061cdb4) */

void FUN_0061ccac(long *param_1,long *param_2,byte *param_3)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  char *__src;
  int iVar4;
  size_t sVar5;
  byte *__s2;
  ulong uVar6;
  void *__dest;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  
  bVar3 = *param_3;
  sVar5 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    sVar5 = *(size_t *)(param_3 + 8);
  }
  if (sVar5 != 0) {
    if (param_2 != (long *)0x0) {
      pbVar7 = (byte *)*param_2;
      pbVar2 = (byte *)param_2[1];
      if (pbVar7 != pbVar2) {
        __s2 = *(byte **)(param_3 + 0x10);
        if ((bVar3 & 1) == 0) {
          __s2 = param_3 + 1;
        }
        do {
          bVar3 = *pbVar7;
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = *(size_t *)(pbVar7 + 8);
          }
          if (sVar1 == sVar5) {
            if ((bVar3 & 1) == 0) {
              if (bVar3 < 2) {
LAB_0061cd6c:
                    /* try { // try from 0061cd6c to 0071cdb3 has its CatchHandler @ 0061f040 */
                if (pbVar7 != (byte *)0x0) {
                  param_3 = pbVar7 + 0x18;
                }
                bVar3 = *param_3;
                goto joined_r0x0061cd7c;
              }
              uVar6 = 0;
                    /* try { // try from 0061cd5c to 0071cd67 has its CatchHandler @ 0061ef8c */
              while (pbVar7[uVar6 + 1] == __s2[uVar6]) {
                uVar6 = uVar6 + 1;
                if (bVar3 >> 1 == uVar6) goto LAB_0061cd6c;
              }
            }
            else {
              iVar4 = memcmp(*(void **)(pbVar7 + 0x10),__s2,*(size_t *)(pbVar7 + 8));
              if (iVar4 == 0) goto LAB_0061cd6c;
            }
          }
          pbVar7 = pbVar7 + 0xa8;
        } while (pbVar7 != pbVar2);
      }
    }
    bVar3 = *param_3;
joined_r0x0061cd7c:
    if ((bVar3 & 1) != 0) {
                    /* try { // try from 0061cdd4 to 0071cddb has its CatchHandler @ 0061ef2c */
      FUN_002f188c(param_1,*(long *)(param_3 + 0x10),*(long *)(param_3 + 8));
      return;
    }
    lVar9 = *(long *)(param_3 + 8);
    lVar8 = *(long *)param_3;
    param_1[2] = *(long *)(param_3 + 0x10);
    param_1[1] = lVar9;
    *param_1 = lVar8;
    return;
  }
  if (((DAT_0097cad8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097cad8), iVar4 != 0)) {
    FUN_006239dc();
    FUN_00623bd0(&DAT_0097d098);
    DAT_0097cad0 = &DAT_0097d098;
    FUN_00850a04(&DAT_0097cad8);
  }
  __src = DAT_0097cad0;
  sVar5 = strlen(DAT_0097cad0);
  if (0xffffffffffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (sVar5 < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)sVar5 << 1);
    if (sVar5 == 0) goto LAB_0061ce50;
  }
  else {
    __dest = (void *)FUN_0086ab34((sVar5 | 0xf) + 1);
    param_1[1] = sVar5;
    param_1[2] = (long)__dest;
    *param_1 = (sVar5 | 0xf) + 2;
  }
                    /* try { // try from 0061ce44 to 0071ce4b has its CatchHandler @ 0061ea90 */
                    /* try { // try from 0061ce4c to 0071ced7 has its CatchHandler @ 0061c8a0 */
  memmove(__dest,__src,sVar5);
LAB_0061ce50:
  *(undefined1 *)((long)__dest + sVar5) = 0;
  return;
}


/* ELF VA 0x0051cec4 | FUN_0061cec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0061cec4(void)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
                    /* try { // try from 0061ced8 to 0071cedf has its CatchHandler @ 0061ece8 */
                    /* try { // try from 0061cee0 to 0071cf1f has its CatchHandler @ 0061c8a0 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_007f85f4();
  FUN_007f892c();
  FUN_007f85f4();
  if (((DAT_0097caf0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097caf0), iVar3 != 0)) {
    FUN_00623c44();
                    /* try { // try from 0061d1a0 to 0071d1b3 has its CatchHandler @ 0061ed74 */
    FUN_00623e78(&DAT_0097d171);
    DAT_0097cae8 = &DAT_0097d171;
    FUN_00850a04(&DAT_0097caf0);
  }
  pcVar2 = DAT_0097cae8;
  sVar4 = strlen(DAT_0097cae8);
  if (sVar4 < 0xfffffffffffffff0) {
                    /* try { // try from 0061cf20 to 0071cf5f has its CatchHandler @ 0061efdc */
    if (sVar4 < 0x17) {
      pvVar5 = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)((int)sVar4 << 1));
      if (sVar4 != 0) goto LAB_0061cf60;
    }
    else {
      pvVar5 = (void *)FUN_0086ab34((sVar4 | 0xf) + 1);
      local_60 = (sVar4 | 0xf) + 2;
      local_58 = sVar4;
      local_50 = pvVar5;
LAB_0061cf60:
      memmove(pvVar5,pcVar2,sVar4);
    }
    *(undefined1 *)((long)pvVar5 + sVar4) = 0;
                    /* try { // try from 0061cf78 to 0071cf87 has its CatchHandler @ 0061ef18 */
    FUN_007b5864(0,&DAT_0019a844);
    FUN_007cb018(0);
    pvVar5 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pvVar5 = local_50;
    }
    FUN_007f65b8(pvVar5,0);
    FUN_007cb0b8();
    FUN_007b597c(1);
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
                    /* try { // try from 0061d1bc to 0071d1c3 has its CatchHandler @ 0061ece4 */
    if (((DAT_0097cb08 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097cb08), iVar3 != 0)) {
                    /* try { // try from 0061d1c4 to 0071d1d7 has its CatchHandler @ 0061eccc */
      FUN_00623ee0();
      if (DAT_0097d61c != '\0') {
        _DAT_0097d510 = _DAT_0097d510 ^ 0xf1e90753b583fb01;
        uRam000000000097d518 = uRam000000000097d518 ^ 0xf1e90753b583fb01;
        _DAT_0097d520 = _DAT_0097d520 ^ 0xf1e90753b583fb01;
        uRam000000000097d528 = uRam000000000097d528 ^ 0xf1e90753b583fb01;
        _DAT_0097d530 = _DAT_0097d530 ^ 0xf1e90753b583fb01;
        uRam000000000097d538 = uRam000000000097d538 ^ 0xf1e90753b583fb01;
        _DAT_0097d540 = _DAT_0097d540 ^ 0xf1e90753b583fb01;
        uRam000000000097d548 = uRam000000000097d548 ^ 0xf1e90753b583fb01;
                    /* try { // try from 0061d20c to 0071d21b has its CatchHandler @ 0061ecb4 */
        DAT_0097d618 = DAT_0097d618 ^ 1;
        _DAT_0097d560 = _DAT_0097d560 ^ 0xf1e90753b583fb01;
        uRam000000000097d568 = uRam000000000097d568 ^ 0xf1e90753b583fb01;
        _DAT_0097d550 = _DAT_0097d550 ^ 0xf1e90753b583fb01;
        uRam000000000097d558 = uRam000000000097d558 ^ 0xf1e90753b583fb01;
        DAT_0097d61c = '\0';
        _DAT_0097d580 = _DAT_0097d580 ^ 0xf1e90753b583fb01;
        uRam000000000097d588 = uRam000000000097d588 ^ 0xf1e90753b583fb01;
                    /* try { // try from 0061d238 to 0071d25b has its CatchHandler @ 0061efdc */
        _DAT_0097d570 = _DAT_0097d570 ^ 0xf1e90753b583fb01;
        uRam000000000097d578 = uRam000000000097d578 ^ 0xf1e90753b583fb01;
        _DAT_0097d590 = _DAT_0097d590 ^ 0xf1e90753b583fb01;
        uRam000000000097d598 = uRam000000000097d598 ^ 0xf1e90753b583fb01;
        _DAT_0097d5a0 = _DAT_0097d5a0 ^ 0xf1e90753b583fb01;
        uRam000000000097d5a8 = uRam000000000097d5a8 ^ 0xf1e90753b583fb01;
        _DAT_0097d5b0 = _DAT_0097d5b0 ^ 0xf1e90753b583fb01;
        uRam000000000097d5b8 = uRam000000000097d5b8 ^ 0xf1e90753b583fb01;
        _DAT_0097d5c0 = _DAT_0097d5c0 ^ 0xf1e90753b583fb01;
        uRam000000000097d5c8 = uRam000000000097d5c8 ^ 0xf1e90753b583fb01;
        _DAT_0097d5d0 = _DAT_0097d5d0 ^ 0xf1e90753b583fb01;
        uRam000000000097d5d8 = uRam000000000097d5d8 ^ 0xf1e90753b583fb01;
        _DAT_0097d5e0 = _DAT_0097d5e0 ^ 0xf1e90753b583fb01;
        uRam000000000097d5e8 = uRam000000000097d5e8 ^ 0xf1e90753b583fb01;
        _DAT_0097d5f0 = _DAT_0097d5f0 ^ 0xf1e90753b583fb01;
        uRam000000000097d5f8 = uRam000000000097d5f8 ^ 0xf1e90753b583fb01;
        _DAT_0097d600 = _DAT_0097d600 ^ 0xf1e90753b583fb01;
        uRam000000000097d608 = uRam000000000097d608 ^ 0xf1e90753b583fb01;
                    /* try { // try from 0061d27c to 0071d27f has its CatchHandler @ 0061ed74 */
                    /* try { // try from 0061d280 to 0071d297 has its CatchHandler @ 0061ea8c */
        DAT_0097d619 = DAT_0097d619 ^ 0xfb;
        DAT_0097d610 = DAT_0097d610 ^ 0xf1e90753b583fb01;
                    /* try { // try from 0061d298 to 0071d2b3 has its CatchHandler @ 0061ea88 */
        DAT_0097d61a = DAT_0097d61a ^ 0x83;
        DAT_0097d61b = DAT_0097d61b ^ 0xb5;
      }
                    /* try { // try from 0061d2b8 to 0071d2bf has its CatchHandler @ 0061ea84 */
      DAT_0097cb00 = &DAT_0097d510;
      FUN_00850a04(&DAT_0097cb08);
    }
    pcVar2 = DAT_0097cb00;
                    /* try { // try from 0061cfdc to 0071cff7 has its CatchHandler @ 0061eec8 */
    sVar4 = strlen(DAT_0097cb00);
    if (sVar4 < 0xfffffffffffffff0) {
      if (sVar4 < 0x17) {
                    /* try { // try from 0061d004 to 0071d013 has its CatchHandler @ 0061eeb4 */
        pvVar5 = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)((int)sVar4 << 1));
        if (sVar4 != 0) goto LAB_0061d030;
      }
      else {
        pvVar5 = (void *)FUN_0086ab34((sVar4 | 0xf) + 1);
        local_60 = (sVar4 | 0xf) + 2;
                    /* try { // try from 0061d028 to 0071d03f has its CatchHandler @ 0061ee94 */
        local_58 = sVar4;
        local_50 = pvVar5;
LAB_0061d030:
        memmove(pvVar5,pcVar2,sVar4);
      }
      *(undefined1 *)((long)pvVar5 + sVar4) = 0;
                    /* try { // try from 0061d044 to 0071d063 has its CatchHandler @ 0061ee78 */
      FUN_007cb018(0);
      pvVar5 = (void *)((ulong)&local_60 | 1);
      if ((local_60 & 1) != 0) {
        pvVar5 = local_50;
      }
      FUN_007f65b8(pvVar5,0);
      FUN_007cb0b8();
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
                    /* try { // try from 0061d084 to 0071d08b has its CatchHandler @ 0061ee74 */
      if (((DAT_0097cb20 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097cb20), iVar3 != 0)) {
        FUN_00623f9c();
        if (DAT_0097d7a7 != '\0') {
          _DAT_0097d620 = _DAT_0097d620 ^ 0x3d559f1b5179717b;
          uRam000000000097d628 = uRam000000000097d628 ^ 0x3d559f1b5179717b;
          _DAT_0097d630 = _DAT_0097d630 ^ 0x3d559f1b5179717b;
          uRam000000000097d638 = uRam000000000097d638 ^ 0x3d559f1b5179717b;
          DAT_0097d7a7 = '\0';
          _DAT_0097d640 = _DAT_0097d640 ^ 0x3d559f1b5179717b;
          uRam000000000097d648 = uRam000000000097d648 ^ 0x3d559f1b5179717b;
          _DAT_0097d650 = _DAT_0097d650 ^ 0x3d559f1b5179717b;
          uRam000000000097d658 = uRam000000000097d658 ^ 0x3d559f1b5179717b;
          _DAT_0097d670 = _DAT_0097d670 ^ 0x3d559f1b5179717b;
          uRam000000000097d678 = uRam000000000097d678 ^ 0x3d559f1b5179717b;
          _DAT_0097d660 = _DAT_0097d660 ^ 0x3d559f1b5179717b;
          uRam000000000097d668 = uRam000000000097d668 ^ 0x3d559f1b5179717b;
          _DAT_0097d690 = _DAT_0097d690 ^ 0x3d559f1b5179717b;
          uRam000000000097d698 = uRam000000000097d698 ^ 0x3d559f1b5179717b;
          _DAT_0097d680 = _DAT_0097d680 ^ 0x3d559f1b5179717b;
          uRam000000000097d688 = uRam000000000097d688 ^ 0x3d559f1b5179717b;
          _DAT_0097d6a0 = _DAT_0097d6a0 ^ 0x3d559f1b5179717b;
          uRam000000000097d6a8 = uRam000000000097d6a8 ^ 0x3d559f1b5179717b;
          _DAT_0097d6b0 = _DAT_0097d6b0 ^ 0x3d559f1b5179717b;
          uRam000000000097d6b8 = uRam000000000097d6b8 ^ 0x3d559f1b5179717b;
          _DAT_0097d6c0 = _DAT_0097d6c0 ^ 0x3d559f1b5179717b;
          uRam000000000097d6c8 = uRam000000000097d6c8 ^ 0x3d559f1b5179717b;
          _DAT_0097d6d0 = _DAT_0097d6d0 ^ 0x3d559f1b5179717b;
          uRam000000000097d6d8 = uRam000000000097d6d8 ^ 0x3d559f1b5179717b;
          _DAT_0097d6e0 = _DAT_0097d6e0 ^ 0x3d559f1b5179717b;
          uRam000000000097d6e8 = uRam000000000097d6e8 ^ 0x3d559f1b5179717b;
          _DAT_0097d6f0 = _DAT_0097d6f0 ^ 0x3d559f1b5179717b;
          uRam000000000097d6f8 = uRam000000000097d6f8 ^ 0x3d559f1b5179717b;
          _DAT_0097d700 = _DAT_0097d700 ^ 0x3d559f1b5179717b;
          uRam000000000097d708 = uRam000000000097d708 ^ 0x3d559f1b5179717b;
          _DAT_0097d710 = _DAT_0097d710 ^ 0x3d559f1b5179717b;
          uRam000000000097d718 = uRam000000000097d718 ^ 0x3d559f1b5179717b;
          _DAT_0097d720 = _DAT_0097d720 ^ 0x3d559f1b5179717b;
          uRam000000000097d728 = uRam000000000097d728 ^ 0x3d559f1b5179717b;
          _DAT_0097d730 = _DAT_0097d730 ^ 0x3d559f1b5179717b;
          uRam000000000097d738 = uRam000000000097d738 ^ 0x3d559f1b5179717b;
                    /* try { // try from 0061d39c to 0071d3a7 has its CatchHandler @ 0061ef88 */
                    /* try { // try from 0061d3ac to 0071d3b3 has its CatchHandler @ 0061ef50 */
          _DAT_0097d740 = _DAT_0097d740 ^ 0x3d559f1b5179717b;
          uRam000000000097d748 = uRam000000000097d748 ^ 0x3d559f1b5179717b;
          _DAT_0097d750 = _DAT_0097d750 ^ 0x3d559f1b5179717b;
          uRam000000000097d758 = uRam000000000097d758 ^ 0x3d559f1b5179717b;
                    /* try { // try from 0061d3b4 to 0071d3cb has its CatchHandler @ 0061efe4 */
          _DAT_0097d760 = _DAT_0097d760 ^ 0x3d559f1b5179717b;
          uRam000000000097d768 = uRam000000000097d768 ^ 0x3d559f1b5179717b;
          _DAT_0097d770 = _DAT_0097d770 ^ 0x3d559f1b5179717b;
          uRam000000000097d778 = uRam000000000097d778 ^ 0x3d559f1b5179717b;
          DAT_0097d7a4 = DAT_0097d7a4 ^ 0x1b;
                    /* try { // try from 0061d3d0 to 0071d3db has its CatchHandler @ 0061ef54 */
          DAT_0097d7a0 = DAT_0097d7a0 ^ 0x5179717b;
                    /* try { // try from 0061d3dc to 0071d3eb has its CatchHandler @ 0061ef58 */
          _DAT_0097d780 = _DAT_0097d780 ^ 0x3d559f1b5179717b;
          uRam000000000097d788 = uRam000000000097d788 ^ 0x3d559f1b5179717b;
          _DAT_0097d790 = _DAT_0097d790 ^ 0x3d559f1b5179717b;
          uRam000000000097d798 = uRam000000000097d798 ^ 0x3d559f1b5179717b;
          DAT_0097d7a5 = DAT_0097d7a5 ^ 0x9f;
          DAT_0097d7a6 = DAT_0097d7a6 ^ 0x55;
        }
        DAT_0097cb18 = &DAT_0097d620;
        FUN_00850a04(&DAT_0097cb20);
      }
      pcVar2 = DAT_0097cb18;
                    /* try { // try from 0061d094 to 0071d0a7 has its CatchHandler @ 0061ef4c */
      sVar4 = strlen(DAT_0097cb18);
      if (sVar4 < 0xfffffffffffffff0) {
                    /* try { // try from 0061d0b0 to 0071d0c3 has its CatchHandler @ 0061ef48 */
        if (sVar4 < 0x17) {
          pvVar5 = (void *)((ulong)&local_60 | 1);
          local_60 = CONCAT71(local_60._1_7_,(char)((int)sVar4 << 1));
          if (sVar4 != 0) goto LAB_0061d0e8;
        }
        else {
                    /* try { // try from 0061d0cc to 0071d0df has its CatchHandler @ 0061ef44 */
          pvVar5 = (void *)FUN_0086ab34((sVar4 | 0xf) + 1);
          local_60 = (sVar4 | 0xf) + 2;
          local_58 = sVar4;
          local_50 = pvVar5;
LAB_0061d0e8:
          memmove(pvVar5,pcVar2,sVar4);
        }
        *(undefined1 *)((long)pvVar5 + sVar4) = 0;
        FUN_007cb018(0);
                    /* try { // try from 0061d110 to 0071d147 has its CatchHandler @ 0061efdc */
        pvVar5 = (void *)((ulong)&local_60 | 1);
        if ((local_60 & 1) != 0) {
          pvVar5 = local_50;
        }
        FUN_007f65b8(pvVar5,0);
        FUN_007cb0b8();
        if ((local_60 & 1) != 0) {
          free(local_50);
        }
        if (*(long *)(lVar1 + 0x28) == local_48) {
          return;
        }
        goto LAB_0061d460;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&local_60);
  }
LAB_0061d460:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0051d464 | FUN_0061d464 */

undefined8 FUN_0061d464(void)

{
  int iVar1;
  
                    /* try { // try from 0061d46c to 0071d483 has its CatchHandler @ 0061efe4 */
                    /* try { // try from 0061d4a4 to 0071d4af has its CatchHandler @ 0061ef28 */
  if (((DAT_0097cb38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097cb38), iVar1 != 0)) {
    FUN_0062406c();
    DAT_0097cb30 = FUN_0062414c(&DAT_0097ce82);
    FUN_00850a04(&DAT_0097cb38);
    return DAT_0097cb30;
  }
  return DAT_0097cb30;
}


/* ELF VA 0x0051d500 | FUN_0061d500 */

undefined8 * FUN_0061d500(void)

{
  int iVar1;
  
                    /* try { // try from 0061d518 to 0071d51f has its CatchHandler @ 0061e940 */
                    /* try { // try from 0061d544 to 0071d57b has its CatchHandler @ 0061ed08 */
  if (((DAT_0097cb50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097cb50), iVar1 != 0)) {
    FUN_00624228();
    if (DAT_0097d276 != '\0') {
      DAT_0097d276 = '\0';
      DAT_0097d248 = DAT_0097d248 ^ 0xf121bf4145812963;
      DAT_0097d250 = DAT_0097d250 ^ 0xf121bf4145812963;
      DAT_0097d270 = DAT_0097d270 ^ 99;
                    /* try { // try from 0061d58c to 0071d593 has its CatchHandler @ 0061ecb0 */
                    /* try { // try from 0061d594 to 0071d59f has its CatchHandler @ 0061ed1c */
      DAT_0097d271 = DAT_0097d271 ^ 0x29;
      DAT_0097d258 = DAT_0097d258 ^ 0xf121bf4145812963;
      DAT_0097d260 = DAT_0097d260 ^ 0xf121bf4145812963;
                    /* try { // try from 0061d5b0 to 0071d5c7 has its CatchHandler @ 0061ed58 */
      DAT_0097d272 = DAT_0097d272 ^ 0x81;
      DAT_0097d273 = DAT_0097d273 ^ 0x45;
      DAT_0097d268 = DAT_0097d268 ^ 0xf121bf4145812963;
                    /* try { // try from 0061d5cc to 0071d5e3 has its CatchHandler @ 0061ea80 */
      DAT_0097d274 = DAT_0097d274 ^ 0x41;
                    /* try { // try from 0061d5e4 to 0071d5ff has its CatchHandler @ 0061ea70 */
      DAT_0097d275 = DAT_0097d275 ^ 0xbf;
    }
    DAT_0097cb48 = &DAT_0097d248;
    FUN_00850a04(&DAT_0097cb50);
                    /* try { // try from 0061d604 to 0071d60b has its CatchHandler @ 0061ea6c */
    return DAT_0097cb48;
  }
                    /* try { // try from 0061d520 to 0071d52b has its CatchHandler @ 0061ed74 */
  return DAT_0097cb48;
}


/* ELF VA 0x0051d634 | FUN_0061d634 */
/* Ghidra could not produce C. Instructions recovered for this function:
  0051d634  paciasp
  0051d638  stp d15,d14,[sp, #-0xa0]!
  0051d63c  stp d13,d12,[sp, #0x10]
  0051d640  stp d11,d10,[sp, #0x20]
  0051d644  stp d9,d8,[sp, #0x30]
  0051d648  stp x29,x30,[sp, #0x40]
  0051d64c  stp x28,x27,[sp, #0x50]
  0051d650  stp x26,x25,[sp, #0x60]
  0051d654  stp x24,x23,[sp, #0x70]
  0051d658  stp x22,x21,[sp, #0x80]
  0051d65c  stp x20,x19,[sp, #0x90]
  0051d660  add x29,sp,#0x40
  0051d664  sub sp,sp,#0x4a0
  0051d668  mrs x8,tpidr_el0
  0051d66c  str x8,[sp, #0x38]
  0051d670  ldr x8,[x8, #0x28]
  0051d674  stur x8,[x29, #-0x50]
  0051d678  add x8,sp,#0x170
  0051d67c  bl 0x005e5bb4
  0051d680  ldr x8,[sp, #0x190]
  0051d684  cbnz x8,0x0061d6b4
  0051d688  ldrb w8,[sp, #0x232]
  0051d68c  cbnz w8,0x0061d6b4
  0051d690  ldrb w8,[sp, #0x231]
  0051d694  cbnz w8,0x0061d6b4
  0051d698  ldrb w8,[sp, #0x250]
  0051d69c  ldr x9,[sp, #0x258]
  0051d6a0  lsr x10,x8,#0x1
  0051d6a4  tst w8,#0x1
  0051d6a8  csel x8,x10,x9,eq
  0051d6ac  cbnz x8,0x0061d6b4
  0051d6b0  bl 0x005e38c4
  0051d6b4  bl 0x00871970
  0051d6b8  adrp x19,0x97c000
  0051d6bc  mov x23,x0
  0051d6c0  adrp x24,0x97d000
  0051d6c4  ldr x8,[x19, #0x918]
  0051d6c8  cmp x0,x8
  0051d6cc  b.eq 0x0061d71c
  0051d6d0  ldr x8,[x24, #0x1b0]
  0051d6d4  cbz x8,0x0061d718
  0051d6d8  adrp x8,0x97d000
  0051d6dc  ldr x20,[x8, #0x1a8]
  0051d6e0  cbnz x20,0x0061d7e8
  0051d6e4  adrp x9,0x97d000
  0051d6e8  add x9,x9,#0x1a0
  0051d6ec  ldr x8,[x9]
  0051d6f0  str xzr,[x9, #0x8]
  0051d6f4  cbz x8,0x0061d714
  0051d6f8  mov x9,xzr
  0051d6fc  adrp x10,0x97d000
  0051d700  ldr x11,[x10, #0x198]
  0051d704  str xzr,[x11, x9, LSL #0x3]
  0051d708  add x9,x9,#0x1
  0051d70c  cmp x8,x9
  0051d710  b.ne 0x0061d700
  0051d714  str xzr,[x24, #0x1b0]
  0051d718  str x23,[x19, #0x918]
  0051d71c  bl 0x007cb2b8
  0051d720  str s0,[sp, #0x54]
  0051d724  bl 0x00563ea8
  0051d728  str s0,[sp, #0x64]
  0051d72c  bl 0x007c8878
  0051d730  fmov s11,s0
  0051d734  adrp x8,0x97c000
  0051d738  add x8,x8,#0xb98
  0051d73c  ldarb w8,[x8]
  0051d740  adrp x19,0x97c000
  0051d744  add x19,x19,#0xb90
  0051d748  tbz w8,#0x0,0x006203e0
  0051d74c  ldr x21,[x19], #0x20
  0051d750  ldarb w8,[x19]
  0051d754  tbz w8,#0x0,0x00620410
  0051d758  adrp x8,0x97c000
  0051d75c  ldr x20,[x8, #0xba8]
  0051d760  movi d0,#0x0
  0051d764  movi d1,#0x0
  0051d768  mov x0,x21
  0051d76c  bl 0x00563ee4
  0051d770  str s0,[sp, #0x44]
  0051d774  movi d0,#0x0
  0051d778  movi d1,#0x0
  0051d77c  mov x0,x20
  0051d780  bl 0x00563ee4
  0051d784  fmov s12,s0
  0051d788  bl 0x007cda64
  0051d78c  ldr x0,[sp, #0x240]
  0051d790  str s0,[sp, #0x168]
  0051d794  str s1,[sp, #0x16c]
  0051d798  sturh wzr,[x29, #-0xa0]
  0051d79c  cbz x0,0x0061d83c
  0051d7a0  sub x1,x29,#0xa0
  0051d7a4  bl 0x00622244
  0051d7a8  ldr x8,[sp, #0x240]
  0051d7ac  ldurb w9,[x29, #-0xa0]
  0051d7b0  add x10,x0,#0x38
  0051d7b4  add x8,x8,#0x8
  0051d7b8  cmp x8,x0
  0051d7bc  csel x19,xzr,x10,eq
  0051d7c0  tbz w9,#0x0,0x0061d7cc
  0051d7c4  ldur x0,[x29, #-0x90]
  0051d7c8  bl 0x0086ac1c
  0051d7cc  ldr x8,[sp, #0x238]
  0051d7d0  cbnz x8,0x0061d86c
  0051d7d4  b 0x0061d848
  0051d7d8  mov x0,x20
  0051d7dc  bl 0x0086ac1c
  0051d7e0  mov x20,x22
  0051d7e4  cbz x22,0x0061d6e4
  0051d7e8  ldr x21,[x20, #0x38]
  0051d7ec  ldr x22,[x20]
  0051d7f0  cbz x21,0x0061d804
  0051d7f4  add x1,x21,#0x8
  0051d7f8  mov x0,#-0x1
  0051d7fc  bl 0x0086d350
  0051d800  cbz x0,0x0061d818
  0051d804  ldrb w8,[x20, #0x10]
  0051d808  tbz w8,#0x0,0x0061d7d8
  0051d80c  ldr x0,[x20, #0x20]
  0051d810  bl 0x0086ac1c
  0051d814  b 0x0061d7d8
  0051d818  ldr x8,[x21]
  0051d81c  mov x0,x21
  0051d820  ldr x8,[x8, #0x10]
  0051d824  blr x8
  0051d828  mov x0,x21
  0051d82c  bl 0x00825464
  0051d830  ldrb w8,[x20, #0x10]
  0051d834  tbnz w8,#0x0,0x0061d80c
  0051d838  b 0x0061d7d8
  0051d83c  mov x19,xzr
  0051d840  ldr x8,[sp, #0x238]
  0051d844  cbnz x8,0x0061d86c
  0051d848  ldrb w8,[sp, #0x200]
  0051d84c  ldr x9,[sp, #0x208]
  0051d850  lsr x10,x8,#0x1
  0051d854  tst w8,#0x1
  0051d858  csel x8,x10,x9,eq
  0051d85c  cbz x8,0x0061d86c
  0051d860  mov x28,x23
  0051d864  mov w23,#0x1
  0051d868  b 0x0061d8a4
  0051d86c  ldrb w8,[sp, #0x250]
  0051d870  ldr x9,[sp, #0x258]
  0051d874  lsr x10,x8,#0x1
  0051d878  tst w8,#0x1
  0051d87c  csel x8,x10,x9,eq
  0051d880  cbnz x8,0x0061d89c
  0051d884  ldrb w8,[sp, #0x268]
  0051d888  ldr x9,[sp, #0x270]
  0051d88c  lsr x10,x8,#0x1
  0051d890  tst w8,#0x1
  0051d894  csel x8,x10,x9,eq
  0051d898  cbz x8,0x0061fe24
  0051d89c  mov x28,x23
  0051d8a0  mov w23,wzr
  0051d8a4  mov w24,#0x1
  0051d8a8  add x0,sp,#0x168
  0051d8ac  bl 0x007cda80
  0051d8b0  ldrb w8,[sp, #0x231]
  0051d8b4  ldrb w9,[sp, #0x232]
  0051d8b8  orr w8,w8,w9
  0051d8bc  cmp w8,#0x0
  0051d8c0  cset w0,ne
  0051d8c4  bl 0x007cae1c
  0051d8c8  mov w8,#0x6666
  0051d8cc  ldr s4,[sp, #0x44]
  0051d8d0  ldr s2,[sp, #0x54]
  0051d8d4  movk w8,#0x3ee6, LSL #16
  0051d8d8  fmov s1,w8
  0051d8dc  fadd s0,s4,s12
  0051d8e0  fmul s9,s2,s1
  0051d8e4  ldr s1,[sp, #0x64]
  0051d8e8  fmov s2,0x40000000
  0051d8ec  fsub s3,s11,s1
  0051d8f0  fadd s0,s1,s0
  0051d8f4  fsub s3,s3,s9
  0051d8f8  fmadd s13,s9,s2,s0
  0051d8fc  fmov s0,0x3f800000
  0051d900  fmaxnm s0,s3,s0
  0051d904  fcmp s11,s13
  0051d908  fcsel s0,s4,s0,pl
  0051d90c  mov x0,x21
  0051d910  mov w1,wzr
  0051d914  bl 0x0056402c
  0051d918  tbz w0,#0x0,0x0061d920
  0051d91c  bl 0x005e38c4
  0051d920  bl 0x007caee8
  0051d924  fcmp s11,s13
  0051d928  b.mi 0x0061d93c
  0051d92c  movi d0,#0x0
  0051d930  fmov s1,s9
  0051d934  bl 0x007cd9d4
  0051d938  b 0x0061d95c
  0051d93c  ldr s0,[sp, #0x16c]
  0051d940  ldr s1,[sp, #0x64]
  0051d944  fadd s0,s1,s0
  0051d948  ldr s1,[sp, #0x168]
  0051d94c  fadd s0,s9,s0
  0051d950  stp s1,s0,[x29, #-0xa0]
  0051d954  sub x0,x29,#0xa0
  0051d958  bl 0x007cda80
  0051d95c  ldrb w8,[sp, #0x230]
  0051d960  mov w0,#0x1
  0051d964  cbz w8,0x0061d97c
  0051d968  ldrb w8,[sp, #0x231]
  0051d96c  cbnz w8,0x0061d97c
  0051d970  ldrb w8,[sp, #0x232]
  0051d974  cmp w8,#0x0
  0051d978  cset w0,ne
  0051d97c  bl 0x007cae1c
  0051d980  fcmp s11,s13
  0051d984  ldrb w8,[sp, #0x1b8]
  0051d988  ldr x9,[sp, #0x1c0]
  0051d98c  lsr x10,x8,#0x1
  0051d990  fcsel s0,s12,s11,pl
  0051d994  tst w8,#0x1
  0051d998  csel x8,x10,x9,eq
  0051d99c  ldrb w9,[sp, #0x233]
  0051d9a0  cmp x8,#0x0
  0051d9a4  ccmp w9,#0x0,#0x0,eq
  0051d9a8  cset w1,eq
  0051d9ac  ldr s1,[sp, #0x64]
  0051d9b0  mov x0,x20
  0051d9b4  bl 0x0056402c
  0051d9b8  tbz w0,#0x0,0x0061d9d8
  0051d9bc  sturh wzr,[x29, #-0xa0]
  0051d9c0  sub x0,x29,#0xa0
  0051d9c4  bl 0x005e5594
  0051d9c8  ldurb w8,[x29, #-0xa0]
  0051d9cc  tbz w8,#0x0,0x0061d9d8
  0051d9d0  ldur x0,[x29, #-0x90]
  0051d9d4  bl 0x0086ac1c
  0051d9d8  bl 0x007caee8
  0051d9dc  ldr s0,[sp, #0x168]
  0051d9e0  ldr s2,[sp, #0x64]
  0051d9e4  ldr s1,[sp, #0x16c]
  0051d9e8  fadd s0,s11,s0
  0051d9ec  fsub s0,s0,s2
  0051d9f0  stp s0,s1,[x29, #-0xa0]
  0051d9f4  sub x0,x29,#0xa0
  0051d9f8  bl 0x007cda80
  0051d9fc  adrp x8,0x97c000
  0051da00  add x8,x8,#0xbc8
  0051da04  ldarb w8,[x8]
  0051da08  tbz w8,#0x0,0x00620448
  0051da0c  adrp x8,0x97c000
  0051da10  mov x25,x28
  0051da14  adrp x26,0x97d000
  0051da18  ldr x0,[x8, #0xbc0]
  0051da1c  cbz x19,0x0061da44
  0051da20  ldp x8,x9,[x19, #0x70]
  0051da24  cmp x8,x9
  0051da28  b.eq 0x0061da44
  0051da2c  ldr w10,[x8]
  0051da30  cmp w10,#0x1
  0051da34  b.eq 0x0061fd9c
  0051da38  add x8,x8,#0x20
  0051da3c  cmp x8,x9
  0051da40  b.ne 0x0061da2c
  0051da44  adrp x8,0x19a000
  0051da48  add x8,x8,#0x844
  0051da4c  cmp w24,#0x0
  0051da50  adrp x9,0x19a000
  0051da54  add x9,x9,#0x824
  0051da58  csel x8,x9,x8,ne
  0051da5c  ldr q0,[x8]
  0051da60  stur q0,[x29, #-0xa0]
  0051da64  ldr s0,[sp, #0x64]
  0051da68  adrp x1,0x175000
  0051da6c  add x1,x1,#0x71c
  0051da70  sub x2,x29,#0xa0
  0051da74  mov x3,xzr
  0051da78  bl 0x005ae28c
  0051da7c  tbz w0,#0x0,0x0061db14
  0051da80  sturh wzr,[x29, #-0xa0]
  0051da84  adrp x0,0x97c000
  0051da88  add x0,x0,#0xf48
  0051da8c  sub x1,x29,#0xa0
  0051da90  bl 0x00826250
  0051da94  ldp x21,x19,[sp, #0x190]
  0051da98  adrp x8,0x97c000
  0051da9c  mov w9,#0x1
  0051daa0  strb w9,[x8, #0x8f1]
  0051daa4  cbz x19,0x0061dab4
  0051daa8  add x1,x19,#0x8
  0051daac  mov w0,#0x1
  0051dab0  bl 0x0086d320
  0051dab4  adrp x8,0x97c000
  0051dab8  add x8,x8,#0xe40
  0051dabc  ldr x20,[x8, #0x8]
  0051dac0  stp x21,x19,[x8]
  0051dac4  cbz x20,0x0061daf0
  0051dac8  add x1,x20,#0x8
  0051dacc  mov x0,#-0x1
  0051dad0  bl 0x0086d350
  0051dad4  cbnz x0,0x0061daf0
  0051dad8  ldr x8,[x20]
  0051dadc  mov x0,x20
  0051dae0  ldr x8,[x8, #0x10]
  0051dae4  blr x8
  0051dae8  mov x0,x20
  0051daec  bl 0x00825464
  0051daf0  adrp x8,0x97c000
  0051daf4  add x8,x8,#0x8f0
  0051daf8  mov w9,#0x1
  0051dafc  strb w9,[x8], #0x8
  0051db00  stlrb wzr,[x8]
  0051db04  ldurb w8,[x29, #-0xa0]
  0051db08  tbz w8,#0x0,0x0061db14
  0051db0c  ldur x0,[x29, #-0x90]
  0051db10  bl 0x0086ac1c
  0051db14  ldr s0,[sp, #0x168]
  0051db18  ldr s1,[sp, #0x44]
  0051db1c  fmov s2,0x40000000
  0051db20  ldr s4,[sp, #0x64]
  0051db24  mov w8,#0xcccd
  0051db28  ldr s5,[sp, #0x54]
  0051db2c  fadd s1,s1,s0
  0051db30  fadd s0,s11,s0
  0051db34  movk w8,#0x3ecc, LSL #16
  0051db38  fmov s3,w8
  0051db3c  adrp x8,0x19a000
  0051db40  add x8,x8,#0x844
  0051db44  ldr s10,[sp, #0x16c]
  0051db48  stp xzr,xzr,[sp, #0x150]
  0051db4c  str xzr,[sp, #0x160]
  0051db50  fadd s1,s12,s1
  0051db54  fsub s0,s0,s4
  0051db58  fmadd s1,s9,s2,s1
  0051db5c  fsub s0,s0,s9
  0051db60  fmadd s8,s5,s3,s1
  0051db64  fmov s1,0x41100000
  0051db68  fmul s1,s5,s1
  0051db6c  fsub s12,s0,s8
  0051db70  fmadd s0,s4,s2,s9
  0051db74  str s1,[sp, #0x24]
  0051db78  fcmp s12,s1
  0051db7c  fccmp s11,s13,#0x8,ge
  0051db80  cset w19,pl
  0051db84  fcmp s11,s13
  0051db88  fcsel s13,s4,s0,pl
  0051db8c  ldr q0,[x8]
  0051db90  ldrb w8,[sp, #0x231]
  0051db94  str q0,[sp, #0x140]
  0051db98  cbz w8,0x0061dc50
  0051db9c  ldr w24,[sp, #0x234]
  0051dba0  cmp w24,#0x4
  0051dba4  b.ne 0x0061dcc8
  0051dba8  adrp x8,0x97c000
  0051dbac  add x8,x8,#0xbe0
  0051dbb0  ldarb w8,[x8]
  0051dbb4  tbz w8,#0x0,0x0062059c
  0051dbb8  adrp x8,0x97c000
  0051dbbc  ldr x21,[x8, #0xbd8]
  0051dbc0  mov x0,x21
  0051dbc4  bl 0x008714a0
  0051dbc8  cmn x0,#0x10
  0051dbcc  b.cs 0x00620638
  0051dbd0  mov x20,x0
  0051dbd4  cmp x0,#0x17
  0051dbd8  b.cs 0x0061fda8
  0051dbdc  lsl w8,w20,#0x1
  0051dbe0  sub x9,x29,#0xa0
  0051dbe4  orr x22,x9,#0x1
  0051dbe8  sturb w8,[x29, #-0xa0]
  0051dbec  cbnz x20,0x0061fdc8
  0051dbf0  strb wzr,[x22, x20]
  0051dbf4  ldrb w8,[sp, #0x150]
  0051dbf8  tbz w8,#0x0,0x0061dc04
  0051dbfc  ldr x0,[sp, #0x160]
  0051dc00  bl 0x0086ac1c
  0051dc04  ldur q0,[x29, #-0xa0]
  0051dc08  ldur x8,[x29, #-0x90]
  0051dc0c  cmp w24,#0x4
  0051dc10  str q0,[sp, #0x150]
  0051dc14  str x8,[sp, #0x160]
  0051dc18  b.eq 0x0061dc3c
  0051dc1c  ldrb w8,[sp, #0x120]
  0051dc20  tbz w8,#0x0,0x0061dc2c
  0051dc24  ldr x0,[sp, #0x130]
  0051dc28  bl 0x0086ac1c
  0051dc2c  ldrb w8,[sp, #0x108]
  0051dc30  tbz w8,#0x0,0x0061dc3c
  0051dc34  ldr x0,[sp, #0x118]
  0051dc38  bl 0x0086ac1c
  0051dc3c  adrp x8,0x19a000
  0051dc40  add x8,x8,#0xa08
  0051dc44  ldr q0,[x8]
  0051dc48  str q0,[sp, #0x140]
  0051dc4c  b 0x0061dc78
  0051dc50  ldrb w8,[sp, #0x232]
  0051dc54  cbz w8,0x0061fde8
  0051dc58  adrp x8,0x97c000
  0051dc5c  add x8,x8,#0xc28
  0051dc60  ldarb w8,[x8]
  0051dc64  tbz w8,#0x0,0x006206cc
  0051dc68  adrp x8,0x97c000
  0051dc6c  ldr x1,[x8, #0xc20]
  0051dc70  add x0,sp,#0x150
  0051dc74  bl 0x0082620c
  0051dc78  mov w8,#0x999a
  0051dc7c  fadd s0,s13,s10
  0051dc80  movk w8,#0x3f19, LSL #16
  0051dc84  fmov s1,w8
  0051dc88  fmadd s10,s9,s1,s0
  0051dc8c  tbz w19,#0x0,0x0061dcac
  0051dc90  ldrb w8,[sp, #0x150]
  0051dc94  tbnz w8,#0x0,0x0061dd60
  0051dc98  ldr q0,[sp, #0x150]
  0051dc9c  ldr x8,[sp, #0x160]
  0051dca0  str q0,[sp, #0xf0]
  0051dca4  str x8,[sp, #0x100]
  0051dca8  b 0x0061dd6c
  0051dcac  ldrb w8,[sp, #0x150]
  0051dcb0  tbnz w8,#0x0,0x0061ddf4
  0051dcb4  ldr q0,[sp, #0x150]
  0051dcb8  ldr x8,[sp, #0x160]
  0051dcbc  str q0,[sp, #0xd0]
  0051dcc0  str x8,[sp, #0xe0]
  0051dcc4  b 0x0061de00
  0051dcc8  adrp x8,0x97c000
  0051dccc  add x8,x8,#0xbf8
  0051dcd0  ldarb w8,[x8]
  0051dcd4  tbz w8,#0x0,0x00620654
  0051dcd8  adrp x8,0x97c000
  0051dcdc  ldr x1,[sp, #0x190]
  0051dce0  ldr x20,[x8, #0xbf0]
  0051dce4  add x8,sp,#0x170
  0051dce8  add x0,sp,#0x108
  0051dcec  add x2,x8,#0x60
  0051dcf0  bl 0x0061ccac
  0051dcf4  add x0,sp,#0x108
  0051dcf8  mov x1,xzr
  0051dcfc  mov x2,x20
  0051dd00  bl 0x00825c74
  0051dd04  ldr x8,[x0, #0x10]
  0051dd08  ldr q0,[x0]
  0051dd0c  str x8,[sp, #0x130]
  0051dd10  adrp x8,0x97c000
  0051dd14  add x8,x8,#0xc10
  0051dd18  str q0,[sp, #0x120]
  0051dd1c  stp xzr,xzr,[x0, #0x8]
  0051dd20  str xzr,[x0]
  0051dd24  ldarb w8,[x8]
  0051dd28  tbz w8,#0x0,0x00620690
  0051dd2c  adrp x8,0x97c000
  0051dd30  ldr x1,[x8, #0xc08]
  0051dd34  add x0,sp,#0x120
  0051dd38  bl 0x00826470
  0051dd3c  ldr x8,[x0, #0x10]
  0051dd40  ldr q0,[x0]
  0051dd44  stur x8,[x29, #-0x90]
  0051dd48  stur q0,[x29, #-0xa0]
  0051dd4c  stp xzr,xzr,[x0, #0x8]
  0051dd50  str xzr,[x0]
  0051dd54  ldrb w8,[sp, #0x150]
  0051dd58  tbnz w8,#0x0,0x0061dbfc
  0051dd5c  b 0x0061dc04
  0051dd60  ldp x2,x1,[sp, #0x158]
  0051dd64  add x0,sp,#0xf0
  0051dd68  bl 0x002f188c
  0051dd6c  fmov s0,s12
  0051dd70  sub x0,x29,#0xa0
  0051dd74  add x1,sp,#0xf0
  0051dd78  bl 0x00621018
  0051dd7c  ldrb w8,[sp, #0xf0]
  0051dd80  tbz w8,#0x0,0x0061dd8c
  0051dd84  ldr x0,[sp, #0x100]
  0051dd88  bl 0x0086ac1c
  0051dd8c  bl 0x007cb284
  0051dd90  ldr s0,[sp, #0x64]
  0051dd94  ldr s1,[sp, #0x54]
  0051dd98  mov x20,x0
  0051dd9c  str s8,[sp, #0x3c8]
  0051dda0  fsub s0,s0,s1
  0051dda4  fmov s1,0x3f000000
  0051dda8  fmul s0,s0,s1
  0051ddac  ldr s1,[sp, #0x16c]
  0051ddb0  frintm s0,s0
  0051ddb4  fadd s0,s0,s1
  0051ddb8  str s0,[sp, #0x3cc]
  0051ddbc  add x0,sp,#0x140
  0051ddc0  bl 0x007b5760
  0051ddc4  ldurb w8,[x29, #-0xa0]
  0051ddc8  ldur x9,[x29, #-0x90]
  0051ddcc  sub x10,x29,#0xa0
  0051ddd0  orr x10,x10,#0x1
  0051ddd4  mov w2,w0
  0051ddd8  tst w8,#0x1
  0051dddc  csel x3,x10,x9,eq
  0051dde0  add x1,sp,#0x3c8
  0051dde4  mov x0,x20
  0051dde8  mov x4,xzr
  0051ddec  bl 0x007db3ec
  0051ddf0  b 0x0061de68
  0051ddf4  ldp x2,x1,[sp, #0x158]
  0051ddf8  add x0,sp,#0xd0
  0051ddfc  bl 0x002f188c
  0051de00  fmov s0,s11
  0051de04  sub x0,x29,#0xa0
  0051de08  add x1,sp,#0xd0
  0051de0c  bl 0x00621018
  0051de10  ldrb w8,[sp, #0xd0]
  0051de14  tbz w8,#0x0,0x0061de20
  0051de18  ldr x0,[sp, #0xe0]
  0051de1c  bl 0x0086ac1c
  0051de20  bl 0x007cb284
  0051de24  ldr s0,[sp, #0x168]
  0051de28  mov x20,x0
  0051de2c  str s10,[sp, #0x3cc]
  0051de30  str s0,[sp, #0x3c8]
  0051de34  add x0,sp,#0x140
  0051de38  bl 0x007b5760
  0051de3c  ldurb w8,[x29, #-0xa0]
  0051de40  ldur x9,[x29, #-0x90]
  0051de44  sub x10,x29,#0xa0
  0051de48  orr x10,x10,#0x1
  0051de4c  mov w2,w0
  0051de50  tst w8,#0x1
  0051de54  csel x3,x10,x9,eq
  0051de58  add x1,sp,#0x3c8
  0051de5c  mov x0,x20
  0051de60  mov x4,xzr
  0051de64  bl 0x007db3ec
  0051de68  ldurb w8,[x29, #-0xa0]
  0051de6c  tbz w8,#0x0,0x0061de78
  0051de70  ldur x0,[x29, #-0x90]
  0051de74  bl 0x0086ac1c
  0051de78  ldr s0,[sp, #0x54]
  0051de7c  fmov s1,0x3f000000
  0051de80  tst w19,#0x1
  0051de84  ldrb w8,[sp, #0x231]
  0051de88  ldrb w9,[sp, #0x232]
  0051de8c  fadd s0,s0,s10
  0051de90  orr w8,w8,w9
  0051de94  fmadd s0,s9,s1,s0
  0051de98  fcsel s10,s10,s0,ne
  0051de9c  cbnz w8,0x0061deac
  0051dea0  fmov s0,0x40400000
  0051dea4  fadd s8,s10,s0
  0051dea8  b 0x0061df74
  0051deac  bl 0x007cb284
  0051deb0  fmov s1,0x40400000
  0051deb4  ldr s0,[sp, #0x168]
  0051deb8  mov x20,x0
  0051debc  fadd s2,s11,s0
  0051dec0  stp s0,s10,[x29, #-0xa0]
  0051dec4  fadd s8,s10,s1
  0051dec8  str s2,[sp, #0x3c8]
  0051decc  str s8,[sp, #0x3cc]
  0051ded0  fmov s0,0x40000000
  0051ded4  mov w3,#0x3022
  0051ded8  sub x1,x29,#0xa0
  0051dedc  add x2,sp,#0x3c8
  0051dee0  movk w3,#0xff33, LSL #16
  0051dee4  mov w4,wzr
  0051dee8  bl 0x007da43c
  0051deec  bl 0x007bb71c
  0051def0  adrp x8,0x167000
  0051def4  mov w9,#0xcccd
  0051def8  ldr d1,[x8, #0x800]
  0051defc  movk w9,#0x3e4c, LSL #16
  0051df00  fmov s2,w9
  0051df04  fmul d0,d0,d1
  0051df08  fmov d1,0x3ff0000000000000
  0051df0c  fmul s12,s11,s2
  0051df10  bl 0x00871a60
  0051df14  fadd s1,s11,s12
  0051df18  fcvt s0,d0
  0051df1c  ldr s2,[sp, #0x168]
  0051df20  str s8,[sp, #0x3cc]
  0051df24  fmadd s0,s1,s0,s2
  0051df28  fadd s1,s11,s2
  0051df2c  fsub s0,s0,s12
  0051df30  fadd s3,s12,s0
  0051df34  fcmp s2,s0
  0051df38  fcsel s0,s0,s2,mi
  0051df3c  fcmp s3,s1
  0051df40  fcsel s1,s3,s1,mi
  0051df44  stp s0,s10,[x29, #-0xa0]
  0051df48  str s1,[sp, #0x3c8]
  0051df4c  adrp x0,0x19a000
  0051df50  add x0,x0,#0xa08
  0051df54  bl 0x007b5760
  0051df58  fmov s0,0x40000000
  0051df5c  mov w3,w0
  0051df60  sub x1,x29,#0xa0
  0051df64  add x2,sp,#0x3c8
  0051df68  mov x0,x20
  0051df6c  mov w4,wzr
  0051df70  bl 0x007da43c
  0051df74  fadd s0,s9,s8
  0051df78  ldr s1,[sp, #0x168]
  0051df7c  stp s1,s0,[x29, #-0xa0]
  0051df80  sub x0,x29,#0xa0
  0051df84  bl 0x007cda80
  0051df88  stur xzr,[x29, #-0xa0]
  0051df8c  sub x1,x29,#0xa0
  0051df90  mov w0,#0x2
  0051df94  bl 0x007b5ad4
  0051df98  adrp x8,0x97c000
  0051df9c  add x8,x8,#0xce8
  0051dfa0  ldarb w8,[x8]
  0051dfa4  tbz w8,#0x0,0x00620480
  0051dfa8  adrp x8,0x97c000
  0051dfac  stur xzr,[x29, #-0xa0]
  0051dfb0  ldr x0,[x8, #0xce0]
  0051dfb4  sub x1,x29,#0xa0
  0051dfb8  mov w2,wzr
  0051dfbc  mov w3,wzr
  0051dfc0  bl 0x007c8038
  0051dfc4  ldr w8,[sp, #0x170]
  0051dfc8  cmp w8,#0x4
  0051dfcc  b.ne 0x0061e060
  0051dfd0  adrp x1,0x19a000
  0051dfd4  add x1,x1,#0x824
  0051dfd8  mov w0,wzr
  0051dfdc  bl 0x007b5864
  0051dfe0  movi d0,#0x0
  0051dfe4  bl 0x007cb018
  0051dfe8  ldrb w8,[sp, #0x178]
  0051dfec  ldr x9,[sp, #0x188]
  0051dff0  add x10,sp,#0x170
  0051dff4  add x10,x10,#0x9
  0051dff8  tst w8,#0x1
  0051dffc  csel x0,x10,x9,eq
  0051e000  mov x1,xzr
  0051e004  bl 0x007f65b8
  0051e008  bl 0x007cb0b8
  0051e00c  mov w0,#0x1
  0051e010  bl 0x007b597c
  0051e014  ldrb w8,[sp, #0x231]
  0051e018  ldrb w9,[sp, #0x232]
  0051e01c  orr w8,w8,w9
  0051e020  cmp w8,#0x0
  0051e024  cset w0,ne
  0051e028  bl 0x007cae1c
  0051e02c  adrp x8,0x97c000
  0051e030  add x8,x8,#0xd00
  0051e034  ldarb w8,[x8]
  0051e038  tbz w8,#0x0,0x006204d4
  0051e03c  adrp x8,0x97c000
  0051e040  ldr x0,[x8, #0xcf8]
  0051e044  fmov s0,0xbf800000
  0051e048  ldr s1,[sp, #0x64]
  0051e04c  mov w1,wzr
  0051e050  bl 0x0056402c
  0051e054  tbz w0,#0x0,0x0061e05c
  0051e058  bl 0x005e4a0c
  0051e05c  bl 0x007caee8
  0051e060  bl 0x007c8878
  0051e064  fmov s3,0x41500000
  0051e068  ldr s2,[sp, #0x54]
  0051e06c  str s0,[sp, #0x40]
  0051e070  fadd s1,s9,s0
  0051e074  mov w9,#0x4
  0051e078  fmul s0,s2,s3
  0051e07c  fdiv s0,s1,s0
  0051e080  fcvtzs w8,s0
  0051e084  cmp w8,#0x4
  0051e088  csel w8,w8,w9,lt
  0051e08c  cmp w8,#0x1
  0051e090  csinc w8,w8,wzr,gt
  0051e094  str x8,[sp, #0x88]
  0051e098  bl 0x007cddd8
  0051e09c  fmov s8,s0
  0051e0a0  bl 0x007cdaa8
  0051e0a4  stp s1,s0,[sp, #0x80]
  0051e0a8  movi v0.2D,#0x0
  0051e0ac  ldr x8,[sp, #0x190]
  0051e0b0  mov w9,#0x3f800000
  0051e0b4  stur w9,[x29, #-0x80]
  0051e0b8  stp q0,q0,[x29, #-0xa0]
  0051e0bc  cbz x8,0x0061ff9c
  0051e0c0  ldp x20,x9,[x8]
  0051e0c4  cmp x20,x9
  0051e0c8  str x9,[sp, #0x78]
  0051e0cc  b.eq 0x0061fc78
  0051e0d0  ldr x9,[sp, #0x88]
  0051e0d4  ldr s2,[sp, #0x40]
  0051e0d8  sub x11,x29,#0xe8
  0051e0dc  sub x10,x29,#0xb8
  0051e0e0  sub x12,x29,#0xd0
  0051e0e4  adrp x19,0x97c000
  0051e0e8  add x19,x19,#0xd40
  0051e0ec  sub w8,w9,#0x1
  0051e0f0  scvtf s1,w9
  0051e0f4  scvtf s0,w8
  0051e0f8  mov w8,#0x3d800000
  0051e0fc  sub x9,x29,#0x70
  0051e100  orr x9,x9,#0x1
  0051e104  orr x24,x10,#0x1
  0051e108  mov w26,#0x20
  0051e10c  stp x9,xzr,[sp, #0xb8]
  0051e110  orr x9,x11,#0x1
  0051e114  str x9,[sp, #0x30]
  0051e118  orr x9,x12,#0x1
  0051e11c  fmsub s0,s9,s0,s2
  0051e120  ldr s2,[sp, #0x54]
  0051e124  str x25,[sp, #0x58]
  0051e128  str x9,[sp, #0x48]
  0051e12c  str x24,[sp, #0x18]
  0051e130  fdiv s0,s0,s1
  0051e134  fmov s1,0x3f000000
  0051e138  fmul s1,s2,s1
  0051e13c  fmov s2,0x41100000
  0051e140  frintm s3,s0
  0051e144  fmov s0,0xc0000000
  0051e148  fmadd s0,s1,s0,s3
  0051e14c  str s3,[sp, #0xcc]
  0051e150  fmul s0,s0,s2
  0051e154  fmov s2,w8
  0051e158  add x8,sp,#0x170
  0051e15c  add x13,x8,#0x49
  0051e160  add x8,x8,#0x61
  0051e164  stp x8,x13,[sp, #0x8]
  0051e168  fmul s0,s0,s2
  0051e16c  fmov s2,0x40000000
  0051e170  fmadd s0,s1,s2,s0
  0051e174  ldr s1,[sp, #0x64]
  0051e178  fadd s0,s9,s0
  0051e17c  fmadd s0,s8,s2,s0
  0051e180  fadd s0,s1,s0
  0051e184  fadd s1,s9,s3
  0051e188  fadd s0,s9,s0
  0051e18c  frintm s0,s0
  0051e190  str s0,[sp, #0xb4]
  0051e194  fadd s0,s9,s0
  0051e198  stp s0,s1,[sp, #0x70]
  0051e19c  sub x0,x29,#0xa0
  0051e1a0  mov x1,x20
  0051e1a4  mov x2,x20
  0051e1a8  bl 0x006078d4
  0051e1ac  ldr x9,[sp, #0x88]
  0051e1b0  ldr x10,[sp, #0xc0]
  0051e1b4  ldp s2,s4,[sp, #0x80]
  0051e1b8  udiv x8,x10,x9
  0051e1bc  ldp s3,s5,[sp, #0x70]
  0051e1c0  nop
  0051e1c4  msub x9,x8,x9,x10
  0051e1c8  ucvtf s1,x8
  0051e1cc  fmadd s1,s1,s3,s2
  0051e1d0  ucvtf s0,x9
  0051e1d4  str s1,[sp, #0x3cc]
  0051e1d8  fmadd s0,s0,s5,s4
  0051e1dc  str s0,[sp, #0x3c8]
  0051e1e0  add x0,sp,#0x3c8
  0051e1e4  bl 0x007cdb24
  0051e1e8  ldrb w8,[x20]
  0051e1ec  ldr x9,[x20, #0x10]
  0051e1f0  tst w8,#0x1
  0051e1f4  csinc x0,x9,x20,ne
  0051e1f8  bl 0x007cbc74
  0051e1fc  bl 0x007cda64
  0051e200  fmov s8,s0
  0051e204  fmov s10,s1
  0051e208  bl 0x007cb2b8
  0051e20c  fmov s11,s0
  0051e210  bl 0x00563ea8
  0051e214  fmov s14,s0
  0051e218  ldr x0,[sp, #0x240]
  0051e21c  cbz x0,0x0061e250
  0051e220  mov x1,x20
  0051e224  bl 0x00622244
  0051e228  ldr x8,[sp, #0x240]
  0051e22c  add x9,x0,#0x38
  0051e230  add x8,x8,#0x8
  0051e234  cmp x8,x0
  0051e238  csel x14,xzr,x9,eq
  0051e23c  ldrb w8,[sp, #0x233]
  0051e240  add x9,x20,#0x1
  0051e244  str x9,[sp, #0xa0]
  0051e248  cbnz w8,0x0061e2b8
  0051e24c  b 0x0061e264
  0051e250  mov x14,xzr
  0051e254  ldrb w8,[sp, #0x233]
  0051e258  add x9,x20,#0x1
  0051e25c  str x9,[sp, #0xa0]
  0051e260  cbnz w8,0x0061e2b8
  0051e264  ldrb w8,[sp, #0x1b8]
  0051e268  ldrb w10,[x20]
  0051e26c  ldr x2,[sp, #0x1c0]
  0051e270  ldr x11,[x20, #0x8]
  0051e274  lsr x9,x8,#0x1
  0051e278  tst w8,#0x1
  0051e27c  lsr x12,x10,#0x1
  0051e280  csel x13,x9,x2,eq
  0051e284  tst w10,#0x1
  0051e288  csel x11,x12,x11,eq
  0051e28c  cmp x13,x11
  0051e290  b.ne 0x0061e2b8
  0051e294  ldr x11,[x20, #0x10]
  0051e298  tst w10,#0x1
  0051e29c  ldr x10,[sp, #0xa0]
  0051e2a0  csel x1,x10,x11,eq
  0051e2a4  tbnz w8,#0x0,0x0061e490
  0051e2a8  cmp w8,#0x2
  0051e2ac  b.cs 0x0061e6ac
  0051e2b0  mov w11,#0x1
  0051e2b4  b 0x0061e2bc
  0051e2b8  mov w11,wzr
  0051e2bc  str w11,[sp, #0xb0]
  0051e2c0  str x14,[sp, #0x98]
  0051e2c4  cbz x14,0x0061e2f8
  0051e2c8  ldrb w8,[x14, #0x30]
  0051e2cc  ldr x9,[x14, #0x38]
  0051e2d0  lsr x10,x8,#0x1
  0051e2d4  tst w8,#0x1
  0051e2d8  csel x8,x10,x9,eq
  0051e2dc  cbnz x8,0x0061e2f0
  0051e2e0  ldr w8,[x14, #0x68]
  0051e2e4  and w8,w8,#0xfffffffe
  0051e2e8  cmp w8,#0x6
  0051e2ec  b.ne 0x0061e2f8
  0051e2f0  mov w8,#0x1
  0051e2f4  b 0x0061e314
  0051e2f8  ldrb w8,[x20, #0x60]
  0051e2fc  ldr x9,[x20, #0x68]
  0051e300  lsr x10,x8,#0x1
  0051e304  tst w8,#0x1
  0051e308  csel x8,x10,x9,eq
  0051e30c  cmp x8,#0x0
  0051e310  cset w8,ne
  0051e314  ldr s0,[sp, #0xcc]
  0051e318  str w8,[sp, #0xac]
  0051e31c  str s0,[sp, #0x3c8]
  0051e320  ldr s0,[sp, #0xb4]
  0051e324  str s0,[sp, #0x3cc]
  0051e328  add x0,sp,#0x3c8
  0051e32c  bl 0x007cb964
  0051e330  ldr s0,[sp, #0xcc]
  0051e334  mov w25,w0
  0051e338  str s0,[sp, #0x3c8]
  0051e33c  ldr s0,[sp, #0xb4]
  0051e340  str s0,[sp, #0x3cc]
  0051e344  add x0,sp,#0x3c8
  0051e348  bl 0x007f866c
  0051e34c  bl 0x007cda64
  0051e350  stp s0,s1,[x29, #-0xf8]
  0051e354  tbz w25,#0x0,0x0061fa14
  0051e358  bl 0x007cb284
  0051e35c  ldr s0,[sp, #0xcc]
  0051e360  ldr w8,[sp, #0xb0]
  0051e364  fmov s1,0x3f800000
  0051e368  mov x25,x0
  0051e36c  str wzr,[sp, #0x3d0]
  0051e370  fadd s2,s0,s8
  0051e374  movi d0,#0x0
  0051e378  cmp w8,#0x0
  0051e37c  adrp x8,0x19a000
  0051e380  add x8,x8,#0xa08
  0051e384  str wzr,[sp, #0x3cc]
  0051e388  fcsel s0,s1,s0,ne
  0051e38c  ldr s1,[sp, #0xb4]
  0051e390  fadd s3,s1,s10
  0051e394  ldr q1,[x8]
  0051e398  add x8,sp,#0x3c8
  0051e39c  stur q1,[x8, #0xc]
  0051e3a0  str s0,[sp, #0x3c8]
  0051e3a4  fmov s0,s8
  0051e3a8  fmov s1,s10
  0051e3ac  add x1,sp,#0x3c8
  0051e3b0  str s3,[sp, #0x6c]
  0051e3b4  bl 0x005addd0
  0051e3b8  fmov s0,0x3f000000
  0051e3bc  fmov s1,0xc0000000
  0051e3c0  mov w8,#0x3d800000
  0051e3c4  fmul s2,s11,s0
  0051e3c8  ldr s0,[sp, #0xcc]
  0051e3cc  fmadd s15,s2,s1,s0
  0051e3d0  fmov s0,0x41100000
  0051e3d4  fmov s1,w8
  0051e3d8  fadd s3,s8,s2
  0051e3dc  str s2,[sp, #0x68]
  0051e3e0  fmul s0,s15,s0
  0051e3e4  str s3,[sp, #0x94]
  0051e3e8  str s3,[sp, #0x3c0]
  0051e3ec  fmul s12,s0,s1
  0051e3f0  fadd s0,s10,s2
  0051e3f4  fadd s1,s3,s15
  0051e3f8  fadd s2,s0,s12
  0051e3fc  str s0,[sp, #0x3c4]
  0051e400  str s1,[sp, #0x3b8]
  0051e404  str s2,[sp, #0x3bc]
  0051e408  fmov s0,0x41000000
  0051e40c  mov w3,#0x120a
  0051e410  add x1,sp,#0x3c0
  0051e414  add x2,sp,#0x3b8
  0051e418  mov x0,x25
  0051e41c  movk w3,#0xff17, LSL #16
  0051e420  mov w4,wzr
  0051e424  bl 0x007da43c
  0051e428  ldr x8,[sp, #0x58]
  0051e42c  cbz x8,0x0061ed28
  0051e430  ldr x8,[x20, #0x80]
  0051e434  cbz x8,0x0061ed28
  0051e438  ldrb w8,[x20]
  0051e43c  ldp x10,x9,[x20, #0x8]
  0051e440  lsr x11,x8,#0x1
  0051e444  tst w8,#0x1
  0051e448  ldr x8,[sp, #0xa0]
  0051e44c  csel x1,x8,x9,eq
  0051e450  csel x2,x11,x10,eq
  0051e454  sub x0,x29,#0x70
  0051e458  bl 0x0034cb08
  0051e45c  adrp x8,0x97d000
  0051e460  mov x28,x0
  0051e464  ldr x23,[x8, #0x1a0]
  0051e468  cbz x23,0x0061e5f0
  0051e46c  fmov d0,x23
  0051e470  cnt v0.8B,v0.8B
  0051e474  uaddlv h0,v0.8B
  0051e478  fmov w14,s0
  0051e47c  cmp x14,#0x1
  0051e480  b.hi 0x0061e4ac
  0051e484  sub x8,x23,#0x1
  0051e488  and x22,x8,x28
  0051e48c  b 0x0061e4c0
  0051e490  ldr x0,[sp, #0x1c8]
  0051e494  mov x21,x14
  0051e498  bl 0x00871500
  0051e49c  cmp w0,#0x0
  0051e4a0  mov x14,x21
  0051e4a4  cset w11,eq
  0051e4a8  b 0x0061e2bc
  0051e4ac  cmp x28,x23
  0051e4b0  mov x22,x28
  0051e4b4  b.cc 0x0061e4c0
  0051e4b8  udiv x8,x28,x23
  0051e4bc  msub x22,x8,x23,x28
  0051e4c0  adrp x8,0x97d000
  0051e4c4  ldr x8,[x8, #0x198]
  0051e4c8  ldr x8,[x8, x22, LSL #0x3]
  0051e4cc  cbz x8,0x0061e5e8
  0051e4d0  ldr x21,[x8]
  0051e4d4  cbz x21,0x0061e5e8
  0051e4d8  ldrb w8,[x20]
  0051e4dc  ldp x10,x11,[x20, #0x8]
  0051e4e0  sub x12,x23,#0x1
  0051e4e4  str x28,[sp, #0x28]
  0051e4e8  lsr x9,x8,#0x1
  0051e4ec  tst w8,#0x1
  0051e4f0  ldr x8,[sp, #0xa0]
  0051e4f4  csel x13,x9,x10,eq
  0051e4f8  csel x27,x8,x11,eq
  0051e4fc  b 0x0061e514
  0051e500  and x8,x8,x12
  0051e504  cmp x8,x22
  0051e508  b.ne 0x0061e5e8
  0051e50c  ldr x21,[x21]
  0051e510  cbz x21,0x0061e5e8
  0051e514  ldr x8,[x21, #0x8]
  0051e518  cmp x8,x28
  0051e51c  b.ne 0x0061e570
  0051e520  ldrb w9,[x21, #0x10]
  0051e524  ldr x2,[x21, #0x18]
  0051e528  lsr x8,x9,#0x1
  0051e52c  tst w9,#0x1
  0051e530  csel x10,x8,x2,eq
  0051e534  cmp x10,x13
  0051e538  b.ne 0x0061e50c
  0051e53c  tbnz w9,#0x0,0x0061e58c
  0051e540  cmp w9,#0x2
  0051e544  b.cc 0x0061e5cc
  0051e548  mov x9,xzr
  0051e54c  add x10,x21,x9
  0051e550  ldrb w11,[x27, x9]
  0051e554  ldrb w10,[x10, #0x11]
  0051e558  cmp w10,w11
  0051e55c  b.ne 0x0061e50c
  0051e560  add x9,x9,#0x1
  0051e564  cmp x8,x9
  0051e568  b.ne 0x0061e54c
  0051e56c  b 0x0061e5cc
  0051e570  cmp x14,#0x1
  0051e574  b.ls 0x0061e500
  0051e578  cmp x8,x23
  0051e57c  b.cc 0x0061e504
  0051e580  udiv x9,x8,x23
  0051e584  msub x8,x9,x23,x8
  0051e588  b 0x0061e504
  0051e58c  ldr x0,[x21, #0x20]
  0051e590  mov x1,x27
  0051e594  mov x24,x12
  0051e598  mov x28,x25
  0051e59c  mov x25,x13
  0051e5a0  mov x19,x22
  0051e5a4  mov x22,x14
  0051e5a8  bl 0x00871500
  0051e5ac  mov x13,x25
  0051e5b0  mov x25,x28
  0051e5b4  ldr x28,[sp, #0x28]
  0051e5b8  mov x12,x24
  0051e5bc  ldr x24,[sp, #0x18]
  0051e5c0  mov x14,x22
  0051e5c4  mov x22,x19
  0051e5c8  cbnz w0,0x0061e50c
  0051e5cc  adrp x19,0x97c000
  0051e5d0  add x19,x19,#0xd40
  0051e5d4  ldr x8,[x21, #0x30]
  0051e5d8  ldr x9,[x20, #0x80]
  0051e5dc  cmp x8,x9
  0051e5e0  b.ne 0x0061ea94
  0051e5e4  b 0x0061eaac
  0051e5e8  adrp x19,0x97c000
  0051e5ec  add x19,x19,#0xd40
  0051e5f0  mov w0,#0x40
  0051e5f4  bl 0x0086ab34
  0051e5f8  adrp x8,0x97d000
  0051e5fc  add x8,x8,#0x1a8
  0051e600  sturb wzr,[x29, #-0x60]
  0051e604  stp x0,x8,[x29, #-0x70]
  0051e608  mov x27,x0
  0051e60c  stp xzr,x28,[x0]
  0051e610  ldrb w8,[x20]
  0051e614  tbnz w8,#0x0,0x0061e62c
  0051e618  ldr x8,[x20, #0x10]
  0051e61c  ldr q0,[x20]
  0051e620  stur x8,[x27, #0x20]
  0051e624  stur q0,[x27, #0x10]
  0051e628  b 0x0061e638
  0051e62c  ldp x2,x1,[x20, #0x8]
  0051e630  add x0,x27,#0x10
  0051e634  bl 0x002f188c
  0051e638  adrp x9,0x97d000
  0051e63c  add x9,x9,#0x1b0
  0051e640  stp xzr,xzr,[x27, #0x28]
  0051e644  ldr x8,[x9]
  0051e648  ldr s1,[x9, #0x8]
  0051e64c  str xzr,[x27, #0x38]
  0051e650  add x8,x8,#0x1
  0051e654  ucvtf s0,x8
  0051e658  mov w8,#0x1
  0051e65c  sturb w8,[x29, #-0x60]
  0051e660  cbz x23,0x0061e694
  0051e664  ucvtf s2,x23
  0051e668  fmul s2,s1,s2
  0051e66c  fcmp s2,s0
  0051e670  b.mi 0x0061e694
  0051e674  adrp x10,0x97d000
  0051e678  ldur x21,[x29, #-0x70]
  0051e67c  ldr x8,[x10, #0x198]
  0051e680  ldr x8,[x8, x22, LSL #0x3]
  0051e684  cbz x8,0x0061e948
  0051e688  ldr x9,[x8]
  0051e68c  str x9,[x21]
  0051e690  b 0x0061ea70
  0051e694  cmp x23,#0x3
  0051e698  b.cc 0x0061e6d8
  0051e69c  sub x8,x23,#0x1
  0051e6a0  tst x23,x8
  0051e6a4  cset w8,eq
  0051e6a8  b 0x0061e6dc
  0051e6ac  sub x8,x9,#0x1
  0051e6b0  ldr x9,[sp, #0x10]
  0051e6b4  ldrb w11,[x9], #0x1
  0051e6b8  subs x8,x8,#0x1
  0051e6bc  ldrb w12,[x1], #0x1
  0051e6c0  cset w10,cs
  0051e6c4  cmp w11,w12
  0051e6c8  cset w11,eq
  0051e6cc  b.ne 0x0061e2bc
  0051e6d0  tbnz w10,#0x0,0x0061e6b4
  0051e6d4  b 0x0061e2bc
  0051e6d8  mov w8,wzr
  0051e6dc  fdiv s0,s0,s1
  0051e6e0  lsl x10,x23,#0x1
  0051e6e4  eor w8,w8,#0x1
  0051e6e8  orr x8,x10,x8
  0051e6ec  fcvtpu x9,s0
  0051e6f0  cmp x8,x9
  0051e6f4  csel x27,x8,x9,hi
  0051e6f8  subs x8,x27,#0x1
  0051e6fc  b.ne 0x0061e708
  0051e700  mov w27,#0x2
  0051e704  b 0x0061e71c
  0051e708  tst x27,x8
  0051e70c  b.eq 0x0061e71c
  0051e710  mov x0,x27
  0051e714  bl 0x00824cb0
  0051e718  mov x27,x0
  0051e71c  adrp x8,0x97d000
  0051e720  ldr x23,[x8, #0x1a0]
  0051e724  cmp x27,x23
  0051e728  b.ls 0x0061e81c
  0051e72c  lsr x8,x27,#0x3d
  0051e730  cbnz x8,0x006204bc
  0051e734  lsl x0,x27,#0x3
  0051e738  bl 0x0086ab34
  0051e73c  adrp x9,0x97d000
  0051e740  mov x8,x0
  0051e744  ldr x0,[x9, #0x198]
  0051e748  str x8,[x9, #0x198]
  0051e74c  cbz x0,0x0061e754
  0051e750  bl 0x0086ac1c
  0051e754  mov x8,xzr
  0051e758  adrp x9,0x97d000
  0051e75c  adrp x10,0x97d000
  0051e760  str x27,[x9, #0x1a0]
  0051e764  ldr x9,[x10, #0x198]
  0051e768  str xzr,[x9, x8, LSL #0x3]
  0051e76c  add x8,x8,#0x1
  0051e770  cmp x27,x8
  0051e774  b.ne 0x0061e764
  0051e778  adrp x8,0x97d000
  0051e77c  ldr x8,[x8, #0x1a8]
  0051e780  cbz x8,0x0061ea00
  0051e784  sub x10,x27,#0x1
  0051e788  ldr x9,[x8, #0x8]
  0051e78c  tst x27,x10
  0051e790  b.ne 0x0061e87c
  0051e794  adrp x11,0x97d000
  0051e798  add x11,x11,#0x198
  0051e79c  and x9,x9,x10
  0051e7a0  ldr x12,[x11], #0x10
  0051e7a4  str x11,[x12, x9, LSL #0x3]
  0051e7a8  ldr x11,[x8]
  0051e7ac  cbnz x11,0x0061e7c0
  0051e7b0  b 0x0061ea00
  0051e7b4  mov x8,x11
  0051e7b8  ldr x11,[x8]
  0051e7bc  cbz x11,0x0061ea00
  0051e7c0  ldr x12,[x11, #0x8]
  0051e7c4  and x12,x12,x10
  0051e7c8  cmp x12,x9
  0051e7cc  b.eq 0x0061e7b4
  0051e7d0  adrp x15,0x97d000
  0051e7d4  ldr x13,[x15, #0x198]
  0051e7d8  ldr x14,[x13, x12, LSL #0x3]
  0051e7dc  cbz x14,0x0061e80c
  0051e7e0  ldr x13,[x11]
  0051e7e4  lsl x12,x12,#0x3
  0051e7e8  str x13,[x8]
  0051e7ec  ldr x13,[x15, #0x198]
  0051e7f0  ldr x13,[x13, x12#0x0]
  0051e7f4  ldr x13,[x13]
  0051e7f8  str x13,[x11]
  0051e7fc  ldr x13,[x15, #0x198]
  0051e800  ldr x12,[x13, x12#0x0]
  0051e804  str x11,[x12]
  0051e808  b 0x0061e7b8
  0051e80c  str x8,[x13, x12, LSL #0x3]
  0051e810  mov x8,x11
  0051e814  mov x9,x12
  0051e818  b 0x0061e7b8
  0051e81c  b.cs 0x0061e924
  0051e820  adrp x9,0x97d000
  0051e824  add x9,x9,#0x1b0
  0051e828  cmp x23,#0x3
  0051e82c  ldr x8,[x9]
  0051e830  ldr s1,[x9, #0x8]
  0051e834  ucvtf s0,x8
  0051e838  fdiv s0,s0,s1
  0051e83c  fcvtpu x0,s0
  0051e840  b.cc 0x0061e8a0
  0051e844  fmov d0,x23
  0051e848  cnt v0.8B,v0.8B
  0051e84c  uaddlv h0,v0.8B
  0051e850  fmov w8,s0
  0051e854  cmp x8,#0x1
  0051e858  b.hi 0x0061e8a0
  0051e85c  sub x8,x0,#0x1
  0051e860  mov w9,#0x1
  0051e864  cmp x0,#0x2
  0051e868  clz x8,x8
  0051e86c  neg x8,x8
  0051e870  lsl x8,x9,x8
  0051e874  csel x0,x0,x8,cc
  0051e878  b 0x0061e8a4
  0051e87c  cmp x9,x27
  0051e880  b.cs 0x0061e900
  0051e884  adrp x10,0x97d000
  0051e888  add x10,x10,#0x198
  0051e88c  ldr x11,[x10], #0x10
  0051e890  str x10,[x11, x9, LSL #0x3]
  0051e894  ldr x10,[x8]
  0051e898  cbnz x10,0x0061e9c0
  0051e89c  b 0x0061e920
  0051e8a0  bl 0x00824cb0
  0051e8a4  cmp x27,x0
  0051e8a8  csel x27,x27,x0,hi
  0051e8ac  cmp x27,x23
  0051e8b0  b.cs 0x0061e8e8
  0051e8b4  cbnz x27,0x0061e72c
  0051e8b8  adrp x8,0x97d000
  0051e8bc  ldr x0,[x8, #0x198]
  0051e8c0  str xzr,[x8, #0x198]
  0051e8c4  cbz x0,0x0061e8cc
  0051e8c8  bl 0x0086ac1c
  0051e8cc  mov x23,xzr
  0051e8d0  adrp x8,0x97d000
  0051e8d4  str xzr,[x8, #0x1a0]
  0051e8d8  sub x8,x23,#0x1
  0051e8dc  tst xzr,x8
  0051e8e0  b.eq 0x0061e930
  0051e8e4  b 0x0061ea10
  0051e8e8  adrp x8,0x97d000
  0051e8ec  ldr x23,[x8, #0x1a0]
  0051e8f0  sub x8,x23,#0x1
  0051e8f4  tst x23,x8
  0051e8f8  b.eq 0x0061e930
  0051e8fc  b 0x0061ea10
  0051e900  udiv x10,x9,x27
  0051e904  msub x9,x10,x27,x9
  0051e908  adrp x10,0x97d000
  0051e90c  add x10,x10,#0x198
  0051e910  ldr x11,[x10], #0x10
  0051e914  str x10,[x11, x9, LSL #0x3]
  0051e918  ldr x10,[x8]
  0051e91c  cbnz x10,0x0061e9c0
  0051e920  mov x23,x27
  0051e924  sub x8,x23,#0x1
  0051e928  tst x23,x8
  0051e92c  b.ne 0x0061ea10
  0051e930  and x22,x8,x28
  0051e934  adrp x10,0x97d000
  0051e938  ldur x21,[x29, #-0x70]
  0051e93c  ldr x8,[x10, #0x198]
  0051e940  ldr x8,[x8, x22, LSL #0x3]
  0051e944  cbnz x8,0x0061e688
  0051e948  adrp x8,0x97d000
  0051e94c  add x8,x8,#0x198
  0051e950  ldr x9,[x8, #0x10]!
  0051e954  str x9,[x21]
  0051e958  ldr x9,[x10, #0x198]
  0051e95c  str x21,[x8]
  0051e960  str x8,[x9, x22, LSL #0x3]
  0051e964  ldr x8,[x21]
  0051e968  cbz x8,0x0061ea74
  0051e96c  sub x9,x23,#0x1
  0051e970  ldr x8,[x8, #0x8]
  0051e974  tst x23,x9
  0051e978  b.ne 0x0061ea54
  0051e97c  and x8,x8,x9
  0051e980  b 0x0061ea64
  0051e984  ldr x12,[x10]
  0051e988  lsl x11,x11,#0x3
  0051e98c  str x12,[x8]
  0051e990  ldr x12,[x14, #0x198]
  0051e994  ldr x12,[x12, x11#0x0]
  0051e998  ldr x12,[x12]
  0051e99c  str x12,[x10]
  0051e9a0  ldr x12,[x14, #0x198]
  0051e9a4  ldr x11,[x12, x11#0x0]
  0051e9a8  str x10,[x11]
  0051e9ac  mov x10,x8
  0051e9b0  mov x11,x9
  0051e9b4  mov x8,x10
  0051e9b8  ldr x10,[x10]
  0051e9bc  cbz x10,0x0061ea00
  0051e9c0  ldr x11,[x10, #0x8]
  0051e9c4  cmp x11,x27
  0051e9c8  b.cc 0x0061e9d4
  0051e9cc  udiv x12,x11,x27
  0051e9d0  msub x11,x12,x27,x11
  0051e9d4  cmp x11,x9
  0051e9d8  b.eq 0x0061e9b0
  0051e9dc  adrp x14,0x97d000
  0051e9e0  ldr x12,[x14, #0x198]
  0051e9e4  ldr x13,[x12, x11, LSL #0x3]
  0051e9e8  cbnz x13,0x0061e984
  0051e9ec  str x8,[x12, x11, LSL #0x3]
  0051e9f0  mov x8,x10
  0051e9f4  ldr x10,[x10]
  0051e9f8  mov x9,x11
  0051e9fc  cbnz x10,0x0061e9c0
  0051ea00  mov x23,x27
  0051ea04  sub x8,x27,#0x1
  0051ea08  tst x27,x8
  0051ea0c  b.eq 0x0061e930
  0051ea10  cmp x28,x23
  0051ea14  b.cs 0x0061ea34
  0051ea18  mov x22,x28
  0051ea1c  adrp x10,0x97d000
  0051ea20  ldur x21,[x29, #-0x70]
  0051ea24  ldr x8,[x10, #0x198]
  0051ea28  ldr x8,[x8, x28, LSL #0x3]
  0051ea2c  cbnz x8,0x0061e688
  0051ea30  b 0x0061e948
  0051ea34  udiv x8,x28,x23
  0051ea38  msub x22,x8,x23,x28
  0051ea3c  adrp x10,0x97d000
  0051ea40  ldur x21,[x29, #-0x70]
  0051ea44  ldr x8,[x10, #0x198]
  0051ea48  ldr x8,[x8, x22, LSL #0x3]
  0051ea4c  cbnz x8,0x0061e688
  0051ea50  b 0x0061e948
  0051ea54  cmp x8,x23
  0051ea58  b.cc 0x0061ea64
  0051ea5c  udiv x9,x8,x23
  0051ea60  msub x8,x9,x23,x8
  0051ea64  adrp x9,0x97d000
  0051ea68  ldr x9,[x9, #0x198]
  0051ea6c  add x8,x9,x8, LSL #0x3
  0051ea70  str x21,[x8]
  0051ea74  adrp x9,0x97d000
  0051ea78  ldr x8,[x9, #0x1b0]
  0051ea7c  add x8,x8,#0x1
  0051ea80  str x8,[x9, #0x1b0]
  0051ea84  ldr x8,[x21, #0x30]
  0051ea88  ldr x9,[x20, #0x80]
  0051ea8c  cmp x8,x9
  0051ea90  b.eq 0x0061eaac
  0051ea94  ldur w8,[x21, #0x28]
  0051ea98  cbz w8,0x0061eac4
  0051ea9c  add x1,x21,#0x28
  0051eaa0  mov w0,#0x1
  0051eaa4  bl 0x00871980
  0051eaa8  b 0x0061eac4
  0051eaac  ldur w0,[x21, #0x28]
  0051eab0  cbz w0,0x0061eac4
  0051eab4  bl 0x00871a70
  0051eab8  tst w0,#0xff
  0051eabc  b.ne 0x0061ec80
  0051eac0  b 0x0061ea94
  0051eac4  stur wzr,[x21, #0x28]
  0051eac8  ldp x22,x19,[x20, #0x80]
  0051eacc  cbz x19,0x0061eadc
  0051ead0  add x1,x19,#0x8
  0051ead4  mov w0,#0x1
  0051ead8  bl 0x0086d320
  0051eadc  ldr x27,[x21, #0x38]
  0051eae0  stp x22,x19,[x21, #0x30]
  0051eae4  cbz x27,0x0061eb10
  0051eae8  add x1,x27,#0x8
  0051eaec  mov x0,#-0x1
  0051eaf0  bl 0x0086d350
  0051eaf4  cbnz x0,0x0061eb10
  0051eaf8  ldr x8,[x27]
  0051eafc  mov x0,x27
  0051eb00  ldr x8,[x8, #0x10]
  0051eb04  blr x8
  0051eb08  mov x0,x27
  0051eb0c  bl 0x00825464
  0051eb10  stur wzr,[x29, #-0x70]
  0051eb14  stur wzr,[x29, #-0xb8]
  0051eb18  stur wzr,[x29, #-0xd0]
  0051eb1c  stur wzr,[x29, #-0xe8]
  0051eb20  stur wzr,[x29, #-0xf0]
  0051eb24  str wzr,[sp, #0x3b0]
  0051eb28  sub x1,x29,#0x70
  0051eb2c  mov w0,#0x8069
  0051eb30  bl 0x00871990
  0051eb34  adrp x19,0x97c000
  0051eb38  add x19,x19,#0xd40
  0051eb3c  sub x1,x29,#0xb8
  0051eb40  mov w0,#0xcf5
  0051eb44  bl 0x00871990
  0051eb48  sub x1,x29,#0xd0
  0051eb4c  mov w0,#0xcf2
  0051eb50  bl 0x00871990
  0051eb54  sub x1,x29,#0xe8
  0051eb58  mov w0,#0xcf3
  0051eb5c  bl 0x00871990
  0051eb60  sub x1,x29,#0xf0
  0051eb64  mov w0,#0xcf4
  0051eb68  bl 0x00871990
  0051eb6c  add x1,sp,#0x3b0
  0051eb70  mov w0,#0x88ef
  0051eb74  bl 0x00871990
  0051eb78  mov w0,#0x88ec
  0051eb7c  mov w1,wzr
  0051eb80  bl 0x008719a0
  0051eb84  mov w0,#0xcf5
  0051eb88  mov w1,#0x1
  0051eb8c  bl 0x008719b0
  0051eb90  mov w0,#0xcf2
  0051eb94  mov w1,wzr
  0051eb98  bl 0x008719b0
  0051eb9c  mov w0,#0xcf3
  0051eba0  mov w1,wzr
  0051eba4  bl 0x008719b0
  0051eba8  mov w0,#0xcf4
  0051ebac  mov w1,wzr
  0051ebb0  bl 0x008719b0
  0051ebb4  add x1,x21,#0x28
  0051ebb8  mov w0,#0x1
  0051ebbc  bl 0x008719c0
  0051ebc0  ldur w1,[x21, #0x28]
  0051ebc4  mov w0,#0xde1
  0051ebc8  bl 0x008719d0
  0051ebcc  mov w0,#0xde1
  0051ebd0  mov w1,#0x2801
  0051ebd4  mov w2,#0x2601
  0051ebd8  bl 0x008719e0
  0051ebdc  mov w0,#0xde1
  0051ebe0  mov w1,#0x2800
  0051ebe4  mov w2,#0x2601
  0051ebe8  bl 0x008719e0
  0051ebec  mov w0,#0xde1
  0051ebf0  mov w1,#0x2802
  0051ebf4  mov w2,#0x812f
  0051ebf8  bl 0x008719e0
  0051ebfc  mov w0,#0xde1
  0051ec00  mov w1,#0x2803
  0051ec04  mov w2,#0x812f
  0051ec08  bl 0x008719e0
  0051ec0c  ldr x8,[x20, #0x80]
  0051ec10  ldp w3,w4,[x8]
  0051ec14  ldr x8,[x8, #0x28]
  0051ec18  mov w0,#0xde1
  0051ec1c  mov w1,wzr
  0051ec20  mov w2,#0x1908
  0051ec24  mov w5,wzr
  0051ec28  mov w6,#0x1908
  0051ec2c  mov w7,#0x1401
  0051ec30  str x8,[sp]
  0051ec34  bl 0x008719f0
  0051ec38  ldur w1,[x29, #-0x70]
  0051ec3c  mov w0,#0xde1
  0051ec40  bl 0x008719d0
  0051ec44  ldr w1,[sp, #0x3b0]
  0051ec48  mov w0,#0x88ec
  0051ec4c  bl 0x008719a0
  0051ec50  ldur w1,[x29, #-0xb8]
  0051ec54  mov w0,#0xcf5
  0051ec58  bl 0x008719b0
  0051ec5c  ldur w1,[x29, #-0xd0]
  0051ec60  mov w0,#0xcf2
  0051ec64  bl 0x008719b0
  0051ec68  ldur w1,[x29, #-0xe8]
  0051ec6c  mov w0,#0xcf3
  0051ec70  bl 0x008719b0
  0051ec74  ldur w1,[x29, #-0xf0]
  0051ec78  mov w0,#0xcf4
  0051ec7c  bl 0x008719b0
  0051ec80  ldur w1,[x21, #0x28]
  0051ec84  cbz x1,0x0061ed28
  0051ec88  ldr x8,[x20, #0x80]
  0051ec8c  cbz x8,0x0061ed28
  0051ec90  ldr w9,[x8]
  0051ec94  cmp w9,#0x1
  0051ec98  b.lt 0x0061ed28
  0051ec9c  ldr w8,[x8, #0x4]
  0051eca0  cmp w8,#0x1
  0051eca4  b.lt 0x0061ed28
  0051eca8  scvtf s0,w9
  0051ecac  scvtf s2,w8
  0051ecb0  ldr s4,[sp, #0x3c0]
  0051ecb4  fmov s6,0x3f000000
  0051ecb8  ldr s5,[sp, #0x3c4]
  0051ecbc  stur xzr,[x29, #-0xd0]
  0051ecc0  fdiv s1,s15,s0
  0051ecc4  fdiv s3,s12,s2
  0051ecc8  fcmp s3,s1
  0051eccc  fcsel s1,s3,s1,mi
  0051ecd0  fmul s0,s1,s0
  0051ecd4  fmul s1,s1,s2
  0051ecd8  fsub s2,s15,s0
  0051ecdc  fsub s3,s12,s1
  0051ece0  fmadd s2,s2,s6,s4
  0051ece4  fmadd s3,s3,s6,s5
  0051ece8  fmov v4.2S,#0x3f800000
  0051ecec  fadd s0,s0,s2
  0051ecf0  fadd s1,s1,s3
  0051ecf4  stp s2,s3,[x29, #-0x70]
  0051ecf8  stur d4,[x29, #-0xe8]
  0051ecfc  stp s0,s1,[x29, #-0xb8]
  0051ed00  fmov s0,0x40c00000
  0051ed04  sub x2,x29,#0x70
  0051ed08  sub x3,x29,#0xb8
  0051ed0c  sub x4,x29,#0xd0
  0051ed10  sub x5,x29,#0xe8
  0051ed14  mov x0,x25
  0051ed18  mov w6,#0xffffffff
  0051ed1c  mov w7,wzr
  0051ed20  bl 0x007db7a4
  0051ed24  b 0x0061ee50
  0051ed28  adrp x8,0x97c000
  0051ed2c  add x8,x8,#0xd18
  0051ed30  ldarb w8,[x8]
  0051ed34  tbz w8,#0x0,0x0061fb24
  0051ed38  adrp x8,0x97c000
  0051ed3c  ldr x27,[x8, #0xd10]
  0051ed40  bl 0x007cb2a4
  0051ed44  mov w8,#0xeb85
  0051ed48  movi d2,#0x0
  0051ed4c  mov x1,x27
  0051ed50  movk w8,#0x3f51, LSL #16
  0051ed54  mov x2,xzr
  0051ed58  mov x3,xzr
  0051ed5c  fmov s0,w8
  0051ed60  mov w8,#0x7f7fffff
  0051ed64  fmov s1,w8
  0051ed68  fmul s8,s11,s0
  0051ed6c  fmov s0,s8
  0051ed70  bl 0x007eaa04
  0051ed74  fmov s10,s0
  0051ed78  ldr s9,[sp, #0x3c0]
  0051ed7c  ldr s13,[sp, #0x3c4]
  0051ed80  mov w8,#0xcccd
  0051ed84  adrp x0,0x19a000
  0051ed88  add x0,x0,#0x844
  0051ed8c  movk w8,#0x3f0c, LSL #16
  0051ed90  fmov s0,w8
  0051ed94  bl 0x005ad380
  0051ed98  mov w8,#0x3333
  0051ed9c  fmov s2,0x3f000000
  0051eda0  mov w2,w0
  0051eda4  movk w8,#0x3ff3, LSL #16
  0051eda8  fmov s0,w8
  0051edac  mov w8,#0x999a
  0051edb0  movk w8,#0x3e99, LSL #16
  0051edb4  fmadd s13,s12,s2,s13
  0051edb8  fmov s1,w8
  0051edbc  mov w8,#0xcccd
  0051edc0  fmul s0,s11,s0
  0051edc4  movk w8,#0xbf0c, LSL #16
  0051edc8  fmov s3,w8
  0051edcc  fmul s1,s12,s1
  0051edd0  fmadd s12,s15,s2,s9
  0051edd4  fcmp s0,s1
  0051edd8  fcsel s2,s0,s1,mi
  0051eddc  fmadd s1,s11,s3,s13
  0051ede0  fmov s0,s12
  0051ede4  mov x0,x25
  0051ede8  adrp x1,0x173000
  0051edec  add x1,x1,#0x193
  0051edf0  bl 0x005ad71c
  0051edf4  bl 0x007cb2a4
  0051edf8  fmov s0,0xbf000000
  0051edfc  fmov s1,0x3f400000
  0051ee00  mov x28,x0
  0051ee04  fmadd s0,s10,s0,s12
  0051ee08  fmadd s1,s11,s1,s13
  0051ee0c  stp s0,s1,[x29, #-0x70]
  0051ee10  mov w8,#0xcccd
  0051ee14  adrp x0,0x19a000
  0051ee18  add x0,x0,#0x844
  0051ee1c  movk w8,#0x3f4c, LSL #16
  0051ee20  fmov s0,w8
  0051ee24  bl 0x005ad380
  0051ee28  movi d1,#0x0
  0051ee2c  fmov s0,s8
  0051ee30  mov w3,w0
  0051ee34  sub x2,x29,#0x70
  0051ee38  mov x0,x25
  0051ee3c  mov x1,x28
  0051ee40  mov x4,x27
  0051ee44  mov x5,xzr
  0051ee48  mov x6,xzr
  0051ee4c  bl 0x007dac98
  0051ee50  mov w8,#0x3333
  0051ee54  movk w8,#0x3eb3, LSL #16
  0051ee58  fmov s0,w8
  0051ee5c  ldr w8,[sp, #0xac]
  0051ee60  fmul s10,s11,s0
  0051ee64  cbz w8,0x0061eea0
  0051ee68  ldr s0,[sp, #0x3c0]
  0051ee6c  ldr s1,[sp, #0x3c4]
  0051ee70  adrp x19,0x97c000
  0051ee74  add x19,x19,#0xd28
  0051ee78  fadd s0,s10,s0
  0051ee7c  fadd s1,s10,s1
  0051ee80  add x0,x19,#0x8
  0051ee84  ldarb w8,[x0]
  0051ee88  tbz w8,#0x0,0x0061fb68
  0051ee8c  adrp x1,0x176000
  0051ee90  add x1,x1,#0xf52
  0051ee94  adrp x3,0x19a000
  0051ee98  add x3,x3,#0x824
  0051ee9c  b 0x0061eed4
  0051eea0  ldr w8,[sp, #0xb0]
  0051eea4  cbz w8,0x0061eee0
  0051eea8  ldr s0,[sp, #0x3c0]
  0051eeac  ldr s1,[sp, #0x3c4]
  0051eeb0  add x0,x19,#0x8
  0051eeb4  ldarb w8,[x0]
  0051eeb8  fadd s0,s10,s0
  0051eebc  fadd s1,s10,s1
  0051eec0  tbz w8,#0x0,0x0061fba4
  0051eec4  adrp x1,0x171000
  0051eec8  add x1,x1,#0x45b
  0051eecc  adrp x3,0x19a000
  0051eed0  add x3,x3,#0xa08
  0051eed4  ldr x2,[x19]
  0051eed8  mov x0,x25
  0051eedc  bl 0x00626b68
  0051eee0  ldr s0,[sp, #0x3bc]
  0051eee4  mov x8,x20
  0051eee8  ldr s1,[sp, #0x94]
  0051eeec  ldrb w9,[x8, #0x18]!
  0051eef0  fadd s0,s10,s0
  0051eef4  str s1,[sp, #0x3b0]
  0051eef8  str s0,[sp, #0x3b4]
  0051eefc  tbnz w9,#0x0,0x0061ef14
  0051ef00  ldr q0,[x8]
  0051ef04  ldr x8,[x8, #0x10]
  0051ef08  stur q0,[x29, #-0x70]
  0051ef0c  stur x8,[x29, #-0x60]
  0051ef10  b 0x0061ef20
  0051ef14  ldp x2,x1,[x20, #0x20]
  0051ef18  sub x0,x29,#0x70
  0051ef1c  bl 0x002f188c
  0051ef20  ldurb w8,[x29, #-0x70]
  0051ef24  ldp x11,x10,[x29, #-0x68]
  0051ef28  ldr x9,[sp, #0xb8]
  0051ef2c  lsr x12,x8,#0x1
  0051ef30  ands w13,w8,#0x1
  0051ef34  csel x9,x9,x10,eq
  0051ef38  csel x8,x12,x11,eq
  0051ef3c  cbz x8,0x0061f02c
  0051ef40  movi v1.8B,#0xd
  0051ef44  movi v2.8B,#0xa
  0051ef48  cmp x8,#0x8
  0051ef4c  mov x11,x9
  0051ef50  b.cc 0x0061fa5c
  0051ef54  cmp x8,#0x10
  0051ef58  b.cs 0x0061f054
  0051ef5c  mov x10,xzr
  0051ef60  and x12,x8,#-0x8
  0051ef64  add x13,x9,x10
  0051ef68  add x11,x9,x12
  0051ef6c  sub x10,x10,x12
  0051ef70  add x13,x13,#0x3
  0051ef74  b 0x0061ef84
  0051ef78  adds x10,x10,#0x8
  0051ef7c  add x13,x13,#0x8
  0051ef80  b.eq 0x0061f048
  0051ef84  ldur d0,[x13, #-0x3]
  0051ef88  cmeq v0.8B,v0.8B,v2.8B
  0051ef8c  umov w14,v0.B[0x0]
  0051ef90  tbz w14,#0x0,0x0061efe0
  0051ef94  sturb w26,[x13, #-0x3]
  0051ef98  umov w14,v0.B[0x1]
  0051ef9c  tbnz w14,#0x0,0x0061efe8
  0051efa0  umov w14,v0.B[0x2]
  0051efa4  tbz w14,#0x0,0x0061eff4
  0051efa8  sturb w26,[x13, #-0x1]
  0051efac  umov w14,v0.B[0x3]
  0051efb0  tbnz w14,#0x0,0x0061effc
  0051efb4  umov w14,v0.B[0x4]
  0051efb8  tbz w14,#0x0,0x0061f008
  0051efbc  strb w26,[x13, #0x1]
  0051efc0  umov w14,v0.B[0x5]
  0051efc4  tbnz w14,#0x0,0x0061f010
  0051efc8  umov w14,v0.B[0x6]
  0051efcc  tbz w14,#0x0,0x0061f01c
  0051efd0  strb w26,[x13, #0x3]
  0051efd4  umov w14,v0.B[0x7]
  0051efd8  tbz w14,#0x0,0x0061ef78
  0051efdc  b 0x0061f024
  0051efe0  umov w14,v0.B[0x1]
  0051efe4  tbz w14,#0x0,0x0061efa0
  0051efe8  sturb w26,[x13, #-0x2]
  0051efec  umov w14,v0.B[0x2]
  0051eff0  tbnz w14,#0x0,0x0061efa8
  0051eff4  umov w14,v0.B[0x3]
  0051eff8  tbz w14,#0x0,0x0061efb4
  0051effc  strb w26,[x13]
  0051f000  umov w14,v0.B[0x4]
  0051f004  tbnz w14,#0x0,0x0061efbc
  0051f008  umov w14,v0.B[0x5]
  0051f00c  tbz w14,#0x0,0x0061efc8
  0051f010  strb w26,[x13, #0x2]
  0051f014  umov w14,v0.B[0x6]
  0051f018  tbnz w14,#0x0,0x0061efd0
  0051f01c  umov w14,v0.B[0x7]
  0051f020  tbz w14,#0x0,0x0061ef78
  0051f024  strb w26,[x13, #0x4]
  0051f028  b 0x0061ef78
  0051f02c  movi v1.8B,#0xd
  0051f030  ldr x9,[sp, #0xb8]
  0051f034  cmp w13,#0x0
  0051f038  csel x8,x12,x11,eq
  0051f03c  csel x9,x9,x10,eq
  0051f040  cbnz x8,0x0061f1e8
  0051f044  b 0x0061f458
  0051f048  cmp x8,x12
  0051f04c  b.eq 0x0061f1c4
  0051f050  b 0x0061fa5c
  0051f054  and x10,x8,#-0x10
  0051f058  add x11,x9,#0x7
  0051f05c  mov x12,x10
  0051f060  b 0x0061f070
  0051f064  subs x12,x12,#0x10
  0051f068  add x11,x11,#0x10
  0051f06c  b.eq 0x0061f1bc
  0051f070  movi v3.16B,#0xa
  0051f074  ldur q0,[x11, #-0x7]
  0051f078  cmeq v0.16B,v0.16B,v3.16B
  0051f07c  umov w13,v0.B[0x0]
  0051f080  tbz w13,#0x0,0x0061f120
  0051f084  sturb w26,[x11, #-0x7]
  0051f088  umov w13,v0.B[0x1]
  0051f08c  tbnz w13,#0x0,0x0061f128
  0051f090  umov w13,v0.B[0x2]
  0051f094  tbz w13,#0x0,0x0061f134
  0051f098  sturb w26,[x11, #-0x5]
  0051f09c  umov w13,v0.B[0x3]
  0051f0a0  tbnz w13,#0x0,0x0061f13c
  0051f0a4  umov w13,v0.B[0x4]
  0051f0a8  tbz w13,#0x0,0x0061f148
  0051f0ac  sturb w26,[x11, #-0x3]
  0051f0b0  umov w13,v0.B[0x5]
  0051f0b4  tbnz w13,#0x0,0x0061f150
  0051f0b8  umov w13,v0.B[0x6]
  0051f0bc  tbz w13,#0x0,0x0061f15c
  0051f0c0  sturb w26,[x11, #-0x1]
  0051f0c4  umov w13,v0.B[0x7]
  0051f0c8  tbnz w13,#0x0,0x0061f164
  0051f0cc  umov w13,v0.B[0x8]
  0051f0d0  tbz w13,#0x0,0x0061f170
  0051f0d4  strb w26,[x11, #0x1]
  0051f0d8  umov w13,v0.B[0x9]
  0051f0dc  tbnz w13,#0x0,0x0061f178
  0051f0e0  umov w13,v0.B[0xa]
  0051f0e4  tbz w13,#0x0,0x0061f184
  0051f0e8  strb w26,[x11, #0x3]
  0051f0ec  umov w13,v0.B[0xb]
  0051f0f0  tbnz w13,#0x0,0x0061f18c
  0051f0f4  umov w13,v0.B[0xc]
  0051f0f8  tbz w13,#0x0,0x0061f198
  0051f0fc  strb w26,[x11, #0x5]
  0051f100  umov w13,v0.B[0xd]
  0051f104  tbnz w13,#0x0,0x0061f1a0
  0051f108  umov w13,v0.B[0xe]
  0051f10c  tbz w13,#0x0,0x0061f1ac
  0051f110  strb w26,[x11, #0x7]
  0051f114  umov w13,v0.B[0xf]
  0051f118  tbz w13,#0x0,0x0061f064
  0051f11c  b 0x0061f1b4
  0051f120  umov w13,v0.B[0x1]
  0051f124  tbz w13,#0x0,0x0061f090
  0051f128  sturb w26,[x11, #-0x6]
  0051f12c  umov w13,v0.B[0x2]
  0051f130  tbnz w13,#0x0,0x0061f098
  0051f134  umov w13,v0.B[0x3]
  0051f138  tbz w13,#0x0,0x0061f0a4
  0051f13c  sturb w26,[x11, #-0x4]
  0051f140  umov w13,v0.B[0x4]
  0051f144  tbnz w13,#0x0,0x0061f0ac
  0051f148  umov w13,v0.B[0x5]
  0051f14c  tbz w13,#0x0,0x0061f0b8
  0051f150  sturb w26,[x11, #-0x2]
  0051f154  umov w13,v0.B[0x6]
  0051f158  tbnz w13,#0x0,0x0061f0c0
  0051f15c  umov w13,v0.B[0x7]
  0051f160  tbz w13,#0x0,0x0061f0cc
  0051f164  strb w26,[x11]
  0051f168  umov w13,v0.B[0x8]
  0051f16c  tbnz w13,#0x0,0x0061f0d4
  0051f170  umov w13,v0.B[0x9]
  0051f174  tbz w13,#0x0,0x0061f0e0
  0051f178  strb w26,[x11, #0x2]
  0051f17c  umov w13,v0.B[0xa]
  0051f180  tbnz w13,#0x0,0x0061f0e8
  0051f184  umov w13,v0.B[0xb]
  0051f188  tbz w13,#0x0,0x0061f0f4
  0051f18c  strb w26,[x11, #0x4]
  0051f190  umov w13,v0.B[0xc]
  0051f194  tbnz w13,#0x0,0x0061f0fc
  0051f198  umov w13,v0.B[0xd]
  0051f19c  tbz w13,#0x0,0x0061f108
  0051f1a0  strb w26,[x11, #0x6]
  0051f1a4  umov w13,v0.B[0xe]
  0051f1a8  tbnz w13,#0x0,0x0061f110
  0051f1ac  umov w13,v0.B[0xf]
  0051f1b0  tbz w13,#0x0,0x0061f064
  0051f1b4  strb w26,[x11, #0x8]
  0051f1b8  b 0x0061f064
  0051f1bc  cmp x8,x10
  0051f1c0  b.ne 0x0061fa54
  0051f1c4  ldurb w8,[x29, #-0x70]
  0051f1c8  ldp x11,x10,[x29, #-0x68]
  0051f1cc  lsr x12,x8,#0x1
  0051f1d0  and w13,w8,#0x1
  0051f1d4  ldr x9,[sp, #0xb8]
  0051f1d8  cmp w13,#0x0
  0051f1dc  csel x8,x12,x11,eq
  0051f1e0  csel x9,x9,x10,eq
  0051f1e4  cbz x8,0x0061f458
  0051f1e8  cmp x8,#0x8
  0051f1ec  mov x11,x9
  0051f1f0  b.cc 0x0061fa8c
  0051f1f4  cmp x8,#0x10
  0051f1f8  b.cs 0x0061f2d8
  0051f1fc  mov x10,xzr
  0051f200  and x12,x8,#-0x8
  0051f204  add x13,x9,x10
  0051f208  add x11,x9,x12
  0051f20c  sub x10,x10,x12
  0051f210  add x13,x13,#0x3
  0051f214  b 0x0061f224
  0051f218  adds x10,x10,#0x8
  0051f21c  add x13,x13,#0x8
  0051f220  b.eq 0x0061f2cc
  0051f224  ldur d0,[x13, #-0x3]
  0051f228  cmeq v0.8B,v0.8B,v1.8B
  0051f22c  umov w14,v0.B[0x0]
  0051f230  tbz w14,#0x0,0x0061f280
  0051f234  sturb w26,[x13, #-0x3]
  0051f238  umov w14,v0.B[0x1]
  0051f23c  tbnz w14,#0x0,0x0061f288
  0051f240  umov w14,v0.B[0x2]
  0051f244  tbz w14,#0x0,0x0061f294
  0051f248  sturb w26,[x13, #-0x1]
  0051f24c  umov w14,v0.B[0x3]
  0051f250  tbnz w14,#0x0,0x0061f29c
  0051f254  umov w14,v0.B[0x4]
  0051f258  tbz w14,#0x0,0x0061f2a8
  0051f25c  strb w26,[x13, #0x1]
  0051f260  umov w14,v0.B[0x5]
  0051f264  tbnz w14,#0x0,0x0061f2b0
  0051f268  umov w14,v0.B[0x6]
  0051f26c  tbz w14,#0x0,0x0061f2bc
  0051f270  strb w26,[x13, #0x3]
  0051f274  umov w14,v0.B[0x7]
  0051f278  tbz w14,#0x0,0x0061f218
  0051f27c  b 0x0061f2c4
  0051f280  umov w14,v0.B[0x1]
  0051f284  tbz w14,#0x0,0x0061f240
  0051f288  sturb w26,[x13, #-0x2]
  0051f28c  umov w14,v0.B[0x2]
  0051f290  tbnz w14,#0x0,0x0061f248
  0051f294  umov w14,v0.B[0x3]
  0051f298  tbz w14,#0x0,0x0061f254
  0051f29c  strb w26,[x13]
  0051f2a0  umov w14,v0.B[0x4]
  0051f2a4  tbnz w14,#0x0,0x0061f25c
  0051f2a8  umov w14,v0.B[0x5]
  0051f2ac  tbz w14,#0x0,0x0061f268
  0051f2b0  strb w26,[x13, #0x2]
  0051f2b4  umov w14,v0.B[0x6]
  0051f2b8  tbnz w14,#0x0,0x0061f270
  0051f2bc  umov w14,v0.B[0x7]
  0051f2c0  tbz w14,#0x0,0x0061f218
  0051f2c4  strb w26,[x13, #0x4]
  0051f2c8  b 0x0061f218
  0051f2cc  cmp x8,x12
  0051f2d0  b.eq 0x0061f448
  0051f2d4  b 0x0061fa8c
  0051f2d8  and x10,x8,#-0x10
  0051f2dc  add x11,x9,#0x7
  0051f2e0  mov x12,x10
  0051f2e4  b 0x0061f2f4
  0051f2e8  subs x12,x12,#0x10
  0051f2ec  add x11,x11,#0x10
  0051f2f0  b.eq 0x0061f440
  0051f2f4  movi v2.16B,#0xd
  0051f2f8  ldur q0,[x11, #-0x7]
  0051f2fc  cmeq v0.16B,v0.16B,v2.16B
  0051f300  umov w13,v0.B[0x0]
  0051f304  tbz w13,#0x0,0x0061f3a4
  0051f308  sturb w26,[x11, #-0x7]
  0051f30c  umov w13,v0.B[0x1]
  0051f310  tbnz w13,#0x0,0x0061f3ac
  0051f314  umov w13,v0.B[0x2]
  0051f318  tbz w13,#0x0,0x0061f3b8
  0051f31c  sturb w26,[x11, #-0x5]
  0051f320  umov w13,v0.B[0x3]
  0051f324  tbnz w13,#0x0,0x0061f3c0
  0051f328  umov w13,v0.B[0x4]
  0051f32c  tbz w13,#0x0,0x0061f3cc
  0051f330  sturb w26,[x11, #-0x3]
  0051f334  umov w13,v0.B[0x5]
  0051f338  tbnz w13,#0x0,0x0061f3d4
  0051f33c  umov w13,v0.B[0x6]
  0051f340  tbz w13,#0x0,0x0061f3e0
  0051f344  sturb w26,[x11, #-0x1]
  0051f348  umov w13,v0.B[0x7]
  0051f34c  tbnz w13,#0x0,0x0061f3e8
  0051f350  umov w13,v0.B[0x8]
  0051f354  tbz w13,#0x0,0x0061f3f4
  0051f358  strb w26,[x11, #0x1]
  0051f35c  umov w13,v0.B[0x9]
  0051f360  tbnz w13,#0x0,0x0061f3fc
  0051f364  umov w13,v0.B[0xa]
  0051f368  tbz w13,#0x0,0x0061f408
  0051f36c  strb w26,[x11, #0x3]
  0051f370  umov w13,v0.B[0xb]
  0051f374  tbnz w13,#0x0,0x0061f410
  0051f378  umov w13,v0.B[0xc]
  0051f37c  tbz w13,#0x0,0x0061f41c
  0051f380  strb w26,[x11, #0x5]
  0051f384  umov w13,v0.B[0xd]
  0051f388  tbnz w13,#0x0,0x0061f424
  0051f38c  umov w13,v0.B[0xe]
  0051f390  tbz w13,#0x0,0x0061f430
  0051f394  strb w26,[x11, #0x7]
  0051f398  umov w13,v0.B[0xf]
  0051f39c  tbz w13,#0x0,0x0061f2e8
  0051f3a0  b 0x0061f438
  0051f3a4  umov w13,v0.B[0x1]
  0051f3a8  tbz w13,#0x0,0x0061f314
  0051f3ac  sturb w26,[x11, #-0x6]
  0051f3b0  umov w13,v0.B[0x2]
  0051f3b4  tbnz w13,#0x0,0x0061f31c
  0051f3b8  umov w13,v0.B[0x3]
  0051f3bc  tbz w13,#0x0,0x0061f328
  0051f3c0  sturb w26,[x11, #-0x4]
  0051f3c4  umov w13,v0.B[0x4]
  0051f3c8  tbnz w13,#0x0,0x0061f330
  0051f3cc  umov w13,v0.B[0x5]
  0051f3d0  tbz w13,#0x0,0x0061f33c
  0051f3d4  sturb w26,[x11, #-0x2]
  0051f3d8  umov w13,v0.B[0x6]
  0051f3dc  tbnz w13,#0x0,0x0061f344
  0051f3e0  umov w13,v0.B[0x7]
  0051f3e4  tbz w13,#0x0,0x0061f350
  0051f3e8  strb w26,[x11]
  0051f3ec  umov w13,v0.B[0x8]
  0051f3f0  tbnz w13,#0x0,0x0061f358
  0051f3f4  umov w13,v0.B[0x9]
  0051f3f8  tbz w13,#0x0,0x0061f364
  0051f3fc  strb w26,[x11, #0x2]
  0051f400  umov w13,v0.B[0xa]
  0051f404  tbnz w13,#0x0,0x0061f36c
  0051f408  umov w13,v0.B[0xb]
  0051f40c  tbz w13,#0x0,0x0061f378
  0051f410  strb w26,[x11, #0x4]
  0051f414  umov w13,v0.B[0xc]
  0051f418  tbnz w13,#0x0,0x0061f380
  0051f41c  umov w13,v0.B[0xd]
  0051f420  tbz w13,#0x0,0x0061f38c
  0051f424  strb w26,[x11, #0x6]
  0051f428  umov w13,v0.B[0xe]
  0051f42c  tbnz w13,#0x0,0x0061f394
  0051f430  umov w13,v0.B[0xf]
  0051f434  tbz w13,#0x0,0x0061f2e8
  0051f438  strb w26,[x11, #0x8]
  0051f43c  b 0x0061f2e8
  0051f440  cmp x8,x10
  0051f444  b.ne 0x0061fa84
  0051f448  ldurb w8,[x29, #-0x70]
  0051f44c  ldp x11,x10,[x29, #-0x68]
  0051f450  lsr x12,x8,#0x1
  0051f454  and w13,w8,#0x1
  0051f458  ldr x8,[sp, #0xb8]
  0051f45c  cmp w13,#0x0
  0051f460  csel x19,x12,x11,eq
  0051f464  csel x25,x8,x10,eq
  0051f468  bl 0x007cb2a4
  0051f46c  mov x27,x0
  0051f470  bl 0x007cb2b8
  0051f474  fmov s8,s0
  0051f478  bl 0x007cb2a4
  0051f47c  ldr s0,[x0, #0x14]
  0051f480  fdiv s0,s8,s0
  0051f484  fmov s1,s15
  0051f488  add x2,x25,x19
  0051f48c  mov x0,x27
  0051f490  mov x1,x25
  0051f494  bl 0x007ea7e4
  0051f498  ldurb w9,[x29, #-0x70]
  0051f49c  ldur x8,[x29, #-0x68]
  0051f4a0  subs x22,x0,x25
  0051f4a4  lsr x10,x9,#0x1
  0051f4a8  b.eq 0x0061f650
  0051f4ac  tst w9,#0x1
  0051f4b0  ldur x9,[x29, #-0x60]
  0051f4b4  csel x8,x10,x8,eq
  0051f4b8  ldr x10,[sp, #0xb8]
  0051f4bc  csel x27,x10,x9,eq
  0051f4c0  cmp x8,x22
  0051f4c4  csel x25,x8,x22,cc
  0051f4c8  cmn x25,#0x10
  0051f4cc  b.cs 0x006203a8
  0051f4d0  cmp x25,#0x17
  0051f4d4  b.cs 0x0061f4ec
  0051f4d8  lsl w8,w25,#0x1
  0051f4dc  mov x28,x24
  0051f4e0  sturb w8,[x29, #-0xb8]
  0051f4e4  cbnz x25,0x0061f50c
  0051f4e8  b 0x0061f51c
  0051f4ec  orr x8,x25,#0xf
  0051f4f0  add x21,x8,#0x1
  0051f4f4  mov x0,x21
  0051f4f8  bl 0x0086ab34
  0051f4fc  orr x8,x21,#0x1
  0051f500  mov x28,x0
  0051f504  stp x25,x0,[x29, #-0xb0]
  0051f508  stur x8,[x29, #-0xb8]
  0051f50c  mov x0,x28
  0051f510  mov x1,x27
  0051f514  mov x2,x25
  0051f518  bl 0x008714b0
  0051f51c  strb wzr,[x28, x25]
  0051f520  b 0x0061f52c
  0051f524  stur x8,[x29, #-0xb0]
  0051f528  strb wzr,[x10, x8]
  0051f52c  ldurb w8,[x29, #-0xb8]
  0051f530  ldur x9,[x29, #-0xb0]
  0051f534  lsr x10,x8,#0x1
  0051f538  tst w8,#0x1
  0051f53c  csel x8,x10,x9,eq
  0051f540  cset w9,eq
  0051f544  cbz x8,0x0061f580
  0051f548  ldur x10,[x29, #-0xa8]
  0051f54c  tst w9,#0x1
  0051f550  csel x11,x24,x10,ne
  0051f554  add x11,x11,x8
  0051f558  ldurb w11,[x11, #-0x1]
  0051f55c  cmp w11,#0x20
  0051f560  b.ne 0x0061f580
  0051f564  sub x8,x8,#0x1
  0051f568  tbz w9,#0x0,0x0061f524
  0051f56c  lsl w9,w8,#0x1
  0051f570  mov x10,x24
  0051f574  sturb w9,[x29, #-0xb8]
  0051f578  strb wzr,[x24, x8]
  0051f57c  b 0x0061f52c
  0051f580  ldurb w9,[x29, #-0x70]
  0051f584  ldur x8,[x29, #-0x68]
  0051f588  lsr x10,x9,#0x1
  0051f58c  tst w9,#0x1
  0051f590  csel x8,x10,x8,eq
  0051f594  cmp x22,x8
  0051f598  b.cs 0x0061f5c8
  0051f59c  ldur x10,[x29, #-0x60]
  0051f5a0  tst w9,#0x1
  0051f5a4  ldr x9,[sp, #0xb8]
  0051f5a8  csel x9,x9,x10,eq
  0051f5ac  ldrb w10,[x9, x22]
  0051f5b0  cmp w10,#0x20
  0051f5b4  b.ne 0x0061f5c8
  0051f5b8  add x22,x22,#0x1
  0051f5bc  cmp x8,x22
  0051f5c0  b.ne 0x0061f5ac
  0051f5c4  mov x22,x8
  0051f5c8  bl 0x007cb284
  0051f5cc  fmov s0,0x3f800000
  0051f5d0  mov x25,x0
  0051f5d4  mov w0,wzr
  0051f5d8  bl 0x007b56a4
  0051f5dc  ldurb w8,[x29, #-0xb8]
  0051f5e0  ldur x9,[x29, #-0xa8]
  0051f5e4  mov w27,w0
  0051f5e8  tst w8,#0x1
  0051f5ec  csel x3,x24,x9,eq
  0051f5f0  add x1,sp,#0x3b0
  0051f5f4  mov x0,x25
  0051f5f8  mov w2,w27
  0051f5fc  mov x4,xzr
  0051f600  bl 0x007db3ec
  0051f604  ldurb w8,[x29, #-0x70]
  0051f608  ldur x9,[x29, #-0x68]
  0051f60c  lsr x10,x8,#0x1
  0051f610  tst w8,#0x1
  0051f614  csel x9,x10,x9,eq
  0051f618  subs x28,x9,x22
  0051f61c  b.ls 0x0061f738
  0051f620  ldur x9,[x29, #-0x60]
  0051f624  tst w8,#0x1
  0051f628  ldr x8,[sp, #0xb8]
  0051f62c  csel x19,x8,x9,eq
  0051f630  cmn x28,#0x10
  0051f634  b.cs 0x006203c4
  0051f638  cmp x28,#0x17
  0051f63c  b.cs 0x0061f698
  0051f640  lsl w8,w28,#0x1
  0051f644  ldr x21,[sp, #0x30]
  0051f648  sturb w8,[x29, #-0xe8]
  0051f64c  b 0x0061f6b8
  0051f650  tst w9,#0x1
  0051f654  csel x22,x10,x8,eq
  0051f658  cbz x22,0x0061f4ac
  0051f65c  cmp x22,#0x1
  0051f660  b.eq 0x0061f4ac
  0051f664  ldur x11,[x29, #-0x60]
  0051f668  ldr x12,[sp, #0xb8]
  0051f66c  tst w9,#0x1
  0051f670  csel x11,x12,x11,eq
  0051f674  mov w12,#0x1
  0051f678  ldrb w13,[x11, x12]
  0051f67c  and w13,w13,#0xc0
  0051f680  cmp w13,#0x80
  0051f684  b.ne 0x0061fae0
  0051f688  add x12,x12,#0x1
  0051f68c  cmp x22,x12
  0051f690  b.ne 0x0061f678
  0051f694  b 0x0061f4ac
  0051f698  orr x8,x28,#0xf
  0051f69c  add x23,x8,#0x1
  0051f6a0  mov x0,x23
  0051f6a4  bl 0x0086ab34
  0051f6a8  orr x8,x23,#0x1
  0051f6ac  mov x21,x0
  0051f6b0  stp x28,x0,[x29, #-0xe0]
  0051f6b4  stur x8,[x29, #-0xe8]
  0051f6b8  add x1,x19,x22
  0051f6bc  mov x0,x21
  0051f6c0  mov x2,x28
  0051f6c4  bl 0x008714b0
  0051f6c8  strb wzr,[x21, x28]
  0051f6cc  fmov s0,s15
  0051f6d0  sub x0,x29,#0xd0
  0051f6d4  sub x1,x29,#0xe8
  0051f6d8  bl 0x00621018
  0051f6dc  ldurb w8,[x29, #-0xe8]
  0051f6e0  tbz w8,#0x0,0x0061f6ec
  0051f6e4  ldur x0,[x29, #-0xd8]
  0051f6e8  bl 0x0086ac1c
  0051f6ec  ldr s8,[sp, #0x3b0]
  0051f6f0  ldr s9,[sp, #0x3b4]
  0051f6f4  bl 0x007cddd8
  0051f6f8  fadd s0,s9,s0
  0051f6fc  ldurb w8,[x29, #-0xd0]
  0051f700  ldur x9,[x29, #-0xc0]
  0051f704  tst w8,#0x1
  0051f708  ldr x8,[sp, #0x48]
  0051f70c  stp s8,s0,[x29, #-0xf0]
  0051f710  csel x3,x8,x9,eq
  0051f714  sub x1,x29,#0xf0
  0051f718  mov x0,x25
  0051f71c  mov w2,w27
  0051f720  mov x4,xzr
  0051f724  bl 0x007db3ec
  0051f728  ldurb w8,[x29, #-0xd0]
  0051f72c  tbz w8,#0x0,0x0061f738
  0051f730  ldur x0,[x29, #-0xc0]
  0051f734  bl 0x0086ac1c
  0051f738  ldurb w8,[x29, #-0xb8]
  0051f73c  tbz w8,#0x0,0x0061f748
  0051f740  ldur x0,[x29, #-0xa8]
  0051f744  bl 0x0086ac1c
  0051f748  ldurb w8,[x29, #-0x70]
  0051f74c  tbz w8,#0x0,0x0061f758
  0051f750  ldur x0,[x29, #-0x60]
  0051f754  bl 0x0086ac1c
  0051f758  ldp s1,s0,[sp, #0x68]
  0051f75c  fsub s0,s0,s1
  0051f760  ldr s1,[sp, #0x94]
  0051f764  fsub s0,s0,s14
  0051f768  stp s1,s0,[x29, #-0xb8]
  0051f76c  sub x0,x29,#0xb8
  0051f770  bl 0x007cda80
  0051f774  ldrb w19,[sp, #0x231]
  0051f778  cbz w19,0x0061f7d4
  0051f77c  ldrb w8,[sp, #0x1d0]
  0051f780  ldrb w10,[x20]
  0051f784  ldr x2,[sp, #0x1d8]
  0051f788  ldr x11,[x20, #0x8]
  0051f78c  ldr w22,[sp, #0xb0]
  0051f790  lsr x9,x8,#0x1
  0051f794  tst w8,#0x1
  0051f798  lsr x12,x10,#0x1
  0051f79c  csel x13,x9,x2,eq
  0051f7a0  tst w10,#0x1
  0051f7a4  csel x11,x12,x11,eq
  0051f7a8  cmp x13,x11
  0051f7ac  b.ne 0x0061f7d8
  0051f7b0  ldr x11,[x20, #0x10]
  0051f7b4  tst w10,#0x1
  0051f7b8  ldr x10,[sp, #0xa0]
  0051f7bc  csel x1,x10,x11,eq
  0051f7c0  tbnz w8,#0x0,0x0061fa40
  0051f7c4  cmp w8,#0x2
  0051f7c8  b.cs 0x0061fab4
  0051f7cc  mov w21,#0x1
  0051f7d0  b 0x0061f7dc
  0051f7d4  ldr w22,[sp, #0xb0]
  0051f7d8  mov w21,wzr
  0051f7dc  ldrb w8,[sp, #0x232]
  0051f7e0  ldrb w9,[sp, #0x230]
  0051f7e4  orr w8,w19,w8
  0051f7e8  cmp w8,#0x0
  0051f7ec  ccmp w9,#0x0,#0x4,eq
  0051f7f0  csinc w8,w22,wzr,ne
  0051f7f4  tbz w8,#0x0,0x0061f800
  0051f7f8  mov w0,#0x1
  0051f7fc  b 0x0061f81c
  0051f800  ldrb w8,[x20, #0x60]
  0051f804  ldr x9,[x20, #0x68]
  0051f808  lsr x10,x8,#0x1
  0051f80c  tst w8,#0x1
  0051f810  csel x8,x10,x9,eq
  0051f814  cmp x8,#0x0
  0051f818  cset w0,ne
  0051f81c  bl 0x007cae1c
  0051f820  cbz w21,0x0061f854
  0051f824  adrp x19,0x97c000
  0051f828  add x19,x19,#0xd58
  0051f82c  add x0,x19,#0x8
  0051f830  ldarb w8,[x0]
  0051f834  tbnz w8,#0x0,0x0061f8a0
  0051f838  bl 0x008508d4
  0051f83c  cbz w0,0x0061fc24
  0051f840  bl 0x00627298
  0051f844  add x21,x19,#0x254
  0051f848  mov x0,x21
  0051f84c  bl 0x00627474
  0051f850  b 0x0061fc18
  0051f854  ldr w8,[sp, #0xb0]
  0051f858  cbz w8,0x0061f88c
  0051f85c  adrp x19,0x97c000
  0051f860  add x19,x19,#0xd70
  0051f864  add x0,x19,#0x8
  0051f868  ldarb w8,[x0]
  0051f86c  tbnz w8,#0x0,0x0061f8a0
  0051f870  bl 0x008508d4
  0051f874  cbz w0,0x0061fc24
  0051f878  bl 0x006274e0
  0051f87c  add x21,x19,#0x161
  0051f880  mov x0,x21
  0051f884  bl 0x00627684
  0051f888  b 0x0061fc18
  0051f88c  adrp x19,0x97c000
  0051f890  add x19,x19,#0xd88
  0051f894  add x0,x19,#0x8
  0051f898  ldarb w8,[x0]
  0051f89c  tbz w8,#0x0,0x0061fc00
  0051f8a0  fsub s0,s15,s14
  0051f8a4  ldr x0,[x19]
  0051f8a8  fsub s0,s0,s10
  0051f8ac  fmov s1,s14
  0051f8b0  mov w1,#0x1
  0051f8b4  bl 0x0056402c
  0051f8b8  adrp x19,0x97c000
  0051f8bc  add x19,x19,#0xd40
  0051f8c0  tbz w0,#0x0,0x0061f8cc
  0051f8c4  mov x0,x20
  0051f8c8  bl 0x005e5594
  0051f8cc  bl 0x007caee8
  0051f8d0  ldp s0,s1,[x29, #-0xb8]
  0051f8d4  fadd s0,s15,s0
  0051f8d8  fsub s0,s0,s14
  0051f8dc  stp s0,s1,[x29, #-0x70]
  0051f8e0  sub x0,x29,#0x70
  0051f8e4  bl 0x007cda80
  0051f8e8  adrp x8,0x97c000
  0051f8ec  add x8,x8,#0xda8
  0051f8f0  ldarb w8,[x8]
  0051f8f4  tbz w8,#0x0,0x0061fae8
  0051f8f8  adrp x8,0x97c000
  0051f8fc  ldr x9,[sp, #0x98]
  0051f900  ldr x0,[x8, #0xda0]
  0051f904  cbz x9,0x0061f92c
  0051f908  ldp x8,x9,[x9, #0x70]
  0051f90c  cmp x8,x9
  0051f910  b.eq 0x0061f92c
  0051f914  ldr w10,[x8]
  0051f918  cmp w10,#0x1
  0051f91c  b.eq 0x0061f944
  0051f920  add x8,x8,#0x20
  0051f924  cmp x8,x9
  0051f928  b.ne 0x0061f914
  0051f92c  ldrb w8,[x20, #0x90]
  0051f930  ldr x9,[x20, #0x98]
  0051f934  lsr x10,x8,#0x1
  0051f938  tst w8,#0x1
  0051f93c  csel x8,x10,x9,eq
  0051f940  cbz x8,0x0061f950
  0051f944  adrp x8,0x19a000
  0051f948  add x8,x8,#0x834
  0051f94c  b 0x0061f958
  0051f950  adrp x8,0x19a000
  0051f954  add x8,x8,#0x844
  0051f958  ldr w9,[sp, #0xac]
  0051f95c  cmp w9,#0x0
  0051f960  adrp x9,0x19a000
  0051f964  add x9,x9,#0x824
  0051f968  csel x8,x9,x8,ne
  0051f96c  ldr q0,[x8]
  0051f970  stur q0,[x29, #-0x70]
  0051f974  fmov s0,s14
  0051f978  sub x2,x29,#0x70
  0051f97c  adrp x1,0x175000
  0051f980  add x1,x1,#0x71c
  0051f984  mov x3,xzr
  0051f988  bl 0x005ae28c
  0051f98c  tbz w0,#0x0,0x0061fa14
  0051f990  adrp x0,0x97c000
  0051f994  add x0,x0,#0xf48
  0051f998  mov x1,x20
  0051f99c  bl 0x00826250
  0051f9a0  ldp x21,x19,[sp, #0x190]
  0051f9a4  adrp x8,0x97c000
  0051f9a8  strb wzr,[x8, #0x8f1]
  0051f9ac  cbz x19,0x0061f9bc
  0051f9b0  add x1,x19,#0x8
  0051f9b4  mov w0,#0x1
  0051f9b8  bl 0x0086d320
  0051f9bc  adrp x8,0x97c000
  0051f9c0  add x8,x8,#0xe40
  0051f9c4  ldr x25,[x8, #0x8]
  0051f9c8  stp x21,x19,[x8]
  0051f9cc  cbz x25,0x0061f9f8
  0051f9d0  add x1,x25,#0x8
  0051f9d4  mov x0,#-0x1
  0051f9d8  bl 0x0086d350
  0051f9dc  cbnz x0,0x0061f9f8
  0051f9e0  ldr x8,[x25]
  0051f9e4  mov x0,x25
  0051f9e8  ldr x8,[x8, #0x10]
  0051f9ec  blr x8
  0051f9f0  mov x0,x25
  0051f9f4  bl 0x00825464
  0051f9f8  adrp x8,0x97c000
  0051f9fc  add x8,x8,#0x8f0
  0051fa00  mov w9,#0x1
  0051fa04  adrp x19,0x97c000
  0051fa08  add x19,x19,#0xd40
  0051fa0c  strb w9,[x8], #0x8
  0051fa10  stlrb wzr,[x8]
  0051fa14  sub x0,x29,#0xf8
  0051fa18  bl 0x007cda80
  0051fa1c  bl 0x007cc130
  0051fa20  ldr x8,[sp, #0x78]
  0051fa24  add x20,x20,#0xa8
  0051fa28  cmp x20,x8
  0051fa2c  ldr x8,[sp, #0xc0]
  0051fa30  add x8,x8,#0x1
  0051fa34  str x8,[sp, #0xc0]
  0051fa38  b.ne 0x0061e19c
  0051fa3c  b 0x0061fc68
  0051fa40  ldr x0,[sp, #0x1e0]
  0051fa44  bl 0x00871500
  0051fa48  cmp w0,#0x0
  0051fa4c  cset w21,eq
  0051fa50  b 0x0061f7dc
  0051fa54  tbnz w8,#0x3,0x0061ef60
  0051fa58  add x11,x9,x10
  0051fa5c  add x8,x9,x8
  0051fa60  b 0x0061fa70
  0051fa64  add x11,x11,#0x1
  0051fa68  cmp x11,x8
  0051fa6c  b.eq 0x0061f1c4
  0051fa70  ldrb w9,[x11]
  0051fa74  cmp w9,#0xa
  0051fa78  b.ne 0x0061fa64
  0051fa7c  strb w26,[x11]
  0051fa80  b 0x0061fa64
  0051fa84  tbnz w8,#0x3,0x0061f200
  0051fa88  add x11,x9,x10
  0051fa8c  add x8,x9,x8
  0051fa90  b 0x0061faa0
  0051fa94  add x11,x11,#0x1
  0051fa98  cmp x11,x8
  0051fa9c  b.eq 0x0061f448
  0051faa0  ldrb w9,[x11]
  0051faa4  cmp w9,#0xd
  0051faa8  b.ne 0x0061fa94
  0051faac  strb w26,[x11]
  0051fab0  b 0x0061fa94
  0051fab4  sub x8,x9,#0x1
  0051fab8  ldr x9,[sp, #0x8]
  0051fabc  ldrb w11,[x9], #0x1
  0051fac0  subs x8,x8,#0x1
  0051fac4  ldrb w12,[x1], #0x1
  0051fac8  cset w10,cs
  0051facc  cmp w11,w12
  0051fad0  cset w21,eq
  0051fad4  b.ne 0x0061f7dc
  0051fad8  tbnz w10,#0x0,0x0061fabc
  0051fadc  b 0x0061f7dc
  0051fae0  mov x22,x12
  0051fae4  b 0x0061f4ac
  0051fae8  adrp x0,0x97c000
  0051faec  add x0,x0,#0xda8
  0051faf0  bl 0x008508d4
  0051faf4  cbz w0,0x0061f8f8
  0051faf8  bl 0x006278f8
  0051fafc  adrp x0,0x97c000
  0051fb00  add x0,x0,#0xde8
  0051fb04  bl 0x0062797c
  0051fb08  adrp x8,0x97c000
  0051fb0c  add x8,x8,#0xda0
  0051fb10  str x0,[x8], #0x8
  0051fb14  mov x0,x8
  0051fb18  bl 0x00850a04
  0051fb1c  ldr x24,[sp, #0x18]
  0051fb20  b 0x0061f8f8
  0051fb24  adrp x0,0x97c000
  0051fb28  add x0,x0,#0xd18
  0051fb2c  bl 0x008508d4
  0051fb30  cbz w0,0x0061ed38
  0051fb34  bl 0x00626df8
  0051fb38  adrp x19,0x97c000
  0051fb3c  add x19,x19,#0xd10
  0051fb40  add x21,x19,#0x1ac
  0051fb44  mov x0,x21
  0051fb48  bl 0x00626f9c
  0051fb4c  mov x0,x19
  0051fb50  str x21,[x0], #0x8
  0051fb54  bl 0x00850a04
  0051fb58  ldr x24,[sp, #0x18]
  0051fb5c  adrp x19,0x97c000
  0051fb60  add x19,x19,#0xd40
  0051fb64  b 0x0061ed38
  0051fb68  fmov s8,s1
  0051fb6c  fmov s11,s0
  0051fb70  bl 0x008508d4
  0051fb74  cbz w0,0x0061fc2c
  0051fb78  bl 0x00626fe0
  0051fb7c  add x21,x19,#0x2da
  0051fb80  mov x0,x21
  0051fb84  bl 0x006271c4
  0051fb88  mov x0,x19
  0051fb8c  adrp x22,0x19a000
  0051fb90  add x22,x22,#0x824
  0051fb94  str x21,[x0], #0x8
  0051fb98  adrp x21,0x176000
  0051fb9c  add x21,x21,#0xf52
  0051fba0  b 0x0061fbe8
  0051fba4  fmov s8,s1
  0051fba8  fmov s11,s0
  0051fbac  bl 0x008508d4
  0051fbb0  cbz w0,0x0061fc40
  0051fbb4  bl 0x0062721c
  0051fbb8  adrp x0,0x97c000
  0051fbbc  add x0,x0,#0xe50
  0051fbc0  bl 0x0035b45c
  0051fbc4  adrp x19,0x97c000
  0051fbc8  add x19,x19,#0xd40
  0051fbcc  mov x8,x0
  0051fbd0  mov x0,x19
  0051fbd4  adrp x21,0x171000
  0051fbd8  add x21,x21,#0x45b
  0051fbdc  adrp x22,0x19a000
  0051fbe0  add x22,x22,#0xa08
  0051fbe4  str x8,[x0], #0x8
  0051fbe8  bl 0x00850a04
  0051fbec  fmov s0,s11
  0051fbf0  fmov s1,s8
  0051fbf4  mov x1,x21
  0051fbf8  mov x3,x22
  0051fbfc  b 0x0061fc60
  0051fc00  bl 0x008508d4
  0051fc04  cbz w0,0x0061fc24
  0051fc08  bl 0x006276c8
  0051fc0c  add x21,x19,#0x209
  0051fc10  mov x0,x21
  0051fc14  bl 0x0062789c
  0051fc18  mov x0,x19
  0051fc1c  str x21,[x0], #0x8
  0051fc20  bl 0x00850a04
  0051fc24  ldr x24,[sp, #0x18]
  0051fc28  b 0x0061f8a0
  0051fc2c  adrp x1,0x176000
  0051fc30  add x1,x1,#0xf52
  0051fc34  adrp x3,0x19a000
  0051fc38  add x3,x3,#0x824
  0051fc3c  b 0x0061fc58
  0051fc40  adrp x19,0x97c000
  0051fc44  add x19,x19,#0xd40
  0051fc48  adrp x1,0x171000
  0051fc4c  add x1,x1,#0x45b
  0051fc50  adrp x3,0x19a000
  0051fc54  add x3,x3,#0xa08
  0051fc58  fmov s0,s11
  0051fc5c  fmov s1,s8
  0051fc60  ldr x24,[sp, #0x18]
  0051fc64  b 0x0061eed4
  0051fc68  ldr x8,[sp, #0x190]
  0051fc6c  ldr x25,[sp, #0x58]
  0051fc70  adrp x26,0x97d000
  0051fc74  cbz x8,0x0061ff9c
  0051fc78  ldp x9,x8,[x8]
  0051fc7c  cmp x9,x8
  0051fc80  b.ne 0x0061ff9c
  0051fc84  bl 0x007cda64
  0051fc88  fmov s8,s0
  0051fc8c  fmov s9,s1
  0051fc90  adrp x8,0x97c000
  0051fc94  add x8,x8,#0xdc0
  0051fc98  ldarb w8,[x8]
  0051fc9c  tbz w8,#0x0,0x00620708
  0051fca0  adrp x8,0x97c000
  0051fca4  ldr x20,[x8, #0xdb8]
  0051fca8  bl 0x007cb284
  0051fcac  mov w8,#0xcccd
  0051fcb0  mov x21,x0
  0051fcb4  adrp x0,0x19a000
  0051fcb8  add x0,x0,#0x844
  0051fcbc  movk w8,#0x3f0c, LSL #16
  0051fcc0  fmov s0,w8
  0051fcc4  bl 0x005ad380
  0051fcc8  mov w8,#0xcccd
  0051fccc  fmov s0,0x3f000000
  0051fcd0  ldr s3,[sp, #0x54]
  0051fcd4  movk w8,#0x400c, LSL #16
  0051fcd8  ldr s4,[sp, #0x40]
  0051fcdc  mov w2,w0
  0051fce0  fmov s1,w8
  0051fce4  mov w8,#0x999a
  0051fce8  movk w8,#0x4019, LSL #16
  0051fcec  fmadd s0,s4,s0,s8
  0051fcf0  fmov s2,w8
  0051fcf4  fmadd s1,s3,s1,s9
  0051fcf8  fmul s2,s3,s2
  0051fcfc  adrp x1,0x16d000
  0051fd00  add x1,x1,#0xa22
  0051fd04  mov x0,x21
  0051fd08  bl 0x005ad71c
  0051fd0c  fmov s0,0x40800000
  0051fd10  ldr s1,[sp, #0x54]
  0051fd14  fmul s0,s1,s0
  0051fd18  ldr s1,[sp, #0x40]
  0051fd1c  str s1,[sp, #0x3c8]
  0051fd20  str s0,[sp, #0x3cc]
  0051fd24  add x0,sp,#0x3c8
  0051fd28  bl 0x007f866c
  0051fd2c  bl 0x007cdad4
  0051fd30  fmov s8,s0
  0051fd34  fmov s0,0xbf800000
  0051fd38  mov x0,x20
  0051fd3c  mov x1,xzr
  0051fd40  mov w2,wzr
  0051fd44  bl 0x007b6588
  0051fd48  ldr s1,[sp, #0x40]
  0051fd4c  fsub s0,s1,s0
  0051fd50  fmov s1,0x3f000000
  0051fd54  fmul s0,s0,s1
  0051fd58  movi d1,#0x0
  0051fd5c  fmaxnm s0,s0,s1
  0051fd60  fadd s0,s8,s0
  0051fd64  bl 0x007cdb5c
  0051fd68  mov x0,x20
  0051fd6c  bl 0x008714a0
  0051fd70  cmn x0,#0x10
  0051fd74  b.cs 0x00620744
  0051fd78  mov x21,x0
  0051fd7c  cmp x0,#0x17
  0051fd80  b.cs 0x0061fe8c
  0051fd84  lsl w8,w21,#0x1
  0051fd88  add x9,sp,#0x3c8
  0051fd8c  orr x22,x9,#0x1
  0051fd90  strb w8,[sp, #0x3c8]
  0051fd94  cbnz x21,0x0061feb0
  0051fd98  b 0x0061fec0
  0051fd9c  adrp x8,0x19a000
  0051fda0  add x8,x8,#0x834
  0051fda4  b 0x0061da4c
  0051fda8  orr x8,x20,#0xf
  0051fdac  add x23,x8,#0x1
  0051fdb0  mov x0,x23
  0051fdb4  bl 0x0086ab34
  0051fdb8  orr x8,x23,#0x1
  0051fdbc  mov x22,x0
  0051fdc0  stp x20,x0,[x29, #-0x98]
  0051fdc4  stur x8,[x29, #-0xa0]
  0051fdc8  mov x0,x22
  0051fdcc  mov x1,x21
  0051fdd0  mov x2,x20
  0051fdd4  bl 0x008714b0
  0051fdd8  strb wzr,[x22, x20]
  0051fddc  ldrb w8,[sp, #0x150]
  0051fde0  tbz w8,#0x0,0x0061dc04
  0051fde4  b 0x0061dbfc
  0051fde8  ldrb w8,[sp, #0x250]
  0051fdec  ldr x9,[sp, #0x258]
  0051fdf0  lsr x10,x8,#0x1
  0051fdf4  tst w8,#0x1
  0051fdf8  csel x8,x10,x9,eq
  0051fdfc  cbz x8,0x00620228
  0051fe00  adrp x8,0x97c000
  0051fe04  add x8,x8,#0xc40
  0051fe08  ldarb w8,[x8]
  0051fe0c  tbz w8,#0x0,0x0062079c
  0051fe10  adrp x8,0x97c000
  0051fe14  ldr x1,[x8, #0xc38]
  0051fe18  add x0,sp,#0x150
  0051fe1c  bl 0x0082620c
  0051fe20  b 0x0062024c
  0051fe24  cbz x19,0x0061fe50
  0051fe28  ldrb w8,[x19, #0x30]
  0051fe2c  ldr x9,[x19, #0x38]
  0051fe30  lsr x10,x8,#0x1
  0051fe34  tst w8,#0x1
  0051fe38  csel x8,x10,x9,eq
  0051fe3c  cbnz x8,0x0061d89c
  0051fe40  ldr w8,[x19, #0x68]
  0051fe44  and w8,w8,#0xfffffffe
  0051fe48  cmp w8,#0x6
  0051fe4c  b.eq 0x0061d89c
  0051fe50  ldr x8,[sp, #0x190]
  0051fe54  mov x28,x23
  0051fe58  cbz x8,0x006202cc
  0051fe5c  ldp x25,x26,[x8]
  0051fe60  cmp x25,x26
  0051fe64  b.eq 0x006202cc
  0051fe68  ldrb w8,[sp, #0x1d0]
  0051fe6c  ldp x10,x11,[sp, #0x1d8]
  0051fe70  add x12,sp,#0x170
  0051fe74  lsr x9,x8,#0x1
  0051fe78  tst w8,#0x1
  0051fe7c  add x8,x12,#0x61
  0051fe80  csel x22,x8,x11,eq
  0051fe84  csel x27,x9,x10,eq
  0051fe88  b 0x00620274
  0051fe8c  orr x8,x21,#0xf
  0051fe90  add x23,x8,#0x1
  0051fe94  mov x0,x23
  0051fe98  bl 0x0086ab34
  0051fe9c  orr x8,x23,#0x1
  0051fea0  mov x22,x0
  0051fea4  str x0,[sp, #0x3d8]
  0051fea8  str x8,[sp, #0x3c8]
  0051feac  str x21,[sp, #0x3d0]
  0051feb0  mov x0,x22
  0051feb4  mov x1,x20
  0051feb8  mov x2,x21
  0051febc  bl 0x008714b0
  0051fec0  strb wzr,[x22, x21]
  0051fec4  adrp x1,0x19a000
  0051fec8  add x1,x1,#0x844
  0051fecc  mov w0,wzr
  0051fed0  bl 0x007b5864
  0051fed4  movi d0,#0x0
  0051fed8  bl 0x007cb018
  0051fedc  ldrb w8,[sp, #0x3c8]
  0051fee0  ldr x9,[sp, #0x3d8]
  0051fee4  add x10,sp,#0x3c8
  0051fee8  orr x10,x10,#0x1
  0051feec  tst w8,#0x1
  0051fef0  csel x0,x10,x9,eq
  0051fef4  mov x1,xzr
  0051fef8  bl 0x007f65b8
  0051fefc  bl 0x007cb0b8
  0051ff00  mov w0,#0x1
  0051ff04  bl 0x007b597c
  0051ff08  ldrb w8,[sp, #0x3c8]
  0051ff0c  tbz w8,#0x0,0x0061ff18
  0051ff10  ldr x0,[sp, #0x3d8]
  0051ff14  bl 0x0086ac1c
  0051ff18  bl 0x007f85f4
  0051ff1c  ldr s0,[sp, #0x44]
  0051ff20  ldr s1,[sp, #0x24]
  0051ff24  fcmp s1,s0
  0051ff28  fcsel s0,s0,s1,mi
  0051ff2c  ldr s1,[sp, #0x40]
  0051ff30  fcmp s0,s1
  0051ff34  fcsel s8,s0,s1,mi
  0051ff38  bl 0x007cdad4
  0051ff3c  ldr s1,[sp, #0x40]
  0051ff40  fmov s2,0x3f000000
  0051ff44  fsub s1,s1,s8
  0051ff48  fmadd s0,s1,s2,s0
  0051ff4c  bl 0x007cdb5c
  0051ff50  ldrb w8,[sp, #0x231]
  0051ff54  ldrb w9,[sp, #0x232]
  0051ff58  orr w8,w8,w9
  0051ff5c  cmp w8,#0x0
  0051ff60  cset w0,ne
  0051ff64  bl 0x007cae1c
  0051ff68  adrp x8,0x97c000
  0051ff6c  add x8,x8,#0xdd8
  0051ff70  ldarb w8,[x8]
  0051ff74  tbz w8,#0x0,0x00620760
  0051ff78  adrp x8,0x97c000
  0051ff7c  ldr x0,[x8, #0xdd0]
  0051ff80  fmov s0,s8
  0051ff84  ldr s1,[sp, #0x64]
  0051ff88  mov w1,wzr
  0051ff8c  bl 0x0056402c
  0051ff90  tbz w0,#0x0,0x0061ff98
  0051ff94  bl 0x005e38c4
  0051ff98  bl 0x007caee8
  0051ff9c  bl 0x007c8b14
  0051ffa0  mov w0,#0x1
  0051ffa4  bl 0x007b5bd4
  0051ffa8  adrp x8,0x97d000
  0051ffac  ldr x20,[x8, #0x1a8]
  0051ffb0  cbz x20,0x00620188
  0051ffb4  adrp x19,0x97d000
  0051ffb8  adrp x22,0x97d000
  0051ffbc  adrp x23,0x97d000
  0051ffc0  add x23,x23,#0x1a8
  0051ffc4  b 0x0061ffd8
  0051ffc8  mov x0,x20
  0051ffcc  bl 0x0086ac1c
  0051ffd0  mov x20,x24
  0051ffd4  cbz x24,0x00620188
  0051ffd8  sub x0,x29,#0xa0
  0051ffdc  add x1,x20,#0x10
  0051ffe0  bl 0x005ec870
  0051ffe4  cbz x0,0x0061fff4
  0051ffe8  ldr x20,[x20]
  0051ffec  cbnz x20,0x0061ffd8
  0051fff0  b 0x00620188
  0051fff4  cbz x25,0x0062000c
  0051fff8  mov x1,x20
  0051fffc  ldr w8,[x1, #0x28]!
  00520000  cbz w8,0x0062000c
  00520004  mov w0,#0x1
  00520008  bl 0x00871980
  0052000c  ldr x9,[x19, #0x1a0]
  00520010  ldr x8,[x20, #0x8]
  00520014  fmov d0,x9
  00520018  cnt v0.8B,v0.8B
  0052001c  uaddlv h0,v0.8B
  00520020  fmov w11,s0
  00520024  cmp x11,#0x1
  00520028  b.hi 0x00620038
  0052002c  sub x10,x9,#0x1
  00520030  and x8,x10,x8
  00520034  b 0x00620048
  00520038  cmp x8,x9
  0052003c  b.cc 0x00620048
  00520040  udiv x10,x8,x9
  00520044  msub x8,x10,x9,x8
  00520048  ldr x12,[x22, #0x198]
  0052004c  ldr x24,[x20]
  00520050  ldr x13,[x12, x8, LSL #0x3]
  00520054  mov x10,x13
  00520058  ldr x13,[x13]
  0052005c  cmp x13,x20
  00520060  b.ne 0x00620054
  00520064  cmp x10,x23
  00520068  b.eq 0x006200a0
  0052006c  ldr x13,[x10, #0x8]
  00520070  cmp x11,#0x1
  00520074  b.hi 0x00620084
  00520078  sub x14,x9,#0x1
  0052007c  and x13,x13,x14
  00520080  b 0x00620094
  00520084  cmp x13,x9
  00520088  b.cc 0x00620094
  0052008c  udiv x14,x13,x9
  00520090  msub x13,x14,x9,x13
  00520094  cmp x13,x8
  00520098  mov x14,x24
  0052009c  b.eq 0x006200e4
  005200a0  cbz x24,0x006200dc
  005200a4  ldr x13,[x24, #0x8]
  005200a8  cmp x11,#0x1
  005200ac  b.hi 0x006200bc
  005200b0  sub x14,x9,#0x1
  005200b4  and x14,x13,x14
  005200b8  b 0x006200d0
  005200bc  cmp x13,x9
  005200c0  mov x14,x13
  005200c4  b.cc 0x006200d0
  005200c8  udiv x14,x13,x9
  005200cc  msub x14,x14,x9,x13
  005200d0  cmp x14,x8
  005200d4  mov x14,x24
  005200d8  b.eq 0x006200ec
  005200dc  str xzr,[x12, x8, LSL #0x3]
  005200e0  ldr x14,[x20]
  005200e4  cbz x14,0x00620124
  005200e8  ldr x13,[x14, #0x8]
  005200ec  cmp x11,#0x1
  005200f0  b.hi 0x00620100
  005200f4  sub x9,x9,#0x1
  005200f8  and x13,x13,x9
  005200fc  b 0x00620110
  00520100  cmp x13,x9
  00520104  b.cc 0x00620110
  00520108  udiv x11,x13,x9
  0052010c  msub x13,x11,x9,x13
  00520110  cmp x13,x8
  00520114  b.eq 0x00620124
  00520118  ldr x8,[x22, #0x198]
  0052011c  str x10,[x8, x13, LSL #0x3]
  00520120  ldr x14,[x20]
  00520124  str x14,[x10]
  00520128  str xzr,[x20]
  0052012c  ldr x8,[x26, #0x1b0]
  00520130  sub x8,x8,#0x1
  00520134  str x8,[x26, #0x1b0]
  00520138  ldr x21,[x20, #0x38]
  0052013c  cbz x21,0x00620150
  00520140  add x1,x21,#0x8
  00520144  mov x0,#-0x1
  00520148  bl 0x0086d350
  0052014c  cbz x0,0x00620164
  00520150  ldurb w8,[x20, #0x10]
  00520154  tbz w8,#0x0,0x0061ffc8
  00520158  ldr x0,[x20, #0x20]
  0052015c  bl 0x0086ac1c
  00520160  b 0x0061ffc8
  00520164  ldr x8,[x21]
  00520168  mov x0,x21
  0052016c  ldr x8,[x8, #0x10]
  00520170  blr x8
  00520174  mov x0,x21
  00520178  bl 0x00825464
  0052017c  ldurb w8,[x20, #0x10]
  00520180  tbnz w8,#0x0,0x00620158
  00520184  b 0x0061ffc8
  00520188  ldur x19,[x29, #-0x90]
  0052018c  cbnz x19,0x00620210
  00520190  ldur x0,[x29, #-0xa0]
  00520194  stur xzr,[x29, #-0xa0]
  00520198  cbz x0,0x006201a0
  0052019c  bl 0x0086ac1c
  005201a0  ldrb w8,[sp, #0x150]
  005201a4  tbz w8,#0x0,0x006201b0
  005201a8  ldr x0,[sp, #0x160]
  005201ac  bl 0x0086ac1c
  005201b0  add x0,sp,#0x170
  005201b4  bl 0x00514180
  005201b8  ldr x8,[sp, #0x38]
  005201bc  ldr x8,[x8, #0x28]
  005201c0  ldur x9,[x29, #-0x50]
  005201c4  cmp x8,x9
  005201c8  b.ne 0x00620cb0
  005201cc  add sp,sp,#0x4a0
  005201d0  ldp x20,x19,[sp, #0x90]
  005201d4  ldp x22,x21,[sp, #0x80]
  005201d8  ldp x24,x23,[sp, #0x70]
  005201dc  ldp x26,x25,[sp, #0x60]
  005201e0  ldp x28,x27,[sp, #0x50]
  005201e4  ldp x29,x30,[sp, #0x40]
  005201e8  ldp d9,d8,[sp, #0x30]
  005201ec  ldp d11,d10,[sp, #0x20]
  005201f0  ldp d13,d12,[sp, #0x10]
  005201f4  ldp d15,d14,[sp], #0xa0
  005201f8  autiasp
  005201fc  ret
  00520200  mov x0,x19
  00520204  bl 0x0086ac1c
  00520208  mov x19,x20
  0052020c  cbz x20,0x00620190
  00520210  ldrb w8,[x19, #0x10]
  00520214  ldr x20,[x19]
  00520218  tbz w8,#0x0,0x00620200
  0052021c  ldr x0,[x19, #0x20]
  00520220  bl 0x0086ac1c
  00520224  b 0x00620200
  00520228  cbz w23,0x00620320
  0052022c  adrp x8,0x97c000
  00520230  add x8,x8,#0xc58
  00520234  ldarb w8,[x8]
  00520238  tbz w8,#0x0,0x00620834
  0052023c  adrp x8,0x97c000
  00520240  ldr x1,[x8, #0xc50]
  00520244  add x0,sp,#0x150
  00520248  bl 0x0082620c
  0052024c  adrp x8,0x19a000
  00520250  add x8,x8,#0x824
  00520254  b 0x0061dc44
  00520258  ldr x0,[x25, #0x10]
  0052025c  mov x1,x22
  00520260  bl 0x00871500
  00520264  cbz w0,0x00620350
  00520268  add x25,x25,#0xa8
  0052026c  cmp x25,x26
  00520270  b.eq 0x006202cc
  00520274  ldrb w9,[x25]
  00520278  ldr x2,[x25, #0x8]
  0052027c  lsr x8,x9,#0x1
  00520280  tst w9,#0x1
  00520284  csel x10,x8,x2,eq
  00520288  cmp x10,x27
  0052028c  b.ne 0x00620268
  00520290  tbnz w9,#0x0,0x00620258
  00520294  cmp w9,#0x2
  00520298  b.cc 0x00620350
  0052029c  mov x9,xzr
  005202a0  add x10,x25,x9
  005202a4  ldrb w11,[x22, x9]
  005202a8  ldrb w10,[x10, #0x1]
  005202ac  cmp w10,w11
  005202b0  b.ne 0x00620268
  005202b4  add x9,x9,#0x1
  005202b8  mov w23,wzr
  005202bc  mov w24,wzr
  005202c0  cmp x8,x9
  005202c4  b.ne 0x006202a0
  005202c8  b 0x0061d8a8
  005202cc  ldr x0,[sp, #0x240]
  005202d0  cbz x0,0x00620350
  005202d4  add x8,sp,#0x170
  005202d8  add x1,x8,#0x60
  005202dc  bl 0x00622244
  005202e0  ldr x8,[sp, #0x240]
  005202e4  add x8,x8,#0x8
  005202e8  cmp x8,x0
  005202ec  b.eq 0x00620350
  005202f0  ldrb w8,[x0, #0x68]
  005202f4  ldr x9,[x0, #0x70]
  005202f8  lsr x10,x8,#0x1
  005202fc  tst w8,#0x1
  00520300  csel x8,x10,x9,eq
  00520304  cbnz x8,0x0061d8a0
  00520308  ldr w8,[x0, #0xa0]
  0052030c  mov w23,wzr
  00520310  and w8,w8,#0xfffffffe
  00520314  cmp w8,#0x6
  00520318  cset w24,eq
  0052031c  b 0x0061d8a8
  00520320  ldrb w8,[sp, #0x230]
  00520324  cbz w8,0x0062035c
  00520328  ldr w8,[sp, #0x234]
  0052032c  cmp w8,#0x6
  00520330  b.eq 0x00620380
  00520334  cmp w8,#0x7
  00520338  b.ne 0x0061dc78
  0052033c  bl 0x00620e48
  00520340  mov x1,x0
  00520344  add x0,sp,#0x150
  00520348  bl 0x0082620c
  0052034c  b 0x0061dc78
  00520350  mov w23,wzr
  00520354  mov w24,wzr
  00520358  b 0x0061d8a8
  0052035c  ldrb w8,[sp, #0x268]
  00520360  ldr x9,[sp, #0x270]
  00520364  lsr x10,x8,#0x1
  00520368  tst w8,#0x1
  0052036c  csel x8,x10,x9,eq
  00520370  cbz x8,0x00620394
  00520374  bl 0x00620dac
  00520378  mov x1,x0
  0052037c  b 0x0062039c
  00520380  bl 0x00620f7c
  00520384  mov x1,x0
  00520388  add x0,sp,#0x150
  0052038c  bl 0x0082620c
  00520390  b 0x0062024c
  00520394  bl 0x00620cb4
  00520398  mov x1,x0
  0052039c  add x0,sp,#0x150
  005203a0  bl 0x0082620c
  005203a4  b 0x0061dc78
  005203a8  ldr x8,[sp, #0x38]
  005203ac  ldr x8,[x8, #0x28]
  005203b0  ldur x9,[x29, #-0x50]
  005203b4  cmp x8,x9
  005203b8  b.ne 0x00620cb0
  005203bc  sub x0,x29,#0xb8
  005203c0  bl 0x002e4b14
  005203c4  ldr x8,[sp, #0x38]
  005203c8  ldr x8,[x8, #0x28]
  005203cc  ldur x9,[x29, #-0x50]
  005203d0  cmp x8,x9
  005203d4  b.ne 0x00620cb0
  005203d8  sub x0,x29,#0xe8
  005203dc  bl 0x002e4b14
  005203e0  adrp x0,0x97c000
  005203e4  add x0,x0,#0xb98
  005203e8  bl 0x008508d4
  005203ec  cbz w0,0x0061d74c
  005203f0  bl 0x00624920
  005203f4  add x20,x19,#0x39a
  005203f8  mov x0,x20
  005203fc  bl 0x00624ad0
  00520400  mov x0,x19
  00520404  str x20,[x0], #0x8
  00520408  bl 0x00850a04
  0052040c  b 0x0061d74c
  00520410  adrp x0,0x97c000
  00520414  add x0,x0,#0xbb0
  00520418  bl 0x008508d4
  0052041c  cbz w0,0x0061d758
  00520420  bl 0x00624b34
  00520424  adrp x20,0x97c000
  00520428  add x20,x20,#0xba8
  0052042c  add x22,x20,#0x532
  00520430  mov x0,x22
  00520434  bl 0x00624d54
  00520438  str x22,[x20], #0x8
  0052043c  mov x0,x20
  00520440  bl 0x00850a04
  00520444  b 0x0061d758
  00520448  adrp x0,0x97c000
  0052044c  add x0,x0,#0xbc8
  00520450  bl 0x008508d4
  00520454  cbz w0,0x0061da0c
  00520458  bl 0x00624dac
  0052045c  adrp x0,0x97c000
  00520460  add x0,x0,#0xe71
  00520464  bl 0x00624e84
  00520468  adrp x8,0x97c000
  0052046c  add x8,x8,#0xbc0
  00520470  str x0,[x8], #0x8
  00520474  mov x0,x8
  00520478  bl 0x00850a04
  0052047c  b 0x0061da0c
  00520480  adrp x0,0x97c000
  00520484  add x0,x0,#0xce8
  00520488  bl 0x008508d4
  0052048c  cbz w0,0x0061dfa8
  00520490  bl 0x006267f4
  00520494  adrp x0,0x97c000
  00520498  add x0,x0,#0xe28
  0052049c  bl 0x0062688c
  005204a0  adrp x8,0x97c000
  005204a4  add x8,x8,#0xce0
  005204a8  str x0,[x8], #0x8
  005204ac  mov x0,x8
  005204b0  bl 0x00850a04
  005204b4  adrp x26,0x97d000
  005204b8  b 0x0061dfa8
  005204bc  ldr x8,[sp, #0x38]
  005204c0  ldr x8,[x8, #0x28]
  005204c4  ldur x9,[x29, #-0x50]
  005204c8  cmp x8,x9
  005204cc  b.ne 0x00620cb0
  005204d0  bl 0x002e1818
  005204d4  adrp x0,0x97c000
  005204d8  add x0,x0,#0xd00
  005204dc  bl 0x008508d4
  005204e0  cbz w0,0x0061e03c
  005204e4  bl 0x006268fc
  005204e8  adrp x8,0x97d000
  005204ec  ldrb w8,[x8, #0x245]
  005204f0  cbz w8,0x00620580
  005204f4  adrp x8,0x97d000
  005204f8  add x8,x8,#0x218
  005204fc  adrp x9,0x167000
  00520500  ldp d1,d2,[x8]
  00520504  ldr d0,[x9, #0x630]
  00520508  ldrb w9,[x8, #0x28]
  0052050c  mov w10,#0x5d
  00520510  ldrb w11,[x8, #0x29]
  00520514  ldp d3,d4,[x8, #0x10]
  00520518  ldrb w12,[x8, #0x2a]
  0052051c  eor v1.8B,v1.8B,v0.8B
  00520520  eor v2.8B,v2.8B,v0.8B
  00520524  eor w9,w9,w10
  00520528  strb w9,[x8, #0x28]
  0052052c  mov w9,#0xcb
  00520530  eor w9,w11,w9
  00520534  mov w11,#0x79
  00520538  eor v3.8B,v3.8B,v0.8B
  0052053c  stp d1,d2,[x8]
  00520540  ldr d1,[x8, #0x20]
  00520544  eor v4.8B,v4.8B,v0.8B
  00520548  strb w9,[x8, #0x29]
  0052054c  eor w9,w12,w11
  00520550  ldrb w11,[x8, #0x2b]
  00520554  eor v0.8B,v1.8B,v0.8B
  00520558  strb w9,[x8, #0x2a]
  0052055c  mov w9,#0x57
  00520560  ldrb w12,[x8, #0x2c]
  00520564  eor w9,w11,w9
  00520568  stp d3,d4,[x8, #0x10]
  0052056c  strb w9,[x8, #0x2b]
  00520570  eor w9,w12,w10
  00520574  str d0,[x8, #0x20]
  00520578  strb w9,[x8, #0x2c]
  0052057c  strb wzr,[x8, #0x2d]
  00520580  adrp x0,0x97c000
  00520584  add x0,x0,#0xcf8
  00520588  add x8,x0,#0x520
  0052058c  str x8,[x0], #0x8
  00520590  bl 0x00850a04
  00520594  adrp x26,0x97d000
  00520598  b 0x0061e03c
  0052059c  adrp x0,0x97c000
  005205a0  add x0,x0,#0xbe0
  005205a4  bl 0x008508d4
  005205a8  cbz w0,0x0061dbb8
  005205ac  bl 0x00624f48
  005205b0  adrp x8,0x97d000
  005205b4  ldrb w8,[x8, #0x412]
  005205b8  cbz w8,0x0062061c
  005205bc  adrp x8,0x97d000
  005205c0  add x8,x8,#0x3d0
  005205c4  adrp x10,0x15f000
  005205c8  add x9,x8,#0x40
  005205cc  ldp q3,q4,[x8]
  005205d0  ld1 {v0.B}[0],[x9]
  005205d4  add x9,x8,#0x41
  005205d8  ldr q1,[x10, #0xf40]
  005205dc  strb wzr,[x8, #0x42]
  005205e0  eor v3.16B,v3.16B,v1.16B
  005205e4  eor v4.16B,v4.16B,v1.16B
  005205e8  ld1 {v0.B}[4],[x9]
  005205ec  adrp x9,0x164000
  005205f0  ldr d2,[x9, #0xef0]
  005205f4  stp q3,q4,[x8]
  005205f8  eor v0.8B,v0.8B,v2.8B
  005205fc  ldp q2,q5,[x8, #0x20]
  00520600  mov w9,v0.S[0x1]
  00520604  eor v2.16B,v2.16B,v1.16B
  00520608  eor v1.16B,v5.16B,v1.16B
  0052060c  fmov w10,s0
  00520610  stp q2,q1,[x8, #0x20]
  00520614  strb w10,[x8, #0x40]
  00520618  strb w9,[x8, #0x41]
  0052061c  adrp x0,0x97c000
  00520620  add x0,x0,#0xbd8
  00520624  add x8,x0,#0x7f8
  00520628  str x8,[x0], #0x8
  0052062c  bl 0x00850a04
  00520630  adrp x26,0x97d000
  00520634  b 0x0061dbb8
  00520638  ldr x8,[sp, #0x38]
  0052063c  ldr x8,[x8, #0x28]
  00520640  ldur x9,[x29, #-0x50]
  00520644  cmp x8,x9
  00520648  b.ne 0x00620cb0
  0052064c  sub x0,x29,#0xa0
  00520650  bl 0x002e4b14
  00520654  adrp x0,0x97c000
  00520658  add x0,x0,#0xbf8
  0052065c  bl 0x008508d4
  00520660  cbz w0,0x0061dcd8
  00520664  bl 0x0062526c
  00520668  adrp x20,0x97c000
  0052066c  add x20,x20,#0xbf0
  00520670  add x21,x20,#0x2f6
  00520674  mov x0,x21
  00520678  bl 0x00625414
  0052067c  str x21,[x20], #0x8
  00520680  mov x0,x20
  00520684  bl 0x00850a04
  00520688  adrp x26,0x97d000
  0052068c  b 0x0061dcd8
  00520690  adrp x0,0x97c000
  00520694  add x0,x0,#0xc10
  00520698  bl 0x008508d4
  0052069c  cbz w0,0x0061dd2c
  005206a0  bl 0x00625468
  005206a4  adrp x0,0x97c000
  005206a8  add x0,x0,#0x900
  005206ac  bl 0x006254f0
  005206b0  adrp x8,0x97c000
  005206b4  add x8,x8,#0xc08
  005206b8  str x0,[x8], #0x8
  005206bc  mov x0,x8
  005206c0  bl 0x00850a04
  005206c4  adrp x26,0x97d000
  005206c8  b 0x0061dd2c
  005206cc  adrp x0,0x97c000
  005206d0  add x0,x0,#0xc28
  005206d4  bl 0x008508d4
  005206d8  cbz w0,0x0061dc68
  005206dc  bl 0x0062552c
  005206e0  adrp x20,0x97c000
  005206e4  add x20,x20,#0xc20
  005206e8  add x21,x20,#0x504
  005206ec  mov x0,x21
  005206f0  bl 0x00625758
  005206f4  str x21,[x20], #0x8
  005206f8  mov x0,x20
  005206fc  bl 0x00850a04
  00520700  adrp x26,0x97d000
  00520704  b 0x0061dc68
  00520708  adrp x0,0x97c000
  0052070c  add x0,x0,#0xdc0
  00520710  bl 0x008508d4
  00520714  cbz w0,0x0061fca0
  00520718  bl 0x006279b0
  0052071c  adrp x20,0x97c000
  00520720  add x20,x20,#0xdb8
  00520724  add x21,x20,#0x285
  00520728  mov x0,x21
  0052072c  bl 0x00627b9c
  00520730  str x21,[x20], #0x8
  00520734  mov x0,x20
  00520738  bl 0x00850a04
  0052073c  adrp x26,0x97d000
  00520740  b 0x0061fca0
  00520744  ldr x8,[sp, #0x38]
  00520748  ldr x8,[x8, #0x28]
  0052074c  ldur x9,[x29, #-0x50]
  00520750  cmp x8,x9
  00520754  b.ne 0x00620cb0
  00520758  add x0,sp,#0x3c8
  0052075c  bl 0x002e4b14
  00520760  adrp x0,0x97c000
  00520764  add x0,x0,#0xdd8
  00520768  bl 0x008508d4
  0052076c  cbz w0,0x0061ff78
  00520770  bl 0x00627c00
  00520774  adrp x20,0x97c000
  00520778  add x20,x20,#0xdd0
  0052077c  add x21,x20,#0x28b
  00520780  mov x0,x21
  00520784  bl 0x00464dd4
  00520788  str x21,[x20], #0x8
  0052078c  mov x0,x20
  00520790  bl 0x00850a04
  00520794  adrp x26,0x97d000
  00520798  b 0x0061ff78
  0052079c  adrp x0,0x97c000
  005207a0  add x0,x0,#0xc40
  005207a4  bl 0x008508d4
  005207a8  cbz w0,0x0061fe10
  005207ac  bl 0x006257b0
  005207b0  adrp x8,0x97d000
  005207b4  ldrb w8,[x8, #0x2b2]
  005207b8  cbz w8,0x00620818
  005207bc  adrp x8,0x97d000
  005207c0  add x8,x8,#0x280
  005207c4  adrp x10,0x165000
  005207c8  add x9,x8,#0x30
  005207cc  ldr d1,[x10, #0x340]
  005207d0  ldr q4,[x8, #0x20]
  005207d4  ld1 {v0.B}[0],[x9]
  005207d8  add x9,x8,#0x31
  005207dc  strb wzr,[x8, #0x32]
  005207e0  ld1 {v0.B}[4],[x9]
  005207e4  adrp x9,0x160000
  005207e8  ldr q2,[x9, #0x750]
  005207ec  eor v0.8B,v0.8B,v1.8B
  005207f0  ldp q1,q3,[x8]
  005207f4  mov w10,v0.S[0x1]
  005207f8  eor v1.16B,v1.16B,v2.16B
  005207fc  eor v3.16B,v3.16B,v2.16B
  00520800  fmov w9,s0
  00520804  eor v0.16B,v4.16B,v2.16B
  00520808  stp q1,q3,[x8]
  0052080c  strb w9,[x8, #0x30]
  00520810  str q0,[x8, #0x20]
  00520814  strb w10,[x8, #0x31]
  00520818  adrp x0,0x97c000
  0052081c  add x0,x0,#0xc38
  00520820  add x8,x0,#0x648
  00520824  str x8,[x0], #0x8
  00520828  bl 0x00850a04
  0052082c  adrp x26,0x97d000
  00520830  b 0x0061fe10
  00520834  adrp x0,0x97c000
  00520838  add x0,x0,#0xc58
  0052083c  bl 0x008508d4
  00520840  cbz w0,0x0062023c
  00520844  bl 0x00625a50
  00520848  adrp x20,0x97c000
  0052084c  add x20,x20,#0xc50
  00520850  add x21,x20,#0x467
  00520854  mov x0,x21
  00520858  bl 0x00625c64
  0052085c  str x21,[x20], #0x8
  00520860  mov x0,x20
  00520864  bl 0x00850a04
  00520868  adrp x26,0x97d000
  0052086c  b 0x0062023c
  00520cb0  bl 0x008714c0
*/

/* ELF VA 0x00520cb4 | FUN_00620cb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00620cb4(void)

{
  int iVar1;
  
                    /* try { // try from 00620cb8 to 00720cbf has its CatchHandler @ 00620db4 */
  if (((DAT_0097cc70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097cc70), iVar1 != 0)) {
    FUN_00625cac();
    if (DAT_0097d2f2 != '\0') {
      DAT_0097d2f2 = '\0';
                    /* try { // try from 00620d38 to 00720d3f has its CatchHandler @ 00620dbc */
      DAT_0097d2f0 = DAT_0097d2f0 ^ 0xfb;
      DAT_0097d2f1 = DAT_0097d2f1 ^ 0x7d;
      _DAT_0097d2c0 = _DAT_0097d2c0 ^ 0xf56f05ebe3257dfb;
      uRam000000000097d2c8 = uRam000000000097d2c8 ^ 0xf56f05ebe3257dfb;
      _DAT_0097d2d0 = _DAT_0097d2d0 ^ 0xf56f05ebe3257dfb;
      uRam000000000097d2d8 = uRam000000000097d2d8 ^ 0xf56f05ebe3257dfb;
      uRam000000000097d2e8 = uRam000000000097d2e8 ^ 0xf56f05ebe3257dfb;
                    /* try { // try from 00620d60 to 00720d67 has its CatchHandler @ 00620de4 */
      _DAT_0097d2e0 = _DAT_0097d2e0 ^ 0xf56f05ebe3257dfb;
    }
                    /* try { // try from 00620d68 to 00720de7 has its CatchHandler @ 006202ac */
    DAT_0097cc68 = &DAT_0097d2c0;
    FUN_00850a04(&DAT_0097cc70);
    return DAT_0097cc68;
  }
  return DAT_0097cc68;
}


/* ELF VA 0x00520dac | FUN_00620dac */

undefined * FUN_00620dac(void)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00620a3c with catch @ 00620db4
                       catch(type#1 @ 00000000) { ... } // from try @ 00620ae4 with catch @ 00620db4
                       catch(type#1 @ 00000000) { ... } // from try @ 00620b88 with catch @ 00620db4
                       catch(type#1 @ 00000000) { ... } // from try @ 00620cb8 with catch @ 00620db4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00620a10 with catch @ 00620db8
                       catch(type#1 @ 00000000) { ... } // from try @ 00620abc with catch @ 00620db8
                       catch(type#1 @ 00000000) { ... } // from try @ 00620b60 with catch @ 00620db8
                       catch(type#1 @ 00000000) { ... } // from try @ 00620c90 with catch @ 00620db8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00620d38 with catch @ 00620dbc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00620d60 with catch @ 00620de4
                        */
                    /* try { // try from 00620de8 to 00720f43 has its CatchHandler @ 00620de8
                       catch() { ... } // from try @ 00620de8 with catch @ 00620de8
                       catch() { ... } // from try @ 00620f4c with catch @ 00620de8
                       catch() { ... } // from try @ 0062100c with catch @ 00620de8 */
  if (((DAT_0097cc88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097cc88), iVar1 != 0)) {
    FUN_00625f4c();
    FUN_006261a0(&DAT_0097d1ea);
    DAT_0097cc80 = &DAT_0097d1ea;
    FUN_00850a04(&DAT_0097cc88);
    return DAT_0097cc80;
  }
  return DAT_0097cc80;
}


/* ELF VA 0x00520e48 | FUN_00620e48 */

undefined8 * FUN_00620e48(void)

{
  int iVar1;
  
  if (((DAT_0097cca0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097cca0), iVar1 != 0)) {
    FUN_006261fc();
    if (DAT_0097d375 != '\0') {
      DAT_0097d375 = '\0';
      DAT_0097d348 = DAT_0097d348 ^ 0xa527f7bbcb953339;
      DAT_0097d350 = DAT_0097d350 ^ 0xa527f7bbcb953339;
      DAT_0097d370 = DAT_0097d370 ^ 0x39;
      DAT_0097d338 = DAT_0097d338 ^ 0xa527f7bbcb953339;
      DAT_0097d340 = DAT_0097d340 ^ 0xa527f7bbcb953339;
      DAT_0097d371 = DAT_0097d371 ^ 0x33;
      DAT_0097d372 = DAT_0097d372 ^ 0x95;
      DAT_0097d358 = DAT_0097d358 ^ 0xa527f7bbcb953339;
      DAT_0097d360 = DAT_0097d360 ^ 0xa527f7bbcb953339;
      DAT_0097d368 = DAT_0097d368 ^ 0xa527f7bbcb953339;
      DAT_0097d373 = DAT_0097d373 ^ 0xcb;
      DAT_0097d374 = DAT_0097d374 ^ 0xbb;
    }
                    /* try { // try from 00620f44 to 00720f4b has its CatchHandler @ 0062100c */
    DAT_0097cc98 = &DAT_0097d338;
    FUN_00850a04(&DAT_0097cca0);
                    /* try { // try from 00620f4c to 00720fb3 has its CatchHandler @ 00620de8 */
    return DAT_0097cc98;
  }
  return DAT_0097cc98;
}


/* ELF VA 0x00520f7c | FUN_00620f7c */

undefined * FUN_00620f7c(void)

{
  int iVar1;
  
                    /* try { // try from 00620fb4 to 00720fc7 has its CatchHandler @ 00621048 */
  if (((DAT_0097ccb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097ccb8), iVar1 != 0)) {
    FUN_006264f4();
                    /* try { // try from 00620fcc to 0072100b has its CatchHandler @ 00621024 */
    FUN_006266d8(&DAT_0097cfe5);
    DAT_0097ccb0 = &DAT_0097cfe5;
    FUN_00850a04(&DAT_0097ccb8);
    return DAT_0097ccb0;
  }
  return DAT_0097ccb0;
}


/* ELF VA 0x00521018 | FUN_00621018 */

void FUN_00621018(float param_1,ulong *param_2,ulong *param_3)

{
  void *__src;
  void *__src_00;
  byte bVar1;
  long lVar2;
  char *__s;
  bool bVar3;
  int iVar4;
  size_t __n;
  void *pvVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  size_t sVar9;
  byte bVar10;
  float fVar11;
  ulong local_90;
  ulong local_88;
  void *local_80;
  long local_78;
  
                    /* catch() { ... } // from try @ 00620fcc with catch @ 00621024 */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 00620fb4 with catch @ 00621048 */
  local_78 = *(long *)(lVar2 + 0x28);
  uVar8 = param_3[2];
  if ((*param_3 & 1) == 0) {
    uVar8 = (long)param_3 + 1;
  }
                    /* try { // try from 00621070 to 0072113b has its CatchHandler @ 00621070
                       catch(type#1 @ 00000000) { ... } // from try @ 00621070 with catch @ 00621070
                       catch(type#1 @ 00000000) { ... } // from try @ 00621150 with catch @ 00621070
                       catch(type#1 @ 00000000) { ... } // from try @ 00621268 with catch @ 00621070
                       catch(type#1 @ 00000000) { ... } // from try @ 0062144c with catch @ 00621070
                       catch(type#1 @ 00000000) { ... } // from try @ 00621570 with catch @ 00621070
                       catch(type#1 @ 00000000) { ... } // from try @ 006215f0 with catch @ 00621070
                        */
  fVar11 = (float)FUN_007b6588(0xbf800000,uVar8,0,0);
  if (fVar11 <= param_1) {
    uVar7 = *param_3;
    uVar8 = param_3[2];
    param_2[1] = param_3[1];
    *param_2 = uVar7;
    param_2[2] = uVar8;
    if (*(long *)(lVar2 + 0x28) == local_78) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      return;
    }
  }
  else {
    if (((DAT_0097ccd0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097ccd0), iVar4 != 0)) {
      FUN_00626730();
      DAT_0097ccc8 = (char *)FUN_006267b8(&DAT_0097c908);
      FUN_00850a04(&DAT_0097ccd0);
    }
    __s = DAT_0097ccc8;
    bVar1 = (byte)*param_3;
    uVar7 = param_3[1];
    __src = (void *)((long)param_3 + 1);
    sVar9 = (size_t)(bVar1 >> 1);
    bVar10 = bVar1 & 1;
    bVar3 = (bVar1 & 1) == 0;
    uVar8 = sVar9;
    if (!bVar3) {
      uVar8 = uVar7;
    }
    if (uVar8 != 0) {
      do {
        sVar9 = strlen(__s);
        uVar7 = sVar9 + uVar8;
        if (0xffffffffffffffef < uVar7) {
          if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_90);
          }
          goto LAB_006213d4;
        }
        if (uVar7 < 0x17) {
          local_88 = 0;
          uVar6 = ((uint)uVar7 & 0xff) << 1;
          local_80 = (void *)0x0;
          local_90 = (ulong)(byte)uVar6;
        }
        else {
          local_80 = (void *)FUN_0086ab34((uVar7 | 0xf) + 1);
                    /* try { // try from 0062113c to 00721143 has its CatchHandler @ 006215fc */
          local_90 = (uVar7 | 0xf) + 2;
                    /* try { // try from 00621148 to 0072114f has its CatchHandler @ 006215f8 */
          uVar6 = (uint)local_90 & 0xff;
          local_88 = uVar7;
        }
                    /* try { // try from 00621150 to 00721253 has its CatchHandler @ 00621070 */
        pvVar5 = (void *)((ulong)&local_90 | 1);
        if ((uVar6 & 1) != 0) {
          pvVar5 = local_80;
        }
        __src_00 = __src;
        if (!bVar3) {
          __src_00 = (void *)param_3[2];
        }
        memmove(pvVar5,__src_00,uVar8);
        if (sVar9 != 0) {
          memmove((void *)((long)pvVar5 + uVar8),__s,sVar9);
        }
        *(undefined1 *)((long)((long)pvVar5 + uVar8) + sVar9) = 0;
        pvVar5 = (void *)((ulong)&local_90 | 1);
        if ((local_90 & 1) != 0) {
          pvVar5 = local_80;
        }
        fVar11 = (float)FUN_007b6588(0xbf800000,pvVar5,0,0);
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
        bVar1 = (byte)*param_3;
        uVar7 = param_3[1];
        bVar10 = bVar1 & 1;
        sVar9 = (size_t)(bVar1 >> 1);
        if (fVar11 <= param_1) break;
        if ((bVar1 & 1) != 0) {
          sVar9 = uVar7;
        }
        do {
          sVar9 = sVar9 - 1;
          if (sVar9 == 0) {
            sVar9 = 0;
            break;
          }
          pvVar5 = __src;
          if ((bVar1 & 1) != 0) {
            pvVar5 = (void *)param_3[2];
          }
        } while ((*(byte *)((long)pvVar5 + sVar9) & 0xc0) == 0x80);
        FUN_00826660(param_3,sVar9,0);
        bVar1 = (byte)*param_3;
        uVar7 = param_3[1];
        sVar9 = (size_t)(bVar1 >> 1);
        bVar10 = bVar1 & 1;
        bVar3 = (bVar1 & 1) == 0;
        uVar8 = sVar9;
        if (!bVar3) {
          uVar8 = uVar7;
        }
      } while (uVar8 != 0);
    }
    if (bVar10 != 0) {
      sVar9 = uVar7;
    }
    __n = strlen(__s);
    uVar8 = sVar9 + __n;
    if (uVar8 < 0xfffffffffffffff0) {
                    /* try { // try from 00621254 to 0072125b has its CatchHandler @ 006215f4 */
      if (uVar8 < 0x17) {
                    /* try { // try from 00621260 to 00721267 has its CatchHandler @ 006215f0 */
                    /* try { // try from 00621268 to 00721443 has its CatchHandler @ 00621070 */
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        *(char *)param_2 = (char)(((uint)uVar8 & 0xff) << 1);
        pvVar5 = (void *)((long)param_2 + 1);
      }
      else {
        pvVar5 = (void *)FUN_0086ab34((uVar8 | 0xf) + 1);
        uVar7 = (uVar8 | 0xf) + 2;
        param_2[1] = uVar8;
        param_2[2] = (ulong)pvVar5;
        *param_2 = uVar7;
        if ((uVar7 & 1) == 0) {
          pvVar5 = (void *)((long)param_2 + 1);
        }
      }
      if (sVar9 != 0) {
        if (bVar10 != 0) {
          __src = (void *)param_3[2];
        }
        memmove(pvVar5,__src,sVar9);
      }
      if (__n != 0) {
        memmove((void *)((long)pvVar5 + sVar9),__s,__n);
      }
      *(undefined1 *)((long)((long)pvVar5 + sVar9) + __n) = 0;
      if (*(long *)(lVar2 + 0x28) == local_78) {
        return;
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(param_2);
    }
  }
LAB_006213d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005213d8 | FUN_006213d8 */

void FUN_006213d8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xa3e69afd521fb0c2;
  local_40 = 0xa4fd94eb4458be92;
  local_30 = 0x9dc2;
                    /* try { // try from 00621444 to 0072144b has its CatchHandler @ 00621600 */
                    /* try { // try from 0062144c to 0072149f has its CatchHandler @ 00621070 */
  if (((DAT_0097c930 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097c930), iVar2 != 0)) {
    FUN_006214b8(&DAT_0097ce94,&local_40);
    __cxa_atexit(FUN_00621558,&DAT_0097ce94,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097c930);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005214b8 | FUN_006214b8 */

void FUN_006214b8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00621538 to 0072156f has its CatchHandler @ 00621604 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x00521558 | FUN_00621558 */

void FUN_00621558(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00521568 | FUN_00621568 */

void FUN_00621568(ulong *param_1)

{
                    /* try { // try from 00621570 to 007215e7 has its CatchHandler @ 00621070 */
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xb1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x9d;
    param_1[1] = param_1[1] ^ 0xcf8ffb89377b9db1;
    *param_1 = *param_1 ^ 0xcf8ffb89377b9db1;
  }
  return;
}


/* ELF VA 0x005215b0 | FUN_006215b0 */

void FUN_006215b0(void)

{
  int iVar1;
  
                    /* try { // try from 006215e8 to 007215ef has its CatchHandler @ 00621600 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00621260 with catch @ 006215f0
                       try { // try from 006215f0 to 0072166b has its CatchHandler @ 00621070 */
  if (((DAT_0097c948 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097c948), iVar1 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00621254 with catch @ 006215f4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00621148 with catch @ 006215f8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0062113c with catch @ 006215fc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00621444 with catch @ 00621600
                       catch(type#1 @ 00000000) { ... } // from try @ 006215e8 with catch @ 00621600
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00621538 with catch @ 00621604
                        */
    DAT_0097ce18 = 0xfb2cbbe9a80f46f1;
    DAT_0097ce20 = 0xa10f5df1;
    DAT_0097ce24 = 0x139;
    __cxa_atexit(FUN_00621694,&DAT_0097ce18,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006214a0 with catch @ 0062162c
                        */
    FUN_00850a04(&DAT_0097c948);
    return;
  }
  return;
}


/* ELF VA 0x00521640 | FUN_00621640 */

void FUN_00621640(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x39;
    *param_1 = *param_1 ^ 0x7bfd053919dfe721;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x19dfe721;
  }
  return;
}


/* ELF VA 0x00521694 | FUN_00621694 */

void FUN_00621694(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005216a4 | FUN_006216a4 */

void FUN_006216a4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 006216bc to 00721713 has its CatchHandler @ 006216bc
                       catch() { ... } // from try @ 006216bc with catch @ 006216bc
                       catch() { ... } // from try @ 006217dc with catch @ 006216bc */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7b48d583c95f369f;
  local_40 = 0xab4cd5b8c8ff79f1;
                    /* try { // try from 00621714 to 00721723 has its CatchHandler @ 00621880 */
  if (((DAT_0097c960 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097c960), iVar2 != 0)) {
    FUN_006217a4(&DAT_0097ce60,&local_40);
                    /* try { // try from 0062173c to 0072174b has its CatchHandler @ 00621868 */
    __cxa_atexit(FUN_00621834,&DAT_0097ce60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097c960);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052177c | FUN_0062177c */

void FUN_0062177c(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x7bfd053919dfe721;
    *param_1 = *param_1 ^ 0x7bfd053919dfe721;
  }
  return;
}


/* ELF VA 0x005217a4 | FUN_006217a4 */

void FUN_006217a4(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 006217a8 to 007217b7 has its CatchHandler @ 00621854 */
  param_1[0x10] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 006217d4 to 007217db has its CatchHandler @ 0062183c */
  param_1[4] = param_2[4];
                    /* try { // try from 006217dc to 007218af has its CatchHandler @ 006216bc */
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


/* ELF VA 0x00521834 | FUN_00621834 */

void FUN_00621834(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* catch() { ... } // from try @ 006217d4 with catch @ 0062183c */
  return;
}


/* ELF VA 0x00521840 | FUN_00621840 */

void FUN_00621840(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006217a8 with catch @ 00621854 */
                    /* catch() { ... } // from try @ 00621714 with catch @ 00621880 */
  if (((DAT_0097c978 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097c978), iVar1 != 0)) {
    DAT_0097ce08 = 0x7427b03c22504bbc;
    DAT_0097ce10 = 0x1ddae20;
                    /* try { // try from 006218b0 to 00721927 has its CatchHandler @ 006218b0
                       catch() { ... } // from try @ 006218b0 with catch @ 006218b0
                       catch() { ... } // from try @ 00621930 with catch @ 006218b0
                       catch() { ... } // from try @ 00621978 with catch @ 006218b0 */
    __cxa_atexit(FUN_0035e81c,&DAT_0097ce08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097c978);
    return;
  }
                    /* catch() { ... } // from try @ 0062173c with catch @ 00621868 */
  return;
}


/* ELF VA 0x005218c8 | FUN_006218c8 */

void FUN_006218c8(void)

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
  uStack_38 = 0x40c22b88c3ec;
  local_40 = 0x8aa65bcc3d9e84e2;
  uStack_32 = 0x8aa1;
  uStack_30 = 0x29da3b82c5ec;
  if (((DAT_0097c990 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097c990), iVar2 != 0)) {
    FUN_006219a8(&DAT_0097cefc,&local_40);
    __cxa_atexit(FUN_00621a68,&DAT_0097cefc,&PTR_LOOP_008764b0);
                    /* try { // try from 00621970 to 00721977 has its CatchHandler @ 00621978 */
    FUN_00850a04(&DAT_0097c990);
                    /* catch() { ... } // from try @ 00621928 with catch @ 00621978
                       catch() { ... } // from try @ 00621970 with catch @ 00621978
                       try { // try from 00621978 to 0072198b has its CatchHandler @ 006218b0 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00621928 to 0072192f has its CatchHandler @ 00621978 */
                    /* try { // try from 00621930 to 0072196f has its CatchHandler @ 006218b0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005219a8 | FUN_006219a8 */

void FUN_006219a8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00621a00 to 00721a0f has its CatchHandler @ 00621a78 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00621a18 to 00721a53 has its CatchHandler @ 00621a54 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 00621a18 with catch @ 00621a54
                       try { // try from 00621a54 to 00721a9f has its CatchHandler @ 0062198c */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x00521a68 | FUN_00621a68 */

void FUN_00621a68(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x00521a78 | FUN_00621a78 */

void FUN_00621a78(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
                    /* try { // try from 00621aa0 to 00721baf has its CatchHandler @ 00621aa0
                       catch() { ... } // from try @ 00621aa0 with catch @ 00621aa0
                       catch() { ... } // from try @ 00621c8c with catch @ 00621aa0
                       catch() { ... } // from try @ 00621d44 with catch @ 00621aa0
                       catch() { ... } // from try @ 0062267c with catch @ 00621aa0
                       catch() { ... } // from try @ 006228c8 with catch @ 00621aa0
                       catch() { ... } // from try @ 00622974 with catch @ 00621aa0
                       catch() { ... } // from try @ 00622a24 with catch @ 00621aa0
                       catch() { ... } // from try @ 00622ba8 with catch @ 00621aa0 */
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xa3;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x29;
    param_1[1] = param_1[1] ^ 0xf9cd29a35feda7c1;
    *param_1 = *param_1 ^ 0xf9cd29a35feda7c1;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x5feda7c1;
  }
  return;
}


/* ELF VA 0x00521adc | FUN_00621adc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00621adc(void)

{
  int iVar1;
  
  if (((DAT_0097c9a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097c9a8), iVar1 != 0)) {
    DAT_0097d4f0._0_3_ = 0xaff5b6;
    DAT_0097d4e8 = 0xabd18155dfcda547;
    DAT_0097d4d0 = 0xc9bb715edfffa4d2;
    DAT_0097d4c8 = 0xc9be71cbb1afc8b7;
    DAT_0097d4e0 = 0x9cd0193b2ff3a4e5;
    DAT_0097d4d8 = 0xc8b1716cdef1a4dc;
    ram0x0097d4fb = 0x7f5becc8817058df;
    DAT_0097d4f0._3_5_ = 0x96d01d3bba;
    DAT_0097d4f8._0_3_ = 0xc7a547;
    DAT_0097d480 = 0xc9b671cbb7afcfb7;
    DAT_0097d478 = 0x99d01f3bbeafd4b7;
    DAT_0097d490 = 0xc8837065decfa5d1;
    DAT_0097d488 = 0xc982706bdecca5d7;
    DAT_0097d4a0 = 0xc921163bbaaff5b6;
    DAT_0097d498 = 0xacd1263a2ff0a4e6;
    DAT_0097d503 = 1;
    DAT_0097d4b0 = 0xc9218f6bdecaa5e0;
    DAT_0097d4a8 = 0xc8bc7168decfa5dc;
    DAT_0097d4c0 = 0xafd11f3bb3af55eb;
    DAT_0097d4b8 = 0xc880705edfcba5f0;
    __cxa_atexit(FUN_00621b98,&DAT_0097d478,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097c9a8);
    return;
  }
  return;
}


/* ELF VA 0x00521b98 | FUN_00621b98 */

void FUN_00621b98(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x83) = 0;
  *(undefined8 *)((long)param_1 + 0x7b) = 0;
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
                    /* try { // try from 00621bb0 to 00721bbb has its CatchHandler @ 00622b84 */
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  return;
}


/* ELF VA 0x00521bb8 | FUN_00621bb8 */

void FUN_00621bb8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00621bd8 to 00721bdf has its CatchHandler @ 00622b68 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1bcc5b48d4afeb73;
  local_40 = 0x71ad3419b55fc473;
  local_30 = 0xcbc75b77d50f8a1d;
  if (((DAT_0097c9c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097c9c0), iVar2 != 0)) {
                    /* try { // try from 00621c38 to 00721c3f has its CatchHandler @ 00622b64 */
    FUN_00621c98(&DAT_0097cf78,&local_40);
    __cxa_atexit(FUN_00621d68,&DAT_0097cf78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097c9c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00521c98 | FUN_00621c98 */

void FUN_00621c98(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00621d3c to 00721d43 has its CatchHandler @ 006229e4 */
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 00621d44 to 007220cb has its CatchHandler @ 00621aa0 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x00521d68 | FUN_00621d68 */

void FUN_00621d68(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00521d78 | FUN_00621d78 */

void FUN_00621d78(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xcb7d8bc9058f5ba3;
    *param_1 = *param_1 ^ 0xcb7d8bc9058f5ba3;
    param_1[2] = param_1[2] ^ 0xcb7d8bc9058f5ba3;
  }
  return;
}


/* ELF VA 0x00521db4 | FUN_00621db4 */

void FUN_00621db4(void)

{
  int iVar1;
  
  if (((DAT_0097c9d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097c9d8), iVar1 != 0)) {
    DAT_0097ce00 = 0x1a3;
    DAT_0097cdf8 = 0xe40ee0bb6aed288c;
    __cxa_atexit(FUN_0041d124,&DAT_0097cdf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097c9d8);
    return;
  }
  return;
}


/* ELF VA 0x00521e38 | FUN_00621e38 */

void FUN_00621e38(void)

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
  uStack_68 = 0x55e57b9e882dc948;
  local_70 = 0x557b1bcbe44daf25;
  uStack_58 = 0x557b19cb7912c874;
  uStack_60 = 0x54d77a998825c941;
  uStack_48 = 0x7ba68911c84e;
  local_50 = 0x55ee7baf891fc84b;
  uStack_3a = 0xab35ec4da3253a8b;
  uStack_42 = 0x55e5;
  uStack_40 = 0x1bcbe64d394c;
  uStack_88 = 0x55da7a3bd64ca925;
  local_90 = 0x318b1dcbe94d8325;
  uStack_78 = 0x3e8b15cbed4d3945;
  uStack_80 = 0x55e17b9b8823c944;
  if (((DAT_0097c9f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097c9f0), iVar2 != 0)) {
    FUN_00621f28(&DAT_0097d418,&local_90);
    __cxa_atexit(FUN_00622228,&DAT_0097d418,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097c9f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00521f28 | FUN_00621f28 */

void FUN_00621f28(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 006220cc to 007220d3 has its CatchHandler @ 00622b9c */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* try { // try from 0062210c to 00722113 has its CatchHandler @ 00622a38 */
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
                    /* try { // try from 006221c4 to 00722417 has its CatchHandler @ 00622aa8 */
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


/* ELF VA 0x00522228 | FUN_00622228 */

void FUN_00622228(undefined8 *param_1)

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


/* ELF VA 0x00522244 | FUN_00622244 */

long * FUN_00622244(long param_1,byte *param_2)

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
        if ((bVar3 & 1) == 0) goto LAB_006222d0;
LAB_006222a4:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_006222bc;
LAB_006222e8:
        if (uVar10 < uVar2) goto LAB_00622288;
LAB_006222f4:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_00622300;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_006222a4;
LAB_006222d0:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_006222e8;
LAB_006222bc:
      if (-1 < iVar5) goto LAB_006222f4;
LAB_00622288:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_00622300:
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


/* ELF VA 0x0052236c | FUN_0062236c */

void FUN_0062236c(void)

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
  uStack_48 = 0x6ff382c9177;
  local_50 = 0x111904ff032db277;
  uStack_3a = 0xb3a4627cf2277e4a;
  uStack_42 = 0x7ee9;
  uStack_40 = 0x62ae6248f327;
  if (((DAT_0097ca08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ca08), iVar2 != 0)) {
    FUN_0062244c(&DAT_0097d079,&local_50);
    __cxa_atexit(FUN_0062254c,&DAT_0097d079,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ca08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052244c | FUN_0062244c */

void FUN_0062244c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 006224e8 to 0072250f has its CatchHandler @ 00622b9c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 00622530 to 00722537 has its CatchHandler @ 006229e0 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x0052254c | FUN_0062254c */

void FUN_0062254c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
                    /* try { // try from 00622558 to 0072255f has its CatchHandler @ 006229cc */
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00522560 | FUN_00622560 */

void FUN_00622560(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* try { // try from 00622580 to 00722587 has its CatchHandler @ 006229ac */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
                    /* try { // try from 006225a8 to 007225af has its CatchHandler @ 00622998 */
                    /* try { // try from 006225b0 to 007225b7 has its CatchHandler @ 00622a94 */
    param_1[1] = param_1[1] ^ 0xafc9b32fb3fd23a7;
    *param_1 = *param_1 ^ 0xafc9b32fb3fd23a7;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x2f;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xb3;
    param_1[2] = param_1[2] ^ 0xafc9b32fb3fd23a7;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xb3fd23a7;
  }
  return;
}


/* ELF VA 0x005225d8 | FUN_006225d8 */

void FUN_006225d8(void)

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
                    /* try { // try from 0062260c to 00722613 has its CatchHandler @ 00622974 */
  uStack_68 = 0xd882bcc4bd179e48;
  local_70 = 0xe5838ac589168a49;
  uStack_58 = 0x81e9ef95d879c528;
  uStack_60 = 0x81d2ee358616a549;
  uStack_48 = 0xc58b169448;
                    /* try { // try from 00622614 to 0072261b has its CatchHandler @ 00622a88 */
  local_50 = 0xd08281c5bb173529;
                    /* try { // try from 0062261c to 00722623 has its CatchHandler @ 00622a70 */
  uStack_3b = 0x15b917a849e48384;
  uStack_43 = 0xec838f;
  uStack_40 = 0xc5bb17ab49;
                    /* try { // try from 0062264c to 0072265f has its CatchHandler @ 00622ac4 */
  if (((DAT_0097ca20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ca20), iVar2 != 0)) {
                    /* try { // try from 00622664 to 0072266b has its CatchHandler @ 00622a50 */
    FUN_006226c0(&DAT_0097d2f8,&local_70);
                    /* try { // try from 00622674 to 0072267b has its CatchHandler @ 00622a4c */
                    /* try { // try from 0062267c to 00722777 has its CatchHandler @ 00621aa0 */
    __cxa_atexit(FUN_006228b8,&DAT_0097d2f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ca20);
  }
                    /* try { // try from 00622628 to 0072262f has its CatchHandler @ 00622a64 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005226c0 | FUN_006226c0 */

void FUN_006226c0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00622778 to 007228c7 has its CatchHandler @ 00622bec */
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


/* ELF VA 0x005228b8 | FUN_006228b8 */

void FUN_006228b8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x35) = 0;
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* try { // try from 006228c8 to 00722937 has its CatchHandler @ 00621aa0 */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005228d0 | FUN_006228d0 */

void FUN_006228d0(void)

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
  uStack_48 = 0x35c1e8d4;
  local_50 = 0x34f6602d5093a485;
  uStack_3c = 0xe5f3e9e835c061b6;
  uStack_44 = 0x35c861bd;
  uStack_40 = 0x35f1e9eb;
  if (((DAT_0097ca38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ca38), iVar2 != 0)) {
                    /* try { // try from 00622954 to 0072295f has its CatchHandler @ 00622a3c */
    FUN_006229b0(&DAT_0097cfc8,&local_50);
                    /* try { // try from 00622970 to 00722973 has its CatchHandler @ 00622aa8 */
                    /* catch() { ... } // from try @ 0062260c with catch @ 00622974
                       try { // try from 00622974 to 00722a1b has its CatchHandler @ 00621aa0 */
    __cxa_atexit(FUN_00622aa0,&DAT_0097cfc8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ca38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00622938 to 00722943 has its CatchHandler @ 00622ac4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00622580 with catch @ 006229ac */
  __stack_chk_fail();
}


/* ELF VA 0x005229b0 | FUN_006229b0 */

void FUN_006229b0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00622558 with catch @ 006229cc */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00622530 with catch @ 006229e0 */
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00621d3c with catch @ 006229e4 */
                    /* catch() { ... } // from try @ 00621c80 with catch @ 006229e8 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00622a1c to 00722a23 has its CatchHandler @ 00622a28 */
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 00622a24 to 00722b5f has its CatchHandler @ 00621aa0 */
                    /* catch() { ... } // from try @ 00622a1c with catch @ 00622a28 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0062210c with catch @ 00622a38 */
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00622954 with catch @ 00622a3c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 00622674 with catch @ 00622a4c */
                    /* catch() { ... } // from try @ 00622664 with catch @ 00622a50 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 00622628 with catch @ 00622a64 */
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 0062261c with catch @ 00622a70 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 00622614 with catch @ 00622a88 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 006225b0 with catch @ 00622a94 */
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x00522aa0 | FUN_00622aa0 */

void FUN_00622aa0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* catch() { ... } // from try @ 006221c4 with catch @ 00622aa8
                       catch() { ... } // from try @ 00622970 with catch @ 00622aa8 */
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00522ab4 | FUN_00622ab4 */

void FUN_00622ab4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
                    /* catch() { ... } // from try @ 0062264c with catch @ 00622ac4
                       catch() { ... } // from try @ 00622938 with catch @ 00622ac4 */
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xe575b10de5433955;
    *param_1 = *param_1 ^ 0xe575b10de5433955;
    param_1[2] = param_1[2] ^ 0xe575b10de5433955;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xe5433955;
  }
  return;
}


/* ELF VA 0x00522b0c | FUN_00622b0c */

void FUN_00622b0c(void)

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
  uStack_48 = 0x5125b9c93b49b681;
  local_50 = 0x5b2589c80448a881;
  uStack_38 = 0xda99542cdbe3;
  uStack_40 = 0x3b45dbae55b9bb81;
  local_32 = 0x3b7d;
  uStack_30 = 0xba95524dbe4;
                    /* catch() { ... } // from try @ 00621bb0 with catch @ 00622b84 */
  if (((DAT_0097ca50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ca50), iVar2 != 0)) {
    FUN_00622bec(&DAT_0097d14a,&local_50);
                    /* catch() { ... } // from try @ 006220cc with catch @ 00622b9c
                       catch() { ... } // from try @ 006224e8 with catch @ 00622b9c */
                    /* catch() { ... } // from try @ 00622b60 with catch @ 00622ba0 */
                    /* try { // try from 00622ba4 to 00722ba7 has its CatchHandler @ 00622be8 */
                    /* try { // try from 00622ba8 to 00722c1f has its CatchHandler @ 00621aa0 */
    __cxa_atexit(FUN_00622d2c,&DAT_0097d14a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ca50);
  }
                    /* try { // try from 00622b60 to 00722b63 has its CatchHandler @ 00622ba0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00621c38 with catch @ 00622b64 */
                    /* catch() { ... } // from try @ 00621bd8 with catch @ 00622b68 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00622ba4 with catch @ 00622be8 */
  __stack_chk_fail();
}


/* ELF VA 0x00522bec | FUN_00622bec */

void FUN_00622bec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00522d2c | FUN_00622d2c */

void FUN_00622d2c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00522d40 | FUN_00622d40 */

void FUN_00622d40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x19;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xb;
    param_1[1] = param_1[1] ^ 0xebf50b1985990b51;
    *param_1 = *param_1 ^ 0xebf50b1985990b51;
    param_1[3] = param_1[3] ^ 0xebf50b1985990b51;
    param_1[2] = param_1[2] ^ 0xebf50b1985990b51;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x85990b51;
  }
  return;
}


/* ELF VA 0x00522da8 | FUN_00622da8 */

void FUN_00622da8(void)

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
  uStack_68 = 0x4775dea3b5e30944;
  local_70 = 0x7874e2a2bbe31945;
  uStack_58 = 0x281ab353b0e33345;
  uStack_60 = 0x4475d6a3bee33945;
  local_30 = 0x8b33;
  uStack_48 = 0x2910b3fad4b05a21;
  local_50 = 0x292eb2c7d5865b15;
  uStack_38 = 0x7947dba3bfe30b44;
  uStack_40 = 0x4775d2a384e2ab2c;
  if (((DAT_0097ca68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ca68), iVar2 != 0)) {
    FUN_00622e94(&DAT_0097d380,&local_70);
    __cxa_atexit(FUN_006230b4,&DAT_0097d380,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ca68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00522e94 | FUN_00622e94 */

void FUN_00622e94(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x005230b4 | FUN_006230b4 */

void FUN_006230b4(undefined8 *param_1)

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


/* ELF VA 0x005230cc | FUN_006230cc */

void FUN_006230cc(void)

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
  uStack_48 = 0x292367536d7a6937;
  local_50 = 0x28236d53517b4837;
  uStack_38 = 0x33e150756;
  uStack_40 = 0x4b7208a35f7b6d37;
  local_33 = 0x4b4909;
  uStack_30 = 0x83492b355f;
  if (((DAT_0097ca80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ca80), iVar2 != 0)) {
    FUN_006231ac(&DAT_0097d0fe,&local_50);
    __cxa_atexit(FUN_006232e4,&DAT_0097d0fe,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ca80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005231ac | FUN_006231ac */

void FUN_006231ac(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005232e4 | FUN_006232e4 */

void FUN_006232e4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005232f8 | FUN_006232f8 */

void FUN_006232f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x83;
    param_1[1] = param_1[1] ^ 0x9bf3d983efabd7e7;
    *param_1 = *param_1 ^ 0x9bf3d983efabd7e7;
    param_1[3] = param_1[3] ^ 0x9bf3d983efabd7e7;
    param_1[2] = param_1[2] ^ 0x9bf3d983efabd7e7;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xefabd7e7;
  }
  return;
}


/* ELF VA 0x0052334c | FUN_0062334c */

void FUN_0062334c(void)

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
  uStack_38 = 0xed89bfa7ccd3;
  local_40 = 0xb3bddd8880a6d2d3;
  uStack_32 = 0xb9bd;
  uStack_30 = 0x5fff8195c1d3;
  if (((DAT_0097ca98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ca98), iVar2 != 0)) {
    FUN_0062342c(&DAT_0097cf13,&local_40);
    __cxa_atexit(FUN_006234ec,&DAT_0097cf13,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ca98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052342c | FUN_0062342c */

void FUN_0062342c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 006234a4 to 007234e7 has its CatchHandler @ 006234a4
                       catch() { ... } // from try @ 006234a4 with catch @ 006234a4
                       catch() { ... } // from try @ 00623578 with catch @ 006234a4 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 006234e8 to 007234f3 has its CatchHandler @ 00623588 */
  return;
}


/* ELF VA 0x005234ec | FUN_006234ec */

void FUN_006234ec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x005234fc | FUN_006234fc */

void FUN_006234fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x59;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x5f;
    param_1[1] = param_1[1] ^ 0x36d5f5901777103;
    *param_1 = *param_1 ^ 0x36d5f5901777103;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x1777103;
  }
  return;
}


/* ELF VA 0x00523560 | FUN_00623560 */

void FUN_00623560(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* try { // try from 00623570 to 00723577 has its CatchHandler @ 00623578 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00623570 with catch @ 00623578
                       try { // try from 00623578 to 007235b7 has its CatchHandler @ 006234a4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xa2b02dde32;
                    /* catch() { ... } // from try @ 006234e8 with catch @ 00623588 */
  local_50 = 0xe7c1eca38f2cc233;
  uStack_3b = 0x73802ce533eec1ec;
  uStack_43 = 0xe6c1d9;
  uStack_40 = 0xa3bb2deb33;
  if (((DAT_0097cab0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cab0), iVar2 != 0)) {
    FUN_00623640(&DAT_0097d01f,&local_50);
    __cxa_atexit(FUN_00623738,&DAT_0097d01f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cab0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00523640 | FUN_00623640 */

void FUN_00623640(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00623740 with catch @ 00623728
                        */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x00523738 | FUN_00623738 */

void FUN_00623738(undefined8 *param_1)

{
                    /* try { // try from 0062373c to 0072373f has its CatchHandler @ 00623794 */
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00623740 to 00723797 has its CatchHandler @ 00623728 */
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0052374c | FUN_0062374c */

void FUN_0062374c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0062373c with catch @ 00623794
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006237dc with catch @ 00623798
                       catch(type#1 @ 00000000) { ... } // from try @ 00623864 with catch @ 00623798
                       catch(type#1 @ 00000000) { ... } // from try @ 00623894 with catch @ 00623798
                        */
    param_1[1] = param_1[1] ^ 0x531159730ffd5de3;
    *param_1 = *param_1 ^ 0x531159730ffd5de3;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x73;
    param_1[2] = param_1[2] ^ 0x531159730ffd5de3;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xffd5de3;
  }
  return;
}


/* ELF VA 0x005237b4 | FUN_006237b4 */

void FUN_006237b4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
                    /* try { // try from 006237c0 to 007237cf has its CatchHandler @ 00623844 */
  lVar1 = tpidr_el0;
                    /* try { // try from 006237d0 to 007237db has its CatchHandler @ 00623834 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xa1da17229d3d6f;
                    /* try { // try from 006237dc to 00723857 has its CatchHandler @ 00623798 */
  local_40 = 0x3fa0d3172d9d1c6f;
  uStack_31 = 1;
  uStack_30 = 0x71df17119c026e;
  if (((DAT_0097cac8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cac8), iVar2 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006237d0 with catch @ 00623834
                        */
    FUN_00623894(&DAT_0097cf60,&local_40);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006237c0 with catch @ 00623844
                        */
                    /* try { // try from 00623858 to 00723863 has its CatchHandler @ 00623884 */
    __cxa_atexit(FUN_0062395c,&DAT_0097cf60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cac8);
                    /* try { // try from 00623864 to 0072388f has its CatchHandler @ 00623798 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00623890 to 00723893 has its CatchHandler @ 006238ac */
  __stack_chk_fail();
}


/* ELF VA 0x00523894 | FUN_00623894 */

void FUN_00623894(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x17] = 1;
  *param_1 = *param_2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00623890 with catch @ 006238ac
                        */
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
                    /* try { // try from 00623904 to 007239b7 has its CatchHandler @ 00623904
                       catch() { ... } // from try @ 00623904 with catch @ 00623904
                       catch() { ... } // from try @ 006239c0 with catch @ 00623904 */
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


/* ELF VA 0x0052395c | FUN_0062395c */

void FUN_0062395c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0052396c | FUN_0062396c */

void FUN_0062396c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
                    /* try { // try from 006239b8 to 007239bf has its CatchHandler @ 006239c0 */
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 199;
                    /* catch() { ... } // from try @ 006239b8 with catch @ 006239c0
                       try { // try from 006239c0 to 007239e7 has its CatchHandler @ 00623904 */
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x67;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x71;
    param_1[1] = param_1[1] ^ 0xbf7167c7934d83bf;
    *param_1 = *param_1 ^ 0xbf7167c7934d83bf;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x934d83bf;
  }
  return;
}


/* ELF VA 0x005239dc | FUN_006239dc */

void FUN_006239dc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
                    /* try { // try from 006239e8 to 00723a13 has its CatchHandler @ 006239e8
                       catch() { ... } // from try @ 006239e8 with catch @ 006239e8
                       catch() { ... } // from try @ 00623a1c with catch @ 006239e8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x8817ccc0553b;
                    /* try { // try from 00623a14 to 00723a1b has its CatchHandler @ 00623a34 */
  local_50 = 0xb9e98a17f7c1763b;
  uStack_3a = 0x3d4c9690366bd6ba;
  uStack_42 = 0xd619;
  uStack_40 = 0xec4696a4376b;
                    /* try { // try from 00623a1c to 00723a47 has its CatchHandler @ 006239e8 */
                    /* catch() { ... } // from try @ 00623aa4 with catch @ 00623a48 */
  if (((DAT_0097cae0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cae0), iVar2 != 0)) {
    FUN_00623abc(&DAT_0097d098,&local_50);
                    /* try { // try from 00623a74 to 00723aa3 has its CatchHandler @ 00623af4 */
    __cxa_atexit(FUN_00623bbc,&DAT_0097d098,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cae0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00623a14 with catch @ 00623a34 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00523abc | FUN_00623abc */

void FUN_00623abc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00623a74 with catch @ 00623af4 */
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
                    /* try { // try from 00623b78 to 00723df3 has its CatchHandler @ 00623b78
                       catch() { ... } // from try @ 00623b78 with catch @ 00623b78
                       catch() { ... } // from try @ 00623e58 with catch @ 00623b78
                       catch() { ... } // from try @ 00624038 with catch @ 00623b78 */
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


/* ELF VA 0x00523bbc | FUN_00623bbc */

void FUN_00623bbc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00523bd0 | FUN_00623bd0 */

void FUN_00623bd0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x7393dc74711e7eb;
    *param_1 = *param_1 ^ 0x7393dc74711e7eb;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x3d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 199;
    param_1[2] = param_1[2] ^ 0x7393dc74711e7eb;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x4711e7eb;
  }
  return;
}


/* ELF VA 0x00523c44 | FUN_00623c44 */

void FUN_00623c44(void)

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
  uStack_48 = 0x9e8fe283ec1b36c9;
  local_50 = 0x9f8fef83d11a1cc9;
  uStack_38 = 0x86d0804a52ac;
  uStack_40 = 0xf3df8673e41b3bc9;
  local_32 = 0xf2df;
  uStack_30 = 0x57e181755398;
  if ((((byte)DAT_0097caf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097caf8), iVar2 != 0)) {
    FUN_00623d24(&DAT_0097d171,&local_50);
    __cxa_atexit(FUN_00623e64,&DAT_0097d171,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097caf8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00523d24 | FUN_00623d24 */

void FUN_00623d24(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00623df4 to 00723dff has its CatchHandler @ 0062405c */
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
                    /* try { // try from 00623e50 to 00723e57 has its CatchHandler @ 00624058 */
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 00623e58 to 00723ea3 has its CatchHandler @ 00623b78 */
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x00523e64 | FUN_00623e64 */

void FUN_00623e64(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00523e78 | FUN_00623e78 */

void FUN_00623e78(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
                    /* try { // try from 00623ea4 to 00723ebf has its CatchHandler @ 00624060 */
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x53;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x57;
    param_1[1] = param_1[1] ^ 0x235f575351cb8319;
    *param_1 = *param_1 ^ 0x235f575351cb8319;
    param_1[3] = param_1[3] ^ 0x235f575351cb8319;
    param_1[2] = param_1[2] ^ 0x235f575351cb8319;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x51cb8319;
  }
  return;
}


/* ELF VA 0x00523ee0 | FUN_00623ee0 */

void FUN_00623ee0(void)

{
  int iVar1;
  
  if (((DAT_0097cb10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097cb10), iVar1 != 0)) {
    DAT_0097d61c = 1;
    memcpy(&DAT_0097d510,&DAT_0019a4db,0x10c);
    __cxa_atexit(FUN_00623f6c,&DAT_0097d510,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cb10);
    return;
  }
  return;
}


/* ELF VA 0x00523f6c | FUN_00623f6c */

void FUN_00623f6c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x104) = 0;
  *(undefined8 *)((long)param_1 + 0xfc) = 0;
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
                    /* try { // try from 00623f84 to 00723fc7 has its CatchHandler @ 00624054 */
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
  return;
}


/* ELF VA 0x00523f9c | FUN_00623f9c */

void FUN_00623f9c(void)

{
  int iVar1;
  
  if (((DAT_0097cb28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097cb28), iVar1 != 0)) {
    DAT_0097d7a7 = 1;
    memcpy(&DAT_0097d620,&DAT_0019a5e7,0x187);
    __cxa_atexit(FUN_00624028,&DAT_0097d620,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cb28);
    return;
  }
  return;
}


/* ELF VA 0x00524028 | FUN_00624028 */

void FUN_00624028(undefined8 *param_1)

{
                    /* try { // try from 00624030 to 00724037 has its CatchHandler @ 006240a4 */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 00624038 to 007240cf has its CatchHandler @ 00623b78 */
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
                    /* catch() { ... } // from try @ 00623f84 with catch @ 00624054 */
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
                    /* catch() { ... } // from try @ 00623e50 with catch @ 00624058 */
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
                    /* catch() { ... } // from try @ 00623df4 with catch @ 0062405c */
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
                    /* catch() { ... } // from try @ 00623ea4 with catch @ 00624060 */
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  *(undefined8 *)((long)param_1 + 0x17f) = 0;
  return;
}


/* ELF VA 0x0052406c | FUN_0062406c */

void FUN_0062406c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4f75a53ad8d6db52;
  local_40 = 0xee9e9f3beed7fb53;
  local_30 = 0x83;
                    /* catch() { ... } // from try @ 00624030 with catch @ 006240a4 */
  if (((DAT_0097cb40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cb40), iVar2 != 0)) {
    FUN_00624180(&DAT_0097ce82,&local_40);
    __cxa_atexit(FUN_00624218,&DAT_0097ce82,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cb40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052414c | FUN_0062414c */

void FUN_0062414c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x83;
    param_1[1] = param_1[1] ^ 0x6f4f25eb5b075983;
    *param_1 = *param_1 ^ 0x6f4f25eb5b075983;
  }
  return;
}


/* ELF VA 0x00524180 | FUN_00624180 */

void FUN_00624180(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00524218 | FUN_00624218 */

void FUN_00624218(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00524228 | FUN_00624228 */

void FUN_00624228(void)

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
  uStack_58 = 0x73f00791f85192b3;
  local_60 = 0x4ff10091fb51bdb3;
  uStack_48 = 0x6e61f051a2b2;
  uStack_50 = 0x4cf13390fe519cb3;
  uStack_3a = 0xbf617f0af8e220a1;
  local_42 = 0x21a1;
  uStack_40 = 0x6ec29400f8d6;
  if (((DAT_0097cb58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cb58), iVar2 != 0)) {
    FUN_00624308(&DAT_0097d248,&local_60);
    __cxa_atexit(FUN_00624488,&DAT_0097d248,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cb58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00524308 | FUN_00624308 */

void FUN_00624308(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00524488 | FUN_00624488 */

void FUN_00624488(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0052449c | FUN_0062449c */

void FUN_0062449c(void)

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
  uStack_58 = 0xf1821b292fdb9315;
  local_60 = 0xf0a81bb5dfdac87a;
  uStack_48 = 0x45;
  uStack_50 = 0x1bb1a172edb9328;
  uStack_3f = 0x959fe776457fb2fd;
  local_47 = 0xa3e6794541b3fc;
  uStack_40 = 0x45;
                    /* catch() { ... } // from try @ 006245a4 with catch @ 00624514 */
  if (((DAT_0097cb70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cb70), iVar2 != 0)) {
    FUN_0062457c(&DAT_0097d1c0,&local_60);
    __cxa_atexit(FUN_006246d4,&DAT_0097d1c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cb70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052457c | FUN_0062457c */

void FUN_0062457c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00624594 to 007245a3 has its CatchHandler @ 006245c8 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 006245a4 to 007245f3 has its CatchHandler @ 00624514 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 00624594 with catch @ 006245c8 */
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


/* ELF VA 0x005246d4 | FUN_006246d4 */

void FUN_006246d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005246e8 | FUN_006246e8 */

void FUN_006246e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x95;
    param_1[1] = param_1[1] ^ 0x2137cb95ff634395;
    *param_1 = *param_1 ^ 0x2137cb95ff634395;
    param_1[3] = param_1[3] ^ 0x2137cb95ff634395;
    param_1[2] = param_1[2] ^ 0x2137cb95ff634395;
    param_1[4] = param_1[4] ^ 0x2137cb95ff634395;
  }
  return;
}


/* ELF VA 0x00524738 | FUN_00624738 */

void FUN_00624738(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe668901f62fdfdb9;
  local_40 = 0xe77491bf93caade6;
  local_30 = 0xb3cbfc8b;
  if (((DAT_0097cb88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cb88), iVar2 != 0)) {
                    /* try { // try from 006247c0 to 00724803 has its CatchHandler @ 006247c0
                       catch() { ... } // from try @ 006247c0 with catch @ 006247c0
                       catch() { ... } // from try @ 006248dc with catch @ 006247c0 */
    FUN_0062481c(&DAT_0097cea7,&local_40);
    __cxa_atexit(FUN_006248cc,&DAT_0097cea7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cb88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052481c | FUN_0062481c */

void FUN_0062481c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005248cc | FUN_006248cc */

void FUN_006248cc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x005248dc | FUN_006248dc */

void FUN_006248dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x37e3419fb3472d09;
    *param_1 = *param_1 ^ 0x37e3419fb3472d09;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb3472d09;
  }
  return;
}


/* ELF VA 0x00524920 | FUN_00624920 */

void FUN_00624920(void)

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
  uStack_38 = 0x59ab1f708786;
  local_40 = 0x6b255935ef7cdcd8;
  uStack_32 = 0x6b09;
  uStack_30 = 0x89991e4f868f;
  if (((DAT_0097cba0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cba0), iVar2 != 0)) {
    FUN_00624a00(&DAT_0097cf2a,&local_40);
    __cxa_atexit(FUN_00624ac0,&DAT_0097cf2a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cba0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00524a00 | FUN_00624a00 */

void FUN_00624a00(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00624804 with catch @ 00624a3c */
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


/* ELF VA 0x00524ac0 | FUN_00624ac0 */

void FUN_00624ac0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x00524ad0 | FUN_00624ad0 */

void FUN_00624ad0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x15;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x89;
    param_1[1] = param_1[1] ^ 0xbbbb8915cfcd5737;
    *param_1 = *param_1 ^ 0xbbbb8915cfcd5737;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xcfcd5737;
  }
  return;
}


/* ELF VA 0x00524b34 | FUN_00624b34 */

void FUN_00624b34(void)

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
  uStack_48 = 0xa6d777378d6e8153;
  local_50 = 0xa7f477a97d5ed70c;
  uStack_38 = 0xb42758de08d032;
  uStack_40 = 0xc2b527587d6c8168;
  local_31 = 0xd9da32f6;
  if (((DAT_0097cbb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cbb8), iVar2 != 0)) {
    FUN_00624c18(&DAT_0097d0da,&local_50);
    __cxa_atexit(FUN_00624d40,&DAT_0097d0da,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cbb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00524c18 | FUN_00624c18 */

void FUN_00624c18(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00524d40 | FUN_00624d40 */

void FUN_00624d40(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00524d54 | FUN_00624d54 */

void FUN_00624d54(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xe3;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x51;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xd9;
    param_1[1] = param_1[1] ^ 0x7765a7895dd951e3;
    *param_1 = *param_1 ^ 0x7765a7895dd951e3;
    param_1[3] = param_1[3] ^ 0x7765a7895dd951e3;
    param_1[2] = param_1[2] ^ 0x7765a7895dd951e3;
  }
  return;
}


/* ELF VA 0x00524dac | FUN_00624dac */

void FUN_00624dac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xade6112c7a83d61f;
  local_40 = 0x80f212297a83d218;
  if (((DAT_0097cbd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cbd0), iVar2 != 0)) {
    FUN_00624eac(&DAT_0097ce71,&local_40);
    __cxa_atexit(FUN_00624f3c,&DAT_0097ce71,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cbd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00524e84 | FUN_00624e84 */

void FUN_00624e84(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xad957d451bf7b37b;
    *param_1 = *param_1 ^ 0xad957d451bf7b37b;
  }
  return;
}


/* ELF VA 0x00524eac | FUN_00624eac */

void FUN_00624eac(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00624f0c to 00724f17 has its CatchHandler @ 00625080 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00624f18 to 00724f5b has its CatchHandler @ 00624bfc */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x00524f3c | FUN_00624f3c */

void FUN_00624f3c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00524f48 | FUN_00624f48 */

void FUN_00624f48(void)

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
  
                    /* try { // try from 00624f5c to 00724f5f has its CatchHandler @ 00625098 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xb52b1a3b3d6f016e;
  local_70 = 0x8a2a263a336f116f;
  uStack_58 = 0xda4477cb386f3b6f;
  uStack_60 = 0xb62b123b366f316f;
  local_30 = 0x8319;
  uStack_48 = 0xdb4e77625c3c520b;
  local_50 = 0xdb70765f5d0a533f;
  uStack_38 = 0x8b191f3b376f036e;
  uStack_40 = 0xb52b163b0c6ea306;
  if (((DAT_0097cbe8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cbe8), iVar2 != 0)) {
    FUN_00625034(&DAT_0097d3d0,&local_70);
    __cxa_atexit(FUN_00625254,&DAT_0097d3d0,&PTR_LOOP_008764b0);
                    /* try { // try from 00624ffc to 00724fff has its CatchHandler @ 00625068 */
    FUN_00850a04(&DAT_0097cbe8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00625030 to 0072503b has its CatchHandler @ 00625050 */
  __stack_chk_fail();
}


/* ELF VA 0x00525034 | FUN_00625034 */

void FUN_00625034(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0062503c to 007250af has its CatchHandler @ 00624bfc */
  param_1[0x42] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00625030 with catch @ 00625050 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00624ffc with catch @ 00625068 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 00624f0c with catch @ 00625080 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00624f5c with catch @ 00625098 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 006250d0 to 00725167 has its CatchHandler @ 006250d0
                       catch() { ... } // from try @ 006250d0 with catch @ 006250d0
                       catch() { ... } // from try @ 00625228 with catch @ 006250d0
                       catch() { ... } // from try @ 006253f0 with catch @ 006250d0
                       catch() { ... } // from try @ 0062549c with catch @ 006250d0
                       catch() { ... } // from try @ 006256b0 with catch @ 006250d0 */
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
                    /* try { // try from 00625168 to 0072516b has its CatchHandler @ 006256f8 */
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
                    /* try { // try from 00625208 to 00725227 has its CatchHandler @ 006256b8 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* try { // try from 00625228 to 00725283 has its CatchHandler @ 006250d0 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  return;
}


/* ELF VA 0x00525254 | FUN_00625254 */

void FUN_00625254(undefined8 *param_1)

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


/* ELF VA 0x0052526c | FUN_0062526c */

void FUN_0062526c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00625284 to 0072528f has its CatchHandler @ 0062568c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3b336f3e6f;
  local_40 = 0xbb2b253a0c6e206f;
                    /* try { // try from 006252a8 to 007252b3 has its CatchHandler @ 00625684 */
  uStack_33 = 0xb12b15;
  uStack_30 = 0xebad85336f;
  if (((DAT_0097cc00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cc00), iVar2 != 0)) {
                    /* try { // try from 006252f0 to 00725307 has its CatchHandler @ 0062567c */
    FUN_0062534c(&DAT_0097cee6,&local_40);
    __cxa_atexit(FUN_00625404,&DAT_0097cee6,&PTR_LOOP_008764b0);
                    /* try { // try from 00625314 to 00725327 has its CatchHandler @ 00625678 */
    FUN_00850a04(&DAT_0097cc00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 006252cc to 007252e3 has its CatchHandler @ 00625680 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052534c | FUN_0062534c */

void FUN_0062534c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x15] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0062536c to 00725373 has its CatchHandler @ 00625688 */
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
                    /* try { // try from 006253ec to 007253ef has its CatchHandler @ 006256f4 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 006253f0 to 00725497 has its CatchHandler @ 006250d0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x00525404 | FUN_00625404 */

void FUN_00625404(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00525414 | FUN_00625414 */

void FUN_00625414(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xeb;
    param_1[1] = param_1[1] ^ 0xbfba7eb8dbf83bf;
    *param_1 = *param_1 ^ 0xbfba7eb8dbf83bf;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x8dbf83bf;
  }
  return;
}


/* ELF VA 0x00525468 | FUN_00625468 */

void FUN_00625468(void)

{
  int iVar1;
  
                    /* try { // try from 00625498 to 0072549b has its CatchHandler @ 00625648 */
                    /* try { // try from 0062549c to 007256ab has its CatchHandler @ 006250d0 */
  if (((DAT_0097cc18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097cc18), iVar1 != 0)) {
    DAT_0097c904 = 1;
    DAT_0097c900 = 0x8d19035d;
    __cxa_atexit(FUN_00625520,&DAT_0097c900,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cc18);
    return;
  }
  return;
}


/* ELF VA 0x005254f0 | FUN_006254f0 */

void FUN_006254f0(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x8dbf83bf;
  }
  return;
}


/* ELF VA 0x00525520 | FUN_00625520 */

void FUN_00625520(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0052552c | FUN_0062552c */

void FUN_0062552c(void)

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
  uStack_48 = 0xbe333039c405cfbd;
  local_50 = 0xbd333839ce05e3bd;
  uStack_38 = 0x68ae6dadd2;
  uStack_40 = 0xd36254c9ca05c5bd;
  local_33 = 0xd35955;
  uStack_30 = 0xe9d9559fdd;
  if (((DAT_0097cc30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cc30), iVar2 != 0)) {
    FUN_0062560c(&DAT_0097d124,&local_50);
    __cxa_atexit(FUN_00625744,&DAT_0097d124,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cc30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052560c | FUN_0062560c */

void FUN_0062560c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x25] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00625498 with catch @ 00625648 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch(type#1 @ 00876508) { ... } // from try @ 00625328 with catch @ 0062565c
                        */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch(type#1 @ 00876508) { ... } // from try @ 00625314 with catch @ 00625678
                        */
                    /* catch(type#1 @ 00876508) { ... } // from try @ 006252f0 with catch @ 0062567c
                        */
  param_1[0xc] = param_2[0xc];
                    /* catch(type#1 @ 00876508) { ... } // from try @ 006252cc with catch @ 00625680
                        */
                    /* catch(type#1 @ 00876508) { ... } // from try @ 006252a8 with catch @ 00625684
                        */
  param_1[0xd] = param_2[0xd];
                    /* catch(type#2 @ 00000000) { ... } // from try @ 0062536c with catch @ 00625688
                        */
                    /* catch(type#1 @ 00876508) { ... } // from try @ 00625284 with catch @ 0062568c
                        */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 006256ac to 007256af has its CatchHandler @ 006256b4 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 006256b0 to 00725723 has its CatchHandler @ 006250d0 */
                    /* catch() { ... } // from try @ 006256ac with catch @ 006256b4 */
  param_1[0x13] = param_2[0x13];
                    /* catch(type#1 @ 00876508) { ... } // from try @ 00625208 with catch @ 006256b8
                        */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 006253ec with catch @ 006256f4 */
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 00625168 with catch @ 006256f8 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00625724 to 00725777 has its CatchHandler @ 00625724
                       catch() { ... } // from try @ 00625724 with catch @ 00625724
                       catch() { ... } // from try @ 006257b4 with catch @ 00625724 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  return;
}


/* ELF VA 0x00525744 | FUN_00625744 */

void FUN_00625744(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00525758 | FUN_00625758 */

void FUN_00625758(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
                    /* try { // try from 00625778 to 0072577b has its CatchHandler @ 006258f8 */
    *(undefined1 *)((long)param_1 + 0x25) = 0;
                    /* try { // try from 00625788 to 00725793 has its CatchHandler @ 006258f4 */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xe9;
    param_1[1] = param_1[1] ^ 0x3e385e97fd57d6d;
    *param_1 = *param_1 ^ 0x3e385e97fd57d6d;
    param_1[3] = param_1[3] ^ 0x3e385e97fd57d6d;
    param_1[2] = param_1[2] ^ 0x3e385e97fd57d6d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x7fd57d6d;
  }
                    /* try { // try from 006257ac to 007257b3 has its CatchHandler @ 006258dc */
  return;
}


/* ELF VA 0x005257b0 | FUN_006257b0 */

void FUN_006257b0(void)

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
  
                    /* try { // try from 006257b4 to 0072591f has its CatchHandler @ 00625724 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x62235d248f1f25bb;
  local_60 = 0x631e5cbfea7f68df;
  uStack_48 = 0xb4d3f4fe17f48df;
  uStack_50 = 0x24d334f7f23248e;
  uStack_38 = 0x63235d1e8e1725b0;
  local_40 = 0x631c5cbfd37e77de;
  local_30 = 0xf5b5;
  if (((DAT_0097cc48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cc48), iVar2 != 0)) {
    FUN_00625898(&DAT_0097d280,&local_60);
    __cxa_atexit(FUN_00625a38,&DAT_0097d280,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cc48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00525898 | FUN_00625898 */

void FUN_00625898(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x32] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 006257ac with catch @ 006258dc */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 00625788 with catch @ 006258f4 */
                    /* catch() { ... } // from try @ 00625778 with catch @ 006258f8 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00625920 to 007259cb has its CatchHandler @ 00625920
                       catch() { ... } // from try @ 00625920 with catch @ 00625920
                       catch() { ... } // from try @ 006259dc with catch @ 00625920 */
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
                    /* try { // try from 006259cc to 007259db has its CatchHandler @ 00625a30 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 006259dc to 00725a5f has its CatchHandler @ 00625920 */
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
                    /* catch() { ... } // from try @ 006259cc with catch @ 00625a30 */
  param_1[0x31] = param_2[0x31];
  return;
}


/* ELF VA 0x00525a38 | FUN_00625a38 */

void FUN_00625a38(undefined8 *param_1)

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


/* ELF VA 0x00525a50 | FUN_00625a50 */

void FUN_00625a50(void)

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
  uStack_48 = 0x78fc0b2b814b3b7b;
  local_50 = 0x189363dbb94a1f7b;
  uStack_38 = 0x78fb0bb6e12e5116;
  uStack_40 = 0x79f60bb7e123512b;
  local_30 = 0x8124;
  if (((DAT_0097cc60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cc60), iVar2 != 0)) {
    FUN_00625b30(&DAT_0097d0b7,&local_50);
    __cxa_atexit(FUN_00625c50,&DAT_0097d0b7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cc60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00525b30 | FUN_00625b30 */

void FUN_00625b30(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00525c50 | FUN_00625c50 */

void FUN_00625c50(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00525c64 | FUN_00625c64 */

void FUN_00625c64(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xab;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x81;
    param_1[1] = param_1[1] ^ 0xa943db0b319b81ab;
    *param_1 = *param_1 ^ 0xa943db0b319b81ab;
    param_1[3] = param_1[3] ^ 0xa943db0b319b81ab;
    param_1[2] = param_1[2] ^ 0xa943db0b319b81ab;
  }
  return;
}


/* ELF VA 0x00525cac | FUN_00625cac */

void FUN_00625cac(void)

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
                    /* try { // try from 00625cc8 to 00725ebb has its CatchHandler @ 00625cc8
                       catch() { ... } // from try @ 00625cc8 with catch @ 00625cc8
                       catch() { ... } // from try @ 006262c4 with catch @ 00625cc8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x40bfbd3b5ef5cd2b;
  local_60 = 0x41bfbd3b55f5e32b;
  uStack_48 = 0x24d1d5563397ad45;
  uStack_50 = 0x25edd4553396addb;
  uStack_38 = 0x758d8e3a63f4ce2b;
  local_40 = 0x4dbf255333a7ac7a;
  local_30 = 0x7d5d;
  if (((DAT_0097cc78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cc78), iVar2 != 0)) {
    FUN_00625d94(&DAT_0097d2c0,&local_60);
    __cxa_atexit(FUN_00625f34,&DAT_0097d2c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cc78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00525d94 | FUN_00625d94 */

void FUN_00625d94(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00625ebc to 00725ec7 has its CatchHandler @ 0062639c */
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


/* ELF VA 0x00525f34 | FUN_00625f34 */

void FUN_00625f34(undefined8 *param_1)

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


/* ELF VA 0x00525f4c | FUN_00625f4c */

void FUN_00625f4c(void)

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
  uStack_58 = 0x48bfb03b5ef5c82b;
  local_60 = 0x49bfbd3b63f4e22b;
  uStack_48 = 0xad4e;
  uStack_50 = 0x25d2d5cb56f5c52b;
  uStack_3e = 0x7d4525d2d55433a6;
  local_46 = 0x24eed4553391;
  uStack_40 = 0xac79;
                    /* try { // try from 00625f90 to 00725f97 has its CatchHandler @ 006263a4 */
                    /* try { // try from 00625fc4 to 00725fcf has its CatchHandler @ 006263a0 */
  if (((DAT_0097cc90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cc90), iVar2 != 0)) {
    FUN_0062602c(&DAT_0097d1ea,&local_60);
                    /* try { // try from 00625fec to 00725ff3 has its CatchHandler @ 006263b4 */
    __cxa_atexit(FUN_0062618c,&DAT_0097d1ea,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cc90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052602c | FUN_0062602c */

void FUN_0062602c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 006260ec to 007260ef has its CatchHandler @ 00626378 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 006260f8 to 007260fb has its CatchHandler @ 00626374 */
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00626104 to 00726107 has its CatchHandler @ 00626370 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 00626110 to 00726113 has its CatchHandler @ 0062636c */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0062611c to 0072611f has its CatchHandler @ 00626368 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 00626128 to 0072612b has its CatchHandler @ 00626364 */
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 00626134 to 00726137 has its CatchHandler @ 00626360 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00626140 to 00726143 has its CatchHandler @ 0062635c */
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 0062614c to 0072614f has its CatchHandler @ 00626358 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 00626158 to 0072615b has its CatchHandler @ 00626354 */
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 00626164 to 00726167 has its CatchHandler @ 00626350 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 00626170 to 00726173 has its CatchHandler @ 0062634c */
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 0062617c to 0072617f has its CatchHandler @ 00626348 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 00626188 to 0072618b has its CatchHandler @ 00626344 */
  return;
}


/* ELF VA 0x0052618c | FUN_0062618c */

void FUN_0062618c(undefined8 *param_1)

{
                    /* try { // try from 00626194 to 00726197 has its CatchHandler @ 00626340 */
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005261a0 | FUN_006261a0 */

void FUN_006261a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
                    /* try { // try from 006261ac to 007261af has its CatchHandler @ 00626338 */
                    /* try { // try from 006261b8 to 007261bb has its CatchHandler @ 00626334 */
                    /* try { // try from 006261c4 to 007261c7 has its CatchHandler @ 00626330 */
                    /* try { // try from 006261d0 to 007261d3 has its CatchHandler @ 0062632c */
                    /* try { // try from 006261dc to 007261df has its CatchHandler @ 00626328 */
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
                    /* try { // try from 006261e8 to 007261eb has its CatchHandler @ 00626324 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xfb;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x7d;
    param_1[1] = param_1[1] ^ 0xf56f05ebe3257dfb;
    *param_1 = *param_1 ^ 0xf56f05ebe3257dfb;
    param_1[3] = param_1[3] ^ 0xf56f05ebe3257dfb;
    param_1[2] = param_1[2] ^ 0xf56f05ebe3257dfb;
                    /* try { // try from 006261f4 to 007261f7 has its CatchHandler @ 00626320 */
    param_1[4] = param_1[4] ^ 0xf56f05ebe3257dfb;
  }
  return;
}


/* ELF VA 0x005261fc | FUN_006261fc */

void FUN_006261fc(void)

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
  
                    /* try { // try from 00626200 to 00726203 has its CatchHandler @ 0062631c */
                    /* try { // try from 0062620c to 0072620f has its CatchHandler @ 00626318 */
                    /* try { // try from 00626218 to 0072621b has its CatchHandler @ 00626314 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00626224 to 00726227 has its CatchHandler @ 00626310 */
                    /* try { // try from 00626230 to 00726233 has its CatchHandler @ 0062630c */
  uStack_68 = 0x2cf6746a7f45b8e8;
  local_70 = 0x11f7426b4b44ace9;
  uStack_58 = 0x759d273b1a2be388;
  uStack_60 = 0x75a6269b444483e9;
  uStack_48 = 0x6b4944b2e8;
                    /* try { // try from 0062623c to 0072623f has its CatchHandler @ 00626308 */
  local_50 = 0x24f6496b79451389;
  uStack_3b = 0xbb7b458ee910f74c;
  uStack_43 = 0x18f747;
  uStack_40 = 0x6b79458de9;
                    /* try { // try from 00626248 to 0072624b has its CatchHandler @ 00626304 */
                    /* try { // try from 00626278 to 0072627b has its CatchHandler @ 006262f4 */
  if (((DAT_0097cca8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cca8), iVar2 != 0)) {
                    /* try { // try from 00626284 to 00726287 has its CatchHandler @ 006262f0 */
                    /* try { // try from 00626290 to 00726293 has its CatchHandler @ 006262ec */
    FUN_006262e4(&DAT_0097d338,&local_70);
                    /* try { // try from 0062629c to 0072629f has its CatchHandler @ 006262e8 */
                    /* try { // try from 006262a8 to 007262ab has its CatchHandler @ 006262e4 */
    __cxa_atexit(FUN_006264dc,&DAT_0097d338,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cca8);
                    /* try { // try from 006262b4 to 007262b7 has its CatchHandler @ 006262e0 */
  }
                    /* try { // try from 00626254 to 00726257 has its CatchHandler @ 00626300 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00626260 to 00726263 has its CatchHandler @ 006262fc */
                    /* try { // try from 0062626c to 0072626f has its CatchHandler @ 006262f8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 006262b4 with catch @ 006262e0 */
  __stack_chk_fail();
}


/* ELF VA 0x005262e4 | FUN_006262e4 */

void FUN_006262e4(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0062629c with catch @ 006262e8 */
                    /* catch() { ... } // from try @ 00626290 with catch @ 006262ec */
  param_1[0x3d] = 1;
                    /* catch() { ... } // from try @ 00626284 with catch @ 006262f0 */
                    /* catch() { ... } // from try @ 00626278 with catch @ 006262f4 */
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0062626c with catch @ 006262f8 */
                    /* catch() { ... } // from try @ 00626260 with catch @ 006262fc */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00626254 with catch @ 00626300 */
                    /* catch() { ... } // from try @ 00626248 with catch @ 00626304 */
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0062623c with catch @ 00626308 */
                    /* catch() { ... } // from try @ 00626230 with catch @ 0062630c */
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00626224 with catch @ 00626310 */
                    /* catch() { ... } // from try @ 00626218 with catch @ 00626314 */
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0062620c with catch @ 00626318 */
                    /* catch() { ... } // from try @ 00626200 with catch @ 0062631c */
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 006261f4 with catch @ 00626320 */
                    /* catch() { ... } // from try @ 006261e8 with catch @ 00626324 */
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 006261dc with catch @ 00626328 */
                    /* catch() { ... } // from try @ 006261d0 with catch @ 0062632c */
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 006261c4 with catch @ 00626330 */
                    /* catch() { ... } // from try @ 006261b8 with catch @ 00626334 */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 006261ac with catch @ 00626338 */
                    /* catch() { ... } // from try @ 006261a0 with catch @ 0062633c */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 00626194 with catch @ 00626340 */
                    /* catch() { ... } // from try @ 00626188 with catch @ 00626344 */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0062617c with catch @ 00626348 */
                    /* catch() { ... } // from try @ 00626170 with catch @ 0062634c */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00626164 with catch @ 00626350 */
                    /* catch() { ... } // from try @ 00626158 with catch @ 00626354 */
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0062614c with catch @ 00626358 */
                    /* catch() { ... } // from try @ 00626140 with catch @ 0062635c */
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 00626134 with catch @ 00626360 */
                    /* catch() { ... } // from try @ 00626128 with catch @ 00626364 */
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0062611c with catch @ 00626368 */
                    /* catch() { ... } // from try @ 00626110 with catch @ 0062636c */
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00626104 with catch @ 00626370 */
                    /* catch() { ... } // from try @ 006260f8 with catch @ 00626374 */
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 006260ec with catch @ 00626378 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 00625ebc with catch @ 0062639c */
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 00625fc4 with catch @ 006263a0 */
                    /* catch() { ... } // from try @ 00625f90 with catch @ 006263a4 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 00625fec with catch @ 006263b4 */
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
                    /* try { // try from 0062640c to 0072645f has its CatchHandler @ 0062640c
                       catch() { ... } // from try @ 0062640c with catch @ 0062640c
                       catch() { ... } // from try @ 00626844 with catch @ 0062640c
                       catch() { ... } // from try @ 00626be4 with catch @ 0062640c */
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
                    /* try { // try from 00626460 to 007264a3 has its CatchHandler @ 00626c38 */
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


/* ELF VA 0x005264dc | FUN_006264dc */

void FUN_006264dc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x35) = 0;
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 006264f0 to 007264fb has its CatchHandler @ 00626c34 */
  return;
}


/* ELF VA 0x005264f4 | FUN_006264f4 */

void FUN_006264f4(void)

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
  uStack_48 = 0x53b5f278;
  local_50 = 0x96387cf936e7be29;
  uStack_3c = 0x8387f344970e7d62;
  uStack_44 = 0x97067d69;
  uStack_40 = 0x5385f347;
  if (((DAT_0097ccc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097ccc0), iVar2 != 0)) {
    FUN_006265d4(&DAT_0097cfe5,&local_50);
    __cxa_atexit(FUN_006266c4,&DAT_0097cfe5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ccc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005265d4 | FUN_006265d4 */

void FUN_006265d4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00626688 to 0072668b has its CatchHandler @ 00626c20 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x005266c4 | FUN_006266c4 */

void FUN_006266c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005266d8 | FUN_006266d8 */

void FUN_006266d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
                    /* try { // try from 006266f8 to 007266fb has its CatchHandler @ 00626c28 */
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
                    /* try { // try from 00626718 to 0072671b has its CatchHandler @ 00626c30 */
    param_1[1] = param_1[1] ^ 0x47bbadd9833723f9;
    *param_1 = *param_1 ^ 0x47bbadd9833723f9;
    param_1[2] = param_1[2] ^ 0x47bbadd9833723f9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x833723f9;
  }
  return;
}


/* ELF VA 0x00526730 | FUN_00626730 */

void FUN_00626730(void)

{
  int iVar1;
  
                    /* try { // try from 00626738 to 0072673b has its CatchHandler @ 00626c2c */
  if (((DAT_0097ccd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097ccd8), iVar1 != 0)) {
    DAT_0097c90c = 1;
    DAT_0097c908 = 0x3bedcbf9;
    __cxa_atexit(FUN_006267e8,&DAT_0097c908,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097ccd8);
    return;
  }
  return;
}


/* ELF VA 0x005267b8 | FUN_006267b8 */

void FUN_006267b8(uint *param_1)

{
                    /* try { // try from 006267c0 to 007267c7 has its CatchHandler @ 00626c24 */
  if ((char)param_1[1] != '\0') {
                    /* try { // try from 006267cc to 007267db has its CatchHandler @ 00626c1c */
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x3b4b4b1b;
  }
  return;
}


/* ELF VA 0x005267e8 | FUN_006267e8 */

void FUN_006267e8(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005267f4 | FUN_006267f4 */

void FUN_006267f4(void)

{
  int iVar1;
  
  if (((DAT_0097ccf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097ccf0), iVar1 != 0)) {
                    /* try { // try from 0062683c to 00726843 has its CatchHandler @ 00626c18 */
                    /* try { // try from 00626844 to 00726877 has its CatchHandler @ 0062640c */
    DAT_0097ce36 = 1;
    DAT_0097ce28 = 0x42ba71c04fac344a;
    DAT_0097ce30 = 0x44ad7044;
    DAT_0097ce34 = 0x3cb;
    __cxa_atexit(FUN_006268ec,&DAT_0097ce28,&PTR_LOOP_008764b0);
                    /* try { // try from 00626878 to 0072687b has its CatchHandler @ 00626c04 */
    FUN_00850a04(&DAT_0097ccf0);
    return;
  }
  return;
}


/* ELF VA 0x0052688c | FUN_0062688c */

void FUN_0062688c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xaf;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 3;
    *param_1 = *param_1 ^ 0x31d103af2ddf1769;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x2ddf1769;
  }
  return;
}


/* ELF VA 0x005268ec | FUN_006268ec */

void FUN_006268ec(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005268fc | FUN_006268fc */

void FUN_006268fc(void)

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
  uStack_58 = 0x29e776dc86f81ae3;
  local_60 = 0x29f7777d77d340b2;
  uStack_48 = 0xd186fb1ae5;
  uStack_50 = 0x29d777e387c41bed;
                    /* try { // try from 00626938 to 0072693b has its CatchHandler @ 00626bf4 */
  uStack_3b = 0x5ddca84a8c79b424;
  local_43 = 0x79b487;
  uStack_40 = 0x8cd6a87e8d;
  if (((DAT_0097cd08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cd08), iVar2 != 0)) {
    FUN_006269dc(&DAT_0097d218,&local_60);
    __cxa_atexit(FUN_00626b54,&DAT_0097d218,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cd08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005269dc | FUN_006269dc */

void FUN_006269dc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00626a24 to 00726a27 has its CatchHandler @ 00626be4 */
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


/* ELF VA 0x00526b54 | FUN_00626b54 */

void FUN_00626b54(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00526b68 | FUN_00626b68 */

void FUN_00626b68(float param_1,float param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_80 = param_1;
  fStack_7c = param_2;
  fVar4 = (float)FUN_007cb2b8();
  fVar6 = fVar4 * 0.78;
                    /* try { // try from 00626bdc to 00726be3 has its CatchHandler @ 00626c18 */
  fVar7 = (float)(int)(fVar4 * 1.5);
  uVar3 = FUN_007cb2a4();
                    /* catch() { ... } // from try @ 00626a24 with catch @ 00626be4
                       try { // try from 00626be4 to 00726c63 has its CatchHandler @ 0062640c */
                    /* catch() { ... } // from try @ 00626938 with catch @ 00626bf4 */
  fVar5 = (float)FUN_007eaa04(fVar6,0x7f7fffff,0,uVar3,param_5,0,0);
                    /* catch() { ... } // from try @ 00626878 with catch @ 00626c04 */
  fStack_84 = fVar7 + param_2;
                    /* catch() { ... } // from try @ 0062683c with catch @ 00626c18
                       catch() { ... } // from try @ 00626bdc with catch @ 00626c18 */
                    /* catch() { ... } // from try @ 006267cc with catch @ 00626c1c */
                    /* catch() { ... } // from try @ 00626688 with catch @ 00626c20 */
                    /* catch() { ... } // from try @ 006267c0 with catch @ 00626c24 */
                    /* catch() { ... } // from try @ 006266f8 with catch @ 00626c28 */
                    /* catch() { ... } // from try @ 00626738 with catch @ 00626c2c */
                    /* catch() { ... } // from try @ 00626718 with catch @ 00626c30 */
                    /* catch() { ... } // from try @ 006264f0 with catch @ 00626c34 */
                    /* catch() { ... } // from try @ 00626460 with catch @ 00626c38 */
  local_88 = param_1 + (float)(int)(fVar5 + fVar7 * 0.95 + fVar4 * 0.55);
  uVar2 = FUN_005ad380(0x3f666666,&DAT_0019aa2c);
  FUN_007da43c(fVar7 * 0.5,param_3,&local_80,&local_88,uVar2,0);
  uVar2 = FUN_005ad380(0x3f333333,param_6);
  FUN_007da364(fVar7 * 0.5,0x3f800000,param_3,&local_80,&local_88,uVar2,0);
  fVar4 = local_80 + fVar7 * 0.55;
  fVar5 = fStack_7c + fVar7 * 0.5;
  uVar2 = FUN_005ad380(0x3f800000,param_6);
  FUN_005ad71c(fVar4,fVar5,fVar6,param_3,param_4,uVar2);
  uVar3 = FUN_007cb2a4();
  local_90 = local_80 + fVar7 * 0.95;
  fStack_8c = (float)(int)((fVar7 - fVar6) * 0.5) + fStack_7c;
  uVar2 = FUN_005ad380(0x3f800000,param_6);
  FUN_007dac98(fVar6,0,param_3,uVar3,&local_90,uVar2,param_5,0,0);
  if (*(long *)(lVar1 + 0x28) == local_78) {
                    /* try { // try from 00626d58 to 00726e63 has its CatchHandler @ 00626d58
                       catch(type#1 @ 00000000) { ... } // from try @ 00626d58 with catch @ 00626d58
                       catch(type#1 @ 00000000) { ... } // from try @ 00626e6c with catch @ 00626d58
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00526d70 | FUN_00626d70 */

void FUN_00626d70(undefined8 *param_1)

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


/* ELF VA 0x00526df8 | FUN_00626df8 */

void FUN_00626df8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe45ad7abfc92c54;
  local_40 = 0xfd7ff1eda99603b;
  local_30 = 0x6fc72c67;
                    /* try { // try from 00626e6c to 00726e73 has its CatchHandler @ 00626d58 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00626e64 with catch @ 00626e70
                        */
                    /* catch() { ... } // from try @ 00626ec0 with catch @ 00626e74 */
  if (((DAT_0097cd20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cd20), iVar2 != 0)) {
    FUN_00626edc(&DAT_0097cebc,&local_40);
    __cxa_atexit(FUN_00626f8c,&DAT_0097cebc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cd20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00626e64 to 00726e6b has its CatchHandler @ 00626e70 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00526edc | FUN_00626edc */

void FUN_00626edc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00626ebc with catch @ 00626f7c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x00526f8c | FUN_00626f8c */

void FUN_00626f8c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00526f9c | FUN_00626f9c */

void FUN_00626f9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xdff77dcf6f49fdeb;
    *param_1 = *param_1 ^ 0xdff77dcf6f49fdeb;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x6f49fdeb;
  }
  return;
}


/* ELF VA 0x00526fe0 | FUN_00626fe0 */

void FUN_00626fe0(void)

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
  uStack_48 = 0x7f393284;
  local_50 = 0x3c4236af1a6b7ed5;
  uStack_3c = 0xaf0b33b83d743734;
  uStack_44 = 0x3d7c373f;
  uStack_40 = 0x7f0933bb;
  if (((DAT_0097cd38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cd38), iVar2 != 0)) {
    FUN_006270c0(&DAT_0097d002,&local_50);
    __cxa_atexit(FUN_006271b0,&DAT_0097d002,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cd38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005270c0 | FUN_006270c0 */

void FUN_006270c0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00627160 to 0072720f has its CatchHandler @ 00627160
                       catch() { ... } // from try @ 00627160 with catch @ 00627160
                       catch() { ... } // from try @ 00627230 with catch @ 00627160
                       catch() { ... } // from try @ 00627710 with catch @ 00627160
                       catch() { ... } // from try @ 00627840 with catch @ 00627160
                       catch() { ... } // from try @ 00627850 with catch @ 00627160 */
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


/* ELF VA 0x005271b0 | FUN_006271b0 */

void FUN_006271b0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005271c4 | FUN_006271c4 */

void FUN_006271c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xedc1e78fafbbe305;
    *param_1 = *param_1 ^ 0xedc1e78fafbbe305;
                    /* try { // try from 00627210 to 0072722f has its CatchHandler @ 00627870 */
    param_1[2] = param_1[2] ^ 0xedc1e78fafbbe305;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xafbbe305;
  }
  return;
}


/* ELF VA 0x0052721c | FUN_0062721c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0062721c(void)

{
  int iVar1;
  
                    /* try { // try from 00627230 to 007272c3 has its CatchHandler @ 00627160 */
  if (((DAT_0097cd50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097cd50), iVar1 != 0)) {
    uRam000000000097ce58 = 0x1536ff9420bc3e7;
    _DAT_0097ce50 = 0xb5835df8450be1e7;
    __cxa_atexit(FUN_0035b4cc,&DAT_0097ce50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cd50);
    return;
  }
  return;
}


/* ELF VA 0x00527298 | FUN_00627298 */

void FUN_00627298(void)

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
  uStack_48 = 0xc33812;
                    /* try { // try from 006272c4 to 007272cb has its CatchHandler @ 0062780c */
  local_50 = 0x96841953abd3607c;
  uStack_3d = 0x414f13a59719c95b;
  uStack_45 = 0x979a19c35b;
  uStack_40 = 0xf3392d;
  if (((DAT_0097cd68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cd68), iVar2 != 0)) {
    FUN_00627378(&DAT_0097cfac,&local_50);
    __cxa_atexit(FUN_00627460,&DAT_0097cfac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cd68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00527378 | FUN_00627378 */

void FUN_00627378(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00627380 to 007273bb has its CatchHandler @ 00627818 */
  param_1[0x1b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 006273c8 to 007273cf has its CatchHandler @ 00627804 */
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
  return;
}


/* ELF VA 0x00527460 | FUN_00627460 */

void FUN_00627460(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00527474 | FUN_00627474 */

void FUN_00627474(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x93;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xe9;
    param_1[1] = param_1[1] ^ 0x4727c9738b41e993;
    *param_1 = *param_1 ^ 0x4727c9738b41e993;
    param_1[2] = param_1[2] ^ 0x4727c9738b41e993;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x41;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x005274e0 | FUN_006274e0 */

void FUN_006274e0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x979519cb5bc33829;
  local_40 = 0x97b71953abd9687c;
  local_30 = 0x8bf1392e;
  if (((DAT_0097cd80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cd80), iVar2 != 0)) {
                    /* try { // try from 0062756c to 00727583 has its CatchHandler @ 006277ec */
    FUN_006275c4(&DAT_0097ced1,&local_40);
    __cxa_atexit(FUN_00627674,&DAT_0097ced1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cd80);
                    /* try { // try from 00627594 to 0072759f has its CatchHandler @ 006277d4 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00627548 to 00727553 has its CatchHandler @ 006277f0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006275c0 to 007275c7 has its CatchHandler @ 00627814 */
  __stack_chk_fail();
}


/* ELF VA 0x005275c4 | FUN_006275c4 */

void FUN_006275c4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
                    /* try { // try from 006275d4 to 007275e7 has its CatchHandler @ 006277e8 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00627614 to 00727627 has its CatchHandler @ 006277e4 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00627654 to 00727667 has its CatchHandler @ 006277dc */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x00527674 | FUN_00627674 */

void FUN_00627674(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00527684 | FUN_00627684 */

void FUN_00627684(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
                    /* try { // try from 00627694 to 007276a7 has its CatchHandler @ 006277d8 */
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x4727c9738b41e993;
    *param_1 = *param_1 ^ 0x4727c9738b41e993;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x8b41e993;
  }
  return;
}


/* ELF VA 0x005276c8 | FUN_006276c8 */

void FUN_006276c8(void)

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
  uStack_48 = 0x3812;
                    /* try { // try from 006276f8 to 0072770f has its CatchHandler @ 006277e0 */
  local_50 = 0x96841953abd8697c;
  uStack_3e = 0xe91f96a518cb5bf3;
  uStack_46 = 0x979a19c35bc3;
  uStack_40 = 0x392d;
  if (((DAT_0097cd98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cd98), iVar2 != 0)) {
    FUN_006277a8(&DAT_0097cf91,&local_50);
    __cxa_atexit(FUN_00627888,&DAT_0097cf91,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cd98);
  }
                    /* try { // try from 00627710 to 00727837 has its CatchHandler @ 00627160 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005277a8 | FUN_006277a8 */

void FUN_006277a8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00627594 with catch @ 006277d4 */
                    /* catch() { ... } // from try @ 00627694 with catch @ 006277d8 */
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00627654 with catch @ 006277dc */
                    /* catch() { ... } // from try @ 006276f8 with catch @ 006277e0 */
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00627614 with catch @ 006277e4 */
                    /* catch() { ... } // from try @ 006275d4 with catch @ 006277e8 */
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0062756c with catch @ 006277ec */
                    /* catch() { ... } // from try @ 00627548 with catch @ 006277f0 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 006273c8 with catch @ 00627804 */
                    /* catch() { ... } // from try @ 006275ac with catch @ 00627808 */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 006272c4 with catch @ 0062780c */
                    /* catch() { ... } // from try @ 006274e0 with catch @ 00627810 */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 006275c0 with catch @ 00627814 */
                    /* catch() { ... } // from try @ 00627380 with catch @ 00627818 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00627838 to 0072783f has its CatchHandler @ 00627848 */
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 00627840 to 0072784b has its CatchHandler @ 00627160 */
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 00627838 with catch @ 00627848 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0062784c to 0072784f has its CatchHandler @ 0062786c */
                    /* try { // try from 00627850 to 007278ab has its CatchHandler @ 00627160 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 0062784c with catch @ 0062786c */
                    /* catch() { ... } // from try @ 00627210 with catch @ 00627870 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  return;
}


/* ELF VA 0x00527888 | FUN_00627888 */

void FUN_00627888(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0052789c | FUN_0062789c */

void FUN_0062789c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* try { // try from 006278ac to 00727903 has its CatchHandler @ 006278ac
                       catch() { ... } // from try @ 006278ac with catch @ 006278ac
                       catch() { ... } // from try @ 00627af4 with catch @ 006278ac */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x93;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xe9;
    param_1[1] = param_1[1] ^ 0x4727c9738b41e993;
    *param_1 = *param_1 ^ 0x4727c9738b41e993;
    param_1[2] = param_1[2] ^ 0x4727c9738b41e993;
  }
  return;
}


/* ELF VA 0x005278f8 | FUN_006278f8 */

void FUN_006278f8(void)

{
  int iVar1;
  
                    /* try { // try from 00627904 to 00727907 has its CatchHandler @ 00627c20 */
  if (((DAT_0097cdb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097cdb0), iVar1 != 0)) {
    DAT_0097cdf0 = 1;
    DAT_0097cde8 = 0x87a2cbe4bc818e77;
    __cxa_atexit(FUN_006279a4,&DAT_0097cde8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cdb0);
    return;
  }
  return;
}


/* ELF VA 0x0052797c | FUN_0062797c */

void FUN_0062797c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x87d1a78dddf5eb13;
  }
  return;
}


/* ELF VA 0x005279a4 | FUN_006279a4 */

void FUN_006279a4(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x005279b0 | FUN_006279b0 */

void FUN_006279b0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* try { // try from 006279b4 to 007279b7 has its CatchHandler @ 00627c08 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xfd392b031d;
                    /* try { // try from 006279d4 to 007279d7 has its CatchHandler @ 00627bf0 */
  local_50 = 0x73069f0d322b1c1d;
  uStack_3b = 0xdd012a081d4e0701;
  uStack_43 = 0x2368f1;
  uStack_40 = 0x6d53416d73;
  if (((DAT_0097cdc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cdc8), iVar2 != 0)) {
    FUN_00627a90(&DAT_0097d03d,&local_50);
                    /* try { // try from 00627a4c to 00727a4f has its CatchHandler @ 00627bcc */
    __cxa_atexit(FUN_00627b88,&DAT_0097d03d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cdc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00527a90 | FUN_00627a90 */

void FUN_00627a90(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00627af0 to 00727af3 has its CatchHandler @ 00627bbc */
  param_1[10] = param_2[10];
                    /* try { // try from 00627af4 to 00727c37 has its CatchHandler @ 006278ac */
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


/* ELF VA 0x00527b88 | FUN_00627b88 */

void FUN_00627b88(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00527b9c | FUN_00627b9c */

void FUN_00627b9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
                    /* catch() { ... } // from try @ 00627af0 with catch @ 00627bbc */
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
                    /* catch() { ... } // from try @ 00627a4c with catch @ 00627bcc */
    param_1[1] = param_1[1] ^ 0xf3d721dd83fbbdcd;
    *param_1 = *param_1 ^ 0xf3d721dd83fbbdcd;
                    /* catch() { ... } // from try @ 006279d4 with catch @ 00627bf0 */
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xdd;
    param_1[2] = param_1[2] ^ 0xf3d721dd83fbbdcd;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x83fbbdcd;
  }
  return;
}


/* ELF VA 0x00527c00 | FUN_00627c00 */

void FUN_00627c00(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* catch() { ... } // from try @ 006279b4 with catch @ 00627c08 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00627904 with catch @ 00627c20 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x414f68dbe0;
  local_50 = 0xf9bb8fdfbf6480be;
  uStack_3b = 0xffe6a17b3c4c067c;
  uStack_43 = 0xf9978f;
  uStack_40 = 0x734e57dae9;
  if (((DAT_0097cde0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097cde0), iVar2 != 0)) {
    FUN_00464cc8(&DAT_0097d05b,&local_50);
    __cxa_atexit(FUN_00464dc0,&DAT_0097d05b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097cde0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00527ce0 | _INIT_55 */

void _INIT_55(void)

{
  int iVar1;
  
  DAT_0097d1b8 = 0x3f800000;
  DAT_0097d1b0 = 0;
  DAT_0097d1a8 = 0;
  DAT_0097d1a0 = 0;
  DAT_0097d198 = 0;
  __cxa_atexit(FUN_0061a884,&DAT_0097d198,&PTR_LOOP_008764b0);
  if (((DAT_0097c928 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097c928), iVar1 != 0)) {
    FUN_006213d8();
    FUN_00621568(&DAT_0097ce94);
    DAT_0097c920 = &DAT_0097ce94;
    FUN_00850a04(&DAT_0097c928);
  }
  DAT_0097cf48 = 0;
  DAT_0097cf58 = 0;
  DAT_0097c910 = DAT_0097c920;
  DAT_0097cf50 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0097cf48,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005e9a34,&DAT_0097ce40,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00527dd4 | FUN_00627dd4 */

void FUN_00627dd4(long param_1)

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


/* ELF VA 0x00527e30 | FUN_00627e30 */

void FUN_00627e30(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x40);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  plVar2 = *(long **)(param_1 + 0x28);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 0x10);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    plVar2 = *(long **)(param_1 + 0x10);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x00527efc | FUN_00627efc */

undefined8 FUN_00627efc(void)

{
  undefined8 uVar1;
  
  if ((DAT_0097d7bc & 1) == 0) {
    return 0;
  }
  uVar1 = FUN_006424dc();
  return uVar1;
}


/* ELF VA 0x00527f1c | FUN_00627f1c */

void FUN_00627f1c(undefined8 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0086d200(param_1,&DAT_0097d7c0);
  if ((uVar1 & 1) != ((uint)param_1 & 1)) {
    FUN_0086d2f0(1,&DAT_0097d7d0);
  }
  return;
}


/* ELF VA 0x00527f68 | FUN_00627f68 */

void FUN_00627f68(void)

{
  FUN_0086d2f0(1,&DAT_0097d7d4);
  return;
}


/* ELF VA 0x00527f90 | FUN_00627f90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00627f90(byte *param_1)

{
  ulong uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  byte *pbVar6;
  
  FUN_00828d90(&DAT_0097e028);
  FUN_006286d4(param_1,&DAT_0097e4e8);
  if ((DAT_0097d7bc & 1) == 0) {
    bVar3 = 0;
  }
  else {
    bVar3 = FUN_006424dc();
  }
  *param_1 = bVar3 & 1;
  param_1[1] = DAT_0097d7c0 & 1;
  if (param_1[3] == 0) {
    param_1[3] = DAT_0097d7c4 & 1;
  }
  else {
    param_1[3] = 1;
  }
  if ((DAT_0097d7c4 & 1) != 0) {
    if (((DAT_0097d990 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097d990), iVar4 != 0)) {
      FUN_0062dd80();
      FUN_0062df40(&DAT_0097df0d);
      DAT_0097d988 = &DAT_0097df0d;
      FUN_00850a04(&DAT_0097d990);
    }
    thunk_FUN_00826214(param_1 + 8,DAT_0097d988);
  }
  iVar4 = FUN_004a4ab4();
  bVar2 = false;
  if ((DAT_0097d7d8 != 0) && (param_1[1] != 0)) {
    bVar2 = (uint)(iVar4 - DAT_0097d7d8) < 500;
  }
  param_1[2] = bVar2;
  if ((param_1[1] != 0) && (*param_1 != 0)) {
    pbVar6 = param_1 + 0x20;
    uVar1 = (ulong)(*pbVar6 >> 1);
    if ((*pbVar6 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 0x28);
    }
    if (uVar1 == 0) {
      if (((DAT_0097d7c4 & 1) == 0) && ((DAT_0093ca90 & 1) == 0)) {
        param_1[3] = 0;
        if (((DAT_0097d9a8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097d9a8), iVar4 != 0)) {
          FUN_0062df7c();
          if (DAT_0097e131 != '\0') {
            DAT_0097e131 = '\0';
            _DAT_0097e100 = _DAT_0097e100 ^ 0xe357e1df0b07fb99;
            uRam000000000097e108 = uRam000000000097e108 ^ 0xe357e1df0b07fb99;
            _DAT_0097e110 = _DAT_0097e110 ^ 0xe357e1df0b07fb99;
            uRam000000000097e118 = uRam000000000097e118 ^ 0xe357e1df0b07fb99;
            _DAT_0097e120 = _DAT_0097e120 ^ 0xe357e1df0b07fb99;
            uRam000000000097e128 = uRam000000000097e128 ^ 0xe357e1df0b07fb99;
            DAT_0097e130 = DAT_0097e130 ^ 0x99;
          }
          DAT_0097d9a0 = &DAT_0097e100;
          FUN_00850a04(&DAT_0097d9a8);
        }
        thunk_FUN_00826214(param_1 + 8,DAT_0097d9a0);
        if (((DAT_0097d9c0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097d9c0), iVar4 != 0)) {
          FUN_0062e214();
          if (DAT_0097e767 != '\0') {
            DAT_0097e708 = DAT_0097e708 ^ 0xb9a305ab99cb5937;
            DAT_0097e710 = DAT_0097e710 ^ 0xb9a305ab99cb5937;
            DAT_0097e760 = DAT_0097e760 ^ 0x37;
            DAT_0097e718 = DAT_0097e718 ^ 0xb9a305ab99cb5937;
            DAT_0097e720 = DAT_0097e720 ^ 0xb9a305ab99cb5937;
            DAT_0097e767 = '\0';
            DAT_0097e728 = DAT_0097e728 ^ 0xb9a305ab99cb5937;
            DAT_0097e730 = DAT_0097e730 ^ 0xb9a305ab99cb5937;
            DAT_0097e761 = DAT_0097e761 ^ 0x59;
            DAT_0097e762 = DAT_0097e762 ^ 0xcb;
            DAT_0097e738 = DAT_0097e738 ^ 0xb9a305ab99cb5937;
            DAT_0097e740 = DAT_0097e740 ^ 0xb9a305ab99cb5937;
            DAT_0097e763 = DAT_0097e763 ^ 0x99;
            DAT_0097e764 = DAT_0097e764 ^ 0xab;
            DAT_0097e748 = DAT_0097e748 ^ 0xb9a305ab99cb5937;
            DAT_0097e750 = DAT_0097e750 ^ 0xb9a305ab99cb5937;
            DAT_0097e758 = DAT_0097e758 ^ 0xb9a305ab99cb5937;
            DAT_0097e765 = DAT_0097e765 ^ 5;
            DAT_0097e766 = DAT_0097e766 ^ 0xa3;
          }
          DAT_0097d9b8 = &DAT_0097e708;
          FUN_00850a04(&DAT_0097d9c0);
        }
        thunk_FUN_00826214(pbVar6,DAT_0097d9b8);
      }
      else if (param_1[3] == 0 && param_1[2] == 0) {
        if ((DAT_0097d7dc == 0) || (2000 < (uint)(iVar4 - DAT_0097d7dc))) {
          if (((DAT_0097d9d8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097d9d8), iVar4 != 0)) {
            FUN_0062e628();
            if (DAT_0097e8b0 != '\0') {
              DAT_0097e8b0 = '\0';
              DAT_0097e848 = DAT_0097e848 ^ 0x597f03bbbfed693f;
              DAT_0097e850 = DAT_0097e850 ^ 0x597f03bbbfed693f;
              DAT_0097e858 = DAT_0097e858 ^ 0x597f03bbbfed693f;
              DAT_0097e860 = DAT_0097e860 ^ 0x597f03bbbfed693f;
              DAT_0097e870 = DAT_0097e870 ^ 0x597f03bbbfed693f;
              DAT_0097e868 = DAT_0097e868 ^ 0x597f03bbbfed693f;
              DAT_0097e880 = DAT_0097e880 ^ 0x597f03bbbfed693f;
              DAT_0097e878 = DAT_0097e878 ^ 0x597f03bbbfed693f;
              DAT_0097e888 = DAT_0097e888 ^ 0x597f03bbbfed693f;
              DAT_0097e890 = DAT_0097e890 ^ 0x597f03bbbfed693f;
              DAT_0097e898 = DAT_0097e898 ^ 0x597f03bbbfed693f;
                    /* try { // try from 00628538 to 007285bb has its CatchHandler @ 00628538
                       catch() { ... } // from try @ 00628538 with catch @ 00628538
                       catch() { ... } // from try @ 00628830 with catch @ 00628538 */
              DAT_0097e8a0 = DAT_0097e8a0 ^ 0x597f03bbbfed693f;
              DAT_0097e8a8 = DAT_0097e8a8 ^ 0x597f03bbbfed693f;
            }
            DAT_0097d9d0 = &DAT_0097e848;
            FUN_00850a04(&DAT_0097d9d8);
          }
          thunk_FUN_00826214(param_1 + 8,DAT_0097d9d0);
        }
        else if ((DAT_0097d7e0 == 0) || (2000 < (uint)(iVar4 - DAT_0097d7e0))) {
          if (((DAT_0097d9f0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097d9f0), iVar4 != 0)) {
            FUN_0062e6dc();
            if (DAT_0097e847 != '\0') {
              DAT_0097e847 = '\0';
              _DAT_0097e7e0 = _DAT_0097e7e0 ^ 0x77c18dbd1df3eda3;
              uRam000000000097e7e8 = uRam000000000097e7e8 ^ 0x77c18dbd1df3eda3;
                    /* try { // try from 006285bc to 007285bf has its CatchHandler @ 006289d0 */
              _DAT_0097e7f0 = _DAT_0097e7f0 ^ 0x77c18dbd1df3eda3;
              uRam000000000097e7f8 = uRam000000000097e7f8 ^ 0x77c18dbd1df3eda3;
              DAT_0097e83f._5_1_ = DAT_0097e83f._5_1_ ^ 0xbd;
              DAT_0097e83f._1_4_ = DAT_0097e83f._1_4_ ^ 0x1df3eda3;
              _DAT_0097e800 = _DAT_0097e800 ^ 0x77c18dbd1df3eda3;
              uRam000000000097e808 = uRam000000000097e808 ^ 0x77c18dbd1df3eda3;
              _DAT_0097e810 = _DAT_0097e810 ^ 0x77c18dbd1df3eda3;
              uRam000000000097e818 = uRam000000000097e818 ^ 0x77c18dbd1df3eda3;
              _DAT_0097e820 = _DAT_0097e820 ^ 0x77c18dbd1df3eda3;
              uRam000000000097e828 = uRam000000000097e828 ^ 0x77c18dbd1df3eda3;
              _DAT_0097e830 = _DAT_0097e830 ^ 0x77c18dbd1df3eda3;
              uRam000000000097e838 = uRam000000000097e838 ^ 0x77c18dbd1df3eda3;
              DAT_0097e83f._6_1_ = DAT_0097e83f._6_1_ ^ 0x8d;
              DAT_0097e83f._7_1_ = DAT_0097e83f._7_1_ ^ 0xc1;
            }
                    /* try { // try from 00628610 to 00728623 has its CatchHandler @ 006289d4 */
            DAT_0097d9e8 = &DAT_0097e7e0;
            FUN_00850a04(&DAT_0097d9f0);
          }
          thunk_FUN_00826214(param_1 + 8,DAT_0097d9e8);
        }
        else {
          if (DAT_0097d7e4 < 3) {
            if (DAT_0097d7e4 == 1) {
              uVar5 = FUN_00628800();
              thunk_FUN_00826214(pbVar6,uVar5);
            }
            else if (DAT_0097d7e4 == 2) {
              uVar5 = FUN_006288f8();
              thunk_FUN_00826214(pbVar6,uVar5);
            }
          }
          else if (DAT_0097d7e4 == 3) {
            uVar5 = FUN_00628a2c();
            thunk_FUN_00826214(pbVar6,uVar5);
          }
          else if (DAT_0097d7e4 == 4) {
            uVar5 = FUN_00628b40();
            thunk_FUN_00826214(pbVar6,uVar5);
          }
          else if (DAT_0097d7e4 == 5) {
            uVar5 = FUN_00628c84();
            thunk_FUN_00826214(pbVar6,uVar5);
          }
          uVar1 = (ulong)(param_1[0x20] >> 1);
          if ((param_1[0x20] & 1) != 0) {
            uVar1 = *(ulong *)(param_1 + 0x28);
          }
          if (uVar1 != 0) {
            uVar5 = FUN_00628db0();
            thunk_FUN_00826214(param_1 + 8,uVar5);
          }
        }
      }
    }
  }
  if (((param_1[1] == 0) && (*param_1 != 0)) && (param_1[3] == 0)) {
    if (((DAT_0097da98 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097da98), iVar4 != 0)) {
      FUN_0062f9c4();
      FUN_0062fb84(&DAT_0097df26);
      DAT_0097da90 = &DAT_0097df26;
      FUN_00850a04(&DAT_0097da98);
    }
    thunk_FUN_00826214(param_1 + 8,DAT_0097da90);
  }
  FUN_00828dbc(&DAT_0097e028);
  return;
}


/* ELF VA 0x005286d4 | FUN_006286d4 */

void FUN_006286d4(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
                    /* try { // try from 006286ec to 007286ef has its CatchHandler @ 006289b8 */
  *param_1 = *param_2;
                    /* try { // try from 006286fc to 0072870b has its CatchHandler @ 006289d4 */
  if ((*(byte *)(param_2 + 2) & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 4);
    uVar2 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 4) = uVar3;
    *(undefined8 *)(param_1 + 2) = uVar2;
    bVar1 = *(byte *)(param_2 + 8);
  }
  else {
    FUN_002f188c(param_1 + 2,*(undefined8 *)(param_2 + 6),*(undefined8 *)(param_2 + 4));
    bVar1 = *(byte *)(param_2 + 8);
  }
  if ((bVar1 & 1) == 0) {
                    /* try { // try from 0062877c to 0072877f has its CatchHandler @ 006289a0 */
    uVar3 = *(undefined8 *)(param_2 + 10);
    uVar2 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 10) = uVar3;
    *(undefined8 *)(param_1 + 8) = uVar2;
    bVar1 = *(byte *)(param_2 + 0xe);
  }
  else {
                    /* try { // try from 00628728 to 0072872b has its CatchHandler @ 006289b4 */
    FUN_002f188c(param_1 + 8,*(undefined8 *)(param_2 + 0xc),*(undefined8 *)(param_2 + 10));
    bVar1 = *(byte *)(param_2 + 0xe);
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x10);
    uVar2 = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    *(undefined8 *)(param_1 + 0xe) = uVar2;
    return;
  }
  FUN_002f188c(param_1 + 0xe,*(undefined8 *)(param_2 + 0x12),*(undefined8 *)(param_2 + 0x10));
  return;
}


/* ELF VA 0x00528800 | FUN_00628800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00628800(void)

{
  int iVar1;
  
  if (((DAT_0097da08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097da08), iVar1 != 0)) {
    FUN_0062e790();
    if (DAT_0097e644 != '\0') {
      DAT_0097e644 = '\0';
      _DAT_0097e5f0 = _DAT_0097e5f0 ^ 0x34f63d951f799d7;
      uRam000000000097e5f8 = uRam000000000097e5f8 ^ 0x34f63d951f799d7;
      _DAT_0097e600 = _DAT_0097e600 ^ 0x34f63d951f799d7;
      uRam000000000097e608 = uRam000000000097e608 ^ 0x34f63d951f799d7;
      _DAT_0097e610 = _DAT_0097e610 ^ 0x34f63d951f799d7;
      uRam000000000097e618 = uRam000000000097e618 ^ 0x34f63d951f799d7;
      _DAT_0097e620 = _DAT_0097e620 ^ 0x34f63d951f799d7;
      uRam000000000097e628 = uRam000000000097e628 ^ 0x34f63d951f799d7;
      _DAT_0097e630 = _DAT_0097e630 ^ 0x34f63d951f799d7;
      uRam000000000097e638 = uRam000000000097e638 ^ 0x34f63d951f799d7;
      DAT_0097e640 = DAT_0097e640 ^ 0x51f799d7;
    }
    DAT_0097da00 = &DAT_0097e5f0;
    FUN_00850a04(&DAT_0097da08);
    return DAT_0097da00;
  }
                    /* try { // try from 0062882c to 0072882f has its CatchHandler @ 00628990 */
                    /* try { // try from 00628830 to 007289ff has its CatchHandler @ 00628538 */
  return DAT_0097da00;
}


/* ELF VA 0x005288f8 | FUN_006288f8 */

undefined8 * FUN_006288f8(void)

{
  int iVar1;
  
  if (((DAT_0097da20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097da20), iVar1 != 0)) {
    FUN_0062eb50();
    if (DAT_0097e703 != '\0') {
      DAT_0097e6a8 = DAT_0097e6a8 ^ 0xbb277d118187c1a1;
      DAT_0097e6b0 = DAT_0097e6b0 ^ 0xbb277d118187c1a1;
      DAT_0097e700 = DAT_0097e700 ^ 0xa1;
      DAT_0097e6b8 = DAT_0097e6b8 ^ 0xbb277d118187c1a1;
      DAT_0097e6c0 = DAT_0097e6c0 ^ 0xbb277d118187c1a1;
      DAT_0097e6d0 = DAT_0097e6d0 ^ 0xbb277d118187c1a1;
                    /* catch() { ... } // from try @ 0062882c with catch @ 00628990 */
      DAT_0097e6c8 = DAT_0097e6c8 ^ 0xbb277d118187c1a1;
                    /* catch() { ... } // from try @ 0062877c with catch @ 006289a0 */
      DAT_0097e701 = DAT_0097e701 ^ 0xc1;
      DAT_0097e702 = DAT_0097e702 ^ 0x87;
                    /* catch() { ... } // from try @ 00628728 with catch @ 006289b4 */
                    /* catch() { ... } // from try @ 006286ec with catch @ 006289b8 */
      DAT_0097e6e0 = DAT_0097e6e0 ^ 0xbb277d118187c1a1;
                    /* catch() { ... } // from try @ 0062865c with catch @ 006289bc */
      DAT_0097e6d8 = DAT_0097e6d8 ^ 0xbb277d118187c1a1;
      DAT_0097e703 = '\0';
                    /* catch() { ... } // from try @ 00628650 with catch @ 006289cc */
      DAT_0097e6e8 = DAT_0097e6e8 ^ 0xbb277d118187c1a1;
                    /* catch() { ... } // from try @ 006285bc with catch @ 006289d0 */
      DAT_0097e6f0 = DAT_0097e6f0 ^ 0xbb277d118187c1a1;
                    /* catch() { ... } // from try @ 00628610 with catch @ 006289d4
                       catch() { ... } // from try @ 006286fc with catch @ 006289d4 */
      DAT_0097e6f8 = DAT_0097e6f8 ^ 0xbb277d118187c1a1;
    }
    DAT_0097da18 = &DAT_0097e6a8;
    FUN_00850a04(&DAT_0097da20);
    return DAT_0097da18;
  }
  return DAT_0097da18;
}


/* ELF VA 0x00528a2c | FUN_00628a2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00628a2c(void)

{
  int iVar1;
  
  if (((DAT_0097da38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097da38), iVar1 != 0)) {
    FUN_0062ef44();
    if (DAT_0097e6a6 != '\0') {
                    /* try { // try from 00628a88 to 00728aef has its CatchHandler @ 00628a88
                       catch() { ... } // from try @ 00628a88 with catch @ 00628a88
                       catch() { ... } // from try @ 00628c38 with catch @ 00628a88 */
      _DAT_0097e650 = _DAT_0097e650 ^ 0xfffdd3ffbb51b11b;
      uRam000000000097e658 = uRam000000000097e658 ^ 0xfffdd3ffbb51b11b;
      _DAT_0097e660 = _DAT_0097e660 ^ 0xfffdd3ffbb51b11b;
      uRam000000000097e668 = uRam000000000097e668 ^ 0xfffdd3ffbb51b11b;
      DAT_0097e6a6 = '\0';
      _DAT_0097e670 = _DAT_0097e670 ^ 0xfffdd3ffbb51b11b;
      uRam000000000097e678 = uRam000000000097e678 ^ 0xfffdd3ffbb51b11b;
      _DAT_0097e680 = _DAT_0097e680 ^ 0xfffdd3ffbb51b11b;
      uRam000000000097e688 = uRam000000000097e688 ^ 0xfffdd3ffbb51b11b;
      DAT_0097e6a5 = DAT_0097e6a5 ^ 0xd3;
      DAT_0097e6a4 = ~DAT_0097e6a4;
      _DAT_0097e690 = _DAT_0097e690 ^ 0xfffdd3ffbb51b11b;
      uRam000000000097e698 = uRam000000000097e698 ^ 0xfffdd3ffbb51b11b;
      DAT_0097e6a0 = DAT_0097e6a0 ^ 0xbb51b11b;
                    /* try { // try from 00628af0 to 00728af3 has its CatchHandler @ 00628ce8 */
    }
    DAT_0097da30 = &DAT_0097e650;
    FUN_00850a04(&DAT_0097da38);
    return DAT_0097da30;
  }
  return DAT_0097da30;
}


/* ELF VA 0x00528b40 | FUN_00628b40 */

undefined8 * FUN_00628b40(void)

{
  int iVar1;
  
  if (((DAT_0097da50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097da50), iVar1 != 0)) {
    FUN_0062f310();
                    /* try { // try from 00628b8c to 00728b8f has its CatchHandler @ 00628cc4 */
    if (DAT_0097e995 != '\0') {
      DAT_0097e928 = DAT_0097e928 ^ 0x5d4f4947d337e569;
      DAT_0097e930 = DAT_0097e930 ^ 0x5d4f4947d337e569;
      DAT_0097e938 = DAT_0097e938 ^ 0x5d4f4947d337e569;
      DAT_0097e940 = DAT_0097e940 ^ 0x5d4f4947d337e569;
      DAT_0097e995 = '\0';
      DAT_0097e950 = DAT_0097e950 ^ 0x5d4f4947d337e569;
      DAT_0097e990 = DAT_0097e990 ^ 0x69;
      DAT_0097e948 = DAT_0097e948 ^ 0x5d4f4947d337e569;
      DAT_0097e991 = DAT_0097e991 ^ 0xe5;
      DAT_0097e960 = DAT_0097e960 ^ 0x5d4f4947d337e569;
      DAT_0097e958 = DAT_0097e958 ^ 0x5d4f4947d337e569;
      DAT_0097e992 = DAT_0097e992 ^ 0x37;
      DAT_0097e968 = DAT_0097e968 ^ 0x5d4f4947d337e569;
      DAT_0097e970 = DAT_0097e970 ^ 0x5d4f4947d337e569;
                    /* try { // try from 00628c34 to 00728c37 has its CatchHandler @ 00628cb4 */
      DAT_0097e993 = DAT_0097e993 ^ 0xd3;
                    /* try { // try from 00628c38 to 00728d17 has its CatchHandler @ 00628a88 */
      DAT_0097e978 = DAT_0097e978 ^ 0x5d4f4947d337e569;
      DAT_0097e980 = DAT_0097e980 ^ 0x5d4f4947d337e569;
      DAT_0097e988 = DAT_0097e988 ^ 0x5d4f4947d337e569;
      DAT_0097e994 = DAT_0097e994 ^ 0x47;
    }
    DAT_0097da48 = &DAT_0097e928;
    FUN_00850a04(&DAT_0097da50);
    return DAT_0097da48;
  }
                    /* try { // try from 00628b60 to 00728b63 has its CatchHandler @ 00628d00 */
  return DAT_0097da48;
}


/* ELF VA 0x00528c84 | FUN_00628c84 */

undefined8 * FUN_00628c84(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00628b8c with catch @ 00628cc4 */
  if (((DAT_0097da68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097da68), iVar1 != 0)) {
    FUN_0062f3c4();
    if (DAT_0097e4e3 != '\0') {
                    /* catch() { ... } // from try @ 00628af0 with catch @ 00628ce8 */
                    /* catch() { ... } // from try @ 00628b60 with catch @ 00628d00 */
      DAT_0097e498 = DAT_0097e498 ^ 0xa36b03d3a37d05d7;
      DAT_0097e4a0 = DAT_0097e4a0 ^ 0xa36b03d3a37d05d7;
      DAT_0097e4e0 = DAT_0097e4e0 ^ 0xd7;
      DAT_0097e4a8 = DAT_0097e4a8 ^ 0xa36b03d3a37d05d7;
      DAT_0097e4b0 = DAT_0097e4b0 ^ 0xa36b03d3a37d05d7;
                    /* try { // try from 00628d18 to 00728d6f has its CatchHandler @ 00628d18
                       catch() { ... } // from try @ 00628d18 with catch @ 00628d18
                       catch() { ... } // from try @ 00629bb8 with catch @ 00628d18 */
      DAT_0097e4e3 = '\0';
      DAT_0097e4b8 = DAT_0097e4b8 ^ 0xa36b03d3a37d05d7;
      DAT_0097e4c0 = DAT_0097e4c0 ^ 0xa36b03d3a37d05d7;
      DAT_0097e4e1 = DAT_0097e4e1 ^ 5;
      DAT_0097e4c8 = DAT_0097e4c8 ^ 0xa36b03d3a37d05d7;
      DAT_0097e4d0 = DAT_0097e4d0 ^ 0xa36b03d3a37d05d7;
      DAT_0097e4d8 = DAT_0097e4d8 ^ 0xa36b03d3a37d05d7;
      DAT_0097e4e2 = DAT_0097e4e2 ^ 0x7d;
    }
                    /* try { // try from 00628d70 to 00728d73 has its CatchHandler @ 00629ef4 */
                    /* try { // try from 00628d74 to 00728d7b has its CatchHandler @ 00629eec */
    DAT_0097da60 = &DAT_0097e498;
    FUN_00850a04(&DAT_0097da68);
    return DAT_0097da60;
  }
                    /* catch() { ... } // from try @ 00628c34 with catch @ 00628cb4 */
  return DAT_0097da60;
}


/* ELF VA 0x00528db0 | FUN_00628db0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00628db0(void)

{
  int iVar1;
  
  if (((DAT_0097da80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097da80), iVar1 != 0)) {
    FUN_0062f72c();
    if (DAT_0097e171 != '\0') {
      DAT_0097e171 = '\0';
      _DAT_0097e140 = _DAT_0097e140 ^ 0x512927bb37fd033b;
      uRam000000000097e148 = uRam000000000097e148 ^ 0x512927bb37fd033b;
      _DAT_0097e150 = _DAT_0097e150 ^ 0x512927bb37fd033b;
      uRam000000000097e158 = uRam000000000097e158 ^ 0x512927bb37fd033b;
      _DAT_0097e160 = _DAT_0097e160 ^ 0x512927bb37fd033b;
      uRam000000000097e168 = uRam000000000097e168 ^ 0x512927bb37fd033b;
      DAT_0097e170 = DAT_0097e170 ^ 0x3b;
    }
    DAT_0097da78 = &DAT_0097e140;
    FUN_00850a04(&DAT_0097da80);
    return DAT_0097da78;
  }
  return DAT_0097da78;
}


/* ELF VA 0x00528e8c | FUN_00628e8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00628e8c(void)

{
  long lVar1;
  char *pcVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  size_t sVar7;
  undefined8 uVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  ulong local_90;
  size_t local_88;
  void *local_80;
  ulong local_78;
  size_t local_70;
  void *local_68;
  char local_5c [4];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (((DAT_0097d7bc & 1) == 0) && (uVar6 = FUN_006424dc(), (uVar6 & 1) != 0)) {
                    /* try { // try from 00628edc to 00728edf has its CatchHandler @ 00629ee4 */
    local_5c[0] = '\0';
    dl_iterate_phdr(FUN_00629ac0,local_5c);
    if (local_5c[0] == '\0') {
      if (((DAT_0097dac8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0097dac8), iVar5 != 0)) {
        FUN_0062fc84();
                    /* try { // try from 00629740 to 00729743 has its CatchHandler @ 00629f1c */
        FUN_0062fe68(&DAT_0097df58);
        DAT_0097dac0 = &DAT_0097df58;
        FUN_00850a04(&DAT_0097dac8);
      }
      pcVar2 = DAT_0097dac0;
      sVar7 = strlen(DAT_0097dac0);
      if (0xffffffffffffffef < sVar7) {
LAB_0062962c:
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_78);
        }
        goto LAB_00629abc;
      }
      if (sVar7 < 0x17) {
        pvVar10 = (void *)((ulong)&local_78 | 1);
        local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar7 << 1));
        if (sVar7 != 0) goto LAB_006291fc;
      }
      else {
        pvVar10 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
        local_78 = (sVar7 | 0xf) + 2;
        local_70 = sVar7;
        local_68 = pvVar10;
LAB_006291fc:
        memmove(pvVar10,pcVar2,sVar7);
      }
      *(undefined1 *)((long)pvVar10 + sVar7) = 0;
                    /* try { // try from 00629768 to 00729773 has its CatchHandler @ 00629d50 */
      if (((DAT_0097dae0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0097dae0), iVar5 != 0)) {
        FUN_0062fec0();
        if (DAT_0097ea80 != '\0') {
          DAT_0097ea80 = '\0';
          _DAT_0097ea10 = _DAT_0097ea10 ^ 0x27974f491dcb4993;
          uRam000000000097ea18 = uRam000000000097ea18 ^ 0x27974f491dcb4993;
          _DAT_0097ea20 = _DAT_0097ea20 ^ 0x27974f491dcb4993;
          uRam000000000097ea28 = uRam000000000097ea28 ^ 0x27974f491dcb4993;
          _DAT_0097ea30 = _DAT_0097ea30 ^ 0x27974f491dcb4993;
          uRam000000000097ea38 = uRam000000000097ea38 ^ 0x27974f491dcb4993;
          _DAT_0097ea40 = _DAT_0097ea40 ^ 0x27974f491dcb4993;
          uRam000000000097ea48 = uRam000000000097ea48 ^ 0x27974f491dcb4993;
          _DAT_0097ea50 = _DAT_0097ea50 ^ 0x27974f491dcb4993;
          uRam000000000097ea58 = uRam000000000097ea58 ^ 0x27974f491dcb4993;
          _DAT_0097ea60 = _DAT_0097ea60 ^ 0x27974f491dcb4993;
          uRam000000000097ea68 = uRam000000000097ea68 ^ 0x27974f491dcb4993;
          _DAT_0097ea70 = _DAT_0097ea70 ^ 0x27974f491dcb4993;
          uRam000000000097ea78 = uRam000000000097ea78 ^ 0x27974f491dcb4993;
        }
        DAT_0097dad8 = &DAT_0097ea10;
        FUN_00850a04(&DAT_0097dae0);
      }
      pcVar2 = DAT_0097dad8;
      sVar7 = strlen(DAT_0097dad8);
      if (0xffffffffffffffef < sVar7) {
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_90);
        }
        goto LAB_00629abc;
      }
                    /* try { // try from 00629238 to 0072923b has its CatchHandler @ 00629d78 */
      if (sVar7 < 0x17) {
        pvVar10 = (void *)((ulong)&local_90 | 1);
        local_90 = CONCAT71(local_90._1_7_,(char)((int)sVar7 << 1));
        if (sVar7 != 0) goto LAB_0062927c;
      }
      else {
        uVar6 = (sVar7 | 0xf) + 1;
        pvVar10 = (void *)FUN_0086ab34(uVar6);
        local_90 = uVar6 | 1;
        local_88 = sVar7;
        local_80 = pvVar10;
LAB_0062927c:
        memmove(pvVar10,pcVar2,sVar7);
      }
      *(undefined1 *)((long)pvVar10 + sVar7) = 0;
      FUN_00828d90(&DAT_0097e028);
      FUN_00826250(&DAT_0097e4f0,&local_78);
      FUN_00826250(&DAT_0097e508,&local_90);
LAB_006293a4:
      DAT_0097e4e8._3_1_ = 0;
      FUN_00828dbc(&DAT_0097e028);
    }
    else {
      lVar9 = 0;
      do {
        lVar11 = *(long *)((long)&DAT_0019aae0 + lVar9);
        uVar6 = FUN_006425ac(lVar11 + DAT_0095fff0,8);
        if (((uVar6 & 1) == 0) ||
           (*(long *)(DAT_0095fff0 + lVar11) != *(long *)((long)&DAT_0019aae8 + lVar9))) {
          if (((DAT_0097daf8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0097daf8), iVar5 != 0)) {
            FUN_0062ff74();
            FUN_00630158(&DAT_0097df75);
            DAT_0097daf0 = &DAT_0097df75;
            FUN_00850a04(&DAT_0097daf8);
          }
          pcVar2 = DAT_0097daf0;
          sVar7 = strlen(DAT_0097daf0);
          if (0xffffffffffffffef < sVar7) goto LAB_0062962c;
          if (sVar7 < 0x17) {
            pvVar10 = (void *)((ulong)&local_78 | 1);
            local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar7 << 1));
            if (sVar7 != 0) goto LAB_006290cc;
          }
          else {
            pvVar10 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
            local_78 = (sVar7 | 0xf) + 2;
            local_70 = sVar7;
            local_68 = pvVar10;
LAB_006290cc:
            memmove(pvVar10,pcVar2,sVar7);
          }
          *(undefined1 *)((long)pvVar10 + sVar7) = 0;
          if (((DAT_0097db10 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0097db10), iVar5 != 0)) {
            FUN_006301b0();
            if (DAT_0097e3f5 != '\0') {
              DAT_0097e3f5 = '\0';
              _DAT_0097e3b0 = _DAT_0097e3b0 ^ 0xc9656501933d6703;
              uRam000000000097e3b8 = uRam000000000097e3b8 ^ 0xc9656501933d6703;
              _DAT_0097e3c0 = _DAT_0097e3c0 ^ 0xc9656501933d6703;
              uRam000000000097e3c8 = uRam000000000097e3c8 ^ 0xc9656501933d6703;
              DAT_0097e3f4 = DAT_0097e3f4 ^ 1;
              DAT_0097e3f0 = DAT_0097e3f0 ^ 0x933d6703;
              _DAT_0097e3d0 = _DAT_0097e3d0 ^ 0xc9656501933d6703;
              uRam000000000097e3d8 = uRam000000000097e3d8 ^ 0xc9656501933d6703;
              _DAT_0097e3e0 = _DAT_0097e3e0 ^ 0xc9656501933d6703;
              uRam000000000097e3e8 = uRam000000000097e3e8 ^ 0xc9656501933d6703;
            }
            DAT_0097db08 = &DAT_0097e3b0;
            FUN_00850a04(&DAT_0097db10);
          }
          pcVar2 = DAT_0097db08;
          sVar7 = strlen(DAT_0097db08);
          if (0xffffffffffffffef < sVar7) {
            if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_90);
            }
            goto LAB_00629abc;
          }
          if (sVar7 < 0x17) {
            pvVar10 = (void *)((ulong)&local_90 | 1);
            local_90 = CONCAT71(local_90._1_7_,(char)((int)sVar7 << 1));
            if (sVar7 != 0) goto LAB_0062914c;
          }
          else {
            uVar6 = (sVar7 | 0xf) + 1;
            pvVar10 = (void *)FUN_0086ab34(uVar6);
            local_90 = uVar6 | 1;
                    /* try { // try from 00629140 to 00729143 has its CatchHandler @ 00629d64 */
            local_88 = sVar7;
            local_80 = pvVar10;
LAB_0062914c:
            memmove(pvVar10,pcVar2,sVar7);
          }
          *(undefined1 *)((long)pvVar10 + sVar7) = 0;
          FUN_00828d90(&DAT_0097e028);
          FUN_00826250(&DAT_0097e4f0,&local_78);
          FUN_00826250(&DAT_0097e508,&local_90);
          goto LAB_006293a4;
        }
        lVar9 = lVar9 + 0x10;
      } while (lVar9 != 0x1a0);
                    /* try { // try from 00628f94 to 00729077 has its CatchHandler @ 00629efc */
      if ((((((*(char *)(DAT_0095fff0 + 0x4e7bb6) != '\0') ||
             (*(char *)(DAT_0095fff0 + 0x4e7bb7) != '\x05')) ||
            (*(char *)(DAT_0095fff0 + 0x4e7bb8) != '\x06')) ||
           ((*(char *)(DAT_0095fff0 + 0x4e7bb9) != '\a' ||
            (*(char *)(DAT_0095fff0 + 0x4e7bba) != '\f')))) ||
          ((*(char *)(DAT_0095fff0 + 0x4e7bbb) != '\x13' ||
           ((*(char *)(DAT_0095fff0 + 0x4e7bbc) != '\x14' ||
            (*(char *)(DAT_0095fff0 + 0x4e7bbd) != '\x16')))))) ||
         (*(char *)(DAT_0095fff0 + 0x4e7bbe) != '\x18')) {
        if (((DAT_0097db28 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0097db28), iVar5 != 0)) {
          FUN_006304e8();
          FUN_006306cc(&DAT_0097df92);
          DAT_0097db20 = &DAT_0097df92;
          FUN_00850a04(&DAT_0097db28);
        }
        pcVar2 = DAT_0097db20;
        sVar7 = strlen(DAT_0097db20);
        if (0xffffffffffffffef < sVar7) goto LAB_0062962c;
        if (sVar7 < 0x17) {
          pvVar10 = (void *)((ulong)&local_78 | 1);
          local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar7 << 1));
          if (sVar7 != 0) goto LAB_006292e0;
        }
        else {
          pvVar10 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
          local_78 = (sVar7 | 0xf) + 2;
          local_70 = sVar7;
          local_68 = pvVar10;
LAB_006292e0:
          memmove(pvVar10,pcVar2,sVar7);
        }
        *(undefined1 *)((long)pvVar10 + sVar7) = 0;
        if (((DAT_0097db40 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0097db40), iVar5 != 0)) {
          FUN_00630724();
          if (DAT_0097e0b0 != '\0') {
            DAT_0097e0b0 = '\0';
            _DAT_0097e080 = _DAT_0097e080 ^ 0x49bd3f75f7212955;
            uRam000000000097e088 = uRam000000000097e088 ^ 0x49bd3f75f7212955;
            _DAT_0097e090 = _DAT_0097e090 ^ 0x49bd3f75f7212955;
            uRam000000000097e098 = uRam000000000097e098 ^ 0x49bd3f75f7212955;
            _DAT_0097e0a0 = _DAT_0097e0a0 ^ 0x49bd3f75f7212955;
            uRam000000000097e0a8 = uRam000000000097e0a8 ^ 0x49bd3f75f7212955;
          }
          DAT_0097db38 = &DAT_0097e080;
          FUN_00850a04(&DAT_0097db40);
        }
        pcVar2 = DAT_0097db38;
        sVar7 = strlen(DAT_0097db38);
        if (0xffffffffffffffef < sVar7) {
          if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_90);
          }
          goto LAB_00629abc;
        }
        if (sVar7 < 0x17) {
          pvVar10 = (void *)((ulong)&local_90 | 1);
          local_90 = CONCAT71(local_90._1_7_,(char)((int)sVar7 << 1));
          if (sVar7 != 0) goto LAB_00629360;
        }
        else {
          uVar6 = (sVar7 | 0xf) + 1;
          pvVar10 = (void *)FUN_0086ab34(uVar6);
          local_90 = uVar6 | 1;
          local_88 = sVar7;
          local_80 = pvVar10;
LAB_00629360:
          memmove(pvVar10,pcVar2,sVar7);
        }
        *(undefined1 *)((long)pvVar10 + sVar7) = 0;
                    /* try { // try from 00629380 to 0072938b has its CatchHandler @ 00629ec8 */
        FUN_00828d90(&DAT_0097e028);
        FUN_00826250(&DAT_0097e4f0,&local_78);
                    /* try { // try from 006293a0 to 007293bb has its CatchHandler @ 00629eb8 */
        FUN_00826250(&DAT_0097e508,&local_90);
        goto LAB_006293a4;
      }
      if ((DAT_009768ac & 1) == 0) {
        if (((DAT_0097db58 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0097db58), iVar5 != 0)) {
          FUN_006309a8();
                    /* try { // try from 006298d0 to 007298d3 has its CatchHandler @ 00629d3c */
          FUN_00630b8c(&DAT_0097dfaf);
          DAT_0097db50 = &DAT_0097dfaf;
          FUN_00850a04(&DAT_0097db58);
        }
        pcVar2 = DAT_0097db50;
        sVar7 = strlen(DAT_0097db50);
        if (0xffffffffffffffef < sVar7) goto LAB_0062962c;
        if (sVar7 < 0x17) {
          pvVar10 = (void *)((ulong)&local_78 | 1);
          local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar7 << 1));
          if (sVar7 != 0) goto LAB_006294fc;
        }
        else {
          pvVar10 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
          local_78 = (sVar7 | 0xf) + 2;
          local_70 = sVar7;
          local_68 = pvVar10;
LAB_006294fc:
                    /* try { // try from 00629500 to 00729507 has its CatchHandler @ 00629dac */
          memmove(pvVar10,pcVar2,sVar7);
        }
        *(undefined1 *)((long)pvVar10 + sVar7) = 0;
                    /* try { // try from 00629510 to 00729533 has its CatchHandler @ 00629f18 */
        if (((DAT_0097db70 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0097db70), iVar5 != 0)) {
          FUN_00630be4();
          if (DAT_0097e5e1 != '\0') {
            DAT_0097e5e1 = '\0';
            _DAT_0097e590 = _DAT_0097e590 ^ 0x75d74d173d757b91;
            uRam000000000097e598 = uRam000000000097e598 ^ 0x75d74d173d757b91;
            _DAT_0097e5a0 = _DAT_0097e5a0 ^ 0x75d74d173d757b91;
            uRam000000000097e5a8 = uRam000000000097e5a8 ^ 0x75d74d173d757b91;
            _DAT_0097e5b0 = _DAT_0097e5b0 ^ 0x75d74d173d757b91;
            uRam000000000097e5b8 = uRam000000000097e5b8 ^ 0x75d74d173d757b91;
            _DAT_0097e5c0 = _DAT_0097e5c0 ^ 0x75d74d173d757b91;
            uRam000000000097e5c8 = uRam000000000097e5c8 ^ 0x75d74d173d757b91;
            _DAT_0097e5d0 = _DAT_0097e5d0 ^ 0x75d74d173d757b91;
            uRam000000000097e5d8 = uRam000000000097e5d8 ^ 0x75d74d173d757b91;
            DAT_0097e5e0 = DAT_0097e5e0 ^ 0x91;
          }
          DAT_0097db68 = &DAT_0097e590;
          FUN_00850a04(&DAT_0097db70);
        }
        pcVar2 = DAT_0097db68;
        sVar7 = strlen(DAT_0097db68);
        if (0xffffffffffffffef < sVar7) {
          if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_90);
          }
          goto LAB_00629abc;
        }
                    /* try { // try from 0062953c to 0072954f has its CatchHandler @ 00629f14 */
        if (sVar7 < 0x17) {
          pvVar10 = (void *)((ulong)&local_90 | 1);
          local_90 = CONCAT71(local_90._1_7_,(char)((int)sVar7 << 1));
          if (sVar7 != 0) goto LAB_0062957c;
        }
        else {
          uVar6 = (sVar7 | 0xf) + 1;
          pvVar10 = (void *)FUN_0086ab34(uVar6);
          local_90 = uVar6 | 1;
                    /* try { // try from 00629574 to 00729587 has its CatchHandler @ 00629f0c */
          local_88 = sVar7;
          local_80 = pvVar10;
LAB_0062957c:
          memmove(pvVar10,pcVar2,sVar7);
        }
        *(undefined1 *)((long)pvVar10 + sVar7) = 0;
        FUN_00828d90(&DAT_0097e028);
                    /* try { // try from 006295ac to 007295b3 has its CatchHandler @ 00629d8c */
        FUN_00826250(&DAT_0097e4f0,&local_78);
        FUN_00826250(&DAT_0097e508,&local_90);
        goto LAB_006293a4;
      }
                    /* try { // try from 00629404 to 0072941b has its CatchHandler @ 00629e30 */
      FUN_00484a10(DAT_0095fff0 + 0x156d744,FUN_00629da8,&DAT_0097d808);
      if (DAT_0097d808 == 0) {
        uVar8 = FUN_0062a290();
        FUN_002c318c(&local_78,uVar8);
        uVar8 = FUN_0062a32c();
                    /* try { // try from 006295d8 to 007295e3 has its CatchHandler @ 00629d88 */
        FUN_002c318c(&local_90,uVar8);
        FUN_00629d24(&local_78,&local_90,0);
      }
      else {
                    /* try { // try from 00629448 to 00729457 has its CatchHandler @ 00629e20 */
        FUN_00484a10(DAT_0095fff0 + 0x16f50a0,FUN_0062a438,&DAT_0097d810);
        if (DAT_0097d810 == 0) {
          uVar8 = FUN_0062ada0();
          FUN_002c318c(&local_78,uVar8);
          uVar8 = FUN_0062ae3c();
          FUN_002c318c(&local_90,uVar8);
          FUN_00629d24(&local_78,&local_90,0);
        }
        else {
                    /* try { // try from 00629468 to 0072946f has its CatchHandler @ 00629e08 */
          DAT_0097d7bc = 1;
          if (DAT_0095ffd8 != 0) {
            lVar9 = FUN_00376c98();
            bVar3 = *(int *)(lVar9 + 0x60) != 0;
                    /* try { // try from 00629494 to 007294a3 has its CatchHandler @ 00629d68 */
            bVar4 = FUN_0086d200(bVar3,&DAT_0097d7c0);
            if (bVar3 != (bool)(bVar4 & 1)) {
                    /* try { // try from 006294a8 to 007294bf has its CatchHandler @ 00629de8 */
              FUN_0086d2f0(1,&DAT_0097d7d0);
            }
          }
          uVar8 = FUN_0062af34();
          FUN_002c318c(&local_78,uVar8);
                    /* try { // try from 006294c4 to 007294db has its CatchHandler @ 00629dc0 */
          local_90 = 0;
          local_88 = 0;
          local_80 = (void *)0x0;
          FUN_00629d24(&local_78,&local_90,0);
                    /* try { // try from 006294dc to 007294fb has its CatchHandler @ 00629db0 */
        }
      }
    }
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    if ((local_78 & 1) != 0) {
      free(local_68);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 006293e4 to 007293ef has its CatchHandler @ 00629ea4 */
    return;
  }
LAB_00629abc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00529ac0 | FUN_00629ac0 */

undefined8 FUN_00629ac0(long *param_1,undefined8 param_2,undefined1 *param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (*param_1 == DAT_0095fff0) {
    uVar6 = 1;
    if ((short)param_1[3] != 0) {
      uVar13 = 0;
                    /* try { // try from 00629b20 to 00729b23 has its CatchHandler @ 00629d28 */
      do {
        if (*(int *)(param_1[2] + uVar13 * 0x38) == 4) {
          lVar8 = param_1[2] + uVar13 * 0x38;
          puVar9 = (ulong *)(lVar8 + 0x28);
          uVar7 = *puVar9;
          if (0xb < uVar7) {
            lVar11 = 0;
            uVar10 = 0xc;
            lVar8 = *(long *)(lVar8 + 0x10) + *param_1;
            do {
              puVar1 = (uint *)(lVar8 + lVar11);
                    /* try { // try from 00629bb4 to 00729bb7 has its CatchHandler @ 00629d18 */
              uVar3 = puVar1[1];
                    /* try { // try from 00629bb8 to 00729f5b has its CatchHandler @ 00628d18 */
              uVar12 = (ulong)*puVar1 + 3 & 0x1fffffffc;
              uVar5 = (ulong)uVar3 + 3 & 0x1fffffffc;
              if (uVar7 - uVar10 < uVar12 || (uVar7 - uVar10) - uVar12 < uVar5) break;
              if ((*puVar1 == 4) && (puVar1[2] == 3)) {
                if (((DAT_0097dab0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0097dab0), iVar4 != 0))
                {
                  FUN_0062fbc0();
                  DAT_0097daa8 = (int *)FUN_0062fc48(&DAT_0097d7e8);
                  FUN_00850a04(&DAT_0097dab0);
                }
                piVar2 = (int *)(lVar8 + uVar10);
                if (((*piVar2 == *DAT_0097daa8) && (uVar3 == 0x14)) &&
                   ((*(long *)(piVar2 + 1) == -0x7f9de2839ad78e30 &&
                    *(long *)(piVar2 + 3) == 0x2aaff6633eff6a66) && piVar2[5] == -0x7fdccca)) {
                  *param_3 = 1;
                }
              }
              lVar11 = uVar12 + uVar10 + uVar5;
              uVar7 = *puVar9;
              uVar10 = lVar11 + 0xc;
            } while (uVar10 <= uVar7);
          }
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(param_1 + 3));
      uVar6 = 1;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


/* ELF VA 0x00529d24 | FUN_00629d24 */

void FUN_00629d24(undefined8 param_1,undefined8 param_2,byte param_3)

{
                    /* catch() { ... } // from try @ 00629b20 with catch @ 00629d28 */
                    /* catch() { ... } // from try @ 006298d0 with catch @ 00629d3c */
                    /* catch() { ... } // from try @ 00629768 with catch @ 00629d50 */
  FUN_00828d90(&DAT_0097e028);
  FUN_00826250(&DAT_0097e4f0,param_1);
                    /* catch() { ... } // from try @ 00629140 with catch @ 00629d64 */
                    /* catch() { ... } // from try @ 00629494 with catch @ 00629d68 */
  FUN_00826250(&DAT_0097e508,param_2);
  DAT_0097e4e8._3_1_ = param_3 & 1;
                    /* catch() { ... } // from try @ 00629238 with catch @ 00629d78 */
                    /* catch() { ... } // from try @ 00628e80 with catch @ 00629d80 */
                    /* catch() { ... } // from try @ 006295d8 with catch @ 00629d88 */
                    /* catch() { ... } // from try @ 006295ac with catch @ 00629d8c */
  FUN_00828dbc(&DAT_0097e028);
  return;
}


/* ELF VA 0x00529da8 | FUN_00629da8 */

void FUN_00629da8(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  void *pvVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined4 local_88;
  int local_84;
  char *local_80;
  char *pcStack_78;
  long local_68;
  
                    /* catch() { ... } // from try @ 00629500 with catch @ 00629dac */
  puVar2 = DAT_0097db80;
                    /* catch() { ... } // from try @ 006294dc with catch @ 00629db0 */
                    /* catch() { ... } // from try @ 006294c4 with catch @ 00629dc0 */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 006294a8 with catch @ 00629de8 */
  if (((param_1 == (undefined8 *)0x0) || (DAT_0097db80 == (undefined8 *)0x0)) ||
     ((char *)*param_1 != "// NEIZZIR SkyBox\n")) {
                    /* catch() { ... } // from try @ 00629468 with catch @ 00629e08 */
    if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 00629448 with catch @ 00629e20 */
                    /* catch() { ... } // from try @ 00629404 with catch @ 00629e30 */
                    /* WARNING: Could not recover jumptable at 0x00629e38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_0097d808)();
      return;
    }
    goto LAB_0062a28c;
  }
  pvVar13 = (void *)*DAT_0097db80;
  if (pvVar13 == (void *)0x0) {
    pcStack_78 = 
    "#version 300 es\nprecision highp float;\nuniform sampler2D tex0, tex1;\nuniform vec3 u_sunColor, u_skySunDir;\nuniform vec4 u_cloudsColor, u_cloudsTopColor, u_fogColor, u_clipPlane;\nin vec2 skyNdc;\nin vec3 skyDirection;\nflat in vec3 skyOrigin;\nout vec4 fragColor;\nvoid main() {\n    vec3 ray = skyDirection / max(length(skyDirection), 0.00001);\n    if (u_cloudsTopColor.x > 0.5) {\n        // Inverse of the client\'s paraboloid environment projection.\n        float radius = length(skyNdc);\n        if (radius > 1.0) discard;\n        float z = radius * 2.0 - 1.0;\n        ray = vec3(skyNdc / max(radius, 0.00001) * sqrt(max(1.0-z*z, 0.0)), z);\n    }\n    vec3 spherePoint = skyOrigin + ray * u_cloudsColor.w;\n    if (u_cloudsTopColor.y > 0.5 && dot(vec4(spherePoint, 1.0), u_clipPlane) < 0.0) discard;\n    // The supplied PNG is a circular zenith map, not an equirectangular panorama.\n    // Zenith/nadir share its centre, horizon uses its rim. Mirroring the lower\n    // hemisphere gives continuous coverage below the horizon with these assets.\n    float radial = acos(clamp(abs(ray.z), 0.0, 1.0)) / 3.141592653589793;\n    vec2 azimuth = ray.xy / max(length(ray.xy), 0.00001);\n    vec2 skyUV = vec2(0.5) + radial * vec2(azimuth.x, -azimuth.y);\n    vec3 png = mix(texture(tex0, skyUV).rgb, texture(tex1, skyUV).rgb, u_cloudsColor.x);\n    vec3 color = png * u_cloudsTopColor.z;\n    // Replaces the sun term in the native SKY shader. CCoronas/sun glare remain\n    // in their original later passes; no extra sprite/corona is submitted here.\n    float radius = u_cloudsColor.y;\n    float sun = smoothstep(cos(radius * 1.35), cos(radius * 0.65), dot(ray, u_skySunDir));\n    color = mix(color, u_sunColor, sun * u_cloudsColor.z);\n    // Weather fog remains; no unconditional timecycle band or solid underside.\n    color = mix(color, u_fogColor.rgb, u_cloudsTopColor.w * 0.9);\n    fragColor = vec4(color, 1.0);\n}\n"
    ;
    local_80 = 
    "#version 300 es\nprecision highp float;\nuniform mat4 u_view, u_proj;\nout vec2 skyNdc;\nout vec3 skyDirection;\nflat out vec3 skyOrigin;\nvoid main() {\n    // One full-screen triangle samples an analytical sphere, independent of the\n    // client\'s dome cap, UV seams and upward translation. No mesh poles/holes.\n    vec2 corner = vec2(float((gl_VertexID << 1) & 2), float(gl_VertexID & 2));\n    skyNdc = corner * 2.0 - 1.0;\n    gl_Position = vec4(skyNdc, 1.0, 1.0);\n    mat4 invProjection = inverse(u_proj);\n    mat4 invView = inverse(u_view);\n    vec4 nearPoint = invProjection * vec4(skyNdc, -1.0, 1.0);\n    vec4 farPoint = invProjection * vec4(skyNdc, 1.0, 1.0);\n    // Homogeneous subtraction also supports an infinite far plane (far.w == 0).\n    vec3 viewRay = farPoint.xyz * nearPoint.w - nearPoint.xyz * farPoint.w;\n    skyDirection = mat3(invView) * viewRay;\n    skyOrigin = invView[3].xyz / invView[3].w;\n}\n"
    ;
    uVar7 = glCreateShader(0x8b31);
    if ((int)uVar7 != 0) {
                    /* catch() { ... } // from try @ 006293e4 with catch @ 00629ea4 */
      uVar14 = uVar7 & 0xffffffff;
      glShaderSource(uVar7,1,&local_80,0);
      glCompileShader(uVar14);
                    /* catch() { ... } // from try @ 006293a0 with catch @ 00629eb8 */
      local_84 = 0;
                    /* catch() { ... } // from try @ 00629380 with catch @ 00629ec8 */
      glGetShaderiv(uVar14,0x8b81,&local_84);
      if (local_84 == 0) {
        uVar3 = 0;
        uVar7 = uVar14;
LAB_0062a048:
        glGetShaderInfoLog(uVar7,0x200,0,(long)puVar2 + 0x19);
        glDeleteShader(uVar14);
        if (uVar3 == 0) goto LAB_0062a06c;
                    /* try { // try from 0062a064 to 0072a06b has its CatchHandler @ 0062a158 */
        uVar14 = (ulong)uVar3;
      }
      else {
        uVar8 = glCreateShader(0x8b30);
        uVar3 = (uint)uVar8;
        if (uVar3 != 0) {
                    /* catch() { ... } // from try @ 00628edc with catch @ 00629ee4 */
                    /* catch() { ... } // from try @ 00628d74 with catch @ 00629eec */
          uVar7 = uVar8 & 0xffffffff;
                    /* catch() { ... } // from try @ 00628d70 with catch @ 00629ef4 */
          glShaderSource(uVar8,1,(ulong)&local_80 | 8,0);
                    /* catch() { ... } // from try @ 00628f94 with catch @ 00629efc */
          glCompileShader(uVar7);
                    /* catch() { ... } // from try @ 00629574 with catch @ 00629f0c */
          local_84 = 0;
                    /* catch() { ... } // from try @ 00629558 with catch @ 00629f10 */
          glGetShaderiv(uVar7,0x8b81,&local_84);
                    /* catch() { ... } // from try @ 0062953c with catch @ 00629f14 */
                    /* catch() { ... } // from try @ 00629510 with catch @ 00629f18 */
          if (local_84 != 0) {
                    /* catch() { ... } // from try @ 00629740 with catch @ 00629f1c */
            iVar4 = glCreateProgram();
            local_84 = 0;
            if (iVar4 != 0) {
              glAttachShader(iVar4,uVar14);
              glAttachShader(iVar4,uVar7);
              glLinkProgram(iVar4);
              glGetProgramiv(iVar4,0x8b82,&local_84);
              if (local_84 == 0) {
                glGetProgramInfoLog(iVar4,0x200,0,(long)puVar2 + 0x19);
              }
            }
            glDeleteShader(uVar14);
            glDeleteShader(uVar7);
            if (local_84 == 0) {
              if (iVar4 == 0) goto LAB_0062a06c;
            }
            else {
              param_1 = (undefined8 *)FUN_0086aba4(0x20,&DAT_001a840d);
              if (param_1 != (undefined8 *)0x0) {
                param_1[1] = 0;
                param_1[2] = 0;
                lVar12 = DAT_0095fff0;
                *(undefined4 *)param_1 = 0xffffffff;
                *(int *)((long)param_1 + 4) = iVar4;
                uVar3 = *(uint *)(lVar12 + 0x34d3bb8);
                *(uint *)(param_1 + 3) = uVar3;
                if (0xffffffc2 < uVar3 - 0x3e) {
                    /* try { // try from 0062a0f0 to 0072a0f7 has its CatchHandler @ 0062a138 */
                  lVar9 = FUN_0086abe4((ulong)uVar3 << 2,&DAT_001a840d);
                  param_1[1] = lVar9;
                  lVar10 = FUN_0086abe4((ulong)uVar3 << 2,&DAT_001a840d);
                  param_1[2] = lVar10;
                  if ((lVar9 != 0) && (lVar10 != 0)) {
                    lVar9 = 0;
                    /* try { // try from 0062a124 to 0072a127 has its CatchHandler @ 0062a168 */
                    /* try { // try from 0062a128 to 0072a1d3 has its CatchHandler @ 0062a024 */
                    puVar15 = (undefined8 *)(lVar12 + 0x34d3bc0);
                    do {
                    /* catch() { ... } // from try @ 0062a0f0 with catch @ 0062a138 */
                      uVar5 = glGetUniformLocation(iVar4,*puVar15);
                      lVar12 = lVar9 * 4;
                    /* catch() { ... } // from try @ 0062a0c4 with catch @ 0062a148 */
                      lVar9 = lVar9 + 1;
                      *(undefined4 *)(param_1[1] + lVar12) = uVar5;
                      *(undefined4 *)(param_1[2] + lVar12) = 0xffffffff;
                    /* catch() { ... } // from try @ 0062a064 with catch @ 0062a158 */
                      puVar15 = puVar15 + 4;
                    } while (lVar9 < *(int *)(param_1 + 3));
                    /* catch() { ... } // from try @ 0062a124 with catch @ 0062a168 */
                    local_88 = 0;
                    glGetIntegerv(0x8b8d,&local_88);
                    glUseProgram(iVar4);
                    if (((DAT_0097db90 & 1) == 0) &&
                       (iVar6 = FUN_008508d4(&DAT_0097db90), iVar6 != 0)) {
                      FUN_00630f88();
                      DAT_0097db88 = FUN_00631010(&DAT_0097d7f0);
                      FUN_00850a04(&DAT_0097db90);
                    }
                    uVar11 = glGetUniformLocation(iVar4,DAT_0097db88);
                    glUniform1i(uVar11,0);
                    if (((DAT_0097dba8 & 1) == 0) &&
                       (iVar6 = FUN_008508d4(&DAT_0097dba8), iVar6 != 0)) {
                      FUN_0063105c();
                      DAT_0097dba0 = FUN_006310e4(&DAT_0097d7f8);
                      FUN_00850a04(&DAT_0097dba8);
                    }
                    uVar11 = glGetUniformLocation(iVar4,DAT_0097dba0);
                    glUniform1i(uVar11,1);
                    glUseProgram(local_88);
                    puVar2[2] = param_1;
                    *(undefined1 *)(puVar2 + 3) = 1;
                    goto joined_r0x0062a1e0;
                  }
                }
                glDeleteProgram(iVar4);
                pvVar13 = (void *)param_1[1];
                if (pvVar13 != (void *)0x0) {
                  free(pvVar13);
                }
                if ((void *)param_1[2] != (void *)0x0) {
                  free((void *)param_1[2]);
                }
                free(param_1);
                puVar2[2] = 0;
                *(undefined1 *)(puVar2 + 3) = 1;
                    /* catch() { ... } // from try @ 0062a06c with catch @ 0062a024
                       catch() { ... } // from try @ 0062a128 with catch @ 0062a024 */
                goto LAB_0062a080;
              }
            }
            glDeleteProgram(iVar4);
                    /* try { // try from 0062a0c4 to 0072a0cb has its CatchHandler @ 0062a148 */
            puVar2[2] = 0;
            *(undefined1 *)(puVar2 + 3) = 1;
            goto LAB_0062a080;
          }
          goto LAB_0062a048;
        }
        local_84 = 0;
      }
      glDeleteShader(uVar14);
    }
LAB_0062a06c:
                    /* try { // try from 0062a06c to 0072a0c3 has its CatchHandler @ 0062a024 */
    puVar2[2] = 0;
    *(undefined1 *)(puVar2 + 3) = 1;
LAB_0062a080:
    param_1 = (undefined8 *)puVar2[1];
  }
  else {
    glDeleteProgram(*(undefined4 *)((long)pvVar13 + 4));
    if (*(void **)((long)pvVar13 + 8) != (void *)0x0) {
      free(*(void **)((long)pvVar13 + 8));
    }
    if (*(void **)((long)pvVar13 + 0x10) != (void *)0x0) {
      free(*(void **)((long)pvVar13 + 0x10));
    }
    free(pvVar13);
    param_1 = (undefined8 *)puVar2[2];
    *(undefined1 *)(puVar2 + 3) = 1;
joined_r0x0062a1e0:
    if (param_1 == (undefined8 *)0x0) goto LAB_0062a080;
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_0062a28c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}


/* ELF VA 0x0052a290 | FUN_0062a290 */

undefined * FUN_0062a290(void)

{
  int iVar1;
  
  if (((DAT_0097dbc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dbc0), iVar1 != 0)) {
    FUN_00631134();
    FUN_00631318(&DAT_0097dfcc);
    DAT_0097dbb8 = &DAT_0097dfcc;
    FUN_00850a04(&DAT_0097dbc0);
    return DAT_0097dbb8;
  }
  return DAT_0097dbb8;
}


/* ELF VA 0x0052a32c | FUN_0062a32c */

undefined8 * FUN_0062a32c(void)

{
  int iVar1;
  
  if (((DAT_0097dbd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dbd8), iVar1 != 0)) {
    FUN_00631370();
    if (DAT_0097e491 != '\0') {
                    /* try { // try from 0062a384 to 0072a387 has its CatchHandler @ 0062a504 */
      DAT_0097e448 = DAT_0097e448 ^ 0x7b95f1a3c1a5f1ed;
      DAT_0097e450 = DAT_0097e450 ^ 0x7b95f1a3c1a5f1ed;
      DAT_0097e490 = DAT_0097e490 ^ 0xed;
      DAT_0097e458 = DAT_0097e458 ^ 0x7b95f1a3c1a5f1ed;
      DAT_0097e460 = DAT_0097e460 ^ 0x7b95f1a3c1a5f1ed;
      DAT_0097e470 = DAT_0097e470 ^ 0x7b95f1a3c1a5f1ed;
      DAT_0097e491 = '\0';
      DAT_0097e468 = DAT_0097e468 ^ 0x7b95f1a3c1a5f1ed;
                    /* try { // try from 0062a3dc to 0072a4df has its CatchHandler @ 0062a51c */
      DAT_0097e478 = DAT_0097e478 ^ 0x7b95f1a3c1a5f1ed;
      DAT_0097e480 = DAT_0097e480 ^ 0x7b95f1a3c1a5f1ed;
      DAT_0097e488 = DAT_0097e488 ^ 0x7b95f1a3c1a5f1ed;
    }
    DAT_0097dbd0 = &DAT_0097e448;
    FUN_00850a04(&DAT_0097dbd8);
    return DAT_0097dbd0;
  }
                    /* try { // try from 0062a358 to 0072a383 has its CatchHandler @ 0062a358
                       catch() { ... } // from try @ 0062a358 with catch @ 0062a358
                       catch() { ... } // from try @ 0062a4e0 with catch @ 0062a358 */
  return DAT_0097dbd0;
}


/* ELF VA 0x0052a438 | FUN_0062a438 */

void FUN_0062a438(long param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  int *piVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  ulong local_358;
  ulong local_350;
  undefined8 local_348;
  byte local_340 [16];
  void *local_330;
  undefined4 local_d0;
  undefined4 local_cc;
  ulong local_c8;
  undefined4 local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  undefined8 local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_84;
  long local_80;
  
  lVar4 = tpidr_el0;
  local_80 = *(long *)(lVar4 + 0x28);
  uVar6 = FUN_006424dc();
  if ((uVar6 & 1) == 0) {
                    /* catch() { ... } // from try @ 0062a3dc with catch @ 0062a51c */
    if (*(long *)(lVar4 + 0x28) == local_80) {
                    /* try { // try from 0062a53c to 0072a57f has its CatchHandler @ 0062a53c
                       catch() { ... } // from try @ 0062a53c with catch @ 0062a53c
                       catch() { ... } // from try @ 0062a7f0 with catch @ 0062a53c
                       catch() { ... } // from try @ 0062aa98 with catch @ 0062a53c
                       catch() { ... } // from try @ 0062ac14 with catch @ 0062a53c
                       catch() { ... } // from try @ 0062ac54 with catch @ 0062a53c
                       catch() { ... } // from try @ 0062adbc with catch @ 0062a53c */
                    /* WARNING: Could not recover jumptable at 0x0062a558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_0097d810)(param_1,param_2,param_3);
      return;
    }
    goto LAB_0062ad9c;
  }
  DAT_0097d7e0 = FUN_004a4ab4();
  FUN_00828ec4(&DAT_0097e050);
  uVar9 = DAT_0097d7e4;
  if (((((DAT_0097d7bc & 1) == 0) || ((DAT_0097d7c0 & 1) == 0)) || (DAT_0097de78 == 0)) ||
     (DAT_0097d7b0 != '\0')) goto LAB_0062a4b4;
  if (DAT_0097d7b8 == '\0') {
    (*DAT_0097d810)(param_1,param_2,param_3);
    DAT_0097d820 = *(undefined8 *)(DAT_0095fff0 + 0x34dc818);
    DAT_0097d7b8 = '\x01';
    uVar3 = *(uint *)(DAT_0095fff0 + 0x34d3bb8);
    if (uVar3 - 0x3e < 0xffffffc3) {
LAB_0062a674:
      DAT_0097d7ba = '\0';
LAB_0062a67c:
      uVar11 = FUN_006318b0();
      FUN_002c318c(local_340,uVar11);
      uVar11 = FUN_0063198c();
      FUN_002c318c(&local_358,uVar11);
      FUN_00629d24(local_340,&local_358,0);
    }
    else {
      piVar1 = (int *)(DAT_0095fff0 + 0x34d3bd0);
      lVar12 = 0;
      do {
        uVar6 = 0;
        (&DAT_0097e274)[lVar12] = 0xffffffff;
        piVar13 = piVar1;
                    /* try { // try from 0062a718 to 0072a727 has its CatchHandler @ 0062ae24 */
        while (((*(char **)(piVar13 + -4) == (char *)0x0 ||
                (iVar15 = strcmp(*(char **)(piVar13 + -4),(char *)(&DAT_0097e998)[lVar12]),
                iVar15 != 0)) ||
               ((piVar13[-2] != (&DAT_0019bd70)[lVar12] ||
                ((*piVar13 != 1 || (*(long *)(piVar13 + 2) == 0))))))) {
          uVar6 = uVar6 + 1;
          piVar13 = piVar13 + 8;
          if (uVar3 == uVar6) goto LAB_0062a674;
        }
        lVar7 = lVar12 + 1;
        (&DAT_0097e274)[lVar12] = (int)uVar6;
        lVar12 = lVar7;
                    /* try { // try from 0062a768 to 0072a76f has its CatchHandler @ 0062ade4 */
      } while (lVar7 != 0xe);
      DAT_0097d7ba = '\x01';
      uVar6 = FUN_006316c8(0);
      if ((uVar6 & 1) == 0) goto LAB_0062a67c;
      uVar11 = FUN_00631a90();
      FUN_002c318c(local_340,uVar11);
      local_358 = 0;
      local_350 = 0;
      local_348 = (void *)0x0;
      FUN_00629d24(local_340,&local_358,0);
    }
    if ((local_358 & 1) != 0) {
      free(local_348);
    }
    if ((local_340[0] & 1) != 0) {
      free(local_330);
    }
  }
  else {
                    /* try { // try from 0062a580 to 0072a583 has its CatchHandler @ 0062ae24 */
    if (((DAT_0097d7ba == '\x01') &&
        (FUN_0062c640(&local_358), lVar12 = DAT_0097de78, uVar9 = DAT_0097d7e4, DAT_0097d818 != 0))
       && (DAT_0097de78 != 0)) {
      if (local_348._4_1_ != '\0') {
                    /* try { // try from 0062a5c0 to 0072a5c7 has its CatchHandler @ 0062ae0c */
        lVar7 = FUN_00632224(*(undefined8 *)(DAT_0097de78 + (local_350 & 0xffffffff) * 0x10));
        lVar8 = FUN_00632224(*(undefined8 *)(lVar12 + (local_350 >> 0x20) * 0x10));
        lVar12 = DAT_0095fff0;
        uVar9 = 2;
        if (((lVar7 == 0) || (lVar8 == 0)) || ((uVar9 = 3, param_1 == 0 || (param_3 == 0))))
        goto LAB_0062a4b4;
        if (*(int *)(param_3 + 8) - 0x1001U < 0xfffff000) {
          uVar9 = 3;
          goto LAB_0062a4b4;
        }
        uVar9 = 4;
        uVar3 = *(uint *)(DAT_0095fff0 + 0x389a7ec);
                    /* try { // try from 0062a7e8 to 0072a7ef has its CatchHandler @ 0062ae20 */
        if (0xf < uVar3) goto LAB_0062a4b4;
        fVar14 = *(float *)(DAT_0095fff0 + 0x389a74c);
                    /* try { // try from 0062a7f0 to 0072a92f has its CatchHandler @ 0062a53c */
        fVar18 = ABS(fVar14);
        if ((fVar18 == INFINITY) || (NAN(fVar18))) goto LAB_0062a4b4;
        fVar18 = *(float *)(DAT_0095fff0 + 0x389a768);
        uVar9 = 4;
        if (((int)fVar18 < 0 || 0x7e < (int)ABS(fVar18) - 0x800000U >> 0x18) &&
            0x7ffffe < (int)fVar18 - 1U) goto LAB_0062a4b4;
        fVar19 = *(float *)(DAT_0095fff0 + 0x3a18390);
        if ((ABS(fVar19) == INFINITY) || (NAN(ABS(fVar19)))) goto LAB_0062a4b4;
        fVar22 = *(float *)(DAT_0095fff0 + 0x3a18394);
        if ((ABS(fVar22) == INFINITY) || (NAN(ABS(fVar22)))) goto LAB_0062a4b4;
        FUN_0063236c(0x389a710,&fStack_8c);
        FUN_0063236c(0x389a71c,&local_98);
        FUN_0063236c(0x389a734,&local_a4);
        lVar10 = lVar12 + 0x389a710 + (ulong)uVar3 * 0xc;
        uVar11 = *(undefined8 *)(lVar10 + 0x1a0);
        local_a8 = *(float *)(lVar10 + 0x1a8);
        local_b0._0_4_ = (float)uVar11;
        if ((ABS((float)local_b0) == INFINITY) || (NAN(ABS((float)local_b0)))) {
LAB_0062a958:
          uVar9 = 5;
          local_b0 = uVar11;
          goto LAB_0062a4b4;
        }
        local_b0._4_4_ = (float)((ulong)uVar11 >> 0x20);
                    /* try { // try from 0062a930 to 0072a98f has its CatchHandler @ 0062ae10 */
        if ((ABS(local_b0._4_4_) == INFINITY) ||
           ((((NAN(ABS(local_b0._4_4_)) || (ABS(local_a8) == INFINITY)) || (NAN(ABS(local_a8)))) ||
            (fVar21 = (float)local_b0 * (float)local_b0 + 0.0 + local_b0._4_4_ * local_b0._4_4_ +
                      local_a8 * local_a8, fVar21 < 0.01)))) goto LAB_0062a958;
        fVar21 = SQRT(fVar21);
        fVar20 = local_a8 / fVar21;
        local_b0 = CONCAT44(local_b0._4_4_ / fVar21,(float)local_b0 / fVar21);
        local_a8 = fVar20;
        cVar5 = (*(code *)(lVar12 + 0xb3e658))();
        local_b8 = 0.0;
        if (0xed < (byte)(cVar5 - 0x17U)) {
                    /* try { // try from 0062a9a0 to 0072a9ab has its CatchHandler @ 0062add8 */
          local_b8 = 1.0;
          uVar6 = NEON_fmov(0x3f800000,4);
          fVar20 = fVar20 * 10.0;
          fVar16 = (local_a0 * 0.7152 + local_a4 * 0.2126 + local_9c * 0.0722) * 2.0;
          fVar21 = local_b8;
          if (fVar22 <= 1.0) {
            fVar21 = fVar22;
          }
          uVar6 = uVar6 ^ (uVar6 ^ CONCAT44(fVar16,fVar20)) &
                          ~CONCAT44(-(uint)((float)(uVar6 >> 0x20) < fVar16),
                                    -(uint)((float)uVar6 < fVar20));
          iVar15 = -(uint)(fVar20 < 0.0);
          iVar17 = -(uint)(fVar16 < 0.0);
          fVar20 = local_b8;
          if (0.0 <= fVar22) {
            fVar20 = 1.0 - fVar21;
          }
          fVar22 = 1.0;
          if (fVar19 <= 1.0) {
            fVar22 = fVar19;
          }
          fVar21 = (float)CONCAT13((byte)(uVar6 >> 0x18) & ~(byte)((uint)iVar15 >> 0x18),
                                   CONCAT12((byte)(uVar6 >> 0x10) & ~(byte)((uint)iVar15 >> 0x10),
                                            CONCAT11((byte)(uVar6 >> 8) & ~(byte)((uint)iVar15 >> 8)
                                                     ,(byte)uVar6 & ~(byte)iVar15)));
          if (0.0 <= fVar19) {
            local_b8 = 1.0 - fVar22;
          }
          local_b8 = local_b8 *
                     fVar20 * fVar21 * (float)(CONCAT17((byte)(uVar6 >> 0x38) &
                                                        ~(byte)((uint)iVar17 >> 0x18),
                                                        CONCAT16((byte)(uVar6 >> 0x30) &
                                                                 ~(byte)((uint)iVar17 >> 0x10),
                                                                 CONCAT15((byte)(uVar6 >> 0x28) &
                                                                          ~(byte)((uint)iVar17 >> 8)
                                                                          ,CONCAT14((byte)(uVar6 >> 
                                                  0x20) & ~(byte)iVar17,fVar21)))) >> 0x20);
        }
                    /* try { // try from 0062aa3c to 0072aa47 has its CatchHandler @ 0062ae10 */
        fVar14 = fVar14 * 0.0125;
        fVar22 = 0.1;
        if (fVar14 <= 0.1) {
          fVar22 = fVar14;
        }
                    /* try { // try from 0062aa90 to 0072aa97 has its CatchHandler @ 0062ae08 */
                    /* try { // try from 0062aa98 to 0072aad3 has its CatchHandler @ 0062a53c */
        fStack_b4 = fVar18 * 0.8;
        fStack_bc = 0.002;
        if (0.002 <= fVar14) {
          fStack_bc = fVar22;
        }
        local_c0 = (undefined4)local_348;
        iVar15 = (*(code *)(DAT_0095fff0 + 0x1558520))();
        local_d0 = 0x3f800000;
        if (iVar15 == 0) {
          local_d0 = 0;
        }
        iVar15 = (*(code *)(DAT_0095fff0 + 0x1558550))();
                    /* try { // try from 0062aad4 to 0072ab2f has its CatchHandler @ 0062ade8 */
        fVar14 = ((fStack_94 * 0.7152 + local_98 * 0.2126 + local_90 * 0.0722) * 0.35 +
                 (local_88 * 0.7152 + fStack_8c * 0.2126 + local_84 * 0.0722) * 0.65) / 0.45;
        local_c8 = CONCAT44(fVar19,fVar14) ^
                   (CONCAT44(fVar19,fVar14) ^ 0x3f8000003fc00000) &
                   CONCAT44(-(uint)(1.0 < fVar19),-(uint)(1.5 < fVar14));
        local_cc = 0x3f800000;
        if (iVar15 == 0) {
          local_cc = 0;
        }
        local_c8 = local_c8 ^
                   (local_c8 ^ 0x3da3d70a) & CONCAT44(-(uint)(fVar19 < 0.0),-(uint)(fVar14 < 0.08));
        FUN_006323e4(local_340,lVar7);
        (*(code *)(DAT_0095fff0 + 0x156d020))(DAT_0097e284,&local_a4,0xffffffff);
        (*(code *)(DAT_0095fff0 + 0x156d020))(DAT_0097e288,&local_b0,0xffffffff);
        (*(code *)(DAT_0095fff0 + 0x156d020))(DAT_0097e28c,&local_c0,0xffffffff);
        (*(code *)(DAT_0095fff0 + 0x156d020))(DAT_0097e290,&local_d0,0xffffffff);
                    /* try { // try from 0062ac0c to 0072ac13 has its CatchHandler @ 0062add4 */
                    /* try { // try from 0062ac14 to 0072ac4b has its CatchHandler @ 0062a53c */
        (*(code *)(DAT_0095fff0 + 0x1561abc))(param_3);
        pcVar2 = (code *)(DAT_0095fff0 + 0x15589c4);
        (*pcVar2)(0,0);
        lVar12 = DAT_0095fff0;
                    /* try { // try from 0062ac4c to 0072ac53 has its CatchHandler @ 0062add0 */
        *(undefined4 *)(DAT_0095fff0 + 0x34d37b0) = 2;
                    /* try { // try from 0062ac54 to 0072ac93 has its CatchHandler @ 0062a53c */
        *(undefined8 *)(lVar12 + 0x34d37a8) = 0x300000003;
        (*pcVar2)(0,lVar7);
        pcVar2 = (code *)(DAT_0095fff0 + 0x15589c4);
        (*pcVar2)(1,0);
        lVar12 = DAT_0095fff0;
        *(undefined4 *)(DAT_0095fff0 + 0x34d37c8) = 2;
        *(undefined8 *)(lVar12 + 0x34d37c0) = 0x300000003;
                    /* try { // try from 0062ac94 to 0072ac97 has its CatchHandler @ 0062adbc */
        (*pcVar2)(1,lVar8);
        (*(code *)(DAT_0095fff0 + 0x159bfe4))(5,0);
        (*(code *)(DAT_0095fff0 + 0x159bfe4))(0xc,0);
        (*(code *)(DAT_0095fff0 + 0x159bfe4))(0xe,1);
        (*(code *)(DAT_0095fff0 + 0x156e260))(DAT_0097d818);
        FUN_006325bc();
        DAT_0097d7e4 = 0;
        DAT_0097d7d8 = FUN_004a4ab4();
        FUN_00632698(local_340);
        goto LAB_0062a4cc;
      }
      uVar9 = 1;
    }
LAB_0062a4b4:
    DAT_0097d7e4 = uVar9;
    (*DAT_0097d810)(param_1,param_2,param_3);
  }
LAB_0062a4cc:
  FUN_00828ef0(&DAT_0097e050);
                    /* try { // try from 0062a4e0 to 0072a53b has its CatchHandler @ 0062a358 */
  if (*(long *)(lVar4 + 0x28) == local_80) {
                    /* catch() { ... } // from try @ 0062a384 with catch @ 0062a504 */
    return;
  }
LAB_0062ad9c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0062ad9c to 0072ada3 has its CatchHandler @ 0062add4 */
  __stack_chk_fail();
}


/* ELF VA 0x0052ada0 | FUN_0062ada0 */

undefined * FUN_0062ada0(void)

{
  int iVar1;
  
                    /* try { // try from 0062adb4 to 0072adbb has its CatchHandler @ 0062add0 */
                    /* catch() { ... } // from try @ 0062ac94 with catch @ 0062adbc
                       try { // try from 0062adbc to 0072ae4f has its CatchHandler @ 0062a53c */
                    /* catch() { ... } // from try @ 0062a9a0 with catch @ 0062add8 */
                    /* catch() { ... } // from try @ 0062a768 with catch @ 0062ade4 */
  if (((DAT_0097dc50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dc50), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0062aad4 with catch @ 0062ade8 */
    FUN_006329b4();
    FUN_00632b98(&DAT_0097dfe9);
    DAT_0097dc48 = &DAT_0097dfe9;
                    /* catch() { ... } // from try @ 0062aa90 with catch @ 0062ae08
                       catch() { ... } // from try @ 0062ad84 with catch @ 0062ae08 */
    FUN_00850a04(&DAT_0097dc50);
                    /* catch() { ... } // from try @ 0062a5c0 with catch @ 0062ae0c */
                    /* catch() { ... } // from try @ 0062a930 with catch @ 0062ae10
                       catch() { ... } // from try @ 0062aa3c with catch @ 0062ae10 */
                    /* catch() { ... } // from try @ 0062a7e8 with catch @ 0062ae20
                       catch() { ... } // from try @ 0062ad6c with catch @ 0062ae20 */
    return DAT_0097dc48;
  }
                    /* catch() { ... } // from try @ 0062ac4c with catch @ 0062add0
                       catch() { ... } // from try @ 0062adb4 with catch @ 0062add0 */
                    /* catch() { ... } // from try @ 0062ac0c with catch @ 0062add4
                       catch() { ... } // from try @ 0062ad9c with catch @ 0062add4 */
  return DAT_0097dc48;
}


/* ELF VA 0x0052ae3c | FUN_0062ae3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0062ae3c(void)

{
  int iVar1;
  
                    /* try { // try from 0062ae50 to 0072b2cf has its CatchHandler @ 0062ae50
                       catch() { ... } // from try @ 0062ae50 with catch @ 0062ae50
                       catch() { ... } // from try @ 0062b2d4 with catch @ 0062ae50 */
  if (((DAT_0097dc68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dc68), iVar1 != 0)) {
    FUN_00632bf0();
    if (DAT_0097e445 != '\0') {
      DAT_0097e445 = '\0';
      _DAT_0097e400 = _DAT_0097e400 ^ 0xa9af1f9f19e1b389;
      uRam000000000097e408 = uRam000000000097e408 ^ 0xa9af1f9f19e1b389;
      _DAT_0097e410 = _DAT_0097e410 ^ 0xa9af1f9f19e1b389;
      uRam000000000097e418 = uRam000000000097e418 ^ 0xa9af1f9f19e1b389;
      DAT_0097e444 = DAT_0097e444 ^ 0x9f;
      _DAT_0097e420 = _DAT_0097e420 ^ 0xa9af1f9f19e1b389;
      uRam000000000097e428 = uRam000000000097e428 ^ 0xa9af1f9f19e1b389;
      _DAT_0097e430 = _DAT_0097e430 ^ 0xa9af1f9f19e1b389;
      uRam000000000097e438 = uRam000000000097e438 ^ 0xa9af1f9f19e1b389;
      DAT_0097e440 = DAT_0097e440 ^ 0x19e1b389;
    }
    DAT_0097dc60 = &DAT_0097e400;
    FUN_00850a04(&DAT_0097dc68);
    return DAT_0097dc60;
  }
  return DAT_0097dc60;
}


/* ELF VA 0x0052af34 | FUN_0062af34 */

undefined * FUN_0062af34(void)

{
  int iVar1;
  
  if (((DAT_0097dc80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dc80), iVar1 != 0)) {
    FUN_00632f28();
    FUN_006330e8(&DAT_0097df3f);
    DAT_0097dc78 = &DAT_0097df3f;
    FUN_00850a04(&DAT_0097dc80);
    return DAT_0097dc78;
  }
  return DAT_0097dc78;
}


/* ELF VA 0x0052afd0 | FUN_0062afd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0062afd0(void)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  size_t sVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined *puVar15;
  uint uVar16;
  undefined8 *puVar17;
  char *pcVar18;
  void *pvVar19;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  ulong local_a8;
  undefined8 uStack_a0;
  void *local_98;
  undefined8 local_90;
  long lStack_88;
  long *local_80;
  ulong uStack_78;
  undefined8 uStack_70;
  void *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (((DAT_0097d7bc & 1) != 0) && (uVar10 = FUN_006424dc(), (uVar10 & 1) != 0)) {
    DAT_0097d7dc = FUN_004a4ab4();
    FUN_00828ec4(&DAT_0097e050);
    iVar9 = DAT_0097d7d4;
    bVar8 = DAT_0097d7c0;
    if (DAT_0097d7c8 == DAT_0097d7d0) {
LAB_0062b0a4:
      if (DAT_0097d7cc == DAT_0097d7d4) {
        if ((((DAT_0097d7c0 & 1) == 0) || ((DAT_0097d7b9 & 1) != 0)) || (DAT_0097de78 != 0))
        goto LAB_0062b100;
      }
      else {
LAB_0062b0d8:
        DAT_0097d7cc = iVar9;
        DAT_0097d7b0 = 0;
        DAT_0097d7b4 = 0;
        if (DAT_0097d818 == 0) {
          DAT_0097d7b8 = 0;
        }
      }
      FUN_0062bd9c();
    }
    else {
      DAT_0097d7c8 = DAT_0097d7d0;
      DAT_0097d7b0 = 0;
      DAT_0097d7b4 = 0;
      if ((DAT_0097d7c0 & 1) != 0) {
        DAT_0097d7b8 = DAT_0097d818 != 0;
        if (DAT_0097de78 == 0) {
          DAT_0097d7b9 = 0;
        }
        goto LAB_0062b0a4;
      }
      FUN_0062bc04();
      if (DAT_0097d7cc != iVar9) goto LAB_0062b0d8;
    }
LAB_0062b100:
    uStack_78 = 0;
    local_80 = (long *)0x0;
    local_68 = (void *)0x0;
    uStack_70 = 0;
    lStack_88 = 0;
    local_90 = 0;
    uVar10 = FUN_007974b4(&DAT_0097eb08,&local_90);
    plVar4 = DAT_0097de98;
    if ((uVar10 & 1) != 0) {
      DAT_0097d7c4 = 0;
      if (lStack_88 == 0) {
        if (DAT_0097de78 == 0) {
          puVar17 = &DAT_0097dcf8;
          if (((DAT_0097dd00 & 1) == 0) && (iVar9 = FUN_008508d4(), iVar9 != 0)) {
            FUN_00633710();
            if (DAT_0097e1f1 != '\0') {
              DAT_0097e1f1 = '\0';
              _DAT_0097e1c0 = _DAT_0097e1c0 ^ 0x75c53deb63a749b9;
              uRam000000000097e1c8 = uRam000000000097e1c8 ^ 0x75c53deb63a749b9;
              _DAT_0097e1d0 = _DAT_0097e1d0 ^ 0x75c53deb63a749b9;
              uRam000000000097e1d8 = uRam000000000097e1d8 ^ 0x75c53deb63a749b9;
              _DAT_0097e1e0 = _DAT_0097e1e0 ^ 0x75c53deb63a749b9;
              uRam000000000097e1e8 = uRam000000000097e1e8 ^ 0x75c53deb63a749b9;
              DAT_0097e1f0 = DAT_0097e1f0 ^ 0xb9;
            }
            puVar15 = &DAT_0097e1c0;
            puVar17 = &DAT_0097dcf8;
            goto LAB_0062baa4;
          }
        }
        else {
          puVar17 = &DAT_0097dce0;
          if (((DAT_0097dce8 & 1) == 0) && (iVar9 = FUN_008508d4(), iVar9 != 0)) {
            FUN_00633448();
            if (DAT_0097e2e7 != '\0') {
              _DAT_0097e2b0 = _DAT_0097e2b0 ^ 0x75c53deb63a749b9;
              uRam000000000097e2b8 = uRam000000000097e2b8 ^ 0x75c53deb63a749b9;
              _DAT_0097e2c0 = _DAT_0097e2c0 ^ 0x75c53deb63a749b9;
              uRam000000000097e2c8 = uRam000000000097e2c8 ^ 0x75c53deb63a749b9;
              _DAT_0097e2d0 = _DAT_0097e2d0 ^ 0x75c53deb63a749b9;
              uRam000000000097e2d8 = uRam000000000097e2d8 ^ 0x75c53deb63a749b9;
              DAT_0097e2e4 = DAT_0097e2e4 ^ 0xeb;
              DAT_0097e2e5 = DAT_0097e2e5 ^ 0x3d;
              DAT_0097e2e6 = DAT_0097e2e6 ^ 0xc5;
              DAT_0097e2e0 = DAT_0097e2e0 ^ 0x63a749b9;
              DAT_0097e2e7 = '\0';
            }
            puVar15 = &DAT_0097e2b0;
LAB_0062baa4:
                    /* try { // try from 0062baa4 to 0072baab has its CatchHandler @ 0062bc6c */
            *puVar17 = puVar15;
            FUN_00850a04(puVar17 + 1);
          }
        }
        pcVar18 = (char *)*puVar17;
        sVar12 = strlen(pcVar18);
        if (0xffffffffffffffef < sVar12) {
                    /* try { // try from 0062ba3c to 0072ba43 has its CatchHandler @ 0062bc7c */
          if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_60);
          }
          goto LAB_0062bc00;
        }
        if (sVar12 < 0x17) {
          pvVar19 = (void *)((ulong)&local_60 | 1);
          local_60 = CONCAT71(local_60._1_7_,(char)((int)sVar12 << 1));
          if (sVar12 != 0) goto LAB_0062b384;
        }
        else {
          uVar10 = (sVar12 | 0xf) + 1;
          pvVar19 = (void *)FUN_0086ab34(uVar10);
                    /* catch() { ... } // from try @ 0062b2d0 with catch @ 0062b374 */
          local_60 = uVar10 | 1;
          local_58 = sVar12;
          local_50 = pvVar19;
LAB_0062b384:
                    /* try { // try from 0062b38c to 0072b3fb has its CatchHandler @ 0062b38c
                       catch() { ... } // from try @ 0062b38c with catch @ 0062b38c
                       catch() { ... } // from try @ 0062b598 with catch @ 0062b38c
                       catch() { ... } // from try @ 0062b670 with catch @ 0062b38c
                       catch() { ... } // from try @ 0062bbb8 with catch @ 0062b38c */
          memmove(pvVar19,pcVar18,sVar12);
        }
        *(undefined1 *)((long)pvVar19 + sVar12) = 0;
        FUN_00828d90(&DAT_0097e028);
        FUN_00826250(&DAT_0097e4f0,&local_60);
        FUN_00826250(&DAT_0097e508,&uStack_78);
        DAT_0097e4e8._3_1_ = 0;
        FUN_00828dbc(&DAT_0097e028);
      }
      else {
        *(undefined8 *)((ulong)&local_90 | 8) = 0;
        ((undefined8 *)((ulong)&local_90 | 8))[1] = 0;
        DAT_0097de90 = lStack_88;
        DAT_0097de98 = local_80;
        if ((plVar4 != (long *)0x0) &&
           (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar11 == 0)) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_00825464(plVar4);
        }
                    /* try { // try from 0062b8b4 to 0072b8bf has its CatchHandler @ 0062bcdc */
        if (((DAT_0097dd18 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0097dd18), iVar9 != 0)) {
          FUN_006339a8();
          if (DAT_0097e3a7 != '\0') {
                    /* try { // try from 0062b8e4 to 0072b8eb has its CatchHandler @ 0062bcb4 */
            DAT_0097e368 = DAT_0097e368 ^ 0xa321dfb56ba3117b;
            DAT_0097e370 = DAT_0097e370 ^ 0xa321dfb56ba3117b;
            DAT_0097e3a0 = DAT_0097e3a0 ^ 0x7b;
            DAT_0097e3a1 = DAT_0097e3a1 ^ 0x11;
            DAT_0097e388 = DAT_0097e388 ^ 0xa321dfb56ba3117b;
            DAT_0097e390 = DAT_0097e390 ^ 0xa321dfb56ba3117b;
            DAT_0097e3a2 = DAT_0097e3a2 ^ 0xa3;
            DAT_0097e3a3 = DAT_0097e3a3 ^ 0x6b;
            DAT_0097e3a7 = '\0';
            DAT_0097e3a4 = DAT_0097e3a4 ^ 0xb5;
            DAT_0097e378 = DAT_0097e378 ^ 0xa321dfb56ba3117b;
                    /* try { // try from 0062b954 to 0072b95f has its CatchHandler @ 0062bcc4 */
            DAT_0097e380 = DAT_0097e380 ^ 0xa321dfb56ba3117b;
            DAT_0097e398 = DAT_0097e398 ^ 0xa321dfb56ba3117b;
            DAT_0097e3a5 = DAT_0097e3a5 ^ 0xdf;
            DAT_0097e3a6 = DAT_0097e3a6 ^ 0x21;
          }
                    /* try { // try from 0062b984 to 0072b98f has its CatchHandler @ 0062bca0 */
          DAT_0097dd10 = (char *)&DAT_0097e368;
          FUN_00850a04(&DAT_0097dd18);
        }
        pcVar18 = DAT_0097dd10;
        sVar12 = strlen(DAT_0097dd10);
        if (0xffffffffffffffef < sVar12) {
          if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_60);
          }
          goto LAB_0062bc00;
        }
        if (sVar12 < 0x17) {
          pvVar19 = (void *)((ulong)&local_60 | 1);
          local_60 = CONCAT71(local_60._1_7_,(char)((int)sVar12 << 1));
          if (sVar12 != 0) goto LAB_0062b2a8;
        }
        else {
          uVar10 = (sVar12 | 0xf) + 1;
          pvVar19 = (void *)FUN_0086ab34(uVar10);
          local_60 = uVar10 | 1;
          local_58 = sVar12;
          local_50 = pvVar19;
LAB_0062b2a8:
          memmove(pvVar19,pcVar18,sVar12);
        }
        *(undefined1 *)((long)pvVar19 + sVar12) = 0;
        local_a8 = 0;
        uStack_a0 = 0;
        local_98 = (void *)0x0;
                    /* try { // try from 0062b2d0 to 0072b2d3 has its CatchHandler @ 0062b374 */
        FUN_00828d90(&DAT_0097e028);
                    /* try { // try from 0062b2d4 to 0072b38b has its CatchHandler @ 0062ae50 */
        FUN_00826250(&DAT_0097e4f0,&local_60);
        FUN_00826250(&DAT_0097e508,&local_a8);
        DAT_0097e4e8._3_1_ = 1;
        FUN_00828dbc(&DAT_0097e028);
        if ((local_a8 & 1) != 0) {
          free(local_98);
        }
      }
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
    }
    plVar5 = DAT_0097de98;
    lVar11 = DAT_0097de90;
    plVar4 = DAT_0097de80;
    if ((bVar8 & 1) == 0) {
      if (DAT_0097de90 == 0) goto LAB_0062b830;
                    /* try { // try from 0062b3fc to 0072b407 has its CatchHandler @ 0062be0c */
      DAT_0097de90 = 0;
      DAT_0097de98 = (long *)0x0;
      DAT_0097de78 = lVar11;
      DAT_0097de80 = plVar5;
                    /* try { // try from 0062b41c to 0072b437 has its CatchHandler @ 0062bdbc */
      if ((plVar4 != (long *)0x0) &&
         (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar11 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_00825464(plVar4);
      }
                    /* try { // try from 0062b9b4 to 0072b9bb has its CatchHandler @ 0062bd10 */
      if (((DAT_0097dd30 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0097dd30), iVar9 != 0)) {
        FUN_00633cb0();
                    /* try { // try from 0062b9cc to 0072b9d3 has its CatchHandler @ 0062bc90 */
        if (DAT_0097e0f0 != '\0') {
          DAT_0097e0f0 = '\0';
          _DAT_0097e0c0 = _DAT_0097e0c0 ^ 0xc1b95361b9dd8709;
          uRam000000000097e0c8 = uRam000000000097e0c8 ^ 0xc1b95361b9dd8709;
          _DAT_0097e0d0 = _DAT_0097e0d0 ^ 0xc1b95361b9dd8709;
          uRam000000000097e0d8 = uRam000000000097e0d8 ^ 0xc1b95361b9dd8709;
          _DAT_0097e0e0 = _DAT_0097e0e0 ^ 0xc1b95361b9dd8709;
          uRam000000000097e0e8 = uRam000000000097e0e8 ^ 0xc1b95361b9dd8709;
        }
        DAT_0097dd28 = &DAT_0097e0c0;
        FUN_00850a04(&DAT_0097dd30);
      }
      pcVar18 = DAT_0097dd28;
      sVar12 = strlen(DAT_0097dd28);
                    /* try { // try from 0062b460 to 0072b46f has its CatchHandler @ 0062bda8 */
      if (0xffffffffffffffef < sVar12) {
        if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_60);
        }
        goto LAB_0062bc00;
      }
      if (sVar12 < 0x17) {
        pvVar19 = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)((int)sVar12 << 1));
        if (sVar12 != 0) goto LAB_0062b548;
      }
      else {
        uVar10 = (sVar12 | 0xf) + 1;
                    /* try { // try from 0062b534 to 0072b547 has its CatchHandler @ 0062be38 */
        pvVar19 = (void *)FUN_0086ab34(uVar10);
        local_60 = uVar10 | 1;
        local_58 = sVar12;
        local_50 = pvVar19;
LAB_0062b548:
                    /* try { // try from 0062b550 to 0072b563 has its CatchHandler @ 0062be34 */
        memmove(pvVar19,pcVar18,sVar12);
      }
      *(undefined1 *)((long)pvVar19 + sVar12) = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = (void *)0x0;
      FUN_00828d90(&DAT_0097e028);
      FUN_00826250(&DAT_0097e4f0,&local_60);
                    /* try { // try from 0062b590 to 0072b597 has its CatchHandler @ 0062bd0c */
      FUN_00826250(&DAT_0097e508,&local_a8);
                    /* try { // try from 0062b598 to 0072b667 has its CatchHandler @ 0062b38c */
      DAT_0097e4e8._3_1_ = 0;
      FUN_00828dbc(&DAT_0097e028);
      pvVar19 = local_50;
      uVar10 = local_60;
      if ((local_a8 & 1) != 0) {
        free(local_98);
        pvVar19 = local_50;
        uVar10 = local_60;
      }
joined_r0x0062b824:
      if ((uVar10 & 1) != 0) {
        free(pvVar19);
      }
    }
    else {
      FUN_0062c640(&local_60);
      DAT_0093ca90 = local_50._4_1_;
                    /* try { // try from 0062b4a0 to 0072b4ab has its CatchHandler @ 0062bd7c */
      if (local_50._4_1_ == '\0') goto LAB_0062b830;
      if (DAT_0097de90 != 0) {
                    /* try { // try from 0062b4b0 to 0072b4c7 has its CatchHandler @ 0062bd5c */
        uVar10 = local_58 & 0xffffffff;
        uVar2 = local_58 >> 0x20;
        puVar17 = (undefined8 *)(DAT_0097de90 + uVar10 * 0x10);
        puVar1 = (undefined8 *)(DAT_0097de90 + uVar2 * 0x10);
        uVar13 = FUN_00634dd4(puVar17,*puVar17,*puVar1);
                    /* try { // try from 0062b4cc to 0072b4e3 has its CatchHandler @ 0062bd3c */
        if (((uVar13 & 1) == 0) ||
           (uVar13 = FUN_00634dd4(puVar1,*puVar17,*puVar1), (uVar13 & 1) == 0)) {
          FUN_0062c9b8(&DAT_0097de90);
          if (DAT_0097de78 == 0) {
            DAT_0097d7b0 = 1;
LAB_0062b614:
            uVar14 = FUN_0062cb30();
          }
          else {
            bVar8 = FUN_0062c8c4(DAT_0097de78 + uVar10 * 0x10,DAT_0097de78 + uVar2 * 0x10);
            DAT_0097d7b0 = (bVar8 ^ 0xff) & 1;
            if ((~bVar8 & 1) != 0) goto LAB_0062b614;
            uVar14 = FUN_0062ca18();
          }
          FUN_002c318c(&local_a8,uVar14);
          uVar14 = FUN_0062cc0c();
          FUN_002c318c(&local_c0,uVar14);
          FUN_00629d24(&local_a8,&local_c0,0);
        }
        else {
                    /* try { // try from 0062b4e4 to 0072b503 has its CatchHandler @ 0062bd2c */
          FUN_0062c5c8(&DAT_0097de78,&DAT_0097de90);
          DAT_0097d7b0 = 0;
          uVar14 = FUN_0062c91c();
                    /* try { // try from 0062b508 to 0072b50f has its CatchHandler @ 0062bd28 */
          FUN_002c318c(&local_a8,uVar14);
          local_c0 = 0;
          uStack_b8 = 0;
          local_b0 = (void *)0x0;
                    /* try { // try from 0062b518 to 0072b52b has its CatchHandler @ 0062be3c */
          FUN_00629d24(&local_a8,&local_c0,0);
        }
        if ((local_c0 & 1) != 0) {
          free(local_b0);
        }
        if ((local_a8 & 1) != 0) {
          free(local_98);
        }
      }
                    /* try { // try from 0062b668 to 0072b66f has its CatchHandler @ 0062bd10 */
                    /* try { // try from 0062b670 to 0072b7b3 has its CatchHandler @ 0062b38c */
      if ((DAT_0097de78 != 0) && (DAT_0097d7b0 == 0)) {
        uVar6 = (uint)local_58;
        uVar10 = local_58 & 0xffffffff;
        uVar7 = local_58._4_4_;
        uVar2 = (ulong)local_58._4_4_;
        puVar17 = (undefined8 *)(DAT_0097de78 + uVar10 * 0x10);
        puVar1 = (undefined8 *)(DAT_0097de78 + uVar2 * 0x10);
        uVar13 = FUN_00634dd4(puVar17,*puVar17,*puVar1);
        if (((uVar13 & 1) == 0) ||
           (uVar13 = FUN_00634dd4(puVar1,*puVar17,*puVar1), (uVar13 & 1) == 0)) {
                    /* try { // try from 0062b7d8 to 0072b7df has its CatchHandler @ 0062bcf0 */
          DAT_0097d7b0 = 1;
          uVar14 = FUN_0062cd28();
          FUN_002c318c(&local_a8,uVar14);
          uVar14 = FUN_0062ce04();
          FUN_002c318c(&local_c0,uVar14);
          FUN_00629d24(&local_a8,&local_c0,0);
          pvVar19 = local_98;
          uVar10 = local_a8;
          if ((local_c0 & 1) != 0) {
            free(local_b0);
            pvVar19 = local_98;
            uVar10 = local_a8;
          }
          goto joined_r0x0062b824;
        }
        if (DAT_0097d7b4 == 0) {
          uVar16 = (&DAT_0019aca4)[local_60._4_4_ + 1 & 7];
          if (((((((uVar16 != uVar6) && (uVar16 != uVar7)) ||
                 ((uVar16 = (&DAT_0019aca4)[local_60._4_4_ + 2 & 7], uVar16 != uVar6 &&
                  (uVar16 != uVar7)))) ||
                ((uVar16 = (&DAT_0019aca4)[local_60._4_4_ + 3 & 7], uVar16 != uVar6 &&
                 (uVar16 != uVar7)))) ||
               ((uVar16 = (&DAT_0019aca4)[(ulong)local_60._4_4_ & 7 ^ 4], uVar16 != uVar6 &&
                (uVar16 != uVar7)))) ||
              ((((uVar16 = (&DAT_0019aca4)[local_60._4_4_ + 5 & 7], uVar16 != uVar6 &&
                 (uVar16 != uVar7)) ||
                ((uVar16 = (&DAT_0019aca4)[local_60._4_4_ + 6 & 7], uVar16 != uVar6 &&
                 (uVar16 != uVar7)))) ||
               ((uVar16 = (&DAT_0019aca4)[local_60._4_4_ - 1 & 7], uVar16 != uVar6 &&
                (uVar16 != uVar7)))))) ||
             ((uVar16 = (&DAT_0019aca4)[local_60._4_4_ & 7], uVar16 != uVar6 && (uVar16 != uVar7))))
          {
                    /* try { // try from 0062b7b4 to 0072b7bb has its CatchHandler @ 0062bcf4 */
            bVar8 = FUN_00634dd4(DAT_0097de78 + (ulong)uVar16 * 0x10,
                                 *(undefined8 *)(DAT_0097de78 + uVar10 * 0x10),
                                 *(undefined8 *)(DAT_0097de78 + uVar2 * 0x10));
            DAT_0097d7b4 = (bVar8 ^ 0xff) & 1;
          }
        }
      }
    }
LAB_0062b830:
    if ((uStack_78 & 1) != 0) {
      free(local_68);
    }
    plVar4 = local_80;
    if ((local_80 != (long *)0x0) &&
       (lVar11 = FUN_0086d350(0xffffffffffffffff,local_80 + 1), lVar11 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_00825464(plVar4);
    }
    FUN_00828ef0(&DAT_0097e050);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_0062bc00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052bc04 | FUN_0062bc04 */

void FUN_0062bc04(void)

{
  long *plVar1;
  long lVar2;
  
  DAT_0097d7d8 = 0;
  DAT_0097d7e4 = 0;
  if (DAT_0097e550 != 0) {
    FUN_007a4dd0();
  }
  plVar1 = DAT_0097e548;
  DAT_0097e540 = 0;
  DAT_0097e548 = (long *)0x0;
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
                    /* catch() { ... } // from try @ 0062bbb0 with catch @ 0062bc5c */
    (**(code **)(*plVar1 + 0x10))(plVar1);
                    /* catch() { ... } // from try @ 0062baa4 with catch @ 0062bc6c */
    FUN_00825464(plVar1);
  }
                    /* catch() { ... } // from try @ 0062ba3c with catch @ 0062bc7c */
  DAT_0097e550 = 0;
  if (DAT_0097e568 != 0) {
    FUN_007a4dd0();
  }
  plVar1 = DAT_0097e560;
                    /* catch() { ... } // from try @ 0062b9cc with catch @ 0062bc90 */
  DAT_0097e558 = 0;
  DAT_0097e560 = (long *)0x0;
                    /* catch() { ... } // from try @ 0062b984 with catch @ 0062bca0 */
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
                    /* catch() { ... } // from try @ 0062b8e4 with catch @ 0062bcb4 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_00825464(plVar1);
  }
                    /* catch() { ... } // from try @ 0062b954 with catch @ 0062bcc4 */
  DAT_0097e568 = 0;
  if (DAT_0097e580 != 0) {
    FUN_007a4dd0();
  }
                    /* catch() { ... } // from try @ 0062b8b4 with catch @ 0062bcdc */
  plVar1 = DAT_0097e578;
  DAT_0097e570 = 0;
  DAT_0097e578 = (long *)0x0;
                    /* catch() { ... } // from try @ 0062b7d8 with catch @ 0062bcf0 */
                    /* catch() { ... } // from try @ 0062b7b4 with catch @ 0062bcf4 */
  if ((plVar1 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar2 == 0))
  {
                    /* catch() { ... } // from try @ 0062b590 with catch @ 0062bd0c */
    (**(code **)(*plVar1 + 0x10))(plVar1);
                    /* catch() { ... } // from try @ 0062b668 with catch @ 0062bd10
                       catch() { ... } // from try @ 0062b9b4 with catch @ 0062bd10 */
    FUN_00825464(plVar1);
  }
  DAT_0097e580 = 0;
                    /* catch() { ... } // from try @ 0062b508 with catch @ 0062bd28 */
  if (DAT_0097d818 != 0) {
                    /* catch() { ... } // from try @ 0062b4e4 with catch @ 0062bd2c */
                    /* catch() { ... } // from try @ 0062b4cc with catch @ 0062bd3c */
    if (*(long *)(DAT_0095fff0 + 0x34dc818) == DAT_0097d818) {
                    /* catch() { ... } // from try @ 0062b4b0 with catch @ 0062bd5c */
      (*(code *)(DAT_0095fff0 + 0x156e260))(DAT_0097d820);
    }
    FUN_006316c8(DAT_0097d818);
    DAT_0097d818 = 0;
  }
                    /* catch() { ... } // from try @ 0062b4a0 with catch @ 0062bd7c */
  DAT_0097d7d8 = 0;
  DAT_0097d7b8 = 0;
  DAT_0097d7b0 = 0;
  DAT_0097d7b4 = 0;
                    /* catch() { ... } // from try @ 0062b484 with catch @ 0062bd8c */
  return;
}


/* ELF VA 0x0052bd9c | FUN_0062bd9c */

/* WARNING: Type propagation algorithm not settling */

void FUN_0062bd9c(void)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  size_t sVar7;
  ulong uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  ulong *puVar11;
  void *pvVar12;
  undefined1 auVar13 [16];
  ulong local_290;
  ulong uStack_288;
  void *local_280;
  ulong local_270;
  ulong uStack_268;
  void *local_260;
  ulong local_250;
  size_t sStack_248;
  void *local_240;
  ulong local_230;
  ulong uStack_228;
  void *local_220;
  ulong local_218;
  undefined8 uStack_210;
  void *local_208;
  undefined4 local_200 [2];
  undefined8 local_1f8;
  ulong local_1f0;
  ulong uStack_1e8;
  void *local_1e0;
  ulong local_1d8;
  undefined8 uStack_1d0;
  void *local_1c8;
  ulong local_1c0;
  size_t sStack_1b8;
  void *local_1b0;
  undefined **local_1a8;
  size_t local_1a0;
  void *local_198 [21];
  undefined **appuStack_f0 [19];
  long local_58;
  
  plVar3 = DAT_0097de98;
                    /* catch() { ... } // from try @ 0062b460 with catch @ 0062bda8 */
                    /* catch() { ... } // from try @ 0062b41c with catch @ 0062bdbc */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  DAT_0097de90 = 0;
  DAT_0097de98 = (long *)0x0;
  if ((plVar3 != (long *)0x0) && (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
                    /* catch() { ... } // from try @ 0062b3fc with catch @ 0062be0c */
  if (((DAT_0097dc98 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0097dc98), iVar5 != 0)) {
    FUN_006331e4();
    FUN_005a3048(&DAT_0097def9);
    DAT_0097dc90 = &DAT_0097def9;
    FUN_00850a04(&DAT_0097dc98);
  }
  FUN_00362f74(&local_1a8,DAT_0097dc90,4);
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c8 = (void *)0x0;
                    /* catch() { ... } // from try @ 0062b550 with catch @ 0062be34 */
                    /* catch() { ... } // from try @ 0062b534 with catch @ 0062be38 */
                    /* catch() { ... } // from try @ 0062b518 with catch @ 0062be3c */
  FUN_003b5840(&local_1a8,&local_1d8,0);
  pcVar9 = DAT_0095fff8;
  if (DAT_0095fff8 == (char *)0x0) {
    local_1c0 = local_1c0 & 0xffffffffffffff00;
    puVar10 = (undefined1 *)((ulong)&local_1c0 | 1);
  }
  else {
    sVar7 = strnlen(DAT_0095fff8,0x400);
    if (0xffffffffffffffef < sVar7) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_1c0);
      }
      goto LAB_0062c5c4;
    }
    if (sVar7 < 0x17) {
      pvVar12 = (void *)((ulong)&local_1c0 | 1);
      local_1c0 = CONCAT71(local_1c0._1_7_,(char)((int)sVar7 << 1));
      if (sVar7 != 0) goto LAB_0062beb8;
    }
    else {
      uVar8 = (sVar7 | 0xf) + 1;
      pvVar12 = (void *)FUN_0086ab34(uVar8);
      local_1c0 = uVar8 | 1;
                    /* try { // try from 0062beb4 to 0072bef3 has its CatchHandler @ 0062beb4
                       catch() { ... } // from try @ 0062beb4 with catch @ 0062beb4
                       catch() { ... } // from try @ 0062bfc0 with catch @ 0062beb4
                       catch() { ... } // from try @ 0062c21c with catch @ 0062beb4
                       catch() { ... } // from try @ 0062c478 with catch @ 0062beb4 */
      sStack_1b8 = sVar7;
      local_1b0 = pvVar12;
LAB_0062beb8:
      memmove(pvVar12,pcVar9,sVar7);
    }
    puVar10 = (undefined1 *)((long)pvVar12 + sVar7);
  }
  *puVar10 = 0;
  FUN_007966c8(&local_1f0,&local_1d8,&local_1c0);
  if ((local_1c0 & 1) != 0) {
    free(local_1b0);
  }
                    /* try { // try from 0062bef4 to 0072bef7 has its CatchHandler @ 0062c4c4 */
  uVar8 = (ulong)((byte)local_1f0 >> 1);
  if (((byte)local_1f0 & 1) != 0) {
    uVar8 = uStack_1e8;
  }
  if (uVar8 == 0) {
    local_270 = 0;
    uStack_268 = 0;
    local_260 = (void *)0x0;
  }
  else {
    local_200[0] = 0;
    local_1f8 = FUN_00828108();
    bVar4 = ((byte)local_1f0 & 1) != 0;
    local_218 = 0;
    uStack_210 = 0;
    pvVar12 = (void *)((ulong)&local_1f0 | 1);
    if (bVar4) {
      pvVar12 = local_1e0;
    }
                    /* try { // try from 0062bf34 to 0072bf3b has its CatchHandler @ 0062c48c */
    local_208 = (void *)0x0;
    uVar8 = (ulong)((byte)local_1f0 >> 1);
    if (bVar4) {
      uVar8 = uStack_1e8;
    }
    FUN_00414fb0(&local_218,pvVar12,(long)pvVar12 + uVar8);
    FUN_00850688(&local_1c0,&local_218,local_200);
    if ((char)local_1c0 == '\x02') {
      if (((byte)local_1f0 & 1) == 0) {
        local_270 = CONCAT71(local_1f0._1_7_,(byte)local_1f0);
        uStack_268 = uStack_1e8;
        local_260 = local_1e0;
      }
      else {
        FUN_002f188c(&local_270,local_1e0,uStack_1e8);
      }
    }
    else {
      auVar13 = FUN_0082383c(&local_218);
      uVar8 = auVar13._8_8_;
      if (0xffffffffffffffef < uVar8) {
        if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_1c0);
        }
        goto LAB_0062c5c4;
      }
      if (uVar8 < 0x17) {
                    /* try { // try from 0062bfb8 to 0072bfbf has its CatchHandler @ 0062c4c0 */
        pvVar12 = (void *)((ulong)&local_1c0 | 1);
        local_1c0 = CONCAT71(local_1c0._1_7_,(char)(auVar13._8_4_ << 1));
                    /* try { // try from 0062bfc0 to 0072c213 has its CatchHandler @ 0062beb4 */
        if (uVar8 != 0) goto LAB_0062bff8;
      }
      else {
        uVar1 = (uVar8 | 0xf) + 1;
        pvVar12 = (void *)FUN_0086ab34(uVar1);
        local_1c0 = uVar1 | 1;
        sStack_1b8 = uVar8;
        local_1b0 = pvVar12;
LAB_0062bff8:
        memmove(pvVar12,auVar13._0_8_,uVar8);
      }
      *(undefined1 *)((long)pvVar12 + uVar8) = 0;
      sStack_248 = sStack_1b8;
      local_250 = local_1c0;
      local_240 = local_1b0;
      if (((DAT_0097dcb0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0097dcb0), iVar5 != 0)) {
        FUN_006332c8();
        DAT_0097dca8 = FUN_003613d8(&DAT_0097dcb8);
        FUN_00850a04(&DAT_0097dcb0);
      }
      puVar11 = &uStack_1e8;
      sStack_1b8 = 0;
      local_1b0 = (void *)0x0;
      local_1c0 = 0;
      pcVar9 = (char *)(DAT_0097dca8 + -1);
      do {
        pcVar9 = pcVar9 + 1;
      } while (*pcVar9 != '\0');
      FUN_00414fb0(&local_1c0);
      FUN_00633124(&local_230,&local_250,&local_1c0);
      if ((local_1c0 & 1) != 0) {
        free(local_1b0);
      }
      if ((local_250 & 1) != 0) {
        free(local_240);
      }
      FUN_00850688(&local_1c0,&local_230,local_200);
      if ((char)local_1c0 == '\x02') {
        puVar11 = &local_230;
        if (((byte)local_230 & 1) != 0) {
          puVar11 = &uStack_228;
          pvVar12 = local_220;
          goto LAB_0062c0dc;
        }
LAB_0062c0c4:
        uStack_268 = puVar11[1];
        local_270 = *puVar11;
        local_260 = (void *)puVar11[2];
      }
      else {
        pvVar12 = local_1e0;
        if (((byte)local_1f0 & 1) == 0) {
          puVar11 = &local_1f0;
          goto LAB_0062c0c4;
        }
LAB_0062c0dc:
        FUN_002f188c(&local_270,pvVar12,*puVar11);
      }
      if (((byte)local_230 & 1) != 0) {
        free(local_220);
      }
    }
    if ((local_218 & 1) != 0) {
      free(local_208);
    }
  }
  if (((byte)local_1f0 & 1) != 0) {
    free(local_1e0);
  }
  if ((local_1d8 & 1) != 0) {
    free(local_1c8);
  }
  local_1a8 = &PTR_FUN_00879c00;
  appuStack_f0[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(local_198);
  FUN_00829bcc(&local_1a8,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_f0);
  FUN_00828d90(&DAT_0097e028);
  FUN_00826250(&DAT_0097e520,&local_270);
  FUN_00828dbc(&DAT_0097e028);
  if ((local_270 & 1) == 0) {
    uStack_288 = uStack_268;
    local_290 = local_270;
    local_280 = local_260;
  }
  else {
    FUN_002f188c(&local_290,local_260,uStack_268);
  }
  FUN_00796fb4(&DAT_0097eb08,&local_290);
  if ((local_290 & 1) != 0) {
    free(local_280);
  }
  DAT_0097d7c4 = 1;
  DAT_0097d7b9 = 1;
  if (((DAT_0097dcd0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0097dcd0), iVar5 != 0)) {
                    /* try { // try from 0062c380 to 0072c383 has its CatchHandler @ 0062c478 */
    FUN_00633348();
    DAT_0097dcc8 = (char *)FUN_006333c4(&DAT_0097dea0);
    FUN_00850a04(&DAT_0097dcd0);
  }
  pcVar9 = DAT_0097dcc8;
  sVar7 = strlen(DAT_0097dcc8);
  if (0xffffffffffffffef < sVar7) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_1a8);
    }
    goto LAB_0062c5c4;
  }
                    /* try { // try from 0062c214 to 0072c21b has its CatchHandler @ 0062c4b0 */
                    /* try { // try from 0062c21c to 0072c257 has its CatchHandler @ 0062beb4 */
  if (sVar7 < 0x17) {
    pvVar12 = (void *)((ulong)&local_1a8 | 1);
    local_1a8 = (undefined **)CONCAT71(local_1a8._1_7_,(char)((int)sVar7 << 1));
    if (sVar7 != 0) goto LAB_0062c258;
  }
  else {
    uVar8 = (sVar7 | 0xf) + 1;
    pvVar12 = (void *)FUN_0086ab34(uVar8);
    local_1a8 = (undefined **)(uVar8 | 1);
    local_1a0 = sVar7;
    local_198[0] = pvVar12;
LAB_0062c258:
                    /* try { // try from 0062c258 to 0072c2b3 has its CatchHandler @ 0062c490 */
    memmove(pvVar12,pcVar9,sVar7);
  }
  *(undefined1 *)((long)pvVar12 + sVar7) = 0;
  local_1c0 = 0;
  sStack_1b8 = 0;
  local_1b0 = (void *)0x0;
  FUN_00828d90(&DAT_0097e028);
  FUN_00826250(&DAT_0097e4f0,&local_1a8);
  FUN_00826250(&DAT_0097e508,&local_1c0);
  DAT_0097e4e8._3_1_ = 1;
  FUN_00828dbc(&DAT_0097e028);
  if ((local_1c0 & 1) != 0) {
    free(local_1b0);
  }
  if (((ulong)local_1a8 & 1) != 0) {
    free(local_198[0]);
  }
  if ((local_270 & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    free(local_260);
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
LAB_0062c5c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052c5c8 | FUN_0062c5c8 */

undefined8 * FUN_0062c5c8(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  plVar2 = (long *)param_1[1];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
                    /* try { // try from 0062c634 to 0072c6bf has its CatchHandler @ 0062cc68 */
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x0052c640 | FUN_0062c640 */

void FUN_0062c640(undefined8 *param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar10 = (*(code *)(DAT_0095fff0 + 0xb3e658))();
  uVar11 = (*(code *)(DAT_0095fff0 + 0xb3e674))();
  uVar9 = (*(code *)(DAT_0095fff0 + 0xb3e690))();
  lVar5 = DAT_0095fff0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  fVar12 = *(float *)(lVar5 + 0x389aaf4);
  fVar14 = ABS(fVar12);
                    /* try { // try from 0062c714 to 0072c71b has its CatchHandler @ 0062cc58 */
  uVar2 = *(uint *)(lVar5 + 0x389aaf0);
  if (((fVar14 != INFINITY &&
       ((uint)fVar14 < 0x7f800000 && (-1 < (int)fVar12 || 0x7ffffe < (int)fVar14 - 1U))) &&
       (-1 < (int)fVar12 || 0x7e < (int)fVar14 - 0x800000U >> 0x18)) && (fVar12 <= 1.0)) {
    uVar1 = *(ushort *)(lVar5 + 0x234a0fc);
    uVar4 = (ulong)*(byte *)(lVar5 + 0x234a0f4) | (ulong)*(byte *)(lVar5 + 0x234a0f8) << 0x20;
    if (fVar12 <= 0.0) {
      uVar1 = uVar9;
      uVar4 = (ulong)uVar10 & 0xff | (ulong)(uVar11 & 0xff) << 0x20;
    }
    bVar6 = false;
    bVar7 = true;
    bVar8 = false;
    if (7 < uVar2) {
      bVar6 = false;
      bVar7 = false;
      bVar8 = true;
      if (!NAN(fVar12)) {
        bVar6 = fVar12 < 0.0;
        bVar7 = fVar12 == 0.0;
        bVar8 = false;
      }
    }
                    /* try { // try from 0062c76c to 0072c773 has its CatchHandler @ 0062cc60 */
                    /* try { // try from 0062c774 to 0072c853 has its CatchHandler @ 0062c4f0 */
    if ((((bVar7 || bVar6 != bVar8) && ((uint)uVar4 < 0x18)) &&
        (uVar10 = (uint)(uVar4 >> 0x20), uVar10 < 0x3c)) && (uVar1 < 0x3c)) {
      fVar13 = (float)uVar1 / 3600.0 + (float)uVar10 / 60.0 + (float)(uint)uVar4;
      fVar14 = 23.999;
      if (fVar13 <= 23.999) {
        fVar14 = fVar13;
      }
      if (5.0 <= fVar14) {
        uVar10 = 1;
        *(undefined4 *)param_1 = 1;
        if (6.0 <= fVar14) {
          uVar10 = 2;
          *(undefined4 *)param_1 = 2;
          if (7.0 <= fVar14) {
            uVar10 = 3;
            *(undefined4 *)param_1 = 3;
            if (12.0 <= fVar14) {
              uVar10 = 4;
              *(undefined4 *)param_1 = 4;
              if (19.0 <= fVar14) {
                uVar10 = 5;
                *(undefined4 *)param_1 = 5;
                if (20.0 <= fVar14) {
                  uVar10 = 6;
                  *(undefined4 *)param_1 = 6;
                  if (22.0 <= fVar14) {
                    uVar10 = 7;
                    *(undefined4 *)param_1 = 7;
                  }
                }
              }
            }
          }
        }
      }
      else {
        uVar10 = 0;
      }
                    /* try { // try from 0062c854 to 0072c85b has its CatchHandler @ 0062cc5c */
      if (fVar12 <= 0.0) {
        uVar2 = uVar10 + 1 & 7;
      }
      *(uint *)((long)param_1 + 4) = uVar2;
      if (fVar12 <= 0.0) {
        fVar12 = (fVar14 - (float)(int)(&DAT_0019ac80)[uVar10]) /
                 (float)(int)((&DAT_0019ac80)[uVar10 + 1] - (&DAT_0019ac80)[uVar10]);
      }
                    /* try { // try from 0062c890 to 0072c897 has its CatchHandler @ 0062cc54 */
      *(float *)(param_1 + 2) = fVar12;
                    /* try { // try from 0062c898 to 0072c8eb has its CatchHandler @ 0062c4f0 */
      uVar3 = (&DAT_0019aca4)[(int)uVar2];
      *(undefined4 *)(param_1 + 1) = (&DAT_0019aca4)[uVar10];
      *(undefined4 *)((long)param_1 + 0xc) = uVar3;
      *(undefined1 *)((long)param_1 + 0x14) = 1;
    }
  }
  return;
}


/* ELF VA 0x0052c8c4 | FUN_0062c8c4 */

undefined8 FUN_0062c8c4(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_00634dd4(param_1,*param_1,*param_2);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 0062c8ec to 0072c8fb has its CatchHandler @ 0062cc68 */
    uVar2 = FUN_00634dd4(param_2,*param_1,*param_2);
    return uVar2;
  }
  return 0;
}


/* ELF VA 0x0052c91c | FUN_0062c91c */

undefined * FUN_0062c91c(void)

{
  int iVar1;
  
                    /* try { // try from 0062c930 to 0072c933 has its CatchHandler @ 0062cc40 */
  if (((DAT_0097dd48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dd48), iVar1 != 0)) {
    FUN_00633f34();
    FUN_00634128(&DAT_0097e006);
    DAT_0097dd40 = &DAT_0097e006;
    FUN_00850a04(&DAT_0097dd48);
    return DAT_0097dd40;
  }
  return DAT_0097dd40;
}


/* ELF VA 0x0052c9b8 | FUN_0062c9b8 */

void FUN_0062c9b8(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
                    /* try { // try from 0062c9f8 to 0072c9ff has its CatchHandler @ 0062cc60 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* try { // try from 0062ca10 to 0072ca13 has its CatchHandler @ 0062cc2c */
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x0052ca18 | FUN_0062ca18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0062ca18(void)

{
  int iVar1;
  
  if (((DAT_0097dd60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dd60), iVar1 != 0)) {
    FUN_0063419c();
    if (DAT_0097e327 != '\0') {
      _DAT_0097e2f0 = _DAT_0097e2f0 ^ 0x5b2365d5d99729e9;
      uRam000000000097e2f8 = uRam000000000097e2f8 ^ 0x5b2365d5d99729e9;
      _DAT_0097e300 = _DAT_0097e300 ^ 0x5b2365d5d99729e9;
      uRam000000000097e308 = uRam000000000097e308 ^ 0x5b2365d5d99729e9;
      _DAT_0097e310 = _DAT_0097e310 ^ 0x5b2365d5d99729e9;
      uRam000000000097e318 = uRam000000000097e318 ^ 0x5b2365d5d99729e9;
      DAT_0097e324 = DAT_0097e324 ^ 0xd5;
      DAT_0097e325 = DAT_0097e325 ^ 0x65;
      DAT_0097e326 = DAT_0097e326 ^ 0x23;
      DAT_0097e327 = '\0';
      DAT_0097e320 = DAT_0097e320 ^ 0xd99729e9;
    }
    DAT_0097dd58 = &DAT_0097e2f0;
    FUN_00850a04(&DAT_0097dd60);
                    /* try { // try from 0062cb04 to 0072cb0b has its CatchHandler @ 0062cc5c */
    return DAT_0097dd58;
  }
  return DAT_0097dd58;
}


/* ELF VA 0x0052cb30 | FUN_0062cb30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0062cb30(void)

{
  int iVar1;
  
  if (((DAT_0097dd78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dd78), iVar1 != 0)) {
    FUN_00634464();
    if (DAT_0097e231 != '\0') {
      DAT_0097e231 = '\0';
      _DAT_0097e200 = _DAT_0097e200 ^ 0x5b2365d5d99729e9;
      uRam000000000097e208 = uRam000000000097e208 ^ 0x5b2365d5d99729e9;
      _DAT_0097e210 = _DAT_0097e210 ^ 0x5b2365d5d99729e9;
      uRam000000000097e218 = uRam000000000097e218 ^ 0x5b2365d5d99729e9;
      _DAT_0097e220 = _DAT_0097e220 ^ 0x5b2365d5d99729e9;
      uRam000000000097e228 = uRam000000000097e228 ^ 0x5b2365d5d99729e9;
      DAT_0097e230 = DAT_0097e230 ^ 0xe9;
    }
    DAT_0097dd70 = &DAT_0097e200;
    FUN_00850a04(&DAT_0097dd78);
    return DAT_0097dd70;
  }
  return DAT_0097dd70;
}


/* ELF VA 0x0052cc0c | FUN_0062cc0c */

undefined8 * FUN_0062cc0c(void)

{
  int iVar1;
  
                    /* try { // try from 0062cc10 to 0072cc17 has its CatchHandler @ 0062cc54 */
                    /* catch() { ... } // from try @ 0062cb1c with catch @ 0062cc18
                       try { // try from 0062cc18 to 0072cc93 has its CatchHandler @ 0062c4f0 */
                    /* catch() { ... } // from try @ 0062c930 with catch @ 0062cc40 */
  if (((DAT_0097dd90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dd90), iVar1 != 0)) {
    FUN_006346fc();
                    /* catch() { ... } // from try @ 0062c890 with catch @ 0062cc54
                       catch() { ... } // from try @ 0062cc10 with catch @ 0062cc54 */
                    /* catch() { ... } // from try @ 0062c714 with catch @ 0062cc58
                       catch() { ... } // from try @ 0062cbf8 with catch @ 0062cc58 */
                    /* catch() { ... } // from try @ 0062c854 with catch @ 0062cc5c
                       catch() { ... } // from try @ 0062cb04 with catch @ 0062cc5c */
                    /* catch() { ... } // from try @ 0062c76c with catch @ 0062cc60
                       catch() { ... } // from try @ 0062c9f8 with catch @ 0062cc60 */
    if (DAT_0097eb02 != '\0') {
                    /* catch() { ... } // from try @ 0062c550 with catch @ 0062cc64 */
                    /* catch() { ... } // from try @ 0062c530 with catch @ 0062cc68
                       catch() { ... } // from try @ 0062c634 with catch @ 0062cc68
                       catch() { ... } // from try @ 0062c8ec with catch @ 0062cc68 */
      DAT_0097ea88 = DAT_0097ea88 ^ 0x27d9755da1098ff9;
      DAT_0097ea90 = DAT_0097ea90 ^ 0x27d9755da1098ff9;
      DAT_0097eb02 = '\0';
      DAT_0097ea98 = DAT_0097ea98 ^ 0x27d9755da1098ff9;
      DAT_0097eaa0 = DAT_0097eaa0 ^ 0x27d9755da1098ff9;
      DAT_0097eb00 = DAT_0097eb00 ^ 0xf9;
      DAT_0097eab0 = DAT_0097eab0 ^ 0x27d9755da1098ff9;
      DAT_0097eaa8 = DAT_0097eaa8 ^ 0x27d9755da1098ff9;
      DAT_0097eb01 = DAT_0097eb01 ^ 0x8f;
      DAT_0097eac0 = DAT_0097eac0 ^ 0x27d9755da1098ff9;
      DAT_0097eab8 = DAT_0097eab8 ^ 0x27d9755da1098ff9;
      DAT_0097eac8 = DAT_0097eac8 ^ 0x27d9755da1098ff9;
      DAT_0097ead0 = DAT_0097ead0 ^ 0x27d9755da1098ff9;
      DAT_0097ead8 = DAT_0097ead8 ^ 0x27d9755da1098ff9;
      DAT_0097eae0 = DAT_0097eae0 ^ 0x27d9755da1098ff9;
      DAT_0097eae8 = DAT_0097eae8 ^ 0x27d9755da1098ff9;
      DAT_0097eaf0 = DAT_0097eaf0 ^ 0x27d9755da1098ff9;
      DAT_0097eaf8 = DAT_0097eaf8 ^ 0x27d9755da1098ff9;
    }
    DAT_0097dd88 = &DAT_0097ea88;
    FUN_00850a04(&DAT_0097dd90);
    return DAT_0097dd88;
  }
                    /* catch() { ... } // from try @ 0062ca10 with catch @ 0062cc2c */
  return DAT_0097dd88;
}


/* ELF VA 0x0052cd28 | FUN_0062cd28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0062cd28(void)

{
  int iVar1;
  
  if (((DAT_0097dda8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097dda8), iVar1 != 0)) {
    FUN_006347bc();
    if (DAT_0097e271 != '\0') {
                    /* try { // try from 0062cd88 to 0072cdb3 has its CatchHandler @ 0062cfac */
      DAT_0097e271 = '\0';
      _DAT_0097e240 = _DAT_0097e240 ^ 0xafc7bf9b0d3f5795;
      uRam000000000097e248 = uRam000000000097e248 ^ 0xafc7bf9b0d3f5795;
      _DAT_0097e250 = _DAT_0097e250 ^ 0xafc7bf9b0d3f5795;
      uRam000000000097e258 = uRam000000000097e258 ^ 0xafc7bf9b0d3f5795;
      _DAT_0097e260 = _DAT_0097e260 ^ 0xafc7bf9b0d3f5795;
      uRam000000000097e268 = uRam000000000097e268 ^ 0xafc7bf9b0d3f5795;
      DAT_0097e270 = DAT_0097e270 ^ 0x95;
    }
    DAT_0097dda0 = &DAT_0097e240;
    FUN_00850a04(&DAT_0097dda8);
    return DAT_0097dda0;
  }
                    /* try { // try from 0062cd48 to 0072cd87 has its CatchHandler @ 0062cd48
                       catch() { ... } // from try @ 0062cd48 with catch @ 0062cd48
                       catch() { ... } // from try @ 0062ce64 with catch @ 0062cd48
                       catch() { ... } // from try @ 0062cf88 with catch @ 0062cd48 */
  return DAT_0097dda0;
}


/* ELF VA 0x0052ce04 | FUN_0062ce04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0062ce04(void)

{
  int iVar1;
  
  if (((DAT_0097ddc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097ddc0), iVar1 != 0)) {
    FUN_00634a54();
    if (DAT_0097e7d4 != '\0') {
                    /* try { // try from 0062ce5c to 0072ce63 has its CatchHandler @ 0062cfc4 */
                    /* try { // try from 0062ce64 to 0072ceb3 has its CatchHandler @ 0062cd48 */
      DAT_0097e7d4 = '\0';
      _DAT_0097e770 = _DAT_0097e770 ^ 0xafc7bf9b0d3f5795;
      uRam000000000097e778 = uRam000000000097e778 ^ 0xafc7bf9b0d3f5795;
      _DAT_0097e780 = _DAT_0097e780 ^ 0xafc7bf9b0d3f5795;
      uRam000000000097e788 = uRam000000000097e788 ^ 0xafc7bf9b0d3f5795;
      _DAT_0097e790 = _DAT_0097e790 ^ 0xafc7bf9b0d3f5795;
      uRam000000000097e798 = uRam000000000097e798 ^ 0xafc7bf9b0d3f5795;
      _DAT_0097e7a0 = _DAT_0097e7a0 ^ 0xafc7bf9b0d3f5795;
      uRam000000000097e7a8 = uRam000000000097e7a8 ^ 0xafc7bf9b0d3f5795;
      _DAT_0097e7b0 = _DAT_0097e7b0 ^ 0xafc7bf9b0d3f5795;
      uRam000000000097e7b8 = uRam000000000097e7b8 ^ 0xafc7bf9b0d3f5795;
      _DAT_0097e7c0 = _DAT_0097e7c0 ^ 0xafc7bf9b0d3f5795;
      uRam000000000097e7c8 = uRam000000000097e7c8 ^ 0xafc7bf9b0d3f5795;
      DAT_0097e7d0 = DAT_0097e7d0 ^ 0xd3f5795;
    }
                    /* try { // try from 0062ceb4 to 0072ceb7 has its CatchHandler @ 0062cf88 */
    DAT_0097ddb8 = &DAT_0097e770;
    FUN_00850a04(&DAT_0097ddc0);
    return DAT_0097ddb8;
  }
  return DAT_0097ddb8;
}


/* ELF VA 0x0052ced8 | FUN_0062ced8 */

void FUN_0062ced8(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  plVar2 = *(long **)(param_1 + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x0052cf48 | FUN_0062cf48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0062cf48(void)

{
  ulong uVar1;
  long lVar2;
  char *__src;
  int iVar3;
  size_t __n;
  void *__dest;
  ulong local_78 [2];
  void *local_68;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((DAT_0097d7bc & 1) != 0) {
                    /* try { // try from 0062cf80 to 0072cf87 has its CatchHandler @ 0062cfc4 */
                    /* catch() { ... } // from try @ 0062ceb4 with catch @ 0062cf88
                       try { // try from 0062cf88 to 0072cfdb has its CatchHandler @ 0062cd48 */
    FUN_00828ec4(&DAT_0097e050);
    FUN_0062bc04();
    DAT_0097d820 = 0;
    DAT_0097d7ba = 0;
    if (((DAT_0097ddd8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0097ddd8), iVar3 != 0)) {
                    /* catch() { ... } // from try @ 0062d054 with catch @ 0062d0c8 */
      FUN_00634b0c();
      if (DAT_0097e367 != '\0') {
        DAT_0097e367 = '\0';
        _DAT_0097e330 = _DAT_0097e330 ^ 0x734b83d737ed657d;
        uRam000000000097e338 = uRam000000000097e338 ^ 0x734b83d737ed657d;
        _DAT_0097e340 = _DAT_0097e340 ^ 0x734b83d737ed657d;
        uRam000000000097e348 = uRam000000000097e348 ^ 0x734b83d737ed657d;
        DAT_0097e364 = DAT_0097e364 ^ 0xd7;
        DAT_0097e365 = DAT_0097e365 ^ 0x83;
        _DAT_0097e350 = _DAT_0097e350 ^ 0x734b83d737ed657d;
        uRam000000000097e358 = uRam000000000097e358 ^ 0x734b83d737ed657d;
        DAT_0097e366 = DAT_0097e366 ^ 0x4b;
        DAT_0097e360 = DAT_0097e360 ^ 0x37ed657d;
      }
      DAT_0097ddd0 = &DAT_0097e330;
      FUN_00850a04(&DAT_0097ddd8);
    }
                    /* catch() { ... } // from try @ 0062cd88 with catch @ 0062cfac */
    __src = DAT_0097ddd0;
    __n = strlen(DAT_0097ddd0);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_60);
      }
      goto LAB_0062d200;
    }
                    /* catch() { ... } // from try @ 0062ce5c with catch @ 0062cfc4
                       catch() { ... } // from try @ 0062cf80 with catch @ 0062cfc4 */
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_60 | 1);
                    /* try { // try from 0062cfdc to 0072d053 has its CatchHandler @ 0062cfdc
                       catch() { ... } // from try @ 0062cfdc with catch @ 0062cfdc
                       catch() { ... } // from try @ 0062d064 with catch @ 0062cfdc */
      local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0062d008;
    }
    else {
      uVar1 = (__n | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar1);
      local_60 = uVar1 | 1;
      local_58 = __n;
      local_50 = __dest;
LAB_0062d008:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    local_78[0] = 0;
    local_78[1] = 0;
    local_68 = (void *)0x0;
    FUN_00828d90(&DAT_0097e028);
    FUN_00826250(&DAT_0097e4f0,&local_60);
    FUN_00826250(&DAT_0097e508,local_78);
                    /* try { // try from 0062d054 to 0072d063 has its CatchHandler @ 0062d0c8 */
    DAT_0097e4e8._3_1_ = 0;
    FUN_00828dbc(&DAT_0097e028);
                    /* try { // try from 0062d064 to 0072d0df has its CatchHandler @ 0062cfdc */
    if ((local_78[0] & 1) != 0) {
      free(local_68);
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    FUN_00828ef0(&DAT_0097e050);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_0062d200:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0052d204 | FUN_0062d204 */

void FUN_0062d204(void)

{
  int iVar1;
  
  if (((DAT_0097d838 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d838), iVar1 != 0)) {
    DAT_0097ddf0 = 1;
    DAT_0097dde8 = 0x89b33903d4de70a2;
    __cxa_atexit(FUN_0062d2b0,&DAT_0097dde8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d838);
    return;
  }
  return;
}


/* ELF VA 0x0052d288 | FUN_0062d288 */

void FUN_0062d288(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x89d75571bba92fd7;
  }
  return;
}


/* ELF VA 0x0052d2b0 | FUN_0062d2b0 */

void FUN_0062d2b0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0052d2bc | FUN_0062d2bc */

void FUN_0062d2bc(void)

{
  int iVar1;
  
  if (((DAT_0097d850 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d850), iVar1 != 0)) {
    DAT_0097ddf8 = 0xe5b81608d0da70a2;
    DAT_0097de00 = 0x1a95db8;
    __cxa_atexit(FUN_0062d39c,&DAT_0097ddf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d850);
    return;
  }
  return;
}


/* ELF VA 0x0052d344 | FUN_0062d344 */

void FUN_0062d344(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2f;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xa9;
    *param_1 = *param_1 ^ 0x89d75571bba92fd7;
  }
  return;
}


/* ELF VA 0x0052d39c | FUN_0062d39c */

void FUN_0062d39c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0052d3ac | FUN_0062d3ac */

void FUN_0062d3ac(void)

{
  int iVar1;
  
  if (((DAT_0097d868 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097d868), iVar1 != 0)) {
    DAT_0097de66 = 1;
    DAT_0097de58 = 0xf9b80108d0da70a2;
    DAT_0097de60 = 0xd4c54094;
    DAT_0097de64 = 0x5503;
    __cxa_atexit(FUN_0059175c,&DAT_0097de58,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0062d4d8 with catch @ 0062d440 */
    FUN_00850a04(&DAT_0097d868);
    return;
  }
  return;
}


/* ELF VA 0x0052d444 | FUN_0062d444 */

void FUN_0062d444(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x89a53a1dd4ea5db2;
  local_40 = 0xedb90008d0da70a2;
  if (((DAT_0097d880 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097d880), iVar2 != 0)) {
                    /* try { // try from 0062d4c8 to 0072d4d7 has its CatchHandler @ 0062d4fc */
    FUN_0062d544(&DAT_0097deb0,&local_40);
                    /* try { // try from 0062d4d8 to 0072d527 has its CatchHandler @ 0062d440 */
    __cxa_atexit(FUN_0062d5d4,&DAT_0097deb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097d880);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

