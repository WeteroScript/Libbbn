/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0024e67c | FUN_0034e67c */

void FUN_0034e67c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x31e4bad1eafa1fd0;
  local_40 = 0x27f9bcfadcee2cfd;
  local_30 = 0x6dda;
  if (((DAT_00948c38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948c38), iVar2 != 0)) {
    FUN_0034e75c(&DAT_00948d83,&local_40);
    __cxa_atexit(FUN_0034e7fc,&DAT_00948d83,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948c38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024e75c | FUN_0034e75c */

void FUN_0034e75c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024e7fc | FUN_0034e7fc */

void FUN_0034e7fc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0024e80c | FUN_0034e80c */

void FUN_0034e80c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xbf;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x6d;
    param_1[1] = param_1[1] ^ 0x558bf9a58fbd6dbf;
    *param_1 = *param_1 ^ 0x558bf9a58fbd6dbf;
  }
  return;
}


/* ELF VA 0x0024e850 | FUN_0034e850 */

void FUN_0034e850(void)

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
  uStack_48 = 0x3319;
  local_50 = 0x543dc03ee2001c35;
  uStack_3e = 0x5d195a3cf708c23c;
  uStack_46 = 0x621e632dd36;
  uStack_40 = 0xd33;
  if (((DAT_00948c50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948c50), iVar2 != 0)) {
    FUN_0034e930(&DAT_00948e03,&local_50);
    __cxa_atexit(FUN_0034ea10,&DAT_00948e03,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948c50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024e930 | FUN_0034e930 */

void FUN_0034e930(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024ea10 | FUN_0034ea10 */

void FUN_0034ea10(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0024ea24 | FUN_0034ea24 */

void FUN_0034ea24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x77;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x5d;
    param_1[1] = param_1[1] ^ 0x35558361b1535d77;
    *param_1 = *param_1 ^ 0x35558361b1535d77;
    param_1[2] = param_1[2] ^ 0x35558361b1535d77;
  }
  return;
}


/* ELF VA 0x0024ea7c | FUN_0034ea7c */

void FUN_0034ea7c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7fae2ce38f0c96cc;
  local_40 = 0xdbf1ace9a32b6eb;
  if (((DAT_00948c68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948c68), iVar2 != 0)) {
    FUN_0034eb7c(&DAT_00948d4e,&local_40);
    __cxa_atexit(FUN_0034ec0c,&DAT_00948d4e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948c68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024eb54 | FUN_0034eb54 */

void FUN_0034eb54(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x7fcb4991c961f7a9;
    *param_1 = *param_1 ^ 0x7fcb4991c961f7a9;
  }
  return;
}


/* ELF VA 0x0024eb7c | FUN_0034eb7c */

void FUN_0034eb7c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024ec0c | FUN_0034ec0c */

void FUN_0034ec0c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0024ec18 | FUN_0034ec18 */

void FUN_0034ec18(void)

{
  int iVar1;
  
  if (((DAT_00948c80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948c80), iVar1 != 0)) {
    DAT_00948d40 = 0xf769222c5ad21011;
    DAT_00948d48 = 0x4db2283f;
    DAT_00948d4c = 0x173;
    __cxa_atexit(FUN_0034ecfc,&DAT_00948d40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948c80);
    return;
  }
  return;
}


/* ELF VA 0x0024eca8 | FUN_0034eca8 */

void FUN_0034eca8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x73;
    *param_1 = *param_1 ^ 0x8719637309815153;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x9815153;
  }
  return;
}


/* ELF VA 0x0024ecfc | FUN_0034ecfc */

void FUN_0034ecfc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0024ed0c | FUN_0034ed0c */

void FUN_0034ed0c(void)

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
  uStack_48 = 0xe7f8f589;
  local_50 = 0x10171e50d8cedaa5;
  uStack_3c = 0x8beefe93041d347d;
  uStack_44 = 0x420b385c;
  uStack_40 = 0xffe9daa3;
  if (((DAT_00948c98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948c98), iVar2 != 0)) {
    FUN_0034edec(&DAT_00948e1e,&local_50);
    __cxa_atexit(FUN_0034eedc,&DAT_00948e1e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948c98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024edec | FUN_0034edec */

void FUN_0034edec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024eedc | FUN_0034eedc */

void FUN_0034eedc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0024eef0 | FUN_0034eef0 */

void FUN_0034eef0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x717f5d0f8b9d9be7;
    *param_1 = *param_1 ^ 0x717f5d0f8b9d9be7;
    param_1[2] = param_1[2] ^ 0x717f5d0f8b9d9be7;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x8b9d9be7;
  }
  return;
}


/* ELF VA 0x0024ef48 | FUN_0034ef48 */

void FUN_0034ef48(void)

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
  uStack_48 = 0xf3;
  local_50 = 0x46a72430a2c67edf;
  uStack_3f = 0x9d42bb120d98e74b;
  uStack_47 = 0x66bb023c9df051;
  uStack_40 = 0xe9;
  if (((DAT_00948cb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948cb0), iVar2 != 0)) {
    FUN_0034f028(&DAT_00948de9,&local_50);
    __cxa_atexit(FUN_0034f100,&DAT_00948de9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948cb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024f028 | FUN_0034f028 */

void FUN_0034f028(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024f100 | FUN_0034f100 */

void FUN_0034f100(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0024f114 | FUN_0034f114 */

void FUN_0034f114(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x9d;
    param_1[1] = param_1[1] ^ 0x27cf676ff1953f9d;
    *param_1 = *param_1 ^ 0x27cf676ff1953f9d;
    param_1[2] = param_1[2] ^ 0x27cf676ff1953f9d;
  }
  return;
}


/* ELF VA 0x0024f160 | FUN_0034f160 */

void FUN_0034f160(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb8961189032c9385;
  local_40 = 0xbe9f3e903c1abca9;
  local_30 = 0xfd98;
  if (((DAT_00948cc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948cc8), iVar2 != 0)) {
    FUN_0034f240(&DAT_00948d96,&local_40);
    __cxa_atexit(FUN_0034f2e0,&DAT_00948d96,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948cc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024f240 | FUN_0034f240 */

void FUN_0034f240(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024f2e0 | FUN_0034f2e0 */

void FUN_0034f2e0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0024f2f0 | FUN_0034f2f0 */

void FUN_0034f2f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xeb;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xfd;
    param_1[1] = param_1[1] ^ 0xdff77dcf6f49fdeb;
    *param_1 = *param_1 ^ 0xdff77dcf6f49fdeb;
  }
  return;
}


/* ELF VA 0x0024f334 | FUN_0034f334 */

void FUN_0034f334(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x78f62c7101360989;
  local_40 = 0x6aeb0e7e3e0026a5;
  local_30 = 0x6782;
  if (((DAT_00948ce0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948ce0), iVar2 != 0)) {
    FUN_0034f414(&DAT_00948da9,&local_40);
    __cxa_atexit(FUN_0034f4b4,&DAT_00948da9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948ce0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024f414 | FUN_0034f414 */

void FUN_0034f414(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024f4b4 | FUN_0034f4b4 */

void FUN_0034f4b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0024f4c4 | FUN_0034f4c4 */

void FUN_0034f4c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xe7;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x67;
    param_1[1] = param_1[1] ^ 0xb834d216d5367e7;
    *param_1 = *param_1 ^ 0xb834d216d5367e7;
  }
  return;
}


/* ELF VA 0x0024f508 | FUN_0034f508 */

void FUN_0034f508(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc58c8b3c1582e9d1;
  local_40 = 0xd48bbc302ab4c6fd;
  local_30 = 0xbf;
  if (((DAT_00948cf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948cf8), iVar2 != 0)) {
    FUN_0034f61c(&DAT_00948d71,&local_40);
    __cxa_atexit(FUN_0034f6b4,&DAT_00948d71,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948cf8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024f5e8 | FUN_0034f5e8 */

void FUN_0034f5e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xbf;
    param_1[1] = param_1[1] ^ 0xb5e3ff6f79e787bf;
    *param_1 = *param_1 ^ 0xb5e3ff6f79e787bf;
  }
  return;
}


/* ELF VA 0x0024f61c | FUN_0034f61c */

void FUN_0034f61c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024f6b4 | FUN_0034f6b4 */

void FUN_0034f6b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0024f6c4 | FUN_0034f6c4 */

void FUN_0034f6c4(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x691794fd8a31aa97;
  local_70 = 0xb6a9ee287308aa2;
  uStack_58 = 0x4e5b81e68c26a590;
  uStack_60 = 0xb7ea1cac31698b8;
  uStack_48 = 0xbe98;
  local_50 = 0xb539ee6c37eae8d;
  uStack_3e = 0xcb9c475590e78a24;
  uStack_46 = 0x4542d1e48a21;
  uStack_40 = 0xbd98;
  if (((DAT_00948d10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948d10), iVar2 != 0)) {
    FUN_0034f7ac(&DAT_00948e68,&local_70);
    __cxa_atexit(FUN_0034f98c,&DAT_00948e68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948d10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024f7ac | FUN_0034f7ac */

void FUN_0034f7ac(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0024f98c | FUN_0034f98c */

void FUN_0034f98c(undefined8 *param_1)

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


/* ELF VA 0x0024f9a4 | FUN_0034f9a4 */

void FUN_0034f9a4(void)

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
  uStack_68 = 0x8354bd00df2cd66c;
  local_70 = 0xcf6af20ed530e442;
  uStack_58 = 0x8c5eeb02d5659e4a;
  uStack_60 = 0xbc76df47c52bc070;
  uStack_48 = 0x9d17ef02df20d16a;
  local_50 = 0x865bbd03df24857c;
  uStack_38 = 0x40f24ac52bc070;
  uStack_40 = 0x8354bd09d824c87c;
  local_31 = 0x45c17c81;
  if (((DAT_00948d28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948d28), iVar2 != 0)) {
    FUN_0034fa94(&DAT_00948eb0,&local_70);
    __cxa_atexit(FUN_0034fcbc,&DAT_00948eb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948d28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024fa94 | FUN_0034fa94 */

void FUN_0034fa94(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0024fcbc | FUN_0034fcbc */

void FUN_0034fcbc(undefined8 *param_1)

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


/* ELF VA 0x0024fcd4 | _INIT_8 */

void _INIT_8(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_00948e3c,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0024fcf4 | _INIT_9 */

void _INIT_9(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00948f00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948f00), iVar2 != 0)) {
    if (((DAT_00948f30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948f30), iVar2 != 0)) {
      DAT_00948f28 = (ulong *)FUN_00350758(&uStack_29);
      if (*(char *)((long)DAT_00948f28 + 0x57) != '\0') {
        *(undefined1 *)((long)DAT_00948f28 + 0x57) = 0;
        DAT_00948f28[1] = DAT_00948f28[1] ^ 0xd993efbb19cfe32d;
        *DAT_00948f28 = *DAT_00948f28 ^ 0xd993efbb19cfe32d;
        DAT_00948f28[3] = DAT_00948f28[3] ^ 0xd993efbb19cfe32d;
        DAT_00948f28[2] = DAT_00948f28[2] ^ 0xd993efbb19cfe32d;
        *(byte *)((long)DAT_00948f28 + 0x54) = *(byte *)((long)DAT_00948f28 + 0x54) ^ 0xbb;
        DAT_00948f28[5] = DAT_00948f28[5] ^ 0xd993efbb19cfe32d;
        DAT_00948f28[4] = DAT_00948f28[4] ^ 0xd993efbb19cfe32d;
        DAT_00948f28[7] = DAT_00948f28[7] ^ 0xd993efbb19cfe32d;
        DAT_00948f28[6] = DAT_00948f28[6] ^ 0xd993efbb19cfe32d;
        *(byte *)((long)DAT_00948f28 + 0x55) = *(byte *)((long)DAT_00948f28 + 0x55) ^ 0xef;
        *(byte *)((long)DAT_00948f28 + 0x56) = *(byte *)((long)DAT_00948f28 + 0x56) ^ 0x93;
        DAT_00948f28[9] = DAT_00948f28[9] ^ 0xd993efbb19cfe32d;
        DAT_00948f28[8] = DAT_00948f28[8] ^ 0xd993efbb19cfe32d;
        *(uint *)(DAT_00948f28 + 10) = (uint)DAT_00948f28[10] ^ 0x19cfe32d;
      }
      FUN_00850a04(&DAT_00948f30);
    }
    DAT_00948ef8 = DAT_00948f28;
    FUN_00850a04(&DAT_00948f00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024fe78 | _INIT_10 */

void _INIT_10(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00948f10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948f10), iVar2 != 0)) {
    if (((DAT_00948fa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948fa0), iVar2 != 0)) {
      DAT_00948f98 = (ulong *)FUN_00350b38(&uStack_29);
      if (*(char *)((long)DAT_00948f98 + 0x66) != '\0') {
        *(undefined1 *)((long)DAT_00948f98 + 0x66) = 0;
        DAT_00948f98[1] = DAT_00948f98[1] ^ 0xf553e56763671535;
        *DAT_00948f98 = *DAT_00948f98 ^ 0xf553e56763671535;
        DAT_00948f98[3] = DAT_00948f98[3] ^ 0xf553e56763671535;
        DAT_00948f98[2] = DAT_00948f98[2] ^ 0xf553e56763671535;
        *(byte *)((long)DAT_00948f98 + 100) = *(byte *)((long)DAT_00948f98 + 100) ^ 0x67;
        DAT_00948f98[5] = DAT_00948f98[5] ^ 0xf553e56763671535;
        DAT_00948f98[4] = DAT_00948f98[4] ^ 0xf553e56763671535;
        DAT_00948f98[7] = DAT_00948f98[7] ^ 0xf553e56763671535;
        DAT_00948f98[6] = DAT_00948f98[6] ^ 0xf553e56763671535;
        *(byte *)((long)DAT_00948f98 + 0x65) = *(byte *)((long)DAT_00948f98 + 0x65) ^ 0xe5;
        DAT_00948f98[9] = DAT_00948f98[9] ^ 0xf553e56763671535;
        DAT_00948f98[8] = DAT_00948f98[8] ^ 0xf553e56763671535;
        DAT_00948f98[0xb] = DAT_00948f98[0xb] ^ 0xf553e56763671535;
        DAT_00948f98[10] = DAT_00948f98[10] ^ 0xf553e56763671535;
        *(uint *)(DAT_00948f98 + 0xc) = (uint)DAT_00948f98[0xc] ^ 0x63671535;
      }
      FUN_00850a04(&DAT_00948fa0);
    }
    DAT_00948f08 = DAT_00948f98;
    FUN_00850a04(&DAT_00948f10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024fff8 | _INIT_11 */

void _INIT_11(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00948f20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948f20), iVar2 != 0)) {
    if (((DAT_00949020 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949020), iVar2 != 0)) {
      DAT_00949018 = (ulong *)FUN_00350c00(&uStack_29);
      if (*(char *)((long)DAT_00949018 + 0x9a) != '\0') {
        *(byte *)(DAT_00949018 + 0x13) = (byte)DAT_00949018[0x13] ^ 0x99;
        *DAT_00949018 = *DAT_00949018 ^ 0xffc3978bc98f5399;
        DAT_00949018[1] = DAT_00949018[1] ^ 0xffc3978bc98f5399;
        DAT_00949018[2] = DAT_00949018[2] ^ 0xffc3978bc98f5399;
        DAT_00949018[3] = DAT_00949018[3] ^ 0xffc3978bc98f5399;
        *(byte *)((long)DAT_00949018 + 0x99) = *(byte *)((long)DAT_00949018 + 0x99) ^ 0x53;
        DAT_00949018[4] = DAT_00949018[4] ^ 0xffc3978bc98f5399;
        DAT_00949018[5] = DAT_00949018[5] ^ 0xffc3978bc98f5399;
        *(undefined1 *)((long)DAT_00949018 + 0x9a) = 0;
        DAT_00949018[6] = DAT_00949018[6] ^ 0xffc3978bc98f5399;
        DAT_00949018[7] = DAT_00949018[7] ^ 0xffc3978bc98f5399;
        DAT_00949018[8] = DAT_00949018[8] ^ 0xffc3978bc98f5399;
        DAT_00949018[9] = DAT_00949018[9] ^ 0xffc3978bc98f5399;
        DAT_00949018[10] = DAT_00949018[10] ^ 0xffc3978bc98f5399;
        DAT_00949018[0xb] = DAT_00949018[0xb] ^ 0xffc3978bc98f5399;
        DAT_00949018[0xc] = DAT_00949018[0xc] ^ 0xffc3978bc98f5399;
        DAT_00949018[0xd] = DAT_00949018[0xd] ^ 0xffc3978bc98f5399;
        DAT_00949018[0xe] = DAT_00949018[0xe] ^ 0xffc3978bc98f5399;
        DAT_00949018[0xf] = DAT_00949018[0xf] ^ 0xffc3978bc98f5399;
        DAT_00949018[0x10] = DAT_00949018[0x10] ^ 0xffc3978bc98f5399;
        DAT_00949018[0x11] = DAT_00949018[0x11] ^ 0xffc3978bc98f5399;
        DAT_00949018[0x12] = DAT_00949018[0x12] ^ 0xffc3978bc98f5399;
      }
      FUN_00850a04(&DAT_00949020);
    }
    DAT_00948f18 = DAT_00949018;
    FUN_00850a04(&DAT_00948f20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002501c4 | FUN_003501c4 */

bool FUN_003501c4(void)

{
  return (DAT_009490e8 & 7) != 1;
}


/* ELF VA 0x002501e8 | FUN_003501e8 */

void FUN_003501e8(ulong param_1)

{
  ulong uVar1;
  
  uVar1 = 3;
  if ((param_1 & 1) == 0) {
    uVar1 = 1;
  }
  FUN_00828ec4(&DAT_00949158);
  uVar1 = DAT_009490e8 & 0xfffffffffffffffc | uVar1;
  if (uVar1 != DAT_009490e8) {
    DAT_009490e8 = uVar1 + 8;
  }
  FUN_00828ef0(&DAT_00949158);
  return;
}


/* ELF VA 0x00250248 | FUN_00350248 */

void FUN_00350248(ulong param_1)

{
  ulong uVar1;
  
  uVar1 = 4;
  if ((param_1 & 1) == 0) {
    uVar1 = 0;
  }
  FUN_00828ec4(&DAT_00949158);
  uVar1 = DAT_009490e8 & 0xfffffffffffffffb | uVar1;
  if (uVar1 != DAT_009490e8) {
    DAT_009490e8 = uVar1 + 8;
  }
  FUN_00828ef0(&DAT_00949158);
  return;
}


/* ELF VA 0x002502a8 | FUN_003502a8 */

void FUN_003502a8(undefined8 *param_1)

{
  *param_1 = &DAT_00949158;
  *(undefined1 *)(param_1 + 1) = 1;
  FUN_00828ec4();
  return;
}


/* ELF VA 0x002502c8 | FUN_003502c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_003502c8(ulong *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 (*pauVar3) [16];
  ulong uVar4;
  byte bVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 *puVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [16];
  bool bVar12;
  int iVar13;
  undefined1 (*pauVar14) [16];
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  ulong local_40;
  ulong uStack_38;
  undefined1 (*local_30) [16];
  long local_28;
  
  lVar6 = tpidr_el0;
  local_28 = *(long *)(lVar6 + 0x28);
  if ((*param_1 & 1) == 0) {
    uStack_38 = param_1[1];
    local_40 = *param_1;
    local_30 = (undefined1 (*) [16])param_1[2];
  }
  else {
    FUN_002f188c(&local_40,param_1[2],param_1[1]);
  }
  auVar20 = _DAT_00160900;
  auVar11 = _DAT_0015f420;
  auVar10 = _DAT_0015cde0;
  pauVar3 = (undefined1 (*) [16])((ulong)&local_40 | 1);
  uVar4 = local_40 >> 1 & 0x7f;
  if ((local_40 & 1) != 0) {
    pauVar3 = local_30;
    uVar4 = uStack_38;
  }
  if (uVar4 != 0) {
    pauVar14 = pauVar3;
    if (7 < uVar4) {
      if (uVar4 < 0x10) {
        uVar16 = 0;
      }
      else {
        uVar16 = uVar4 & 0xfffffffffffffff0;
        auVar21._12_4_ = _UNK_00161e9c;
        auVar21._0_12_ = _DAT_00161e90;
        uVar18 = uVar16;
        do {
          auVar7 = *pauVar14;
          uVar18 = uVar18 - 0x10;
          auVar22._12_4_ = 0xffffff0f;
          auVar22._0_12_ = auVar10;
          auVar22 = a64_TBL(ZEXT816(0),auVar7,auVar22);
          auVar24 = a64_TBL(ZEXT816(0),auVar7,auVar20);
          auVar25 = a64_TBL(ZEXT816(0),auVar7,auVar21);
          auVar26 = a64_TBL(ZEXT816(0),auVar7,auVar11);
          auVar23[1] = -(auVar26._4_4_ - 0x41U < 0x1a);
          auVar23[0] = -(auVar26._0_4_ - 0x41U < 0x1a);
          auVar23[2] = -(auVar26._8_4_ - 0x41U < 0x1a);
          auVar23[3] = -(auVar26._12_4_ - 0x41U < 0x1a);
          auVar23[4] = -(auVar25._0_4_ - 0x41U < 0x1a);
          auVar23[5] = -(auVar25._4_4_ - 0x41U < 0x1a);
          auVar23[6] = -(auVar25._8_4_ - 0x41U < 0x1a);
          auVar23[7] = -(auVar25._12_4_ - 0x41U < 0x1a);
          auVar23[8] = -(auVar24._0_4_ - 0x41U < 0x1a);
          auVar23[9] = -(auVar24._4_4_ - 0x41U < 0x1a);
          auVar23[10] = -(auVar24._8_4_ - 0x41U < 0x1a);
          auVar23[0xb] = -(auVar24._12_4_ - 0x41U < 0x1a);
          auVar23[0xc] = -(auVar22._0_4_ - 0x41U < 0x1a);
          auVar23[0xd] = -(auVar22._4_4_ - 0x41U < 0x1a);
          auVar23[0xe] = -(auVar22._8_4_ - 0x41U < 0x1a);
          auVar23[0xf] = -(auVar22._12_4_ - 0x41U < 0x1a);
          auVar25._0_8_ = auVar7._0_8_ | 0x2020202020202020;
          auVar25[8] = auVar7[8] | 0x20;
          auVar25[9] = auVar7[9] | 0x20;
          auVar25[10] = auVar7[10] | 0x20;
          auVar25[0xb] = auVar7[0xb] | 0x20;
          auVar25[0xc] = auVar7[0xc] | 0x20;
          auVar25[0xd] = auVar7[0xd] | 0x20;
          auVar25[0xe] = auVar7[0xe] | 0x20;
          auVar25[0xf] = auVar7[0xf] | 0x20;
          auVar22 = auVar7 ^ (auVar7 ^ auVar25) & auVar23;
          auVar24[0] = -(auVar7[0] == '\\');
          auVar24[1] = -(auVar7[1] == '\\');
          auVar24[2] = -(auVar7[2] == '\\');
          auVar24[3] = -(auVar7[3] == '\\');
          auVar24[4] = -(auVar7[4] == '\\');
          auVar24[5] = -(auVar7[5] == '\\');
          auVar24[6] = -(auVar7[6] == '\\');
          auVar24[7] = -(auVar7[7] == '\\');
          auVar24[8] = -(auVar7[8] == 0x5c);
          auVar24[9] = -(auVar7[9] == 0x5c);
          auVar24[10] = -(auVar7[10] == 0x5c);
          auVar24[0xb] = -(auVar7[0xb] == 0x5c);
          auVar24[0xc] = -(auVar7[0xc] == 0x5c);
          auVar24[0xd] = -(auVar7[0xd] == 0x5c);
          auVar24[0xe] = -(auVar7[0xe] == 0x5c);
          auVar24[0xf] = -(auVar7[0xf] == 0x5c);
          auVar7[8] = 0x2f;
          auVar7._0_8_ = 0x2f2f2f2f2f2f2f2f;
          auVar7[9] = 0x2f;
          auVar7[10] = 0x2f;
          auVar7[0xb] = 0x2f;
          auVar7[0xc] = 0x2f;
          auVar7[0xd] = 0x2f;
          auVar7[0xe] = 0x2f;
          auVar7[0xf] = 0x2f;
          auVar22 = auVar22 ^ (auVar22 ^ auVar7) & auVar24;
          *(long *)(*pauVar14 + 8) = auVar22._8_8_;
          *(long *)*pauVar14 = auVar22._0_8_;
          pauVar14 = pauVar14 + 1;
        } while (uVar18 != 0);
        if (uVar4 == uVar16) goto LAB_003504a4;
        if (((uint)uVar4 >> 3 & 1) == 0) {
          pauVar14 = (undefined1 (*) [16])(*pauVar3 + uVar16);
          goto LAB_00350474;
        }
      }
      auVar10 = _DAT_00161e90;
      auVar11 = _DAT_0015f420;
      uVar18 = uVar4 & 0xfffffffffffffff8;
      lVar17 = uVar16 - uVar18;
      puVar15 = (ulong *)(*pauVar3 + uVar16);
      do {
        uVar16 = *puVar15;
        lVar17 = lVar17 + 8;
        auVar20._12_4_ = 0xffffff07;
        auVar20._0_12_ = auVar10;
        auVar26._8_8_ = 0;
        auVar26._0_8_ = uVar16;
        auVar20 = a64_TBL(ZEXT816(0),auVar26,auVar20);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar16;
        auVar21 = a64_TBL(ZEXT816(0),auVar8,auVar11);
        uVar19 = uVar16 ^ (uVar16 ^ (uVar16 | 0x2020202020202020)) &
                          CONCAT17(-(auVar20._12_4_ - 0x41U < 0x1a),
                                   CONCAT16(-(auVar20._8_4_ - 0x41U < 0x1a),
                                            CONCAT15(-(auVar20._4_4_ - 0x41U < 0x1a),
                                                     CONCAT14(-(auVar20._0_4_ - 0x41U < 0x1a),
                                                              CONCAT13(-(auVar21._12_4_ - 0x41U <
                                                                        0x1a),CONCAT12(-(auVar21.
                                                  _8_4_ - 0x41U < 0x1a),
                                                  CONCAT11(-(auVar21._4_4_ - 0x41U < 0x1a),
                                                           -(auVar21._0_4_ - 0x41U < 0x1a))))))));
        *puVar15 = uVar19 ^ (uVar19 ^ 0x2f2f2f2f2f2f2f2f) &
                            CONCAT17(-((char)(uVar16 >> 0x38) == '\\'),
                                     CONCAT16(-((char)(uVar16 >> 0x30) == '\\'),
                                              CONCAT15(-((char)(uVar16 >> 0x28) == '\\'),
                                                       CONCAT14(-((char)(uVar16 >> 0x20) == '\\'),
                                                                CONCAT13(-((char)(uVar16 >> 0x18) ==
                                                                          '\\'),CONCAT12(-((char)(
                                                  uVar16 >> 0x10) == '\\'),
                                                  CONCAT11(-((char)(uVar16 >> 8) == '\\'),
                                                           -((char)uVar16 == '\\'))))))));
        puVar15 = puVar15 + 1;
      } while (lVar17 != 0);
      pauVar14 = (undefined1 (*) [16])(*pauVar3 + uVar18);
      if (uVar4 == uVar18) goto LAB_003504a4;
    }
LAB_00350474:
    do {
      bVar5 = (*pauVar14)[0];
      bVar1 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        bVar1 = bVar5;
      }
      bVar2 = 0x2f;
      if (bVar5 != 0x5c) {
        bVar2 = bVar1;
      }
      puVar9 = *pauVar14;
      (*pauVar14)[0] = bVar2;
      pauVar14 = (undefined1 (*) [16])(puVar9 + 1);
    } while ((undefined1 (*) [16])(puVar9 + 1) != (undefined1 (*) [16])(*pauVar3 + uVar4));
  }
LAB_003504a4:
  if (((DAT_009490f8 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_009490f8), iVar13 != 0)) {
    FUN_00350ce0();
    DAT_009490f0 = FUN_00350d60(&DAT_00949100);
    FUN_00850a04(&DAT_009490f8);
  }
  iVar13 = FUN_00826168(&local_40,0,6,DAT_009490f0);
  if (iVar13 == 0) {
    FUN_00825f70(&local_40,0,6);
  }
  if (((DAT_00949118 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_00949118), iVar13 != 0)) {
    FUN_00350dcc();
    DAT_00949110 = FUN_00350e5c(&DAT_009490e0);
    FUN_00850a04(&DAT_00949118);
  }
  iVar13 = FUN_00826168(&local_40,0,5,DAT_00949110);
  if (iVar13 == 0) {
    uVar4 = local_40 >> 1 & 0x7f;
    if ((local_40 & 1) != 0) {
      uVar4 = uStack_38;
    }
    if (9 < uVar4) {
      if (((DAT_00949130 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_00949130), iVar13 != 0)) {
        FUN_00350eb8();
        DAT_00949128 = FUN_00350f40(&DAT_009490d0);
        FUN_00850a04(&DAT_00949130);
      }
      iVar13 = FUN_00826168(&local_40,uVar4 - 4,4,DAT_00949128);
      if (iVar13 == 0) {
        bVar12 = true;
      }
      else {
        uVar4 = local_40 >> 1 & 0x7f;
        if ((local_40 & 1) != 0) {
          uVar4 = uStack_38;
        }
        if (((DAT_00949148 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_00949148), iVar13 != 0)) {
          FUN_00350f8c();
          DAT_00949140 = FUN_00350f40(&DAT_009490d8);
          FUN_00850a04(&DAT_00949148);
        }
        iVar13 = FUN_00826168(&local_40,uVar4 - 4,4,DAT_00949140);
        bVar12 = iVar13 == 0;
      }
      goto joined_r0x003505e0;
    }
  }
  bVar12 = false;
joined_r0x003505e0:
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if (*(long *)(lVar6 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar12;
}


/* ELF VA 0x00250758 | FUN_00350758 */

undefined * FUN_00350758(void)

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
  uStack_58 = 0x5242526bac1f6afc;
  local_60 = 0x5a42506ba71f63fc;
  uStack_48 = 0x64437e6a9e1e6dfc;
  uStack_50 = 0x6243556bab1fc317;
  uStack_38 = 0xdaaaf539733395;
  local_40 = 0x9253f0ec94f320d;
  uStack_31 = 0x83;
  uStack_30 = 0x93a2ff399daa77;
  uStack_78 = 0x6143576b9f1e53fd;
  local_80 = 0x6543576ba41f73fd;
  uStack_68 = 0x6643cf03c97533ad;
  uStack_70 = 0x82d3f0ac94e320d;
  if (((DAT_00948f90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948f90), iVar2 != 0)) {
    FUN_00350854(&DAT_00948f38,&local_80);
    __cxa_atexit(FUN_00350b1c,&DAT_00948f38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948f90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00948f38;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00250854 | FUN_00350854 */

void FUN_00350854(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00250b1c | FUN_00350b1c */

void FUN_00350b1c(undefined8 *param_1)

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


/* ELF VA 0x00250b38 | FUN_00350b38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00350b38(void)

{
  int iVar1;
  
  if (((DAT_00949010 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949010), iVar1 != 0)) {
    DAT_0094900e = 1;
    uRam0000000000948ff0 = 0xd5ee35f6b2e0c4bb;
    _DAT_00948fe8 = 0x24e835ddb3d5c515;
    uRam0000000000949000 = 0xac222d47a9e5;
    _DAT_00948ff8 = 0x4d8353b7d6b795e4;
    DAT_00949006._0_2_ = 0xaf09;
    DAT_00949006._2_6_ = 0xe52a2747477c;
    uRam0000000000948fb0 = 0x25ee3547dbb7aee5;
    _DAT_00948fa8 = 0x408351b7ddb789e5;
    uRam0000000000948fc0 = 0x7a8258b7d6b7a9e5;
    _DAT_00948fb8 = 0x4d8365b6dcb73580;
    uRam0000000000948fd0 = 0xb817c5d7b3dac515;
    _DAT_00948fc8 = 0x7a8264b6e1b69be4;
    uRam0000000000948fe0 = 0xcfe635e7b2d2c587;
    _DAT_00948fd8 = 0x25d334d2b3e6c418;
    __cxa_atexit(FUN_00350be4,&DAT_00948fa8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949010);
    return &DAT_00948fa8;
  }
  return &DAT_00948fa8;
}


/* ELF VA 0x00250be4 | FUN_00350be4 */

void FUN_00350be4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x5e) = 0;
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


/* ELF VA 0x00250c00 | FUN_00350c00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00350c00(void)

{
  int iVar1;
  
  if (((DAT_009490c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009490c8), iVar1 != 0)) {
    uRam0000000000949090 = 0x2e7d470b183e8338;
    _DAT_00949088 = 0x2f6855abe7318324;
    uRam00000000009490a0 = 0x2e4246ab795fee49;
    _DAT_00949098 = 0xdf4f460918378318;
    uRam00000000009490b0 = 0xe749;
    _DAT_009490a8 = 0xdf7855311931831b;
    uRam00000000009490ba = 0x53b741132a5b765f;
    _DAT_009490b2 = 0x7d12165a775f;
    uRam00000000009490b8 = 0xd048;
    DAT_009490c2 = 1;
    uRam0000000000949050 = 0x4313b73e19378324;
    _DAT_00949048 = 0x2f764736193a8325;
    uRam0000000000949060 = 0xdf7b47ab705fe649;
    _DAT_00949058 = 0x4413225b7d5fed49;
    uRam0000000000949070 = 0x46132f5b4f5ee349;
    _DAT_00949068 = 0x43132f5b745fe349;
    uRam0000000000949080 = 0x2f764702183a8319;
    _DAT_00949078 = 0x2e7c473b193883b9;
    uRam0000000000949030 = 0x4d13175a7c5fd248;
    _DAT_00949028 = 0xd28ed3ab795fce49;
    uRam0000000000949040 = 0x2f7b470b183083b9;
    _DAT_00949038 = 0x7a12275b495ee649;
    __cxa_atexit(FUN_00350cbc,&DAT_00949028,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009490c8);
    return &DAT_00949028;
  }
  return &DAT_00949028;
}


/* ELF VA 0x00250cbc | FUN_00350cbc */

void FUN_00350cbc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x92) = 0;
  *(undefined8 *)((long)param_1 + 0x8a) = 0;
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


/* ELF VA 0x00250ce0 | FUN_00350ce0 */

void FUN_00350ce0(void)

{
  int iVar1;
  
  if (((DAT_00949108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949108), iVar1 != 0)) {
    DAT_00949100 = 0x13f8ab660f7be73;
    __cxa_atexit(FUN_00350dbc,&DAT_00949100,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949108);
    return;
  }
  return;
}


/* ELF VA 0x00250d60 | FUN_00350d60 */

void FUN_00350d60(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xa5;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x3f;
    *param_1 = *param_1 ^ 0x59bd715;
  }
  return;
}


/* ELF VA 0x00250dbc | FUN_00350dbc */

void FUN_00350dbc(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00250dcc | FUN_00350dcc */

void FUN_00350dcc(void)

{
  int iVar1;
  
  if (((DAT_00949120 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949120), iVar1 != 0)) {
    DAT_009490e6 = 1;
    DAT_009490e0 = 0x7c365b3a;
    DAT_009490e4 = 0x77f4;
    __cxa_atexit(FUN_00350ea8,&DAT_009490e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949120);
    return;
  }
  return;
}


/* ELF VA 0x00250e5c | FUN_00350e5c */

void FUN_00350e5c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x77;
    *param_1 = *param_1 ^ 0x115f355b;
  }
  return;
}


/* ELF VA 0x00250ea8 | FUN_00350ea8 */

void FUN_00350ea8(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00250eb8 | FUN_00350eb8 */

void FUN_00350eb8(void)

{
  int iVar1;
  
  if (((DAT_00949138 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949138), iVar1 != 0)) {
    DAT_009490d0 = 0x6405446f;
    DAT_009490d4 = 0x111;
    __cxa_atexit(FUN_00350f7c,&DAT_009490d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949138);
    return;
  }
  return;
}


/* ELF VA 0x00250f40 | FUN_00350f40 */

void FUN_00350f40(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x11;
    *param_1 = *param_1 ^ 0xd6b2541;
  }
  return;
}


/* ELF VA 0x00250f7c | FUN_00350f7c */

void FUN_00350f7c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00250f8c | FUN_00350f8c */

void FUN_00350f8c(void)

{
  int iVar1;
  
  if (((DAT_00949150 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949150), iVar1 != 0)) {
    DAT_009490d8 = 0x7d0d4c6f;
    DAT_009490dc = 0x111;
    __cxa_atexit(FUN_00350f7c,&DAT_009490d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949150);
    return;
  }
  return;
}


/* ELF VA 0x00251014 | _INIT_12 */

void _INIT_12(void)

{
  FUN_00828ddc(&DAT_00949158);
  __cxa_atexit(FUN_00828ea4,&DAT_00949158,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00251058 | thunk_FUN_00351060 */

void thunk_FUN_00351060(void)

{
  FUN_00351060();
  return;
}


/* ELF VA 0x00251060 | FUN_00351060 */

void FUN_00351060(undefined4 *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  int iVar16;
  undefined8 uVar17;
  ulong uVar18;
  char *pcVar19;
  undefined1 *puVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar27 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar28 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar29 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar30 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar31 [12];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar32 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  undefined1 auStack_88 [64];
  long local_48;
  undefined1 auVar35 [16];
  undefined1 auVar39 [16];
  undefined1 auVar43 [16];
  undefined1 auVar47 [16];
  undefined1 auVar51 [16];
  undefined1 auVar55 [16];
  undefined1 auVar59 [16];
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((DAT_00949e88 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00949e88), iVar16 != 0)) {
    FUN_0035c4b0();
    FUN_002eec50(&DAT_0094acfa);
    DAT_00949e80 = &DAT_0094acfa;
    FUN_00850a04(&DAT_00949e88);
  }
  FUN_007b14c0(DAT_00949e80);
  if (((DAT_00949ea0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00949ea0), iVar16 != 0)) {
    FUN_0035c594();
    if (DAT_0094ae4e != '\0') {
      DAT_0094ae48 = DAT_0094ae48 ^ 0x3f;
      DAT_0094ae18 = DAT_0094ae18 ^ 0xabdd53d5df95413f;
      DAT_0094ae49 = DAT_0094ae49 ^ 0x41;
      DAT_0094ae10 = DAT_0094ae10 ^ 0xabdd53d5df95413f;
      DAT_0094ae4a = DAT_0094ae4a ^ 0x95;
      DAT_0094ae4b = DAT_0094ae4b ^ 0xdf;
      DAT_0094ae20 = DAT_0094ae20 ^ 0xabdd53d5df95413f;
      DAT_0094ae28 = DAT_0094ae28 ^ 0xabdd53d5df95413f;
      DAT_0094ae38 = DAT_0094ae38 ^ 0xabdd53d5df95413f;
      DAT_0094ae40 = DAT_0094ae40 ^ 0xabdd53d5df95413f;
      DAT_0094ae4c = DAT_0094ae4c ^ 0xd5;
      DAT_0094ae4e = '\0';
      DAT_0094ae4d = DAT_0094ae4d ^ 0x53;
      DAT_0094ae30 = DAT_0094ae30 ^ 0xabdd53d5df95413f;
    }
    DAT_00949e98 = &DAT_0094ae10;
    FUN_00850a04(&DAT_00949ea0);
  }
  FUN_00354044(auStack_88);
  uVar17 = FUN_0080d078();
  if (((DAT_00949eb8 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00949eb8), iVar16 != 0)) {
    FUN_0035c898();
    FUN_0035ca40(&DAT_0094ad21);
    DAT_00949eb0 = &DAT_0094ad21;
    FUN_00850a04(&DAT_00949eb8);
  }
  FUN_007b14c0(DAT_00949eb0,auStack_88);
  uVar18 = FUN_0080d1a0(uVar17,auStack_88);
  if ((uVar18 & 1) == 0) {
    if (((DAT_00949ed0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00949ed0), iVar16 != 0)) {
      FUN_0035ca84();
      FUN_0035cc94(&DAT_0094ad6a);
      DAT_00949ec8 = &DAT_0094ad6a;
      FUN_00850a04(&DAT_00949ed0);
    }
    FUN_007b14c0(DAT_00949ec8);
    FUN_0080d0bc(uVar17);
    FUN_00353d38(param_1);
  }
  else {
    if (((DAT_00949ee8 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00949ee8), iVar16 != 0)) {
      FUN_0035cccc();
      DAT_00949ee0 = FUN_0035cd4c(&DAT_00949ef0);
      FUN_00850a04(&DAT_00949ee8);
    }
    uVar15 = DAT_00949ee0;
    if (((DAT_00949f08 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00949f08), iVar16 != 0)) {
      FUN_0035cdb8();
      DAT_00949f00 = FUN_0035ce94(&DAT_0094aca3);
      FUN_00850a04(&DAT_00949f08);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_00949f00);
    *param_1 = uVar22;
    if (((DAT_00949f20 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00949f20), iVar16 != 0)) {
      FUN_0035cf58();
      DAT_00949f18 = FUN_0035cfd8(&DAT_00949f28);
      FUN_00850a04(&DAT_00949f20);
    }
    uVar15 = DAT_00949f18;
    if (((DAT_00949f40 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00949f40), iVar16 != 0)) {
      FUN_0035d048();
      DAT_00949f38 = FUN_0035d12c(&DAT_0094ace8);
      FUN_00850a04(&DAT_00949f40);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_00949f38);
    param_1[1] = uVar22;
    if (((DAT_00949f58 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00949f58), iVar16 != 0)) {
      FUN_0035d208();
      DAT_00949f50 = FUN_0035d288(&DAT_00949f60);
      FUN_00850a04(&DAT_00949f58);
    }
    uVar15 = DAT_00949f50;
    if (((DAT_00949f78 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_00949f78), (int)uVar21 != 0)) {
      FUN_0035d2f4(uVar21,uVar15);
      DAT_00949f70 = FUN_0035d378(&DAT_0094aa18);
      FUN_00850a04(&DAT_00949f78);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_00949f70);
    param_1[2] = uVar22;
    if (((DAT_00949f90 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00949f90), iVar16 != 0)) {
      FUN_0035d3d0();
      DAT_00949f88 = FUN_0035d450(&DAT_00949f98);
      FUN_00850a04(&DAT_00949f90);
    }
    uVar15 = DAT_00949f88;
    if (((DAT_00949fb0 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_00949fb0), (int)uVar21 != 0)) {
      FUN_0035d4b8(uVar21,uVar15);
      DAT_00949fa8 = FUN_0035d53c(&DAT_0094aa28);
      FUN_00850a04(&DAT_00949fb0);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_00949fa8);
    param_1[3] = uVar22;
    if (((DAT_00949fc8 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00949fc8), iVar16 != 0)) {
      FUN_0035d594();
      DAT_00949fc0 = FUN_0035d614(&DAT_00949fd0);
      FUN_00850a04(&DAT_00949fc8);
    }
    uVar15 = DAT_00949fc0;
    if (((DAT_00949fe8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_00949fe8), (int)uVar21 != 0)) {
      FUN_0035d680(uVar21,uVar15);
      DAT_00949fe0 = FUN_0035d700(&DAT_0094aaa8);
      FUN_00850a04(&DAT_00949fe8);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_00949fe0);
    param_1[4] = uVar22;
    if (((DAT_0094a000 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a000), iVar16 != 0)) {
      FUN_0035d768();
      DAT_00949ff8 = FUN_0035d7e8(&DAT_0094a008);
      FUN_00850a04(&DAT_0094a000);
    }
    uVar15 = DAT_00949ff8;
    if (((DAT_0094a020 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a020), (int)uVar21 != 0)) {
      FUN_0035d854(uVar21,uVar15);
      DAT_0094a018 = FUN_0035d8d4(&DAT_0094aab8);
      FUN_00850a04(&DAT_0094a020);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_0094a018);
    param_1[5] = uVar22;
    pcVar19 = (char *)FUN_00501da4();
    if (((DAT_0094a038 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a038), iVar16 != 0)) {
      FUN_0035d93c();
      DAT_0094a030 = FUN_0035d9c4(&DAT_00949364);
      FUN_00850a04(&DAT_0094a038);
    }
    uVar15 = DAT_0094a030;
    if (((DAT_0094a050 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a050), (int)uVar21 != 0)) {
      FUN_0035da14(uVar21,uVar15);
      DAT_0094a048 = FUN_0035da90(&DAT_0094a8b8);
      FUN_00850a04(&DAT_0094a050);
    }
    uVar22 = 0;
    if (*pcVar19 != '\0') {
      uVar22 = 0x3f800000;
    }
    fVar23 = (float)FUN_0080dc60(uVar22,0,uVar17,uVar15,DAT_0094a048);
    *pcVar19 = fVar23 != 0.0;
    if (((DAT_0094a068 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a068), iVar16 != 0)) {
      FUN_0035dac4();
      DAT_0094a060 = FUN_0035db4c(&DAT_0094936c);
      FUN_00850a04(&DAT_0094a068);
    }
    uVar15 = DAT_0094a060;
    if (((DAT_0094a080 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a080), iVar16 != 0)) {
      FUN_0035db9c();
      DAT_0094a078 = FUN_0035dc78(&DAT_0094acb4);
      FUN_00850a04(&DAT_0094a080);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_0094a078);
    *(undefined4 *)(pcVar19 + 4) = uVar22;
    if (((DAT_0094a098 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a098), iVar16 != 0)) {
      FUN_0035dd3c();
      DAT_0094a090 = FUN_0035ddc4(&DAT_00949374);
      FUN_00850a04(&DAT_0094a098);
    }
    uVar15 = DAT_0094a090;
    if (((DAT_0094a0b0 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a0b0), (int)uVar21 != 0)) {
      FUN_0035de10(uVar21,uVar15);
      DAT_0094a0a8 = FUN_0035de84(&DAT_0094abc0);
      FUN_00850a04(&DAT_0094a0b0);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_0094a0a8);
    *(undefined4 *)(pcVar19 + 8) = uVar22;
    if (((DAT_0094a0c8 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a0c8), iVar16 != 0)) {
      FUN_0035df04();
      DAT_0094a0c0 = FUN_0035df8c(&DAT_0094937c);
      FUN_00850a04(&DAT_0094a0c8);
    }
    uVar15 = DAT_0094a0c0;
    if (((DAT_0094a0e0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a0e0), iVar16 != 0)) {
      FUN_0035dfdc();
      DAT_0094a0d8 = FUN_0035e0b8(&DAT_0094acc5);
      FUN_00850a04(&DAT_0094a0e0);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_0094a0d8);
    *(undefined4 *)(pcVar19 + 0xc) = uVar22;
    if (((DAT_0094a0f8 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a0f8), iVar16 != 0)) {
      FUN_0035e17c();
      DAT_0094a0f0 = FUN_0035e204(&DAT_00949384);
      FUN_00850a04(&DAT_0094a0f8);
    }
    uVar15 = DAT_0094a0f0;
    if (((DAT_0094a110 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a110), (int)uVar21 != 0)) {
      FUN_0035e250(uVar21,uVar15);
      DAT_0094a108 = FUN_0035e2d4(&DAT_0094aa38);
      FUN_00850a04(&DAT_0094a110);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_0094a108);
    *(undefined4 *)(pcVar19 + 0x10) = uVar22;
    if (((DAT_0094a128 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a128), iVar16 != 0)) {
      FUN_0035e328();
      DAT_0094a120 = FUN_0035e3b0(&DAT_0094938c);
      FUN_00850a04(&DAT_0094a128);
    }
    uVar15 = DAT_0094a120;
    if (((DAT_0094a140 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a140), (int)uVar21 != 0)) {
      FUN_0035e400(uVar21,uVar15);
      DAT_0094a138 = FUN_0035e47c(&DAT_0094a8c8);
      FUN_00850a04(&DAT_0094a140);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_0094a138);
    *(undefined4 *)(pcVar19 + 0x14) = uVar22;
    if (((DAT_0094a158 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a158), iVar16 != 0)) {
      FUN_0035e4b0();
      DAT_0094a150 = FUN_0035e538(&DAT_00949394);
      FUN_00850a04(&DAT_0094a158);
    }
    uVar15 = DAT_0094a150;
    if (((DAT_0094a170 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a170), (int)uVar21 != 0)) {
      FUN_0035e588(uVar21,uVar15);
      DAT_0094a168 = FUN_0035e610(&DAT_0094aac8);
      FUN_00850a04(&DAT_0094a170);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_0094a168);
    *(undefined4 *)(pcVar19 + 0x18) = uVar22;
    if (((DAT_0094a190 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a190), iVar16 != 0)) {
      FUN_0035e678();
      DAT_0094a188 = FUN_0035e6f4(&DAT_0094939c);
      FUN_00850a04(&DAT_0094a190);
    }
    uVar15 = DAT_0094a188;
    if (((DAT_0094a1a8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a1a8), (int)uVar21 != 0)) {
      FUN_0035e740(uVar21,uVar15);
      DAT_0094a1a0 = FUN_0035e7c8(&DAT_0094aad8);
      FUN_00850a04(&DAT_0094a1a8);
    }
    uVar22 = 0;
    if (pcVar19[0x1c] != '\0') {
      uVar22 = 0x3f800000;
    }
    fVar23 = (float)FUN_0080dc60(uVar22,0,uVar17,uVar15,DAT_0094a1a0);
    pcVar19[0x1c] = fVar23 != 0.0;
    if (((DAT_0094a1c0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a1c0), iVar16 != 0)) {
      FUN_0035e82c();
      DAT_0094a1b8 = FUN_0035e8a8(&DAT_009493a4);
      FUN_00850a04(&DAT_0094a1c0);
    }
    uVar15 = DAT_0094a1b8;
    if (((DAT_0094a1d8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a1d8), (int)uVar21 != 0)) {
      FUN_0035e8f4(uVar21,uVar15);
      DAT_0094a1d0 = FUN_0035e978(&DAT_0094a8d8);
      FUN_00850a04(&DAT_0094a1d8);
    }
    fVar23 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x20) * 255.0,0,uVar17,uVar15,DAT_0094a1d0);
    if (((DAT_0094a1f0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a1f0), iVar16 != 0)) {
      FUN_0035e9ac();
      DAT_0094a1e8 = FUN_0035ea28(&DAT_009493ac);
      FUN_00850a04(&DAT_0094a1f0);
    }
    uVar15 = DAT_0094a1e8;
    if (((DAT_0094a208 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a208), (int)uVar21 != 0)) {
      FUN_0035ea78(uVar21,uVar15);
      DAT_0094a200 = FUN_0035eafc(&DAT_0094a8e8);
      FUN_00850a04(&DAT_0094a208);
    }
    auVar33 = FUN_0080dc60(*(float *)(pcVar19 + 0x24) * 255.0,0,uVar17,uVar15,DAT_0094a200);
    if (((DAT_0094a220 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a220), iVar16 != 0)) {
      FUN_0035eb30();
      DAT_0094a218 = FUN_0035ebac(&DAT_009493b4);
      FUN_00850a04(&DAT_0094a220);
    }
    uVar15 = DAT_0094a218;
    if (((DAT_0094a238 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a238), (int)uVar21 != 0)) {
      FUN_0035ebf8(uVar21,uVar15);
      DAT_0094a230 = FUN_0035ec7c(&DAT_0094a8f8);
      FUN_00850a04(&DAT_0094a238);
    }
    fVar24 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x28) * 255.0,0,uVar17,uVar15,DAT_0094a230);
    if (((DAT_0094a250 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a250), iVar16 != 0)) {
      FUN_0035ecb0();
      DAT_0094a248 = FUN_0035ed2c(&DAT_009493bc);
      FUN_00850a04(&DAT_0094a250);
    }
    uVar15 = DAT_0094a248;
    if (((DAT_0094a268 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a268), (int)uVar21 != 0)) {
      FUN_0035ed7c(uVar21,uVar15);
      DAT_0094a260 = FUN_0035ee00(&DAT_0094a908);
      FUN_00850a04(&DAT_0094a268);
    }
    fVar25 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x2c) * 255.0,0,uVar17,uVar15,DAT_0094a260);
    auVar34._8_4_ = 0x437f0000;
    auVar34._0_8_ = 0x437f0000437f0000;
    auVar34._12_4_ = 0x437f0000;
    iVar16 = -(uint)(255.0 < auVar33._0_4_);
    iVar62 = -(uint)(fVar23 < 0.0);
    iVar63 = -(uint)(auVar33._0_4_ < 0.0);
    iVar64 = -(uint)(fVar24 < 0.0);
    iVar65 = -(uint)(fVar25 < 0.0);
    auVar8[4] = auVar33[0];
    auVar8._0_4_ = fVar23;
    auVar8[5] = auVar33[1];
    auVar8[6] = auVar33[2];
    auVar8[7] = auVar33[3];
    auVar8._8_4_ = fVar24;
    auVar8._12_4_ = fVar25;
    auVar33[4] = (char)iVar16;
    auVar33._0_4_ = -(uint)(255.0 < fVar23);
    auVar33[5] = (char)((uint)iVar16 >> 8);
    auVar33[6] = (char)((uint)iVar16 >> 0x10);
    auVar33[7] = (char)((uint)iVar16 >> 0x18);
    auVar33._8_4_ = -(uint)(255.0 < fVar24);
    auVar33._12_4_ = -(uint)(255.0 < fVar25);
    auVar34 = auVar34 ^ (auVar34 ^ auVar8) & ~auVar33;
    fVar23 = (float)CONCAT13(auVar34[3] & ~(byte)((uint)iVar62 >> 0x18),
                             CONCAT12(auVar34[2] & ~(byte)((uint)iVar62 >> 0x10),
                                      CONCAT11(auVar34[1] & ~(byte)((uint)iVar62 >> 8),
                                               auVar34[0] & ~(byte)iVar62)));
    auVar26._0_8_ =
         CONCAT17(auVar34[7] & ~(byte)((uint)iVar63 >> 0x18),
                  CONCAT16(auVar34[6] & ~(byte)((uint)iVar63 >> 0x10),
                           CONCAT15(auVar34[5] & ~(byte)((uint)iVar63 >> 8),
                                    CONCAT14(auVar34[4] & ~(byte)iVar63,fVar23))));
    auVar26[8] = auVar34[8] & ~(byte)iVar64;
    auVar26[9] = auVar34[9] & ~(byte)((uint)iVar64 >> 8);
    auVar26[10] = auVar34[10] & ~(byte)((uint)iVar64 >> 0x10);
    auVar26[0xb] = auVar34[0xb] & ~(byte)((uint)iVar64 >> 0x18);
    auVar35[0xc] = auVar34[0xc] & ~(byte)iVar65;
    auVar35._0_12_ = auVar26;
    auVar35[0xd] = auVar34[0xd] & ~(byte)((uint)iVar65 >> 8);
    auVar35[0xe] = auVar34[0xe] & ~(byte)((uint)iVar65 >> 0x10);
    auVar35[0xf] = auVar34[0xf] & ~(byte)((uint)iVar65 >> 0x18);
    auVar36._0_4_ = (int)fVar23;
    auVar36._4_4_ = (int)(float)((ulong)auVar26._0_8_ >> 0x20);
    auVar36._8_4_ = (int)auVar26._8_4_;
    auVar36._12_4_ = (int)auVar35._12_4_;
    auVar33 = NEON_scvtf(auVar36,4);
    auVar37._0_8_ = CONCAT44(auVar33._4_4_ * 0.003921569,auVar33._0_4_ * 0.003921569);
    auVar37._8_4_ = auVar33._8_4_ * 0.003921569;
    auVar37._12_4_ = auVar33._12_4_ * 0.003921569;
    *(long *)(pcVar19 + 0x28) = auVar37._8_8_;
    *(undefined8 *)(pcVar19 + 0x20) = auVar37._0_8_;
    if (((DAT_0094a280 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a280), iVar16 != 0)) {
      FUN_0035ee34();
      DAT_0094a278 = FUN_0035eeb0(&DAT_009493c4);
      FUN_00850a04(&DAT_0094a280);
    }
    uVar15 = DAT_0094a278;
    if (((DAT_0094a298 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a298), (int)uVar21 != 0)) {
      FUN_0035ef00(uVar21,uVar15);
      DAT_0094a290 = FUN_0035eeb0(&DAT_009493cc);
      FUN_00850a04(&DAT_0094a298);
    }
    fVar23 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x30) * 255.0,0,uVar17,uVar15,DAT_0094a290);
    if (((DAT_0094a2b0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a2b0), iVar16 != 0)) {
      FUN_0035ef7c();
      DAT_0094a2a8 = FUN_0035eff8(&DAT_009493d4);
      FUN_00850a04(&DAT_0094a2b0);
    }
    uVar15 = DAT_0094a2a8;
    if (((DAT_0094a2c8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a2c8), (int)uVar21 != 0)) {
      FUN_0035f048(uVar21,uVar15);
      DAT_0094a2c0 = FUN_0035eff8(&DAT_009493dc);
      FUN_00850a04(&DAT_0094a2c8);
    }
    auVar33 = FUN_0080dc60(*(float *)(pcVar19 + 0x34) * 255.0,0,uVar17,uVar15,DAT_0094a2c0);
    if (((DAT_0094a2e0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a2e0), iVar16 != 0)) {
      FUN_0035f0c4();
      DAT_0094a2d8 = FUN_0035f140(&DAT_009493e4);
      FUN_00850a04(&DAT_0094a2e0);
    }
    uVar15 = DAT_0094a2d8;
    if (((DAT_0094a2f8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a2f8), (int)uVar21 != 0)) {
      FUN_0035f190(uVar21,uVar15);
      DAT_0094a2f0 = FUN_0035f140(&DAT_009493ec);
      FUN_00850a04(&DAT_0094a2f8);
    }
    fVar24 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x38) * 255.0,0,uVar17,uVar15,DAT_0094a2f0);
    if (((DAT_0094a310 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a310), iVar16 != 0)) {
      FUN_0035f20c();
      DAT_0094a308 = FUN_0035f288(&DAT_009493f4);
      FUN_00850a04(&DAT_0094a310);
    }
    uVar15 = DAT_0094a308;
    if (((DAT_0094a328 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a328), (int)uVar21 != 0)) {
      FUN_0035f2d8(uVar21,uVar15);
      DAT_0094a320 = FUN_0035f288(&DAT_009493fc);
      FUN_00850a04(&DAT_0094a328);
    }
    fVar25 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x3c) * 255.0,0,uVar17,uVar15,DAT_0094a320);
    auVar38._8_4_ = 0x437f0000;
    auVar38._0_8_ = 0x437f0000437f0000;
    auVar38._12_4_ = 0x437f0000;
    iVar16 = -(uint)(255.0 < auVar33._0_4_);
    iVar62 = -(uint)(fVar23 < 0.0);
    iVar63 = -(uint)(auVar33._0_4_ < 0.0);
    iVar64 = -(uint)(fVar24 < 0.0);
    iVar65 = -(uint)(fVar25 < 0.0);
    auVar9[4] = auVar33[0];
    auVar9._0_4_ = fVar23;
    auVar9[5] = auVar33[1];
    auVar9[6] = auVar33[2];
    auVar9[7] = auVar33[3];
    auVar9._8_4_ = fVar24;
    auVar9._12_4_ = fVar25;
    auVar2[4] = (char)iVar16;
    auVar2._0_4_ = -(uint)(255.0 < fVar23);
    auVar2[5] = (char)((uint)iVar16 >> 8);
    auVar2[6] = (char)((uint)iVar16 >> 0x10);
    auVar2[7] = (char)((uint)iVar16 >> 0x18);
    auVar2._8_4_ = -(uint)(255.0 < fVar24);
    auVar2._12_4_ = -(uint)(255.0 < fVar25);
    auVar38 = auVar38 ^ (auVar38 ^ auVar9) & ~auVar2;
    fVar23 = (float)CONCAT13(auVar38[3] & ~(byte)((uint)iVar62 >> 0x18),
                             CONCAT12(auVar38[2] & ~(byte)((uint)iVar62 >> 0x10),
                                      CONCAT11(auVar38[1] & ~(byte)((uint)iVar62 >> 8),
                                               auVar38[0] & ~(byte)iVar62)));
    auVar27._0_8_ =
         CONCAT17(auVar38[7] & ~(byte)((uint)iVar63 >> 0x18),
                  CONCAT16(auVar38[6] & ~(byte)((uint)iVar63 >> 0x10),
                           CONCAT15(auVar38[5] & ~(byte)((uint)iVar63 >> 8),
                                    CONCAT14(auVar38[4] & ~(byte)iVar63,fVar23))));
    auVar27[8] = auVar38[8] & ~(byte)iVar64;
    auVar27[9] = auVar38[9] & ~(byte)((uint)iVar64 >> 8);
    auVar27[10] = auVar38[10] & ~(byte)((uint)iVar64 >> 0x10);
    auVar27[0xb] = auVar38[0xb] & ~(byte)((uint)iVar64 >> 0x18);
    auVar39[0xc] = auVar38[0xc] & ~(byte)iVar65;
    auVar39._0_12_ = auVar27;
    auVar39[0xd] = auVar38[0xd] & ~(byte)((uint)iVar65 >> 8);
    auVar39[0xe] = auVar38[0xe] & ~(byte)((uint)iVar65 >> 0x10);
    auVar39[0xf] = auVar38[0xf] & ~(byte)((uint)iVar65 >> 0x18);
    auVar40._0_4_ = (int)fVar23;
    auVar40._4_4_ = (int)(float)((ulong)auVar27._0_8_ >> 0x20);
    auVar40._8_4_ = (int)auVar27._8_4_;
    auVar40._12_4_ = (int)auVar39._12_4_;
    auVar33 = NEON_scvtf(auVar40,4);
    auVar41._0_8_ = CONCAT44(auVar33._4_4_ * 0.003921569,auVar33._0_4_ * 0.003921569);
    auVar41._8_4_ = auVar33._8_4_ * 0.003921569;
    auVar41._12_4_ = auVar33._12_4_ * 0.003921569;
    *(long *)(pcVar19 + 0x38) = auVar41._8_8_;
    *(undefined8 *)(pcVar19 + 0x30) = auVar41._0_8_;
    if (((DAT_0094a340 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a340), iVar16 != 0)) {
      FUN_0035f354();
      DAT_0094a338 = FUN_0035f3d0(&DAT_00949404);
      FUN_00850a04(&DAT_0094a340);
    }
    uVar15 = DAT_0094a338;
    if (((DAT_0094a358 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a358), (int)uVar21 != 0)) {
      FUN_0035f41c(uVar21,uVar15);
      DAT_0094a350 = FUN_0035f498(&DAT_009491e4);
      FUN_00850a04(&DAT_0094a358);
    }
    fVar23 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x40) * 255.0,0,uVar17,uVar15,DAT_0094a350);
    if (((DAT_0094a370 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a370), iVar16 != 0)) {
      FUN_0035f4d4();
      DAT_0094a368 = FUN_0035f550(&DAT_0094940c);
      FUN_00850a04(&DAT_0094a370);
    }
    uVar15 = DAT_0094a368;
    if (((DAT_0094a388 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a388), (int)uVar21 != 0)) {
      FUN_0035f5a0(uVar21,uVar15);
      DAT_0094a380 = FUN_0035f61c(&DAT_009491ec);
      FUN_00850a04(&DAT_0094a388);
    }
    auVar33 = FUN_0080dc60(*(float *)(pcVar19 + 0x44) * 255.0,0,uVar17,uVar15,DAT_0094a380);
    if (((DAT_0094a3a0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a3a0), iVar16 != 0)) {
      FUN_0035f658();
      DAT_0094a398 = FUN_0035f6d4(&DAT_00949414);
      FUN_00850a04(&DAT_0094a3a0);
    }
    uVar15 = DAT_0094a398;
    if (((DAT_0094a3b8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a3b8), (int)uVar21 != 0)) {
      FUN_0035f724(uVar21,uVar15);
      DAT_0094a3b0 = FUN_0035f7a0(&DAT_009491f4);
      FUN_00850a04(&DAT_0094a3b8);
    }
    fVar24 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x48) * 255.0,0,uVar17,uVar15,DAT_0094a3b0);
    if (((DAT_0094a3d0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a3d0), iVar16 != 0)) {
      FUN_0035f7dc();
      DAT_0094a3c8 = FUN_0035f858(&DAT_0094941c);
      FUN_00850a04(&DAT_0094a3d0);
    }
    uVar15 = DAT_0094a3c8;
    if (((DAT_0094a3e8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a3e8), (int)uVar21 != 0)) {
      FUN_0035f8a4(uVar21,uVar15);
      DAT_0094a3e0 = FUN_0035f920(&DAT_009491fc);
      FUN_00850a04(&DAT_0094a3e8);
    }
    fVar25 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x4c) * 255.0,0,uVar17,uVar15,DAT_0094a3e0);
    auVar42._8_4_ = 0x437f0000;
    auVar42._0_8_ = 0x437f0000437f0000;
    auVar42._12_4_ = 0x437f0000;
    iVar16 = -(uint)(255.0 < auVar33._0_4_);
    iVar62 = -(uint)(fVar23 < 0.0);
    iVar63 = -(uint)(auVar33._0_4_ < 0.0);
    iVar64 = -(uint)(fVar24 < 0.0);
    iVar65 = -(uint)(fVar25 < 0.0);
    auVar10[4] = auVar33[0];
    auVar10._0_4_ = fVar23;
    auVar10[5] = auVar33[1];
    auVar10[6] = auVar33[2];
    auVar10[7] = auVar33[3];
    auVar10._8_4_ = fVar24;
    auVar10._12_4_ = fVar25;
    auVar3[4] = (char)iVar16;
    auVar3._0_4_ = -(uint)(255.0 < fVar23);
    auVar3[5] = (char)((uint)iVar16 >> 8);
    auVar3[6] = (char)((uint)iVar16 >> 0x10);
    auVar3[7] = (char)((uint)iVar16 >> 0x18);
    auVar3._8_4_ = -(uint)(255.0 < fVar24);
    auVar3._12_4_ = -(uint)(255.0 < fVar25);
    auVar42 = auVar42 ^ (auVar42 ^ auVar10) & ~auVar3;
    fVar23 = (float)CONCAT13(auVar42[3] & ~(byte)((uint)iVar62 >> 0x18),
                             CONCAT12(auVar42[2] & ~(byte)((uint)iVar62 >> 0x10),
                                      CONCAT11(auVar42[1] & ~(byte)((uint)iVar62 >> 8),
                                               auVar42[0] & ~(byte)iVar62)));
    auVar28._0_8_ =
         CONCAT17(auVar42[7] & ~(byte)((uint)iVar63 >> 0x18),
                  CONCAT16(auVar42[6] & ~(byte)((uint)iVar63 >> 0x10),
                           CONCAT15(auVar42[5] & ~(byte)((uint)iVar63 >> 8),
                                    CONCAT14(auVar42[4] & ~(byte)iVar63,fVar23))));
    auVar28[8] = auVar42[8] & ~(byte)iVar64;
    auVar28[9] = auVar42[9] & ~(byte)((uint)iVar64 >> 8);
    auVar28[10] = auVar42[10] & ~(byte)((uint)iVar64 >> 0x10);
    auVar28[0xb] = auVar42[0xb] & ~(byte)((uint)iVar64 >> 0x18);
    auVar43[0xc] = auVar42[0xc] & ~(byte)iVar65;
    auVar43._0_12_ = auVar28;
    auVar43[0xd] = auVar42[0xd] & ~(byte)((uint)iVar65 >> 8);
    auVar43[0xe] = auVar42[0xe] & ~(byte)((uint)iVar65 >> 0x10);
    auVar43[0xf] = auVar42[0xf] & ~(byte)((uint)iVar65 >> 0x18);
    auVar44._0_4_ = (int)fVar23;
    auVar44._4_4_ = (int)(float)((ulong)auVar28._0_8_ >> 0x20);
    auVar44._8_4_ = (int)auVar28._8_4_;
    auVar44._12_4_ = (int)auVar43._12_4_;
    auVar33 = NEON_scvtf(auVar44,4);
    auVar45._0_8_ = CONCAT44(auVar33._4_4_ * 0.003921569,auVar33._0_4_ * 0.003921569);
    auVar45._8_4_ = auVar33._8_4_ * 0.003921569;
    auVar45._12_4_ = auVar33._12_4_ * 0.003921569;
    *(long *)(pcVar19 + 0x48) = auVar45._8_8_;
    *(undefined8 *)(pcVar19 + 0x40) = auVar45._0_8_;
    if (((DAT_0094a400 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a400), iVar16 != 0)) {
      FUN_0035f95c();
      DAT_0094a3f8 = FUN_0035f9d8(&DAT_00949424);
      FUN_00850a04(&DAT_0094a400);
    }
    uVar15 = DAT_0094a3f8;
    if (((DAT_0094a418 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a418), (int)uVar21 != 0)) {
      FUN_0035fa24(uVar21,uVar15);
      DAT_0094a410 = FUN_0035faa0(&DAT_00949204);
      FUN_00850a04(&DAT_0094a418);
    }
    fVar23 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x50) * 255.0,0,uVar17,uVar15,DAT_0094a410);
    if (((DAT_0094a430 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a430), iVar16 != 0)) {
      FUN_0035fadc();
      DAT_0094a428 = FUN_0035fb58(&DAT_0094942c);
      FUN_00850a04(&DAT_0094a430);
    }
    uVar15 = DAT_0094a428;
    if (((DAT_0094a448 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a448), (int)uVar21 != 0)) {
      FUN_0035fba8(uVar21,uVar15);
      DAT_0094a440 = FUN_0035fc24(&DAT_0094920c);
      FUN_00850a04(&DAT_0094a448);
    }
    auVar33 = FUN_0080dc60(*(float *)(pcVar19 + 0x54) * 255.0,0,uVar17,uVar15,DAT_0094a440);
    if (((DAT_0094a460 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a460), iVar16 != 0)) {
      FUN_0035fc60();
      DAT_0094a458 = FUN_0035fcdc(&DAT_00949434);
      FUN_00850a04(&DAT_0094a460);
    }
    uVar15 = DAT_0094a458;
    if (((DAT_0094a478 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a478), (int)uVar21 != 0)) {
      FUN_0035fd2c(uVar21,uVar15);
      DAT_0094a470 = FUN_0035fda8(&DAT_00949214);
      FUN_00850a04(&DAT_0094a478);
    }
    fVar24 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x58) * 255.0,0,uVar17,uVar15,DAT_0094a470);
    if (((DAT_0094a490 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a490), iVar16 != 0)) {
      FUN_0035fde4();
      DAT_0094a488 = FUN_003057e4(&DAT_0094943c);
      FUN_00850a04(&DAT_0094a490);
    }
    uVar15 = DAT_0094a488;
    if (((DAT_0094a4a8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a4a8), (int)uVar21 != 0)) {
      FUN_0035fe60(uVar21,uVar15);
      DAT_0094a4a0 = FUN_0035fedc(&DAT_0094921c);
      FUN_00850a04(&DAT_0094a4a8);
    }
    fVar25 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x5c) * 255.0,0,uVar17,uVar15,DAT_0094a4a0);
    auVar46._8_4_ = 0x437f0000;
    auVar46._0_8_ = 0x437f0000437f0000;
    auVar46._12_4_ = 0x437f0000;
    iVar16 = -(uint)(255.0 < auVar33._0_4_);
    iVar62 = -(uint)(fVar23 < 0.0);
    iVar63 = -(uint)(auVar33._0_4_ < 0.0);
    iVar64 = -(uint)(fVar24 < 0.0);
    iVar65 = -(uint)(fVar25 < 0.0);
    auVar11[4] = auVar33[0];
    auVar11._0_4_ = fVar23;
    auVar11[5] = auVar33[1];
    auVar11[6] = auVar33[2];
    auVar11[7] = auVar33[3];
    auVar11._8_4_ = fVar24;
    auVar11._12_4_ = fVar25;
    auVar4[4] = (char)iVar16;
    auVar4._0_4_ = -(uint)(255.0 < fVar23);
    auVar4[5] = (char)((uint)iVar16 >> 8);
    auVar4[6] = (char)((uint)iVar16 >> 0x10);
    auVar4[7] = (char)((uint)iVar16 >> 0x18);
    auVar4._8_4_ = -(uint)(255.0 < fVar24);
    auVar4._12_4_ = -(uint)(255.0 < fVar25);
    auVar46 = auVar46 ^ (auVar46 ^ auVar11) & ~auVar4;
    fVar23 = (float)CONCAT13(auVar46[3] & ~(byte)((uint)iVar62 >> 0x18),
                             CONCAT12(auVar46[2] & ~(byte)((uint)iVar62 >> 0x10),
                                      CONCAT11(auVar46[1] & ~(byte)((uint)iVar62 >> 8),
                                               auVar46[0] & ~(byte)iVar62)));
    auVar29._0_8_ =
         CONCAT17(auVar46[7] & ~(byte)((uint)iVar63 >> 0x18),
                  CONCAT16(auVar46[6] & ~(byte)((uint)iVar63 >> 0x10),
                           CONCAT15(auVar46[5] & ~(byte)((uint)iVar63 >> 8),
                                    CONCAT14(auVar46[4] & ~(byte)iVar63,fVar23))));
    auVar29[8] = auVar46[8] & ~(byte)iVar64;
    auVar29[9] = auVar46[9] & ~(byte)((uint)iVar64 >> 8);
    auVar29[10] = auVar46[10] & ~(byte)((uint)iVar64 >> 0x10);
    auVar29[0xb] = auVar46[0xb] & ~(byte)((uint)iVar64 >> 0x18);
    auVar47[0xc] = auVar46[0xc] & ~(byte)iVar65;
    auVar47._0_12_ = auVar29;
    auVar47[0xd] = auVar46[0xd] & ~(byte)((uint)iVar65 >> 8);
    auVar47[0xe] = auVar46[0xe] & ~(byte)((uint)iVar65 >> 0x10);
    auVar47[0xf] = auVar46[0xf] & ~(byte)((uint)iVar65 >> 0x18);
    auVar48._0_4_ = (int)fVar23;
    auVar48._4_4_ = (int)(float)((ulong)auVar29._0_8_ >> 0x20);
    auVar48._8_4_ = (int)auVar29._8_4_;
    auVar48._12_4_ = (int)auVar47._12_4_;
    auVar33 = NEON_scvtf(auVar48,4);
    auVar49._0_8_ = CONCAT44(auVar33._4_4_ * 0.003921569,auVar33._0_4_ * 0.003921569);
    auVar49._8_4_ = auVar33._8_4_ * 0.003921569;
    auVar49._12_4_ = auVar33._12_4_ * 0.003921569;
    *(long *)(pcVar19 + 0x58) = auVar49._8_8_;
    *(undefined8 *)(pcVar19 + 0x50) = auVar49._0_8_;
    if (((DAT_0094a4c0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a4c0), iVar16 != 0)) {
      FUN_0035ff18();
      DAT_0094a4b8 = FUN_0035ff94(&DAT_00949444);
      FUN_00850a04(&DAT_0094a4c0);
    }
    uVar15 = DAT_0094a4b8;
    if (((DAT_0094a4d8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a4d8), (int)uVar21 != 0)) {
      FUN_0035ffe0(uVar21,uVar15);
      DAT_0094a4d0 = FUN_0036005c(&DAT_00949224);
      FUN_00850a04(&DAT_0094a4d8);
    }
    fVar23 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x60) * 255.0,0,uVar17,uVar15,DAT_0094a4d0);
    if (((DAT_0094a4f0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a4f0), iVar16 != 0)) {
      FUN_00360098();
      DAT_0094a4e8 = FUN_00360114(&DAT_0094944c);
      FUN_00850a04(&DAT_0094a4f0);
    }
    uVar15 = DAT_0094a4e8;
    if (((DAT_0094a508 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a508), (int)uVar21 != 0)) {
      FUN_00360164(uVar21,uVar15);
      DAT_0094a500 = FUN_003601e0(&DAT_0094922c);
      FUN_00850a04(&DAT_0094a508);
    }
    auVar33 = FUN_0080dc60(*(float *)(pcVar19 + 100) * 255.0,0,uVar17,uVar15,DAT_0094a500);
    if (((DAT_0094a520 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a520), iVar16 != 0)) {
      FUN_0036021c();
      DAT_0094a518 = FUN_00360298(&DAT_00949454);
      FUN_00850a04(&DAT_0094a520);
    }
    uVar15 = DAT_0094a518;
    if (((DAT_0094a538 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a538), (int)uVar21 != 0)) {
      FUN_003602e8(uVar21,uVar15);
      DAT_0094a530 = FUN_00360364(&DAT_00949234);
      FUN_00850a04(&DAT_0094a538);
    }
    fVar24 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x68) * 255.0,0,uVar17,uVar15,DAT_0094a530);
    if (((DAT_0094a550 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a550), iVar16 != 0)) {
      FUN_003603a0();
      DAT_0094a548 = FUN_0036041c(&DAT_0094945c);
      FUN_00850a04(&DAT_0094a550);
    }
    uVar15 = DAT_0094a548;
    if (((DAT_0094a568 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a568), (int)uVar21 != 0)) {
      FUN_00360468(uVar21,uVar15);
      DAT_0094a560 = FUN_003604e4(&DAT_0094923c);
      FUN_00850a04(&DAT_0094a568);
    }
    fVar25 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x6c) * 255.0,0,uVar17,uVar15,DAT_0094a560);
    auVar50._8_4_ = 0x437f0000;
    auVar50._0_8_ = 0x437f0000437f0000;
    auVar50._12_4_ = 0x437f0000;
    iVar16 = -(uint)(255.0 < auVar33._0_4_);
    iVar62 = -(uint)(fVar23 < 0.0);
    iVar63 = -(uint)(auVar33._0_4_ < 0.0);
    iVar64 = -(uint)(fVar24 < 0.0);
    iVar65 = -(uint)(fVar25 < 0.0);
    auVar12[4] = auVar33[0];
    auVar12._0_4_ = fVar23;
    auVar12[5] = auVar33[1];
    auVar12[6] = auVar33[2];
    auVar12[7] = auVar33[3];
    auVar12._8_4_ = fVar24;
    auVar12._12_4_ = fVar25;
    auVar5[4] = (char)iVar16;
    auVar5._0_4_ = -(uint)(255.0 < fVar23);
    auVar5[5] = (char)((uint)iVar16 >> 8);
    auVar5[6] = (char)((uint)iVar16 >> 0x10);
    auVar5[7] = (char)((uint)iVar16 >> 0x18);
    auVar5._8_4_ = -(uint)(255.0 < fVar24);
    auVar5._12_4_ = -(uint)(255.0 < fVar25);
    auVar50 = auVar50 ^ (auVar50 ^ auVar12) & ~auVar5;
    fVar23 = (float)CONCAT13(auVar50[3] & ~(byte)((uint)iVar62 >> 0x18),
                             CONCAT12(auVar50[2] & ~(byte)((uint)iVar62 >> 0x10),
                                      CONCAT11(auVar50[1] & ~(byte)((uint)iVar62 >> 8),
                                               auVar50[0] & ~(byte)iVar62)));
    auVar30._0_8_ =
         CONCAT17(auVar50[7] & ~(byte)((uint)iVar63 >> 0x18),
                  CONCAT16(auVar50[6] & ~(byte)((uint)iVar63 >> 0x10),
                           CONCAT15(auVar50[5] & ~(byte)((uint)iVar63 >> 8),
                                    CONCAT14(auVar50[4] & ~(byte)iVar63,fVar23))));
    auVar30[8] = auVar50[8] & ~(byte)iVar64;
    auVar30[9] = auVar50[9] & ~(byte)((uint)iVar64 >> 8);
    auVar30[10] = auVar50[10] & ~(byte)((uint)iVar64 >> 0x10);
    auVar30[0xb] = auVar50[0xb] & ~(byte)((uint)iVar64 >> 0x18);
    auVar51[0xc] = auVar50[0xc] & ~(byte)iVar65;
    auVar51._0_12_ = auVar30;
    auVar51[0xd] = auVar50[0xd] & ~(byte)((uint)iVar65 >> 8);
    auVar51[0xe] = auVar50[0xe] & ~(byte)((uint)iVar65 >> 0x10);
    auVar51[0xf] = auVar50[0xf] & ~(byte)((uint)iVar65 >> 0x18);
    auVar52._0_4_ = (int)fVar23;
    auVar52._4_4_ = (int)(float)((ulong)auVar30._0_8_ >> 0x20);
    auVar52._8_4_ = (int)auVar30._8_4_;
    auVar52._12_4_ = (int)auVar51._12_4_;
    auVar33 = NEON_scvtf(auVar52,4);
    auVar53._0_8_ = CONCAT44(auVar33._4_4_ * 0.003921569,auVar33._0_4_ * 0.003921569);
    auVar53._8_4_ = auVar33._8_4_ * 0.003921569;
    auVar53._12_4_ = auVar33._12_4_ * 0.003921569;
    *(long *)(pcVar19 + 0x68) = auVar53._8_8_;
    *(undefined8 *)(pcVar19 + 0x60) = auVar53._0_8_;
    if (((DAT_0094a580 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a580), iVar16 != 0)) {
      FUN_00360520();
      DAT_0094a578 = FUN_0036059c(&DAT_00949464);
      FUN_00850a04(&DAT_0094a580);
    }
    uVar15 = DAT_0094a578;
    if (((DAT_0094a598 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a598), (int)uVar21 != 0)) {
      FUN_003605ec(uVar21,uVar15);
      DAT_0094a590 = FUN_00305e10(&DAT_009494a4);
      FUN_00850a04(&DAT_0094a598);
    }
    fVar23 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x70) * 255.0,0,uVar17,uVar15,DAT_0094a590);
    if (((DAT_0094a5b0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a5b0), iVar16 != 0)) {
      FUN_00360670();
      DAT_0094a5a8 = FUN_00305ef8(&DAT_0094946c);
      FUN_00850a04(&DAT_0094a5b0);
    }
    uVar15 = DAT_0094a5a8;
    if (((DAT_0094a5c8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a5c8), (int)uVar21 != 0)) {
      FUN_003606ec(uVar21,uVar15);
      DAT_0094a5c0 = FUN_00360770(&DAT_009494ac);
      FUN_00850a04(&DAT_0094a5c8);
    }
    auVar33 = FUN_0080dc60(*(float *)(pcVar19 + 0x74) * 255.0,0,uVar17,uVar15,DAT_0094a5c0);
    if (((DAT_0094a5e0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a5e0), iVar16 != 0)) {
      FUN_003607cc();
      DAT_0094a5d8 = FUN_00360848(&DAT_00949474);
      FUN_00850a04(&DAT_0094a5e0);
    }
    uVar15 = DAT_0094a5d8;
    if (((DAT_0094a5f8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a5f8), (int)uVar21 != 0)) {
      FUN_00360898(uVar21,uVar15);
      DAT_0094a5f0 = FUN_0036091c(&DAT_009494b4);
      FUN_00850a04(&DAT_0094a5f8);
    }
    fVar24 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x78) * 255.0,0,uVar17,uVar15,DAT_0094a5f0);
    if (((DAT_0094a610 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a610), iVar16 != 0)) {
      FUN_0036097c();
      DAT_0094a608 = FUN_003609f8(&DAT_0094947c);
      FUN_00850a04(&DAT_0094a610);
    }
    uVar15 = DAT_0094a608;
    if (((DAT_0094a628 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a628), (int)uVar21 != 0)) {
      FUN_00360a48(uVar21,uVar15);
      DAT_0094a620 = FUN_00360acc(&DAT_009494bc);
      FUN_00850a04(&DAT_0094a628);
    }
    fVar25 = (float)FUN_0080dc60(*(float *)(pcVar19 + 0x7c) * 255.0,0,uVar17,uVar15,DAT_0094a620);
    auVar54._8_4_ = 0x437f0000;
    auVar54._0_8_ = 0x437f0000437f0000;
    auVar54._12_4_ = 0x437f0000;
    iVar16 = -(uint)(255.0 < auVar33._0_4_);
    iVar62 = -(uint)(fVar23 < 0.0);
    iVar63 = -(uint)(auVar33._0_4_ < 0.0);
    iVar64 = -(uint)(fVar24 < 0.0);
    iVar65 = -(uint)(fVar25 < 0.0);
    auVar13[4] = auVar33[0];
    auVar13._0_4_ = fVar23;
    auVar13[5] = auVar33[1];
    auVar13[6] = auVar33[2];
    auVar13[7] = auVar33[3];
    auVar13._8_4_ = fVar24;
    auVar13._12_4_ = fVar25;
    auVar6[4] = (char)iVar16;
    auVar6._0_4_ = -(uint)(255.0 < fVar23);
    auVar6[5] = (char)((uint)iVar16 >> 8);
    auVar6[6] = (char)((uint)iVar16 >> 0x10);
    auVar6[7] = (char)((uint)iVar16 >> 0x18);
    auVar6._8_4_ = -(uint)(255.0 < fVar24);
    auVar6._12_4_ = -(uint)(255.0 < fVar25);
    auVar54 = auVar54 ^ (auVar54 ^ auVar13) & ~auVar6;
    fVar23 = (float)CONCAT13(auVar54[3] & ~(byte)((uint)iVar62 >> 0x18),
                             CONCAT12(auVar54[2] & ~(byte)((uint)iVar62 >> 0x10),
                                      CONCAT11(auVar54[1] & ~(byte)((uint)iVar62 >> 8),
                                               auVar54[0] & ~(byte)iVar62)));
    auVar31._0_8_ =
         CONCAT17(auVar54[7] & ~(byte)((uint)iVar63 >> 0x18),
                  CONCAT16(auVar54[6] & ~(byte)((uint)iVar63 >> 0x10),
                           CONCAT15(auVar54[5] & ~(byte)((uint)iVar63 >> 8),
                                    CONCAT14(auVar54[4] & ~(byte)iVar63,fVar23))));
    auVar31[8] = auVar54[8] & ~(byte)iVar64;
    auVar31[9] = auVar54[9] & ~(byte)((uint)iVar64 >> 8);
    auVar31[10] = auVar54[10] & ~(byte)((uint)iVar64 >> 0x10);
    auVar31[0xb] = auVar54[0xb] & ~(byte)((uint)iVar64 >> 0x18);
    auVar55[0xc] = auVar54[0xc] & ~(byte)iVar65;
    auVar55._0_12_ = auVar31;
    auVar55[0xd] = auVar54[0xd] & ~(byte)((uint)iVar65 >> 8);
    auVar55[0xe] = auVar54[0xe] & ~(byte)((uint)iVar65 >> 0x10);
    auVar55[0xf] = auVar54[0xf] & ~(byte)((uint)iVar65 >> 0x18);
    auVar56._0_4_ = (int)fVar23;
    auVar56._4_4_ = (int)(float)((ulong)auVar31._0_8_ >> 0x20);
    auVar56._8_4_ = (int)auVar31._8_4_;
    auVar56._12_4_ = (int)auVar55._12_4_;
    auVar33 = NEON_scvtf(auVar56,4);
    auVar57._0_8_ = CONCAT44(auVar33._4_4_ * 0.003921569,auVar33._0_4_ * 0.003921569);
    auVar57._8_4_ = auVar33._8_4_ * 0.003921569;
    auVar57._12_4_ = auVar33._12_4_ * 0.003921569;
    *(long *)(pcVar19 + 0x78) = auVar57._8_8_;
    *(undefined8 *)(pcVar19 + 0x70) = auVar57._0_8_;
    puVar20 = (undefined1 *)FUN_004fa4d0();
    if (((DAT_0094a640 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a640), iVar16 != 0)) {
      FUN_00360b28();
      DAT_0094a638 = FUN_00360ba4(&DAT_0094abd0);
      FUN_00850a04(&DAT_0094a640);
    }
    uVar15 = DAT_0094a638;
    if (((DAT_0094a658 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a658), (int)uVar21 != 0)) {
      FUN_00360c24(uVar21,uVar15);
      DAT_0094a650 = FUN_00360ca8(&DAT_0094a918);
      FUN_00850a04(&DAT_0094a658);
    }
    iVar16 = FUN_0080db98(uVar17,uVar15,DAT_0094a650,*puVar20);
    *puVar20 = iVar16 != 0;
    if (((DAT_0094a670 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a670), iVar16 != 0)) {
      FUN_00360cdc();
      DAT_0094a668 = FUN_00360d58(&DAT_0094abe0);
      FUN_00850a04(&DAT_0094a670);
    }
    uVar15 = DAT_0094a668;
    if (((DAT_0094a688 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a688), (int)uVar21 != 0)) {
      FUN_00360ddc(uVar21,uVar15);
      DAT_0094a680 = FUN_00360e68(&DAT_0094aa48);
      FUN_00850a04(&DAT_0094a688);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_0094a680);
    *(undefined4 *)(puVar20 + 4) = uVar22;
    if (((DAT_0094a6a0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a6a0), iVar16 != 0)) {
      FUN_00360ec0();
      DAT_0094a698 = FUN_00360f3c(&DAT_0094abf0);
      FUN_00850a04(&DAT_0094a6a0);
    }
    uVar15 = DAT_0094a698;
    if (((DAT_0094a6b8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a6b8), (int)uVar21 != 0)) {
      FUN_00360fc0(uVar21,uVar15);
      DAT_0094a6b0 = FUN_00361044(&DAT_0094a928);
      FUN_00850a04(&DAT_0094a6b8);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_0094a6b0);
    *(undefined4 *)(puVar20 + 8) = uVar22;
    if (((DAT_0094a6d0 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a6d0), iVar16 != 0)) {
      FUN_00361078();
      DAT_0094a6c8 = FUN_003610f4(&DAT_0094ac00);
      FUN_00850a04(&DAT_0094a6d0);
    }
    uVar15 = DAT_0094a6c8;
    if (((DAT_0094a6e8 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a6e8), (int)uVar21 != 0)) {
      FUN_00361174(uVar21,uVar15);
      DAT_0094a6e0 = FUN_00361200(&DAT_0094aa58);
      FUN_00850a04(&DAT_0094a6e8);
    }
    uVar22 = FUN_0080dc60(uVar17,uVar15,DAT_0094a6e0);
    *(undefined4 *)(puVar20 + 0xc) = uVar22;
    if (((DAT_0094a700 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a700), iVar16 != 0)) {
      FUN_00361258();
      DAT_0094a6f8 = FUN_003612d4(&DAT_0094ac10);
      FUN_00850a04(&DAT_0094a700);
    }
    uVar15 = DAT_0094a6f8;
    if (((DAT_0094a718 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a718), (int)uVar21 != 0)) {
      FUN_00361358(uVar21,uVar15);
      DAT_0094a710 = FUN_003613d8(&DAT_0094a720);
      FUN_00850a04(&DAT_0094a718);
    }
    iVar16 = FUN_0080db98(uVar17,uVar15,DAT_0094a710,puVar20[0x20]);
    puVar20[0x20] = iVar16 != 0;
    if (((DAT_0094a738 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a738), iVar16 != 0)) {
      FUN_00361448();
      DAT_0094a730 = FUN_003614c4(&DAT_0094ac20);
      FUN_00850a04(&DAT_0094a738);
    }
    uVar15 = DAT_0094a730;
    if (((DAT_0094a750 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a750), (int)uVar21 != 0)) {
      FUN_00361544(uVar21,uVar15);
      DAT_0094a748 = FUN_003615d4(&DAT_0094aaf8);
      FUN_00850a04(&DAT_0094a750);
    }
    uVar22 = FUN_0080db98(uVar17,uVar15,DAT_0094a748,*(undefined4 *)(puVar20 + 0x24));
    *(undefined4 *)(puVar20 + 0x24) = uVar22;
    if (((DAT_0094a768 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a768), iVar16 != 0)) {
      FUN_00361628();
      DAT_0094a760 = FUN_003616a4(&DAT_0094ac30);
      FUN_00850a04(&DAT_0094a768);
    }
    uVar15 = DAT_0094a760;
    if (((DAT_0094a780 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a780), (int)uVar21 != 0)) {
      FUN_00361724(uVar21,uVar15);
      DAT_0094a778 = FUN_003617a8(&DAT_0094a988);
      FUN_00850a04(&DAT_0094a780);
    }
    fVar23 = (float)FUN_0080dc60(*(float *)(puVar20 + 0x10) * 255.0,0,uVar17,uVar15,DAT_0094a778);
    if (((DAT_0094a798 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a798), iVar16 != 0)) {
      FUN_003617ec();
      DAT_0094a790 = FUN_00361868(&DAT_0094ac40);
      FUN_00850a04(&DAT_0094a798);
    }
    uVar15 = DAT_0094a790;
    if (((DAT_0094a7b0 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a7b0), (int)uVar21 != 0)) {
      FUN_003618e8(uVar21,uVar15);
      DAT_0094a7a8 = FUN_0036196c(&DAT_0094a998);
      FUN_00850a04(&DAT_0094a7b0);
    }
    auVar33 = FUN_0080dc60(*(float *)(puVar20 + 0x14) * 255.0,0,uVar17,uVar15,DAT_0094a7a8);
    if (((DAT_0094a7c8 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a7c8), iVar16 != 0)) {
      FUN_003619b4();
      DAT_0094a7c0 = FUN_00361a30(&DAT_0094ac50);
      FUN_00850a04(&DAT_0094a7c8);
    }
    uVar15 = DAT_0094a7c0;
    if (((DAT_0094a7e0 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a7e0), (int)uVar21 != 0)) {
      FUN_00361ab4(uVar21,uVar15);
      DAT_0094a7d8 = FUN_00361b38(&DAT_0094a9a8);
      FUN_00850a04(&DAT_0094a7e0);
    }
    fVar24 = (float)FUN_0080dc60(*(float *)(puVar20 + 0x18) * 255.0,0,uVar17,uVar15,DAT_0094a7d8);
    if (((DAT_0094a7f8 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a7f8), iVar16 != 0)) {
      FUN_00361b7c();
      DAT_0094a7f0 = FUN_00361bf8(&DAT_0094ac60);
      FUN_00850a04(&DAT_0094a7f8);
    }
    uVar15 = DAT_0094a7f0;
    if (((DAT_0094a810 & 1) == 0) && (uVar21 = FUN_008508d4(&DAT_0094a810), (int)uVar21 != 0)) {
      FUN_00361c7c(uVar21,uVar15);
      DAT_0094a808 = FUN_00361d00(&DAT_0094a9b8);
      FUN_00850a04(&DAT_0094a810);
    }
    fVar25 = (float)FUN_0080dc60(*(float *)(puVar20 + 0x1c) * 255.0,0,uVar17,uVar15,DAT_0094a808);
    auVar58._8_4_ = 0x437f0000;
    auVar58._0_8_ = 0x437f0000437f0000;
    auVar58._12_4_ = 0x437f0000;
    iVar16 = -(uint)(255.0 < auVar33._0_4_);
    iVar62 = -(uint)(fVar23 < 0.0);
    iVar63 = -(uint)(auVar33._0_4_ < 0.0);
    iVar64 = -(uint)(fVar24 < 0.0);
    iVar65 = -(uint)(fVar25 < 0.0);
    auVar14[4] = auVar33[0];
    auVar14._0_4_ = fVar23;
    auVar14[5] = auVar33[1];
    auVar14[6] = auVar33[2];
    auVar14[7] = auVar33[3];
    auVar14._8_4_ = fVar24;
    auVar14._12_4_ = fVar25;
    auVar7[4] = (char)iVar16;
    auVar7._0_4_ = -(uint)(255.0 < fVar23);
    auVar7[5] = (char)((uint)iVar16 >> 8);
    auVar7[6] = (char)((uint)iVar16 >> 0x10);
    auVar7[7] = (char)((uint)iVar16 >> 0x18);
    auVar7._8_4_ = -(uint)(255.0 < fVar24);
    auVar7._12_4_ = -(uint)(255.0 < fVar25);
    auVar58 = auVar58 ^ (auVar58 ^ auVar14) & ~auVar7;
    fVar23 = (float)CONCAT13(auVar58[3] & ~(byte)((uint)iVar62 >> 0x18),
                             CONCAT12(auVar58[2] & ~(byte)((uint)iVar62 >> 0x10),
                                      CONCAT11(auVar58[1] & ~(byte)((uint)iVar62 >> 8),
                                               auVar58[0] & ~(byte)iVar62)));
    auVar32._0_8_ =
         CONCAT17(auVar58[7] & ~(byte)((uint)iVar63 >> 0x18),
                  CONCAT16(auVar58[6] & ~(byte)((uint)iVar63 >> 0x10),
                           CONCAT15(auVar58[5] & ~(byte)((uint)iVar63 >> 8),
                                    CONCAT14(auVar58[4] & ~(byte)iVar63,fVar23))));
    auVar32[8] = auVar58[8] & ~(byte)iVar64;
    auVar32[9] = auVar58[9] & ~(byte)((uint)iVar64 >> 8);
    auVar32[10] = auVar58[10] & ~(byte)((uint)iVar64 >> 0x10);
    auVar32[0xb] = auVar58[0xb] & ~(byte)((uint)iVar64 >> 0x18);
    auVar59[0xc] = auVar58[0xc] & ~(byte)iVar65;
    auVar59._0_12_ = auVar32;
    auVar59[0xd] = auVar58[0xd] & ~(byte)((uint)iVar65 >> 8);
    auVar59[0xe] = auVar58[0xe] & ~(byte)((uint)iVar65 >> 0x10);
    auVar59[0xf] = auVar58[0xf] & ~(byte)((uint)iVar65 >> 0x18);
    auVar60._0_4_ = (int)fVar23;
    auVar60._4_4_ = (int)(float)((ulong)auVar32._0_8_ >> 0x20);
    auVar60._8_4_ = (int)auVar32._8_4_;
    auVar60._12_4_ = (int)auVar59._12_4_;
    auVar33 = NEON_scvtf(auVar60,4);
    auVar61._0_8_ = CONCAT44(auVar33._4_4_ * 0.003921569,auVar33._0_4_ * 0.003921569);
    auVar61._8_4_ = auVar33._8_4_ * 0.003921569;
    auVar61._12_4_ = auVar33._12_4_ * 0.003921569;
    *(long *)(puVar20 + 0x18) = auVar61._8_8_;
    *(undefined8 *)(puVar20 + 0x10) = auVar61._0_8_;
    if (((DAT_0094a828 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_0094a828), iVar16 != 0)) {
      FUN_00361d48();
      FUN_00361ee4(&DAT_0094ad0d);
      DAT_0094a820 = &DAT_0094ad0d;
      FUN_00850a04(&DAT_0094a828);
    }
    FUN_007b14c0(DAT_0094a820);
    FUN_0080d0bc(uVar17);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00253d38 | FUN_00353d38 */

