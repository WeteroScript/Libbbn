/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x002b5ac0 | FUN_003b5ac0 */

void FUN_003b5ac0(void)

{
  int iVar1;
  
  if (((DAT_0094ddd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ddd0), iVar1 != 0)) {
    DAT_0094dc04 = 1;
    DAT_0094dc00 = 0x2504725b;
    __cxa_atexit(FUN_003b5b78,&DAT_0094dc00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ddd0);
    return;
  }
  return;
}


/* ELF VA 0x002b5b48 | FUN_003b5b48 */

void FUN_003b5b48(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x25097b7b;
  }
  return;
}


/* ELF VA 0x002b5b78 | FUN_003b5b78 */

void FUN_003b5b78(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b5b84 | FUN_003b5b84 */

void FUN_003b5b84(void)

{
  int iVar1;
  
  if (((DAT_0094dde8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094dde8), iVar1 != 0)) {
    DAT_0094dc0c = 1;
    DAT_0094dc08 = 0xdf22ac7d;
    __cxa_atexit(FUN_003b5c3c,&DAT_0094dc08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094dde8);
    return;
  }
  return;
}


/* ELF VA 0x002b5c0c | FUN_003b5c0c */

void FUN_003b5c0c(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xdf2fa55d;
  }
  return;
}


/* ELF VA 0x002b5c3c | FUN_003b5c3c */

void FUN_003b5c3c(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b5c48 | FUN_003b5c48 */

void FUN_003b5c48(void)

{
  int iVar1;
  
  if (((DAT_0094de00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094de00), iVar1 != 0)) {
    DAT_0094dc18 = 0x9ab61050;
    DAT_0094dc1c = 0x129;
    __cxa_atexit(FUN_003b5d10,&DAT_0094dc18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094de00);
    return;
  }
  return;
}


/* ELF VA 0x002b5cd0 | FUN_003b5cd0 */

void FUN_003b5cd0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x29;
    *param_1 = *param_1 ^ 0xffdb7137;
  }
  return;
}


/* ELF VA 0x002b5d10 | FUN_003b5d10 */

void FUN_003b5d10(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b5d20 | FUN_003b5d20 */

void FUN_003b5d20(void)

{
  int iVar1;
  
  if (((DAT_0094de18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094de18), iVar1 != 0)) {
    DAT_0094f400 = 0x613cb44693b43a5e;
    DAT_0094f408 = 0x137;
    __cxa_atexit(FUN_003b5dd4,&DAT_0094f400,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094de18);
    return;
  }
  return;
}


/* ELF VA 0x002b5d9c | FUN_003b5d9c */

void FUN_003b5d9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *param_1 = *param_1 ^ 0xd53df29ffdb7137;
  }
  return;
}


/* ELF VA 0x002b5dd4 | FUN_003b5dd4 */

void FUN_003b5dd4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b5de4 | FUN_003b5de4 */

void FUN_003b5de4(void)

{
  int iVar1;
  
  if (((DAT_0094de30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094de30), iVar1 != 0)) {
    DAT_0094dc20 = 0x109e708a;
    DAT_0094dc24 = 0x1c1;
    __cxa_atexit(FUN_003b5ea8,&DAT_0094dc20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094de30);
    return;
  }
  return;
}


/* ELF VA 0x002b5e6c | FUN_003b5e6c */

void FUN_003b5e6c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc1;
    *param_1 = *param_1 ^ 0x75f311ed;
  }
  return;
}


/* ELF VA 0x002b5ea8 | FUN_003b5ea8 */

void FUN_003b5ea8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b5eb8 | FUN_003b5eb8 */

void FUN_003b5eb8(void)

{
  int iVar1;
  
  if (((DAT_0094de48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094de48), iVar1 != 0)) {
    DAT_0094f70c = 1;
    DAT_0094f700 = 0x7630ca8019d5084;
    DAT_0094f708 = 0x7595709f;
    __cxa_atexit(FUN_003b5f84,&DAT_0094f700,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094de48);
    return;
  }
  return;
}


/* ELF VA 0x002b5f40 | FUN_003b5f40 */

void FUN_003b5f40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x730b5fc175f311ed;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x75f311ed;
  }
  return;
}


/* ELF VA 0x002b5f84 | FUN_003b5f84 */

void FUN_003b5f84(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b5f94 | FUN_003b5f94 */

void FUN_003b5f94(void)

{
  int iVar1;
  
  if (((DAT_0094de60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094de60), iVar1 != 0)) {
    DAT_0094dc28 = 0x8628aa9e;
    DAT_0094dc2c = 0x18b;
    __cxa_atexit(FUN_003b605c,&DAT_0094dc28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094de60);
    return;
  }
  return;
}


/* ELF VA 0x002b601c | FUN_003b601c */

void FUN_003b601c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8b;
    *param_1 = *param_1 ^ 0xe345cbf9;
  }
  return;
}


/* ELF VA 0x002b605c | FUN_003b605c */

void FUN_003b605c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b606c | FUN_003b606c */

void FUN_003b606c(void)

{
  int iVar1;
  
  if (((DAT_0094de78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094de78), iVar1 != 0)) {
    DAT_0094f71c = 1;
    DAT_0094f710 = 0x5947a2ff90248d90;
    DAT_0094f718 = 0xe331a590;
    __cxa_atexit(FUN_003b6138,&DAT_0094f710,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094de78);
    return;
  }
  return;
}


/* ELF VA 0x002b60f4 | FUN_003b60f4 */

void FUN_003b60f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x2b37f18be345cbf9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe345cbf9;
  }
  return;
}


/* ELF VA 0x002b6138 | FUN_003b6138 */

void FUN_003b6138(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b6148 | FUN_003b6148 */

void FUN_003b6148(void)

{
  int iVar1;
  
  if (((DAT_0094de90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094de90), iVar1 != 0)) {
    DAT_0094dc30 = 0x6c04b0a2;
    DAT_0094dc34 = 0x165;
    __cxa_atexit(FUN_003b6210,&DAT_0094dc30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094de90);
    return;
  }
  return;
}


/* ELF VA 0x002b61d0 | FUN_003b61d0 */

void FUN_003b61d0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x65;
    *param_1 = *param_1 ^ 0x969d1c5;
  }
  return;
}


/* ELF VA 0x002b6210 | FUN_003b6210 */

void FUN_003b6210(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b6220 | FUN_003b6220 */

void FUN_003b6220(void)

{
  int iVar1;
  
  if (((DAT_0094dea8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094dea8), iVar1 != 0)) {
    DAT_0094f54a = 1;
    DAT_0094f540 = 0x324a1117660182ac;
    DAT_0094f548 = 0xd181;
    __cxa_atexit(FUN_0039fe4c,&DAT_0094f540,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094dea8);
    return;
  }
  return;
}


/* ELF VA 0x002b62a4 | FUN_003b62a4 */

void FUN_003b62a4(void)

{
  int iVar1;
  
  if (((DAT_0094dec0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094dec0), iVar1 != 0)) {
    DAT_0094dc38 = 0x1492b83c;
    DAT_0094dc3c = 0x10b;
    __cxa_atexit(FUN_003b636c,&DAT_0094dc38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094dec0);
    return;
  }
  return;
}


/* ELF VA 0x002b632c | FUN_003b632c */

void FUN_003b632c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb;
    *param_1 = *param_1 ^ 0x71ffd95b;
  }
  return;
}


/* ELF VA 0x002b636c | FUN_003b636c */

void FUN_003b636c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b637c | FUN_003b637c */

void FUN_003b637c(void)

{
  int iVar1;
  
  if (((DAT_0094ded8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094ded8), iVar1 != 0)) {
    DAT_0094f338 = 1;
    DAT_0094f330 = 0x1f89ce4905969132;
    __cxa_atexit(FUN_003b6420,&DAT_0094f330,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094ded8);
    return;
  }
  return;
}


