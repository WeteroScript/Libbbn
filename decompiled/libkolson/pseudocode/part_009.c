/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x002290dc | FUN_003290dc */

undefined * FUN_003290dc(void)

{
  int iVar1;
  
  if (((DAT_00943298 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943298), iVar1 != 0)) {
    FUN_0032a860();
    FUN_0032aa20(&DAT_009437c0);
    DAT_00943290 = &DAT_009437c0;
    FUN_00850a04(&DAT_00943298);
    return DAT_00943290;
  }
  return DAT_00943290;
}


/* ELF VA 0x00229178 | FUN_00329178 */

undefined * FUN_00329178(void)

{
  int iVar1;
  
  if (((DAT_009432b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009432b0), iVar1 != 0)) {
    FUN_0032aa5c();
    FUN_0032ac1c(&DAT_009437d9);
    DAT_009432a8 = &DAT_009437d9;
    FUN_00850a04(&DAT_009432b0);
    return DAT_009432a8;
  }
  return DAT_009432a8;
}


/* ELF VA 0x00229214 | FUN_00329214 */

undefined * FUN_00329214(void)

{
  int iVar1;
  
  if (((DAT_009432c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009432c8), iVar1 != 0)) {
    FUN_0032ac58();
    FUN_0032ae50(&DAT_009439a1);
    DAT_009432c0 = &DAT_009439a1;
    FUN_00850a04(&DAT_009432c8);
    return DAT_009432c0;
  }
  return DAT_009432c0;
}


/* ELF VA 0x002292b0 | FUN_003292b0 */

undefined * FUN_003292b0(void)

{
  int iVar1;
  
  if (((DAT_009432e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009432e0), iVar1 != 0)) {
    FUN_0032aec4();
    FUN_0032b07c(&DAT_00943790);
    DAT_009432d8 = &DAT_00943790;
    FUN_00850a04(&DAT_009432e0);
    return DAT_009432d8;
  }
  return DAT_009432d8;
}


/* ELF VA 0x0022934c | FUN_0032934c */

undefined * FUN_0032934c(void)

{
  int iVar1;
  
  if (((DAT_009432f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009432f8), iVar1 != 0)) {
    FUN_0032b0f0();
    FUN_0032b330(&DAT_00943c3f);
    DAT_009432f0 = &DAT_00943c3f;
    FUN_00850a04(&DAT_009432f8);
    return DAT_009432f0;
  }
  return DAT_009432f0;
}


/* ELF VA 0x002293e8 | FUN_003293e8 */

undefined * FUN_003293e8(void)

{
  int iVar1;
  
  if (((DAT_00943310 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943310), iVar1 != 0)) {
    FUN_0032b3a8();
    FUN_0032b574(&DAT_00943826);
    DAT_00943308 = &DAT_00943826;
    FUN_00850a04(&DAT_00943310);
    return DAT_00943308;
  }
  return DAT_00943308;
}


/* ELF VA 0x00229484 | FUN_00329484 */

undefined * FUN_00329484(void)

{
  int iVar1;
  
  if (((DAT_00943328 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943328), iVar1 != 0)) {
    FUN_0032b5bc();
    FUN_0032b7a4(&DAT_00943927);
    DAT_00943320 = &DAT_00943927;
    FUN_00850a04(&DAT_00943328);
    return DAT_00943320;
  }
  return DAT_00943320;
}


/* ELF VA 0x00229520 | FUN_00329520 */

undefined * FUN_00329520(void)

{
  int iVar1;
  
  if (((DAT_00943340 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943340), iVar1 != 0)) {
    FUN_0032b7fc();
    FUN_0032b9b4(&DAT_009437a8);
    DAT_00943338 = &DAT_009437a8;
    FUN_00850a04(&DAT_00943340);
    return DAT_00943338;
  }
  return DAT_00943338;
}


/* ELF VA 0x002295bc | FUN_003295bc */