void FUN_00353d38(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  FILE *__s;
  char acStack_78 [64];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_009494d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009494d8), iVar2 != 0)) {
    FUN_00356948();
    if (DAT_0094adce != '\0') {
      DAT_0094adce = '\0';
      DAT_0094adc8 = DAT_0094adc8 ^ 0xf3;
      DAT_0094ad90 = DAT_0094ad90 ^ 0xf165653785232bf3;
      DAT_0094ad98 = DAT_0094ad98 ^ 0xf165653785232bf3;
      DAT_0094ada0 = DAT_0094ada0 ^ 0xf165653785232bf3;
      DAT_0094ada8 = DAT_0094ada8 ^ 0xf165653785232bf3;
      DAT_0094adc9 = DAT_0094adc9 ^ 0x2b;
      DAT_0094adca = DAT_0094adca ^ 0x23;
      DAT_0094adcb = DAT_0094adcb ^ 0x85;
      DAT_0094adb0 = DAT_0094adb0 ^ 0xf165653785232bf3;
      DAT_0094adb8 = DAT_0094adb8 ^ 0xf165653785232bf3;
      DAT_0094adc0 = DAT_0094adc0 ^ 0xf165653785232bf3;
      DAT_0094adcc = DAT_0094adcc ^ 0x37;
      DAT_0094adcd = DAT_0094adcd ^ 0x65;
    }
    DAT_009494d0 = &DAT_0094ad90;
    FUN_00850a04(&DAT_009494d8);
  }
  FUN_00354044(acStack_78);
  if (((DAT_009494f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009494f0), iVar2 != 0)) {
    FUN_00356c4c();
    if (DAT_00949182 != '\0') {
      DAT_00949182 = '\0';
      DAT_00949180._0_1_ = (byte)DAT_00949180 ^ 0xe5;
      DAT_00949180._1_1_ = DAT_00949180._1_1_ ^ 0x13;
    }
    DAT_009494e8 = (char *)&DAT_00949180;
    FUN_00850a04(&DAT_009494f0);
  }
  __s = fopen(acStack_78,DAT_009494e8);
  if (__s == (FILE *)0x0) {
    if (((DAT_00949508 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949508), iVar2 != 0)) {
      FUN_00356cdc();
      FUN_00356eac(&DAT_0094ad50);
      DAT_00949500 = &DAT_0094ad50;
      FUN_00850a04(&DAT_00949508);
    }
    FUN_007b14c0(DAT_00949500,acStack_78);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    if (((DAT_00949520 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949520), iVar2 != 0)) {
      FUN_00356ef8();
      DAT_00949518 = (void *)FUN_0030f6cc(&DAT_0094a938);
      FUN_00850a04(&DAT_00949520);
    }
    fwrite(DAT_00949518,1,6,__s);
    fclose(__s);
    FUN_003540e4(param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      FUN_00351060(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00254044 | FUN_00354044 */

void FUN_00354044(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,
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
  iVar2 = vsnprintf(param_1,0x40,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x002540e4 | FUN_003540e4 */

void FUN_003540e4(undefined4 *param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  char acStack_a8 [64];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (((DAT_00949538 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949538), iVar4 != 0)) {
    FUN_00356f74();
    if (DAT_0094ae0e != '\0') {
      DAT_0094ae08 = DAT_0094ae08 ^ 0x31;
      DAT_0094add0 = DAT_0094add0 ^ 0x7dbd49499df19131;
      DAT_0094add8 = DAT_0094add8 ^ 0x7dbd49499df19131;
      DAT_0094ade0 = DAT_0094ade0 ^ 0x7dbd49499df19131;
      DAT_0094ade8 = DAT_0094ade8 ^ 0x7dbd49499df19131;
      DAT_0094ae0e = '\0';
      DAT_0094ae09 = DAT_0094ae09 ^ 0x91;
      DAT_0094ae0a = DAT_0094ae0a ^ 0xf1;
      DAT_0094ae0b = DAT_0094ae0b ^ 0x9d;
      DAT_0094ae0c = DAT_0094ae0c ^ 0x49;
      DAT_0094adf0 = DAT_0094adf0 ^ 0x7dbd49499df19131;
      DAT_0094adf8 = DAT_0094adf8 ^ 0x7dbd49499df19131;
      DAT_0094ae00 = DAT_0094ae00 ^ 0x7dbd49499df19131;
      DAT_0094ae0d = DAT_0094ae0d ^ 0x49;
    }
    DAT_00949530 = &DAT_0094add0;
    FUN_00850a04(&DAT_00949538);
  }
  FUN_00354044(acStack_a8);
  iVar4 = remove(acStack_a8);
  uVar5 = FUN_0080d078(iVar4);
  if (((DAT_00949550 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949550), iVar4 != 0)) {
    FUN_00357278();
    DAT_00949548 = FUN_003572f8(&DAT_00949558);
    FUN_00850a04(&DAT_00949550);
  }
  uVar3 = DAT_00949548;
  if (((DAT_00949570 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949570), iVar4 != 0)) {
    FUN_00357368();
    DAT_00949568 = FUN_00357444(&DAT_0094ac70);
    FUN_00850a04(&DAT_00949570);
  }
  FUN_0080da64(*param_1,uVar5,uVar3,DAT_00949568);
  if (((DAT_00949588 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949588), iVar4 != 0)) {
    FUN_00357508();
    DAT_00949580 = FUN_00357588(&DAT_00949590);
    FUN_00850a04(&DAT_00949588);
  }
  uVar3 = DAT_00949580;
  if (((DAT_009495a8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009495a8), iVar4 != 0)) {
    FUN_003575f8();
    DAT_009495a0 = FUN_003576dc(&DAT_0094acd6);
    FUN_00850a04(&DAT_009495a8);
  }
  FUN_0080da64(param_1[1],uVar5,uVar3,DAT_009495a0);
  if (((DAT_009495c0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009495c0), iVar4 != 0)) {
    FUN_003577bc();
    DAT_009495b8 = FUN_0035783c(&DAT_009495c8);
    FUN_00850a04(&DAT_009495c0);
  }
  uVar3 = DAT_009495b8;
  if (((DAT_009495e0 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_009495e0), (int)uVar8 != 0)) {
    FUN_003578ac(uVar8,uVar3);
    DAT_009495d8 = FUN_00357930(&DAT_0094a9c8);
    FUN_00850a04(&DAT_009495e0);
  }
  FUN_0080da64(param_1[2],uVar5,uVar3,DAT_009495d8);
  if (((DAT_009495f8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009495f8), iVar4 != 0)) {
    FUN_00357988();
    DAT_009495f0 = FUN_00357a08(&DAT_00949600);
    FUN_00850a04(&DAT_009495f8);
  }
  uVar3 = DAT_009495f0;
  if (((DAT_00949618 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949618), (int)uVar8 != 0)) {
    FUN_00357a78(uVar8,uVar3);
    DAT_00949610 = FUN_00357afc(&DAT_0094a9d8);
    FUN_00850a04(&DAT_00949618);
  }
  FUN_0080da64(param_1[3],uVar5,uVar3,DAT_00949610);
  if (((DAT_00949630 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949630), iVar4 != 0)) {
    FUN_00357b50();
    DAT_00949628 = FUN_00357bd0(&DAT_00949638);
    FUN_00850a04(&DAT_00949630);
  }
  uVar3 = DAT_00949628;
  if (((DAT_00949650 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949650), (int)uVar8 != 0)) {
    FUN_00357c40(uVar8,uVar3);
    DAT_00949648 = FUN_00357cc0(&DAT_0094aa68);
    FUN_00850a04(&DAT_00949650);
  }
  FUN_0080da64(param_1[4],uVar5,uVar3,DAT_00949648);
  if (((DAT_00949668 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949668), iVar4 != 0)) {
    FUN_00357d28();
    DAT_00949660 = FUN_00357da8(&DAT_00949670);
    FUN_00850a04(&DAT_00949668);
  }
  uVar3 = DAT_00949660;
  if (((DAT_00949688 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949688), (int)uVar8 != 0)) {
    FUN_00357e10(uVar8,uVar3);
    DAT_00949680 = FUN_00357e90(&DAT_0094aa78);
    FUN_00850a04(&DAT_00949688);
  }
  FUN_0080da64(param_1[5],uVar5,uVar3,DAT_00949680);
  pcVar6 = (char *)FUN_00501da4();
  if (((DAT_009496a0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009496a0), iVar4 != 0)) {
    FUN_00357ef8();
    DAT_00949698 = FUN_00357f80(&DAT_00949244);
    FUN_00850a04(&DAT_009496a0);
  }
  uVar3 = DAT_00949698;
  if (((DAT_009496b8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_009496b8), (int)uVar8 != 0)) {
    FUN_00357fd0(uVar8,uVar3);
    DAT_009496b0 = FUN_0035804c(&DAT_0094a838);
    FUN_00850a04(&DAT_009496b8);
  }
  uVar2 = 0;
  if (*pcVar6 != '\0') {
    uVar2 = 0x3f800000;
  }
  FUN_0080da64(uVar2,uVar5,uVar3,DAT_009496b0);
  if (((DAT_009496d0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009496d0), iVar4 != 0)) {
    FUN_00358080();
    DAT_009496c8 = FUN_00358108(&DAT_0094924c);
    FUN_00850a04(&DAT_009496d0);
  }
  uVar3 = DAT_009496c8;
  if (((DAT_009496e8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009496e8), iVar4 != 0)) {
    FUN_00358154();
    DAT_009496e0 = FUN_00358230(&DAT_0094ac81);
    FUN_00850a04(&DAT_009496e8);
  }
  FUN_0080da64(*(undefined4 *)(pcVar6 + 4),uVar5,uVar3,DAT_009496e0);
  if (((DAT_00949700 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949700), iVar4 != 0)) {
    FUN_003582f4();
    DAT_009496f8 = FUN_0035837c(&DAT_00949254);
    FUN_00850a04(&DAT_00949700);
  }
  uVar3 = DAT_009496f8;
  if (((DAT_00949718 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949718), (int)uVar8 != 0)) {
    FUN_003583cc(uVar8,uVar3);
    DAT_00949710 = FUN_00358440(&DAT_0094ab10);
    FUN_00850a04(&DAT_00949718);
  }
  FUN_0080da64(*(undefined4 *)(pcVar6 + 8),uVar5,uVar3,DAT_00949710);
  if (((DAT_00949730 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949730), iVar4 != 0)) {
    FUN_003584c0();
    DAT_00949728 = FUN_00358548(&DAT_0094925c);
    FUN_00850a04(&DAT_00949730);
  }
  uVar3 = DAT_00949728;
  if (((DAT_00949748 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949748), iVar4 != 0)) {
    FUN_00358594();
    DAT_00949740 = FUN_00358670(&DAT_0094ac92);
    FUN_00850a04(&DAT_00949748);
  }
  FUN_0080da64(*(undefined4 *)(pcVar6 + 0xc),uVar5,uVar3,DAT_00949740);
  if (((DAT_00949760 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949760), iVar4 != 0)) {
    FUN_00358734();
    DAT_00949758 = FUN_003587bc(&DAT_00949264);
    FUN_00850a04(&DAT_00949760);
  }
  uVar3 = DAT_00949758;
  if (((DAT_00949778 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949778), (int)uVar8 != 0)) {
    FUN_0035880c(uVar8,uVar3);
    DAT_00949770 = FUN_00358890(&DAT_0094a9e8);
    FUN_00850a04(&DAT_00949778);
  }
  FUN_0080da64(*(undefined4 *)(pcVar6 + 0x10),uVar5,uVar3,DAT_00949770);
  if (((DAT_00949790 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949790), iVar4 != 0)) {
    FUN_003588e8();
    DAT_00949788 = FUN_00358970(&DAT_0094926c);
    FUN_00850a04(&DAT_00949790);
  }
  uVar3 = DAT_00949788;
  if (((DAT_009497a8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_009497a8), (int)uVar8 != 0)) {
    FUN_003589c0(uVar8,uVar3);
    DAT_009497a0 = FUN_00358a3c(&DAT_0094a848);
    FUN_00850a04(&DAT_009497a8);
  }
  FUN_0080da64(*(undefined4 *)(pcVar6 + 0x14),uVar5,uVar3,DAT_009497a0);
  if (((DAT_009497c0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009497c0), iVar4 != 0)) {
    FUN_00358a70();
    DAT_009497b8 = FUN_00358af8(&DAT_00949274);
    FUN_00850a04(&DAT_009497c0);
  }
  uVar3 = DAT_009497b8;
  if (((DAT_009497d8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_009497d8), (int)uVar8 != 0)) {
    FUN_00358b48(uVar8,uVar3);
    DAT_009497d0 = FUN_00358bc8(&DAT_0094aa88);
    FUN_00850a04(&DAT_009497d8);
  }
  FUN_0080da64(*(undefined4 *)(pcVar6 + 0x18),uVar5,uVar3,DAT_009497d0);
  if (((DAT_009497f0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009497f0), iVar4 != 0)) {
    FUN_00358c28();
    DAT_009497e8 = FUN_00358cb0(&DAT_0094927c);
    FUN_00850a04(&DAT_009497f0);
  }
  uVar3 = DAT_009497e8;
  if (((DAT_00949808 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949808), (int)uVar8 != 0)) {
    FUN_00358d00(uVar8,uVar3);
    DAT_00949800 = FUN_00358d80(&DAT_0094aa98);
    FUN_00850a04(&DAT_00949808);
  }
  uVar2 = 0;
  if (pcVar6[0x1c] != '\0') {
    uVar2 = 0x3f800000;
  }
  FUN_0080da64(uVar2,uVar5,uVar3,DAT_00949800);
  fVar9 = *(float *)(pcVar6 + 0x20);
  fVar12 = *(float *)(pcVar6 + 0x24);
  fVar11 = *(float *)(pcVar6 + 0x28);
  fVar10 = *(float *)(pcVar6 + 0x2c);
  if ((DAT_00949820 & 1) == 0) {
    iVar4 = FUN_008508d4(&DAT_00949820);
    if (iVar4 != 0) {
      FUN_00358de8();
      DAT_00949818 = FUN_00358e70(&DAT_00949284);
      FUN_00850a04(&DAT_00949820);
    }
  }
  uVar3 = DAT_00949818;
  if (((DAT_00949838 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949838), (int)uVar8 != 0)) {
    FUN_00358ec0(uVar8,uVar3);
    DAT_00949830 = FUN_00358f3c(&DAT_0094a858);
    FUN_00850a04(&DAT_00949838);
  }
  FUN_0080da64(fVar9 * 255.0,uVar5,uVar3,DAT_00949830);
  if (((DAT_00949850 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949850), iVar4 != 0)) {
    FUN_00358f70();
    DAT_00949848 = FUN_00358ff8(&DAT_0094928c);
    FUN_00850a04(&DAT_00949850);
  }
  uVar3 = DAT_00949848;
  if (((DAT_00949868 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949868), (int)uVar8 != 0)) {
    FUN_00359048(uVar8,uVar3);
    DAT_00949860 = FUN_003590c4(&DAT_0094a868);
    FUN_00850a04(&DAT_00949868);
  }
  FUN_0080da64(fVar12 * 255.0,uVar5,uVar3,DAT_00949860);
  if (((DAT_00949880 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949880), iVar4 != 0)) {
    FUN_003590f8();
    DAT_00949878 = FUN_00359180(&DAT_00949294);
    FUN_00850a04(&DAT_00949880);
  }
  uVar3 = DAT_00949878;
  if (((DAT_00949898 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949898), (int)uVar8 != 0)) {
    FUN_003591d0(uVar8,uVar3);
    DAT_00949890 = FUN_0035924c(&DAT_0094a878);
    FUN_00850a04(&DAT_00949898);
  }
  FUN_0080da64(fVar11 * 255.0,uVar5,uVar3,DAT_00949890);
  if (((DAT_009498b0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009498b0), iVar4 != 0)) {
    FUN_00359280();
    DAT_009498a8 = FUN_00359308(&DAT_0094929c);
    FUN_00850a04(&DAT_009498b0);
  }
  uVar3 = DAT_009498a8;
  if (((DAT_009498c8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_009498c8), (int)uVar8 != 0)) {
    FUN_00359354(uVar8,uVar3);
    DAT_009498c0 = FUN_003593d0(&DAT_0094a888);
    FUN_00850a04(&DAT_009498c8);
  }
  FUN_0080da64(fVar10 * 255.0,uVar5,uVar3,DAT_009498c0);
  fVar9 = *(float *)(pcVar6 + 0x30);
  fVar12 = *(float *)(pcVar6 + 0x34);
  fVar11 = *(float *)(pcVar6 + 0x38);
  fVar10 = *(float *)(pcVar6 + 0x3c);
  if ((DAT_009498e0 & 1) == 0) {
    iVar4 = FUN_008508d4(&DAT_009498e0);
    if (iVar4 != 0) {
      FUN_00359404();
      DAT_009498d8 = FUN_0035948c(&DAT_009492a4);
      FUN_00850a04(&DAT_009498e0);
    }
  }
  uVar3 = DAT_009498d8;
  if (((DAT_009498f8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_009498f8), (int)uVar8 != 0)) {
    FUN_003594dc(uVar8,uVar3);
    DAT_009498f0 = FUN_0035948c(&DAT_009492ac);
    FUN_00850a04(&DAT_009498f8);
  }
  FUN_0080da64(fVar9 * 255.0,uVar5,uVar3,DAT_009498f0);
  if (((DAT_00949910 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949910), iVar4 != 0)) {
    FUN_00359564();
    DAT_00949908 = FUN_003595ec(&DAT_009492b4);
    FUN_00850a04(&DAT_00949910);
  }
  uVar3 = DAT_00949908;
  if (((DAT_00949928 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949928), (int)uVar8 != 0)) {
    FUN_0035963c(uVar8,uVar3);
    DAT_00949920 = FUN_003595ec(&DAT_009492bc);
    FUN_00850a04(&DAT_00949928);
  }
  FUN_0080da64(fVar12 * 255.0,uVar5,uVar3,DAT_00949920);
  if (((DAT_00949940 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949940), iVar4 != 0)) {
    FUN_003596c4();
    DAT_00949938 = FUN_0035974c(&DAT_009492c4);
    FUN_00850a04(&DAT_00949940);
  }
  uVar3 = DAT_00949938;
  if (((DAT_00949958 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949958), (int)uVar8 != 0)) {
    FUN_0035979c(uVar8,uVar3);
    DAT_00949950 = FUN_0035974c(&DAT_009492cc);
    FUN_00850a04(&DAT_00949958);
  }
  FUN_0080da64(fVar11 * 255.0,uVar5,uVar3,DAT_00949950);
  if (((DAT_00949970 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949970), iVar4 != 0)) {
    FUN_00359824();
    DAT_00949968 = FUN_003598ac(&DAT_009492d4);
    FUN_00850a04(&DAT_00949970);
  }
  uVar3 = DAT_00949968;
  if (((DAT_00949988 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949988), (int)uVar8 != 0)) {
    FUN_003598fc(uVar8,uVar3);
    DAT_00949980 = FUN_003598ac(&DAT_009492dc);
    FUN_00850a04(&DAT_00949988);
  }
  FUN_0080da64(fVar10 * 255.0,uVar5,uVar3,DAT_00949980);
  fVar9 = *(float *)(pcVar6 + 0x40);
  fVar12 = *(float *)(pcVar6 + 0x44);
  fVar11 = *(float *)(pcVar6 + 0x48);
  fVar10 = *(float *)(pcVar6 + 0x4c);
  if ((DAT_009499a0 & 1) == 0) {
    iVar4 = FUN_008508d4(&DAT_009499a0);
    if (iVar4 != 0) {
      FUN_00359984();
      DAT_00949998 = FUN_00359a0c(&DAT_009492e4);
      FUN_00850a04(&DAT_009499a0);
    }
  }
  uVar3 = DAT_00949998;
  if (((DAT_009499b8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_009499b8), (int)uVar8 != 0)) {
    FUN_00359a5c(uVar8,uVar3);
    DAT_009499b0 = FUN_00359ae4(&DAT_00949184);
    FUN_00850a04(&DAT_009499b8);
  }
  FUN_0080da64(fVar9 * 255.0,uVar5,uVar3,DAT_009499b0);
  if (((DAT_009499d0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009499d0), iVar4 != 0)) {
    FUN_00359b20();
    DAT_009499c8 = FUN_00359ba8(&DAT_009492ec);
    FUN_00850a04(&DAT_009499d0);
  }
  uVar3 = DAT_009499c8;
  if (((DAT_009499e8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_009499e8), (int)uVar8 != 0)) {
    FUN_00359bf8(uVar8,uVar3);
    DAT_009499e0 = FUN_00359c80(&DAT_0094918c);
    FUN_00850a04(&DAT_009499e8);
  }
  FUN_0080da64(fVar12 * 255.0,uVar5,uVar3,DAT_009499e0);
  if (((DAT_00949a00 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949a00), iVar4 != 0)) {
    FUN_00359cbc();
    DAT_009499f8 = FUN_00359d44(&DAT_009492f4);
    FUN_00850a04(&DAT_00949a00);
  }
  uVar3 = DAT_009499f8;
  if (((DAT_00949a18 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949a18), (int)uVar8 != 0)) {
    FUN_00359d94(uVar8,uVar3);
    DAT_00949a10 = FUN_00359e1c(&DAT_00949194);
    FUN_00850a04(&DAT_00949a18);
  }
  FUN_0080da64(fVar11 * 255.0,uVar5,uVar3,DAT_00949a10);
  if (((DAT_00949a30 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949a30), iVar4 != 0)) {
    FUN_00359e58();
    DAT_00949a28 = FUN_00359ee0(&DAT_009492fc);
    FUN_00850a04(&DAT_00949a30);
  }
  uVar3 = DAT_00949a28;
  if (((DAT_00949a48 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949a48), (int)uVar8 != 0)) {
    FUN_00359f30(uVar8,uVar3);
    DAT_00949a40 = FUN_00359fb8(&DAT_0094919c);
    FUN_00850a04(&DAT_00949a48);
  }
  FUN_0080da64(fVar10 * 255.0,uVar5,uVar3,DAT_00949a40);
  fVar9 = *(float *)(pcVar6 + 0x50);
  fVar12 = *(float *)(pcVar6 + 0x54);
  fVar11 = *(float *)(pcVar6 + 0x58);
  fVar10 = *(float *)(pcVar6 + 0x5c);
  if ((DAT_00949a60 & 1) == 0) {
    iVar4 = FUN_008508d4(&DAT_00949a60);
    if (iVar4 != 0) {
      FUN_00359ff4();
      DAT_00949a58 = FUN_0035a07c(&DAT_00949304);
      FUN_00850a04(&DAT_00949a60);
    }
  }
  uVar3 = DAT_00949a58;
  if (((DAT_00949a78 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949a78), (int)uVar8 != 0)) {
    FUN_0035a0cc(uVar8,uVar3);
    DAT_00949a70 = FUN_0035a154(&DAT_009491a4);
    FUN_00850a04(&DAT_00949a78);
  }
  FUN_0080da64(fVar9 * 255.0,uVar5,uVar3,DAT_00949a70);
  if (((DAT_00949a90 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949a90), iVar4 != 0)) {
    FUN_0035a190();
    DAT_00949a88 = FUN_0035a218(&DAT_0094930c);
    FUN_00850a04(&DAT_00949a90);
  }
  uVar3 = DAT_00949a88;
  if (((DAT_00949aa8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949aa8), (int)uVar8 != 0)) {
    FUN_0035a268(uVar8,uVar3);
    DAT_00949aa0 = FUN_0035a2f0(&DAT_009491ac);
    FUN_00850a04(&DAT_00949aa8);
  }
  FUN_0080da64(fVar12 * 255.0,uVar5,uVar3,DAT_00949aa0);
  if (((DAT_00949ac0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949ac0), iVar4 != 0)) {
    FUN_0035a32c();
    DAT_00949ab8 = FUN_0035a3b4(&DAT_00949314);
    FUN_00850a04(&DAT_00949ac0);
  }
  uVar3 = DAT_00949ab8;
  if (((DAT_00949ad8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949ad8), (int)uVar8 != 0)) {
    FUN_0035a404(uVar8,uVar3);
    DAT_00949ad0 = FUN_0035a48c(&DAT_009491b4);
    FUN_00850a04(&DAT_00949ad8);
  }
  FUN_0080da64(fVar11 * 255.0,uVar5,uVar3,DAT_00949ad0);
  if (((DAT_00949af0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949af0), iVar4 != 0)) {
    FUN_0035a4c8();
    DAT_00949ae8 = FUN_0035a550(&DAT_0094931c);
    FUN_00850a04(&DAT_00949af0);
  }
  uVar3 = DAT_00949ae8;
  if (((DAT_00949b08 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949b08), (int)uVar8 != 0)) {
    FUN_0035a5a0(uVar8,uVar3);
    DAT_00949b00 = FUN_0035a628(&DAT_009491bc);
    FUN_00850a04(&DAT_00949b08);
  }
  FUN_0080da64(fVar10 * 255.0,uVar5,uVar3,DAT_00949b00);
  fVar9 = *(float *)(pcVar6 + 0x60);
  fVar12 = *(float *)(pcVar6 + 100);
  fVar11 = *(float *)(pcVar6 + 0x68);
  fVar10 = *(float *)(pcVar6 + 0x6c);
  if ((DAT_00949b20 & 1) == 0) {
    iVar4 = FUN_008508d4(&DAT_00949b20);
    if (iVar4 != 0) {
      FUN_0035a664();
      DAT_00949b18 = FUN_0035a6ec(&DAT_00949324);
      FUN_00850a04(&DAT_00949b20);
    }
  }
  uVar3 = DAT_00949b18;
  if (((DAT_00949b38 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949b38), (int)uVar8 != 0)) {
    FUN_0035a73c(uVar8,uVar3);
    DAT_00949b30 = FUN_0035a7c4(&DAT_009491c4);
    FUN_00850a04(&DAT_00949b38);
  }
  FUN_0080da64(fVar9 * 255.0,uVar5,uVar3,DAT_00949b30);
  if (((DAT_00949b50 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949b50), iVar4 != 0)) {
    FUN_0035a800();
    DAT_00949b48 = FUN_0035a888(&DAT_0094932c);
    FUN_00850a04(&DAT_00949b50);
  }
  uVar3 = DAT_00949b48;
  if (((DAT_00949b68 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949b68), (int)uVar8 != 0)) {
    FUN_0035a8d4(uVar8,uVar3);
    DAT_00949b60 = FUN_0035a95c(&DAT_009491cc);
    FUN_00850a04(&DAT_00949b68);
  }
  FUN_0080da64(fVar12 * 255.0,uVar5,uVar3,DAT_00949b60);
  if (((DAT_00949b80 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949b80), iVar4 != 0)) {
    FUN_0035a998();
    DAT_00949b78 = FUN_0035aa20(&DAT_00949334);
    FUN_00850a04(&DAT_00949b80);
  }
  uVar3 = DAT_00949b78;
  if (((DAT_00949b98 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949b98), (int)uVar8 != 0)) {
    FUN_0035aa6c(uVar8,uVar3);
    DAT_00949b90 = FUN_0035aaf4(&DAT_009491d4);
    FUN_00850a04(&DAT_00949b98);
  }
  FUN_0080da64(fVar11 * 255.0,uVar5,uVar3,DAT_00949b90);
  if (((DAT_00949bb0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949bb0), iVar4 != 0)) {
    FUN_0035ab30();
    DAT_00949ba8 = FUN_0035abb8(&DAT_0094933c);
    FUN_00850a04(&DAT_00949bb0);
  }
  uVar3 = DAT_00949ba8;
  if (((DAT_00949bc8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949bc8), (int)uVar8 != 0)) {
    FUN_0035ac08(uVar8,uVar3);
    DAT_00949bc0 = FUN_0035ac90(&DAT_009491dc);
    FUN_00850a04(&DAT_00949bc8);
  }
  FUN_0080da64(fVar10 * 255.0,uVar5,uVar3,DAT_00949bc0);
  fVar9 = *(float *)(pcVar6 + 0x70);
  fVar12 = *(float *)(pcVar6 + 0x74);
  fVar11 = *(float *)(pcVar6 + 0x78);
  fVar10 = *(float *)(pcVar6 + 0x7c);
  if ((DAT_00949be0 & 1) == 0) {
    iVar4 = FUN_008508d4(&DAT_00949be0);
    if (iVar4 != 0) {
      FUN_0035accc();
      DAT_00949bd8 = FUN_0035ad54(&DAT_00949344);
      FUN_00850a04(&DAT_00949be0);
    }
  }
  uVar3 = DAT_00949bd8;
  if (((DAT_00949bf8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949bf8), (int)uVar8 != 0)) {
    FUN_0035ada4(uVar8,uVar3);
    DAT_00949bf0 = FUN_0035ae34(&DAT_00949484);
    FUN_00850a04(&DAT_00949bf8);
  }
  FUN_0080da64(fVar9 * 255.0,uVar5,uVar3,DAT_00949bf0);
  if (((DAT_00949c10 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949c10), iVar4 != 0)) {
    FUN_0035ae94();
    DAT_00949c08 = FUN_0035af1c(&DAT_0094934c);
    FUN_00850a04(&DAT_00949c10);
  }
  uVar3 = DAT_00949c08;
  if (((DAT_00949c28 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949c28), (int)uVar8 != 0)) {
    FUN_0035af6c(uVar8,uVar3);
    DAT_00949c20 = FUN_0035affc(&DAT_0094948c);
    FUN_00850a04(&DAT_00949c28);
  }
  FUN_0080da64(fVar12 * 255.0,uVar5,uVar3,DAT_00949c20);
  if (((DAT_00949c40 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949c40), iVar4 != 0)) {
    FUN_0035b05c();
    DAT_00949c38 = FUN_0035b0e4(&DAT_00949354);
    FUN_00850a04(&DAT_00949c40);
  }
  uVar3 = DAT_00949c38;
  if (((DAT_00949c58 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949c58), (int)uVar8 != 0)) {
    FUN_0035b134(uVar8,uVar3);
    DAT_00949c50 = FUN_0035b1c4(&DAT_00949494);
    FUN_00850a04(&DAT_00949c58);
  }
  FUN_0080da64(fVar11 * 255.0,uVar5,uVar3,DAT_00949c50);
  if (((DAT_00949c70 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949c70), iVar4 != 0)) {
    FUN_0035b224();
    DAT_00949c68 = FUN_0035b2ac(&DAT_0094935c);
    FUN_00850a04(&DAT_00949c70);
  }
  uVar3 = DAT_00949c68;
  if (((DAT_00949c88 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949c88), (int)uVar8 != 0)) {
    FUN_0035b2fc(uVar8,uVar3);
    DAT_00949c80 = FUN_0035b38c(&DAT_0094949c);
    FUN_00850a04(&DAT_00949c88);
  }
  FUN_0080da64(fVar10 * 255.0,uVar5,uVar3,DAT_00949c80);
  puVar7 = (undefined1 *)FUN_004fa4d0();
  if (((DAT_00949ca0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949ca0), iVar4 != 0)) {
    FUN_0035b3e8();
    DAT_00949c98 = FUN_0035b45c(&DAT_0094ab20);
    FUN_00850a04(&DAT_00949ca0);
  }
  uVar3 = DAT_00949c98;
  if (((DAT_00949cb8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949cb8), (int)uVar8 != 0)) {
    FUN_0035b4dc(uVar8,uVar3);
    DAT_00949cb0 = FUN_0035b558(&DAT_0094a898);
    FUN_00850a04(&DAT_00949cb8);
  }
  FUN_0080d940(uVar5,uVar3,DAT_00949cb0,*puVar7);
  if (((DAT_00949cd0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949cd0), iVar4 != 0)) {
    FUN_0035b58c();
    DAT_00949cc8 = FUN_0035b600(&DAT_0094ab30);
    FUN_00850a04(&DAT_00949cd0);
  }
  uVar3 = DAT_00949cc8;
  if (((DAT_00949ce8 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949ce8), (int)uVar8 != 0)) {
    FUN_0035b680(uVar8,uVar3);
    DAT_00949ce0 = FUN_00310d3c(&DAT_0094a9f8);
    FUN_00850a04(&DAT_00949ce8);
  }
  FUN_0080da64(*(undefined4 *)(puVar7 + 4),uVar5,uVar3,DAT_00949ce0);
  if (((DAT_00949d00 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949d00), iVar4 != 0)) {
    FUN_0035b704();
    DAT_00949cf8 = FUN_0035b778(&DAT_0094ab40);
    FUN_00850a04(&DAT_00949d00);
  }
  uVar3 = DAT_00949cf8;
  if (((DAT_00949d18 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949d18), (int)uVar8 != 0)) {
    FUN_0035b7f8(uVar8,uVar3);
    DAT_00949d10 = FUN_0035b874(&DAT_0094a8a8);
    FUN_00850a04(&DAT_00949d18);
  }
  FUN_0080da64(*(undefined4 *)(puVar7 + 8),uVar5,uVar3,DAT_00949d10);
  if (((DAT_00949d30 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949d30), iVar4 != 0)) {
    FUN_0035b8a8();
    DAT_00949d28 = FUN_0035b91c(&DAT_0094ab50);
    FUN_00850a04(&DAT_00949d30);
  }
  uVar3 = DAT_00949d28;
  if (((DAT_00949d48 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949d48), (int)uVar8 != 0)) {
    FUN_0035b99c(uVar8,uVar3);
    DAT_00949d40 = FUN_00310e1c(&DAT_0094aa08);
    FUN_00850a04(&DAT_00949d48);
  }
  FUN_0080da64(*(undefined4 *)(puVar7 + 0xc),uVar5,uVar3,DAT_00949d40);
  if (((DAT_00949d60 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949d60), iVar4 != 0)) {
    FUN_0035ba20();
    DAT_00949d58 = FUN_0035ba94(&DAT_0094ab60);
    FUN_00850a04(&DAT_00949d60);
  }
  uVar3 = DAT_00949d58;
  if (((DAT_00949d78 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949d78), (int)uVar8 != 0)) {
    FUN_0035bb14(uVar8,uVar3);
    DAT_00949d70 = FUN_0035bb94(&DAT_00949d80);
    FUN_00850a04(&DAT_00949d78);
  }
  FUN_0080d940(uVar5,uVar3,DAT_00949d70,puVar7[0x20]);
  if (((DAT_00949d98 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949d98), iVar4 != 0)) {
    FUN_0035bc00();
    DAT_00949d90 = FUN_0035bc74(&DAT_0094ab70);
    FUN_00850a04(&DAT_00949d98);
  }
  uVar3 = DAT_00949d90;
  if (((DAT_00949db0 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949db0), (int)uVar8 != 0)) {
    FUN_0035bcf8(uVar8,uVar3);
    DAT_00949da8 = FUN_0035bd80(&DAT_0094aae8);
    FUN_00850a04(&DAT_00949db0);
  }
  FUN_0080d940(uVar5,uVar3,DAT_00949da8,*(undefined4 *)(puVar7 + 0x24));
  fVar9 = *(float *)(puVar7 + 0x10);
  fVar12 = *(float *)(puVar7 + 0x14);
  fVar11 = *(float *)(puVar7 + 0x18);
  fVar10 = *(float *)(puVar7 + 0x1c);
  if ((DAT_00949dc8 & 1) == 0) {
    iVar4 = FUN_008508d4(&DAT_00949dc8);
    if (iVar4 != 0) {
      FUN_0035bdd4();
      DAT_00949dc0 = FUN_0035be48(&DAT_0094ab80);
      FUN_00850a04(&DAT_00949dc8);
    }
  }
  uVar3 = DAT_00949dc0;
  if (((DAT_00949de0 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949de0), (int)uVar8 != 0)) {
    FUN_0035becc(uVar8,uVar3);
    DAT_00949dd8 = FUN_0035bf48(&DAT_0094a948);
    FUN_00850a04(&DAT_00949de0);
  }
  FUN_0080da64(fVar9 * 255.0,uVar5,uVar3,DAT_00949dd8);
  if (((DAT_00949df8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949df8), iVar4 != 0)) {
    FUN_0035bf90();
    DAT_00949df0 = FUN_0035c004(&DAT_0094ab90);
    FUN_00850a04(&DAT_00949df8);
  }
  uVar3 = DAT_00949df0;
  if (((DAT_00949e10 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949e10), (int)uVar8 != 0)) {
    FUN_0035c07c(uVar8,uVar3);
    DAT_00949e08 = FUN_0035c0f8(&DAT_0094a958);
    FUN_00850a04(&DAT_00949e10);
  }
  FUN_0080da64(fVar12 * 255.0,uVar5,uVar3,DAT_00949e08);
  if (((DAT_00949e28 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949e28), iVar4 != 0)) {
    FUN_0035c13c();
    DAT_00949e20 = FUN_0035c1b0(&DAT_0094aba0);
    FUN_00850a04(&DAT_00949e28);
  }
  uVar3 = DAT_00949e20;
  if (((DAT_00949e40 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949e40), (int)uVar8 != 0)) {
    FUN_0035c234(uVar8,uVar3);
    DAT_00949e38 = FUN_0035c2b0(&DAT_0094a968);
    FUN_00850a04(&DAT_00949e40);
  }
  FUN_0080da64(fVar11 * 255.0,uVar5,uVar3,DAT_00949e38);
  if (((DAT_00949e58 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00949e58), iVar4 != 0)) {
    FUN_0035c2f8();
    DAT_00949e50 = FUN_0035c36c(&DAT_0094abb0);
    FUN_00850a04(&DAT_00949e58);
  }
  uVar3 = DAT_00949e50;
  if (((DAT_00949e70 & 1) == 0) && (uVar8 = FUN_008508d4(&DAT_00949e70), (int)uVar8 != 0)) {
    FUN_0035c3ec(uVar8,uVar3);
    DAT_00949e68 = FUN_0035c468(&DAT_0094a978);
    FUN_00850a04(&DAT_00949e70);
  }
  FUN_0080da64(fVar10 * 255.0,uVar5,uVar3,DAT_00949e68);
  FUN_0080d6fc(uVar5,acStack_a8);
  FUN_0080d0bc(uVar5);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00256948 | FUN_00356948 */

void FUN_00356948(void)

{
  long lVar1;
  int iVar2;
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
  uStack_68 = 0x9411045bf04e4edc;
  local_70 = 0x94020445ea5758dc;
  uStack_58 = 0x90110453aa47429c;
  uStack_60 = 0x83010b76aa130497;
  uStack_48 = 0xa54aa534487;
  local_50 = 0xdf170719e84c48dc;
  uStack_3a = 0x655eeb4a05949803;
  uStack_42 = 0x970b;
  uStack_40 = 0xb58e60c4c9a;
  if (((DAT_009494e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009494e0), iVar2 != 0)) {
    FUN_00356a34(&DAT_0094ad90,&local_70);
    __cxa_atexit(FUN_00356c34,&DAT_0094ad90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009494e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00256a34 | FUN_00356a34 */

void FUN_00356a34(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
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
  return;
}


/* ELF VA 0x00256c34 | FUN_00356c34 */

void FUN_00356c34(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x36) = 0;
  *(undefined8 *)((long)param_1 + 0x2e) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00256c4c | FUN_00356c4c */

void FUN_00356c4c(void)

{
  int iVar1;
  
  if (((DAT_009494f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009494f8), iVar1 != 0)) {
    DAT_00949182 = 1;
    DAT_00949180 = 0x1392;
    __cxa_atexit(FUN_00356cd0,&DAT_00949180,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009494f8);
    return;
  }
  return;
}


/* ELF VA 0x00256cd0 | FUN_00356cd0 */

void FUN_00356cd0(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00256cdc | FUN_00356cdc */

void FUN_00356cdc(void)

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
  uStack_48 = 0xa9;
  local_50 = 0xbc8fc12ef1276c98;
  uStack_3f = 0xdbac8a957bf8206b;
  uStack_47 = 0xb0cc9524eb2868;
  uStack_40 = 0xb5;
  if (((DAT_00949510 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949510), iVar2 != 0)) {
    FUN_00356dc0(&DAT_0094ad50,&local_50);
    __cxa_atexit(FUN_00356e98,&DAT_0094ad50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949510);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00256dc0 | FUN_00356dc0 */

void FUN_00356dc0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00256e98 | FUN_00356e98 */

void FUN_00356e98(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00256eac | FUN_00356eac */

void FUN_00356eac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xdb;
    param_1[1] = param_1[1] ^ 0xdfafb5419f490ddb;
    *param_1 = *param_1 ^ 0xdfafb5419f490ddb;
    param_1[2] = param_1[2] ^ 0xdfafb5419f490ddb;
  }
  return;
}


/* ELF VA 0x00256ef8 | FUN_00356ef8 */

void FUN_00356ef8(void)

{
  int iVar1;
  
  if (((DAT_00949528 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949528), iVar1 != 0)) {
    DAT_0094a938 = 0x5a04ee53e754b606;
    DAT_0094a940 = 0x15d;
    __cxa_atexit(FUN_0030f704,&DAT_0094a938,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949528);
    return;
  }
  return;
}


/* ELF VA 0x00256f74 | FUN_00356f74 */

void FUN_00356f74(void)

{
  long lVar1;
  int iVar2;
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
  uStack_68 = 0x18c92825e89cf41e;
  local_70 = 0x18da283bf285e21e;
  uStack_58 = 0x1cc9282db295f85e;
  uStack_60 = 0xfd92708b2c1be55;
  uStack_48 = 0x262ab281fe45;
  local_50 = 0x53cf2b67f09ef21e;
  uStack_3a = 0x4920f398bf5614db;
  uStack_42 = 0x1bd3;
  uStack_40 = 0x2726fedef658;
  if (((DAT_00949540 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949540), iVar2 != 0)) {
    FUN_00357060(&DAT_0094add0,&local_70);
    __cxa_atexit(FUN_00357260,&DAT_0094add0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949540);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00257060 | FUN_00357060 */

void FUN_00357060(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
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
  return;
}


/* ELF VA 0x00257260 | FUN_00357260 */

void FUN_00357260(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x36) = 0;
  *(undefined8 *)((long)param_1 + 0x2e) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00257278 | FUN_00357278 */

void FUN_00357278(void)

{
  int iVar1;
  
  if (((DAT_00949560 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949560), iVar1 != 0)) {
    DAT_00949558 = 0x173ca24dba76412;
    __cxa_atexit(FUN_00357358,&DAT_00949558,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949560);
    return;
  }
  return;
}


/* ELF VA 0x002572f8 | FUN_003572f8 */

void FUN_003572f8(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xad;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x73;
    *param_1 = *param_1 ^ 0xbdc90b71;
  }
  return;
}


/* ELF VA 0x00257358 | FUN_00357358 */

void FUN_00357358(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00257368 | FUN_00357368 */

void FUN_00357368(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x831bd929d49e7910;
  local_40 = 0xc11bd921dcac4317;
  if (((DAT_00949578 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949578), iVar2 != 0)) {
    FUN_0035746c(&DAT_0094ac70,&local_40);
    __cxa_atexit(FUN_003574fc,&DAT_0094ac70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949578);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00257444 | FUN_00357444 */

void FUN_00357444(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x8373ad4dbdc90b71;
    *param_1 = *param_1 ^ 0x8373ad4dbdc90b71;
  }
  return;
}


/* ELF VA 0x0025746c | FUN_0035746c */

void FUN_0035746c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002574fc | FUN_003574fc */

void FUN_003574fc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00257508 | FUN_00357508 */

void FUN_00357508(void)

{
  int iVar1;
  
  if (((DAT_00949598 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949598), iVar1 != 0)) {
    DAT_00949590 = 0x1594c28a3239454;
    __cxa_atexit(FUN_003575e8,&DAT_00949590,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949598);
    return;
  }
  return;
}


/* ELF VA 0x00257588 | FUN_00357588 */

void FUN_00357588(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x41;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x2b;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x59;
    *param_1 = *param_1 ^ 0xc54dfb37;
  }
  return;
}


/* ELF VA 0x002575e8 | FUN_003575e8 */

void FUN_003575e8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002575f8 | FUN_003575f8 */

void FUN_003575f8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7d314c28a0058956;
  local_40 = 0x4b315f2da428b351;
  local_30 = 0x37;
  if (((DAT_009495b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009495b0), iVar2 != 0)) {
    FUN_00357714(&DAT_0094acd6,&local_40);
    __cxa_atexit(FUN_003577ac,&DAT_0094acd6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009495b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002576dc | FUN_003576dc */

void FUN_003576dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x37;
    param_1[1] = param_1[1] ^ 0x9592b41c54dfb37;
    *param_1 = *param_1 ^ 0x9592b41c54dfb37;
  }
  return;
}


/* ELF VA 0x00257714 | FUN_00357714 */

void FUN_00357714(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002577ac | FUN_003577ac */

void FUN_003577ac(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002577bc | FUN_003577bc */

void FUN_003577bc(void)

{
  int iVar1;
  
  if (((DAT_009495d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009495d0), iVar1 != 0)) {
    DAT_009495c8 = 0x129c0266d4104a8;
    __cxa_atexit(FUN_0035789c,&DAT_009495c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009495d0);
    return;
  }
  return;
}


/* ELF VA 0x0025783c | FUN_0035783c */

void FUN_0035783c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4f;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xa7;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x29;
    *param_1 = *param_1 ^ 0xb2f6bcb;
  }
  return;
}


/* ELF VA 0x0025789c | FUN_0035789c */

void FUN_0035789c(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002578ac | FUN_003578ac */

void FUN_003578ac(void)

{
  int iVar1;
  
  if (((DAT_009495e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009495e8), iVar1 != 0)) {
    DAT_0094a9d2 = 1;
    DAT_0094a9c8 = 0xc246f73b6a4728ad;
    DAT_0094a9d0 = 0x6b93;
    __cxa_atexit(FUN_00357978,&DAT_0094a9c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009495e8);
    return;
  }
  return;
}


/* ELF VA 0x00257930 | FUN_00357930 */

void FUN_00357930(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6b;
    *param_1 = *param_1 ^ 0xb129a74f0b2f6bcb;
  }
  return;
}


/* ELF VA 0x00257978 | FUN_00357978 */

void FUN_00357978(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00257988 | FUN_00357988 */

void FUN_00357988(void)

{
  int iVar1;
  
  if (((DAT_00949608 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949608), iVar1 != 0)) {
    DAT_00949600 = 0x14b4adad3cdd02e;
    __cxa_atexit(FUN_00357a68,&DAT_00949600,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949608);
    return;
  }
  return;
}


/* ELF VA 0x00257a08 | FUN_00357a08 */

void FUN_00357a08(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb3;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x2d;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x4b;
    *param_1 = *param_1 ^ 0xb5a3bf4d;
  }
  return;
}


/* ELF VA 0x00257a68 | FUN_00357a68 */

void FUN_00357a68(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00257a78 | FUN_00357a78 */

void FUN_00357a78(void)

{
  int iVar1;
  
  if (((DAT_00949620 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949620), iVar1 != 0)) {
    DAT_0094a9e2 = 1;
    DAT_0094a9d8 = 0xba247dc7d4cbfc2b;
    DAT_0094a9e0 = 0xbf14;
    __cxa_atexit(FUN_00357b40,&DAT_0094a9d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949620);
    return;
  }
  return;
}


/* ELF VA 0x00257afc | FUN_00357afc */

void FUN_00357afc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbf;
    *param_1 = *param_1 ^ 0xc94b2db3b5a3bf4d;
  }
  return;
}


/* ELF VA 0x00257b40 | FUN_00357b40 */

void FUN_00357b40(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00257b50 | FUN_00357b50 */

void FUN_00357b50(void)

{
  int iVar1;
  
  if (((DAT_00949640 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949640), iVar1 != 0)) {
    DAT_00949638 = 0x16b4cfe79e3fc02;
    __cxa_atexit(FUN_00357c30,&DAT_00949638,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949640);
    return;
  }
  return;
}


/* ELF VA 0x00257bd0 | FUN_00357bd0 */

void FUN_00357bd0(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x97;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x2b;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x6b;
    *param_1 = *param_1 ^ 0x1f8d9361;
  }
  return;
}


/* ELF VA 0x00257c30 | FUN_00357c30 */

void FUN_00357c30(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00257c40 | FUN_00357c40 */

void FUN_00357c40(void)

{
  int iVar1;
  
  if (((DAT_00949658 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949658), iVar1 != 0)) {
    DAT_0094aa68 = 0x750278e37ee5d007;
    DAT_0094aa70 = 0x18dcb04;
    __cxa_atexit(FUN_00357d18,&DAT_0094aa68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949658);
    return;
  }
  return;
}


/* ELF VA 0x00257cc0 | FUN_00357cc0 */

void FUN_00357cc0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x61;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x93;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x8d;
    *param_1 = *param_1 ^ 0xf6b2b971f8d9361;
  }
  return;
}


/* ELF VA 0x00257d18 | FUN_00357d18 */

void FUN_00357d18(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00257d28 | FUN_00357d28 */

void FUN_00357d28(void)

{
  int iVar1;
  
  if (((DAT_00949678 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949678), iVar1 != 0)) {
    DAT_00949670 = 0x1c158dae9857854;
    __cxa_atexit(FUN_00357e00,&DAT_00949670,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949678);
    return;
  }
  return;
}


/* ELF VA 0x00257da8 | FUN_00357da8 */

void FUN_00357da8(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb3;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x3f;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xc1;
    *param_1 = *param_1 ^ 0x8feb1737;
  }
  return;
}


/* ELF VA 0x00257e00 | FUN_00357e00 */

void FUN_00357e00(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00257e10 | FUN_00357e10 */

void FUN_00357e10(void)

{
  int iVar1;
  
  if (((DAT_00949690 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949690), iVar1 != 0)) {
    DAT_0094aa78 = 0x37a86cc7ee835451;
    DAT_0094aa80 = 0x1eb4e52;
    __cxa_atexit(FUN_00357ee8,&DAT_0094aa78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949690);
    return;
  }
  return;
}


/* ELF VA 0x00257e90 | FUN_00357e90 */

void FUN_00357e90(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x17;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xeb;
    *param_1 = *param_1 ^ 0x4dc13fb38feb1737;
  }
  return;
}


/* ELF VA 0x00257ee8 | FUN_00357ee8 */

void FUN_00357ee8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00257ef8 | FUN_00357ef8 */

void FUN_00357ef8(void)

{
  int iVar1;
  
  if (((DAT_009496a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009496a8), iVar1 != 0)) {
    DAT_00949244 = 0xc606229f;
    DAT_00949248 = 0x13b;
    __cxa_atexit(FUN_00357fc0,&DAT_00949244,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009496a8);
    return;
  }
  return;
}


/* ELF VA 0x00257f80 | FUN_00357f80 */

void FUN_00357f80(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3b;
    *param_1 = *param_1 ^ 0xb56143eb;
  }
  return;
}


/* ELF VA 0x00257fc0 | FUN_00357fc0 */

void FUN_00357fc0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00257fd0 | FUN_00357fd0 */

void FUN_00357fd0(void)

{
  int iVar1;
  
  if (((DAT_009496c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009496c0), iVar1 != 0)) {
    DAT_0094a840 = 1;
    DAT_0094a838 = 0x1f415457d7002d8e;
    __cxa_atexit(FUN_00358074,&DAT_0094a838,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009496c0);
    return;
  }
  return;
}


/* ELF VA 0x0025804c | FUN_0035804c */

void FUN_0035804c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1f25313bb56143eb;
  }
  return;
}


/* ELF VA 0x00258074 | FUN_00358074 */

void FUN_00358074(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00258080 | FUN_00358080 */

void FUN_00358080(void)

{
  int iVar1;
  
  if (((DAT_009496d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009496d8), iVar1 != 0)) {
    DAT_0094924c = 0x601cae1b;
    DAT_00949250 = 0x1f9;
    __cxa_atexit(FUN_00358144,&DAT_0094924c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009496d8);
    return;
  }
  return;
}


/* ELF VA 0x00258108 | FUN_00358108 */

void FUN_00358108(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf9;
    *param_1 = *param_1 ^ 0x137bcf6f;
  }
  return;
}


/* ELF VA 0x00258144 | FUN_00358144 */

void FUN_00358144(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00258154 | FUN_00358154 */

void FUN_00358154(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4bc1fcb4631a881d;
  local_40 = 0x2aefe6ad7616ae01;
  if (((DAT_009496f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009496f0), iVar2 != 0)) {
    FUN_00358258(&DAT_0094ac81,&local_40);
    __cxa_atexit(FUN_003582e8,&DAT_0094ac81,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009496f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00258230 | FUN_00358230 */

void FUN_00358230(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x4bad89f9137bcf6f;
    *param_1 = *param_1 ^ 0x4bad89f9137bcf6f;
  }
  return;
}


/* ELF VA 0x00258258 | FUN_00358258 */

void FUN_00358258(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002582e8 | FUN_003582e8 */

void FUN_003582e8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x002582f4 | FUN_003582f4 */

void FUN_003582f4(void)

{
  int iVar1;
  
  if (((DAT_00949708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949708), iVar1 != 0)) {
    DAT_00949254 = 0xc6b4f40f;
    DAT_00949258 = 0x1b5;
    __cxa_atexit(FUN_003583bc,&DAT_00949254,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949708);
    return;
  }
  return;
}


/* ELF VA 0x0025837c | FUN_0035837c */

void FUN_0035837c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
    *param_1 = *param_1 ^ 0xb5d3957b;
  }
  return;
}


/* ELF VA 0x002583bc | FUN_003583bc */

void FUN_003583bc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002583cc | FUN_003583cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003583cc(void)

{
  int iVar1;
  
  if (((DAT_00949720 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949720), iVar1 != 0)) {
    uRam000000000094ab18 = 0x13dff81838cf31e;
    _DAT_0094ab10 = 0x7955bbd1dc84e513;
    __cxa_atexit(FUN_003584b0,&DAT_0094ab10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949720);
    return;
  }
  return;
}


/* ELF VA 0x00258440 | FUN_00358440 */

void FUN_00358440(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x3d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xcf;
    *param_1 = *param_1 ^ 0x2b3dcfb5b5d3957b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb5d3957b;
  }
  return;
}


/* ELF VA 0x002584b0 | FUN_003584b0 */

void FUN_003584b0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002584c0 | FUN_003584c0 */

void FUN_003584c0(void)

{
  int iVar1;
  
  if (((DAT_00949738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949738), iVar1 != 0)) {
    DAT_0094925c = 0x4ae03097;
    DAT_00949260 = 0x1e1;
    __cxa_atexit(FUN_00358584,&DAT_0094925c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949738);
    return;
  }
  return;
}


/* ELF VA 0x00258548 | FUN_00358548 */

void FUN_00358548(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe1;
    *param_1 = *param_1 ^ 0x398751e3;
  }
  return;
}


/* ELF VA 0x00258584 | FUN_00358584 */

void FUN_00358584(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00258594 | FUN_00358594 */

void FUN_00358594(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x91bd81d566e134b1;
  local_40 = 0xe5e5de885ccf218b;
  if (((DAT_00949750 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949750), iVar2 != 0)) {
    FUN_00358698(&DAT_0094ac92,&local_40);
    __cxa_atexit(FUN_00358728,&DAT_0094ac92,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949750);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00258670 | FUN_00358670 */

void FUN_00358670(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x918db9e1398751e3;
    *param_1 = *param_1 ^ 0x918db9e1398751e3;
  }
  return;
}


/* ELF VA 0x00258698 | FUN_00358698 */

void FUN_00358698(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00258728 | FUN_00358728 */

void FUN_00358728(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00258734 | FUN_00358734 */

void FUN_00358734(void)

{
  int iVar1;
  
  if (((DAT_00949768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949768), iVar1 != 0)) {
    DAT_00949264 = 0xc6beba69;
    DAT_00949268 = 0x1c9;
    __cxa_atexit(FUN_003587fc,&DAT_00949264,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949768);
    return;
  }
  return;
}


/* ELF VA 0x002587bc | FUN_003587bc */

void FUN_003587bc(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc9;
    *param_1 = *param_1 ^ 0xb5d9db1d;
  }
  return;
}


/* ELF VA 0x002587fc | FUN_003587fc */

void FUN_003587fc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025880c | FUN_0035880c */

void FUN_0035880c(void)

{
  int iVar1;
  
  if (((DAT_00949780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949780), iVar1 != 0)) {
    DAT_0094a9f2 = 1;
    DAT_0094a9e8 = 0xc3eec5a0d9adae72;
    DAT_0094a9f0 = 0xdb65;
    __cxa_atexit(FUN_003588d8,&DAT_0094a9e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949780);
    return;
  }
  return;
}


/* ELF VA 0x00258890 | FUN_00358890 */

void FUN_00358890(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdb;
    *param_1 = *param_1 ^ 0x938babc9b5d9db1d;
  }
  return;
}


/* ELF VA 0x002588d8 | FUN_003588d8 */

void FUN_003588d8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002588e8 | FUN_003588e8 */

void FUN_003588e8(void)

{
  int iVar1;
  
  if (((DAT_00949798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949798), iVar1 != 0)) {
    DAT_0094926c = 0x9a42107d;
    DAT_00949270 = 0x13b;
    __cxa_atexit(FUN_003589b0,&DAT_0094926c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949798);
    return;
  }
  return;
}


/* ELF VA 0x00258970 | FUN_00358970 */

void FUN_00358970(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3b;
    *param_1 = *param_1 ^ 0xe9257109;
  }
  return;
}


/* ELF VA 0x002589b0 | FUN_003589b0 */

void FUN_003589b0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002589c0 | FUN_003589c0 */

void FUN_003589c0(void)

{
  int iVar1;
  
  if (((DAT_009497b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009497b0), iVar1 != 0)) {
    DAT_0094a850 = 1;
    DAT_0094a848 = 0x33630f5f87501e7b;
    __cxa_atexit(FUN_00358a64,&DAT_0094a848,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009497b0);
    return;
  }
  return;
}


/* ELF VA 0x00258a3c | FUN_00358a3c */

void FUN_00358a3c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x331b5f3be9257109;
  }
  return;
}


/* ELF VA 0x00258a64 | FUN_00358a64 */

void FUN_00358a64(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00258a70 | FUN_00358a70 */

void FUN_00358a70(void)

{
  int iVar1;
  
  if (((DAT_009497c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009497c8), iVar1 != 0)) {
    DAT_00949274 = 0x9678c803;
    DAT_00949278 = 0x151;
    __cxa_atexit(FUN_00358b38,&DAT_00949274,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009497c8);
    return;
  }
  return;
}


/* ELF VA 0x00258af8 | FUN_00358af8 */

void FUN_00358af8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x51;
    *param_1 = *param_1 ^ 0xe51fa977;
  }
  return;
}


/* ELF VA 0x00258b38 | FUN_00358b38 */

void FUN_00358b38(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00258b48 | FUN_00358b48 */

void FUN_00358b48(void)

{
  int iVar1;
  
  if (((DAT_009497e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009497e0), iVar1 != 0)) {
    DAT_0094aa88 = 0x193e98238a72db16;
    DAT_0094aa90 = 0x11fd127;
    __cxa_atexit(FUN_00358c18,&DAT_0094aa88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009497e0);
    return;
  }
  return;
}


/* ELF VA 0x00258bc8 | FUN_00358bc8 */

void FUN_00358bc8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x77;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa9;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x1f;
    *param_1 = *param_1 ^ 0x695fdf51e51fa977;
  }
  return;
}


/* ELF VA 0x00258c18 | FUN_00358c18 */

void FUN_00358c18(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00258c28 | FUN_00358c28 */

void FUN_00358c28(void)

{
  int iVar1;
  
  if (((DAT_009497f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009497f8), iVar1 != 0)) {
    DAT_0094927c = 0x6a0a13;
    DAT_00949280 = 0x145;
    __cxa_atexit(FUN_00358cf0,&DAT_0094927c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009497f8);
    return;
  }
  return;
}


/* ELF VA 0x00258cb0 | FUN_00358cb0 */

void FUN_00358cb0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x45;
    *param_1 = *param_1 ^ 0x730d6b67;
  }
  return;
}


/* ELF VA 0x00258cf0 | FUN_00358cf0 */

void FUN_00358cf0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00258d00 | FUN_00358d00 */

void FUN_00358d00(void)

{
  int iVar1;
  
  if (((DAT_00949810 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949810), iVar1 != 0)) {
    DAT_0094aa98 = 0x2a3d90d04620314;
    DAT_0094aaa0 = 0x10d1f1f;
    __cxa_atexit(FUN_00358dd8,&DAT_0094aa98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949810);
    return;
  }
  return;
}


/* ELF VA 0x00258d80 | FUN_00358d80 */

void FUN_00358d80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x67;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6b;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xd;
    *param_1 = *param_1 ^ 0x67f7a945730d6b67;
  }
  return;
}


/* ELF VA 0x00258dd8 | FUN_00358dd8 */

void FUN_00358dd8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00258de8 | FUN_00358de8 */

void FUN_00358de8(void)

{
  int iVar1;
  
  if (((DAT_00949828 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949828), iVar1 != 0)) {
    DAT_00949284 = 0x56308073;
    DAT_00949288 = 0x12d;
    __cxa_atexit(FUN_00358eb0,&DAT_00949284,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949828);
    return;
  }
  return;
}


/* ELF VA 0x00258e70 | FUN_00358e70 */

void FUN_00358e70(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2d;
    *param_1 = *param_1 ^ 0x2557e107;
  }
  return;
}


