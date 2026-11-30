/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x001e24a0 | FUN_002e24a0 */

void FUN_002e24a0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e24b4 | FUN_002e24b4 */

void FUN_002e24b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x33;
    param_1[1] = param_1[1] ^ 0xb1b1213393e987af;
    *param_1 = *param_1 ^ 0xb1b1213393e987af;
    param_1[3] = param_1[3] ^ 0xb1b1213393e987af;
    param_1[2] = param_1[2] ^ 0xb1b1213393e987af;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x93e987af;
  }
  return;
}


/* ELF VA 0x001e2508 | FUN_002e2508 */

void FUN_002e2508(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2e40dd1c49ced8;
  local_40 = 0x473c51dc2653d5d0;
  uStack_31 = 0x27c4dc46;
  if (((DAT_0093e000 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e000), iVar2 != 0)) {
    FUN_002e25f0(&DAT_0093f36a,&local_40);
    __cxa_atexit(FUN_002e2698,&DAT_0093f36a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e000);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e25f0 | FUN_002e25f0 */

void FUN_002e25f0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e2698 | FUN_002e2698 */

void FUN_002e2698(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001e26a8 | FUN_002e26a8 */

void FUN_002e26a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xb1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xa1;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x27;
    param_1[1] = param_1[1] ^ 0x335d25af4327a1b1;
    *param_1 = *param_1 ^ 0x335d25af4327a1b1;
  }
  return;
}


/* ELF VA 0x001e2700 | FUN_002e2700 */

void FUN_002e2700(void)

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
  uStack_48 = 0xcaa689fbf6b6660;
  local_50 = 0xdb8799efa717d68;
  uStack_38 = 0x1cb5648cf9257d6a;
  uStack_40 = 0x1cb76382fc256c64;
  local_30 = 0x96d;
  if (((DAT_0093e018 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e018), iVar2 != 0)) {
    FUN_002e27e4(&DAT_0093fc38,&local_50);
    __cxa_atexit(FUN_002e2904,&DAT_0093fc38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e018);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e27e4 | FUN_002e27e4 */

void FUN_002e27e4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e2904 | FUN_002e2904 */

void FUN_002e2904(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e2918 | FUN_002e2918 */

void FUN_002e2918(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 9;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 9;
    param_1[1] = param_1[1] ^ 0x79d90ded9f050909;
    *param_1 = *param_1 ^ 0x79d90ded9f050909;
    param_1[3] = param_1[3] ^ 0x79d90ded9f050909;
    param_1[2] = param_1[2] ^ 0x79d90ded9f050909;
  }
  return;
}


/* ELF VA 0x001e2960 | FUN_002e2960 */

void FUN_002e2960(void)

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
  uStack_48 = 0x50e69c4d8f099e58;
  local_50 = 0x51f48d4cca138550;
  uStack_38 = 0x40f9905ec9478542;
  uStack_40 = 0x40e0885add47945c;
  local_30 = 0xf155;
  if (((DAT_0093e030 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e030), iVar2 != 0)) {
    FUN_002e2a44(&DAT_0093fc5b,&local_50);
    __cxa_atexit(FUN_002e2b64,&DAT_0093fc5b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e030);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e2a44 | FUN_002e2a44 */

void FUN_002e2a44(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e2b64 | FUN_002e2b64 */

void FUN_002e2b64(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e2b78 | FUN_002e2b78 */

void FUN_002e2b78(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x31;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xf1;
    param_1[1] = param_1[1] ^ 0x2595f93faf67f131;
    *param_1 = *param_1 ^ 0x2595f93faf67f131;
    param_1[3] = param_1[3] ^ 0x2595f93faf67f131;
    param_1[2] = param_1[2] ^ 0x2595f93faf67f131;
  }
  return;
}


/* ELF VA 0x001e2bc0 | FUN_002e2bc0 */

void FUN_002e2bc0(void)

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
  uStack_48 = 0xf8aae059d573dc82;
  local_50 = 0xf9b8f1589069c78a;
  uStack_38 = 0x8dbde0479c7cd5cb;
  uStack_40 = 0xebb6ea59853dd686;
  if (((DAT_0093e048 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e048), iVar2 != 0)) {
    FUN_002e2c9c(&DAT_0093fb4d,&local_50);
    __cxa_atexit(FUN_002e2dac,&DAT_0093fb4d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e048);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e2c9c | FUN_002e2c9c */

void FUN_002e2c9c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e2dac | FUN_002e2dac */

void FUN_002e2dac(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e2dbc | FUN_002e2dbc */

void FUN_002e2dbc(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x8dd9852bf51db3eb;
    *param_1 = *param_1 ^ 0x8dd9852bf51db3eb;
    param_1[3] = param_1[3] ^ 0x8dd9852bf51db3eb;
    param_1[2] = param_1[2] ^ 0x8dd9852bf51db3eb;
  }
  return;
}


/* ELF VA 0x001e2de8 | FUN_002e2de8 */

void FUN_002e2de8(void)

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
  uStack_48 = 0xe6c6e299cf7f0032;
  local_50 = 0xe7d4f3988a651b3a;
  uStack_38 = 0xf6d9ee8a89311b28;
  uStack_40 = 0xf6c0f68e9d310a36;
  local_30 = 0x6f3f;
  if (((DAT_0093e060 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e060), iVar2 != 0)) {
    FUN_002e2ecc(&DAT_0093fc7e,&local_50);
    __cxa_atexit(FUN_002e2fec,&DAT_0093fc7e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e060);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e2ecc | FUN_002e2ecc */

void FUN_002e2ecc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e2fec | FUN_002e2fec */

void FUN_002e2fec(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e3000 | FUN_002e3000 */

void FUN_002e3000(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x5b;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x6f;
    param_1[1] = param_1[1] ^ 0x93b587ebef116f5b;
    *param_1 = *param_1 ^ 0x93b587ebef116f5b;
    param_1[3] = param_1[3] ^ 0x93b587ebef116f5b;
    param_1[2] = param_1[2] ^ 0x93b587ebef116f5b;
  }
  return;
}


/* ELF VA 0x001e304c | FUN_002e304c */

void FUN_002e304c(void)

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
  uStack_48 = 0xc280c14393fab8;
  local_50 = 0x21d091c00689e1b0;
  uStack_39 = 0xb181d6178ffaa125;
  uStack_41 = 0x20;
  uStack_40 = 0xc496dd16ddf0bc;
  if (((DAT_0093e078 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e078), iVar2 != 0)) {
    FUN_002e3130(&DAT_0093fa2a,&local_50);
    __cxa_atexit(FUN_002e3238,&DAT_0093fa2a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e078);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e3130 | FUN_002e3130 */

void FUN_002e3130(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e3238 | FUN_002e3238 */

void FUN_002e3238(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e324c | FUN_002e324c */

void FUN_002e324c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0x55b1e5b363fd95d1;
    *param_1 = *param_1 ^ 0x55b1e5b363fd95d1;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xb3;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xe5;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xb1;
    param_1[2] = param_1[2] ^ 0x55b1e5b363fd95d1;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x63fd95d1;
  }
  return;
}


/* ELF VA 0x001e32d4 | FUN_002e32d4 */

void FUN_002e32d4(void)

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
  uStack_48 = 0x247216153db5e65a;
  local_50 = 0x2560071478affd52;
  uStack_38 = 0x30771d0e3dbefa5d;
  uStack_40 = 0x3e7100026ffbec5e;
  local_30 = 0x1dbfe05f;
  if (((DAT_0093e090 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e090), iVar2 != 0)) {
    FUN_002e33bc(&DAT_0093fe73,&local_50);
    __cxa_atexit(FUN_002e34ec,&DAT_0093fe73,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e090);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e33bc | FUN_002e33bc */

void FUN_002e33bc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e34ec | FUN_002e34ec */

void FUN_002e34ec(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e3500 | FUN_002e3500 */

void FUN_002e3500(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x510173671ddb8933;
    *param_1 = *param_1 ^ 0x510173671ddb8933;
    param_1[3] = param_1[3] ^ 0x510173671ddb8933;
    param_1[2] = param_1[2] ^ 0x510173671ddb8933;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1ddb8933;
  }
  return;
}


/* ELF VA 0x001e3548 | FUN_002e3548 */

void FUN_002e3548(void)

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
  uStack_48 = 0x54340aeda7c92446;
  local_50 = 0x55261bece2d33f4e;
  uStack_38 = 0x403101f6a7c23841;
  uStack_40 = 0x4e371cfaf5872e42;
  local_30 = 0x87c32243;
  if (((DAT_0093e0a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e0a8), iVar2 != 0)) {
    FUN_002e3630(&DAT_0093fe98,&local_50);
    __cxa_atexit(FUN_002e3760,&DAT_0093fe98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e0a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e3630 | FUN_002e3630 */

void FUN_002e3630(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e3760 | FUN_002e3760 */

void FUN_002e3760(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e3774 | FUN_002e3774 */

void FUN_002e3774(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x21476f9f87a74b2f;
    *param_1 = *param_1 ^ 0x21476f9f87a74b2f;
    param_1[3] = param_1[3] ^ 0x21476f9f87a74b2f;
    param_1[2] = param_1[2] ^ 0x21476f9f87a74b2f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x87a74b2f;
  }
  return;
}


/* ELF VA 0x001e37bc | FUN_002e37bc */

void FUN_002e37bc(void)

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
  uStack_38 = 0x550863007;
  local_40 = 0xf7707b564c972f46;
  uStack_33 = 0xf87b7a;
  uStack_30 = 0x2547943449;
  if (((DAT_0093e0c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e0c0), iVar2 != 0)) {
    FUN_002e38a0(&DAT_0093f4c5,&local_40);
    __cxa_atexit(FUN_002e3958,&DAT_0093f4c5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e0c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e38a0 | FUN_002e38a0 */

void FUN_002e38a0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e3958 | FUN_002e3958 */

void FUN_002e3958(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x001e3968 | FUN_002e3968 */

void FUN_002e3968(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x25;
    param_1[1] = param_1[1] ^ 0x93150f2529e35b27;
    *param_1 = *param_1 ^ 0x93150f2529e35b27;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x29e35b27;
  }
  return;
}


/* ELF VA 0x001e39bc | FUN_002e39bc */

void FUN_002e39bc(void)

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
  uStack_48 = 0x4a34;
  local_50 = 0x4180c9da8e6d513c;
  uStack_3e = 0x25395088d3cc8f39;
  uStack_46 = 0x4092d8dbcb77;
  uStack_40 = 0x4030;
  if (((DAT_0093e0d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e0d8), iVar2 != 0)) {
    FUN_002e3aa0(&DAT_0093f710,&local_50);
    __cxa_atexit(FUN_002e3b80,&DAT_0093f710,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e0d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e3aa0 | FUN_002e3aa0 */

void FUN_002e3aa0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e3b80 | FUN_002e3b80 */

void FUN_002e3b80(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e3b94 | FUN_002e3b94 */

void FUN_002e3b94(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x5d;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x25;
    param_1[1] = param_1[1] ^ 0x35e1bda9eb19255d;
    *param_1 = *param_1 ^ 0x35e1bda9eb19255d;
    param_1[2] = param_1[2] ^ 0x35e1bda9eb19255d;
  }
  return;
}


/* ELF VA 0x001e3bf0 | FUN_002e3bf0 */

void FUN_002e3bf0(void)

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
  uStack_48 = 0x824868ff4d81cc32;
  local_50 = 0x835a79fe089bd73a;
  uStack_38 = 0xf7536ef90c82d032;
  uStack_40 = 0x9a1b74e806cfc636;
  if (((DAT_0093e0f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e0f0), iVar2 != 0)) {
    FUN_002e3ccc(&DAT_0093fb6e,&local_50);
    __cxa_atexit(FUN_002e3ddc,&DAT_0093fb6e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e0f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e3ccc | FUN_002e3ccc */

void FUN_002e3ccc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e3ddc | FUN_002e3ddc */

void FUN_002e3ddc(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e3dec | FUN_002e3dec */

void FUN_002e3dec(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xf73b0d8d6defa35b;
    *param_1 = *param_1 ^ 0xf73b0d8d6defa35b;
    param_1[3] = param_1[3] ^ 0xf73b0d8d6defa35b;
    param_1[2] = param_1[2] ^ 0xf73b0d8d6defa35b;
  }
  return;
}


/* ELF VA 0x001e3e18 | FUN_002e3e18 */

void FUN_002e3e18(void)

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
  uStack_48 = 0x31;
  local_50 = 0xe850de873e5afd20;
  uStack_3f = 0x45f07bd281254cf7;
  uStack_47 = 0xd66bde81384ce7;
  uStack_40 = 0x2c;
  if (((DAT_0093e108 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e108), iVar2 != 0)) {
    FUN_002e3efc(&DAT_0093f674,&local_50);
    __cxa_atexit(FUN_002e3fd4,&DAT_0093f674,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e108);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e3efc | FUN_002e3efc */

void FUN_002e3efc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e3fd4 | FUN_002e3fd4 */

void FUN_002e3fd4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e3fe8 | FUN_002e3fe8 */

void FUN_002e3fe8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x45;
    param_1[1] = param_1[1] ^ 0x890fbbf54b299345;
    *param_1 = *param_1 ^ 0x890fbbf54b299345;
    param_1[2] = param_1[2] ^ 0x890fbbf54b299345;
  }
  return;
}


/* ELF VA 0x001e4034 | FUN_002e4034 */

void FUN_002e4034(void)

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
  uStack_58 = 0x305852f3edcfba64;
  local_60 = 0x3b5201b6f5c0ab7e;
  uStack_48 = 0x1145bfeccebc2d;
  uStack_50 = 0x2e544af3fecfb663;
  uStack_39 = 0x3145b6fac0b37d32;
  local_41 = 0x39;
  uStack_40 = 0x4301b6fb81ab62;
  if (((DAT_0093e120 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e120), iVar2 != 0)) {
    FUN_002e4118(&DAT_00940318,&local_60);
    __cxa_atexit(FUN_002e42a0,&DAT_00940318,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e120);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e4118 | FUN_002e4118 */

void FUN_002e4118(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e42a0 | FUN_002e42a0 */

void FUN_002e42a0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e42b4 | FUN_002e42b4 */

void FUN_002e42b4(void)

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
  uStack_48 = 0x6396cfe8c1ac48;
  local_50 = 0x3a6385cfe4c6a742;
  uStack_39 = 0x4394cde3cea74828;
  uStack_41 = 0x22;
  uStack_40 = 0x3590cff48fb244;
  if (((DAT_0093e138 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e138), iVar2 != 0)) {
    FUN_002e4398(&DAT_0093fa4a,&local_50);
    __cxa_atexit(FUN_002e44a0,&DAT_0093fa4a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e138);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e4398 | FUN_002e4398 */

void FUN_002e4398(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e44a0 | FUN_002e44a0 */

void FUN_002e44a0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e44b4 | FUN_002e44b4 */

void FUN_002e44b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    param_1[1] = param_1[1] ^ 0x4943f1a181afcb21;
    *param_1 = *param_1 ^ 0x4943f1a181afcb21;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xa1;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xf1;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x43;
    param_1[2] = param_1[2] ^ 0x4943f1a181afcb21;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x81afcb21;
  }
  return;
}


/* ELF VA 0x001e4538 | FUN_002e4538 */

void FUN_002e4538(void)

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
  uStack_48 = 0xd6fd462d608662af;
  local_50 = 0xdafb462a798f6efc;
  uStack_38 = 0xff463378c978ea;
  uStack_40 = 0xd4a95e29648568ed;
  local_31 = 0xde;
  uStack_30 = 0x8942316f886de6;
  if (((DAT_0093e150 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e150), iVar2 != 0)) {
    FUN_002e461c(&DAT_009400d4,&local_50);
    __cxa_atexit(FUN_002e4764,&DAT_009400d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e150);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e461c | FUN_002e461c */

void FUN_002e461c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e4764 | FUN_002e4764 */

void FUN_002e4764(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e4778 | FUN_002e4778 */

void FUN_002e4778(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x5d;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x27;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x89;
    param_1[1] = param_1[1] ^ 0xbf89275d0de9018f;
    *param_1 = *param_1 ^ 0xbf89275d0de9018f;
    param_1[3] = param_1[3] ^ 0xbf89275d0de9018f;
    param_1[2] = param_1[2] ^ 0xbf89275d0de9018f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xde9018f;
  }
  return;
}


/* ELF VA 0x001e47f0 | FUN_002e47f0 */

void FUN_002e47f0(void)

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
  uStack_58 = 0x8207ee2739b12068;
  local_60 = 0x8818ff637ca82464;
  uStack_48 = 0x19e86377aa3562;
  uStack_50 = 0x8e06ab3176e52060;
  uStack_39 = 0x71ee2f7ba4296a8a;
  local_41 = 0x8e;
  uStack_40 = 0x7ea2d6ce52e60;
  if (((DAT_0093e168 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e168), iVar2 != 0)) {
    FUN_002e48d4(&DAT_00940348,&local_60);
    __cxa_atexit(FUN_002e4a5c,&DAT_00940348,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e168);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e48d4 | FUN_002e48d4 */

void FUN_002e48d4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e4a5c | FUN_002e4a5c */

void FUN_002e4a5c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e4a70 | FUN_002e4a70 */

void FUN_002e4a70(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e4a88("basic_string");
}


/* ELF VA 0x001e4a88 | FUN_002e4a88 */

void FUN_002e4a88(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086ac5c(0x10);
  FUN_002e4adc(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_0087b310,FUN_00850ec0);
}


/* ELF VA 0x001e4adc | FUN_002e4adc */

void FUN_002e4adc(undefined8 *param_1)

{
  FUN_00825690();
  *param_1 = &PTR_FUN_0087b2f8;
  return;
}


/* ELF VA 0x001e4b14 | FUN_002e4b14 */

void FUN_002e4b14(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("basic_string");
}


/* ELF VA 0x001e4b2c | FUN_002e4b2c */

void FUN_002e4b2c(void)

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
  uStack_48 = 0xf914953627b78e34;
  local_50 = 0xf418857f62ae8a38;
  uStack_38 = 0xf21d933e6baa8a29;
  uStack_40 = 0xf61f847f7eb7822b;
  local_30 = 0x5f;
  if (((DAT_0093e180 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e180), iVar2 != 0)) {
    FUN_002e4c10(&DAT_0093fbd1,&local_50);
    __cxa_atexit(FUN_002e4d28,&DAT_0093fbd1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e180);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e4c10 | FUN_002e4c10 */

void FUN_002e4c10(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e4d28 | FUN_002e4d28 */

void FUN_002e4d28(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e4d3c | FUN_002e4d3c */

void FUN_002e4d3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x5f;
    param_1[1] = param_1[1] ^ 0x9771f15f07c3eb5f;
    *param_1 = *param_1 ^ 0x9771f15f07c3eb5f;
    param_1[3] = param_1[3] ^ 0x9771f15f07c3eb5f;
    param_1[2] = param_1[2] ^ 0x9771f15f07c3eb5f;
  }
  return;
}


/* ELF VA 0x001e4d78 | FUN_002e4d78 */

void FUN_002e4d78(void)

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
  uStack_48 = 0xabfc36;
  local_50 = 0x46c8d1430eb2f83a;
  uStack_3d = 0xdffd3849c8c4054b;
  uStack_45 = 0x4bcfca004b;
  uStack_40 = 0xabfa38;
  if (((DAT_0093e198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e198), iVar2 != 0)) {
    FUN_002e4e5c(&DAT_0093f746,&local_50);
    __cxa_atexit(FUN_002e4f44,&DAT_0093f746,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e198);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e4e5c | FUN_002e4e5c */

void FUN_002e4e5c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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


/* ELF VA 0x001e4f44 | FUN_002e4f44 */

void FUN_002e4f44(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e4f58 | FUN_002e4f58 */

void FUN_002e4f58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x5d;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x99;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xdf;
    param_1[1] = param_1[1] ^ 0x25a1a5636bdf995d;
    *param_1 = *param_1 ^ 0x25a1a5636bdf995d;
    param_1[2] = param_1[2] ^ 0x25a1a5636bdf995d;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x001e4fbc | FUN_002e4fbc */

void FUN_002e4fbc(void)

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
  uStack_48 = 0xa16e82;
  local_50 = 0xd4c8f5fdaab86a8e;
  uStack_3d = 0xd56f8cdbc8e0bbef;
  uStack_45 = 0xc2d0e4afef;
  uStack_40 = 0xa1788c;
  if (((DAT_0093e1b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e1b0), iVar2 != 0)) {
    FUN_002e50a0(&DAT_0093f762,&local_50);
    __cxa_atexit(FUN_002e5188,&DAT_0093f762,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e1b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e50a0 | FUN_002e50a0 */

void FUN_002e50a0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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


/* ELF VA 0x001e5188 | FUN_002e5188 */

void FUN_002e5188(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e519c | FUN_002e519c */

void FUN_002e519c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xe9;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xb;
    param_1[1] = param_1[1] ^ 0xb7a181ddcfd50be9;
    *param_1 = *param_1 ^ 0xb7a181ddcfd50be9;
    param_1[2] = param_1[2] ^ 0xb7a181ddcfd50be9;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xd5;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x001e5208 | FUN_002e5208 */

void FUN_002e5208(void)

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
  uStack_48 = 0xff4b5ca8;
  local_50 = 0x8e22ffd3ba5258a4;
  uStack_3c = 0xdf5b5caf842aedd3;
  uStack_44 = 0x9d38ee81;
  uStack_40 = 0xba4c57ac;
  if (((DAT_0093e1c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e1c8), iVar2 != 0)) {
    FUN_002e52ec(&DAT_0093f7f0,&local_50);
    __cxa_atexit(FUN_002e53dc,&DAT_0093f7f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e1c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e52ec | FUN_002e52ec */

void FUN_002e52ec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e53dc | FUN_002e53dc */

void FUN_002e53dc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e53f0 | FUN_002e53f0 */

void FUN_002e53f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xed4b8bf3df3f39c3;
    *param_1 = *param_1 ^ 0xed4b8bf3df3f39c3;
    param_1[2] = param_1[2] ^ 0xed4b8bf3df3f39c3;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xdf3f39c3;
  }
  return;
}


/* ELF VA 0x001e5448 | FUN_002e5448 */

void FUN_002e5448(void)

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
  uStack_48 = 0xc77da9aef2;
  local_50 = 0xbeeca39538b0aafe;
  uStack_3b = 0xb539b4a7f8abebbe;
  uStack_43 = 0xadf6b2;
  uStack_40 = 0x9538aea5f6;
  if (((DAT_0093e1e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e1e0), iVar2 != 0)) {
    FUN_002e552c(&DAT_0093f8f9,&local_50);
    __cxa_atexit(FUN_002e5624,&DAT_0093f8f9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e1e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e552c | FUN_002e552c */

void FUN_002e552c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e5624 | FUN_002e5624 */

void FUN_002e5624(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e5638 | FUN_002e5638 */

void FUN_002e5638(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xdd85d7b55dddcb99;
    *param_1 = *param_1 ^ 0xdd85d7b55dddcb99;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xb5;
    param_1[2] = param_1[2] ^ 0xdd85d7b55dddcb99;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x5dddcb99;
  }
  return;
}


/* ELF VA 0x001e56a0 | FUN_002e56a0 */

void FUN_002e56a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7dce2f9189e690;
  local_40 = 0x7e7adf6bd490e29c;
  uStack_31 = 0xfde79e74;
  if (((DAT_0093e1f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e1f8), iVar2 != 0)) {
    FUN_002e5788(&DAT_0093f37e,&local_40);
    __cxa_atexit(FUN_002e5830,&DAT_0093f37e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e1f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e5788 | FUN_002e5788 */

void FUN_002e5788(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e5830 | FUN_002e5830 */

void FUN_002e5830(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001e5840 | FUN_002e5840 */

void FUN_002e5840(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xfb;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x83;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xfd;
    param_1[1] = param_1[1] ^ 0x1d13ab4bb1fd83fb;
    *param_1 = *param_1 ^ 0x1d13ab4bb1fd83fb;
  }
  return;
}


/* ELF VA 0x001e588c | FUN_002e588c */

void FUN_002e588c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x453c5793cad7bdce;
  local_40 = 0x4032499de2efbcec;
  local_30 = 0xa3e8bcc2;
  if (((DAT_0093e2a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e2a0), iVar2 != 0)) {
    FUN_002e5974(&DAT_0093f46f,&local_40);
    __cxa_atexit(FUN_002e5a24,&DAT_0093f46f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e2a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e5974 | FUN_002e5974 */

void FUN_002e5974(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e5a24 | FUN_002e5a24 */

void FUN_002e5a24(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001e5a34 | FUN_002e5a34 */

void FUN_002e5a34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x375d25f1a39bd9ab;
    *param_1 = *param_1 ^ 0x375d25f1a39bd9ab;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xa39bd9ab;
  }
  return;
}


/* ELF VA 0x001e5a78 | FUN_002e5a78 */

void FUN_002e5a78(void)

{
  int iVar1;
  
  if (((DAT_0093e2b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e2b8), iVar1 != 0)) {
    DAT_0093ed38 = 1;
    DAT_0093ed30 = 0x37294694cdf5b6c8;
    __cxa_atexit(FUN_002e5b1c,&DAT_0093ed30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e2b8);
    return;
  }
  return;
}


/* ELF VA 0x001e5af4 | FUN_002e5af4 */

void FUN_002e5af4(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x375d25f1a39bd9ab;
  }
  return;
}


/* ELF VA 0x001e5b1c | FUN_002e5b1c */

void FUN_002e5b1c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001e5b28 | FUN_002e5b28 */

void FUN_002e5b28(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x34449783efbace;
  local_40 = 0x59334a9283ebbadf;
  uStack_31 = 0x9bbdce5b;
  if (((DAT_0093e2d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e2d0), iVar2 != 0)) {
    FUN_002e5c10(&DAT_0093f3a6,&local_40);
    __cxa_atexit(FUN_002e5cb8,&DAT_0093f3a6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e2d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e5c10 | FUN_002e5c10 */

void FUN_002e5c10(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e5cb8 | FUN_002e5cb8 */

void FUN_002e5cb8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001e5cc8 | FUN_002e5cc8 */

void FUN_002e5cc8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xab;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xd9;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x9b;
    param_1[1] = param_1[1] ^ 0x375d25f1a39bd9ab;
    *param_1 = *param_1 ^ 0x375d25f1a39bd9ab;
  }
  return;
}


/* ELF VA 0x001e5d20 | FUN_002e5d20 */

void FUN_002e5d20(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x70c779d0ca73394;
  local_40 = 0x2026993249f32b6;
  local_30 = 0x65983298;
  if (((DAT_0093e2e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e2e8), iVar2 != 0)) {
    FUN_002e5e08(&DAT_0093f484,&local_40);
    __cxa_atexit(FUN_002e5eb8,&DAT_0093f484,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e2e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e5e08 | FUN_002e5e08 */

void FUN_002e5e08(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e5eb8 | FUN_002e5eb8 */

void FUN_002e5eb8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001e5ec8 | FUN_002e5ec8 */

void FUN_002e5ec8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x756d05ff65eb57f1;
    *param_1 = *param_1 ^ 0x756d05ff65eb57f1;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x65eb57f1;
  }
  return;
}


/* ELF VA 0x001e5f0c | FUN_002e5f0c */

void FUN_002e5f0c(void)

{
  int iVar1;
  
  if (((DAT_0093e300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e300), iVar1 != 0)) {
    DAT_0093ed48 = 1;
    DAT_0093ed40 = 0x7519669a0b853892;
    __cxa_atexit(FUN_002e5fb0,&DAT_0093ed40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e300);
    return;
  }
  return;
}


/* ELF VA 0x001e5f88 | FUN_002e5f88 */

void FUN_002e5f88(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x756d05ff65eb57f1;
  }
  return;
}


/* ELF VA 0x001e5fb0 | FUN_002e5fb0 */

void FUN_002e5fb0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001e5fbc | FUN_002e5fbc */

void FUN_002e5fbc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1419769a459f3494;
  local_40 = 0x1b036a9c459b3485;
  local_30 = 0x7509609716823b93;
  if (((DAT_0093e318 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e318), iVar2 != 0)) {
    FUN_002e60a0(&DAT_0093f5f3,&local_40);
    __cxa_atexit(FUN_002e6170,&DAT_0093f5f3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e318);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e60a0 | FUN_002e60a0 */

void FUN_002e60a0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e6170 | FUN_002e6170 */

void FUN_002e6170(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e6180 | FUN_002e6180 */

void FUN_002e6180(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x756d05ff65eb57f1;
    *param_1 = *param_1 ^ 0x756d05ff65eb57f1;
    param_1[2] = param_1[2] ^ 0x756d05ff65eb57f1;
  }
  return;
}


/* ELF VA 0x001e61bc | FUN_002e61bc */

void FUN_002e61bc(undefined8 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)*param_1;
  if (pbVar2 == (byte *)0x0) {
    return;
  }
  pbVar1 = (byte *)param_1[1];
  pbVar3 = pbVar2;
  if (pbVar1 != pbVar2) {
    do {
      pbVar3 = pbVar1 + -0x18;
      if ((*pbVar3 & 1) != 0) {
        free(*(void **)(pbVar1 + -8));
      }
      pbVar1 = pbVar3;
    } while (pbVar3 != pbVar2);
    pbVar3 = (byte *)*param_1;
  }
  param_1[1] = pbVar2;
  free(pbVar3);
  return;
}


/* ELF VA 0x001e6244 | FUN_002e6244 */

void FUN_002e6244(long *param_1,byte *param_2,byte *param_3,ulong param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  byte *pbVar4;
  undefined8 uVar5;
  undefined8 *local_88;
  undefined8 *local_80;
  long *local_78;
  undefined1 local_70;
  long *local_68;
  undefined8 **ppuStack_60;
  undefined8 **local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = 0;
  local_78 = param_1;
  if (param_4 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_4) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
        uVar3 = FUN_002e6450(param_1);
        FUN_002e63b8(&local_78);
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar3);
        }
      }
      goto LAB_002e63b4;
    }
    local_80 = (undefined8 *)FUN_0086ab34(param_4 * 0x18);
    *param_1 = (long)local_80;
    param_1[1] = (long)local_80;
    local_50 = 0;
    local_68 = param_1 + 2;
    *local_68 = (long)(local_80 + param_4 * 3);
    ppuStack_60 = &local_88;
    local_58 = &local_80;
    local_88 = local_80;
    for (; param_2 != param_3; param_2 = param_2 + 0x18) {
      while ((*param_2 & 1) == 0) {
        pbVar4 = param_2 + 0x18;
        uVar5 = *(undefined8 *)(param_2 + 8);
        uVar3 = *(undefined8 *)param_2;
        local_80[2] = *(undefined8 *)(param_2 + 0x10);
        puVar2 = local_80 + 3;
        local_80[1] = uVar5;
        *local_80 = uVar3;
        param_2 = pbVar4;
        local_80 = puVar2;
        if (pbVar4 == param_3) goto LAB_002e6334;
      }
      FUN_002f188c(local_80,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      local_80 = local_80 + 3;
    }
LAB_002e6334:
    param_1[1] = (long)local_80;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_002e63b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e63b8 | FUN_002e63b8 */

void FUN_002e63b8(undefined8 *param_1)

{
  byte *pbVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    puVar2 = (undefined8 *)*param_1;
    pbVar3 = (byte *)*puVar2;
    if (pbVar3 != (byte *)0x0) {
      pbVar1 = (byte *)puVar2[1];
      pbVar4 = pbVar3;
      if (pbVar1 != pbVar3) {
        do {
          pbVar4 = pbVar1 + -0x18;
          if ((*pbVar4 & 1) != 0) {
            free(*(void **)(pbVar1 + -8));
          }
          pbVar1 = pbVar4;
        } while (pbVar4 != pbVar3);
        pbVar4 = *(byte **)*param_1;
      }
      puVar2[1] = pbVar3;
      free(pbVar4);
      return;
    }
  }
  return;
}


/* ELF VA 0x001e6450 | FUN_002e6450 */

void FUN_002e6450(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x001e6468 | FUN_002e6468 */

void FUN_002e6468(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    pbVar2 = (byte *)**(undefined8 **)(param_1 + 8);
    pbVar3 = (byte *)**(undefined8 **)(param_1 + 0x10);
    while (pbVar1 = pbVar3, pbVar1 != pbVar2) {
      pbVar3 = pbVar1 + -0x18;
      if ((*pbVar3 & 1) != 0) {
        free(*(void **)(pbVar1 + -8));
      }
    }
    return;
  }
  return;
}


/* ELF VA 0x001e64d4 | FUN_002e64d4 */

void FUN_002e64d4(void)

{
  int iVar1;
  
  if (((DAT_0093e330 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e330), iVar1 != 0)) {
    DAT_0093f07e = 1;
    DAT_0093f070 = 0xd2d0dba584174a5e;
    DAT_0093f078 = 0xa8027f6d;
    DAT_0093f07c = 0xbda8;
    __cxa_atexit(FUN_002e65c4,&DAT_0093f070,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e330);
    return;
  }
  return;
}


/* ELF VA 0x001e6564 | FUN_002e6564 */

void FUN_002e6564(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xbd;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc3;
    *param_1 = *param_1 ^ 0xb7a3bdc3cb632f19;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xcb632f19;
  }
  return;
}


/* ELF VA 0x001e65c4 | FUN_002e65c4 */

void FUN_002e65c4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001e65d4 | FUN_002e65d4 */

void FUN_002e65d4(void)

{
  int iVar1;
  
  if (((DAT_0093e348 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e348), iVar1 != 0)) {
    DAT_0093ed58 = 1;
    DAT_0093ed50 = 0xb7d7dea6a50d407a;
    __cxa_atexit(FUN_002e6678,&DAT_0093ed50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e348);
    return;
  }
  return;
}


/* ELF VA 0x001e6650 | FUN_002e6650 */

void FUN_002e6650(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xb7a3bdc3cb632f19;
  }
  return;
}


/* ELF VA 0x001e6678 | FUN_002e6678 */

void FUN_002e6678(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001e6684 | FUN_002e6684 */

void FUN_002e6684(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xcadca5eb174c7c;
  local_40 = 0xd9cdd2a0eb134c6d;
  uStack_31 = 0x634b7cdb;
  if (((DAT_0093e360 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e360), iVar2 != 0)) {
    FUN_002e676c(&DAT_0093f3ba,&local_40);
    __cxa_atexit(FUN_002e6814,&DAT_0093f3ba,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e360);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e676c | FUN_002e676c */

void FUN_002e676c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e6814 | FUN_002e6814 */

void FUN_002e6814(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001e6824 | FUN_002e6824 */

void FUN_002e6824(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x19;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x2f;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 99;
    param_1[1] = param_1[1] ^ 0xb7a3bdc3cb632f19;
    *param_1 = *param_1 ^ 0xb7a3bdc3cb632f19;
  }
  return;
}


/* ELF VA 0x001e687c | FUN_002e687c */

void FUN_002e687c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7216f9e35d2094;
  local_40 = 0x3d7518fce3592085;
  uStack_31 = 0x2927943f;
  if (((DAT_0093e378 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e378), iVar2 != 0)) {
    FUN_002e6964(&DAT_0093f3ce,&local_40);
    __cxa_atexit(FUN_002e6a0c,&DAT_0093f3ce,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e378);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e6964 | FUN_002e6964 */

void FUN_002e6964(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e6a0c | FUN_002e6a0c */

void FUN_002e6a0c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001e6a1c | FUN_002e6a1c */

void FUN_002e6a1c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xf1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x43;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x29;
    param_1[1] = param_1[1] ^ 0x531b779fc32943f1;
    *param_1 = *param_1 ^ 0x531b779fc32943f1;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x001e6a70 | FUN_002e6a70 */

void FUN_002e6a70(void)

{
  int iVar1;
  
  if (((DAT_0093e390 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e390), iVar1 != 0)) {
    DAT_0093f08e = 1;
    DAT_0093f080 = 0xb6700f1fd80b5004;
    DAT_0093f088 = 0xf41e6537;
    DAT_0093f08c = 0x6912;
    __cxa_atexit(FUN_002e6b64,&DAT_0093f080,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e390);
    return;
  }
  return;
}


/* ELF VA 0x001e6b00 | FUN_002e6b00 */

void FUN_002e6b00(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x79;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x69;
    *param_1 = *param_1 ^ 0xd3036979977f3543;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x977f3543;
  }
  return;
}


/* ELF VA 0x001e6b64 | FUN_002e6b64 */

void FUN_002e6b64(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001e6b74 | FUN_002e6b74 */

void FUN_002e6b74(void)

{
  int iVar1;
  
  if (((DAT_0093e3a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e3a8), iVar1 != 0)) {
    DAT_0093ed68 = 1;
    DAT_0093ed60 = 0xd3770a1cf9115a20;
    __cxa_atexit(FUN_002e6c18,&DAT_0093ed60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e3a8);
    return;
  }
  return;
}


/* ELF VA 0x001e6bf0 | FUN_002e6bf0 */

void FUN_002e6bf0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xd3036979977f3543;
  }
  return;
}


/* ELF VA 0x001e6c18 | FUN_002e6c18 */

void FUN_002e6c18(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001e6c24 | FUN_002e6c24 */

void FUN_002e6c24(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb2771a1cb70b5626;
  local_40 = 0xbd6d061ab70f5637;
  local_30 = 0xd3670c11e4165921;
  if (((DAT_0093e3c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e3c0), iVar2 != 0)) {
    FUN_002e6d08(&DAT_0093f610,&local_40);
    __cxa_atexit(FUN_002e6dd8,&DAT_0093f610,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e3c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e6d08 | FUN_002e6d08 */

void FUN_002e6d08(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e6dd8 | FUN_002e6dd8 */

void FUN_002e6dd8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e6de8 | FUN_002e6de8 */

void FUN_002e6de8(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xd3036979977f3543;
    *param_1 = *param_1 ^ 0xd3036979977f3543;
    param_1[2] = param_1[2] ^ 0xd3036979977f3543;
  }
  return;
}


/* ELF VA 0x001e6e24 | FUN_002e6e24 */

void FUN_002e6e24(void)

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
  uStack_38 = 0x51989478c0ec;
  local_40 = 0x54bd5a858868d6fa;
  uStack_32 = 0x41bd;
  uStack_30 = 0x3f939867dae8;
  if (((DAT_0093e3d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e3d8), iVar2 != 0)) {
    FUN_002e6f08(&DAT_0093f536,&local_40);
    __cxa_atexit(FUN_002e6fc8,&DAT_0093f536,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e3d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e6f08 | FUN_002e6f08 */

void FUN_002e6f08(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e6fc8 | FUN_002e6fc8 */

void FUN_002e6fc8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x001e6fd8 | FUN_002e6fd8 */

void FUN_002e6fd8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xf7;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x3f;
    param_1[1] = param_1[1] ^ 0x279d3ff7fd0bb389;
    *param_1 = *param_1 ^ 0x279d3ff7fd0bb389;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xfd0bb389;
  }
  return;
}


/* ELF VA 0x001e7034 | FUN_002e7034 */

void FUN_002e7034(void)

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
  uStack_48 = 0x8c2d26b4aa8f01;
  local_50 = 0xbc9f6832b4a9df08;
  uStack_39 = 0xed693abda8ce0bfd;
  uStack_41 = 0xba;
  uStack_40 = 0x99633abca4ca1f;
  if (((DAT_0093e3f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e3f0), iVar2 != 0)) {
    FUN_002e7118(&DAT_0093fa6a,&local_50);
    __cxa_atexit(FUN_002e7220,&DAT_0093fa6a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e3f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e7118 | FUN_002e7118 */

void FUN_002e7118(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e7220 | FUN_002e7220 */

void FUN_002e7220(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e7234 | FUN_002e7234 */

void FUN_002e7234(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0xdded0d5fd1c1af6d;
    *param_1 = *param_1 ^ 0xdded0d5fd1c1af6d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x5f;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xd;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xed;
    param_1[2] = param_1[2] ^ 0xdded0d5fd1c1af6d;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xd1c1af6d;
  }
  return;
}


/* ELF VA 0x001e72bc | FUN_002e72bc */

void FUN_002e72bc(void)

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
  uStack_38 = 0x66525964db;
  local_40 = 0x6b4b766644466ec7;
  uStack_33 = 0x2a5925;
  uStack_30 = 0x3555267dc;
  if (((DAT_0093e408 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e408), iVar2 != 0)) {
    FUN_002e73a0(&DAT_0093f4db,&local_40);
    __cxa_atexit(FUN_002e7458,&DAT_0093f4db,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e408);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e73a0 | FUN_002e73a0 */

void FUN_002e73a0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e7458 | FUN_002e7458 */

void FUN_002e7458(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x001e7468 | FUN_002e7468 */

void FUN_002e7468(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 3;
    param_1[1] = param_1[1] ^ 0x4b3f050331370bb5;
    *param_1 = *param_1 ^ 0x4b3f050331370bb5;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x31370bb5;
  }
  return;
}


/* ELF VA 0x001e74b8 | FUN_002e74b8 */

void FUN_002e74b8(void)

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
  uStack_48 = 0xa44361c461333487;
  local_50 = 0xb04c748b2539349a;
  uStack_38 = 0xb2496eca2777259a;
  uStack_40 = 0xb25076ce3377258c;
  local_30 = 0x518d;
  if (((DAT_0093e420 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e420), iVar2 != 0)) {
    FUN_002e759c(&DAT_0093fca1,&local_50);
    __cxa_atexit(FUN_002e76bc,&DAT_0093fca1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e420);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e759c | FUN_002e759c */

void FUN_002e759c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e76bc | FUN_002e76bc */

void FUN_002e76bc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e76d0 | FUN_002e76d0 */

void FUN_002e76d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xe9;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x51;
    param_1[1] = param_1[1] ^ 0xd72507ab415751e9;
    *param_1 = *param_1 ^ 0xd72507ab415751e9;
    param_1[3] = param_1[3] ^ 0xd72507ab415751e9;
    param_1[2] = param_1[2] ^ 0xd72507ab415751e9;
  }
  return;
}


/* ELF VA 0x001e771c | FUN_002e771c */

void FUN_002e771c(void)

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
  uStack_48 = 0x9bb32058;
  local_50 = 0xc311fa5bcda42059;
  uStack_3c = 0xbba32047cc16f35b;
  uStack_44 = 0xd504f009;
  uStack_40 = 0xdeb42b44;
  if (((DAT_0093e438 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e438), iVar2 != 0)) {
    FUN_002e7800(&DAT_0093f80d,&local_50);
    __cxa_atexit(FUN_002e78f0,&DAT_0093f80d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e438);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e7800 | FUN_002e7800 */

void FUN_002e7800(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e78f0 | FUN_002e78f0 */

void FUN_002e78f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e7904 | FUN_002e7904 */

void FUN_002e7904(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xa577957bbbc7452b;
    *param_1 = *param_1 ^ 0xa577957bbbc7452b;
    param_1[2] = param_1[2] ^ 0xa577957bbbc7452b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xbbc7452b;
  }
  return;
}


/* ELF VA 0x001e795c | FUN_002e795c */

void FUN_002e795c(void)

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
  uStack_48 = 0xc747b29169e809f0;
  local_50 = 0xc852fdd47eff06e7;
  uStack_38 = 0xc840bb9168fe09f8;
  uStack_40 = 0xd152b8c32df902e4;
  local_30 = 0xde902fb;
  if (((DAT_0093e450 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e450), iVar2 != 0)) {
    FUN_002e7a44(&DAT_0093febd,&local_50);
    __cxa_atexit(FUN_002e7b74,&DAT_0093febd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e450);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e7a44 | FUN_002e7a44 */

void FUN_002e7a44(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e7b74 | FUN_002e7b74 */

void FUN_002e7b74(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e7b88 | FUN_002e7b88 */

void FUN_002e7b88(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xa121ddb10d8d6797;
    *param_1 = *param_1 ^ 0xa121ddb10d8d6797;
    param_1[3] = param_1[3] ^ 0xa121ddb10d8d6797;
    param_1[2] = param_1[2] ^ 0xa121ddb10d8d6797;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xd8d6797;
  }
  return;
}


/* ELF VA 0x001e7bd0 | FUN_002e7bd0 */

void FUN_002e7bd0(void)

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
  uStack_38 = 0xd763bd16e2bd;
  local_40 = 0x85468537bb1cf9a8;
  uStack_32 = 0x904c;
  uStack_30 = 0xa526ba1dfeab;
  if (((LAB_0093e468 & 1) == 0) && (iVar2 = FUN_008508d4(&LAB_0093e468), iVar2 != 0)) {
    FUN_002e7cb4(&DAT_0093f54d,&local_40);
    __cxa_atexit(FUN_002e7d74,&DAT_0093f54d,&PTR_LOOP_008764b0);
    FUN_00850a04(&LAB_0093e468);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e7cb4 | FUN_002e7cb4 */

void FUN_002e7cb4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e7d74 | FUN_002e7d74 */

void FUN_002e7d74(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x001e7d84 | FUN_002e7d84 */

void FUN_002e7d84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x43;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xa5;
    param_1[1] = param_1[1] ^ 0xe329a543c97391db;
    *param_1 = *param_1 ^ 0xe329a543c97391db;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xc97391db;
  }
  return;
}


/* ELF VA 0x001e7de8 | FUN_002e7de8 */

void FUN_002e7de8(void)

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
  uStack_48 = 0xcd26;
  local_50 = 0x347d858e5731d821;
  uStack_3e = 0xb9202e7c828c5730;
  uStack_46 = 0x286b90840575;
  uStack_40 = 0xca2d;
  if (((DAT_0093e480 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e480), iVar2 != 0)) {
    FUN_002e7ecc(&DAT_0093f72b,&local_50);
    __cxa_atexit(FUN_002e7fac,&DAT_0093f72b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e480);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e7ecc | FUN_002e7ecc */

void FUN_002e7ecc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e7fac | FUN_002e7fac */

void FUN_002e7fac(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e7fc0 | FUN_002e7fc0 */

void FUN_002e7fc0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x43;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xb9;
    param_1[1] = param_1[1] ^ 0x471be3e17755b943;
    *param_1 = *param_1 ^ 0x471be3e17755b943;
    param_1[2] = param_1[2] ^ 0x471be3e17755b943;
  }
  return;
}


/* ELF VA 0x001e801c | FUN_002e801c */

void FUN_002e801c(void)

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
  uStack_48 = 0xcdf120;
  local_50 = 0x388f85deb389e427;
  uStack_3d = 0xeded312c8786ddb3;
  uStack_45 = 0x249990d4e1;
  uStack_40 = 0x88f62b;
  if (((DAT_0093e498 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e498), iVar2 != 0)) {
    FUN_002e8100(&DAT_0093f77e,&local_50);
    __cxa_atexit(FUN_002e81e8,&DAT_0093f77e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e498);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e8100 | FUN_002e8100 */

void FUN_002e8100(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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


/* ELF VA 0x001e81e8 | FUN_002e81e8 */

void FUN_002e81e8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e81fc | FUN_002e81fc */

void FUN_002e81fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x45;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x85;
    param_1[1] = param_1[1] ^ 0x4be9e3b193ed8545;
    *param_1 = *param_1 ^ 0x4be9e3b193ed8545;
    param_1[2] = param_1[2] ^ 0x4be9e3b193ed8545;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xed;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x001e8268 | FUN_002e8268 */

void FUN_002e8268(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfb462387ecc42a;
  local_40 = 0x2fb55722d4e1c124;
  uStack_31 = 0x87c32e36;
  if (((DAT_0093e4b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e4b0), iVar2 != 0)) {
    FUN_002e8350(&DAT_0093f3e2,&local_40);
    __cxa_atexit(FUN_002e83f8,&DAT_0093f3e2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e4b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e8350 | FUN_002e8350 */

void FUN_002e8350(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e83f8 | FUN_002e83f8 */

void FUN_002e83f8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001e8408 | FUN_002e8408 */

void FUN_002e8408(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x4b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xa7;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x87;
    param_1[1] = param_1[1] ^ 0x5f952347a787a74b;
    *param_1 = *param_1 ^ 0x5f952347a787a74b;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x001e845c | FUN_002e845c */

void FUN_002e845c(void)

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
  uStack_48 = 0x34db683cef3986;
  local_50 = 0xa07bf6732de878ae;
  uStack_39 = 0x5bd83e79a76ad0a5;
  uStack_41 = 0xeb;
  uStack_40 = 0x36c4693fbd7c86;
  if (((DAT_0093e4c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e4c8), iVar2 != 0)) {
    FUN_002e8540(&DAT_0093fa8a,&local_50);
    __cxa_atexit(FUN_002e8648,&DAT_0093fa8a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e4c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e8540 | FUN_002e8540 */

void FUN_002e8540(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e8648 | FUN_002e8648 */

void FUN_002e8648(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e865c | FUN_002e865c */

void FUN_002e865c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0x855bab1b599d19f5;
    *param_1 = *param_1 ^ 0x855bab1b599d19f5;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x1b;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xab;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x5b;
    param_1[2] = param_1[2] ^ 0x855bab1b599d19f5;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x599d19f5;
  }
  return;
}


/* ELF VA 0x001e86e4 | FUN_002e86e4 */

void FUN_002e86e4(void)

{
  int iVar1;
  
  if (((DAT_0093e4e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e4e0), iVar1 != 0)) {
    DAT_0093f09e = 1;
    DAT_0093f090 = 0xd0240d83248d8620;
    DAT_0093f098 = 0x898b313;
    DAT_0093f09c = 0x6b8e;
    __cxa_atexit(FUN_002e87d8,&DAT_0093f090,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e4e0);
    return;
  }
  return;
}


/* ELF VA 0x001e8774 | FUN_002e8774 */

void FUN_002e8774(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe5;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x6b;
    *param_1 = *param_1 ^ 0xb5576be56bf9e367;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x6bf9e367;
  }
  return;
}


/* ELF VA 0x001e87d8 | FUN_002e87d8 */

void FUN_002e87d8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001e87e8 | FUN_002e87e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002e87e8(void)

{
  int iVar1;
  
  if (((DAT_0093e4f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e4f8), iVar1 != 0)) {
    uRam000000000093f108 = 0x1c92c2e34453803;
    _DAT_0093f100 = 0x42e97538285f3c13;
    __cxa_atexit(FUN_002e88cc,&DAT_0093f100,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e4f8);
    return;
  }
  return;
}


/* ELF VA 0x001e885c | FUN_002e885c */

void FUN_002e885c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x5d;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xc9;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x11;
    *param_1 = *param_1 ^ 0x31c9115d41315977;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x41315977;
  }
  return;
}


/* ELF VA 0x001e88cc | FUN_002e88cc */

void FUN_002e88cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001e88dc | FUN_002e88dc */

void FUN_002e88dc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4bd24eb163d29839;
  local_40 = 0x5dd40de863c7863a;
  local_30 = 0x3bcf55f463c58e37;
  if (((DAT_0093e510 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e510), iVar2 != 0)) {
    FUN_002e89c0(&DAT_0093f629,&local_40);
    __cxa_atexit(FUN_002e8a90,&DAT_0093f629,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e510);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e89c0 | FUN_002e89c0 */

void FUN_002e89c0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e8a90 | FUN_002e8a90 */

void FUN_002e8a90(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e8aa0 | FUN_002e8aa0 */

void FUN_002e8aa0(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x3bbb2d9117b7eb5f;
    *param_1 = *param_1 ^ 0x3bbb2d9117b7eb5f;
    param_1[2] = param_1[2] ^ 0x3bbb2d9117b7eb5f;
  }
  return;
}


/* ELF VA 0x001e8adc | FUN_002e8adc */

void FUN_002e8adc(void)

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
  uStack_48 = 0x7838d8179a85d57c;
  local_50 = 0x5c7dcf0a8cc3f752;
  uStack_38 = 0x7430d203dfc9fe5e;
  uStack_40 = 0x7229d41d8f85e259;
  local_30 = 0x9149;
  if (((DAT_0093e528 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e528), iVar2 != 0)) {
    FUN_002e8bc0(&DAT_0093fcc4,&local_50);
    __cxa_atexit(FUN_002e8ce0,&DAT_0093fcc4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e528);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e8bc0 | FUN_002e8bc0 */

void FUN_002e8bc0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e8ce0 | FUN_002e8ce0 */

void FUN_002e8ce0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e8cf4 | FUN_002e8cf4 */

void FUN_002e8cf4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x3d;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x91;
    param_1[1] = param_1[1] ^ 0x1d5dbb6fffa5913d;
    *param_1 = *param_1 ^ 0x1d5dbb6fffa5913d;
    param_1[3] = param_1[3] ^ 0x1d5dbb6fffa5913d;
    param_1[2] = param_1[2] ^ 0x1d5dbb6fffa5913d;
  }
  return;
}


/* ELF VA 0x001e8d40 | FUN_002e8d40 */

void FUN_002e8d40(void)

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
  uStack_48 = 0xfe9f03e69a5180e;
  local_50 = 0x26bdf13a3a873f24;
  uStack_38 = 0x2f1ec3e2fc13724;
  uStack_40 = 0xee9e43c2095372e;
  local_30 = 0x592f;
  if (((DAT_0093e540 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e540), iVar2 != 0)) {
    FUN_002e8e24(&DAT_0093fce7,&local_50);
    __cxa_atexit(FUN_002e8f44,&DAT_0093fce7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e540);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e8e24 | FUN_002e8e24 */

void FUN_002e8e24(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e8f44 | FUN_002e8f44 */

void FUN_002e8f44(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e8f58 | FUN_002e8f58 */

void FUN_002e8f58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x4b;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x59;
    param_1[1] = param_1[1] ^ 0x679d855f49e1594b;
    *param_1 = *param_1 ^ 0x679d855f49e1594b;
    param_1[3] = param_1[3] ^ 0x679d855f49e1594b;
    param_1[2] = param_1[2] ^ 0x679d855f49e1594b;
  }
  return;
}


/* ELF VA 0x001e8fa4 | FUN_002e8fa4 */

void FUN_002e8fa4(void)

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
  uStack_38 = 0x930f49736e7c49;
  local_40 = 0x7f905f1d7564675c;
  uStack_31 = 0x78;
  uStack_30 = 0xff0b11627f6146;
  if (((DAT_0093e558 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e558), iVar2 != 0)) {
    FUN_002e9088(&DAT_0093f5c2,&local_40);
    __cxa_atexit(FUN_002e9150,&DAT_0093f5c2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e558);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e9088 | FUN_002e9088 */

void FUN_002e9088(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e9150 | FUN_002e9150 */

void FUN_002e9150(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x001e9160 | FUN_002e9160 */

void FUN_002e9160(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x69;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x7f;
    *(byte *)((long)param_1 + 0x16) = ~*(byte *)((long)param_1 + 0x16);
    param_1[1] = param_1[1] ^ 0x19ff7f69070b0f2f;
    *param_1 = *param_1 ^ 0x19ff7f69070b0f2f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x70b0f2f;
  }
  return;
}


/* ELF VA 0x001e91cc | FUN_002e91cc */

void FUN_002e91cc(void)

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
  uStack_48 = 0x57c1ac;
  local_50 = 0x6517dfaf713d4ab;
  uStack_3d = 0x77d6a0125676b5a3;
  uStack_45 = 0x1b5e7af9a7;
  uStack_40 = 0xfd0bd;
  if (((DAT_0093e570 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e570), iVar2 != 0)) {
    FUN_002e92b0(&DAT_0093f79a,&local_50);
    __cxa_atexit(FUN_002e9398,&DAT_0093f79a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e570);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e92b0 | FUN_002e92b0 */

void FUN_002e92b0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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


/* ELF VA 0x001e9398 | FUN_002e9398 */

void FUN_002e9398(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e93ac | FUN_002e93ac */

void FUN_002e93ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xc9;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xb5;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x77;
    param_1[1] = param_1[1] ^ 0x75371b95d777b5c9;
    *param_1 = *param_1 ^ 0x75371b95d777b5c9;
    param_1[2] = param_1[2] ^ 0x75371b95d777b5c9;
  }
  return;
}


/* ELF VA 0x001e9414 | FUN_002e9414 */

void FUN_002e9414(void)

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
  uStack_48 = 0x8f63063ca8;
  local_50 = 0xe9cd7388300b39a6;
  uStack_3b = 0xed2b0e2ba8f49e6e;
  uStack_43 = 0xfd836e;
  uStack_40 = 0x80630a31a0;
  if (((DAT_0093e588 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e588), iVar2 != 0)) {
    FUN_002e94f8(&DAT_0093f917,&local_50);
    __cxa_atexit(FUN_002e95f0,&DAT_0093f917,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e588);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e94f8 | FUN_002e94f8 */

void FUN_002e94f8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e95f0 | FUN_002e95f0 */

void FUN_002e95f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e9604 | FUN_002e9604 */

void FUN_002e9604(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x99ed07ed436d5fc9;
    *param_1 = *param_1 ^ 0x99ed07ed436d5fc9;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xed;
    param_1[2] = param_1[2] ^ 0x99ed07ed436d5fc9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x436d5fc9;
  }
  return;
}


/* ELF VA 0x001e966c | FUN_002e966c */

void FUN_002e966c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4e27377544299bce;
  local_40 = 0x44332574016d8ec9;
  local_30 = 0x373d377c4f6c838b;
  if (((DAT_0093e5a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e5a0), iVar2 != 0)) {
    FUN_002e9750(&DAT_0093f642,&local_40);
    __cxa_atexit(FUN_002e9820,&DAT_0093f642,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e5a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e9750 | FUN_002e9750 */

void FUN_002e9750(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e9820 | FUN_002e9820 */

void FUN_002e9820(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e9830 | FUN_002e9830 */

void FUN_002e9830(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x3755431b2109efab;
    *param_1 = *param_1 ^ 0x3755431b2109efab;
    param_1[2] = param_1[2] ^ 0x3755431b2109efab;
  }
  return;
}


/* ELF VA 0x001e986c | FUN_002e986c */

void FUN_002e986c(void)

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
  uStack_48 = 0xd6ae7f97d4;
  local_50 = 0x1767a4dfbc6f9fd2;
  uStack_3b = 0xb3b87498cf5265a4;
  uStack_43 = 0x4723b9;
  uStack_40 = 0xdffd7292da;
  if (((DAT_0093e5b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e5b8), iVar2 != 0)) {
    FUN_002e9950(&DAT_0093f935,&local_50);
    __cxa_atexit(FUN_002e9a48,&DAT_0093f935,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e5b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e9950 | FUN_002e9950 */

void FUN_002e9950(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e9a48 | FUN_002e9a48 */

void FUN_002e9a48(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e9a5c | FUN_002e9a5c */

void FUN_002e9a5c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x3703cdb3dd19f1bb;
    *param_1 = *param_1 ^ 0x3703cdb3dd19f1bb;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xb3;
    param_1[2] = param_1[2] ^ 0x3703cdb3dd19f1bb;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xdd19f1bb;
  }
  return;
}


/* ELF VA 0x001e9ac4 | FUN_002e9ac4 */

void FUN_002e9ac4(void)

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
  uStack_48 = 0xfb34832f0;
  local_50 = 0x7fdbd918e04537fe;
  uStack_3b = 0x7dfb4025f06288c4;
  uStack_43 = 0x6a97c8;
  uStack_40 = 0x10b34622f0;
  if (((DAT_0093e5d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e5d0), iVar2 != 0)) {
    FUN_002e9ba8(&DAT_0093f953,&local_50);
    __cxa_atexit(FUN_002e9ca0,&DAT_0093f953,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e5d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e9ba8 | FUN_002e9ba8 */

void FUN_002e9ba8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e9ca0 | FUN_002e9ca0 */

void FUN_002e9ca0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e9cb4 | FUN_002e9cb4 */

void FUN_002e9cb4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xffbad7d93235191;
    *param_1 = *param_1 ^ 0xffbad7d93235191;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x7d;
    param_1[2] = param_1[2] ^ 0xffbad7d93235191;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x93235191;
  }
  return;
}


/* ELF VA 0x001e9d1c | FUN_002e9d1c */

void FUN_002e9d1c(void)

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
  uStack_48 = 0xd258ce7c77346e3a;
  local_50 = 0xd10bd37424396b34;
  uStack_38 = 0xd258c26277327832;
  uStack_40 = 0xcc4ed56177386332;
  local_30 = 0x57316232;
  if (((DAT_0093e5e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e5e8), iVar2 != 0)) {
    FUN_002e9e04(&DAT_0093fee2,&local_50);
    __cxa_atexit(FUN_002e9f34,&DAT_0093fee2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e5e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001e9e04 | FUN_002e9e04 */

void FUN_002e9e04(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001e9f34 | FUN_002e9f34 */

void FUN_002e9f34(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001e9f48 | FUN_002e9f48 */

void FUN_002e9f48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xa12ba711575f0d5b;
    *param_1 = *param_1 ^ 0xa12ba711575f0d5b;
    param_1[3] = param_1[3] ^ 0xa12ba711575f0d5b;
    param_1[2] = param_1[2] ^ 0xa12ba711575f0d5b;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x575f0d5b;
  }
  return;
}


/* ELF VA 0x001e9f90 | FUN_002e9f90 */

void FUN_002e9f90(void)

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
  uStack_48 = 0x9617868099c7846;
  local_50 = 0xd2f636e5a917d48;
  uStack_38 = 0x7d7c636e5a917d48;
  uStack_40 = 0x5d60792b5a997246;
  if (((DAT_0093e600 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e600), iVar2 != 0)) {
    FUN_002ea06c(&DAT_0093fb8f,&local_50);
    __cxa_atexit(FUN_002ea17c,&DAT_0093fb8f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e600);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ea06c | FUN_002ea06c */

void FUN_002ea06c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ea17c | FUN_002ea17c */

void FUN_002ea17c(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x001ea18c | FUN_002ea18c */

void FUN_002ea18c(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x7d0f170b29f71b27;
    *param_1 = *param_1 ^ 0x7d0f170b29f71b27;
    param_1[3] = param_1[3] ^ 0x7d0f170b29f71b27;
    param_1[2] = param_1[2] ^ 0x7d0f170b29f71b27;
  }
  return;
}


/* ELF VA 0x001ea1b8 | FUN_002ea1b8 */

void FUN_002ea1b8(void)

{
  int iVar1;
  
  if (((DAT_0093e620 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e620), iVar1 != 0)) {
    DAT_0093f0ae = 1;
    DAT_0093f0a0 = 0xee7823edbcd38ad0;
    DAT_0093f0a8 = 0x90c6bfe3;
    DAT_0093f0ac = 0x45e0;
    __cxa_atexit(FUN_002ea2b4,&DAT_0093f0a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e620);
    return;
  }
  return;
}


/* ELF VA 0x001ea250 | FUN_002ea250 */

void FUN_002ea250(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x8b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x45;
    *param_1 = *param_1 ^ 0x8b0b458bf3a7ef97;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf3a7ef97;
  }
  return;
}


/* ELF VA 0x001ea2b4 | FUN_002ea2b4 */

void FUN_002ea2b4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ea2c4 | FUN_002ea2c4 */

void FUN_002ea2c4(void)

{
  int iVar1;
  
  if (((DAT_0093e638 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e638), iVar1 != 0)) {
    DAT_0093ee0a = 1;
    DAT_0093ee00 = 0x176b26ea567d48cc;
    DAT_0093ee08 = 0x239e;
    __cxa_atexit(FUN_002ea398,&DAT_0093ee00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e638);
    return;
  }
  return;
}


/* ELF VA 0x001ea350 | FUN_002ea350 */

void FUN_002ea350(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x23;
    *param_1 = *param_1 ^ 0x63055385355d23a3;
  }
  return;
}


/* ELF VA 0x001ea398 | FUN_002ea398 */

void FUN_002ea398(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ea3a8 | FUN_002ea3a8 */

void FUN_002ea3a8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbbecd2e03c3eb4b0;
  local_40 = 0xc9a4cdf23835cbf9;
  if (((DAT_0093e650 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e650), iVar2 != 0)) {
    FUN_002ea4a8(&DAT_0093f183,&local_40);
    __cxa_atexit(FUN_002ea538,&DAT_0093f183,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e650);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ea480 | FUN_002ea480 */

void FUN_002ea480(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xbbd1b9935d53ebd5;
    *param_1 = *param_1 ^ 0xbbd1b9935d53ebd5;
  }
  return;
}


/* ELF VA 0x001ea4a8 | FUN_002ea4a8 */

void FUN_002ea4a8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ea538 | FUN_002ea538 */

void FUN_002ea538(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x001ea544 | FUN_002ea544 */

void FUN_002ea544(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xdb2234b9959f5ca8;
  local_40 = 0xe72e24b28c884f9d;
  local_30 = 0xcd;
  if (((DAT_0093e668 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e668), iVar2 != 0)) {
    FUN_002ea65c(&DAT_0093f1d9,&local_40);
    __cxa_atexit(FUN_002ea6f4,&DAT_0093f1d9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e668);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ea624 | FUN_002ea624 */

void FUN_002ea624(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xcd;
    param_1[1] = param_1[1] ^ 0xaf4351dbe1ed3dcd;
    *param_1 = *param_1 ^ 0xaf4351dbe1ed3dcd;
  }
  return;
}


/* ELF VA 0x001ea65c | FUN_002ea65c */

void FUN_002ea65c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x001ea6f4 | FUN_002ea6f4 */

void FUN_002ea6f4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x001ea704 | FUN_002ea704 */

void FUN_002ea704(void)

{
  int iVar1;
  
  if (((DAT_0093e680 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0093e680), iVar1 != 0)) {
    DAT_0093ed78 = 1;
    DAT_0093ed70 = 0xaf3732be8f8352ae;
    __cxa_atexit(FUN_002ea7b0,&DAT_0093ed70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e680);
    return;
  }
  return;
}


/* ELF VA 0x001ea788 | FUN_002ea788 */

void FUN_002ea788(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xaf4351dbe1ed3dcd;
  }
  return;
}


/* ELF VA 0x001ea7b0 | FUN_002ea7b0 */

void FUN_002ea7b0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x001ea7bc | FUN_002ea7bc */

void FUN_002ea7bc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2a30bdc1995ea8;
  local_40 = 0xc12d3eb8c19d5eb9;
  uStack_31 = 0xed59a8c3;
  if (((DAT_0093e698 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0093e698), iVar2 != 0)) {
    FUN_002ea8a0(&DAT_0093f3f6,&local_40);
    __cxa_atexit(FUN_002ea948,&DAT_0093f3f6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0093e698);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x001ea8a0 | FUN_002ea8a0 */

void FUN_002ea8a0(undefined1 *param_1,undefined1 *param_2)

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

