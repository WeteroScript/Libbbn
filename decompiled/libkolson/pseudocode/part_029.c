/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0035bc28 | FUN_0045bc28 */

void FUN_0045bc28(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876fa8;
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return;
  }
  free((void *)param_1[3]);
  return;
}


/* ELF VA 0x0035bc4c | FUN_0045bc4c */

void FUN_0045bc4c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876fa8;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    free((void *)param_1[3]);
  }
  free(param_1);
  return;
}


/* ELF VA 0x0035bc98 | FUN_0045bc98 */

undefined8 * FUN_0045bc98(long param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x20);
  bVar1 = *(byte *)(param_1 + 8);
  *puVar2 = &PTR_FUN_00876fa8;
  if ((bVar1 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 8);
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    puVar2[2] = *(undefined8 *)(param_1 + 0x10);
    puVar2[1] = uVar4;
    puVar2[3] = uVar3;
    return puVar2;
  }
  FUN_002f188c(puVar2 + 1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
  return puVar2;
}


/* ELF VA 0x0035bd24 | FUN_0045bd24 */

void FUN_0045bd24(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_00876fa8;
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    uVar1 = *(undefined8 *)(param_1 + 8);
    param_2[3] = *(undefined8 *)(param_1 + 0x18);
    param_2[2] = uVar2;
    param_2[1] = uVar1;
    return;
  }
  FUN_002f188c(param_2 + 1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
  return;
}


/* ELF VA 0x0035bd64 | FUN_0045bd64 */

void FUN_0045bd64(long param_1)

{
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x0035bd7c | FUN_0045bd7c */

void FUN_0045bd7c(void *param_1)

{
  if ((*(byte *)((long)param_1 + 8) & 1) != 0) {
    free(*(void **)((long)param_1 + 0x18));
  }
  free(param_1);
  return;
}


/* ELF VA 0x0035bdbc | FUN_0045bdbc */

void FUN_0045bdbc(long param_1)

{
  FUN_00527048(param_1 + 8);
  return;
}


/* ELF VA 0x0035bdc8 | FUN_0045bdc8 */

long FUN_0045bdc8(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) !=
      "ZN9BotEngine12_GLOBAL__N_114ProgressActionERKN8BotWorld3VecEbE3$_1") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0035bde8 | FUN_0045bde8 */

undefined ** FUN_0045bde8(void)

{
  return &PTR_PTR_00877008;
}


/* ELF VA 0x0035bdf8 | FUN_0045bdf8 */

void FUN_0045bdf8(void)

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
  uStack_48 = 0x452a73d3d03dfb8f;
  local_50 = 0x2e471323db3df18f;
  uStack_38 = 0x461823db3df78f;
  uStack_40 = 0x1a461d23dc3d65ea;
  local_31 = 0xedca8e14;
  if (((DAT_00959e58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959e58), iVar2 != 0)) {
    FUN_0045bee0(&DAT_0095a9c6,&local_50);
    __cxa_atexit(FUN_0045c008,&DAT_0095a9c6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959e58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035bee0 | FUN_0045bee0 */

void FUN_0045bee0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035c008 | FUN_0045c008 */

void FUN_0045c008(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035c01c | FUN_0045c01c */

void FUN_0045c01c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x5f;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x45;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xed;
    param_1[1] = param_1[1] ^ 0x9597a3f363ed455f;
    *param_1 = *param_1 ^ 0x9597a3f363ed455f;
    param_1[3] = param_1[3] ^ 0x9597a3f363ed455f;
    param_1[2] = param_1[2] ^ 0x9597a3f363ed455f;
  }
  return;
}


/* ELF VA 0x0035c078 | FUN_0045c078 */

void FUN_0045c078(void)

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
  uStack_38 = 0xdcc92f279bfd1d;
  local_40 = 0x3b479a4e43f3bb79;
  uStack_31 = 0x3b;
  uStack_30 = 0x6737b1d990fd17;
  if (((DAT_00959e70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959e70), iVar2 != 0)) {
    FUN_0045c158(&DAT_0095a698,&local_40);
    __cxa_atexit(FUN_0045c220,&DAT_0095a698,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959e70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035c158 | FUN_0045c158 */

void FUN_0045c158(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035c220 | FUN_0045c220 */

void FUN_0045c220(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0035c230 | FUN_0045c230 */

void FUN_0045c230(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x9f;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x19;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x67;
    param_1[1] = param_1[1] ^ 0xeb67199ff7232da9;
    *param_1 = *param_1 ^ 0xeb67199ff7232da9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xf7232da9;
  }
  return;
}


/* ELF VA 0x0035c2a0 | FUN_0045c2a0 */

void FUN_0045c2a0(void)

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
  uStack_48 = 0xd99157f2f56c6179;
  local_50 = 0xd991ca979f010f89;
  uStack_38 = 0xeb90f6969b010a89;
  uStack_40 = 0xec90f7969f013388;
  local_30 = 0x59;
  if (((DAT_00959e88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959e88), iVar2 != 0)) {
    FUN_0045c384(&DAT_0095a95f,&local_50);
    __cxa_atexit(FUN_0045c49c,&DAT_0095a95f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959e88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035c384 | FUN_0045c384 */

void FUN_0045c384(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035c49c | FUN_0045c49c */

void FUN_0045c49c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035c4b0 | FUN_0045c4b0 */

void FUN_0045c4b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x59;
    param_1[1] = param_1[1] ^ 0x6741774725d1b159;
    *param_1 = *param_1 ^ 0x6741774725d1b159;
    param_1[3] = param_1[3] ^ 0x6741774725d1b159;
    param_1[2] = param_1[2] ^ 0x6741774725d1b159;
  }
  return;
}


/* ELF VA 0x0035c4ec | FUN_0045c4ec */

void FUN_0045c4ec(void)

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
  uStack_38 = 0x7a3aba58c9e00;
  local_40 = 0xe69df0c4c1714185;
  uStack_31 = 0x71;
  uStack_30 = 0xbd5d3b5b1f07e8;
                    /* try { // try from 0045c52c to 0055c53b has its CatchHandler @ 0045c568 */
                    /* catch() { ... } // from try @ 0045c52c with catch @ 0045c568 */
  if (((DAT_00959ea0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959ea0), iVar2 != 0)) {
    FUN_0045c5cc(&DAT_0095a6b0,&local_40);
    __cxa_atexit(FUN_0045c694,&DAT_0095a6b0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0045c628 with catch @ 0045c594 */
    FUN_00850a04(&DAT_00959ea0);
  }
                    /* try { // try from 0045c53c to 0055c593 has its CatchHandler @ 0045c4b0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035c5cc | FUN_0045c5cc */

void FUN_0045c5cc(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0045c618 to 0055c627 has its CatchHandler @ 0045c654 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0045c628 to 0055c67f has its CatchHandler @ 0045c594 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0045c618 with catch @ 0045c654 */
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


/* ELF VA 0x0035c694 | FUN_0045c694 */

void FUN_0045c694(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0035c6a4 | FUN_0045c6a4 */

void FUN_0045c6a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x15;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x73;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xbd;
    param_1[1] = param_1[1] ^ 0xa1bd731575a1d755;
    *param_1 = *param_1 ^ 0xa1bd731575a1d755;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x75a1d755;
  }
  return;
}


/* ELF VA 0x0035c718 | FUN_0045c718 */

void FUN_0045c718(void)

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
  uStack_48 = 0x20abbc9a505bdd6a;
  local_50 = 0xb85b471f95aae16b;
  uStack_38 = 0x2472c7fb8e0e;
  uStack_40 = 0xdd39257ac7c68f9b;
  local_31 = 0xdd;
  uStack_30 = 0x8bbb8044317f02;
  if (((DAT_00959eb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959eb8), iVar2 != 0)) {
    FUN_0045c7fc(&DAT_0095ab20,&local_50);
    __cxa_atexit(FUN_0045c944,&DAT_0095ab20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959eb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035c7fc | FUN_0045c7fc */

void FUN_0045c7fc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0045c928 with catch @ 0045c898 */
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
                    /* try { // try from 0045c918 to 0055c927 has its CatchHandler @ 0045c954 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 0045c928 to 0055c97f has its CatchHandler @ 0045c898 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  return;
}


/* ELF VA 0x0035c944 | FUN_0045c944 */

void FUN_0045c944(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 0045c918 with catch @ 0045c954 */
  return;
}


/* ELF VA 0x0035c958 | FUN_0045c958 */

void FUN_0045c958(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xcf;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xf5;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x8b;
    param_1[1] = param_1[1] ^ 0xd8bf5cf177b5fbb;
    *param_1 = *param_1 ^ 0xd8bf5cf177b5fbb;
    param_1[3] = param_1[3] ^ 0xd8bf5cf177b5fbb;
    param_1[2] = param_1[2] ^ 0xd8bf5cf177b5fbb;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x177b5fbb;
  }
  return;
}


/* ELF VA 0x0035c9cc | FUN_0045c9cc */

void FUN_0045c9cc(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00877028;
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    return;
  }
  free((void *)param_1[4]);
  return;
}


/* ELF VA 0x0035c9f0 | FUN_0045c9f0 */

void FUN_0045c9f0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00877028;
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free((void *)param_1[4]);
  }
  free(param_1);
  return;
}


/* ELF VA 0x0035ca3c | FUN_0045ca3c */

undefined8 * FUN_0045ca3c(long param_1)

{
  undefined4 uVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar3 = (undefined8 *)FUN_0086ab34(0x28);
  bVar2 = *(byte *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *puVar3 = &PTR_FUN_00877028;
  *(undefined4 *)(puVar3 + 1) = uVar1;
  if ((bVar2 & 1) == 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    uVar4 = *(undefined8 *)(param_1 + 0x20);
                    /* catch() { ... } // from try @ 0045cb10 with catch @ 0045ca84 */
    puVar3[3] = *(undefined8 *)(param_1 + 0x18);
    puVar3[2] = uVar5;
    puVar3[4] = uVar4;
    return puVar3;
  }
  FUN_002f188c(puVar3 + 2,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x18));
  return puVar3;
}


/* ELF VA 0x0035cad4 | FUN_0045cad4 */

void FUN_0045cad4(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = &PTR_FUN_00877028;
  *(undefined4 *)(param_2 + 1) = uVar1;
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    uVar2 = *(undefined8 *)(param_1 + 0x10);
                    /* try { // try from 0045cb00 to 0055cb0f has its CatchHandler @ 0045cb3c */
    param_2[4] = *(undefined8 *)(param_1 + 0x20);
    param_2[3] = uVar3;
    param_2[2] = uVar2;
    return;
  }
                    /* try { // try from 0045cb10 to 0055cb67 has its CatchHandler @ 0045ca84 */
  FUN_002f188c(param_2 + 2,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x18));
  return;
}


/* ELF VA 0x0035cb1c | FUN_0045cb1c */

void FUN_0045cb1c(long param_1)

{
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}


/* ELF VA 0x0035cb34 | FUN_0045cb34 */

void FUN_0045cb34(void *param_1)

{
                    /* catch() { ... } // from try @ 0045cb00 with catch @ 0045cb3c */
  if ((*(byte *)((long)param_1 + 0x10) & 1) != 0) {
    free(*(void **)((long)param_1 + 0x20));
  }
  free(param_1);
  return;
}


/* ELF VA 0x0035cb74 | FUN_0045cb74 */

void FUN_0045cb74(long param_1)

{
  FUN_004730a8(*(undefined4 *)(param_1 + 8),param_1 + 0x10);
  return;
}


/* ELF VA 0x0035cb88 | FUN_0045cb88 */

long FUN_0045cb88(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) !=
      "ZN9BotEngine12_GLOBAL__N_114ProgressActionERKN8BotWorld3VecEbE3$_2") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0035cba8 | FUN_0045cba8 */

undefined ** FUN_0045cba8(void)

{
  return &PTR_PTR_00877088;
}


/* ELF VA 0x0035cbb8 | FUN_0045cbb8 */

ulong FUN_0045cbb8(int *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  ulong local_40;
  undefined8 uStack_38;
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar4 = *param_1;
  uVar2 = 0;
  if (iVar4 < 3) {
    if (iVar4 == 0) {
      iVar4 = param_1[3];
      uVar2 = 1;
      *param_3 = *(undefined8 *)(param_1 + 1);
      *(int *)(param_3 + 1) = iVar4;
    }
    else {
      if (iVar4 == 1) {
        if (*(long *)(lVar1 + 0x28) == local_28) {
          uVar3 = FUN_00471ba8(0,param_3);
          return uVar3;
        }
        goto LAB_0045cd8c;
      }
      if (iVar4 == 2) {
        if (*(long *)(lVar1 + 0x28) == local_28) {
          uVar3 = FUN_00471ba8(1,param_3);
          return uVar3;
        }
        goto LAB_0045cd8c;
      }
    }
  }
  else if (iVar4 == 3) {
    local_30 = (void *)0x0;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    local_40 = 0;
    uVar2 = FUN_00471d10(param_1[0xb],param_1 + 4,param_2,&local_50);
    if ((uVar2 & 1) != 0) {
      *param_3 = local_50;
      *(undefined4 *)(param_3 + 1) = (undefined4)uStack_48;
    }
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
  }
  else {
    if (iVar4 == 4) {
      local_50 = 0;
      uStack_48 = 0;
      local_40 = CONCAT44(local_40._4_4_,0xffffffff);
      uVar2 = FUN_004724f0(param_1[0xb],param_1[10],param_2,&local_50);
    }
    else {
      if (iVar4 != 5) goto LAB_0045cd38;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = CONCAT44(local_40._4_4_,0xffffffff);
      uVar2 = FUN_004727a8(param_1[0xb],param_1[10],param_2,&local_50);
    }
    if ((uVar2 & 1) != 0) {
      *param_3 = local_50;
      *(undefined4 *)(param_3 + 1) = (undefined4)uStack_48;
    }
  }
LAB_0045cd38:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return (ulong)(uVar2 & 1);
  }
LAB_0045cd8c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035cd90 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0035cd98 | FUN_0045cd98 */

void FUN_0045cd98(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
                    /* catch() { ... } // from try @ 0045ce3c with catch @ 0045cdb8 */
  *puVar1 = &PTR_FUN_008770a8;
  puVar1[1] = uVar2;
  return;
}


/* ELF VA 0x0035cdd4 | FUN_0045cdd4 */

void FUN_0045cdd4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *param_2 = &PTR_FUN_008770a8;
  param_2[1] = uVar1;
  return;
}


/* ELF VA 0x0035cdec | FUN_0045cdec */

void FUN_0045cdec(void)

{
  return;
}


/* ELF VA 0x0035cdf4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0035cdfc | FUN_0045cdfc */

void FUN_0045cdfc(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 8);
  bVar5 = (*(byte *)(param_2 + 0x18) & 1) != 0;
  lVar1 = param_2 + 0x19;
  if (bVar5) {
    lVar1 = *(long *)(param_2 + 0x28);
  }
  uVar2 = (ulong)(*(byte *)(param_2 + 0x18) >> 1);
  if (bVar5) {
    uVar2 = *(ulong *)(param_2 + 0x20);
  }
                    /* try { // try from 0045ce2c to 0055ce3b has its CatchHandler @ 0045ce68 */
  uVar3 = (ulong)(*(byte *)(lVar6 + 8) >> 1);
  lVar4 = lVar6 + 9;
  if ((*(byte *)(lVar6 + 8) & 1) != 0) {
    uVar3 = *(ulong *)(lVar6 + 0x10);
    lVar4 = *(long *)(lVar6 + 0x18);
  }
                    /* try { // try from 0045ce3c to 0055ce93 has its CatchHandler @ 0045cdb8 */
  FUN_004413cc(lVar1,uVar2,lVar4,uVar3);
  return;
}


/* ELF VA 0x0035ce40 | FUN_0045ce40 */

long FUN_0045ce40(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) !=
      "ZN9BotEngine12_GLOBAL__N_113EvaluateCheckERKN11BotScenario4StepERKN8BotWorld3VecEbE3$_0") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0035ce60 | FUN_0045ce60 */

undefined ** FUN_0045ce60(void)

{
                    /* catch() { ... } // from try @ 0045ce2c with catch @ 0045ce68 */
  return &PTR_PTR_00877118;
}


/* ELF VA 0x0035ce70 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0035ce78 | FUN_0045ce78 */

void FUN_0045ce78(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_00877138;
  puVar1[1] = uVar2;
  return;
}


/* ELF VA 0x0035ceb4 | FUN_0045ceb4 */

void FUN_0045ceb4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *param_2 = &PTR_FUN_00877138;
  param_2[1] = uVar1;
  return;
}


/* ELF VA 0x0035cecc | FUN_0045cecc */

void FUN_0045cecc(void)

{
  return;
}


/* ELF VA 0x0035ced4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0035cedc | FUN_0045cedc */

void FUN_0045cedc(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 8);
  bVar5 = (*(byte *)(param_2 + 0x18) & 1) != 0;
  lVar1 = param_2 + 0x19;
  if (bVar5) {
    lVar1 = *(long *)(param_2 + 0x28);
  }
  uVar2 = (ulong)(*(byte *)(param_2 + 0x18) >> 1);
  if (bVar5) {
    uVar2 = *(ulong *)(param_2 + 0x20);
  }
  uVar3 = (ulong)(*(byte *)(lVar6 + 8) >> 1);
  lVar4 = lVar6 + 9;
  if ((*(byte *)(lVar6 + 8) & 1) != 0) {
    uVar3 = *(ulong *)(lVar6 + 0x10);
    lVar4 = *(long *)(lVar6 + 0x18);
  }
  FUN_004413cc(lVar1,uVar2,lVar4,uVar3);
  return;
}


/* ELF VA 0x0035cf20 | FUN_0045cf20 */

long FUN_0045cf20(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) !=
      "ZN9BotEngine12_GLOBAL__N_113EvaluateCheckERKN11BotScenario4StepERKN8BotWorld3VecEbE3$_1") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0035cf40 | FUN_0045cf40 */

undefined ** FUN_0045cf40(void)

{
  return &PTR_PTR_00877198;
}


/* ELF VA 0x0035cf50 | FUN_0045cf50 */

void FUN_0045cf50(void)

{
  return;
}


/* ELF VA 0x0035cf58 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0035cf60 | FUN_0045cf60 */

void FUN_0045cf60(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &DAT_008771b8;
  puVar1[1] = uVar2;
  return;
}


/* ELF VA 0x0035cf9c | FUN_0045cf9c */

void FUN_0045cf9c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *param_2 = &DAT_008771b8;
  param_2[1] = uVar1;
  return;
}


/* ELF VA 0x0035cfb4 | FUN_0045cfb4 */

void FUN_0045cfb4(void)

{
  return;
}


/* ELF VA 0x0035cfbc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0035cfc4 | FUN_0045cfc4 */