/* ELF VA 0x00258eb0 | FUN_00358eb0 */

void FUN_00358eb0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00258ec0 | FUN_00358ec0 */

void FUN_00358ec0(void)

{
  int iVar1;
  
  if (((DAT_00949840 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949840), iVar1 != 0)) {
    DAT_0094a860 = 1;
    DAT_0094a858 = 0x13edad554003916f;
    __cxa_atexit(FUN_00358f64,&DAT_0094a858,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949840);
    return;
  }
  return;
}


/* ELF VA 0x00258f3c | FUN_00358f3c */

void FUN_00358f3c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x13bfd92d2557e107;
  }
  return;
}


/* ELF VA 0x00258f64 | FUN_00358f64 */

void FUN_00358f64(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00258f70 | FUN_00358f70 */

void FUN_00358f70(void)

{
  int iVar1;
  
  if (((DAT_00949858 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949858), iVar1 != 0)) {
    DAT_0094928c = 0x40644c81;
    DAT_00949290 = 0x113;
    __cxa_atexit(FUN_00359038,&DAT_0094928c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949858);
    return;
  }
  return;
}


/* ELF VA 0x00258ff8 | FUN_00358ff8 */

void FUN_00358ff8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x13;
    *param_1 = *param_1 ^ 0x33032df5;
  }
  return;
}