/* ELF VA 0x002b63f8 | FUN_003b63f8 */

void FUN_003b63f8(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1ff1a10b71ffd95b;
  }
  return;
}


/* ELF VA 0x002b6420 | FUN_003b6420 */

void FUN_003b6420(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b642c | FUN_003b642c */

void FUN_003b642c(void)

{
  int iVar1;
  
  if (((DAT_0094def0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094def0), iVar1 != 0)) {
    DAT_0094dc40 = 0x7c0c96e4;
    DAT_0094dc44 = 0x1d5;
    __cxa_atexit(FUN_003b64f4,&DAT_0094dc40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094def0);
    return;
  }
  return;
}


/* ELF VA 0x002b64b4 | FUN_003b64b4 */

void FUN_003b64b4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd5;
    *param_1 = *param_1 ^ 0x1961f783;
  }
  return;
}


/* ELF VA 0x002b64f4 | FUN_003b64f4 */

void FUN_003b64f4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b6504 | FUN_003b6504 */

void FUN_003b6504(void)

{
  int iVar1;
  
  if (((DAT_0094df08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094df08), iVar1 != 0)) {
    DAT_0094f790 = 0x30bd8a15512c9f98;
    DAT_0094f798 = 0x4029b488;
    DAT_0094f79c = 0x157;
    __cxa_atexit(FUN_003b65e0,&DAT_0094f790,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094df08);
    return;
  }
  return;
}


/* ELF VA 0x002b658c | FUN_003b658c */

void FUN_003b658c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x57;
    *param_1 = *param_1 ^ 0x73c5e5572545d7f1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x2545d7f1;
  }
  return;
}


/* ELF VA 0x002b65e0 | FUN_003b65e0 */

void FUN_003b65e0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b65f0 | FUN_003b65f0 */

void FUN_003b65f0(void)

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
  uStack_38 = 0xa41bd21dd28f8a;
  local_40 = 0x55b312f52bc8b38a;
  uStack_31 = 0x6f;
  uStack_30 = 0xcb16d430d5a886;
  if (((DAT_0094df20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094df20), iVar2 != 0)) {
    FUN_003b66d4(&DAT_0094fce0,&local_40);
    __cxa_atexit(FUN_003b679c,&DAT_0094fce0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094df20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b66d4 | FUN_003b66d4 */

void FUN_003b66d4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002b679c | FUN_003b679c */

void FUN_003b679c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x002b67ac | FUN_003b67ac */

void FUN_003b67ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xb7;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x7d;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xcb;
    param_1[1] = param_1[1] ^ 0x1dcb7db75fa1fbe3;
    *param_1 = *param_1 ^ 0x1dcb7db75fa1fbe3;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x5fa1fbe3;
  }
  return;
}


/* ELF VA 0x002b6820 | FUN_003b6820 */

void FUN_003b6820(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xaf049ffe2ce8d27f;
  local_40 = 0x881398ef33e2f562;
  local_30 = 0xbd78;
  if (((DAT_0094df38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094df38), iVar2 != 0)) {
    FUN_003b6904(&DAT_0094fb5b,&local_40);
    __cxa_atexit(FUN_003b69a4,&DAT_0094fb5b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094df38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b6904 | FUN_003b6904 */

void FUN_003b6904(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002b69a4 | FUN_003b69a4 */

void FUN_003b69a4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002b69b4 | FUN_003b69b4 */

void FUN_003b69b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xb;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xbd;
    param_1[1] = param_1[1] ^ 0xdb6bf7ad478bbd0b;
    *param_1 = *param_1 ^ 0xdb6bf7ad478bbd0b;
  }
  return;
}


/* ELF VA 0x002b69fc | FUN_003b69fc */

void FUN_003b69fc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1cd60a37ec64c1e;
  local_40 = 0x4cc16e8949dc771e;
  if (((DAT_0094df50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094df50), iVar2 != 0)) {
    FUN_003b6b00(&DAT_0094f9c0,&local_40);
    __cxa_atexit(FUN_003b6b90,&DAT_0094f9c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094df50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b6ad8 | FUN_003b6ad8 */

void FUN_003b6ad8(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x1b901cb3db53f77;
    *param_1 = *param_1 ^ 0x1b901cb3db53f77;
  }
  return;
}


/* ELF VA 0x002b6b00 | FUN_003b6b00 */

void FUN_003b6b00(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002b6b90 | FUN_003b6b90 */

void FUN_003b6b90(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x002b6b9c | FUN_003b6b9c */

void FUN_003b6b9c(void)

{
  int iVar1;
  
  if (((DAT_0094df68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094df68), iVar1 != 0)) {
    DAT_0094dc48 = 0xd428c47e;
    DAT_0094dc4c = 0x167;
    __cxa_atexit(FUN_003b6c64,&DAT_0094dc48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094df68);
    return;
  }
  return;
}


/* ELF VA 0x002b6c24 | FUN_003b6c24 */

void FUN_003b6c24(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x67;
    *param_1 = *param_1 ^ 0xb145a519;
  }
  return;
}


/* ELF VA 0x002b6c64 | FUN_003b6c64 */

void FUN_003b6c64(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b6c74 | FUN_003b6c74 */

void FUN_003b6c74(void)

{
  int iVar1;
  
  if (((DAT_0094df80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094df80), iVar1 != 0)) {
    DAT_0094f410 = 0x9c58cd13d02de670;
    DAT_0094f418 = 0x119;
    __cxa_atexit(FUN_003b6d28,&DAT_0094f410,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094df80);
    return;
  }
  return;
}


/* ELF VA 0x002b6cf0 | FUN_003b6cf0 */

void FUN_003b6cf0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x19;
    *param_1 = *param_1 ^ 0xef379d67b145a519;
  }
  return;
}


/* ELF VA 0x002b6d28 | FUN_003b6d28 */

void FUN_003b6d28(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b6d38 | FUN_003b6d38 */

void FUN_003b6d38(void)

{
  int iVar1;
  
  if (((DAT_0094df98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094df98), iVar1 != 0)) {
    DAT_0094dc50 = 0x2020e236;
    DAT_0094dc54 = 0x129;
    __cxa_atexit(FUN_003b6e00,&DAT_0094dc50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094df98);
    return;
  }
  return;
}


/* ELF VA 0x002b6dc0 | FUN_003b6dc0 */

void FUN_003b6dc0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x29;
    *param_1 = *param_1 ^ 0x454d8351;
  }
  return;
}


/* ELF VA 0x002b6e00 | FUN_003b6e00 */

void FUN_003b6e00(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b6e10 | FUN_003b6e10 */

void FUN_003b6e10(void)

{
  int iVar1;
  
  if (((DAT_0094dfb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094dfb0), iVar1 != 0)) {
    DAT_0094f55a = 1;
    DAT_0094f550 = 0x2582d25d2425c038;
    DAT_0094f558 = 0x8334;
    __cxa_atexit(FUN_003b6ed8,&DAT_0094f550,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094dfb0);
    return;
  }
  return;
}


/* ELF VA 0x002b6e94 | FUN_003b6e94 */

void FUN_003b6e94(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x51;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x83;
    *param_1 = *param_1 ^ 0x5feb8129454d8351;
  }
  return;
}


/* ELF VA 0x002b6ed8 | FUN_003b6ed8 */

void FUN_003b6ed8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b6ee8 | FUN_003b6ee8 */

void FUN_003b6ee8(void)

{
  int iVar1;
  
  if (((DAT_0094dfc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094dfc8), iVar1 != 0)) {
    DAT_0094dc58 = 0xb8988a74;
    DAT_0094dc5c = 0x18d;
    __cxa_atexit(FUN_003b6fb0,&DAT_0094dc58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094dfc8);
    return;
  }
  return;
}


/* ELF VA 0x002b6f70 | FUN_003b6f70 */

void FUN_003b6f70(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8d;
    *param_1 = *param_1 ^ 0xddf5eb13;
  }
  return;
}


/* ELF VA 0x002b6fb0 | FUN_003b6fb0 */

void FUN_003b6fb0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b6fc0 | FUN_003b6fc0 */

void FUN_003b6fc0(void)

{
  int iVar1;
  
  if (((DAT_0094dfe0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094dfe0), iVar1 != 0)) {
    DAT_0094f650 = 0xe0b8cbf9b285b87a;
    DAT_0094f658 = 0x1f59f7b;
    __cxa_atexit(FUN_003b7098,&DAT_0094f650,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094dfe0);
    return;
  }
  return;
}


/* ELF VA 0x002b7040 | FUN_003b7040 */

void FUN_003b7040(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x13;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xeb;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xf5;
    *param_1 = *param_1 ^ 0x87d1a78dddf5eb13;
  }
  return;
}


