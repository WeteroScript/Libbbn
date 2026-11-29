/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x006626b4 | FUN_007626b4 */

void FUN_007626b4(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006626c4 | FUN_007626c4 */

void FUN_007626c4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1367d7d33349ea40;
  local_40 = 0x61608cd4694be44f;
  if (((DAT_0098c878 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c878), iVar2 != 0)) {
    FUN_007627c8(&DAT_0098d5f1,&local_40);
    __cxa_atexit(FUN_00762858,&DAT_0098d5f1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c878);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006627a0 | FUN_007627a0 */

void FUN_007627a0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x1301a3a71d258b29;
    *param_1 = *param_1 ^ 0x1301a3a71d258b29;
  }
  return;
}


/* ELF VA 0x006627c8 | FUN_007627c8 */

void FUN_007627c8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00762890 with catch @ 00762844 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x00662858 | FUN_00762858 */

void FUN_00762858(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00662864 | FUN_00762864 */

void FUN_00762864(void)

{
  int iVar1;
  
  if (((DAT_0098c890 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c890), iVar1 != 0)) {
    DAT_0098c0f2 = 1;
    DAT_0098c0ec = 0x7c51ea4d;
    DAT_0098c0f0 = 0xa388;
    __cxa_atexit(FUN_007626b4,&DAT_0098c0ec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c890);
    return;
  }
                    /* try { // try from 0076288c to 0086288f has its CatchHandler @ 00762934 */
                    /* try { // try from 00762890 to 0086294b has its CatchHandler @ 00762844 */
  return;
}


/* ELF VA 0x006628f4 | FUN_007628f4 */

void FUN_007628f4(ulong param_1,ulong *param_2)

{
  long lVar1;
  ulong uVar2;
  byte bVar3;
  char *local_70;
  ulong uStack_68;
  ulong local_60;
  ulong uStack_58;
  char *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0076288c with catch @ 00762934 */
  if ((1 << (ulong)(*(byte *)(param_1 + 0x49) & 0x1f) & 0x17U) != 0) {
    uVar2 = param_1;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      FUN_0085023c(param_1);
      return;
    }
    goto LAB_00762abc;
  }
  local_60 = local_60 & 0xffffffff00000000;
  uStack_58 = FUN_00828108();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x49) & 0x1f) & 0x13U) == 0) {
    if ((byte)(*(char *)(param_1 + 0x48) + 1U) < 2) {
      uVar2 = FUN_00827f40();
      local_60 = 2;
    }
    else {
      local_60 = local_60 & 0xffffffff00000000;
      uVar2 = FUN_00828108();
    }
    local_70._0_1_ = *(byte *)(param_1 + 0x48);
    uStack_58 = uVar2;
    bVar3 = (byte)local_70;
    if (param_2 == (ulong *)0x0) goto LAB_00762a0c;
LAB_007629b8:
    param_2[1] = uStack_58;
    *param_2 = local_60;
    bVar3 = (byte)local_70;
LAB_00762a14:
    local_70 = "in directory_entry::file_size";
    if ((1 < bVar3) && (bVar3 != 0xff)) {
      uVar2 = FUN_00827f40();
      local_70 = (char *)0x15;
      if (bVar3 != 2) {
        local_70 = (char *)0x5f;
      }
      local_50 = "in directory_entry::file_size";
      uStack_68 = uVar2;
      if (param_2 == (ulong *)0x0) goto LAB_00762a9c;
      param_2[1] = uVar2;
      *param_2 = (ulong)local_70;
    }
    uVar2 = *(ulong *)(param_1 + 0x20);
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 00762abc with catch @ 00762a70 */
      return;
    }
  }
  else {
    uVar2 = FUN_00850688(&local_70,param_1,&local_60);
    bVar3 = (byte)local_70;
    if (param_2 != (ulong *)0x0) goto LAB_007629b8;
LAB_00762a0c:
    local_70 = "in directory_entry::file_size";
    if ((int)local_60 == 0) goto LAB_00762a14;
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_00762abc;
    uVar2 = FUN_00762ac0(&local_70,param_1,&local_60);
LAB_00762a9c:
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 00762ab8 to 00862abb has its CatchHandler @ 00762b60 */
      uVar2 = FUN_00762ac0(&local_50,param_1,&local_70);
    }
  }
LAB_00762abc:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00762abc to 00862b77 has its CatchHandler @ 00762a70 */
  __stack_chk_fail(uVar2);
}


/* ELF VA 0x00662ac0 | FUN_00762ac0 */

void FUN_00762ac0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  size_t __n;
  char *__s;
  void *__dest;
  ulong local_70;
  size_t local_68;
  void *pvStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar3 = FUN_0086ac5c(0x30);
  __s = (char *)*param_1;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_70);
    }
    goto LAB_00762c14;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00762b74;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
                    /* catch() { ... } // from try @ 00762ab8 with catch @ 00762b60 */
    __dest = (void *)FUN_0086ab34(uVar1);
    local_70 = uVar1 | 1;
    local_68 = __n;
    pvStack_60 = __dest;
LAB_00762b74:
    memmove(__dest,__s,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  FUN_00762c18(uVar3,&local_70,param_2,*param_3,param_3[1]);
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar3,&PTR_PTR_008794f8,FUN_00823194);
  }
LAB_00762c14:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00662c18 | FUN_00762c18 */

