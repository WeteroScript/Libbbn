/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x006007ec | FUN_007007ec */

void FUN_007007ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x29b373e58fe16903;
    *param_1 = *param_1 ^ 0x29b373e58fe16903;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xe5;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x73;
    param_1[2] = param_1[2] ^ 0x29b373e58fe16903;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x8fe16903;
  }
  return;
}


/* ELF VA 0x00600864 | FUN_00700864 */

undefined * FUN_00700864(void)

{
  int iVar1;
  
  if (((DAT_00987a88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987a88), iVar1 != 0)) {
    FUN_00700ad4();
    FUN_00700cc8(&DAT_009882c8);
    DAT_00987a80 = &DAT_009882c8;
    FUN_00850a04(&DAT_00987a88);
    return DAT_00987a80;
  }
  return DAT_00987a80;
}


/* ELF VA 0x00600900 | FUN_00700900 */

undefined * FUN_00700900(void)

{
  int iVar1;
  
  if (((DAT_00987aa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987aa0), iVar1 != 0)) {
    FUN_00700d3c();
    FUN_00700f38(&DAT_009882f0);
    DAT_00987a98 = &DAT_009882f0;
    FUN_00850a04(&DAT_00987aa0);
    return DAT_00987a98;
  }
  return DAT_00987a98;
}


/* ELF VA 0x0060099c | FUN_0070099c */

undefined * FUN_0070099c(void)

{
  int iVar1;
  
  if (((DAT_00987ab8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987ab8), iVar1 != 0)) {
    FUN_00700f64();
    FUN_00701188(&DAT_0098851e);
    DAT_00987ab0 = &DAT_0098851e;
    FUN_00850a04(&DAT_00987ab8);
                    /* catch() { ... } // from try @ 00700aa8 with catch @ 00700a18 */
    return DAT_00987ab0;
  }
  return DAT_00987ab0;
}


/* ELF VA 0x00600a38 | FUN_00700a38 */

undefined * FUN_00700a38(void)

{
  int iVar1;
  
  if (((DAT_00987ad0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987ad0), iVar1 != 0)) {
    FUN_007011e0();
    FUN_00701428(&DAT_009886a0);
                    /* try { // try from 00700a98 to 00800aa7 has its CatchHandler @ 00700acc */
    DAT_00987ac8 = &DAT_009886a0;
    FUN_00850a04(&DAT_00987ad0);
                    /* try { // try from 00700aa8 to 00800af7 has its CatchHandler @ 00700a18 */
    return DAT_00987ac8;
  }
  return DAT_00987ac8;
}


/* ELF VA 0x00600ad4 | FUN_00700ad4 */

void FUN_00700ad4(void)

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
  uStack_48 = 0x9969112010e0;
  local_50 = 0xc56df6992d2126e1;
  uStack_3a = 0x4969a741418aad0a;
  uStack_42 = 0xac05;
  uStack_40 = 0x99fc4d7640b0;
  if (((DAT_00987a90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987a90), iVar2 != 0)) {
    FUN_00700bb4(&DAT_009882c8,&local_50);
    __cxa_atexit(FUN_00700cb4,&DAT_009882c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987a90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00600bb4 | FUN_00700bb4 */

void FUN_00700bb4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00700cf0 with catch @ 00700c54 */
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


/* ELF VA 0x00600cb4 | FUN_00700cb4 */

void FUN_00700cb4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00600cc8 | FUN_00700cc8 */

void FUN_00700cc8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* try { // try from 00700ce0 to 00800cef has its CatchHandler @ 00700d1c */
                    /* try { // try from 00700cf0 to 00800d47 has its CatchHandler @ 00700c54 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x7dbd49499df19131;
    *param_1 = *param_1 ^ 0x7dbd49499df19131;
                    /* catch() { ... } // from try @ 00700ce0 with catch @ 00700d1c */
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x49;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x49;
    param_1[2] = param_1[2] ^ 0x7dbd49499df19131;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x9df19131;
  }
  return;
}


/* ELF VA 0x00600d3c | FUN_00700d3c */

void FUN_00700d3c(void)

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
  uStack_48 = 0xf26cf999202111e0;
  local_50 = 0xc86dfb9928212ce1;
  uStack_38 = 0x7d9d73c54c704089;
  uStack_40 = 0xad0299f94d464111;
  if (((DAT_00987aa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987aa8), iVar2 != 0)) {
    FUN_00700e18(&DAT_009882f0,&local_50);
    __cxa_atexit(FUN_00700f28,&DAT_009882f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987aa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00600e18 | FUN_00700e18 */

void FUN_00700e18(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00600f28 | FUN_00700f28 */

void FUN_00700f28(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00600f38 | FUN_00700f38 */

void FUN_00700f38(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x7dbd49499df19131;
    *param_1 = *param_1 ^ 0x7dbd49499df19131;
    param_1[3] = param_1[3] ^ 0x7dbd49499df19131;
    param_1[2] = param_1[2] ^ 0x7dbd49499df19131;
  }
  return;
}


/* ELF VA 0x00600f64 | FUN_00700f64 */

void FUN_00700f64(void)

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
  uStack_48 = 0x1a809e5bbaf1eb05;
  local_50 = 0x1ab59ffbde9b8657;
  uStack_38 = 0xdace0ad39b8457;
  uStack_40 = 0x7bdbf80b4bc7ea05;
  local_31 = 0x4b1bbd47;
  if (((DAT_00987ac0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987ac0), iVar2 != 0)) {
    FUN_0070104c(&DAT_0098851e,&local_50);
    __cxa_atexit(FUN_00701174,&DAT_0098851e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987ac0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060104c | FUN_0070104c */

void FUN_0070104c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 007010a8 to 008010b7 has its CatchHandler @ 007010e4 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 007010b8 to 0080110f has its CatchHandler @ 0070102c */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 007010a8 with catch @ 007010e4 */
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


/* ELF VA 0x00601174 | FUN_00701174 */

void FUN_00701174(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00601188 | FUN_00701188 */

void FUN_00701188(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x87;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x3b;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x4b;
    param_1[1] = param_1[1] ^ 0xcb0b4fdb6b4b3b87;
    *param_1 = *param_1 ^ 0xcb0b4fdb6b4b3b87;
    param_1[3] = param_1[3] ^ 0xcb0b4fdb6b4b3b87;
    param_1[2] = param_1[2] ^ 0xcb0b4fdb6b4b3b87;
  }
  return;
}


/* ELF VA 0x006011e0 | FUN_007011e0 */

void FUN_007011e0(void)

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
  uStack_48 = 0x7edbfb0bdd9b8e57;
  local_50 = 0x4bdafd0bd59b8457;
  uStack_38 = 0x1a8a9e63bbf4eb37;
  uStack_40 = 0x1bbc9ffbdb9b8657;
  local_30 = 0xcb2b75983908140b;
  if (((DAT_00987ad8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987ad8), iVar2 != 0)) {
    FUN_007012c4(&DAT_009886a0,&local_50);
    __cxa_atexit(FUN_00701414,&DAT_009886a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987ad8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006012c4 | FUN_007012c4 */

void FUN_007012c4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0070141c with catch @ 0070137c */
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
                    /* try { // try from 0070140c to 0080141b has its CatchHandler @ 00701448 */
  param_1[0x27] = param_2[0x27];
  return;
}


/* ELF VA 0x00601414 | FUN_00701414 */

void FUN_00701414(undefined8 *param_1)

{
                    /* try { // try from 0070141c to 00801473 has its CatchHandler @ 0070137c */
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00601428 | FUN_00701428 */

void FUN_00701428(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
                    /* catch() { ... } // from try @ 0070140c with catch @ 00701448 */
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0xcb0b4fdb6b4b3b87;
    *param_1 = *param_1 ^ 0xcb0b4fdb6b4b3b87;
    param_1[3] = param_1[3] ^ 0xcb0b4fdb6b4b3b87;
    param_1[2] = param_1[2] ^ 0xcb0b4fdb6b4b3b87;
    param_1[4] = param_1[4] ^ 0xcb0b4fdb6b4b3b87;
  }
  return;
}


/* ELF VA 0x00601468 | FUN_00701468 */

void FUN_00701468(undefined8 *param_1,ulong param_2,ulong param_3)

{
  undefined8 uVar1;
  float *pfVar2;
  
  if ((*(ulong *)*param_1 < param_2) || (*(ulong *)*param_1 - param_2 >> 2 < param_3)) {
    uVar1 = FUN_0086ac5c(0x10);
    FUN_008257ac(uVar1,"Invalid or unsupported COLL collision");
LAB_00701504:
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar1,&PTR_PTR_0087b328,FUN_00850f64);
  }
  if (param_3 != 0) {
    pfVar2 = (float *)(*(long *)param_1[2] + param_2);
    do {
      if ((ABS(*pfVar2) == INFINITY) || (1e+06 < ABS(*pfVar2))) {
        uVar1 = FUN_0086ac5c(0x10);
        FUN_008257ac(uVar1,"Invalid or unsupported COLL collision");
        goto LAB_00701504;
      }
      param_3 = param_3 - 1;
      pfVar2 = pfVar2 + 1;
    } while (param_3 != 0);
  }
  return;
}


/* ELF VA 0x00601560 | FUN_00701560 */

ulong FUN_00701560(undefined8 *param_1,long param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  lVar1 = **(long **)*param_1;
  uVar3 = *(long *)param_1[1] + param_2;
  uVar5 = (*(long **)*param_1)[1] - lVar1;
  if (uVar5 < uVar3 || uVar5 - uVar3 < 4) {
    uVar4 = FUN_0086ac5c(0x10);
    FUN_008257ac(uVar4,"Invalid or unsupported COLL collision");
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    uVar2 = *(uint *)(lVar1 + uVar3);
    if (uVar2 < 0x74) {
      uVar4 = FUN_0086ac5c(0x10);
      FUN_008257ac(uVar4,"Invalid or unsupported COLL collision");
    }
    else {
      uVar3 = (*(long *)param_1[1] + (ulong)uVar2) - 0x1c;
      if (uVar3 <= *(ulong *)param_1[3]) {
        uVar5 = 0;
        if (param_4 != 0) {
          uVar5 = (*(ulong *)param_1[3] - uVar3) / param_4;
        }
        if (param_3 <= uVar5) {
          return uVar3;
        }
      }
      uVar4 = FUN_0086ac5c(0x10);
      FUN_008257ac(uVar4,"Invalid or unsupported COLL collision");
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar4,&PTR_PTR_0087b328,FUN_00850f64);
}


/* ELF VA 0x00601690 | FUN_00701690 */

void FUN_00701690(undefined8 *param_1,ulong param_2,int param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ushort uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  
  puVar1 = (ulong *)*param_1;
  puVar2 = (ulong *)param_1[1];
  uVar6 = *puVar1;
  uVar5 = *puVar2;
  if (uVar5 < uVar6 || uVar5 - uVar6 < 4) {
    uVar4 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 00701784 with catch @ 00701738 */
    FUN_008257ac(uVar4,"Invalid or unsupported COLL collision");
  }
  else {
    uVar5 = uVar6 + 4;
    uVar3 = *(ushort *)(*(long *)param_1[3] + uVar6);
    *puVar1 = uVar5;
    if ((-1 < (short)uVar3) && ((short)uVar3 == param_3 || (short)uVar3 < param_3)) {
      uVar6 = 0;
      if (param_2 != 0) {
        uVar6 = (*puVar2 - uVar5) / param_2;
      }
      if (uVar3 <= uVar6) {
        *puVar1 = uVar5 + uVar3 * param_2;
        return;
      }
    }
    uVar4 = FUN_0086ac5c(0x10);
    FUN_008257ac(uVar4,"Invalid or unsupported COLL collision");
  }
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar4,&PTR_PTR_0087b328,FUN_00850f64);
}


/* ELF VA 0x00601780 | FUN_00701780 */

undefined8 * FUN_00701780(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  void *pvVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
                    /* try { // try from 00701784 to 008017d3 has its CatchHandler @ 00701738 */
  lVar11 = param_1[1] - *param_1;
  lVar7 = lVar11 >> 3;
                    /* catch() { ... } // from try @ 00701780 with catch @ 007017bc */
  uVar1 = lVar7 * 0x6db6db6db6db6db7 + 1;
                    /* catch() { ... } // from try @ 00701860 with catch @ 007017d4 */
  if (uVar1 < 0x492492492492493) {
    lVar9 = param_1[2] - *param_1 >> 3;
    uVar10 = lVar9 * -0x2492492492492492;
    if (uVar10 < uVar1 || uVar10 - uVar1 == 0) {
      uVar10 = uVar1;
    }
    if (0x249249249249248 < (ulong)(lVar9 * 0x6db6db6db6db6db7)) {
      uVar10 = 0x492492492492492;
    }
    if (uVar10 < 0x492492492492493) {
      lVar9 = FUN_0086ab34(uVar10 * 0x38);
      uVar14 = param_2[1];
      uVar13 = *param_2;
      puVar3 = (undefined8 *)(lVar9 + lVar11);
      lVar7 = lVar9 + lVar7 * 8;
      uVar8 = param_2[2];
      *param_2 = 0;
      param_2[1] = 0;
      puVar3[1] = uVar14;
      *puVar3 = uVar13;
      uVar14 = param_2[4];
      uVar13 = param_2[3];
      uVar5 = *(undefined4 *)(param_2 + 6);
      param_2[2] = 0;
      param_2[3] = 0;
                    /* try { // try from 00701850 to 0080185f has its CatchHandler @ 0070188c */
      puVar3[2] = uVar8;
      uVar8 = param_2[5];
      param_2[4] = 0;
      param_2[5] = 0;
      puVar2 = puVar3 + 7;
                    /* try { // try from 00701860 to 008018b7 has its CatchHandler @ 007017d4 */
      pvVar4 = (void *)*param_1;
      pvVar6 = (void *)param_1[1];
      *(undefined8 *)(lVar7 + 0x28) = 0;
      *(undefined8 *)(lVar7 + 0x28) = uVar8;
      lVar9 = lVar9 + uVar10 * 0x38;
      *(undefined4 *)(lVar7 + 0x30) = uVar5;
      *(undefined8 *)(lVar7 + 0x20) = uVar14;
      *(undefined8 *)(lVar7 + 0x18) = uVar13;
      if (pvVar6 == pvVar4) {
        *param_1 = (long)puVar3;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar9;
      }
      else {
        lVar7 = 0;
        do {
                    /* catch() { ... } // from try @ 00701850 with catch @ 0070188c */
          lVar11 = lVar7 + -0x38;
          uVar13 = *(undefined8 *)((long)pvVar6 + lVar7 + -0x30);
          uVar8 = *(undefined8 *)((long)pvVar6 + lVar7 + -0x38);
          *(undefined8 *)((long)puVar3 + lVar7 + -0x28) =
               *(undefined8 *)((long)pvVar6 + lVar7 + -0x28);
          *(undefined8 *)((long)puVar3 + lVar7 + -0x30) = uVar13;
          *(undefined8 *)((long)puVar3 + lVar7 + -0x38) = uVar8;
          uVar8 = *(undefined8 *)((long)pvVar6 + lVar7 + -0x20);
          *(undefined8 *)((long)pvVar6 + lVar7 + -0x30) = 0;
          *(undefined8 *)((long)pvVar6 + lVar7 + -0x28) = 0;
          uVar5 = *(undefined4 *)((long)pvVar6 + lVar7 + -8);
          *(undefined8 *)((long)pvVar6 + lVar7 + -0x38) = 0;
          *(undefined8 *)((long)puVar3 + lVar7 + -0x18) =
               *(undefined8 *)((long)pvVar6 + lVar7 + -0x18);
          *(undefined8 *)((long)puVar3 + lVar7 + -0x20) = uVar8;
          *(undefined8 *)((long)puVar3 + lVar7 + -0x10) =
               *(undefined8 *)((long)pvVar6 + lVar7 + -0x10);
          *(undefined8 *)((long)pvVar6 + lVar7 + -0x20) = 0;
          *(undefined8 *)((long)pvVar6 + lVar7 + -0x18) = 0;
          *(undefined8 *)((long)pvVar6 + lVar7 + -0x10) = 0;
          *(undefined4 *)((long)puVar3 + lVar7 + -8) = uVar5;
          lVar7 = lVar11;
        } while ((void *)((long)pvVar6 + lVar11) != pvVar4);
        pvVar4 = (void *)*param_1;
        pvVar12 = (void *)param_1[1];
        *param_1 = (long)puVar3 + lVar11;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar9;
        pvVar6 = pvVar12;
        for (; pvVar12 != pvVar4; pvVar12 = (void *)((long)pvVar12 + -0x38)) {
          pvVar6 = *(void **)((long)pvVar12 + -0x20);
          if (pvVar6 != (void *)0x0) {
            *(void **)((long)pvVar12 + -0x18) = pvVar6;
            free(pvVar6);
          }
          if ((*(byte *)((long)pvVar12 + -0x38) & 1) != 0) {
            free(*(void **)((long)pvVar12 + -0x28));
          }
          pvVar6 = pvVar4;
        }
      }
      if (pvVar6 != (void *)0x0) {
        free(pvVar6);
      }
      return puVar2;
    }
  }
  else {
    FUN_00701968(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x00601968 | FUN_00701968 */

void FUN_00701968(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00601980 | FUN_00701980 */

void FUN_00701980(long param_1)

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


/* ELF VA 0x006019dc | FUN_007019dc */

void FUN_007019dc(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878a70;
  FUN_0082545c();
  return;
}


/* ELF VA 0x006019f0 | FUN_007019f0 */

void FUN_007019f0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878a70;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x00601a28 | FUN_00701a28 */

void FUN_00701a28(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x30);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x38) = __ptr;
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x28));
  return;
}


/* ELF VA 0x00601a78 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00601a80 | FUN_00701a80 */

void FUN_00701a80(undefined8 param_1,undefined8 *param_2,byte *param_3)

{
  void *__src;
  size_t __n;
  void *__dest;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_3 & 1) == 0) {
    uVar2 = *(undefined8 *)(param_3 + 8);
    uVar1 = *(undefined8 *)param_3;
    param_2[2] = *(undefined8 *)(param_3 + 0x10);
    param_2[1] = uVar2;
    *param_2 = uVar1;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    __src = *(void **)(param_3 + 0x18);
    __n = *(long *)(param_3 + 0x20) - (long)__src;
  }
  else {
    FUN_002f188c(param_2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    __src = *(void **)(param_3 + 0x18);
    __n = *(long *)(param_3 + 0x20) - (long)__src;
  }
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1774(param_2 + 3);
    }
    __dest = (void *)FUN_0086ab34(__n);
    param_2[3] = __dest;
    param_2[4] = __dest;
    param_2[5] = (long)__dest + __n;
    memcpy(__dest,__src,__n);
    param_2[4] = (long)__dest + __n;
  }
  *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_3 + 0x30);
  return;
}


/* ELF VA 0x00601b88 | FUN_00701b88 */

void FUN_00701b88(long param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_3;
  lVar2 = FUN_0068b684();
  if (param_1 + 8 == lVar2) {
    if ((param_3 < 0x20000001) && (*(ulong *)(param_1 + 0x18) <= 0x20000000 - param_3)) {
      FUN_00701ce0(param_1,param_2,param_2,&local_40);
      *(ulong *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + local_40;
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00701cdc;
    }
    uVar3 = FUN_0086ac5c(0x10);
    FUN_008257ac(uVar3,&DAT_00170e68);
  }
  else {
    if (*(ulong *)(lVar2 + 0x38) == param_3) {
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_00701cdc;
    }
    uVar3 = FUN_0086ac5c(0x10);
    FUN_008257ac(uVar3,"Model input size changed");
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar3,&PTR_PTR_0087b328,FUN_00850f64);
  }
LAB_00701cdc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00601ce0 | FUN_00701ce0 */

long * FUN_00701ce0(long *param_1,byte *param_2,byte *param_3,long *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  
  lVar12 = tpidr_el0;
  lVar8 = *(long *)(lVar12 + 0x28);
  plVar13 = param_1 + 1;
  plVar9 = (long *)*plVar13;
                    /* catch() { ... } // from try @ 00701db8 with catch @ 00701d24 */
  plVar14 = plVar13;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar13 = plVar9;
        __s2 = (void *)((long)plVar13 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar13 + 4) >> 1);
        if ((*(byte *)(plVar13 + 4) & 1) != 0) {
          __s2 = (void *)plVar13[6];
          uVar3 = plVar13[5];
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
                    /* try { // try from 00701da8 to 00801db7 has its CatchHandler @ 00701de4 */
        if (bVar2) break;
                    /* try { // try from 00701db8 to 00801e0f has its CatchHandler @ 00701d24 */
        uVar5 = memcmp(__s2,__s1,__n);
        uVar6 = (ulong)uVar5;
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
        if (!bVar2) {
          uVar7 = 0;
          lVar12 = *(long *)(lVar12 + 0x28);
          plVar9 = plVar13;
          goto joined_r0x00701e90;
        }
        plVar9 = (long *)plVar13[1];
        if ((long *)plVar13[1] == (long *)0x0) {
          plVar14 = plVar13 + 1;
          goto LAB_00701de4;
        }
      }
      plVar9 = (long *)*plVar13;
      plVar14 = plVar13;
    } while ((long *)*plVar13 != (long *)0x0);
  }
LAB_00701de4:
                    /* catch() { ... } // from try @ 00701da8 with catch @ 00701de4 */
  plVar9 = (long *)FUN_0086ab34(0x40);
  if ((*param_3 & 1) == 0) {
    lVar15 = *(long *)param_3;
    lVar10 = *(long *)(param_3 + 0x10);
    plVar9[5] = *(long *)(param_3 + 8);
    plVar9[4] = lVar15;
    plVar9[6] = lVar10;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar13;
  *plVar14 = (long)plVar9;
  plVar11 = (long *)*param_1;
  plVar9[7] = *param_4;
  plVar13 = plVar9;
  if (*plVar11 != 0) {
    *param_1 = *plVar11;
    plVar13 = (long *)*plVar14;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar13);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar12 = *(long *)(lVar12 + 0x28);
joined_r0x00701e90:
  if (lVar12 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x00601ee4 | FUN_00701ee4 */

undefined8 * FUN_00701ee4(void)

{
  int iVar1;
  
  if (((DAT_00987b78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987b78), iVar1 != 0)) {
    FUN_00702e30();
    if (DAT_00988a44 != '\0') {
      DAT_00988a18 = DAT_00988a18 ^ 0x87d1a78dddf5eb13;
      DAT_00988a20 = DAT_00988a20 ^ 0x87d1a78dddf5eb13;
      DAT_00988a44 = '\0';
      DAT_00988a08 = DAT_00988a08 ^ 0x87d1a78dddf5eb13;
      DAT_00988a10 = DAT_00988a10 ^ 0x87d1a78dddf5eb13;
      DAT_00988a40 = DAT_00988a40 ^ 0x13;
      DAT_00988a41 = DAT_00988a41 ^ 0xeb;
      DAT_00988a28 = DAT_00988a28 ^ 0x87d1a78dddf5eb13;
      DAT_00988a30 = DAT_00988a30 ^ 0x87d1a78dddf5eb13;
      DAT_00988a38 = DAT_00988a38 ^ 0x87d1a78dddf5eb13;
      DAT_00988a42 = DAT_00988a42 ^ 0xf5;
      DAT_00988a43 = DAT_00988a43 ^ 0xdd;
    }
    DAT_00987b70 = &DAT_00988a08;
    FUN_00850a04(&DAT_00987b78);
    return DAT_00987b70;
  }
  return DAT_00987b70;
}


/* ELF VA 0x00602008 | FUN_00702008 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00702008(void)

{
  int iVar1;
  
  if (((DAT_00987ba8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987ba8), iVar1 != 0)) {
    FUN_007031ac();
    if (DAT_00988db5 != '\0') {
      DAT_00988db5 = '\0';
      _DAT_00988d50 = _DAT_00988d50 ^ 0x36d5f5901777103;
      uRam0000000000988d58 = uRam0000000000988d58 ^ 0x36d5f5901777103;
      _DAT_00988d60 = _DAT_00988d60 ^ 0x36d5f5901777103;
      uRam0000000000988d68 = uRam0000000000988d68 ^ 0x36d5f5901777103;
      _DAT_00988d70 = _DAT_00988d70 ^ 0x36d5f5901777103;
      uRam0000000000988d78 = uRam0000000000988d78 ^ 0x36d5f5901777103;
      _DAT_00988d80 = _DAT_00988d80 ^ 0x36d5f5901777103;
      uRam0000000000988d88 = uRam0000000000988d88 ^ 0x36d5f5901777103;
      DAT_00988dad._7_1_ = DAT_00988dad._7_1_ ^ 0x59;
      _DAT_00988d90 = _DAT_00988d90 ^ 0x36d5f5901777103;
      uRam0000000000988d98 = uRam0000000000988d98 ^ 0x36d5f5901777103;
      _DAT_00988da0 = _DAT_00988da0 ^ 0x36d5f5901777103;
      uRam0000000000988da8 = uRam0000000000988da8 ^ 0x36d5f5901777103;
                    /* catch() { ... } // from try @ 00702104 with catch @ 007020b8 */
      DAT_00988dad._3_4_ = DAT_00988dad._3_4_ ^ 0x1777103;
    }
    DAT_00987ba0 = &DAT_00988d50;
    FUN_00850a04(&DAT_00987ba8);
    return DAT_00987ba0;
  }
  return DAT_00987ba0;
}


/* ELF VA 0x006020ec | FUN_007020ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007020ec(void)

{
  int iVar1;
  
                    /* try { // try from 00702100 to 00802103 has its CatchHandler @ 0070213c */
                    /* try { // try from 00702104 to 00802153 has its CatchHandler @ 007020b8 */
  if (((DAT_00987c38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987c38), iVar1 != 0)) {
    FUN_0070443c();
                    /* catch() { ... } // from try @ 00702100 with catch @ 0070213c */
    if (DAT_00988b50 != '\0') {
      DAT_00988b50 = '\0';
      _DAT_00988b10 = _DAT_00988b10 ^ 0x3fa781a3d3739db3;
      uRam0000000000988b18 = uRam0000000000988b18 ^ 0x3fa781a3d3739db3;
      _DAT_00988b20 = _DAT_00988b20 ^ 0x3fa781a3d3739db3;
      uRam0000000000988b28 = uRam0000000000988b28 ^ 0x3fa781a3d3739db3;
      _DAT_00988b30 = _DAT_00988b30 ^ 0x3fa781a3d3739db3;
      uRam0000000000988b38 = uRam0000000000988b38 ^ 0x3fa781a3d3739db3;
      _DAT_00988b40 = _DAT_00988b40 ^ 0x3fa781a3d3739db3;
      uRam0000000000988b48 = uRam0000000000988b48 ^ 0x3fa781a3d3739db3;
    }
    DAT_00987c30 = &DAT_00988b10;
    FUN_00850a04(&DAT_00987c38);
    return DAT_00987c30;
  }
  return DAT_00987c30;
}


/* ELF VA 0x006021b8 | FUN_007021b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007021b8(void)

{
  int iVar1;
  
  if (((DAT_00987c50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987c50), iVar1 != 0)) {
    FUN_00704744();
    if (DAT_00988ba0 != '\0') {
      DAT_00988ba0 = '\0';
      _DAT_00988b60 = _DAT_00988b60 ^ 0xf1b981fdadc343bd;
      uRam0000000000988b68 = uRam0000000000988b68 ^ 0xf1b981fdadc343bd;
      _DAT_00988b70 = _DAT_00988b70 ^ 0xf1b981fdadc343bd;
      uRam0000000000988b78 = uRam0000000000988b78 ^ 0xf1b981fdadc343bd;
      _DAT_00988b80 = _DAT_00988b80 ^ 0xf1b981fdadc343bd;
      uRam0000000000988b88 = uRam0000000000988b88 ^ 0xf1b981fdadc343bd;
      _DAT_00988b90 = _DAT_00988b90 ^ 0xf1b981fdadc343bd;
      uRam0000000000988b98 = uRam0000000000988b98 ^ 0xf1b981fdadc343bd;
    }
    DAT_00987c48 = &DAT_00988b60;
    FUN_00850a04(&DAT_00987c50);
    return DAT_00987c48;
  }
  return DAT_00987c48;
}


/* ELF VA 0x00602284 | FUN_00702284 */

bool FUN_00702284(ulong *param_1)

{
  ulong uVar1;
  ulong __n;
  void *pvVar2;
  long lVar3;
  char *pcVar4;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  byte bVar8;
  void *pvVar9;
  byte local_78 [8];
  ulong local_70;
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((*param_1 & 1) == 0) {
    uStack_58 = param_1[1];
    local_60 = *param_1;
    local_50 = (void *)param_1[2];
  }
  else {
    FUN_002f188c(&local_60,param_1[2],param_1[1]);
  }
  FUN_007274b0(local_78,&local_60,0);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (((DAT_00987ae8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00987ae8), iVar6 != 0)) {
    FUN_00702614();
    DAT_00987ae0 = (char *)FUN_003b632c(&DAT_0098736c);
    FUN_00850a04(&DAT_00987ae8);
  }
  pcVar4 = DAT_00987ae0;
  sVar7 = strlen(DAT_00987ae0);
  if (0xffffffffffffffef < sVar7) {
    if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_60);
    }
    goto LAB_00702610;
  }
  if (sVar7 < 0x17) {
    pvVar9 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)sVar7 << 1));
    if (sVar7 != 0) goto LAB_00702360;
  }
  else {
    uVar1 = (sVar7 | 0xf) + 1;
    pvVar9 = (void *)FUN_0086ab34(uVar1);
    local_60 = uVar1 | 1;
    uStack_58 = sVar7;
    local_50 = pvVar9;
LAB_00702360:
    memmove(pvVar9,pcVar4,sVar7);
  }
  bVar8 = local_78[0];
  *(undefined1 *)((long)pvVar9 + sVar7) = 0;
  uVar1 = (ulong)(local_78[0] >> 1);
  if ((local_78[0] & 1) != 0) {
    uVar1 = local_70;
  }
  __n = local_60 >> 1 & 0x7f;
  if ((local_60 & 1) != 0) {
    __n = uStack_58;
  }
  if (uVar1 < __n) {
LAB_007023e0:
    if (((DAT_00987b00 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00987b00), iVar6 != 0)) {
      FUN_0070269c();
      FUN_00702840(&DAT_0098820a);
      DAT_00987af8 = &DAT_0098820a;
      FUN_00850a04(&DAT_00987b00);
    }
    pcVar4 = DAT_00987af8;
    sVar7 = strlen(DAT_00987af8);
    bVar8 = local_78[0];
    uVar1 = (ulong)(local_78[0] >> 1);
    if ((local_78[0] & 1) != 0) {
      uVar1 = local_70;
    }
    if (sVar7 == uVar1) {
      if (sVar7 == 0xffffffffffffffff) {
        if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(local_78);
        }
        goto LAB_00702610;
      }
      pvVar9 = (void *)((ulong)local_78 | 1);
      if ((local_78[0] & 1) != 0) {
        pvVar9 = local_68;
      }
      iVar6 = memcmp(pvVar9,pcVar4,sVar7);
      bVar5 = iVar6 == 0;
    }
    else {
      bVar5 = false;
    }
  }
  else {
    if (__n == 0xffffffffffffffff) {
      if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(local_78);
      }
      goto LAB_00702610;
    }
    pvVar9 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pvVar9 = local_50;
    }
    pvVar2 = (void *)((ulong)local_78 | 1);
    if ((local_78[0] & 1) != 0) {
      pvVar2 = local_68;
    }
    iVar6 = memcmp((void *)((long)pvVar2 + (uVar1 - __n)),pvVar9,__n);
    if (iVar6 != 0) goto LAB_007023e0;
    bVar5 = true;
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
    bVar8 = local_78[0];
  }
  if ((bVar8 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return bVar5;
    }
  }
  else {
    free(local_68);
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return bVar5;
    }
  }
LAB_00702610:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00602614 | FUN_00702614 */

void FUN_00702614(void)

{
  int iVar1;
  
  if (((DAT_00987af0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987af0), iVar1 != 0)) {
    DAT_0098736c = 0x1590b475;
    DAT_00987370 = 0x10b;
    __cxa_atexit(FUN_003b636c,&DAT_0098736c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987af0);
    return;
  }
  return;
}


/* ELF VA 0x0060269c | FUN_0070269c */

void FUN_0070269c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00702fb8 with catch @ 007026ac
                       catch() { ... } // from try @ 007030d4 with catch @ 007026ac */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3183c8710b96bc35;
  local_40 = 0x3083c8710b96bc35;
  local_30 = 0x719ca939;
  if (((DAT_00987b08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987b08), iVar2 != 0)) {
    FUN_00702780(&DAT_0098820a,&local_40);
    __cxa_atexit(FUN_00702830,&DAT_0098820a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987b08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0070277c to 0080278b has its CatchHandler @ 007031ec */
  __stack_chk_fail();
}


/* ELF VA 0x00602780 | FUN_00702780 */

void FUN_00702780(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 007027a4 to 008027af has its CatchHandler @ 007031cc */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 007027e4 to 008027eb has its CatchHandler @ 00703198 */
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


/* ELF VA 0x00602830 | FUN_00702830 */

void FUN_00702830(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00602840 | FUN_00702840 */

void FUN_00702840(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* try { // try from 0070286c to 00802873 has its CatchHandler @ 00703138 */
    param_1[1] = param_1[1] ^ 0x1ff1a10b71ffd95b;
    *param_1 = *param_1 ^ 0x1ff1a10b71ffd95b;
                    /* try { // try from 0070287c to 00802917 has its CatchHandler @ 0070320c */
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x71ffd95b;
  }
  return;
}


/* ELF VA 0x00602884 | FUN_00702884 */

void FUN_00702884(void)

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
  uStack_48 = 0xde27d22ab42b14ef;
  local_50 = 0xc87a9830b93714ee;
  uStack_38 = 0x25d235ba3d14e0;
  uStack_40 = 0x94269a3aad2c14fe;
  local_31 = 0xc9;
  uStack_30 = 0x559b3cad380be8;
  if (((DAT_00987b20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987b20), iVar2 != 0)) {
    FUN_00702968(&DAT_00988678,&local_50);
    __cxa_atexit(FUN_00702ab0,&DAT_00988678,&PTR_LOOP_008764b0);
                    /* try { // try from 0070292c to 00802953 has its CatchHandler @ 00703204 */
    FUN_00850a04(&DAT_00987b20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00602968 | FUN_00702968 */

void FUN_00702968(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00702a34 to 00802a3b has its CatchHandler @ 007030e8 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 00702a44 to 00802a4f has its CatchHandler @ 0070310c */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 00702a70 to 00802a8b has its CatchHandler @ 007030f4 */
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


/* ELF VA 0x00602ab0 | FUN_00702ab0 */

void FUN_00702ab0(undefined8 *param_1)

{
                    /* try { // try from 00702ab4 to 00802aeb has its CatchHandler @ 00703264 */
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00602ac4 | FUN_00702ac4 */

void FUN_00702ac4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x59;
    *(byte *)((long)param_1 + 0x25) = ~*(byte *)((long)param_1 + 0x25);
                    /* try { // try from 00702b18 to 00802b1f has its CatchHandler @ 00703184 */
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x55;
    param_1[1] = param_1[1] ^ 0xbb55ff59df597b8d;
    *param_1 = *param_1 ^ 0xbb55ff59df597b8d;
    param_1[3] = param_1[3] ^ 0xbb55ff59df597b8d;
    param_1[2] = param_1[2] ^ 0xbb55ff59df597b8d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xdf597b8d;
  }
  return;
}


/* ELF VA 0x00602b34 | FUN_00702b34 */

void FUN_00702b34(void)

{
  int iVar1;
  
  if (((DAT_00987b38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987b38), iVar1 != 0)) {
    DAT_00987374 = 0xe8318bbd;
    DAT_00987378 = 0x173;
    __cxa_atexit(FUN_00702bfc,&DAT_00987374,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987b38);
    return;
  }
  return;
}


/* ELF VA 0x00602bbc | FUN_00702bbc */

void FUN_00702bbc(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x73;
    *param_1 = *param_1 ^ 0x8b41e993;
  }
                    /* try { // try from 00702bf8 to 00802c07 has its CatchHandler @ 007030ec */
  return;
}


/* ELF VA 0x00602bfc | FUN_00702bfc */

void FUN_00702bfc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00602c0c | FUN_00702c0c */

void FUN_00702c0c(void)

{
  int iVar1;
  
                    /* try { // try from 00702c28 to 00802c2f has its CatchHandler @ 007030d8 */
  if (((DAT_00987b50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987b50), iVar1 != 0)) {
    DAT_0098737c = 0xfb2c9dbd;
    DAT_00987380 = 0x173;
    __cxa_atexit(FUN_00702bfc,&DAT_0098737c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987b50);
    return;
  }
                    /* try { // try from 00702c38 to 00802c6b has its CatchHandler @ 00703108 */
  return;
}


/* ELF VA 0x00602c94 | FUN_00702c94 */

void FUN_00702c94(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5f8ef2482777b227;
  local_40 = 0x7298ed4c2122ee2d;
  if (((DAT_00987b68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987b68), iVar2 != 0)) {
    FUN_00702d94(&DAT_009881d2,&local_40);
    __cxa_atexit(FUN_00702e24,&DAT_009881d2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987b68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00702cf4 to 00802d2b has its CatchHandler @ 00703234 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00602d6c | FUN_00702d6c */

void FUN_00702d6c(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x5feb8129454d8351;
    *param_1 = *param_1 ^ 0x5feb8129454d8351;
  }
  return;
}


/* ELF VA 0x00602d94 | FUN_00702d94 */

void FUN_00702d94(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00602e24 | FUN_00702e24 */

void FUN_00702e24(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00602e30 | FUN_00702e30 */

void FUN_00702e30(void)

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
  uStack_68 = 0x566177390d423bad;
  local_70 = 0x575076ad682556c3;
  uStack_58 = 0x500195d6e255fc3;
  uStack_60 = 0x3901185dfd793a91;
  uStack_48 = 0x602556c3;
  local_50 = 0x32011c5d6f2555c3;
  uStack_3c = 0xdd473bab5754760d;
  uStack_44 = 0x3e012c5c;
  uStack_40 = 0xc453b33;
                    /* try { // try from 00702e78 to 00802e7f has its CatchHandler @ 007030d4 */
  if (((DAT_00987b80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987b80), iVar2 != 0)) {
    FUN_00702f1c(&DAT_00988a08,&local_70);
    __cxa_atexit(FUN_0070310c,&DAT_00988a08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987b80);
  }
                    /* try { // try from 00702e88 to 00802f3f has its CatchHandler @ 00703124 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00602f1c | FUN_00702f1c */

void FUN_00702f1c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00702fb0 to 00802fb7 has its CatchHandler @ 007030e4 */
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 00702fb8 to 00803007 has its CatchHandler @ 007026ac */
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
                    /* try { // try from 00703008 to 0080300f has its CatchHandler @ 007030f8 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00703030 to 00803053 has its CatchHandler @ 00703144 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 0070307c to 008030b3 has its CatchHandler @ 007030e0 */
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
                    /* try { // try from 007030cc to 008030d3 has its CatchHandler @ 00703100 */
  param_1[0x34] = param_2[0x34];
                    /* catch() { ... } // from try @ 00702e78 with catch @ 007030d4
                       try { // try from 007030d4 to 008032ab has its CatchHandler @ 007026ac */
  param_1[0x35] = param_2[0x35];
                    /* catch() { ... } // from try @ 00702c28 with catch @ 007030d8 */
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 0070307c with catch @ 007030e0 */
                    /* catch() { ... } // from try @ 00702fb0 with catch @ 007030e4 */
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 00702a34 with catch @ 007030e8 */
                    /* catch() { ... } // from try @ 00702bf8 with catch @ 007030ec */
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 00702a70 with catch @ 007030f4 */
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 00703008 with catch @ 007030f8 */
  param_1[0x3a] = param_2[0x3a];
                    /* catch() { ... } // from try @ 007030cc with catch @ 00703100 */
  param_1[0x3b] = param_2[0x3b];
                    /* catch() { ... } // from try @ 00702c38 with catch @ 00703108 */
  return;
}


/* ELF VA 0x0060310c | FUN_0070310c */

void FUN_0070310c(undefined8 *param_1)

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


/* ELF VA 0x00603124 | FUN_00703124 */

void FUN_00703124(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0070286c with catch @ 00703138 */
                    /* catch() { ... } // from try @ 00702e24 with catch @ 0070313c */
  if (((DAT_00987b98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987b98), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00702d58 with catch @ 00703174 */
                    /* catch() { ... } // from try @ 00702b18 with catch @ 00703184 */
    DAT_00987384 = 0xe34e2035;
    DAT_00987388 = 0x1f5;
                    /* catch() { ... } // from try @ 00702770 with catch @ 00703194 */
    __cxa_atexit(FUN_003b75f8,&DAT_00987384,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007027e4 with catch @ 00703198 */
    FUN_00850a04(&DAT_00987b98);
    return;
  }
                    /* catch() { ... } // from try @ 00703030 with catch @ 00703144 */
  return;
}


/* ELF VA 0x006031ac | FUN_007031ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007031ac(void)

{
  int iVar1;
  
  if (((DAT_00987bb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987bb0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0070277c with catch @ 007031ec */
                    /* catch() { ... } // from try @ 0070292c with catch @ 00703204 */
    DAT_00988db5 = 1;
                    /* catch() { ... } // from try @ 0070287c with catch @ 0070320c */
    uRam0000000000988d98 = 0xd3d58fdcd0f7a0b3;
    _DAT_00988d90 = 0xd34ded8921f2a088;
    uRam0000000000988da8 = 0x89b5a7cfd3;
    _DAT_00988da0 = 0xbfbd7fdcd0c7a1b1;
    DAT_00988dad._0_3_ = 0xb8bdea;
    DAT_00988dad._3_5_ = 0x59b8a7c4d3;
    uRam0000000000988d58 = 0xd34de389bfa7cbd3;
    _DAT_00988d50 = 0x8bbce789baa7f0d2;
    uRam0000000000988d68 = 0xbcbde189b5a751bd;
    _DAT_00988d60 = 0xd3de8fe7d1caa1bf;
    uRam0000000000988d78 = 0x8fbce489b4a7f3d2;
    _DAT_00988d70 = 0xbbbde289baa7cfd3;
    uRam0000000000988d88 = 0xd2d08fe4d1c7a1b7;
    _DAT_00988d80 = 0xd34dda888aa6ccd3;
    __cxa_atexit(FUN_00703244,&DAT_00988d50,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00702cf4 with catch @ 00703234 */
    FUN_00850a04(&DAT_00987bb0);
    return;
  }
                    /* catch() { ... } // from try @ 007027a4 with catch @ 007031cc */
  return;
}


/* ELF VA 0x00603244 | FUN_00703244 */

void FUN_00703244(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x5d) = 0;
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


/* ELF VA 0x00603260 | FUN_00703260 */

undefined8 * FUN_00703260(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00702ab4 with catch @ 00703264 */
  if (((LAB_00987bc0 & 1) == 0) && (iVar1 = FUN_008508d4(&LAB_00987bc0), iVar1 != 0)) {
    FUN_0070369c();
                    /* try { // try from 007032ac to 008033ab has its CatchHandler @ 007032ac
                       catch() { ... } // from try @ 007032ac with catch @ 007032ac
                       catch() { ... } // from try @ 007033d4 with catch @ 007032ac */
    if (DAT_00988ac5 != '\0') {
      DAT_00988ac5 = '\0';
      DAT_00988ac0 = DAT_00988ac0 ^ 0xf3;
      DAT_00988a88 = DAT_00988a88 ^ 0xf165653785232bf3;
      DAT_00988a90 = DAT_00988a90 ^ 0xf165653785232bf3;
      DAT_00988a98 = DAT_00988a98 ^ 0xf165653785232bf3;
      DAT_00988aa0 = DAT_00988aa0 ^ 0xf165653785232bf3;
      DAT_00988ac1 = DAT_00988ac1 ^ 0x2b;
      DAT_00988ac2 = DAT_00988ac2 ^ 0x23;
      DAT_00988aa8 = DAT_00988aa8 ^ 0xf165653785232bf3;
      DAT_00988ab0 = DAT_00988ab0 ^ 0xf165653785232bf3;
      DAT_00988ab8 = DAT_00988ab8 ^ 0xf165653785232bf3;
      DAT_00988ac3 = DAT_00988ac3 ^ 0x85;
      DAT_00988ac4 = DAT_00988ac4 ^ 0x37;
    }
    DAT_00987bb8 = &DAT_00988a88;
    FUN_00850a04(&LAB_00987bc0);
    return DAT_00987bb8;
  }
  return DAT_00987bb8;
}


/* ELF VA 0x00603394 | FUN_00703394 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00703394(void)

{
  int iVar1;
  
                    /* try { // try from 007033ac to 008033b7 has its CatchHandler @ 007034f4 */
                    /* try { // try from 007033d0 to 008033d3 has its CatchHandler @ 007034e4 */
                    /* try { // try from 007033d4 to 00803523 has its CatchHandler @ 007032ac */
  if (((DAT_00987bd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987bd8), iVar1 != 0)) {
    FUN_00703998();
    if (DAT_00988801 != '\0') {
      DAT_00988801 = '\0';
      _DAT_009887d0 = _DAT_009887d0 ^ 0xdfafb5419f490ddb;
      uRam00000000009887d8 = uRam00000000009887d8 ^ 0xdfafb5419f490ddb;
      _DAT_009887e0 = _DAT_009887e0 ^ 0xdfafb5419f490ddb;
      uRam00000000009887e8 = uRam00000000009887e8 ^ 0xdfafb5419f490ddb;
      _DAT_009887f0 = _DAT_009887f0 ^ 0xdfafb5419f490ddb;
      uRam00000000009887f8 = uRam00000000009887f8 ^ 0xdfafb5419f490ddb;
      DAT_00988800 = DAT_00988800 ^ 0xdb;
    }
    DAT_00987bd0 = &DAT_009887d0;
    FUN_00850a04(&DAT_00987bd8);
    return DAT_00987bd0;
  }
  return DAT_00987bd0;
}


/* ELF VA 0x0060346c | FUN_0070346c */

undefined * FUN_0070346c(void)

{
  int iVar1;
  
  if (((DAT_00987bf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987bf0), iVar1 != 0)) {
    FUN_00703c34();
    FUN_00703e58(&DAT_00988542);
    DAT_00987be8 = &DAT_00988542;
    FUN_00850a04(&DAT_00987bf0);
                    /* catch() { ... } // from try @ 007033d0 with catch @ 007034e4 */
    return DAT_00987be8;
  }
  return DAT_00987be8;
}


/* ELF VA 0x00603508 | FUN_00703508 */

undefined * FUN_00703508(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007035b0 with catch @ 00703524 */
  if (((DAT_00987c08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987c08), iVar1 != 0)) {
    FUN_00703eb4();
    FUN_007040c4(&DAT_00988311);
    DAT_00987c00 = &DAT_00988311;
    FUN_00850a04(&DAT_00987c08);
    return DAT_00987c00;
  }
  return DAT_00987c00;
}


/* ELF VA 0x006035a4 | FUN_007035a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007035a4(void)

{
  int iVar1;
  
                    /* try { // try from 007035b0 to 00803607 has its CatchHandler @ 00703524 */
                    /* catch() { ... } // from try @ 007035a0 with catch @ 007035dc */
  if (((DAT_00987c20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987c20), iVar1 != 0)) {
    FUN_00704100();
    if (DAT_00988c45 != '\0') {
      DAT_00988c45 = '\0';
      _DAT_00988c00 = _DAT_00988c00 ^ 0xf7b7db1bd9327c7;
      uRam0000000000988c08 = uRam0000000000988c08 ^ 0xf7b7db1bd9327c7;
      _DAT_00988c10 = _DAT_00988c10 ^ 0xf7b7db1bd9327c7;
      uRam0000000000988c18 = uRam0000000000988c18 ^ 0xf7b7db1bd9327c7;
      DAT_00988c44 = DAT_00988c44 ^ 0xb1;
      _DAT_00988c20 = _DAT_00988c20 ^ 0xf7b7db1bd9327c7;
      uRam0000000000988c28 = uRam0000000000988c28 ^ 0xf7b7db1bd9327c7;
      _DAT_00988c30 = _DAT_00988c30 ^ 0xf7b7db1bd9327c7;
      uRam0000000000988c38 = uRam0000000000988c38 ^ 0xf7b7db1bd9327c7;
      DAT_00988c40 = DAT_00988c40 ^ 0xbd9327c7;
    }
    DAT_00987c18 = &DAT_00988c00;
    FUN_00850a04(&DAT_00987c20);
    return DAT_00987c18;
  }
  return DAT_00987c18;
}


/* ELF VA 0x0060369c | FUN_0070369c */

void FUN_0070369c(void)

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
  uStack_68 = 0x7eb4d5e738f3ab22;
  local_70 = 0x44b5d7e730f39623;
  uStack_58 = 0x20ddb58a5598fb4d;
  uStack_60 = 0x21dab5895597fbd3;
  uStack_48 = 0xb85493fb4e;
  local_50 = 0x21e9b48c5596fb71;
  uStack_3b = 0x37a519a72270b4dd;
  uStack_43 = 0x46b545;
  uStack_40 = 0xe73af39b23;
  if (((DAT_00987bc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987bc8), iVar2 != 0)) {
    FUN_00703788(&DAT_00988a88,&local_70);
    __cxa_atexit(FUN_00703980,&DAT_00988a88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987bc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00603788 | FUN_00703788 */

void FUN_00703788(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 00703870 to 00803883 has its CatchHandler @ 007038ac */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 00703884 to 008038d3 has its CatchHandler @ 00703770 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 00703870 with catch @ 007038ac */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 00703950 with catch @ 007038d4 */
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
                    /* try { // try from 00703948 to 0080394f has its CatchHandler @ 0070396c */
  param_1[0x36] = param_2[0x36];
                    /* try { // try from 00703950 to 00803997 has its CatchHandler @ 007038d4 */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* catch() { ... } // from try @ 00703948 with catch @ 0070396c */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  return;
}


/* ELF VA 0x00603980 | FUN_00703980 */

void FUN_00703980(undefined8 *param_1)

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


/* ELF VA 0x00603998 | FUN_00703998 */

void FUN_00703998(void)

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
  uStack_58 = 0xe1f656113988c0a;
  local_60 = 0x677f0a912f99ba0b;
  uStack_48 = 0x637f029127992d6b;
  uStack_50 = 0xf1d65f94fccdc5b;
  uStack_38 = 0xff9539901e98bd0b;
  local_40 = 0x647f0d912299b80b;
  local_30 = 0xdb;
  if (((DAT_00987be0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987be0), iVar2 != 0)) {
                    /* try { // try from 00703a1c to 00803a2b has its CatchHandler @ 00703a58 */
    FUN_00703a84(&DAT_009887d0,&local_60);
                    /* try { // try from 00703a2c to 00803a83 has its CatchHandler @ 00703998 */
    __cxa_atexit(FUN_00703c1c,&DAT_009887d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987be0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00603a84 | FUN_00703a84 */

void FUN_00703a84(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00703c5c with catch @ 00703c10 */
  param_1[0x30] = param_2[0x30];
  return;
}


/* ELF VA 0x00603c1c | FUN_00703c1c */

void FUN_00703c1c(undefined8 *param_1)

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


/* ELF VA 0x00603c34 | FUN_00703c34 */

void FUN_00703c34(void)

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
                    /* try { // try from 00703c58 to 00803c5b has its CatchHandler @ 00703c94 */
                    /* try { // try from 00703c5c to 00803cab has its CatchHandler @ 00703c10 */
  uStack_48 = 0x826886e9926f3925;
  local_50 = 0x825d8749f6055477;
  uStack_38 = 0x32d6b8fb055677;
  uStack_40 = 0xe333e0b963593825;
  local_31 = 0xd5c99ddf;
                    /* catch() { ... } // from try @ 00703cf8 with catch @ 00703cac */
  if (((DAT_00987bf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987bf8), iVar2 != 0)) {
    FUN_00703d1c(&DAT_00988542,&local_50);
    __cxa_atexit(FUN_00703e44,&DAT_00988542,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987bf8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00703c58 with catch @ 00703c94 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00603d1c | FUN_00703d1c */

void FUN_00703d1c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00703cf4 with catch @ 00703d30 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00703dc4 with catch @ 00703d48 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 00703dbc to 00803dc3 has its CatchHandler @ 00703de0 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 00703dc4 to 00803e0b has its CatchHandler @ 00703d48 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 00703dbc with catch @ 00703de0 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 00703ea0 with catch @ 00703e0c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  return;
}


/* ELF VA 0x00603e44 | FUN_00703e44 */

void FUN_00703e44(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00603e58 | FUN_00703e58 */

void FUN_00703e58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xa7;
                    /* try { // try from 00703e90 to 00803e9f has its CatchHandler @ 00703ecc */
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xe9;
                    /* try { // try from 00703ea0 to 00803ef7 has its CatchHandler @ 00703e0c */
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xd5;
    param_1[1] = param_1[1] ^ 0x53e3576943d5e9a7;
    *param_1 = *param_1 ^ 0x53e3576943d5e9a7;
    param_1[3] = param_1[3] ^ 0x53e3576943d5e9a7;
    param_1[2] = param_1[2] ^ 0x53e3576943d5e9a7;
  }
  return;
}


/* ELF VA 0x00603eb4 | FUN_00703eb4 */

void FUN_00703eb4(void)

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
                    /* catch() { ... } // from try @ 00703e90 with catch @ 00703ecc */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x436286050f40ff97;
  local_50 = 0x4354879d6a2f92f7;
  uStack_38 = 0x2133ef6d5a2eaff6;
  uStack_40 = 0x233377310e7dfe97;
  local_30 = 0x27;
  if (((DAT_00987c10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987c10), iVar2 != 0)) {
    FUN_00703f98(&DAT_00988311,&local_50);
    __cxa_atexit(FUN_007040b0,&DAT_00988311,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987c10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00603f98 | FUN_00703f98 */

void FUN_00703f98(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 007040f8 with catch @ 00704074 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x006040b0 | FUN_007040b0 */

void FUN_007040b0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006040c4 | FUN_007040c4 */

void FUN_007040c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
                    /* try { // try from 007040e8 to 008040f7 has its CatchHandler @ 00704124 */
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x27;
    param_1[1] = param_1[1] ^ 0x93e357bddfff2f27;
    *param_1 = *param_1 ^ 0x93e357bddfff2f27;
                    /* try { // try from 007040f8 to 0080414f has its CatchHandler @ 00704074 */
    param_1[3] = param_1[3] ^ 0x93e357bddfff2f27;
    param_1[2] = param_1[2] ^ 0x93e357bddfff2f27;
  }
  return;
}


/* ELF VA 0x00604100 | FUN_00704100 */

void FUN_00704100(void)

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
  undefined5 uStack_38;
  undefined3 local_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 007040e8 with catch @ 00704124 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xdecbad0c6d1ff67c;
  local_50 = 0xdfcead336c2bf77a;
  uStack_38 = 0x603c429f17;
  uStack_40 = 0xb0abcd610a430748;
  local_33 = 0x4c54f1;
  uStack_30 = 0xb19da96495;
  uStack_68 = 0xbaabc9610b439217;
  local_70 = 0x8faacf6103439817;
  uStack_58 = 0xdfc0ad0f6d2cf779;
  uStack_60 = 0xdfcfad910d439a17;
  if (((DAT_00987c28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987c28), iVar2 != 0)) {
    FUN_007041ec(&DAT_00988c00,&local_70);
    __cxa_atexit(FUN_00704424,&DAT_00988c00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987c28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006041ec | FUN_007041ec */

void FUN_007041ec(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x45] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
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
                    /* catch() { ... } // from try @ 00704328 with catch @ 0070429c */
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
                    /* try { // try from 00704318 to 00804327 has its CatchHandler @ 00704354 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 00704328 to 0080437f has its CatchHandler @ 0070429c */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 00704318 with catch @ 00704354 */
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
  return;
}


/* ELF VA 0x00604424 | FUN_00704424 */

void FUN_00704424(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x3d) = 0;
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


/* ELF VA 0x0060443c | FUN_0070443c */

void FUN_0070443c(void)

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
  uStack_68 = 0x8d773f7351a22363;
  local_70 = 0x8c7735736da32263;
  uStack_58 = 0xee1751836aa31662;
  uStack_60 = 0x82773c7366a32663;
  uStack_48 = 0xb3763a736da32c63;
  local_50 = 0x1f15511b03f64c33;
  uStack_38 = 0x3f36511b03ef4d93;
  uStack_40 = 0x795b08366a31562;
  if (((DAT_00987c40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987c40), iVar2 != 0)) {
    FUN_00704520(&DAT_00988b10,&local_70);
    __cxa_atexit(FUN_00704730,&DAT_00988b10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987c40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00604520 | FUN_00704520 */

void FUN_00704520(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x40] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00704568 to 0080456f has its CatchHandler @ 007046b8 */
  param_1[7] = param_2[7];
                    /* try { // try from 00704570 to 0080459b has its CatchHandler @ 007044fc */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0070459c to 008045ab has its CatchHandler @ 007046c0 */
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
                    /* try { // try from 00704618 to 0080462b has its CatchHandler @ 007046a0 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 0070462c to 00804707 has its CatchHandler @ 007044fc */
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
                    /* catch() { ... } // from try @ 00704618 with catch @ 007046a0 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 00704568 with catch @ 007046b8 */
  param_1[0x31] = param_2[0x31];
                    /* catch() { ... } // from try @ 0070459c with catch @ 007046c0 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* try { // try from 00704708 to 00804763 has its CatchHandler @ 00704708
                       catch() { ... } // from try @ 00704708 with catch @ 00704708
                       catch() { ... } // from try @ 00704804 with catch @ 00704708
                       catch() { ... } // from try @ 00704a14 with catch @ 00704708 */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  return;
}


/* ELF VA 0x00604730 | FUN_00704730 */

void FUN_00704730(undefined8 *param_1)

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


/* ELF VA 0x00604744 | FUN_00704744 */

void FUN_00704744(void)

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
                    /* try { // try from 00704764 to 00804773 has its CatchHandler @ 00704a2c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x2109517d7c469203;
  local_70 = 0x213850dd1813fe6d;
  uStack_58 = 0x4269352d1313fc6d;
  uStack_60 = 0xd135507f7c7b9300;
  uStack_48 = 0x4c693c2d1813f86d;
  local_50 = 0x43693f2d2f12fd6d;
  uStack_38 = 0xf10b51457d46923d;
  uStack_40 = 0x200951dd1413c86c;
  if (((DAT_00987c58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987c58), iVar2 != 0)) {
    FUN_00704828(&DAT_00988b60,&local_70);
    __cxa_atexit(FUN_00704a38,&DAT_00988b60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987c58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00604828 | FUN_00704828 */

void FUN_00704828(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 007049f4 to 00804a13 has its CatchHandler @ 00704a3c */
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
                    /* catch() { ... } // from try @ 00704828 with catch @ 00704a14
                       try { // try from 00704a14 to 00804a73 has its CatchHandler @ 00704708 */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* catch() { ... } // from try @ 00704764 with catch @ 00704a2c */
  param_1[0x3f] = param_2[0x3f];
  return;
}


/* ELF VA 0x00604a38 | FUN_00704a38 */

void FUN_00704a38(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 007047fc with catch @ 00704a3c
                       catch() { ... } // from try @ 007049f4 with catch @ 00704a3c */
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


/* ELF VA 0x00604a4c | FUN_00704a4c */

undefined1  [16] FUN_00704a4c(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  plVar9 = param_1 + 1;
  plVar7 = (long *)*plVar9;
  plVar10 = plVar9;
  if (plVar7 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar9 = plVar7;
        __s2 = (void *)((long)plVar9 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar9 + 4) >> 1);
        if ((*(byte *)(plVar9 + 4) & 1) != 0) {
          __s2 = (void *)plVar9[6];
          uVar3 = plVar9[5];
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
        if (bVar2) break;
        iVar4 = memcmp(__s2,__s1,__n);
        bVar2 = uVar3 < uVar1;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (!bVar2) {
          uVar6 = 0;
          goto LAB_00704bac;
        }
        plVar7 = (long *)plVar9[1];
        if ((long *)plVar9[1] == (long *)0x0) {
          plVar10 = plVar9 + 1;
          goto LAB_00704b38;
        }
      }
      plVar7 = (long *)*plVar9;
      plVar10 = plVar9;
    } while ((long *)*plVar9 != (long *)0x0);
  }
LAB_00704b38:
  plVar5 = (long *)FUN_0086ab34(0x48);
  plVar7 = (long *)*param_4;
  lVar11 = *plVar7;
  lVar8 = plVar7[2];
  plVar5[5] = plVar7[1];
  plVar5[4] = lVar11;
  plVar5[6] = lVar8;
  *plVar7 = 0;
  plVar7[1] = 0;
  plVar7[2] = 0;
  plVar5[7] = 0;
  plVar5[8] = 0;
  *plVar5 = 0;
  plVar5[1] = 0;
  plVar5[2] = (long)plVar9;
  *plVar10 = (long)plVar5;
  plVar7 = plVar5;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar7 = (long *)*plVar10;
  }
  FUN_003232f4(param_1[1],plVar7);
  uVar6 = 1;
  param_1[2] = param_1[2] + 1;
  plVar9 = plVar5;
LAB_00704bac:
  auVar12._8_8_ = uVar6;
  auVar12._0_8_ = plVar9;
  return auVar12;
}


/* ELF VA 0x00604bcc | FUN_00704bcc */

void FUN_00704bcc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1307d6410b303435;
  local_40 = 0x1207d6410b303435;
  local_30 = 0x511a0119;
  if (((DAT_00987c70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987c70), iVar2 != 0)) {
    FUN_00704cb0(&DAT_0098821f,&local_40);
    __cxa_atexit(FUN_00704d60,&DAT_0098821f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987c70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00604cb0 | FUN_00704cb0 */

void FUN_00704cb0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00704d10 to 00804ee7 has its CatchHandler @ 00704d10
                       catch() { ... } // from try @ 00704d10 with catch @ 00704d10
                       catch() { ... } // from try @ 00704f6c with catch @ 00704d10 */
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


/* ELF VA 0x00604d60 | FUN_00704d60 */

void FUN_00704d60(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00604d70 | FUN_00704d70 */

void FUN_00704d70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x3d559f1b5179717b;
    *param_1 = *param_1 ^ 0x3d559f1b5179717b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x5179717b;
  }
  return;
}


/* ELF VA 0x00604db4 | FUN_00704db4 */

void FUN_00704db4(void)

{
  int iVar1;
  
  if (((DAT_00987c88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987c88), iVar1 != 0)) {
    DAT_00988194 = 1;
    DAT_00988188 = 0x1026f37e35161c07;
    DAT_00988190 = 0x5143400d;
    __cxa_atexit(FUN_00704e88,&DAT_00988188,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987c88);
    return;
  }
  return;
}


/* ELF VA 0x00604e44 | FUN_00704e44 */

void FUN_00704e44(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x3d559f1b5179717b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5179717b;
  }
  return;
}


/* ELF VA 0x00604e88 | FUN_00704e88 */

void FUN_00704e88(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00604e98 | FUN_00704e98 */

void FUN_00704e98(void)

{
  int iVar1;
  
  if (((DAT_00987ca0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987ca0), iVar1 != 0)) {
                    /* try { // try from 00704ee8 to 00804f6b has its CatchHandler @ 0070504c */
    DAT_009872f6 = 1;
    DAT_009872f4 = 0x7141;
    __cxa_atexit(FUN_00704f1c,&DAT_009872f4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987ca0);
    return;
  }
  return;
}


/* ELF VA 0x00604f1c | FUN_00704f1c */

void FUN_00704f1c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00604f28 | FUN_00704f28 */

void FUN_00704f28(long param_1)

{
  ulong uVar1;
  ulong *puVar2;
  ulong *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong extraout_x1;
  undefined1 auStack_98 [24];
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  puVar2 = *(ulong **)(param_1 + 8);
  puVar3 = *(ulong **)(param_1 + 0x10);
  local_50 = &local_48;
  local_48 = 0;
  uStack_40 = 0;
  do {
    if (puVar2 == puVar3) {
      FUN_00656acc(&local_50,local_48);
      if (*(long *)(lVar4 + 0x28) == local_38) {
        return;
      }
LAB_00705120:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if ((*puVar2 & 1) == 0) {
      local_70 = (void *)puVar2[2];
      uStack_78 = puVar2[1];
      local_80 = *puVar2;
    }
    else {
      FUN_002f188c(&local_80,puVar2[2],puVar2[1]);
    }
    FUN_007274b0(local_68,&local_80,0);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    uVar1 = (ulong)(local_68[0] >> 1);
    if ((local_68[0] & 1) != 0) {
      uVar1 = local_60;
    }
    if ((uVar1 == 0) ||
       (FUN_00705124(&local_50,local_68,local_68,puVar2 + 6), (extraout_x1 & 1) == 0)) {
      uVar5 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 00704ee8 with catch @ 0070504c */
      FUN_0081c2fc(auStack_98,&DAT_00174cf8,puVar2);
      FUN_00825718(uVar5,auStack_98);
      if (*(long *)(lVar4 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_00705120;
    }
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
    puVar2 = puVar2 + 10;
  } while( true );
}


/* ELF VA 0x00605124 | FUN_00705124 */

long * FUN_00705124(long *param_1,byte *param_2,byte *param_3,long *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  
  lVar12 = tpidr_el0;
  lVar8 = *(long *)(lVar12 + 0x28);
  plVar13 = param_1 + 1;
  plVar9 = (long *)*plVar13;
  plVar14 = plVar13;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar13 = plVar9;
        __s2 = (void *)((long)plVar13 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar13 + 4) >> 1);
        if ((*(byte *)(plVar13 + 4) & 1) != 0) {
          __s2 = (void *)plVar13[6];
          uVar3 = plVar13[5];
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
        if (bVar2) break;
        uVar5 = memcmp(__s2,__s1,__n);
        uVar6 = (ulong)uVar5;
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
        if (!bVar2) {
          uVar7 = 0;
          lVar12 = *(long *)(lVar12 + 0x28);
          plVar9 = plVar13;
          goto joined_r0x007052d4;
        }
        plVar9 = (long *)plVar13[1];
        if ((long *)plVar13[1] == (long *)0x0) {
          plVar14 = plVar13 + 1;
          goto LAB_00705228;
        }
      }
      plVar9 = (long *)*plVar13;
      plVar14 = plVar13;
    } while ((long *)*plVar13 != (long *)0x0);
  }
LAB_00705228:
  plVar9 = (long *)FUN_0086ab34(0x40);
  if ((*param_3 & 1) == 0) {
    lVar15 = *(long *)param_3;
    lVar10 = *(long *)(param_3 + 0x10);
    plVar9[5] = *(long *)(param_3 + 8);
    plVar9[4] = lVar15;
    plVar9[6] = lVar10;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar13;
  *plVar14 = (long)plVar9;
  plVar11 = (long *)*param_1;
  plVar9[7] = *param_4;
  plVar13 = plVar9;
  if (*plVar11 != 0) {
    *param_1 = *plVar11;
    plVar13 = (long *)*plVar14;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar13);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar12 = *(long *)(lVar12 + 0x28);
joined_r0x007052d4:
                    /* try { // try from 007052d4 to 00805473 has its CatchHandler @ 007052d4
                       catch() { ... } // from try @ 007052d4 with catch @ 007052d4
                       catch() { ... } // from try @ 007054f8 with catch @ 007052d4 */
  if (lVar12 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x00605328 | FUN_00705328 */

void FUN_00705328(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x8bc5054ad2fbdce5;
  local_40 = 0x80865e52d4f2c1f8;
  local_30 = 0xb7f3daf8;
  if (((DAT_00987cb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987cb8), iVar2 != 0)) {
    FUN_0070540c(&DAT_00988234,&local_40);
    __cxa_atexit(FUN_007054bc,&DAT_00988234,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987cb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060540c | FUN_0070540c */

void FUN_0070540c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00705474 to 008054f7 has its CatchHandler @ 007055d8 */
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


/* ELF VA 0x006054bc | FUN_007054bc */

void FUN_007054bc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x006054cc | FUN_007054cc */

void FUN_007054cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* try { // try from 007054f8 to 008055eb has its CatchHandler @ 007052d4 */
    param_1[1] = param_1[1] ^ 0xe1eb7139b79db58b;
    *param_1 = *param_1 ^ 0xe1eb7139b79db58b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb79db58b;
  }
  return;
}


/* ELF VA 0x00605510 | FUN_00705510 */

void FUN_00705510(void)

{
  int iVar1;
  
  if (((DAT_00987cd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987cd8), iVar1 != 0)) {
    DAT_00987cd0 = 0x1fb8ec90adbd298;
    __cxa_atexit(FUN_007055e8,&DAT_00987cd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987cd8);
    return;
  }
  return;
}


/* ELF VA 0x00605590 | FUN_00705590 */

void FUN_00705590(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xfd;
                    /* catch() { ... } // from try @ 00705474 with catch @ 007055d8 */
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xfb;
    *param_1 = *param_1 ^ 0x6fbfbdf5;
  }
  return;
}


/* ELF VA 0x006055e8 | FUN_007055e8 */

void FUN_007055e8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006055f8 | FUN_007055f8 */

void FUN_007055f8(void)

{
  int iVar1;
  
  if (((DAT_00987cf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987cf8), iVar1 != 0)) {
    DAT_00987cf0 = 0x1fb8ec90adbd298;
    __cxa_atexit(FUN_007055e8,&DAT_00987cf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987cf8);
    return;
  }
  return;
}


/* ELF VA 0x00605678 | FUN_00705678 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00705678(void)

{
  int iVar1;
  
  if (((DAT_00987d10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987d10), iVar1 != 0)) {
    DAT_00988e00 = 0x43442d85e06e0625;
    DAT_00988df8 = 0x272bdd1bbf0c6d40;
    DAT_00988e10 = 0x43412d17bf016d77;
    DAT_00988e08 = 0x42452d16bf0b6d4b;
    DAT_00988e20._0_6_ = 0x7874e46e3f24;
    DAT_00988e18 = 0x122a4575e86e9d4d;
    ram0x00988e2e = 0xfd1cbf0a6d4e434e;
    DAT_00988e20._6_2_ = 0x43db;
    DAT_00988e28._0_6_ = 0x2d11bf016d49;
    DAT_00988e36 = 1;
    DAT_00988dc0 = 0x262b7f74d76f0f25;
    DAT_00988db8 = 0x2d2b4075de6f0325;
    DAT_00988dd0 = 0xb37b2c10bf386c48;
    DAT_00988dc8 = 0x43782c15bf046dd5;
    DAT_00988de0 = 0x43792c1dbf0b6d4c;
    DAT_00988dd8 = 0x43452d17bf9f0525;
    DAT_00988df0 = 0x43462d85d86f0825;
    DAT_00988de8 = 0x132a4875e86e9d40;
    __cxa_atexit(FUN_00705718,&DAT_00988db8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987d10);
    return;
  }
  return;
}


/* ELF VA 0x00605718 | FUN_00705718 */

void FUN_00705718(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x76) = 0;
  *(undefined8 *)((long)param_1 + 0x6e) = 0;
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


/* ELF VA 0x00605738 | FUN_00705738 */

void FUN_00705738(void)

{
  int iVar1;
  
  if (((DAT_00987d30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987d30), iVar1 != 0)) {
    DAT_00987d28 = 0x13dae8766ad505a;
    __cxa_atexit(FUN_00705814,&DAT_00987d28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987d30);
    return;
  }
  return;
}


/* ELF VA 0x006057b8 | FUN_007057b8 */

void FUN_007057b8(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* try { // try from 007057d0 to 00805877 has its CatchHandler @ 007057d0
                       catch() { ... } // from try @ 007057d0 with catch @ 007057d0
                       catch() { ... } // from try @ 0070588c with catch @ 007057d0
                       catch() { ... } // from try @ 00705ae8 with catch @ 007057d0 */
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xdd;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x3d;
    *param_1 = *param_1 ^ 0x3c93f37;
  }
  return;
}


/* ELF VA 0x00605814 | FUN_00705814 */

void FUN_00705814(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00605824 | FUN_00705824 */

void FUN_00705824(void)

{
  int iVar1;
  
  if (((DAT_00987d48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987d48), iVar1 != 0)) {
                    /* try { // try from 00705878 to 0080588b has its CatchHandler @ 00705b68 */
                    /* try { // try from 0070588c to 0080596b has its CatchHandler @ 007057d0 */
    DAT_009873e2 = 1;
    DAT_009873dc = 0x66a55651;
    DAT_009873e0 = 0xdd98;
    __cxa_atexit(FUN_00705900,&DAT_009873dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987d48);
    return;
  }
  return;
}


/* ELF VA 0x006058b4 | FUN_007058b4 */

void FUN_007058b4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xdd;
    *param_1 = *param_1 ^ 0x3c93f37;
  }
  return;
}


/* ELF VA 0x00605900 | FUN_00705900 */

void FUN_00705900(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00605910 | FUN_00705910 */

void FUN_00705910(void)

{
  int iVar1;
  
  if (((DAT_00987d60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987d60), iVar1 != 0)) {
                    /* try { // try from 0070596c to 00805987 has its CatchHandler @ 00705b50 */
    DAT_00988080 = 1;
    DAT_00988078 = 0xbd58ab826baa4d56;
    __cxa_atexit(FUN_007059bc,&DAT_00988078,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987d60);
    return;
  }
  return;
}


/* ELF VA 0x00605994 | FUN_00705994 */

void FUN_00705994(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xbd3dddeb03c93f37;
  }
  return;
}


/* ELF VA 0x006059bc | FUN_007059bc */

void FUN_007059bc(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x006059c8 | FUN_007059c8 */

void FUN_007059c8(void)

{
  int iVar1;
  
  if (((DAT_00987d78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987d78), iVar1 != 0)) {
    DAT_0098738c = 0x66b35644;
    DAT_00987390 = 0x1eb;
    __cxa_atexit(FUN_00705a90,&DAT_0098738c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987d78);
    return;
  }
  return;
}


/* ELF VA 0x00605a50 | FUN_00705a50 */

void FUN_00705a50(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *param_1 = *param_1 ^ 0x3c93f37;
  }
  return;
}


/* ELF VA 0x00605a90 | FUN_00705a90 */

void FUN_00705a90(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00605aa0 | FUN_00705aa0 */

void FUN_00705aa0(void)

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
  undefined1 uStack_48;
  undefined7 local_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00705ac0 to 00805ac7 has its CatchHandler @ 00705b2c */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00705ad8 to 00805ae7 has its CatchHandler @ 00705b34 */
  uStack_58 = 0x8201bd7f900f95b8;
  local_60 = 0x8101817ea50e37d7;
  uStack_48 = 0xec;
  uStack_50 = 0xe050d217fdffa9b9;
  uStack_3f = 0x6975982c1ffd65c7;
  local_47 = 0xe16cd31bfd61c7;
  uStack_40 = 0xd1;
  uStack_78 = 0xe16cd31bfd61c749;
  local_80 = 0xb300b67f900f3753;
  uStack_68 = 0xe162d311fd62c7ee;
  uStack_70 = 0xe061d312fd68c7d7;
                    /* try { // try from 00705ae8 to 00805b93 has its CatchHandler @ 007057d0 */
  if (((DAT_00987d90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987d90), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00705ac0 with catch @ 00705b2c */
    FUN_00705b8c(&DAT_00988c48,&local_80);
                    /* catch() { ... } // from try @ 00705ad8 with catch @ 00705b34 */
    __cxa_atexit(FUN_00705de4,&DAT_00988c48,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0070596c with catch @ 00705b50 */
    FUN_00850a04(&DAT_00987d90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00605b8c | FUN_00705b8c */

void FUN_00705b8c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x49] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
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
                    /* try { // try from 00705ce4 to 00805e1b has its CatchHandler @ 00705ce4
                       catch() { ... } // from try @ 00705ce4 with catch @ 00705ce4
                       catch() { ... } // from try @ 00705e24 with catch @ 00705ce4 */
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
  return;
}


/* ELF VA 0x00605de4 | FUN_00705de4 */

void FUN_00705de4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x41) = 0;
  *(undefined8 *)((long)param_1 + 0x39) = 0;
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


/* ELF VA 0x00605dfc | FUN_00705dfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00705dfc(void)

{
  int iVar1;
  
  if (((DAT_00987e00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987e00), iVar1 != 0)) {
    FUN_00706244();
    if (DAT_00988946 != '\0') {
      DAT_00988944 = DAT_00988944 ^ 0xb3;
      DAT_00988946 = '\0';
      DAT_00988945 = DAT_00988945 ^ 0x2d;
      _DAT_00988910 = _DAT_00988910 ^ 0xc94b2db3b5a3bf4d;
      uRam0000000000988918 = uRam0000000000988918 ^ 0xc94b2db3b5a3bf4d;
      _DAT_00988920 = _DAT_00988920 ^ 0xc94b2db3b5a3bf4d;
      uRam0000000000988928 = uRam0000000000988928 ^ 0xc94b2db3b5a3bf4d;
      _DAT_00988930 = _DAT_00988930 ^ 0xc94b2db3b5a3bf4d;
      uRam0000000000988938 = uRam0000000000988938 ^ 0xc94b2db3b5a3bf4d;
      DAT_00988940 = DAT_00988940 ^ 0xb5a3bf4d;
    }
                    /* catch() { ... } // from try @ 00705e1c with catch @ 00705ec4 */
    DAT_00987df8 = &DAT_00988910;
    FUN_00850a04(&DAT_00987e00);
    return DAT_00987df8;
  }
                    /* try { // try from 00705e1c to 00805e23 has its CatchHandler @ 00705ec4 */
                    /* try { // try from 00705e24 to 00805eeb has its CatchHandler @ 00705ce4 */
  return DAT_00987df8;
}


/* ELF VA 0x00605f00 | FUN_00705f00 */

void FUN_00705f00(void)

{
  int iVar1;
  
  if (((DAT_00987da8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987da8), iVar1 != 0)) {
    DAT_009872fa = 1;
    DAT_009872f8 = 0x6bf1;
    __cxa_atexit(FUN_00705f84,&DAT_009872f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987da8);
    return;
  }
  return;
}


/* ELF VA 0x00605f84 | FUN_00705f84 */

void FUN_00705f84(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00605f90 | FUN_00705f90 */

void FUN_00705f90(void)

{
  int iVar1;
  
  if (((DAT_00987dc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987dc0), iVar1 != 0)) {
    DAT_009872fe = 1;
    DAT_009872fc = 0x6bf1;
    __cxa_atexit(FUN_00705f84,&DAT_009872fc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987dc0);
    return;
  }
  return;
}


/* ELF VA 0x00606014 | FUN_00706014 */

void FUN_00706014(void)

{
  int iVar1;
  
  if (((DAT_00987dd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987dd8), iVar1 != 0)) {
    DAT_00987302 = 1;
    DAT_00987300 = 0x6bf1;
    __cxa_atexit(FUN_00705f84,&DAT_00987300,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987dd8);
    return;
  }
  return;
}


/* ELF VA 0x00606098 | FUN_00706098 */

void FUN_00706098(void)

{
  int iVar1;
  
  if (((DAT_00987df0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987df0), iVar1 != 0)) {
    DAT_00987306 = 1;
    DAT_00987304 = 0x6bf1;
    __cxa_atexit(FUN_00705f84,&DAT_00987304,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987df0);
    return;
  }
  return;
}


/* ELF VA 0x0060611c | FUN_0070611c */

long * FUN_0070611c(long param_1,byte *param_2)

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
        if ((bVar3 & 1) == 0) goto LAB_007061a8;
LAB_0070617c:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_00706194;
LAB_007061c0:
        if (uVar10 < uVar2) goto LAB_00706160;
LAB_007061cc:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_007061d8;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_0070617c;
LAB_007061a8:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_007061c0;
LAB_00706194:
      if (-1 < iVar5) goto LAB_007061cc;
LAB_00706160:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_007061d8:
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


/* ELF VA 0x00606244 | FUN_00706244 */

void FUN_00706244(void)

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
  uStack_58 = 0x19f3fd933972049d;
  local_60 = 0x7c9b99630b73039d;
  uStack_48 = 0x18cafc0365186ff5;
  uStack_50 = 0x19f6fd06651f6ffa;
  uStack_38 = 0xfd3164246e6d;
  local_40 = 0x719bad620a739fc1;
  uStack_32 = 0x19fe;
  uStack_30 = 0x2d0b651b6ff0;
  if (((DAT_00987e08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987e08), iVar2 != 0)) {
    FUN_00706330(&DAT_00988910,&local_60);
    __cxa_atexit(FUN_007064f0,&DAT_00988910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987e08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00606330 | FUN_00706330 */

void FUN_00706330(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x36] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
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
  return;
}


/* ELF VA 0x006064f0 | FUN_007064f0 */

void FUN_007064f0(undefined8 *param_1)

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


/* ELF VA 0x00606508 | FUN_00706508 */

long * FUN_00706508(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  byte *pbVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
  lVar11 = tpidr_el0;
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
  plVar9 = (long *)*plVar12;
  plVar13 = plVar12;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar10 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar10 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar12 = plVar9;
        __s2 = (void *)((long)plVar12 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar12 + 4) >> 1);
        if ((*(byte *)(plVar12 + 4) & 1) != 0) {
          __s2 = (void *)plVar12[6];
          uVar3 = plVar12[5];
        }
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(pbVar10,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
        uVar5 = memcmp(__s2,pbVar10,__n);
        uVar6 = (ulong)uVar5;
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
        if (!bVar2) {
          uVar7 = 0;
          lVar11 = *(long *)(lVar11 + 0x28);
          plVar9 = plVar12;
          goto joined_r0x007066b0;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_00706608;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_00706608:
  plVar9 = (long *)FUN_0086ab34(0x48);
  pbVar10 = (byte *)*param_4;
  if ((*pbVar10 & 1) == 0) {
    lVar15 = *(long *)(pbVar10 + 8);
    lVar14 = *(long *)pbVar10;
    plVar9[6] = *(long *)(pbVar10 + 0x10);
    plVar9[5] = lVar15;
    plVar9[4] = lVar14;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(pbVar10 + 0x10),*(undefined8 *)(pbVar10 + 8));
  }
  plVar9[7] = 0;
  plVar9[8] = 0;
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar12;
  *plVar13 = (long)plVar9;
  plVar12 = plVar9;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar12 = (long *)*plVar13;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar12);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x007066b0:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0070678c with catch @ 00706700 */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x00606704 | FUN_00706704 */

void FUN_00706704(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      if (*(long *)((long)__ptr + 0x40) != 0) {
        FUN_00825464();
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


/* ELF VA 0x00606768 | FUN_00706768 */

void FUN_00706768(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
                    /* try { // try from 0070677c to 0080678b has its CatchHandler @ 007067b8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbd25c17181;
                    /* try { // try from 0070678c to 008067e3 has its CatchHandler @ 00706700 */
  local_40 = 0xa49a94bc29c1ef6b;
  uStack_33 = 0x999ba8;
  uStack_30 = 0x6db12b7581;
  if (((DAT_00987e20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987e20), iVar2 != 0)) {
    FUN_00706848(&DAT_00988249,&local_40);
    __cxa_atexit(FUN_00706900,&DAT_00988249,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987e20);
  }
                    /* catch() { ... } // from try @ 0070677c with catch @ 007067b8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00606848 | FUN_00706848 */

void FUN_00706848(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00606900 | FUN_00706900 */

void FUN_00706900(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00606910 | FUN_00706910 */

void FUN_00706910(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x6d;
    param_1[1] = param_1[1] ^ 0x214b156d9111cf51;
    *param_1 = *param_1 ^ 0x214b156d9111cf51;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x9111cf51;
  }
  return;
}


/* ELF VA 0x00606964 | FUN_00706964 */

void FUN_00706964(void)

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
  uStack_58 = 0xf2f919ff5ae19109;
  local_60 = 0xfbf912ff5ae105e3;
  uStack_48 = 0x9591770f52e19b09;
  uStack_50 = 0xf8f920fe57e19809;
  uStack_38 = 0xfdf91cff52e19109;
  local_40 = 0xfbf91bffc7bef465;
  local_30 = 0xd9;
  if (((DAT_00987e38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987e38), iVar2 != 0)) {
    FUN_00706a50(&DAT_00988810,&local_60);
    __cxa_atexit(FUN_00706be8,&DAT_00988810,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987e38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00606a50 | FUN_00706a50 */

void FUN_00706a50(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00706b88 with catch @ 00706afc */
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
                    /* try { // try from 00706b78 to 00806b87 has its CatchHandler @ 00706bb4 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 00706b88 to 00806bdf has its CatchHandler @ 00706afc */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 00706b78 with catch @ 00706bb4 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  return;
}


/* ELF VA 0x00606be8 | FUN_00706be8 */

void FUN_00706be8(undefined8 *param_1)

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


/* ELF VA 0x00606c00 | FUN_00706c00 */

void FUN_00706c00(void)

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
  uStack_58 = 0xa8cd0309095ce4e0;
  local_60 = 0x94cc0d09395d450b;
  uStack_48 = 0xaf63f9005cd8e1;
  uStack_50 = 0xa0cd0809395ddbe1;
  uStack_39 = 0x1d935a5aad0b587e;
  local_41 = 0xc5;
  uStack_40 = 0x4e93695b0cb484;
  if (((DAT_00987e50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987e50), iVar2 != 0)) {
    FUN_00706ce4(&DAT_00988758,&local_60);
    __cxa_atexit(FUN_00706e6c,&DAT_00988758,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987e50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00606ce4 | FUN_00706ce4 */

void FUN_00706ce4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00706d64 to 00806e7b has its CatchHandler @ 00706d64
                       catch() { ... } // from try @ 00706d64 with catch @ 00706d64
                       catch() { ... } // from try @ 00706e8c with catch @ 00706d64 */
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


/* ELF VA 0x00606e6c | FUN_00706e6c */

void FUN_00706e6c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 00706e7c to 00806e8b has its CatchHandler @ 00706f1c */
  return;
}


/* ELF VA 0x00606e80 | FUN_00706e80 */

void FUN_00706e80(void)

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
  
                    /* try { // try from 00706e8c to 00806f43 has its CatchHandler @ 00706d64 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xaacd93645b35b5b9;
  local_70 = 0xc49d626c5b3fb511;
  uStack_58 = 0xc5a0636d5b38b5b0;
  uStack_60 = 0xc4a363585aaddbe1;
  uStack_48 = 0xcd0009085cd0e1;
  local_50 = 0x95cc3108ab31b589;
  uStack_39 = 0x1d0f093b5ddfe1ad;
  uStack_41 = 0xab;
  uStack_40 = 0xcd0e09075cdee1;
  if (((DAT_00987e68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987e68), iVar2 != 0)) {
    FUN_00706f6c(&DAT_00988ac8,&local_70);
                    /* catch() { ... } // from try @ 00706e7c with catch @ 00706f1c */
    __cxa_atexit(FUN_00707174,&DAT_00988ac8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987e68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00606f6c | FUN_00706f6c */

void FUN_00706f6c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00707014 with catch @ 00706fd0
                       catch() { ... } // from try @ 00707074 with catch @ 00706fd0 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0070700c to 00807013 has its CatchHandler @ 007070c4 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 00707014 to 0080706b has its CatchHandler @ 00706fd0 */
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
                    /* try { // try from 0070706c to 00807073 has its CatchHandler @ 00707094 */
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 00707074 to 008070df has its CatchHandler @ 00706fd0 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 0070706c with catch @ 00707094 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 0070700c with catch @ 007070c4 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 0070712c with catch @ 007070e0 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 00707128 to 0080712b has its CatchHandler @ 00707164 */
                    /* try { // try from 0070712c to 0080717b has its CatchHandler @ 007070e0 */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 00707128 with catch @ 00707164 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  return;
}


/* ELF VA 0x00607174 | FUN_00707174 */

void FUN_00707174(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0060718c | FUN_0070718c */

void FUN_0070718c(void)

{
  int iVar1;
  
  if (((DAT_00987e80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987e80), iVar1 != 0)) {
    DAT_0098730c = 0x1d58949;
    __cxa_atexit(FUN_0070720c,&DAT_0098730c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987e80);
    return;
  }
  return;
}


/* ELF VA 0x0060720c | FUN_0070720c */

void FUN_0070720c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0060721c | FUN_0070721c */

void FUN_0070721c(void)

{
  int iVar1;
  
  if (((DAT_00987e98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987e98), iVar1 != 0)) {
    DAT_00987310 = 0x1e935ad;
    __cxa_atexit(FUN_0070729c,&DAT_00987310,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987e98);
    return;
  }
  return;
}


/* ELF VA 0x0060729c | FUN_0070729c */

void FUN_0070729c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006072ac | FUN_007072ac */

void FUN_007072ac(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00707308 with catch @ 007072bc */
  if (((DAT_00987eb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987eb0), iVar1 != 0)) {
                    /* try { // try from 00707304 to 00807307 has its CatchHandler @ 00707340 */
                    /* try { // try from 00707308 to 00807357 has its CatchHandler @ 007072bc */
    DAT_00988090 = 1;
    DAT_00988088 = 0x294b3096eca76e27;
    __cxa_atexit(FUN_00707358,&DAT_00988088,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987eb0);
    return;
  }
  return;
}


/* ELF VA 0x00607330 | FUN_00707330 */

void FUN_00707330(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
                    /* catch() { ... } // from try @ 00707304 with catch @ 00707340 */
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x29255fff9fd50b51;
  }
  return;
}


/* ELF VA 0x00607358 | FUN_00707358 */

void FUN_00707358(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00607364 | FUN_00707364 */

void FUN_00707364(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x474a368bfea76e3f;
  local_40 = 0x4c420094fcba7f22;
  local_30 = 0x51;
                    /* try { // try from 007073d8 to 008073e7 has its CatchHandler @ 0070740c */
  if (((DAT_00987ec8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987ec8), iVar2 != 0)) {
                    /* try { // try from 007073e8 to 00807437 has its CatchHandler @ 00707358 */
    FUN_0070747c(&DAT_009881e3,&local_40);
    __cxa_atexit(FUN_00707514,&DAT_009881e3,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007073d8 with catch @ 0070740c */
    FUN_00850a04(&DAT_00987ec8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00607444 | FUN_00707444 */

void FUN_00707444(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x51;
    param_1[1] = param_1[1] ^ 0x29255fff9fd50b51;
    *param_1 = *param_1 ^ 0x29255fff9fd50b51;
  }
  return;
}


/* ELF VA 0x0060747c | FUN_0070747c */

void FUN_0070747c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00607514 | FUN_00707514 */

void FUN_00707514(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00607524 | FUN_00707524 */

void FUN_00707524(void)

{
  int iVar1;
  
  if (((DAT_00987ee0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987ee0), iVar1 != 0)) {
    DAT_009873ea = 1;
    DAT_009873e4 = 0xfab86a3f;
    DAT_009873e8 = 0x5f8c;
    __cxa_atexit(FUN_00707600,&DAT_009873e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987ee0);
    return;
  }
  return;
}


/* ELF VA 0x006075b4 | FUN_007075b4 */

void FUN_007075b4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x5f;
    *(byte *)(param_1 + 1) = ~(byte)param_1[1];
    *param_1 = *param_1 ^ 0x9fd50b51;
  }
  return;
}


/* ELF VA 0x00607600 | FUN_00707600 */

void FUN_00707600(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00607610 | FUN_00707610 */

void FUN_00707610(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00707610(param_1,*param_2);
    FUN_00707610(param_1,param_2[1]);
    if (param_2[8] != 0) {
                    /* catch() { ... } // from try @ 007076d8 with catch @ 0070764c */
      FUN_00825464();
    }
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x00607678 | FUN_00707678 */

void FUN_00707678(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00707678(param_1,*param_2);
    FUN_00707678(param_1,param_2[1]);
    if (param_2[8] != 0) {
      FUN_00825464();
    }
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
                    /* try { // try from 007076c8 to 008076d7 has its CatchHandler @ 00707704 */
                    /* try { // try from 007076d8 to 0080772f has its CatchHandler @ 0070764c */
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x006076e0 | FUN_007076e0 */

void FUN_007076e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
                    /* catch() { ... } // from try @ 007076c8 with catch @ 00707704 */
    FUN_007076e0(param_1,*param_2);
    FUN_007076e0(param_1,param_2[1]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x0060773c | FUN_0070773c */

undefined * FUN_0070773c(void)

{
  int iVar1;
  
  if (((DAT_00987ef0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987ef0), iVar1 != 0)) {
    FUN_00707910();
    FUN_006fa668(&DAT_00988428);
    DAT_00987ee8 = &DAT_00988428;
    FUN_00850a04(&DAT_00987ef0);
    return DAT_00987ee8;
  }
  return DAT_00987ee8;
}


/* ELF VA 0x006077d8 | FUN_007077d8 */

undefined * FUN_007077d8(void)

{
  int iVar1;
  
  if (((DAT_00987f08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987f08), iVar1 != 0)) {
    FUN_007079f4();
    FUN_006fa8e8(&DAT_009885db);
    DAT_00987f00 = &DAT_009885db;
    FUN_00850a04(&DAT_00987f08);
    return DAT_00987f00;
  }
  return DAT_00987f00;
}


/* ELF VA 0x00607874 | FUN_00707874 */

undefined * FUN_00707874(void)

{
  int iVar1;
  
  if (((DAT_00987f50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987f50), iVar1 != 0)) {
    FUN_00707f84();
    FUN_006fa668(&DAT_0098844b);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00707930 with catch @ 007078d4
                       catch(type#1 @ 00000000) { ... } // from try @ 00707c54 with catch @ 007078d4
                        */
    DAT_00987f48 = &DAT_0098844b;
    FUN_00850a04(&DAT_00987f50);
    return DAT_00987f48;
  }
  return DAT_00987f48;
}


/* ELF VA 0x00607910 | FUN_00707910 */

void FUN_00707910(void)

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
                    /* try { // try from 00707928 to 0080792f has its CatchHandler @ 00707d8c */
                    /* try { // try from 00707930 to 00807b2b has its CatchHandler @ 007078d4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xa7bdbfaf7153051b;
  local_50 = 0xff4cbbaf74533e1a;
  uStack_38 = 0x3ec723c61f3d6f43;
  uStack_40 = 0xa611d2c41f3d6f7a;
  local_30 = 0xbf9b;
  if (((DAT_00987ef8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987ef8), iVar2 != 0)) {
    FUN_006fa534(&DAT_00988428,&local_50);
    __cxa_atexit(FUN_006fa654,&DAT_00988428,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987ef8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006079f4 | FUN_007079f4 */

void FUN_007079f4(void)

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
  uStack_48 = 0xe64cb7af79530a1b;
  local_50 = 0xf74cb1af7153001b;
  uStack_38 = 0xd3c41f336f49;
  uStack_40 = 0xa62dd3c51fa3021b;
  local_32 = 0xa723;
  uStack_30 = 0x32f86d99f78;
  if (((DAT_00987f10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987f10), iVar2 != 0)) {
    FUN_006fa794(&DAT_009885db,&local_50);
    __cxa_atexit(FUN_006fa8d4,&DAT_009885db,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987f10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00607ad8 | FUN_00707ad8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00707ad8(void)

{
  int iVar1;
  
  if (((DAT_00987f38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987f38), iVar1 != 0)) {
    FUN_00707c48();
                    /* try { // try from 00707b2c to 00807b33 has its CatchHandler @ 00707d64 */
    if (DAT_00988bf4 != '\0') {
      DAT_00988bf4 = '\0';
      _DAT_00988bb0 = _DAT_00988bb0 ^ 0x1b4bd31f01ddcb53;
      uRam0000000000988bb8 = uRam0000000000988bb8 ^ 0x1b4bd31f01ddcb53;
      _DAT_00988bc0 = _DAT_00988bc0 ^ 0x1b4bd31f01ddcb53;
      uRam0000000000988bc8 = uRam0000000000988bc8 ^ 0x1b4bd31f01ddcb53;
      _DAT_00988bd0 = _DAT_00988bd0 ^ 0x1b4bd31f01ddcb53;
      uRam0000000000988bd8 = uRam0000000000988bd8 ^ 0x1b4bd31f01ddcb53;
      _DAT_00988be0 = _DAT_00988be0 ^ 0x1b4bd31f01ddcb53;
      uRam0000000000988be8 = uRam0000000000988be8 ^ 0x1b4bd31f01ddcb53;
      DAT_00988bf0 = DAT_00988bf0 ^ 0x1ddcb53;
    }
    DAT_00987f30 = &DAT_00988bb0;
    FUN_00850a04(&DAT_00987f38);
    return DAT_00987f30;
  }
  return DAT_00987f30;
}


/* ELF VA 0x00607bc0 | FUN_00707bc0 */

void FUN_00707bc0(void)

{
  int iVar1;
  
                    /* try { // try from 00707bd0 to 00807c53 has its CatchHandler @ 00707d60 */
  if (((DAT_00987f28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987f28), iVar1 != 0)) {
    DAT_00987394 = 0x65b2a67d;
    DAT_00987398 = 0x11f;
    __cxa_atexit(FUN_0035e730,&DAT_00987394,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987f28);
    return;
  }
  return;
}


/* ELF VA 0x00607c48 | FUN_00707c48 */

void FUN_00707c48(void)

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
  
                    /* try { // try from 00707c54 to 00807d8f has its CatchHandler @ 007078d4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xcb6b6fcfbf0d7183;
  local_70 = 0x939a6bcfba0d4a82;
  uStack_58 = 0x999a52ce820cebed;
  uStack_60 = 0xcbf803a1d1601bef;
  local_30 = 0x1641be6;
  uStack_48 = 0xa69b6ecfb40d7083;
  local_50 = 0xa99b6dcfbc0d7b83;
  uStack_38 = 0xcbf003aad1691bed;
  uStack_40 = 0xcbf7033f840c4082;
  if (((DAT_00987f40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987f40), iVar2 != 0)) {
    FUN_00707d3c(&DAT_00988bb0,&local_70);
    __cxa_atexit(FUN_00707f6c,&DAT_00988bb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987f40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00607d3c | FUN_00707d3c */

void FUN_00707d3c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x44] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00707bd0 with catch @ 00707d60
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00707b2c with catch @ 00707d64
                        */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00707928 with catch @ 00707d8c
                        */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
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


/* ELF VA 0x00607f6c | FUN_00707f6c */

void FUN_00707f6c(undefined8 *param_1)

{
                    /* try { // try from 00707f74 to 00807ff7 has its CatchHandler @ 00707f74
                       catch() { ... } // from try @ 00707f74 with catch @ 00707f74
                       catch() { ... } // from try @ 00708000 with catch @ 00707f74 */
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


/* ELF VA 0x00607f84 | FUN_00707f84 */

void FUN_00707f84(void)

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
  uStack_48 = 0xa727d35f7f53051b;
  local_50 = 0xc64dbbaf4752011b;
  uStack_38 = 0x3ec723cf1f306f75;
  uStack_40 = 0xa726d3cf1f016e7b;
  local_30 = 0xbf9b;
                    /* try { // try from 00707ff8 to 00807fff has its CatchHandler @ 00708058 */
  if (((DAT_00987f58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987f58), iVar2 != 0)) {
                    /* try { // try from 00708000 to 00808073 has its CatchHandler @ 00707f74 */
    FUN_006fa534(&DAT_0098844b,&local_50);
    __cxa_atexit(FUN_006fa654,&DAT_0098844b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987f58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00608068 | FUN_00708068 */

void FUN_00708068(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
                    /* try { // try from 00708074 to 008080f7 has its CatchHandler @ 00708074
                       catch() { ... } // from try @ 00708074 with catch @ 00708074
                       catch() { ... } // from try @ 00708100 with catch @ 00708074 */
    FUN_00708068(*param_1);
    FUN_00708068(param_1[1]);
    FUN_006fe550(param_1 + 4);
    free(param_1);
    return;
  }
  return;
}


/* ELF VA 0x006080b8 | FUN_007080b8 */

void FUN_007080b8(undefined8 *param_1)

{
  byte bVar1;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  FUN_007080b8(*param_1);
  FUN_007080b8(param_1[1]);
  if ((*(byte *)(param_1 + 10) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 7);
  }
  else {
    free((void *)param_1[0xc]);
    bVar1 = *(byte *)(param_1 + 7);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 4);
                    /* try { // try from 007080f8 to 008080ff has its CatchHandler @ 00708158 */
  }
  else {
    free((void *)param_1[9]);
    bVar1 = *(byte *)(param_1 + 4);
  }
  if ((bVar1 & 1) == 0) {
                    /* try { // try from 00708100 to 00808173 has its CatchHandler @ 00708074 */
    free(param_1);
    return;
  }
  free((void *)param_1[6]);
  free(param_1);
  return;
}


/* ELF VA 0x00608150 | FUN_00708150 */

undefined8 * FUN_00708150(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *__ptr;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
                    /* catch() { ... } // from try @ 007080f8 with catch @ 00708158 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007081c4 with catch @ 00708174
                        */
  lVar5 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
    FUN_0070833c(param_1);
LAB_007082c4:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar7 = param_1[2] - *param_1 >> 3;
  uVar8 = lVar7 * 0x5555555555555556;
  if (uVar8 < uVar1 || uVar8 - uVar1 == 0) {
    uVar8 = uVar1;
  }
                    /* try { // try from 007081bc to 008081c3 has its CatchHandler @ 007083d0 */
  if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
    uVar8 = 0xaaaaaaaaaaaaaaa;
  }
                    /* try { // try from 007081c4 to 008083d3 has its CatchHandler @ 00708174 */
  if (uVar8 == 0) {
    lVar7 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar8) goto LAB_007082c4;
    lVar7 = FUN_0086ab34(uVar8 * 0x18);
  }
  uVar9 = param_2[2];
  uVar12 = param_2[1];
  uVar11 = *param_2;
  puVar6 = (undefined8 *)(lVar7 + lVar5 * 8);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar7 = lVar7 + uVar8 * 0x18;
  pbVar3 = (byte *)*param_1;
  __ptr = (byte *)param_1[1];
  puVar2 = puVar6 + 3;
  puVar6[1] = uVar12;
  *puVar6 = uVar11;
  puVar6[2] = uVar9;
  if (__ptr == pbVar3) {
    *param_1 = (long)puVar6;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar7;
  }
  else {
    do {
      uVar11 = *(undefined8 *)(__ptr + -0x10);
      uVar9 = *(undefined8 *)(__ptr + -0x18);
      puVar6[-1] = *(undefined8 *)(__ptr + -8);
      pbVar10 = __ptr + -0x18;
      puVar6[-2] = uVar11;
      puVar6[-3] = uVar9;
      puVar6 = puVar6 + -3;
      __ptr[-0x10] = 0;
      __ptr[-0xf] = 0;
      __ptr[-0xe] = 0;
      __ptr[-0xd] = 0;
      __ptr[-0xc] = 0;
      __ptr[-0xb] = 0;
      __ptr[-10] = 0;
      __ptr[-9] = 0;
      __ptr[-8] = 0;
      __ptr[-7] = 0;
      __ptr[-6] = 0;
      __ptr[-5] = 0;
      __ptr[-4] = 0;
      __ptr[-3] = 0;
      __ptr[-2] = 0;
      __ptr[-1] = 0;
      __ptr[-0x18] = 0;
      __ptr[-0x17] = 0;
      __ptr[-0x16] = 0;
      __ptr[-0x15] = 0;
      __ptr[-0x14] = 0;
      __ptr[-0x13] = 0;
      __ptr[-0x12] = 0;
      __ptr[-0x11] = 0;
      __ptr = pbVar10;
    } while (pbVar10 != pbVar3);
    pbVar3 = (byte *)*param_1;
    __ptr = (byte *)param_1[1];
    *param_1 = (long)puVar6;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar7;
    pbVar10 = __ptr;
    while (pbVar4 = pbVar10, pbVar4 != pbVar3) {
      pbVar10 = pbVar4 + -0x18;
      __ptr = pbVar3;
      if ((*pbVar10 & 1) != 0) {
        free(*(void **)(pbVar4 + -8));
      }
    }
  }
  if (__ptr != (byte *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x006082c8 | FUN_007082c8 */

void FUN_007082c8(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  while (lVar2 = lVar3, lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x18;
    lVar3 = lVar2 + -0x18;
    if ((*(byte *)(lVar2 + -0x18) & 1) != 0) {
      free(*(void **)(lVar2 + -8));
      lVar3 = param_1[2];
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x0060833c | FUN_0070833c */

void FUN_0070833c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00608354 | FUN_00708354 */

undefined8 * FUN_00708354(long *param_1,byte *param_2)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined8 uVar14;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  pbVar12 = (byte *)*param_1;
  pbVar13 = (byte *)param_1[1];
  lVar7 = (long)pbVar13 - (long)pbVar12 >> 3;
  uVar1 = lVar7 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
    if (*(long *)(lVar2 + 0x28) != lVar6) goto LAB_00708580;
    FUN_0070833c(param_1);
LAB_00708548:
    if (*(long *)(lVar2 + 0x28) == lVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    goto LAB_00708580;
  }
  lVar10 = param_1[2] - (long)pbVar12 >> 3;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007081bc with catch @ 007083d0
                        */
                    /* catch() { ... } // from try @ 00708460 with catch @ 007083d4 */
  uVar11 = lVar10 * 0x5555555555555556;
  if (uVar11 < uVar1 || uVar11 - uVar1 == 0) {
    uVar11 = uVar1;
  }
  if (0x555555555555554 < (ulong)(lVar10 * -0x5555555555555555)) {
    uVar11 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar11 == 0) {
    lVar10 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar11) goto LAB_00708548;
    lVar10 = FUN_0086ab34(uVar11 * 0x18);
  }
  puVar4 = (undefined8 *)(lVar10 + lVar7 * 8);
                    /* try { // try from 0070841c to 00808423 has its CatchHandler @ 007084e4 */
  puVar5 = puVar4;
  if ((*param_2 & 1) == 0) {
    uVar14 = *(undefined8 *)param_2;
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    puVar4[1] = *(undefined8 *)(param_2 + 8);
    *puVar4 = uVar14;
    puVar4[2] = uVar8;
    pbVar9 = pbVar12;
    if (pbVar13 != pbVar12) {
LAB_00708468:
      do {
        uVar14 = *(undefined8 *)(pbVar13 + -0x10);
        uVar8 = *(undefined8 *)(pbVar13 + -0x18);
        puVar5[-1] = *(undefined8 *)(pbVar13 + -8);
        pbVar9 = pbVar13 + -0x18;
        puVar5[-2] = uVar14;
        puVar5[-3] = uVar8;
        puVar5 = puVar5 + -3;
        pbVar13[-0x10] = 0;
        pbVar13[-0xf] = 0;
        pbVar13[-0xe] = 0;
        pbVar13[-0xd] = 0;
        pbVar13[-0xc] = 0;
        pbVar13[-0xb] = 0;
        pbVar13[-10] = 0;
        pbVar13[-9] = 0;
        pbVar13[-8] = 0;
        pbVar13[-7] = 0;
        pbVar13[-6] = 0;
        pbVar13[-5] = 0;
        pbVar13[-4] = 0;
        pbVar13[-3] = 0;
        pbVar13[-2] = 0;
        pbVar13[-1] = 0;
        pbVar13[-0x18] = 0;
        pbVar13[-0x17] = 0;
        pbVar13[-0x16] = 0;
        pbVar13[-0x15] = 0;
        pbVar13[-0x14] = 0;
        pbVar13[-0x13] = 0;
        pbVar13[-0x12] = 0;
        pbVar13[-0x11] = 0;
        pbVar13 = pbVar9;
      } while (pbVar9 != pbVar12);
      pbVar12 = (byte *)param_1[1];
      pbVar9 = (byte *)*param_1;
    }
  }
  else {
                    /* try { // try from 00708450 to 0080845f has its CatchHandler @ 007084e0 */
    FUN_002f188c(puVar4,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    pbVar12 = (byte *)*param_1;
    pbVar13 = (byte *)param_1[1];
    pbVar9 = pbVar12;
                    /* try { // try from 00708460 to 008084ff has its CatchHandler @ 007083d4 */
    if (pbVar13 != pbVar12) goto LAB_00708468;
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)(puVar4 + 3);
  param_1[2] = lVar10 + uVar11 * 0x18;
  pbVar13 = pbVar12;
  while (pbVar3 = pbVar12, pbVar3 != pbVar9) {
    pbVar12 = pbVar3 + -0x18;
    pbVar13 = pbVar9;
    if ((*pbVar12 & 1) != 0) {
                    /* catch() { ... } // from try @ 00708450 with catch @ 007084e0 */
                    /* catch() { ... } // from try @ 0070841c with catch @ 007084e4 */
      free(*(void **)(pbVar3 + -8));
    }
  }
  if (pbVar13 != (byte *)0x0) {
    free(pbVar13);
  }
  if (*(long *)(lVar2 + 0x28) == lVar6) {
    return puVar4 + 3;
  }
LAB_00708580:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00608584 | FUN_00708584 */

void FUN_00708584(byte *param_1,byte *param_2,undefined8 param_3,long param_4,uint param_5)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  byte *pbVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
LAB_007085d0:
  pbVar8 = param_2 + -0x18;
  do {
    param_4 = -param_4;
    pbVar11 = param_1;
    do {
      param_1 = pbVar11;
      param_4 = param_4 + 1;
      uVar12 = (long)param_2 - (long)param_1;
      uVar10 = ((long)uVar12 >> 3) * -0x5555555555555555;
      if (uVar10 - 2 == 0 || (long)uVar10 < 2) {
        if (uVar10 < 2) goto LAB_007089c0;
        if (uVar10 == 2) {
          uVar10 = *(ulong *)(param_1 + 8);
          pbVar11 = *(byte **)(param_1 + 0x10);
          if ((*param_1 & 1) == 0) {
            pbVar11 = param_1 + 1;
            uVar10 = (ulong)(*param_1 >> 1);
          }
          iVar3 = FUN_0082424c(pbVar8,pbVar11,uVar10);
          if (iVar3 < 0) {
            uVar6 = *(undefined8 *)(param_1 + 0x10);
            uVar14 = *(undefined8 *)(param_1 + 8);
            uVar13 = *(undefined8 *)param_1;
            uVar16 = *(undefined8 *)(param_2 + -0x10);
            uVar15 = *(undefined8 *)pbVar8;
            *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + -8);
            *(undefined8 *)(param_1 + 8) = uVar16;
            *(undefined8 *)param_1 = uVar15;
            *(undefined8 *)(param_2 + -0x10) = uVar14;
            *(undefined8 *)pbVar8 = uVar13;
            *(undefined8 *)(param_2 + -8) = uVar6;
          }
LAB_007089c0:
          if (*(long *)(lVar2 + 0x28) == lVar5) {
            return;
          }
LAB_00708a3c:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
      }
      else {
        if (uVar10 == 3) {
          if (*(long *)(lVar2 + 0x28) == lVar5) {
            FUN_00708d0c(param_1,param_1 + 0x18,pbVar8,param_3);
            return;
          }
          goto LAB_00708a3c;
        }
        if (uVar10 == 4) {
          if (*(long *)(lVar2 + 0x28) == lVar5) {
            FUN_00709648(param_1,param_1 + 0x18,param_1 + 0x30,pbVar8,param_3);
            return;
          }
          goto LAB_00708a3c;
        }
        if (uVar10 == 5) {
          if (*(long *)(lVar2 + 0x28) == lVar5) {
            FUN_00709790(param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,pbVar8,param_3);
            return;
          }
          goto LAB_00708a3c;
        }
      }
      if ((long)uVar12 < 0x240) {
        if ((param_5 & 1) == 0) {
          if (*(long *)(lVar2 + 0x28) == lVar5) {
            FUN_00708bcc(param_1,param_2,param_3);
            return;
          }
        }
        else if (*(long *)(lVar2 + 0x28) == lVar5) {
          FUN_00708a48(param_1,param_2,param_3);
          return;
        }
        goto LAB_00708a3c;
      }
      if (param_4 == 1) {
        if (param_1 != param_2) {
          uVar7 = uVar10 - 2 >> 1;
          pbVar8 = param_1 + uVar7 * 0x18;
          lVar9 = uVar7 + 1;
          do {
            FUN_00709924(param_1,param_3,uVar10,pbVar8);
            lVar9 = lVar9 + -1;
            pbVar8 = pbVar8 + -0x18;
          } while (lVar9 != 0);
          uVar10 = uVar12 / 0x18;
          do {
            FUN_00709b50(param_1,param_2,param_3,uVar10);
            param_2 = param_2 + -0x18;
            bVar1 = 2 < uVar10;
            uVar10 = uVar10 - 1;
          } while (bVar1);
        }
        goto LAB_007089c0;
      }
      pbVar11 = param_1 + (uVar10 >> 1) * 0x18;
      if (uVar12 < 0xc01) {
        FUN_00708d0c(pbVar11,param_1,pbVar8,param_3);
      }
      else {
        FUN_00708d0c(param_1,pbVar11,pbVar8,param_3);
        pbVar4 = param_1 + 0x18;
        lVar9 = (uVar10 >> 1) * 0x18;
        FUN_00708d0c(pbVar4,param_1 + lVar9 + -0x18,param_2 + -0x30,param_3);
        FUN_00708d0c(param_1 + 0x30,pbVar4 + lVar9,param_2 + -0x48,param_3);
        FUN_00708d0c(param_1 + lVar9 + -0x18,pbVar11,pbVar4 + lVar9,param_3);
        uVar6 = *(undefined8 *)(param_1 + 0x10);
        uVar15 = *(undefined8 *)(param_1 + 8);
        uVar13 = *(undefined8 *)param_1;
        uVar16 = *(undefined8 *)(pbVar11 + 8);
        uVar14 = *(undefined8 *)pbVar11;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(pbVar11 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar16;
        *(undefined8 *)param_1 = uVar14;
                    /* catch() { ... } // from try @ 00708784 with catch @ 007086e8 */
        *(undefined8 *)(pbVar11 + 0x10) = uVar6;
        *(undefined8 *)(pbVar11 + 8) = uVar15;
        *(undefined8 *)pbVar11 = uVar13;
      }
      if ((param_5 & 1) == 0) {
        uVar10 = *(ulong *)(param_1 + 8);
        pbVar11 = *(byte **)(param_1 + 0x10);
        if ((*param_1 & 1) == 0) {
          pbVar11 = param_1 + 1;
          uVar10 = (ulong)(*param_1 >> 1);
        }
        iVar3 = FUN_0082424c(param_1 + -0x18,pbVar11,uVar10);
        if (-1 < iVar3) {
          param_1 = (byte *)FUN_00708f20(param_1,param_2,param_3);
                    /* catch() { ... } // from try @ 00708774 with catch @ 007087b0 */
          goto LAB_007087b4;
        }
      }
      auVar17 = FUN_00709138(param_1,param_2,param_3);
      pbVar4 = auVar17._0_8_;
      if ((auVar17._8_8_ & 1) == 0) break;
      uVar10 = FUN_00709358(param_1,pbVar4,param_3);
      uVar12 = FUN_00709358(pbVar4 + 0x18,param_2,param_3);
                    /* try { // try from 00708774 to 00808783 has its CatchHandler @ 007087b0 */
      if ((uVar12 & 1) != 0) {
        param_4 = -param_4;
        param_2 = pbVar4;
        if ((uVar10 & 1) == 0) goto LAB_007085d0;
        goto LAB_007089c0;
      }
      pbVar11 = pbVar4 + 0x18;
    } while ((uVar10 & 1) != 0);
                    /* try { // try from 00708784 to 008087db has its CatchHandler @ 007086e8 */
    FUN_00708584(param_1,pbVar4,param_3,-param_4,param_5 & 1);
    param_1 = pbVar4 + 0x18;
LAB_007087b4:
    param_5 = 0;
    param_4 = -param_4;
  } while( true );
}


/* ELF VA 0x00608a48 | FUN_00708a48 */

void FUN_00708a48(byte *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if ((param_1 != param_2) && (param_1 + 0x18 != param_2)) {
    lVar9 = 0;
    pbVar2 = param_1 + 0x18;
    pbVar8 = param_1;
    do {
      pbVar7 = pbVar2;
      uVar1 = *(ulong *)(pbVar8 + 8);
      pbVar2 = *(byte **)(pbVar8 + 0x10);
      if ((*pbVar8 & 1) == 0) {
        pbVar2 = pbVar8 + 1;
        uVar1 = (ulong)(*pbVar8 >> 1);
      }
                    /* catch() { ... } // from try @ 00708b64 with catch @ 00708ad8 */
      iVar6 = FUN_0082424c(pbVar7,pbVar2,uVar1);
      if (iVar6 < 0) {
        uStack_68 = *(undefined8 *)(pbVar7 + 8);
        local_70 = *(undefined8 *)pbVar7;
        local_60 = *(undefined8 *)(pbVar7 + 0x10);
        pbVar7[8] = 0;
        pbVar7[9] = 0;
        pbVar7[10] = 0;
        pbVar7[0xb] = 0;
        pbVar7[0xc] = 0;
        pbVar7[0xd] = 0;
        pbVar7[0xe] = 0;
        pbVar7[0xf] = 0;
        pbVar7[0x10] = 0;
        pbVar7[0x11] = 0;
        pbVar7[0x12] = 0;
        pbVar7[0x13] = 0;
        pbVar7[0x14] = 0;
        pbVar7[0x15] = 0;
        pbVar7[0x16] = 0;
        pbVar7[0x17] = 0;
        pbVar7[0] = 0;
        pbVar7[1] = 0;
        pbVar7[2] = 0;
        pbVar7[3] = 0;
        pbVar7[4] = 0;
        pbVar7[5] = 0;
        pbVar7[6] = 0;
        pbVar7[7] = 0;
        lVar5 = lVar9;
        do {
          lVar10 = lVar5;
          pbVar2 = param_1 + lVar10;
          if ((pbVar2[0x18] & 1) != 0) {
            free(*(void **)(pbVar2 + 0x28));
          }
          uVar11 = *(undefined8 *)pbVar2;
          (param_1 + lVar10)[0] = 0;
          (param_1 + lVar10)[1] = 0;
          *(undefined8 *)(pbVar2 + 0x20) = *(undefined8 *)(pbVar2 + 8);
          *(undefined8 *)(pbVar2 + 0x18) = uVar11;
          *(undefined8 *)(pbVar2 + 0x28) = *(undefined8 *)(pbVar2 + 0x10);
          if (lVar10 == 0) {
            bVar3 = *param_1;
            pbVar2 = param_1;
            goto joined_r0x00708b80;
          }
          uVar1 = (ulong)(param_1[lVar10 + -0x18] >> 1);
          pbVar2 = param_1 + lVar10 + -0x17;
          if ((param_1[lVar10 + -0x18] & 1) != 0) {
            uVar1 = *(ulong *)(param_1 + lVar10 + -0x10);
            pbVar2 = *(byte **)(param_1 + lVar10 + -8);
          }
                    /* try { // try from 00708b54 to 00808b63 has its CatchHandler @ 00708b90 */
          iVar6 = FUN_0082424c(&local_70,pbVar2,uVar1);
          lVar5 = lVar10 + -0x18;
        } while (iVar6 < 0);
                    /* try { // try from 00708b64 to 00808bbb has its CatchHandler @ 00708ad8 */
        pbVar2 = param_1 + lVar10;
        bVar3 = *pbVar2;
joined_r0x00708b80:
        if ((bVar3 & 1) != 0) {
          free(*(void **)(pbVar2 + 0x10));
        }
        *(undefined8 *)(pbVar2 + 8) = uStack_68;
        *(undefined8 *)pbVar2 = local_70;
        *(undefined8 *)(pbVar2 + 0x10) = local_60;
      }
      lVar9 = lVar9 + 0x18;
      pbVar2 = pbVar7 + 0x18;
      pbVar8 = pbVar7;
    } while (pbVar7 + 0x18 != param_2);
  }
                    /* catch() { ... } // from try @ 00708b54 with catch @ 00708b90 */
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00608bcc | FUN_00708bcc */

void FUN_00708bcc(byte *param_1,byte *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_1 != param_2) {
    while (pbVar5 = param_1, param_1 = pbVar5 + 0x18, param_1 != param_2) {
      uVar1 = *(ulong *)(pbVar5 + 8);
      pbVar4 = *(byte **)(pbVar5 + 0x10);
      if ((*pbVar5 & 1) == 0) {
        pbVar4 = pbVar5 + 1;
        uVar1 = (ulong)(*pbVar5 >> 1);
      }
      iVar3 = FUN_0082424c(param_1,pbVar4,uVar1);
      if (iVar3 < 0) {
        uStack_58 = *(undefined8 *)(pbVar5 + 0x20);
        local_60 = *(undefined8 *)param_1;
        local_50 = *(undefined8 *)(pbVar5 + 0x28);
        pbVar5[0x20] = 0;
        pbVar5[0x21] = 0;
        pbVar5[0x22] = 0;
        pbVar5[0x23] = 0;
        pbVar5[0x24] = 0;
        pbVar5[0x25] = 0;
        pbVar5[0x26] = 0;
        pbVar5[0x27] = 0;
        pbVar5[0x28] = 0;
        pbVar5[0x29] = 0;
        pbVar5[0x2a] = 0;
        pbVar5[0x2b] = 0;
        pbVar5[0x2c] = 0;
        pbVar5[0x2d] = 0;
        pbVar5[0x2e] = 0;
        pbVar5[0x2f] = 0;
        param_1[0] = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        pbVar5 = param_1;
        do {
          pbVar4 = pbVar5;
          if ((*pbVar4 & 1) != 0) {
            free(*(void **)(pbVar4 + 0x10));
          }
          uVar6 = *(undefined8 *)(pbVar4 + -0x18);
          pbVar4[-0x18] = 0;
          pbVar4[-0x17] = 0;
          *(undefined8 *)(pbVar4 + 0x10) = *(undefined8 *)(pbVar4 + -8);
          *(undefined8 *)(pbVar4 + 8) = *(undefined8 *)(pbVar4 + -0x10);
          *(undefined8 *)pbVar4 = uVar6;
          uVar1 = (ulong)(pbVar4[-0x30] >> 1);
          pbVar5 = pbVar4 + -0x2f;
          if ((pbVar4[-0x30] & 1) != 0) {
            uVar1 = *(ulong *)(pbVar4 + -0x28);
            pbVar5 = *(byte **)(pbVar4 + -0x20);
          }
          iVar3 = FUN_0082424c(&local_60,pbVar5,uVar1);
          pbVar5 = pbVar4 + -0x18;
        } while (iVar3 < 0);
        if ((*pbVar5 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        *(undefined8 *)(pbVar4 + -0x10) = uStack_58;
        *(undefined8 *)pbVar5 = local_60;
        *(undefined8 *)(pbVar4 + -8) = local_50;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00608d0c | FUN_00708d0c */

void FUN_00708d0c(byte *param_1,byte *param_2,undefined8 *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar6 = tpidr_el0;
  lVar5 = *(long *)(lVar6 + 0x28);
  uVar1 = *(ulong *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
  }
  iVar3 = FUN_0082424c(param_2,pbVar2,uVar1);
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  if (iVar3 < 0) {
    iVar3 = FUN_0082424c(param_3,pbVar2,uVar1);
    if (iVar3 < 0) {
      uVar9 = *param_3;
      uVar4 = param_3[2];
      uVar11 = *(undefined8 *)(param_1 + 8);
      uVar10 = *(undefined8 *)param_1;
      uVar8 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 8) = param_3[1];
      *(undefined8 *)param_1 = uVar9;
      *(undefined8 *)(param_1 + 0x10) = uVar4;
      param_3[1] = uVar11;
      *param_3 = uVar10;
      param_3[2] = uVar8;
      lVar6 = *(long *)(lVar6 + 0x28);
joined_r0x00708ecc:
      uVar4 = 1;
      goto joined_r0x00708d94;
    }
    uVar8 = *(undefined8 *)param_2;
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = *(undefined8 *)(param_1 + 8);
    uVar9 = *(undefined8 *)param_1;
    pbVar7 = *(byte **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)param_1 = uVar8;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_2 + 8) = uVar10;
    *(undefined8 *)param_2 = uVar9;
    *(byte **)(param_2 + 0x10) = pbVar7;
    uVar1 = (ulong)(*param_2 >> 1);
    pbVar2 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
      pbVar2 = pbVar7;
    }
    iVar3 = FUN_0082424c(param_3,pbVar2,uVar1);
    if (-1 < iVar3) goto LAB_00708e84;
    uVar9 = *param_3;
    uVar4 = param_3[2];
    uVar11 = *(undefined8 *)(param_2 + 8);
    uVar10 = *(undefined8 *)param_2;
                    /* try { // try from 00708e14 to 00808e23 has its CatchHandler @ 00708e50 */
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = param_3[1];
    *(undefined8 *)param_2 = uVar9;
    *(undefined8 *)(param_2 + 0x10) = uVar4;
    param_3[1] = uVar11;
    *param_3 = uVar10;
                    /* try { // try from 00708e24 to 00808e7b has its CatchHandler @ 00708d90 */
    param_3[2] = uVar8;
    lVar6 = *(long *)(lVar6 + 0x28);
  }
  else {
    iVar3 = FUN_0082424c(param_3,pbVar2,uVar1);
    if (-1 < iVar3) {
      uVar4 = 0;
      lVar6 = *(long *)(lVar6 + 0x28);
                    /* catch() { ... } // from try @ 00708e24 with catch @ 00708d90 */
      goto joined_r0x00708d94;
    }
    uVar9 = *param_3;
    uVar4 = param_3[2];
    uVar11 = *(undefined8 *)(param_2 + 8);
    uVar10 = *(undefined8 *)param_2;
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = param_3[1];
    *(undefined8 *)param_2 = uVar9;
                    /* catch() { ... } // from try @ 00708e14 with catch @ 00708e50 */
    *(undefined8 *)(param_2 + 0x10) = uVar4;
    param_3[1] = uVar11;
    *param_3 = uVar10;
    param_3[2] = uVar8;
    uVar1 = (ulong)(*param_1 >> 1);
    pbVar2 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 8);
      pbVar2 = *(byte **)(param_1 + 0x10);
    }
    iVar3 = FUN_0082424c(param_2,pbVar2,uVar1);
    if (-1 < iVar3) {
LAB_00708e84:
      lVar6 = *(long *)(lVar6 + 0x28);
      goto joined_r0x00708ecc;
    }
    uVar9 = *(undefined8 *)param_2;
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar11 = *(undefined8 *)(param_1 + 8);
    uVar10 = *(undefined8 *)param_1;
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)param_1 = uVar9;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_2 + 8) = uVar11;
    *(undefined8 *)param_2 = uVar10;
    *(undefined8 *)(param_2 + 0x10) = uVar8;
    lVar6 = *(long *)(lVar6 + 0x28);
  }
  uVar4 = 2;
joined_r0x00708d94:
  if (lVar6 != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


/* ELF VA 0x00608f20 | FUN_00708f20 */

byte * FUN_00708f20(byte *param_1,byte *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_60 = *(undefined8 *)(param_1 + 0x10);
  uStack_68 = *(undefined8 *)(param_1 + 8);
  local_70 = *(undefined8 *)param_1;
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
  uVar1 = (ulong)(param_2[-0x18] >> 1);
  pbVar6 = param_2 + -0x17;
  if ((param_2[-0x18] & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + -0x10);
    pbVar6 = *(byte **)(param_2 + -8);
  }
  iVar3 = FUN_0082424c(&local_70,pbVar6,uVar1);
  pbVar6 = param_1;
  if (iVar3 < 0) {
    do {
      pbVar4 = pbVar6 + 0x18;
      uVar1 = *(ulong *)(pbVar6 + 0x20);
      pbVar5 = *(byte **)(pbVar6 + 0x28);
      if ((*pbVar4 & 1) == 0) {
        pbVar5 = pbVar6 + 0x19;
        uVar1 = (ulong)(*pbVar4 >> 1);
      }
      iVar3 = FUN_0082424c(&local_70,pbVar5,uVar1);
      pbVar6 = pbVar4;
    } while (-1 < iVar3);
  }
  else {
    do {
      pbVar4 = pbVar6 + 0x18;
      if (param_2 <= pbVar4) break;
      uVar1 = *(ulong *)(pbVar6 + 0x20);
      pbVar5 = *(byte **)(pbVar6 + 0x28);
      if ((*pbVar4 & 1) == 0) {
        pbVar5 = pbVar6 + 0x19;
        uVar1 = (ulong)(*pbVar4 >> 1);
      }
      iVar3 = FUN_0082424c(&local_70,pbVar5,uVar1);
      pbVar6 = pbVar4;
    } while (-1 < iVar3);
  }
  pbVar6 = param_2;
  if (pbVar4 < param_2) {
    do {
      param_2 = pbVar6 + -0x18;
      uVar1 = *(ulong *)(pbVar6 + -0x10);
      pbVar5 = *(byte **)(pbVar6 + -8);
      if ((*param_2 & 1) == 0) {
        pbVar5 = pbVar6 + -0x17;
        uVar1 = (ulong)(*param_2 >> 1);
      }
      iVar3 = FUN_0082424c(&local_70,pbVar5,uVar1);
      pbVar6 = param_2;
    } while (iVar3 < 0);
  }
  while (pbVar4 < param_2) {
    local_40 = *(undefined8 *)(pbVar4 + 0x10);
    uStack_48 = *(undefined8 *)(pbVar4 + 8);
    local_50 = *(undefined8 *)pbVar4;
    uVar8 = *(undefined8 *)(param_2 + 8);
    uVar7 = *(undefined8 *)param_2;
    *(undefined8 *)(pbVar4 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(pbVar4 + 8) = uVar8;
    *(undefined8 *)pbVar4 = uVar7;
    *(undefined8 *)(param_2 + 0x10) = local_40;
    *(undefined8 *)(param_2 + 8) = uStack_48;
    *(undefined8 *)param_2 = local_50;
    pbVar6 = pbVar4;
    do {
      pbVar4 = pbVar6 + 0x18;
      uVar1 = *(ulong *)(pbVar6 + 0x20);
      pbVar5 = *(byte **)(pbVar6 + 0x28);
      if ((*pbVar4 & 1) == 0) {
        pbVar5 = pbVar6 + 0x19;
        uVar1 = (ulong)(*pbVar4 >> 1);
      }
      iVar3 = FUN_0082424c(&local_70,pbVar5,uVar1);
      pbVar5 = param_2;
      pbVar6 = pbVar4;
    } while (-1 < iVar3);
    do {
                    /* catch() { ... } // from try @ 00709104 with catch @ 00709074 */
      param_2 = pbVar5 + -0x18;
      uVar1 = *(ulong *)(pbVar5 + -0x10);
      pbVar6 = *(byte **)(pbVar5 + -8);
      if ((*param_2 & 1) == 0) {
        pbVar6 = pbVar5 + -0x17;
        uVar1 = (ulong)(*param_2 >> 1);
      }
      iVar3 = FUN_0082424c(&local_70,pbVar6,uVar1);
      pbVar5 = param_2;
    } while (iVar3 < 0);
  }
  pbVar6 = pbVar4 + -0x18;
  if (pbVar6 == param_1) {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(pbVar4 + -8));
    }
  }
  else {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    uVar8 = *(undefined8 *)(pbVar4 + -0x10);
    uVar7 = *(undefined8 *)pbVar6;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(pbVar4 + -8);
    *(undefined8 *)(param_1 + 8) = uVar8;
    *(undefined8 *)param_1 = uVar7;
    pbVar4[-0x18] = 0;
    pbVar4[-0x17] = 0;
  }
  *(undefined8 *)(pbVar4 + -8) = local_60;
  *(undefined8 *)(pbVar4 + -0x10) = uStack_68;
  *(undefined8 *)pbVar6 = local_70;
                    /* try { // try from 007090f4 to 00809103 has its CatchHandler @ 00709128 */
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* try { // try from 00709104 to 00809153 has its CatchHandler @ 00709074 */
    return pbVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00609138 | FUN_00709138 */

ulong * FUN_00709138(ulong *param_1,byte *param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  byte *pbVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar5 = 0;
  local_80 = param_1[2];
  uStack_88 = param_1[1];
  local_90 = *param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  uVar8 = (ulong)&local_90 | 1;
  do {
    uVar9 = local_90 >> 1 & 0x7f;
    uVar2 = uVar8;
    if ((local_90 & 1) != 0) {
      uVar9 = uStack_88;
      uVar2 = local_80;
    }
    iVar3 = FUN_0082424c((byte *)((long)param_1 + lVar5 + 0x18),uVar2,uVar9);
    lVar5 = lVar5 + 0x18;
  } while (iVar3 < 0);
  pbVar6 = (byte *)((long)param_1 + lVar5);
  if (lVar5 == 0x18) {
    do {
      if (param_2 <= pbVar6) break;
      param_2 = param_2 + -0x18;
      uVar9 = local_90 >> 1 & 0x7f;
      uVar2 = uVar8;
      if ((local_90 & 1) != 0) {
        uVar9 = uStack_88;
        uVar2 = local_80;
      }
      iVar3 = FUN_0082424c(param_2,uVar2,uVar9);
    } while (-1 < iVar3);
  }
  else {
    do {
      param_2 = param_2 + -0x18;
      uVar9 = local_90 >> 1 & 0x7f;
      uVar2 = uVar8;
      if ((local_90 & 1) != 0) {
        uVar9 = uStack_88;
        uVar2 = local_80;
      }
      iVar3 = FUN_0082424c(param_2,uVar2,uVar9);
    } while (-1 < iVar3);
  }
  if (pbVar6 < param_2) {
    do {
      uStack_68 = *(undefined8 *)(pbVar6 + 8);
      local_70 = *(undefined8 *)pbVar6;
      local_60 = *(undefined8 *)(pbVar6 + 0x10);
      uVar10 = *(undefined8 *)param_2;
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(pbVar6 + 8) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)pbVar6 = uVar10;
      *(undefined8 *)(pbVar6 + 0x10) = uVar4;
      *(undefined8 *)(param_2 + 0x10) = local_60;
      *(undefined8 *)(param_2 + 8) = uStack_68;
      *(undefined8 *)param_2 = local_70;
      do {
        pbVar6 = pbVar6 + 0x18;
        uVar9 = local_90 >> 1 & 0x7f;
        uVar2 = uVar8;
        if ((local_90 & 1) != 0) {
          uVar9 = uStack_88;
          uVar2 = local_80;
        }
        iVar3 = FUN_0082424c(pbVar6,uVar2,uVar9);
      } while (iVar3 < 0);
      do {
                    /* catch() { ... } // from try @ 00709318 with catch @ 00709288 */
        param_2 = param_2 + -0x18;
        uVar9 = local_90 >> 1 & 0x7f;
        uVar2 = uVar8;
        if ((local_90 & 1) != 0) {
          uVar9 = uStack_88;
          uVar2 = local_80;
        }
        iVar3 = FUN_0082424c(param_2,uVar2,uVar9);
      } while (-1 < iVar3);
    } while (pbVar6 < param_2);
  }
  puVar7 = (ulong *)(pbVar6 + -0x18);
  if (puVar7 == param_1) {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(pbVar6 + -8));
    }
  }
  else {
    if ((*param_1 & 1) != 0) {
      free((void *)param_1[2]);
    }
    uVar9 = *(ulong *)(pbVar6 + -0x10);
    uVar8 = *puVar7;
    param_1[2] = *(ulong *)(pbVar6 + -8);
    param_1[1] = uVar9;
    *param_1 = uVar8;
    pbVar6[-0x18] = 0;
    pbVar6[-0x17] = 0;
  }
  *(ulong *)(pbVar6 + -8) = local_80;
                    /* try { // try from 00709308 to 00809317 has its CatchHandler @ 0070933c */
  *(ulong *)(pbVar6 + -0x10) = uStack_88;
  *puVar7 = local_90;
                    /* try { // try from 00709318 to 00809367 has its CatchHandler @ 00709288 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 00709308 with catch @ 0070933c */
    return puVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00609358 | FUN_00709358 */

void FUN_00709358(byte *param_1,byte *param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long local_68;
  
  lVar3 = tpidr_el0;
  uVar8 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((long)uVar8 < 3) {
    if (1 < uVar8) {
      if (uVar8 == 2) {
        uVar8 = *(ulong *)(param_1 + 8);
        pbVar1 = *(byte **)(param_1 + 0x10);
        pbVar11 = param_2 + -0x18;
        if ((*param_1 & 1) == 0) {
          pbVar1 = param_1 + 1;
          uVar8 = (ulong)(*param_1 >> 1);
        }
        iVar6 = FUN_0082424c(pbVar11,pbVar1,uVar8);
        if (iVar6 < 0) {
          uVar15 = *(undefined8 *)pbVar11;
          uVar9 = *(undefined8 *)(param_2 + -8);
          bVar5 = true;
          uVar17 = *(undefined8 *)(param_1 + 8);
          uVar16 = *(undefined8 *)param_1;
          uVar10 = *(undefined8 *)(param_1 + 0x10);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + -0x10);
          *(undefined8 *)param_1 = uVar15;
          *(undefined8 *)(param_1 + 0x10) = uVar9;
          *(undefined8 *)(param_2 + -0x10) = uVar17;
          *(undefined8 *)pbVar11 = uVar16;
          *(undefined8 *)(param_2 + -8) = uVar10;
          if (*(long *)(lVar3 + 0x28) == local_68) {
            return;
          }
          goto LAB_00709638;
        }
      }
      else {
LAB_00709490:
        FUN_00708d0c(param_1,param_1 + 0x18,param_1 + 0x30,param_3);
        if (param_1 + 0x48 != param_2) {
          lVar14 = 0;
          iVar6 = 0;
          pbVar1 = param_1 + 0x48;
          pbVar11 = param_1 + 0x30;
          do {
            pbVar12 = pbVar1;
                    /* try { // try from 007094f4 to 00809543 has its CatchHandler @ 00709460 */
            uVar8 = *(ulong *)(pbVar11 + 8);
            pbVar1 = *(byte **)(pbVar11 + 0x10);
            if ((*pbVar11 & 1) == 0) {
              pbVar1 = pbVar11 + 1;
              uVar8 = (ulong)(*pbVar11 >> 1);
            }
            iVar7 = FUN_0082424c(pbVar12,pbVar1,uVar8);
            if (iVar7 < 0) {
                    /* catch() { ... } // from try @ 007094e4 with catch @ 00709518 */
              uStack_98 = *(undefined8 *)(pbVar12 + 8);
              local_a0 = *(undefined8 *)pbVar12;
              local_90 = *(undefined8 *)(pbVar12 + 0x10);
              pbVar12[8] = 0;
              pbVar12[9] = 0;
              pbVar12[10] = 0;
              pbVar12[0xb] = 0;
              pbVar12[0xc] = 0;
              pbVar12[0xd] = 0;
              pbVar12[0xe] = 0;
              pbVar12[0xf] = 0;
              pbVar12[0x10] = 0;
              pbVar12[0x11] = 0;
              pbVar12[0x12] = 0;
              pbVar12[0x13] = 0;
              pbVar12[0x14] = 0;
              pbVar12[0x15] = 0;
              pbVar12[0x16] = 0;
              pbVar12[0x17] = 0;
              pbVar12[0] = 0;
              pbVar12[1] = 0;
              pbVar12[2] = 0;
              pbVar12[3] = 0;
              pbVar12[4] = 0;
              pbVar12[5] = 0;
              pbVar12[6] = 0;
              pbVar12[7] = 0;
              lVar4 = lVar14;
              do {
                lVar13 = lVar4;
                if ((param_1[lVar13 + 0x48] & 1) != 0) {
                  free(*(void **)(param_1 + lVar13 + 0x58));
                }
                uVar9 = *(undefined8 *)(param_1 + lVar13 + 0x30);
                param_1[lVar13 + 0x30] = 0;
                param_1[lVar13 + 0x31] = 0;
                *(undefined8 *)(param_1 + lVar13 + 0x50) = *(undefined8 *)(param_1 + lVar13 + 0x38);
                *(undefined8 *)(param_1 + lVar13 + 0x48) = uVar9;
                *(undefined8 *)(param_1 + lVar13 + 0x58) = *(undefined8 *)(param_1 + lVar13 + 0x40);
                if (lVar13 == -0x30) {
                  bVar2 = *param_1;
                  pbVar1 = param_1;
                  goto joined_r0x007095bc;
                }
                uVar8 = (ulong)(param_1[lVar13 + 0x18] >> 1);
                pbVar1 = param_1 + lVar13 + 0x19;
                if ((param_1[lVar13 + 0x18] & 1) != 0) {
                  uVar8 = *(ulong *)(param_1 + lVar13 + 0x20);
                  pbVar1 = *(byte **)(param_1 + lVar13 + 0x28);
                }
                iVar7 = FUN_0082424c(&local_a0,pbVar1,uVar8);
                lVar4 = lVar13 + -0x18;
              } while (iVar7 < 0);
              pbVar1 = param_1 + lVar13 + 0x30;
              bVar2 = *pbVar1;
joined_r0x007095bc:
              if ((bVar2 & 1) != 0) {
                free(*(void **)(pbVar1 + 0x10));
              }
              iVar6 = iVar6 + 1;
              *(undefined8 *)(pbVar1 + 8) = uStack_98;
              *(undefined8 *)pbVar1 = local_a0;
              *(undefined8 *)(pbVar1 + 0x10) = local_90;
              if (iVar6 == 8) {
                bVar5 = pbVar12 + 0x18 == param_2;
                if (*(long *)(lVar3 + 0x28) == local_68) {
                  return;
                }
                goto LAB_00709638;
              }
            }
                    /* try { // try from 007094e4 to 008094f3 has its CatchHandler @ 00709518 */
            lVar14 = lVar14 + 0x18;
            pbVar1 = pbVar12 + 0x18;
            pbVar11 = pbVar12;
          } while (pbVar12 + 0x18 != param_2);
        }
      }
    }
  }
  else {
    if (uVar8 == 3) {
      FUN_00708d0c(param_1,param_1 + 0x18,param_2 + -0x18,param_3);
      bVar5 = true;
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_00709638;
    }
    if (uVar8 != 4) {
      if (uVar8 == 5) {
        FUN_00709790(param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,param_2 + -0x18);
        bVar5 = true;
        if (*(long *)(lVar3 + 0x28) == local_68) {
          return;
        }
        goto LAB_00709638;
      }
      goto LAB_00709490;
    }
    FUN_00709648(param_1,param_1 + 0x18,param_1 + 0x30,param_2 + -0x18,param_3);
  }
  bVar5 = true;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_00709638:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}


/* ELF VA 0x00609648 | FUN_00709648 */

void FUN_00709648(byte *param_1,byte *param_2,byte *param_3,undefined8 *param_4)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  FUN_00708d0c();
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  iVar4 = FUN_0082424c(param_4,pbVar2,uVar1);
  if (iVar4 < 0) {
    uVar8 = *param_4;
    uVar6 = param_4[2];
    uVar10 = *(undefined8 *)(param_3 + 8);
    uVar9 = *(undefined8 *)param_3;
    uVar7 = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(param_3 + 8) = param_4[1];
    *(undefined8 *)param_3 = uVar8;
    *(undefined8 *)(param_3 + 0x10) = uVar6;
    param_4[1] = uVar10;
    *param_4 = uVar9;
    param_4[2] = uVar7;
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar2 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar2 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    iVar4 = FUN_0082424c(param_3,pbVar2,uVar1);
    if (iVar4 < 0) {
      uVar8 = *(undefined8 *)param_3;
      uVar6 = *(undefined8 *)(param_3 + 0x10);
      uVar10 = *(undefined8 *)(param_2 + 8);
      uVar9 = *(undefined8 *)param_2;
      uVar7 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)param_2 = uVar8;
      *(undefined8 *)(param_2 + 0x10) = uVar6;
      *(undefined8 *)(param_3 + 8) = uVar10;
      *(undefined8 *)param_3 = uVar9;
      *(undefined8 *)(param_3 + 0x10) = uVar7;
      uVar1 = *(ulong *)(param_1 + 8);
      pbVar2 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar2 = param_1 + 1;
        uVar1 = (ulong)(*param_1 >> 1);
      }
      iVar4 = FUN_0082424c(param_2,pbVar2,uVar1);
      if (iVar4 < 0) {
        uVar8 = *(undefined8 *)param_2;
        uVar6 = *(undefined8 *)(param_2 + 0x10);
        uVar10 = *(undefined8 *)(param_1 + 8);
        uVar9 = *(undefined8 *)param_1;
        uVar7 = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)param_1 = uVar8;
        *(undefined8 *)(param_1 + 0x10) = uVar6;
        *(undefined8 *)(param_2 + 8) = uVar10;
        *(undefined8 *)param_2 = uVar9;
        *(undefined8 *)(param_2 + 0x10) = uVar7;
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00609790 | FUN_00709790 */

void FUN_00709790(byte *param_1,byte *param_2,byte *param_3,byte *param_4,undefined8 *param_5)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  FUN_00709648();
  uVar1 = *(ulong *)(param_4 + 8);
  pbVar2 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar2 = param_4 + 1;
    uVar1 = (ulong)(*param_4 >> 1);
  }
  iVar4 = FUN_0082424c(param_5,pbVar2,uVar1);
  if (iVar4 < 0) {
    uVar8 = *param_5;
    uVar6 = param_5[2];
    uVar10 = *(undefined8 *)(param_4 + 8);
    uVar9 = *(undefined8 *)param_4;
    uVar7 = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(param_4 + 8) = param_5[1];
    *(undefined8 *)param_4 = uVar8;
    *(undefined8 *)(param_4 + 0x10) = uVar6;
                    /* catch() { ... } // from try @ 007098a8 with catch @ 00709810 */
    param_5[1] = uVar10;
    *param_5 = uVar9;
    param_5[2] = uVar7;
    uVar1 = *(ulong *)(param_3 + 8);
    pbVar2 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar2 = param_3 + 1;
      uVar1 = (ulong)(*param_3 >> 1);
    }
    iVar4 = FUN_0082424c(param_4,pbVar2,uVar1);
    if (iVar4 < 0) {
      uVar8 = *(undefined8 *)param_4;
      uVar6 = *(undefined8 *)(param_4 + 0x10);
      uVar10 = *(undefined8 *)(param_3 + 8);
      uVar9 = *(undefined8 *)param_3;
      uVar7 = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_4 + 8);
      *(undefined8 *)param_3 = uVar8;
      *(undefined8 *)(param_3 + 0x10) = uVar6;
      *(undefined8 *)(param_4 + 8) = uVar10;
      *(undefined8 *)param_4 = uVar9;
      *(undefined8 *)(param_4 + 0x10) = uVar7;
      uVar1 = *(ulong *)(param_2 + 8);
      pbVar2 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar2 = param_2 + 1;
        uVar1 = (ulong)(*param_2 >> 1);
      }
      iVar4 = FUN_0082424c(param_3,pbVar2,uVar1);
      if (iVar4 < 0) {
        uVar8 = *(undefined8 *)param_3;
        uVar6 = *(undefined8 *)(param_3 + 0x10);
        uVar10 = *(undefined8 *)(param_2 + 8);
        uVar9 = *(undefined8 *)param_2;
        uVar7 = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)param_2 = uVar8;
        *(undefined8 *)(param_2 + 0x10) = uVar6;
                    /* try { // try from 00709898 to 008098a7 has its CatchHandler @ 007098d4 */
        *(undefined8 *)(param_3 + 8) = uVar10;
        *(undefined8 *)param_3 = uVar9;
        *(undefined8 *)(param_3 + 0x10) = uVar7;
        uVar1 = *(ulong *)(param_1 + 8);
        pbVar2 = *(byte **)(param_1 + 0x10);
                    /* try { // try from 007098a8 to 008098ff has its CatchHandler @ 00709810 */
        if ((*param_1 & 1) == 0) {
          pbVar2 = param_1 + 1;
          uVar1 = (ulong)(*param_1 >> 1);
        }
        iVar4 = FUN_0082424c(param_2,pbVar2,uVar1);
        if (iVar4 < 0) {
          uVar8 = *(undefined8 *)param_2;
          uVar6 = *(undefined8 *)(param_2 + 0x10);
          uVar10 = *(undefined8 *)(param_1 + 8);
          uVar9 = *(undefined8 *)param_1;
          uVar7 = *(undefined8 *)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 00709898 with catch @ 007098d4 */
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
          *(undefined8 *)param_1 = uVar8;
          *(undefined8 *)(param_1 + 0x10) = uVar6;
          *(undefined8 *)(param_2 + 8) = uVar10;
          *(undefined8 *)param_2 = uVar9;
          *(undefined8 *)(param_2 + 0x10) = uVar7;
        }
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00609924 | FUN_00709924 */

void FUN_00709924(long param_1,undefined8 param_2,long param_3,ulong *param_4)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (1 < param_3) {
    uVar9 = param_3 - 2U >> 1;
    lVar6 = (long)param_4 - param_1 >> 3;
    if (lVar6 * -0x5555555555555555 <= (long)uVar9) {
      uVar5 = lVar6 * 0x5555555555555556 | 1;
      puVar7 = (ulong *)(param_1 + uVar5 * 0x18);
      uVar11 = lVar6 * 0x5555555555555556 + 2;
      puVar8 = puVar7;
      uVar10 = uVar5;
      if ((long)uVar11 < param_3) {
        bVar1 = (byte)puVar7[3];
        uVar10 = (ulong)(bVar1 >> 1);
        pbVar4 = (byte *)((long)puVar7 + 0x19);
        if ((bVar1 & 1) != 0) {
          uVar10 = puVar7[4];
          pbVar4 = (byte *)puVar7[5];
        }
        iVar3 = FUN_0082424c(puVar7,pbVar4,uVar10);
        puVar8 = puVar7 + 3;
        uVar10 = uVar11;
        if (-1 < iVar3) {
          puVar8 = puVar7;
          uVar10 = uVar5;
        }
      }
      uVar11 = param_4[1];
      pbVar4 = (byte *)param_4[2];
      if (((byte)*param_4 & 1) == 0) {
        pbVar4 = (byte *)((long)param_4 + 1);
        uVar11 = (ulong)(byte)((byte)*param_4 >> 1);
      }
      iVar3 = FUN_0082424c(puVar8,pbVar4,uVar11);
      if (-1 < iVar3) {
        uStack_78 = param_4[1];
        local_80 = *param_4;
        local_70 = param_4[2];
        param_4[1] = 0;
        param_4[2] = 0;
        *param_4 = 0;
        do {
          puVar7 = puVar8;
          if ((*param_4 & 1) != 0) {
            free((void *)param_4[2]);
          }
          uVar5 = puVar7[1];
          uVar11 = *puVar7;
          param_4[2] = puVar7[2];
          param_4[1] = uVar5;
          *param_4 = uVar11;
          *(undefined2 *)puVar7 = 0;
          if ((long)uVar9 < (long)uVar10) goto LAB_00709af8;
          lVar6 = uVar10 * 2;
          uVar10 = uVar10 << 1 | 1;
          uVar11 = lVar6 + 2;
          puVar8 = (ulong *)(param_1 + uVar10 * 0x18);
          if ((long)uVar11 < param_3) {
            bVar1 = (byte)puVar8[3];
            if ((bVar1 & 1) == 0) {
              pbVar4 = (byte *)((long)puVar8 + 0x19);
              if ((bVar1 & 1) == 0) goto LAB_00709a90;
LAB_00709a80:
              uVar5 = puVar8[4];
            }
            else {
              pbVar4 = (byte *)puVar8[5];
              if ((bVar1 & 1) != 0) goto LAB_00709a80;
LAB_00709a90:
              uVar5 = (ulong)(bVar1 >> 1);
            }
            iVar3 = FUN_0082424c(puVar8,pbVar4,uVar5);
            if (iVar3 < 0) {
              uVar10 = uVar11;
              puVar8 = puVar8 + 3;
            }
          }
          uVar11 = local_70;
          if ((local_80 & 1) == 0) {
            uVar11 = (ulong)&local_80 | 1;
          }
          uVar5 = (local_80 & 0xff) >> 1;
          if ((local_80 & 1) != 0) {
            uVar5 = uStack_78;
          }
          iVar3 = FUN_0082424c(puVar8,uVar11,uVar5);
          param_4 = puVar7;
        } while (-1 < iVar3);
        if ((*puVar7 & 1) != 0) {
          free((void *)puVar7[2]);
        }
LAB_00709af8:
        puVar7[2] = local_70;
        puVar7[1] = uStack_78;
        *puVar7 = local_80;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 00709bc0 with catch @ 00709b30 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00609b50 | FUN_00709b50 */

void FUN_00709b50(byte *param_1,long param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  ulong uVar11;
  long lVar12;
  byte *pbVar13;
  byte *pbVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined6 local_78;
  undefined2 uStack_72;
  
  lVar8 = tpidr_el0;
  lVar12 = *(long *)(lVar8 + 0x28);
  if (1 < param_4) {
    local_78 = (undefined6)*(undefined8 *)(param_1 + 2);
    uVar3 = *(undefined8 *)(param_1 + 8);
    uVar4 = *(undefined8 *)(param_1 + 0x10);
                    /* try { // try from 00709bb0 to 00809bbf has its CatchHandler @ 00709bec */
    bVar6 = param_1[1];
                    /* try { // try from 00709bc0 to 00809c17 has its CatchHandler @ 00709b30 */
    uStack_72 = (undefined2)uVar3;
    bVar7 = *param_1;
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
    pbVar14 = param_1;
    uVar15 = 0;
    do {
      uVar1 = uVar15 * 2 + 2;
      uVar2 = uVar15 << 1 | 1;
      pbVar13 = pbVar14 + uVar15 * 0x18 + 0x18;
      uVar11 = uVar2;
      if ((long)uVar1 < param_4) {
        bVar5 = pbVar14[uVar15 * 0x18 + 0x30];
        if ((bVar5 & 1) == 0) {
          pbVar10 = pbVar14 + uVar15 * 0x18 + 0x31;
          if ((bVar5 & 1) == 0) goto LAB_00709c40;
LAB_00709c30:
          uVar11 = *(ulong *)(pbVar14 + uVar15 * 0x18 + 0x38);
        }
        else {
          pbVar10 = *(byte **)(pbVar14 + uVar15 * 0x18 + 0x40);
          if ((bVar5 & 1) != 0) goto LAB_00709c30;
LAB_00709c40:
          uVar11 = (ulong)(bVar5 >> 1);
        }
        uVar9 = FUN_0082424c(pbVar13,pbVar10,uVar11);
        uVar11 = uVar1;
        pbVar10 = pbVar14 + uVar15 * 0x18 + 0x30;
        if ((uVar9 & 0x80000000) == 0) {
          uVar11 = uVar2;
          pbVar10 = pbVar13;
        }
        pbVar13 = pbVar10;
        if ((*pbVar14 & 1) != 0) {
          free(*(void **)(pbVar14 + 0x10));
        }
      }
      uVar17 = *(undefined8 *)(pbVar13 + 8);
      uVar16 = *(undefined8 *)pbVar13;
      *(undefined8 *)(pbVar14 + 0x10) = *(undefined8 *)(pbVar13 + 0x10);
      *(undefined8 *)(pbVar14 + 8) = uVar17;
      *(undefined8 *)pbVar14 = uVar16;
                    /* catch() { ... } // from try @ 00709bb0 with catch @ 00709bec */
      pbVar13[0] = 0;
      pbVar13[1] = 0;
      pbVar14 = pbVar13;
      uVar15 = uVar11;
    } while ((long)uVar11 <= (long)(param_4 - 2U >> 1));
    if (pbVar13 == (byte *)(param_2 + -0x18)) {
      *pbVar13 = bVar7;
      pbVar13[1] = bVar6;
      *(undefined8 *)(pbVar13 + 8) = uVar3;
      *(ulong *)(pbVar13 + 2) = CONCAT26(uStack_72,local_78);
      *(undefined8 *)(pbVar13 + 0x10) = uVar4;
    }
    else {
      uVar17 = *(undefined8 *)(param_2 + -0x10);
      uVar16 = *(undefined8 *)(param_2 + -0x18);
      *(undefined8 *)(pbVar13 + 0x10) = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(pbVar13 + 8) = uVar17;
      *(undefined8 *)pbVar13 = uVar16;
      *(byte *)(param_2 + -0x18) = bVar7;
      *(byte *)(param_2 + -0x17) = bVar6;
      *(ulong *)(param_2 + -0x16) = CONCAT26(uStack_72,local_78);
      *(undefined8 *)(param_2 + -0x10) = uVar3;
      *(undefined8 *)(param_2 + -8) = uVar4;
      FUN_00709d34(param_1,pbVar13 + 0x18,param_3,
                   ((long)(pbVar13 + 0x18) - (long)param_1 >> 3) * -0x5555555555555555);
    }
  }
  if (*(long *)(lVar8 + 0x28) == lVar12) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00609d34 | FUN_00709d34 */

void FUN_00709d34(long param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (1 < param_4) {
    uVar7 = param_4 - 2U >> 1;
    puVar5 = (ulong *)(param_1 + uVar7 * 0x18);
    puVar4 = (ulong *)(param_2 + -0x18);
    uVar8 = *(ulong *)(param_2 + -0x10);
    lVar1 = *(long *)(param_2 + -8);
    if ((*(byte *)puVar4 & 1) == 0) {
      lVar1 = param_2 + -0x17;
      uVar8 = (ulong)(*(byte *)puVar4 >> 1);
    }
    iVar3 = FUN_0082424c(puVar5,lVar1,uVar8);
    if (iVar3 < 0) {
      local_60 = *(ulong *)(param_2 + -8);
                    /* catch() { ... } // from try @ 00709e34 with catch @ 00709da4 */
      uStack_68 = *(ulong *)(param_2 + -0x10);
      local_70 = *puVar4;
      *(undefined8 *)(param_2 + -0x10) = 0;
      *(undefined8 *)(param_2 + -8) = 0;
      *puVar4 = 0;
      do {
        puVar6 = puVar5;
        if ((*puVar4 & 1) != 0) {
          free((void *)puVar4[2]);
        }
        uVar9 = puVar6[1];
        uVar8 = *puVar6;
        puVar4[2] = puVar6[2];
        puVar4[1] = uVar9;
        *puVar4 = uVar8;
        *(undefined2 *)puVar6 = 0;
        if (uVar7 == 0) goto LAB_00709e38;
        uVar7 = uVar7 - 1 >> 1;
        puVar5 = (ulong *)(param_1 + uVar7 * 0x18);
        uVar8 = local_70 >> 1 & 0x7f;
        uVar9 = (ulong)&local_70 | 1;
        if ((local_70 & 1) != 0) {
          uVar8 = uStack_68;
          uVar9 = local_60;
        }
        iVar3 = FUN_0082424c(puVar5,uVar9,uVar8);
                    /* try { // try from 00709e24 to 00809e33 has its CatchHandler @ 00709e58 */
        puVar4 = puVar6;
      } while (iVar3 < 0);
      if ((*puVar6 & 1) != 0) {
                    /* try { // try from 00709e34 to 00809e83 has its CatchHandler @ 00709da4 */
        free((void *)puVar6[2]);
      }
LAB_00709e38:
      puVar6[1] = uStack_68;
      *puVar6 = local_70;
      puVar6[2] = local_60;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 00709e24 with catch @ 00709e58 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00609e84 | FUN_00709e84 */

void FUN_00709e84(byte *param_1,byte *param_2,undefined8 *param_3,ulong param_4,undefined8 *param_5,
                 long param_6)

{
  long lVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ulong local_a8 [5];
  undefined8 *local_80;
  ulong *puStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (1 < param_4) {
    if (param_4 == 2) {
      pbVar10 = param_2 + -0x18;
      uVar4 = FUN_0070afb8(*param_3,pbVar10);
      uVar5 = FUN_0070afb8(*param_3,param_1);
      if (uVar4 < uVar5) {
        uVar18 = *(undefined8 *)pbVar10;
        uVar6 = *(undefined8 *)(param_2 + -8);
        uVar20 = *(undefined8 *)(param_1 + 8);
        uVar19 = *(undefined8 *)param_1;
        uVar8 = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + -0x10);
        *(undefined8 *)param_1 = uVar18;
        *(undefined8 *)(param_1 + 0x10) = uVar6;
        *(undefined8 *)(param_2 + -0x10) = uVar20;
        *(undefined8 *)pbVar10 = uVar19;
        *(undefined8 *)(param_2 + -8) = uVar8;
      }
    }
    else if ((long)param_4 < 1) {
      if ((param_1 != param_2) && (param_1 + 0x18 != param_2)) {
        lVar9 = 0;
        pbVar10 = param_1 + 0x18;
        pbVar11 = param_1;
        do {
          pbVar7 = pbVar10;
          uVar4 = FUN_0070afb8(*param_3,pbVar7);
          uVar5 = FUN_0070afb8(*param_3,pbVar11);
          if (uVar4 < uVar5) {
            local_70 = *(undefined8 *)(pbVar7 + 0x10);
            puStack_78 = *(ulong **)(pbVar7 + 8);
            local_80 = *(undefined8 **)pbVar7;
            pbVar7[8] = 0;
            pbVar7[9] = 0;
            pbVar7[10] = 0;
            pbVar7[0xb] = 0;
            pbVar7[0xc] = 0;
            pbVar7[0xd] = 0;
            pbVar7[0xe] = 0;
            pbVar7[0xf] = 0;
            pbVar7[0x10] = 0;
            pbVar7[0x11] = 0;
            pbVar7[0x12] = 0;
            pbVar7[0x13] = 0;
            pbVar7[0x14] = 0;
            pbVar7[0x15] = 0;
            pbVar7[0x16] = 0;
            pbVar7[0x17] = 0;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            pbVar7[4] = 0;
            pbVar7[5] = 0;
            pbVar7[6] = 0;
            pbVar7[7] = 0;
            lVar3 = lVar9;
            do {
              lVar16 = lVar3;
                    /* catch() { ... } // from try @ 0070a120 with catch @ 0070a094 */
              pbVar10 = param_1 + lVar16;
              if ((pbVar10[0x18] & 1) != 0) {
                free(*(void **)(pbVar10 + 0x28));
              }
              *(undefined8 *)(pbVar10 + 0x20) = *(undefined8 *)(pbVar10 + 8);
              *(undefined8 *)(pbVar10 + 0x18) = *(undefined8 *)pbVar10;
              *(undefined8 *)(pbVar10 + 0x28) = *(undefined8 *)(pbVar10 + 0x10);
              (param_1 + lVar16)[0] = 0;
              (param_1 + lVar16)[1] = 0;
              if (lVar16 == 0) {
                pbVar10 = param_1;
                if ((*param_1 & 1) == 0) goto LAB_0070a028;
                goto LAB_0070a110;
              }
              uVar4 = FUN_0070afb8(*param_3,&local_80);
              uVar5 = FUN_0070afb8(*param_3,param_1 + lVar16 + -0x18);
              lVar3 = lVar16 + -0x18;
            } while (uVar4 < uVar5);
            pbVar10 = param_1 + lVar16;
            if ((*pbVar10 & 1) != 0) {
LAB_0070a110:
                    /* try { // try from 0070a110 to 0080a11f has its CatchHandler @ 0070a14c */
              free(*(void **)(pbVar10 + 0x10));
            }
LAB_0070a028:
            *(undefined8 *)(pbVar10 + 0x10) = local_70;
            *(ulong **)(pbVar10 + 8) = puStack_78;
            *(undefined8 **)pbVar10 = local_80;
          }
          lVar9 = lVar9 + 0x18;
          pbVar10 = pbVar7 + 0x18;
          pbVar11 = pbVar7;
        } while (pbVar7 + 0x18 != param_2);
      }
    }
    else {
      uVar4 = param_4 >> 1;
      pbVar10 = param_1 + uVar4 * 0x18;
      if (param_6 < (long)param_4) {
        FUN_00709e84(param_1,pbVar10,param_3,uVar4,param_5);
        FUN_00709e84(pbVar10,param_2,param_3,param_4 - uVar4,param_5,param_6);
        if (*(long *)(lVar1 + 0x28) == local_68) {
          FUN_0070a814(param_1,pbVar10,param_2,param_3,uVar4,param_4 - uVar4,param_5,param_6);
          return;
        }
        goto LAB_0070a32c;
      }
      puStack_78 = local_a8;
                    /* try { // try from 0070a120 to 0080a177 has its CatchHandler @ 0070a094 */
      local_a8[0] = 0;
      local_80 = param_5;
      FUN_0070a330(param_1,pbVar10,param_3,uVar4,param_5);
                    /* catch() { ... } // from try @ 0070a110 with catch @ 0070a14c */
      puVar15 = param_5 + uVar4 * 3;
      local_a8[0] = uVar4;
      FUN_0070a330(pbVar10,param_2,param_3,param_4 - uVar4,puVar15);
      puVar17 = param_5 + param_4 * 3;
      puVar13 = puVar15;
      local_a8[0] = param_4;
      do {
        while( true ) {
          pbVar10 = param_1;
          if (puVar13 == puVar17) {
            if (param_5 != puVar15) {
              lVar9 = 0;
              do {
                pbVar11 = pbVar10 + lVar9;
                if ((*pbVar11 & 1) != 0) {
                  free(*(void **)(pbVar11 + 0x10));
                }
                puVar13 = (undefined8 *)((long)param_5 + lVar9);
                lVar9 = lVar9 + 0x18;
                uVar8 = puVar13[1];
                uVar6 = *puVar13;
                *(undefined8 *)(pbVar11 + 0x10) = puVar13[2];
                *(undefined8 *)(pbVar11 + 8) = uVar8;
                *(undefined8 *)pbVar11 = uVar6;
                *(undefined2 *)puVar13 = 0;
              } while (puVar13 + 3 != puVar15);
            }
            goto LAB_0070a2a4;
          }
          uVar4 = FUN_0070afb8(*param_3,puVar13);
          uVar5 = FUN_0070afb8(*param_3,param_5);
          if (uVar5 <= uVar4) break;
          if ((*pbVar10 & 1) != 0) {
            free(*(void **)(pbVar10 + 0x10));
          }
          uVar8 = puVar13[1];
          uVar6 = *puVar13;
          *(undefined8 *)(pbVar10 + 0x10) = puVar13[2];
          *(undefined8 *)(pbVar10 + 8) = uVar8;
          *(undefined8 *)pbVar10 = uVar6;
          puVar14 = puVar13 + 3;
          *(undefined2 *)puVar13 = 0;
          param_1 = pbVar10 + 0x18;
          puVar13 = puVar14;
          if (param_5 == puVar15) goto LAB_0070a254;
        }
        if ((*pbVar10 & 1) != 0) {
          free(*(void **)(pbVar10 + 0x10));
        }
        uVar8 = param_5[1];
        uVar6 = *param_5;
        *(undefined8 *)(pbVar10 + 0x10) = param_5[2];
        *(undefined8 *)(pbVar10 + 8) = uVar8;
        *(undefined8 *)pbVar10 = uVar6;
        puVar12 = param_5 + 3;
        *(undefined2 *)param_5 = 0;
        param_1 = pbVar10 + 0x18;
        param_5 = puVar12;
        puVar14 = puVar13;
      } while (puVar12 != puVar15);
LAB_0070a254:
      if (puVar14 != puVar17) {
        lVar9 = 0;
        do {
          pbVar11 = pbVar10 + lVar9 + 0x18;
          if ((*pbVar11 & 1) != 0) {
            free(*(void **)(pbVar11 + 0x10));
          }
          puVar13 = (undefined8 *)((long)puVar14 + lVar9);
          lVar9 = lVar9 + 0x18;
          uVar8 = puVar13[1];
          uVar6 = *puVar13;
          *(undefined8 *)(pbVar11 + 0x10) = puVar13[2];
          *(undefined8 *)(pbVar11 + 8) = uVar8;
          *(undefined8 *)pbVar11 = uVar6;
          *(undefined2 *)puVar13 = 0;
        } while (puVar13 + 3 != puVar17);
      }
LAB_0070a2a4:
      puVar2 = puStack_78;
      if ((local_80 != (undefined8 *)0x0) && (uVar4 = *puStack_78, uVar4 != 0)) {
        uVar5 = 0;
        puVar13 = local_80 + 2;
        do {
          if ((*(byte *)(puVar13 + -2) & 1) != 0) {
            free((void *)*puVar13);
            uVar4 = *puVar2;
          }
          uVar5 = uVar5 + 1;
          puVar13 = puVar13 + 3;
        } while (uVar5 < uVar4);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_0070a32c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060a330 | FUN_0070a330 */

void FUN_0070a330(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,
                 byte *param_5)

{
  byte *pbVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  
  lVar4 = tpidr_el0;
  lVar7 = *(long *)(lVar4 + 0x28);
  if (param_4 != 0) {
    if (param_4 == 2) {
      param_2 = param_2 + -3;
      uVar5 = FUN_0070afb8(*param_3,param_2);
      uVar6 = FUN_0070afb8(*param_3,param_1);
      puVar2 = param_2;
      if (uVar6 <= uVar5) {
        puVar2 = param_1;
      }
      uVar16 = puVar2[1];
      uVar8 = *puVar2;
      *(undefined8 *)(param_5 + 0x10) = puVar2[2];
      if (uVar6 <= uVar5) {
        param_1 = param_2;
      }
      *(undefined8 *)(param_5 + 8) = uVar16;
      *(undefined8 *)param_5 = uVar8;
      puVar2[1] = 0;
      puVar2[2] = 0;
      *puVar2 = 0;
      uVar16 = param_1[1];
      uVar8 = *param_1;
      *(undefined8 *)(param_5 + 0x28) = param_1[2];
      *(undefined8 *)(param_5 + 0x20) = uVar16;
      *(undefined8 *)(param_5 + 0x18) = uVar8;
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
    }
    else {
      if (param_4 == 1) {
        uVar16 = param_1[1];
        uVar8 = *param_1;
        *(undefined8 *)(param_5 + 0x10) = param_1[2];
        *(undefined8 *)(param_5 + 8) = uVar16;
        *(undefined8 *)param_5 = uVar8;
        if (*(long *)(lVar4 + 0x28) == lVar7) {
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          return;
        }
        goto LAB_0070a798;
      }
      if ((long)param_4 < 9) {
                    /* catch() { ... } // from try @ 0070a4b4 with catch @ 0070a428 */
        if (param_1 != param_2) {
          uVar16 = param_1[1];
          uVar8 = *param_1;
          *(undefined8 *)(param_5 + 0x10) = param_1[2];
          *(undefined8 *)(param_5 + 8) = uVar16;
          *(undefined8 *)param_5 = uVar8;
          param_1[1] = 0;
          param_1[2] = 0;
          *param_1 = 0;
          if (param_1 + 3 != param_2) {
            lVar14 = 0;
            puVar2 = param_1 + 3;
            pbVar11 = param_5;
            do {
              while( true ) {
                puVar13 = puVar2;
                    /* try { // try from 0070a4b4 to 0080a50b has its CatchHandler @ 0070a428 */
                uVar5 = FUN_0070afb8(*param_3,puVar13);
                uVar6 = FUN_0070afb8(*param_3,pbVar11);
                pbVar1 = pbVar11 + 0x18;
                if (uVar6 <= uVar5) break;
                uVar8 = *(undefined8 *)(pbVar11 + 0x10);
                    /* catch() { ... } // from try @ 0070a4a4 with catch @ 0070a4e0 */
                uVar16 = *(undefined8 *)(pbVar11 + 8);
                pbVar11[8] = 0;
                pbVar11[9] = 0;
                pbVar11[10] = 0;
                pbVar11[0xb] = 0;
                pbVar11[0xc] = 0;
                pbVar11[0xd] = 0;
                pbVar11[0xe] = 0;
                pbVar11[0xf] = 0;
                pbVar11[0x10] = 0;
                pbVar11[0x11] = 0;
                pbVar11[0x12] = 0;
                pbVar11[0x13] = 0;
                pbVar11[0x14] = 0;
                pbVar11[0x15] = 0;
                pbVar11[0x16] = 0;
                pbVar11[0x17] = 0;
                *(undefined8 *)(pbVar11 + 0x28) = uVar8;
                *(undefined8 *)(pbVar11 + 0x20) = uVar16;
                *(undefined8 *)pbVar1 = *(undefined8 *)pbVar11;
                pbVar11[0] = 0;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                pbVar11[4] = 0;
                pbVar11[5] = 0;
                pbVar11[6] = 0;
                pbVar11[7] = 0;
                pbVar10 = param_5;
                lVar15 = lVar14;
                if (pbVar11 != param_5) {
                  do {
                    uVar5 = FUN_0070afb8(*param_3,puVar13);
                    pbVar11 = param_5 + lVar15;
                    pbVar12 = pbVar11 + -0x18;
                    uVar6 = FUN_0070afb8(*param_3,pbVar12);
                    if (uVar6 <= uVar5) {
                      pbVar10 = param_5 + lVar15;
                      break;
                    }
                    if ((*pbVar11 & 1) != 0) {
                      free(*(void **)(param_5 + lVar15 + 0x10));
                    }
                    uVar8 = *(undefined8 *)pbVar12;
                    lVar3 = lVar15 + -0x18;
                    *pbVar12 = 0;
                    *(undefined8 *)(pbVar11 + 8) = *(undefined8 *)(pbVar11 + -0x10);
                    *(undefined8 *)pbVar11 = uVar8;
                    *(undefined8 *)(pbVar11 + 0x10) = *(undefined8 *)(pbVar11 + -8);
                    param_5[lVar15 + -0x17] = 0;
                    lVar15 = lVar3;
                  } while (lVar3 != 0);
                }
                if ((*pbVar10 & 1) != 0) {
                  free(*(void **)(pbVar10 + 0x10));
                }
                uVar16 = puVar13[1];
                uVar8 = *puVar13;
                *(undefined8 *)(pbVar10 + 0x10) = puVar13[2];
                *(undefined8 *)(pbVar10 + 8) = uVar16;
                *(undefined8 *)pbVar10 = uVar8;
                *(undefined1 *)puVar13 = 0;
                *(undefined1 *)((long)param_1 + 0x19) = 0;
                lVar14 = lVar14 + 0x18;
                puVar2 = puVar13 + 3;
                param_1 = puVar13;
                pbVar11 = pbVar1;
                if (puVar13 + 3 == param_2) goto LAB_0070a728;
              }
              uVar16 = puVar13[1];
              uVar8 = *puVar13;
              *(undefined8 *)(pbVar11 + 0x28) = puVar13[2];
              *(undefined8 *)(pbVar11 + 0x20) = uVar16;
              *(undefined8 *)pbVar1 = uVar8;
              *puVar13 = 0;
              puVar13[1] = 0;
              puVar13[2] = 0;
              lVar14 = lVar14 + 0x18;
                    /* try { // try from 0070a4a4 to 0080a4b3 has its CatchHandler @ 0070a4e0 */
              puVar2 = puVar13 + 3;
              param_1 = puVar13;
              pbVar11 = pbVar1;
            } while (puVar13 + 3 != param_2);
          }
        }
      }
      else {
        uVar5 = param_4 >> 1;
        puVar2 = param_1 + uVar5 * 3;
        FUN_00709e84(param_1,puVar2,param_3,uVar5,param_5,uVar5);
        FUN_00709e84(puVar2,param_2,param_3,param_4 - uVar5,param_5 + uVar5 * 0x18,param_4 - uVar5);
        puVar13 = puVar2;
        do {
          if (puVar13 == param_2) {
            if (param_1 != puVar2) {
              lVar14 = 0;
              do {
                puVar13 = (undefined8 *)((long)param_1 + lVar14);
                pbVar11 = param_5 + lVar14;
                lVar14 = lVar14 + 0x18;
                uVar16 = puVar13[1];
                uVar8 = *puVar13;
                *(undefined8 *)(pbVar11 + 0x10) = puVar13[2];
                *(undefined8 *)(pbVar11 + 8) = uVar16;
                *(undefined8 *)pbVar11 = uVar8;
                puVar13[1] = 0;
                puVar13[2] = 0;
                *puVar13 = 0;
              } while ((undefined8 *)((long)param_1 + lVar14) != puVar2);
            }
            goto LAB_0070a728;
          }
          uVar5 = FUN_0070afb8(*param_3,puVar13);
          uVar6 = FUN_0070afb8(*param_3,param_1);
          if (uVar5 < uVar6) {
            uVar16 = puVar13[1];
            uVar8 = *puVar13;
            *(undefined8 *)(param_5 + 0x10) = puVar13[2];
            *(undefined8 *)(param_5 + 8) = uVar16;
            *(undefined8 *)param_5 = uVar8;
            puVar13[1] = 0;
            puVar13[2] = 0;
            *puVar13 = 0;
            puVar9 = param_1;
            puVar13 = puVar13 + 3;
          }
          else {
            uVar16 = param_1[1];
            uVar8 = *param_1;
            *(undefined8 *)(param_5 + 0x10) = param_1[2];
            *(undefined8 *)(param_5 + 8) = uVar16;
            *(undefined8 *)param_5 = uVar8;
            param_1[1] = 0;
            param_1[2] = 0;
            puVar9 = param_1 + 3;
            *param_1 = 0;
          }
          param_5 = param_5 + 0x18;
          param_1 = puVar9;
        } while (puVar9 != puVar2);
        if (puVar13 != param_2) {
          lVar14 = 0;
          do {
            puVar2 = (undefined8 *)((long)puVar13 + lVar14);
            pbVar11 = param_5 + lVar14;
            lVar14 = lVar14 + 0x18;
            uVar16 = puVar2[1];
            uVar8 = *puVar2;
            *(undefined8 *)(pbVar11 + 0x10) = puVar2[2];
            *(undefined8 *)(pbVar11 + 8) = uVar16;
            *(undefined8 *)pbVar11 = uVar8;
            puVar2[1] = 0;
            puVar2[2] = 0;
            *puVar2 = 0;
          } while ((undefined8 *)((long)puVar13 + lVar14) != param_2);
        }
      }
    }
  }
LAB_0070a728:
  if (*(long *)(lVar4 + 0x28) == lVar7) {
    return;
  }
LAB_0070a798:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060a79c | FUN_0070a79c */

void FUN_0070a79c(long *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  
  lVar2 = *param_1;
  *param_1 = 0;
  if (lVar2 != 0) {
    puVar3 = (ulong *)param_1[1];
    uVar1 = *puVar3;
    if (uVar1 != 0) {
      uVar4 = 0;
      puVar5 = (undefined8 *)(lVar2 + 0x10);
                    /* catch() { ... } // from try @ 0070a868 with catch @ 0070a7d4 */
      do {
        if ((*(byte *)(puVar5 + -2) & 1) != 0) {
          free((void *)*puVar5);
          uVar1 = *puVar3;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 3;
      } while (uVar4 < uVar1);
    }
  }
  return;
}


/* ELF VA 0x0060a814 | FUN_0070a814 */

void FUN_0070a814(byte *param_1,byte *param_2,byte *param_3,undefined8 *param_4,long param_5,
                 long param_6,byte *param_7,long param_8)

{
  byte bVar1;
  long lVar2;
  ulong *puVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  long lVar17;
  byte *pbVar18;
  long lVar19;
  byte *pbVar20;
  undefined8 uVar21;
  ulong local_88;
  byte *local_80;
  ulong *puStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
joined_r0x0070a84c:
  if (param_6 == 0) goto LAB_0070af54;
                    /* try { // try from 0070a868 to 0080a8bf has its CatchHandler @ 0070a7d4 */
  if ((param_8 < param_6) && (param_8 < param_5)) {
    if (param_5 == 0) goto LAB_0070af54;
    lVar19 = 0;
    lVar17 = -param_5;
    while( true ) {
      pbVar15 = param_1 + lVar19;
      uVar5 = FUN_0070afb8(*param_4,param_2);
                    /* catch() { ... } // from try @ 0070a858 with catch @ 0070a894 */
      uVar6 = FUN_0070afb8(*param_4,pbVar15);
      if (uVar5 < uVar6) break;
      bVar4 = lVar17 == -1;
      lVar17 = lVar17 + 1;
      lVar19 = lVar19 + 0x18;
      if (bVar4) goto LAB_0070af54;
    }
    param_5 = -lVar17;
    if (param_5 < param_6) {
      lVar9 = param_6;
      if (param_6 < 0) {
        lVar9 = param_6 + 1;
      }
      lVar9 = lVar9 >> 1;
      pbVar20 = param_2 + lVar9 * 0x18;
      pbVar18 = param_2;
      if (param_2 + (-lVar19 - (long)param_1) != (byte *)0x0) {
        pbVar18 = pbVar15;
        uVar5 = ((long)(param_2 + (-lVar19 - (long)param_1)) >> 3) * -0x5555555555555555;
        do {
          uVar6 = uVar5 >> 1;
          uVar7 = FUN_0070afb8(*param_4,pbVar20);
          uVar8 = FUN_0070afb8(*param_4,pbVar18 + uVar6 * 0x18);
          if (uVar8 <= uVar7) {
            pbVar18 = pbVar18 + uVar6 * 0x18 + 0x18;
            uVar6 = uVar5 + ~uVar6;
          }
          uVar5 = uVar6;
        } while (uVar6 != 0);
      }
      param_5 = ((long)(pbVar18 + (-lVar19 - (long)param_1)) >> 3) * -0x5555555555555555;
    }
    else {
      if (lVar17 == -1) {
        param_1 = param_1 + lVar19;
        local_70 = *(undefined8 *)(param_1 + 0x10);
        puStack_78 = *(ulong **)(param_1 + 8);
        local_80 = *(byte **)param_1;
        uVar21 = *(undefined8 *)(param_2 + 8);
        uVar13 = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar21;
        *(undefined8 *)param_1 = uVar13;
        *(ulong **)(param_2 + 8) = puStack_78;
        *(byte **)param_2 = local_80;
        *(undefined8 *)(param_2 + 0x10) = local_70;
        goto LAB_0070af54;
      }
      if (param_5 < 0) {
        param_5 = param_5 + 1;
      }
      param_5 = param_5 >> 1;
      pbVar18 = param_1 + lVar19 + param_5 * 0x18;
      pbVar20 = param_2;
      if (param_2 != param_3) {
        uVar5 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
        uVar13 = *param_4;
        do {
          uVar8 = uVar5 >> 1;
          uVar6 = FUN_0070afb8(uVar13,pbVar20 + uVar8 * 0x18);
          uVar7 = FUN_0070afb8(uVar13,pbVar18);
          uVar5 = uVar5 + ~uVar8;
          pbVar14 = pbVar20 + uVar8 * 0x18 + 0x18;
          if (uVar7 <= uVar6) {
            uVar5 = uVar8;
            pbVar14 = pbVar20;
          }
          pbVar20 = pbVar14;
        } while (uVar5 != 0);
      }
      lVar9 = ((long)pbVar20 - (long)param_2 >> 3) * -0x5555555555555555;
    }
    pbVar14 = pbVar20;
    if ((pbVar18 != param_2) && (pbVar14 = pbVar18, pbVar20 != param_2)) {
      local_70 = *(undefined8 *)(pbVar18 + 0x10);
      puStack_78 = *(ulong **)(pbVar18 + 8);
      local_80 = *(byte **)pbVar18;
                    /* catch() { ... } // from try @ 0070ab2c with catch @ 0070aa90 */
      uVar21 = *(undefined8 *)(param_2 + 8);
      uVar13 = *(undefined8 *)param_2;
      *(undefined8 *)(pbVar18 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(pbVar18 + 8) = uVar21;
      *(undefined8 *)pbVar18 = uVar13;
      *(ulong **)(param_2 + 8) = puStack_78;
      *(byte **)param_2 = local_80;
      *(undefined8 *)(param_2 + 0x10) = local_70;
      pbVar12 = pbVar18;
      pbVar11 = param_2;
      while( true ) {
        pbVar10 = pbVar11 + 0x18;
        pbVar14 = pbVar12 + 0x18;
        if (pbVar10 == pbVar20) break;
        local_70 = *(undefined8 *)(pbVar12 + 0x28);
        puStack_78 = *(ulong **)(pbVar12 + 0x20);
        local_80 = *(byte **)pbVar14;
        pbVar16 = pbVar10;
        if (pbVar14 != param_2) {
          pbVar16 = param_2;
        }
        uVar21 = *(undefined8 *)(pbVar11 + 0x20);
        uVar13 = *(undefined8 *)pbVar10;
        *(undefined8 *)(pbVar12 + 0x28) = *(undefined8 *)(pbVar11 + 0x28);
        *(undefined8 *)(pbVar12 + 0x20) = uVar21;
        *(undefined8 *)pbVar14 = uVar13;
        *(ulong **)(pbVar11 + 0x20) = puStack_78;
        *(byte **)pbVar10 = local_80;
        *(undefined8 *)(pbVar11 + 0x28) = local_70;
        param_2 = pbVar16;
        pbVar12 = pbVar14;
        pbVar11 = pbVar10;
      }
      pbVar11 = pbVar14;
      pbVar12 = param_2;
      if (pbVar14 != param_2) {
LAB_0070ab24:
        pbVar16 = pbVar12;
        local_70 = *(undefined8 *)(pbVar11 + 0x10);
        puStack_78 = *(ulong **)(pbVar11 + 8);
        local_80 = *(byte **)pbVar11;
                    /* try { // try from 0070ab2c to 0080ab83 has its CatchHandler @ 0070aa90 */
        uVar21 = *(undefined8 *)(param_2 + 8);
        uVar13 = *(undefined8 *)param_2;
        *(undefined8 *)(pbVar11 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        pbVar10 = pbVar11 + 0x18;
        *(undefined8 *)(pbVar11 + 8) = uVar21;
        *(undefined8 *)pbVar11 = uVar13;
        *(undefined8 *)(param_2 + 0x10) = local_70;
                    /* catch() { ... } // from try @ 0070ab1c with catch @ 0070ab58 */
        pbVar12 = param_2 + 0x18;
        *(ulong **)(param_2 + 8) = puStack_78;
        *(byte **)param_2 = local_80;
        if (pbVar12 == pbVar20) {
          if (pbVar10 == pbVar16) goto LAB_0070abc0;
          pbVar12 = pbVar16 + 0x18;
          pbVar11 = pbVar10;
          while( true ) {
            local_70 = *(undefined8 *)(pbVar11 + 0x10);
            puStack_78 = *(ulong **)(pbVar11 + 8);
            local_80 = *(byte **)pbVar11;
            uVar21 = *(undefined8 *)(pbVar16 + 8);
            uVar13 = *(undefined8 *)pbVar16;
            *(undefined8 *)(pbVar11 + 0x10) = *(undefined8 *)(pbVar16 + 0x10);
            pbVar10 = pbVar11 + 0x18;
            *(undefined8 *)(pbVar11 + 8) = uVar21;
            *(undefined8 *)pbVar11 = uVar13;
            *(undefined8 *)(pbVar16 + 0x10) = local_70;
            *(ulong **)(pbVar16 + 8) = puStack_78;
            *(byte **)pbVar16 = local_80;
            if (pbVar12 != pbVar20) break;
            pbVar11 = pbVar10;
            if (pbVar10 == pbVar16) goto LAB_0070abc0;
          }
        }
                    /* try { // try from 0070ab1c to 0080ab2b has its CatchHandler @ 0070ab58 */
        pbVar11 = pbVar10;
        param_2 = pbVar12;
        if (pbVar10 != pbVar16) {
          pbVar12 = pbVar16;
        }
        goto LAB_0070ab24;
      }
    }
LAB_0070abc0:
    if (param_5 + lVar9 < (param_6 - (param_5 + lVar9)) - lVar17) {
      FUN_0070a814(param_1 + lVar19,pbVar18,pbVar14,param_4,param_5,lVar9,param_7,param_8);
      param_6 = param_6 - lVar9;
      param_5 = -(param_5 + lVar17);
      param_2 = pbVar20;
      param_1 = pbVar14;
    }
    else {
      FUN_0070a814(pbVar14,pbVar20,param_3,param_4,-(param_5 + lVar17),param_6 - lVar9,param_7,
                   param_8);
      param_3 = pbVar14;
      param_6 = lVar9;
      param_2 = pbVar18;
      param_1 = pbVar15;
    }
    goto joined_r0x0070a84c;
  }
  puStack_78 = &local_88;
  local_88 = 0;
  local_80 = param_7;
  if (param_6 < param_5) {
    if (param_3 == param_2) goto LAB_0070af08;
    lVar17 = 0;
    local_88 = 0;
    do {
      pbVar15 = param_2 + lVar17;
      pbVar18 = param_7 + lVar17;
      lVar17 = lVar17 + 0x18;
      uVar21 = *(undefined8 *)(pbVar15 + 8);
      uVar13 = *(undefined8 *)pbVar15;
      local_88 = local_88 + 1;
      *(undefined8 *)(pbVar18 + 0x10) = *(undefined8 *)(pbVar15 + 0x10);
      *(undefined8 *)(pbVar18 + 8) = uVar21;
      *(undefined8 *)pbVar18 = uVar13;
      pbVar15[8] = 0;
      pbVar15[9] = 0;
      pbVar15[10] = 0;
      pbVar15[0xb] = 0;
      pbVar15[0xc] = 0;
      pbVar15[0xd] = 0;
      pbVar15[0xe] = 0;
      pbVar15[0xf] = 0;
      pbVar15[0x10] = 0;
      pbVar15[0x11] = 0;
      pbVar15[0x12] = 0;
      pbVar15[0x13] = 0;
      pbVar15[0x14] = 0;
      pbVar15[0x15] = 0;
      pbVar15[0x16] = 0;
      pbVar15[0x17] = 0;
      pbVar15[0] = 0;
      pbVar15[1] = 0;
      pbVar15[2] = 0;
      pbVar15[3] = 0;
      pbVar15[4] = 0;
      pbVar15[5] = 0;
      pbVar15[6] = 0;
      pbVar15[7] = 0;
    } while (param_2 + lVar17 != param_3);
    pbVar15 = param_7 + lVar17;
    do {
      pbVar18 = param_3 + -0x18;
      if (param_2 == param_1) {
        lVar17 = 0;
        do {
          pbVar20 = pbVar18 + lVar17;
          if ((*pbVar20 & 1) != 0) {
            free(*(void **)(pbVar20 + 0x10));
          }
          lVar19 = lVar17 + -0x18;
          uVar21 = *(undefined8 *)(pbVar15 + lVar17 + -0x10);
          uVar13 = *(undefined8 *)(pbVar15 + lVar17 + -0x18);
          *(undefined8 *)(pbVar20 + 0x10) = *(undefined8 *)(pbVar15 + lVar17 + -8);
                    /* try { // try from 0070ae98 to 0080af3b has its CatchHandler @ 0070ae98
                       catch() { ... } // from try @ 0070ae98 with catch @ 0070ae98
                       catch() { ... } // from try @ 0070b018 with catch @ 0070ae98 */
          *(undefined8 *)(pbVar20 + 8) = uVar21;
          *(undefined8 *)pbVar20 = uVar13;
          pbVar15[lVar17 + -0x18] = 0;
          pbVar15[lVar17 + -0x17] = 0;
          lVar17 = lVar19;
        } while (pbVar15 + lVar19 != param_7);
        break;
      }
      pbVar14 = pbVar15 + -0x18;
      uVar5 = FUN_0070afb8(*param_4,pbVar14);
      pbVar20 = param_2 + -0x18;
      uVar6 = FUN_0070afb8(*param_4,pbVar20);
      if (uVar5 < uVar6) {
        bVar1 = *pbVar18;
        pbVar14 = pbVar15;
        pbVar11 = pbVar20;
        pbVar12 = param_2;
      }
      else {
        bVar1 = *pbVar18;
        pbVar20 = pbVar14;
        pbVar11 = param_2;
        pbVar12 = pbVar15;
      }
      param_2 = pbVar11;
      pbVar15 = pbVar14;
      if ((bVar1 & 1) != 0) {
        free(*(void **)(param_3 + -8));
      }
      uVar21 = *(undefined8 *)(pbVar20 + 8);
      uVar13 = *(undefined8 *)pbVar20;
      *(undefined8 *)(param_3 + -8) = *(undefined8 *)(pbVar20 + 0x10);
      *(undefined8 *)(param_3 + -0x10) = uVar21;
      *(undefined8 *)pbVar18 = uVar13;
      *pbVar20 = 0;
      pbVar12[-0x17] = 0;
      param_3 = pbVar18;
    } while (pbVar15 != param_7);
  }
  else {
    if (param_1 == param_2) goto LAB_0070af08;
    lVar17 = 0;
    local_88 = 0;
    do {
      pbVar15 = param_1 + lVar17;
      pbVar18 = param_7 + lVar17;
      lVar17 = lVar17 + 0x18;
      uVar21 = *(undefined8 *)(pbVar15 + 8);
      uVar13 = *(undefined8 *)pbVar15;
      local_88 = local_88 + 1;
      *(undefined8 *)(pbVar18 + 0x10) = *(undefined8 *)(pbVar15 + 0x10);
      *(undefined8 *)(pbVar18 + 8) = uVar21;
      *(undefined8 *)pbVar18 = uVar13;
      pbVar15[8] = 0;
      pbVar15[9] = 0;
      pbVar15[10] = 0;
      pbVar15[0xb] = 0;
      pbVar15[0xc] = 0;
      pbVar15[0xd] = 0;
      pbVar15[0xe] = 0;
      pbVar15[0xf] = 0;
      pbVar15[0x10] = 0;
      pbVar15[0x11] = 0;
      pbVar15[0x12] = 0;
      pbVar15[0x13] = 0;
      pbVar15[0x14] = 0;
      pbVar15[0x15] = 0;
      pbVar15[0x16] = 0;
      pbVar15[0x17] = 0;
      pbVar15[0] = 0;
      pbVar15[1] = 0;
      pbVar15[2] = 0;
      pbVar15[3] = 0;
      pbVar15[4] = 0;
      pbVar15[5] = 0;
      pbVar15[6] = 0;
      pbVar15[7] = 0;
    } while (param_1 + lVar17 != param_2);
    pbVar15 = param_7 + lVar17;
    do {
      while( true ) {
        if (param_2 == param_3) {
          lVar17 = 0;
          do {
            pbVar18 = param_1 + lVar17;
            if ((*pbVar18 & 1) != 0) {
              free(*(void **)(pbVar18 + 0x10));
            }
            pbVar20 = param_7 + lVar17;
            lVar17 = lVar17 + 0x18;
            uVar21 = *(undefined8 *)(pbVar20 + 8);
            uVar13 = *(undefined8 *)pbVar20;
            *(undefined8 *)(pbVar18 + 0x10) = *(undefined8 *)(pbVar20 + 0x10);
            *(undefined8 *)(pbVar18 + 8) = uVar21;
            *(undefined8 *)pbVar18 = uVar13;
            pbVar20[0] = 0;
            pbVar20[1] = 0;
          } while (pbVar15 + -0x18 != pbVar20);
          goto LAB_0070af08;
        }
        uVar5 = FUN_0070afb8(*param_4,param_2);
        uVar6 = FUN_0070afb8(*param_4,param_7);
        if (uVar6 <= uVar5) break;
        if ((*param_1 & 1) != 0) {
          free(*(void **)(param_1 + 0x10));
        }
        uVar21 = *(undefined8 *)(param_2 + 8);
        uVar13 = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar21;
        *(undefined8 *)param_1 = uVar13;
        param_2[0] = 0;
        param_2[1] = 0;
        param_2 = param_2 + 0x18;
        param_1 = param_1 + 0x18;
        if (pbVar15 == param_7) goto LAB_0070af08;
      }
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 0x10));
      }
      uVar21 = *(undefined8 *)(param_7 + 8);
      uVar13 = *(undefined8 *)param_7;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_7 + 0x10);
      *(undefined8 *)(param_1 + 8) = uVar21;
      *(undefined8 *)param_1 = uVar13;
      pbVar18 = param_7 + 0x18;
      param_7[0] = 0;
      param_7[1] = 0;
      param_1 = param_1 + 0x18;
      param_7 = pbVar18;
    } while (pbVar15 != pbVar18);
  }
LAB_0070af08:
  puVar3 = puStack_78;
  if ((local_80 != (byte *)0x0) && (uVar5 = *puStack_78, uVar5 != 0)) {
    uVar6 = 0;
    pbVar15 = local_80 + 0x10;
    do {
                    /* try { // try from 0070af3c to 0080af4b has its CatchHandler @ 0070b134 */
      if ((pbVar15[-0x10] & 1) != 0) {
        free(*(void **)pbVar15);
        uVar5 = *puVar3;
      }
      uVar6 = uVar6 + 1;
      pbVar15 = pbVar15 + 0x18;
    } while (uVar6 < uVar5);
  }
LAB_0070af54:
  if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 0070af68 to 0080af6f has its CatchHandler @ 0070b114 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060afb8 | FUN_0070afb8 */

/* WARNING: Type propagation algorithm not settling */

long FUN_0070afb8(undefined8 *param_1,undefined8 param_2)

{
  void *__s2;
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  size_t sVar6;
  byte *pbVar7;
  int iVar8;
  ulong uVar9;
  byte *pbVar10;
  byte local_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  void *local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  byte local_88 [8];
  size_t local_80;
  void *local_78;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  long local_58;
  
                    /* try { // try from 0070afd0 to 0080afdb has its CatchHandler @ 0070b0fc */
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  FUN_00823c84(&local_b8,param_2,*param_1);
  if ((local_b8 & 1) == 0) {
    local_a0 = CONCAT71(uStack_b7,local_b8);
                    /* try { // try from 0070b00c to 0080b017 has its CatchHandler @ 0070b0b4 */
    uStack_98 = uStack_b0;
    local_90 = local_a8;
  }
  else {
                    /* try { // try from 0070b018 to 0080b15b has its CatchHandler @ 0070ae98 */
    FUN_002f188c(&local_a0,local_a8,uStack_b0);
  }
  if ((local_a0 & 1) == 0) {
    uStack_68 = uStack_98;
    local_70 = local_a0;
    local_60 = local_90;
  }
  else {
    FUN_002f188c(&local_70,local_90,uStack_98);
  }
  FUN_007274b0(local_88,&local_70,0);
  if ((local_70 & 1) == 0) {
    if ((local_a0 & 1) == 0) goto joined_r0x0070b070;
  }
  else {
    free(local_60);
    if (((byte)local_a0 & 1) == 0) goto joined_r0x0070b070;
  }
  free(local_90);
joined_r0x0070b070:
  if ((local_b8 & 1) != 0) {
    free(local_a8);
                    /* catch() { ... } // from try @ 0070b00c with catch @ 0070b0b4 */
  }
  if (((DAT_00987f68 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00987f68), iVar8 != 0)) {
    FUN_0070b2dc();
    DAT_00987f60 = FUN_0070b35c(&DAT_00987f70);
                    /* catch() { ... } // from try @ 0070b1e0 with catch @ 0070b21c */
    FUN_00850a04(&DAT_00987f68);
  }
  iVar8 = FUN_00826168(local_88,0,6,DAT_00987f60);
  if (iVar8 == 0) {
    FUN_00825f70(local_88,0,6);
  }
  pbVar2 = *(byte **)param_1[1];
  pbVar3 = (byte *)((long *)param_1[1])[1];
  pbVar7 = pbVar2;
                    /* catch() { ... } // from try @ 0070afd0 with catch @ 0070b0fc */
  if (pbVar2 != pbVar3) {
                    /* catch() { ... } // from try @ 0070af68 with catch @ 0070b114 */
    pbVar10 = pbVar2;
    sVar6 = (ulong)(local_88[0] >> 1);
    __s2 = (void *)((ulong)local_88 | 1);
    if ((local_88[0] & 1) != 0) {
      sVar6 = local_80;
      __s2 = local_78;
    }
    do {
      bVar4 = *pbVar10;
      sVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar10 + 8);
      }
      if (sVar1 == sVar6) {
                    /* catch() { ... } // from try @ 0070b1f0 with catch @ 0070b15c */
        pbVar7 = pbVar10;
        if ((bVar4 & 1) == 0) {
          if (bVar4 < 2) break;
          uVar9 = 0;
          while (pbVar10[uVar9 + 1] == *(byte *)((long)__s2 + uVar9)) {
            uVar9 = uVar9 + 1;
            if (bVar4 >> 1 == uVar9) goto joined_r0x0070b18c;
          }
        }
        else {
          iVar8 = memcmp(*(void **)(pbVar10 + 0x10),__s2,*(size_t *)(pbVar10 + 8));
          if (iVar8 == 0) break;
        }
      }
                    /* catch() { ... } // from try @ 0070af3c with catch @ 0070b134 */
      pbVar10 = pbVar10 + 0x18;
      pbVar7 = pbVar3;
    } while (pbVar10 != pbVar3);
  }
joined_r0x0070b18c:
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return ((long)pbVar7 - (long)pbVar2 >> 3) * -0x5555555555555555;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060b2dc | FUN_0070b2dc */

void FUN_0070b2dc(void)

{
  int iVar1;
  
  if (((DAT_00987f78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987f78), iVar1 != 0)) {
    DAT_00987f70 = 0x169e6fc6e31ac91;
    __cxa_atexit(FUN_0070b3b8,&DAT_00987f70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987f78);
    return;
  }
  return;
}


/* ELF VA 0x0060b35c | FUN_0070b35c */

void FUN_0070b35c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xc9;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x69;
    *param_1 = *param_1 ^ 0xb5dc5f7;
  }
  return;
}


/* ELF VA 0x0060b3b8 | FUN_0070b3b8 */

void FUN_0070b3b8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0060b3c8 | FUN_0070b3c8 */

void FUN_0070b3c8(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0060b3e0 | FUN_0070b3e0 */

void FUN_0070b3e0(void)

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
  uStack_48 = 0xa7bdbfaf7153051b;
  local_50 = 0xff4cbbaf74533e1a;
  uStack_38 = 0x3ec723c61f3d6f43;
  uStack_40 = 0xa611d2c41f3d6f7a;
  local_30 = 0xbf9b;
  if (((DAT_00987f90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987f90), iVar2 != 0)) {
    FUN_006fa534(&DAT_0098846e,&local_50);
    __cxa_atexit(FUN_006fa654,&DAT_0098846e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987f90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060b4c4 | FUN_0070b4c4 */

void FUN_0070b4c4(void)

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
  uStack_48 = 0xe64cb7af79530a1b;
  local_50 = 0xf74cb1af7153001b;
  uStack_38 = 0xd3c41f336f49;
  uStack_40 = 0xa62dd3c51fa3021b;
  local_32 = 0xa723;
  uStack_30 = 0x32f86d99f78;
  if (((DAT_00987fa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987fa8), iVar2 != 0)) {
    FUN_006fa794(&DAT_00988602,&local_50);
    __cxa_atexit(FUN_006fa8d4,&DAT_00988602,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987fa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060b5a8 | FUN_0070b5a8 */

void FUN_0070b5a8(void)

{
  int iVar1;
  
  if (((DAT_00987fc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00987fc0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0070b68c with catch @ 0070b600 */
    DAT_0098739c = 0xd71ed2b7;
    DAT_009873a0 = 0x1c7;
    __cxa_atexit(FUN_00305f34,&DAT_0098739c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987fc0);
    return;
  }
  return;
}


/* ELF VA 0x0060b630 | FUN_0070b630 */

void FUN_0070b630(undefined8 *param_1)

{
  byte bVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr == (void *)0x0) {
                    /* try { // try from 0070b68c to 0080b6e3 has its CatchHandler @ 0070b600 */
    return;
  }
  if (*(char *)(param_1 + 2) == '\0') goto LAB_0070b674;
  if ((*(byte *)((long)__ptr + 0x50) & 1) == 0) {
    if ((*(byte *)((long)__ptr + 0x38) & 1) == 0) goto LAB_0070b664;
LAB_0070b6a8:
    free(*(void **)((long)__ptr + 0x48));
    bVar1 = *(byte *)((long)__ptr + 0x20);
  }
  else {
    free(*(void **)((long)__ptr + 0x60));
    if ((*(byte *)((long)__ptr + 0x38) & 1) != 0) goto LAB_0070b6a8;
LAB_0070b664:
    bVar1 = *(byte *)((long)__ptr + 0x20);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)((long)__ptr + 0x30));
  }
LAB_0070b674:
                    /* try { // try from 0070b67c to 0080b68b has its CatchHandler @ 0070b6b8 */
  free(__ptr);
  return;
}


/* ELF VA 0x0060b6bc | FUN_0070b6bc */

void FUN_0070b6bc(void)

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
  uStack_68 = 0x35bf6098fb9d3d70;
  local_70 = 0x644e6c98f49d9f9b;
  uStack_58 = 0x654e5f996bc16e20;
  uStack_60 = 0x34273ff69bfd6f16;
  uStack_48 = 0x9af26f81;
  local_50 = 0x554f5d99f39d3a70;
  uStack_3c = 0x4bfd6f1c352a3fc0;
  uStack_44 = 0x35213fc9;
  uStack_40 = 0x9ace6e1e;
  if (((DAT_00987fd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987fd8), iVar2 != 0)) {
    FUN_0070b7a8(&DAT_00988a48,&local_70);
    __cxa_atexit(FUN_0070b998,&DAT_00988a48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987fd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060b7a8 | FUN_0070b7a8 */

void FUN_0070b7a8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0070b8fc with catch @ 0070b870 */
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
                    /* try { // try from 0070b8ec to 0080b8fb has its CatchHandler @ 0070b928 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 0070b8fc to 0080b953 has its CatchHandler @ 0070b870 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 0070b8ec with catch @ 0070b928 */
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


/* ELF VA 0x0060b998 | FUN_0070b998 */

void FUN_0070b998(undefined8 *param_1)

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


/* ELF VA 0x0060b9b0 | FUN_0070b9b0 */

void FUN_0070b9b0(void)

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
  uStack_48 = 0xa727d35f7f53051b;
  local_50 = 0xc64dbbaf4752011b;
  uStack_38 = 0x3ec723cf1f306f75;
  uStack_40 = 0xa726d3cf1f016e7b;
  local_30 = 0xbf9b;
  if (((DAT_00987ff0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00987ff0), iVar2 != 0)) {
    FUN_006fa534(&DAT_00988491,&local_50);
    __cxa_atexit(FUN_006fa654,&DAT_00988491,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00987ff0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060ba94 | FUN_0070ba94 */

void FUN_0070ba94(long *param_1,byte *param_2,byte *param_3)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  undefined8 uVar13;
  
  lVar3 = tpidr_el0;
  lVar8 = *(long *)(lVar3 + 0x28);
  plVar12 = param_1 + 1;
  plVar9 = (long *)*plVar12;
  plVar11 = plVar12;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar12 = plVar9;
                    /* catch() { ... } // from try @ 0070bba0 with catch @ 0070bb0c */
        __s2 = (void *)((long)plVar12 + 0x21);
        uVar5 = (ulong)(*(byte *)(plVar12 + 4) >> 1);
        if ((*(byte *)(plVar12 + 4) & 1) != 0) {
          __s2 = (void *)plVar12[6];
          uVar5 = plVar12[5];
        }
        __n = uVar5;
        if (uVar1 <= uVar5) {
          __n = uVar1;
        }
        iVar6 = memcmp(__s1,__s2,__n);
        bVar4 = uVar1 < uVar5;
        if (iVar6 != 0) {
          bVar4 = iVar6 < 0;
        }
        if (bVar4) break;
        iVar6 = memcmp(__s2,__s1,__n);
        bVar4 = uVar5 < uVar1;
        if (iVar6 != 0) {
          bVar4 = iVar6 < 0;
        }
        if (!bVar4) goto LAB_0070bc70;
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
                    /* try { // try from 0070bb90 to 0080bb9f has its CatchHandler @ 0070bbcc */
          plVar11 = plVar12 + 1;
          goto LAB_0070bb94;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar11 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_0070bb94:
  puVar7 = (undefined8 *)FUN_0086ab34(0x78);
                    /* try { // try from 0070bba0 to 0080bbf7 has its CatchHandler @ 0070bb0c */
  if ((*param_3 & 1) == 0) {
    uVar13 = *(undefined8 *)param_3;
    uVar10 = *(undefined8 *)(param_3 + 0x10);
    puVar7[5] = *(undefined8 *)(param_3 + 8);
    puVar7[4] = uVar13;
    puVar7[6] = uVar10;
  }
  else {
                    /* catch() { ... } // from try @ 0070bb90 with catch @ 0070bbcc */
    FUN_002f188c(puVar7 + 4,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  if ((param_3[0x18] & 1) == 0) {
    uVar13 = *(undefined8 *)(param_3 + 0x18);
    uVar10 = *(undefined8 *)(param_3 + 0x28);
    puVar7[8] = *(undefined8 *)(param_3 + 0x20);
    puVar7[7] = uVar13;
    puVar7[9] = uVar10;
  }
  else {
    FUN_002f188c(puVar7 + 7,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x20));
  }
  if ((param_3[0x30] & 1) == 0) {
    uVar13 = *(undefined8 *)(param_3 + 0x30);
    uVar10 = *(undefined8 *)(param_3 + 0x40);
    puVar7[0xb] = *(undefined8 *)(param_3 + 0x38);
    puVar7[10] = uVar13;
    puVar7[0xc] = uVar10;
  }
  else {
    FUN_002f188c(puVar7 + 10,*(undefined8 *)(param_3 + 0x40),*(undefined8 *)(param_3 + 0x38));
  }
  uVar10 = *(undefined8 *)(param_3 + 0x48);
  uVar2 = *(undefined4 *)(param_3 + 0x50);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = plVar12;
  puVar7[0xd] = uVar10;
  *(undefined4 *)(puVar7 + 0xe) = uVar2;
  *plVar11 = (long)puVar7;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    puVar7 = (undefined8 *)*plVar11;
  }
  FUN_003232f4(param_1[1],puVar7);
  param_1[2] = param_1[2] + 1;
LAB_0070bc70:
  if (*(long *)(lVar3 + 0x28) == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060bd3c | FUN_0070bd3c */

void FUN_0070bd3c(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long unaff_x23;
  ulong uVar9;
  long *local_68;
  undefined1 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if (param_2 != param_3) {
    plVar8 = param_2;
    uVar1 = 0;
    do {
      uVar9 = uVar1;
      plVar7 = plVar8;
      plVar3 = (long *)plVar8[1];
      if ((long *)plVar8[1] == (long *)0x0) {
        do {
          plVar8 = (long *)plVar7[2];
          bVar4 = (long *)*plVar8 != plVar7;
          plVar7 = plVar8;
        } while (bVar4);
      }
      else {
        do {
          plVar8 = plVar3;
          plVar3 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
      }
      uVar1 = uVar9 + 1;
    } while (plVar8 != param_3);
    local_60 = 0;
    local_68 = param_1;
    if (0xffffffffffffffe < uVar9) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
        uVar6 = FUN_00366c2c(param_1);
        param_1[1] = unaff_x23;
        FUN_0036eb00(&local_68);
        if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar6);
        }
      }
      goto LAB_0070be94;
    }
    lVar5 = FUN_0086ab34(uVar1 * 0x10);
    *param_1 = lVar5;
    param_1[1] = lVar5;
    param_1[2] = lVar5 + uVar1 * 0x10;
    lVar5 = FUN_0070be98(param_1 + 2,param_2,param_3,lVar5);
    param_1[1] = lVar5;
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0070bed8 with catch @ 0070be48 */
    return;
  }
LAB_0070be94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060be98 | FUN_0070be98 */

undefined8 * FUN_0070be98(undefined8 param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 **ppuStack_60;
  undefined8 **local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0070bec8 to 0080bed7 has its CatchHandler @ 0070befc */
  ppuStack_60 = &local_78;
  local_58 = &local_70;
                    /* try { // try from 0070bed8 to 0080bf27 has its CatchHandler @ 0070be48 */
  local_50 = 0;
  local_78 = param_4;
  local_68 = param_1;
  while (local_70 = param_4, param_2 != param_3) {
    *param_4 = 0;
    param_4[1] = 0;
    *(undefined1 *)param_4 = 3;
    plVar3 = (long *)FUN_0086ab34(0x18);
    if ((*(byte *)(param_2 + 4) & 1) == 0) {
      lVar6 = param_2[5];
      lVar5 = param_2[4];
      plVar3[2] = param_2[6];
      plVar3[1] = lVar6;
      *plVar3 = lVar5;
    }
    else {
      FUN_002f188c(plVar3,param_2[6],param_2[5]);
    }
    param_4[1] = plVar3;
    plVar3 = (long *)param_2[1];
    plVar4 = param_2;
    if ((long *)param_2[1] == (long *)0x0) {
      do {
        param_2 = (long *)plVar4[2];
        bVar2 = (long *)*param_2 != plVar4;
        plVar4 = param_2;
      } while (bVar2);
    }
    else {
      do {
        param_2 = plVar3;
        plVar3 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
                    /* catch() { ... } // from try @ 0070bec8 with catch @ 0070befc */
    param_4 = local_70 + 2;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return param_4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060bfec | FUN_0070bfec */

long * FUN_0070bfec(long param_1,byte *param_2)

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
                    /* catch() { ... } // from try @ 0070c100 with catch @ 0070c074 */
        if ((bVar3 & 1) == 0) goto LAB_0070c078;
LAB_0070c04c:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_0070c064;
LAB_0070c090:
        if (uVar10 < uVar2) goto LAB_0070c030;
LAB_0070c09c:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_0070c0a8;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_0070c04c;
LAB_0070c078:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_0070c090;
LAB_0070c064:
      if (-1 < iVar5) goto LAB_0070c09c;
LAB_0070c030:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_0070c0a8:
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
                    /* try { // try from 0070c0f0 to 0080c0ff has its CatchHandler @ 0070c12c */
      if (!bVar4) {
        plVar6 = plVar7;
      }
    }
  }
                    /* try { // try from 0070c100 to 0080c157 has its CatchHandler @ 0070c074 */
  return plVar6;
}


/* ELF VA 0x0060c114 | FUN_0070c114 */

undefined * FUN_0070c114(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0070c0f0 with catch @ 0070c12c */
  if (((DAT_00988000 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988000), iVar1 != 0)) {
    FUN_0070c2e8();
    FUN_006fa668(&DAT_009884b4);
    DAT_00987ff8 = &DAT_009884b4;
    FUN_00850a04(&DAT_00988000);
    return DAT_00987ff8;
  }
  return DAT_00987ff8;
}


/* ELF VA 0x0060c1b0 | FUN_0070c1b0 */

undefined * FUN_0070c1b0(void)

{
  int iVar1;
  
  if (((DAT_00988018 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988018), iVar1 != 0)) {
    FUN_0070c3cc();
    FUN_006fa8e8(&DAT_00988629);
    DAT_00988010 = &DAT_00988629;
    FUN_00850a04(&DAT_00988018);
    return DAT_00988010;
  }
  return DAT_00988010;
}


/* ELF VA 0x0060c24c | FUN_0070c24c */

undefined * FUN_0070c24c(void)

{
  int iVar1;
  
  if (((DAT_00988048 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988048), iVar1 != 0)) {
    FUN_0070c588();
    FUN_006fa668(&DAT_009884d7);
    DAT_00988040 = &DAT_009884d7;
    FUN_00850a04(&DAT_00988048);
    return DAT_00988040;
  }
  return DAT_00988040;
}


/* ELF VA 0x0060c2e8 | FUN_0070c2e8 */

void FUN_0070c2e8(void)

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
  uStack_48 = 0xa7bdbfaf7153051b;
  local_50 = 0xff4cbbaf74533e1a;
  uStack_38 = 0x3ec723c61f3d6f43;
  uStack_40 = 0xa611d2c41f3d6f7a;
  local_30 = 0xbf9b;
  if (((DAT_00988008 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988008), iVar2 != 0)) {
    FUN_006fa534(&DAT_009884b4,&local_50);
    __cxa_atexit(FUN_006fa654,&DAT_009884b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988008);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060c3cc | FUN_0070c3cc */

void FUN_0070c3cc(void)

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
  uStack_48 = 0xe64cb7af79530a1b;
  local_50 = 0xf74cb1af7153001b;
  uStack_38 = 0xd3c41f336f49;
  uStack_40 = 0xa62dd3c51fa3021b;
  local_32 = 0xa723;
  uStack_30 = 0x32f86d99f78;
  if (((DAT_00988020 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988020), iVar2 != 0)) {
    FUN_006fa794(&DAT_00988629,&local_50);
                    /* catch() { ... } // from try @ 0070c41c with catch @ 0070c458 */
    __cxa_atexit(FUN_006fa8d4,&DAT_00988629,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988020);
  }
                    /* try { // try from 0070c41c to 0080c42b has its CatchHandler @ 0070c458 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0070c42c to 0080c483 has its CatchHandler @ 0070c3a8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060c4b0 | FUN_0070c4b0 */

void FUN_0070c4b0(void)

{
  int iVar1;
  
  if (((DAT_00988038 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988038), iVar1 != 0)) {
    DAT_009873a4 = 0xd146baa3;
    DAT_009873a8 = 0x1ed;
    __cxa_atexit(FUN_0070c578,&DAT_009873a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988038);
    return;
  }
  return;
}


/* ELF VA 0x0060c538 | FUN_0070c538 */

void FUN_0070c538(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *param_1 = *param_1 ^ 0xb529d78d;
  }
  return;
}


/* ELF VA 0x0060c578 | FUN_0070c578 */

void FUN_0070c578(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0060c588 | FUN_0070c588 */

void FUN_0070c588(void)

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
  uStack_48 = 0xa727d35f7f53051b;
  local_50 = 0xc64dbbaf4752011b;
  uStack_38 = 0x3ec723cf1f306f75;
  uStack_40 = 0xa726d3cf1f016e7b;
  local_30 = 0xbf9b;
  if (((DAT_00988050 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988050), iVar2 != 0)) {
    FUN_006fa534(&DAT_009884d7,&local_50);
    __cxa_atexit(FUN_006fa654,&DAT_009884d7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988050);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0060c66c | _INIT_68 */

void _INIT_68(void)

{
                    /* catch() { ... } // from try @ 0070c720 with catch @ 0070c694 */
  DAT_00988270 = 0;
  DAT_00988268 = 0;
  DAT_00988260 = &DAT_00988268;
  __cxa_atexit(FUN_006e1b1c,&DAT_00988260,&PTR_LOOP_008764b0);
  DAT_00988280 = 0;
  DAT_00988278 = &DAT_00988280;
  DAT_00988288 = 0;
  __cxa_atexit(FUN_006e1b28,&DAT_00988278,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0060c6e0 | FUN_0070c6e0 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070c6e0(uint *******param_1,uint *******param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  bool bVar9;
  int iVar10;
  uint ******ppppppuVar11;
  uint *******pppppppuVar12;
  uint ******ppppppuVar13;
  uint *******pppppppuVar14;
  uint *****pppppuVar15;
  uint ****ppppuVar16;
  long lVar17;
  void *pvVar18;
  undefined8 uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  uint *******pppppppuVar23;
  long lVar24;
  uint *******extraout_x8;
  uint *******pppppppuVar25;
  uint *****pppppuVar26;
  ulong uVar27;
  ulong extraout_x8_00;
  uint *******pppppppuVar28;
  uint *******extraout_x9;
  uint *******extraout_x9_00;
  float *pfVar29;
  uint *******extraout_x9_01;
  uint *******extraout_x9_02;
  ulong uVar30;
  undefined8 *puVar31;
  uint *******extraout_x10;
  uint *******extraout_x10_00;
  uint *puVar32;
  ulong uVar33;
  long *plVar34;
  uint *******pppppppuVar35;
  long lVar36;
  long lVar37;
  byte *pbVar38;
  uint *******pppppppuVar39;
  uint *******pppppppuVar40;
  uint *******pppppppuVar41;
  uint *****pppppuVar42;
  uint *******unaff_x22;
  uint ******ppppppuVar43;
  uint *******__ptr;
  uint *****pppppuVar44;
  uint ****ppppuVar45;
  uint *******pppppppuVar46;
  uint ******ppppppuVar47;
  uint *******unaff_x24;
  uint *******pppppppuVar48;
  uint *******unaff_x25;
  uint *******pppppppuVar49;
  uint *******pppppppuVar50;
  uint *******unaff_x28;
  uint *****pppppuVar51;
  float fVar52;
  uint ***pppuVar53;
  uint ******ppppppuVar54;
  uint ***pppuVar55;
  undefined8 uVar56;
  uint ******ppppppuVar57;
  uint ****ppppuVar58;
  undefined8 uVar59;
  uint *****pppppuVar60;
  undefined8 uVar61;
  uint *****pppppuVar62;
  undefined8 uVar63;
  uint *******local_220;
  ulong local_218;
  uint *******local_1f8;
  uint *******local_1a0;
  uint ******local_190;
  uint ****local_180;
  uint ****local_178;
  uint ****local_170;
  long *local_168;
  long *local_160;
  void *local_150;
  void *local_148;
  uint *******local_138;
  uint *******pppppppuStack_130;
  uint ****local_128;
  uint ****ppppuStack_120;
  uint ****local_118;
  uint *******local_110;
  uint *******local_108;
  long local_100;
  ulong local_f8;
  uint ******local_f0;
  uint *******local_e8;
  uint *******local_e0;
  uint *******pppppppuStack_d8;
  uint ******local_d0;
  uint *******local_c8;
  uint *******pppppppuStack_c0;
  uint *******local_b0;
  uint *******pppppppuStack_a8;
  uint *******local_98;
  uint *******pppppppuStack_90;
  long local_80;
  
  lVar5 = tpidr_el0;
                    /* try { // try from 0070c710 to 0080c71f has its CatchHandler @ 0070c74c */
  local_80 = *(long *)(lVar5 + 0x28);
  pppppppuVar39 = (uint *******)((long)param_2[1] - (long)*param_2);
                    /* try { // try from 0070c720 to 0080c777 has its CatchHandler @ 0070c694 */
  if ((long)pppppppuVar39 - 0x2000001U < 0xfffffffffe00000b) {
    if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
    FUN_0070fc7c();
    FUN_0070fc28();
LAB_0070f828:
    FUN_00715bcc();
LAB_0070f6ac:
    if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
    FUN_0070fc28();
LAB_0070f6c4:
    FUN_007101c8();
    if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
    FUN_0070fc28();
  }
  else {
    ppppppuVar11 = (uint ******)FUN_0086ab34(0x138);
                    /* catch() { ... } // from try @ 0070c710 with catch @ 0070c74c */
    *ppppppuVar11 = (uint *****)&PTR_FUN_00878ac0;
    ppppppuVar11[0x23] = (uint *****)0x0;
    ppppppuVar11[1] = (uint *****)0x0;
    ppppppuVar11[2] = (uint *****)0x0;
    ppppppuVar43 = ppppppuVar11 + 0x1f;
    ppppppuVar11[0x20] = (uint *****)0x0;
    *ppppppuVar43 = (uint *****)0x0;
    ppppppuVar11[0x1e] = (uint *****)0x0;
    ppppppuVar11[0x1d] = (uint *****)0x0;
    ppppppuVar13 = ppppppuVar11 + 3;
    ppppppuVar11[4] = (uint *****)0x0;
    *ppppppuVar13 = (uint *****)0x0;
    ppppppuVar11[0x22] = (uint *****)0x0;
    ppppppuVar11[0x21] = (uint *****)0x0;
    *(undefined1 *)(ppppppuVar11 + 4) = 1;
    *ppppppuVar43 = (uint *****)0x0;
    ppppppuVar11[0x1d] = (uint *****)0x0;
    ppppppuVar11[0x1e] = (uint *****)ppppppuVar43;
    ppppppuVar11[6] = (uint *****)0x0;
    ppppppuVar11[5] = (uint *****)0x0;
    ppppppuVar11[8] = (uint *****)0x0;
    ppppppuVar11[7] = (uint *****)0x0;
    ppppppuVar11[10] = (uint *****)0x0;
    ppppppuVar11[9] = (uint *****)0x0;
    ppppppuVar11[0xc] = (uint *****)0x0;
    ppppppuVar11[0xb] = (uint *****)0x0;
    ppppppuVar11[0xe] = (uint *****)0x0;
    ppppppuVar11[0xd] = (uint *****)0x0;
    ppppppuVar11[0x10] = (uint *****)0x0;
    ppppppuVar11[0xf] = (uint *****)0x0;
    ppppppuVar11[0x12] = (uint *****)0x0;
    ppppppuVar11[0x11] = (uint *****)0x0;
    ppppppuVar11[0x14] = (uint *****)0x0;
    ppppppuVar11[0x13] = (uint *****)0x0;
    ppppppuVar11[0x16] = (uint *****)0x0;
    ppppppuVar11[0x15] = (uint *****)0x0;
    ppppppuVar11[0x18] = (uint *****)0x0;
    ppppppuVar11[0x17] = (uint *****)0x0;
    ppppppuVar11[0x1a] = (uint *****)0x0;
    ppppppuVar11[0x19] = (uint *****)0x0;
    ppppppuVar11[0x1c] = (uint *****)0x0;
    ppppppuVar11[0x1b] = (uint *****)0x0;
    ppppppuVar11[0x1c] = (uint *****)0x0;
    ppppppuVar11[6] = (uint *****)0x0;
    ppppppuVar11[5] = (uint *****)0x0;
    ppppppuVar11[8] = (uint *****)0x0;
    ppppppuVar11[7] = (uint *****)0x0;
    ppppppuVar11[10] = (uint *****)0x0;
    ppppppuVar11[9] = (uint *****)0x0;
    ppppppuVar11[0xc] = (uint *****)0x0;
    ppppppuVar11[0xb] = (uint *****)0x0;
    ppppppuVar11[0xe] = (uint *****)0x0;
    ppppppuVar11[0xd] = (uint *****)0x0;
    ppppppuVar11[0x10] = (uint *****)0x0;
    ppppppuVar11[0xf] = (uint *****)0x0;
    ppppppuVar11[0x12] = (uint *****)0x0;
    ppppppuVar11[0x11] = (uint *****)0x0;
    ppppppuVar11[0x14] = (uint *****)0x0;
    ppppppuVar11[0x13] = (uint *****)0x0;
    ppppppuVar11[0x16] = (uint *****)0x0;
    ppppppuVar11[0x15] = (uint *****)0x0;
    ppppppuVar11[0x18] = (uint *****)0x0;
    ppppppuVar11[0x17] = (uint *****)0x0;
    ppppppuVar11[0x1a] = (uint *****)0x0;
    ppppppuVar11[0x19] = (uint *****)0x0;
    ppppppuVar11[0x1b] = (uint *****)(ppppppuVar11 + 0x1c);
    ppppppuVar11[0x20] = (uint *****)0x0;
    ppppppuVar11[0x22] = (uint *****)0x0;
    ppppppuVar11[0x21] = (uint *****)0x0;
    *(undefined2 *)(ppppppuVar11 + 0x23) = 0x101;
    ppppppuVar11[0x25] = (uint *****)0x0;
    ppppppuVar11[0x26] = (uint *****)0x0;
    ppppppuVar11[0x24] = (uint *****)0x0;
    *param_1 = ppppppuVar13;
    param_1[1] = ppppppuVar11;
    FUN_006ba5ec(ppppppuVar13,pppppppuVar39 + 0x24);
    ppppppuVar11 = *param_2;
    uVar22 = (long)param_2[1] - (long)ppppppuVar11;
    if (uVar22 < 4) {
LAB_0070f6a8:
      FUN_00717324();
      goto LAB_0070f6ac;
    }
    pppppppuVar35 = (uint *******)param_2[1];
    if (*(uint *)ppppppuVar11 == 0xab921033) {
      if (((((uVar22 & 0xfffffffffffffffc) == 4) || (uVar22 < 8)) ||
          ((uVar22 & 0xfffffffffffffffc) == 8)) ||
         (pppppppuVar39 = (uint *******)(uVar22 - 0x1c), uVar22 < 0x1c)) goto LAB_0070f6a8;
      pppppppuVar41 = (uint *******)(ulong)*(uint *)((long)ppppppuVar11 + 4);
      if ((pppppppuVar39 < pppppppuVar41) ||
         (pppppppuVar35 = (uint *******)((ulong)*(uint *)(ppppppuVar11 + 1) * 0x800),
         pppppppuVar39 <= pppppppuVar35 && (long)pppppppuVar35 - (long)pppppppuVar39 != 0))
      goto LAB_0070f828;
      if (((ulong)pppppppuVar35 | 0x1c) != 0x1c) {
        uVar20 = uVar22 - 0x20;
        uVar33 = 0x1c;
        do {
                    /* catch() { ... } // from try @ 0070c99c with catch @ 0070c900 */
          if (((0xfffffffffffffffb < uVar20) || (uVar22 < uVar33 + 4)) || (uVar20 < 4))
          goto LAB_0070f6a8;
          uVar20 = uVar20 - 8;
          uVar1 = *(uint *)((long)ppppppuVar11 + uVar33);
          uVar4 = ((uint *)((long)ppppppuVar11 + uVar33))[1] -
                  ((uVar1 >> 5) + 0x1a904ab3 ^ uVar1 + 0xf1bbcdc8 ^ uVar1 * 0x10 + 0xe5921033);
          uVar1 = uVar1 - (uVar4 * 0x10 + 0x1a902f89 ^ uVar4 + 0xf1bbcdc8 ^
                          (uVar4 >> 5) + 0xab921033);
          uVar4 = uVar4 - ((uVar1 >> 5) + 0x1a904ab3 ^ uVar1 + 0x5384540f ^
                          uVar1 * 0x10 + 0xe5921033);
          uVar1 = uVar1 - (uVar4 * 0x10 + 0x1a902f89 ^ uVar4 + 0x5384540f ^
                          (uVar4 >> 5) + 0xab921033);
                    /* try { // try from 0070c98c to 0080c99b has its CatchHandler @ 0070c9c8 */
          uVar4 = uVar4 - ((uVar1 >> 5) + 0x1a904ab3 ^ uVar1 + 0xb54cda56 ^
                          uVar1 * 0x10 + 0xe5921033);
                    /* try { // try from 0070c99c to 0080c9f3 has its CatchHandler @ 0070c900 */
          uVar1 = uVar1 - (uVar4 * 0x10 + 0x1a902f89 ^ uVar4 + 0xb54cda56 ^
                          (uVar4 >> 5) + 0xab921033);
          uVar4 = uVar4 - ((uVar1 >> 5) + 0x1a904ab3 ^ uVar1 + 0x1715609d ^
                          uVar1 * 0x10 + 0xe5921033);
                    /* catch() { ... } // from try @ 0070c98c with catch @ 0070c9c8 */
          uVar1 = uVar1 - (uVar4 * 0x10 + 0x1a902f89 ^ uVar4 + 0x1715609d ^
                          (uVar4 >> 5) + 0xab921033);
          uVar4 = uVar4 - ((uVar1 >> 5) + 0x1a904ab3 ^ uVar1 + 0x78dde6e4 ^
                          uVar1 * 0x10 + 0xe5921033);
          uVar1 = uVar1 - (uVar4 * 0x10 + 0x1a902f89 ^ uVar4 + 0x78dde6e4 ^
                          (uVar4 >> 5) + 0xab921033);
          uVar4 = uVar4 - ((uVar1 >> 5) + 0x1a904ab3 ^ uVar1 + 0xdaa66d2b ^
                          uVar1 * 0x10 + 0xe5921033);
          uVar1 = uVar1 - (uVar4 * 0x10 + 0x1a902f89 ^ uVar4 + 0xdaa66d2b ^
                          (uVar4 >> 5) + 0xab921033);
          uVar4 = uVar4 - ((uVar1 >> 5) + 0x1a904ab3 ^ uVar1 + 0x3c6ef372 ^
                          uVar1 * 0x10 + 0xe5921033);
          uVar1 = uVar1 - (uVar4 * 0x10 + 0x1a902f89 ^ uVar4 + 0x3c6ef372 ^
                          (uVar4 >> 5) + 0xab921033);
          uVar4 = uVar4 - ((uVar1 >> 5) + 0x1a904ab3 ^ uVar1 + 0x9e3779b9 ^
                          uVar1 * 0x10 + 0xe5921033);
          uVar21 = (uVar4 >> 5) + 0xab921033;
          unaff_x24 = (uint *******)(ulong)uVar21;
          *(uint *)((long)*param_2 + uVar33) =
               uVar1 - (uVar4 * 0x10 + 0x1a902f89 ^ uVar4 + 0x9e3779b9 ^ uVar21);
          uVar30 = uVar33 + 8;
          *(uint *)((long)*param_2 + uVar33 + 4) = uVar4;
          uVar33 = uVar30;
        } while (uVar30 < ((ulong)pppppppuVar35 | 0x1c));
        ppppppuVar11 = *param_2;
      }
      memmove(ppppppuVar11,(uint *)((long)ppppppuVar11 + 0x1c),(size_t)pppppppuVar41);
      pppppppuVar39 = (uint *******)*param_2;
      unaff_x22 = (uint *******)param_2[1];
      unaff_x28 = (uint *******)((long)unaff_x22 - (long)pppppppuVar39);
      unaff_x25 = (uint *******)((long)pppppppuVar41 - (long)unaff_x28);
      if (unaff_x28 <= pppppppuVar41 && unaff_x25 != (uint *******)0x0) {
        if ((uint *******)((long)param_2[2] - (long)unaff_x22) < unaff_x25) {
          uVar22 = (long)param_2[2] - (long)pppppppuVar39;
          pppppppuVar35 = (uint *******)(uVar22 * 2);
          if (pppppppuVar35 < pppppppuVar41 || (long)pppppppuVar35 - (long)pppppppuVar41 == 0) {
            pppppppuVar35 = pppppppuVar41;
          }
          if (0x3ffffffffffffffe < uVar22) {
            pppppppuVar35 = (uint *******)0x7fffffffffffffff;
          }
          pppppppuVar12 = (uint *******)FUN_0086ab34(pppppppuVar35);
          pppppppuVar48 = (uint *******)((long)pppppppuVar12 + (long)unaff_x28);
          memset(pppppppuVar48,0,(size_t)unaff_x25);
          pppppppuVar46 = unaff_x22;
          unaff_x24 = pppppppuVar48;
          if (unaff_x22 != pppppppuVar39) {
            pppppppuVar46 = pppppppuVar39;
            unaff_x24 = pppppppuVar12;
            if (((uint *******)0x7 < unaff_x28) &&
               (0x1f < (ulong)((long)pppppppuVar39 - (long)pppppppuVar12))) {
              if (unaff_x28 < (uint *******)0x20) {
                pppppppuVar23 = (uint *******)0x0;
              }
              else {
                pppppppuVar40 = unaff_x22 + -2;
                pppppppuVar23 = (uint *******)((ulong)unaff_x28 & 0xffffffffffffffe0);
                plVar34 = (long *)((long)pppppppuVar12 + ((long)pppppppuVar40 - (long)pppppppuVar39)
                                  );
                pppppppuVar28 = pppppppuVar23;
                do {
                  pppppppuVar14 = pppppppuVar40 + -1;
                  ppppppuVar43 = pppppppuVar40[-2];
                  ppppppuVar13 = pppppppuVar40[1];
                  ppppppuVar11 = *pppppppuVar40;
                  pppppppuVar28 = pppppppuVar28 + -4;
                  pppppppuVar40 = pppppppuVar40 + -4;
                  plVar34[-1] = (long)*pppppppuVar14;
                  plVar34[-2] = (long)ppppppuVar43;
                  plVar34[1] = (long)ppppppuVar13;
                  *plVar34 = (long)ppppppuVar11;
                  plVar34 = plVar34 + -4;
                } while (pppppppuVar28 != (uint *******)0x0);
                if (unaff_x28 == pppppppuVar23) goto LAB_0070cc24;
                if (((ulong)unaff_x28 & 0x18) == 0) {
                  pppppppuVar48 = (uint *******)((long)pppppppuVar48 - (long)pppppppuVar23);
                  unaff_x22 = (uint *******)((long)unaff_x22 - (long)pppppppuVar23);
                  goto LAB_0070cc0c;
                }
              }
              pppppppuVar28 = (uint *******)((ulong)unaff_x28 & 0xfffffffffffffff8);
              puVar31 = (undefined8 *)((long)unaff_x22 + (-8 - (long)pppppppuVar23));
              unaff_x22 = (uint *******)((long)unaff_x22 - (long)pppppppuVar28);
              pppppppuVar48 = (uint *******)((long)pppppppuVar48 - (long)pppppppuVar28);
              lVar36 = (long)puVar31 - (long)pppppppuVar39;
              lVar24 = (long)pppppppuVar23 - (long)pppppppuVar28;
              do {
                lVar24 = lVar24 + 8;
                *(undefined8 *)((long)pppppppuVar12 + lVar36) = *puVar31;
                lVar36 = lVar36 + -8;
                puVar31 = puVar31 + -1;
              } while (lVar24 != 0);
              if (unaff_x28 == pppppppuVar28) goto LAB_0070cc24;
            }
LAB_0070cc0c:
            do {
              pppppppuVar48 = (uint *******)((long)pppppppuVar48 + -1);
              unaff_x22 = (uint *******)((long)unaff_x22 + -1);
              *(undefined1 *)pppppppuVar48 = *(undefined1 *)unaff_x22;
            } while (unaff_x22 != pppppppuVar39);
          }
LAB_0070cc24:
          *param_2 = (uint ******)unaff_x24;
          param_2[1] = (uint ******)((long)pppppppuVar12 + (long)pppppppuVar41);
          param_2[2] = (uint ******)((long)pppppppuVar12 + (long)pppppppuVar35);
          unaff_x22 = pppppppuVar46;
          pppppppuVar35 = (uint *******)((long)pppppppuVar12 + (long)pppppppuVar41);
          if (pppppppuVar46 != (uint *******)0x0) {
            free(pppppppuVar46);
            pppppppuVar35 = (uint *******)param_2[1];
          }
          goto LAB_0070cc3c;
        }
        pppppppuVar35 = (uint *******)((long)unaff_x22 + (long)unaff_x25);
        memset(unaff_x22,0,(size_t)unaff_x25);
      }
      else {
        pppppppuVar35 = unaff_x22;
        if (unaff_x28 <= pppppppuVar41) goto LAB_0070cc3c;
        pppppppuVar35 = (uint *******)((long)pppppppuVar39 + (long)pppppppuVar41);
      }
      param_2[1] = (uint ******)pppppppuVar35;
    }
LAB_0070cc3c:
    ppppppuVar11 = *param_2;
    if ((ulong)((long)pppppppuVar35 - (long)ppppppuVar11) < 0xc) {
      FUN_0070fd18();
      if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
      FUN_0070fc28();
LAB_0070f84c:
      FUN_00717324();
      if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
      FUN_0070fc28();
LAB_0070f868:
      FUN_0070fdb4();
      if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
      FUN_0070fc28();
    }
    else {
      pppppppuVar39 = (uint *******)*param_1;
      ppppppuVar13 = pppppppuVar39[2];
      if (ppppppuVar13 != (uint ******)0x0) {
        pppppppuVar39[3] = ppppppuVar13;
        free(ppppppuVar13);
        pppppppuVar39[2] = (uint ******)0x0;
        pppppppuVar39[3] = (uint ******)0x0;
        pppppppuVar39[4] = (uint ******)0x0;
        ppppppuVar11 = *param_2;
        pppppppuVar35 = (uint *******)param_2[1];
      }
      pppppppuVar39[2] = ppppppuVar11;
      pppppppuVar39[3] = (uint ******)pppppppuVar35;
      pppppppuVar39[4] = param_2[2];
      *param_2 = (uint ******)0x0;
      param_2[1] = (uint ******)0x0;
      param_2[2] = (uint ******)0x0;
      param_2 = (uint *******)pppppppuVar39[2];
      pppppppuVar35 = (uint *******)pppppppuVar39[3];
      pppppppuVar41 = (uint *******)((long)pppppppuVar35 - (long)param_2);
      if (pppppppuVar41 < &DAT_00000004) goto LAB_0070f84c;
      if (*(uint *)param_2 != 0x10) goto LAB_0070f868;
      if (((ulong)pppppppuVar41 & 0xfffffffffffffffc) != 4) {
        puVar32 = (uint *)((long)pppppppuVar41 + -0xc);
        if ((uint *)(ulong)*(uint *)((long)param_2 + 4) <= (uint *)((long)pppppppuVar41 + -0xc)) {
          puVar32 = (uint *)(ulong)*(uint *)((long)param_2 + 4);
        }
        unaff_x28 = (uint *******)(puVar32 + 3);
        unaff_x24 = (uint *******)((long)unaff_x28 - (long)pppppppuVar41);
        if (unaff_x28 < pppppppuVar41 || unaff_x24 == (uint *******)0x0) {
          if (unaff_x28 < pppppppuVar41) {
            pppppppuVar39[3] = (uint ******)((long)param_2 + (long)unaff_x28);
          }
          goto LAB_0070ce28;
        }
        if (unaff_x24 <= (uint *******)((long)pppppppuVar39[4] - (long)pppppppuVar35)) {
          memset(pppppppuVar35,0,(size_t)unaff_x24);
          pppppppuVar39[3] = (uint ******)((long)pppppppuVar35 + (long)unaff_x24);
          goto LAB_0070ce28;
        }
        uVar22 = (long)pppppppuVar39[4] - (long)param_2;
        pppppppuVar48 = (uint *******)(uVar22 * 2);
        if (pppppppuVar48 < unaff_x28 || (long)pppppppuVar48 - (long)unaff_x28 == 0) {
          pppppppuVar48 = unaff_x28;
        }
        if (0x3ffffffffffffffe < uVar22) {
          pppppppuVar48 = (uint *******)0x7fffffffffffffff;
        }
        unaff_x22 = (uint *******)FUN_0086ab34(pppppppuVar48);
        pppppppuVar46 = (uint *******)((long)unaff_x22 + (long)pppppppuVar41);
                    /* catch() { ... } // from try @ 0070cda0 with catch @ 0070cd08 */
        unaff_x25 = (uint *******)((long)unaff_x22 + (long)pppppppuVar48);
        unaff_x28 = (uint *******)((long)unaff_x22 + (long)unaff_x28);
        memset(pppppppuVar46,0,(size_t)unaff_x24);
        pppppppuVar48 = pppppppuVar46;
        if (pppppppuVar35 != param_2) {
          pppppppuVar48 = unaff_x22;
          if (((uint *******)0x7 < pppppppuVar41) &&
             (0x1f < (ulong)((long)param_2 - (long)unaff_x22))) {
            if (pppppppuVar41 < (uint *******)0x20) {
              pppppppuVar28 = (uint *******)0x0;
            }
            else {
              pppppppuVar23 = pppppppuVar35 + -2;
              pppppppuVar28 = (uint *******)((ulong)pppppppuVar41 & 0xffffffffffffffe0);
              plVar34 = (long *)((long)unaff_x22 + ((long)pppppppuVar23 - (long)param_2));
              pppppppuVar12 = pppppppuVar28;
              do {
                pppppppuVar40 = pppppppuVar23 + -1;
                ppppppuVar43 = pppppppuVar23[-2];
                    /* try { // try from 0070cd90 to 0080cd9f has its CatchHandler @ 0070cdcc */
                ppppppuVar13 = pppppppuVar23[1];
                ppppppuVar11 = *pppppppuVar23;
                pppppppuVar12 = pppppppuVar12 + -4;
                pppppppuVar23 = pppppppuVar23 + -4;
                plVar34[-1] = (long)*pppppppuVar40;
                plVar34[-2] = (long)ppppppuVar43;
                plVar34[1] = (long)ppppppuVar13;
                *plVar34 = (long)ppppppuVar11;
                    /* try { // try from 0070cda0 to 0080cdf7 has its CatchHandler @ 0070cd08 */
                plVar34 = plVar34 + -4;
              } while (pppppppuVar12 != (uint *******)0x0);
              if (pppppppuVar41 == pppppppuVar28) goto LAB_0070ce14;
              if (((ulong)pppppppuVar41 & 0x18) == 0) {
                pppppppuVar46 = (uint *******)((long)pppppppuVar46 - (long)pppppppuVar28);
                pppppppuVar35 = (uint *******)((long)pppppppuVar35 - (long)pppppppuVar28);
                goto LAB_0070ce00;
              }
            }
            pppppppuVar12 = (uint *******)((ulong)pppppppuVar41 & 0xfffffffffffffff8);
            puVar31 = (undefined8 *)((long)pppppppuVar35 + (-8 - (long)pppppppuVar28));
            pppppppuVar35 = (uint *******)((long)pppppppuVar35 - (long)pppppppuVar12);
            pppppppuVar46 = (uint *******)((long)pppppppuVar46 - (long)pppppppuVar12);
                    /* catch() { ... } // from try @ 0070cd90 with catch @ 0070cdcc */
            lVar36 = (long)puVar31 - (long)param_2;
            lVar24 = (long)pppppppuVar28 - (long)pppppppuVar12;
            do {
              lVar24 = lVar24 + 8;
              *(undefined8 *)((long)unaff_x22 + lVar36) = *puVar31;
              lVar36 = lVar36 + -8;
              puVar31 = puVar31 + -1;
            } while (lVar24 != 0);
            if (pppppppuVar41 == pppppppuVar12) goto LAB_0070ce14;
          }
LAB_0070ce00:
          do {
            pppppppuVar46 = (uint *******)((long)pppppppuVar46 + -1);
            pppppppuVar35 = (uint *******)((long)pppppppuVar35 + -1);
            *(undefined1 *)pppppppuVar46 = *(undefined1 *)pppppppuVar35;
          } while (pppppppuVar35 != param_2);
        }
LAB_0070ce14:
        pppppppuVar39[2] = (uint ******)pppppppuVar48;
        pppppppuVar39[3] = (uint ******)unaff_x28;
        pppppppuVar39[4] = (uint ******)unaff_x25;
        free(param_2);
LAB_0070ce28:
        *(int *)((long)pppppppuVar39[2] + 4) = (int)puVar32;
        FUN_0070fe50(&local_98,pppppppuVar39[2],(long)pppppppuVar39[3] - (long)pppppppuVar39[2]);
        param_2 = local_98;
        pppppppuVar35 = unaff_x25;
        if (local_98 == pppppppuStack_90) goto LAB_0070f7c0;
        unaff_x25 = (uint *******)0x0;
        pppppppuVar35 = local_98;
        do {
          if ((*(uint *)pppppppuVar35 == 0x10) &&
             (bVar9 = unaff_x25 != (uint *******)0x0, unaff_x25 = pppppppuVar35, bVar9)) {
            FUN_007166fc();
            goto LAB_0070ce84;
          }
          pppppppuVar35 = pppppppuVar35 + 4;
        } while (pppppppuVar35 != pppppppuStack_90);
        do {
          pppppppuVar35 = unaff_x25;
          if (unaff_x25 != (uint *******)0x0) {
            FUN_0070fe50(&local_b0,unaff_x25[1],unaff_x25[2]);
            if (local_b0 == pppppppuStack_a8) goto LAB_0070f7c8;
            pppppppuVar48 = (uint *******)0x0;
            pppppppuVar41 = local_b0;
            do {
              if ((*(uint *)pppppppuVar41 == 1) &&
                 (bVar9 = pppppppuVar48 != (uint *******)0x0, pppppppuVar48 = pppppppuVar41, bVar9))
              {
                FUN_007166fc();
                goto LAB_0070cef0;
              }
              pppppppuVar41 = pppppppuVar41 + 4;
              pppppppuVar46 = local_b0;
              pppppppuVar12 = pppppppuStack_a8;
            } while (pppppppuVar41 != pppppppuStack_a8);
            while (pppppppuVar48 == (uint *******)0x0) {
LAB_0070f7c8:
              FUN_00716838();
LAB_0070cef0:
              if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
              FUN_0070fc28();
              pppppppuVar46 = extraout_x8;
              pppppppuVar12 = extraout_x9;
              pppppppuVar48 = extraout_x10;
            }
            if (pppppppuVar48[2] < (uint ******)0x4) goto LAB_0070f8a0;
            if (pppppppuVar48[2] == (uint ******)0xc) {
              ppppppuVar11 = pppppppuVar48[1];
              local_218 = (ulong)*(uint *)ppppppuVar11;
              if (((0xfffffeff < *(uint *)ppppppuVar11 - 0x101) &&
                  (*(uint *)((long)ppppppuVar11 + 4) == 0)) && (*(uint *)(ppppppuVar11 + 1) == 0)) {
                pppppppuVar35 = (uint *******)0x0;
                while ((*(uint *)pppppppuVar46 != 0xe ||
                       (bVar9 = pppppppuVar35 == (uint *******)0x0, pppppppuVar35 = pppppppuVar46,
                       bVar9))) {
                  pppppppuVar46 = pppppppuVar46 + 4;
                  if (pppppppuVar46 == pppppppuVar12) goto LAB_0070cf98;
                }
                FUN_007166fc();
                goto LAB_0070cf7c;
              }
            }
            FUN_00710048();
            if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
            FUN_0070fc28();
          }
LAB_0070f7c0:
          FUN_00716838();
LAB_0070ce84:
          if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
          FUN_0070fc28();
          unaff_x25 = pppppppuVar35;
        } while( true );
      }
    }
    FUN_00717324();
                    /* catch() { ... } // from try @ 0070f92c with catch @ 0070f898 */
    if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
    FUN_0070fc28();
LAB_0070f8a0:
    FUN_00717324();
    if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
    FUN_0070fc28();
    do {
      FUN_00716838();
LAB_0070cf7c:
      if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
      FUN_0070fc28();
      pppppppuVar35 = extraout_x10_00;
LAB_0070cf98:
    } while (pppppppuVar35 == (uint *******)0x0);
    FUN_0070fe50(&local_c8,pppppppuVar35[1],pppppppuVar35[2]);
    pppppppuVar35 = local_c8;
    if (local_c8 == pppppppuStack_c0) goto LAB_0070f7d0;
    pppppppuVar48 = (uint *******)0x0;
    pppppppuVar41 = local_c8;
    do {
      if ((*(uint *)pppppppuVar41 == 1) &&
         (bVar9 = pppppppuVar48 != (uint *******)0x0, pppppppuVar48 = pppppppuVar41, bVar9)) {
        FUN_007166fc();
        goto LAB_0070cfec;
      }
      pppppppuVar41 = pppppppuVar41 + 4;
      unaff_x28 = local_c8;
    } while (pppppppuVar41 != pppppppuStack_c0);
    while (pppppppuVar48 == (uint *******)0x0) {
LAB_0070f7d0:
      pppppppuVar35 = unaff_x28;
      FUN_00716838();
LAB_0070cfec:
      if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
      FUN_0070fc28();
      pppppppuVar48 = extraout_x9_00;
      unaff_x28 = pppppppuVar35;
    }
    pppppppuVar41 = (uint *******)pppppppuVar48[2];
    pppppppuVar46 = pppppppuVar39;
    pppppppuVar35 = unaff_x28;
    if (pppppppuVar41 < &DAT_00000004) {
      FUN_00717324();
      if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
      FUN_0070fc28();
LAB_0070f8e0:
      FUN_0071077c();
      if (*(long *)(lVar5 + 0x28) == local_80) {
        FUN_0070fc28();
        pppppppuVar39 = pppppppuVar46;
        pppppppuVar28 = param_2;
        pppppppuVar48 = unaff_x22;
        unaff_x28 = pppppppuVar35;
        goto LAB_0070f8fc;
      }
      goto LAB_0070fc24;
    }
    pppppppuVar48 = (uint *******)pppppppuVar48[1];
    uVar21 = *(uint *)pppppppuVar48;
    unaff_x22 = (uint *******)(ulong)uVar21;
                    /* catch() { ... } // from try @ 0070d0c4 with catch @ 0070d030 */
    if ((uVar21 - 0x201 < 0xfffffe00) ||
       (pppppppuVar41 != (uint *******)((long)unaff_x22 * 0x38 | 4U))) {
      FUN_0071012c();
      if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
      FUN_0070fc28();
      goto LAB_0070f7f4;
    }
    pppppppuVar28 = pppppppuVar39 + 0xf;
    pppppppuVar12 = (uint *******)pppppppuVar39[0x10];
    lVar24 = (long)pppppppuVar12 - (long)*pppppppuVar28 >> 3;
    bVar9 = (uint *******)(lVar24 * 0x4ec4ec4ec4ec4ec5) <= unaff_x22;
    lVar24 = (long)unaff_x22 + lVar24 * -0x4ec4ec4ec4ec4ec5;
    if (!bVar9 || lVar24 == 0) {
      if (bVar9) goto LAB_0070d0c8;
      unaff_x24 = (uint *******)(*pppppppuVar28 + (ulong)uVar21 * 0xd);
      if (pppppppuVar12 == unaff_x24) {
        pppppppuVar39[0x10] = (uint ******)unaff_x24;
        goto LAB_0070d0c8;
      }
      do {
        ppppppuVar11 = pppppppuVar12[-3];
        if (ppppppuVar11 != (uint ******)0x0) {
          pppppppuVar12[-2] = ppppppuVar11;
          free(ppppppuVar11);
        }
        if (((ulong)pppppppuVar12[-0xd] & 1) != 0) {
                    /* try { // try from 0070d0b4 to 0080d0c3 has its CatchHandler @ 0070d0f0 */
          free(pppppppuVar12[-0xb]);
        }
        pppppppuVar12 = pppppppuVar12 + -0xd;
      } while (pppppppuVar12 != unaff_x24);
      pppppppuVar39[0x10] = (uint ******)unaff_x24;
                    /* try { // try from 0070d0c4 to 0080d11b has its CatchHandler @ 0070d030 */
      if (uVar21 != 0) goto LAB_0070d0c8;
LAB_0070d3ac:
      pppppppuVar48 = (uint *******)((ulong)&local_f8 | 1);
                    /* try { // try from 0070d3c0 to 0080d3cf has its CatchHandler @ 0070d3fc */
      param_2 = (uint *******)0x0;
                    /* try { // try from 0070d3d0 to 0080d427 has its CatchHandler @ 0070d33c */
      lVar24 = 1;
      do {
        local_220 = unaff_x25;
        if (*(uint *)pppppppuVar35 == 3) {
          if (unaff_x22 <= param_2) goto LAB_0070f6fc;
          pppppppuVar46 = (uint *******)(*param_1)[0xf];
          FUN_0070fe50(&local_138,pppppppuVar35[1],pppppppuVar35[2]);
          pppppppuVar39 = pppppppuStack_130;
          if (local_138 != pppppppuStack_130) {
            pppppppuVar23 = pppppppuVar46 + (long)param_2 * 0xd;
            pppppppuVar28 = pppppppuVar46 + (long)param_2 * 0xd;
            pppppppuVar12 = local_138;
            do {
              uVar21 = *(uint *)pppppppuVar12;
              if (uVar21 == 0x253f2fe) {
                ppppppuVar11 = pppppppuVar12[2];
                if ((uint ******)0x26 < ppppppuVar11) goto LAB_0070f610;
                unaff_x24 = pppppppuVar48;
                if (ppppppuVar11 == (uint ******)0x0) {
                  ppppppuVar13 = (uint ******)0x0;
                  local_f8 = (ulong)local_f8._1_7_ << 8;
                }
                else {
                  ppppppuVar47 = pppppppuVar12[1];
                  ppppppuVar43 = (uint ******)0x0;
                  do {
                    ppppppuVar13 = ppppppuVar43;
                    if (*(char *)((long)ppppppuVar47 + (long)ppppppuVar43) == '\0') break;
                    ppppppuVar43 = (uint ******)((long)ppppppuVar43 + 1);
                    ppppppuVar13 = ppppppuVar11;
                  } while (ppppppuVar11 != ppppppuVar43);
                  if (ppppppuVar13 < (uint ******)0x17) {
                    local_f8 = CONCAT71(local_f8._1_7_,(char)((int)ppppppuVar13 << 1));
                    if (ppppppuVar13 == (uint ******)0x0) goto LAB_0070d554;
                  }
                  else {
                    uVar22 = ((ulong)ppppppuVar13 | 0xf) + 1;
                    unaff_x24 = (uint *******)FUN_0086ab34(uVar22);
                    local_f8 = uVar22 | 1;
                    local_f0 = ppppppuVar13;
                    local_e8 = unaff_x24;
                  }
                  memmove(unaff_x24,ppppppuVar47,(size_t)ppppppuVar13);
                }
LAB_0070d554:
                *(undefined1 *)((long)unaff_x24 + (long)ppppppuVar13) = 0;
                FUN_007274b0(&local_e0,&local_f8,0);
                if (((ulong)*pppppppuVar23 & 1) != 0) {
                  free(pppppppuVar23[2]);
                }
                pppppppuVar23[2] = local_d0;
                pppppppuVar23[1] = (uint ******)pppppppuStack_d8;
                *pppppppuVar23 = (uint ******)local_e0;
                local_e0 = (uint *******)((ulong)local_e0 & 0xffffffffffff0000);
                if ((local_f8 & 1) != 0) {
                  free(local_e8);
                }
                uVar21 = *(uint *)pppppppuVar12;
                pppppppuVar41 = pppppppuVar12;
              }
              if (uVar21 != 0x253f2fe) {
                if (uVar21 == 0x11e) {
                  unaff_x24 = (uint *******)pppppppuVar12[2];
                  if (unaff_x24 < &DAT_0000000c) goto LAB_0070f668;
                  local_1a0 = (uint *******)pppppppuVar12[1];
                  *(uint *)((long)pppppppuVar28 + 0x1c) = *(uint *)((long)local_1a0 + 4);
                  uVar21 = *(uint *)(local_1a0 + 1);
                  pppppppuVar46 = (uint *******)(ulong)uVar21;
                  if (0x200 < uVar21) goto LAB_0070f64c;
                  if ((unaff_x24 != (uint *******)&DAT_0000000c) && (uVar21 == 0))
                  goto LAB_0070f630;
                  if (uVar21 != 0) {
                    if (unaff_x24 != (uint *******)((ulong)uVar21 * 0xc + 0x14)) goto LAB_0070f684;
                    pppppppuVar40 = (uint *******)0x0;
                    pppppppuStack_d8 = (uint *******)0x0;
                    local_d0 = (uint ******)0x0;
                    local_108 = (uint *******)0x0;
                    local_100 = 0;
                    uVar1 = 1;
                    local_110 = (uint *******)&local_108;
                    local_e0 = (uint *******)&pppppppuStack_d8;
LAB_0070d658:
                    do {
                      lVar36 = (long)pppppppuVar40 * 0xc;
                      if ((ulong)((long)unaff_x24 - (lVar36 + 0x14)) < 4) {
LAB_0070f4f4:
                        FUN_00717324();
                    /* try { // try from 0070f4fc to 0080f553 has its CatchHandler @ 0070f458 */
                        if (*(long *)(lVar5 + 0x28) == local_80) {
                          FUN_0070fc28();
LAB_0070f514:
                          FUN_00717324();
                    /* catch() { ... } // from try @ 0070f4ec with catch @ 0070f528 */
                          if (*(long *)(lVar5 + 0x28) == local_80) {
                            pppppppuVar14 = (uint *******)FUN_0070fc28();
LAB_0070f534:
                            FUN_007105e0(pppppppuVar14);
                            if (*(long *)(lVar5 + 0x28) == local_80) {
                              FUN_0070fc28();
LAB_0070f554:
                              FUN_0071067c();
                              if (*(long *)(lVar5 + 0x28) == local_80) {
                                FUN_0070fc28();
LAB_0070f574:
                                if (*(long *)(lVar5 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
                                  FUN_002e1818();
                                }
                              }
                            }
                          }
                        }
                        goto LAB_0070fc24;
                      }
                      if ((ulong)((long)unaff_x24 - (lVar36 + 0x18)) < 4) goto LAB_0070f514;
                      if ((ulong)((long)unaff_x24 - (lVar36 + 0x1c)) < 4) {
                        FUN_00717324();
                        if (*(long *)(lVar5 + 0x28) == local_80) {
                    /* try { // try from 0070f4ec to 0080f4fb has its CatchHandler @ 0070f528 */
                          FUN_0070fc28();
                          goto LAB_0070f4f4;
                        }
                        goto LAB_0070fc24;
                      }
                      uVar4 = *(uint *)((long)local_1a0 + ((long)pppppppuVar40 * 3 + 5) * 4);
                      pppppppuVar49 = (uint *******)(ulong)uVar4;
                      if ((int)uVar4 < 0) {
LAB_0070efa4:
                        FUN_00710544();
                        if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
                        FUN_0070fc28();
                        pppppppuVar39 = pppppppuVar41;
                        pppppppuVar35 = param_1;
                        goto LAB_0070f084;
                      }
                      uVar2 = *(uint *)((long)local_1a0 + ((long)pppppppuVar40 * 3 + 6) * 4);
                      uVar3 = *(uint *)((long)local_1a0 + ((long)pppppppuVar40 * 3 + 7) * 4);
                    /* catch() { ... } // from try @ 0070d73c with catch @ 0070d6b0 */
                      local_190 = (uint ******)CONCAT44(local_190._4_4_,uVar3);
                      pppppppuVar14 = pppppppuStack_d8;
                      pppppppuVar41 = (uint *******)&pppppppuStack_d8;
                      while (pppppppuVar25 = pppppppuVar41, pppppppuVar14 != (uint *******)0x0) {
                        while (pppppppuVar41 = pppppppuVar14,
                              (int)*(uint *)((long)pppppppuVar41 + 0x1c) <= (int)uVar4) {
                          if ((int)uVar4 <= (int)*(uint *)((long)pppppppuVar41 + 0x1c))
                          goto LAB_0070efa4;
                          pppppppuVar14 = (uint *******)pppppppuVar41[1];
                          if ((uint *******)pppppppuVar41[1] == (uint *******)0x0) {
                            pppppppuVar25 = pppppppuVar41 + 1;
                            goto LAB_0070d6e8;
                          }
                        }
                        pppppppuVar14 = (uint *******)*pppppppuVar41;
                      }
LAB_0070d6e8:
                      pppppppuVar14 = (uint *******)FUN_0086ab34(0x20);
                      *(uint *)((long)pppppppuVar14 + 0x1c) = uVar4;
                      *pppppppuVar14 = (uint ******)0x0;
                      pppppppuVar14[1] = (uint ******)0x0;
                      pppppppuVar14[2] = (uint ******)pppppppuVar41;
                      *pppppppuVar25 = (uint ******)pppppppuVar14;
                      if ((uint *******)*local_e0 != (uint *******)0x0) {
                        pppppppuVar14 = (uint *******)*pppppppuVar25;
                        local_e0 = (uint *******)*local_e0;
                      }
                      bVar9 = pppppppuVar14 == pppppppuStack_d8;
                      *(bool *)(pppppppuVar14 + 3) = bVar9;
joined_r0x0070d724:
                      if ((bVar9) ||
                         (ppppppuVar11 = pppppppuVar14[2], *(char *)(ppppppuVar11 + 3) != '\0'))
                      goto LAB_0070d858;
                      pppppppuVar25 = (uint *******)ppppppuVar11[2];
                      ppppppuVar13 = *pppppppuVar25;
                      if (ppppppuVar13 != ppppppuVar11) {
                    /* catch() { ... } // from try @ 0070d72c with catch @ 0070d768 */
                        if ((ppppppuVar13 == (uint ******)0x0) ||
                           (ppppppuVar13 = ppppppuVar13 + 3, *(char *)ppppppuVar13 != '\0')) {
                          if ((uint *******)*ppppppuVar11 == pppppppuVar14) {
                            ppppppuVar13 = pppppppuVar14[1];
                            *ppppppuVar11 = (uint *****)ppppppuVar13;
                            if (ppppppuVar13 != (uint ******)0x0) {
                              ppppppuVar13[2] = (uint *****)ppppppuVar11;
                              pppppppuVar25 = (uint *******)ppppppuVar11[2];
                            }
                            pppppppuVar14[2] = (uint ******)pppppppuVar25;
                            if (*pppppppuVar25 != ppppppuVar11) {
                              pppppppuVar25 = pppppppuVar25 + 1;
                            }
                            *pppppppuVar25 = (uint ******)pppppppuVar14;
                            pppppppuVar14[1] = ppppppuVar11;
                            ppppppuVar11[2] = (uint *****)pppppppuVar14;
                            pppppppuVar25 = (uint *******)pppppppuVar14[2];
                            *(undefined1 *)(pppppppuVar14 + 3) = 1;
                            ppppppuVar11 = pppppppuVar25[1];
                            *(undefined1 *)(pppppppuVar25 + 3) = 0;
                            ppppppuVar13 = (uint ******)*ppppppuVar11;
                            pppppppuVar25[1] = ppppppuVar13;
                          }
                          else {
                            *(undefined1 *)(ppppppuVar11 + 3) = 1;
                            ppppppuVar11 = pppppppuVar25[1];
                            *(undefined1 *)(pppppppuVar25 + 3) = 0;
                            ppppppuVar13 = (uint ******)*ppppppuVar11;
                            pppppppuVar25[1] = ppppppuVar13;
                          }
                          if (ppppppuVar13 != (uint ******)0x0) {
                            ppppppuVar13[2] = (uint *****)pppppppuVar25;
                          }
                          ppppppuVar13 = pppppppuVar25[2];
                          ppppppuVar11[2] = (uint *****)ppppppuVar13;
                          ppppppuVar13[(uint *******)*ppppppuVar13 != pppppppuVar25] =
                               (uint *****)ppppppuVar11;
                          *ppppppuVar11 = (uint *****)pppppppuVar25;
                          goto LAB_0070d854;
                        }
LAB_0070d72c:
                    /* try { // try from 0070d72c to 0080d73b has its CatchHandler @ 0070d768 */
                        bVar9 = pppppppuVar25 == pppppppuStack_d8;
                        *(undefined1 *)(ppppppuVar11 + 3) = 1;
                    /* try { // try from 0070d73c to 0080d793 has its CatchHandler @ 0070d6b0 */
                        *(bool *)(pppppppuVar25 + 3) = bVar9;
                        *(undefined1 *)ppppppuVar13 = 1;
                        pppppppuVar14 = pppppppuVar25;
                        goto joined_r0x0070d724;
                      }
                      if ((pppppppuVar25[1] != (uint ******)0x0) &&
                         (ppppppuVar13 = pppppppuVar25[1] + 3, *(char *)ppppppuVar13 == '\0'))
                      goto LAB_0070d72c;
                      if ((uint *******)*ppppppuVar11 == pppppppuVar14) {
                        *(undefined1 *)(ppppppuVar11 + 3) = 1;
                        *(undefined1 *)(pppppppuVar25 + 3) = 0;
                        ppppppuVar13 = (uint ******)ppppppuVar11[1];
                        *pppppppuVar25 = ppppppuVar13;
                      }
                      else {
                        ppppppuVar43 = (uint ******)ppppppuVar11[1];
                        pppppuVar15 = *ppppppuVar43;
                        ppppppuVar11[1] = pppppuVar15;
                        ppppppuVar13 = ppppppuVar11;
                        if (pppppuVar15 != (uint *****)0x0) {
                          pppppuVar15[2] = (uint ****)ppppppuVar11;
                          pppppppuVar25 = (uint *******)ppppppuVar11[2];
                          ppppppuVar13 = *pppppppuVar25;
                        }
                        ppppppuVar43[2] = (uint *****)pppppppuVar25;
                        if (ppppppuVar13 != ppppppuVar11) {
                          pppppppuVar25 = pppppppuVar25 + 1;
                        }
                        *pppppppuVar25 = ppppppuVar43;
                        *ppppppuVar43 = (uint *****)ppppppuVar11;
                        ppppppuVar11[2] = (uint *****)ppppppuVar43;
                        pppppppuVar25 = (uint *******)ppppppuVar43[2];
                        ppppppuVar11 = *pppppppuVar25;
                        *(undefined1 *)(ppppppuVar43 + 3) = 1;
                        *(undefined1 *)(pppppppuVar25 + 3) = 0;
                        ppppppuVar13 = (uint ******)ppppppuVar11[1];
                        *pppppppuVar25 = ppppppuVar13;
                      }
                      if (ppppppuVar13 != (uint ******)0x0) {
                        ppppppuVar13[2] = (uint *****)pppppppuVar25;
                      }
                      ppppppuVar13 = pppppppuVar25[2];
                      ppppppuVar11[2] = (uint *****)ppppppuVar13;
                      ppppppuVar13[(uint *******)*ppppppuVar13 != pppppppuVar25] =
                           (uint *****)ppppppuVar11;
                      ppppppuVar11[1] = (uint *****)pppppppuVar25;
LAB_0070d854:
                      pppppppuVar25[2] = ppppppuVar11;
LAB_0070d858:
                      local_d0 = (uint ******)((long)local_d0 + 1);
                      if (((int)uVar2 < 0) ||
                         (pppppppuVar14 = local_108, pppppppuVar25 = (uint *******)&local_108,
                         uVar21 <= uVar2)) goto LAB_0070efa4;
                      while (pppppppuVar41 = pppppppuVar25, pppppppuVar14 != (uint *******)0x0) {
                        while (pppppppuVar41 = pppppppuVar14,
                              (int)*(uint *)((long)pppppppuVar41 + 0x1c) <= (int)uVar2) {
                          if ((int)uVar2 <= (int)*(uint *)((long)pppppppuVar41 + 0x1c))
                          goto LAB_0070efa4;
                          pppppppuVar14 = (uint *******)pppppppuVar41[1];
                          if ((uint *******)pppppppuVar41[1] == (uint *******)0x0) {
                            pppppppuVar25 = pppppppuVar41 + 1;
                            goto LAB_0070d8ac;
                          }
                        }
                        pppppppuVar25 = pppppppuVar41;
                        pppppppuVar14 = (uint *******)*pppppppuVar41;
                      }
LAB_0070d8ac:
                      pppppppuVar14 = (uint *******)FUN_0086ab34(0x20);
                      *(uint *)((long)pppppppuVar14 + 0x1c) = uVar2;
                      *pppppppuVar14 = (uint ******)0x0;
                      pppppppuVar14[1] = (uint ******)0x0;
                      pppppppuVar14[2] = (uint ******)pppppppuVar41;
                      *pppppppuVar25 = (uint ******)pppppppuVar14;
                      if ((uint *******)*local_110 != (uint *******)0x0) {
                        pppppppuVar14 = (uint *******)*pppppppuVar25;
                        local_110 = (uint *******)*local_110;
                      }
                      bVar9 = pppppppuVar14 == local_108;
                      *(bool *)(pppppppuVar14 + 3) = bVar9;
joined_r0x0070d8ec:
                      if ((bVar9) ||
                         (pppppppuVar41 = (uint *******)pppppppuVar14[2],
                         *(char *)(pppppppuVar41 + 3) != '\0')) goto LAB_0070da20;
                      pppppppuVar25 = (uint *******)pppppppuVar41[2];
                      pppppppuVar50 = (uint *******)*pppppppuVar25;
                      if (pppppppuVar50 != pppppppuVar41) {
                        if ((pppppppuVar50 == (uint *******)0x0) ||
                           (pppppppuVar50 = pppppppuVar50 + 3, *(char *)pppppppuVar50 != '\0')) {
                          if ((uint *******)*pppppppuVar41 == pppppppuVar14) {
                            ppppppuVar11 = pppppppuVar14[1];
                            *pppppppuVar41 = ppppppuVar11;
                            if (ppppppuVar11 != (uint ******)0x0) {
                              ppppppuVar11[2] = (uint *****)pppppppuVar41;
                              pppppppuVar25 = (uint *******)pppppppuVar41[2];
                            }
                            pppppppuVar14[2] = (uint ******)pppppppuVar25;
                            if ((uint *******)*pppppppuVar25 != pppppppuVar41) {
                              pppppppuVar25 = pppppppuVar25 + 1;
                            }
                            *pppppppuVar25 = (uint ******)pppppppuVar14;
                            pppppppuVar14[1] = (uint ******)pppppppuVar41;
                            pppppppuVar41[2] = (uint ******)pppppppuVar14;
                            pppppppuVar25 = (uint *******)pppppppuVar14[2];
                            *(undefined1 *)(pppppppuVar14 + 3) = 1;
                            pppppppuVar50 = (uint *******)pppppppuVar25[1];
                            *(undefined1 *)(pppppppuVar25 + 3) = 0;
                            ppppppuVar11 = *pppppppuVar50;
                            pppppppuVar25[1] = ppppppuVar11;
                          }
                          else {
                            *(undefined1 *)(pppppppuVar41 + 3) = 1;
                            pppppppuVar50 = (uint *******)pppppppuVar25[1];
                            *(undefined1 *)(pppppppuVar25 + 3) = 0;
                            ppppppuVar11 = *pppppppuVar50;
                            pppppppuVar25[1] = ppppppuVar11;
                            pppppppuVar14 = pppppppuVar41;
                          }
                          if (ppppppuVar11 != (uint ******)0x0) {
                            ppppppuVar11[2] = (uint *****)pppppppuVar25;
                          }
                          ppppppuVar11 = pppppppuVar25[2];
                          pppppppuVar50[2] = ppppppuVar11;
                          ppppppuVar11[(uint *******)*ppppppuVar11 != pppppppuVar25] =
                               (uint *****)pppppppuVar50;
                          *pppppppuVar50 = (uint ******)pppppppuVar25;
                          goto LAB_0070da1c;
                        }
LAB_0070d8f4:
                        bVar9 = pppppppuVar25 == local_108;
                        *(undefined1 *)(pppppppuVar41 + 3) = 1;
                        *(bool *)(pppppppuVar25 + 3) = bVar9;
                        *(undefined1 *)pppppppuVar50 = 1;
                        pppppppuVar14 = pppppppuVar25;
                        goto joined_r0x0070d8ec;
                      }
                      if ((pppppppuVar25[1] != (uint ******)0x0) &&
                         (pppppppuVar50 = (uint *******)(pppppppuVar25[1] + 3),
                         *(char *)pppppppuVar50 == '\0')) goto LAB_0070d8f4;
                      if ((uint *******)*pppppppuVar41 == pppppppuVar14) {
                        *(undefined1 *)(pppppppuVar41 + 3) = 1;
                        *(undefined1 *)(pppppppuVar25 + 3) = 0;
                        ppppppuVar11 = pppppppuVar41[1];
                        *pppppppuVar25 = ppppppuVar11;
                        pppppppuVar50 = pppppppuVar41;
                      }
                      else {
                        ppppppuVar11 = pppppppuVar41[1];
                        ppppppuVar13 = (uint ******)*ppppppuVar11;
                        pppppppuVar41[1] = ppppppuVar13;
                        pppppppuVar50 = pppppppuVar41;
                        if (ppppppuVar13 != (uint ******)0x0) {
                          ppppppuVar13[2] = (uint *****)pppppppuVar41;
                          pppppppuVar25 = (uint *******)pppppppuVar41[2];
                          pppppppuVar50 = (uint *******)*pppppppuVar25;
                        }
                        ppppppuVar11[2] = (uint *****)pppppppuVar25;
                        if (pppppppuVar50 != pppppppuVar41) {
                          pppppppuVar25 = pppppppuVar25 + 1;
                        }
                        *pppppppuVar25 = ppppppuVar11;
                        *ppppppuVar11 = (uint *****)pppppppuVar41;
                        pppppppuVar41[2] = ppppppuVar11;
                        pppppppuVar25 = (uint *******)ppppppuVar11[2];
                        pppppppuVar50 = (uint *******)*pppppppuVar25;
                        *(undefined1 *)(ppppppuVar11 + 3) = 1;
                        *(undefined1 *)(pppppppuVar25 + 3) = 0;
                        ppppppuVar11 = pppppppuVar50[1];
                        *pppppppuVar25 = ppppppuVar11;
                      }
                      if (ppppppuVar11 != (uint ******)0x0) {
                        ppppppuVar11[2] = (uint *****)pppppppuVar25;
                      }
                      ppppppuVar11 = pppppppuVar25[2];
                      pppppppuVar50[2] = ppppppuVar11;
                      ppppppuVar11[(uint *******)*ppppppuVar11 != pppppppuVar25] =
                           (uint *****)pppppppuVar50;
                      pppppppuVar50[1] = (uint ******)pppppppuVar25;
LAB_0070da1c:
                      pppppppuVar25[2] = (uint ******)pppppppuVar50;
LAB_0070da20:
                      local_100 = local_100 + 1;
                      if (((int)uVar1 < 1) || (3 < uVar3)) goto LAB_0070f534;
                      uVar1 = (uVar1 - (uVar3 & 1)) + (uVar3 >> 1);
                      if (0x3c < uVar1) goto LAB_0070f554;
                      pppppppuVar25 = (uint *******)pppppppuVar28[0xb];
                      pppppppuVar14 = (uint *******)pppppppuVar28[0xc];
                      if (pppppppuVar14 <= pppppppuVar25) {
                        __ptr = (uint *******)pppppppuVar28[10];
                        pppppppuVar41 = (uint *******)((long)pppppppuVar25 - (long)__ptr);
                    /* catch() { ... } // from try @ 0070db30 with catch @ 0070daa0 */
                        pppppppuVar50 = (uint *******)((long)pppppppuVar41 >> 2);
                        uVar22 = (long)pppppppuVar50 + 1;
                        if (uVar22 >> 0x3e == 0) {
                          uVar33 = (long)pppppppuVar14 - (long)__ptr >> 1;
                          if (uVar33 <= uVar22) {
                            uVar33 = uVar22;
                          }
                          if (0x7ffffffffffffffb < (ulong)((long)pppppppuVar14 - (long)__ptr)) {
                            uVar33 = 0x3fffffffffffffff;
                          }
                          if (uVar33 == 0) {
                            lVar36 = 0;
                            ppppppuVar11 = (uint ******)((long)pppppppuVar50 * 4);
                            *(uint *)ppppppuVar11 = uVar4;
joined_r0x0070db20:
                            pppppppuVar50 = (uint *******)((long)ppppppuVar11 + 4);
                    /* try { // try from 0070db20 to 0080db2f has its CatchHandler @ 0070db5c */
                            if ((long)pppppppuVar25 - (long)__ptr != 0) {
                              uVar22 = ((long)pppppppuVar25 - (long)__ptr) - 4;
                    /* try { // try from 0070db30 to 0080db87 has its CatchHandler @ 0070daa0 */
                              if ((0x1b < uVar22) &&
                                 (0x1f < (ulong)((long)pppppppuVar25 +
                                                (-(long)pppppppuVar41 - lVar36)))) {
                                pppppppuVar41 = pppppppuVar25 + -2;
                                uVar22 = (uVar22 >> 2) + 1;
                                uVar30 = uVar22 & 0x7ffffffffffffff8;
                    /* catch() { ... } // from try @ 0070db20 with catch @ 0070db5c */
                                pppppppuVar25 = (uint *******)((long)pppppppuVar25 + uVar30 * -4);
                                ppppppuVar13 = (uint ******)((long)ppppppuVar11 + uVar30 * -4);
                                ppppppuVar11 = ppppppuVar11 + -2;
                                uVar20 = uVar30;
                                do {
                                  pppppppuVar14 = pppppppuVar41 + -1;
                                  ppppppuVar54 = pppppppuVar41[-2];
                                  ppppppuVar47 = pppppppuVar41[1];
                                  ppppppuVar43 = *pppppppuVar41;
                                  uVar20 = uVar20 - 8;
                                  pppppppuVar41 = pppppppuVar41 + -4;
                                  ppppppuVar11[-1] = (uint *****)*pppppppuVar14;
                                  ppppppuVar11[-2] = (uint *****)ppppppuVar54;
                                  ppppppuVar11[1] = (uint *****)ppppppuVar47;
                                  *ppppppuVar11 = (uint *****)ppppppuVar43;
                                  ppppppuVar11 = ppppppuVar11 + -4;
                                } while (uVar20 != 0);
                                ppppppuVar11 = ppppppuVar13;
                                if (uVar22 == uVar30) goto LAB_0070dba4;
                              }
                              do {
                                pppppppuVar25 = (uint *******)((long)pppppppuVar25 + -4);
                                ppppppuVar11 = (uint ******)((long)ppppppuVar11 + -4);
                                *(uint *)ppppppuVar11 = *(uint *)pppppppuVar25;
                              } while (pppppppuVar25 != __ptr);
                            }
LAB_0070dba4:
                            pppppppuVar14 = (uint *******)(lVar36 + uVar33 * 4);
                            pppppppuVar28[10] = ppppppuVar11;
                            pppppppuVar28[0xb] = (uint ******)pppppppuVar50;
                            pppppppuVar28[0xc] = (uint ******)pppppppuVar14;
                            if (__ptr != (uint *******)0x0) {
                              free(__ptr);
                              pppppppuVar14 = (uint *******)pppppppuVar28[0xc];
                            }
                            pppppppuVar28[0xb] = (uint ******)pppppppuVar50;
                            if (pppppppuVar14 <= pppppppuVar50) goto LAB_0070dbd0;
                            goto LAB_0070da7c;
                          }
                          if (uVar33 >> 0x3e == 0) {
                            lVar36 = FUN_0086ab34(uVar33 << 2);
                            ppppppuVar11 = (uint ******)(lVar36 + (long)pppppppuVar50 * 4);
                            *(uint *)ppppppuVar11 = uVar4;
                            goto joined_r0x0070db20;
                          }
                          goto LAB_0070f574;
                        }
LAB_0070f044:
                        if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
                        FUN_003d8f14(pppppppuVar28 + 10);
                        uVar22 = extraout_x8_00;
                        goto LAB_0070f064;
                      }
                      pppppppuVar50 = (uint *******)((long)pppppppuVar25 + 4);
                      *(uint *)pppppppuVar25 = uVar4;
                      pppppppuVar28[0xb] = (uint ******)pppppppuVar50;
                      if (pppppppuVar14 <= pppppppuVar50) {
LAB_0070dbd0:
                        __ptr = (uint *******)pppppppuVar28[10];
                        pppppppuVar41 = (uint *******)((long)pppppppuVar50 - (long)__ptr);
                        lVar36 = (long)pppppppuVar41 >> 2;
                        uVar22 = lVar36 + 1;
                        if (uVar22 >> 0x3e != 0) goto LAB_0070f044;
                        uVar33 = (long)pppppppuVar14 - (long)__ptr >> 1;
                        if (uVar33 <= uVar22) {
                          uVar33 = uVar22;
                        }
                        if (0x7ffffffffffffffb < (ulong)((long)pppppppuVar14 - (long)__ptr)) {
                          uVar33 = 0x3fffffffffffffff;
                        }
                        if (uVar33 == 0) {
                          lVar37 = 0;
                          ppppppuVar11 = (uint ******)(lVar36 * 4);
                          lVar36 = (long)pppppppuVar50 - (long)__ptr;
                          pppppppuVar49 = (uint *******)((long)ppppppuVar11 + 4);
                          *(uint *)ppppppuVar11 = uVar2;
                          if (lVar36 != 0) goto LAB_0070dc30;
LAB_0070dd00:
                          pppppppuVar14 = (uint *******)(lVar37 + uVar33 * 4);
                          pppppppuVar28[10] = ppppppuVar11;
                          pppppppuVar28[0xb] = (uint ******)pppppppuVar49;
                    /* catch() { ... } // from try @ 0070ddb0 with catch @ 0070dd14 */
                          pppppppuVar28[0xc] = (uint ******)pppppppuVar14;
                        }
                        else {
                          if (uVar33 >> 0x3e != 0) goto LAB_0070f574;
                          lVar37 = FUN_0086ab34(uVar33 << 2);
                          ppppppuVar11 = (uint ******)(lVar37 + lVar36 * 4);
                          lVar36 = (long)pppppppuVar50 - (long)__ptr;
                          pppppppuVar49 = (uint *******)((long)ppppppuVar11 + 4);
                          *(uint *)ppppppuVar11 = uVar2;
                          if (lVar36 == 0) goto LAB_0070dd00;
LAB_0070dc30:
                          if ((lVar36 - 4U < 0x1c) ||
                             ((ulong)((long)pppppppuVar50 + (-(long)pppppppuVar41 - lVar37)) < 0x20)
                             ) {
LAB_0070dc5c:
                            do {
                              pppppppuVar50 = (uint *******)((long)pppppppuVar50 + -4);
                              ppppppuVar13 = (uint ******)((long)ppppppuVar11 + -4);
                              *(uint *)ppppppuVar13 = *(uint *)pppppppuVar50;
                              ppppppuVar11 = ppppppuVar13;
                            } while (pppppppuVar50 != __ptr);
                          }
                          else {
                            pppppppuVar41 = pppppppuVar50 + -2;
                            uVar22 = (lVar36 - 4U >> 2) + 1;
                            uVar30 = uVar22 & 0x7ffffffffffffff8;
                    /* catch() { ... } // from try @ 0070dda0 with catch @ 0070dddc */
                            pppppppuVar50 = (uint *******)((long)pppppppuVar50 + uVar30 * -4);
                            ppppppuVar13 = (uint ******)((long)ppppppuVar11 + uVar30 * -4);
                            ppppppuVar11 = ppppppuVar11 + -2;
                            uVar20 = uVar30;
                            do {
                              pppppppuVar14 = pppppppuVar41 + -1;
                              ppppppuVar54 = pppppppuVar41[-2];
                              ppppppuVar47 = pppppppuVar41[1];
                              ppppppuVar43 = *pppppppuVar41;
                              uVar20 = uVar20 - 8;
                              pppppppuVar41 = pppppppuVar41 + -4;
                              ppppppuVar11[-1] = (uint *****)*pppppppuVar14;
                              ppppppuVar11[-2] = (uint *****)ppppppuVar54;
                              ppppppuVar11[1] = (uint *****)ppppppuVar47;
                              *ppppppuVar11 = (uint *****)ppppppuVar43;
                              ppppppuVar11 = ppppppuVar11 + -4;
                            } while (uVar20 != 0);
                            ppppppuVar11 = ppppppuVar13;
                            if (uVar22 != uVar30) goto LAB_0070dc5c;
                          }
                          pppppppuVar14 = (uint *******)(lVar37 + uVar33 * 4);
                          pppppppuVar28[10] = ppppppuVar13;
                          pppppppuVar28[0xb] = (uint ******)pppppppuVar49;
                          pppppppuVar28[0xc] = (uint ******)pppppppuVar14;
                        }
                        if (__ptr != (uint *******)0x0) {
                          free(__ptr);
                          pppppppuVar14 = (uint *******)pppppppuVar28[0xc];
                        }
                        pppppppuVar28[0xb] = (uint ******)pppppppuVar49;
                        if (pppppppuVar14 <= pppppppuVar49) goto LAB_0070dc98;
LAB_0070d63c:
                        pppppppuVar41 = (uint *******)(ulong)uVar3;
                        *(uint *)pppppppuVar49 = uVar3;
                        pppppppuVar40 = (uint *******)((long)pppppppuVar40 + 1);
                        pppppppuVar28[0xb] = (uint ******)((long)pppppppuVar49 + 4);
                        if (pppppppuVar40 == pppppppuVar46) break;
                        goto LAB_0070d658;
                      }
LAB_0070da7c:
                      pppppppuVar49 = (uint *******)((long)pppppppuVar50 + 4);
                      *(uint *)pppppppuVar50 = uVar2;
                      pppppppuVar28[0xb] = (uint ******)pppppppuVar49;
                      if (pppppppuVar49 < pppppppuVar14) goto LAB_0070d63c;
LAB_0070dc98:
                      __ptr = (uint *******)pppppppuVar28[10];
                      pppppppuVar41 = (uint *******)((long)pppppppuVar49 - (long)__ptr);
                      uVar22 = ((long)pppppppuVar41 >> 2) + 1;
                      pppppppuVar50 = pppppppuVar46;
                      if (uVar22 >> 0x3e != 0) goto LAB_0070f044;
                      uVar33 = (long)pppppppuVar14 - (long)__ptr >> 1;
                      if (uVar33 <= uVar22) {
                        uVar33 = uVar22;
                      }
                      if (0x7ffffffffffffffb < (ulong)((long)pppppppuVar14 - (long)__ptr)) {
                        uVar33 = 0x3fffffffffffffff;
                      }
                      if (uVar33 == 0) {
                        lVar36 = 0;
                      }
                      else {
                        if (uVar33 >> 0x3e != 0) goto LAB_0070f574;
                        lVar36 = FUN_0086ab34(uVar33 << 2);
                      }
                      ppppppuVar11 = (uint ******)(lVar36 + ((long)pppppppuVar41 >> 2) * 4);
                      ppppppuVar13 = (uint ******)((long)ppppppuVar11 + 4);
                      *(uint *)ppppppuVar11 = uVar3;
                      if ((long)pppppppuVar49 - (long)__ptr == 0) {
                    /* try { // try from 0070ddb0 to 0080de07 has its CatchHandler @ 0070dd14 */
                        pppppppuVar28[10] = ppppppuVar11;
                        pppppppuVar28[0xb] = ppppppuVar13;
                        pppppppuVar28[0xc] = (uint ******)(lVar36 + uVar33 * 4);
                      }
                      else {
                        uVar22 = ((long)pppppppuVar49 - (long)__ptr) - 4;
                        if ((uVar22 < 0x1c) ||
                           ((ulong)((long)pppppppuVar49 + (-(long)pppppppuVar41 - lVar36)) < 0x20))
                        {
LAB_0070dd64:
                          do {
                            pppppppuVar49 = (uint *******)((long)pppppppuVar49 + -4);
                            ppppppuVar43 = (uint ******)((long)ppppppuVar11 + -4);
                            *(uint *)ppppppuVar43 = *(uint *)pppppppuVar49;
                            ppppppuVar11 = ppppppuVar43;
                          } while (pppppppuVar49 != __ptr);
                        }
                        else {
                          pppppppuVar14 = pppppppuVar49 + -2;
                          uVar22 = (uVar22 >> 2) + 1;
                          uVar30 = uVar22 & 0x7ffffffffffffff8;
                          pppppppuVar49 = (uint *******)((long)pppppppuVar49 + uVar30 * -4);
                          ppppppuVar43 = (uint ******)((long)ppppppuVar11 + uVar30 * -4);
                          ppppppuVar11 = ppppppuVar11 + -2;
                          uVar20 = uVar30;
                          do {
                            pppppppuVar25 = pppppppuVar14 + -1;
                            ppppppuVar57 = pppppppuVar14[-2];
                            ppppppuVar54 = pppppppuVar14[1];
                            ppppppuVar47 = *pppppppuVar14;
                            uVar20 = uVar20 - 8;
                            pppppppuVar14 = pppppppuVar14 + -4;
                            ppppppuVar11[-1] = (uint *****)*pppppppuVar25;
                            ppppppuVar11[-2] = (uint *****)ppppppuVar57;
                            ppppppuVar11[1] = (uint *****)ppppppuVar54;
                            *ppppppuVar11 = (uint *****)ppppppuVar47;
                            ppppppuVar11 = ppppppuVar11 + -4;
                          } while (uVar20 != 0);
                          ppppppuVar11 = ppppppuVar43;
                          if (uVar22 != uVar30) goto LAB_0070dd64;
                        }
                        pppppppuVar28[10] = ppppppuVar43;
                        pppppppuVar28[0xb] = ppppppuVar13;
                        pppppppuVar28[0xc] = (uint ******)(lVar36 + uVar33 * 4);
                      }
                      if (__ptr != (uint *******)0x0) {
                        free(__ptr);
                      }
                      pppppppuVar40 = (uint *******)((long)pppppppuVar40 + 1);
                      pppppppuVar28[0xb] = ppppppuVar13;
                    /* try { // try from 0070dda0 to 0080ddaf has its CatchHandler @ 0070dddc */
                    } while (pppppppuVar40 != pppppppuVar46);
                    FUN_006db1d8(&local_110,local_108);
                    FUN_006db1d8(&local_e0,pppppppuStack_d8);
                  }
                }
                else {
                  *(undefined1 *)(*param_1 + 0x20) = 0;
                  if (((DAT_00989028 & 1) == 0) &&
                     (iVar10 = FUN_008508d4(&DAT_00989028), iVar10 != 0)) {
                    FUN_00719074();
                    if (DAT_0098a507 != '\0') {
                      DAT_0098a500 = DAT_0098a500 ^ 0x7b;
                      DAT_0098a4a8 = DAT_0098a4a8 ^ 0xc3f91b6d71ad037b;
                      DAT_0098a4b0 = DAT_0098a4b0 ^ 0xc3f91b6d71ad037b;
                      DAT_0098a4b8 = DAT_0098a4b8 ^ 0xc3f91b6d71ad037b;
                      DAT_0098a4c0 = DAT_0098a4c0 ^ 0xc3f91b6d71ad037b;
                      DAT_0098a4d0 = DAT_0098a4d0 ^ 0xc3f91b6d71ad037b;
                      DAT_0098a4c8 = DAT_0098a4c8 ^ 0xc3f91b6d71ad037b;
                      DAT_0098a501 = DAT_0098a501 ^ 3;
                      DAT_0098a502 = DAT_0098a502 ^ 0xad;
                      DAT_0098a503 = DAT_0098a503 ^ 0x71;
                      DAT_0098a4e0 = DAT_0098a4e0 ^ 0xc3f91b6d71ad037b;
                      DAT_0098a4d8 = DAT_0098a4d8 ^ 0xc3f91b6d71ad037b;
                      DAT_0098a504 = DAT_0098a504 ^ 0x6d;
                      DAT_0098a4e8 = DAT_0098a4e8 ^ 0xc3f91b6d71ad037b;
                      DAT_0098a4f0 = DAT_0098a4f0 ^ 0xc3f91b6d71ad037b;
                      DAT_0098a505 = DAT_0098a505 ^ 0x1b;
                      DAT_0098a507 = '\0';
                      DAT_0098a506 = DAT_0098a506 ^ 0xf9;
                      DAT_0098a4f8 = DAT_0098a4f8 ^ 0xc3f91b6d71ad037b;
                    }
                    DAT_00989020 = &DAT_0098a4a8;
                    FUN_00850a04(&DAT_00989028);
                  }
                  thunk_FUN_00826214(*param_1 + 0x21,DAT_00989020);
                  pppppppuVar41 = pppppppuVar12;
                }
              }
              pppppppuVar46 = (uint *******)0x253f2fe;
              pppppppuVar12 = pppppppuVar12 + 4;
            } while (pppppppuVar12 != pppppppuVar39);
          }
          if (local_138 != (uint *******)0x0) {
            free(local_138);
          }
          param_2 = (uint *******)((long)param_2 + 1);
        }
        unaff_x28 = pppppppuStack_a8;
        pppppppuVar39 = local_b0;
        pppppppuVar35 = pppppppuVar35 + 4;
                    /* catch() { ... } // from try @ 0070d3c0 with catch @ 0070d3fc */
      } while (pppppppuVar35 != pppppppuStack_c0);
      local_1f8 = unaff_x22;
      if (param_2 == unaff_x22) {
        pppppppuVar48 = unaff_x22;
        if (local_b0 != pppppppuStack_a8) {
          pppppppuVar41 = (uint *******)0x0;
          pppppppuVar35 = local_b0;
                    /* catch() { ... } // from try @ 0070e154 with catch @ 0070e0bc */
          while ((*(uint *)pppppppuVar35 != 0x1a ||
                 (bVar9 = pppppppuVar41 == (uint *******)0x0, pppppppuVar41 = pppppppuVar35, bVar9))
                ) {
            pppppppuVar35 = pppppppuVar35 + 4;
            if (pppppppuVar35 == pppppppuStack_a8) goto LAB_0070e108;
          }
          FUN_007166fc();
          goto LAB_0070e0ec;
        }
LAB_0070f7f4:
        do {
          FUN_00716838();
LAB_0070e0ec:
          if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
          FUN_0070fc28();
          pppppppuVar41 = extraout_x9_01;
LAB_0070e108:
        } while (pppppppuVar41 == (uint *******)0x0);
        FUN_0070fe50(&local_e0,pppppppuVar41[1],pppppppuVar41[2]);
        pppppppuVar28 = local_e0;
        unaff_x24 = pppppppuStack_d8;
        if (local_e0 == pppppppuStack_d8) goto LAB_0070f7fc;
        pppppppuVar41 = (uint *******)0x0;
        pppppppuVar35 = local_e0;
                    /* try { // try from 0070e144 to 0080e153 has its CatchHandler @ 0070e180 */
                    /* try { // try from 0070e154 to 0080e1ab has its CatchHandler @ 0070e0bc */
        while ((*(uint *)pppppppuVar35 != 1 ||
               (bVar9 = pppppppuVar41 == (uint *******)0x0, pppppppuVar41 = pppppppuVar35, bVar9)))
        {
          pppppppuVar35 = pppppppuVar35 + 4;
          if (pppppppuVar35 == pppppppuStack_d8) goto LAB_0070e174;
        }
        FUN_007166fc();
LAB_0070e15c:
        if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
        FUN_0070fc28();
        pppppppuVar41 = extraout_x9_02;
LAB_0070e174:
        if (pppppppuVar41 == (uint *******)0x0) {
LAB_0070f7fc:
          FUN_00716838();
          goto LAB_0070e15c;
        }
                    /* catch() { ... } // from try @ 0070e144 with catch @ 0070e180 */
        if (pppppppuVar41[2] < (uint ******)0x4) goto LAB_0070f8fc;
        uVar21 = *(uint *)pppppppuVar41[1];
        if (uVar21 - 0x101 < 0xffffff00) {
          FUN_00710818();
          if (*(long *)(lVar5 + 0x28) == local_80) {
                    /* try { // try from 0070f91c to 0080f92b has its CatchHandler @ 0070f950 */
            FUN_0070fc28();
            goto LAB_0070f920;
          }
          goto LAB_0070fc24;
        }
        ppppppuVar11 = *param_1;
        do {
          if (*(uint *)pppppppuVar28 == 0xf) {
            FUN_007108b4(&local_138,pppppppuVar28,ppppppuVar11);
            pppppuVar15 = ppppppuVar11[0x13];
            if (pppppuVar15 < ppppppuVar11[0x14]) {
              pppppuVar15[3] = (uint ****)0x0;
              pppppuVar15[4] = (uint ****)0x0;
              pppppuVar15[2] = (uint ****)0x0;
              pppppuVar15[1] = (uint ****)pppppppuStack_130;
              *pppppuVar15 = (uint ****)local_138;
              pppppuVar15[3] = ppppuStack_120;
              pppppuVar15[2] = local_128;
              pppppuVar15[4] = local_118;
              ppppppuVar11[0x13] = pppppuVar15 + 5;
            }
            else {
              pppppuVar15 = (uint *****)FUN_00727040(ppppppuVar11 + 0x12,&local_138);
              ppppppuVar11[0x13] = pppppuVar15;
              if (local_128 != (uint ****)0x0) {
                ppppuStack_120 = local_128;
                free(local_128);
              }
            }
          }
          pppppppuVar28 = pppppppuVar28 + 4;
        } while (pppppppuVar28 != unaff_x24);
        if (((long)ppppppuVar11[0x13] - (long)ppppppuVar11[0x12] >> 3) * -0x3333333333333333 -
            (ulong)uVar21 != 0) {
LAB_0070f920:
          FUN_00714ca4();
                    /* try { // try from 0070f92c to 0080f97b has its CatchHandler @ 0070f898 */
          if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
          FUN_0070fc28();
LAB_0070f93c:
          FUN_00714f4c();
                    /* catch() { ... } // from try @ 0070f91c with catch @ 0070f950 */
          if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
          FUN_0070fc28();
LAB_0070f958:
          if (*(long *)(lVar5 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1774(pppppppuVar28 + 5);
          }
          goto LAB_0070fc24;
        }
        do {
          if (*(uint *)pppppppuVar39 == 0x14) {
            FUN_0070fe50(&local_138,pppppppuVar39[1],pppppppuVar39[2]);
            if (local_138 == pppppppuStack_130) goto LAB_0070f6a0;
            pppppppuVar41 = (uint *******)0x0;
            pppppppuVar35 = local_138;
            do {
              if ((*(uint *)pppppppuVar35 == 1) &&
                 (bVar9 = pppppppuVar41 != (uint *******)0x0, pppppppuVar41 = pppppppuVar35, bVar9))
              {
                FUN_007166fc();
                goto LAB_0070f594;
              }
              pppppppuVar35 = pppppppuVar35 + 4;
            } while (pppppppuVar35 != pppppppuStack_130);
            if (pppppppuVar41 == (uint *******)0x0) goto LAB_0070f6a0;
            if (pppppppuVar41[2] != (uint ******)0x10) goto LAB_0070f734;
            uVar1 = *(uint *)pppppppuVar41[1];
            if (((uint)pppppppuVar48 <= uVar1) ||
               (uVar4 = *(uint *)((long)pppppppuVar41[1] + 4), uVar21 <= uVar4)) goto LAB_0070f718;
            pppppppuVar41 = (uint *******)0x0;
            pppppppuVar35 = local_138;
            do {
              if ((*(uint *)pppppppuVar35 == 3) &&
                 (bVar9 = pppppppuVar41 != (uint *******)0x0, pppppppuVar41 = pppppppuVar35, bVar9))
              goto LAB_0070f5b0;
              pppppppuVar35 = pppppppuVar35 + 4;
            } while (pppppppuVar35 != pppppppuStack_130);
            if (pppppppuVar41 != (uint *******)0x0) {
              FUN_0070fe50(&local_150,pppppppuVar41[1],pppppppuVar41[2]);
              if (local_150 != (void *)0x0) {
                local_148 = local_150;
                free(local_150);
              }
                    /* catch() { ... } // from try @ 0070e3fc with catch @ 0070e36c */
              ppppppuVar11 = *param_1;
              pppppuVar15 = ppppppuVar11[0x16];
              if (pppppuVar15 < ppppppuVar11[0x17]) {
                pppppppuVar28 = (uint *******)(pppppuVar15 + 1);
                *pppppuVar15 = (uint ****)CONCAT44(uVar4,uVar1);
                ppppppuVar11[0x16] = (uint *****)pppppppuVar28;
              }
              else {
                pppppuVar51 = ppppppuVar11[0x15];
                lVar24 = (long)pppppuVar15 - (long)pppppuVar51 >> 3;
                uVar22 = lVar24 + 1;
                if (uVar22 >> 0x3d != 0) {
                  if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
                  FUN_007271e8(ppppppuVar11 + 0x15);
LAB_0070f784:
                  if (*(long *)(lVar5 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e1818();
                  }
                  goto LAB_0070fc24;
                }
                uVar20 = (long)ppppppuVar11[0x17] - (long)pppppuVar51;
                uVar33 = (long)uVar20 >> 2;
                if (uVar33 <= uVar22) {
                  uVar33 = uVar22;
                }
                if (0x7ffffffffffffff7 < uVar20) {
                  uVar33 = 0x1fffffffffffffff;
                }
                if (uVar33 == 0) {
                  lVar36 = 0;
                  pppppuVar44 = (uint *****)(lVar24 * 8);
                  lVar24 = (long)pppppuVar15 - (long)pppppuVar51;
                  pppppppuVar28 = (uint *******)(pppppuVar44 + 1);
                  *pppppuVar44 = (uint ****)CONCAT44(uVar4,uVar1);
                  if (lVar24 != 0) goto LAB_0070e3ec;
LAB_0070e41c:
                    /* catch() { ... } // from try @ 0070e3ec with catch @ 0070e428 */
                  ppppppuVar11[0x15] = pppppuVar44;
                  ppppppuVar11[0x16] = (uint *****)pppppppuVar28;
                  ppppppuVar11[0x17] = (uint *****)(lVar36 + uVar33 * 8);
                }
                else {
                  if (uVar33 >> 0x3d != 0) goto LAB_0070f784;
                  lVar36 = FUN_0086ab34(uVar33 << 3);
                  pppppuVar44 = (uint *****)(lVar36 + lVar24 * 8);
                  lVar24 = (long)pppppuVar15 - (long)pppppuVar51;
                  pppppppuVar28 = (uint *******)(pppppuVar44 + 1);
                  *pppppuVar44 = (uint ****)CONCAT44(uVar4,uVar1);
                  if (lVar24 == 0) goto LAB_0070e41c;
LAB_0070e3ec:
                    /* try { // try from 0070e3ec to 0080e3fb has its CatchHandler @ 0070e428 */
                  if ((lVar24 - 8U < 0x38) ||
                     ((ulong)((long)pppppuVar15 +
                             (-((long)pppppuVar15 - (long)pppppuVar51) - lVar36)) < 0x20)) {
LAB_0070e49c:
                    do {
                      pppppuVar15 = pppppuVar15 + -1;
                      pppppuVar60 = pppppuVar44 + -1;
                      *pppppuVar60 = *pppppuVar15;
                      pppppuVar44 = pppppuVar60;
                    } while (pppppuVar15 != pppppuVar51);
                  }
                  else {
                    pppppuVar62 = pppppuVar15 + -2;
                    uVar22 = (lVar24 - 8U >> 3) + 1;
                    uVar30 = uVar22 & 0x3ffffffffffffffc;
                    pppppuVar15 = pppppuVar15 + -uVar30;
                    pppppuVar60 = pppppuVar44 + -uVar30;
                    pppppuVar44 = pppppuVar44 + -2;
                    uVar20 = uVar30;
                    do {
                      pppppuVar26 = pppppuVar62 + -1;
                      ppppuVar58 = pppppuVar62[-2];
                      ppppuVar16 = pppppuVar62[1];
                      ppppuVar45 = *pppppuVar62;
                      uVar20 = uVar20 - 4;
                      pppppuVar62 = pppppuVar62 + -4;
                      pppppuVar44[-1] = *pppppuVar26;
                      pppppuVar44[-2] = ppppuVar58;
                      pppppuVar44[1] = ppppuVar16;
                      *pppppuVar44 = ppppuVar45;
                      pppppuVar44 = pppppuVar44 + -4;
                    } while (uVar20 != 0);
                    pppppuVar44 = pppppuVar60;
                    if (uVar22 != uVar30) goto LAB_0070e49c;
                  }
                  pppppuVar15 = ppppppuVar11[0x15];
                  ppppppuVar11[0x15] = pppppuVar60;
                  ppppppuVar11[0x16] = (uint *****)pppppppuVar28;
                  ppppppuVar11[0x17] = (uint *****)(lVar36 + uVar33 * 8);
                }
                if (pppppuVar15 != (uint *****)0x0) {
                  free(pppppuVar15);
                }
                ppppppuVar11[0x16] = (uint *****)pppppppuVar28;
              }
              pppppppuVar48 = local_1f8;
              if (local_138 != (uint *******)0x0) {
                free(local_138);
              }
              goto LAB_0070e278;
            }
            goto LAB_0070f750;
          }
LAB_0070e278:
          pppppppuVar39 = pppppppuVar39 + 4;
        } while (pppppppuVar39 != unaff_x28);
        ppppppuVar11 = *param_1;
        if (local_218 != (long)ppppppuVar11[0x16] - (long)ppppppuVar11[0x15] >> 3)
        goto LAB_0070f93c;
        pppppuVar15 = ppppppuVar11[0xf];
        pppppuVar51 = ppppppuVar11[0x10];
        pppppuVar44 = (uint *****)0x0;
        pppppppuStack_130 = (uint *******)0x0;
        local_128 = (uint ****)0x0;
        local_138 = (uint *******)&pppppppuStack_130;
        if (pppppuVar15 == pppppuVar51) {
LAB_0070e80c:
          bVar9 = true;
        }
        else {
          do {
            uVar21 = *(uint *)((long)pppppuVar15 + 0x1c);
            pppppppuVar41 = (uint *******)&pppppppuStack_130;
            pppppppuVar35 = pppppppuStack_130;
            if (-1 < (int)uVar21) {
              while (pppppppuVar39 = pppppppuVar41, pppppppuVar41 = pppppppuVar39,
                    pppppppuVar35 != (uint *******)0x0) {
                while (pppppppuVar39 = pppppppuVar35,
                      (int)*(uint *)(pppppppuVar39 + 4) <= (int)uVar21) {
                  pppppppuVar35 = pppppppuVar39;
                  if ((int)uVar21 <= (int)*(uint *)(pppppppuVar39 + 4)) goto LAB_0070e5f0;
                  pppppppuVar35 = (uint *******)pppppppuVar39[1];
                  if ((uint *******)pppppppuVar39[1] == (uint *******)0x0) {
                    pppppppuVar41 = pppppppuVar39 + 1;
                    goto LAB_0070e59c;
                  }
                }
                pppppppuVar41 = pppppppuVar39;
                pppppppuVar35 = (uint *******)*pppppppuVar39;
              }
LAB_0070e59c:
              pppppppuVar35 = (uint *******)FUN_0086ab34(0x30);
              *(uint *)(pppppppuVar35 + 4) = uVar21;
              pppppppuVar35[5] = (uint ******)0x0;
              *pppppppuVar35 = (uint ******)0x0;
              pppppppuVar35[1] = (uint ******)0x0;
              pppppppuVar35[2] = (uint ******)pppppppuVar39;
              *pppppppuVar41 = (uint ******)pppppppuVar35;
              pppppppuVar48 = pppppppuVar35;
              if ((uint *******)*local_138 != (uint *******)0x0) {
                pppppppuVar48 = (uint *******)*pppppppuVar41;
                local_138 = (uint *******)*local_138;
              }
              FUN_003232f4(pppppppuStack_130,pppppppuVar48);
              local_128 = (uint ****)((long)local_128 + 1);
LAB_0070e5f0:
              pppppppuVar35[5] = (uint ******)((long)pppppppuVar35[5] + 1);
            }
            ppppuVar45 = pppppuVar15[10];
            ppppuVar16 = pppppuVar15[0xb];
            if (ppppuVar45 != ppppuVar16) {
              if (pppppuVar44 != (uint *****)0x0) {
                *(undefined1 *)(*param_1 + 0x20) = 0;
                if (((DAT_00989580 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00989580), iVar10 != 0)
                   ) {
                  FUN_00725af8();
                  if (DAT_0098a337 != '\0') {
                    _DAT_0098a2f0 = _DAT_0098a2f0 ^ 0xd3e3114549e7b7b3;
                    uRam000000000098a2f8 = uRam000000000098a2f8 ^ 0xd3e3114549e7b7b3;
                    _DAT_0098a300 = _DAT_0098a300 ^ 0xd3e3114549e7b7b3;
                    uRam000000000098a308 = uRam000000000098a308 ^ 0xd3e3114549e7b7b3;
                    _DAT_0098a310 = _DAT_0098a310 ^ 0xd3e3114549e7b7b3;
                    uRam000000000098a318 = uRam000000000098a318 ^ 0xd3e3114549e7b7b3;
                    _DAT_0098a320 = _DAT_0098a320 ^ 0xd3e3114549e7b7b3;
                    uRam000000000098a328 = uRam000000000098a328 ^ 0xd3e3114549e7b7b3;
                    DAT_0098a334 = DAT_0098a334 ^ 0x45;
                    DAT_0098a335 = DAT_0098a335 ^ 0x11;
                    DAT_0098a336 = DAT_0098a336 ^ 0xe3;
                    DAT_0098a330 = DAT_0098a330 ^ 0x49e7b7b3;
                    DAT_0098a337 = '\0';
                  }
                  DAT_00989578 = &DAT_0098a2f0;
                  FUN_00850a04(&DAT_00989580);
                }
                thunk_FUN_00826214(*param_1 + 0x21,DAT_00989578);
                ppppuVar45 = pppppuVar15[10];
                ppppuVar16 = pppppuVar15[0xb];
                pppppppuVar39 = param_1;
              }
              pppppuVar44 = pppppuVar15;
              if ((long)ppppuVar16 - (long)ppppuVar45 != 0) {
                uVar22 = 0;
                do {
                  if (*(int *)((long)ppppuVar45 + uVar22 * 4) < 0) goto LAB_0070f5d8;
                  uVar22 = uVar22 + 3;
                } while (uVar22 < (ulong)((long)ppppuVar16 - (long)ppppuVar45 >> 2));
              }
            }
            pppppuVar15 = pppppuVar15 + 0xd;
          } while (pppppuVar15 != pppppuVar51);
          bVar9 = pppppuVar44 == (uint *****)0x0;
          if (pppppuVar44 == (uint *****)0x0) goto LAB_0070e80c;
          ppppuVar45 = pppppuVar44[10];
          if (pppppuVar44[0xb] == ppppuVar45) goto LAB_0070e88c;
          uVar22 = 0;
          do {
            iVar10 = *(int *)((long)ppppuVar45 + uVar22 * 4);
            pppppppuVar39 = (uint *******)&pppppppuStack_130;
            pppppppuVar35 = pppppppuStack_130;
            while (pppppppuVar41 = pppppppuVar39, pppppppuVar35 != (uint *******)0x0) {
              while (pppppppuVar39 = pppppppuVar35, (int)*(uint *)(pppppppuVar39 + 4) <= iVar10) {
                if (iVar10 <= (int)*(uint *)(pppppppuVar39 + 4)) {
                  ppppppuVar11 = pppppppuVar39[5];
                  goto joined_r0x0070e7ec;
                }
                pppppppuVar35 = (uint *******)pppppppuVar39[1];
                if ((uint *******)pppppppuVar39[1] == (uint *******)0x0) {
                    /* catch() { ... } // from try @ 0070e834 with catch @ 0070e7a0 */
                  pppppppuVar41 = pppppppuVar39 + 1;
                  goto LAB_0070e7a4;
                }
              }
              pppppppuVar35 = (uint *******)*pppppppuVar39;
            }
LAB_0070e7a4:
            ppppppuVar13 = (uint ******)FUN_0086ab34(0x30);
            *(int *)(ppppppuVar13 + 4) = iVar10;
            ppppppuVar13[5] = (uint *****)0x0;
            *ppppppuVar13 = (uint *****)0x0;
            ppppppuVar13[1] = (uint *****)0x0;
            ppppppuVar13[2] = (uint *****)pppppppuVar39;
            *pppppppuVar41 = ppppppuVar13;
            ppppppuVar11 = ppppppuVar13;
            if ((uint *******)*local_138 != (uint *******)0x0) {
              ppppppuVar11 = *pppppppuVar41;
              local_138 = (uint *******)*local_138;
            }
            FUN_003232f4(pppppppuStack_130,ppppppuVar11);
            local_128 = (uint ****)((long)local_128 + 1);
            ppppppuVar11 = (uint ******)ppppppuVar13[5];
joined_r0x0070e7ec:
            if (ppppppuVar11 != (uint ******)0x1) {
              FUN_007150f4();
              if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
              FUN_0070fc28();
              goto LAB_0070e80c;
            }
            ppppuVar45 = pppppuVar44[10];
            uVar22 = uVar22 + 3;
          } while (uVar22 < (ulong)((long)pppppuVar44[0xb] - (long)ppppuVar45 >> 2));
        }
        pppppppuVar28 = (uint *******)*param_1;
        ppppppuVar11 = pppppppuVar28[0x12];
        ppppppuVar13 = pppppppuVar28[0x13];
        if (ppppppuVar11 != ppppppuVar13) {
          do {
            while( true ) {
                    /* catch() { ... } // from try @ 0070e824 with catch @ 0070e860 */
              if ((ppppppuVar11[2] != ppppppuVar11[3]) &&
                 ((bVar9 || ((ulong)((long)pppppuVar44[0xb] - (long)pppppuVar44[10] >> 2) / 3 !=
                             (ulong)((long)ppppppuVar11[3] - (long)ppppppuVar11[2] >> 2) >> 4))))
              break;
              ppppppuVar11 = ppppppuVar11 + 5;
                    /* try { // try from 0070e834 to 0080e88b has its CatchHandler @ 0070e7a0 */
              if (ppppppuVar11 == ppppppuVar13) goto LAB_0070e8a4;
            }
            FUN_007151cc();
            if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
            FUN_0070fc28();
LAB_0070e88c:
            bVar9 = false;
            pppppppuVar28 = (uint *******)*param_1;
            ppppppuVar11 = pppppppuVar28[0x12];
            ppppppuVar13 = pppppppuVar28[0x13];
          } while (ppppppuVar11 != ppppppuVar13);
        }
LAB_0070e8a4:
        if (local_b0 == pppppppuStack_a8) goto LAB_0070f804;
        local_1a0 = (uint *******)0x0;
        pppppppuVar39 = local_b0;
        do {
          if ((*(uint *)pppppppuVar39 == 3) &&
             (bVar9 = local_1a0 != (uint *******)0x0, local_1a0 = pppppppuVar39, bVar9)) {
            FUN_007166fc();
            goto LAB_0070e8e4;
          }
          pppppppuVar39 = pppppppuVar39 + 4;
        } while (pppppppuVar39 != pppppppuStack_a8);
        while (pppppppuVar39 = local_1a0, local_1a0 == (uint *******)0x0) {
LAB_0070f804:
          FUN_00716838();
LAB_0070e8e4:
          if (*(long *)(lVar5 + 0x28) != local_80) goto LAB_0070fc24;
          FUN_0070fc28();
          local_1a0 = pppppppuVar39;
        }
        FUN_0070fe50(&local_110,local_1a0[1],local_1a0[2]);
        pppppppuVar39 = local_108;
        if (local_110 != local_108) {
          lVar24 = 0;
          pppppppuVar35 = local_110;
          do {
            if (*(uint *)pppppppuVar35 == 0x253f2fa) {
              *(undefined1 *)((long)*param_1 + 0x102) = 1;
              ppppppuVar11 = pppppppuVar35[1];
              ppppppuVar13 = pppppppuVar35[2];
              local_180 = (uint ****)0x0;
              local_178 = (uint ****)0x0;
              local_170 = (uint ****)0x0;
              lVar24 = (long)ppppppuVar13 + lVar24 + 0xc;
              if (ppppppuVar13 != (uint ******)0x0) {
                if ((long)ppppppuVar13 < 0) {
                  if (*(long *)(lVar5 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e1774(&local_180);
                  }
                  goto LAB_0070fc24;
                }
                local_180 = (uint ****)FUN_0086ab34(ppppppuVar13);
                ppppuVar45 = (uint ****)((long)local_180 + (long)ppppppuVar13);
                local_178 = local_180;
                local_170 = ppppuVar45;
                memcpy(local_180,ppppppuVar11,(size_t)ppppppuVar13);
                local_178 = ppppuVar45;
              }
              FUN_006f40b4(&local_168,&local_180);
              plVar6 = local_168;
              plVar7 = local_168;
              plVar34 = local_160;
              if (local_180 != (uint ****)0x0) {
                local_178 = local_180;
                free(local_180);
                plVar6 = local_168;
                plVar7 = local_168;
                plVar34 = local_160;
              }
              for (; plVar8 = local_160, local_168 = plVar7, plVar6 != local_160;
                  plVar6 = (long *)((long)plVar6 + 0x38)) {
                ppppppuVar11 = *param_1;
                local_160 = plVar34;
                ppppuVar16 = (uint ****)FUN_0086ab34(0x50);
                ppppuVar16[1] = (uint ***)0x0;
                ppppuVar16[2] = (uint ***)0x0;
                ppppuVar45 = ppppuVar16 + 3;
                *ppppuVar16 = (uint ***)&PTR_FUN_00878b10;
                pppuVar55 = *(uint ****)((long)plVar6 + 8);
                pppuVar53 = (uint ***)*plVar6;
                ppppuVar16[5] = *(uint ****)((long)plVar6 + 0x10);
                ppppuVar16[4] = pppuVar55;
                ppppuVar16[3] = pppuVar53;
                pppuVar53 = *(uint ****)((long)plVar6 + 0x18);
                *(long *)((long)plVar6 + 8) = 0;
                *(long *)((long)plVar6 + 0x10) = 0;
                *plVar6 = 0;
                ppppuVar16[7] = *(uint ****)((long)plVar6 + 0x20);
                ppppuVar16[6] = pppuVar53;
                ppppuVar16[8] = *(uint ****)((long)plVar6 + 0x28);
                *(long *)((long)plVar6 + 0x20) = 0;
                *(long *)((long)plVar6 + 0x28) = 0;
                *(long *)((long)plVar6 + 0x18) = 0;
                *(undefined4 *)(ppppuVar16 + 9) = *(undefined4 *)((long)plVar6 + 0x30);
                pppppuVar15 = ppppppuVar11[9];
                    /* catch() { ... } // from try @ 0070eae8 with catch @ 0070ea5c */
                if (pppppuVar15 < ppppppuVar11[10]) {
                  *pppppuVar15 = ppppuVar45;
                  pppppuVar15[1] = ppppuVar16;
                  pppppuVar15 = pppppuVar15 + 2;
                  local_180 = (uint ****)0x0;
                  local_178 = (uint ****)0x0;
                }
                else {
                  lVar37 = (long)pppppuVar15 - (long)ppppppuVar11[8];
                  lVar36 = lVar37 >> 4;
                  uVar22 = lVar36 + 1;
                  local_180 = ppppuVar45;
                  local_178 = ppppuVar16;
                  if (uVar22 >> 0x3c != 0) {
                    if (*(long *)(lVar5 + 0x28) == local_80) {
                      uVar19 = FUN_007272f4(ppppppuVar11 + 8);
                      if (local_110 != (uint *******)0x0) {
                        free(local_110);
                      }
                    /* catch() { ... } // from try @ 0070fb08 with catch @ 0070fb3c */
                      FUN_00727200(&local_138,pppppppuStack_130);
                      if (local_e0 != (uint *******)0x0) {
                        free(local_e0);
                      }
                      if (local_c8 != (uint *******)0x0) {
                        free(local_c8);
                      }
                      if (local_b0 != (uint *******)0x0) {
                        free(local_b0);
                      }
                      if (local_98 != (uint *******)0x0) {
                        free(local_98);
                      }
                      ppppppuVar11 = param_1[1];
                      if ((ppppppuVar11 != (uint ******)0x0) &&
                         (lVar24 = FUN_0086d350(0xffffffffffffffff,ppppppuVar11 + 1), lVar24 == 0))
                      {
                        (*(code *)(*ppppppuVar11)[2])(ppppppuVar11);
                        FUN_00825464(ppppppuVar11);
                      }
                      if (*(long *)(lVar5 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
                        FUN_0086d5ac(uVar19);
                      }
                    }
                    goto LAB_0070fc24;
                  }
                  uVar20 = (long)ppppppuVar11[10] - (long)ppppppuVar11[8];
                  uVar33 = (long)uVar20 >> 3;
                  if (uVar33 <= uVar22) {
                    uVar33 = uVar22;
                  }
                  if (0x7fffffffffffffef < uVar20) {
                    uVar33 = 0xfffffffffffffff;
                  }
                  if (uVar33 >> 0x3c != 0) {
                    if (*(long *)(lVar5 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e1818();
                    }
                    goto LAB_0070fc24;
                  }
                  lVar17 = FUN_0086ab34(uVar33 << 4);
                  pppppuVar51 = (uint *****)(lVar17 + lVar37);
                  local_180 = (uint ****)0x0;
                  local_178 = (uint ****)0x0;
                  pppppuVar15 = pppppuVar51 + 2;
                  *pppppuVar51 = ppppuVar45;
                  *(uint *****)(lVar17 + lVar36 * 0x10 + 8) = ppppuVar16;
                  pppppuVar44 = (uint *****)(lVar17 + uVar33 * 0x10);
                    /* try { // try from 0070ead8 to 0080eae7 has its CatchHandler @ 0070eb14 */
                  pppppuVar60 = ppppppuVar11[8];
                  pppppuVar62 = ppppppuVar11[9];
                  if (pppppuVar62 == pppppuVar60) {
                    ppppppuVar11[8] = pppppuVar51;
                    ppppppuVar11[9] = pppppuVar15;
                    ppppppuVar11[10] = pppppuVar44;
                  }
                  else {
                    do {
                      pppppuVar42 = pppppuVar62 + -2;
                      ppppuVar45 = *pppppuVar42;
                    /* try { // try from 0070eae8 to 0080eb3f has its CatchHandler @ 0070ea5c */
                      pppppuVar26 = pppppuVar51 + -2;
                      pppppuVar51[-1] = pppppuVar62[-1];
                      *pppppuVar26 = ppppuVar45;
                      *pppppuVar42 = (uint ****)0x0;
                      pppppuVar62[-1] = (uint ****)0x0;
                      pppppuVar51 = pppppuVar26;
                      pppppuVar62 = pppppuVar42;
                    } while (pppppuVar42 != pppppuVar60);
                    pppppuVar62 = ppppppuVar11[8];
                    pppppuVar51 = ppppppuVar11[9];
                    ppppppuVar11[8] = pppppuVar26;
                    ppppppuVar11[9] = pppppuVar15;
                    ppppppuVar11[10] = pppppuVar44;
                    for (; pppppuVar51 != pppppuVar62; pppppuVar51 = pppppuVar51 + -2) {
                      ppppuVar45 = pppppuVar51[-1];
                      if ((ppppuVar45 != (uint ****)0x0) &&
                         (lVar36 = FUN_0086d350(0xffffffffffffffff,ppppuVar45 + 1), lVar36 == 0)) {
                        (*(code *)(*ppppuVar45)[2])(ppppuVar45);
                        FUN_00825464(ppppuVar45);
                      }
                    /* catch() { ... } // from try @ 0070ead8 with catch @ 0070eb14 */
                    }
                  }
                  if (pppppuVar62 != (uint *****)0x0) {
                    free(pppppuVar62);
                  }
                }
                ppppuVar45 = local_178;
                ppppppuVar11[9] = pppppuVar15;
                if ((local_178 != (uint ****)0x0) &&
                   (lVar36 = FUN_0086d350(0xffffffffffffffff,local_178 + 1), lVar36 == 0)) {
                  (*(code *)(*ppppuVar45)[2])(ppppuVar45);
                  FUN_00825464(ppppuVar45);
                }
                plVar7 = local_168;
                plVar34 = local_160;
                local_160 = plVar8;
              }
              local_160 = plVar34;
              if (plVar7 != (long *)0x0) {
                for (; plVar34 != plVar7; plVar34 = plVar34 + -7) {
                  pvVar18 = (void *)plVar34[-4];
                  if (pvVar18 != (void *)0x0) {
                    plVar34[-3] = (long)pvVar18;
                    free(pvVar18);
                  }
                  if ((*(byte *)(plVar34 + -7) & 1) != 0) {
                    free((void *)plVar34[-5]);
                  }
                }
                local_160 = plVar7;
                free(local_168);
              }
            }
            else {
              *(undefined1 *)(*param_1 + 0x20) = 0;
              if (((DAT_009895e0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_009895e0), iVar10 != 0))
              {
                FUN_00726738();
                if (DAT_0098a567 != '\0') {
                  DAT_0098a560 = DAT_0098a560 ^ 0x93;
                  DAT_0098a508 = DAT_0098a508 ^ 0x8909b93f1d0d9b93;
                  DAT_0098a510 = DAT_0098a510 ^ 0x8909b93f1d0d9b93;
                  DAT_0098a518 = DAT_0098a518 ^ 0x8909b93f1d0d9b93;
                  DAT_0098a520 = DAT_0098a520 ^ 0x8909b93f1d0d9b93;
                  DAT_0098a530 = DAT_0098a530 ^ 0x8909b93f1d0d9b93;
                  DAT_0098a561 = DAT_0098a561 ^ 0x9b;
                  DAT_0098a528 = DAT_0098a528 ^ 0x8909b93f1d0d9b93;
                  DAT_0098a562 = DAT_0098a562 ^ 0xd;
                  DAT_0098a540 = DAT_0098a540 ^ 0x8909b93f1d0d9b93;
                  DAT_0098a563 = DAT_0098a563 ^ 0x1d;
                  DAT_0098a564 = DAT_0098a564 ^ 0x3f;
                  DAT_0098a538 = DAT_0098a538 ^ 0x8909b93f1d0d9b93;
                  DAT_0098a548 = DAT_0098a548 ^ 0x8909b93f1d0d9b93;
                  DAT_0098a550 = DAT_0098a550 ^ 0x8909b93f1d0d9b93;
                  DAT_0098a567 = '\0';
                  DAT_0098a565 = DAT_0098a565 ^ 0xb9;
                  DAT_0098a558 = DAT_0098a558 ^ 0x8909b93f1d0d9b93;
                  DAT_0098a566 = DAT_0098a566 ^ 9;
                }
                DAT_009895d8 = &DAT_0098a508;
                FUN_00850a04(&DAT_009895e0);
              }
              thunk_FUN_00826214(*param_1 + 0x21,DAT_009895d8);
            }
            pppppppuVar35 = pppppppuVar35 + 4;
          } while (pppppppuVar35 != pppppppuVar39);
          pppppppuVar28 = (uint *******)*param_1;
          if (lVar24 != 0) {
            FUN_006ba5ec(pppppppuVar28,
                         ((long)*pppppppuVar28 + (long)pppppppuVar28[3]) - (long)pppppppuVar28[2]);
            FUN_003084cc(pppppppuVar28 + 5,pppppppuVar28[2],pppppppuVar28[3],
                         (long)pppppppuVar28[3] - (long)pppppppuVar28[2]);
            pppppppuVar40 = (uint *******)((long)local_220[3] + (long)local_1a0[3]);
            pppppppuVar35 = pppppppuVar40 + 3;
            for (pppppppuVar39 = local_110; pppppppuVar39 != local_108;
                pppppppuVar39 = pppppppuVar39 + 4) {
              if (*(uint *)pppppppuVar39 != 0x253f2fa) {
                ppppppuVar11 = pppppppuVar39[2];
                memmove((void *)((long)pppppppuVar28[5] + (long)pppppppuVar35),
                        (void *)((long)pppppppuVar39[1] + -0xc),(long)ppppppuVar11 + 0xcU);
                pppppppuVar35 = (uint *******)((long)ppppppuVar11 + 0xcU + (long)pppppppuVar35);
              }
            }
            pvVar18 = (void *)((long)(pppppppuVar40 + 3) +
                              (long)pppppppuVar28[2] + (long)local_1a0[2]);
            memmove((void *)((long)pppppppuVar28[5] + (long)pppppppuVar35),pvVar18,
                    (long)pppppppuVar28[3] - (long)pvVar18);
            pppppppuVar50 = (uint *******)pppppppuVar28[5];
            pppppppuVar41 = (uint *******)pppppppuVar28[6];
            uVar33 = (long)pppppppuVar28[3] - (lVar24 + (long)pppppppuVar28[2]);
            uVar20 = (long)pppppppuVar41 - (long)pppppppuVar50;
            uVar22 = uVar33 - uVar20;
            if (uVar33 < uVar20 || uVar22 == 0) {
              if (uVar33 < uVar20) {
                pppppppuVar28[6] = (uint ******)((long)pppppppuVar50 + uVar33);
              }
            }
            else if ((ulong)((long)pppppppuVar28[7] - (long)pppppppuVar41) < uVar22) {
              if ((long)uVar33 < 0) goto LAB_0070f958;
              uVar27 = (long)pppppppuVar28[7] - (long)pppppppuVar50;
              uVar30 = uVar27 * 2;
              if (uVar30 < uVar33 || uVar30 - uVar33 == 0) {
                uVar30 = uVar33;
              }
              if (0x3ffffffffffffffe < uVar27) {
                uVar30 = 0x7fffffffffffffff;
              }
              __ptr = (uint *******)FUN_0086ab34(uVar30);
              param_1 = (uint *******)((long)__ptr + uVar20);
                    /* try { // try from 0070eee4 to 0080eee7 has its CatchHandler @ 0070f0e4 */
                    /* try { // try from 0070eee8 to 0080f02f has its CatchHandler @ 0070ed9c */
              local_190 = (uint ******)((long)__ptr + uVar33);
              pppppppuVar49 = (uint *******)((long)__ptr + uVar30);
              memset(param_1,0,uVar22);
              pppppppuVar39 = pppppppuVar41;
              pppppppuVar35 = param_1;
              if (pppppppuVar41 != pppppppuVar50) {
                if ((7 < uVar20) && (0x1f < (ulong)((long)pppppppuVar50 - (long)__ptr))) {
                  pppppppuVar39 = pppppppuVar50;
                  pppppppuVar35 = __ptr;
                  if (uVar20 < 0x20) {
                    uVar22 = 0;
                  }
                  else {
                    pppppppuVar48 = pppppppuVar41 + -2;
                    uVar22 = uVar20 & 0xffffffffffffffe0;
                    plVar34 = (long *)((long)__ptr + ((long)pppppppuVar48 - (long)pppppppuVar50));
                    uVar33 = uVar22;
                    do {
                      pppppppuVar46 = pppppppuVar48 + -1;
                      ppppppuVar43 = pppppppuVar48[-2];
                      ppppppuVar13 = pppppppuVar48[1];
                      ppppppuVar11 = *pppppppuVar48;
                      uVar33 = uVar33 - 0x20;
                      pppppppuVar48 = pppppppuVar48 + -4;
                      plVar34[-1] = (long)*pppppppuVar46;
                      plVar34[-2] = (long)ppppppuVar43;
                      plVar34[1] = (long)ppppppuVar13;
                      *plVar34 = (long)ppppppuVar11;
                      plVar34 = plVar34 + -4;
                    } while (uVar33 != 0);
                    if (uVar20 == uVar22) goto LAB_0070f084;
                    if ((uVar20 & 0x18) == 0) {
LAB_0070f064:
                      param_1 = (uint *******)((long)param_1 - uVar22);
                      pppppppuVar41 = (uint *******)((long)pppppppuVar41 - uVar22);
                      goto LAB_0070f070;
                    }
                  }
                  uVar33 = uVar20 & 0xfffffffffffffff8;
                  puVar31 = (undefined8 *)((long)pppppppuVar41 + (-8 - uVar22));
                  pppppppuVar41 = (uint *******)((long)pppppppuVar41 - uVar33);
                  param_1 = (uint *******)((long)param_1 - uVar33);
                  lVar37 = (long)puVar31 - (long)pppppppuVar50;
                  lVar36 = uVar22 - uVar33;
                  do {
                    lVar36 = lVar36 + 8;
                    *(undefined8 *)((long)__ptr + lVar37) = *puVar31;
                    /* try { // try from 0070f030 to 0080f033 has its CatchHandler @ 0070f0e8 */
                    lVar37 = lVar37 + -8;
                    puVar31 = puVar31 + -1;
                    /* try { // try from 0070f034 to 0080f113 has its CatchHandler @ 0070ed9c */
                  } while (lVar36 != 0);
                  if (uVar20 == uVar33) goto LAB_0070f084;
                }
LAB_0070f070:
                do {
                  param_1 = (uint *******)((long)param_1 + -1);
                  pppppppuVar41 = (uint *******)((long)pppppppuVar41 + -1);
                  *(undefined1 *)param_1 = *(undefined1 *)pppppppuVar41;
                  pppppppuVar39 = pppppppuVar50;
                  pppppppuVar35 = __ptr;
                } while (pppppppuVar41 != pppppppuVar50);
              }
LAB_0070f084:
              pppppppuVar28[7] = (uint ******)pppppppuVar49;
              pppppppuVar28[5] = (uint ******)pppppppuVar35;
              pppppppuVar28[6] = local_190;
              if (pppppppuVar39 != (uint *******)0x0) {
                free(pppppppuVar39);
              }
            }
            else {
              memset(pppppppuVar41,0,uVar22);
              pppppppuVar28[6] = (uint ******)((long)pppppppuVar41 + uVar22);
            }
            *(uint *)((long)pppppppuVar28[5] + (long)local_220[3] + 4) =
                 *(uint *)(local_220 + 2) - (int)lVar24;
            *(uint *)((long)pppppppuVar40 + (long)(pppppppuVar28[5] + 2)) =
                 *(uint *)(local_1a0 + 2) - (int)lVar24;
          }
        }
        ppppppuVar11 = pppppppuVar28[8];
        ppppppuVar13 = pppppppuVar28[9];
        if (ppppppuVar11 == ppppppuVar13) {
          lVar24 = 0;
        }
        else {
                    /* catch() { ... } // from try @ 0070eee4 with catch @ 0070f0e4 */
          uVar22 = (long)ppppppuVar13 + (-0x10 - (long)ppppppuVar11);
                    /* catch() { ... } // from try @ 0070f030 with catch @ 0070f0e8 */
          if (uVar22 < 0x10) {
            lVar24 = 0;
            ppppppuVar43 = ppppppuVar11;
          }
          else {
            lVar36 = 0;
            lVar24 = 0;
            uVar22 = (uVar22 >> 4) + 1;
            uVar20 = uVar22 & 0x1ffffffffffffffe;
            ppppppuVar43 = ppppppuVar11 + uVar20 * 2;
            ppppppuVar11 = ppppppuVar11 + 2;
            uVar33 = uVar20;
            do {
              uVar33 = uVar33 - 2;
              lVar24 = (long)(*ppppppuVar11)[4] + (lVar24 - (long)(*ppppppuVar11)[3]) + 0x38;
              lVar36 = (long)ppppppuVar11[-2][4] + (lVar36 - (long)ppppppuVar11[-2][3]) + 0x38;
              ppppppuVar11 = ppppppuVar11 + 4;
            } while (uVar33 != 0);
            lVar24 = lVar24 + lVar36;
            if (uVar22 == uVar20) goto LAB_0070f17c;
          }
          do {
            ppppppuVar11 = ppppppuVar43 + 2;
            lVar24 = (long)(*ppppppuVar43)[4] + (lVar24 - (long)(*ppppppuVar43)[3]) + 0x38;
            ppppppuVar43 = ppppppuVar11;
          } while (ppppppuVar11 != ppppppuVar13);
        }
LAB_0070f17c:
        ppppppuVar13 = pppppppuVar28[0x12];
        ppppppuVar11 = pppppppuVar28[0xf];
        ppppppuVar43 = pppppppuVar28[0x10];
                    /* catch() { ... } // from try @ 0070f230 with catch @ 0070f1a4 */
        lVar24 = (long)pppppppuVar28[0x14] +
                 ((lVar24 + (long)pppppppuVar28[0x11] + (long)pppppppuVar28[0x17]) -
                 (long)((long)ppppppuVar11 + (long)ppppppuVar13 + (long)pppppppuVar28[0x15])) +
                 0x120;
        if (ppppppuVar11 != ppppppuVar43) {
          pbVar38 = (byte *)((long)ppppppuVar43 + (-0x68 - (long)ppppppuVar11));
          if ((byte *)0x67 < pbVar38) {
            lVar36 = 0;
            uVar22 = (ulong)pbVar38 / 0x68 + 1;
            uVar20 = uVar22 & 0x7fffffffffffffe;
            ppppppuVar47 = ppppppuVar11 + 0xd;
            uVar33 = uVar20;
            do {
              ppppppuVar54 = ppppppuVar47 + 0xc;
                    /* try { // try from 0070f220 to 0080f22f has its CatchHandler @ 0070f25c */
              lVar37 = 0x16;
              if (((ulong)ppppppuVar47[-0xd] & 1) != 0) {
                lVar37 = ((ulong)ppppppuVar47[-0xd] & 0xfffffffffffffffe) - 1;
              }
                    /* try { // try from 0070f230 to 0080f287 has its CatchHandler @ 0070f1a4 */
              ppppppuVar57 = ppppppuVar47 + 10;
              lVar17 = 0x16;
              if (((ulong)*ppppppuVar47 & 1) != 0) {
                lVar17 = ((ulong)*ppppppuVar47 & 0xfffffffffffffffe) - 1;
              }
              uVar33 = uVar33 - 2;
              lVar24 = (long)ppppppuVar47[-1] + lVar37 + (lVar24 - (long)ppppppuVar47[-3]);
              ppppppuVar47 = ppppppuVar47 + 0x1a;
              lVar36 = (long)*ppppppuVar54 + lVar17 + (lVar36 - (long)*ppppppuVar57);
                    /* catch() { ... } // from try @ 0070f220 with catch @ 0070f25c */
            } while (uVar33 != 0);
            lVar24 = lVar36 + lVar24;
            ppppppuVar11 = ppppppuVar11 + uVar20 * 0xd;
            if (uVar22 == uVar20) goto LAB_0070f2a8;
          }
          do {
            ppppppuVar47 = ppppppuVar11 + 0xd;
            lVar36 = 0x16;
            if (((ulong)*ppppppuVar11 & 1) != 0) {
              lVar36 = ((ulong)*ppppppuVar11 & 0xfffffffffffffffe) - 1;
            }
            lVar24 = (long)ppppppuVar11[0xc] + lVar36 + (lVar24 - (long)ppppppuVar11[10]);
            ppppppuVar11 = ppppppuVar47;
          } while (ppppppuVar47 != ppppppuVar43);
        }
LAB_0070f2a8:
        ppppppuVar11 = pppppppuVar28[0x13];
        if (ppppppuVar13 != ppppppuVar11) {
          uVar22 = (long)ppppppuVar11 + (-0x28 - (long)ppppppuVar13);
          if (0x27 < uVar22) {
            lVar36 = 0;
            uVar22 = uVar22 / 0x28 + 1;
            uVar20 = uVar22 & 0xffffffffffffffe;
            ppppppuVar43 = ppppppuVar13 + 9;
            uVar33 = uVar20;
            do {
              ppppppuVar47 = ppppppuVar43 + -5;
              pppppuVar15 = *ppppppuVar43;
              uVar33 = uVar33 - 2;
              ppppppuVar54 = ppppppuVar43 + -7;
              ppppppuVar57 = ppppppuVar43 + -2;
              ppppppuVar43 = ppppppuVar43 + 10;
              lVar24 = (long)*ppppppuVar47 + (lVar24 - (long)*ppppppuVar54);
              lVar36 = (long)pppppuVar15 + (lVar36 - (long)*ppppppuVar57);
            } while (uVar33 != 0);
            lVar24 = lVar36 + lVar24;
            ppppppuVar13 = ppppppuVar13 + uVar20 * 5;
            if (uVar22 == uVar20) goto LAB_0070f34c;
          }
          do {
            ppppppuVar43 = ppppppuVar13 + 5;
            lVar24 = (long)ppppppuVar13[4] + (lVar24 - (long)ppppppuVar13[2]);
            ppppppuVar13 = ppppppuVar43;
          } while (ppppppuVar43 != ppppppuVar11);
        }
LAB_0070f34c:
        pppppppuVar39 = (uint *******)pppppppuVar28[0x18];
        while (pppppppuVar39 != pppppppuVar28 + 0x19) {
          lVar36 = 0x76;
          if (((ulong)pppppppuVar39[4] & 1) != 0) {
            lVar36 = ((ulong)pppppppuVar39[4] & 0xfffffffffffffffe) + 0x5f;
          }
          pppppppuVar35 = pppppppuVar39;
          pppppppuVar41 = (uint *******)pppppppuVar39[1];
          if ((uint *******)pppppppuVar39[1] == (uint *******)0x0) {
            do {
              pppppppuVar39 = (uint *******)pppppppuVar35[2];
              bVar9 = (uint *******)*pppppppuVar39 != pppppppuVar35;
              pppppppuVar35 = pppppppuVar39;
            } while (bVar9);
          }
          else {
            do {
              pppppppuVar39 = pppppppuVar41;
              pppppppuVar41 = (uint *******)*pppppppuVar39;
            } while ((uint *******)*pppppppuVar39 != (uint *******)0x0);
          }
          lVar24 = lVar36 + lVar24;
        }
        pppppppuVar39 = (uint *******)pppppppuVar28[0x1b];
        while (pppppppuVar39 != pppppppuVar28 + 0x1c) {
          lVar36 = 0x76;
          if (((ulong)pppppppuVar39[4] & 1) != 0) {
            lVar36 = ((ulong)pppppppuVar39[4] & 0xfffffffffffffffe) + 0x5f;
          }
          pppppppuVar35 = pppppppuVar39;
          pppppppuVar41 = (uint *******)pppppppuVar39[1];
          if ((uint *******)pppppppuVar39[1] == (uint *******)0x0) {
            do {
              pppppppuVar39 = (uint *******)pppppppuVar35[2];
              bVar9 = (uint *******)*pppppppuVar39 != pppppppuVar35;
              pppppppuVar35 = pppppppuVar39;
            } while (bVar9);
          }
          else {
            do {
              pppppppuVar39 = pppppppuVar41;
              pppppppuVar41 = (uint *******)*pppppppuVar39;
            } while ((uint *******)*pppppppuVar39 != (uint *******)0x0);
          }
          lVar24 = lVar36 + lVar24;
        }
        FUN_006ba5ec(pppppppuVar28,
                     (long)pppppppuVar28[7] +
                     (long)pppppppuVar28[4] +
                     (lVar24 - ((long)pppppppuVar28[2] + (long)pppppppuVar28[5])));
        if (local_110 != (uint *******)0x0) {
                    /* catch() { ... } // from try @ 0070f4fc with catch @ 0070f458 */
          free(local_110);
        }
        FUN_00727200(&local_138,pppppppuStack_130);
        if (local_e0 != (uint *******)0x0) {
          free(local_e0);
        }
        if (local_c8 != (uint *******)0x0) {
          free(local_c8);
        }
        if (local_b0 != (uint *******)0x0) {
          free(local_b0);
        }
        if (local_98 != (uint *******)0x0) {
          free(local_98);
        }
        if (*(long *)(lVar5 + 0x28) == local_80) {
          return;
        }
        goto LAB_0070fc24;
      }
      goto LAB_0070f8e0;
    }
    FUN_00726dcc(pppppppuVar28,lVar24);
LAB_0070d0c8:
    if ((uint *)0x37 < (uint *)((long)pppppppuVar41 + -4)) {
      fVar52 = ABS(*(float *)((long)pppppppuVar48 + 4));
      if (fVar52 == INFINITY) goto LAB_0070f5f4;
                    /* catch() { ... } // from try @ 0070d0b4 with catch @ 0070d0f0 */
      if (NAN(fVar52)) goto LAB_0070f5f4;
      if (ABS(*(float *)(pppppppuVar48 + 1)) == INFINITY) goto LAB_0070f5f4;
      if (NAN(ABS(*(float *)(pppppppuVar48 + 1)))) goto LAB_0070f5f4;
      if (ABS(*(float *)((long)pppppppuVar48 + 0xc)) == INFINITY) goto LAB_0070f5f4;
      if (NAN(ABS(*(float *)((long)pppppppuVar48 + 0xc)))) goto LAB_0070f5f4;
      if (ABS(*(float *)(pppppppuVar48 + 2)) == INFINITY) goto LAB_0070f5f4;
      if (NAN(ABS(*(float *)(pppppppuVar48 + 2)))) goto LAB_0070f5f4;
      if (ABS(*(float *)((long)pppppppuVar48 + 0x14)) == INFINITY) goto LAB_0070f5f4;
      if (NAN(ABS(*(float *)((long)pppppppuVar48 + 0x14)))) goto LAB_0070f5f4;
      if (ABS(*(float *)(pppppppuVar48 + 3)) == INFINITY) goto LAB_0070f5f4;
      if (NAN(ABS(*(float *)(pppppppuVar48 + 3)))) goto LAB_0070f5f4;
      if (ABS(*(float *)((long)pppppppuVar48 + 0x1c)) == INFINITY) goto LAB_0070f5f4;
      if (NAN(ABS(*(float *)((long)pppppppuVar48 + 0x1c)))) goto LAB_0070f5f4;
      if (ABS(*(float *)(pppppppuVar48 + 4)) == INFINITY) goto LAB_0070f5f4;
      if (NAN(ABS(*(float *)(pppppppuVar48 + 4)))) goto LAB_0070f5f4;
      if (ABS(*(float *)((long)pppppppuVar48 + 0x24)) == INFINITY) goto LAB_0070f5f4;
      if (NAN(ABS(*(float *)((long)pppppppuVar48 + 0x24)))) goto LAB_0070f5f4;
      if (ABS(*(float *)(pppppppuVar48 + 5)) == INFINITY) goto LAB_0070f5f4;
      if (NAN(ABS(*(float *)(pppppppuVar48 + 5)))) goto LAB_0070f5f4;
      if (ABS(*(float *)((long)pppppppuVar48 + 0x2c)) == INFINITY) goto LAB_0070f5f4;
      if (NAN(ABS(*(float *)((long)pppppppuVar48 + 0x2c)))) goto LAB_0070f5f4;
      if (ABS(*(float *)(pppppppuVar48 + 6)) == INFINITY) goto LAB_0070f5f4;
      if (NAN(ABS(*(float *)(pppppppuVar48 + 6)))) goto LAB_0070f5f4;
      pppppuVar44 = *(uint ******)((long)pppppppuVar48 + 0x14);
      pppppuVar51 = *(uint ******)((long)pppppppuVar48 + 0x2c);
      pppppuVar15 = *(uint ******)((long)pppppppuVar48 + 0x24);
      ppppppuVar11 = *pppppppuVar28;
      pppppuVar62 = *(uint ******)((long)pppppppuVar48 + 0xc);
      pppppuVar60 = *(uint ******)((long)pppppppuVar48 + 4);
      ppppppuVar11[7] = *(uint ******)((long)pppppppuVar48 + 0x1c);
      ppppppuVar11[6] = pppppuVar44;
      ppppppuVar11[9] = pppppuVar51;
      ppppppuVar11[8] = pppppuVar15;
      ppppppuVar11[5] = pppppuVar62;
      ppppppuVar11[4] = pppppuVar60;
      uVar1 = *(uint *)((long)pppppppuVar48 + 0x34);
      *(uint *)(ppppppuVar11 + 3) = uVar1;
      if (uVar1 == 0xffffffff) {
        if (uVar21 != 1) {
          lVar24 = 0;
          pfVar29 = (float *)((long)pppppppuVar48 + 0x3c);
          puVar32 = (uint *)((long)pppppppuVar41 + -0x3c);
          pppppppuVar39 = (uint *******)0x1;
          do {
            if (puVar32 < (uint *)0x38) goto LAB_0070f6e0;
            if (ABS(*pfVar29) == INFINITY) goto LAB_0070f5f4;
            if (NAN(ABS(*pfVar29))) goto LAB_0070f5f4;
            if (ABS(pfVar29[1]) == INFINITY) goto LAB_0070f5f4;
            if (NAN(ABS(pfVar29[1]))) goto LAB_0070f5f4;
            if (ABS(pfVar29[2]) == INFINITY) goto LAB_0070f5f4;
            if (NAN(ABS(pfVar29[2]))) goto LAB_0070f5f4;
            if (ABS(pfVar29[3]) == INFINITY) goto LAB_0070f5f4;
            if (NAN(ABS(pfVar29[3]))) goto LAB_0070f5f4;
            if (ABS(pfVar29[4]) == INFINITY) goto LAB_0070f5f4;
            if (NAN(ABS(pfVar29[4]))) goto LAB_0070f5f4;
            if (ABS(pfVar29[5]) == INFINITY) goto LAB_0070f5f4;
            if (NAN(ABS(pfVar29[5]))) goto LAB_0070f5f4;
            if (ABS(pfVar29[6]) == INFINITY) goto LAB_0070f5f4;
            if (NAN(ABS(pfVar29[6]))) goto LAB_0070f5f4;
            if (ABS(pfVar29[7]) == INFINITY) goto LAB_0070f5f4;
            if (NAN(ABS(pfVar29[7]))) goto LAB_0070f5f4;
            if (ABS(pfVar29[8]) == INFINITY) goto LAB_0070f5f4;
            if (NAN(ABS(pfVar29[8]))) goto LAB_0070f5f4;
            if (ABS(pfVar29[9]) == INFINITY) goto LAB_0070f5f4;
            if (NAN(ABS(pfVar29[9]))) goto LAB_0070f5f4;
                    /* catch() { ... } // from try @ 0070d3d0 with catch @ 0070d33c */
            if (ABS(pfVar29[10]) == INFINITY) goto LAB_0070f5f4;
            if (NAN(ABS(pfVar29[10]))) goto LAB_0070f5f4;
            if (ABS(pfVar29[0xb]) == INFINITY) goto LAB_0070f5f4;
            if (NAN(ABS(pfVar29[0xb]))) goto LAB_0070f5f4;
            ppppppuVar11 = *pppppppuVar28;
            uVar59 = *(undefined8 *)(pfVar29 + 6);
            uVar56 = *(undefined8 *)(pfVar29 + 4);
            uVar19 = *(undefined8 *)(pfVar29 + 8);
            uVar63 = *(undefined8 *)(pfVar29 + 2);
            uVar61 = *(undefined8 *)pfVar29;
            *(undefined8 *)((long)ppppppuVar11 + lVar24 + 0xb0) = *(undefined8 *)(pfVar29 + 10);
            *(undefined8 *)((long)ppppppuVar11 + lVar24 + 0xa8) = uVar19;
            *(undefined8 *)((long)ppppppuVar11 + lVar24 + 0xa0) = uVar59;
            *(undefined8 *)((long)ppppppuVar11 + lVar24 + 0x98) = uVar56;
            *(undefined8 *)((long)ppppppuVar11 + lVar24 + 0x90) = uVar63;
            *(undefined8 *)((long)ppppppuVar11 + lVar24 + 0x88) = uVar61;
            fVar52 = pfVar29[0xc];
            *(float *)((long)ppppppuVar11 + lVar24 + 0x80) = fVar52;
            if (((int)fVar52 < 0) || ((int)pppppppuVar39 <= (int)fVar52)) goto LAB_0070f6c4;
            pppppppuVar39 = (uint *******)((long)pppppppuVar39 + 1);
            pfVar29 = pfVar29 + 0xe;
            puVar32 = puVar32 + -0xe;
            lVar24 = lVar24 + 0x68;
          } while (unaff_x22 != pppppppuVar39);
        }
        goto LAB_0070d3ac;
      }
      goto LAB_0070f6c4;
    }
  }
LAB_0070f6e0:
  FUN_00717324();
  if (*(long *)(lVar5 + 0x28) == local_80) {
    FUN_0070fc28();
LAB_0070f6fc:
    FUN_00710264();
    if (*(long *)(lVar5 + 0x28) == local_80) {
      FUN_0070fc28();
LAB_0070f718:
      FUN_00714e38();
      if (*(long *)(lVar5 + 0x28) == local_80) {
        FUN_0070fc28();
LAB_0070f734:
        FUN_00714d9c();
        if (*(long *)(lVar5 + 0x28) == local_80) {
          FUN_0070fc28();
LAB_0070f750:
          FUN_00716838();
          while (*(long *)(lVar5 + 0x28) == local_80) {
            FUN_0070fc28();
LAB_0070f5d8:
            FUN_00714fe8();
            if (*(long *)(lVar5 + 0x28) != local_80) break;
            FUN_0070fc28();
LAB_0070f5f4:
            FUN_0071763c();
            if (*(long *)(lVar5 + 0x28) != local_80) break;
            FUN_0070fc28();
LAB_0070f610:
            FUN_00717db4();
            if (*(long *)(lVar5 + 0x28) != local_80) break;
            FUN_0070fc28();
LAB_0070f630:
            FUN_0071040c();
            if (*(long *)(lVar5 + 0x28) != local_80) break;
            FUN_0070fc28();
LAB_0070f64c:
            FUN_00710370();
            if (*(long *)(lVar5 + 0x28) != local_80) break;
            FUN_0070fc28();
LAB_0070f668:
            FUN_00717324();
            if (*(long *)(lVar5 + 0x28) != local_80) break;
            FUN_0070fc28();
LAB_0070f684:
            FUN_007104a8();
            if (*(long *)(lVar5 + 0x28) != local_80) break;
            FUN_0070fc28();
LAB_0070f6a0:
            FUN_00716838();
LAB_0070f594:
            if (*(long *)(lVar5 + 0x28) != local_80) break;
            FUN_0070fc28();
LAB_0070f5b0:
            FUN_007166fc();
          }
        }
      }
    }
  }
LAB_0070fc24:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0070f8fc:
  FUN_00717324();
  goto LAB_0070e15c;
}


/* ELF VA 0x0060fc28 | FUN_0070fc28 */

void FUN_0070fc28(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086ac5c(0x10);
  FUN_0071593c(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_008786e8,FUN_00850f64);
}


/* ELF VA 0x0060fc7c | FUN_0070fc7c */

undefined * FUN_0070fc7c(void)

{
  int iVar1;
  
  if (((DAT_00988e48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988e48), iVar1 != 0)) {
    FUN_00715970();
    FUN_00715b84(&DAT_00989895);
    DAT_00988e40 = &DAT_00989895;
    FUN_00850a04(&DAT_00988e48);
    return DAT_00988e40;
  }
                    /* catch() { ... } // from try @ 0070fd3c with catch @ 0070fc9c */
  return DAT_00988e40;
}


/* ELF VA 0x0060fd18 | FUN_0070fd18 */

undefined * FUN_0070fd18(void)

{
  int iVar1;
  
                    /* try { // try from 0070fd2c to 0080fd3b has its CatchHandler @ 0070fd68 */
  if (((DAT_00988e78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988e78), iVar1 != 0)) {
    FUN_00715f1c();
                    /* catch() { ... } // from try @ 0070fd2c with catch @ 0070fd68 */
    FUN_00716130(&DAT_009898b8);
    DAT_00988e70 = &DAT_009898b8;
    FUN_00850a04(&DAT_00988e78);
    return DAT_00988e70;
  }
                    /* try { // try from 0070fd3c to 0080fd93 has its CatchHandler @ 0070fc9c */
  return DAT_00988e70;
}


/* ELF VA 0x0060fdb4 | FUN_0070fdb4 */

undefined * FUN_0070fdb4(void)

{
  int iVar1;
  
  if (((DAT_00988e90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988e90), iVar1 != 0)) {
    FUN_0071617c();
    FUN_007163b0(&DAT_009899b4);
    DAT_00988e88 = &DAT_009899b4;
    FUN_00850a04(&DAT_00988e90);
    return DAT_00988e88;
  }
  return DAT_00988e88;
}


/* ELF VA 0x0060fe50 | FUN_0070fe50 */

void FUN_0070fe50(long *param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *__ptr;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 *puVar14;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 == 0) {
    return;
  }
  puVar13 = (undefined8 *)0x0;
  uVar15 = 0;
  __ptr = (undefined8 *)0x0;
  while( true ) {
    uVar8 = (long)__ptr - (long)puVar13 >> 5;
    if (0x3fff < uVar8) break;
    if (param_3 - uVar15 < 0xc) goto LAB_00710008;
    uVar1 = uVar15 + 0xc;
    if (param_3 < uVar1) goto LAB_00710010;
    puVar2 = (undefined4 *)(param_2 + uVar15);
    uVar4 = puVar2[1];
    uVar16 = (ulong)uVar4;
    if (param_3 - uVar1 < uVar16) goto LAB_00710010;
    uVar5 = *puVar2;
    uVar6 = puVar2[2];
    if (__ptr < (undefined8 *)param_1[2]) {
      *(undefined4 *)__ptr = uVar5;
      *(undefined4 *)((long)__ptr + 4) = uVar6;
      __ptr[1] = param_2 + uVar1;
      __ptr[2] = uVar16;
      __ptr[3] = uVar15;
      param_1[1] = (long)(__ptr + 4);
      uVar15 = uVar15 + (uVar4 + 0xc);
      __ptr = __ptr + 4;
      if (param_3 <= uVar15) {
        return;
      }
    }
    else {
      uVar9 = param_1[2] - (long)puVar13;
      uVar12 = (long)uVar9 >> 4;
      if (uVar12 <= uVar8 + 1) {
        uVar12 = uVar8 + 1;
      }
      if (0x7fffffffffffffdf < uVar9) {
        uVar12 = 0x7ffffffffffffff;
      }
      if (uVar12 >> 0x3b != 0) goto LAB_00710018;
      lVar7 = FUN_0086ab34(uVar12 << 5);
      puVar3 = (undefined8 *)(lVar7 + ((long)__ptr - (long)puVar13));
      *(undefined4 *)puVar3 = uVar5;
      *(undefined4 *)((long)puVar3 + 4) = uVar6;
      puVar3[1] = param_2 + uVar1;
      puVar3[2] = uVar16;
      puVar3[3] = uVar15;
      puVar10 = puVar3;
      if (__ptr == puVar13) {
        *param_1 = (long)puVar3;
        param_1[1] = (long)(puVar3 + 4);
        param_1[2] = lVar7 + uVar12 * 0x20;
        puVar11 = puVar3;
      }
      else {
        do {
          puVar14 = __ptr + -4;
          uVar19 = *puVar14;
          uVar18 = __ptr[-1];
          uVar17 = __ptr[-2];
          puVar11 = puVar10 + -4;
          puVar10[-3] = __ptr[-3];
          *puVar11 = uVar19;
          puVar10[-1] = uVar18;
          puVar10[-2] = uVar17;
          puVar10 = puVar11;
          __ptr = puVar14;
        } while (puVar14 != puVar13);
        *param_1 = (long)puVar11;
        param_1[1] = (long)(puVar3 + 4);
        param_1[2] = lVar7 + uVar12 * 0x20;
        __ptr = puVar13;
      }
      puVar13 = puVar11;
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
      param_1[1] = (long)(puVar3 + 4);
      uVar15 = uVar15 + (uVar4 + 0xc);
      __ptr = puVar3 + 4;
      if (param_3 <= uVar15) {
        return;
      }
    }
  }
  FUN_00716418();
  FUN_0070fc28();
LAB_00710008:
  FUN_00717324();
  FUN_0070fc28();
LAB_00710010:
  FUN_00717324();
  FUN_0070fc28();
LAB_00710018:
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x00610048 | FUN_00710048 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00710048(void)

{
  int iVar1;
  
  if (((DAT_00988ef0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988ef0), iVar1 != 0)) {
    FUN_00716e28();
    if (DAT_00989f14 != '\0') {
      DAT_00989f14 = '\0';
      _DAT_00989ee0 = _DAT_00989ee0 ^ 0xc3477997bde72fdf;
      uRam0000000000989ee8 = uRam0000000000989ee8 ^ 0xc3477997bde72fdf;
      _DAT_00989ef0 = _DAT_00989ef0 ^ 0xc3477997bde72fdf;
      uRam0000000000989ef8 = uRam0000000000989ef8 ^ 0xc3477997bde72fdf;
      _DAT_00989f00 = _DAT_00989f00 ^ 0xc3477997bde72fdf;
      uRam0000000000989f08 = uRam0000000000989f08 ^ 0xc3477997bde72fdf;
      DAT_00989f10 = DAT_00989f10 ^ 0xbde72fdf;
    }
    DAT_00988ee8 = &DAT_00989ee0;
    FUN_00850a04(&DAT_00988ef0);
    return DAT_00988ee8;
  }
  return DAT_00988ee8;
}


/* ELF VA 0x0061012c | FUN_0071012c */

undefined * FUN_0071012c(void)

{
  int iVar1;
  
  if (((DAT_00988f08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988f08), iVar1 != 0)) {
    FUN_007170e0();
                    /* try { // try from 00710178 to 008101a3 has its CatchHandler @ 007101a4 */
    FUN_007172bc(&DAT_0098963c);
    DAT_00988f00 = &DAT_0098963c;
    FUN_00850a04(&DAT_00988f08);
                    /* catch() { ... } // from try @ 00710178 with catch @ 007101a4
                       try { // try from 007101a4 to 008101cb has its CatchHandler @ 00710150 */
    return DAT_00988f00;
  }
                    /* catch() { ... } // from try @ 007101a4 with catch @ 00710150 */
  return DAT_00988f00;
}


/* ELF VA 0x006101c8 | FUN_007101c8 */

undefined * FUN_007101c8(void)

{
  int iVar1;
  
  if (((DAT_00988f50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988f50), iVar1 != 0)) {
    FUN_007178d4();
    FUN_00717b00(&DAT_0098998e);
                    /* catch() { ... } // from try @ 00710838 with catch @ 00710228
                       catch() { ... } // from try @ 007108e8 with catch @ 00710228
                       catch() { ... } // from try @ 00710914 with catch @ 00710228
                       catch() { ... } // from try @ 00710afc with catch @ 00710228
                       catch() { ... } // from try @ 00710d74 with catch @ 00710228
                       catch() { ... } // from try @ 00710e70 with catch @ 00710228
                       catch() { ... } // from try @ 00711050 with catch @ 00710228
                       catch() { ... } // from try @ 007110b0 with catch @ 00710228
                       catch() { ... } // from try @ 007111d0 with catch @ 00710228
                       catch() { ... } // from try @ 0071163c with catch @ 00710228
                       catch() { ... } // from try @ 00711e5c with catch @ 00710228
                       catch() { ... } // from try @ 00712048 with catch @ 00710228
                       catch() { ... } // from try @ 00712270 with catch @ 00710228
                       catch() { ... } // from try @ 007123b4 with catch @ 00710228
                       catch() { ... } // from try @ 00712740 with catch @ 00710228
                       catch() { ... } // from try @ 00712fa8 with catch @ 00710228
                       catch() { ... } // from try @ 00713144 with catch @ 00710228
                       catch() { ... } // from try @ 00713264 with catch @ 00710228
                       catch() { ... } // from try @ 0071339c with catch @ 00710228
                       catch() { ... } // from try @ 00713434 with catch @ 00710228
                       catch() { ... } // from try @ 007138ac with catch @ 00710228
                       catch() { ... } // from try @ 00713c34 with catch @ 00710228
                       catch() { ... } // from try @ 00713d1c with catch @ 00710228
                       catch() { ... } // from try @ 00713f5c with catch @ 00710228
                       catch() { ... } // from try @ 007140cc with catch @ 00710228
                       catch() { ... } // from try @ 00714444 with catch @ 00710228
                       catch() { ... } // from try @ 00714558 with catch @ 00710228
                       catch() { ... } // from try @ 00714574 with catch @ 00710228
                       catch() { ... } // from try @ 007147cc with catch @ 00710228
                       catch() { ... } // from try @ 00714840 with catch @ 00710228
                       catch() { ... } // from try @ 0071492c with catch @ 00710228
                       catch() { ... } // from try @ 0071497c with catch @ 00710228
                       catch() { ... } // from try @ 00714a48 with catch @ 00710228
                       catch() { ... } // from try @ 00714abc with catch @ 00710228
                       catch() { ... } // from try @ 00714b64 with catch @ 00710228
                       catch() { ... } // from try @ 00714f7c with catch @ 00710228 */
    DAT_00988f48 = &DAT_0098998e;
    FUN_00850a04(&DAT_00988f50);
    return DAT_00988f48;
  }
  return DAT_00988f48;
}


/* ELF VA 0x00610264 | FUN_00710264 */

undefined8 * FUN_00710264(void)

{
  int iVar1;
  
  if (((DAT_00988f68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988f68), iVar1 != 0)) {
    FUN_00717b58();
    if (DAT_00989b4b != '\0') {
      DAT_00989b4b = '\0';
      DAT_00989b20 = DAT_00989b20 ^ 0x136dbbaf5185477d;
      DAT_00989b28 = DAT_00989b28 ^ 0x136dbbaf5185477d;
      DAT_00989b48 = DAT_00989b48 ^ 0x7d;
      DAT_00989b30 = DAT_00989b30 ^ 0x136dbbaf5185477d;
      DAT_00989b38 = DAT_00989b38 ^ 0x136dbbaf5185477d;
      DAT_00989b49 = DAT_00989b49 ^ 0x47;
      DAT_00989b40 = DAT_00989b40 ^ 0x136dbbaf5185477d;
      DAT_00989b4a = DAT_00989b4a ^ 0x85;
    }
    DAT_00988f60 = &DAT_00989b20;
    FUN_00850a04(&DAT_00988f68);
    return DAT_00988f60;
  }
  return DAT_00988f60;
}


/* ELF VA 0x00610370 | FUN_00710370 */

undefined * FUN_00710370(void)

{
  int iVar1;
  
  if (((DAT_00988f98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988f98), iVar1 != 0)) {
    FUN_0071819c();
    FUN_007183d0(&DAT_009899db);
    DAT_00988f90 = &DAT_009899db;
    FUN_00850a04(&DAT_00988f98);
    return DAT_00988f90;
  }
  return DAT_00988f90;
}


/* ELF VA 0x0061040c | FUN_0071040c */

undefined * FUN_0071040c(void)

{
  int iVar1;
  
  if (((DAT_00988fb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988fb0), iVar1 != 0)) {
    FUN_00718438();
    FUN_0071864c(&DAT_009898db);
    DAT_00988fa8 = &DAT_009898db;
    FUN_00850a04(&DAT_00988fb0);
    return DAT_00988fa8;
  }
  return DAT_00988fa8;
}


/* ELF VA 0x006104a8 | FUN_007104a8 */

undefined * FUN_007104a8(void)

{
  int iVar1;
  
  if (((DAT_00988fc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988fc8), iVar1 != 0)) {
    FUN_00718698();
    FUN_007188ac(&DAT_009898fe);
    DAT_00988fc0 = &DAT_009898fe;
    FUN_00850a04(&DAT_00988fc8);
    return DAT_00988fc0;
  }
  return DAT_00988fc0;
}


/* ELF VA 0x00610544 | FUN_00710544 */

undefined * FUN_00710544(void)

{
  int iVar1;
  
  if (((DAT_00988fe0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988fe0), iVar1 != 0)) {
    FUN_007188f8();
    FUN_00718b0c(&DAT_00989921);
    DAT_00988fd8 = &DAT_00989921;
    FUN_00850a04(&DAT_00988fe0);
    return DAT_00988fd8;
  }
  return DAT_00988fd8;
}


/* ELF VA 0x006105e0 | FUN_007105e0 */

undefined * FUN_007105e0(void)

{
  int iVar1;
  
  if (((DAT_00988ff8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988ff8), iVar1 != 0)) {
    FUN_00718b54();
    FUN_00718d7c(&DAT_00989944);
    DAT_00988ff0 = &DAT_00989944;
    FUN_00850a04(&DAT_00988ff8);
                    /* try { // try from 00710658 to 0081065f has its CatchHandler @ 00714f84 */
    return DAT_00988ff0;
  }
  return DAT_00988ff0;
}


/* ELF VA 0x0061067c | FUN_0071067c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0071067c(void)

{
  int iVar1;
  
  if (((DAT_00989010 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989010), iVar1 != 0)) {
    FUN_00718dc4();
    if (DAT_00989e53 != '\0') {
      DAT_00989e53 = '\0';
      DAT_00989e52 = DAT_00989e52 ^ 0xf7;
      DAT_00989e50 = DAT_00989e50 ^ 0x7b;
      DAT_00989e51 = DAT_00989e51 ^ 0xb3;
      _DAT_00989e20 = _DAT_00989e20 ^ 0xad957d451bf7b37b;
      uRam0000000000989e28 = uRam0000000000989e28 ^ 0xad957d451bf7b37b;
      _DAT_00989e30 = _DAT_00989e30 ^ 0xad957d451bf7b37b;
      uRam0000000000989e38 = uRam0000000000989e38 ^ 0xad957d451bf7b37b;
      uRam0000000000989e48 = uRam0000000000989e48 ^ 0xad957d451bf7b37b;
      _DAT_00989e40 = _DAT_00989e40 ^ 0xad957d451bf7b37b;
    }
    DAT_00989008 = &DAT_00989e20;
    FUN_00850a04(&DAT_00989010);
    return DAT_00989008;
  }
  return DAT_00989008;
}


/* ELF VA 0x0061077c | FUN_0071077c */

undefined * FUN_0071077c(void)

{
  int iVar1;
  
  if (((DAT_00989040 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989040), iVar1 != 0)) {
    FUN_0071948c();
    FUN_0071964c(&DAT_00989609);
    DAT_00989038 = &DAT_00989609;
    FUN_00850a04(&DAT_00989040);
    return DAT_00989038;
  }
  return DAT_00989038;
}


/* ELF VA 0x00610818 | FUN_00710818 */

undefined * FUN_00710818(void)

{
  int iVar1;
  
                    /* try { // try from 0071081c to 0081082f has its CatchHandler @ 00713ee8 */
                    /* try { // try from 00710830 to 00810837 has its CatchHandler @ 00713eb8 */
  if (((DAT_00989058 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989058), iVar1 != 0)) {
    FUN_00719688();
    FUN_0071987c(&DAT_009896eb);
    DAT_00989050 = &DAT_009896eb;
    FUN_00850a04(&DAT_00989058);
    return DAT_00989050;
  }
                    /* try { // try from 00710838 to 008108af has its CatchHandler @ 00710228 */
  return DAT_00989050;
}


/* ELF VA 0x006108b4 | FUN_007108b4 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007108b4(uint *param_1,int *param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  ushort uVar11;
  ushort uVar12;
  long lVar13;
  float *pfVar14;
  int *piVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  int iVar19;
  long *plVar20;
  void *pvVar21;
  uint *puVar22;
  long lVar23;
  undefined *puVar24;
  uint *puVar25;
  undefined8 *******pppppppuVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  int *extraout_x8;
  int *extraout_x8_00;
  int *extraout_x8_01;
  void *pvVar30;
  int *piVar31;
  float *pfVar32;
  ulong uVar33;
  ulong uVar34;
  undefined8 *******pppppppuVar35;
  float *pfVar36;
  undefined1 uVar37;
  uint uVar38;
  int *extraout_x9;
  int *extraout_x9_00;
  int *extraout_x9_01;
  int *piVar39;
  undefined8 *******pppppppuVar40;
  undefined8 ******ppppppuVar41;
  int *piVar42;
  ulong *puVar43;
  byte *pbVar44;
  long lVar45;
  long **pplVar46;
  byte bVar47;
  ulong extraout_x10;
  ulong extraout_x10_00;
  int *extraout_x10_01;
  undefined8 *******extraout_x10_02;
  int *extraout_x10_03;
  int *extraout_x11;
  ulong uVar48;
  ulong extraout_x11_00;
  int *piVar49;
  uint uVar50;
  int *piVar51;
  ulong uVar52;
  ulong extraout_x12;
  ulong extraout_x12_00;
  ulong extraout_x12_01;
  undefined8 *puVar53;
  long extraout_x13;
  ulong uVar54;
  uint *extraout_x13_00;
  uint *extraout_x13_01;
  byte *pbVar55;
  float *pfVar56;
  uint uVar57;
  uint uVar58;
  ulong uVar59;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong extraout_x15;
  undefined8 *******extraout_x15_00;
  undefined8 *******extraout_x15_01;
  undefined8 *******pppppppuVar60;
  ulong uVar61;
  undefined8 *******extraout_x16;
  undefined8 *******extraout_x16_00;
  undefined8 *******pppppppuVar62;
  ulong extraout_x17;
  long lVar63;
  long extraout_x17_00;
  byte bVar64;
  int *piVar65;
  ulong *puVar66;
  ulong uVar67;
  float *pfVar68;
  long unaff_x20;
  int *piVar69;
  uint *puVar70;
  float *pfVar71;
  ulong unaff_x22;
  long lVar72;
  float *pfVar73;
  ulong *puVar74;
  uint *puVar75;
  int *piVar76;
  long *plVar77;
  ulong *puVar78;
  ulong uVar79;
  char cVar82;
  char cVar83;
  char cVar84;
  char cVar85;
  char cVar86;
  char cVar87;
  char cVar88;
  double dVar80;
  undefined8 uVar81;
  char cVar90;
  char cVar91;
  char cVar92;
  char cVar93;
  char cVar94;
  char cVar95;
  char cVar96;
  undefined8 uVar89;
  float fVar97;
  float fVar98;
  double dVar99;
  undefined8 uVar100;
  float fVar101;
  double dVar102;
  float fVar103;
  long local_308;
  ulong local_2d0;
  long local_2c0;
  ulong local_2a0;
  long *local_290;
  long *plStack_288;
  ulong local_270;
  ulong local_268;
  long local_228;
  ulong *local_1e0;
  void *local_1d8 [3];
  int *local_1c0;
  int *piStack_1b8;
  int *local_1a8;
  int *piStack_1a0;
  int *local_190;
  int *piStack_188;
  undefined8 *******local_178;
  undefined8 *******pppppppuStack_170;
  uint *local_160;
  uint *local_158;
  int *local_150;
  undefined8 *******local_148;
  undefined8 *******local_140;
  int *local_138;
  undefined8 *******local_130;
  undefined8 *******local_128;
  void *local_120;
  ulong local_118;
  ulong local_110;
  int *local_108;
  undefined8 local_100;
  ulong uStack_f8;
  long *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long local_b8;
  
                    /* try { // try from 007108d0 to 008108e7 has its CatchHandler @ 00713ea4 */
                    /* try { // try from 007108e8 to 008108ff has its CatchHandler @ 00710228 */
  lVar13 = tpidr_el0;
                    /* try { // try from 00710900 to 0081090b has its CatchHandler @ 00713dfc */
  local_b8 = *(long *)(lVar13 + 0x28);
                    /* try { // try from 0071090c to 00810913 has its CatchHandler @ 00713d98 */
  FUN_0070fe50(&local_1c0,*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_2 + 4));
                    /* try { // try from 00710914 to 00810ab3 has its CatchHandler @ 00710228 */
  if (local_1c0 == piStack_1b8) goto LAB_00714130;
  piVar51 = (int *)0x0;
  piVar49 = local_1c0;
  do {
    if ((*piVar49 == 1) && (bVar16 = piVar51 != (int *)0x0, piVar51 = piVar49, bVar16)) {
      FUN_007166fc();
      goto LAB_00710958;
    }
    piVar49 = piVar49 + 8;
    piVar76 = local_1c0;
    piVar39 = piStack_1b8;
  } while (piVar49 != piStack_1b8);
  while (piVar51 == (int *)0x0) {
LAB_00714130:
                    /* catch(, ) { ... } // from try @ 0071162c with catch @ 00714130 */
    FUN_00716838();
LAB_00710958:
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
    FUN_0070fc28();
    piVar76 = extraout_x8;
    piVar39 = extraout_x9;
    piVar51 = extraout_x11;
  }
  puVar75 = *(uint **)(piVar51 + 2);
  uVar67 = *(ulong *)(piVar51 + 4);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (3 < uVar67) {
    uVar50 = *puVar75;
    uVar48 = uVar67 & 0xfffffffffffffffc;
    *param_1 = uVar50;
    if (uVar48 != 4) {
      uVar7 = puVar75[1];
      param_1[2] = uVar7;
      if ((7 < uVar67) && (uVar48 != 8)) {
        uVar38 = puVar75[2];
        uVar52 = (ulong)uVar38;
        param_1[1] = uVar38;
        if ((0xb < uVar67) && (uVar48 != 0xc)) {
          uVar57 = puVar75[3];
          uVar48 = (ulong)uVar57;
          param_1[3] = uVar57;
          if (((999999 < uVar38 - 1) || (2000000 < uVar7)) || (0xf < uVar57 - 1)) goto LAB_007141c4;
          if ((uVar50 >> 0x18 & 1) != 0) {
            *(undefined1 *)(param_3 + 0x100) = 0;
            if ((DAT_00989088 & 1) == 0) goto LAB_00714260;
            goto LAB_00710a3c;
          }
          uVar38 = param_2[1];
          if (uVar38 < 0x10000) {
            uVar38 = uVar38 << 8;
          }
          else {
            uVar38 = (uVar38 >> 0xe & 0x3ff00 | uVar38 >> 0x10 & 0x3f) + 0x30000;
          }
          uVar33 = 0x1c;
          if (0x33fff < uVar38) {
            uVar33 = 0x10;
          }
          if (uVar67 < uVar33) {
            FUN_00717324();
            if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
            FUN_0070fc28();
LAB_00714308:
            FUN_00717324();
LAB_00710be4:
            if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                    /* try { // try from 00710bf8 to 00810bff has its CatchHandler @ 00713c48 */
            FUN_0070fc28();
            piVar76 = extraout_x8_00;
            piVar39 = extraout_x9_00;
            uVar67 = extraout_x10;
            uVar48 = extraout_x11_00;
            uVar52 = extraout_x12;
            lVar63 = extraout_x13;
            uVar54 = extraout_x17;
          }
          else {
                    /* try { // try from 00710b48 to 00810b5f has its CatchHandler @ 00714190 */
            uVar38 = uVar50 >> 0x10 & 0xff;
            unaff_x22 = (ulong)uVar38;
            local_308 = 0;
            if ((uVar50 & 8) != 0) {
              local_308 = uVar52 << 2;
            }
            if (uVar38 != 0) {
              if (8 < uVar38) {
                FUN_007199f8();
                if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                FUN_0070fc28();
LAB_00714390:
                FUN_00717324();
                if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                FUN_0070fc28();
LAB_007143ac:
                FUN_00719f00();
                if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                FUN_0070fc28();
LAB_007143c8:
                FUN_00723fe0();
                goto LAB_00714110;
              }
              if (uVar33 + local_308 <= uVar67) goto LAB_00710b98;
              goto LAB_00714308;
            }
            uVar38 = uVar50 >> 2 & 1;
            if ((uVar50 & 0x80) != 0) {
              uVar38 = 2;
            }
            unaff_x22 = (ulong)uVar38;
            if (uVar67 < uVar33 + local_308) goto LAB_00714308;
LAB_00710b98:
            lVar63 = uVar33 + local_308;
            uVar54 = uVar52 * unaff_x22 * 8;
            if (uVar67 - lVar63 < uVar54) goto LAB_00714308;
            if (uVar52 * unaff_x22 != 0) {
              uVar79 = 0;
              do {
                fVar97 = ABS(*(float *)((long)puVar75 + uVar79 + lVar63));
                if ((INFINITY <= fVar97) && (fVar97 == INFINITY)) {
                  FUN_0071763c();
                  goto LAB_00710be4;
                }
                    /* try { // try from 00710bc0 to 00810bd7 has its CatchHandler @ 00713aec */
                uVar79 = uVar79 + 4;
              } while (uVar79 < uVar54);
            }
          }
          uVar79 = uVar54 + lVar63;
          if ((uVar67 < uVar79) || (local_268 = (ulong)uVar7 * 8, uVar67 - uVar79 < local_268)) {
            FUN_00717324();
            if (*(long *)(lVar13 + 0x28) == local_b8) {
              FUN_0070fc28();
              puVar25 = puVar75;
              goto LAB_0071432c;
            }
            goto LAB_00714ca0;
          }
          unaff_x20 = (long)puVar75 + uVar79;
          if (uVar7 != 0) {
            uVar59 = 0;
            do {
              if (local_268 <= uVar59) {
LAB_00713ee4:
                FUN_00717324();
                    /* catch(, ) { ... } // from try @ 0071081c with catch @ 00713ee8 */
                if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                    /* catch(, , ) { ... } // from try @ 007124d8 with catch @ 00713efc
                       catch(, , ) { ... } // from try @ 0071264c with catch @ 00713efc */
                FUN_0070fc28();
LAB_00713f00:
                FUN_00719b10();
                if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                FUN_0070fc28();
                goto LAB_00713f1c;
              }
                    /* try { // try from 00710c30 to 00810c37 has its CatchHandler @ 00713d7c */
              uVar50 = (uint)uVar52;
                    /* try { // try from 00710c38 to 00810c47 has its CatchHandler @ 007140dc */
              if (uVar50 <= *(ushort *)(unaff_x20 + uVar59)) goto LAB_00713f00;
              if (local_268 < uVar59 + 2) goto LAB_00713ee4;
              if (uVar50 <= *(ushort *)(unaff_x20 + uVar59 + 2)) goto LAB_00713f00;
              if (local_268 < uVar59 + 6) goto LAB_00713ee4;
              if (uVar50 <= *(ushort *)(unaff_x20 + uVar59 + 6)) goto LAB_00713f00;
              uVar59 = uVar59 + 8;
            } while (local_268 != uVar59);
          }
          uVar79 = uVar79 + local_268;
          local_2d0 = uVar54;
          if ((int)uVar48 == 0) goto LAB_00710de8;
          uVar54 = 0;
          local_228 = 0;
          uVar52 = uVar52 * 0xc;
          local_2a0 = 0;
LAB_00710cc4:
          if (uVar67 < uVar79) goto LAB_00713fb4;
          if (uVar67 - uVar79 < 0x18) goto LAB_00713fb4;
          pfVar32 = (float *)((long)puVar75 + uVar79);
                    /* try { // try from 00710cf8 to 00810cff has its CatchHandler @ 00713d68 */
          if (((((ABS(*pfVar32) == INFINITY) || (NAN(ABS(*pfVar32)))) ||
               (ABS(pfVar32[1]) == INFINITY)) ||
              ((NAN(ABS(pfVar32[1])) || (ABS(pfVar32[2]) == INFINITY)))) || (NAN(ABS(pfVar32[2]))))
          {
LAB_00713ec0:
            FUN_0071763c();
            goto LAB_00713fb8;
          }
          fVar97 = ABS(pfVar32[3]);
                    /* try { // try from 00710d30 to 00810d37 has its CatchHandler @ 00714108 */
          if ((fVar97 == INFINITY) || (NAN(fVar97))) goto LAB_00713ec0;
          if (pfVar32[3] < 0.0) goto LAB_00713fd0;
          fVar97 = pfVar32[4];
          if (1 < ((uint)pfVar32[5] | (uint)fVar97)) {
            FUN_00719cac();
            if (*(long *)(lVar13 + 0x28) == local_b8) {
                    /* try { // try from 0071400c to 0081400f has its CatchHandler @ 0071403c */
              FUN_0070fc28();
LAB_00714010:
              puVar24 = (undefined *)FUN_0071da9c();
              goto LAB_007144a4;
            }
            goto LAB_00714ca0;
          }
          uVar79 = uVar79 + 0x18;
          if ((uVar54 != 0) || (fVar97 == 0.0)) {
            uVar59 = uVar67 - uVar79;
LAB_00710d80:
            if (uVar67 < uVar79) goto LAB_00713fec;
            uVar61 = uVar52 * ((ulong)(uint)pfVar32[5] + (ulong)(uint)fVar97);
            if (uVar59 < uVar61) goto LAB_00713fec;
            if (uVar61 != 0) {
              uVar59 = 0;
              do {
                fVar97 = ABS(*(float *)((long)puVar75 + uVar59 + uVar79));
                if ((INFINITY <= fVar97) && (fVar97 == INFINITY)) {
                  FUN_0071763c();
                  goto LAB_00710dd0;
                }
                uVar59 = uVar59 + 4;
              } while (uVar59 < uVar61);
            }
            uVar54 = uVar54 + 1;
            uVar79 = uVar61 + uVar79;
            puVar25 = puVar75;
            if (uVar54 == uVar48) goto LAB_00710df0;
            goto LAB_00710cc4;
          }
          uVar59 = uVar67 - uVar79;
                    /* try { // try from 00710d68 to 00810d73 has its CatchHandler @ 00713cb8 */
          if ((uVar79 <= uVar67) && (uVar52 <= uVar59)) {
            local_228 = (long)puVar75 + uVar79;
            local_2a0 = uVar52;
                    /* try { // try from 00710d74 to 00810e67 has its CatchHandler @ 00710228 */
            goto LAB_00710d80;
          }
LAB_00714034:
          FUN_00717324();
                    /* catch(, ) { ... } // from try @ 0071400c with catch @ 0071403c */
                    /* catch(, ) { ... } // from try @ 00713f88 with catch @ 00714048 */
          if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
          FUN_0070fc28();
LAB_00714050:
          FUN_00720d10();
          if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
          FUN_0070fc28();
        }
      }
    }
  }
  FUN_00717324();
  goto LAB_00714070;
LAB_00710df0:
  if (uVar79 == uVar67) {
    piVar49 = (int *)0x0;
    while ((*piVar76 != 8 || (bVar16 = piVar49 == (int *)0x0, piVar49 = piVar76, bVar16))) {
      piVar76 = piVar76 + 8;
      if (piVar76 == piVar39) goto LAB_00710e48;
    }
    FUN_007166fc();
    goto LAB_00710e2c;
  }
LAB_0071432c:
  FUN_00719d48();
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
  do {
    FUN_00716838();
LAB_00710e2c:
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
    FUN_0070fc28();
    piVar49 = extraout_x10_01;
LAB_00710e48:
  } while (piVar49 == (int *)0x0);
  puVar75 = *(uint **)(piVar49 + 4);
  FUN_0070fe50(&local_178,*(undefined8 *)(piVar49 + 2));
                    /* try { // try from 00710e68 to 00810e6f has its CatchHandler @ 00714164 */
  if (local_178 == pppppppuStack_170) goto LAB_007141e8;
                    /* try { // try from 00710e70 to 00811013 has its CatchHandler @ 00710228 */
  pppppppuVar40 = (undefined8 *******)0x0;
  pppppppuVar35 = local_178;
  do {
    if ((*(int *)pppppppuVar35 == 1) &&
       (bVar16 = pppppppuVar40 != (undefined8 *******)0x0, pppppppuVar40 = pppppppuVar35, bVar16)) {
      FUN_007166fc();
      goto LAB_00710ea8;
    }
    pppppppuVar35 = pppppppuVar35 + 4;
    uVar67 = local_268;
    puVar70 = puVar25;
    uVar48 = local_2d0;
    pppppppuVar60 = local_178;
    pppppppuVar62 = pppppppuStack_170;
  } while (pppppppuVar35 != pppppppuStack_170);
  while (pppppppuVar40 == (undefined8 *******)0x0) {
LAB_007141e8:
    FUN_00716838();
LAB_00710ea8:
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
    FUN_0070fc28();
    pppppppuVar40 = extraout_x10_02;
    uVar67 = extraout_x12_00;
    puVar70 = extraout_x13_00;
    uVar48 = extraout_x14;
    pppppppuVar60 = extraout_x15_00;
    pppppppuVar62 = extraout_x16;
  }
  ppppppuVar41 = pppppppuVar40[2];
  if (ppppppuVar41 < (undefined8 ******)0x4) {
    FUN_00717324();
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
    FUN_0070fc28();
    goto LAB_0071436c;
  }
  uVar50 = *(uint *)pppppppuVar40[1];
  if ((0x1000 < uVar50) || (ppppppuVar41 != (undefined8 ******)((ulong)uVar50 * 4 + 4))) {
                    /* catch(, ) { ... } // from try @ 00711218 with catch @ 007141f0 */
    FUN_0071b3e4();
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
    FUN_0070fc28();
    goto LAB_0071420c;
  }
  lVar63 = 0;
  if (uVar50 == 0) {
LAB_00710f64:
    plVar77 = (long *)((ulong)&local_100 | 1);
    pvVar30 = (void *)((ulong)&local_130 | 1);
    piVar51 = (int *)((ulong)&local_160 | 1);
    piVar49 = (int *)((ulong)&local_148 | 1);
    piVar76 = (int *)((ulong)&local_118 | 1);
    local_2c0 = 0;
    param_2 = piVar49;
    uVar52 = unaff_x22;
    goto LAB_00710fe0;
  }
  uVar52 = 0;
  while ((long)ppppppuVar41 - 4U >> 2 != uVar52) {
    uVar38 = *(uint *)((long)pppppppuVar40[1] + (uVar52 + 1) * 4);
    if (uVar38 == 0xffffffff) {
      lVar63 = lVar63 + 1;
    }
    else if (((int)uVar38 < 0) || (uVar52 <= uVar38)) {
      FUN_0071b4e8();
      if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
      FUN_0070fc28();
      uVar67 = extraout_x12_01;
      puVar70 = extraout_x13_01;
      uVar48 = extraout_x14_00;
      pppppppuVar60 = extraout_x15_01;
      pppppppuVar62 = extraout_x16_00;
      lVar63 = extraout_x17_00;
      goto LAB_00710f64;
    }
    uVar52 = uVar52 + 1;
    if (uVar50 == uVar52) goto LAB_00710f64;
  }
  FUN_00717324();
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_00713fb4:
  FUN_00717324();
LAB_00713fb8:
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_00713fd0:
  FUN_00719c10();
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_00713fec:
  FUN_00717324();
LAB_00710dd0:
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
  piVar76 = extraout_x8_01;
  piVar39 = extraout_x9_01;
  uVar67 = extraout_x10_00;
  uVar79 = extraout_x15;
LAB_00710de8:
  local_2a0 = 0;
  local_228 = 0;
  puVar25 = puVar75;
  goto LAB_00710df0;
LAB_00710fe0:
  if (*(int *)pppppppuVar60 != 7) goto LAB_00710fd4;
  FUN_0070fe50(&local_190,pppppppuVar60[1],pppppppuVar60[2]);
  piVar39 = piStack_188;
  if (local_190 == piStack_188) goto LAB_00714128;
  piVar42 = (int *)0x0;
  local_2c0 = local_2c0 + 1;
  piVar31 = local_190;
                    /* try { // try from 00711014 to 00811027 has its CatchHandler @ 00714254 */
  do {
                    /* try { // try from 00711040 to 0081104f has its CatchHandler @ 0071429c */
    if ((*piVar31 == 1) && (bVar16 = piVar42 != (int *)0x0, piVar42 = piVar31, bVar16))
    goto LAB_00713f40;
    piVar31 = piVar31 + 8;
  } while (piVar31 != piStack_188);
  if (piVar42 == (int *)0x0) goto LAB_00714128;
                    /* try { // try from 00711050 to 008110a7 has its CatchHandler @ 00710228 */
  lVar23 = *(long *)(piVar42 + 2);
  uVar67 = *(ulong *)(piVar42 + 4);
  if ((uVar67 != 0x10) && (uVar67 != 0x1c)) goto LAB_00714244;
  uVar38 = *(uint *)((long)pppppppuVar60 + 4);
  if (uVar38 < 0x10000) {
    uVar38 = uVar38 << 8;
  }
  else {
    uVar38 = (uVar38 >> 0xe & 0x3ff00 | uVar38 >> 0x10 & 0x3f) + 0x30000;
                    /* try { // try from 007110a8 to 008110af has its CatchHandler @ 0071421c */
  }
                    /* try { // try from 007110b0 to 008111c7 has its CatchHandler @ 00710228 */
  if ((uVar67 != 0x1c) && (0xc0 < uVar38 >> 10)) goto LAB_007141a8;
  if ((uVar67 != 0x1c) ||
     ((((ABS(*(float *)(lVar23 + 0x10)) != INFINITY && (!NAN(ABS(*(float *)(lVar23 + 0x10))))) &&
       (ABS(*(float *)(lVar23 + 0x14)) != INFINITY)) &&
      ((!NAN(ABS(*(float *)(lVar23 + 0x14))) &&
       ((ABS(*(float *)(lVar23 + 0x18)) < INFINITY || (ABS(*(float *)(lVar23 + 0x18)) != INFINITY)))
       ))))) {
    local_270 = 0;
    piVar31 = local_190;
LAB_00711140:
    if (*piVar31 == 3) {
      FUN_0070fe50(&local_1a8,*(undefined8 *)(piVar31 + 2),*(undefined8 *)(piVar31 + 4));
      piVar15 = piStack_1a0;
      piVar42 = local_1a8;
      if (local_1a8 != piStack_1a0) {
LAB_00711238:
        iVar19 = *piVar42;
        if (iVar19 == 0x120) {
          uVar48 = *(ulong *)(piVar42 + 4);
          if (3 < uVar48) {
            param_2 = *(int **)(piVar42 + 2);
            if (*param_2 == 2) {
              uVar52 = uVar48 & 0xfffffffffffffffc;
              if (uVar52 != 4) {
                if (param_2[1] != 2) {
LAB_00713e94:
                  puVar24 = (undefined *)FUN_0071da00();
                  goto LAB_007144a4;
                }
                if ((0xb < uVar48) && (uVar52 != 0xc)) {
                  if (1 < (uint)param_2[3]) goto LAB_00713e94;
                  if ((0xf < uVar48) && (uVar52 != 0x10)) {
                    if (1 < (uint)param_2[4]) goto LAB_00713e94;
                    if ((ABS((float)param_2[2]) == INFINITY) || (NAN(ABS((float)param_2[2]))))
                    goto LAB_00711318;
                    if (param_2[4] == 0) {
                      uVar52 = 0x14;
                      uVar54 = uVar48 - 0x14;
                      if (0x13 < uVar48) {
LAB_007120a0:
                        if (3 < uVar54) {
                          if ((*(int *)((long)param_2 + uVar52) == 0) && (uVar48 == uVar52 + 4))
                          goto LAB_007120c0;
                          goto LAB_00713f5c;
                        }
                      }
                    }
                    else if ((0x13 < uVar48) && (uVar52 != 0x14)) {
                      if (param_2[5] != 6) goto LAB_00714010;
                      if (((0x17 < uVar48) && (uVar52 != 0x18)) && (0x1f < uVar48)) {
                        uVar38 = param_2[6];
                        if ((ulong)uVar38 <= uVar48 - 0x20) {
                          FUN_0071b6fc(param_2 + 8,(ulong)uVar38,param_3,1,0);
                          uVar52 = (ulong)(uVar38 + 0xc) + 0x14;
                          uVar54 = uVar48 - uVar52;
                          if (uVar52 <= uVar48) goto LAB_007120a0;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              if (*param_2 != 10) {
                *(undefined1 *)(param_3 + 0x100) = 0;
                if (((DAT_00989268 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_00989268), iVar19 != 0)
                   ) {
                  FUN_0071e934();
                  if (DAT_0098a382 != '\0') {
                    DAT_0098a382 = '\0';
                    DAT_0098a380 = DAT_0098a380 ^ 0x67;
                    DAT_0098a338 = DAT_0098a338 ^ 0x67f7a945730d6b67;
                    DAT_0098a340 = DAT_0098a340 ^ 0x67f7a945730d6b67;
                    DAT_0098a348 = DAT_0098a348 ^ 0x67f7a945730d6b67;
                    DAT_0098a350 = DAT_0098a350 ^ 0x67f7a945730d6b67;
                    DAT_0098a360 = DAT_0098a360 ^ 0x67f7a945730d6b67;
                    DAT_0098a358 = DAT_0098a358 ^ 0x67f7a945730d6b67;
                    DAT_0098a381 = DAT_0098a381 ^ 0x6b;
                    DAT_0098a368 = DAT_0098a368 ^ 0x67f7a945730d6b67;
                    DAT_0098a370 = DAT_0098a370 ^ 0x67f7a945730d6b67;
                    /* try { // try from 00712268 to 0081226f has its CatchHandler @ 00713cb0 */
                    DAT_0098a378 = DAT_0098a378 ^ 0x67f7a945730d6b67;
                    /* try { // try from 00712270 to 008122a7 has its CatchHandler @ 00710228 */
                  }
                  DAT_00989260 = &DAT_0098a338;
                  FUN_00850a04(&DAT_00989268);
                }
                thunk_FUN_00826214(param_3 + 0x108,DAT_00989260);
                    /* try { // try from 00711b08 to 00811b17 has its CatchHandler @ 00713a14 */
LAB_007120c0:
                uVar52 = unaff_x22 & 0xffffffff;
                goto joined_r0x007120d4;
              }
              if ((uVar48 & 0xfffffffffffffffc) != 4) {
                if (param_2[1] != 10) {
                  puVar24 = (undefined *)FUN_0071d858();
                  goto LAB_007144a4;
                }
                uVar52 = 8;
                bVar16 = true;
                do {
                  bVar17 = bVar16;
                  if ((uVar48 < uVar52) || (uVar48 - uVar52 < 4)) {
                    FUN_00717324();
LAB_00713e10:
                    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                    FUN_0070fc28();
                    goto LAB_00713e28;
                  }
                  uVar38 = *(uint *)((long)param_2 + uVar52);
                  if (0x1000 < uVar38) {
                    FUN_0071dcac();
                    goto LAB_00713e10;
                  }
                  uVar52 = uVar52 + 4;
                  if (uVar38 != 0) {
                    puVar78 = (ulong *)0x0;
                    puVar74 = (ulong *)0x0;
                    bVar64 = 0;
                    local_1e0 = (ulong *)0x0;
                    do {
                      if ((uVar48 < uVar52) || (uVar48 - uVar52 < 4)) {
LAB_00713b50:
                        puVar53 = &DAT_00988f18;
                        if (((DAT_00988f20 & 1) != 0) || (iVar19 = FUN_008508d4(), iVar19 == 0))
                        goto LAB_00713bd0;
                        FUN_007173c0();
                    /* try { // try from 00713b74 to 00813b7b has its CatchHandler @ 00713c0c */
                        FUN_007175bc(&DAT_00989729);
                    /* try { // try from 00713b7c to 00813b8b has its CatchHandler @ 00713c18 */
                        DAT_00988f18 = &DAT_00989729;
                        puVar53 = &DAT_00988f18;
                        goto LAB_00714640;
                      }
                      uVar57 = *(uint *)((long)param_2 + uVar52);
                      uVar54 = (ulong)uVar57;
                      if (0x1000 < uVar57) goto LAB_00713bbc;
                      uVar52 = uVar52 + 4;
                      if ((uVar48 < uVar52) || (uVar48 - uVar52 < uVar54)) goto LAB_00713b50;
                      if (uVar57 < 0x17) {
                        local_100 = CONCAT71(local_100._1_7_,(char)(uVar57 << 1));
                        plVar20 = plVar77;
                        if (uVar57 != 0) goto LAB_00711490;
                      }
                      else {
                        uVar79 = (uVar54 | 0xf) + 1;
                        plVar20 = (long *)FUN_0086ab34(uVar79);
                        local_100 = uVar79 | 1;
                        uStack_f8 = uVar54;
                        local_f0 = plVar20;
LAB_00711490:
                        memmove(plVar20,(undefined1 *)((long)param_2 + uVar52),uVar54);
                      }
                      *(undefined1 *)((long)plVar20 + uVar54) = 0;
                      while( true ) {
                        uVar59 = local_100 >> 1 & 0x7f;
                        bVar16 = (local_100 & 1) != 0;
                        uVar79 = uVar59;
                        if (bVar16) {
                          uVar79 = uStack_f8;
                        }
                        if (uVar79 == 0) break;
                        plVar20 = plVar77;
                        if ((local_100 & 1) != 0) {
                          plVar20 = local_f0;
                        }
                        if (*(char *)((long)plVar20 + (uVar79 - 1)) != '\0') break;
                        uVar79 = uVar79 - 1;
                        if (bVar16) {
                          *(undefined1 *)((long)local_f0 + uVar79) = 0;
                          uStack_f8 = uVar79;
                        }
                        else {
                          local_100 = CONCAT71(local_100._1_7_,(char)((int)uVar79 << 1));
                          *(undefined1 *)((long)plVar77 + uVar79) = 0;
                        }
                      }
                      if ((local_100 & 1) != 0) {
                        uVar59 = uStack_f8;
                      }
                      if (uVar59 == 10) {
                        plVar20 = plVar77;
                        if ((local_100 & 1) != 0) {
                          plVar20 = local_f0;
                        }
                        bVar16 = *plVar20 == 0x5465737566666964 && (short)plVar20[1] == 0x7865;
                      }
                      else {
                        bVar16 = false;
                      }
                      uVar52 = uVar52 + uVar54;
                      if ((uVar48 < uVar52) || (uVar48 - uVar52 < 4)) goto LAB_00713c28;
                      if (*(int *)((long)param_2 + uVar52) != 6) {
                        if ((DAT_00989238 & 1) != 0) goto LAB_00713b98;
                        goto LAB_0071458c;
                      }
                      uVar54 = uVar52 + 4;
                      if ((uVar48 < uVar54) || (uVar48 - uVar54 < 4)) goto LAB_00713bf4;
                      uVar79 = uVar52 + 0xc;
                      if (uVar48 < uVar79) goto LAB_00713c5c;
                      uVar57 = *(uint *)((long)param_2 + uVar54);
                      uVar54 = (ulong)uVar57;
                      if (uVar48 - uVar79 < uVar54) goto LAB_00713c5c;
                      if (puVar78 <= puVar74) {
                        lVar72 = (long)puVar74 - (long)local_1e0 >> 3;
                        uVar59 = lVar72 * -0x3333333333333333 + 1;
                        if (uVar59 < 0x666666666666667) {
                          lVar45 = (long)puVar78 - (long)local_1e0 >> 3;
                          uVar61 = lVar45 * -0x6666666666666666;
                          if (uVar61 < uVar59 || uVar61 - uVar59 == 0) {
                            uVar61 = uVar59;
                          }
                    /* try { // try from 007115fc to 00811603 has its CatchHandler @ 00714150 */
                          if (0x333333333333332 < (ulong)(lVar45 * -0x3333333333333333)) {
                            uVar61 = 0x666666666666666;
                          }
                          if (uVar61 < 0x666666666666667) {
                            lVar45 = FUN_0086ab34(uVar61 * 0x28);
                            lVar72 = lVar45 + lVar72 * 8;
                    /* try { // try from 0071162c to 0081163b has its CatchHandler @ 00714130 */
                            puVar5 = (ulong *)(lVar45 + ((long)puVar74 - (long)local_1e0));
                    /* try { // try from 0071163c to 00811b07 has its CatchHandler @ 00710228 */
                            puVar5[1] = uStack_f8;
                            *puVar5 = local_100;
                            puVar5[2] = (ulong)local_f0;
                            *(undefined1 **)(lVar72 + 0x18) = (undefined1 *)((long)param_2 + uVar79)
                            ;
                            *(ulong *)(lVar72 + 0x20) = uVar54;
                            puVar78 = puVar74;
                            puVar66 = puVar5;
                            puVar43 = puVar74;
                            if (puVar74 != local_1e0) {
                              do {
                                uVar79 = puVar78[-4];
                                uVar54 = puVar78[-5];
                                puVar66[-3] = puVar78[-3];
                                puVar43 = puVar78 + -5;
                                puVar66[-4] = uVar79;
                                puVar66[-5] = uVar54;
                                uVar54 = puVar78[-2];
                                puVar78[-4] = 0;
                                puVar78[-3] = 0;
                                puVar78[-5] = 0;
                                puVar66[-1] = puVar78[-1];
                                puVar66[-2] = uVar54;
                                puVar66 = puVar66 + -5;
                                puVar78 = puVar43;
                              } while (puVar43 != local_1e0);
                              do {
                                puVar78 = puVar74 + -5;
                                if ((*puVar78 & 1) != 0) {
                                  free((void *)puVar74[-3]);
                                }
                                puVar74 = puVar78;
                                puVar43 = local_1e0;
                              } while (puVar78 != local_1e0);
                            }
                            local_1e0 = puVar66;
                            puVar78 = (ulong *)(lVar45 + uVar61 * 0x28);
                            if (puVar43 != (ulong *)0x0) {
                              free(puVar43);
                            }
                            goto LAB_007113fc;
                          }
                        }
                        else {
                    /* catch(, , ) { ... } // from try @ 007125b4 with catch @ 00713d24
                       catch(, , ) { ... } // from try @ 00712f98 with catch @ 00713d24 */
                    /* catch(, ) { ... } // from try @ 00711d10 with catch @ 00713d28 */
                          if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                          FUN_0071e6c0();
                        }
                        if (*(long *)(lVar13 + 0x28) == local_b8) {
                    /* WARNING: Subroutine does not return */
                          FUN_002e1818();
                        }
                        goto LAB_00714ca0;
                      }
                      puVar74[4] = uVar54;
                      puVar74[1] = uStack_f8;
                      *puVar74 = local_100;
                      puVar74[2] = (ulong)local_f0;
                      puVar74[3] = (long)param_2 + uVar79;
                      puVar5 = puVar74;
LAB_007113fc:
                      puVar74 = puVar5 + 5;
                      uVar52 = uVar52 + (uVar57 + 0xc);
                      uVar38 = uVar38 - 1;
                      bVar64 = bVar64 | bVar16;
                    } while (uVar38 != 0);
                    if (local_1e0 == puVar74) {
                      if (local_1e0 != (ulong *)0x0) goto LAB_0071138c;
                    }
                    else {
                      puVar78 = local_1e0 + 2;
                      do {
                        bVar10 = (byte)puVar78[-2];
                        uVar54 = (ulong)(bVar10 >> 1);
                        if ((bVar10 & 1) != 0) {
                          uVar54 = puVar78[-1];
                        }
                        if ((long)uVar54 < 0xc) {
                          if (uVar54 != 5) {
                            if (uVar54 == 10) {
                              pbVar55 = (byte *)((long)puVar78 + -0xf);
                              if ((bVar10 & 1) != 0) {
                                pbVar55 = (byte *)*puVar78;
                              }
                              if (*(long *)pbVar55 == 0x54736c616d726f6e &&
                                  *(short *)(pbVar55 + 8) == 0x7865) goto LAB_007118d0;
                            }
                            else {
LAB_007117e0:
                              if (uVar54 == 9 && !(bool)(bVar17 & bVar64 ^ 1)) {
                                pbVar55 = (byte *)((long)puVar78 + -0xf);
                                if ((bVar10 & 1) != 0) {
                                  pbVar55 = (byte *)*puVar78;
                                }
                                bVar16 = *(long *)pbVar55 == 0x65546f6465626c61 &&
                                         pbVar55[8] == 0x78;
                                goto LAB_007118d4;
                              }
                            }
                            goto LAB_007118c8;
                          }
                          pbVar55 = (byte *)((long)puVar78 + -0xf);
                          if ((bVar10 & 1) != 0) {
                            pbVar55 = (byte *)*puVar78;
                          }
                          if (*(int *)pbVar55 != 0x65546f61 || pbVar55[4] != 0x78)
                          goto LAB_007118c8;
LAB_007118d0:
                          bVar16 = true;
                        }
                        else {
                          if (uVar54 == 0xc) {
                            pbVar55 = (byte *)((long)puVar78 + -0xf);
                            if ((bVar10 & 1) != 0) {
                              pbVar55 = (byte *)*puVar78;
                            }
                            if ((*(long *)pbVar55 == 0x73656e6c6174656d &&
                                 *(int *)(pbVar55 + 8) == 0x78655473) ||
                               (*(long *)pbVar55 == 0x73656e6867756f72 &&
                                *(int *)(pbVar55 + 8) == 0x78655473)) goto LAB_007118d0;
                          }
                          else {
                            if (uVar54 != 0xe) goto LAB_007117e0;
                            pbVar55 = (byte *)((long)puVar78 + -0xf);
                            if ((bVar10 & 1) != 0) {
                              pbVar55 = (byte *)*puVar78;
                            }
                            if (*(long *)pbVar55 == 0x617463656c666572 &&
                                *(long *)(pbVar55 + 6) == 0x78655465636e6174) goto LAB_007118d0;
                          }
LAB_007118c8:
                          bVar16 = false;
                        }
LAB_007118d4:
                        FUN_0071b6fc(puVar78[1],puVar78[2],param_3,1,bVar16);
                        puVar5 = puVar78 + 3;
                        puVar78 = puVar78 + 5;
                      } while (puVar5 != puVar74);
                      if (local_1e0 != (ulong *)0x0) {
                        do {
                          puVar78 = puVar74 + -5;
                          if ((*puVar78 & 1) != 0) {
                            free((void *)puVar74[-3]);
                          }
                          puVar74 = puVar78;
                        } while (puVar78 != local_1e0);
LAB_0071138c:
                        free(local_1e0);
                      }
                    }
                  }
                  bVar16 = false;
                } while (bVar17);
                lVar72 = 0;
                do {
                  if ((uVar48 < uVar52) || (uVar48 - uVar52 < 4)) goto LAB_00713d84;
                  uVar38 = *(uint *)((long)param_2 + uVar52);
                  if (0x1000 < uVar38) goto LAB_00713dfc;
                  uVar52 = uVar52 + 4;
                  if (uVar38 != 0) {
                    uVar57 = *(uint *)((long)&DAT_001a0e98 + lVar72);
                    uVar54 = (ulong)uVar57 * 4;
                    do {
                      if ((uVar48 < uVar52) || (uVar48 - uVar52 < 4)) {
                    /* try { // try from 00713cfc to 00813d03 has its CatchHandler @ 00713d10 */
                    /* try { // try from 00713d04 to 00813d07 has its CatchHandler @ 00713d0c */
                        puVar24 = DAT_00988f18;
                    /* catch(, ) { ... } // from try @ 00713d04 with catch @ 00713d0c */
                    /* catch(, ) { ... } // from try @ 00713cfc with catch @ 00713d10 */
                    /* try { // try from 00713d18 to 00813d1b has its CatchHandler @ 00714ee8 */
                        if (((DAT_00988f20 & 1) == 0) &&
                           (iVar19 = FUN_008508d4(&DAT_00988f20), puVar24 = DAT_00988f18,
                           iVar19 != 0)) {
                    /* try { // try from 00713d1c to 00813f2f has its CatchHandler @ 00710228 */
                          FUN_007173c0();
                    /* catch(, , ) { ... } // from try @ 00712578 with catch @ 00713d20
                       catch(, , ) { ... } // from try @ 00712e9c with catch @ 00713d20 */
                          goto LAB_007144d0;
                        }
                        goto LAB_007144a4;
                      }
                      uVar58 = *(uint *)((long)param_2 + uVar52);
                      pppppppuVar35 = (undefined8 *******)(ulong)uVar58;
                      if (0x1000 < uVar58) {
                    /* catch(, ) { ... } // from try @ 00710d68 with catch @ 00713cb8 */
                        puVar24 = DAT_00989218;
                        if (((DAT_00989220 & 1) == 0) &&
                           (iVar19 = FUN_008508d4(&DAT_00989220), puVar24 = DAT_00989218,
                           iVar19 != 0)) {
                          FUN_0071e150();
                          if (DAT_0098a015 != '\0') {
                            DAT_0098a015 = '\0';
                            _DAT_00989fe0 = _DAT_00989fe0 ^ 0x29b373e58fe16903;
                            uRam0000000000989fe8 = uRam0000000000989fe8 ^ 0x29b373e58fe16903;
                            _DAT_00989ff0 = _DAT_00989ff0 ^ 0x29b373e58fe16903;
                            uRam0000000000989ff8 = uRam0000000000989ff8 ^ 0x29b373e58fe16903;
                            DAT_0098a014 = DAT_0098a014 ^ 0xe5;
                            _DAT_0098a000 = _DAT_0098a000 ^ 0x29b373e58fe16903;
                            uRam000000000098a008 = uRam000000000098a008 ^ 0x29b373e58fe16903;
                            DAT_0098a010 = DAT_0098a010 ^ 0x8fe16903;
                          }
                          DAT_00989218 = &DAT_00989fe0;
                          FUN_00850a04(&DAT_00989220);
                          puVar24 = DAT_00989218;
                        }
                        goto LAB_007144a4;
                      }
                      uVar52 = uVar52 + 4;
                      if ((uVar48 < uVar52) ||
                         ((undefined8 *******)(uVar48 - uVar52) < pppppppuVar35)) goto LAB_00713c90;
                      if (uVar58 < 0x17) {
                        local_130 = (undefined8 *******)
                                    CONCAT71(local_130._1_7_,(char)(uVar58 << 1));
                        pvVar21 = pvVar30;
                        if (uVar58 != 0) goto LAB_00711bf0;
                      }
                      else {
                        uVar79 = ((ulong)pppppppuVar35 | 0xf) + 1;
                        pvVar21 = (void *)FUN_0086ab34(uVar79);
                        local_130 = (undefined8 *******)(uVar79 | 1);
                        local_128 = pppppppuVar35;
                        local_120 = pvVar21;
LAB_00711bf0:
                    /* try { // try from 00711c00 to 00811c0f has its CatchHandler @ 00713a00 */
                        memmove(pvVar21,(undefined1 *)((long)param_2 + uVar52),(size_t)pppppppuVar35
                               );
                      }
                      *(undefined1 *)((long)pvVar21 + (long)pppppppuVar35) = 0;
                      while( true ) {
                        bVar16 = ((ulong)local_130 & 1) != 0;
                        pppppppuVar40 = (undefined8 *******)((ulong)local_130 >> 1 & 0x7f);
                        if (bVar16) {
                          pppppppuVar40 = local_128;
                        }
                        if (pppppppuVar40 == (undefined8 *******)0x0) break;
                        pvVar21 = pvVar30;
                        if (((ulong)local_130 & 1) != 0) {
                          pvVar21 = local_120;
                        }
                        if (*(char *)((long)pvVar21 + (long)pppppppuVar40 + -1) != '\0') break;
                        pppppppuVar40 = (undefined8 *******)((long)pppppppuVar40 + -1);
                        if (bVar16) {
                          *(undefined1 *)((long)local_120 + (long)pppppppuVar40) = 0;
                          local_128 = pppppppuVar40;
                        }
                        else {
                    /* try { // try from 00711c50 to 00811c5f has its CatchHandler @ 007139ec */
                          local_130 = (undefined8 *******)
                                      CONCAT71(local_130._1_7_,(char)((int)pppppppuVar40 << 1));
                          *(undefined1 *)((long)pvVar30 + (long)pppppppuVar40) = 0;
                        }
                      }
                      if (((ulong)local_130 & 1) != 0) {
                        free(local_120);
                      }
                      uVar52 = uVar52 + (long)pppppppuVar35;
                      puVar24 = DAT_00988f18;
                      if ((uVar48 < uVar52) || (uVar48 - uVar52 < uVar54)) {
                        if (((DAT_00988f20 & 1) == 0) &&
                           (iVar19 = FUN_008508d4(&DAT_00988f20), puVar24 = DAT_00988f18,
                           iVar19 != 0)) {
                          FUN_007173c0();
                          goto LAB_007144d0;
                        }
                        goto LAB_007144a4;
                      }
                      if (uVar57 != 0) {
                        uVar79 = 0;
                        do {
                          if (uVar54 - uVar79 == 0) {
                    /* try { // try from 007122f4 to 008122ff has its CatchHandler @ 00713a48 */
                            if ((DAT_00988f20 & 1) == 0) goto LAB_007144bc;
                            goto LAB_007144a4;
                          }
                          fVar97 = ABS(*(float *)((long)param_2 + uVar79 + uVar52));
                          if ((INFINITY <= fVar97) && (fVar97 == INFINITY)) {
                            puVar24 = DAT_00988f30;
                            if ((DAT_00988f38 & 1) != 0) goto LAB_007144a4;
                            goto LAB_00714464;
                          }
                          uVar79 = uVar79 + 4;
                        } while (uVar79 < uVar54);
                      }
                      uVar38 = uVar38 - 1;
                      uVar52 = uVar52 + uVar54;
                    } while (uVar38 != 0);
                  }
                  lVar72 = lVar72 + 4;
                } while (lVar72 != 0x14);
                if ((uVar52 <= uVar48) && (3 < uVar48 - uVar52)) {
                  uVar38 = *(uint *)((long)param_2 + uVar52);
                  if (0x1000 < uVar38) {
LAB_00713dfc:
                    /* catch(, ) { ... } // from try @ 00710900 with catch @ 00713dfc */
                    puVar24 = (undefined *)FUN_0071dcac();
                    goto LAB_007144a4;
                  }
                  uVar52 = uVar52 + 4;
                  piVar65 = param_2;
                  for (; uVar38 != 0; uVar38 = uVar38 - 1) {
                    if ((uVar48 < uVar52) || (uVar48 - uVar52 < 4)) goto LAB_00713d84;
                    uVar57 = *(uint *)((long)param_2 + uVar52);
                    pppppppuVar35 = (undefined8 *******)(ulong)uVar57;
                    if (0x1000 < uVar57) goto LAB_00713df4;
                    uVar52 = uVar52 + 4;
                    if ((uVar48 < uVar52) || ((undefined8 *******)(uVar48 - uVar52) < pppppppuVar35)
                       ) goto LAB_00713d84;
                    if (uVar57 < 0x17) {
                      local_148._1_7_ = (undefined7)((ulong)local_148 >> 8);
                      local_148 = (undefined8 *******)CONCAT71(local_148._1_7_,(char)(uVar57 << 1));
                      piVar65 = piVar49;
                      if (uVar57 != 0) goto LAB_00711f10;
                    }
                    else {
                      uVar54 = ((ulong)pppppppuVar35 | 0xf) + 1;
                      piVar65 = (int *)FUN_0086ab34(uVar54);
                      local_148 = (undefined8 *******)(uVar54 | 1);
                      local_140 = pppppppuVar35;
                      local_138 = piVar65;
LAB_00711f10:
                      memmove(piVar65,(undefined1 *)((long)param_2 + uVar52),(size_t)pppppppuVar35);
                    }
                    *(undefined1 *)((long)piVar65 + (long)pppppppuVar35) = 0;
                    while( true ) {
                      bVar16 = ((ulong)local_148 & 1) != 0;
                      pppppppuVar40 = (undefined8 *******)((ulong)local_148 >> 1 & 0x7f);
                      if (bVar16) {
                        pppppppuVar40 = local_140;
                      }
                      if (pppppppuVar40 == (undefined8 *******)0x0) break;
                      piVar65 = piVar49;
                      if (((ulong)local_148 & 1) != 0) {
                        piVar65 = local_138;
                      }
                      if (((undefined1 *)((long)piVar65 + (long)pppppppuVar40))[-1] != '\0') break;
                      pppppppuVar40 = (undefined8 *******)((long)pppppppuVar40 + -1);
                      if (bVar16) {
                        *(undefined1 *)((long)local_138 + (long)pppppppuVar40) = 0;
                        local_140 = pppppppuVar40;
                      }
                      else {
                        local_148 = (undefined8 *******)
                                    CONCAT71(local_148._1_7_,(char)((int)pppppppuVar40 << 1));
                        *(undefined1 *)((long)piVar49 + (long)pppppppuVar40) = 0;
                      }
                    }
                    if (((ulong)local_148 & 1) != 0) {
                      free(local_138);
                    }
                    uVar52 = uVar52 + (long)pppppppuVar35;
                    if ((uVar48 < uVar52) || (uVar48 - uVar52 < 4)) goto LAB_00713d84;
                    uVar57 = *(uint *)((long)param_2 + uVar52);
                    puVar75 = (uint *)(ulong)uVar57;
                    if (0x1000 < uVar57) goto LAB_00713df4;
                    uVar52 = uVar52 + 4;
                    if ((uVar48 < uVar52) || ((uint *)(uVar48 - uVar52) < puVar75))
                    goto LAB_00713d84;
                    if (uVar57 < 0x17) {
                      local_160 = (uint *)CONCAT71(local_160._1_7_,(char)(uVar57 << 1));
                      piVar65 = piVar51;
                      if (uVar57 != 0) goto LAB_00712010;
                    }
                    else {
                      uVar54 = ((ulong)puVar75 | 0xf) + 1;
                      piVar65 = (int *)FUN_0086ab34(uVar54);
                      local_160 = (uint *)(uVar54 | 1);
                      local_158 = puVar75;
                      local_150 = piVar65;
LAB_00712010:
                      memmove(piVar65,(undefined1 *)((long)param_2 + uVar52),(size_t)puVar75);
                    }
                    *(undefined1 *)((long)piVar65 + (long)puVar75) = 0;
                    while( true ) {
                    /* try { // try from 00712040 to 00812047 has its CatchHandler @ 00713dd8 */
                      bVar16 = ((ulong)local_160 & 1) != 0;
                      puVar70 = (uint *)((ulong)local_160 >> 1 & 0x7f);
                      if (bVar16) {
                        puVar70 = local_158;
                      }
                    /* try { // try from 00712048 to 00812267 has its CatchHandler @ 00710228 */
                      if (puVar70 == (uint *)0x0) break;
                      piVar65 = piVar51;
                      if (((ulong)local_160 & 1) != 0) {
                        piVar65 = local_150;
                      }
                      if (((undefined1 *)((long)piVar65 + (long)puVar70))[-1] != '\0') break;
                      puVar70 = (uint *)((long)puVar70 + -1);
                      if (bVar16) {
                        *(undefined1 *)((long)local_150 + (long)puVar70) = 0;
                        local_158 = puVar70;
                      }
                      else {
                        local_160 = (uint *)CONCAT71(local_160._1_7_,(char)((int)puVar70 << 1));
                        *(undefined1 *)((long)piVar51 + (long)puVar70) = 0;
                      }
                    }
                    if (((ulong)local_160 & 1) != 0) {
                      free(local_150);
                    }
                    uVar52 = uVar52 + (long)puVar75;
                    piVar65 = piVar51;
                  }
                    /* try { // try from 00711d10 to 00811d27 has its CatchHandler @ 00713d28 */
                  if ((uVar52 <= uVar48) && (3 < uVar48 - uVar52)) {
                    uVar38 = *(uint *)((long)param_2 + uVar52);
                    if (0x1000 < uVar38) goto LAB_00713dfc;
                    for (; uVar54 = uVar52 + 4, uVar38 != 0; uVar38 = uVar38 - 1) {
                      if ((uVar48 < uVar54) || (uVar48 - uVar54 < 4)) goto LAB_00713d84;
                      uVar57 = *(uint *)((long)param_2 + uVar54);
                      uVar54 = (ulong)uVar57;
                      if (0x1000 < uVar57) goto LAB_00713df4;
                      uVar52 = uVar52 + 8;
                    /* try { // try from 00711d5c to 00811d63 has its CatchHandler @ 00713e88 */
                      if ((uVar48 < uVar52) || (uVar48 - uVar52 < uVar54)) goto LAB_00713d84;
                      if (uVar57 < 0x17) {
                    /* try { // try from 00711d7c to 00811d83 has its CatchHandler @ 00713db4 */
                        local_118._1_7_ = (undefined7)(local_118 >> 8);
                        local_118 = CONCAT71(local_118._1_7_,(char)(uVar57 << 1));
                        piVar65 = piVar76;
                        if (uVar57 != 0) goto LAB_00711db0;
                      }
                      else {
                        uVar79 = (uVar54 | 0xf) + 1;
                    /* try { // try from 00711d98 to 00811da3 has its CatchHandler @ 00713d94 */
                        piVar65 = (int *)FUN_0086ab34(uVar79);
                        local_118 = uVar79 | 1;
                    /* try { // try from 00711da8 to 00811dbb has its CatchHandler @ 00713d90 */
                        local_110 = uVar54;
                        local_108 = piVar65;
LAB_00711db0:
                    /* try { // try from 00711dbc to 00811dc7 has its CatchHandler @ 00713d8c */
                        memmove(piVar65,(undefined1 *)((long)param_2 + uVar52),uVar54);
                      }
                      *(undefined1 *)((long)piVar65 + uVar54) = 0;
                      while( true ) {
                        bVar16 = (local_118 & 1) != 0;
                        uVar79 = local_118 >> 1 & 0x7f;
                        if (bVar16) {
                          uVar79 = local_110;
                        }
                        if (uVar79 == 0) break;
                        piVar65 = piVar76;
                        if ((local_118 & 1) != 0) {
                          piVar65 = local_108;
                        }
                        if (*(char *)((long)piVar65 + (uVar79 - 1)) != '\0') break;
                        uVar79 = uVar79 - 1;
                        if (bVar16) {
                          *(undefined1 *)((long)local_108 + uVar79) = 0;
                          local_110 = uVar79;
                        }
                        else {
                          local_118 = CONCAT71(local_118._1_7_,(char)((int)uVar79 << 1));
                          *(undefined1 *)((long)piVar76 + uVar79) = 0;
                        }
                      }
                      if ((local_118 & 1) != 0) {
                        free(local_108);
                      }
                      uVar52 = uVar52 + uVar54;
                    /* try { // try from 00711e3c to 00811e53 has its CatchHandler @ 00714108 */
                      if ((uVar48 < uVar52) || (uVar48 - uVar52 < 4)) goto LAB_00713d84;
                      piVar65 = piVar76;
                    }
                    /* try { // try from 00711e54 to 00811e5b has its CatchHandler @ 00713c70 */
                    /* try { // try from 00711e5c to 0081203f has its CatchHandler @ 00710228 */
                    if ((uVar54 <= uVar48) && (3 < uVar48 - uVar54)) {
                      if ((uVar52 + 8 == uVar48) &&
                         (piVar69 = (int *)((long)param_2 + uVar54), param_2 = piVar65,
                         *piVar69 == 0)) goto LAB_007120c0;
                      puVar24 = (undefined *)FUN_0071d8f4();
                      goto LAB_007144a4;
                    }
                  }
                }
              }
            }
          }
        }
        else {
          if (iVar19 != 0x133) {
                    /* try { // try from 00711258 to 0081125f has its CatchHandler @ 007141d0 */
            if (iVar19 == 0x253f2fc) {
              if (*(long *)(piVar42 + 4) != 0x18) {
                FUN_0071bb80();
                    /* catch(, ) { ... } // from try @ 007108d0 with catch @ 00713ea4 */
                if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                FUN_0070fc28();
LAB_00713eb8:
                    /* catch(, ) { ... } // from try @ 00710830 with catch @ 00713eb8 */
                puVar24 = (undefined *)FUN_0071f5d0();
                goto LAB_007144a4;
              }
              pfVar32 = *(float **)(piVar42 + 2);
                    /* try { // try from 007111c8 to 008111cf has its CatchHandler @ 007141ac */
                    /* try { // try from 007111d0 to 00811217 has its CatchHandler @ 00710228 */
                    /* try { // try from 00711218 to 0081121f has its CatchHandler @ 007141f0 */
              if (((((ABS(*pfVar32) == INFINITY) || (NAN(ABS(*pfVar32)))) ||
                   (ABS(pfVar32[1]) == INFINITY)) ||
                  ((NAN(ABS(pfVar32[1])) || (ABS(pfVar32[2]) == INFINITY)))) ||
                 (((NAN(ABS(pfVar32[2])) ||
                   ((ABS(pfVar32[3]) == INFINITY || (NAN(ABS(pfVar32[3])))))) ||
                  ((INFINITY <= ABS(pfVar32[4]) && (ABS(pfVar32[4]) == INFINITY)))))) {
                puVar24 = DAT_00988f30;
                if (((DAT_00988f38 & 1) != 0) ||
                   (iVar19 = FUN_008508d4(&DAT_00988f38), puVar24 = DAT_00988f30, iVar19 == 0))
                goto LAB_007144a4;
                FUN_007176d8();
                goto LAB_00714478;
              }
            }
            else {
              *(undefined1 *)(param_3 + 0x100) = 0;
              if (((DAT_00989310 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_00989310), iVar19 != 0))
              {
                FUN_0071ff64();
                if (DAT_0098a5d4 != '\0') {
                  DAT_0098a5d0 = DAT_0098a5d0 ^ 0x77;
                  DAT_0098a568 = DAT_0098a568 ^ 0x35558361b1535d77;
                  DAT_0098a570 = DAT_0098a570 ^ 0x35558361b1535d77;
                  DAT_0098a578 = DAT_0098a578 ^ 0x35558361b1535d77;
                  DAT_0098a580 = DAT_0098a580 ^ 0x35558361b1535d77;
                  DAT_0098a590 = DAT_0098a590 ^ 0x35558361b1535d77;
                  DAT_0098a5d1 = DAT_0098a5d1 ^ 0x5d;
                  DAT_0098a588 = DAT_0098a588 ^ 0x35558361b1535d77;
                  DAT_0098a5d2 = DAT_0098a5d2 ^ 0x53;
                  DAT_0098a5a0 = DAT_0098a5a0 ^ 0x35558361b1535d77;
                  DAT_0098a598 = DAT_0098a598 ^ 0x35558361b1535d77;
                  DAT_0098a5d3 = DAT_0098a5d3 ^ 0xb1;
                  DAT_0098a5d4 = '\0';
                  DAT_0098a5a8 = DAT_0098a5a8 ^ 0x35558361b1535d77;
                  DAT_0098a5b0 = DAT_0098a5b0 ^ 0x35558361b1535d77;
                  DAT_0098a5b8 = DAT_0098a5b8 ^ 0x35558361b1535d77;
                  DAT_0098a5c0 = DAT_0098a5c0 ^ 0x35558361b1535d77;
                  DAT_0098a5c8 = DAT_0098a5c8 ^ 0x35558361b1535d77;
                }
                DAT_00989308 = &DAT_0098a568;
                FUN_00850a04(&DAT_00989310);
                uVar52 = unaff_x22 & 0xffffffff;
              }
              thunk_FUN_00826214(param_3 + 0x108,DAT_00989308);
            }
joined_r0x007120d4:
            piVar42 = piVar42 + 8;
            if (piVar42 == piVar15) goto LAB_0071229c;
            goto LAB_00711238;
          }
          piVar65 = *(int **)(piVar42 + 4);
          if (piVar65 < &DAT_00000004) goto LAB_00713d84;
          piVar69 = *(int **)(piVar42 + 2);
          if (*piVar69 != 0x31) goto LAB_00713e8c;
          if (((ulong)piVar65 & 0xfffffffffffffffc) != 4) {
            if (piVar69[1] != 6) {
LAB_00713e28:
              puVar24 = (undefined *)FUN_0071f4f4();
              goto LAB_007144a4;
            }
            if ((((int *)0x7 < piVar65) && (((ulong)piVar65 & 0xfffffffffffffffc) != 8)) &&
               ((int *)0xf < piVar65)) {
              uVar38 = piVar69[2];
              if ((int *)(ulong)uVar38 <= piVar65 + -4) {
                FUN_0071b6fc(piVar69 + 4,(int *)(ulong)uVar38,param_3,0,0);
                uVar48 = (ulong)(uVar38 + 0xc);
                piVar1 = (int *)(uVar48 + 4);
                if ((piVar1 <= piVar65) && (3 < (ulong)((long)piVar65 - (long)piVar1))) {
                  if ((INFINITY <= ABS(*(float *)((long)piVar69 + (long)piVar1))) &&
                     (ABS(*(float *)((long)piVar69 + (long)piVar1)) == INFINITY)) {
LAB_00711318:
                    puVar24 = (undefined *)FUN_0071763c();
                    goto LAB_007144a4;
                  }
                  param_2 = (int *)(uVar48 + 8);
                  if ((param_2 <= piVar65) && (3 < (ulong)((long)piVar65 - (long)param_2))) {
                    if (*(int *)((long)piVar69 + (long)param_2) != 6) goto LAB_00713e28;
                    piVar1 = (int *)(uVar48 + 0xc);
                    if ((piVar1 <= piVar65) && (3 < (ulong)((long)piVar65 - (long)piVar1))) {
                      piVar2 = (int *)(uVar48 + 0x14);
                      if (piVar2 <= piVar65) {
                        uVar38 = *(uint *)((long)piVar69 + (long)piVar1);
                        if ((ulong)uVar38 <= (ulong)((long)piVar65 - (long)piVar2)) {
                          FUN_0071b6fc((undefined1 *)((long)piVar69 + (long)piVar2),(ulong)uVar38,
                                       param_3,0,0);
                          uVar52 = unaff_x22 & 0xffffffff;
                          if ((int *)((long)param_2 + (ulong)(uVar38 + 0xc)) != piVar65)
                          goto LAB_00713eb8;
                          goto joined_r0x007120d4;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_00713d84:
        puVar24 = (undefined *)FUN_00717324();
                    /* catch(, ) { ... } // from try @ 00712738 with catch @ 00713d88 */
        goto LAB_007144a4;
      }
      if (local_1a8 == (int *)0x0) goto LAB_00711134;
      goto LAB_007122a4;
    }
    if (*piVar31 == 6) {
      FUN_0071b6fc(*(undefined8 *)(piVar31 + 2),*(undefined8 *)(piVar31 + 4),param_3,1,0);
      local_270 = local_270 + 1;
    }
    goto LAB_00711134;
  }
  FUN_0071763c();
  goto LAB_00713f44;
LAB_0071229c:
  if (local_1a8 != (int *)0x0) {
LAB_007122a4:
                    /* try { // try from 007122a8 to 008122f3 has its CatchHandler @ 00714108 */
    free(local_1a8);
  }
LAB_00711134:
  piVar31 = piVar31 + 8;
  if (piVar31 == piVar39) goto LAB_007122b0;
  goto LAB_00711140;
LAB_007122b0:
  if ((uVar67 < 0xc) || ((uVar67 & 0xfffffffffffffffc) == 0xc)) goto LAB_00714228;
  if (local_270 != (*(int *)(lVar23 + 0xc) != 0)) goto LAB_0071420c;
  uVar67 = local_268;
  puVar70 = puVar25;
  uVar48 = local_2d0;
  if (local_190 != (int *)0x0) {
    free(local_190);
  }
LAB_00710fd4:
  iVar19 = (int)uVar52;
  pppppppuVar60 = pppppppuVar60 + 4;
  if (pppppppuVar60 == pppppppuVar62) goto LAB_00712310;
  goto LAB_00710fe0;
LAB_0071420c:
  FUN_0071bcc8();
                    /* catch(, ) { ... } // from try @ 007110a8 with catch @ 0071421c */
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_00714228:
  FUN_00717324();
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                    /* catch(, ) { ... } // from try @ 00713500 with catch @ 00714240 */
  FUN_0070fc28();
LAB_00714244:
  FUN_0071b5c4();
                    /* catch(, ) { ... } // from try @ 00711014 with catch @ 00714254 */
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_00714260:
  iVar19 = FUN_008508d4(&DAT_00989088);
  if (iVar19 != 0) {
    FUN_0071a3dc();
    if (DAT_0098a441 != '\0') {
                    /* catch(, ) { ... } // from try @ 00711040 with catch @ 0071429c */
      _DAT_0098a3f0 = _DAT_0098a3f0 ^ 0x859903559ba1215d;
      uRam000000000098a3f8 = uRam000000000098a3f8 ^ 0x859903559ba1215d;
      _DAT_0098a400 = _DAT_0098a400 ^ 0x859903559ba1215d;
      uRam000000000098a408 = uRam000000000098a408 ^ 0x859903559ba1215d;
      DAT_0098a441 = '\0';
      _DAT_0098a410 = _DAT_0098a410 ^ 0x859903559ba1215d;
      uRam000000000098a418 = uRam000000000098a418 ^ 0x859903559ba1215d;
      DAT_0098a440 = DAT_0098a440 ^ 0x5d;
      _DAT_0098a420 = _DAT_0098a420 ^ 0x859903559ba1215d;
      uRam000000000098a428 = uRam000000000098a428 ^ 0x859903559ba1215d;
      _DAT_0098a430 = _DAT_0098a430 ^ 0x859903559ba1215d;
      uRam000000000098a438 = uRam000000000098a438 ^ 0x859903559ba1215d;
    }
    DAT_00989080 = &DAT_0098a3f0;
    FUN_00850a04(&DAT_00989088);
  }
LAB_00710a3c:
  thunk_FUN_00826214(param_3 + 0x108,DAT_00989080);
  if (local_1c0 != piStack_1b8) {
    piVar51 = (int *)0x0;
    piVar49 = local_1c0;
    do {
      if ((*piVar49 == 3) && (bVar16 = piVar51 != (int *)0x0, piVar51 = piVar49, bVar16)) {
        FUN_007166fc();
        goto LAB_00714070;
      }
      piVar49 = piVar49 + 8;
    } while (piVar49 != piStack_1b8);
    if (piVar51 != (int *)0x0) {
      FUN_0070fe50(local_1d8,*(undefined8 *)(piVar51 + 2),*(undefined8 *)(piVar51 + 4));
      if (local_1d8[0] != (void *)0x0) {
        free(local_1d8[0]);
      }
                    /* try { // try from 00710ab4 to 00810afb has its CatchHandler @ 00714190 */
      *(long *)(param_3 + 0xf0) = *(long *)(param_3 + 0xf0) + *(long *)(param_2 + 4) * 4 + 0x10000;
      goto joined_r0x00710ac4;
    }
  }
  goto LAB_007141e0;
LAB_00712310:
  if (local_2c0 != lVar63) {
LAB_00714570:
    FUN_0071be0c();
                    /* try { // try from 00714574 to 00814793 has its CatchHandler @ 00710228 */
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
    FUN_0070fc28();
LAB_0071458c:
    iVar19 = FUN_008508d4(&DAT_00989238);
    if (iVar19 != 0) {
      FUN_0071e40c();
      FUN_0071e648(&DAT_00989a77);
      DAT_00989230 = &DAT_00989a77;
      FUN_00850a04(&DAT_00989238);
    }
LAB_00713b98:
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
    FUN_0070fc28(DAT_00989230);
LAB_00713bbc:
    puVar53 = &DAT_00989218;
    if (((DAT_00989220 & 1) == 0) && (iVar19 = FUN_008508d4(), iVar19 != 0)) {
      FUN_0071e150();
      if (DAT_0098a015 != '\0') {
        DAT_0098a015 = '\0';
        _DAT_00989fe0 = _DAT_00989fe0 ^ 0x29b373e58fe16903;
        uRam0000000000989fe8 = uRam0000000000989fe8 ^ 0x29b373e58fe16903;
        _DAT_00989ff0 = _DAT_00989ff0 ^ 0x29b373e58fe16903;
        uRam0000000000989ff8 = uRam0000000000989ff8 ^ 0x29b373e58fe16903;
        DAT_0098a014 = DAT_0098a014 ^ 0xe5;
        _DAT_0098a000 = _DAT_0098a000 ^ 0x29b373e58fe16903;
        uRam000000000098a008 = uRam000000000098a008 ^ 0x29b373e58fe16903;
        DAT_0098a010 = DAT_0098a010 ^ 0x8fe16903;
      }
      DAT_00989218 = &DAT_00989fe0;
LAB_00714640:
      FUN_00850a04(puVar53 + 1);
    }
LAB_00713bd0:
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
    FUN_0070fc28(*puVar53);
LAB_00713bf4:
                    /* try { // try from 00713bf4 to 00813bfb has its CatchHandler @ 00713c00 */
                    /* catch(, , ) { ... } // from try @ 00713bf4 with catch @ 00713c00 */
    if (((DAT_00988f20 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_00988f20), iVar19 != 0)) {
      FUN_007173c0();
      FUN_007175bc(&DAT_00989729);
      DAT_00988f18 = &DAT_00989729;
      FUN_00850a04(&DAT_00988f20);
    }
                    /* catch(, , ) { ... } // from try @ 00713b74 with catch @ 00713c0c */
                    /* catch(, , ) { ... } // from try @ 00713b7c with catch @ 00713c18 */
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
    FUN_0070fc28(DAT_00988f18);
LAB_00713c28:
                    /* try { // try from 00713c30 to 00813c33 has its CatchHandler @ 00714ee8 */
                    /* try { // try from 00713c34 to 00813cfb has its CatchHandler @ 00710228 */
    if (((DAT_00988f20 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_00988f20), iVar19 != 0)) {
      FUN_007173c0();
      FUN_007175bc(&DAT_00989729);
      DAT_00988f18 = &DAT_00989729;
      FUN_00850a04(&DAT_00988f20);
    }
                    /* catch(, ) { ... } // from try @ 00710bf8 with catch @ 00713c48
                       catch(, ) { ... } // from try @ 00713244 with catch @ 00713c48 */
                    /* catch(, ) { ... } // from try @ 0071313c with catch @ 00713c4c */
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
    FUN_0070fc28(DAT_00988f18);
LAB_00713c5c:
    if (((DAT_00988f20 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_00988f20), iVar19 != 0)) {
      FUN_007173c0();
      FUN_007175bc(&DAT_00989729);
      DAT_00988f18 = &DAT_00989729;
      FUN_00850a04(&DAT_00988f20);
    }
                    /* catch(, ) { ... } // from try @ 00711e54 with catch @ 00713c70 */
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                    /* catch(, , ) { ... } // from try @ 0071255c with catch @ 00713c8c
                       catch(, , ) { ... } // from try @ 007125d0 with catch @ 00713c8c */
    FUN_0070fc28(DAT_00988f18);
LAB_00713c90:
                    /* catch(, ) { ... } // from try @ 00713308 with catch @ 00713c90 */
                    /* catch(, ) { ... } // from try @ 007132f4 with catch @ 00713c94 */
    puVar24 = DAT_00988f18;
    if (((DAT_00988f20 & 1) == 0) &&
       (iVar19 = FUN_008508d4(&DAT_00988f20), puVar24 = DAT_00988f18, iVar19 != 0)) {
                    /* catch(, ) { ... } // from try @ 00712268 with catch @ 00713cb0 */
      FUN_007173c0();
                    /* catch(, , ) { ... } // from try @ 00712f04 with catch @ 00713cb4 */
      goto LAB_007144d0;
    }
    goto LAB_007144a4;
  }
                    /* try { // try from 00712320 to 00812327 has its CatchHandler @ 00713a44 */
  if (param_1[2] != 0) {
    lVar63 = 0;
                    /* try { // try from 0071233c to 00812343 has its CatchHandler @ 00714190 */
    do {
      if (uVar67 < lVar63 + 4U) goto LAB_00714170;
      if (uVar50 <= *(ushort *)((long)puVar70 + lVar63 + local_308 + uVar33 + uVar48 + 4))
      goto LAB_0071418c;
      lVar63 = lVar63 + 8;
    } while ((ulong)param_1[2] * 8 - lVar63 != 0);
  }
                    /* try { // try from 00712368 to 0081236f has its CatchHandler @ 00713a7c */
  if (local_178 != (undefined8 *******)0x0) {
    free(local_178);
  }
  local_140 = (undefined8 *******)0x0;
  local_138 = (int *)0x0;
                    /* try { // try from 00712388 to 008123b3 has its CatchHandler @ 00714190 */
  local_148 = &local_140;
  if (local_1c0 == piStack_1b8) goto LAB_007144f8;
  piVar51 = (int *)0x0;
  piVar49 = local_1c0;
  do {
                    /* try { // try from 007123b4 to 00812467 has its CatchHandler @ 00710228 */
    if ((*piVar49 == 3) && (bVar16 = piVar51 != (int *)0x0, piVar51 = piVar49, bVar16)) {
      FUN_007166fc();
      goto LAB_007123c4;
    }
    piVar49 = piVar49 + 8;
  } while (piVar49 != piStack_1b8);
  while (piVar51 == (int *)0x0) {
LAB_007144f8:
    FUN_00716838();
                    /* try { // try from 007144fc to 00814503 has its CatchHandler @ 00714f40 */
LAB_007123c4:
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
    FUN_0070fc28();
    piVar51 = extraout_x10_03;
  }
  FUN_0070fe50(&local_160,*(undefined8 *)(piVar51 + 2),*(undefined8 *)(piVar51 + 4));
  puVar75 = local_158;
  if (local_160 == local_158) {
LAB_00713afc:
    if (local_160 != (uint *)0x0) {
      free(local_160);
    }
                    /* catch(, , ) { ... } // from try @ 007124bc with catch @ 00713b20 */
    *(ulong *)(param_3 + 0xf0) =
         (ulong)param_1[2] * 0x20 + (ulong)param_1[1] * (ulong)(iVar19 * 0x10 + 0x80) +
         *(long *)(param_3 + 0xf0) + (*(long *)(param_1 + 6) - *(long *)(param_1 + 4)) * 2 + 0x10000
    ;
    FUN_006c7610(&local_148,local_140);
                    /* catch(, , , ) { ... } // from try @ 00712f50 with catch @ 00713b44 */
joined_r0x00710ac4:
    if (local_1c0 != (int *)0x0) {
      free(local_1c0);
    }
    if (*(long *)(lVar13 + 0x28) == local_b8) {
                    /* try { // try from 00710afc to 00810b47 has its CatchHandler @ 00710228 */
      return;
    }
    goto LAB_00714ca0;
  }
  plStack_288 = (long *)0xf0e0d0c0b0a0908;
  local_290 = (long *)0x706050403020100;
  puVar25 = local_160;
LAB_00712478:
  uVar38 = *puVar25;
  pppppppuVar35 = &local_140;
  pppppppuVar40 = local_140;
  while (pppppppuVar60 = pppppppuVar35, pppppppuVar40 != (undefined8 *******)0x0) {
    while (pppppppuVar35 = pppppppuVar40, *(uint *)((long)pppppppuVar35 + 0x1c) <= uVar38) {
      if (uVar38 <= *(uint *)((long)pppppppuVar35 + 0x1c)) {
        FUN_00719e64();
                    /* try { // try from 00713f88 to 00813f8f has its CatchHandler @ 00714048 */
        if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
        FUN_0070fc28();
        goto LAB_00713f90;
      }
      pppppppuVar40 = (undefined8 *******)pppppppuVar35[1];
      if ((undefined8 *******)pppppppuVar35[1] == (undefined8 *******)0x0) {
                    /* try { // try from 007124bc to 008124c7 has its CatchHandler @ 00713b20 */
        pppppppuVar60 = pppppppuVar35 + 1;
        goto LAB_007124c0;
      }
    }
    pppppppuVar40 = (undefined8 *******)*pppppppuVar35;
  }
LAB_007124c0:
  ppppppuVar41 = (undefined8 ******)FUN_0086ab34(0x20);
  *(uint *)((long)ppppppuVar41 + 0x1c) = uVar38;
  *ppppppuVar41 = (undefined8 *****)0x0;
  ppppppuVar41[1] = (undefined8 *****)0x0;
  ppppppuVar41[2] = pppppppuVar35;
                    /* try { // try from 007124d8 to 00812517 has its CatchHandler @ 00713efc */
  *pppppppuVar60 = ppppppuVar41;
  if ((undefined8 *******)*local_148 != (undefined8 *******)0x0) {
    ppppppuVar41 = *pppppppuVar60;
    local_148 = (undefined8 *******)*local_148;
  }
  FUN_003232f4(local_140,ppppppuVar41);
  local_138 = (int *)((long)local_138 + 1);
  uVar38 = *puVar25;
  if (0x253f2f7 < (int)uVar38) {
    if (uVar38 == 0x253f2f8) {
      uVar67 = *(ulong *)(puVar25 + 4);
      if (uVar67 < 4) goto LAB_00713f1c;
      puVar70 = *(uint **)(puVar25 + 2);
                    /* try { // try from 007126b0 to 008126bb has its CatchHandler @ 00713cc8 */
      uVar38 = *puVar70;
      uVar48 = (ulong)uVar38;
      if (0x1000 < uVar38) goto LAB_007143c8;
      uVar33 = 4;
      if (uVar38 != 0) {
        do {
                    /* try { // try from 007126d4 to 008126db has its CatchHandler @ 00713d64 */
          if ((uVar67 < uVar33) || (uVar67 - uVar33 < 0xc)) goto LAB_00713f1c;
          pfVar32 = (float *)((long)puVar70 + uVar33);
          if (((ABS(*pfVar32) == INFINITY) ||
              (((NAN(ABS(*pfVar32)) || (ABS(pfVar32[1]) == INFINITY)) || (NAN(ABS(pfVar32[1]))))))
             || ((ABS(pfVar32[2]) == INFINITY || (NAN(ABS(pfVar32[2])))))) goto LAB_00712b64;
          uVar52 = uVar33 + 0xc;
                    /* try { // try from 00712738 to 0081273f has its CatchHandler @ 00713d88 */
                    /* try { // try from 00712740 to 00812e9b has its CatchHandler @ 00710228 */
          if ((uVar67 < uVar52) || (uVar67 - uVar52 < 4)) goto LAB_00713f1c;
          uVar54 = uVar33 + 0x10;
          if ((uVar67 < uVar54) || (uVar67 - uVar54 < 4)) goto LAB_00713f1c;
          uVar38 = *(uint *)((long)puVar70 + uVar52);
          if (10 < uVar38) goto LAB_00713f90;
          uVar57 = *(uint *)((long)puVar70 + uVar54);
          uVar52 = (ulong)uVar57;
          if (uVar38 == 0) {
            if ((uVar57 != 0x4c) && (uVar57 != 0x50)) goto LAB_00713f90;
          }
          else if ((uVar38 == 2) ||
                  ((uVar38 == 5 || (*(ulong *)(&DAT_001a1420 + (ulong)uVar38 * 8) != uVar52))))
          goto LAB_00713f90;
          uVar54 = uVar33 + 0x14;
          if ((uVar67 < uVar54) || (uVar67 - uVar54 < uVar52)) goto LAB_00713f1c;
          if (uVar38 == 0) {
            if ((uVar57 < 4) || (uVar52 - 4 < 0x10)) goto LAB_00713f1c;
            fVar97 = ABS(*(float *)((long)puVar70 + uVar33 + 0x18));
            if ((fVar97 == INFINITY) ||
               ((((((NAN(fVar97) ||
                    (fVar97 = ABS(*(float *)((long)puVar70 + uVar33 + 0x1c)), fVar97 == INFINITY))
                   || (NAN(fVar97))) ||
                  ((fVar97 = ABS(*(float *)((long)puVar70 + uVar33 + 0x20)), fVar97 == INFINITY ||
                   (NAN(fVar97))))) ||
                 (fVar97 = ABS(*(float *)((long)puVar70 + uVar33 + 0x24)), fVar97 == INFINITY)) ||
                (NAN(fVar97))))) goto LAB_00712b64;
            if ((uVar57 < 0x19) || (uVar52 - 0x19 < 0x18)) goto LAB_00713f1c;
            pvVar30 = memchr((void *)((long)puVar70 + uVar33 + 0x2d),0,0x18);
            if (pvVar30 != (void *)0x0) {
              if ((uVar57 < 0x31) || (uVar52 - 0x31 < 0x18)) goto LAB_00713f1c;
              pvVar30 = memchr((void *)((long)puVar70 + uVar33 + 0x45),0,0x18);
              if (pvVar30 != (void *)0x0) goto LAB_007126c8;
            }
            FUN_00724118();
            goto LAB_00714110;
          }
LAB_007126c8:
          uVar48 = uVar48 - 1;
          uVar33 = uVar54 + uVar52;
        } while (uVar48 != 0);
      }
      uVar52 = unaff_x22 & 0xffffffff;
      if (uVar33 != uVar67) {
LAB_00714424:
        FUN_00724208();
        goto LAB_00714110;
      }
    }
    else {
      if (uVar38 != 0x253f2f9) {
                    /* try { // try from 0071255c to 0081256f has its CatchHandler @ 00713c8c */
        if (((uVar38 != 0x253f2fd) || (*(long *)(puVar25 + 4) != 4)) ||
           (**(int **)(puVar25 + 2) != 0)) goto LAB_00712670;
        goto LAB_00712468;
      }
      if (*(ulong *)(puVar25 + 4) < 4) goto LAB_00713f1c;
      uVar52 = unaff_x22 & 0xffffffff;
      uVar67 = 4;
      if (**(int **)(puVar25 + 2) != 0) {
        uVar67 = (ulong)param_1[1] * 4 + 4;
      }
      if (*(ulong *)(puVar25 + 4) != uVar67) {
        FUN_0071a1e8();
        if (*(long *)(lVar13 + 0x28) == local_b8) {
          FUN_0070fc28();
          goto LAB_007143ec;
        }
        goto LAB_00714ca0;
      }
    }
    goto LAB_00712468;
  }
  if (uVar38 != 0x116) {
    if (uVar38 != 0x50e) {
LAB_00712670:
      *(undefined1 *)(param_3 + 0x100) = 0;
                    /* try { // try from 00712680 to 0081268b has its CatchHandler @ 00713a98 */
      if (((DAT_00989508 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_00989508), iVar19 != 0)) {
        FUN_00724fa0();
        if (DAT_0098a644 != '\0') {
          DAT_0098a5d8 = DAT_0098a5d8 ^ 0x9d178d819b5ff149;
          DAT_0098a5e0 = DAT_0098a5e0 ^ 0x9d178d819b5ff149;
          DAT_0098a640 = DAT_0098a640 ^ 0x49;
          DAT_0098a5e8 = DAT_0098a5e8 ^ 0x9d178d819b5ff149;
          DAT_0098a5f0 = DAT_0098a5f0 ^ 0x9d178d819b5ff149;
          DAT_0098a600 = DAT_0098a600 ^ 0x9d178d819b5ff149;
          DAT_0098a5f8 = DAT_0098a5f8 ^ 0x9d178d819b5ff149;
          DAT_0098a641 = DAT_0098a641 ^ 0xf1;
          DAT_0098a644 = '\0';
          DAT_0098a608 = DAT_0098a608 ^ 0x9d178d819b5ff149;
          DAT_0098a610 = DAT_0098a610 ^ 0x9d178d819b5ff149;
          DAT_0098a618 = DAT_0098a618 ^ 0x9d178d819b5ff149;
          DAT_0098a642 = DAT_0098a642 ^ 0x5f;
          DAT_0098a620 = DAT_0098a620 ^ 0x9d178d819b5ff149;
          DAT_0098a628 = DAT_0098a628 ^ 0x9d178d819b5ff149;
          DAT_0098a630 = DAT_0098a630 ^ 0x9d178d819b5ff149;
          DAT_0098a643 = DAT_0098a643 ^ 0x9b;
          DAT_0098a638 = DAT_0098a638 ^ 0x9d178d819b5ff149;
        }
        DAT_00989500 = &DAT_0098a5d8;
        FUN_00850a04(&DAT_00989508);
        uVar52 = unaff_x22 & 0xffffffff;
      }
      thunk_FUN_00826214(param_3 + 0x108,DAT_00989500);
      goto LAB_00712468;
    }
                    /* try { // try from 00712578 to 00812593 has its CatchHandler @ 00713d20 */
    uVar67 = *(ulong *)(puVar25 + 4);
    if (uVar67 < 4) {
LAB_007143ec:
      FUN_00717324();
      if (*(long *)(lVar13 + 0x28) == local_b8) {
        FUN_0070fc28();
LAB_00714408:
        FUN_00717324();
                    /* try { // try from 0071441c to 0081442f has its CatchHandler @ 00714f08 */
        if (*(long *)(lVar13 + 0x28) == local_b8) {
          FUN_0070fc28();
          goto LAB_00714424;
        }
      }
    }
    else {
      if ((uVar67 & 0xfffffffffffffffc) == 4) goto LAB_00714408;
      if ((uVar67 < 8) || ((uVar67 & 0xfffffffffffffffc) == 8)) goto LAB_00714390;
      puVar70 = *(uint **)(puVar25 + 2);
      if (1 < *puVar70) goto LAB_007143ac;
      uVar38 = puVar70[1];
                    /* try { // try from 007125b4 to 008125bf has its CatchHandler @ 00713d24 */
      if ((0x1000 < uVar38) || (6000000 < puVar70[2])) goto LAB_007143ac;
                    /* try { // try from 007125d0 to 008125d7 has its CatchHandler @ 00713c8c */
      if (uVar38 == 0) {
        uVar33 = 0;
        uVar48 = 0xc;
      }
      else {
        uVar54 = 0;
        uVar33 = 0;
        uVar48 = 0xc;
        do {
                    /* try { // try from 00712600 to 0081260b has its CatchHandler @ 00713ab4 */
          if ((uVar67 < uVar48) || (uVar67 - uVar48 < 4)) {
LAB_00714018:
            FUN_00717324();
            if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
            FUN_0070fc28();
            goto LAB_00714034;
          }
          uVar79 = uVar48 + 4;
          if ((uVar67 < uVar79) || (uVar67 - uVar79 < 4)) goto LAB_00714018;
          if (uVar50 <= *(uint *)((long)puVar70 + uVar79)) goto LAB_007140e8;
          uVar79 = uVar48 + 8;
          if (uVar67 < uVar79) goto LAB_007140cc;
          uVar59 = (ulong)*(uint *)((long)puVar70 + uVar48);
          if (uVar67 - uVar79 < uVar59 * 4) goto LAB_007140cc;
          if (*(uint *)((long)puVar70 + uVar48) != 0) {
                    /* try { // try from 0071264c to 00812653 has its CatchHandler @ 00713efc */
            puVar22 = (uint *)((long)puVar70 + uVar79);
            uVar48 = uVar59;
            do {
              if (param_1[1] <= *puVar22) {
                FUN_0071a080();
                if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                FUN_0070fc28();
                goto LAB_00713e4c;
              }
              uVar48 = uVar48 - 1;
              puVar22 = puVar22 + 1;
            } while (uVar48 != 0);
          }
          uVar54 = uVar54 + 1;
          uVar48 = uVar59 * 4 + uVar79;
          uVar33 = uVar33 + uVar59;
        } while (uVar54 != uVar38);
      }
      if ((uVar48 == uVar67) && (uVar33 == puVar70[2])) goto LAB_00712468;
      FUN_0071a14c();
                    /* try { // try from 0071443c to 00814443 has its CatchHandler @ 00714f50 */
      if (*(long *)(lVar13 + 0x28) == local_b8) {
                    /* try { // try from 00714444 to 008144e7 has its CatchHandler @ 00710228 */
        FUN_0070fc28();
        goto LAB_00714448;
      }
    }
    goto LAB_00714ca0;
  }
  uVar67 = *(ulong *)(puVar25 + 4);
  if (((uVar67 == 0) || (uVar67 == 1)) || (uVar67 < 3)) {
LAB_00713f1c:
    FUN_00717324();
  }
  else {
    pbVar55 = *(byte **)(puVar25 + 2);
    bVar64 = *pbVar55;
    uVar48 = (ulong)bVar64;
    if (0xffffffbf < bVar64 - 0x41) {
      bVar10 = pbVar55[1];
      if (((uint)bVar10 < (uint)bVar64 || (uint)bVar10 == (uint)bVar64) && (pbVar55[2] < 5)) {
        if (bVar10 == 0) {
          uVar52 = 4;
          uVar33 = uVar67 - 4;
          if (uVar67 < 4) goto LAB_00713f1c;
        }
        else {
          uVar52 = uVar67;
          if (uVar67 < 5) {
            uVar52 = 4;
          }
          pbVar44 = pbVar55 + 4;
          lVar63 = uVar52 - 4;
          uVar52 = (ulong)bVar10;
          do {
            if (lVar63 == 0) goto LAB_00713f1c;
            if ((uint)bVar64 <= (uint)*pbVar44) goto LAB_007140a8;
            uVar52 = uVar52 - 1;
            pbVar44 = pbVar44 + 1;
            lVar63 = lVar63 + -1;
          } while (uVar52 != 0);
          uVar52 = (ulong)bVar10 + 4;
          uVar33 = uVar67 - uVar52;
          if (uVar67 < uVar52) goto LAB_00713f1c;
        }
        uVar54 = (ulong)param_1[1];
        if (uVar54 * 4 <= uVar33) {
          uVar33 = uVar54 * 4 + uVar52;
          if ((uVar33 <= uVar67) && (uVar79 = uVar54 * 0x10, uVar79 <= uVar67 - uVar33)) {
            if (param_1[1] != 0) {
              uVar59 = 0;
              do {
                if (uVar79 - uVar59 == 0) goto LAB_00713f1c;
                if ((INFINITY <= ABS(*(float *)(pbVar55 + uVar59 + uVar33))) &&
                   (ABS(*(float *)(pbVar55 + uVar59 + uVar33)) == INFINITY)) goto LAB_00712b64;
                uVar59 = uVar59 + 4;
              } while (uVar59 < uVar79);
              lVar63 = uVar52 + 1;
              uVar59 = 0;
              lVar23 = uVar52 + 2;
              local_128 = (undefined8 *******)0x0;
              local_120 = (void *)0x0;
              lVar72 = uVar52 + 3;
              local_130 = &local_128;
              local_118 = 0;
              local_110 = CONCAT71(local_110._1_7_,1);
              uVar61 = uVar54;
LAB_00712bc8:
              do {
                if (uVar59 == uVar54) {
                  FUN_00717324();
                    /* catch(, ) { ... } // from try @ 00713f30 with catch @ 007140c0 */
                  if (*(long *)(lVar13 + 0x28) == local_b8) {
                    /* try { // try from 007140c8 to 008140cb has its CatchHandler @ 00714ee8 */
                    FUN_0070fc28();
LAB_007140cc:
                    /* try { // try from 007140cc to 0081441b has its CatchHandler @ 00710228 */
                    FUN_00717324();
                    /* catch(, ) { ... } // from try @ 00710c38 with catch @ 007140dc */
                    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                    FUN_0070fc28();
LAB_007140e8:
                    FUN_00719f9c();
                    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                    FUN_0070fc28();
                    goto LAB_00714104;
                  }
                  goto LAB_00714ca0;
                }
                uVar34 = uVar59 * 0x10;
                fVar97 = *(float *)(pbVar55 + uVar34 + uVar33);
                bVar16 = false;
                bVar17 = false;
                bVar18 = false;
                if (0.0 <= fVar97) {
                  bVar16 = false;
                  bVar17 = false;
                  bVar18 = true;
                  if (!NAN(fVar97)) {
                    bVar16 = fVar97 < 1.01;
                    bVar17 = fVar97 == 1.01;
                    bVar18 = false;
                  }
                }
                if ((!bVar17 && bVar16 == bVar18) ||
                   ((lVar45 = uVar59 * 4, 0.0 < fVar97 && (bVar64 <= pbVar55[lVar45 + uVar52])))) {
LAB_00713f24:
                  FUN_00720c44();
                    /* try { // try from 00713f30 to 00813f3b has its CatchHandler @ 007140c0 */
                  if (*(long *)(lVar13 + 0x28) == local_b8) {
                    /* try { // try from 00713f3c to 00813f4b has its CatchHandler @ 007140a4 */
                    FUN_0070fc28();
LAB_00713f40:
                    FUN_007166fc();
                    goto LAB_00713f44;
                  }
                  goto LAB_00714ca0;
                }
                if ((fVar97 == 0.0) && (bVar64 <= pbVar55[lVar45 + uVar52])) {
                  pbVar55[lVar45 + uVar52] = 0;
                }
                fVar98 = *(float *)(pbVar55 + (uVar34 | 4) + uVar33);
                if (((fVar98 < 0.0) || (1.01 < fVar98)) ||
                   ((0.0 < fVar98 && (bVar64 <= pbVar55[lVar45 + lVar63])))) goto LAB_00713f24;
                if ((fVar98 == 0.0) && (bVar64 <= pbVar55[lVar45 + lVar63])) {
                  pbVar55[lVar45 + lVar63] = 0;
                }
                fVar101 = *(float *)(pbVar55 + (uVar34 | 8) + uVar33);
                if (((fVar101 < 0.0) || (1.01 < fVar101)) ||
                   ((0.0 < fVar101 && (bVar64 <= pbVar55[lVar45 + lVar23])))) goto LAB_00713f24;
                if ((fVar101 == 0.0) && (bVar64 <= pbVar55[lVar45 + lVar23])) {
                  pbVar55[lVar45 + lVar23] = 0;
                }
                fVar103 = *(float *)(pbVar55 + (uVar34 | 0xc) + uVar33);
                if (((fVar103 < 0.0) || (1.01 < fVar103)) ||
                   ((0.0 < fVar103 && (bVar64 <= pbVar55[lVar45 + lVar72])))) goto LAB_00713f24;
                if ((fVar103 == 0.0) && (bVar64 <= pbVar55[lVar45 + lVar72])) {
                  pbVar55[lVar45 + lVar72] = 0;
                }
                fVar103 = fVar97 + 0.0 + fVar98 + fVar101 + fVar103;
                if (fVar103 != 0.0) goto LAB_00712bac;
                if ((void *)0xfff < local_120) goto LAB_00714050;
                uVar38 = (uint)(uVar61 / 0x32);
                if ((uint)(uVar61 / 0x32) < 2) {
                  uVar38 = 1;
                }
                if (((void *)(ulong)uVar38 <= local_120) || (local_2a0 != uVar61 * 0xc))
                goto LAB_00714050;
                FUN_006ba5ec(&local_118,(long)local_120 * 0x280 + 0x280);
                pppppppuVar35 = local_128;
                pppppppuVar40 = &local_128;
                while (uVar38 = (uint)uVar59, pppppppuVar60 = pppppppuVar40,
                      pppppppuVar35 != (undefined8 *******)0x0) {
                  while (pppppppuVar40 = pppppppuVar35, *(uint *)(pppppppuVar40 + 4) <= uVar38) {
                    if (uVar38 <= *(uint *)(pppppppuVar40 + 4)) goto LAB_00712e90;
                    pppppppuVar35 = (undefined8 *******)pppppppuVar40[1];
                    if ((undefined8 *******)pppppppuVar40[1] == (undefined8 *******)0x0) {
                      pppppppuVar60 = pppppppuVar40 + 1;
                      goto LAB_00712dd8;
                    }
                  }
                  pppppppuVar35 = (undefined8 *******)*pppppppuVar40;
                }
LAB_00712dd8:
                ppppppuVar41 = (undefined8 ******)FUN_0086ab34(0x228);
                *ppppppuVar41 = (undefined8 *****)0x0;
                ppppppuVar41[1] = (undefined8 *****)0x0;
                *(uint *)(ppppppuVar41 + 4) = uVar38;
                ppppppuVar41[2] = pppppppuVar40;
                ppppppuVar41[0x22] = (undefined8 *****)0x0;
                ppppppuVar41[0x21] = (undefined8 *****)0x0;
                ppppppuVar41[0x24] = (undefined8 *****)0x0;
                ppppppuVar41[0x23] = (undefined8 *****)0x0;
                ppppppuVar41[8] = (undefined8 *****)0x0;
                ppppppuVar41[7] = (undefined8 *****)0x0;
                ppppppuVar41[10] = (undefined8 *****)0x0;
                ppppppuVar41[9] = (undefined8 *****)0x0;
                ppppppuVar41[0xc] = (undefined8 *****)0x0;
                ppppppuVar41[0xb] = (undefined8 *****)0x0;
                ppppppuVar41[0xe] = (undefined8 *****)0x0;
                ppppppuVar41[0xd] = (undefined8 *****)0x0;
                ppppppuVar41[0x10] = (undefined8 *****)0x0;
                ppppppuVar41[0xf] = (undefined8 *****)0x0;
                ppppppuVar41[0x12] = (undefined8 *****)0x0;
                ppppppuVar41[0x11] = (undefined8 *****)0x0;
                ppppppuVar41[0x14] = (undefined8 *****)0x0;
                ppppppuVar41[0x13] = (undefined8 *****)0x0;
                ppppppuVar41[0x16] = (undefined8 *****)0x0;
                ppppppuVar41[0x15] = (undefined8 *****)0x0;
                ppppppuVar41[0x18] = (undefined8 *****)0x0;
                ppppppuVar41[0x17] = (undefined8 *****)0x0;
                ppppppuVar41[0x1a] = (undefined8 *****)0x0;
                ppppppuVar41[0x19] = (undefined8 *****)0x0;
                ppppppuVar41[0x1c] = (undefined8 *****)0x0;
                ppppppuVar41[0x1b] = (undefined8 *****)0x0;
                ppppppuVar41[0x1e] = (undefined8 *****)0x0;
                ppppppuVar41[0x1d] = (undefined8 *****)0x0;
                ppppppuVar41[0x20] = (undefined8 *****)0x0;
                ppppppuVar41[0x1f] = (undefined8 *****)0x0;
                ppppppuVar41[6] = (undefined8 *****)0x0;
                ppppppuVar41[5] = (undefined8 *****)0x0;
                ppppppuVar41[0x26] = (undefined8 *****)0x0;
                ppppppuVar41[0x25] = (undefined8 *****)0x0;
                ppppppuVar41[0x28] = (undefined8 *****)0x0;
                ppppppuVar41[0x27] = (undefined8 *****)0x0;
                ppppppuVar41[0x2a] = (undefined8 *****)0x0;
                ppppppuVar41[0x29] = (undefined8 *****)0x0;
                ppppppuVar41[0x2c] = (undefined8 *****)0x0;
                ppppppuVar41[0x2b] = (undefined8 *****)0x0;
                ppppppuVar41[0x2e] = (undefined8 *****)0x0;
                ppppppuVar41[0x2d] = (undefined8 *****)0x0;
                ppppppuVar41[0x30] = (undefined8 *****)0x0;
                ppppppuVar41[0x2f] = (undefined8 *****)0x0;
                ppppppuVar41[0x32] = (undefined8 *****)0x0;
                ppppppuVar41[0x31] = (undefined8 *****)0x0;
                ppppppuVar41[0x34] = (undefined8 *****)0x0;
                ppppppuVar41[0x33] = (undefined8 *****)0x0;
                ppppppuVar41[0x36] = (undefined8 *****)0x0;
                ppppppuVar41[0x35] = (undefined8 *****)0x0;
                ppppppuVar41[0x38] = (undefined8 *****)0x0;
                ppppppuVar41[0x37] = (undefined8 *****)0x0;
                ppppppuVar41[0x3a] = (undefined8 *****)0x0;
                ppppppuVar41[0x39] = (undefined8 *****)0x0;
                ppppppuVar41[0x3c] = (undefined8 *****)0x0;
                ppppppuVar41[0x3b] = (undefined8 *****)0x0;
                ppppppuVar41[0x3e] = (undefined8 *****)0x0;
                ppppppuVar41[0x3d] = (undefined8 *****)0x0;
                ppppppuVar41[0x40] = (undefined8 *****)0x0;
                ppppppuVar41[0x3f] = (undefined8 *****)0x0;
                ppppppuVar41[0x42] = (undefined8 *****)0x0;
                ppppppuVar41[0x41] = (undefined8 *****)0x0;
                ppppppuVar41[0x44] = (undefined8 *****)0x0;
                ppppppuVar41[0x43] = (undefined8 *****)0x0;
                *pppppppuVar60 = ppppppuVar41;
                if ((undefined8 *******)*local_130 != (undefined8 *******)0x0) {
                  ppppppuVar41 = *pppppppuVar60;
                  local_130 = (undefined8 *******)*local_130;
                }
                FUN_003232f4(local_128,ppppppuVar41);
                uVar61 = (ulong)param_1[1];
                local_120 = (void *)((long)local_120 + 1);
LAB_00712e90:
                uVar59 = uVar59 + 1;
                    /* try { // try from 00712e9c to 00812ea3 has its CatchHandler @ 00713d20 */
              } while (uVar59 < uVar61);
              goto LAB_00712ea4;
            }
            local_118 = 0;
            local_128 = (undefined8 *******)0x0;
            local_120 = (void *)0x0;
            local_110 = CONCAT71(local_110._1_7_,1);
            local_130 = &local_128;
            goto LAB_0071358c;
          }
        }
        goto LAB_00713f1c;
      }
    }
LAB_0071436c:
    FUN_00720b0c();
  }
  goto LAB_00714110;
LAB_00713f90:
  FUN_0072407c();
  goto LAB_00714110;
LAB_00712b64:
  FUN_0071763c();
  goto LAB_00714110;
LAB_00712bac:
  uVar89 = *(undefined8 *)(pbVar55 + uVar34 + uVar33 + 8);
  uVar81 = *(undefined8 *)(pbVar55 + uVar34 + uVar33);
  *(ulong *)(pbVar55 + uVar34 + uVar33 + 8) =
       CONCAT44((float)((ulong)uVar89 >> 0x20) / fVar103,(float)uVar89 / fVar103);
  *(ulong *)(pbVar55 + uVar34 + uVar33) =
       CONCAT44((float)((ulong)uVar81 >> 0x20) / fVar103,(float)uVar81 / fVar103);
  uVar59 = uVar59 + 1;
  if (uVar61 <= uVar59) goto LAB_00712ea4;
  goto LAB_00712bc8;
LAB_00712ea4:
  if (local_120 != (void *)0x0) {
    uVar38 = param_1[2];
    if (uVar38 != 0) {
      uVar54 = 0;
LAB_00712ed8:
      if (uVar54 != uVar7) {
        uVar59 = uVar54 * 8;
        uVar57 = (uint)*(ushort *)(unaff_x20 + uVar59);
        local_100 = CONCAT44(local_100._4_4_,uVar57);
        if ((uVar59 | 2) <= local_268) {
                    /* try { // try from 00712f04 to 00812f0f has its CatchHandler @ 00713cb4 */
          uVar11 = *(ushort *)(unaff_x20 + (uVar59 | 2));
          local_100 = (ulong)CONCAT24(uVar11,uVar57);
          if ((uVar59 | 6) <= local_268) {
            uVar12 = *(ushort *)(unaff_x20 + (uVar59 | 6));
            lVar63 = 0;
            uVar58 = (uint)uVar12;
            uStack_f8 = CONCAT44(uStack_f8._4_4_,uVar58);
LAB_00712f38:
            uVar9 = *(uint *)((long)&local_100 + lVar63);
            pppppppuVar40 = local_128;
            pppppppuVar35 = &local_128;
            if (local_128 == (undefined8 *******)0x0) goto LAB_00712f2c;
            do {
              pppppppuVar62 = pppppppuVar35;
              pppppppuVar26 = pppppppuVar40;
              uVar8 = *(uint *)(pppppppuVar26 + 4);
                    /* try { // try from 00712f50 to 00812f5b has its CatchHandler @ 00713b44 */
              pppppppuVar60 = pppppppuVar26;
              if (uVar8 < uVar9) {
                pppppppuVar60 = pppppppuVar26 + 1;
              }
              pppppppuVar35 = pppppppuVar26;
              if (uVar8 < uVar9) {
                pppppppuVar35 = pppppppuVar62;
              }
              pppppppuVar40 = (undefined8 *******)*pppppppuVar60;
            } while ((undefined8 *******)*pppppppuVar60 != (undefined8 *******)0x0);
            if ((undefined8 ********)pppppppuVar35 == &local_128) goto LAB_00712f2c;
            if (uVar9 <= uVar8) {
              pppppppuVar62 = pppppppuVar26;
            }
            pppppppuVar40 = &local_128;
            if (*(uint *)(pppppppuVar62 + 4) <= uVar9) {
              pppppppuVar40 = pppppppuVar35;
            }
            if (&local_128 == (undefined8 ********)pppppppuVar40) goto LAB_00712f2c;
            uVar34 = (ulong)(uVar9 * 0xc);
                    /* try { // try from 00712fa8 to 0081313b has its CatchHandler @ 00710228 */
            uVar59 = uVar34 + 4;
            uVar61 = uVar34 + 8;
            if (3 < local_2a0 - uVar34 && uVar34 <= local_2a0) {
              lVar23 = 0;
              do {
                uVar9 = *(uint *)((long)&local_100 + lVar23);
                for (pppppppuVar35 = local_128; pppppppuVar35 != (undefined8 *******)0x0;
                    pppppppuVar35 = (undefined8 *******)*pppppppuVar35) {
                  if (*(uint *)(pppppppuVar35 + 4) <= uVar9) {
                    if (uVar9 <= *(uint *)(pppppppuVar35 + 4)) goto LAB_00713014;
                    pppppppuVar35 = pppppppuVar35 + 1;
                  }
                }
                uVar29 = (ulong)(uVar9 * 0xc);
                if (local_2a0 < uVar29 || local_2a0 - uVar29 < 4) {
LAB_00713dc0:
                    /* try { // try from 007147c8 to 008147cb has its CatchHandler @ 00714f2c */
                    /* try { // try from 007147cc to 00814837 has its CatchHandler @ 00710228 */
                  if (((DAT_00988f20 & 1) != 0) ||
                     (iVar19 = FUN_008508d4(&DAT_00988f20), iVar19 == 0)) goto LAB_00713dd0;
                  FUN_007173c0();
                  goto LAB_007147d8;
                }
                if (local_2a0 < uVar59 || local_2a0 - uVar59 < 4) goto LAB_00713d5c;
                uVar3 = uVar29 + 4;
                if (local_2a0 < uVar3 || local_2a0 - uVar3 < 4) goto LAB_00713dc0;
                if (local_2a0 < uVar61 || local_2a0 - uVar61 < 4) goto LAB_00713d5c;
                uVar4 = uVar29 + 8;
                if ((local_2a0 < uVar4) || (local_2a0 - uVar4 < 4)) goto LAB_00713dc0;
                uVar28 = (ulong)(uVar9 << 4);
                if (uVar79 < uVar28 || uVar79 - uVar28 == 0) {
LAB_00713d8c:
                    /* catch(, ) { ... } // from try @ 00711dbc with catch @ 00713d8c */
                    /* catch(, ) { ... } // from try @ 00711da8 with catch @ 00713d90 */
                    /* catch(, ) { ... } // from try @ 00711d98 with catch @ 00713d94 */
                    /* catch(, ) { ... } // from try @ 0071090c with catch @ 00713d98 */
                    /* try { // try from 00714794 to 0081479b has its CatchHandler @ 00714f30 */
                  if (((DAT_00988f20 & 1) == 0) &&
                     (iVar19 = FUN_008508d4(&DAT_00988f20), iVar19 != 0)) {
                    FUN_007173c0();
                    FUN_007175bc(&DAT_00989729);
                    DAT_00988f18 = &DAT_00989729;
                    FUN_00850a04(&DAT_00988f20);
                  }
                    /* catch(, ) { ... } // from try @ 00711d7c with catch @ 00713db4 */
                  if (*(long *)(lVar13 + 0x28) == local_b8) {
                    FUN_0070fc28(DAT_00988f18);
                    goto LAB_00713dc0;
                  }
                  goto LAB_00714ca0;
                }
                uVar27 = (ulong)(uVar9 << 2);
                dVar80 = (double)*(float *)(local_228 + uVar34) -
                         (double)*(float *)(local_228 + uVar29);
                dVar102 = (double)*(float *)(local_228 + uVar59) -
                          (double)*(float *)(local_228 + uVar3);
                dVar99 = (double)*(float *)(local_228 + uVar61) -
                         (double)*(float *)(local_228 + uVar4);
                dVar80 = dVar80 * dVar80 + 0.0 + dVar102 * dVar102 + dVar99 * dVar99;
                if (dVar80 <= 1e-12) {
                  dVar80 = 1e-12;
                }
                dVar80 = 1.0 / dVar80;
                if (0.0 < *(float *)(pbVar55 + uVar28 + uVar33)) {
                  pppppppuVar40[(ulong)pbVar55[uVar27 + uVar52] + 5] =
                       (undefined8 ******)
                       ((double)pppppppuVar40[(ulong)pbVar55[uVar27 + uVar52] + 5] +
                       (double)*(float *)(pbVar55 + uVar28 + uVar33) * dVar80);
                }
                uVar29 = uVar28 | 4;
                if (uVar79 < uVar29 || uVar79 - uVar29 == 0) goto LAB_00713d8c;
                if (0.0 < *(float *)(pbVar55 + uVar29 + uVar33)) {
                    /* try { // try from 0071313c to 00813143 has its CatchHandler @ 00713c4c */
                    /* try { // try from 00713144 to 00813243 has its CatchHandler @ 00710228 */
                  pppppppuVar40[(ulong)pbVar55[(uVar27 | 1) + uVar52] + 5] =
                       (undefined8 ******)
                       ((double)pppppppuVar40[(ulong)pbVar55[(uVar27 | 1) + uVar52] + 5] +
                       (double)*(float *)(pbVar55 + uVar29 + uVar33) * dVar80);
                }
                uVar29 = uVar28 | 8;
                if (uVar79 < uVar29 || uVar79 - uVar29 == 0) goto LAB_00713d8c;
                if (0.0 < *(float *)(pbVar55 + uVar29 + uVar33)) {
                  pppppppuVar40[(ulong)pbVar55[(uVar27 | 2) + uVar52] + 5] =
                       (undefined8 ******)
                       ((double)pppppppuVar40[(ulong)pbVar55[(uVar27 | 2) + uVar52] + 5] +
                       (double)*(float *)(pbVar55 + uVar29 + uVar33) * dVar80);
                }
                uVar28 = uVar28 | 0xc;
                if (uVar79 < uVar28 || uVar79 - uVar28 == 0) goto LAB_00713d8c;
                if (0.0 < *(float *)(pbVar55 + uVar28 + uVar33)) {
                  pppppppuVar40[(ulong)pbVar55[(uVar27 | 3) + uVar52] + 5] =
                       (undefined8 ******)
                       ((double)pppppppuVar40[(ulong)pbVar55[(uVar27 | 3) + uVar52] + 5] +
                       (double)*(float *)(pbVar55 + uVar28 + uVar33) * dVar80);
                }
LAB_00713014:
                lVar23 = lVar23 + 4;
              } while (lVar23 != 0xc);
              goto LAB_00712f2c;
            }
            pppppppuVar35 = local_128;
            if (local_128 != (undefined8 *******)0x0) {
              do {
                if (*(uint *)(pppppppuVar35 + 4) <= uVar57) {
                  pppppppuVar40 = local_128;
                  if (uVar57 <= *(uint *)(pppppppuVar35 + 4)) goto LAB_007131cc;
                  pppppppuVar35 = pppppppuVar35 + 1;
                }
                pppppppuVar35 = (undefined8 *******)*pppppppuVar35;
                if (pppppppuVar35 == (undefined8 *******)0x0) break;
              } while( true );
            }
LAB_00713d5c:
                    /* catch(, , ) { ... } // from try @ 007126d4 with catch @ 00713d64 */
                    /* catch(, ) { ... } // from try @ 00710cf8 with catch @ 00713d68 */
            if (((DAT_00988f20 & 1) == 0) && (iVar19 = FUN_008508d4(&DAT_00988f20), iVar19 != 0)) {
                    /* catch(, ) { ... } // from try @ 00710c30 with catch @ 00713d7c */
              FUN_007173c0();
LAB_007147d8:
              FUN_007175bc(&DAT_00989729);
              DAT_00988f18 = &DAT_00989729;
              FUN_00850a04(&DAT_00988f20);
            }
LAB_00713dd0:
                    /* catch(, ) { ... } // from try @ 00712040 with catch @ 00713dd8 */
            if (*(long *)(lVar13 + 0x28) == local_b8) {
              FUN_0070fc28(DAT_00988f18);
LAB_00713df4:
              puVar24 = (undefined *)FUN_0071e05c();
              goto LAB_007144a4;
            }
            goto LAB_00714ca0;
          }
        }
      }
      goto LAB_0071408c;
    }
LAB_0071320c:
    if ((undefined8 ********)local_130 != &local_128) {
      uVar54 = uVar48 & 0x60;
                    /* try { // try from 00713244 to 0081325b has its CatchHandler @ 00713c48 */
      lVar63 = 0;
      if (bVar64 != 0) {
        lVar63 = LZCOUNT(uVar48) * -2 + 0x7e;
      }
      uVar59 = uVar48;
                    /* try { // try from 0071325c to 00813263 has its CatchHandler @ 00713a4c */
      if (3 < uVar48) {
        uVar59 = 4;
      }
                    /* try { // try from 00713264 to 0081329b has its CatchHandler @ 00710228 */
      pppppppuVar35 = local_130;
      do {
        pppppppuVar40 = pppppppuVar35 + 4;
        uStack_f8 = 0;
        local_100 = 0;
        uStack_e8 = 0;
        local_f0 = (long *)0x0;
        uStack_d8 = 0;
        local_e0 = 0;
        uStack_c8 = 0;
        uStack_d0 = 0;
                    /* try { // try from 0071329c to 008132a3 has its CatchHandler @ 00714108 */
        local_178 = pppppppuVar40;
        if (bVar64 == 0) {
                    /* catch(, ) { ... } // from try @ 007115fc with catch @ 00714150 */
          FUN_0072184c(&local_100,&local_100,&local_178,0,1);
LAB_00714154:
          FUN_00720e14();
                    /* catch(, ) { ... } // from try @ 00710e68 with catch @ 00714164 */
          if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
          FUN_0070fc28();
          goto LAB_00714170;
        }
        if (bVar64 < 8) {
          uVar61 = 0;
LAB_0071333c:
          do {
            *(char *)((long)&local_100 + uVar61) = (char)uVar61;
            uVar61 = uVar61 + 1;
joined_r0x00713338:
          } while (uVar61 != uVar48);
        }
        else {
          uVar61 = uVar54;
          pplVar46 = &local_f0;
          plVar77 = local_290;
          plVar20 = plStack_288;
          if (bVar64 < 0x20) {
            uVar61 = 0;
LAB_00713308:
                    /* try { // try from 00713308 to 0081330b has its CatchHandler @ 00713c90 */
            uVar37 = (undefined1)uVar61;
                    /* try { // try from 00713314 to 0081331b has its CatchHandler @ 00714108 */
            lVar23 = uVar61 - (uVar48 & 0x78);
            uVar34 = CONCAT17(uVar37,CONCAT16(uVar37,CONCAT15(uVar37,CONCAT14(uVar37,CONCAT13(uVar37
                                                  ,CONCAT12(uVar37,CONCAT11(uVar37,uVar37))))))) |
                     0x706050403020100;
            puVar78 = (ulong *)((long)&local_100 + uVar61);
            do {
              *puVar78 = uVar34;
              uVar34 = CONCAT17((char)(uVar34 >> 0x38) + '\b',
                                CONCAT16((char)(uVar34 >> 0x30) + '\b',
                                         CONCAT15((char)(uVar34 >> 0x28) + '\b',
                                                  CONCAT14((char)(uVar34 >> 0x20) + '\b',
                                                           CONCAT13((char)(uVar34 >> 0x18) + '\b',
                                                                    CONCAT12((char)(uVar34 >> 0x10)
                                                                             + '\b',CONCAT11((char)(
                                                  uVar34 >> 8) + '\b',(char)uVar34 + '\b')))))));
              lVar23 = lVar23 + 8;
              puVar78 = puVar78 + 1;
              uVar61 = uVar48 & 0x78;
              if (lVar23 == 0) goto joined_r0x00713338;
            } while( true );
          }
          do {
            cVar82 = (char)((ulong)plVar77 >> 8);
            cVar83 = (char)((ulong)plVar77 >> 0x10);
            cVar84 = (char)((ulong)plVar77 >> 0x18);
            cVar85 = (char)((ulong)plVar77 >> 0x20);
            cVar86 = (char)((ulong)plVar77 >> 0x28);
            cVar87 = (char)((ulong)plVar77 >> 0x30);
            cVar88 = (char)((ulong)plVar77 >> 0x38);
            cVar90 = (char)((ulong)plVar20 >> 8);
            cVar91 = (char)((ulong)plVar20 >> 0x10);
            cVar92 = (char)((ulong)plVar20 >> 0x18);
            cVar93 = (char)((ulong)plVar20 >> 0x20);
            cVar94 = (char)((ulong)plVar20 >> 0x28);
            cVar95 = (char)((ulong)plVar20 >> 0x30);
            cVar96 = (char)((ulong)plVar20 >> 0x38);
            uVar61 = uVar61 - 0x20;
            pplVar46[-1] = plVar20;
            pplVar46[-2] = plVar77;
            pplVar46[1] = (long *)CONCAT17(cVar96 + '\x10',
                                           CONCAT16(cVar95 + '\x10',
                                                    CONCAT15(cVar94 + '\x10',
                                                             CONCAT14(cVar93 + '\x10',
                                                                      CONCAT13(cVar92 + '\x10',
                                                                               CONCAT12(cVar91 + 
                                                  '\x10',CONCAT11(cVar90 + '\x10',
                                                                  (char)plVar20 + '\x10')))))));
            *pplVar46 = (long *)CONCAT17(cVar88 + '\x10',
                                         CONCAT16(cVar87 + '\x10',
                                                  CONCAT15(cVar86 + '\x10',
                                                           CONCAT14(cVar85 + '\x10',
                                                                    CONCAT13(cVar84 + '\x10',
                                                                             CONCAT12(cVar83 + 
                                                  '\x10',CONCAT11(cVar82 + '\x10',
                                                                  (char)plVar77 + '\x10')))))));
            pplVar46 = pplVar46 + 4;
            plVar77 = (long *)CONCAT17(cVar88 + ' ',
                                       CONCAT16(cVar87 + ' ',
                                                CONCAT15(cVar86 + ' ',
                                                         CONCAT14(cVar85 + ' ',
                                                                  CONCAT13(cVar84 + ' ',
                                                                           CONCAT12(cVar83 + ' ',
                                                                                    CONCAT11(cVar82 
                                                  + ' ',(char)plVar77 + ' ')))))));
            plVar20 = (long *)CONCAT17(cVar96 + ' ',
                                       CONCAT16(cVar95 + ' ',
                                                CONCAT15(cVar94 + ' ',
                                                         CONCAT14(cVar93 + ' ',
                                                                  CONCAT13(cVar92 + ' ',
                                                                           CONCAT12(cVar91 + ' ',
                                                                                    CONCAT11(cVar90 
                                                  + ' ',(char)plVar20 + ' ')))))));
          } while (uVar61 != 0);
                    /* try { // try from 007132f4 to 008132fb has its CatchHandler @ 00713c94 */
          if (uVar54 != uVar48) {
            uVar61 = uVar54;
            if ((bVar64 & 0x18) != 0) goto LAB_00713308;
            goto LAB_0071333c;
          }
        }
        FUN_0072184c(&local_100,(long)&local_100 + uVar48,&local_178,lVar63,1);
        dVar80 = 0.0;
        uVar61 = 0;
                    /* try { // try from 00713370 to 0081337b has its CatchHandler @ 0071411c */
        do {
          pbVar44 = (byte *)((long)&local_100 + uVar61);
          uVar61 = uVar61 + 1;
                    /* try { // try from 00713380 to 0081339b has its CatchHandler @ 00713ac8 */
          dVar80 = dVar80 + (double)pppppppuVar35[(ulong)*pbVar44 + 5];
        } while (uVar59 != uVar61);
                    /* try { // try from 0071339c to 00813427 has its CatchHandler @ 00710228 */
        if ((0x7fffffffffffffff < (ulong)dVar80 ||
            0x3fe < (long)ABS(dVar80) + 0xfff0000000000000U >> 0x35) &&
            0xffffffffffffe < (long)dVar80 - 1U) goto LAB_00714154;
        fVar97 = 0.0;
        if (bVar64 == 0) {
          fVar98 = 0.0;
LAB_007133f8:
          cVar82 = '\0';
          bVar47 = 0;
        }
        else {
          fVar98 = (float)((double)pppppppuVar35[(local_100 & 0xff) + 5] / dVar80);
          if (fVar98 <= 0.0) goto LAB_007133f8;
          cVar82 = '\x01';
          bVar47 = (byte)local_100;
        }
        pbVar55[(uint)(*(int *)pppppppuVar40 << 2) + uVar52] = bVar47;
        *(float *)(pbVar55 + (uint)(*(int *)pppppppuVar40 << 4) + uVar33) = fVar98;
        if (bVar64 < 2) {
LAB_00713440:
          cVar83 = '\0';
          bVar47 = 0;
        }
        else {
                    /* try { // try from 00713428 to 00813433 has its CatchHandler @ 00713ac8 */
          fVar97 = (float)((double)pppppppuVar35[(ulong)local_100._1_1_ + 5] / dVar80);
                    /* try { // try from 00713434 to 008134ff has its CatchHandler @ 00710228 */
          if (fVar97 <= 0.0) goto LAB_00713440;
          cVar83 = '\x01';
          bVar47 = local_100._1_1_;
        }
        fVar98 = 0.0;
        pbVar55[(uint)(*(int *)pppppppuVar40 << 2) + uVar52 + 1] = bVar47;
        *(float *)(pbVar55 + (ulong)(uint)(*(int *)pppppppuVar40 << 4) + uVar33 + 4) = fVar97;
        if (bVar64 < 3) {
          fVar97 = 0.0;
LAB_007134a8:
          cVar84 = '\0';
          bVar47 = 0;
        }
        else {
          fVar97 = (float)((double)pppppppuVar35[(ulong)local_100._2_1_ + 5] / dVar80);
          if (fVar97 <= 0.0) goto LAB_007134a8;
          cVar84 = '\x01';
          bVar47 = local_100._2_1_;
        }
        pbVar55[(uint)(*(int *)pppppppuVar40 << 2) + uVar52 + 2] = bVar47;
        *(float *)(pbVar55 + (ulong)(uint)(*(int *)pppppppuVar40 << 4) + uVar33 + 8) = fVar97;
        if (bVar64 < 4) {
LAB_00713500:
                    /* try { // try from 00713500 to 0081350f has its CatchHandler @ 00714240 */
          cVar85 = '\0';
          bVar47 = 0;
        }
        else {
          fVar98 = (float)((double)pppppppuVar35[(ulong)local_100._3_1_ + 5] / dVar80);
          if (fVar98 <= 0.0) goto LAB_00713500;
          cVar85 = '\x01';
          bVar47 = local_100._3_1_;
        }
        bVar6 = cVar83 + cVar82 + cVar84 + cVar85;
        pbVar55[(uint)(*(int *)(pppppppuVar35 + 4) << 2) + uVar52 + 3] = bVar47;
                    /* try { // try from 0071352c to 0081353b has its CatchHandler @ 007141c4 */
        *(float *)(pbVar55 + (ulong)(uint)(*(int *)(pppppppuVar35 + 4) << 4) + uVar33 + 0xc) =
             fVar98;
        if (bVar6 <= pbVar55[2]) {
          bVar6 = pbVar55[2];
        }
        pbVar55[2] = bVar6;
        pppppppuVar40 = (undefined8 *******)pppppppuVar35[1];
        pppppppuVar60 = pppppppuVar35;
        if ((undefined8 *******)pppppppuVar35[1] == (undefined8 *******)0x0) {
          do {
            pppppppuVar35 = (undefined8 *******)pppppppuVar60[2];
            bVar16 = (undefined8 *******)*pppppppuVar35 != pppppppuVar60;
            pppppppuVar60 = pppppppuVar35;
          } while (bVar16);
        }
        else {
          do {
            pppppppuVar35 = pppppppuVar40;
                    /* try { // try from 00713554 to 00813563 has its CatchHandler @ 00714184 */
            pppppppuVar40 = (undefined8 *******)*pppppppuVar35;
          } while ((undefined8 *******)*pppppppuVar35 != (undefined8 *******)0x0);
        }
      } while ((undefined8 ********)pppppppuVar35 != &local_128);
    }
                    /* try { // try from 0071357c to 00813587 has its CatchHandler @ 007139cc */
    *(long *)(param_3 + 0xf8) = *(long *)(param_3 + 0xf8) + (long)local_120;
  }
LAB_0071358c:
  pfVar71 = *(float **)(param_1 + 8);
  pfVar68 = *(float **)(param_1 + 4);
  uVar52 = (long)pfVar71 - (long)pfVar68 >> 2;
  pfVar32 = pfVar68;
  if (uVar52 <= uVar48 * 0x10 && uVar48 * 0x10 - uVar52 != 0) {
    pfVar71 = *(float **)(param_1 + 6);
                    /* try { // try from 007135b0 to 008135b3 has its CatchHandler @ 007139ac */
    lVar23 = FUN_0086ab34(uVar48 << 6);
    lVar63 = (long)pfVar71 - (long)pfVar68;
    pfVar36 = (float *)(lVar23 + lVar63);
    pfVar32 = pfVar36;
    if (lVar63 != 0) {
      if ((0x1b < lVar63 - 4U) && (0x1f < (ulong)((long)pfVar68 - lVar23))) {
        uVar52 = (lVar63 - 4U >> 2) + 1;
        uVar59 = uVar52 & 0x7ffffffffffffff8;
        pfVar32 = pfVar36 + -uVar59;
        puVar53 = (undefined8 *)(lVar23 + lVar63 + -0x10);
        pfVar56 = pfVar71 + -4;
        uVar54 = uVar59;
        do {
          pfVar73 = pfVar56 + -2;
          uVar100 = *(undefined8 *)(pfVar56 + -4);
          uVar89 = *(undefined8 *)(pfVar56 + 2);
          uVar81 = *(undefined8 *)pfVar56;
                    /* try { // try from 00713610 to 00813613 has its CatchHandler @ 00713994 */
          uVar54 = uVar54 - 8;
          pfVar56 = pfVar56 + -8;
          puVar53[-1] = *(undefined8 *)pfVar73;
          puVar53[-2] = uVar100;
          puVar53[1] = uVar89;
          *puVar53 = uVar81;
          puVar53 = puVar53 + -4;
        } while (uVar54 != 0);
        pfVar71 = pfVar71 + -uVar59;
        if (uVar52 == uVar59) goto LAB_00713650;
      }
      do {
        pfVar71 = pfVar71 + -1;
        pfVar32 = pfVar32 + -1;
        *pfVar32 = *pfVar71;
      } while (pfVar71 != pfVar68);
    }
LAB_00713650:
    pfVar71 = (float *)(lVar23 + uVar48 * 0x40);
    *(float **)(param_1 + 4) = pfVar32;
    *(float **)(param_1 + 6) = pfVar36;
    *(float **)(param_1 + 8) = pfVar71;
    if (pfVar68 != (float *)0x0) {
      free(pfVar68);
    }
  }
  uVar33 = uVar33 + uVar79;
  if (bVar64 != 0) {
    uVar52 = 0;
    do {
      uVar54 = uVar33 + 4;
      if (bVar10 != 0) {
        uVar54 = uVar33;
      }
      if ((uVar67 < uVar54) || (uVar67 - uVar54 < 0x40)) goto LAB_00714104;
      pfVar68 = (float *)(pbVar55 + uVar54);
                    /* try { // try from 007136e8 to 008136eb has its CatchHandler @ 0071397c */
                    /* try { // try from 00713774 to 00813777 has its CatchHandler @ 00713964 */
                    /* try { // try from 007137f8 to 008137fb has its CatchHandler @ 0071394c */
      if ((((((ABS(*pfVar68) == INFINITY) || (NAN(ABS(*pfVar68)))) || (ABS(pfVar68[1]) == INFINITY))
           || ((NAN(ABS(pfVar68[1])) || (ABS(pfVar68[2]) == INFINITY)))) ||
          ((((NAN(ABS(pfVar68[2])) || ((ABS(pfVar68[3]) == INFINITY || (NAN(ABS(pfVar68[3])))))) ||
            (ABS(pfVar68[4]) == INFINITY)) ||
           (((((NAN(ABS(pfVar68[4])) || (ABS(pfVar68[5]) == INFINITY)) || (NAN(ABS(pfVar68[5])))) ||
             (((ABS(pfVar68[6]) == INFINITY || (NAN(ABS(pfVar68[6])))) ||
              ((ABS(pfVar68[7]) == INFINITY ||
               ((NAN(ABS(pfVar68[7])) || (ABS(pfVar68[8]) == INFINITY)))))))) ||
            (NAN(ABS(pfVar68[8])))))))) ||
         (((((ABS(pfVar68[9]) == INFINITY || (NAN(ABS(pfVar68[9])))) ||
            (ABS(pfVar68[10]) == INFINITY)) ||
           (((NAN(ABS(pfVar68[10])) || (ABS(pfVar68[0xb]) == INFINITY)) ||
            ((NAN(ABS(pfVar68[0xb])) ||
             ((ABS(pfVar68[0xc]) == INFINITY || (NAN(ABS(pfVar68[0xc])))))))))) ||
          ((ABS(pfVar68[0xd]) == INFINITY ||
           ((((NAN(ABS(pfVar68[0xd])) || (ABS(pfVar68[0xe]) == INFINITY)) ||
             (NAN(ABS(pfVar68[0xe])))) ||
            ((ABS(pfVar68[0xf]) == INFINITY || (NAN(ABS(pfVar68[0xf])))))))))))) goto LAB_00713e4c;
      lVar63 = 0;
      pfVar56 = pfVar32;
      pfVar36 = *(float **)(param_1 + 6);
      do {
        while (fVar97 = pfVar68[lVar63], pfVar71 <= pfVar36) {
          lVar23 = (long)pfVar36 - (long)pfVar56;
          lVar72 = lVar23 >> 2;
          uVar33 = lVar72 + 1;
          if (uVar33 >> 0x3e != 0) goto LAB_00713e6c;
          uVar79 = (long)pfVar71 - (long)pfVar56 >> 1;
          if (uVar79 <= uVar33) {
            uVar79 = uVar33;
          }
                    /* try { // try from 007138a8 to 008138ab has its CatchHandler @ 00713934 */
                    /* try { // try from 007138ac to 00813b73 has its CatchHandler @ 00710228 */
          if (0x7ffffffffffffffb < (ulong)((long)pfVar71 - (long)pfVar56)) {
            uVar79 = 0x3fffffffffffffff;
          }
          if (uVar79 == 0) {
            lVar45 = 0;
            pfVar32 = (float *)(lVar72 * 4);
            lVar72 = (long)pfVar36 - (long)pfVar56;
            pfVar73 = pfVar32 + 1;
            *pfVar32 = fVar97;
                    /* catch(, ) { ... } // from try @ 007137f8 with catch @ 0071394c */
            if (lVar72 != 0) goto LAB_007138e0;
LAB_00713950:
            pfVar71 = (float *)(lVar45 + uVar79 * 4);
            *(float **)(param_1 + 4) = pfVar32;
            *(float **)(param_1 + 6) = pfVar73;
            *(float **)(param_1 + 8) = pfVar71;
          }
          else {
            if (uVar79 >> 0x3e != 0) {
                    /* catch(, ) { ... } // from try @ 007108b0 with catch @ 00713ed4 */
              if (*(long *)(lVar13 + 0x28) == local_b8) {
                    /* WARNING: Subroutine does not return */
                FUN_002e1818();
              }
              goto LAB_00714ca0;
            }
            lVar45 = FUN_0086ab34(uVar79 << 2);
            pfVar32 = (float *)(lVar45 + lVar72 * 4);
            lVar72 = (long)pfVar36 - (long)pfVar56;
            pfVar73 = pfVar32 + 1;
            *pfVar32 = fVar97;
            if (lVar72 == 0) goto LAB_00713950;
LAB_007138e0:
            if (lVar72 - 4U < 0xac) {
LAB_007138f4:
              do {
                pfVar36 = pfVar36 + -1;
                pfVar32 = pfVar32 + -1;
                *pfVar32 = *pfVar36;
              } while (pfVar36 != pfVar56);
            }
            else {
              pfVar71 = pfVar36 + -1;
              uVar59 = (lVar45 + lVar23) - 4;
              uVar33 = (long)pfVar71 - (long)pfVar56 & 0xfffffffffffffffc;
                    /* catch(, ) { ... } // from try @ 007136e8 with catch @ 0071397c */
                    /* catch(, ) { ... } // from try @ 00713610 with catch @ 00713994 */
              if (((uVar59 < uVar59 - uVar33) || (pfVar71 < (float *)((long)pfVar71 - uVar33))) ||
                 ((ulong)((long)pfVar36 + (-lVar23 - lVar45)) < 0x20)) goto LAB_007138f4;
                    /* catch(, ) { ... } // from try @ 007135b0 with catch @ 007139ac */
              uVar33 = (lVar72 - 4U >> 2) + 1;
              uVar61 = uVar33 & 0x7ffffffffffffff8;
              pfVar32 = pfVar32 + -uVar61;
              puVar53 = (undefined8 *)(lVar45 + lVar23 + -0x10);
              pfVar71 = pfVar36 + -4;
              uVar59 = uVar61;
              do {
                pfVar14 = pfVar71 + -2;
                uVar100 = *(undefined8 *)(pfVar71 + -4);
                    /* catch(, ) { ... } // from try @ 0071357c with catch @ 007139cc */
                uVar89 = *(undefined8 *)(pfVar71 + 2);
                uVar81 = *(undefined8 *)pfVar71;
                uVar59 = uVar59 - 8;
                pfVar71 = pfVar71 + -8;
                puVar53[-1] = *(undefined8 *)pfVar14;
                puVar53[-2] = uVar100;
                puVar53[1] = uVar89;
                *puVar53 = uVar81;
                puVar53 = puVar53 + -4;
              } while (uVar59 != 0);
              pfVar36 = pfVar36 + -uVar61;
                    /* catch(, ) { ... } // from try @ 00711c50 with catch @ 007139ec */
              if (uVar33 != uVar61) goto LAB_007138f4;
            }
            pfVar71 = (float *)(lVar45 + uVar79 * 4);
            *(float **)(param_1 + 4) = pfVar32;
            *(float **)(param_1 + 6) = pfVar73;
            *(float **)(param_1 + 8) = pfVar71;
          }
          if (pfVar56 != (float *)0x0) {
            free(pfVar56);
          }
          lVar63 = lVar63 + 1;
          *(float **)(param_1 + 6) = pfVar73;
          pfVar56 = pfVar32;
          pfVar36 = pfVar73;
          if (lVar63 == 0x10) goto LAB_00713680;
        }
        *pfVar36 = fVar97;
        lVar63 = lVar63 + 1;
        *(float **)(param_1 + 6) = pfVar36 + 1;
        pfVar32 = pfVar56;
        pfVar36 = pfVar36 + 1;
      } while (lVar63 != 0x10);
LAB_00713680:
      uVar52 = uVar52 + 1;
      uVar33 = uVar54 + 0x40;
    } while (uVar52 != uVar48);
  }
                    /* catch(, ) { ... } // from try @ 00711c00 with catch @ 00713a00 */
  if (bVar10 != 0) {
                    /* catch(, ) { ... } // from try @ 00711b08 with catch @ 00713a14 */
    if ((uVar67 < uVar33) || (uVar67 - uVar33 < 4)) {
      FUN_00717324();
      if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
      FUN_0070fc28();
LAB_0071451c:
      FUN_00717324();
      if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
      FUN_0070fc28();
    }
    else {
      uVar52 = uVar33 + 4;
      if ((uVar67 < uVar52) || (uVar67 - uVar52 < 4)) goto LAB_0071451c;
      uVar54 = uVar33 + 8;
                    /* catch(, ) { ... } // from try @ 00712320 with catch @ 00713a44 */
                    /* catch(, ) { ... } // from try @ 007122f4 with catch @ 00713a48 */
                    /* catch(, ) { ... } // from try @ 0071325c with catch @ 00713a4c */
      if ((uVar54 <= uVar67) && (3 < uVar67 - uVar54)) {
        if (0x100 < *(uint *)(pbVar55 + uVar33)) goto LAB_00714554;
        uVar38 = *(uint *)(pbVar55 + uVar52);
                    /* catch(, , ) { ... } // from try @ 00712ed0 with catch @ 00713a60 */
        if ((0x10000 < uVar38) || (1000000 < *(uint *)(pbVar55 + uVar54))) goto LAB_00714554;
                    /* catch(, ) { ... } // from try @ 00712368 with catch @ 00713a7c */
        lVar63 = 0;
        if (uVar38 != 0) {
          lVar63 = uVar48 + ((ulong)*(uint *)(pbVar55 + uVar54) + (ulong)uVar38) * 2;
        }
        uVar33 = uVar33 + lVar63 + 0xc;
                    /* catch(, , ) { ... } // from try @ 00712680 with catch @ 00713a98 */
        goto joined_r0x00713a9c;
      }
    }
    FUN_00717324();
                    /* try { // try from 00714548 to 00814557 has its CatchHandler @ 00714f20 */
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
    FUN_0070fc28();
LAB_00714554:
    FUN_00720f38();
                    /* try { // try from 00714558 to 0081456b has its CatchHandler @ 00710228 */
    if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                    /* try { // try from 0071456c to 00814573 has its CatchHandler @ 00714f20 */
    FUN_0070fc28();
    goto LAB_00714570;
  }
joined_r0x00713a9c:
  if (uVar33 == uVar67) {
    uVar52 = unaff_x22 & 0xffffffff;
                    /* catch(, ) { ... } // from try @ 00713380 with catch @ 00713ac8
                       catch(, ) { ... } // from try @ 00713428 with catch @ 00713ac8 */
    FUN_0086d350(-local_118,&DAT_00985c48);
    if ((char)local_110 != '\0') {
      FUN_0086d350(-local_118,&DAT_00985c50);
    }
                    /* catch(, ) { ... } // from try @ 00710bc0 with catch @ 00713aec */
    FUN_007235d0(&local_130,local_128);
LAB_00712468:
                    /* try { // try from 00712468 to 00812493 has its CatchHandler @ 00713ccc */
    iVar19 = (int)uVar52;
    puVar25 = puVar25 + 8;
    if (puVar25 == puVar75) goto LAB_00713afc;
    goto LAB_00712478;
  }
LAB_00714448:
  FUN_00720fd4();
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_00714464:
  iVar19 = FUN_008508d4(&DAT_00988f38);
  puVar24 = DAT_00988f30;
  if (iVar19 != 0) {
    FUN_007176d8();
LAB_00714478:
    FUN_00717898(&DAT_009895f0);
    DAT_00988f30 = &DAT_009895f0;
    FUN_00850a04(&DAT_00988f38);
    puVar24 = DAT_00988f30;
  }
  goto LAB_007144a4;
LAB_007131cc:
  uVar9 = *(uint *)(pppppppuVar40 + 4);
  if (uVar11 > uVar9 || uVar9 == uVar11) {
    pppppppuVar35 = local_128;
    if (uVar11 <= uVar9) goto LAB_007131f4;
    pppppppuVar40 = pppppppuVar40 + 1;
  }
  pppppppuVar40 = (undefined8 *******)*pppppppuVar40;
  if (pppppppuVar40 == (undefined8 *******)0x0) goto LAB_00713d5c;
  goto LAB_007131cc;
LAB_007131f4:
  uVar9 = *(uint *)(pppppppuVar35 + 4);
  if (uVar58 > uVar9 || uVar9 == uVar12) {
    if (uVar58 <= uVar9) goto LAB_00712f2c;
    pppppppuVar35 = pppppppuVar35 + 1;
  }
  pppppppuVar35 = (undefined8 *******)*pppppppuVar35;
  if (pppppppuVar35 == (undefined8 *******)0x0) goto LAB_00713d5c;
  goto LAB_007131f4;
LAB_00712f2c:
  lVar63 = lVar63 + 4;
  if (lVar63 == 0xc) goto LAB_00712ecc;
  goto LAB_00712f38;
LAB_00712ecc:
  uVar54 = uVar54 + 1;
                    /* try { // try from 00712ed0 to 00812edb has its CatchHandler @ 00713a60 */
  if (uVar54 == uVar38) goto LAB_0071320c;
  goto LAB_00712ed8;
LAB_00714170:
  FUN_00717324();
                    /* catch(, ) { ... } // from try @ 00713554 with catch @ 00714184 */
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_0071418c:
  FUN_0071bef0();
                    /* catch(, ) { ... } // from try @ 00710ab4 with catch @ 00714190
                       catch(, ) { ... } // from try @ 00710b48 with catch @ 00714190
                       catch(, ) { ... } // from try @ 0071233c with catch @ 00714190
                       catch(, ) { ... } // from try @ 00712388 with catch @ 00714190 */
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_007141a8:
  FUN_0071b660();
                    /* catch(, ) { ... } // from try @ 007111c8 with catch @ 007141ac */
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_007141c4:
                    /* catch(, ) { ... } // from try @ 0071352c with catch @ 007141c4 */
  FUN_007198f4();
                    /* catch(, ) { ... } // from try @ 00711258 with catch @ 007141d0 */
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_007141e0:
  FUN_00716838();
LAB_00714070:
                    /* catch(, ) { ... } // from try @ 00713f54 with catch @ 00714080 */
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_0071408c:
  FUN_00717324();
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                    /* catch(, ) { ... } // from try @ 00713f3c with catch @ 007140a4 */
  FUN_0070fc28();
LAB_007140a8:
  FUN_00720ba8();
LAB_00714110:
                    /* catch(, ) { ... } // from try @ 00713370 with catch @ 0071411c */
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_00714128:
  FUN_00716838();
LAB_00713f44:
                    /* try { // try from 00713f54 to 00813f5b has its CatchHandler @ 00714080 */
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_00713f5c:
                    /* try { // try from 00713f5c to 00813f87 has its CatchHandler @ 00710228 */
  puVar24 = (undefined *)FUN_0071db38();
  goto LAB_007144a4;
LAB_00714104:
  FUN_00717324();
                    /* catch(, ) { ... } // from try @ 00710b74 with catch @ 00714108
                       catch(, ) { ... } // from try @ 00710d30 with catch @ 00714108
                       catch(, ) { ... } // from try @ 00711e3c with catch @ 00714108
                       catch(, ) { ... } // from try @ 007122a8 with catch @ 00714108
                       catch(, ) { ... } // from try @ 0071329c with catch @ 00714108
                       catch(, ) { ... } // from try @ 00713314 with catch @ 00714108 */
  goto LAB_00713e50;
LAB_00713e4c:
  FUN_0071763c();
LAB_00713e50:
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
  FUN_0070fc28();
LAB_00713e6c:
  if (*(long *)(lVar13 + 0x28) != local_b8) goto LAB_00714ca0;
                    /* catch(, ) { ... } // from try @ 00711d5c with catch @ 00713e88 */
  FUN_00723134(param_1 + 4);
LAB_00713e8c:
  puVar24 = (undefined *)FUN_0071f3e0();
LAB_007144a4:
  while (*(long *)(lVar13 + 0x28) == local_b8) {
    FUN_0070fc28(puVar24);
LAB_007144bc:
    iVar19 = FUN_008508d4(&DAT_00988f20);
    puVar24 = DAT_00988f18;
    if (iVar19 != 0) {
      FUN_007173c0();
LAB_007144d0:
      FUN_007175bc(&DAT_00989729);
      DAT_00988f18 = &DAT_00989729;
                    /* try { // try from 007144e8 to 008144fb has its CatchHandler @ 00714f48 */
      FUN_00850a04(&DAT_00988f20);
      puVar24 = DAT_00988f18;
    }
  }
LAB_00714ca0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00614ca4 | FUN_00714ca4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00714ca4(void)

{
  int iVar1;
  
  if (((DAT_00989520 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989520), iVar1 != 0)) {
    FUN_00725054();
    if (DAT_00989e12 != '\0') {
      DAT_00989e12 = '\0';
      DAT_00989e10 = DAT_00989e10 ^ 0xab;
      DAT_00989e11 = DAT_00989e11 ^ 0x81;
      _DAT_00989de0 = _DAT_00989de0 ^ 0xa943db0b319b81ab;
      uRam0000000000989de8 = uRam0000000000989de8 ^ 0xa943db0b319b81ab;
                    /* try { // try from 00714d3c to 00814d47 has its CatchHandler @ 00714e80 */
      _DAT_00989df0 = _DAT_00989df0 ^ 0xa943db0b319b81ab;
      uRam0000000000989df8 = uRam0000000000989df8 ^ 0xa943db0b319b81ab;
      uRam0000000000989e08 = uRam0000000000989e08 ^ 0xa943db0b319b81ab;
      _DAT_00989e00 = _DAT_00989e00 ^ 0xa943db0b319b81ab;
    }
    DAT_00989518 = &DAT_00989de0;
    FUN_00850a04(&DAT_00989520);
                    /* try { // try from 00714d78 to 00814d7b has its CatchHandler @ 00714e70 */
    return DAT_00989518;
  }
  return DAT_00989518;
}


/* ELF VA 0x00614d9c | FUN_00714d9c */

undefined * FUN_00714d9c(void)

{
  int iVar1;
  
                    /* try { // try from 00714db0 to 00814db3 has its CatchHandler @ 00714e60 */
  if (((DAT_00989538 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989538), iVar1 != 0)) {
    FUN_007252f4();
    FUN_007254f0(&DAT_00989789);
    DAT_00989530 = &DAT_00989789;
    FUN_00850a04(&DAT_00989538);
    return DAT_00989530;
  }
  return DAT_00989530;
}


/* ELF VA 0x00614e38 | FUN_00714e38 */

undefined8 * FUN_00714e38(void)

{
  int iVar1;
  
                    /* try { // try from 00714e3c to 00814e43 has its CatchHandler @ 00714f0c */
                    /* catch() { ... } // from try @ 00714d78 with catch @ 00714e70 */
  if (((DAT_00989550 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989550), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00714d3c with catch @ 00714e80 */
    FUN_00725578();
                    /* catch() { ... } // from try @ 00714c88 with catch @ 00714e94 */
    if (DAT_0098a1d3 != '\0') {
                    /* catch() { ... } // from try @ 00714c54 with catch @ 00714eac */
      DAT_0098a1d3 = '\0';
      DAT_0098a198 = DAT_0098a198 ^ 0xf56f05ebe3257dfb;
      DAT_0098a1a0 = DAT_0098a1a0 ^ 0xf56f05ebe3257dfb;
                    /* catch() { ... } // from try @ 00714c1c with catch @ 00714ebc */
      DAT_0098a1a8 = DAT_0098a1a8 ^ 0xf56f05ebe3257dfb;
      DAT_0098a1b0 = DAT_0098a1b0 ^ 0xf56f05ebe3257dfb;
      DAT_0098a1d0 = DAT_0098a1d0 ^ 0xfb;
                    /* catch() { ... } // from try @ 0071489c with catch @ 00714ed0 */
      DAT_0098a1d1 = DAT_0098a1d1 ^ 0x7d;
                    /* catch() { ... } // from try @ 00713c30 with catch @ 00714ee8
                       catch() { ... } // from try @ 00713d18 with catch @ 00714ee8
                       catch() { ... } // from try @ 007140c8 with catch @ 00714ee8 */
                    /* catch() { ... } // from try @ 00714b5c with catch @ 00714eec */
      DAT_0098a1b8 = DAT_0098a1b8 ^ 0xf56f05ebe3257dfb;
                    /* catch() { ... } // from try @ 00714ab4 with catch @ 00714ef4 */
      DAT_0098a1c0 = DAT_0098a1c0 ^ 0xf56f05ebe3257dfb;
      DAT_0098a1c8 = DAT_0098a1c8 ^ 0xf56f05ebe3257dfb;
                    /* catch() { ... } // from try @ 00714974 with catch @ 00714efc */
      DAT_0098a1d2 = DAT_0098a1d2 ^ 0x25;
                    /* catch() { ... } // from try @ 00714e58 with catch @ 00714f04 */
                    /* catch() { ... } // from try @ 0071441c with catch @ 00714f08 */
    }
                    /* catch() { ... } // from try @ 00714e3c with catch @ 00714f0c */
    DAT_00989548 = &DAT_0098a198;
                    /* catch() { ... } // from try @ 00714924 with catch @ 00714f18 */
    FUN_00850a04(&DAT_00989550);
                    /* catch() { ... } // from try @ 00714548 with catch @ 00714f20
                       catch() { ... } // from try @ 0071456c with catch @ 00714f20
                       catch() { ... } // from try @ 00714838 with catch @ 00714f20
                       catch() { ... } // from try @ 00714868 with catch @ 00714f20
                       catch() { ... } // from try @ 00714b48 with catch @ 00714f20 */
                    /* catch() { ... } // from try @ 00714c00 with catch @ 00714f28 */
                    /* catch() { ... } // from try @ 007147c8 with catch @ 00714f2c */
                    /* catch() { ... } // from try @ 00714794 with catch @ 00714f30 */
    return DAT_00989548;
  }
                    /* try { // try from 00714e58 to 00814e5f has its CatchHandler @ 00714f04 */
                    /* catch() { ... } // from try @ 00714db0 with catch @ 00714e60 */
  return DAT_00989548;
}


/* ELF VA 0x00614f4c | FUN_00714f4c */

undefined * FUN_00714f4c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0071443c with catch @ 00714f50 */
                    /* try { // try from 00714f54 to 00814f7b has its CatchHandler @ 00714f80 */
                    /* catch() { ... } // from try @ 007149ac with catch @ 00714f5c */
                    /* catch() { ... } // from try @ 00710658 with catch @ 00714f84 */
  if (((DAT_00989568 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989568), iVar1 != 0)) {
    FUN_00725864();
    FUN_00725a98(&DAT_00989a50);
    DAT_00989560 = &DAT_00989a50;
                    /* catch() { ... } // from try @ 007151bc with catch @ 00714fb0
                       catch() { ... } // from try @ 00715434 with catch @ 00714fb0
                       catch() { ... } // from try @ 0071555c with catch @ 00714fb0
                       catch() { ... } // from try @ 007155d0 with catch @ 00714fb0
                       catch() { ... } // from try @ 00715654 with catch @ 00714fb0
                       catch() { ... } // from try @ 00715710 with catch @ 00714fb0
                       catch() { ... } // from try @ 00715858 with catch @ 00714fb0
                       catch() { ... } // from try @ 007158e4 with catch @ 00714fb0
                       catch() { ... } // from try @ 00715984 with catch @ 00714fb0
                       catch() { ... } // from try @ 00715a38 with catch @ 00714fb0
                       catch() { ... } // from try @ 00715e28 with catch @ 00714fb0
                       catch() { ... } // from try @ 00715e70 with catch @ 00714fb0 */
    FUN_00850a04(&DAT_00989568);
    return DAT_00989560;
  }
                    /* try { // try from 00714f7c to 00814faf has its CatchHandler @ 00710228 */
                    /* catch() { ... } // from try @ 00714f54 with catch @ 00714f80 */
  return DAT_00989560;
}


/* ELF VA 0x00614fe8 | FUN_00714fe8 */

undefined8 * FUN_00714fe8(void)

{
  int iVar1;
  
                    /* try { // try from 00715028 to 0081502f has its CatchHandler @ 00715fbc */
  if (((DAT_00989598 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989598), iVar1 != 0)) {
    FUN_00725e44();
    if (DAT_00989bab != '\0') {
      DAT_00989bab = '\0';
      DAT_00989b80 = DAT_00989b80 ^ 0xe1eb7139b79db58b;
      DAT_00989b88 = DAT_00989b88 ^ 0xe1eb7139b79db58b;
      DAT_00989ba8 = DAT_00989ba8 ^ 0x8b;
      DAT_00989b90 = DAT_00989b90 ^ 0xe1eb7139b79db58b;
      DAT_00989b98 = DAT_00989b98 ^ 0xe1eb7139b79db58b;
      DAT_00989ba9 = DAT_00989ba9 ^ 0xb5;
      DAT_00989ba0 = DAT_00989ba0 ^ 0xe1eb7139b79db58b;
      DAT_00989baa = DAT_00989baa ^ 0x9d;
    }
    DAT_00989590 = &DAT_00989b80;
    FUN_00850a04(&DAT_00989598);
    return DAT_00989590;
  }
  return DAT_00989590;
}


/* ELF VA 0x006150f4 | FUN_007150f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007150f4(void)

{
  int iVar1;
  
  if (((DAT_009895b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009895b0), iVar1 != 0)) {
    FUN_007260a0();
                    /* try { // try from 00715150 to 0081515f has its CatchHandler @ 00715f84 */
    if (DAT_0098a3e0 != '\0') {
      DAT_0098a3e0 = '\0';
      _DAT_0098a390 = _DAT_0098a390 ^ 0xdb3f9129e75119e9;
      uRam000000000098a398 = uRam000000000098a398 ^ 0xdb3f9129e75119e9;
      _DAT_0098a3a0 = _DAT_0098a3a0 ^ 0xdb3f9129e75119e9;
      uRam000000000098a3a8 = uRam000000000098a3a8 ^ 0xdb3f9129e75119e9;
      _DAT_0098a3b0 = _DAT_0098a3b0 ^ 0xdb3f9129e75119e9;
      uRam000000000098a3b8 = uRam000000000098a3b8 ^ 0xdb3f9129e75119e9;
      _DAT_0098a3c0 = _DAT_0098a3c0 ^ 0xdb3f9129e75119e9;
      uRam000000000098a3c8 = uRam000000000098a3c8 ^ 0xdb3f9129e75119e9;
      _DAT_0098a3d0 = _DAT_0098a3d0 ^ 0xdb3f9129e75119e9;
      uRam000000000098a3d8 = uRam000000000098a3d8 ^ 0xdb3f9129e75119e9;
    }
    DAT_009895a8 = &DAT_0098a390;
    FUN_00850a04(&DAT_009895b0);
                    /* try { // try from 007151ac to 008151bb has its CatchHandler @ 00715f80 */
    return DAT_009895a8;
  }
                    /* try { // try from 00715118 to 0081512b has its CatchHandler @ 00715fa0 */
  return DAT_009895a8;
}


/* ELF VA 0x006151cc | FUN_007151cc */

undefined8 * FUN_007151cc(void)

{
  int iVar1;
  
  if (((DAT_009895c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009895c8), iVar1 != 0)) {
    FUN_00726434();
    if (DAT_0098a296 != '\0') {
      DAT_0098a258 = DAT_0098a258 ^ 0xbd3dddeb03c93f37;
      DAT_0098a260 = DAT_0098a260 ^ 0xbd3dddeb03c93f37;
      DAT_0098a290 = DAT_0098a290 ^ 0x37;
      DAT_0098a296 = '\0';
      DAT_0098a278 = DAT_0098a278 ^ 0xbd3dddeb03c93f37;
      DAT_0098a280 = DAT_0098a280 ^ 0xbd3dddeb03c93f37;
      DAT_0098a291 = DAT_0098a291 ^ 0x3f;
      DAT_0098a292 = DAT_0098a292 ^ 0xc9;
      DAT_0098a293 = DAT_0098a293 ^ 3;
      DAT_0098a268 = DAT_0098a268 ^ 0xbd3dddeb03c93f37;
      DAT_0098a270 = DAT_0098a270 ^ 0xbd3dddeb03c93f37;
      DAT_0098a288 = DAT_0098a288 ^ 0xbd3dddeb03c93f37;
      DAT_0098a294 = DAT_0098a294 ^ 0xeb;
      DAT_0098a295 = DAT_0098a295 ^ 0xdd;
    }
    DAT_009895c0 = &DAT_0098a258;
    FUN_00850a04(&DAT_009895c8);
    return DAT_009895c0;
  }
  return DAT_009895c0;
}


/* ELF VA 0x00615308 | FUN_00715308 */

void FUN_00715308(long param_1)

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