undefined8 FUN_0045cfc4(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 8);
  if (0 < *(int *)(lVar7 + 0x20) && *(int *)(param_2 + 0x14) != *(int *)(lVar7 + 0x20)) {
    return 0;
  }
  bVar5 = (*(byte *)(param_2 + 0x18) & 1) != 0;
  lVar1 = param_2 + 0x19;
  if (bVar5) {
    lVar1 = *(long *)(param_2 + 0x28);
  }
  uVar2 = (ulong)(*(byte *)(param_2 + 0x18) >> 1);
  if (bVar5) {
    uVar2 = *(ulong *)(param_2 + 0x20);
  }
  uVar3 = (ulong)(*(byte *)(lVar7 + 8) >> 1);
  lVar4 = lVar7 + 9;
  if ((*(byte *)(lVar7 + 8) & 1) != 0) {
    uVar3 = *(ulong *)(lVar7 + 0x10);
    lVar4 = *(long *)(lVar7 + 0x18);
  }
  uVar6 = FUN_004413cc(lVar1,uVar2,lVar4,uVar3);
  return uVar6;
}


/* ELF VA 0x0035d024 | FUN_0045d024 */

long FUN_0045d024(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) !=
      "ZN9BotEngine12_GLOBAL__N_113EvaluateCheckERKN11BotScenario4StepERKN8BotWorld3VecEbE3$_2") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0035d044 | FUN_0045d044 */

undefined ** FUN_0045d044(void)

{
                    /* catch() { ... } // from try @ 0045d0d4 with catch @ 0045d048 */
  return &PTR_PTR_00877218;
}


/* ELF VA 0x0035d054 | FUN_0045d054 */