/* ELF VA 0x002b7098 | FUN_003b7098 */

void FUN_003b7098(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b70a8 | FUN_003b70a8 */

void FUN_003b70a8(void)

{
  int iVar1;
  
  if (((DAT_0094dff8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094dff8), iVar1 != 0)) {
    DAT_0094dc60 = 0x365428d8;
    DAT_0094dc64 = 0x1c3;
    __cxa_atexit(FUN_003b716c,&DAT_0094dc60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094dff8);
    return;
  }
  return;
}


/* ELF VA 0x002b7130 | FUN_003b7130 */

void FUN_003b7130(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc3;
    *param_1 = *param_1 ^ 0x533949bf;
  }
  return;
}


/* ELF VA 0x002b716c | FUN_003b716c */

void FUN_003b716c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b717c | FUN_003b717c */

void FUN_003b717c(void)

{
  int iVar1;
  
  if (((DAT_0094e010 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e010), iVar1 != 0)) {
    DAT_0094f348 = 1;
    DAT_0094f340 = 0x11b562a0324b1dd6;
    __cxa_atexit(FUN_003b7220,&DAT_0094f340,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e010);
    return;
  }
  return;
}


/* ELF VA 0x002b71f8 | FUN_003b71f8 */

void FUN_003b71f8(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x11c707c3533949bf;
  }
  return;
}


/* ELF VA 0x002b7220 | FUN_003b7220 */

void FUN_003b7220(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b722c | FUN_003b722c */

void FUN_003b722c(void)

{
  int iVar1;
  
  if (((DAT_0094e028 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e028), iVar1 != 0)) {
    DAT_0094dc68 = 0x16587224;
    DAT_0094dc6c = 0x18b;
    __cxa_atexit(FUN_003b72f4,&DAT_0094dc68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e028);
    return;
  }
  return;
}


/* ELF VA 0x002b72b4 | FUN_003b72b4 */

void FUN_003b72b4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8b;
    *param_1 = *param_1 ^ 0x73351343;
  }
  return;
}


/* ELF VA 0x002b72f4 | FUN_003b72f4 */

void FUN_003b72f4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b7304 | FUN_003b7304 */

void FUN_003b7304(void)

{
  int iVar1;
  
  if (((DAT_0094e040 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e040), iVar1 != 0)) {
    DAT_0094f420 = 0x4e1104e51d54512a;
    DAT_0094f428 = 0x143;
    __cxa_atexit(FUN_0035c2e8,&DAT_0094f420,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e040);
    return;
  }
  return;
}


/* ELF VA 0x002b7380 | FUN_003b7380 */

void FUN_003b7380(void)

{
  int iVar1;
  
  if (((DAT_0094e058 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e058), iVar1 != 0)) {
    DAT_0094dc70 = 0x8a804052;
    DAT_0094dc74 = 0x199;
    __cxa_atexit(FUN_003b7444,&DAT_0094dc70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e058);
    return;
  }
  return;
}


/* ELF VA 0x002b7408 | FUN_003b7408 */

void FUN_003b7408(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x99;
    *param_1 = *param_1 ^ 0xefed2135;
  }
  return;
}


/* ELF VA 0x002b7444 | FUN_003b7444 */

void FUN_003b7444(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b7454 | FUN_003b7454 */

void FUN_003b7454(void)

{
  int iVar1;
  
  if (((DAT_0094e070 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e070), iVar1 != 0)) {
    DAT_0094f72c = 1;
    DAT_0094f720 = 0x19c136fc8b84775c;
    DAT_0094f728 = 0xef9f4450;
    __cxa_atexit(FUN_003b7520,&DAT_0094f720,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e070);
    return;
  }
  return;
}


/* ELF VA 0x002b74dc | FUN_003b74dc */

void FUN_003b74dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x75915999efed2135;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xefed2135;
  }
  return;
}


/* ELF VA 0x002b7520 | FUN_003b7520 */

void FUN_003b7520(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b7530 | FUN_003b7530 */

void FUN_003b7530(void)

{
  int iVar1;
  
  if (((DAT_0094e088 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e088), iVar1 != 0)) {
    DAT_0094dc78 = 0xe24c2c7c;
    DAT_0094dc7c = 0x1f5;
    __cxa_atexit(FUN_003b75f8,&DAT_0094dc78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e088);
    return;
  }
  return;
}


/* ELF VA 0x002b75b8 | FUN_003b75b8 */

void FUN_003b75b8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf5;
    *param_1 = *param_1 ^ 0x87214d1b;
  }
  return;
}


/* ELF VA 0x002b75f8 | FUN_003b75f8 */

void FUN_003b75f8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b7608 | FUN_003b7608 */

void FUN_003b7608(void)

{
  int iVar1;
  
  if (((DAT_0094e0a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e0a0), iVar1 != 0)) {
    DAT_0094f430 = 0xcc69e90e2530b72;
    DAT_0094f438 = 0x11b;
    __cxa_atexit(FUN_003b76bc,&DAT_0094f430,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e0a0);
    return;
  }
  return;
}


/* ELF VA 0x002b7684 | FUN_003b7684 */

void FUN_003b7684(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1b;
    *param_1 = *param_1 ^ 0x61a7ddf587214d1b;
  }
  return;
}


/* ELF VA 0x002b76bc | FUN_003b76bc */

void FUN_003b76bc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b76cc | FUN_003b76cc */

void FUN_003b76cc(void)

{
  int iVar1;
  
  if (((DAT_0094e0b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e0b8), iVar1 != 0)) {
    DAT_0094dc80 = 0x6caa74fe;
    DAT_0094dc84 = 0x115;
    __cxa_atexit(FUN_003b7794,&DAT_0094dc80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e0b8);
    return;
  }
  return;
}


/* ELF VA 0x002b7754 | FUN_003b7754 */

void FUN_003b7754(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x15;
    *param_1 = *param_1 ^ 0x9c71599;
  }
  return;
}


/* ELF VA 0x002b7794 | FUN_003b7794 */

void FUN_003b7794(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b77a4 | FUN_003b77a4 */

void FUN_003b77a4(void)

{
  int iVar1;
  
  if (((DAT_0094e0d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e0d0), iVar1 != 0)) {
    DAT_0094f56a = 1;
    DAT_0094f560 = 0x383d7e7e6ab251f0;
    DAT_0094f568 = 0x15f4;
    __cxa_atexit(FUN_003b786c,&DAT_0094f560,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e0d0);
    return;
  }
  return;
}


/* ELF VA 0x002b7828 | FUN_003b7828 */

void FUN_003b7828(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x99;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x15;
    *param_1 = *param_1 ^ 0x51533f1509c71599;
  }
  return;
}


/* ELF VA 0x002b786c | FUN_003b786c */

