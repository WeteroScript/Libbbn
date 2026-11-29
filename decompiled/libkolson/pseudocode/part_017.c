/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0028a4c0 | FUN_0038a4c0 */

void FUN_0038a4c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028a4d4 | FUN_0038a4d4 */

void FUN_0038a4d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x3f;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x23;
    param_1[1] = param_1[1] ^ 0xabdfdba57799233f;
    *param_1 = *param_1 ^ 0xabdfdba57799233f;
    param_1[2] = param_1[2] ^ 0xabdfdba57799233f;
  }
  return;
}


/* ELF VA 0x0028a52c | FUN_0038a52c */

undefined8 * FUN_0038a52c(void)

{
  int iVar1;
  
  if (((DAT_0094c000 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c000), iVar1 != 0)) {
    DAT_0094bff8 = 1;
    DAT_0094bff0 = 0x95513c8f1eecb18c;
    __cxa_atexit(FUN_0038a5e4,&DAT_0094bff0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c000);
    return &DAT_0094bff0;
  }
  return &DAT_0094bff0;
}


/* ELF VA 0x0028a5bc | FUN_0038a5bc */

void FUN_0038a5bc(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x95355dfd798dc5a3;
  }
  return;
}


/* ELF VA 0x0028a5e4 | FUN_0038a5e4 */

void FUN_0038a5e4(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028a5f0 | FUN_0038a5f0 */

undefined * FUN_0038a5f0(void)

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
  uStack_48 = 0x28e5e82dc25d7673;
  local_50 = 0x16e4dd2cc35d6473;
  uStack_38 = 0x95878d43a9361510;
  uStack_40 = 0x45b68cddcc5d7d73;
  if (((DAT_0094c040 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c040), iVar2 != 0)) {
    FUN_0038a6d4(&DAT_0094c018,&local_50);
    __cxa_atexit(FUN_0038a7e4,&DAT_0094c018,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c040);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c018;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028a6d4 | FUN_0038a6d4 */

void FUN_0038a6d4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028a7e4 | FUN_0038a7e4 */

void FUN_0038a7e4(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028a7f4 | FUN_0038a7f4 */

void FUN_0038a7f4(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x95355dfd798dc5a3;
    *param_1 = *param_1 ^ 0x95355dfd798dc5a3;
    param_1[3] = param_1[3] ^ 0x95355dfd798dc5a3;
    param_1[2] = param_1[2] ^ 0x95355dfd798dc5a3;
  }
  return;
}


/* ELF VA 0x0028a820 | FUN_0038a820 */

undefined8 * FUN_0038a820(void)

{
  int iVar1;
  
  if (((DAT_0094c068 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c068), iVar1 != 0)) {
    DAT_0094c058 = 0x4e1637c6149a7d6e;
    DAT_0094c060 = 0x1fb7920;
    __cxa_atexit(FUN_0038a908,&DAT_0094c058,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c068);
    return &DAT_0094c058;
  }
  return &DAT_0094c058;
}


/* ELF VA 0x0028a8b4 | FUN_0038a8b4 */

void FUN_0038a8b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x41;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 9;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xfb;
    *param_1 = *param_1 ^ 0x297b45a773fb0941;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x0028a908 | FUN_0038a908 */

void FUN_0038a908(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028a918 | FUN_0038a918 */

undefined * FUN_0038a918(void)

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
  uStack_58 = 0xf9ce951ba3db8990;
  local_60 = 0x97abf277c32b9e91;
  uStack_48 = 0x61;
  uStack_50 = 0x79336524a24fd9f7;
  uStack_3f = 0x4190abd476ce2bb7;
  local_47 = 0xa9aaf4775343d9;
  uStack_40 = 0x91;
  if (((DAT_0094c0b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c0b0), iVar2 != 0)) {
    FUN_0038aa04(&DAT_0094c080,&local_60);
    __cxa_atexit(FUN_0038ab5c,&DAT_0094c080,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c0b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c080;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028aa04 | FUN_0038aa04 */

void FUN_0038aa04(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028ab5c | FUN_0038ab5c */

void FUN_0038ab5c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028ab70 | FUN_0038ab70 */

void FUN_0038ab70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x41;
    param_1[1] = param_1[1] ^ 0x297b45a773fb0941;
    *param_1 = *param_1 ^ 0x297b45a773fb0941;
    param_1[3] = param_1[3] ^ 0x297b45a773fb0941;
    param_1[2] = param_1[2] ^ 0x297b45a773fb0941;
    param_1[4] = param_1[4] ^ 0x297b45a773fb0941;
  }
  return;
}


/* ELF VA 0x0028abc0 | FUN_0038abc0 */

undefined8 * FUN_0038abc0(void)

{
  int iVar1;
  
  if (((DAT_0094c0d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c0d8), iVar1 != 0)) {
    DAT_0094c0d2 = 1;
    DAT_0094c0c8 = 0x10ce6da51c3ebd92;
    DAT_0094c0d0 = 0xc9d1;
    __cxa_atexit(FUN_0038aca0,&DAT_0094c0c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c0d8);
    return &DAT_0094c0c8;
  }
  return &DAT_0094c0c8;
}


/* ELF VA 0x0028ac58 | FUN_0038ac58 */

void FUN_0038ac58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xc9;
    *param_1 = *param_1 ^ 0x7fad1dcd7b5fc9bd;
  }
  return;
}


/* ELF VA 0x0028aca0 | FUN_0038aca0 */

void FUN_0038aca0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028acb0 | FUN_0038acb0 */

undefined8 * FUN_0038acb0(void)

{
  int iVar1;
  
  if (((DAT_0094c100 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c100), iVar1 != 0)) {
    DAT_0094c0fc = 1;
    DAT_0094c0f0 = 0xfd7ca81dc98f6f6d;
    DAT_0094c0f8 = 0x7b0f819d;
    __cxa_atexit(FUN_0038ad90,&DAT_0094c0f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c100);
    return &DAT_0094c0f0;
  }
  return &DAT_0094c0f0;
}


/* ELF VA 0x0028ad4c | FUN_0038ad4c */

void FUN_0038ad4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x7fad1dcd7b5fc9bd;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7b5fc9bd;
  }
  return;
}


/* ELF VA 0x0028ad90 | FUN_0038ad90 */

void FUN_0038ad90(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028ada0 | FUN_0038ada0 */

undefined8 * FUN_0038ada0(void)

{
  int iVar1;
  
  if (((DAT_0094c128 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c128), iVar1 != 0)) {
    DAT_0094c118 = 0x605b4daf207093c4;
    DAT_0094c120 = 0x1eb;
    __cxa_atexit(FUN_0030f89c,&DAT_0094c118,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c128);
    return &DAT_0094c118;
  }
  return &DAT_0094c118;
}


/* ELF VA 0x0028ae30 | FUN_0038ae30 */

undefined8 * FUN_0038ae30(void)

{
  int iVar1;
  
  if (((DAT_0094c150 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c150), iVar1 != 0)) {
    DAT_0094c14a = 1;
    DAT_0094c140 = 0x4f198017f9c1433b;
    DAT_0094c148 = 0xe7bb;
    __cxa_atexit(FUN_0038af0c,&DAT_0094c140,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c150);
    return &DAT_0094c140;
  }
  return &DAT_0094c140;
}


/* ELF VA 0x0028aec8 | FUN_0038aec8 */

void FUN_0038aec8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe7;
    *param_1 = *param_1 ^ 0x7393dc74711e7eb;
  }
  return;
}


/* ELF VA 0x0028af0c | FUN_0038af0c */

void FUN_0038af0c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028af1c | FUN_0038af1c */

undefined8 * FUN_0038af1c(void)

{
  int iVar1;
  
  if (((DAT_0094c178 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c178), iVar1 != 0)) {
    DAT_0094c172 = 1;
    DAT_0094c168 = 0xe56585691ada813e;
    DAT_0094c170 = 0xf563;
    __cxa_atexit(FUN_0038aff8,&DAT_0094c168,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c178);
    return &DAT_0094c168;
  }
  return &DAT_0094c168;
}


/* ELF VA 0x0028afb4 | FUN_0038afb4 */

void FUN_0038afb4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x11;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf5;
    *param_1 = *param_1 ^ 0x8107f5017dbbf511;
  }
  return;
}


/* ELF VA 0x0028aff8 | FUN_0038aff8 */

void FUN_0038aff8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028b008 | FUN_0038b008 */

undefined8 * FUN_0038b008(void)

{
  int iVar1;
  
  if (((DAT_0094c1a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c1a0), iVar1 != 0)) {
    DAT_0094c19e = 1;
    DAT_0094c190 = 0x3bd749d1cd6b55c1;
    DAT_0094c198 = 0x359b45c1;
    DAT_0094c19c = 0xf551;
    __cxa_atexit(FUN_0038b10c,&DAT_0094c190,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c1a0);
    return &DAT_0094c190;
  }
  return &DAT_0094c190;
}


/* ELF VA 0x0028b0ac | FUN_0038b0ac */

void FUN_0038b0ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xf5;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 1;
    *param_1 = *param_1 ^ 0x8107f5017dbbf511;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7dbbf511;
  }
  return;
}


/* ELF VA 0x0028b10c | FUN_0038b10c */

void FUN_0038b10c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028b11c | FUN_0038b11c */

undefined8 * FUN_0038b11c(void)

{
  int iVar1;
  
  if (((DAT_0094c1c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c1c8), iVar1 != 0)) {
    DAT_0094c1c6 = 1;
    DAT_0094c1b8 = 0x6a0f0dd9daf253e8;
    DAT_0094c1c0 = 0xd2f053bf;
    DAT_0094c1c4 = 0x7ddd;
    __cxa_atexit(FUN_0038b224,&DAT_0094c1b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c1c8);
    return &DAT_0094c1b8;
  }
  return &DAT_0094c1b8;
}


/* ELF VA 0x0028b1c0 | FUN_0038b1c0 */

void FUN_0038b1c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb1;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x7d;
    *param_1 = *param_1 ^ 0xf7b7db1bd9327c7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbd9327c7;
  }
  return;
}


/* ELF VA 0x0028b224 | FUN_0038b224 */

void FUN_0038b224(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028b234 | FUN_0038b234 */

undefined * FUN_0038b234(void)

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
  uStack_48 = 0xe7;
  local_50 = 0x8daac8610f438117;
  uStack_3f = 0xc75f335d016d11f6;
  uStack_47 = 0xdec1ad046d11f6;
  uStack_40 = 0x46;
  if (((DAT_0094c200 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c200), iVar2 != 0)) {
    FUN_0038b320(&DAT_0094c1e0,&local_50);
    __cxa_atexit(FUN_0038b3f8,&DAT_0094c1e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c200);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c1e0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028b320 | FUN_0038b320 */

void FUN_0038b320(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028b3f8 | FUN_0038b3f8 */

void FUN_0038b3f8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028b40c | FUN_0038b40c */

void FUN_0038b40c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 199;
    param_1[1] = param_1[1] ^ 0xf7b7db1bd9327c7;
    *param_1 = *param_1 ^ 0xf7b7db1bd9327c7;
    param_1[2] = param_1[2] ^ 0xf7b7db1bd9327c7;
  }
  return;
}


/* ELF VA 0x0028b454 | FUN_0038b454 */

undefined8 * FUN_0038b454(void)

{
  int iVar1;
  
  if (((DAT_0094c228 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c228), iVar1 != 0)) {
    DAT_0094c218 = 0xe5b83610dcc85bf8;
    DAT_0094c220 = 0x1d7;
    __cxa_atexit(FUN_0038b51c,&DAT_0094c218,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c228);
    return &DAT_0094c218;
  }
  return &DAT_0094c218;
}


/* ELF VA 0x0028b4e4 | FUN_0038b4e4 */

void FUN_0038b4e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd7;
    *param_1 = *param_1 ^ 0x89d75571bba92fd7;
  }
  return;
}