void FUN_003295bc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7c24e3455f447a04;
  local_40 = 0x6420f74543436a10;
  local_30 = 0x2b537a1d;
  if (((DAT_009431c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009431c8), iVar2 != 0)) {
    FUN_003296a0(&DAT_0094364c,&local_40);
    __cxa_atexit(FUN_00329750,&DAT_0094364c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009431c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002296a0 | FUN_003296a0 */

void FUN_003296a0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00229750 | FUN_00329750 */

void FUN_00329750(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00229760 | FUN_00329760 */

void FUN_00329760(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x154585652b371f71;
    *param_1 = *param_1 ^ 0x154585652b371f71;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x2b371f71;
  }
  return;
}


/* ELF VA 0x002297a4 | FUN_003297a4 */

void FUN_003297a4(void)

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
  uStack_48 = 0xe2596f1d054e;
  local_50 = 0x641ffe482e121457;
  uStack_3a = 0x874f2a01125e6f5a;
  uStack_42 = 0x754c;
  uStack_40 = 0xf50b2a061f54;
  if (((DAT_009431e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009431e0), iVar2 != 0)) {
    FUN_00329888(&DAT_00943982,&local_50);
    __cxa_atexit(FUN_00329988,&DAT_00943982,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009431e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00229888 | FUN_00329888 */

void FUN_00329888(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00229988 | FUN_00329988 */

void FUN_00329988(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0022999c | FUN_0032999c */

void FUN_0032999c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x53f872b4f75713b;
    *param_1 = *param_1 ^ 0x53f872b4f75713b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x2b;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x87;
    param_1[2] = param_1[2] ^ 0x53f872b4f75713b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x4f75713b;
  }
  return;
}


/* ELF VA 0x00229a10 | FUN_00329a10 */

void FUN_00329a10(void)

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
  uStack_38 = 0x5339b55c11;
  local_40 = 0xf207251623bc5410;
  uStack_33 = 0xe64e2c;
  uStack_30 = 0x732ab55410;
  if (((DAT_009431f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009431f8), iVar2 != 0)) {
    FUN_00329af0(&DAT_009436b8,&local_40);
    __cxa_atexit(FUN_00329ba8,&DAT_009436b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009431f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00229af0 | FUN_00329af0 */

void FUN_00329af0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00229ba8 | FUN_00329ba8 */

void FUN_00329ba8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00229bb8 | FUN_00329bb8 */

void FUN_00329bb8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x73;
    param_1[1] = param_1[1] ^ 0x952741734ddb3d63;
    *param_1 = *param_1 ^ 0x952741734ddb3d63;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x4ddb3d63;
  }
  return;
}


/* ELF VA 0x00229c0c | FUN_00329c0c */

void FUN_00329c0c(void)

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
  uStack_48 = 0xaf9c77878713b815;
  local_50 = 0xbad965c29d1ab014;
  uStack_38 = 0xb99c6dce921bf909;
  uStack_40 = 0xb29075c69014bf0e;
  local_30 = 0x67;
  if (((DAT_00943210 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943210), iVar2 != 0)) {
    FUN_00329cf0(&DAT_00943a64,&local_50);
    __cxa_atexit(FUN_00329e08,&DAT_00943a64,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943210);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00229cf0 | FUN_00329cf0 */

void FUN_00329cf0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00229e08 | FUN_00329e08 */

void FUN_00329e08(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00229e1c | FUN_00329e1c */

void FUN_00329e1c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x67;
    param_1[1] = param_1[1] ^ 0xddf901a7f37dd967;
    *param_1 = *param_1 ^ 0xddf901a7f37dd967;
    param_1[3] = param_1[3] ^ 0xddf901a7f37dd967;
    param_1[2] = param_1[2] ^ 0xddf901a7f37dd967;
  }
  return;
}


/* ELF VA 0x00229e58 | FUN_00329e58 */

void FUN_00329e58(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x50a8e6f1d318e647;
  local_40 = 0x4ca9ada5d91cfd4e;
  local_30 = 0x29;
  if (((DAT_00943228 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943228), iVar2 != 0)) {
    FUN_00329f70(&DAT_009435d7,&local_40);
    __cxa_atexit(FUN_0032a008,&DAT_009435d7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943228);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00229f38 | FUN_00329f38 */

void FUN_00329f38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x29;
    param_1[1] = param_1[1] ^ 0x29cd8dd1b77d8f29;
    *param_1 = *param_1 ^ 0x29cd8dd1b77d8f29;
  }
  return;
}


/* ELF VA 0x00229f70 | FUN_00329f70 */

void FUN_00329f70(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022a008 | FUN_0032a008 */

void FUN_0032a008(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0022a018 | FUN_0032a018 */

void FUN_0032a018(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfa22e08a0265871e;
  local_40 = 0xe92eb39701249d1a;
  local_30 = 0x6f2d8c09;
  if (((DAT_00943240 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943240), iVar2 != 0)) {
    FUN_0032a0fc(&DAT_00943661,&local_40);
    __cxa_atexit(FUN_0032a1ac,&DAT_00943661,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943240);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022a0fc | FUN_0032a0fc */

void FUN_0032a0fc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022a1ac | FUN_0032a1ac */

void FUN_0032a1ac(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0022a1bc | FUN_0032a1bc */

void FUN_0032a1bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x9b4f93e36f45ef7d;
    *param_1 = *param_1 ^ 0x9b4f93e36f45ef7d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x6f45ef7d;
  }
  return;
}


/* ELF VA 0x0022a200 | FUN_0032a200 */

void FUN_0032a200(void)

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
  uStack_38 = 0x6eebc13b30;
  local_40 = 0xda4d6377a5c4253e;
  uStack_33 = 0xc25c2a;
  uStack_30 = 0x3a3c62338;
  if (((DAT_00943258 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943258), iVar2 != 0)) {
    FUN_0032a2e0(&DAT_009436ce,&local_40);
    __cxa_atexit(FUN_0032a398,&DAT_009436ce,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943258);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022a2e0 | FUN_0032a2e0 */

void FUN_0032a2e0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022a398 | FUN_0032a398 */

void FUN_0032a398(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x0022a3a8 | FUN_0032a3a8 */

void FUN_0032a3a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 3;
    param_1[1] = param_1[1] ^ 0xaf2f4303cba55759;
    *param_1 = *param_1 ^ 0xaf2f4303cba55759;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xcba55759;
  }
  return;
}


/* ELF VA 0x0022a3f8 | FUN_0032a3f8 */

void FUN_0032a3f8(void)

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
  uStack_38 = 0x3869d63610021e;
  local_40 = 0xe42569c73f101b1a;
  uStack_31 = 0xec;
  uStack_30 = 0x5521d02510040e;
  if (((DAT_00943270 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943270), iVar2 != 0)) {
    FUN_0032a4d8(&DAT_00943778,&local_40);
    __cxa_atexit(FUN_0032a5a0,&DAT_00943778,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943270);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022a4d8 | FUN_0032a4d8 */

void FUN_0032a4d8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022a5a0 | FUN_0032a5a0 */

void FUN_0032a5a0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0022a5b0 | FUN_0032a5b0 */

void FUN_0032a5b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xb3;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x49;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x55;
    param_1[1] = param_1[1] ^ 0x855549b35171697d;
    *param_1 = *param_1 ^ 0x855549b35171697d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x5171697d;
  }
  return;
}


/* ELF VA 0x0022a620 | FUN_0032a620 */

void FUN_0032a620(void)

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
  uStack_48 = 0x6d789dce;
  local_50 = 0xa04cb876d7081ce;
  uStack_3c = 0x37990dd021a989a;
  uStack_44 = 0x614cb94;
  uStack_40 = 0x6e3187db;
  if (((DAT_00943288 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943288), iVar2 != 0)) {
    FUN_0032a704(&DAT_0094390a,&local_50);
    __cxa_atexit(FUN_0032a7f4,&DAT_0094390a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943288);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022a704 | FUN_0032a704 */

void FUN_0032a704(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022a7f4 | FUN_0032a7f4 */

void FUN_0032a7f4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0022a808 | FUN_0032a808 */

void FUN_0032a808(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x6377ebf30311f3a9;
    *param_1 = *param_1 ^ 0x6377ebf30311f3a9;
    param_1[2] = param_1[2] ^ 0x6377ebf30311f3a9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x311f3a9;
  }
  return;
}


/* ELF VA 0x0022a860 | FUN_0032a860 */

void FUN_0032a860(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xccb513881e3d0d2a;
  local_40 = 0xd1f45b8f11345f26;
  local_30 = 0xa1fd188f1e385e28;
  if (((DAT_009432a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009432a0), iVar2 != 0)) {
    FUN_0032a940(&DAT_009437c0,&local_40);
    __cxa_atexit(FUN_0032aa10,&DAT_009437c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009432a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022a940 | FUN_0032a940 */

void FUN_0032a940(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022aa10 | FUN_0032aa10 */

void FUN_0032aa10(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0022aa20 | FUN_0032aa20 */

void FUN_0032aa20(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xa1957bfb7f552d41;
    *param_1 = *param_1 ^ 0xa1957bfb7f552d41;
    param_1[2] = param_1[2] ^ 0xa1957bfb7f552d41;
  }
  return;
}


/* ELF VA 0x0022aa5c | FUN_0032aa5c */

void FUN_0032aa5c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfe1f4dbc003d373b;
  local_40 = 0xf65b05bb0f346524;
  local_30 = 0x935746bb0038642a;
  if (((DAT_009432b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009432b8), iVar2 != 0)) {
    FUN_0032ab3c(&DAT_009437d9,&local_40);
    __cxa_atexit(FUN_0032ac0c,&DAT_009437d9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009432b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022ab3c | FUN_0032ab3c */

void FUN_0032ab3c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022ac0c | FUN_0032ac0c */

void FUN_0032ac0c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0022ac1c | FUN_0032ac1c */

void FUN_0032ac1c(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x933f25cf61551743;
    *param_1 = *param_1 ^ 0x933f25cf61551743;
    param_1[2] = param_1[2] ^ 0x933f25cf61551743;
  }
  return;
}


/* ELF VA 0x0022ac58 | FUN_0032ac58 */

void FUN_0032ac58(void)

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
  uStack_48 = 0x58ea6d88b8b7;
  local_50 = 0xe41d17ed6f86a1b2;
  uStack_3a = 0x37f16293b2b8fe18;
  uStack_42 = 0xad1f;
  uStack_40 = 0x5ab96994b2bd;
  if (((DAT_009432d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009432d0), iVar2 != 0)) {
    FUN_0032ad3c(&DAT_009439a1,&local_50);
    __cxa_atexit(FUN_0032ae3c,&DAT_009439a1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009432d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022ad3c | FUN_0032ad3c */

void FUN_0032ad3c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022ae3c | FUN_0032ae3c */

void FUN_0032ae3c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0022ae50 | FUN_0032ae50 */

void FUN_0032ae50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x8d71379901e7d3d5;
    *param_1 = *param_1 ^ 0x8d71379901e7d3d5;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x37;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x99;
    param_1[2] = param_1[2] ^ 0x8d71379901e7d3d5;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x1e7d3d5;
  }
  return;
}


/* ELF VA 0x0022aec4 | FUN_0032aec4 */

void FUN_0032aec4(void)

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
  uStack_38 = 0xc24738d4d4d08f;
  local_40 = 0x66dd4729c9d4c784;
  uStack_31 = 0x6a;
  uStack_30 = 0xaf0f3ed3d4d890;
  if (((DAT_009432e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009432e8), iVar2 != 0)) {
    FUN_0032afa4(&DAT_00943790,&local_40);
    __cxa_atexit(FUN_0032b06c,&DAT_00943790,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009432e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022afa4 | FUN_0032afa4 */

void FUN_0032afa4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022b06c | FUN_0032b06c */

void FUN_0032b06c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0022b07c | FUN_0032b07c */

void FUN_0032b07c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x5d;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x67;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xaf;
    param_1[1] = param_1[1] ^ 0x3af675da7b5b5e3;
    *param_1 = *param_1 ^ 0x3af675da7b5b5e3;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xa7b5b5e3;
  }
  return;
}


/* ELF VA 0x0022b0f0 | FUN_0032b0f0 */

void FUN_0032b0f0(void)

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
  uStack_48 = 0x166212cb03aeef2c;
  local_50 = 0x12635bdb4dbce928;
  uStack_38 = 0x6b14c657bcf826;
  uStack_40 = 0x156c09ca55fdef3c;
  local_31 = 0x53;
  uStack_30 = 0x51fca4fb4fa29;
  if (((DAT_00943300 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943300), iVar2 != 0)) {
    FUN_0032b1d4(&DAT_00943c3f,&local_50);
    __cxa_atexit(FUN_0032b31c,&DAT_00943c3f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943300);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022b1d4 | FUN_0032b1d4 */

void FUN_0032b1d4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022b31c | FUN_0032b31c */

void FUN_0032b31c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0022b330 | FUN_0032b330 */

void FUN_0032b330(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xaf;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x7b;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 5;
    param_1[1] = param_1[1] ^ 0x73057baf23dd9b4f;
    *param_1 = *param_1 ^ 0x73057baf23dd9b4f;
    param_1[3] = param_1[3] ^ 0x73057baf23dd9b4f;
    param_1[2] = param_1[2] ^ 0x73057baf23dd9b4f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x23dd9b4f;
  }
  return;
}


/* ELF VA 0x0022b3a8 | FUN_0032b3a8 */

void FUN_0032b3a8(void)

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
  uStack_48 = 0x98;
  local_50 = 0x9e31c5dced469e99;
  uStack_3f = 0xff923987cef54c9e;
  uStack_47 = 0x963b908fed569a;
  uStack_40 = 0x89;
  if (((DAT_00943318 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943318), iVar2 != 0)) {
    FUN_0032b488(&DAT_00943826,&local_50);
    __cxa_atexit(FUN_0032b560,&DAT_00943826,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943318);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022b488 | FUN_0032b488 */

void FUN_0032b488(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022b560 | FUN_0032b560 */

void FUN_0032b560(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0022b574 | FUN_0032b574 */

void FUN_0032b574(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = ~(byte)param_1[3];
    param_1[1] = param_1[1] ^ 0xf755e5af9925ffff;
    *param_1 = *param_1 ^ 0xf755e5af9925ffff;
    param_1[2] = param_1[2] ^ 0xf755e5af9925ffff;
  }
  return;
}


/* ELF VA 0x0022b5bc | FUN_0032b5bc */

void FUN_0032b5bc(void)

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
  uStack_48 = 0x49e8837c;
  local_50 = 0x7c19dff307fa8578;
  uStack_3c = 0x69f3946b7c128cee;
  uStack_44 = 0x781896e3;
  uStack_40 = 0x4bb836c;
  if (((DAT_00943330 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943330), iVar2 != 0)) {
    FUN_0032b6a0(&DAT_00943927,&local_50);
    __cxa_atexit(FUN_0032b790,&DAT_00943927,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943330);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022b6a0 | FUN_0032b6a0 */

void FUN_0032b6a0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022b790 | FUN_0032b790 */

void FUN_0032b790(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0022b7a4 | FUN_0032b7a4 */

void FUN_0032b7a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x1d7fff87699bf71f;
    *param_1 = *param_1 ^ 0x1d7fff87699bf71f;
    param_1[2] = param_1[2] ^ 0x1d7fff87699bf71f;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x699bf71f;
  }
  return;
}


/* ELF VA 0x0022b7fc | FUN_0032b7fc */

void FUN_0032b7fc(void)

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
  uStack_38 = 0x1ceba6ec58eb3;
  local_40 = 0xf04d8ba369d099b2;
  uStack_31 = 0xf0;
  uStack_30 = 0x21cfbe6bd09dbb;
  if (((DAT_00943348 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943348), iVar2 != 0)) {
    FUN_0032b8dc(&DAT_009437a8,&local_40);
    __cxa_atexit(FUN_0032b9a4,&DAT_009437a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943348);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022b8dc | FUN_0032b8dc */

void FUN_0032b8dc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022b9a4 | FUN_0032b9a4 */

void FUN_0032b9a4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0022b9b4 | FUN_0032b9b4 */

void FUN_0032b9b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xd7;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xab;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x21;
    param_1[1] = param_1[1] ^ 0x9921abd707b1ebd5;
    *param_1 = *param_1 ^ 0x9921abd707b1ebd5;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7b1ebd5;
  }
  return;
}


/* ELF VA 0x0022ba28 | FUN_0032ba28 */

void FUN_0032ba28(void)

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
  uStack_48 = 0x4e2338a560dd27c2;
  local_50 = 0x432333b277dd20d8;
  uStack_38 = 0xa160c1308b;
  uStack_40 = 0x5b7028bb76c029c7;
  local_33 = 0x436a20;
  uStack_30 = 0xd764c327ca;
  if (((DAT_00943360 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943360), iVar2 != 0)) {
    FUN_0032bb0c(&DAT_00943ba3,&local_50);
    __cxa_atexit(FUN_0032bc44,&DAT_00943ba3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943360);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022bb0c | FUN_0032bb0c */

void FUN_0032bb0c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022bc44 | FUN_0032bc44 */

void FUN_0032bc44(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0022bc58 | FUN_0032bc58 */

void FUN_0032bc58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xd7;
    param_1[1] = param_1[1] ^ 0x2f0341d701af45ab;
    *param_1 = *param_1 ^ 0x2f0341d701af45ab;
    param_1[3] = param_1[3] ^ 0x2f0341d701af45ab;
    param_1[2] = param_1[2] ^ 0x2f0341d701af45ab;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1af45ab;
  }
  return;
}


/* ELF VA 0x0022bcb0 | FUN_0032bcb0 */

void FUN_0032bcb0(void)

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
  uStack_48 = 0xd6750fce3b5ad9bd;
  local_50 = 0xde7b0fdb2858c4b3;
  uStack_38 = 0x7643de284dcab1;
  uStack_40 = 0xc2374ad92057ceac;
  local_31 = 0x3bceb3d5;
  if (((DAT_00943378 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943378), iVar2 != 0)) {
    FUN_0032bd98(&DAT_00943b59,&local_50);
    __cxa_atexit(FUN_0032bec0,&DAT_00943b59,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943378);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022bd98 | FUN_0032bd98 */

void FUN_0032bd98(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022bec0 | FUN_0032bec0 */

void FUN_0032bec0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0022bed4 | FUN_0032bed4 */

void FUN_0032bed4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xdf;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xab;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x3b;
    param_1[1] = param_1[1] ^ 0xb7172fb7493babdf;
    *param_1 = *param_1 ^ 0xb7172fb7493babdf;
    param_1[3] = param_1[3] ^ 0xb7172fb7493babdf;
    param_1[2] = param_1[2] ^ 0xb7172fb7493babdf;
  }
  return;
}


/* ELF VA 0x0022bf2c | FUN_0032bf2c */

void FUN_0032bf2c(void)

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
  uStack_48 = 0x34919c5be7641da;
  local_50 = 0x1b071e9cae6400c1;
  uStack_38 = 0x121b04dda2760783;
  uStack_40 = 0x31b1ec1b87900d1;
  local_30 = 0xa3;
  if (((DAT_00943390 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943390), iVar2 != 0)) {
    FUN_0032c010(&DAT_00943a86,&local_50);
    __cxa_atexit(FUN_0032c128,&DAT_00943a86,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943390);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022c010 | FUN_0032c010 */

void FUN_0032c010(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022c128 | FUN_0032c128 */

void FUN_0032c128(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0022c13c | FUN_0032c13c */

void FUN_0032c13c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xa3;
    param_1[1] = param_1[1] ^ 0x776971b1cb1761a3;
    *param_1 = *param_1 ^ 0x776971b1cb1761a3;
    param_1[3] = param_1[3] ^ 0x776971b1cb1761a3;
    param_1[2] = param_1[2] ^ 0x776971b1cb1761a3;
  }
  return;
}


/* ELF VA 0x0022c178 | FUN_0032c178 */

long * FUN_0032c178(long *param_1,long param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  char local_70 [16];
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  FUN_0082a8fc(local_70,param_1);
  if (local_70[0] != '\0') {
    lVar6 = (long)param_1 + *(long *)(*param_1 + -0x18);
    uVar7 = *(undefined8 *)(lVar6 + 0x28);
    uVar2 = *(uint *)(lVar6 + 8);
    if (*(int *)(lVar6 + 0x90) == -1) {
      FUN_00829664(auStack_60,lVar6);
      plVar5 = (long *)FUN_0084610c(auStack_60,&DAT_00995108);
      uVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
      FUN_00845f84(auStack_60);
      *(uint *)(lVar6 + 0x90) = uVar4 & 0xff;
    }
    lVar1 = param_2 + param_3;
    if ((uVar2 & 0xb0) != 0x20) {
      lVar1 = param_2;
    }
    lVar6 = FUN_0032c324(uVar7,param_2,lVar1,param_2 + param_3,lVar6);
    if (lVar6 == 0) {
      lVar6 = (long)param_1 + *(long *)(*param_1 + -0x18);
      FUN_0082972c(lVar6,*(uint *)(lVar6 + 0x20) | 5);
    }
  }
  FUN_0082a960(local_70);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022c324 | FUN_0032c324 */

long * FUN_0032c324(long *param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  ulong __n;
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1 == (long *)0x0) {
LAB_0032c4a0:
    if (*(long *)(lVar1 + 0x28) == local_68) {
      return (long *)0x0;
    }
  }
  else {
    lVar4 = param_3 - param_2;
    __n = *(long *)(param_5 + 0x18) - (param_4 - param_2);
    if (__n == 0 || *(long *)(param_5 + 0x18) < param_4 - param_2) {
      __n = 0;
    }
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_2,lVar4), lVar2 == lVar4)) {
      if (0 < (long)__n) {
        if (__n < 0x17) {
          pvVar5 = (void *)((ulong)&local_80 | 1);
          local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
        }
        else {
          pvVar5 = (void *)FUN_0086ab34((__n | 0xf) + 1);
          local_80 = (__n | 0xf) + 2;
          local_78 = __n;
          local_70 = pvVar5;
        }
        memset(pvVar5,param_6,__n);
        *(undefined1 *)((long)pvVar5 + __n) = 0;
        pvVar5 = (void *)((ulong)&local_80 | 1);
        if ((local_80 & 1) != 0) {
          pvVar5 = local_70;
        }
        uVar3 = (**(code **)(*param_1 + 0x60))(param_1,pvVar5,__n);
        if ((local_80 & 1) != 0) {
          free(local_70);
        }
        if (uVar3 != __n) goto LAB_0032c4a0;
      }
      param_4 = param_4 - param_3;
      if ((param_4 < 1) ||
         (lVar4 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar4 == param_4)) {
        *(undefined8 *)(param_5 + 0x18) = 0;
        if (*(long *)(lVar1 + 0x28) == local_68) {
          return param_1;
        }
        goto LAB_0032c504;
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_68) {
      return (long *)0x0;
    }
  }
LAB_0032c504:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022c508 | FUN_0032c508 */

undefined8 * FUN_0032c508(long *param_1,undefined8 *param_2)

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
  
  lVar5 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar5 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
    FUN_002e6450(param_1);
LAB_0032c67c:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar7 = param_1[2] - *param_1 >> 3;
  uVar8 = lVar7 * 0x5555555555555556;
  if (uVar8 < uVar1 || uVar8 - uVar1 == 0) {
    uVar8 = uVar1;
  }
  if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
    uVar8 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar8 == 0) {
    lVar7 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar8) goto LAB_0032c67c;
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


/* ELF VA 0x0022c680 | FUN_0032c680 */

void FUN_0032c680(void)

{
  int iVar1;
  
  DAT_00943d18 = 0;
  DAT_00943d1c = 0;
  DAT_00943d20 = 0;
  FUN_00828d90(&DAT_00943d24);
  if (((DAT_00943db8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943db8), iVar1 != 0)) {
    FUN_0032d450();
    DAT_00943db0 = FUN_0032d528(&DAT_00943e93);
    FUN_00850a04(&DAT_00943db8);
  }
  thunk_FUN_00826214(&DAT_00943d50,DAT_00943db0);
  if (((DAT_00943dd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943dd0), iVar1 != 0)) {
    FUN_0032d5ec();
    DAT_00943dc8 = FUN_0032d6c4(&DAT_00943ea4);
    FUN_00850a04(&DAT_00943dd0);
  }
  thunk_FUN_00826214(&DAT_00943d68,DAT_00943dc8);
  FUN_00828dbc(&DAT_00943d24);
  return;
}


/* ELF VA 0x0022c808 | FUN_0032c808 */

void FUN_0032c808(void)

{
  int iVar1;
  
  DAT_00943d18 = 1;
  DAT_00943d1c = 0;
  FUN_00828d90(&DAT_00943d24);
  if (((DAT_00943de8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943de8), iVar1 != 0)) {
    FUN_0032d788();
    DAT_00943de0 = FUN_0032d80c(&DAT_00943e58);
    FUN_00850a04(&DAT_00943de8);
  }
  thunk_FUN_00826214(&DAT_00943d50,DAT_00943de0);
  FUN_00828dbc(&DAT_00943d24);
  return;
}


/* ELF VA 0x0022c8f0 | FUN_0032c8f0 */

void FUN_0032c8f0(ulong *param_1)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  char *__src;
  int iVar4;
  size_t __n;
  void *__dest;
  ulong local_60;
  size_t sStack_58;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  DAT_00943d18 = 1;
  DAT_00943d1c = 1;
  FUN_00828d90(&DAT_00943d24);
  bVar2 = (byte)*param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = param_1[1];
  }
  if (uVar1 == 0) {
    if (((DAT_00943e00 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00943e00), iVar4 != 0)) {
      FUN_0032d840();
      FUN_0032d9d0(&DAT_00943ec7);
      DAT_00943df8 = &DAT_00943ec7;
      FUN_00850a04(&DAT_00943e00);
    }
    __src = DAT_00943df8;
    __n = strlen(DAT_00943df8);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_60);
      }
      goto LAB_0032cb00;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0032c9f0;
    }
    else {
      uVar1 = (__n | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar1);
      local_60 = uVar1 | 1;
      sStack_58 = __n;
      local_50 = __dest;
LAB_0032c9f0:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  else if ((bVar2 & 1) == 0) {
    sStack_58 = param_1[1];
    local_60 = *param_1;
    local_50 = (void *)param_1[2];
  }
  else {
    FUN_002f188c(&local_60,param_1[2]);
  }
  FUN_00826250(&DAT_00943d50,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  FUN_00828dbc(&DAT_00943d24);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_0032cb00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022cb04 | FUN_0032cb04 */

void FUN_0032cb04(ulong *param_1)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  char *__src;
  int iVar4;
  size_t __n;
  void *__dest;
  ulong local_60;
  size_t sStack_58;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  DAT_00943d18 = 0;
  DAT_00943d1c = 0;
  DAT_00943d20 = 0;
  FUN_00828d90(&DAT_00943d24);
  bVar2 = (byte)*param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = param_1[1];
  }
  if (uVar1 == 0) {
    if (((DAT_00943e18 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00943e18), iVar4 != 0)) {
      FUN_0032da14();
      FUN_0032dbe0(&DAT_00943eda);
      DAT_00943e10 = &DAT_00943eda;
      FUN_00850a04(&DAT_00943e18);
    }
    __src = DAT_00943e10;
    __n = strlen(DAT_00943e10);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_60);
      }
      goto LAB_0032cd34;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0032cc0c;
    }
    else {
      uVar1 = (__n | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar1);
      local_60 = uVar1 | 1;
      sStack_58 = __n;
      local_50 = __dest;
LAB_0032cc0c:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  else if ((bVar2 & 1) == 0) {
    sStack_58 = param_1[1];
    local_60 = *param_1;
    local_50 = (void *)param_1[2];
  }
  else {
    FUN_002f188c(&local_60,param_1[2]);
  }
  FUN_00826250(&DAT_00943d50,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  FUN_00826250(&DAT_00943d68,&DAT_00943d50);
  FUN_00828dbc(&DAT_00943d24);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_0032cd34:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022cd38 | FUN_0032cd38 */

void FUN_0032cd38(void)

{
  int iVar1;
  
  DAT_00943d20 = 1;
  FUN_00828d90(&DAT_00943d24);
  if (((DAT_00943e30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943e30), iVar1 != 0)) {
    FUN_0032dc2c();
    DAT_00943e28 = FUN_0032dcb0(&DAT_00943e68);
    FUN_00850a04(&DAT_00943e30);
  }
  thunk_FUN_00826214(&DAT_00943d68,DAT_00943e28);
  FUN_00828dbc(&DAT_00943d24);
  return;
}


/* ELF VA 0x0022ce14 | FUN_0032ce14 */

void FUN_0032ce14(ulong *param_1)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  char *__src;
  int iVar4;
  size_t __n;
  void *__dest;
  ulong local_60;
  size_t sStack_58;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  DAT_00943d20 = 0;
  FUN_00828d90(&DAT_00943d24);
  bVar2 = (byte)*param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = param_1[1];
  }
  if (uVar1 == 0) {
    if (((DAT_00943e48 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00943e48), iVar4 != 0)) {
      FUN_0032dce4();
      DAT_00943e40 = (char *)FUN_0032ddc4(&DAT_00943eb5);
      FUN_00850a04(&DAT_00943e48);
    }
    __src = DAT_00943e40;
    __n = strlen(DAT_00943e40);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_60);
      }
      goto LAB_0032d014;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0032cf04;
    }
    else {
      uVar1 = (__n | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar1);
      local_60 = uVar1 | 1;
      sStack_58 = __n;
      local_50 = __dest;
LAB_0032cf04:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
  }
  else if ((bVar2 & 1) == 0) {
    sStack_58 = param_1[1];
    local_60 = *param_1;
    local_50 = (void *)param_1[2];
  }
  else {
    FUN_002f188c(&local_60,param_1[2]);
  }
  FUN_00826250(&DAT_00943d68,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  FUN_00828dbc(&DAT_00943d24);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_0032d014:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022d018 | FUN_0032d018 */

byte FUN_0032d018(void)

{
  return DAT_00943d20 & 1;
}


/* ELF VA 0x0022d030 | FUN_0032d030 */

byte FUN_0032d030(void)

{
  return DAT_00943d18 & 1;
}


/* ELF VA 0x0022d048 | FUN_0032d048 */

byte FUN_0032d048(void)

{
  if ((DAT_00943d18 & 1) == 0) {
    return 0;
  }
  return DAT_00943d1c & 1;
}


/* ELF VA 0x0022d078 | FUN_0032d078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032d078(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_00828d90(&DAT_00943d24);
  uVar2 = DAT_00943d60;
  if ((DAT_00943d50 & 1) == 0) {
    uVar1 = CONCAT71(_DAT_00943d51,DAT_00943d50);
    param_1[1] = DAT_00943d58;
    *param_1 = uVar1;
    param_1[2] = uVar2;
    FUN_00828dbc(&DAT_00943d24);
    return;
  }
  FUN_002f188c(param_1,DAT_00943d60,DAT_00943d58);
  FUN_00828dbc(&DAT_00943d24);
  return;
}


/* ELF VA 0x0022d118 | FUN_0032d118 */

void FUN_0032d118(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9145fe659e9990bc;
  local_40 = 0xe548f576d7819ebb;
  if (((DAT_00943d90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943d90), iVar2 != 0)) {
    FUN_0032d218(&DAT_00943e71,&local_40);
    __cxa_atexit(FUN_0032d2a8,&DAT_00943e71,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943d90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022d1f0 | FUN_0032d1f0 */

void FUN_0032d1f0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x91219b1ff7f5f1d5;
    *param_1 = *param_1 ^ 0x91219b1ff7f5f1d5;
  }
  return;
}


/* ELF VA 0x0022d218 | FUN_0032d218 */

void FUN_0032d218(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022d2a8 | FUN_0032d2a8 */

void FUN_0032d2a8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0022d2b4 | FUN_0032d2b4 */

void FUN_0032d2b4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6505163f4c25b264;
  local_40 = 0x11081d2c053dbc63;
  if (((DAT_00943da8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943da8), iVar2 != 0)) {
    FUN_0032d3b4(&DAT_00943e82,&local_40);
    __cxa_atexit(FUN_0032d444,&DAT_00943e82,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943da8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022d38c | FUN_0032d38c */

void FUN_0032d38c(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x656173452549d30d;
    *param_1 = *param_1 ^ 0x656173452549d30d;
  }
  return;
}


/* ELF VA 0x0022d3b4 | FUN_0032d3b4 */

void FUN_0032d3b4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022d444 | FUN_0032d444 */

void FUN_0032d444(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0022d450 | FUN_0032d450 */

void FUN_0032d450(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf537801d0a0b745c;
  local_40 = 0x813a8b0e43137a5b;
  if (((DAT_00943dc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943dc0), iVar2 != 0)) {
    FUN_0032d550(&DAT_00943e93,&local_40);
    __cxa_atexit(FUN_0032d5e0,&DAT_00943e93,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943dc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022d528 | FUN_0032d528 */

void FUN_0032d528(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xf553e56763671535;
    *param_1 = *param_1 ^ 0xf553e56763671535;
  }
  return;
}


/* ELF VA 0x0022d550 | FUN_0032d550 */

void FUN_0032d550(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022d5e0 | FUN_0032d5e0 */

void FUN_0032d5e0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0022d5ec | FUN_0032d5ec */

void FUN_0032d5ec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xffa7f2f1a0e332f0;
  local_40 = 0x8baaf9e2e9fb3cf7;
  if (((DAT_00943dd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943dd8), iVar2 != 0)) {
    FUN_0032d6ec(&DAT_00943ea4,&local_40);
    __cxa_atexit(FUN_0032d77c,&DAT_00943ea4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943dd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022d6c4 | FUN_0032d6c4 */

void FUN_0032d6c4(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xffc3978bc98f5399;
    *param_1 = *param_1 ^ 0xffc3978bc98f5399;
  }
  return;
}


/* ELF VA 0x0022d6ec | FUN_0032d6ec */

void FUN_0032d6ec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022d77c | FUN_0032d77c */

void FUN_0032d77c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0022d788 | FUN_0032d788 */

void FUN_0032d788(void)

{
  int iVar1;
  
  if (((DAT_00943df0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943df0), iVar1 != 0)) {
    DAT_00943e60 = 1;
    DAT_00943e58 = 0x7fb7c8c5f2942999;
    __cxa_atexit(FUN_0032d834,&DAT_00943e58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943df0);
    return;
  }
  return;
}


/* ELF VA 0x0022d80c | FUN_0032d80c */

void FUN_0032d80c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x7fd3adb181e15bed;
  }
  return;
}


/* ELF VA 0x0022d834 | FUN_0032d834 */

void FUN_0032d834(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0022d840 | FUN_0032d840 */

void FUN_0032d840(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3a9255830e1721d0;
  local_40 = 0x3b954ec01e1660cb;
  local_30 = 0x1cc;
  if (((DAT_00943e08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943e08), iVar2 != 0)) {
    FUN_0032d920(&DAT_00943ec7,&local_40);
    __cxa_atexit(FUN_0032d9c0,&DAT_00943ec7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943e08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022d920 | FUN_0032d920 */

void FUN_0032d920(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022d9c0 | FUN_0032d9c0 */

void FUN_0032d9c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0022d9d0 | FUN_0032d9d0 */

void FUN_0032d9d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 1;
    param_1[1] = param_1[1] ^ 0x57fb21ed7b6501a9;
    *param_1 = *param_1 ^ 0x57fb21ed7b6501a9;
  }
  return;
}


/* ELF VA 0x0022da14 | FUN_0032da14 */

void FUN_0032da14(void)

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
  uStack_48 = 0x4e;
  local_50 = 0xbd5a8e06ab577c55;
  uStack_3f = 0x27f95a8f06be5f29;
  uStack_47 = 0xe9569108ba4d67;
  uStack_40 = 0x5e;
  if (((DAT_00943e20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943e20), iVar2 != 0)) {
    FUN_0032daf4(&DAT_00943eda,&local_50);
    __cxa_atexit(FUN_0032dbcc,&DAT_00943eda,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943e20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022daf4 | FUN_0032daf4 */

void FUN_0032daf4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022dbcc | FUN_0032dbcc */

void FUN_0032dbcc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0022dbe0 | FUN_0032dbe0 */

void FUN_0032dbe0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x27;
    param_1[1] = param_1[1] ^ 0x9d3fe36fdf390927;
    *param_1 = *param_1 ^ 0x9d3fe36fdf390927;
    param_1[2] = param_1[2] ^ 0x9d3fe36fdf390927;
  }
  return;
}


/* ELF VA 0x0022dc2c | FUN_0032dc2c */

void FUN_0032dc2c(void)

{
  int iVar1;
  
  if (((DAT_00943e38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943e38), iVar1 != 0)) {
    DAT_00943e70 = 1;
    DAT_00943e68 = 0xf1010043f6565987;
    __cxa_atexit(FUN_0032dcd8,&DAT_00943e68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943e38);
    return;
  }
  return;
}


/* ELF VA 0x0022dcb0 | FUN_0032dcb0 */

void FUN_0032dcb0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xf165653785232bf3;
  }
  return;
}


/* ELF VA 0x0022dcd8 | FUN_0032dcd8 */

void FUN_0032dcd8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0022dce4 | FUN_0032dce4 */

void FUN_0032dce4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc7744883621d45b9;
  local_40 = 0xcc78529e6e1401b6;
  local_30 = 0xd7;
  if (((DAT_00943e50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943e50), iVar2 != 0)) {
    FUN_0032ddfc(&DAT_00943eb5,&local_40);
    __cxa_atexit(FUN_0032de94,&DAT_00943eb5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943e50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022ddc4 | FUN_0032ddc4 */

void FUN_0032ddc4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd7;
    param_1[1] = param_1[1] ^ 0xa31121ed077965d7;
    *param_1 = *param_1 ^ 0xa31121ed077965d7;
  }
  return;
}


/* ELF VA 0x0022ddfc | FUN_0032ddfc */

void FUN_0032ddfc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022de94 | FUN_0032de94 */

void FUN_0032de94(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0022dea4 | _INIT_6 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_6(void)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined *__dest;
  void *__dest_00;
  
  __cxa_atexit(FUN_00828d70,&DAT_00943d24,&PTR_LOOP_008764b0);
  if (((DAT_00943d88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943d88), iVar2 != 0)) {
    FUN_0032d118();
    DAT_00943d80 = (char *)FUN_0032d1f0(&DAT_00943e71);
    FUN_00850a04(&DAT_00943d88);
  }
  pcVar1 = DAT_00943d80;
  sVar3 = strlen(DAT_00943d80);
  if (0xffffffffffffffef < sVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&DAT_00943d50);
  }
  if (sVar3 < 0x17) {
    __dest = &DAT_00943d51;
    _DAT_00943d50 = CONCAT71(_DAT_00943d51,(char)((int)sVar3 << 1));
    if (sVar3 != 0) goto LAB_0032df44;
  }
  else {
    __dest = (undefined *)FUN_0086ab34((sVar3 | 0xf) + 1);
    _DAT_00943d50 = (sVar3 | 0xf) + 2;
    DAT_00943d58 = sVar3;
    DAT_00943d60 = __dest;
LAB_0032df44:
    memmove(__dest,pcVar1,sVar3);
  }
  __dest[sVar3] = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00943d50,&PTR_LOOP_008764b0);
  if (((DAT_00943da0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943da0), iVar2 != 0)) {
    FUN_0032d2b4();
    DAT_00943d98 = (char *)FUN_0032d38c(&DAT_00943e82);
    FUN_00850a04(&DAT_00943da0);
  }
  pcVar1 = DAT_00943d98;
  sVar3 = strlen(DAT_00943d98);
  if (0xffffffffffffffef < sVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&DAT_00943d68);
  }
  if (sVar3 < 0x17) {
    __dest_00 = (void *)((long)&DAT_00943d68 + 1);
    DAT_00943d68 = CONCAT71(DAT_00943d68._1_7_,(char)((int)sVar3 << 1));
    if (sVar3 == 0) goto LAB_0032dff4;
  }
  else {
    __dest_00 = (void *)FUN_0086ab34((sVar3 | 0xf) + 1);
    DAT_00943d68 = (sVar3 | 0xf) + 2;
    DAT_00943d70 = sVar3;
    DAT_00943d78 = __dest_00;
  }
  memmove(__dest_00,pcVar1,sVar3);
LAB_0032dff4:
  *(undefined1 *)((long)__dest_00 + sVar3) = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00943d68,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0022e0dc | FUN_0032e0dc */

void FUN_0032e0dc(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    param_1[4] = 0;
    param_1[0xd] = 0;
    param_1[1] = 0xa54ff53a3c6ef372;
    *param_1 = 0xbb67ae856a09e667;
    param_1[3] = 0x5be0cd191f83d9ab;
    param_1[2] = 0x9b05688c510e527f;
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[8] = 0;
    param_1[7] = 0;
    param_1[10] = 0;
    param_1[9] = 0;
    param_1[0xc] = 0;
    param_1[0xb] = 0;
  }
  return;
}


/* ELF VA 0x0022e114 | FUN_0032e114 */

void FUN_0032e114(long param_1,void *param_2,ulong param_3)

{
  size_t __n;
  long lVar1;
  
  if (((param_2 != (void *)0x0) && (param_1 != 0)) && (param_3 != 0)) {
    lVar1 = *(long *)(param_1 + 0x68);
    *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + param_3;
    if (lVar1 != 0) {
      __n = 0x40U - lVar1;
      if (param_3 <= 0x40U - lVar1) {
        __n = param_3;
      }
      memcpy((void *)(param_1 + 0x28 + lVar1),param_2,__n);
      param_2 = (void *)((long)param_2 + __n);
      param_3 = param_3 - __n;
      lVar1 = *(long *)(param_1 + 0x68) + __n;
      *(long *)(param_1 + 0x68) = lVar1;
      if (lVar1 == 0x40) {
        FUN_0032e200(param_1,param_1 + 0x28);
        *(undefined8 *)(param_1 + 0x68) = 0;
      }
    }
    for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
      FUN_0032e200(param_1,param_2);
      param_2 = (void *)((long)param_2 + 0x40);
    }
    if (param_3 != 0) {
      memcpy((void *)(param_1 + 0x28),param_2,param_3);
      *(ulong *)(param_1 + 0x68) = param_3;
    }
  }
  return;
}


/* ELF VA 0x0022e200 | FUN_0032e200 */

void FUN_0032e200(uint *param_1,uint *param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  uint auStack_1a4 [8];
  int aiStack_184 [5];
  uint auStack_170 [66];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar18 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  auStack_170[2] = uVar18 >> 0x10 | uVar18 << 0x10;
  uVar18 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
  auStack_170[3] = uVar18 >> 0x10 | uVar18 << 0x10;
  uVar18 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
  uVar5 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
  auStack_170[4] = uVar18 >> 0x10 | uVar18 << 0x10;
  auStack_170[5] = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar18 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
  uVar5 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
  auStack_170[6] = uVar18 >> 0x10 | uVar18 << 0x10;
  auStack_170[7] = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar18 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
  uVar5 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
  auStack_170[8] = uVar18 >> 0x10 | uVar18 << 0x10;
  auStack_170[9] = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar18 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
  uVar5 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
  auStack_170[10] = uVar18 >> 0x10 | uVar18 << 0x10;
  auStack_170[0xb] = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar18 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
  uVar5 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
  auStack_170[0xc] = uVar18 >> 0x10 | uVar18 << 0x10;
  auStack_170[0xd] = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar18 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
  uVar5 = (param_2[0xd] & 0xff00ff00) >> 8 | (param_2[0xd] & 0xff00ff) << 8;
  auStack_170[0xe] = uVar18 >> 0x10 | uVar18 << 0x10;
  auStack_170[0xf] = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar18 = (param_2[0xe] & 0xff00ff00) >> 8 | (param_2[0xe] & 0xff00ff) << 8;
  uVar5 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
  auStack_170[0x10] = uVar18 >> 0x10 | uVar18 << 0x10;
  auStack_170[0x11] = uVar5 >> 0x10 | uVar5 << 0x10;
  lVar19 = 0x40;
  uVar18 = auStack_170[2];
  do {
    lVar2 = lVar19 + 4;
    uVar5 = *(uint *)((long)auStack_170 + lVar19);
    uVar4 = *(uint *)((long)auStack_1a4 + lVar19);
    *(uint *)((long)auStack_170 + lVar19 + 8) =
         ((uVar5 >> 0x11 | uVar5 << 0xf) ^ (uVar5 >> 0x13 | uVar5 << 0xd) ^ uVar5 >> 10) +
         *(int *)((long)aiStack_184 + lVar19) + uVar18 +
         ((uVar4 >> 7 | uVar4 << 0x19) ^ (uVar4 >> 0x12 | uVar4 << 0xe) ^ uVar4 >> 3);
    lVar19 = lVar2;
    uVar18 = uVar4;
  } while (lVar2 != 0x100);
  lVar19 = 0;
  uVar4 = param_1[3];
  uVar7 = param_1[7];
  uVar14 = param_1[6];
  uVar15 = param_1[5];
  uVar16 = param_1[2];
  uVar17 = param_1[1];
  uVar18 = param_1[4];
  uVar5 = *param_1;
  do {
    uVar13 = uVar5;
    uVar12 = uVar18;
    uVar11 = uVar17;
    uVar10 = uVar16;
    uVar9 = uVar15;
    uVar8 = uVar14;
    piVar1 = (int *)((long)&DAT_00179058 + lVar19);
    lVar2 = lVar19 + 8;
    lVar19 = lVar19 + 4;
    iVar3 = ((uVar12 >> 6 | uVar12 << 0x1a) ^ (uVar12 >> 0xb | uVar12 << 0x15) ^
            (uVar12 >> 0x19 | uVar12 << 7)) +
            (uVar9 & uVar12) + uVar7 + (uVar8 & (uVar12 ^ 0xffffffff)) + *piVar1 +
            *(int *)((long)auStack_170 + lVar2);
    uVar18 = iVar3 + uVar4;
    uVar5 = ((uVar10 ^ uVar11) & uVar13 ^ uVar10 & uVar11) +
            ((uVar13 >> 2 | uVar13 << 0x1e) ^ (uVar13 >> 0xd | uVar13 << 0x13) ^
            (uVar13 >> 0x16 | uVar13 << 10)) + iVar3;
    uVar4 = uVar10;
    uVar7 = uVar8;
    uVar14 = uVar9;
    uVar15 = uVar12;
    uVar16 = uVar11;
    uVar17 = uVar13;
  } while (lVar19 != 0x100);
  *param_1 = uVar5 + *param_1;
  param_1[1] = uVar13 + param_1[1];
  param_1[2] = uVar11 + param_1[2];
  param_1[3] = uVar10 + param_1[3];
  param_1[4] = uVar18 + param_1[4];
  param_1[5] = uVar12 + param_1[5];
  param_1[6] = uVar9 + param_1[6];
  param_1[7] = uVar8 + param_1[7];
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022e43c | FUN_0032e43c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032e43c(undefined8 *param_1,undefined1 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((param_1 != (undefined8 *)0x0) && (param_2 != (undefined1 *)0x0)) {
    uVar3 = param_1[4];
    lVar4 = param_1[0xd];
    lVar5 = uVar3 << 3;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    local_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    if (lVar4 != 0) {
      __memcpy_chk(&local_e0,param_1 + 5,lVar4,0x80);
    }
    auVar6._8_8_ = lVar5;
    auVar6._0_8_ = lVar5;
    auVar7 = NEON_ushl(auVar6,_DAT_0015eea0,8);
    auVar6 = NEON_ushl(auVar6,_DAT_00160340,8);
    lVar1 = 0x78;
    if (0xffffffffffffffc6 < lVar4 - 0x38U) {
      lVar1 = 0x38;
    }
    *(undefined1 *)((long)&local_e0 + lVar4) = 0x80;
    *(char *)((long)&local_e0 + lVar1 + 5) = (char)((uVar3 & 0x1fffffffffffffff) >> 0xd);
    *(char *)((long)&local_e0 + lVar1 + 7) = (char)lVar5;
    *(char *)((long)&local_e0 + lVar1 + 4) = (char)((uVar3 & 0x1fffffffffffffff) >> 0x15);
    *(char *)((long)&local_e0 + lVar1 + 6) = (char)((uVar3 & 0x1fffffffffffffff) >> 5);
    *(uint *)((long)&local_e0 + lVar1) =
         CONCAT13(auVar6[8],CONCAT12(auVar6[0],CONCAT11(auVar7[8],auVar7[0])));
    FUN_0032e200(param_1,&local_e0);
    if (lVar4 - 0x38U < 0xffffffffffffffc7) {
      FUN_0032e200(param_1,&local_a0);
    }
    *param_2 = *(undefined1 *)((long)param_1 + 3);
    param_2[1] = (char)*(undefined2 *)((long)param_1 + 2);
    param_2[2] = (char)((uint)*(undefined4 *)param_1 >> 8);
    param_2[3] = (char)*(undefined4 *)param_1;
    param_2[4] = *(undefined1 *)((long)param_1 + 7);
    param_2[5] = (char)*(undefined2 *)((long)param_1 + 6);
    param_2[6] = (char)((uint)*(undefined4 *)((long)param_1 + 4) >> 8);
    param_2[7] = (char)*(undefined4 *)((long)param_1 + 4);
    param_2[8] = *(undefined1 *)((long)param_1 + 0xb);
    param_2[9] = (char)*(undefined2 *)((long)param_1 + 10);
    param_2[10] = (char)((uint)*(undefined4 *)(param_1 + 1) >> 8);
    param_2[0xb] = (char)*(undefined4 *)(param_1 + 1);
    param_2[0xc] = *(undefined1 *)((long)param_1 + 0xf);
    param_2[0xd] = (char)*(undefined2 *)((long)param_1 + 0xe);
    param_2[0xe] = (char)((uint)*(undefined4 *)((long)param_1 + 0xc) >> 8);
    param_2[0xf] = (char)*(undefined4 *)((long)param_1 + 0xc);
    param_2[0x10] = *(undefined1 *)((long)param_1 + 0x13);
    param_2[0x11] = (char)*(undefined2 *)((long)param_1 + 0x12);
    param_2[0x12] = (char)((uint)*(undefined4 *)(param_1 + 2) >> 8);
    param_2[0x13] = (char)*(undefined4 *)(param_1 + 2);
    param_2[0x14] = *(undefined1 *)((long)param_1 + 0x17);
    param_2[0x15] = (char)*(undefined2 *)((long)param_1 + 0x16);
    param_2[0x16] = (char)((uint)*(undefined4 *)((long)param_1 + 0x14) >> 8);
    param_2[0x17] = (char)*(undefined4 *)((long)param_1 + 0x14);
    param_2[0x18] = *(undefined1 *)((long)param_1 + 0x1b);
    param_2[0x19] = (char)*(undefined2 *)((long)param_1 + 0x1a);
    param_2[0x1a] = (char)((uint)*(undefined4 *)(param_1 + 3) >> 8);
    param_2[0x1b] = (char)*(undefined4 *)(param_1 + 3);
    param_2[0x1c] = *(undefined1 *)((long)param_1 + 0x1f);
    param_2[0x1d] = (char)*(undefined2 *)((long)param_1 + 0x1e);
    param_2[0x1e] = (char)((uint)*(undefined4 *)((long)param_1 + 0x1c) >> 8);
    param_2[0x1f] = (char)*(undefined4 *)((long)param_1 + 0x1c);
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
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022e6b8 | FUN_0032e6b8 */

void FUN_0032e6b8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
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
  uStack_98 = 0xa54ff53a3c6ef372;
  local_a0 = 0xbb67ae856a09e667;
  uStack_88 = 0x5be0cd191f83d9ab;
  uStack_90 = 0x9b05688c510e527f;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  local_40 = 0;
  FUN_0032e114(&local_a0,param_1,param_2);
  FUN_0032e43c(&local_a0,param_3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022e740 | FUN_0032e740 */

void FUN_0032e740(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0xffffffff;
  return;
}


/* ELF VA 0x0022e754 | FUN_0032e754 */

int FUN_0032e754(int *param_1)

{
  int __fd;
  
  if (0 < param_1[2]) {
    FUN_00303090();
    param_1[2] = 0;
  }
  __fd = *param_1;
  if (__fd != -1) {
    __fd = close(__fd);
    *param_1 = -1;
  }
  return __fd;
}


/* ELF VA 0x0022e7a8 | FUN_0032e7a8 */

uint FUN_0032e7a8(int *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = param_1 + 2;
  if (0 < *piVar2) {
    FUN_00303090();
    *piVar2 = 0;
  }
  if (*param_1 != -1) {
    close(*param_1);
    *param_1 = -1;
  }
  param_1[1] = 0;
  uVar1 = FUN_00302774(param_2,param_3,param_4,piVar2);
  if ((uVar1 & 1) == 0) {
    param_1[1] = 0x47;
    if (0 < param_1[2]) {
      FUN_00303090();
      *piVar2 = 0;
    }
    if (*param_1 != -1) {
      close(*param_1);
      *param_1 = -1;
    }
  }
  return uVar1 & 1;
}


/* ELF VA 0x0022e870 | FUN_0032e870 */

void FUN_0032e870(int *param_1,long param_2,ulong param_3,int param_4)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  ssize_t sVar6;
  pollfd local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  param_1[1] = 0;
  if (param_1[2] < 1) {
    if (param_3 != 0) {
      uVar4 = 0;
LAB_0032e8e8:
      do {
        local_60.events = 4;
        local_60.revents = 0;
        local_60.fd = *param_1;
        while (iVar3 = poll(&local_60,1,param_4), iVar3 < 0) {
          piVar5 = (int *)__errno();
          iVar3 = *piVar5;
          if (iVar3 != 4) goto LAB_0032e9dc;
        }
        if (iVar3 == 0) {
          iVar3 = 0x6e;
LAB_0032e9dc:
          uVar2 = 0;
          param_1[1] = iVar3;
          break;
        }
        if (((ulong)local_60 & 0x38000000000000) != 0) {
          iVar3 = 0x68;
          goto LAB_0032e9dc;
        }
        uVar2 = (ushort)local_60.revents >> 2 & 1;
        if (((ushort)local_60.revents >> 2 & 1) == 0) break;
        sVar6 = sendto(*param_1,(void *)(param_2 + uVar4),param_3 - uVar4,0x4000,(sockaddr *)0x0,0);
        if (0 < sVar6) {
          uVar4 = sVar6 + uVar4;
LAB_0032e9a0:
          if (param_3 <= uVar4) break;
          goto LAB_0032e8e8;
        }
        if (sVar6 == 0) {
          param_1[1] = 0x68;
          if (*(long *)(lVar1 + 0x28) == local_58) {
            return;
          }
          uVar2 = 0;
          goto LAB_0032e9cc;
        }
        piVar5 = (int *)__errno();
        iVar3 = *piVar5;
        if (iVar3 == 4) goto LAB_0032e9a0;
        if (iVar3 != 0xb) goto LAB_0032e9dc;
      } while (uVar4 < param_3);
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return;
      }
      goto LAB_0032e9cc;
    }
  }
  else {
    uVar4 = FUN_00302a7c();
    if ((uVar4 & 1) == 0) {
      uVar2 = 0;
      param_1[1] = 0x47;
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return;
      }
      goto LAB_0032e9cc;
    }
  }
  uVar2 = 1;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_0032e9cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


/* ELF VA 0x0022ea30 | FUN_0032ea30 */

void FUN_0032ea30(int *param_1,long param_2,ulong param_3,int param_4)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  ssize_t sVar6;
  pollfd local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  param_1[1] = 0;
  if (param_1[2] < 1) {
    if (param_3 != 0) {
      uVar4 = 0;
LAB_0032eaa8:
      do {
        local_60.events = 1;
        local_60.revents = 0;
        local_60.fd = *param_1;
        while (iVar3 = poll(&local_60,1,param_4), iVar3 < 0) {
          piVar5 = (int *)__errno();
          iVar3 = *piVar5;
          if (iVar3 != 4) goto LAB_0032eb9c;
        }
        if (iVar3 == 0) {
          iVar3 = 0x6e;
LAB_0032eb9c:
          uVar2 = 0;
          param_1[1] = iVar3;
          break;
        }
        if (((ulong)local_60 & 0x38000000000000) != 0) {
          iVar3 = 0x68;
          goto LAB_0032eb9c;
        }
        uVar2 = local_60.revents & 1;
        if (((ulong)local_60 & 0x1000000000000) == 0) break;
        sVar6 = recvfrom(*param_1,(void *)(param_2 + uVar4),param_3 - uVar4,0,(sockaddr *)0x0,
                         (socklen_t *)0x0);
        if (0 < sVar6) {
          uVar4 = sVar6 + uVar4;
LAB_0032eb60:
          if (param_3 <= uVar4) break;
          goto LAB_0032eaa8;
        }
        if (sVar6 == 0) {
          param_1[1] = 0x68;
          if (*(long *)(lVar1 + 0x28) == local_58) {
            return;
          }
          uVar2 = 0;
          goto LAB_0032eb8c;
        }
        piVar5 = (int *)__errno();
        iVar3 = *piVar5;
        if (iVar3 == 4) goto LAB_0032eb60;
        if (iVar3 != 0xb) goto LAB_0032eb9c;
      } while (uVar4 < param_3);
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return;
      }
      goto LAB_0032eb8c;
    }
  }
  else {
    uVar4 = FUN_00302d8c();
    if ((uVar4 & 1) == 0) {
      uVar2 = 0;
      param_1[1] = 0x47;
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return;
      }
      goto LAB_0032eb8c;
    }
  }
  uVar2 = 1;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_0032eb8c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


/* ELF VA 0x0022ebf0 | FUN_0032ebf0 */

void FUN_0032ebf0(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


/* ELF VA 0x0022ec48 | FUN_0032ec48 */

void FUN_0032ec48(undefined4 param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (((DAT_00944120 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944120), iVar2 != 0)) {
    FUN_00339158();
    DAT_00944118 = FUN_0030fa1c(&DAT_00944d68);
    FUN_00850a04(&DAT_00944120);
  }
  uVar3 = FUN_007a715c(DAT_00944118);
  FUN_007ac6d0(uVar3,param_1);
  lVar1 = DAT_0095fff0;
  if (((DAT_00944138 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944138), iVar2 != 0)) {
    FUN_003391e4();
    DAT_00944130 = FUN_00339268(&DAT_00944d08);
    FUN_00850a04(&DAT_00944138);
  }
  lVar4 = FUN_007a715c(DAT_00944130);
                    /* WARNING: Could not recover jumptable at 0x0032eccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(lVar4 + lVar1))(param_1,param_2);
  return;
}


/* ELF VA 0x0022ed6c | FUN_0032ed6c */

void FUN_0032ed6c(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = DAT_0095fff0;
  if (((DAT_00944150 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944150), iVar2 != 0)) {
    FUN_003392b0();
    DAT_00944148 = FUN_0030fbe0(&DAT_00944d78);
    FUN_00850a04(&DAT_00944150);
  }
  lVar3 = FUN_007a715c(DAT_00944148);
                    /* WARNING: Could not recover jumptable at 0x0032edc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(lVar3 + lVar1))(param_1);
  return;
}


/* ELF VA 0x0022ee14 | FUN_0032ee14 */

undefined8 FUN_0032ee14(char *param_1)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  
  if ((param_1 != (char *)0x0) && (sVar3 = strlen(param_1), 0xffffffffffffff6f < sVar3 - 0x91)) {
    iVar2 = FUN_0032ef08();
    lVar1 = DAT_0095fff0;
    if (iVar2 != 0xe) {
      return 0;
    }
    if (((DAT_00944150 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944150), iVar2 != 0)) {
      FUN_003392b0();
      DAT_00944148 = FUN_0030fbe0(&DAT_00944d78);
      FUN_00850a04(&DAT_00944150);
    }
    lVar4 = FUN_007a715c(DAT_00944148);
    (*(code *)(lVar4 + lVar1))(param_1);
    return 1;
  }
  return 0;
}


/* ELF VA 0x0022ef08 | FUN_0032ef08 */

uint FUN_0032ef08(void)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  lVar2 = DAT_0095fff0;
  if (DAT_0095fff0 != 0) {
    if (((DAT_00944180 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00944180), iVar3 != 0)) {
      FUN_0033941c();
      DAT_00944178 = FUN_003394a8(&DAT_00944d98);
      FUN_00850a04(&DAT_00944180);
    }
    lVar4 = FUN_007a715c(DAT_00944178);
    uVar1 = *(uint *)(lVar4 + lVar2);
    if (0x20 < uVar1) {
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0;
}


/* ELF VA 0x0022efc4 | FUN_0032efc4 */

void FUN_0032efc4(void)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = FUN_007b1088();
  lVar1 = DAT_0095fff0;
  if ((uVar3 & 1) != 0) {
    if (((DAT_00944168 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944168), iVar2 != 0)) {
      FUN_0033933c();
      DAT_00944160 = FUN_003393c8(&DAT_00944d88);
      FUN_00850a04(&DAT_00944168);
    }
    lVar4 = FUN_007a715c(DAT_00944160);
    *(undefined4 *)(lVar4 + lVar1) = 4;
    DAT_00943f08 = 0;
  }
  return;
}


/* ELF VA 0x0022f074 | FUN_0032f074 */

bool FUN_0032f074(uint param_1)

{
  return param_1 == 0xe || (param_1 & 0xfffffffd) == 0xd;
}


/* ELF VA 0x0022f08c | FUN_0032f08c */

undefined8 FUN_0032f08c(void)

{
  undefined8 uVar1;
  
  if (DAT_00943f08 != '\0') {
    return 1;
  }
  uVar1 = FUN_004027a8();
  return uVar1;
}


/* ELF VA 0x0022f0a8 | FUN_0032f0a8 */

void FUN_0032f0a8(undefined4 param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  
  lVar2 = DAT_0095fff0;
  if (((DAT_00944198 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00944198), iVar3 != 0)) {
    FUN_003394fc();
    DAT_00944190 = FUN_00339588(&DAT_00944da8);
    FUN_00850a04(&DAT_00944198);
  }
  lVar4 = FUN_007a715c(DAT_00944190);
  if (DAT_00943f10 == '\0') {
    piVar1 = (int *)(lVar4 + lVar2);
    DAT_00943f14 = *piVar1;
    uVar5 = FUN_007a716c(piVar1,4);
    if ((uVar5 & 1) != 0) {
      *piVar1 = -0x2afcdfe1;
      FUN_0086c92c(piVar1,piVar1 + 1);
    }
    DAT_00943f10 = DAT_00943f14 != -0x2afcdfe1;
  }
  if (((DAT_009441b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009441b0), iVar3 != 0)) {
    FUN_003395e0();
    DAT_009441a8 = FUN_0033966c(&DAT_00944db8);
    FUN_00850a04(&DAT_009441b0);
  }
  FUN_007a715c(DAT_009441a8);
  FUN_007ac67c(param_1);
  return;
}


/* ELF VA 0x0022f218 | FUN_0032f218 */

void FUN_0032f218(void)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  
  lVar2 = DAT_0095fff0;
  if (DAT_00943f10 != '\0') {
    if (((DAT_009441c8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009441c8), iVar3 != 0)) {
      FUN_003396c0();
      DAT_009441c0 = FUN_0033974c(&DAT_00944dc8);
      FUN_00850a04(&DAT_009441c8);
    }
    lVar4 = FUN_007a715c(DAT_009441c0);
    puVar1 = (undefined4 *)(lVar4 + lVar2);
    uVar5 = FUN_007a716c(puVar1,4);
    if ((uVar5 & 1) != 0) {
      *puVar1 = DAT_00943f14;
      FUN_0086c92c(puVar1,puVar1 + 1);
      DAT_00943f10 = 0;
      if (((DAT_009441e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009441e0), iVar3 != 0)) {
        FUN_003397a4();
        DAT_009441d8 = FUN_00339830(&DAT_00944dd8);
        FUN_00850a04(&DAT_009441e0);
      }
      FUN_007a715c(DAT_009441d8);
      FUN_007ac67c(0x3f800000);
      return;
    }
  }
  return;
}


/* ELF VA 0x0022f36c | FUN_0032f36c */

void FUN_0032f36c(char *param_1,ulong param_2)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  ulong local_b8;
  undefined8 uStack_b0;
  char *local_a8;
  undefined8 local_a0;
  undefined2 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined6 uStack_70;
  undefined2 local_6a;
  undefined6 uStack_68;
  undefined2 uStack_62;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((DAT_00943f0c != '\0') && (iVar3 = strcmp(param_1,s__neiz_0093c648), iVar3 != 0)) {
    uVar5 = 0;
    goto LAB_0032f4e8;
  }
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = (char *)0x0;
  iVar3 = FUN_00379350(param_1,&local_b8);
  if (iVar3 == 1) {
    param_1 = (char *)((ulong)&local_b8 | 1);
    if ((local_b8 & 1) != 0) {
      param_1 = local_a8;
    }
LAB_0032f444:
    uVar6 = FUN_0052640c(param_1);
    if (((((uVar6 & 1) == 0) &&
         (((((uVar6 = FUN_003d30c4(param_1), (uVar6 & 1) == 0 &&
             (uVar6 = FUN_00502874(param_1), (uVar6 & 1) == 0)) &&
            (uVar6 = FUN_005b8970(param_1), (uVar6 & 1) == 0)) &&
           ((uVar6 = FUN_004fac5c(param_1), (uVar6 & 1) == 0 &&
            (uVar6 = FUN_00410698(param_1), (uVar6 & 1) == 0)))) &&
          (uVar6 = FUN_003e8514(param_1), (uVar6 & 1) == 0)))) &&
        (((uVar6 = FUN_0044b37c(param_1), (uVar6 & 1) == 0 &&
          (uVar6 = FUN_00423f10(param_1), (uVar6 & 1) == 0)) &&
         (uVar6 = FUN_00415a08(param_1), (uVar6 & 1) == 0)))) &&
       (uVar6 = FUN_004027b8(param_1), (uVar6 & 1) == 0)) {
      pcVar7 = (char *)FUN_003303d0();
      pcVar7 = strstr(param_1,pcVar7);
      if (pcVar7 != (char *)0x0) {
        uVar6 = FUN_00309440();
        if ((uVar6 & 1) == 0) {
          FUN_00330628();
          FUN_003f7670();
        }
        else {
          uVar6 = FUN_003092bc();
          if ((uVar6 & 1) == 0) {
            FUN_00330548();
            FUN_003f7670();
          }
          else {
            FUN_0033046c();
            FUN_003f7670();
          }
        }
        goto LAB_0032f424;
      }
      pcVar7 = strstr(param_1,s__neiz_0093c648);
      if (pcVar7 != (char *)0x0) goto LAB_0032f420;
      pcVar7 = (char *)FUN_00330714();
      pcVar7 = strstr(param_1,pcVar7);
      if (pcVar7 == (char *)0x0) {
        pcVar7 = (char *)FUN_00330b98();
        pcVar7 = strstr(param_1,pcVar7);
        if (pcVar7 == (char *)0x0) {
          pcVar7 = (char *)FUN_00331414();
          pcVar7 = strstr(param_1,pcVar7);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = (char *)FUN_00331878();
            pcVar7 = strstr(param_1,pcVar7);
            if (pcVar7 == (char *)0x0) {
              pcVar7 = (char *)FUN_00331dd8();
              pcVar7 = strstr(param_1,pcVar7);
              if (pcVar7 == (char *)0x0) {
                pcVar7 = (char *)FUN_003321e8();
                pcVar7 = strstr(param_1,pcVar7);
                if (pcVar7 == (char *)0x0) {
                  pcVar7 = (char *)FUN_003325ec();
                  pcVar7 = strstr(param_1,pcVar7);
                  if (pcVar7 == (char *)0x0) {
                    pcVar7 = (char *)FUN_003329f8();
                    pcVar7 = strstr(param_1,pcVar7);
                    if (pcVar7 == (char *)0x0) {
                      pcVar7 = (char *)FUN_00333ad4();
                      pcVar7 = strstr(param_1,pcVar7);
                      if (pcVar7 == (char *)0x0) {
                        pcVar7 = (char *)FUN_0033412c();
                        pcVar7 = strstr(param_1,pcVar7);
                        if (pcVar7 == (char *)0x0) {
                          pcVar7 = (char *)FUN_00334950();
                          pcVar7 = strstr(param_1,pcVar7);
                          if (pcVar7 != (char *)0x0) {
                            lVar9 = FUN_00376c98(DAT_0095ffd8);
                            if (*(int *)(lVar9 + 0x2c) == 0) {
                              lVar9 = FUN_00376ca0(DAT_0095ffd8);
                              *(undefined4 *)(lVar9 + 0x2c) = 1;
                              FUN_00334b00();
                              FUN_003f7670();
                            }
                            else {
                              lVar9 = FUN_00376ca0(DAT_0095ffd8);
                              *(undefined4 *)(lVar9 + 0x2c) = 0;
                              FUN_003349ec();
                              FUN_003f7670();
                            }
                            goto joined_r0x0032fcb0;
                          }
                          pcVar7 = (char *)FUN_00334be8();
                          pcVar7 = strstr(param_1,pcVar7);
                          if (pcVar7 != (char *)0x0) {
                            FUN_00334c84();
                            FUN_003f7670();
                            goto LAB_0032f424;
                          }
                          pcVar7 = (char *)FUN_00334d20();
                          pcVar7 = strstr(param_1,pcVar7);
                          if (pcVar7 == (char *)0x0) {
                            pcVar7 = (char *)FUN_003356b0();
                            pcVar7 = strstr(param_1,pcVar7);
                            if (pcVar7 == (char *)0x0) {
                              pcVar7 = (char *)FUN_00335a5c();
                              pcVar7 = strstr(param_1,pcVar7);
                              if (pcVar7 == (char *)0x0) {
                                pcVar7 = (char *)FUN_00335fc4();
                                pcVar7 = strstr(param_1,pcVar7);
                                if (pcVar7 == (char *)0x0) {
                                  pcVar7 = (char *)FUN_00336250();
                                  pcVar7 = strstr(param_1,pcVar7);
                                  if (pcVar7 == (char *)0x0) {
                                    pcVar7 = (char *)FUN_003364d4();
                                    pcVar7 = strstr(param_1,pcVar7);
                                    if (pcVar7 == (char *)0x0) {
                                      uVar5 = 0;
                                      goto LAB_0032f4cc;
                                    }
                                    piVar11 = (int *)FUN_00376c98(DAT_0095ffd8);
                                    if (*piVar11 == 0) {
                                      puVar12 = (undefined4 *)FUN_00376ca0(DAT_0095ffd8);
                                      *puVar12 = 1;
                                      FUN_0033663c();
                                      FUN_003f7670();
                                    }
                                    else {
                                      puVar12 = (undefined4 *)FUN_00376ca0(DAT_0095ffd8);
                                      *puVar12 = 0;
                                      FUN_00336570();
                                      FUN_003f7670();
                                    }
                                  }
                                  else {
                                    if (DAT_00943f04 == 0) {
                                      DAT_00943f04 = DAT_00943f04 ^ 1;
                                      FUN_003362ec();
                                    }
                                    else {
                                      DAT_00943f04 = DAT_00943f04 ^ 1;
                                      FUN_003363d4();
                                    }
                                    FUN_003f7670();
                                  }
                                }
                                else {
                                  if (DAT_00943f00 == 0) {
                                    DAT_00943f00 = DAT_00943f00 ^ 1;
                                    FUN_00336060();
                                  }
                                  else {
                                    DAT_00943f00 = DAT_00943f00 ^ 1;
                                    FUN_00336148();
                                  }
                                  FUN_003f7670();
                                }
                                goto joined_r0x0032fcb0;
                              }
                              if ((DAT_00943f08 == '\0') &&
                                 (uVar6 = FUN_004027a8(), (uVar6 & 1) == 0)) {
                                uVar6 = FUN_00330d38();
                                if ((uVar6 & 1) != 0) {
                                  pcVar7 = (char *)FUN_00335bfc();
                                  iVar3 = sscanf(param_1,pcVar7,&local_80);
                                  if (iVar3 == 1) {
                                    if (((float)local_80 <= 0.1) || (10.0 < (float)local_80)) {
                                      FUN_00335c98();
                                      FUN_003f7670();
                                    }
                                    else {
                                      FUN_0032f0a8();
                                      FUN_00335d90();
                                      FUN_003f7670((double)(float)local_80);
                                    }
                                  }
                                  else {
                                    FUN_00335ec0();
                                    FUN_003f7670();
                                  }
                                  FUN_003fb32c();
                                }
                              }
                              else {
                                FUN_00335af8();
                                FUN_003f7670();
                              }
                            }
                            else {
                              if ((DAT_00943f08 == '\0') &&
                                 (uVar6 = FUN_004027a8(), (uVar6 & 1) == 0)) {
                                if (DAT_00943efc == 0) {
                                  DAT_00943efc = DAT_00943efc ^ 1;
                                  FUN_00335850();
                                }
                                else {
                                  DAT_00943efc = DAT_00943efc ^ 1;
                                  FUN_00335990();
                                }
                                FUN_003f7670();
joined_r0x0032fcb0:
                                if (DAT_0095ffd8 != 0) {
                                  FUN_00376acc();
                                }
                                goto LAB_0032f424;
                              }
                              FUN_0033574c();
                              FUN_003f7670();
                            }
                            goto LAB_0032f638;
                          }
                          local_90 = 0;
                          local_88 = 0;
                          uStack_78 = 0;
                          uStack_70 = 0;
                          local_80 = 0;
                          local_6a = 0;
                          uStack_68 = 0;
                          local_a0 = 0;
                          local_98 = 0;
                          pcVar7 = (char *)FUN_00334dbc();
                          iVar3 = sscanf(param_1,pcVar7,&local_88,&local_90,&local_80,&local_a0);
                          if (iVar3 != 4) {
                            FUN_003355c4();
                            FUN_003f7670();
                            goto LAB_0032fec4;
                          }
                          uVar13 = (uint)(byte)local_88;
                          if ((byte)local_88 == 0) {
LAB_0032febc:
                            FUN_00334e58();
                            FUN_003f7670();
                          }
                          else {
                            lVar9 = 1;
                            do {
                              if (9 < uVar13 - 0x30) goto LAB_0032febc;
                              uVar13 = (uint)*(byte *)((long)&local_88 + lVar9);
                              lVar9 = lVar9 + 1;
                            } while (uVar13 != 0);
                            uVar13 = (uint)(byte)local_90;
                            if ((byte)local_90 == 0) goto LAB_0032febc;
                            lVar9 = 1;
                            do {
                              if (9 < uVar13 - 0x30) goto LAB_0032febc;
                              uVar13 = (uint)*(byte *)((long)&local_90 + lVar9);
                              lVar9 = lVar9 + 1;
                            } while (uVar13 != 0);
                            if ((byte)local_80 == 0) {
LAB_0032feb0:
                              FUN_00334f6c();
                              FUN_003f7670();
                            }
                            else {
                              lVar9 = 1;
                              bVar1 = (byte)local_80;
                              do {
                                if ((9 < bVar1 - 0x30) && (0x19 < (bVar1 & 0xdf) - 0x41))
                                goto LAB_0032feb0;
                                bVar1 = *(byte *)((long)&local_80 + lVar9);
                                lVar9 = lVar9 + 1;
                              } while (bVar1 != 0);
                              uVar13 = (uint)(byte)local_a0;
                              if ((byte)local_a0 != 0) {
                                lVar9 = 1;
                                do {
                                  if (9 < uVar13 - 0x30) goto LAB_00330140;
                                  uVar13 = (uint)*(byte *)((long)&local_a0 + lVar9);
                                  lVar9 = lVar9 + 1;
                                } while (uVar13 != 0);
                                iVar3 = atoi((char *)&local_88);
                                uVar13 = atoi((char *)&local_90);
                                lVar9 = DAT_0095fff0;
                                FUN_0033516c();
                                lVar10 = FUN_007a715c();
                                lVar8 = DAT_0095fff0;
                                if (((-1 < (int)uVar13) &&
                                    (lVar9 = *(long *)(lVar10 + lVar9), lVar9 != 0)) &&
                                   (uVar13 >> 0x10 == 0)) {
                                  FUN_00335208();
                                  lVar10 = FUN_007a715c();
                                  lVar8 = (*(code *)(lVar10 + lVar8))(lVar9,uVar13);
                                  lVar9 = DAT_0095fff0;
                                  if (lVar8 != 0) {
                                    FUN_00335414();
                                    lVar10 = FUN_007a715c();
                                    (*(code *)(lVar10 + lVar9))
                                              (lVar8,(long)iVar3,&local_80,&local_a0);
                                    uVar5 = FUN_003354b0();
                                    FUN_003f7670(uVar5,iVar3,uVar13,&local_80,&local_a0);
                                    goto LAB_0032fec4;
                                  }
                                }
                                FUN_003352a4();
                                FUN_003f7670();
                                FUN_003fb32c();
                                goto LAB_0032f638;
                              }
LAB_00330140:
                              FUN_00335084();
                              FUN_003f7670();
                            }
                          }
LAB_0032fec4:
                          FUN_003fb32c();
                        }
                        else if ((DAT_00943f08 == '\0') &&
                                (uVar6 = FUN_004027a8(), (uVar6 & 1) == 0)) {
                          uVar5 = FUN_00334310();
                          uVar6 = FUN_00332b98(2,uVar5);
                          if ((uVar6 & 1) != 0) {
                            local_80 = local_80 & 0xffffffff00000000;
                            pcVar7 = (char *)FUN_00334444();
                            iVar3 = sscanf(param_1,pcVar7,&local_80);
                            if (iVar3 == 1) {
                              uVar13 = (uint)(float)local_80;
                              if (99 < (int)(float)local_80) {
                                uVar13 = 100;
                              }
                              uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
                              uVar6 = thunk_FUN_0047b0b4(uVar13);
                              if ((uVar6 & 1) == 0) {
                                FUN_003345e4();
                                FUN_003f7670();
                              }
                              else {
                                FUN_0040ca10();
                                FUN_0040d33c();
                                FUN_0040d244();
                                lVar9 = FUN_00376c98(DAT_0095ffd8);
                                if (*(int *)(lVar9 + 0x10) == 0) {
                                  uVar5 = FUN_00334830();
                                  FUN_003f7670(uVar5,uVar13);
                                }
                                else {
                                  uVar5 = FUN_003346f8();
                                  FUN_003f7670(uVar5,uVar13);
                                }
                              }
                              FUN_003fb32c();
                            }
                            else {
                              FUN_003344e0();
                              FUN_003f7670();
                              FUN_003fb32c();
                            }
                          }
                        }
                        else {
                          FUN_003341c8();
                          FUN_003f7670();
                        }
                      }
                      else if ((DAT_00943f08 == '\0') && (uVar6 = FUN_004027a8(), (uVar6 & 1) == 0))
                      {
                        uVar5 = FUN_00333c70();
                        uVar6 = FUN_00332b98(2,uVar5);
                        if ((uVar6 & 1) != 0) {
                          lVar9 = FUN_00376c98(DAT_0095ffd8);
                          if (*(int *)(lVar9 + 0x10) == 0) {
                            lVar8 = FUN_00376ca0(DAT_0095ffd8);
                            lVar9 = DAT_0095ffd8;
                            *(undefined4 *)(lVar8 + 0x10) = 1;
                            uVar6 = FUN_00376acc(lVar9);
                            if ((uVar6 & 1) == 0) {
                              lVar9 = FUN_00376ca0(DAT_0095ffd8);
                              *(undefined4 *)(lVar9 + 0x10) = 0;
                              FUN_00333f78();
                              FUN_003f7670();
                              goto LAB_0032f638;
                            }
                            FUN_0040ca10();
                            FUN_0040d33c();
                            FUN_0040d244();
                            FUN_00334090();
                            FUN_003f7670();
                          }
                          else {
                            lVar8 = FUN_00376ca0(DAT_0095ffd8);
                            lVar9 = DAT_0095ffd8;
                            *(undefined4 *)(lVar8 + 0x10) = 0;
                            uVar6 = FUN_00376acc(lVar9);
                            if ((uVar6 & 1) == 0) {
                              lVar9 = FUN_00376ca0(DAT_0095ffd8);
                              *(undefined4 *)(lVar9 + 0x10) = 1;
                              FUN_00333dc4();
                              FUN_003f7670();
                              goto LAB_0032f638;
                            }
                            FUN_0040d33c();
                            FUN_0040d244();
                            FUN_00333edc();
                            FUN_003f7670();
                          }
LAB_0032f424:
                          FUN_003fb32c();
                          goto LAB_0032f4c8;
                        }
                      }
                      else {
                        FUN_00333b70();
                        FUN_003f7670();
                      }
                    }
                    else if ((DAT_00943f08 == '\0') && (uVar6 = FUN_004027a8(), (uVar6 & 1) == 0)) {
                      uVar5 = FUN_00333004();
                      uVar6 = FUN_00332b98(4,uVar5);
                      if ((uVar6 & 1) != 0) {
                        local_a0 = 0;
                        uStack_78 = 0;
                        local_80 = 0;
                        uStack_68 = 0;
                        uStack_62 = 0;
                        uStack_70 = 0;
                        local_6a = 0;
                        pcVar7 = (char *)FUN_0033315c();
                        iVar3 = sscanf(param_1,pcVar7,&local_a0,&local_80);
                        if (iVar3 < 1) {
                          FUN_003339d0();
                          FUN_003f7670();
                        }
                        else {
                          pcVar7 = (char *)FUN_003331f8();
                          iVar4 = strcmp((char *)&local_a0,pcVar7);
                          if (iVar4 == 0) {
                            if ((DAT_00950010 & 1) == 0) {
                              if (iVar3 == 2) {
                                pcVar7 = (char *)FUN_0033337c();
                                iVar3 = strcmp((char *)&local_80,pcVar7);
                                if (iVar3 != 0) {
                                  thunk_FUN_00826214(&DAT_00950070,&local_80);
                                  uVar6 = FUN_003cf1b4();
                                  if ((uVar6 & 1) == 0) {
                                    uVar5 = FUN_00333418();
                                    FUN_003f7670(uVar5,&local_80);
                                  }
                                  else {
                                    uVar5 = FUN_0033352c();
                                    FUN_003f7670(uVar5,&local_80);
                                  }
                                  goto LAB_0032fe10;
                                }
                              }
                              thunk_FUN_00826214(&DAT_00950070,&DAT_0016f83a);
                              FUN_003cc1dc();
                              FUN_00333614();
                              FUN_003f7670();
                            }
                            else {
                              FUN_003332a4();
                              FUN_003f7670();
                            }
                          }
                          else {
                            pcVar7 = (char *)FUN_00333718();
                            iVar3 = strcmp((char *)&local_a0,pcVar7);
                            if (iVar3 == 0) {
                              if ((DAT_00950010 & 1) == 0) {
                                FUN_003337b4();
                                FUN_003f7670();
                              }
                              else {
                                FUN_003cc83c();
                                FUN_003338dc();
                                FUN_003f7670();
                              }
                            }
                          }
                        }
LAB_0032fe10:
                        FUN_003fb32c();
                      }
                    }
                    else {
                      FUN_00332a94();
                      FUN_003f7670();
                    }
                  }
                  else {
                    uVar6 = FUN_00330d38();
                    if ((uVar6 & 1) != 0) {
                      pcVar7 = (char *)FUN_00332688();
                      iVar3 = sscanf(param_1,pcVar7,&local_80);
                      lVar9 = DAT_0095fff0;
                      if (iVar3 == 1) {
                        FUN_00332724();
                        lVar8 = FUN_007a715c();
                        (*(code *)(lVar8 + lVar9))(local_80 & 0xffffffff);
                        uVar5 = FUN_003327c0();
                        FUN_003f7670(uVar5,local_80 & 0xffffffff);
                      }
                      else {
                        FUN_003328c8();
                        FUN_003f7670();
                      }
                      FUN_003fb32c();
                    }
                  }
                }
                else {
                  uVar6 = FUN_00330d38();
                  if ((uVar6 & 1) != 0) {
                    pcVar7 = (char *)FUN_00332284();
                    iVar3 = sscanf(param_1,pcVar7,&local_80);
                    if (iVar3 == 1) {
                      iVar3 = (int)(float)local_80;
                      FUN_00332320();
                      FUN_007a715c();
                      FUN_007ac67c((float)iVar3);
                      uVar5 = FUN_003323bc();
                      FUN_003f7670(uVar5,local_80 & 0xffffffff);
                    }
                    else {
                      FUN_00332524();
                      FUN_003f7670();
                    }
                    FUN_003fb32c();
                  }
                }
              }
              else {
                pcVar7 = (char *)FUN_00331e74();
                iVar3 = sscanf(param_1,pcVar7,&local_80,&local_a0);
                if (iVar3 == 2) {
                  iVar3 = (int)(float)local_80;
                  if ((((int)(float)local_80 - 1U < 0x20) &&
                      (iVar4 = (int)local_a0, 0 < (int)local_a0)) && ((int)local_a0 < 0x21)) {
                    if (DAT_0095ffd8 != 0) {
                      lVar9 = FUN_00376c98();
                      if (*(char *)(lVar9 + 0xdc) == '\0') {
                        lVar9 = FUN_00376ca0(DAT_0095ffd8);
                        *(undefined1 *)(lVar9 + 0xdc) = 1;
                      }
                      lVar8 = FUN_00376ca0(DAT_0095ffd8);
                      lVar9 = DAT_0095ffd8;
                      *(float *)(lVar8 + 0xe0) = (float)iVar3 / (float)iVar4;
                      FUN_00376acc(lVar9);
                    }
                    uVar5 = FUN_00331f10();
                    FUN_003f7670(uVar5,local_80 & 0xffffffff,local_a0 & 0xffffffff);
                  }
                  else {
                    FUN_00332018();
                    FUN_003f7670();
                  }
                }
                else {
                  FUN_00332110();
                  FUN_003f7670();
                }
                FUN_003fb32c();
              }
            }
            else {
              uVar6 = FUN_00330d38();
              if ((uVar6 & 1) != 0) {
                pcVar7 = (char *)FUN_00331914();
                iVar3 = sscanf(param_1,pcVar7,&local_80);
                if (iVar3 == 1) {
                  iVar3 = (int)(float)local_80;
                  if ((int)(float)local_80 - 10U < 0x83) {
                    uVar6 = FUN_004135a4(1);
                    lVar9 = DAT_0095fff0;
                    if ((uVar6 & 1) != 0) {
                      DAT_00943ef8 = 1;
                    }
                    FUN_003319b0();
                    lVar8 = FUN_007a715c();
                    (*(code *)(lVar8 + lVar9))((float)iVar3);
                    uVar5 = FUN_00331a4c();
                    FUN_003f7670(uVar5,local_80 & 0xffffffff);
                  }
                  else {
                    FUN_00331b9c();
                    FUN_003f7670();
                  }
                }
                else {
                  FUN_00331cac();
                  FUN_003f7670();
                }
                FUN_003fb32c();
              }
            }
          }
          else if ((DAT_00943f08 == '\0') && (uVar6 = FUN_004027a8(), (uVar6 & 1) == 0)) {
            pcVar7 = (char *)FUN_003315b0();
            iVar3 = sscanf(param_1,pcVar7,&local_80);
            if (iVar3 == 1) {
              uVar6 = FUN_0040ee78(local_80 & 0xffffffff);
              if ((uVar6 & 1) != 0) {
                uVar5 = FUN_0033164c();
                FUN_003f7670(uVar5,local_80 & 0xffffffff);
              }
            }
            else {
              FUN_00331794();
              FUN_003f7670();
            }
            FUN_003fb32c();
          }
          else {
            FUN_003314b0();
            FUN_003f7670();
          }
        }
        else if ((DAT_00943f08 == '\0') && (uVar6 = FUN_004027a8(), (uVar6 & 1) == 0)) {
          uVar6 = FUN_00330d38();
          if ((uVar6 & 1) != 0) {
            pcVar7 = (char *)FUN_00330fcc();
            iVar3 = sscanf(param_1,pcVar7,&local_80);
            if (iVar3 == 1) {
              iVar3 = (int)(float)local_80;
              if ((int)(float)local_80 - 5U < 0x3e4) {
                FUN_00331068();
                FUN_007a715c();
                FUN_007ac67c((float)iVar3);
                uVar5 = FUN_00331104();
                FUN_003f7670(uVar5,local_80 & 0xffffffff);
              }
              else {
                FUN_00331224();
                FUN_003f7670();
              }
            }
            else {
              FUN_0033133c();
              FUN_003f7670();
            }
            FUN_003fb32c();
          }
        }
        else {
          FUN_00330c34();
          FUN_003f7670();
        }
      }
      else {
        pcVar7 = (char *)FUN_003307b0();
        iVar3 = sscanf(param_1,pcVar7,&local_80);
        if (iVar3 == 1) {
          if ((uint)(float)local_80 < 0x17) {
            if (DAT_00943ef4 == 0) {
              DAT_00943ef4 = 1;
            }
            FUN_0032ec48(local_80 & 0xffffffff,0);
            uVar5 = FUN_0033084c();
            FUN_003f7670(uVar5,local_80 & 0xffffffff);
          }
          else {
            FUN_00330944();
            FUN_003f7670();
          }
        }
        else {
          FUN_00330a6c();
          FUN_003f7670();
        }
        FUN_003fb32c();
      }
LAB_0032f638:
      uVar5 = 1;
    }
    else {
LAB_0032f4c8:
      uVar5 = 1;
    }
  }
  else {
    if ((iVar3 != 2) || ((param_2 & 1) == 0)) goto LAB_0032f444;
    uVar6 = FUN_0052640c(param_1);
    if ((uVar6 & 1) != 0) goto LAB_0032f4c8;
    if (s__neiz_0093c648[0] != '\0') {
      pcVar7 = strstr(param_1,s__neiz_0093c648);
      uVar5 = 0;
      if (pcVar7 == (char *)0x0) goto LAB_0032f4cc;
LAB_0032f420:
      FUN_0055e854();
      goto LAB_0032f424;
    }
    uVar5 = 0;
  }
LAB_0032f4cc:
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
LAB_0032f4e8:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


/* ELF VA 0x002303d0 | FUN_003303d0 */

undefined8 FUN_003303d0(void)

{
  int iVar1;
  
  if (((DAT_009441f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009441f8), iVar1 != 0)) {
    FUN_00339884();
    DAT_009441f0 = FUN_0033990c(&DAT_00944ea8);
    FUN_00850a04(&DAT_009441f8);
    return DAT_009441f0;
  }
  return DAT_009441f0;
}


/* ELF VA 0x0023046c | FUN_0033046c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0033046c(void)

{
  int iVar1;
  
  if (((DAT_00944210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944210), iVar1 != 0)) {
    FUN_00339970();
    if (DAT_00946500 != '\0') {
      DAT_00946500 = '\0';
      _DAT_009464a0 = _DAT_009464a0 ^ 0x18bbb0f7187a9df;
      uRam00000000009464a8 = uRam00000000009464a8 ^ 0x18bbb0f7187a9df;
      _DAT_009464b0 = _DAT_009464b0 ^ 0x18bbb0f7187a9df;
      uRam00000000009464b8 = uRam00000000009464b8 ^ 0x18bbb0f7187a9df;
      _DAT_009464c0 = _DAT_009464c0 ^ 0x18bbb0f7187a9df;
      uRam00000000009464c8 = uRam00000000009464c8 ^ 0x18bbb0f7187a9df;
      _DAT_009464d0 = _DAT_009464d0 ^ 0x18bbb0f7187a9df;
      uRam00000000009464d8 = uRam00000000009464d8 ^ 0x18bbb0f7187a9df;
      _DAT_009464e0 = _DAT_009464e0 ^ 0x18bbb0f7187a9df;
      uRam00000000009464e8 = uRam00000000009464e8 ^ 0x18bbb0f7187a9df;
      _DAT_009464f0 = _DAT_009464f0 ^ 0x18bbb0f7187a9df;
      uRam00000000009464f8 = uRam00000000009464f8 ^ 0x18bbb0f7187a9df;
    }
    DAT_00944208 = &DAT_009464a0;
    FUN_00850a04(&DAT_00944210);
    return DAT_00944208;
  }
  return DAT_00944208;
}


/* ELF VA 0x00230548 | FUN_00330548 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00330548(void)

{
  int iVar1;
  
  if (((DAT_00944228 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944228), iVar1 != 0)) {
    FUN_00339d88();
    if (DAT_00946655 != '\0') {
      DAT_00946655 = '\0';
      _DAT_009465f0 = _DAT_009465f0 ^ 0xa11343f1fb2b29f3;
      uRam00000000009465f8 = uRam00000000009465f8 ^ 0xa11343f1fb2b29f3;
      _DAT_00946600 = _DAT_00946600 ^ 0xa11343f1fb2b29f3;
      uRam0000000000946608 = uRam0000000000946608 ^ 0xa11343f1fb2b29f3;
      _DAT_00946610 = _DAT_00946610 ^ 0xa11343f1fb2b29f3;
      uRam0000000000946618 = uRam0000000000946618 ^ 0xa11343f1fb2b29f3;
      _DAT_00946620 = _DAT_00946620 ^ 0xa11343f1fb2b29f3;
      uRam0000000000946628 = uRam0000000000946628 ^ 0xa11343f1fb2b29f3;
      DAT_0094664d._7_1_ = DAT_0094664d._7_1_ ^ 0xf1;
      _DAT_00946630 = _DAT_00946630 ^ 0xa11343f1fb2b29f3;
      uRam0000000000946638 = uRam0000000000946638 ^ 0xa11343f1fb2b29f3;
      _DAT_00946640 = _DAT_00946640 ^ 0xa11343f1fb2b29f3;
      uRam0000000000946648 = uRam0000000000946648 ^ 0xa11343f1fb2b29f3;
      DAT_0094664d._3_4_ = DAT_0094664d._3_4_ ^ 0xfb2b29f3;
    }
    DAT_00944220 = &DAT_009465f0;
    FUN_00850a04(&DAT_00944228);
    return DAT_00944220;
  }
  return DAT_00944220;
}


/* ELF VA 0x00230628 | FUN_00330628 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00330628(void)

{
  int iVar1;
  
  if (((DAT_00944240 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944240), iVar1 != 0)) {
    FUN_00339e3c();
    if (DAT_00946571 != '\0') {
      _DAT_00946510 = _DAT_00946510 ^ 0xd11d632705f38f73;
      uRam0000000000946518 = uRam0000000000946518 ^ 0xd11d632705f38f73;
      _DAT_00946520 = _DAT_00946520 ^ 0xd11d632705f38f73;
      _DAT_00946528 = _DAT_00946528 ^ 0xd11d632705f38f73;
      _DAT_00946530 = _DAT_00946530 ^ 0xd11d632705f38f73;
      uRam0000000000946538 = uRam0000000000946538 ^ 0xd11d632705f38f73;
      _DAT_00946540 = _DAT_00946540 ^ 0xd11d632705f38f73;
      uRam0000000000946548 = uRam0000000000946548 ^ 0xd11d632705f38f73;
      DAT_00946571 = '\0';
      DAT_00946570 = DAT_00946570 ^ 0x73;
      _DAT_00946550 = _DAT_00946550 ^ 0xd11d632705f38f73;
      uRam0000000000946558 = uRam0000000000946558 ^ 0xd11d632705f38f73;
      _DAT_00946560 = _DAT_00946560 ^ 0xd11d632705f38f73;
      uRam0000000000946568 = uRam0000000000946568 ^ 0xd11d632705f38f73;
    }
    DAT_00944238 = &DAT_00946510;
    FUN_00850a04(&DAT_00944240);
    return DAT_00944238;
  }
  return DAT_00944238;
}


/* ELF VA 0x00230714 | FUN_00330714 */

undefined8 FUN_00330714(void)

{
  int iVar1;
  
  if (((DAT_00944258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944258), iVar1 != 0)) {
    FUN_0033a268();
    DAT_00944250 = FUN_0033a2ec(&DAT_00944d18);
    FUN_00850a04(&DAT_00944258);
    return DAT_00944250;
  }
  return DAT_00944250;
}


/* ELF VA 0x002307b0 | FUN_003307b0 */

undefined8 FUN_003307b0(void)

{
  int iVar1;
  
  if (((DAT_00944270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944270), iVar1 != 0)) {
    FUN_0033a330();
    DAT_00944268 = FUN_0033a3c0(&DAT_00944ed8);
    FUN_00850a04(&DAT_00944270);
    return DAT_00944268;
  }
  return DAT_00944268;
}


/* ELF VA 0x0023084c | FUN_0033084c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0033084c(void)

{
  int iVar1;
  
  if (((DAT_00944288 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944288), iVar1 != 0)) {
    FUN_0033a414();
    if (DAT_00945a62 != '\0') {
      DAT_00945a62 = '\0';
      _DAT_00945a20 = _DAT_00945a20 ^ 0x995bd37d79d9379b;
      uRam0000000000945a28 = uRam0000000000945a28 ^ 0x995bd37d79d9379b;
      _DAT_00945a30 = _DAT_00945a30 ^ 0x995bd37d79d9379b;
      uRam0000000000945a38 = uRam0000000000945a38 ^ 0x995bd37d79d9379b;
      DAT_00945a60 = DAT_00945a60 ^ 0x9b;
      DAT_00945a61 = DAT_00945a61 ^ 0x37;
      _DAT_00945a40 = _DAT_00945a40 ^ 0x995bd37d79d9379b;
      uRam0000000000945a48 = uRam0000000000945a48 ^ 0x995bd37d79d9379b;
      _DAT_00945a50 = _DAT_00945a50 ^ 0x995bd37d79d9379b;
      uRam0000000000945a58 = uRam0000000000945a58 ^ 0x995bd37d79d9379b;
    }
    DAT_00944280 = &DAT_00945a20;
    FUN_00850a04(&DAT_00944288);
    return DAT_00944280;
  }
  return DAT_00944280;
}


/* ELF VA 0x00230944 | FUN_00330944 */

undefined8 * FUN_00330944(void)

{
  int iVar1;
  
  if (((DAT_009442a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009442a0), iVar1 != 0)) {
    FUN_0033a73c();
    if (DAT_009452d5 != '\0') {
      DAT_009452d0 = DAT_009452d0 ^ 0x3b;
      DAT_009452d5 = '\0';
      DAT_009452a8 = DAT_009452a8 ^ 0x3137030b2137eb3b;
      DAT_009452d1 = DAT_009452d1 ^ 0xeb;
      DAT_009452b0 = DAT_009452b0 ^ 0x3137030b2137eb3b;
      DAT_009452d2 = DAT_009452d2 ^ 0x37;
      DAT_009452b8 = DAT_009452b8 ^ 0x3137030b2137eb3b;
      DAT_009452c0 = DAT_009452c0 ^ 0x3137030b2137eb3b;
      DAT_009452c8 = DAT_009452c8 ^ 0x3137030b2137eb3b;
      DAT_009452d3 = DAT_009452d3 ^ 0x21;
      DAT_009452d4 = DAT_009452d4 ^ 0xb;
    }
    DAT_00944298 = &DAT_009452a8;
    FUN_00850a04(&DAT_009442a0);
    return DAT_00944298;
  }
  return DAT_00944298;
}


/* ELF VA 0x00230a6c | FUN_00330a6c */

undefined8 * FUN_00330a6c(void)

{
  int iVar1;
  
  if (((DAT_009442b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009442b8), iVar1 != 0)) {
    FUN_0033a9ac();
    if (DAT_00945835 != '\0') {
      DAT_00945808 = DAT_00945808 ^ 0x792b379f4fa9f3ff;
      DAT_00945810 = DAT_00945810 ^ 0x792b379f4fa9f3ff;
      DAT_00945835 = '\0';
      DAT_009457f8 = DAT_009457f8 ^ 0x792b379f4fa9f3ff;
      DAT_00945800 = DAT_00945800 ^ 0x792b379f4fa9f3ff;
      DAT_00945830 = ~DAT_00945830;
      DAT_00945831 = DAT_00945831 ^ 0xf3;
      DAT_00945832 = DAT_00945832 ^ 0xa9;
      DAT_00945818 = DAT_00945818 ^ 0x792b379f4fa9f3ff;
      DAT_00945820 = DAT_00945820 ^ 0x792b379f4fa9f3ff;
      DAT_00945828 = DAT_00945828 ^ 0x792b379f4fa9f3ff;
      DAT_00945833 = DAT_00945833 ^ 0x4f;
      DAT_00945834 = DAT_00945834 ^ 0x9f;
    }
    DAT_009442b0 = &DAT_009457f8;
    FUN_00850a04(&DAT_009442b8);
    return DAT_009442b0;
  }
  return DAT_009442b0;
}


/* ELF VA 0x00230b98 | FUN_00330b98 */

undefined8 FUN_00330b98(void)

{
  int iVar1;
  
  if (((DAT_009442d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009442d0), iVar1 != 0)) {
    FUN_0033aca8();
    DAT_009442c8 = FUN_0033ad34(&DAT_00944de8);
    FUN_00850a04(&DAT_009442d0);
    return DAT_009442c8;
  }
  return DAT_009442c8;
}


/* ELF VA 0x00230c34 | FUN_00330c34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00330c34(void)

{
  int iVar1;
  
  if (((DAT_009442e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009442e8), iVar1 != 0)) {
    FUN_0033ad84();
    if (DAT_00946135 != '\0') {
      DAT_00946135 = '\0';
      DAT_00946134 = DAT_00946134 ^ 0x57;
      _DAT_009460e0 = _DAT_009460e0 ^ 0x4d330557310d575d;
      uRam00000000009460e8 = uRam00000000009460e8 ^ 0x4d330557310d575d;
      _DAT_009460f0 = _DAT_009460f0 ^ 0x4d330557310d575d;
      uRam00000000009460f8 = uRam00000000009460f8 ^ 0x4d330557310d575d;
      _DAT_00946100 = _DAT_00946100 ^ 0x4d330557310d575d;
      uRam0000000000946108 = uRam0000000000946108 ^ 0x4d330557310d575d;
      _DAT_00946110 = _DAT_00946110 ^ 0x4d330557310d575d;
      uRam0000000000946118 = uRam0000000000946118 ^ 0x4d330557310d575d;
      _DAT_00946120 = _DAT_00946120 ^ 0x4d330557310d575d;
      uRam0000000000946128 = uRam0000000000946128 ^ 0x4d330557310d575d;
      DAT_00946130 = DAT_00946130 ^ 0x310d575d;
    }
    DAT_009442e0 = &DAT_009460e0;
    FUN_00850a04(&DAT_009442e8);
    return DAT_009442e0;
  }
  return DAT_009442e0;
}


/* ELF VA 0x00230d38 | FUN_00330d38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00330d38(void)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  ulong local_40;
  undefined8 uStack_38;
  void *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = (void *)0x0;
  uVar4 = FUN_00319aa4(&local_40);
  if ((uVar4 & 1) == 0) {
    FUN_0032cb04(&local_40);
    FUN_007ac5cc();
    if (((DAT_00944300 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00944300), iVar3 != 0)) {
      FUN_0033b14c();
      FUN_0033b378(&DAT_009450e4);
      DAT_009442f8 = &DAT_009450e4;
      FUN_00850a04(&DAT_00944300);
    }
    pvVar1 = (void *)((ulong)&local_40 | 1);
    if ((local_40 & 1) != 0) {
      pvVar1 = local_30;
    }
    FUN_007b14c0(DAT_009442f8,pvVar1);
    if (((DAT_00944318 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00944318), iVar3 != 0)) {
      FUN_0033b3c0();
      if (DAT_009453b1 != '\0') {
        DAT_009453b1 = '\0';
        _DAT_00945380 = _DAT_00945380 ^ 0x1b4bd31f01ddcb53;
        uRam0000000000945388 = uRam0000000000945388 ^ 0x1b4bd31f01ddcb53;
        _DAT_00945390 = _DAT_00945390 ^ 0x1b4bd31f01ddcb53;
        uRam0000000000945398 = uRam0000000000945398 ^ 0x1b4bd31f01ddcb53;
        _DAT_009453a0 = _DAT_009453a0 ^ 0x1b4bd31f01ddcb53;
        uRam00000000009453a8 = uRam00000000009453a8 ^ 0x1b4bd31f01ddcb53;
        DAT_009453b0 = DAT_009453b0 ^ 0x53;
      }
      DAT_00944310 = &DAT_00945380;
      FUN_00850a04(&DAT_00944318);
    }
    FUN_003f7670(DAT_00944310);
  }
  else {
    uVar4 = FUN_0032d030();
    if ((uVar4 & 1) != 0) {
      uVar5 = 1;
      goto joined_r0x00330e0c;
    }
    if (((DAT_00944330 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00944330), iVar3 != 0)) {
      FUN_0033b65c();
      if (DAT_009453f1 != '\0') {
        DAT_009453f1 = '\0';
        _DAT_009453c0 = _DAT_009453c0 ^ 0xcb7bff79f115ab07;
        uRam00000000009453c8 = uRam00000000009453c8 ^ 0xcb7bff79f115ab07;
        _DAT_009453d0 = _DAT_009453d0 ^ 0xcb7bff79f115ab07;
        _DAT_009453d8 = _DAT_009453d8 ^ 0xcb7bff79f115ab07;
        _DAT_009453e0 = _DAT_009453e0 ^ 0xcb7bff79f115ab07;
        uRam00000000009453e8 = uRam00000000009453e8 ^ 0xcb7bff79f115ab07;
        DAT_009453f0 = DAT_009453f0 ^ 7;
      }
      DAT_00944328 = &DAT_009453c0;
      FUN_00850a04(&DAT_00944330);
    }
    FUN_003f7670(DAT_00944328);
  }
  FUN_003fb32c();
  uVar5 = 0;
joined_r0x00330e0c:
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00230fcc | FUN_00330fcc */

undefined8 FUN_00330fcc(void)

{
  int iVar1;
  
  if (((DAT_00944348 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944348), iVar1 != 0)) {
    FUN_0033b8f8();
    DAT_00944340 = FUN_0033b980(&DAT_00944f10);
    FUN_00850a04(&DAT_00944348);
    return DAT_00944340;
  }
  return DAT_00944340;
}


/* ELF VA 0x00231068 | FUN_00331068 */

undefined8 FUN_00331068(void)

{
  int iVar1;
  
  if (((DAT_00944360 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944360), iVar1 != 0)) {
    FUN_0033b9e4();
    DAT_00944358 = FUN_0033ba70(&DAT_00944df8);
    FUN_00850a04(&DAT_00944360);
    return DAT_00944358;
  }
  return DAT_00944358;
}


/* ELF VA 0x00231104 | FUN_00331104 */

undefined8 * FUN_00331104(void)

{
  int iVar1;
  
  if (((DAT_00944378 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944378), iVar1 != 0)) {
    FUN_0033bac8();
    if (DAT_00946733 != '\0') {
      DAT_009466c8 = DAT_009466c8 ^ 0xcb45472371b99f09;
      DAT_009466d0 = DAT_009466d0 ^ 0xcb45472371b99f09;
      DAT_009466d8 = DAT_009466d8 ^ 0xcb45472371b99f09;
      DAT_009466e0 = DAT_009466e0 ^ 0xcb45472371b99f09;
      DAT_009466f0 = DAT_009466f0 ^ 0xcb45472371b99f09;
      DAT_00946730 = DAT_00946730 ^ 9;
      DAT_009466e8 = DAT_009466e8 ^ 0xcb45472371b99f09;
      DAT_00946731 = DAT_00946731 ^ 0x9f;
      DAT_00946700 = DAT_00946700 ^ 0xcb45472371b99f09;
      DAT_009466f8 = DAT_009466f8 ^ 0xcb45472371b99f09;
      DAT_00946732 = DAT_00946732 ^ 0xb9;
      DAT_00946733 = '\0';
      DAT_00946708 = DAT_00946708 ^ 0xcb45472371b99f09;
      DAT_00946710 = DAT_00946710 ^ 0xcb45472371b99f09;
      DAT_00946718 = DAT_00946718 ^ 0xcb45472371b99f09;
      DAT_00946720 = DAT_00946720 ^ 0xcb45472371b99f09;
      DAT_00946728 = DAT_00946728 ^ 0xcb45472371b99f09;
    }
    DAT_00944370 = &DAT_009466c8;
    FUN_00850a04(&DAT_00944378);
    return DAT_00944370;
  }
  return DAT_00944370;
}


/* ELF VA 0x00231224 | FUN_00331224 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00331224(void)

{
  int iVar1;
  
  if (((DAT_00944390 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944390), iVar1 != 0)) {
    FUN_0033bb7c();
    if (DAT_00945c97 != '\0') {
      DAT_00945c94 = DAT_00945c94 ^ 0x57;
      _DAT_00945c50 = _DAT_00945c50 ^ 0x99af93576193d1d9;
      uRam0000000000945c58 = uRam0000000000945c58 ^ 0x99af93576193d1d9;
      _DAT_00945c60 = _DAT_00945c60 ^ 0x99af93576193d1d9;
      uRam0000000000945c68 = uRam0000000000945c68 ^ 0x99af93576193d1d9;
      DAT_00945c95 = DAT_00945c95 ^ 0x93;
      _DAT_00945c70 = _DAT_00945c70 ^ 0x99af93576193d1d9;
      uRam0000000000945c78 = uRam0000000000945c78 ^ 0x99af93576193d1d9;
      _DAT_00945c80 = _DAT_00945c80 ^ 0x99af93576193d1d9;
      uRam0000000000945c88 = uRam0000000000945c88 ^ 0x99af93576193d1d9;
      DAT_00945c96 = DAT_00945c96 ^ 0xaf;
      DAT_00945c90 = DAT_00945c90 ^ 0x6193d1d9;
      DAT_00945c97 = '\0';
    }
    DAT_00944388 = &DAT_00945c50;
    FUN_00850a04(&DAT_00944390);
    return DAT_00944388;
  }
  return DAT_00944388;
}


/* ELF VA 0x0023133c | FUN_0033133c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0033133c(void)

{
  int iVar1;
  
  if (((DAT_009443a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009443a8), iVar1 != 0)) {
    FUN_0033bec8();
    if (DAT_00945431 != '\0') {
      DAT_00945431 = '\0';
      _DAT_00945400 = _DAT_00945400 ^ 0x3f39c93b15355531;
      _DAT_00945408 = _DAT_00945408 ^ 0x3f39c93b15355531;
      _DAT_00945410 = _DAT_00945410 ^ 0x3f39c93b15355531;
      uRam0000000000945418 = uRam0000000000945418 ^ 0x3f39c93b15355531;
      _DAT_00945420 = _DAT_00945420 ^ 0x3f39c93b15355531;
      uRam0000000000945428 = uRam0000000000945428 ^ 0x3f39c93b15355531;
      DAT_00945430 = DAT_00945430 ^ 0x31;
    }
    DAT_009443a0 = &DAT_00945400;
    FUN_00850a04(&DAT_009443a8);
    return DAT_009443a0;
  }
  return DAT_009443a0;
}


/* ELF VA 0x00231414 | FUN_00331414 */

undefined8 FUN_00331414(void)

{
  int iVar1;
  
  if (((DAT_009443c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009443c0), iVar1 != 0)) {
    FUN_0033c164();
    DAT_009443b8 = FUN_0033c1e8(&DAT_00944d28);
    FUN_00850a04(&DAT_009443c0);
    return DAT_009443b8;
  }
  return DAT_009443b8;
}


/* ELF VA 0x002314b0 | FUN_003314b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003314b0(void)

{
  int iVar1;
  
  if (((DAT_009443d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009443d8), iVar1 != 0)) {
    FUN_0033c230();
    if (DAT_00946195 != '\0') {
      DAT_00946195 = '\0';
      DAT_00946194 = DAT_00946194 ^ 0x87;
      _DAT_00946140 = _DAT_00946140 ^ 0x550f89872b936d73;
      uRam0000000000946148 = uRam0000000000946148 ^ 0x550f89872b936d73;
      _DAT_00946150 = _DAT_00946150 ^ 0x550f89872b936d73;
      uRam0000000000946158 = uRam0000000000946158 ^ 0x550f89872b936d73;
      _DAT_00946160 = _DAT_00946160 ^ 0x550f89872b936d73;
      uRam0000000000946168 = uRam0000000000946168 ^ 0x550f89872b936d73;
      _DAT_00946170 = _DAT_00946170 ^ 0x550f89872b936d73;
      uRam0000000000946178 = uRam0000000000946178 ^ 0x550f89872b936d73;
      _DAT_00946180 = _DAT_00946180 ^ 0x550f89872b936d73;
      uRam0000000000946188 = uRam0000000000946188 ^ 0x550f89872b936d73;
      DAT_00946190 = DAT_00946190 ^ 0x2b936d73;
    }
    DAT_009443d0 = &DAT_00946140;
    FUN_00850a04(&DAT_009443d8);
    return DAT_009443d0;
  }
  return DAT_009443d0;
}


/* ELF VA 0x002315b0 | FUN_003315b0 */

undefined8 FUN_003315b0(void)

{
  int iVar1;
  
  if (((DAT_009443f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009443f0), iVar1 != 0)) {
    FUN_0033c5f8();
    DAT_009443e8 = FUN_0033c688(&DAT_00944ee8);
    FUN_00850a04(&DAT_009443f0);
    return DAT_009443e8;
  }
  return DAT_009443e8;
}


/* ELF VA 0x0023164c | FUN_0033164c */

undefined8 * FUN_0033164c(void)

{
  int iVar1;
  
  if (((DAT_00944408 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944408), iVar1 != 0)) {
    FUN_0033c6dc();
    if (DAT_00945977 != '\0') {
      DAT_00945970 = DAT_00945970 ^ 0x5b;
      DAT_00945938 = DAT_00945938 ^ 0x91e15b41e119c35b;
      DAT_00945940 = DAT_00945940 ^ 0x91e15b41e119c35b;
      DAT_00945971 = DAT_00945971 ^ 0xc3;
      DAT_00945948 = DAT_00945948 ^ 0x91e15b41e119c35b;
      DAT_00945972 = DAT_00945972 ^ 0x19;
      DAT_00945950 = DAT_00945950 ^ 0x91e15b41e119c35b;
      DAT_00945973 = DAT_00945973 ^ 0xe1;
      DAT_00945974 = DAT_00945974 ^ 0x41;
      DAT_00945958 = DAT_00945958 ^ 0x91e15b41e119c35b;
      DAT_00945960 = DAT_00945960 ^ 0x91e15b41e119c35b;
      DAT_00945968 = DAT_00945968 ^ 0x91e15b41e119c35b;
      DAT_00945977 = '\0';
      DAT_00945975 = DAT_00945975 ^ 0x5b;
      DAT_00945976 = DAT_00945976 ^ 0xe1;
    }
    DAT_00944400 = &DAT_00945938;
    FUN_00850a04(&DAT_00944408);
    return DAT_00944400;
  }
  return DAT_00944400;
}


/* ELF VA 0x00231794 | FUN_00331794 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00331794(void)

{
  int iVar1;
  
  if (((DAT_00944420 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944420), iVar1 != 0)) {
    FUN_0033c9e8();
    if (DAT_009455f4 != '\0') {
      DAT_009455f4 = '\0';
      _DAT_009455c0 = _DAT_009455c0 ^ 0x3d41532d4bf90967;
      uRam00000000009455c8 = uRam00000000009455c8 ^ 0x3d41532d4bf90967;
      _DAT_009455d0 = _DAT_009455d0 ^ 0x3d41532d4bf90967;
      uRam00000000009455d8 = uRam00000000009455d8 ^ 0x3d41532d4bf90967;
      _DAT_009455e0 = _DAT_009455e0 ^ 0x3d41532d4bf90967;
      uRam00000000009455e8 = uRam00000000009455e8 ^ 0x3d41532d4bf90967;
      DAT_009455f0 = DAT_009455f0 ^ 0x4bf90967;
    }
    DAT_00944418 = &DAT_009455c0;
    FUN_00850a04(&DAT_00944420);
    return DAT_00944418;
  }
  return DAT_00944418;
}


/* ELF VA 0x00231878 | FUN_00331878 */

undefined8 FUN_00331878(void)

{
  int iVar1;
  
  if (((DAT_00944438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944438), iVar1 != 0)) {
    FUN_0033cca0();
    DAT_00944430 = FUN_0033cd24(&DAT_00944cb8);
    FUN_00850a04(&DAT_00944438);
    return DAT_00944430;
  }
  return DAT_00944430;
}


/* ELF VA 0x00231914 | FUN_00331914 */

undefined8 FUN_00331914(void)

{
  int iVar1;
  
  if (((DAT_00944450 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944450), iVar1 != 0)) {
    FUN_0033cd58();
    DAT_00944448 = FUN_0033cde0(&DAT_00944eb8);
    FUN_00850a04(&DAT_00944450);
    return DAT_00944448;
  }
  return DAT_00944448;
}


/* ELF VA 0x002319b0 | FUN_003319b0 */

undefined8 FUN_003319b0(void)

{
  int iVar1;
  
  if (((DAT_00944468 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944468), iVar1 != 0)) {
    FUN_0033ce40();
    DAT_00944460 = FUN_0033cecc(&DAT_00944e08);
    FUN_00850a04(&DAT_00944468);
    return DAT_00944460;
  }
  return DAT_00944460;
}


/* ELF VA 0x00231a4c | FUN_00331a4c */

undefined8 * FUN_00331a4c(void)

{
  int iVar1;
  
  if (((DAT_00944480 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944480), iVar1 != 0)) {
    FUN_0033cf24();
    if (DAT_00945f6e != '\0') {
      DAT_00945f6e = '\0';
      DAT_00945f20 = DAT_00945f20 ^ 0xebe125a15155bda1;
      DAT_00945f28 = DAT_00945f28 ^ 0xebe125a15155bda1;
      DAT_00945f30 = DAT_00945f30 ^ 0xebe125a15155bda1;
      DAT_00945f38 = DAT_00945f38 ^ 0xebe125a15155bda1;
      DAT_00945f68 = DAT_00945f68 ^ 0xa1;
      DAT_00945f69 = DAT_00945f69 ^ 0xbd;
      DAT_00945f40 = DAT_00945f40 ^ 0xebe125a15155bda1;
      DAT_00945f48 = DAT_00945f48 ^ 0xebe125a15155bda1;
      DAT_00945f6a = DAT_00945f6a ^ 0x55;
      DAT_00945f50 = DAT_00945f50 ^ 0xebe125a15155bda1;
      DAT_00945f6b = DAT_00945f6b ^ 0x51;
      DAT_00945f58 = DAT_00945f58 ^ 0xebe125a15155bda1;
      DAT_00945f60 = DAT_00945f60 ^ 0xebe125a15155bda1;
      DAT_00945f6c = DAT_00945f6c ^ 0xa1;
      DAT_00945f6d = DAT_00945f6d ^ 0x25;
    }
    DAT_00944478 = &DAT_00945f20;
    FUN_00850a04(&DAT_00944480);
    return DAT_00944478;
  }
  return DAT_00944478;
}


/* ELF VA 0x00231b9c | FUN_00331b9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00331b9c(void)

{
  int iVar1;
  
  if (((DAT_00944498 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944498), iVar1 != 0)) {
    FUN_0033d2a8();
    if (DAT_00945ce7 != '\0') {
      _DAT_00945ca0 = _DAT_00945ca0 ^ 0x69c17b8f8ff5cdb1;
      uRam0000000000945ca8 = uRam0000000000945ca8 ^ 0x69c17b8f8ff5cdb1;
      _DAT_00945cb0 = _DAT_00945cb0 ^ 0x69c17b8f8ff5cdb1;
      uRam0000000000945cb8 = uRam0000000000945cb8 ^ 0x69c17b8f8ff5cdb1;
      DAT_00945ce4 = DAT_00945ce4 ^ 0x8f;
      DAT_00945ce5 = DAT_00945ce5 ^ 0x7b;
      DAT_00945ce6 = DAT_00945ce6 ^ 0xc1;
      DAT_00945ce0 = DAT_00945ce0 ^ 0x8ff5cdb1;
      _DAT_00945cc0 = _DAT_00945cc0 ^ 0x69c17b8f8ff5cdb1;
      uRam0000000000945cc8 = uRam0000000000945cc8 ^ 0x69c17b8f8ff5cdb1;
      _DAT_00945cd0 = _DAT_00945cd0 ^ 0x69c17b8f8ff5cdb1;
      uRam0000000000945cd8 = uRam0000000000945cd8 ^ 0x69c17b8f8ff5cdb1;
      DAT_00945ce7 = '\0';
    }
    DAT_00944490 = &DAT_00945ca0;
    FUN_00850a04(&DAT_00944498);
    return DAT_00944490;
  }
  return DAT_00944490;
}


/* ELF VA 0x00231cac | FUN_00331cac */

undefined8 * FUN_00331cac(void)

{
  int iVar1;
  
  if (((DAT_009444b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009444b0), iVar1 != 0)) {
    FUN_0033d5f4();
    if (DAT_00945306 != '\0') {
      DAT_009452d8 = DAT_009452d8 ^ 0x3529c7ffbfa76163;
      DAT_009452e0 = DAT_009452e0 ^ 0x3529c7ffbfa76163;
      DAT_00945300 = DAT_00945300 ^ 99;
      DAT_00945301 = DAT_00945301 ^ 0x61;
      DAT_00945302 = DAT_00945302 ^ 0xa7;
      DAT_00945303 = DAT_00945303 ^ 0xbf;
      DAT_009452e8 = DAT_009452e8 ^ 0x3529c7ffbfa76163;
      DAT_009452f0 = DAT_009452f0 ^ 0x3529c7ffbfa76163;
      DAT_009452f8 = DAT_009452f8 ^ 0x3529c7ffbfa76163;
      DAT_00945306 = '\0';
      DAT_00945304 = ~DAT_00945304;
      DAT_00945305 = DAT_00945305 ^ 199;
    }
    DAT_009444a8 = &DAT_009452d8;
    FUN_00850a04(&DAT_009444b0);
    return DAT_009444a8;
  }
  return DAT_009444a8;
}


/* ELF VA 0x00231dd8 | FUN_00331dd8 */

undefined8 FUN_00331dd8(void)

{
  int iVar1;
  
  if (((DAT_009444c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009444c8), iVar1 != 0)) {
    FUN_0033d86c();
    DAT_009444c0 = FUN_0033d8f0(&DAT_00944d38);
    FUN_00850a04(&DAT_009444c8);
    return DAT_009444c0;
  }
  return DAT_009444c0;
}


/* ELF VA 0x00231e74 | FUN_00331e74 */

undefined8 FUN_00331e74(void)

{
  int iVar1;
  
  if (((DAT_009444e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009444e0), iVar1 != 0)) {
    FUN_0033d938();
    DAT_009444d8 = FUN_0033d9ac(&DAT_00944f50);
    FUN_00850a04(&DAT_009444e0);
    return DAT_009444d8;
  }
  return DAT_009444d8;
}


/* ELF VA 0x00231f10 | FUN_00331f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00331f10(void)

{
  int iVar1;
  
  if (((DAT_009444f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009444f8), iVar1 != 0)) {
    FUN_0033da2c();
    if (DAT_00945b56 != '\0') {
      DAT_00945b56 = '\0';
      DAT_00945b54 = DAT_00945b54 ^ 0xab;
      _DAT_00945b10 = _DAT_00945b10 ^ 0x59f737ab559dab69;
      uRam0000000000945b18 = uRam0000000000945b18 ^ 0x59f737ab559dab69;
      _DAT_00945b20 = _DAT_00945b20 ^ 0x59f737ab559dab69;
      uRam0000000000945b28 = uRam0000000000945b28 ^ 0x59f737ab559dab69;
      DAT_00945b55 = DAT_00945b55 ^ 0x37;
      _DAT_00945b30 = _DAT_00945b30 ^ 0x59f737ab559dab69;
      uRam0000000000945b38 = uRam0000000000945b38 ^ 0x59f737ab559dab69;
      _DAT_00945b40 = _DAT_00945b40 ^ 0x59f737ab559dab69;
      uRam0000000000945b48 = uRam0000000000945b48 ^ 0x59f737ab559dab69;
      DAT_00945b50 = DAT_00945b50 ^ 0x559dab69;
    }
    DAT_009444f0 = &DAT_00945b10;
    FUN_00850a04(&DAT_009444f8);
    return DAT_009444f0;
  }
  return DAT_009444f0;
}


/* ELF VA 0x00232018 | FUN_00332018 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00332018(void)

{
  int iVar1;
  
  if (((DAT_00944510 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944510), iVar1 != 0)) {
    FUN_0033dd70();
    if (DAT_00945b05 != '\0') {
      DAT_00945b05 = '\0';
      _DAT_00945ac0 = _DAT_00945ac0 ^ 0x3ffb1c55dad8b05;
      uRam0000000000945ac8 = uRam0000000000945ac8 ^ 0x3ffb1c55dad8b05;
      _DAT_00945ad0 = _DAT_00945ad0 ^ 0x3ffb1c55dad8b05;
      uRam0000000000945ad8 = uRam0000000000945ad8 ^ 0x3ffb1c55dad8b05;
      DAT_00945b04 = DAT_00945b04 ^ 0xc5;
      _DAT_00945ae0 = _DAT_00945ae0 ^ 0x3ffb1c55dad8b05;
      uRam0000000000945ae8 = uRam0000000000945ae8 ^ 0x3ffb1c55dad8b05;
      _DAT_00945af0 = _DAT_00945af0 ^ 0x3ffb1c55dad8b05;
      uRam0000000000945af8 = uRam0000000000945af8 ^ 0x3ffb1c55dad8b05;
      DAT_00945b00 = DAT_00945b00 ^ 0x5dad8b05;
    }
    DAT_00944508 = &DAT_00945ac0;
    FUN_00850a04(&DAT_00944510);
    return DAT_00944508;
  }
  return DAT_00944508;
}


/* ELF VA 0x00232110 | FUN_00332110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00332110(void)

{
  int iVar1;
  
  if (((DAT_00944528 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944528), iVar1 != 0)) {
    FUN_0033e0ac();
    if (DAT_00945471 != '\0') {
      DAT_00945471 = '\0';
      _DAT_00945440 = _DAT_00945440 ^ 0x8de9b13f293b9daf;
      uRam0000000000945448 = uRam0000000000945448 ^ 0x8de9b13f293b9daf;
      _DAT_00945450 = _DAT_00945450 ^ 0x8de9b13f293b9daf;
      uRam0000000000945458 = uRam0000000000945458 ^ 0x8de9b13f293b9daf;
      _DAT_00945460 = _DAT_00945460 ^ 0x8de9b13f293b9daf;
      uRam0000000000945468 = uRam0000000000945468 ^ 0x8de9b13f293b9daf;
      DAT_00945470 = DAT_00945470 ^ 0xaf;
    }
    DAT_00944520 = &DAT_00945440;
    FUN_00850a04(&DAT_00944528);
    return DAT_00944520;
  }
  return DAT_00944520;
}


/* ELF VA 0x002321e8 | FUN_003321e8 */

undefined8 FUN_003321e8(void)

{
  int iVar1;
  
  if (((DAT_00944540 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944540), iVar1 != 0)) {
    FUN_0033e348();
    DAT_00944538 = FUN_0033e3cc(&DAT_00944d48);
    FUN_00850a04(&DAT_00944540);
    return DAT_00944538;
  }
  return DAT_00944538;
}


/* ELF VA 0x00232284 | FUN_00332284 */

undefined8 FUN_00332284(void)

{
  int iVar1;
  
  if (((DAT_00944558 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944558), iVar1 != 0)) {
    FUN_0033e414();
    DAT_00944550 = FUN_0033e4a4(&DAT_00944ef8);
    FUN_00850a04(&DAT_00944558);
    return DAT_00944550;
  }
  return DAT_00944550;
}


/* ELF VA 0x00232320 | FUN_00332320 */

undefined8 FUN_00332320(void)

{
  int iVar1;
  
  if (((DAT_00944570 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944570), iVar1 != 0)) {
    FUN_0033e4f8();
    DAT_00944568 = FUN_0033e584(&DAT_00944e18);
    FUN_00850a04(&DAT_00944570);
    return DAT_00944568;
  }
  return DAT_00944568;
}


/* ELF VA 0x002323bc | FUN_003323bc */

undefined8 * FUN_003323bc(void)

{
  int iVar1;
  
  if (((DAT_00944588 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944588), iVar1 != 0)) {
    FUN_0033e5dc();
    if (DAT_00945fbf != '\0') {
      DAT_00945fbf = '\0';
      DAT_00945f70 = DAT_00945f70 ^ 0x77d119b113cb311b;
      DAT_00945f78 = DAT_00945f78 ^ 0x77d119b113cb311b;
      DAT_00945fb8 = DAT_00945fb8 ^ 0x1b;
      DAT_00945f80 = DAT_00945f80 ^ 0x77d119b113cb311b;
      DAT_00945fb9 = DAT_00945fb9 ^ 0x31;
      DAT_00945f88 = DAT_00945f88 ^ 0x77d119b113cb311b;
      DAT_00945fba = DAT_00945fba ^ 0xcb;
      DAT_00945f90 = DAT_00945f90 ^ 0x77d119b113cb311b;
      DAT_00945f98 = DAT_00945f98 ^ 0x77d119b113cb311b;
      DAT_00945fbb = DAT_00945fbb ^ 0x13;
      DAT_00945fbc = DAT_00945fbc ^ 0xb1;
      DAT_00945fa0 = DAT_00945fa0 ^ 0x77d119b113cb311b;
      DAT_00945fa8 = DAT_00945fa8 ^ 0x77d119b113cb311b;
      DAT_00945fb0 = DAT_00945fb0 ^ 0x77d119b113cb311b;
      DAT_00945fbd = DAT_00945fbd ^ 0x19;
      DAT_00945fbe = DAT_00945fbe ^ 0xd1;
    }
    DAT_00944580 = &DAT_00945f70;
    FUN_00850a04(&DAT_00944588);
    return DAT_00944580;
  }
  return DAT_00944580;
}


/* ELF VA 0x00232524 | FUN_00332524 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00332524(void)

{
  int iVar1;
  
  if (((DAT_009445a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009445a0), iVar1 != 0)) {
    FUN_0033e968();
    if (DAT_00945370 != '\0') {
      DAT_00945370 = '\0';
      _DAT_00945340 = _DAT_00945340 ^ 0x13b9cbdf11c13573;
      uRam0000000000945348 = uRam0000000000945348 ^ 0x13b9cbdf11c13573;
      _DAT_00945350 = _DAT_00945350 ^ 0x13b9cbdf11c13573;
      uRam0000000000945358 = uRam0000000000945358 ^ 0x13b9cbdf11c13573;
      _DAT_00945360 = _DAT_00945360 ^ 0x13b9cbdf11c13573;
      uRam0000000000945368 = uRam0000000000945368 ^ 0x13b9cbdf11c13573;
    }
    DAT_00944598 = &DAT_00945340;
    FUN_00850a04(&DAT_009445a0);
    return DAT_00944598;
  }
  return DAT_00944598;
}


/* ELF VA 0x002325ec | FUN_003325ec */

undefined8 FUN_003325ec(void)

{
  int iVar1;
  
  if (((DAT_009445b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009445b8), iVar1 != 0)) {
    FUN_0033ebf0();
    DAT_009445b0 = FUN_0033ec78(&DAT_00943f24);
    FUN_00850a04(&DAT_009445b8);
    return DAT_009445b0;
  }
  return DAT_009445b0;
}


/* ELF VA 0x00232688 | FUN_00332688 */

undefined8 FUN_00332688(void)

{
  int iVar1;
  
  if (((DAT_009445d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009445d0), iVar1 != 0)) {
    FUN_0033ecc4();
    DAT_009445c8 = FUN_0033ed48(&DAT_00944cc8);
    FUN_00850a04(&DAT_009445d0);
    return DAT_009445c8;
  }
  return DAT_009445c8;
}


/* ELF VA 0x00232724 | FUN_00332724 */

undefined8 FUN_00332724(void)

{
  int iVar1;
  
  if (((DAT_009445e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009445e8), iVar1 != 0)) {
    FUN_0033ed7c();
    DAT_009445e0 = FUN_0033ee08(&DAT_00944e28);
    FUN_00850a04(&DAT_009445e8);
    return DAT_009445e0;
  }
  return DAT_009445e0;
}


/* ELF VA 0x002327c0 | FUN_003327c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003327c0(void)

{
  int iVar1;
  
  if (((DAT_00944600 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944600), iVar1 != 0)) {
    FUN_0033ee60();
    if (DAT_00945ba6 != '\0') {
      DAT_00945ba6 = '\0';
      DAT_00945ba4 = DAT_00945ba4 ^ 0x6d;
      _DAT_00945b60 = _DAT_00945b60 ^ 0xad3f396dbf31916f;
      uRam0000000000945b68 = uRam0000000000945b68 ^ 0xad3f396dbf31916f;
      _DAT_00945b70 = _DAT_00945b70 ^ 0xad3f396dbf31916f;
      uRam0000000000945b78 = uRam0000000000945b78 ^ 0xad3f396dbf31916f;
      DAT_00945ba5 = DAT_00945ba5 ^ 0x39;
      _DAT_00945b80 = _DAT_00945b80 ^ 0xad3f396dbf31916f;
      uRam0000000000945b88 = uRam0000000000945b88 ^ 0xad3f396dbf31916f;
      _DAT_00945b90 = _DAT_00945b90 ^ 0xad3f396dbf31916f;
      uRam0000000000945b98 = uRam0000000000945b98 ^ 0xad3f396dbf31916f;
      DAT_00945ba0 = DAT_00945ba0 ^ 0xbf31916f;
    }
    DAT_009445f8 = &DAT_00945b60;
    FUN_00850a04(&DAT_00944600);
    return DAT_009445f8;
  }
  return DAT_009445f8;
}


/* ELF VA 0x002328c8 | FUN_003328c8 */

undefined8 * FUN_003328c8(void)

{
  int iVar1;
  
  if (((DAT_00944618 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944618), iVar1 != 0)) {
    FUN_0033f1a4();
    if (DAT_00945336 != '\0') {
      DAT_00945336 = '\0';
      DAT_00945330 = DAT_00945330 ^ 0x7d;
      DAT_00945331 = DAT_00945331 ^ 0xa7;
      DAT_00945308 = DAT_00945308 ^ 0x37fa3f507f7a77d;
      DAT_00945310 = DAT_00945310 ^ 0x37fa3f507f7a77d;
      DAT_00945332 = DAT_00945332 ^ 0xf7;
      DAT_00945333 = DAT_00945333 ^ 7;
      DAT_00945318 = DAT_00945318 ^ 0x37fa3f507f7a77d;
      DAT_00945320 = DAT_00945320 ^ 0x37fa3f507f7a77d;
      DAT_00945328 = DAT_00945328 ^ 0x37fa3f507f7a77d;
      DAT_00945334 = DAT_00945334 ^ 0xf5;
      DAT_00945335 = DAT_00945335 ^ 0xa3;
    }
    DAT_00944610 = &DAT_00945308;
    FUN_00850a04(&DAT_00944618);
    return DAT_00944610;
  }
  return DAT_00944610;
}


/* ELF VA 0x002329f8 | FUN_003329f8 */

undefined8 FUN_003329f8(void)

{
  int iVar1;
  
  if (((DAT_00944630 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944630), iVar1 != 0)) {
    FUN_0033f41c();
    DAT_00944628 = FUN_0033f4a8(&DAT_00944e38);
    FUN_00850a04(&DAT_00944630);
    return DAT_00944628;
  }
  return DAT_00944628;
}


/* ELF VA 0x00232a94 | FUN_00332a94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00332a94(void)

{
  int iVar1;
  
  if (((DAT_00944648 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944648), iVar1 != 0)) {
    FUN_0033f4fc();
    if (DAT_009461f5 != '\0') {
      DAT_009461f5 = '\0';
      DAT_009461f4 = DAT_009461f4 ^ 0x6d;
      _DAT_009461a0 = _DAT_009461a0 ^ 0xdf9dcd6daf0d3d5d;
      uRam00000000009461a8 = uRam00000000009461a8 ^ 0xdf9dcd6daf0d3d5d;
      _DAT_009461b0 = _DAT_009461b0 ^ 0xdf9dcd6daf0d3d5d;
      uRam00000000009461b8 = uRam00000000009461b8 ^ 0xdf9dcd6daf0d3d5d;
      _DAT_009461c0 = _DAT_009461c0 ^ 0xdf9dcd6daf0d3d5d;
      uRam00000000009461c8 = uRam00000000009461c8 ^ 0xdf9dcd6daf0d3d5d;
      _DAT_009461d0 = _DAT_009461d0 ^ 0xdf9dcd6daf0d3d5d;
      uRam00000000009461d8 = uRam00000000009461d8 ^ 0xdf9dcd6daf0d3d5d;
      _DAT_009461e0 = _DAT_009461e0 ^ 0xdf9dcd6daf0d3d5d;
      uRam00000000009461e8 = uRam00000000009461e8 ^ 0xdf9dcd6daf0d3d5d;
      DAT_009461f0 = DAT_009461f0 ^ 0xaf0d3d5d;
    }
    DAT_00944640 = &DAT_009461a0;
    FUN_00850a04(&DAT_00944648);
    return DAT_00944640;
  }
  return DAT_00944640;
}


/* ELF VA 0x00232b98 | FUN_00332b98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00332b98(undefined4 param_1,undefined *param_2)

{
  void *pvVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong local_50;
  undefined8 uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50 = 0;
  uStack_48 = 0;
  local_40 = (void *)0x0;
  uVar5 = FUN_00319aa4(&local_50);
  if ((uVar5 & 1) == 0) {
    FUN_0032cb04(&local_50);
    FUN_007ac5cc();
    if (((DAT_00944660 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00944660), iVar4 != 0)) {
      FUN_0033f8c4();
      FUN_0033fb04(&DAT_009451d0);
      DAT_00944658 = &DAT_009451d0;
      FUN_00850a04(&DAT_00944660);
    }
    pvVar1 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      pvVar1 = local_40;
    }
    FUN_007b14c0(DAT_00944658,pvVar1);
    if (((DAT_00944678 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00944678), iVar4 != 0)) {
      FUN_0033fb7c();
      if (DAT_009454b1 != '\0') {
        DAT_009454b1 = '\0';
        _DAT_00945480 = _DAT_00945480 ^ 0xf121bf4145812963;
        uRam0000000000945488 = uRam0000000000945488 ^ 0xf121bf4145812963;
        _DAT_00945490 = _DAT_00945490 ^ 0xf121bf4145812963;
        uRam0000000000945498 = uRam0000000000945498 ^ 0xf121bf4145812963;
        _DAT_009454a0 = _DAT_009454a0 ^ 0xf121bf4145812963;
        _DAT_009454a8 = _DAT_009454a8 ^ 0xf121bf4145812963;
        DAT_009454b0 = DAT_009454b0 ^ 99;
      }
      DAT_00944670 = &DAT_00945480;
      FUN_00850a04(&DAT_00944678);
    }
    FUN_003f7670(DAT_00944670);
LAB_00332c84:
    FUN_003fb32c();
    bVar3 = false;
  }
  else {
    uVar5 = FUN_0032d030();
    if ((uVar5 & 1) == 0) {
      if (((DAT_00944690 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00944690), iVar4 != 0)) {
        FUN_0033fe18();
        if (DAT_009454f1 != '\0') {
          DAT_009454f1 = '\0';
          _DAT_009454c0 = _DAT_009454c0 ^ 0x89dd65ef49e19bb9;
          uRam00000000009454c8 = uRam00000000009454c8 ^ 0x89dd65ef49e19bb9;
          _DAT_009454d0 = _DAT_009454d0 ^ 0x89dd65ef49e19bb9;
          uRam00000000009454d8 = uRam00000000009454d8 ^ 0x89dd65ef49e19bb9;
          _DAT_009454e0 = _DAT_009454e0 ^ 0x89dd65ef49e19bb9;
          uRam00000000009454e8 = uRam00000000009454e8 ^ 0x89dd65ef49e19bb9;
          DAT_009454f0 = DAT_009454f0 ^ 0xb9;
        }
        DAT_00944688 = &DAT_009454c0;
        FUN_00850a04(&DAT_00944690);
      }
      FUN_003f7670(DAT_00944688);
      goto LAB_00332c84;
    }
    uVar5 = FUN_0032d048();
    if ((uVar5 & 1) != 0) {
      if (((DAT_009446a8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009446a8), iVar4 != 0)) {
        FUN_003400b4();
        if (DAT_009452a4 != '\0') {
          DAT_009452a4 = '\0';
          DAT_00945278 = DAT_00945278 ^ 0xe59fef494b4dbfa1;
          DAT_00945280 = DAT_00945280 ^ 0xe59fef494b4dbfa1;
          DAT_009452a0 = DAT_009452a0 ^ 0xa1;
          DAT_009452a1 = DAT_009452a1 ^ 0xbf;
          DAT_00945288 = DAT_00945288 ^ 0xe59fef494b4dbfa1;
          DAT_00945290 = DAT_00945290 ^ 0xe59fef494b4dbfa1;
          DAT_00945298 = DAT_00945298 ^ 0xe59fef494b4dbfa1;
          DAT_009452a2 = DAT_009452a2 ^ 0x4d;
          DAT_009452a3 = DAT_009452a3 ^ 0x4b;
        }
        DAT_009446a0 = &DAT_00945278;
        FUN_00850a04(&DAT_009446a8);
      }
      FUN_003f7670(DAT_009446a0);
      goto LAB_00332c84;
    }
    bVar3 = true;
  }
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  if (bVar3) {
    uVar5 = FUN_003092f0(param_1);
    if ((uVar5 & 1) != 0) {
      uVar5 = FUN_0030cd7c();
      if ((uVar5 & 1) != 0) {
        uVar6 = 1;
        goto LAB_00332cf4;
      }
      param_2 = DAT_009446b8;
      if (((DAT_009446c0 & 1) == 0) &&
         (iVar4 = FUN_008508d4(&DAT_009446c0), param_2 = DAT_009446b8, iVar4 != 0)) {
        FUN_0034031c();
        if (DAT_00945634 != '\0') {
          DAT_00945634 = '\0';
          _DAT_00945600 = _DAT_00945600 ^ 0x39f9ff878333bf07;
          uRam0000000000945608 = uRam0000000000945608 ^ 0x39f9ff878333bf07;
          _DAT_00945610 = _DAT_00945610 ^ 0x39f9ff878333bf07;
          uRam0000000000945618 = uRam0000000000945618 ^ 0x39f9ff878333bf07;
          _DAT_00945620 = _DAT_00945620 ^ 0x39f9ff878333bf07;
          uRam0000000000945628 = uRam0000000000945628 ^ 0x39f9ff878333bf07;
          DAT_00945630 = DAT_00945630 ^ 0x8333bf07;
        }
        DAT_009446b8 = &DAT_00945600;
        FUN_00850a04(&DAT_009446c0);
        param_2 = DAT_009446b8;
      }
    }
    FUN_003f7670(param_2);
    FUN_003fb32c();
  }
  uVar6 = 0;
LAB_00332cf4:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x00233004 | FUN_00333004 */

undefined8 * FUN_00333004(void)

{
  int iVar1;
  
  if (((DAT_009446d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009446d8), iVar1 != 0)) {
    FUN_003405d4();
    if (DAT_009463d5 != '\0') {
      DAT_00946378 = DAT_00946378 ^ 0xe9cfff4b37a95fed;
      DAT_00946380 = DAT_00946380 ^ 0xe9cfff4b37a95fed;
      DAT_00946388 = DAT_00946388 ^ 0xe9cfff4b37a95fed;
      DAT_00946390 = DAT_00946390 ^ 0xe9cfff4b37a95fed;
      DAT_009463d5 = '\0';
      DAT_009463d0 = DAT_009463d0 ^ 0xed;
      DAT_009463a0 = DAT_009463a0 ^ 0xe9cfff4b37a95fed;
      DAT_00946398 = DAT_00946398 ^ 0xe9cfff4b37a95fed;
      DAT_009463d1 = DAT_009463d1 ^ 0x5f;
      DAT_009463a8 = DAT_009463a8 ^ 0xe9cfff4b37a95fed;
      DAT_009463b0 = DAT_009463b0 ^ 0xe9cfff4b37a95fed;
      DAT_009463d2 = DAT_009463d2 ^ 0xa9;
      DAT_009463b8 = DAT_009463b8 ^ 0xe9cfff4b37a95fed;
      DAT_009463c0 = DAT_009463c0 ^ 0xe9cfff4b37a95fed;
      DAT_009463c8 = DAT_009463c8 ^ 0xe9cfff4b37a95fed;
      DAT_009463d3 = DAT_009463d3 ^ 0x37;
      DAT_009463d4 = DAT_009463d4 ^ 0x4b;
    }
    DAT_009446d0 = &DAT_00946378;
    FUN_00850a04(&DAT_009446d8);
    return DAT_009446d0;
  }
  return DAT_009446d0;
}


/* ELF VA 0x0023315c | FUN_0033315c */

undefined * FUN_0033315c(void)

{
  int iVar1;
  
  if (((DAT_009446f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009446f0), iVar1 != 0)) {
    FUN_003409dc();
    FUN_00340b7c(&DAT_00944fac);
    DAT_009446e8 = &DAT_00944fac;
    FUN_00850a04(&DAT_009446f0);
    return DAT_009446e8;
  }
  return DAT_009446e8;
}


/* ELF VA 0x002331f8 | FUN_003331f8 */

undefined4 * FUN_003331f8(void)

{
  int iVar1;
  
  if (((DAT_00944708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944708), iVar1 != 0)) {
    FUN_00340bc8();
    if (DAT_00943f18._3_1_ != '\0') {
      DAT_00943f18._3_1_ = '\0';
      DAT_00943f18._0_1_ = (byte)DAT_00943f18 ^ 0x4b;
      DAT_00943f18._1_1_ = DAT_00943f18._1_1_ ^ 0x29;
      DAT_00943f18._2_1_ = DAT_00943f18._2_1_ ^ 0x93;
    }
    DAT_00944700 = &DAT_00943f18;
    FUN_00850a04(&DAT_00944708);
    return DAT_00944700;
  }
  return DAT_00944700;
}


/* ELF VA 0x002332a4 | FUN_003332a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003332a4(void)

{
  int iVar1;
  
  if (((DAT_00944720 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944720), iVar1 != 0)) {
    FUN_00340c58();
    if (DAT_00945531 != '\0') {
      DAT_00945531 = '\0';
      _DAT_00945500 = _DAT_00945500 ^ 0xa321dfb56ba3117b;
      uRam0000000000945508 = uRam0000000000945508 ^ 0xa321dfb56ba3117b;
      _DAT_00945510 = _DAT_00945510 ^ 0xa321dfb56ba3117b;
      uRam0000000000945518 = uRam0000000000945518 ^ 0xa321dfb56ba3117b;
      _DAT_00945520 = _DAT_00945520 ^ 0xa321dfb56ba3117b;
      uRam0000000000945528 = uRam0000000000945528 ^ 0xa321dfb56ba3117b;
      DAT_00945530 = DAT_00945530 ^ 0x7b;
    }
    DAT_00944718 = &DAT_00945500;
    FUN_00850a04(&DAT_00944720);
    return DAT_00944718;
  }
  return DAT_00944718;
}


/* ELF VA 0x0023337c | FUN_0033337c */

undefined8 FUN_0033337c(void)

{
  int iVar1;
  
  if (((DAT_00944738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944738), iVar1 != 0)) {
    FUN_00340ef4();
    DAT_00944730 = FUN_00340f78(&DAT_00944cd8);
    FUN_00850a04(&DAT_00944738);
    return DAT_00944730;
  }
  return DAT_00944730;
}


/* ELF VA 0x00233418 | FUN_00333418 */

undefined8 * FUN_00333418(void)

{
  int iVar1;
  
  if (((DAT_00944750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944750), iVar1 != 0)) {
    FUN_00340fac();
    if (DAT_00945dd2 != '\0') {
      DAT_00945d88 = DAT_00945d88 ^ 0x278bd1f12be717e7;
      DAT_00945d90 = DAT_00945d90 ^ 0x278bd1f12be717e7;
      DAT_00945d98 = DAT_00945d98 ^ 0x278bd1f12be717e7;
      DAT_00945da0 = DAT_00945da0 ^ 0x278bd1f12be717e7;
      DAT_00945dd0 = DAT_00945dd0 ^ 0xe7;
      DAT_00945db0 = DAT_00945db0 ^ 0x278bd1f12be717e7;
      DAT_00945da8 = DAT_00945da8 ^ 0x278bd1f12be717e7;
      DAT_00945dd1 = DAT_00945dd1 ^ 0x17;
      DAT_00945db8 = DAT_00945db8 ^ 0x278bd1f12be717e7;
      DAT_00945dc0 = DAT_00945dc0 ^ 0x278bd1f12be717e7;
      DAT_00945dc8 = DAT_00945dc8 ^ 0x278bd1f12be717e7;
      DAT_00945dd2 = '\0';
    }
    DAT_00944748 = &DAT_00945d88;
    FUN_00850a04(&DAT_00944750);
    return DAT_00944748;
  }
  return DAT_00944748;
}


/* ELF VA 0x0023352c | FUN_0033352c */

undefined8 * FUN_0033352c(void)

{
  int iVar1;
  
  if (((DAT_00944768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944768), iVar1 != 0)) {
    FUN_00341310();
    if (DAT_009456b0 != '\0') {
      DAT_009456b0 = '\0';
      DAT_00945678 = DAT_00945678 ^ 0x3931d36781e57faf;
      DAT_00945680 = DAT_00945680 ^ 0x3931d36781e57faf;
      DAT_00945688 = DAT_00945688 ^ 0x3931d36781e57faf;
      DAT_00945690 = DAT_00945690 ^ 0x3931d36781e57faf;
      DAT_00945698 = DAT_00945698 ^ 0x3931d36781e57faf;
      DAT_009456a0 = DAT_009456a0 ^ 0x3931d36781e57faf;
      DAT_009456a8 = DAT_009456a8 ^ 0x3931d36781e57faf;
    }
    DAT_00944760 = &DAT_00945678;
    FUN_00850a04(&DAT_00944768);
    return DAT_00944760;
  }
  return DAT_00944760;
}


/* ELF VA 0x00233614 | FUN_00333614 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00333614(void)

{
  int iVar1;
  
  if (((DAT_00944780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944780), iVar1 != 0)) {
    FUN_003415e4();
    if (DAT_00945bf6 != '\0') {
      DAT_00945bf5 = DAT_00945bf5 ^ 0x91;
      DAT_00945bf4 = ~DAT_00945bf4;
      _DAT_00945bb0 = _DAT_00945bb0 ^ 0xfbf191ffbdbb8d51;
      uRam0000000000945bb8 = uRam0000000000945bb8 ^ 0xfbf191ffbdbb8d51;
      _DAT_00945bc0 = _DAT_00945bc0 ^ 0xfbf191ffbdbb8d51;
      uRam0000000000945bc8 = uRam0000000000945bc8 ^ 0xfbf191ffbdbb8d51;
      _DAT_00945bd0 = _DAT_00945bd0 ^ 0xfbf191ffbdbb8d51;
      uRam0000000000945bd8 = uRam0000000000945bd8 ^ 0xfbf191ffbdbb8d51;
      _DAT_00945be0 = _DAT_00945be0 ^ 0xfbf191ffbdbb8d51;
      uRam0000000000945be8 = uRam0000000000945be8 ^ 0xfbf191ffbdbb8d51;
      DAT_00945bf6 = '\0';
      DAT_00945bf0 = DAT_00945bf0 ^ 0xbdbb8d51;
    }
    DAT_00944778 = &DAT_00945bb0;
    FUN_00850a04(&DAT_00944780);
    return DAT_00944778;
  }
  return DAT_00944778;
}


/* ELF VA 0x00233718 | FUN_00333718 */

undefined8 FUN_00333718(void)

{
  int iVar1;
  
  if (((DAT_00944798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944798), iVar1 != 0)) {
    FUN_00341928();
    DAT_00944790 = FUN_003419b0(&DAT_00943f1c);
    FUN_00850a04(&DAT_00944798);
    return DAT_00944790;
  }
  return DAT_00944790;
}


/* ELF VA 0x002337b4 | FUN_003337b4 */

undefined8 * FUN_003337b4(void)

{
  int iVar1;
  
  if (((DAT_009447b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009447b0), iVar1 != 0)) {
    FUN_003419ec();
    if (DAT_009457f4 != '\0') {
      DAT_009457f4 = '\0';
      DAT_009457b8 = DAT_009457b8 ^ 0xe78561014f7bada1;
      DAT_009457c0 = DAT_009457c0 ^ 0xe78561014f7bada1;
      DAT_009457c8 = DAT_009457c8 ^ 0xe78561014f7bada1;
      DAT_009457d0 = DAT_009457d0 ^ 0xe78561014f7bada1;
      DAT_009457f0 = DAT_009457f0 ^ 0xa1;
      DAT_009457f1 = DAT_009457f1 ^ 0xad;
      DAT_009457d8 = DAT_009457d8 ^ 0xe78561014f7bada1;
      DAT_009457e0 = DAT_009457e0 ^ 0xe78561014f7bada1;
      DAT_009457e8 = DAT_009457e8 ^ 0xe78561014f7bada1;
      DAT_009457f2 = DAT_009457f2 ^ 0x7b;
      DAT_009457f3 = DAT_009457f3 ^ 0x4f;
    }
    DAT_009447a8 = &DAT_009457b8;
    FUN_00850a04(&DAT_009447b0);
    return DAT_009447a8;
  }
  return DAT_009447a8;
}


/* ELF VA 0x002338dc | FUN_003338dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003338dc(void)

{
  int iVar1;
  
  if (((DAT_009447c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009447c8), iVar1 != 0)) {
    FUN_00341ce0();
    if (DAT_00945675 != '\0') {
      DAT_00945675 = '\0';
      _DAT_00945640 = _DAT_00945640 ^ 0x9f3d93f57b45f5fb;
      uRam0000000000945648 = uRam0000000000945648 ^ 0x9f3d93f57b45f5fb;
      _DAT_00945650 = _DAT_00945650 ^ 0x9f3d93f57b45f5fb;
      uRam0000000000945658 = uRam0000000000945658 ^ 0x9f3d93f57b45f5fb;
      DAT_00945674 = DAT_00945674 ^ 0xf5;
      _DAT_00945660 = _DAT_00945660 ^ 0x9f3d93f57b45f5fb;
      uRam0000000000945668 = uRam0000000000945668 ^ 0x9f3d93f57b45f5fb;
      DAT_00945670 = DAT_00945670 ^ 0x7b45f5fb;
    }
    DAT_009447c0 = &DAT_00945640;
    FUN_00850a04(&DAT_009447c8);
    return DAT_009447c0;
  }
  return DAT_009447c0;
}


/* ELF VA 0x002339d0 | FUN_003339d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003339d0(void)

{
  int iVar1;
  
  if (((DAT_009447e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009447e0), iVar1 != 0)) {
    FUN_00341f9c();
    if (DAT_00946072 != '\0') {
      DAT_00946072 = '\0';
      _DAT_00946020 = _DAT_00946020 ^ 0x254ba707fba1c17f;
      uRam0000000000946028 = uRam0000000000946028 ^ 0x254ba707fba1c17f;
      _DAT_00946030 = _DAT_00946030 ^ 0x254ba707fba1c17f;
      uRam0000000000946038 = uRam0000000000946038 ^ 0x254ba707fba1c17f;
      DAT_00946070 = DAT_00946070 ^ 0x7f;
      DAT_00946071 = DAT_00946071 ^ 0xc1;
      _DAT_00946040 = _DAT_00946040 ^ 0x254ba707fba1c17f;
      uRam0000000000946048 = uRam0000000000946048 ^ 0x254ba707fba1c17f;
      _DAT_00946050 = _DAT_00946050 ^ 0x254ba707fba1c17f;
      uRam0000000000946058 = uRam0000000000946058 ^ 0x254ba707fba1c17f;
      uRam0000000000946068 = uRam0000000000946068 ^ 0x254ba707fba1c17f;
      _DAT_00946060 = _DAT_00946060 ^ 0x254ba707fba1c17f;
    }
    DAT_009447d8 = &DAT_00946020;
    FUN_00850a04(&DAT_009447e0);
    return DAT_009447d8;
  }
  return DAT_009447d8;
}


/* ELF VA 0x00233ad4 | FUN_00333ad4 */

undefined8 FUN_00333ad4(void)

{
  int iVar1;
  
  if (((DAT_009447f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009447f8), iVar1 != 0)) {
    FUN_0034234c();
    DAT_009447f0 = FUN_003423d0(&DAT_00944ce8);
    FUN_00850a04(&DAT_009447f8);
    return DAT_009447f0;
  }
  return DAT_009447f0;
}


/* ELF VA 0x00233b70 | FUN_00333b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00333b70(void)

{
  int iVar1;
  
  if (((DAT_00944810 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944810), iVar1 != 0)) {
    FUN_00342404();
    if (DAT_00946255 != '\0') {
      DAT_00946255 = '\0';
      DAT_00946254 = DAT_00946254 ^ 3;
      _DAT_00946200 = _DAT_00946200 ^ 0x2b1515039979f101;
      uRam0000000000946208 = uRam0000000000946208 ^ 0x2b1515039979f101;
      _DAT_00946210 = _DAT_00946210 ^ 0x2b1515039979f101;
      uRam0000000000946218 = uRam0000000000946218 ^ 0x2b1515039979f101;
      _DAT_00946220 = _DAT_00946220 ^ 0x2b1515039979f101;
      uRam0000000000946228 = uRam0000000000946228 ^ 0x2b1515039979f101;
      _DAT_00946230 = _DAT_00946230 ^ 0x2b1515039979f101;
      uRam0000000000946238 = uRam0000000000946238 ^ 0x2b1515039979f101;
      _DAT_00946240 = _DAT_00946240 ^ 0x2b1515039979f101;
      uRam0000000000946248 = uRam0000000000946248 ^ 0x2b1515039979f101;
      DAT_00946250 = DAT_00946250 ^ 0x9979f101;
    }
    DAT_00944808 = &DAT_00946200;
    FUN_00850a04(&DAT_00944810);
    return DAT_00944808;
  }
  return DAT_00944808;
}


/* ELF VA 0x00233c70 | FUN_00333c70 */

undefined8 * FUN_00333c70(void)

{
  int iVar1;
  
  if (((DAT_00944828 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944828), iVar1 != 0)) {
    FUN_003427cc();
    if (DAT_00946435 != '\0') {
      DAT_009463d8 = DAT_009463d8 ^ 0x50d1f91db2f774d;
      DAT_009463e0 = DAT_009463e0 ^ 0x50d1f91db2f774d;
      DAT_009463e8 = DAT_009463e8 ^ 0x50d1f91db2f774d;
      DAT_009463f0 = DAT_009463f0 ^ 0x50d1f91db2f774d;
      DAT_00946435 = '\0';
      DAT_00946430 = DAT_00946430 ^ 0x4d;
      DAT_00946400 = DAT_00946400 ^ 0x50d1f91db2f774d;
      DAT_009463f8 = DAT_009463f8 ^ 0x50d1f91db2f774d;
      DAT_00946431 = DAT_00946431 ^ 0x77;
      DAT_00946408 = DAT_00946408 ^ 0x50d1f91db2f774d;
      DAT_00946410 = DAT_00946410 ^ 0x50d1f91db2f774d;
      DAT_00946432 = DAT_00946432 ^ 0x2f;
      DAT_00946433 = DAT_00946433 ^ 0xdb;
      DAT_00946418 = DAT_00946418 ^ 0x50d1f91db2f774d;
      DAT_00946420 = DAT_00946420 ^ 0x50d1f91db2f774d;
      DAT_00946428 = DAT_00946428 ^ 0x50d1f91db2f774d;
      DAT_00946434 = DAT_00946434 ^ 0x91;
    }
    DAT_00944820 = &DAT_009463d8;
    FUN_00850a04(&DAT_00944828);
    return DAT_00944820;
  }
  return DAT_00944820;
}


/* ELF VA 0x00233dc4 | FUN_00333dc4 */

undefined8 * FUN_00333dc4(void)

{
  int iVar1;
  
  if (((DAT_00944840 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944840), iVar1 != 0)) {
    FUN_00342bd4();
    if (DAT_00945e22 != '\0') {
      DAT_00945dd8 = DAT_00945dd8 ^ 0xc3d5e373ed396915;
      DAT_00945de0 = DAT_00945de0 ^ 0xc3d5e373ed396915;
      DAT_00945de8 = DAT_00945de8 ^ 0xc3d5e373ed396915;
      DAT_00945df0 = DAT_00945df0 ^ 0xc3d5e373ed396915;
      DAT_00945e22 = '\0';
      DAT_00945e00 = DAT_00945e00 ^ 0xc3d5e373ed396915;
      DAT_00945e20 = DAT_00945e20 ^ 0x15;
      DAT_00945df8 = DAT_00945df8 ^ 0xc3d5e373ed396915;
      DAT_00945e21 = DAT_00945e21 ^ 0x69;
      DAT_00945e08 = DAT_00945e08 ^ 0xc3d5e373ed396915;
      DAT_00945e10 = DAT_00945e10 ^ 0xc3d5e373ed396915;
      DAT_00945e18 = DAT_00945e18 ^ 0xc3d5e373ed396915;
    }
    DAT_00944838 = &DAT_00945dd8;
    FUN_00850a04(&DAT_00944840);
    return DAT_00944838;
  }
  return DAT_00944838;
}


/* ELF VA 0x00233edc | FUN_00333edc */

undefined * FUN_00333edc(void)

{
  int iVar1;
  
  if (((DAT_00944858 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944858), iVar1 != 0)) {
    FUN_00342f38();
    FUN_00343188(&DAT_00945248);
    DAT_00944850 = &DAT_00945248;
    FUN_00850a04(&DAT_00944858);
    return DAT_00944850;
  }
  return DAT_00944850;
}


/* ELF VA 0x00233f78 | FUN_00333f78 */

undefined8 * FUN_00333f78(void)

{
  int iVar1;
  
  if (((DAT_00944870 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944870), iVar1 != 0)) {
    FUN_003431d4();
    if (DAT_00945e72 != '\0') {
      DAT_00945e28 = DAT_00945e28 ^ 0xf52161298f0f8bc5;
      DAT_00945e30 = DAT_00945e30 ^ 0xf52161298f0f8bc5;
      DAT_00945e38 = DAT_00945e38 ^ 0xf52161298f0f8bc5;
      DAT_00945e40 = DAT_00945e40 ^ 0xf52161298f0f8bc5;
      DAT_00945e72 = '\0';
      DAT_00945e50 = DAT_00945e50 ^ 0xf52161298f0f8bc5;
      DAT_00945e70 = DAT_00945e70 ^ 0xc5;
      DAT_00945e48 = DAT_00945e48 ^ 0xf52161298f0f8bc5;
      DAT_00945e71 = DAT_00945e71 ^ 0x8b;
      DAT_00945e58 = DAT_00945e58 ^ 0xf52161298f0f8bc5;
      DAT_00945e60 = DAT_00945e60 ^ 0xf52161298f0f8bc5;
      DAT_00945e68 = DAT_00945e68 ^ 0xf52161298f0f8bc5;
    }
    DAT_00944868 = &DAT_00945e28;
    FUN_00850a04(&DAT_00944870);
    return DAT_00944868;
  }
  return DAT_00944868;
}


/* ELF VA 0x00234090 | FUN_00334090 */

undefined * FUN_00334090(void)

{
  int iVar1;
  
  if (((DAT_00944888 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944888), iVar1 != 0)) {
    FUN_00343538();
    FUN_00343778(&DAT_009451f8);
    DAT_00944880 = &DAT_009451f8;
    FUN_00850a04(&DAT_00944888);
    return DAT_00944880;
  }
  return DAT_00944880;
}


/* ELF VA 0x0023412c | FUN_0033412c */

undefined8 FUN_0033412c(void)

{
  int iVar1;
  
  if (((DAT_009448a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009448a0), iVar1 != 0)) {
    FUN_003437ec();
    DAT_00944898 = FUN_0034386c(&DAT_009448a8);
    FUN_00850a04(&DAT_009448a0);
    return DAT_00944898;
  }
  return DAT_00944898;
}


/* ELF VA 0x002341c8 | FUN_003341c8 */

undefined8 * FUN_003341c8(void)

{
  int iVar1;
  
  if (((DAT_009448c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009448c0), iVar1 != 0)) {
    FUN_003438d8();
    if (DAT_009458b6 != '\0') {
      DAT_009458b6 = '\0';
      DAT_009458b0 = DAT_009458b0 ^ 0xdb;
      DAT_00945878 = DAT_00945878 ^ 0x81e915cd535dd5db;
      DAT_00945880 = DAT_00945880 ^ 0x81e915cd535dd5db;
      DAT_009458b1 = DAT_009458b1 ^ 0xd5;
      DAT_00945888 = DAT_00945888 ^ 0x81e915cd535dd5db;
      DAT_00945890 = DAT_00945890 ^ 0x81e915cd535dd5db;
      DAT_009458b2 = DAT_009458b2 ^ 0x5d;
      DAT_009458b3 = DAT_009458b3 ^ 0x53;
      DAT_00945898 = DAT_00945898 ^ 0x81e915cd535dd5db;
      DAT_009458a0 = DAT_009458a0 ^ 0x81e915cd535dd5db;
      DAT_009458a8 = DAT_009458a8 ^ 0x81e915cd535dd5db;
      DAT_009458b4 = DAT_009458b4 ^ 0xcd;
      DAT_009458b5 = DAT_009458b5 ^ 0x15;
    }
    DAT_009448b8 = &DAT_00945878;
    FUN_00850a04(&DAT_009448c0);
    return DAT_009448b8;
  }
  return DAT_009448b8;
}


/* ELF VA 0x00234310 | FUN_00334310 */

undefined8 * FUN_00334310(void)

{
  int iVar1;
  
  if (((DAT_009448d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009448d8), iVar1 != 0)) {
    FUN_00343bdc();
    if (DAT_00945875 != '\0') {
      DAT_00945875 = '\0';
      DAT_00945870 = DAT_00945870 ^ 0xf3;
      DAT_00945838 = DAT_00945838 ^ 0x11a74b150b1963f3;
      DAT_00945840 = DAT_00945840 ^ 0x11a74b150b1963f3;
      DAT_00945848 = DAT_00945848 ^ 0x11a74b150b1963f3;
      DAT_00945850 = DAT_00945850 ^ 0x11a74b150b1963f3;
      DAT_00945871 = DAT_00945871 ^ 99;
      DAT_00945872 = DAT_00945872 ^ 0x19;
      DAT_00945858 = DAT_00945858 ^ 0x11a74b150b1963f3;
      DAT_00945860 = DAT_00945860 ^ 0x11a74b150b1963f3;
      DAT_00945868 = DAT_00945868 ^ 0x11a74b150b1963f3;
      DAT_00945873 = DAT_00945873 ^ 0xb;
      DAT_00945874 = DAT_00945874 ^ 0x15;
    }
    DAT_009448d0 = &DAT_00945838;
    FUN_00850a04(&DAT_009448d8);
    return DAT_009448d0;
  }
  return DAT_009448d0;
}


/* ELF VA 0x00234444 | FUN_00334444 */

undefined8 FUN_00334444(void)

{
  int iVar1;
  
  if (((DAT_009448f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009448f0), iVar1 != 0)) {
    FUN_00343ed8();
    DAT_009448e8 = FUN_00343f64(&DAT_00944e48);
    FUN_00850a04(&DAT_009448f0);
    return DAT_009448e8;
  }
  return DAT_009448e8;
}


/* ELF VA 0x002344e0 | FUN_003344e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003344e0(void)

{
  int iVar1;
  
  if (((DAT_00944908 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944908), iVar1 != 0)) {
    FUN_00343fb8();
    if (DAT_00945573 != '\0') {
      DAT_00945573 = '\0';
      DAT_00945572 = DAT_00945572 ^ 0x57;
      _DAT_00945540 = _DAT_00945540 ^ 0x170121eb0157a355;
      uRam0000000000945548 = uRam0000000000945548 ^ 0x170121eb0157a355;
      _DAT_00945550 = _DAT_00945550 ^ 0x170121eb0157a355;
      uRam0000000000945558 = uRam0000000000945558 ^ 0x170121eb0157a355;
      DAT_00945570 = DAT_00945570 ^ 0x55;
      DAT_00945571 = DAT_00945571 ^ 0xa3;
      _DAT_00945560 = _DAT_00945560 ^ 0x170121eb0157a355;
      uRam0000000000945568 = uRam0000000000945568 ^ 0x170121eb0157a355;
    }
    DAT_00944900 = &DAT_00945540;
    FUN_00850a04(&DAT_00944908);
    return DAT_00944900;
  }
  return DAT_00944900;
}


/* ELF VA 0x002345e4 | FUN_003345e4 */

undefined8 * FUN_003345e4(void)

{
  int iVar1;
  
  if (((DAT_00944920 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944920), iVar1 != 0)) {
    FUN_00344268();
    if (DAT_009457b3 != '\0') {
      DAT_00945778 = DAT_00945778 ^ 0x69b18b71e3df4923;
      DAT_00945780 = DAT_00945780 ^ 0x69b18b71e3df4923;
      DAT_00945788 = DAT_00945788 ^ 0x69b18b71e3df4923;
      DAT_00945790 = DAT_00945790 ^ 0x69b18b71e3df4923;
      DAT_009457b0 = DAT_009457b0 ^ 0x23;
      DAT_009457b3 = '\0';
      DAT_00945798 = DAT_00945798 ^ 0x69b18b71e3df4923;
      DAT_009457a0 = DAT_009457a0 ^ 0x69b18b71e3df4923;
      DAT_009457a8 = DAT_009457a8 ^ 0x69b18b71e3df4923;
      DAT_009457b1 = DAT_009457b1 ^ 0x49;
      DAT_009457b2 = DAT_009457b2 ^ 0xdf;
    }
    DAT_00944918 = &DAT_00945778;
    FUN_00850a04(&DAT_00944920);
    return DAT_00944918;
  }
  return DAT_00944918;
}


/* ELF VA 0x002346f8 | FUN_003346f8 */

undefined8 * FUN_003346f8(void)

{
  int iVar1;
  
  if (((DAT_00944938 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944938), iVar1 != 0)) {
    FUN_00344554();
    if (DAT_00945ec4 != '\0') {
      DAT_00945e78 = DAT_00945e78 ^ 0x9fb969537b4921ed;
      DAT_00945e80 = DAT_00945e80 ^ 0x9fb969537b4921ed;
      DAT_00945ec4 = '\0';
      DAT_00945e88 = DAT_00945e88 ^ 0x9fb969537b4921ed;
      DAT_00945e90 = DAT_00945e90 ^ 0x9fb969537b4921ed;
      DAT_00945ec0 = DAT_00945ec0 ^ 0xed;
      DAT_00945e98 = DAT_00945e98 ^ 0x9fb969537b4921ed;
      DAT_00945ea0 = DAT_00945ea0 ^ 0x9fb969537b4921ed;
      DAT_00945ec1 = DAT_00945ec1 ^ 0x21;
      DAT_00945ea8 = DAT_00945ea8 ^ 0x9fb969537b4921ed;
      DAT_00945eb0 = DAT_00945eb0 ^ 0x9fb969537b4921ed;
      DAT_00945eb8 = DAT_00945eb8 ^ 0x9fb969537b4921ed;
      DAT_00945ec2 = DAT_00945ec2 ^ 0x49;
      DAT_00945ec3 = DAT_00945ec3 ^ 0x7b;
    }
    DAT_00944930 = &DAT_00945e78;
    FUN_00850a04(&DAT_00944938);
    return DAT_00944930;
  }
  return DAT_00944930;
}


/* ELF VA 0x00234830 | FUN_00334830 */

undefined8 * FUN_00334830(void)

{
  int iVar1;
  
  if (((DAT_00944950 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944950), iVar1 != 0)) {
    FUN_003448c8();
    if (DAT_009467b2 != '\0') {
      DAT_00946738 = DAT_00946738 ^ 0x4327cfc7bbeb031b;
      DAT_00946740 = DAT_00946740 ^ 0x4327cfc7bbeb031b;
      DAT_00946748 = DAT_00946748 ^ 0x4327cfc7bbeb031b;
      DAT_00946750 = DAT_00946750 ^ 0x4327cfc7bbeb031b;
      DAT_00946760 = DAT_00946760 ^ 0x4327cfc7bbeb031b;
      DAT_009467b0 = DAT_009467b0 ^ 0x1b;
      DAT_009467b2 = '\0';
      DAT_00946758 = DAT_00946758 ^ 0x4327cfc7bbeb031b;
      DAT_009467b1 = DAT_009467b1 ^ 3;
      DAT_00946770 = DAT_00946770 ^ 0x4327cfc7bbeb031b;
      DAT_00946768 = DAT_00946768 ^ 0x4327cfc7bbeb031b;
      DAT_00946778 = DAT_00946778 ^ 0x4327cfc7bbeb031b;
      DAT_00946780 = DAT_00946780 ^ 0x4327cfc7bbeb031b;
      DAT_00946788 = DAT_00946788 ^ 0x4327cfc7bbeb031b;
      DAT_00946790 = DAT_00946790 ^ 0x4327cfc7bbeb031b;
      DAT_00946798 = DAT_00946798 ^ 0x4327cfc7bbeb031b;
      DAT_009467a0 = DAT_009467a0 ^ 0x4327cfc7bbeb031b;
      DAT_009467a8 = DAT_009467a8 ^ 0x4327cfc7bbeb031b;
    }
    DAT_00944948 = &DAT_00946738;
    FUN_00850a04(&DAT_00944950);
    return DAT_00944948;
  }
  return DAT_00944948;
}


/* ELF VA 0x00234950 | FUN_00334950 */

undefined8 FUN_00334950(void)

{
  int iVar1;
  
  if (((DAT_00944968 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944968), iVar1 != 0)) {
    FUN_00344988();
    DAT_00944960 = FUN_00344a18(&DAT_00943f2c);
    FUN_00850a04(&DAT_00944968);
    return DAT_00944960;
  }
  return DAT_00944960;
}


/* ELF VA 0x002349ec | FUN_003349ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003349ec(void)

{
  int iVar1;
  
  if (((DAT_00944980 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944980), iVar1 != 0)) {
    FUN_00344a78();
    if (DAT_009460d3 != '\0') {
      DAT_009460d3 = '\0';
      _DAT_00946080 = _DAT_00946080 ^ 0xb5573319b163f5c1;
      uRam0000000000946088 = uRam0000000000946088 ^ 0xb5573319b163f5c1;
      _DAT_00946090 = _DAT_00946090 ^ 0xb5573319b163f5c1;
      uRam0000000000946098 = uRam0000000000946098 ^ 0xb5573319b163f5c1;
      DAT_009460d0 = DAT_009460d0 ^ 0xc1;
      DAT_009460d1 = DAT_009460d1 ^ 0xf5;
      DAT_009460d2 = DAT_009460d2 ^ 99;
      _DAT_009460a0 = _DAT_009460a0 ^ 0xb5573319b163f5c1;
      uRam00000000009460a8 = uRam00000000009460a8 ^ 0xb5573319b163f5c1;
      _DAT_009460b0 = _DAT_009460b0 ^ 0xb5573319b163f5c1;
      uRam00000000009460b8 = uRam00000000009460b8 ^ 0xb5573319b163f5c1;
      _DAT_009460c0 = _DAT_009460c0 ^ 0xb5573319b163f5c1;
      uRam00000000009460c8 = uRam00000000009460c8 ^ 0xb5573319b163f5c1;
    }
    DAT_00944978 = &DAT_00946080;
    FUN_00850a04(&DAT_00944980);
    return DAT_00944978;
  }
  return DAT_00944978;
}


/* ELF VA 0x00234b00 | FUN_00334b00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00334b00(void)

{
  int iVar1;
  
  if (((DAT_00944998 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944998), iVar1 != 0)) {
    FUN_00344e34();
    if (DAT_00946011 != '\0') {
      _DAT_00945fc0 = _DAT_00945fc0 ^ 0xdd10331f3133317;
      uRam0000000000945fc8 = uRam0000000000945fc8 ^ 0xdd10331f3133317;
      _DAT_00945fd0 = _DAT_00945fd0 ^ 0xdd10331f3133317;
      uRam0000000000945fd8 = uRam0000000000945fd8 ^ 0xdd10331f3133317;
      DAT_00946011 = '\0';
      _DAT_00945fe0 = _DAT_00945fe0 ^ 0xdd10331f3133317;
      uRam0000000000945fe8 = uRam0000000000945fe8 ^ 0xdd10331f3133317;
      DAT_00946010 = DAT_00946010 ^ 0x17;
      _DAT_00945ff0 = _DAT_00945ff0 ^ 0xdd10331f3133317;
      uRam0000000000945ff8 = uRam0000000000945ff8 ^ 0xdd10331f3133317;
      _DAT_00946000 = _DAT_00946000 ^ 0xdd10331f3133317;
      uRam0000000000946008 = uRam0000000000946008 ^ 0xdd10331f3133317;
    }
    DAT_00944990 = &DAT_00945fc0;
    FUN_00850a04(&DAT_00944998);
    return DAT_00944990;
  }
  return DAT_00944990;
}


/* ELF VA 0x00234be8 | FUN_00334be8 */

undefined8 FUN_00334be8(void)

{
  int iVar1;
  
  if (((DAT_009449b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009449b0), iVar1 != 0)) {
    FUN_003451dc();
    DAT_009449a8 = FUN_0034525c(&DAT_009449b8);
    FUN_00850a04(&DAT_009449b0);
    return DAT_009449a8;
  }
  return DAT_009449a8;
}


/* ELF VA 0x00234c84 | FUN_00334c84 */

undefined * FUN_00334c84(void)

{
  int iVar1;
  
  if (((DAT_009449d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009449d0), iVar1 != 0)) {
    FUN_003452cc();
    FUN_0034550c(&DAT_00945220);
    DAT_009449c8 = &DAT_00945220;
    FUN_00850a04(&DAT_009449d0);
    return DAT_009449c8;
  }
  return DAT_009449c8;
}


/* ELF VA 0x00234d20 | FUN_00334d20 */

undefined8 FUN_00334d20(void)

{
  int iVar1;
  
  if (((DAT_009449e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009449e8), iVar1 != 0)) {
    FUN_0034557c();
    DAT_009449e0 = FUN_00345600(&DAT_00944cf8);
    FUN_00850a04(&DAT_009449e8);
    return DAT_009449e0;
  }
  return DAT_009449e0;
}


/* ELF VA 0x00234dbc | FUN_00334dbc */

undefined * FUN_00334dbc(void)

{
  int iVar1;
  
  if (((DAT_00944a00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944a00), iVar1 != 0)) {
    FUN_00345634();
    FUN_00345804(&DAT_0094501c);
    DAT_009449f8 = &DAT_0094501c;
    FUN_00850a04(&DAT_00944a00);
    return DAT_009449f8;
  }
  return DAT_009449f8;
}


/* ELF VA 0x00234e58 | FUN_00334e58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00334e58(void)

{
  int iVar1;
  
  if (((DAT_00944a18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944a18), iVar1 != 0)) {
    FUN_0034584c();
    if (DAT_00945d37 != '\0') {
      _DAT_00945cf0 = _DAT_00945cf0 ^ 0x79f9e53d7f6f4741;
      uRam0000000000945cf8 = uRam0000000000945cf8 ^ 0x79f9e53d7f6f4741;
      _DAT_00945d00 = _DAT_00945d00 ^ 0x79f9e53d7f6f4741;
      uRam0000000000945d08 = uRam0000000000945d08 ^ 0x79f9e53d7f6f4741;
      DAT_00945d34 = DAT_00945d34 ^ 0x3d;
      DAT_00945d35 = DAT_00945d35 ^ 0xe5;
      DAT_00945d36 = DAT_00945d36 ^ 0xf9;
      DAT_00945d37 = '\0';
      DAT_00945d30 = DAT_00945d30 ^ 0x7f6f4741;
      _DAT_00945d10 = _DAT_00945d10 ^ 0x79f9e53d7f6f4741;
      uRam0000000000945d18 = uRam0000000000945d18 ^ 0x79f9e53d7f6f4741;
      _DAT_00945d20 = _DAT_00945d20 ^ 0x79f9e53d7f6f4741;
      uRam0000000000945d28 = uRam0000000000945d28 ^ 0x79f9e53d7f6f4741;
    }
    DAT_00944a10 = &DAT_00945cf0;
    FUN_00850a04(&DAT_00944a18);
    return DAT_00944a10;
  }
  return DAT_00944a10;
}


/* ELF VA 0x00234f6c | FUN_00334f6c */

undefined8 * FUN_00334f6c(void)

{
  int iVar1;
  
  if (((DAT_00944a30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944a30), iVar1 != 0)) {
    FUN_00345b98();
    if (DAT_00946371 != '\0') {
      DAT_00946318 = DAT_00946318 ^ 0x9f501313faf2543;
      DAT_00946320 = DAT_00946320 ^ 0x9f501313faf2543;
      DAT_00946328 = DAT_00946328 ^ 0x9f501313faf2543;
      DAT_00946330 = DAT_00946330 ^ 0x9f501313faf2543;
      DAT_00946371 = '\0';
      DAT_00946340 = DAT_00946340 ^ 0x9f501313faf2543;
      DAT_00946370 = DAT_00946370 ^ 0x43;
      DAT_00946338 = DAT_00946338 ^ 0x9f501313faf2543;
      DAT_00946350 = DAT_00946350 ^ 0x9f501313faf2543;
      DAT_00946348 = DAT_00946348 ^ 0x9f501313faf2543;
      DAT_00946358 = DAT_00946358 ^ 0x9f501313faf2543;
      DAT_00946360 = DAT_00946360 ^ 0x9f501313faf2543;
      DAT_00946368 = DAT_00946368 ^ 0x9f501313faf2543;
    }
    DAT_00944a28 = &DAT_00946318;
    FUN_00850a04(&DAT_00944a30);
    return DAT_00944a28;
  }
  return DAT_00944a28;
}


/* ELF VA 0x00235084 | FUN_00335084 */

undefined8 * FUN_00335084(void)

{
  int iVar1;
  
  if (((DAT_00944a48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944a48), iVar1 != 0)) {
    FUN_00345f80();
    if (DAT_009456f0 != '\0') {
      DAT_009456f0 = '\0';
      DAT_009456b8 = DAT_009456b8 ^ 0x317175e11b83078d;
      DAT_009456c0 = DAT_009456c0 ^ 0x317175e11b83078d;
      DAT_009456c8 = DAT_009456c8 ^ 0x317175e11b83078d;
      DAT_009456d0 = DAT_009456d0 ^ 0x317175e11b83078d;
      DAT_009456d8 = DAT_009456d8 ^ 0x317175e11b83078d;
      DAT_009456e0 = DAT_009456e0 ^ 0x317175e11b83078d;
      DAT_009456e8 = DAT_009456e8 ^ 0x317175e11b83078d;
    }
    DAT_00944a40 = &DAT_009456b8;
    FUN_00850a04(&DAT_00944a48);
    return DAT_00944a40;
  }
  return DAT_00944a40;
}


/* ELF VA 0x0023516c | FUN_0033516c */

undefined8 FUN_0033516c(void)

{
  int iVar1;
  
  if (((DAT_00944a60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944a60), iVar1 != 0)) {
    FUN_00346254();
    DAT_00944a58 = FUN_003462e0(&DAT_00944e58);
    FUN_00850a04(&DAT_00944a60);
    return DAT_00944a58;
  }
  return DAT_00944a58;
}


/* ELF VA 0x00235208 | FUN_00335208 */

undefined8 FUN_00335208(void)

{
  int iVar1;
  
  if (((DAT_00944a78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944a78), iVar1 != 0)) {
    FUN_00346338();
    DAT_00944a70 = FUN_003463c4(&DAT_00944e68);
    FUN_00850a04(&DAT_00944a78);
    return DAT_00944a70;
  }
  return DAT_00944a70;
}


/* ELF VA 0x002352a4 | FUN_003352a4 */

undefined8 * FUN_003352a4(void)

{
  int iVar1;
  
  if (((DAT_00944a90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944a90), iVar1 != 0)) {
    FUN_00346418();
    if (DAT_00946497 != '\0') {
      DAT_00946438 = DAT_00946438 ^ 0x914d8b51e9fd3b4d;
      DAT_00946440 = DAT_00946440 ^ 0x914d8b51e9fd3b4d;
      DAT_00946448 = DAT_00946448 ^ 0x914d8b51e9fd3b4d;
      DAT_00946450 = DAT_00946450 ^ 0x914d8b51e9fd3b4d;
      DAT_00946460 = DAT_00946460 ^ 0x914d8b51e9fd3b4d;
      DAT_00946490 = DAT_00946490 ^ 0x4d;
      DAT_00946458 = DAT_00946458 ^ 0x914d8b51e9fd3b4d;
      DAT_00946491 = DAT_00946491 ^ 0x3b;
      DAT_00946468 = DAT_00946468 ^ 0x914d8b51e9fd3b4d;
      DAT_00946492 = DAT_00946492 ^ 0xfd;
      DAT_00946478 = DAT_00946478 ^ 0x914d8b51e9fd3b4d;
      DAT_00946480 = DAT_00946480 ^ 0x914d8b51e9fd3b4d;
      DAT_00946470 = DAT_00946470 ^ 0x914d8b51e9fd3b4d;
      DAT_00946497 = '\0';
      DAT_00946493 = DAT_00946493 ^ 0xe9;
      DAT_00946494 = DAT_00946494 ^ 0x51;
      DAT_00946488 = DAT_00946488 ^ 0x914d8b51e9fd3b4d;
      DAT_00946495 = DAT_00946495 ^ 0x8b;
      DAT_00946496 = DAT_00946496 ^ 0x4d;
    }
    DAT_00944a88 = &DAT_00946438;
    FUN_00850a04(&DAT_00944a90);
    return DAT_00944a88;
  }
  return DAT_00944a88;
}


/* ELF VA 0x00235414 | FUN_00335414 */

undefined8 FUN_00335414(void)

{
  int iVar1;
  
  if (((DAT_00944aa8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944aa8), iVar1 != 0)) {
    FUN_00346830();
    DAT_00944aa0 = FUN_003468bc(&DAT_00944e78);
    FUN_00850a04(&DAT_00944aa8);
    return DAT_00944aa0;
  }
  return DAT_00944aa0;
}


/* ELF VA 0x002354b0 | FUN_003354b0 */

undefined8 * FUN_003354b0(void)

{
  int iVar1;
  
  if (((DAT_00944ac0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944ac0), iVar1 != 0)) {
    FUN_00346914();
    if (DAT_009466c2 != '\0') {
      DAT_00946658 = DAT_00946658 ^ 0x235fa3afb3454f65;
      DAT_00946660 = DAT_00946660 ^ 0x235fa3afb3454f65;
      DAT_00946668 = DAT_00946668 ^ 0x235fa3afb3454f65;
      DAT_00946670 = DAT_00946670 ^ 0x235fa3afb3454f65;
      DAT_009466c2 = '\0';
      DAT_00946680 = DAT_00946680 ^ 0x235fa3afb3454f65;
      DAT_009466c0 = DAT_009466c0 ^ 0x65;
      DAT_00946678 = DAT_00946678 ^ 0x235fa3afb3454f65;
      DAT_009466c1 = DAT_009466c1 ^ 0x4f;
      DAT_00946690 = DAT_00946690 ^ 0x235fa3afb3454f65;
      DAT_00946688 = DAT_00946688 ^ 0x235fa3afb3454f65;
      DAT_00946698 = DAT_00946698 ^ 0x235fa3afb3454f65;
      DAT_009466a0 = DAT_009466a0 ^ 0x235fa3afb3454f65;
      DAT_009466a8 = DAT_009466a8 ^ 0x235fa3afb3454f65;
      DAT_009466b0 = DAT_009466b0 ^ 0x235fa3afb3454f65;
      DAT_009466b8 = DAT_009466b8 ^ 0x235fa3afb3454f65;
    }
    DAT_00944ab8 = &DAT_00946658;
    FUN_00850a04(&DAT_00944ac0);
    return DAT_00944ab8;
  }
  return DAT_00944ab8;
}


/* ELF VA 0x002355c4 | FUN_003355c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003355c4(void)

{
  int iVar1;
  
  if (((DAT_00944ad8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944ad8), iVar1 != 0)) {
    FUN_003469c8();
    if (DAT_009465e1 != '\0') {
      _DAT_00946580 = _DAT_00946580 ^ 0xf955e781a76d338d;
      uRam0000000000946588 = uRam0000000000946588 ^ 0xf955e781a76d338d;
      _DAT_00946590 = _DAT_00946590 ^ 0xf955e781a76d338d;
      uRam0000000000946598 = uRam0000000000946598 ^ 0xf955e781a76d338d;
      _DAT_009465a0 = _DAT_009465a0 ^ 0xf955e781a76d338d;
      uRam00000000009465a8 = uRam00000000009465a8 ^ 0xf955e781a76d338d;
      _DAT_009465b0 = _DAT_009465b0 ^ 0xf955e781a76d338d;
      uRam00000000009465b8 = uRam00000000009465b8 ^ 0xf955e781a76d338d;
      DAT_009465e1 = '\0';
      DAT_009465e0 = DAT_009465e0 ^ 0x8d;
      _DAT_009465c0 = _DAT_009465c0 ^ 0xf955e781a76d338d;
      uRam00000000009465c8 = uRam00000000009465c8 ^ 0xf955e781a76d338d;
      _DAT_009465d0 = _DAT_009465d0 ^ 0xf955e781a76d338d;
      uRam00000000009465d8 = uRam00000000009465d8 ^ 0xf955e781a76d338d;
    }
    DAT_00944ad0 = &DAT_00946580;
    FUN_00850a04(&DAT_00944ad8);
    return DAT_00944ad0;
  }
  return DAT_00944ad0;
}


/* ELF VA 0x002356b0 | FUN_003356b0 */

undefined8 FUN_003356b0(void)

{
  int iVar1;
  
  if (((DAT_00944af0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944af0), iVar1 != 0)) {
    FUN_00346df4();
    DAT_00944ae8 = FUN_00346e74(&DAT_00944af8);
    FUN_00850a04(&DAT_00944af0);
    return DAT_00944ae8;
  }
  return DAT_00944ae8;
}


/* ELF VA 0x0023574c | FUN_0033574c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0033574c(void)

{
  int iVar1;
  
  if (((DAT_00944b10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944b10), iVar1 != 0)) {
    FUN_00346ee0();
    if (DAT_009462b5 != '\0') {
      DAT_009462b5 = '\0';
      DAT_009462b4 = DAT_009462b4 ^ 0xa9;
      _DAT_00946260 = _DAT_00946260 ^ 0x35e1bda9eb19255d;
      uRam0000000000946268 = uRam0000000000946268 ^ 0x35e1bda9eb19255d;
      _DAT_00946270 = _DAT_00946270 ^ 0x35e1bda9eb19255d;
      uRam0000000000946278 = uRam0000000000946278 ^ 0x35e1bda9eb19255d;
      _DAT_00946280 = _DAT_00946280 ^ 0x35e1bda9eb19255d;
      uRam0000000000946288 = uRam0000000000946288 ^ 0x35e1bda9eb19255d;
      _DAT_00946290 = _DAT_00946290 ^ 0x35e1bda9eb19255d;
      uRam0000000000946298 = uRam0000000000946298 ^ 0x35e1bda9eb19255d;
      _DAT_009462a0 = _DAT_009462a0 ^ 0x35e1bda9eb19255d;
      uRam00000000009462a8 = uRam00000000009462a8 ^ 0x35e1bda9eb19255d;
      DAT_009462b0 = DAT_009462b0 ^ 0xeb19255d;
    }
    DAT_00944b08 = &DAT_00946260;
    FUN_00850a04(&DAT_00944b10);
    return DAT_00944b08;
  }
  return DAT_00944b08;
}


/* ELF VA 0x00235850 | FUN_00335850 */

undefined8 * FUN_00335850(void)

{
  int iVar1;
  
  if (((DAT_00944b28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944b28), iVar1 != 0)) {
    FUN_003472a8();
    if (DAT_009458f6 != '\0') {
      DAT_009458f6 = '\0';
      DAT_009458f0 = DAT_009458f0 ^ 0x27;
      DAT_009458b8 = DAT_009458b8 ^ 0xdf4d69b777ff1b27;
      DAT_009458c0 = DAT_009458c0 ^ 0xdf4d69b777ff1b27;
      DAT_009458f1 = DAT_009458f1 ^ 0x1b;
      DAT_009458c8 = DAT_009458c8 ^ 0xdf4d69b777ff1b27;
      DAT_009458d0 = DAT_009458d0 ^ 0xdf4d69b777ff1b27;
      DAT_009458f3 = DAT_009458f3 ^ 0x77;
      DAT_009458f2 = ~DAT_009458f2;
      DAT_009458d8 = DAT_009458d8 ^ 0xdf4d69b777ff1b27;
      DAT_009458e0 = DAT_009458e0 ^ 0xdf4d69b777ff1b27;
      DAT_009458e8 = DAT_009458e8 ^ 0xdf4d69b777ff1b27;
      DAT_009458f4 = DAT_009458f4 ^ 0xb7;
      DAT_009458f5 = DAT_009458f5 ^ 0x69;
    }
    DAT_00944b20 = &DAT_009458b8;
    FUN_00850a04(&DAT_00944b28);
    return DAT_00944b20;
  }
  return DAT_00944b20;
}


/* ELF VA 0x00235990 | FUN_00335990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00335990(void)

{
  int iVar1;
  
  if (((DAT_00944b40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944b40), iVar1 != 0)) {
    FUN_003475ac();
    if (DAT_009459c0 != '\0') {
      DAT_009459c0 = '\0';
      _DAT_00945980 = _DAT_00945980 ^ 0xa3f3056d2d85d90d;
      uRam0000000000945988 = uRam0000000000945988 ^ 0xa3f3056d2d85d90d;
      _DAT_00945990 = _DAT_00945990 ^ 0xa3f3056d2d85d90d;
      uRam0000000000945998 = uRam0000000000945998 ^ 0xa3f3056d2d85d90d;
      _DAT_009459a0 = _DAT_009459a0 ^ 0xa3f3056d2d85d90d;
      uRam00000000009459a8 = uRam00000000009459a8 ^ 0xa3f3056d2d85d90d;
      _DAT_009459b0 = _DAT_009459b0 ^ 0xa3f3056d2d85d90d;
      uRam00000000009459b8 = uRam00000000009459b8 ^ 0xa3f3056d2d85d90d;
    }
    DAT_00944b38 = &DAT_00945980;
    FUN_00850a04(&DAT_00944b40);
    return DAT_00944b38;
  }
  return DAT_00944b38;
}


/* ELF VA 0x00235a5c | FUN_00335a5c */

undefined8 FUN_00335a5c(void)

{
  int iVar1;
  
  if (((DAT_00944b58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944b58), iVar1 != 0)) {
    FUN_003478b4();
    DAT_00944b50 = FUN_0034793c(&DAT_00944ec8);
    FUN_00850a04(&DAT_00944b58);
    return DAT_00944b50;
  }
  return DAT_00944b50;
}


/* ELF VA 0x00235af8 | FUN_00335af8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00335af8(void)

{
  int iVar1;
  
  if (((DAT_00944b70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944b70), iVar1 != 0)) {
    FUN_003479a4();
    if (DAT_00946315 != '\0') {
      DAT_00946315 = '\0';
      DAT_00946314 = DAT_00946314 ^ 0x6f;
      _DAT_009462c0 = _DAT_009462c0 ^ 0x3951316f2de35311;
      uRam00000000009462c8 = uRam00000000009462c8 ^ 0x3951316f2de35311;
      _DAT_009462d0 = _DAT_009462d0 ^ 0x3951316f2de35311;
      uRam00000000009462d8 = uRam00000000009462d8 ^ 0x3951316f2de35311;
      _DAT_009462e0 = _DAT_009462e0 ^ 0x3951316f2de35311;
      uRam00000000009462e8 = uRam00000000009462e8 ^ 0x3951316f2de35311;
      _DAT_009462f0 = _DAT_009462f0 ^ 0x3951316f2de35311;
      uRam00000000009462f8 = uRam00000000009462f8 ^ 0x3951316f2de35311;
      _DAT_00946300 = _DAT_00946300 ^ 0x3951316f2de35311;
      uRam0000000000946308 = uRam0000000000946308 ^ 0x3951316f2de35311;
      DAT_00946310 = DAT_00946310 ^ 0x2de35311;
    }
    DAT_00944b68 = &DAT_009462c0;
    FUN_00850a04(&DAT_00944b70);
    return DAT_00944b68;
  }
  return DAT_00944b68;
}


/* ELF VA 0x00235bfc | FUN_00335bfc */

undefined8 FUN_00335bfc(void)

{
  int iVar1;
  
  if (((DAT_00944b88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944b88), iVar1 != 0)) {
    FUN_00347d6c();
    DAT_00944b80 = FUN_00347dfc(&DAT_00944f20);
    FUN_00850a04(&DAT_00944b88);
    return DAT_00944b80;
  }
  return DAT_00944b80;
}


/* ELF VA 0x00235c98 | FUN_00335c98 */

undefined8 * FUN_00335c98(void)

{
  int iVar1;
  
  if (((DAT_00944ba0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944ba0), iVar1 != 0)) {
    FUN_00347e70();
    if (DAT_00945d80 != '\0') {
      DAT_00945d80 = '\0';
      DAT_00945d38 = DAT_00945d38 ^ 0xefbdabf19727471b;
      DAT_00945d40 = DAT_00945d40 ^ 0xefbdabf19727471b;
      DAT_00945d48 = DAT_00945d48 ^ 0xefbdabf19727471b;
      DAT_00945d50 = DAT_00945d50 ^ 0xefbdabf19727471b;
      DAT_00945d60 = DAT_00945d60 ^ 0xefbdabf19727471b;
      DAT_00945d58 = DAT_00945d58 ^ 0xefbdabf19727471b;
      DAT_00945d68 = DAT_00945d68 ^ 0xefbdabf19727471b;
      DAT_00945d70 = DAT_00945d70 ^ 0xefbdabf19727471b;
      DAT_00945d78 = DAT_00945d78 ^ 0xefbdabf19727471b;
    }
    DAT_00944b98 = &DAT_00945d38;
    FUN_00850a04(&DAT_00944ba0);
    return DAT_00944b98;
  }
  return DAT_00944b98;
}


/* ELF VA 0x00235d90 | FUN_00335d90 */

undefined8 * FUN_00335d90(void)

{
  int iVar1;
  
  if (((DAT_00944bb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944bb8), iVar1 != 0)) {
    FUN_003481c4();
    if (DAT_00945f1c != '\0') {
      DAT_00945ed0 = DAT_00945ed0 ^ 0xed3d692303479587;
      DAT_00945ed8 = DAT_00945ed8 ^ 0xed3d692303479587;
      DAT_00945ef8 = DAT_00945ef8 ^ 0xed3d692303479587;
      DAT_00945f1c = '\0';
      DAT_00945ee0 = DAT_00945ee0 ^ 0xed3d692303479587;
      DAT_00945ee8 = DAT_00945ee8 ^ 0xed3d692303479587;
      DAT_00945f18 = DAT_00945f18 ^ 0x87;
      DAT_00945ef0 = DAT_00945ef0 ^ 0xed3d692303479587;
      DAT_00945f19 = DAT_00945f19 ^ 0x95;
      DAT_00945f00 = DAT_00945f00 ^ 0xed3d692303479587;
      DAT_00945f08 = DAT_00945f08 ^ 0xed3d692303479587;
      DAT_00945f10 = DAT_00945f10 ^ 0xed3d692303479587;
      DAT_00945f1a = DAT_00945f1a ^ 0x47;
      DAT_00945f1b = DAT_00945f1b ^ 3;
    }
    DAT_00944bb0 = &DAT_00945ed0;
    FUN_00850a04(&DAT_00944bb8);
    return DAT_00944bb0;
  }
  return DAT_00944bb0;
}


/* ELF VA 0x00235ec0 | FUN_00335ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00335ec0(void)

{
  int iVar1;
  
  if (((DAT_00944bd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944bd0), iVar1 != 0)) {
    FUN_00348538();
    if (DAT_009455b3 != '\0') {
      DAT_009455b3 = '\0';
      DAT_009455b2 = DAT_009455b2 ^ 0x41;
      _DAT_00945580 = _DAT_00945580 ^ 0xddad47715f41e947;
      uRam0000000000945588 = uRam0000000000945588 ^ 0xddad47715f41e947;
      _DAT_00945590 = _DAT_00945590 ^ 0xddad47715f41e947;
      uRam0000000000945598 = uRam0000000000945598 ^ 0xddad47715f41e947;
      DAT_009455b0 = DAT_009455b0 ^ 0x47;
      DAT_009455b1 = DAT_009455b1 ^ 0xe9;
      _DAT_009455a0 = _DAT_009455a0 ^ 0xddad47715f41e947;
      uRam00000000009455a8 = uRam00000000009455a8 ^ 0xddad47715f41e947;
    }
    DAT_00944bc8 = &DAT_00945580;
    FUN_00850a04(&DAT_00944bd0);
    return DAT_00944bc8;
  }
  return DAT_00944bc8;
}