/* ELF VA 0x00259038 | FUN_00359038 */

void FUN_00359038(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00259048 | FUN_00359048 */

void FUN_00359048(void)

{
  int iVar1;
  
  if (((DAT_00949870 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949870), iVar1 != 0)) {
    DAT_0094a870 = 1;
    DAT_0094a868 = 0xf510fb6b56575d9d;
    __cxa_atexit(FUN_003590ec,&DAT_0094a868,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949870);
    return;
  }
  return;
}


/* ELF VA 0x002590c4 | FUN_003590c4 */

void FUN_003590c4(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xf5578f1333032df5;
  }
  return;
}


/* ELF VA 0x002590ec | FUN_003590ec */

void FUN_003590ec(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002590f8 | FUN_003590f8 */

void FUN_003590f8(void)

{
  int iVar1;
  
  if (((DAT_00949888 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949888), iVar1 != 0)) {
    DAT_00949294 = 0x983ebaa7;
    DAT_00949298 = 0x1eb;
    __cxa_atexit(FUN_003591c0,&DAT_00949294,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949888);
    return;
  }
  return;
}


/* ELF VA 0x00259180 | FUN_00359180 */

void FUN_00359180(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *param_1 = *param_1 ^ 0xeb59dbd3;
  }
  return;
}


/* ELF VA 0x002591c0 | FUN_003591c0 */