void FUN_003b786c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b787c | FUN_003b787c */

void FUN_003b787c(void)

{
  int iVar1;
  
  if (((DAT_0094e0e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e0e8), iVar1 != 0)) {
    DAT_0094dc88 = 0x802e5832;
    DAT_0094dc8c = 0x10d;
    __cxa_atexit(FUN_003b7944,&DAT_0094dc88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e0e8);
    return;
  }
  return;
}


/* ELF VA 0x002b7904 | FUN_003b7904 */

void FUN_003b7904(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd;
    *param_1 = *param_1 ^ 0xe5433955;
  }
  return;
}


/* ELF VA 0x002b7944 | FUN_003b7944 */

void FUN_003b7944(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b7954 | FUN_003b7954 */

void FUN_003b7954(void)

{
  int iVar1;
  
  if (((DAT_0094e100 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e100), iVar1 != 0)) {
    DAT_0094f440 = 0x9710c77f80104a3c;
    DAT_0094f448 = 0x155;
    __cxa_atexit(FUN_003b7a04,&DAT_0094f440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e100);
    return;
  }
  return;
}


/* ELF VA 0x002b79d0 | FUN_003b79d0 */

void FUN_003b79d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x55;
    *param_1 = *param_1 ^ 0xe575b10de5433955;
  }
  return;
}


/* ELF VA 0x002b7a04 | FUN_003b7a04 */

void FUN_003b7a04(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b7a14 | FUN_003b7a14 */

void FUN_003b7a14(void)

{
  int iVar1;
  
  if (((DAT_0094e118 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e118), iVar1 != 0)) {
    DAT_0094dc90 = 0xe0f46a36;
    DAT_0094dc94 = 0x119;
    __cxa_atexit(FUN_003b7adc,&DAT_0094dc90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e118);
    return;
  }
  return;
}


/* ELF VA 0x002b7a9c | FUN_003b7a9c */

void FUN_003b7a9c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x19;
    *param_1 = *param_1 ^ 0x85990b51;
  }
  return;
}


/* ELF VA 0x002b7adc | FUN_003b7adc */

void FUN_003b7adc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b7aec | FUN_003b7aec */

void FUN_003b7aec(void)

{
  int iVar1;
  
  if (((DAT_0094e130 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e130), iVar1 != 0)) {
    DAT_0094f7a0 = 0xb981687cf5ea4a38;
    DAT_0094f7a8 = 0xeaf07f30;
    DAT_0094f7ac = 0x119;
    __cxa_atexit(FUN_003b7bc8,&DAT_0094f7a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e130);
    return;
  }
  return;
}


/* ELF VA 0x002b7b74 | FUN_003b7b74 */

void FUN_003b7b74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x19;
    *param_1 = *param_1 ^ 0xebf50b1985990b51;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x85990b51;
  }
  return;
}


/* ELF VA 0x002b7bc8 | FUN_003b7bc8 */

void FUN_003b7bc8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b7bd8 | FUN_003b7bd8 */

void FUN_003b7bd8(void)

{
  int iVar1;
  
  if (((DAT_0094e148 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e148), iVar1 != 0)) {
    DAT_0094dc98 = 0x605eeaf2;
    DAT_0094dc9c = 0x173;
    __cxa_atexit(FUN_003919cc,&DAT_0094dc98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e148);
    return;
  }
  return;
}


/* ELF VA 0x002b7c60 | FUN_003b7c60 */

void FUN_003b7c60(void)

{
  int iVar1;
  
  if (((DAT_0094e160 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e160), iVar1 != 0)) {
    DAT_0094f7b0 = 0xabd100167540caf3;
    DAT_0094f7b8 = 0x6a5afff4;
    DAT_0094f7bc = 0x173;
    __cxa_atexit(FUN_003b7d3c,&DAT_0094f7b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e160);
    return;
  }
  return;
}


/* ELF VA 0x002b7ce8 | FUN_003b7ce8 */

void FUN_003b7ce8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x73;
    *param_1 = *param_1 ^ 0xf9a5637305338b95;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5338b95;
  }
  return;
}


/* ELF VA 0x002b7d3c | FUN_003b7d3c */

void FUN_003b7d3c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b7d4c | FUN_003b7d4c */

void FUN_003b7d4c(void)

{
  int iVar1;
  
  if (((DAT_0094e178 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e178), iVar1 != 0)) {
    DAT_0094f358 = 1;
    DAT_0094f350 = 0x9b92b1e09bdbb684;
    __cxa_atexit(FUN_003b7df0,&DAT_0094f350,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e178);
    return;
  }
  return;
}


/* ELF VA 0x002b7dc8 | FUN_003b7dc8 */

void FUN_003b7dc8(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x9bf3d983efabd7e7;
  }
  return;
}


/* ELF VA 0x002b7df0 | FUN_003b7df0 */

void FUN_003b7df0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b7dfc | FUN_003b7dfc */

void FUN_003b7dfc(void)

{
  int iVar1;
  
  if (((DAT_0094e190 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e190), iVar1 != 0)) {
    DAT_0094f7c0 = 0xf48189ec9bde968e;
    DAT_0094f7c8 = 0x9cd8b284;
    DAT_0094f7cc = 0x183;
    __cxa_atexit(FUN_003b7ed4,&DAT_0094f7c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e190);
    return;
  }
  return;
}


/* ELF VA 0x002b7e84 | FUN_003b7e84 */

void FUN_003b7e84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x83;
    *param_1 = *param_1 ^ 0x9bf3d983efabd7e7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xefabd7e7;
  }
  return;
}


/* ELF VA 0x002b7ed4 | FUN_003b7ed4 */

void FUN_003b7ed4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b7ee4 | FUN_003b7ee4 */

void FUN_003b7ee4(void)

{
  int iVar1;
  
  if (((DAT_0094e1a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e1a8), iVar1 != 0)) {
    DAT_0094f368 = 1;
    DAT_0094f360 = 0x30c373a75071060;
    __cxa_atexit(FUN_003b7f88,&DAT_0094f360,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e1a8);
    return;
  }
  return;
}


/* ELF VA 0x002b7f60 | FUN_003b7f60 */

void FUN_003b7f60(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x36d5f5901777103;
  }
  return;
}


/* ELF VA 0x002b7f88 | FUN_003b7f88 */

void FUN_003b7f88(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b7f94 | FUN_003b7f94 */

void FUN_003b7f94(void)

{
  int iVar1;
  
  if (((DAT_0094e1c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e1c0), iVar1 != 0)) {
    DAT_0094f7d0 = 0x730c1c367502306a;
    DAT_0094f7d8 = 0x601f1277;
    DAT_0094f7dc = 0x159;
    __cxa_atexit(FUN_003b8070,&DAT_0094f7d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e1c0);
    return;
  }
  return;
}


/* ELF VA 0x002b801c | FUN_003b801c */

void FUN_003b801c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x59;
    *param_1 = *param_1 ^ 0x36d5f5901777103;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1777103;
  }
  return;
}


/* ELF VA 0x002b8070 | FUN_003b8070 */

void FUN_003b8070(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b8080 | FUN_003b8080 */

void FUN_003b8080(void)

{
  int iVar1;
  
  if (((DAT_0094e1d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e1d8), iVar1 != 0)) {
    DAT_0094f378 = 1;
    DAT_0094f370 = 0xf328fdbab15dfc9e;
    __cxa_atexit(FUN_003b8124,&DAT_0094f370,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e1d8);
    return;
  }
  return;
}


/* ELF VA 0x002b80fc | FUN_003b80fc */

void FUN_003b80fc(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xf34995d9c52d9dfd;
  }
  return;
}


/* ELF VA 0x002b8124 | FUN_003b8124 */

