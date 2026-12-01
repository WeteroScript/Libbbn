/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x001da030 | FUN_002da030 */

void FUN_002da030(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001da044 | FUN_002da044 */

void FUN_002da044(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x620e5c761e1a2cd7;
  local_40 = 0x78044a56152c39ea;
  local_30 = 0x49cb;
  if (((DAT_0093d970 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d970), iVar2 != 0)) {
    FUN_002da128(&DAT_0093f1eb,&local_40);
    __cxa_atexit(FUN_002da1c8,&DAT_0093f1eb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d970);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001da128 | FUN_002da128 */

void FUN_002da128(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001da1c8 | FUN_002da1c8 */

void FUN_002da1c8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001da1d8 | FUN_002da1d8 */

void FUN_002da1d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa5;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x49;
    param_1[1] = param_1[1] ^ 0xd672f057b4949a5;
    *param_1 = *param_1 ^ 0xd672f057b4949a5;
  }
  return;
}


/* ELF VA 0x001da220 | FUN_002da220 */

void FUN_002da220(void)

{
  int iVar1;
  
  if (((DAT_0093d988 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d988), iVar1 != 0)) {
    DAT_0093f01e = 1;
    DAT_0093f010 = 0x52025d640b2c3bd5;
    DAT_0093f018 = 0x17252ccd;
    DAT_0093f01c = 0x2f6a;
    __cxa_atexit(FUN_002da314,&DAT_0093f010,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d988);
    return;
  }
  return;
}


/* ELF VA 0x001da2b0 | FUN_002da2b0 */

void FUN_002da2b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 5;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x2f;
    *param_1 = *param_1 ^ 0xd672f057b4949a5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7b4949a5;
  }
  return;
}


/* ELF VA 0x001da314 | FUN_002da314 */