void FUN_003591c0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002591d0 | FUN_003591d0 */

void FUN_003591d0(void)

{
  int iVar1;
  
  if (((DAT_009498a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009498a0), iVar1 != 0)) {
    DAT_0094a880 = 1;
    DAT_0094a878 = 0x72b83938e0dabbb;
    __cxa_atexit(FUN_00359274,&DAT_0094a878,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009498a0);
    return;
  }
  return;
}


/* ELF VA 0x0025924c | FUN_0035924c */

void FUN_0035924c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x769f7ebeb59dbd3;
  }
  return;
}


/* ELF VA 0x00259274 | FUN_00359274 */

void FUN_00359274(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00259280 | FUN_00359280 */

void FUN_00359280(void)

{
  int iVar1;
  
  if (((DAT_009498b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009498b8), iVar1 != 0)) {
    DAT_0094929c = 0xda9a5471;
    DAT_009492a0 = 0x1cf;
    __cxa_atexit(FUN_00359344,&DAT_0094929c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009498b8);
    return;
  }
  return;
}


/* ELF VA 0x00259308 | FUN_00359308 */

void FUN_00359308(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcf;
    *param_1 = *param_1 ^ 0xa9fd3505;
  }
  return;
}


/* ELF VA 0x00259344 | FUN_00359344 */