void FUN_0045d054(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe5d9eb57ff7d3dd3;
  local_40 = 0x34d9eb56ffe3c071;
                    /* try { // try from 0045d0c4 to 0055d0d3 has its CatchHandler @ 0045d100 */
  if (((DAT_00959ed0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959ed0), iVar2 != 0)) {
                    /* try { // try from 0045d0d4 to 0055d12b has its CatchHandler @ 0045d048 */
    FUN_0045d154(&DAT_0095a590,&local_40);
    __cxa_atexit(FUN_0045d1e4,&DAT_0095a590,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959ed0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035d12c | FUN_0045d12c */

void FUN_0045d12c(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xe5673be52fc3ed51;
    *param_1 = *param_1 ^ 0xe5673be52fc3ed51;
  }
  return;
}


/* ELF VA 0x0035d154 | FUN_0045d154 */

void FUN_0045d154(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035d1e4 | FUN_0045d1e4 */

void FUN_0045d1e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0035d1f0 | FUN_0045d1f0 */

void FUN_0045d1f0(void)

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
  uStack_48 = 0x7ff82111;
  local_50 = 0xbe6dc1f82478214;
  uStack_3c = 0xaf03d41e41b0d9bf;
  uStack_44 = 0xf4272981;
  uStack_40 = 0x7ed921b3;
  if (((DAT_00959ee8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959ee8), iVar2 != 0)) {
    FUN_0045d2d0(&DAT_0095a7e7,&local_50);
    __cxa_atexit(FUN_0045d3c0,&DAT_0095a7e7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959ee8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035d2d0 | FUN_0045d2d0 */

void FUN_0045d2d0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035d3c0 | FUN_0045d3c0 */

void FUN_0045d3c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035d3d4 | FUN_0045d3d4 */

void FUN_0045d3d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x2595f93faf67f131;
    *param_1 = *param_1 ^ 0x2595f93faf67f131;
    param_1[2] = param_1[2] ^ 0x2595f93faf67f131;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xaf67f131;
  }
  return;
}


/* ELF VA 0x0035d42c | FUN_0045d42c */

void FUN_0045d42c(void)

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
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xde9953851d97ff6a;
  local_70 = 0xb46953851d97f26a;
  uStack_58 = 0xdf013dd276f7a306;
  uStack_60 = 0xdf99c1e277f7a33b;
  uStack_48 = 0x753696f26a;
  local_50 = 0xbd69cddb76f7a306;
  uStack_3b = 0x5589f7a300df093d;
  uStack_43 = 0xdf383c;
  uStack_40 = 0xd276f7a306;
  uStack_88 = 0xde3a3cee77f9a304;
  local_90 = 0xdf9958853a975395;
  uStack_78 = 0xba69508587cba23a;
  uStack_80 = 0xde073dee77ffa33c;
  if (((DAT_00959f00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959f00), iVar2 != 0)) {
    FUN_0045d520(&DAT_0095b688,&local_90);
    __cxa_atexit(FUN_0045d818,&DAT_0095b688,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959f00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035d520 | FUN_0045d520 */

void FUN_0045d520(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  return;
}


/* ELF VA 0x0035d818 | FUN_0045d818 */

void FUN_0045d818(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x55) = 0;
  *(undefined8 *)((long)param_1 + 0x4d) = 0;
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


/* ELF VA 0x0035d834 | FUN_0045d834 */

void FUN_0045d834(void)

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
  uStack_48 = 0xb4a233cad7fd7f12;
  local_50 = 0x8da30dcbd6fdd5e3;
  uStack_38 = 0xa4b9ad2c76;
  uStack_40 = 0xeff4629ab8952de3;
  local_33 = 0xefc363;
  uStack_30 = 0x1b40a62c7e;
  if (((DAT_00959f18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959f18), iVar2 != 0)) {
    FUN_0045d918(&DAT_0095aa33,&local_50);
    __cxa_atexit(FUN_0045da50,&DAT_0095aa33,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959f18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035d918 | FUN_0045d918 */

void FUN_0045d918(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035da50 | FUN_0045da50 */

void FUN_0045da50(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035da64 | FUN_0045da64 */

void FUN_0045da64(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x1b;
    param_1[1] = param_1[1] ^ 0x3f73b31b692dfdc3;
    *param_1 = *param_1 ^ 0x3f73b31b692dfdc3;
    param_1[3] = param_1[3] ^ 0x3f73b31b692dfdc3;
    param_1[2] = param_1[2] ^ 0x3f73b31b692dfdc3;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x692dfdc3;
  }
  return;
}


/* ELF VA 0x0035dabc | FUN_0045dabc */

void FUN_0045dabc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xa17ef4dc0628e779;
  local_40 = 0xa17ff4e007b71ae7;
  local_30 = 0x377d;
  if (((DAT_00959f30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959f30), iVar2 != 0)) {
    FUN_0045db9c(&DAT_0095a60c,&local_40);
    __cxa_atexit(FUN_0045dc3c,&DAT_0095a60c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959f30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035db9c | FUN_0045db9c */

void FUN_0045db9c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0045dc10 to 0055dc1f has its CatchHandler @ 0045dc4c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0045dc20 to 0055dc77 has its CatchHandler @ 0045db9c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x0035dc3c | FUN_0045dc3c */

void FUN_0045dc3c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0035dc4c | FUN_0045dc4c */

void FUN_0045dc4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 199;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x37;
    param_1[1] = param_1[1] ^ 0x71ff255fd79737c7;
    *param_1 = *param_1 ^ 0x71ff255fd79737c7;
  }
  return;
}


/* ELF VA 0x0035dc90 | FUN_0045dc90 */

void FUN_0045dc90(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb979c38c8a08fde9;
  local_40 = 0xb872c3b68b9d0049;
  local_30 = 0x2ddd;
  if (((DAT_00959f48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959f48), iVar2 != 0)) {
    FUN_0045dd70(&DAT_0095a61f,&local_40);
    __cxa_atexit(FUN_0045de10,&DAT_0095a61f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959f48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035dd70 | FUN_0045dd70 */

void FUN_0045dd70(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035de10 | FUN_0045de10 */

void FUN_0045de10(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0035de20 | FUN_0045de20 */

void FUN_0045de20(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x69;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x2d;
    param_1[1] = param_1[1] ^ 0x69c713095bbd2d69;
    *param_1 = *param_1 ^ 0x69c713095bbd2d69;
  }
  return;
}


/* ELF VA 0x0035de68 | FUN_0045de68 */

void FUN_0045de68(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x811d2bed23b589b6;
  local_40 = 0x51132be8232b742b;
  if (((DAT_00959f60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959f60), iVar2 != 0)) {
    FUN_0045df68(&DAT_0095a5a1,&local_40);
    __cxa_atexit(FUN_0045dff8,&DAT_0095a5a1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959f60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035df40 | FUN_0045df40 */

void FUN_0045df40(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x81a3fb5ff30b590b;
    *param_1 = *param_1 ^ 0x81a3fb5ff30b590b;
  }
  return;
}


/* ELF VA 0x0035df68 | FUN_0045df68 */

void FUN_0045df68(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0045e060 with catch @ 0045dfdc */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x0035dff8 | FUN_0045dff8 */

void FUN_0045dff8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0035e004 | FUN_0045e004 */

void FUN_0045e004(void)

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
  uStack_48 = 0x9bda986a550daf;
  local_50 = 0x1c8b5c92a3bfda1;
  uStack_39 = 0x1925a46b5e0d3453;
  uStack_41 = 0x53;
  uStack_40 = 0xabdba76b560d3f;
  if (((DAT_00959f78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959f78), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0045e050 with catch @ 0045e08c */
    FUN_0045e0e8(&DAT_0095a8fe,&local_50);
    __cxa_atexit(FUN_0045e1f0,&DAT_0095a8fe,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959f78);
  }
                    /* try { // try from 0045e050 to 0055e05f has its CatchHandler @ 0045e08c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0045e060 to 0055e0b7 has its CatchHandler @ 0045dfdc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035e0e8 | FUN_0045e0e8 */

void FUN_0045e0e8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035e1f0 | FUN_0045e1f0 */

void FUN_0045e1f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035e204 | FUN_0045e204 */

void FUN_0045e204(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0x83190b19bbebdd8f;
    *param_1 = *param_1 ^ 0x83190b19bbebdd8f;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x19;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xb;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x19;
    param_1[2] = param_1[2] ^ 0x83190b19bbebdd8f;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xbbebdd8f;
  }
  return;
}


/* ELF VA 0x0035e288 | FUN_0045e288 */

void FUN_0045e288(void)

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
  uStack_58 = 0xb549f92d851701b5;
  local_60 = 0xb54df9b9e0716cdb;
  uStack_48 = 0x7164db;
  uStack_50 = 0xe5280916842000b0;
  uStack_3d = 0xa161dbe7289949d7;
  local_45 = 0xde29aa48e2;
  uStack_40 = 0x705dda;
  if (((DAT_00959f90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959f90), iVar2 != 0)) {
    FUN_0045e36c(&DAT_0095ac50,&local_60);
    __cxa_atexit(FUN_0045e4d4,&DAT_0095ac50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959f90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035e36c | FUN_0045e36c */

void FUN_0045e36c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035e4d4 | FUN_0045e4d4 */

void FUN_0045e4d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035e4e8 | FUN_0045e4e8 */

void FUN_0045e4e8(void)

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
  uStack_58 = 0xf79b7de171c4a83f;
  local_60 = 0xf59b79e171c4823f;
  uStack_48 = 0x6c;
  uStack_50 = 0x96fc17842195cccf;
  uStack_3f = 0xef6965e9812197cc;
  local_47 = 0x97c916bd20aecd;
  uStack_40 = 0x5f;
  if (((DAT_00959fa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959fa8), iVar2 != 0)) {
    FUN_0045e5cc(&DAT_0095abc5,&local_60);
    __cxa_atexit(FUN_0045e724,&DAT_0095abc5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959fa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035e5cc | FUN_0045e5cc */

void FUN_0045e5cc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035e724 | FUN_0045e724 */

void FUN_0045e724(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035e738 | FUN_0045e738 */

void FUN_0045e738(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xef;
    param_1[1] = param_1[1] ^ 0x474bc731f1151def;
    *param_1 = *param_1 ^ 0x474bc731f1151def;
    param_1[3] = param_1[3] ^ 0x474bc731f1151def;
    param_1[2] = param_1[2] ^ 0x474bc731f1151def;
    param_1[4] = param_1[4] ^ 0x474bc731f1151def;
  }
  return;
}


/* ELF VA 0x0035e784 | FUN_0045e784 */

void FUN_0045e784(void)

{
  int iVar1;
  
  if (((DAT_00959fc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959fc0), iVar1 != 0)) {
    DAT_0095a538 = 0x901bd400134908c5;
    DAT_0095a540 = 0x83a327c5;
    DAT_0095a544 = 0x1d1;
    __cxa_atexit(FUN_0045e868,&DAT_0095a538,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959fc0);
    return;
  }
  return;
}


/* ELF VA 0x0035e814 | FUN_0045e814 */

void FUN_0045e814(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd1;
    *param_1 = *param_1 ^ 0x27cb57d1a3999715;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xa3999715;
  }
  return;
}


/* ELF VA 0x0035e868 | FUN_0045e868 */

void FUN_0045e868(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0035e878 | FUN_0045e878 */

void FUN_0045e878(void)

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
  uStack_48 = 0xc1d4708f9ae16d73;
  local_50 = 0xac87267eace05372;
  uStack_38 = 0xc1ef7112ff840318;
  uStack_40 = 0xc1e5711fffb1021c;
  local_30 = 0xd316;
  if (((DAT_00959fd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959fd8), iVar2 != 0)) {
    FUN_0045e95c(&DAT_0095a9a3,&local_50);
    __cxa_atexit(FUN_0045ea7c,&DAT_0095a9a3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959fd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035e95c | FUN_0045e95c */

void FUN_0045e95c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035ea7c | FUN_0045ea7c */

void FUN_0045ea7c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035ea90 | FUN_0045ea90 */

void FUN_0045ea90(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xa3;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xd3;
    param_1[1] = param_1[1] ^ 0x1157a1af2f31d3a3;
    *param_1 = *param_1 ^ 0x1157a1af2f31d3a3;
    param_1[3] = param_1[3] ^ 0x1157a1af2f31d3a3;
    param_1[2] = param_1[2] ^ 0x1157a1af2f31d3a3;
  }
  return;
}


/* ELF VA 0x0035eadc | FUN_0045eadc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0045eadc(void)

{
  int iVar1;
  
  if (((DAT_0095a018 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a018), iVar1 != 0)) {
    FUN_0045f6d8();
    if (DAT_0095b1e0 != '\0') {
      DAT_0095b1e0 = '\0';
      _DAT_0095b1a0 = _DAT_0095b1a0 ^ 0xc3d5e373ed396915;
      uRam000000000095b1a8 = uRam000000000095b1a8 ^ 0xc3d5e373ed396915;
      _DAT_0095b1b0 = _DAT_0095b1b0 ^ 0xc3d5e373ed396915;
      uRam000000000095b1b8 = uRam000000000095b1b8 ^ 0xc3d5e373ed396915;
      _DAT_0095b1c0 = _DAT_0095b1c0 ^ 0xc3d5e373ed396915;
      uRam000000000095b1c8 = uRam000000000095b1c8 ^ 0xc3d5e373ed396915;
      _DAT_0095b1d0 = _DAT_0095b1d0 ^ 0xc3d5e373ed396915;
      uRam000000000095b1d8 = uRam000000000095b1d8 ^ 0xc3d5e373ed396915;
    }
    DAT_0095a010 = &DAT_0095b1a0;
    FUN_00850a04(&DAT_0095a018);
    return DAT_0095a010;
  }
  return DAT_0095a010;
}


/* ELF VA 0x0035eba8 | FUN_0045eba8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0045eba8(void)

{
  int iVar1;
  
  if (((DAT_0095a030 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a030), iVar1 != 0)) {
    FUN_0045f9e0();
    if (DAT_0095b324 != '\0') {
      DAT_0095b324 = '\0';
      _DAT_0095b2e0 = _DAT_0095b2e0 ^ 0x27f5f9495d7f79eb;
      uRam000000000095b2e8 = uRam000000000095b2e8 ^ 0x27f5f9495d7f79eb;
      _DAT_0095b2f0 = _DAT_0095b2f0 ^ 0x27f5f9495d7f79eb;
      uRam000000000095b2f8 = uRam000000000095b2f8 ^ 0x27f5f9495d7f79eb;
      _DAT_0095b300 = _DAT_0095b300 ^ 0x27f5f9495d7f79eb;
      uRam000000000095b308 = uRam000000000095b308 ^ 0x27f5f9495d7f79eb;
      _DAT_0095b310 = _DAT_0095b310 ^ 0x27f5f9495d7f79eb;
      uRam000000000095b318 = uRam000000000095b318 ^ 0x27f5f9495d7f79eb;
      DAT_0095b320 = DAT_0095b320 ^ 0x5d7f79eb;
    }
    DAT_0095a028 = &DAT_0095b2e0;
    FUN_00850a04(&DAT_0095a030);
    return DAT_0095a028;
  }
  return DAT_0095a028;
}


/* ELF VA 0x0035ec90 | FUN_0045ec90 */

void FUN_0045ec90(void)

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
  uStack_58 = 0x925b69219637a737;
  local_60 = 0x935b69219d378937;
  uStack_48 = 0x219637375f;
  uStack_50 = 0xf7300144fb61c6c7;
  uStack_3b = 0xf105c93952f70900;
  local_43 = 0xf7ab61;
  uStack_40 = 0x71fa57c75d;
  if (((DAT_00959ff0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959ff0), iVar2 != 0)) {
    FUN_0045ed74(&DAT_0095acb0,&local_60);
    __cxa_atexit(FUN_0045eeec,&DAT_0095acb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959ff0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035ed74 | FUN_0045ed74 */

void FUN_0045ed74(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0035eeec | FUN_0045eeec */

void FUN_0045eeec(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0035ef00 | FUN_0045ef00 */

void FUN_0045ef00(void)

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
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xb7e1924db0921;
  local_70 = 0xd0b4b1820db1821;
  uStack_58 = 0x6d651b724fba6b41;
  uStack_60 = 0x6d6c1be92adb0321;
  local_30 = 0xf1;
  uStack_48 = 0x9d651b744fbb6b43;
  local_50 = 0x6d651b494eb36b4b;
  uStack_38 = 0x10b75191fda0e21;
  uStack_40 = 0xf0b4b182adb3a20;
  if (((DAT_0095a008 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a008), iVar2 != 0)) {
    FUN_0045eff0(&DAT_0095b240,&local_70);
    __cxa_atexit(FUN_0045f208,&DAT_0095b240,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a008);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035eff0 | FUN_0045eff0 */

void FUN_0045eff0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x41] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
  return;
}


/* ELF VA 0x0035f208 | FUN_0045f208 */

void FUN_0045f208(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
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


/* ELF VA 0x0035f220 | FUN_0045f220 */

void FUN_0045f220(float param_1,float param_2,float param_3,float *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  float local_50;
  float local_48;
  float fStack_44;
  float local_40;
  float local_38;
  float fStack_34;
  float local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  fStack_34 = param_4[1];
  local_38 = *param_4;
  local_30 = param_4[2] + -0.1;
  local_48 = local_38 + param_3 * param_1;
  fStack_44 = fStack_34 + param_3 * param_2;
  local_40 = param_4[2] + 0.35;
  uVar2 = FUN_00472cf0(&local_38,&local_48);
  if ((uVar2 & 1) != 0) {
    uVar3 = NEON_fmov(0xbf800000,4);
    param_2 = param_2 * -0.35;
    param_1 = param_1 * 0.35;
    fVar4 = (float)((ulong)uVar3 >> 0x20);
    local_58 = CONCAT44(fStack_34 + fVar4 * param_1,local_38 + (float)uVar3 * param_2);
    local_68 = CONCAT44(fStack_44 + fVar4 * param_1,local_48 + (float)uVar3 * param_2);
    local_50 = local_30;
    local_60 = local_40;
    uVar2 = FUN_00472cf0(&local_58,&local_68);
    if ((uVar2 & 1) != 0) {
      local_58 = CONCAT44(param_1 + fStack_34,param_2 + local_38);
      local_68 = CONCAT44(param_1 + fStack_44,param_2 + local_48);
      local_50 = local_30;
      local_60 = local_40;
      uVar2 = FUN_00472cf0(&local_58,&local_68);
      if ((uVar2 & 1) != 0) {
        uVar3 = 1;
        goto LAB_0045f32c;
      }
    }
  }
  uVar3 = 0;
LAB_0045f32c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


/* ELF VA 0x0035f358 | FUN_0045f358 */

undefined8 FUN_0045f358(undefined8 *param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_48;
  float fStack_44;
  
  fVar8 = (float)param_2;
  pfVar1 = *(float **)*param_1;
  pfVar2 = (float *)((undefined8 *)*param_1)[1];
  sincosf((fVar8 * 25.0 * 3.1415927) / 180.0,&fStack_44,&local_48);
  fVar5 = *pfVar2;
  fVar6 = *pfVar1;
  fVar7 = -(fVar5 * fStack_44) + local_48 * fVar6;
  fVar6 = local_48 * fVar5 + fStack_44 * fVar6;
  fVar5 = 2.2;
  if (*(float *)param_1[2] <= 2.2) {
    fVar5 = *(float *)param_1[2];
  }
  uVar3 = FUN_0045f220(fVar7,fVar6,fVar5,param_1[1]);
  if ((uVar3 & 1) == 0) {
    pfVar1 = *(float **)*param_1;
    pfVar2 = (float *)((undefined8 *)*param_1)[1];
    sincosf((fVar8 * 45.0 * 3.1415927) / 180.0,&local_54,&local_58);
    fVar5 = *pfVar2;
    fVar6 = *pfVar1;
    fVar7 = -(fVar5 * local_54) + local_58 * fVar6;
    fVar6 = local_58 * fVar5 + local_54 * fVar6;
    fVar5 = 2.2;
    if (*(float *)param_1[2] <= 2.2) {
      fVar5 = *(float *)param_1[2];
    }
    uVar3 = FUN_0045f220(fVar7,fVar6,fVar5,param_1[1]);
    if ((uVar3 & 1) == 0) {
      pfVar1 = *(float **)*param_1;
      pfVar2 = (float *)((undefined8 *)*param_1)[1];
      sincosf((fVar8 * 65.0 * 3.1415927) / 180.0,&fStack_5c,&local_60);
      fVar5 = *pfVar2;
      fVar6 = *pfVar1;
      fVar7 = -(fVar5 * fStack_5c) + local_60 * fVar6;
      fVar6 = local_60 * fVar5 + fStack_5c * fVar6;
      fVar5 = 2.2;
      if (*(float *)param_1[2] <= 2.2) {
        fVar5 = *(float *)param_1[2];
      }
      uVar3 = FUN_0045f220(fVar7,fVar6,fVar5,param_1[1]);
      if ((uVar3 & 1) == 0) {
        pfVar1 = *(float **)*param_1;
        pfVar2 = (float *)((undefined8 *)*param_1)[1];
        sincosf((fVar8 * 90.0 * 3.1415927) / 180.0,&fStack_64,&local_68);
        fVar5 = *pfVar2;
        fVar6 = *pfVar1;
        fVar7 = -(fVar5 * fStack_64) + local_68 * fVar6;
        fVar6 = local_68 * fVar5 + fStack_64 * fVar6;
        fVar5 = 2.2;
        if (*(float *)param_1[2] <= 2.2) {
          fVar5 = *(float *)param_1[2];
        }
        uVar3 = FUN_0045f220(fVar7,fVar6,fVar5,param_1[1]);
        if ((uVar3 & 1) == 0) {
          pfVar1 = *(float **)*param_1;
          pfVar2 = (float *)((undefined8 *)*param_1)[1];
          sincosf((fVar8 * 115.0 * 3.1415927) / 180.0,&fStack_6c,&local_70);
          fVar5 = *pfVar2;
          fVar6 = *pfVar1;
          fVar7 = -(fVar5 * fStack_6c) + local_70 * fVar6;
          fVar6 = local_70 * fVar5 + fStack_6c * fVar6;
          fVar5 = 2.2;
          if (*(float *)param_1[2] <= 2.2) {
            fVar5 = *(float *)param_1[2];
          }
          uVar3 = FUN_0045f220(fVar7,fVar6,fVar5,param_1[1]);
          if ((uVar3 & 1) == 0) {
            pfVar1 = *(float **)*param_1;
            pfVar2 = (float *)((undefined8 *)*param_1)[1];
            sincosf((fVar8 * 140.0 * 3.1415927) / 180.0,&fStack_74,&local_78);
            fVar5 = *pfVar2;
            fVar6 = *pfVar1;
            fVar7 = -(fVar5 * fStack_74) + local_78 * fVar6;
            fVar6 = local_78 * fVar5 + fStack_74 * fVar6;
            fVar5 = 2.2;
            if (*(float *)param_1[2] <= 2.2) {
              fVar5 = *(float *)param_1[2];
            }
            uVar3 = FUN_0045f220(fVar7,fVar6,fVar5,param_1[1]);
            if ((uVar3 & 1) == 0) {
              return 0;
            }
          }
        }
      }
    }
  }
  lVar4 = param_1[3];
  *(float *)(lVar4 + 0xe4) = fVar7;
  *(float *)(lVar4 + 0xe8) = fVar6;
  *(undefined1 *)(lVar4 + 0xe0) = 1;
  *(int *)(lVar4 + 0xec) = param_2;
  return 1;
}


/* ELF VA 0x0035f6d8 | FUN_0045f6d8 */

void FUN_0045f6d8(void)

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
  uStack_68 = 0xe3ef58a362e8e9c4;
  local_70 = 0x410462a25de9fec5;
  uStack_58 = 0x7a055ba357e9ebc4;
  uStack_60 = 0x7d0563a253e9d3c5;
  uStack_48 = 0x125532cd3d86b9a0;
  local_50 = 0x136e33c63dbbb835;
  uStack_38 = 0xc3fb57a37ce8e9c4;
  uStack_40 = 0x76055ca35fe94997;
  if (((DAT_0095a020 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a020), iVar2 != 0)) {
    FUN_0045f7bc(&DAT_0095b1a0,&local_70);
    __cxa_atexit(FUN_0045f9cc,&DAT_0095b1a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a020);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035f7bc | FUN_0045f7bc */

void FUN_0045f7bc(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0035f9cc | FUN_0045f9cc */

void FUN_0045f9cc(undefined8 *param_1)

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


/* ELF VA 0x0035f9e0 | FUN_0045f9e0 */

void FUN_0045f9e0(void)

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
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xf7d54299d2aef93a;
  local_70 = 0xa5247898edafce3b;
  uStack_58 = 0x74629f78dc3a96a;
  uStack_60 = 0xf6d54c99e0af5953;
  local_30 = 0x5dcaa953;
  uStack_48 = 0xf64a2969e5affb3a;
  local_50 = 0x9e254799ecafc73b;
  uStack_38 = 0xf74729cb8cfea869;
  uStack_40 = 0xf67a28f68dcaa96b;
  if (((DAT_0095a038 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a038), iVar2 != 0)) {
    FUN_0045fad4(&DAT_0095b2e0,&local_70);
    __cxa_atexit(FUN_0045fd04,&DAT_0095b2e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a038);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035fad4 | FUN_0045fad4 */

void FUN_0045fad4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x44] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
  return;
}


/* ELF VA 0x0035fd04 | FUN_0045fd04 */

void FUN_0045fd04(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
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


/* ELF VA 0x0035fd1c | FUN_0045fd1c */

void FUN_0045fd1c(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x21bbaf25b52821bf;
  local_60 = 0x22bb3177e64c4fdf;
  uStack_48 = 0x11ba90248929bfed;
  uStack_50 = 0x42d5c144e7d9b24f;
  uStack_38 = 0x9345ac25822924bf;
  local_40 = 0x21bbaf258a292fbf;
  uStack_78 = 0x43d5c1d5b7282abf;
  local_80 = 0x21bb912482293ebf;
  uStack_68 = 0x43d9c14de77e4ed7;
  uStack_70 = 0x43d6c145e7794edc;
  if (((DAT_0095a050 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a050), iVar2 != 0)) {
    FUN_0045fe08(&DAT_0095b5d0,&local_80);
    __cxa_atexit(FUN_00460098,&DAT_0095b5d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a050);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0035fe08 | FUN_0045fe08 */

void FUN_0045fe08(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00360098 | FUN_00460098 */

void FUN_00460098(undefined8 *param_1)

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


/* ELF VA 0x003600b0 | FUN_004600b0 */

void FUN_004600b0(void)

{
  int iVar1;
  
  if (((DAT_0095a068 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a068), iVar1 != 0)) {
    DAT_0095a500 = 1;
    DAT_0095a4f8 = 0x75f3d693ed0ac4c7;
    __cxa_atexit(FUN_0046015c,&DAT_0095a4f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a068);
    return;
  }
  return;
}


/* ELF VA 0x00360134 | FUN_00460134 */

void FUN_00460134(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x75a19fc9b7438189;
  }
  return;
}


/* ELF VA 0x0036015c | FUN_0046015c */

void FUN_0046015c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00360168 | FUN_00460168 */

void FUN_00460168(byte *param_1,byte *param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  byte bVar7;
  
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
  for (; param_3 != 0; param_3 = param_3 + -1) {
    uVar2 = (ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      uVar2 = *(ulong *)(param_1 + 8);
    }
    if (param_4 <= uVar2) break;
    bVar7 = *param_2;
    if (bVar7 < 0x21) {
      bVar7 = 0x20;
    }
    FUN_0081bba8(param_1,bVar7);
    param_2 = param_2 + 1;
  }
  while( true ) {
    bVar7 = *param_1;
    uVar2 = (ulong)(bVar7 >> 1);
    if ((bVar7 & 1) != 0) {
      uVar2 = *(ulong *)(param_1 + 8);
    }
    if (uVar2 == 0) {
      return;
    }
    pbVar3 = param_1 + 1;
    if ((bVar7 & 1) != 0) {
      pbVar3 = *(byte **)(param_1 + 0x10);
    }
    if ((pbVar3[uVar2 - 1] & 0xc0) != 0x80) {
      return;
    }
    lVar6 = 0;
    do {
      if (uVar2 + lVar6 == 0) {
        if ((bVar7 & 1) == 0) {
          param_1[0] = 0;
          param_1[1] = 0;
          return;
        }
        **(byte **)(param_1 + 0x10) = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return;
      }
      lVar5 = lVar6 + uVar2;
      lVar6 = lVar6 + -1;
    } while ((pbVar3[lVar5 + -1] & 0xc0) == 0x80);
    uVar1 = 2;
    if (0xdf < pbVar3[uVar2 + lVar6]) {
      uVar1 = 3;
    }
    uVar4 = 4;
    if (pbVar3[uVar2 + lVar6] < 0xf0) {
      uVar4 = uVar1;
    }
    if (uVar4 <= (ulong)-lVar6) break;
    FUN_00826660(param_1,uVar2 + lVar6,0);
  }
  return;
}


/* ELF VA 0x003602d8 | FUN_004602d8 */

void FUN_004602d8(long param_1)

{
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    free(*(void **)(param_1 + 0x40));
  }
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x28));
  return;
}


/* ELF VA 0x00360328 | FUN_00460328 */

void FUN_00460328(long *param_1)

{
  long lVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  void *__ptr;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((ulong)param_1[4] < 0x38) {
    puVar13 = (undefined8 *)param_1[2];
    puVar18 = (undefined8 *)param_1[3];
    puVar14 = (undefined8 *)param_1[1];
    uVar11 = (long)puVar13 - (long)puVar14;
    uVar8 = (long)puVar18 - *param_1;
    if (uVar11 < uVar8) {
      if (puVar18 == puVar13) {
        local_70 = FUN_0086ab34(0xfc0);
        FUN_00460ab4(param_1,&local_70);
        puVar13 = (undefined8 *)param_1[1];
        puVar18 = (undefined8 *)param_1[2];
        puVar14 = puVar13 + 1;
        uVar17 = *puVar13;
        param_1[1] = (long)puVar14;
        if (puVar18 != (undefined8 *)param_1[3]) goto LAB_004607e8;
        puVar15 = (undefined8 *)*param_1;
        lVar7 = (long)puVar14 - (long)puVar15;
        if (puVar15 <= puVar14 && lVar7 != 0) goto LAB_00460394;
        uVar8 = (long)puVar18 - (long)puVar15 >> 2;
        if ((long)puVar18 - (long)puVar15 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) goto LAB_004608b4;
        lVar5 = FUN_0086ab34(uVar8 * 8);
        puVar4 = (undefined8 *)(lVar5 + (uVar8 >> 2) * 8);
        lVar7 = lVar5 + uVar8 * 8;
        puVar16 = puVar4;
        if ((long)puVar18 - (long)puVar14 != 0) {
          uVar11 = (long)puVar18 + (-0x10 - (long)puVar13);
          puVar16 = (undefined8 *)((long)puVar4 + ((long)puVar18 - (long)puVar14));
          puVar18 = puVar4;
          if ((0x47 < uVar11) &&
             (lVar1 = (uVar8 >> 2) * 8 + lVar5, 0x1f < (lVar1 - (long)puVar13) - 8U)) {
            puVar18 = (undefined8 *)(lVar1 + 0x10);
            uVar8 = (uVar11 >> 3) + 1;
            uVar12 = uVar8 & 0x3ffffffffffffffc;
            puVar14 = puVar14 + uVar12;
            puVar13 = puVar13 + 3;
            uVar11 = uVar12;
            do {
              puVar6 = puVar13 + -1;
              uVar19 = puVar13[-2];
              uVar21 = puVar13[1];
              uVar20 = *puVar13;
              uVar11 = uVar11 - 4;
              puVar13 = puVar13 + 4;
              puVar18[-1] = *puVar6;
              puVar18[-2] = uVar19;
              puVar18[1] = uVar21;
              *puVar18 = uVar20;
              puVar18 = puVar18 + 4;
            } while (uVar11 != 0);
            puVar18 = puVar4 + uVar12;
            if (uVar8 == uVar12) goto LAB_004607d4;
          }
          do {
            puVar13 = puVar18 + 1;
            *puVar18 = *puVar14;
            puVar18 = puVar13;
            puVar14 = puVar14 + 1;
          } while (puVar13 != puVar16);
        }
        goto LAB_004607d4;
      }
      local_70 = FUN_0086ab34(0xfc0);
      FUN_00460924(param_1,&local_70);
    }
    else {
      uVar8 = (long)uVar8 >> 2;
      if (puVar18 == (undefined8 *)*param_1) {
        uVar8 = 1;
      }
      if (uVar8 >> 0x3d != 0) {
LAB_004608b4:
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        goto LAB_00460920;
      }
      puVar4 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
      uVar17 = FUN_0086ab34(0xfc0);
      puVar15 = puVar4 + uVar8;
      puVar18 = (undefined8 *)((long)puVar4 + uVar11);
      if (puVar18 == puVar15) {
        if (0 < (long)uVar11) {
          puVar16 = (undefined8 *)((long)puVar18 - ((uVar11 >> 1) + 4 & 0xfffffffffffffff8));
          *puVar16 = uVar17;
          puVar15 = puVar18;
          puVar18 = puVar16;
          goto joined_r0x00460574;
        }
        uVar11 = (long)uVar11 >> 2;
        if (puVar13 == puVar14) {
          uVar11 = 1;
        }
        if (uVar11 >> 0x3d != 0) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          goto LAB_00460920;
        }
        puVar6 = (undefined8 *)FUN_0086ab34(uVar11 << 3);
        puVar15 = puVar6 + uVar11;
        puVar18 = puVar6 + (uVar11 >> 2);
        free(puVar4);
        puVar14 = (undefined8 *)param_1[1];
        puVar13 = (undefined8 *)param_1[2];
        puVar16 = puVar18 + 1;
        *puVar18 = uVar17;
        puVar4 = puVar6;
        if (puVar13 != puVar14) goto LAB_00460634;
      }
      else {
        *puVar18 = uVar17;
joined_r0x00460574:
        puVar16 = puVar18 + 1;
        puVar6 = puVar4;
        if (puVar13 != puVar14) {
LAB_00460634:
          do {
            puVar14 = puVar18;
            if (puVar18 == puVar6) {
              if (puVar16 < puVar15) {
                lVar7 = (long)puVar15 - (long)puVar16 >> 3;
                uVar8 = lVar7 + 2;
                if (-2 < lVar7) {
                  uVar8 = lVar7 + 1;
                }
                lVar7 = (long)puVar16 - (long)puVar18;
                sVar2 = (long)puVar16 - (long)puVar18;
                puVar16 = puVar16 + (uVar8 >> 1);
                puVar14 = (undefined8 *)((long)puVar16 - lVar7);
                puVar6 = puVar18;
                if (sVar2 != 0) {
                  memmove(puVar14,puVar18,sVar2);
                }
              }
              else {
                uVar8 = (long)puVar15 - (long)puVar18 >> 2;
                if ((long)puVar15 - (long)puVar18 == 0) {
                  uVar8 = 1;
                }
                if (uVar8 >> 0x3d != 0) {
                  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e1818();
                  }
                  goto LAB_00460920;
                }
                puVar6 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
                uVar11 = uVar8 + 3 >> 2;
                lVar7 = (long)puVar16 - (long)puVar18;
                puVar14 = puVar6 + uVar11;
                puVar16 = puVar14;
                if (lVar7 != 0) {
                  puVar16 = (undefined8 *)((long)puVar14 + lVar7);
                  puVar15 = puVar14;
                  puVar4 = puVar18;
                  if ((0x37 < lVar7 - 8U) && (0x1f < (long)puVar6 + (uVar11 * 8 - (long)puVar18))) {
                    puVar15 = puVar18 + 2;
                    puVar4 = puVar6 + uVar11 + 2;
                    uVar11 = (lVar7 - 8U >> 3) + 1;
                    uVar10 = uVar11 & 0x3ffffffffffffffc;
                    uVar12 = uVar10;
                    do {
                      puVar9 = puVar15 + -1;
                      uVar17 = puVar15[-2];
                      uVar20 = puVar15[1];
                      uVar19 = *puVar15;
                      uVar12 = uVar12 - 4;
                      puVar15 = puVar15 + 4;
                      puVar4[-1] = *puVar9;
                      puVar4[-2] = uVar17;
                      puVar4[1] = uVar20;
                      *puVar4 = uVar19;
                      puVar4 = puVar4 + 4;
                    } while (uVar12 != 0);
                    puVar15 = puVar14 + uVar10;
                    puVar4 = puVar18 + uVar10;
                    if (uVar11 == uVar10) goto LAB_0046074c;
                  }
                  do {
                    puVar9 = puVar15 + 1;
                    *puVar15 = *puVar4;
                    puVar15 = puVar9;
                    puVar4 = puVar4 + 1;
                  } while (puVar9 != puVar16);
                }
LAB_0046074c:
                puVar15 = puVar6 + uVar8;
                free(puVar18);
              }
            }
            puVar13 = puVar13 + -1;
            puVar18 = puVar14 + -1;
            *puVar18 = *puVar13;
            puVar4 = puVar6;
          } while (puVar13 != (undefined8 *)param_1[1]);
        }
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)puVar4;
      param_1[1] = (long)puVar18;
      param_1[2] = (long)puVar16;
      param_1[3] = (long)puVar15;
      if (__ptr != (void *)0x0) {
        if (*(long *)(lVar3 + 0x28) == local_68) {
          free(__ptr);
          return;
        }
        goto LAB_00460920;
      }
    }
  }
  else {
    puVar13 = (undefined8 *)param_1[1];
    puVar18 = (undefined8 *)param_1[2];
    param_1[4] = param_1[4] - 0x38;
    puVar14 = puVar13 + 1;
    uVar17 = *puVar13;
    param_1[1] = (long)puVar14;
    if (puVar18 == (undefined8 *)param_1[3]) {
      puVar15 = (undefined8 *)*param_1;
      lVar7 = (long)puVar14 - (long)puVar15;
      if (puVar14 < puVar15 || lVar7 == 0) {
        uVar8 = (long)puVar18 - (long)puVar15 >> 2;
        if ((long)puVar18 - (long)puVar15 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) goto LAB_004608b4;
        lVar5 = FUN_0086ab34(uVar8 * 8);
        puVar4 = (undefined8 *)(lVar5 + (uVar8 >> 2) * 8);
        lVar7 = lVar5 + uVar8 * 8;
        puVar16 = puVar4;
        if ((long)puVar18 - (long)puVar14 != 0) {
          uVar11 = (long)puVar18 + (-0x10 - (long)puVar13);
          puVar16 = (undefined8 *)((long)puVar4 + ((long)puVar18 - (long)puVar14));
          puVar18 = puVar4;
          if ((0x47 < uVar11) &&
             (lVar1 = (uVar8 >> 2) * 8 + lVar5, 0x1f < (lVar1 - (long)puVar13) - 8U)) {
            puVar18 = (undefined8 *)(lVar1 + 0x10);
            uVar8 = (uVar11 >> 3) + 1;
            uVar12 = uVar8 & 0x3ffffffffffffffc;
            puVar14 = puVar14 + uVar12;
            puVar13 = puVar13 + 3;
            uVar11 = uVar12;
            do {
              puVar6 = puVar13 + -1;
              uVar19 = puVar13[-2];
              uVar21 = puVar13[1];
              uVar20 = *puVar13;
              uVar11 = uVar11 - 4;
              puVar13 = puVar13 + 4;
              puVar18[-1] = *puVar6;
              puVar18[-2] = uVar19;
              puVar18[1] = uVar21;
              *puVar18 = uVar20;
              puVar18 = puVar18 + 4;
            } while (uVar11 != 0);
            puVar18 = puVar4 + uVar12;
            if (uVar8 == uVar12) goto LAB_004607d4;
          }
          do {
            puVar13 = puVar18 + 1;
            *puVar18 = *puVar14;
            puVar18 = puVar13;
            puVar14 = puVar14 + 1;
          } while (puVar13 != puVar16);
        }
LAB_004607d4:
        *param_1 = lVar5;
        param_1[1] = (long)puVar4;
        param_1[2] = (long)puVar16;
        param_1[3] = lVar7;
        free(puVar15);
        puVar18 = (undefined8 *)param_1[2];
      }
      else {
LAB_00460394:
        lVar7 = lVar7 >> 3;
        lVar5 = lVar7 + 2;
        if (-2 < lVar7) {
          lVar5 = lVar7 + 1;
        }
        sVar2 = (long)puVar18 - (long)puVar14;
        puVar18 = puVar14 + -(lVar5 >> 1);
        if (sVar2 != 0) {
          memmove(puVar18,puVar14,sVar2);
          puVar14 = (undefined8 *)param_1[1];
        }
        puVar18 = (undefined8 *)((long)puVar18 + sVar2);
        param_1[1] = (long)(puVar14 + -(lVar5 >> 1));
        param_1[2] = (long)puVar18;
      }
    }
LAB_004607e8:
    *puVar18 = uVar17;
    param_1[2] = param_1[2] + 8;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_00460920:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00360924 | FUN_00460924 */

void FUN_00460924(long *param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  size_t __n;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *__src;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar13 = (undefined8 *)param_1[2];
  if (puVar13 != (undefined8 *)param_1[3]) goto LAB_00460a80;
  puVar5 = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
  if (puVar5 <= __src && (long)__src - (long)puVar5 != 0) {
    lVar7 = (long)__src - (long)puVar5 >> 3;
    lVar1 = lVar7 + 2;
    if (-2 < lVar7) {
      lVar1 = lVar7 + 1;
    }
    __n = (long)puVar13 - (long)__src;
    if (__n != 0) {
      memmove(__src + -(lVar1 >> 1),__src,__n);
      puVar13 = (undefined8 *)param_1[1];
    }
    puVar5 = puVar13 + -(lVar1 >> 1);
    puVar13 = (undefined8 *)((long)(__src + -(lVar1 >> 1)) + __n);
    param_1[1] = (long)puVar5;
    param_1[2] = (long)puVar13;
    goto LAB_00460a80;
  }
  uVar8 = (long)puVar13 - (long)puVar5 >> 2;
  if ((long)puVar13 - (long)puVar5 == 0) {
    uVar8 = 1;
  }
  if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar7 = FUN_0086ab34(uVar8 * 8);
  puVar3 = (undefined8 *)(lVar7 + (uVar8 >> 2) * 8);
  lVar1 = (long)puVar13 - (long)__src;
  puVar13 = puVar3;
  if (lVar1 != 0) {
    puVar13 = (undefined8 *)((long)puVar3 + lVar1);
    puVar9 = puVar3;
    if ((0x37 < lVar1 - 8U) &&
       (lVar4 = (uVar8 >> 2) * 8 + lVar7, 0x1f < (ulong)(lVar4 - (long)__src))) {
      puVar9 = __src + 2;
      puVar11 = (undefined8 *)(lVar4 + 0x10);
      uVar2 = (lVar1 - 8U >> 3) + 1;
      uVar10 = uVar2 & 0x3ffffffffffffffc;
      __src = __src + uVar10;
      uVar12 = uVar10;
      do {
        puVar6 = puVar9 + -1;
        uVar14 = puVar9[-2];
        uVar16 = puVar9[1];
        uVar15 = *puVar9;
        uVar12 = uVar12 - 4;
        puVar9 = puVar9 + 4;
        puVar11[-1] = *puVar6;
        puVar11[-2] = uVar14;
        puVar11[1] = uVar16;
        *puVar11 = uVar15;
        puVar11 = puVar11 + 4;
      } while (uVar12 != 0);
      puVar9 = puVar3 + uVar10;
      if (uVar2 == uVar10) goto LAB_00460a68;
    }
    do {
      puVar11 = puVar9 + 1;
      *puVar9 = *__src;
      puVar9 = puVar11;
      __src = __src + 1;
    } while (puVar11 != puVar13);
  }
LAB_00460a68:
  *param_1 = lVar7;
  param_1[1] = (long)puVar3;
  param_1[2] = (long)puVar13;
  param_1[3] = lVar7 + uVar8 * 8;
  if (puVar5 != (undefined8 *)0x0) {
    free(puVar5);
    puVar13 = (undefined8 *)param_1[2];
  }
LAB_00460a80:
  *puVar13 = *param_2;
  param_1[2] = param_1[2] + 8;
  return;
}


/* ELF VA 0x00360ab4 | FUN_00460ab4 */

void FUN_00460ab4(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *__ptr;
  undefined8 *__dest;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  __ptr = (undefined8 *)param_1[1];
  __dest = __ptr;
  if (__ptr != (undefined8 *)*param_1) goto LAB_00460c18;
  uVar3 = param_1[2];
  uVar11 = param_1[3];
  if (uVar3 < uVar11) {
    lVar4 = (long)(uVar11 - uVar3) >> 3;
    lVar1 = lVar4 + 2;
    if (-2 < lVar4) {
      lVar1 = lVar4 + 1;
    }
    __dest = __ptr + (lVar1 >> 1);
    if (uVar3 - (long)__ptr != 0) {
      memmove(__dest,__ptr,uVar3 - (long)__ptr);
      __ptr = (undefined8 *)param_1[2];
    }
    param_1[1] = (long)__dest;
    param_1[2] = (long)(__ptr + (lVar1 >> 1));
    goto LAB_00460c18;
  }
  uVar5 = (long)(uVar11 - (long)__ptr) >> 2;
  if (uVar11 - (long)__ptr == 0) {
    uVar5 = 1;
  }
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar11 = uVar5 + 3 >> 2;
  lVar4 = FUN_0086ab34(uVar5 * 8);
  lVar1 = uVar3 - (long)__ptr;
  __dest = (undefined8 *)(lVar4 + uVar11 * 8);
  puVar6 = __dest;
  if (lVar1 != 0) {
    puVar6 = (undefined8 *)((long)__dest + lVar1);
    puVar7 = __dest;
    puVar9 = __ptr;
    if ((0x37 < lVar1 - 8U) && (lVar2 = uVar11 * 8 + lVar4, 0x1f < (ulong)(lVar2 - (long)__ptr))) {
      puVar7 = __ptr + 2;
      puVar9 = (undefined8 *)(lVar2 + 0x10);
      uVar3 = (lVar1 - 8U >> 3) + 1;
      uVar10 = uVar3 & 0x3ffffffffffffffc;
      uVar11 = uVar10;
      do {
        puVar8 = puVar7 + -1;
        uVar12 = puVar7[-2];
        uVar14 = puVar7[1];
        uVar13 = *puVar7;
        uVar11 = uVar11 - 4;
        puVar7 = puVar7 + 4;
        puVar9[-1] = *puVar8;
        puVar9[-2] = uVar12;
        puVar9[1] = uVar14;
        *puVar9 = uVar13;
        puVar9 = puVar9 + 4;
      } while (uVar11 != 0);
      puVar7 = __dest + uVar10;
      puVar9 = __ptr + uVar10;
      if (uVar3 == uVar10) goto LAB_00460c00;
    }
    do {
      puVar8 = puVar7 + 1;
      *puVar7 = *puVar9;
      puVar7 = puVar8;
      puVar9 = puVar9 + 1;
    } while (puVar8 != puVar6);
  }
LAB_00460c00:
  *param_1 = lVar4;
  param_1[1] = (long)__dest;
  param_1[2] = (long)puVar6;
  param_1[3] = lVar4 + uVar5 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    __dest = (undefined8 *)param_1[1];
  }
LAB_00460c18:
  __dest[-1] = *param_2;
  param_1[1] = param_1[1] + -8;
  return;
}


/* ELF VA 0x00360c48 | FUN_00460c48 */

void FUN_00460c48(undefined8 *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0081bfd4(param_1);
  if (param_3 != 0) {
    uVar5 = 0;
    do {
      while( true ) {
        bVar2 = *(byte *)(param_2 + uVar5);
        uVar4 = (ulong)(char)bVar2;
        if ((char)bVar2 < '\0') break;
        uVar3 = (uint)(char)bVar2;
        uVar1 = uVar3 + 0x20;
        if (0x19 < uVar3 - 0x41) {
          uVar1 = uVar3;
        }
        uVar4 = (ulong)uVar1;
LAB_00460cdc:
        FUN_0081bba8(param_1,uVar4);
        uVar5 = uVar5 + 1;
        if (param_3 <= uVar5) {
          return;
        }
      }
      if (((bVar2 & 0xe0) != 0xc0) || (param_3 <= uVar5 + 1)) goto LAB_00460cdc;
      uVar1 = *(byte *)(param_2 + uVar5 + 1) & 0x3f | (bVar2 & 0x1f) << 6;
      if (uVar1 - 0x410 < 0x20) {
        uVar3 = uVar1 + 0x20;
LAB_00460d18:
        FUN_0081bba8(param_1,uVar3 >> 6 | 0xffffffc0);
        uVar1 = uVar3 & 0x3f | 0xffffff80;
      }
      else {
        uVar3 = 0x435;
        if (((uVar1 == 0x401) || (uVar1 == 0x451)) || (uVar3 = uVar1, 0x7f < uVar1))
        goto LAB_00460d18;
      }
      FUN_0081bba8(param_1,uVar1);
      uVar5 = uVar5 + 2;
    } while (uVar5 < param_3);
  }
  return;
}


/* ELF VA 0x00360d84 | FUN_00460d84 */

void FUN_00460d84(void)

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
  uStack_48 = 0xb580b680ef377f;
  local_50 = 0xcfe6efe7c081c771;
  uStack_39 = 0x377f8a81e437e49d;
  uStack_41 = 0x9d;
  uStack_40 = 0x85818981ec37ef;
  if (((DAT_0095a080 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a080), iVar2 != 0)) {
    FUN_00460e68(&DAT_0095a91e,&local_50);
    __cxa_atexit(FUN_00460f70,&DAT_0095a91e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a080);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00360e68 | FUN_00460e68 */

void FUN_00460e68(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00360f70 | FUN_00460f70 */

void FUN_00460f70(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00360f84 | FUN_00460f84 */

void FUN_00460f84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0x4d3751375151e75f;
    *param_1 = *param_1 ^ 0x4d3751375151e75f;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x37;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x51;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x37;
    param_1[2] = param_1[2] ^ 0x4d3751375151e75f;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x5151e75f;
  }
  return;
}


/* ELF VA 0x00361008 | FUN_00461008 */

void FUN_00461008(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb1e21fb587523309;
  local_40 = 0x60f90d126cc7515b;
  if (((DAT_0095a098 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a098), iVar2 != 0)) {
    FUN_00461108(&DAT_0095a5b2,&local_40);
    __cxa_atexit(FUN_00461198,&DAT_0095a5b2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a098);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003610e0 | FUN_004610e0 */

void FUN_004610e0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xb149dd95bde7e38b;
    *param_1 = *param_1 ^ 0xb149dd95bde7e38b;
  }
  return;
}


/* ELF VA 0x00361108 | FUN_00461108 */

void FUN_00461108(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00361198 | FUN_00461198 */

void FUN_00461198(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003611a4 | FUN_004611a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004611a4(void)

{
  int iVar1;
  
  if (((DAT_0095a0b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a0b0), iVar1 != 0)) {
    _DAT_009598d4 = 0x1e75849;
    __cxa_atexit(FUN_00461224,&DAT_009598d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a0b0);
    return;
  }
  return;
}


/* ELF VA 0x00361224 | FUN_00461224 */

void FUN_00461224(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00361234 | FUN_00461234 */

void FUN_00461234(void)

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
  uStack_48 = 0x6737;
  local_50 = 0x965fb74fcfd96d37;
  uStack_3e = 0xd965fc04d61fa6b3;
  uStack_46 = 0xfd38d7bfc4d9;
  uStack_40 = 0x957;
  if (((DAT_0095a0c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a0c8), iVar2 != 0)) {
    FUN_00461314(&DAT_0095a779,&local_50);
    __cxa_atexit(FUN_004613f4,&DAT_0095a779,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a0c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00361314 | FUN_00461314 */

void FUN_00461314(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003613f4 | FUN_004613f4 */

void FUN_004613f4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00361408 | FUN_00461408 */

void FUN_00461408(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xe7;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xd9;
    param_1[1] = param_1[1] ^ 0x2d8f079f7709d9e7;
    *param_1 = *param_1 ^ 0x2d8f079f7709d9e7;
    param_1[2] = param_1[2] ^ 0x2d8f079f7709d9e7;
  }
  return;
}


/* ELF VA 0x00361460 | FUN_00461460 */

void FUN_00461460(undefined8 *param_1,byte *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0081bfd4(param_1,param_3 << 1);
  do {
    if (param_3 == 0) {
      return;
    }
    uVar2 = (uint)*param_2;
    uVar1 = uVar2;
    if (-1 < (char)*param_2) goto LAB_004614cc;
    if (uVar2 < 0xc0) {
      uVar1 = 0x3f;
      if (0xaa < uVar2) {
        if (uVar2 < 0xb9) {
          if (uVar2 == 0xab) {
            uVar2 = 0xab;
          }
          else {
            if (uVar2 != 0xb8) goto LAB_004614cc;
            uVar2 = 0x451;
          }
        }
        else {
          if (uVar2 == 0xb9) {
            uVar3 = 0x2116;
            goto LAB_0046157c;
          }
          if (uVar2 != 0xbb) goto LAB_004614cc;
          uVar2 = 0xbb;
        }
        goto LAB_004614b4;
      }
      if (0x9f < uVar2) {
        if (uVar2 == 0xa0) {
          uVar2 = 0xa0;
        }
        else {
          if (uVar2 != 0xa8) goto LAB_004614cc;
          uVar2 = 0x401;
        }
        goto LAB_004614b4;
      }
      if (uVar2 == 0x96) {
        uVar3 = 0x2013;
LAB_0046157c:
        FUN_0081bba8(param_1,0xe2);
        FUN_0081bba8(param_1,uVar3 >> 6);
        uVar1 = (uint)uVar3 | 0xffffff80;
      }
      else if (uVar2 == 0x97) {
        uVar3 = 0x2014;
        goto LAB_0046157c;
      }
    }
    else {
      uVar2 = uVar2 + 0x350;
LAB_004614b4:
      FUN_0081bba8(param_1,uVar2 >> 6 | 0xffffffc0);
      uVar1 = uVar2 & 0x3f | 0xffffff80;
    }
LAB_004614cc:
    FUN_0081bba8(param_1,uVar1);
    param_3 = param_3 + -1;
    param_2 = param_2 + 1;
  } while( true );
}


/* ELF VA 0x003615d0 | FUN_004615d0 */

void FUN_004615d0(void)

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
  uStack_48 = 0x5d0c;
  local_50 = 0xc9d7dd0613f91c61;
  uStack_3e = 0x8d9fa427ea0719f9;
  uStack_46 = 0xa927e2078d9c;
  uStack_40 = 0x3461;
  if (((DAT_0095a0e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a0e0), iVar2 != 0)) {
    FUN_004616b0(&DAT_0095a794,&local_50);
    __cxa_atexit(FUN_00461790,&DAT_0095a794,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a0e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003616b0 | FUN_004616b0 */

void FUN_004616b0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00361790 | FUN_00461790 */

void FUN_00461790(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003617a4 | FUN_004617a4 */

void FUN_004617a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xb1;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x8d;
    param_1[1] = param_1[1] ^ 0x19f75fd7ad298db1;
    *param_1 = *param_1 ^ 0x19f75fd7ad298db1;
    param_1[2] = param_1[2] ^ 0x19f75fd7ad298db1;
  }
  return;
}


/* ELF VA 0x00361800 | FUN_00461800 */

void FUN_00461800(void)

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
  uStack_48 = 0xfd229ca057;
  local_50 = 0x455597ae4dcde039;
  uStack_3b = 0x7fdda0a15c45cec5;
  uStack_43 = 0x45c5c5;
  uStack_40 = 0xcd23a3a154;
  if (((DAT_0095a0f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a0f8), iVar2 != 0)) {
    FUN_004618e0(&DAT_0095a85d,&local_50);
    __cxa_atexit(FUN_004619d8,&DAT_0095a85d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a0f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003618e0 | FUN_004618e0 */

void FUN_004618e0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003619d8 | FUN_004619d8 */

void FUN_004619d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003619ec | FUN_004619ec */

void FUN_004619ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x9575157ff31d71e9;
    *param_1 = *param_1 ^ 0x9575157ff31d71e9;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x7f;
    param_1[2] = param_1[2] ^ 0x9575157ff31d71e9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xf31d71e9;
  }
  return;
}


/* ELF VA 0x00361a50 | FUN_00461a50 */

void FUN_00461a50(void)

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
  uStack_48 = 0x27e8351f49992f41;
  local_50 = 0x27ef358f27f5402f;
  uStack_38 = 0x47855f7f27f57f2e;
  uStack_40 = 0x44855d7fb9902f4b;
  local_30 = 0xff;
  if (((DAT_0095a110 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a110), iVar2 != 0)) {
    FUN_00461b34(&DAT_0095a981,&local_50);
    __cxa_atexit(FUN_00461c4c,&DAT_0095a981,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a110);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00361b34 | FUN_00461b34 */

void FUN_00461b34(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00361c4c | FUN_00461c4c */

void FUN_00461c4c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00361c60 | FUN_00461c60 */

void FUN_00461c60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = ~(byte)param_1[4];
    param_1[1] = param_1[1] ^ 0xf755e5af9925ffff;
    *param_1 = *param_1 ^ 0xf755e5af9925ffff;
    param_1[3] = param_1[3] ^ 0xf755e5af9925ffff;
    param_1[2] = param_1[2] ^ 0xf755e5af9925ffff;
  }
  return;
}


/* ELF VA 0x00361c98 | FUN_00461c98 */

void FUN_00461c98(void)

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
  uStack_58 = 0xf0cac4d341a51f71;
  local_60 = 0xaa9a97bc2fc15e81;
  uStack_48 = 0x9a9babbd13c0efda;
  uStack_50 = 0xf0f6c5d241921ed3;
  uStack_38 = 0x227808e341efd0;
  local_40 = 0xf06babbd2bc14380;
  uStack_31 = 0x11e13c54;
  if (((DAT_0095a128 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a128), iVar2 != 0)) {
    FUN_00461d88(&DAT_0095af20,&local_60);
                    /* catch() { ... } // from try @ 00461ddc with catch @ 00461d48 */
    __cxa_atexit(FUN_00461f30,&DAT_0095af20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a128);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00361d88 | FUN_00461d88 */

void FUN_00461d88(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00461dcc to 00561ddb has its CatchHandler @ 00461e00 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 00461ddc to 00561e2b has its CatchHandler @ 00461d48 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 00461dcc with catch @ 00461e00 */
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


/* ELF VA 0x00361f30 | FUN_00461f30 */

void FUN_00461f30(undefined8 *param_1)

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


/* ELF VA 0x00361f48 | FUN_00461f48 */

void FUN_00461f48(void)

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
  uStack_58 = 0x77fbab61e3efac76;
  local_60 = 0x776ff90e8dbfec19;
  uStack_48 = 0xac7c;
  uStack_50 = 0x77ffab69e3d4ad77;
  uStack_3e = 0x7de7249ef90e8dbf;
  local_46 = 0x179ffb0e13ed;
  uStack_40 = 0xcc19;
  if (((DAT_0095a140 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a140), iVar2 != 0)) {
                    /* try { // try from 00461fcc to 0056236f has its CatchHandler @ 00461fcc
                       catch() { ... } // from try @ 00461fcc with catch @ 00461fcc
                       catch() { ... } // from try @ 0046237c with catch @ 00461fcc */
    FUN_0046202c(&DAT_0095abef,&local_60);
    __cxa_atexit(FUN_0046218c,&DAT_0095abef,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a140);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036202c | FUN_0046202c */

void FUN_0046202c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0036218c | FUN_0046218c */

void FUN_0046218c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003621a0 | FUN_004621a0 */

void FUN_004621a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xc9;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x7d;
    param_1[1] = param_1[1] ^ 0xa74f7bdf336f7dc9;
    *param_1 = *param_1 ^ 0xa74f7bdf336f7dc9;
    param_1[3] = param_1[3] ^ 0xa74f7bdf336f7dc9;
    param_1[2] = param_1[2] ^ 0xa74f7bdf336f7dc9;
    param_1[4] = param_1[4] ^ 0xa74f7bdf336f7dc9;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x00362200 | FUN_00462200 */

void FUN_00462200(void)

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
  uStack_48 = 0x5c1815b57226cc83;
  local_50 = 0x1767e454827e683;
  uStack_38 = 0x5c25142d2d41abe8;
  uStack_40 = 0x5d1915212d49abd3;
  local_30 = 0xfdd741df;
  if (((DAT_0095a158 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a158), iVar2 != 0)) {
    FUN_004622e8(&DAT_0095aa0e,&local_50);
    __cxa_atexit(FUN_00462418,&DAT_0095aa0e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a158);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003622e8 | FUN_004622e8 */

void FUN_004622e8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00462370 to 0056237b has its CatchHandler @ 00462394 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0046237c to 005623ab has its CatchHandler @ 00461fcc */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 00462370 with catch @ 00462394 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 004623ac to 00562453 has its CatchHandler @ 004623ac
                       catch() { ... } // from try @ 004623ac with catch @ 004623ac
                       catch() { ... } // from try @ 00462a38 with catch @ 004623ac
                       catch() { ... } // from try @ 00462af0 with catch @ 004623ac
                       catch() { ... } // from try @ 00462e14 with catch @ 004623ac
                       catch() { ... } // from try @ 00462e44 with catch @ 004623ac
                       catch() { ... } // from try @ 00462e7c with catch @ 004623ac */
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


/* ELF VA 0x00362418 | FUN_00462418 */

void FUN_00462418(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0036242c | FUN_0046242c */

void FUN_0046242c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
                    /* try { // try from 00462454 to 0056245b has its CatchHandler @ 00462e84 */
                    /* try { // try from 00462468 to 00562473 has its CatchHandler @ 00462e28 */
    param_1[1] = param_1[1] ^ 0x8da7c595fdf77b53;
    *param_1 = *param_1 ^ 0x8da7c595fdf77b53;
    param_1[3] = param_1[3] ^ 0x8da7c595fdf77b53;
    param_1[2] = param_1[2] ^ 0x8da7c595fdf77b53;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xfdf77b53;
  }
  return;
}


/* ELF VA 0x00362474 | FUN_00462474 */

void FUN_00462474(long *param_1)

{
  long lVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  void *__ptr;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((ulong)param_1[4] < 0x66) {
    puVar13 = (undefined8 *)param_1[2];
    puVar18 = (undefined8 *)param_1[3];
    puVar14 = (undefined8 *)param_1[1];
    uVar11 = (long)puVar13 - (long)puVar14;
    uVar8 = (long)puVar18 - *param_1;
    if (uVar11 < uVar8) {
      if (puVar18 == puVar13) {
        local_70 = FUN_0086ab34(0xff0);
                    /* try { // try from 00462618 to 0056261f has its CatchHandler @ 00462a7c */
        FUN_00462c00(param_1,&local_70);
        puVar13 = (undefined8 *)param_1[1];
        puVar18 = (undefined8 *)param_1[2];
        puVar14 = puVar13 + 1;
        uVar17 = *puVar13;
        param_1[1] = (long)puVar14;
        if (puVar18 != (undefined8 *)param_1[3]) goto LAB_00462934;
        puVar15 = (undefined8 *)*param_1;
        lVar7 = (long)puVar14 - (long)puVar15;
        if (puVar15 <= puVar14 && lVar7 != 0) goto LAB_004624e0;
        uVar8 = (long)puVar18 - (long)puVar15 >> 2;
        if ((long)puVar18 - (long)puVar15 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) goto LAB_00462a00;
        lVar5 = FUN_0086ab34(uVar8 * 8);
        puVar4 = (undefined8 *)(lVar5 + (uVar8 >> 2) * 8);
        lVar7 = lVar5 + uVar8 * 8;
        puVar16 = puVar4;
        if ((long)puVar18 - (long)puVar14 != 0) {
          uVar11 = (long)puVar18 + (-0x10 - (long)puVar13);
          puVar16 = (undefined8 *)((long)puVar4 + ((long)puVar18 - (long)puVar14));
          puVar18 = puVar4;
          if ((0x47 < uVar11) &&
             (lVar1 = (uVar8 >> 2) * 8 + lVar5, 0x1f < (lVar1 - (long)puVar13) - 8U)) {
            puVar18 = (undefined8 *)(lVar1 + 0x10);
            uVar8 = (uVar11 >> 3) + 1;
            uVar12 = uVar8 & 0x3ffffffffffffffc;
            puVar14 = puVar14 + uVar12;
            puVar13 = puVar13 + 3;
            uVar11 = uVar12;
            do {
              puVar6 = puVar13 + -1;
              uVar19 = puVar13[-2];
              uVar21 = puVar13[1];
              uVar20 = *puVar13;
              uVar11 = uVar11 - 4;
              puVar13 = puVar13 + 4;
              puVar18[-1] = *puVar6;
              puVar18[-2] = uVar19;
              puVar18[1] = uVar21;
              *puVar18 = uVar20;
              puVar18 = puVar18 + 4;
            } while (uVar11 != 0);
            puVar18 = puVar4 + uVar12;
            if (uVar8 == uVar12) goto LAB_00462920;
          }
          do {
            puVar13 = puVar18 + 1;
            *puVar18 = *puVar14;
            puVar18 = puVar13;
            puVar14 = puVar14 + 1;
          } while (puVar13 != puVar16);
        }
        goto LAB_00462920;
      }
      local_70 = FUN_0086ab34(0xff0);
      FUN_00462a70(param_1,&local_70);
    }
    else {
      uVar8 = (long)uVar8 >> 2;
      if (puVar18 == (undefined8 *)*param_1) {
        uVar8 = 1;
      }
      if (uVar8 >> 0x3d != 0) {
LAB_00462a00:
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        goto LAB_00462a6c;
      }
      puVar4 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
      uVar17 = FUN_0086ab34(0xff0);
      puVar15 = puVar4 + uVar8;
      puVar18 = (undefined8 *)((long)puVar4 + uVar11);
      if (puVar18 == puVar15) {
        if (0 < (long)uVar11) {
          puVar16 = (undefined8 *)((long)puVar18 - ((uVar11 >> 1) + 4 & 0xfffffffffffffff8));
          *puVar16 = uVar17;
          puVar15 = puVar18;
          puVar18 = puVar16;
          goto joined_r0x004626c0;
        }
        uVar11 = (long)uVar11 >> 2;
        if (puVar13 == puVar14) {
          uVar11 = 1;
        }
        if (uVar11 >> 0x3d != 0) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          goto LAB_00462a6c;
        }
        puVar6 = (undefined8 *)FUN_0086ab34(uVar11 << 3);
        puVar15 = puVar6 + uVar11;
        puVar18 = puVar6 + (uVar11 >> 2);
        free(puVar4);
        puVar14 = (undefined8 *)param_1[1];
        puVar13 = (undefined8 *)param_1[2];
        puVar16 = puVar18 + 1;
        *puVar18 = uVar17;
        puVar4 = puVar6;
        if (puVar13 != puVar14) goto LAB_00462780;
      }
      else {
                    /* try { // try from 004625a4 to 005625af has its CatchHandler @ 00462e94 */
        *puVar18 = uVar17;
joined_r0x004626c0:
        puVar16 = puVar18 + 1;
        puVar6 = puVar4;
        if (puVar13 != puVar14) {
LAB_00462780:
          do {
            puVar14 = puVar18;
            if (puVar18 == puVar6) {
              if (puVar16 < puVar15) {
                lVar7 = (long)puVar15 - (long)puVar16 >> 3;
                uVar8 = lVar7 + 2;
                if (-2 < lVar7) {
                  uVar8 = lVar7 + 1;
                }
                lVar7 = (long)puVar16 - (long)puVar18;
                sVar2 = (long)puVar16 - (long)puVar18;
                puVar16 = puVar16 + (uVar8 >> 1);
                puVar14 = (undefined8 *)((long)puVar16 - lVar7);
                puVar6 = puVar18;
                if (sVar2 != 0) {
                  memmove(puVar14,puVar18,sVar2);
                }
              }
              else {
                uVar8 = (long)puVar15 - (long)puVar18 >> 2;
                if ((long)puVar15 - (long)puVar18 == 0) {
                  uVar8 = 1;
                }
                if (uVar8 >> 0x3d != 0) {
                    /* try { // try from 004629f8 to 00562a03 has its CatchHandler @ 00462a64 */
                  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e1818();
                  }
                  goto LAB_00462a6c;
                }
                puVar6 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
                uVar11 = uVar8 + 3 >> 2;
                lVar7 = (long)puVar16 - (long)puVar18;
                puVar14 = puVar6 + uVar11;
                puVar16 = puVar14;
                if (lVar7 != 0) {
                  puVar16 = (undefined8 *)((long)puVar14 + lVar7);
                  puVar15 = puVar14;
                  puVar4 = puVar18;
                  if ((0x37 < lVar7 - 8U) && (0x1f < (long)puVar6 + (uVar11 * 8 - (long)puVar18))) {
                    puVar15 = puVar18 + 2;
                    puVar4 = puVar6 + uVar11 + 2;
                    uVar11 = (lVar7 - 8U >> 3) + 1;
                    uVar10 = uVar11 & 0x3ffffffffffffffc;
                    uVar12 = uVar10;
                    do {
                      puVar9 = puVar15 + -1;
                      uVar17 = puVar15[-2];
                      uVar20 = puVar15[1];
                      uVar19 = *puVar15;
                      uVar12 = uVar12 - 4;
                      puVar15 = puVar15 + 4;
                      puVar4[-1] = *puVar9;
                      puVar4[-2] = uVar17;
                      puVar4[1] = uVar20;
                      *puVar4 = uVar19;
                      puVar4 = puVar4 + 4;
                    } while (uVar12 != 0);
                    puVar15 = puVar14 + uVar10;
                    puVar4 = puVar18 + uVar10;
                    if (uVar11 == uVar10) goto LAB_00462898;
                  }
                  do {
                    puVar9 = puVar15 + 1;
                    *puVar15 = *puVar4;
                    puVar15 = puVar9;
                    puVar4 = puVar4 + 1;
                  } while (puVar9 != puVar16);
                }
LAB_00462898:
                puVar15 = puVar6 + uVar8;
                free(puVar18);
              }
            }
            puVar13 = puVar13 + -1;
            puVar18 = puVar14 + -1;
            *puVar18 = *puVar13;
            puVar4 = puVar6;
          } while (puVar13 != (undefined8 *)param_1[1]);
        }
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)puVar4;
      param_1[1] = (long)puVar18;
      param_1[2] = (long)puVar16;
      param_1[3] = (long)puVar15;
      if (__ptr != (void *)0x0) {
        if (*(long *)(lVar3 + 0x28) == local_68) {
          free(__ptr);
          return;
        }
        goto LAB_00462a6c;
      }
    }
  }
  else {
    puVar13 = (undefined8 *)param_1[1];
    puVar18 = (undefined8 *)param_1[2];
    param_1[4] = param_1[4] - 0x66;
    puVar14 = puVar13 + 1;
    uVar17 = *puVar13;
    param_1[1] = (long)puVar14;
    if (puVar18 == (undefined8 *)param_1[3]) {
                    /* try { // try from 004624d4 to 005624db has its CatchHandler @ 00462e18 */
      puVar15 = (undefined8 *)*param_1;
      lVar7 = (long)puVar14 - (long)puVar15;
      if (puVar14 < puVar15 || lVar7 == 0) {
        uVar8 = (long)puVar18 - (long)puVar15 >> 2;
        if ((long)puVar18 - (long)puVar15 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) goto LAB_00462a00;
                    /* try { // try from 004625d8 to 005625e3 has its CatchHandler @ 00462aa0 */
        lVar5 = FUN_0086ab34(uVar8 * 8);
        puVar4 = (undefined8 *)(lVar5 + (uVar8 >> 2) * 8);
        lVar7 = lVar5 + uVar8 * 8;
        puVar16 = puVar4;
                    /* try { // try from 004625ec to 005625f3 has its CatchHandler @ 00462a8c */
        if ((long)puVar18 - (long)puVar14 != 0) {
          uVar11 = (long)puVar18 + (-0x10 - (long)puVar13);
          puVar16 = (undefined8 *)((long)puVar4 + ((long)puVar18 - (long)puVar14));
          puVar18 = puVar4;
          if ((0x47 < uVar11) &&
             (lVar1 = (uVar8 >> 2) * 8 + lVar5, 0x1f < (lVar1 - (long)puVar13) - 8U)) {
            puVar18 = (undefined8 *)(lVar1 + 0x10);
            uVar8 = (uVar11 >> 3) + 1;
            uVar12 = uVar8 & 0x3ffffffffffffffc;
            puVar14 = puVar14 + uVar12;
            puVar13 = puVar13 + 3;
            uVar11 = uVar12;
            do {
              puVar6 = puVar13 + -1;
              uVar19 = puVar13[-2];
              uVar21 = puVar13[1];
              uVar20 = *puVar13;
              uVar11 = uVar11 - 4;
              puVar13 = puVar13 + 4;
              puVar18[-1] = *puVar6;
              puVar18[-2] = uVar19;
              puVar18[1] = uVar21;
              *puVar18 = uVar20;
              puVar18 = puVar18 + 4;
            } while (uVar11 != 0);
            puVar18 = puVar4 + uVar12;
            if (uVar8 == uVar12) goto LAB_00462920;
          }
          do {
            puVar13 = puVar18 + 1;
            *puVar18 = *puVar14;
            puVar18 = puVar13;
            puVar14 = puVar14 + 1;
          } while (puVar13 != puVar16);
        }
LAB_00462920:
        *param_1 = lVar5;
        param_1[1] = (long)puVar4;
        param_1[2] = (long)puVar16;
        param_1[3] = lVar7;
        free(puVar15);
        puVar18 = (undefined8 *)param_1[2];
      }
      else {
LAB_004624e0:
        lVar7 = lVar7 >> 3;
        lVar5 = lVar7 + 2;
        if (-2 < lVar7) {
          lVar5 = lVar7 + 1;
        }
        sVar2 = (long)puVar18 - (long)puVar14;
        puVar18 = puVar14 + -(lVar5 >> 1);
        if (sVar2 != 0) {
          memmove(puVar18,puVar14,sVar2);
          puVar14 = (undefined8 *)param_1[1];
        }
        puVar18 = (undefined8 *)((long)puVar18 + sVar2);
        param_1[1] = (long)(puVar14 + -(lVar5 >> 1));
        param_1[2] = (long)puVar18;
      }
    }
LAB_00462934:
    *puVar18 = uVar17;
                    /* try { // try from 0046293c to 0056295f has its CatchHandler @ 00462aac */
    param_1[2] = param_1[2] + 8;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_00462a6c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00362a70 | FUN_00462a70 */

void FUN_00462a70(long *param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  size_t __n;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *__src;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
                    /* catch() { ... } // from try @ 00462618 with catch @ 00462a7c */
                    /* catch() { ... } // from try @ 00462604 with catch @ 00462a80 */
                    /* catch() { ... } // from try @ 004625ec with catch @ 00462a8c */
  puVar13 = (undefined8 *)param_1[2];
  if (puVar13 != (undefined8 *)param_1[3]) goto LAB_00462bcc;
                    /* catch() { ... } // from try @ 004625d8 with catch @ 00462aa0 */
  puVar5 = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
  if (puVar5 <= __src && (long)__src - (long)puVar5 != 0) {
                    /* catch() { ... } // from try @ 0046293c with catch @ 00462aac */
    lVar7 = (long)__src - (long)puVar5 >> 3;
    lVar1 = lVar7 + 2;
    if (-2 < lVar7) {
      lVar1 = lVar7 + 1;
    }
    __n = (long)puVar13 - (long)__src;
    if (__n != 0) {
      memmove(__src + -(lVar1 >> 1),__src,__n);
      puVar13 = (undefined8 *)param_1[1];
    }
    puVar5 = puVar13 + -(lVar1 >> 1);
                    /* try { // try from 00462ae8 to 00562aef has its CatchHandler @ 00462e0c */
    puVar13 = (undefined8 *)((long)(__src + -(lVar1 >> 1)) + __n);
    param_1[1] = (long)puVar5;
    param_1[2] = (long)puVar13;
                    /* try { // try from 00462af0 to 00562b03 has its CatchHandler @ 004623ac */
    goto LAB_00462bcc;
  }
  uVar8 = (long)puVar13 - (long)puVar5 >> 2;
  if ((long)puVar13 - (long)puVar5 == 0) {
    uVar8 = 1;
  }
                    /* try { // try from 00462b04 to 00562b0f has its CatchHandler @ 00462e0c */
  if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
                    /* try { // try from 00462b10 to 00562b13 has its CatchHandler @ 00462e08 */
  lVar7 = FUN_0086ab34(uVar8 * 8);
  puVar3 = (undefined8 *)(lVar7 + (uVar8 >> 2) * 8);
                    /* try { // try from 00462b1c to 00562b43 has its CatchHandler @ 00462e8c */
  lVar1 = (long)puVar13 - (long)__src;
  puVar13 = puVar3;
  if (lVar1 != 0) {
    puVar13 = (undefined8 *)((long)puVar3 + lVar1);
    puVar9 = puVar3;
    if ((0x37 < lVar1 - 8U) &&
       (lVar4 = (uVar8 >> 2) * 8 + lVar7, 0x1f < (ulong)(lVar4 - (long)__src))) {
      puVar9 = __src + 2;
                    /* try { // try from 00462b64 to 00562b67 has its CatchHandler @ 00462e24 */
      puVar11 = (undefined8 *)(lVar4 + 0x10);
      uVar2 = (lVar1 - 8U >> 3) + 1;
                    /* try { // try from 00462b6c to 00562b77 has its CatchHandler @ 00462e20 */
      uVar10 = uVar2 & 0x3ffffffffffffffc;
      __src = __src + uVar10;
      uVar12 = uVar10;
      do {
        puVar6 = puVar9 + -1;
        uVar14 = puVar9[-2];
        uVar16 = puVar9[1];
        uVar15 = *puVar9;
        uVar12 = uVar12 - 4;
        puVar9 = puVar9 + 4;
        puVar11[-1] = *puVar6;
        puVar11[-2] = uVar14;
        puVar11[1] = uVar16;
        *puVar11 = uVar15;
        puVar11 = puVar11 + 4;
      } while (uVar12 != 0);
      puVar9 = puVar3 + uVar10;
      if (uVar2 == uVar10) goto LAB_00462bb4;
    }
    do {
      puVar11 = puVar9 + 1;
      *puVar9 = *__src;
      puVar9 = puVar11;
      __src = __src + 1;
    } while (puVar11 != puVar13);
  }
LAB_00462bb4:
  *param_1 = lVar7;
  param_1[1] = (long)puVar3;
  param_1[2] = (long)puVar13;
  param_1[3] = lVar7 + uVar8 * 8;
  if (puVar5 != (undefined8 *)0x0) {
    free(puVar5);
    puVar13 = (undefined8 *)param_1[2];
  }
LAB_00462bcc:
  *puVar13 = *param_2;
  param_1[2] = param_1[2] + 8;
  return;
}


/* ELF VA 0x00362c00 | FUN_00462c00 */

void FUN_00462c00(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *__ptr;
  undefined8 *__dest;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  __ptr = (undefined8 *)param_1[1];
  __dest = __ptr;
  if (__ptr != (undefined8 *)*param_1) goto LAB_00462d64;
  uVar3 = param_1[2];
  uVar11 = param_1[3];
  if (uVar3 < uVar11) {
    lVar4 = (long)(uVar11 - uVar3) >> 3;
    lVar1 = lVar4 + 2;
    if (-2 < lVar4) {
      lVar1 = lVar4 + 1;
    }
    __dest = __ptr + (lVar1 >> 1);
    if (uVar3 - (long)__ptr != 0) {
      memmove(__dest,__ptr,uVar3 - (long)__ptr);
      __ptr = (undefined8 *)param_1[2];
    }
    param_1[1] = (long)__dest;
    param_1[2] = (long)(__ptr + (lVar1 >> 1));
    goto LAB_00462d64;
  }
  uVar5 = (long)(uVar11 - (long)__ptr) >> 2;
  if (uVar11 - (long)__ptr == 0) {
    uVar5 = 1;
  }
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar11 = uVar5 + 3 >> 2;
  lVar4 = FUN_0086ab34(uVar5 * 8);
  lVar1 = uVar3 - (long)__ptr;
  __dest = (undefined8 *)(lVar4 + uVar11 * 8);
  puVar6 = __dest;
  if (lVar1 != 0) {
    puVar6 = (undefined8 *)((long)__dest + lVar1);
    puVar7 = __dest;
    puVar9 = __ptr;
                    /* try { // try from 00462ce0 to 00562ce3 has its CatchHandler @ 00462dd0 */
    if ((0x37 < lVar1 - 8U) && (lVar2 = uVar11 * 8 + lVar4, 0x1f < (ulong)(lVar2 - (long)__ptr))) {
      puVar7 = __ptr + 2;
      puVar9 = (undefined8 *)(lVar2 + 0x10);
      uVar3 = (lVar1 - 8U >> 3) + 1;
      uVar10 = uVar3 & 0x3ffffffffffffffc;
                    /* try { // try from 00462d18 to 00562d1b has its CatchHandler @ 00462dbc */
      uVar11 = uVar10;
      do {
        puVar8 = puVar7 + -1;
        uVar12 = puVar7[-2];
        uVar14 = puVar7[1];
        uVar13 = *puVar7;
        uVar11 = uVar11 - 4;
        puVar7 = puVar7 + 4;
        puVar9[-1] = *puVar8;
        puVar9[-2] = uVar12;
        puVar9[1] = uVar14;
        *puVar9 = uVar13;
        puVar9 = puVar9 + 4;
      } while (uVar11 != 0);
      puVar7 = __dest + uVar10;
      puVar9 = __ptr + uVar10;
      if (uVar3 == uVar10) goto LAB_00462d4c;
    }
    do {
      puVar8 = puVar7 + 1;
      *puVar7 = *puVar9;
      puVar7 = puVar8;
      puVar9 = puVar9 + 1;
    } while (puVar8 != puVar6);
  }
LAB_00462d4c:
  *param_1 = lVar4;
  param_1[1] = (long)__dest;
  param_1[2] = (long)puVar6;
  param_1[3] = lVar4 + uVar5 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    __dest = (undefined8 *)param_1[1];
  }
LAB_00462d64:
  __dest[-1] = *param_2;
  param_1[1] = param_1[1] + -8;
                    /* try { // try from 00462d80 to 00562d83 has its CatchHandler @ 00462da8 */
  return;
}


/* ELF VA 0x00362d94 | FUN_00462d94 */

void FUN_00462d94(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00462d80 with catch @ 00462da8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00462d18 with catch @ 00462dbc */
  uStack_38 = 0xf0f91fff5ae19009;
  local_40 = 0xf3f91fff55e1b109;
  local_30 = 0xd9;
                    /* catch() { ... } // from try @ 00462ce0 with catch @ 00462dd0 */
                    /* catch() { ... } // from try @ 00462b10 with catch @ 00462e08 */
                    /* catch() { ... } // from try @ 00462ae8 with catch @ 00462e0c
                       catch() { ... } // from try @ 00462b04 with catch @ 00462e0c */
                    /* try { // try from 00462e10 to 00562e13 has its CatchHandler @ 00462e80 */
  if (((DAT_0095a170 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a170), iVar2 != 0)) {
                    /* try { // try from 00462e14 to 00562e3f has its CatchHandler @ 004623ac */
                    /* catch() { ... } // from try @ 004624d4 with catch @ 00462e18 */
                    /* catch() { ... } // from try @ 00462b6c with catch @ 00462e20 */
    FUN_00462eac(&DAT_0095a5c3,&local_40);
                    /* catch() { ... } // from try @ 00462b64 with catch @ 00462e24 */
                    /* catch() { ... } // from try @ 00462468 with catch @ 00462e28 */
    __cxa_atexit(FUN_00462f44,&DAT_0095a5c3,&PTR_LOOP_008764b0);
                    /* try { // try from 00462e40 to 00562e43 has its CatchHandler @ 00462e74 */
    FUN_00850a04(&DAT_0095a170);
                    /* try { // try from 00462e44 to 00562e5b has its CatchHandler @ 004623ac */
  }
                    /* catch() { ... } // from try @ 00462c30 with catch @ 00462de4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00462c00 with catch @ 00462df4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00462e68 with catch @ 00462e70 */
  __stack_chk_fail();
}


/* ELF VA 0x00362e74 | FUN_00462e74 */

void FUN_00462e74(ulong *param_1)

{
                    /* try { // try from 00462e78 to 00562e7b has its CatchHandler @ 00462e80 */
                    /* try { // try from 00462e7c to 00562ec7 has its CatchHandler @ 004623ac */
  if (*(char *)((long)param_1 + 0x11) != '\0') {
                    /* catch() { ... } // from try @ 00462e10 with catch @ 00462e80
                       catch() { ... } // from try @ 00462e78 with catch @ 00462e80 */
                    /* catch() { ... } // from try @ 00462454 with catch @ 00462e84 */
                    /* catch() { ... } // from try @ 00462b1c with catch @ 00462e8c */
                    /* catch() { ... } // from try @ 004625b4 with catch @ 00462e90 */
                    /* catch() { ... } // from try @ 004625a4 with catch @ 00462e94 */
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd9;
    param_1[1] = param_1[1] ^ 0x4529a72fe73125d9;
    *param_1 = *param_1 ^ 0x4529a72fe73125d9;
  }
  return;
}


/* ELF VA 0x00362eac | FUN_00462eac */

void FUN_00462eac(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00362f44 | FUN_00462f44 */

void FUN_00462f44(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00362f54 | FUN_00462f54 */

void FUN_00462f54(void)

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
                    /* catch() { ... } // from try @ 00463030 with catch @ 00462f74 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf7bb2333a3;
  local_50 = 0x69cdd3f7b2231da3;
  uStack_3b = 0x27b02337a363cde1;
  uStack_43 = 0x64cdd7;
  uStack_40 = 0xf6842236a3;
  if (((DAT_0095a188 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a188), iVar2 != 0)) {
                    /* try { // try from 00462fd8 to 00562fe3 has its CatchHandler @ 00463054 */
    FUN_00463034(&DAT_0095a87b,&local_50);
    __cxa_atexit(FUN_0046312c,&DAT_0095a87b,&PTR_LOOP_008764b0);
                    /* try { // try from 00462ffc to 00563003 has its CatchHandler @ 0046304c */
    FUN_00850a04(&DAT_0095a188);
                    /* try { // try from 00463004 to 0056302f has its CatchHandler @ 00463068 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00463030 to 0056308f has its CatchHandler @ 00462f74 */
  __stack_chk_fail();
}


/* ELF VA 0x00363034 | FUN_00463034 */

void FUN_00463034(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00462ffc with catch @ 0046304c */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00462fd8 with catch @ 00463054 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00463004 with catch @ 00463068 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004630f8 with catch @ 00463090
                       catch(type#1 @ 00000000) { ... } // from try @ 00463174 with catch @ 00463090
                       catch(type#1 @ 00000000) { ... } // from try @ 004631f4 with catch @ 00463090
                        */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 004630dc to 005630f7 has its CatchHandler @ 0046323c */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 004630f8 to 00563123 has its CatchHandler @ 00463090 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 00463124 to 00563133 has its CatchHandler @ 0046322c */
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x0036312c | FUN_0046312c */

void FUN_0046312c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00363140 | FUN_00463140 */

void FUN_00463140(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
                    /* try { // try from 0046316c to 00563173 has its CatchHandler @ 00463228 */
                    /* try { // try from 00463174 to 005631eb has its CatchHandler @ 00463090 */
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xd11d632705f38f73;
    *param_1 = *param_1 ^ 0xd11d632705f38f73;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x27;
    param_1[2] = param_1[2] ^ 0xd11d632705f38f73;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x5f38f73;
  }
  return;
}


/* ELF VA 0x003631a8 | FUN_004631a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004631a8(void)

{
  int iVar1;
  
  if (((DAT_0095a1a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a1a0), iVar1 != 0)) {
                    /* try { // try from 004631ec to 005631f3 has its CatchHandler @ 00463224 */
                    /* try { // try from 004631f4 to 005632c3 has its CatchHandler @ 00463090 */
    uRam000000000095a568 = 0x11d03093f5dd8e1;
    _DAT_0095a560 = 0xa5cd0f09355dffe1;
    __cxa_atexit(FUN_00463298,&DAT_0095a560,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a1a0);
    return;
  }
  return;
}


/* ELF VA 0x00363224 | FUN_00463224 */

void FUN_00463224(ulong *param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046316c with catch @ 00463228
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00463124 with catch @ 0046322c
                        */
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004630dc with catch @ 0046323c
                        */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd9;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xb3;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x1d;
    *param_1 = *param_1 ^ 0x151db3d98b8d6531;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x8b8d6531;
  }
  return;
}


/* ELF VA 0x00363298 | FUN_00463298 */

void FUN_00463298(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003632a8 | FUN_004632a8 */

void FUN_004632a8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00463310 with catch @ 004632c4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x64cb4b9b980519a3;
  local_40 = 0x65cb4b9b930537a3;
  local_30 = 0x73;
  if (((DAT_0095a1b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a1b8), iVar2 != 0)) {
    FUN_004633c0(&DAT_0095a5d5,&local_40);
    __cxa_atexit(FUN_00463458,&DAT_0095a5d5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a1b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0046330c to 0056330f has its CatchHandler @ 004633a4 */
                    /* try { // try from 00463310 to 005633bb has its CatchHandler @ 004632c4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00363388 | FUN_00463388 */

void FUN_00463388(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
                    /* catch() { ... } // from try @ 0046330c with catch @ 004633a4 */
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x73;
    param_1[1] = param_1[1] ^ 0xd11bf34b25d5a973;
    *param_1 = *param_1 ^ 0xd11bf34b25d5a973;
  }
                    /* try { // try from 004633bc to 00563417 has its CatchHandler @ 004633bc
                       catch() { ... } // from try @ 004633bc with catch @ 004633bc
                       catch() { ... } // from try @ 0046346c with catch @ 004633bc
                       catch() { ... } // from try @ 0046350c with catch @ 004633bc */
  return;
}


/* ELF VA 0x003633c0 | FUN_004633c0 */

void FUN_004633c0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00463418 to 00563427 has its CatchHandler @ 0046353c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00463430 to 0056346b has its CatchHandler @ 00463520 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x00363458 | FUN_00463458 */

void FUN_00463458(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00363468 | FUN_00463468 */

void FUN_00463468(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
                    /* try { // try from 0046346c to 005634b7 has its CatchHandler @ 004633bc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x311c;
  local_50 = 0x7106910d372b2b1d;
  uStack_3e = 0xbd78236ff16f5345;
  uStack_46 = 0x2356f05e52db;
  uStack_40 = 0x6d76;
  if (((DAT_0095a1d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a1d0), iVar2 != 0)) {
    FUN_00463548(&DAT_0095a7af,&local_50);
                    /* catch() { ... } // from try @ 004634d0 with catch @ 0046350c
                       try { // try from 0046350c to 00563563 has its CatchHandler @ 004633bc */
    __cxa_atexit(FUN_00463628,&DAT_0095a7af,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a1d0);
  }
                    /* try { // try from 004634b8 to 005634c7 has its CatchHandler @ 0046351c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004634d0 to 0056350b has its CatchHandler @ 0046350c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00363548 | FUN_00463548 */

void FUN_00463548(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00463564 to 00563647 has its CatchHandler @ 00463564
                       catch() { ... } // from try @ 00463564 with catch @ 00463564
                       catch() { ... } // from try @ 004636a0 with catch @ 00463564
                       catch() { ... } // from try @ 0046371c with catch @ 00463564 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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


/* ELF VA 0x00363628 | FUN_00463628 */

void FUN_00463628(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0036363c | FUN_0046363c */

void FUN_0046363c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* try { // try from 00463648 to 0056365b has its CatchHandler @ 00463778 */
                    /* try { // try from 00463660 to 0056369f has its CatchHandler @ 0046375c */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xcd;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xbd;
    param_1[1] = param_1[1] ^ 0xf3d721dd83fbbdcd;
    *param_1 = *param_1 ^ 0xf3d721dd83fbbdcd;
    param_1[2] = param_1[2] ^ 0xf3d721dd83fbbdcd;
  }
  return;
}


/* ELF VA 0x00363698 | FUN_00463698 */

void FUN_00463698(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* try { // try from 004636a0 to 005636b3 has its CatchHandler @ 00463564 */
  lVar1 = tpidr_el0;
                    /* try { // try from 004636b4 to 005636bb has its CatchHandler @ 00463758 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x9b0dfff5c8;
                    /* try { // try from 004636bc to 005636d7 has its CatchHandler @ 00463740 */
  local_50 = 0xc2efb3f95f0ee9c9;
  uStack_3b = 0x29680fc4c9c9efba;
  uStack_43 = 0xc3ef21;
  uStack_40 = 0xf96d0fcfc9;
                    /* try { // try from 004636dc to 0056371b has its CatchHandler @ 0046371c */
  if (((DAT_0095a1e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a1e8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004636dc with catch @ 0046371c
                       try { // try from 0046371c to 0056379f has its CatchHandler @ 00463564 */
    FUN_00463778(&DAT_0095a899,&local_50);
    __cxa_atexit(FUN_00463870,&DAT_0095a899,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004636bc with catch @ 00463740 */
    FUN_00850a04(&DAT_0095a1e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00363778 | FUN_00463778 */

void FUN_00463778(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 004637ec with catch @ 004637a0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004637e8 to 005637eb has its CatchHandler @ 00463824 */
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004637ec to 0056383b has its CatchHandler @ 004637a0 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 004637e8 with catch @ 00463824 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0046384c to 0056384f has its CatchHandler @ 0046385c */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046384c with catch @ 0046385c
                        */
                    /* try { // try from 00463860 to 0056393f has its CatchHandler @ 00463860
                       catch() { ... } // from try @ 00463860 with catch @ 00463860
                       catch() { ... } // from try @ 00463948 with catch @ 00463860
                       catch() { ... } // from try @ 00463d60 with catch @ 00463860
                       catch() { ... } // from try @ 00463e24 with catch @ 00463860 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x00363870 | FUN_00463870 */

void FUN_00463870(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00363884 | FUN_00463884 */

void FUN_00463884(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x773f0129dddf7719;
    *param_1 = *param_1 ^ 0x773f0129dddf7719;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x29;
    param_1[2] = param_1[2] ^ 0x773f0129dddf7719;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xdddf7719;
  }
  return;
}


/* ELF VA 0x003638ec | FUN_004638ec */

void FUN_004638ec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xdb5e6a202affe11a;
  local_40 = 0xbea391a5ef0efd1b;
  local_30 = 0xbf0f2c8bd65b375;
  if (((DAT_0095a200 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a200), iVar2 != 0)) {
                    /* try { // try from 0046396c to 0056399b has its CatchHandler @ 00463f54 */
    FUN_004639cc(&DAT_0095a72b,&local_40);
    __cxa_atexit(FUN_00463a9c,&DAT_0095a72b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a200);
                    /* try { // try from 0046399c to 005639ab has its CatchHandler @ 00463f28 */
  }
                    /* try { // try from 00463940 to 00563947 has its CatchHandler @ 00463f44 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00463948 to 0056396b has its CatchHandler @ 00463860 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003639cc | FUN_004639cc */

void FUN_004639cc(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00463a48 to 00563a4f has its CatchHandler @ 00463ef8 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00463a58 to 00563a83 has its CatchHandler @ 00463f3c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00463a84 to 00563a9b has its CatchHandler @ 00463f24 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x00363a9c | FUN_00463a9c */

void FUN_00463a9c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00363aac | FUN_00463aac */

void FUN_00463aac(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xb7323756ddf63cb;
    *param_1 = *param_1 ^ 0xb7323756ddf63cb;
    param_1[2] = param_1[2] ^ 0xb7323756ddf63cb;
  }
  return;
}


/* ELF VA 0x00363ae8 | FUN_00463ae8 */

void FUN_00463ae8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
                    /* try { // try from 00463af4 to 00563afb has its CatchHandler @ 00463f84 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x683a40824f;
                    /* try { // try from 00463b20 to 00563b27 has its CatchHandler @ 00463f64 */
  local_40 = 0x5243116996d56ed7;
  uStack_33 = 0x554327;
  uStack_30 = 0xb90e41834f;
                    /* try { // try from 00463b2c to 00563b37 has its CatchHandler @ 00463f94 */
                    /* try { // try from 00463b58 to 00563b5f has its CatchHandler @ 00463fa0 */
  if (((DAT_0095a218 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a218), iVar2 != 0)) {
                    /* try { // try from 00463b68 to 00563b6f has its CatchHandler @ 00463fa4 */
    FUN_00463bc8(&DAT_0095a65b,&local_40);
    __cxa_atexit(FUN_00463c80,&DAT_0095a65b,&PTR_LOOP_008764b0);
                    /* try { // try from 00463b94 to 00563b9b has its CatchHandler @ 00463f74 */
    FUN_00850a04(&DAT_0095a218);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00363bc8 | FUN_00463bc8 */

void FUN_00463bc8(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00463bcc to 00563bd3 has its CatchHandler @ 00463fc4 */
  param_1[0x15] = 1;
                    /* try { // try from 00463bd4 to 00563bdf has its CatchHandler @ 00463fc8 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00463be4 to 00563beb has its CatchHandler @ 00464048 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00463c0c to 00563c17 has its CatchHandler @ 00463f1c */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 00463c20 to 00563c3f has its CatchHandler @ 00463f14 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 00463c5c to 00563c63 has its CatchHandler @ 00463efc */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x00363c80 | FUN_00463c80 */

void FUN_00463c80(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00363c90 | FUN_00463c90 */

void FUN_00463c90(ulong *param_1)

{
                    /* try { // try from 00463c98 to 00563d07 has its CatchHandler @ 00463f2c */
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xb9;
    param_1[1] = param_1[1] ^ 0xe793a5b9bb913b9f;
    *param_1 = *param_1 ^ 0xe793a5b9bb913b9f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xbb913b9f;
  }
  return;
}


/* ELF VA 0x00363ce4 | FUN_00463ce4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00463ce4(void)

{
  int iVar1;
  
  if (((DAT_0095a230 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a230), iVar1 != 0)) {
    uRam000000000095a578 = 0x1cb131030389546;
    _DAT_0095a570 = 0x231a111003398947;
    __cxa_atexit(FUN_00463dd0,&DAT_0095a570,&PTR_LOOP_008764b0);
                    /* try { // try from 00463d58 to 00563d5f has its CatchHandler @ 00463f18 */
    FUN_00850a04(&DAT_0095a230);
    return;
  }
  return;
}


/* ELF VA 0x00363d60 | FUN_00463d60 */

void FUN_00463d60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* try { // try from 00463d9c to 00563da3 has its CatchHandler @ 00463f44 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc1;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x91;
                    /* try { // try from 00463db8 to 00563dc3 has its CatchHandler @ 00463ee4 */
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xcb;
    *param_1 = *param_1 ^ 0xabcb91c1b3e91597;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb3e91597;
  }
  return;
}


/* ELF VA 0x00363dd0 | FUN_00463dd0 */

void FUN_00463dd0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00363de0 | FUN_00463de0 */

void FUN_00463de0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
                    /* try { // try from 00463dec to 00563df7 has its CatchHandler @ 00463ed0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x85e8fd29cda5cf;
  local_40 = 0x9585e6fd27cdb8cf;
  uStack_31 = 0x94;
  uStack_30 = 0x55e6fd2dcda6cf;
                    /* try { // try from 00463e20 to 00563e23 has its CatchHandler @ 00463ebc */
                    /* try { // try from 00463e24 to 0056404b has its CatchHandler @ 00463860 */
  if (((DAT_0095a248 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a248), iVar2 != 0)) {
    FUN_00463ec0(&DAT_0095a6c8,&local_40);
    __cxa_atexit(FUN_00463f88,&DAT_0095a6c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a248);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00463e20 with catch @ 00463ebc */
  __stack_chk_fail();
}


/* ELF VA 0x00363ec0 | FUN_00463ec0 */

void FUN_00463ec0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x17] = 1;
                    /* catch() { ... } // from try @ 00463dec with catch @ 00463ed0 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 00463db8 with catch @ 00463ee4 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00463a48 with catch @ 00463ef8 */
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00463c5c with catch @ 00463efc */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 00463c20 with catch @ 00463f14 */
                    /* catch() { ... } // from try @ 00463d58 with catch @ 00463f18 */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 00463c0c with catch @ 00463f1c */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00463a84 with catch @ 00463f24 */
                    /* catch() { ... } // from try @ 0046399c with catch @ 00463f28 */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00463c98 with catch @ 00463f2c */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 00463a58 with catch @ 00463f3c */
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 00463940 with catch @ 00463f44
                       catch() { ... } // from try @ 00463d9c with catch @ 00463f44 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0046396c with catch @ 00463f54 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00463b20 with catch @ 00463f64 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 00463b94 with catch @ 00463f74 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 00463af4 with catch @ 00463f84 */
  return;
}


/* ELF VA 0x00363f88 | FUN_00463f88 */

void FUN_00463f88(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
                    /* catch() { ... } // from try @ 00463b2c with catch @ 00463f94 */
  return;
}


/* ELF VA 0x00363f98 | FUN_00463f98 */

void FUN_00463f98(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00463b58 with catch @ 00463fa0 */
  if (*(char *)((long)param_1 + 0x17) != '\0') {
                    /* catch() { ... } // from try @ 00463b68 with catch @ 00463fa4 */
                    /* catch() { ... } // from try @ 00463ba0 with catch @ 00463fb4 */
                    /* catch() { ... } // from try @ 00463bcc with catch @ 00463fc4 */
                    /* catch() { ... } // from try @ 00463bd4 with catch @ 00463fc8 */
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x2d;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x53;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x55;
    param_1[1] = param_1[1] ^ 0x2155532d951d1b1f;
    *param_1 = *param_1 ^ 0x2155532d951d1b1f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x951d1b1f;
  }
  return;
}


/* ELF VA 0x00364008 | FUN_00464008 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00464008(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00463be4 with catch @ 00464048 */
  if (((DAT_0095a260 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a260), iVar1 != 0)) {
                    /* try { // try from 0046404c to 005640df has its CatchHandler @ 0046404c
                       catch() { ... } // from try @ 0046404c with catch @ 0046404c
                       catch() { ... } // from try @ 004640ec with catch @ 0046404c */
    uRam000000000095a588 = 0x1dd0f6d3f55b83a;
    _DAT_0095a580 = 0x2c0d3b6c3455a23b;
    __cxa_atexit(FUN_004640f0,&DAT_0095a580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a260);
    return;
  }
  return;
}


/* ELF VA 0x00364084 | FUN_00464084 */

void FUN_00464084(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xbd;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xbb;
                    /* try { // try from 004640e0 to 005640eb has its CatchHandler @ 0046414c */
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xdd;
    *param_1 = *param_1 ^ 0x99ddbbbd81853deb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x81853deb;
  }
                    /* try { // try from 004640ec to 0056417b has its CatchHandler @ 0046404c */
  return;
}


/* ELF VA 0x003640f0 | FUN_004640f0 */

void FUN_004640f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00364100 | FUN_00464100 */

void FUN_00464100(void)

{
  int iVar1;
  
  if (((DAT_0095a278 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a278), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004640e0 with catch @ 0046414c */
    DAT_0095a510 = 0x151;
    DAT_0095a508 = 0x96f5e12f1d04aa81;
    __cxa_atexit(FUN_004641bc,&DAT_0095a508,&PTR_LOOP_008764b0);
                    /* try { // try from 0046417c to 00564263 has its CatchHandler @ 0046417c
                       catch() { ... } // from try @ 0046417c with catch @ 0046417c
                       catch() { ... } // from try @ 004642bc with catch @ 0046417c */
    FUN_00850a04(&DAT_0095a278);
    return;
  }
  return;
}


/* ELF VA 0x00364184 | FUN_00464184 */

void FUN_00464184(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x51;
    *param_1 = *param_1 ^ 0x29255fff9fd50b51;
  }
  return;
}


/* ELF VA 0x003641bc | FUN_004641bc */

void FUN_004641bc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003641cc | FUN_004641cc */

void FUN_004641cc(void)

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
  uStack_48 = 0x7acd62890e88157;
  local_50 = 0x7a5d61491777cc9;
  uStack_38 = 0xf4ba7bc686d238;
  uStack_40 = 0x57f4b57b61ea815c;
  local_31 = 0x57df3854;
  if (((DAT_0095a290 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a290), iVar2 != 0)) {
    FUN_004642b4(&DAT_0095a9ea,&local_50);
                    /* try { // try from 00464264 to 00564277 has its CatchHandler @ 004642e0 */
    __cxa_atexit(FUN_004643dc,&DAT_0095a9ea,&PTR_LOOP_008764b0);
                    /* try { // try from 0046427c to 005642bb has its CatchHandler @ 004642bc */
    FUN_00850a04(&DAT_0095a290);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003642b4 | FUN_004642b4 */

void FUN_004642b4(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0046427c with catch @ 004642bc
                       try { // try from 004642bc to 00564307 has its CatchHandler @ 0046417c */
  param_1[0x23] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00464264 with catch @ 004642e0 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004643c0 with catch @ 00464308 */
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
                    /* try { // try from 00464368 to 00564373 has its CatchHandler @ 004643e4 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0046438c to 00564393 has its CatchHandler @ 004643dc */
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 00464394 to 005643bf has its CatchHandler @ 004643f8 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 004643c0 to 0056441f has its CatchHandler @ 00464308 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  return;
}


/* ELF VA 0x003643dc | FUN_004643dc */

void FUN_004643dc(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00464368 with catch @ 004643e4 */
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003643f0 | FUN_004643f0 */

void FUN_004643f0(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00464394 with catch @ 004643f8 */
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xe9;
                    /* catch() { ... } // from try @ 00464478 with catch @ 00464420
                       catch() { ... } // from try @ 00464584 with catch @ 00464420
                       catch() { ... } // from try @ 00464628 with catch @ 00464420 */
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x51;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x57;
    param_1[1] = param_1[1] ^ 0xd72507ab415751e9;
    *param_1 = *param_1 ^ 0xd72507ab415751e9;
    param_1[3] = param_1[3] ^ 0xd72507ab415751e9;
    param_1[2] = param_1[2] ^ 0xd72507ab415751e9;
  }
  return;
}


/* ELF VA 0x0036444c | FUN_0046444c */

void FUN_0046444c(void)

{
  int iVar1;
  
  if (((DAT_0095a2a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a2a8), iVar1 != 0)) {
    DAT_0095a528 = 0x82d4e954b33032fc;
    DAT_0095a530 = 0x1557efc;
    __cxa_atexit(FUN_00464524,&DAT_0095a528,&PTR_LOOP_008764b0);
                    /* try { // try from 004644cc to 00564583 has its CatchHandler @ 004646b4 */
    FUN_00850a04(&DAT_0095a2a8);
    return;
  }
                    /* try { // try from 00464470 to 00564477 has its CatchHandler @ 004646ac */
                    /* try { // try from 00464478 to 005644cb has its CatchHandler @ 00464420 */
  return;
}


/* ELF VA 0x003644d4 | FUN_004644d4 */

void FUN_004644d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x51;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x55;
    *param_1 = *param_1 ^ 0xedbd9b35dd55518f;
  }
  return;
}


/* ELF VA 0x00364524 | FUN_00464524 */

void FUN_00464524(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00364534 | FUN_00464534 */

void FUN_00464534(void)

{
  int iVar1;
  
  if (((DAT_0095a2c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a2c0), iVar1 != 0)) {
                    /* try { // try from 00464584 to 0056460b has its CatchHandler @ 00464420 */
    DAT_00959922 = 1;
    DAT_0095991c = 0x1a146ba5;
    DAT_00959920 = 0x767;
    __cxa_atexit(FUN_00464610,&DAT_0095991c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a2c0);
    return;
  }
  return;
}


/* ELF VA 0x003645c4 | FUN_004645c4 */

void FUN_004645c4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 9;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 7;
    *param_1 = *param_1 ^ 0x7567018b;
  }
                    /* try { // try from 0046460c to 00564627 has its CatchHandler @ 0046469c */
  return;
}


/* ELF VA 0x00364610 | FUN_00464610 */

void FUN_00464610(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00364620 | FUN_00464620 */

undefined * FUN_00464620(void)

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
  
                    /* try { // try from 00464628 to 005646fb has its CatchHandler @ 00464420 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xdbccf355dd0fe11a;
  local_50 = 0xb5a392a5dd0fc31b;
  uStack_38 = 0xa39ba5d30fdc1b;
  uStack_40 = 0xb1a396a5ea0e4375;
  local_31 = 0xb6;
  uStack_30 = 0x739fa5dd0fe11a;
                    /* catch() { ... } // from try @ 0046460c with catch @ 0046469c */
  if (((DAT_00959010 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959010), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00464470 with catch @ 004646ac */
    FUN_0046470c(&DAT_00958fe8,&local_50);
                    /* catch() { ... } // from try @ 004644cc with catch @ 004646b4 */
    __cxa_atexit(FUN_00464854,&DAT_00958fe8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959010);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00958fe8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036470c | FUN_0046470c */

void FUN_0046470c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x27] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 004647ec with catch @ 00464754 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
                    /* try { // try from 004647dc to 005647eb has its CatchHandler @ 00464810 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 004647ec to 0056483b has its CatchHandler @ 00464754 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 004647dc with catch @ 00464810 */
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


/* ELF VA 0x00364854 | FUN_00464854 */

void FUN_00464854(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00364868 | FUN_00464868 */

void FUN_00464868(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x75;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x23;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x73;
    param_1[1] = param_1[1] ^ 0xb7323756ddf63cb;
    *param_1 = *param_1 ^ 0xb7323756ddf63cb;
    param_1[3] = param_1[3] ^ 0xb7323756ddf63cb;
    param_1[2] = param_1[2] ^ 0xb7323756ddf63cb;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x6ddf63cb;
  }
  return;
}


/* ELF VA 0x003648e0 | FUN_004648e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004648e0(void)

{
  int iVar1;
  
  if (((DAT_009590c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009590c0), iVar1 != 0)) {
    DAT_009590bf = 1;
    uRam0000000000959090 = 0x5e431d693240b54e;
    _DAT_00959088 = 0x644211690e41804f;
    uRam00000000009590a0 = 0x362e75016b2feb20;
    _DAT_00959098 = 0x3729750c6b16eabf;
    uRam00000000009590b0 = 0x1374076b13ea2d;
    _DAT_009590a8 = 0x372d75266bb1151d;
    DAT_009590b7._0_1_ = 0x36;
    DAT_009590b7._1_7_ = 0x938b3b6a24eb10;
    uRam0000000000959050 = 0x524315690741834f;
    _DAT_00959048 = 0x5143156906411bb3;
    uRam0000000000959060 = 0x372f75016b21eb28;
    _DAT_00959058 = 0x3701751279b1b94e;
    uRam0000000000959070 = 0x372b750b6b13ea1e;
    _DAT_00959068 = 0x362a750c6b25eb21;
    uRam0000000000959080 = 0x6642853b6a00ea2b;
    _DAT_00959078 = 0x37257599972af92a;
    uRam0000000000959030 = 0x604285036bb1b94e;
    _DAT_00959028 = 0x5f4313690e41aa4f;
    uRam0000000000959040 = 0x644227680641834f;
    _DAT_00959038 = 0x59431a6901418e4f;
    __cxa_atexit(FUN_0046499c,&DAT_00959028,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009590c0);
    return &DAT_00959028;
  }
  return &DAT_00959028;
}


/* ELF VA 0x0036499c | FUN_0046499c */

void FUN_0046499c(undefined8 *param_1)

{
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


/* ELF VA 0x003649c0 | FUN_004649c0 */

undefined * FUN_004649c0(void)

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
  uStack_38 = 0x417f6356c52d;
  local_40 = 0x7b7e414662c98f47;
  uStack_32 = 0x7b73;
  uStack_30 = 0x9142626bc42a;
  if (((DAT_009590f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009590f0), iVar2 != 0)) {
    FUN_00464aac(&DAT_009590d8,&local_40);
    __cxa_atexit(FUN_00464b6c,&DAT_009590d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009590f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_009590d8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00364aac | FUN_00464aac */

void FUN_00464aac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00464b84 with catch @ 00464af4 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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


/* ELF VA 0x00364b6c | FUN_00464b6c */

void FUN_00464b6c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00464b74 to 00564b83 has its CatchHandler @ 00464ba8 */
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x00364b7c | FUN_00464b7c */

void FUN_00464b7c(ulong *param_1)

{
                    /* try { // try from 00464b84 to 00564bd3 has its CatchHandler @ 00464af4 */
  if (*(char *)((long)param_1 + 0x16) != '\0') {
                    /* catch() { ... } // from try @ 00464b74 with catch @ 00464ba8 */
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x91;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xc1;
    param_1[1] = param_1[1] ^ 0xabcb91c1b3e91597;
    *param_1 = *param_1 ^ 0xabcb91c1b3e91597;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb3e91597;
  }
  return;
}


/* ELF VA 0x00364bdc | FUN_00464bdc */

undefined * FUN_00464bdc(void)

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
  uStack_48 = 0x2f2105b781;
  local_50 = 0x91f5ef2f28059981;
  uStack_3b = 0xff2a05b3819bf5dd;
  uStack_43 = 0x9cf5eb;
  uStack_40 = 0x2e1e04b281;
  if (((DAT_00959128 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959128), iVar2 != 0)) {
    FUN_00464cc8(&DAT_00959108,&local_50);
    __cxa_atexit(FUN_00464dc0,&DAT_00959108,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959128);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00959108;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00364cc8 | FUN_00464cc8 */

void FUN_00464cc8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00464db4 with catch @ 00464d1c */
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
                    /* try { // try from 00464da4 to 00564db3 has its CatchHandler @ 00464dd8 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 00464db4 to 00564e03 has its CatchHandler @ 00464d1c */
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x00364dc0 | FUN_00464dc0 */

void FUN_00464dc0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00364dd4 | FUN_00464dd4 */

void FUN_00464dd4(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00464da4 with catch @ 00464dd8 */
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x29255fff9fd50b51;
    *param_1 = *param_1 ^ 0x29255fff9fd50b51;
    *(byte *)((long)param_1 + 0x1c) = ~*(byte *)((long)param_1 + 0x1c);
    param_1[2] = param_1[2] ^ 0x29255fff9fd50b51;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x9fd50b51;
  }
  return;
}


/* ELF VA 0x00364e38 | FUN_00464e38 */

void FUN_00464e38(long *param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  void *__ptr;
  undefined8 uVar2;
  long extraout_x1;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  void *pvVar6;
  void *pvVar7;
  long local_98;
  long local_90;
  long *local_88;
  long *plStack_80;
  long *local_78;
  undefined1 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar5 = param_1 + 2;
  lVar3 = *plVar5;
  pvVar6 = (void *)*param_1;
  if ((ulong)((lVar3 - (long)pvVar6 >> 5) * 0x6db6db6db6db6db7) < param_4) {
    if (pvVar6 != (void *)0x0) {
      pvVar7 = (void *)param_1[1];
      __ptr = pvVar6;
      if (pvVar7 != pvVar6) {
        do {
          pvVar7 = (void *)((long)pvVar7 + -0xe0);
          FUN_0045472c(plVar5,pvVar7);
        } while (pvVar7 != pvVar6);
        __ptr = (void *)*param_1;
      }
      param_1[1] = (long)pvVar6;
      free(__ptr);
      lVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_4 < 0x124924924924925) {
      uVar4 = (lVar3 >> 5) * -0x2492492492492492;
      if (uVar4 < param_4 || uVar4 - param_4 == 0) {
        uVar4 = param_4;
      }
      if (0x92492492492491 < (ulong)((lVar3 >> 5) * 0x6db6db6db6db6db7)) {
        uVar4 = 0x124924924924924;
      }
      if (uVar4 < 0x124924924924925) {
        local_90 = FUN_0086ab34(uVar4 * 0xe0);
        plStack_80 = &local_98;
        param_1[2] = local_90 + uVar4 * 0xe0;
        local_78 = &local_90;
        *param_1 = local_90;
        param_1[1] = local_90;
        local_70 = 0;
        local_88 = plVar5;
        local_98 = local_90;
        for (; param_2 != param_3; param_2 = param_2 + 0xe0) {
          FUN_00454538(local_90,param_2);
          local_90 = local_90 + 0xe0;
        }
        param_1[1] = local_90;
        goto LAB_0046506c;
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_68) {
      uVar2 = FUN_004544b8(param_1);
      FUN_004544d0(&local_88);
      param_1[1] = param_2;
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar2);
      }
    }
  }
  else {
    if ((ulong)((param_1[1] - (long)pvVar6 >> 5) * 0x6db6db6db6db6db7) < param_4) {
      lVar3 = param_2 + (param_1[1] - (long)pvVar6);
      FUN_004650f8(param_2,lVar3,pvVar6);
      local_90 = param_1[1];
      plStack_80 = &local_98;
      local_78 = &local_90;
                    /* catch() { ... } // from try @ 00465074 with catch @ 00464fe4 */
      local_70 = 0;
      local_88 = plVar5;
      local_98 = local_90;
      for (; lVar3 != param_3; lVar3 = lVar3 + 0xe0) {
        FUN_00454538(local_90,lVar3);
        local_90 = local_90 + 0xe0;
      }
      param_1[1] = local_90;
    }
    else {
      FUN_004650f8(param_2,param_3,pvVar6);
      lVar3 = param_1[1];
      while (lVar3 != extraout_x1) {
        lVar3 = lVar3 + -0xe0;
        FUN_0045472c(plVar5,lVar3);
      }
      param_1[1] = extraout_x1;
    }
LAB_0046506c:
                    /* try { // try from 00465074 to 005650c3 has its CatchHandler @ 00464fe4 */
    if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 00465064 with catch @ 00465098 */
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003650f8 | FUN_004650f8 */

undefined1  [16] FUN_004650f8(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  lVar2 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 0xe0) {
    FUN_00826250(param_3,param_1);
    *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)(param_1 + 0x18);
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_3 + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_3 + 0x20) = uVar3;
    FUN_00826250(param_3 + 0x30,param_1 + 0x30);
    *(undefined8 *)(param_3 + 0x48) = *(undefined8 *)(param_1 + 0x48);
    *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_1 + 0x50);
    FUN_00826250(param_3 + 0x58,param_1 + 0x58);
    FUN_00826250(param_3 + 0x70,param_1 + 0x70);
    uVar4 = *(undefined8 *)(param_1 + 0x90);
    uVar3 = *(undefined8 *)(param_1 + 0x88);
    *(undefined4 *)(param_3 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined8 *)(param_3 + 0x90) = uVar4;
    *(undefined8 *)(param_3 + 0x88) = uVar3;
    *(undefined4 *)(param_3 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    FUN_00826250(param_3 + 0xa8,param_1 + 0xa8);
    uVar3 = *(undefined8 *)(param_1 + 0xc0);
    *(undefined4 *)(param_3 + 200) = *(undefined4 *)(param_1 + 200);
    *(undefined8 *)(param_3 + 0xc0) = uVar3;
    uVar1 = *(undefined4 *)(param_1 + 0xd8);
    *(undefined8 *)(param_3 + 0xd0) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined4 *)(param_3 + 0xd8) = uVar1;
    param_3 = param_3 + 0xe0;
    lVar2 = param_2;
  }
  auVar5._8_8_ = param_3;
  auVar5._0_8_ = lVar2;
  return auVar5;
}


/* ELF VA 0x003651e8 | FUN_004651e8 */

long FUN_004651e8(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 uVar9;
  void *local_70;
  void *local_68;
  void *pvStack_60;
  void *local_58;
  long *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar4 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar4 * -0x5555555555555555 + 1;
  if (uVar1 < 0x2aaaaaaaaaaaaab) {
    local_50 = param_1 + 2;
    lVar5 = *local_50 - *param_1 >> 5;
    uVar6 = lVar5 * 0x5555555555555556;
                    /* catch() { ... } // from try @ 004652f8 with catch @ 00465268 */
    if (uVar6 < uVar1 || uVar6 - uVar1 == 0) {
      uVar6 = uVar1;
    }
    if (0x155555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar6 = 0x2aaaaaaaaaaaaaa;
    }
    if (uVar6 == 0) {
      local_70 = (void *)0x0;
    }
    else {
      if (0x2aaaaaaaaaaaaaa < uVar6) goto LAB_004653cc;
      local_70 = (void *)FUN_0086ab34(uVar6 * 0x60);
    }
    local_68 = (void *)((long)local_70 + lVar4 * 0x20);
    local_58 = (void *)((long)local_70 + uVar6 * 0x60);
    pvStack_60 = local_68;
    FUN_0043bfec(local_68,param_2);
    pvVar2 = (void *)*param_1;
    local_70 = (void *)param_1[1];
    lVar4 = (long)pvStack_60 + 0x60;
    pvStack_60 = local_70;
    if (local_70 != pvVar2) {
      do {
        uVar9 = *(undefined8 *)((long)local_70 + -0x58);
        uVar7 = *(undefined8 *)((long)local_70 + -0x60);
        *(undefined8 *)((long)local_68 + -0x50) = *(undefined8 *)((long)local_70 + -0x50);
        *(undefined8 *)((long)local_68 + -0x58) = uVar9;
        *(undefined8 *)((long)local_68 + -0x60) = uVar7;
        uVar9 = *(undefined8 *)((long)local_70 + -0x40);
        uVar7 = *(undefined8 *)((long)local_70 + -0x48);
                    /* try { // try from 004652e8 to 005652f7 has its CatchHandler @ 0046531c */
        *(undefined8 *)((long)local_70 + -0x58) = 0;
        *(undefined8 *)((long)local_70 + -0x50) = 0;
        *(undefined8 *)((long)local_70 + -0x60) = 0;
        *(undefined8 *)((long)local_68 + -0x38) = *(undefined8 *)((long)local_70 + -0x38);
        *(undefined8 *)((long)local_68 + -0x40) = uVar9;
        *(undefined8 *)((long)local_68 + -0x48) = uVar7;
                    /* try { // try from 004652f8 to 00565347 has its CatchHandler @ 00465268 */
        uVar9 = *(undefined8 *)((long)local_70 + -0x30);
        uVar7 = *(undefined8 *)((long)local_70 + -0x20);
        *(undefined8 *)((long)local_70 + -0x40) = 0;
        *(undefined8 *)((long)local_70 + -0x38) = 0;
        *(undefined8 *)((long)local_70 + -0x48) = 0;
        *(undefined8 *)((long)local_68 + -0x28) = *(undefined8 *)((long)local_70 + -0x28);
        *(undefined8 *)((long)local_68 + -0x30) = uVar9;
        *(undefined8 *)((long)local_68 + -0x20) = uVar7;
        *(undefined8 *)((long)local_68 + -0x18) = 0;
        *(undefined8 *)((long)local_68 + -0x10) = 0;
        *(undefined8 *)((long)local_68 + -8) = 0;
        uVar7 = *(undefined8 *)((long)local_70 + -0x18);
        *(undefined8 *)((long)local_68 + -0x10) = *(undefined8 *)((long)local_70 + -0x10);
        *(undefined8 *)((long)local_68 + -0x18) = uVar7;
                    /* catch() { ... } // from try @ 004652e8 with catch @ 0046531c */
        *(undefined8 *)((long)local_68 + -8) = *(undefined8 *)((long)local_70 + -8);
        pvVar8 = (void *)((long)local_70 + -0x60);
        local_68 = (void *)((long)local_68 + -0x60);
        *(undefined8 *)((long)local_70 + -0x18) = 0;
        *(undefined8 *)((long)local_70 + -0x10) = 0;
        *(undefined8 *)((long)local_70 + -8) = 0;
        local_70 = pvVar8;
      } while (pvVar8 != pvVar2);
      local_70 = (void *)*param_1;
      pvStack_60 = (void *)param_1[1];
    }
    lVar5 = param_1[2];
    *param_1 = (long)local_68;
    param_1[1] = lVar4;
    param_1[2] = (long)local_58;
    local_68 = local_70;
    local_58 = (void *)lVar5;
    FUN_00465464(&local_70,local_70);
    if (local_70 != (void *)0x0) {
      free(local_70);
    }
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return lVar4;
    }
  }
  else {
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00465404;
    FUN_0046544c(param_1);
LAB_004653cc:
    if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
  }
LAB_00465404:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00365408 | FUN_00465408 */

void FUN_00465408(undefined8 *param_1)

{
  FUN_00465464(param_1,param_1[1]);
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x0036544c | FUN_0046544c */

void FUN_0046544c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00365464 | FUN_00465464 */

void FUN_00465464(long param_1,long param_2)

{
  byte bVar1;
  byte *pbVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  lVar3 = *(long *)(param_1 + 0x10);
  do {
    if (lVar3 == param_2) {
      return;
    }
    pbVar5 = *(byte **)(lVar3 + -0x18);
    pbVar4 = (byte *)(lVar3 + -0x60);
    *(byte **)(param_1 + 0x10) = pbVar4;
    if (pbVar5 != (byte *)0x0) {
                    /* catch() { ... } // from try @ 00465550 with catch @ 004654b8 */
      pbVar6 = pbVar5;
      if (*(byte **)(lVar3 + -0x10) != pbVar5) {
        pbVar6 = *(byte **)(lVar3 + -0x10) + -0x70;
        do {
          if ((pbVar6[0x38] & 1) == 0) {
            if ((*pbVar6 & 1) == 0) goto LAB_004654e8;
LAB_00465514:
            free(*(void **)(pbVar6 + 0x10));
            if ((pbVar6[-0x18] & 1) != 0) goto LAB_00465524;
LAB_004654f0:
            if ((pbVar6[-0x40] & 1) == 0) goto LAB_004654f8;
LAB_00465534:
            free(*(void **)(pbVar6 + -0x30));
            bVar1 = pbVar6[-0x70];
          }
          else {
            free(*(void **)(pbVar6 + 0x48));
            if ((*pbVar6 & 1) != 0) goto LAB_00465514;
LAB_004654e8:
            if ((pbVar6[-0x18] & 1) == 0) goto LAB_004654f0;
LAB_00465524:
            free(*(void **)(pbVar6 + -8));
            if ((pbVar6[-0x40] & 1) != 0) goto LAB_00465534;
LAB_004654f8:
            bVar1 = pbVar6[-0x70];
          }
                    /* try { // try from 00465540 to 0056554f has its CatchHandler @ 00465574 */
          if ((bVar1 & 1) != 0) {
            free(*(void **)(pbVar6 + -0x60));
          }
          pbVar2 = pbVar6 + -0x70;
          pbVar6 = pbVar6 + -0xe0;
        } while (pbVar2 != pbVar5);
                    /* try { // try from 00465550 to 0056559f has its CatchHandler @ 004654b8 */
        pbVar6 = *(byte **)(lVar3 + -0x18);
      }
      *(byte **)(lVar3 + -0x10) = pbVar5;
      free(pbVar6);
    }
    if ((*(byte *)(lVar3 + -0x48) & 1) == 0) {
      bVar1 = *pbVar4;
    }
    else {
                    /* catch() { ... } // from try @ 00465540 with catch @ 00465574 */
      free(*(void **)(lVar3 + -0x38));
      bVar1 = *pbVar4;
    }
    if ((bVar1 & 1) != 0) {
      free(*(void **)(lVar3 + -0x50));
    }
    lVar3 = *(long *)(param_1 + 0x10);
  } while( true );
}


/* ELF VA 0x003655a4 | FUN_004655a4 */

undefined * FUN_004655a4(void)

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
  uStack_58 = 0x78dbd73d89b3e0ea;
  local_60 = 0x1e2bee3cb1b2f4eb;
  uStack_48 = 0xbccd89b3478f;
  uStack_50 = 0x794bbd56e1d9b7ba;
  uStack_3a = 0x6d6fe0deb7837945;
  local_42 = 0x797c;
  uStack_40 = 0xbd52e1d9b78e;
  if (((DAT_00959170 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959170), iVar2 != 0)) {
    FUN_00465690(&DAT_00959140,&local_60);
    __cxa_atexit(FUN_00465810,&DAT_00959140,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959170);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00959140;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00365690 | FUN_00465690 */

void FUN_00465690(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004657f0 to 00565873 has its CatchHandler @ 004657f0
                       catch() { ... } // from try @ 004657f0 with catch @ 004657f0
                       catch() { ... } // from try @ 004658cc with catch @ 004657f0 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  return;
}


/* ELF VA 0x00365810 | FUN_00465810 */

void FUN_00465810(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00365824 | FUN_00465824 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00465824(void)

{
  int iVar1;
  
  if (((DAT_00959210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959210), iVar1 != 0)) {
                    /* try { // try from 00465874 to 00565887 has its CatchHandler @ 004658f0 */
    DAT_0095920e = 1;
                    /* try { // try from 0046588c to 005658cb has its CatchHandler @ 004658cc */
    uRam00000000009591f0 = 0x63a537f28cd62a18;
    _DAT_009591e8 = 0x65508f33dbf7be9;
    uRam0000000000959200 = 0xdf3a3d71419;
    _DAT_009591f8 = 0x95500f39ad68b73;
    DAT_00959206._0_2_ = 0xe55;
    DAT_00959206._2_6_ = 0xb50d9ed62918;
    uRam00000000009591b0 = 0x93356597cdb77b72;
    _DAT_009591a8 = 0x633f65a2cc272818;
    uRam00000000009591c0 = 0x4550bf3a2d78b46;
    _DAT_009591b8 = 0x623b65bfcdac69e1;
    uRam00000000009591d0 = 0x63146503332e100b;
    _DAT_009591c8 = 0x3c540df39bd61319;
    uRam00000000009591e0 = 0x45536f29dd61819;
    _DAT_009591d8 = 0x930764b2cc877a7c;
    uRam0000000000959190 = 0x63356599cd847ae9;
    _DAT_00959188 = 0x82a506f3add70319;
    uRam00000000009591a0 = 0x95532f2a3d72918;
    _DAT_00959198 = 0x933065a1ccbf7b7f;
    __cxa_atexit(FUN_004658d8,&DAT_00959188,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959210);
                    /* catch() { ... } // from try @ 0046588c with catch @ 004658cc
                       try { // try from 004658cc to 00565917 has its CatchHandler @ 004657f0 */
    return &DAT_00959188;
  }
  return &DAT_00959188;
}