/* ELF VA 0x0028b51c | FUN_0038b51c */

void FUN_0038b51c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028b52c | FUN_0038b52c */

undefined * FUN_0038b52c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x596985f16a18fff7;
  local_40 = 0xb06e0a109798907;
  local_30 = 0xbb11ff6a;
  if (((DAT_0094c258 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c258), iVar2 != 0)) {
    FUN_0038b61c(&DAT_0094c240,&local_40);
    __cxa_atexit(FUN_0038b6cc,&DAT_0094c240,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c258);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c240;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028b61c | FUN_0038b61c */

void FUN_0038b61c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028b6cc | FUN_0038b6cc */

void FUN_0038b6cc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0028b6dc | FUN_0038b6dc */

void FUN_0038b6dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x89d75571bba92fd7;
    *param_1 = *param_1 ^ 0x89d75571bba92fd7;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xbba92fd7;
  }
  return;
}


/* ELF VA 0x0028b720 | FUN_0038b720 */

undefined8 * FUN_0038b720(void)

{
  int iVar1;
  
  if (((DAT_0094c280 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c280), iVar1 != 0)) {
    DAT_0094c278 = 1;
    DAT_0094c270 = 0x77fa611ea8e2cbe4;
    __cxa_atexit(FUN_0038b7d8,&DAT_0094c270,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c280);
    return &DAT_0094c270;
  }
  return &DAT_0094c270;
}


/* ELF VA 0x0028b7b0 | FUN_0038b7b0 */

void FUN_0038b7b0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x779d037fcf83bfcb;
  }
  return;
}


/* ELF VA 0x0028b7d8 | FUN_0038b7d8 */

void FUN_0038b7d8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028b7e4 | FUN_0038b7e4 */

undefined * FUN_0038b7e4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xa720d3c11f036e7a;
  local_40 = 0xa7bdbeaf71531b1b;
  local_30 = 0xbf73;
  if (((DAT_0094c2b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c2b0), iVar2 != 0)) {
    FUN_0038b8d0(&DAT_0094c298,&local_40);
    __cxa_atexit(FUN_0038b970,&DAT_0094c298,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c2b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c298;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028b8d0 | FUN_0038b8d0 */

void FUN_0038b8d0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028b970 | FUN_0038b970 */

void FUN_0038b970(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0028b980 | FUN_0038b980 */

void FUN_0038b980(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xcb;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xbf;
    param_1[1] = param_1[1] ^ 0x779d037fcf83bfcb;
    *param_1 = *param_1 ^ 0x779d037fcf83bfcb;
  }
  return;
}


/* ELF VA 0x0028b9c4 | FUN_0038b9c4 */

undefined4 * FUN_0038b9c4(void)

{
  int iVar1;
  
  if (((DAT_0094c2d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c2d0), iVar1 != 0)) {
    DAT_0094c2ce = 1;
    DAT_0094c2c8 = 0xc265fa8;
    DAT_0094c2cc = 0x4fa8;
    __cxa_atexit(FUN_0038baac,&DAT_0094c2c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c2d0);
    return &DAT_0094c2c8;
  }
  return &DAT_0094c2c8;
}


/* ELF VA 0x0028ba5c | FUN_0038ba5c */

void FUN_0038ba5c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x4f;
    *param_1 = *param_1 ^ 0x6b4b3b87;
  }
  return;
}


/* ELF VA 0x0028baac | FUN_0038baac */