void FUN_00359344(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00259354 | FUN_00359354 */

void FUN_00359354(void)

{
  int iVar1;
  
  if (((DAT_009498d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009498d0), iVar1 != 0)) {
    DAT_0094a890 = 1;
    DAT_0094a888 = 0x8124b5b7cca9456d;
    __cxa_atexit(FUN_003593f8,&DAT_0094a888,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009498d0);
    return;
  }
  return;
}


/* ELF VA 0x002593d0 | FUN_003593d0 */

void FUN_003593d0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x8165c1cfa9fd3505;
  }
  return;
}


/* ELF VA 0x002593f8 | FUN_003593f8 */

void FUN_003593f8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00259404 | FUN_00359404 */

void FUN_00359404(void)

{
  int iVar1;
  
  if (((DAT_009498e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009498e8), iVar1 != 0)) {
    DAT_009492a4 = 0xf64e0eab;
    DAT_009492a8 = 0x179;
    __cxa_atexit(FUN_003594cc,&DAT_009492a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009498e8);
    return;
  }
  return;
}


/* ELF VA 0x0025948c | FUN_0035948c */

void FUN_0035948c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x79;
    *param_1 = *param_1 ^ 0x85296fdf;
  }
  return;
}


/* ELF VA 0x002594cc | FUN_003594cc */

