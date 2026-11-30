/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0032de50 | FUN_0042de50 */

void FUN_0042de50(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x25f80b3e98a8fbd2;
  local_40 = 0x22e20a38d6b0aa9e;
  local_30 = 0x51e80b34d7fcfbd2;
  if (((DAT_00956bd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956bd0), iVar2 != 0)) {
    FUN_0042df30(&DAT_00957336,&local_40);
    __cxa_atexit(FUN_0042e000,&DAT_00957336,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956bd0);
  }
                    /* try { // try from 0042dea4 to 0052e033 has its CatchHandler @ 0042dea4
                       catch() { ... } // from try @ 0042dea4 with catch @ 0042dea4
                       catch() { ... } // from try @ 0042e044 with catch @ 0042dea4
                       catch() { ... } // from try @ 0042e088 with catch @ 0042dea4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032df30 | FUN_0042df30 */

void FUN_0042df30(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0032e000 | FUN_0042e000 */

void FUN_0042e000(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0032e010 | FUN_0042e010 */

void FUN_0042e010(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
                    /* try { // try from 0042e034 to 0052e043 has its CatchHandler @ 0042e0c4 */
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x51916f5bb5d189bd;
    *param_1 = *param_1 ^ 0x51916f5bb5d189bd;
                    /* try { // try from 0042e044 to 0052e077 has its CatchHandler @ 0042dea4 */
    param_1[2] = param_1[2] ^ 0x51916f5bb5d189bd;
  }
  return;
}


/* ELF VA 0x0032e04c | FUN_0042e04c */

void FUN_0042e04c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0042e078 to 0052e087 has its CatchHandler @ 0042e0ac */
  uStack_38 = 0xd1ce73185c692d97;
  local_40 = 0xe1cf711859690e97;
  local_30 = 0x47;
                    /* try { // try from 0042e088 to 0052e0db has its CatchHandler @ 0042dea4 */
                    /* catch() { ... } // from try @ 0042e034 with catch @ 0042e0c4 */
  if (((DAT_00956be8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956be8), iVar2 != 0)) {
    FUN_0042e164(&DAT_009571a1,&local_40);
    __cxa_atexit(FUN_0042e1fc,&DAT_009571a1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956be8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0042e078 with catch @ 0042e0ac */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032e12c | FUN_0042e12c */

void FUN_0042e12c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x47;
    param_1[1] = param_1[1] ^ 0x511ff1c9e9b99147;
    *param_1 = *param_1 ^ 0x511ff1c9e9b99147;
  }
  return;
}


/* ELF VA 0x0032e164 | FUN_0042e164 */

void FUN_0042e164(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0032e1fc | FUN_0042e1fc */

void FUN_0042e1fc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0032e20c | FUN_0042e20c */

void FUN_0042e20c(void)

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
  uStack_48 = 0xc329;
  local_50 = 0x7fff44175e23ef29;
  uStack_3e = 0x7d471d9d21773573;
  uStack_46 = 0x1dbd21e7cad3;
  uStack_40 = 0xac46;
  if (((DAT_00956c00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956c00), iVar2 != 0)) {
    FUN_0042e2ec(&DAT_00957368,&local_50);
    __cxa_atexit(FUN_0042e3cc,&DAT_00957368,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956c00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032e2ec | FUN_0042e2ec */

void FUN_0042e2ec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0032e3cc | FUN_0042e3cc */

void FUN_0042e3cc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0032e3e0 | FUN_0042e3e0 */

void FUN_0042e3e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xf9;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x7d;
    param_1[1] = param_1[1] ^ 0xcd2ff1c7e5f37df9;
    *param_1 = *param_1 ^ 0xcd2ff1c7e5f37df9;
    param_1[2] = param_1[2] ^ 0xcd2ff1c7e5f37df9;
  }
  return;
}


/* ELF VA 0x0032e438 | FUN_0042e438 */

void FUN_0042e438(void)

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
  uStack_38 = 0x21e7cad3f828;
  local_40 = 0x4dfe44175723ef29;
  uStack_32 = 0x1dbd;
  uStack_30 = 0xf170354bad44;
  if (((DAT_00956c18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956c18), iVar2 != 0)) {
    FUN_0042e518(&DAT_009572a4,&local_40);
    __cxa_atexit(FUN_0042e5d8,&DAT_009572a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956c18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032e518 | FUN_0042e518 */

void FUN_0042e518(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0032e5d8 | FUN_0042e5d8 */

void FUN_0042e5d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0032e5e8 | FUN_0042e5e8 */

void FUN_0042e5e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 199;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xf1;
    param_1[1] = param_1[1] ^ 0xcd2ff1c7e5f37df9;
    *param_1 = *param_1 ^ 0xcd2ff1c7e5f37df9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xe5f37df9;
  }
  return;
}


/* ELF VA 0x0032e644 | FUN_0042e644 */

void FUN_0042e644(void)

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
  uStack_48 = 0xd1483442ad4c;
  local_50 = 0x1dae20e76722e329;
  uStack_3a = 0xf1483442ad4c1dae;
  uStack_42 = 0xed00;
  uStack_40 = 0x20e75523e029;
  if (((DAT_00956c30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956c30), iVar2 != 0)) {
    FUN_0042e724(&DAT_009573ba,&local_50);
    __cxa_atexit(FUN_0042e824,&DAT_009573ba,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956c30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032e724 | FUN_0042e724 */

void FUN_0042e724(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0042e774 to 0052e78b has its CatchHandler @ 0042e7a4 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0042e774 with catch @ 0042e7a4
                        */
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


/* ELF VA 0x0032e824 | FUN_0042e824 */

void FUN_0042e824(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0032e838 | FUN_0042e838 */

void FUN_0042e838(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xcd2ff1c7e5f37df9;
    *param_1 = *param_1 ^ 0xcd2ff1c7e5f37df9;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 199;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xf1;
    param_1[2] = param_1[2] ^ 0xcd2ff1c7e5f37df9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xe5f37df9;
  }
  return;
}


/* ELF VA 0x0032e8a8 | FUN_0042e8a8 */

void FUN_0042e8a8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x950f73165b23fd28;
  local_40 = 0x73ff43175b23e229;
  local_30 = 0xf9;
  if (((DAT_00956c48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956c48), iVar2 != 0)) {
    FUN_0042e9bc(&DAT_009571b3,&local_40);
    __cxa_atexit(FUN_0042ea54,&DAT_009571b3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956c48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032e988 | FUN_0042e988 */

void FUN_0042e988(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xf9;
    param_1[1] = param_1[1] ^ 0xcd2ff1c7e5f37df9;
    *param_1 = *param_1 ^ 0xcd2ff1c7e5f37df9;
  }
  return;
}


/* ELF VA 0x0032e9bc | FUN_0042e9bc */

void FUN_0042e9bc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0032ea54 | FUN_0042ea54 */

void FUN_0042ea54(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0032ea64 | FUN_0042ea64 */

void FUN_0042ea64(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x940f73165b23fd28;
  local_40 = 0x73ff43175b23e229;
  local_30 = 0xf9;
  if (((DAT_00956c60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956c60), iVar2 != 0)) {
    FUN_0042e9bc(&DAT_009571c5,&local_40);
    __cxa_atexit(FUN_0042ea54,&DAT_009571c5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956c60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032eb44 | FUN_0042eb44 */

void FUN_0042eb44(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x970f73165b23fd28;
  local_40 = 0x73ff43175b23e229;
  local_30 = 0xf9;
  if (((DAT_00956c78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956c78), iVar2 != 0)) {
    FUN_0042e9bc(&DAT_009571d7,&local_40);
    __cxa_atexit(FUN_0042ea54,&DAT_009571d7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956c78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032ec24 | FUN_0042ec24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ec24(void)

{
  int iVar1;
  
  if (((DAT_00956c90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956c90), iVar1 != 0)) {
    uRam0000000000957188 = 0x12f40175523ff28;
    _DAT_00957180 = 0x45fe70165523e129;
    __cxa_atexit(FUN_0042ed0c,&DAT_00957180,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956c90);
    return;
  }
                    /* try { // try from 0042ec48 to 0052ece3 has its CatchHandler @ 0042ec48
                       catch() { ... } // from try @ 0042ec48 with catch @ 0042ec48
                       catch() { ... } // from try @ 0042ed24 with catch @ 0042ec48 */
  return;
}


/* ELF VA 0x0032eca0 | FUN_0042eca0 */

void FUN_0042eca0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 199;
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* try { // try from 0042ece4 to 0052ecef has its CatchHandler @ 0042ed54 */
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x2f;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xf1;
    *param_1 = *param_1 ^ 0xcd2ff1c7e5f37df9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe5f37df9;
  }
  return;
}


/* ELF VA 0x0032ed0c | FUN_0042ed0c */

void FUN_0042ed0c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
                    /* try { // try from 0042ed18 to 0052ed23 has its CatchHandler @ 0042ed3c */
  return;
}


/* ELF VA 0x0032ed1c | FUN_0042ed1c */

void FUN_0042ed1c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 0042ed24 to 0052ed6b has its CatchHandler @ 0042ec48 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0042ed18 with catch @ 0042ed3c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5c9d90eaae4acd68;
  local_40 = 0x4a8a9ae4e0529c24;
  local_30 = 7;
                    /* catch() { ... } // from try @ 0042ece4 with catch @ 0042ed54 */
  if (((DAT_00956ca8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956ca8), iVar2 != 0)) {
    FUN_0042ee30(&DAT_009571e9,&local_40);
    __cxa_atexit(FUN_0042eec8,&DAT_009571e9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956ca8);
  }
                    /* try { // try from 0042ed6c to 0052edd7 has its CatchHandler @ 0042ed6c
                       catch() { ... } // from try @ 0042ed6c with catch @ 0042ed6c
                       catch() { ... } // from try @ 0042ede4 with catch @ 0042ed6c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032edfc | FUN_0042edfc */

void FUN_0042edfc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
                    /* try { // try from 0042ee14 to 0052eecb has its CatchHandler @ 0042ee14
                       catch() { ... } // from try @ 0042ee14 with catch @ 0042ee14
                       catch() { ... } // from try @ 0042eed8 with catch @ 0042ee14 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 7;
    param_1[1] = param_1[1] ^ 0x39f9ff878333bf07;
    *param_1 = *param_1 ^ 0x39f9ff878333bf07;
  }
  return;
}


/* ELF VA 0x0032ee30 | FUN_0042ee30 */

void FUN_0042ee30(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0032eec8 | FUN_0042eec8 */

void FUN_0042eec8(undefined8 *param_1)

{
                    /* try { // try from 0042eecc to 0052eed7 has its CatchHandler @ 0042eef0 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0032eed8 | FUN_0042eed8 */

void FUN_0042eed8(void)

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
                    /* catch() { ... } // from try @ 0042eecc with catch @ 0042eef0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x5bcb;
                    /* try { // try from 0042ef08 to 0052ef87 has its CatchHandler @ 0042ef08
                       catch() { ... } // from try @ 0042ef08 with catch @ 0042ef08
                       catch() { ... } // from try @ 0042ef94 with catch @ 0042ef08 */
  local_50 = 0x43655a29e5a323a3;
  uStack_3e = 0x8bfc42fd394485c6;
  uStack_46 = 0x43f0394585c4;
  uStack_40 = 0x5bce;
  if (((DAT_00956cc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956cc0), iVar2 != 0)) {
    FUN_0042efb8(&DAT_00957383,&local_50);
    __cxa_atexit(FUN_0042f098,&DAT_00957383,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956cc0);
                    /* try { // try from 0042ef88 to 0052ef93 has its CatchHandler @ 0042efac */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032efb8 | FUN_0042efb8 */

void FUN_0042efb8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
                    /* try { // try from 0042efc4 to 0052f037 has its CatchHandler @ 0042efc4
                       catch() { ... } // from try @ 0042efc4 with catch @ 0042efc4
                       catch() { ... } // from try @ 0042f044 with catch @ 0042efc4 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0042f038 to 0052f043 has its CatchHandler @ 0042f05c */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0042f044 to 0052f073 has its CatchHandler @ 0042efc4 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0042f038 with catch @ 0042f05c */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  return;
}


/* ELF VA 0x0032f098 | FUN_0042f098 */

void FUN_0042f098(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
                    /* try { // try from 0042f0a8 to 0052f18b has its CatchHandler @ 0042f0a8
                       catch() { ... } // from try @ 0042f0a8 with catch @ 0042f0a8
                       catch() { ... } // from try @ 0042f1d0 with catch @ 0042f0a8 */
  return;
}


/* ELF VA 0x0032f0ac | FUN_0042f0ac */

void FUN_0042f0ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x73;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x8b;
    param_1[1] = param_1[1] ^ 0x9345e9f955738b73;
    *param_1 = *param_1 ^ 0x9345e9f955738b73;
    param_1[2] = param_1[2] ^ 0x9345e9f955738b73;
  }
  return;
}


/* ELF VA 0x0032f108 | FUN_0042f108 */

void FUN_0042f108(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x77a4d16a7cbe218c;
  local_40 = 0x74b2c07a32a670c0;
  local_30 = 0xe3;
  if (((DAT_00956cd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956cd8), iVar2 != 0)) {
                    /* try { // try from 0042f18c to 0052f197 has its CatchHandler @ 0042f200 */
    FUN_0042f21c(&DAT_009571fb,&local_40);
    __cxa_atexit(FUN_0042f2b4,&DAT_009571fb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956cd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032f1e8 | FUN_0042f1e8 */

void FUN_0042f1e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
                    /* catch() { ... } // from try @ 0042f18c with catch @ 0042f200 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xe3;
    param_1[1] = param_1[1] ^ 0x7c1a51951c753e3;
    *param_1 = *param_1 ^ 0x7c1a51951c753e3;
  }
                    /* try { // try from 0042f218 to 0052f2df has its CatchHandler @ 0042f218
                       catch() { ... } // from try @ 0042f218 with catch @ 0042f218
                       catch() { ... } // from try @ 0042f324 with catch @ 0042f218 */
  return;
}


/* ELF VA 0x0032f21c | FUN_0042f21c */

void FUN_0042f21c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0032f2b4 | FUN_0042f2b4 */

void FUN_0042f2b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0032f2c4 | FUN_0042f2c4 */

void FUN_0042f2c4(void)

{
  int iVar1;
  
                    /* try { // try from 0042f2e0 to 0052f2eb has its CatchHandler @ 0042f354 */
  if (((DAT_00956cf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956cf0), iVar1 != 0)) {
                    /* try { // try from 0042f318 to 0052f323 has its CatchHandler @ 0042f33c */
                    /* try { // try from 0042f324 to 0052f36b has its CatchHandler @ 0042f218 */
    DAT_00956800 = 0x37f57dc6;
    DAT_00956804 = 0x119;
    __cxa_atexit(FUN_003bc7e4,&DAT_00956800,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0042f318 with catch @ 0042f33c */
    FUN_00850a04(&DAT_00956cf0);
    return;
  }
  return;
}


/* ELF VA 0x0032f34c | FUN_0042f34c */

void FUN_0042f34c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0042f2e0 with catch @ 0042f354 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004301b8 with catch @ 0042f36c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbd037fec55f2ad;
  local_40 = 0x94bc0b7fec55d0ad;
  uStack_31 = 0xa6;
  uStack_30 = 0x6ddd9c7fa06747;
  if (((DAT_00956d08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956d08), iVar2 != 0)) {
                    /* try { // try from 0042f3d0 to 0052f4c3 has its CatchHandler @ 0043039c */
    FUN_0042f42c(&DAT_009572d3,&local_40);
    __cxa_atexit(FUN_0042f4f4,&DAT_009572d3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956d08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032f42c | FUN_0042f42c */

void FUN_0042f42c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0032f4f4 | FUN_0042f4f4 */

void FUN_0042f4f4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0032f504 | FUN_0042f504 */

void FUN_0042f504(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
                    /* try { // try from 0042f520 to 0052f527 has its CatchHandler @ 00430398 */
    *(undefined1 *)((long)param_1 + 0x17) = 0;
                    /* try { // try from 0042f534 to 0052f53f has its CatchHandler @ 0043039c */
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xaf;
                    /* try { // try from 0042f544 to 0052f54b has its CatchHandler @ 00430390 */
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x6d;
                    /* try { // try from 0042f564 to 0052f56f has its CatchHandler @ 00430388 */
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xbb;
    param_1[1] = param_1[1] ^ 0x136dbbaf5185477d;
    *param_1 = *param_1 ^ 0x136dbbaf5185477d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x5185477d;
  }
  return;
}


/* ELF VA 0x0032f574 | FUN_0042f574 */

void FUN_0042f574(void)

{
  int iVar1;
  
                    /* try { // try from 0042f57c to 0052f583 has its CatchHandler @ 00430380 */
  if (((DAT_00956d20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956d20), iVar1 != 0)) {
                    /* try { // try from 0042f5b8 to 0052f5bf has its CatchHandler @ 00430384 */
                    /* try { // try from 0042f5c0 to 0052f5cb has its CatchHandler @ 00430370 */
                    /* try { // try from 0042f5d0 to 0052f5d7 has its CatchHandler @ 00430394 */
                    /* try { // try from 0042f5e0 to 0052f5e3 has its CatchHandler @ 0043038c */
    DAT_0095715e = 1;
                    /* try { // try from 0042f5e8 to 0052f5ef has its CatchHandler @ 00430374 */
    DAT_00957150 = 0x6a1cf7b496a91856;
    DAT_00957158 = 0xc660fccb;
    DAT_0095715c = 0x93f2;
    __cxa_atexit(FUN_0042f670,&DAT_00957150,&PTR_LOOP_008764b0);
                    /* try { // try from 0042f608 to 0052f60f has its CatchHandler @ 0043039c */
    FUN_00850a04(&DAT_00956d20);
    return;
  }
  return;
}


/* ELF VA 0x0032f60c | FUN_0042f60c */

void FUN_0042f60c(ulong *param_1)

{
                    /* try { // try from 0042f614 to 0052f61b has its CatchHandler @ 00430378 */
  if (*(char *)((long)param_1 + 0xe) != '\0') {
                    /* try { // try from 0042f620 to 0052f627 has its CatchHandler @ 0043037c */
                    /* try { // try from 0042f62c to 0052f633 has its CatchHandler @ 0043036c */
                    /* try { // try from 0042f634 to 0052f637 has its CatchHandler @ 00430384 */
    *(undefined1 *)((long)param_1 + 0xe) = 0;
                    /* try { // try from 0042f644 to 0052f64b has its CatchHandler @ 00430364 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x97;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x93;
                    /* try { // try from 0042f664 to 0052f66b has its CatchHandler @ 0043039c */
    *param_1 = *param_1 ^ 0x9799397b50199b9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb50199b9;
  }
  return;
}


/* ELF VA 0x0032f670 | FUN_0042f670 */

void FUN_0042f670(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
                    /* try { // try from 0042f67c to 0052f683 has its CatchHandler @ 0043035c */
  return;
}


/* ELF VA 0x0032f680 | FUN_0042f680 */

void FUN_0042f680(void)

{
  int iVar1;
  
                    /* try { // try from 0042f690 to 0052f693 has its CatchHandler @ 00430358 */
                    /* try { // try from 0042f698 to 0052f69f has its CatchHandler @ 00430344 */
  if (((DAT_00956d38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956d38), iVar1 != 0)) {
                    /* try { // try from 0042f6c4 to 0052f6cb has its CatchHandler @ 004302f8 */
                    /* try { // try from 0042f6e8 to 0052f6fb has its CatchHandler @ 00430330 */
    DAT_0095710c = 1;
    DAT_00957100 = 0xc8e71e2b72d49050;
    DAT_00957108 = 0x1b92c01a;
    __cxa_atexit(FUN_0042f754,&DAT_00957100,&PTR_LOOP_008764b0);
                    /* try { // try from 0042f6fc to 0052f707 has its CatchHandler @ 0043031c */
                    /* try { // try from 0042f70c to 0052f70f has its CatchHandler @ 00430360 */
    FUN_00850a04(&DAT_00956d38);
    return;
  }
  return;
}


/* ELF VA 0x0032f710 | FUN_0042f710 */

void FUN_0042f710(ulong *param_1)

{
                    /* try { // try from 0042f714 to 0052f71b has its CatchHandler @ 00430350 */
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
                    /* try { // try from 0042f740 to 0052f74f has its CatchHandler @ 00430340 */
    *param_1 = *param_1 ^ 0xad957d451bf7b37b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1bf7b37b;
  }
  return;
}


/* ELF VA 0x0032f754 | FUN_0042f754 */

void FUN_0042f754(undefined8 *param_1)

{
                    /* try { // try from 0042f758 to 0052f75b has its CatchHandler @ 004302fc */
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 0042f760 to 0052f767 has its CatchHandler @ 00430348 */
  return;
}


/* ELF VA 0x0032f764 | FUN_0042f764 */

void FUN_0042f764(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 0042f774 to 0052f77b has its CatchHandler @ 0043032c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x897954da894b077a;
  local_50 = 0x11936cdb8f4b1e7b;
  uStack_38 = 0xcf71f52e11bbe799;
  uStack_40 = 0x8766fb2b57a9af8e;
  local_30 = 0xab;
  if (((DAT_00956d50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956d50), iVar2 != 0)) {
    FUN_0042f844(&DAT_009573d9,&local_50);
                    /* try { // try from 0042f808 to 0052f817 has its CatchHandler @ 00430304 */
    __cxa_atexit(FUN_0042f95c,&DAT_009573d9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956d50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0042f7c8 to 0052f807 has its CatchHandler @ 00430308 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032f844 | FUN_0042f844 */

void FUN_0042f844(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x21] = 1;
                    /* try { // try from 0042f854 to 0052f85b has its CatchHandler @ 0043034c */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0042f860 to 0052f867 has its CatchHandler @ 00430338 */
  param_1[2] = param_2[2];
                    /* try { // try from 0042f868 to 0052f86b has its CatchHandler @ 00430354 */
  param_1[3] = param_2[3];
                    /* try { // try from 0042f870 to 0052f877 has its CatchHandler @ 00430334 */
  param_1[4] = param_2[4];
                    /* try { // try from 0042f87c to 0052f883 has its CatchHandler @ 00430310 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0042f890 to 0052f893 has its CatchHandler @ 0043030c */
  param_1[8] = param_2[8];
                    /* try { // try from 0042f898 to 0052f89f has its CatchHandler @ 004302e8 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0042f8b8 to 0052f8c7 has its CatchHandler @ 004302f4 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0042f8c8 to 0052f8d3 has its CatchHandler @ 004302e4 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0042f8d8 to 0052f8df has its CatchHandler @ 00430328 */
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0042f8e4 to 0052f8eb has its CatchHandler @ 00430320 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0042f8ec to 0052f8ef has its CatchHandler @ 00430360 */
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 0042f8f4 to 0052f8fb has its CatchHandler @ 00430314 */
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0042f8fc to 0052f8ff has its CatchHandler @ 00430358 */
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0042f904 to 0052f90b has its CatchHandler @ 00430300 */
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0042f90c to 0052f90f has its CatchHandler @ 00430324 */
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0042f914 to 0052f91b has its CatchHandler @ 004302f0 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0042f928 to 0052f92b has its CatchHandler @ 004302ec */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0042f930 to 0052f937 has its CatchHandler @ 004302d0 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 0042f958 to 0052f96f has its CatchHandler @ 004302dc */
  return;
}


/* ELF VA 0x0032f95c | FUN_0042f95c */

void FUN_0042f95c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0032f970 | FUN_0042f970 */

void FUN_0042f970(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
                    /* try { // try from 0042f980 to 0052f987 has its CatchHandler @ 004302e0 */
                    /* try { // try from 0042f988 to 0052f98b has its CatchHandler @ 0043030c */
                    /* try { // try from 0042f990 to 0052f997 has its CatchHandler @ 004302d4 */
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xab;
    param_1[1] = param_1[1] ^ 0xa943db0b319b81ab;
    *param_1 = *param_1 ^ 0xa943db0b319b81ab;
    param_1[3] = param_1[3] ^ 0xa943db0b319b81ab;
    param_1[2] = param_1[2] ^ 0xa943db0b319b81ab;
  }
  return;
}


/* ELF VA 0x0032f9ac | FUN_0042f9ac */

void FUN_0042f9ac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 0042f9b0 to 0052f9b7 has its CatchHandler @ 0043039c */
                    /* try { // try from 0042f9bc to 0052f9c3 has its CatchHandler @ 004302d8 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0042f9c8 to 0052f9cf has its CatchHandler @ 004302c8 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0042f9d0 to 0052f9d3 has its CatchHandler @ 004302ec */
                    /* try { // try from 0042f9d8 to 0052f9df has its CatchHandler @ 004302c0 */
  uStack_48 = 0xd555873a5df5fd2a;
  local_50 = 0x4bbfb73b5df5e22b;
  uStack_38 = 0x935e2bcec3051bca;
  uStack_40 = 0xdb4a25cb851453de;
  local_30 = 0xfb;
  if (((DAT_00956d68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956d68), iVar2 != 0)) {
                    /* try { // try from 0042fa30 to 0052fa37 has its CatchHandler @ 0043039c */
    FUN_0042fa8c(&DAT_009573fb,&local_50);
                    /* try { // try from 0042fa3c to 0052fa43 has its CatchHandler @ 004302b8 */
                    /* try { // try from 0042fa48 to 0052fa57 has its CatchHandler @ 004302bc */
    __cxa_atexit(FUN_0042fba4,&DAT_009573fb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956d68);
  }
                    /* try { // try from 0042f9f8 to 0052f9ff has its CatchHandler @ 0043039c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0042fa04 to 0052fa0b has its CatchHandler @ 004302c4 */
                    /* try { // try from 0042fa10 to 0052fa17 has its CatchHandler @ 004302b4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032fa8c | FUN_0042fa8c */

void FUN_0042fa8c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x21] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0042faa0 to 0052faa7 has its CatchHandler @ 0043028c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0042fac4 to 0052facb has its CatchHandler @ 00430274 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0042fad0 to 0052fad7 has its CatchHandler @ 004302a4 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0042faf0 to 0052fb0b has its CatchHandler @ 0043039c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0042fb10 to 0052fb17 has its CatchHandler @ 0043029c */
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0042fb1c to 0052fb2b has its CatchHandler @ 004302b0 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 0042fb3c to 0052fb77 has its CatchHandler @ 0043039c */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0042fb78 to 0052fb7f has its CatchHandler @ 00430280 */
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0042fb84 to 0052fb8b has its CatchHandler @ 004302a0 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 0042fb90 to 0052fb97 has its CatchHandler @ 00430288 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x0032fba4 | FUN_0042fba4 */

void FUN_0042fba4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 0042fbb4 to 0052fbc3 has its CatchHandler @ 00430298 */
  return;
}


/* ELF VA 0x0032fbb8 | FUN_0042fbb8 */

void FUN_0042fbb8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
                    /* try { // try from 0042fbcc to 0052fbd3 has its CatchHandler @ 00430270 */
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xfb;
    param_1[1] = param_1[1] ^ 0xf56f05ebe3257dfb;
    *param_1 = *param_1 ^ 0xf56f05ebe3257dfb;
    param_1[3] = param_1[3] ^ 0xf56f05ebe3257dfb;
    param_1[2] = param_1[2] ^ 0xf56f05ebe3257dfb;
  }
  return;
}


/* ELF VA 0x0032fbf0 | FUN_0042fbf0 */

void FUN_0042fbf0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
                    /* try { // try from 0042fbfc to 0052fc23 has its CatchHandler @ 00430284 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6b7b45b1e8;
  local_40 = 0x2df6766a7b45afe9;
                    /* try { // try from 0042fc2c to 0052fc37 has its CatchHandler @ 00430238 */
  uStack_33 = 0x851d46;
  uStack_30 = 0xbbada71d1c;
                    /* try { // try from 0042fc68 to 0052fc7b has its CatchHandler @ 004302ac */
  if (((DAT_00956d80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956d80), iVar2 != 0)) {
    FUN_0042fcd0(&DAT_00957249,&local_40);
                    /* try { // try from 0042fc80 to 0052fc8b has its CatchHandler @ 00430234 */
                    /* try { // try from 0042fc90 to 0052fc97 has its CatchHandler @ 0043039c */
    __cxa_atexit(FUN_0042fd88,&DAT_00957249,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956d80);
                    /* try { // try from 0042fca0 to 0052fca7 has its CatchHandler @ 00430290 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0042fc54 to 0052fc5b has its CatchHandler @ 00430254 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032fcd0 | FUN_0042fcd0 */

void FUN_0042fcd0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x15] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0042fcec to 0052fcf3 has its CatchHandler @ 0043026c */
  param_1[2] = param_2[2];
                    /* try { // try from 0042fcf8 to 0052fcff has its CatchHandler @ 00430258 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0042fd24 to 0052fd2b has its CatchHandler @ 00430250 */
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


/* ELF VA 0x0032fd88 | FUN_0042fd88 */

void FUN_0042fd88(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x0032fd98 | FUN_0042fd98 */

void FUN_0042fd98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
                    /* try { // try from 0042fdb4 to 0052fdbb has its CatchHandler @ 0043027c */
                    /* try { // try from 0042fdc4 to 0052fdcb has its CatchHandler @ 0043039c */
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xbb;
                    /* try { // try from 0042fdd4 to 0052fddb has its CatchHandler @ 00430278 */
    param_1[1] = param_1[1] ^ 0xa527f7bbcb953339;
    *param_1 = *param_1 ^ 0xa527f7bbcb953339;
                    /* try { // try from 0042fde0 to 0052fdf7 has its CatchHandler @ 004302ac */
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xcb953339;
  }
  return;
}


/* ELF VA 0x0032fde8 | FUN_0042fde8 */

void FUN_0042fde8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 0042fdf8 to 0052fdff has its CatchHandler @ 00430268 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0042fe04 to 0052fe07 has its CatchHandler @ 004302ac */
                    /* try { // try from 0042fe08 to 0052fe0f has its CatchHandler @ 00430264 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0042fe10 to 0052fe13 has its CatchHandler @ 004302ac */
                    /* try { // try from 0042fe18 to 0052fe1f has its CatchHandler @ 00430260 */
                    /* try { // try from 0042fe20 to 0052fe23 has its CatchHandler @ 0043024c */
  uStack_38 = 0x353c1c59862660d;
  local_40 = 0x342c1656960345c;
  local_30 = 0xd36fc0c7985f670e;
                    /* try { // try from 0042fe2c to 0052fe33 has its CatchHandler @ 0043039c */
                    /* try { // try from 0042fe64 to 0052fe6b has its CatchHandler @ 0043039c */
  if (((DAT_00956d98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956d98), iVar2 != 0)) {
                    /* try { // try from 0042fe70 to 0052fe77 has its CatchHandler @ 0043022c */
    FUN_0042fec8(&DAT_0095734f,&local_40);
                    /* try { // try from 0042fe7c to 0052fe83 has its CatchHandler @ 00430248 */
    __cxa_atexit(FUN_0042ff98,&DAT_0095734f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956d98);
  }
                    /* try { // try from 0042fe38 to 0052fe3f has its CatchHandler @ 0043025c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0042fe44 to 0052fe4b has its CatchHandler @ 00430230 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0042fec4 to 0052fec7 has its CatchHandler @ 00430240 */
  __stack_chk_fail();
}


/* ELF VA 0x0032fec8 | FUN_0042fec8 */

void FUN_0042fec8(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0042fecc to 0052fed3 has its CatchHandler @ 0043023c */
  param_1[0x18] = 1;
                    /* try { // try from 0042fed8 to 0052fee3 has its CatchHandler @ 00430224 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0042fee8 to 0052feef has its CatchHandler @ 00430220 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0042ff08 to 0052ff0f has its CatchHandler @ 0043039c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0042ff14 to 0052ff1b has its CatchHandler @ 0043021c */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0042ff24 to 0052ff2b has its CatchHandler @ 00430218 */
  param_1[10] = param_2[10];
                    /* try { // try from 0042ff2c to 0052ff2f has its CatchHandler @ 00430284 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0042ff34 to 0052ff3b has its CatchHandler @ 00430214 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0042ff5c to 0052ff5f has its CatchHandler @ 004301f8 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 0042ff78 to 0052ff7b has its CatchHandler @ 00430200 */
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0042ff80 to 0052ff87 has its CatchHandler @ 00430210 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x0032ff98 | FUN_0042ff98 */

void FUN_0042ff98(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0032ffa8 | FUN_0042ffa8 */

void FUN_0042ffa8(ulong *param_1)

{
                    /* try { // try from 0042ffb0 to 0052ffb3 has its CatchHandler @ 004301c0 */
  if ((char)param_1[3] != '\0') {
                    /* try { // try from 0042ffb8 to 0052ffbf has its CatchHandler @ 0043020c */
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xd3e3114549e7b7b3;
    *param_1 = *param_1 ^ 0xd3e3114549e7b7b3;
    param_1[2] = param_1[2] ^ 0xd3e3114549e7b7b3;
  }
  return;
}


/* ELF VA 0x0032ffe4 | FUN_0042ffe4 */

void FUN_0042ffe4(void)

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
  
                    /* try { // try from 0042fff8 to 0052fffb has its CatchHandler @ 004301c0 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0042fffc to 0053000b has its CatchHandler @ 00430208 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00430010 to 00530013 has its CatchHandler @ 00430204 */
                    /* try { // try from 00430014 to 00530017 has its CatchHandler @ 00430200 */
  uStack_48 = 0xd98ffedd6ad518ff;
  local_50 = 0xd48fffdd68d53dff;
  uStack_38 = 0xe293bd0f8574aa;
  uStack_40 = 0xb0e1938c0e252afe;
  local_31 = 0xb1;
  uStack_30 = 0x5f6d860eb8759a;
                    /* try { // try from 0043001c to 0053001f has its CatchHandler @ 004301fc */
                    /* try { // try from 00430020 to 00530023 has its CatchHandler @ 004301f8 */
  if (((DAT_00956db0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956db0), iVar2 != 0)) {
    FUN_004300c4(&DAT_00957467,&local_50);
                    /* try { // try from 00430074 to 0053007b has its CatchHandler @ 004301f4 */
    __cxa_atexit(FUN_0043020c,&DAT_00957467,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956db0);
                    /* try { // try from 00430094 to 005300ab has its CatchHandler @ 004301f0 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003300c4 | FUN_004300c4 */

void FUN_004300c4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x27] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004300dc to 005300ef has its CatchHandler @ 004301e8 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004300f4 to 005300fb has its CatchHandler @ 004301e4 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00430114 to 0053012f has its CatchHandler @ 0043039c */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00430134 to 0053013b has its CatchHandler @ 004301e0 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00430140 to 00530147 has its CatchHandler @ 004301dc */
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0043014c to 0053014f has its CatchHandler @ 004301d8 */
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00430150 to 00530153 has its CatchHandler @ 004301d4 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0043016c to 00530173 has its CatchHandler @ 004301d0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 00430180 to 00530187 has its CatchHandler @ 004301cc */
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00430188 to 0053018b has its CatchHandler @ 004301c8 */
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 00430190 to 00530197 has its CatchHandler @ 004301c4 */
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00430198 to 0053019b has its CatchHandler @ 004301c0 */
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 004301a0 to 005301a7 has its CatchHandler @ 0043039c */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 004301b0 to 005301b7 has its CatchHandler @ 004301bc */
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 004301b8 to 005303cf has its CatchHandler @ 0042f36c */
                    /* catch() { ... } // from try @ 004301b0 with catch @ 004301bc */
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 0042ffb0 with catch @ 004301c0
                       catch() { ... } // from try @ 0042fff8 with catch @ 004301c0
                       catch() { ... } // from try @ 00430198 with catch @ 004301c0 */
                    /* catch() { ... } // from try @ 00430190 with catch @ 004301c4 */
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 00430188 with catch @ 004301c8 */
                    /* catch() { ... } // from try @ 00430180 with catch @ 004301cc */
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 0043016c with catch @ 004301d0 */
                    /* catch() { ... } // from try @ 0042ffa8 with catch @ 004301d4
                       catch() { ... } // from try @ 00430150 with catch @ 004301d4 */
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 0043014c with catch @ 004301d8 */
                    /* catch() { ... } // from try @ 00430140 with catch @ 004301dc */
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 00430134 with catch @ 004301e0 */
                    /* catch() { ... } // from try @ 004300f4 with catch @ 004301e4 */
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 004300dc with catch @ 004301e8 */
                    /* catch() { ... } // from try @ 004300b8 with catch @ 004301ec */
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 00430094 with catch @ 004301f0 */
                    /* catch() { ... } // from try @ 00430074 with catch @ 004301f4 */
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 0042ff5c with catch @ 004301f8
                       catch() { ... } // from try @ 00430020 with catch @ 004301f8 */
                    /* catch() { ... } // from try @ 0043001c with catch @ 004301fc */
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 0042ff78 with catch @ 00430200
                       catch() { ... } // from try @ 00430014 with catch @ 00430200 */
                    /* catch() { ... } // from try @ 00430010 with catch @ 00430204 */
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 0042fffc with catch @ 00430208 */
  return;
}


/* ELF VA 0x0033020c | FUN_0043020c */

void FUN_0043020c(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0042ff80 with catch @ 00430210 */
                    /* catch() { ... } // from try @ 0042ff34 with catch @ 00430214 */
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
                    /* catch() { ... } // from try @ 0042ff24 with catch @ 00430218 */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 0042ff14 with catch @ 0043021c */
  return;
}


/* ELF VA 0x00330220 | FUN_00430220 */

void FUN_00430220(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0042fed8 with catch @ 00430224 */
                    /* catch() { ... } // from try @ 0042feb0 with catch @ 00430228 */
  if (*(char *)((long)param_1 + 0x27) != '\0') {
                    /* catch() { ... } // from try @ 0042fe70 with catch @ 0043022c */
                    /* catch() { ... } // from try @ 0042fe44 with catch @ 00430230 */
                    /* catch() { ... } // from try @ 0042fc80 with catch @ 00430234 */
                    /* catch() { ... } // from try @ 0042fc2c with catch @ 00430238 */
                    /* catch() { ... } // from try @ 0042fecc with catch @ 0043023c */
                    /* catch() { ... } // from try @ 0042fec4 with catch @ 00430240 */
                    /* catch() { ... } // from try @ 0042febc with catch @ 00430244 */
                    /* catch() { ... } // from try @ 0042fe7c with catch @ 00430248 */
                    /* catch() { ... } // from try @ 0042fe20 with catch @ 0043024c */
                    /* catch() { ... } // from try @ 0042fd24 with catch @ 00430250 */
                    /* catch() { ... } // from try @ 0042fc54 with catch @ 00430254 */
                    /* catch() { ... } // from try @ 0042fcf8 with catch @ 00430258 */
                    /* catch() { ... } // from try @ 0042fe38 with catch @ 0043025c */
                    /* catch() { ... } // from try @ 0042fe18 with catch @ 00430260 */
                    /* catch() { ... } // from try @ 0042fe08 with catch @ 00430264 */
                    /* catch() { ... } // from try @ 0042fdf8 with catch @ 00430268 */
                    /* catch() { ... } // from try @ 0042fcec with catch @ 0043026c */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xd;
                    /* catch() { ... } // from try @ 0042fbcc with catch @ 00430270 */
                    /* catch() { ... } // from try @ 0042fac4 with catch @ 00430274 */
                    /* catch() { ... } // from try @ 0042fdd4 with catch @ 00430278 */
    *(undefined1 *)((long)param_1 + 0x27) = 0;
                    /* catch() { ... } // from try @ 0042fdb4 with catch @ 0043027c */
                    /* catch() { ... } // from try @ 0042fb78 with catch @ 00430280 */
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x43;
                    /* catch() { ... } // from try @ 0042fbfc with catch @ 00430284
                       catch() { ... } // from try @ 0042ff2c with catch @ 00430284 */
                    /* catch() { ... } // from try @ 0042fb90 with catch @ 00430288 */
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x5f;
                    /* catch() { ... } // from try @ 0042faa0 with catch @ 0043028c */
    param_1[1] = param_1[1] ^ 0x615f430ddf05a52f;
    *param_1 = *param_1 ^ 0x615f430ddf05a52f;
    param_1[3] = param_1[3] ^ 0x615f430ddf05a52f;
    param_1[2] = param_1[2] ^ 0x615f430ddf05a52f;
                    /* catch() { ... } // from try @ 0042fca0 with catch @ 00430290 */
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xdf05a52f;
  }
                    /* catch() { ... } // from try @ 0042fba4 with catch @ 00430294 */
  return;
}


/* ELF VA 0x00330298 | FUN_00430298 */

void FUN_00430298(void)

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
  undefined1 local_31;
  undefined7 uStack_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0042fb10 with catch @ 0043029c */
                    /* catch() { ... } // from try @ 0042fb84 with catch @ 004302a0 */
                    /* catch() { ... } // from try @ 0042fad0 with catch @ 004302a4 */
                    /* catch() { ... } // from try @ 0042fa68 with catch @ 004302a8 */
                    /* catch() { ... } // from try @ 0042fc68 with catch @ 004302ac
                       catch() { ... } // from try @ 0042fde0 with catch @ 004302ac
                       catch() { ... } // from try @ 0042fe04 with catch @ 004302ac
                       catch() { ... } // from try @ 0042fe10 with catch @ 004302ac */
                    /* catch() { ... } // from try @ 0042fb1c with catch @ 004302b0 */
                    /* catch() { ... } // from try @ 0042fa10 with catch @ 004302b4 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0042fa3c with catch @ 004302b8 */
                    /* catch() { ... } // from try @ 0042fa48 with catch @ 004302bc */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0042f9d8 with catch @ 004302c0 */
                    /* catch() { ... } // from try @ 0042fa04 with catch @ 004302c4 */
                    /* catch() { ... } // from try @ 0042f9c8 with catch @ 004302c8 */
  uStack_48 = 0xb0e193b60f84740f;
  local_50 = 0xdd8ffddd62d518ff;
  uStack_38 = 0xe693bd0fb8750f;
  uStack_40 = 0xd48ffeddffb075ad;
                    /* catch() { ... } // from try @ 0042f970 with catch @ 004302cc */
                    /* catch() { ... } // from try @ 0042f930 with catch @ 004302d0 */
  local_31 = 0xb1;
  uStack_30 = 0x5f6db00fb0759b;
  uStack_68 = 0xd18fc0dc5ed424fe;
  local_70 = 0xd48fc2dc65d535ff;
                    /* catch() { ... } // from try @ 0042f990 with catch @ 004302d4 */
                    /* catch() { ... } // from try @ 0042f9bc with catch @ 004302d8 */
                    /* catch() { ... } // from try @ 0042f958 with catch @ 004302dc */
  uStack_58 = 0xd18fc3dc6ed52efe;
  uStack_60 = 0xd38f63bf0f2525fe;
                    /* catch() { ... } // from try @ 0042f980 with catch @ 004302e0 */
                    /* catch() { ... } // from try @ 0042f8c8 with catch @ 004302e4 */
                    /* catch() { ... } // from try @ 0042f890 with catch @ 0043030c
                       catch() { ... } // from try @ 0042f988 with catch @ 0043030c */
                    /* catch() { ... } // from try @ 0042f87c with catch @ 00430310 */
                    /* catch() { ... } // from try @ 0042f8f4 with catch @ 00430314 */
                    /* catch() { ... } // from try @ 0042f844 with catch @ 00430318 */
                    /* catch() { ... } // from try @ 0042f6fc with catch @ 0043031c */
  if (((DAT_00956dc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956dc8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0042f8e4 with catch @ 00430320 */
                    /* catch() { ... } // from try @ 0042f90c with catch @ 00430324 */
                    /* catch() { ... } // from try @ 0042f8d8 with catch @ 00430328 */
                    /* catch() { ... } // from try @ 0042f774 with catch @ 0043032c */
    FUN_00430380(&DAT_00957790,&local_70);
                    /* catch() { ... } // from try @ 0042f6e8 with catch @ 00430330 */
                    /* catch() { ... } // from try @ 0042f870 with catch @ 00430334 */
                    /* catch() { ... } // from try @ 0042f860 with catch @ 00430338 */
                    /* catch() { ... } // from try @ 0042f81c with catch @ 0043033c */
                    /* catch() { ... } // from try @ 0042f740 with catch @ 00430340 */
                    /* catch() { ... } // from try @ 0042f698 with catch @ 00430344 */
    __cxa_atexit(FUN_004305c8,&DAT_00957790,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0042f760 with catch @ 00430348 */
                    /* catch() { ... } // from try @ 0042f854 with catch @ 0043034c */
    FUN_00850a04(&DAT_00956dc8);
                    /* catch() { ... } // from try @ 0042f714 with catch @ 00430350 */
  }
                    /* catch() { ... } // from try @ 0042f898 with catch @ 004302e8 */
                    /* catch() { ... } // from try @ 0042f928 with catch @ 004302ec
                       catch() { ... } // from try @ 0042f9d0 with catch @ 004302ec */
                    /* catch() { ... } // from try @ 0042f914 with catch @ 004302f0 */
                    /* catch() { ... } // from try @ 0042f8b8 with catch @ 004302f4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0042f6c4 with catch @ 004302f8 */
                    /* catch() { ... } // from try @ 0042f758 with catch @ 004302fc */
                    /* catch() { ... } // from try @ 0042f904 with catch @ 00430300 */
                    /* catch() { ... } // from try @ 0042f808 with catch @ 00430304 */
                    /* catch() { ... } // from try @ 0042f7c8 with catch @ 00430308 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0042f620 with catch @ 0043037c */
  __stack_chk_fail();
}


/* ELF VA 0x00330380 | FUN_00430380 */

void FUN_00430380(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0042f5b8 with catch @ 00430384
                       catch() { ... } // from try @ 0042f634 with catch @ 00430384 */
                    /* catch() { ... } // from try @ 0042f564 with catch @ 00430388 */
  param_1[0x47] = 1;
                    /* catch() { ... } // from try @ 0042f5e0 with catch @ 0043038c */
                    /* catch() { ... } // from try @ 0042f544 with catch @ 00430390 */
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0042f5d0 with catch @ 00430394 */
                    /* catch() { ... } // from try @ 0042f520 with catch @ 00430398 */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0042f3d0 with catch @ 0043039c
                       catch() { ... } // from try @ 0042f534 with catch @ 0043039c
                       catch() { ... } // from try @ 0042f608 with catch @ 0043039c
                       catch() { ... } // from try @ 0042f664 with catch @ 0043039c
                       catch() { ... } // from try @ 0042f9b0 with catch @ 0043039c
                       catch() { ... } // from try @ 0042f9f8 with catch @ 0043039c
                       catch() { ... } // from try @ 0042fa30 with catch @ 0043039c
                       catch() { ... } // from try @ 0042faf0 with catch @ 0043039c
                       catch() { ... } // from try @ 0042fb3c with catch @ 0043039c
                       catch() { ... } // from try @ 0042fc90 with catch @ 0043039c
                       catch() { ... } // from try @ 0042fcb4 with catch @ 0043039c
                       catch() { ... } // from try @ 0042fdc4 with catch @ 0043039c
                       catch() { ... } // from try @ 0042fe2c with catch @ 0043039c
                       catch() { ... } // from try @ 0042fe64 with catch @ 0043039c
                       catch() { ... } // from try @ 0042ff08 with catch @ 0043039c
                       catch() { ... } // from try @ 00430114 with catch @ 0043039c
                       catch() { ... } // from try @ 004301a0 with catch @ 0043039c */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 00430428 with catch @ 004303d0 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0043041c to 00530427 has its CatchHandler @ 00430454 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 00430428 to 0053046b has its CatchHandler @ 004303d0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 0043041c with catch @ 00430454 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 004304b8 with catch @ 0043046c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 004304b4 to 005304b7 has its CatchHandler @ 00430530 */
                    /* try { // try from 004304b8 to 00530547 has its CatchHandler @ 0043046c */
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
                    /* catch() { ... } // from try @ 004304b4 with catch @ 00430530 */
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
  return;
}


/* ELF VA 0x003305c8 | FUN_004305c8 */

void FUN_004305c8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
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


/* ELF VA 0x003305e0 | FUN_004305e0 */

void FUN_004305e0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x4b0b3290fcfa6a25;
  local_60 = 0x4841709eebb46f7e;
  uStack_48 = 0x736c1ab1b0a66e3d;
  uStack_50 = 0x4043708ff0a12523;
  uStack_38 = 0x4c560086edba7822;
  local_40 = 0x4c463c9eb087420b;
  local_30 = 0x294b308cf5fb7825;
                    /* catch() { ... } // from try @ 00430674 with catch @ 00430628 */
  if (((DAT_00956de0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956de0), iVar2 != 0)) {
                    /* try { // try from 00430670 to 00530673 has its CatchHandler @ 004306fc */
                    /* try { // try from 00430674 to 00530713 has its CatchHandler @ 00430628 */
    FUN_004306c8(&DAT_00957628,&local_60);
    __cxa_atexit(FUN_00430898,&DAT_00957628,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956de0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003306c8 | FUN_004306c8 */

void FUN_004306c8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x38] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00430670 with catch @ 004306fc */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 0043076c with catch @ 00430714 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 00430760 to 0053076b has its CatchHandler @ 00430798 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0043076c to 005307af has its CatchHandler @ 00430714 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 00430760 with catch @ 00430798 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 00430808 with catch @ 004307b0 */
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
                    /* try { // try from 004307fc to 00530807 has its CatchHandler @ 00430834 */
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 00430808 to 0053084b has its CatchHandler @ 004307b0 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 004307fc with catch @ 00430834 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 00430898 with catch @ 0043084c */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* try { // try from 00430894 to 00530897 has its CatchHandler @ 0043092c */
  return;
}


/* ELF VA 0x00330898 | FUN_00430898 */

void FUN_00430898(undefined8 *param_1)

{
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003308b0 | FUN_004308b0 */

void FUN_004308b0(void)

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
  undefined6 uStack_38;
  undefined2 local_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf308f2e6f0eb14ae;
  local_50 = 0xf408e2dae8b941b8;
  uStack_38 = 0xf5c9ecfa0398;
  uStack_40 = 0xa743efd6faf355ae;
  local_32 = 0xe804;
  uStack_30 = 0x81caacb941b3;
  uStack_68 = 0xd427a1dee7f01fbc;
  local_70 = 0xe21fa1cbe6eb0998;
  uStack_58 = 0xeb04e799e4f609bb;
  uStack_60 = 0xa70cf5d8edb93592;
                    /* catch() { ... } // from try @ 00430894 with catch @ 0043092c */
  if (((DAT_00956df8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956df8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00430990 with catch @ 00430944 */
    FUN_00430998(&DAT_00957740,&local_70);
    __cxa_atexit(FUN_00430bd8,&DAT_00957740,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956df8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00330998 | FUN_00430998 */

void FUN_00430998(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x46] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
                    /* catch() { ... } // from try @ 0043098c with catch @ 00430a54 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 00430ab8 with catch @ 00430a6c */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 00430ab4 to 00530ab7 has its CatchHandler @ 00430b80 */
                    /* try { // try from 00430ab8 to 00530b97 has its CatchHandler @ 00430a6c */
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
                    /* catch() { ... } // from try @ 00430ab4 with catch @ 00430b80 */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* catch() { ... } // from try @ 00430bf0 with catch @ 00430b98 */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  return;
}


/* ELF VA 0x00330bd8 | FUN_00430bd8 */

void FUN_00430bd8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x3e) = 0;
                    /* try { // try from 00430be4 to 00530bef has its CatchHandler @ 00430c1c */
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


/* ELF VA 0x00330bf0 | FUN_00430bf0 */

void FUN_00430bf0(void)

{
  int iVar1;
  
  if (((DAT_00956e10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956e10), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00430c80 with catch @ 00430c34 */
    DAT_009570d0 = 0x57ddc62280530e10;
    DAT_009570d8 = 0x127021d;
    __cxa_atexit(FUN_00430cd0,&DAT_009570d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956e10);
    return;
  }
                    /* catch() { ... } // from try @ 00430be4 with catch @ 00430c1c */
  return;
}


/* ELF VA 0x00330c78 | FUN_00430c78 */

void FUN_00430c78(ulong *param_1)

{
                    /* try { // try from 00430c7c to 00530c7f has its CatchHandler @ 00430d20 */
                    /* try { // try from 00430c80 to 00530d37 has its CatchHandler @ 00430c34 */
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x71;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7b;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x27;
    *param_1 = *param_1 ^ 0x27ada77def277b71;
  }
  return;
}


/* ELF VA 0x00330cd0 | FUN_00430cd0 */

void FUN_00430cd0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00330ce0 | FUN_00430ce0 */

void FUN_00430ce0(char *param_1,char *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == '\x04') {
    *param_2 = param_1[8];
                    /* catch() { ... } // from try @ 00430c7c with catch @ 00430d20 */
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 00430f00 with catch @ 00430d38 */
      return;
    }
  }
  else {
    uVar2 = FUN_0086ac5c(0x20);
    local_58 = FUN_00365b9c(param_1);
                    /* try { // try from 00430d60 to 00530d8f has its CatchHandler @ 00430f9c */
    FUN_00430e04(auStack_50,"type must be boolean, but is ",&local_58);
    FUN_00365918(uVar2,0x12e,auStack_50,param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00430e00 to 00530e03 has its CatchHandler @ 00430f9c */
  __stack_chk_fail();
}


/* ELF VA 0x00330e04 | FUN_00430e04 */

void FUN_00430e04(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = __strlen_chk(param_2,0xffffffffffffffff);
  lVar2 = __strlen_chk(*param_3,0xffffffffffffffff);
  FUN_0081bfd4(param_1,lVar2 + lVar1);
                    /* try { // try from 00430e50 to 00530e53 has its CatchHandler @ 00430f7c */
  FUN_00826470(param_1,param_2);
  FUN_00826470(param_1,*param_3);
  return;
}


/* ELF VA 0x00330e98 | FUN_00430e98 */

void FUN_00430e98(void)

{
  int iVar1;
  
  if (((DAT_00956e28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956e28), iVar1 != 0)) {
                    /* try { // try from 00430efc to 00530eff has its CatchHandler @ 00430f5c */
                    /* try { // try from 00430f00 to 00530fcb has its CatchHandler @ 00430d38 */
    DAT_00956808 = 0xd0edf266;
    DAT_0095680c = 0x1d1;
    __cxa_atexit(FUN_00430f60,&DAT_00956808,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956e28);
    return;
  }
  return;
}


/* ELF VA 0x00330f20 | FUN_00430f20 */

void FUN_00430f20(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *param_1 = *param_1 ^ 0xa3999715;
  }
                    /* catch() { ... } // from try @ 00430efc with catch @ 00430f5c */
  return;
}


/* ELF VA 0x00330f60 | FUN_00430f60 */

void FUN_00430f60(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 00430e88 with catch @ 00430f6c */
  return;
}


/* ELF VA 0x00330f70 | FUN_00430f70 */

void FUN_00430f70(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00430e50 with catch @ 00430f7c */
  if (((DAT_00956e40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956e40), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00431024 with catch @ 00430fcc */
    DAT_00956810 = 0x54603633;
    DAT_00956814 = 0x157;
    __cxa_atexit(FUN_00431038,&DAT_00956810,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956e40);
    return;
  }
                    /* catch() { ... } // from try @ 00430dfc with catch @ 00430f90 */
                    /* catch() { ... } // from try @ 00430ddc with catch @ 00430f94 */
                    /* catch() { ... } // from try @ 00430dc0 with catch @ 00430f98 */
                    /* catch() { ... } // from try @ 00430d60 with catch @ 00430f9c
                       catch() { ... } // from try @ 00430e00 with catch @ 00430f9c */
  return;
}


/* ELF VA 0x00330ff8 | FUN_00430ff8 */

void FUN_00430ff8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 00431018 to 00531023 has its CatchHandler @ 00431050 */
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* try { // try from 00431024 to 00531067 has its CatchHandler @ 00430fcc */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x57;
    *param_1 = *param_1 ^ 0x310d575d;
  }
  return;
}


/* ELF VA 0x00331038 | FUN_00431038 */

void FUN_00431038(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331048 | FUN_00431048 */

void FUN_00431048(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00431018 with catch @ 00431050 */
  if (((DAT_00956e58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956e58), iVar1 != 0)) {
                    /* try { // try from 004310b4 to 005310bf has its CatchHandler @ 004310ec */
    DAT_0095711c = 1;
    DAT_00957110 = 0x59666c2658428ca8;
    DAT_00957118 = 0x3d528aa0;
                    /* try { // try from 004310c0 to 00531103 has its CatchHandler @ 00431068 */
    __cxa_atexit(FUN_0043111c,&DAT_00957110,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956e58);
    return;
  }
                    /* catch() { ... } // from try @ 004310c0 with catch @ 00431068 */
  return;
}


/* ELF VA 0x003310d8 | FUN_004310d8 */

void FUN_004310d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
                    /* catch() { ... } // from try @ 004310b4 with catch @ 004310ec */
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x2b091f553d21efc9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x3d21efc9;
  }
  return;
}


/* ELF VA 0x0033111c | FUN_0043111c */

void FUN_0043111c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0033112c | FUN_0043112c */

void FUN_0043112c(void)

{
  int iVar1;
  
  if (((DAT_00956e70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956e70), iVar1 != 0)) {
    DAT_00957068 = 0x1e3;
    DAT_00957060 = 0xdd2e6cbd12bb648e;
    __cxa_atexit(FUN_004311e4,&DAT_00957060,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956e70);
    return;
  }
  return;
}


/* ELF VA 0x003311b0 | FUN_004311b0 */

void FUN_004311b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *param_1 = *param_1 ^ 0xb94733d177df0be3;
  }
  return;
}


/* ELF VA 0x003311e4 | FUN_004311e4 */

void FUN_004311e4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003311f4 | FUN_004311f4 */

void FUN_004311f4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00431270 with catch @ 00431224 */
  if (((DAT_00956e88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956e88), iVar1 != 0)) {
    DAT_00957028 = 1;
    DAT_00957020 = 0xb9235a8e12b16481;
    __cxa_atexit(FUN_004312a0,&DAT_00957020,&PTR_LOOP_008764b0);
                    /* try { // try from 0043126c to 0053126f has its CatchHandler @ 00431324 */
                    /* try { // try from 00431270 to 0053133b has its CatchHandler @ 00431224 */
    FUN_00850a04(&DAT_00956e88);
    return;
  }
  return;
}


/* ELF VA 0x00331278 | FUN_00431278 */

void FUN_00431278(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xb94733d177df0be3;
  }
  return;
}


/* ELF VA 0x003312a0 | FUN_004312a0 */

void FUN_004312a0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003312ac | FUN_004312ac */

void FUN_004312ac(void)

{
  int iVar1;
  
  if (((DAT_00956ea0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956ea0), iVar1 != 0)) {
    DAT_00956818 = 0xa9c89f9e;
    DAT_0095681c = 0x171;
    __cxa_atexit(FUN_00431374,&DAT_00956818,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0043126c with catch @ 00431324 */
    FUN_00850a04(&DAT_00956ea0);
    return;
  }
  return;
}


/* ELF VA 0x00331334 | FUN_00431334 */

void FUN_00431334(uint *param_1)

{
                    /* catch() { ... } // from try @ 00431388 with catch @ 0043133c */
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x71;
    *param_1 = *param_1 ^ 0xdda7f3ed;
  }
  return;
}


/* ELF VA 0x00331374 | FUN_00431374 */

void FUN_00431374(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331384 | FUN_00431384 */

void FUN_00431384(void)

{
  int iVar1;
  
                    /* try { // try from 00431388 to 00531413 has its CatchHandler @ 0043133c */
  if (((DAT_00956ec0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956ec0), iVar1 != 0)) {
    DAT_00956eb8 = 0x14d6714aec19582;
    __cxa_atexit(FUN_00431464,&DAT_00956eb8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00431384 with catch @ 004313fc */
    FUN_00850a04(&DAT_00956ec0);
    return;
  }
  return;
}


/* ELF VA 0x00331404 | FUN_00431404 */

void FUN_00431404(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* catch() { ... } // from try @ 0043146c with catch @ 00431414 */
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x71;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x13;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x4d;
    *param_1 = *param_1 ^ 0xdda7f3ed;
  }
                    /* try { // try from 00431460 to 0053146b has its CatchHandler @ 00431498 */
  return;
}


/* ELF VA 0x00331464 | FUN_00431464 */

void FUN_00431464(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
                    /* try { // try from 0043146c to 005314af has its CatchHandler @ 00431414 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331474 | FUN_00431474 */

void FUN_00431474(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004314fc with catch @ 004314b0 */
  if (((DAT_00956ed8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956ed8), iVar1 != 0)) {
    DAT_00957078 = 0x157;
    DAT_00957070 = 0xd1cee4b10811ba25;
    __cxa_atexit(FUN_00431530,&DAT_00957070,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956ed8);
    return;
  }
                    /* catch() { ... } // from try @ 00431460 with catch @ 00431498 */
  return;
}


/* ELF VA 0x003314f8 | FUN_004314f8 */

void FUN_004314f8(ulong *param_1)

{
                    /* try { // try from 004314fc to 005315af has its CatchHandler @ 004314b0 */
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x57;
    *param_1 = *param_1 ^ 0xbfa18dc56965d557;
  }
  return;
}


/* ELF VA 0x00331530 | FUN_00431530 */

void FUN_00431530(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331540 | FUN_00431540 */

void FUN_00431540(void)

{
  int iVar1;
  
  if (((DAT_00956ef0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956ef0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004314f8 with catch @ 00431598 */
    DAT_00956846 = 1;
                    /* catch() { ... } // from try @ 00431608 with catch @ 004315b0 */
    DAT_00956840 = 0x504b624;
    DAT_00956844 = 0x8da0;
    __cxa_atexit(FUN_00431620,&DAT_00956840,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956ef0);
    return;
  }
  return;
}


/* ELF VA 0x003315d0 | FUN_004315d0 */

void FUN_004315d0(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* try { // try from 004315fc to 00531607 has its CatchHandler @ 00431634 */
                    /* try { // try from 00431608 to 0053164b has its CatchHandler @ 004315b0 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x8d;
    *param_1 = *param_1 ^ 0x6965d557;
  }
  return;
}


/* ELF VA 0x00331620 | FUN_00431620 */

void FUN_00431620(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331630 | FUN_00431630 */

void FUN_00431630(byte *param_1,uint *param_2)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
                    /* catch() { ... } // from try @ 004315fc with catch @ 00431634 */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 00431698 with catch @ 0043164c */
  local_38 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_1;
  if (bVar1 < 6) {
    if (bVar1 == 4) {
      uVar4 = (uint)param_1[8];
    }
    else {
      if (bVar1 != 5) {
LAB_00431688:
                    /* try { // try from 00431694 to 00531697 has its CatchHandler @ 0043177c */
        uVar3 = FUN_0086ac5c(0x20);
                    /* try { // try from 00431698 to 00531793 has its CatchHandler @ 0043164c */
        local_58 = FUN_00365b9c(param_1);
        FUN_00365b08(auStack_50,"type must be number, but is ",&local_58);
        FUN_00365918(uVar3,0x12e,auStack_50,param_1);
        if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar3,&PTR_PTR_00876520,FUN_0036b254);
        }
        goto LAB_00431790;
      }
LAB_00431670:
      uVar4 = *(uint *)(param_1 + 8);
    }
  }
  else {
    if (bVar1 != 7) {
      if (bVar1 != 6) goto LAB_00431688;
      goto LAB_00431670;
    }
    uVar4 = (uint)*(double *)(param_1 + 8);
  }
  *param_2 = uVar4;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_00431790:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00331794 | FUN_00431794 */

void FUN_00431794(void)

{
  int iVar1;
  
  if (((DAT_00956f08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956f08), iVar1 != 0)) {
                    /* try { // try from 004317dc to 005317df has its CatchHandler @ 00431860 */
                    /* try { // try from 004317e0 to 00531877 has its CatchHandler @ 00431794 */
    DAT_009570e0 = 0x5aa0eadb1435526e;
    DAT_009570e8 = 0x141456a;
    __cxa_atexit(FUN_00431870,&DAT_009570e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956f08);
    return;
  }
  return;
}


/* ELF VA 0x0033181c | FUN_0043181c */

void FUN_0043181c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x31;
                    /* catch() { ... } // from try @ 004317dc with catch @ 00431860 */
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x41;
    *param_1 = *param_1 ^ 0x29ff8fad7d41310f;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x00331870 | FUN_00431870 */

void FUN_00431870(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
                    /* catch() { ... } // from try @ 004318d0 with catch @ 00431878 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331880 | FUN_00431880 */

void FUN_00431880(void)

{
  int iVar1;
  
  if (((DAT_00956f20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956f20), iVar1 != 0)) {
                    /* try { // try from 004318c4 to 005318cf has its CatchHandler @ 004318fc */
                    /* try { // try from 004318d0 to 00531913 has its CatchHandler @ 00431878 */
    DAT_00957088 = 0x15f;
    DAT_00957080 = 0xde83cffd49db832;
    __cxa_atexit(FUN_0043193c,&DAT_00957080,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004318c4 with catch @ 004318fc */
    FUN_00850a04(&DAT_00956f20);
    return;
  }
  return;
}


/* ELF VA 0x00331904 | FUN_00431904 */

void FUN_00431904(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch() { ... } // from try @ 0043196c with catch @ 00431914 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5f;
    *param_1 = *param_1 ^ 0x69816393b1f9d75f;
  }
  return;
}


/* ELF VA 0x0033193c | FUN_0043193c */

void FUN_0043193c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0033194c | FUN_0043194c */

void FUN_0043194c(void)

{
  int iVar1;
  
                    /* try { // try from 00431960 to 0053196b has its CatchHandler @ 00431998 */
  if (((DAT_00956f38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956f38), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00431960 with catch @ 00431998 */
                    /* catch() { ... } // from try @ 00431a08 with catch @ 004319b0 */
    DAT_00957038 = 1;
    DAT_00957030 = 0x2779f60016c934d3;
    __cxa_atexit(FUN_004319f8,&DAT_00957030,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956f38);
    return;
  }
                    /* try { // try from 0043196c to 005319af has its CatchHandler @ 00431914 */
  return;
}


/* ELF VA 0x003319d0 | FUN_004319d0 */

void FUN_004319d0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x271d9f5f73a75bb1;
  }
  return;
}


/* ELF VA 0x003319f8 | FUN_004319f8 */

void FUN_004319f8(undefined8 *param_1)

{
                    /* try { // try from 004319fc to 00531a07 has its CatchHandler @ 00431a34 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331a04 | FUN_00431a04 */

void FUN_00431a04(void)

{
  int iVar1;
  
                    /* try { // try from 00431a08 to 00531a4b has its CatchHandler @ 004319b0 */
                    /* catch() { ... } // from try @ 004319fc with catch @ 00431a34 */
  if (((DAT_00956f50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956f50), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00431a98 with catch @ 00431a4c */
    DAT_00956820 = 0xf5e0d22;
    DAT_00956824 = 0x17d;
    __cxa_atexit(FUN_00431acc,&DAT_00956820,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956f50);
    return;
  }
  return;
}


/* ELF VA 0x00331a8c | FUN_00431a8c */

void FUN_00431a8c(uint *param_1)

{
                    /* try { // try from 00431a94 to 00531a97 has its CatchHandler @ 00431b84 */
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 00431a98 to 00531b9b has its CatchHandler @ 00431a4c */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7d;
    *param_1 = *param_1 ^ 0x7b316151;
  }
  return;
}


/* ELF VA 0x00331acc | FUN_00431acc */

void FUN_00431acc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331adc | FUN_00431adc */

void FUN_00431adc(void)

{
  int iVar1;
  
  if (((DAT_00956f70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956f70), iVar1 != 0)) {
    DAT_00956f68 = 0x1f79d5e2a2759f2;
    __cxa_atexit(FUN_00431bb8,&DAT_00956f68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956f70);
    return;
  }
  return;
}


/* ELF VA 0x00331b5c | FUN_00431b5c */

void FUN_00431b5c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* catch() { ... } // from try @ 00431a94 with catch @ 00431b84 */
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3b;
                    /* catch() { ... } // from try @ 00431be8 with catch @ 00431b9c */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xe9;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xf7;
    *param_1 = *param_1 ^ 0x59413f9d;
  }
  return;
}


/* ELF VA 0x00331bb8 | FUN_00431bb8 */

void FUN_00431bb8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331bc8 | FUN_00431bc8 */

void FUN_00431bc8(void)

{
  int iVar1;
  
                    /* try { // try from 00431be4 to 00531be7 has its CatchHandler @ 00431c94 */
  if (((DAT_00956f88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956f88), iVar1 != 0)) {
    DAT_00957098 = 0x1d5;
    DAT_00957090 = 0xf5fce4af52e11aa7;
    __cxa_atexit(FUN_00431c84,&DAT_00957090,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956f88);
    return;
  }
                    /* try { // try from 00431be8 to 00531cab has its CatchHandler @ 00431b9c */
  return;
}


/* ELF VA 0x00331c4c | FUN_00431c4c */

void FUN_00431c4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd5;
    *param_1 = *param_1 ^ 0x9b938ddb339575d5;
  }
  return;
}


/* ELF VA 0x00331c84 | FUN_00431c84 */

void FUN_00431c84(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331c94 | FUN_00431c94 */

void FUN_00431c94(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00431cf8 with catch @ 00431cac */
  if (((DAT_00956fa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956fa0), iVar1 != 0)) {
                    /* try { // try from 00431cf4 to 00531cf7 has its CatchHandler @ 00431dc0 */
                    /* try { // try from 00431cf8 to 00531dd7 has its CatchHandler @ 00431cac */
    DAT_0095684e = 1;
    DAT_00956848 = 0xa7e0382c;
    DAT_0095684c = 0x850c;
    __cxa_atexit(FUN_00431d74,&DAT_00956848,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956fa0);
    return;
  }
  return;
}


/* ELF VA 0x00331d24 | FUN_00431d24 */

void FUN_00431d24(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x69;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x85;
    *param_1 = *param_1 ^ 0xcb815b5f;
  }
  return;
}


/* ELF VA 0x00331d74 | FUN_00431d74 */

void FUN_00431d74(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331d84 | FUN_00431d84 */

void FUN_00431d84(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00431cf4 with catch @ 00431dc0 */
  if (((DAT_00956fb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956fb8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00431e30 with catch @ 00431dd8 */
    DAT_00956828 = 0xdebadc4b;
    DAT_0095682c = 0x1e5;
    __cxa_atexit(FUN_00431e4c,&DAT_00956828,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956fb8);
    return;
  }
  return;
}


/* ELF VA 0x00331e0c | FUN_00431e0c */

void FUN_00431e0c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 00431e24 to 00531e2f has its CatchHandler @ 00431e5c */
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* try { // try from 00431e30 to 00531e73 has its CatchHandler @ 00431dd8 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe5;
    *param_1 = *param_1 ^ 0xbbd7bd25;
  }
  return;
}


/* ELF VA 0x00331e4c | FUN_00431e4c */

void FUN_00431e4c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331e5c | FUN_00431e5c */

void FUN_00431e5c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00431ecc with catch @ 00431e74 */
  if (((DAT_00956fd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956fd0), iVar1 != 0)) {
                    /* try { // try from 00431ec0 to 00531ecb has its CatchHandler @ 00431ef8 */
    DAT_0095712c = 1;
                    /* try { // try from 00431ecc to 00531f0f has its CatchHandler @ 00431e74 */
    DAT_00957120 = 0xf12e48de8258505e;
    DAT_00957128 = 0xe7485656;
    __cxa_atexit(FUN_00431f30,&DAT_00957120,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956fd0);
    return;
  }
  return;
}


/* ELF VA 0x00331eec | FUN_00431eec */

void FUN_00431eec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
                    /* catch() { ... } // from try @ 00431ec0 with catch @ 00431ef8 */
    *(undefined1 *)((long)param_1 + 0xc) = 0;
                    /* catch() { ... } // from try @ 00431f5c with catch @ 00431f10 */
    *param_1 = *param_1 ^ 0x83413bade73b333f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe73b333f;
  }
  return;
}


/* ELF VA 0x00331f30 | FUN_00431f30 */

void FUN_00431f30(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00331f40 | FUN_00431f40 */

void FUN_00431f40(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00431f58 to 00531f5b has its CatchHandler @ 00432000 */
                    /* try { // try from 00431f5c to 00532017 has its CatchHandler @ 00431f10 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xb715fce004ce1c47;
  local_60 = 0xb45fbeee1380191c;
  uStack_48 = 0x8f72d4c14892185f;
  uStack_50 = 0xbc5dbeff08955341;
  uStack_38 = 0xb048cef6158e0e40;
  local_40 = 0xb058f2ee48b33469;
  local_30 = 0xd555fefc0dcf0e47;
  if (((DAT_00956fe8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956fe8), iVar2 != 0)) {
    FUN_00432028(&DAT_00957668,&local_60);
    __cxa_atexit(FUN_004321f8,&DAT_00957668,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956fe8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00332028 | FUN_00432028 */

void FUN_00432028(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x38] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 00432060 to 00532063 has its CatchHandler @ 004320f8 */
  param_1[5] = param_2[5];
                    /* try { // try from 00432064 to 0053210f has its CatchHandler @ 00432018 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
                    /* catch() { ... } // from try @ 00432060 with catch @ 004320f8 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 0043215c with catch @ 00432110 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 00432158 to 0053215b has its CatchHandler @ 004321d0 */
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 0043215c to 005321e7 has its CatchHandler @ 00432110 */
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
                    /* catch() { ... } // from try @ 00432158 with catch @ 004321d0 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* catch() { ... } // from try @ 00432240 with catch @ 004321e8 */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  return;
}


/* ELF VA 0x003321f8 | FUN_004321f8 */

void FUN_004321f8(undefined8 *param_1)

{
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00332210 | FUN_00432210 */

void FUN_00432210(void)

{
  int iVar1;
  
                    /* try { // try from 00432240 to 00532283 has its CatchHandler @ 004321e8 */
  if (((DAT_00957000 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00957000), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00432234 with catch @ 0043226c */
    DAT_009570a8 = 0x14d;
    DAT_009570a0 = 0x8e5b25ec2c5bc89d;
    __cxa_atexit(FUN_004322cc,&DAT_009570a0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004322dc with catch @ 00432284 */
    FUN_00850a04(&DAT_00957000);
    return;
  }
                    /* try { // try from 00432234 to 0053223f has its CatchHandler @ 0043226c */
  return;
}


/* ELF VA 0x00332294 | FUN_00432294 */

void FUN_00432294(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *param_1 = *param_1 ^ 0xad7ba73d998b694d;
  }
  return;
}


/* ELF VA 0x003322cc | FUN_004322cc */

void FUN_004322cc(undefined8 *param_1)

{
                    /* try { // try from 004322d0 to 005322db has its CatchHandler @ 00432308 */
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003322dc | FUN_004322dc */

void FUN_004322dc(void)

{
  int iVar1;
  
  if (((DAT_00957018 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00957018), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00432378 with catch @ 00432320 */
    DAT_009570ca = 1;
    DAT_009570c0 = 0xff53adc53fa6ddf1;
    DAT_009570c8 = 0xa582;
    __cxa_atexit(FUN_004323ac,&DAT_009570c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00957018);
    return;
  }
                    /* catch() { ... } // from try @ 004322d0 with catch @ 00432308 */
  return;
}


/* ELF VA 0x00332368 | FUN_00432368 */

void FUN_00432368(ulong *param_1)

{
                    /* try { // try from 0043236c to 00532377 has its CatchHandler @ 004323a4 */
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 00432378 to 005323bb has its CatchHandler @ 00432320 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa5;
                    /* catch() { ... } // from try @ 0043236c with catch @ 004323a4 */
    *param_1 = *param_1 ^ 0xbd639ff10997a5c1;
  }
  return;
}


/* ELF VA 0x003323ac | FUN_004323ac */

void FUN_004323ac(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003323bc | FUN_004323bc */

void FUN_004323bc(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x003323d4 | FUN_004323d4 */

void FUN_004323d4(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 *__ptr;
  undefined8 uVar10;
  
  puVar4 = (undefined1 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar4 >> 4) < param_2) {
    lVar9 = (long)puVar4 - *param_1 >> 4;
                    /* try { // try from 00432404 to 00532407 has its CatchHandler @ 0043250c */
    uVar1 = lVar9 + param_2;
                    /* try { // try from 00432408 to 00532523 has its CatchHandler @ 004323bc */
    if (uVar1 >> 0x3c != 0) {
      FUN_00366c2c();
LAB_0043253c:
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    uVar5 = param_1[2] - *param_1;
    uVar6 = (long)uVar5 >> 3;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x7fffffffffffffef < uVar5) {
      uVar6 = 0xfffffffffffffff;
    }
    if (uVar6 == 0) {
      lVar3 = 0;
    }
    else {
      if (uVar6 >> 0x3c != 0) goto LAB_0043253c;
      lVar3 = FUN_0086ab34(uVar6 << 4);
    }
    puVar7 = (undefined1 *)(lVar3 + lVar9 * 0x10);
    puVar2 = puVar7 + param_2 * 0x10;
    puVar4 = puVar7;
    do {
      *puVar4 = 0;
      *(undefined8 *)(puVar4 + 8) = 0;
      puVar4 = puVar4 + 0x10;
    } while (puVar4 != puVar2);
    puVar4 = (undefined1 *)*param_1;
    __ptr = (undefined1 *)param_1[1];
    puVar8 = __ptr;
    if (__ptr != puVar4) {
      do {
        uVar10 = *(undefined8 *)(__ptr + -0x10);
        puVar8 = __ptr + -0x10;
        *(undefined8 *)(puVar7 + -8) = *(undefined8 *)(__ptr + -8);
        *(undefined8 *)(puVar7 + -0x10) = uVar10;
        puVar7 = puVar7 + -0x10;
        __ptr[-0x10] = 0;
        *(undefined8 *)(__ptr + -8) = 0;
        __ptr = puVar8;
      } while (puVar8 != puVar4);
      __ptr = (undefined1 *)*param_1;
      puVar8 = (undefined1 *)param_1[1];
    }
    *param_1 = (long)puVar7;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar3 + uVar6 * 0x10;
    while (puVar8 != __ptr) {
      FUN_00366678(puVar8 + -8,puVar8[-0x10]);
      puVar8 = puVar8 + -0x10;
    }
    if (__ptr != (undefined1 *)0x0) {
                    /* catch() { ... } // from try @ 00432404 with catch @ 0043250c */
      free(__ptr);
      return;
    }
  }
  else {
    puVar7 = puVar4;
    if (param_2 != 0) {
      puVar7 = puVar4 + param_2 * 0x10;
      do {
        *puVar4 = 0;
        *(undefined8 *)(puVar4 + 8) = 0;
        puVar4 = puVar4 + 0x10;
      } while (puVar4 != puVar7);
    }
    param_1[1] = (long)puVar7;
  }
                    /* catch() { ... } // from try @ 00432570 with catch @ 00432524 */
  return;
}


/* ELF VA 0x00332544 | FUN_00432544 */

undefined8 * FUN_00432544(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  void *pvVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
                    /* try { // try from 0043256c to 0053256f has its CatchHandler @ 004325d4 */
  lVar12 = param_1[1] - *param_1;
                    /* try { // try from 00432570 to 005325eb has its CatchHandler @ 00432524 */
  lVar6 = lVar12 >> 4;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  if (uVar1 < 0x555555555555556) {
    lVar8 = param_1[2] - *param_1 >> 4;
    uVar9 = lVar8 * 0x5555555555555556;
    if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
      uVar9 = uVar1;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar8 * -0x5555555555555555)) {
      uVar9 = 0x555555555555555;
    }
    if (uVar9 < 0x555555555555556) {
      lVar8 = FUN_0086ab34(uVar9 * 0x30);
                    /* catch() { ... } // from try @ 0043256c with catch @ 004325d4 */
      uVar13 = param_2[1];
      uVar10 = *param_2;
      puVar3 = (undefined8 *)(lVar8 + lVar12);
      *param_2 = 0;
      param_2[1] = 0;
      uVar7 = param_2[2];
                    /* catch() { ... } // from try @ 00432644 with catch @ 004325ec */
      lVar6 = lVar8 + lVar6 * 0x10;
      puVar3[1] = uVar13;
      *puVar3 = uVar10;
      uVar14 = param_2[4];
      uVar13 = param_2[3];
      uVar10 = param_2[5];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      puVar2 = puVar3 + 6;
      pvVar4 = (void *)*param_1;
      pvVar5 = (void *)param_1[1];
      puVar3[2] = uVar7;
      lVar8 = lVar8 + uVar9 * 0x30;
      *(undefined8 *)(lVar6 + 0x28) = 0;
      *(undefined8 *)(lVar6 + 0x28) = uVar10;
      *(undefined8 *)(lVar6 + 0x20) = uVar14;
      *(undefined8 *)(lVar6 + 0x18) = uVar13;
      if (pvVar5 == pvVar4) {
        *param_1 = (long)puVar3;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar8;
      }
      else {
        lVar6 = 0;
        do {
          lVar12 = lVar6 + -0x30;
                    /* try { // try from 00432638 to 00532643 has its CatchHandler @ 00432670 */
          uVar10 = *(undefined8 *)((long)pvVar5 + lVar6 + -0x28);
          uVar7 = *(undefined8 *)((long)pvVar5 + lVar6 + -0x30);
          *(undefined8 *)((long)puVar3 + lVar6 + -0x20) =
               *(undefined8 *)((long)pvVar5 + lVar6 + -0x20);
                    /* try { // try from 00432644 to 00532687 has its CatchHandler @ 004325ec */
          *(undefined8 *)((long)puVar3 + lVar6 + -0x28) = uVar10;
          *(undefined8 *)((long)puVar3 + lVar6 + -0x30) = uVar7;
          uVar7 = *(undefined8 *)((long)pvVar5 + lVar6 + -0x18);
          *(undefined8 *)((long)pvVar5 + lVar6 + -0x28) = 0;
          *(undefined8 *)((long)pvVar5 + lVar6 + -0x20) = 0;
          *(undefined8 *)((long)pvVar5 + lVar6 + -0x30) = 0;
          *(undefined8 *)((long)puVar3 + lVar6 + -0x10) =
               *(undefined8 *)((long)pvVar5 + lVar6 + -0x10);
          *(undefined8 *)((long)puVar3 + lVar6 + -0x18) = uVar7;
          *(undefined8 *)((long)puVar3 + lVar6 + -8) = *(undefined8 *)((long)pvVar5 + lVar6 + -8);
          *(undefined8 *)((long)pvVar5 + lVar6 + -0x18) = 0;
          *(undefined8 *)((long)pvVar5 + lVar6 + -0x10) = 0;
          *(undefined8 *)((long)pvVar5 + lVar6 + -8) = 0;
          lVar6 = lVar12;
                    /* catch() { ... } // from try @ 00432638 with catch @ 00432670 */
        } while ((void *)((long)pvVar5 + lVar12) != pvVar4);
        pvVar4 = (void *)*param_1;
        pvVar11 = (void *)param_1[1];
        *param_1 = (long)puVar3 + lVar12;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar8;
        pvVar5 = pvVar11;
                    /* catch() { ... } // from try @ 004326e0 with catch @ 00432688 */
        for (; pvVar11 != pvVar4; pvVar11 = (void *)((long)pvVar11 + -0x30)) {
          pvVar5 = *(void **)((long)pvVar11 + -0x18);
          if (pvVar5 != (void *)0x0) {
            *(void **)((long)pvVar11 + -0x10) = pvVar5;
            free(pvVar5);
          }
          if ((*(byte *)((long)pvVar11 + -0x30) & 1) != 0) {
            free(*(void **)((long)pvVar11 + -0x20));
          }
          pvVar5 = pvVar4;
        }
      }
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
                    /* try { // try from 004326d4 to 005326df has its CatchHandler @ 0043270c */
                    /* try { // try from 004326e0 to 00532723 has its CatchHandler @ 00432688 */
      return puVar2;
    }
  }
  else {
    FUN_00432708(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x00332708 | FUN_00432708 */

void FUN_00432708(void)

{
                    /* catch() { ... } // from try @ 004326d4 with catch @ 0043270c */
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00332720 | _INIT_31 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_31(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
                    /* catch() { ... } // from try @ 0043277c with catch @ 00432724 */
  auVar2 = NEON_fmov(0x3f800000,4);
  DAT_009564f8 = 0x3f800000;
  _DAT_009564e0 = auVar2._8_8_;
  _DAT_009564d8 = auVar2._0_8_;
                    /* try { // try from 00432770 to 0053277b has its CatchHandler @ 004327a8 */
  DAT_00956528 = 0x3f800000;
  DAT_00956558 = 0x3f800000;
                    /* try { // try from 0043277c to 005327bf has its CatchHandler @ 00432724 */
  DAT_00956588 = 0x3f800000;
  DAT_009565b8 = 0x3f800000;
  DAT_009565e8 = 0x3f800000;
  DAT_00956618 = 0x3f800000;
  DAT_00956648 = 0x3f800000;
                    /* catch() { ... } // from try @ 00432770 with catch @ 004327a8 */
  DAT_00956678 = 0x3f800000;
  DAT_009566a8 = 0x3f800000;
  DAT_009566d8 = 0x3f800000;
  DAT_009566f0 = 0;
  DAT_009566f8 = 0;
                    /* catch() { ... } // from try @ 0043280c with catch @ 004327c0 */
  DAT_00956700 = 0;
  _DAT_009564e8 = _DAT_009564d8;
  _DAT_009564f0 = _DAT_009564e0;
  _DAT_00956508 = _DAT_009564d8;
  uRam0000000000956510 = _DAT_009564e0;
  _DAT_00956518 = _DAT_009564d8;
  uRam0000000000956520 = _DAT_009564e0;
  _DAT_00956538 = _DAT_009564d8;
  uRam0000000000956540 = _DAT_009564e0;
  _DAT_00956548 = _DAT_009564d8;
  uRam0000000000956550 = _DAT_009564e0;
  _DAT_00956568 = _DAT_009564d8;
  uRam0000000000956570 = _DAT_009564e0;
  _DAT_00956578 = _DAT_009564d8;
  uRam0000000000956580 = _DAT_009564e0;
  _DAT_00956598 = _DAT_009564d8;
  uRam00000000009565a0 = _DAT_009564e0;
  _DAT_009565a8 = _DAT_009564d8;
  uRam00000000009565b0 = _DAT_009564e0;
  _DAT_009565c8 = _DAT_009564d8;
  uRam00000000009565d0 = _DAT_009564e0;
  _DAT_009565d8 = _DAT_009564d8;
  uRam00000000009565e0 = _DAT_009564e0;
  _DAT_009565f8 = _DAT_009564d8;
  uRam0000000000956600 = _DAT_009564e0;
  _DAT_00956608 = _DAT_009564d8;
  uRam0000000000956610 = _DAT_009564e0;
  _DAT_00956628 = _DAT_009564d8;
  uRam0000000000956630 = _DAT_009564e0;
  _DAT_00956638 = _DAT_009564d8;
  uRam0000000000956640 = _DAT_009564e0;
  _DAT_00956658 = _DAT_009564d8;
  uRam0000000000956660 = _DAT_009564e0;
  _DAT_00956668 = _DAT_009564d8;
  uRam0000000000956670 = _DAT_009564e0;
  _DAT_00956688 = _DAT_009564d8;
  uRam0000000000956690 = _DAT_009564e0;
  _DAT_00956698 = _DAT_009564d8;
  uRam00000000009566a0 = _DAT_009564e0;
  _DAT_009566b8 = _DAT_009564d8;
  uRam00000000009566c0 = _DAT_009564e0;
  _DAT_009566c8 = _DAT_009564d8;
  uRam00000000009566d0 = _DAT_009564e0;
  __cxa_atexit(FUN_0042362c,&DAT_009566f0,&PTR_LOOP_008764b0);
  DAT_00956710 = 0;
  DAT_00956718 = 0;
  _DAT_00956708 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00956708,&PTR_LOOP_008764b0);
  if (((DAT_00956860 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956860), iVar1 != 0)) {
    FUN_00429bc8();
    FUN_00429d6c(&DAT_00957234);
    DAT_00956858 = &DAT_00957234;
    FUN_00850a04(&DAT_00956860);
  }
                    /* try { // try from 00432808 to 0053280b has its CatchHandler @ 004328b0 */
                    /* try { // try from 0043280c to 005328c7 has its CatchHandler @ 004327c0 */
  DAT_00956728 = DAT_00956858;
  DAT_00956730 = 0;
  if (((DAT_00956878 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956878), iVar1 != 0)) {
                    /* try { // try from 00432a44 to 00532a4f has its CatchHandler @ 00432a7c */
    FUN_00429db0();
                    /* try { // try from 00432a50 to 00532a93 has its CatchHandler @ 004329f8 */
    FUN_00429f68(&DAT_009572bb);
    DAT_00956870 = &DAT_009572bb;
    FUN_00850a04(&DAT_00956878);
  }
  DAT_00956738 = DAT_00956870;
  DAT_00956740 = 1;
  if (((DAT_00956890 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956890), iVar1 != 0)) {
    FUN_00429fd4();
                    /* catch() { ... } // from try @ 00432a44 with catch @ 00432a7c */
    DAT_00956888 = FUN_0042a064(&DAT_00957130);
    FUN_00850a04(&DAT_00956890);
                    /* catch() { ... } // from try @ 00432ae0 with catch @ 00432a94 */
  }
  DAT_00956748 = DAT_00956888;
  DAT_00956750 = 2;
  if (((DAT_009568a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009568a8), iVar1 != 0)) {
    FUN_0042a0c4();
    FUN_0042a2e4(&DAT_0095741d);
    DAT_009568a0 = &DAT_0095741d;
    FUN_00850a04(&DAT_009568a8);
  }
  DAT_00956758 = DAT_009568a0;
  DAT_00956760 = 3;
  if (((DAT_009568c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009568c0), iVar1 != 0)) {
    FUN_0042a334();
                    /* try { // try from 00432adc to 00532adf has its CatchHandler @ 00432b80 */
                    /* try { // try from 00432ae0 to 00532b97 has its CatchHandler @ 00432a94 */
    FUN_0042a560(&DAT_00957441);
    DAT_009568b8 = &DAT_00957441;
    FUN_00850a04(&DAT_009568c0);
  }
  DAT_00956768 = DAT_009568b8;
                    /* catch() { ... } // from try @ 00432808 with catch @ 004328b0 */
  DAT_00956770 = 4;
  if (((DAT_009568d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009568d8), iVar1 != 0)) {
    FUN_0042a5b8();
    FUN_0042a768(&DAT_0095725f);
    DAT_009568d0 = &DAT_0095725f;
    FUN_00850a04(&DAT_009568d8);
  }
                    /* catch() { ... } // from try @ 00432914 with catch @ 004328c8 */
  DAT_00956778 = DAT_009568d0;
  DAT_00956780 = 5;
  if (((DAT_009568f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009568f0), iVar1 != 0)) {
    FUN_0042a7cc();
    FUN_0042a98c(&DAT_009572eb);
    DAT_009568e8 = &DAT_009572eb;
    FUN_00850a04(&DAT_009568f0);
  }
  DAT_00956788 = DAT_009568e8;
  DAT_00956790 = 6;
                    /* try { // try from 00432910 to 00532913 has its CatchHandler @ 004329e0 */
  if (((DAT_00956908 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956908), iVar1 != 0)) {
    FUN_0042a9c8();
    FUN_0042ab78(&DAT_00957276);
    DAT_00956900 = &DAT_00957276;
                    /* catch() { ... } // from try @ 00432adc with catch @ 00432b80 */
    FUN_00850a04(&DAT_00956908);
  }
                    /* try { // try from 00432914 to 005329f7 has its CatchHandler @ 004328c8 */
  DAT_00956798 = DAT_00956900;
  DAT_009567a0 = 7;
  if (((DAT_00956920 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956920), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00432c88 with catch @ 00432b98
                       catch() { ... } // from try @ 00432f00 with catch @ 00432b98 */
    FUN_0042abdc();
    FUN_00388aa4(&DAT_00957304);
    DAT_00956918 = &DAT_00957304;
    FUN_00850a04(&DAT_00956920);
  }
  DAT_009567a8 = DAT_00956918;
  DAT_009567b0 = 8;
  if (((DAT_00956938 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956938), iVar1 != 0)) {
    FUN_0042acbc();
                    /* try { // try from 00432bcc to 00532be3 has its CatchHandler @ 00432fd4 */
    FUN_0042ae6c(&DAT_0095728d);
    DAT_00956930 = &DAT_0095728d;
    FUN_00850a04(&DAT_00956938);
  }
  DAT_009567b8 = DAT_00956930;
  DAT_009567c0 = 9;
  if (((DAT_00956950 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956950), iVar1 != 0)) {
    FUN_0042aecc();
                    /* try { // try from 00432c00 to 00532c03 has its CatchHandler @ 00432fc4 */
    FUN_0042b08c(&DAT_0095731d);
                    /* try { // try from 00432c08 to 00532c13 has its CatchHandler @ 00432fd4 */
    DAT_00956948 = &DAT_0095731d;
    FUN_00850a04(&DAT_00956950);
  }
  DAT_009567c8 = DAT_00956948;
  DAT_009567d0 = 10;
  if (((DAT_00956968 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956968), iVar1 != 0)) {
    FUN_0042b0c8();
    DAT_00956960 = FUN_0042b148(&DAT_00956970);
                    /* try { // try from 00432c44 to 00532c47 has its CatchHandler @ 00432fd0 */
    FUN_00850a04(&DAT_00956968);
  }
  DAT_009567d8 = DAT_00956960;
  DAT_009567e0 = 0x11;
  if (((DAT_00956988 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956988), iVar1 != 0)) {
    FUN_0042b1b8();
                    /* try { // try from 00432c60 to 00532c63 has its CatchHandler @ 00432fcc */
    DAT_00956980 = FUN_002f69a4(&DAT_00957160);
    FUN_00850a04(&DAT_00956988);
                    /* try { // try from 00432c80 to 00532c83 has its CatchHandler @ 00432fc8 */
  }
                    /* catch() { ... } // from try @ 00432910 with catch @ 004329e0 */
  DAT_009567e8 = DAT_00956980;
  DAT_009567f0 = 0x12;
                    /* catch() { ... } // from try @ 00432a50 with catch @ 004329f8 */
  return;
}


/* ELF VA 0x00332dbc | FUN_00432dbc */

void FUN_00432dbc(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
                    /* try { // try from 00432dd8 to 00532ddb has its CatchHandler @ 00432f90 */
  if ((*(byte *)(param_1 + 0x80) & 1) != 0) {
    free(*(void **)(param_1 + 0x90));
  }
  pbVar2 = *(byte **)(param_1 + 0x48);
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = *(byte **)(param_1 + 0x50);
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar3 != pbVar2);
      pbVar3 = *(byte **)(param_1 + 0x48);
    }
    *(byte **)(param_1 + 0x50) = pbVar2;
    free(pbVar3);
  }
  if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
                    /* try { // try from 00432e4c to 00532e4f has its CatchHandler @ 00432f80 */
    free(*(void **)(param_1 + 0x28));
    return;
  }
  return;
}


/* ELF VA 0x00332e64 | FUN_00432e64 */

void FUN_00432e64(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  puVar6 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)param_1[2];
  if (puVar8 == puVar6) {
                    /* catch() { ... } // from try @ 00432d64 with catch @ 00432fa0 */
    param_1[5] = 0;
    uVar3 = 0;
    puVar8 = puVar6;
                    /* catch() { ... } // from try @ 00432d2c with catch @ 00432fb0 */
  }
  else {
    uVar4 = param_1[4];
    uVar3 = param_1[5] + uVar4;
    plVar9 = puVar6 + uVar4 / 0x66;
    lVar1 = *plVar9;
    lVar11 = lVar1 + (uVar4 % 0x66) * 0x28;
    lVar10 = puVar6[uVar3 / 0x66] + (uVar3 % 0x66) * 0x28;
    if (lVar11 != lVar10) {
      do {
                    /* try { // try from 00432f00 to 00533003 has its CatchHandler @ 00432b98 */
        if ((*(byte *)(lVar11 + 0x10) & 1) == 0) {
          lVar5 = (lVar11 + 0x28) - lVar1;
        }
        else {
          free(*(void **)(lVar11 + 0x20));
          lVar1 = *plVar9;
          lVar5 = (lVar11 + 0x28) - lVar1;
        }
        lVar11 = lVar11 + 0x28;
        if (lVar5 == 0xff0) {
          plVar9 = plVar9 + 1;
          lVar1 = *plVar9;
          lVar11 = lVar1;
        }
                    /* try { // try from 00432efc to 00532eff has its CatchHandler @ 00432f6c */
      } while (lVar11 != lVar10);
      puVar6 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar1 = (long)puVar8 - (long)puVar6;
    while (uVar3 = lVar1 >> 3, 2 < uVar3) {
      free((void *)*puVar6);
      puVar8 = (undefined8 *)param_1[2];
      puVar6 = (undefined8 *)(param_1[1] + 8);
      param_1[1] = puVar6;
                    /* catch() { ... } // from try @ 00432efc with catch @ 00432f6c */
      lVar1 = (long)puVar8 - (long)puVar6;
    }
  }
                    /* catch() { ... } // from try @ 00432e4c with catch @ 00432f80 */
  if (uVar3 == 1) {
    uVar2 = 0x33;
  }
  else {
    if (uVar3 != 2) goto LAB_00432fc0;
                    /* catch() { ... } // from try @ 00432dd8 with catch @ 00432f90 */
    uVar2 = 0x66;
  }
  param_1[4] = uVar2;
LAB_00432fc0:
                    /* catch() { ... } // from try @ 00432c00 with catch @ 00432fc4 */
  if (puVar6 != puVar8) {
    do {
      puVar7 = puVar6 + 1;
                    /* catch() { ... } // from try @ 00432c80 with catch @ 00432fc8 */
                    /* catch() { ... } // from try @ 00432c60 with catch @ 00432fcc */
      free((void *)*puVar6);
                    /* catch() { ... } // from try @ 00432c44 with catch @ 00432fd0 */
      puVar6 = puVar7;
                    /* catch() { ... } // from try @ 00432bcc with catch @ 00432fd4
                       catch() { ... } // from try @ 00432c08 with catch @ 00432fd4
                       catch() { ... } // from try @ 00432c84 with catch @ 00432fd4 */
    } while (puVar7 != puVar8);
    lVar1 = param_1[2];
    if (lVar1 != param_1[1]) {
      param_1[2] = lVar1 + ((param_1[1] - lVar1) + 7U & 0xfffffffffffffff8);
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
                    /* catch() { ... } // from try @ 00433050 with catch @ 00433004 */
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x00333038 | FUN_00433038 */

void FUN_00433038(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
                    /* try { // try from 0043304c to 0053304f has its CatchHandler @ 00433144 */
                    /* try { // try from 00433050 to 0053315b has its CatchHandler @ 00433004 */
  puVar6 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)param_1[2];
  if (puVar8 == puVar6) {
    param_1[5] = 0;
    uVar3 = 0;
    puVar8 = puVar6;
  }
  else {
    uVar4 = param_1[4];
    uVar3 = param_1[5] + uVar4;
    plVar9 = puVar6 + uVar4 / 0x66;
    lVar1 = *plVar9;
    lVar11 = lVar1 + (uVar4 % 0x66) * 0x28;
    lVar10 = puVar6[uVar3 / 0x66] + (uVar3 % 0x66) * 0x28;
    if (lVar11 != lVar10) {
      do {
        if ((*(byte *)(lVar11 + 0x10) & 1) == 0) {
          lVar5 = (lVar11 + 0x28) - lVar1;
        }
        else {
          free(*(void **)(lVar11 + 0x20));
          lVar1 = *plVar9;
          lVar5 = (lVar11 + 0x28) - lVar1;
        }
        lVar11 = lVar11 + 0x28;
        if (lVar5 == 0xff0) {
          plVar9 = plVar9 + 1;
          lVar1 = *plVar9;
          lVar11 = lVar1;
        }
      } while (lVar11 != lVar10);
      puVar6 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar1 = (long)puVar8 - (long)puVar6;
    while (uVar3 = lVar1 >> 3, 2 < uVar3) {
      free((void *)*puVar6);
      puVar8 = (undefined8 *)param_1[2];
      puVar6 = (undefined8 *)(param_1[1] + 8);
                    /* catch() { ... } // from try @ 0043304c with catch @ 00433144 */
      param_1[1] = puVar6;
      lVar1 = (long)puVar8 - (long)puVar6;
    }
  }
  if (uVar3 == 1) {
    uVar2 = 0x33;
  }
  else {
                    /* catch() { ... } // from try @ 004331a8 with catch @ 0043315c */
    if (uVar3 != 2) goto LAB_00433194;
    uVar2 = 0x66;
  }
  param_1[4] = uVar2;
LAB_00433194:
  if (puVar6 != puVar8) {
    do {
      puVar7 = puVar6 + 1;
      free((void *)*puVar6);
                    /* try { // try from 004331a4 to 005331a7 has its CatchHandler @ 004331e0 */
      puVar6 = puVar7;
                    /* try { // try from 004331a8 to 005331f7 has its CatchHandler @ 0043315c */
    } while (puVar7 != puVar8);
    lVar1 = param_1[2];
    if (lVar1 != param_1[1]) {
      param_1[2] = lVar1 + ((param_1[1] - lVar1) + 7U & 0xfffffffffffffff8);
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
                    /* catch() { ... } // from try @ 004331a4 with catch @ 004331e0 */
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x0033320c | FUN_0043320c */

void FUN_0043320c(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  FUN_0046e078();
  puVar1 = (undefined8 *)param_1[2];
  puVar3 = (undefined8 *)param_1[1];
  if ((undefined8 *)param_1[1] != puVar1) {
    do {
      puVar4 = puVar3 + 1;
      free((void *)*puVar3);
      puVar3 = puVar4;
    } while (puVar4 != puVar1);
    lVar2 = param_1[2];
    if (lVar2 != param_1[1]) {
      param_1[2] = lVar2 + ((param_1[1] - lVar2) + 7U & 0xfffffffffffffff8);
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x00333294 | FUN_00433294 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00433294(long param_1)

{
  byte bVar1;
  void *pvVar2;
  void *__ptr;
  byte *pbVar3;
  byte *pbVar4;
  void *pvVar5;
  byte *pbVar6;
  
                    /* catch() { ... } // from try @ 004332f0 with catch @ 004332a4 */
  FUN_0044c61c(param_1 + 0x390);
  if ((*(byte *)(param_1 + 0x368) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x2f8);
  }
  else {
    free(*(void **)(param_1 + 0x378));
    bVar1 = *(byte *)(param_1 + 0x2f8);
  }
  if ((bVar1 & 1) == 0) {
    pvVar2 = *(void **)(param_1 + 0x218);
  }
  else {
    free(*(void **)(param_1 + 0x308));
    pvVar2 = *(void **)(param_1 + 0x218);
                    /* catch() { ... } // from try @ 004332ec with catch @ 00433364 */
  }
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x220) = pvVar2;
    free(pvVar2);
  }
  if ((*(byte *)(param_1 + 0x1e8) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x1b8);
  }
  else {
    free(*(void **)(param_1 + 0x1f8));
    bVar1 = *(byte *)(param_1 + 0x1b8);
  }
  if ((bVar1 & 1) == 0) {
    pbVar4 = *(byte **)(param_1 + 0x198);
  }
  else {
                    /* catch() { ... } // from try @ 004333d4 with catch @ 0043337c */
    free(*(void **)(param_1 + 0x1c8));
    pbVar4 = *(byte **)(param_1 + 0x198);
  }
  if (pbVar4 == (byte *)0x0) {
                    /* try { // try from 004332ec to 005332ef has its CatchHandler @ 00433364 */
    bVar1 = *(byte *)(param_1 + 0x180);
                    /* try { // try from 004332f0 to 0053337b has its CatchHandler @ 004332a4 */
  }
  else {
    pbVar3 = *(byte **)(param_1 + 0x1a0);
    pbVar6 = pbVar4;
    if (pbVar3 != pbVar4) {
      do {
        pbVar6 = pbVar3 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar3 + -8));
        }
        pbVar3 = pbVar6;
      } while (pbVar6 != pbVar4);
      pbVar6 = *(byte **)(param_1 + 0x198);
    }
    *(byte **)(param_1 + 0x1a0) = pbVar4;
    free(pbVar6);
    bVar1 = *(byte *)(param_1 + 0x180);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x108);
  }
  else {
    free(*(void **)(param_1 + 400));
    bVar1 = *(byte *)(param_1 + 0x108);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xf0);
  }
  else {
                    /* catch() { ... } // from try @ 004333c8 with catch @ 00433400 */
    free(*(void **)(param_1 + 0x118));
    bVar1 = *(byte *)(param_1 + 0xf0);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 200);
  }
  else {
    free(*(void **)(param_1 + 0x100));
                    /* catch() { ... } // from try @ 00433464 with catch @ 00433418 */
    bVar1 = *(byte *)(param_1 + 200);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x68);
  }
  else {
    free(*(void **)(param_1 + 0xd8));
    bVar1 = *(byte *)(param_1 + 0x68);
  }
  if ((bVar1 & 1) == 0) {
    pvVar2 = *(void **)(param_1 + 0x50);
  }
  else {
    free(*(void **)(param_1 + 0x78));
    pvVar2 = *(void **)(param_1 + 0x50);
  }
  if (pvVar2 == (void *)0x0) {
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  else {
    pvVar5 = *(void **)(param_1 + 0x58);
    __ptr = pvVar2;
    if (pvVar5 != pvVar2) {
      do {
        pvVar5 = (void *)((long)pvVar5 + -0xe0);
        FUN_0045472c(param_1 + 0x60,pvVar5);
                    /* try { // try from 00433460 to 00533463 has its CatchHandler @ 00433514 */
                    /* try { // try from 00433464 to 0053352b has its CatchHandler @ 00433418 */
      } while (pvVar5 != pvVar2);
      __ptr = *(void **)(param_1 + 0x50);
    }
    *(void **)(param_1 + 0x58) = pvVar2;
    free(__ptr);
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
                    /* try { // try from 004333c8 to 005333d3 has its CatchHandler @ 00433400 */
                    /* try { // try from 004333d4 to 00533417 has its CatchHandler @ 0043337c */
    free(*(void **)(param_1 + 0x18));
    return;
  }
  return;
}


/* ELF VA 0x00333480 | FUN_00433480 */

void FUN_00433480(undefined4 param_1,undefined8 param_2)

{
  long lVar1;
  long *__ptr;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *local_50;
  long *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = (long *)0x0;
  local_48 = (long *)0x0;
  uStack_40 = 0;
  FUN_00828ec4(&DAT_0095aad0);
  FUN_00433630();
  FUN_00435194(param_1,param_2,1);
  plVar5 = DAT_0095a688;
  __ptr = DAT_0095a680;
  DAT_0095a680 = (long *)0x0;
  DAT_0095a688 = (long *)0x0;
  local_50 = __ptr;
  uStack_40 = DAT_0095a690;
  local_48 = plVar5;
  DAT_0095a690 = 0;
  FUN_00828ef0(&DAT_0095aad0);
  plVar2 = __ptr;
  if (__ptr == plVar5) {
    if (__ptr != (long *)0x0) {
LAB_00433584:
      if (*(long *)(lVar1 + 0x28) == local_38) {
        free(__ptr);
        return;
      }
      goto LAB_0043362c;
    }
  }
  else {
    do {
      if ((long *)plVar2[4] == (long *)0x0) {
        if (*(long *)(lVar1 + 0x28) == local_38) {
          uVar3 = FUN_0036da70();
          FUN_0040c024(&local_50);
                    /* catch() { ... } // from try @ 00433660 with catch @ 00433614 */
          if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
            FUN_0086d5ac(uVar3);
          }
        }
        goto LAB_0043362c;
      }
      (**(code **)(*(long *)plVar2[4] + 0x30))();
                    /* catch() { ... } // from try @ 00433578 with catch @ 0043352c */
      plVar2 = plVar2 + 6;
    } while (plVar2 != plVar5);
    if (__ptr != (long *)0x0) {
joined_r0x00433540:
      if (__ptr != plVar5) {
        plVar2 = (long *)plVar5[-2];
        plVar5 = plVar5 + -6;
        if (plVar5 != plVar2) goto LAB_00433574;
        lVar4 = 4;
        plVar2 = plVar5;
        goto LAB_00433550;
      }
      goto LAB_00433584;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_0043362c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00433574:
                    /* try { // try from 00433574 to 00533577 has its CatchHandler @ 004335fc */
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00433578 to 00533613 has its CatchHandler @ 0043352c */
    lVar4 = 5;
LAB_00433550:
    (**(code **)(*plVar2 + lVar4 * 8))();
  }
  goto joined_r0x00433540;
}


/* ELF VA 0x00333630 | FUN_00433630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00433630(void)

{
  uint uVar1;
  long *plVar2;
  byte *pbVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  ulong *puVar9;
  ulong *puVar10;
  undefined6 uVar11;
  bool bVar12;
  undefined1 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  size_t sVar18;
  undefined1 *puVar19;
  char *pcVar20;
  char *pcVar21;
  undefined8 uVar22;
  long lVar23;
  long *plVar24;
  ulong *puVar25;
  void *pvVar26;
  long *plVar27;
  long *plVar28;
  float fVar29;
  ulong local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  byte local_208;
  byte local_207 [7];
  char *local_200;
  long *plStack_1f8;
  void *local_1f0;
  long local_1e8;
  byte local_1e0;
  undefined1 uStack_1df;
  undefined6 uStack_1de;
  undefined2 local_1d8;
  undefined6 uStack_1d6;
  undefined1 *local_1d0;
  char local_1c8 [8];
  long local_1c0;
  ulong local_1b8;
  undefined8 uStack_1b0;
  void *local_1a8;
  byte local_1a0;
  undefined5 uStack_19f;
  undefined2 uStack_19a;
  undefined6 local_198;
  undefined2 uStack_192;
  void *local_190;
  undefined8 local_188;
  ulong local_180;
  byte local_178;
  byte bStack_177;
  byte bStack_176;
  undefined1 uStack_175;
  uint uStack_174;
  uint local_170;
  undefined4 uStack_16c;
  byte local_168;
  undefined1 uStack_167;
  undefined6 uStack_166;
  undefined2 uStack_160;
  undefined6 uStack_15e;
  undefined1 *puStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  void *local_140;
  ulong *local_138;
  ulong *puStack_130;
  ulong *puStack_128;
  uint local_120;
  undefined4 uStack_11c;
  byte bStack_118;
  byte bStack_117;
  byte bStack_116;
  byte local_110;
  byte bStack_10f;
  byte bStack_10e;
  undefined1 uStack_10d;
  uint uStack_10c;
  uint uStack_108;
  char *local_100;
  long *plStack_f8;
  void *local_f0;
  byte local_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  long local_b0 [4];
  long *local_90;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
                    /* try { // try from 0043365c to 0053365f has its CatchHandler @ 00433700 */
                    /* try { // try from 00433660 to 00533717 has its CatchHandler @ 00433614 */
  if ((DAT_009598d3 & 1) == 0) {
    local_1b8 = 0;
    uStack_1b0 = 0;
    DAT_009598d3 = 1;
    local_1a8 = (void *)0x0;
    FUN_0044c7e8(&local_180);
    uVar17 = FUN_0044a7b0(&local_180,&local_1b8,0x40000);
    if ((local_180 & 1) != 0) {
      free((void *)CONCAT44(uStack_16c,local_170));
    }
    if ((uVar17 & 1) == 0) {
      if (((DAT_00959998 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_00959998), iVar15 != 0)) {
        FUN_0044f730();
                    /* catch() { ... } // from try @ 00434ea4 with catch @ 00434e58 */
        DAT_00959990 = (char *)FUN_0044f7b8(&DAT_0095a518);
        FUN_00850a04(&DAT_00959998);
      }
      pcVar20 = DAT_00959990;
                    /* catch() { ... } // from try @ 0043365c with catch @ 00433700 */
      sVar18 = strlen(DAT_00959990);
      if (0xffffffffffffffef < sVar18) {
        if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_180);
        }
        goto LAB_00435190;
      }
      if (sVar18 < 0x17) {
                    /* catch() { ... } // from try @ 00433770 with catch @ 00433718 */
        pvVar26 = (void *)((ulong)&local_180 | 1);
        local_180 = CONCAT71(local_180._1_7_,(char)((int)sVar18 << 1));
        if (sVar18 != 0) goto LAB_00433754;
      }
      else {
        uVar17 = (sVar18 | 0xf) + 1;
        pvVar26 = (void *)FUN_0086ab34(uVar17);
        local_180 = uVar17 | 1;
        local_170 = (uint)pvVar26;
        uStack_16c = (undefined4)((ulong)pvVar26 >> 0x20);
        local_178 = (byte)sVar18;
        bStack_177 = (byte)(sVar18 >> 8);
        bStack_176 = (byte)(sVar18 >> 0x10);
        uStack_175 = (undefined1)(sVar18 >> 0x18);
        uStack_174 = (uint)(sVar18 >> 0x20);
LAB_00433754:
        memmove(pvVar26,pcVar20,sVar18);
      }
                    /* try { // try from 00433764 to 0053376f has its CatchHandler @ 0043379c */
      *(undefined1 *)((long)pvVar26 + sVar18) = 0;
                    /* try { // try from 00433770 to 005337b3 has its CatchHandler @ 00433718 */
                    /* try { // try from 00434ea0 to 00534ea3 has its CatchHandler @ 00434f54 */
      if (((DAT_009599b0 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009599b0), iVar15 != 0)) {
                    /* try { // try from 00434ea4 to 00534f6b has its CatchHandler @ 00434e58 */
        FUN_0044f818();
        DAT_009599a8 = (char *)FUN_0044f8a8(&DAT_0095990c);
        FUN_00850a04(&DAT_009599b0);
      }
      pcVar20 = DAT_009599a8;
      sVar18 = strlen(DAT_009599a8);
      if (0xffffffffffffffef < sVar18) {
        if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_168);
        }
        goto LAB_00435190;
      }
                    /* catch() { ... } // from try @ 00433764 with catch @ 0043379c */
      if (sVar18 < 0x17) {
        puVar19 = &uStack_167;
        local_168 = (byte)((int)sVar18 << 1);
                    /* catch() { ... } // from try @ 00433800 with catch @ 004337b4 */
        if (sVar18 != 0) goto LAB_004337e0;
      }
      else {
        lVar23 = (sVar18 | 0xf) + 1;
        puVar19 = (undefined1 *)FUN_0086ab34(lVar23);
        local_168 = (byte)lVar23 | 1;
        uStack_167 = (undefined1)((ulong)lVar23 >> 8);
        uStack_166 = (undefined6)((ulong)lVar23 >> 0x10);
        uStack_160 = (undefined2)sVar18;
        uStack_15e = (undefined6)(sVar18 >> 0x10);
        puStack_158 = puVar19;
LAB_004337e0:
        memmove(puVar19,pcVar20,sVar18);
      }
      puVar19[sVar18] = 0;
                    /* try { // try from 004337fc to 005337ff has its CatchHandler @ 004338c4 */
                    /* try { // try from 00433800 to 005338db has its CatchHandler @ 004337b4 */
      if (((DAT_009599c8 & 1) == 0) && (iVar15 = FUN_008508d4(&DAT_009599c8), iVar15 != 0)) {
        FUN_0044f908();
        DAT_009599c0 = (char *)FUN_00358f3c(&DAT_0095a4e8);
        FUN_00850a04(&DAT_009599c8);
      }
      pcVar20 = DAT_009599c0;
      sVar18 = strlen(DAT_009599c0);
      if (0xffffffffffffffef < sVar18) {
        if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_150);
        }
        goto LAB_00435190;
      }
      if (sVar18 < 0x17) {
        pvVar26 = (void *)((long)&local_150 + 1);
        local_150 = CONCAT71(local_150._1_7_,(char)((int)sVar18 << 1));
        if (sVar18 != 0) goto LAB_0043386c;
      }
      else {
        uVar17 = (sVar18 | 0xf) + 1;
        pvVar26 = (void *)FUN_0086ab34(uVar17);
        local_150 = uVar17 | 1;
        uStack_148 = sVar18;
        local_140 = pvVar26;
LAB_0043386c:
        memmove(pvVar26,pcVar20,sVar18);
      }
      *(undefined1 *)((long)pvVar26 + sVar18) = 0;
      FUN_0044f98c(&DAT_0095b820,&local_180,&local_138,3);
      if ((local_150 & 1) != 0) {
        free(local_140);
      }
                    /* catch() { ... } // from try @ 004337fc with catch @ 004338c4 */
      if ((local_168 & 1) != 0) {
        free(puStack_158);
      }
      if ((local_180 & 1) != 0) {
                    /* catch() { ... } // from try @ 00433928 with catch @ 004338dc */
        free((void *)CONCAT44(uStack_16c,local_170));
      }
    }
    else {
      local_90 = (long *)0x0;
      FUN_0041d5c0(local_1c8,&local_1b8,local_b0,0,0);
      if (local_90 == local_b0) {
        lVar23 = 4;
        plVar28 = local_b0;
LAB_004338ec:
        (**(code **)(*plVar28 + lVar23 * 8))();
      }
      else if (local_90 != (long *)0x0) {
        lVar23 = 5;
        plVar28 = local_90;
        goto LAB_004338ec;
      }
      if (local_1c8[0] == '\x01') {
                    /* try { // try from 00433924 to 00533927 has its CatchHandler @ 004339b8 */
                    /* try { // try from 00433928 to 005339cf has its CatchHandler @ 004338dc */
        uStack_148 = 0x141200000;
        uStack_174 = 0x19;
        local_170 = 1;
        local_168 = 0;
        uStack_167 = 0;
        uStack_166 = 0;
        local_180._0_4_ = 1;
        puStack_158 = (undefined1 *)0x0;
        uStack_160 = 0;
        uStack_15e = 0;
        puStack_128 = (ulong *)0x0;
        puStack_130 = (ulong *)0x0;
        local_178 = 1;
        bStack_177 = 1;
        uStack_10c = 0;
        uStack_108 = 0x4b0;
        bStack_176 = 1;
        local_150 = CONCAT35(local_150._5_3_,0x1e);
        local_140 = (void *)CONCAT71(local_140._1_7_,1);
        local_138 = (ulong *)0x0;
        local_120 = CONCAT31(local_120._1_3_,1);
        uStack_11c = 1;
        bStack_118 = 1;
        bStack_117 = 1;
        bStack_116 = 1;
        local_110 = 1;
        bStack_10f = 1;
        bStack_10e = 1;
        uStack_c8 = 0;
        uStack_d0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        uStack_d8 = 0;
        uStack_e0 = 0;
        local_f0 = (void *)0x0;
        local_100 = (char *)0x0;
        plStack_f8 = (long *)0x0;
        local_e8 = 0;
        local_200._0_4_ = 1;
        uVar14 = FUN_0044c8fc(local_1c8,"autonomy",&local_200);
        uVar16 = uVar14;
                    /* catch() { ... } // from try @ 00433924 with catch @ 004339b8 */
        if (1 < uVar14) {
          uVar16 = 2;
        }
        local_200 = (char *)CONCAT44(local_200._4_4_,0x4b0);
        uVar1 = 0;
        if (-1 < (int)uVar14) {
          uVar1 = uVar16;
        }
                    /* catch() { ... } // from try @ 00433a1c with catch @ 004339d0 */
        local_180 = CONCAT44(local_180._4_4_,uVar1);
        uVar14 = FUN_0044cb24(local_1c8,"command_interval",&local_200);
        local_1a0 = 0;
        uStack_19f = 0;
        uStack_19a = 0;
        local_198 = 0;
        uStack_192 = 0;
        local_190 = (void *)0x0;
        uVar16 = uVar14;
        if (9999 < uVar14) {
          uVar16 = 10000;
        }
        uStack_108 = 500;
        if (499 < (int)uVar14) {
          uStack_108 = uVar16;
        }
                    /* try { // try from 00433a18 to 00533a1b has its CatchHandler @ 00433abc */
                    /* try { // try from 00433a1c to 00533ad3 has its CatchHandler @ 004339d0 */
        FUN_0044cd4c(&local_200,local_1c8,"last_scenario",&local_1a0);
        if (((ulong)local_100 & 1) != 0) {
          free(local_f0);
        }
        local_100 = local_200;
        local_200 = (char *)((ulong)local_200 & 0xffffffffffff0000);
        plStack_f8 = plStack_1f8;
        local_f0 = local_1f0;
        if ((local_1a0 & 1) != 0) {
          free(local_190);
        }
        local_200 = (char *)((ulong)local_200 & 0xffffffffffffff00);
        local_e8 = FUN_0044cfa4(local_1c8,"autostart",&local_200);
        local_e8 = local_e8 & 1;
        if (local_1c8[0] == '\x01') {
          plVar24 = (long *)(local_1c0 + 8);
          plVar28 = (long *)*plVar24;
          plVar27 = plVar24;
          if (plVar28 != (long *)0x0) {
            do {
              uVar17 = FUN_008260e8(plVar28 + 4,"guard");
              plVar2 = plVar28;
              if ((uVar17 & 0x80000000) != 0) {
                plVar2 = plVar27;
                plVar28 = plVar28 + 1;
              }
                    /* catch() { ... } // from try @ 00433a18 with catch @ 00433abc */
              plVar28 = (long *)*plVar28;
              plVar27 = plVar2;
            } while (plVar28 != (long *)0x0);
                    /* catch() { ... } // from try @ 00433b2c with catch @ 00433ad4 */
            if ((plVar2 != plVar24) && (iVar15 = FUN_008260e8(plVar2 + 4,"guard"), iVar15 < 1)) {
              plVar24 = plVar2;
            }
          }
          if ((plVar24 != (long *)(local_1c0 + 8)) &&
             (pcVar20 = (char *)FUN_0039d60c(local_1c8,"guard"), *pcVar20 == '\x01')) {
            pcVar20 = (char *)FUN_0039d60c(local_1c8,"guard");
                    /* try { // try from 00433b20 to 00533b2b has its CatchHandler @ 00433b58 */
            local_200._0_1_ = 1;
                    /* try { // try from 00433b2c to 00533b6f has its CatchHandler @ 00433ad4 */
            local_178 = FUN_0044d1d4(pcVar20,"enabled",&local_200);
            local_178 = local_178 & 1;
            local_200._0_1_ = 1;
                    /* catch() { ... } // from try @ 00433b20 with catch @ 00433b58 */
            bStack_177 = FUN_0044d404(pcVar20,"death",&local_200);
            bStack_177 = bStack_177 & 1;
            local_200 = (char *)CONCAT71(local_200._1_7_,1);
                    /* catch() { ... } // from try @ 00433bbc with catch @ 00433b70 */
            bStack_176 = FUN_0044d634(pcVar20,"low_hp",&local_200);
            bStack_176 = bStack_176 & 1;
            local_200._0_4_ = 0x19;
            uVar16 = FUN_0044d864(pcVar20,&DAT_0016f93a,&local_200);
            uStack_174 = uVar16;
            if (0x62 < uVar16) {
              uStack_174 = 99;
            }
                    /* try { // try from 00433bb8 to 00533bbb has its CatchHandler @ 00433c58 */
            local_200 = (char *)CONCAT44(local_200._4_4_,1);
                    /* try { // try from 00433bbc to 00533c6f has its CatchHandler @ 00433b70 */
            if ((int)uVar16 < 1) {
              uStack_174 = 1;
            }
            uVar14 = FUN_003e55b0(pcVar20,"hp_reaction",&local_200);
            local_200 = (char *)0x0;
            plStack_1f8 = (long *)0x0;
            uVar16 = uVar14;
            if (1 < uVar14) {
              uVar16 = 2;
            }
            local_1f0 = (void *)0x0;
            local_170 = 0;
            if (-1 < (int)uVar14) {
              local_170 = uVar16;
            }
            FUN_003cfbe4(&local_1e0,pcVar20,&DAT_0016f572,&local_200);
            uVar17 = (ulong)(local_1e0 >> 1);
            if ((local_1e0 & 1) != 0) {
              uVar17 = CONCAT62(uStack_1d6,local_1d8);
            }
            bVar4 = local_1e0;
            if (0x40 < uVar17) {
              lVar23 = 0x40;
              puVar19 = (undefined1 *)((ulong)&local_1e0 | 1);
              if ((local_1e0 & 1) != 0) {
                puVar19 = local_1d0;
              }
              do {
                if ((puVar19[lVar23] & 0xc0) != 0x80) break;
                lVar23 = lVar23 + -1;
                    /* catch() { ... } // from try @ 00433bb8 with catch @ 00433c58 */
              } while (lVar23 != 0);
              FUN_00826660(&local_1e0,lVar23,0);
              bVar4 = local_1e0;
            }
            puVar19 = local_1d0;
            local_198 = uStack_1d6;
            uStack_19a = local_1d8;
            uVar11 = uStack_1de;
            uVar13 = uStack_1df;
            local_1d8 = 0;
            uStack_1d6 = 0;
                    /* catch() { ... } // from try @ 00433cbc with catch @ 00433c70 */
            local_1d0 = (undefined1 *)0x0;
            local_1e0 = 0;
            uStack_1df = 0;
            uStack_1de = 0;
            local_1a0 = (byte)uVar11;
            uStack_19f = (undefined5)((uint6)uVar11 >> 8);
            if ((local_168 & 1) != 0) {
              free(puStack_158);
            }
            uStack_166 = CONCAT51(uStack_19f,local_1a0);
            uStack_167 = uVar13;
                    /* try { // try from 00433cb8 to 00533cbb has its CatchHandler @ 00433dac */
                    /* try { // try from 00433cbc to 00533dc3 has its CatchHandler @ 00433c70 */
            uStack_160 = uStack_19a;
            uStack_15e = local_198;
            puStack_158 = puVar19;
            local_168 = bVar4;
            if ((local_1e0 & 1) != 0) {
              free(local_1d0);
            }
            if (((ulong)local_200 & 1) != 0) {
              free(local_1f0);
            }
            local_200 = (char *)CONCAT44(local_200._4_4_,0x1e);
            uVar14 = FUN_0044da8c(pcVar20,"heal_cooldown",&local_200);
            uVar16 = uVar14;
            if (599 < uVar14) {
              uVar16 = 600;
            }
            local_200 = (char *)((ulong)local_200 & 0xffffffffffffff00);
            uVar1 = 5;
            if (4 < (int)uVar14) {
              uVar1 = uVar16;
            }
            local_150 = CONCAT44(local_150._4_4_,uVar1);
            uVar13 = FUN_0044d1d4(pcVar20,"players",&local_200);
            local_150 = CONCAT35(local_150._5_3_,CONCAT14(uVar13,(undefined4)local_150)) &
                        0xffffff01ffffffff;
            local_200._0_4_ = 0x41200000;
            fVar29 = (float)FUN_0044dcb4(pcVar20,"players_radius",&local_200);
            local_200 = (char *)CONCAT44(local_200._4_4_,1);
            fVar7 = 100.0;
            if (fVar29 <= 100.0) {
              fVar7 = fVar29;
            }
            fVar8 = 2.0;
            if (2.0 <= fVar29) {
              fVar8 = fVar7;
            }
            uStack_148 = CONCAT44(uStack_148._4_4_,fVar8);
            uVar14 = FUN_0044cb24(pcVar20,"players_reaction",&local_200);
            local_200 = (char *)CONCAT71(local_200._1_7_,1);
            uVar16 = uVar14;
            if (1 < uVar14) {
              uVar16 = 2;
            }
            uVar1 = 0;
            if (-1 < (int)uVar14) {
              uVar1 = uVar16;
            }
            uStack_148 = CONCAT44(uVar1,(undefined4)uStack_148);
                    /* catch() { ... } // from try @ 00433cb8 with catch @ 00433dac */
            uVar13 = FUN_0044dedc(pcVar20,"keywords",&local_200);
                    /* catch() { ... } // from try @ 00433e10 with catch @ 00433dc4 */
            local_140 = (void *)(CONCAT71(local_140._1_7_,uVar13) & 0xffffffffffffff01);
            if (*pcVar20 == '\x01') {
              plVar24 = (long *)(*(long *)(pcVar20 + 8) + 8);
              plVar28 = (long *)*plVar24;
              plVar27 = plVar24;
              if (plVar28 != (long *)0x0) {
                do {
                  uVar17 = FUN_008260e8(plVar28 + 4,"words");
                  plVar2 = plVar28;
                  if ((uVar17 & 0x80000000) != 0) {
                    plVar2 = plVar27;
                    plVar28 = plVar28 + 1;
                  }
                  plVar28 = (long *)*plVar28;
                    /* try { // try from 00433e0c to 00533e0f has its CatchHandler @ 00433ec4 */
                  plVar27 = plVar2;
                } while (plVar28 != (long *)0x0);
                    /* try { // try from 00433e10 to 00533edb has its CatchHandler @ 00433dc4 */
                if ((plVar2 != plVar24) && (iVar15 = FUN_008260e8(plVar2 + 4,"words"), iVar15 < 1))
                {
                  plVar24 = plVar2;
                }
              }
              if ((plVar24 != (long *)(*(long *)(pcVar20 + 8) + 8)) &&
                 (pcVar21 = (char *)FUN_0039d60c(pcVar20,"words"), *pcVar21 == '\x02')) {
                local_200 = (char *)FUN_0039d60c(pcVar20,"words");
                plStack_1f8 = (long *)0x0;
                local_1f0 = (void *)0x0;
                local_1e8 = -0x8000000000000000;
                cVar5 = *local_200;
                if (cVar5 == '\0') {
                  local_1e8 = 1;
                }
                else if (cVar5 == '\x02') {
                  local_1f0 = (void *)**(long **)(local_200 + 8);
                }
                else if (cVar5 == '\x01') {
                  plStack_1f8 = (long *)**(long **)(local_200 + 8);
                }
                else {
                  local_1e8 = 0;
                }
                    /* catch() { ... } // from try @ 00433e0c with catch @ 00433ec4 */
                local_1a0 = (byte)local_200;
                uStack_19f = (undefined5)((ulong)local_200 >> 8);
                uStack_19a = (undefined2)((ulong)local_200 >> 0x30);
                local_198 = 0;
                uStack_192 = 0;
                local_190 = (void *)0x0;
                local_188 = 0x8000000000000000;
                if (*local_200 == '\x02') {
                  local_190 = *(void **)(*(long *)(local_200 + 8) + 8);
                }
                else {
                    /* catch() { ... } // from try @ 00433f28 with catch @ 00433edc */
                  if (*local_200 == '\x01') {
                    local_198 = (undefined6)(*(long *)(local_200 + 8) + 8);
                    uStack_192 = (undefined2)((ulong)(*(long *)(local_200 + 8) + 8) >> 0x30);
                  }
                  else {
                    local_188 = 1;
                  }
                }
                    /* try { // try from 00433f24 to 00533f27 has its CatchHandler @ 00433f60 */
                    /* try { // try from 00433f28 to 00533f77 has its CatchHandler @ 00433edc */
                    /* catch() { ... } // from try @ 00433f24 with catch @ 00433f60 */
                    /* catch() { ... } // from try @ 00433fc4 with catch @ 00433f78 */
                    /* try { // try from 00433fc0 to 00533fc3 has its CatchHandler @ 00434078 */
                    /* try { // try from 00433fc4 to 0053408f has its CatchHandler @ 00433f78 */
                while (uVar17 = FUN_003939d4(&local_200,&local_1a0), (uVar17 & 1) == 0) {
                  pcVar21 = (char *)FUN_00393d04(&local_200);
                    /* catch() { ... } // from try @ 00433fc0 with catch @ 00434078 */
                  if ((*pcVar21 == '\x03') &&
                     ((ulong)(((long)puStack_130 - (long)local_138 >> 3) * -0x5555555555555555) <
                      0x18)) {
                    uStack_230 = 0;
                    local_228 = (void *)0x0;
                    local_238 = 0;
                    /* catch() { ... } // from try @ 004340dc with catch @ 00434090 */
                    FUN_003657f0(pcVar21,&local_238);
                    uVar17 = local_238 >> 1 & 0x7f;
                    if ((local_238 & 1) != 0) {
                      uVar17 = uStack_230;
                    }
                    if (0x30 < uVar17) {
                      pbVar3 = local_207;
                      if ((local_238 & 1) != 0) {
                        pbVar3 = (byte *)((long)local_228 + 0x30);
                      }
                      if ((*pbVar3 & 0xc0) == 0x80) {
                        pbVar3 = &local_208;
                    /* try { // try from 004340d8 to 005340db has its CatchHandler @ 00434114 */
                        if ((local_238 & 1) != 0) {
                          pbVar3 = (byte *)((long)local_228 + 0x2f);
                        }
                    /* try { // try from 004340dc to 0053412b has its CatchHandler @ 00434090 */
                        if ((*pbVar3 & 0xc0) == 0x80) {
                          pbVar3 = (byte *)((long)&local_210 + 7);
                          if ((local_238 & 1) != 0) {
                            pbVar3 = (byte *)((long)local_228 + 0x2e);
                          }
                          if ((*pbVar3 & 0xc0) == 0x80) {
                            pbVar3 = (byte *)((long)&local_210 + 6);
                            if ((local_238 & 1) != 0) {
                              pbVar3 = (byte *)((long)local_228 + 0x2d);
                            }
                    /* catch() { ... } // from try @ 004340d8 with catch @ 00434114 */
                            if ((*pbVar3 & 0xc0) == 0x80) {
                              pbVar3 = (byte *)((long)&local_210 + 5);
                    /* catch() { ... } // from try @ 00434184 with catch @ 0043412c */
                              if ((local_238 & 1) != 0) {
                                pbVar3 = (byte *)((long)local_228 + 0x2c);
                              }
                              if ((*pbVar3 & 0xc0) == 0x80) {
                                pbVar3 = (byte *)((long)&local_210 + 4);
                                if ((local_238 & 1) != 0) {
                                  pbVar3 = (byte *)((long)local_228 + 0x2b);
                                }
                                if ((*pbVar3 & 0xc0) == 0x80) {
                                  pbVar3 = (byte *)((long)&local_210 + 3);
                                  if ((local_238 & 1) != 0) {
                                    pbVar3 = (byte *)((long)local_228 + 0x2a);
                                  }
                    /* try { // try from 00434178 to 00534183 has its CatchHandler @ 004341b0 */
                                  if ((*pbVar3 & 0xc0) == 0x80) {
                    /* try { // try from 00434184 to 005341c7 has its CatchHandler @ 0043412c */
                                    pbVar3 = (byte *)((long)&local_210 + 2);
                                    if ((local_238 & 1) != 0) {
                                      pbVar3 = (byte *)((long)local_228 + 0x29);
                                    }
                                    if ((*pbVar3 & 0xc0) == 0x80) {
                                      pbVar3 = (byte *)((long)&local_210 + 1);
                                      if ((local_238 & 1) != 0) {
                                        pbVar3 = (byte *)((long)local_228 + 0x28);
                                      }
                    /* catch() { ... } // from try @ 00434178 with catch @ 004341b0 */
                                      if ((*pbVar3 & 0xc0) == 0x80) {
                    /* catch() { ... } // from try @ 00434214 with catch @ 004341c8 */
                                        pbVar3 = (byte *)&local_210;
                                        if ((local_238 & 1) != 0) {
                                          pbVar3 = (byte *)((long)local_228 + 0x27);
                                        }
                                        if ((*pbVar3 & 0xc0) == 0x80) {
                                          pbVar3 = (byte *)((long)&uStack_218 + 7);
                                          if ((local_238 & 1) != 0) {
                                            pbVar3 = (byte *)((long)local_228 + 0x26);
                                          }
                                          if ((*pbVar3 & 0xc0) == 0x80) {
                                            pbVar3 = (byte *)((long)&uStack_218 + 6);
                                            if ((local_238 & 1) != 0) {
                                              pbVar3 = (byte *)((long)local_228 + 0x25);
                                            }
                    /* try { // try from 00434210 to 00534213 has its CatchHandler @ 004342f8 */
                    /* try { // try from 00434214 to 0053430f has its CatchHandler @ 004341c8 */
                                            if ((*pbVar3 & 0xc0) == 0x80) {
                                              pbVar3 = (byte *)((long)&uStack_218 + 5);
                                              if ((local_238 & 1) != 0) {
                                                pbVar3 = (byte *)((long)local_228 + 0x24);
                                              }
                                              if ((*pbVar3 & 0xc0) == 0x80) {
                                                pbVar3 = (byte *)((long)&uStack_218 + 4);
                                                if ((local_238 & 1) != 0) {
                                                  pbVar3 = (byte *)((long)local_228 + 0x23);
                                                }
                                                if ((*pbVar3 & 0xc0) == 0x80) {
                                                  pbVar3 = (byte *)((long)&uStack_218 + 3);
                                                  if ((local_238 & 1) != 0) {
                                                    pbVar3 = (byte *)((long)local_228 + 0x22);
                                                  }
                                                  if ((*pbVar3 & 0xc0) == 0x80) {
                                                    pbVar3 = (byte *)((long)&uStack_218 + 2);
                                                    if ((local_238 & 1) != 0) {
                                                      pbVar3 = (byte *)((long)local_228 + 0x21);
                                                    }
                                                    if ((*pbVar3 & 0xc0) == 0x80) {
                                                      pbVar3 = (byte *)((long)&uStack_218 + 1);
                                                      if ((local_238 & 1) != 0) {
                                                        pbVar3 = (byte *)((long)local_228 + 0x20);
                                                      }
                                                      if ((*pbVar3 & 0xc0) == 0x80) {
                                                        pbVar3 = (byte *)&uStack_218;
                                                        if ((local_238 & 1) != 0) {
                                                          pbVar3 = (byte *)((long)local_228 + 0x1f);
                                                        }
                                                        if ((*pbVar3 & 0xc0) == 0x80) {
                                                          pbVar3 = (byte *)((long)&local_220 + 7);
                                                          if ((local_238 & 1) != 0) {
                                                            pbVar3 = (byte *)((long)local_228 + 0x1e
                                                                             );
                                                          }
                    /* catch() { ... } // from try @ 00434210 with catch @ 004342f8 */
                                                          if ((*pbVar3 & 0xc0) == 0x80) {
                                                            pbVar3 = (byte *)((long)&local_220 + 6);
                                                            if ((local_238 & 1) != 0) {
                                                              pbVar3 = (byte *)((long)local_228 +
                                                                               0x1d);
                                                            }
                    /* catch() { ... } // from try @ 0043435c with catch @ 00434310 */
                                                            if ((*pbVar3 & 0xc0) == 0x80) {
                                                              pbVar3 = (byte *)((long)&local_220 + 5
                                                                               );
                                                              if ((local_238 & 1) != 0) {
                                                                pbVar3 = (byte *)((long)local_228 +
                                                                                 0x1c);
                                                              }
                                                              if ((*pbVar3 & 0xc0) == 0x80) {
                                                                pbVar3 = (byte *)((long)&local_220 +
                                                                                 4);
                                                                if ((local_238 & 1) != 0) {
                                                                  pbVar3 = (byte *)((long)local_228
                                                                                   + 0x1b);
                                                                }
                    /* try { // try from 00434358 to 0053435b has its CatchHandler @ 0043442c */
                    /* try { // try from 0043435c to 00534443 has its CatchHandler @ 00434310 */
                                                                if ((*pbVar3 & 0xc0) == 0x80) {
                                                                  pbVar3 = (byte *)((long)&local_220
                                                                                   + 3);
                                                                  if ((local_238 & 1) != 0) {
                                                                    pbVar3 = (byte *)((long)
                                                  local_228 + 0x1a);
                                                  }
                                                  if ((*pbVar3 & 0xc0) == 0x80) {
                                                    pbVar3 = (byte *)((long)&local_220 + 2);
                                                    if ((local_238 & 1) != 0) {
                                                      pbVar3 = (byte *)((long)local_228 + 0x19);
                                                    }
                                                    if ((*pbVar3 & 0xc0) == 0x80) {
                                                      pbVar3 = (byte *)((long)&local_220 + 1);
                                                      if ((local_238 & 1) != 0) {
                                                        pbVar3 = (byte *)((long)local_228 + 0x18);
                                                      }
                                                      if ((*pbVar3 & 0xc0) == 0x80) {
                                                        pbVar3 = (byte *)&local_220;
                                                        if ((local_238 & 1) != 0) {
                                                          pbVar3 = (byte *)((long)local_228 + 0x17);
                                                        }
                                                        if ((*pbVar3 & 0xc0) == 0x80) {
                                                          pbVar3 = (byte *)((long)&local_228 + 7);
                                                          if ((local_238 & 1) != 0) {
                                                            pbVar3 = (byte *)((long)local_228 + 0x16
                                                                             );
                                                          }
                                                          if ((*pbVar3 & 0xc0) == 0x80) {
                                                            pbVar3 = (byte *)((long)&local_228 + 6);
                                                            if ((local_238 & 1) != 0) {
                                                              pbVar3 = (byte *)((long)local_228 +
                                                                               0x15);
                                                            }
                                                            if ((*pbVar3 & 0xc0) == 0x80) {
                                                              pbVar3 = (byte *)((long)&local_228 + 5
                                                                               );
                    /* catch() { ... } // from try @ 00434358 with catch @ 0043442c */
                                                              if ((local_238 & 1) != 0) {
                                                                pbVar3 = (byte *)((long)local_228 +
                                                                                 0x14);
                                                              }
                                                              if ((*pbVar3 & 0xc0) == 0x80) {
                    /* catch() { ... } // from try @ 0043449c with catch @ 00434444 */
                                                                pbVar3 = (byte *)((long)&local_228 +
                                                                                 4);
                                                                if ((local_238 & 1) != 0) {
                                                                  pbVar3 = (byte *)((long)local_228
                                                                                   + 0x13);
                                                                }
                                                                if ((*pbVar3 & 0xc0) == 0x80) {
                                                                  pbVar3 = (byte *)((long)&local_228
                                                                                   + 3);
                                                                  if ((local_238 & 1) != 0) {
                                                                    pbVar3 = (byte *)((long)
                                                  local_228 + 0x12);
                                                  }
                                                  if ((*pbVar3 & 0xc0) == 0x80) {
                                                    pbVar3 = (byte *)((long)&local_228 + 2);
                                                    if ((local_238 & 1) != 0) {
                                                      pbVar3 = (byte *)((long)local_228 + 0x11);
                                                    }
                    /* try { // try from 00434490 to 0053449b has its CatchHandler @ 004344c8 */
                    /* try { // try from 0043449c to 005344df has its CatchHandler @ 00434444 */
                                                    if ((*pbVar3 & 0xc0) == 0x80) {
                                                      pbVar3 = (byte *)((long)&local_228 + 1);
                                                      if ((local_238 & 1) != 0) {
                                                        pbVar3 = (byte *)((long)local_228 + 0x10);
                                                      }
                                                      if ((*pbVar3 & 0xc0) == 0x80) {
                    /* catch() { ... } // from try @ 00434490 with catch @ 004344c8 */
                                                        pbVar3 = (byte *)&local_228;
                                                        if ((local_238 & 1) != 0) {
                                                          pbVar3 = (byte *)((long)local_228 + 0xf);
                                                        }
                                                        if ((*pbVar3 & 0xc0) == 0x80) {
                    /* catch() { ... } // from try @ 0043452c with catch @ 004344e0 */
                                                          pbVar3 = (byte *)((long)&uStack_230 + 7);
                                                          if ((local_238 & 1) != 0) {
                                                            pbVar3 = (byte *)((long)local_228 + 0xe)
                                                            ;
                                                          }
                                                          if ((*pbVar3 & 0xc0) == 0x80) {
                                                            pbVar3 = (byte *)((long)&uStack_230 + 6)
                                                            ;
                                                            if ((local_238 & 1) != 0) {
                                                              pbVar3 = (byte *)((long)local_228 +
                                                                               0xd);
                                                            }
                                                            if ((*pbVar3 & 0xc0) == 0x80) {
                    /* try { // try from 00434528 to 0053452b has its CatchHandler @ 004345cc */
                                                              pbVar3 = (byte *)((long)&uStack_230 +
                                                                               5);
                    /* try { // try from 0043452c to 005345e3 has its CatchHandler @ 004344e0 */
                                                              if ((local_238 & 1) != 0) {
                                                                pbVar3 = (byte *)((long)local_228 +
                                                                                 0xc);
                                                              }
                                                              if ((*pbVar3 & 0xc0) == 0x80) {
                                                                pbVar3 = (byte *)((long)&uStack_230
                                                                                 + 4);
                                                                if ((local_238 & 1) != 0) {
                                                                  pbVar3 = (byte *)((long)local_228
                                                                                   + 0xb);
                                                                }
                                                                if ((*pbVar3 & 0xc0) == 0x80) {
                                                                  pbVar3 = (byte *)((long)&
                                                  uStack_230 + 3);
                                                  if ((local_238 & 1) != 0) {
                                                    pbVar3 = (byte *)((long)local_228 + 10);
                                                  }
                                                  if ((*pbVar3 & 0xc0) == 0x80) {
                                                    pbVar3 = (byte *)((long)&uStack_230 + 2);
                                                    if ((local_238 & 1) != 0) {
                                                      pbVar3 = (byte *)((long)local_228 + 9);
                                                    }
                                                    if ((*pbVar3 & 0xc0) == 0x80) {
                                                      pbVar3 = (byte *)((long)&uStack_230 + 1);
                                                      if ((local_238 & 1) != 0) {
                                                        pbVar3 = (byte *)((long)local_228 + 8);
                                                      }
                                                      if ((*pbVar3 & 0xc0) == 0x80) {
                                                        pbVar3 = (byte *)&uStack_230;
                    /* catch() { ... } // from try @ 00434528 with catch @ 004345cc */
                                                        if ((local_238 & 1) != 0) {
                                                          pbVar3 = (byte *)((long)local_228 + 7);
                                                        }
                                                        if ((*pbVar3 & 0xc0) == 0x80) {
                    /* catch() { ... } // from try @ 00434630 with catch @ 004345e4 */
                                                          pbVar3 = (byte *)((ulong)&local_238 | 7);
                                                          if ((local_238 & 1) != 0) {
                                                            pbVar3 = (byte *)((long)local_228 + 6);
                                                          }
                                                          if ((*pbVar3 & 0xc0) == 0x80) {
                                                            pbVar3 = (byte *)((ulong)&local_238 | 6)
                                                            ;
                                                            if ((local_238 & 1) != 0) {
                                                              pbVar3 = (byte *)((long)local_228 + 5)
                                                              ;
                                                            }
                                                            if ((*pbVar3 & 0xc0) == 0x80) {
                                                              pbVar3 = (byte *)((ulong)&local_238 |
                                                                               5);
                    /* try { // try from 0043462c to 0053462f has its CatchHandler @ 004346e0 */
                                                              if ((local_238 & 1) != 0) {
                                                                pbVar3 = (byte *)((long)local_228 +
                                                                                 4);
                                                              }
                    /* try { // try from 00434630 to 005346f7 has its CatchHandler @ 004345e4 */
                                                              if ((*pbVar3 & 0xc0) == 0x80) {
                                                                pbVar3 = (byte *)((ulong)&local_238
                                                                                 | 4);
                                                                if ((local_238 & 1) != 0) {
                                                                  pbVar3 = (byte *)((long)local_228
                                                                                   + 3);
                                                                }
                                                                if ((*pbVar3 & 0xc0) == 0x80) {
                                                                  pbVar3 = (byte *)((ulong)&
                                                  local_238 | 3);
                                                  if ((local_238 & 1) != 0) {
                                                    pbVar3 = (byte *)((long)local_228 + 2);
                                                  }
                                                  if ((*pbVar3 & 0xc0) == 0x80) {
                                                    pbVar3 = (byte *)((ulong)&local_238 | 2);
                                                    if ((local_238 & 1) != 0) {
                                                      pbVar3 = (byte *)((long)local_228 + 1);
                                                    }
                                                    uVar13 = (*pbVar3 & 0xc0) != 0x80;
                                                  }
                                                  else {
                                                    uVar13 = 2;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 3;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 4;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 5;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 6;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 7;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 8;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 9;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 10;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0xb;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0xc;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0xd;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0xe;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0xf;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x10;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x11;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x12;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x13;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x14;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x15;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x16;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x17;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x18;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x19;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x1a;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x1b;
                                                  }
                                                  }
                                                  else {
                    /* try { // try from 00434740 to 00534743 has its CatchHandler @ 00434818 */
                                                    uVar13 = 0x1c;
                    /* try { // try from 00434744 to 0053482f has its CatchHandler @ 004346f8 */
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x1d;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x1e;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x1f;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x20;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x21;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x22;
                                                  }
                                                }
                                                else {
                                                  uVar13 = 0x23;
                                                }
                                              }
                                              else {
                                                uVar13 = 0x24;
                                              }
                                            }
                                            else {
                    /* catch() { ... } // from try @ 00434744 with catch @ 004346f8 */
                                              uVar13 = 0x25;
                                            }
                                          }
                                          else {
                                            uVar13 = 0x26;
                                          }
                                        }
                                        else {
                                          uVar13 = 0x27;
                                        }
                                      }
                                      else {
                    /* catch() { ... } // from try @ 0043462c with catch @ 004346e0 */
                                        uVar13 = 0x28;
                                      }
                                    }
                                    else {
                                      uVar13 = 0x29;
                                    }
                                  }
                                  else {
                                    uVar13 = 0x2a;
                                  }
                                }
                                else {
                                  uVar13 = 0x2b;
                                }
                              }
                              else {
                                uVar13 = 0x2c;
                              }
                            }
                            else {
                              uVar13 = 0x2d;
                            }
                          }
                          else {
                            uVar13 = 0x2e;
                          }
                        }
                        else {
                          uVar13 = 0x2f;
                        }
                      }
                      else {
                        uVar13 = 0x30;
                      }
                    /* catch() { ... } // from try @ 00434740 with catch @ 00434818 */
                      FUN_00826660(&local_238,uVar13,0);
                    }
                    local_210 = local_228;
                    uStack_218 = uStack_230;
                    uVar17 = local_238;
                    uStack_230 = 0;
                    local_228 = (void *)0x0;
                    local_220 = local_238;
                    local_238 = 0;
                    if (puStack_130 < puStack_128) {
                      puStack_130[2] = (ulong)local_210;
                      puStack_130[1] = uStack_218;
                      *puStack_130 = uVar17;
                      uStack_218 = 0;
                      local_210 = (void *)0x0;
                      local_220 = 0;
                      puStack_130 = puStack_130 + 3;
                    }
                    else {
                      puStack_130 = (ulong *)FUN_0032c508(&local_138,&local_220);
                      if ((local_220 & 1) != 0) {
                        free(local_210);
                      }
                    }
                    if ((local_238 & 1) != 0) {
                      free(local_228);
                    }
                  }
                  if (*local_200 == '\x02') {
                    local_1f0 = (void *)((long)local_1f0 + 0x10);
                  }
                  else if (*local_200 == '\x01') {
                    plVar28 = plStack_1f8;
                    plVar24 = (long *)plStack_1f8[1];
                    if ((long *)plStack_1f8[1] == (long *)0x0) {
                      do {
                        plStack_1f8 = (long *)plVar28[2];
                        bVar12 = (long *)*plStack_1f8 != plVar28;
                        plVar28 = plStack_1f8;
                      } while (bVar12);
                    }
                    else {
                      do {
                        plStack_1f8 = plVar24;
                        plVar24 = (long *)*plStack_1f8;
                      } while ((long *)*plStack_1f8 != (long *)0x0);
                    }
                  }
                  else {
                    local_1e8 = local_1e8 + 1;
                  }
                }
              }
            }
            local_200 = (char *)CONCAT71(local_200._1_7_,1);
            uVar13 = FUN_0044e10c(pcVar20,&DAT_00170373,&local_200);
            local_200 = (char *)CONCAT44(local_200._4_4_,1);
            local_120 = CONCAT31(local_120._1_3_,uVar13) & 0xffffff01;
            uVar14 = FUN_0044cb24(pcVar20,"keyword_reaction",&local_200);
            local_200._0_1_ = 1;
            uVar16 = uVar14;
            if (1 < uVar14) {
              uVar16 = 2;
            }
            uStack_11c = 0;
            if (-1 < (int)uVar14) {
              uStack_11c = uVar16;
            }
                    /* catch() { ... } // from try @ 004349a8 with catch @ 00434950 */
            bStack_118 = FUN_0044dedc(pcVar20,"teleport",&local_200);
            bStack_118 = bStack_118 & 1;
            local_200._0_1_ = 1;
            bStack_117 = FUN_0044d1d4(pcVar20,"vehicle",&local_200);
            bStack_117 = bStack_117 & 1;
            local_200 = (char *)CONCAT71(local_200._1_7_,1);
                    /* try { // try from 0043499c to 005349a7 has its CatchHandler @ 004349d4 */
                    /* try { // try from 004349a8 to 005349eb has its CatchHandler @ 00434950 */
            bStack_116 = FUN_0044d634(pcVar20,"manual",&local_200);
            bStack_116 = bStack_116 & 1;
          }
          if (local_1c8[0] == '\x01') {
            plVar24 = (long *)(local_1c0 + 8);
            plVar28 = (long *)*plVar24;
            plVar27 = plVar24;
            if (plVar28 != (long *)0x0) {
              do {
                uVar17 = FUN_008260e8(plVar28 + 4,"notify");
                plVar2 = plVar28;
                    /* catch() { ... } // from try @ 00434a38 with catch @ 004349ec */
                if ((uVar17 & 0x80000000) != 0) {
                  plVar2 = plVar27;
                  plVar28 = plVar28 + 1;
                }
                plVar28 = (long *)*plVar28;
                plVar27 = plVar2;
              } while (plVar28 != (long *)0x0);
              if ((plVar2 != plVar24) && (iVar15 = FUN_008260e8(plVar2 + 4,"notify"), iVar15 < 1)) {
                plVar24 = plVar2;
              }
            }
                    /* try { // try from 00434a34 to 00534a37 has its CatchHandler @ 00434ae8 */
                    /* try { // try from 00434a38 to 00534aff has its CatchHandler @ 004349ec */
            if ((plVar24 != (long *)(local_1c0 + 8)) &&
               (pcVar20 = (char *)FUN_0039d60c(local_1c8,"notify"), *pcVar20 == '\x01')) {
              uVar22 = FUN_0039d60c(local_1c8,"notify");
              local_200._0_1_ = 1;
              local_110 = FUN_0044e10c(uVar22,&DAT_001756aa,&local_200);
              local_110 = local_110 & 1;
              local_200._0_1_ = 1;
              bStack_10f = FUN_0044d1d4(uVar22,"overlay",&local_200);
              bStack_10f = bStack_10f & 1;
              local_200 = (char *)CONCAT71(local_200._1_7_,1);
              bStack_10e = FUN_0044d634(uVar22,"toasts",&local_200);
              bStack_10e = bStack_10e & 1;
              local_200 = (char *)((ulong)local_200 & 0xffffffff00000000);
              uVar14 = FUN_0044e33c(uVar22,"corner",&local_200);
              uVar16 = uVar14;
              if (1 < uVar14) {
                uVar16 = 2;
              }
                    /* catch() { ... } // from try @ 00434a34 with catch @ 00434ae8 */
              uStack_10c = 0;
              if (-1 < (int)uVar14) {
                uStack_10c = uVar16;
              }
            }
            if (local_1c8[0] == '\x01') {
                    /* catch() { ... } // from try @ 00434b4c with catch @ 00434b00 */
              plVar24 = (long *)(local_1c0 + 8);
              plVar28 = (long *)*plVar24;
              plVar27 = plVar24;
              if (plVar28 != (long *)0x0) {
                do {
                  uVar17 = FUN_008260e8(plVar28 + 4,"lifetime");
                  plVar2 = plVar28;
                  if ((uVar17 & 0x80000000) != 0) {
                    plVar2 = plVar27;
                    plVar28 = plVar28 + 1;
                  }
                  plVar28 = (long *)*plVar28;
                  plVar27 = plVar2;
                } while (plVar28 != (long *)0x0);
                    /* try { // try from 00434b48 to 00534b4b has its CatchHandler @ 00434bd0 */
                    /* try { // try from 00434b4c to 00534be7 has its CatchHandler @ 00434b00 */
                if ((plVar2 != plVar24) &&
                   (iVar15 = FUN_008260e8(plVar2 + 4,"lifetime"), iVar15 < 1)) {
                  plVar24 = plVar2;
                }
              }
              if ((plVar24 != (long *)(local_1c0 + 8)) &&
                 (pcVar20 = (char *)FUN_0039d60c(local_1c8,"lifetime"), *pcVar20 == '\x01')) {
                uVar22 = FUN_0039d60c(local_1c8,"lifetime");
                local_200 = (char *)0x0;
                uStack_e0 = FUN_0044e564(uVar22,&DAT_0016d96e,&local_200);
                local_200 = (char *)0x0;
                uStack_d8 = FUN_0044e78c(uVar22,"steps",&local_200);
                local_200 = (char *)0x0;
                    /* catch() { ... } // from try @ 00434b48 with catch @ 00434bd0 */
                uStack_d0 = FUN_0044e9b4(uVar22,"seconds",&local_200);
                    /* catch() { ... } // from try @ 00434c40 with catch @ 00434be8 */
                local_200 = (char *)0x0;
                uStack_c8 = FUN_0044ebdc(uVar22,"interactions",&local_200);
                local_200 = (char *)0x0;
                local_c0 = FUN_0044ee04(uVar22,"commands",&local_200);
                local_200 = (char *)0x0;
                    /* try { // try from 00434c34 to 00534c3f has its CatchHandler @ 00434c6c */
                local_b8 = FUN_0044f02c(uVar22,"meters",&local_200);
              }
            }
          }
        }
                    /* try { // try from 00434c40 to 00534c83 has its CatchHandler @ 00434be8 */
        DAT_0095b7e0 = CONCAT44(uStack_174,
                                CONCAT13(uStack_175,
                                         CONCAT12(bStack_176,CONCAT11(bStack_177,local_178))));
        DAT_0095b7d8 = (undefined4)local_180;
        DAT_0095b7e8 = local_170;
        if ((_DAT_0095b7f0 & 1) != 0) {
                    /* catch() { ... } // from try @ 00434c34 with catch @ 00434c6c */
          free(DAT_0095b800);
        }
        puVar10 = DAT_0095b820;
        DAT_0095b7f8 = CONCAT62(uStack_15e,uStack_160);
        _DAT_0095b7f0 = CONCAT62(uStack_166,CONCAT11(uStack_167,local_168));
                    /* catch() { ... } // from try @ 00434cd0 with catch @ 00434c84 */
        DAT_0095b800 = puStack_158;
        local_168 = 0;
        uStack_167 = 0;
        _DAT_0095b810 = uStack_148;
        _DAT_0095b808 = local_150;
        DAT_0095b818 = local_140._0_1_;
        puVar25 = DAT_0095b828;
        if (DAT_0095b820 != (ulong *)0x0) {
          while (puVar9 = puVar25, puVar9 != puVar10) {
            puVar25 = puVar9 + -3;
                    /* try { // try from 00434ccc to 00534ccf has its CatchHandler @ 00434d08 */
                    /* try { // try from 00434cd0 to 00534d1f has its CatchHandler @ 00434c84 */
            if ((*puVar25 & 1) != 0) {
              free((void *)puVar9[-1]);
            }
          }
          DAT_0095b828 = puVar10;
          free(DAT_0095b820);
        }
                    /* catch() { ... } // from try @ 00434ccc with catch @ 00434d08 */
        unique0x10001115 =
             CONCAT13(bStack_116,CONCAT12(bStack_117,CONCAT11(bStack_118,uStack_11c._3_1_)));
        DAT_0095b830 = puStack_128;
        DAT_0095b838._0_7_ = (undefined7)CONCAT44(uStack_11c,local_120);
        _DAT_0095b848 =
             CONCAT44(uStack_10c,
                      CONCAT13(uStack_10d,CONCAT12(bStack_10e,CONCAT11(bStack_10f,local_110))));
                    /* catch() { ... } // from try @ 00434d78 with catch @ 00434d20 */
        DAT_0095b828 = puStack_130;
        DAT_0095b820 = local_138;
        DAT_0095b850 = uStack_108;
        puStack_130 = (ulong *)0x0;
        puStack_128 = (ulong *)0x0;
        local_138 = (ulong *)0x0;
        if (((ulong)_DAT_0095b858 & 1) != 0) {
          free(DAT_0095b868);
        }
        _DAT_0095b858 = local_100;
        puVar10 = local_138;
                    /* try { // try from 00434d6c to 00534d77 has its CatchHandler @ 00434da4 */
        _DAT_0095b870 = CONCAT71(uStack_e7,local_e8);
        local_100 = (char *)((ulong)local_100 & 0xffffffffffff0000);
        DAT_0095b860 = plStack_f8;
                    /* try { // try from 00434d78 to 00534dbb has its CatchHandler @ 00434d20 */
        DAT_0095b868 = local_f0;
        DAT_0095b878 = uStack_e0;
        DAT_0095b888 = uStack_d0;
        DAT_0095b880 = uStack_d8;
        DAT_0095b898 = local_c0;
        DAT_0095b890 = uStack_c8;
        DAT_0095b8a0 = local_b8;
        puVar25 = puStack_130;
        if (local_138 != (ulong *)0x0) {
                    /* catch() { ... } // from try @ 00434d6c with catch @ 00434da4 */
          while (puVar9 = puVar25, puVar9 != puVar10) {
            puVar25 = puVar9 + -3;
            if ((*puVar25 & 1) != 0) {
              free((void *)puVar9[-1]);
            }
          }
          puStack_130 = puVar10;
          free(local_138);
        }
        if ((local_168 & 1) != 0) {
          free(puStack_158);
        }
      }
      FUN_00366678(&local_1c0,local_1c8[0]);
    }
                    /* try { // try from 00434e04 to 00534e07 has its CatchHandler @ 00434e40 */
    if ((local_1b8 & 1) != 0) {
                    /* try { // try from 00434e08 to 00534e57 has its CatchHandler @ 00434dbc */
      free(local_1a8);
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* catch() { ... } // from try @ 00434e04 with catch @ 00434e40 */
    return;
  }
LAB_00435190:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00335194 | FUN_00435194 */

void FUN_00435194(uint param_1,ulong *param_2,ulong param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  long local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  long local_a0;
  uint local_98;
  ulong local_90;
  ulong uStack_88;
  long *local_80;
  long local_68;
  
                    /* try { // try from 004351b8 to 005351c3 has its CatchHandler @ 004351f0 */
  lVar4 = tpidr_el0;
                    /* try { // try from 004351c4 to 00535207 has its CatchHandler @ 0043516c */
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_00444054();
  if (DAT_0095b84a != '\0') {
    local_a0 = FUN_00823060();
                    /* catch() { ... } // from try @ 004351b8 with catch @ 004351f0 */
    local_a0 = local_a0 / 1000000;
                    /* catch() { ... } // from try @ 00435260 with catch @ 00435208 */
    local_98 = param_1;
    if ((*param_2 & 1) == 0) {
      uStack_88 = param_2[1];
      local_90 = *param_2;
      local_80 = (long *)param_2[2];
    }
    else {
      FUN_002f188c(&local_90,param_2[2],param_2[1]);
    }
                    /* try { // try from 00435254 to 0053525f has its CatchHandler @ 0043528c */
                    /* try { // try from 00435260 to 005352a3 has its CatchHandler @ 00435208 */
    uVar9 = DAT_0095ad68 + DAT_0095ad60;
    uVar3 = 0;
    if (DAT_0095ad50 != DAT_0095ad48) {
      uVar3 = ((long)DAT_0095ad50 - (long)DAT_0095ad48 >> 3) * 0x66 - 1;
    }
    if (uVar3 == uVar9) {
      FUN_0044fcf8(&DAT_0095ad40);
      uVar9 = DAT_0095ad68 + DAT_0095ad60;
    }
                    /* catch() { ... } // from try @ 00435254 with catch @ 0043528c */
                    /* catch() { ... } // from try @ 004352f0 with catch @ 004352a4 */
    plVar8 = (long *)(DAT_0095ad48[uVar9 / 0x66] + (uVar9 % 0x66) * 0x28);
    *(uint *)(plVar8 + 1) = local_98;
    *plVar8 = local_a0;
    plVar8[4] = (long)local_80;
    plVar8[3] = uStack_88;
    plVar8[2] = local_90;
    DAT_0095ad68 = DAT_0095ad68 + 1;
    puVar1 = DAT_0095ad48;
                    /* try { // try from 004352f0 to 00535413 has its CatchHandler @ 004352a4 */
    while (4 < DAT_0095ad68) {
      if ((*(byte *)(puVar1[DAT_0095ad60 / 0x66] + (DAT_0095ad60 % 0x66) * 0x28 + 0x10) & 1) != 0) {
        free(*(void **)(puVar1[DAT_0095ad60 / 0x66] + (DAT_0095ad60 % 0x66) * 0x28 + 0x20));
        puVar1 = DAT_0095ad48;
      }
      DAT_0095ad60 = DAT_0095ad60 + 1;
      DAT_0095ad68 = DAT_0095ad68 - 1;
      if (0xcb < DAT_0095ad60) {
        free((void *)*puVar1);
        puVar1 = DAT_0095ad48 + 1;
        DAT_0095ad60 = DAT_0095ad60 - 0x66;
        DAT_0095ad48 = puVar1;
      }
    }
  }
  if (((param_3 & 1) == 0) || (DAT_0095b848 == '\0')) goto LAB_004354f0;
  uVar7 = param_1;
  if (2 < param_1) {
    uVar7 = 3;
  }
  uVar2 = 0;
  if (-1 < (int)param_1) {
    uVar2 = uVar7;
  }
  lVar10 = *(long *)(&DAT_00876df8 + (ulong)uVar2 * 8);
  if ((*param_2 & 1) == 0) {
    uStack_b8 = param_2[1];
    local_c0 = *param_2;
    local_b0 = (void *)param_2[2];
    if ((local_c0 & 1) == 0) goto LAB_00435410;
LAB_004353ec:
    FUN_002f188c(&local_e0,local_b0,uStack_b8);
  }
  else {
                    /* catch() { ... } // from try @ 004352ec with catch @ 004353fc */
    FUN_002f188c(&local_c0,param_2[2],param_2[1]);
    if ((local_c0 & 1) != 0) goto LAB_004353ec;
LAB_00435410:
                    /* catch() { ... } // from try @ 0043546c with catch @ 00435414 */
    uStack_d8 = uStack_b8;
    local_e0 = local_c0;
    local_d0 = local_b0;
  }
  local_80 = (long *)0x0;
  local_c8 = lVar10;
  local_80 = (long *)FUN_0086ab34(0x28);
  uVar6 = uStack_d8;
  uVar5 = local_e0;
  *local_80 = (long)&PTR_FUN_00876e28;
  local_e0 = 0;
  uStack_d8 = 0;
  local_80[3] = (long)local_d0;
  local_80[4] = lVar10;
  uVar3 = DAT_0095a690;
  uVar9 = DAT_0095a688;
  local_80[2] = uVar6;
  local_80[1] = uVar5;
  local_d0 = (void *)0x0;
                    /* try { // try from 00435460 to 0053546b has its CatchHandler @ 00435498 */
  if (uVar9 < uVar3) {
                    /* try { // try from 0043546c to 005354af has its CatchHandler @ 00435414 */
    *(long **)(uVar9 + 0x20) = local_80;
    DAT_0095a688 = uVar9 + 0x30;
    local_80 = (long *)0x0;
  }
  else {
    DAT_0095a688 = FUN_0040c338(&DAT_0095a680,&local_a0);
                    /* catch() { ... } // from try @ 00435460 with catch @ 00435498 */
    if (local_80 == &local_a0) {
      lVar10 = 4;
      plVar8 = &local_a0;
    }
    else {
      if (local_80 == (long *)0x0) goto LAB_004354d0;
      lVar10 = 5;
      plVar8 = local_80;
    }
    (**(code **)(*plVar8 + lVar10 * 8))();
  }
LAB_004354d0:
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
LAB_004354f0:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x003355dc | FUN_004355dc */
/* Ghidra could not produce C. Instructions recovered for this function:
  003355dc  paciasp
  003355e0  str d8,[sp, #-0x70]!
  003355e4  stp x29,x30,[sp, #0x10]
  003355e8  stp x28,x27,[sp, #0x20]
  003355ec  stp x26,x25,[sp, #0x30]
  003355f0  stp x24,x23,[sp, #0x40]
  003355f4  stp x22,x21,[sp, #0x50]
  003355f8  stp x20,x19,[sp, #0x60]
  003355fc  add x29,sp,#0x10
  00335600  sub sp,sp,#0x2f0
  00335604  mrs x23,tpidr_el0
  00335608  ldr x8,[x23, #0x28]
  0033560c  stur x8,[x29, #-0x28]
  00335610  stp xzr,xzr,[sp, #0x90]
  00335614  str xzr,[sp, #0xa0]
  00335618  adrp x0,0x95a000
  0033561c  add x0,x0,#0xad0
  00335620  bl 0x00828ec4
  00335624  bl 0x00433630
  00335628  bl 0x00823060
  0033562c  mov x8,#0x34db
  00335630  movk x8,#0xd7b6, LSL #16
  00335634  movk x8,#0xde82, LSL #32
  00335638  movk x8,#0x431b, LSL #48
  0033563c  smulh x9,x0,x8
  00335640  adrp x8,0x959000
  00335644  add x8,x8,#0x8d0
  00335648  ldrb w11,[x8]
  0033564c  cmp w11,#0x1
  00335650  asr x10,x9,#0x12
  00335654  add x25,x10,x9, LSR #0x3f
  00335658  b.ne 0x0043566c
  0033565c  ldr x8,[x8, #0x88]
  00335660  cmp x25,x8
  00335664  b.cc 0x0043566c
  00335668  bl 0x00438ef4
  0033566c  adrp x19,0x959000
  00335670  adrp x24,0x957000
  00335674  ldrb w8,[x19, #0x8d1]
  00335678  tbnz w8,#0x0,0x0043581c
  0033567c  adrp x8,0x95b000
  00335680  ldrb w8,[x8, #0x870]
  00335684  cbz w8,0x0043581c
  00335688  adrp x8,0x95b000
  0033568c  add x8,x8,#0x858
  00335690  ldrb w9,[x8]
  00335694  ldr x8,[x8, #0x8]
  00335698  lsr x10,x9,#0x1
  0033569c  tst w9,#0x1
  003356a0  csel x9,x10,x8,eq
  003356a4  ldrb w8,[x24, #0x888]
  003356a8  cbz x9,0x00435820
  003356ac  cbnz w8,0x00435820
  003356b0  bl 0x00471544
  003356b4  tbz w0,#0x0,0x0043581c
  003356b8  bl 0x00471568
  003356bc  cbz x0,0x0043581c
  003356c0  bl 0x003092bc
  003356c4  tbz w0,#0x0,0x0043581c
  003356c8  movi v0.2D,#0x0
  003356cc  mov w8,#0x1
  003356d0  str xzr,[sp, #0x208]
  003356d4  strb w8,[x19, #0x8d1]
  003356d8  strb w8,[sp, #0x200]
  003356dc  strh w8,[sp, #0x210]
  003356e0  strb w8,[sp, #0x212]
  003356e4  mov w8,#0xf
  003356e8  stp q0,q0,[sp, #0x1e0]
  003356ec  str q0,[sp, #0x1d0]
  003356f0  str wzr,[sp, #0x204]
  003356f4  str w8,[sp, #0x214]
  003356f8  str xzr,[sp, #0x228]
  003356fc  str xzr,[sp, #0x218]
  00335700  str xzr,[sp, #0x220]
  00335704  adrp x0,0x95b000
  00335708  add x0,x0,#0x858
  0033570c  add x1,sp,#0x1d0
  00335710  bl 0x0043a99c
  00335714  tbz w0,#0x0,0x004357bc
  00335718  add x0,sp,#0x30
  0033571c  add x1,sp,#0x1d0
  00335720  bl 0x0043bfec
  00335724  adrp x2,0x95b000
  00335728  add x2,x2,#0x858
  0033572c  add x0,sp,#0x170
  00335730  add x1,sp,#0x30
  00335734  bl 0x0043ae6c
  00335738  add x0,sp,#0x30
  0033573c  bl 0x0043c0fc
  00335740  ldrb w8,[sp, #0x170]
  00335744  ldr x9,[sp, #0x178]
  00335748  lsr x10,x8,#0x1
  0033574c  ands w8,w8,#0x1
  00335750  csel x9,x10,x9,eq
  00335754  cbz x9,0x004357b0
  00335758  bl 0x0043c1ec
  0033575c  mov x1,x0
  00335760  sub x0,x29,#0x90
  00335764  bl 0x002c318c
  00335768  sub x8,x29,#0x60
  0033576c  sub x0,x29,#0x90
  00335770  add x1,sp,#0x170
  00335774  bl 0x0043c194
  00335778  sub x1,x29,#0x60
  0033577c  mov w0,#0x2
  00335780  mov w2,#0x1
  00335784  bl 0x00435194
  00335788  ldurb w8,[x29, #-0x60]
  0033578c  tbz w8,#0x0,0x00435798
  00335790  ldur x0,[x29, #-0x50]
  00335794  bl 0x0086ac1c
  00335798  ldurb w8,[x29, #-0x90]
  0033579c  tbz w8,#0x0,0x004357a8
  003357a0  ldur x0,[x29, #-0x80]
  003357a4  bl 0x0086ac1c
  003357a8  ldrb w8,[sp, #0x170]
  003357ac  and w8,w8,#0x1
  003357b0  cbz w8,0x004357bc
  003357b4  ldr x0,[sp, #0x180]
  003357b8  bl 0x0086ac1c
  003357bc  ldr x20,[sp, #0x218]
  003357c0  cbz x20,0x004357fc
  003357c4  ldr x19,[sp, #0x220]
  003357c8  mov x0,x20
  003357cc  cmp x19,x20
  003357d0  b.eq 0x004357f4
  003357d4  add x21,sp,#0x1d0
  003357d8  sub x19,x19,#0xe0
  003357dc  add x0,x21,#0x58
  003357e0  mov x1,x19
  003357e4  bl 0x0045472c
  003357e8  cmp x19,x20
  003357ec  b.ne 0x004357d8
  003357f0  ldr x0,[sp, #0x218]
  003357f4  str x20,[sp, #0x220]
  003357f8  bl 0x0086ac1c
  003357fc  ldrb w8,[sp, #0x1e8]
  00335800  tbz w8,#0x0,0x0043580c
  00335804  ldr x0,[sp, #0x1f8]
  00335808  bl 0x0086ac1c
  0033580c  ldrb w8,[sp, #0x1d0]
  00335810  tbz w8,#0x0,0x0043581c
  00335814  ldr x0,[sp, #0x1e0]
  00335818  bl 0x0086ac1c
  0033581c  ldrb w8,[x24, #0x888]
  00335820  cbz w8,0x00435960
  00335824  bl 0x003092bc
  00335828  tbz w0,#0x0,0x00435880
  0033582c  bl 0x0032f08c
  00335830  tbz w0,#0x0,0x00435960
  00335834  adrp x8,0x959000
  00335838  add x8,x8,#0xb18
  0033583c  ldarb w8,[x8]
  00335840  tbz w8,#0x0,0x00437c4c
  00335844  adrp x8,0x959000
  00335848  ldr x20,[x8, #0xb10]
  0033584c  mov x0,x20
  00335850  bl 0x008714a0
  00335854  cmn x0,#0x10
  00335858  b.cs 0x00437cc8
  0033585c  mov x19,x0
  00335860  cmp x0,#0x17
  00335864  b.cs 0x00435910
  00335868  lsl w8,w19,#0x1
  0033586c  add x9,sp,#0x1d0
  00335870  orr x21,x9,#0x1
  00335874  strb w8,[sp, #0x1d0]
  00335878  cbnz x19,0x00435930
  0033587c  b 0x00435940
  00335880  adrp x8,0x959000
  00335884  add x8,x8,#0xb00
  00335888  ldarb w8,[x8]
  0033588c  tbz w8,#0x0,0x00437b88
  00335890  adrp x8,0x959000
  00335894  ldr x20,[x8, #0xaf8]
  00335898  mov x0,x20
  0033589c  bl 0x008714a0
  003358a0  cmn x0,#0x10
  003358a4  b.cs 0x00437c34
  003358a8  mov x19,x0
  003358ac  cmp x0,#0x17
  003358b0  b.cs 0x004358cc
  003358b4  lsl w8,w19,#0x1
  003358b8  add x9,sp,#0x1d0
  003358bc  orr x21,x9,#0x1
  003358c0  strb w8,[sp, #0x1d0]
  003358c4  cbnz x19,0x004358ec
  003358c8  b 0x004358fc
  003358cc  orr x8,x19,#0xf
  003358d0  add x22,x8,#0x1
  003358d4  mov x0,x22
  003358d8  bl 0x0086ab34
  003358dc  orr x8,x22,#0x1
  003358e0  mov x21,x0
  003358e4  stp x19,x0,[sp, #0x1d8]
  003358e8  str x8,[sp, #0x1d0]
  003358ec  mov x0,x21
  003358f0  mov x1,x20
  003358f4  mov x2,x19
  003358f8  bl 0x008714b0
  003358fc  strb wzr,[x21, x19]
  00335900  add x0,sp,#0x1d0
  00335904  mov w1,#0x3
  00335908  bl 0x0043c310
  0033590c  b 0x00435950
  00335910  orr x8,x19,#0xf
  00335914  add x22,x8,#0x1
  00335918  mov x0,x22
  0033591c  bl 0x0086ab34
  00335920  orr x8,x22,#0x1
  00335924  mov x21,x0
  00335928  stp x19,x0,[sp, #0x1d8]
  0033592c  str x8,[sp, #0x1d0]
  00335930  mov x0,x21
  00335934  mov x1,x20
  00335938  mov x2,x19
  0033593c  bl 0x008714b0
  00335940  strb wzr,[x21, x19]
  00335944  add x0,sp,#0x1d0
  00335948  mov w1,#0x3
  0033594c  bl 0x0043c310
  00335950  ldrb w8,[sp, #0x1d0]
  00335954  tbz w8,#0x0,0x00435960
  00335958  ldr x0,[sp, #0x1e0]
  0033595c  bl 0x0086ac1c
  00335960  ldrb w8,[x24, #0x888]
  00335964  cbz w8,0x00437830
  00335968  stp x23,x25,[sp, #0x8]
  0033596c  str xzr,[sp, #0x20]
  00335970  str wzr,[sp, #0x28]
  00335974  add x0,sp,#0x20
  00335978  bl 0x004715a0
  0033597c  adrp x8,0x95b000
  00335980  add x8,x8,#0x7e0
  00335984  mov w19,w0
  00335988  ldr x9,[x8]
  0033598c  ldr w10,[x8, #0x8]
  00335990  ldrb w8,[x8, #0x10]
  00335994  add x25,sp,#0x1d0
  00335998  str x9,[sp, #0x1d0]
  0033599c  str w10,[sp, #0x1d8]
  003359a0  tbnz w8,#0x0,0x004359c0
  003359a4  adrp x8,0x95b000
  003359a8  add x8,x8,#0x7f0
  003359ac  ldr q0,[x8]
  003359b0  ldr x8,[x8, #0x10]
  003359b4  stur q0,[x25, #0x10]
  003359b8  stur x8,[x25, #0x20]
  003359bc  b 0x004359d4
  003359c0  adrp x8,0x95b000
  003359c4  add x8,x8,#0x7f8
  003359c8  ldp x2,x1,[x8]
  003359cc  add x0,x25,#0x10
  003359d0  bl 0x002f188c
  003359d4  adrp x8,0x95b000
  003359d8  add x8,x8,#0x808
  003359dc  orr x10,xzr,#-0x5555555555555556
  003359e0  ldp x1,x2,[x8, #0x18]
  003359e4  ldr q0,[x8]
  003359e8  ldrb w8,[x8, #0x10]
  003359ec  add x22,sp,#0x118
  003359f0  movk x10,#0xaaab
  003359f4  stur q0,[x22, #0xe0]
  003359f8  sub x9,x2,x1
  003359fc  strb w8,[sp, #0x208]
  00335a00  add x8,sp,#0x1d0
  00335a04  asr x9,x9,#0x3
  00335a08  str xzr,[sp, #0x220]
  00335a0c  str xzr,[sp, #0x210]
  00335a10  mul x3,x9,x10
  00335a14  str xzr,[sp, #0x218]
  00335a18  add x0,x8,#0x40
  00335a1c  bl 0x002e6244
  00335a20  adrp x8,0x95b000
  00335a24  add x8,x8,#0x838
  00335a28  ldrb w11,[sp, #0x1d0]
  00335a2c  ldr x9,[x8]
  00335a30  ldur w10,[x8, #0x7]
  00335a34  add x8,sp,#0x1d0
  00335a38  str x9,[sp, #0x228]
  00335a3c  stur w10,[x8, #0x5f]
  00335a40  cbnz w11,0x00435a50
  00335a44  strh wzr,[sp, #0x230]
  00335a48  strb wzr,[sp, #0x1fc]
  00335a4c  sturh wzr,[x8, #0x1]
  00335a50  bl 0x00823060
  00335a54  mov x8,#0x34db
  00335a58  adrp x23,0x95b000
  00335a5c  movk x8,#0xd7b6, LSL #16
  00335a60  ldr w27,[x23, #0x7d8]
  00335a64  movk x8,#0xde82, LSL #32
  00335a68  movk x8,#0x431b, LSL #48
  00335a6c  smulh x8,x0,x8
  00335a70  asr x9,x8,#0x12
  00335a74  add x28,x9,x8, LSR #0x3f
  00335a78  tbz w19,#0x0,0x00435b88
  00335a7c  adrp x26,0x957000
  00335a80  ldrb w9,[x26, #0xbd8]
  00335a84  cbz w9,0x00435b0c
  00335a88  ldrb w8,[sp, #0x230]
  00335a8c  cbz w8,0x00435b0c
  00335a90  adrp x8,0x957000
  00335a94  ldr x8,[x8, #0xbe0]
  00335a98  sub x8,x28,x8
  00335a9c  cmp x8,#0x259
  00335aa0  b.cc 0x00435b08
  00335aa4  adrp x8,0x957000
  00335aa8  add x8,x8,#0x908
  00335aac  ldr s0,[sp, #0x24]
  00335ab0  ldr s1,[x8, #0x2c8]
  00335ab4  ldr s2,[x8, #0x2c4]
  00335ab8  ldr s3,[x8, #0x2cc]
  00335abc  ldrb w8,[x8]
  00335ac0  fsub s0,s0,s1
  00335ac4  ldr s1,[sp, #0x20]
  00335ac8  fsub s1,s1,s2
  00335acc  ldr s2,[sp, #0x28]
  00335ad0  fmul s0,s0,s0
  00335ad4  fsub s2,s2,s3
  00335ad8  fmadd s0,s1,s1,s0
  00335adc  fmov s1,0x41700000
  00335ae0  fmadd s0,s2,s2,s0
  00335ae4  fsqrt s0,s0
  00335ae8  fcmp s0,s1
  00335aec  ccmp w8,#0x0,#0x4,gt
  00335af0  b.ne 0x00435c88
  00335af4  mov w9,#0x1
  00335af8  adrp x8,0x957000
  00335afc  add x8,x8,#0xbcc
  00335b00  cbnz w9,0x00435b18
  00335b04  b 0x00435b70
  00335b08  mov w9,#0x1
  00335b0c  adrp x8,0x957000
  00335b10  add x8,x8,#0xbcc
  00335b14  cbz w9,0x00435b70
  00335b18  adrp x9,0x957000
  00335b1c  ldr w9,[x9, #0x948]
  00335b20  cbnz w9,0x00435b70
  00335b24  ldp s2,s1,[x8]
  00335b28  ldr s0,[sp, #0x24]
  00335b2c  fsub s0,s0,s1
  00335b30  ldr s1,[sp, #0x20]
  00335b34  fsub s1,s1,s2
  00335b38  movi d2,#0x0
  00335b3c  fmul s0,s0,s0
  00335b40  fmadd s0,s1,s1,s0
  00335b44  fsqrt s1,s0
  00335b48  fcmp s0,#0.0
  00335b4c  fcsel s0,s1,s2,gt
  00335b50  fmov s1,0x41700000
  00335b54  fcmp s0,s1
  00335b58  b.pl 0x00435b70
  00335b5c  fcvt d0,s0
  00335b60  adrp x9,0x957000
  00335b64  ldr d1,[x9, #0x9c8]
  00335b68  fadd d0,d1,d0
  00335b6c  str d0,[x9, #0x9c8]
  00335b70  ldr x9,[sp, #0x20]
  00335b74  ldr w10,[sp, #0x28]
  00335b78  str x9,[x8]
  00335b7c  mov w9,#0x1
  00335b80  str w10,[x8, #0x8]
  00335b84  strb w9,[x8, #0xc]
  00335b88  ldrb w8,[x24, #0x888]
  00335b8c  cbz w8,0x004363e4
  00335b90  adrp x8,0x957000
  00335b94  ldr x9,[x8, #0xba0]
  00335b98  sub x9,x28,x9
  00335b9c  cmp x9,#0xc8
  00335ba0  b.cc 0x004363e4
  00335ba4  str x28,[x8, #0xba0]
  00335ba8  bl 0x00471644
  00335bac  fmov s8,s0
  00335bb0  bl 0x00471568
  00335bb4  fcmp s8,#0.0
  00335bb8  adrp x20,0x957000
  00335bbc  ldrb w8,[x20, #0xbc8]
  00335bc0  ccmp x0,#0x0,#0x4,ls
  00335bc4  cset w26,ne
  00335bc8  b.eq 0x00435dbc
  00335bcc  ldrb w9,[sp, #0x1d1]
  00335bd0  cbz w9,0x00435dbc
  00335bd4  cbnz w8,0x00435dbc
  00335bd8  ldr w8,[x23, #0x7d8]
  00335bdc  cmp w8,#0x2
  00335be0  b.ne 0x00435c3c
  00335be4  adrp x8,0x957000
  00335be8  ldrb w8,[x8, #0x8c0]
  00335bec  cbz w8,0x00435c3c
  00335bf0  adrp x8,0x959000
  00335bf4  add x8,x8,#0xb48
  00335bf8  ldarb w8,[x8]
  00335bfc  tbz w8,#0x0,0x00437ce0
  00335c00  adrp x8,0x959000
  00335c04  ldr x21,[x8, #0xb40]
  00335c08  mov x0,x21
  00335c0c  bl 0x008714a0
  00335c10  cmn x0,#0x10
  00335c14  b.cs 0x00437da0
  00335c18  mov x20,x0
  00335c1c  cmp x0,#0x17
  00335c20  b.cs 0x00435d38
  00335c24  lsl w8,w20,#0x1
  00335c28  add x9,sp,#0x170
  00335c2c  orr x22,x9,#0x1
  00335c30  strb w8,[sp, #0x170]
  00335c34  cbnz x20,0x00435d74
  00335c38  b 0x00435d84
  00335c3c  adrp x8,0x959000
  00335c40  add x8,x8,#0xb60
  00335c44  ldarb w8,[x8]
  00335c48  tbz w8,#0x0,0x00437dbc
  00335c4c  adrp x8,0x959000
  00335c50  ldr x21,[x8, #0xb58]
  00335c54  mov x0,x21
  00335c58  bl 0x008714a0
  00335c5c  cmn x0,#0x10
  00335c60  b.cs 0x00437df8
  00335c64  mov x20,x0
  00335c68  cmp x0,#0x17
  00335c6c  b.cs 0x00435cd4
  00335c70  lsl w8,w20,#0x1
  00335c74  add x9,sp,#0x170
  00335c78  orr x22,x9,#0x1
  00335c7c  strb w8,[sp, #0x170]
  00335c80  cbnz x20,0x00435d10
  00335c84  b 0x00435d20
  00335c88  adrp x8,0x959000
  00335c8c  add x8,x8,#0xb30
  00335c90  ldarb w8,[x8]
  00335c94  tbz w8,#0x0,0x004380ec
  00335c98  adrp x8,0x959000
  00335c9c  ldr x21,[x8, #0xb28]
  00335ca0  mov x0,x21
  00335ca4  bl 0x008714a0
  00335ca8  cmn x0,#0x10
  00335cac  b.cs 0x0043817c
  00335cb0  mov x20,x0
  00335cb4  cmp x0,#0x17
  00335cb8  b.cs 0x004360ac
  00335cbc  lsl w8,w20,#0x1
  00335cc0  add x9,sp,#0x170
  00335cc4  orr x22,x9,#0x1
  00335cc8  strb w8,[sp, #0x170]
  00335ccc  cbnz x20,0x004360e8
  00335cd0  b 0x004360f8
  00335cd4  orr x8,x20,#0xf
  00335cd8  mov w25,w19
  00335cdc  mov w19,w27
  00335ce0  mov x27,x23
  00335ce4  add x23,x8,#0x1
  00335ce8  mov x0,x23
  00335cec  bl 0x0086ab34
  00335cf0  orr x8,x23,#0x1
  00335cf4  mov x22,x0
  00335cf8  stp x20,x0,[sp, #0x178]
  00335cfc  str x8,[sp, #0x170]
  00335d00  mov x23,x27
  00335d04  mov w27,w19
  00335d08  mov w19,w25
  00335d0c  add x25,sp,#0x1d0
  00335d10  mov x0,x22
  00335d14  mov x1,x21
  00335d18  mov x2,x20
  00335d1c  bl 0x008714b0
  00335d20  strb wzr,[x22, x20]
  00335d24  add x2,sp,#0x170
  00335d28  mov w0,#0x2
  00335d2c  mov w1,#0x40
  00335d30  bl 0x00441570
  00335d34  b 0x00435d98
  00335d38  orr x8,x20,#0xf
  00335d3c  mov w25,w19
  00335d40  mov w19,w27
  00335d44  mov x27,x23
  00335d48  add x23,x8,#0x1
  00335d4c  mov x0,x23
  00335d50  bl 0x0086ab34
  00335d54  orr x8,x23,#0x1
  00335d58  mov x22,x0
  00335d5c  stp x20,x0,[sp, #0x178]
  00335d60  str x8,[sp, #0x170]
  00335d64  mov x23,x27
  00335d68  mov w27,w19
  00335d6c  mov w19,w25
  00335d70  add x25,sp,#0x1d0
  00335d74  mov x0,x22
  00335d78  mov x1,x21
  00335d7c  mov x2,x20
  00335d80  bl 0x008714b0
  00335d84  strb wzr,[x22, x20]
  00335d88  add x1,sp,#0x170
  00335d8c  mov w0,#0x40
  00335d90  mov w2,#0x3
  00335d94  bl 0x0043fe48
  00335d98  ldrb w8,[sp, #0x170]
  00335d9c  add x22,sp,#0x118
  00335da0  adrp x20,0x957000
  00335da4  tbz w8,#0x0,0x00435db0
  00335da8  ldr x0,[sp, #0x180]
  00335dac  bl 0x0086ac1c
  00335db0  ldrb w8,[x24, #0x888]
  00335db4  cbz w8,0x004363e4
  00335db8  ldrb w8,[x20, #0xbc8]
  00335dbc  adrp x24,0x957000
  00335dc0  tbnz w26,#0x0,0x00435e44
  00335dc4  cbz w8,0x00435e44
  00335dc8  ldrb w8,[x24, #0x948]
  00335dcc  tbz w8,#0x6,0x00435e44
  00335dd0  adrp x8,0x959000
  00335dd4  add x8,x8,#0xb78
  00335dd8  ldarb w8,[x8]
  00335ddc  tbz w8,#0x0,0x00437e14
  00335de0  adrp x8,0x959000
  00335de4  ldr x1,[x8, #0xb70]
  00335de8  mov w0,#0x40
  00335dec  bl 0x00443b44
  00335df0  adrp x8,0x957000
  00335df4  add x8,x8,#0x8d8
  00335df8  mov x0,xzr
  00335dfc  ldp x9,x10,[x8]
  00335e00  subs x8,x10,x9
  00335e04  b.eq 0x00435e3c
  00335e08  mov x10,#0x6db7
  00335e0c  asr x8,x8,#0x5
  00335e10  add x9,x9,#0x18
  00335e14  movk x10,#0xb6db, LSL #16
  00335e18  movk x10,#0xdb6d, LSL #32
  00335e1c  movk x10,#0x6db6, LSL #48
  00335e20  mul x8,x8,x10
  00335e24  ldrb w10,[x9], #0xe0
  00335e28  cbnz w10,0x00435e3c
  00335e2c  add x0,x0,#0x1
  00335e30  cmp x8,x0
  00335e34  b.ne 0x00435e24
  00335e38  mov x0,x8
  00335e3c  mov w1,#0x1
  00335e40  bl 0x004515f0
  00335e44  strb w26,[x20, #0xbc8]
  00335e48  tbnz w26,#0x0,0x00435f84
  00335e4c  ldrb w8,[sp, #0x1d2]
  00335e50  cbz w8,0x00435f84
  00335e54  bl 0x00471568
  00335e58  cbz x0,0x00435f84
  00335e5c  ldr w8,[sp, #0x1d4]
  00335e60  scvtf s0,w8
  00335e64  fcmp s8,s0
  00335e68  b.pl 0x00435f4c
  00335e6c  ldrb w8,[sp, #0x1e0]
  00335e70  ldr x9,[sp, #0x1e8]
  00335e74  lsr x10,x8,#0x1
  00335e78  tst w8,#0x1
  00335e7c  csel x8,x10,x9,eq
  00335e80  cbz x8,0x00435f00
  00335e84  ldrsw x9,[sp, #0x1f8]
  00335e88  adrp x8,0x957000
  00335e8c  mov w10,#0x3e8
  00335e90  ldr x11,[x8, #0xbc0]
  00335e94  smull x9,w9,w10
  00335e98  sub x10,x28,x11
  00335e9c  cmp x10,x9
  00335ea0  b.ls 0x00435f00
  00335ea4  str x28,[x8, #0xbc0]
  00335ea8  add x0,x25,#0x10
  00335eac  bl 0x00455154
  00335eb0  bl 0x00455260
  00335eb4  mov x1,x0
  00335eb8  sub x0,x29,#0x60
  00335ebc  bl 0x002c318c
  00335ec0  add x8,sp,#0x170
  00335ec4  sub x0,x29,#0x60
  00335ec8  add x1,x25,#0x10
  00335ecc  bl 0x0043c194
  00335ed0  add x1,sp,#0x170
  00335ed4  mov w0,#0x2
  00335ed8  mov w2,wzr
  00335edc  bl 0x00435194
  00335ee0  ldrb w8,[sp, #0x170]
  00335ee4  tbz w8,#0x0,0x00435ef0
  00335ee8  ldr x0,[sp, #0x180]
  00335eec  bl 0x0086ac1c
  00335ef0  ldurb w8,[x29, #-0x60]
  00335ef4  tbz w8,#0x0,0x00435f00
  00335ef8  ldur x0,[x29, #-0x50]
  00335efc  bl 0x0086ac1c
  00335f00  adrp x8,0x957000
  00335f04  ldrb w9,[x8, #0xbc9]
  00335f08  cbnz w9,0x00435f84
  00335f0c  ldr w20,[sp, #0x1d8]
  00335f10  mov w9,#0x1
  00335f14  strb w9,[x8, #0xbc9]
  00335f18  bl 0x004552fc
  00335f1c  mov x1,x0
  00335f20  add x0,sp,#0x170
  00335f24  bl 0x002c318c
  00335f28  add x2,sp,#0x170
  00335f2c  mov w0,w20
  00335f30  mov w1,#0x4
  00335f34  bl 0x00441570
  00335f38  ldrb w8,[sp, #0x170]
  00335f3c  tbz w8,#0x0,0x00435f84
  00335f40  ldr x0,[sp, #0x180]
  00335f44  bl 0x0086ac1c
  00335f48  b 0x00435f84
  00335f4c  add w8,w8,#0xa
  00335f50  scvtf s0,w8
  00335f54  fcmp s8,s0
  00335f58  b.lt 0x00435f84
  00335f5c  adrp x8,0x957000
  00335f60  add x8,x8,#0x948
  00335f64  ldrb w9,[x8]
  00335f68  strb wzr,[x8, #0x281]
  00335f6c  tbz w9,#0x2,0x00435f84
  00335f70  cbz w27,0x00435f84
  00335f74  bl 0x00455398
  00335f78  mov x1,x0
  00335f7c  mov w0,#0x4
  00335f80  bl 0x00443b44
  00335f84  ldrb w8,[sp, #0x1fc]
  00335f88  cmp w8,#0x0
  00335f8c  cset w8,eq
  00335f90  orn w8,w8,w19
  00335f94  tbnz w8,#0x0,0x004361a4
  00335f98  ldr s0,[sp, #0x200]
  00335f9c  stur wzr,[x29, #-0x90]
  00335fa0  add x0,sp,#0x20
  00335fa4  sub x1,x29,#0x90
  00335fa8  bl 0x00472b40
  00335fac  adrp x9,0x957000
  00335fb0  add x9,x9,#0xba8
  00335fb4  cmp w0,#0x1
  00335fb8  b.lt 0x0043605c
  00335fbc  ldr x8,[x9]
  00335fc0  str xzr,[x9, #0x8]
  00335fc4  cbnz x8,0x00435fd4
  00335fc8  adrp x8,0x957000
  00335fcc  str x28,[x8, #0xba8]
  00335fd0  mov x8,x28
  00335fd4  sub x8,x28,x8
  00335fd8  cmp x8,#0x5dd
  00335fdc  b.cc 0x004361a4
  00335fe0  adrp x8,0x957000
  00335fe4  ldrb w9,[x8, #0xbca]
  00335fe8  cbnz w9,0x004361a4
  00335fec  mov w9,#0x1
  00335ff0  strb w9,[x8, #0xbca]
  00335ff4  adrp x8,0x959000
  00335ff8  add x8,x8,#0xbd8
  00335ffc  ldarb w8,[x8]
  00336000  tbz w8,#0x0,0x00438198
  00336004  ldur s0,[x29, #-0x90]
  00336008  adrp x8,0x959000
  0033600c  ldr x3,[x8, #0xbd0]
  00336010  fcvt d0,s0
  00336014  add x0,sp,#0x170
  00336018  mov w1,#0x60
  0033601c  mov w2,#0x60
  00336020  bl 0x0044bebc
  00336024  ldr w20,[sp, #0x204]
  00336028  add x0,sp,#0x170
  0033602c  bl 0x008714a0
  00336030  cmn x0,#0x10
  00336034  b.cs 0x004381d0
  00336038  mov x21,x0
  0033603c  cmp x0,#0x17
  00336040  b.cs 0x00436144
  00336044  lsl w8,w21,#0x1
  00336048  sub x9,x29,#0x60
  0033604c  orr x22,x9,#0x1
  00336050  sturb w8,[x29, #-0x60]
  00336054  cbnz x21,0x0043616c
  00336058  b 0x0043617c
  0033605c  ldr x8,[x9, #0x8]
  00336060  str xzr,[x9]
  00336064  cbnz x8,0x00436074
  00336068  adrp x8,0x957000
  0033606c  str x28,[x8, #0xbb0]
  00336070  mov x8,x28
  00336074  sub x8,x28,x8
  00336078  cmp x8,#0xbb9
  0033607c  b.cc 0x004361a4
  00336080  adrp x8,0x957000
  00336084  add x8,x8,#0x948
  00336088  ldrb w9,[x8]
  0033608c  strb wzr,[x8, #0x282]
  00336090  tbz w9,#0x3,0x004361a4
  00336094  cbz w27,0x004361a4
  00336098  bl 0x00455470
  0033609c  mov x1,x0
  003360a0  mov w0,#0x8
  003360a4  bl 0x00443b44
  003360a8  b 0x004361a4
  003360ac  orr x8,x20,#0xf
  003360b0  mov w25,w19
  003360b4  mov w19,w27
  003360b8  mov x27,x23
  003360bc  add x23,x8,#0x1
  003360c0  mov x0,x23
  003360c4  bl 0x0086ab34
  003360c8  orr x8,x23,#0x1
  003360cc  mov x22,x0
  003360d0  stp x20,x0,[sp, #0x178]
  003360d4  str x8,[sp, #0x170]
  003360d8  mov x23,x27
  003360dc  mov w27,w19
  003360e0  mov w19,w25
  003360e4  add x25,sp,#0x1d0
  003360e8  mov x0,x22
  003360ec  mov x1,x21
  003360f0  mov x2,x20
  003360f4  bl 0x008714b0
  003360f8  adrp x8,0x957000
  003360fc  strb wzr,[x22, x20]
  00336100  ldr w9,[x8, #0x9c0]
  00336104  add w9,w9,#0x1
  00336108  str w9,[x8, #0x9c0]
  0033610c  add x1,sp,#0x170
  00336110  mov w0,#0x80
  00336114  mov w2,#0x3
  00336118  bl 0x0043fe48
  0033611c  ldrb w8,[sp, #0x170]
  00336120  add x22,sp,#0x118
  00336124  tbz w8,#0x0,0x00436130
  00336128  ldr x0,[sp, #0x180]
  0033612c  bl 0x0086ac1c
  00336130  ldrb w9,[x26, #0xbd8]
  00336134  adrp x8,0x957000
  00336138  add x8,x8,#0xbcc
  0033613c  cbnz w9,0x00435b18
  00336140  b 0x00435b70
  00336144  orr x8,x21,#0xf
  00336148  mov x25,x23
  0033614c  add x23,x8,#0x1
  00336150  mov x0,x23
  00336154  bl 0x0086ab34
  00336158  orr x8,x23,#0x1
  0033615c  mov x22,x0
  00336160  stp x21,x0,[x29, #-0x58]
  00336164  stur x8,[x29, #-0x60]
  00336168  mov x23,x25
  0033616c  add x1,sp,#0x170
  00336170  mov x0,x22
  00336174  mov x2,x21
  00336178  bl 0x008714f0
  0033617c  strb wzr,[x22, x21]
  00336180  sub x2,x29,#0x60
  00336184  mov w0,w20
  00336188  mov w1,#0x8
  0033618c  bl 0x00441570
  00336190  ldurb w8,[x29, #-0x60]
  00336194  add x22,sp,#0x118
  00336198  tbz w8,#0x0,0x004361a4
  0033619c  ldur x0,[x29, #-0x50]
  003361a0  bl 0x0086ac1c
  003361a4  ldrb w8,[x24, #0x948]
  003361a8  tbz w8,#0x4,0x004361f0
  003361ac  ldr w8,[x23, #0x7d8]
  003361b0  cmp w8,#0x2
  003361b4  b.ne 0x004361f0
  003361b8  adrp x8,0x957000
  003361bc  mov w9,#0xea61
  003361c0  ldr x8,[x8, #0xbb8]
  003361c4  sub x8,x28,x8
  003361c8  cmp x8,x9
  003361cc  b.cc 0x004361f0
  003361d0  adrp x8,0x959000
  003361d4  add x8,x8,#0xc08
  003361d8  ldarb w8,[x8]
  003361dc  tbz w8,#0x0,0x00437ee0
  003361e0  adrp x8,0x959000
  003361e4  ldr x1,[x8, #0xc00]
  003361e8  mov w0,#0x10
  003361ec  bl 0x00443b44
  003361f0  ldrb w8,[sp, #0x231]
  003361f4  cbz w8,0x004362e0
  003361f8  adrp x8,0x957000
  003361fc  ldrb w8,[x8, #0x908]
  00336200  cbz w8,0x004362e0
  00336204  bl 0x00471688
  00336208  ldr w8,[x24, #0x948]
  0033620c  tbz w0,#0x0,0x00436260
  00336210  tbnz w8,#0x5,0x004362e0
  00336214  adrp x8,0x959000
  00336218  add x8,x8,#0xc20
  0033621c  ldarb w8,[x8]
  00336220  tbz w8,#0x0,0x004381ec
  00336224  adrp x8,0x959000
  00336228  ldr x21,[x8, #0xc18]
  0033622c  mov x0,x21
  00336230  bl 0x008714a0
  00336234  cmn x0,#0x10
  00336238  b.cs 0x00438224
  0033623c  mov x20,x0
  00336240  cmp x0,#0x17
  00336244  b.cs 0x00436288
  00336248  lsl w8,w20,#0x1
  0033624c  add x9,sp,#0x170
  00336250  orr x22,x9,#0x1
  00336254  strb w8,[sp, #0x170]
  00336258  cbnz x20,0x004362a8
  0033625c  b 0x004362b8
  00336260  tbz w8,#0x5,0x004362e0
  00336264  adrp x8,0x959000
  00336268  add x8,x8,#0xc38
  0033626c  ldarb w8,[x8]
  00336270  tbz w8,#0x0,0x00438240
  00336274  adrp x8,0x959000
  00336278  ldr x1,[x8, #0xc30]
  0033627c  mov w0,#0x20
  00336280  bl 0x00443b44
  00336284  b 0x004362e0
  00336288  orr x8,x20,#0xf
  0033628c  add x23,x8,#0x1
  00336290  mov x0,x23
  00336294  bl 0x0086ab34
  00336298  orr x8,x23,#0x1
  0033629c  mov x22,x0
  003362a0  stp x20,x0,[sp, #0x178]
  003362a4  str x8,[sp, #0x170]
  003362a8  mov x0,x22
  003362ac  mov x1,x21
  003362b0  mov x2,x20
  003362b4  bl 0x008714b0
  003362b8  strb wzr,[x22, x20]
  003362bc  add x1,sp,#0x170
  003362c0  mov w0,#0x20
  003362c4  mov w2,#0x2
  003362c8  bl 0x0043fe48
  003362cc  ldrb w8,[sp, #0x170]
  003362d0  add x22,sp,#0x118
  003362d4  tbz w8,#0x0,0x004362e0
  003362d8  ldr x0,[sp, #0x180]
  003362dc  bl 0x0086ac1c
  003362e0  bl 0x00471544
  003362e4  ldr w8,[x24, #0x948]
  003362e8  tbz w0,#0x0,0x00436314
  003362ec  tbz w8,#0x9,0x004363bc
  003362f0  adrp x8,0x959000
  003362f4  add x8,x8,#0xc68
  003362f8  ldarb w8,[x8]
  003362fc  tbz w8,#0x0,0x00437fd8
  00336300  adrp x8,0x959000
  00336304  ldr x1,[x8, #0xc60]
  00336308  mov w0,#0x200
  0033630c  bl 0x00443b44
  00336310  b 0x004363bc
  00336314  tbnz w8,#0x9,0x004363bc
  00336318  adrp x8,0x959000
  0033631c  add x8,x8,#0xc50
  00336320  ldarb w8,[x8]
  00336324  tbz w8,#0x0,0x0043806c
  00336328  adrp x8,0x959000
  0033632c  ldr x21,[x8, #0xc48]
  00336330  mov x0,x21
  00336334  bl 0x008714a0
  00336338  cmn x0,#0x10
  0033633c  b.cs 0x004380d0
  00336340  mov x20,x0
  00336344  cmp x0,#0x17
  00336348  b.cs 0x00436364
  0033634c  lsl w8,w20,#0x1
  00336350  add x9,sp,#0x170
  00336354  orr x22,x9,#0x1
  00336358  strb w8,[sp, #0x170]
  0033635c  cbnz x20,0x00436384
  00336360  b 0x00436394
  00336364  orr x8,x20,#0xf
  00336368  add x23,x8,#0x1
  0033636c  mov x0,x23
  00336370  bl 0x0086ab34
  00336374  orr x8,x23,#0x1
  00336378  mov x22,x0
  0033637c  stp x20,x0,[sp, #0x178]
  00336380  str x8,[sp, #0x170]
  00336384  mov x0,x22
  00336388  mov x1,x21
  0033638c  mov x2,x20
  00336390  bl 0x008714b0
  00336394  strb wzr,[x22, x20]
  00336398  add x1,sp,#0x170
  0033639c  mov w0,#0x200
  003363a0  mov w2,#0x2
  003363a4  bl 0x0043fe48
  003363a8  ldrb w8,[sp, #0x170]
  003363ac  add x22,sp,#0x118
  003363b0  tbz w8,#0x0,0x004363bc
  003363b4  ldr x0,[sp, #0x180]
  003363b8  bl 0x0086ac1c
  003363bc  adrp x8,0x957000
  003363c0  mov w9,#0x1389
  003363c4  ldr x8,[x8, #0xc08]
  003363c8  sub x8,x28,x8
  003363cc  cmp x8,x9
  003363d0  b.cc 0x004363e4
  003363d4  adrp x0,0x957000
  003363d8  add x0,x0,#0xbf0
  003363dc  str x28,[x0, #0x18]
  003363e0  bl 0x00471858
  003363e4  ldr x20,[sp, #0x210]
  003363e8  cbz x20,0x00436430
  003363ec  ldr x8,[sp, #0x218]
  003363f0  mov x0,x20
  003363f4  cmp x8,x20
  003363f8  b.eq 0x00436428
  003363fc  mov x21,x8
  00336400  b 0x00436410
  00336404  cmp x21,x20
  00336408  mov x8,x21
  0033640c  b.eq 0x00436424
  00336410  ldrb w9,[x21, #-0x18]!
  00336414  tbz w9,#0x0,0x00436404
  00336418  ldur x0,[x8, #-0x8]
  0033641c  bl 0x0086ac1c
  00336420  b 0x00436404
  00336424  ldr x0,[sp, #0x210]
  00336428  str x20,[sp, #0x218]
  0033642c  bl 0x0086ac1c
  00336430  ldrb w8,[sp, #0x1e0]
  00336434  tbz w8,#0x0,0x00436440
  00336438  ldr x0,[sp, #0x1f0]
  0033643c  bl 0x0086ac1c
  00336440  bl 0x00823060
  00336444  adrp x8,0x957000
  00336448  add x8,x8,#0xc10
  0033644c  ldr x9,[x8, #0x30]
  00336450  cbz x9,0x00436674
  00336454  mov x9,#0x34db
  00336458  ldr x8,[x8]
  0033645c  movk x9,#0xd7b6, LSL #16
  00336460  movk x9,#0xde82, LSL #32
  00336464  movk x9,#0x431b, LSL #48
  00336468  smulh x9,x0,x9
  0033646c  asr x10,x9,#0x12
  00336470  add x20,x10,x9, LSR #0x3f
  00336474  cmp x20,x8
  00336478  b.cc 0x00436674
  0033647c  adrp x21,0x957000
  00336480  add x21,x21,#0xc20
  00336484  orr x9,xzr,#-0x3f3f3f3f3f3f3f40
  00336488  ldr x8,[x21, #0x18]
  0033648c  movk x9,#0xc0c1
  00336490  mov w10,#0xaa
  00336494  ldr x11,[x21]
  00336498  mov w12,#0x18
  0033649c  umulh x9,x8,x9
  003364a0  lsr x9,x9,#0x7
  003364a4  msub x10,x9,x10,x8
  003364a8  ldr x9,[x11, x9, LSL #0x3]
  003364ac  nop
  003364b0  madd x9,x10,x12,x9
  003364b4  ldrb w10,[x9]
  003364b8  tbnz w10,#0x0,0x004364d0
  003364bc  ldr x10,[x9, #0x10]
  003364c0  ldr q0,[x9]
  003364c4  str x10,[sp, #0x180]
  003364c8  str q0,[sp, #0x170]
  003364cc  b 0x00436528
  003364d0  ldp x2,x1,[x9, #0x8]
  003364d4  add x0,sp,#0x170
  003364d8  bl 0x002f188c
  003364dc  ldr x8,[x21, #0x18]
  003364e0  orr x9,xzr,#-0x3f3f3f3f3f3f3f40
  003364e4  mov w11,#0x18
  003364e8  movk x9,#0xc0c1
  003364ec  ldr x12,[x21]
  003364f0  umulh x9,x8,x9
  003364f4  lsr x10,x9,#0x7
  003364f8  mov w9,#0xaa
  003364fc  msub x9,x10,x9,x8
  00336500  ldr x10,[x12, x10, LSL #0x3]
  00336504  mul x11,x9,x11
  00336508  ldrb w11,[x10, x11]
  0033650c  tbz w11,#0x0,0x00436528
  00336510  mov w8,#0x18
  00336514  madd x8,x9,x8,x10
  00336518  ldr x0,[x8, #0x10]
  0033651c  bl 0x0086ac1c
  00336520  adrp x8,0x957000
  00336524  ldr x8,[x8, #0xc38]
  00336528  adrp x9,0x957000
  0033652c  add x9,x9,#0xc38
  00336530  add x8,x8,#0x1
  00336534  ldr x10,[x9, #0x8]
  00336538  cmp x8,#0x154
  0033653c  sub x10,x10,#0x1
  00336540  stp x8,x10,[x9]
  00336544  b.cc 0x0043656c
  00336548  ldr x8,[x21]
  0033654c  ldr x0,[x8]
  00336550  bl 0x0086ac1c
  00336554  ldr x8,[x21]
  00336558  ldr x9,[x21, #0x18]
  0033655c  add x8,x8,#0x8
  00336560  sub x9,x9,#0xaa
  00336564  str x8,[x21]
  00336568  str x9,[x21, #0x18]
  0033656c  adrp x8,0x95b000
  00336570  ldrb w9,[sp, #0x170]
  00336574  adrp x10,0x957000
  00336578  ldrsw x8,[x8, #0x850]
  0033657c  add x8,x20,x8
  00336580  str x8,[x10, #0xc10]
  00336584  tbnz w9,#0x0,0x0043659c
  00336588  ldr q0,[sp, #0x170]
  0033658c  ldr x8,[sp, #0x180]
  00336590  stur q0,[x29, #-0x60]
  00336594  stur x8,[x29, #-0x50]
  00336598  b 0x004365a8
  0033659c  ldp x2,x1,[sp, #0x178]
  003365a0  sub x0,x29,#0x60
  003365a4  bl 0x002f188c
  003365a8  str xzr,[sp, #0x1f0]
  003365ac  mov w0,#0x20
  003365b0  bl 0x0086ab34
  003365b4  adrp x8,0x876000
  003365b8  add x8,x8,#0xea8
  003365bc  adrp x9,0x95a000
  003365c0  add x9,x9,#0x688
  003365c4  str x8,[x0]
  003365c8  ldur x8,[x29, #-0x50]
  003365cc  ldur q0,[x29, #-0x60]
  003365d0  stp xzr,xzr,[x29, #-0x60]
  003365d4  str x8,[x0, #0x18]
  003365d8  ldp x8,x9,[x9]
  003365dc  stur q0,[x0, #0x8]
  003365e0  stur xzr,[x29, #-0x50]
  003365e4  cmp x8,x9
  003365e8  str x0,[sp, #0x1f0]
  003365ec  b.cs 0x00436608
  003365f0  str x0,[x8, #0x20]
  003365f4  add x8,x8,#0x30
  003365f8  adrp x9,0x95a000
  003365fc  str xzr,[sp, #0x1f0]
  00336600  str x8,[x9, #0x688]
  00336604  b 0x00436654
  00336608  adrp x0,0x95a000
  0033660c  add x0,x0,#0x680
  00336610  add x1,sp,#0x1d0
  00336614  add x20,sp,#0x1d0
  00336618  bl 0x0040c338
  0033661c  mov x8,x0
  00336620  ldr x0,[sp, #0x1f0]
  00336624  adrp x9,0x95a000
  00336628  str x8,[x9, #0x688]
  0033662c  cmp x0,x20
  00336630  b.eq 0x00436640
  00336634  cbz x0,0x00436654
  00336638  mov w8,#0x5
  0033663c  b 0x00436648
  00336640  mov w8,#0x4
  00336644  add x0,sp,#0x1d0
  00336648  ldr x9,[x0]
  0033664c  ldr x8,[x9, x8, LSL #0x3]
  00336650  blr x8
  00336654  ldurb w8,[x29, #-0x60]
  00336658  tbz w8,#0x0,0x00436664
  0033665c  ldur x0,[x29, #-0x50]
  00336660  bl 0x0086ac1c
  00336664  ldrb w8,[sp, #0x170]
  00336668  tbz w8,#0x0,0x00436674
  0033666c  ldr x0,[sp, #0x180]
  00336670  bl 0x0086ac1c
  00336674  adrp x28,0x957000
  00336678  add x28,x28,#0x888
  0033667c  ldrb w8,[x28]
  00336680  cbz w8,0x0043782c
  00336684  ldr w8,[x28, #0xc0]
  00336688  cbnz w8,0x0043782c
  0033668c  adrp x8,0x957000
  00336690  add x8,x8,#0x8d8
  00336694  mov x10,#0x6db7
  00336698  ldp x23,x9,[x8]
  0033669c  movk x10,#0xb6db, LSL #16
  003366a0  movk x10,#0xdb6d, LSL #32
  003366a4  ldr x25,[x8, #0x38]
  003366a8  movk x10,#0x6db6, LSL #48
  003366ac  sub x9,x9,x23
  003366b0  asr x9,x9,#0x5
  003366b4  mul x9,x9,x10
  003366b8  cmp x25,x9
  003366bc  b.cs 0x0043782c
  003366c0  adrp x8,0x957000
  003366c4  ldr w8,[x8, #0x918]
  003366c8  cmp w8,#0x1
  003366cc  b.eq 0x004367b8
  003366d0  mov w9,#0xe0
  003366d4  cmp w8,#0x2
  003366d8  madd x20,x25,x9,x23
  003366dc  b.eq 0x00436704
  003366e0  cmp w8,#0x3
  003366e4  b.ne 0x0043782c
  003366e8  add x1,sp,#0x20
  003366ec  and w2,w19,#0x1
  003366f0  mov x0,x20
  003366f4  bl 0x0043d580
  003366f8  tbz w0,#0x0,0x00436884
  003366fc  bl 0x0043de28
  00336700  b 0x0043782c
  00336704  bl 0x00823060
  00336708  mov x9,#0x34db
  0033670c  mov w8,#0xe0
  00336710  movk x9,#0xd7b6, LSL #16
  00336714  madd x8,x25,x8,x23
  00336718  movk x9,#0xde82, LSL #32
  0033671c  movk x9,#0x431b, LSL #48
  00336720  smulh x9,x0,x9
  00336724  ldr w8,[x8, #0x1c]
  00336728  cmp w8,#0x4
  0033672c  asr x10,x9,#0x12
  00336730  add x24,x10,x9, LSR #0x3f
  00336734  b.gt 0x004367e4
  00336738  sub w9,w8,#0x1
  0033673c  cmp w9,#0x2
  00336740  b.cc 0x004368fc
  00336744  cbz w8,0x004368d4
  00336748  cmp w8,#0x3
  0033674c  b.ne 0x00437810
  00336750  adrp x21,0x957000
  00336754  ldr x8,[x21, #0x930]
  00336758  cmp x24,x8
  0033675c  b.cs 0x00437810
  00336760  adrp x8,0x959000
  00336764  add x8,x8,#0xe08
  00336768  ldarb w8,[x8]
  0033676c  tbz w8,#0x0,0x00438324
  00336770  ldr x8,[x21, #0x930]
  00336774  sub x8,x8,x24
  00336778  ucvtf s0,x8
  0033677c  mov w8,#0x447a0000
  00336780  fmov s1,w8
  00336784  adrp x8,0x959000
  00336788  ldr x3,[x8, #0xe00]
  0033678c  fdiv s0,s0,s1
  00336790  fcvt d0,s0
  00336794  add x0,sp,#0x1d0
  00336798  mov w1,#0x30
  0033679c  mov w2,#0x30
  003367a0  bl 0x0044bebc
  003367a4  adrp x0,0x957000
  003367a8  add x0,x0,#0x978
  003367ac  add x1,sp,#0x1d0
  003367b0  bl 0x0082620c
  003367b4  b 0x0043782c
  003367b8  adrp x8,0x957000
  003367bc  ldr x9,[sp, #0x10]
  003367c0  ldr x8,[x8, #0x930]
  003367c4  cmp x9,x8
  003367c8  b.cs 0x00436874
  003367cc  bl 0x0043d464
  003367d0  mov x1,x0
  003367d4  adrp x0,0x957000
  003367d8  add x0,x0,#0x978
  003367dc  bl 0x0082620c
  003367e0  b 0x0043782c
  003367e4  cmp w8,#0x6
  003367e8  b.gt 0x004368c4
  003367ec  cmp w8,#0x5
  003367f0  b.eq 0x004369c8
  003367f4  cmp w8,#0x6
  003367f8  b.ne 0x00437810
  003367fc  mov w8,#0xe0
  00336800  madd x8,x25,x8,x23
  00336804  ldrb w8,[x8, #0x8c]
  00336808  cbz w8,0x00436b48
  0033680c  adrp x8,0x957000
  00336810  ldrb w8,[x8, #0xa38]
  00336814  cbnz w8,0x00436b48
  00336818  adrp x8,0x957000
  0033681c  ldr x8,[x8, #0x938]
  00336820  cmp x24,x8
  00336824  b.ls 0x00436c18
  00336828  adrp x8,0x959000
  0033682c  add x8,x8,#0xe80
  00336830  ldarb w8,[x8]
  00336834  tbz w8,#0x0,0x00438420
  00336838  adrp x8,0x959000
  0033683c  ldr x20,[x8, #0xe78]
  00336840  mov x0,x20
  00336844  bl 0x008714a0
  00336848  cmn x0,#0x10
  0033684c  b.cs 0x00438308
  00336850  mov x19,x0
  00336854  cmp x0,#0x17
  00336858  b.cs 0x00436f00
  0033685c  lsl w8,w19,#0x1
  00336860  add x9,sp,#0x1d0
  00336864  orr x21,x9,#0x1
  00336868  strb w8,[sp, #0x1d0]
  0033686c  cbnz x19,0x00436f20
  00336870  b 0x00436f30
  00336874  add x0,sp,#0x20
  00336878  and w1,w19,#0x1
  0033687c  bl 0x0043c5ac
  00336880  b 0x0043782c
  00336884  adrp x8,0x957000
  00336888  ldr x9,[sp, #0x10]
  0033688c  ldr x8,[x8, #0x938]
  00336890  cmp x9,x8
  00336894  b.ls 0x004369a0
  00336898  bl 0x0043ee78
  0033689c  mov x1,x0
  003368a0  add x0,sp,#0x1d0
  003368a4  bl 0x002c318c
  003368a8  add x0,sp,#0x1d0
  003368ac  bl 0x0043e034
  003368b0  ldrb w8,[sp, #0x1d0]
  003368b4  tbz w8,#0x0,0x0043782c
  003368b8  ldr x0,[sp, #0x1e0]
  003368bc  bl 0x0086ac1c
  003368c0  b 0x0043782c
  003368c4  cmp w8,#0x7
  003368c8  b.eq 0x004368fc
  003368cc  cmp w8,#0x8
  003368d0  b.ne 0x00437810
  003368d4  adrp x8,0x957000
  003368d8  ldr w8,[x8, #0xb78]
  003368dc  cmp w8,#0x1
  003368e0  b.eq 0x00437810
  003368e4  cmp w8,#0x2
  003368e8  b.ne 0x00436ae0
  003368ec  adrp x0,0x957000
  003368f0  add x0,x0,#0xb80
  003368f4  bl 0x0043e034
  003368f8  b 0x0043782c
  003368fc  mov w9,#0xe0
  00336900  madd x26,x25,x9,x23
  00336904  adrp x9,0x957000
  00336908  ldr w9,[x9, #0x9d0]
  0033690c  ldr w10,[x26, #0x90]!
  00336910  cmp w9,w10
  00336914  b.ge 0x00437810
  00336918  adrp x9,0x957000
  0033691c  ldr x9,[x9, #0x9d8]
  00336920  cmp x24,x9
  00336924  b.cc 0x0043782c
  00336928  cmp w8,#0x1
  0033692c  b.eq 0x00436c10
  00336930  cmp w8,#0x2
  00336934  b.ne 0x00436c48
  00336938  mov w8,#0xe0
  0033693c  madd x8,x25,x8,x23
  00336940  ldrb w9,[x8, #0x58]
  00336944  ldp x10,x12,[x8, #0x60]
  00336948  lsr x11,x9,#0x1
  0033694c  tst w9,#0x1
  00336950  add x9,x8,#0x59
  00336954  csel x27,x9,x12,eq
  00336958  csel x8,x11,x10,eq
  0033695c  cbz x8,0x004370d0
  00336960  mov x10,#0x2600
  00336964  mov x22,xzr
  00336968  mov w9,#0x1
  0033696c  movk x10,#0x1, LSL #32
  00336970  ldrb w11,[x27, x22]
  00336974  lsl x12,x9,x11
  00336978  cmp w11,#0x20
  0033697c  and x11,x12,x10
  00336980  ccmp x11,#0x0,#0x4,ls
  00336984  b.eq 0x00437930
  00336988  add x22,x22,#0x1
  0033698c  cmp x8,x22
  00336990  b.ne 0x00436970
  00336994  mov x9,x8
  00336998  mov x22,x8
  0033699c  b 0x004379b8
  003369a0  mov w8,#0xe0
  003369a4  madd x8,x25,x8,x23
  003369a8  ldr w8,[x8, #0xa0]
  003369ac  cbz w8,0x0043782c
  003369b0  bl 0x0043ef80
  003369b4  mov x1,x0
  003369b8  adrp x0,0x957000
  003369bc  add x0,x0,#0x978
  003369c0  bl 0x0082620c
  003369c4  b 0x0043782c
  003369c8  adrp x8,0x957000
  003369cc  ldrb w8,[x8, #0xa00]
  003369d0  cbz w8,0x00436b84
  003369d4  adrp x8,0x957000
  003369d8  stp xzr,xzr,[sp, #0x130]
  003369dc  ldr w8,[x8, #0xa04]
  003369e0  str xzr,[sp, #0x140]
  003369e4  cmp w8,#0x5
  003369e8  b.hi 0x00436ebc
  003369ec  mov w9,#0x1
  003369f0  mov w10,#0x34
  003369f4  lsl w9,w9,w8
  003369f8  tst w9,w10
  003369fc  b.eq 0x00436ebc
  00336a00  mov w8,#0xe0
  00336a04  stp xzr,xzr,[sp, #0x158]
  00336a08  nop
  00336a0c  madd x22,x25,x8,x23
  00336a10  str xzr,[sp, #0x168]
  00336a14  ldrb w8,[x22, #0x70]!
  00336a18  ldr w21,[x22, #0x18]
  00336a1c  mov x26,x22
  00336a20  cmp w21,#0x0
  00336a24  ldr x9,[x26, #0x8]!
  00336a28  lsr x10,x8,#0x1
  00336a2c  cset w19,ne
  00336a30  tst w8,#0x1
  00336a34  csel x8,x10,x9,eq
  00336a38  cbz x8,0x00436d34
  00336a3c  adrp x8,0x957000
  00336a40  add x8,x8,#0xa20
  00336a44  ldp x8,x9,[x8]
  00336a48  cmp x9,x8
  00336a4c  b.eq 0x004370c8
  00336a50  mov w9,#0xe0
  00336a54  str w19,[sp, #0x10]
  00336a58  orr x19,xzr,#-0x5555555555555556
  00336a5c  madd x23,x25,x9,x23
  00336a60  mov x24,xzr
  00336a64  mov x27,xzr
  00336a68  add x25,x20,#0x71
  00336a6c  movk x19,#0xaaab
  00336a70  add x8,x8,x24
  00336a74  ldrb w10,[x22]
  00336a78  ldur x13,[x23, #0x80]
  00336a7c  ldrb w9,[x8]
  00336a80  ldp x12,x11,[x8, #0x8]
  00336a84  ldr x14,[x26]
  00336a88  lsr x15,x10,#0x1
  00336a8c  tst w9,#0x1
  00336a90  lsr x9,x9,#0x1
  00336a94  csinc x0,x11,x8,ne
  00336a98  csel x1,x9,x12,eq
  00336a9c  tst w10,#0x1
  00336aa0  csel x2,x25,x13,eq
  00336aa4  csel x3,x15,x14,eq
  00336aa8  bl 0x004413cc
  00336aac  tbnz w0,#0x0,0x004371e0
  00336ab0  adrp x8,0x957000
  00336ab4  add x8,x8,#0xa20
  00336ab8  add x27,x27,#0x1
  00336abc  ldp x8,x9,[x8]
  00336ac0  add x24,x24,#0x18
  00336ac4  sub x9,x9,x8
  00336ac8  asr x9,x9,#0x3
  00336acc  mul x9,x9,x19
  00336ad0  cmp x27,x9
  00336ad4  b.cc 0x00436a70
  00336ad8  mov w22,#0xffffffff
  00336adc  b 0x004371f8
  00336ae0  adrp x8,0x957000
  00336ae4  ldr x8,[x8, #0xae0]
  00336ae8  cbz x8,0x00436be0
  00336aec  sub x8,x24,x8
  00336af0  mov w9,#0x2711
  00336af4  cmp x8,x9
  00336af8  b.cc 0x00436be0
  00336afc  adrp x8,0x959000
  00336b00  add x8,x8,#0xd30
  00336b04  ldarb w8,[x8]
  00336b08  tbz w8,#0x0,0x004383b0
  00336b0c  adrp x8,0x959000
  00336b10  ldr x20,[x8, #0xd28]
  00336b14  mov x0,x20
  00336b18  bl 0x008714a0
  00336b1c  cmn x0,#0x11
  00336b20  b.hi 0x00438308
  00336b24  mov x19,x0
  00336b28  cmp x0,#0x17
  00336b2c  b.cs 0x00436d94
  00336b30  lsl w8,w19,#0x1
  00336b34  add x9,sp,#0x1d0
  00336b38  orr x21,x9,#0x1
  00336b3c  strb w8,[sp, #0x1d0]
  00336b40  cbnz x19,0x00436db4
  00336b44  b 0x00436dc4
  00336b48  mov w8,#0xe0
  00336b4c  madd x8,x25,x8,x23
  00336b50  ldr w21,[x8, #0x88]
  00336b54  ldrb w9,[x8, #0x58]!
  00336b58  ldr x2,[x8, #0x8]
  00336b5c  lsr x10,x9,#0x1
  00336b60  tst w9,#0x1
  00336b64  csel x10,x10,x2,eq
  00336b68  cbz x10,0x00436d1c
  00336b6c  tbnz w9,#0x0,0x00436dd4
  00336b70  ldr x9,[x8, #0x10]
  00336b74  ldr q0,[x8]
  00336b78  str x9,[sp, #0x180]
  00336b7c  str q0,[sp, #0x170]
  00336b80  b 0x00436de0
  00336b84  adrp x8,0x957000
  00336b88  ldr x8,[x8, #0x938]
  00336b8c  cmp x24,x8
  00336b90  b.ls 0x00436cf4
  00336b94  adrp x8,0x959000
  00336b98  add x8,x8,#0xe50
  00336b9c  ldarb w8,[x8]
  00336ba0  tbz w8,#0x0,0x00438598
  00336ba4  adrp x8,0x959000
  00336ba8  ldr x20,[x8, #0xe48]
  00336bac  mov x0,x20
  00336bb0  bl 0x008714a0
  00336bb4  cmn x0,#0x11
  00336bb8  b.hi 0x00438308
  00336bbc  mov x19,x0
  00336bc0  cmp x0,#0x17
  00336bc4  b.cs 0x004370dc
  00336bc8  lsl w8,w19,#0x1
  00336bcc  add x9,sp,#0x1d0
  00336bd0  orr x21,x9,#0x1
  00336bd4  strb w8,[sp, #0x1d0]
  00336bd8  cbnz x19,0x004370fc
  00336bdc  b 0x0043710c
  00336be0  adrp x8,0x957000
  00336be4  ldr x8,[x8, #0x938]
  00336be8  cbz x8,0x00436d5c
  00336bec  cmp x24,x8
  00336bf0  b.ls 0x00436d5c
  00336bf4  bl 0x00459780
  00336bf8  mov x1,x0
  00336bfc  add x0,sp,#0x1d0
  00336c00  bl 0x002c318c
  00336c04  add x0,sp,#0x1d0
  00336c08  bl 0x0043e034
  00336c0c  b 0x004368b0
  00336c10  mov w21,#0x12
  00336c14  b 0x00436c54
  00336c18  adrp x20,0x959000
  00336c1c  add x20,x20,#0xe90
  00336c20  add x0,x20,#0x8
  00336c24  ldarb w8,[x0]
  00336c28  tbnz w8,#0x0,0x00436d08
  00336c2c  bl 0x008508d4
  00336c30  cbz w0,0x00436d08
  00336c34  bl 0x0045c4ec
  00336c38  add x19,x20,#0x820
  00336c3c  mov x0,x19
  00336c40  bl 0x0045c6a4
  00336c44  b 0x004385e8
  00336c48  mov w8,#0xe0
  00336c4c  madd x8,x25,x8,x23
  00336c50  ldr w21,[x8, #0x88]
  00336c54  bl 0x0047153c
  00336c58  tbz w0,#0x0,0x00436ca8
  00336c5c  adrp x8,0x95a000
  00336c60  add x8,x8,#0x688
  00336c64  adrp x9,0x876000
  00336c68  add x9,x9,#0xf28
  00336c6c  ldp x19,x8,[x8]
  00336c70  str x9,[sp, #0x1d0]
  00336c74  add x9,sp,#0x1d0
  00336c78  str w21,[sp, #0x1d8]
  00336c7c  cmp x19,x8
  00336c80  str x9,[sp, #0x1f0]
  00336c84  b.cs 0x00436f40
  00336c88  str x19,[x19, #0x20]
  00336c8c  ldr x0,[sp, #0x1f0]
  00336c90  ldr x8,[x0]
  00336c94  ldr x8,[x8, #0x18]
  00336c98  mov x1,x19
  00336c9c  blr x8
  00336ca0  add x8,x19,#0x30
  00336ca4  b 0x00436f58
  00336ca8  adrp x8,0x959000
  00336cac  add x8,x8,#0xdd8
  00336cb0  ldarb w8,[x8]
  00336cb4  tbz w8,#0x0,0x00438458
  00336cb8  adrp x8,0x959000
  00336cbc  ldr x20,[x8, #0xdd0]
  00336cc0  mov x0,x20
  00336cc4  bl 0x008714a0
  00336cc8  cmn x0,#0x11
  00336ccc  b.hi 0x00438308
  00336cd0  mov x19,x0
  00336cd4  cmp x0,#0x17
  00336cd8  b.cs 0x00436f7c
  00336cdc  lsl w8,w19,#0x1
  00336ce0  add x9,sp,#0x1d0
  00336ce4  orr x21,x9,#0x1
  00336ce8  strb w8,[sp, #0x1d0]
  00336cec  cbnz x19,0x00436f9c
  00336cf0  b 0x00436fac
  00336cf4  adrp x20,0x959000
  00336cf8  add x20,x20,#0xe60
  00336cfc  add x0,x20,#0x8
  00336d00  ldarb w8,[x0]
  00336d04  tbz w8,#0x0,0x004385d0
  00336d08  ldr x1,[x20]
  00336d0c  adrp x0,0x957000
  00336d10  add x0,x0,#0x978
  00336d14  bl 0x0082620c
  00336d18  b 0x0043782c
  00336d1c  mov w8,#0x4
  00336d20  mov w9,#0x7d7b
  00336d24  strb wzr,[sp, #0x173]
  00336d28  strb w8,[sp, #0x170]
  00336d2c  sturh w9,[x22, #0x59]
  00336d30  b 0x00436de0
  00336d34  cbz w21,0x00437230
  00336d38  adrp x8,0x957000
  00336d3c  add x8,x8,#0xa20
  00336d40  ldp x1,x8,[x8]
  00336d44  cmp x1,x8
  00336d48  b.eq 0x0043727c
  00336d4c  add x0,sp,#0x158
  00336d50  bl 0x00826250
  00336d54  mov w22,wzr
  00336d58  b 0x00437280
  00336d5c  adrp x8,0x957000
  00336d60  ldr s0,[x8, #0xb98]
  00336d64  fcmp s0,#0.0
  00336d68  b.lt 0x0043782c
  00336d6c  bl 0x0045981c
  00336d70  adrp x8,0x957000
  00336d74  add x8,x8,#0xb38
  00336d78  mov x19,x0
  00336d7c  ldrb w9,[x8]
  00336d80  ldr s8,[x8, #0x60]
  00336d84  cbz w9,0x00437978
  00336d88  bl 0x004598b8
  00336d8c  mov x4,x0
  00336d90  b 0x00437980
  00336d94  orr x8,x19,#0xf
  00336d98  add x22,x8,#0x1
  00336d9c  mov x0,x22
  00336da0  bl 0x0086ab34
  00336da4  orr x8,x22,#0x1
  00336da8  mov x21,x0
  00336dac  stp x19,x0,[sp, #0x1d8]
  00336db0  str x8,[sp, #0x1d0]
  00336db4  mov x0,x21
  00336db8  mov x1,x20
  00336dbc  mov x2,x19
  00336dc0  bl 0x008714b0
  00336dc4  strb wzr,[x21, x19]
  00336dc8  add x0,sp,#0x1d0
  00336dcc  bl 0x0043e034
  00336dd0  b 0x004368b0
  00336dd4  ldr x1,[x8, #0x10]
  00336dd8  add x0,sp,#0x170
  00336ddc  bl 0x002f188c
  00336de0  stur xzr,[x29, #-0xa0]
  00336de4  mov w2,wzr
  00336de8  mov w3,wzr
  00336dec  add x8,sp,#0x1d0
  00336df0  add x0,sp,#0x170
  00336df4  sub x1,x29,#0xc0
  00336df8  add x22,sp,#0x1d0
  00336dfc  sub x19,x29,#0xc0
  00336e00  bl 0x00459ac8
  00336e04  ldrb w19,[sp, #0x1d0]
  00336e08  add x0,x22,#0x8
  00336e0c  mov w1,w19
  00336e10  bl 0x00366678
  00336e14  ldur x0,[x29, #-0xa0]
  00336e18  sub x8,x29,#0xc0
  00336e1c  cmp x0,x8
  00336e20  b.eq 0x00436e30
  00336e24  cbz x0,0x00436e44
  00336e28  mov w8,#0x5
  00336e2c  b 0x00436e38
  00336e30  mov w8,#0x4
  00336e34  sub x0,x29,#0xc0
  00336e38  ldr x9,[x0]
  00336e3c  ldr x8,[x9, x8, LSL #0x3]
  00336e40  blr x8
  00336e44  cmp w19,#0x9
  00336e48  b.ne 0x00436e98
  00336e4c  adrp x8,0x959000
  00336e50  add x8,x8,#0xeb0
  00336e54  ldarb w8,[x8]
  00336e58  tbz w8,#0x0,0x00438544
  00336e5c  adrp x8,0x959000
  00336e60  ldr x22,[x8, #0xea8]
  00336e64  mov x0,x22
  00336e68  bl 0x008714a0
  00336e6c  cmn x0,#0x10
  00336e70  b.cs 0x0043857c
  00336e74  mov x21,x0
  00336e78  cmp x0,#0x17
  00336e7c  b.cs 0x00437008
  00336e80  lsl w8,w21,#0x1
  00336e84  add x9,sp,#0x1d0
  00336e88  orr x23,x9,#0x1
  00336e8c  strb w8,[sp, #0x1d0]
  00336e90  cbnz x21,0x00437028
  00336e94  b 0x00437038
  00336e98  ldrb w8,[sp, #0x170]
  00336e9c  add x22,sp,#0xb0
  00336ea0  str w21,[sp, #0xb0]
  00336ea4  tbnz w8,#0x0,0x00436fbc
  00336ea8  ldr q0,[sp, #0x170]
  00336eac  ldr x8,[sp, #0x180]
  00336eb0  stur q0,[x22, #0x8]
  00336eb4  stur x8,[x22, #0x18]
  00336eb8  b 0x00436fc8
  00336ebc  mov w9,#0xe0
  00336ec0  stp xzr,xzr,[sp, #0x158]
  00336ec4  nop
  00336ec8  madd x9,x25,x9,x23
  00336ecc  str xzr,[sp, #0x168]
  00336ed0  ldr w9,[x9, #0x88]
  00336ed4  cmp w9,#0x0
  00336ed8  cset w19,ne
  00336edc  cmp w8,#0x1
  00336ee0  b.ne 0x00436ef8
  00336ee4  mov w8,#0xe0
  00336ee8  madd x8,x25,x8,x23
  00336eec  add x0,sp,#0x158
  00336ef0  add x1,x8,#0x70
  00336ef4  bl 0x00826250
  00336ef8  mov w22,#0xffffffff
  00336efc  b 0x00437284
  00336f00  orr x8,x19,#0xf
  00336f04  add x22,x8,#0x1
  00336f08  mov x0,x22
  00336f0c  bl 0x0086ab34
  00336f10  orr x8,x22,#0x1
  00336f14  mov x21,x0
  00336f18  stp x19,x0,[sp, #0x1d8]
  00336f1c  str x8,[sp, #0x1d0]
  00336f20  mov x0,x21
  00336f24  mov x1,x20
  00336f28  mov x2,x19
  00336f2c  bl 0x008714b0
  00336f30  strb wzr,[x21, x19]
  00336f34  add x0,sp,#0x1d0
  00336f38  bl 0x0043e034
  00336f3c  b 0x004368b0
  00336f40  adrp x0,0x95a000
  00336f44  add x0,x0,#0x680
  00336f48  add x1,sp,#0x1d0
  00336f4c  add x19,sp,#0x1d0
  00336f50  bl 0x0040c338
  00336f54  mov x8,x0
  00336f58  ldr x0,[sp, #0x1f0]
  00336f5c  add x9,sp,#0x1d0
  00336f60  adrp x10,0x95a000
  00336f64  str x8,[x10, #0x688]
  00336f68  cmp x0,x9
  00336f6c  b.eq 0x0043711c
  00336f70  cbz x0,0x00437130
  00336f74  mov w8,#0x5
  00336f78  b 0x00437124
  00336f7c  orr x8,x19,#0xf
  00336f80  add x22,x8,#0x1
  00336f84  mov x0,x22
  00336f88  bl 0x0086ab34
  00336f8c  orr x8,x22,#0x1
  00336f90  mov x21,x0
  00336f94  stp x19,x0,[sp, #0x1d8]
  00336f98  str x8,[sp, #0x1d0]
  00336f9c  mov x0,x21
  00336fa0  mov x1,x20
  00336fa4  mov x2,x19
  00336fa8  bl 0x008714b0
  00336fac  strb wzr,[x21, x19]
  00336fb0  add x0,sp,#0x1d0
  00336fb4  bl 0x0043e034
  00336fb8  b 0x004368b0
  00336fbc  ldp x2,x1,[sp, #0x178]
  00336fc0  add x0,x22,#0x8
  00336fc4  bl 0x002f188c
  00336fc8  str xzr,[sp, #0x1f0]
  00336fcc  mov w0,#0x28
  00336fd0  bl 0x0086ab34
  00336fd4  ldr w8,[sp, #0xb0]
  00336fd8  ldrb w9,[sp, #0xb8]
  00336fdc  mov x21,x0
  00336fe0  adrp x10,0x877000
  00336fe4  add x10,x10,#0x28
  00336fe8  str x10,[x0]
  00336fec  str w8,[x0, #0x8]
  00336ff0  tbnz w9,#0x0,0x00437054
  00336ff4  ldur q0,[x22, #0x8]
  00336ff8  ldur x8,[x22, #0x18]
  00336ffc  stur q0,[x21, #0x10]
  00337000  stur x8,[x21, #0x20]
  00337004  b 0x00437060
  00337008  orr x8,x21,#0xf
  0033700c  add x24,x8,#0x1
  00337010  mov x0,x24
  00337014  bl 0x0086ab34
  00337018  orr x8,x24,#0x1
  0033701c  mov x23,x0
  00337020  stp x21,x0,[sp, #0x1d8]
  00337024  str x8,[sp, #0x1d0]
  00337028  mov x0,x23
  0033702c  mov x1,x22
  00337030  mov x2,x21
  00337034  bl 0x008714b0
  00337038  strb wzr,[x23, x21]
  0033703c  add x0,sp,#0x1d0
  00337040  bl 0x0043e034
  00337044  ldrb w8,[sp, #0x1d0]
  00337048  tbz w8,#0x0,0x00437260
  0033704c  ldr x0,[sp, #0x1e0]
  00337050  b 0x0043725c
  00337054  ldp x2,x1,[sp, #0xc0]
  00337058  add x0,x21,#0x10
  0033705c  bl 0x002f188c
  00337060  adrp x9,0x95a000
  00337064  add x9,x9,#0x688
  00337068  str x21,[sp, #0x1f0]
  0033706c  ldp x8,x9,[x9]
  00337070  cmp x8,x9
  00337074  b.cs 0x00437090
  00337078  str x21,[x8, #0x20]
  0033707c  add x8,x8,#0x30
  00337080  adrp x9,0x95a000
  00337084  str xzr,[sp, #0x1f0]
  00337088  str x8,[x9, #0x688]
  0033708c  b 0x00437250
  00337090  adrp x0,0x95a000
  00337094  add x0,x0,#0x680
  00337098  add x1,sp,#0x1d0
  0033709c  add x21,sp,#0x1d0
  003370a0  bl 0x0040c338
  003370a4  mov x8,x0
  003370a8  ldr x0,[sp, #0x1f0]
  003370ac  adrp x9,0x95a000
  003370b0  str x8,[x9, #0x688]
  003370b4  cmp x0,x21
  003370b8  b.eq 0x0043723c
  003370bc  cbz x0,0x00437250
  003370c0  mov w8,#0x5
  003370c4  b 0x00437244
  003370c8  mov w22,#0xffffffff
  003370cc  b 0x004371fc
  003370d0  mov x9,xzr
  003370d4  mov x22,xzr
  003370d8  b 0x004379b8
  003370dc  orr x8,x19,#0xf
  003370e0  add x22,x8,#0x1
  003370e4  mov x0,x22
  003370e8  bl 0x0086ab34
  003370ec  orr x8,x22,#0x1
  003370f0  mov x21,x0
  003370f4  stp x19,x0,[sp, #0x1d8]
  003370f8  str x8,[sp, #0x1d0]
  003370fc  mov x0,x21
  00337100  mov x1,x20
  00337104  mov x2,x19
  00337108  bl 0x008714b0
  0033710c  strb wzr,[x21, x19]
  00337110  add x0,sp,#0x1d0
  00337114  bl 0x0043e034
  00337118  b 0x004368b0
  0033711c  mov w8,#0x4
  00337120  add x0,sp,#0x1d0
  00337124  ldr x9,[x0]
  00337128  ldr x8,[x9, x8, LSL #0x3]
  0033712c  blr x8
  00337130  adrp x8,0x957000
  00337134  adrp x9,0x95b000
  00337138  ldr w10,[x8, #0x9b8]
  0033713c  ldr x11,[x9, #0x890]
  00337140  add w10,w10,#0x1
  00337144  add x11,x11,#0x1
  00337148  str w10,[x8, #0x9b8]
  0033714c  str x11,[x9, #0x890]
  00337150  mov w8,#0xe0
  00337154  adrp x9,0x957000
  00337158  add x9,x9,#0x8d4
  0033715c  madd x8,x25,x8,x23
  00337160  ldr w10,[x9, #0xfc]
  00337164  ldr w1,[x9]
  00337168  add w10,w10,#0x1
  0033716c  str w10,[x9, #0xfc]
  00337170  ldr w0,[x8, #0x94]
  00337174  bl 0x004530a8
  00337178  add x8,x24,w0, SXTW 
  0033717c  adrp x9,0x957000
  00337180  str x8,[x9, #0x9d8]
  00337184  adrp x8,0x959000
  00337188  add x8,x8,#0xdf0
  0033718c  ldarb w8,[x8]
  00337190  tbz w8,#0x0,0x004383e8
  00337194  adrp x8,0x959000
  00337198  ldr w5,[x26]
  0033719c  ldr x3,[x8, #0xde8]
  003371a0  adrp x8,0x957000
  003371a4  ldr w4,[x8, #0x9d0]
  003371a8  add x0,sp,#0x1d0
  003371ac  mov w1,#0x30
  003371b0  mov w2,#0x30
  003371b4  bl 0x0044bebc
  003371b8  adrp x0,0x957000
  003371bc  add x0,x0,#0x978
  003371c0  add x1,sp,#0x1d0
  003371c4  bl 0x0082620c
  003371c8  adrp x8,0x957000
  003371cc  ldr w9,[x26]
  003371d0  ldr w8,[x8, #0x9d0]
  003371d4  cmp w8,w9
  003371d8  b.ge 0x00437810
  003371dc  b 0x0043782c
  003371e0  adrp x8,0x957000
  003371e4  ldr x8,[x8, #0xa20]
  003371e8  add x0,sp,#0x158
  003371ec  add x1,x8,x24
  003371f0  bl 0x00826250
  003371f4  mov w22,w27
  003371f8  ldr w19,[sp, #0x10]
  003371fc  tbz w22,#0x1f,0x00437284
  00337200  cbz w21,0x00437284
  00337204  adrp x8,0x959000
  00337208  add x8,x8,#0xe20
  0033720c  ldarb w8,[x8]
  00337210  tbz w8,#0x0,0x004386b4
  00337214  adrp x8,0x959000
  00337218  ldr x1,[x8, #0xe18]
  0033721c  add x0,sp,#0x130
  00337220  bl 0x0082620c
  00337224  stp xzr,xzr,[sp, #0x118]
  00337228  str xzr,[sp, #0x128]
  0033722c  b 0x0043746c
  00337230  mov w19,wzr
  00337234  mov w22,#0xffffffff
  00337238  b 0x00437284
  0033723c  mov w8,#0x4
  00337240  add x0,sp,#0x1d0
  00337244  ldr x9,[x0]
  00337248  ldr x8,[x9, x8, LSL #0x3]
  0033724c  blr x8
  00337250  ldrb w8,[sp, #0xb8]
  00337254  tbz w8,#0x0,0x00437260
  00337258  ldr x0,[sp, #0xc8]
  0033725c  bl 0x0086ac1c
  00337260  ldrb w8,[sp, #0x170]
  00337264  tbz w8,#0x0,0x00437270
  00337268  ldr x0,[sp, #0x180]
  0033726c  bl 0x0086ac1c
  00337270  cmp w19,#0x9
  00337274  b.ne 0x00437810
  00337278  b 0x0043782c
  0033727c  mov w22,#0xffffffff
  00337280  mov w19,#0x1
  00337284  stp xzr,xzr,[sp, #0x170]
  00337288  adrp x1,0x174000
  0033728c  add x1,x1,#0x389
  00337290  add x0,sp,#0x170
  00337294  add x23,sp,#0x170
  00337298  bl 0x0045b964
  0033729c  mov w8,#0x5
  003372a0  mov w9,w19
  003372a4  stp xzr,xzr,[sp, #0x180]
  003372a8  strb w8,[sp, #0x188]
  003372ac  stp x9,xzr,[sp, #0x190]
  003372b0  add x0,sp,#0x1d0
  003372b4  add x1,sp,#0x170
  003372b8  mov w2,#0x2
  003372bc  mov w3,#0x1
  003372c0  mov w4,#0x2
  003372c4  add x19,sp,#0x1d0
  003372c8  bl 0x003733d0
  003372cc  add x21,x19,#0x18
  003372d0  str xzr,[sp, #0x1e0]
  003372d4  stp xzr,xzr,[x29, #-0x60]
  003372d8  adrp x1,0x170000
  003372dc  add x1,x1,#0xd79
  003372e0  sub x0,x29,#0x60
  003372e4  sub x25,x29,#0x60
  003372e8  bl 0x0045b964
  003372ec  sxtw x8,w22
  003372f0  mov w9,#0x5
  003372f4  stp xzr,xzr,[x29, #-0x50]
  003372f8  sturb w9,[x29, #-0x48]
  003372fc  stp x8,xzr,[x29, #-0x40]
  00337300  sub x1,x29,#0x60
  00337304  mov x0,x21
  00337308  mov w2,#0x2
  0033730c  mov w3,#0x1
  00337310  mov w4,#0x2
  00337314  bl 0x003733d0
  00337318  add x8,sp,#0x1d0
  0033731c  str xzr,[sp, #0x1f8]
  00337320  add x22,x8,#0x30
  00337324  stp xzr,xzr,[x29, #-0x90]
  00337328  adrp x1,0x16d000
  0033732c  add x1,x1,#0xc0
  00337330  sub x0,x29,#0x90
  00337334  sub x26,x29,#0x90
  00337338  bl 0x0045b964
  0033733c  mov w8,#0x3
  00337340  stp xzr,xzr,[x29, #-0x80]
  00337344  stur xzr,[x29, #-0x70]
  00337348  sturb w8,[x29, #-0x78]
  0033734c  mov w0,#0x18
  00337350  bl 0x0086ab34
  00337354  ldrb w8,[sp, #0x158]
  00337358  mov x19,x0
  0033735c  tbnz w8,#0x0,0x00437378
  00337360  add x8,sp,#0x118
  00337364  ldr q0,[x8, #0x40]
  00337368  ldr x8,[sp, #0x168]
  0033736c  str q0,[x19]
  00337370  str x8,[x19, #0x10]
  00337374  b 0x00437384
  00337378  ldp x2,x1,[sp, #0x160]
  0033737c  mov x0,x19
  00337380  bl 0x002f188c
  00337384  stp x19,xzr,[x29, #-0x70]
  00337388  sub x19,x29,#0x90
  0033738c  sub x1,x29,#0x90
  00337390  mov x0,x22
  00337394  mov w2,#0x2
  00337398  mov w3,#0x1
  0033739c  mov w4,#0x2
  003373a0  bl 0x003733d0
  003373a4  str xzr,[sp, #0x210]
  003373a8  add x0,sp,#0x148
  003373ac  add x1,sp,#0x1d0
  003373b0  mov w2,#0x3
  003373b4  mov w3,#0x1
  003373b8  mov w4,#0x2
  003373bc  bl 0x003733d0
  003373c0  add x8,sp,#0x118
  003373c4  add x0,sp,#0x148
  003373c8  mov w1,#0xffffffff
  003373cc  mov w2,#0x20
  003373d0  mov w3,wzr
  003373d4  mov w4,wzr
  003373d8  add x24,sp,#0x148
  003373dc  bl 0x00364420
  003373e0  ldrb w1,[sp, #0x148]
  003373e4  add x0,x24,#0x8
  003373e8  bl 0x00366678
  003373ec  ldrb w1,[sp, #0x200]
  003373f0  add x21,sp,#0x1d0
  003373f4  add x0,x21,#0x38
  003373f8  bl 0x00366678
  003373fc  ldrb w1,[sp, #0x1e8]
  00337400  add x0,x21,#0x20
  00337404  bl 0x00366678
  00337408  ldrb w1,[sp, #0x1d0]
  0033740c  add x8,sp,#0x1d0
  00337410  add x0,x8,#0x8
  00337414  bl 0x00366678
  00337418  ldurb w1,[x29, #-0x78]
  0033741c  add x0,x19,#0x20
  00337420  bl 0x00366678
  00337424  ldurb w1,[x29, #-0x90]
  00337428  sub x8,x29,#0x90
  0033742c  add x0,x8,#0x8
  00337430  bl 0x00366678
  00337434  ldurb w1,[x29, #-0x48]
  00337438  add x0,x25,#0x20
  0033743c  bl 0x00366678
  00337440  ldurb w1,[x29, #-0x60]
  00337444  sub x8,x29,#0x60
  00337448  add x0,x8,#0x8
  0033744c  bl 0x00366678
  00337450  ldrb w1,[sp, #0x188]
  00337454  add x0,x23,#0x20
  00337458  bl 0x00366678
  0033745c  ldrb w1,[sp, #0x170]
  00337460  add x8,sp,#0x170
  00337464  add x0,x8,#0x8
  00337468  bl 0x00366678
  0033746c  ldrb w8,[sp, #0x158]
  00337470  tbz w8,#0x0,0x0043747c
  00337474  ldr x0,[sp, #0x168]
  00337478  bl 0x0086ac1c
  0033747c  ldrb w8,[sp, #0x118]
  00337480  ldr x9,[sp, #0x120]
  00337484  lsr x10,x8,#0x1
  00337488  tst w8,#0x1
  0033748c  csel x25,x10,x9,eq
  00337490  cbz x25,0x004374e0
  00337494  adrp x8,0x959000
  00337498  add x8,x8,#0xe38
  0033749c  ldarb w8,[x8]
  003374a0  tbz w8,#0x0,0x0043835c
  003374a4  adrp x8,0x959000
  003374a8  ldr x21,[x8, #0xe30]
  003374ac  mov x0,x21
  003374b0  bl 0x008714a0
  003374b4  cmn x0,#0x10
  003374b8  b.cs 0x00438394
  003374bc  mov x19,x0
  003374c0  cmp x0,#0x17
  003374c4  b.cs 0x00437554
  003374c8  lsl w8,w19,#0x1
  003374cc  add x9,sp,#0x100
  003374d0  orr x22,x9,#0x1
  003374d4  strb w8,[sp, #0x100]
  003374d8  cbnz x19,0x00437574
  003374dc  b 0x00437584
  003374e0  adrp x8,0x957000
  003374e4  add x8,x8,#0xa00
  003374e8  ldrb w9,[x8, #0x8]
  003374ec  str xzr,[x8]
  003374f0  tbz w9,#0x0,0x00437500
  003374f4  adrp x8,0x957000
  003374f8  ldr x0,[x8, #0xa18]
  003374fc  bl 0x0086ac1c
  00337500  adrp x8,0x957000
  00337504  add x8,x8,#0xa08
  00337508  ldr x19,[x8, #0x18]
  0033750c  stp xzr,xzr,[x8]
  00337510  str xzr,[x8, #0x10]
  00337514  cbz x19,0x004376c8
  00337518  adrp x8,0x957000
  0033751c  mov x0,x19
  00337520  ldr x8,[x8, #0xa28]
  00337524  cmp x8,x19
  00337528  b.eq 0x004376b0
  0033752c  mov x21,x8
  00337530  b 0x00437540
  00337534  cmp x21,x19
  00337538  mov x8,x21
  0033753c  b.eq 0x004376a8
  00337540  ldrb w9,[x21, #-0x18]!
  00337544  tbz w9,#0x0,0x00437534
  00337548  ldur x0,[x8, #-0x8]
  0033754c  bl 0x0086ac1c
  00337550  b 0x00437534
  00337554  orr x8,x19,#0xf
  00337558  add x23,x8,#0x1
  0033755c  mov x0,x23
  00337560  bl 0x0086ab34
  00337564  orr x8,x23,#0x1
  00337568  mov x22,x0
  0033756c  stp x19,x0,[sp, #0x108]
  00337570  str x8,[sp, #0x100]
  00337574  mov x0,x22
  00337578  mov x1,x21
  0033757c  mov x2,x19
  00337580  bl 0x008714b0
  00337584  strb wzr,[x22, x19]
  00337588  stp xzr,xzr,[sp, #0xe8]
  0033758c  str xzr,[sp, #0xf8]
  00337590  add x2,sp,#0x100
  00337594  add x3,sp,#0xe8
  00337598  mov w0,#0x2
  0033759c  mov w1,#0xa
  003375a0  bl 0x004410e0
  003375a4  ldrb w8,[sp, #0xe8]
  003375a8  add x19,sp,#0x118
  003375ac  tbnz w8,#0x0,0x004375d4
  003375b0  ldrb w8,[sp, #0x100]
  003375b4  tbnz w8,#0x0,0x004375e4
  003375b8  ldrb w8,[sp, #0x118]
  003375bc  tbnz w8,#0x0,0x004375f4
  003375c0  ldr q0,[x19]
  003375c4  ldr x8,[sp, #0x128]
  003375c8  str q0,[sp, #0xd0]
  003375cc  str x8,[sp, #0xe0]
  003375d0  b 0x00437600
  003375d4  ldr x0,[sp, #0xf8]
  003375d8  bl 0x0086ac1c
  003375dc  ldrb w8,[sp, #0x100]
  003375e0  tbz w8,#0x0,0x004375b8
  003375e4  ldr x0,[sp, #0x110]
  003375e8  bl 0x0086ac1c
  003375ec  ldrb w8,[sp, #0x118]
  003375f0  tbz w8,#0x0,0x004375c0
  003375f4  ldp x2,x1,[sp, #0x120]
  003375f8  add x0,sp,#0xd0
  003375fc  bl 0x002f188c
  00337600  str xzr,[sp, #0x1f0]
  00337604  mov w0,#0x20
  00337608  bl 0x0086ab34
  0033760c  ldrb w8,[sp, #0xd0]
  00337610  mov x21,x0
  00337614  adrp x9,0x876000
  00337618  add x9,x9,#0xfa8
  0033761c  str x9,[x0], #0x8
  00337620  tbnz w8,#0x0,0x00437638
  00337624  ldr q0,[sp, #0xd0]
  00337628  ldr x8,[sp, #0xe0]
  0033762c  str q0,[x0]
  00337630  str x8,[x0, #0x10]
  00337634  b 0x00437640
  00337638  ldp x2,x1,[sp, #0xd8]
  0033763c  bl 0x002f188c
  00337640  adrp x9,0x95a000
  00337644  add x9,x9,#0x688
  00337648  str x21,[sp, #0x1f0]
  0033764c  ldp x8,x9,[x9]
  00337650  cmp x8,x9
  00337654  b.cs 0x00437670
  00337658  str x21,[x8, #0x20]
  0033765c  add x8,x8,#0x30
  00337660  adrp x9,0x95a000
  00337664  str xzr,[sp, #0x1f0]
  00337668  str x8,[x9, #0x688]
  0033766c  b 0x004376f8
  00337670  adrp x0,0x95a000
  00337674  add x0,x0,#0x680
  00337678  add x1,sp,#0x1d0
  0033767c  add x19,sp,#0x1d0
  00337680  bl 0x0040c338
  00337684  mov x8,x0
  00337688  ldr x0,[sp, #0x1f0]
  0033768c  adrp x9,0x95a000
  00337690  str x8,[x9, #0x688]
  00337694  cmp x0,x19
  00337698  b.eq 0x004376e4
  0033769c  cbz x0,0x004376f8
  003376a0  mov w8,#0x5
  003376a4  b 0x004376ec
  003376a8  adrp x8,0x957000
  003376ac  ldr x0,[x8, #0xa20]
  003376b0  adrp x21,0x957000
  003376b4  add x21,x21,#0xa20
  003376b8  str x19,[x21, #0x8]
  003376bc  bl 0x0086ac1c
  003376c0  stp xzr,xzr,[x21]
  003376c4  str xzr,[x21, #0x10]
  003376c8  adrp x8,0x957000
  003376cc  add x8,x8,#0xa20
  003376d0  stp xzr,xzr,[x8]
  003376d4  str xzr,[x8, #0x10]
  003376d8  add x0,sp,#0x130
  003376dc  bl 0x0043e034
  003376e0  b 0x004377dc
  003376e4  mov w8,#0x4
  003376e8  add x0,sp,#0x1d0
  003376ec  ldr x9,[x0]
  003376f0  ldr x8,[x9, x8, LSL #0x3]
  003376f4  blr x8
  003376f8  ldrb w8,[sp, #0xd0]
  003376fc  tbnz w8,#0x0,0x00437730
  00337700  adrp x8,0x957000
  00337704  add x8,x8,#0xa00
  00337708  ldrb w9,[x8, #0x8]
  0033770c  str xzr,[x8]
  00337710  tbnz w9,#0x0,0x0043774c
  00337714  adrp x8,0x957000
  00337718  add x8,x8,#0xa08
  0033771c  ldr x19,[x8, #0x18]
  00337720  stp xzr,xzr,[x8]
  00337724  str xzr,[x8, #0x10]
  00337728  cbnz x19,0x00437770
  0033772c  b 0x004377cc
  00337730  ldr x0,[sp, #0xe0]
  00337734  bl 0x0086ac1c
  00337738  adrp x8,0x957000
  0033773c  add x8,x8,#0xa00
  00337740  ldrb w9,[x8, #0x8]
  00337744  str xzr,[x8]
  00337748  tbz w9,#0x0,0x00437714
  0033774c  adrp x8,0x957000
  00337750  ldr x0,[x8, #0xa18]
  00337754  bl 0x0086ac1c
  00337758  adrp x8,0x957000
  0033775c  add x8,x8,#0xa08
  00337760  ldr x19,[x8, #0x18]
  00337764  stp xzr,xzr,[x8]
  00337768  str xzr,[x8, #0x10]
  0033776c  cbz x19,0x004377cc
  00337770  adrp x8,0x957000
  00337774  mov x0,x19
  00337778  ldr x8,[x8, #0xa28]
  0033777c  cmp x8,x19
  00337780  b.eq 0x004377b4
  00337784  mov x21,x8
  00337788  b 0x00437798
  0033778c  cmp x21,x19
  00337790  mov x8,x21
  00337794  b.eq 0x004377ac
  00337798  ldrb w9,[x21, #-0x18]!
  0033779c  tbz w9,#0x0,0x0043778c
  003377a0  ldur x0,[x8, #-0x8]
  003377a4  bl 0x0086ac1c
  003377a8  b 0x0043778c
  003377ac  adrp x8,0x957000
  003377b0  ldr x0,[x8, #0xa20]
  003377b4  adrp x21,0x957000
  003377b8  add x21,x21,#0xa20
  003377bc  str x19,[x21, #0x8]
  003377c0  bl 0x0086ac1c
  003377c4  stp xzr,xzr,[x21]
  003377c8  str xzr,[x21, #0x10]
  003377cc  adrp x8,0x957000
  003377d0  add x8,x8,#0xa20
  003377d4  stp xzr,xzr,[x8]
  003377d8  str xzr,[x8, #0x10]
  003377dc  ldrb w8,[sp, #0x118]
  003377e0  tbnz w8,#0x0,0x004377f4
  003377e4  ldrb w8,[sp, #0x130]
  003377e8  tbnz w8,#0x0,0x00437804
  003377ec  cbnz x25,0x00437810
  003377f0  b 0x0043782c
  003377f4  ldr x0,[sp, #0x128]
  003377f8  bl 0x0086ac1c
  003377fc  ldrb w8,[sp, #0x130]
  00337800  tbz w8,#0x0,0x004377ec
  00337804  ldr x0,[sp, #0x140]
  00337808  bl 0x0086ac1c
  0033780c  cbz x25,0x0043782c
  00337810  ldrb w8,[x28]
  00337814  cbz w8,0x0043782c
  00337818  ldr w8,[x28, #0x90]
  0033781c  cmp w8,#0x2
  00337820  b.ne 0x0043782c
  00337824  mov x0,x20
  00337828  bl 0x0043d500
  0033782c  ldr x23,[sp, #0x8]
  00337830  adrp x8,0x95a000
  00337834  add x8,x8,#0x680
  00337838  ldr q0,[sp, #0x90]
  0033783c  ldr x19,[x8]
  00337840  ldur q1,[x8, #0x8]
  00337844  ldr x9,[sp, #0xa0]
  00337848  adrp x0,0x95a000
  0033784c  add x0,x0,#0xad0
  00337850  str q0,[x8]
  00337854  str q1,[sp, #0x10]
  00337858  str x19,[sp, #0x90]
  0033785c  stur q1,[sp, #0x98]
  00337860  str x9,[x8, #0x10]
  00337864  bl 0x00828ef0
  00337868  ldr q0,[sp, #0x10]
  0033786c  fmov x20,d0
  00337870  cmp x19,x20
  00337874  b.eq 0x004378e4
  00337878  mov x21,x19
  0033787c  ldr x0,[x21, #0x20]
  00337880  cbz x0,0x00437b70
  00337884  ldr x8,[x0]
  00337888  ldr x8,[x8, #0x30]
  0033788c  blr x8
  00337890  add x21,x21,#0x30
  00337894  cmp x21,x20
  00337898  b.ne 0x0043787c
  0033789c  cbz x19,0x004378f8
  003378a0  cmp x19,x20
  003378a4  b.ne 0x004378c8
  003378a8  b 0x004378f0
  003378ac  mov x0,x20
  003378b0  mov w8,#0x4
  003378b4  ldr x9,[x0]
  003378b8  ldr x8,[x9, x8, LSL #0x3]
  003378bc  blr x8
  003378c0  cmp x20,x19
  003378c4  b.eq 0x004378ec
  003378c8  ldur x0,[x20, #-0x10]
  003378cc  sub x20,x20,#0x30
  003378d0  cmp x20,x0
  003378d4  b.eq 0x004378ac
  003378d8  cbz x0,0x004378c0
  003378dc  mov w8,#0x5
  003378e0  b 0x004378b4
  003378e4  cbnz x19,0x004378f0
  003378e8  b 0x004378f8
  003378ec  ldr x19,[sp, #0x90]
  003378f0  mov x0,x19
  003378f4  bl 0x0086ac1c
  003378f8  ldr x8,[x23, #0x28]
  003378fc  ldur x9,[x29, #-0x28]
  00337900  cmp x8,x9
  00337904  b.ne 0x00438ef0
  00337908  add sp,sp,#0x2f0
  0033790c  ldp x20,x19,[sp, #0x60]
  00337910  ldp x22,x21,[sp, #0x50]
  00337914  ldp x24,x23,[sp, #0x40]
  00337918  ldp x26,x25,[sp, #0x30]
  0033791c  ldp x28,x27,[sp, #0x20]
  00337920  ldp x29,x30,[sp, #0x10]
  00337924  ldr d8,[sp], #0x70
  00337928  autiasp
  0033792c  ret
  00337930  cmp x8,x22
  00337934  b.ls 0x004379ac
  00337938  mov x12,#0x2600
  0033793c  sub x10,x27,#0x1
  00337940  mov w11,#0x1
  00337944  movk x12,#0x1, LSL #32
  00337948  mov x9,x8
  0033794c  ldrb w13,[x10, x9]
  00337950  lsl x14,x11,x13
  00337954  cmp w13,#0x20
  00337958  and x13,x14,x12
  0033795c  ccmp x13,#0x0,#0x4,ls
  00337960  b.eq 0x004379b0
  00337964  sub x9,x9,#0x1
  00337968  cmp x9,x22
  0033796c  b.hi 0x0043794c
  00337970  mov x9,x22
  00337974  b 0x004379b0
  00337978  adrp x4,0x16f000
  0033797c  add x4,x4,#0x83a
  00337980  fcvt d0,s8
  00337984  add x0,sp,#0x1d0
  00337988  mov w1,#0x60
  0033798c  mov w2,#0x60
  00337990  mov x3,x19
  00337994  bl 0x0044bebc
  00337998  adrp x0,0x957000
  0033799c  add x0,x0,#0x978
  003379a0  add x1,sp,#0x1d0
  003379a4  bl 0x0082620c
  003379a8  b 0x0043782c
  003379ac  mov x9,x8
  003379b0  cmp x8,x22
  003379b4  b.cc 0x00438724
  003379b8  sub x9,x9,x22
  003379bc  sub x8,x8,x22
  003379c0  cmp x8,x9
  003379c4  csel x19,x8,x9,cc
  003379c8  cmn x19,#0x11
  003379cc  b.hi 0x00438308
  003379d0  cmp x19,#0x17
  003379d4  b.cs 0x004379f0
  003379d8  lsl w8,w19,#0x1
  003379dc  add x9,sp,#0x1d0
  003379e0  orr x21,x9,#0x1
  003379e4  strb w8,[sp, #0x1d0]
  003379e8  cbnz x19,0x00437a14
  003379ec  b 0x00437a24
  003379f0  orr x8,x19,#0xf
  003379f4  add x0,x8,#0x1
  003379f8  str x0,[sp, #0x10]
  003379fc  bl 0x0086ab34
  00337a00  ldr x8,[sp, #0x10]
  00337a04  mov x21,x0
  00337a08  stp x19,x0,[sp, #0x1d8]
  00337a0c  orr x8,x8,#0x1
  00337a10  str x8,[sp, #0x1d0]
  00337a14  add x1,x27,x22
  00337a18  mov x0,x21
  00337a1c  mov x2,x19
  00337a20  bl 0x008714b0
  00337a24  strb wzr,[x21, x19]
  00337a28  ldrb w8,[sp, #0x1d0]
  00337a2c  ldr x9,[sp, #0x1d8]
  00337a30  lsr x10,x8,#0x1
  00337a34  tst w8,#0x1
  00337a38  csel x9,x10,x9,eq
  00337a3c  cmp x9,#0x2
  00337a40  b.cc 0x00437ab8
  00337a44  ldr x9,[sp, #0x1e0]
  00337a48  add x10,sp,#0x1d0
  00337a4c  tst w8,#0x1
  00337a50  orr x10,x10,#0x1
  00337a54  csel x8,x10,x9,eq
  00337a58  ldrb w8,[x8]
  00337a5c  cmp w8,#0x2f
  00337a60  b.ne 0x00437ab8
  00337a64  bl 0x00459954
  00337a68  mov x1,x0
  00337a6c  add x0,sp,#0x1d0
  00337a70  mov x2,xzr
  00337a74  bl 0x00440ff8
  00337a78  cbz x0,0x00437b54
  00337a7c  add x0,sp,#0x1d0
  00337a80  bl 0x00455154
  00337a84  adrp x8,0x957000
  00337a88  adrp x9,0x95b000
  00337a8c  ldrb w12,[sp, #0x1d0]
  00337a90  ldr w10,[x8, #0x9bc]
  00337a94  ldr x11,[x9, #0x898]
  00337a98  add w10,w10,#0x1
  00337a9c  add x11,x11,#0x1
  00337aa0  str w10,[x8, #0x9bc]
  00337aa4  str x11,[x9, #0x898]
  00337aa8  tbz w12,#0x0,0x00437150
  00337aac  ldr x0,[sp, #0x1e0]
  00337ab0  bl 0x0086ac1c
  00337ab4  b 0x00437150
  00337ab8  adrp x8,0x959000
  00337abc  add x8,x8,#0xd90
  00337ac0  ldarb w8,[x8]
  00337ac4  tbz w8,#0x0,0x004385f8
  00337ac8  adrp x8,0x959000
  00337acc  ldr x20,[x8, #0xd88]
  00337ad0  mov x0,x20
  00337ad4  bl 0x008714a0
  00337ad8  cmn x0,#0x10
  00337adc  b.cs 0x00438698
  00337ae0  mov x19,x0
  00337ae4  cmp x0,#0x17
  00337ae8  b.cs 0x00437b04
  00337aec  lsl w8,w19,#0x1
  00337af0  add x9,sp,#0x170
  00337af4  orr x21,x9,#0x1
  00337af8  strb w8,[sp, #0x170]
  00337afc  cbnz x19,0x00437b24
  00337b00  b 0x00437b34
  00337b04  orr x8,x19,#0xf
  00337b08  add x22,x8,#0x1
  00337b0c  mov x0,x22
  00337b10  bl 0x0086ab34
  00337b14  orr x8,x22,#0x1
  00337b18  mov x21,x0
  00337b1c  stp x19,x0,[sp, #0x178]
  00337b20  str x8,[sp, #0x170]
  00337b24  mov x0,x21
  00337b28  mov x1,x20
  00337b2c  mov x2,x19
  00337b30  bl 0x008714b0
  00337b34  strb wzr,[x21, x19]
  00337b38  add x0,sp,#0x170
  00337b3c  bl 0x0043e034
  00337b40  ldrb w8,[sp, #0x170]
  00337b44  tbz w8,#0x0,0x004368b0
  00337b48  ldr x0,[sp, #0x180]
  00337b4c  bl 0x0086ac1c
  00337b50  b 0x004368b0
  00337b54  bl 0x004599f0
  00337b58  mov x1,x0
  00337b5c  add x0,sp,#0x170
  00337b60  bl 0x002c318c
  00337b64  add x0,sp,#0x170
  00337b68  bl 0x0043e034
  00337b6c  b 0x00437b40
  00337b70  str x23,[sp, #0x8]
  00337b74  ldr x8,[x23, #0x28]
  00337b78  ldur x9,[x29, #-0x28]
  00337b7c  cmp x8,x9
  00337b80  b.ne 0x00438ef0
  00337b84  bl 0x0036da70
  00337b88  adrp x0,0x959000
  00337b8c  add x0,x0,#0xb00
  00337b90  bl 0x008508d4
  00337b94  cbz w0,0x00435890
  00337b98  str x23,[sp, #0x8]
  00337b9c  bl 0x00454adc
  00337ba0  adrp x8,0x95b000
  00337ba4  ldrb w9,[x8, #0x112]
  00337ba8  adrp x8,0x95b000
  00337bac  add x8,x8,#0xd8
  00337bb0  cbz w9,0x00437c1c
  00337bb4  adrp x9,0x165000
  00337bb8  ldp d1,d2,[x8]
  00337bbc  ldr d0,[x9, #0xf48]
  00337bc0  ldp d3,d4,[x8, #0x10]
  00337bc4  ldp d5,d6,[x8, #0x20]
  00337bc8  mov w10,#0x97
  00337bcc  eor v1.8B,v1.8B,v0.8B
  00337bd0  eor v2.8B,v2.8B,v0.8B
  00337bd4  ldrb w9,[x8, #0x38]
  00337bd8  eor v3.8B,v3.8B,v0.8B
  00337bdc  eor v4.8B,v4.8B,v0.8B
  00337be0  strb wzr,[x8, #0x3a]
  00337be4  eor w9,w9,w10
  00337be8  ldrb w10,[x8, #0x39]
  00337bec  stp d1,d2,[x8]
  00337bf0  ldr d2,[x8, #0x30]
  00337bf4  eor v1.8B,v5.8B,v0.8B
  00337bf8  eor v5.8B,v6.8B,v0.8B
  00337bfc  strb w9,[x8, #0x38]
  00337c00  mov w9,#0x5f
  00337c04  eor v0.8B,v2.8B,v0.8B
  00337c08  eor w9,w10,w9
  00337c0c  stp d3,d4,[x8, #0x10]
  00337c10  strb w9,[x8, #0x39]
  00337c14  stp d1,d5,[x8, #0x20]
  00337c18  str d0,[x8, #0x30]
  00337c1c  adrp x0,0x959000
  00337c20  add x0,x0,#0xaf8
  00337c24  str x8,[x0], #0x8
  00337c28  bl 0x00850a04
  00337c2c  ldr x23,[sp, #0x8]
  00337c30  b 0x00435890
  00337c34  ldr x8,[x23, #0x28]
  00337c38  ldur x9,[x29, #-0x28]
  00337c3c  cmp x8,x9
  00337c40  b.ne 0x00438ef0
  00337c44  add x0,sp,#0x1d0
  00337c48  bl 0x002e4b14
  00337c4c  adrp x0,0x959000
  00337c50  add x0,x0,#0xb18
  00337c54  bl 0x008508d4
  00337c58  cbz w0,0x00435844
  00337c5c  str x23,[sp, #0x8]
  00337c60  bl 0x00454dc0
  00337c64  adrp x8,0x95b000
  00337c68  ldrb w9,[x8, #0x560]
  00337c6c  adrp x8,0x95b000
  00337c70  add x8,x8,#0x510
  00337c74  cbz w9,0x00437cb0
  00337c78  adrp x9,0x161000
  00337c7c  ldp q1,q2,[x8]
  00337c80  ldp q3,q4,[x8, #0x20]
  00337c84  ldr q0,[x9, #0x2d0]
  00337c88  ldr q5,[x8, #0x40]
  00337c8c  strb wzr,[x8, #0x50]
  00337c90  eor v1.16B,v1.16B,v0.16B
  00337c94  eor v2.16B,v2.16B,v0.16B
  00337c98  eor v3.16B,v3.16B,v0.16B
  00337c9c  eor v4.16B,v4.16B,v0.16B
  00337ca0  eor v0.16B,v5.16B,v0.16B
  00337ca4  stp q1,q2,[x8]
  00337ca8  stp q3,q4,[x8, #0x20]
  00337cac  str q0,[x8, #0x40]
  00337cb0  adrp x0,0x959000
  00337cb4  add x0,x0,#0xb10
  00337cb8  str x8,[x0], #0x8
  00337cbc  bl 0x00850a04
  00337cc0  ldr x23,[sp, #0x8]
  00337cc4  b 0x00435844
  00337cc8  ldr x8,[x23, #0x28]
  00337ccc  ldur x9,[x29, #-0x28]
  00337cd0  cmp x8,x9
  00337cd4  b.ne 0x00438ef0
  00337cd8  add x0,sp,#0x1d0
  00337cdc  bl 0x002e4b14
  00337ce0  adrp x0,0x959000
  00337ce4  add x0,x0,#0xb48
  00337ce8  bl 0x008508d4
  00337cec  cbz w0,0x00435c00
  00337cf0  bl 0x0045582c
  00337cf4  adrp x8,0x95b000
  00337cf8  ldrb w9,[x8, #0x194]
  00337cfc  adrp x8,0x95b000
  00337d00  add x8,x8,#0x158
  00337d04  cbz w9,0x00437d88
  00337d08  adrp x9,0x166000
  00337d0c  ldp d1,d2,[x8]
  00337d10  ldr d0,[x9, #0x3f8]
  00337d14  ldp d3,d4,[x8, #0x10]
  00337d18  ldrb w9,[x8, #0x38]
  00337d1c  ldrb w10,[x8, #0x39]
  00337d20  strb wzr,[x8, #0x3c]
  00337d24  eor v1.8B,v1.8B,v0.8B
  00337d28  eor v2.8B,v2.8B,v0.8B
  00337d2c  eor v3.8B,v3.8B,v0.8B
  00337d30  eor v4.8B,v4.8B,v0.8B
  00337d34  eor w9,w9,#0x7
  00337d38  strb w9,[x8, #0x38]
  00337d3c  eor w9,w10,#0x99999999
  00337d40  mov w10,#0x71
  00337d44  stp d1,d2,[x8]
  00337d48  ldp d1,d2,[x8, #0x20]
  00337d4c  stp d3,d4,[x8, #0x10]
  00337d50  ldr d3,[x8, #0x30]
  00337d54  strb w9,[x8, #0x39]
  00337d58  ldrb w9,[x8, #0x3a]
  00337d5c  eor v1.8B,v1.8B,v0.8B
  00337d60  eor v2.8B,v2.8B,v0.8B
  00337d64  eor v0.8B,v3.8B,v0.8B
  00337d68  eor w9,w9,w10
  00337d6c  ldrb w10,[x8, #0x3b]
  00337d70  strb w9,[x8, #0x3a]
  00337d74  mov w9,#0xd3
  00337d78  eor w9,w10,w9
  00337d7c  stp d1,d2,[x8, #0x20]
  00337d80  str d0,[x8, #0x30]
  00337d84  strb w9,[x8, #0x3b]
  00337d88  adrp x0,0x959000
  00337d8c  add x0,x0,#0xb40
  00337d90  str x8,[x0], #0x8
  00337d94  bl 0x00850a04
  00337d98  add x25,sp,#0x1d0
  00337d9c  b 0x00435c00
  00337da0  ldr x8,[sp, #0x8]
  00337da4  ldr x8,[x8, #0x28]
  00337da8  ldur x9,[x29, #-0x28]
  00337dac  cmp x8,x9
  00337db0  b.ne 0x00438ef0
  00337db4  add x0,sp,#0x170
  00337db8  bl 0x002e4b14
  00337dbc  adrp x0,0x959000
  00337dc0  add x0,x0,#0xb60
  00337dc4  bl 0x008508d4
  00337dc8  cbz w0,0x00435c4c
  00337dcc  bl 0x00455b20
  00337dd0  adrp x20,0x959000
  00337dd4  add x20,x20,#0xb58
  00337dd8  add x21,x20,#0xc72
  00337ddc  mov x0,x21
  00337de0  bl 0x00455d04
  00337de4  str x21,[x20], #0x8
  00337de8  mov x0,x20
  00337dec  bl 0x00850a04
  00337df0  add x25,sp,#0x1d0
  00337df4  b 0x00435c4c
  00337df8  ldr x8,[sp, #0x8]
  00337dfc  ldr x8,[x8, #0x28]
  00337e00  ldur x9,[x29, #-0x28]
  00337e04  cmp x8,x9
  00337e08  b.ne 0x00438ef0
  00337e0c  add x0,sp,#0x170
  00337e10  bl 0x002e4b14
  00337e14  adrp x0,0x959000
  00337e18  add x0,x0,#0xb78
  00337e1c  bl 0x008508d4
  00337e20  cbz w0,0x00435de0
  00337e24  bl 0x00455d5c
  00337e28  adrp x8,0x95b000
  00337e2c  ldrb w9,[x8, #0x413]
  00337e30  adrp x8,0x95b000
  00337e34  add x8,x8,#0x3c8
  00337e38  cbz w9,0x00437ec4
  00337e3c  adrp x9,0x166000
  00337e40  ldp d1,d2,[x8]
  00337e44  ldp d3,d4,[x8, #0x10]
  00337e48  mov w10,#0xcd
  00337e4c  ldr d0,[x9, #0xd20]
  00337e50  ldp d5,d6,[x8, #0x20]
  00337e54  ldrb w9,[x8, #0x48]
  00337e58  strb wzr,[x8, #0x4b]
  00337e5c  eor v1.8B,v1.8B,v0.8B
  00337e60  eor v2.8B,v2.8B,v0.8B
  00337e64  eor v3.8B,v3.8B,v0.8B
  00337e68  eor v4.8B,v4.8B,v0.8B
  00337e6c  eor w9,w9,w10
  00337e70  mov w10,#0x35
  00337e74  strb w9,[x8, #0x48]
  00337e78  ldrb w9,[x8, #0x49]
  00337e7c  stp d1,d2,[x8]
  00337e80  eor v1.8B,v5.8B,v0.8B
  00337e84  eor v2.8B,v6.8B,v0.8B
  00337e88  stp d3,d4,[x8, #0x10]
  00337e8c  ldp d3,d4,[x8, #0x30]
  00337e90  eor w9,w9,w10
  00337e94  ldrb w10,[x8, #0x4a]
  00337e98  stp d1,d2,[x8, #0x20]
  00337e9c  eor v1.8B,v3.8B,v0.8B
  00337ea0  ldr d3,[x8, #0x40]
  00337ea4  eor v2.8B,v4.8B,v0.8B
  00337ea8  strb w9,[x8, #0x49]
  00337eac  mov w9,#0x1b
  00337eb0  eor v0.8B,v3.8B,v0.8B
  00337eb4  eor w9,w10,w9
  00337eb8  stp d1,d2,[x8, #0x30]
  00337ebc  strb w9,[x8, #0x4a]
  00337ec0  str d0,[x8, #0x40]
  00337ec4  adrp x0,0x959000
  00337ec8  add x0,x0,#0xb70
  00337ecc  str x8,[x0], #0x8
  00337ed0  bl 0x00850a04
  00337ed4  add x22,sp,#0x118
  00337ed8  add x25,sp,#0x1d0
  00337edc  b 0x00435de0
  00337ee0  adrp x0,0x959000
  00337ee4  add x0,x0,#0xc08
  00337ee8  bl 0x008508d4
  00337eec  cbz w0,0x004361e0
  00337ef0  bl 0x004575f4
  00337ef4  adrp x8,0x95b000
  00337ef8  ldrb w9,[x8, #0x507]
  00337efc  adrp x8,0x95b000
  00337f00  add x8,x8,#0x4b8
  00337f04  cbz w9,0x00437fc0
  00337f08  adrp x9,0x164000
  00337f0c  ldp d1,d2,[x8]
  00337f10  ldr d0,[x9, #0x3a8]
  00337f14  ldp d5,d6,[x8, #0x20]
  00337f18  ldrb w9,[x8, #0x48]
  00337f1c  ldrb w10,[x8, #0x49]
  00337f20  ldrb w11,[x8, #0x4b]
  00337f24  eor v1.8B,v1.8B,v0.8B
  00337f28  eor v2.8B,v2.8B,v0.8B
  00337f2c  strb wzr,[x8, #0x4f]
  00337f30  ldp d3,d4,[x8, #0x10]
  00337f34  eor w9,w9,#0xfffffffb
  00337f38  eor v6.8B,v6.8B,v0.8B
  00337f3c  strb w9,[x8, #0x48]
  00337f40  eor w9,w10,#0xffffffc7
  00337f44  stp d1,d2,[x8]
  00337f48  eor v1.8B,v5.8B,v0.8B
  00337f4c  ldrb w10,[x8, #0x4a]
  00337f50  strb w9,[x8, #0x49]
  00337f54  mov w9,#0xaf
  00337f58  eor v3.8B,v3.8B,v0.8B
  00337f5c  eor v4.8B,v4.8B,v0.8B
  00337f60  ldp d2,d5,[x8, #0x30]
  00337f64  eor w9,w10,w9
  00337f68  ldrb w10,[x8, #0x4c]
  00337f6c  stp d1,d6,[x8, #0x20]
  00337f70  ldr d1,[x8, #0x40]
  00337f74  strb w9,[x8, #0x4a]
  00337f78  eor w9,w11,#0x7f
  00337f7c  mov w11,#0x5d
  00337f80  strb w9,[x8, #0x4b]
  00337f84  eor v2.8B,v2.8B,v0.8B
  00337f88  eor w9,w10,w11
  00337f8c  ldrb w10,[x8, #0x4d]
  00337f90  stp d3,d4,[x8, #0x10]
  00337f94  eor v3.8B,v5.8B,v0.8B
  00337f98  eor v0.8B,v1.8B,v0.8B
  00337f9c  strb w9,[x8, #0x4c]
  00337fa0  mov w9,#0x35
  00337fa4  ldrb w11,[x8, #0x4e]
  00337fa8  eor w9,w10,w9
  00337fac  strb w9,[x8, #0x4d]
  00337fb0  eor w9,w11,#0xffffffe7
  00337fb4  stp d2,d3,[x8, #0x30]
  00337fb8  str d0,[x8, #0x40]
  00337fbc  strb w9,[x8, #0x4e]
  00337fc0  adrp x0,0x959000
  00337fc4  add x0,x0,#0xc00
  00337fc8  str x8,[x0], #0x8
  00337fcc  bl 0x00850a04
  00337fd0  add x22,sp,#0x118
  00337fd4  b 0x004361e0
  00337fd8  adrp x0,0x959000
  00337fdc  add x0,x0,#0xc68
  00337fe0  bl 0x008508d4
  00337fe4  cbz w0,0x00436300
  00337fe8  bl 0x00458214
  00337fec  adrp x8,0x95a000
  00337ff0  ldrb w9,[x8, #0xed2]
  00337ff4  adrp x8,0x95a000
  00337ff8  add x8,x8,#0xea0
  00337ffc  cbz w9,0x00438054
  00338000  add x9,x8,#0x30
  00338004  adrp x10,0x16a000
  00338008  ldr q4,[x8, #0x20]
  0033800c  ld1 {v0.B}[0],[x9]
  00338010  add x9,x8,#0x31
  00338014  ldr d1,[x10, #0xcb0]
  00338018  strb wzr,[x8, #0x32]
  0033801c  ld1 {v0.B}[4],[x9]
  00338020  adrp x9,0x160000
  00338024  ldr q2,[x9, #0x3e0]
  00338028  eor v0.8B,v0.8B,v1.8B
  0033802c  ldp q1,q3,[x8]
  00338030  mov w10,v0.S[0x1]
  00338034  eor v1.16B,v1.16B,v2.16B
  00338038  eor v3.16B,v3.16B,v2.16B
  0033803c  fmov w9,s0
  00338040  eor v0.16B,v4.16B,v2.16B
  00338044  stp q1,q3,[x8]
  00338048  strb w9,[x8, #0x30]
  0033804c  str q0,[x8, #0x20]
  00338050  strb w10,[x8, #0x31]
  00338054  adrp x0,0x959000
  00338058  add x0,x0,#0xc60
  0033805c  str x8,[x0], #0x8
  00338060  bl 0x00850a04
  00338064  add x22,sp,#0x118
  00338068  b 0x00436300
  0033806c  adrp x0,0x959000
  00338070  add x0,x0,#0xc50
  00338074  bl 0x008508d4
  00338078  cbz w0,0x00436328
  0033807c  bl 0x00457f8c
  00338080  adrp x8,0x95a000
  00338084  ldrb w9,[x8, #0xdd0]
  00338088  adrp x8,0x95a000
  0033808c  add x8,x8,#0xda0
  00338090  cbz w9,0x004380bc
  00338094  adrp x9,0x15d000
  00338098  ldp q1,q2,[x8]
  0033809c  ldr q0,[x9, #0xa00]
  003380a0  ldr q3,[x8, #0x20]
  003380a4  strb wzr,[x8, #0x30]
  003380a8  eor v1.16B,v1.16B,v0.16B
  003380ac  eor v2.16B,v2.16B,v0.16B
  003380b0  eor v0.16B,v3.16B,v0.16B
  003380b4  stp q1,q2,[x8]
  003380b8  str q0,[x8, #0x20]
  003380bc  adrp x0,0x959000
  003380c0  add x0,x0,#0xc48
  003380c4  str x8,[x0], #0x8
  003380c8  bl 0x00850a04
  003380cc  b 0x00436328
  003380d0  ldr x8,[sp, #0x8]
  003380d4  ldr x8,[x8, #0x28]
  003380d8  ldur x9,[x29, #-0x28]
  003380dc  cmp x8,x9
  003380e0  b.ne 0x00438ef0
  003380e4  add x0,sp,#0x170
  003380e8  bl 0x002e4b14
  003380ec  adrp x0,0x959000
  003380f0  add x0,x0,#0xb30
  003380f4  bl 0x008508d4
  003380f8  cbz w0,0x00435c98
  003380fc  bl 0x00455570
  00338100  adrp x8,0x95b000
  00338104  ldrb w9,[x8, #0x15]
  00338108  adrp x8,0x95a000
  0033810c  add x8,x8,#0xfe0
  00338110  cbz w9,0x00438164
  00338114  ldr s0,[x8, #0x30]
  00338118  adrp x10,0x166000
  0033811c  adrp x9,0x161000
  00338120  ldr d2,[x10, #0x8d0]
  00338124  ldp q3,q4,[x8]
  00338128  uxtl v0.8H,v0.8B
  0033812c  ldr q1,[x9, #0x60]
  00338130  ldrb w9,[x8, #0x34]
  00338134  strb wzr,[x8, #0x35]
  00338138  eor v3.16B,v3.16B,v1.16B
  0033813c  eor v4.16B,v4.16B,v1.16B
  00338140  eor w9,w9,#0xfffffffd
  00338144  eor v0.8B,v0.8B,v2.8B
  00338148  ldr q2,[x8, #0x20]
  0033814c  strb w9,[x8, #0x34]
  00338150  eor v1.16B,v2.16B,v1.16B
  00338154  stp q3,q4,[x8]
  00338158  xtn v0.8B,v0.8H
  0033815c  str q1,[x8, #0x20]
  00338160  str s0,[x8, #0x30]
  00338164  adrp x0,0x959000
  00338168  add x0,x0,#0xb28
  0033816c  str x8,[x0], #0x8
  00338170  bl 0x00850a04
  00338174  add x25,sp,#0x1d0
  00338178  b 0x00435c98
  0033817c  ldr x8,[sp, #0x8]
  00338180  ldr x8,[x8, #0x28]
  00338184  ldur x9,[x29, #-0x28]
  00338188  cmp x8,x9
  0033818c  b.ne 0x00438ef0
  00338190  add x0,sp,#0x170
  00338194  bl 0x002e4b14
  00338198  adrp x0,0x959000
  0033819c  add x0,x0,#0xbd8
  003381a0  bl 0x008508d4
  003381a4  cbz w0,0x00436004
  003381a8  bl 0x0045716c
  003381ac  adrp x20,0x95a000
  003381b0  add x20,x20,#0x93e
  003381b4  mov x0,x20
  003381b8  bl 0x00457368
  003381bc  adrp x0,0x959000
  003381c0  add x0,x0,#0xbd0
  003381c4  str x20,[x0], #0x8
  003381c8  bl 0x00850a04
  003381cc  b 0x00436004
  003381d0  ldr x8,[sp, #0x8]
  003381d4  ldr x8,[x8, #0x28]
  003381d8  ldur x9,[x29, #-0x28]
  003381dc  cmp x8,x9
  003381e0  b.ne 0x00438ef0
  003381e4  sub x0,x29,#0x60
  003381e8  bl 0x002e4b14
  003381ec  adrp x0,0x959000
  003381f0  add x0,x0,#0xc20
  003381f4  bl 0x008508d4
  003381f8  cbz w0,0x00436224
  003381fc  bl 0x00457980
  00338200  adrp x20,0x95a000
  00338204  add x20,x20,#0xb71
  00338208  mov x0,x20
  0033820c  bl 0x00457bd0
  00338210  adrp x0,0x959000
  00338214  add x0,x0,#0xc18
  00338218  str x20,[x0], #0x8
  0033821c  bl 0x00850a04
  00338220  b 0x00436224
  00338224  ldr x8,[sp, #0x8]
  00338228  ldr x8,[x8, #0x28]
  0033822c  ldur x9,[x29, #-0x28]
  00338230  cmp x8,x9
  00338234  b.ne 0x00438ef0
  00338238  add x0,sp,#0x170
  0033823c  bl 0x002e4b14
  00338240  adrp x0,0x959000
  00338244  add x0,x0,#0xc38
  00338248  bl 0x008508d4
  0033824c  cbz w0,0x00436274
  00338250  bl 0x00457c20
  00338254  adrp x8,0x95b000
  00338258  ldrb w9,[x8, #0x463]
  0033825c  adrp x8,0x95b000
  00338260  add x8,x8,#0x418
  00338264  cbz w9,0x004382f0
  00338268  adrp x9,0x164000
  0033826c  ldp d1,d2,[x8]
  00338270  ldp d3,d4,[x8, #0x10]
  00338274  mov w10,#0xcb
  00338278  ldr d0,[x9, #0xd20]
  0033827c  ldp d5,d6,[x8, #0x20]
  00338280  ldrb w9,[x8, #0x48]
  00338284  strb wzr,[x8, #0x4b]
  00338288  eor v1.8B,v1.8B,v0.8B
  0033828c  eor v2.8B,v2.8B,v0.8B
  00338290  eor v3.8B,v3.8B,v0.8B
  00338294  eor v4.8B,v4.8B,v0.8B
  00338298  eor w9,w9,w10
  0033829c  mov w10,#0x19
  003382a0  strb w9,[x8, #0x48]
  003382a4  ldrb w9,[x8, #0x49]
  003382a8  stp d1,d2,[x8]
  003382ac  eor v1.8B,v5.8B,v0.8B
  003382b0  eor v2.8B,v6.8B,v0.8B
  003382b4  stp d3,d4,[x8, #0x10]
  003382b8  ldp d3,d4,[x8, #0x30]
  003382bc  eor w9,w9,w10
  003382c0  ldrb w10,[x8, #0x4a]
  003382c4  stp d1,d2,[x8, #0x20]
  003382c8  eor v1.8B,v3.8B,v0.8B
  003382cc  ldr d3,[x8, #0x40]
  003382d0  eor v2.8B,v4.8B,v0.8B
  003382d4  strb w9,[x8, #0x49]
  003382d8  mov w9,#0x7b
  003382dc  eor v0.8B,v3.8B,v0.8B
  003382e0  eor w9,w10,w9
  003382e4  stp d1,d2,[x8, #0x30]
  003382e8  strb w9,[x8, #0x4a]
  003382ec  str d0,[x8, #0x40]
  003382f0  adrp x0,0x959000
  003382f4  add x0,x0,#0xc30
  003382f8  str x8,[x0], #0x8
  003382fc  bl 0x00850a04
  00338300  add x22,sp,#0x118
  00338304  b 0x00436274
  00338308  ldr x8,[sp, #0x8]
  0033830c  add x0,sp,#0x1d0
  00338310  ldr x8,[x8, #0x28]
  00338314  ldur x9,[x29, #-0x28]
  00338318  cmp x8,x9
  0033831c  b.ne 0x00438ef0
  00338320  bl 0x002e4b14
  00338324  adrp x0,0x959000
  00338328  add x0,x0,#0xe08
  0033832c  bl 0x008508d4
  00338330  cbz w0,0x00436770
  00338334  bl 0x0045b4b0
  00338338  adrp x19,0x959000
  0033833c  add x19,x19,#0xe00
  00338340  add x20,x19,#0x944
  00338344  mov x0,x20
  00338348  bl 0x0045b67c
  0033834c  str x20,[x19], #0x8
  00338350  mov x0,x19
  00338354  bl 0x00850a04
  00338358  b 0x00436770
  0033835c  adrp x0,0x959000
  00338360  add x0,x0,#0xe38
  00338364  bl 0x008508d4
  00338368  cbz w0,0x004374a4
  0033836c  bl 0x0045ba40
  00338370  adrp x19,0x959000
  00338374  add x19,x19,#0xe30
  00338378  add x21,x19,#0x816
  0033837c  mov x0,x21
  00338380  bl 0x0045bbe4
  00338384  str x21,[x19], #0x8
  00338388  mov x0,x19
  0033838c  bl 0x00850a04
  00338390  b 0x004374a4
  00338394  ldr x8,[sp, #0x8]
  00338398  ldr x8,[x8, #0x28]
  0033839c  ldur x9,[x29, #-0x28]
  003383a0  cmp x8,x9
  003383a4  b.ne 0x00438ef0
  003383a8  add x0,sp,#0x100
  003383ac  bl 0x002e4b14
  003383b0  adrp x0,0x959000
  003383b4  add x0,x0,#0xd30
  003383b8  bl 0x008508d4
  003383bc  cbz w0,0x00436b0c
  003383c0  bl 0x00459d74
  003383c4  adrp x19,0x959000
  003383c8  add x19,x19,#0xd28
  003383cc  add x20,x19,#0xb17
  003383d0  mov x0,x20
  003383d4  bl 0x00459f60
  003383d8  str x20,[x19], #0x8
  003383dc  mov x0,x19
  003383e0  bl 0x00850a04
  003383e4  b 0x00436b0c
  003383e8  adrp x0,0x959000
  003383ec  add x0,x0,#0xdf0
  003383f0  bl 0x008508d4
  003383f4  cbz w0,0x00437194
  003383f8  bl 0x0045b244
  003383fc  adrp x19,0x95a000
  00338400  add x19,x19,#0x8df
  00338404  mov x0,x19
  00338408  bl 0x0045b43c
  0033840c  adrp x0,0x959000
  00338410  add x0,x0,#0xde8
  00338414  str x19,[x0], #0x8
  00338418  bl 0x00850a04
  0033841c  b 0x00437194
  00338420  adrp x0,0x959000
  00338424  add x0,x0,#0xe80
  00338428  bl 0x008508d4
  0033842c  cbz w0,0x00436838
  00338430  bl 0x0045c2a0
  00338434  adrp x19,0x95a000
  00338438  add x19,x19,#0x95f
  0033843c  mov x0,x19
  00338440  bl 0x0045c4b0
  00338444  adrp x0,0x959000
  00338448  add x0,x0,#0xe78
  0033844c  str x19,[x0], #0x8
  00338450  bl 0x00850a04
  00338454  b 0x00436838
  00338458  adrp x0,0x959000
  0033845c  add x0,x0,#0xdd8
  00338460  bl 0x008508d4
  00338464  cbz w0,0x00436cb8
  00338468  bl 0x0045ae10
  0033846c  adrp x8,0x95b000
  00338470  ldrb w9,[x8, #0x4b6]
  00338474  adrp x8,0x95b000
  00338478  add x8,x8,#0x468
  0033847c  cbz w9,0x00438530
  00338480  adrp x9,0x163000
  00338484  ldp d1,d2,[x8]
  00338488  ldr d0,[x9, #0xb18]
  0033848c  ldrb w9,[x8, #0x48]
  00338490  mov w10,#0xd
  00338494  ldp d5,d6,[x8, #0x20]
  00338498  strb wzr,[x8, #0x4e]
  0033849c  eor v1.8B,v1.8B,v0.8B
  003384a0  eor v2.8B,v2.8B,v0.8B
  003384a4  eor w9,w9,w10
  003384a8  ldp d3,d4,[x8, #0x10]
  003384ac  ldrb w10,[x8, #0x49]
  003384b0  strb w9,[x8, #0x48]
  003384b4  mov w9,#0x43
  003384b8  stp d1,d2,[x8]
  003384bc  eor v1.8B,v5.8B,v0.8B
  003384c0  eor v2.8B,v6.8B,v0.8B
  003384c4  eor w9,w10,w9
  003384c8  eor v3.8B,v3.8B,v0.8B
  003384cc  eor v4.8B,v4.8B,v0.8B
  003384d0  strb w9,[x8, #0x49]
  003384d4  ldrb w9,[x8, #0x4b]
  003384d8  ldrb w10,[x8, #0x4a]
  003384dc  stp d1,d2,[x8, #0x20]
  003384e0  ldp d1,d2,[x8, #0x30]
  003384e4  eor w9,w9,#0xffffffe1
  003384e8  stp d3,d4,[x8, #0x10]
  003384ec  eor w10,w10,#0xffffff81
  003384f0  ldr d3,[x8, #0x40]
  003384f4  strb w9,[x8, #0x4b]
  003384f8  ldrb w9,[x8, #0x4c]
  003384fc  strb w10,[x8, #0x4a]
  00338500  mov w10,#0xb
  00338504  eor v1.8B,v1.8B,v0.8B
  00338508  eor v2.8B,v2.8B,v0.8B
  0033850c  eor v0.8B,v3.8B,v0.8B
  00338510  eor w9,w9,w10
  00338514  ldrb w10,[x8, #0x4d]
  00338518  strb w9,[x8, #0x4c]
  0033851c  mov w9,#0xa5
  00338520  eor w9,w10,w9
  00338524  stp d1,d2,[x8, #0x30]
  00338528  str d0,[x8, #0x40]
  0033852c  strb w9,[x8, #0x4d]
  00338530  adrp x0,0x959000
  00338534  add x0,x0,#0xdd0
  00338538  str x8,[x0], #0x8
  0033853c  bl 0x00850a04
  00338540  b 0x00436cb8
  00338544  adrp x0,0x959000
  00338548  add x0,x0,#0xeb0
  0033854c  bl 0x008508d4
  00338550  cbz w0,0x00436e5c
  00338554  bl 0x0045c718
  00338558  adrp x21,0x95a000
  0033855c  add x21,x21,#0xb20
  00338560  mov x0,x21
  00338564  bl 0x0045c958
  00338568  adrp x0,0x959000
  0033856c  add x0,x0,#0xea8
  00338570  str x21,[x0], #0x8
  00338574  bl 0x00850a04
  00338578  b 0x00436e5c
  0033857c  ldr x8,[sp, #0x8]
  00338580  ldr x8,[x8, #0x28]
  00338584  ldur x9,[x29, #-0x28]
  00338588  cmp x8,x9
  0033858c  b.ne 0x00438ef0
  00338590  add x0,sp,#0x1d0
  00338594  bl 0x002e4b14
  00338598  adrp x0,0x959000
  0033859c  add x0,x0,#0xe50
  003385a0  bl 0x008508d4
  003385a4  cbz w0,0x00436ba4
  003385a8  bl 0x0045bdf8
  003385ac  adrp x19,0x95a000
  003385b0  add x19,x19,#0x9c6
  003385b4  mov x0,x19
  003385b8  bl 0x0045c01c
  003385bc  adrp x0,0x959000
  003385c0  add x0,x0,#0xe48
  003385c4  str x19,[x0], #0x8
  003385c8  bl 0x00850a04
  003385cc  b 0x00436ba4
  003385d0  bl 0x008508d4
  003385d4  cbz w0,0x00436d08
  003385d8  bl 0x0045c078
  003385dc  add x19,x20,#0x838
  003385e0  mov x0,x19
  003385e4  bl 0x0045c230
  003385e8  mov x0,x20
  003385ec  str x19,[x0], #0x8
  003385f0  bl 0x00850a04
  003385f4  b 0x00436d08
  003385f8  adrp x0,0x959000
  003385fc  add x0,x0,#0xd90
  00338600  bl 0x008508d4
  00338604  cbz w0,0x00437ac8
  00338608  bl 0x0045a6e4
  0033860c  adrp x8,0x95b000
  00338610  ldrb w9,[x8, #0x56]
  00338614  adrp x8,0x95b000
  00338618  add x8,x8,#0x20
  0033861c  cbz w9,0x00438684
  00338620  ldr s0,[x8, #0x30]
  00338624  adrp x9,0x160000
  00338628  ldr q5,[x8, #0x20]
  0033862c  ldr q1,[x9, #0x150]
  00338630  adrp x9,0x169000
  00338634  mov w10,#0x51
  00338638  uxtl v0.8H,v0.8B
  0033863c  ldr d4,[x9, #0x5d8]
  00338640  ldrb w9,[x8, #0x34]
  00338644  ldp q2,q3,[x8]
  00338648  ldrb w11,[x8, #0x35]
  0033864c  eor w9,w9,w10
  00338650  mov w10,#0xf5
  00338654  strb wzr,[x8, #0x36]
  00338658  eor v0.8B,v0.8B,v4.8B
  0033865c  eor w10,w11,w10
  00338660  strb w9,[x8, #0x34]
  00338664  eor v2.16B,v2.16B,v1.16B
  00338668  eor v3.16B,v3.16B,v1.16B
  0033866c  eor v1.16B,v5.16B,v1.16B
  00338670  strb w10,[x8, #0x35]
  00338674  xtn v0.8B,v0.8H
  00338678  stp q2,q3,[x8]
  0033867c  str q1,[x8, #0x20]
  00338680  str s0,[x8, #0x30]
  00338684  adrp x0,0x959000
  00338688  add x0,x0,#0xd88
  0033868c  str x8,[x0], #0x8
  00338690  bl 0x00850a04
  00338694  b 0x00437ac8
  00338698  ldr x8,[sp, #0x8]
  0033869c  ldr x8,[x8, #0x28]
  003386a0  ldur x9,[x29, #-0x28]
  003386a4  cmp x8,x9
  003386a8  b.ne 0x00438ef0
  003386ac  add x0,sp,#0x170
  003386b0  bl 0x002e4b14
  003386b4  adrp x0,0x959000
  003386b8  add x0,x0,#0xe20
  003386bc  bl 0x008508d4
  003386c0  cbz w0,0x00437214
  003386c4  bl 0x0045b6c8
  003386c8  adrp x8,0x95a000
  003386cc  ldrb w9,[x8, #0xe91]
  003386d0  adrp x8,0x95a000
  003386d4  add x8,x8,#0xe60
  003386d8  cbz w9,0x00438710
  003386dc  adrp x9,0x15e000
  003386e0  ldp q1,q2,[x8]
  003386e4  ldr q0,[x9, #0xc40]
  003386e8  ldr q3,[x8, #0x20]
  003386ec  ldrb w9,[x8, #0x30]
  003386f0  strb wzr,[x8, #0x31]
  003386f4  eor v1.16B,v1.16B,v0.16B
  003386f8  eor v2.16B,v2.16B,v0.16B
  003386fc  eor v0.16B,v3.16B,v0.16B
  00338700  eor w9,w9,#0x99999999
  00338704  strb w9,[x8, #0x30]
  00338708  stp q1,q2,[x8]
  0033870c  str q0,[x8, #0x20]
  00338710  adrp x0,0x959000
  00338714  add x0,x0,#0xe18
  00338718  str x8,[x0], #0x8
  0033871c  bl 0x00850a04
  00338720  b 0x00437214
  00338724  ldr x8,[sp, #0x8]
  00338728  ldr x8,[x8, #0x28]
  0033872c  ldur x9,[x29, #-0x28]
  00338730  cmp x8,x9
  00338734  b.ne 0x00438ef0
  00338738  adrp x0,0x171000
  0033873c  add x0,x0,#0xedc
  00338740  bl 0x002e4a88
  00338ef0  bl 0x008714c0
*/

/* ELF VA 0x00338ef4 | FUN_00438ef4 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00438ef4(void)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 local_5a0 [8];
  undefined8 local_598;
  undefined1 local_590 [8];
  undefined8 local_588;
  undefined1 local_580 [8];
  undefined8 local_578;
  undefined1 local_570;
  undefined7 uStack_56f;
  ulong local_568;
  undefined8 local_560;
  undefined8 *local_558;
  undefined1 local_550;
  undefined7 uStack_54f;
  long local_548;
  undefined1 local_540;
  undefined7 uStack_53f;
  long local_538;
  undefined1 local_530;
  undefined7 uStack_52f;
  undefined8 local_528;
  undefined1 local_520 [8];
  undefined8 local_518;
  ulong local_510 [5];
  undefined8 uStack_4e8;
  ulong local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  ulong local_4c8;
  ulong local_4c0 [3];
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  ulong local_498;
  ulong local_490 [3];
  undefined8 uStack_478;
  undefined8 local_470;
  ulong local_468;
  long local_460 [3];
  undefined8 uStack_448;
  undefined8 local_440;
  ulong local_438;
  ulong local_430 [3];
  undefined8 uStack_418;
  undefined8 local_410;
  ulong local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  ulong local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  ulong local_3d8;
  ulong local_3d0 [3];
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  ulong local_3a8;
  long local_3a0 [3];
  undefined8 local_388;
  undefined8 local_380;
  ulong local_378;
  double local_370 [2];
  ulong local_360 [5];
  undefined8 local_338;
  ulong local_330;
  undefined8 local_328;
  undefined8 local_320;
  ulong local_318;
  long local_310 [3];
  undefined8 local_2f8;
  undefined8 local_2f0;
  ulong local_2e8;
  undefined8 *local_2e0;
  undefined8 local_2d8;
  ulong local_2d0 [5];
  undefined8 local_2a8;
  ulong local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  ulong local_288;
  long local_280 [3];
  undefined8 local_268;
  undefined8 local_260;
  ulong local_258;
  ulong local_250 [3];
  undefined8 local_238;
  undefined8 local_230;
  ulong local_228;
  ulong local_220 [3];
  undefined8 local_208;
  void *local_200;
  ulong local_1f8;
  ulong local_1f0 [2];
  byte local_1e0 [8];
  undefined1 auStack_1d8 [8];
  void *local_1d0;
  undefined1 local_1c8 [8];
  undefined1 auStack_1c0 [8];
  undefined8 local_1b8;
  undefined1 local_1b0 [8];
  undefined1 auStack_1a8 [8];
  undefined8 local_1a0;
  undefined1 local_198 [8];
  undefined1 auStack_190 [8];
  undefined8 local_188;
  undefined1 local_180 [8];
  undefined1 auStack_178 [8];
  undefined8 local_170;
  undefined1 local_168 [8];
  undefined1 auStack_160 [8];
  undefined8 local_158;
  undefined1 local_150 [8];
  undefined1 auStack_148 [8];
  undefined8 local_140;
  undefined1 local_138 [8];
  undefined1 auStack_130 [8];
  undefined8 local_128;
  undefined1 local_120 [8];
  undefined1 auStack_118 [8];
  undefined8 local_110;
  undefined1 local_108 [8];
  undefined1 auStack_100 [8];
  undefined8 local_f8;
  undefined1 local_f0 [8];
  undefined1 auStack_e8 [8];
  undefined8 local_e0;
  undefined1 local_d8 [8];
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  undefined1 local_c0 [8];
  undefined1 auStack_b8 [8];
  undefined8 local_b0;
  undefined1 local_a8 [8];
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined1 local_90 [8];
  undefined1 auStack_88 [8];
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined1 local_60 [8];
  undefined1 auStack_58 [8];
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_520[0] = 0;
  local_518 = 0;
  local_528 = 1;
  local_530 = 5;
  uStack_52f = 0;
  puVar4 = (undefined1 *)FUN_0036404c(local_520,"version");
  uVar1 = *puVar4;
  uVar6 = *(undefined8 *)(puVar4 + 8);
  *puVar4 = local_530;
  _local_530 = CONCAT71(uStack_52f,uVar1);
  *(undefined8 *)(puVar4 + 8) = local_528;
                    /* try { // try from 00438f68 to 00538f77 has its CatchHandler @ 00438fa4 */
  local_528 = uVar6;
  FUN_00366678(&local_528);
                    /* try { // try from 00438f78 to 00538fcf has its CatchHandler @ 00438eec */
  local_538 = (long)DAT_0095b7d8;
  local_540 = 5;
  uStack_53f = 0;
  puVar4 = (undefined1 *)FUN_0036404c(local_520,"autonomy");
  uVar1 = *puVar4;
  lVar7 = *(long *)(puVar4 + 8);
                    /* catch() { ... } // from try @ 00438f68 with catch @ 00438fa4 */
  *puVar4 = local_540;
  _local_540 = CONCAT71(uStack_53f,uVar1);
  *(long *)(puVar4 + 8) = local_538;
  local_538 = lVar7;
  FUN_00366678(&local_538);
  local_548 = (long)DAT_0095b850;
  local_550 = 5;
  uStack_54f = 0;
  puVar4 = (undefined1 *)FUN_0036404c(local_520,"command_interval");
  uVar1 = *puVar4;
  lVar7 = *(long *)(puVar4 + 8);
  *puVar4 = local_550;
  _local_550 = CONCAT71(uStack_54f,uVar1);
  *(long *)(puVar4 + 8) = local_548;
  local_548 = lVar7;
  FUN_00366678(&local_548);
  local_558 = (undefined8 *)0x0;
  local_560 = 3;
  puVar5 = (undefined8 *)FUN_0086ab34(0x18);
  uVar6 = DAT_0095b868;
  if ((DAT_0095b858 & 1) == 0) {
    uVar3 = CONCAT71(uRam000000000095b859,DAT_0095b858);
    puVar5[1] = DAT_0095b860;
    *puVar5 = uVar3;
    puVar5[2] = uVar6;
  }
  else {
    FUN_002f188c(puVar5,DAT_0095b868,DAT_0095b860);
  }
  local_558 = puVar5;
  puVar4 = (undefined1 *)FUN_0036404c(local_520,"last_scenario");
  uVar1 = *puVar4;
  puVar5 = *(undefined8 **)(puVar4 + 8);
  *puVar4 = (undefined1)local_560;
  local_560 = CONCAT71(local_560._1_7_,uVar1);
  *(undefined8 **)(puVar4 + 8) = local_558;
  local_558 = puVar5;
  FUN_00366678(&local_558);
  local_568 = (ulong)DAT_0095b870;
  local_570 = 4;
  uStack_56f = 0;
  puVar4 = (undefined1 *)FUN_0036404c(local_520,"autostart");
  uVar1 = *puVar4;
  uVar8 = *(ulong *)(puVar4 + 8);
  *puVar4 = local_570;
  _local_570 = CONCAT71(uStack_56f,uVar1);
  *(ulong *)(puVar4 + 8) = local_568;
  local_568 = uVar8;
  FUN_00366678(&local_568);
  local_208 = 0;
  local_220[2] = 0;
  FUN_00450ae8(local_220 + 2,"enabled");
  local_1f0[0] = (ulong)(byte)DAT_0095b7e0;
  local_200 = (void *)0x0;
  local_1f8 = 4;
  local_1f0[1] = 0;
  FUN_003733d0(local_1e0,local_220 + 2,2,1,2);
  local_1d0 = (void *)0x0;
  local_238 = 0;
  local_250[2] = 0;
  FUN_00450bc4(local_250 + 2,"death");
  local_220[0] = (ulong)DAT_0095b7e0._1_1_;
  local_230 = 0;
  local_228 = 4;
  local_220[1] = 0;
  FUN_003733d0(local_1c8,local_250 + 2,2,1,2);
  local_1b8 = 0;
  local_268 = 0;
  local_280[2] = 0;
  FUN_00450ca0(local_280 + 2,"low_hp");
  local_250[0] = (ulong)DAT_0095b7e0._2_1_;
  local_260 = 0;
  local_258 = 4;
  local_250[1] = 0;
  FUN_003733d0(local_1b0,local_280 + 2,2,1,2);
  local_1a0 = 0;
  local_298 = 0;
  local_2a0 = 0;
  FUN_00450d7c(&local_2a0,&DAT_0016f93a);
  local_280[0] = (long)DAT_0095b7e0._4_4_;
  local_290 = 0;
  local_288 = 5;
  local_280[1] = 0;
  FUN_003733d0(local_198,&local_2a0,2,1,2);
  local_188 = 0;
  local_2d0[1] = 0;
  local_2d0[0] = 0;
  FUN_00450e58(local_2d0,"hp_reaction");
  local_2d0[4] = (ulong)DAT_0095b7e8;
  local_2d0[2] = 0;
  local_2d0[3] = 5;
  local_2a8 = 0;
  FUN_003733d0(local_180,local_2d0,2,1,2);
  local_170 = 0;
  local_2f8 = 0;
  local_310[2] = 0;
  FUN_00450f34(local_310 + 2,&DAT_0016f572);
  local_2f0 = 0;
  local_2e0 = (undefined8 *)0x0;
  local_2e8 = 3;
  puVar5 = (undefined8 *)FUN_0086ab34(0x18);
  uVar6 = DAT_0095b800;
  if ((DAT_0095b7f0 & 1) == 0) {
    uVar3 = CONCAT71(uRam000000000095b7f1,DAT_0095b7f0);
    puVar5[1] = DAT_0095b7f8;
    *puVar5 = uVar3;
    puVar5[2] = uVar6;
  }
  else {
    FUN_002f188c(puVar5,DAT_0095b800,DAT_0095b7f8);
  }
  local_2d8 = 0;
  local_2e0 = puVar5;
  FUN_003733d0(local_168,local_310 + 2,2,1,2);
  local_158 = 0;
  local_328 = 0;
  local_330 = 0;
  FUN_00451010(&local_330,"heal_cooldown");
  local_310[0] = (long)DAT_0095b808;
  local_320 = 0;
  local_318 = 5;
  local_310[1] = 0;
  FUN_003733d0(local_150,&local_330,2,1,2);
  local_140 = 0;
  local_360[1] = 0;
  local_360[0] = 0;
  FUN_00450ae8(local_360,"players");
  local_360[4] = (ulong)DAT_0095b80c;
  local_360[2] = 0;
  local_360[3] = 4;
  local_338 = 0;
  FUN_003733d0(local_138,local_360,2,1,2);
  local_128 = 0;
  local_388 = 0;
  local_3a0[2] = 0;
  FUN_004510ec(local_3a0 + 2,"players_radius");
  local_380 = 0;
  local_378 = 7;
  local_370[0] = (double)DAT_0095b810;
  local_370[1] = 0.0;
  FUN_003733d0(local_120,local_3a0 + 2,2,1,2);
  local_110 = 0;
  local_3d0[2] = 0;
  uStack_3b8 = 0;
  FUN_004511c8(local_3d0 + 2,"players_reaction");
  local_3b0 = 0;
  local_3a0[0] = (long)_DAT_0095b814;
  local_3a8 = 5;
  local_3a0[1] = 0;
  FUN_003733d0(local_108,local_3d0 + 2,2,1,2);
  local_f8 = 0;
  local_3f0 = 0;
  uStack_3e8 = 0;
  FUN_004512a4(&local_3f0,"keywords");
  local_3e0 = 0;
  local_3d0[0] = (ulong)DAT_0095b818;
  local_3d8 = 4;
  local_3d0[1] = 0;
  FUN_003733d0(local_f0,&local_3f0,2,1,2);
  local_e0 = 0;
  local_430[2] = 0;
  uStack_418 = 0;
  FUN_00450bc4(local_430 + 2,"words");
  local_410 = 0;
  local_408 = 2;
  local_400 = 0;
  local_460[2] = DAT_0095b820;
  local_490[2] = DAT_0095b828;
  local_400 = FUN_00451380(local_460 + 2,local_490 + 2);
  uStack_3f8 = 0;
  FUN_003733d0(local_d8,local_430 + 2,2,1,2);
  local_c8 = 0;
  local_460[2] = 0;
  uStack_448 = 0;
  FUN_00450f34(local_460 + 2,&DAT_00170373);
  local_440 = 0;
  local_430[0] = (ulong)(byte)DAT_0095b838;
  local_438 = 4;
  local_430[1] = 0;
  FUN_003733d0(local_c0,local_460 + 2,2,1,2);
  local_b0 = 0;
  local_490[2] = 0;
  uStack_478 = 0;
  FUN_004511c8(local_490 + 2,"keyword_reaction");
  local_470 = 0;
  local_460[0] = (long)DAT_0095b838._4_4_;
  local_468 = 5;
  local_460[1] = 0;
  FUN_003733d0(local_a8,local_490 + 2,2,1,2);
  local_98 = 0;
  local_4c0[2] = 0;
  uStack_4a8 = 0;
  FUN_004512a4(local_4c0 + 2,"teleport");
  local_4a0 = 0;
  local_490[0] = (ulong)(byte)DAT_0095b840;
  local_498 = 4;
  local_490[1] = 0;
  FUN_003733d0(local_90,local_4c0 + 2,2,1,2);
  local_80 = 0;
  local_4e0 = 0;
  uStack_4d8 = 0;
  FUN_00450ae8(&local_4e0,"vehicle");
  local_4d0 = 0;
  local_4c0[0] = (ulong)DAT_0095b840._1_1_;
  local_4c8 = 4;
  local_4c0[1] = 0;
  FUN_003733d0(local_78,&local_4e0,2,1,2);
  local_68 = 0;
  local_510[0] = 0;
  local_510[1] = 0;
  FUN_00450ca0(local_510,"manual");
  local_510[2] = 0;
  local_510[4] = (ulong)DAT_0095b842;
  local_510[3] = 4;
  uStack_4e8 = 0;
  FUN_003733d0(local_60,local_510,2,1,2);
  local_50 = 0;
  FUN_003733d0(local_580,local_1e0,0x11,1,2);
  puVar4 = (undefined1 *)FUN_0036404c(local_520,"guard");
  uVar1 = *puVar4;
  uVar6 = *(undefined8 *)(puVar4 + 8);
  *puVar4 = local_580[0];
  *(undefined8 *)(puVar4 + 8) = local_578;
  local_580[0] = uVar1;
  local_578 = uVar6;
  FUN_00366678(&local_578);
  FUN_00366678(auStack_58,local_60[0]);
  FUN_00366678(auStack_70,local_78[0]);
  FUN_00366678(auStack_88,local_90[0]);
  FUN_00366678(auStack_a0,local_a8[0]);
  FUN_00366678(auStack_b8,local_c0[0]);
  FUN_00366678(auStack_d0,local_d8[0]);
  FUN_00366678(auStack_e8,local_f0[0]);
  FUN_00366678(auStack_100,local_108[0]);
  FUN_00366678(auStack_118,local_120[0]);
  FUN_00366678(auStack_130,local_138[0]);
  FUN_00366678(auStack_148,local_150[0]);
  FUN_00366678(auStack_160,local_168[0]);
  FUN_00366678(auStack_178,local_180[0]);
  FUN_00366678(auStack_190,local_198[0]);
  FUN_00366678(auStack_1a8,local_1b0[0]);
  FUN_00366678(auStack_1c0,local_1c8[0]);
  FUN_00366678(auStack_1d8,local_1e0[0]);
  FUN_00366678(local_510 + 4,local_510[3] & 0xff);
  FUN_00366678(local_510 + 1,local_510[0] & 0xff);
  FUN_00366678(local_4c0,local_4c8 & 0xff);
  FUN_00366678(&uStack_4d8,local_4e0 & 0xff);
  FUN_00366678(local_490,local_498 & 0xff);
  FUN_00366678(&uStack_4a8,local_4c0[2] & 0xff);
  FUN_00366678(local_460,local_468 & 0xff);
  FUN_00366678(&uStack_478,local_490[2] & 0xff);
  FUN_00366678(local_430,local_438 & 0xff);
  FUN_00366678(&uStack_448,local_460[2] & 0xff);
  FUN_00366678(&local_400,local_408 & 0xff);
  FUN_00366678(&uStack_418,local_430[2] & 0xff);
  FUN_00366678(local_3d0,local_3d8 & 0xff);
  FUN_00366678(&uStack_3e8,local_3f0 & 0xff);
  FUN_00366678(local_3a0,local_3a8 & 0xff);
  FUN_00366678(&uStack_3b8,local_3d0[2] & 0xff);
  FUN_00366678(local_370,local_378 & 0xff);
  FUN_00366678(&local_388,local_3a0[2] & 0xff);
  FUN_00366678(local_360 + 4,local_360[3] & 0xff);
                    /* catch() { ... } // from try @ 00439a08 with catch @ 00439970 */
  FUN_00366678(local_360 + 1,local_360[0] & 0xff);
  FUN_00366678(local_310,local_318 & 0xff);
  FUN_00366678(&local_328,local_330 & 0xff);
  FUN_00366678(&local_2e0,local_2e8 & 0xff);
  FUN_00366678(&local_2f8,local_310[2] & 0xff);
  FUN_00366678(local_2d0 + 4,local_2d0[3] & 0xff);
  FUN_00366678(local_2d0 + 1,local_2d0[0] & 0xff);
  FUN_00366678(local_280,local_288 & 0xff);
  FUN_00366678(&local_298,local_2a0 & 0xff);
  FUN_00366678(local_250,local_258 & 0xff);
                    /* try { // try from 004399f8 to 00539a07 has its CatchHandler @ 00439a34 */
  FUN_00366678(&local_268,local_280[2] & 0xff);
                    /* try { // try from 00439a08 to 00539a5f has its CatchHandler @ 00439970 */
  FUN_00366678(local_220,local_228 & 0xff);
  FUN_00366678(&local_238,local_250[2] & 0xff);
  FUN_00366678(local_1f0,local_1f8 & 0xff);
                    /* catch() { ... } // from try @ 004399f8 with catch @ 00439a34 */
  FUN_00366678(&local_208,local_220[2] & 0xff);
  local_208 = 0;
  local_220[2] = 0;
  FUN_00450f34(local_220 + 2,&DAT_001756aa);
  local_1f0[0] = (ulong)DAT_0095b848;
  local_200 = (void *)0x0;
  local_1f8 = 4;
  local_1f0[1] = 0;
  FUN_003733d0(local_1e0,local_220 + 2,2,1,2);
  local_1d0 = (void *)0x0;
  local_238 = 0;
  local_250[2] = 0;
  FUN_00450ae8(local_250 + 2,"overlay");
  local_220[0] = (ulong)DAT_0095b849;
  local_230 = 0;
  local_228 = 4;
  local_220[1] = 0;
  FUN_003733d0(local_1c8,local_250 + 2,2,1,2);
  local_1b8 = 0;
  local_268 = 0;
  local_280[2] = 0;
  FUN_00450ca0(local_280 + 2,"toasts");
  local_250[0] = (ulong)DAT_0095b84a;
  local_260 = 0;
  local_258 = 4;
  local_250[1] = 0;
  FUN_003733d0(local_1b0,local_280 + 2,2,1,2);
  local_1a0 = 0;
  local_298 = 0;
  local_2a0 = 0;
  FUN_00450ca0(&local_2a0,"corner");
  local_280[0] = (long)_DAT_0095b84c;
  local_290 = 0;
  local_288 = 5;
  local_280[1] = 0;
  FUN_003733d0(local_198,&local_2a0,2,1,2);
  local_188 = 0;
  FUN_003733d0(local_590,local_1e0,4,1,2);
  puVar4 = (undefined1 *)FUN_0036404c(local_520,"notify");
  uVar1 = *puVar4;
  uVar6 = *(undefined8 *)(puVar4 + 8);
  *puVar4 = local_590[0];
  *(undefined8 *)(puVar4 + 8) = local_588;
  local_590[0] = uVar1;
  local_588 = uVar6;
  FUN_00366678(&local_588);
  FUN_00366678(auStack_190,local_198[0]);
  FUN_00366678(auStack_1a8,local_1b0[0]);
  FUN_00366678(auStack_1c0,local_1c8[0]);
  FUN_00366678(auStack_1d8,local_1e0[0]);
  FUN_00366678(local_280,local_288 & 0xff);
  FUN_00366678(&local_298,local_2a0 & 0xff);
  FUN_00366678(local_250,local_258 & 0xff);
  FUN_00366678(&local_268,local_280[2] & 0xff);
  FUN_00366678(local_220,local_228 & 0xff);
  FUN_00366678(&local_238,local_250[2] & 0xff);
  FUN_00366678(local_1f0,local_1f8 & 0xff);
  FUN_00366678(&local_208,local_220[2] & 0xff);
  local_208 = 0;
  local_220[2] = 0;
  FUN_00450f34(local_220 + 2,&DAT_0016d96e);
  local_200 = (void *)0x0;
  local_1f8 = 5;
  local_1f0[0] = DAT_0095b878;
  local_1f0[1] = 0;
  FUN_003733d0(local_1e0,local_220 + 2,2,1,2);
  local_1d0 = (void *)0x0;
  local_238 = 0;
  local_250[2] = 0;
  FUN_00450bc4(local_250 + 2,"steps");
  local_230 = 0;
  local_228 = 5;
  local_220[0] = DAT_0095b880;
  local_220[1] = 0;
  FUN_003733d0(local_1c8,local_250 + 2,2,1,2);
  local_1b8 = 0;
  local_268 = 0;
  local_280[2] = 0;
  FUN_00450ae8(local_280 + 2,"seconds");
  local_260 = 0;
  local_258 = 5;
  local_250[0] = DAT_0095b888;
  local_250[1] = 0;
  FUN_003733d0(local_1b0,local_280 + 2,2,1,2);
  local_1a0 = 0;
  local_298 = 0;
  local_2a0 = 0;
  FUN_003f4180(&local_2a0,"interactions");
  local_290 = 0;
  local_288 = 5;
  local_280[0] = DAT_0095b890;
  local_280[1] = 0;
  FUN_003733d0(local_198,&local_2a0,2,1,2);
  local_188 = 0;
  local_2d0[1] = 0;
  local_2d0[0] = 0;
  FUN_004512a4(local_2d0,"commands");
  local_2d0[2] = 0;
                    /* catch() { ... } // from try @ 00439edc with catch @ 00439e3c */
  local_2d0[3] = 5;
  local_2d0[4] = DAT_0095b898;
  local_2a8 = 0;
  FUN_003733d0(local_180,local_2d0,2,1,2);
  local_170 = 0;
  local_2f8 = 0;
  local_310[2] = 0;
  FUN_00450ca0(local_310 + 2,"meters");
  local_2f0 = 0;
  local_2e8 = 7;
  local_2e0 = DAT_0095b8a0;
  local_2d8 = 0;
  FUN_003733d0(local_168,local_310 + 2,2,1,2);
  local_158 = 0;
                    /* try { // try from 00439ecc to 00539edb has its CatchHandler @ 00439f08 */
  FUN_003733d0(local_5a0,local_1e0,6,1,2);
                    /* try { // try from 00439edc to 00539f33 has its CatchHandler @ 00439e3c */
  puVar4 = (undefined1 *)FUN_0036404c(local_520,"lifetime");
  uVar1 = *puVar4;
  uVar6 = *(undefined8 *)(puVar4 + 8);
  *puVar4 = local_5a0[0];
  *(undefined8 *)(puVar4 + 8) = local_598;
                    /* catch() { ... } // from try @ 00439ecc with catch @ 00439f08 */
  local_5a0[0] = uVar1;
  local_598 = uVar6;
  FUN_00366678(&local_598);
  FUN_00366678(auStack_160,local_168[0]);
  FUN_00366678(auStack_178,local_180[0]);
  FUN_00366678(auStack_190,local_198[0]);
  FUN_00366678(auStack_1a8,local_1b0[0]);
  FUN_00366678(auStack_1c0,local_1c8[0]);
  FUN_00366678(auStack_1d8,local_1e0[0]);
  FUN_00366678(&local_2e0,local_2e8 & 0xff);
  FUN_00366678(&local_2f8,local_310[2] & 0xff);
  FUN_00366678(local_2d0 + 4,local_2d0[3] & 0xff);
  FUN_00366678(local_2d0 + 1,local_2d0[0] & 0xff);
  FUN_00366678(local_280,local_288 & 0xff);
  FUN_00366678(&local_298,local_2a0 & 0xff);
  FUN_00366678(local_250,local_258 & 0xff);
  FUN_00366678(&local_268,local_280[2] & 0xff);
  FUN_00366678(local_220,local_228 & 0xff);
  FUN_00366678(&local_238,local_250[2] & 0xff);
  FUN_00366678(local_1f0,local_1f8 & 0xff);
  FUN_00366678(&local_208,local_220[2] & 0xff);
  FUN_0044f254(local_1e0);
  FUN_00446304(local_1e0);
  if ((local_1e0[0] & 1) != 0) {
    free(local_1d0);
  }
  FUN_0044c7e8(local_1e0);
  FUN_00364420(local_220 + 2,local_520,2,0x20,0,0);
  FUN_0044ac5c(local_1e0,local_220 + 2);
  if ((local_220[2] & 1) != 0) {
    free(local_200);
  }
  if ((local_1e0[0] & 1) != 0) {
    free(local_1d0);
  }
  DAT_009598d0 = 0;
  FUN_00366678(&local_518,local_520[0]);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0033a99c | FUN_0043a99c */

undefined4 FUN_0043a99c(byte *param_1,ulong *param_2)

{
  byte *pbVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong *puVar8;
  long *plVar9;
  void *__ptr;
  long lVar10;
  undefined4 uVar11;
  void *pvVar12;
  void *pvVar13;
  ulong local_140;
  ulong uStack_138;
  void *local_130;
  ulong local_128;
  ulong uStack_120;
  void *pvStack_118;
  ulong local_110;
  ulong uStack_108;
  undefined8 local_100;
  ulong local_f8;
  ulong uStack_f0;
  ulong local_e8;
  byte local_d8 [16];
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a8;
  undefined8 uStack_a0;
  void *local_98;
  long local_90 [4];
  long *local_70;
  long local_58;
  
                    /* catch() { ... } // from try @ 0043aa40 with catch @ 0043a9ac */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar7 = FUN_0044a644();
  if ((uVar7 & 1) == 0) {
    uVar11 = 0;
    goto LAB_0043ad4c;
  }
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = (void *)0x0;
  FUN_00445ab4(local_d8);
  uVar7 = *(ulong *)(param_1 + 8);
  pbVar1 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
    uVar7 = (ulong)(*param_1 >> 1);
  }
  puVar8 = (ulong *)FUN_0081b7f0(local_d8,pbVar1,uVar7);
  local_b0 = (void *)puVar8[2];
  uStack_b8 = puVar8[1];
  local_c0 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
  if (((DAT_0095a2d0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095a2d0), iVar6 != 0)) {
    FUN_004686e8();
    DAT_0095a2c8 = FUN_00468778(&DAT_00959924);
    FUN_00850a04(&DAT_0095a2d0);
  }
                    /* try { // try from 0043aa30 to 0053aa3f has its CatchHandler @ 0043aa6c */
  puVar8 = (ulong *)FUN_00826470(&local_c0,DAT_0095a2c8);
                    /* try { // try from 0043aa40 to 0053aa97 has its CatchHandler @ 0043a9ac */
  local_130 = (void *)puVar8[2];
  uStack_138 = puVar8[1];
  local_140 = *puVar8;
  puVar8[1] = 0;
  puVar8[2] = 0;
  *puVar8 = 0;
  uVar7 = FUN_0044a7b0(&local_140,&local_a8,0x200000);
                    /* catch() { ... } // from try @ 0043aa30 with catch @ 0043aa6c */
  if ((local_140 & 1) == 0) {
    if ((local_c0 & 1) != 0) goto LAB_0043aad8;
LAB_0043aa7c:
    if ((local_d8[0] & 1) != 0) goto LAB_0043aae8;
LAB_0043aa84:
    if ((uVar7 & 1) == 0) goto LAB_0043aaf4;
LAB_0043aa88:
    local_70 = (long *)0x0;
    FUN_0041d5c0(&local_c0,&local_a8,local_90,0,0);
    if (local_70 == local_90) {
      lVar10 = 4;
      plVar9 = local_90;
LAB_0043ab04:
      (**(code **)(*plVar9 + lVar10 * 8))();
    }
    else if (local_70 != (long *)0x0) {
      lVar10 = 5;
      plVar9 = local_70;
      goto LAB_0043ab04;
    }
    if ((char)local_c0 == '\x01') {
      local_f8 = 0;
      uStack_f0 = 0;
      local_e8 = 0;
      uStack_138 = 0;
      local_140 = 0;
      local_128 = 0;
      local_130 = (void *)0x0;
      pvStack_118 = (void *)0x0;
      uStack_120 = 0;
      uStack_108 = 0;
      local_110 = local_c0 & 0xff;
      local_100._0_4_ = (uint)(CONCAT12(1,(short)local_c0) & 0xff00ff);
      local_100 = CONCAT44(0xf,(uint)local_100);
      FUN_004687d0(&local_c0,&local_140);
      if ((*param_2 & 1) != 0) {
        free((void *)param_2[2]);
      }
      param_2[1] = uStack_138;
      *param_2 = local_140;
      param_2[2] = (ulong)local_130;
      local_140 = local_140 & 0xffffffffffff0000;
      if ((param_2[3] & 1) != 0) {
        free((void *)param_2[5]);
      }
      uVar5 = local_e8;
      uVar4 = uStack_f0;
      uVar3 = local_f8;
      uVar7 = local_128;
      puVar8 = param_2 + 9;
      pvVar13 = (void *)*puVar8;
      local_128 = local_128 & 0xffffffffffff0000;
      param_2[4] = uStack_120;
      param_2[3] = uVar7;
      param_2[5] = (ulong)pvStack_118;
      param_2[7] = uStack_108;
      param_2[6] = local_110;
      param_2[8] = local_100;
      if (pvVar13 == (void *)0x0) {
        uStack_f0 = 0;
        local_e8 = 0;
        local_f8 = 0;
        param_2[10] = uVar4;
        param_2[9] = uVar3;
        param_2[0xb] = uVar5;
joined_r0x0043ac5c:
        if ((local_140 & 1) == 0) goto LAB_0043ac24;
LAB_0043ac60:
        free(local_130);
        uVar7 = (ulong)(byte)((byte)*param_2 >> 1);
        if (((byte)*param_2 & 1) != 0) {
          uVar7 = param_2[1];
        }
      }
      else {
        pvVar12 = (void *)param_2[10];
        __ptr = pvVar13;
        if (pvVar12 != pvVar13) {
          do {
            pvVar12 = (void *)((long)pvVar12 + -0xe0);
            FUN_0045472c(param_2 + 0xb,pvVar12);
          } while (pvVar12 != pvVar13);
          __ptr = (void *)*puVar8;
        }
        param_2[10] = (ulong)pvVar13;
        free(__ptr);
        param_2[0xb] = 0;
        *puVar8 = 0;
        param_2[10] = 0;
        param_2[0xb] = local_e8;
        param_2[10] = uStack_f0;
        param_2[9] = local_f8;
        uStack_f0 = 0;
        local_e8 = 0;
        local_f8 = 0;
        if ((local_128 & 1) != 0) {
          free(pvStack_118);
          goto joined_r0x0043ac5c;
        }
        if ((local_140 & 1) != 0) goto LAB_0043ac60;
LAB_0043ac24:
        uVar7 = (ulong)(byte)((byte)*param_2 >> 1);
        if (((byte)*param_2 & 1) != 0) {
          uVar7 = param_2[1];
        }
      }
      if (uVar7 == 0) {
        FUN_00826250(param_2,param_1);
      }
      FUN_0044a928(param_2);
      uVar11 = 1;
    }
    else {
      uVar11 = 0;
    }
    FUN_00366678(&uStack_b8,local_c0 & 0xff);
  }
  else {
    free(local_130);
    if ((local_c0 & 1) == 0) goto LAB_0043aa7c;
LAB_0043aad8:
    free(local_b0);
    if ((local_d8[0] & 1) == 0) goto LAB_0043aa84;
LAB_0043aae8:
    free(local_c8);
    if ((uVar7 & 1) != 0) goto LAB_0043aa88;
LAB_0043aaf4:
    uVar11 = 0;
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
LAB_0043ad4c:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}


/* ELF VA 0x0033ae6c | FUN_0043ae6c */
/* Ghidra could not produce C. Instructions recovered for this function:
  0033ae6c  paciasp
  0033ae70  stp x29,x30,[sp, #-0x60]!
  0033ae74  stp x28,x27,[sp, #0x10]
  0033ae78  stp x26,x25,[sp, #0x20]
  0033ae7c  stp x24,x23,[sp, #0x30]
  0033ae80  stp x22,x21,[sp, #0x40]
  0033ae84  stp x20,x19,[sp, #0x50]
  0033ae88  mov x29,sp
  0033ae8c  sub sp,sp,#0x440
  0033ae90  mrs x26,tpidr_el0
  0033ae94  mov x20,x2
  0033ae98  mov x21,x1
  0033ae9c  ldr x8,[x26, #0x28]
  0033aea0  mov x19,x0
  0033aea4  stur x8,[x29, #-0x18]
  0033aea8  stp xzr,xzr,[sp, #0x48]
  0033aeac  str xzr,[sp, #0x58]
  0033aeb0  add x0,sp,#0x48
  0033aeb4  bl 0x00443a38
  0033aeb8  tbz w0,#0x0,0x0043b0a0
  0033aebc  bl 0x0032f08c
  0033aec0  tbz w0,#0x0,0x0043af80
  0033aec4  adrp x20,0x959000
  0033aec8  add x20,x20,#0x9f0
  0033aecc  add x0,x20,#0x8
  0033aed0  ldarb w8,[x0]
  0033aed4  tbnz w8,#0x0,0x0043b094
  0033aed8  bl 0x008508d4
  0033aedc  cbz w0,0x0043b094
  0033aee0  bl 0x004517c4
  0033aee4  adrp x8,0x95b000
  0033aee8  ldrb w9,[x8, #0x154]
  0033aeec  adrp x8,0x95b000
  0033aef0  add x8,x8,#0x118
  0033aef4  cbz w9,0x0043bbe4
  0033aef8  adrp x9,0x163000
  0033aefc  ldp d1,d2,[x8]
  0033af00  ldr d0,[x9, #0x638]
  0033af04  ldp d3,d4,[x8, #0x10]
  0033af08  ldrb w9,[x8, #0x38]
  0033af0c  mov w10,#0x45
  0033af10  strb wzr,[x8, #0x3c]
  0033af14  eor v1.8B,v1.8B,v0.8B
  0033af18  eor v2.8B,v2.8B,v0.8B
  0033af1c  eor v3.8B,v3.8B,v0.8B
  0033af20  eor w9,w9,w10
  0033af24  ldrb w10,[x8, #0x39]
  0033af28  strb w9,[x8, #0x38]
  0033af2c  stp d1,d2,[x8]
  0033af30  eor v1.8B,v4.8B,v0.8B
  0033af34  eor w9,w10,#0x7
  0033af38  ldp d2,d4,[x8, #0x20]
  0033af3c  strb w9,[x8, #0x39]
  0033af40  ldrb w9,[x8, #0x3a]
  0033af44  mov w10,#0x3b
  0033af48  stp d3,d1,[x8, #0x10]
  0033af4c  ldr d3,[x8, #0x30]
  0033af50  eor v2.8B,v2.8B,v0.8B
  0033af54  eor v1.8B,v4.8B,v0.8B
  0033af58  eor w9,w9,w10
  0033af5c  eor v0.8B,v3.8B,v0.8B
  0033af60  ldrb w10,[x8, #0x3b]
  0033af64  strb w9,[x8, #0x3a]
  0033af68  mov w9,#0x5d
  0033af6c  eor w9,w10,w9
  0033af70  stp d2,d1,[x8, #0x20]
  0033af74  str d0,[x8, #0x30]
  0033af78  strb w9,[x8, #0x3b]
  0033af7c  b 0x0043bbe4
  0033af80  bl 0x00471544
  0033af84  tbz w0,#0x0,0x0043b080
  0033af88  mov x0,x21
  0033af8c  bl 0x0044a928
  0033af90  mov x27,x21
  0033af94  ldp x8,x9,[x27, #0x48]!
  0033af98  cmp x8,x9
  0033af9c  b.eq 0x0043b0fc
  0033afa0  adrp x23,0x957000
  0033afa4  add x23,x23,#0x8d8
  0033afa8  mov x14,#0x6db7
  0033afac  ldp x12,x10,[x23]
  0033afb0  movk x14,#0xb6db, LSL #16
  0033afb4  movk x14,#0xdb6d, LSL #32
  0033afb8  movk x14,#0x6db6, LSL #48
  0033afbc  subs x11,x10,x12
  0033afc0  mov x10,xzr
  0033afc4  b.eq 0x0043afec
  0033afc8  asr x11,x11,#0x5
  0033afcc  add x12,x12,#0x18
  0033afd0  mul x11,x11,x14
  0033afd4  ldrb w13,[x12], #0xe0
  0033afd8  cbnz w13,0x0043afec
  0033afdc  add x10,x10,#0x1
  0033afe0  cmp x11,x10
  0033afe4  b.ne 0x0043afd4
  0033afe8  mov x10,x11
  0033afec  sub x11,x9,x8
  0033aff0  asr x11,x11,#0x5
  0033aff4  mul x11,x11,x14
  0033aff8  cmp x10,x11
  0033affc  b.cs 0x0043b0fc
  0033b000  add x22,sp,#0x60
  0033b004  add x10,x22,#0x198
  0033b008  str x10,[sp, #0x28]
  0033b00c  b 0x0043b01c
  0033b010  add x8,x8,#0xe0
  0033b014  cmp x8,x9
  0033b018  b.eq 0x0043b178
  0033b01c  ldrb w10,[x8, #0x18]
  0033b020  cbz w10,0x0043b010
  0033b024  ldr w10,[x8, #0x1c]
  0033b028  and w10,w10,#0xfffffff7
  0033b02c  cbnz w10,0x0043b010
  0033b030  bl 0x003e8308
  0033b034  tbz w0,#0x0,0x0043b180
  0033b038  adrp x8,0x959000
  0033b03c  add x8,x8,#0xa40
  0033b040  ldarb w8,[x8]
  0033b044  tbz w8,#0x0,0x0043bdf0
  0033b048  adrp x8,0x959000
  0033b04c  ldr x21,[x8, #0xa38]
  0033b050  mov x0,x21
  0033b054  bl 0x008714a0
  0033b058  cmn x0,#0x10
  0033b05c  b.cs 0x0043bee4
  0033b060  mov x20,x0
  0033b064  cmp x0,#0x17
  0033b068  b.cc 0x0043b130
  0033b06c  orr x8,x20,#0xf
  0033b070  add x22,x8,#0x1
  0033b074  mov x0,x22
  0033b078  bl 0x0086ab34
  0033b07c  b 0x0043b150
  0033b080  adrp x20,0x959000
  0033b084  add x20,x20,#0xa08
  0033b088  add x0,x20,#0x8
  0033b08c  ldarb w8,[x0]
  0033b090  tbz w8,#0x0,0x0043bb8c
  0033b094  ldr x1,[x20]
  0033b098  add x0,sp,#0x48
  0033b09c  bl 0x0082620c
  0033b0a0  ldur q0,[sp, #0x48]
  0033b0a4  ldr x8,[sp, #0x58]
  0033b0a8  stp xzr,xzr,[sp, #0x50]
  0033b0ac  str xzr,[sp, #0x48]
  0033b0b0  str q0,[x19]
  0033b0b4  str x8,[x19, #0x10]
  0033b0b8  ldrb w8,[sp, #0x48]
  0033b0bc  tbz w8,#0x0,0x0043b0c8
  0033b0c0  ldr x0,[sp, #0x58]
  0033b0c4  bl 0x0086ac1c
  0033b0c8  ldr x8,[x26, #0x28]
  0033b0cc  ldur x9,[x29, #-0x18]
  0033b0d0  cmp x8,x9
  0033b0d4  b.ne 0x0043bfe8
  0033b0d8  add sp,sp,#0x440
  0033b0dc  ldp x20,x19,[sp, #0x50]
  0033b0e0  ldp x22,x21,[sp, #0x40]
  0033b0e4  ldp x24,x23,[sp, #0x30]
  0033b0e8  ldp x26,x25,[sp, #0x20]
  0033b0ec  ldp x28,x27,[sp, #0x10]
  0033b0f0  ldp x29,x30,[sp], #0x60
  0033b0f4  autiasp
  0033b0f8  ret
  0033b0fc  adrp x8,0x959000
  0033b100  add x8,x8,#0xa28
  0033b104  ldarb w8,[x8]
  0033b108  tbz w8,#0x0,0x0043bbf4
  0033b10c  adrp x8,0x959000
  0033b110  ldr x21,[x8, #0xa20]
  0033b114  mov x0,x21
  0033b118  bl 0x008714a0
  0033b11c  cmn x0,#0x10
  0033b120  b.cs 0x0043bc94
  0033b124  mov x20,x0
  0033b128  cmp x0,#0x17
  0033b12c  b.cs 0x0043b140
  0033b130  lsl w8,w20,#0x1
  0033b134  strb w8,[x19], #0x1
  0033b138  cbnz x20,0x0043b160
  0033b13c  b 0x0043b170
  0033b140  orr x8,x20,#0xf
  0033b144  add x22,x8,#0x1
  0033b148  mov x0,x22
  0033b14c  bl 0x0086ab34
  0033b150  orr x8,x22,#0x1
  0033b154  stp x20,x0,[x19, #0x8]
  0033b158  str x8,[x19]
  0033b15c  mov x19,x0
  0033b160  mov x0,x19
  0033b164  mov x1,x21
  0033b168  mov x2,x20
  0033b16c  bl 0x008714b0
  0033b170  strb wzr,[x19, x20]
  0033b174  b 0x0043b0b8
  0033b178  mov w28,wzr
  0033b17c  b 0x0043b184
  0033b180  mov w28,#0x1
  0033b184  adrp x8,0x957000
  0033b188  ldrb w8,[x8, #0x888]
  0033b18c  cbz w8,0x0043b238
  0033b190  adrp x8,0x959000
  0033b194  add x8,x8,#0xa58
  0033b198  ldarb w8,[x8]
  0033b19c  tbz w8,#0x0,0x0043bd0c
  0033b1a0  adrp x8,0x959000
  0033b1a4  ldr x23,[x8, #0xa50]
  0033b1a8  mov x0,x23
  0033b1ac  bl 0x008714a0
  0033b1b0  cmn x0,#0x10
  0033b1b4  b.cs 0x0043bdd8
  0033b1b8  mov x22,x0
  0033b1bc  cmp x0,#0x17
  0033b1c0  b.cs 0x0043b1dc
  0033b1c4  lsl w8,w22,#0x1
  0033b1c8  add x9,sp,#0x60
  0033b1cc  orr x24,x9,#0x1
  0033b1d0  strb w8,[sp, #0x60]
  0033b1d4  cbnz x22,0x0043b1fc
  0033b1d8  b 0x0043b20c
  0033b1dc  orr x8,x22,#0xf
  0033b1e0  add x25,x8,#0x1
  0033b1e4  mov x0,x25
  0033b1e8  bl 0x0086ab34
  0033b1ec  orr x8,x25,#0x1
  0033b1f0  mov x24,x0
  0033b1f4  stp x22,x0,[sp, #0x68]
  0033b1f8  str x8,[sp, #0x60]
  0033b1fc  mov x0,x24
  0033b200  mov x1,x23
  0033b204  mov x2,x22
  0033b208  bl 0x008714b0
  0033b20c  strb wzr,[x24, x22]
  0033b210  add x0,sp,#0x60
  0033b214  mov w1,wzr
  0033b218  bl 0x0043c310
  0033b21c  ldrb w8,[sp, #0x60]
  0033b220  adrp x23,0x957000
  0033b224  add x23,x23,#0x8d8
  0033b228  add x22,sp,#0x60
  0033b22c  tbz w8,#0x0,0x0043b238
  0033b230  ldr x0,[sp, #0x70]
  0033b234  bl 0x0086ac1c
  0033b238  movi v0.2D,#0x0
  0033b23c  mov w9,#0xf
  0033b240  add x25,sp,#0x60
  0033b244  str w9,[sp, #0xac]
  0033b248  add x9,x25,#0x16c
  0033b24c  add x10,x25,#0x178
  0033b250  str xzr,[x9]
  0033b254  mov w8,#0x1
  0033b258  stur xzr,[x9, #0x5]
  0033b25c  add x9,x25,#0x1d0
  0033b260  stur q0,[x10, #0x4]
  0033b264  stur q0,[x10, #0x14]
  0033b268  stur q0,[x10, #0x24]
  0033b26c  stur xzr,[x10, #0x31]
  0033b270  mov x10,x9
  0033b274  str q0,[x10, #0x8]!
  0033b278  strb w8,[sp, #0x98]
  0033b27c  strh w8,[sp, #0xa8]
  0033b280  strb w8,[sp, #0xaa]
  0033b284  str x10,[sp, #0x10]
  0033b288  mov x10,x9
  0033b28c  strh w8,[sp, #0x2a8]
  0033b290  str w8,[sp, #0x2e8]
  0033b294  strb w8,[sp, #0x2fc]
  0033b298  add x8,x25,#0x2e4
  0033b29c  str q0,[x10, #0x18]!
  0033b2a0  stur xzr,[x9, #0x59]
  0033b2a4  stur q0,[x9, #0x4c]
  0033b2a8  stur q0,[x9, #0x3c]
  0033b2ac  stur xzr,[x9, #0xe9]
  0033b2b0  stur xzr,[x9, #0xe4]
  0033b2b4  str xzr,[x9, #0xfc]!
  0033b2b8  str xzr,[x8]
  0033b2bc  mov w8,#0xbf800000
  0033b2c0  strb wzr,[sp, #0x60]
  0033b2c4  str x10,[sp, #0x18]
  0033b2c8  mov x10,#-0xffff00000001
  0033b2cc  stur xzr,[x9, #0x5]
  0033b2d0  add x9,x25,#0x2dc
  0033b2d4  movk x10,#0x42f0, LSL #48
  0033b2d8  str w8,[sp, #0x370]
  0033b2dc  add x8,x25,#0x344
  0033b2e0  str xzr,[x9]
  0033b2e4  str xzr,[x9, #0x10]
  0033b2e8  add x9,x25,#0x358
  0033b2ec  stur xzr,[x8, #0x5]
  0033b2f0  str xzr,[x8]
  0033b2f4  and w8,wzr,#0xff
  0033b2f8  str x10,[sp, #0x260]
  0033b2fc  mov w10,#0xcccd
  0033b300  stp q0,q0,[x9]
  0033b304  movk w10,#0x3fcc, LSL #16
  0033b308  stp q0,q0,[x9, #0x20]
  0033b30c  stp q0,q0,[x9, #0x40]
  0033b310  adrp x9,0x957000
  0033b314  add x9,x9,#0x888
  0033b318  strb w8,[x9]
  0033b31c  ldrb w8,[x9, #0x8]
  0033b320  str w28,[sp, #0xc]
  0033b324  add x28,x25,#0xc8
  0033b328  str x10,[sp, #0x2a0]
  0033b32c  add x10,x25,#0x318
  0033b330  stur q0,[sp, #0x68]
  0033b334  stur q0,[sp, #0x78]
  0033b338  stur q0,[sp, #0x88]
  0033b33c  str xzr,[sp, #0xa0]
  0033b340  str wzr,[sp, #0x9c]
  0033b344  str xzr,[sp, #0xe8]
  0033b348  str xzr,[sp, #0x1a0]
  0033b34c  str wzr,[sp, #0x1a8]
  0033b350  stp q0,q0,[sp, #0xb0]
  0033b354  str q0,[sp, #0xd0]
  0033b358  strb wzr,[sp, #0xe0]
  0033b35c  stur q0,[x22, #0xb4]
  0033b360  stur q0,[x22, #0xa8]
  0033b364  stur q0,[x22, #0x98]
  0033b368  stp q0,q0,[x28, #0x40]
  0033b36c  str q0,[x28, #0x60]
  0033b370  stur q0,[x22, #0xc8]
  0033b374  stur q0,[x22, #0xd8]
  0033b378  stur q0,[x22, #0xe8]
  0033b37c  stur q0,[x22, #0xf8]
  0033b380  str wzr,[sp, #0xf0]
  0033b384  str wzr,[sp, #0x198]
  0033b388  stp xzr,xzr,[sp, #0x1b8]
  0033b38c  str xzr,[sp, #0x1b0]
  0033b390  strh wzr,[sp, #0x1c8]
  0033b394  str xzr,[sp, #0x220]
  0033b398  str xzr,[sp, #0x218]
  0033b39c  strb wzr,[sp, #0x230]
  0033b3a0  str xzr,[sp, #0x228]
  0033b3a4  str xzr,[sp, #0x258]
  0033b3a8  strb wzr,[sp, #0x268]
  0033b3ac  str xzr,[sp, #0x298]
  0033b3b0  str xzr,[sp, #0x2d0]
  0033b3b4  str wzr,[sp, #0x2d8]
  0033b3b8  str xzr,[sp, #0x2e0]
  0033b3bc  str xzr,[sp, #0x2b8]
  0033b3c0  str xzr,[sp, #0x2b0]
  0033b3c4  str wzr,[sp, #0x2c8]
  0033b3c8  str xzr,[sp, #0x2c0]
  0033b3cc  str xzr,[sp, #0x2f0]
  0033b3d0  str wzr,[sp, #0x2f8]
  0033b3d4  str wzr,[sp, #0x324]
  0033b3d8  strb wzr,[sp, #0x328]
  0033b3dc  str xzr,[sp, #0x360]
  0033b3e0  str xzr,[sp, #0x358]
  0033b3e4  str xzr,[sp, #0x368]
  0033b3e8  str xzr,[sp, #0x308]
  0033b3ec  str xzr,[sp, #0x300]
  0033b3f0  strb wzr,[sp, #0x310]
  0033b3f4  stur q0,[x10, #0x1b]
  0033b3f8  stp q0,q0,[x10]
  0033b3fc  str x10,[sp, #0x20]
  0033b400  str xzr,[sp, #0x418]
  0033b404  tbz w8,#0x0,0x0043b414
  0033b408  adrp x8,0x957000
  0033b40c  ldr x0,[x8, #0x8a0]
  0033b410  bl 0x0086ac1c
  0033b414  adrp x10,0x957000
  0033b418  add x10,x10,#0x890
  0033b41c  ldur q0,[x25, #0x8]
  0033b420  ldur x8,[x25, #0x18]
  0033b424  ldrb w9,[x10, #0x18]
  0033b428  strh wzr,[sp, #0x68]
  0033b42c  str q0,[x10]
  0033b430  str x8,[x10, #0x10]
  0033b434  tbz w9,#0x0,0x0043b444
  0033b438  adrp x8,0x957000
  0033b43c  ldr x0,[x8, #0x8b8]
  0033b440  bl 0x0086ac1c
  0033b444  ldur x8,[x25, #0x30]
  0033b448  adrp x9,0x957000
  0033b44c  add x9,x9,#0x8a8
  0033b450  ldur q0,[x25, #0x20]
  0033b454  ldur q1,[x25, #0x38]
  0033b458  ldr x24,[x9, #0x30]
  0033b45c  str x8,[x9, #0x10]
  0033b460  ldur x8,[x25, #0x48]
  0033b464  strh wzr,[sp, #0x80]
  0033b468  str q0,[x9]
  0033b46c  stur q1,[x9, #0x18]
  0033b470  str x8,[x9, #0x28]
  0033b474  cbz x24,0x0043b4cc
  0033b478  adrp x8,0x957000
  0033b47c  mov x0,x24
  0033b480  ldr x22,[x8, #0x8e0]
  0033b484  cmp x22,x24
  0033b488  b.eq 0x0043b4bc
  0033b48c  adrp x23,0x957000
  0033b490  add x23,x23,#0x8e8
  0033b494  sub x22,x22,#0xe0
  0033b498  mov x0,x23
  0033b49c  mov x1,x22
  0033b4a0  bl 0x0045472c
  0033b4a4  cmp x22,x24
  0033b4a8  b.ne 0x0043b494
  0033b4ac  adrp x8,0x957000
  0033b4b0  adrp x23,0x957000
  0033b4b4  add x23,x23,#0x8d8
  0033b4b8  ldr x0,[x8, #0x8d8]
  0033b4bc  str x24,[x23, #0x8]
  0033b4c0  bl 0x0086ac1c
  0033b4c4  stp xzr,xzr,[x23]
  0033b4c8  str xzr,[x23, #0x10]
  0033b4cc  ldr q0,[sp, #0xb0]
  0033b4d0  ldr x8,[sp, #0xc0]
  0033b4d4  ldrb w9,[x23, #0x18]
  0033b4d8  stp xzr,xzr,[x25, #0x58]
  0033b4dc  str q0,[x23]
  0033b4e0  str x8,[x23, #0x10]
  0033b4e4  stur xzr,[x25, #0x50]
  0033b4e8  tbz w9,#0x0,0x0043b4f8
  0033b4ec  adrp x8,0x957000
  0033b4f0  ldr x0,[x8, #0x900]
  0033b4f4  bl 0x0086ac1c
  0033b4f8  ldp q1,q2,[x25, #0x90]
  0033b4fc  adrp x10,0x957000
  0033b500  add x10,x10,#0x8f0
  0033b504  ldur q0,[x25, #0x68]
  0033b508  ldur x8,[x25, #0x78]
  0033b50c  ldur w9,[x25, #0xc0]
  0033b510  strh wzr,[sp, #0xc8]
  0033b514  str q0,[x10]
  0033b518  ldur q0,[x25, #0x80]
  0033b51c  stur q1,[x10, #0x28]
  0033b520  ldur q1,[x25, #0xb0]
  0033b524  str x8,[x10, #0x10]
  0033b528  ldrb w8,[x10, #0x60]
  0033b52c  stur q2,[x10, #0x38]
  0033b530  stur q1,[x10, #0x48]
  0033b534  str w9,[x10, #0x58]
  0033b538  stur q0,[x10, #0x18]
  0033b53c  tbz w8,#0x0,0x0043b54c
  0033b540  adrp x8,0x957000
  0033b544  ldr x0,[x8, #0x960]
  0033b548  bl 0x0086ac1c
  0033b54c  ldr q0,[x28]
  0033b550  adrp x9,0x957000
  0033b554  add x9,x9,#0x950
  0033b558  ldr x8,[x28, #0x10]
  0033b55c  ldrb w10,[x9, #0x28]
  0033b560  strh wzr,[sp, #0x128]
  0033b564  str q0,[x9]
  0033b568  ldur q0,[x25, #0xe0]
  0033b56c  str x8,[x9, #0x10]
  0033b570  stur q0,[x9, #0x18]
  0033b574  tbz w10,#0x0,0x0043b584
  0033b578  adrp x8,0x957000
  0033b57c  ldr x0,[x8, #0x988]
  0033b580  bl 0x0086ac1c
  0033b584  mov x28,#0x6db7
  0033b588  adrp x8,0x957000
  0033b58c  add x8,x8,#0x978
  0033b590  movk x28,#0xb6db, LSL #16
  0033b594  ldur q0,[x25, #0xf0]
  0033b598  ldr x9,[x25, #0x100]
  0033b59c  ldrb w10,[x8, #0x18]
  0033b5a0  movk x28,#0xdb6d, LSL #32
  0033b5a4  add x22,x25,#0x108
  0033b5a8  movk x28,#0x6db6, LSL #48
  0033b5ac  str q0,[x8]
  0033b5b0  str x9,[x8, #0x10]
  0033b5b4  strh wzr,[sp, #0x150]
  0033b5b8  tbz w10,#0x0,0x0043b5c8
  0033b5bc  adrp x8,0x957000
  0033b5c0  ldr x0,[x8, #0x9a0]
  0033b5c4  bl 0x0086ac1c
  0033b5c8  ldr q0,[x22]
  0033b5cc  adrp x8,0x957000
  0033b5d0  add x8,x8,#0x990
  0033b5d4  ldr x9,[x22, #0x10]
  0033b5d8  ldr x10,[x25, #0x170]
  0033b5dc  strh wzr,[sp, #0x168]
  0033b5e0  str q0,[x8]
  0033b5e4  ldp q1,q0,[x25, #0x140]
  0033b5e8  str x9,[x8, #0x10]
  0033b5ec  ldr x9,[sp, #0x1d8]
  0033b5f0  stur q1,[x8, #0x38]
  0033b5f4  ldr q1,[x25, #0x160]
  0033b5f8  stur q0,[x8, #0x48]
  0033b5fc  stur q1,[x8, #0x58]
  0033b600  ldp q0,q1,[x25, #0x120]
  0033b604  stp x10,x9,[x8, #0x68]
  0033b608  ldrb w9,[x8, #0x78]
  0033b60c  stur q0,[x8, #0x18]
  0033b610  stur q1,[x8, #0x28]
  0033b614  tbz w9,#0x0,0x0043b624
  0033b618  adrp x8,0x957000
  0033b61c  ldr x0,[x8, #0xa18]
  0033b620  bl 0x0086ac1c
  0033b624  adrp x8,0x957000
  0033b628  add x8,x8,#0xa08
  0033b62c  ldr q0,[x25, #0x180]
  0033b630  ldr x9,[x25, #0x190]
  0033b634  ldr x23,[x8, #0x18]
  0033b638  adrp x22,0x957000
  0033b63c  add x22,x22,#0xa20
  0033b640  str q0,[x8]
  0033b644  str x9,[x8, #0x10]
  0033b648  strh wzr,[sp, #0x1e0]
  0033b64c  cbz x23,0x0043b6a4
  0033b650  adrp x8,0x957000
  0033b654  mov x0,x23
  0033b658  ldr x8,[x8, #0xa28]
  0033b65c  cmp x8,x23
  0033b660  b.eq 0x0043b694
  0033b664  mov x24,x8
  0033b668  b 0x0043b678
  0033b66c  cmp x24,x23
  0033b670  mov x8,x24
  0033b674  b.eq 0x0043b68c
  0033b678  ldrb w9,[x24, #-0x18]!
  0033b67c  tbz w9,#0x0,0x0043b66c
  0033b680  ldur x0,[x8, #-0x8]
  0033b684  bl 0x0086ac1c
  0033b688  b 0x0043b66c
  0033b68c  adrp x8,0x957000
  0033b690  ldr x0,[x8, #0xa20]
  0033b694  str x23,[x22, #0x8]
  0033b698  bl 0x0086ac1c
  0033b69c  stp xzr,xzr,[x22]
  0033b6a0  str xzr,[x22, #0x10]
  0033b6a4  ldr x10,[sp, #0x28]
  0033b6a8  ldr x8,[sp, #0x208]
  0033b6ac  add x23,x25,#0x1b8
  0033b6b0  ldrb w9,[x22, #0x20]
  0033b6b4  ldr q0,[x10]
  0033b6b8  str x8,[x22, #0x10]
  0033b6bc  ldrb w8,[sp, #0x210]
  0033b6c0  stp xzr,xzr,[x10, #0x8]
  0033b6c4  str q0,[x22]
  0033b6c8  str xzr,[x10]
  0033b6cc  strb w8,[x22, #0x18]
  0033b6d0  tbz w9,#0x0,0x0043b6e0
  0033b6d4  adrp x8,0x957000
  0033b6d8  ldr x0,[x8, #0xa50]
  0033b6dc  bl 0x0086ac1c
  0033b6e0  ldr x9,[x23, #0x10]
  0033b6e4  adrp x8,0x957000
  0033b6e8  add x8,x8,#0xa40
  0033b6ec  ldr q0,[x23]
  0033b6f0  ldrb w10,[sp, #0x230]
  0033b6f4  add x22,x25,#0x208
  0033b6f8  str x9,[x8, #0x10]
  0033b6fc  ldr x9,[sp, #0x10]
  0033b700  str q0,[x8]
  0033b704  ldr q0,[x9]
  0033b708  ldrb w9,[x8, #0x30]
  0033b70c  strh wzr,[sp, #0x218]
  0033b710  strb w10,[x8, #0x18]
  0033b714  str q0,[x8, #0x20]
  0033b718  tbz w9,#0x0,0x0043b728
  0033b71c  adrp x8,0x957000
  0033b720  ldr x0,[x8, #0xa80]
  0033b724  bl 0x0086ac1c
  0033b728  ldr x9,[sp, #0x18]
  0033b72c  adrp x8,0x957000
  0033b730  add x8,x8,#0xa70
  0033b734  ldr x10,[sp, #0x260]
  0033b738  ldr x0,[x8, #0x30]
  0033b73c  add x23,x25,#0x230
  0033b740  ldr q0,[x9]
  0033b744  ldr x9,[x9, #0x10]
  0033b748  strh wzr,[sp, #0x248]
  0033b74c  str q0,[x8]
  0033b750  ldr q0,[x22]
  0033b754  adrp x22,0x957000
  0033b758  add x22,x22,#0xaa0
  0033b75c  stp x9,x10,[x8, #0x10]
  0033b760  str q0,[x8, #0x20]
  0033b764  cbz x0,0x0043b778
  0033b768  str x0,[x22, #0x8]
  0033b76c  bl 0x0086ac1c
  0033b770  stp xzr,xzr,[x22]
  0033b774  str xzr,[x22, #0x10]
  0033b778  ldp q1,q2,[x23, #0x90]
  0033b77c  ldr x9,[sp, #0x28]
  0033b780  ldr x8,[sp, #0x288]
  0033b784  ldur q0,[x9, #0x80]
  0033b788  stp xzr,xzr,[x9, #0x88]
  0033b78c  stur q1,[x22, #0xa8]
  0033b790  ldr q1,[x23, #0xb0]
  0033b794  stur q2,[x22, #0xb8]
  0033b798  stur q1,[x22, #0xc8]
  0033b79c  ldp q2,q1,[x23, #0x50]
  0033b7a0  str q0,[x22]
  0033b7a4  str x8,[x22, #0x10]
  0033b7a8  ldr w8,[x23, #0xc0]
  0033b7ac  stur q2,[x22, #0x68]
  0033b7b0  ldp q2,q0,[x23, #0x70]
  0033b7b4  stur q1,[x22, #0x78]
  0033b7b8  stur xzr,[x9, #0x80]
  0033b7bc  ldrb w9,[x22, #0xe0]
  0033b7c0  stur q0,[x22, #0x98]
  0033b7c4  ldp q1,q0,[x23, #0x10]
  0033b7c8  stur q2,[x22, #0x88]
  0033b7cc  ldr q2,[x23]
  0033b7d0  str w8,[x22, #0xd8]
  0033b7d4  stur q1,[x22, #0x28]
  0033b7d8  ldp q1,q3,[x23, #0x30]
  0033b7dc  add x23,x25,#0x2f8
  0033b7e0  stur q0,[x22, #0x38]
  0033b7e4  stur q2,[x22, #0x18]
  0033b7e8  stur q1,[x22, #0x48]
  0033b7ec  stur q3,[x22, #0x58]
  0033b7f0  tbz w9,#0x0,0x0043b800
  0033b7f4  adrp x8,0x957000
  0033b7f8  ldr x0,[x8, #0xb90]
  0033b7fc  bl 0x0086ac1c
  0033b800  ldr x9,[x23, #0x10]
  0033b804  adrp x8,0x957000
  0033b808  add x8,x8,#0xb80
  0033b80c  ldr q0,[x23]
  0033b810  ldr s1,[sp, #0x370]
  0033b814  add x22,x25,#0x368
  0033b818  str x9,[x8, #0x10]
  0033b81c  ldr x9,[sp, #0x20]
  0033b820  str q0,[x8]
  0033b824  str s1,[x8, #0x18]
  0033b828  ldp q0,q1,[x9, #0x20]
  0033b82c  ldr q2,[x9, #0x40]
  0033b830  strh wzr,[sp, #0x358]
  0033b834  stp q0,q1,[x8, #0x40]
  0033b838  ldp q1,q0,[x9]
  0033b83c  ldrb w9,[x8, #0x70]
  0033b840  str q2,[x8, #0x60]
  0033b844  stp q1,q0,[x8, #0x20]
  0033b848  tbz w9,#0x0,0x0043b858
  0033b84c  adrp x8,0x957000
  0033b850  ldr x0,[x8, #0xc00]
  0033b854  bl 0x0086ac1c
  0033b858  ldr q0,[x22]
  0033b85c  adrp x23,0x957000
  0033b860  add x23,x23,#0x888
  0033b864  ldr x9,[x22, #0x10]
  0033b868  ldr q1,[x25, #0x380]
  0033b86c  add x8,x23,#0x368
  0033b870  add x0,x23,#0x390
  0033b874  add x1,x25,#0x390
  0033b878  strh wzr,[sp, #0x3c8]
  0033b87c  str q0,[x8]
  0033b880  str x9,[x23, #0x378]
  0033b884  str q1,[x23, #0x380]
  0033b888  bl 0x004523c4
  0033b88c  add x0,sp,#0x60
  0033b890  bl 0x00433294
  0033b894  ldrb w8,[x23, #0x8]
  0033b898  mov w9,#0x1
  0033b89c  strb w9,[x23]
  0033b8a0  adrp x23,0x957000
  0033b8a4  add x23,x23,#0x8d8
  0033b8a8  tbz w8,#0x0,0x0043b8b8
  0033b8ac  adrp x8,0x957000
  0033b8b0  ldr x0,[x8, #0x8a0]
  0033b8b4  bl 0x0086ac1c
  0033b8b8  ldr x8,[x21, #0x10]
  0033b8bc  ldr q0,[x21]
  0033b8c0  adrp x25,0x957000
  0033b8c4  add x25,x25,#0x890
  0033b8c8  str x8,[x25, #0x10]
  0033b8cc  str q0,[x25]
  0033b8d0  strh wzr,[x21]
  0033b8d4  ldrb w8,[x25, #0x18]
  0033b8d8  tbz w8,#0x0,0x0043b8e8
  0033b8dc  adrp x8,0x957000
  0033b8e0  ldr x0,[x8, #0x8b8]
  0033b8e4  bl 0x0086ac1c
  0033b8e8  ldur x8,[x21, #0x28]
  0033b8ec  ldur q0,[x21, #0x18]
  0033b8f0  adrp x9,0x957000
  0033b8f4  add x9,x9,#0x8a8
  0033b8f8  str x8,[x9, #0x10]
  0033b8fc  ldr x8,[x21, #0x40]
  0033b900  str q0,[x9]
  0033b904  ldr q0,[x21, #0x30]
  0033b908  strh wzr,[x21, #0x18]
  0033b90c  ldr x24,[x9, #0x30]
  0033b910  str x8,[x9, #0x28]
  0033b914  stur q0,[x9, #0x18]
  0033b918  cbz x24,0x0043b970
  0033b91c  adrp x8,0x957000
  0033b920  mov x0,x24
  0033b924  ldr x22,[x8, #0x8e0]
  0033b928  cmp x22,x24
  0033b92c  b.eq 0x0043b960
  0033b930  adrp x23,0x957000
  0033b934  add x23,x23,#0x8e8
  0033b938  sub x22,x22,#0xe0
  0033b93c  mov x0,x23
  0033b940  mov x1,x22
  0033b944  bl 0x0045472c
  0033b948  cmp x22,x24
  0033b94c  b.ne 0x0043b938
  0033b950  adrp x8,0x957000
  0033b954  adrp x23,0x957000
  0033b958  add x23,x23,#0x8d8
  0033b95c  ldr x0,[x8, #0x8d8]
  0033b960  str x24,[x23, #0x8]
  0033b964  bl 0x0086ac1c
  0033b968  stp xzr,xzr,[x23]
  0033b96c  str xzr,[x23, #0x10]
  0033b970  ldur q0,[x21, #0x48]
  0033b974  stur q0,[x25, #0x48]
  0033b978  ldr x8,[x21, #0x58]
  0033b97c  str x8,[x25, #0x58]
  0033b980  stp xzr,xzr,[x27]
  0033b984  str xzr,[x27, #0x10]
  0033b988  ldrb w8,[x20]
  0033b98c  ldr x9,[x20, #0x8]
  0033b990  lsr x10,x8,#0x1
  0033b994  tst w8,#0x1
  0033b998  csel x8,x10,x9,eq
  0033b99c  cmp x8,#0x0
  0033b9a0  csel x1,x25,x20,eq
  0033b9a4  add x0,x25,#0x60
  0033b9a8  bl 0x00826250
  0033b9ac  ldr w8,[sp, #0xc]
  0033b9b0  adrp x22,0x957000
  0033b9b4  add x22,x22,#0x908
  0033b9b8  strb w8,[x22]
  0033b9bc  bl 0x00823060
  0033b9c0  mov x21,#0x34db
  0033b9c4  movk x21,#0xd7b6, LSL #16
  0033b9c8  movk x21,#0xde82, LSL #32
  0033b9cc  movk x21,#0x431b, LSL #48
  0033b9d0  smulh x8,x0,x21
  0033b9d4  asr x9,x8,#0x12
  0033b9d8  add x8,x9,x8, LSR #0x3f
  0033b9dc  str x8,[x22, #0x18]
  0033b9e0  ldrb w8,[x20]
  0033b9e4  ldr x9,[x20, #0x8]
  0033b9e8  lsr x10,x8,#0x1
  0033b9ec  tst w8,#0x1
  0033b9f0  csel x8,x10,x9,eq
  0033b9f4  cbz x8,0x0043ba30
  0033b9f8  adrp x0,0x95b000
  0033b9fc  add x0,x0,#0x858
  0033ba00  mov x1,x20
  0033ba04  bl 0x00826250
  0033ba08  mov w8,#0x1
  0033ba0c  adrp x20,0x959000
  0033ba10  add x20,x20,#0x8d0
  0033ba14  strb w8,[x20]
  0033ba18  bl 0x00823060
  0033ba1c  smulh x8,x0,x21
  0033ba20  asr x9,x8,#0x12
  0033ba24  add x8,x9,x8, LSR #0x3f
  0033ba28  add x8,x8,#0x5dc
  0033ba2c  str x8,[x20, #0x88]
  0033ba30  adrp x8,0x959000
  0033ba34  add x8,x8,#0xa70
  0033ba38  ldarb w8,[x8]
  0033ba3c  tbz w8,#0x0,0x0043bcac
  0033ba40  adrp x8,0x959000
  0033ba44  ldr x21,[x8, #0xa68]
  0033ba48  mov x0,x21
  0033ba4c  bl 0x008714a0
  0033ba50  cmn x0,#0x10
  0033ba54  b.cs 0x0043bcf4
  0033ba58  mov x20,x0
  0033ba5c  cmp x0,#0x17
  0033ba60  b.cs 0x0043ba7c
  0033ba64  lsl w8,w20,#0x1
  0033ba68  add x9,sp,#0x30
  0033ba6c  orr x22,x9,#0x1
  0033ba70  strb w8,[sp, #0x30]
  0033ba74  cbnz x20,0x0043baa4
  0033ba78  b 0x0043bab4
  0033ba7c  orr x8,x20,#0xf
  0033ba80  add x23,x8,#0x1
  0033ba84  mov x0,x23
  0033ba88  bl 0x0086ab34
  0033ba8c  orr x8,x23,#0x1
  0033ba90  mov x22,x0
  0033ba94  stp x20,x0,[sp, #0x38]
  0033ba98  str x8,[sp, #0x30]
  0033ba9c  adrp x23,0x957000
  0033baa0  add x23,x23,#0x8d8
  0033baa4  mov x0,x22
  0033baa8  mov x1,x21
  0033baac  mov x2,x20
  0033bab0  bl 0x008714b0
  0033bab4  adrp x12,0x957000
  0033bab8  add x12,x12,#0x8f0
  0033babc  strb wzr,[x22, x20]
  0033bac0  ldrb w8,[x12]
  0033bac4  ldp x10,x9,[x12, #0x8]
  0033bac8  lsr x11,x8,#0x1
  0033bacc  tst w8,#0x1
  0033bad0  csinc x1,x9,x12,ne
  0033bad4  csel x2,x11,x10,eq
  0033bad8  add x0,sp,#0x30
  0033badc  bl 0x0081b7f0
  0033bae0  ldr q0,[x0]
  0033bae4  str q0,[sp, #0x60]
  0033bae8  ldr x8,[x0, #0x10]
  0033baec  str x8,[sp, #0x70]
  0033baf0  stp xzr,xzr,[x0, #0x8]
  0033baf4  str xzr,[x0]
  0033baf8  add x1,sp,#0x60
  0033bafc  mov w0,#0x1
  0033bb00  mov w2,#0x1
  0033bb04  bl 0x00435194
  0033bb08  ldrb w8,[sp, #0x60]
  0033bb0c  tbnz w8,#0x0,0x0043bb2c
  0033bb10  ldrb w8,[sp, #0x30]
  0033bb14  tbnz w8,#0x0,0x0043bb3c
  0033bb18  ldp x9,x8,[x23]
  0033bb1c  mov x0,xzr
  0033bb20  subs x8,x8,x9
  0033bb24  b.ne 0x0043bb54
  0033bb28  b 0x0043bb78
  0033bb2c  ldr x0,[sp, #0x70]
  0033bb30  bl 0x0086ac1c
  0033bb34  ldrb w8,[sp, #0x30]
  0033bb38  tbz w8,#0x0,0x0043bb18
  0033bb3c  ldr x0,[sp, #0x40]
  0033bb40  bl 0x0086ac1c
  0033bb44  ldp x9,x8,[x23]
  0033bb48  mov x0,xzr
  0033bb4c  subs x8,x8,x9
  0033bb50  b.eq 0x0043bb78
  0033bb54  asr x8,x8,#0x5
  0033bb58  add x9,x9,#0x18
  0033bb5c  mul x8,x8,x28
  0033bb60  ldrb w10,[x9], #0xe0
  0033bb64  cbnz w10,0x0043bb78
  0033bb68  add x0,x0,#0x1
  0033bb6c  cmp x8,x0
  0033bb70  b.ne 0x0043bb60
  0033bb74  mov x0,x8
  0033bb78  mov w1,#0x1
  0033bb7c  bl 0x004515f0
  0033bb80  stp xzr,xzr,[x19]
  0033bb84  str xzr,[x19, #0x10]
  0033bb88  b 0x0043b0b8
  0033bb8c  bl 0x008508d4
  0033bb90  cbz w0,0x0043b094
  0033bb94  bl 0x00451ab8
  0033bb98  adrp x8,0x95a000
  0033bb9c  ldrb w9,[x8, #0xe11]
  0033bba0  adrp x8,0x95a000
  0033bba4  add x8,x8,#0xde0
  0033bba8  cbz w9,0x0043bbe4
  0033bbac  adrp x9,0x15c000
  0033bbb0  ldp q1,q2,[x8]
  0033bbb4  ldr q0,[x9, #0xe70]
  0033bbb8  ldr q3,[x8, #0x20]
  0033bbbc  mov w10,#0x53
  0033bbc0  ldrb w9,[x8, #0x30]
  0033bbc4  strb wzr,[x8, #0x31]
  0033bbc8  eor v1.16B,v1.16B,v0.16B
  0033bbcc  eor v2.16B,v2.16B,v0.16B
  0033bbd0  eor v0.16B,v3.16B,v0.16B
  0033bbd4  eor w9,w9,w10
  0033bbd8  strb w9,[x8, #0x30]
  0033bbdc  stp q1,q2,[x8]
  0033bbe0  str q0,[x8, #0x20]
  0033bbe4  mov x0,x20
  0033bbe8  str x8,[x0], #0x8
  0033bbec  bl 0x00850a04
  0033bbf0  b 0x0043b094
  0033bbf4  adrp x0,0x959000
  0033bbf8  add x0,x0,#0xa28
  0033bbfc  bl 0x008508d4
  0033bc00  cbz w0,0x0043b10c
  0033bc04  bl 0x00451d54
  0033bc08  adrp x8,0x95b000
  0033bc0c  ldrb w9,[x8, #0x376]
  0033bc10  adrp x8,0x95b000
  0033bc14  add x8,x8,#0x330
  0033bc18  cbz w9,0x0043bc80
  0033bc1c  ldr s0,[x8, #0x40]
  0033bc20  adrp x10,0x163000
  0033bc24  adrp x9,0x15f000
  0033bc28  ldr d4,[x10, #0xfa0]
  0033bc2c  ldp q2,q3,[x8]
  0033bc30  uxtl v0.8H,v0.8B
  0033bc34  ldr q1,[x9, #0x190]
  0033bc38  ldrb w9,[x8, #0x44]
  0033bc3c  ldrb w11,[x8, #0x45]
  0033bc40  mov w10,#0xd1
  0033bc44  strb wzr,[x8, #0x46]
  0033bc48  eor v2.16B,v2.16B,v1.16B
  0033bc4c  eor v3.16B,v3.16B,v1.16B
  0033bc50  eor w9,w9,w10
  0033bc54  eor v0.8B,v0.8B,v4.8B
  0033bc58  ldp q4,q5,[x8, #0x20]
  0033bc5c  eor w10,w11,#0x7f
  0033bc60  strb w9,[x8, #0x44]
  0033bc64  stp q2,q3,[x8]
  0033bc68  xtn v0.8B,v0.8H
  0033bc6c  eor v4.16B,v4.16B,v1.16B
  0033bc70  eor v1.16B,v5.16B,v1.16B
  0033bc74  strb w10,[x8, #0x45]
  0033bc78  stp q4,q1,[x8, #0x20]
  0033bc7c  str s0,[x8, #0x40]
  0033bc80  adrp x0,0x959000
  0033bc84  add x0,x0,#0xa20
  0033bc88  str x8,[x0], #0x8
  0033bc8c  bl 0x00850a04
  0033bc90  b 0x0043b10c
  0033bc94  ldr x8,[x26, #0x28]
  0033bc98  ldur x9,[x29, #-0x18]
  0033bc9c  cmp x8,x9
  0033bca0  b.ne 0x0043bfe8
  0033bca4  mov x0,x19
  0033bca8  bl 0x002e4b14
  0033bcac  adrp x0,0x959000
  0033bcb0  add x0,x0,#0xa70
  0033bcb4  bl 0x008508d4
  0033bcb8  cbz w0,0x0043ba40
  0033bcbc  bl 0x004527a8
  0033bcc0  adrp x20,0x959000
  0033bcc4  add x20,x20,#0xa68
  0033bcc8  add x21,x20,#0xc78
  0033bccc  mov x0,x21
  0033bcd0  bl 0x00452968
  0033bcd4  str x21,[x20], #0x8
  0033bcd8  mov x0,x20
  0033bcdc  bl 0x00850a04
  0033bce0  mov x28,#0x6db7
  0033bce4  movk x28,#0xb6db, LSL #16
  0033bce8  movk x28,#0xdb6d, LSL #32
  0033bcec  movk x28,#0x6db6, LSL #48
  0033bcf0  b 0x0043ba40
  0033bcf4  ldr x8,[x26, #0x28]
  0033bcf8  ldur x9,[x29, #-0x18]
  0033bcfc  cmp x8,x9
  0033bd00  b.ne 0x0043bfe8
  0033bd04  add x0,sp,#0x30
  0033bd08  bl 0x002e4b14
  0033bd0c  adrp x0,0x959000
  0033bd10  add x0,x0,#0xa58
  0033bd14  bl 0x008508d4
  0033bd18  cbz w0,0x0043b1a0
  0033bd1c  bl 0x0045214c
  0033bd20  adrp x8,0x95a000
  0033bd24  ldrb w9,[x8, #0xd0e]
  0033bd28  adrp x8,0x95a000
  0033bd2c  add x8,x8,#0xce0
  0033bd30  cbz w9,0x0043bdc4
  0033bd34  adrp x9,0x167000
  0033bd38  ldrb w10,[x8, #0x28]
  0033bd3c  strb wzr,[x8, #0x2e]
  0033bd40  ldr d0,[x9, #0xf38]
  0033bd44  ldrb w9,[x8, #0x29]
  0033bd48  ldp d1,d2,[x8]
  0033bd4c  eor w10,w10,#0x11111111
  0033bd50  eor w9,w9,#0xffffffe7
  0033bd54  strb w10,[x8, #0x28]
  0033bd58  ldrb w10,[x8, #0x2a]
  0033bd5c  strb w9,[x8, #0x29]
  0033bd60  mov w9,#0xab
  0033bd64  eor v1.8B,v1.8B,v0.8B
  0033bd68  eor v2.8B,v2.8B,v0.8B
  0033bd6c  eor w9,w10,w9
  0033bd70  ldp d3,d4,[x8, #0x10]
  0033bd74  ldrb w10,[x8, #0x2b]
  0033bd78  strb w9,[x8, #0x2a]
  0033bd7c  mov w9,#0x59
  0033bd80  eor w9,w10,w9
  0033bd84  stp d1,d2,[x8]
  0033bd88  mov w10,#0x9d
  0033bd8c  eor v1.8B,v3.8B,v0.8B
  0033bd90  ldr d3,[x8, #0x20]
  0033bd94  strb w9,[x8, #0x2b]
  0033bd98  ldrb w9,[x8, #0x2c]
  0033bd9c  eor v2.8B,v4.8B,v0.8B
  0033bda0  eor v0.8B,v3.8B,v0.8B
  0033bda4  eor w9,w9,w10
  0033bda8  ldrb w10,[x8, #0x2d]
  0033bdac  strb w9,[x8, #0x2c]
  0033bdb0  mov w9,#0x63
  0033bdb4  eor w9,w10,w9
  0033bdb8  stp d1,d2,[x8, #0x10]
  0033bdbc  str d0,[x8, #0x20]
  0033bdc0  strb w9,[x8, #0x2d]
  0033bdc4  adrp x0,0x959000
  0033bdc8  add x0,x0,#0xa50
  0033bdcc  str x8,[x0], #0x8
  0033bdd0  bl 0x00850a04
  0033bdd4  b 0x0043b1a0
  0033bdd8  ldr x8,[x26, #0x28]
  0033bddc  ldur x9,[x29, #-0x18]
  0033bde0  cmp x8,x9
  0033bde4  b.ne 0x0043bfe8
  0033bde8  add x0,sp,#0x60
  0033bdec  bl 0x002e4b14
  0033bdf0  adrp x0,0x959000
  0033bdf4  add x0,x0,#0xa40
  0033bdf8  bl 0x008508d4
  0033bdfc  cbz w0,0x0043b048
  0033be00  bl 0x00452098
  0033be04  adrp x8,0x95b000
  0033be08  ldrb w9,[x8, #0x754]
  0033be0c  adrp x8,0x95b000
  0033be10  add x8,x8,#0x6e8
  0033be14  cbz w9,0x0043bed0
  0033be18  adrp x9,0x16a000
  0033be1c  ldp d1,d2,[x8]
  0033be20  ldr d0,[x9, #0x808]
  0033be24  ldp d3,d4,[x8, #0x10]
  0033be28  ldp d5,d6,[x8, #0x20]
  0033be2c  mov w10,#0xa9
  0033be30  eor v1.8B,v1.8B,v0.8B
  0033be34  eor v2.8B,v2.8B,v0.8B
  0033be38  ldrb w9,[x8, #0x68]
  0033be3c  eor v3.8B,v3.8B,v0.8B
  0033be40  eor v4.8B,v4.8B,v0.8B
  0033be44  strb wzr,[x8, #0x6c]
  0033be48  eor v6.8B,v6.8B,v0.8B
  0033be4c  eor w9,w9,w10
  0033be50  ldrb w10,[x8, #0x69]
  0033be54  stp d1,d2,[x8]
  0033be58  eor v1.8B,v5.8B,v0.8B
  0033be5c  ldp d2,d5,[x8, #0x30]
  0033be60  stp d3,d4,[x8, #0x10]
  0033be64  strb w9,[x8, #0x68]
  0033be68  mov w9,#0x71
  0033be6c  stp d1,d6,[x8, #0x20]
  0033be70  eor w9,w10,w9
  0033be74  mov w10,#0xb5
  0033be78  eor v4.8B,v5.8B,v0.8B
  0033be7c  ldp d3,d5,[x8, #0x40]
  0033be80  eor v2.8B,v2.8B,v0.8B
  0033be84  strb w9,[x8, #0x69]
  0033be88  ldrb w9,[x8, #0x6a]
  0033be8c  eor v1.8B,v3.8B,v0.8B
  0033be90  eor v3.8B,v5.8B,v0.8B
  0033be94  eor w9,w9,w10
  0033be98  stp d2,d4,[x8, #0x30]
  0033be9c  ldrb w10,[x8, #0x6b]
  0033bea0  strb w9,[x8, #0x6a]
  0033bea4  mov w9,#0x5
  0033bea8  stp d1,d3,[x8, #0x40]
  0033beac  ldp d1,d2,[x8, #0x50]
  0033beb0  ldr d3,[x8, #0x60]
  0033beb4  eor w9,w10,w9
  0033beb8  strb w9,[x8, #0x6b]
  0033bebc  eor v1.8B,v1.8B,v0.8B
  0033bec0  eor v2.8B,v2.8B,v0.8B
  0033bec4  eor v0.8B,v3.8B,v0.8B
  0033bec8  stp d1,d2,[x8, #0x50]
  0033becc  str d0,[x8, #0x60]
  0033bed0  adrp x0,0x959000
  0033bed4  add x0,x0,#0xa38
  0033bed8  str x8,[x0], #0x8
  0033bedc  bl 0x00850a04
  0033bee0  b 0x0043b048
  0033bee4  ldr x8,[x26, #0x28]
  0033bee8  ldur x9,[x29, #-0x18]
  0033beec  cmp x8,x9
  0033bef0  b.ne 0x0043bfe8
  0033bef4  mov x0,x19
  0033bef8  bl 0x002e4b14
  0033bfe8  bl 0x008714c0
*/

/* ELF VA 0x0033bfec | FUN_0043bfec */

void FUN_0043bfec(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((*param_2 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    param_1[2] = *(undefined8 *)(param_2 + 0x10);
    param_1[1] = uVar3;
    *param_1 = uVar2;
    bVar1 = param_2[0x18];
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    bVar1 = param_2[0x18];
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    param_1[5] = *(undefined8 *)(param_2 + 0x28);
    param_1[4] = uVar3;
    param_1[3] = uVar2;
  }
  else {
    FUN_002f188c(param_1 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
  }
  uVar2 = *(undefined8 *)(param_2 + 0x40);
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  param_1[9] = 0;
  param_1[8] = uVar2;
  param_1[7] = uVar4;
  param_1[6] = uVar3;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_004542dc();
  return;
}


/* ELF VA 0x0033c0fc | FUN_0043c0fc */

void FUN_0043c0fc(byte *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 0x48);
  if (pvVar2 != (void *)0x0) {
    pvVar1 = *(void **)(param_1 + 0x50);
    __ptr = pvVar2;
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0xe0);
        FUN_0045472c(param_1 + 0x58,pvVar1);
      } while (pvVar1 != pvVar2);
      __ptr = *(void **)(param_1 + 0x48);
    }
    *(void **)(param_1 + 0x50) = pvVar2;
    free(__ptr);
  }
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x0033c194 | FUN_0043c194 */

void FUN_0043c194(undefined8 *param_1,undefined8 param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  puVar3 = (undefined8 *)FUN_0081b7f0(param_2,pbVar2,uVar1);
  uVar6 = puVar3[1];
  uVar5 = *puVar3;
  uVar4 = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[2] = uVar4;
  puVar3[2] = 0;
  return;
}


/* ELF VA 0x0033c1ec | FUN_0043c1ec */

undefined8 * FUN_0043c1ec(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0043c2cc with catch @ 0043c230 */
  if (((DAT_00959ae8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959ae8), iVar1 != 0)) {
    FUN_0045486c();
    if (DAT_0095acad != '\0') {
      DAT_0095ac80 = DAT_0095ac80 ^ 0x61454531c147b5d1;
      DAT_0095ac88 = DAT_0095ac88 ^ 0x61454531c147b5d1;
      DAT_0095aca8 = DAT_0095aca8 ^ 0xd1;
      DAT_0095aca9 = DAT_0095aca9 ^ 0xb5;
      DAT_0095acaa = DAT_0095acaa ^ 0x47;
      DAT_0095ac90 = DAT_0095ac90 ^ 0x61454531c147b5d1;
      DAT_0095ac98 = DAT_0095ac98 ^ 0x61454531c147b5d1;
      DAT_0095aca0 = DAT_0095aca0 ^ 0x61454531c147b5d1;
      DAT_0095acab = DAT_0095acab ^ 0xc1;
                    /* try { // try from 0043c2bc to 0053c2cb has its CatchHandler @ 0043c2f8 */
      DAT_0095acac = DAT_0095acac ^ 0x31;
                    /* try { // try from 0043c2cc to 0053c323 has its CatchHandler @ 0043c230 */
      DAT_0095acad = '\0';
    }
    DAT_00959ae0 = &DAT_0095ac80;
    FUN_00850a04(&DAT_00959ae8);
    return DAT_00959ae0;
  }
  return DAT_00959ae0;
}


/* ELF VA 0x0033c310 | FUN_0043c310 */

void FUN_0043c310(undefined8 param_1,undefined4 param_2)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  
  if (DAT_00957888 == '\0') {
    return;
  }
  lVar2 = FUN_00823060();
  lVar5 = DAT_00957970;
  lVar4 = DAT_00957920;
  if (DAT_00957948 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = FUN_00823060();
    lVar3 = SUB168(SEXT816(lVar3) * SEXT816(-0x431bde82d7b634db),8);
    lVar3 = ((lVar3 >> 0x12) - (lVar3 >> 0x3f)) + DAT_00957968;
  }
  DAT_0095b8a0 = DAT_009579c8 + DAT_0095b8a0;
  DAT_0095b888 = DAT_0095b888 + (ulong)((lVar2 / 1000000 - (lVar4 + lVar5)) + lVar3) / 1000;
  DAT_009598d0 = 1;
  lVar4 = FUN_00823060();
  DAT_00959958 = lVar4 / 1000000 + 200;
  FUN_00435194(param_2,param_1,1);
  DAT_00957888 = 0;
  DAT_00957918 = 0;
  DAT_00957948 = 0;
  if (DAT_00957c28 == DAT_00957c20) {
    uVar6 = 0;
    DAT_00957c40 = 0;
  }
  else {
    uVar6 = DAT_00957c40 + DAT_00957c38;
    puVar8 = DAT_00957c20 + DAT_00957c38 / 0xaa;
    pbVar7 = (byte *)*puVar8;
    lVar4 = DAT_00957c20[uVar6 / 0xaa];
    pbVar1 = pbVar7 + (DAT_00957c38 % 0xaa) * 0x18;
    while (pbVar1 != (byte *)(lVar4 + (uVar6 % 0xaa) * 0x18)) {
      if ((*pbVar1 & 1) == 0) {
        lVar5 = (long)(pbVar1 + 0x18) - (long)pbVar7;
      }
      else {
        free(*(void **)(pbVar1 + 0x10));
        pbVar7 = (byte *)*puVar8;
        lVar5 = (long)(pbVar1 + 0x18) - (long)pbVar7;
      }
      pbVar1 = pbVar1 + 0x18;
      if (lVar5 == 0xff0) {
        puVar8 = puVar8 + 1;
        pbVar7 = (byte *)*puVar8;
        pbVar1 = pbVar7;
      }
    }
    DAT_00957c40 = 0;
    lVar4 = (long)DAT_00957c28 - (long)DAT_00957c20;
    while (uVar6 = lVar4 >> 3, 2 < uVar6) {
      free((void *)*DAT_00957c20);
      DAT_00957c20 = DAT_00957c20 + 1;
      lVar4 = (long)DAT_00957c28 - (long)DAT_00957c20;
    }
  }
  if (uVar6 == 1) {
    DAT_00957c38 = 0x55;
  }
  else if (uVar6 == 2) {
    DAT_00957c38 = 0xaa;
  }
  FUN_00453214();
  return;
}


/* ELF VA 0x0033c5ac | FUN_0043c5ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043c5ac(float *param_1,uint param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  void *pvVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  char *pcVar14;
  ulong uVar15;
  ulong uVar16;
  float *pfVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  undefined8 *puVar21;
  long lVar22;
  uint *puVar23;
  undefined8 *puVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  undefined8 *local_150;
  undefined8 *puStack_148;
  undefined8 *local_140;
  undefined8 *local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  void *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  byte local_108 [16];
  void *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  void *local_b0;
  void *pvStack_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined8 uStack_88;
  long local_80;
  
  lVar4 = DAT_00957910;
  lVar12 = DAT_009578d8;
  lVar22 = tpidr_el0;
  local_80 = *(long *)(lVar22 + 0x28);
  lVar20 = DAT_009578d8 + DAT_00957910 * 0xe0;
  DAT_00957918 = 2;
  lVar7 = FUN_00823060();
  DAT_00957928 = lVar7 / 1000000;
  lVar7 = FUN_00823060();
  puVar23 = (uint *)(lVar20 + 200);
  DAT_00957938 = lVar7 / 1000000 + (long)(int)*puVar23 * 1000;
  DAT_009579e0 = DAT_00959c78;
  bVar5 = FUN_00471700(&DAT_009579e8);
  DAT_009579f0._0_1_ = bVar5 & 1;
  bVar5 = FUN_00471ba8(0,&DAT_009579f4);
  DAT_009579f0._1_1_ = bVar5 & 1;
  iVar6 = *(int *)(lVar20 + 0x1c);
  puVar21 = local_130;
  if (iVar6 < 8) {
    if (iVar6 == 0) {
      if ((param_2 & 1) == 0) {
        if ((DAT_00959c88 & 1) == 0) {
LAB_0043d0d8:
          iVar6 = FUN_008508d4(&DAT_00959c88);
          if (iVar6 != 0) {
            FUN_00458838();
            FUN_00458a70(&DAT_0095aa59);
            DAT_00959c80 = &DAT_0095aa59;
            FUN_00850a04(&DAT_00959c88);
          }
        }
        pcVar14 = DAT_00959c80;
        pvVar10 = (void *)strlen(DAT_00959c80);
        if ((void *)0xffffffffffffffef < pvVar10) {
LAB_0043d05c:
          if (*(long *)(lVar22 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_b0);
          }
          goto LAB_0043d460;
        }
        if (pvVar10 < (void *)0x17) {
          puVar21 = (undefined8 *)((ulong)&local_b0 | 1);
          local_b0 = (void *)CONCAT71(local_b0._1_7_,(char)((int)pvVar10 << 1));
          if (pvVar10 != (void *)0x0) goto LAB_0043cea4;
        }
        else {
          puVar21 = (undefined8 *)FUN_0086ab34(((ulong)pvVar10 | 0xf) + 1);
          local_b0 = (void *)(((ulong)pvVar10 | 0xf) + 2);
          pvStack_a8 = pvVar10;
          local_a0 = puVar21;
LAB_0043cea4:
          memmove(puVar21,pcVar14,(size_t)pvVar10);
        }
        *(undefined1 *)((long)puVar21 + (long)pvVar10) = 0;
        FUN_0043e034(&local_b0);
LAB_0043cfb8:
                    /* try { // try from 0043cfb8 to 0053d00f has its CatchHandler @ 0043cf24 */
        puVar2 = local_130;
        puVar21 = local_130;
        puVar11 = local_a0;
        puVar24 = (undefined8 *)((ulong)local_b0 & 1);
joined_r0x0043cfbc:
        local_130 = puVar2;
        if (puVar24 != (undefined8 *)0x0) goto LAB_0043cfc4;
      }
      else {
        local_118 = 0;
        uStack_110 = 0;
        lVar12 = lVar12 + lVar4 * 0xe0;
        local_120 = (void *)0x0;
                    /* try { // try from 0043c760 to 0053c76f has its CatchHandler @ 0043c79c */
        FUN_004586ec(*(undefined4 *)(lVar12 + 0x50),lVar12 + 0x20,&local_120);
        if (local_120 != (void *)0x0) {
                    /* try { // try from 0043c770 to 0053c7c7 has its CatchHandler @ 0043c6dc */
          free(local_120);
        }
        lVar12 = FUN_00823060();
        uVar3 = *puVar23;
        if ((int)uVar3 < 6) {
          uVar3 = 5;
        }
        DAT_00957938 = lVar12 / 1000000 + (ulong)uVar3 * 1000;
        puVar21 = local_130;
                    /* catch() { ... } // from try @ 0043c760 with catch @ 0043c79c */
      }
    }
    else if (iVar6 == 3) {
      lVar7 = FUN_00823060();
      iVar6 = FUN_004530a8(*(undefined4 *)(lVar12 + lVar4 * 0xe0 + 0x88),DAT_009578d4);
      DAT_00957930 = lVar7 / 1000000 + (long)iVar6;
      DAT_00957938 = 0;
      puVar21 = local_130;
    }
    else if (iVar6 == 4) goto LAB_0043ce30;
  }
  else {
    if (9 < iVar6) {
      if (iVar6 == 10) {
        if ((*(int *)(lVar12 + lVar4 * 0xe0 + 0xa0) != 0) &&
           (uVar8 = FUN_0043d580(lVar20,param_1,param_2 & 1), (uVar8 & 1) == 0)) {
          uVar16 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
          uVar8 = DAT_00957910 + 1;
          if (uVar16 < uVar8 || uVar16 - uVar8 == 0) {
LAB_0043cf00:
            if (uVar8 < uVar16) {
              if (*(long *)(lVar22 + 0x28) == local_80) {
                    /* catch() { ... } // from try @ 0043cfb8 with catch @ 0043cf24 */
                FUN_004515f0(uVar8,1);
                return;
              }
              goto LAB_0043d460;
            }
          }
          else {
            pcVar14 = (char *)(DAT_009578d8 + DAT_00957910 * 0xe0 + 0xf8);
            do {
              if (*pcVar14 != '\0') goto LAB_0043cf00;
              uVar8 = uVar8 + 1;
              pcVar14 = pcVar14 + 0xe0;
            } while (uVar16 - uVar8 != 0);
          }
          if (*(long *)(lVar22 + 0x28) == local_80) {
            FUN_004529a4();
            return;
          }
          goto LAB_0043d460;
        }
        FUN_0044429c(&local_d0,DAT_00957910);
        if (((DAT_00959d00 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00959d00), iVar6 != 0)) {
          FUN_004593b4();
          FUN_00459544(&DAT_0095a5f9);
          DAT_00959cf8 = &DAT_0095a5f9;
          FUN_00850a04(&DAT_00959d00);
        }
        puVar9 = (ulong *)FUN_00826470(&local_d0,DAT_00959cf8);
        pvStack_a8 = (void *)puVar9[1];
        local_b0 = (void *)*puVar9;
        local_a0 = (undefined8 *)puVar9[2];
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
        FUN_00444054(0,&local_b0);
        if (((ulong)local_b0 & 1) != 0) {
          free(local_a0);
        }
        if ((local_d0 & 1) != 0) {
          free(local_c0);
        }
                    /* catch() { ... } // from try @ 0043ca80 with catch @ 0043c9e8 */
        iVar6 = *(int *)(lVar12 + lVar4 * 0xe0 + 0x88);
        uVar8 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
        if (iVar6 < 2) {
          iVar6 = 1;
        }
        uVar16 = (ulong)(iVar6 - 1);
        if (uVar8 < uVar16 || uVar8 - uVar16 == 0) {
LAB_0043cc50:
          if (uVar16 < uVar8) {
            FUN_004515f0(uVar16,1);
            puVar21 = local_130;
            goto LAB_0043cfc8;
          }
        }
        else {
          pcVar14 = (char *)(DAT_009578d8 + uVar16 * 0xe0 + 0x18);
          do {
            if (*pcVar14 != '\0') goto LAB_0043cc50;
            uVar16 = uVar16 + 1;
            pcVar14 = pcVar14 + 0xe0;
          } while (uVar8 - uVar16 != 0);
        }
        FUN_004529a4();
        puVar21 = local_130;
      }
      else if (iVar6 == 0xb) {
        lVar12 = lVar12 + lVar4 * 0xe0;
        bVar5 = *(byte *)(lVar12 + 0x58);
        uVar8 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar8 = *(ulong *)(lVar12 + 0x60);
        }
        if (uVar8 == 0) {
          if (((DAT_00959ce8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00959ce8), iVar6 != 0)) {
            FUN_00459118();
            FUN_00459350(&DAT_0095aaa7);
            DAT_00959ce0 = &DAT_0095aaa7;
            FUN_00850a04(&DAT_00959ce8);
          }
          pcVar14 = DAT_00959ce0;
          pvVar10 = (void *)strlen(DAT_00959ce0);
          if ((void *)0xffffffffffffffef < pvVar10) goto LAB_0043d05c;
          if (pvVar10 < (void *)0x17) {
            puVar21 = (undefined8 *)((ulong)&local_b0 | 1);
            local_b0 = (void *)CONCAT71(local_b0._1_7_,(char)((int)pvVar10 << 1));
            if (pvVar10 != (void *)0x0) goto LAB_0043cf98;
          }
          else {
            puVar21 = (undefined8 *)FUN_0086ab34(((ulong)pvVar10 | 0xf) + 1);
            local_b0 = (void *)(((ulong)pvVar10 | 0xf) + 2);
            pvStack_a8 = pvVar10;
            local_a0 = puVar21;
LAB_0043cf98:
            memmove(puVar21,pcVar14,(size_t)pvVar10);
          }
                    /* try { // try from 0043cfa8 to 0053cfb7 has its CatchHandler @ 0043cfe4 */
          *(undefined1 *)((long)puVar21 + (long)pvVar10) = 0;
        }
        else if ((bVar5 & 1) == 0) {
          local_a0 = *(undefined8 **)(lVar12 + 0x68);
          pvStack_a8 = *(void **)(lVar12 + 0x60);
          local_b0 = *(void **)(lVar12 + 0x58);
        }
        else {
          FUN_002f188c(&local_b0,*(undefined8 *)(lVar12 + 0x68));
        }
        FUN_0043c310(&local_b0,1);
        goto LAB_0043cfb8;
      }
      goto LAB_0043cfc8;
    }
    if (iVar6 != 8) {
      if (iVar6 == 9) {
        lVar12 = lVar12 + lVar4 * 0xe0;
        bVar5 = *(byte *)(lVar12 + 0x58);
        uVar8 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar8 = *(ulong *)(lVar12 + 0x60);
        }
        if (uVar8 == 0) {
          FUN_0044429c(&local_b0,DAT_00957910);
        }
        else if ((bVar5 & 1) == 0) {
          local_a0 = *(undefined8 **)(lVar12 + 0x68);
          pvStack_a8 = *(void **)(lVar12 + 0x60);
          local_b0 = *(void **)(lVar12 + 0x58);
                    /* catch() { ... } // from try @ 0043c770 with catch @ 0043c6dc */
        }
        else {
          FUN_002f188c(&local_b0,*(undefined8 *)(lVar12 + 0x68));
        }
        FUN_00435194(0,&local_b0,1);
        if (((ulong)local_b0 & 1) != 0) {
          free(local_a0);
        }
LAB_0043ce30:
        DAT_00957918 = 3;
        lVar12 = FUN_00823060();
        DAT_00957928 = lVar12 / 1000000;
        lVar12 = FUN_00823060();
        DAT_00957938 = lVar12 / 1000000 + (long)(int)*puVar23 * 1000;
        puVar21 = local_130;
      }
      goto LAB_0043cfc8;
    }
    if ((param_2 & 1) == 0) {
      if (((DAT_00959ca0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00959ca0), iVar6 != 0)) {
        FUN_00458ad8();
        FUN_00458d10(&DAT_0095aa80);
        DAT_00959c98 = &DAT_0095aa80;
        FUN_00850a04(&DAT_00959ca0);
      }
      pcVar14 = DAT_00959c98;
      pvVar10 = (void *)strlen(DAT_00959c98);
      if ((void *)0xffffffffffffffef < pvVar10) goto LAB_0043d05c;
      if (pvVar10 < (void *)0x17) {
        puVar21 = (undefined8 *)((ulong)&local_b0 | 1);
        local_b0 = (void *)CONCAT71(local_b0._1_7_,(char)((int)pvVar10 << 1));
        if (pvVar10 != (void *)0x0) goto LAB_0043cee0;
      }
      else {
        puVar21 = (undefined8 *)FUN_0086ab34(((ulong)pvVar10 | 0xf) + 1);
        local_b0 = (void *)(((ulong)pvVar10 | 0xf) + 2);
        pvStack_a8 = pvVar10;
        local_a0 = puVar21;
LAB_0043cee0:
        memmove(puVar21,pcVar14,(size_t)pvVar10);
      }
      *(undefined1 *)((long)puVar21 + (long)pvVar10) = 0;
      FUN_0043e034(&local_b0);
      goto LAB_0043cfb8;
    }
    local_138 = (undefined8 *)0x0;
    local_130 = (undefined8 *)0x0;
    lVar7 = lVar12 + lVar4 * 0xe0;
    local_128 = (undefined8 *)0x0;
    uVar8 = FUN_0044a644((byte *)(lVar7 + 0x58));
    if ((uVar8 & 1) == 0) {
LAB_0043cd64:
      if (((DAT_00959cd0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00959cd0), iVar6 != 0)) {
        FUN_00458e7c();
        if (DAT_0095ae51 != '\0') {
          DAT_0095ae51 = '\0';
          _DAT_0095ae20 = _DAT_0095ae20 ^ 0x7f670303571321e7;
          uRam000000000095ae28 = uRam000000000095ae28 ^ 0x7f670303571321e7;
          _DAT_0095ae30 = _DAT_0095ae30 ^ 0x7f670303571321e7;
          uRam000000000095ae38 = uRam000000000095ae38 ^ 0x7f670303571321e7;
          _DAT_0095ae40 = _DAT_0095ae40 ^ 0x7f670303571321e7;
          uRam000000000095ae48 = uRam000000000095ae48 ^ 0x7f670303571321e7;
          DAT_0095ae50 = DAT_0095ae50 ^ 0xe7;
        }
        DAT_00959cc8 = &DAT_0095ae20;
        FUN_00850a04(&DAT_00959cd0);
      }
      pcVar14 = DAT_00959cc8;
      pvVar10 = (void *)strlen(DAT_00959cc8);
      if ((void *)0xffffffffffffffef < pvVar10) {
        if (*(long *)(lVar22 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_b0);
        }
        goto LAB_0043d460;
      }
      if (pvVar10 < (void *)0x17) {
        puVar21 = (undefined8 *)((ulong)&local_b0 | 1);
        local_b0 = (void *)CONCAT71(local_b0._1_7_,(char)((int)pvVar10 << 1));
        if (pvVar10 != (void *)0x0) goto LAB_0043d020;
      }
      else {
        uVar8 = ((ulong)pvVar10 | 0xf) + 1;
        puVar21 = (undefined8 *)FUN_0086ab34(uVar8);
        local_b0 = (void *)(uVar8 | 1);
        pvStack_a8 = pvVar10;
        local_a0 = puVar21;
LAB_0043d020:
        memmove(puVar21,pcVar14,(size_t)pvVar10);
      }
      *(undefined1 *)((long)puVar21 + (long)pvVar10) = 0;
      FUN_0043e034(&local_b0);
      puVar2 = local_138;
      puVar21 = local_130;
      puVar11 = local_138;
      puVar24 = local_138;
      if (((ulong)local_b0 & 1) != 0) {
        free(local_a0);
        puVar2 = local_138;
        puVar21 = local_130;
        puVar11 = local_138;
        puVar24 = local_138;
      }
      goto joined_r0x0043cfbc;
    }
    local_b0 = (void *)0x0;
    pvStack_a8 = (void *)0x0;
    local_a0 = (undefined8 *)0x0;
    FUN_0044f254(local_108);
    bVar5 = *(byte *)(lVar7 + 0x58);
    uVar8 = *(ulong *)(lVar7 + 0x60);
    lVar20 = *(long *)(lVar7 + 0x68);
    if ((bVar5 & 1) == 0) {
      lVar20 = lVar7 + 0x59;
      uVar8 = (ulong)(bVar5 >> 1);
    }
    puVar9 = (ulong *)FUN_0081b7f0(local_108,lVar20,uVar8);
    local_e0 = (void *)puVar9[2];
    uStack_e8 = puVar9[1];
    local_f0 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    if (((DAT_00959cb8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00959cb8), iVar6 != 0)) {
      FUN_00458d78();
      DAT_00959cb0 = FUN_00458e08(&DAT_00959914);
      FUN_00850a04(&DAT_00959cb8);
    }
    puVar9 = (ulong *)FUN_00826470(&local_f0,DAT_00959cb0);
    local_c0 = (void *)puVar9[2];
    uStack_c8 = puVar9[1];
    local_d0 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
    if ((local_108[0] & 1) != 0) {
      free(local_f8);
    }
    pvVar10 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      pvVar10 = local_c0;
    }
    uVar8 = FUN_003e4c48(pvVar10,&local_b0);
    puVar11 = local_138;
    puVar21 = local_130;
    puVar24 = local_128;
    if (((uVar8 & 1) != 0) && (local_b0 != pvStack_a8)) {
      uVar15 = (long)pvStack_a8 - (long)local_b0 >> 4;
      fVar25 = 1e+09;
      uVar8 = 0;
      uVar18 = 0;
      pfVar17 = (float *)((long)local_b0 + 4);
      uVar16 = uVar15;
      if (uVar15 < 2) {
        uVar16 = 1;
      }
      do {
        pfVar1 = pfVar17 + -1;
        fVar26 = *pfVar17;
        pfVar17 = pfVar17 + 4;
        fVar27 = (param_1[1] - fVar26) * (param_1[1] - fVar26) +
                 (*param_1 - *pfVar1) * (*param_1 - *pfVar1);
        fVar26 = SQRT(fVar27);
        if (fVar27 <= 0.0) {
          fVar26 = 0.0;
        }
        uVar19 = uVar8;
        if (fVar25 <= fVar26) {
          uVar19 = uVar18;
          fVar26 = fVar25;
        }
        fVar25 = fVar26;
        uVar8 = uVar8 + 1;
        uVar18 = uVar19;
      } while (uVar16 != uVar8);
      if (uVar19 < uVar15) {
        do {
          while( true ) {
            puVar2 = (undefined8 *)((long)local_b0 + uVar19 * 0x10);
            uVar29 = *puVar2;
            uVar28 = *(undefined4 *)(puVar2 + 1);
            if (puVar21 < puVar24) break;
            lVar7 = (long)puVar21 - (long)puVar11 >> 2;
                    /* catch() { ... } // from try @ 0043ca70 with catch @ 0043caac */
            lVar20 = lVar7 * -0x5555555555555555;
            uVar8 = lVar20 + 1;
            if (0x1555555555555555 < uVar8) {
              local_138 = puVar11;
              local_130 = puVar21;
              local_128 = puVar24;
              if (*(long *)(lVar22 + 0x28) != local_80) goto LAB_0043d460;
              FUN_00458e64(&local_138);
              lVar22 = lVar20;
              goto LAB_0043d0d8;
            }
            lVar20 = (long)puVar24 - (long)puVar11 >> 2;
            uVar16 = lVar20 * 0x5555555555555556;
            if (uVar16 < uVar8 || uVar16 - uVar8 == 0) {
              uVar16 = uVar8;
            }
            if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar20 * -0x5555555555555555)) {
              uVar16 = 0x1555555555555555;
            }
            if (uVar16 == 0) {
              lVar20 = 0;
            }
            else {
              if (0x1555555555555555 < uVar16) {
                local_138 = puVar11;
                local_130 = puVar21;
                local_128 = puVar24;
                if (*(long *)(lVar22 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e1818();
                }
                goto LAB_0043d460;
              }
              lVar20 = FUN_0086ab34(uVar16 * 0xc);
            }
            puVar13 = (undefined8 *)(lVar20 + lVar7 * 4);
            *puVar13 = uVar29;
            *(undefined4 *)(puVar13 + 1) = uVar28;
            puVar2 = puVar13;
            while (puVar21 != puVar11) {
              uVar28 = *(undefined4 *)((long)puVar21 + -4);
              *(undefined8 *)((long)puVar2 - 0xcU) = *(undefined8 *)((long)puVar21 + -0xc);
              *(undefined4 *)((long)puVar2 - 4) = uVar28;
              puVar2 = (undefined8 *)((long)puVar2 - 0xcU);
              puVar21 = (undefined8 *)((long)puVar21 + -0xc);
            }
            puVar24 = (undefined8 *)(lVar20 + uVar16 * 0xc);
            if (puVar11 != (undefined8 *)0x0) {
              free(puVar11);
            }
            uVar19 = uVar19 + 1;
            puVar11 = puVar2;
            puVar21 = (undefined8 *)((long)puVar13 + 0xc);
            if ((ulong)((long)pvStack_a8 - (long)local_b0 >> 4) <= uVar19) goto LAB_0043cb84;
          }
                    /* try { // try from 0043ca70 to 0053ca7f has its CatchHandler @ 0043caac */
          *puVar21 = uVar29;
          *(undefined4 *)(puVar21 + 1) = uVar28;
          puVar21 = (undefined8 *)((long)puVar21 + 0xc);
                    /* try { // try from 0043ca80 to 0053cad7 has its CatchHandler @ 0043c9e8 */
          uVar19 = uVar19 + 1;
        } while (uVar19 < (ulong)((long)pvStack_a8 - (long)local_b0 >> 4));
      }
    }
LAB_0043cb84:
    local_128 = puVar24;
    local_130 = puVar21;
    local_138 = puVar11;
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    if (local_b0 != (void *)0x0) {
      pvStack_a8 = local_b0;
      free(local_b0);
    }
    if (local_138 == local_130) goto LAB_0043cd64;
    local_150 = local_138;
    puStack_148 = local_130;
    local_90 = (undefined8 *)0x0;
    uStack_88 = 0x42f00000ffffffff;
    pvStack_a8 = (void *)0x0;
    local_b0 = (void *)0x0;
    uStack_98 = 0;
    local_a0 = (undefined8 *)0x0;
    fVar25 = *(float *)(lVar12 + lVar4 * 0xe0 + 0x50);
    local_140 = local_128;
    if (fVar25 <= 1.2) {
      fVar25 = 1.2;
    }
    FUN_004586ec(fVar25,&local_b0,&local_150);
    if (local_150 != (undefined8 *)0x0) {
      free(local_150);
    }
    DAT_00957ab8 = 1;
    lVar12 = FUN_00823060();
    uVar3 = *puVar23;
    if ((int)uVar3 < 0x1f) {
      uVar3 = 0x1e;
    }
    DAT_00957938 = lVar12 / 1000000 + (ulong)uVar3 * 1000;
    puVar11 = local_90;
    puVar21 = local_130;
    if (((ulong)local_a0 & 1) == 0) goto LAB_0043cfc8;
LAB_0043cfc4:
    free(puVar11);
    puVar21 = local_130;
  }
LAB_0043cfc8:
  local_130 = puVar21;
  if (*(long *)(lVar22 + 0x28) == local_80) {
                    /* catch() { ... } // from try @ 0043cfa8 with catch @ 0043cfe4 */
    return;
  }
LAB_0043d460:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0033d464 | FUN_0043d464 */

undefined * FUN_0043d464(void)

{
  int iVar1;
  
  if (((DAT_00959d18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959d18), iVar1 != 0)) {
    FUN_00459584();
    FUN_00459744(&DAT_0095a6f9);
    DAT_00959d10 = &DAT_0095a6f9;
    FUN_00850a04(&DAT_00959d18);
    return DAT_00959d10;
  }
  return DAT_00959d10;
}


/* ELF VA 0x0033d500 | FUN_0043d500 */

void FUN_0043d500(long param_1)

{
  long lVar1;
  
  DAT_00957918 = 3;
  lVar1 = FUN_00823060();
  DAT_00957928 = lVar1 / 1000000;
  lVar1 = FUN_00823060();
  DAT_00957938 = lVar1 / 1000000 + (long)*(int *)(param_1 + 200) * 1000;
  return;
}


/* ELF VA 0x0033d580 | FUN_0043d580 */

uint FUN_0043d580(long param_1,float *param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  byte *pbVar10;
  long lVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  long *local_80;
  long local_68;
  
  uVar3 = DAT_009579e0;
  plVar5 = &local_a0;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  puVar12 = (undefined4 *)(param_1 + 0xa0);
  pbVar10 = &switchD_0043d5d8::switchdataD_0018aac1;
  switch(*puVar12) {
  case 1:
    if ((param_3 & 1) == 0) {
LAB_0043da1c:
      uVar2 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 0043d680 with catch @ 0043d5f4 */
      if (((*(int *)(param_1 + 0x1c) == 0) || (*(int *)(param_1 + 0x1c) == 8)) &&
         (DAT_00957b74._4_4_ == 1)) goto switchD_0043d5d8_default;
      local_a0 = (undefined **)0x0;
      uStack_98 = (undefined4 *)((ulong)uStack_98._4_4_ << 0x20);
      uVar3 = FUN_0045cbb8(param_1 + 0x20,param_2,&local_a0);
      uVar2 = 0;
      if ((uVar3 & 1) != 0) {
        fVar19 = (param_2[1] - local_a0._4_4_) * (param_2[1] - local_a0._4_4_) +
                 (*param_2 - (float)local_a0) * (*param_2 - (float)local_a0);
        fVar20 = SQRT(fVar19);
        if (fVar19 <= 0.0) {
          fVar20 = 0.0;
        }
        fVar19 = *(float *)(param_1 + 0x50);
        if (*(float *)(param_1 + 0x50) <= *(float *)(param_1 + 0xc4)) {
          fVar19 = *(float *)(param_1 + 0xc4);
        }
        uVar2 = (uint)(fVar20 <= fVar19);
      }
    }
    break;
  case 2:
    local_a0 = &PTR_FUN_008770a8;
    uStack_98 = puVar12;
    local_80 = &local_a0;
    plVar17 = (long *)(DAT_0095ad78 + ((DAT_0095ad90 + DAT_0095ad98) / 0x38) * 8);
    lVar8 = DAT_0095ad78;
    lVar11 = DAT_0095ad80;
    if (DAT_0095ad80 == DAT_0095ad78) {
      lVar18 = 0;
    }
    else {
      lVar18 = *plVar17 + ((DAT_0095ad90 + DAT_0095ad98) % 0x38) * 0x48;
    }
    do {
      if (lVar11 == lVar8) {
        if (lVar18 == 0) goto LAB_0043dccc;
      }
      else if (lVar18 == *(long *)(lVar8 + (DAT_0095ad90 / 0x38) * 8) + (DAT_0095ad90 % 0x38) * 0x48
              ) goto LAB_0043dccc;
      if (lVar18 == *plVar17) {
        lVar15 = plVar17[-1];
        if (*(ulong *)(lVar15 + 0xf78) <= uVar3) goto LAB_0043dccc;
        lVar16 = lVar18;
        if (*(int *)(lVar15 + 0xf88) == 0) {
          lVar15 = lVar15 + 0xfc0;
          if (local_80 != (long *)0x0) goto LAB_0043dca0;
          goto LAB_0043dd98;
        }
      }
      else {
        if (*(ulong *)(lVar18 + -0x48) <= uVar3) goto LAB_0043dccc;
        lVar16 = *plVar17;
        if (*(int *)(lVar18 + -0x38) == 0) {
          lVar15 = lVar18;
          if (local_80 == (long *)0x0) goto LAB_0043dd98;
LAB_0043dca0:
          uVar4 = (**(code **)(*local_80 + 0x30))(local_80,lVar15 + -0x48);
          if ((uVar4 & 1) != 0) goto LAB_0043dcec;
          lVar8 = DAT_0095ad78;
          lVar11 = DAT_0095ad80;
          lVar16 = *plVar17;
        }
      }
      if (lVar18 == lVar16) {
        plVar17 = plVar17 + -1;
        lVar18 = *plVar17 + 0xfc0;
      }
      lVar18 = lVar18 + -0x48;
    } while( true );
  case 3:
    local_a0 = &PTR_FUN_00877138;
    uStack_98 = puVar12;
    local_80 = &local_a0;
    plVar17 = (long *)(DAT_0095ad78 + ((DAT_0095ad90 + DAT_0095ad98) / 0x38) * 8);
    lVar8 = DAT_0095ad78;
    lVar11 = DAT_0095ad80;
    if (DAT_0095ad80 == DAT_0095ad78) {
      lVar18 = 0;
    }
    else {
      lVar18 = *plVar17 + ((DAT_0095ad90 + DAT_0095ad98) % 0x38) * 0x48;
    }
    do {
      if (lVar11 == lVar8) {
        if (lVar18 == 0) goto LAB_0043dccc;
      }
      else if (lVar18 == *(long *)(lVar8 + (DAT_0095ad90 / 0x38) * 8) + (DAT_0095ad90 % 0x38) * 0x48
              ) goto LAB_0043dccc;
      if (lVar18 == *plVar17) {
        lVar16 = plVar17[-1];
        if (*(ulong *)(lVar16 + 0xf78) <= uVar3) goto LAB_0043dccc;
        lVar15 = lVar18;
        if (*(int *)(lVar16 + 0xf88) == 1) {
          lVar16 = lVar16 + 0xfc0;
          if (local_80 == (long *)0x0) goto LAB_0043dd84;
LAB_0043dbbc:
          uVar4 = (**(code **)(*local_80 + 0x30))(local_80,lVar16 + -0x48);
          if ((uVar4 & 1) != 0) goto LAB_0043dcec;
          lVar8 = DAT_0095ad78;
          lVar11 = DAT_0095ad80;
          lVar15 = *plVar17;
        }
      }
      else {
        if (*(ulong *)(lVar18 + -0x48) <= uVar3) goto LAB_0043dccc;
        lVar15 = *plVar17;
        if (*(int *)(lVar18 + -0x38) == 1) {
          lVar16 = lVar18;
          if (local_80 != (long *)0x0) goto LAB_0043dbbc;
          goto LAB_0043dd84;
        }
      }
      if (lVar18 == lVar15) {
        plVar17 = plVar17 + -1;
        lVar18 = *plVar17 + 0xfc0;
      }
      lVar18 = lVar18 + -0x48;
    } while( true );
  case 4:
    if (DAT_0095ad80 == DAT_0095ad78) {
LAB_0043d808:
      uVar9 = (uint)pbVar10;
      uVar2 = 0;
    }
    else {
      puVar7 = (undefined8 *)(DAT_0095ad78 + ((DAT_0095ad98 + DAT_0095ad90) / 0x38) * 8);
      pbVar10 = (byte *)*puVar7;
      pbVar14 = pbVar10 + ((DAT_0095ad98 + DAT_0095ad90) % 0x38) * 0x48;
      pbVar13 = (byte *)(*(long *)(DAT_0095ad78 + (DAT_0095ad90 / 0x38) * 8) +
                        (DAT_0095ad90 % 0x38) * 0x48);
      if (pbVar14 == pbVar13) goto LAB_0043d808;
      do {
        if (pbVar14 == pbVar10) {
          puVar7 = puVar7 + -1;
          pbVar10 = (byte *)*puVar7;
          if (*(int *)(pbVar10 + 0xf88) == 1) goto LAB_0043dd58;
          if (*(int *)(pbVar10 + 0xf88) == 2) goto LAB_0043dd4c;
          pbVar14 = pbVar10 + 0xfc0;
        }
        else {
          if (*(int *)(pbVar14 + -0x38) == 1) {
LAB_0043dd58:
            uVar2 = 1;
            uVar9 = 1;
            goto LAB_0043d80c;
          }
          if (*(int *)(pbVar14 + -0x38) == 2) {
LAB_0043dd4c:
            uVar9 = 0;
            uVar2 = 1;
            goto LAB_0043d80c;
          }
        }
        pbVar14 = pbVar14 + -0x48;
      } while (pbVar14 != pbVar13);
      uVar2 = 0;
      uVar9 = 1;
    }
LAB_0043d80c:
    uVar2 = uVar2 & uVar9 ^ 1;
    break;
  case 5:
                    /* try { // try from 0043d680 to 0053d6d7 has its CatchHandler @ 0043d5f4 */
                    /* catch() { ... } // from try @ 0043d670 with catch @ 0043d6ac */
    local_a0 = (undefined **)&DAT_008771b8;
    uStack_98 = puVar12;
    local_80 = &local_a0;
    plVar17 = (long *)(DAT_0095ad78 + ((DAT_0095ad90 + DAT_0095ad98) / 0x38) * 8);
    lVar8 = DAT_0095ad78;
    lVar11 = DAT_0095ad80;
    if (DAT_0095ad80 == DAT_0095ad78) {
      lVar18 = 0;
    }
    else {
      lVar18 = *plVar17 + ((DAT_0095ad90 + DAT_0095ad98) % 0x38) * 0x48;
    }
    do {
      if (lVar11 == lVar8) {
        if (lVar18 == 0) goto LAB_0043dccc;
      }
      else if (lVar18 == *(long *)(lVar8 + (DAT_0095ad90 / 0x38) * 8) + (DAT_0095ad90 % 0x38) * 0x48
              ) goto LAB_0043dccc;
      if (lVar18 == *plVar17) {
        lVar15 = plVar17[-1];
                    /* try { // try from 0043dab0 to 0053dabf has its CatchHandler @ 0043daec */
        if (*(ulong *)(lVar15 + 0xf78) <= uVar3) goto LAB_0043dccc;
                    /* try { // try from 0043dac0 to 0053db17 has its CatchHandler @ 0043da2c */
        lVar16 = lVar18;
        if (*(int *)(lVar15 + 0xf88) == 3) {
          lVar15 = lVar15 + 0xfc0;
          goto joined_r0x0043dad4;
        }
      }
      else {
        if (*(ulong *)(lVar18 + -0x48) <= uVar3) goto LAB_0043dccc;
        lVar16 = *plVar17;
        lVar15 = lVar18;
        if (*(int *)(lVar18 + -0x38) == 3) {
joined_r0x0043dad4:
          if (local_80 == (long *)0x0) {
                    /* catch() { ... } // from try @ 0043de04 with catch @ 0043dd70 */
            if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_0043de24;
            FUN_0036da70();
            goto LAB_0043dd84;
          }
          uVar4 = (**(code **)(*local_80 + 0x30))(local_80,lVar15 + -0x48);
          if ((uVar4 & 1) != 0) goto LAB_0043dcec;
                    /* catch() { ... } // from try @ 0043dab0 with catch @ 0043daec */
          lVar8 = DAT_0095ad78;
          lVar11 = DAT_0095ad80;
          lVar16 = *plVar17;
        }
      }
      if (lVar18 == lVar16) {
        plVar17 = plVar17 + -1;
        lVar18 = *plVar17 + 0xfc0;
      }
      lVar18 = lVar18 + -0x48;
    } while( true );
  case 6:
    local_a0 = (undefined **)0x0;
    uStack_98 = (undefined4 *)((ulong)uStack_98._4_4_ << 0x20);
    uVar2 = FUN_00471ba8(0,&local_a0);
    break;
  case 7:
    local_a0 = (undefined **)0x0;
    uStack_98 = (undefined4 *)((ulong)uStack_98._4_4_ << 0x20);
    uVar2 = FUN_00471ba8(0,&local_a0);
    goto LAB_0043d98c;
  case 8:
    local_a0 = (undefined **)0x0;
    uStack_98 = (undefined4 *)((ulong)uStack_98._4_4_ << 0x20);
    uVar3 = FUN_00471ba8(0,&local_a0);
    uVar2 = 0;
    if ((uVar3 & 1) != 0) {
      if (DAT_009579f0._1_1_ == '\0') goto switchD_0043d5d8_default;
      uVar2 = (uint)(2.0 < SQRT((local_a0._4_4_ - DAT_009579f4._4_4_) *
                                (local_a0._4_4_ - DAT_009579f4._4_4_) +
                                ((float)local_a0 - (float)DAT_009579f4) *
                                ((float)local_a0 - (float)DAT_009579f4) +
                                ((float)uStack_98 - DAT_009579fc) *
                                ((float)uStack_98 - DAT_009579fc)));
    }
    break;
  case 9:
    local_a0 = (undefined **)0x0;
    if (((char)DAT_009579f0 == '\0') || (uVar3 = FUN_00471700(&local_a0), (uVar3 & 1) == 0))
    goto LAB_0043da1c;
    uVar2 = *(uint *)(param_1 + 0xc0);
    if ((int)uVar2 < 2) {
      uVar2 = 1;
    }
    uVar2 = (uint)((long)(ulong)uVar2 <= (long)local_a0 - DAT_009579e8);
    break;
  case 10:
    fVar19 = (float)FUN_00471644();
    uVar2 = (uint)((float)*(int *)(param_1 + 0xc0) <= fVar19);
    break;
  case 0xb:
    if ((param_3 & 1) == 0) goto LAB_0043da1c;
    local_80 = (long *)0x0;
    uStack_98 = (undefined4 *)0x0;
    local_a0 = (undefined **)0x0;
    uStack_88 = 0;
    local_90 = 0;
    uVar2 = FUN_00471d10(*(undefined4 *)(param_1 + 0xc4),param_1 + 0xa8,param_2,&local_a0);
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    break;
  case 0xc:
    uVar2 = FUN_004716d0();
    goto LAB_0043d98c;
  case 0xd:
    uVar2 = FUN_00471688();
LAB_0043d98c:
    uVar2 = uVar2 ^ 1;
    break;
  default:
switchD_0043d5d8_default:
    uVar2 = 1;
  }
LAB_0043dd14:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar2 & 1;
  }
LAB_0043de24:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0043dd84:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    FUN_0036da70();
LAB_0043dd98:
    if (*(long *)(lVar1 + 0x28) == local_68) {
      uVar6 = FUN_0036da70();
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar6);
      }
    }
  }
  goto LAB_0043de24;
LAB_0043dccc:
  uVar2 = 0;
  if (local_80 == &local_a0) goto LAB_0043dd00;
LAB_0043dce0:
  if (local_80 == (long *)0x0) goto LAB_0043dd14;
  lVar8 = 5;
  plVar5 = local_80;
  goto LAB_0043dd08;
LAB_0043dcec:
  uVar2 = 1;
  if (local_80 != &local_a0) goto LAB_0043dce0;
LAB_0043dd00:
  lVar8 = 4;
LAB_0043dd08:
  (**(code **)(*plVar5 + lVar8 * 8))();
  goto LAB_0043dd14;
}


/* ELF VA 0x0033de28 | FUN_0043de28 */

void FUN_0043de28(void)

{
  long lVar1;
  int iVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  char *pcVar6;
  byte local_58 [16];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0043ddf4 with catch @ 0043de30 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  DAT_009579ac = DAT_009579ac + 1;
  DAT_0095b880 = DAT_0095b880 + 1;
  FUN_0044429c(local_58,DAT_00957910);
  if (((DAT_00959ec8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959ec8), iVar2 != 0)) {
    FUN_0045d054();
    DAT_00959ec0 = FUN_0045d12c(&DAT_0095a590);
    FUN_00850a04(&DAT_00959ec8);
  }
  puVar3 = (ulong *)FUN_00826470(local_58,DAT_00959ec0);
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  local_30 = (void *)puVar3[2];
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  FUN_00444054(1,&local_40);
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  FUN_00453214();
  uVar4 = DAT_00957910 + 1;
  uVar5 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
  if (uVar5 < uVar4 || uVar5 - uVar4 == 0) {
LAB_0043df3c:
    if (uVar4 < uVar5) {
      FUN_004515f0(uVar4,1);
      goto LAB_0043df54;
    }
  }
  else {
    pcVar6 = (char *)(DAT_009578d8 + DAT_00957910 * 0xe0 + 0xf8);
    do {
      if (*pcVar6 != '\0') goto LAB_0043df3c;
      uVar4 = uVar4 + 1;
      pcVar6 = pcVar6 + 0xe0;
    } while (uVar5 - uVar4 != 0);
  }
  FUN_004529a4();
LAB_0043df54:
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x0033e034 | FUN_0043e034 */

/* WARNING: Removing unreachable block (ram,0x0043e2f4) */
/* WARNING: Removing unreachable block (ram,0x0043e278) */

void FUN_0043e034(byte *param_1)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  int iVar9;
  ulong *puVar10;
  byte *pbVar11;
  size_t sVar12;
  size_t sVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 uVar18;
  char *pcVar19;
  void *pvVar20;
  ulong local_148;
  size_t local_140;
  void *local_138;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  undefined6 local_88;
  undefined2 uStack_82;
  undefined6 uStack_80;
  long local_78;
  
  lVar7 = DAT_00957910;
  lVar6 = DAT_009578d8;
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  DAT_009579b0 = DAT_009579b0 + 1;
  FUN_0044429c(&local_148,DAT_00957910);
  puVar10 = (ulong *)FUN_00826470(&local_148,&DAT_00175f31);
  local_120 = (void *)puVar10[2];
  uStack_128 = puVar10[1];
  local_130 = *puVar10;
                    /* catch() { ... } // from try @ 0043e140 with catch @ 0043e0ac */
  puVar10[1] = 0;
  puVar10[2] = 0;
  *puVar10 = 0;
  uVar14 = *(ulong *)(param_1 + 8);
  pbVar11 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar11 = param_1 + 1;
    uVar14 = (ulong)(*param_1 >> 1);
  }
  pbVar11 = (byte *)FUN_0081b7f0(&local_130,pbVar11,uVar14);
  bVar3 = *pbVar11;
  uVar1 = *(undefined8 *)(pbVar11 + 8);
  puVar2 = *(undefined1 **)(pbVar11 + 0x10);
  bVar4 = pbVar11[1];
  uVar18 = *(undefined8 *)(pbVar11 + 2);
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
  pbVar11[0] = 0;
  pbVar11[1] = 0;
  pbVar11[2] = 0;
  pbVar11[3] = 0;
  pbVar11[4] = 0;
  pbVar11[5] = 0;
  pbVar11[6] = 0;
  pbVar11[7] = 0;
  local_88 = (undefined6)uVar18;
  uStack_82 = (undefined2)uVar1;
  uStack_80 = (undefined6)((ulong)uVar1 >> 0x10);
  if ((DAT_00957990 & 1) != 0) {
    free(DAT_009579a0);
  }
                    /* try { // try from 0043e130 to 0053e13f has its CatchHandler @ 0043e16c */
  DAT_00957992._0_6_ = local_88;
  DAT_00957992._6_2_ = uStack_82;
  uRam000000000095799a = uStack_80;
  DAT_00957990 = bVar3;
  DAT_00957991 = bVar4;
  DAT_009579a0 = puVar2;
  if ((local_130 & 1) != 0) {
                    /* try { // try from 0043e140 to 0053e197 has its CatchHandler @ 0043e0ac */
    free(local_120);
  }
  if ((local_148 & 1) != 0) {
    free(local_138);
  }
  FUN_00453214();
  iVar9 = *(int *)(lVar6 + lVar7 * 0xe0 + 0xd0);
                    /* catch() { ... } // from try @ 0043e130 with catch @ 0043e16c */
  if (DAT_0095b7d8 == 0) {
    if (iVar9 != 5) {
      if (iVar9 == 1) {
LAB_0043e208:
        if (((DAT_00959f28 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00959f28), iVar9 != 0)) {
          FUN_0045dabc();
          FUN_0045dc4c(&DAT_0095a60c);
          DAT_00959f20 = &DAT_0095a60c;
          FUN_00850a04(&DAT_00959f28);
        }
        pcVar19 = DAT_00959f20;
        bVar3 = DAT_00957990;
        sVar13 = (ulong)(DAT_00957990 >> 1);
        if ((DAT_00957990 & 1) != 0) {
          sVar13 = CONCAT62(uRam000000000095799a,DAT_00957992._6_2_);
        }
        sVar12 = strlen(DAT_00959f20);
        uVar14 = sVar13 + sVar12;
        if (uVar14 < 0xfffffffffffffff0) {
          if (uVar14 < 0x17) {
            uStack_128 = 0;
            local_120 = (void *)0x0;
            local_130 = (ulong)(byte)(((uint)uVar14 & 0xff) << 1);
            pvVar20 = (void *)((ulong)&local_130 | 1);
          }
          else {
            local_120 = (void *)FUN_0086ab34((uVar14 | 0xf) + 1);
            local_130 = (uVar14 | 0xf) + 2;
            uStack_128 = uVar14;
            pvVar20 = (void *)((ulong)&local_130 | 1);
            if ((local_130 & 1) != 0) {
              pvVar20 = local_120;
            }
          }
          if (sVar13 != 0) {
            puVar2 = &DAT_00957991;
            if ((bVar3 & 1) != 0) {
              puVar2 = DAT_009579a0;
            }
            memmove(pvVar20,puVar2,sVar13);
          }
          if (sVar12 != 0) {
            memmove((void *)((long)pvVar20 + sVar13),pcVar19,sVar12);
          }
          *(undefined1 *)((long)((long)pvVar20 + sVar13) + sVar12) = 0;
          FUN_00444054(2,&local_130);
          if ((local_130 & 1) != 0) {
            free(local_120);
          }
          uVar15 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
          uVar14 = DAT_00957910 + 1;
          if (uVar15 < uVar14 || uVar15 - uVar14 == 0) goto LAB_0043e7a0;
          pcVar19 = (char *)(DAT_009578d8 + DAT_00957910 * 0xe0 + 0xf8);
          do {
            if (*pcVar19 != '\0') goto LAB_0043e7a0;
            uVar14 = uVar14 + 1;
            pcVar19 = pcVar19 + 0xe0;
          } while (uVar15 - uVar14 != 0);
          goto LAB_0043e7a8;
        }
        goto LAB_0043eb00;
      }
      if ((iVar9 != 0) || (*(int *)(lVar6 + lVar7 * 0xe0 + 0xd4) <= (int)DAT_00957940)) {
LAB_0043e1c4:
        FUN_004515f0(DAT_00957910,1);
        FUN_0043fe48(2,&DAT_00957990,3);
        if (*(long *)(lVar5 + 0x28) == local_78) {
          return;
        }
        goto LAB_0043e934;
      }
LAB_0043e3ec:
      DAT_00957940._0_4_ = (int)DAT_00957940 + 1;
      DAT_009579b4 = DAT_009579b4 + 1;
      if (((DAT_00959ee0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00959ee0), iVar9 != 0)) {
        FUN_0045d1f0();
        FUN_0045d3d4(&DAT_0095a7e7);
        DAT_00959ed8 = &DAT_0095a7e7;
        FUN_00850a04(&DAT_00959ee0);
      }
      puVar8 = DAT_00959ed8;
      FUN_0044429c(&local_148,DAT_00957910);
      pvVar20 = (void *)((ulong)&local_148 | 1);
      if ((local_148 & 1) != 0) {
        pvVar20 = local_138;
      }
      pbVar11 = param_1 + 1;
      if ((*param_1 & 1) != 0) {
        pbVar11 = *(byte **)(param_1 + 0x10);
      }
      FUN_0044bebc(&local_130,0xa0,0xa0,puVar8,pvVar20,pbVar11,(int)DAT_00957940,
                   *(undefined4 *)(lVar6 + lVar7 * 0xe0 + 0xd4));
      if ((local_148 & 1) != 0) {
        free(local_138);
      }
      sVar13 = strlen((char *)&local_130);
      if (0xffffffffffffffef < sVar13) {
        if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_148);
        }
        goto LAB_0043e934;
      }
      if (sVar13 < 0x17) {
        pvVar20 = (void *)((ulong)&local_148 | 1);
        local_148 = CONCAT71(local_148._1_7_,(char)((int)sVar13 << 1));
        if (sVar13 != 0) goto LAB_0043e8e4;
      }
      else {
        pvVar20 = (void *)FUN_0086ab34((sVar13 | 0xf) + 1);
        local_148 = (sVar13 | 0xf) + 2;
        local_140 = sVar13;
        local_138 = pvVar20;
LAB_0043e8e4:
        memcpy(pvVar20,&local_130,sVar13);
      }
      *(undefined1 *)((long)pvVar20 + sVar13) = 0;
      FUN_00444054(2,&local_148);
      if ((local_148 & 1) != 0) {
        free(local_138);
      }
      FUN_004515f0(DAT_00957910,0);
      if (*(long *)(lVar5 + 0x28) == local_78) {
        return;
      }
      goto LAB_0043e934;
    }
LAB_0043e284:
    if (((DAT_00959f70 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00959f70), iVar9 != 0)) {
      FUN_0045e004();
      FUN_0045e204(&DAT_0095a8fe);
      DAT_00959f68 = &DAT_0095a8fe;
      FUN_00850a04(&DAT_00959f70);
    }
    pcVar19 = DAT_00959f68;
    bVar3 = DAT_00957990;
    sVar13 = (ulong)(DAT_00957990 >> 1);
    if ((DAT_00957990 & 1) != 0) {
      sVar13 = CONCAT62(uRam000000000095799a,DAT_00957992._6_2_);
    }
    sVar12 = strlen(DAT_00959f68);
    uVar14 = sVar13 + sVar12;
    if (uVar14 < 0xfffffffffffffff0) {
      if (uVar14 < 0x17) {
        uStack_128 = 0;
        local_120 = (void *)0x0;
        local_130 = (ulong)(byte)(((uint)uVar14 & 0xff) << 1);
        pvVar20 = (void *)((ulong)&local_130 | 1);
      }
      else {
        local_120 = (void *)FUN_0086ab34((uVar14 | 0xf) + 1);
        local_130 = (uVar14 | 0xf) + 2;
        uStack_128 = uVar14;
        pvVar20 = (void *)((ulong)&local_130 | 1);
        if ((local_130 & 1) != 0) {
          pvVar20 = local_120;
        }
      }
      if (sVar13 != 0) {
                    /* catch() { ... } // from try @ 0043e670 with catch @ 0043e5dc */
        puVar2 = &DAT_00957991;
        if ((bVar3 & 1) != 0) {
          puVar2 = DAT_009579a0;
        }
        memmove(pvVar20,puVar2,sVar13);
      }
      if (sVar12 != 0) {
        memmove((void *)((long)pvVar20 + sVar13),pcVar19,sVar12);
      }
      *(undefined1 *)((long)((long)pvVar20 + sVar13) + sVar12) = 0;
      FUN_0043c310(&local_130,3);
LAB_0043e61c:
      if ((local_130 & 1) != 0) {
        free(local_120);
        if (*(long *)(lVar5 + 0x28) == local_78) {
          return;
        }
        goto LAB_0043e934;
      }
LAB_0043e894:
      if (*(long *)(lVar5 + 0x28) == local_78) {
        return;
      }
      goto LAB_0043e934;
    }
  }
  else if (iVar9 < 2) {
    if (iVar9 != 0) {
      if (iVar9 == 1) goto LAB_0043e208;
      goto LAB_0043e284;
    }
    if ((int)DAT_00957940 < *(int *)(lVar6 + lVar7 * 0xe0 + 0xd4)) goto LAB_0043e3ec;
    if (DAT_0095b7d8 == 2) {
      if (((DAT_00959ef8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00959ef8), iVar9 != 0)) {
        FUN_0045d42c();
        if (DAT_0095b6e5 != '\0') {
          DAT_0095b688 = DAT_0095b688 ^ 0xfb9ed55a74773bb;
          DAT_0095b690 = DAT_0095b690 ^ 0xfb9ed55a74773bb;
          DAT_0095b698 = DAT_0095b698 ^ 0xfb9ed55a74773bb;
          DAT_0095b6a0 = DAT_0095b6a0 ^ 0xfb9ed55a74773bb;
          DAT_0095b6e0 = DAT_0095b6e0 ^ 0xbb;
          DAT_0095b6b0 = DAT_0095b6b0 ^ 0xfb9ed55a74773bb;
          DAT_0095b6a8 = DAT_0095b6a8 ^ 0xfb9ed55a74773bb;
          DAT_0095b6e1 = DAT_0095b6e1 ^ 0x73;
          DAT_0095b6e5 = '\0';
          DAT_0095b6c0 = DAT_0095b6c0 ^ 0xfb9ed55a74773bb;
          DAT_0095b6e2 = DAT_0095b6e2 ^ 0x47;
          DAT_0095b6b8 = DAT_0095b6b8 ^ 0xfb9ed55a74773bb;
          DAT_0095b6c8 = DAT_0095b6c8 ^ 0xfb9ed55a74773bb;
          DAT_0095b6d0 = DAT_0095b6d0 ^ 0xfb9ed55a74773bb;
          DAT_0095b6e3 = DAT_0095b6e3 ^ 0xa7;
          DAT_0095b6e4 = DAT_0095b6e4 ^ 0x55;
          DAT_0095b6d8 = DAT_0095b6d8 ^ 0xfb9ed55a74773bb;
        }
        DAT_00959ef0 = (char *)&DAT_0095b688;
        FUN_00850a04(&DAT_00959ef8);
      }
      pcVar19 = DAT_00959ef0;
      bVar3 = DAT_00957990;
                    /* try { // try from 0043e660 to 0053e66f has its CatchHandler @ 0043e69c */
      sVar13 = (ulong)(DAT_00957990 >> 1);
                    /* try { // try from 0043e670 to 0053e6c7 has its CatchHandler @ 0043e5dc */
      if ((DAT_00957990 & 1) != 0) {
        sVar13 = CONCAT62(uRam000000000095799a,DAT_00957992._6_2_);
      }
      sVar12 = strlen(DAT_00959ef0);
      uVar14 = sVar13 + sVar12;
      if (uVar14 < 0xfffffffffffffff0) {
        if (uVar14 < 0x17) {
                    /* catch() { ... } // from try @ 0043e660 with catch @ 0043e69c */
          uStack_128 = 0;
          uVar16 = ((uint)uVar14 & 0xff) << 1;
          local_120 = (void *)0x0;
          local_130 = (ulong)(byte)uVar16;
        }
        else {
          local_120 = (void *)FUN_0086ab34((uVar14 | 0xf) + 1);
          local_130 = (uVar14 | 0xf) + 2;
          uVar16 = (uint)local_130 & 0xff;
          uStack_128 = uVar14;
        }
        pvVar20 = (void *)((ulong)&local_130 | 1);
        if ((uVar16 & 1) != 0) {
          pvVar20 = local_120;
        }
        if (sVar13 != 0) {
                    /* try { // try from 0043e9e4 to 0053e9f3 has its CatchHandler @ 0043ea20 */
          puVar2 = &DAT_00957991;
                    /* try { // try from 0043e9f4 to 0053ea4b has its CatchHandler @ 0043e968 */
          if ((bVar3 & 1) != 0) {
            puVar2 = DAT_009579a0;
          }
          memmove(pvVar20,puVar2,sVar13);
        }
        if (sVar12 != 0) {
          memmove((void *)((long)pvVar20 + sVar13),pcVar19,sVar12);
        }
        *(undefined1 *)((long)((long)pvVar20 + sVar13) + sVar12) = 0;
                    /* catch() { ... } // from try @ 0043e9e4 with catch @ 0043ea20 */
        FUN_00435194(2,&local_130,1);
        if ((local_130 & 1) != 0) {
          free(local_120);
        }
        uVar15 = 0;
        uVar14 = uVar15;
        if (DAT_009578e0 - DAT_009578d8 != 0) {
          uVar17 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
          pcVar19 = (char *)(DAT_009578d8 + 0x18);
          do {
            uVar14 = uVar15;
            if (*pcVar19 != '\0') break;
            uVar15 = uVar15 + 1;
            uVar14 = uVar17;
            pcVar19 = pcVar19 + 0xe0;
          } while (uVar17 - uVar15 != 0);
        }
        goto LAB_0043e88c;
      }
    }
    else {
      FUN_004515f0(DAT_00957910,1);
      if (((DAT_00959f10 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00959f10), iVar9 != 0)) {
        FUN_0045d834();
        FUN_0045da64(&DAT_0095aa33);
        DAT_00959f08 = &DAT_0095aa33;
        FUN_00850a04(&DAT_00959f10);
      }
      pcVar19 = DAT_00959f08;
      bVar3 = DAT_00957990;
                    /* catch() { ... } // from try @ 0043e9f4 with catch @ 0043e968 */
      sVar13 = (ulong)(DAT_00957990 >> 1);
      if ((DAT_00957990 & 1) != 0) {
        sVar13 = CONCAT62(uRam000000000095799a,DAT_00957992._6_2_);
      }
      sVar12 = strlen(DAT_00959f08);
      uVar14 = sVar13 + sVar12;
      if (uVar14 < 0xfffffffffffffff0) {
        if (uVar14 < 0x17) {
          uStack_128 = 0;
          uVar16 = ((uint)uVar14 & 0xff) << 1;
          local_120 = (void *)0x0;
          local_130 = (ulong)(byte)uVar16;
        }
        else {
          local_120 = (void *)FUN_0086ab34((uVar14 | 0xf) + 1);
          local_130 = (uVar14 | 0xf) + 2;
          uVar16 = (uint)local_130 & 0xff;
          uStack_128 = uVar14;
        }
        pvVar20 = (void *)((ulong)&local_130 | 1);
        if ((uVar16 & 1) != 0) {
          pvVar20 = local_120;
        }
        if (sVar13 != 0) {
          puVar2 = &DAT_00957991;
          if ((bVar3 & 1) != 0) {
            puVar2 = DAT_009579a0;
          }
          memmove(pvVar20,puVar2,sVar13);
        }
        if (sVar12 != 0) {
          memmove((void *)((long)pvVar20 + sVar13),pcVar19,sVar12);
        }
        *(undefined1 *)((long)((long)pvVar20 + sVar13) + sVar12) = 0;
        FUN_0043fe48(2,&local_130,3);
        goto LAB_0043e61c;
      }
    }
  }
  else if (iVar9 == 2) {
    if (((DAT_00959f40 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00959f40), iVar9 != 0)) {
      FUN_0045dc90();
      FUN_0045de20(&DAT_0095a61f);
      DAT_00959f38 = &DAT_0095a61f;
      FUN_00850a04(&DAT_00959f40);
    }
    pcVar19 = DAT_00959f38;
    bVar3 = DAT_00957990;
    sVar13 = (ulong)(DAT_00957990 >> 1);
    if ((DAT_00957990 & 1) != 0) {
      sVar13 = CONCAT62(uRam000000000095799a,DAT_00957992._6_2_);
    }
    sVar12 = strlen(DAT_00959f38);
    uVar14 = sVar13 + sVar12;
    if (uVar14 < 0xfffffffffffffff0) {
      if (uVar14 < 0x17) {
        uStack_128 = 0;
        uVar16 = ((uint)uVar14 & 0xff) << 1;
        local_120 = (void *)0x0;
        local_130 = (ulong)(byte)uVar16;
      }
      else {
        local_120 = (void *)FUN_0086ab34((uVar14 | 0xf) + 1);
        local_130 = (uVar14 | 0xf) + 2;
        uVar16 = (uint)local_130 & 0xff;
        uStack_128 = uVar14;
      }
      pvVar20 = (void *)((ulong)&local_130 | 1);
      if ((uVar16 & 1) != 0) {
        pvVar20 = local_120;
      }
      if (sVar13 != 0) {
        puVar2 = &DAT_00957991;
        if ((bVar3 & 1) != 0) {
          puVar2 = DAT_009579a0;
        }
        memmove(pvVar20,puVar2,sVar13);
      }
      if (sVar12 != 0) {
        memmove((void *)((long)pvVar20 + sVar13),pcVar19,sVar12);
      }
      *(undefined1 *)((long)((long)pvVar20 + sVar13) + sVar12) = 0;
      FUN_00444054(2,&local_130);
      if ((local_130 & 1) != 0) {
        free(local_120);
      }
      iVar9 = *(int *)(lVar6 + lVar7 * 0xe0 + 0xd8);
      uVar15 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
      if (iVar9 < 2) {
        iVar9 = 1;
      }
      uVar14 = (ulong)(iVar9 - 1);
      if (uVar15 < uVar14 || uVar15 - uVar14 == 0) {
LAB_0043e7a0:
        if (uVar14 < uVar15) goto LAB_0043e88c;
      }
      else {
        pcVar19 = (char *)(DAT_009578d8 + uVar14 * 0xe0 + 0x18);
        do {
          if (*pcVar19 != '\0') goto LAB_0043e7a0;
          uVar14 = uVar14 + 1;
          pcVar19 = pcVar19 + 0xe0;
        } while (uVar15 - uVar14 != 0);
      }
LAB_0043e7a8:
      FUN_004529a4();
      if (*(long *)(lVar5 + 0x28) == local_78) {
        return;
      }
      goto LAB_0043e934;
    }
  }
  else {
    if (iVar9 != 3) {
      if (iVar9 == 4) goto LAB_0043e1c4;
      goto LAB_0043e284;
    }
    if (((DAT_00959f58 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00959f58), iVar9 != 0)) {
      FUN_0045de68();
      DAT_00959f50 = (char *)FUN_0045df40(&DAT_0095a5a1);
      FUN_00850a04(&DAT_00959f58);
    }
    pcVar19 = DAT_00959f50;
    bVar3 = DAT_00957990;
    sVar13 = (ulong)(DAT_00957990 >> 1);
    if ((DAT_00957990 & 1) != 0) {
      sVar13 = CONCAT62(uRam000000000095799a,DAT_00957992._6_2_);
    }
    sVar12 = strlen(DAT_00959f50);
    uVar14 = sVar13 + sVar12;
    if (uVar14 < 0xfffffffffffffff0) {
      if (uVar14 < 0x17) {
        uStack_128 = 0;
        uVar16 = ((uint)uVar14 & 0xff) << 1;
        local_120 = (void *)0x0;
        local_130 = (ulong)(byte)uVar16;
      }
      else {
        local_120 = (void *)FUN_0086ab34((uVar14 | 0xf) + 1);
        local_130 = (uVar14 | 0xf) + 2;
        uVar16 = (uint)local_130 & 0xff;
        uStack_128 = uVar14;
      }
      pvVar20 = (void *)((ulong)&local_130 | 1);
      if ((uVar16 & 1) != 0) {
        pvVar20 = local_120;
      }
      if (sVar13 != 0) {
        puVar2 = &DAT_00957991;
        if ((bVar3 & 1) != 0) {
          puVar2 = DAT_009579a0;
        }
        memmove(pvVar20,puVar2,sVar13);
      }
      if (sVar12 != 0) {
        memmove((void *)((long)pvVar20 + sVar13),pcVar19,sVar12);
      }
      *(undefined1 *)((long)((long)pvVar20 + sVar13) + sVar12) = 0;
      FUN_00444054(2,&local_130);
      if ((local_130 & 1) != 0) {
        free(local_120);
      }
      uVar15 = 0;
      uVar14 = uVar15;
      if (DAT_009578e0 - DAT_009578d8 != 0) {
        uVar17 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
        pcVar19 = (char *)(DAT_009578d8 + 0x18);
        do {
          uVar14 = uVar15;
          if (*pcVar19 != '\0') break;
          uVar15 = uVar15 + 1;
          uVar14 = uVar17;
          pcVar19 = pcVar19 + 0xe0;
        } while (uVar17 - uVar15 != 0);
      }
LAB_0043e88c:
      FUN_004515f0(uVar14,1);
      goto LAB_0043e894;
    }
  }
LAB_0043eb00:
  if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&local_130);
  }
LAB_0043e934:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0033ee78 | FUN_0043ee78 */

undefined8 * FUN_0043ee78(void)

{
  int iVar1;
  
  if (((DAT_00959f88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959f88), iVar1 != 0)) {
    FUN_0045e288();
    if (DAT_0095ac7b != '\0') {
                    /* try { // try from 0043eee4 to 0053eef3 has its CatchHandler @ 0043ef20 */
      DAT_0095ac7b = '\0';
                    /* try { // try from 0043eef4 to 0053ef4b has its CatchHandler @ 0043ee60 */
      DAT_0095ac50 = DAT_0095ac50 ^ 0x65f9299955a1d10b;
      DAT_0095ac58 = DAT_0095ac58 ^ 0x65f9299955a1d10b;
      DAT_0095ac78 = DAT_0095ac78 ^ 0xb;
      DAT_0095ac60 = DAT_0095ac60 ^ 0x65f9299955a1d10b;
      DAT_0095ac68 = DAT_0095ac68 ^ 0x65f9299955a1d10b;
      DAT_0095ac79 = DAT_0095ac79 ^ 0xd1;
                    /* catch() { ... } // from try @ 0043eee4 with catch @ 0043ef20 */
      DAT_0095ac70 = DAT_0095ac70 ^ 0x65f9299955a1d10b;
      DAT_0095ac7a = DAT_0095ac7a ^ 0xa1;
    }
    DAT_00959f80 = &DAT_0095ac50;
    FUN_00850a04(&DAT_00959f88);
    return DAT_00959f80;
  }
  return DAT_00959f80;
}


/* ELF VA 0x0033ef80 | FUN_0043ef80 */

undefined * FUN_0043ef80(void)

{
  int iVar1;
  
  if (((DAT_00959fa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959fa0), iVar1 != 0)) {
    FUN_0045e4e8();
    FUN_0045e738(&DAT_0095abc5);
    DAT_00959f98 = &DAT_0095abc5;
    FUN_00850a04(&DAT_00959fa0);
    return DAT_00959f98;
  }
  return DAT_00959f98;
}


/* ELF VA 0x0033f01c | FUN_0043f01c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043f01c(short param_1,short param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  char *__src;
  float *pfVar5;
  long lVar6;
  undefined8 uVar7;
  bool bVar8;
  byte bVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *__n;
  undefined8 uVar13;
  ulong uVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  undefined8 local_f8;
  float local_f0;
  float **local_e8;
  undefined8 *local_e0;
  float *local_d8;
  undefined1 *puStack_d0;
  float *local_c8;
  float *pfStack_c0;
  float local_b4;
  float local_b0;
  float local_ac;
  long local_a8;
  
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  FUN_00828ec4(&DAT_0095aad0);
  if ((DAT_00957888 != '\0') && (DAT_00957908 != '\0')) {
    lVar11 = FUN_00823060();
    if (((char)DAT_0095b7e0 == '\0') ||
       (((DAT_0095b842 == '\0' || (DAT_00957a58 == '\0')) || (DAT_00957948 != 0)))) {
LAB_0043f0fc:
      DAT_00957be8 = 0;
      iVar10 = DAT_00957948;
    }
    else {
      uVar2 = (uint)param_1;
      uVar3 = (uint)param_2;
      uVar1 = -uVar2;
      if (-1 < (int)uVar2) {
        uVar1 = uVar2;
      }
      uVar2 = -uVar3;
      if (-1 < (int)uVar3) {
        uVar2 = uVar3;
      }
      if (((uVar1 & 0xffff) < 0x29) && ((uVar2 & 0xffff) < 0x29)) goto LAB_0043f0fc;
      lVar6 = lVar11 / 1000000;
                    /* try { // try from 0043f220 to 0053f22f has its CatchHandler @ 0043f25c */
      if ((DAT_00957be8 == 0) ||
         (lVar6 = DAT_00957be8, (ulong)(lVar11 / 1000000 - DAT_00957be8) < 0x15f)) {
        DAT_00957be8 = lVar6;
        iVar10 = 0;
      }
      else {
                    /* try { // try from 0043f230 to 0053f287 has its CatchHandler @ 0043f1a4 */
                    /* catch() { ... } // from try @ 0043fc00 with catch @ 0043fc3c */
        if (((DAT_00959fd0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00959fd0), iVar10 != 0)) {
          FUN_0045e878();
          FUN_0045ea90(&DAT_0095a9a3);
          DAT_00959fc8 = &DAT_0095a9a3;
          FUN_00850a04(&DAT_00959fd0);
        }
        __src = DAT_00959fc8;
        __n = (undefined8 *)strlen(DAT_00959fc8);
        if ((undefined8 *)0xffffffffffffffef < __n) {
          if (*(long *)(lVar4 + 0x28) == local_a8) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_e8);
          }
          goto LAB_0043fe44;
        }
        if (__n < (undefined8 *)0x17) {
                    /* catch() { ... } // from try @ 0043f220 with catch @ 0043f25c */
          pfVar15 = (float *)((ulong)&local_e8 | 1);
          local_e8 = (float **)CONCAT71(local_e8._1_7_,(char)((int)__n << 1));
          if (__n != (undefined8 *)0x0) goto LAB_0043f2b0;
        }
        else {
          uVar12 = ((ulong)__n | 0xf) + 1;
          pfVar15 = (float *)FUN_0086ab34(uVar12);
          local_e8 = (float **)(uVar12 | 1);
          local_e0 = __n;
          local_d8 = pfVar15;
LAB_0043f2b0:
          memmove(pfVar15,__src,(size_t)__n);
        }
        *(undefined1 *)((long)pfVar15 + (long)__n) = 0;
        FUN_0043fe48(0x100,&local_e8,2);
        iVar10 = DAT_00957948;
        if (((ulong)local_e8 & 1) != 0) {
          free(local_d8);
          iVar10 = DAT_00957948;
        }
      }
    }
    if ((iVar10 == 0) && (DAT_00957918 == 2)) {
      local_f8 = 0;
      local_f0 = 0.0;
      uVar12 = FUN_004715a0(&local_f8);
      if (((uVar12 & 1) != 0) && (uVar12 = FUN_00471688(), (uVar12 & 1) == 0)) {
        DAT_00957b60 = 0;
        DAT_00957b50 = 0;
        DAT_00957b48 = 0;
        if ((DAT_00957a58 != '\0') && (DAT_00957b74._4_4_ == 0)) {
          lVar11 = FUN_00823060();
          uVar12 = lVar11 / 1000000;
          if (ram0x00957b70 == 0) {
            fVar24 = 0.0;
          }
          else {
            fVar16 = (float)(uVar12 - ram0x00957b70) / 1000.0;
            fVar24 = 0.1;
            if (fVar16 <= 0.1) {
              fVar24 = fVar16;
            }
          }
          unique0x100018c8 = uVar12;
          if ((DAT_00957a90 == '\0') || (((int)DAT_00957a60 != 0 && (300 < uVar12 - DAT_00957ad8))))
          {
            local_e8 = (float **)0x0;
            uVar14 = (ulong)local_e0 >> 0x20;
            local_e0 = (undefined8 *)((ulong)local_e0 & 0xffffffff00000000);
            DAT_00957ad8 = uVar12;
            if ((DAT_00957ab8 == '\0') || (DAT_00957aa0 == DAT_00957aa8)) {
              uVar14 = FUN_0045cbb8(&DAT_00957a60,&local_f8,&local_e8);
              if ((uVar14 & 1) == 0) {
                if (DAT_00957a90 == '\0') {
                  if (DAT_00957ae0 == 0) {
                    DAT_00957ae0 = uVar12;
                  }
                  if (((DAT_00959fe8 & 1) == 0) &&
                     (iVar10 = FUN_008508d4(&DAT_00959fe8), iVar10 != 0)) {
                    FUN_0045ec90();
                    if (DAT_0095acdd != '\0') {
                      DAT_0095acb0 = DAT_0095acb0 ^ 0x278bd1f12be717e7;
                      DAT_0095acb8 = DAT_0095acb8 ^ 0x278bd1f12be717e7;
                      DAT_0095acd8 = DAT_0095acd8 ^ 0xe7;
                      DAT_0095acdd = '\0';
                      DAT_0095acd9 = DAT_0095acd9 ^ 0x17;
                      DAT_0095acc0 = DAT_0095acc0 ^ 0x278bd1f12be717e7;
                      DAT_0095acda = DAT_0095acda ^ 0xe7;
                      DAT_0095acc8 = DAT_0095acc8 ^ 0x278bd1f12be717e7;
                      DAT_0095acd0 = DAT_0095acd0 ^ 0x278bd1f12be717e7;
                      DAT_0095acdb = DAT_0095acdb ^ 0x2b;
                      DAT_0095acdc = DAT_0095acdc ^ 0xf1;
                    }
                    DAT_00959fe0 = &DAT_0095acb0;
                    FUN_00850a04(&DAT_00959fe8);
                  }
                  thunk_FUN_00826214(&DAT_00957978,DAT_00959fe0);
                  FUN_007a42b4(0,0);
                  goto LAB_0043f1b4;
                }
              }
              else {
                DAT_00957a90 = '\x01';
                _DAT_00957a94 = local_e8;
                DAT_00957a98._4_4_ = local_e0._0_4_;
                DAT_00957ae0 = 0;
              }
            }
            else {
              DAT_00957a98._4_4_ = *(float *)(DAT_00957aa8 + -4);
              _DAT_00957a94 = *(float ***)(DAT_00957aa8 + -0xc);
              DAT_00957a90 = '\x01';
              local_e0 = (undefined8 *)CONCAT44((int)uVar14,DAT_00957a98._4_4_);
              local_e8 = _DAT_00957a94;
            }
          }
          uVar14 = (DAT_00957aa8 - DAT_00957aa0 >> 2) * -0x5555555555555555;
          if (DAT_00957ac0 < uVar14) {
            pfVar15 = (float *)(DAT_00957aa0 + DAT_00957ac0 * 0xc);
            fVar22 = *pfVar15;
            fVar23 = pfVar15[1];
            fVar21 = (local_f8._4_4_ - fVar23) * (local_f8._4_4_ - fVar23) +
                     ((float)local_f8 - fVar22) * ((float)local_f8 - fVar22);
            fVar16 = SQRT(fVar21);
            if (fVar21 <= 0.0) {
              fVar16 = 0.0;
            }
            if (fVar16 <= 1.4) {
              pfVar15 = (float *)(DAT_00957aa0 + DAT_00957ac0 * 0xc + 0x10);
              do {
                bVar8 = uVar14 - 1 == DAT_00957ac0;
                DAT_00957ac0 = DAT_00957ac0 + 1;
                if (bVar8) goto LAB_0043f4b8;
                fVar22 = pfVar15[-1];
                fVar23 = *pfVar15;
                pfVar15 = pfVar15 + 3;
                fVar16 = (local_f8._4_4_ - fVar23) * (local_f8._4_4_ - fVar23) +
                         ((float)local_f8 - fVar22) * ((float)local_f8 - fVar22);
                fVar21 = SQRT(fVar16);
                if (fVar16 <= 0.0) {
                  fVar21 = 0.0;
                }
              } while (fVar21 <= 1.4);
              bVar8 = DAT_00957ac0 < uVar14;
            }
            else {
              bVar8 = true;
            }
            fVar16 = *(float *)(DAT_00957aa0 + DAT_00957ac0 * 0xc + 8);
          }
          else {
LAB_0043f4b8:
            bVar8 = false;
            fVar22 = DAT_00957a94;
            fVar23 = (float)DAT_00957a98;
            fVar16 = DAT_00957a98._4_4_;
          }
          fVar21 = (local_f8._4_4_ - (float)DAT_00957a98) * (local_f8._4_4_ - (float)DAT_00957a98) +
                   ((float)local_f8 - DAT_00957a94) * ((float)local_f8 - DAT_00957a94);
          DAT_00957b98 = SQRT(fVar21);
          if (fVar21 <= 0.0) {
            DAT_00957b98 = 0.0;
          }
                    /* catch() { ... } // from try @ 0043f598 with catch @ 0043f4fc */
          if (((bVar8) || ((float)DAT_00957ac8 < DAT_00957b98)) ||
             (4.0 <= ABS(local_f0 - DAT_00957a98._4_4_))) {
            uVar14 = FUN_004716d0();
            if ((uVar14 & 1) != 0) {
              DAT_00957ae8 = local_f8;
              DAT_00957af0 = local_f0;
              DAT_00957af8 = uVar12;
              if (((DAT_0095a000 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095a000), iVar10 != 0))
              {
                FUN_0045ef00();
                if (DAT_0095b281 != '\0') {
                  DAT_0095b281 = '\0';
                  _DAT_0095b240 = _DAT_0095b240 ^ 0xbddbcbc99f0bbbf1;
                  uRam000000000095b248 = uRam000000000095b248 ^ 0xbddbcbc99f0bbbf1;
                  _DAT_0095b250 = _DAT_0095b250 ^ 0xbddbcbc99f0bbbf1;
                  uRam000000000095b258 = uRam000000000095b258 ^ 0xbddbcbc99f0bbbf1;
                  _DAT_0095b260 = _DAT_0095b260 ^ 0xbddbcbc99f0bbbf1;
                  uRam000000000095b268 = uRam000000000095b268 ^ 0xbddbcbc99f0bbbf1;
                  _DAT_0095b270 = _DAT_0095b270 ^ 0xbddbcbc99f0bbbf1;
                  uRam000000000095b278 = uRam000000000095b278 ^ 0xbddbcbc99f0bbbf1;
                  DAT_0095b280 = DAT_0095b280 ^ 0xf1;
                }
                DAT_00959ff8 = &DAT_0095b240;
                FUN_00850a04(&DAT_0095a000);
              }
              thunk_FUN_00826214(&DAT_00957978,DAT_00959ff8);
            }
                    /* try { // try from 0043f588 to 0053f597 has its CatchHandler @ 0043f5c4 */
            fVar23 = fVar23 - local_f8._4_4_;
            fVar22 = fVar22 - (float)local_f8;
                    /* try { // try from 0043f598 to 0053f5ef has its CatchHandler @ 0043f4fc */
            fVar21 = SQRT(fVar23 * fVar23 + fVar22 * fVar22);
            if (0.01 <= fVar21) {
              fVar22 = fVar22 / fVar21;
              fVar23 = fVar23 / fVar21;
              local_b0 = fVar23;
              local_ac = fVar22;
                    /* catch() { ... } // from try @ 0043f588 with catch @ 0043f5c4 */
              if (((DAT_00957b24 == '\0') || (DAT_00957ac8._4_4_ == 2)) ||
                 (bVar9 = thunk_FUN_006424dc(), (1.2 <= fVar21 & bVar9) == 0)) {
                DAT_00957b38 = '\0';
                uVar13 = DAT_00957ae8;
                iVar10 = DAT_00957b00;
                uVar7 = local_f8;
              }
              else {
                uVar13 = DAT_00957ae8;
                iVar10 = DAT_00957b00;
                uVar7 = local_f8;
                if (0x77 < uVar12 - DAT_00957b28) {
                  local_b4 = 3.0;
                  if (fVar21 <= 3.0) {
                    local_b4 = fVar21;
                  }
                  DAT_00957b28 = uVar12;
                  uVar14 = FUN_0045f220(fVar22,fVar23,&local_f8);
                  if ((uVar14 & 1) == 0) {
                    local_c8 = &local_ac;
                    pfStack_c0 = &local_b0;
                    local_e8 = &local_c8;
                    local_e0 = &local_f8;
                    local_d8 = &local_b4;
                    DAT_00957b30 = 0;
                    puStack_d0 = &DAT_00957a58;
                    if (DAT_00957b44 == 0) {
                      lVar11 = 0;
                      do {
                        pfVar5 = pfStack_c0;
                        pfVar15 = local_c8;
                        fVar18 = *(float *)((long)&DAT_0018bc9c + lVar11);
                    /* try { // try from 0043f940 to 0053f94f has its CatchHandler @ 0043f97c */
                        sincosf((fVar18 * 3.1415927) / 180.0,&fStack_fc,&local_100);
                    /* try { // try from 0043f950 to 0053f9a7 has its CatchHandler @ 0043f8c4 */
                        fVar19 = -(*pfVar5 * fStack_fc) + local_100 * *pfVar15;
                        fVar20 = local_100 * *pfVar5 + fStack_fc * *pfVar15;
                        fVar17 = 2.2;
                        if (local_b4 <= 2.2) {
                          fVar17 = local_b4;
                        }
                    /* catch() { ... } // from try @ 0043f940 with catch @ 0043f97c */
                        uVar14 = FUN_0045f220(fVar19,fVar20,fVar17,&local_f8);
                        pfVar5 = pfStack_c0;
                        pfVar15 = local_c8;
                        if ((uVar14 & 1) != 0) {
                          DAT_00957b44 = 1;
LAB_0043fa4c:
                          DAT_00957b38 = '\x01';
                          uVar13 = DAT_00957ae8;
                          iVar10 = DAT_00957b00;
                          DAT_00957b3c._0_4_ = fVar19;
                          DAT_00957b3c._4_4_ = fVar20;
                          uVar7 = local_f8;
                          goto joined_r0x0043fa78;
                        }
                        sincosf((fVar18 * -3.1415927) / 180.0,&fStack_104,&local_108);
                        fVar19 = -(*pfVar5 * fStack_104) + local_108 * *pfVar15;
                        fVar20 = local_108 * *pfVar5 + fStack_104 * *pfVar15;
                        fVar17 = 2.2;
                        if (local_b4 <= 2.2) {
                          fVar17 = local_b4;
                        }
                        uVar14 = FUN_0045f220(fVar19,fVar20,fVar17,&local_f8);
                        if ((uVar14 & 1) != 0) {
                          DAT_00957b44 = -1;
                          goto LAB_0043fa4c;
                        }
                        lVar11 = lVar11 + 4;
                      } while (lVar11 != 0x18);
                    }
                    else {
                      uVar14 = FUN_0045f358(&local_e8);
                      uVar13 = DAT_00957ae8;
                      iVar10 = DAT_00957b00;
                      uVar7 = local_f8;
                      if (((uVar14 & 1) != 0) ||
                         (uVar14 = FUN_0045f358(&local_e8,-DAT_00957b44), uVar13 = DAT_00957ae8,
                         iVar10 = DAT_00957b00, uVar7 = local_f8, (uVar14 & 1) != 0))
                      goto joined_r0x0043fa78;
                    }
                    DAT_00957b38 = '\0';
                    uVar13 = DAT_00957ae8;
                    iVar10 = DAT_00957b00;
                    uVar7 = local_f8;
                  }
                  else {
                    if (DAT_00957b30 == 0) {
                      DAT_00957b30 = uVar12;
                    }
                    uVar13 = DAT_00957ae8;
                    iVar10 = DAT_00957b00;
                    uVar7 = local_f8;
                    if ((0xfa < uVar12 - DAT_00957b30) &&
                       (DAT_00957b38 = '\0', 0x5dc < uVar12 - DAT_00957b30)) {
                      DAT_00957b44 = 0;
                    }
                  }
                }
              }
joined_r0x0043fa78:
              DAT_00957ae8 = uVar13;
              DAT_00957b00 = iVar10;
              if (DAT_00957ac8._4_4_ != 2) {
                local_f8._4_4_ = (float)((ulong)uVar7 >> 0x20);
                DAT_00957ae8._0_4_ = (float)uVar13;
                DAT_00957ae8._4_4_ = (float)((ulong)uVar13 >> 0x20);
                local_f8._0_4_ = (float)uVar7;
                fVar19 = (local_f8._4_4_ - DAT_00957ae8._4_4_) *
                         (local_f8._4_4_ - DAT_00957ae8._4_4_) +
                         ((float)local_f8 - (float)DAT_00957ae8) *
                         ((float)local_f8 - (float)DAT_00957ae8);
                fVar17 = SQRT(fVar19);
                if (fVar19 <= 0.0) {
                  fVar17 = 0.0;
                }
                if (fVar17 <= 0.45) {
                  if (0x514 < uVar12 - DAT_00957af8) {
                    DAT_00957b00 = iVar10 + 1;
                    if (iVar10 < 2) {
                      if (iVar10 == 0) {
                        DAT_00957b18 = uVar12 + 0x78;
                        DAT_00957af8 = uVar12;
                    /* catch() { ... } // from try @ 0043f950 with catch @ 0043f8c4 */
                      }
                      else {
                        if (iVar10 == 1) {
                          DAT_00957b08 = uVar12 + 700;
                          goto LAB_0043f7ac;
                        }
LAB_0043f818:
                        local_f8 = uVar7;
                        if ((DAT_00957ad0._1_1_ == '\0') || (2 < DAT_00957b20)) {
                          DAT_00957af8 = uVar12;
                          uVar13 = FUN_0045eba8();
                          FUN_002c318c(&local_e8,uVar13);
                          DAT_00957b74._4_4_ = 2;
                          FUN_00826250(&DAT_00957b80,&local_e8);
                          DAT_00957b48 = 0;
                          if (((ulong)local_e8 & 1) != 0) {
                            free(local_d8);
                          }
                          goto LAB_0043f524;
                        }
                        DAT_00957b20 = DAT_00957b20 + 1;
                        DAT_00957b00 = 0;
                        DAT_00957b60 = 1;
                        fVar17 = 3.5;
                        if (fVar21 <= 3.5) {
                          fVar17 = fVar21;
                        }
                        if (fVar16 <= local_f0) {
                          fVar16 = local_f0;
                        }
                        DAT_00957b64._0_4_ = (float)local_f8 + fVar17 * fVar22;
                        DAT_00957b64._4_4_ = local_f8._4_4_ + fVar17 * fVar23;
                        DAT_00957b6c._0_4_ = fVar16 + 0.6;
                        DAT_00957af8 = uVar12;
                        DAT_00957be0 = uVar12;
                        uVar13 = FUN_0045eadc();
                        FUN_002c318c(&local_e8,uVar13);
                        FUN_00435194(2,&local_e8,0);
                        uVar7 = local_f8;
                        if (((ulong)local_e8 & 1) != 0) {
                          free(local_d8);
                          uVar7 = local_f8;
                        }
                      }
                    }
                    else if (iVar10 == 2) {
                      DAT_00957b08 = uVar12 + 900;
                      DAT_00957b10 = 1;
                      if (DAT_00957b44 != 0) {
                        DAT_00957b10 = -DAT_00957b44;
                      }
                      DAT_00957b18 = uVar12 + 0x78;
                      DAT_00957af8 = uVar12;
                    }
                    else {
                      if (iVar10 != 3) goto LAB_0043f818;
                      DAT_00957b08 = uVar12 + 0x4b0;
LAB_0043f7ac:
                      DAT_00957af8 = uVar12;
                      DAT_00957b10 = DAT_00957b44;
                      if (DAT_00957b44 == 0) {
                        DAT_00957b10 = -1;
                      }
                    }
                  }
                }
                else {
                  DAT_00957b00 = 0;
                  DAT_00957ae8 = uVar7;
                  DAT_00957af0 = local_f0;
                  DAT_00957af8 = uVar12;
                }
              }
              local_f8 = uVar7;
              fVar16 = fVar23;
              fVar17 = fVar22;
              if (DAT_00957b38 != '\0') {
                fVar16 = DAT_00957b3c._4_4_;
                fVar17 = (float)DAT_00957b3c;
              }
              if (uVar12 < DAT_00957b08) {
                fVar16 = fVar22 * (float)DAT_00957b10 + fVar23 * 0.35;
                fVar17 = -(fVar23 * (float)DAT_00957b10) + fVar22 * 0.35;
                fVar19 = SQRT(fVar16 * fVar16 + fVar17 * fVar17);
                fVar17 = fVar17 / fVar19;
                fVar16 = fVar16 / fVar19;
              }
              uVar14 = FUN_00472da4(&local_e8,&local_c8);
              fVar20 = 0.0;
              fVar19 = 1.0;
              if ((uVar14 & 1) != 0) {
                fVar19 = fVar16 * local_c8._0_4_ + local_e8._0_4_ * fVar17;
                fVar20 = -(fVar16 * local_e8._0_4_) + local_c8._0_4_ * fVar17;
              }
              fVar18 = 0.5;
              if (DAT_00957ac8._4_4_ != 1) {
                fVar18 = 1.0;
              }
              FUN_007a42b4(fVar20 * fVar18,fVar19 * fVar18);
              lVar11 = FUN_007a4188(0);
              if (lVar11 != 0) {
                if (((4.0 < fVar21) && ((char)DAT_00957ad0 != '\0')) && (DAT_00957ac8._4_4_ == 0)) {
                  *(undefined2 *)(lVar11 + 0x20) = 0xff;
                }
                if (uVar12 < DAT_00957b18) {
                  *(undefined2 *)(lVar11 + 0x1c) = 0xff;
                }
              }
              fVar20 = local_f8._4_4_;
                    /* catch() { ... } // from try @ 0043fc10 with catch @ 0043fb7c */
              fVar19 = (float)local_f8;
              DAT_00957b48 = 1;
              fVar18 = local_f8._4_4_ - (fVar16 + local_f8._4_4_);
              fVar17 = (float)local_f8 - (fVar17 + (float)local_f8);
              fVar16 = 0.0001;
              if (fVar18 != 0.0) {
                fVar16 = fVar18;
              }
              fVar18 = atan2f(fVar17 / fVar16,1.0);
              if (fVar17 <= 0.0) {
                DAT_00957b4c = -fVar18;
                if (0.0 < fVar16) {
                  DAT_00957b4c = -(fVar18 + 3.1415927);
                }
              }
              else {
                DAT_00957b4c = -fVar18;
                if (0.0 < fVar16) {
                  DAT_00957b4c = 3.1415927 - fVar18;
                }
              }
              if (DAT_00957ac8._4_4_ == 2) {
                    /* try { // try from 0043fc00 to 0053fc0f has its CatchHandler @ 0043fc3c */
                DAT_00957b5c = local_f0;
                    /* try { // try from 0043fc10 to 0053fc67 has its CatchHandler @ 0043fb7c */
                DAT_00957b50 = 1;
                fVar16 = fVar24 * 6.5;
                if (fVar21 <= fVar24 * 6.5) {
                  fVar16 = fVar21;
                }
                DAT_00957b54._0_4_ = fVar19 + fVar16 * fVar22;
                DAT_00957b54._4_4_ = fVar20 + fVar16 * fVar23;
                DAT_00957be0 = uVar12;
              }
            }
          }
          else {
            DAT_00957b74._4_4_ = 1;
LAB_0043f524:
            FUN_007a42b4(0,0);
          }
        }
      }
    }
    else {
                    /* catch() { ... } // from try @ 0043f230 with catch @ 0043f1a4 */
      DAT_00957b60 = 0;
      DAT_00957b50 = 0;
      DAT_00957b48 = 0;
    }
  }
LAB_0043f1b4:
  FUN_00828ef0(&DAT_0095aad0);
  if (*(long *)(lVar4 + 0x28) == local_a8) {
    return;
  }
LAB_0043fe44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0033fe48 | FUN_0043fe48 */

void FUN_0043fe48(uint param_1,byte *param_2,undefined4 param_3)

{
  bool bVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  char *__src;
  int iVar5;
  long lVar6;
  size_t __n;
  ulong *puVar7;
  void *__dest;
  ulong local_88;
  size_t local_80;
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if ((DAT_00957948 & param_1) == 0) {
    param_1 = DAT_00957948 | param_1;
    bVar1 = DAT_00957948 == 0;
    DAT_00957948 = param_1;
    if (bVar1) {
      lVar6 = FUN_00823060();
                    /* try { // try from 0043fe9c to 0053feab has its CatchHandler @ 0043fed8 */
                    /* try { // try from 0043feac to 0053ff03 has its CatchHandler @ 0043fe18 */
      DAT_00957968 = lVar6 / 1000000;
      FUN_00826250(&DAT_00957950,param_2);
    }
                    /* catch() { ... } // from try @ 0043fe9c with catch @ 0043fed8 */
    if (((DAT_00959fb8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00959fb8), iVar5 != 0)) {
      FUN_0045e784();
      DAT_00959fb0 = (char *)FUN_0045e814(&DAT_0095a538);
      FUN_00850a04(&DAT_00959fb8);
    }
    __src = DAT_00959fb0;
    __n = strlen(DAT_00959fb0);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_88);
      }
      goto LAB_004400b8;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_88 | 1);
      local_88 = CONCAT71(local_88._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0043ff34;
    }
    else {
      __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
      local_88 = (__n | 0xf) + 2;
      local_80 = __n;
      local_78 = __dest;
LAB_0043ff34:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    uVar2 = *(ulong *)(param_2 + 8);
    pbVar3 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar3 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    puVar7 = (ulong *)FUN_0081b7f0(&local_88,pbVar3,uVar2);
    uStack_68 = puVar7[1];
    local_70 = *puVar7;
    local_60 = (void *)puVar7[2];
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_00435194(param_3,&local_70,1);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_004400b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003400bc | FUN_004400bc */

void FUN_004400bc(void)

{
  FUN_00828ec4(&DAT_0095aad0);
  if (DAT_00957888 != '\0') {
    if (DAT_00957b60 != '\0') {
      FUN_004731b4(&DAT_00957b64);
      DAT_00957b60 = '\0';
    }
    if (DAT_00957b50 != '\0') {
      FUN_004731b4(&DAT_00957b54);
      DAT_00957b50 = '\0';
    }
    if (DAT_00957b48 != '\0') {
                    /* try { // try from 00440130 to 0054013f has its CatchHandler @ 0044016c */
      FUN_0047325c(DAT_00957b4c);
      DAT_00957b48 = '\0';
    }
  }
                    /* try { // try from 00440140 to 00540197 has its CatchHandler @ 004400b4 */
  FUN_00828ef0(&DAT_0095aad0);
  return;
}


/* ELF VA 0x00340168 | FUN_00440168 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00440168(void)

{
  ulong uVar1;
  long lVar2;
  char *__src;
  long *__ptr;
  int iVar3;
  size_t __n;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  void *__dest;
  long *plVar8;
  ulong local_78;
  size_t local_70;
  void *local_68;
  long *local_60;
  long *plStack_58;
  undefined8 local_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 00440130 with catch @ 0044016c */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_60 = (long *)0x0;
  plStack_58 = (long *)0x0;
  local_50 = 0;
  FUN_00828ec4(&DAT_0095aad0);
  if (DAT_00957888 == '\0') {
    uVar5 = 0;
    plVar4 = (long *)0x0;
    plVar8 = (long *)0x0;
    goto LAB_00440260;
  }
  if ((DAT_0095a048 & 1) == 0) goto LAB_00440380;
  while (__src = DAT_0095a040, __n = strlen(DAT_0095a040), __n < 0xfffffffffffffff0) {
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00440228;
    }
    else {
      uVar1 = (__n | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar1);
      local_78 = uVar1 | 1;
      local_70 = __n;
      local_68 = __dest;
LAB_00440228:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    FUN_0043c310(&local_78,3);
    uVar5 = local_50;
    plVar4 = local_60;
    plVar8 = plStack_58;
    if ((local_78 & 1) != 0) {
      free(local_68);
      uVar5 = local_50;
      plVar4 = local_60;
      plVar8 = plStack_58;
    }
LAB_00440260:
    plVar7 = DAT_0095a688;
    __ptr = DAT_0095a680;
    local_60 = DAT_0095a680;
    local_50 = DAT_0095a690;
    plStack_58 = DAT_0095a688;
    DAT_0095a680 = plVar4;
    DAT_0095a688 = plVar8;
    DAT_0095a690 = uVar5;
    FUN_00828ef0(&DAT_0095aad0);
    plVar4 = __ptr;
    if (__ptr == plVar7) {
      if (__ptr != (long *)0x0) goto LAB_00440310;
LAB_00440340:
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_00440478;
    }
    while ((long *)plVar4[4] != (long *)0x0) {
      (**(code **)(*(long *)plVar4[4] + 0x30))();
      plVar4 = plVar4 + 6;
      if (plVar4 == plVar7) {
        if (__ptr == (long *)0x0) goto LAB_00440340;
        if (__ptr == plVar7) goto LAB_00440310;
        goto LAB_004402f0;
      }
    }
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_00440478;
    FUN_0036da70();
LAB_00440380:
    iVar3 = FUN_008508d4(&DAT_0095a048);
    if (iVar3 != 0) {
      FUN_0045fd1c();
                    /* try { // try from 004403a4 to 005403b3 has its CatchHandler @ 004403e0 */
      if (DAT_0095b620 != '\0') {
                    /* try { // try from 004403b4 to 0054040b has its CatchHandler @ 0044031c */
        DAT_0095b620 = '\0';
        _DAT_0095b5d0 = _DAT_0095b5d0 ^ 0x936b11f537f99f6f;
        uRam000000000095b5d8 = uRam000000000095b5d8 ^ 0x936b11f537f99f6f;
        _DAT_0095b5e0 = _DAT_0095b5e0 ^ 0x936b11f537f99f6f;
        uRam000000000095b5e8 = uRam000000000095b5e8 ^ 0x936b11f537f99f6f;
        _DAT_0095b5f0 = _DAT_0095b5f0 ^ 0x936b11f537f99f6f;
        uRam000000000095b5f8 = uRam000000000095b5f8 ^ 0x936b11f537f99f6f;
        _DAT_0095b600 = _DAT_0095b600 ^ 0x936b11f537f99f6f;
        uRam000000000095b608 = uRam000000000095b608 ^ 0x936b11f537f99f6f;
        _DAT_0095b610 = _DAT_0095b610 ^ 0x936b11f537f99f6f;
        uRam000000000095b618 = uRam000000000095b618 ^ 0x936b11f537f99f6f;
      }
                    /* catch() { ... } // from try @ 004403a4 with catch @ 004403e0 */
      DAT_0095a040 = &DAT_0095b5d0;
      FUN_00850a04(&DAT_0095a048);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&local_78);
  }
  goto LAB_00440478;
LAB_004402f0:
  do {
    plVar4 = (long *)plVar7[-2];
    plVar7 = plVar7 + -6;
    if (plVar7 == plVar4) {
      lVar6 = 4;
      plVar4 = plVar7;
LAB_004402dc:
      (**(code **)(*plVar4 + lVar6 * 8))();
    }
    else if (plVar4 != (long *)0x0) {
      lVar6 = 5;
      goto LAB_004402dc;
    }
  } while (plVar7 != __ptr);
LAB_00440310:
                    /* catch() { ... } // from try @ 004403b4 with catch @ 0044031c */
  if (*(long *)(lVar2 + 0x28) == local_48) {
    free(__ptr);
    return;
  }
LAB_00440478:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0034047c | FUN_0044047c */

/* WARNING: Type propagation algorithm not settling */

void FUN_0044047c(byte *param_1)

{
  char *pcVar1;
  byte *pbVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *puVar5;
  byte *pbVar6;
  long lVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  size_t sVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  ulong uVar15;
  char *pcVar16;
  char *pcVar17;
  byte *pbVar18;
  char *pcVar19;
  size_t sVar20;
  char *pcVar21;
  char *pcVar22;
  byte bVar23;
  void *pvVar24;
  ulong uVar25;
  ulong uVar26;
  ulong local_f8;
  size_t local_f0;
  void *local_e8;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a8;
  undefined8 uStack_a0;
  void *local_98;
  ulong local_90;
  ulong uStack_88;
  char *local_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  char *local_50;
  long local_48;
  
  lVar7 = tpidr_el0;
  local_48 = *(long *)(lVar7 + 0x28);
  uVar12 = *(ulong *)(param_1 + 8);
  pbVar6 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar6 = param_1 + 1;
    uVar12 = (ulong)(*param_1 >> 1);
  }
  FUN_00440e28(&local_78,pbVar6,uVar12);
  uVar12 = local_78 >> 1 & 0x7f;
  pvVar24 = (void *)((ulong)&local_78 | 1);
  if ((local_78 & 1) != 0) {
    uVar12 = local_70;
    pvVar24 = local_68;
  }
  if (uVar12 == 0) {
    uVar15 = 0;
    uVar26 = 0;
  }
  else {
    uVar25 = 0;
    do {
      uVar26 = uVar12;
      uVar15 = uVar12;
      if (0x20 < *(byte *)((long)pvVar24 + uVar25) ||
          (1L << ((ulong)*(byte *)((long)pvVar24 + uVar25) & 0x3f) & 0x100002600U) == 0)
      goto joined_r0x00440538;
      uVar25 = uVar25 + 1;
    } while (uVar12 != uVar25);
  }
LAB_00440588:
  uVar25 = uVar12 - uVar26;
  if (uVar15 - uVar26 <= uVar12 - uVar26) {
    uVar25 = uVar15 - uVar26;
  }
  if (0xffffffffffffffef < uVar25) {
                    /* try { // try from 00440a6c to 00540ac3 has its CatchHandler @ 004409dc */
    if (*(long *)(lVar7 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_60);
    }
    goto LAB_00440cd4;
  }
  if (uVar25 < 0x17) {
    pcVar21 = (char *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)uVar25 << 1));
    if (uVar25 != 0) goto LAB_004406b8;
    *pcVar21 = '\0';
  }
  else {
                    /* catch() { ... } // from try @ 00440660 with catch @ 0044069c */
    uVar12 = (uVar25 | 0xf) + 1;
    pcVar21 = (char *)FUN_0086ab34(uVar12);
    local_60 = uVar12 | 1;
    uStack_58 = uVar25;
    local_50 = pcVar21;
LAB_004406b8:
    memmove(pcVar21,(void *)((long)pvVar24 + uVar26),uVar25);
    pcVar21[uVar25] = '\0';
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
                    /* catch() { ... } // from try @ 00440670 with catch @ 004405d4 */
  bVar23 = (byte)local_60 & 1;
  uVar12 = (ulong)((byte)local_60 >> 1);
  if ((local_60 & 1) != 0) {
    uVar12 = uStack_58;
  }
  if (uVar12 != 0) {
    if (((DAT_0095a060 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095a060), iVar10 != 0)) {
      FUN_004600b0();
                    /* catch() { ... } // from try @ 00440a5c with catch @ 00440a98 */
      DAT_0095a058 = (char *)FUN_00460134(&DAT_0095a4f8);
      FUN_00850a04(&DAT_0095a060);
    }
    pcVar8 = DAT_0095a058;
    bVar23 = (byte)local_60 & 1;
    pcVar22 = (char *)((ulong)&local_60 | 1);
    uVar12 = (ulong)((byte)local_60 >> 1);
    pcVar21 = pcVar22;
    if ((local_60 & 1) != 0) {
      uVar12 = uStack_58;
      pcVar21 = local_50;
    }
    sVar11 = strlen(DAT_0095a058);
    if (sVar11 <= uVar12) {
      uVar12 = sVar11;
    }
    pcVar3 = pcVar21 + uVar12;
    pcVar17 = pcVar3;
    if (uVar12 != 0) {
      pcVar16 = pcVar3;
      pcVar19 = pcVar21;
      do {
        pcVar17 = pcVar16;
        if (*pcVar19 == *pcVar8) {
                    /* try { // try from 00440660 to 0054066f has its CatchHandler @ 0044069c */
          sVar20 = 1;
          do {
            pcVar17 = pcVar19;
            if (sVar11 == sVar20) break;
            pcVar4 = pcVar19 + sVar20;
                    /* try { // try from 00440670 to 005406c7 has its CatchHandler @ 004405d4 */
            pcVar17 = pcVar16;
            if (pcVar4 == pcVar3) goto LAB_004406dc;
            pcVar1 = pcVar8 + sVar20;
            sVar20 = sVar20 + 1;
          } while (*pcVar4 == *pcVar1);
        }
        pcVar19 = pcVar19 + 1;
        pcVar16 = pcVar17;
      } while (pcVar19 != pcVar3);
    }
LAB_004406dc:
    if ((pcVar17 == pcVar3 && sVar11 != 0) || (pcVar17 != pcVar21)) {
      FUN_00828ec4(&DAT_0095aad0);
      FUN_00433630();
      if ((local_60 & 1) == 0) {
        uStack_88 = uStack_58;
        local_90 = local_60;
        local_80 = local_50;
      }
      else {
        FUN_002f188c(&local_90,local_50,uStack_58);
      }
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = (void *)0x0;
      FUN_004410e0(0,0,&local_90,&local_a8);
      if ((local_a8 & 1) != 0) {
        free(local_98);
      }
      pbVar6 = DAT_0095b828;
      if ((local_90 & 1) != 0) {
        free(local_80);
        pbVar6 = DAT_0095b828;
      }
      DAT_0095b828 = pbVar6;
      if (((DAT_00957888 != '\0') && ((char)DAT_0095b7e0 != '\0')) && (DAT_0095b818 != '\0')) {
        local_78 = 0;
        local_70 = 0;
        local_68 = (void *)0x0;
        for (pbVar2 = DAT_0095b820; pbVar2 != pbVar6; pbVar2 = pbVar2 + 0x18) {
          bVar23 = *pbVar2;
          uVar12 = (ulong)(bVar23 >> 1);
          if ((bVar23 & 1) != 0) {
            uVar12 = *(ulong *)(pbVar2 + 8);
          }
          if (uVar12 != 0) {
            pbVar18 = *(byte **)(pbVar2 + 0x10);
            uVar12 = local_60 >> 1 & 0x7f;
            pcVar21 = pcVar22;
            if ((local_60 & 1) != 0) {
              uVar12 = uStack_58;
              pcVar21 = local_50;
            }
            if ((bVar23 & 1) == 0) {
              pbVar18 = pbVar2 + 1;
            }
            uVar12 = FUN_004413cc(pcVar21,uVar12,pbVar18);
            if ((uVar12 & 1) != 0) {
              FUN_00826250(&local_78,pbVar2);
              goto LAB_00440890;
            }
          }
        }
        if ((char)DAT_0095b838 != '\0') {
          uVar12 = (ulong)(DAT_00957bf0 >> 1);
          if ((DAT_00957bf0 & 1) != 0) {
            uVar12 = DAT_00957bf8;
          }
          if (2 < uVar12) {
            uVar12 = local_60 >> 1 & 0x7f;
            if ((local_60 & 1) != 0) {
              uVar12 = uStack_58;
              pcVar22 = local_50;
            }
            puVar5 = &DAT_00957bf1;
            if ((DAT_00957bf0 & 1) != 0) {
              puVar5 = DAT_00957c00;
            }
            uVar12 = FUN_004413cc(pcVar22,uVar12,puVar5);
            if ((uVar12 & 1) != 0) {
              FUN_00826250(&local_78,&DAT_00957bf0);
LAB_00440890:
              lVar13 = FUN_00823060();
              uVar9 = DAT_0095b838._4_4_;
              DAT_00957bb8 = lVar13 / 1000000;
              if (((DAT_0095a090 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095a090), iVar10 != 0))
              {
                FUN_00461008();
                DAT_0095a088 = (char *)FUN_004610e0(&DAT_0095a5b2);
                FUN_00850a04(&DAT_0095a090);
              }
              pcVar21 = DAT_0095a088;
              sVar11 = strlen(DAT_0095a088);
              if (0xffffffffffffffef < sVar11) {
                if (*(long *)(lVar7 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_f8);
                }
                goto LAB_00440cd4;
              }
              if (sVar11 < 0x17) {
                pvVar24 = (void *)((ulong)&local_f8 | 1);
                local_f8 = CONCAT71(local_f8._1_7_,(char)((int)sVar11 << 1));
                if (sVar11 != 0) goto LAB_0044092c;
              }
              else {
                uVar12 = (sVar11 | 0xf) + 1;
                pvVar24 = (void *)FUN_0086ab34(uVar12);
                local_f8 = uVar12 | 1;
                local_f0 = sVar11;
                local_e8 = pvVar24;
LAB_0044092c:
                memmove(pvVar24,pcVar21,sVar11);
              }
              *(undefined1 *)((long)pvVar24 + sVar11) = 0;
              uVar12 = local_78 >> 1 & 0x7f;
              pvVar24 = (void *)((ulong)&local_78 | 1);
              if ((local_78 & 1) != 0) {
                uVar12 = local_70;
                pvVar24 = local_68;
              }
              puVar14 = (ulong *)FUN_0081b7f0(&local_f8,pvVar24,uVar12);
              local_d0 = (void *)puVar14[2];
              uStack_d8 = puVar14[1];
              local_e0 = *puVar14;
              puVar14[1] = 0;
              puVar14[2] = 0;
              *puVar14 = 0;
              if (((DAT_0095a0a8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095a0a8), iVar10 != 0))
              {
                FUN_004611a4();
                if (DAT_009598d7 != '\0') {
                  DAT_009598d7 = '\0';
                  DAT_009598d4 = DAT_009598d4 ^ 0x8b;
                  DAT_009598d5 = DAT_009598d5 ^ 0xe3;
                  DAT_009598d6 = DAT_009598d6 ^ 0xe7;
                }
                DAT_0095a0a0 = &DAT_009598d4;
                FUN_00850a04(&DAT_0095a0a8);
              }
              puVar14 = (ulong *)FUN_00826470(&local_e0,DAT_0095a0a0);
              local_b0 = (void *)puVar14[2];
              uStack_b8 = puVar14[1];
              local_c0 = *puVar14;
              puVar14[1] = 0;
              puVar14[2] = 0;
              *puVar14 = 0;
              FUN_00441570(uVar9,0x10,&local_c0);
              if ((local_c0 & 1) != 0) {
                free(local_b0);
              }
              if ((local_e0 & 1) != 0) {
                free(local_d0);
                    /* try { // try from 00440a5c to 00540a6b has its CatchHandler @ 00440a98 */
              }
              if ((local_f8 & 1) != 0) {
                free(local_e8);
              }
            }
          }
        }
        if ((local_78 & 1) != 0) {
          free(local_68);
        }
      }
      FUN_00828ef0(&DAT_0095aad0);
      bVar23 = (byte)local_60 & 1;
    }
  }
  if (bVar23 != 0) {
    free(local_50);
  }
  if (*(long *)(lVar7 + 0x28) == local_48) {
    return;
  }
LAB_00440cd4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
joined_r0x00440538:
  while ((uVar25 < uVar26 &&
         (bVar23 = *(byte *)((long)pvVar24 + (uVar26 - 1)), uVar15 = uVar26,
         bVar23 < 0x21 && (1L << ((ulong)bVar23 & 0x3f) & 0x100002600U) != 0))) {
    uVar26 = uVar26 - 1;
    uVar15 = uVar25;
  }
  uVar26 = uVar25;
  if (uVar12 < uVar25) {
    if (*(long *)(lVar7 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a88("string_view::substr");
    }
    goto LAB_00440cd4;
  }
  goto LAB_00440588;
}


/* ELF VA 0x00340cd8 | FUN_00440cd8 */

void FUN_00440cd8(long *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  void *__dest;
  ulong uVar4;
  
                    /* try { // try from 00440cdc to 00540ceb has its CatchHandler @ 00440d18 */
                    /* try { // try from 00440cec to 00540d43 has its CatchHandler @ 00440c58 */
  if (param_3 == 0) {
    uVar3 = 0;
    uVar2 = 0;
  }
  else {
    uVar4 = 0;
    do {
                    /* catch() { ... } // from try @ 00440cdc with catch @ 00440d18 */
      uVar3 = param_3;
      if (0x20 < *(byte *)(param_2 + uVar4) ||
          (1L << ((ulong)*(byte *)(param_2 + uVar4) & 0x3f) & 0x100002600U) == 0) {
        if (param_3 <= uVar4) goto LAB_00440d94;
        uVar2 = param_3;
        goto LAB_00440d64;
      }
      uVar4 = uVar4 + 1;
      uVar2 = param_3;
    } while (param_3 != uVar4);
  }
  goto LAB_00440d9c;
  while (uVar2 = uVar2 - 1, uVar3 = uVar4, uVar4 < uVar2) {
LAB_00440d64:
    bVar1 = *(byte *)(param_2 + -1 + uVar2);
    uVar3 = uVar2;
    if (0x20 < bVar1 || (1L << ((ulong)bVar1 & 0x3f) & 0x100002600U) == 0) break;
  }
LAB_00440d94:
  uVar2 = uVar4;
  if (param_3 < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4a88("string_view::substr");
  }
LAB_00440d9c:
  uVar4 = param_3 - uVar2;
  if (uVar3 - uVar2 <= param_3 - uVar2) {
    uVar4 = uVar3 - uVar2;
  }
  if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (uVar4 < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)uVar4 << 1);
    if (uVar4 == 0) goto LAB_00440df8;
  }
  else {
    __dest = (void *)FUN_0086ab34((uVar4 | 0xf) + 1);
    param_1[1] = uVar4;
    param_1[2] = (long)__dest;
    *param_1 = (uVar4 | 0xf) + 2;
  }
  memmove(__dest,(void *)(param_2 + uVar2),uVar4);
LAB_00440df8:
  *(undefined1 *)((long)__dest + uVar4) = 0;
  return;
}


/* ELF VA 0x00340e28 | FUN_00440e28 */

void FUN_00440e28(undefined8 *param_1,long param_2,ulong param_3)

{
  char *pcVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ulong uVar9;
  ulong uVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0081bfd4(param_1);
  if (param_3 != 0) {
    uVar10 = 0;
    do {
      pcVar1 = (char *)(param_2 + uVar10);
      uVar9 = uVar10 + 7;
      if ((*pcVar1 == '{' && uVar9 < param_3) && (*(char *)(param_2 + uVar9) == '}')) {
        bVar2 = pcVar1[1];
        bVar3 = true;
        if ((9 < bVar2 - 0x30) && (5 < bVar2 - 0x61)) {
          bVar3 = bVar2 - 0x41 < 6;
        }
        bVar2 = pcVar1[2];
        bVar4 = true;
        if ((9 < bVar2 - 0x30) && (5 < bVar2 - 0x61)) {
          bVar4 = bVar2 - 0x41 < 6;
        }
        bVar2 = pcVar1[3];
        bVar5 = true;
        if ((9 < bVar2 - 0x30) && (5 < bVar2 - 0x61)) {
          bVar5 = bVar2 - 0x41 < 6;
        }
        bVar2 = pcVar1[4];
        bVar6 = true;
        if ((9 < bVar2 - 0x30) && (5 < bVar2 - 0x61)) {
          bVar6 = bVar2 - 0x41 < 6;
        }
        bVar2 = pcVar1[5];
        bVar7 = true;
        if ((9 < bVar2 - 0x30) && (5 < bVar2 - 0x61)) {
          bVar7 = bVar2 - 0x41 < 6;
        }
        bVar2 = pcVar1[6];
        bVar8 = true;
        if ((9 < bVar2 - 0x30) && (5 < bVar2 - 0x61)) {
          bVar8 = bVar2 - 0x41 < 6;
        }
                    /* catch() { ... } // from try @ 00441040 with catch @ 00440fac */
        if (!(bool)(bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8)) goto LAB_00440e78;
      }
      else {
LAB_00440e78:
        FUN_0081bba8(param_1);
        uVar9 = uVar10;
      }
      uVar10 = uVar9 + 1;
    } while (uVar10 < param_3);
  }
  return;
}


/* ELF VA 0x00340ff8 | FUN_00440ff8 */

long FUN_00440ff8(byte *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  size_t sVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  size_t sVar13;
  
  uVar6 = *(ulong *)(param_1 + 8);
  pbVar7 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar7 = param_1 + 1;
    uVar6 = (ulong)(*param_1 >> 1);
  }
                    /* try { // try from 00441030 to 0054103f has its CatchHandler @ 0044106c */
  sVar8 = strlen((char *)param_2);
  uVar4 = uVar6;
  if (param_3 <= uVar6) {
    uVar4 = param_3;
  }
                    /* try { // try from 00441040 to 00541097 has its CatchHandler @ 00440fac */
  uVar5 = uVar4 + sVar8;
  if (uVar6 - uVar4 <= sVar8) {
    uVar5 = uVar6;
  }
  pbVar2 = pbVar7 + uVar5;
  pbVar11 = pbVar2;
  if ((sVar8 != 0) && (uVar5 != 0)) {
    pbVar10 = pbVar2;
    pbVar12 = pbVar7;
    do {
      pbVar11 = pbVar10;
                    /* catch() { ... } // from try @ 00441030 with catch @ 0044106c */
      if (*pbVar12 == *param_2) {
        sVar13 = 1;
        do {
          pbVar11 = pbVar12;
          if (sVar8 == sVar13) break;
          pbVar3 = pbVar12 + sVar13;
          pbVar11 = pbVar10;
          if (pbVar3 == pbVar2) goto LAB_004410bc;
          pbVar1 = param_2 + sVar13;
          sVar13 = sVar13 + 1;
        } while (*pbVar3 == *pbVar1);
      }
      pbVar12 = pbVar12 + 1;
      pbVar10 = pbVar11;
    } while (pbVar12 != pbVar2);
  }
LAB_004410bc:
  lVar9 = (long)pbVar11 - (long)pbVar7;
  if (pbVar11 == pbVar2 && sVar8 != 0) {
    lVar9 = -1;
  }
  return lVar9;
}


/* ELF VA 0x003410e0 | FUN_004410e0 */

void FUN_004410e0(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  bool bVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long local_b0;
  long lStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lStack_70 = 0;
  local_78 = 0;
  lStack_80 = 0;
  local_88 = 0;
  DAT_00959c78 = DAT_00959c78 + 1;
  lStack_90 = 0;
  local_98 = 0;
  local_b0 = DAT_00959c78;
  lStack_a8 = FUN_00823060();
  lStack_a8 = lStack_a8 / 1000000;
  uVar6 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar6 = (ulong)(*param_3 >> 1);
  }
  local_a0 = param_1;
  uStack_9c = param_2;
  FUN_00460168(&local_c8,pbVar2,uVar6,400);
  pbVar2 = *(byte **)(param_4 + 0x10);
  bVar4 = (*param_4 & 1) == 0;
  if (bVar4) {
    pbVar2 = param_4 + 1;
  }
  lStack_90 = lStack_c0;
  local_98 = local_c8;
  uVar6 = (ulong)(*param_4 >> 1);
  if (!bVar4) {
    uVar6 = *(ulong *)(param_4 + 8);
  }
  local_88 = local_b8;
  FUN_00460168(&local_c8,pbVar2,uVar6,200);
  lStack_70 = local_b8;
  local_78 = lStack_c0;
  lStack_80 = local_c8;
  uVar6 = DAT_0095ad98 + DAT_0095ad90;
  uVar1 = 0;
  if (DAT_0095ad80 != DAT_0095ad78) {
    uVar1 = ((long)DAT_0095ad80 - (long)DAT_0095ad78 >> 3) * 0x38 - 1;
  }
  if (uVar1 == uVar6) {
    FUN_00460328(&DAT_0095ad70);
    uVar6 = DAT_0095ad98 + DAT_0095ad90;
  }
  plVar5 = (long *)(DAT_0095ad78[uVar6 / 0x38] + (uVar6 % 0x38) * 0x48);
  plVar5[2] = CONCAT44(uStack_9c,local_a0);
  plVar5[1] = lStack_a8;
  *plVar5 = local_b0;
  plVar5[5] = local_88;
  plVar5[4] = lStack_90;
  plVar5[3] = local_98;
  plVar5[8] = lStack_70;
  plVar5[7] = local_78;
  plVar5[6] = lStack_80;
  DAT_0095ad98 = DAT_0095ad98 + 1;
  while (0x50 < DAT_0095ad98) {
    while( true ) {
      uVar6 = DAT_0095ad90 % 0x38;
      lVar7 = DAT_0095ad78[DAT_0095ad90 / 0x38];
                    /* catch() { ... } // from try @ 004413a4 with catch @ 00441310 */
      if ((*(byte *)(lVar7 + uVar6 * 0x48 + 0x30) & 1) != 0) {
        free(*(void **)(lVar7 + uVar6 * 0x48 + 0x40));
      }
      if ((*(byte *)(lVar7 + uVar6 * 0x48 + 0x18) & 1) != 0) {
        free(*(void **)(lVar7 + uVar6 * 0x48 + 0x28));
      }
      DAT_0095ad90 = DAT_0095ad90 + 1;
      DAT_0095ad98 = DAT_0095ad98 - 1;
      if (0x6f < DAT_0095ad90) break;
      if (DAT_0095ad98 < 0x51) goto LAB_00441368;
    }
    free((void *)*DAT_0095ad78);
    DAT_0095ad78 = DAT_0095ad78 + 1;
    DAT_0095ad90 = DAT_0095ad90 - 0x38;
  }
LAB_00441368:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00441394 to 005413a3 has its CatchHandler @ 004413d0 */
  return;
}


/* ELF VA 0x003413cc | FUN_004413cc */

bool FUN_004413cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  void *pvVar1;
  void *pvVar2;
  byte *__s2;
  byte bVar3;
  long lVar4;
  size_t __n;
  byte bVar5;
  int iVar6;
  void *pvVar7;
  ulong uVar8;
  bool bVar9;
  void *pvVar10;
  byte local_98 [8];
  size_t local_90;
  byte *pbStack_88;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 00441394 with catch @ 004413d0 */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_4 == 0) {
    bVar9 = true;
  }
  else {
    FUN_00460c48(local_80);
    FUN_00460c48(local_98,param_3,param_4);
    bVar5 = local_80[0];
    pvVar2 = (void *)((ulong)local_80 | 1);
    if ((local_80[0] & 1) != 0) {
      pvVar2 = local_70;
    }
    __s2 = (byte *)((ulong)local_98 | 1);
    __n = (ulong)(local_98[0] >> 1);
    if ((local_98[0] & 1) != 0) {
      __s2 = pbStack_88;
      __n = local_90;
    }
    if (__n == 0) {
      bVar9 = true;
    }
    else {
      uVar8 = (ulong)(local_80[0] >> 1);
      if ((local_80[0] & 1) != 0) {
        uVar8 = local_78;
      }
      pvVar1 = (void *)((long)pvVar2 + uVar8);
      pvVar10 = pvVar1;
      if ((long)__n <= (long)uVar8) {
        bVar3 = *__s2;
        pvVar7 = pvVar2;
        do {
          pvVar10 = pvVar1;
          if (((0xfffffffffffffffe < uVar8 - __n) ||
              (pvVar7 = memchr(pvVar7,(uint)bVar3,(uVar8 - __n) + 1), pvVar7 == (void *)0x0)) ||
             (iVar6 = memcmp(pvVar7,__s2,__n), pvVar10 = pvVar7, iVar6 == 0)) break;
          pvVar7 = (void *)((long)pvVar7 + 1);
          uVar8 = (long)pvVar1 - (long)pvVar7;
          pvVar10 = pvVar1;
        } while ((long)__n <= (long)uVar8);
      }
      bVar9 = pvVar10 != pvVar1 && (long)pvVar10 - (long)pvVar2 != -1;
    }
    if ((local_98[0] & 1) != 0) {
      free(pbStack_88);
      bVar5 = local_80[0];
    }
    if ((bVar5 & 1) != 0) {
      free(local_70);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar9;
}


/* ELF VA 0x00341570 | FUN_00441570 */

/* WARNING: Removing unreachable block (ram,0x004416ac) */

void FUN_00441570(int param_1,undefined4 param_2,byte *param_3)

{
  ulong uVar1;
  size_t __n;
  byte bVar2;
  long lVar3;
  void *__dest;
  char *__src;
  int iVar4;
  size_t __n_00;
  byte *__src_00;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  DAT_009579c0 = DAT_009579c0 + 1;
  if (param_1 == 2) {
    if (((DAT_0095a078 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095a078), iVar4 != 0)) {
      FUN_00460d84();
      FUN_00460f84(&DAT_0095a91e);
      DAT_0095a070 = &DAT_0095a91e;
      FUN_00850a04(&DAT_0095a078);
    }
    __src = DAT_0095a070;
    bVar2 = *param_3;
    __n = (ulong)(bVar2 >> 1);
                    /* try { // try from 00441668 to 00541677 has its CatchHandler @ 004416a4 */
    if ((bVar2 & 1) != 0) {
      __n = *(size_t *)(param_3 + 8);
    }
    __n_00 = strlen(DAT_0095a070);
    uVar1 = __n + __n_00;
                    /* try { // try from 00441678 to 005416cf has its CatchHandler @ 004415e4 */
    if (0xffffffffffffffef < uVar1) {
      if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_70);
      }
      goto LAB_004417f8;
    }
    if (uVar1 < 0x17) {
      local_68 = 0;
      local_60 = (void *)0x0;
      local_70 = (ulong)(byte)(((uint)uVar1 & 0xff) << 1);
                    /* catch() { ... } // from try @ 00441668 with catch @ 004416a4 */
      __dest = (void *)((ulong)&local_70 | 1);
    }
    else {
      local_60 = (void *)FUN_0086ab34((uVar1 | 0xf) + 1);
      local_70 = (uVar1 | 0xf) + 2;
      local_68 = uVar1;
      __dest = (void *)((ulong)&local_70 | 1);
      if ((local_70 & 1) != 0) {
        __dest = local_60;
      }
    }
    if (__n != 0) {
      __src_00 = *(byte **)(param_3 + 0x10);
      if ((bVar2 & 1) == 0) {
        __src_00 = param_3 + 1;
      }
      memmove(__dest,__src_00,__n);
    }
    if (__n_00 != 0) {
      memmove((void *)((long)__dest + __n),__src,__n_00);
    }
    *(undefined1 *)((long)((long)__dest + __n) + __n_00) = 0;
    FUN_0043c310(&local_70,3);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  else {
    if (param_1 == 1) {
      if (*(long *)(lVar3 + 0x28) == local_58) {
        FUN_0043fe48(param_2,param_3,3);
        return;
      }
      goto LAB_004417f8;
    }
    if (param_1 == 0) {
      if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 00441678 with catch @ 004415e4 */
        FUN_00435194(2,param_3,1);
        return;
      }
      goto LAB_004417f8;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_004417f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003417fc | FUN_004417fc */

/* WARNING: Removing unreachable block (ram,0x004419b8) */
/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_004417fc(undefined4 param_1,byte *param_2,undefined8 param_3,byte *param_4,byte *param_5,
            long *param_6)

{
  ulong uVar1;
  size_t sVar2;
  void *__src;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  undefined4 uVar13;
  void *pvVar14;
  ulong local_138;
  ulong local_130;
  void *local_128;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  byte local_a0 [16];
  void *local_90;
  ulong local_88;
  size_t local_80;
  void *local_78;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  FUN_00828ec4(&DAT_0095aad0);
  pbVar3 = (byte *)*param_6;
  local_88 = 0;
  local_80 = 0;
  local_78 = (void *)0x0;
  if ((byte *)param_6[1] == pbVar3) {
LAB_004419c0:
    FUN_00826250(&local_88,param_3);
  }
  else {
    uVar9 = *(ulong *)(pbVar3 + 8);
    pbVar4 = *(byte **)(pbVar3 + 0x10);
    if ((*pbVar3 & 1) == 0) {
      pbVar4 = pbVar3 + 1;
      uVar9 = (ulong)(*pbVar3 >> 1);
    }
    FUN_0081b7f0(&local_88,pbVar4,uVar9);
    if (1 < (ulong)((param_6[1] - *param_6 >> 3) * -0x5555555555555555)) {
      FUN_00826470(&local_88,&DAT_00173eb5);
      lVar8 = *param_6;
      uVar9 = (ulong)(*(byte *)(lVar8 + 0x18) >> 1);
      lVar10 = lVar8 + 0x19;
      if ((*(byte *)(lVar8 + 0x18) & 1) != 0) {
        uVar9 = *(ulong *)(lVar8 + 0x20);
        lVar10 = *(long *)(lVar8 + 0x28);
      }
      FUN_0081b7f0(&local_88,lVar10,uVar9);
      if (2 < (ulong)((param_6[1] - *param_6 >> 3) * -0x5555555555555555)) {
        FUN_00826470(&local_88,&DAT_00173eb5);
        lVar8 = *param_6;
        uVar9 = (ulong)(*(byte *)(lVar8 + 0x30) >> 1);
        lVar10 = lVar8 + 0x31;
        if ((*(byte *)(lVar8 + 0x30) & 1) != 0) {
          uVar9 = *(ulong *)(lVar8 + 0x38);
          lVar10 = *(long *)(lVar8 + 0x40);
        }
        FUN_0081b7f0(&local_88,lVar10,uVar9);
        if (3 < (ulong)((param_6[1] - *param_6 >> 3) * -0x5555555555555555)) {
          FUN_00826470(&local_88,&DAT_00173eb5);
          lVar8 = *param_6;
          uVar9 = (ulong)(*(byte *)(lVar8 + 0x48) >> 1);
          lVar10 = lVar8 + 0x49;
          if ((*(byte *)(lVar8 + 0x48) & 1) != 0) {
            uVar9 = *(ulong *)(lVar8 + 0x50);
            lVar10 = *(long *)(lVar8 + 0x58);
          }
          FUN_0081b7f0(&local_88,lVar10,uVar9);
        }
      }
    }
    sVar2 = local_88 >> 1 & 0x7f;
    if ((local_88 & 1) != 0) {
      sVar2 = local_80;
    }
    if (sVar2 == 0) goto LAB_004419c0;
  }
  uVar9 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar9 = (ulong)(*param_2 >> 1);
  }
  FUN_00440e28(local_a0,pbVar3,uVar9);
  uVar9 = local_88;
                    /* catch() { ... } // from try @ 00441a80 with catch @ 004419ec */
  sVar2 = local_88 >> 1 & 0x7f;
  if ((local_88 & 1) != 0) {
    sVar2 = local_80;
  }
  uVar11 = sVar2 + 3;
  if (0xffffffffffffffef < uVar11) {
    if (*(long *)(lVar6 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_138);
    }
    goto LAB_0044201c;
  }
  if (uVar11 < 0x17) {
    local_130 = 0;
    pvVar14 = (void *)((ulong)&local_138 | 1);
    local_128 = (void *)0x0;
    local_138 = (ulong)(byte)((int)uVar11 << 1);
    if (sVar2 != 0) goto LAB_00441a64;
  }
  else {
    uVar1 = (uVar11 | 0xf) + 1;
    pvVar14 = (void *)FUN_0086ab34(uVar1);
    local_138 = uVar1 | 1;
    local_130 = uVar11;
    local_128 = pvVar14;
LAB_00441a64:
                    /* try { // try from 00441a70 to 00541a7f has its CatchHandler @ 00441aac */
    __src = (void *)((ulong)&local_88 | 1);
    if ((uVar9 & 1) != 0) {
      __src = local_78;
    }
                    /* try { // try from 00441a80 to 00541ad7 has its CatchHandler @ 004419ec */
    memmove(pvVar14,__src,sVar2);
  }
  *(undefined4 *)((long)pvVar14 + sVar2) = 0x5b2020;
  uVar9 = *(ulong *)(param_4 + 8);
  pbVar3 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar3 = param_4 + 1;
    uVar9 = (ulong)(*param_4 >> 1);
  }
                    /* catch() { ... } // from try @ 00441a70 with catch @ 00441aac */
  puVar7 = (ulong *)FUN_0081b7f0(&local_138,pbVar3,uVar9);
  local_110 = (void *)puVar7[2];
  uStack_118 = puVar7[1];
  local_120 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  puVar7 = (ulong *)FUN_00826470(&local_120,&DAT_00173eb9);
  local_f0 = (void *)puVar7[2];
  uStack_f8 = puVar7[1];
  local_100 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  uVar9 = *(ulong *)(param_5 + 8);
  pbVar3 = *(byte **)(param_5 + 0x10);
  if ((*param_5 & 1) == 0) {
    pbVar3 = param_5 + 1;
    uVar9 = (ulong)(*param_5 >> 1);
  }
  puVar7 = (ulong *)FUN_0081b7f0(&local_100,pbVar3,uVar9);
  local_d0 = (void *)puVar7[2];
  uStack_d8 = puVar7[1];
  local_e0 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  puVar7 = (ulong *)FUN_00826470(&local_e0,&DAT_00173563);
  local_b0 = (void *)puVar7[2];
  uStack_b8 = puVar7[1];
  local_c0 = *puVar7;
  puVar7[1] = 0;
  puVar7[2] = 0;
  *puVar7 = 0;
  FUN_004410e0(1,10,local_a0,&local_c0);
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  if ((local_138 & 1) != 0) {
    free(local_128);
  }
  if ((local_a0[0] & 1) != 0) {
    free(local_90);
  }
  uVar13 = 0;
  if ((DAT_00957888 != '\0') && (uVar13 = 0, DAT_00957948 == 0)) {
    if (DAT_00957910 < (ulong)((DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7)) {
      uVar9 = (ulong)(*param_2 >> 1);
      pbVar3 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        uVar9 = *(ulong *)(param_2 + 8);
        pbVar3 = *(byte **)(param_2 + 0x10);
      }
      FUN_00440e28(&local_e0,pbVar3,uVar9);
      uVar9 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
      if (((DAT_00957910 <= uVar9 && uVar9 - DAT_00957910 != 0) &&
          (lVar10 = DAT_009578d8 + DAT_00957910 * 0xe0, *(char *)(lVar10 + 0x18) != '\0')) &&
         (*(int *)(lVar10 + 0x1c) == 5)) {
        lVar10 = DAT_009578d8 + DAT_00957910 * 0xe0;
        bVar5 = *(byte *)(lVar10 + 0x58);
        uVar9 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar9 = *(ulong *)(lVar10 + 0x60);
        }
        if (uVar9 != 0) {
                    /* catch() { ... } // from try @ 00441d74 with catch @ 00441ce0 */
          lVar8 = *(long *)(lVar10 + 0x68);
          uVar9 = local_e0 >> 1 & 0x7f;
          pvVar14 = (void *)((ulong)&local_e0 | 1);
          if ((local_e0 & 1) != 0) {
            uVar9 = uStack_d8;
            pvVar14 = local_d0;
          }
          if ((bVar5 & 1) == 0) {
            lVar8 = lVar10 + 0x59;
          }
          uVar9 = FUN_004413cc(pvVar14,uVar9,lVar8);
          if ((uVar9 & 1) == 0) goto LAB_00441d04;
        }
        goto LAB_00441dd8;
      }
LAB_00441d04:
      if (DAT_00957918 == 1) {
LAB_00441e3c:
        uVar13 = 0;
      }
      else {
        uVar11 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
        uVar9 = DAT_00957910 + 1;
        if (uVar9 <= uVar11 && uVar11 - uVar9 != 0) {
          pcVar12 = (char *)(DAT_009578d8 + DAT_00957910 * 0xe0 + 0xf8);
          do {
            if (*pcVar12 != '\0') goto LAB_00441d60;
            uVar9 = uVar9 + 1;
            pcVar12 = pcVar12 + 0xe0;
          } while (uVar11 - uVar9 != 0);
          goto LAB_00441e3c;
        }
LAB_00441d60:
                    /* try { // try from 00441d64 to 00541d73 has its CatchHandler @ 00441da0 */
                    /* try { // try from 00441d74 to 00541dcb has its CatchHandler @ 00441ce0 */
        if ((uVar11 < uVar9 || uVar11 - uVar9 == 0) ||
           (lVar10 = DAT_009578d8 + uVar9 * 0xe0,
           *(char *)(lVar10 + 0x18) == '\0' || *(int *)(lVar10 + 0x1c) != 5)) goto LAB_00441e3c;
        lVar10 = DAT_009578d8 + uVar9 * 0xe0;
        bVar5 = *(byte *)(lVar10 + 0x58);
        uVar9 = (ulong)(bVar5 >> 1);
        if ((bVar5 & 1) != 0) {
          uVar9 = *(ulong *)(lVar10 + 0x60);
        }
                    /* catch() { ... } // from try @ 00441d64 with catch @ 00441da0 */
        if (uVar9 != 0) {
          lVar8 = *(long *)(lVar10 + 0x68);
          uVar9 = local_e0 >> 1 & 0x7f;
          pvVar14 = (void *)((ulong)&local_e0 | 1);
          if ((local_e0 & 1) != 0) {
            uVar9 = uStack_d8;
            pvVar14 = local_d0;
          }
          if ((bVar5 & 1) == 0) {
            lVar8 = lVar10 + 0x59;
          }
          uVar9 = FUN_004413cc(pvVar14,uVar9,lVar8);
          if ((uVar9 & 1) == 0) goto LAB_00441e3c;
        }
LAB_00441dd8:
        DAT_00957a00._0_1_ = 1;
        DAT_00957a00._4_4_ = param_1;
        FUN_00826250(&DAT_00957a08,&local_e0);
        if (param_6 != &DAT_00957a20) {
          FUN_0046e1fc(&DAT_00957a20,*param_6,param_6[1],
                       (param_6[1] - *param_6 >> 3) * -0x5555555555555555);
        }
        uVar13 = 1;
      }
      if ((local_e0 & 1) != 0) {
        free(local_d0);
      }
    }
    else {
      uVar13 = 0;
    }
  }
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  FUN_00828ef0(&DAT_0095aad0);
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return uVar13;
  }
LAB_0044201c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00342020 | FUN_00442020 */

void FUN_00442020(void)

{
  ulong uVar1;
  long lVar2;
  char *__src;
  int iVar3;
  size_t __n;
  void *__dest;
  ulong local_78 [2];
  void *local_68;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
                    /* try { // try from 00442028 to 00542037 has its CatchHandler @ 00442064 */
                    /* try { // try from 00442038 to 0054208f has its CatchHandler @ 00441f9c */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_00828ec4(&DAT_0095aad0);
  if (((DAT_0095a0c0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095a0c0), iVar3 != 0)) {
    FUN_00461234();
    FUN_00461408(&DAT_0095a779);
    DAT_0095a0b8 = &DAT_0095a779;
    FUN_00850a04(&DAT_0095a0c0);
  }
                    /* catch() { ... } // from try @ 00442028 with catch @ 00442064 */
  __src = DAT_0095a0b8;
  __n = strlen(DAT_0095a0b8);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_60);
    }
    goto LAB_004421fc;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_004420c0;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (void *)FUN_0086ab34(uVar1);
    local_60 = uVar1 | 1;
    local_58 = __n;
    local_50 = __dest;
LAB_004420c0:
    memmove(__dest,__src,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  local_78[0] = 0;
  local_78[1] = 0;
  local_68 = (void *)0x0;
  FUN_004410e0(2,10,&local_60,local_78);
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  FUN_00828ef0(&DAT_0095aad0);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_004421fc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00342200 | FUN_00442200 */

undefined4 FUN_00442200(int param_1,char *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  bool bVar6;
  size_t __n;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined4 uVar12;
  void *pvVar13;
  void *__dest;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_88;
  ulong local_80;
  void *local_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  uVar12 = 0;
  local_58 = *(long *)(lVar5 + 0x28);
  if ((param_1 != 10) && (param_2 != (char *)0x0)) {
    FUN_00828ec4(&DAT_0095aad0);
    __n = strnlen(param_2,0x1000);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_70);
      }
      goto LAB_0044266c;
    }
    if (__n < 0x17) {
      pvVar13 = (void *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_004422a8;
    }
    else {
      uVar7 = (__n | 0xf) + 1;
      pvVar13 = (void *)FUN_0086ab34(uVar7);
      local_70 = uVar7 | 1;
      local_68 = __n;
      local_60 = pvVar13;
LAB_004422a8:
      memcpy(pvVar13,param_2,__n);
    }
    *(undefined1 *)((long)pvVar13 + __n) = 0;
    uVar7 = local_70 >> 1 & 0x7f;
    pvVar13 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar7 = local_68;
      pvVar13 = local_60;
    }
    if (uVar7 == 0) {
      local_88 = (ulong)local_88._1_7_ << 8;
      __dest = (void *)((ulong)&local_88 | 1);
    }
    else {
      uVar9 = 0;
      do {
        cVar4 = *(char *)((long)pvVar13 + uVar9);
        uVar8 = uVar9 + 1;
        if (cVar4 < 0) {
          uVar1 = (int)cVar4 + 0x3e;
          if (uVar1 < 0x1e) {
            uVar8 = uVar9 + 2;
joined_r0x00442364:
            bVar6 = false;
joined_r0x00442340:
            if (((uVar8 <= uVar7) &&
                (pbVar2 = (byte *)((long)pvVar13 + uVar9 + 1), (*pbVar2 & 0xc0) == 0x80)) &&
               (((uVar1 & 0xff) < 0x1e ||
                (((pbVar2[1] & 0xc0) == 0x80 && ((bVar6 || ((pbVar2[2] & 0xc0) == 0x80))))))))
            goto LAB_004422e8;
          }
          else {
            if (((int)cVar4 & 0xfffffff0U) == 0xffffffe0) {
              bVar6 = true;
              uVar8 = uVar9 + 3;
              goto joined_r0x00442340;
            }
            if ((int)cVar4 + 0x10U < 5) {
              uVar8 = uVar9 + 4;
              goto joined_r0x00442364;
            }
          }
          FUN_00461460(&local_88,pvVar13,uVar7);
          goto LAB_00442428;
        }
LAB_004422e8:
        uVar9 = uVar8;
      } while (uVar8 < uVar7);
      if (0xffffffffffffffef < uVar7) {
        if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_88);
        }
        goto LAB_0044266c;
      }
      if (uVar7 < 0x17) {
        __dest = (void *)((ulong)&local_88 | 1);
        local_88 = CONCAT71(local_88._1_7_,(char)((int)uVar7 << 1));
      }
      else {
        uVar9 = (uVar7 | 0xf) + 1;
        __dest = (void *)FUN_0086ab34(uVar9);
                    /* catch() { ... } // from try @ 004424a0 with catch @ 00442404 */
        local_88 = uVar9 | 1;
        local_80 = uVar7;
        local_78 = __dest;
      }
      memmove(__dest,pvVar13,uVar7);
    }
    *(undefined1 *)((long)__dest + uVar7) = 0;
LAB_00442428:
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = (void *)0x0;
    FUN_004410e0(3,param_1,&local_88,&local_a0);
    if ((local_a0 & 1) == 0) {
      if ((local_88 & 1) != 0) goto LAB_0044253c;
LAB_00442454:
      if (DAT_00957888 == '\0') goto LAB_00442550;
LAB_00442460:
      uVar12 = 0;
      if ((DAT_00957948 == 0) && (DAT_00957918 == 2)) {
                    /* try { // try from 00442490 to 0054249f has its CatchHandler @ 004424cc */
        uVar12 = 0;
        lVar11 = DAT_009578d8 + DAT_00957910 * 0xe0;
                    /* try { // try from 004424a0 to 005424f7 has its CatchHandler @ 00442404 */
        if ((*(int *)(lVar11 + 0x1c) == 6) &&
           (((*(char *)(lVar11 + 0x8c) != '\0' && (*(int *)(lVar11 + 0x88) == param_1)) &&
            (DAT_00957a38 == '\0')))) {
          lVar11 = DAT_009578d8 + DAT_00957910 * 0xe0;
                    /* catch() { ... } // from try @ 00442490 with catch @ 004424cc */
          bVar3 = *(byte *)(lVar11 + 0x70);
          uVar7 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            uVar7 = *(ulong *)(lVar11 + 0x78);
          }
          if (uVar7 != 0) {
            lVar10 = *(long *)(lVar11 + 0x80);
            uVar7 = local_70 >> 1 & 0x7f;
            pvVar13 = (void *)((ulong)&local_70 | 1);
            if ((local_70 & 1) != 0) {
              uVar7 = local_68;
              pvVar13 = local_60;
            }
            if ((bVar3 & 1) == 0) {
              lVar10 = lVar11 + 0x71;
            }
            uVar7 = FUN_004413cc(pvVar13,uVar7,lVar10);
            if ((uVar7 & 1) == 0) {
              uVar12 = 0;
              goto joined_r0x00442558;
            }
          }
          uVar12 = 1;
          DAT_00957a38 = '\x01';
          FUN_00826250(&DAT_00957a40,&local_70);
        }
      }
    }
    else {
      free(local_90);
      if ((local_88 & 1) == 0) goto LAB_00442454;
LAB_0044253c:
      free(local_78);
      if (DAT_00957888 != '\0') goto LAB_00442460;
LAB_00442550:
      uVar12 = 0;
    }
joined_r0x00442558:
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    FUN_00828ef0(&DAT_0095aad0);
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return uVar12;
  }
LAB_0044266c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00342670 | FUN_00442670 */

void FUN_00442670(int param_1,char *param_2)

{
  uint uVar1;
  ulong uVar2;
  byte *pbVar3;
  char cVar4;
  long lVar5;
  bool bVar6;
  size_t __n;
  ulong uVar7;
  ulong uVar8;
  void *pvVar9;
  void *__dest;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if ((param_1 != 10) && (param_2 != (char *)0x0)) {
    FUN_00828ec4(&DAT_0095aad0);
    __n = strnlen(param_2,0x1000);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_78);
      }
      goto LAB_004429dc;
    }
    if (__n < 0x17) {
      pvVar9 = (void *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00442710;
    }
    else {
      uVar2 = (__n | 0xf) + 1;
      pvVar9 = (void *)FUN_0086ab34(uVar2);
      local_78 = uVar2 | 1;
      local_70 = __n;
      local_68 = pvVar9;
LAB_00442710:
      memcpy(pvVar9,param_2,__n);
    }
    *(undefined1 *)((long)pvVar9 + __n) = 0;
    uVar2 = local_78 >> 1 & 0x7f;
    pvVar9 = (void *)((ulong)&local_78 | 1);
    if ((local_78 & 1) != 0) {
      uVar2 = local_70;
      pvVar9 = local_68;
    }
    if (uVar2 == 0) {
      local_60 = (ulong)local_60._1_7_ << 8;
      __dest = (void *)((ulong)&local_60 | 1);
    }
    else {
      uVar8 = 0;
      do {
        cVar4 = *(char *)((long)pvVar9 + uVar8);
        uVar7 = uVar8 + 1;
        if (cVar4 < 0) {
          uVar1 = (int)cVar4 + 0x3e;
          if (uVar1 < 0x1e) {
            uVar7 = uVar8 + 2;
joined_r0x004427cc:
                    /* catch() { ... } // from try @ 00442868 with catch @ 004427cc */
            bVar6 = false;
joined_r0x004427a8:
            if (((uVar7 <= uVar2) &&
                (pbVar3 = (byte *)((long)pvVar9 + uVar8 + 1), (*pbVar3 & 0xc0) == 0x80)) &&
               (((uVar1 & 0xff) < 0x1e ||
                (((pbVar3[1] & 0xc0) == 0x80 && ((bVar6 || ((pbVar3[2] & 0xc0) == 0x80))))))))
            goto LAB_00442750;
          }
          else {
            if (((int)cVar4 & 0xfffffff0U) == 0xffffffe0) {
              bVar6 = true;
              uVar7 = uVar8 + 3;
              goto joined_r0x004427a8;
            }
            if ((int)cVar4 + 0x10U < 5) {
              uVar7 = uVar8 + 4;
              goto joined_r0x004427cc;
            }
          }
          FUN_00461460(&local_60,pvVar9,uVar2);
          goto LAB_00442890;
        }
LAB_00442750:
        uVar8 = uVar7;
      } while (uVar7 < uVar2);
      if (0xffffffffffffffef < uVar2) {
        if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_60);
        }
        goto LAB_004429dc;
      }
      if (uVar2 < 0x17) {
        __dest = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)((int)uVar2 << 1));
                    /* try { // try from 00442858 to 00542867 has its CatchHandler @ 00442894 */
      }
      else {
        uVar8 = (uVar2 | 0xf) + 1;
                    /* try { // try from 00442868 to 005428bf has its CatchHandler @ 004427cc */
        __dest = (void *)FUN_0086ab34(uVar8);
        local_60 = uVar8 | 1;
        local_58 = uVar2;
        local_50 = __dest;
      }
      memmove(__dest,pvVar9,uVar2);
    }
    *(undefined1 *)((long)__dest + uVar2) = 0;
LAB_00442890:
    local_90 = 0;
    uStack_88 = 0;
                    /* catch() { ... } // from try @ 00442858 with catch @ 00442894 */
    local_80 = (void *)0x0;
    FUN_004410e0(4,param_1,&local_60,&local_90);
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_78 & 1) != 0) {
      free(local_68);
    }
    FUN_00828ef0(&DAT_0095aad0);
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
LAB_004429dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003429e0 | FUN_004429e0 */

void FUN_004429e0(byte *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  long *plVar4;
  void *pvVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  ulong local_150;
  undefined8 uStack_148;
  void *local_140;
  ulong local_138;
  undefined8 uStack_130;
  void *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  void *local_108;
  void *local_100;
  undefined8 auStack_f8 [2];
  undefined2 local_e8;
  undefined6 uStack_e6;
  undefined8 uStack_e0;
  undefined8 local_d8;
  long *local_d0;
  long *plStack_c8;
  undefined8 local_c0;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  ulong uStack_98;
  undefined8 local_90;
  void *local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined2 local_70;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined4 uStack_6c;
  void *local_68;
  void *local_60;
  undefined8 auStack_58 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_80 = CONCAT31(local_80._1_3_,1);
  local_70 = 1;
  uStack_6e = 1;
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  local_88 = (void *)0x0;
  local_90 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_6c = 0xf;
  local_60 = (void *)0x0;
  auStack_58[0] = 0;
  local_68 = (void *)0x0;
  local_d0 = (long *)0x0;
  plStack_c8 = (long *)0x0;
  local_c0 = 0;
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
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00828ec4(&DAT_0095aad0);
  FUN_00433630();
  uVar7 = FUN_0043a99c(param_2,&local_b0);
  if ((uVar7 & 1) == 0) {
    if ((DAT_0095a0d8 & 1) == 0) goto LAB_00442d50;
    goto LAB_00442aa0;
  }
  if ((local_b0 & 1) == 0) {
    uStack_148 = uStack_a8;
    local_150 = local_b0;
    local_140 = local_a0;
  }
  else {
    FUN_002f188c(&local_150,local_a0,uStack_a8);
  }
  if ((uStack_98 & 1) == 0) {
    uStack_130 = local_90;
    local_138 = uStack_98;
    local_128 = local_88;
  }
  else {
    FUN_002f188c(&local_138,local_88,local_90);
  }
  local_100 = (void *)0x0;
  auStack_f8[0] = 0;
  uStack_118 = CONCAT44(uStack_74,uStack_78);
  local_120 = CONCAT44(uStack_7c,local_80);
  local_110 = CONCAT44(uStack_6c,CONCAT13(uStack_6d,CONCAT12(uStack_6e,local_70)));
  local_108 = (void *)0x0;
  FUN_004542dc(&local_108,local_68,local_60,
               ((long)local_60 - (long)local_68 >> 5) * 0x6db6db6db6db6db7);
  FUN_0043ae6c(&local_e8,&local_150,param_2);
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  pvVar5 = local_108;
  uVar2 = CONCAT62(uStack_e6,local_e8);
  local_e8 = 0;
  *(undefined8 *)(param_1 + 8) = uStack_e0;
  *(undefined8 *)param_1 = uVar2;
  *(undefined8 *)(param_1 + 0x10) = local_d8;
  pvVar3 = local_100;
  if (local_108 != (void *)0x0) {
    while (pvVar3 != pvVar5) {
      FUN_0045472c(auStack_f8,(void *)((long)pvVar3 + -0xe0));
      pvVar3 = (void *)((long)pvVar3 + -0xe0);
    }
    local_100 = pvVar5;
    free(local_108);
  }
  if ((local_138 & 1) != 0) {
    free(local_128);
  }
  if ((local_150 & 1) != 0) {
    free(local_140);
  }
  while( true ) {
    uVar2 = local_c0;
    plVar11 = DAT_0095a688;
    plVar4 = DAT_0095a680;
                    /* catch() { ... } // from try @ 00442c68 with catch @ 00442bd4 */
    DAT_0095a688 = plStack_c8;
    DAT_0095a680 = local_d0;
    local_d0 = plVar4;
    local_c0 = DAT_0095a690;
    plStack_c8 = plVar11;
    DAT_0095a690 = uVar2;
    FUN_00828ef0(&DAT_0095aad0);
    plVar8 = plVar4;
    plVar10 = plVar4;
    if (plVar4 == plVar11) break;
    while ((long *)plVar8[4] != (long *)0x0) {
      (**(code **)(*(long *)plVar8[4] + 0x30))();
      plVar8 = plVar8 + 6;
      if (plVar8 == plVar11) {
        if (plVar4 == (long *)0x0) goto LAB_00442c90;
        goto joined_r0x00442c3c;
      }
    }
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_00442e5c;
    FUN_0036da70();
LAB_00442d50:
    iVar6 = FUN_008508d4(&DAT_0095a0d8);
    if (iVar6 != 0) {
      FUN_004615d0();
      FUN_004617a4(&DAT_0095a794);
      DAT_0095a0d0 = &DAT_0095a794;
      FUN_00850a04(&DAT_0095a0d8);
    }
LAB_00442aa0:
    thunk_FUN_00826214(param_1,DAT_0095a0d0);
  }
  if (plVar4 != (long *)0x0) {
LAB_00442c88:
    free(plVar10);
  }
LAB_00442c90:
  pvVar5 = local_68;
                    /* catch() { ... } // from try @ 00442c58 with catch @ 00442c94 */
  pvVar3 = local_60;
  if (local_68 != (void *)0x0) {
    while (pvVar3 != pvVar5) {
      FUN_0045472c(auStack_58,(void *)((long)pvVar3 + -0xe0));
      pvVar3 = (void *)((long)pvVar3 + -0xe0);
    }
    local_60 = pvVar5;
    free(local_68);
  }
  if ((uStack_98 & 1) != 0) {
    free(local_88);
  }
  if ((local_b0 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
  else {
    free(local_a0);
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
LAB_00442e5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
joined_r0x00442c3c:
  if (plVar4 != plVar11) {
    plVar8 = (long *)plVar11[-2];
    plVar11 = plVar11 + -6;
                    /* try { // try from 00442c68 to 00542cbf has its CatchHandler @ 00442bd4 */
    if (plVar11 != plVar8) goto code_r0x00442c70;
    lVar9 = 4;
    plVar8 = plVar11;
    goto LAB_00442c4c;
  }
  goto LAB_00442c88;
code_r0x00442c70:
  plVar10 = local_d0;
  if (plVar8 != (long *)0x0) {
    lVar9 = 5;
LAB_00442c4c:
    (**(code **)(*plVar8 + lVar9 * 8))();
    plVar10 = local_d0;
  }
  goto joined_r0x00442c3c;
}


/* ELF VA 0x00342e60 | FUN_00442e60 */

void FUN_00442e60(char *param_1)

{
  ulong uVar1;
  long lVar2;
  long *__ptr;
  int iVar3;
  size_t __n;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  void *__dest;
  long *plVar8;
  ulong local_78;
  size_t local_70;
  void *local_68;
  long *local_60;
  long *plStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_60 = (long *)0x0;
  plStack_58 = (long *)0x0;
  local_50 = 0;
  FUN_00828ec4(&DAT_0095aad0);
  if (DAT_00957888 == '\0') {
    uVar5 = 0;
    plVar4 = (long *)0x0;
    plVar8 = (long *)0x0;
  }
  else {
    if (((param_1 == (char *)0x0) && (param_1 = DAT_0095a0e8, (DAT_0095a0f0 & 1) == 0)) &&
       (iVar3 = FUN_008508d4(&DAT_0095a0f0), param_1 = DAT_0095a0e8, iVar3 != 0)) {
      FUN_00461800();
      FUN_004619ec(&DAT_0095a85d);
      DAT_0095a0e8 = &DAT_0095a85d;
      FUN_00850a04(&DAT_0095a0f0);
      param_1 = DAT_0095a0e8;
    }
    __n = strlen(param_1);
    if (0xffffffffffffffef < __n) {
LAB_00443080:
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_78);
      }
      goto LAB_0044313c;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00442f28;
    }
    else {
      uVar1 = (__n | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar1);
      local_78 = uVar1 | 1;
      local_70 = __n;
      local_68 = __dest;
LAB_00442f28:
      memmove(__dest,param_1,__n);
    }
                    /* catch() { ... } // from try @ 00442fc4 with catch @ 00442f38 */
    *(undefined1 *)((long)__dest + __n) = 0;
    FUN_0043c310(&local_78,0);
    uVar5 = local_50;
    plVar4 = local_60;
    plVar8 = plStack_58;
    if ((local_78 & 1) != 0) {
      free(local_68);
      uVar5 = local_50;
      plVar4 = local_60;
      plVar8 = plStack_58;
    }
  }
  plVar7 = DAT_0095a688;
  __ptr = DAT_0095a680;
  local_60 = DAT_0095a680;
  local_50 = DAT_0095a690;
  plStack_58 = DAT_0095a688;
  DAT_0095a680 = plVar4;
  DAT_0095a688 = plVar8;
  DAT_0095a690 = uVar5;
  FUN_00828ef0(&DAT_0095aad0);
  plVar4 = __ptr;
  if (__ptr == plVar7) {
    if (__ptr != (long *)0x0) {
LAB_00443010:
      if (*(long *)(lVar2 + 0x28) == local_48) {
        free(__ptr);
        return;
      }
      goto LAB_0044313c;
    }
  }
  else {
    do {
      if ((long *)plVar4[4] == (long *)0x0) {
        if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_0044313c;
        FUN_0036da70();
        goto LAB_00443080;
      }
                    /* try { // try from 00442fb4 to 00542fc3 has its CatchHandler @ 00442ff0 */
      (**(code **)(*(long *)plVar4[4] + 0x30))();
      plVar4 = plVar4 + 6;
    } while (plVar4 != plVar7);
                    /* try { // try from 00442fc4 to 0054301b has its CatchHandler @ 00442f38 */
    if (__ptr != (long *)0x0) {
joined_r0x00442fcc:
      if (__ptr != plVar7) {
                    /* catch() { ... } // from try @ 00442fb4 with catch @ 00442ff0 */
        plVar4 = (long *)plVar7[-2];
        plVar7 = plVar7 + -6;
        if (plVar7 != plVar4) goto code_r0x00443000;
        lVar6 = 4;
        plVar4 = plVar7;
        goto LAB_00442fdc;
      }
      goto LAB_00443010;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_0044313c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x00443000:
  if (plVar4 != (long *)0x0) {
    lVar6 = 5;
LAB_00442fdc:
    (**(code **)(*plVar4 + lVar6 * 8))();
  }
  goto joined_r0x00442fcc;
}


/* ELF VA 0x00343140 | FUN_00443140 */

void FUN_00443140(void)

{
  ulong uVar1;
  long lVar2;
  char *__src;
  long *plVar3;
  int iVar4;
  size_t __n;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  void *__dest;
  ulong local_78;
  size_t local_70;
  void *local_68;
  long *local_60;
  long *plStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_60 = (long *)0x0;
  plStack_58 = (long *)0x0;
  local_50 = 0;
  FUN_00828ec4(&DAT_0095aad0);
  if (DAT_00957888 == '\0') {
                    /* catch() { ... } // from try @ 00443268 with catch @ 004431d4 */
    uVar6 = 0;
    plVar5 = (long *)0x0;
    plVar8 = (long *)0x0;
    goto LAB_0044323c;
  }
  if ((DAT_0095a108 & 1) == 0) goto LAB_0044333c;
  while (__src = DAT_0095a100, __n = strlen(DAT_0095a100), __n < 0xfffffffffffffff0) {
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00443200;
    }
    else {
      uVar1 = (__n | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar1);
      local_78 = uVar1 | 1;
      local_70 = __n;
      local_68 = __dest;
LAB_00443200:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    FUN_0043fe48(1,&local_78,0);
    uVar6 = local_50;
    plVar5 = local_60;
    plVar8 = plStack_58;
    if ((local_78 & 1) != 0) {
      free(local_68);
      uVar6 = local_50;
      plVar5 = local_60;
      plVar8 = plStack_58;
    }
LAB_0044323c:
    plVar9 = DAT_0095a688;
    plVar3 = DAT_0095a680;
                    /* try { // try from 00443258 to 00543267 has its CatchHandler @ 00443294 */
    local_60 = DAT_0095a680;
    local_50 = DAT_0095a690;
    plStack_58 = DAT_0095a688;
    DAT_0095a680 = plVar5;
    DAT_0095a688 = plVar8;
    DAT_0095a690 = uVar6;
                    /* try { // try from 00443268 to 005432bf has its CatchHandler @ 004431d4 */
    FUN_00828ef0(&DAT_0095aad0);
    plVar5 = plVar3;
    plVar8 = plVar3;
    if (plVar3 == plVar9) {
      if (plVar3 == (long *)0x0) goto LAB_004432fc;
      goto LAB_004432f4;
    }
    while ((long *)plVar5[4] != (long *)0x0) {
      (**(code **)(*(long *)plVar5[4] + 0x30))();
                    /* catch() { ... } // from try @ 00443258 with catch @ 00443294 */
      plVar5 = plVar5 + 6;
      if (plVar5 == plVar9) {
        if (plVar3 == (long *)0x0) goto LAB_004432fc;
        if (plVar3 == plVar9) goto LAB_004432f4;
        goto LAB_004432cc;
      }
    }
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_004433f8;
    FUN_0036da70();
LAB_0044333c:
    iVar4 = FUN_008508d4(&DAT_0095a108);
    if (iVar4 != 0) {
      FUN_00461a50();
      FUN_00461c60(&DAT_0095a981);
      DAT_0095a100 = &DAT_0095a981;
      FUN_00850a04(&DAT_0095a108);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&local_78);
  }
  goto LAB_004433f8;
LAB_004432cc:
  do {
    plVar5 = (long *)plVar9[-2];
    plVar9 = plVar9 + -6;
    if (plVar9 == plVar5) {
      lVar7 = 4;
      plVar5 = plVar9;
LAB_004432b8:
      (**(code **)(*plVar5 + lVar7 * 8))();
    }
    else if (plVar5 != (long *)0x0) {
      lVar7 = 5;
      goto LAB_004432b8;
    }
    plVar8 = local_60;
  } while (plVar9 != plVar3);
LAB_004432f4:
  free(plVar8);
LAB_004432fc:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_004433f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003433fc | FUN_004433fc */

void FUN_004433fc(void)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  char *pcVar4;
  long *plVar5;
  int iVar6;
  ulong uVar7;
  size_t sVar8;
  ulong *puVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  void *pvVar13;
  long *plVar14;
  long *plVar15;
  ulong local_98;
  size_t local_90;
  void *local_88;
  ulong local_80;
  size_t sStack_78;
  void *local_70;
  long *local_60;
  long *plStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar7 = FUN_003092bc();
  if ((uVar7 & 1) != 0) {
    local_60 = (long *)0x0;
    plStack_58 = (long *)0x0;
    local_50 = 0;
    FUN_00828ec4(&DAT_0095aad0);
    uVar3 = DAT_00957948;
    plVar14 = (long *)0x0;
    plVar15 = (long *)0x0;
    if ((DAT_00957888 == '\0') || (DAT_00957948 == 0)) {
      uVar10 = 0;
      goto LAB_004437dc;
    }
    if ((DAT_00957948 & 1) != 0) {
      FUN_00443b44(1,0);
    }
    if ((uVar3 >> 1 & 1) != 0) {
      FUN_00443b44(2,0);
    }
    if ((uVar3 >> 2 & 1) != 0) {
      FUN_00443b44(4,0);
    }
    if ((uVar3 >> 3 & 1) != 0) {
      FUN_00443b44(8,0);
    }
    if ((uVar3 >> 4 & 1) != 0) {
      FUN_00443b44(0x10,0);
    }
    if ((uVar3 >> 7 & 1) != 0) {
      FUN_00443b44(0x80,0);
    }
    if ((uVar3 >> 8 & 1) != 0) {
      FUN_00443b44(0x100,0);
    }
    if ((uVar3 >> 10 & 1) != 0) {
      FUN_00443b44(0x400,0);
    }
    if ((uVar3 >> 0xb & 1) != 0) {
      FUN_00443b44(0x800,0);
    }
    if ((uVar3 >> 0xc & 1) != 0) {
      FUN_00443b44(0x1000,0);
    }
    if ((uVar3 >> 0xd & 1) != 0) {
      FUN_00443b44(0x2000,0);
    }
    if ((uVar3 >> 0xe & 1) != 0) {
      FUN_00443b44(0x4000,0);
    }
    if ((uVar3 >> 0xf & 1) != 0) {
      FUN_00443b44(0x8000,0);
    }
    if ((uVar3 >> 0x10 & 1) != 0) {
                    /* catch() { ... } // from try @ 004435c4 with catch @ 00443538 */
      FUN_00443b44(0x10000,0);
    }
    if ((uVar3 >> 0x11 & 1) != 0) {
      FUN_00443b44(0x20000,0);
    }
    if ((uVar3 >> 0x12 & 1) != 0) {
      FUN_00443b44(0x40000,0);
    }
    if ((uVar3 >> 0x13 & 1) != 0) {
      FUN_00443b44(0x80000,0);
    }
    if ((uVar3 >> 0x14 & 1) != 0) {
      FUN_00443b44(0x100000,0);
    }
    if ((uVar3 >> 0x15 & 1) != 0) {
      FUN_00443b44(0x200000,0);
    }
    if ((uVar3 >> 0x16 & 1) != 0) {
      FUN_00443b44(0x400000,0);
    }
    if ((uVar3 >> 0x17 & 1) != 0) {
      FUN_00443b44(0x800000,0);
    }
    if ((uVar3 >> 0x18 & 1) != 0) {
                    /* try { // try from 004435b4 to 005435c3 has its CatchHandler @ 004435f0 */
      FUN_00443b44(0x1000000,0);
    }
    if ((uVar3 >> 0x19 & 1) != 0) {
                    /* try { // try from 004435c4 to 0054361b has its CatchHandler @ 00443538 */
      FUN_00443b44(0x2000000,0);
    }
    if ((uVar3 >> 0x1a & 1) != 0) {
      FUN_00443b44(0x4000000,0);
    }
    if ((uVar3 >> 0x1b & 1) != 0) {
      FUN_00443b44(0x8000000,0);
    }
    if ((uVar3 >> 0x1c & 1) != 0) {
                    /* catch() { ... } // from try @ 004435b4 with catch @ 004435f0 */
      FUN_00443b44(0x10000000,0);
    }
    if ((uVar3 >> 0x1d & 1) != 0) {
      FUN_00443b44(0x20000000,0);
    }
    if ((uVar3 >> 0x1e & 1) != 0) {
      FUN_00443b44(0x40000000,0);
    }
    if ((int)uVar3 < 0) {
      FUN_00443b44(0x80000000,0);
    }
    if (DAT_00957948 == 0) {
      if (((DAT_0095a138 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095a138), iVar6 != 0)) {
        FUN_00461f48();
        FUN_004621a0(&DAT_0095abef);
        DAT_0095a130 = &DAT_0095abef;
                    /* try { // try from 0044395c to 0054396b has its CatchHandler @ 00443998 */
        FUN_00850a04(&DAT_0095a138);
      }
      pcVar4 = DAT_0095a130;
      sVar8 = strlen(DAT_0095a130);
      if (0xffffffffffffffef < sVar8) {
                    /* try { // try from 0044396c to 005439c3 has its CatchHandler @ 004438d8 */
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80);
        }
        goto LAB_00443a34;
      }
      if (sVar8 < 0x17) {
        pvVar13 = (void *)((ulong)&local_80 | 1);
        local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 == 0) goto LAB_004437a8;
      }
      else {
        uVar7 = (sVar8 | 0xf) + 1;
        pvVar13 = (void *)FUN_0086ab34(uVar7);
        local_80 = uVar7 | 1;
        sStack_78 = sVar8;
        local_70 = pvVar13;
      }
      memmove(pvVar13,pcVar4,sVar8);
LAB_004437a8:
      *(undefined1 *)((long)pvVar13 + sVar8) = 0;
      FUN_00435194(0,&local_80,1);
      pvVar13 = local_70;
      if ((local_80 & 1) == 0) goto LAB_004437cc;
      goto LAB_004437c8;
    }
    if ((DAT_0095a150 & 1) == 0) goto LAB_004438dc;
    while (pcVar4 = DAT_0095a148, sVar8 = strlen(DAT_0095a148), sVar8 < 0xfffffffffffffff0) {
      if (sVar8 < 0x17) {
        pvVar13 = (void *)((ulong)&local_98 | 1);
        local_98 = CONCAT71(local_98._1_7_,(char)((int)sVar8 << 1));
        if (sVar8 != 0) goto LAB_004436f4;
      }
      else {
        uVar7 = (sVar8 | 0xf) + 1;
        pvVar13 = (void *)FUN_0086ab34(uVar7);
        local_98 = uVar7 | 1;
        local_90 = sVar8;
        local_88 = pvVar13;
LAB_004436f4:
        memmove(pvVar13,pcVar4,sVar8);
      }
      *(undefined1 *)((long)pvVar13 + sVar8) = 0;
      uVar7 = DAT_00957958;
      puVar2 = DAT_00957960;
      if ((DAT_00957950 & 1) == 0) {
        uVar7 = (ulong)(DAT_00957950 >> 1);
        puVar2 = &DAT_00957951;
      }
      puVar9 = (ulong *)FUN_0081b7f0(&local_98,puVar2,uVar7);
      sStack_78 = puVar9[1];
      local_80 = *puVar9;
      local_70 = (void *)puVar9[2];
      puVar9[1] = 0;
      puVar9[2] = 0;
      *puVar9 = 0;
      FUN_00435194(2,&local_80,1);
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
      pvVar13 = local_88;
      if ((local_98 & 1) != 0) {
LAB_004437c8:
        free(pvVar13);
      }
LAB_004437cc:
      DAT_00957be8 = 0;
      uVar10 = local_50;
      plVar14 = local_60;
      plVar15 = plStack_58;
LAB_004437dc:
      plVar12 = DAT_0095a688;
      plVar5 = DAT_0095a680;
      local_60 = DAT_0095a680;
      local_50 = DAT_0095a690;
      plStack_58 = DAT_0095a688;
      DAT_0095a680 = plVar14;
      DAT_0095a688 = plVar15;
      DAT_0095a690 = uVar10;
      FUN_00828ef0(&DAT_0095aad0);
      plVar14 = plVar5;
      plVar15 = plVar5;
      if (plVar5 == plVar12) {
        if (plVar5 == (long *)0x0) goto LAB_0044389c;
        goto LAB_00443894;
      }
      while ((long *)plVar14[4] != (long *)0x0) {
        (**(code **)(*(long *)plVar14[4] + 0x30))();
        plVar14 = plVar14 + 6;
        if (plVar14 == plVar12) {
          if (plVar5 == (long *)0x0) goto LAB_0044389c;
          if (plVar5 == plVar12) goto LAB_00443894;
          goto LAB_0044386c;
        }
      }
      if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_00443a34;
                    /* catch() { ... } // from try @ 0044396c with catch @ 004438d8 */
      FUN_0036da70();
LAB_004438dc:
      iVar6 = FUN_008508d4(&DAT_0095a150);
      if (iVar6 != 0) {
        FUN_00462200();
        FUN_0046242c(&DAT_0095aa0e);
        DAT_0095a148 = &DAT_0095aa0e;
        FUN_00850a04(&DAT_0095a150);
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_98);
    }
    goto LAB_00443a34;
  }
  goto LAB_0044389c;
LAB_0044386c:
  do {
    plVar14 = (long *)plVar12[-2];
    plVar12 = plVar12 + -6;
    if (plVar12 == plVar14) {
      lVar11 = 4;
      plVar14 = plVar12;
LAB_00443858:
      (**(code **)(*plVar14 + lVar11 * 8))();
    }
    else if (plVar14 != (long *)0x0) {
      lVar11 = 5;
      goto LAB_00443858;
    }
    plVar15 = local_60;
  } while (plVar12 != plVar5);
LAB_00443894:
  free(plVar15);
LAB_0044389c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00443a34:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00343a38 | FUN_00443a38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00443a38(long param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_003092bc();
  if ((param_1 != 0) && ((uVar1 & 1) == 0)) {
    if (((DAT_0095a120 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a120), iVar2 != 0)) {
      FUN_00461c98();
      if (DAT_0095af53 != '\0') {
        DAT_0095af53 = '\0';
        DAT_0095af52 = DAT_0095af52 ^ 0x11;
        DAT_0095af50 = DAT_0095af50 ^ 0x51;
        DAT_0095af51 = DAT_0095af51 ^ 0xcf;
        _DAT_0095af20 = _DAT_0095af20 ^ 0x214b156d9111cf51;
        uRam000000000095af28 = uRam000000000095af28 ^ 0x214b156d9111cf51;
        _DAT_0095af30 = _DAT_0095af30 ^ 0x214b156d9111cf51;
        uRam000000000095af38 = uRam000000000095af38 ^ 0x214b156d9111cf51;
        uRam000000000095af48 = uRam000000000095af48 ^ 0x214b156d9111cf51;
        _DAT_0095af40 = _DAT_0095af40 ^ 0x214b156d9111cf51;
      }
      DAT_0095a118 = &DAT_0095af20;
      FUN_00850a04(&DAT_0095a120);
    }
    thunk_FUN_00826214(param_1,DAT_0095a118);
  }
  return uVar1 & 1;
}


/* ELF VA 0x00343b44 | FUN_00443b44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00443b44(uint param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  size_t __n;
  void *__dest;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((DAT_00957948 & param_1) != 0) &&
     (DAT_00957948 = DAT_00957948 & (param_1 ^ 0xffffffff), DAT_00957948 == 0)) {
    lVar2 = FUN_00823060();
                    /* catch() { ... } // from try @ 00443c70 with catch @ 00443bdc */
    DAT_00957970 = (lVar2 / 1000000 - DAT_00957968) + DAT_00957970;
    lVar2 = FUN_00823060();
    lVar2 = lVar2 / 1000000 - DAT_00957968;
    if (DAT_00957938 != 0) {
      DAT_00957938 = DAT_00957938 + lVar2;
    }
    if (DAT_00957930 != 0) {
      DAT_00957930 = DAT_00957930 + lVar2;
    }
    DAT_00957928 = DAT_00957928 + lVar2;
    lVar2 = FUN_00823060();
    DAT_00957af8 = lVar2 / 1000000;
    if ((_DAT_00957950 & 1) == 0) {
                    /* try { // try from 00443c60 to 00543c6f has its CatchHandler @ 00443c9c */
      _DAT_00957950 = 0;
    }
    else {
      *DAT_00957960 = 0;
      DAT_00957958 = 0;
    }
    if (param_2 != (char *)0x0) {
      __n = strlen(param_2);
      if (0xffffffffffffffef < __n) {
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_60);
        }
        goto LAB_00443d5c;
      }
                    /* catch() { ... } // from try @ 00443c60 with catch @ 00443c9c */
      if (__n < 0x17) {
        __dest = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_00443ce4;
      }
      else {
        __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
        local_60 = (__n | 0xf) + 2;
        local_58 = __n;
        local_50 = __dest;
LAB_00443ce4:
        memcpy(__dest,param_2,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      FUN_00435194(0,&local_60,0);
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00443d5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00343d60 | FUN_00443d60 */

void FUN_00443d60(void)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  int iVar4;
  ulong *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  long *plVar11;
  long *plVar12;
  byte local_88 [16];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long *local_50;
  long *plStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = (long *)0x0;
  plStack_48 = (long *)0x0;
  local_40 = 0;
  FUN_00828ec4(&DAT_0095aad0);
  if (DAT_00957888 == '\0') goto LAB_00443e8c;
  FUN_0044429c(local_88,DAT_00957910);
  if ((DAT_0095a288 & 1) == 0) goto LAB_00443f90;
LAB_00443dc4:
  puVar5 = (ulong *)FUN_00826470(local_88,DAT_0095a280);
  uStack_68 = puVar5[1];
  local_70 = *puVar5;
  local_60 = (void *)puVar5[2];
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  FUN_00444054(2,&local_70);
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  uVar6 = DAT_00957910 + 1;
  uVar8 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
  if (uVar8 < uVar6 || uVar8 - uVar6 == 0) {
LAB_00443e74:
    if (uVar8 <= uVar6) goto LAB_00443e88;
    FUN_004515f0(uVar6,1);
  }
  else {
    pcVar10 = (char *)(DAT_009578d8 + DAT_00957910 * 0xe0 + 0xf8);
    do {
      if (*pcVar10 != '\0') goto LAB_00443e74;
      uVar6 = uVar6 + 1;
      pcVar10 = pcVar10 + 0xe0;
    } while (uVar8 - uVar6 != 0);
LAB_00443e88:
    FUN_004529a4();
  }
LAB_00443e8c:
  uVar3 = local_40;
  plVar12 = DAT_0095a688;
  plVar2 = DAT_0095a680;
  DAT_0095a688 = plStack_48;
  DAT_0095a680 = local_50;
  local_50 = plVar2;
  local_40 = DAT_0095a690;
  plStack_48 = plVar12;
  DAT_0095a690 = uVar3;
  FUN_00828ef0(&DAT_0095aad0);
  plVar7 = plVar2;
  plVar11 = plVar2;
  if (plVar2 == plVar12) {
    if (plVar2 == (long *)0x0) goto LAB_00443f54;
    goto LAB_00443f4c;
  }
  while ((long *)plVar7[4] != (long *)0x0) {
    (**(code **)(*(long *)plVar7[4] + 0x30))();
    plVar7 = plVar7 + 6;
    if (plVar7 == plVar12) {
      if (plVar2 == (long *)0x0) goto LAB_00443f54;
      if (plVar2 == plVar12) goto LAB_00443f4c;
      goto LAB_00443f24;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    FUN_0036da70();
LAB_00443f90:
    iVar4 = FUN_008508d4(&DAT_0095a288);
    if (iVar4 != 0) {
      FUN_004641cc();
      FUN_004643f0(&DAT_0095a9ea);
                    /* catch() { ... } // from try @ 00444050 with catch @ 00443fb8 */
      DAT_0095a280 = &DAT_0095a9ea;
      FUN_00850a04(&DAT_0095a288);
    }
    goto LAB_00443dc4;
  }
  goto LAB_00444050;
LAB_00443f24:
  do {
    plVar7 = (long *)plVar12[-2];
    plVar12 = plVar12 + -6;
    if (plVar12 == plVar7) {
      lVar9 = 4;
      plVar7 = plVar12;
LAB_00443f10:
      (**(code **)(*plVar7 + lVar9 * 8))();
    }
    else if (plVar7 != (long *)0x0) {
      lVar9 = 5;
      goto LAB_00443f10;
    }
    plVar11 = local_50;
  } while (plVar12 != plVar2);
LAB_00443f4c:
  free(plVar11);
LAB_00443f54:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00444050:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00444050 to 005440a7 has its CatchHandler @ 00443fb8 */
  __stack_chk_fail();
}


/* ELF VA 0x00344054 | FUN_00444054 */

void FUN_00444054(undefined4 param_1,byte *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long local_60;
  long lStack_58;
  long local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
                    /* catch() { ... } // from try @ 00444040 with catch @ 0044407c */
  local_48 = *(long *)(lVar3 + 0x28);
  lVar4 = FUN_00823060();
  if ((*param_2 & 1) == 0) {
    lStack_58 = *(long *)(param_2 + 8);
    local_60 = *(long *)param_2;
    local_50 = *(long *)(param_2 + 0x10);
  }
  else {
    FUN_002f188c(&local_60,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  uVar6 = DAT_0095ad38 + DAT_0095ad30;
  uVar2 = 0;
  if (DAT_0095ad20 != DAT_0095ad18) {
    uVar2 = ((long)DAT_0095ad20 - (long)DAT_0095ad18 >> 3) * 0x66 - 1;
  }
  if (uVar2 == uVar6) {
    FUN_00462474(&DAT_0095ad10);
    uVar6 = DAT_0095ad38 + DAT_0095ad30;
  }
  plVar5 = (long *)(DAT_0095ad18[uVar6 / 0x66] + (uVar6 % 0x66) * 0x28);
  *(undefined4 *)(plVar5 + 1) = param_1;
  *plVar5 = lVar4 / 1000000;
  plVar5[4] = local_50;
  plVar5[3] = lStack_58;
  plVar5[2] = local_60;
  DAT_0095ad38 = DAT_0095ad38 + 1;
  puVar1 = DAT_0095ad18;
  while (0x78 < DAT_0095ad38) {
    if ((*(byte *)(puVar1[DAT_0095ad30 / 0x66] + (DAT_0095ad30 % 0x66) * 0x28 + 0x10) & 1) != 0) {
      free(*(void **)(puVar1[DAT_0095ad30 / 0x66] + (DAT_0095ad30 % 0x66) * 0x28 + 0x20));
      puVar1 = DAT_0095ad18;
    }
    DAT_0095ad30 = DAT_0095ad30 + 1;
    DAT_0095ad38 = DAT_0095ad38 - 1;
    if (0xcb < DAT_0095ad30) {
      free((void *)*puVar1);
      puVar1 = DAT_0095ad18 + 1;
      DAT_0095ad30 = DAT_0095ad30 - 0x66;
      DAT_0095ad18 = puVar1;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 004442fc with catch @ 00444268 */
  return;
}


/* ELF VA 0x0034429c | FUN_0044429c */

void FUN_0044429c(undefined8 *param_1,ulong param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  size_t sVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  char *pcVar9;
  void *pvVar10;
  ulong *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong local_a0;
  size_t sStack_98;
  void *local_90;
  ulong local_88;
  size_t local_80;
  void *local_78;
  char acStack_70 [24];
  long local_58;
  
  lVar3 = DAT_009578d8;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 004442ec to 005442fb has its CatchHandler @ 00444328 */
  uVar7 = (DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7;
  if (uVar7 < param_2 || uVar7 - param_2 == 0) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    goto LAB_00444b50;
  }
                    /* try { // try from 004442fc to 00544353 has its CatchHandler @ 00444268 */
  FUN_0044bebc(acStack_70,0x18,0x18,"%zu. ",param_2 + 1);
  sVar5 = strlen(acStack_70);
                    /* catch() { ... } // from try @ 004442ec with catch @ 00444328 */
  if (0xffffffffffffffef < sVar5) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_88);
    }
    goto LAB_00444b50;
  }
  puVar11 = (ulong *)(lVar3 + param_2 * 0xe0);
  if (sVar5 < 0x17) {
    pvVar10 = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar5 << 1));
    if (sVar5 != 0) goto LAB_00444390;
  }
  else {
    pvVar10 = (void *)FUN_0086ab34((sVar5 | 0xf) + 1);
    local_88 = (sVar5 | 0xf) + 2;
    local_80 = sVar5;
    local_78 = pvVar10;
LAB_00444390:
    memcpy(pvVar10,acStack_70,sVar5);
  }
  *(undefined1 *)((long)pvVar10 + sVar5) = 0;
  bVar1 = (byte)*puVar11;
  uVar7 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar7 = puVar11[1];
  }
  if (uVar7 == 0) {
    iVar4 = *(int *)(lVar3 + param_2 * 0xe0 + 0x1c);
    if (iVar4 < 6) {
      pcVar9 = "?";
      if (iVar4 < 3) {
        if (iVar4 == 0) {
          pcVar9 = DAT_0095a160;
          if (((DAT_0095a168 & 1) == 0) &&
             (iVar4 = FUN_008508d4(&DAT_0095a168), pcVar9 = DAT_0095a160, iVar4 != 0)) {
            FUN_00462d94();
            DAT_0095a160 = (char *)FUN_00462e74(&DAT_0095a5c3);
            FUN_00850a04(&DAT_0095a168);
            pcVar9 = DAT_0095a160;
          }
        }
        else if (iVar4 == 1) {
                    /* catch() { ... } // from try @ 004445e8 with catch @ 00444554 */
          pcVar9 = DAT_0095a178;
          if (((DAT_0095a180 & 1) == 0) &&
             (iVar4 = FUN_008508d4(&DAT_0095a180), pcVar9 = DAT_0095a178, iVar4 != 0)) {
            FUN_00462f54();
            FUN_00463140(&DAT_0095a87b);
            DAT_0095a178 = &DAT_0095a87b;
            FUN_00850a04(&DAT_0095a180);
            pcVar9 = DAT_0095a178;
          }
        }
        else if (((iVar4 == 2) && (pcVar9 = DAT_0095a190, (DAT_0095a198 & 1) == 0)) &&
                (iVar4 = FUN_008508d4(&DAT_0095a198), pcVar9 = DAT_0095a190, iVar4 != 0)) {
          FUN_004631a8();
          DAT_0095a190 = (char *)FUN_00463224(&DAT_0095a560);
          FUN_00850a04(&DAT_0095a198);
          pcVar9 = DAT_0095a190;
        }
      }
      else if (iVar4 == 3) {
        pcVar9 = DAT_0095a1a8;
        if (((DAT_0095a1b0 & 1) == 0) &&
           (iVar4 = FUN_008508d4(&DAT_0095a1b0), pcVar9 = DAT_0095a1a8, iVar4 != 0)) {
          FUN_004632a8();
          DAT_0095a1a8 = (char *)FUN_00463388(&DAT_0095a5d5);
          FUN_00850a04(&DAT_0095a1b0);
          pcVar9 = DAT_0095a1a8;
        }
      }
      else if (iVar4 == 4) {
        pcVar9 = DAT_0095a1c0;
        if (((DAT_0095a1c8 & 1) == 0) &&
           (iVar4 = FUN_008508d4(&DAT_0095a1c8), pcVar9 = DAT_0095a1c0, iVar4 != 0)) {
          FUN_00463468();
          FUN_0046363c(&DAT_0095a7af);
          DAT_0095a1c0 = &DAT_0095a7af;
          FUN_00850a04(&DAT_0095a1c8);
          pcVar9 = DAT_0095a1c0;
        }
      }
      else if (((iVar4 == 5) && (pcVar9 = DAT_0095a1d8, (DAT_0095a1e0 & 1) == 0)) &&
              (iVar4 = FUN_008508d4(&DAT_0095a1e0), pcVar9 = DAT_0095a1d8, iVar4 != 0)) {
        FUN_00463698();
        FUN_00463884(&DAT_0095a899);
        DAT_0095a1d8 = &DAT_0095a899;
        FUN_00850a04(&DAT_0095a1e0);
        pcVar9 = DAT_0095a1d8;
      }
    }
    else {
      pcVar9 = "?";
      if (iVar4 < 9) {
        if (iVar4 == 6) {
          pcVar9 = DAT_0095a1f0;
          if (((DAT_0095a1f8 & 1) == 0) &&
             (iVar4 = FUN_008508d4(&DAT_0095a1f8), pcVar9 = DAT_0095a1f0, iVar4 != 0)) {
            FUN_004638ec();
            FUN_00463aac(&DAT_0095a72b);
            DAT_0095a1f0 = &DAT_0095a72b;
            FUN_00850a04(&DAT_0095a1f8);
            pcVar9 = DAT_0095a1f0;
          }
        }
        else if (iVar4 == 7) {
          pcVar9 = DAT_0095a208;
          if (((DAT_0095a210 & 1) == 0) &&
             (iVar4 = FUN_008508d4(&DAT_0095a210), pcVar9 = DAT_0095a208, iVar4 != 0)) {
            FUN_00463ae8();
            FUN_00463c90(&DAT_0095a65b);
            DAT_0095a208 = &DAT_0095a65b;
            FUN_00850a04(&DAT_0095a210);
            pcVar9 = DAT_0095a208;
          }
        }
        else if (((iVar4 == 8) && (pcVar9 = DAT_0095a220, (DAT_0095a228 & 1) == 0)) &&
                (iVar4 = FUN_008508d4(&DAT_0095a228), pcVar9 = DAT_0095a220, iVar4 != 0)) {
          FUN_00463ce4();
          DAT_0095a220 = (char *)FUN_00463d60(&DAT_0095a570);
          FUN_00850a04(&DAT_0095a228);
          pcVar9 = DAT_0095a220;
        }
      }
      else if (iVar4 == 9) {
        pcVar9 = DAT_0095a238;
        if (((DAT_0095a240 & 1) == 0) &&
           (iVar4 = FUN_008508d4(&DAT_0095a240), pcVar9 = DAT_0095a238, iVar4 != 0)) {
          FUN_00463de0();
          FUN_00463f98(&DAT_0095a6c8);
          DAT_0095a238 = &DAT_0095a6c8;
          FUN_00850a04(&DAT_0095a240);
          pcVar9 = DAT_0095a238;
        }
      }
      else if (iVar4 == 10) {
        pcVar9 = DAT_0095a250;
        if (((DAT_0095a258 & 1) == 0) &&
           (iVar4 = FUN_008508d4(&DAT_0095a258), pcVar9 = DAT_0095a250, iVar4 != 0)) {
          FUN_00464008();
          DAT_0095a250 = (char *)FUN_00464084(&DAT_0095a580);
          FUN_00850a04(&DAT_0095a258);
          pcVar9 = DAT_0095a250;
        }
      }
      else if (((iVar4 == 0xb) && (pcVar9 = DAT_0095a268, (DAT_0095a270 & 1) == 0)) &&
              (iVar4 = FUN_008508d4(&DAT_0095a270), pcVar9 = DAT_0095a268, iVar4 != 0)) {
        FUN_00464100();
        DAT_0095a268 = (char *)FUN_00464184(&DAT_0095a508);
        FUN_00850a04(&DAT_0095a270);
        pcVar9 = DAT_0095a268;
      }
    }
    sVar5 = strlen(pcVar9);
    if (0xffffffffffffffef < sVar5) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_a0);
      }
      goto LAB_00444b50;
    }
    if (sVar5 < 0x17) {
                    /* try { // try from 004445d8 to 005445e7 has its CatchHandler @ 00444614 */
      pvVar10 = (void *)((ulong)&local_a0 | 1);
      local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_0044460c;
    }
    else {
      uVar7 = (sVar5 | 0xf) + 1;
      pvVar10 = (void *)FUN_0086ab34(uVar7);
      local_a0 = uVar7 | 1;
      sStack_98 = sVar5;
      local_90 = pvVar10;
LAB_0044460c:
                    /* catch() { ... } // from try @ 004445d8 with catch @ 00444614 */
      memmove(pvVar10,pcVar9,sVar5);
    }
    *(undefined1 *)((long)pvVar10 + sVar5) = 0;
  }
  else if ((bVar1 & 1) == 0) {
    local_90 = (void *)puVar11[2];
    sStack_98 = puVar11[1];
    local_a0 = *puVar11;
  }
  else {
    FUN_002f188c(&local_a0,puVar11[2]);
  }
  sVar5 = local_a0 >> 1 & 0x7f;
  pvVar10 = (void *)((ulong)&local_a0 | 1);
  if ((local_a0 & 1) != 0) {
    sVar5 = sStack_98;
    pvVar10 = local_90;
  }
  puVar6 = (undefined8 *)FUN_0081b7f0(&local_88,pvVar10,sVar5);
  uVar8 = puVar6[2];
  uVar13 = puVar6[1];
  uVar12 = *puVar6;
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  param_1[1] = uVar13;
  *param_1 = uVar12;
  param_1[2] = uVar8;
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_88 & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    free(local_78);
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
LAB_00444b50:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00344b54 | FUN_00444b54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00444b54(byte *param_1)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte bVar8;
  long lVar9;
  undefined4 uVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_00828ec4(&DAT_0095aad0);
  param_1[0x38] = 0xff;
  param_1[0x39] = 0xff;
  param_1[0x3a] = 0xff;
  param_1[0x3b] = 0xff;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pbVar13 = param_1 + 8;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  pbVar13[0] = 0;
  pbVar13[1] = 0;
  pbVar13[2] = 0;
  pbVar13[3] = 0;
  pbVar13[4] = 0;
  pbVar13[5] = 0;
  pbVar13[6] = 0;
  pbVar13[7] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  pbVar14 = param_1 + 0x68;
  pbVar14[0] = 0;
  pbVar14[1] = 0;
  pbVar14[2] = 0;
  pbVar14[3] = 0;
  pbVar14[4] = 0;
  pbVar14[5] = 0;
  pbVar14[6] = 0;
  pbVar14[7] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0x80;
  param_1[0x7f] = 0xbf;
  pbVar12 = param_1 + 0x80;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  pbVar12[0] = 0;
  pbVar12[1] = 0;
  pbVar12[2] = 0;
  pbVar12[3] = 0;
  pbVar12[4] = 0;
  pbVar12[5] = 0;
  pbVar12[6] = 0;
  pbVar12[7] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  bVar8 = thunk_FUN_006424dc();
  iVar4 = DAT_00957948;
  bVar1 = DAT_00957888;
  *param_1 = bVar8 & 1;
  param_1[1] = bVar1;
  param_1[2] = iVar4 != 0;
  FUN_00826250(pbVar13,&DAT_009578f0);
  FUN_00826250(param_1 + 0x20,&DAT_00957950);
  bVar1 = DAT_00957888;
  uVar11 = DAT_009578e0 - DAT_009578d8;
  uVar10 = (undefined4)DAT_00957910;
  if (DAT_00957888 == 0) {
    uVar10 = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar10;
  *(int *)(param_1 + 0x3c) = (int)(uVar11 >> 5) * -0x49249249;
  if (bVar1 == 0) {
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    bVar1 = param_1[0x40];
  }
  else {
    FUN_0044429c(&local_70);
    bVar1 = param_1[0x40];
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x50));
  }
  uVar10 = DAT_00957918;
  *(undefined8 *)(param_1 + 0x48) = uStack_68;
  *(undefined8 *)(param_1 + 0x40) = local_70;
  uVar3 = DAT_00957940;
  *(undefined8 *)(param_1 + 0x50) = local_60;
  *(undefined4 *)(param_1 + 0x58) = uVar10;
  *(undefined8 *)(param_1 + 0x5c) = uVar3;
  lVar9 = FUN_00823060();
  uVar11 = lVar9 / 1000000;
  if (DAT_00957920 != 0) {
    *(ulong *)pbVar14 = uVar11 - DAT_00957920;
  }
  bVar1 = DAT_00957888;
  lVar9 = uVar11 - DAT_00957928;
  if ((uVar11 < DAT_00957928 || lVar9 == 0) || DAT_00957928 == 0) {
    lVar9 = 0;
  }
  *(long *)(param_1 + 0x70) = lVar9;
  if ((bVar1 != 0) &&
     (DAT_00957910 < (ulong)((DAT_009578e0 - DAT_009578d8 >> 5) * 0x6db6db6db6db6db7))) {
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(DAT_009578d8 + DAT_00957910 * 0xe0 + 200);
  }
  uVar10 = 0xbf800000;
  if (DAT_00957a58 != '\0') {
    uVar10 = DAT_00957b98;
  }
  *(undefined4 *)(param_1 + 0x7c) = uVar10;
  FUN_00826250(pbVar12);
  FUN_00826250(param_1 + 0x98,&DAT_00957990);
  uVar7 = _DAT_009579c0;
  uVar6 = _DAT_009579b8;
  uVar5 = _DAT_009579b0;
  uVar3 = _DAT_009579a8;
  *(undefined8 *)(param_1 + 0xd0) = DAT_009579c8;
  *(undefined8 *)(param_1 + 0xb8) = uVar5;
  *(undefined8 *)(param_1 + 0xb0) = uVar3;
  *(undefined8 *)(param_1 + 200) = uVar7;
  *(undefined8 *)(param_1 + 0xc0) = uVar6;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    FUN_00828ef0(&DAT_0095aad0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00344e10 | FUN_00444e10 */

void FUN_00444e10(long param_1)

{
  byte bVar1;
  
  if ((*(byte *)(param_1 + 0x98) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x80);
  }
  else {
    free(*(void **)(param_1 + 0xa8));
    bVar1 = *(byte *)(param_1 + 0x80);
  }
  if ((bVar1 & 1) == 0) {
                    /* catch() { ... } // from try @ 00444ed0 with catch @ 00444e34 */
    bVar1 = *(byte *)(param_1 + 0x40);
  }
  else {
    free(*(void **)(param_1 + 0x90));
    bVar1 = *(byte *)(param_1 + 0x40);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  else {
    free(*(void **)(param_1 + 0x50));
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    free(*(void **)(param_1 + 0x30));
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x00344eb0 | FUN_00444eb0 */

void FUN_00444eb0(undefined8 param_1)

{
                    /* try { // try from 00444ec0 to 00544ecf has its CatchHandler @ 00444efc */
  FUN_00828ec4(&DAT_0095aad0);
                    /* try { // try from 00444ed0 to 00544f27 has its CatchHandler @ 00444e34 */
  FUN_00433630();
  FUN_00444f14(param_1,&DAT_0095b7d8);
  FUN_00828ef0(&DAT_0095aad0);
  return;
}


/* ELF VA 0x00344f14 | FUN_00444f14 */

void FUN_00444f14(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = *param_2;
  uVar1 = param_2[4];
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  param_1[4] = uVar1;
  if ((*(byte *)(param_2 + 6) & 1) == 0) {
    uVar4 = *(undefined8 *)(param_2 + 8);
    uVar3 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 8) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar3;
  }
  else {
    FUN_002f188c(param_1 + 6,*(undefined8 *)(param_2 + 10),*(undefined8 *)(param_2 + 8));
  }
  uVar2 = *(undefined1 *)(param_2 + 0x10);
  uVar4 = *(undefined8 *)(param_2 + 0xe);
  uVar3 = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x10) = uVar2;
  *(undefined8 *)(param_1 + 0xe) = uVar4;
  *(undefined8 *)(param_1 + 0xc) = uVar3;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  FUN_002e6244();
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  *(undefined4 *)((long)param_1 + 0x67) = *(undefined4 *)((long)param_2 + 0x67);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x1c);
  param_1[0x1e] = param_2[0x1e];
  *(undefined8 *)(param_1 + 0x1c) = uVar3;
  if ((*(byte *)(param_2 + 0x20) & 1) == 0) {
    uVar4 = *(undefined8 *)(param_2 + 0x22);
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
    *(undefined8 *)(param_1 + 0x22) = uVar4;
    *(undefined8 *)(param_1 + 0x20) = uVar3;
  }
  else {
    FUN_002f188c(param_1 + 0x20,*(undefined8 *)(param_2 + 0x24),*(undefined8 *)(param_2 + 0x22));
  }
  uVar4 = *(undefined8 *)(param_2 + 0x30);
  uVar3 = *(undefined8 *)(param_2 + 0x2e);
  uVar6 = *(undefined8 *)(param_2 + 0x28);
  uVar5 = *(undefined8 *)(param_2 + 0x26);
  uVar8 = *(undefined8 *)(param_2 + 0x2c);
  uVar7 = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  *(undefined8 *)(param_1 + 0x2e) = uVar3;
  *(undefined8 *)(param_1 + 0x2c) = uVar8;
  *(undefined8 *)(param_1 + 0x2a) = uVar7;
  *(undefined8 *)(param_1 + 0x28) = uVar6;
  *(undefined8 *)(param_1 + 0x26) = uVar5;
  return;
}


/* ELF VA 0x00345060 | FUN_00445060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00445060(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  byte *pbVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  byte *pbVar14;
  float fVar15;
  float fVar16;
  
  lVar3 = tpidr_el0;
  lVar13 = *(long *)(lVar3 + 0x28);
  uVar11 = FUN_003092bc();
  if ((uVar11 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) == lVar13) {
      return;
    }
  }
  else {
    FUN_00828ec4(&DAT_0095aad0);
    FUN_00433630();
    uVar10 = DAT_0095b8a0;
    uVar9 = DAT_0095b898;
    uVar8 = DAT_0095b890;
    uVar7 = DAT_0095b888;
    uVar6 = DAT_0095b880;
    uVar5 = DAT_0095b878;
    DAT_0095b7d8 = *param_1;
    DAT_0095b7e8 = param_1[4];
    DAT_0095b7e0 = *(undefined8 *)(param_1 + 2);
    FUN_00826250(&DAT_0095b7f0,param_1 + 6);
    DAT_0095b818 = *(undefined1 *)(param_1 + 0x10);
    _DAT_0095b810 = *(undefined8 *)(param_1 + 0xe);
    _DAT_0095b808 = *(undefined8 *)(param_1 + 0xc);
    if (param_1 != &DAT_0095b7d8) {
      FUN_0046e1fc(&DAT_0095b820,*(long *)(param_1 + 0x12),*(long *)(param_1 + 0x14),
                   (*(long *)(param_1 + 0x14) - *(long *)(param_1 + 0x12) >> 3) *
                   -0x5555555555555555);
    }
    DAT_0095b838._0_7_ = (undefined7)*(undefined8 *)(param_1 + 0x18);
    _DAT_0095b840 = (undefined3)((uint)*(undefined4 *)((long)param_1 + 0x67) >> 8);
    DAT_0095b838._7_1_ = (undefined1)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x38);
    DAT_0095b850 = param_1[0x1e];
    _DAT_0095b848 = *(undefined8 *)(param_1 + 0x1c);
    FUN_00826250(&DAT_0095b858,param_1 + 0x20);
    _DAT_0095b870 = *(undefined8 *)(param_1 + 0x26);
    if (9999 < DAT_0095b850) {
      DAT_0095b850 = 10000;
    }
    if (DAT_0095b850 < 0x1f5) {
      DAT_0095b850 = 500;
    }
    iVar2 = DAT_0095b7e0._4_4_;
    if (0x62 < DAT_0095b7e0._4_4_) {
      iVar2 = 99;
    }
    if (iVar2 < 2) {
      iVar2 = 1;
    }
    DAT_0095b7e0 = CONCAT44(iVar2,(undefined4)DAT_0095b7e0);
    fVar15 = 100.0;
    if (DAT_0095b810 <= 100.0) {
      fVar15 = DAT_0095b810;
    }
    fVar16 = 2.0;
    if (2.0 <= DAT_0095b810) {
      fVar16 = fVar15;
    }
    iVar2 = DAT_0095b808;
    if (599 < DAT_0095b808) {
      iVar2 = 600;
    }
    if (iVar2 < 6) {
      iVar2 = 5;
    }
    _DAT_0095b810 = CONCAT44(_DAT_0095b814,fVar16);
    _DAT_0095b808 = CONCAT44(_DAT_0095b80c,iVar2);
    pbVar1 = DAT_0095b828;
    DAT_0095b878 = uVar5;
    DAT_0095b880 = uVar6;
    DAT_0095b888 = uVar7;
    DAT_0095b890 = uVar8;
    DAT_0095b898 = uVar9;
    DAT_0095b8a0 = uVar10;
    if (0x18 < (ulong)(((long)DAT_0095b828 - DAT_0095b820 >> 3) * -0x5555555555555555)) {
      pbVar1 = (byte *)(DAT_0095b820 + 0x240);
      pbVar14 = DAT_0095b828;
      while (pbVar4 = pbVar14, pbVar4 != pbVar1) {
        pbVar14 = pbVar4 + -0x18;
        if ((*pbVar14 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
      }
    }
    DAT_0095b828 = pbVar1;
    DAT_009598d0 = 1;
    lVar12 = FUN_00823060();
    DAT_00959958 = lVar12 / 1000000 + 0x5dc;
    if (*(long *)(lVar3 + 0x28) == lVar13) {
                    /* catch() { ... } // from try @ 00445358 with catch @ 004452cc */
      FUN_00828ef0(&DAT_0095aad0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00345310 | FUN_00445310 */

void FUN_00445310(undefined8 *param_1)

{
  FUN_00828ec4(&DAT_0095aad0);
                    /* try { // try from 00445348 to 00545357 has its CatchHandler @ 00445384 */
                    /* try { // try from 00445358 to 005453af has its CatchHandler @ 004452cc */
  if (DAT_0095ad20 == DAT_0095ad18) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
                    /* catch() { ... } // from try @ 00445348 with catch @ 00445384 */
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  FUN_0046e568(param_1);
  FUN_00828ef0(&DAT_0095aad0);
  return;
}


/* ELF VA 0x00345460 | FUN_00445460 */

void FUN_00445460(void)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  FUN_00828ec4(&DAT_0095aad0);
  if (DAT_0095ad20 == DAT_0095ad18) {
    uVar3 = 0;
    DAT_0095ad38 = 0;
  }
  else {
    uVar3 = DAT_0095ad38 + DAT_0095ad30;
    plVar6 = DAT_0095ad18 + DAT_0095ad30 / 0x66;
    lVar4 = *plVar6;
    lVar5 = DAT_0095ad18[uVar3 / 0x66];
    lVar1 = lVar4 + (DAT_0095ad30 % 0x66) * 0x28;
    while (lVar1 != lVar5 + (uVar3 % 0x66) * 0x28) {
      if ((*(byte *)(lVar1 + 0x10) & 1) == 0) {
        lVar2 = (lVar1 + 0x28) - lVar4;
      }
      else {
        free(*(void **)(lVar1 + 0x20));
        lVar4 = *plVar6;
        lVar2 = (lVar1 + 0x28) - lVar4;
      }
      lVar1 = lVar1 + 0x28;
      if (lVar2 == 0xff0) {
        plVar6 = plVar6 + 1;
        lVar4 = *plVar6;
        lVar1 = lVar4;
      }
    }
    DAT_0095ad38 = 0;
    lVar4 = (long)DAT_0095ad20 - (long)DAT_0095ad18;
    while (uVar3 = lVar4 >> 3, 2 < uVar3) {
      free((void *)*DAT_0095ad18);
      DAT_0095ad18 = DAT_0095ad18 + 1;
      lVar4 = (long)DAT_0095ad20 - (long)DAT_0095ad18;
    }
  }
  if (uVar3 == 1) {
    DAT_0095ad30 = 0x33;
  }
  else if (uVar3 == 2) {
    DAT_0095ad30 = 0x66;
  }
  FUN_00828ef0(&DAT_0095aad0);
  return;
}


/* ELF VA 0x003455f8 | FUN_004455f8 */

void FUN_004455f8(undefined8 param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  FUN_00828ec4(&DAT_0095aad0);
                    /* catch() { ... } // from try @ 004456c0 with catch @ 00445634 */
  if (DAT_0095ad80 == DAT_0095ad78) {
    lVar1 = 0;
    lVar3 = 0;
    plVar2 = (long *)(DAT_0095ad78 + ((DAT_0095ad98 + DAT_0095ad90) / 0x38) * 8);
  }
  else {
    plVar2 = (long *)(DAT_0095ad78 + ((DAT_0095ad98 + DAT_0095ad90) / 0x38) * 8);
    lVar1 = *(long *)(DAT_0095ad78 + (DAT_0095ad90 / 0x38) * 8) + (DAT_0095ad90 % 0x38) * 0x48;
    lVar3 = *plVar2 + ((DAT_0095ad98 + DAT_0095ad90) % 0x38) * 0x48;
  }
                    /* try { // try from 004456b0 to 005456bf has its CatchHandler @ 004456ec */
  FUN_004456e8(param_1,DAT_0095ad78 + (DAT_0095ad90 / 0x38) * 8,lVar1,plVar2,lVar3);
                    /* try { // try from 004456c0 to 00545717 has its CatchHandler @ 00445634 */
  FUN_00828ef0(&DAT_0095aad0);
  return;
}


/* ELF VA 0x003456e8 | FUN_004456e8 */

void FUN_004456e8(long *param_1,long *param_2,long param_3,long *param_4,long param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long unaff_x23;
  ulong uVar4;
  long *local_78;
  undefined1 local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 004456b0 with catch @ 004456ec */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if (param_5 != param_3) {
    local_70 = 0;
    uVar4 = ((long)param_4 - (long)param_2 >> 3) * 0x38 +
            (param_5 - *param_4 >> 3) * -0x71c71c71c71c71c7 +
            (param_3 - *param_2 >> 3) * 0x71c71c71c71c71c7;
    local_78 = param_1;
    if (uVar4 != 0) {
      if (0x38e38e38e38e38e < uVar4) {
        if (*(long *)(lVar1 + 0x28) == local_68) {
          uVar3 = FUN_0046e8f0(param_1);
          param_1[1] = unaff_x23;
                    /* catch() { ... } // from try @ 004458e0 with catch @ 0044584c */
          FUN_0046e82c(&local_78);
          if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_0086d5ac(uVar3);
          }
        }
        goto LAB_00445874;
      }
      lVar2 = FUN_0086ab34(uVar4 * 0x48);
      *param_1 = lVar2;
      param_1[1] = lVar2;
      param_1[2] = lVar2 + uVar4 * 0x48;
      lVar2 = FUN_0046e908(param_1 + 2,param_2,param_3,param_4,param_5,lVar2);
      param_1[1] = lVar2;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_00445874:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00345878 | FUN_00445878 */

void FUN_00445878(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  
  FUN_00828ec4(&DAT_0095aad0);
  lVar1 = FUN_00823060();
  puVar2 = DAT_0095ad48;
  if (DAT_0095ad68 != 0) {
                    /* try { // try from 004458d0 to 005458df has its CatchHandler @ 0044590c */
                    /* try { // try from 004458e0 to 00545937 has its CatchHandler @ 0044584c */
    do {
                    /* catch() { ... } // from try @ 004458d0 with catch @ 0044590c */
      uVar3 = DAT_0095ad60 % 0x66;
      lVar4 = puVar2[DAT_0095ad60 / 0x66];
      if ((ulong)(lVar1 / 1000000 - *(long *)(lVar4 + uVar3 * 0x28)) < 0x1389) break;
      if ((*(byte *)(lVar4 + uVar3 * 0x28 + 0x10) & 1) != 0) {
        free(*(void **)(lVar4 + uVar3 * 0x28 + 0x20));
        puVar2 = DAT_0095ad48;
      }
      DAT_0095ad60 = DAT_0095ad60 + 1;
      DAT_0095ad68 = DAT_0095ad68 + -1;
      if (0xcb < DAT_0095ad60) {
        free((void *)*puVar2);
        puVar2 = DAT_0095ad48 + 1;
        DAT_0095ad60 = DAT_0095ad60 - 0x66;
        DAT_0095ad48 = puVar2;
      }
    } while (DAT_0095ad68 != 0);
  }
  if (DAT_0095ad50 == puVar2) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  FUN_0046eadc(param_1);
  FUN_00828ef0(&DAT_0095aad0);
  return;
}


/* ELF VA 0x00345ab4 | FUN_00445ab4 */

void FUN_00445ab4(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_0044f254(local_40);
  if (((DAT_0095a2a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a2a0), iVar2 != 0)) {
    FUN_0046444c();
    DAT_0095a298 = FUN_004644d4(&DAT_0095a528);
    FUN_00850a04(&DAT_0095a2a0);
  }
  puVar3 = (undefined8 *)FUN_00826470(local_40,DAT_0095a298);
  uVar4 = puVar3[2];
  uVar6 = puVar3[1];
  uVar5 = *puVar3;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[2] = uVar4;
  if ((local_40[0] & 1) != 0) {
    free(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00345bc8 | FUN_00445bc8 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00445bc8(long *param_1)

{
  ulong uVar1;
  ulong uVar2;
  char *pcVar3;
  byte *pbVar4;
  void *__src;
  long lVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  byte bVar9;
  byte *pbVar10;
  long lVar11;
  byte *pbVar12;
  int iVar13;
  DIR *__dirp;
  dirent *pdVar14;
  byte *pbVar15;
  void *pvVar16;
  long lVar17;
  long lVar18;
  byte *pbVar19;
  void *pvVar20;
  byte *pbVar21;
  void *pvVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  byte local_130 [16];
  void *local_120;
  byte local_118;
  void *local_108;
  byte *local_e8;
  byte *local_e0;
  ulong local_d0;
  byte *pbStack_c8;
  void *local_c0;
  ulong local_b8;
  byte *local_b0;
  void *local_a8;
  byte *local_a0;
  byte *local_98;
  void *local_90;
  byte local_88 [16];
  char *local_78;
  long local_70;
  
  lVar11 = tpidr_el0;
  local_70 = *(long *)(lVar11 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00445ab4(local_88);
  FUN_00446304(local_88);
                    /* try { // try from 00445c24 to 00545c33 has its CatchHandler @ 00445c60 */
  pcVar3 = (char *)((ulong)local_88 | 1);
  if ((local_88[0] & 1) != 0) {
    pcVar3 = local_78;
  }
  __dirp = opendir(pcVar3);
                    /* try { // try from 00445c34 to 00545c8b has its CatchHandler @ 00445b98 */
  if (__dirp != (DIR *)0x0) {
    pvVar20 = (void *)((ulong)&local_a0 | 1);
    pvVar22 = (void *)((ulong)&local_b8 | 1);
                    /* catch() { ... } // from try @ 00445c24 with catch @ 00445c60 */
    while (pdVar14 = readdir(__dirp), pdVar14 != (dirent *)0x0) {
      pbVar15 = (byte *)strlen(pdVar14->d_name);
      if ((byte *)0xffffffffffffffef < pbVar15) {
        if (*(long *)(lVar11 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_a0);
        }
        goto LAB_00446240;
      }
      if (pbVar15 < (byte *)0x17) {
        local_a0 = (byte *)CONCAT71(local_a0._1_7_,(char)((int)pbVar15 << 1));
        pvVar16 = pvVar20;
        if (pbVar15 != (byte *)0x0) goto LAB_00445cb8;
      }
      else {
        uVar1 = ((ulong)pbVar15 | 0xf) + 1;
        pvVar16 = (void *)FUN_0086ab34(uVar1);
        local_a0 = (byte *)(uVar1 | 1);
        local_98 = pbVar15;
        local_90 = pvVar16;
LAB_00445cb8:
        memmove(pvVar16,pdVar14->d_name,(size_t)pbVar15);
      }
      *(byte *)((long)pvVar16 + (long)pbVar15) = 0;
      if (((DAT_0095a2b8 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0095a2b8), iVar13 != 0)) {
        FUN_00464534();
        DAT_0095a2b0 = (char *)FUN_004645c4(&DAT_0095991c);
        FUN_00850a04(&DAT_0095a2b8);
      }
      pcVar3 = DAT_0095a2b0;
      pbVar15 = (byte *)strlen(DAT_0095a2b0);
      if ((byte *)0xffffffffffffffef < pbVar15) {
        if (*(long *)(lVar11 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_b8);
        }
        goto LAB_00446240;
      }
      if (pbVar15 < (byte *)0x17) {
        local_b8 = CONCAT71(local_b8._1_7_,(char)((int)pbVar15 << 1));
        pvVar16 = pvVar22;
        if (pbVar15 != (byte *)0x0) goto LAB_00445d34;
      }
      else {
        uVar1 = ((ulong)pbVar15 | 0xf) + 1;
        pvVar16 = (void *)FUN_0086ab34(uVar1);
        local_b8 = uVar1 | 1;
        local_b0 = pbVar15;
        local_a8 = pvVar16;
LAB_00445d34:
        memmove(pvVar16,pcVar3,(size_t)pbVar15);
      }
      pbVar12 = local_a0;
      uVar1 = local_b8;
      *(byte *)((long)pvVar16 + (long)pbVar15) = 0;
      pbVar15 = (byte *)((ulong)local_a0 >> 1 & 0x7f);
      if (((ulong)local_a0 & 1) != 0) {
        pbVar15 = local_98;
      }
      pbVar4 = (byte *)(local_b8 >> 1 & 0x7f);
      if ((local_b8 & 1) != 0) {
        pbVar4 = local_b0;
      }
      pbVar10 = pbVar15 + -(long)pbVar4;
      if (pbVar4 <= pbVar15 && pbVar10 != (byte *)0x0) {
        pvVar16 = pvVar22;
        if ((local_b8 & 1) != 0) {
          pvVar16 = local_a8;
        }
        __src = pvVar20;
        if (((ulong)local_a0 & 1) != 0) {
          __src = local_90;
        }
        iVar13 = memcmp((byte *)((long)__src + (long)pbVar10),pvVar16,(size_t)pbVar4);
        if (iVar13 == 0) {
          if (pbVar10 <= pbVar15) {
            pbVar15 = pbVar10;
          }
          if ((byte *)0xffffffffffffffef < pbVar15) {
            if (*(long *)(lVar11 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_d0);
            }
            goto LAB_00446240;
          }
          if (pbVar15 < (byte *)0x17) {
            local_d0 = CONCAT71(local_d0._1_7_,(char)((int)pbVar15 << 1));
            pvVar16 = (void *)((ulong)&local_d0 | 1);
          }
          else {
            uVar2 = ((ulong)pbVar15 | 0xf) + 1;
            pvVar16 = (void *)FUN_0086ab34(uVar2);
            local_d0 = uVar2 | 1;
            pbStack_c8 = pbVar15;
            local_c0 = pvVar16;
          }
          memmove(pvVar16,__src,(size_t)pbVar15);
          puVar6 = (ulong *)param_1[1];
          puVar8 = (ulong *)param_1[2];
          *(byte *)((long)pvVar16 + (long)pbVar15) = 0;
          if (puVar6 < puVar8) {
            puVar6[2] = (ulong)local_c0;
            puVar6[1] = (ulong)pbStack_c8;
            *puVar6 = local_d0;
            param_1[1] = (long)(puVar6 + 3);
          }
          else {
            lVar17 = FUN_0032c508(param_1,&local_d0);
            param_1[1] = lVar17;
            if ((local_d0 & 1) != 0) {
              free(local_c0);
            }
          }
        }
      }
      if ((uVar1 & 1) != 0) {
        free(local_a8);
      }
      if (((ulong)pbVar12 & 1) != 0) {
        free(local_90);
      }
    }
    closedir(__dirp);
  }
  lVar17 = *param_1;
  lVar18 = param_1[1];
  if ((lVar17 != param_1[1]) || (lVar18 = lVar17, (DAT_009598d2 & 1) != 0)) {
LAB_00445efc:
    lVar5 = 0;
    if (lVar18 != lVar17) {
      lVar5 = LZCOUNT((lVar18 - lVar17 >> 3) * -0x5555555555555555) * -2 + 0x7e;
    }
    FUN_0031eaf0(lVar17,lVar18,&local_a0,lVar5,1);
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
    if (*(long *)(lVar11 + 0x28) == local_70) {
      return;
    }
LAB_00446240:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DAT_009598d2 = 1;
  FUN_00446528(&local_a0);
  pbVar12 = local_98;
  pbVar15 = local_a0;
joined_r0x00445edc:
  if (pbVar15 != pbVar12) {
    do {
      FUN_0043bfec(local_130,pbVar15);
      local_d0 = 0;
      pbStack_c8 = (byte *)0x0;
      local_c0 = (void *)0x0;
      FUN_00449ccc(&local_b8,local_130,&local_d0);
      pbVar4 = (byte *)(local_b8 >> 1 & 0x7f);
      if ((local_b8 & 1) != 0) {
        pbVar4 = local_b0;
      }
      if ((local_b8 & 1) != 0) {
        free(local_a8);
      }
      pbVar10 = local_e8;
      if ((local_d0 & 1) != 0) {
        free(local_c0);
        pbVar10 = local_e8;
      }
      local_e8 = pbVar10;
      if (pbVar10 != (byte *)0x0) {
                    /* try { // try from 00446004 to 00546013 has its CatchHandler @ 00446040 */
        if (local_e0 != pbVar10) {
                    /* try { // try from 00446014 to 0054606b has its CatchHandler @ 00445f80 */
          pbVar21 = local_e0 + -0x70;
          do {
            if ((pbVar21[0x38] & 1) == 0) {
              if ((*pbVar21 & 1) == 0) goto LAB_0044603c;
LAB_00446068:
              free(*(void **)(pbVar21 + 0x10));
              if ((pbVar21[-0x18] & 1) != 0) goto LAB_00446078;
LAB_00446044:
              if ((pbVar21[-0x40] & 1) == 0) goto LAB_0044604c;
LAB_00446088:
              free(*(void **)(pbVar21 + -0x30));
              bVar9 = pbVar21[-0x70];
            }
            else {
              free(*(void **)(pbVar21 + 0x48));
              if ((*pbVar21 & 1) != 0) goto LAB_00446068;
LAB_0044603c:
                    /* catch() { ... } // from try @ 00446004 with catch @ 00446040 */
              if ((pbVar21[-0x18] & 1) == 0) goto LAB_00446044;
LAB_00446078:
              free(*(void **)(pbVar21 + -8));
              if ((pbVar21[-0x40] & 1) != 0) goto LAB_00446088;
LAB_0044604c:
              bVar9 = pbVar21[-0x70];
            }
            if ((bVar9 & 1) != 0) {
              free(*(void **)(pbVar21 + -0x60));
            }
            pbVar19 = pbVar21 + -0x70;
            pbVar21 = pbVar21 + -0xe0;
          } while (pbVar19 != pbVar10);
        }
        local_e0 = pbVar10;
        free(local_e8);
      }
      if ((local_118 & 1) != 0) {
        free(local_108);
      }
      if ((local_130[0] & 1) != 0) {
        free(local_120);
      }
      if (pbVar4 == (byte *)0x0) {
        puVar7 = (undefined8 *)param_1[1];
        if ((undefined8 *)param_1[2] <= puVar7) goto LAB_004460fc;
        if ((*pbVar15 & 1) == 0) {
          uVar24 = *(undefined8 *)(pbVar15 + 8);
          uVar23 = *(undefined8 *)pbVar15;
          puVar7[2] = *(undefined8 *)(pbVar15 + 0x10);
          puVar7[1] = uVar24;
          *puVar7 = uVar23;
        }
        else {
          FUN_002f188c(puVar7,*(undefined8 *)(pbVar15 + 0x10),*(undefined8 *)(pbVar15 + 8));
        }
        param_1[1] = (long)(puVar7 + 3);
        param_1[1] = (long)(puVar7 + 3);
      }
      pbVar15 = pbVar15 + 0x60;
      if (pbVar15 == pbVar12) break;
    } while( true );
  }
  if (local_a0 != (byte *)0x0) {
    FUN_0046df38(&local_a0,local_a0);
    free(local_a0);
  }
  lVar17 = *param_1;
  lVar18 = param_1[1];
  goto LAB_00445efc;
LAB_004460fc:
  lVar17 = FUN_0031d63c(param_1,pbVar15);
  param_1[1] = lVar17;
  pbVar15 = pbVar15 + 0x60;
  goto joined_r0x00445edc;
}


/* ELF VA 0x00346304 | FUN_00446304 */

void FUN_00446304(byte *param_1)

{
  byte *pbVar1;
  ulong uVar2;
  char *__path;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  ulong local_60;
  ulong local_58;
  char *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_60 = 0;
  local_58 = 0;
  local_50 = (char *)0x0;
  bVar4 = (*param_1 & 1) == 0;
  uVar5 = (ulong)(*param_1 >> 1);
  if (!bVar4) {
    uVar5 = *(ulong *)(param_1 + 8);
  }
  if (uVar5 != 0) {
    uVar5 = 0;
    do {
      pbVar1 = param_1 + 1;
      if (!bVar4) {
        pbVar1 = *(byte **)(param_1 + 0x10);
      }
      FUN_0081bba8(&local_60,pbVar1[uVar5]);
      pbVar1 = param_1 + 1;
      if ((*param_1 & 1) != 0) {
        pbVar1 = *(byte **)(param_1 + 0x10);
      }
      if (pbVar1[uVar5] == 0x2f) {
        uVar2 = local_60 >> 1 & 0x7f;
        if ((local_60 & 1) != 0) {
          uVar2 = local_58;
        }
        if (1 < uVar2) {
          __path = (char *)((ulong)&local_60 | 1);
          if ((local_60 & 1) != 0) {
            __path = local_50;
          }
          mkdir(__path,0x1fd);
        }
      }
      uVar5 = uVar5 + 1;
      bVar4 = (*param_1 & 1) == 0;
      uVar2 = (ulong)(*param_1 >> 1);
      if (!bVar4) {
        uVar2 = *(ulong *)(param_1 + 8);
      }
    } while (uVar5 < uVar2);
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 004464b4 with catch @ 00446418 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00346460 | FUN_00446460 */

void FUN_00446460(long *param_1,byte *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong __n;
  byte bVar2;
  byte *pbVar3;
  void *__dest;
  
  bVar2 = *param_2;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4a70(param_1);
  }
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((bVar2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
                    /* try { // try from 004464a4 to 005464b3 has its CatchHandler @ 004464e0 */
  __n = uVar1 - param_3;
  if (param_4 <= uVar1 - param_3) {
    __n = param_4;
  }
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
                    /* try { // try from 004464b4 to 0054650b has its CatchHandler @ 00446418 */
  if (__n < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_004464fc;
  }
  else {
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
                    /* catch() { ... } // from try @ 004464a4 with catch @ 004464e0 */
    param_1[1] = __n;
    param_1[2] = (long)__dest;
    *param_1 = (__n | 0xf) + 2;
  }
  memmove(__dest,pbVar3 + param_3,__n);
LAB_004464fc:
  *(undefined1 *)((long)__dest + __n) = 0;
  return;
}


/* ELF VA 0x00346528 | FUN_00446528 */
/* Ghidra could not produce C. Instructions recovered for this function:
  00346528  paciasp
  0034652c  str d10,[sp, #-0x80]!
  00346530  stp d9,d8,[sp, #0x10]
  00346534  stp x29,x30,[sp, #0x20]
  00346538  stp x28,x27,[sp, #0x30]
  0034653c  stp x26,x25,[sp, #0x40]
  00346540  stp x24,x23,[sp, #0x50]
  00346544  stp x22,x21,[sp, #0x60]
  00346548  stp x20,x19,[sp, #0x70]
  0034654c  add x29,sp,#0x20
  00346550  sub sp,sp,#0x770
  00346554  mrs x22,tpidr_el0
  00346558  mov x19,x8
  0034655c  movi v0.2D,#0x0
  00346560  ldr x8,[x22, #0x28]
  00346564  adrp x21,0x958000
  00346568  stur x8,[x29, #-0x28]
  0034656c  mov w8,#0x1
  00346570  strb w8,[sp, #0x170]
  00346574  strh w8,[sp, #0x180]
  00346578  strb w8,[sp, #0x182]
  0034657c  mov w8,#0xf
  00346580  stp xzr,xzr,[x19]
  00346584  str xzr,[x19, #0x10]
  00346588  stp q0,q0,[sp, #0x150]
  0034658c  str q0,[sp, #0x140]
  00346590  str xzr,[sp, #0x178]
  00346594  str wzr,[sp, #0x174]
  00346598  str w8,[sp, #0x184]
  0034659c  adrp x8,0x958000
  003465a0  add x8,x8,#0xfe0
  003465a4  stp xzr,xzr,[sp, #0x190]
  003465a8  str xzr,[sp, #0x188]
  003465ac  ldarb w8,[x8]
  003465b0  tbz w8,#0x0,0x00448b58
  003465b4  ldr x1,[x21, #0xfd8]
  003465b8  add x0,sp,#0x140
  003465bc  bl 0x0082620c
  003465c0  adrp x8,0x959000
  003465c4  add x8,x8,#0x20
  003465c8  adrp x20,0x959000
  003465cc  ldarb w8,[x8]
  003465d0  tbz w8,#0x0,0x00448b8c
  003465d4  ldr x1,[x20, #0x18]
  003465d8  add x26,sp,#0x140
  003465dc  add x0,x26,#0x18
  003465e0  bl 0x0082620c
  003465e4  adrp x8,0x959000
  003465e8  add x8,x8,#0xd0
  003465ec  adrp x21,0x959000
  003465f0  ldarb w8,[x8]
  003465f4  tbz w8,#0x0,0x00448c64
  003465f8  adrp x8,0x166000
  003465fc  movi v0.2D,#0x0
  00346600  ldr x1,[x21, #0xc8]
  00346604  ldr d8,[x8, #0x8d8]
  00346608  adrp x8,0x164000
  0034660c  mov w20,#0x1
  00346610  ldr d9,[x8, #0x878]
  00346614  mov w8,#0xfa
  00346618  add x23,sp,#0x228
  0034661c  str w8,[sp, #0x3a0]
  00346620  adrp x8,0x167000
  00346624  mov w9,#0xffffffff
  00346628  ldr d10,[x8, #0xf40]
  0034662c  mov x8,#0x40400000
  00346630  add x25,sp,#0x308
  00346634  movk x8,#0xf, LSL #32
  00346638  str xzr,[sp, #0x318]
  0034663c  str xzr,[sp, #0x308]
  00346640  str xzr,[sp, #0x310]
  00346644  strb w20,[sp, #0x320]
  00346648  stp q0,q0,[x23, #0x100]
  0034664c  str xzr,[sp, #0x348]
  00346650  str w9,[sp, #0x350]
  00346654  stur d8,[x25, #0x4c]
  00346658  stur q0,[x25, #0x58]
  0034665c  stur q0,[x25, #0x68]
  00346660  stur q0,[x25, #0x78]
  00346664  stur xzr,[x25, #0x85]
  00346668  str d9,[sp, #0x398]
  0034666c  str wzr,[sp, #0x3a8]
  00346670  str xzr,[sp, #0x3c0]
  00346674  str wzr,[sp, #0x3c8]
  00346678  str xzr,[sp, #0x3b0]
  0034667c  str xzr,[sp, #0x3b8]
  00346680  stur x8,[x25, #0xc4]
  00346684  str d10,[sp, #0x3d8]
  00346688  str w20,[sp, #0x3e0]
  0034668c  str wzr,[sp, #0x324]
  00346690  add x0,sp,#0x308
  00346694  bl 0x0082620c
  00346698  mov w8,#0x3333
  0034669c  mov w9,#0x3
  003466a0  str w20,[sp, #0x328]
  003466a4  movk w8,#0x3fb3, LSL #16
  003466a8  str w20,[sp, #0x3a8]
  003466ac  adrp x21,0x959000
  003466b0  str w8,[sp, #0x358]
  003466b4  mov w8,#0x5a
  003466b8  str w8,[sp, #0x3d0]
  003466bc  adrp x8,0x959000
  003466c0  add x8,x8,#0x100
  003466c4  str w9,[sp, #0x3dc]
  003466c8  ldarb w8,[x8]
  003466cc  tbz w8,#0x0,0x00448c98
  003466d0  movi v0.2D,#0x0
  003466d4  mov w9,#0xffffffff
  003466d8  ldr x1,[x21, #0xf8]
  003466dc  str w9,[sp, #0x270]
  003466e0  mov w9,#0xfa
  003466e4  mov w8,#0x1
  003466e8  str w9,[sp, #0x2c0]
  003466ec  mov x9,#0x40400000
  003466f0  movk x9,#0xf, LSL #32
  003466f4  str xzr,[sp, #0x238]
  003466f8  str xzr,[sp, #0x228]
  003466fc  str xzr,[sp, #0x230]
  00346700  strb w8,[sp, #0x240]
  00346704  stp q0,q0,[x23, #0x20]
  00346708  str xzr,[sp, #0x268]
  0034670c  stur d8,[x23, #0x4c]
  00346710  stur q0,[x23, #0x58]
  00346714  stur q0,[x23, #0x68]
  00346718  stur q0,[x23, #0x78]
  0034671c  stur xzr,[x23, #0x85]
  00346720  str d9,[sp, #0x2b8]
  00346724  str wzr,[sp, #0x2c8]
  00346728  str xzr,[sp, #0x2e0]
  0034672c  str wzr,[sp, #0x2e8]
  00346730  str xzr,[sp, #0x2d0]
  00346734  str xzr,[sp, #0x2d8]
  00346738  stur x9,[x23, #0xc4]
  0034673c  str d10,[sp, #0x2f8]
  00346740  str w8,[sp, #0x300]
  00346744  str w8,[sp, #0x244]
  00346748  add x0,sp,#0x228
  0034674c  bl 0x0082620c
  00346750  mov w8,#0x8
  00346754  mov w9,#0x14
  00346758  str w8,[sp, #0x2c8]
  0034675c  mov w8,#0x2
  00346760  str w9,[sp, #0x2f0]
  00346764  str w8,[sp, #0x2fc]
  00346768  add x0,sp,#0x3e8
  0034676c  add x1,sp,#0x308
  00346770  add x20,sp,#0x3e8
  00346774  bl 0x00454538
  00346778  add x0,x20,#0xe0
  0034677c  add x1,sp,#0x228
  00346780  bl 0x00454538
  00346784  add x24,sp,#0x140
  00346788  add x21,sp,#0x3e8
  0034678c  add x0,x24,#0x48
  00346790  add x1,sp,#0x3e8
  00346794  add x2,x21,#0x1c0
  00346798  mov w3,#0x2
  0034679c  bl 0x00464e38
  003467a0  ldrb w8,[sp, #0x570]
  003467a4  tbnz w8,#0x0,0x00446818
  003467a8  ldrb w8,[sp, #0x538]
  003467ac  tbnz w8,#0x0,0x00446828
  003467b0  ldrb w8,[sp, #0x520]
  003467b4  tbnz w8,#0x0,0x00446838
  003467b8  ldrb w8,[sp, #0x4f8]
  003467bc  tbnz w8,#0x0,0x00446848
  003467c0  ldrb w8,[sp, #0x4c8]
  003467c4  tbnz w8,#0x0,0x00446858
  003467c8  ldrb w8,[sp, #0x490]
  003467cc  tbnz w8,#0x0,0x00446868
  003467d0  ldrb w8,[sp, #0x458]
  003467d4  tbnz w8,#0x0,0x00446878
  003467d8  ldrb w8,[sp, #0x440]
  003467dc  tbnz w8,#0x0,0x00446888
  003467e0  ldrb w8,[sp, #0x418]
  003467e4  tbnz w8,#0x0,0x00446898
  003467e8  ldrb w8,[sp, #0x3e8]
  003467ec  tbnz w8,#0x0,0x004468a8
  003467f0  ldp x21,x8,[x19, #0x8]
  003467f4  cmp x21,x8
  003467f8  b.cs 0x004468bc
  003467fc  ldrb w8,[sp, #0x140]
  00346800  tbnz w8,#0x0,0x00446968
  00346804  ldr x8,[sp, #0x150]
  00346808  ldr q0,[sp, #0x140]
  0034680c  str x8,[x21, #0x10]
  00346810  str q0,[x21]
  00346814  b 0x00446974
  00346818  ldr x0,[sp, #0x580]
  0034681c  bl 0x0086ac1c
  00346820  ldrb w8,[sp, #0x538]
  00346824  tbz w8,#0x0,0x004467b0
  00346828  ldr x0,[sp, #0x548]
  0034682c  bl 0x0086ac1c
  00346830  ldrb w8,[sp, #0x520]
  00346834  tbz w8,#0x0,0x004467b8
  00346838  ldr x0,[sp, #0x530]
  0034683c  bl 0x0086ac1c
  00346840  ldrb w8,[sp, #0x4f8]
  00346844  tbz w8,#0x0,0x004467c0
  00346848  ldr x0,[sp, #0x508]
  0034684c  bl 0x0086ac1c
  00346850  ldrb w8,[sp, #0x4c8]
  00346854  tbz w8,#0x0,0x004467c8
  00346858  ldr x0,[sp, #0x4d8]
  0034685c  bl 0x0086ac1c
  00346860  ldrb w8,[sp, #0x490]
  00346864  tbz w8,#0x0,0x004467d0
  00346868  ldr x0,[sp, #0x4a0]
  0034686c  bl 0x0086ac1c
  00346870  ldrb w8,[sp, #0x458]
  00346874  tbz w8,#0x0,0x004467d8
  00346878  ldr x0,[sp, #0x468]
  0034687c  bl 0x0086ac1c
  00346880  ldrb w8,[sp, #0x440]
  00346884  tbz w8,#0x0,0x004467e0
  00346888  ldr x0,[sp, #0x450]
  0034688c  bl 0x0086ac1c
  00346890  ldrb w8,[sp, #0x418]
  00346894  tbz w8,#0x0,0x004467e8
  00346898  ldr x0,[sp, #0x428]
  0034689c  bl 0x0086ac1c
  003468a0  ldrb w8,[sp, #0x3e8]
  003468a4  tbz w8,#0x0,0x004467f0
  003468a8  ldr x0,[sp, #0x3f8]
  003468ac  bl 0x0086ac1c
  003468b0  ldp x21,x8,[x19, #0x8]
  003468b4  cmp x21,x8
  003468b8  b.cc 0x004467fc
  003468bc  add x1,sp,#0x140
  003468c0  mov x0,x19
  003468c4  bl 0x004651e8
  003468c8  ldrb w8,[sp, #0x2d0]
  003468cc  str x0,[x19, #0x8]
  003468d0  tbnz w8,#0x0,0x004469f0
  003468d4  ldrb w8,[sp, #0x298]
  003468d8  tbnz w8,#0x0,0x00446a00
  003468dc  ldrb w8,[sp, #0x280]
  003468e0  tbnz w8,#0x0,0x00446a10
  003468e4  ldrb w8,[sp, #0x258]
  003468e8  tbnz w8,#0x0,0x00446a20
  003468ec  ldrb w8,[sp, #0x228]
  003468f0  tbnz w8,#0x0,0x00446a30
  003468f4  ldrb w8,[sp, #0x3b0]
  003468f8  tbnz w8,#0x0,0x00446a40
  003468fc  ldrb w8,[sp, #0x378]
  00346900  tbnz w8,#0x0,0x00446a50
  00346904  ldrb w8,[sp, #0x360]
  00346908  tbnz w8,#0x0,0x00446a60
  0034690c  ldrb w8,[sp, #0x338]
  00346910  tbnz w8,#0x0,0x00446a70
  00346914  ldrb w8,[sp, #0x308]
  00346918  tbnz w8,#0x0,0x00446a80
  0034691c  ldr x21,[sp, #0x188]
  00346920  cbz x21,0x00446a90
  00346924  ldr x20,[sp, #0x190]
  00346928  mov x0,x21
  0034692c  cmp x20,x21
  00346930  b.eq 0x00446954
  00346934  add x26,sp,#0x140
  00346938  sub x20,x20,#0xe0
  0034693c  add x0,x26,#0x58
  00346940  mov x1,x20
  00346944  bl 0x0045472c
  00346948  cmp x20,x21
  0034694c  b.ne 0x00446938
  00346950  ldr x0,[sp, #0x188]
  00346954  str x21,[sp, #0x190]
  00346958  bl 0x0086ac1c
  0034695c  ldrb w8,[sp, #0x158]
  00346960  tbnz w8,#0x0,0x00446a98
  00346964  b 0x00446aa0
  00346968  ldp x2,x1,[sp, #0x148]
  0034696c  mov x0,x21
  00346970  bl 0x002f188c
  00346974  ldrb w8,[sp, #0x158]
  00346978  tbnz w8,#0x0,0x00446990
  0034697c  ldur x8,[x26, #0x28]
  00346980  ldur q0,[x26, #0x18]
  00346984  stur x8,[x21, #0x28]
  00346988  stur q0,[x21, #0x18]
  0034698c  b 0x0044699c
  00346990  ldp x2,x1,[sp, #0x160]
  00346994  add x0,x21,#0x18
  00346998  bl 0x002f188c
  0034699c  ldur x8,[x24, #0x40]
  003469a0  ldur q0,[x24, #0x30]
  003469a4  mov x0,x21
  003469a8  str xzr,[x0, #0x48]!
  003469ac  mov x9,#0x6db7
  003469b0  stur x8,[x0, #-0x8]
  003469b4  movk x9,#0xb6db, LSL #16
  003469b8  stur q0,[x0, #-0x18]
  003469bc  movk x9,#0xdb6d, LSL #32
  003469c0  stp xzr,xzr,[x0, #0x8]
  003469c4  movk x9,#0x6db6, LSL #48
  003469c8  ldp x1,x2,[sp, #0x188]
  003469cc  sub x8,x2,x1
  003469d0  asr x8,x8,#0x5
  003469d4  mul x3,x8,x9
  003469d8  bl 0x004542dc
  003469dc  add x0,x21,#0x60
  003469e0  str x0,[x19, #0x8]
  003469e4  ldrb w8,[sp, #0x2d0]
  003469e8  str x0,[x19, #0x8]
  003469ec  tbz w8,#0x0,0x004468d4
  003469f0  ldr x0,[sp, #0x2e0]
  003469f4  bl 0x0086ac1c
  003469f8  ldrb w8,[sp, #0x298]
  003469fc  tbz w8,#0x0,0x004468dc
  00346a00  ldr x0,[sp, #0x2a8]
  00346a04  bl 0x0086ac1c
  00346a08  ldrb w8,[sp, #0x280]
  00346a0c  tbz w8,#0x0,0x004468e4
  00346a10  ldr x0,[sp, #0x290]
  00346a14  bl 0x0086ac1c
  00346a18  ldrb w8,[sp, #0x258]
  00346a1c  tbz w8,#0x0,0x004468ec
  00346a20  ldr x0,[sp, #0x268]
  00346a24  bl 0x0086ac1c
  00346a28  ldrb w8,[sp, #0x228]
  00346a2c  tbz w8,#0x0,0x004468f4
  00346a30  ldr x0,[sp, #0x238]
  00346a34  bl 0x0086ac1c
  00346a38  ldrb w8,[sp, #0x3b0]
  00346a3c  tbz w8,#0x0,0x004468fc
  00346a40  ldr x0,[sp, #0x3c0]
  00346a44  bl 0x0086ac1c
  00346a48  ldrb w8,[sp, #0x378]
  00346a4c  tbz w8,#0x0,0x00446904
  00346a50  ldr x0,[sp, #0x388]
  00346a54  bl 0x0086ac1c
  00346a58  ldrb w8,[sp, #0x360]
  00346a5c  tbz w8,#0x0,0x0044690c
  00346a60  ldr x0,[sp, #0x370]
  00346a64  bl 0x0086ac1c
  00346a68  ldrb w8,[sp, #0x338]
  00346a6c  tbz w8,#0x0,0x00446914
  00346a70  ldr x0,[sp, #0x348]
  00346a74  bl 0x0086ac1c
  00346a78  ldrb w8,[sp, #0x308]
  00346a7c  tbz w8,#0x0,0x0044691c
  00346a80  ldr x0,[sp, #0x318]
  00346a84  bl 0x0086ac1c
  00346a88  ldr x21,[sp, #0x188]
  00346a8c  cbnz x21,0x00446924
  00346a90  ldrb w8,[sp, #0x158]
  00346a94  tbz w8,#0x0,0x00446aa0
  00346a98  ldr x0,[sp, #0x168]
  00346a9c  bl 0x0086ac1c
  00346aa0  ldrb w8,[sp, #0x140]
  00346aa4  tbz w8,#0x0,0x00446ab0
  00346aa8  ldr x0,[sp, #0x150]
  00346aac  bl 0x0086ac1c
  00346ab0  movi v0.2D,#0x0
  00346ab4  mov w8,#0x1
  00346ab8  str xzr,[sp, #0x38]
  00346abc  strb w8,[sp, #0x30]
  00346ac0  adrp x20,0x959000
  00346ac4  strh w8,[sp, #0x40]
  00346ac8  strb w8,[sp, #0x42]
  00346acc  mov w8,#0xf
  00346ad0  stp q0,q0,[sp, #0x10]
  00346ad4  str q0,[sp]
  00346ad8  str wzr,[sp, #0x34]
  00346adc  str w8,[sp, #0x44]
  00346ae0  adrp x8,0x959000
  00346ae4  add x8,x8,#0x138
  00346ae8  stp xzr,xzr,[sp, #0x50]
  00346aec  str xzr,[sp, #0x48]
  00346af0  ldarb w8,[x8]
  00346af4  tbz w8,#0x0,0x00448ccc
  00346af8  ldr x1,[x20, #0x130]
  00346afc  mov x0,sp
  00346b00  bl 0x0082620c
  00346b04  adrp x8,0x959000
  00346b08  add x8,x8,#0x180
  00346b0c  adrp x20,0x959000
  00346b10  ldarb w8,[x8]
  00346b14  tbz w8,#0x0,0x00448d98
  00346b18  ldr x1,[x20, #0x178]
  00346b1c  mov x26,sp
  00346b20  add x0,x26,#0x18
  00346b24  bl 0x0082620c
  00346b28  adrp x8,0x959000
  00346b2c  add x8,x8,#0x220
  00346b30  adrp x20,0x959000
  00346b34  ldarb w8,[x8]
  00346b38  tbz w8,#0x0,0x00448e54
  00346b3c  movi v0.2D,#0x0
  00346b40  mov w8,#0xffffffff
  00346b44  ldr x1,[x20, #0x218]
  00346b48  str w8,[sp, #0x350]
  00346b4c  mov w8,#0xfa
  00346b50  mov w21,#0x1
  00346b54  str w8,[sp, #0x3a0]
  00346b58  mov x8,#0x40400000
  00346b5c  movk x8,#0xf, LSL #32
  00346b60  str xzr,[sp, #0x318]
  00346b64  str xzr,[sp, #0x308]
  00346b68  str xzr,[sp, #0x310]
  00346b6c  strb w21,[sp, #0x320]
  00346b70  stp q0,q0,[x25, #0x20]
  00346b74  str xzr,[sp, #0x348]
  00346b78  stur d8,[x25, #0x4c]
  00346b7c  stur q0,[x25, #0x58]
  00346b80  stur q0,[x25, #0x68]
  00346b84  stur q0,[x25, #0x78]
  00346b88  stur xzr,[x25, #0x85]
  00346b8c  str d9,[sp, #0x398]
  00346b90  str wzr,[sp, #0x3a8]
  00346b94  str xzr,[sp, #0x3c0]
  00346b98  str wzr,[sp, #0x3c8]
  00346b9c  str xzr,[sp, #0x3b0]
  00346ba0  str xzr,[sp, #0x3b8]
  00346ba4  stur x8,[x25, #0xc4]
  00346ba8  str d10,[sp, #0x3d8]
  00346bac  str w21,[sp, #0x3e0]
  00346bb0  str wzr,[sp, #0x324]
  00346bb4  add x0,sp,#0x308
  00346bb8  bl 0x0082620c
  00346bbc  mov w8,#0x5a
  00346bc0  str w21,[sp, #0x3a8]
  00346bc4  adrp x21,0x959000
  00346bc8  str w8,[sp, #0x3d0]
  00346bcc  adrp x8,0x959000
  00346bd0  add x8,x8,#0x250
  00346bd4  ldarb w8,[x8]
  00346bd8  tbz w8,#0x0,0x00448e84
  00346bdc  movi v0.2D,#0x0
  00346be0  mov w9,#0xffffffff
  00346be4  ldr x1,[x21, #0x248]
  00346be8  str w9,[sp, #0x270]
  00346bec  mov w9,#0xfa
  00346bf0  mov w8,#0x1
  00346bf4  str w9,[sp, #0x2c0]
  00346bf8  mov x9,#0x40400000
  00346bfc  movk x9,#0xf, LSL #32
  00346c00  str xzr,[sp, #0x238]
  00346c04  str xzr,[sp, #0x228]
  00346c08  str xzr,[sp, #0x230]
  00346c0c  strb w8,[sp, #0x240]
  00346c10  stp q0,q0,[x23, #0x20]
  00346c14  str xzr,[sp, #0x268]
  00346c18  stur d8,[x23, #0x4c]
  00346c1c  stur q0,[x23, #0x58]
  00346c20  stur q0,[x23, #0x68]
  00346c24  stur q0,[x23, #0x78]
  00346c28  stur xzr,[x23, #0x85]
  00346c2c  str d9,[sp, #0x2b8]
  00346c30  str wzr,[sp, #0x2c8]
  00346c34  str xzr,[sp, #0x2e0]
  00346c38  str wzr,[sp, #0x2e8]
  00346c3c  str xzr,[sp, #0x2d0]
  00346c40  str xzr,[sp, #0x2d8]
  00346c44  stur x9,[x23, #0xc4]
  00346c48  str d10,[sp, #0x2f8]
  00346c4c  str w8,[sp, #0x300]
  00346c50  str w8,[sp, #0x244]
  00346c54  add x0,sp,#0x228
  00346c58  bl 0x0082620c
  00346c5c  mov w8,#0x6
  00346c60  mov w9,#0xf
  00346c64  adrp x21,0x959000
  00346c68  str w8,[sp, #0x2c8]
  00346c6c  adrp x8,0x959000
  00346c70  add x8,x8,#0x280
  00346c74  str w9,[sp, #0x2f0]
  00346c78  ldarb w8,[x8]
  00346c7c  tbz w8,#0x0,0x00448eb8
  00346c80  movi v0.2D,#0x0
  00346c84  mov w8,#0xffffffff
  00346c88  ldr x1,[x21, #0x278]
  00346c8c  str w8,[sp, #0x188]
  00346c90  mov w8,#0xfa
  00346c94  mov w20,#0x1
  00346c98  str w8,[sp, #0x1d8]
  00346c9c  mov x8,#0x40400000
  00346ca0  movk x8,#0xf, LSL #32
  00346ca4  stp xzr,xzr,[sp, #0x148]
  00346ca8  str xzr,[sp, #0x140]
  00346cac  strb w20,[sp, #0x158]
  00346cb0  stp q0,q0,[sp, #0x160]
  00346cb4  str xzr,[sp, #0x180]
  00346cb8  stur d8,[x24, #0x4c]
  00346cbc  stur q0,[x24, #0x58]
  00346cc0  stur q0,[x24, #0x68]
  00346cc4  stur q0,[x24, #0x78]
  00346cc8  stur xzr,[x24, #0x85]
  00346ccc  str d9,[sp, #0x1d0]
  00346cd0  str wzr,[sp, #0x1e0]
  00346cd4  stp xzr,xzr,[sp, #0x1f0]
  00346cd8  str wzr,[sp, #0x200]
  00346cdc  str xzr,[sp, #0x1e8]
  00346ce0  stur x8,[x24, #0xc4]
  00346ce4  str d10,[sp, #0x210]
  00346ce8  str w20,[sp, #0x218]
  00346cec  str wzr,[sp, #0x15c]
  00346cf0  add x0,sp,#0x140
  00346cf4  bl 0x0082620c
  00346cf8  mov w8,#0x78
  00346cfc  str w20,[sp, #0x160]
  00346d00  adrp x21,0x959000
  00346d04  str w20,[sp, #0x1e0]
  00346d08  str w8,[sp, #0x208]
  00346d0c  adrp x8,0x959000
  00346d10  add x8,x8,#0x2b8
  00346d14  ldarb w8,[x8]
  00346d18  tbz w8,#0x0,0x00448eec
  00346d1c  movi v0.2D,#0x0
  00346d20  mov w8,#0xffffffff
  00346d24  ldr x1,[x21, #0x2b0]
  00346d28  str w8,[sp, #0xa8]
  00346d2c  mov w8,#0xfa
  00346d30  mov w20,#0x1
  00346d34  str w8,[sp, #0xf8]
  00346d38  mov x8,#0x40400000
  00346d3c  add x9,sp,#0x60
  00346d40  movk x8,#0xf, LSL #32
  00346d44  stp xzr,xzr,[sp, #0x68]
  00346d48  str xzr,[sp, #0x60]
  00346d4c  strb w20,[sp, #0x78]
  00346d50  stp q0,q0,[sp, #0x80]
  00346d54  str xzr,[sp, #0xa0]
  00346d58  stur d8,[x9, #0x4c]
  00346d5c  stur q0,[x9, #0x58]
  00346d60  stur q0,[x9, #0x68]
  00346d64  stur q0,[x9, #0x78]
  00346d68  stur xzr,[x9, #0x85]
  00346d6c  str d9,[sp, #0xf0]
  00346d70  str wzr,[sp, #0x100]
  00346d74  stp xzr,xzr,[sp, #0x110]
  00346d78  str wzr,[sp, #0x120]
  00346d7c  str xzr,[sp, #0x108]
  00346d80  stur x8,[x9, #0xc4]
  00346d84  str d10,[sp, #0x130]
  00346d88  str w20,[sp, #0x138]
  00346d8c  str w20,[sp, #0x7c]
  00346d90  add x0,sp,#0x60
  00346d94  bl 0x0082620c
  00346d98  mov w8,#0x7
  00346d9c  mov w9,#0xf
  00346da0  str w20,[sp, #0x130]
  00346da4  str w8,[sp, #0x100]
  00346da8  str w9,[sp, #0x128]
  00346dac  add x0,sp,#0x3e8
  00346db0  add x1,sp,#0x308
  00346db4  add x20,sp,#0x3e8
  00346db8  bl 0x00454538
  00346dbc  add x21,x20,#0xe0
  00346dc0  add x1,sp,#0x228
  00346dc4  mov x0,x21
  00346dc8  bl 0x00454538
  00346dcc  add x20,sp,#0x3e8
  00346dd0  add x21,x20,#0x1c0
  00346dd4  add x1,sp,#0x140
  00346dd8  mov x0,x21
  00346ddc  bl 0x00454538
  00346de0  add x21,x20,#0x2a0
  00346de4  add x1,sp,#0x60
  00346de8  mov x0,x21
  00346dec  bl 0x00454538
  00346df0  mov x20,sp
  00346df4  add x21,sp,#0x3e8
  00346df8  add x0,x20,#0x48
  00346dfc  add x1,sp,#0x3e8
  00346e00  add x2,x21,#0x380
  00346e04  mov w3,#0x4
  00346e08  bl 0x00464e38
  00346e0c  ldrb w8,[sp, #0x730]
  00346e10  tbnz w8,#0x0,0x00446ed4
  00346e14  ldrb w8,[sp, #0x6f8]
  00346e18  tbnz w8,#0x0,0x00446ee4
  00346e1c  ldrb w8,[sp, #0x6e0]
  00346e20  tbnz w8,#0x0,0x00446ef4
  00346e24  ldrb w8,[sp, #0x6b8]
  00346e28  tbnz w8,#0x0,0x00446f04
  00346e2c  ldrb w8,[sp, #0x688]
  00346e30  tbnz w8,#0x0,0x00446f14
  00346e34  ldrb w8,[sp, #0x650]
  00346e38  tbnz w8,#0x0,0x00446f24
  00346e3c  ldrb w8,[sp, #0x618]
  00346e40  tbnz w8,#0x0,0x00446f34
  00346e44  ldrb w8,[sp, #0x600]
  00346e48  tbnz w8,#0x0,0x00446f44
  00346e4c  ldrb w8,[sp, #0x5d8]
  00346e50  tbnz w8,#0x0,0x00446f54
  00346e54  ldrb w8,[sp, #0x5a8]
  00346e58  tbnz w8,#0x0,0x00446f64
  00346e5c  ldrb w8,[sp, #0x570]
  00346e60  tbnz w8,#0x0,0x00446f74
  00346e64  ldrb w8,[sp, #0x538]
  00346e68  tbnz w8,#0x0,0x00446f84
  00346e6c  ldrb w8,[sp, #0x520]
  00346e70  tbnz w8,#0x0,0x00446f94
  00346e74  ldrb w8,[sp, #0x4f8]
  00346e78  tbnz w8,#0x0,0x00446fa4
  00346e7c  ldrb w8,[sp, #0x4c8]
  00346e80  tbnz w8,#0x0,0x00446fb4
  00346e84  ldrb w8,[sp, #0x490]
  00346e88  tbnz w8,#0x0,0x00446fc4
  00346e8c  ldrb w8,[sp, #0x458]
  00346e90  tbnz w8,#0x0,0x00446fd4
  00346e94  ldrb w8,[sp, #0x440]
  00346e98  tbnz w8,#0x0,0x00446fe4
  00346e9c  ldrb w8,[sp, #0x418]
  00346ea0  tbnz w8,#0x0,0x00446ff4
  00346ea4  ldrb w8,[sp, #0x3e8]
  00346ea8  tbnz w8,#0x0,0x00447004
  00346eac  ldp x21,x8,[x19, #0x8]
  00346eb0  cmp x21,x8
  00346eb4  b.cs 0x00447018
  00346eb8  ldrb w8,[sp]
  00346ebc  tbnz w8,#0x0,0x00447114
  00346ec0  ldr x8,[sp, #0x10]
  00346ec4  ldr q0,[sp]
  00346ec8  str x8,[x21, #0x10]
  00346ecc  str q0,[x21]
  00346ed0  b 0x00447120
  00346ed4  ldr x0,[sp, #0x740]
  00346ed8  bl 0x0086ac1c
  00346edc  ldrb w8,[sp, #0x6f8]
  00346ee0  tbz w8,#0x0,0x00446e1c
  00346ee4  ldr x0,[sp, #0x708]
  00346ee8  bl 0x0086ac1c
  00346eec  ldrb w8,[sp, #0x6e0]
  00346ef0  tbz w8,#0x0,0x00446e24
  00346ef4  ldr x0,[sp, #0x6f0]
  00346ef8  bl 0x0086ac1c
  00346efc  ldrb w8,[sp, #0x6b8]
  00346f00  tbz w8,#0x0,0x00446e2c
  00346f04  ldr x0,[sp, #0x6c8]
  00346f08  bl 0x0086ac1c
  00346f0c  ldrb w8,[sp, #0x688]
  00346f10  tbz w8,#0x0,0x00446e34
  00346f14  ldr x0,[sp, #0x698]
  00346f18  bl 0x0086ac1c
  00346f1c  ldrb w8,[sp, #0x650]
  00346f20  tbz w8,#0x0,0x00446e3c
  00346f24  ldr x0,[sp, #0x660]
  00346f28  bl 0x0086ac1c
  00346f2c  ldrb w8,[sp, #0x618]
  00346f30  tbz w8,#0x0,0x00446e44
  00346f34  ldr x0,[sp, #0x628]
  00346f38  bl 0x0086ac1c
  00346f3c  ldrb w8,[sp, #0x600]
  00346f40  tbz w8,#0x0,0x00446e4c
  00346f44  ldr x0,[sp, #0x610]
  00346f48  bl 0x0086ac1c
  00346f4c  ldrb w8,[sp, #0x5d8]
  00346f50  tbz w8,#0x0,0x00446e54
  00346f54  ldr x0,[sp, #0x5e8]
  00346f58  bl 0x0086ac1c
  00346f5c  ldrb w8,[sp, #0x5a8]
  00346f60  tbz w8,#0x0,0x00446e5c
  00346f64  ldr x0,[sp, #0x5b8]
  00346f68  bl 0x0086ac1c
  00346f6c  ldrb w8,[sp, #0x570]
  00346f70  tbz w8,#0x0,0x00446e64
  00346f74  ldr x0,[sp, #0x580]
  00346f78  bl 0x0086ac1c
  00346f7c  ldrb w8,[sp, #0x538]
  00346f80  tbz w8,#0x0,0x00446e6c
  00346f84  ldr x0,[sp, #0x548]
  00346f88  bl 0x0086ac1c
  00346f8c  ldrb w8,[sp, #0x520]
  00346f90  tbz w8,#0x0,0x00446e74
  00346f94  ldr x0,[sp, #0x530]
  00346f98  bl 0x0086ac1c
  00346f9c  ldrb w8,[sp, #0x4f8]
  00346fa0  tbz w8,#0x0,0x00446e7c
  00346fa4  ldr x0,[sp, #0x508]
  00346fa8  bl 0x0086ac1c
  00346fac  ldrb w8,[sp, #0x4c8]
  00346fb0  tbz w8,#0x0,0x00446e84
  00346fb4  ldr x0,[sp, #0x4d8]
  00346fb8  bl 0x0086ac1c
  00346fbc  ldrb w8,[sp, #0x490]
  00346fc0  tbz w8,#0x0,0x00446e8c
  00346fc4  ldr x0,[sp, #0x4a0]
  00346fc8  bl 0x0086ac1c
  00346fcc  ldrb w8,[sp, #0x458]
  00346fd0  tbz w8,#0x0,0x00446e94
  00346fd4  ldr x0,[sp, #0x468]
  00346fd8  bl 0x0086ac1c
  00346fdc  ldrb w8,[sp, #0x440]
  00346fe0  tbz w8,#0x0,0x00446e9c
  00346fe4  ldr x0,[sp, #0x450]
  00346fe8  bl 0x0086ac1c
  00346fec  ldrb w8,[sp, #0x418]
  00346ff0  tbz w8,#0x0,0x00446ea4
  00346ff4  ldr x0,[sp, #0x428]
  00346ff8  bl 0x0086ac1c
  00346ffc  ldrb w8,[sp, #0x3e8]
  00347000  tbz w8,#0x0,0x00446eac
  00347004  ldr x0,[sp, #0x3f8]
  00347008  bl 0x0086ac1c
  0034700c  ldp x21,x8,[x19, #0x8]
  00347010  cmp x21,x8
  00347014  b.cc 0x00446eb8
  00347018  mov x1,sp
  0034701c  mov x0,x19
  00347020  bl 0x004651e8
  00347024  ldrb w8,[sp, #0x108]
  00347028  str x0,[x19, #0x8]
  0034702c  tbnz w8,#0x0,0x0044719c
  00347030  ldrb w8,[sp, #0xd0]
  00347034  tbnz w8,#0x0,0x004471ac
  00347038  ldrb w8,[sp, #0xb8]
  0034703c  tbnz w8,#0x0,0x004471bc
  00347040  ldrb w8,[sp, #0x90]
  00347044  tbnz w8,#0x0,0x004471cc
  00347048  ldrb w8,[sp, #0x60]
  0034704c  tbnz w8,#0x0,0x004471dc
  00347050  ldrb w8,[sp, #0x1e8]
  00347054  tbnz w8,#0x0,0x004471ec
  00347058  ldrb w8,[sp, #0x1b0]
  0034705c  tbnz w8,#0x0,0x004471fc
  00347060  ldrb w8,[sp, #0x198]
  00347064  tbnz w8,#0x0,0x0044720c
  00347068  ldrb w8,[sp, #0x170]
  0034706c  tbnz w8,#0x0,0x0044721c
  00347070  ldrb w8,[sp, #0x140]
  00347074  tbnz w8,#0x0,0x0044722c
  00347078  ldrb w8,[sp, #0x2d0]
  0034707c  tbnz w8,#0x0,0x0044723c
  00347080  ldrb w8,[sp, #0x298]
  00347084  tbnz w8,#0x0,0x0044724c
  00347088  ldrb w8,[sp, #0x280]
  0034708c  tbnz w8,#0x0,0x0044725c
  00347090  ldrb w8,[sp, #0x258]
  00347094  tbnz w8,#0x0,0x0044726c
  00347098  ldrb w8,[sp, #0x228]
  0034709c  tbnz w8,#0x0,0x0044727c
  003470a0  ldrb w8,[sp, #0x3b0]
  003470a4  tbnz w8,#0x0,0x0044728c
  003470a8  ldrb w8,[sp, #0x378]
  003470ac  tbnz w8,#0x0,0x0044729c
  003470b0  ldrb w8,[sp, #0x360]
  003470b4  tbnz w8,#0x0,0x004472ac
  003470b8  ldrb w8,[sp, #0x338]
  003470bc  tbnz w8,#0x0,0x004472bc
  003470c0  ldrb w8,[sp, #0x308]
  003470c4  tbnz w8,#0x0,0x004472cc
  003470c8  ldr x21,[sp, #0x48]
  003470cc  cbz x21,0x004472dc
  003470d0  ldr x20,[sp, #0x50]
  003470d4  mov x0,x21
  003470d8  cmp x20,x21
  003470dc  b.eq 0x00447100
  003470e0  mov x26,sp
  003470e4  sub x20,x20,#0xe0
  003470e8  add x0,x26,#0x58
  003470ec  mov x1,x20
  003470f0  bl 0x0045472c
  003470f4  cmp x20,x21
  003470f8  b.ne 0x004470e4
  003470fc  ldr x0,[sp, #0x48]
  00347100  str x21,[sp, #0x50]
  00347104  bl 0x0086ac1c
  00347108  ldrb w8,[sp, #0x18]
  0034710c  tbnz w8,#0x0,0x004472e4
  00347110  b 0x004472ec
  00347114  ldp x2,x1,[sp, #0x8]
  00347118  mov x0,x21
  0034711c  bl 0x002f188c
  00347120  ldrb w8,[sp, #0x18]
  00347124  tbnz w8,#0x0,0x0044713c
  00347128  ldur x8,[x26, #0x28]
  0034712c  ldur q0,[x26, #0x18]
  00347130  stur x8,[x21, #0x28]
  00347134  stur q0,[x21, #0x18]
  00347138  b 0x00447148
  0034713c  ldp x2,x1,[sp, #0x20]
  00347140  add x0,x21,#0x18
  00347144  bl 0x002f188c
  00347148  ldur x8,[x20, #0x40]
  0034714c  ldur q0,[x20, #0x30]
  00347150  mov x0,x21
  00347154  str xzr,[x0, #0x48]!
  00347158  mov x9,#0x6db7
  0034715c  stur x8,[x0, #-0x8]
  00347160  movk x9,#0xb6db, LSL #16
  00347164  stur q0,[x0, #-0x18]
  00347168  movk x9,#0xdb6d, LSL #32
  0034716c  stp xzr,xzr,[x0, #0x8]
  00347170  movk x9,#0x6db6, LSL #48
  00347174  ldp x1,x2,[sp, #0x48]
  00347178  sub x8,x2,x1
  0034717c  asr x8,x8,#0x5
  00347180  mul x3,x8,x9
  00347184  bl 0x004542dc
  00347188  add x0,x21,#0x60
  0034718c  str x0,[x19, #0x8]
  00347190  ldrb w8,[sp, #0x108]
  00347194  str x0,[x19, #0x8]
  00347198  tbz w8,#0x0,0x00447030
  0034719c  ldr x0,[sp, #0x118]
  003471a0  bl 0x0086ac1c
  003471a4  ldrb w8,[sp, #0xd0]
  003471a8  tbz w8,#0x0,0x00447038
  003471ac  ldr x0,[sp, #0xe0]
  003471b0  bl 0x0086ac1c
  003471b4  ldrb w8,[sp, #0xb8]
  003471b8  tbz w8,#0x0,0x00447040
  003471bc  ldr x0,[sp, #0xc8]
  003471c0  bl 0x0086ac1c
  003471c4  ldrb w8,[sp, #0x90]
  003471c8  tbz w8,#0x0,0x00447048
  003471cc  ldr x0,[sp, #0xa0]
  003471d0  bl 0x0086ac1c
  003471d4  ldrb w8,[sp, #0x60]
  003471d8  tbz w8,#0x0,0x00447050
  003471dc  ldr x0,[sp, #0x70]
  003471e0  bl 0x0086ac1c
  003471e4  ldrb w8,[sp, #0x1e8]
  003471e8  tbz w8,#0x0,0x00447058
  003471ec  ldr x0,[sp, #0x1f8]
  003471f0  bl 0x0086ac1c
  003471f4  ldrb w8,[sp, #0x1b0]
  003471f8  tbz w8,#0x0,0x00447060
  003471fc  ldr x0,[sp, #0x1c0]
  00347200  bl 0x0086ac1c
  00347204  ldrb w8,[sp, #0x198]
  00347208  tbz w8,#0x0,0x00447068
  0034720c  ldr x0,[sp, #0x1a8]
  00347210  bl 0x0086ac1c
  00347214  ldrb w8,[sp, #0x170]
  00347218  tbz w8,#0x0,0x00447070
  0034721c  ldr x0,[sp, #0x180]
  00347220  bl 0x0086ac1c
  00347224  ldrb w8,[sp, #0x140]
  00347228  tbz w8,#0x0,0x00447078
  0034722c  ldr x0,[sp, #0x150]
  00347230  bl 0x0086ac1c
  00347234  ldrb w8,[sp, #0x2d0]
  00347238  tbz w8,#0x0,0x00447080
  0034723c  ldr x0,[sp, #0x2e0]
  00347240  bl 0x0086ac1c
  00347244  ldrb w8,[sp, #0x298]
  00347248  tbz w8,#0x0,0x00447088
  0034724c  ldr x0,[sp, #0x2a8]
  00347250  bl 0x0086ac1c
  00347254  ldrb w8,[sp, #0x280]
  00347258  tbz w8,#0x0,0x00447090
  0034725c  ldr x0,[sp, #0x290]
  00347260  bl 0x0086ac1c
  00347264  ldrb w8,[sp, #0x258]
  00347268  tbz w8,#0x0,0x00447098
  0034726c  ldr x0,[sp, #0x268]
  00347270  bl 0x0086ac1c
  00347274  ldrb w8,[sp, #0x228]
  00347278  tbz w8,#0x0,0x004470a0
  0034727c  ldr x0,[sp, #0x238]
  00347280  bl 0x0086ac1c
  00347284  ldrb w8,[sp, #0x3b0]
  00347288  tbz w8,#0x0,0x004470a8
  0034728c  ldr x0,[sp, #0x3c0]
  00347290  bl 0x0086ac1c
  00347294  ldrb w8,[sp, #0x378]
  00347298  tbz w8,#0x0,0x004470b0
  0034729c  ldr x0,[sp, #0x388]
  003472a0  bl 0x0086ac1c
  003472a4  ldrb w8,[sp, #0x360]
  003472a8  tbz w8,#0x0,0x004470b8
  003472ac  ldr x0,[sp, #0x370]
  003472b0  bl 0x0086ac1c
  003472b4  ldrb w8,[sp, #0x338]
  003472b8  tbz w8,#0x0,0x004470c0
  003472bc  ldr x0,[sp, #0x348]
  003472c0  bl 0x0086ac1c
  003472c4  ldrb w8,[sp, #0x308]
  003472c8  tbz w8,#0x0,0x004470c8
  003472cc  ldr x0,[sp, #0x318]
  003472d0  bl 0x0086ac1c
  003472d4  ldr x21,[sp, #0x48]
  003472d8  cbnz x21,0x004470d0
  003472dc  ldrb w8,[sp, #0x18]
  003472e0  tbz w8,#0x0,0x004472ec
  003472e4  ldr x0,[sp, #0x28]
  003472e8  bl 0x0086ac1c
  003472ec  ldrb w8,[sp]
  003472f0  tbz w8,#0x0,0x004472fc
  003472f4  ldr x0,[sp, #0x10]
  003472f8  bl 0x0086ac1c
  003472fc  movi v0.2D,#0x0
  00347300  mov w8,#0x1
  00347304  str xzr,[sp, #0x178]
  00347308  strb w8,[sp, #0x170]
  0034730c  adrp x21,0x959000
  00347310  strh w8,[sp, #0x180]
  00347314  strb w8,[sp, #0x182]
  00347318  mov w8,#0xf
  0034731c  stp q0,q0,[sp, #0x150]
  00347320  str q0,[sp, #0x140]
  00347324  str wzr,[sp, #0x174]
  00347328  str w8,[sp, #0x184]
  0034732c  adrp x8,0x959000
  00347330  add x8,x8,#0x2e8
  00347334  stp xzr,xzr,[sp, #0x190]
  00347338  str xzr,[sp, #0x188]
  0034733c  ldarb w8,[x8]
  00347340  tbz w8,#0x0,0x00448f20
  00347344  ldr x1,[x21, #0x2e0]
  00347348  add x0,sp,#0x140
  0034734c  bl 0x0082620c
  00347350  adrp x8,0x959000
  00347354  add x8,x8,#0x320
  00347358  adrp x20,0x959000
  0034735c  ldarb w8,[x8]
  00347360  tbz w8,#0x0,0x00448f54
  00347364  ldr x1,[x20, #0x318]
  00347368  add x26,sp,#0x140
  0034736c  add x0,x26,#0x18
  00347370  bl 0x0082620c
  00347374  adrp x8,0x959000
  00347378  add x8,x8,#0x3c0
  0034737c  adrp x20,0x959000
  00347380  ldarb w8,[x8]
  00347384  tbz w8,#0x0,0x00448fe4
  00347388  movi v0.2D,#0x0
  0034738c  mov w9,#0xffffffff
  00347390  mov w8,#0x1
  00347394  str w9,[sp, #0x350]
  00347398  mov w9,#0xfa
  0034739c  ldr x1,[x20, #0x3b8]
  003473a0  str w9,[sp, #0x3a0]
  003473a4  mov x9,#0x40400000
  003473a8  add x20,sp,#0x308
  003473ac  strb w8,[sp, #0x320]
  003473b0  movk x9,#0xf, LSL #32
  003473b4  str w8,[sp, #0x3e0]
  003473b8  mov w8,#0x2
  003473bc  str xzr,[sp, #0x318]
  003473c0  str xzr,[sp, #0x308]
  003473c4  str xzr,[sp, #0x310]
  003473c8  stp q0,q0,[x25, #0x20]
  003473cc  str xzr,[sp, #0x348]
  003473d0  stur d8,[x25, #0x4c]
  003473d4  stur q0,[x25, #0x58]
  003473d8  stur q0,[x25, #0x68]
  003473dc  stur q0,[x25, #0x78]
  003473e0  stur xzr,[x25, #0x85]
  003473e4  str d9,[sp, #0x398]
  003473e8  str wzr,[sp, #0x3a8]
  003473ec  str xzr,[sp, #0x3c0]
  003473f0  str wzr,[sp, #0x3c8]
  003473f4  str xzr,[sp, #0x3b0]
  003473f8  str xzr,[sp, #0x3b8]
  003473fc  stur x9,[x25, #0xc4]
  00347400  str d10,[sp, #0x3d8]
  00347404  str w8,[sp, #0x324]
  00347408  add x0,sp,#0x308
  0034740c  bl 0x0082620c
  00347410  adrp x8,0x959000
  00347414  add x8,x8,#0x3e8
  00347418  adrp x21,0x959000
  0034741c  ldarb w8,[x8]
  00347420  tbz w8,#0x0,0x00449014
  00347424  ldr x1,[x21, #0x3e0]
  00347428  add x0,x20,#0x58
  0034742c  bl 0x0082620c
  00347430  adrp x8,0x959000
  00347434  add x8,x8,#0x408
  00347438  adrp x21,0x959000
  0034743c  ldarb w8,[x8]
  00347440  tbz w8,#0x0,0x00449044
  00347444  movi v0.2D,#0x0
  00347448  mov w9,#0xffffffff
  0034744c  mov w8,#0x1
  00347450  str w9,[sp, #0x270]
  00347454  mov w9,#0xfa
  00347458  ldr x1,[x21, #0x400]
  0034745c  str w9,[sp, #0x2c0]
  00347460  mov x9,#0x40400000
  00347464  strb w8,[sp, #0x240]
  00347468  movk x9,#0xf, LSL #32
  0034746c  str w8,[sp, #0x300]
  00347470  mov w8,#0x3
  00347474  str xzr,[sp, #0x238]
  00347478  str xzr,[sp, #0x228]
  0034747c  str xzr,[sp, #0x230]
  00347480  stp q0,q0,[x23, #0x20]
  00347484  str xzr,[sp, #0x268]
  00347488  stur d8,[x23, #0x4c]
  0034748c  stur q0,[x23, #0x58]
  00347490  stur q0,[x23, #0x68]
  00347494  stur q0,[x23, #0x78]
  00347498  stur xzr,[x23, #0x85]
  0034749c  str d9,[sp, #0x2b8]
  003474a0  str wzr,[sp, #0x2c8]
  003474a4  str xzr,[sp, #0x2e0]
  003474a8  str wzr,[sp, #0x2e8]
  003474ac  str xzr,[sp, #0x2d0]
  003474b0  str xzr,[sp, #0x2d8]
  003474b4  stur x9,[x23, #0xc4]
  003474b8  str d10,[sp, #0x2f8]
  003474bc  str w8,[sp, #0x244]
  003474c0  add x0,sp,#0x228
  003474c4  bl 0x0082620c
  003474c8  mov w8,#0x93e0
  003474cc  movk w8,#0x4, LSL #16
  003474d0  str w8,[sp, #0x2b0]
  003474d4  add x0,sp,#0x3e8
  003474d8  add x1,sp,#0x308
  003474dc  add x20,sp,#0x3e8
  003474e0  bl 0x00454538
  003474e4  add x0,x20,#0xe0
  003474e8  add x1,sp,#0x228
  003474ec  bl 0x00454538
  003474f0  add x20,sp,#0x140
  003474f4  add x21,sp,#0x3e8
  003474f8  add x0,x20,#0x48
  003474fc  add x1,sp,#0x3e8
  00347500  add x2,x21,#0x1c0
  00347504  mov w3,#0x2
  00347508  bl 0x00464e38
  0034750c  ldrb w8,[sp, #0x570]
  00347510  tbnz w8,#0x0,0x00447584
  00347514  ldrb w8,[sp, #0x538]
  00347518  tbnz w8,#0x0,0x00447594
  0034751c  ldrb w8,[sp, #0x520]
  00347520  tbnz w8,#0x0,0x004475a4
  00347524  ldrb w8,[sp, #0x4f8]
  00347528  tbnz w8,#0x0,0x004475b4
  0034752c  ldrb w8,[sp, #0x4c8]
  00347530  tbnz w8,#0x0,0x004475c4
  00347534  ldrb w8,[sp, #0x490]
  00347538  tbnz w8,#0x0,0x004475d4
  0034753c  ldrb w8,[sp, #0x458]
  00347540  tbnz w8,#0x0,0x004475e4
  00347544  ldrb w8,[sp, #0x440]
  00347548  tbnz w8,#0x0,0x004475f4
  0034754c  ldrb w8,[sp, #0x418]
  00347550  tbnz w8,#0x0,0x00447604
  00347554  ldrb w8,[sp, #0x3e8]
  00347558  tbnz w8,#0x0,0x00447614
  0034755c  ldp x21,x8,[x19, #0x8]
  00347560  cmp x21,x8
  00347564  b.cs 0x00447628
  00347568  ldrb w8,[sp, #0x140]
  0034756c  tbnz w8,#0x0,0x004476d4
  00347570  ldr x8,[sp, #0x150]
  00347574  ldr q0,[sp, #0x140]
  00347578  str x8,[x21, #0x10]
  0034757c  str q0,[x21]
  00347580  b 0x004476e0
  00347584  ldr x0,[sp, #0x580]
  00347588  bl 0x0086ac1c
  0034758c  ldrb w8,[sp, #0x538]
  00347590  tbz w8,#0x0,0x0044751c
  00347594  ldr x0,[sp, #0x548]
  00347598  bl 0x0086ac1c
  0034759c  ldrb w8,[sp, #0x520]
  003475a0  tbz w8,#0x0,0x00447524
  003475a4  ldr x0,[sp, #0x530]
  003475a8  bl 0x0086ac1c
  003475ac  ldrb w8,[sp, #0x4f8]
  003475b0  tbz w8,#0x0,0x0044752c
  003475b4  ldr x0,[sp, #0x508]
  003475b8  bl 0x0086ac1c
  003475bc  ldrb w8,[sp, #0x4c8]
  003475c0  tbz w8,#0x0,0x00447534
  003475c4  ldr x0,[sp, #0x4d8]
  003475c8  bl 0x0086ac1c
  003475cc  ldrb w8,[sp, #0x490]
  003475d0  tbz w8,#0x0,0x0044753c
  003475d4  ldr x0,[sp, #0x4a0]
  003475d8  bl 0x0086ac1c
  003475dc  ldrb w8,[sp, #0x458]
  003475e0  tbz w8,#0x0,0x00447544
  003475e4  ldr x0,[sp, #0x468]
  003475e8  bl 0x0086ac1c
  003475ec  ldrb w8,[sp, #0x440]
  003475f0  tbz w8,#0x0,0x0044754c
  003475f4  ldr x0,[sp, #0x450]
  003475f8  bl 0x0086ac1c
  003475fc  ldrb w8,[sp, #0x418]
  00347600  tbz w8,#0x0,0x00447554
  00347604  ldr x0,[sp, #0x428]
  00347608  bl 0x0086ac1c
  0034760c  ldrb w8,[sp, #0x3e8]
  00347610  tbz w8,#0x0,0x0044755c
  00347614  ldr x0,[sp, #0x3f8]
  00347618  bl 0x0086ac1c
  0034761c  ldp x21,x8,[x19, #0x8]
  00347620  cmp x21,x8
  00347624  b.cc 0x00447568
  00347628  add x1,sp,#0x140
  0034762c  mov x0,x19
  00347630  bl 0x004651e8
  00347634  ldrb w8,[sp, #0x2d0]
  00347638  str x0,[x19, #0x8]
  0034763c  tbnz w8,#0x0,0x0044775c
  00347640  ldrb w8,[sp, #0x298]
  00347644  tbnz w8,#0x0,0x0044776c
  00347648  ldrb w8,[sp, #0x280]
  0034764c  tbnz w8,#0x0,0x0044777c
  00347650  ldrb w8,[sp, #0x258]
  00347654  tbnz w8,#0x0,0x0044778c
  00347658  ldrb w8,[sp, #0x228]
  0034765c  tbnz w8,#0x0,0x0044779c
  00347660  ldrb w8,[sp, #0x3b0]
  00347664  tbnz w8,#0x0,0x004477ac
  00347668  ldrb w8,[sp, #0x378]
  0034766c  tbnz w8,#0x0,0x004477bc
  00347670  ldrb w8,[sp, #0x360]
  00347674  tbnz w8,#0x0,0x004477cc
  00347678  ldrb w8,[sp, #0x338]
  0034767c  tbnz w8,#0x0,0x004477dc
  00347680  ldrb w8,[sp, #0x308]
  00347684  tbnz w8,#0x0,0x004477ec
  00347688  ldr x21,[sp, #0x188]
  0034768c  cbz x21,0x004477fc
  00347690  ldr x20,[sp, #0x190]
  00347694  mov x0,x21
  00347698  cmp x20,x21
  0034769c  b.eq 0x004476c0
  003476a0  add x26,sp,#0x140
  003476a4  sub x20,x20,#0xe0
  003476a8  add x0,x26,#0x58
  003476ac  mov x1,x20
  003476b0  bl 0x0045472c
  003476b4  cmp x20,x21
  003476b8  b.ne 0x004476a4
  003476bc  ldr x0,[sp, #0x188]
  003476c0  str x21,[sp, #0x190]
  003476c4  bl 0x0086ac1c
  003476c8  ldrb w8,[sp, #0x158]
  003476cc  tbnz w8,#0x0,0x00447804
  003476d0  b 0x0044780c
  003476d4  ldp x2,x1,[sp, #0x148]
  003476d8  mov x0,x21
  003476dc  bl 0x002f188c
  003476e0  ldrb w8,[sp, #0x158]
  003476e4  tbnz w8,#0x0,0x004476fc
  003476e8  ldur x8,[x26, #0x28]
  003476ec  ldur q0,[x26, #0x18]
  003476f0  stur x8,[x21, #0x28]
  003476f4  stur q0,[x21, #0x18]
  003476f8  b 0x00447708
  003476fc  ldp x2,x1,[sp, #0x160]
  00347700  add x0,x21,#0x18
  00347704  bl 0x002f188c
  00347708  ldur x8,[x20, #0x40]
  0034770c  ldur q0,[x20, #0x30]
  00347710  mov x0,x21
  00347714  str xzr,[x0, #0x48]!
  00347718  mov x9,#0x6db7
  0034771c  stur x8,[x0, #-0x8]
  00347720  movk x9,#0xb6db, LSL #16
  00347724  stur q0,[x0, #-0x18]
  00347728  movk x9,#0xdb6d, LSL #32
  0034772c  stp xzr,xzr,[x0, #0x8]
  00347730  movk x9,#0x6db6, LSL #48
  00347734  ldp x1,x2,[sp, #0x188]
  00347738  sub x8,x2,x1
  0034773c  asr x8,x8,#0x5
  00347740  mul x3,x8,x9
  00347744  bl 0x004542dc
  00347748  add x0,x21,#0x60
  0034774c  str x0,[x19, #0x8]
  00347750  ldrb w8,[sp, #0x2d0]
  00347754  str x0,[x19, #0x8]
  00347758  tbz w8,#0x0,0x00447640
  0034775c  ldr x0,[sp, #0x2e0]
  00347760  bl 0x0086ac1c
  00347764  ldrb w8,[sp, #0x298]
  00347768  tbz w8,#0x0,0x00447648
  0034776c  ldr x0,[sp, #0x2a8]
  00347770  bl 0x0086ac1c
  00347774  ldrb w8,[sp, #0x280]
  00347778  tbz w8,#0x0,0x00447650
  0034777c  ldr x0,[sp, #0x290]
  00347780  bl 0x0086ac1c
  00347784  ldrb w8,[sp, #0x258]
  00347788  tbz w8,#0x0,0x00447658
  0034778c  ldr x0,[sp, #0x268]
  00347790  bl 0x0086ac1c
  00347794  ldrb w8,[sp, #0x228]
  00347798  tbz w8,#0x0,0x00447660
  0034779c  ldr x0,[sp, #0x238]
  003477a0  bl 0x0086ac1c
  003477a4  ldrb w8,[sp, #0x3b0]
  003477a8  tbz w8,#0x0,0x00447668
  003477ac  ldr x0,[sp, #0x3c0]
  003477b0  bl 0x0086ac1c
  003477b4  ldrb w8,[sp, #0x378]
  003477b8  tbz w8,#0x0,0x00447670
  003477bc  ldr x0,[sp, #0x388]
  003477c0  bl 0x0086ac1c
  003477c4  ldrb w8,[sp, #0x360]
  003477c8  tbz w8,#0x0,0x00447678
  003477cc  ldr x0,[sp, #0x370]
  003477d0  bl 0x0086ac1c
  003477d4  ldrb w8,[sp, #0x338]
  003477d8  tbz w8,#0x0,0x00447680
  003477dc  ldr x0,[sp, #0x348]
  003477e0  bl 0x0086ac1c
  003477e4  ldrb w8,[sp, #0x308]
  003477e8  tbz w8,#0x0,0x00447688
  003477ec  ldr x0,[sp, #0x318]
  003477f0  bl 0x0086ac1c
  003477f4  ldr x21,[sp, #0x188]
  003477f8  cbnz x21,0x00447690
  003477fc  ldrb w8,[sp, #0x158]
  00347800  tbz w8,#0x0,0x0044780c
  00347804  ldr x0,[sp, #0x168]
  00347808  bl 0x0086ac1c
  0034780c  ldrb w8,[sp, #0x140]
  00347810  tbz w8,#0x0,0x0044781c
  00347814  ldr x0,[sp, #0x150]
  00347818  bl 0x0086ac1c
  0034781c  movi v0.2D,#0x0
  00347820  mov w8,#0x1
  00347824  str xzr,[sp, #0x98]
  00347828  strb w8,[sp, #0x90]
  0034782c  adrp x21,0x959000
  00347830  strh w8,[sp, #0xa0]
  00347834  strb w8,[sp, #0xa2]
  00347838  mov w8,#0xf
  0034783c  stp q0,q0,[sp, #0x70]
  00347840  str q0,[sp, #0x60]
  00347844  str wzr,[sp, #0x94]
  00347848  str w8,[sp, #0xa4]
  0034784c  adrp x8,0x959000
  00347850  add x8,x8,#0x440
  00347854  stp xzr,xzr,[sp, #0xb0]
  00347858  str xzr,[sp, #0xa8]
  0034785c  ldarb w8,[x8]
  00347860  tbz w8,#0x0,0x00449078
  00347864  ldr x1,[x21, #0x438]
  00347868  add x0,sp,#0x60
  0034786c  bl 0x0082620c
  00347870  adrp x8,0x959000
  00347874  add x8,x8,#0x478
  00347878  adrp x20,0x959000
  0034787c  ldarb w8,[x8]
  00347880  tbz w8,#0x0,0x004490ac
  00347884  ldr x1,[x20, #0x470]
  00347888  add x26,sp,#0x60
  0034788c  add x0,x26,#0x18
  00347890  bl 0x0082620c
  00347894  adrp x8,0x959000
  00347898  add x8,x8,#0x4f0
  0034789c  adrp x21,0x959000
  003478a0  ldarb w8,[x8]
  003478a4  tbz w8,#0x0,0x00449190
  003478a8  movi v0.2D,#0x0
  003478ac  mov w9,#0xffffffff
  003478b0  mov w8,#0x1
  003478b4  str w9,[sp, #0x350]
  003478b8  mov w9,#0xfa
  003478bc  ldr x1,[x21, #0x4e8]
  003478c0  str w9,[sp, #0x3a0]
  003478c4  mov x9,#0x40400000
  003478c8  add x20,sp,#0x308
  003478cc  strb w8,[sp, #0x320]
  003478d0  movk x9,#0xf, LSL #32
  003478d4  str w8,[sp, #0x3e0]
  003478d8  mov w8,#0x4
  003478dc  str xzr,[sp, #0x318]
  003478e0  str xzr,[sp, #0x308]
  003478e4  str xzr,[sp, #0x310]
  003478e8  stp q0,q0,[x25, #0x20]
  003478ec  str xzr,[sp, #0x348]
  003478f0  stur d8,[x25, #0x4c]
  003478f4  stur q0,[x25, #0x58]
  003478f8  stur q0,[x25, #0x68]
  003478fc  stur q0,[x25, #0x78]
  00347900  stur xzr,[x25, #0x85]
  00347904  str d9,[sp, #0x398]
  00347908  str wzr,[sp, #0x3a8]
  0034790c  str xzr,[sp, #0x3c0]
  00347910  str wzr,[sp, #0x3c8]
  00347914  str xzr,[sp, #0x3b0]
  00347918  str xzr,[sp, #0x3b8]
  0034791c  stur x9,[x25, #0xc4]
  00347920  str d10,[sp, #0x3d8]
  00347924  str w8,[sp, #0x324]
  00347928  add x0,sp,#0x308
  0034792c  bl 0x0082620c
  00347930  mov w8,#0x2
  00347934  adrp x21,0x959000
  00347938  str w8,[sp, #0x3a8]
  0034793c  adrp x8,0x959000
  00347940  add x8,x8,#0x520
  00347944  ldarb w8,[x8]
  00347948  tbz w8,#0x0,0x004491c4
  0034794c  ldr x1,[x21, #0x518]
  00347950  add x0,x20,#0xa8
  00347954  bl 0x0082620c
  00347958  mov w8,#0xe10
  0034795c  mov w9,#0x3
  00347960  adrp x20,0x959000
  00347964  str w8,[sp, #0x3d0]
  00347968  adrp x8,0x959000
  0034796c  add x8,x8,#0x548
  00347970  str w9,[sp, #0x3d8]
  00347974  ldarb w8,[x8]
  00347978  tbz w8,#0x0,0x004491f4
  0034797c  movi v0.2D,#0x0
  00347980  mov w9,#0xffffffff
  00347984  mov w8,#0x1
  00347988  str w9,[sp, #0x270]
  0034798c  mov w9,#0xfa
  00347990  ldr x1,[x20, #0x540]
  00347994  str w9,[sp, #0x2c0]
  00347998  mov x9,#0x40400000
  0034799c  add x21,sp,#0x228
  003479a0  strb w8,[sp, #0x240]
  003479a4  movk x9,#0xf, LSL #32
  003479a8  str w8,[sp, #0x300]
  003479ac  mov w8,#0x2
  003479b0  str xzr,[sp, #0x238]
  003479b4  str xzr,[sp, #0x228]
  003479b8  str xzr,[sp, #0x230]
  003479bc  stp q0,q0,[x23, #0x20]
  003479c0  str xzr,[sp, #0x268]
  003479c4  stur d8,[x23, #0x4c]
  003479c8  stur q0,[x23, #0x58]
  003479cc  stur q0,[x23, #0x68]
  003479d0  stur q0,[x23, #0x78]
  003479d4  stur xzr,[x23, #0x85]
  003479d8  str d9,[sp, #0x2b8]
  003479dc  str wzr,[sp, #0x2c8]
  003479e0  str xzr,[sp, #0x2e0]
  003479e4  str wzr,[sp, #0x2e8]
  003479e8  str xzr,[sp, #0x2d0]
  003479ec  str xzr,[sp, #0x2d8]
  003479f0  stur x9,[x23, #0xc4]
  003479f4  str d10,[sp, #0x2f8]
  003479f8  str w8,[sp, #0x244]
  003479fc  add x0,sp,#0x228
  00347a00  bl 0x0082620c
  00347a04  adrp x8,0x959000
  00347a08  add x8,x8,#0x570
  00347a0c  adrp x27,0x959000
  00347a10  ldarb w8,[x8]
  00347a14  tbz w8,#0x0,0x00449224
  00347a18  ldr x1,[x27, #0x568]
  00347a1c  add x0,x21,#0x58
  00347a20  bl 0x0082620c
  00347a24  adrp x8,0x959000
  00347a28  add x8,x8,#0x5a8
  00347a2c  adrp x20,0x959000
  00347a30  ldarb w8,[x8]
  00347a34  tbz w8,#0x0,0x00449258
  00347a38  movi v0.2D,#0x0
  00347a3c  mov w9,#0xffffffff
  00347a40  mov w8,#0x1
  00347a44  str w9,[sp, #0x188]
  00347a48  mov w9,#0xfa
  00347a4c  ldr x1,[x20, #0x5a0]
  00347a50  str w9,[sp, #0x1d8]
  00347a54  mov x9,#0x40400000
  00347a58  strb w8,[sp, #0x158]
  00347a5c  movk x9,#0xf, LSL #32
  00347a60  str w8,[sp, #0x218]
  00347a64  mov w8,#0x3
  00347a68  stp xzr,xzr,[sp, #0x148]
  00347a6c  str xzr,[sp, #0x140]
  00347a70  stp q0,q0,[sp, #0x160]
  00347a74  str xzr,[sp, #0x180]
  00347a78  stur d8,[x24, #0x4c]
  00347a7c  stur q0,[x24, #0x58]
  00347a80  stur q0,[x24, #0x68]
  00347a84  stur q0,[x24, #0x78]
  00347a88  stur xzr,[x24, #0x85]
  00347a8c  str d9,[sp, #0x1d0]
  00347a90  str wzr,[sp, #0x1e0]
  00347a94  stp xzr,xzr,[sp, #0x1f0]
  00347a98  str wzr,[sp, #0x200]
  00347a9c  str xzr,[sp, #0x1e8]
  00347aa0  stur x9,[x24, #0xc4]
  00347aa4  str d10,[sp, #0x210]
  00347aa8  str w8,[sp, #0x15c]
  00347aac  add x0,sp,#0x140
  00347ab0  bl 0x0082620c
  00347ab4  mov w8,#0x3a98
  00347ab8  str w8,[sp, #0x1c8]
  00347abc  add x0,sp,#0x3e8
  00347ac0  add x1,sp,#0x308
  00347ac4  add x20,sp,#0x3e8
  00347ac8  bl 0x00454538
  00347acc  add x21,x20,#0xe0
  00347ad0  add x1,sp,#0x228
  00347ad4  mov x0,x21
  00347ad8  bl 0x00454538
  00347adc  add x27,sp,#0x3e8
  00347ae0  add x21,x27,#0x1c0
  00347ae4  add x1,sp,#0x140
  00347ae8  mov x0,x21
  00347aec  bl 0x00454538
  00347af0  add x20,sp,#0x60
  00347af4  add x0,x20,#0x48
  00347af8  add x1,sp,#0x3e8
  00347afc  add x2,x27,#0x2a0
  00347b00  mov w3,#0x3
  00347b04  bl 0x00464e38
  00347b08  ldrb w8,[sp, #0x650]
  00347b0c  tbnz w8,#0x0,0x00447ba8
  00347b10  ldrb w8,[sp, #0x618]
  00347b14  tbnz w8,#0x0,0x00447bb8
  00347b18  ldrb w8,[sp, #0x600]
  00347b1c  tbnz w8,#0x0,0x00447bc8
  00347b20  ldrb w8,[sp, #0x5d8]
  00347b24  tbnz w8,#0x0,0x00447bd8
  00347b28  ldrb w8,[sp, #0x5a8]
  00347b2c  tbnz w8,#0x0,0x00447be8
  00347b30  ldrb w8,[sp, #0x570]
  00347b34  tbnz w8,#0x0,0x00447bf8
  00347b38  ldrb w8,[sp, #0x538]
  00347b3c  tbnz w8,#0x0,0x00447c08
  00347b40  ldrb w8,[sp, #0x520]
  00347b44  tbnz w8,#0x0,0x00447c18
  00347b48  ldrb w8,[sp, #0x4f8]
  00347b4c  tbnz w8,#0x0,0x00447c28
  00347b50  ldrb w8,[sp, #0x4c8]
  00347b54  tbnz w8,#0x0,0x00447c38
  00347b58  ldrb w8,[sp, #0x490]
  00347b5c  tbnz w8,#0x0,0x00447c48
  00347b60  ldrb w8,[sp, #0x458]
  00347b64  tbnz w8,#0x0,0x00447c58
  00347b68  ldrb w8,[sp, #0x440]
  00347b6c  tbnz w8,#0x0,0x00447c68
  00347b70  ldrb w8,[sp, #0x418]
  00347b74  tbnz w8,#0x0,0x00447c78
  00347b78  ldrb w8,[sp, #0x3e8]
  00347b7c  tbnz w8,#0x0,0x00447c88
  00347b80  ldp x21,x8,[x19, #0x8]
  00347b84  cmp x21,x8
  00347b88  b.cs 0x00447c9c
  00347b8c  ldrb w8,[sp, #0x60]
  00347b90  tbnz w8,#0x0,0x00447d70
  00347b94  ldr x8,[sp, #0x70]
  00347b98  ldr q0,[sp, #0x60]
  00347b9c  str x8,[x21, #0x10]
  00347ba0  str q0,[x21]
  00347ba4  b 0x00447d7c
  00347ba8  ldr x0,[sp, #0x660]
  00347bac  bl 0x0086ac1c
  00347bb0  ldrb w8,[sp, #0x618]
  00347bb4  tbz w8,#0x0,0x00447b18
  00347bb8  ldr x0,[sp, #0x628]
  00347bbc  bl 0x0086ac1c
  00347bc0  ldrb w8,[sp, #0x600]
  00347bc4  tbz w8,#0x0,0x00447b20
  00347bc8  ldr x0,[sp, #0x610]
  00347bcc  bl 0x0086ac1c
  00347bd0  ldrb w8,[sp, #0x5d8]
  00347bd4  tbz w8,#0x0,0x00447b28
  00347bd8  ldr x0,[sp, #0x5e8]
  00347bdc  bl 0x0086ac1c
  00347be0  ldrb w8,[sp, #0x5a8]
  00347be4  tbz w8,#0x0,0x00447b30
  00347be8  ldr x0,[sp, #0x5b8]
  00347bec  bl 0x0086ac1c
  00347bf0  ldrb w8,[sp, #0x570]
  00347bf4  tbz w8,#0x0,0x00447b38
  00347bf8  ldr x0,[sp, #0x580]
  00347bfc  bl 0x0086ac1c
  00347c00  ldrb w8,[sp, #0x538]
  00347c04  tbz w8,#0x0,0x00447b40
  00347c08  ldr x0,[sp, #0x548]
  00347c0c  bl 0x0086ac1c
  00347c10  ldrb w8,[sp, #0x520]
  00347c14  tbz w8,#0x0,0x00447b48
  00347c18  ldr x0,[sp, #0x530]
  00347c1c  bl 0x0086ac1c
  00347c20  ldrb w8,[sp, #0x4f8]
  00347c24  tbz w8,#0x0,0x00447b50
  00347c28  ldr x0,[sp, #0x508]
  00347c2c  bl 0x0086ac1c
  00347c30  ldrb w8,[sp, #0x4c8]
  00347c34  tbz w8,#0x0,0x00447b58
  00347c38  ldr x0,[sp, #0x4d8]
  00347c3c  bl 0x0086ac1c
  00347c40  ldrb w8,[sp, #0x490]
  00347c44  tbz w8,#0x0,0x00447b60
  00347c48  ldr x0,[sp, #0x4a0]
  00347c4c  bl 0x0086ac1c
  00347c50  ldrb w8,[sp, #0x458]
  00347c54  tbz w8,#0x0,0x00447b68
  00347c58  ldr x0,[sp, #0x468]
  00347c5c  bl 0x0086ac1c
  00347c60  ldrb w8,[sp, #0x440]
  00347c64  tbz w8,#0x0,0x00447b70
  00347c68  ldr x0,[sp, #0x450]
  00347c6c  bl 0x0086ac1c
  00347c70  ldrb w8,[sp, #0x418]
  00347c74  tbz w8,#0x0,0x00447b78
  00347c78  ldr x0,[sp, #0x428]
  00347c7c  bl 0x0086ac1c
  00347c80  ldrb w8,[sp, #0x3e8]
  00347c84  tbz w8,#0x0,0x00447b80
  00347c88  ldr x0,[sp, #0x3f8]
  00347c8c  bl 0x0086ac1c
  00347c90  ldp x21,x8,[x19, #0x8]
  00347c94  cmp x21,x8
  00347c98  b.cc 0x00447b8c
  00347c9c  add x1,sp,#0x60
  00347ca0  mov x0,x19
  00347ca4  bl 0x004651e8
  00347ca8  ldrb w8,[sp, #0x1e8]
  00347cac  str x0,[x19, #0x8]
  00347cb0  tbnz w8,#0x0,0x00447df8
  00347cb4  ldrb w8,[sp, #0x1b0]
  00347cb8  tbnz w8,#0x0,0x00447e08
  00347cbc  ldrb w8,[sp, #0x198]
  00347cc0  tbnz w8,#0x0,0x00447e18
  00347cc4  ldrb w8,[sp, #0x170]
  00347cc8  tbnz w8,#0x0,0x00447e28
  00347ccc  ldrb w8,[sp, #0x140]
  00347cd0  tbnz w8,#0x0,0x00447e38
  00347cd4  ldrb w8,[sp, #0x2d0]
  00347cd8  tbnz w8,#0x0,0x00447e48
  00347cdc  ldrb w8,[sp, #0x298]
  00347ce0  tbnz w8,#0x0,0x00447e58
  00347ce4  ldrb w8,[sp, #0x280]
  00347ce8  tbnz w8,#0x0,0x00447e68
  00347cec  ldrb w8,[sp, #0x258]
  00347cf0  tbnz w8,#0x0,0x00447e78
  00347cf4  ldrb w8,[sp, #0x228]
  00347cf8  tbnz w8,#0x0,0x00447e88
  00347cfc  ldrb w8,[sp, #0x3b0]
  00347d00  tbnz w8,#0x0,0x00447e98
  00347d04  ldrb w8,[sp, #0x378]
  00347d08  tbnz w8,#0x0,0x00447ea8
  00347d0c  ldrb w8,[sp, #0x360]
  00347d10  tbnz w8,#0x0,0x00447eb8
  00347d14  ldrb w8,[sp, #0x338]
  00347d18  tbnz w8,#0x0,0x00447ec8
  00347d1c  ldrb w8,[sp, #0x308]
  00347d20  tbnz w8,#0x0,0x00447ed8
  00347d24  ldr x21,[sp, #0xa8]
  00347d28  cbz x21,0x00447ee8
  00347d2c  ldr x20,[sp, #0xb0]
  00347d30  mov x0,x21
  00347d34  cmp x20,x21
  00347d38  b.eq 0x00447d5c
  00347d3c  add x26,sp,#0x60
  00347d40  sub x20,x20,#0xe0
  00347d44  add x0,x26,#0x58
  00347d48  mov x1,x20
  00347d4c  bl 0x0045472c
  00347d50  cmp x20,x21
  00347d54  b.ne 0x00447d40
  00347d58  ldr x0,[sp, #0xa8]
  00347d5c  str x21,[sp, #0xb0]
  00347d60  bl 0x0086ac1c
  00347d64  ldrb w8,[sp, #0x78]
  00347d68  tbnz w8,#0x0,0x00447ef0
  00347d6c  b 0x00447ef8
  00347d70  ldp x2,x1,[sp, #0x68]
  00347d74  mov x0,x21
  00347d78  bl 0x002f188c
  00347d7c  ldrb w8,[sp, #0x78]
  00347d80  tbnz w8,#0x0,0x00447d98
  00347d84  ldur x8,[x26, #0x28]
  00347d88  ldur q0,[x26, #0x18]
  00347d8c  stur x8,[x21, #0x28]
  00347d90  stur q0,[x21, #0x18]
  00347d94  b 0x00447da4
  00347d98  ldp x2,x1,[sp, #0x80]
  00347d9c  add x0,x21,#0x18
  00347da0  bl 0x002f188c
  00347da4  ldur x8,[x20, #0x40]
  00347da8  ldur q0,[x20, #0x30]
  00347dac  mov x0,x21
  00347db0  str xzr,[x0, #0x48]!
  00347db4  mov x9,#0x6db7
  00347db8  stur x8,[x0, #-0x8]
  00347dbc  movk x9,#0xb6db, LSL #16
  00347dc0  stur q0,[x0, #-0x18]
  00347dc4  movk x9,#0xdb6d, LSL #32
  00347dc8  stp xzr,xzr,[x0, #0x8]
  00347dcc  movk x9,#0x6db6, LSL #48
  00347dd0  ldp x1,x2,[sp, #0xa8]
  00347dd4  sub x8,x2,x1
  00347dd8  asr x8,x8,#0x5
  00347ddc  mul x3,x8,x9
  00347de0  bl 0x004542dc
  00347de4  add x0,x21,#0x60
  00347de8  str x0,[x19, #0x8]
  00347dec  ldrb w8,[sp, #0x1e8]
  00347df0  str x0,[x19, #0x8]
  00347df4  tbz w8,#0x0,0x00447cb4
  00347df8  ldr x0,[sp, #0x1f8]
  00347dfc  bl 0x0086ac1c
  00347e00  ldrb w8,[sp, #0x1b0]
  00347e04  tbz w8,#0x0,0x00447cbc
  00347e08  ldr x0,[sp, #0x1c0]
  00347e0c  bl 0x0086ac1c
  00347e10  ldrb w8,[sp, #0x198]
  00347e14  tbz w8,#0x0,0x00447cc4
  00347e18  ldr x0,[sp, #0x1a8]
  00347e1c  bl 0x0086ac1c
  00347e20  ldrb w8,[sp, #0x170]
  00347e24  tbz w8,#0x0,0x00447ccc
  00347e28  ldr x0,[sp, #0x180]
  00347e2c  bl 0x0086ac1c
  00347e30  ldrb w8,[sp, #0x140]
  00347e34  tbz w8,#0x0,0x00447cd4
  00347e38  ldr x0,[sp, #0x150]
  00347e3c  bl 0x0086ac1c
  00347e40  ldrb w8,[sp, #0x2d0]
  00347e44  tbz w8,#0x0,0x00447cdc
  00347e48  ldr x0,[sp, #0x2e0]
  00347e4c  bl 0x0086ac1c
  00347e50  ldrb w8,[sp, #0x298]
  00347e54  tbz w8,#0x0,0x00447ce4
  00347e58  ldr x0,[sp, #0x2a8]
  00347e5c  bl 0x0086ac1c
  00347e60  ldrb w8,[sp, #0x280]
  00347e64  tbz w8,#0x0,0x00447cec
  00347e68  ldr x0,[sp, #0x290]
  00347e6c  bl 0x0086ac1c
  00347e70  ldrb w8,[sp, #0x258]
  00347e74  tbz w8,#0x0,0x00447cf4
  00347e78  ldr x0,[sp, #0x268]
  00347e7c  bl 0x0086ac1c
  00347e80  ldrb w8,[sp, #0x228]
  00347e84  tbz w8,#0x0,0x00447cfc
  00347e88  ldr x0,[sp, #0x238]
  00347e8c  bl 0x0086ac1c
  00347e90  ldrb w8,[sp, #0x3b0]
  00347e94  tbz w8,#0x0,0x00447d04
  00347e98  ldr x0,[sp, #0x3c0]
  00347e9c  bl 0x0086ac1c
  00347ea0  ldrb w8,[sp, #0x378]
  00347ea4  tbz w8,#0x0,0x00447d0c
  00347ea8  ldr x0,[sp, #0x388]
  00347eac  bl 0x0086ac1c
  00347eb0  ldrb w8,[sp, #0x360]
  00347eb4  tbz w8,#0x0,0x00447d14
  00347eb8  ldr x0,[sp, #0x370]
  00347ebc  bl 0x0086ac1c
  00347ec0  ldrb w8,[sp, #0x338]
  00347ec4  tbz w8,#0x0,0x00447d1c
  00347ec8  ldr x0,[sp, #0x348]
  00347ecc  bl 0x0086ac1c
  00347ed0  ldrb w8,[sp, #0x308]
  00347ed4  tbz w8,#0x0,0x00447d24
  00347ed8  ldr x0,[sp, #0x318]
  00347edc  bl 0x0086ac1c
  00347ee0  ldr x21,[sp, #0xa8]
  00347ee4  cbnz x21,0x00447d2c
  00347ee8  ldrb w8,[sp, #0x78]
  00347eec  tbz w8,#0x0,0x00447ef8
  00347ef0  ldr x0,[sp, #0x88]
  00347ef4  bl 0x0086ac1c
  00347ef8  ldrb w8,[sp, #0x60]
  00347efc  tbz w8,#0x0,0x00447f08
  00347f00  ldr x0,[sp, #0x70]
  00347f04  bl 0x0086ac1c
  00347f08  movi v0.2D,#0x0
  00347f0c  mov w8,#0x1
  00347f10  str xzr,[sp, #0x178]
  00347f14  strb w8,[sp, #0x170]
  00347f18  adrp x20,0x959000
  00347f1c  strh w8,[sp, #0x180]
  00347f20  strb w8,[sp, #0x182]
  00347f24  mov w8,#0xf
  00347f28  stp q0,q0,[sp, #0x150]
  00347f2c  str q0,[sp, #0x140]
  00347f30  str wzr,[sp, #0x174]
  00347f34  str w8,[sp, #0x184]
  00347f38  adrp x8,0x959000
  00347f3c  add x8,x8,#0x5d0
  00347f40  stp xzr,xzr,[sp, #0x190]
  00347f44  str xzr,[sp, #0x188]
  00347f48  ldarb w8,[x8]
  00347f4c  tbz w8,#0x0,0x00449288
  00347f50  ldr x1,[x20, #0x5c8]
  00347f54  add x0,sp,#0x140
  00347f58  bl 0x0082620c
  00347f5c  adrp x8,0x959000
  00347f60  add x8,x8,#0x600
  00347f64  adrp x20,0x959000
  00347f68  ldarb w8,[x8]
  00347f6c  tbz w8,#0x0,0x004492b8
  00347f70  ldr x1,[x20, #0x5f8]
  00347f74  add x26,sp,#0x140
  00347f78  add x0,x26,#0x18
  00347f7c  bl 0x0082620c
  00347f80  adrp x8,0x959000
  00347f84  add x8,x8,#0x698
  00347f88  adrp x21,0x959000
  00347f8c  ldarb w8,[x8]
  00347f90  tbz w8,#0x0,0x004493b0
  00347f94  movi v0.2D,#0x0
  00347f98  mov w9,#0xffffffff
  00347f9c  mov w8,#0x1
  00347fa0  str w9,[sp, #0x350]
  00347fa4  mov w9,#0xfa
  00347fa8  ldr x1,[x21, #0x690]
  00347fac  str w9,[sp, #0x3a0]
  00347fb0  mov x9,#0x40400000
  00347fb4  add x20,sp,#0x308
  00347fb8  strb w8,[sp, #0x320]
  00347fbc  movk x9,#0xf, LSL #32
  00347fc0  str w8,[sp, #0x3e0]
  00347fc4  mov w8,#0x2
  00347fc8  str xzr,[sp, #0x318]
  00347fcc  str xzr,[sp, #0x308]
  00347fd0  str xzr,[sp, #0x310]
  00347fd4  stp q0,q0,[x25, #0x20]
  00347fd8  str xzr,[sp, #0x348]
  00347fdc  stur d8,[x25, #0x4c]
  00347fe0  stur q0,[x25, #0x58]
  00347fe4  stur q0,[x25, #0x68]
  00347fe8  stur q0,[x25, #0x78]
  00347fec  stur xzr,[x25, #0x85]
  00347ff0  str d9,[sp, #0x398]
  00347ff4  str wzr,[sp, #0x3a8]
  00347ff8  str xzr,[sp, #0x3c0]
  00347ffc  str wzr,[sp, #0x3c8]
  00348000  str xzr,[sp, #0x3b0]
  00348004  str xzr,[sp, #0x3b8]
  00348008  stur x9,[x25, #0xc4]
  0034800c  str d10,[sp, #0x3d8]
  00348010  str w8,[sp, #0x324]
  00348014  add x0,sp,#0x308
  00348018  bl 0x0082620c
  0034801c  adrp x8,0x959000
  00348020  add x8,x8,#0x6c8
  00348024  adrp x21,0x959000
  00348028  ldarb w8,[x8]
  0034802c  tbz w8,#0x0,0x004493e4
  00348030  ldr x1,[x21, #0x6c0]
  00348034  add x0,x20,#0x58
  00348038  bl 0x0082620c
  0034803c  adrp x8,0x959000
  00348040  add x8,x8,#0x6e8
  00348044  adrp x20,0x959000
  00348048  ldarb w8,[x8]
  0034804c  tbz w8,#0x0,0x00449414
  00348050  movi v0.2D,#0x0
  00348054  mov w9,#0xffffffff
  00348058  mov w8,#0x1
  0034805c  str w9,[sp, #0x270]
  00348060  mov w9,#0xfa
  00348064  ldr x1,[x20, #0x6e0]
  00348068  str w9,[sp, #0x2c0]
  0034806c  mov x9,#0x40400000
  00348070  strb w8,[sp, #0x240]
  00348074  movk x9,#0xf, LSL #32
  00348078  str w8,[sp, #0x300]
  0034807c  mov w8,#0x3
  00348080  str xzr,[sp, #0x238]
  00348084  str xzr,[sp, #0x228]
  00348088  str xzr,[sp, #0x230]
  0034808c  stp q0,q0,[x23, #0x20]
  00348090  str xzr,[sp, #0x268]
  00348094  stur d8,[x23, #0x4c]
  00348098  stur q0,[x23, #0x58]
  0034809c  stur q0,[x23, #0x68]
  003480a0  stur q0,[x23, #0x78]
  003480a4  stur xzr,[x23, #0x85]
  003480a8  str d9,[sp, #0x2b8]
  003480ac  str wzr,[sp, #0x2c8]
  003480b0  str xzr,[sp, #0x2e0]
  003480b4  str wzr,[sp, #0x2e8]
  003480b8  str xzr,[sp, #0x2d0]
  003480bc  str xzr,[sp, #0x2d8]
  003480c0  stur x9,[x23, #0xc4]
  003480c4  str d10,[sp, #0x2f8]
  003480c8  str w8,[sp, #0x244]
  003480cc  add x0,sp,#0x228
  003480d0  bl 0x0082620c
  003480d4  mov w8,#0xd4c0
  003480d8  movk w8,#0x1, LSL #16
  003480dc  str w8,[sp, #0x2b0]
  003480e0  add x0,sp,#0x3e8
  003480e4  add x1,sp,#0x308
  003480e8  add x20,sp,#0x3e8
  003480ec  bl 0x00454538
  003480f0  add x0,x20,#0xe0
  003480f4  add x1,sp,#0x228
  003480f8  bl 0x00454538
  003480fc  add x20,sp,#0x140
  00348100  add x21,sp,#0x3e8
  00348104  add x0,x20,#0x48
  00348108  add x1,sp,#0x3e8
  0034810c  add x2,x21,#0x1c0
  00348110  mov w3,#0x2
  00348114  bl 0x00464e38
  00348118  ldrb w8,[sp, #0x570]
  0034811c  tbnz w8,#0x0,0x00448190
  00348120  ldrb w8,[sp, #0x538]
  00348124  tbnz w8,#0x0,0x004481a0
  00348128  ldrb w8,[sp, #0x520]
  0034812c  tbnz w8,#0x0,0x004481b0
  00348130  ldrb w8,[sp, #0x4f8]
  00348134  tbnz w8,#0x0,0x004481c0
  00348138  ldrb w8,[sp, #0x4c8]
  0034813c  tbnz w8,#0x0,0x004481d0
  00348140  ldrb w8,[sp, #0x490]
  00348144  tbnz w8,#0x0,0x004481e0
  00348148  ldrb w8,[sp, #0x458]
  0034814c  tbnz w8,#0x0,0x004481f0
  00348150  ldrb w8,[sp, #0x440]
  00348154  tbnz w8,#0x0,0x00448200
  00348158  ldrb w8,[sp, #0x418]
  0034815c  tbnz w8,#0x0,0x00448210
  00348160  ldrb w8,[sp, #0x3e8]
  00348164  tbnz w8,#0x0,0x00448220
  00348168  ldp x21,x8,[x19, #0x8]
  0034816c  cmp x21,x8
  00348170  b.cs 0x00448234
  00348174  ldrb w8,[sp, #0x140]
  00348178  tbnz w8,#0x0,0x004482e0
  0034817c  ldr x8,[sp, #0x150]
  00348180  ldr q0,[sp, #0x140]
  00348184  str x8,[x21, #0x10]
  00348188  str q0,[x21]
  0034818c  b 0x004482ec
  00348190  ldr x0,[sp, #0x580]
  00348194  bl 0x0086ac1c
  00348198  ldrb w8,[sp, #0x538]
  0034819c  tbz w8,#0x0,0x00448128
  003481a0  ldr x0,[sp, #0x548]
  003481a4  bl 0x0086ac1c
  003481a8  ldrb w8,[sp, #0x520]
  003481ac  tbz w8,#0x0,0x00448130
  003481b0  ldr x0,[sp, #0x530]
  003481b4  bl 0x0086ac1c
  003481b8  ldrb w8,[sp, #0x4f8]
  003481bc  tbz w8,#0x0,0x00448138
  003481c0  ldr x0,[sp, #0x508]
  003481c4  bl 0x0086ac1c
  003481c8  ldrb w8,[sp, #0x4c8]
  003481cc  tbz w8,#0x0,0x00448140
  003481d0  ldr x0,[sp, #0x4d8]
  003481d4  bl 0x0086ac1c
  003481d8  ldrb w8,[sp, #0x490]
  003481dc  tbz w8,#0x0,0x00448148
  003481e0  ldr x0,[sp, #0x4a0]
  003481e4  bl 0x0086ac1c
  003481e8  ldrb w8,[sp, #0x458]
  003481ec  tbz w8,#0x0,0x00448150
  003481f0  ldr x0,[sp, #0x468]
  003481f4  bl 0x0086ac1c
  003481f8  ldrb w8,[sp, #0x440]
  003481fc  tbz w8,#0x0,0x00448158
  00348200  ldr x0,[sp, #0x450]
  00348204  bl 0x0086ac1c
  00348208  ldrb w8,[sp, #0x418]
  0034820c  tbz w8,#0x0,0x00448160
  00348210  ldr x0,[sp, #0x428]
  00348214  bl 0x0086ac1c
  00348218  ldrb w8,[sp, #0x3e8]
  0034821c  tbz w8,#0x0,0x00448168
  00348220  ldr x0,[sp, #0x3f8]
  00348224  bl 0x0086ac1c
  00348228  ldp x21,x8,[x19, #0x8]
  0034822c  cmp x21,x8
  00348230  b.cc 0x00448174
  00348234  add x1,sp,#0x140
  00348238  mov x0,x19
  0034823c  bl 0x004651e8
  00348240  ldrb w8,[sp, #0x2d0]
  00348244  str x0,[x19, #0x8]
  00348248  tbnz w8,#0x0,0x00448368
  0034824c  ldrb w8,[sp, #0x298]
  00348250  tbnz w8,#0x0,0x00448378
  00348254  ldrb w8,[sp, #0x280]
  00348258  tbnz w8,#0x0,0x00448388
  0034825c  ldrb w8,[sp, #0x258]
  00348260  tbnz w8,#0x0,0x00448398
  00348264  ldrb w8,[sp, #0x228]
  00348268  tbnz w8,#0x0,0x004483a8
  0034826c  ldrb w8,[sp, #0x3b0]
  00348270  tbnz w8,#0x0,0x004483b8
  00348274  ldrb w8,[sp, #0x378]
  00348278  tbnz w8,#0x0,0x004483c8
  0034827c  ldrb w8,[sp, #0x360]
  00348280  tbnz w8,#0x0,0x004483d8
  00348284  ldrb w8,[sp, #0x338]
  00348288  tbnz w8,#0x0,0x004483e8
  0034828c  ldrb w8,[sp, #0x308]
  00348290  tbnz w8,#0x0,0x004483f8
  00348294  ldr x21,[sp, #0x188]
  00348298  cbz x21,0x00448408
  0034829c  ldr x20,[sp, #0x190]
  003482a0  mov x0,x21
  003482a4  cmp x20,x21
  003482a8  b.eq 0x004482cc
  003482ac  add x26,sp,#0x140
  003482b0  sub x20,x20,#0xe0
  003482b4  add x0,x26,#0x58
  003482b8  mov x1,x20
  003482bc  bl 0x0045472c
  003482c0  cmp x20,x21
  003482c4  b.ne 0x004482b0
  003482c8  ldr x0,[sp, #0x188]
  003482cc  str x21,[sp, #0x190]
  003482d0  bl 0x0086ac1c
  003482d4  ldrb w8,[sp, #0x158]
  003482d8  tbnz w8,#0x0,0x00448410
  003482dc  b 0x00448418
  003482e0  ldp x2,x1,[sp, #0x148]
  003482e4  mov x0,x21
  003482e8  bl 0x002f188c
  003482ec  ldrb w8,[sp, #0x158]
  003482f0  tbnz w8,#0x0,0x00448308
  003482f4  ldur x8,[x26, #0x28]
  003482f8  ldur q0,[x26, #0x18]
  003482fc  stur x8,[x21, #0x28]
  00348300  stur q0,[x21, #0x18]
  00348304  b 0x00448314
  00348308  ldp x2,x1,[sp, #0x160]
  0034830c  add x0,x21,#0x18
  00348310  bl 0x002f188c
  00348314  ldur x8,[x20, #0x40]
  00348318  ldur q0,[x20, #0x30]
  0034831c  mov x0,x21
  00348320  str xzr,[x0, #0x48]!
  00348324  mov x9,#0x6db7
  00348328  stur x8,[x0, #-0x8]
  0034832c  movk x9,#0xb6db, LSL #16
  00348330  stur q0,[x0, #-0x18]
  00348334  movk x9,#0xdb6d, LSL #32
  00348338  stp xzr,xzr,[x0, #0x8]
  0034833c  movk x9,#0x6db6, LSL #48
  00348340  ldp x1,x2,[sp, #0x188]
  00348344  sub x8,x2,x1
  00348348  asr x8,x8,#0x5
  0034834c  mul x3,x8,x9
  00348350  bl 0x004542dc
  00348354  add x0,x21,#0x60
  00348358  str x0,[x19, #0x8]
  0034835c  ldrb w8,[sp, #0x2d0]
  00348360  str x0,[x19, #0x8]
  00348364  tbz w8,#0x0,0x0044824c
  00348368  ldr x0,[sp, #0x2e0]
  0034836c  bl 0x0086ac1c
  00348370  ldrb w8,[sp, #0x298]
  00348374  tbz w8,#0x0,0x00448254
  00348378  ldr x0,[sp, #0x2a8]
  0034837c  bl 0x0086ac1c
  00348380  ldrb w8,[sp, #0x280]
  00348384  tbz w8,#0x0,0x0044825c
  00348388  ldr x0,[sp, #0x290]
  0034838c  bl 0x0086ac1c
  00348390  ldrb w8,[sp, #0x258]
  00348394  tbz w8,#0x0,0x00448264
  00348398  ldr x0,[sp, #0x268]
  0034839c  bl 0x0086ac1c
  003483a0  ldrb w8,[sp, #0x228]
  003483a4  tbz w8,#0x0,0x0044826c
  003483a8  ldr x0,[sp, #0x238]
  003483ac  bl 0x0086ac1c
  003483b0  ldrb w8,[sp, #0x3b0]
  003483b4  tbz w8,#0x0,0x00448274
  003483b8  ldr x0,[sp, #0x3c0]
  003483bc  bl 0x0086ac1c
  003483c0  ldrb w8,[sp, #0x378]
  003483c4  tbz w8,#0x0,0x0044827c
  003483c8  ldr x0,[sp, #0x388]
  003483cc  bl 0x0086ac1c
  003483d0  ldrb w8,[sp, #0x360]
  003483d4  tbz w8,#0x0,0x00448284
  003483d8  ldr x0,[sp, #0x370]
  003483dc  bl 0x0086ac1c
  003483e0  ldrb w8,[sp, #0x338]
  003483e4  tbz w8,#0x0,0x0044828c
  003483e8  ldr x0,[sp, #0x348]
  003483ec  bl 0x0086ac1c
  003483f0  ldrb w8,[sp, #0x308]
  003483f4  tbz w8,#0x0,0x00448294
  003483f8  ldr x0,[sp, #0x318]
  003483fc  bl 0x0086ac1c
  00348400  ldr x21,[sp, #0x188]
  00348404  cbnz x21,0x0044829c
  00348408  ldrb w8,[sp, #0x158]
  0034840c  tbz w8,#0x0,0x00448418
  00348410  ldr x0,[sp, #0x168]
  00348414  bl 0x0086ac1c
  00348418  ldrb w8,[sp, #0x140]
  0034841c  tbz w8,#0x0,0x00448428
  00348420  ldr x0,[sp, #0x150]
  00348424  bl 0x0086ac1c
  00348428  movi v0.2D,#0x0
  0034842c  mov w8,#0x1
  00348430  str xzr,[sp, #0x98]
  00348434  strb w8,[sp, #0x90]
  00348438  adrp x21,0x959000
  0034843c  strh w8,[sp, #0xa0]
  00348440  strb w8,[sp, #0xa2]
  00348444  mov w8,#0xf
  00348448  stp q0,q0,[sp, #0x70]
  0034844c  str q0,[sp, #0x60]
  00348450  str wzr,[sp, #0x94]
  00348454  str w8,[sp, #0xa4]
  00348458  adrp x8,0x959000
  0034845c  add x8,x8,#0x710
  00348460  stp xzr,xzr,[sp, #0xb0]
  00348464  str xzr,[sp, #0xa8]
  00348468  ldarb w8,[x8]
  0034846c  tbz w8,#0x0,0x00449444
  00348470  ldr x1,[x21, #0x708]
  00348474  add x0,sp,#0x60
  00348478  bl 0x0082620c
  0034847c  adrp x8,0x959000
  00348480  add x8,x8,#0x750
  00348484  adrp x20,0x959000
  00348488  ldarb w8,[x8]
  0034848c  tbz w8,#0x0,0x00449478
  00348490  ldr x1,[x20, #0x748]
  00348494  add x26,sp,#0x60
  00348498  add x0,x26,#0x18
  0034849c  bl 0x0082620c
  003484a0  strb wzr,[sp, #0x90]
  003484a4  adrp x8,0x959000
  003484a8  add x8,x8,#0x808
  003484ac  ldarb w8,[x8]
  003484b0  adrp x21,0x959000
  003484b4  tbz w8,#0x0,0x004495a8
  003484b8  movi v0.2D,#0x0
  003484bc  mov w9,#0xffffffff
  003484c0  ldr x1,[x21, #0x800]
  003484c4  str w9,[sp, #0x350]
  003484c8  mov w9,#0xfa
  003484cc  mov w8,#0x1
  003484d0  str w9,[sp, #0x3a0]
  003484d4  mov x9,#0x40400000
  003484d8  movk x9,#0xf, LSL #32
  003484dc  str xzr,[sp, #0x318]
  003484e0  str xzr,[sp, #0x308]
  003484e4  str xzr,[sp, #0x310]
  003484e8  strb w8,[sp, #0x320]
  003484ec  stp q0,q0,[x25, #0x20]
  003484f0  str xzr,[sp, #0x348]
  003484f4  stur d8,[x25, #0x4c]
  003484f8  stur q0,[x25, #0x58]
  003484fc  stur q0,[x25, #0x68]
  00348500  stur q0,[x25, #0x78]
  00348504  stur xzr,[x25, #0x85]
  00348508  str d9,[sp, #0x398]
  0034850c  str wzr,[sp, #0x3a8]
  00348510  str xzr,[sp, #0x3c0]
  00348514  str wzr,[sp, #0x3c8]
  00348518  str xzr,[sp, #0x3b0]
  0034851c  str xzr,[sp, #0x3b8]
  00348520  stur x9,[x25, #0xc4]
  00348524  str d10,[sp, #0x3d8]
  00348528  str w8,[sp, #0x3e0]
  0034852c  str wzr,[sp, #0x324]
  00348530  add x0,sp,#0x308
  00348534  bl 0x0082620c
  00348538  mov w8,#0x3
  0034853c  adrp x20,0x959000
  00348540  str w8,[sp, #0x328]
  00348544  adrp x8,0x959000
  00348548  add x8,x8,#0x838
  0034854c  ldarb w8,[x8]
  00348550  tbz w8,#0x0,0x004495dc
  00348554  ldr x1,[x20, #0x830]
  00348558  add x8,sp,#0x308
  0034855c  add x0,x8,#0x30
  00348560  bl 0x0082620c
  00348564  mov w8,#0x6666
  00348568  mov w21,#0x1
  0034856c  adrp x25,0x959000
  00348570  movk w8,#0x3fe6, LSL #16
  00348574  str w21,[sp, #0x3a8]
  00348578  str w8,[sp, #0x358]
  0034857c  mov w8,#0x5a
  00348580  str w8,[sp, #0x3d0]
  00348584  adrp x8,0x959000
  00348588  add x8,x8,#0x860
  0034858c  ldarb w8,[x8]
  00348590  tbz w8,#0x0,0x0044960c
  00348594  mov w8,#0xffffffff
  00348598  movi v0.2D,#0x0
  0034859c  ldr x1,[x25, #0x858]
  003485a0  str w8,[sp, #0x270]
  003485a4  mov w8,#0xfa
  003485a8  str w8,[sp, #0x2c0]
  003485ac  mov x8,#0x40400000
  003485b0  movk x8,#0xf, LSL #32
  003485b4  str xzr,[sp, #0x238]
  003485b8  stur x8,[x23, #0xc4]
  003485bc  mov w8,#0x5
  003485c0  str xzr,[sp, #0x228]
  003485c4  str xzr,[sp, #0x230]
  003485c8  strb w21,[sp, #0x240]
  003485cc  stp q0,q0,[x23, #0x20]
  003485d0  str xzr,[sp, #0x268]
  003485d4  stur d8,[x23, #0x4c]
  003485d8  stur q0,[x23, #0x58]
  003485dc  stur q0,[x23, #0x68]
  003485e0  stur q0,[x23, #0x78]
  003485e4  stur xzr,[x23, #0x85]
  003485e8  str d9,[sp, #0x2b8]
  003485ec  str wzr,[sp, #0x2c8]
  003485f0  str xzr,[sp, #0x2e0]
  003485f4  str wzr,[sp, #0x2e8]
  003485f8  str xzr,[sp, #0x2d0]
  003485fc  str xzr,[sp, #0x2d8]
  00348600  str d10,[sp, #0x2f8]
  00348604  str w21,[sp, #0x300]
  00348608  str w8,[sp, #0x244]
  0034860c  add x0,sp,#0x228
  00348610  bl 0x0082620c
  00348614  mov w8,#0xa
  00348618  str w21,[sp, #0x2b0]
  0034861c  adrp x23,0x959000
  00348620  str w8,[sp, #0x2f0]
  00348624  adrp x8,0x959000
  00348628  add x8,x8,#0x8a0
  0034862c  str w21,[sp, #0x2f8]
  00348630  ldarb w8,[x8]
  00348634  tbz w8,#0x0,0x00449640
  00348638  movi v0.2D,#0x0
  0034863c  mov w8,#0xffffffff
  00348640  ldr x1,[x23, #0x898]
  00348644  str w8,[sp, #0x188]
  00348648  mov w8,#0xfa
  0034864c  str w8,[sp, #0x1d8]
  00348650  mov x8,#0x40400000
  00348654  movk x8,#0xf, LSL #32
  00348658  stp xzr,xzr,[sp, #0x148]
  0034865c  str xzr,[sp, #0x140]
  00348660  strb w21,[sp, #0x158]
  00348664  stp q0,q0,[sp, #0x160]
  00348668  str xzr,[sp, #0x180]
  0034866c  stur d8,[x24, #0x4c]
  00348670  stur q0,[x24, #0x58]
  00348674  stur q0,[x24, #0x68]
  00348678  stur q0,[x24, #0x78]
  0034867c  stur xzr,[x24, #0x85]
  00348680  str d9,[sp, #0x1d0]
  00348684  str wzr,[sp, #0x1e0]
  00348688  stp xzr,xzr,[sp, #0x1f0]
  0034868c  str wzr,[sp, #0x200]
  00348690  str xzr,[sp, #0x1e8]
  00348694  stur x8,[x24, #0xc4]
  00348698  str d10,[sp, #0x210]
  0034869c  str w21,[sp, #0x218]
  003486a0  str w21,[sp, #0x15c]
  003486a4  add x0,sp,#0x140
  003486a8  bl 0x0082620c
  003486ac  str wzr,[sp, #0x1e0]
  003486b0  add x0,sp,#0x3e8
  003486b4  add x1,sp,#0x308
  003486b8  add x20,sp,#0x3e8
  003486bc  bl 0x00454538
  003486c0  add x21,x20,#0xe0
  003486c4  add x1,sp,#0x140
  003486c8  mov x0,x21
  003486cc  bl 0x00454538
  003486d0  add x23,sp,#0x3e8
  003486d4  add x21,x23,#0x1c0
  003486d8  add x1,sp,#0x228
  003486dc  mov x0,x21
  003486e0  bl 0x00454538
  003486e4  add x20,sp,#0x60
  003486e8  add x0,x20,#0x48
  003486ec  add x1,sp,#0x3e8
  003486f0  add x2,x23,#0x2a0
  003486f4  mov w3,#0x3
  003486f8  bl 0x00464e38
  003486fc  ldrb w8,[sp, #0x650]
  00348700  tbnz w8,#0x0,0x0044879c
  00348704  ldrb w8,[sp, #0x618]
  00348708  tbnz w8,#0x0,0x004487ac
  0034870c  ldrb w8,[sp, #0x600]
  00348710  tbnz w8,#0x0,0x004487bc
  00348714  ldrb w8,[sp, #0x5d8]
  00348718  tbnz w8,#0x0,0x004487cc
  0034871c  ldrb w8,[sp, #0x5a8]
  00348720  tbnz w8,#0x0,0x004487dc
  00348724  ldrb w8,[sp, #0x570]
  00348728  tbnz w8,#0x0,0x004487ec
  0034872c  ldrb w8,[sp, #0x538]
  00348730  tbnz w8,#0x0,0x004487fc
  00348734  ldrb w8,[sp, #0x520]
  00348738  tbnz w8,#0x0,0x0044880c
  0034873c  ldrb w8,[sp, #0x4f8]
  00348740  tbnz w8,#0x0,0x0044881c
  00348744  ldrb w8,[sp, #0x4c8]
  00348748  tbnz w8,#0x0,0x0044882c
  0034874c  ldrb w8,[sp, #0x490]
  00348750  tbnz w8,#0x0,0x0044883c
  00348754  ldrb w8,[sp, #0x458]
  00348758  tbnz w8,#0x0,0x0044884c
  0034875c  ldrb w8,[sp, #0x440]
  00348760  tbnz w8,#0x0,0x0044885c
  00348764  ldrb w8,[sp, #0x418]
  00348768  tbnz w8,#0x0,0x0044886c
  0034876c  ldrb w8,[sp, #0x3e8]
  00348770  tbnz w8,#0x0,0x0044887c
  00348774  ldp x21,x8,[x19, #0x8]
  00348778  cmp x21,x8
  0034877c  b.cs 0x00448890
  00348780  ldrb w8,[sp, #0x60]
  00348784  tbnz w8,#0x0,0x00448964
  00348788  ldr x8,[sp, #0x70]
  0034878c  ldr q0,[sp, #0x60]
  00348790  str x8,[x21, #0x10]
  00348794  str q0,[x21]
  00348798  b 0x00448970
  0034879c  ldr x0,[sp, #0x660]
  003487a0  bl 0x0086ac1c
  003487a4  ldrb w8,[sp, #0x618]
  003487a8  tbz w8,#0x0,0x0044870c
  003487ac  ldr x0,[sp, #0x628]
  003487b0  bl 0x0086ac1c
  003487b4  ldrb w8,[sp, #0x600]
  003487b8  tbz w8,#0x0,0x00448714
  003487bc  ldr x0,[sp, #0x610]
  003487c0  bl 0x0086ac1c
  003487c4  ldrb w8,[sp, #0x5d8]
  003487c8  tbz w8,#0x0,0x0044871c
  003487cc  ldr x0,[sp, #0x5e8]
  003487d0  bl 0x0086ac1c
  003487d4  ldrb w8,[sp, #0x5a8]
  003487d8  tbz w8,#0x0,0x00448724
  003487dc  ldr x0,[sp, #0x5b8]
  003487e0  bl 0x0086ac1c
  003487e4  ldrb w8,[sp, #0x570]
  003487e8  tbz w8,#0x0,0x0044872c
  003487ec  ldr x0,[sp, #0x580]
  003487f0  bl 0x0086ac1c
  003487f4  ldrb w8,[sp, #0x538]
  003487f8  tbz w8,#0x0,0x00448734
  003487fc  ldr x0,[sp, #0x548]
  00348800  bl 0x0086ac1c
  00348804  ldrb w8,[sp, #0x520]
  00348808  tbz w8,#0x0,0x0044873c
  0034880c  ldr x0,[sp, #0x530]
  00348810  bl 0x0086ac1c
  00348814  ldrb w8,[sp, #0x4f8]
  00348818  tbz w8,#0x0,0x00448744
  0034881c  ldr x0,[sp, #0x508]
  00348820  bl 0x0086ac1c
  00348824  ldrb w8,[sp, #0x4c8]
  00348828  tbz w8,#0x0,0x0044874c
  0034882c  ldr x0,[sp, #0x4d8]
  00348830  bl 0x0086ac1c
  00348834  ldrb w8,[sp, #0x490]
  00348838  tbz w8,#0x0,0x00448754
  0034883c  ldr x0,[sp, #0x4a0]
  00348840  bl 0x0086ac1c
  00348844  ldrb w8,[sp, #0x458]
  00348848  tbz w8,#0x0,0x0044875c
  0034884c  ldr x0,[sp, #0x468]
  00348850  bl 0x0086ac1c
  00348854  ldrb w8,[sp, #0x440]
  00348858  tbz w8,#0x0,0x00448764
  0034885c  ldr x0,[sp, #0x450]
  00348860  bl 0x0086ac1c
  00348864  ldrb w8,[sp, #0x418]
  00348868  tbz w8,#0x0,0x0044876c
  0034886c  ldr x0,[sp, #0x428]
  00348870  bl 0x0086ac1c
  00348874  ldrb w8,[sp, #0x3e8]
  00348878  tbz w8,#0x0,0x00448774
  0034887c  ldr x0,[sp, #0x3f8]
  00348880  bl 0x0086ac1c
  00348884  ldp x21,x8,[x19, #0x8]
  00348888  cmp x21,x8
  0034888c  b.cc 0x00448780
  00348890  add x1,sp,#0x60
  00348894  mov x0,x19
  00348898  bl 0x004651e8
  0034889c  ldrb w8,[sp, #0x1e8]
  003488a0  str x0,[x19, #0x8]
  003488a4  tbnz w8,#0x0,0x004489ec
  003488a8  ldrb w8,[sp, #0x1b0]
  003488ac  tbnz w8,#0x0,0x004489fc
  003488b0  ldrb w8,[sp, #0x198]
  003488b4  tbnz w8,#0x0,0x00448a0c
  003488b8  ldrb w8,[sp, #0x170]
  003488bc  tbnz w8,#0x0,0x00448a1c
  003488c0  ldrb w8,[sp, #0x140]
  003488c4  tbnz w8,#0x0,0x00448a2c
  003488c8  ldrb w8,[sp, #0x2d0]
  003488cc  tbnz w8,#0x0,0x00448a3c
  003488d0  ldrb w8,[sp, #0x298]
  003488d4  tbnz w8,#0x0,0x00448a4c
  003488d8  ldrb w8,[sp, #0x280]
  003488dc  tbnz w8,#0x0,0x00448a5c
  003488e0  ldrb w8,[sp, #0x258]
  003488e4  tbnz w8,#0x0,0x00448a6c
  003488e8  ldrb w8,[sp, #0x228]
  003488ec  tbnz w8,#0x0,0x00448a7c
  003488f0  ldrb w8,[sp, #0x3b0]
  003488f4  tbnz w8,#0x0,0x00448a8c
  003488f8  ldrb w8,[sp, #0x378]
  003488fc  tbnz w8,#0x0,0x00448a9c
  00348900  ldrb w8,[sp, #0x360]
  00348904  tbnz w8,#0x0,0x00448aac
  00348908  ldrb w8,[sp, #0x338]
  0034890c  tbnz w8,#0x0,0x00448abc
  00348910  ldrb w8,[sp, #0x308]
  00348914  tbnz w8,#0x0,0x00448acc
  00348918  ldr x21,[sp, #0xa8]
  0034891c  cbz x21,0x00448adc
  00348920  ldr x20,[sp, #0xb0]
  00348924  mov x0,x21
  00348928  cmp x20,x21
  0034892c  b.eq 0x00448950
  00348930  add x23,sp,#0x60
  00348934  sub x20,x20,#0xe0
  00348938  add x0,x23,#0x58
  0034893c  mov x1,x20
  00348940  bl 0x0045472c
  00348944  cmp x20,x21
  00348948  b.ne 0x00448934
  0034894c  ldr x0,[sp, #0xa8]
  00348950  str x21,[sp, #0xb0]
  00348954  bl 0x0086ac1c
  00348958  ldrb w8,[sp, #0x78]
  0034895c  tbnz w8,#0x0,0x00448ae4
  00348960  b 0x00448aec
  00348964  ldp x2,x1,[sp, #0x68]
  00348968  mov x0,x21
  0034896c  bl 0x002f188c
  00348970  ldrb w8,[sp, #0x78]
  00348974  tbnz w8,#0x0,0x0044898c
  00348978  ldur x8,[x26, #0x28]
  0034897c  ldur q0,[x26, #0x18]
  00348980  stur x8,[x21, #0x28]
  00348984  stur q0,[x21, #0x18]
  00348988  b 0x00448998
  0034898c  ldp x2,x1,[sp, #0x80]
  00348990  add x0,x21,#0x18
  00348994  bl 0x002f188c
  00348998  ldur x8,[x20, #0x40]
  0034899c  ldur q0,[x20, #0x30]
  003489a0  mov x0,x21
  003489a4  str xzr,[x0, #0x48]!
  003489a8  mov x9,#0x6db7
  003489ac  stur x8,[x0, #-0x8]
  003489b0  movk x9,#0xb6db, LSL #16
  003489b4  stur q0,[x0, #-0x18]
  003489b8  movk x9,#0xdb6d, LSL #32
  003489bc  stp xzr,xzr,[x0, #0x8]
  003489c0  movk x9,#0x6db6, LSL #48
  003489c4  ldp x1,x2,[sp, #0xa8]
  003489c8  sub x8,x2,x1
  003489cc  asr x8,x8,#0x5
  003489d0  mul x3,x8,x9
  003489d4  bl 0x004542dc
  003489d8  add x0,x21,#0x60
  003489dc  str x0,[x19, #0x8]
  003489e0  ldrb w8,[sp, #0x1e8]
  003489e4  str x0,[x19, #0x8]
  003489e8  tbz w8,#0x0,0x004488a8
  003489ec  ldr x0,[sp, #0x1f8]
  003489f0  bl 0x0086ac1c
  003489f4  ldrb w8,[sp, #0x1b0]
  003489f8  tbz w8,#0x0,0x004488b0
  003489fc  ldr x0,[sp, #0x1c0]
  00348a00  bl 0x0086ac1c
  00348a04  ldrb w8,[sp, #0x198]
  00348a08  tbz w8,#0x0,0x004488b8
  00348a0c  ldr x0,[sp, #0x1a8]
  00348a10  bl 0x0086ac1c
  00348a14  ldrb w8,[sp, #0x170]
  00348a18  tbz w8,#0x0,0x004488c0
  00348a1c  ldr x0,[sp, #0x180]
  00348a20  bl 0x0086ac1c
  00348a24  ldrb w8,[sp, #0x140]
  00348a28  tbz w8,#0x0,0x004488c8
  00348a2c  ldr x0,[sp, #0x150]
  00348a30  bl 0x0086ac1c
  00348a34  ldrb w8,[sp, #0x2d0]
  00348a38  tbz w8,#0x0,0x004488d0
  00348a3c  ldr x0,[sp, #0x2e0]
  00348a40  bl 0x0086ac1c
  00348a44  ldrb w8,[sp, #0x298]
  00348a48  tbz w8,#0x0,0x004488d8
  00348a4c  ldr x0,[sp, #0x2a8]
  00348a50  bl 0x0086ac1c
  00348a54  ldrb w8,[sp, #0x280]
  00348a58  tbz w8,#0x0,0x004488e0
  00348a5c  ldr x0,[sp, #0x290]
  00348a60  bl 0x0086ac1c
  00348a64  ldrb w8,[sp, #0x258]
  00348a68  tbz w8,#0x0,0x004488e8
  00348a6c  ldr x0,[sp, #0x268]
  00348a70  bl 0x0086ac1c
  00348a74  ldrb w8,[sp, #0x228]
  00348a78  tbz w8,#0x0,0x004488f0
  00348a7c  ldr x0,[sp, #0x238]
  00348a80  bl 0x0086ac1c
  00348a84  ldrb w8,[sp, #0x3b0]
  00348a88  tbz w8,#0x0,0x004488f8
  00348a8c  ldr x0,[sp, #0x3c0]
  00348a90  bl 0x0086ac1c
  00348a94  ldrb w8,[sp, #0x378]
  00348a98  tbz w8,#0x0,0x00448900
  00348a9c  ldr x0,[sp, #0x388]
  00348aa0  bl 0x0086ac1c
  00348aa4  ldrb w8,[sp, #0x360]
  00348aa8  tbz w8,#0x0,0x00448908
  00348aac  ldr x0,[sp, #0x370]
  00348ab0  bl 0x0086ac1c
  00348ab4  ldrb w8,[sp, #0x338]
  00348ab8  tbz w8,#0x0,0x00448910
  00348abc  ldr x0,[sp, #0x348]
  00348ac0  bl 0x0086ac1c
  00348ac4  ldrb w8,[sp, #0x308]
  00348ac8  tbz w8,#0x0,0x00448918
  00348acc  ldr x0,[sp, #0x318]
  00348ad0  bl 0x0086ac1c
  00348ad4  ldr x21,[sp, #0xa8]
  00348ad8  cbnz x21,0x00448920
  00348adc  ldrb w8,[sp, #0x78]
  00348ae0  tbz w8,#0x0,0x00448aec
  00348ae4  ldr x0,[sp, #0x88]
  00348ae8  bl 0x0086ac1c
  00348aec  ldrb w8,[sp, #0x60]
  00348af0  tbz w8,#0x0,0x00448afc
  00348af4  ldr x0,[sp, #0x70]
  00348af8  bl 0x0086ac1c
  00348afc  ldp x20,x21,[x19]
  00348b00  cmp x20,x21
  00348b04  b.eq 0x00448b1c
  00348b08  mov x0,x20
  00348b0c  bl 0x0044a928
  00348b10  add x20,x20,#0x60
  00348b14  cmp x20,x21
  00348b18  b.ne 0x00448b08
  00348b1c  ldr x8,[x22, #0x28]
  00348b20  ldur x9,[x29, #-0x28]
  00348b24  cmp x8,x9
  00348b28  b.ne 0x00449cc8
  00348b2c  add sp,sp,#0x770
  00348b30  ldp x20,x19,[sp, #0x70]
  00348b34  ldp x22,x21,[sp, #0x60]
  00348b38  ldp x24,x23,[sp, #0x50]
  00348b3c  ldp x26,x25,[sp, #0x40]
  00348b40  ldp x28,x27,[sp, #0x30]
  00348b44  ldp x29,x30,[sp, #0x20]
  00348b48  ldp d9,d8,[sp, #0x10]
  00348b4c  ldr d10,[sp], #0x80
  00348b50  autiasp
  00348b54  ret
  00348b58  adrp x0,0x958000
  00348b5c  add x0,x0,#0xfe0
  00348b60  bl 0x008508d4
  00348b64  cbz w0,0x004465b4
  00348b68  add x0,sp,#0x3e8
  00348b6c  bl 0x00464620
  00348b70  mov x20,x0
  00348b74  bl 0x00464868
  00348b78  adrp x0,0x958000
  00348b7c  add x0,x0,#0xfe0
  00348b80  str x20,[x21, #0xfd8]
  00348b84  bl 0x00850a04
  00348b88  b 0x004465b4
  00348b8c  adrp x0,0x959000
  00348b90  add x0,x0,#0x20
  00348b94  bl 0x008508d4
  00348b98  cbz w0,0x004465d4
  00348b9c  add x0,sp,#0x3e8
  00348ba0  bl 0x004648e0
  00348ba4  ldrb w8,[x0, #0x97]
  00348ba8  cbz w8,0x00448c50
  00348bac  adrp x8,0x15c000
  00348bb0  ldp q1,q2,[x0]
  00348bb4  ldr q0,[x8, #0xb70]
  00348bb8  ldp q3,q4,[x0, #0x20]
  00348bbc  ldr s7,[x0, #0x90]
  00348bc0  adrp x8,0x163000
  00348bc4  mov w9,#0xb9
  00348bc8  eor v1.16B,v1.16B,v0.16B
  00348bcc  eor v2.16B,v2.16B,v0.16B
  00348bd0  strb wzr,[x0, #0x97]
  00348bd4  eor v3.16B,v3.16B,v0.16B
  00348bd8  uxtl v7.8H,v7.8B
  00348bdc  ldp q5,q6,[x0, #0x40]
  00348be0  stp q1,q2,[x0]
  00348be4  eor v1.16B,v4.16B,v0.16B
  00348be8  ldp q2,q4,[x0, #0x60]
  00348bec  eor v5.16B,v5.16B,v0.16B
  00348bf0  eor v6.16B,v6.16B,v0.16B
  00348bf4  stp q3,q1,[x0, #0x20]
  00348bf8  eor v1.16B,v2.16B,v0.16B
  00348bfc  ldr d2,[x8, #0x680]
  00348c00  eor v3.16B,v4.16B,v0.16B
  00348c04  ldrb w8,[x0, #0x94]
  00348c08  ldr q4,[x0, #0x80]
  00348c0c  stp q5,q6,[x0, #0x40]
  00348c10  eor v2.8B,v7.8B,v2.8B
  00348c14  eor w8,w8,w9
  00348c18  ldrb w9,[x0, #0x95]
  00348c1c  stp q1,q3,[x0, #0x60]
  00348c20  strb w8,[x0, #0x94]
  00348c24  mov w8,#0xa5
  00348c28  eor v0.16B,v4.16B,v0.16B
  00348c2c  xtn v1.8B,v2.8H
  00348c30  eor w8,w9,w8
  00348c34  ldrb w9,[x0, #0x96]
  00348c38  strb w8,[x0, #0x95]
  00348c3c  mov w8,#0x93
  00348c40  eor w8,w9,w8
  00348c44  str q0,[x0, #0x80]
  00348c48  strb w8,[x0, #0x96]
  00348c4c  str s1,[x0, #0x90]
  00348c50  str x0,[x20, #0x18]
  00348c54  adrp x0,0x959000
  00348c58  add x0,x0,#0x20
  00348c5c  bl 0x00850a04
  00348c60  b 0x004465d4
  00348c64  adrp x0,0x959000
  00348c68  add x0,x0,#0xd0
  00348c6c  bl 0x008508d4
  00348c70  cbz w0,0x004465f8
  00348c74  add x0,sp,#0x3e8
  00348c78  bl 0x004649c0
  00348c7c  mov x20,x0
  00348c80  bl 0x00464b7c
  00348c84  adrp x0,0x959000
  00348c88  add x0,x0,#0xd0
  00348c8c  str x20,[x21, #0xc8]
  00348c90  bl 0x00850a04
  00348c94  b 0x004465f8
  00348c98  adrp x0,0x959000
  00348c9c  add x0,x0,#0x100
  00348ca0  bl 0x008508d4
  00348ca4  cbz w0,0x004466d0
  00348ca8  add x0,sp,#0x3e8
  00348cac  bl 0x00464bdc
  00348cb0  mov x20,x0
  00348cb4  bl 0x00464dd4
  00348cb8  adrp x0,0x959000
  00348cbc  add x0,x0,#0x100
  00348cc0  str x20,[x21, #0xf8]
  00348cc4  bl 0x00850a04
  00348cc8  b 0x004466d0
  00348ccc  adrp x0,0x959000
  00348cd0  add x0,x0,#0x138
  00348cd4  bl 0x008508d4
  00348cd8  cbz w0,0x00446af8
  00348cdc  add x0,sp,#0x3e8
  00348ce0  bl 0x004655a4
  00348ce4  ldrb w8,[x0, #0x2e]
  00348ce8  cbz w8,0x00448d84
  00348cec  adrp x8,0x16a000
  00348cf0  ldrb w9,[x0, #0x28]
  00348cf4  ldrb w10,[x0, #0x29]
  00348cf8  ldr d0,[x8, #0x2f0]
  00348cfc  mov w8,#0x3b
  00348d00  strb wzr,[x0, #0x2e]
  00348d04  ldp d1,d2,[x0]
  00348d08  eor w8,w9,w8
  00348d0c  mov w9,#0x67
  00348d10  strb w8,[x0, #0x28]
  00348d14  ldrb w8,[x0, #0x2a]
  00348d18  eor w9,w10,w9
  00348d1c  ldp d3,d4,[x0, #0x10]
  00348d20  strb w9,[x0, #0x29]
  00348d24  mov w9,#0x63
  00348d28  eor v1.8B,v1.8B,v0.8B
  00348d2c  eor v2.8B,v2.8B,v0.8B
  00348d30  eor w8,w8,w9
  00348d34  ldrb w9,[x0, #0x2b]
  00348d38  strb w8,[x0, #0x2a]
  00348d3c  mov w8,#0x31
  00348d40  eor w8,w9,w8
  00348d44  mov w9,#0xed
  00348d48  stp d1,d2,[x0]
  00348d4c  eor v1.8B,v3.8B,v0.8B
  00348d50  ldr d3,[x0, #0x20]
  00348d54  strb w8,[x0, #0x2b]
  00348d58  ldrb w8,[x0, #0x2c]
  00348d5c  eor v2.8B,v4.8B,v0.8B
  00348d60  eor v0.8B,v3.8B,v0.8B
  00348d64  eor w8,w8,w9
  00348d68  ldrb w9,[x0, #0x2d]
  00348d6c  strb w8,[x0, #0x2c]
  00348d70  mov w8,#0x6d
  00348d74  eor w8,w9,w8
  00348d78  stp d1,d2,[x0, #0x10]
  00348d7c  str d0,[x0, #0x20]
  00348d80  strb w8,[x0, #0x2d]
  00348d84  str x0,[x20, #0x130]
  00348d88  adrp x0,0x959000
  00348d8c  add x0,x0,#0x138
  00348d90  bl 0x00850a04
  00348d94  b 0x00446af8
  00348d98  adrp x0,0x959000
  00348d9c  add x0,x0,#0x180
  00348da0  bl 0x008508d4
  00348da4  cbz w0,0x00446b18
  00348da8  add x0,sp,#0x3e8
  00348dac  bl 0x00465824
  00348db0  ldrb w8,[x0, #0x86]
  00348db4  cbz w8,0x00448e40
  00348db8  adrp x8,0x15f000
  00348dbc  ldp q1,q2,[x0]
  00348dc0  ldr q0,[x8, #0x8b0]
  00348dc4  ldr s5,[x0, #0x80]
  00348dc8  adrp x8,0x163000
  00348dcc  ldp q6,q7,[x0, #0x40]
  00348dd0  mov w9,#0x23
  00348dd4  eor v1.16B,v1.16B,v0.16B
  00348dd8  eor v2.16B,v2.16B,v0.16B
  00348ddc  uxtl v5.8H,v5.8B
  00348de0  ldr d16,[x8, #0x220]
  00348de4  ldp q3,q4,[x0, #0x20]
  00348de8  eor v6.16B,v6.16B,v0.16B
  00348dec  ldrb w8,[x0, #0x84]
  00348df0  strb wzr,[x0, #0x86]
  00348df4  stp q1,q2,[x0]
  00348df8  eor v1.16B,v7.16B,v0.16B
  00348dfc  eor v5.8B,v5.8B,v16.8B
  00348e00  ldp q2,q7,[x0, #0x60]
  00348e04  eor v3.16B,v3.16B,v0.16B
  00348e08  eor v4.16B,v4.16B,v0.16B
  00348e0c  eor w8,w8,w9
  00348e10  ldrb w9,[x0, #0x85]
  00348e14  stp q6,q1,[x0, #0x40]
  00348e18  xtn v1.8B,v5.8H
  00348e1c  eor v2.16B,v2.16B,v0.16B
  00348e20  eor v0.16B,v7.16B,v0.16B
  00348e24  strb w8,[x0, #0x84]
  00348e28  mov w8,#0xb5
  00348e2c  stp q3,q4,[x0, #0x20]
  00348e30  eor w8,w9,w8
  00348e34  stp q2,q0,[x0, #0x60]
  00348e38  str s1,[x0, #0x80]
  00348e3c  strb w8,[x0, #0x85]
  00348e40  str x0,[x20, #0x178]
  00348e44  adrp x0,0x959000
  00348e48  add x0,x0,#0x180
  00348e4c  bl 0x00850a04
  00348e50  b 0x00446b18
  00348e54  adrp x0,0x959000
  00348e58  add x0,x0,#0x220
  00348e5c  bl 0x008508d4
  00348e60  cbz w0,0x00446b3c
  00348e64  add x0,sp,#0x3e8
  00348e68  bl 0x004658f8
  00348e6c  bl 0x004659dc
  00348e70  str x0,[x20, #0x218]
  00348e74  adrp x0,0x959000
  00348e78  add x0,x0,#0x220
  00348e7c  bl 0x00850a04
  00348e80  b 0x00446b3c
  00348e84  adrp x0,0x959000
  00348e88  add x0,x0,#0x250
  00348e8c  bl 0x008508d4
  00348e90  cbz w0,0x00446bdc
  00348e94  add x0,sp,#0x3e8
  00348e98  bl 0x00465aa0
  00348e9c  mov x20,x0
  00348ea0  bl 0x00465c50
  00348ea4  adrp x0,0x959000
  00348ea8  add x0,x0,#0x250
  00348eac  str x20,[x21, #0x248]
  00348eb0  bl 0x00850a04
  00348eb4  b 0x00446bdc
  00348eb8  adrp x0,0x959000
  00348ebc  add x0,x0,#0x280
  00348ec0  bl 0x008508d4
  00348ec4  cbz w0,0x00446c80
  00348ec8  add x0,sp,#0x3e8
  00348ecc  bl 0x00465c94
  00348ed0  mov x20,x0
  00348ed4  bl 0x00465e6c
  00348ed8  adrp x0,0x959000
  00348edc  add x0,x0,#0x280
  00348ee0  str x20,[x21, #0x278]
  00348ee4  bl 0x00850a04
  00348ee8  b 0x00446c80
  00348eec  adrp x0,0x959000
  00348ef0  add x0,x0,#0x2b8
  00348ef4  bl 0x008508d4
  00348ef8  cbz w0,0x00446d1c
  00348efc  add x0,sp,#0x3e8
  00348f00  bl 0x00465eb4
  00348f04  mov x20,x0
  00348f08  bl 0x00466064
  00348f0c  adrp x0,0x959000
  00348f10  add x0,x0,#0x2b8
  00348f14  str x20,[x21, #0x2b0]
  00348f18  bl 0x00850a04
  00348f1c  b 0x00446d1c
  00348f20  adrp x0,0x959000
  00348f24  add x0,x0,#0x2e8
  00348f28  bl 0x008508d4
  00348f2c  cbz w0,0x00447344
  00348f30  add x0,sp,#0x3e8
  00348f34  bl 0x004660a8
  00348f38  mov x20,x0
  00348f3c  bl 0x00466288
  00348f40  adrp x0,0x959000
  00348f44  add x0,x0,#0x2e8
  00348f48  str x20,[x21, #0x2e0]
  00348f4c  bl 0x00850a04
  00348f50  b 0x00447344
  00348f54  adrp x0,0x959000
  00348f58  add x0,x0,#0x320
  00348f5c  bl 0x008508d4
  00348f60  cbz w0,0x00447364
  00348f64  add x0,sp,#0x3e8
  00348f68  bl 0x004662dc
  00348f6c  ldrb w8,[x0, #0x81]
  00348f70  cbz w8,0x00448fd0
  00348f74  adrp x8,0x162000
  00348f78  ldp q1,q2,[x0]
  00348f7c  ldr q0,[x8, #0x510]
  00348f80  ldp q5,q6,[x0, #0x40]
  00348f84  ldp q3,q4,[x0, #0x20]
  00348f88  mov w9,#0xa5
  00348f8c  eor v1.16B,v1.16B,v0.16B
  00348f90  eor v2.16B,v2.16B,v0.16B
  00348f94  ldrb w8,[x0, #0x80]
  00348f98  eor v6.16B,v6.16B,v0.16B
  00348f9c  strb wzr,[x0, #0x81]
  00348fa0  eor v3.16B,v3.16B,v0.16B
  00348fa4  eor v4.16B,v4.16B,v0.16B
  00348fa8  eor w8,w8,w9
  00348fac  stp q1,q2,[x0]
  00348fb0  eor v1.16B,v5.16B,v0.16B
  00348fb4  ldp q2,q5,[x0, #0x60]
  00348fb8  strb w8,[x0, #0x80]
  00348fbc  stp q3,q4,[x0, #0x20]
  00348fc0  stp q1,q6,[x0, #0x40]
  00348fc4  eor v2.16B,v2.16B,v0.16B
  00348fc8  eor v0.16B,v5.16B,v0.16B
  00348fcc  stp q2,q0,[x0, #0x60]
  00348fd0  str x0,[x20, #0x318]
  00348fd4  adrp x0,0x959000
  00348fd8  add x0,x0,#0x320
  00348fdc  bl 0x00850a04
  00348fe0  b 0x00447364
  00348fe4  adrp x0,0x959000
  00348fe8  add x0,x0,#0x3c0
  00348fec  bl 0x008508d4
  00348ff0  cbz w0,0x00447388
  00348ff4  add x0,sp,#0x3e8
  00348ff8  bl 0x004663a8
  00348ffc  bl 0x00466430
  00349000  str x0,[x20, #0x3b8]
  00349004  adrp x0,0x959000
  00349008  add x0,x0,#0x3c0
  0034900c  bl 0x00850a04
  00349010  b 0x00447388
  00349014  adrp x0,0x959000
  00349018  add x0,x0,#0x3e8
  0034901c  bl 0x008508d4
  00349020  cbz w0,0x00447424
  00349024  add x0,sp,#0x3e8
  00349028  bl 0x004664ac
  0034902c  bl 0x00466544
  00349030  str x0,[x21, #0x3e0]
  00349034  adrp x0,0x959000
  00349038  add x0,x0,#0x3e8
  0034903c  bl 0x00850a04
  00349040  b 0x00447424
  00349044  adrp x0,0x959000
  00349048  add x0,x0,#0x408
  0034904c  bl 0x008508d4
  00349050  cbz w0,0x00447444
  00349054  add x0,sp,#0x3e8
  00349058  bl 0x004665a0
  0034905c  mov x20,x0
  00349060  bl 0x0046676c
  00349064  adrp x0,0x959000
  00349068  add x0,x0,#0x408
  0034906c  str x20,[x21, #0x400]
  00349070  bl 0x00850a04
  00349074  b 0x00447444
  00349078  adrp x0,0x959000
  0034907c  add x0,x0,#0x440
  00349080  bl 0x008508d4
  00349084  cbz w0,0x00447864
  00349088  add x0,sp,#0x3e8
  0034908c  bl 0x004667a8
  00349090  mov x20,x0
  00349094  bl 0x00466980
  00349098  adrp x0,0x959000
  0034909c  add x0,x0,#0x440
  003490a0  str x20,[x21, #0x438]
  003490a4  bl 0x00850a04
  003490a8  b 0x00447864
  003490ac  adrp x0,0x959000
  003490b0  add x0,x0,#0x478
  003490b4  bl 0x008508d4
  003490b8  cbz w0,0x00447884
  003490bc  add x0,sp,#0x3e8
  003490c0  bl 0x004669cc
  003490c4  ldrb w8,[x0, #0x5d]
  003490c8  cbz w8,0x0044917c
  003490cc  adrp x8,0x169000
  003490d0  ldp d1,d2,[x0]
  003490d4  ldr d0,[x8, #0x1e0]
  003490d8  ldp d3,d4,[x0, #0x10]
  003490dc  ldp d5,d6,[x0, #0x20]
  003490e0  ldrb w8,[x0, #0x58]
  003490e4  eor v1.8B,v1.8B,v0.8B
  003490e8  eor v2.8B,v2.8B,v0.8B
  003490ec  ldrb w9,[x0, #0x59]
  003490f0  eor v3.8B,v3.8B,v0.8B
  003490f4  eor v4.8B,v4.8B,v0.8B
  003490f8  eor w8,w8,#0xffffffc1
  003490fc  eor v6.8B,v6.8B,v0.8B
  00349100  strb w8,[x0, #0x58]
  00349104  mov w8,#0x3d
  00349108  stp d1,d2,[x0]
  0034910c  eor v1.8B,v5.8B,v0.8B
  00349110  ldrb w10,[x0, #0x5a]
  00349114  ldp d2,d5,[x0, #0x30]
  00349118  stp d3,d4,[x0, #0x10]
  0034911c  eor w8,w9,w8
  00349120  mov w9,#0xb3
  00349124  ldrb w11,[x0, #0x5b]
  00349128  stp d1,d6,[x0, #0x20]
  0034912c  eor v4.8B,v5.8B,v0.8B
  00349130  ldp d3,d5,[x0, #0x40]
  00349134  strb w8,[x0, #0x59]
  00349138  eor w8,w10,w9
  0034913c  eor v2.8B,v2.8B,v0.8B
  00349140  strb w8,[x0, #0x5a]
  00349144  mvn w8,w11
  00349148  ldrb w9,[x0, #0x5c]
  0034914c  eor v1.8B,v3.8B,v0.8B
  00349150  eor v3.8B,v5.8B,v0.8B
  00349154  strb w8,[x0, #0x5b]
  00349158  mov w8,#0x5d
  0034915c  stp d2,d4,[x0, #0x30]
  00349160  eor w8,w9,w8
  00349164  strb wzr,[x0, #0x5d]
  00349168  stp d1,d3,[x0, #0x40]
  0034916c  ldr d1,[x0, #0x50]
  00349170  strb w8,[x0, #0x5c]
  00349174  eor v0.8B,v1.8B,v0.8B
  00349178  str d0,[x0, #0x50]
  0034917c  str x0,[x20, #0x470]
  00349180  adrp x0,0x959000
  00349184  add x0,x0,#0x478
  00349188  bl 0x00850a04
  0034918c  b 0x00447884
  00349190  adrp x0,0x959000
  00349194  add x0,x0,#0x4f0
  00349198  bl 0x008508d4
  0034919c  cbz w0,0x004478a8
  003491a0  add x0,sp,#0x3e8
  003491a4  bl 0x00466ddc
  003491a8  mov x20,x0
  003491ac  bl 0x00466f98
  003491b0  adrp x0,0x959000
  003491b4  add x0,x0,#0x4f0
  003491b8  str x20,[x21, #0x4e8]
  003491bc  bl 0x00850a04
  003491c0  b 0x004478a8
  003491c4  adrp x0,0x959000
  003491c8  add x0,x0,#0x520
  003491cc  bl 0x008508d4
  003491d0  cbz w0,0x0044794c
  003491d4  add x0,sp,#0x3e8
  003491d8  bl 0x00466ffc
  003491dc  bl 0x00467098
  003491e0  str x0,[x21, #0x518]
  003491e4  adrp x0,0x959000
  003491e8  add x0,x0,#0x520
  003491ec  bl 0x00850a04
  003491f0  b 0x0044794c
  003491f4  adrp x0,0x959000
  003491f8  add x0,x0,#0x548
  003491fc  bl 0x008508d4
  00349200  cbz w0,0x0044797c
  00349204  add x0,sp,#0x3e8
  00349208  bl 0x004670fc
  0034920c  bl 0x00467190
  00349210  str x0,[x20, #0x540]
  00349214  adrp x0,0x959000
  00349218  add x0,x0,#0x548
  0034921c  bl 0x00850a04
  00349220  b 0x0044797c
  00349224  adrp x0,0x959000
  00349228  add x0,x0,#0x570
  0034922c  bl 0x008508d4
  00349230  cbz w0,0x00447a18
  00349234  add x0,sp,#0x3e8
  00349238  bl 0x004671f8
  0034923c  mov x20,x0
  00349240  bl 0x004673d8
  00349244  adrp x0,0x959000
  00349248  add x0,x0,#0x570
  0034924c  str x20,[x27, #0x568]
  00349250  bl 0x00850a04
  00349254  b 0x00447a18
  00349258  adrp x0,0x959000
  0034925c  add x0,x0,#0x5a8
  00349260  bl 0x008508d4
  00349264  cbz w0,0x00447a38
  00349268  add x0,sp,#0x3e8
  0034926c  bl 0x00467430
  00349270  bl 0x004674b8
  00349274  str x0,[x20, #0x5a0]
  00349278  adrp x0,0x959000
  0034927c  add x0,x0,#0x5a8
  00349280  bl 0x00850a04
  00349284  b 0x00447a38
  00349288  adrp x0,0x959000
  0034928c  add x0,x0,#0x5d0
  00349290  bl 0x008508d4
  00349294  cbz w0,0x00447f50
  00349298  add x0,sp,#0x3e8
  0034929c  bl 0x0046753c
  003492a0  bl 0x00467620
  003492a4  str x0,[x20, #0x5c8]
  003492a8  adrp x0,0x959000
  003492ac  add x0,x0,#0x5d0
  003492b0  bl 0x00850a04
  003492b4  b 0x00447f50
  003492b8  adrp x0,0x959000
  003492bc  add x0,x0,#0x600
  003492c0  bl 0x008508d4
  003492c4  cbz w0,0x00447f70
  003492c8  add x0,sp,#0x3e8
  003492cc  bl 0x004676e4
  003492d0  ldrb w8,[x0, #0x7c]
  003492d4  cbz w8,0x0044939c
  003492d8  adrp x8,0x16a000
  003492dc  ldp d1,d2,[x0]
  003492e0  ldr d0,[x8, #0x2f8]
  003492e4  ldp d3,d4,[x0, #0x10]
  003492e8  ldp d5,d6,[x0, #0x20]
  003492ec  mov w9,#0x31
  003492f0  eor v1.8B,v1.8B,v0.8B
  003492f4  eor v2.8B,v2.8B,v0.8B
  003492f8  ldrb w8,[x0, #0x78]
  003492fc  eor v3.8B,v3.8B,v0.8B
  00349300  eor v4.8B,v4.8B,v0.8B
  00349304  strb wzr,[x0, #0x7c]
  00349308  eor v6.8B,v6.8B,v0.8B
  0034930c  eor w8,w8,w9
  00349310  ldrb w9,[x0, #0x79]
  00349314  stp d1,d2,[x0]
  00349318  eor v1.8B,v5.8B,v0.8B
  0034931c  ldp d2,d5,[x0, #0x30]
  00349320  stp d3,d4,[x0, #0x10]
  00349324  strb w8,[x0, #0x78]
  00349328  eor w8,w9,#0x55555555
  0034932c  mov w9,#0x35
  00349330  stp d1,d6,[x0, #0x20]
  00349334  eor v2.8B,v2.8B,v0.8B
  00349338  eor v4.8B,v5.8B,v0.8B
  0034933c  strb w8,[x0, #0x79]
  00349340  ldp d3,d5,[x0, #0x40]
  00349344  ldrb w8,[x0, #0x7a]
  00349348  stp d2,d4,[x0, #0x30]
  0034934c  eor w8,w8,w9
  00349350  ldrb w9,[x0, #0x7b]
  00349354  eor v1.8B,v3.8B,v0.8B
  00349358  eor v3.8B,v5.8B,v0.8B
  0034935c  strb w8,[x0, #0x7a]
  00349360  ldp d5,d2,[x0, #0x50]
  00349364  mov w8,#0x15
  00349368  eor w8,w9,w8
  0034936c  stp d1,d3,[x0, #0x40]
  00349370  eor v4.8B,v5.8B,v0.8B
  00349374  eor v1.8B,v2.8B,v0.8B
  00349378  strb w8,[x0, #0x7b]
  0034937c  ldp d2,d3,[x0, #0x60]
  00349380  stp d4,d1,[x0, #0x50]
  00349384  eor v1.8B,v2.8B,v0.8B
  00349388  eor v2.8B,v3.8B,v0.8B
  0034938c  ldr d3,[x0, #0x70]
  00349390  eor v0.8B,v3.8B,v0.8B
  00349394  stp d1,d2,[x0, #0x60]
  00349398  str d0,[x0, #0x70]
  0034939c  str x0,[x20, #0x5f8]
  003493a0  adrp x0,0x959000
  003493a4  add x0,x0,#0x600
  003493a8  bl 0x00850a04
  003493ac  b 0x00447f70
  003493b0  adrp x0,0x959000
  003493b4  add x0,x0,#0x698
  003493b8  bl 0x008508d4
  003493bc  cbz w0,0x00447f94
  003493c0  add x0,sp,#0x3e8
  003493c4  bl 0x004677b8
  003493c8  mov x20,x0
  003493cc  bl 0x0046796c
  003493d0  adrp x0,0x959000
  003493d4  add x0,x0,#0x698
  003493d8  str x20,[x21, #0x690]
  003493dc  bl 0x00850a04
  003493e0  b 0x00447f94
  003493e4  adrp x0,0x959000
  003493e8  add x0,x0,#0x6c8
  003493ec  bl 0x008508d4
  003493f0  cbz w0,0x00448030
  003493f4  add x0,sp,#0x3e8
  003493f8  bl 0x004679c0
  003493fc  bl 0x00467a58
  00349400  str x0,[x21, #0x6c0]
  00349404  adrp x0,0x959000
  00349408  add x0,x0,#0x6c8
  0034940c  bl 0x00850a04
  00349410  b 0x00448030
  00349414  adrp x0,0x959000
  00349418  add x0,x0,#0x6e8
  0034941c  bl 0x008508d4
  00349420  cbz w0,0x00448050
  00349424  add x0,sp,#0x3e8
  00349428  bl 0x00467ab0
  0034942c  bl 0x00467b44
  00349430  str x0,[x20, #0x6e0]
  00349434  adrp x0,0x959000
  00349438  add x0,x0,#0x6e8
  0034943c  bl 0x00850a04
  00349440  b 0x00448050
  00349444  adrp x0,0x959000
  00349448  add x0,x0,#0x710
  0034944c  bl 0x008508d4
  00349450  cbz w0,0x00448470
  00349454  add x0,sp,#0x3e8
  00349458  bl 0x00467ba8
  0034945c  mov x20,x0
  00349460  bl 0x00467dc8
  00349464  adrp x0,0x959000
  00349468  add x0,x0,#0x710
  0034946c  str x20,[x21, #0x708]
  00349470  bl 0x00850a04
  00349474  b 0x00448470
  00349478  adrp x0,0x959000
  0034947c  add x0,x0,#0x750
  00349480  bl 0x008508d4
  00349484  cbz w0,0x00448490
  00349488  add x0,sp,#0x3e8
  0034948c  bl 0x00467e14
  00349490  ldrb w8,[x0, #0x9e]
  00349494  cbz w8,0x00449594
  00349498  adrp x8,0x163000
  0034949c  ldp d1,d2,[x0]
  003494a0  ldr d0,[x8, #0xb20]
  003494a4  ldp d3,d4,[x0, #0x10]
  003494a8  ldp d5,d6,[x0, #0x20]
  003494ac  mov w9,#0x37
  003494b0  eor v1.8B,v1.8B,v0.8B
  003494b4  eor v2.8B,v2.8B,v0.8B
  003494b8  ldrb w8,[x0, #0x98]
  003494bc  eor v3.8B,v3.8B,v0.8B
  003494c0  eor v4.8B,v4.8B,v0.8B
  003494c4  ldrb w10,[x0, #0x9a]
  003494c8  eor v6.8B,v6.8B,v0.8B
  003494cc  eor w8,w8,w9
  003494d0  ldrb w9,[x0, #0x99]
  003494d4  stp d1,d2,[x0]
  003494d8  eor v1.8B,v5.8B,v0.8B
  003494dc  ldp d2,d5,[x0, #0x30]
  003494e0  stp d3,d4,[x0, #0x10]
  003494e4  strb w8,[x0, #0x98]
  003494e8  mov w8,#0xed
  003494ec  stp d1,d6,[x0, #0x20]
  003494f0  eor w8,w9,w8
  003494f4  ldrb w9,[x0, #0x9b]
  003494f8  eor v4.8B,v5.8B,v0.8B
  003494fc  ldp d3,d5,[x0, #0x40]
  00349500  eor v2.8B,v2.8B,v0.8B
  00349504  strb w8,[x0, #0x99]
  00349508  eor w8,w10,#0x7
  0034950c  ldrb w10,[x0, #0x9c]
  00349510  strb w8,[x0, #0x9a]
  00349514  eor w8,w9,#0xffffffc1
  00349518  eor v1.8B,v3.8B,v0.8B
  0034951c  ldp d3,d6,[x0, #0x50]
  00349520  eor v5.8B,v5.8B,v0.8B
  00349524  stp d2,d4,[x0, #0x30]
  00349528  ldrb w9,[x0, #0x9d]
  0034952c  strb w8,[x0, #0x9b]
  00349530  eor w8,w10,#0x33333333
  00349534  eor v2.8B,v3.8B,v0.8B
  00349538  eor v4.8B,v6.8B,v0.8B
  0034953c  strb w8,[x0, #0x9c]
  00349540  ldp d3,d6,[x0, #0x60]
  00349544  stp d1,d5,[x0, #0x40]
  00349548  mov w8,#0x6d
  0034954c  strb wzr,[x0, #0x9e]
  00349550  stp d2,d4,[x0, #0x50]
  00349554  eor w8,w9,w8
  00349558  eor v1.8B,v3.8B,v0.8B
  0034955c  eor v5.8B,v6.8B,v0.8B
  00349560  strb w8,[x0, #0x9d]
  00349564  ldp d3,d6,[x0, #0x70]
  00349568  stp d1,d5,[x0, #0x60]
  0034956c  eor v2.8B,v3.8B,v0.8B
  00349570  eor v4.8B,v6.8B,v0.8B
  00349574  ldp d3,d6,[x0, #0x80]
  00349578  stp d2,d4,[x0, #0x70]
  0034957c  eor v1.8B,v3.8B,v0.8B
  00349580  eor v3.8B,v6.8B,v0.8B
  00349584  stp d1,d3,[x0, #0x80]
  00349588  ldr d1,[x0, #0x90]
  0034958c  eor v0.8B,v1.8B,v0.8B
  00349590  str d0,[x0, #0x90]
  00349594  str x0,[x20, #0x748]
  00349598  adrp x0,0x959000
  0034959c  add x0,x0,#0x750
  003495a0  bl 0x00850a04
  003495a4  b 0x00448490
  003495a8  adrp x0,0x959000
  003495ac  add x0,x0,#0x808
  003495b0  bl 0x008508d4
  003495b4  cbz w0,0x004484b8
  003495b8  add x0,sp,#0x3e8
  003495bc  bl 0x00467ef4
  003495c0  mov x20,x0
  003495c4  bl 0x0046809c
  003495c8  adrp x0,0x959000
  003495cc  add x0,x0,#0x808
  003495d0  str x20,[x21, #0x800]
  003495d4  bl 0x00850a04
  003495d8  b 0x004484b8
  003495dc  adrp x0,0x959000
  003495e0  add x0,x0,#0x838
  003495e4  bl 0x008508d4
  003495e8  cbz w0,0x00448554
  003495ec  add x0,sp,#0x3e8
  003495f0  bl 0x004680f4
  003495f4  bl 0x0046817c
  003495f8  str x0,[x20, #0x830]
  003495fc  adrp x0,0x959000
  00349600  add x0,x0,#0x838
  00349604  bl 0x00850a04
  00349608  b 0x00448554
  0034960c  adrp x0,0x959000
  00349610  add x0,x0,#0x860
  00349614  bl 0x008508d4
  00349618  cbz w0,0x00448594
  0034961c  add x0,sp,#0x3e8
  00349620  bl 0x00468200
  00349624  mov x20,x0
  00349628  bl 0x0046842c
  0034962c  adrp x0,0x959000
  00349630  add x0,x0,#0x860
  00349634  str x20,[x25, #0x858]
  00349638  bl 0x00850a04
  0034963c  b 0x00448594
  00349640  adrp x0,0x959000
  00349644  add x0,x0,#0x8a0
  00349648  bl 0x008508d4
  0034964c  cbz w0,0x00448638
  00349650  add x0,sp,#0x3e8
  00349654  bl 0x00468488
  00349658  mov x20,x0
  0034965c  bl 0x00468680
  00349660  adrp x0,0x959000
  00349664  add x0,x0,#0x8a0
  00349668  str x20,[x23, #0x898]
  0034966c  bl 0x00850a04
  00349670  b 0x00448638
  00349cc8  bl 0x008714c0
*/

/* ELF VA 0x00349ccc | FUN_00449ccc */

/* WARNING: Removing unreachable block (ram,0x00449ed0) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449ccc(ulong *param_1,ulong *param_2,byte *param_3)

{
  size_t __n;
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  byte *pbVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  size_t sVar10;
  undefined8 uVar11;
  byte *pbVar12;
  ulong uVar13;
  void *pvVar14;
  char *__ptr;
  undefined1 *puVar15;
  ulong uVar16;
  ulong local_f0;
  undefined8 uStack_e8;
  byte local_e0 [16];
  void *local_d0;
  ulong local_c8;
  ulong local_c0;
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  char *local_a0;
  ulong local_98;
  ulong uStack_90;
  undefined1 *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = (void *)0x0;
                    /* try { // try from 00449d14 to 00549eb3 has its CatchHandler @ 00449d14
                       catch() { ... } // from try @ 00449d14 with catch @ 00449d14
                       catch() { ... } // from try @ 00449f38 with catch @ 00449d14 */
  uVar7 = FUN_00443a38(&local_80);
  pvVar14 = local_70;
  uVar16 = uStack_78;
  uVar8 = local_80;
  if ((uVar7 & 1) != 0) {
    FUN_0044a928(param_2);
    uVar8 = param_2[1];
    pbVar12 = (byte *)param_2[2];
    if (((byte)*param_2 & 1) == 0) {
      pbVar12 = (byte *)((long)param_2 + 1);
      uVar8 = (ulong)(byte)((byte)*param_2 >> 1);
    }
    if (uVar8 == 0) {
      uVar13 = 0;
      uVar7 = 0;
    }
    else {
      uVar16 = 0;
      do {
        uVar7 = uVar8;
        uVar13 = uVar8;
        if (0x20 < pbVar12[uVar16] || (1L << ((ulong)pbVar12[uVar16] & 0x3f) & 0x100002600U) == 0)
        goto joined_r0x00449dac;
        uVar16 = uVar16 + 1;
      } while (uVar8 != uVar16);
    }
    goto LAB_00449dfc;
  }
  uStack_78 = 0;
  local_70 = (void *)0x0;
  local_80 = 0;
  param_1[1] = uVar16;
  *param_1 = uVar8;
  param_1[2] = (ulong)pvVar14;
  goto LAB_0044a26c;
joined_r0x00449dac:
  while ((uVar16 < uVar7 &&
         (uVar13 = uVar7,
         pbVar12[uVar7 - 1] < 0x21 && (1L << ((ulong)pbVar12[uVar7 - 1] & 0x3f) & 0x100002600U) != 0
         ))) {
    uVar7 = uVar7 - 1;
    uVar13 = uVar16;
  }
  uVar7 = uVar16;
  if (uVar8 < uVar16) {
    if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a88("string_view::substr");
    }
    goto LAB_0044a604;
  }
LAB_00449dfc:
  uVar16 = uVar8 - uVar7;
  if (uVar13 - uVar7 <= uVar8 - uVar7) {
    uVar16 = uVar13 - uVar7;
  }
  if (0xffffffffffffffef < uVar16) {
    if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_98);
    }
    goto LAB_0044a604;
  }
  if (uVar16 < 0x17) {
    puVar15 = (undefined1 *)((ulong)&local_98 | 1);
    local_98 = CONCAT71(local_98._1_7_,(char)((int)uVar16 << 1));
    if (uVar16 != 0) goto LAB_0044a05c;
    *puVar15 = 0;
    bVar2 = (byte)*param_2;
  }
  else {
    uVar8 = (uVar16 | 0xf) + 1;
    puVar15 = (undefined1 *)FUN_0086ab34(uVar8);
    local_98 = uVar8 | 1;
    uStack_90 = uVar16;
    local_88 = puVar15;
LAB_0044a05c:
    memmove(puVar15,pbVar12 + uVar7,uVar16);
    puVar15[uVar16] = 0;
    bVar2 = (byte)*param_2;
  }
  if ((bVar2 & 1) != 0) {
    free((void *)param_2[2]);
  }
  param_2[1] = uStack_90;
  *param_2 = local_98;
  param_2[2] = (ulong)local_88;
  uVar8 = FUN_0044a644(param_2);
  if ((uVar8 & 1) == 0) {
    if (((DAT_0095a2e8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095a2e8), iVar6 != 0)) {
      FUN_0046c074();
      if (DAT_0095b682 != '\0') {
        DAT_0095b628 = DAT_0095b628 ^ 0x431b2d1d672379c1;
        DAT_0095b630 = DAT_0095b630 ^ 0x431b2d1d672379c1;
        DAT_0095b638 = DAT_0095b638 ^ 0x431b2d1d672379c1;
        DAT_0095b640 = DAT_0095b640 ^ 0x431b2d1d672379c1;
        DAT_0095b680 = DAT_0095b680 ^ 0xc1;
        DAT_0095b650 = DAT_0095b650 ^ 0x431b2d1d672379c1;
        DAT_0095b648 = DAT_0095b648 ^ 0x431b2d1d672379c1;
        DAT_0095b681 = DAT_0095b681 ^ 0x79;
        DAT_0095b660 = DAT_0095b660 ^ 0x431b2d1d672379c1;
        DAT_0095b658 = DAT_0095b658 ^ 0x431b2d1d672379c1;
        DAT_0095b682 = '\0';
        DAT_0095b668 = DAT_0095b668 ^ 0x431b2d1d672379c1;
        DAT_0095b670 = DAT_0095b670 ^ 0x431b2d1d672379c1;
        DAT_0095b678 = DAT_0095b678 ^ 0x431b2d1d672379c1;
      }
      DAT_0095a2e0 = (char *)&DAT_0095b628;
      FUN_00850a04(&DAT_0095a2e8);
    }
    pcVar1 = DAT_0095a2e0;
    sVar10 = strlen(DAT_0095a2e0);
    if (0xffffffffffffffef < sVar10) {
      if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(param_1);
      }
      goto LAB_0044a604;
    }
    if (sVar10 < 0x17) {
      pvVar14 = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar10 << 1);
      if (sVar10 != 0) goto LAB_0044a0e0;
    }
    else {
      uVar8 = (sVar10 | 0xf) + 1;
      pvVar14 = (void *)FUN_0086ab34(uVar8);
      param_1[1] = sVar10;
      param_1[2] = (ulong)pvVar14;
      *param_1 = uVar8 | 1;
LAB_0044a0e0:
      memmove(pvVar14,pcVar1,sVar10);
    }
    *(undefined1 *)((long)pvVar14 + sVar10) = 0;
  }
  else {
    FUN_00445ab4(&local_98);
    FUN_00446304(&local_98);
    uVar8 = local_98;
    bVar2 = (byte)*param_2;
    sVar10 = local_98 >> 1 & 0x7f;
    if ((local_98 & 1) != 0) {
      sVar10 = uStack_90;
    }
    __n = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      __n = param_2[1];
    }
    uVar16 = __n + sVar10;
    if (0xffffffffffffffef < uVar16) {
      if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_c8);
      }
      goto LAB_0044a604;
    }
    if (uVar16 < 0x17) {
                    /* try { // try from 00449eb4 to 00549f37 has its CatchHandler @ 0044a018 */
      local_c0 = 0;
      local_b8 = (void *)0x0;
      local_c8 = (ulong)(byte)(((uint)uVar16 & 0xff) << 1);
      pvVar14 = (void *)((ulong)&local_c8 | 1);
    }
    else {
      uVar7 = (uVar16 | 0xf) + 1;
      pvVar14 = (void *)FUN_0086ab34(uVar7);
      local_c8 = uVar7 | 1;
      local_c0 = uVar16;
      local_b8 = pvVar14;
    }
    if (sVar10 != 0) {
      puVar15 = (undefined1 *)((ulong)&local_98 | 1);
      if ((uVar8 & 1) != 0) {
        puVar15 = local_88;
      }
      memmove(pvVar14,puVar15,sVar10);
    }
    if (__n != 0) {
      pbVar12 = (byte *)((long)param_2 + 1);
      if ((bVar2 & 1) != 0) {
        pbVar12 = (byte *)param_2[2];
      }
      memmove((void *)((long)pvVar14 + sVar10),pbVar12,__n);
    }
    *(undefined1 *)((long)((long)pvVar14 + sVar10) + __n) = 0;
    if (((DAT_0095a330 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095a330), iVar6 != 0)) {
      FUN_0046c5cc();
      DAT_0095a328 = FUN_0046c65c(&DAT_0095992c);
      FUN_00850a04(&DAT_0095a330);
    }
                    /* try { // try from 00449f38 to 0054a02b has its CatchHandler @ 00449d14 */
    puVar9 = (ulong *)FUN_00826470(&local_c8,DAT_0095a328);
    uStack_a8 = puVar9[1];
    local_b0 = *puVar9;
    local_a0 = (char *)puVar9[2];
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    local_f0 = 0;
    uStack_e8 = 0;
    FUN_0046eda0(&local_f0,param_2);
    FUN_00364420(local_e0,&local_f0,2,0x20,0,0);
    uVar8 = FUN_0044ac5c(&local_b0,local_e0);
    if ((local_e0[0] & 1) != 0) {
      free(local_d0);
    }
    FUN_00366678(&uStack_e8,local_f0 & 0xff);
    if ((local_b0 & 1) == 0) {
      if ((local_c8 & 1) == 0) goto LAB_00449fc4;
LAB_0044a140:
      free(local_b8);
      if ((uVar8 & 1) == 0) goto LAB_0044a14c;
LAB_00449fc8:
      bVar2 = *param_3;
      uVar16 = (ulong)(bVar2 >> 1);
      uVar8 = uVar16;
      if ((bVar2 & 1) != 0) {
        uVar8 = *(size_t *)(param_3 + 8);
      }
      if (uVar8 != 0) {
        bVar3 = (byte)*param_2;
        uVar7 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar7 = param_2[1];
        }
        if (uVar8 == uVar7) {
          pbVar12 = (byte *)((long)param_2 + 1);
          if ((bVar3 & 1) != 0) {
            pbVar12 = (byte *)param_2[2];
          }
          if ((bVar2 & 1) == 0) {
            pbVar5 = param_3;
            if (1 < bVar2) {
              do {
                    /* catch() { ... } // from try @ 00449eb4 with catch @ 0044a018 */
                if (pbVar5[1] != *pbVar12) goto LAB_0044a1dc;
                uVar16 = uVar16 - 1;
                pbVar12 = pbVar12 + 1;
                pbVar5 = pbVar5 + 1;
              } while (uVar16 != 0);
            }
          }
          else {
            iVar6 = memcmp(*(void **)(param_3 + 0x10),pbVar12,*(size_t *)(param_3 + 8));
            if (iVar6 != 0) goto LAB_0044a1dc;
          }
        }
        else {
LAB_0044a1dc:
          uVar8 = FUN_0044a644(param_3);
          if ((uVar8 & 1) != 0) {
            FUN_0044af9c(&local_c8,&local_98,param_3);
            uVar11 = FUN_0044b0b8();
            puVar9 = (ulong *)FUN_00826470(&local_c8,uVar11);
            uStack_a8 = puVar9[1];
            uVar8 = *puVar9;
            __ptr = (char *)puVar9[2];
                    /* catch() { ... } // from try @ 0044ab68 with catch @ 0044a210 */
            puVar9[1] = 0;
            puVar9[2] = 0;
            *puVar9 = 0;
            pcVar1 = (char *)((ulong)&local_b0 | 1);
            if ((uVar8 & 1) != 0) {
              pcVar1 = __ptr;
            }
            local_b0 = uVar8;
            local_a0 = __ptr;
            remove(pcVar1);
            if ((uVar8 & 1) != 0) {
              free(__ptr);
            }
            if ((local_c8 & 1) != 0) {
              free(local_b8);
            }
          }
        }
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
      free(local_a0);
      if ((local_c8 & 1) != 0) goto LAB_0044a140;
LAB_00449fc4:
      if ((uVar8 & 1) != 0) goto LAB_00449fc8;
LAB_0044a14c:
      if (((DAT_0095a348 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0095a348), iVar6 != 0)) {
        FUN_0046c6b8();
        if (DAT_0095b097 != '\0') {
          DAT_0095b094 = DAT_0095b094 ^ 0xb3;
          DAT_0095b095 = DAT_0095b095 ^ 0xcd;
          _DAT_0095b060 = _DAT_0095b060 ^ 0x3703cdb3dd19f1bb;
          uRam000000000095b068 = uRam000000000095b068 ^ 0x3703cdb3dd19f1bb;
          _DAT_0095b070 = _DAT_0095b070 ^ 0x3703cdb3dd19f1bb;
          uRam000000000095b078 = uRam000000000095b078 ^ 0x3703cdb3dd19f1bb;
          _DAT_0095b080 = _DAT_0095b080 ^ 0x3703cdb3dd19f1bb;
          uRam000000000095b088 = uRam000000000095b088 ^ 0x3703cdb3dd19f1bb;
          DAT_0095b096 = DAT_0095b096 ^ 3;
          DAT_0095b090 = DAT_0095b090 ^ 0xdd19f1bb;
          DAT_0095b097 = '\0';
        }
        DAT_0095a340 = &DAT_0095b060;
        FUN_00850a04(&DAT_0095a348);
      }
      pcVar1 = DAT_0095a340;
      sVar10 = strlen(DAT_0095a340);
      if (0xffffffffffffffef < sVar10) {
        if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(param_1);
        }
        goto LAB_0044a604;
      }
      if (sVar10 < 0x17) {
        pvVar14 = (void *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)sVar10 << 1);
        if (sVar10 != 0) goto LAB_0044a1b0;
      }
      else {
        uVar8 = (sVar10 | 0xf) + 1;
        pvVar14 = (void *)FUN_0086ab34(uVar8);
        param_1[1] = sVar10;
        param_1[2] = (ulong)pvVar14;
        *param_1 = uVar8 | 1;
LAB_0044a1b0:
        memmove(pvVar14,pcVar1,sVar10);
      }
      *(undefined1 *)((long)pvVar14 + sVar10) = 0;
    }
    if ((local_98 & 1) != 0) {
      free(local_88);
    }
  }
LAB_0044a26c:
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_0044a604:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0034a608 | FUN_0044a608 */

void FUN_0044a608(long *param_1)

{
  if (*param_1 != 0) {
    FUN_0046df38();
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x0034a644 | FUN_0044a644 */

undefined8 FUN_0044a644(byte *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  ulong uVar3;
  byte bVar4;
  bool bVar5;
  byte *pbVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  
  bVar4 = *param_1;
  uVar3 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar3 = *(ulong *)(param_1 + 8);
  }
  if (0xffffffffffffffbf < uVar3 - 0x41) {
    pbVar6 = *(byte **)(param_1 + 0x10);
    if ((bVar4 & 1) == 0) {
      pbVar6 = param_1 + 1;
    }
    bVar4 = *pbVar6;
    uVar9 = (uint)bVar4;
    if ((bVar4 != 0x2e) && (0x1f < bVar4)) {
      uVar8 = 1;
      while( true ) {
        if ((uVar9 - 0x22 < 0x3b) &&
           ((1L << ((ulong)(uVar9 - 0x22) & 0x3f) & 0x400000035002101U) != 0)) {
          return 0;
        }
        if (uVar9 == 0x7c) {
          return 0;
        }
        if (uVar3 == uVar8) break;
                    /* try { // try from 0044a6d8 to 0054a6e3 has its CatchHandler @ 0044ac9c */
        uVar9 = (uint)pbVar6[uVar8];
        uVar8 = uVar8 + 1;
        if (uVar9 < 0x20) {
          return 0;
        }
      }
      uVar8 = 0;
      do {
                    /* try { // try from 0044a708 to 0054a70b has its CatchHandler @ 0044ac8c */
        bVar4 = pbVar6[uVar8];
        uVar1 = uVar8 + 1;
        uVar8 = uVar1;
        if ((char)bVar4 < 0) {
          uVar9 = (int)(char)bVar4 + 0x3e;
          if (uVar9 < 0x1e) {
            bVar5 = false;
            lVar7 = 1;
          }
          else if (((int)(char)bVar4 & 0xfffffff0U) == 0xffffffe0) {
            bVar5 = true;
            lVar7 = 2;
          }
          else {
                    /* try { // try from 0044a748 to 0054a74b has its CatchHandler @ 0044ac7c */
            bVar5 = false;
            if (4 < (int)(char)bVar4 + 0x10U) {
              return 0;
            }
            lVar7 = 3;
          }
          uVar8 = lVar7 + uVar1;
          if (uVar3 < uVar8) {
            return 0;
          }
          pbVar2 = pbVar6 + uVar1;
          if ((*pbVar2 & 0xc0) != 0x80) {
            return 0;
          }
          if (0x1d < (uVar9 & 0xff)) {
                    /* try { // try from 0044a788 to 0054a78b has its CatchHandler @ 0044ac6c */
            if ((pbVar2[1] & 0xc0) != 0x80) {
              return 0;
            }
            if ((!bVar5) && ((pbVar2[2] & 0xc0) != 0x80)) {
              return 0;
            }
          }
        }
        if (uVar3 <= uVar8) {
          return 1;
        }
      } while( true );
    }
  }
  return 0;
}


/* ELF VA 0x0034a7b0 | FUN_0044a7b0 */

bool FUN_0044a7b0(undefined8 param_1,byte *param_2,ulong param_3)

{
  long lVar1;
  bool bVar2;
  ulong extraout_x1;
  byte *pbVar3;
  undefined **local_1a8 [2];
  undefined1 auStack_198 [16];
  byte abStack_188 [152];
  undefined **appuStack_f0 [19];
  long local_58;
  
                    /* try { // try from 0044a7c8 to 0054a7cb has its CatchHandler @ 0044ac5c */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_0031e49c(local_1a8,param_1,6);
                    /* try { // try from 0044a808 to 0054a80b has its CatchHandler @ 0044ac4c */
  if ((abStack_188[(long)local_1a8[0][-3]] & 5) == 0) {
    FUN_0082a54c(local_1a8);
    bVar2 = false;
    if ((-1 < (long)extraout_x1) && (extraout_x1 <= param_3)) {
      FUN_00825e34(param_2,extraout_x1,0);
                    /* try { // try from 0044a848 to 0054a84b has its CatchHandler @ 0044ac3c */
      FUN_0082a648(local_1a8,0,0);
      pbVar3 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar3 = param_2 + 1;
      }
      FUN_0082a454(local_1a8,pbVar3,extraout_x1);
                    /* try { // try from 0044a888 to 0054a897 has its CatchHandler @ 0044acbc */
      bVar2 = (abStack_188[(long)local_1a8[0][-3]] & 5) == 0;
    }
  }
  else {
    bVar2 = false;
  }
  local_1a8[0] = &PTR_FUN_00879c00;
  appuStack_f0[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_198);
                    /* try { // try from 0044a8bc to 0054a8bf has its CatchHandler @ 0044ac2c */
  FUN_00829bcc(local_1a8,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_f0);
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 0044a8fc to 0054a8ff has its CatchHandler @ 0044ac1c */
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0034a928 | FUN_0044a928 */

void FUN_0044a928(byte *param_1)

{
  long lVar1;
  void *pvVar2;
  uint uVar3;
  long lVar4;
  byte bVar5;
  undefined6 uVar6;
  long lVar7;
  ulong *puVar8;
  byte bVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  byte local_90;
  byte bStack_8f;
  undefined6 uStack_8e;
  undefined2 uStack_88;
  undefined6 uStack_86;
  void *local_80;
  byte local_70;
  byte bStack_6f;
  undefined6 uStack_6e;
  undefined2 uStack_68;
  undefined6 uStack_66;
  void *local_60;
  undefined6 local_58;
  undefined2 uStack_52;
  undefined6 uStack_50;
  long local_48;
  
                    /* try { // try from 0044a940 to 0054a94b has its CatchHandler @ 0044ac0c */
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if ((*param_1 & 1) == 0) {
    uVar12 = *(undefined8 *)param_1;
    local_60 = *(void **)(param_1 + 0x10);
    uStack_68 = (undefined2)*(undefined8 *)(param_1 + 8);
    uStack_66 = (undefined6)((ulong)*(undefined8 *)(param_1 + 8) >> 0x10);
    local_70 = (byte)uVar12;
    bStack_6f = (byte)((ulong)uVar12 >> 8);
    uStack_6e = (undefined6)((ulong)uVar12 >> 0x10);
  }
  else {
                    /* try { // try from 0044a970 to 0054a973 has its CatchHandler @ 0044abfc */
    FUN_002f188c(&local_70,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 8));
  }
  uVar11 = (ulong)(local_70 >> 1);
  if ((local_70 & 1) != 0) {
    uVar11 = CONCAT62(uStack_66,uStack_68);
  }
  bVar9 = local_70;
  if (0x40 < uVar11) {
    lVar7 = 0x40;
    pvVar2 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      pvVar2 = local_60;
    }
    do {
                    /* try { // try from 0044a9b0 to 0054a9b3 has its CatchHandler @ 0044abec */
      if ((*(byte *)((long)pvVar2 + lVar7) & 0xc0) != 0x80) break;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    FUN_00826660(&local_70,lVar7,0);
    bVar9 = local_70;
  }
  pvVar2 = local_60;
  uStack_50 = uStack_66;
  uStack_52 = uStack_68;
  uVar6 = uStack_6e;
  bVar5 = bStack_6f;
  uStack_68 = 0;
  uStack_66 = 0;
  local_60 = (void *)0x0;
  local_58 = uStack_6e;
                    /* try { // try from 0044a9f0 to 0054a9f3 has its CatchHandler @ 0044abdc */
  local_70 = 0;
  bStack_6f = 0;
  uStack_6e = 0;
  if ((*param_1 & 1) == 0) {
    *param_1 = bVar9;
    param_1[1] = bVar5;
    *(ulong *)(param_1 + 2) = CONCAT26(uStack_52,uVar6);
    *(ulong *)(param_1 + 8) = CONCAT62(uStack_50,uStack_52);
    *(void **)(param_1 + 0x10) = pvVar2;
  }
  else {
    free(*(void **)(param_1 + 0x10));
    *param_1 = bVar9;
                    /* try { // try from 0044aa30 to 0054aa33 has its CatchHandler @ 0044abcc */
    param_1[1] = bVar5;
    *(ulong *)(param_1 + 2) = CONCAT26(uStack_52,local_58);
    *(ulong *)(param_1 + 8) = CONCAT62(uStack_50,uStack_52);
    *(void **)(param_1 + 0x10) = pvVar2;
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  puVar8 = (ulong *)(param_1 + 0x18);
  if ((*puVar8 & 1) == 0) {
    uVar11 = *puVar8;
    local_80 = *(void **)(param_1 + 0x28);
    uStack_88 = (undefined2)*(undefined8 *)(param_1 + 0x20);
    uStack_86 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x10);
    local_90 = (byte)uVar11;
    bStack_8f = (byte)(uVar11 >> 8);
    uStack_8e = (undefined6)(uVar11 >> 0x10);
    bVar9 = local_90;
    if ((uVar11 & 1) == 0) goto LAB_0044aac0;
  }
  else {
                    /* try { // try from 0044aa70 to 0054aa73 has its CatchHandler @ 0044abbc */
    FUN_002f188c(&local_90,*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x20));
    bVar9 = local_90;
    if ((local_90 & 1) == 0) goto LAB_0044aac0;
  }
  bVar9 = local_90;
  if (200 < CONCAT62(uStack_86,uStack_88)) {
    lVar7 = 200;
    do {
      if ((*(byte *)((long)local_80 + lVar7) & 0xc0) != 0x80) break;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
                    /* try { // try from 0044aab0 to 0054aab3 has its CatchHandler @ 0044abac */
    FUN_00826660(&local_90,lVar7,0);
    bVar9 = local_90;
  }
LAB_0044aac0:
  pvVar2 = local_80;
  uStack_50 = uStack_86;
  uStack_52 = uStack_88;
  uVar6 = uStack_8e;
  bVar5 = bStack_8f;
  uStack_88 = 0;
  uStack_86 = 0;
  local_80 = (void *)0x0;
  local_58 = uStack_8e;
  local_90 = 0;
  bStack_8f = 0;
  uStack_8e = 0;
  if ((*puVar8 & 1) == 0) {
    param_1[0x18] = bVar9;
                    /* try { // try from 0044aaf0 to 0054aaff has its CatchHandler @ 0044acac */
    param_1[0x19] = bVar5;
    *(ulong *)(param_1 + 0x1a) = CONCAT26(uStack_52,uVar6);
    *(ulong *)(param_1 + 0x20) = CONCAT62(uStack_50,uStack_52);
    *(void **)(param_1 + 0x28) = pvVar2;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    param_1[0x18] = bVar9;
    param_1[0x19] = bVar5;
    *(ulong *)(param_1 + 0x1a) = CONCAT26(uStack_52,local_58);
    *(ulong *)(param_1 + 0x20) = CONCAT62(uStack_50,uStack_52);
    *(void **)(param_1 + 0x28) = pvVar2;
                    /* try { // try from 0044ab24 to 0054ab27 has its CatchHandler @ 0044ab9c */
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
  }
  uVar3 = *(uint *)(param_1 + 0x44);
  uVar12 = NEON_smin(*(undefined8 *)(param_1 + 0x34),0x5a0000186a0,4);
  if (0x3b < (int)uVar3) {
    uVar3 = 0x3c;
  }
  uVar12 = NEON_smax(uVar12,0,4);
                    /* try { // try from 0044ab64 to 0054ab67 has its CatchHandler @ 0044ab8c */
  *(uint *)(param_1 + 0x44) = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
                    /* try { // try from 0044ab68 to 0054acfb has its CatchHandler @ 0044a210 */
  *(undefined8 *)(param_1 + 0x34) = uVar12;
  if (2 < *(uint *)(param_1 + 0x3c)) {
    param_1[0x3c] = 0;
    param_1[0x3d] = 0;
    param_1[0x3e] = 0;
    param_1[0x3f] = 0;
  }
  lVar7 = *(long *)(param_1 + 0x48);
  lVar10 = *(long *)(param_1 + 0x50);
                    /* catch() { ... } // from try @ 0044ab64 with catch @ 0044ab8c */
  if (0x40 < (ulong)((lVar10 - lVar7 >> 5) * 0x6db6db6db6db6db7)) {
                    /* catch() { ... } // from try @ 0044ab24 with catch @ 0044ab9c */
    lVar1 = lVar7 + 0x3800;
    if (lVar10 != lVar1) {
      do {
                    /* catch() { ... } // from try @ 0044aab0 with catch @ 0044abac */
        lVar10 = lVar10 + -0xe0;
        FUN_0045472c(param_1 + 0x58,lVar10);
                    /* catch() { ... } // from try @ 0044aa70 with catch @ 0044abbc */
      } while (lVar10 != lVar1);
      lVar7 = *(long *)(param_1 + 0x48);
    }
    *(long *)(param_1 + 0x50) = lVar1;
    lVar10 = lVar1;
                    /* catch() { ... } // from try @ 0044aa30 with catch @ 0044abcc */
  }
  for (; lVar7 != lVar10; lVar7 = lVar7 + 0xe0) {
                    /* catch() { ... } // from try @ 0044a9f0 with catch @ 0044abdc */
    FUN_0046b8bc(lVar7);
  }
                    /* catch() { ... } // from try @ 0044a9b0 with catch @ 0044abec */
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 0044a970 with catch @ 0044abfc */
                    /* catch() { ... } // from try @ 0044a940 with catch @ 0044ac0c */
  return;
}


/* ELF VA 0x0034ac5c | FUN_0044ac5c */

/* WARNING: Removing unreachable block (ram,0x0044ad04) */

undefined4 FUN_0044ac5c(byte *param_1,byte *param_2)

{
  ulong uVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  byte bVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  FILE *__s;
  byte *pbVar11;
  undefined4 uVar12;
  char *__filename;
  ulong local_80;
  ulong local_78;
  char *local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 0044a788 with catch @ 0044ac6c */
                    /* catch() { ... } // from try @ 0044a748 with catch @ 0044ac7c */
  lVar6 = tpidr_el0;
                    /* catch() { ... } // from try @ 0044a708 with catch @ 0044ac8c */
  local_68 = *(long *)(lVar6 + 0x28);
                    /* catch() { ... } // from try @ 0044a6d8 with catch @ 0044ac9c */
  if (((DAT_0095a300 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0095a300), iVar8 != 0)) {
    FUN_0046c464();
    DAT_0095a2f8 = (char *)FUN_0046c4ec(&DAT_009598e4);
    FUN_00850a04(&DAT_0095a300);
  }
  pcVar2 = DAT_0095a2f8;
  bVar5 = *param_1;
                    /* catch() { ... } // from try @ 0044aaf0 with catch @ 0044acac */
  sVar4 = (ulong)(bVar5 >> 1);
                    /* catch() { ... } // from try @ 0044a888 with catch @ 0044acbc */
  if ((bVar5 & 1) != 0) {
    sVar4 = *(size_t *)(param_1 + 8);
  }
  sVar10 = strlen(DAT_0095a2f8);
  uVar1 = sVar4 + sVar10;
                    /* catch() { ... } // from try @ 0044a4d0 with catch @ 0044acd0 */
  if (0xffffffffffffffef < uVar1) {
    if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_80);
    }
    goto LAB_0044af98;
  }
  if (uVar1 < 0x17) {
    local_78 = 0;
    local_70 = (char *)0x0;
    local_80 = (ulong)(byte)(((uint)uVar1 & 0xff) << 1);
    pcVar3 = (char *)((ulong)&local_80 | 1);
  }
  else {
    local_70 = (char *)FUN_0086ab34((uVar1 | 0xf) + 1);
    local_80 = (uVar1 | 0xf) + 2;
    local_78 = uVar1;
    pcVar3 = (char *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pcVar3 = local_70;
    }
  }
  if (sVar4 != 0) {
    pbVar11 = *(byte **)(param_1 + 0x10);
    if ((bVar5 & 1) == 0) {
      pbVar11 = param_1 + 1;
    }
    memmove(pcVar3,pbVar11,sVar4);
  }
  __filename = (char *)((ulong)&local_80 | 1);
  if (sVar10 != 0) {
    memmove(pcVar3 + sVar4,pcVar2,sVar10);
  }
  (pcVar3 + sVar4)[sVar10] = '\0';
  pcVar2 = __filename;
  if ((local_80 & 1) != 0) {
    pcVar2 = local_70;
  }
  if (((DAT_0095a318 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0095a318), iVar8 != 0)) {
    FUN_0046c53c();
    if (DAT_009598d8._3_1_ != '\0') {
      DAT_009598d8._3_1_ = '\0';
      DAT_009598d8._0_1_ = (byte)DAT_009598d8 ^ 0xeb;
      DAT_009598d8._1_1_ = DAT_009598d8._1_1_ ^ 0xe7;
      DAT_009598d8._2_1_ = DAT_009598d8._2_1_ ^ 0x11;
    }
    DAT_0095a310 = (char *)&DAT_009598d8;
    FUN_00850a04(&DAT_0095a318);
  }
  __s = fopen(pcVar2,DAT_0095a310);
  uVar1 = local_80;
  if (__s == (FILE *)0x0) {
joined_r0x0044ae58:
    uVar12 = 0;
  }
  else {
    sVar4 = *(size_t *)(param_2 + 8);
    pbVar11 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar11 = param_2 + 1;
      sVar4 = (ulong)(*param_2 >> 1);
    }
    sVar10 = fwrite(pbVar11,1,sVar4,__s);
    sVar4 = (ulong)(*param_2 >> 1);
    if ((*param_2 & 1) != 0) {
      sVar4 = *(size_t *)(param_2 + 8);
    }
    iVar8 = fflush(__s);
    iVar9 = fclose(__s);
    pcVar2 = local_70;
    uVar1 = local_80;
    uVar7 = local_80 & 1;
    if ((sVar10 != sVar4) || (iVar9 != 0 || iVar8 != 0)) {
LAB_0044ae34:
      if (uVar7 != 0) {
        __filename = pcVar2;
      }
      remove(__filename);
      goto joined_r0x0044ae58;
    }
    pbVar11 = *(byte **)(param_1 + 0x10);
    pcVar3 = __filename;
    if ((local_80 & 1) != 0) {
      pcVar3 = local_70;
    }
    if ((*param_1 & 1) == 0) {
      pbVar11 = param_1 + 1;
    }
    iVar8 = rename(pcVar3,(char *)pbVar11);
    if (iVar8 != 0) goto LAB_0044ae34;
    uVar12 = 1;
  }
  if ((uVar1 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return uVar12;
  }
LAB_0044af98:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0034af9c | FUN_0044af9c */

void FUN_0044af9c(ulong *param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  size_t __n_00;
  byte bVar3;
  byte bVar4;
  void *__dest;
  byte *pbVar5;
  
  bVar3 = *param_2;
  bVar4 = *param_3;
  __n = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    __n = *(size_t *)(param_2 + 8);
  }
  __n_00 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    __n_00 = *(size_t *)(param_3 + 8);
  }
  uVar2 = __n_00 + __n;
  if (0xffffffffffffffef < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (uVar2 < 0x17) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(char *)param_1 = (char)(((uint)uVar2 & 0xff) << 1);
    __dest = (void *)((long)param_1 + 1);
  }
  else {
    __dest = (void *)FUN_0086ab34((uVar2 | 0xf) + 1);
    uVar1 = (uVar2 | 0xf) + 2;
    param_1[1] = uVar2;
    param_1[2] = (ulong)__dest;
                    /* try { // try from 0044b040 to 0054b047 has its CatchHandler @ 0044b228 */
    *param_1 = uVar1;
                    /* try { // try from 0044b048 to 0054b083 has its CatchHandler @ 0044ae48 */
    if ((uVar1 & 1) == 0) {
      __dest = (void *)((long)param_1 + 1);
    }
  }
  if (__n != 0) {
    pbVar5 = *(byte **)(param_2 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar5 = param_2 + 1;
    }
    memmove(__dest,pbVar5,__n);
  }
  if (__n_00 != 0) {
    pbVar5 = *(byte **)(param_3 + 0x10);
                    /* try { // try from 0044b084 to 0054b08b has its CatchHandler @ 0044b218 */
    if ((bVar4 & 1) == 0) {
      pbVar5 = param_3 + 1;
    }
    memmove((void *)((long)__dest + __n),pbVar5,__n_00);
  }
  *(undefined1 *)((long)((long)__dest + __n) + __n_00) = 0;
                    /* try { // try from 0044b090 to 0054b097 has its CatchHandler @ 0044b278 */
                    /* try { // try from 0044b098 to 0054b09f has its CatchHandler @ 0044b268 */
                    /* try { // try from 0044b0a4 to 0054b0ab has its CatchHandler @ 0044b260 */
  return;
}


/* ELF VA 0x0034b0b8 | FUN_0044b0b8 */

undefined8 FUN_0044b0b8(void)

{
  int iVar1;
  
                    /* try { // try from 0044b0f8 to 0054b10f has its CatchHandler @ 0044b280 */
  if (((DAT_0095a360 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a360), iVar1 != 0)) {
    FUN_0046c984();
    DAT_0095a358 = FUN_0046ca14(&DAT_00959934);
                    /* try { // try from 0044b114 to 0054b11b has its CatchHandler @ 0044b250 */
                    /* try { // try from 0044b11c to 0054b1e7 has its CatchHandler @ 0044ae48 */
    FUN_00850a04(&DAT_0095a360);
    return DAT_0095a358;
  }
                    /* try { // try from 0044b0e8 to 0054b0eb has its CatchHandler @ 0044b1f4 */
  return DAT_0095a358;
}


/* ELF VA 0x0034b154 | FUN_0044b154 */

void FUN_0044b154(byte *param_1)

{
  char *__filename;
  byte *pbVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong *puVar6;
  char *__ptr;
  byte local_88 [16];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  ulong local_50;
  ulong uStack_48;
  char *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar5 = FUN_003092bc();
  if (((uVar5 & 1) == 0) || (uVar5 = FUN_0044a644(param_1), (uVar5 & 1) == 0)) {
    bVar3 = false;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044b0a4 with catch @ 0044b260
                        */
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return;
    }
  }
  else {
    FUN_00445ab4(local_88);
    uVar5 = *(ulong *)(param_1 + 8);
    pbVar1 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar1 = param_1 + 1;
      uVar5 = (ulong)(*param_1 >> 1);
    }
    puVar6 = (ulong *)FUN_0081b7f0(local_88,pbVar1,uVar5);
    local_60 = (void *)puVar6[2];
    uStack_68 = puVar6[1];
    local_70 = *puVar6;
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044b2ac with catch @ 0044b2c8
                        */
                    /* try { // try from 0044b2cc to 0054b2cf has its CatchHandler @ 0044b2e4 */
    if (((DAT_0095a378 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095a378), iVar4 != 0)) {
      FUN_0046ca70();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044b2cc with catch @ 0044b2e4
                        */
      DAT_0095a370 = FUN_0046cb00(&DAT_0095993c);
      FUN_00850a04(&DAT_0095a378);
    }
                    /* try { // try from 0044b1e8 to 0054b1f3 has its CatchHandler @ 0044b280 */
    puVar6 = (ulong *)FUN_00826470(&local_70,DAT_0095a370);
    uStack_48 = puVar6[1];
    uVar5 = *puVar6;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044b0e8 with catch @ 0044b1f4
                       try { // try from 0044b1f4 to 0054b2ab has its CatchHandler @ 0044ae48 */
    __ptr = (char *)puVar6[2];
    puVar6[1] = 0;
    puVar6[2] = 0;
    *puVar6 = 0;
    __filename = (char *)((ulong)&local_50 | 1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044b084 with catch @ 0044b218
                        */
    if ((uVar5 & 1) != 0) {
      __filename = __ptr;
    }
    local_50 = uVar5;
    local_40 = __ptr;
    iVar4 = remove(__filename);
    bVar3 = iVar4 == 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044b040 with catch @ 0044b228
                        */
    if ((uVar5 & 1) != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044b0f8 with catch @ 0044b280
                       catch(type#1 @ 00000000) { ... } // from try @ 0044b1e8 with catch @ 0044b280
                        */
      free(__ptr);
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    if ((local_88[0] & 1) == 0) {
      if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044b098 with catch @ 0044b268
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044b090 with catch @ 0044b278
                        */
        return;
      }
    }
    else {
                    /* try { // try from 0044b2ac to 0054b2af has its CatchHandler @ 0044b2c8 */
      free(local_78);
                    /* try { // try from 0044b2b8 to 0054b2bb has its CatchHandler @ 0044b2c0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044b2b8 with catch @ 0044b2c0
                        */
      if (*(long *)(lVar2 + 0x28) == local_38) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar3);
}


/* ELF VA 0x0034b37c | FUN_0044b37c */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044b37c(char *param_1)

{
  ulong __n;
  undefined1 *puVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  byte *__s;
  void *pvVar12;
  size_t sVar13;
  byte local_268 [16];
  void *local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  void *local_240;
  void *local_238;
  byte local_230;
  undefined1 auStack_22f [15];
  undefined1 *local_220;
  byte local_210;
  undefined1 auStack_20f [15];
  undefined1 *local_200;
  int local_1f0;
  byte local_1d0;
  void *local_1c0;
  byte local_1b8;
  void *local_1a8;
  ulong local_170;
  ulong local_168;
  void *local_160;
  ulong local_158;
  size_t local_150;
  void *local_148;
  undefined2 local_d8;
  ulong uStack_d0;
  void *local_c8;
  long local_58;
  
                    /* try { // try from 0044b390 to 0054b39f has its CatchHandler @ 0044b3cc */
  lVar2 = tpidr_el0;
                    /* try { // try from 0044b3a0 to 0054b3e3 has its CatchHandler @ 0044b348 */
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_1 != (char *)0x0) {
    if (((DAT_0095a390 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095a390), iVar4 != 0)) {
      FUN_0046cb60();
      DAT_0095a388 = (char *)FUN_0046cbe8(&DAT_009598ec);
      FUN_00850a04(&DAT_0095a390);
    }
                    /* catch() { ... } // from try @ 0044b390 with catch @ 0044b3cc */
    iVar4 = strncmp(param_1,DAT_0095a388,4);
    if ((iVar4 == 0) && (__s = (byte *)(param_1 + 4), (*__s | 0x20) == 0x20)) {
      sVar5 = strlen((char *)__s);
      if (sVar5 == 0) {
        uVar11 = 0;
        uVar6 = 0;
      }
      else {
        sVar13 = 0;
        do {
          uVar6 = sVar5;
          uVar11 = sVar5;
          if (0x20 < __s[sVar13] || (1L << ((ulong)__s[sVar13] & 0x3f) & 0x100002600U) == 0)
          goto joined_r0x0044b47c;
          sVar13 = sVar13 + 1;
        } while (sVar5 != sVar13);
      }
      goto LAB_0044b4cc;
    }
  }
  sVar5 = 0;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
  goto LAB_0044b8bc;
joined_r0x0044b47c:
  while ((sVar13 < uVar6 &&
         (uVar11 = uVar6,
         (byte)param_1[uVar6 + 3] < 0x21 &&
         (1L << ((ulong)(byte)param_1[uVar6 + 3] & 0x3f) & 0x100002600U) != 0))) {
                    /* try { // try from 0044b4b0 to 0054b4f3 has its CatchHandler @ 0044b4b0
                       catch() { ... } // from try @ 0044b4b0 with catch @ 0044b4b0
                       catch() { ... } // from try @ 0044b4f8 with catch @ 0044b4b0 */
    uVar6 = uVar6 - 1;
    uVar11 = sVar13;
  }
  uVar6 = sVar13;
  if (sVar5 < sVar13) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044bb9c with catch @ 0044bbc4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044bbfc with catch @ 0044bbc8
                        */
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a88("string_view::substr");
    }
    goto LAB_0044b8bc;
  }
LAB_0044b4cc:
  __n = sVar5 - uVar6;
  if (uVar11 - uVar6 <= sVar5 - uVar6) {
    __n = uVar11 - uVar6;
  }
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_170);
    }
    goto LAB_0044b8bc;
  }
  if (__n < 0x17) {
                    /* try { // try from 0044b4f4 to 0054b4f7 has its CatchHandler @ 0044b55c */
    pvVar12 = (void *)((ulong)&local_170 | 1);
                    /* try { // try from 0044b4f8 to 0054b56f has its CatchHandler @ 0044b4b0 */
    local_170 = CONCAT71(local_170._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0044b520;
  }
  else {
    pvVar12 = (void *)FUN_0086ab34((__n | 0xf) + 1);
    local_170 = (__n | 0xf) + 2;
    local_168 = __n;
    local_160 = pvVar12;
LAB_0044b520:
    memcpy(pvVar12,__s + uVar6,__n);
  }
  *(undefined1 *)((long)pvVar12 + __n) = 0;
  if (((DAT_0095a3a8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095a3a8), iVar4 != 0)) {
    FUN_0046cc38();
    DAT_0095a3a0 = (char *)FUN_0046ccc0(&DAT_009598f4);
    FUN_00850a04(&DAT_0095a3a8);
  }
  pcVar3 = DAT_0095a3a0;
  sVar5 = strlen(DAT_0095a3a0);
                    /* catch() { ... } // from try @ 0044b4f4 with catch @ 0044b55c */
  uVar6 = local_170 >> 1 & 0x7f;
  if ((local_170 & 1) != 0) {
    uVar6 = local_168;
  }
  if (sVar5 == uVar6) {
                    /* catch() { ... } // from try @ 0044b604 with catch @ 0044b570 */
    if (sVar5 == 0xffffffffffffffff) {
      sVar5 = 0xffffffffffffffff;
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(&local_170);
      }
      goto LAB_0044b8bc;
    }
    pvVar12 = (void *)((ulong)&local_170 | 1);
    if ((local_170 & 1) != 0) {
      pvVar12 = local_160;
    }
    iVar4 = memcmp(pvVar12,pcVar3,sVar5);
    if (iVar4 != 0) goto LAB_0044b59c;
LAB_0044b638:
    FUN_00442e60(0);
    goto LAB_0044b898;
  }
LAB_0044b59c:
  uVar6 = FUN_003092bc();
  if ((uVar6 & 1) == 0) {
    if (((DAT_0095a3c0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095a3c0), iVar4 != 0)) {
      FUN_0046cd10();
      if (DAT_0095af93 != '\0') {
        DAT_0095af93 = '\0';
        DAT_0095af92 = DAT_0095af92 ^ 0x1d;
        _DAT_0095af60 = _DAT_0095af60 ^ 0x1343ef674b1d49b7;
        uRam000000000095af68 = uRam000000000095af68 ^ 0x1343ef674b1d49b7;
        _DAT_0095af70 = _DAT_0095af70 ^ 0x1343ef674b1d49b7;
        uRam000000000095af78 = uRam000000000095af78 ^ 0x1343ef674b1d49b7;
        DAT_0095af90 = DAT_0095af90 ^ 0xb7;
        DAT_0095af91 = DAT_0095af91 ^ 0x49;
        _DAT_0095af80 = _DAT_0095af80 ^ 0x1343ef674b1d49b7;
        uRam000000000095af88 = uRam000000000095af88 ^ 0x1343ef674b1d49b7;
      }
      DAT_0095a3b8 = &DAT_0095af60;
      FUN_00850a04(&DAT_0095a3c0);
    }
    pcVar3 = DAT_0095a3b8;
    sVar5 = strlen(DAT_0095a3b8);
    if (0xffffffffffffffef < sVar5) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_158);
      }
      goto LAB_0044b8bc;
    }
    if (sVar5 < 0x17) {
      pvVar12 = (void *)((ulong)&local_158 | 1);
      local_158 = CONCAT71(local_158._1_7_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_0044b6b0;
    }
    else {
      uVar6 = (sVar5 | 0xf) + 1;
      pvVar12 = (void *)FUN_0086ab34(uVar6);
      local_158 = uVar6 | 1;
      local_150 = sVar5;
      local_148 = pvVar12;
LAB_0044b6b0:
      memmove(pvVar12,pcVar3,sVar5);
    }
    *(undefined1 *)((long)pvVar12 + sVar5) = 0;
    FUN_00433480(3,&local_158);
    local_238 = local_148;
    uVar6 = local_158;
joined_r0x0044b6d4:
    if ((uVar6 & 1) != 0) {
LAB_0044b894:
      free(local_238);
    }
  }
  else {
    uVar6 = local_170 >> 1 & 0x7f;
    if ((local_170 & 1) != 0) {
      uVar6 = local_168;
    }
    if (uVar6 == 0) {
LAB_0044b6e0:
      FUN_00444b54(&local_250);
      if (local_250._1_1_ == '\0') {
        uVar7 = FUN_0044bdcc();
        FUN_002c318c(&local_158,uVar7);
        FUN_00433480(0,&local_158);
        local_258 = local_148;
        if ((local_158 & 1) != 0) goto LAB_0044b820;
      }
      else {
        uVar7 = FUN_0044bf68();
        pvVar12 = (void *)((long)&uStack_248 + 1);
        if ((uStack_248 & 1) != 0) {
          pvVar12 = local_238;
        }
        puVar1 = auStack_20f;
        if ((local_210 & 1) != 0) {
          puVar1 = local_200;
        }
        if (local_250._2_1_ == '\0') {
          puVar8 = &DAT_0016f83a;
          puVar10 = &DAT_0016f83a;
        }
        else {
          puVar8 = (undefined1 *)FUN_0044c004();
          if (local_250._2_1_ == '\0') {
            puVar10 = &DAT_0016f83a;
          }
          else {
            puVar10 = auStack_22f;
            if ((local_230 & 1) != 0) {
              puVar10 = local_220;
            }
          }
        }
        FUN_0044bebc(&local_158,0x100,0x100,uVar7,pvVar12,puVar1,local_1f0 + 1,puVar8,puVar10);
        FUN_002c318c(local_268,&local_158);
        FUN_00433480(0,local_268);
        if ((local_268[0] & 1) != 0) {
LAB_0044b820:
          free(local_258);
        }
      }
      if ((local_1b8 & 1) != 0) {
        free(local_1a8);
      }
      if ((local_1d0 & 1) != 0) {
        free(local_1c0);
      }
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
                    /* try { // try from 0044b87c to 0054b8db has its CatchHandler @ 0044b9dc */
      uVar6 = uStack_248;
      if ((local_230 & 1) != 0) {
        free(local_220);
        uVar6 = uStack_248;
      }
      goto joined_r0x0044b6d4;
    }
    if (((DAT_0095a3d8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0095a3d8), iVar4 != 0)) {
                    /* try { // try from 0044bb9c to 0054bba7 has its CatchHandler @ 0044bbc4 */
      FUN_0046cfc0();
      DAT_0095a3d0 = (char *)FUN_0046d040(&DAT_0095a3e0);
      FUN_00850a04(&DAT_0095a3d8);
    }
    pcVar3 = DAT_0095a3d0;
    sVar5 = strlen(DAT_0095a3d0);
    uVar6 = local_170 >> 1 & 0x7f;
    if ((local_170 & 1) != 0) {
      uVar6 = local_168;
    }
                    /* try { // try from 0044b5f4 to 0054b603 has its CatchHandler @ 0044b628 */
    if (sVar5 == uVar6) {
      if (sVar5 == 0xffffffffffffffff) {
        sVar5 = 0xffffffffffffffff;
        if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0044bbf4 to 0054bbfb has its CatchHandler @ 0044bc68 */
          FUN_002e4a70(&local_170);
        }
        goto LAB_0044b8bc;
      }
                    /* try { // try from 0044b604 to 0054b653 has its CatchHandler @ 0044b570 */
      pvVar12 = (void *)((ulong)&local_170 | 1);
      if ((local_170 & 1) != 0) {
        pvVar12 = local_160;
      }
      iVar4 = memcmp(pvVar12,pcVar3,sVar5);
      if (iVar4 == 0) goto LAB_0044b6e0;
    }
    uVar7 = FUN_0044c0a0();
                    /* catch() { ... } // from try @ 0044b5f4 with catch @ 0044b628 */
    uVar6 = FUN_0044bd38(&local_170,uVar7);
    if ((uVar6 & 1) != 0) goto LAB_0044b638;
    uVar7 = FUN_0044c13c();
    uVar6 = FUN_0044bd38(&local_170,uVar7);
    if ((uVar6 & 1) == 0) {
      uVar7 = FUN_0044c1d8();
      uVar6 = FUN_0044bd38(&local_170,uVar7);
      if ((uVar6 & 1) != 0) {
        FUN_004433fc();
        goto LAB_0044b898;
      }
      uVar7 = FUN_0044c274();
      uVar6 = FUN_0044bd38(&local_170,uVar7);
      if ((uVar6 & 1) != 0) {
        FUN_00443d60();
        goto LAB_0044b898;
      }
      uVar7 = FUN_0044c310();
                    /* try { // try from 0044b8ec to 0054b8f3 has its CatchHandler @ 0044b9cc */
      lVar9 = FUN_00440ff8(&local_170,uVar7,0);
      if (lVar9 != 0) {
                    /* try { // try from 0044b8f4 to 0054ba03 has its CatchHandler @ 0044b84c */
        uVar7 = FUN_0044c4a0();
        FUN_002c318c(&local_158,uVar7);
        FUN_00433480(0,&local_158);
        local_238 = local_148;
        uVar6 = local_158;
        goto joined_r0x0044b6d4;
      }
      FUN_00446460(&local_158,&local_170,5,0xffffffffffffffff);
      sVar5 = local_158 >> 1 & 0x7f;
      pvVar12 = (void *)((ulong)&local_158 | 1);
      if ((local_158 & 1) != 0) {
        sVar5 = local_150;
        pvVar12 = local_148;
      }
      FUN_00440cd8(&local_250,pvVar12,sVar5);
      if ((local_158 & 1) != 0) {
        free(local_148);
      }
      uVar11 = (ulong)((byte)local_250 >> 1);
      uVar6 = uVar11;
      if ((local_250 & 1) != 0) {
        uVar6 = uStack_248;
      }
      if (uVar6 == 0) {
        FUN_00444eb0(&local_158);
        if (((byte)local_250 & 1) != 0) {
          free(local_240);
        }
        local_250._0_1_ = (byte)local_d8;
        local_d8 = 0;
        uStack_248 = uStack_d0;
        local_240 = local_c8;
        FUN_00432dbc(&local_158);
        uVar11 = (ulong)((byte)local_250 >> 1);
      }
      if (((byte)local_250 & 1) != 0) {
        uVar11 = uStack_248;
      }
      if (uVar11 == 0) {
                    /* catch() { ... } // from try @ 0044b87c with catch @ 0044b9dc */
        uVar7 = FUN_0044c3ac();
        FUN_002c318c(&local_158,uVar7);
      }
      else {
                    /* catch() { ... } // from try @ 0044b8ec with catch @ 0044b9cc */
        FUN_004429e0(&local_158,&local_250);
      }
      sVar5 = (ulong)((byte)local_158 >> 1);
      if ((local_158 & 1) != 0) {
        sVar5 = local_150;
      }
      if (sVar5 != 0) {
        FUN_00433480(3,&local_158);
      }
      if (((byte)local_158 & 1) != 0) {
        free(local_148);
      }
      local_238 = local_240;
      if (((byte)local_250 & 1) == 0) goto LAB_0044b898;
      goto LAB_0044b894;
    }
    FUN_00443140();
  }
LAB_0044b898:
  if ((local_170 & 1) != 0) {
    free(local_160);
  }
  sVar5 = 1;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0044b8bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(sVar5);
}


/* ELF VA 0x0034bd38 | FUN_0044bd38 */

bool FUN_0044bd38(byte *param_1,char *param_2)

{
  size_t sVar1;
  byte bVar2;
  int iVar3;
  size_t __n;
  byte *__s1;
  
  __n = strlen(param_2);
  bVar2 = *param_1;
  sVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 8);
  }
  if (__n == sVar1) {
    if (__n != 0xffffffffffffffff) {
      __s1 = *(byte **)(param_1 + 0x10);
      if ((bVar2 & 1) == 0) {
        __s1 = param_1 + 1;
      }
      iVar3 = memcmp(__s1,param_2,__n);
      return iVar3 == 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_002e4a70(param_1);
  }
  return false;
}


/* ELF VA 0x0034bdcc | FUN_0044bdcc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0044bdcc(void)

{
  int iVar1;
  
  if (((DAT_0095a3f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a3f8), iVar1 != 0)) {
    FUN_0046d0b0();
    if (DAT_0095b7d2 != '\0') {
      DAT_0095b7d2 = '\0';
      _DAT_0095b760 = _DAT_0095b760 ^ 0xcb653bc98d1b05a3;
      uRam000000000095b768 = uRam000000000095b768 ^ 0xcb653bc98d1b05a3;
      _DAT_0095b770 = _DAT_0095b770 ^ 0xcb653bc98d1b05a3;
      uRam000000000095b778 = uRam000000000095b778 ^ 0xcb653bc98d1b05a3;
      _DAT_0095b780 = _DAT_0095b780 ^ 0xcb653bc98d1b05a3;
      uRam000000000095b788 = uRam000000000095b788 ^ 0xcb653bc98d1b05a3;
      _DAT_0095b790 = _DAT_0095b790 ^ 0xcb653bc98d1b05a3;
      uRam000000000095b798 = uRam000000000095b798 ^ 0xcb653bc98d1b05a3;
      DAT_0095b7d0._0_1_ = (byte)DAT_0095b7d0 ^ 0xa3;
      DAT_0095b7d0._1_1_ = DAT_0095b7d0._1_1_ ^ 5;
      uRam000000000095b7c8 = uRam000000000095b7c8 ^ 0xcb653bc98d1b05a3;
      _DAT_0095b7a0 = _DAT_0095b7a0 ^ 0xcb653bc98d1b05a3;
      uRam000000000095b7a8 = uRam000000000095b7a8 ^ 0xcb653bc98d1b05a3;
      _DAT_0095b7b0 = _DAT_0095b7b0 ^ 0xcb653bc98d1b05a3;
      uRam000000000095b7b8 = uRam000000000095b7b8 ^ 0xcb653bc98d1b05a3;
      _DAT_0095b7c0 = _DAT_0095b7c0 ^ 0xcb653bc98d1b05a3;
    }
    DAT_0095a3f0 = &DAT_0095b760;
    FUN_00850a04(&DAT_0095a3f8);
    return DAT_0095a3f0;
  }
  return DAT_0095a3f0;
}


/* ELF VA 0x0034bebc | FUN_0044bebc */

void FUN_0044bebc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  long lVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
                    /* try { // try from 0044beec to 0054bff3 has its CatchHandler @ 0044beec
                       catch(type#1 @ 00000000) { ... } // from try @ 0044beec with catch @ 0044beec
                       catch(type#1 @ 00000000) { ... } // from try @ 0044c27c with catch @ 0044beec
                       catch(type#1 @ 00000000) { ... } // from try @ 0044c3bc with catch @ 0044beec
                       catch(type#1 @ 00000000) { ... } // from try @ 0044c614 with catch @ 0044beec
                       catch(type#1 @ 00000000) { ... } // from try @ 0044c910 with catch @ 0044beec
                       catch(type#1 @ 00000000) { ... } // from try @ 0044c9f8 with catch @ 0044beec
                        */
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_70,param_8,param_9,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0034bf68 | FUN_0044bf68 */

undefined * FUN_0044bf68(void)

{
  int iVar1;
  
  if (((DAT_0095a410 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a410), iVar1 != 0)) {
    FUN_0046d170();
    FUN_0046d354(&DAT_0095a804);
    DAT_0095a408 = &DAT_0095a804;
    FUN_00850a04(&DAT_0095a410);
    return DAT_0095a408;
  }
  return DAT_0095a408;
}


/* ELF VA 0x0034c004 | FUN_0044c004 */

undefined8 FUN_0044c004(void)

{
  int iVar1;
  
  if (((DAT_0095a428 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a428), iVar1 != 0)) {
    FUN_0046d3ac();
    DAT_0095a420 = FUN_0046d48c(&DAT_0095a5e7);
    FUN_00850a04(&DAT_0095a428);
    return DAT_0095a420;
  }
  return DAT_0095a420;
}


/* ELF VA 0x0034c0a0 | FUN_0044c0a0 */

undefined8 FUN_0044c0a0(void)

{
  int iVar1;
  
  if (((DAT_0095a440 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a440), iVar1 != 0)) {
    FUN_0046d56c();
    DAT_0095a438 = FUN_0046d5f4(&DAT_009598fc);
    FUN_00850a04(&DAT_0095a440);
    return DAT_0095a438;
  }
  return DAT_0095a438;
}


/* ELF VA 0x0034c13c | FUN_0044c13c */

undefined8 FUN_0044c13c(void)

{
  int iVar1;
  
  if (((DAT_0095a458 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a458), iVar1 != 0)) {
    FUN_0046d640();
    DAT_0095a450 = FUN_0046d6d0(&DAT_00959944);
    FUN_00850a04(&DAT_0095a458);
    return DAT_0095a450;
  }
  return DAT_0095a450;
}


/* ELF VA 0x0034c1d8 | FUN_0044c1d8 */

undefined8 FUN_0044c1d8(void)

{
  int iVar1;
  
  if (((DAT_0095a470 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a470), iVar1 != 0)) {
    FUN_0046d730();
    DAT_0095a468 = FUN_0046d7b0(&DAT_0095a478);
    FUN_00850a04(&DAT_0095a470);
    return DAT_0095a468;
  }
  return DAT_0095a468;
}


/* ELF VA 0x0034c274 | FUN_0044c274 */

undefined8 FUN_0044c274(void)

{
  int iVar1;
  
                    /* try { // try from 0044c27c to 0054c3b3 has its CatchHandler @ 0044beec */
  if (((DAT_0095a490 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a490), iVar1 != 0)) {
    FUN_0046d81c();
    DAT_0095a488 = FUN_0046d8a4(&DAT_00959904);
    FUN_00850a04(&DAT_0095a490);
    return DAT_0095a488;
  }
  return DAT_0095a488;
}


/* ELF VA 0x0034c310 | FUN_0044c310 */

undefined8 FUN_0044c310(void)

{
  int iVar1;
  
  if (((DAT_0095a4a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a4a8), iVar1 != 0)) {
    FUN_0046d8f0();
    DAT_0095a4a0 = FUN_0046d980(&DAT_0095994c);
    FUN_00850a04(&DAT_0095a4a8);
    return DAT_0095a4a0;
  }
  return DAT_0095a4a0;
}


/* ELF VA 0x0034c3ac | FUN_0044c3ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0044c3ac(void)

{
  int iVar1;
  
                    /* try { // try from 0044c3b4 to 0054c3bb has its CatchHandler @ 0044ca48 */
                    /* try { // try from 0044c3bc to 0054c3ff has its CatchHandler @ 0044beec */
  if (((DAT_0095a4c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a4c0), iVar1 != 0)) {
    FUN_0046d9dc();
                    /* try { // try from 0044c400 to 0054c407 has its CatchHandler @ 0044ca44 */
    if (DAT_0095af12 != '\0') {
      DAT_0095af12 = '\0';
      DAT_0095af10 = DAT_0095af10 ^ 0xa3;
      DAT_0095af11 = DAT_0095af11 ^ 0xeb;
      _DAT_0095aee0 = _DAT_0095aee0 ^ 0xf13f41e7274deba3;
      uRam000000000095aee8 = uRam000000000095aee8 ^ 0xf13f41e7274deba3;
      _DAT_0095aef0 = _DAT_0095aef0 ^ 0xf13f41e7274deba3;
      uRam000000000095aef8 = uRam000000000095aef8 ^ 0xf13f41e7274deba3;
      uRam000000000095af08 = uRam000000000095af08 ^ 0xf13f41e7274deba3;
      _DAT_0095af00 = _DAT_0095af00 ^ 0xf13f41e7274deba3;
    }
    DAT_0095a4b8 = &DAT_0095aee0;
    FUN_00850a04(&DAT_0095a4c0);
    return DAT_0095a4b8;
  }
  return DAT_0095a4b8;
}


/* ELF VA 0x0034c4a0 | FUN_0044c4a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0044c4a0(void)

{
  int iVar1;
  
  if (((DAT_0095a4d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a4d8), iVar1 != 0)) {
    FUN_0046dc80();
    if (DAT_0095afd4 != '\0') {
      DAT_0095afd4 = '\0';
      _DAT_0095afa0 = _DAT_0095afa0 ^ 0x938fcdcbbbc7890d;
      uRam000000000095afa8 = uRam000000000095afa8 ^ 0x938fcdcbbbc7890d;
                    /* try { // try from 0044c52c to 0054c533 has its CatchHandler @ 0044ca08 */
      _DAT_0095afb0 = _DAT_0095afb0 ^ 0x938fcdcbbbc7890d;
      uRam000000000095afb8 = uRam000000000095afb8 ^ 0x938fcdcbbbc7890d;
      _DAT_0095afc0 = _DAT_0095afc0 ^ 0x938fcdcbbbc7890d;
      uRam000000000095afc8 = uRam000000000095afc8 ^ 0x938fcdcbbbc7890d;
      DAT_0095afd0 = DAT_0095afd0 ^ 0xbbc7890d;
    }
    DAT_0095a4d0 = &DAT_0095afa0;
    FUN_00850a04(&DAT_0095a4d8);
    return DAT_0095a4d0;
  }
  return DAT_0095a4d0;
}


/* ELF VA 0x0034c584 | FUN_0044c584 */

void FUN_0044c584(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = *(byte **)(param_1 + 0x40);
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = *(byte **)(param_1 + 0x48);
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar3 != pbVar2);
      pbVar3 = *(byte **)(param_1 + 0x40);
    }
    *(byte **)(param_1 + 0x48) = pbVar2;
    free(pbVar3);
  }
                    /* try { // try from 0044c5ec to 0054c613 has its CatchHandler @ 0044c9f8 */
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
                    /* try { // try from 0044c614 to 0054c90b has its CatchHandler @ 0044beec */
    free(*(void **)(param_1 + 0x20));
    return;
  }
  return;
}


/* ELF VA 0x0034c61c | FUN_0044c61c */

void FUN_0044c61c(undefined8 *param_1)

{
  byte *pbVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  puVar6 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)param_1[2];
  if (puVar7 == puVar6) {
    param_1[5] = 0;
    uVar4 = 0;
    puVar7 = puVar6;
  }
  else {
    uVar5 = param_1[4];
    uVar4 = param_1[5] + uVar5;
    puVar8 = puVar6 + uVar5 / 0xaa;
    pbVar1 = (byte *)*puVar8;
    pbVar10 = pbVar1 + (uVar5 % 0xaa) * 0x18;
    pbVar9 = (byte *)(puVar6[uVar4 / 0xaa] + (uVar4 % 0xaa) * 0x18);
    if (pbVar10 != pbVar9) {
      do {
        if ((*pbVar10 & 1) == 0) {
          lVar2 = (long)(pbVar10 + 0x18) - (long)pbVar1;
        }
        else {
          free(*(void **)(pbVar10 + 0x10));
          pbVar1 = (byte *)*puVar8;
          lVar2 = (long)(pbVar10 + 0x18) - (long)pbVar1;
        }
        pbVar10 = pbVar10 + 0x18;
        if (lVar2 == 0xff0) {
          puVar8 = puVar8 + 1;
          pbVar1 = (byte *)*puVar8;
          pbVar10 = pbVar1;
        }
      } while (pbVar10 != pbVar9);
      puVar6 = (undefined8 *)param_1[1];
      puVar7 = (undefined8 *)param_1[2];
    }
    param_1[5] = 0;
    lVar2 = (long)puVar7 - (long)puVar6;
    while (uVar4 = lVar2 >> 3, 2 < uVar4) {
      free((void *)*puVar6);
      puVar7 = (undefined8 *)param_1[2];
      puVar6 = (undefined8 *)(param_1[1] + 8);
      param_1[1] = puVar6;
      lVar2 = (long)puVar7 - (long)puVar6;
    }
  }
  if (uVar4 == 1) {
    uVar3 = 0x55;
  }
  else {
    if (uVar4 != 2) goto LAB_0044c770;
    uVar3 = 0xaa;
  }
  param_1[4] = uVar3;
LAB_0044c770:
  if (puVar6 != puVar7) {
    do {
      puVar8 = puVar6 + 1;
      free((void *)*puVar6);
      puVar6 = puVar8;
    } while (puVar8 != puVar7);
    lVar2 = param_1[2];
    if (lVar2 != param_1[1]) {
      param_1[2] = lVar2 + ((param_1[1] - lVar2) + 7U & 0xfffffffffffffff8);
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x0034c7e8 | FUN_0044c7e8 */

void FUN_0044c7e8(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_0044f254(local_40);
  if (((DAT_00959980 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959980), iVar2 != 0)) {
    FUN_0044f698();
    DAT_00959978 = FUN_0041db30(&DAT_0095a548);
    FUN_00850a04(&DAT_00959980);
  }
  puVar3 = (undefined8 *)FUN_00826470(local_40,DAT_00959978);
  uVar4 = puVar3[2];
  uVar6 = puVar3[1];
  uVar5 = *puVar3;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[2] = uVar4;
  if ((local_40[0] & 1) != 0) {
    free(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0034c8fc | FUN_0044c8fc */

void FUN_0044c8fc(char *param_1,undefined8 param_2,uint *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
                    /* try { // try from 0044c90c to 0054c90f has its CatchHandler @ 0044c9f8 */
                    /* try { // try from 0044c910 to 0054c9bf has its CatchHandler @ 0044beec */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044cb20;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
                    /* try { // try from 0044c9f4 to 0054c9f7 has its CatchHandler @ 0044c9f8 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044c5ec with catch @ 0044c9f8
                       catch(type#1 @ 00000000) { ... } // from try @ 0044c90c with catch @ 0044c9f8
                       catch(type#1 @ 00000000) { ... } // from try @ 0044c9f4 with catch @ 0044c9f8
                       try { // try from 0044c9f8 to 0054ca7b has its CatchHandler @ 0044beec */
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044c9fc:
    if ((uVar5 & 1) == 0) goto LAB_0044ca20;
LAB_0044ca00:
    uVar2 = *param_3;
  }
  else {
                    /* try { // try from 0044c9c0 to 0054c9cb has its CatchHandler @ 0044ca50 */
    if (*param_1 != '\x01') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044c52c with catch @ 0044ca08
                        */
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044c9fc;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
                    /* try { // try from 0044c9dc to 0054c9e3 has its CatchHandler @ 0044ca48 */
    if ((uVar5 & 1) != 0) goto LAB_0044ca00;
LAB_0044ca20:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003f4350(uVar6,&local_98);
    uVar2 = (uint)local_98;
  }
  uVar5 = (ulong)uVar2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044c400 with catch @ 0044ca44
                        */
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044c3b4 with catch @ 0044ca48
                       catch(type#1 @ 00000000) { ... } // from try @ 0044c9dc with catch @ 0044ca48
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044bff4 with catch @ 0044ca4c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044c274 with catch @ 0044ca50
                       catch(type#1 @ 00000000) { ... } // from try @ 0044c9c0 with catch @ 0044ca50
                        */
    return;
  }
LAB_0044cb20:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0034cb24 | FUN_0044cb24 */

void FUN_0044cb24(char *param_1,undefined8 param_2,uint *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044cd48;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044cc24:
    if ((uVar5 & 1) == 0) goto LAB_0044cc48;
LAB_0044cc28:
    uVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044cc24;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0044cc28;
LAB_0044cc48:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003f4350(uVar6,&local_98);
    uVar2 = (uint)local_98;
  }
  uVar5 = (ulong)uVar2;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0044cd48:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0034cd4c | FUN_0044cd4c */

void FUN_0044cd4c(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044cfa0;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044ce50:
    if ((uVar4 & 1) == 0) goto LAB_0044ce88;
LAB_0044ce54:
    uVar10 = param_4[1];
    uVar9 = *param_4;
    uVar5 = param_4[2];
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    param_1[1] = uVar10;
    *param_1 = uVar9;
    param_1[2] = uVar5;
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044ce50;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0044ce54;
LAB_0044ce88:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0044cfa0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0034cfa4 | FUN_0044cfa4 */

void FUN_0044cfa4(char *param_1,undefined8 param_2,char *param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044d1d0;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044d0a4:
    if ((uVar5 & 1) == 0) goto LAB_0044d0c8;
LAB_0044d0a8:
    cVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044d0a4;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0044d0a8;
LAB_0044d0c8:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffffffffff00);
    FUN_00430ce0(uVar6,&local_98);
    cVar2 = (char)local_98;
  }
  uVar5 = (ulong)(cVar2 != '\0');
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0044d1d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0034d1d4 | FUN_0044d1d4 */

void FUN_0044d1d4(char *param_1,undefined8 param_2,char *param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044d400;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044d2d4:
    if ((uVar5 & 1) == 0) goto LAB_0044d2f8;
LAB_0044d2d8:
    cVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044d2d4;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0044d2d8;
LAB_0044d2f8:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffffffffff00);
    FUN_00430ce0(uVar6,&local_98);
    cVar2 = (char)local_98;
  }
  uVar5 = (ulong)(cVar2 != '\0');
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0044d400:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0034d404 | FUN_0044d404 */

void FUN_0044d404(char *param_1,undefined8 param_2,char *param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
                    /* try { // try from 0044d590 to 0054d597 has its CatchHandler @ 0044df1c */
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* try { // try from 0044d5b8 to 0054d5bf has its CatchHandler @ 0044df04 */
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 0044d5e0 to 0054d5e7 has its CatchHandler @ 0044deec */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044d630;
  }
                    /* try { // try from 0044d448 to 0054d49f has its CatchHandler @ 0044d448
                       catch() { ... } // from try @ 0044d448 with catch @ 0044d448
                       catch() { ... } // from try @ 0044db98 with catch @ 0044d448 */
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
                    /* try { // try from 0044d4a0 to 0054d4a7 has its CatchHandler @ 0044dfac */
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
                    /* try { // try from 0044d4f0 to 0054d4f7 has its CatchHandler @ 0044df7c */
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044d504:
    if ((uVar5 & 1) == 0) goto LAB_0044d528;
LAB_0044d508:
    cVar2 = *param_3;
  }
  else {
                    /* try { // try from 0044d4c8 to 0054d4cf has its CatchHandler @ 0044df94 */
    if (*param_1 != '\x01') {
      local_80 = 1;
                    /* try { // try from 0044d518 to 0054d51f has its CatchHandler @ 0044df64 */
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044d504;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0044d508;
LAB_0044d528:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffffffffff00);
    FUN_00430ce0(uVar6,&local_98);
    cVar2 = (char)local_98;
  }
                    /* try { // try from 0044d540 to 0054d547 has its CatchHandler @ 0044df4c */
  uVar5 = (ulong)(cVar2 != '\0');
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 0044d568 to 0054d56f has its CatchHandler @ 0044df34 */
    return;
  }
LAB_0044d630:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0044d630 to 0054d637 has its CatchHandler @ 0044debc */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0034d634 | FUN_0044d634 */

void FUN_0044d634(char *param_1,undefined8 param_2,char *param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
                    /* try { // try from 0044d658 to 0054d65f has its CatchHandler @ 0044dea4 */
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
                    /* try { // try from 0044d7d0 to 0054d7d7 has its CatchHandler @ 0044dd90 */
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 0044d810 to 0054d81b has its CatchHandler @ 0044dd6c */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044d860;
  }
                    /* try { // try from 0044d680 to 0054d687 has its CatchHandler @ 0044de8c */
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044d734:
    if ((uVar5 & 1) == 0) goto LAB_0044d758;
LAB_0044d738:
    cVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
                    /* try { // try from 0044d754 to 0054d757 has its CatchHandler @ 0044de5c */
      goto joined_r0x0044d734;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
                    /* try { // try from 0044d714 to 0054d717 has its CatchHandler @ 0044de74 */
    if ((uVar5 & 1) != 0) goto LAB_0044d738;
LAB_0044d758:
                    /* try { // try from 0044d758 to 0054d75f has its CatchHandler @ 0044de44 */
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffffffffff00);
    FUN_00430ce0(uVar6,&local_98);
    cVar2 = (char)local_98;
  }
  uVar5 = (ulong)(cVar2 != '\0');
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 0044d79c to 0054d7a7 has its CatchHandler @ 0044ddb4 */
    return;
  }
LAB_0044d860:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0034d864 | FUN_0044d864 */

void FUN_0044d864(char *param_1,undefined8 param_2,uint *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 0044d890 to 0054d89b has its CatchHandler @ 0044dd48 */
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
                    /* try { // try from 0044d9d8 to 0054d9e3 has its CatchHandler @ 0044dcb8 */
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
                    /* try { // try from 0044da20 to 0054da2b has its CatchHandler @ 0044dc94 */
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044da88;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
                    /* try { // try from 0044d8d8 to 0054d8e3 has its CatchHandler @ 0044dd24 */
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
                    /* try { // try from 0044d920 to 0054d92f has its CatchHandler @ 0044ddfc */
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
                    /* try { // try from 0044d95c to 0054d967 has its CatchHandler @ 0044dd00 */
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044d964:
    if ((uVar5 & 1) == 0) goto LAB_0044d988;
LAB_0044d968:
    uVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044d964;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0044d968;
LAB_0044d988:
    uVar6 = FUN_00395b68(&local_78);
                    /* try { // try from 0044d990 to 0054d99b has its CatchHandler @ 0044dcdc */
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003f4350(uVar6,&local_98);
    uVar2 = (uint)local_98;
  }
  uVar5 = (ulong)uVar2;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0044da88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0034da8c | FUN_0044da8c */

void FUN_0044da8c(char *param_1,undefined8 param_2,uint *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
                    /* try { // try from 0044dab4 to 0054dac3 has its CatchHandler @ 0044ddd8 */
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* catch() { ... } // from try @ 0044db94 with catch @ 0044dc28 */
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0044daec with catch @ 0044dc4c */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044dcb0;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044db8c:
    if ((uVar5 & 1) == 0) goto LAB_0044dbb0;
LAB_0044db90:
    uVar2 = *param_3;
                    /* try { // try from 0044db94 to 0054db97 has its CatchHandler @ 0044dc28 */
  }
  else {
    if (*param_1 != '\x01') {
                    /* try { // try from 0044db98 to 0054dfc3 has its CatchHandler @ 0044d448 */
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044db8c;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0044db90;
LAB_0044dbb0:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003f4350(uVar6,&local_98);
    uVar2 = (uint)local_98;
  }
  uVar5 = (ulong)uVar2;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0044dcb0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0034dcb4 | FUN_0044dcb4 */

undefined4 FUN_0044dcb4(char *param_1,undefined8 param_2,undefined4 *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined4 uVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 0044d9d8 with catch @ 0044dcb8 */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 0044d990 with catch @ 0044dcdc */
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_1 != '\x01') {
                    /* catch() { ... } // from try @ 0044d858 with catch @ 0044de20 */
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
                    /* catch() { ... } // from try @ 0044d758 with catch @ 0044de44 */
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* catch() { ... } // from try @ 0044d754 with catch @ 0044de5c */
    FUN_00365918(uVar5,0x132,&local_78,param_1);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0044d714 with catch @ 0044de74 */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0044d680 with catch @ 0044de8c */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044ded8;
  }
                    /* catch() { ... } // from try @ 0044d95c with catch @ 0044dd00 */
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_1;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_2);
                    /* catch() { ... } // from try @ 0044d8d8 with catch @ 0044dd24 */
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
                    /* catch() { ... } // from try @ 0044d890 with catch @ 0044dd48 */
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
                    /* catch() { ... } // from try @ 0044d810 with catch @ 0044dd6c */
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044ddb4:
                    /* catch() { ... } // from try @ 0044d79c with catch @ 0044ddb4 */
    if ((uVar4 & 1) == 0) goto LAB_0044ddd8;
LAB_0044ddb8:
    uVar9 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044ddb4;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
                    /* catch() { ... } // from try @ 0044d7d0 with catch @ 0044dd90 */
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0044ddb8;
LAB_0044ddd8:
                    /* catch() { ... } // from try @ 0044dab4 with catch @ 0044ddd8 */
    uVar5 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003da338(uVar5,&local_98);
    uVar9 = local_98._0_4_;
  }
                    /* catch() { ... } // from try @ 0044d920 with catch @ 0044ddfc */
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar9;
  }
LAB_0044ded8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0034dedc | FUN_0044dedc */

void FUN_0044dedc(char *param_1,undefined8 param_2,char *param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 0044d5e0 with catch @ 0044deec */
  lVar3 = tpidr_el0;
                    /* catch() { ... } // from try @ 0044d5b8 with catch @ 0044df04 */
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0044e140 with catch @ 0044e0b0 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044e108;
  }
                    /* catch() { ... } // from try @ 0044d590 with catch @ 0044df1c */
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
                    /* catch() { ... } // from try @ 0044d568 with catch @ 0044df34 */
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
                    /* catch() { ... } // from try @ 0044d540 with catch @ 0044df4c */
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
                    /* catch() { ... } // from try @ 0044d518 with catch @ 0044df64 */
                    /* catch() { ... } // from try @ 0044d4f0 with catch @ 0044df7c */
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
                    /* catch() { ... } // from try @ 0044d4c8 with catch @ 0044df94 */
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044dfdc:
    if ((uVar5 & 1) == 0) goto LAB_0044e000;
LAB_0044dfe0:
    cVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044dfdc;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
                    /* catch() { ... } // from try @ 0044d4a0 with catch @ 0044dfac */
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0044dfe0;
LAB_0044e000:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffffffffff00);
    FUN_00430ce0(uVar6,&local_98);
    cVar2 = (char)local_98;
  }
  uVar5 = (ulong)(cVar2 != '\0');
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0044e108:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0034e10c | FUN_0044e10c */

void FUN_0044e10c(char *param_1,undefined8 param_2,char *param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
                    /* try { // try from 0044e130 to 0054e13f has its CatchHandler @ 0044e164 */
  local_58 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 0044e140 to 0054e18f has its CatchHandler @ 0044e0b0 */
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* catch() { ... } // from try @ 0044e33c with catch @ 0044e2ac */
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0044e338;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
                    /* catch() { ... } // from try @ 0044e130 with catch @ 0044e164 */
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0044e20c:
    if ((uVar5 & 1) == 0) goto LAB_0044e230;
LAB_0044e210:
    cVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0044e20c;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0044e210;
LAB_0044e230:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffffffffff00);
    FUN_00430ce0(uVar6,&local_98);
    cVar2 = (char)local_98;
  }
  uVar5 = (ulong)(cVar2 != '\0');
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0044e338:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