void FUN_0038baac(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028babc | FUN_0038babc */

undefined * FUN_0038babc(void)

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
  uStack_58 = 0x4bdafa0bd79bbb56;
  local_60 = 0x75dbcb0ad69ba357;
  uStack_48 = 0x4bfbeb3a;
  uStack_50 = 0x1bb59f5bbac8eaa7;
  uStack_3c = 0x6bf0eb3d1b809e69;
  local_44 = 0x71dbfd0b;
  uStack_40 = 0xbb648057;
  if (((DAT_0094c318 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c318), iVar2 != 0)) {
    FUN_0038bba8(&DAT_0094c2e8,&local_60);
    __cxa_atexit(FUN_0038bd18,&DAT_0094c2e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c318);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c2e8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028bba8 | FUN_0038bba8 */

void FUN_0038bba8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028bd18 | FUN_0038bd18 */

void FUN_0038bd18(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028bd2c | FUN_0038bd2c */

undefined8 * FUN_0038bd2c(void)

{
  int iVar1;
  
  if (((DAT_0094c340 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c340), iVar1 != 0)) {
    DAT_0094c330 = 0xed6950c55c262f34;
    DAT_0094c338 = 0x5e312268;
    DAT_0094c33c = 0x1b1;
    __cxa_atexit(FUN_0038be1c,&DAT_0094c330,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c340);
    return &DAT_0094c330;
  }
  return &DAT_0094c330;
}


/* ELF VA 0x0028bdc8 | FUN_0038bdc8 */

void FUN_0038bdc8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb1;
    *param_1 = *param_1 ^ 0x991135b13b4b4b1b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x3b4b4b1b;
  }
  return;
}


/* ELF VA 0x0028be1c | FUN_0038be1c */

void FUN_0038be1c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028be2c | FUN_0038be2c */

undefined * FUN_0038be2c(void)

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
  uStack_48 = 0x4993e491bb9afecb;
  local_50 = 0x25c182618b9bebcb;
  uStack_38 = 0x60b89a6bab;
  uStack_40 = 0x4993e430eaf19bae;
  local_33 = 0x27c1b5;
  uStack_30 = 0xb18b9bf6cb;
  if (((DAT_0094c380 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c380), iVar2 != 0)) {
    FUN_0038bf18(&DAT_0094c358,&local_50);
    __cxa_atexit(FUN_0038c050,&DAT_0094c358,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c380);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c358;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028bf18 | FUN_0038bf18 */

void FUN_0038bf18(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028c050 | FUN_0038c050 */

void FUN_0038c050(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028c064 | FUN_0038c064 */

void FUN_0038c064(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xb1;
    param_1[1] = param_1[1] ^ 0x991135b13b4b4b1b;
    *param_1 = *param_1 ^ 0x991135b13b4b4b1b;
    param_1[3] = param_1[3] ^ 0x991135b13b4b4b1b;
    param_1[2] = param_1[2] ^ 0x991135b13b4b4b1b;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x3b4b4b1b;
  }
  return;
}


/* ELF VA 0x0028c0bc | FUN_0038c0bc */

undefined8 * FUN_0038c0bc(void)

{
  int iVar1;
  
  if (((DAT_0094c3a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c3a8), iVar1 != 0)) {
    DAT_0094c398 = 0x4cde1a91e88c0d2c;
    DAT_0094c3a0 = 0x103;
    __cxa_atexit(FUN_0038c180,&DAT_0094c398,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c3a8);
    return &DAT_0094c398;
  }
  return &DAT_0094c398;
}


/* ELF VA 0x0028c14c | FUN_0038c14c */

void FUN_0038c14c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 3;
    *param_1 = *param_1 ^ 0x29b373e58fe16903;
  }
  return;
}


/* ELF VA 0x0028c180 | FUN_0038c180 */

void FUN_0038c180(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028c190 | FUN_0038c190 */

undefined * FUN_0038c190(void)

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
  uStack_48 = 0xf90da35a5fc1e6d2;
  local_50 = 0x9563c6350f30fbd3;
  uStack_38 = 0x63cd350f30ead2;
  uStack_40 = 0x903a3525f51b9b9;
  local_31 = 0xe1d9d394;
  if (((DAT_0094c3e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c3e8), iVar2 != 0)) {
    FUN_0038c280(&DAT_0094c3c0,&local_50);
    __cxa_atexit(FUN_0038c3a8,&DAT_0094c3c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c3e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c3c0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028c280 | FUN_0038c280 */

void FUN_0038c280(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028c3a8 | FUN_0038c3a8 */

void FUN_0038c3a8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028c3bc | FUN_0038c3bc */

void FUN_0038c3bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 3;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x69;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xe1;
    param_1[1] = param_1[1] ^ 0x29b373e58fe16903;
    *param_1 = *param_1 ^ 0x29b373e58fe16903;
    param_1[3] = param_1[3] ^ 0x29b373e58fe16903;
    param_1[2] = param_1[2] ^ 0x29b373e58fe16903;
  }
  return;
}


/* ELF VA 0x0028c410 | FUN_0038c410 */

undefined8 * FUN_0038c410(void)

{
  int iVar1;
  
  if (((DAT_0094c410 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c410), iVar1 != 0)) {
    DAT_0094c40a = 1;
    DAT_0094c400 = 0x8efc2d82981c3bfe;
    DAT_0094c408 = 0x5fb5;
    __cxa_atexit(FUN_0030fb44,&DAT_0094c400,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c410);
    return &DAT_0094c400;
  }
  return &DAT_0094c400;
}


/* ELF VA 0x0028c4a8 | FUN_0038c4a8 */

undefined * FUN_0038c4a8(void)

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
  uStack_58 = 0x6748df207ea0e101;
  local_60 = 0x6b48e32145a1fe01;
  uStack_48 = 0x218d4c2fc48f67;
  uStack_50 = 0x3b218d432fc58ff1;
  uStack_39 = 0x99ed217da0de0051;
  local_41 = 0x3a;
  uStack_40 = 0x49e8217da07f5e;
  if (((DAT_0094c458 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c458), iVar2 != 0)) {
    FUN_0038c594(&DAT_0094c428,&local_60);
    __cxa_atexit(FUN_0038c71c,&DAT_0094c428,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c458);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c428;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028c594 | FUN_0038c594 */

void FUN_0038c594(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028c71c | FUN_0038c71c */

void FUN_0038c71c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028c730 | FUN_0038c730 */

undefined8 * FUN_0038c730(void)

{
  int iVar1;
  
  if (((DAT_0094c480 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c480), iVar1 != 0)) {
    DAT_0094c47a = 1;
    DAT_0094c470 = 0xec1fc22edaa46f5e;
    DAT_0094c478 = 0xb03;
    __cxa_atexit(FUN_0038c810,&DAT_0094c470,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c480);
    return &DAT_0094c470;
  }
  return &DAT_0094c470;
}


/* ELF VA 0x0028c7c8 | FUN_0038c7c8 */

void FUN_0038c7c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x71;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb;
    *param_1 = *param_1 ^ 0x8373ad4dbdc90b71;
  }
  return;
}


/* ELF VA 0x0028c810 | FUN_0038c810 */

void FUN_0038c810(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028c820 | FUN_0038c820 */

undefined * FUN_0038c820(void)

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
  uStack_48 = 0x52c97df86d4bda51;
  local_50 = 0x1a2189d0f19ada1;
  uStack_38 = 0x33a3109d03198ba0;
  uStack_40 = 0xa28dfd6d4bdaf0;
  local_30 = 0x71;
  if (((DAT_0094c4c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c4c0), iVar2 != 0)) {
    FUN_0038c90c(&DAT_0094c498,&local_50);
    __cxa_atexit(FUN_0038ca24,&DAT_0094c498,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c4c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c498;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028c90c | FUN_0038c90c */

void FUN_0038c90c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028ca24 | FUN_0038ca24 */

void FUN_0038ca24(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028ca38 | FUN_0038ca38 */

void FUN_0038ca38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x71;
    param_1[1] = param_1[1] ^ 0x8373ad4dbdc90b71;
    *param_1 = *param_1 ^ 0x8373ad4dbdc90b71;
    param_1[3] = param_1[3] ^ 0x8373ad4dbdc90b71;
    param_1[2] = param_1[2] ^ 0x8373ad4dbdc90b71;
  }
  return;
}


/* ELF VA 0x0028ca74 | FUN_0038ca74 */

undefined8 * FUN_0038ca74(void)

{
  int iVar1;
  
  if (((DAT_0094c4e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c4e8), iVar1 != 0)) {
    DAT_0094c4d8 = 0x6d384332a2209f18;
    DAT_0094c4e0 = 0x14d8c58;
    __cxa_atexit(FUN_0038cb5c,&DAT_0094c4d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c4e8);
    return &DAT_0094c4d8;
  }
  return &DAT_0094c4d8;
}


/* ELF VA 0x0028cb08 | FUN_0038cb08 */

void FUN_0038cb08(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xfb;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x4d;
    *param_1 = *param_1 ^ 0x9592b41c54dfb37;
  }
  return;
}


/* ELF VA 0x0028cb5c | FUN_0038cb5c */

void FUN_0038cb5c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028cb6c | FUN_0038cb6c */

undefined * FUN_0038cb6c(void)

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
  uStack_48 = 0xd8e3fbf415cf2a17;
  local_50 = 0x85889691709d59e7;
  uStack_38 = 0xfb6e7e9d41e7;
  uStack_40 = 0xbb890bf115cf2ab6;
  local_32 = 0xd8eb;
  uStack_30 = 0x2bfa15f72bbc;
  if (((DAT_0094c528 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c528), iVar2 != 0)) {
    FUN_0038cc58(&DAT_0094c500,&local_50);
    __cxa_atexit(FUN_0038cd98,&DAT_0094c500,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c528);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c500;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028cc58 | FUN_0038cc58 */

void FUN_0038cc58(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028cd98 | FUN_0038cd98 */

void FUN_0038cd98(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028cdac | FUN_0038cdac */

void FUN_0038cdac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x41;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x2b;
    param_1[1] = param_1[1] ^ 0x9592b41c54dfb37;
    *param_1 = *param_1 ^ 0x9592b41c54dfb37;
    param_1[3] = param_1[3] ^ 0x9592b41c54dfb37;
    param_1[2] = param_1[2] ^ 0x9592b41c54dfb37;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xc54dfb37;
  }
  return;
}


/* ELF VA 0x0028ce14 | FUN_0038ce14 */

undefined8 * FUN_0038ce14(void)

{
  int iVar1;
  
  if (((DAT_0094c550 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c550), iVar1 != 0)) {
    DAT_0094c548 = 1;
    DAT_0094c540 = 0x8dee690e1a12590c;
    __cxa_atexit(FUN_0038cecc,&DAT_0094c540,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c550);
    return &DAT_0094c540;
  }
  return &DAT_0094c540;
}


/* ELF VA 0x0028cea4 | FUN_0038cea4 */

void FUN_0038cea4(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x8d8f017d7d7f3d23;
  }
  return;
}


/* ELF VA 0x0028cecc | FUN_0038cecc */

void FUN_0038cecc(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028ced8 | FUN_0038ced8 */

undefined * FUN_0038ced8(void)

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
  uStack_48 = 0x305f86accdafbdf2;
  local_50 = 0x3a5fbfadfdaea2f3;
  uStack_38 = 0x5d32d1c8adfdec03;
  uStack_40 = 0x15e83acfcae83f3;
  local_30 = 0x3d9b;
  if (((DAT_0094c590 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c590), iVar2 != 0)) {
    FUN_0038cfc4(&DAT_0094c568,&local_50);
    __cxa_atexit(FUN_0038d0e4,&DAT_0094c568,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c590);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c568;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028cfc4 | FUN_0038cfc4 */

void FUN_0038cfc4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028d0e4 | FUN_0038d0e4 */

void FUN_0038d0e4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028d0f8 | FUN_0038d0f8 */

void FUN_0038d0f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x23;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x3d;
    param_1[1] = param_1[1] ^ 0x8d8f017d7d7f3d23;
    *param_1 = *param_1 ^ 0x8d8f017d7d7f3d23;
    param_1[3] = param_1[3] ^ 0x8d8f017d7d7f3d23;
    param_1[2] = param_1[2] ^ 0x8d8f017d7d7f3d23;
  }
  return;
}


/* ELF VA 0x0028d144 | FUN_0038d144 */

undefined8 * FUN_0038d144(void)

{
  int iVar1;
  
  if (((DAT_0094c5b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c5b8), iVar1 != 0)) {
    DAT_0094c5b2 = 1;
    DAT_0094c5a8 = 0xa02a5fc7d8cade62;
    DAT_0094c5b0 = 0xbf23;
    __cxa_atexit(FUN_00357b40,&DAT_0094c5a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c5b8);
    return &DAT_0094c5a8;
  }
  return &DAT_0094c5a8;
}


/* ELF VA 0x0028d1dc | FUN_0038d1dc */

undefined * FUN_0038d1dc(void)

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
  uStack_48 = 0x19cbfc316483039d;
  local_50 = 0x719b9b6300731f9d;
  uStack_38 = 0xf3fd0965116ff3;
  uStack_40 = 0x19cbfc0b651e6ff8;
  local_31 = 0xe9;
  uStack_30 = 0x4b4bd5da8cd122;
  if (((DAT_0094c5f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c5f8), iVar2 != 0)) {
    FUN_0038d2c8(&DAT_0094c5d0,&local_50);
    __cxa_atexit(FUN_0038d410,&DAT_0094c5d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c5f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c5d0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028d2c8 | FUN_0038d2c8 */

void FUN_0038d2c8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028d410 | FUN_0038d410 */

void FUN_0038d410(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028d424 | FUN_0038d424 */

void FUN_0038d424(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xb3;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x2d;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x4b;
    param_1[1] = param_1[1] ^ 0xc94b2db3b5a3bf4d;
    *param_1 = *param_1 ^ 0xc94b2db3b5a3bf4d;
    param_1[3] = param_1[3] ^ 0xc94b2db3b5a3bf4d;
    param_1[2] = param_1[2] ^ 0xc94b2db3b5a3bf4d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xb5a3bf4d;
  }
  return;
}


/* ELF VA 0x0028d49c | FUN_0038d49c */

undefined8 * FUN_0038d49c(void)

{
  int iVar1;
  
  if (((DAT_0094c620 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c620), iVar1 != 0)) {
    DAT_0094c610 = 0x7f3f8c83764c5ea2;
    DAT_0094c618 = 0x18d;
    __cxa_atexit(FUN_0038d564,&DAT_0094c610,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c620);
    return &DAT_0094c610;
  }
  return &DAT_0094c610;
}


/* ELF VA 0x0028d52c | FUN_0038d52c */

void FUN_0038d52c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8d;
    *param_1 = *param_1 ^ 0xf53e9eb1b253f8d;
  }
  return;
}


/* ELF VA 0x0028d564 | FUN_0038d564 */

void FUN_0038d564(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028d574 | FUN_0038d574 */

undefined * FUN_0038d574(void)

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
  uStack_58 = 0xdfe939cba1f5815d;
  local_60 = 0x8e82513ba4f59e5d;
  uStack_48 = 0x83693a99f41f39;
  uStack_50 = 0xdfee395bcb99ef33;
  uStack_39 = 0x53513ba1f58d5db1;
  local_41 = 0xba;
  uStack_40 = 0x83693aa3f5825d;
  if (((DAT_0094c668 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c668), iVar2 != 0)) {
    FUN_0038d660(&DAT_0094c638,&local_60);
    __cxa_atexit(FUN_0038d7e8,&DAT_0094c638,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c668);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c638;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028d660 | FUN_0038d660 */

void FUN_0038d660(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028d7e8 | FUN_0038d7e8 */

void FUN_0038d7e8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028d7fc | FUN_0038d7fc */

undefined8 * FUN_0038d7fc(void)

{
  int iVar1;
  
  if (((DAT_0094c690 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c690), iVar1 != 0)) {
    DAT_0094c680 = 0x690544f472e4f24e;
    DAT_0094c688 = 0x18df408;
    __cxa_atexit(FUN_00357d18,&DAT_0094c680,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c690);
    return &DAT_0094c680;
  }
  return &DAT_0094c680;
}


/* ELF VA 0x0028d890 | FUN_0038d890 */

undefined * FUN_0038d890(void)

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
  uStack_58 = 0xdf4ba7469d5c23b1;
  local_60 = 0xbbbb9c47a15d32b1;
  uStack_48 = 0xbfbbab46ae5d18b0;
  uStack_50 = 0xbdbb0b2fcf3643d9;
  uStack_38 = 0xdfd3fb13ce3043df;
  local_40 = 0xdfd1fbb7935c11b0;
  local_30 = 0x93d2;
  if (((DAT_0094c6e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c6e0), iVar2 != 0)) {
    FUN_0038d984(&DAT_0094c6a8,&local_60);
    __cxa_atexit(FUN_0038db24,&DAT_0094c6a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c6e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c6a8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028d984 | FUN_0038d984 */

void FUN_0038d984(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028db24 | FUN_0038db24 */

void FUN_0038db24(undefined8 *param_1)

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


/* ELF VA 0x0028db3c | FUN_0038db3c */

undefined8 * FUN_0038db3c(void)

{
  int iVar1;
  
  if (((DAT_0094c708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c708), iVar1 != 0)) {
    DAT_0094c706 = 1;
    DAT_0094c6f8 = 0x24a04dc7e2827618;
    DAT_0094c700 = 0xe9857e59;
    DAT_0094c704 = 0x3fdc;
    __cxa_atexit(FUN_0038dc40,&DAT_0094c6f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c708);
    return &DAT_0094c6f8;
  }
  return &DAT_0094c6f8;
}


/* ELF VA 0x0028dbe0 | FUN_0038dbe0 */

void FUN_0038dbe0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb3;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x3f;
    *param_1 = *param_1 ^ 0x4dc13fb38feb1737;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x8feb1737;
  }
  return;
}


/* ELF VA 0x0028dc40 | FUN_0038dc40 */

void FUN_0038dc40(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028dc50 | FUN_0038dc50 */

undefined * FUN_0038dc50(void)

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
  uStack_48 = 0xcb108f63333b97e6;
  local_50 = 0xf311bb62323b8fe7;
  uStack_38 = 0x108263313bade7;
  uStack_40 = 0x6d7fef93003aafe7;
  local_31 = 0xc9;
  uStack_30 = 0xc18a633c3bafe7;
  if (((DAT_0094c748 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c748), iVar2 != 0)) {
    FUN_0038dd3c(&DAT_0094c720,&local_50);
    __cxa_atexit(FUN_0038de84,&DAT_0094c720,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c748);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c720;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028dd3c | FUN_0038dd3c */

void FUN_0038dd3c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028de84 | FUN_0038de84 */

void FUN_0038de84(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028de98 | FUN_0038de98 */

void FUN_0038de98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xb3;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x3f;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xc1;
    param_1[1] = param_1[1] ^ 0x4dc13fb38feb1737;
    *param_1 = *param_1 ^ 0x4dc13fb38feb1737;
    param_1[3] = param_1[3] ^ 0x4dc13fb38feb1737;
    param_1[2] = param_1[2] ^ 0x4dc13fb38feb1737;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x8feb1737;
  }
  return;
}


/* ELF VA 0x0028df08 | FUN_0038df08 */

undefined8 * FUN_0038df08(void)

{
  int iVar1;
  
  if (((DAT_0094c770 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c770), iVar1 != 0)) {
    DAT_0094c76e = 1;
    DAT_0094c760 = 0x90c8358be886fc90;
    DAT_0094c768 = 0xf686f1d1;
    DAT_0094c76c = 0x478b;
    __cxa_atexit(FUN_0038e00c,&DAT_0094c760,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c770);
    return &DAT_0094c760;
  }
  return &DAT_0094c760;
}


/* ELF VA 0x0028dfac | FUN_0038dfac */

void FUN_0038dfac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x47;
    *(byte *)((long)param_1 + 0xc) = ~*(byte *)((long)param_1 + 0xc);
    *param_1 = *param_1 ^ 0xf9a947ff85ef9dbf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x85ef9dbf;
  }
  return;
}


/* ELF VA 0x0028e00c | FUN_0038e00c */

void FUN_0038e00c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028e01c | FUN_0038e01c */

undefined * FUN_0038e01c(void)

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
  uStack_48 = 0x97df3f3f236f;
  local_50 = 0x7878ff2f3a3f3c6f;
  uStack_3a = 0x474d55514d0c2911;
  uStack_42 = 0x2913;
  uStack_40 = 0x977b54524d01;
  if (((DAT_0094c7a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c7a8), iVar2 != 0)) {
    FUN_0038e108(&DAT_0094c788,&local_50);
    __cxa_atexit(FUN_0038e208,&DAT_0094c788,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c7a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c788;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028e108 | FUN_0038e108 */

void FUN_0038e108(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028e208 | FUN_0038e208 */

void FUN_0038e208(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028e21c | FUN_0038e21c */

void FUN_0038e21c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xf9a947ff85ef9dbf;
    *param_1 = *param_1 ^ 0xf9a947ff85ef9dbf;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x47;
    *(byte *)((long)param_1 + 0x1c) = ~*(byte *)((long)param_1 + 0x1c);
    param_1[2] = param_1[2] ^ 0xf9a947ff85ef9dbf;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x85ef9dbf;
  }
  return;
}


/* ELF VA 0x0028e290 | FUN_0038e290 */

undefined * FUN_0038e290(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x854893b2b4ba9ded;
  local_40 = 0xec4c97a9b4b68eac;
  if (((DAT_0094c7d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c7d8), iVar2 != 0)) {
    FUN_0038e39c(&DAT_0094c7c0,&local_40);
    __cxa_atexit(FUN_0038e42c,&DAT_0094c7c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c7d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c7c0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028e374 | FUN_0038e374 */

void FUN_0038e374(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x852de5ddd9dfef83;
    *param_1 = *param_1 ^ 0x852de5ddd9dfef83;
  }
  return;
}


/* ELF VA 0x0028e39c | FUN_0038e39c */

void FUN_0038e39c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028e42c | FUN_0038e42c */

void FUN_0038e42c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0028e438 | FUN_0038e438 */

undefined * FUN_0038e438(void)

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
  uStack_48 = 0x5b0e5753;
  local_50 = 0x3efd550d6d0f4c53;
  uStack_3c = 0xd96c3f3b55a93460;
  uStack_44 = 0x550d690c;
  uStack_40 = 0x9613f39;
  if (((DAT_0094c810 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c810), iVar2 != 0)) {
    FUN_0038e524(&DAT_0094c7f0,&local_50);
    __cxa_atexit(FUN_0038e614,&DAT_0094c7f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c810);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c7f0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028e524 | FUN_0038e524 */

void FUN_0038e524(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028e614 | FUN_0038e614 */

void FUN_0038e614(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028e628 | FUN_0038e628 */

void FUN_0038e628(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x852de5ddd9dfef83;
    *param_1 = *param_1 ^ 0x852de5ddd9dfef83;
    param_1[2] = param_1[2] ^ 0x852de5ddd9dfef83;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xd9dfef83;
  }
  return;
}


/* ELF VA 0x0028e680 | FUN_0038e680 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0038e680(void)

{
  int iVar1;
  
  if (((DAT_0094c838 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c838), iVar1 != 0)) {
    uRam000000000094c830 = 0x1255652d30f2c88;
    _DAT_0094c828 = 0x7a535048d80822c4;
    __cxa_atexit(FUN_0038e77c,&DAT_0094c828,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c838);
    return &DAT_0094c828;
  }
  return &DAT_0094c828;
}


/* ELF VA 0x0028e708 | FUN_0038e708 */

void FUN_0038e708(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x3b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x31;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x25;
    *param_1 = *param_1 ^ 0x1f25313bb56143eb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb56143eb;
  }
  return;
}


/* ELF VA 0x0028e77c | FUN_0038e77c */

void FUN_0038e77c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028e78c | FUN_0038e78c */

undefined * FUN_0038e78c(void)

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
  uStack_48 = 0x9df489eb08b1f33b;
  local_50 = 0x9ff4b4ea0bb1e23b;
  uStack_38 = 0x1f96e18365e59256;
  uStack_40 = 0xcf9be1816541cf3a;
  if (((DAT_0094c878 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c878), iVar2 != 0)) {
    FUN_0038e870(&DAT_0094c850,&local_50);
    __cxa_atexit(FUN_0038e980,&DAT_0094c850,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c878);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c850;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028e870 | FUN_0038e870 */

void FUN_0038e870(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028e980 | FUN_0038e980 */

void FUN_0038e980(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028e990 | FUN_0038e990 */

void FUN_0038e990(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x1f25313bb56143eb;
    *param_1 = *param_1 ^ 0x1f25313bb56143eb;
    param_1[3] = param_1[3] ^ 0x1f25313bb56143eb;
    param_1[2] = param_1[2] ^ 0x1f25313bb56143eb;
  }
  return;
}


/* ELF VA 0x0028e9bc | FUN_0038e9bc */

undefined8 * FUN_0038e9bc(void)

{
  int iVar1;
  
  if (((DAT_0094c8a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c8a0), iVar1 != 0)) {
    DAT_0094c89e = 1;
    DAT_0094c890 = 0x3fc9ed987e12ae40;
    DAT_0094c898 = 0x761cbd0e;
    DAT_0094c89c = 0x898d;
    __cxa_atexit(FUN_0038eac0,&DAT_0094c890,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c8a0);
    return &DAT_0094c890;
  }
  return &DAT_0094c890;
}


/* ELF VA 0x0028ea60 | FUN_0038ea60 */

void FUN_0038ea60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x89;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xf9;
    *param_1 = *param_1 ^ 0x4bad89f9137bcf6f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x137bcf6f;
  }
  return;
}


/* ELF VA 0x0028eac0 | FUN_0038eac0 */

void FUN_0038eac0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028ead0 | FUN_0038ead0 */

undefined * FUN_0038ead0(void)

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
  uStack_48 = 0xb28abab7dbf;
  local_50 = 0xfb7d3829adab5bbf;
  uStack_3a = 0x8975c2c61fda9b25;
  uStack_42 = 0xc77c;
  uStack_40 = 0x5841c3c71f4f;
  if (((DAT_0094c8d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c8d8), iVar2 != 0)) {
    FUN_0038ebbc(&DAT_0094c8b8,&local_50);
    __cxa_atexit(FUN_0038ecbc,&DAT_0094c8b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c8d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c8b8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028ebbc | FUN_0038ebbc */

void FUN_0038ebbc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028ecbc | FUN_0038ecbc */

void FUN_0038ecbc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028ecd0 | FUN_0038ecd0 */

void FUN_0038ecd0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x4bad89f9137bcf6f;
    *param_1 = *param_1 ^ 0x4bad89f9137bcf6f;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x89;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xf9;
    param_1[2] = param_1[2] ^ 0x4bad89f9137bcf6f;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x137bcf6f;
  }
  return;
}


/* ELF VA 0x0028ed44 | FUN_0038ed44 */

undefined8 * FUN_0038ed44(void)

{
  int iVar1;
  
  if (((DAT_0094c900 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c900), iVar1 != 0)) {
    DAT_0094c8fa = 1;
    DAT_0094c8f0 = 0xf3038ad472cc5a10;
    DAT_0094c8f8 = 0x3b4f;
    __cxa_atexit(FUN_0038ee20,&DAT_0094c8f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c900);
    return &DAT_0094c8f0;
  }
  return &DAT_0094c8f0;
}


/* ELF VA 0x0028eddc | FUN_0038eddc */

void FUN_0038eddc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3b;
    *param_1 = *param_1 ^ 0x9b77efa71fa53b3f;
  }
  return;
}


/* ELF VA 0x0028ee20 | FUN_0038ee20 */

void FUN_0038ee20(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028ee30 | FUN_0038ee30 */

undefined * FUN_0038ee30(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4bc23f1acf10ebb7;
  local_40 = 0x4acf3f1bcf856b77;
  local_30 = 0x3b86;
  if (((DAT_0094c930 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c930), iVar2 != 0)) {
    FUN_0038ef1c(&DAT_0094c918,&local_40);
    __cxa_atexit(FUN_0038efbc,&DAT_0094c918,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c930);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c918;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028ef1c | FUN_0038ef1c */

void FUN_0038ef1c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028efbc | FUN_0038efbc */

void FUN_0038efbc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0028efcc | FUN_0038efcc */

void FUN_0038efcc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x3f;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x3b;
    param_1[1] = param_1[1] ^ 0x9b77efa71fa53b3f;
    *param_1 = *param_1 ^ 0x9b77efa71fa53b3f;
  }
  return;
}


/* ELF VA 0x0028f010 | FUN_0038f010 */

undefined4 * FUN_0038f010(void)

{
  int iVar1;
  
  if (((DAT_0094c950 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c950), iVar1 != 0)) {
    DAT_0094c948 = 0x4de833cc;
    DAT_0094c94c = 0x1e1;
    __cxa_atexit(FUN_00358584,&DAT_0094c948,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c950);
    return &DAT_0094c948;
  }
  return &DAT_0094c948;
}


/* ELF VA 0x0028f0a0 | FUN_0038f0a0 */

undefined * FUN_0038f0a0(void)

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
  uStack_48 = 0x2c5d0c318257e333;
  local_50 = 0x215d39308657f233;
  uStack_38 = 0x9131695fe905805d;
  uStack_40 = 0x413c69c18c57e933;
  if (((DAT_0094c990 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094c990), iVar2 != 0)) {
    FUN_0038f184(&DAT_0094c968,&local_50);
    __cxa_atexit(FUN_0038f294,&DAT_0094c968,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c990);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c968;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028f184 | FUN_0038f184 */

void FUN_0038f184(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028f294 | FUN_0038f294 */

void FUN_0038f294(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028f2a4 | FUN_0038f2a4 */

void FUN_0038f2a4(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x918db9e1398751e3;
    *param_1 = *param_1 ^ 0x918db9e1398751e3;
    param_1[3] = param_1[3] ^ 0x918db9e1398751e3;
    param_1[2] = param_1[2] ^ 0x918db9e1398751e3;
  }
  return;
}


/* ELF VA 0x0028f2d0 | FUN_0038f2d0 */

undefined8 * FUN_0038f2d0(void)

{
  int iVar1;
  
  if (((DAT_0094c9b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094c9b8), iVar1 != 0)) {
    DAT_0094c9a8 = 0x27ad6978f692fd62;
    DAT_0094c9b0 = 0xf083fa22;
    DAT_0094c9b4 = 0x117;
    __cxa_atexit(FUN_0038f3c0,&DAT_0094c9a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094c9b8);
    return &DAT_0094c9a8;
  }
  return &DAT_0094c9a8;
}


/* ELF VA 0x0028f36c | FUN_0038f36c */

void FUN_0038f36c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x17;
    *param_1 = *param_1 ^ 0x55c91b1795f78f4d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x95f78f4d;
  }
  return;
}


/* ELF VA 0x0028f3c0 | FUN_0038f3c0 */

void FUN_0038f3c0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028f3d0 | FUN_0038f3d0 */

undefined * FUN_0038f3d0(void)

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
  uStack_58 = 0x857ecb3719260d9c;
  local_60 = 0xe5199cc62527129d;
  uStack_48 = 0x27afc1;
  uStack_50 = 0x8448caaf45485ffd;
  uStack_3d = 0xf73f9dd71898c615;
  local_45 = 0xd518abc729;
  uStack_40 = 0x26079c;
  if (((DAT_0094ca00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ca00), iVar2 != 0)) {
    FUN_0038f4bc(&DAT_0094c9d0,&local_60);
    __cxa_atexit(FUN_0038f624,&DAT_0094c9d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ca00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094c9d0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028f4bc | FUN_0038f4bc */

void FUN_0038f4bc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028f624 | FUN_0038f624 */

void FUN_0038f624(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028f638 | FUN_0038f638 */

undefined8 * FUN_0038f638(void)

{
  int iVar1;
  
  if (((DAT_0094ca28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ca28), iVar1 != 0)) {
    DAT_0094ca26 = 1;
    DAT_0094ca18 = 0xf2efd9a6d6bca932;
    DAT_0094ca20 = 0xdab0af7e;
    DAT_0094ca24 = 0xaba7;
    __cxa_atexit(FUN_0038f740,&DAT_0094ca18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ca28);
    return &DAT_0094ca18;
  }
  return &DAT_0094ca18;
}


/* ELF VA 0x0028f6dc | FUN_0038f6dc */

void FUN_0038f6dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc9;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xab;
    *param_1 = *param_1 ^ 0x938babc9b5d9db1d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb5d9db1d;
  }
  return;
}


/* ELF VA 0x0028f740 | FUN_0038f740 */

void FUN_0038f740(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028f750 | FUN_0038f750 */

undefined * FUN_0038f750(void)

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
  uStack_58 = 0x265b1319070959cc;
  local_60 = 0x125a121900094fcd;
  uStack_48 = 0x43ab1e190f095ccc;
  uStack_50 = 0x2d5b2918956b0b3d;
  uStack_38 = 0x933b7b4b645a0a9d;
  local_40 = 0x42037a4964690ba1;
  if (((DAT_0094ca78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094ca78), iVar2 != 0)) {
    FUN_0038f83c(&DAT_0094ca40,&local_60);
    __cxa_atexit(FUN_0038f9cc,&DAT_0094ca40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ca78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094ca40;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028f83c | FUN_0038f83c */

void FUN_0038f83c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028f9cc | FUN_0038f9cc */

void FUN_0038f9cc(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028f9e0 | FUN_0038f9e0 */

undefined8 * FUN_0038f9e0(void)

{
  int iVar1;
  
  if (((DAT_0094caa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094caa0), iVar1 != 0)) {
    DAT_0094ca9c = 1;
    DAT_0094ca90 = 0x507e2d4b86510226;
    DAT_0094ca98 = 0xe9410366;
    __cxa_atexit(FUN_0038fac0,&DAT_0094ca90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094caa0);
    return &DAT_0094ca90;
  }
  return &DAT_0094ca90;
}


/* ELF VA 0x0028fa7c | FUN_0038fa7c */

void FUN_0038fa7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x331b5f3be9257109;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe9257109;
  }
  return;
}


/* ELF VA 0x0028fac0 | FUN_0038fac0 */

void FUN_0038fac0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028fad0 | FUN_0038fad0 */

undefined * FUN_0038fad0(void)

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
  uStack_48 = 0xb1cae7eb54f5c1d9;
  local_50 = 0xb3cadaea57f5d0d9;
  uStack_38 = 0xe2988ebb38ada089;
  uStack_40 = 0xe2ab8f873905fdd8;
  local_30 = 0x718b;
  if (((DAT_0094cae0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cae0), iVar2 != 0)) {
    FUN_0038fbbc(&DAT_0094cab8,&local_50);
    __cxa_atexit(FUN_0038fcdc,&DAT_0094cab8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cae0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094cab8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028fbbc | FUN_0038fbbc */

void FUN_0038fbbc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0028fcdc | FUN_0038fcdc */

void FUN_0038fcdc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0028fcf0 | FUN_0038fcf0 */

void FUN_0038fcf0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 9;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x71;
    param_1[1] = param_1[1] ^ 0x331b5f3be9257109;
    *param_1 = *param_1 ^ 0x331b5f3be9257109;
    param_1[3] = param_1[3] ^ 0x331b5f3be9257109;
    param_1[2] = param_1[2] ^ 0x331b5f3be9257109;
  }
  return;
}


/* ELF VA 0x0028fd3c | FUN_0038fd3c */

undefined8 * FUN_0038fd3c(void)

{
  int iVar1;
  
  if (((DAT_0094cb08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094cb08), iVar1 != 0)) {
    DAT_0094cb04 = 1;
    DAT_0094caf8 = 0x62dab23846bda58;
    DAT_0094cb00 = 0xe57add02;
    __cxa_atexit(FUN_0038fe1c,&DAT_0094caf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cb08);
    return &DAT_0094caf8;
  }
  return &DAT_0094caf8;
}


/* ELF VA 0x0028fdd8 | FUN_0038fdd8 */

void FUN_0038fdd8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x695fdf51e51fa977;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe51fa977;
  }
  return;
}


/* ELF VA 0x0028fe1c | FUN_0038fe1c */

void FUN_0038fe1c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0028fe2c | FUN_0038fe2c */

undefined * FUN_0038fe2c(void)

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
  uStack_48 = 0xeb8e678167ce28a6;
  local_50 = 0xea8e608155cf3ea7;
  uStack_38 = 0xb8dc0ed1349778f7;
  uStack_40 = 0xb8ef0fed353f25a6;
  local_30 = 0xa9f5;
  if (((DAT_0094cb48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cb48), iVar2 != 0)) {
    FUN_0038ff18(&DAT_0094cb20,&local_50);
    __cxa_atexit(FUN_00390038,&DAT_0094cb20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cb48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094cb20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0028ff18 | FUN_0038ff18 */

void FUN_0038ff18(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00290038 | FUN_00390038 */

void FUN_00390038(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0029004c | FUN_0039004c */

void FUN_0039004c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x77;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xa9;
    param_1[1] = param_1[1] ^ 0x695fdf51e51fa977;
    *param_1 = *param_1 ^ 0x695fdf51e51fa977;
    param_1[3] = param_1[3] ^ 0x695fdf51e51fa977;
    param_1[2] = param_1[2] ^ 0x695fdf51e51fa977;
  }
  return;
}


/* ELF VA 0x00290094 | FUN_00390094 */

undefined8 * FUN_00390094(void)

{
  int iVar1;
  
  if (((DAT_0094cb70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094cb70), iVar1 != 0)) {
    DAT_0094cb60 = 0xd80c9f4d1a3dc45a;
    DAT_0094cb68 = 0x149d201;
    __cxa_atexit(FUN_00390180,&DAT_0094cb60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cb70);
    return &DAT_0094cb60;
  }
  return &DAT_0094cb60;
}


/* ELF VA 0x00290128 | FUN_00390128 */

void FUN_00390128(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x75;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb7;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x49;
    *param_1 = *param_1 ^ 0xad63ed3d7549b775;
  }
  return;
}


/* ELF VA 0x00290180 | FUN_00390180 */

void FUN_00390180(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00290190 | FUN_00390190 */

undefined * FUN_00390190(void)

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
  uStack_48 = 0x15b35fedcb990aa5;
  local_50 = 0x1db36fecf49829a5;
  uStack_38 = 0x7ce33cb5a4c966c5;
  uStack_40 = 0x7ddf3d1df99835a4;
  local_30 = 0x75cb66f6;
  if (((DAT_0094cbb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cbb0), iVar2 != 0)) {
    FUN_00390280(&DAT_0094cb88,&local_50);
    __cxa_atexit(FUN_003903b0,&DAT_0094cb88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cbb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094cb88;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00290280 | FUN_00390280 */

void FUN_00390280(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002903b0 | FUN_003903b0 */

void FUN_003903b0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002903c4 | FUN_003903c4 */

void FUN_003903c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xad63ed3d7549b775;
    *param_1 = *param_1 ^ 0xad63ed3d7549b775;
    param_1[3] = param_1[3] ^ 0xad63ed3d7549b775;
    param_1[2] = param_1[2] ^ 0xad63ed3d7549b775;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x7549b775;
  }
  return;
}


/* ELF VA 0x0029040c | FUN_0039040c */

undefined8 * FUN_0039040c(void)

{
  int iVar1;
  
  if (((DAT_0094cbd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094cbd8), iVar1 != 0)) {
    DAT_0094cbc8 = 0x1592c43000681948;
    DAT_0094cbd0 = 0x16791e08;
    DAT_0094cbd4 = 0x145;
    __cxa_atexit(FUN_003904fc,&DAT_0094cbc8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cbd8);
    return &DAT_0094cbc8;
  }
  return &DAT_0094cbc8;
}


/* ELF VA 0x002904a8 | FUN_003904a8 */

void FUN_003904a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x45;
    *param_1 = *param_1 ^ 0x67f7a945730d6b67;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x730d6b67;
  }
  return;
}


/* ELF VA 0x002904fc | FUN_003904fc */

void FUN_003904fc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0029050c | FUN_0039050c */

undefined * FUN_0039050c(void)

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
  uStack_48 = 0xdf271f95c8ddd5b7;
  local_50 = 0xd3271795f3dcf4b7;
  uStack_38 = 0xb67778cda28dbad7;
  uStack_40 = 0xb74b7965ffdce9b6;
  local_30 = 0x738fbae4;
  if (((DAT_0094cc18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cc18), iVar2 != 0)) {
    FUN_003905fc(&DAT_0094cbf0,&local_50);
    __cxa_atexit(FUN_0039072c,&DAT_0094cbf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cc18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094cbf0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002905fc | FUN_003905fc */

void FUN_003905fc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0029072c | FUN_0039072c */

void FUN_0039072c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00290740 | FUN_00390740 */

void FUN_00390740(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x67f7a945730d6b67;
    *param_1 = *param_1 ^ 0x67f7a945730d6b67;
    param_1[3] = param_1[3] ^ 0x67f7a945730d6b67;
    param_1[2] = param_1[2] ^ 0x67f7a945730d6b67;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x730d6b67;
  }
  return;
}


/* ELF VA 0x00290788 | FUN_00390788 */

undefined8 * FUN_00390788(void)

{
  int iVar1;
  
  if (((DAT_0094cc40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094cc40), iVar1 != 0)) {
    DAT_0094cc30 = 0x209f9e4cebf45c8a;
    DAT_0094cc38 = 0x1814ac7;
    __cxa_atexit(FUN_00390870,&DAT_0094cc30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cc40);
    return &DAT_0094cc30;
  }
  return &DAT_0094cc30;
}


/* ELF VA 0x0029081c | FUN_0039081c */

void FUN_0039081c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2f;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x81;
    *param_1 = *param_1 ^ 0x49edfd3f89812fa5;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x00290870 | FUN_00390870 */

void FUN_00390870(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00290880 | FUN_00390880 */

undefined * FUN_00390880(void)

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
  uStack_48 = 0x2d1f0850ac74;
  local_50 = 0xcb3c4def0b508e75;
  uStack_3a = 0xfd87593bff249855;
  uStack_42 = 0x9952;
  uStack_40 = 0x2d805935ff1b;
  if (((DAT_0094cc78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cc78), iVar2 != 0)) {
    FUN_0039096c(&DAT_0094cc58,&local_50);
    __cxa_atexit(FUN_00390a6c,&DAT_0094cc58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cc78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0094cc58;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0029096c | FUN_0039096c */

void FUN_0039096c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00290a6c | FUN_00390a6c */

void FUN_00390a6c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00290a80 | FUN_00390a80 */

void FUN_00390a80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x49edfd3f89812fa5;
    *param_1 = *param_1 ^ 0x49edfd3f89812fa5;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x3f;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xfd;
    param_1[2] = param_1[2] ^ 0x49edfd3f89812fa5;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x89812fa5;
  }
  return;
}


/* ELF VA 0x00290af0 | FUN_00390af0 */

void FUN_00390af0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00290b08 | FUN_00390b08 */

undefined4 * FUN_00390b08(void)

{
  int iVar1;
  
  if (((DAT_0094cc98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094cc98), iVar1 != 0)) {
    DAT_0094cc90 = 0x19280e0d;
    DAT_0094cc94 = 0x185;
    __cxa_atexit(FUN_0035962c,&DAT_0094cc90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cc98);
    return &DAT_0094cc90;
  }
  return &DAT_0094cc90;
}


/* ELF VA 0x00290b98 | FUN_00390b98 */

undefined4 * FUN_00390b98(void)

{
  int iVar1;
  
  if (((DAT_0094ccb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ccb8), iVar1 != 0)) {
    DAT_0094ccb0 = 0xbf58f0bb;
    DAT_0094ccb4 = 0x117;
    __cxa_atexit(FUN_003598ec,&DAT_0094ccb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ccb8);
    return &DAT_0094ccb0;
  }
  return &DAT_0094ccb0;
}


/* ELF VA 0x00290c28 | FUN_00390c28 */

void FUN_00390c28(long param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  if ((*(byte *)(param_1 + 0xa8) & 1) != 0) {
    free(*(void **)(param_1 + 0xb8));
  }
  FUN_00391690(param_1 + 0x28);
  pvVar2 = *(void **)(param_1 + 0x10);
  if (pvVar2 != (void *)0x0) {
    pvVar1 = *(void **)(param_1 + 0x18);
    __ptr = pvVar2;
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0x80);
        FUN_00391690(pvVar1);
      } while (pvVar1 != pvVar2);
      __ptr = *(void **)(param_1 + 0x10);
    }
    *(void **)(param_1 + 0x18) = pvVar2;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00290cb4 | FUN_00390cb4 */

void FUN_00390cb4(void)

{
  int iVar1;
  
  if (((DAT_0094cd30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094cd30), iVar1 != 0)) {
    DAT_0094cce4 = 0x17d16f3;
    __cxa_atexit(FUN_00390d38,&DAT_0094cce4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cd30);
    return;
  }
  return;
}


/* ELF VA 0x00290d38 | FUN_00390d38 */

void FUN_00390d38(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00290d48 | FUN_00390d48 */

void FUN_00390d48(void)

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
  uStack_58 = 0x1f3f2b35e7c54d0b;
  local_60 = 0x1faf4b59b5aa3061;
  uStack_48 = 0x445e7b588dab1f60;
  uStack_50 = 0x715fdb39e7cf4d0c;
  uStack_38 = 0x322b3ce7c74d91;
  local_40 = 0x4d5e4e5987ab2f61;
  uStack_31 = 0x7bb33f1e;
  if (((DAT_0094cd48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cd48), iVar2 != 0)) {
    FUN_00390e34(&DAT_0094ceb0,&local_60);
    __cxa_atexit(FUN_00390fdc,&DAT_0094ceb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cd48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00290e34 | FUN_00390e34 */

void FUN_00390e34(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00290fdc | FUN_00390fdc */

void FUN_00390fdc(undefined8 *param_1)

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


/* ELF VA 0x00290ff4 | FUN_00390ff4 */

void FUN_00390ff4(void)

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
  uStack_68 = 0x166d0b47872f485e;
  local_70 = 0x7703612de7df655f;
  uStack_58 = 0x7903612d7780163f;
  uStack_60 = 0x17690b7f86b1170f;
  uStack_48 = 0x862f775f;
  local_50 = 0x7303662de7df7b5f;
  uStack_3c = 0x57214b5e45025a2c;
  uStack_44 = 0x17650b7e;
  uStack_40 = 0xe2dfe73a;
  if (((DAT_0094cd60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cd60), iVar2 != 0)) {
    FUN_003910dc(&DAT_0094cf28,&local_70);
    __cxa_atexit(FUN_003912cc,&DAT_0094cf28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cd60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002910dc | FUN_003910dc */

void FUN_003910dc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002912cc | FUN_003912cc */

void FUN_003912cc(undefined8 *param_1)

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


/* ELF VA 0x002912e4 | FUN_003912e4 */

void FUN_003912e4(void)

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
  uStack_58 = 0x4a77bcb4dc3c367;
  local_60 = 0x4a57bc74d5da335;
  uStack_48 = 0xf5ae7bc24dc5c363;
  uStack_50 = 0x4a77bc04dc5c367;
  uStack_38 = 0x67c715a72eadad35;
  local_40 = 0x6ec71ba725ada735;
  local_30 = 0x13cb;
  uStack_78 = 0x5a77bcb4dc3c35f;
  local_80 = 0x5371ba71facbe35;
  uStack_68 = 0x57c624a620ada335;
  uStack_70 = 0x62c78bc74dc9c358;
  if (((DAT_0094cd78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cd78), iVar2 != 0)) {
    FUN_003913d4(&DAT_0094cff0,&local_80);
    __cxa_atexit(FUN_00391674,&DAT_0094cff0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cd78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002913d4 | FUN_003913d4 */

void FUN_003913d4(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00291674 | FUN_00391674 */

void FUN_00391674(undefined8 *param_1)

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


/* ELF VA 0x00291690 | FUN_00391690 */

void FUN_00391690(byte *param_1)

{
  byte bVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)(param_1 + 0x68);
  if (pvVar3 != (void *)0x0) {
    pvVar2 = *(void **)(param_1 + 0x70);
    __ptr = pvVar3;
    if (pvVar2 != pvVar3) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0xa0);
        FUN_0039175c(pvVar2);
      } while (pvVar2 != pvVar3);
      __ptr = *(void **)(param_1 + 0x68);
    }
    *(void **)(param_1 + 0x70) = pvVar3;
    free(__ptr);
  }
  if ((param_1[0x48] & 1) == 0) {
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
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


/* ELF VA 0x0029175c | FUN_0039175c */

void FUN_0039175c(long param_1)

{
  byte bVar1;
  
  if ((*(byte *)(param_1 + 0x80) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x68);
  }
  else {
    free(*(void **)(param_1 + 0x90));
    bVar1 = *(byte *)(param_1 + 0x68);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x50);
  }
  else {
    free(*(void **)(param_1 + 0x78));
    bVar1 = *(byte *)(param_1 + 0x50);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x38);
  }
  else {
    free(*(void **)(param_1 + 0x60));
    bVar1 = *(byte *)(param_1 + 0x38);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  else {
    free(*(void **)(param_1 + 0x48));
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    free(*(void **)(param_1 + 0x30));
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x18));
    return;
  }
  return;
}


/* ELF VA 0x00291814 | FUN_00391814 */

void FUN_00391814(undefined8 *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 *__ptr;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  __ptr = (undefined8 *)FUN_00391aa8();
  if (param_1 + 1 == __ptr) {
    return;
  }
  FUN_003919dc(param_1 + 3,__ptr + 7);
  puVar5 = __ptr;
  puVar2 = (undefined8 *)__ptr[1];
  if ((undefined8 *)__ptr[1] == (undefined8 *)0x0) {
    do {
      puVar4 = (undefined8 *)puVar5[2];
      bVar3 = (undefined8 *)*puVar4 != puVar5;
      puVar5 = puVar4;
    } while (bVar3);
  }
  else {
    do {
      puVar4 = puVar2;
      puVar2 = (undefined8 *)*puVar4;
    } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
  }
  if ((void *)*param_1 == __ptr) {
    *param_1 = puVar4;
  }
  param_1[2] = param_1[2] + -1;
  FUN_0036f124(param_1[1],__ptr);
  if ((*(byte *)(__ptr + 7) & 1) == 0) {
    bVar1 = *(byte *)(__ptr + 4);
  }
  else {
    free((void *)__ptr[9]);
    bVar1 = *(byte *)(__ptr + 4);
  }
  if ((bVar1 & 1) != 0) {
    free((void *)__ptr[6]);
    free(__ptr);
    return;
  }
  free(__ptr);
  return;
}


/* ELF VA 0x002918fc | FUN_003918fc */

undefined4 * FUN_003918fc(void)

{
  int iVar1;
  
  if (((DAT_0094ccd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ccd8), iVar1 != 0)) {
    DAT_0094ccd0 = 0xf3e82b5;
    DAT_0094ccd4 = 0x173;
    __cxa_atexit(FUN_003919cc,&DAT_0094ccd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ccd8);
    return &DAT_0094ccd0;
  }
  return &DAT_0094ccd0;
}


/* ELF VA 0x0029198c | FUN_0039198c */

void FUN_0039198c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x73;
    *param_1 = *param_1 ^ 0x5338b95;
  }
  return;
}


/* ELF VA 0x002919cc | FUN_003919cc */

void FUN_003919cc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002919dc | FUN_003919dc */

undefined8 FUN_003919dc(undefined8 *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 *__ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  __ptr = (undefined8 *)FUN_00391aa8();
  if (param_1 + 1 == __ptr) {
    return 0;
  }
  puVar4 = __ptr;
  puVar1 = (undefined8 *)__ptr[1];
  if ((undefined8 *)__ptr[1] == (undefined8 *)0x0) {
    do {
      puVar3 = (undefined8 *)puVar4[2];
      bVar2 = (undefined8 *)*puVar3 != puVar4;
      puVar4 = puVar3;
    } while (bVar2);
  }
  else {
    do {
      puVar3 = puVar1;
      puVar1 = (undefined8 *)*puVar3;
    } while ((undefined8 *)*puVar3 != (undefined8 *)0x0);
  }
  if ((void *)*param_1 == __ptr) {
    *param_1 = puVar3;
  }
  param_1[2] = param_1[2] + -1;
  FUN_0036f124(param_1[1],__ptr);
  if ((*(byte *)(__ptr + 7) & 1) != 0) {
    free((void *)__ptr[9]);
  }
  if ((*(byte *)(__ptr + 4) & 1) != 0) {
    free((void *)__ptr[6]);
  }
  free(__ptr);
  return 1;
}


/* ELF VA 0x00291aa8 | FUN_00391aa8 */

long * FUN_00391aa8(long param_1,byte *param_2)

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
        if ((bVar3 & 1) == 0) goto LAB_00391b34;
LAB_00391b08:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_00391b20;
LAB_00391b4c:
        if (uVar10 < uVar2) goto LAB_00391aec;
LAB_00391b58:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_00391b64;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_00391b08;
LAB_00391b34:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_00391b4c;
LAB_00391b20:
      if (-1 < iVar5) goto LAB_00391b58;
LAB_00391aec:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_00391b64:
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


/* ELF VA 0x00291bd0 | FUN_00391bd0 */

void FUN_00391bd0(void)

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
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x75a7a685376d4d34;
  local_60 = 0x840b28215e05bd39;
  uStack_48 = 0xe75b4575376dec6e;
  uStack_50 = 0x75b8cb85316dd96f;
  uStack_38 = 0xa281b5f02bd9f;
  local_40 = 0xe75b4775346dd36f;
  uStack_31 = 0x85;
  uStack_30 = 0x8bd78aaf08bd04;
  uStack_78 = 0x85302985316dd76f;
  local_80 = 0xd95a4275316dcf6f;
  uStack_68 = 0x84abd5155f3bbc07;
  uStack_70 = 0x8536291d5f3fbc0f;
  if (((DAT_0094cd90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cd90), iVar2 != 0)) {
    FUN_00391cc0(&DAT_0094d0b0,&local_80);
    __cxa_atexit(FUN_00391f88,&DAT_0094d0b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cd90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00291cc0 | FUN_00391cc0 */

void FUN_00391cc0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x57] = 1;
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
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  return;
}


/* ELF VA 0x00291f88 | FUN_00391f88 */

void FUN_00391f88(undefined8 *param_1)

{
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


/* ELF VA 0x00291fa4 | FUN_00391fa4 */

void FUN_00391fa4(void)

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
  uStack_58 = 0x8d73ca75ffb7fafb;
  local_60 = 0xde82f374f5b76995;
  uStack_48 = 0x7deaa31b91d39996;
  uStack_50 = 0x8de3a31991d99991;
  uStack_38 = 0xed83f374f4b7cefa;
  local_40 = 0xe083f074f1b7f2fb;
  local_30 = 0x4905;
  uStack_78 = 0xde82532a90db9993;
  local_80 = 0x8d73cd75c3b6e4fb;
  uStack_68 = 0x8dd1a22a90da999b;
  uStack_70 = 0x8de4a385f4b7fffb;
  if (((DAT_0094cda8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cda8), iVar2 != 0)) {
    FUN_00392094(&DAT_0094d050,&local_80);
    __cxa_atexit(FUN_00392334,&DAT_0094d050,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cda8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00292094 | FUN_00392094 */

void FUN_00392094(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00292334 | FUN_00392334 */

void FUN_00392334(undefined8 *param_1)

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


/* ELF VA 0x00292350 | FUN_00392350 */

void FUN_00392350(void)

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
  uStack_48 = 0xe5eb53db6173e4a7;
  local_50 = 0x8b8539b10183ffa7;
  uStack_38 = 0xb78436b10c837dfc;
  uStack_40 = 0xe4e153dc61e38dcb;
  local_30 = 0x5d59;
  if (((DAT_0094cdc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cdc0), iVar2 != 0)) {
    FUN_00392430(&DAT_0094ce2c,&local_50);
    __cxa_atexit(FUN_00392550,&DAT_0094ce2c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cdc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00292430 | FUN_00392430 */

void FUN_00392430(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00292550 | FUN_00392550 */

void FUN_00392550(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00292564 | FUN_00392564 */

void FUN_00392564(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x77;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x5d;
    param_1[1] = param_1[1] ^ 0x35558361b1535d77;
    *param_1 = *param_1 ^ 0x35558361b1535d77;
    param_1[3] = param_1[3] ^ 0x35558361b1535d77;
    param_1[2] = param_1[2] ^ 0x35558361b1535d77;
  }
  return;
}


/* ELF VA 0x002925ac | FUN_003925ac */

void FUN_003925ac(long *param_1,byte *param_2,uint param_3)

{
  long lVar1;
  byte *pbVar2;
  
  param_1[0x16] = (long)&PTR_FUN_00879d00;
  *param_1 = (long)&PTR_FUN_00879d48;
  param_1[0x16] = (long)&PTR_FUN_00879d70;
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  FUN_0082980c(lVar1,param_1 + 1);
  *(undefined8 *)(lVar1 + 0x88) = 0;
  *(undefined4 *)(lVar1 + 0x90) = 0xffffffff;
  *param_1 = (long)&PTR_FUN_00879cd8;
  param_1[0x16] = (long)&PTR_FUN_00879d00;
  FUN_0082b2f4(param_1 + 1);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  lVar1 = FUN_0082b240(param_1 + 1,pbVar2,param_3 | 0x10);
  if (lVar1 == 0) {
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) | 4);
  }
  return;
}


/* ELF VA 0x002926d0 | FUN_003926d0 */

void FUN_003926d0(void)

{
  int iVar1;
  
  if (((DAT_0094cdd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094cdd8), iVar1 != 0)) {
    DAT_0094cce8 = 0xc1a4c1c1;
    DAT_0094ccec = 0x123;
    __cxa_atexit(FUN_00392798,&DAT_0094cce8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cdd8);
    return;
  }
  return;
}


/* ELF VA 0x00292758 | FUN_00392758 */

void FUN_00392758(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x23;
    *param_1 = *param_1 ^ 0xb1c9b5ef;
  }
  return;
}


/* ELF VA 0x00292798 | FUN_00392798 */

void FUN_00392798(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002927a8 | FUN_003927a8 */

void FUN_003927a8(undefined1 *param_1,long *param_2)

{
  long *plVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  
  FUN_00366678(param_1 + 8,*param_1);
  plVar5 = (long *)*param_2;
  *param_1 = 1;
  puVar3 = (undefined8 *)FUN_0086ab34(0x18);
  puVar3[2] = 0;
  puVar4 = puVar3 + 1;
  *puVar4 = 0;
  *puVar3 = puVar4;
  while (plVar5 != param_2 + 1) {
    FUN_00392890(puVar3,puVar4,plVar5 + 4,plVar5 + 4);
    plVar1 = (long *)plVar5[1];
    plVar6 = plVar5;
    if ((long *)plVar5[1] == (long *)0x0) {
      do {
        plVar5 = (long *)plVar6[2];
        bVar2 = (long *)*plVar5 != plVar6;
        plVar6 = plVar5;
      } while (bVar2);
    }
    else {
      do {
        plVar5 = plVar1;
        plVar1 = (long *)*plVar5;
      } while ((long *)*plVar5 != (long *)0x0);
    }
  }
  *(undefined8 **)(param_1 + 8) = puVar3;
  return;
}


/* ELF VA 0x00292890 | FUN_00392890 */

undefined8 * FUN_00392890(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined8 *local_60;
  long *plStack_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)FUN_0036e568(param_1,param_2,&local_68,auStack_70,param_3);
  if ((undefined8 *)*plVar2 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_0086ab34(0x48);
    local_50 = 0;
    local_60 = puVar3;
    plStack_58 = param_1 + 1;
    FUN_003929b0(puVar3 + 4,param_4);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = local_68;
    *plVar2 = (long)puVar3;
    puVar5 = puVar3;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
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
      return (undefined8 *)*plVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar2,uVar4);
}


/* ELF VA 0x002929b0 | FUN_003929b0 */

void FUN_003929b0(undefined8 *param_1,byte *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((*param_2 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar3;
    *param_1 = uVar2;
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 3) = 3;
  puVar1 = (undefined8 *)FUN_0086ab34(0x18);
  if ((param_2[0x18] & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x18);
    uVar2 = *(undefined8 *)(param_2 + 0x28);
    puVar1[1] = *(undefined8 *)(param_2 + 0x20);
    *puVar1 = uVar3;
    puVar1[2] = uVar2;
    param_1[4] = puVar1;
    return;
  }
  FUN_002f188c(puVar1,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
  param_1[4] = puVar1;
  return;
}


/* ELF VA 0x00292a98 | FUN_00392a98 */

void FUN_00392a98(undefined8 *param_1,long *param_2,long *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 *local_68;
  undefined8 *local_60;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (param_1[2] != 0) {
    local_60 = (undefined8 *)*param_1;
    plVar5 = param_1 + 1;
    *param_1 = plVar5;
    *(undefined8 *)(*plVar5 + 0x10) = 0;
    *plVar5 = 0;
    param_1[2] = 0;
    puVar6 = (undefined8 *)local_60[1];
    if (puVar6 != (undefined8 *)0x0) {
      local_60 = puVar6;
    }
    if (local_60 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      local_68 = (undefined8 *)local_60[2];
      if (local_68 != (undefined8 *)0x0) {
        puVar6 = (undefined8 *)*local_68;
        if (puVar6 == local_60) {
          puVar6 = (undefined8 *)local_68[1];
          *local_68 = 0;
          while (puVar6 != (undefined8 *)0x0) {
            do {
              local_68 = puVar6;
              puVar6 = (undefined8 *)*local_68;
            } while ((undefined8 *)*local_68 != (undefined8 *)0x0);
            puVar6 = (undefined8 *)local_68[1];
          }
        }
        else {
          local_68[1] = 0;
          while (puVar6 != (undefined8 *)0x0) {
            do {
              local_68 = puVar6;
              puVar6 = (undefined8 *)*local_68;
            } while ((undefined8 *)*local_68 != (undefined8 *)0x0);
            puVar6 = (undefined8 *)local_68[1];
          }
        }
      }
      if (param_2 == param_3) {
        FUN_00392eb8(param_1,local_60);
        puVar6 = local_68;
      }
      else {
        do {
          puVar2 = local_68;
          FUN_00826250(local_60 + 4,param_2 + 4);
          FUN_00826250(local_60 + 7,param_2 + 7);
          FUN_00392d44(param_1,local_60);
          local_60 = local_68;
          if (local_68 == (undefined8 *)0x0) {
            puVar6 = (undefined8 *)0x0;
            plVar5 = (long *)param_2[1];
            plVar8 = param_2;
            if ((long *)param_2[1] != (long *)0x0) goto LAB_00392c1c;
LAB_00392c2c:
            do {
              param_2 = (long *)plVar8[2];
              bVar3 = (long *)*param_2 != plVar8;
              plVar8 = param_2;
            } while (bVar3);
          }
          else {
            puVar6 = (undefined8 *)local_68[2];
            if (puVar6 != (undefined8 *)0x0) {
              puVar7 = (undefined8 *)*puVar6;
              if (puVar7 == local_68) {
                puVar7 = (undefined8 *)puVar6[1];
                *puVar6 = 0;
                while (puVar7 != (undefined8 *)0x0) {
                  do {
                    puVar6 = puVar7;
                    puVar7 = (undefined8 *)*puVar6;
                  } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
                  puVar7 = (undefined8 *)puVar6[1];
                }
              }
              else {
                puVar6[1] = 0;
                while (puVar7 != (undefined8 *)0x0) {
                  do {
                    puVar6 = puVar7;
                    puVar7 = (undefined8 *)*puVar6;
                  } while ((undefined8 *)*puVar6 != (undefined8 *)0x0);
                  puVar7 = (undefined8 *)puVar6[1];
                }
              }
            }
            plVar5 = (long *)param_2[1];
            plVar8 = param_2;
            local_68 = puVar6;
            if ((long *)param_2[1] == (long *)0x0) goto LAB_00392c2c;
LAB_00392c1c:
            do {
              param_2 = plVar5;
              plVar5 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
        } while ((puVar2 != (undefined8 *)0x0) && (param_2 != param_3));
        FUN_00392eb8(param_1,puVar2);
      }
      if (puVar6 == (undefined8 *)0x0) goto joined_r0x00392ca0;
      puVar2 = (undefined8 *)puVar6[2];
      while (puVar7 = puVar2, puVar7 != (undefined8 *)0x0) {
        puVar6 = puVar7;
        puVar2 = (undefined8 *)puVar7[2];
      }
    }
    FUN_00392eb8(param_1,puVar6);
  }
joined_r0x00392ca0:
  while (param_2 != param_3) {
    FUN_00392f40(param_1,param_2 + 4);
    plVar5 = (long *)param_2[1];
    plVar8 = param_2;
    if ((long *)param_2[1] == (long *)0x0) {
      do {
        param_2 = (long *)plVar8[2];
        bVar3 = (long *)*param_2 != plVar8;
        plVar8 = param_2;
      } while (bVar3);
    }
    else {
      do {
        param_2 = plVar5;
        plVar5 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00292d44 | FUN_00392d44 */

undefined8 * FUN_00392d44(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__s2;
  size_t __n;
  bool bVar2;
  void *__s1;
  ulong uVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  
  plVar8 = param_1 + 1;
  plVar6 = (long *)*plVar8;
  plVar7 = plVar8;
  if (plVar6 != (long *)0x0) {
    __s1 = (void *)((long)param_2 + 0x21);
    uVar1 = (ulong)(*(byte *)(param_2 + 4) >> 1);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      __s1 = (void *)param_2[6];
      uVar1 = param_2[5];
    }
    do {
      while( true ) {
        plVar8 = plVar6;
        __s2 = (void *)((long)plVar8 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar8 + 4) >> 1);
        if ((*(byte *)(plVar8 + 4) & 1) != 0) {
          __s2 = (void *)plVar8[6];
          uVar3 = plVar8[5];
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
        if (!bVar2) break;
        plVar6 = (long *)*plVar8;
        plVar7 = plVar8;
        if ((long *)*plVar8 == (long *)0x0) goto LAB_00392e00;
      }
      plVar6 = (long *)plVar8[1];
    } while ((long *)plVar8[1] != (long *)0x0);
    plVar7 = plVar8 + 1;
  }
LAB_00392e00:
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = plVar8;
  *plVar7 = (long)param_2;
  puVar5 = param_2;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar5 = (undefined8 *)*plVar7;
  }
  FUN_003232f4(param_1[1],puVar5);
  param_1[2] = param_1[2] + 1;
  return param_2;
}


/* ELF VA 0x00292e54 | FUN_00392e54 */

void FUN_00392e54(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  FUN_00392eb8(*param_1,param_1[2]);
  if (param_1[1] != 0) {
    lVar1 = *(long *)(param_1[1] + 0x10);
    if (lVar1 != 0) {
      do {
        lVar2 = lVar1;
        lVar1 = *(long *)(lVar2 + 0x10);
      } while (lVar1 != 0);
      param_1[1] = lVar2;
    }
    FUN_00392eb8(*param_1);
    return;
  }
  return;
}


/* ELF VA 0x00292eb8 | FUN_00392eb8 */

void FUN_00392eb8(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_00392eb8(param_1,*param_2);
  FUN_00392eb8(param_1,param_2[1]);
  if ((*(byte *)(param_2 + 7) & 1) == 0) {
    bVar1 = *(byte *)(param_2 + 4);
  }
  else {
    free((void *)param_2[9]);
    bVar1 = *(byte *)(param_2 + 4);
  }
  if ((bVar1 & 1) == 0) {
    free(param_2);
    return;
  }
  free((void *)param_2[6]);
  free(param_2);
  return;
}


/* ELF VA 0x00292f40 | FUN_00392f40 */

void FUN_00392f40(long *param_1)

{
  ulong uVar1;
  void *__s2;
  size_t __n;
  long lVar2;
  bool bVar3;
  void *__s1;
  ulong uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 *local_70 [3];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_003930a0(local_70);
  puVar8 = local_70[0];
  plVar9 = param_1 + 1;
  plVar6 = (long *)*plVar9;
  if (plVar6 == (long *)0x0) {
LAB_00393010:
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = plVar9;
    *plVar9 = (long)puVar8;
    lVar7 = *(long *)*param_1;
  }
  else {
    __s1 = (void *)((long)local_70[0] + 0x21);
    uVar1 = (ulong)(*(byte *)(local_70[0] + 4) >> 1);
    if ((*(byte *)(local_70[0] + 4) & 1) != 0) {
      __s1 = (void *)local_70[0][6];
      uVar1 = local_70[0][5];
    }
    do {
      while( true ) {
        plVar9 = plVar6;
        __s2 = (void *)((long)plVar9 + 0x21);
        uVar4 = (ulong)(*(byte *)(plVar9 + 4) >> 1);
        if ((*(byte *)(plVar9 + 4) & 1) != 0) {
          __s2 = (void *)plVar9[6];
          uVar4 = plVar9[5];
        }
        __n = uVar4;
        if (uVar1 <= uVar4) {
          __n = uVar1;
        }
        iVar5 = memcmp(__s1,__s2,__n);
        bVar3 = uVar1 < uVar4;
        if (iVar5 != 0) {
          bVar3 = iVar5 < 0;
        }
        if (!bVar3) break;
        plVar6 = (long *)*plVar9;
        if ((long *)*plVar9 == (long *)0x0) goto LAB_00393010;
      }
      plVar6 = (long *)plVar9[1];
    } while ((long *)plVar9[1] != (long *)0x0);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = plVar9;
    plVar9[1] = (long)puVar8;
    lVar7 = *(long *)*param_1;
    plVar9 = plVar9 + 1;
  }
  if (lVar7 != 0) {
    *param_1 = lVar7;
    puVar8 = (undefined8 *)*plVar9;
  }
  FUN_003232f4(param_1[1],puVar8);
  param_1[2] = param_1[2] + 1;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_70[0]);
  }
  return;
}


/* ELF VA 0x002930a0 | FUN_003930a0 */

void FUN_003930a0(long *param_1,long param_2,byte *param_3)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar2 = FUN_0086ab34(0x50);
  bVar1 = *param_3;
  *param_1 = lVar2;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  if ((bVar1 & 1) == 0) {
    uVar4 = *(undefined8 *)param_3;
    uVar3 = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(lVar2 + 0x20) = uVar4;
    *(undefined8 *)(lVar2 + 0x30) = uVar3;
  }
  else {
    FUN_002f188c(lVar2 + 0x20,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  if ((param_3[0x18] & 1) == 0) {
    uVar4 = *(undefined8 *)(param_3 + 0x18);
    uVar3 = *(undefined8 *)(param_3 + 0x28);
    *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)(param_3 + 0x20);
    *(undefined8 *)(lVar2 + 0x38) = uVar4;
    *(undefined8 *)(lVar2 + 0x48) = uVar3;
  }
  else {
    FUN_002f188c(lVar2 + 0x38,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x20));
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


/* ELF VA 0x0029317c | FUN_0039317c */

void FUN_0039317c(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      if ((*(byte *)((long)__ptr + 0x38) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x48));
      }
      if ((*(byte *)((long)__ptr + 0x20) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x30));
      }
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x002931e4 | FUN_003931e4 */

void FUN_003931e4(void)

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
  uStack_68 = 0x56a7b3c8d93181e7;
  local_70 = 0x579ab253bc51cc83;
  uStack_58 = 0x3ac9d3a38950d482;
  uStack_60 = 0x39c9e2a2290d80d2;
  uStack_48 = 0x1d68ec3c3c;
  local_50 = 0xe439efa28b50e983;
  uStack_3b = 0x7327ef3e20ed3710;
  uStack_43 = 0xe64607;
  uStack_40 = 0x167ae0383f;
  if (((DAT_0094cdf0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094cdf0), iVar2 != 0)) {
    FUN_003932cc(&DAT_0094cf68,&local_70);
    __cxa_atexit(FUN_003934c4,&DAT_0094cf68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094cdf0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