void FUN_002da314(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001da324 | FUN_002da324 */

void FUN_002da324(void)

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
  uStack_38 = 0xe0f711e3b2ac0;
  local_40 = 0x7e474b60092821d6;
  uStack_31 = 0x7e;
  uStack_30 = 0x6756710b242c85;
  if (((DAT_0093d9a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d9a0), iVar2 != 0)) {
    FUN_002da408(&DAT_0093f5aa,&local_40);
    __cxa_atexit(FUN_002da4d0,&DAT_0093f5aa,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d9a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001da408 | FUN_002da408 */

void FUN_002da408(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001da4d0 | FUN_002da4d0 */

void FUN_002da4d0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001da4e0 | FUN_002da4e0 */

void FUN_002da4e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 5;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x2f;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x67;
    param_1[1] = param_1[1] ^ 0xd672f057b4949a5;
    *param_1 = *param_1 ^ 0xd672f057b4949a5;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7b4949a5;
  }
  return;
}


/* ELF VA 0x001da554 | FUN_002da554 */

void FUN_002da554(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf05c7e1e92965291;
  local_40 = 0xea56683e99a047ac;
  local_30 = 0x378d;
  if (((DAT_0093d9b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d9b8), iVar2 != 0)) {
    FUN_002da638(&DAT_0093f1fe,&local_40);
    __cxa_atexit(FUN_002da6d8,&DAT_0093f1fe,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d9b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001da638 | FUN_002da638 */

void FUN_002da638(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001da6d8 | FUN_002da6d8 */

void FUN_002da6d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001da6e8 | FUN_002da6e8 */

void FUN_002da6e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xe3;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x37;
    param_1[1] = param_1[1] ^ 0x9f350d6df7c537e3;
    *param_1 = *param_1 ^ 0x9f350d6df7c537e3;
  }
  return;
}


/* ELF VA 0x001da72c | FUN_002da72c */

void FUN_002da72c(void)

{
  int iVar1;
  
  if (((DAT_0093d9d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093d9d0), iVar1 != 0)) {
    DAT_0093f02e = 1;
    DAT_0093f020 = 0xc0507f0c87a04593;
    DAT_0093f028 = 0x9ba9528b;
    DAT_0093f02c = 0xd02;
    __cxa_atexit(FUN_002da820,&DAT_0093f020,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d9d0);
    return;
  }
  return;
}


/* ELF VA 0x001da7bc | FUN_002da7bc */

void FUN_002da7bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x6d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xd;
    *param_1 = *param_1 ^ 0x9f350d6df7c537e3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf7c537e3;
  }
  return;
}


/* ELF VA 0x001da820 | FUN_002da820 */

void FUN_002da820(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001da830 | FUN_002da830 */

void FUN_002da830(void)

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
  uStack_48 = 0xfe47680392a2178c;
  local_50 = 0xeb1569089bac5685;
  uStack_38 = 0x9f506e0398ab1797;
  uStack_40 = 0xf150640194e55297;
  if (((DAT_0093d9e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093d9e8), iVar2 != 0)) {
    FUN_002da90c(&DAT_0093fb0b,&local_50);
    __cxa_atexit(FUN_002daa1c,&DAT_0093fb0b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093d9e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001da90c | FUN_002da90c */

void FUN_002da90c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001daa1c | FUN_002daa1c */

void FUN_002daa1c(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001daa2c | FUN_002daa2c */

void FUN_002daa2c(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x9f350d6df7c537e3;
    *param_1 = *param_1 ^ 0x9f350d6df7c537e3;
    param_1[3] = param_1[3] ^ 0x9f350d6df7c537e3;
    param_1[2] = param_1[2] ^ 0x9f350d6df7c537e3;
  }
  return;
}


/* ELF VA 0x001daa58 | FUN_002daa58 */

void FUN_002daa58(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5088ce48f01afa4b;
  local_40 = 0x4a82d868fb2cef76;
  local_30 = 0x9f57;
  if (((DAT_0093da00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093da00), iVar2 != 0)) {
    FUN_002dab3c(&DAT_0093f211,&local_40);
    __cxa_atexit(FUN_002dabdc,&DAT_0093f211,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093da00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dab3c | FUN_002dab3c */

void FUN_002dab3c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dabdc | FUN_002dabdc */

void FUN_002dabdc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001dabec | FUN_002dabec */

void FUN_002dabec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x39;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x9f;
    param_1[1] = param_1[1] ^ 0x3fe1bd3b95499f39;
    *param_1 = *param_1 ^ 0x3fe1bd3b95499f39;
  }
  return;
}


/* ELF VA 0x001dac30 | FUN_002dac30 */

void FUN_002dac30(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5a85dc5efd16f055;
  local_40 = 0x5384d564f127fa4a;
  local_30 = 0x9f4b;
  if (((DAT_0093da18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093da18), iVar2 != 0)) {
    FUN_002dab3c(&DAT_0093f224,&local_40);
    __cxa_atexit(FUN_002dabdc,&DAT_0093f224,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093da18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dad14 | FUN_002dad14 */

void FUN_002dad14(void)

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
  uStack_48 = 0xf03abf56;
  local_50 = 0x4bc1d95ef920fe5f;
  uStack_3c = 0x953bfa5d5e84d51b;
  uStack_44 = 0x57c1d955;
  uStack_40 = 0xfa25f35c;
  if (((DAT_0093da30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093da30), iVar2 != 0)) {
    FUN_002dadf8(&DAT_0093f7b6,&local_50);
    __cxa_atexit(FUN_002daee8,&DAT_0093f7b6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093da30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dadf8 | FUN_002dadf8 */

void FUN_002dadf8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001daee8 | FUN_002daee8 */

void FUN_002daee8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001daefc | FUN_002daefc */

void FUN_002daefc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x3fe1bd3b95499f39;
    *param_1 = *param_1 ^ 0x3fe1bd3b95499f39;
    param_1[2] = param_1[2] ^ 0x3fe1bd3b95499f39;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x95499f39;
  }
  return;
}


/* ELF VA 0x001daf54 | FUN_002daf54 */

void FUN_002daf54(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xa42c345014eafa7b;
  local_40 = 0xbe2622701fdcef46;
  local_30 = 0x9f67;
  if (((DAT_0093da48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093da48), iVar2 != 0)) {
    FUN_002db038(&DAT_0093f237,&local_40);
    __cxa_atexit(FUN_002db0d8,&DAT_0093f237,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093da48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001db038 | FUN_002db038 */

void FUN_002db038(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001db0d8 | FUN_002db0d8 */

void FUN_002db0d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001db0e8 | FUN_002db0e8 */

void FUN_002db0e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x9f;
    param_1[1] = param_1[1] ^ 0xcb45472371b99f09;
    *param_1 = *param_1 ^ 0xcb45472371b99f09;
  }
  return;
}


/* ELF VA 0x001db12c | FUN_002db12c */

void FUN_002db12c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x293e4201e6f065;
  local_40 = 0xa7202f7c15d7fa7a;
  uStack_31 = 0xb9fb68a4;
  if (((DAT_0093da60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093da60), iVar2 != 0)) {
    FUN_002db214(&DAT_0093f32e,&local_40);
    __cxa_atexit(FUN_002db2bc,&DAT_0093f32e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093da60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001db214 | FUN_002db214 */

void FUN_002db214(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001db2bc | FUN_002db2bc */

void FUN_002db2bc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001db2cc | FUN_002db2cc */

void FUN_002db2cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x9f;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xb9;
    param_1[1] = param_1[1] ^ 0xcb45472371b99f09;
    *param_1 = *param_1 ^ 0xcb45472371b99f09;
  }
  return;
}


/* ELF VA 0x001db320 | FUN_002db320 */

void FUN_002db320(void)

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
  uStack_48 = 0x4d14cabf66;
  local_50 = 0xbf6523461dd0fe6f;
  uStack_3b = 0x2315d8f065b22437;
  uStack_43 = 0xa36523;
  uStack_40 = 0x31ed5f36c;
  if (((DAT_0093da78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093da78), iVar2 != 0)) {
    FUN_002db404(&DAT_0093f89f,&local_50);
    __cxa_atexit(FUN_002db4fc,&DAT_0093f89f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093da78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001db404 | FUN_002db404 */

void FUN_002db404(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001db4fc | FUN_002db4fc */

void FUN_002db4fc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001db510 | FUN_002db510 */

void FUN_002db510(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xcb45472371b99f09;
    *param_1 = *param_1 ^ 0xcb45472371b99f09;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x23;
    param_1[2] = param_1[2] ^ 0xcb45472371b99f09;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x71b99f09;
  }
  return;
}


/* ELF VA 0x001db578 | FUN_002db578 */

void FUN_002db578(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x42246002b8f4969f;
  local_40 = 0x582e7622b3c283a2;
  local_30 = 0xf383;
  if (((DAT_0093da90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093da90), iVar2 != 0)) {
    FUN_002db65c(&DAT_0093f24a,&local_40);
    __cxa_atexit(FUN_002db6fc,&DAT_0093f24a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093da90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001db65c | FUN_002db65c */

void FUN_002db65c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001db6fc | FUN_002db6fc */

void FUN_002db6fc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001db70c | FUN_002db70c */

void FUN_002db70c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xed;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xf3;
    param_1[1] = param_1[1] ^ 0x2d4d1371dda7f3ed;
    *param_1 = *param_1 ^ 0x2d4d1371dda7f3ed;
  }
  return;
}


/* ELF VA 0x001db750 | FUN_002db750 */

void FUN_002db750(void)

{
  int iVar1;
  
  if (((DAT_0093daa8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093daa8), iVar1 != 0)) {
    DAT_0093ef6c = 1;
    DAT_0093ef60 = 0xdac9d2a01a17b427;
    DAT_0093ef68 = 0x690ab93b;
    __cxa_atexit(FUN_002db81c,&DAT_0093ef60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093daa8);
    return;
  }
  return;
}


/* ELF VA 0x001db7d8 | FUN_002db7d8 */

void FUN_002db7d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xbfa18dc56965d557;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x6965d557;
  }
  return;
}


/* ELF VA 0x001db81c | FUN_002db81c */

void FUN_002db81c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001db82c | FUN_002db82c */

void FUN_002db82c(void)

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
  uStack_48 = 0x54e969fc834db5de;
  local_50 = 0x4fe660e99308bfce;
  uStack_38 = 0x1bbf60e3821ef1de;
  uStack_40 = 0x48eb6ae99808a39b;
  local_30 = 0x3bb869f89e19b2da;
  if (((DAT_0093dac0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dac0), iVar2 != 0)) {
    FUN_002db910(&DAT_00940124,&local_50);
    __cxa_atexit(FUN_002dba60,&DAT_00940124,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dac0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001db910 | FUN_002db910 */

void FUN_002db910(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dba60 | FUN_002dba60 */

void FUN_002dba60(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001dba74 | FUN_002dba74 */

void FUN_002dba74(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x3b850599eb6dd1bb;
    *param_1 = *param_1 ^ 0x3b850599eb6dd1bb;
    param_1[3] = param_1[3] ^ 0x3b850599eb6dd1bb;
    param_1[2] = param_1[2] ^ 0x3b850599eb6dd1bb;
    param_1[4] = param_1[4] ^ 0x3b850599eb6dd1bb;
  }
  return;
}


/* ELF VA 0x001dbab4 | FUN_002dbab4 */

void FUN_002dbab4(void)

{
  int iVar1;
  
  if (((DAT_0093dad8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dad8), iVar1 != 0)) {
    DAT_0093ef7c = 1;
    DAT_0093ef70 = 0x216cecf753f64d5f;
    DAT_0093ef78 = 0x2bae0916;
    __cxa_atexit(FUN_002dbb80,&DAT_0093ef70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dad8);
    return;
  }
  return;
}


/* ELF VA 0x001dbb3c | FUN_002dbb3c */

void FUN_002dbb3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x550f89872b936d73;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x2b936d73;
  }
  return;
}


/* ELF VA 0x001dbb80 | FUN_002dbb80 */

void FUN_002dbb80(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001dbb90 | FUN_002dbb90 */

void FUN_002dbb90(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3c5adace74fe34e1;
  local_40 = 0x2650ccee7fc821dc;
  local_30 = 0x51fd;
  if (((DAT_0093daf0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093daf0), iVar2 != 0)) {
    FUN_002dbc74(&DAT_0093f25d,&local_40);
    __cxa_atexit(FUN_002dbd14,&DAT_0093f25d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093daf0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dbc74 | FUN_002dbc74 */

void FUN_002dbc74(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dbd14 | FUN_002dbd14 */

void FUN_002dbd14(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001dbd24 | FUN_002dbd24 */

void FUN_002dbd24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x93;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x51;
    param_1[1] = param_1[1] ^ 0x5333a9bd11ad5193;
    *param_1 = *param_1 ^ 0x5333a9bd11ad5193;
  }
  return;
}


/* ELF VA 0x001dbd6c | FUN_002dbd6c */

void FUN_002dbd6c(void)

{
  int iVar1;
  
  if (((DAT_0093db08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093db08), iVar1 != 0)) {
    DAT_0093ef8c = 1;
    DAT_0093ef80 = 0x1e7f284e7c5b0219;
    DAT_0093ef88 = 0xf460f05;
    __cxa_atexit(FUN_002dbe38,&DAT_0093ef80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093db08);
    return;
  }
  return;
}


/* ELF VA 0x001dbdf4 | FUN_002dbdf4 */

void FUN_002dbdf4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x7b17772b0f296369;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf296369;
  }
  return;
}


/* ELF VA 0x001dbe38 | FUN_002dbe38 */

void FUN_002dbe38(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001dbe48 | FUN_002dbe48 */

void FUN_002dbe48(void)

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
  uStack_48 = 0x2f240ddf3e170768;
  local_50 = 0x2d610d9a27090e7e;
  uStack_38 = 0x351e8b225b0379;
  uStack_40 = 0x2c365f9b340f0868;
  local_31 = 0x7b567e30;
  if (((DAT_0093db20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093db20), iVar2 != 0)) {
    FUN_002dbf30(&DAT_0093fd73,&local_50);
    __cxa_atexit(FUN_002dc058,&DAT_0093fd73,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093db20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dbf30 | FUN_002dbf30 */

void FUN_002dbf30(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dc058 | FUN_002dc058 */

void FUN_002dc058(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001dc06c | FUN_002dc06c */

void FUN_002dc06c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xd;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x6b;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x7b;
    param_1[1] = param_1[1] ^ 0x45417fff517b6b0d;
    *param_1 = *param_1 ^ 0x45417fff517b6b0d;
    param_1[3] = param_1[3] ^ 0x45417fff517b6b0d;
    param_1[2] = param_1[2] ^ 0x45417fff517b6b0d;
  }
  return;
}


/* ELF VA 0x001dc0c8 | FUN_002dc0c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002dc0c8(void)

{
  int iVar1;
  
  if (((DAT_0093db38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093db38), iVar1 != 0)) {
    _DAT_0093d638 = 0x143afaf;
    __cxa_atexit(FUN_002dc148,&DAT_0093d638,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093db38);
    return;
  }
  return;
}


/* ELF VA 0x001dc148 | FUN_002dc148 */

void FUN_002dc148(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001dc158 | FUN_002dc158 */

void FUN_002dc158(void)

{
  int iVar1;
  
  if (((DAT_0093db50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093db50), iVar1 != 0)) {
    DAT_0093f03e = 1;
    DAT_0093f030 = 0x5d824f9c1b6d1cfe;
    DAT_0093f038 = 0x1c6606f3;
    DAT_0093f03c = 0x788;
    __cxa_atexit(FUN_002dc244,&DAT_0093f030,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093db50);
    return;
  }
  return;
}


/* ELF VA 0x001dc1e8 | FUN_002dc1e8 */

void FUN_002dc1e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc3;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 7;
    *param_1 = *param_1 ^ 0x11c707c3533949bf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x533949bf;
  }
  return;
}


/* ELF VA 0x001dc244 | FUN_002dc244 */

void FUN_002dc244(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001dc254 | FUN_002dc254 */

void FUN_002dc254(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x30d817dcabb26e79;
  local_40 = 0x39d411c6a7b97474;
  local_30 = 0x2171;
  if (((DAT_0093db68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093db68), iVar2 != 0)) {
    FUN_002dc338(&DAT_0093f270,&local_40);
    __cxa_atexit(FUN_002dc3d8,&DAT_0093f270,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093db68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dc338 | FUN_002dc338 */

void FUN_002dc338(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dc3d8 | FUN_002dc3d8 */

void FUN_002dc3d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001dc3e8 | FUN_002dc3e8 */

void FUN_002dc3e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x35;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x21;
    param_1[1] = param_1[1] ^ 0x75915999efed2135;
    *param_1 = *param_1 ^ 0x75915999efed2135;
  }
  return;
}


/* ELF VA 0x001dc430 | FUN_002dc430 */

void FUN_002dc430(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1d745b5c985ad5;
  local_40 = 0x1d16774a419340d8;
  uStack_31 = 0xc75bce1e;
  if (((DAT_0093db80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093db80), iVar2 != 0)) {
    FUN_002dc518(&DAT_0093f342,&local_40);
    __cxa_atexit(FUN_002dc5c0,&DAT_0093f342,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093db80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dc518 | FUN_002dc518 */

void FUN_002dc518(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dc5c0 | FUN_002dc5c0 */

void FUN_002dc5c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001dc5d0 | FUN_002dc5d0 */

void FUN_002dc5d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x99;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x15;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 199;
    param_1[1] = param_1[1] ^ 0x51533f1509c71599;
    *param_1 = *param_1 ^ 0x51533f1509c71599;
  }
  return;
}


/* ELF VA 0x001dc620 | FUN_002dc620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002dc620(void)

{
  int iVar1;
  
  if (((DAT_0093db98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093db98), iVar1 != 0)) {
    DAT_0093d62a = 1;
    _DAT_0093d628 = 0xe906;
    __cxa_atexit(FUN_002dc6a4,&DAT_0093d628,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093db98);
    return;
  }
  return;
}


/* ELF VA 0x001dc6a4 | FUN_002dc6a4 */

void FUN_002dc6a4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001dc6b0 | FUN_002dc6b0 */

void FUN_002dc6b0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x421ab0e4509c2873;
  local_40 = 0x5810a6c45baa3d4e;
  local_30 = 0x4d6f;
  if (((DAT_0093dbb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dbb0), iVar2 != 0)) {
    FUN_002dc794(&DAT_0093f283,&local_40);
    __cxa_atexit(FUN_002dc834,&DAT_0093f283,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dbb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dc794 | FUN_002dc794 */

void FUN_002dc794(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dc834 | FUN_002dc834 */

void FUN_002dc834(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001dc844 | FUN_002dc844 */

void FUN_002dc844(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x4d;
    param_1[1] = param_1[1] ^ 0x2d73c39735cf4d01;
    *param_1 = *param_1 ^ 0x2d73c39735cf4d01;
  }
  return;
}


/* ELF VA 0x001dc888 | FUN_002dc888 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002dc888(void)

{
  int iVar1;
  
  if (((DAT_0093dbc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dbc8), iVar1 != 0)) {
    uRam000000000093f0d8 = 0x173acfb59aa255e;
    _DAT_0093f0d0 = 0x4807a2f35ca32c77;
    __cxa_atexit(FUN_002dc96c,&DAT_0093f0d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dbc8);
    return;
  }
  return;
}


/* ELF VA 0x001dc8fc | FUN_002dc8fc */

void FUN_002dc8fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x97;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x73;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xc3;
    *param_1 = *param_1 ^ 0x2d73c39735cf4d01;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x35cf4d01;
  }
  return;
}


/* ELF VA 0x001dc96c | FUN_002dc96c */

void FUN_002dc96c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001dc97c | FUN_002dc97c */

void FUN_002dc97c(void)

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
  uStack_48 = 0x4406a1b75aa32164;
  local_50 = 0x4553b1f243bd2872;
  uStack_38 = 0x4c1eb0fe58ef3f64;
  uStack_40 = 0x591db6f856e0296d;
  local_30 = 0x35a72e75;
  if (((DAT_0093dbe0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dbe0), iVar2 != 0)) {
    FUN_002dca64(&DAT_0093fddf,&local_50);
    __cxa_atexit(FUN_002dcb94,&DAT_0093fddf,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dbe0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dca64 | FUN_002dca64 */

void FUN_002dca64(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dcb94 | FUN_002dcb94 */

void FUN_002dcb94(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001dcba8 | FUN_002dcba8 */

void FUN_002dcba8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x2d73c39735cf4d01;
    *param_1 = *param_1 ^ 0x2d73c39735cf4d01;
    param_1[3] = param_1[3] ^ 0x2d73c39735cf4d01;
    param_1[2] = param_1[2] ^ 0x2d73c39735cf4d01;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x35cf4d01;
  }
  return;
}


/* ELF VA 0x001dcbf0 | FUN_002dcbf0 */

void FUN_002dcbf0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9ef020365a8a28f3;
  local_40 = 0x84fa361651bc3dce;
  local_30 = 0x4def;
  if (((DAT_0093dbf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dbf8), iVar2 != 0)) {
    FUN_002dccd4(&DAT_0093f296,&local_40);
    __cxa_atexit(FUN_002dcd74,&DAT_0093f296,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dbf8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dccd4 | FUN_002dccd4 */

void FUN_002dccd4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dcd74 | FUN_002dcd74 */

void FUN_002dcd74(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001dcd84 | FUN_002dcd84 */

void FUN_002dcd84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x81;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x4d;
    param_1[1] = param_1[1] ^ 0xf19953453fd94d81;
    *param_1 = *param_1 ^ 0xf19953453fd94d81;
  }
  return;
}


/* ELF VA 0x001dcdc8 | FUN_002dcdc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002dcdc8(void)

{
  int iVar1;
  
  if (((DAT_0093dc10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dc10), iVar1 != 0)) {
    uRam000000000093f0e8 = 0x1993c2953bc25de;
    _DAT_0093f0e0 = 0x94ed322156b52cf7;
    __cxa_atexit(FUN_002dceac,&DAT_0093f0e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dc10);
    return;
  }
  return;
}


/* ELF VA 0x001dce3c | FUN_002dce3c */

void FUN_002dce3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x45;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x53;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x99;
    *param_1 = *param_1 ^ 0xf19953453fd94d81;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x3fd94d81;
  }
  return;
}


/* ELF VA 0x001dceac | FUN_002dceac */

void FUN_002dceac(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001dcebc | FUN_002dcebc */

void FUN_002dcebc(void)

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
  uStack_48 = 0x50b521e4;
  local_50 = 0x99b9212049ab28f2;
  uStack_3c = 0x3fb12ef590f4202c;
  uStack_44 = 0x9eeb2365;
  uStack_40 = 0x52f92bee;
  if (((DAT_0093dc28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dc28), iVar2 != 0)) {
    FUN_002dcfa0(&DAT_0093f7d3,&local_50);
    __cxa_atexit(FUN_002dd090,&DAT_0093f7d3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dc28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dcfa0 | FUN_002dcfa0 */

void FUN_002dcfa0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dd090 | FUN_002dd090 */

void FUN_002dd090(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001dd0a4 | FUN_002dd0a4 */

void FUN_002dd0a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xf19953453fd94d81;
    *param_1 = *param_1 ^ 0xf19953453fd94d81;
    param_1[2] = param_1[2] ^ 0xf19953453fd94d81;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x3fd94d81;
  }
  return;
}


/* ELF VA 0x001dd0fc | FUN_002dd0fc */

void FUN_002dd0fc(void)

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
  uStack_48 = 0xbe2c240e2cb89b18;
  local_50 = 0xe8691a052dbeda30;
  uStack_38 = 0xa82e26192aebcf0a;
  uStack_40 = 0xed3a624d37a49b18;
  local_30 = 0xcd3a624d63b89e56;
  if (((DAT_0093dc40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dc40), iVar2 != 0)) {
    FUN_002dd1e0(&DAT_0094014d,&local_50);
    __cxa_atexit(FUN_002dd330,&DAT_0094014d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dc40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dd1e0 | FUN_002dd1e0 */

void FUN_002dd1e0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dd330 | FUN_002dd330 */

void FUN_002dd330(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001dd344 | FUN_002dd344 */

void FUN_002dd344(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0xcd49476d59cbbb6b;
    *param_1 = *param_1 ^ 0xcd49476d59cbbb6b;
    param_1[3] = param_1[3] ^ 0xcd49476d59cbbb6b;
    param_1[2] = param_1[2] ^ 0xcd49476d59cbbb6b;
    param_1[4] = param_1[4] ^ 0xcd49476d59cbbb6b;
  }
  return;
}


/* ELF VA 0x001dd384 | FUN_002dd384 */

void FUN_002dd384(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9a9eec3ec622ce6b;
  local_40 = 0x8094fa1ecd14db56;
  local_30 = 0xab77;
  if (((DAT_0093dc58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dc58), iVar2 != 0)) {
    FUN_002dd468(&DAT_0093f2a9,&local_40);
    __cxa_atexit(FUN_002dd508,&DAT_0093f2a9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dc58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dd468 | FUN_002dd468 */

void FUN_002dd468(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dd508 | FUN_002dd508 */

void FUN_002dd508(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001dd518 | FUN_002dd518 */

void FUN_002dd518(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x19;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xab;
    param_1[1] = param_1[1] ^ 0xf5f79f4da371ab19;
    *param_1 = *param_1 ^ 0xf5f79f4da371ab19;
  }
  return;
}


/* ELF VA 0x001dd560 | FUN_002dd560 */

void FUN_002dd560(void)

{
  int iVar1;
  
  if (((DAT_0093dc70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dc70), iVar1 != 0)) {
    DAT_0093d64a = 1;
    DAT_0093d644 = 0x498a405b;
    DAT_0093d648 = 0xe73e;
    __cxa_atexit(FUN_002dd63c,&DAT_0093d644,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dc70);
    return;
  }
  return;
}


/* ELF VA 0x001dd5f0 | FUN_002dd5f0 */

void FUN_002dd5f0(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x47;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xe7;
    *param_1 = *param_1 ^ 0x2deb2529;
  }
  return;
}


/* ELF VA 0x001dd63c | FUN_002dd63c */

void FUN_002dd63c(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001dd64c | FUN_002dd64c */

void FUN_002dd64c(void)

{
  int iVar1;
  
  if (((DAT_0093dc88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dc88), iVar1 != 0)) {
    DAT_0093edda = 1;
    DAT_0093edd0 = 0xd182bc15cf1822bf;
    DAT_0093edd8 = 0x57e0;
    __cxa_atexit(FUN_002dd714,&DAT_0093edd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dc88);
    return;
  }
  return;
}


/* ELF VA 0x001dd6d0 | FUN_002dd6d0 */

void FUN_002dd6d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x57;
    *param_1 = *param_1 ^ 0xb5ebe371a37157dd;
  }
  return;
}


/* ELF VA 0x001dd714 | FUN_002dd714 */

void FUN_002dd714(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001dd724 | FUN_002dd724 */

void FUN_002dd724(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe50bb29e222e57;
  local_40 = 0x40f410b69433510f;
  uStack_31 = 0x414c5156;
  if (((DAT_0093dca0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dca0), iVar2 != 0)) {
    FUN_002dd80c(&DAT_0093f356,&local_40);
    __cxa_atexit(FUN_002dd8b4,&DAT_0093f356,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dca0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dd80c | FUN_002dd80c */

void FUN_002dd80c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dd8b4 | FUN_002dd8b4 */

void FUN_002dd8b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001dd8c4 | FUN_002dd8c4 */

void FUN_002dd8c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x23;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x71;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x41;
    param_1[1] = param_1[1] ^ 0x339165c7f1417123;
    *param_1 = *param_1 ^ 0x339165c7f1417123;
  }
  return;
}


/* ELF VA 0x001dd91c | FUN_002dd91c */

void FUN_002dd91c(void)

{
  int iVar1;
  
  if (((DAT_0093dcb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dcb8), iVar1 != 0)) {
    DAT_0093f04e = 1;
    DAT_0093f040 = 0x58adda0da7e82e3d;
    DAT_0093f048 = 0xb8e42e2e;
    DAT_0093f04c = 0x851d;
    __cxa_atexit(FUN_002dda10,&DAT_0093f040,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dcb8);
    return;
  }
  return;
}


/* ELF VA 0x001dd9ac | FUN_002dd9ac */

void FUN_002dd9ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x69;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x85;
    *param_1 = *param_1 ^ 0x3ddf8569cb815b5f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xcb815b5f;
  }
  return;
}


/* ELF VA 0x001dda10 | FUN_002dda10 */

void FUN_002dda10(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001dda20 | FUN_002dda20 */

void FUN_002dda20(void)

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
  uStack_58 = 0x310c4dae38d289ec;
  local_60 = 0x311b48a431c890f9;
  uStack_48 = 0xa230d89da9;
  uStack_50 = 0x7d104aa429de83f9;
  uStack_3b = 0xcb60df94e54e1b48;
  local_43 = 0x31455d;
  uStack_40 = 0xa431c890f9;
  if (((DAT_0093dcd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dcd0), iVar2 != 0)) {
    FUN_002ddb04(&DAT_009402e8,&local_60);
    __cxa_atexit(FUN_002ddc7c,&DAT_009402e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dcd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ddb04 | FUN_002ddb04 */

void FUN_002ddb04(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ddc7c | FUN_002ddc7c */

void FUN_002ddc7c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ddc90 | FUN_002ddc90 */

void FUN_002ddc90(void)

{
  int iVar1;
  
  if (((DAT_0093dce8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dce8), iVar1 != 0)) {
    DAT_0093f05e = 1;
    DAT_0093f050 = 0x61dcbfb07ea7155f;
    DAT_0093f058 = 0x7fa4592c;
    DAT_0093f05c = 0xcbe2;
    __cxa_atexit(FUN_002ddd80,&DAT_0093f050,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dce8);
    return;
  }
  return;
}


/* ELF VA 0x001ddd20 | FUN_002ddd20 */

void FUN_002ddd20(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xcb;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xdf;
    *param_1 = *param_1 ^ 0x13b9cbdf11c13573;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x11c13573;
  }
  return;
}


/* ELF VA 0x001ddd80 | FUN_002ddd80 */

void FUN_002ddd80(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ddd90 | FUN_002ddd90 */

void FUN_002ddd90(void)

{
  int iVar1;
  
  if (((DAT_0093dd00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dd00), iVar1 != 0)) {
    DAT_0093edc0 = 0x1ae3262474a769bf;
    DAT_0093edc8 = 0x193;
    __cxa_atexit(FUN_002dde44,&DAT_0093edc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dd00);
    return;
  }
  return;
}


/* ELF VA 0x001dde0c | FUN_002dde0c */

void FUN_002dde0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x93;
    *param_1 = *param_1 ^ 0x27974f491dcb4993;
  }
  return;
}


/* ELF VA 0x001dde44 | FUN_002dde44 */

void FUN_002dde44(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001dde54 | FUN_002dde54 */

void FUN_002dde54(void)

{
  int iVar1;
  
  if (((DAT_0093dd18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dd18), iVar1 != 0)) {
    DAT_0093ef9c = 1;
    DAT_0093ef90 = 0xbef8a532cb63582e;
    DAT_0093ef98 = 0xaf7f5839;
    __cxa_atexit(FUN_002ddf20,&DAT_0093ef90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dd18);
    return;
  }
  return;
}


/* ELF VA 0x001ddedc | FUN_002ddedc */

void FUN_002ddedc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xdf9dcd6daf0d3d5d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xaf0d3d5d;
  }
  return;
}


/* ELF VA 0x001ddf20 | FUN_002ddf20 */

void FUN_002ddf20(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ddf30 | FUN_002ddf30 */

void FUN_002ddf30(void)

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
  uStack_48 = 0x3ca7e1d32;
  local_50 = 0xabbda908c3645c3b;
  uStack_3b = 0x6ddd68593cbaf5ed;
  uStack_43 = 0xafbda9;
  uStack_40 = 0x19ca665e3c;
  if (((DAT_0093dd30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dd30), iVar2 != 0)) {
    FUN_002de014(&DAT_0093f8bd,&local_50);
    __cxa_atexit(FUN_002de10c,&DAT_0093f8bd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dd30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001de014 | FUN_002de014 */

void FUN_002de014(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001de10c | FUN_002de10c */

void FUN_002de10c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001de120 | FUN_002de120 */

void FUN_002de120(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xdf9dcd6daf0d3d5d;
    *param_1 = *param_1 ^ 0xdf9dcd6daf0d3d5d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x6d;
    param_1[2] = param_1[2] ^ 0xdf9dcd6daf0d3d5d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xaf0d3d5d;
  }
  return;
}


/* ELF VA 0x001de188 | FUN_002de188 */

void FUN_002de188(void)

{
  int iVar1;
  
  if (((DAT_0093dd48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dd48), iVar1 != 0)) {
    DAT_0093eff0 = 0x821a5f962df3e8f4;
    DAT_0093eff8 = 0x2dfce2eb;
    DAT_0093effc = 0x1c9;
    __cxa_atexit(FUN_002de264,&DAT_0093eff0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dd48);
    return;
  }
  return;
}


/* ELF VA 0x001de210 | FUN_002de210 */

void FUN_002de210(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc9;
    *param_1 = *param_1 ^ 0xfb7b2fc9499d8d87;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x499d8d87;
  }
  return;
}


/* ELF VA 0x001de264 | FUN_002de264 */

void FUN_002de264(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001de274 | FUN_002de274 */

void FUN_002de274(void)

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
  uStack_58 = 0x59eda923a28cdd50;
  local_60 = 0x5deda928ab969c59;
  uStack_48 = 0xa6909146;
  uStack_50 = 0x48bded39a2949e5e;
  uStack_3c = 0xc7c2935a4592a92c;
  local_44 = 0x59ede129;
  uStack_40 = 0xa893845e;
  if (((DAT_0093dd60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dd60), iVar2 != 0)) {
    FUN_002de358(&DAT_00940258,&local_60);
    __cxa_atexit(FUN_002de4c8,&DAT_00940258,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dd60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001de358 | FUN_002de358 */

void FUN_002de358(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001de4c8 | FUN_002de4c8 */

void FUN_002de4c8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001de4dc | FUN_002de4dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002de4dc(void)

{
  int iVar1;
  
  if (((DAT_0093dd78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dd78), iVar1 != 0)) {
    uRam000000000093f0f8 = 0x1d3309229246980;
    _DAT_0093f0f0 = 0x4a10a8434397883;
    __cxa_atexit(FUN_002de5bc,&DAT_0093f0f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dd78);
    return;
  }
  return;
}


/* ELF VA 0x001de550 | FUN_002de550 */

void FUN_002de550(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe1;
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xd3;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x55;
    *param_1 = *param_1 ^ 0x61d355e1474b19f3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x474b19f3;
  }
  return;
}


/* ELF VA 0x001de5bc | FUN_002de5bc */

void FUN_002de5bc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001de5cc | FUN_002de5cc */

void FUN_002de5cc(void)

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
  uStack_58 = 0x2b067ae1f2340997;
  local_60 = 0x2a147be2fb261cc5;
  uStack_48 = 0xe73414c4;
  uStack_50 = 0x6f087af9ab261097;
  uStack_3c = 0x8b6817d2233871ec;
  local_44 = 0x3f472fe1;
  uStack_40 = 0xe43900d6;
  if (((DAT_0093dd90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dd90), iVar2 != 0)) {
    FUN_002de6b0(&DAT_00940288,&local_60);
    __cxa_atexit(FUN_002de820,&DAT_00940288,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dd90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001de6b0 | FUN_002de6b0 */

void FUN_002de6b0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001de820 | FUN_002de820 */

void FUN_002de820(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001de834 | FUN_002de834 */

void FUN_002de834(void)

{
  int iVar1;
  
  if (((DAT_0093dda8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093dda8), iVar1 != 0)) {
    DAT_0093f06e = 1;
    DAT_0093f060 = 0x294611bab6f109c5;
    DAT_0093f068 = 0xb7f245b6;
    DAT_0093f06c = 0x65e8;
    __cxa_atexit(FUN_002de928,&DAT_0093f060,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dda8);
    return;
  }
  return;
}


/* ELF VA 0x001de8c4 | FUN_002de8c4 */

void FUN_002de8c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd5;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x65;
    *param_1 = *param_1 ^ 0x5b2365d5d99729e9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xd99729e9;
  }
  return;
}


/* ELF VA 0x001de928 | FUN_002de928 */

void FUN_002de928(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001de938 | FUN_002de938 */

void FUN_002de938(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xd8c32093c41aa168;
  local_40 = 0xced92e87de13b241;
  local_30 = 0xd352;
  if (((DAT_0093ddc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ddc0), iVar2 != 0)) {
    FUN_002dea1c(&DAT_0093f2bc,&local_40);
    __cxa_atexit(FUN_002deabc,&DAT_0093f2bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ddc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dea1c | FUN_002dea1c */

void FUN_002dea1c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001deabc | FUN_002deabc */

void FUN_002deabc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001deacc | FUN_002deacc */

void FUN_002deacc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x37;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xd3;
    param_1[1] = param_1[1] ^ 0xabad4fe3b77fd337;
    *param_1 = *param_1 ^ 0xabad4fe3b77fd337;
  }
  return;
}


/* ELF VA 0x001deb14 | FUN_002deb14 */

void FUN_002deb14(void)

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
  uStack_58 = 0xd8c422c3d21cbd58;
  local_60 = 0xc58d3b8dd216bf54;
  uStack_48 = 0x17;
  uStack_50 = 0xc5c46f8bd40bb25a;
  uStack_3f = 0x37d9c83b8cd819f3;
  local_47 = 0xd8c32093c41aa1;
  uStack_40 = 0x52;
  if (((DAT_0093ddd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ddd8), iVar2 != 0)) {
    FUN_002debf8(&DAT_0094019f,&local_60);
    __cxa_atexit(FUN_002ded50,&DAT_0094019f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ddd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001debf8 | FUN_002debf8 */

void FUN_002debf8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ded50 | FUN_002ded50 */

void FUN_002ded50(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ded64 | FUN_002ded64 */

void FUN_002ded64(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x37;
    param_1[1] = param_1[1] ^ 0xabad4fe3b77fd337;
    *param_1 = *param_1 ^ 0xabad4fe3b77fd337;
    param_1[3] = param_1[3] ^ 0xabad4fe3b77fd337;
    param_1[2] = param_1[2] ^ 0xabad4fe3b77fd337;
    param_1[4] = param_1[4] ^ 0xabad4fe3b77fd337;
  }
  return;
}


/* ELF VA 0x001dedb4 | FUN_002dedb4 */

void FUN_002dedb4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x12e91047a278e16e;
  local_40 = 0x4f31e53b871f247;
  local_30 = 0x9354;
  if (((DAT_0093ddf0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093ddf0), iVar2 != 0)) {
    FUN_002dee98(&DAT_0093f2cf,&local_40);
    __cxa_atexit(FUN_002def38,&DAT_0093f2cf,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093ddf0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dee98 | FUN_002dee98 */

void FUN_002dee98(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001def38 | FUN_002def38 */

void FUN_002def38(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001def48 | FUN_002def48 */

void FUN_002def48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x31;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x93;
    param_1[1] = param_1[1] ^ 0x61877f37d11d9331;
    *param_1 = *param_1 ^ 0x61877f37d11d9331;
  }
  return;
}


/* ELF VA 0x001def90 | FUN_002def90 */

void FUN_002def90(void)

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
  uStack_58 = 0x12ee1217b47efd5e;
  local_60 = 0xfa70d52a76ff642;
  uStack_48 = 0x11;
  uStack_50 = 0xfee5f5fb269f25c;
  uStack_3f = 0x3113e20b58be7bb3;
  local_47 = 0x12e91047a278e1;
  uStack_40 = 0x54;
  if (((DAT_0093de08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093de08), iVar2 != 0)) {
    FUN_002df074(&DAT_009401c9,&local_60);
    __cxa_atexit(FUN_002df1cc,&DAT_009401c9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093de08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001df074 | FUN_002df074 */

void FUN_002df074(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001df1cc | FUN_002df1cc */

void FUN_002df1cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001df1e0 | FUN_002df1e0 */

void FUN_002df1e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x31;
    param_1[1] = param_1[1] ^ 0x61877f37d11d9331;
    *param_1 = *param_1 ^ 0x61877f37d11d9331;
    param_1[3] = param_1[3] ^ 0x61877f37d11d9331;
    param_1[2] = param_1[2] ^ 0x61877f37d11d9331;
    param_1[4] = param_1[4] ^ 0x61877f37d11d9331;
  }
  return;
}


/* ELF VA 0x001df230 | FUN_002df230 */

void FUN_002df230(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xcadf54fb1a3c1704;
  local_40 = 0xdcc55aef0035042d;
  local_30 = 0x653e;
  if (((DAT_0093de20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093de20), iVar2 != 0)) {
    FUN_002df314(&DAT_0093f2e2,&local_40);
    __cxa_atexit(FUN_002df3b4,&DAT_0093f2e2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093de20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001df314 | FUN_002df314 */

void FUN_002df314(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001df3b4 | FUN_002df3b4 */

void FUN_002df3b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001df3c4 | FUN_002df3c4 */

void FUN_002df3c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x5b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x65;
    param_1[1] = param_1[1] ^ 0xb9b13b8b6959655b;
    *param_1 = *param_1 ^ 0xb9b13b8b6959655b;
  }
  return;
}


/* ELF VA 0x001df40c | FUN_002df40c */

void FUN_002df40c(void)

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
  uStack_58 = 0x99c35eff072c0a38;
  local_60 = 0x99c548ee1c280029;
  uStack_48 = 0x49370c7b;
  uStack_50 = 0xd1d24fea042a0c36;
  uStack_3c = 0x692b002fd6de5dab;
  local_44 = 0xc9c25ef9;
  uStack_40 = 0xc2a0b34;
  if (((DAT_0093de38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093de38), iVar2 != 0)) {
    FUN_002df4f0(&DAT_009402b8,&local_60);
    __cxa_atexit(FUN_002df660,&DAT_009402b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093de38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001df4f0 | FUN_002df4f0 */

void FUN_002df4f0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001df660 | FUN_002df660 */

void FUN_002df660(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001df674 | FUN_002df674 */

void FUN_002df674(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbe9bccadd26abbda;
  local_40 = 0xa881c2b9c863a8f3;
  local_30 = 0xc9e0;
  if (((DAT_0093de50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093de50), iVar2 != 0)) {
    FUN_002df758(&DAT_0093f2f5,&local_40);
    __cxa_atexit(FUN_002df7f8,&DAT_0093f2f5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093de50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001df758 | FUN_002df758 */

void FUN_002df758(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001df7f8 | FUN_002df7f8 */

void FUN_002df7f8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001df808 | FUN_002df808 */

void FUN_002df808(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x85;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xc9;
    param_1[1] = param_1[1] ^ 0xcdf5a3dda10fc985;
    *param_1 = *param_1 ^ 0xcdf5a3dda10fc985;
  }
  return;
}


/* ELF VA 0x001df850 | FUN_002df850 */

void FUN_002df850(void)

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
  uStack_38 = 0xcefde24e84a5;
  local_40 = 0xa886cdb2d17cacf7;
  uStack_32 = 0xbe9c;
  uStack_30 = 0xa3b5c27ba8e8;
  if (((DAT_0093de68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093de68), iVar2 != 0)) {
    FUN_002df934(&DAT_0093f508,&local_40);
    __cxa_atexit(FUN_002df9f4,&DAT_0093f508,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093de68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001df934 | FUN_002df934 */

void FUN_002df934(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001df9f4 | FUN_002df9f4 */

void FUN_002df9f4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x001dfa04 | FUN_002dfa04 */

void FUN_002dfa04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xa3;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xdd;
    param_1[1] = param_1[1] ^ 0xcdf5a3dda10fc985;
    *param_1 = *param_1 ^ 0xcdf5a3dda10fc985;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xa10fc985;
  }
  return;
}


/* ELF VA 0x001dfa64 | FUN_002dfa64 */

void FUN_002dfa64(void)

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
  uStack_38 = 0xe128cafd4ef6;
  local_40 = 0x9ba4fd38f0e755fe;
  uStack_32 = 0x83a4;
  uStack_30 = 0x892ef2fd44f3;
  if (((DAT_0093de80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093de80), iVar2 != 0)) {
    FUN_002dfb48(&DAT_0093f51f,&local_40);
    __cxa_atexit(FUN_002dfc08,&DAT_0093f51f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093de80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dfb48 | FUN_002dfb48 */

void FUN_002dfb48(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dfc08 | FUN_002dfc08 */

void FUN_002dfc08(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x001dfc18 | FUN_002dfc18 */

void FUN_002dfc18(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x4b;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x89;
    param_1[1] = param_1[1] ^ 0xefc5894b9593219f;
    *param_1 = *param_1 ^ 0xefc5894b9593219f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x9593219f;
  }
  return;
}


/* ELF VA 0x001dfc7c | FUN_002dfc7c */

void FUN_002dfc7c(void)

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
  uStack_48 = 0x9940094aaf61e4ac;
  local_50 = 0x8140155aea7bffa4;
  uStack_38 = 0x5dec6ae5ab;
  uStack_40 = 0x9a42414ce861eea9;
  local_33 = 0x944741;
  uStack_30 = 0x29eb6ae7ac;
  if (((DAT_0093de98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093de98), iVar2 != 0)) {
    FUN_002dfd60(&DAT_0093ff51,&local_50);
    __cxa_atexit(FUN_002dfe98,&DAT_0093ff51,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093de98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dfd60 | FUN_002dfd60 */

void FUN_002dfd60(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001dfe98 | FUN_002dfe98 */

void FUN_002dfe98(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001dfeac | FUN_002dfeac */

void FUN_002dfeac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x29;
    param_1[1] = param_1[1] ^ 0xf52161298f0f8bc5;
    *param_1 = *param_1 ^ 0xf52161298f0f8bc5;
    param_1[3] = param_1[3] ^ 0xf52161298f0f8bc5;
    param_1[2] = param_1[2] ^ 0xf52161298f0f8bc5;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x8f0f8bc5;
  }
  return;
}


/* ELF VA 0x001dff04 | FUN_002dff04 */

void FUN_002dff04(void)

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
  uStack_48 = 0xb98245188787023e;
  local_50 = 0xa1825908c29d1936;
  uStack_38 = 0xfd48c1826;
  uStack_40 = 0xb0910d1ec087083b;
  local_33 = 0xb4850d;
  uStack_30 = 0x7bc38c013e;
  if (((DAT_0093deb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093deb0), iVar2 != 0)) {
    FUN_002dffe8(&DAT_0093ff77,&local_50);
    __cxa_atexit(FUN_002e0120,&DAT_0093ff77,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093deb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001dffe8 | FUN_002dffe8 */

void FUN_002dffe8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e0120 | FUN_002e0120 */

void FUN_002e0120(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e0134 | FUN_002e0134 */

void FUN_002e0134(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x7b;
    param_1[1] = param_1[1] ^ 0xd5e32d7ba7e96d57;
    *param_1 = *param_1 ^ 0xd5e32d7ba7e96d57;
    param_1[3] = param_1[3] ^ 0xd5e32d7ba7e96d57;
    param_1[2] = param_1[2] ^ 0xd5e32d7ba7e96d57;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xa7e96d57;
  }
  return;
}


/* ELF VA 0x001e018c | FUN_002e018c */

void FUN_002e018c(void)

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
  uStack_48 = 0xe366f978bd5f4488;
  local_50 = 0xfb66e568f8455f80;
  uStack_38 = 0xf468f35e5b92;
  uStack_40 = 0xea75b17efa5f4e8d;
  local_32 = 0xe927;
  uStack_30 = 0x917ff85d4280;
  if (((DAT_0093dec8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dec8), iVar2 != 0)) {
    FUN_002e0270(&DAT_0094000f,&local_50);
    __cxa_atexit(FUN_002e03b0,&DAT_0094000f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dec8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e0270 | FUN_002e0270 */

void FUN_002e0270(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e03b0 | FUN_002e03b0 */

void FUN_002e03b0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e03c4 | FUN_002e03c4 */

void FUN_002e03c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x1b;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x91;
    param_1[1] = param_1[1] ^ 0x8f07911b9d312be1;
    *param_1 = *param_1 ^ 0x8f07911b9d312be1;
    param_1[3] = param_1[3] ^ 0x8f07911b9d312be1;
    param_1[2] = param_1[2] ^ 0x8f07911b9d312be1;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x9d312be1;
  }
  return;
}


/* ELF VA 0x001e042c | FUN_002e042c */

void FUN_002e042c(void)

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
  uStack_48 = 0x83f4ad9ccbe59608;
  local_50 = 0x9bf4b18c8eff8d00;
  uStack_38 = 0xb5a08c85e48912;
  uStack_40 = 0x8ae7e59a8ce59c0d;
  local_31 = 0x86;
  uStack_30 = 0x95a19687ea8f0f;
  if (((DAT_0093dee0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dee0), iVar2 != 0)) {
    FUN_002e0510(&DAT_009400ac,&local_50);
    __cxa_atexit(FUN_002e0658,&DAT_009400ac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dee0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e0510 | FUN_002e0510 */

void FUN_002e0510(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e0658 | FUN_002e0658 */

void FUN_002e0658(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e066c | FUN_002e066c */

void FUN_002e066c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = ~*(byte *)((long)param_1 + 0x24);
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xc5;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x95;
    param_1[1] = param_1[1] ^ 0xef95c5ffeb8bf961;
    *param_1 = *param_1 ^ 0xef95c5ffeb8bf961;
    param_1[3] = param_1[3] ^ 0xef95c5ffeb8bf961;
    param_1[2] = param_1[2] ^ 0xef95c5ffeb8bf961;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xeb8bf961;
  }
  return;
}


/* ELF VA 0x001e06e0 | FUN_002e06e0 */

void FUN_002e06e0(void)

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
  uStack_48 = 0x6cd16d34a8;
  local_50 = 0x2f788f7c94772fa0;
  uStack_3b = 0xf956632af3e7ddb;
  uStack_43 = 0x377893;
  uStack_40 = 0x6a966d3ead;
  if (((DAT_0093def8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093def8), iVar2 != 0)) {
    FUN_002e07c4(&DAT_0093f8db,&local_50);
    __cxa_atexit(FUN_002e08bc,&DAT_0093f8db,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093def8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e07c4 | FUN_002e07c4 */

void FUN_002e07c4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e08bc | FUN_002e08bc */

void FUN_002e08bc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e08d0 | FUN_002e08d0 */

void FUN_002e08d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x5b19fb0ff1035bc1;
    *param_1 = *param_1 ^ 0x5b19fb0ff1035bc1;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xf;
    param_1[2] = param_1[2] ^ 0x5b19fb0ff1035bc1;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xf1035bc1;
  }
  return;
}


/* ELF VA 0x001e0934 | FUN_002e0934 */

void FUN_002e0934(void)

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
  uStack_38 = 0xe596c73e8c;
  local_40 = 0xd55693e4acdd2584;
  uStack_33 = 0xc85082;
  uStack_30 = 0x97bbcc2596;
  if (((DAT_0093df10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093df10), iVar2 != 0)) {
    FUN_002e0a18(&DAT_0093f4af,&local_40);
    __cxa_atexit(FUN_002e0ad0,&DAT_0093f4af,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093df10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e0a18 | FUN_002e0a18 */

void FUN_002e0a18(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e0ad0 | FUN_002e0ad0 */

void FUN_002e0ad0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x001e0ae0 | FUN_002e0ae0 */

void FUN_002e0ae0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x97;
    param_1[1] = param_1[1] ^ 0xa137e797c9a951e5;
    *param_1 = *param_1 ^ 0xa137e797c9a951e5;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xc9a951e5;
  }
  return;
}


/* ELF VA 0x001e0b34 | FUN_002e0b34 */

void FUN_002e0b34(void)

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
  uStack_48 = 0xcc2bdaa59916f0;
  local_50 = 0x93cc37cae0830df8;
  uStack_39 = 0xad27d0e9960ff78e;
  uStack_41 = 0x8e;
  uStack_40 = 0x8d26c3ec8459f7;
  if (((DAT_0093df28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093df28), iVar2 != 0)) {
    FUN_002e0c18(&DAT_0093fa0a,&local_50);
    __cxa_atexit(FUN_002e0d20,&DAT_0093fa0a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093df28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e0c18 | FUN_002e0c18 */

void FUN_002e0c18(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e0d20 | FUN_002e0d20 */

void FUN_002e0d20(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e0d34 | FUN_002e0d34 */

void FUN_002e0d34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0xe7ad43b985f77999;
    *param_1 = *param_1 ^ 0xe7ad43b985f77999;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xb9;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x43;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xad;
    param_1[2] = param_1[2] ^ 0xe7ad43b985f77999;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x85f77999;
  }
  return;
}


/* ELF VA 0x001e0dbc | FUN_002e0dbc */

void FUN_002e0dbc(void)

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
  uStack_48 = 0xa4462112d74d1856;
  local_50 = 0xb9463d029257035e;
  uStack_38 = 0xcd43201d96551956;
  uStack_40 = 0xed53270498405751;
  if (((DAT_0093df40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093df40), iVar2 != 0)) {
    FUN_002e0e98(&DAT_0093fb2c,&local_50);
    __cxa_atexit(FUN_002e0fa8,&DAT_0093fb2c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093df40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e0e98 | FUN_002e0e98 */

void FUN_002e0e98(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e0fa8 | FUN_002e0fa8 */

void FUN_002e0fa8(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e0fb8 | FUN_002e0fb8 */

void FUN_002e0fb8(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xcd274971f723773f;
    *param_1 = *param_1 ^ 0xcd274971f723773f;
    param_1[3] = param_1[3] ^ 0xcd274971f723773f;
    param_1[2] = param_1[2] ^ 0xcd274971f723773f;
  }
  return;
}


/* ELF VA 0x001e0fe4 | FUN_002e0fe4 */

void FUN_002e0fe4(void)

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
  uStack_48 = 0xed0d01b955738b4;
  local_50 = 0x13d6c11ad04d23bc;
  uStack_38 = 0xed6d349c15a32b3;
  uStack_40 = 0x9d8d649c75c23ae;
  local_30 = 0xb55d32b1;
  if (((DAT_0093df58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093df58), iVar2 != 0)) {
    FUN_002e10cc(&DAT_0093fe04,&local_50);
    __cxa_atexit(FUN_002e11fc,&DAT_0093fe04,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093df58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e10cc | FUN_002e10cc */

void FUN_002e10cc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e11fc | FUN_002e11fc */

void FUN_002e11fc(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e1210 | FUN_002e1210 */

void FUN_002e1210(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x67b7b569b53957dd;
    *param_1 = *param_1 ^ 0x67b7b569b53957dd;
    param_1[3] = param_1[3] ^ 0x67b7b569b53957dd;
    param_1[2] = param_1[2] ^ 0x67b7b569b53957dd;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xb53957dd;
  }
  return;
}


/* ELF VA 0x001e1258 | FUN_002e1258 */

void FUN_002e1258(void)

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
  uStack_48 = 0x8034c8331bd77e8a;
  local_50 = 0x9d32d9325ecd6582;
  uStack_38 = 0x8032cb614fca7496;
  uStack_40 = 0x9836df6149dc6590;
  local_30 = 0x3bdd748f;
  if (((DAT_0093df70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093df70), iVar2 != 0)) {
    FUN_002e1340(&DAT_0093fe29,&local_50);
    __cxa_atexit(FUN_002e1470,&DAT_0093fe29,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093df70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e1340 | FUN_002e1340 */

void FUN_002e1340(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e1470 | FUN_002e1470 */

void FUN_002e1470(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e1484 | FUN_002e1484 */

void FUN_002e1484(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xe953ad413bb911e3;
    *param_1 = *param_1 ^ 0xe953ad413bb911e3;
    param_1[3] = param_1[3] ^ 0xe953ad413bb911e3;
    param_1[2] = param_1[2] ^ 0xe953ad413bb911e3;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x3bb911e3;
  }
  return;
}


/* ELF VA 0x001e14cc | FUN_002e14cc */

undefined1 *
FUN_002e14cc(undefined8 *param_1,undefined1 *param_2,void *param_3,long param_4,size_t param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  size_t sVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  ulong uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  if ((long)param_5 < 1) {
    return param_2;
  }
  puVar7 = (undefined1 *)param_1[1];
  if ((long)param_5 <= param_1[2] - (long)puVar7) {
    lVar3 = (long)puVar7 - (long)param_2;
    if (lVar3 < (long)param_5) {
      pvVar4 = (void *)((long)param_3 + lVar3);
      sVar5 = param_4 - (long)pvVar4;
      if (sVar5 != 0) {
        memmove(puVar7,pvVar4,sVar5);
      }
      puVar1 = puVar7 + sVar5;
      param_1[1] = puVar1;
      if (lVar3 < 1) {
        return param_2;
      }
      puVar15 = puVar1 + -param_5;
    }
    else {
      pvVar4 = (void *)((long)param_3 + param_5);
      puVar15 = puVar7 + -param_5;
      puVar1 = puVar7;
    }
    puVar9 = puVar1;
    if (puVar15 < puVar7) {
      puVar12 = puVar7 + (param_5 - (long)puVar1);
      puVar16 = puVar1;
      if (((undefined1 *)0x1f < puVar12) && (0x1f < param_5)) {
        puVar13 = (undefined1 *)((ulong)puVar12 & 0xffffffffffffffe0);
        puVar11 = (undefined8 *)(puVar1 + 0x10);
        puVar10 = (undefined8 *)(puVar15 + 0x10);
        puVar9 = puVar13;
        do {
          puVar2 = puVar10 + -1;
          uVar17 = puVar10[-2];
          uVar19 = puVar10[1];
          uVar18 = *puVar10;
          puVar9 = puVar9 + -0x20;
          puVar10 = puVar10 + 4;
          puVar11[-1] = *puVar2;
          puVar11[-2] = uVar17;
          puVar11[1] = uVar19;
          *puVar11 = uVar18;
          puVar11 = puVar11 + 4;
        } while (puVar9 != (undefined1 *)0x0);
        puVar9 = puVar1 + (long)puVar13;
        puVar16 = puVar1 + (long)puVar13;
        puVar15 = puVar15 + (long)puVar13;
        if (puVar12 == puVar13) goto LAB_002e1718;
      }
      do {
        puVar12 = puVar15 + 1;
        *puVar16 = *puVar15;
        puVar9 = puVar16 + 1;
        puVar16 = puVar16 + 1;
        puVar15 = puVar12;
      } while (puVar12 != puVar7);
    }
LAB_002e1718:
    param_1[1] = puVar9;
    if (puVar1 != param_2 + param_5) {
      sVar5 = (long)puVar1 - (long)(param_2 + param_5);
      memmove(puVar1 + -sVar5,param_2,sVar5);
    }
    if ((long)pvVar4 - (long)param_3 == 0) {
      return param_2;
    }
    memmove(param_2,param_3,(long)pvVar4 - (long)param_3);
    return param_2;
  }
  puVar15 = (undefined1 *)*param_1;
  puVar1 = puVar7 + (param_5 - (long)puVar15);
  if ((long)puVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1);
  }
  uVar6 = param_1[2] - (long)puVar15;
  uVar14 = (long)param_2 - (long)puVar15;
  puVar9 = (undefined1 *)(uVar6 * 2);
  if (puVar9 < puVar1 || (long)puVar9 - (long)puVar1 == 0) {
    puVar9 = puVar1;
  }
  if (0x3ffffffffffffffe < uVar6) {
    puVar9 = (undefined1 *)0x7fffffffffffffff;
  }
  lVar3 = 0;
  if (puVar9 != (undefined1 *)0x0) {
    lVar3 = FUN_0086ab34();
  }
  puVar1 = (undefined1 *)(lVar3 + uVar14);
  memcpy(puVar1,param_3,param_5);
  puVar16 = puVar1;
  if (puVar15 == param_2) goto LAB_002e15f0;
  puVar7 = param_2;
  if ((uVar14 < 0x20) || ((ulong)((long)puVar15 - lVar3) < 0x20)) {
LAB_002e15dc:
    do {
      puVar7 = puVar7 + -1;
      puVar16 = puVar16 + -1;
      *puVar16 = *puVar7;
    } while (puVar7 != puVar15);
  }
  else {
    puVar10 = (undefined8 *)(param_2 + -0x10);
    uVar8 = uVar14 & 0xffffffffffffffe0;
    puVar7 = param_2 + -uVar8;
    puVar16 = puVar1 + -uVar8;
    puVar11 = (undefined8 *)((long)puVar10 + (lVar3 - (long)puVar15));
    uVar6 = uVar8;
    do {
      puVar2 = puVar10 + -1;
      uVar19 = puVar10[-2];
      uVar18 = puVar10[1];
      uVar17 = *puVar10;
      uVar6 = uVar6 - 0x20;
      puVar10 = puVar10 + -4;
      puVar11[-1] = *puVar2;
      puVar11[-2] = uVar19;
      puVar11[1] = uVar18;
      *puVar11 = uVar17;
      puVar11 = puVar11 + -4;
    } while (uVar6 != 0);
    if (uVar14 != uVar8) goto LAB_002e15dc;
  }
  puVar7 = (undefined1 *)param_1[1];
LAB_002e15f0:
  if (puVar7 != param_2) {
    memmove(puVar1 + param_5,param_2,(long)puVar7 - (long)param_2);
  }
  pvVar4 = (void *)*param_1;
  param_1[2] = puVar9 + lVar3;
  *param_1 = puVar16;
  param_1[1] = puVar1 + param_5 + ((long)puVar7 - (long)param_2);
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  return puVar1;
}


/* ELF VA 0x001e1774 | FUN_002e1774 */

void FUN_002e1774(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x001e178c | FUN_002e178c */

void FUN_002e178c(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086ac5c(0x10);
  FUN_002e17e0(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_0087b2d0,FUN_00850ec0);
}


/* ELF VA 0x001e17e0 | FUN_002e17e0 */

void FUN_002e17e0(undefined8 *param_1)

{
  FUN_00825690();
  *param_1 = &PTR_FUN_0087b2b8;
  return;
}


/* ELF VA 0x001e1818 | FUN_002e1818 */

void FUN_002e1818(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086ac5c(8);
  FUN_00850e6c();
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_0087b1e8,FUN_00850e00);
}


/* ELF VA 0x001e1850 | FUN_002e1850 */

void FUN_002e1850(void)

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
  uStack_48 = 0xf8ee5abfe5b9beb2;
  local_50 = 0xe5e84bbea0a3a5ba;
  uStack_38 = 0x59a2aaa5a1fb;
  uStack_40 = 0xffe656b9a4a5a5a8;
  local_32 = 0xf7a9;
  uStack_30 = 0x3fa9a0bbb8ba;
  if (((DAT_0093df88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093df88), iVar2 != 0)) {
    FUN_002e1934(&DAT_00940036,&local_50);
    __cxa_atexit(FUN_002e1a74,&DAT_00940036,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093df88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e1934 | FUN_002e1934 */

void FUN_002e1934(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e1a74 | FUN_002e1a74 */

void FUN_002e1a74(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e1a88 | FUN_002e1a88 */

void FUN_002e1a88(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xcd;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x3f;
    param_1[1] = param_1[1] ^ 0x91893fcdc5d7d1db;
    *param_1 = *param_1 ^ 0x91893fcdc5d7d1db;
    param_1[3] = param_1[3] ^ 0x91893fcdc5d7d1db;
    param_1[2] = param_1[2] ^ 0x91893fcdc5d7d1db;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xc5d7d1db;
  }
  return;
}


/* ELF VA 0x001e1aec | FUN_002e1aec */

void FUN_002e1aec(void)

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
  uStack_48 = 0xa0d2f0bf9fb14238;
  local_50 = 0xbdd4e1bedaab5930;
  uStack_38 = 0xa0d4f3edcbac4824;
  uStack_40 = 0xb8d0e7edcdba5922;
  local_30 = 0xbfbb483d;
  if (((DAT_0093dfa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dfa0), iVar2 != 0)) {
    FUN_002e1bd4(&DAT_0093fe4e,&local_50);
    __cxa_atexit(FUN_002e1d04,&DAT_0093fe4e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dfa0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e1bd4 | FUN_002e1bd4 */

void FUN_002e1bd4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e1d04 | FUN_002e1d04 */

void FUN_002e1d04(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e1d18 | FUN_002e1d18 */

void FUN_002e1d18(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xc9b595cdbfdf2d51;
    *param_1 = *param_1 ^ 0xc9b595cdbfdf2d51;
    param_1[3] = param_1[3] ^ 0xc9b595cdbfdf2d51;
    param_1[2] = param_1[2] ^ 0xc9b595cdbfdf2d51;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xbfdf2d51;
  }
  return;
}


/* ELF VA 0x001e1d60 | FUN_002e1d60 */

void FUN_002e1d60(void)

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
  uStack_48 = 0x560e7cab4de502ae;
  local_50 = 0x4b086daa08ff19a6;
  uStack_38 = 0xbc1ee502b7;
  uStack_40 = 0x4c0c6bf91fee19b4;
  local_33 = 0x5e0f39;
  uStack_30 = 0xd909ee01ae;
  if (((DAT_0093dfb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dfb8), iVar2 != 0)) {
    FUN_002e1e44(&DAT_0093ff9d,&local_50);
    __cxa_atexit(FUN_002e1f7c,&DAT_0093ff9d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dfb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e1e44 | FUN_002e1e44 */

void FUN_002e1e44(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e1f7c | FUN_002e1f7c */

void FUN_002e1f7c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e1f90 | FUN_002e1f90 */

void FUN_002e1f90(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xd9;
    param_1[1] = param_1[1] ^ 0x3f6919d96d8b6dc7;
    *param_1 = *param_1 ^ 0x3f6919d96d8b6dc7;
    param_1[3] = param_1[3] ^ 0x3f6919d96d8b6dc7;
    param_1[2] = param_1[2] ^ 0x3f6919d96d8b6dc7;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x6d8b6dc7;
  }
  return;
}


/* ELF VA 0x001e1fe8 | FUN_002e1fe8 */

void FUN_002e1fe8(void)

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
  uStack_48 = 0x64b66643d37d5c7e;
  local_50 = 0x79b0774296674776;
  uStack_38 = 0x2354807d5c67;
  uStack_40 = 0x7eb4711181764764;
  local_32 = 0x63b8;
  uStack_30 = 0x3559a7f5261;
  if (((DAT_0093dfd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dfd0), iVar2 != 0)) {
    FUN_002e20cc(&DAT_0094005d,&local_50);
    __cxa_atexit(FUN_002e220c,&DAT_0094005d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dfd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e20cc | FUN_002e20cc */

void FUN_002e20cc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e220c | FUN_002e220c */

void FUN_002e220c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e2220 | FUN_002e2220 */

void FUN_002e2220(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x31;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 3;
    param_1[1] = param_1[1] ^ 0xdd10331f3133317;
    *param_1 = *param_1 ^ 0xdd10331f3133317;
    param_1[3] = param_1[3] ^ 0xdd10331f3133317;
    param_1[2] = param_1[2] ^ 0xdd10331f3133317;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xf3133317;
  }
  return;
}


/* ELF VA 0x001e2284 | FUN_002e2284 */

void FUN_002e2284(void)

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
  uStack_48 = 0xc2d84656e1c9feca;
  local_50 = 0xda91555df680ebcc;
  uStack_38 = 0x56fa87e2cb;
  uStack_40 = 0x91df4e5ae788f5db;
  local_33 = 0xd29145;
  uStack_30 = 0x33ae8ce3c0;
  if (((DAT_0093dfe8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093dfe8), iVar2 != 0)) {
    FUN_002e2368(&DAT_0093ffc3,&local_50);
    __cxa_atexit(FUN_002e24a0,&DAT_0093ffc3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093dfe8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e2368 | FUN_002e2368 */

void FUN_002e2368(undefined1 *param_1,undefined1 *param_2)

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

