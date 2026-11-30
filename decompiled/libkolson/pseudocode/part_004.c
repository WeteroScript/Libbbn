/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x001ea948 | FUN_002ea948 */

void FUN_002ea948(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001ea958 | FUN_002ea958 */

void FUN_002ea958(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xcd;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x3d;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xed;
    param_1[1] = param_1[1] ^ 0xaf4351dbe1ed3dcd;
    *param_1 = *param_1 ^ 0xaf4351dbe1ed3dcd;
  }
  return;
}


/* ELF VA 0x001ea9b0 | FUN_002ea9b0 */

void FUN_002ea9b0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb6a42fef15c278;
  local_40 = 0x6fb1aa2aef11c269;
  uStack_31 = 0x61c5786d;
  if (((DAT_0093e6b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e6b0), iVar2 != 0)) {
    FUN_002eaa94(&DAT_0093f40a,&local_40);
    __cxa_atexit(FUN_002eab3c,&DAT_0093f40a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e6b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001eaa94 | FUN_002eaa94 */

void FUN_002eaa94(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001eab3c | FUN_002eab3c */

void FUN_002eab3c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001eab4c | FUN_002eab4c */

void FUN_002eab4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x1d;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xa1;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x61;
    param_1[1] = param_1[1] ^ 0x1dfc549cf61a11d;
    *param_1 = *param_1 ^ 0x1dfc549cf61a11d;
  }
  return;
}


/* ELF VA 0x001eaba4 | FUN_002eaba4 */

void FUN_002eaba4(void)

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
  uStack_38 = 0x2992b48c6c9c;
  local_40 = 0xfab7228fa89c7a8a;
  uStack_32 = 0xefb7;
  uStack_30 = 0x4799b8937698;
  if (((DAT_0093e6c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e6c8), iVar2 != 0)) {
    FUN_002eac84(&DAT_0093f564,&local_40);
    __cxa_atexit(FUN_002ead44,&DAT_0093f564,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e6c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001eac84 | FUN_002eac84 */

void FUN_002eac84(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ead44 | FUN_002ead44 */

void FUN_002ead44(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x001ead54 | FUN_002ead54 */

void FUN_002ead54(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x47;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xfd;
    param_1[1] = param_1[1] ^ 0x899747fdddff1ff9;
    *param_1 = *param_1 ^ 0x899747fdddff1ff9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xddff1ff9;
  }
  return;
}


/* ELF VA 0x001eadb4 | FUN_002eadb4 */

void FUN_002eadb4(void)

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
  uStack_48 = 0x6b8642776fc54c0b;
  local_50 = 0x7e8e543f2bcf4c16;
  uStack_38 = 0x6b3cc45c14;
  uStack_40 = 0x7c95076b2ec44b11;
  local_33 = 0x788107;
  uStack_30 = 0x1f2bc4450c;
  if (((DAT_0093e6e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e6e0), iVar2 != 0)) {
    FUN_002eae98(&DAT_0093ffe9,&local_50);
    __cxa_atexit(FUN_002eafd0,&DAT_0093ffe9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e6e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001eae98 | FUN_002eae98 */

void FUN_002eae98(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001eafd0 | FUN_002eafd0 */

void FUN_002eafd0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001eafe4 | FUN_002eafe4 */

void FUN_002eafe4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x1f;
    param_1[1] = param_1[1] ^ 0x19e7271f4fa12965;
    *param_1 = *param_1 ^ 0x19e7271f4fa12965;
    param_1[3] = param_1[3] ^ 0x19e7271f4fa12965;
    param_1[2] = param_1[2] ^ 0x19e7271f4fa12965;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x4fa12965;
  }
  return;
}


/* ELF VA 0x001eb038 | FUN_002eb038 */

void FUN_002eb038(void)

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
  uStack_48 = 0x7d8b82765359af;
  local_50 = 0x603897c3655248af;
  uStack_39 = 0x5d9b867f584cbb21;
  uStack_41 = 0x73;
  uStack_40 = 0x388c8d7c415eb8;
  if (((DAT_0093e6f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e6f8), iVar2 != 0)) {
    FUN_002eb11c(&DAT_0093faaa,&local_50);
    __cxa_atexit(FUN_002eb224,&DAT_0093faaa,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e6f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001eb11c | FUN_002eb11c */

void FUN_002eb11c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001eb224 | FUN_002eb224 */

void FUN_002eb224(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001eb238 | FUN_002eb238 */

void FUN_002eb238(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xe3;
    param_1[1] = param_1[1] ^ 0x15dffe313312ddd;
    *param_1 = *param_1 ^ 0x15dffe313312ddd;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x5d;
    *(byte *)((long)param_1 + 0x1d) = ~*(byte *)((long)param_1 + 0x1d);
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    param_1[2] = param_1[2] ^ 0x15dffe313312ddd;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x13312ddd;
  }
  return;
}


/* ELF VA 0x001eb2b8 | FUN_002eb2b8 */

void FUN_002eb2b8(void)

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
  uStack_48 = 0x426489f975dab332;
  local_50 = 0x4a72c1bc62cdbc25;
  uStack_38 = 0x6492b77ecfae30;
  uStack_40 = 0x512195b874dda927;
  local_31 = 3;
  uStack_30 = 0x185bc7dd6bc33;
  if (((DAT_0093e710 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e710), iVar2 != 0)) {
    FUN_002eb39c(&DAT_009400fc,&local_50);
    __cxa_atexit(FUN_002eb4e4,&DAT_009400fc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e710);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001eb39c | FUN_002eb39c */

void FUN_002eb39c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001eb4e4 | FUN_002eb4e4 */

void FUN_002eb4e4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001eb4f8 | FUN_002eb4f8 */

void FUN_002eb4f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xd9;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xe1;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 1;
    param_1[1] = param_1[1] ^ 0x2301e1d911bfdd55;
    *param_1 = *param_1 ^ 0x2301e1d911bfdd55;
    param_1[3] = param_1[3] ^ 0x2301e1d911bfdd55;
    param_1[2] = param_1[2] ^ 0x2301e1d911bfdd55;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x11bfdd55;
  }
  return;
}


/* ELF VA 0x001eb568 | FUN_002eb568 */

void FUN_002eb568(void)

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
  uStack_48 = 0x7db1c8021913;
  local_50 = 0xbf4038ad89031a05;
  uStack_3a = 0x5daddd001502a101;
  uStack_42 = 0xa853;
  uStack_40 = 0x38b6c7080b14;
  if (((DAT_0093e728 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e728), iVar2 != 0)) {
    FUN_002eb64c(&DAT_0093f9cb,&local_50);
    __cxa_atexit(FUN_002eb74c,&DAT_0093f9cb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e728);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001eb64c | FUN_002eb64c */

void FUN_002eb64c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001eb74c | FUN_002eb74c */

void FUN_002eb74c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001eb760 | FUN_002eb760 */

void FUN_002eb760(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xcd215dc5a9677b67;
    *param_1 = *param_1 ^ 0xcd215dc5a9677b67;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xc5;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x5d;
    param_1[2] = param_1[2] ^ 0xcd215dc5a9677b67;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xa9677b67;
  }
  return;
}


/* ELF VA 0x001eb7d8 | FUN_002eb7d8 */

void FUN_002eb7d8(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x69f86ad18b;
  local_50 = 0x35f63475b96bd29d;
  uStack_3b = 0x1dfa66d49e2ab734;
  uStack_43 = 0x22e571;
  uStack_40 = 0x6ef760c38c;
  if (((DAT_0093e740 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e740), iVar2 != 0)) {
    FUN_002eb8bc(&DAT_0093f971,&local_50);
    __cxa_atexit(FUN_002eb9b4,&DAT_0093f971,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e740);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001eb8bc | FUN_002eb8bc */

void FUN_002eb8bc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001eb9b4 | FUN_002eb9b4 */

void FUN_002eb9b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001eb9c8 | FUN_002eb9c8 */

void FUN_002eb9c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x4797511d990fb3ff;
    *param_1 = *param_1 ^ 0x4797511d990fb3ff;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x1d;
    param_1[2] = param_1[2] ^ 0x4797511d990fb3ff;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x990fb3ff;
  }
  return;
}


/* ELF VA 0x001eba30 | FUN_002eba30 */

void FUN_002eba30(void)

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
  uStack_48 = 0xf9;
  local_50 = 0xd1c4be38761813e1;
  uStack_3f = 0x9195cca23f7e1941;
  uStack_47 = 0x90cca925691c04;
  uStack_40 = 0xe5;
  if (((DAT_0093e758 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e758), iVar2 != 0)) {
    FUN_002ebb14(&DAT_0093f68e,&local_50);
    __cxa_atexit(FUN_002ebbec,&DAT_0093f68e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e758);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ebb14 | FUN_002ebb14 */

void FUN_002ebb14(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ebbec | FUN_002ebbec */

void FUN_002ebbec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ebc00 | FUN_002ebc00 */

void FUN_002ebc00(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x91;
    param_1[1] = param_1[1] ^ 0xf1a9cb511b7d6191;
    *param_1 = *param_1 ^ 0xf1a9cb511b7d6191;
    param_1[2] = param_1[2] ^ 0xf1a9cb511b7d6191;
  }
  return;
}


/* ELF VA 0x001ebc4c | FUN_002ebc4c */

void FUN_002ebc4c(void)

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
  uStack_48 = 0x596cee1040803d49;
  local_50 = 0x5965f2154c932150;
  uStack_38 = 0x1c6cf20d48832655;
  uStack_40 = 0x596ff4105e962a4a;
  local_30 = 0x39;
  if (((DAT_0093e770 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e770), iVar2 != 0)) {
    FUN_002ebd30(&DAT_0093fbf3,&local_50);
    __cxa_atexit(FUN_002ebe48,&DAT_0093fbf3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e770);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ebd30 | FUN_002ebd30 */

void FUN_002ebd30(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ebe48 | FUN_002ebe48 */

void FUN_002ebe48(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ebe5c | FUN_002ebe5c */

void FUN_002ebe5c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x39;
    param_1[1] = param_1[1] ^ 0x79019b792de54f39;
    *param_1 = *param_1 ^ 0x79019b792de54f39;
    param_1[3] = param_1[3] ^ 0x79019b792de54f39;
    param_1[2] = param_1[2] ^ 0x79019b792de54f39;
  }
  return;
}


/* ELF VA 0x001ebe98 | FUN_002ebe98 */

void FUN_002ebe98(void)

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
  uStack_48 = 0xa8cc5bc9af567267;
  local_50 = 0xe9c44cd4b052657f;
  uStack_38 = 0xc854ceb45a376a;
  uStack_40 = 0xbac85cd1b845377b;
  local_31 = 0x377f6cbd;
  if (((DAT_0093e788 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e788), iVar2 != 0)) {
    FUN_002ebf80(&DAT_0093fd97,&local_50);
    __cxa_atexit(FUN_002ec0a8,&DAT_0093fd97,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e788);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ebf80 | FUN_002ebf80 */

void FUN_002ebf80(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ec0a8 | FUN_002ec0a8 */

void FUN_002ec0a8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ec0bc | FUN_002ec0bc */

void FUN_002ec0bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xf;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x17;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x37;
    param_1[1] = param_1[1] ^ 0xc9a939bddd37170f;
    *param_1 = *param_1 ^ 0xc9a939bddd37170f;
    param_1[3] = param_1[3] ^ 0xc9a939bddd37170f;
    param_1[2] = param_1[2] ^ 0xc9a939bddd37170f;
  }
  return;
}


/* ELF VA 0x001ec114 | FUN_002ec114 */

void FUN_002ec114(void)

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
  uStack_48 = 0xb1ff0a71;
  local_50 = 0x8aa9f260a1f90a39;
  uStack_3c = 0xc5ef0e3d86baf537;
  uStack_44 = 0x8eafe072;
  uStack_40 = 0xabe40225;
  if (((DAT_0093e7a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e7a0), iVar2 != 0)) {
    FUN_002ec1f8(&DAT_0093f82a,&local_50);
    __cxa_atexit(FUN_002ec2e8,&DAT_0093f82a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e7a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ec1f8 | FUN_002ec1f8 */

void FUN_002ec1f8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ec2e8 | FUN_002ec2e8 */

void FUN_002ec2e8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ec2fc | FUN_002ec2fc */

void FUN_002ec2fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xefdb9317c58b6b51;
    *param_1 = *param_1 ^ 0xefdb9317c58b6b51;
    param_1[2] = param_1[2] ^ 0xefdb9317c58b6b51;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xc58b6b51;
  }
  return;
}


/* ELF VA 0x001ec354 | FUN_002ec354 */

void FUN_002ec354(void)

{
  int iVar1;
  
  if (((DAT_0093e7b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e7b8), iVar1 != 0)) {
    DAT_0093ee1a = 1;
    DAT_0093ee10 = 0x34b0663b60a5c6c7;
    DAT_0093ee18 = 0xa3e8;
    __cxa_atexit(FUN_002ec428,&DAT_0093ee10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e7b8);
    return;
  }
  return;
}


/* ELF VA 0x001ec3e0 | FUN_002ec3e0 */

void FUN_002ec3e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x91;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa3;
    *param_1 = *param_1 ^ 0x51fb1f5d09d7a391;
  }
  return;
}


/* ELF VA 0x001ec428 | FUN_002ec428 */

void FUN_002ec428(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ec438 | FUN_002ec438 */

void FUN_002ec438(void)

{
  int iVar1;
  
  if (((DAT_0093e7d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e7d0), iVar1 != 0)) {
    DAT_0093d652 = 1;
    DAT_0093d64c = 0x597cdbe8;
    DAT_0093d650 = 0xc3ef;
    __cxa_atexit(FUN_002ec508,&DAT_0093d64c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e7d0);
    return;
  }
  return;
}


/* ELF VA 0x001ec4bc | FUN_002ec4bc */

void FUN_002ec4bc(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9b;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xc3;
    *param_1 = *param_1 ^ 0x2b1daf9b;
  }
  return;
}


/* ELF VA 0x001ec508 | FUN_002ec508 */

void FUN_002ec508(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ec518 | FUN_002ec518 */

void FUN_002ec518(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb94a858a17e88d42;
  local_40 = 0xe613828009d3874a;
  if (((DAT_0093e7e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e7e8), iVar2 != 0)) {
    FUN_002ec618(&DAT_0093f194,&local_40);
    __cxa_atexit(FUN_002ec6a8,&DAT_0093f194,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e7e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ec5f0 | FUN_002ec5f0 */

void FUN_002ec5f0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xb977ebef7bb7e92b;
    *param_1 = *param_1 ^ 0xb977ebef7bb7e92b;
  }
  return;
}


/* ELF VA 0x001ec618 | FUN_002ec618 */

void FUN_002ec618(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ec6a8 | FUN_002ec6a8 */

void FUN_002ec6a8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x001ec6b4 | FUN_002ec6b4 */

void FUN_002ec6b4(void)

{
  int iVar1;
  
  if (((DAT_0093e800 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e800), iVar1 != 0)) {
    DAT_0093eee0 = 0xd8b504ccfc30835b;
    DAT_0093eee8 = 0x15b9e19;
    __cxa_atexit(FUN_002ec790,&DAT_0093eee0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e800);
    return;
  }
  return;
}


/* ELF VA 0x001ec73c | FUN_002ec73c */

void FUN_002ec73c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x77;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa3;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x5b;
    *param_1 = *param_1 ^ 0xbdd95bb5995ba377;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x001ec790 | FUN_002ec790 */

void FUN_002ec790(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ec7a0 | FUN_002ec7a0 */

void FUN_002ec7a0(void)

{
  int iVar1;
  
  if (((DAT_0093e818 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e818), iVar1 != 0)) {
    DAT_0093f0be = 1;
    DAT_0093f0b0 = 0x7a9cb243747dd135;
    DAT_0093f0b8 = 0x7f7c9d46;
    DAT_0093f0bc = 0xdb08;
    __cxa_atexit(FUN_002ec89c,&DAT_0093f0b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e818);
    return;
  }
  return;
}


/* ELF VA 0x001ec838 | FUN_002ec838 */

void FUN_002ec838(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x35;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xdb;
    *param_1 = *param_1 ^ 0x1fffdb351119f119;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1119f119;
  }
  return;
}


/* ELF VA 0x001ec89c | FUN_002ec89c */

void FUN_002ec89c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ec8ac | FUN_002ec8ac */

void FUN_002ec8ac(void)

{
  int iVar1;
  
  if (((DAT_0093e830 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e830), iVar1 != 0)) {
    DAT_0093eef0 = 0x4288c09648496ff5;
    DAT_0093eef8 = 0x13972bc;
    __cxa_atexit(FUN_002ec98c,&DAT_0093eef0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e830);
    return;
  }
  return;
}


/* ELF VA 0x001ec934 | FUN_002ec934 */

void FUN_002ec934(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x4f;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x39;
    *param_1 = *param_1 ^ 0x25e9abf529394fd9;
  }
  return;
}


/* ELF VA 0x001ec98c | FUN_002ec98c */

void FUN_002ec98c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ec99c | FUN_002ec99c */

void FUN_002ec99c(void)

{
  int iVar1;
  
  if (((DAT_0093e848 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e848), iVar1 != 0)) {
    DAT_0093efac = 1;
    DAT_0093efa0 = 0xdc9f332eca4195ff;
    DAT_0093efa8 = 0xbf1ed1ba;
    __cxa_atexit(FUN_002eca70,&DAT_0093efa0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e848);
    return;
  }
  return;
}


/* ELF VA 0x001eca2c | FUN_002eca2c */

void FUN_002eca2c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x83fb5f47bf23b5d3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbf23b5d3;
  }
  return;
}


/* ELF VA 0x001eca70 | FUN_002eca70 */

void FUN_002eca70(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001eca80 | FUN_002eca80 */

void FUN_002eca80(void)

{
  int iVar1;
  
  if (((DAT_0093e860 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e860), iVar1 != 0)) {
    DAT_0093ed88 = 1;
    DAT_0093ed80 = 0x4dae29ea0d500501;
    __cxa_atexit(FUN_002ecb2c,&DAT_0093ed80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e860);
    return;
  }
  return;
}


/* ELF VA 0x001ecb04 | FUN_002ecb04 */

void FUN_002ecb04(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x4d9341897f31252d;
  }
  return;
}


/* ELF VA 0x001ecb2c | FUN_002ecb2c */

void FUN_002ecb2c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ecb38 | FUN_002ecb38 */

void FUN_002ecb38(void)

{
  int iVar1;
  
  if (((DAT_0093e878 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e878), iVar1 != 0)) {
    DAT_0093ee2a = 1;
    DAT_0093ee20 = 0x8e323e85fad50efd;
    DAT_0093ee28 = 0x6bd2;
    __cxa_atexit(FUN_002ecc0c,&DAT_0093ee20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e878);
    return;
  }
  return;
}


/* ELF VA 0x001ecbc4 | FUN_002ecbc4 */

void FUN_002ecbc4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xab;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6b;
    *param_1 = *param_1 ^ 0xeb7947e393a76bab;
  }
  return;
}


/* ELF VA 0x001ecc0c | FUN_002ecc0c */

void FUN_002ecc0c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ecc1c | FUN_002ecc1c */

void FUN_002ecc1c(void)

{
  int iVar1;
  
  if (((DAT_0093e890 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e890), iVar1 != 0)) {
    DAT_0093ed98 = 1;
    DAT_0093ed90 = 0xeb0d2486fdc904c8;
    __cxa_atexit(FUN_002eccc8,&DAT_0093ed90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e890);
    return;
  }
  return;
}


/* ELF VA 0x001ecca0 | FUN_002ecca0 */

void FUN_002ecca0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xeb7947e393a76bab;
  }
  return;
}


/* ELF VA 0x001eccc8 | FUN_002eccc8 */

void FUN_002eccc8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001eccd4 | FUN_002eccd4 */

void FUN_002eccd4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x102685b3d308ce;
  local_40 = 0x85172880b3d708df;
  uStack_31 = 0xa70fce87;
  if (((DAT_0093e8a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e8a8), iVar2 != 0)) {
    FUN_002ecdb8(&DAT_0093f41e,&local_40);
    __cxa_atexit(FUN_002ece60,&DAT_0093f41e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e8a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ecdb8 | FUN_002ecdb8 */

void FUN_002ecdb8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ece60 | FUN_002ece60 */

void FUN_002ece60(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001ece70 | FUN_002ece70 */

void FUN_002ece70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xab;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x6b;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xa7;
    param_1[1] = param_1[1] ^ 0xeb7947e393a76bab;
    *param_1 = *param_1 ^ 0xeb7947e393a76bab;
  }
  return;
}


/* ELF VA 0x001ecec8 | FUN_002ecec8 */

void FUN_002ecec8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x8a0097f1899466;
  local_40 = 0xb78d0e92f18d9477;
  uStack_31 = 0xfd9366b5;
  if (((DAT_0093e8c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e8c0), iVar2 != 0)) {
    FUN_002ecfac(&DAT_0093f432,&local_40);
    __cxa_atexit(FUN_002ed054,&DAT_0093f432,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e8c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ecfac | FUN_002ecfac */

void FUN_002ecfac(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ed054 | FUN_002ed054 */

void FUN_002ed054(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001ed064 | FUN_002ed064 */

void FUN_002ed064(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 3;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xf7;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xfd;
    param_1[1] = param_1[1] ^ 0xd9e361f1d1fdf703;
    *param_1 = *param_1 ^ 0xd9e361f1d1fdf703;
  }
  return;
}


/* ELF VA 0x001ed0b0 | FUN_002ed0b0 */

void FUN_002ed0b0(void)

{
  int iVar1;
  
  if (((DAT_0093e8d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e8d8), iVar1 != 0)) {
    DAT_0093ee3a = 1;
    DAT_0093ee30 = 0x983cb8679257beb9;
    DAT_0093ee38 = 0xdb96;
    __cxa_atexit(FUN_002ed180,&DAT_0093ee30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e8d8);
    return;
  }
  return;
}


/* ELF VA 0x001ed13c | FUN_002ed13c */

void FUN_002ed13c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xef;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdb;
    *param_1 = *param_1 ^ 0xfd77c101fb25dbef;
  }
  return;
}


/* ELF VA 0x001ed180 | FUN_002ed180 */

void FUN_002ed180(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ed190 | FUN_002ed190 */

void FUN_002ed190(void)

{
  int iVar1;
  
  if (((DAT_0093e8f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e8f0), iVar1 != 0)) {
    DAT_0093eda8 = 1;
    DAT_0093eda0 = 0xfd03a264954bb48c;
    __cxa_atexit(FUN_002ed23c,&DAT_0093eda0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e8f0);
    return;
  }
  return;
}


/* ELF VA 0x001ed214 | FUN_002ed214 */

void FUN_002ed214(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xfd77c101fb25dbef;
  }
  return;
}


/* ELF VA 0x001ed23c | FUN_002ed23c */

void FUN_002ed23c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ed248 | FUN_002ed248 */

void FUN_002ed248(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9c03b264db51b88a;
  local_40 = 0x9319ae62db55b89b;
  local_30 = 0xfd13a469884cb78d;
  if (((DAT_0093e908 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e908), iVar2 != 0)) {
    FUN_002ed32c(&DAT_0093f65b,&local_40);
    __cxa_atexit(FUN_002ed3fc,&DAT_0093f65b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e908);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ed32c | FUN_002ed32c */

void FUN_002ed32c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ed3fc | FUN_002ed3fc */

void FUN_002ed3fc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ed40c | FUN_002ed40c */

void FUN_002ed40c(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xfd77c101fb25dbef;
    *param_1 = *param_1 ^ 0xfd77c101fb25dbef;
    param_1[2] = param_1[2] ^ 0xfd77c101fb25dbef;
  }
  return;
}


/* ELF VA 0x001ed448 | FUN_002ed448 */

void FUN_002ed448(void)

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
  uStack_38 = 0xf79e2cee9c4e;
  local_40 = 0xe6ebfc8330fe8a58;
  uStack_32 = 0xf3eb;
  uStack_30 = 0x999520f1864a;
  if (((DAT_0093e920 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e920), iVar2 != 0)) {
    FUN_002ed528(&DAT_0093f57b,&local_40);
    __cxa_atexit(FUN_002ed5e8,&DAT_0093f57b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e920);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ed528 | FUN_002ed528 */

void FUN_002ed528(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ed5e8 | FUN_002ed5e8 */

void FUN_002ed5e8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x001ed5f8 | FUN_002ed5f8 */

void FUN_002ed5f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xf1;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x99;
    param_1[1] = param_1[1] ^ 0x95cb99f1459def2b;
    *param_1 = *param_1 ^ 0x95cb99f1459def2b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x459def2b;
  }
  return;
}


/* ELF VA 0x001ed654 | FUN_002ed654 */

void FUN_002ed654(void)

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
  uStack_48 = 0x42974cd10513fe3d;
  local_50 = 0x4c8c5a874119fe20;
  uStack_38 = 0x4e8940c64357ef20;
  uStack_40 = 0x4e9058c25757e235;
  local_30 = 0x9b37;
  if (((DAT_0093e938 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e938), iVar2 != 0)) {
    FUN_002ed738(&DAT_0093fd0a,&local_50);
    __cxa_atexit(FUN_002ed858,&DAT_0093fd0a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e938);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ed738 | FUN_002ed738 */

void FUN_002ed738(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ed858 | FUN_002ed858 */

void FUN_002ed858(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ed86c | FUN_002ed86c */

void FUN_002ed86c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x53;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x9b;
    param_1[1] = param_1[1] ^ 0x2be529a725779b53;
    *param_1 = *param_1 ^ 0x2be529a725779b53;
    param_1[3] = param_1[3] ^ 0x2be529a725779b53;
    param_1[2] = param_1[2] ^ 0x2be529a725779b53;
  }
  return;
}


/* ELF VA 0x001ed8b8 | FUN_002ed8b8 */

void FUN_002ed8b8(void)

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
  uStack_48 = 0x5d4c27cc;
  local_50 = 0x8bbc0f350b5624d7;
  uStack_3c = 0x7d5124c990b81f35;
  uStack_44 = 0x89aa1c67;
  uStack_40 = 0x18462fca;
  if (((DAT_0093e950 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e950), iVar2 != 0)) {
    FUN_002ed99c(&DAT_0093f847,&local_50);
    __cxa_atexit(FUN_002eda8c,&DAT_0093f847,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e950);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ed99c | FUN_002ed99c */

void FUN_002ed99c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001eda8c | FUN_002eda8c */

void FUN_002eda8c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001edaa0 | FUN_002edaa0 */

void FUN_002edaa0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xf9d979157d3541a5;
    *param_1 = *param_1 ^ 0xf9d979157d3541a5;
    param_1[2] = param_1[2] ^ 0xf9d979157d3541a5;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x7d3541a5;
  }
  return;
}


/* ELF VA 0x001edaf8 | FUN_002edaf8 */

void FUN_002edaf8(void)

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
  uStack_48 = 0xf4231d3454e3d88;
  local_50 = 0x145467965259329f;
  uStack_38 = 0x144621d344583d80;
  uStack_40 = 0xd54228101523586;
  local_30 = 0x214f3683;
  if (((DAT_0093e968 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e968), iVar2 != 0)) {
    FUN_002edbe0(&DAT_0093ff07,&local_50);
    __cxa_atexit(FUN_002edd10,&DAT_0093ff07,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e968);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001edbe0 | FUN_002edbe0 */

void FUN_002edbe0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001edd10 | FUN_002edd10 */

void FUN_002edd10(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001edd24 | FUN_002edd24 */

void FUN_002edd24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x7d2747f3212b53ef;
    *param_1 = *param_1 ^ 0x7d2747f3212b53ef;
    param_1[3] = param_1[3] ^ 0x7d2747f3212b53ef;
    param_1[2] = param_1[2] ^ 0x7d2747f3212b53ef;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x212b53ef;
  }
  return;
}


/* ELF VA 0x001edd6c | FUN_002edd6c */

void FUN_002edd6c(void)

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
  uStack_48 = 0x781fd4774ee7a9e9;
  local_50 = 0x7759c4664af6ecb7;
  uStack_38 = 0x1ad86f4ee3a9be;
  uStack_40 = 0x7217d27558f4fbfb;
  local_31 = 0x91edbe75;
  if (((DAT_0093e980 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e980), iVar2 != 0)) {
    FUN_002ede54(&DAT_0093fdbb,&local_50);
    __cxa_atexit(FUN_002edf7c,&DAT_0093fdbb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e980);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ede54 | FUN_002ede54 */

void FUN_002ede54(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001edf7c | FUN_002edf7c */

void FUN_002edf7c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001edf90 | FUN_002edf90 */

void FUN_002edf90(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xdb;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x89;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x91;
    param_1[1] = param_1[1] ^ 0x179bd052b9189db;
    *param_1 = *param_1 ^ 0x179bd052b9189db;
    param_1[3] = param_1[3] ^ 0x179bd052b9189db;
    param_1[2] = param_1[2] ^ 0x179bd052b9189db;
  }
  return;
}


/* ELF VA 0x001edfec | FUN_002edfec */

void FUN_002edfec(void)

{
  int iVar1;
  
  if (((DAT_0093e998 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e998), iVar1 != 0)) {
    DAT_0093ee4a = 1;
    DAT_0093ee40 = 0xa812d0fbd4db58bd;
    DAT_0093ee48 = 0x3d92;
    __cxa_atexit(FUN_002ee0c0,&DAT_0093ee40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e998);
    return;
  }
  return;
}


/* ELF VA 0x001ee078 | FUN_002ee078 */

void FUN_002ee078(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3d;
    *param_1 = *param_1 ^ 0xcd59a99dbda93deb;
  }
  return;
}


/* ELF VA 0x001ee0c0 | FUN_002ee0c0 */

void FUN_002ee0c0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ee0d0 | FUN_002ee0d0 */

void FUN_002ee0d0(void)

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
  uStack_48 = 0x6530a64140bb9e16;
  local_50 = 0x3775ac4c4eac881f;
  uStack_38 = 0x3620a14e5bb8cd49;
  uStack_40 = 0x2130a14c4aa18801;
  local_30 = 0xed4e;
  if (((DAT_0093e9b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e9b0), iVar2 != 0)) {
    FUN_002ee1b4(&DAT_0093fd2d,&local_50);
    __cxa_atexit(FUN_002ee2d4,&DAT_0093fd2d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e9b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ee1b4 | FUN_002ee1b4 */

void FUN_002ee1b4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ee2d4 | FUN_002ee2d4 */

void FUN_002ee2d4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ee2e8 | FUN_002ee2e8 */

void FUN_002ee2e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x73;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xed;
    param_1[1] = param_1[1] ^ 0x4555d52f2fcbed73;
    *param_1 = *param_1 ^ 0x4555d52f2fcbed73;
    param_1[3] = param_1[3] ^ 0x4555d52f2fcbed73;
    param_1[2] = param_1[2] ^ 0x4555d52f2fcbed73;
  }
  return;
}


/* ELF VA 0x001ee334 | FUN_002ee334 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002ee334(void)

{
  int iVar1;
  
  if (((DAT_0093e9c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e9c8), iVar1 != 0)) {
    _DAT_0093d63c = 0x11f0387;
    __cxa_atexit(FUN_002ee3a8,&DAT_0093d63c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e9c8);
    return;
  }
  return;
}


/* ELF VA 0x001ee3a8 | FUN_002ee3a8 */

void FUN_002ee3a8(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ee3b8 | FUN_002ee3b8 */

void FUN_002ee3b8(void)

{
  int iVar1;
  
  if (((DAT_0093e9e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e9e0), iVar1 != 0)) {
    DAT_0093f000 = 0x8d302214e9a8417;
    DAT_0093f008 = 0x568a9012;
    DAT_0093f00c = 0x175;
    __cxa_atexit(FUN_002ee49c,&DAT_0093f000,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e9e0);
    return;
  }
  return;
}


/* ELF VA 0x001ee448 | FUN_002ee448 */

void FUN_002ee448(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x75;
    *param_1 = *param_1 ^ 0x5d8743751dc5cf41;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1dc5cf41;
  }
  return;
}


/* ELF VA 0x001ee49c | FUN_002ee49c */

void FUN_002ee49c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ee4ac | FUN_002ee4ac */

void FUN_002ee4ac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfa3a3883d20fdcec;
  local_40 = 0xea252693c012c8e9;
  local_30 = 0x83e6;
  if (((DAT_0093e9f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e9f8), iVar2 != 0)) {
    FUN_002ee58c(&DAT_0093f308,&local_40);
    __cxa_atexit(FUN_002ee62c,&DAT_0093f308,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e9f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ee58c | FUN_002ee58c */

void FUN_002ee58c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ee62c | FUN_002ee62c */

void FUN_002ee62c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001ee63c | FUN_002ee63c */

void FUN_002ee63c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xbf;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x83;
    param_1[1] = param_1[1] ^ 0xbf7167c7934d83bf;
    *param_1 = *param_1 ^ 0xbf7167c7934d83bf;
  }
  return;
}


/* ELF VA 0x001ee67c | FUN_002ee67c */

void FUN_002ee67c(void)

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
  uStack_48 = 0x60e3cff69c31c2e0;
  local_50 = 0x6af3c0f7802cd6e5;
  uStack_38 = 0x3fe2c2ea8536d9ec;
  uStack_40 = 0x6de2c9f79c2cd2e7;
  if (((DAT_0093ea10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ea10), iVar2 != 0)) {
    FUN_002ee758(&DAT_0093fbb0,&local_50);
    __cxa_atexit(FUN_002ee868,&DAT_0093fbb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ea10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ee758 | FUN_002ee758 */

void FUN_002ee758(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ee868 | FUN_002ee868 */

void FUN_002ee868(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ee878 | FUN_002ee878 */

void FUN_002ee878(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x3fa781a3d3739db3;
    *param_1 = *param_1 ^ 0x3fa781a3d3739db3;
    param_1[3] = param_1[3] ^ 0x3fa781a3d3739db3;
    param_1[2] = param_1[2] ^ 0x3fa781a3d3739db3;
  }
  return;
}


/* ELF VA 0x001ee8a4 | FUN_002ee8a4 */

void FUN_002ee8a4(void)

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
  uStack_48 = 0x4a;
  local_50 = 0x760b16070294c84f;
  uStack_3f = 0x19711005011494cf;
  uStack_47 = 0x6d0d12071f82dc;
  uStack_40 = 0x58;
  if (((DAT_0093ea28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ea28), iVar2 != 0)) {
    FUN_002ee988(&DAT_0093f6a8,&local_50);
    __cxa_atexit(FUN_002eea60,&DAT_0093f6a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ea28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ee988 | FUN_002ee988 */

void FUN_002ee988(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001eea60 | FUN_002eea60 */

void FUN_002eea60(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001eea74 | FUN_002eea74 */

void FUN_002eea74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x19;
    param_1[1] = param_1[1] ^ 0x235f575351cb8319;
    *param_1 = *param_1 ^ 0x235f575351cb8319;
    param_1[2] = param_1[2] ^ 0x235f575351cb8319;
  }
  return;
}


/* ELF VA 0x001eeac0 | FUN_002eeac0 */

void FUN_002eeac0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6a1ad1501f2c2e28;
  local_40 = 0x6801de4f02263a2d;
  local_30 = 0x7135;
  if (((DAT_0093ea40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ea40), iVar2 != 0)) {
    FUN_002eeba0(&DAT_0093f31b,&local_40);
    __cxa_atexit(FUN_002eec40,&DAT_0093f31b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ea40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001eeba0 | FUN_002eeba0 */

void FUN_002eeba0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001eec40 | FUN_002eec40 */

void FUN_002eec40(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001eec50 | FUN_002eec50 */

void FUN_002eec50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x7b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x71;
    param_1[1] = param_1[1] ^ 0x3d559f1b5179717b;
    *param_1 = *param_1 ^ 0x3d559f1b5179717b;
  }
  return;
}


/* ELF VA 0x001eec98 | FUN_002eec98 */

void FUN_002eec98(void)

{
  int iVar1;
  
  if (((DAT_0093ea58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ea58), iVar1 != 0)) {
    DAT_0093ee5a = 1;
    DAT_0093ee50 = 0xde465217913f078e;
    DAT_0093ee58 = 0x2b9a;
    __cxa_atexit(FUN_002eed6c,&DAT_0093ee50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ea58);
    return;
  }
  return;
}


/* ELF VA 0x001eed24 | FUN_002eed24 */

void FUN_002eed24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2b;
    *param_1 = *param_1 ^ 0xad21337bf71f2ba7;
  }
  return;
}


/* ELF VA 0x001eed6c | FUN_002eed6c */

void FUN_002eed6c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001eed7c | FUN_002eed7c */

void FUN_002eed7c(void)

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
  uStack_48 = 7;
  local_50 = 0x26e34b4149f0bd54;
  uStack_3f = 0x2770e6055a4becb0;
  uStack_47 = 0x35ec0d5c49faa3;
  uStack_40 = 0x55;
  if (((DAT_0093ea70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ea70), iVar2 != 0)) {
    FUN_002eee60(&DAT_0093f6c2,&local_50);
    __cxa_atexit(FUN_002eef38,&DAT_0093f6c2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ea70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001eee60 | FUN_002eee60 */

void FUN_002eee60(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001eef38 | FUN_002eef38 */

void FUN_002eef38(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001eef4c | FUN_002eef4c */

void FUN_002eef4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x27;
    param_1[1] = param_1[1] ^ 0x15956b353b9fd527;
    *param_1 = *param_1 ^ 0x15956b353b9fd527;
    param_1[2] = param_1[2] ^ 0x15956b353b9fd527;
  }
  return;
}


/* ELF VA 0x001eef98 | FUN_002eef98 */

void FUN_002eef98(void)

{
  int iVar1;
  
  if (((DAT_0093ea88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ea88), iVar1 != 0)) {
    DAT_0093ee6a = 1;
    DAT_0093ee60 = 0xb69454659cdfdca7;
    DAT_0093ee68 = 0xb988;
    __cxa_atexit(FUN_002ef068,&DAT_0093ee60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ea88);
    return;
  }
  return;
}


/* ELF VA 0x001ef024 | FUN_002ef024 */

void FUN_002ef024(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb9;
    *param_1 = *param_1 ^ 0xd3df2d03f5adb9f1;
  }
  return;
}


/* ELF VA 0x001ef068 | FUN_002ef068 */

void FUN_002ef068(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ef078 | FUN_002ef078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002ef078(void)

{
  int iVar1;
  
  if (((DAT_0093eaa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eaa0), iVar1 != 0)) {
    uRam000000000093f118 = 0x13db8c8958ad990;
    _DAT_0093f110 = 0x504f82de8897c893;
    __cxa_atexit(FUN_002ef160,&DAT_0093f110,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093eaa0);
    return;
  }
  return;
}


/* ELF VA 0x001ef0f4 | FUN_002ef0f4 */

void FUN_002ef0f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xbb;
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x3d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xdd;
    *param_1 = *param_1 ^ 0x353dddbbfbe5a9e3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xfbe5a9e3;
  }
  return;
}


/* ELF VA 0x001ef160 | FUN_002ef160 */

void FUN_002ef160(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ef170 | FUN_002ef170 */

void FUN_002ef170(void)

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
  uStack_48 = 0xb908a3b2036c3f99;
  local_50 = 0xaa07e5af036621ca;
  uStack_38 = 0xf510b0af12686983;
  uStack_40 = 0xfc02abb4017a2ccb;
  local_30 = 0x4984;
  if (((DAT_0093eab8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093eab8), iVar2 != 0)) {
    FUN_002ef254(&DAT_0093fd50,&local_50);
    __cxa_atexit(FUN_002ef374,&DAT_0093fd50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093eab8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ef254 | FUN_002ef254 */

void FUN_002ef254(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ef374 | FUN_002ef374 */

void FUN_002ef374(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ef388 | FUN_002ef388 */

void FUN_002ef388(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xb9;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x49;
    param_1[1] = param_1[1] ^ 0x9971c5db710949b9;
    *param_1 = *param_1 ^ 0x9971c5db710949b9;
    param_1[3] = param_1[3] ^ 0x9971c5db710949b9;
    param_1[2] = param_1[2] ^ 0x9971c5db710949b9;
  }
  return;
}


/* ELF VA 0x001ef3d4 | FUN_002ef3d4 */

void FUN_002ef3d4(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xaea9124bf4;
  local_50 = 0x2b9b36a1ef1f58f3;
  uStack_3b = 0xd7ac125ef0309b60;
  uStack_43 = 0x38c925;
  uStack_40 = 0xa4a11449e2;
  if (((DAT_0093ead0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ead0), iVar2 != 0)) {
    FUN_002ef4b8(&DAT_0093f98f,&local_50);
    __cxa_atexit(FUN_002ef5b0,&DAT_0093f98f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ead0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ef4b8 | FUN_002ef4b8 */

void FUN_002ef4b8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ef5b0 | FUN_002ef5b0 */

void FUN_002ef5b0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ef5c4 | FUN_002ef5c4 */

void FUN_002ef5c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x5dbb05d7cf7b3991;
    *param_1 = *param_1 ^ 0x5dbb05d7cf7b3991;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xd7;
    param_1[2] = param_1[2] ^ 0x5dbb05d7cf7b3991;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xcf7b3991;
  }
  return;
}


/* ELF VA 0x001ef62c | FUN_002ef62c */

void FUN_002ef62c(void)

{
  int iVar1;
  
  if (((DAT_0093eae8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eae8), iVar1 != 0)) {
    DAT_0093ee7a = 1;
    DAT_0093ee70 = 0x16d0fce1428b8c61;
    DAT_0093ee78 = 0xe94e;
    __cxa_atexit(FUN_002ef700,&DAT_0093ee70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093eae8);
    return;
  }
  return;
}


/* ELF VA 0x001ef6b8 | FUN_002ef6b8 */

void FUN_002ef6b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe9;
    *param_1 = *param_1 ^ 0x739b85872bf9e937;
  }
  return;
}


/* ELF VA 0x001ef700 | FUN_002ef700 */

void FUN_002ef700(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ef710 | FUN_002ef710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002ef710(void)

{
  int iVar1;
  
  if (((DAT_0093eb00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eb00), iVar1 != 0)) {
    uRam000000000093f128 = 0x19be0f445969944;
    _DAT_0093f120 = 0x16e9dae2588b8847;
    __cxa_atexit(FUN_002ef7fc,&DAT_0093f120,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093eb00);
    return;
  }
  return;
}


/* ELF VA 0x001ef78c | FUN_002ef78c */

void FUN_002ef78c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x87;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x85;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x9b;
    *param_1 = *param_1 ^ 0x739b85872bf9e937;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x2bf9e937;
  }
  return;
}


/* ELF VA 0x001ef7fc | FUN_002ef7fc */

void FUN_002ef7fc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ef80c | FUN_002ef80c */

void FUN_002ef80c(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xfe4d909b52;
  local_50 = 0x5bbb6f10b9d8855;
  uStack_3b = 0x8748908e561ebbe0;
  uStack_43 = 0x16e9a5;
  uStack_40 = 0xf445969944;
  if (((DAT_0093eb18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093eb18), iVar2 != 0)) {
    FUN_002ef8f0(&DAT_0093f9ad,&local_50);
    __cxa_atexit(FUN_002ef9e8,&DAT_0093f9ad,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093eb18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ef8f0 | FUN_002ef8f0 */

void FUN_002ef8f0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ef9e8 | FUN_002ef9e8 */

void FUN_002ef9e8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ef9fc | FUN_002ef9fc */

void FUN_002ef9fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x739b85872bf9e937;
    *param_1 = *param_1 ^ 0x739b85872bf9e937;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x87;
    param_1[2] = param_1[2] ^ 0x739b85872bf9e937;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x2bf9e937;
  }
  return;
}


/* ELF VA 0x001efa60 | FUN_002efa60 */

void FUN_002efa60(void)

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
  uStack_48 = 0x794742577ad974;
  local_50 = 0x2f2b544d1177ca73;
  uStack_39 = 0xb14534574c57435;
  uStack_41 = 0x3c;
  uStack_40 = 0x2b02485f7cdb62;
  if (((DAT_0093eb30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093eb30), iVar2 != 0)) {
    FUN_002efb44(&DAT_0093faca,&local_50);
    __cxa_atexit(FUN_002efc4c,&DAT_0093faca,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093eb30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001efb44 | FUN_002efb44 */

void FUN_002efb44(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001efc4c | FUN_002efc4c */

void FUN_002efc4c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001efc60 | FUN_002efc60 */

void FUN_002efc60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0x590b673b3113ab11;
    *param_1 = *param_1 ^ 0x590b673b3113ab11;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x3b;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x67;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xb;
    param_1[2] = param_1[2] ^ 0x590b673b3113ab11;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x3113ab11;
  }
  return;
}


/* ELF VA 0x001efce8 | FUN_002efce8 */

void FUN_002efce8(void)

{
  int iVar1;
  
  if (((DAT_0093eb48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eb48), iVar1 != 0)) {
    DAT_0093ee8a = 1;
    DAT_0093ee80 = 0xa228e8bd18ab00e3;
    DAT_0093ee88 = 0x65cc;
    __cxa_atexit(FUN_002efdbc,&DAT_0093ee80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093eb48);
    return;
  }
  return;
}


/* ELF VA 0x001efd74 | FUN_002efd74 */

void FUN_002efd74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x65;
    *param_1 = *param_1 ^ 0xc76391db71d965b5;
  }
  return;
}


/* ELF VA 0x001efdbc | FUN_002efdbc */

void FUN_002efdbc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001efdcc | FUN_002efdcc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002efdcc(void)

{
  int iVar1;
  
  if (((DAT_0093eb60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eb60), iVar1 != 0)) {
    uRam000000000093f138 = 0x115ee3421de3564;
    _DAT_0093f130 = 0x1c67d4223cc32467;
    __cxa_atexit(FUN_002efebc,&DAT_0093f130,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093eb60);
    return;
  }
  return;
}


/* ELF VA 0x001efe48 | FUN_002efe48 */

void FUN_002efe48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x47;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x8b;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x15;
    *param_1 = *param_1 ^ 0x79158b474fb14517;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x4fb14517;
  }
  return;
}


/* ELF VA 0x001efebc | FUN_002efebc */

void FUN_002efebc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001efecc | FUN_002efecc */

void FUN_002efecc(void)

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
  uStack_48 = 0x8053b12e790431a;
  local_50 = 0x1b57281da19d501d;
  uStack_38 = 0x4d4d6803f59e5f1a;
  uStack_40 = 0x1577e18ef96410c;
  local_30 = 0x6d4a770af48d521e;
  if (((DAT_0093eb78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093eb78), iVar2 != 0)) {
    FUN_002effb0(&DAT_00940176,&local_50);
    __cxa_atexit(FUN_002f0100,&DAT_00940176,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093eb78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001effb0 | FUN_002effb0 */

void FUN_002effb0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001f0100 | FUN_002f0100 */

void FUN_002f0100(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001f0114 | FUN_002f0114 */

void FUN_002f0114(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x6d771b6b81f9317f;
    *param_1 = *param_1 ^ 0x6d771b6b81f9317f;
    param_1[3] = param_1[3] ^ 0x6d771b6b81f9317f;
    param_1[2] = param_1[2] ^ 0x6d771b6b81f9317f;
    param_1[4] = param_1[4] ^ 0x6d771b6b81f9317f;
  }
  return;
}


/* ELF VA 0x001f0154 | FUN_002f0154 */

void FUN_002f0154(void)

{
  int iVar1;
  
  if (((DAT_0093eb90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093eb90), iVar1 != 0)) {
    DAT_0093efbc = 1;
    DAT_0093efb0 = 0xfdf2dc21272adb21;
    DAT_0093efb8 = 0x5f729f68;
    __cxa_atexit(FUN_002f0228,&DAT_0093efb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093eb90);
    return;
  }
  return;
}


/* ELF VA 0x001f01e4 | FUN_002f01e4 */

void FUN_002f01e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x8991b9515f4ffb0d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5f4ffb0d;
  }
  return;
}


/* ELF VA 0x001f0228 | FUN_002f0228 */

void FUN_002f0228(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f0238 | FUN_002f0238 */

void FUN_002f0238(void)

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
  uStack_48 = 0xf6;
  local_50 = 0xeb4c6220e3c950f1;
  uStack_3f = 0x93e14a643fbacc41;
  uStack_47 = 0xf1456a21a48d55;
  uStack_40 = 0xb3;
  if (((DAT_0093eba8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093eba8), iVar2 != 0)) {
    FUN_002f031c(&DAT_0093f6dc,&local_50);
    __cxa_atexit(FUN_002f03f4,&DAT_0093f6dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093eba8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f031c | FUN_002f031c */

void FUN_002f031c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001f03f4 | FUN_002f03f4 */

void FUN_002f03f4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001f0408 | FUN_002f0408 */

void FUN_002f0408(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x93;
    param_1[1] = param_1[1] ^ 0x852b0b53c3ad3193;
    *param_1 = *param_1 ^ 0x852b0b53c3ad3193;
    param_1[2] = param_1[2] ^ 0x852b0b53c3ad3193;
  }
  return;
}


/* ELF VA 0x001f0454 | FUN_002f0454 */

void FUN_002f0454(void)

{
  int iVar1;
  
  if (((DAT_0093ebc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ebc0), iVar1 != 0)) {
    DAT_0093ee9a = 1;
    DAT_0093ee90 = 0x3e88dc876c91a229;
    DAT_0093ee98 = 0xc706;
    __cxa_atexit(FUN_002f0520,&DAT_0093ee90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ebc0);
    return;
  }
  return;
}


/* ELF VA 0x001f04e0 | FUN_002f04e0 */

void FUN_002f04e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 199;
    *param_1 = *param_1 ^ 0x5bc3a5e105e3c77f;
  }
  return;
}


/* ELF VA 0x001f0520 | FUN_002f0520 */

void FUN_002f0520(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f0530 | FUN_002f0530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f0530(void)

{
  int iVar1;
  
  if (((DAT_0093ebd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ebd8), iVar1 != 0)) {
    uRam000000000093f148 = 0x1c3c0926b8cb70c;
    _DAT_0093f140 = 0x3eb1fa847691a60f;
    __cxa_atexit(FUN_002f0618,&DAT_0093f140,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ebd8);
    return;
  }
  return;
}


/* ELF VA 0x001f05ac | FUN_002f05ac */

void FUN_002f05ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe1;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xc3;
    *param_1 = *param_1 ^ 0x5bc3a5e105e3c77f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5e3c77f;
  }
  return;
}


/* ELF VA 0x001f0618 | FUN_002f0618 */

void FUN_002f0618(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f0628 | FUN_002f0628 */

void FUN_002f0628(void)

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
  uStack_48 = 0x1a;
  local_50 = 0x35a4cc922587a61d;
  uStack_3f = 0x7f3fa2ca8d7c82b7;
  uStack_47 = 0x2fadc49362c3a3;
  uStack_40 = 0x5f;
  if (((DAT_0093ebf0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ebf0), iVar2 != 0)) {
    FUN_002f070c(&DAT_0093f6f6,&local_50);
    __cxa_atexit(FUN_002f07e4,&DAT_0093f6f6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ebf0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f070c | FUN_002f070c */

void FUN_002f070c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001f07e4 | FUN_002f07e4 */

void FUN_002f07e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001f07f8 | FUN_002f07f8 */

void FUN_002f07f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x7f;
    param_1[1] = param_1[1] ^ 0x5bc3a5e105e3c77f;
    *param_1 = *param_1 ^ 0x5bc3a5e105e3c77f;
    param_1[2] = param_1[2] ^ 0x5bc3a5e105e3c77f;
  }
  return;
}


/* ELF VA 0x001f0840 | FUN_002f0840 */

void FUN_002f0840(void)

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
  uStack_48 = 0x47ac2b3c7372a1ea;
  local_50 = 0xeba793d6972bdea;
  uStack_38 = 0xea83f69697ca6f9;
  uStack_40 = 0x6aa302f6e61aafb;
  local_30 = 0x777aae1;
  if (((DAT_0093ec08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ec08), iVar2 != 0)) {
    FUN_002f0928(&DAT_0093ff2c,&local_50);
    __cxa_atexit(FUN_002f0a58,&DAT_0093ff2c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ec08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f0928 | FUN_002f0928 */

void FUN_002f0928(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001f0a58 | FUN_002f0a58 */

void FUN_002f0a58(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001f0a6c | FUN_002f0a6c */

void FUN_002f0a6c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x67c959490713cf8d;
    *param_1 = *param_1 ^ 0x67c959490713cf8d;
    param_1[3] = param_1[3] ^ 0x67c959490713cf8d;
    param_1[2] = param_1[2] ^ 0x67c959490713cf8d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x713cf8d;
  }
  return;
}


/* ELF VA 0x001f0ab4 | FUN_002f0ab4 */

void FUN_002f0ab4(void)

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
  uStack_48 = 0xad6a8db0;
  local_50 = 0x4ae1f37be3788bb4;
  uStack_3c = 0x8d719aa74aeaa066;
  uStack_44 = 0x4ee0ba6b;
  uStack_40 = 0xe0398da0;
  if (((DAT_0093ec20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ec20), iVar2 != 0)) {
    FUN_002f0b98(&DAT_0093f864,&local_50);
    __cxa_atexit(FUN_002f0c88,&DAT_0093f864,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ec20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f0b98 | FUN_002f0b98 */

void FUN_002f0b98(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001f0c88 | FUN_002f0c88 */

void FUN_002f0c88(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001f0c9c | FUN_002f0c9c */

void FUN_002f0c9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x2b87d30f8d19f9d3;
    *param_1 = *param_1 ^ 0x2b87d30f8d19f9d3;
    param_1[2] = param_1[2] ^ 0x2b87d30f8d19f9d3;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x8d19f9d3;
  }
  return;
}


/* ELF VA 0x001f0cf4 | FUN_002f0cf4 */

void FUN_002f0cf4(void)

{
  int iVar1;
  
  if (((DAT_0093ec38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ec38), iVar1 != 0)) {
    DAT_0093eeaa = 1;
    DAT_0093eea0 = 0x7a7e5883e2658a87;
    DAT_0093eea8 = 0xefa8;
    __cxa_atexit(FUN_002f0dc4,&DAT_0093eea0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ec38);
    return;
  }
  return;
}


/* ELF VA 0x001f0d80 | FUN_002f0d80 */

void FUN_002f0d80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xef;
    *param_1 = *param_1 ^ 0x1f3521e58b17efd1;
  }
  return;
}


/* ELF VA 0x001f0dc4 | FUN_002f0dc4 */

void FUN_002f0dc4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f0dd4 | FUN_002f0dd4 */

void FUN_002f0dd4(void)

{
  int iVar1;
  
  if (((DAT_0093ec50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ec50), iVar1 != 0)) {
    DAT_0093ef00 = 0x4a09f81b0213e843;
    DAT_0093ef08 = 0x133e646;
    __cxa_atexit(FUN_002f0eb0,&DAT_0093ef00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ec50);
    return;
  }
  return;
}


/* ELF VA 0x001f0e5c | FUN_002f0e5c */

void FUN_002f0e5c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x35;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdb;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x33;
    *param_1 = *param_1 ^ 0x3f7d996f7133db35;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x001f0eb0 | FUN_002f0eb0 */

void FUN_002f0eb0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f0ec0 | FUN_002f0ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f0ec0(void)

{
  int iVar1;
  
  if (((DAT_0093ec68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ec68), iVar1 != 0)) {
    _DAT_0093d640 = 0x133f315;
    __cxa_atexit(FUN_002f0f34,&DAT_0093d640,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ec68);
    return;
  }
  return;
}


/* ELF VA 0x001f0f34 | FUN_002f0f34 */

void FUN_002f0f34(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f0f44 | FUN_002f0f44 */

void FUN_002f0f44(void)

{
  int iVar1;
  
  if (((DAT_0093ec80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ec80), iVar1 != 0)) {
    DAT_0093eeba = 1;
    DAT_0093eeb0 = 0xce6ef6fd59d5f34c;
    DAT_0093eeb8 = 0xdf58;
    __cxa_atexit(FUN_002f1014,&DAT_0093eeb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ec80);
    return;
  }
  return;
}


/* ELF VA 0x001f0fd0 | FUN_002f0fd0 */

void FUN_002f0fd0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x65;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdf;
    *param_1 = *param_1 ^ 0xbd0997913ff5df65;
  }
  return;
}


/* ELF VA 0x001f1014 | FUN_002f1014 */

void FUN_002f1014(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f1024 | FUN_002f1024 */

void FUN_002f1024(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xef3e90f6809ac27a;
  local_40 = 0x9d768fe48491bd33;
  if (((DAT_0093ec98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ec98), iVar2 != 0)) {
    FUN_002f1124(&DAT_0093f1a5,&local_40);
    __cxa_atexit(FUN_002f11b4,&DAT_0093f1a5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ec98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f10fc | FUN_002f10fc */

void FUN_002f10fc(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xef03fb85e1f79d1f;
    *param_1 = *param_1 ^ 0xef03fb85e1f79d1f;
  }
  return;
}


/* ELF VA 0x001f1124 | FUN_002f1124 */

void FUN_002f1124(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001f11b4 | FUN_002f11b4 */

void FUN_002f11b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x001f11c0 | FUN_002f11c0 */

void FUN_002f11c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbd846e0e46925592;
  local_40 = 0xc9d86b06708407cb;
  if (((DAT_0093ecb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ecb0), iVar2 != 0)) {
    FUN_002f12c0(&DAT_0093f1b6,&local_40);
    __cxa_atexit(FUN_002f1350,&DAT_0093f1b6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ecb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f1298 | FUN_002f1298 */

void FUN_002f1298(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xbdb9056119f727e7;
    *param_1 = *param_1 ^ 0xbdb9056119f727e7;
  }
  return;
}


/* ELF VA 0x001f12c0 | FUN_002f12c0 */

void FUN_002f12c0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001f1350 | FUN_002f1350 */

void FUN_002f1350(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x001f135c | FUN_002f135c */

void FUN_002f135c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3e1f94721a1469;
  local_40 = 0xd2121f84761b5d21;
  uStack_31 = 0x7d4066e2;
  if (((DAT_0093ecc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ecc8), iVar2 != 0)) {
    FUN_002f1440(&DAT_0093f446,&local_40);
    __cxa_atexit(FUN_002f14e8,&DAT_0093f446,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ecc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f1440 | FUN_002f1440 */

void FUN_002f1440(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001f14e8 | FUN_002f14e8 */

void FUN_002f14e8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001f14f8 | FUN_002f14f8 */

void FUN_002f14f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x7d;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x7d;
    param_1[1] = param_1[1] ^ 0x8d616be7177d7d0d;
    *param_1 = *param_1 ^ 0x8d616be7177d7d0d;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x001f154c | FUN_002f154c */

void FUN_002f154c(void)

{
  int iVar1;
  
  if (((DAT_0093ece0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093ece0), iVar1 != 0)) {
    DAT_0093eeca = 1;
    DAT_0093eec0 = 0x3c841257e4ff02cf;
    DAT_0093eec8 = 0x67e0;
    __cxa_atexit(FUN_002f161c,&DAT_0093eec0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ece0);
    return;
  }
  return;
}


/* ELF VA 0x001f15d8 | FUN_002f15d8 */

void FUN_002f15d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x99;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x67;
    *param_1 = *param_1 ^ 0x59cf6b318d8d6799;
  }
  return;
}


/* ELF VA 0x001f161c | FUN_002f161c */

void FUN_002f161c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001f162c | FUN_002f162c */

void FUN_002f162c(void)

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
  uStack_58 = 0x38dff2ab6f82f150;
  local_60 = 0x30deb5ef628bfe41;
  uStack_48 = 0x97bf58;
  uStack_50 = 0x378de6ea63c7eb59;
  uStack_3d = 0xe7ec522bd8e1ea6e;
  local_45 = 0x2cc4f8ee79;
  uStack_40 = 0x81bf5a;
  if (((DAT_0093ecf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ecf8), iVar2 != 0)) {
    FUN_002f1710(&DAT_009401f8,&local_60);
    __cxa_atexit(FUN_002f1878,&DAT_009401f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ecf8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f1710 | FUN_002f1710 */

void FUN_002f1710(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001f1878 | FUN_002f1878 */

void FUN_002f1878(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001f188c | FUN_002f188c */

void FUN_002f188c(long *param_1,void *param_2,ulong param_3)

{
  void *__dest;
  
  if (param_3 < 0x17) {
    *(char *)param_1 = (char)((int)param_3 << 1);
    memmove((void *)((long)param_1 + 1),param_2,param_3 + 1);
    return;
  }
  if (param_3 < 0xfffffffffffffff0) {
    __dest = (void *)FUN_0086ab34((param_3 | 0xf) + 1);
    param_1[1] = param_3;
    param_1[2] = (long)__dest;
    *param_1 = (param_3 | 0xf) + 2;
    memmove(__dest,param_2,param_3 + 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4b14(param_1);
}


/* ELF VA 0x001f1918 | FUN_002f1918 */

void FUN_002f1918(undefined8 *param_1,void *param_2,long param_3,ulong param_4)

{
  void *__src;
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  void *__dest;
  
  uVar1 = param_1[2];
  __dest = (void *)*param_1;
  if (uVar1 - (long)__dest < param_4) {
    if (__dest != (void *)0x0) {
      param_1[1] = __dest;
      free(__dest);
      uVar1 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if ((long)param_4 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1774(param_1);
    }
    uVar2 = uVar1 * 2;
    if (uVar2 < param_4 || uVar2 - param_4 == 0) {
      uVar2 = param_4;
    }
    if (0x3ffffffffffffffe < uVar1) {
      uVar2 = 0x7fffffffffffffff;
    }
    __dest = (void *)FUN_0086ab34(uVar2);
    __n = param_3 - (long)param_2;
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (long)__dest + uVar2;
    if (__n != 0) {
      memcpy(__dest,param_2,__n);
    }
  }
  else {
    uVar1 = (long)param_1[1] - (long)__dest;
    __src = param_2;
    if ((uVar1 < param_4) && (__src = (void *)((long)param_2 + uVar1), (void *)param_1[1] != __dest)
       ) {
      memmove(__dest,param_2,uVar1);
      __dest = (void *)param_1[1];
    }
    __n = param_3 - (long)__src;
    if (__n != 0) {
      memmove(__dest,__src,__n);
    }
  }
  param_1[1] = (long)__dest + __n;
  return;
}


/* ELF VA 0x001f1a40 | FUN_002f1a40 */

void FUN_002f1a40(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x001f1a58 | FUN_002f1a58 */

undefined8 * FUN_002f1a58(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  undefined1 uVar4;
  byte *pbVar5;
  long lVar6;
  byte *__ptr;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  byte *pbVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar12 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar12 + 1;
  if (uVar1 >> 0x3a != 0) {
    FUN_002f1a40(param_1);
LAB_002f1bd0:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar7 = param_1[2] - *param_1;
  uVar9 = (long)uVar7 >> 5;
  if (uVar9 <= uVar1) {
    uVar9 = uVar1;
  }
  if (0x7fffffffffffffbf < uVar7) {
    uVar9 = 0x3ffffffffffffff;
  }
  if (uVar9 == 0) {
    lVar6 = 0;
  }
  else {
    if (uVar9 >> 0x3a != 0) goto LAB_002f1bd0;
    lVar6 = FUN_0086ab34(uVar9 << 6);
  }
  puVar8 = (undefined8 *)(lVar6 + lVar12 * 0x40);
  uVar14 = param_2[1];
  uVar13 = *param_2;
  uVar10 = param_2[2];
  param_2[1] = 0;
  param_2[2] = 0;
  uVar4 = *(undefined1 *)(param_2 + 7);
  lVar6 = lVar6 + uVar9 * 0x40;
  *param_2 = 0;
  puVar8[1] = uVar14;
  *puVar8 = uVar13;
  uVar14 = param_2[4];
  uVar13 = param_2[3];
  puVar8[2] = uVar10;
  pbVar3 = (byte *)*param_1;
  __ptr = (byte *)param_1[1];
  puVar8[4] = uVar14;
  puVar8[3] = uVar13;
  uVar13 = param_2[6];
  uVar10 = param_2[5];
  puVar2 = puVar8 + 8;
  *(undefined1 *)(puVar8 + 7) = uVar4;
  puVar8[6] = uVar13;
  puVar8[5] = uVar10;
  if (__ptr == pbVar3) {
    *param_1 = (long)puVar8;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar6;
  }
  else {
    do {
      uVar13 = *(undefined8 *)(__ptr + -0x38);
      uVar10 = *(undefined8 *)(__ptr + -0x40);
      puVar8[-6] = *(undefined8 *)(__ptr + -0x30);
      puVar8[-7] = uVar13;
      puVar8[-8] = uVar10;
      pbVar11 = __ptr + -8;
      uVar13 = *(undefined8 *)(__ptr + -0x10);
      uVar10 = *(undefined8 *)(__ptr + -0x18);
      uVar15 = *(undefined8 *)(__ptr + -0x20);
      uVar14 = *(undefined8 *)(__ptr + -0x28);
      __ptr[-0x38] = 0;
      __ptr[-0x37] = 0;
      __ptr[-0x36] = 0;
      __ptr[-0x35] = 0;
      __ptr[-0x34] = 0;
      __ptr[-0x33] = 0;
      __ptr[-0x32] = 0;
      __ptr[-0x31] = 0;
      __ptr[-0x30] = 0;
      __ptr[-0x2f] = 0;
      __ptr[-0x2e] = 0;
      __ptr[-0x2d] = 0;
      __ptr[-0x2c] = 0;
      __ptr[-0x2b] = 0;
      __ptr[-0x2a] = 0;
      __ptr[-0x29] = 0;
      __ptr[-0x40] = 0;
      __ptr[-0x3f] = 0;
      __ptr[-0x3e] = 0;
      __ptr[-0x3d] = 0;
      __ptr[-0x3c] = 0;
      __ptr[-0x3b] = 0;
      __ptr[-0x3a] = 0;
      __ptr[-0x39] = 0;
      __ptr = __ptr + -0x40;
      *(byte *)(puVar8 + -1) = *pbVar11;
      puVar8[-2] = uVar13;
      puVar8[-3] = uVar10;
      puVar8[-4] = uVar15;
      puVar8[-5] = uVar14;
      puVar8 = puVar8 + -8;
    } while (__ptr != pbVar3);
    pbVar3 = (byte *)*param_1;
    __ptr = (byte *)param_1[1];
    *param_1 = (long)puVar8;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar6;
    pbVar11 = __ptr;
    while (pbVar5 = pbVar11, pbVar5 != pbVar3) {
      pbVar11 = pbVar5 + -0x40;
      __ptr = pbVar3;
      if ((*pbVar11 & 1) != 0) {
        free(*(void **)(pbVar5 + -0x30));
      }
    }
  }
  if (__ptr != (byte *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x001f1bd4 | FUN_002f1bd4 */

void FUN_002f1bd4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x001f1bec | _INIT_2 */

void _INIT_2(void)

{
  int iVar1;
  
  if (((DAT_0093d668 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d668), iVar1 != 0)) {
    FUN_002d7054();
    FUN_002d7210(&DAT_0093f592);
    DAT_0093d660 = &DAT_0093f592;
    FUN_00850a04(&DAT_0093d668);
  }
  DAT_0093d658 = DAT_0093d660;
  return;
}


/* ELF VA 0x001f1c7c | FUN_002f1c7c */

bool FUN_002f1c7c(undefined1 *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined1 auStack_64 [4];
  byte local_60;
  char local_5f [15];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  bVar3 = param_1 != (undefined1 *)0x0;
  local_48 = *(long *)(lVar1 + 0x28);
  bVar4 = param_2 != 0;
  puVar9 = param_1;
  if (bVar3 && bVar4) {
    if (((DAT_009403c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009403c0), iVar6 != 0)) {
      FUN_002f2514();
      DAT_009403b8 = FUN_002f25a4(&DAT_009403d0);
      FUN_00850a04(&DAT_009403c0);
    }
    iVar6 = __open_2(DAT_009403b8,0);
    if (-1 < iVar6) {
      uVar2 = 0;
      do {
        uVar10 = uVar2;
        if (param_2 < uVar10 || param_2 - uVar10 == 0) break;
        lVar8 = __read_chk(iVar6,param_1 + uVar10,param_2 - uVar10,0xffffffffffffffff);
        uVar2 = lVar8 + uVar10;
      } while (0 < lVar8);
      uVar7 = close(iVar6);
      puVar9 = (undefined1 *)(ulong)uVar7;
      if (param_2 == uVar10) goto LAB_002f1d88;
    }
    local_60 = 0x18;
    builtin_strncpy(local_5f + 8,"ndom",5);
    builtin_strncpy(local_5f,"/dev/ura",8);
    FUN_0082937c(auStack_64,&local_60);
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if (param_2 < 2) {
      param_2 = 1;
    }
    do {
      uVar5 = FUN_00829448(auStack_64);
      param_2 = param_2 - 1;
      *param_1 = uVar5;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
    puVar9 = (undefined1 *)FUN_00829424(auStack_64);
  }
LAB_002f1d88:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar3 && bVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar9);
}


/* ELF VA 0x001f1e44 | FUN_002f1e44 */

void FUN_002f1e44(long param_1,ulong param_2,long param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  void *local_178;
  void *local_170;
  long local_168;
  ulong local_160;
  ulong uStack_158;
  ulong uStack_150;
  ulong uStack_148;
  ulong local_140;
  ulong uStack_138;
  ulong uStack_130;
  ulong uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_2 < 0x41) {
      __memcpy_chk(&local_a0,param_1,param_2,0x40);
    }
    else {
      FUN_0032e6b8(param_1,param_2,&local_a0);
    }
  }
  uVar10 = uStack_68;
  uVar9 = uStack_70;
  uVar8 = uStack_78;
  uVar7 = local_80;
  uVar6 = uStack_88;
  uVar5 = uStack_90;
  uVar4 = uStack_98;
  uVar3 = local_a0;
  lVar1 = param_4 + 0x40;
  local_178 = (void *)0x0;
  local_170 = (void *)0x0;
  local_e0 = local_a0 ^ 0x3636363636363636;
  uStack_d8 = uStack_98 ^ 0x3636363636363636;
  uStack_d0 = uStack_90 ^ 0x3636363636363636;
  uStack_c8 = uStack_88 ^ 0x3636363636363636;
  local_168 = 0;
  local_c0 = local_80 ^ 0x3636363636363636;
  uStack_b8 = uStack_78 ^ 0x3636363636363636;
  uStack_b0 = uStack_70 ^ 0x3636363636363636;
  uStack_a8 = uStack_68 ^ 0x3636363636363636;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1774(&local_178);
      }
      goto LAB_002f2030;
    }
    local_170 = (void *)FUN_0086ab34(lVar1);
    local_168 = (long)local_170 + lVar1;
  }
  local_178 = local_170;
  FUN_002e14cc(&local_178,local_170,&local_e0,&local_a0,0x40);
  if (param_4 != 0) {
    FUN_002e14cc(&local_178,local_170,param_3,param_3 + param_4,param_4);
  }
  FUN_0032e6b8(local_178,(long)local_170 - (long)local_178,&local_100);
  local_160 = uVar3 ^ 0x5c5c5c5c5c5c5c5c;
  uStack_158 = uVar4 ^ 0x5c5c5c5c5c5c5c5c;
  uStack_150 = uVar5 ^ 0x5c5c5c5c5c5c5c5c;
  uStack_148 = uVar6 ^ 0x5c5c5c5c5c5c5c5c;
  local_140 = uVar7 ^ 0x5c5c5c5c5c5c5c5c;
  uStack_138 = uVar8 ^ 0x5c5c5c5c5c5c5c5c;
  uStack_130 = uVar9 ^ 0x5c5c5c5c5c5c5c5c;
  uStack_128 = uVar10 ^ 0x5c5c5c5c5c5c5c5c;
  uStack_118 = uStack_f8;
  local_120 = local_100;
  uStack_108 = uStack_e8;
  uStack_110 = local_f0;
  FUN_0032e6b8(&local_160,0x60,param_5);
  if (local_178 != (void *)0x0) {
    local_170 = local_178;
    free(local_178);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_002f2030:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f2034 | FUN_002f2034 */

void FUN_002f2034(byte *param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5,
                 undefined8 param_6)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  void *local_68;
  void *local_60;
  long local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_50 = param_5;
  uStack_4c = param_4;
  local_68 = (void *)FUN_0086ab34(0x2c);
  local_58 = (long)local_68 + 0x2c;
  local_60 = local_68;
  FUN_002e14cc(&local_68,local_68,&DAT_00177c3f,&DAT_00177c43,4);
  FUN_002e14cc(&local_68,local_60,param_2,param_2 + 0x10,0x10);
  FUN_002e14cc(&local_68,local_60,param_3,param_3 + 0x10,0x10);
  FUN_002e14cc(&local_68,local_60,&uStack_4c,&local_48,4);
  FUN_002e14cc(&local_68,local_60,&local_50,&uStack_4c,4);
  uVar1 = *(ulong *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
  }
  FUN_002f1e44(pbVar2,uVar1,local_68,(long)local_60 - (long)local_68,param_6);
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f21a8 | FUN_002f21a8 */

void FUN_002f21a8(byte *param_1,char param_2,undefined1 param_3,long param_4,long param_5,
                 long param_6,long param_7,undefined4 param_8,undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  byte *pbVar4;
  long lVar5;
  undefined *puVar6;
  void *local_78;
  void *local_70;
  long local_68;
  undefined4 local_60;
  undefined1 local_5c [4];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  lVar1 = param_5 + 0x29;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = 0;
  local_60 = param_8;
  local_5c[0] = param_3;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
      if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1774(&local_78);
      }
      goto LAB_002f2390;
    }
    local_70 = (void *)FUN_0086ab34(lVar1);
    local_68 = (long)local_70 + lVar1;
  }
  puVar2 = &DAT_00177c47;
  puVar6 = &DAT_00177c43;
  if (param_2 != '\x01') {
    puVar2 = &DAT_00177c4b;
    puVar6 = &DAT_00177c47;
  }
  local_78 = local_70;
  FUN_002e14cc(&local_78,local_70,puVar6,puVar2,4);
  FUN_002e14cc(&local_78,local_70,local_5c,(ulong)local_5c | 1,1);
  if (param_5 != 0) {
    FUN_002e14cc(&local_78,local_70,param_4,param_4 + param_5,param_5);
  }
  FUN_002e14cc(&local_78,local_70,param_6,param_6 + 0x10,0x10);
  FUN_002e14cc(&local_78,local_70,param_7,param_7 + 0x10,0x10);
  FUN_002e14cc(&local_78,local_70,&local_60,local_5c,4);
  uVar3 = *(ulong *)(param_1 + 8);
  pbVar4 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar4 = param_1 + 1;
    uVar3 = (ulong)(*param_1 >> 1);
  }
  FUN_002f1e44(pbVar4,uVar3,local_78,(long)local_70 - (long)local_78,param_9);
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
LAB_002f2390:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001f2394 | FUN_002f2394 */

bool FUN_002f2394(long param_1,long param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  byte *pbVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  byte *pbVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  undefined8 uVar30;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  undefined1 auVar31 [16];
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  
  if (param_1 == 0) {
    return false;
  }
  if (param_2 == 0) {
    return false;
  }
  if (param_3 == 0) {
    return true;
  }
  if (param_3 < 8) {
    uVar2 = 0;
    uVar4 = 0;
  }
  else {
    if (param_3 < 0x20) {
      bVar10 = 0;
      uVar6 = 0;
    }
    else {
      bVar10 = 0;
      bVar12 = 0;
      bVar15 = 0;
      bVar19 = 0;
      bVar14 = 0;
      bVar16 = 0;
      bVar18 = 0;
      bVar20 = 0;
      bVar22 = 0;
      bVar23 = 0;
      bVar24 = 0;
      bVar25 = 0;
      bVar26 = 0;
      bVar27 = 0;
      bVar28 = 0;
      bVar29 = 0;
      bVar11 = 0;
      bVar13 = 0;
      bVar17 = 0;
      bVar21 = 0;
      bVar32 = 0;
      bVar33 = 0;
      bVar34 = 0;
      bVar35 = 0;
      bVar36 = 0;
      bVar37 = 0;
      bVar38 = 0;
      bVar39 = 0;
      bVar40 = 0;
      bVar41 = 0;
      bVar42 = 0;
      bVar43 = 0;
      uVar2 = param_3 & 0xffffffffffffffe0;
      puVar5 = (undefined8 *)(param_1 + 0x10);
      puVar7 = (undefined8 *)(param_2 + 0x10);
      uVar6 = uVar2;
      do {
        uVar44 = puVar5[-1];
        uVar30 = puVar5[-2];
        uVar46 = puVar5[1];
        uVar45 = *puVar5;
        uVar6 = uVar6 - 0x20;
        uVar48 = puVar7[-1];
        uVar47 = puVar7[-2];
        uVar50 = puVar7[1];
        uVar49 = *puVar7;
        puVar5 = puVar5 + 4;
        puVar7 = puVar7 + 4;
        bVar10 = (byte)uVar47 ^ (byte)uVar30 | bVar10;
        bVar12 = (byte)((ulong)uVar47 >> 8) ^ (byte)((ulong)uVar30 >> 8) | bVar12;
        bVar15 = (byte)((ulong)uVar47 >> 0x10) ^ (byte)((ulong)uVar30 >> 0x10) | bVar15;
        bVar19 = (byte)((ulong)uVar47 >> 0x18) ^ (byte)((ulong)uVar30 >> 0x18) | bVar19;
        bVar14 = (byte)((ulong)uVar47 >> 0x20) ^ (byte)((ulong)uVar30 >> 0x20) | bVar14;
        bVar16 = (byte)((ulong)uVar47 >> 0x28) ^ (byte)((ulong)uVar30 >> 0x28) | bVar16;
        bVar18 = (byte)((ulong)uVar47 >> 0x30) ^ (byte)((ulong)uVar30 >> 0x30) | bVar18;
        bVar20 = (byte)((ulong)uVar47 >> 0x38) ^ (byte)((ulong)uVar30 >> 0x38) | bVar20;
        bVar22 = (byte)uVar48 ^ (byte)uVar44 | bVar22;
        bVar23 = (byte)((ulong)uVar48 >> 8) ^ (byte)((ulong)uVar44 >> 8) | bVar23;
        bVar24 = (byte)((ulong)uVar48 >> 0x10) ^ (byte)((ulong)uVar44 >> 0x10) | bVar24;
        bVar25 = (byte)((ulong)uVar48 >> 0x18) ^ (byte)((ulong)uVar44 >> 0x18) | bVar25;
        bVar26 = (byte)((ulong)uVar48 >> 0x20) ^ (byte)((ulong)uVar44 >> 0x20) | bVar26;
        bVar27 = (byte)((ulong)uVar48 >> 0x28) ^ (byte)((ulong)uVar44 >> 0x28) | bVar27;
        bVar28 = (byte)((ulong)uVar48 >> 0x30) ^ (byte)((ulong)uVar44 >> 0x30) | bVar28;
        bVar29 = (byte)((ulong)uVar48 >> 0x38) ^ (byte)((ulong)uVar44 >> 0x38) | bVar29;
        bVar11 = (byte)uVar49 ^ (byte)uVar45 | bVar11;
        bVar13 = (byte)((ulong)uVar49 >> 8) ^ (byte)((ulong)uVar45 >> 8) | bVar13;
        bVar17 = (byte)((ulong)uVar49 >> 0x10) ^ (byte)((ulong)uVar45 >> 0x10) | bVar17;
        bVar21 = (byte)((ulong)uVar49 >> 0x18) ^ (byte)((ulong)uVar45 >> 0x18) | bVar21;
        bVar32 = (byte)((ulong)uVar49 >> 0x20) ^ (byte)((ulong)uVar45 >> 0x20) | bVar32;
        bVar33 = (byte)((ulong)uVar49 >> 0x28) ^ (byte)((ulong)uVar45 >> 0x28) | bVar33;
        bVar34 = (byte)((ulong)uVar49 >> 0x30) ^ (byte)((ulong)uVar45 >> 0x30) | bVar34;
        bVar35 = (byte)((ulong)uVar49 >> 0x38) ^ (byte)((ulong)uVar45 >> 0x38) | bVar35;
        bVar36 = (byte)uVar50 ^ (byte)uVar46 | bVar36;
        bVar37 = (byte)((ulong)uVar50 >> 8) ^ (byte)((ulong)uVar46 >> 8) | bVar37;
        bVar38 = (byte)((ulong)uVar50 >> 0x10) ^ (byte)((ulong)uVar46 >> 0x10) | bVar38;
        bVar39 = (byte)((ulong)uVar50 >> 0x18) ^ (byte)((ulong)uVar46 >> 0x18) | bVar39;
        bVar40 = (byte)((ulong)uVar50 >> 0x20) ^ (byte)((ulong)uVar46 >> 0x20) | bVar40;
        bVar41 = (byte)((ulong)uVar50 >> 0x28) ^ (byte)((ulong)uVar46 >> 0x28) | bVar41;
        bVar42 = (byte)((ulong)uVar50 >> 0x30) ^ (byte)((ulong)uVar46 >> 0x30) | bVar42;
        bVar43 = (byte)((ulong)uVar50 >> 0x38) ^ (byte)((ulong)uVar46 >> 0x38) | bVar43;
      } while (uVar6 != 0);
      bVar11 = bVar11 | bVar10;
      bVar13 = bVar13 | bVar12;
      bVar17 = bVar17 | bVar15;
      bVar21 = bVar21 | bVar19;
      bVar32 = bVar32 | bVar14;
      bVar33 = bVar33 | bVar16;
      bVar34 = bVar34 | bVar18;
      bVar35 = bVar35 | bVar20;
      auVar31[1] = bVar13;
      auVar31[0] = bVar11;
      auVar31[2] = bVar17;
      auVar31[3] = bVar21;
      auVar31[4] = bVar32;
      auVar31[5] = bVar33;
      auVar31[6] = bVar34;
      auVar31[7] = bVar35;
      auVar31[8] = bVar36 | bVar22;
      auVar31[9] = bVar37 | bVar23;
      auVar31[10] = bVar38 | bVar24;
      auVar31[0xb] = bVar39 | bVar25;
      auVar31[0xc] = bVar40 | bVar26;
      auVar31[0xd] = bVar41 | bVar27;
      auVar31[0xe] = bVar42 | bVar28;
      auVar31[0xf] = bVar43 | bVar29;
      auVar1[1] = bVar13;
      auVar1[0] = bVar11;
      auVar1[2] = bVar17;
      auVar1[3] = bVar21;
      auVar1[4] = bVar32;
      auVar1[5] = bVar33;
      auVar1[6] = bVar34;
      auVar1[7] = bVar35;
      auVar1[8] = bVar36 | bVar22;
      auVar1[9] = bVar37 | bVar23;
      auVar1[10] = bVar38 | bVar24;
      auVar1[0xb] = bVar39 | bVar25;
      auVar1[0xc] = bVar40 | bVar26;
      auVar1[0xd] = bVar41 | bVar27;
      auVar1[0xe] = bVar42 | bVar28;
      auVar1[0xf] = bVar43 | bVar29;
      auVar31 = NEON_ext(auVar31,auVar1,8,1);
      uVar6 = CONCAT17(bVar35 | auVar31[7],
                       CONCAT16(bVar34 | auVar31[6],
                                CONCAT15(bVar33 | auVar31[5],
                                         CONCAT14(bVar32 | auVar31[4],
                                                  CONCAT13(bVar21 | auVar31[3],
                                                           CONCAT12(bVar17 | auVar31[2],
                                                                    CONCAT11(bVar13 | auVar31[1],
                                                                             bVar11 | auVar31[0]))))
                                        )));
      uVar6 = uVar6 | uVar6 >> 0x20;
      uVar6 = uVar6 | uVar6 >> 0x10;
      uVar4 = (uint)uVar6 | (uint)(uVar6 >> 8);
      bVar10 = (byte)uVar4;
      if (uVar2 == param_3) goto LAB_002f24bc;
      uVar6 = uVar2;
      if ((param_3 & 0x18) == 0) goto LAB_002f2498;
    }
    bVar11 = 0;
    bVar12 = 0;
    bVar13 = 0;
    bVar15 = 0;
    bVar17 = 0;
    bVar19 = 0;
    bVar21 = 0;
    uVar2 = param_3 & 0xfffffffffffffff8;
    lVar8 = uVar6 - uVar2;
    puVar5 = (undefined8 *)(param_1 + uVar6);
    puVar7 = (undefined8 *)(param_2 + uVar6);
    do {
      uVar30 = *puVar5;
      lVar8 = lVar8 + 8;
      uVar44 = *puVar7;
      bVar10 = (byte)uVar44 ^ (byte)uVar30 | bVar10;
      bVar11 = (byte)((ulong)uVar44 >> 8) ^ (byte)((ulong)uVar30 >> 8) | bVar11;
      bVar12 = (byte)((ulong)uVar44 >> 0x10) ^ (byte)((ulong)uVar30 >> 0x10) | bVar12;
      bVar13 = (byte)((ulong)uVar44 >> 0x18) ^ (byte)((ulong)uVar30 >> 0x18) | bVar13;
      bVar15 = (byte)((ulong)uVar44 >> 0x20) ^ (byte)((ulong)uVar30 >> 0x20) | bVar15;
      bVar17 = (byte)((ulong)uVar44 >> 0x28) ^ (byte)((ulong)uVar30 >> 0x28) | bVar17;
      bVar19 = (byte)((ulong)uVar44 >> 0x30) ^ (byte)((ulong)uVar30 >> 0x30) | bVar19;
      bVar21 = (byte)((ulong)uVar44 >> 0x38) ^ (byte)((ulong)uVar30 >> 0x38) | bVar21;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar8 != 0);
    uVar6 = CONCAT17(bVar21,CONCAT16(bVar19,CONCAT15(bVar17,CONCAT14(bVar15,CONCAT13(bVar13,CONCAT12
                                                  (bVar12,CONCAT11(bVar11,bVar10)))))));
    uVar6 = uVar6 | uVar6 >> 0x20;
    uVar6 = uVar6 | uVar6 >> 0x10;
    uVar4 = (uint)uVar6 | (uint)(uVar6 >> 8);
    if (uVar2 == param_3) goto LAB_002f24bc;
  }
LAB_002f2498:
  lVar8 = param_3 - uVar2;
  pbVar3 = (byte *)(param_1 + uVar2);
  pbVar9 = (byte *)(param_2 + uVar2);
  do {
    lVar8 = lVar8 + -1;
    uVar4 = *pbVar9 ^ *pbVar3 | uVar4;
    pbVar3 = pbVar3 + 1;
    pbVar9 = pbVar9 + 1;
  } while (lVar8 != 0);
LAB_002f24bc:
  return (uVar4 & 0xff) == 0;
}


/* ELF VA 0x001f24cc | FUN_002f24cc */

undefined8 FUN_002f24cc(char param_1,long param_2,long param_3,long param_4,long param_5)

{
  undefined8 uVar1;
  
  if ((((param_1 == '\x02') && (param_2 != 0)) && (param_3 != 0)) &&
     ((param_4 != 0 && (param_5 == 0x40)))) {
    uVar1 = FUN_002fcbac(&DAT_00177c4b,param_4,param_2,param_3);
    return uVar1;
  }
  return 0;
}


/* ELF VA 0x001f2514 | FUN_002f2514 */

void FUN_002f2514(void)

{
  int iVar1;
  
  if (((DAT_009403c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009403c8), iVar1 != 0)) {
    DAT_009403d0 = 0x9c3d8492d5187bfc;
    DAT_009403d8 = 0xce127bbd;
    DAT_009403dc = 0x1bd;
    __cxa_atexit(FUN_002f25f8,&DAT_009403d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009403c8);
    return;
  }
  return;
}


/* ELF VA 0x001f25a4 | FUN_002f25a4 */

void FUN_002f25a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xbd;
    *param_1 = *param_1 ^ 0xfd4ff1bda37d1fd3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xa37d1fd3;
  }
  return;
}