void FUN_003594cc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002594dc | FUN_003594dc */

void FUN_003594dc(void)

{
  int iVar1;
  
  if (((DAT_00949900 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949900), iVar1 != 0)) {
    DAT_009492ac = 0xd75b0bbd;
    DAT_009492b0 = 0x179;
    __cxa_atexit(FUN_003594cc,&DAT_009492ac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949900);
    return;
  }
  return;
}


/* ELF VA 0x00259564 | FUN_00359564 */

void FUN_00359564(void)

{
  int iVar1;
  
  if (((DAT_00949918 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949918), iVar1 != 0)) {
    DAT_009492b4 = 0x60426659;
    DAT_009492b8 = 0x185;
    __cxa_atexit(FUN_0035962c,&DAT_009492b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949918);
    return;
  }
  return;
}


/* ELF VA 0x002595ec | FUN_003595ec */

void FUN_003595ec(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x85;
    *param_1 = *param_1 ^ 0x1325072d;
  }
  return;
}


/* ELF VA 0x0025962c | FUN_0035962c */

void FUN_0035962c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025963c | FUN_0035963c */

void FUN_0035963c(void)

{
  int iVar1;
  
  if (((DAT_00949930 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949930), iVar1 != 0)) {
    DAT_009492bc = 0x5457634f;
    DAT_009492c0 = 0x185;
    __cxa_atexit(FUN_0035962c,&DAT_009492bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949930);
    return;
  }
  return;
}