void FUN_003b8124(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b8130 | FUN_003b8130 */

void FUN_003b8130(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9225f09db65ef89e;
  local_40 = 0x9c3bc5b6b158dc94;
  local_30 = 0x9d84;
  if (((DAT_0094e1f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e1f0), iVar2 != 0)) {
    FUN_003b8214(&DAT_0094fb6e,&local_40);
    __cxa_atexit(FUN_003b82b4,&DAT_0094fb6e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e1f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b8214 | FUN_003b8214 */

void FUN_003b8214(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002b82b4 | FUN_003b82b4 */

void FUN_003b82b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002b82c4 | FUN_003b82c4 */

void FUN_003b82c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xfd;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x9d;
    param_1[1] = param_1[1] ^ 0xf34995d9c52d9dfd;
    *param_1 = *param_1 ^ 0xf34995d9c52d9dfd;
  }
  return;
}


/* ELF VA 0x002b8308 | FUN_003b8308 */

void FUN_003b8308(void)

{
  int iVar1;
  
  if (((DAT_0094e208 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e208), iVar1 != 0)) {
    DAT_0094dca0 = 0x84f19a32;
    DAT_0094dca4 = 0x1cf;
    __cxa_atexit(FUN_003b83cc,&DAT_0094dca0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e208);
    return;
  }
  return;
}


/* ELF VA 0x002b8390 | FUN_003b8390 */

void FUN_003b8390(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcf;
    *param_1 = *param_1 ^ 0xf19fff5f;
  }
  return;
}


/* ELF VA 0x002b83cc | FUN_003b83cc */

void FUN_003b83cc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b83dc | FUN_003b83dc */

void FUN_003b83dc(void)

{
  int iVar1;
  
  if (((DAT_0094e220 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e220), iVar1 != 0)) {
    DAT_0094f57a = 1;
    DAT_0094f570 = 0x469878a194d2852c;
    DAT_0094f578 = 0xff1b;
    __cxa_atexit(FUN_003b84a4,&DAT_0094f570,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e220);
    return;
  }
  return;
}


/* ELF VA 0x002b8460 | FUN_003b8460 */

void FUN_003b8460(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5f;
    *(byte *)((long)param_1 + 9) = ~*(byte *)((long)param_1 + 9);
    *param_1 = *param_1 ^ 0xbdb0dcff19fff5f;
  }
  return;
}


/* ELF VA 0x002b84a4 | FUN_003b84a4 */

void FUN_003b84a4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b84b4 | FUN_003b84b4 */

void FUN_003b84b4(void)

{
  int iVar1;
  
  if (((DAT_0094e238 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e238), iVar1 != 0)) {
    DAT_0094dca8 = 0xf620e2d8;
    DAT_0094dcac = 0x1c7;
    __cxa_atexit(FUN_003b8578,&DAT_0094dca8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e238);
    return;
  }
  return;
}


/* ELF VA 0x002b853c | FUN_003b853c */

void FUN_003b853c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 199;
    *param_1 = *param_1 ^ 0x934d83bf;
  }
  return;
}


/* ELF VA 0x002b8578 | FUN_003b8578 */