void FUN_00762c18(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  ulong local_58 [2];
  void *local_48;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00828184(param_1,param_4,param_5,param_2);
  local_58[0] = 0;
  local_58[1] = 0;
  local_48 = (void *)0x0;
  *param_1 = &PTR_FUN_008794e0;
  FUN_00762d70(param_1 + 4,&uStack_39,param_3,local_58);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  FUN_0082323c(param_1,1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00662d14 | FUN_00762d14 */

void FUN_00762d14(long param_1)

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
                    /* catch() { ... } // from try @ 00762d8c with catch @ 00762d40 */
  return;
}


/* ELF VA 0x00662d70 | FUN_00762d70 */

void FUN_00762d70(long *param_1,undefined8 param_2,byte *param_3,byte *param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* try { // try from 00762d88 to 00862d8b has its CatchHandler @ 00762dc4 */
                    /* try { // try from 00762d8c to 00862ddb has its CatchHandler @ 00762d40 */
  puVar3 = (undefined8 *)FUN_0086ab34(0x60);
  bVar2 = *param_3;
  puVar1 = puVar3 + 3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = &PTR_FUN_00878b78;
  if ((bVar2 & 1) == 0) {
    uVar5 = *(undefined8 *)param_3;
    uVar4 = *(undefined8 *)(param_3 + 0x10);
                    /* catch() { ... } // from try @ 00762d88 with catch @ 00762dc4 */
    puVar3[4] = *(undefined8 *)(param_3 + 8);
    *puVar1 = uVar5;
    puVar3[5] = uVar4;
  }
  else {
    FUN_002f188c(puVar1,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
                    /* catch() { ... } // from try @ 00762e28 with catch @ 00762ddc */
  if ((*param_4 & 1) == 0) {
    uVar5 = *(undefined8 *)param_4;
    uVar4 = *(undefined8 *)(param_4 + 0x10);
    puVar3[7] = *(undefined8 *)(param_4 + 8);
    puVar3[6] = uVar5;
    puVar3[8] = uVar4;
  }
  else {
    FUN_002f188c(puVar3 + 6,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
  }
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  *param_1 = (long)puVar1;
  param_1[1] = (long)puVar3;
                    /* try { // try from 00762e24 to 00862e27 has its CatchHandler @ 00762ec8 */
  return;
}


/* ELF VA 0x00662e70 | FUN_00762e70 */

void FUN_00762e70(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878b78;
  FUN_0082545c();
  return;
}


/* ELF VA 0x00662e84 | FUN_00762e84 */

void FUN_00762e84(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878b78;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x00662ebc | FUN_00762ebc */

void FUN_00762ebc(long param_1)

{
  byte bVar1;
  
                    /* catch() { ... } // from try @ 00762e24 with catch @ 00762ec8 */
  if ((*(byte *)(param_1 + 0x48) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x30);
  }
  else {
    free(*(void **)(param_1 + 0x58));
    bVar1 = *(byte *)(param_1 + 0x30);
  }
  if ((bVar1 & 1) == 0) {
                    /* catch() { ... } // from try @ 00762f2c with catch @ 00762ee0 */
    bVar1 = *(byte *)(param_1 + 0x18);
  }
  else {
    free(*(void **)(param_1 + 0x40));
    bVar1 = *(byte *)(param_1 + 0x18);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
                    /* try { // try from 00762f28 to 00862f2b has its CatchHandler @ 00762f64 */
  free(*(void **)(param_1 + 0x28));
  return;
}


/* ELF VA 0x00662f2c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00662f34 | FUN_00762f34 */

void FUN_00762f34(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00762f28 with catch @ 00762f64 */
  uStack_38 = 0x217d49ed7be72e98;
  local_40 = 0x537a12ea21e52097;
  if (((DAT_0098c8a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c8a8), iVar2 != 0)) {
    FUN_00763038(&DAT_0098d602,&local_40);
    __cxa_atexit(FUN_007630c8,&DAT_0098d602,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c8a8);
  }
                    /* catch() { ... } // from try @ 00763010 with catch @ 00762f7c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00663010 | FUN_00763010 */

void FUN_00763010(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x211b3d99558b4ff1;
    *param_1 = *param_1 ^ 0x211b3d99558b4ff1;
  }
                    /* catch() { ... } // from try @ 00763000 with catch @ 00763034 */
  return;
}


/* ELF VA 0x00663038 | FUN_00763038 */

void FUN_00763038(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x006630c8 | FUN_007630c8 */

void FUN_007630c8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x006630d4 | FUN_007630d4 */

void FUN_007630d4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x477813fc39e82685;
  local_40 = 0x537a4db634ff2e95;
  local_30 = 0x4f96;
  if (((DAT_0098c8c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c8c0), iVar2 != 0)) {
    FUN_007631b8(&DAT_0098d6ef,&local_40);
    __cxa_atexit(FUN_00763258,&DAT_0098d6ef,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c8c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006631b8 | FUN_007631b8 */

void FUN_007631b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0076328c with catch @ 007631ec */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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


/* ELF VA 0x00663258 | FUN_00763258 */

void FUN_00763258(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00663268 | FUN_00763268 */

void FUN_00763268(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* try { // try from 0076327c to 0086328b has its CatchHandler @ 007632b0 */
                    /* try { // try from 0076328c to 008632db has its CatchHandler @ 007631ec */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xf1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x4f;
    param_1[1] = param_1[1] ^ 0x211b3d99558b4ff1;
    *param_1 = *param_1 ^ 0x211b3d99558b4ff1;
  }
  return;
}


/* ELF VA 0x006632ac | FUN_007632ac */

void FUN_007632ac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0076327c with catch @ 007632b0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf7e51fa2ce83d9e;
  local_40 = 0x4d745eb634ff2e95;
  local_30 = 0x55ff2e95;
  if (((DAT_0098c8d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c8d8), iVar2 != 0)) {
    FUN_00763394(&DAT_0098d7b5,&local_40);
    __cxa_atexit(FUN_00763444,&DAT_0098d7b5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c8d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00663394 | FUN_00763394 */

void FUN_00763394(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00663444 | FUN_00763444 */

void FUN_00763444(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00663454 | FUN_00763454 */

void FUN_00763454(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x211b3d99558b4ff1;
    *param_1 = *param_1 ^ 0x211b3d99558b4ff1;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x558b4ff1;
  }
  return;
}


/* ELF VA 0x00663498 | FUN_00763498 */

void FUN_00763498(void)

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
  uStack_68 = 0x6b3f5835761de9e7;
  local_70 = 0x396a08c44c1ce8e7;
  uStack_58 = 0x6a045935771dece7;
  uStack_60 = 0x36ba9ae1f748787;
  uStack_48 = 0x7887bf;
  local_50 = 0x6a3058a71f7887b7;
  uStack_3d = 0xcd770d396a31c573;
  uStack_45 = 0x6ba9a81f;
  uStack_40 = 0x1defe7;
  if (((DAT_0098c8f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c8f0), iVar2 != 0)) {
    FUN_00763584(&DAT_0098dca8,&local_70);
    __cxa_atexit(FUN_0076376c,&DAT_0098dca8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c8f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00663584 | FUN_00763584 */

void FUN_00763584(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00763638 with catch @ 007635b0 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
                    /* try { // try from 00763628 to 00863637 has its CatchHandler @ 0076365c */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00763638 to 00863687 has its CatchHandler @ 007635b0 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 00763628 with catch @ 0076365c */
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


/* ELF VA 0x0066376c | FUN_0076376c */

void FUN_0076376c(undefined8 *param_1)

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


/* ELF VA 0x00663784 | FUN_00763784 */

void FUN_00763784(void)

{
  int iVar1;
  
  if (((DAT_0098c908 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c908), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00763868 with catch @ 007637d4 */
    DAT_0098c014 = 0x3ea933cd;
    DAT_0098c018 = 0x189;
    __cxa_atexit(FUN_003bbe50,&DAT_0098c014,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c908);
    return;
  }
  return;
}


/* ELF VA 0x0066380c | FUN_0076380c */

void FUN_0076380c(void)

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
  uStack_58 = 0x60883afdd47649f;
  local_60 = 0x73a823fb81508f7;
  uStack_48 = 0x656debcf881435f6;
  uStack_50 = 0x676d7390dc4464a5;
  uStack_38 = 0xed0483aadd7e6592;
  local_40 = 0x70983a1dd796507;
  local_30 = 0xb507;
                    /* try { // try from 00763858 to 00863867 has its CatchHandler @ 0076388c */
                    /* catch() { ... } // from try @ 00763858 with catch @ 0076388c */
  if (((DAT_0098c920 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c920), iVar2 != 0)) {
    FUN_007638f8(&DAT_0098db30,&local_60);
    __cxa_atexit(FUN_00763a98,&DAT_0098db30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c920);
  }
                    /* try { // try from 00763868 to 008638b7 has its CatchHandler @ 007637d4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006638f8 | FUN_007638f8 */

void FUN_007638f8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 007639c4 to 008639e3 has its CatchHandler @ 007639c4
                       catch() { ... } // from try @ 007639c4 with catch @ 007639c4
                       catch() { ... } // from try @ 007639ec with catch @ 007639c4 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 007639e4 to 008639eb has its CatchHandler @ 00763a04 */
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 007639ec to 00863a17 has its CatchHandler @ 007639c4 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 007639e4 with catch @ 00763a04 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 00763a64 with catch @ 00763a18 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 00763a60 to 00863a63 has its CatchHandler @ 00763a9c */
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 00763a64 to 00863ab3 has its CatchHandler @ 00763a18 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  return;
}


/* ELF VA 0x00663a98 | FUN_00763a98 */

void FUN_00763a98(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00763a60 with catch @ 00763a9c */
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00663ab0 | FUN_00763ab0 */

void FUN_00763ab0(void)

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
  
                    /* catch() { ... } // from try @ 00763b00 with catch @ 00763ab4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x5296cd470b379a0f;
  local_60 = 0x4396cb470337900f;
  uStack_48 = 0x13f9a92c6d57ff5d;
  uStack_50 = 0x12f7a92d6dc7920f;
  uStack_38 = 0x97cc4706379a0f;
  local_40 = 0x7797c74701370f6c;
  uStack_31 = 0xe70fe57a;
                    /* try { // try from 00763afc to 00863aff has its CatchHandler @ 00763b38 */
                    /* try { // try from 00763b00 to 00863b4f has its CatchHandler @ 00763ab4 */
  if (((DAT_0098c938 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c938), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00763afc with catch @ 00763b38 */
    FUN_00763ba0(&DAT_0098db70,&local_60);
                    /* catch() { ... } // from try @ 00763b9c with catch @ 00763b50 */
    __cxa_atexit(FUN_00763d48,&DAT_0098db70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c938);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00763b9c to 00863beb has its CatchHandler @ 00763b50 */
  __stack_chk_fail();
}


/* ELF VA 0x00663ba0 | FUN_00763ba0 */

void FUN_00763ba0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00763b98 with catch @ 00763bd4 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00763bec to 00863ed3 has its CatchHandler @ 00763bec
                       catch() { ... } // from try @ 00763bec with catch @ 00763bec
                       catch() { ... } // from try @ 00763fc0 with catch @ 00763bec
                       catch() { ... } // from try @ 00764048 with catch @ 00763bec */
  param_1[8] = param_2[8];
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


/* ELF VA 0x00663d48 | FUN_00763d48 */

void FUN_00763d48(undefined8 *param_1)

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


/* ELF VA 0x00663d60 | FUN_00763d60 */

void FUN_00763d60(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x68b2cf3732be3086;
  local_40 = 0x6aa8d13630b33287;
  local_30 = 0x538d;
  if (((DAT_0098c950 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c950), iVar2 != 0)) {
    FUN_00763e44(&DAT_0098d702,&local_40);
    __cxa_atexit(FUN_00763ee4,&DAT_0098d702,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c950);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00663e44 | FUN_00763e44 */

void FUN_00763e44(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00763ed4 to 00863ee3 has its CatchHandler @ 00764078 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x00663ee4 | FUN_00763ee4 */

void FUN_00763ee4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00663ef4 | FUN_00763ef4 */

void FUN_00763ef4(ulong *param_1)

{
                    /* try { // try from 00763efc to 00863f0b has its CatchHandler @ 00764080 */
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xe3;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x53;
    param_1[1] = param_1[1] ^ 0x7c1a51951c753e3;
    *param_1 = *param_1 ^ 0x7c1a51951c753e3;
  }
  return;
}


/* ELF VA 0x00663f38 | FUN_00763f38 */

void FUN_00763f38(void)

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
  uStack_58 = 0x8da5b56555bdcd99;
  local_60 = 0xd554b16550bdf698;
  uStack_48 = 0xbc57f7;
  uStack_50 = 0x8d36d90b3bd0a7f5;
  uStack_3d = 0x6dc599e35588646b;
  local_45 = 0xdc54bc656b;
  uStack_40 = 0xbcf498;
  if (((DAT_0098c968 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c968), iVar2 != 0)) {
                    /* try { // try from 00763fb8 to 00863fbf has its CatchHandler @ 00764060 */
                    /* try { // try from 00763fc0 to 00863fdf has its CatchHandler @ 00763bec */
    FUN_0076401c(&DAT_0098d9b8,&local_60);
    __cxa_atexit(FUN_00764184,&DAT_0098d9b8,&PTR_LOOP_008764b0);
                    /* try { // try from 00763fe0 to 00863fe7 has its CatchHandler @ 007640a8 */
    FUN_00850a04(&DAT_0098c968);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00763f98 to 00863fa7 has its CatchHandler @ 007640bc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066401c | FUN_0076401c */

void FUN_0076401c(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00764020 to 0086402f has its CatchHandler @ 0076407c */
  param_1[0x2b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 00764040 to 00864047 has its CatchHandler @ 0076405c */
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00763ffc with catch @ 00764048
                       try { // try from 00764048 to 008640eb has its CatchHandler @ 00763bec */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00764040 with catch @ 0076405c */
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00763fb8 with catch @ 00764060 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 00763ed4 with catch @ 00764078 */
                    /* catch() { ... } // from try @ 00764020 with catch @ 0076407c */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00763efc with catch @ 00764080 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00763fe0 with catch @ 007640a8 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 00763f98 with catch @ 007640bc */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 00764138 with catch @ 007640ec */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00764134 to 00864137 has its CatchHandler @ 007641a0 */
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 00764138 to 008641b7 has its CatchHandler @ 007640ec */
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


/* ELF VA 0x00664184 | FUN_00764184 */

void FUN_00764184(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00664198 | FUN_00764198 */

void FUN_00764198(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00764134 with catch @ 007641a0 */
  if (((DAT_0098c980 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c980), iVar1 != 0)) {
    DAT_0098bf7a = 1;
                    /* try { // try from 00764200 to 00864203 has its CatchHandler @ 007642b8 */
    DAT_0098bf78 = 0x29f9;
                    /* try { // try from 00764204 to 008642cf has its CatchHandler @ 007641b8 */
    __cxa_atexit(FUN_0076421c,&DAT_0098bf78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c980);
    return;
  }
                    /* catch() { ... } // from try @ 00764204 with catch @ 007641b8 */
  return;
}


/* ELF VA 0x0066421c | FUN_0076421c */

void FUN_0076421c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00664228 | FUN_00764228 */

void FUN_00764228(void)

{
  int iVar1;
  
  if (((DAT_0098c998 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c998), iVar1 != 0)) {
    DAT_0098bf7e = 1;
    DAT_0098bf7c = 0x29f9;
    __cxa_atexit(FUN_0076421c,&DAT_0098bf7c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c998);
    return;
  }
  return;
}


/* ELF VA 0x006642ac | FUN_007642ac */

void FUN_007642ac(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00764200 with catch @ 007642b8 */
  if (((DAT_0098c9b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c9b0), iVar1 != 0)) {
    DAT_0098bf82 = 1;
    DAT_0098bf80 = 0x25d3;
                    /* try { // try from 00764318 to 0086431b has its CatchHandler @ 007643b0 */
    __cxa_atexit(FUN_00764330,&DAT_0098bf80,&PTR_LOOP_008764b0);
                    /* try { // try from 0076431c to 008643c7 has its CatchHandler @ 007642d0 */
    FUN_00850a04(&DAT_0098c9b0);
    return;
  }
                    /* catch() { ... } // from try @ 0076431c with catch @ 007642d0 */
  return;
}


/* ELF VA 0x00664330 | FUN_00764330 */

void FUN_00764330(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066433c | FUN_0076433c */

void FUN_0076433c(void)

{
  int iVar1;
  
  if (((DAT_0098c9c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c9c8), iVar1 != 0)) {
    DAT_0098bf86 = 1;
    DAT_0098bf84 = 0xa949;
    __cxa_atexit(FUN_007643c0,&DAT_0098bf84,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00764318 with catch @ 007643b0 */
    FUN_00850a04(&DAT_0098c9c8);
    return;
  }
  return;
}


/* ELF VA 0x006643c0 | FUN_007643c0 */

void FUN_007643c0(undefined2 *param_1)

{
  *param_1 = 0;
                    /* catch() { ... } // from try @ 00764414 with catch @ 007643c8 */
  return;
}


/* ELF VA 0x006643cc | FUN_007643cc */

void FUN_007643cc(void)

{
  int iVar1;
  
  if (((DAT_0098c9e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c9e0), iVar1 != 0)) {
                    /* try { // try from 00764410 to 00864413 has its CatchHandler @ 0076449c */
                    /* try { // try from 00764414 to 008644b3 has its CatchHandler @ 007643c8 */
    DAT_0098c0fa = 1;
    DAT_0098c0f4 = 0xe872698b;
    DAT_0098c0f8 = 0x302;
    __cxa_atexit(FUN_007644a8,&DAT_0098c0f4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c9e0);
    return;
  }
  return;
}


/* ELF VA 0x0066445c | FUN_0076445c */

void FUN_0076445c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x67;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 3;
                    /* catch() { ... } // from try @ 00764410 with catch @ 0076449c */
    *param_1 = *param_1 ^ 0x9b1301fb;
  }
  return;
}


/* ELF VA 0x006644a8 | FUN_007644a8 */

void FUN_007644a8(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 007644b4 to 0086460f has its CatchHandler @ 007644b4
                       catch() { ... } // from try @ 007644b4 with catch @ 007644b4
                       catch() { ... } // from try @ 00764618 with catch @ 007644b4
                       catch() { ... } // from try @ 007646e8 with catch @ 007644b4 */
  return;
}


/* ELF VA 0x006644b8 | FUN_007644b8 */

void FUN_007644b8(void)

{
  int iVar1;
  
  if (((DAT_0098c9f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c9f8), iVar1 != 0)) {
    DAT_0098d3a0 = 0x28af6a1ef763719a;
    DAT_0098d3a8 = 0x1fb;
    __cxa_atexit(FUN_0033a320,&DAT_0098d3a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c9f8);
    return;
  }
  return;
}


/* ELF VA 0x00664534 | FUN_00764534 */

void FUN_00764534(void)

{
  int iVar1;
  
  if (((DAT_0098ca10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ca10), iVar1 != 0)) {
    DAT_0098c102 = 1;
    DAT_0098c0fc = 0x2673e08b;
    DAT_0098c100 = 0xc330;
    __cxa_atexit(FUN_00764610,&DAT_0098c0fc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ca10);
    return;
  }
  return;
}


/* ELF VA 0x006645c4 | FUN_007645c4 */

void FUN_007645c4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x43;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xc3;
    *param_1 = *param_1 ^ 0x431f89ed;
  }
  return;
}


/* ELF VA 0x00664610 | FUN_00764610 */

void FUN_00764610(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
                    /* try { // try from 00764618 to 008646bf has its CatchHandler @ 007644b4 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x00664620 | FUN_00764620 */

void FUN_00764620(void)

{
  int iVar1;
  
  if (((DAT_0098ca28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ca28), iVar1 != 0)) {
    DAT_0098d2c8 = 1;
    DAT_0098d2c0 = 0xd10d84cd5dac9c4;
    __cxa_atexit(FUN_007646c4,&DAT_0098d2c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ca28);
    return;
  }
  return;
}


/* ELF VA 0x0066469c | FUN_0076469c */

void FUN_0076469c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xd63bd2bbbbba1a7;
  }
                    /* try { // try from 007646c0 to 008646cf has its CatchHandler @ 00764794 */
  return;
}


/* ELF VA 0x006646c4 | FUN_007646c4 */

void FUN_007646c4(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x006646d0 | FUN_007646d0 */

void FUN_007646d0(void)

{
  int iVar1;
  
                    /* try { // try from 007646e0 to 008646e7 has its CatchHandler @ 0076477c */
                    /* try { // try from 007646e8 to 008647c3 has its CatchHandler @ 007644b4 */
  if (((DAT_0098ca40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ca40), iVar1 != 0)) {
    DAT_0098d3b0 = 0x3504c31d78119ac5;
    DAT_0098d3b8 = 0x1a1;
    __cxa_atexit(FUN_00764784,&DAT_0098d3b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ca40);
    return;
  }
  return;
}


/* ELF VA 0x0066474c | FUN_0076474c */

void FUN_0076474c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch() { ... } // from try @ 00764610 with catch @ 00764768 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa1;
                    /* catch() { ... } // from try @ 007646e0 with catch @ 0076477c */
    *param_1 = *param_1 ^ 0x5161b16f1d77ffa1;
  }
  return;
}


/* ELF VA 0x00664784 | FUN_00764784 */

void FUN_00764784(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00664794 | FUN_00764794 */

void FUN_00764794(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00764810 with catch @ 007647c4 */
  if (((DAT_0098ca58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ca58), iVar1 != 0)) {
    DAT_0098c01c = 0x5917064b;
    DAT_0098c020 = 0x1ed;
    __cxa_atexit(FUN_0076485c,&DAT_0098c01c,&PTR_LOOP_008764b0);
                    /* try { // try from 0076480c to 0086480f has its CatchHandler @ 007648e4 */
                    /* try { // try from 00764810 to 008648fb has its CatchHandler @ 007647c4 */
    FUN_00850a04(&DAT_0098ca58);
    return;
  }
  return;
}


/* ELF VA 0x0066481c | FUN_0076481c */

void FUN_0076481c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *param_1 = *param_1 ^ 0x3163673b;
  }
  return;
}


/* ELF VA 0x0066485c | FUN_0076485c */

void FUN_0076485c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066486c | FUN_0076486c */

void FUN_0076486c(void)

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
  uStack_58 = 0x3c5405f3a0d72b18;
  local_60 = 0x65507f3a8d71619;
  uStack_48 = 0x32540bf3afd78b45;
  uStack_50 = 0x623e6596cd817ae9;
  uStack_38 = 0x550ef3afd71519;
  local_40 = 0xe5505f39fd62a18;
  uStack_31 = 6;
  uStack_30 = 0x853af2a5d71619;
                    /* catch() { ... } // from try @ 0076480c with catch @ 007648e4 */
  if (((DAT_0098ca70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ca70), iVar2 != 0)) {
    FUN_00764958(&DAT_0098dbf0,&local_60);
    __cxa_atexit(FUN_00764b20,&DAT_0098dbf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ca70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00664958 | FUN_00764958 */

void FUN_00764958(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 007649ec with catch @ 0076495c */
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
                    /* try { // try from 007649dc to 008649eb has its CatchHandler @ 00764a10 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 007649ec to 00864a3b has its CatchHandler @ 0076495c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 007649dc with catch @ 00764a10 */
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
  return;
}


/* ELF VA 0x00664b20 | FUN_00764b20 */

void FUN_00764b20(undefined8 *param_1)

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


/* ELF VA 0x00664b38 | FUN_00764b38 */

void FUN_00764b38(void)

{
  int iVar1;
  
  if (((DAT_0098ca88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ca88), iVar1 != 0)) {
    DAT_0098d580 = 0xe308f196e4f015bc;
    DAT_0098d588 = 0xe0f71af3;
    DAT_0098d58c = 0x1b9;
    __cxa_atexit(FUN_00764c14,&DAT_0098d580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ca88);
    return;
  }
  return;
}


/* ELF VA 0x00664bc0 | FUN_00764bc0 */

void FUN_00764bc0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb9;
    *param_1 = *param_1 ^ 0x876d81b989997bdd;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x89997bdd;
  }
  return;
}


/* ELF VA 0x00664c14 | FUN_00764c14 */

void FUN_00764c14(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00664c24 | FUN_00764c24 */

undefined8 * FUN_00764c24(void)

{
  int iVar1;
  
  if (((DAT_0098ca98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ca98), iVar1 != 0)) {
    FUN_00764d74();
    if (DAT_0098ddd6 != '\0') {
      DAT_0098dd88 = DAT_0098dd88 ^ 0x75915999efed2135;
      DAT_0098dd90 = DAT_0098dd90 ^ 0x75915999efed2135;
      DAT_0098ddb0 = DAT_0098ddb0 ^ 0x75915999efed2135;
      DAT_0098ddd0 = DAT_0098ddd0 ^ 0x35;
      DAT_0098ddd6 = '\0';
      DAT_0098dda8 = DAT_0098dda8 ^ 0x75915999efed2135;
      DAT_0098dd98 = DAT_0098dd98 ^ 0x75915999efed2135;
      DAT_0098dda0 = DAT_0098dda0 ^ 0x75915999efed2135;
      DAT_0098ddd1 = DAT_0098ddd1 ^ 0x21;
      DAT_0098ddd2 = DAT_0098ddd2 ^ 0xed;
      DAT_0098ddd3 = DAT_0098ddd3 ^ 0xef;
      DAT_0098ddb8 = DAT_0098ddb8 ^ 0x75915999efed2135;
      DAT_0098ddc0 = DAT_0098ddc0 ^ 0x75915999efed2135;
      DAT_0098ddc8 = DAT_0098ddc8 ^ 0x75915999efed2135;
      DAT_0098ddd4 = DAT_0098ddd4 ^ 0x99;
      DAT_0098ddd5 = DAT_0098ddd5 ^ 0x59;
    }
    DAT_0098ca90 = &DAT_0098dd88;
    FUN_00850a04(&DAT_0098ca98);
    return DAT_0098ca90;
  }
  return DAT_0098ca90;
}


/* ELF VA 0x00664d74 | FUN_00764d74 */

void FUN_00764d74(void)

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
  undefined6 uStack_48;
  undefined2 local_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
                    /* catch() { ... } // from try @ 00764e08 with catch @ 00764d78 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xa42f89b9633ca3e4;
  local_60 = 0xcd41eb49513d9ce5;
  uStack_48 = 0x892b3f6ff0b4;
  uStack_50 = 0xa413881a3e6cf0b7;
  uStack_3a = 0x59b95f3d9ae5cc41;
  local_42 = 0xa529;
  uStack_40 = 0xe9496b3c0180;
  uStack_78 = 0xa42f89223f5df181;
  local_80 = 0xa51288b95a3d9ce5;
  uStack_68 = 0xc541db486e3ca0e4;
  uStack_70 = 0xcb41eb49cf61f0b4;
  if (((DAT_0098caa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098caa0), iVar2 != 0)) {
                    /* try { // try from 00764df8 to 00864e07 has its CatchHandler @ 00764e2c */
    FUN_00764e60(&DAT_0098dd88,&local_80);
                    /* try { // try from 00764e08 to 00864e57 has its CatchHandler @ 00764d78 */
    __cxa_atexit(FUN_007650e0,&DAT_0098dd88,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00764df8 with catch @ 00764e2c */
    FUN_00850a04(&DAT_0098caa0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00664e60 | FUN_00764e60 */

void FUN_00764e60(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
                    /* catch() { ... } // from try @ 007650e4 with catch @ 00765054 */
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
                    /* try { // try from 007650d4 to 008650e3 has its CatchHandler @ 00765108 */
  param_1[0x4d] = param_2[0x4d];
  return;
}


/* ELF VA 0x006650e0 | FUN_007650e0 */

void FUN_007650e0(undefined8 *param_1)

{
                    /* try { // try from 007650e4 to 00865133 has its CatchHandler @ 00765054 */
  *(undefined8 *)((long)param_1 + 0x46) = 0;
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


/* ELF VA 0x006650f8 | FUN_007650f8 */

undefined8 * FUN_007650f8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007650d4 with catch @ 00765108 */
  if (((DAT_0098cab0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cab0), iVar1 != 0)) {
    FUN_00765358();
    if (DAT_0098da75 != '\0') {
      DAT_0098da70 = DAT_0098da70 ^ 0xeb;
      DAT_0098da75 = '\0';
      DAT_0098da48 = DAT_0098da48 ^ 0x1f25313bb56143eb;
      DAT_0098da71 = DAT_0098da71 ^ 0x43;
      DAT_0098da50 = DAT_0098da50 ^ 0x1f25313bb56143eb;
      DAT_0098da72 = DAT_0098da72 ^ 0x61;
      DAT_0098da58 = DAT_0098da58 ^ 0x1f25313bb56143eb;
      DAT_0098da60 = DAT_0098da60 ^ 0x1f25313bb56143eb;
      DAT_0098da68 = DAT_0098da68 ^ 0x1f25313bb56143eb;
      DAT_0098da73 = DAT_0098da73 ^ 0xb5;
      DAT_0098da74 = DAT_0098da74 ^ 0x3b;
    }
    DAT_0098caa8 = &DAT_0098da48;
    FUN_00850a04(&DAT_0098cab0);
    return DAT_0098caa8;
  }
  return DAT_0098caa8;
}


/* ELF VA 0x00665220 | FUN_00765220 */

undefined * FUN_00765220(void)

{
  int iVar1;
  
  if (((DAT_0098caf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098caf8), iVar1 != 0)) {
    FUN_00765730();
    FUN_00765960(&DAT_0098d8e3);
    DAT_0098caf0 = &DAT_0098d8e3;
    FUN_00850a04(&DAT_0098caf8);
    return DAT_0098caf0;
  }
  return DAT_0098caf0;
}


/* ELF VA 0x006652bc | FUN_007652bc */

undefined * FUN_007652bc(void)

{
  int iVar1;
  
  if (((DAT_0098cb28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cb28), iVar1 != 0)) {
    FUN_00765a40();
    FUN_00765c30(&DAT_0098d7f8);
    DAT_0098cb20 = &DAT_0098d7f8;
    FUN_00850a04(&DAT_0098cb28);
                    /* try { // try from 00765334 to 00865337 has its CatchHandler @ 00765370 */
                    /* try { // try from 00765338 to 00865387 has its CatchHandler @ 007652ec */
    return DAT_0098cb20;
  }
                    /* catch() { ... } // from try @ 00765338 with catch @ 007652ec */
  return DAT_0098cb20;
}


/* ELF VA 0x00665358 | FUN_00765358 */

void FUN_00765358(void)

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
  
                    /* catch() { ... } // from try @ 00765334 with catch @ 00765370 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 007653d4 with catch @ 00765388 */
  uStack_58 = 0xcf9de1140cb1fd3b;
  local_60 = 0x9df4b0ea36b0fc3b;
  uStack_48 = 0x8665dc937a;
  uStack_50 = 0xce98e18e65dd935c;
  uStack_3b = 0x3b955bf83ba6f581;
  local_43 = 0xcfaee0;
  uStack_40 = 0xeb31b06352;
                    /* try { // try from 007653d0 to 008653d3 has its CatchHandler @ 0076540c */
  if (((DAT_0098cab8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098cab8), iVar2 != 0)) {
                    /* try { // try from 007653d4 to 00865423 has its CatchHandler @ 00765388 */
    FUN_0076543c(&DAT_0098da48,&local_60);
    __cxa_atexit(FUN_007655b4,&DAT_0098da48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cab8);
                    /* catch() { ... } // from try @ 007653d0 with catch @ 0076540c */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066543c | FUN_0076543c */

void FUN_0076543c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00765578 with catch @ 007654e8 */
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
                    /* try { // try from 00765568 to 00865577 has its CatchHandler @ 0076559c */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 00765578 to 008655c7 has its CatchHandler @ 007654e8 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* catch() { ... } // from try @ 00765568 with catch @ 0076559c */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  return;
}


/* ELF VA 0x006655b4 | FUN_007655b4 */

void FUN_007655b4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006655c8 | FUN_007655c8 */

void FUN_007655c8(void)

{
  int iVar1;
  
  if (((DAT_0098cad0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cad0), iVar1 != 0)) {
    DAT_0098c024 = 0x6fc84f11;
    DAT_0098c028 = 0x1a7;
    __cxa_atexit(FUN_00765690,&DAT_0098c024,&PTR_LOOP_008764b0);
                    /* try { // try from 00765648 to 00865657 has its CatchHandler @ 0076567c */
    FUN_00850a04(&DAT_0098cad0);
    return;
  }
  return;
}


/* ELF VA 0x00665650 | FUN_00765650 */

void FUN_00765650(uint *param_1)

{
                    /* try { // try from 00765658 to 008656a7 has its CatchHandler @ 007655c8 */
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* catch() { ... } // from try @ 00765648 with catch @ 0076567c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *param_1 = *param_1 ^ 0x1fa53b3f;
  }
  return;
}


/* ELF VA 0x00665690 | FUN_00765690 */

void FUN_00765690(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006656a0 | FUN_007656a0 */

void FUN_007656a0(void)

{
  int iVar1;
  
  if (((DAT_0098cae8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cae8), iVar1 != 0)) {
    DAT_0098bf8c = 0x1873394;
    __cxa_atexit(FUN_00765720,&DAT_0098bf8c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cae8);
    return;
  }
  return;
}


/* ELF VA 0x00665720 | FUN_00765720 */

void FUN_00765720(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00665730 | FUN_00765730 */

void FUN_00765730(void)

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
  uStack_48 = 0x8573cb372527359d;
  local_50 = 0xe419a3c71d26319d;
  uStack_38 = 0xa745455ff3;
  uStack_40 = 0x8549caaf45485ff3;
  local_33 = 0x8574cb;
  uStack_30 = 0x17b5785ef5;
  if (((DAT_0098cb00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098cb00), iVar2 != 0)) {
    FUN_00765814(&DAT_0098d8e3,&local_50);
                    /* catch() { ... } // from try @ 00765854 with catch @ 007657c4 */
    __cxa_atexit(FUN_0076594c,&DAT_0098d8e3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cb00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00665814 | FUN_00765814 */

void FUN_00765814(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x25] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 00765844 to 00865853 has its CatchHandler @ 00765878 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00765854 to 008658a3 has its CatchHandler @ 007657c4 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00765844 with catch @ 00765878 */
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


/* ELF VA 0x0066594c | FUN_0076594c */

void FUN_0076594c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00665960 | FUN_00765960 */

void FUN_00765960(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x17;
    param_1[1] = param_1[1] ^ 0x55c91b1795f78f4d;
    *param_1 = *param_1 ^ 0x55c91b1795f78f4d;
    param_1[3] = param_1[3] ^ 0x55c91b1795f78f4d;
    param_1[2] = param_1[2] ^ 0x55c91b1795f78f4d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x95f78f4d;
  }
  return;
}


/* ELF VA 0x006659b8 | FUN_007659b8 */

void FUN_007659b8(void)

{
  int iVar1;
  
  if (((DAT_0098cb18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cb18), iVar1 != 0)) {
    DAT_0098c02c = 0x1607af46;
    DAT_0098c030 = 0x12d;
    __cxa_atexit(FUN_00358eb0,&DAT_0098c02c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cb18);
    return;
  }
  return;
}


/* ELF VA 0x00665a40 | FUN_00765a40 */

void FUN_00765a40(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* catch() { ... } // from try @ 00765ae0 with catch @ 00765a48 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x89fa61b4bb;
  local_50 = 0xcb3b9089f261b2bb;
  uStack_3b = 0x59673eded3a554ff;
  uStack_43 = 0xfa3a9f;
  uStack_40 = 0xe7970bdf4b;
  if (((DAT_0098cb30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098cb30), iVar2 != 0)) {
    FUN_00765b24(&DAT_0098d7f8,&local_50);
                    /* try { // try from 00765ad0 to 00865adf has its CatchHandler @ 00765b04 */
                    /* try { // try from 00765ae0 to 00865b2f has its CatchHandler @ 00765a48 */
    __cxa_atexit(FUN_00765c1c,&DAT_0098d7f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cb30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00665b24 | FUN_00765b24 */

void FUN_00765b24(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00665c1c | FUN_00765c1c */

void FUN_00765c1c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00665c30 | FUN_00765c30 */

void FUN_00765c30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x75eb2f5947b10f6b;
    *param_1 = *param_1 ^ 0x75eb2f5947b10f6b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x59;
    param_1[2] = param_1[2] ^ 0x75eb2f5947b10f6b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x47b10f6b;
  }
  return;
}


/* ELF VA 0x00665c98 | FUN_00765c98 */

void FUN_00765c98(void)

{
  int iVar1;
  
  if (((DAT_0098cb48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cb48), iVar1 != 0)) {
    DAT_0098d2d8 = 1;
    DAT_0098d2d0 = 0x27c9c2099c4e0314;
    __cxa_atexit(FUN_00765d3c,&DAT_0098d2d0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00765da8 with catch @ 00765d10 */
    FUN_00850a04(&DAT_0098cb48);
    return;
  }
  return;
}


/* ELF VA 0x00665d14 | FUN_00765d14 */

void FUN_00765d14(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x27ada77def277b71;
  }
  return;
}


/* ELF VA 0x00665d3c | FUN_00765d3c */

void FUN_00765d3c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00665d48 | FUN_00765d48 */

void FUN_00765d48(void)

{
  int iVar1;
  
  if (((DAT_0098cb68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cb68), iVar1 != 0)) {
                    /* try { // try from 00765d98 to 00865da7 has its CatchHandler @ 00765dcc */
                    /* try { // try from 00765da8 to 00865df7 has its CatchHandler @ 00765d10 */
    DAT_0098cb60 = 0x1f3c613fa374269;
    __cxa_atexit(FUN_00765e24,&DAT_0098cb60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cb68);
    return;
  }
  return;
}


/* ELF VA 0x00665dc8 | FUN_00765dc8 */

void FUN_00765dc8(uint *param_1)

{
                    /* catch() { ... } // from try @ 00765d98 with catch @ 00765dcc */
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x61;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xa3;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xf3;
    *param_1 = *param_1 ^ 0x9551270b;
  }
  return;
}


/* ELF VA 0x00665e24 | FUN_00765e24 */

void FUN_00765e24(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00665e34 | FUN_00765e34 */

undefined * FUN_00765e34(void)

{
  int iVar1;
  
  if (((DAT_0098cb78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cb78), iVar1 != 0)) {
    FUN_00765ed0();
    FUN_00766108(&DAT_0098d909);
    DAT_0098cb70 = &DAT_0098d909;
    FUN_00850a04(&DAT_0098cb78);
    return DAT_0098cb70;
  }
  return DAT_0098cb70;
}


/* ELF VA 0x00665ed0 | FUN_00765ed0 */

void FUN_00765ed0(void)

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
  uStack_48 = 0xdec5ad0a6d23f773;
  local_50 = 0xdff8ac9108439a17;
  uStack_38 = 0xc06108439b17;
  uStack_40 = 0xbfabca619d1ff646;
  local_32 = 0xb7ab;
  uStack_30 = 0x7d913142a516;
  if (((DAT_0098cb80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098cb80), iVar2 != 0)) {
    FUN_00765fb4(&DAT_0098d909,&local_50);
    __cxa_atexit(FUN_007660f4,&DAT_0098d909,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cb80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00665fb4 | FUN_00765fb4 */

void FUN_00765fb4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x006660f4 | FUN_007660f4 */

void FUN_007660f4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00666108 | FUN_00766108 */

void FUN_00766108(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xb1;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x7d;
    param_1[1] = param_1[1] ^ 0xf7b7db1bd9327c7;
    *param_1 = *param_1 ^ 0xf7b7db1bd9327c7;
    param_1[3] = param_1[3] ^ 0xf7b7db1bd9327c7;
    param_1[2] = param_1[2] ^ 0xf7b7db1bd9327c7;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xbd9327c7;
  }
  return;
}


/* ELF VA 0x00666170 | FUN_00766170 */

void FUN_00766170(void)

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
  uStack_58 = 0xff8d08f908f596a6;
  local_60 = 0xff8d35f83ff492a6;
  uStack_48 = 0x9fe0659b6da5c0c2;
  uStack_50 = 0x9fea659c6da5c057;
  uStack_38 = 0x4f7d3af805f5aea7;
  local_40 = 0xf18d0ff99daac0c7;
  if (((DAT_0098cb98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098cb98), iVar2 != 0)) {
    FUN_00766254(&DAT_0098dab0,&local_60);
    __cxa_atexit(FUN_007663e4,&DAT_0098dab0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cb98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00666254 | FUN_00766254 */

void FUN_00766254(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x006663e4 | FUN_007663e4 */

void FUN_007663e4(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006663f8 | FUN_007663f8 */

void FUN_007663f8(void)

{
  int iVar1;
  
  if (((DAT_0098cbb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cbb0), iVar1 != 0)) {
    DAT_0098d3c0 = 0x5c388297497724a1;
    DAT_0098d3c8 = 0x1d3;
    __cxa_atexit(FUN_007664ac,&DAT_0098d3c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cbb0);
    return;
  }
  return;
}


/* ELF VA 0x00666474 | FUN_00766474 */

void FUN_00766474(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd3;
    *param_1 = *param_1 ^ 0x375be3f5251b4bd3;
  }
  return;
}


/* ELF VA 0x006664ac | FUN_007664ac */

void FUN_007664ac(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006664bc | FUN_007664bc */

void FUN_007664bc(void)

{
  int iVar1;
  
  if (((DAT_0098cbc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cbc8), iVar1 != 0)) {
    DAT_0098d3d0 = 0x533e979640772ea0;
    DAT_0098d3d8 = 0x1d3;
    __cxa_atexit(FUN_007664ac,&DAT_0098d3d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cbc8);
    return;
  }
  return;
}


/* ELF VA 0x00666538 | FUN_00766538 */

void FUN_00766538(void)

{
  int iVar1;
  
  if (((DAT_0098cbe0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cbe0), iVar1 != 0)) {
    DAT_0098d3e0 = 0x265064355d61382f;
    DAT_0098d3e8 = 0x15d;
    __cxa_atexit(FUN_007665ec,&DAT_0098d3e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cbe0);
    return;
  }
  return;
}


/* ELF VA 0x006665b4 | FUN_007665b4 */

void FUN_007665b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *param_1 = *param_1 ^ 0x4d330557310d575d;
  }
  return;
}


/* ELF VA 0x006665ec | FUN_007665ec */

void FUN_007665ec(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006665fc | FUN_007665fc */

void FUN_007665fc(void)

{
  int iVar1;
  
  if (((DAT_0098cbf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cbf8), iVar1 != 0)) {
    DAT_0098c034 = 0x54693830;
    DAT_0098c038 = 0x157;
    __cxa_atexit(FUN_00431038,&DAT_0098c034,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00766708 with catch @ 00766670 */
    FUN_00850a04(&DAT_0098cbf8);
    return;
  }
  return;
}


/* ELF VA 0x00666684 | FUN_00766684 */

void FUN_00766684(void)

{
  int iVar1;
  
  if (((DAT_0098cc10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cc10), iVar1 != 0)) {
    DAT_0098c03c = 0x44633230;
    DAT_0098c040 = 0x157;
    __cxa_atexit(FUN_00431038,&DAT_0098c03c,&PTR_LOOP_008764b0);
                    /* try { // try from 007666f8 to 00866707 has its CatchHandler @ 0076672c */
                    /* try { // try from 00766708 to 00866757 has its CatchHandler @ 00766670 */
    FUN_00850a04(&DAT_0098cc10);
    return;
  }
  return;
}


/* ELF VA 0x0066670c | FUN_0076670c */

void FUN_0076670c(void)

{
  int iVar1;
  
  if (((DAT_0098cc28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cc28), iVar1 != 0)) {
    DAT_0098d3f0 = 0x3f566d345f783631;
    DAT_0098d3f8 = 0x15d;
    __cxa_atexit(FUN_007665ec,&DAT_0098d3f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cc28);
    return;
  }
                    /* catch() { ... } // from try @ 007666f8 with catch @ 0076672c */
  return;
}


/* ELF VA 0x00666788 | FUN_00766788 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00766788(void)

{
  int iVar1;
  
  if (((DAT_0098cc38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cc38), iVar1 != 0)) {
    FUN_00766a44();
    if (DAT_0098dc67 != '\0') {
      DAT_0098dc65 = DAT_0098dc65 ^ 0x49;
      DAT_0098dc64 = DAT_0098dc64 ^ 0x49;
      _DAT_0098dc30 = _DAT_0098dc30 ^ 0x7dbd49499df19131;
      uRam000000000098dc38 = uRam000000000098dc38 ^ 0x7dbd49499df19131;
      _DAT_0098dc40 = _DAT_0098dc40 ^ 0x7dbd49499df19131;
      uRam000000000098dc48 = uRam000000000098dc48 ^ 0x7dbd49499df19131;
      _DAT_0098dc50 = _DAT_0098dc50 ^ 0x7dbd49499df19131;
      uRam000000000098dc58 = uRam000000000098dc58 ^ 0x7dbd49499df19131;
      DAT_0098dc66 = DAT_0098dc66 ^ 0xbd;
      DAT_0098dc67 = '\0';
      DAT_0098dc60 = DAT_0098dc60 ^ 0x9df19131;
    }
    DAT_0098cc30 = &DAT_0098dc30;
    FUN_00850a04(&DAT_0098cc38);
    return DAT_0098cc30;
  }
  return DAT_0098cc30;
}


/* ELF VA 0x00666898 | FUN_00766898 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00766898(void)

{
  int iVar1;
  
  if (((DAT_0098cc80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cc80), iVar1 != 0)) {
    FUN_00766e68();
    if (DAT_0098db20 != '\0') {
      DAT_0098db20 = '\0';
      _DAT_0098daf0 = _DAT_0098daf0 ^ 0xeb995df1ff715fd1;
      uRam000000000098daf8 = uRam000000000098daf8 ^ 0xeb995df1ff715fd1;
      _DAT_0098db00 = _DAT_0098db00 ^ 0xeb995df1ff715fd1;
      uRam000000000098db08 = uRam000000000098db08 ^ 0xeb995df1ff715fd1;
      _DAT_0098db10 = _DAT_0098db10 ^ 0xeb995df1ff715fd1;
      uRam000000000098db18 = uRam000000000098db18 ^ 0xeb995df1ff715fd1;
    }
    DAT_0098cc78 = &DAT_0098daf0;
    FUN_00850a04(&DAT_0098cc80);
    return DAT_0098cc78;
  }
  return DAT_0098cc78;
}


/* ELF VA 0x00666960 | FUN_00766960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00766960(void)

{
  int iVar1;
  
  if (((DAT_0098cc98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cc98), iVar1 != 0)) {
    FUN_007670f0();
    if (DAT_0098dbe4 != '\0') {
      DAT_0098dbe4 = '\0';
      _DAT_0098dbb0 = _DAT_0098dbb0 ^ 0xf53e9eb1b253f8d;
      uRam000000000098dbb8 = uRam000000000098dbb8 ^ 0xf53e9eb1b253f8d;
      _DAT_0098dbc0 = _DAT_0098dbc0 ^ 0xf53e9eb1b253f8d;
      uRam000000000098dbc8 = uRam000000000098dbc8 ^ 0xf53e9eb1b253f8d;
      _DAT_0098dbd0 = _DAT_0098dbd0 ^ 0xf53e9eb1b253f8d;
      uRam000000000098dbd8 = uRam000000000098dbd8 ^ 0xf53e9eb1b253f8d;
      DAT_0098dbe0 = DAT_0098dbe0 ^ 0x1b253f8d;
    }
    DAT_0098cc90 = &DAT_0098dbb0;
    FUN_00850a04(&DAT_0098cc98);
    return DAT_0098cc90;
  }
  return DAT_0098cc90;
}


/* ELF VA 0x00666a44 | FUN_00766a44 */

void FUN_00766a44(void)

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
  uStack_58 = 0xad9df59923212be1;
  local_60 = 0xf56cf199262110e0;
  uStack_48 = 0xcb6d69f04d4f41b9;
  uStack_50 = 0xac3198f24d4f4180;
  uStack_38 = 0x699f14dd12ae1;
  local_40 = 0xcd6df4991d2012e0;
  uStack_31 = 0xad;
  uStack_30 = 0xbd0706cebbb189;
  if (((DAT_0098cc40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098cc40), iVar2 != 0)) {
    FUN_00766b30(&DAT_0098dc30,&local_60);
    __cxa_atexit(FUN_00766cf8,&DAT_0098dc30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cc40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00666b30 | FUN_00766b30 */

void FUN_00766b30(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00766b8c to 00866b9b has its CatchHandler @ 00766bc0 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00766b9c to 00866beb has its CatchHandler @ 00766b0c */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00766b8c with catch @ 00766bc0 */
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
  return;
}


/* ELF VA 0x00666cf8 | FUN_00766cf8 */

void FUN_00766cf8(undefined8 *param_1)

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


/* ELF VA 0x00666d10 | FUN_00766d10 */

void FUN_00766d10(void)

{
  int iVar1;
  
  if (((DAT_0098cc58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cc58), iVar1 != 0)) {
    DAT_0098c044 = 0x4b263f35;
    DAT_0098c048 = 0x1b1;
    __cxa_atexit(FUN_00766dd8,&DAT_0098c044,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cc58);
    return;
  }
  return;
}


/* ELF VA 0x00666d98 | FUN_00766d98 */

void FUN_00766d98(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* catch() { ... } // from try @ 00766e08 with catch @ 00766dbc */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb1;
    *param_1 = *param_1 ^ 0x3b4b4b1b;
  }
  return;
}


/* ELF VA 0x00666dd8 | FUN_00766dd8 */

void FUN_00766dd8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00666de8 | FUN_00766de8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00766de8(void)

{
  int iVar1;
  
                    /* try { // try from 00766e04 to 00866e07 has its CatchHandler @ 00766e40 */
  if (((DAT_0098cc70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cc70), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00766e04 with catch @ 00766e40 */
    _DAT_0098bf90 = 0x1e10b74;
    __cxa_atexit(FUN_006b6398,&DAT_0098bf90,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00766ee8 with catch @ 00766e58 */
    FUN_00850a04(&DAT_0098cc70);
    return;
  }
                    /* try { // try from 00766e08 to 00866e57 has its CatchHandler @ 00766dbc */
  return;
}


/* ELF VA 0x00666e68 | FUN_00766e68 */

void FUN_00766e68(void)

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
  uStack_58 = 0x3a278d4a2fc18f65;
  local_60 = 0x3b1a8cd14aa1e201;
  uStack_48 = 0x6948ed214ba1e801;
  uStack_50 = 0x5549dc20dffd8e50;
  uStack_38 = 0xeb228d412fcc8f51;
  local_40 = 0x3a1a8c472f51d300;
                    /* try { // try from 00766ed8 to 00866ee7 has its CatchHandler @ 00766f0c */
  if (((DAT_0098cc88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098cc88), iVar2 != 0)) {
                    /* try { // try from 00766ee8 to 00866f37 has its CatchHandler @ 00766e58 */
    FUN_00766f4c(&DAT_0098daf0,&local_60);
                    /* catch() { ... } // from try @ 00766ed8 with catch @ 00766f0c */
    __cxa_atexit(FUN_007670dc,&DAT_0098daf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cc88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00666f4c | FUN_00766f4c */

void FUN_00766f4c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x006670dc | FUN_007670dc */

void FUN_007670dc(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006670f0 | FUN_007670f0 */

void FUN_007670f0(void)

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
  uStack_58 = 0xdeed3950cb95ef39;
  local_60 = 0xdfd038cbaef5825d;
  uStack_48 = 0xb283593b9bf4ba5c;
  uStack_50 = 0xb183683a3ba9ee0c;
  uStack_38 = 0xdfee396bcaa6ee3b;
  local_40 = 0xdf73653a99f4875d;
  local_30 = 0x1b9eef3d;
  if (((DAT_0098cca0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098cca0), iVar2 != 0)) {
    FUN_007671e0(&DAT_0098dbb0,&local_60);
    __cxa_atexit(FUN_00767390,&DAT_0098dbb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cca0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006671e0 | FUN_007671e0 */

void FUN_007671e0(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 007672d0 with catch @ 00767240 */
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
                    /* try { // try from 007672c0 to 008672cf has its CatchHandler @ 007672f4 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 007672d0 to 0086731f has its CatchHandler @ 00767240 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 007672c0 with catch @ 007672f4 */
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


/* ELF VA 0x00667390 | FUN_00767390 */

void FUN_00767390(undefined8 *param_1)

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


/* ELF VA 0x006673a8 | FUN_007673a8 */

void FUN_007673a8(void)

{
  int iVar1;
  
  if (((DAT_0098ccb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ccb8), iVar1 != 0)) {
    DAT_0098d520 = 0x5863313049409bba;
    DAT_0098d528 = 0x12181a6;
    __cxa_atexit(FUN_0076747c,&DAT_0098d520,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ccb8);
    return;
  }
  return;
}


/* ELF VA 0x00667428 | FUN_00767428 */

void FUN_00767428(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xef;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x21;
    *param_1 = *param_1 ^ 0x2b091f553d21efc9;
  }
  return;
}


/* ELF VA 0x0066747c | FUN_0076747c */

void FUN_0076747c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066748c | FUN_0076748c */

void FUN_0076748c(void)

{
  int iVar1;
  
  if (((DAT_0098ccd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ccd0), iVar1 != 0)) {
    DAT_0098d400 = 0x406a7e37514d80bb;
    DAT_0098d408 = 0x1c9;
    __cxa_atexit(FUN_00767540,&DAT_0098d400,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00767584 with catch @ 007674f4 */
    FUN_00850a04(&DAT_0098ccd0);
    return;
  }
  return;
}


/* ELF VA 0x00667508 | FUN_00767508 */

void FUN_00767508(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc9;
    *param_1 = *param_1 ^ 0x2b091f553d21efc9;
  }
  return;
}


/* ELF VA 0x00667540 | FUN_00767540 */

void FUN_00767540(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00667550 | FUN_00767550 */

void FUN_00767550(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00767574 to 00867583 has its CatchHandler @ 007675a8 */
  uStack_38 = 0xedbce55fa20eb58;
  local_40 = 0x5288d35ab824fb45;
                    /* try { // try from 00767584 to 008675d3 has its CatchHandler @ 007674f4 */
  local_30 = 0x39;
  if (((DAT_0098cce8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098cce8), iVar2 != 0)) {
    FUN_0076766c(&DAT_0098d66b,&local_40);
    __cxa_atexit(FUN_00767704,&DAT_0098d66b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cce8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00767574 with catch @ 007675a8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00667634 | FUN_00767634 */

void FUN_00767634(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x39;
    param_1[1] = param_1[1] ^ 0x3fe1bd3b95499f39;
    *param_1 = *param_1 ^ 0x3fe1bd3b95499f39;
  }
  return;
}


/* ELF VA 0x0066766c | FUN_0076766c */

void FUN_0076766c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00667704 | FUN_00767704 */

void FUN_00767704(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00667714 | FUN_00767714 */

void FUN_00767714(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007677c0 with catch @ 00767730 */
  if (((DAT_0098cd00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cd00), iVar1 != 0)) {
    DAT_0098c10a = 1;
    DAT_0098c104 = 0x72c71a3f;
    DAT_0098c108 = 0xa58e;
    __cxa_atexit(FUN_007677f0,&DAT_0098c104,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cd00);
    return;
  }
  return;
}


/* ELF VA 0x006677a4 | FUN_007677a4 */

void FUN_007677a4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* try { // try from 007677b0 to 008677bf has its CatchHandler @ 007677e4 */
                    /* try { // try from 007677c0 to 0086780f has its CatchHandler @ 00767730 */
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xa5;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfd;
                    /* catch() { ... } // from try @ 007677b0 with catch @ 007677e4 */
    *param_1 = *param_1 ^ 0x17ab7359;
  }
  return;
}


/* ELF VA 0x006677f0 | FUN_007677f0 */

void FUN_007677f0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00667800 | FUN_00767800 */

void FUN_00767800(void)

{
  int iVar1;
  
  if (((DAT_0098cd18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cd18), iVar1 != 0)) {
    DAT_0098d530 = 0xd8479de2a1b21170;
    DAT_0098d538 = 0x1d30b6c;
    __cxa_atexit(FUN_007678d4,&DAT_0098d530,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cd18);
    return;
  }
  return;
}


/* ELF VA 0x00667880 | FUN_00767880 */

void FUN_00767880(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x65;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xd3;
    *param_1 = *param_1 ^ 0xab2db387d5d36503;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x006678d4 | FUN_007678d4 */

void FUN_007678d4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006678e4 | FUN_007678e4 */

void FUN_007678e4(void)

{
  int iVar1;
  
  if (((DAT_0098cd30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cd30), iVar1 != 0)) {
    DAT_0098d410 = 0x8f90796be0ff6e35;
    DAT_0098d418 = 0x151;
    __cxa_atexit(FUN_00767998,&DAT_0098d410,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cd30);
    return;
  }
  return;
}


/* ELF VA 0x00667960 | FUN_00767960 */

void FUN_00767960(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x51;
    *param_1 = *param_1 ^ 0xebf50b1985990b51;
  }
  return;
}


/* ELF VA 0x00667998 | FUN_00767998 */

void FUN_00767998(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006679a8 | FUN_007679a8 */

void FUN_007679a8(void)

{
  int iVar1;
  
                    /* try { // try from 007679b4 to 00867aef has its CatchHandler @ 007679b4
                       catch() { ... } // from try @ 007679b4 with catch @ 007679b4
                       catch() { ... } // from try @ 00767af8 with catch @ 007679b4 */
  if (((DAT_0098cd48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cd48), iVar1 != 0)) {
    DAT_0098d420 = 0x8f90796be0ff6e35;
    DAT_0098d428 = 0x151;
    __cxa_atexit(FUN_00767998,&DAT_0098d420,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cd48);
    return;
  }
  return;
}


/* ELF VA 0x00667a24 | FUN_00767a24 */

void FUN_00767a24(void)

{
  int iVar1;
  
  if (((DAT_0098cd60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cd60), iVar1 != 0)) {
    DAT_0098d2e8 = 1;
    DAT_0098d2e0 = 0xf9c20d1a615deee5;
    __cxa_atexit(FUN_00767ac8,&DAT_0098d2e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cd60);
    return;
  }
  return;
}


/* ELF VA 0x00667aa0 | FUN_00767aa0 */

void FUN_00767aa0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xf9a5637305338b95;
  }
  return;
}


/* ELF VA 0x00667ac8 | FUN_00767ac8 */

void FUN_00767ac8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00667ad4 | FUN_00767ad4 */

void FUN_00767ad4(void)

{
  int iVar1;
  
                    /* try { // try from 00767af0 to 00867af7 has its CatchHandler @ 00767ba4 */
  if (((DAT_0098cd78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cd78), iVar1 != 0)) {
    DAT_0098c04c = 0x92ef9d71;
    DAT_0098c050 = 0x1cf;
    __cxa_atexit(FUN_003b83cc,&DAT_0098c04c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cd78);
    return;
  }
                    /* try { // try from 00767af8 to 00867bcf has its CatchHandler @ 007679b4 */
  return;
}


/* ELF VA 0x00667b5c | FUN_00767b5c */

void FUN_00767b5c(void)

{
  int iVar1;
  
  if (((DAT_0098cd90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cd90), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00767af0 with catch @ 00767ba4 */
    DAT_0098d57c = 1;
    DAT_0098d570 = 0x6ab176412ef7fe71;
    DAT_0098d578 = 0x1de8f679;
    __cxa_atexit(FUN_00767c28,&DAT_0098d570,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00767c60 with catch @ 00767bd0 */
    FUN_00850a04(&DAT_0098cd90);
    return;
  }
  return;
}


/* ELF VA 0x00667be4 | FUN_00767be4 */

void FUN_00767be4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x5d8743751dc5cf41;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1dc5cf41;
  }
  return;
}


/* ELF VA 0x00667c28 | FUN_00767c28 */

void FUN_00767c28(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00667c38 | FUN_00767c38 */

void FUN_00767c38(void)

{
  int iVar1;
  
                    /* try { // try from 00767c50 to 00867c5f has its CatchHandler @ 00767c84 */
                    /* try { // try from 00767c60 to 00867caf has its CatchHandler @ 00767bd0 */
  if (((DAT_0098cda8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cda8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00767c50 with catch @ 00767c84 */
    DAT_0098d430 = 0x7c76371a6b933893;
    DAT_0098d438 = 0x1e3;
    __cxa_atexit(FUN_00767ce8,&DAT_0098d430,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cda8);
    return;
  }
  return;
}


/* ELF VA 0x00667cb4 | FUN_00767cb4 */

void FUN_00767cb4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *param_1 = *param_1 ^ 0x531159730ffd5de3;
  }
  return;
}


/* ELF VA 0x00667ce8 | FUN_00767ce8 */

void FUN_00767ce8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00667cf8 | FUN_00767cf8 */

void FUN_00767cf8(void)

{
  int iVar1;
  
  if (((DAT_0098cdc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cdc0), iVar1 != 0)) {
    DAT_0098d5be = 1;
    DAT_0098d5b0 = 0x592c7b1282d39c85;
    DAT_0098d5b8 = 0xb3c895b2;
    DAT_0098d5bc = 0x1305;
    __cxa_atexit(FUN_00767dec,&DAT_0098d5b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cdc0);
    return;
  }
  return;
}


/* ELF VA 0x00667d88 | FUN_00767d88 */

void FUN_00767d88(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x71;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x13;
    *param_1 = *param_1 ^ 0x2d4d1371dda7f3ed;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdda7f3ed;
  }
  return;
}


/* ELF VA 0x00667dec | FUN_00767dec */

void FUN_00767dec(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00667dfc | FUN_00767dfc */

void FUN_00767dfc(void)

{
  int iVar1;
  
  if (((DAT_0098cdd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cdd8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00767ed4 with catch @ 00767e44 */
    DAT_0098d440 = 0x49286712b8cb969e;
    DAT_0098d448 = 0x1ed;
    __cxa_atexit(FUN_0033c220,&DAT_0098d440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cdd8);
    return;
  }
  return;
}


/* ELF VA 0x00667e78 | FUN_00767e78 */

void FUN_00767e78(void)

{
  int iVar1;
  
  if (((DAT_0098cdf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cdf0), iVar1 != 0)) {
                    /* try { // try from 00767ec4 to 00867ed3 has its CatchHandler @ 00767ef8 */
                    /* try { // try from 00767ed4 to 00867f23 has its CatchHandler @ 00767e44 */
    DAT_0098d4fa = 1;
    DAT_0098d4f0 = 0x5f386710b3c09a9e;
    DAT_0098d4f8 = 0xf388;
    __cxa_atexit(FUN_00767f40,&DAT_0098d4f0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00767ec4 with catch @ 00767ef8 */
    FUN_00850a04(&DAT_0098cdf0);
    return;
  }
  return;
}


/* ELF VA 0x00667efc | FUN_00767efc */

void FUN_00767efc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf3;
    *param_1 = *param_1 ^ 0x2d4d1371dda7f3ed;
  }
  return;
}


/* ELF VA 0x00667f40 | FUN_00767f40 */

void FUN_00767f40(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00667f50 | FUN_00767f50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00767f50(void)

{
  int iVar1;
  
  if (((DAT_0098ce08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ce08), iVar1 != 0)) {
    uRam000000000098d5c8 = 0x1a1e5a60710b43b;
    _DAT_0098d5c0 = 0xe0c6e3ac0d0bb027;
    __cxa_atexit(FUN_00768038,&DAT_0098d5c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ce08);
    return;
  }
  return;
}


/* ELF VA 0x00667fc4 | FUN_00767fc4 */

void FUN_00767fc4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* catch() { ... } // from try @ 00768094 with catch @ 00768004 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc5;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x8d;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xa1;
    *param_1 = *param_1 ^ 0xbfa18dc56965d557;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x6965d557;
  }
  return;
}


/* ELF VA 0x00668038 | FUN_00768038 */

void FUN_00768038(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00668048 | FUN_00768048 */

void FUN_00768048(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5d859ff58d2956be;
  local_40 = 0x2f82c4f2d72b58b1;
                    /* try { // try from 00768084 to 00868093 has its CatchHandler @ 007680b8 */
                    /* catch() { ... } // from try @ 00768084 with catch @ 007680b8 */
  if (((DAT_0098ce20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ce20), iVar2 != 0)) {
    FUN_0076814c(&DAT_0098d613,&local_40);
    __cxa_atexit(FUN_007681dc,&DAT_0098d613,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ce20);
  }
                    /* try { // try from 00768094 to 008680e3 has its CatchHandler @ 00768004 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00668124 | FUN_00768124 */

void FUN_00768124(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x5de3eb81a34537d7;
    *param_1 = *param_1 ^ 0x5de3eb81a34537d7;
  }
  return;
}


/* ELF VA 0x0066814c | FUN_0076814c */

void FUN_0076814c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x006681dc | FUN_007681dc */

void FUN_007681dc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x006681e8 | FUN_007681e8 */

void FUN_007681e8(void)

{
  int iVar1;
  
  if (((DAT_0098ce38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ce38), iVar1 != 0)) {
    DAT_0098d50a = 1;
    DAT_0098d500 = 0xe4b94ff46b5e796c;
    DAT_0098d508 = 0x1761;
    __cxa_atexit(FUN_007682b4,&DAT_0098d500,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ce38);
    return;
  }
  return;
}


/* ELF VA 0x0066826c | FUN_0076826c */

void FUN_0076826c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x17;
    *param_1 = *param_1 ^ 0x81d523951f2d1705;
  }
  return;
}


/* ELF VA 0x006682b4 | FUN_007682b4 */

void FUN_007682b4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006682c4 | FUN_007682c4 */

void FUN_007682c4(void)

{
  int iVar1;
  
  if (((DAT_0098ce50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ce50), iVar1 != 0)) {
    DAT_0098c054 = 0xcab48dc2;
    DAT_0098c058 = 0x175;
    __cxa_atexit(FUN_0076838c,&DAT_0098c054,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ce50);
    return;
  }
  return;
}


/* ELF VA 0x0066834c | FUN_0076834c */

void FUN_0076834c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x75;
    *param_1 = *param_1 ^ 0xa7dde3a3;
  }
  return;
}


/* ELF VA 0x0066838c | FUN_0076838c */

void FUN_0076838c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066839c | FUN_0076839c */

void FUN_0076839c(void)

{
  int iVar1;
  
  if (((DAT_0098ce68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ce68), iVar1 != 0)) {
    DAT_0098c112 = 1;
    DAT_0098c10c = 0xd3b38cc5;
    DAT_0098c110 = 0x7706;
    __cxa_atexit(FUN_00768478,&DAT_0098c10c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ce68);
    return;
  }
  return;
}


/* ELF VA 0x0066842c | FUN_0076842c */

void FUN_0076842c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x75;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x77;
    *param_1 = *param_1 ^ 0xa7dde3a3;
  }
  return;
}


/* ELF VA 0x00668478 | FUN_00768478 */

void FUN_00768478(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00668488 | FUN_00768488 */

void FUN_00768488(void)

{
  int iVar1;
  
  if (((DAT_0098ce80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ce80), iVar1 != 0)) {
    DAT_0098c05c = 0xc6a982c7;
    DAT_0098c060 = 0x175;
    __cxa_atexit(FUN_0076838c,&DAT_0098c05c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ce80);
    return;
  }
  return;
}


/* ELF VA 0x00668510 | FUN_00768510 */

void FUN_00768510(void)

{
  int iVar1;
  
  if (((DAT_0098ce98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ce98), iVar1 != 0)) {
    DAT_0098d2f8 = 1;
    DAT_0098d2f0 = 0xbd3f3e2ffd94a6ed;
    __cxa_atexit(FUN_007685b4,&DAT_0098d2f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ce98);
    return;
  }
  return;
}


/* ELF VA 0x0066858c | FUN_0076858c */

void FUN_0076858c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xbd6d7775a7dde3a3;
  }
  return;
}


/* ELF VA 0x006685b4 | FUN_007685b4 */

void FUN_007685b4(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x006685c0 | FUN_007685c0 */

void FUN_007685c0(void)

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
  undefined2 uStack_48;
  undefined6 local_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xaba5a70bbcf9ddb9;
  local_60 = 0xc0c7c7fb8df8d3b9;
  uStack_48 = 0xb3d9;
  uStack_50 = 0xab95a6aadea8b2d7;
  uStack_3e = 0x63e6aaafa796df9c;
  local_46 = 0xaba5a795df94;
  uStack_40 = 0xb3d2;
  uStack_78 = 0xab37cbfbb1f9d9b9;
  local_80 = 0xf3c6cffbb4f9e2b8;
  uStack_68 = 0xc1c75792df97b3e1;
  uStack_70 = 0xaa9ba690df97b3d8;
  if (((DAT_0098ceb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ceb0), iVar2 != 0)) {
    FUN_007686ac(&DAT_0098dd38,&local_80);
    __cxa_atexit(FUN_0076890c,&DAT_0098dd38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098ceb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006686ac | FUN_007686ac */

void FUN_007686ac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 00768768 with catch @ 007686d0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
                    /* try { // try from 00768758 to 00868767 has its CatchHandler @ 0076878c */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 00768768 to 008687b7 has its CatchHandler @ 007686d0 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 00768758 with catch @ 0076878c */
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
  return;
}


/* ELF VA 0x0066890c | FUN_0076890c */

void FUN_0076890c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x42) = 0;
  *(undefined8 *)((long)param_1 + 0x3a) = 0;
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


/* ELF VA 0x00668924 | FUN_00768924 */

void FUN_00768924(void)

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
  uStack_58 = 0x1ca6f713f4a5b1d8;
  local_60 = 0x26a7f513fca58cd9;
  uStack_48 = 0x12caa41185;
  uStack_50 = 0x42cc977699f3e029;
  uStack_3b = 0xc3f1a58bd921a7f9;
  local_43 = 0x11a6c6;
  uStack_40 = 0x13f4a581d9;
  if (((DAT_0098cec8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098cec8), iVar2 != 0)) {
    FUN_00768a08(&DAT_0098da78,&local_60);
    __cxa_atexit(FUN_00768b80,&DAT_0098da78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cec8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00668a08 | FUN_00768a08 */

void FUN_00768a08(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00768b50 to 00868b9f has its CatchHandler @ 00768b50
                       catch() { ... } // from try @ 00768b50 with catch @ 00768b50
                       catch() { ... } // from try @ 00768c50 with catch @ 00768b50 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  return;
}


/* ELF VA 0x00668b80 | FUN_00768b80 */

void FUN_00768b80(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00668b94 | FUN_00768b94 */

void FUN_00768b94(void)

{
  int iVar1;
  
                    /* try { // try from 00768ba0 to 00868bab has its CatchHandler @ 00768d04 */
  if (((DAT_0098cee0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cee0), iVar1 != 0)) {
    DAT_0098c064 = 0xe097f5eb;
                    /* try { // try from 00768c00 to 00868c07 has its CatchHandler @ 00768cf0 */
    DAT_0098c068 = 0x103;
    __cxa_atexit(FUN_0073ee8c,&DAT_0098c064,&PTR_LOOP_008764b0);
                    /* try { // try from 00768c10 to 00868c17 has its CatchHandler @ 00768ce8 */
    FUN_00850a04(&DAT_0098cee0);
    return;
  }
                    /* try { // try from 00768bc0 to 00868bcb has its CatchHandler @ 00768d00 */
  return;
}


/* ELF VA 0x00668c1c | FUN_00768c1c */

void FUN_00768c1c(void)

{
  int iVar1;
  
                    /* try { // try from 00768c30 to 00868c4f has its CatchHandler @ 00768cec */
                    /* try { // try from 00768c50 to 00868d3b has its CatchHandler @ 00768b50 */
  if (((DAT_0098cef8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cef8), iVar1 != 0)) {
    DAT_0098d590 = 0xf1f223d0b65649fc;
    DAT_0098d598 = 0xb25146b3;
    DAT_0098d59c = 0x1ff;
    __cxa_atexit(FUN_007400fc,&DAT_0098d590,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cef8);
    return;
  }
  return;
}


/* ELF VA 0x00668ca4 | FUN_00768ca4 */

void FUN_00768ca4(void)

{
  int iVar1;
  
  if (((DAT_0098cf10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cf10), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00768c1c with catch @ 00768ce4 */
                    /* catch() { ... } // from try @ 00768c10 with catch @ 00768ce8 */
                    /* catch() { ... } // from try @ 00768c30 with catch @ 00768cec */
                    /* catch() { ... } // from try @ 00768c00 with catch @ 00768cf0 */
                    /* catch() { ... } // from try @ 00768bc0 with catch @ 00768d00 */
                    /* catch() { ... } // from try @ 00768ba0 with catch @ 00768d04 */
    DAT_0098c06c = 0x90c91917;
    DAT_0098c070 = 0x1ff;
    __cxa_atexit(FUN_00768d68,&DAT_0098c06c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cf10);
    return;
  }
  return;
}


/* ELF VA 0x00668d2c | FUN_00768d2c */

void FUN_00768d2c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = ~(byte)param_1[1];
    *param_1 = *param_1 ^ 0xbfa76163;
  }
  return;
}


/* ELF VA 0x00668d68 | FUN_00768d68 */

void FUN_00768d68(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00668d78 | FUN_00768d78 */

void FUN_00768d78(void)

{
  int iVar1;
  
  if (((DAT_0098cf28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cf28), iVar1 != 0)) {
    DAT_0098d308 = 1;
    DAT_0098d300 = 0x354cb590d9c2034d;
    __cxa_atexit(FUN_00768e1c,&DAT_0098d300,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cf28);
    return;
  }
  return;
}


/* ELF VA 0x00668df4 | FUN_00768df4 */

void FUN_00768df4(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x3529c7ffbfa76163;
  }
  return;
}


/* ELF VA 0x00668e1c | FUN_00768e1c */

void FUN_00768e1c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00668e28 | FUN_00768e28 */

void FUN_00768e28(void)

{
  int iVar1;
  
  if (((DAT_0098cf40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cf40), iVar1 != 0)) {
    DAT_0098c074 = 0x90c91917;
    DAT_0098c078 = 0x1ff;
    __cxa_atexit(FUN_00768d68,&DAT_0098c074,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cf40);
    return;
  }
  return;
}


/* ELF VA 0x00668eb0 | FUN_00768eb0 */

void FUN_00768eb0(void)

{
  int iVar1;
  
  if (((DAT_0098cf58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cf58), iVar1 != 0)) {
    DAT_0098c07c = 0xc8c20f4d;
    DAT_0098c080 = 0x1ff;
    __cxa_atexit(FUN_00768d68,&DAT_0098c07c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cf58);
    return;
  }
  return;
}


/* ELF VA 0x00668f38 | FUN_00768f38 */

void FUN_00768f38(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00768fb0 with catch @ 00768f64 */
  uStack_38 = 0x72c00597b81eccb2;
  local_40 = 0x70da1b96ba13ceb3;
  local_30 = 0xafb9;
                    /* try { // try from 00768fac to 00868faf has its CatchHandler @ 00769034 */
                    /* try { // try from 00768fb0 to 0086904b has its CatchHandler @ 00768f64 */
  if (((DAT_0098cf70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098cf70), iVar2 != 0)) {
    FUN_00769018(&DAT_0098d715,&local_40);
    __cxa_atexit(FUN_007690b8,&DAT_0098d715,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cf70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00669018 | FUN_00769018 */

void FUN_00769018(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00768fac with catch @ 00769034 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00769098 with catch @ 0076904c */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00769094 to 00869097 has its CatchHandler @ 00769178 */
                    /* try { // try from 00769098 to 0086918f has its CatchHandler @ 0076904c */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x006690b8 | FUN_007690b8 */

void FUN_007690b8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x006690c8 | FUN_007690c8 */

void FUN_007690c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd7;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xaf;
    param_1[1] = param_1[1] ^ 0x1db36fb9db67afd7;
    *param_1 = *param_1 ^ 0x1db36fb9db67afd7;
  }
  return;
}


/* ELF VA 0x00669110 | FUN_00769110 */

void FUN_00769110(void)

{
  int iVar1;
  
  if (((DAT_0098cf88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cf88), iVar1 != 0)) {
    DAT_0098c084 = 0x459f4459;
    DAT_0098c088 = 0x147;
    __cxa_atexit(FUN_007691cc,&DAT_0098c084,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00769094 with catch @ 00769178 */
    FUN_00850a04(&DAT_0098cf88);
    return;
  }
  return;
}


/* ELF VA 0x0066918c | FUN_0076918c */

void FUN_0076918c(uint *param_1)

{
                    /* catch() { ... } // from try @ 007691dc with catch @ 00769190 */
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x47;
    *param_1 = *param_1 ^ 0x2deb2529;
  }
  return;
}


/* ELF VA 0x006691cc | FUN_007691cc */

void FUN_007691cc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 007691d8 to 008691db has its CatchHandler @ 00769274 */
  return;
}


/* ELF VA 0x006691dc | FUN_007691dc */

void FUN_007691dc(void)

{
  int iVar1;
  
  if (((DAT_0098cfa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cfa0), iVar1 != 0)) {
    DAT_0098d318 = 1;
    DAT_0098d310 = 0xc93182335e825d4c;
    __cxa_atexit(FUN_00769288,&DAT_0098d310,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cfa0);
    return;
  }
  return;
}


/* ELF VA 0x00669260 | FUN_00769260 */

void FUN_00769260(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
                    /* catch() { ... } // from try @ 007691d8 with catch @ 00769274 */
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xc955e7472deb2529;
  }
  return;
}


/* ELF VA 0x00669288 | FUN_00769288 */

void FUN_00769288(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 007692d8 with catch @ 0076928c */
  *param_1 = 0;
  return;
}


/* ELF VA 0x00669294 | FUN_00769294 */

void FUN_00769294(void)

{
  int iVar1;
  
  if (((DAT_0098cfc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cfc0), iVar1 != 0)) {
                    /* try { // try from 007692d4 to 008692d7 has its CatchHandler @ 00769310 */
                    /* try { // try from 007692d8 to 00869327 has its CatchHandler @ 0076928c */
    DAT_0098cfb8 = 0x1558235428d404b;
    __cxa_atexit(FUN_0076936c,&DAT_0098cfb8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007692d4 with catch @ 00769310 */
    FUN_00850a04(&DAT_0098cfc0);
    return;
  }
  return;
}


/* ELF VA 0x00669314 | FUN_00769314 */

void FUN_00769314(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* catch() { ... } // from try @ 00769374 with catch @ 00769328 */
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x47;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xe7;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x55;
    *param_1 = *param_1 ^ 0x2deb2529;
  }
  return;
}


/* ELF VA 0x0066936c | FUN_0076936c */

void FUN_0076936c(undefined4 *param_1)

{
                    /* try { // try from 00769370 to 00869373 has its CatchHandler @ 00769418 */
  *(undefined4 *)((long)param_1 + 3) = 0;
                    /* try { // try from 00769374 to 0086942f has its CatchHandler @ 00769328 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066937c | FUN_0076937c */

void FUN_0076937c(void)

{
  int iVar1;
  
  if (((DAT_0098cfe0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cfe0), iVar1 != 0)) {
    DAT_0098cfd8 = 0x15583224a8a515a;
    __cxa_atexit(FUN_0076936c,&DAT_0098cfd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098cfe0);
    return;
  }
  return;
}


/* ELF VA 0x006693fc | FUN_007693fc */

void FUN_007693fc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00769370 with catch @ 00769418 */
                    /* catch() { ... } // from try @ 0076947c with catch @ 00769430 */
  if (((DAT_0098cff8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cff8), iVar1 != 0)) {
    DAT_0098d328 = 1;
    DAT_0098d320 = 0xc9398b2659984b40;
    __cxa_atexit(FUN_00769288,&DAT_0098d320,&PTR_LOOP_008764b0);
                    /* try { // try from 00769478 to 0086947b has its CatchHandler @ 007694b4 */
                    /* try { // try from 0076947c to 008694cb has its CatchHandler @ 00769430 */
    FUN_00850a04(&DAT_0098cff8);
    return;
  }
  return;
}


/* ELF VA 0x00669480 | FUN_00769480 */

void FUN_00769480(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00769478 with catch @ 007694b4 */
  if (((DAT_0098d010 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d010), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00769568 with catch @ 007694cc */
    DAT_0098d458 = 0x129;
    DAT_0098d450 = 0xad309535488d404d;
    __cxa_atexit(FUN_0076953c,&DAT_0098d450,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d010);
    return;
  }
  return;
}


/* ELF VA 0x00669504 | FUN_00769504 */

void FUN_00769504(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x29;
    *param_1 = *param_1 ^ 0xc955e7472deb2529;
  }
  return;
}


/* ELF VA 0x0066953c | FUN_0076953c */

void FUN_0076953c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066954c | FUN_0076954c */

void FUN_0076954c(void)

{
  int iVar1;
  
                    /* try { // try from 00769558 to 00869567 has its CatchHandler @ 0076958c */
                    /* try { // try from 00769568 to 008695b7 has its CatchHandler @ 007694cc */
                    /* catch() { ... } // from try @ 00769558 with catch @ 0076958c */
  if (((DAT_0098d028 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d028), iVar1 != 0)) {
    DAT_0098d468 = 0x123;
    DAT_0098d460 = 0x1cf60bae952f1453;
    __cxa_atexit(FUN_00769608,&DAT_0098d460,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d028);
    return;
  }
  return;
}


/* ELF VA 0x006695d0 | FUN_007695d0 */

void FUN_007695d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x23;
    *param_1 = *param_1 ^ 0x339165c7f1417123;
  }
  return;
}


/* ELF VA 0x00669608 | FUN_00769608 */

void FUN_00769608(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00669618 | FUN_00769618 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00769618(void)

{
  int iVar1;
  
  if (((DAT_0098d040 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d040), iVar1 != 0)) {
    DAT_0098bf8a = 1;
    _DAT_0098bf88 = 0x710e;
    __cxa_atexit(FUN_00769690,&DAT_0098bf88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d040);
    return;
  }
  return;
}


/* ELF VA 0x00669690 | FUN_00769690 */

void FUN_00769690(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066969c | FUN_0076969c */

void FUN_0076969c(void)

{
  int iVar1;
  
  if (((DAT_0098d058 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d058), iVar1 != 0)) {
    DAT_0098c08c = 0x9231130d;
    DAT_0098c090 = 0x1c7;
    __cxa_atexit(FUN_00769754,&DAT_0098c08c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d058);
    return;
  }
  return;
}


/* ELF VA 0x00669718 | FUN_00769718 */

void FUN_00769718(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 199;
    *param_1 = *param_1 ^ 0xf1417123;
  }
  return;
}


/* ELF VA 0x00669754 | FUN_00769754 */

void FUN_00769754(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00669764 | FUN_00769764 */

void FUN_00769764(void)

{
  int iVar1;
  
  if (((DAT_0098d070 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d070), iVar1 != 0)) {
    DAT_0098c11a = 1;
    DAT_0098c114 = 0xacc4613c;
    DAT_0098c118 = 0xcf7a;
    __cxa_atexit(FUN_00769830,&DAT_0098c114,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d070);
    return;
  }
                    /* catch() { ... } // from try @ 00769818 with catch @ 00769780 */
  return;
}


/* ELF VA 0x006697e8 | FUN_007697e8 */

void FUN_007697e8(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* try { // try from 00769808 to 00869817 has its CatchHandler @ 0076983c */
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* try { // try from 00769818 to 00869867 has its CatchHandler @ 00769780 */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xcf;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x11;
    *param_1 = *param_1 ^ 0xcfab154f;
  }
  return;
}


/* ELF VA 0x00669830 | FUN_00769830 */

void FUN_00769830(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 00769808 with catch @ 0076983c */
  return;
}


/* ELF VA 0x00669840 | FUN_00769840 */

void FUN_00769840(void)

{
  int iVar1;
  
  if (((DAT_0098d088 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d088), iVar1 != 0)) {
    DAT_0098c094 = 0x46555484;
    DAT_0098c098 = 0x137;
    __cxa_atexit(FUN_007698fc,&DAT_0098c094,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d088);
    return;
  }
  return;
}


/* ELF VA 0x006698bc | FUN_007698bc */

void FUN_007698bc(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *param_1 = *param_1 ^ 0x333b31e9;
  }
  return;
}


/* ELF VA 0x006698fc | FUN_007698fc */

void FUN_007698fc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066990c | FUN_0076990c */

void FUN_0076990c(void)

{
  int iVar1;
  
  if (((LAB_0098d0a0 & 1) == 0) && (iVar1 = FUN_008508d4(&LAB_0098d0a0), iVar1 != 0)) {
    DAT_0098d478 = 0x137;
    DAT_0098d470 = 0xdecd6cd2f5bb2956;
    __cxa_atexit(FUN_007699c8,&DAT_0098d470,&PTR_LOOP_008764b0);
    FUN_00850a04(&LAB_0098d0a0);
    return;
  }
  return;
}


/* ELF VA 0x00669990 | FUN_00769990 */

void FUN_00769990(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *param_1 = *param_1 ^ 0xb9a305ab99cb5937;
  }
  return;
}


/* ELF VA 0x006699c8 | FUN_007699c8 */

void FUN_007699c8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006699d8 | FUN_007699d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007699d8(void)

{
  int iVar1;
  
  if (((DAT_0098d0b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d0b8), iVar1 != 0)) {
    DAT_0098de10 = 0xe6af23800a3dd3ef;
    DAT_0098de08 = 0xebafbd6b3d3cd7ef;
    DAT_0098de20 = 0xecaf816a073de9ee;
    DAT_0098de18 = 0xe7af816a0d3dd7ef;
    DAT_0098de30._0_1_ = 0x81;
    DAT_0098de28 = 0x89ced3306e5fb91f;
    ram0x0098de39 = 0x3fe1afb96b3f3cd7;
    DAT_0098de30._1_7_ = 0xe8af826a9f6db8;
    DAT_0098de38._0_1_ = 0xef;
    DAT_0098dde0 = 0xe1af23f6fbcdd5ef;
    DAT_0098ddd8 = 0xe1afb56b0a3de9ee;
    DAT_0098de41 = 1;
    DAT_0098ddf0 = 0xd6ae826a043dd1ef;
    DAT_0098dde8 = 0xe4afb66b033ddeef;
    DAT_0098de00 = 0xeaafb76b013dd6ef;
    DAT_0098ddf8 = 0x79c7d33b6e52b91f;
    __cxa_atexit(FUN_00769a88,&DAT_0098ddd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d0b8);
    return;
  }
  return;
}


/* ELF VA 0x00669a88 | FUN_00769a88 */

void FUN_00769a88(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x61) = 0;
  *(undefined8 *)((long)param_1 + 0x59) = 0;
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


/* ELF VA 0x00669aa4 | FUN_00769aa4 */

void FUN_00769aa4(void)

{
  int iVar1;
  
  if (((DAT_0098d0d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d0d0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00769b94 with catch @ 00769af8 */
    DAT_0098d540 = 0x70959fa029ccff76;
    DAT_0098d548 = 0x1ade56a;
    __cxa_atexit(FUN_00769b84,&DAT_0098d540,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d0d0);
    return;
  }
  return;
}


/* ELF VA 0x00669b2c | FUN_00769b2c */

void FUN_00769b2c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x8b;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xad;
    *param_1 = *param_1 ^ 0x3ffb1c55dad8b05;
  }
  return;
}


/* ELF VA 0x00669b84 | FUN_00769b84 */

void FUN_00769b84(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00669b94 | FUN_00769b94 */

void FUN_00769b94(void)

{
  int iVar1;
  
  if (((DAT_0098d0e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d0e8), iVar1 != 0)) {
    DAT_0098d488 = 0x1c1;
    DAT_0098d480 = 0x6d866d0d7e9deea5;
    __cxa_atexit(FUN_005cef48,&DAT_0098d480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d0e8);
    return;
  }
                    /* catch() { ... } // from try @ 00769b84 with catch @ 00769bb8 */
  return;
}


/* ELF VA 0x00669c18 | FUN_00769c18 */

void FUN_00769c18(void)

{
  int iVar1;
  
  if (((DAT_0098d100 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d100), iVar1 != 0)) {
    DAT_0098c09c = 0x3983f8a7;
    DAT_0098c0a0 = 0x1d9;
    __cxa_atexit(FUN_00769cd4,&DAT_0098c09c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d100);
    return;
  }
  return;
}


/* ELF VA 0x00669c94 | FUN_00769c94 */

void FUN_00769c94(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd9;
    *param_1 = *param_1 ^ 0x51f799d7;
  }
  return;
}


/* ELF VA 0x00669cd4 | FUN_00769cd4 */

void FUN_00769cd4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00669ce4 | FUN_00769ce4 */

void FUN_00769ce4(void)

{
  int iVar1;
  
  if (((DAT_0098d118 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d118), iVar1 != 0)) {
    DAT_0098d338 = 1;
    DAT_0098d330 = 0xbb4b1170f5f4afc8;
    __cxa_atexit(FUN_00769d90,&DAT_0098d330,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d118);
    return;
  }
  return;
}


/* ELF VA 0x00669d68 | FUN_00769d68 */

void FUN_00769d68(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xbb277d118187c1a1;
  }
  return;
}