/* ELF VA 0x002596c4 | FUN_003596c4 */

void FUN_003596c4(void)

{
  int iVar1;
  
  if (((DAT_00949948 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949948), iVar1 != 0)) {
    DAT_009492c4 = 0xa656541f;
    DAT_009492c8 = 0x15d;
    __cxa_atexit(FUN_0035978c,&DAT_009492c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949948);
    return;
  }
  return;
}


/* ELF VA 0x0025974c | FUN_0035974c */

void FUN_0035974c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *param_1 = *param_1 ^ 0xd531356b;
  }
  return;
}


/* ELF VA 0x0025978c | FUN_0035978c */

void FUN_0035978c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025979c | FUN_0035979c */

void FUN_0035979c(void)

{
  int iVar1;
  
  if (((DAT_00949960 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949960), iVar1 != 0)) {
    DAT_009492cc = 0x97435109;
    DAT_009492d0 = 0x15d;
    __cxa_atexit(FUN_0035978c,&DAT_009492cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949960);
    return;
  }
  return;
}


/* ELF VA 0x00259824 | FUN_00359824 */

void FUN_00359824(void)

{
  int iVar1;
  
  if (((DAT_00949978 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949978), iVar1 != 0)) {
    DAT_009492d4 = 0xc63298ef;
    DAT_009492d8 = 0x117;
    __cxa_atexit(FUN_003598ec,&DAT_009492d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949978);
    return;
  }
  return;
}


/* ELF VA 0x002598ac | FUN_003598ac */

void FUN_003598ac(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x17;
    *param_1 = *param_1 ^ 0xb555f99b;
  }
  return;
}


/* ELF VA 0x002598ec | FUN_003598ec */

void FUN_003598ec(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002598fc | FUN_003598fc */

void FUN_003598fc(void)

{
  int iVar1;
  
  if (((DAT_00949990 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949990), iVar1 != 0)) {
    DAT_009492dc = 0xf4279df9;
    DAT_009492e0 = 0x117;
    __cxa_atexit(FUN_003598ec,&DAT_009492dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949990);
    return;
  }
  return;
}


/* ELF VA 0x00259984 | FUN_00359984 */

void FUN_00359984(void)

{
  int iVar1;
  
  if (((DAT_009499a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009499a8), iVar1 != 0)) {
    DAT_009492e4 = 0x2cc69a97;
    DAT_009492e8 = 0x1b7;
    __cxa_atexit(FUN_00359a4c,&DAT_009492e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009499a8);
    return;
  }
  return;
}


/* ELF VA 0x00259a0c | FUN_00359a0c */

void FUN_00359a0c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb7;
    *param_1 = *param_1 ^ 0x5fa1fbe3;
  }
  return;
}


/* ELF VA 0x00259a4c | FUN_00359a4c */

void FUN_00359a4c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00259a5c | FUN_00359a5c */

void FUN_00359a5c(void)

{
  int iVar1;
  
  if (((DAT_009499c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009499c0), iVar1 != 0)) {
    DAT_00949188 = 1;
    DAT_00949184 = 0x5ff39c81;
    __cxa_atexit(FUN_00359b14,&DAT_00949184,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009499c0);
    return;
  }
  return;
}


/* ELF VA 0x00259ae4 | FUN_00359ae4 */

void FUN_00359ae4(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x5fa1fbe3;
  }
  return;
}


/* ELF VA 0x00259b14 | FUN_00359b14 */

void FUN_00359b14(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00259b20 | FUN_00359b20 */

void FUN_00359b20(void)

{
  int iVar1;
  
  if (((DAT_009499d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009499d8), iVar1 != 0)) {
    DAT_009492ec = 0x34ecdc7f;
    DAT_009492f0 = 0x1ad;
    __cxa_atexit(FUN_00359be8,&DAT_009492ec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009499d8);
    return;
  }
  return;
}


/* ELF VA 0x00259ba8 | FUN_00359ba8 */

void FUN_00359ba8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xad;
    *param_1 = *param_1 ^ 0x478bbd0b;
  }
  return;
}


/* ELF VA 0x00259be8 | FUN_00359be8 */

void FUN_00359be8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00259bf8 | FUN_00359bf8 */

void FUN_00359bf8(void)

{
  int iVar1;
  
  if (((DAT_009499f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009499f0), iVar1 != 0)) {
    DAT_00949190 = 1;
    DAT_0094918c = 0x47ccda69;
    __cxa_atexit(FUN_00359cb0,&DAT_0094918c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009499f0);
    return;
  }
  return;
}


/* ELF VA 0x00259c80 | FUN_00359c80 */

void FUN_00359c80(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x478bbd0b;
  }
  return;
}


/* ELF VA 0x00259cb0 | FUN_00359cb0 */

void FUN_00359cb0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00259cbc | FUN_00359cbc */

void FUN_00359cbc(void)

{
  int iVar1;
  
  if (((DAT_00949a08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949a08), iVar1 != 0)) {
    DAT_009492f4 = 0x4ed25e03;
    DAT_009492f8 = 0x1cb;
    __cxa_atexit(FUN_00359d84,&DAT_009492f4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949a08);
    return;
  }
  return;
}


/* ELF VA 0x00259d44 | FUN_00359d44 */

void FUN_00359d44(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcb;
    *param_1 = *param_1 ^ 0x3db53f77;
  }
  return;
}


/* ELF VA 0x00259d84 | FUN_00359d84 */

void FUN_00359d84(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00259d94 | FUN_00359d94 */

void FUN_00359d94(void)

{
  int iVar1;
  
  if (((DAT_00949a20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949a20), iVar1 != 0)) {
    DAT_00949198 = 1;
    DAT_00949194 = 0x3df75815;
    __cxa_atexit(FUN_00359e4c,&DAT_00949194,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949a20);
    return;
  }
  return;
}


/* ELF VA 0x00259e1c | FUN_00359e1c */

void FUN_00359e1c(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x3db53f77;
  }
  return;
}


/* ELF VA 0x00259e4c | FUN_00359e4c */

void FUN_00359e4c(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00259e58 | FUN_00359e58 */

void FUN_00359e58(void)

{
  int iVar1;
  
  if (((DAT_00949a38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949a38), iVar1 != 0)) {
    DAT_009492fc = 0x34d66e1f;
    DAT_00949300 = 0x159;
    __cxa_atexit(FUN_00359f20,&DAT_009492fc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949a38);
    return;
  }
  return;
}


/* ELF VA 0x00259ee0 | FUN_00359ee0 */

void FUN_00359ee0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x59;
    *param_1 = *param_1 ^ 0x47b10f6b;
  }
  return;
}


/* ELF VA 0x00259f20 | FUN_00359f20 */

void FUN_00359f20(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00259f30 | FUN_00359f30 */

void FUN_00359f30(void)

{
  int iVar1;
  
  if (((DAT_00949a50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949a50), iVar1 != 0)) {
    DAT_009491a0 = 1;
    DAT_0094919c = 0x47f06809;
    __cxa_atexit(FUN_00359fe8,&DAT_0094919c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949a50);
    return;
  }
  return;
}


/* ELF VA 0x00259fb8 | FUN_00359fb8 */

void FUN_00359fb8(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x47b10f6b;
  }
  return;
}


/* ELF VA 0x00259fe8 | FUN_00359fe8 */

void FUN_00359fe8(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00259ff4 | FUN_00359ff4 */

void FUN_00359ff4(void)

{
  int iVar1;
  
  if (((DAT_00949a68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949a68), iVar1 != 0)) {
    DAT_00949304 = 0xc2343c03;
    DAT_00949308 = 0x161;
    __cxa_atexit(FUN_0035a0bc,&DAT_00949304,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949a68);
    return;
  }
  return;
}


/* ELF VA 0x0025a07c | FUN_0035a07c */

void FUN_0035a07c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x61;
    *param_1 = *param_1 ^ 0xb1535d77;
  }
  return;
}


/* ELF VA 0x0025a0bc | FUN_0035a0bc */

void FUN_0035a0bc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025a0cc | FUN_0035a0cc */

void FUN_0035a0cc(void)

{
  int iVar1;
  
  if (((DAT_00949a80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949a80), iVar1 != 0)) {
    DAT_009491a8 = 1;
    DAT_009491a4 = 0xb1012d1f;
    __cxa_atexit(FUN_0035a184,&DAT_009491a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949a80);
    return;
  }
  return;
}


/* ELF VA 0x0025a154 | FUN_0035a154 */

void FUN_0035a154(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xb1535d77;
  }
  return;
}


/* ELF VA 0x0025a184 | FUN_0035a184 */

void FUN_0035a184(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025a190 | FUN_0035a190 */

void FUN_0035a190(void)

{
  int iVar1;
  
  if (((DAT_00949a98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949a98), iVar1 != 0)) {
    DAT_0094930c = 0x48d6b431;
    DAT_00949310 = 0x1af;
    __cxa_atexit(FUN_0035a258,&DAT_0094930c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949a98);
    return;
  }
  return;
}


/* ELF VA 0x0025a218 | FUN_0035a218 */

void FUN_0035a218(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xaf;
    *param_1 = *param_1 ^ 0x3bb1d545;
  }
  return;
}


/* ELF VA 0x0025a258 | FUN_0035a258 */

void FUN_0035a258(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025a268 | FUN_0035a268 */

void FUN_0035a268(void)

{
  int iVar1;
  
  if (((DAT_00949ab0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949ab0), iVar1 != 0)) {
    DAT_009491b0 = 1;
    DAT_009491ac = 0x3bf6a52d;
    __cxa_atexit(FUN_0035a320,&DAT_009491ac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949ab0);
    return;
  }
  return;
}


/* ELF VA 0x0025a2f0 | FUN_0035a2f0 */

void FUN_0035a2f0(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x3bb1d545;
  }
  return;
}


/* ELF VA 0x0025a320 | FUN_0035a320 */

void FUN_0035a320(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025a32c | FUN_0035a32c */

void FUN_0035a32c(void)

{
  int iVar1;
  
  if (((DAT_00949ac8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949ac8), iVar1 != 0)) {
    DAT_00949314 = 0xba0696dd;
    DAT_00949318 = 0x191;
    __cxa_atexit(FUN_0035a3f4,&DAT_00949314,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949ac8);
    return;
  }
  return;
}


/* ELF VA 0x0025a3b4 | FUN_0035a3b4 */

void FUN_0035a3b4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x91;
    *param_1 = *param_1 ^ 0xc961f7a9;
  }
  return;
}


/* ELF VA 0x0025a3f4 | FUN_0035a3f4 */

void FUN_0035a3f4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025a404 | FUN_0035a404 */

void FUN_0035a404(void)

{
  int iVar1;
  
  if (((DAT_00949ae0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949ae0), iVar1 != 0)) {
    DAT_009491b8 = 1;
    DAT_009491b4 = 0xc92387c1;
    __cxa_atexit(FUN_0035a4bc,&DAT_009491b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949ae0);
    return;
  }
  return;
}


/* ELF VA 0x0025a48c | FUN_0035a48c */

void FUN_0035a48c(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xc961f7a9;
  }
  return;
}


/* ELF VA 0x0025a4bc | FUN_0035a4bc */

void FUN_0035a4bc(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}