void FUN_003b8578(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b8588 | FUN_003b8588 */

void FUN_003b8588(void)

{
  int iVar1;
  
  if (((DAT_0094e250 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e250), iVar1 != 0)) {
    DAT_0094f450 = 0xcebbb4e813ec6b56;
    DAT_0094f458 = 0x13f;
    __cxa_atexit(FUN_0038a2e4,&DAT_0094f450,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e250);
    return;
  }
  return;
}


/* ELF VA 0x002b8604 | FUN_003b8604 */

void FUN_003b8604(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x95512f9c16efbcc6;
  local_40 = 0xde5838890af496ca;
  if (((DAT_0094e268 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e268), iVar2 != 0)) {
    FUN_003b8708(&DAT_0094f9d1,&local_40);
    __cxa_atexit(FUN_003b8798,&DAT_0094f9d1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e268);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b86e0 | FUN_003b86e0 */

void FUN_003b86e0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x95355dfd798dc5a3;
    *param_1 = *param_1 ^ 0x95355dfd798dc5a3;
  }
  return;
}


/* ELF VA 0x002b8708 | FUN_003b8708 */

void FUN_003b8708(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002b8798 | FUN_003b8798 */

void FUN_003b8798(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x002b87a4 | FUN_003b87a4 */

void FUN_003b87a4(void)

{
  int iVar1;
  
  if (((DAT_0094e280 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e280), iVar1 != 0)) {
    DAT_0094f388 = 1;
    DAT_0094f380 = 0x29032ae50a905a28;
    __cxa_atexit(FUN_003b8848,&DAT_0094f380,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e280);
    return;
  }
  return;
}


/* ELF VA 0x002b8820 | FUN_003b8820 */

void FUN_003b8820(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x297b45a773fb0941;
  }
  return;
}


/* ELF VA 0x002b8848 | FUN_003b8848 */

void FUN_003b8848(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b8854 | FUN_003b8854 */

void FUN_003b8854(void)

{
  int iVar1;
  
  if (((DAT_0094e298 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e298), iVar1 != 0)) {
    DAT_0094f660 = 0x1ec56ebe142d8ad4;
    DAT_0094f668 = 0x15fbbd4;
    __cxa_atexit(FUN_003b892c,&DAT_0094f660,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e298);
    return;
  }
  return;
}


/* ELF VA 0x002b88d4 | FUN_003b88d4 */

void FUN_003b88d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xc9;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x5f;
    *param_1 = *param_1 ^ 0x7fad1dcd7b5fc9bd;
  }
  return;
}


/* ELF VA 0x002b892c | FUN_003b892c */

void FUN_003b892c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b893c | FUN_003b893c */

void FUN_003b893c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x75c4da62f429582;
  local_40 = 0x66514eb42863a482;
  if (((DAT_0094e2b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e2b0), iVar2 != 0)) {
    FUN_003b8a40(&DAT_0094f9e2,&local_40);
    __cxa_atexit(FUN_003b8ad0,&DAT_0094f9e2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e2b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b8a18 | FUN_003b8a18 */

void FUN_003b8a18(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x7393dc74711e7eb;
    *param_1 = *param_1 ^ 0x7393dc74711e7eb;
  }
  return;
}


/* ELF VA 0x002b8a40 | FUN_003b8a40 */

void FUN_003b8a40(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002b8ad0 | FUN_003b8ad0 */

void FUN_003b8ad0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x002b8adc | FUN_003b8adc */

void FUN_003b8adc(void)

{
  int iVar1;
  
  if (((DAT_0094e2c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e2c8), iVar1 != 0)) {
    DAT_0094dcb0 = 0xb61efcd4;
    DAT_0094dcb4 = 0x1a3;
    __cxa_atexit(FUN_003b8ba4,&DAT_0094dcb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e2c8);
    return;
  }
  return;
}


/* ELF VA 0x002b8b64 | FUN_003b8b64 */

void FUN_003b8b64(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *param_1 = *param_1 ^ 0xd3739db3;
  }
  return;
}


/* ELF VA 0x002b8ba4 | FUN_003b8ba4 */

void FUN_003b8ba4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b8bb4 | FUN_003b8bb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003b8bb4(void)

{
  int iVar1;
  
  if (((DAT_0094e2e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e2e0), iVar1 != 0)) {
    uRam000000000094f938 = 0x107907b14e88778;
    _DAT_0094f930 = 0xe06f867212c9b677;
    __cxa_atexit(FUN_003b8c94,&DAT_0094f930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e2e0);
    return;
  }
  return;
}


/* ELF VA 0x002b8c28 | FUN_003b8c28 */

void FUN_003b8c28(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 1;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xf5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 7;
    *param_1 = *param_1 ^ 0x8107f5017dbbf511;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7dbbf511;
  }
  return;
}


/* ELF VA 0x002b8c94 | FUN_003b8c94 */

void FUN_003b8c94(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b8ca4 | FUN_003b8ca4 */

void FUN_003b8ca4(void)

{
  int iVar1;
  
  if (((DAT_0094e2f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e2f8), iVar1 != 0)) {
    DAT_0094f8ae = 1;
    DAT_0094f8a0 = 0x6e130ec2d2e164a1;
    DAT_0094f8a8 = 0xdcd455ae;
    DAT_0094f8ac = 0x7dc1;
    __cxa_atexit(FUN_0038b224,&DAT_0094f8a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e2f8);
    return;
  }
  return;
}


/* ELF VA 0x002b8d34 | FUN_003b8d34 */

void FUN_003b8d34(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe7bc3618d3fd5dbe;
  local_40 = 0xe8bf2602d4db6cb1;
  local_30 = 0xbbda5cb2;
  if (((DAT_0094e310 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e310), iVar2 != 0)) {
    FUN_0038b61c(&DAT_0094fca1,&local_40);
    __cxa_atexit(FUN_0038b6cc,&DAT_0094fca1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e310);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b8e1c | FUN_003b8e1c */

void FUN_003b8e1c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x19f46f0bbacccda2;
  local_40 = 0x16f5700ca0f1fcad;
  local_30 = 0xbfae;
  if (((DAT_0094e328 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e328), iVar2 != 0)) {
    FUN_0038b8d0(&DAT_0094fb81,&local_40);
    __cxa_atexit(FUN_0038b970,&DAT_0094fb81,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e328);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b8f00 | FUN_003b8f00 */

void FUN_003b8f00(void)

{
  int iVar1;
  
  if (((DAT_0094e340 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e340), iVar1 != 0)) {
    DAT_0094f8be = 1;
    DAT_0094f8b0 = 0x1cd53a3af283d257;
    DAT_0094f8b8 = 0xf2b5e358;
    DAT_0094f8bc = 0x493d;
    __cxa_atexit(FUN_003b8ff0,&DAT_0094f8b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e340);
    return;
  }
  return;
}


/* ELF VA 0x002b8f90 | FUN_003b8f90 */

void FUN_003b8f90(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x49;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x49;
    *param_1 = *param_1 ^ 0x7dbd49499df19131;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x9df19131;
  }
  return;
}


/* ELF VA 0x002b8ff0 | FUN_003b8ff0 */

void FUN_003b8ff0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b9000 | FUN_003b9000 */

void FUN_003b9000(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7f2eaf041949ee;
  local_40 = 0xaa633ca8043978e1;
  uStack_31 = 0x4b55e8a2;
  if (((DAT_0094e358 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e358), iVar2 != 0)) {
    FUN_003b90e8(&DAT_0094fc65,&local_40);
    __cxa_atexit(FUN_003b9190,&DAT_0094fc65,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e358);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b90e8 | FUN_003b90e8 */

void FUN_003b90e8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002b9190 | FUN_003b9190 */

void FUN_003b9190(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x002b91a0 | FUN_003b91a0 */

void FUN_003b91a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x87;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x3b;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x4b;
    param_1[1] = param_1[1] ^ 0xcb0b4fdb6b4b3b87;
    *param_1 = *param_1 ^ 0xcb0b4fdb6b4b3b87;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x002b91f4 | FUN_003b91f4 */

void FUN_003b91f4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xed7446d75d043972;
  local_40 = 0xf87946c25439087d;
  local_30 = 0x4b43;
  if (((DAT_0094e370 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e370), iVar2 != 0)) {
    FUN_003b92d8(&DAT_0094fb94,&local_40);
    __cxa_atexit(FUN_003b9378,&DAT_0094fb94,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e370);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b92d8 | FUN_003b92d8 */

void FUN_003b92d8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002b9378 | FUN_003b9378 */

void FUN_003b9378(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002b9388 | FUN_003b9388 */

void FUN_003b9388(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x1b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x4b;
    param_1[1] = param_1[1] ^ 0x991135b13b4b4b1b;
    *param_1 = *param_1 ^ 0x991135b13b4b4b1b;
  }
  return;
}


/* ELF VA 0x002b93d0 | FUN_003b93d0 */

void FUN_003b93d0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5dd60083e9ae1b6a;
  local_40 = 0x48db0096e0932a65;
  local_30 = 0x695a;
  if (((DAT_0094e388 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e388), iVar2 != 0)) {
    FUN_003b94b4(&DAT_0094fba7,&local_40);
    __cxa_atexit(FUN_003b9554,&DAT_0094fba7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e388);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b94b4 | FUN_003b94b4 */

void FUN_003b94b4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002b9554 | FUN_003b9554 */

void FUN_003b9554(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002b9564 | FUN_003b9564 */

void FUN_003b9564(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 3;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x69;
    param_1[1] = param_1[1] ^ 0x29b373e58fe16903;
    *param_1 = *param_1 ^ 0x29b373e58fe16903;
  }
  return;
}


/* ELF VA 0x002b95a8 | FUN_003b95a8 */

void FUN_003b95a8(void)

{
  int iVar1;
  
  if (((DAT_0094e3a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e3a0), iVar1 != 0)) {
    DAT_0094f460 = 0x99fc35859e1408b8;
    DAT_0094f468 = 0x1d1;
    __cxa_atexit(FUN_003b965c,&DAT_0094f460,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e3a0);
    return;
  }
  return;
}


/* ELF VA 0x002b9624 | FUN_003b9624 */

void FUN_003b9624(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *param_1 = *param_1 ^ 0xeb995df1ff715fd1;
  }
  return;
}


/* ELF VA 0x002b965c | FUN_003b965c */

void FUN_003b965c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b966c | FUN_003b966c */

void FUN_003b966c(void)

{
  int iVar1;
  
  if (((DAT_0094e3b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e3b8), iVar1 != 0)) {
    DAT_0094f8ce = 1;
    DAT_0094f8c0 = 0xea35c52ec8a65f18;
    DAT_0094f8c8 = 0xcfac6c1f;
    DAT_0094f8cc = 0xad3e;
    __cxa_atexit(FUN_003b9760,&DAT_0094f8c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e3b8);
    return;
  }
  return;
}


/* ELF VA 0x002b96fc | FUN_003b96fc */

void FUN_003b96fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x4d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xad;
    *param_1 = *param_1 ^ 0x8373ad4dbdc90b71;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbdc90b71;
  }
  return;
}


/* ELF VA 0x002b9760 | FUN_003b9760 */

void FUN_003b9760(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b9770 | FUN_003b9770 */

void FUN_003b9770(void)

{
  int iVar1;
  
  if (((DAT_0094e3d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e3d0), iVar1 != 0)) {
    DAT_0094f58a = 1;
    DAT_0094f580 = 0x6d366632ab28a85e;
    DAT_0094f588 = 0xfb52;
    __cxa_atexit(FUN_003b9838,&DAT_0094f580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e3d0);
    return;
  }
  return;
}


/* ELF VA 0x002b97f4 | FUN_003b97f4 */

void FUN_003b97f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xfb;
    *param_1 = *param_1 ^ 0x9592b41c54dfb37;
  }
  return;
}


/* ELF VA 0x002b9838 | FUN_003b9838 */

void FUN_003b9838(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b9848 | FUN_003b9848 */

void FUN_003b9848(void)

{
  int iVar1;
  
  if (((DAT_0094e3f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e3f0), iVar1 != 0)) {
    DAT_0094e3e8 = 0x18f590e131a6e4a;
    __cxa_atexit(FUN_003b9920,&DAT_0094e3e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e3f0);
    return;
  }
  return;
}


/* ELF VA 0x002b98c8 | FUN_003b98c8 */

void FUN_003b98c8(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 1;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x8f;
    *param_1 = *param_1 ^ 0x7d7f3d23;
  }
  return;
}


/* ELF VA 0x002b9920 | FUN_003b9920 */

void FUN_003b9920(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b9930 | FUN_003b9930 */

void FUN_003b9930(void)

{
  int iVar1;
  
  if (((DAT_0094e410 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e410), iVar1 != 0)) {
    DAT_0094e408 = 0x129fe3c654a38a2;
    __cxa_atexit(FUN_0035789c,&DAT_0094e408,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e410);
    return;
  }
  return;
}


/* ELF VA 0x002b99b0 | FUN_003b99b0 */

void FUN_003b99b0(void)

{
  int iVar1;
  
  if (((DAT_0094e428 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e428), iVar1 != 0)) {
    DAT_0094f73c = 1;
    DAT_0094f730 = 0xa6267ec0dbc6ec24;
    DAT_0094f738 = 0xb5cbcb22;
    __cxa_atexit(FUN_003b9a7c,&DAT_0094f730,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e428);
    return;
  }
  return;
}


/* ELF VA 0x002b9a38 | FUN_003b9a38 */

void FUN_003b9a38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xc94b2db3b5a3bf4d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb5a3bf4d;
  }
  return;
}


/* ELF VA 0x002b9a7c | FUN_003b9a7c */

void FUN_003b9a7c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b9a8c | FUN_003b9a8c */

void FUN_003b9a8c(void)

{
  int iVar1;
  
  if (((DAT_0094e440 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e440), iVar1 != 0)) {
    DAT_0094f670 = 0x6c30a89875406ce4;
    DAT_0094f678 = 0x12553e8;
    __cxa_atexit(FUN_003b9b60,&DAT_0094f670,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e440);
    return;
  }
  return;
}


/* ELF VA 0x002b9b0c | FUN_003b9b0c */

void FUN_003b9b0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3f;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x25;
    *param_1 = *param_1 ^ 0xf53e9eb1b253f8d;
  }
  return;
}


/* ELF VA 0x002b9b60 | FUN_003b9b60 */

void FUN_003b9b60(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b9b70 | FUN_003b9b70 */

void FUN_003b9b70(void)

{
  int iVar1;
  
  if (((DAT_0094e458 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e458), iVar1 != 0)) {
    DAT_0094f470 = 0x62026ae471e8c008;
    DAT_0094f478 = 0x161;
    __cxa_atexit(FUN_003b9c24,&DAT_0094f470,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e458);
    return;
  }
  return;
}


/* ELF VA 0x002b9bec | FUN_003b9bec */

void FUN_003b9bec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x61;
    *param_1 = *param_1 ^ 0xf6b2b971f8d9361;
  }
  return;
}


/* ELF VA 0x002b9c24 | FUN_003b9c24 */

void FUN_003b9c24(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002b9c34 | FUN_003b9c34 */

void FUN_003b9c34(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4d934ddce3845445;
  local_40 = 0x24a057c0fc846554;
  if (((DAT_0094e470 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e470), iVar2 != 0)) {
    FUN_003b9d38(&DAT_0094f9f3,&local_40);
    __cxa_atexit(FUN_003b9dc8,&DAT_0094f9f3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e470);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b9d10 | FUN_003b9d10 */

void FUN_003b9d10(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x4dc13fb38feb1737;
    *param_1 = *param_1 ^ 0x4dc13fb38feb1737;
  }
  return;
}


/* ELF VA 0x002b9d38 | FUN_003b9d38 */

void FUN_003b9d38(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002b9dc8 | FUN_003b9dc8 */

void FUN_003b9dc8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x002b9dd4 | FUN_003b9dd4 */

void FUN_003b9dd4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf9ee3590e980decd;
  local_40 = 0x90c82f8cf680efdc;
  if (((DAT_0094e488 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e488), iVar2 != 0)) {
    FUN_003b9ed8(&DAT_0094fa04,&local_40);
    __cxa_atexit(FUN_003b9f68,&DAT_0094fa04,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e488);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002b9eb0 | FUN_003b9eb0 */

void FUN_003b9eb0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xf9a947ff85ef9dbf;
    *param_1 = *param_1 ^ 0xf9a947ff85ef9dbf;
  }
  return;
}


/* ELF VA 0x002b9ed8 | FUN_003b9ed8 */

void FUN_003b9ed8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002b9f68 | FUN_003b9f68 */

void FUN_003b9f68(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x002b9f74 | FUN_003b9f74 */

void FUN_003b9f74(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x856f97b2b5b0acf1;
  local_40 = 0xec4c8daeaab09de0;
  if (((DAT_0094e4a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e4a0), iVar2 != 0)) {
    FUN_0038e39c(&DAT_0094fa15,&local_40);
    __cxa_atexit(FUN_0038e42c,&DAT_0094fa15,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e4a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ba050 | FUN_003ba050 */

void FUN_003ba050(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1f644354d90e0099;
  local_40 = 0x76445948c60e3188;
  if (((DAT_0094e4b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e4b8), iVar2 != 0)) {
    FUN_003ba154(&DAT_0094fa26,&local_40);
    __cxa_atexit(FUN_003ba1e4,&DAT_0094fa26,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e4b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ba12c | FUN_003ba12c */

void FUN_003ba12c(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x1f25313bb56143eb;
    *param_1 = *param_1 ^ 0x1f25313bb56143eb;
  }
  return;
}


/* ELF VA 0x002ba154 | FUN_003ba154 */

void FUN_003ba154(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002ba1e4 | FUN_003ba1e4 */

void FUN_003ba1e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x002ba1f0 | FUN_003ba1f0 */

void FUN_003ba1f0(void)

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
  uStack_38 = 0xc3e095670e801d;
  local_40 = 0x22cce18a6014bd0c;
  uStack_31 = 0x2e;
  uStack_30 = 0xaddb8b7c17a02c;
  if (((DAT_0094e4d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e4d0), iVar2 != 0)) {
    FUN_003ba2d4(&DAT_0094fcf8,&local_40);
    __cxa_atexit(FUN_003ba39c,&DAT_0094fcf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e4d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ba2d4 | FUN_003ba2d4 */

void FUN_003ba2d4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002ba39c | FUN_003ba39c */

void FUN_003ba39c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x002ba3ac | FUN_003ba3ac */

void FUN_003ba3ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xf9;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x89;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xad;
    param_1[1] = param_1[1] ^ 0x4bad89f9137bcf6f;
    *param_1 = *param_1 ^ 0x4bad89f9137bcf6f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x137bcf6f;
  }
  return;
}


/* ELF VA 0x002ba41c | FUN_003ba41c */

void FUN_003ba41c(void)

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
  uStack_38 = 0x1986cb6bd0744d;
  local_40 = 0xf21687d46cca495c;
  uStack_31 = 0xfe;
  uStack_30 = 0x77a8d570c9547c;
  if (((DAT_0094e4e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e4e8), iVar2 != 0)) {
    FUN_003ba500(&DAT_0094fd10,&local_40);
    __cxa_atexit(FUN_003ba5c8,&DAT_0094fd10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e4e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ba500 | FUN_003ba500 */

void FUN_003ba500(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002ba5c8 | FUN_003ba5c8 */

void FUN_003ba5c8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x002ba5d8 | FUN_003ba5d8 */

void FUN_003ba5d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xa7;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xef;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x77;
    param_1[1] = param_1[1] ^ 0x9b77efa71fa53b3f;
    *param_1 = *param_1 ^ 0x9b77efa71fa53b3f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x1fa53b3f;
  }
  return;
}


/* ELF VA 0x002ba644 | FUN_003ba644 */

void FUN_003ba644(void)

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
  uStack_38 = 0x53a6d9c1a6da09;
  local_40 = 0x425ca7c6c6bce718;
  uStack_31 = 0x4e;
  uStack_30 = 0x3d8dc7dabffa38;
  if (((DAT_0094e500 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e500), iVar2 != 0)) {
    FUN_003ba728(&DAT_0094fd28,&local_40);
    __cxa_atexit(FUN_003ba7f0,&DAT_0094fd28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e500);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ba728 | FUN_003ba728 */

void FUN_003ba728(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002ba7f0 | FUN_003ba7f0 */

void FUN_003ba7f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x002ba800 | FUN_003ba800 */

void FUN_003ba800(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xb5;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x3d;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xcf;
    param_1[1] = param_1[1] ^ 0x2b3dcfb5b5d3957b;
    *param_1 = *param_1 ^ 0x2b3dcfb5b5d3957b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb5d3957b;
  }
  return;
}


/* ELF VA 0x002ba870 | FUN_003ba870 */

void FUN_003ba870(void)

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
  uStack_38 = 0xe3d08d4df21e91;
  local_40 = 0xf8ecd1924ae82380;
  uStack_31 = 0xf4;
  uStack_30 = 0x8df89356eb3ea0;
  if (((DAT_0094e518 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e518), iVar2 != 0)) {
    FUN_003ba954(&DAT_0094fd40,&local_40);
    __cxa_atexit(FUN_003baa1c,&DAT_0094fd40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e518);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ba954 | FUN_003ba954 */

void FUN_003ba954(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002baa1c | FUN_003baa1c */

void FUN_003baa1c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x002baa2c | FUN_003baa2c */

void FUN_003baa2c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xe1;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xb9;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x8d;
    param_1[1] = param_1[1] ^ 0x918db9e1398751e3;
    *param_1 = *param_1 ^ 0x918db9e1398751e3;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x398751e3;
  }
  return;
}


/* ELF VA 0x002baa9c | FUN_003baa9c */

void FUN_003baa9c(void)

{
  int iVar1;
  
  if (((DAT_0094e530 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e530), iVar1 != 0)) {
    DAT_0094dcb8 = 0x3414101c;
    DAT_0094dcbc = 0x11b;
    __cxa_atexit(FUN_003bab64,&DAT_0094dcb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e530);
    return;
  }
  return;
}


/* ELF VA 0x002bab24 | FUN_003bab24 */

void FUN_003bab24(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1b;
    *param_1 = *param_1 ^ 0x5179717b;
  }
  return;
}


/* ELF VA 0x002bab64 | FUN_003bab64 */

void FUN_003bab64(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bab74 | FUN_003bab74 */

void FUN_003bab74(void)

{
  int iVar1;
  
  if (((DAT_0094e548 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e548), iVar1 != 0)) {
    DAT_0094f59a = 1;
    DAT_0094f590 = 0x660cbf849f2c9aba;
    DAT_0094f598 = 0xdbbf;
    __cxa_atexit(FUN_003bac40,&DAT_0094f590,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e548);
    return;
  }
  return;
}


/* ELF VA 0x002babf8 | FUN_003babf8 */

void FUN_003babf8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdb;
    *param_1 = *param_1 ^ 0x769f7ebeb59dbd3;
  }
  return;
}


/* ELF VA 0x002bac40 | FUN_003bac40 */

void FUN_003bac40(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bac50 | FUN_003bac50 */

void FUN_003bac50(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe411a09dce935c61;
  local_40 = 0xe00089bbda9c736c;
  local_30 = 5;
  if (((DAT_0094e560 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094e560), iVar2 != 0)) {
    FUN_003bad6c(&DAT_0094fb25,&local_40);
    __cxa_atexit(FUN_003bae04,&DAT_0094fb25,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e560);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002bad34 | FUN_003bad34 */

void FUN_003bad34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 5;
    param_1[1] = param_1[1] ^ 0x8165c1cfa9fd3505;
    *param_1 = *param_1 ^ 0x8165c1cfa9fd3505;
  }
  return;
}


/* ELF VA 0x002bad6c | FUN_003bad6c */

void FUN_003bad6c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002bae04 | FUN_003bae04 */

void FUN_003bae04(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002bae14 | FUN_003bae14 */

void FUN_003bae14(void)

{
  int iVar1;
  
  if (((DAT_0094e578 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e578), iVar1 != 0)) {
    DAT_0094f7e0 = 0x6aab1b4da8951dc;
    DAT_0094f7e8 = 0xd8957ec5;
    DAT_0094f7ec = 0x1d1;
    __cxa_atexit(FUN_003baef0,&DAT_0094f7e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e578);
    return;
  }
  return;
}


/* ELF VA 0x002bae9c | FUN_003bae9c */

void FUN_003bae9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd1;
    *param_1 = *param_1 ^ 0x6bdffbd1bffb17b5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbffb17b5;
  }
  return;
}


/* ELF VA 0x002baef0 | FUN_003baef0 */

void FUN_003baef0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002baf00 | FUN_003baf00 */

void FUN_003baf00(void)

{
  int iVar1;
  
  if (((DAT_0094e590 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e590), iVar1 != 0)) {
    DAT_0094dcc0 = 0x4684981c;
    DAT_0094dcc4 = 0x19d;
    __cxa_atexit(FUN_003bafc8,&DAT_0094dcc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e590);
    return;
  }
  return;
}


/* ELF VA 0x002baf88 | FUN_003baf88 */

void FUN_003baf88(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9d;
    *param_1 = *param_1 ^ 0x23e9f97b;
  }
  return;
}


/* ELF VA 0x002bafc8 | FUN_003bafc8 */

void FUN_003bafc8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bafd8 | FUN_003bafd8 */

void FUN_003bafd8(void)

{
  int iVar1;
  
  if (((DAT_0094e5a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e5a8), iVar1 != 0)) {
    DAT_0094f5aa = 1;
    DAT_0094f5a0 = 0xbeec812c70949f95;
    DAT_0094f5a8 = 0xdb96;
    __cxa_atexit(FUN_003bb0a0,&DAT_0094f5a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e5a8);
    return;
  }
  return;
}


/* ELF VA 0x002bb05c | FUN_003bb05c */

void FUN_003bb05c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdb;
    *param_1 = *param_1 ^ 0xd385d54713e1dbf3;
  }
  return;
}


/* ELF VA 0x002bb0a0 | FUN_003bb0a0 */

void FUN_003bb0a0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bb0b0 | FUN_003bb0b0 */

void FUN_003bb0b0(void)

{
  int iVar1;
  
  if (((DAT_0094e5c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e5c0), iVar1 != 0)) {
    DAT_0094f7f0 = 0xb88c203afc4529b9;
    DAT_0094f7f8 = 0xe14c0aaf;
    DAT_0094f7fc = 0x179;
    __cxa_atexit(FUN_003bb18c,&DAT_0094f7f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e5c0);
    return;
  }
  return;
}


/* ELF VA 0x002bb138 | FUN_003bb138 */

void FUN_003bb138(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x79;
    *param_1 = *param_1 ^ 0xebe1417985296fdf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x85296fdf;
  }
  return;
}


/* ELF VA 0x002bb18c | FUN_003bb18c */

void FUN_003bb18c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002bb19c | FUN_003bb19c */

void FUN_003bb19c(void)

{
  int iVar1;
  
  if (((DAT_0094e5d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094e5d8), iVar1 != 0)) {
    DAT_0094dcc8 = 0x6ebf0884;
    DAT_0094dccc = 0x141;
    __cxa_atexit(FUN_003bb264,&DAT_0094dcc8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094e5d8);
    return;
  }
  return;
}


/* ELF VA 0x002bb224 | FUN_003bb224 */

void FUN_003bb224(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x41;
    *param_1 = *param_1 ^ 0x1bd16de9;
  }
  return;
}

