/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x006acdd0 | FUN_007acdd0 */

void FUN_007acdd0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x616e896444086bb1;
  local_40 = 0x46ed66646557df2;
  if (((DAT_00992580 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00992580), iVar2 != 0)) {
    FUN_0035cebc(&DAT_00992bd1,&local_40);
    __cxa_atexit(FUN_0035cf4c,&DAT_00992bd1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992580);
  }
                    /* try { // try from 007ace18 to 008ace27 has its CatchHandler @ 007ae91c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 007ace28 to 008ace33 has its CatchHandler @ 007ae900 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006acea8 | FUN_007acea8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007acea8(void)

{
  int iVar1;
  
  if (((DAT_00992598 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992598), iVar1 != 0)) {
    _DAT_00992474 = 0x12779af;
    __cxa_atexit(FUN_007acf28,&DAT_00992474,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992598);
    return;
  }
  return;
}


/* ELF VA 0x006acf28 | FUN_007acf28 */

void FUN_007acf28(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006acf38 | FUN_007acf38 */

void FUN_007acf38(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2cf1d2c1dfcca5;
  local_40 = 0x1f65fb84d88d85a0;
                    /* try { // try from 007acf70 to 008acf77 has its CatchHandler @ 007aecd0 */
  uStack_31 = 0xf591e90b;
  if (((DAT_009925b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009925b0), iVar2 != 0)) {
    FUN_007ad01c(&DAT_00992c4c,&local_40);
                    /* try { // try from 007acfd8 to 008ad013 has its CatchHandler @ 007aec54 */
    __cxa_atexit(FUN_007ad0c4,&DAT_00992c4c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009925b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 007acfa0 to 008acfa7 has its CatchHandler @ 007aecd4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006ad01c | FUN_007ad01c */

void FUN_007ad01c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 007ad058 to 008ad083 has its CatchHandler @ 007aed80 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 007ad0a0 to 008ad0a7 has its CatchHandler @ 007aeca8 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x006ad0c4 | FUN_007ad0c4 */

void FUN_007ad0c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x006ad0d4 | FUN_007ad0d4 */

void FUN_007ad0d4(ulong *param_1)

{
                    /* try { // try from 007ad0d8 to 008ad0df has its CatchHandler @ 007aecb0 */
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x85;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xe9;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xf5;
    param_1[1] = param_1[1] ^ 0x6709d1a1f5f5e985;
    *param_1 = *param_1 ^ 0x6709d1a1f5f5e985;
  }
  return;
}


/* ELF VA 0x006ad12c | FUN_007ad12c */

void FUN_007ad12c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe5fe0b4034ccf753;
  local_40 = 0x80fe54423691e110;
  if (((DAT_009925c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009925c8), iVar2 != 0)) {
    FUN_007ad22c(&DAT_00992be2,&local_40);
    __cxa_atexit(FUN_007ad2bc,&DAT_00992be2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009925c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006ad204 | FUN_007ad204 */

void FUN_007ad204(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xe58d7b2159e3913f;
    *param_1 = *param_1 ^ 0xe58d7b2159e3913f;
  }
  return;
}


/* ELF VA 0x006ad22c | FUN_007ad22c */

void FUN_007ad22c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x006ad2bc | FUN_007ad2bc */

void FUN_007ad2bc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x006ad2c8 | FUN_007ad2c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007ad2c8(void)

{
  int iVar1;
  
  if (((DAT_009925e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009925e0), iVar1 != 0)) {
    _DAT_00992478 = 0x1e3e54d;
    __cxa_atexit(FUN_007ad348,&DAT_00992478,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009925e0);
    return;
  }
  return;
}


/* ELF VA 0x006ad348 | FUN_007ad348 */

void FUN_007ad348(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006ad358 | FUN_007ad358 */

void FUN_007ad358(void)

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
  uStack_68 = 0x6610e7f4d075f6cb;
  local_70 = 0x7959eae5da6cfcf4;
  uStack_58 = 0x7a1ce1f3d160b983;
  uStack_60 = 0x6d1cfffed467b9d7;
  uStack_48 = 0x6809b3e2cf24a4dc;
  local_50 = 0x7310e0b7c524a4ca;
  uStack_38 = 0x91db6aada6febcb;
  uStack_40 = 0x6c59e6ed903cfcde;
  if (((DAT_009925f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009925f8), iVar2 != 0)) {
    FUN_007ad438(&DAT_00992dd0,&local_70);
    __cxa_atexit(FUN_007ad648,&DAT_00992dd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009925f8);
  }
                    /* try { // try from 007ad3ac to 008ad3b3 has its CatchHandler @ 007ae8fc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 007ad3b4 to 008ad74b has its CatchHandler @ 007ac864 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006ad438 | FUN_007ad438 */

void FUN_007ad438(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x006ad648 | FUN_007ad648 */

void FUN_007ad648(undefined8 *param_1)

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


/* ELF VA 0x006ad65c | FUN_007ad65c */

void FUN_007ad65c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x59690094ea518f;
  local_40 = 0xfa46220e98b747cc;
  uStack_31 = 0xc5528df6;
  if (((DAT_00992610 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00992610), iVar2 != 0)) {
    FUN_007ad740(&DAT_00992c60,&local_40);
    __cxa_atexit(FUN_007ad7e8,&DAT_00992c60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992610);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006ad740 | FUN_007ad740 */

void FUN_007ad740(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
                    /* try { // try from 007ad74c to 008ad753 has its CatchHandler @ 007aed24 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 007ad770 to 008ad777 has its CatchHandler @ 007aed2c */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 007ad788 to 008ad78f has its CatchHandler @ 007aed34 */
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


/* ELF VA 0x006ad7e8 | FUN_007ad7e8 */

void FUN_007ad7e8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x006ad7f8 | FUN_007ad7f8 */

void FUN_007ad7f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
                    /* try { // try from 007ad818 to 008ad81f has its CatchHandler @ 007aec4c */
                    /* try { // try from 007ad820 to 008ad863 has its CatchHandler @ 007ac864 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xe3;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x37;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xc5;
    param_1[1] = param_1[1] ^ 0x9f350d6df7c537e3;
    *param_1 = *param_1 ^ 0x9f350d6df7c537e3;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x006ad84c | FUN_007ad84c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007ad84c(void)

{
  int iVar1;
  
                    /* try { // try from 007ad864 to 008ad86f has its CatchHandler @ 007aec48 */
  if (((DAT_00992628 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992628), iVar1 != 0)) {
    _DAT_0099247c = 0x1c55591;
    __cxa_atexit(FUN_007ad8cc,&DAT_0099247c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992628);
    return;
  }
  return;
}


/* ELF VA 0x006ad8cc | FUN_007ad8cc */

void FUN_007ad8cc(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006ad8dc | FUN_007ad8dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007ad8dc(void)

{
  int iVar1;
  
                    /* try { // try from 007ad8e4 to 008ad8ef has its CatchHandler @ 007aed78 */
  if (((DAT_00992640 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992640), iVar1 != 0)) {
    DAT_00992466 = 1;
    _DAT_00992464 = 0x21b0;
    __cxa_atexit(FUN_007ad960,&DAT_00992464,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992640);
    return;
  }
  return;
}


/* ELF VA 0x006ad960 | FUN_007ad960 */

void FUN_007ad960(undefined2 *param_1)

{
                    /* try { // try from 007ad964 to 008ad96b has its CatchHandler @ 007aec6c */
  *param_1 = 0;
  return;
}


/* ELF VA 0x006ad96c | FUN_007ad96c */

void FUN_007ad96c(void)

{
  int iVar1;
  
  if (((DAT_00992658 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992658), iVar1 != 0)) {
                    /* try { // try from 007ad9b8 to 008ad9c3 has its CatchHandler @ 007aec7c */
    DAT_00992aa0 = 1;
    DAT_00992a98 = 0xefeafa2ef9fa47b0;
    __cxa_atexit(FUN_004d7f5c,&DAT_00992a98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992658);
    return;
  }
  return;
}


/* ELF VA 0x006ad9f0 | FUN_007ad9f0 */

void FUN_007ad9f0(void)

{
  int iVar1;
  
                    /* try { // try from 007ada30 to 008ada37 has its CatchHandler @ 007aed1c */
  if (((DAT_00992670 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992670), iVar1 != 0)) {
    DAT_00992b24 = 1;
    DAT_00992b18 = 0xa0e94b4f3f21940;
    DAT_00992b20 = 0x87bc0f0a;
    __cxa_atexit(FUN_007adac4,&DAT_00992b18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992670);
    return;
  }
  return;
}


/* ELF VA 0x006ada80 | FUN_007ada80 */

void FUN_007ada80(ulong *param_1)

{
                    /* try { // try from 007ada88 to 008ada8f has its CatchHandler @ 007aec74 */
  if (*(char *)((long)param_1 + 0xc) != '\0') {
                    /* try { // try from 007ada90 to 008adad3 has its CatchHandler @ 007ac864 */
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x797bbbd587937d6f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x87937d6f;
  }
  return;
}


/* ELF VA 0x006adac4 | FUN_007adac4 */

void FUN_007adac4(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006adad4 | FUN_007adad4 */

void FUN_007adad4(void)

{
  int iVar1;
  
  if (((DAT_00992688 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992688), iVar1 != 0)) {
    DAT_00992b34 = 1;
    DAT_00992b28 = 0x181f94b4f3f21940;
    DAT_00992b30 = 0x87bc1c1b;
    __cxa_atexit(FUN_007adac4,&DAT_00992b28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992688);
    return;
  }
  return;
}


/* ELF VA 0x006adb64 | FUN_007adb64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007adb64(void)

{
  int iVar1;
  
                    /* try { // try from 007adb68 to 008adb93 has its CatchHandler @ 007aedd4 */
  if (((DAT_009926a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009926a0), iVar1 != 0)) {
    uRam0000000000992bb8 = 0x1210e5aa16ee7a9;
    _DAT_00992bb0 = 0x90530344fa6de2a9;
    __cxa_atexit(FUN_007adc54,&DAT_00992bb0,&PTR_LOOP_008764b0);
                    /* try { // try from 007adbcc to 008adbd3 has its CatchHandler @ 007aed5c */
    FUN_00850a04(&DAT_009926a0);
    return;
  }
  return;
}


/* ELF VA 0x006adbe0 | FUN_007adbe0 */

void FUN_007adbe0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x29;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x61;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x21;
    *param_1 = *param_1 ^ 0xf52161298f0f8bc5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x8f0f8bc5;
  }
  return;
}


/* ELF VA 0x006adc54 | FUN_007adc54 */

void FUN_007adc54(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
                    /* try { // try from 007adc5c to 008adc73 has its CatchHandler @ 007aed64 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x006adc64 | FUN_007adc64 */

undefined8 FUN_007adc64(void)

{
  int iVar1;
  
  if (((DAT_009926c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009926c0), iVar1 != 0)) {
    FUN_007add00();
    DAT_009926b8 = FUN_007adde0(&DAT_00992c16);
                    /* try { // try from 007adcc4 to 008adce7 has its CatchHandler @ 007aed5c */
    FUN_00850a04(&DAT_009926c0);
    return DAT_009926b8;
  }
  return DAT_009926b8;
}


/* ELF VA 0x006add00 | FUN_007add00 */

void FUN_007add00(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 007add24 to 008add4f has its CatchHandler @ 007aedc0 */
  uStack_38 = 0x1d7213486d485a51;
  local_40 = 0x4c21421f3c1b5259;
  local_30 = 0x69;
                    /* try { // try from 007add78 to 008add7f has its CatchHandler @ 007aece4 */
  if (((DAT_009926c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009926c8), iVar2 != 0)) {
    FUN_007ade18(&DAT_00992c16,&local_40);
    __cxa_atexit(FUN_007adeb0,&DAT_00992c16,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009926c8);
                    /* try { // try from 007addb0 to 008addb7 has its CatchHandler @ 007aecec */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006adde0 | FUN_007adde0 */

void FUN_007adde0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x69;
    param_1[1] = param_1[1] ^ 0x7b17772b0f296369;
    *param_1 = *param_1 ^ 0x7b17772b0f296369;
  }
  return;
}


/* ELF VA 0x006ade18 | FUN_007ade18 */

void FUN_007ade18(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x006adeb0 | FUN_007adeb0 */

void FUN_007adeb0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x006adec0 | FUN_007adec0 */

void FUN_007adec0(void)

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
  uStack_48 = 0x232aa20f25d2;
  local_50 = 0xab3a3d32ba172cdd;
  uStack_3a = 0x4f38a10128dfe230;
  uStack_42 = 0xf838;
  uStack_40 = 0x393ca31669c7;
  if (((DAT_009926e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009926e0), iVar2 != 0)) {
    FUN_007adfa0(&DAT_00992cda,&local_50);
    __cxa_atexit(FUN_007ae0a0,&DAT_00992cda,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009926e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006adfa0 | FUN_007adfa0 */

void FUN_007adfa0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 007ae03c to 008ae043 has its CatchHandler @ 007aeb5c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 007ae058 to 008ae05f has its CatchHandler @ 007ae8f4 */
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 007ae060 to 008ae1db has its CatchHandler @ 007ac864 */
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


/* ELF VA 0x006ae0a0 | FUN_007ae0a0 */

void FUN_007ae0a0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006ae0b4 | FUN_007ae0b4 */

void FUN_007ae0b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x8b514f5dcd6349b3;
    *param_1 = *param_1 ^ 0x8b514f5dcd6349b3;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x5d;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x4f;
    param_1[2] = param_1[2] ^ 0x8b514f5dcd6349b3;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xcd6349b3;
  }
  return;
}


/* ELF VA 0x006ae12c | FUN_007ae12c */

void FUN_007ae12c(void)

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
  uStack_48 = 0x5d480cdf6074a70d;
  local_50 = 0x481b17d66169ae12;
  uStack_38 = 0x144810c7766fb841;
  uStack_40 = 0x135f00da797eaf41;
  local_30 = 0x61;
  if (((DAT_009926f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009926f8), iVar2 != 0)) {
    FUN_007ae20c(&DAT_00992d56,&local_50);
    __cxa_atexit(FUN_007ae324,&DAT_00992d56,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009926f8);
                    /* try { // try from 007ae1dc to 008ae1e3 has its CatchHandler @ 007aeb94 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006ae20c | FUN_007ae20c */

void FUN_007ae20c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x21] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 007ae228 to 008ae22f has its CatchHandler @ 007aeb64 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 007ae26c to 008ae29f has its CatchHandler @ 007aebf8 */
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


/* ELF VA 0x006ae324 | FUN_007ae324 */

void FUN_007ae324(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006ae338 | FUN_007ae338 */

void FUN_007ae338(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x61;
    param_1[1] = param_1[1] ^ 0x293b65b3171bcb61;
    *param_1 = *param_1 ^ 0x293b65b3171bcb61;
    param_1[3] = param_1[3] ^ 0x293b65b3171bcb61;
    param_1[2] = param_1[2] ^ 0x293b65b3171bcb61;
  }
  return;
}


/* ELF VA 0x006ae374 | FUN_007ae374 */

void FUN_007ae374(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 007ae380 to 008ae387 has its CatchHandler @ 007aed14 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 007ae39c to 008ae3a3 has its CatchHandler @ 007aed0c */
  uStack_38 = 0xe7d930d0e98016f5;
  local_40 = 0x8bcc63c0f18714fc;
  if (((DAT_00992710 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00992710), iVar2 != 0)) {
                    /* try { // try from 007ae3f0 to 008ae407 has its CatchHandler @ 007aec44 */
    FUN_007ae474(&DAT_00992bf3,&local_40);
    __cxa_atexit(FUN_007ae504,&DAT_00992bf3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992710);
  }
                    /* try { // try from 007ae3b8 to 008ae3bf has its CatchHandler @ 007aecdc */
                    /* try { // try from 007ae3c0 to 008ae3cb has its CatchHandler @ 007ac864 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 007ae3cc to 008ae3db has its CatchHandler @ 007aec5c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006ae44c | FUN_007ae44c */

void FUN_007ae44c(ulong *param_1)

{
                    /* try { // try from 007ae454 to 008ae463 has its CatchHandler @ 007ae884 */
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xe7ad43b985f77999;
    *param_1 = *param_1 ^ 0xe7ad43b985f77999;
  }
  return;
}


/* ELF VA 0x006ae474 | FUN_007ae474 */

void FUN_007ae474(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 007ae490 to 008ae497 has its CatchHandler @ 007aec3c */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 007ae4a8 to 008ae4ab has its CatchHandler @ 007ae870 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 007ae4e4 to 008ae4eb has its CatchHandler @ 007aec34 */
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 007ae4ec to 008ae4f7 has its CatchHandler @ 007ac864 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 007ae4f8 to 008ae507 has its CatchHandler @ 007aeb48 */
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x006ae504 | FUN_007ae504 */

void FUN_007ae504(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x006ae510 | FUN_007ae510 */

void FUN_007ae510(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,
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
  
                    /* try { // try from 007ae51c to 008ae533 has its CatchHandler @ 007ae8d0 */
                    /* try { // try from 007ae534 to 008ae543 has its CatchHandler @ 007ac864 */
                    /* try { // try from 007ae544 to 008ae553 has its CatchHandler @ 007aeb38 */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
                    /* try { // try from 007ae568 to 008ae57f has its CatchHandler @ 007ae8c8 */
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x40,param_4,&local_70);
                    /* try { // try from 007ae594 to 008ae597 has its CatchHandler @ 007ae85c */
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x006ae5b0 | FUN_007ae5b0 */

void FUN_007ae5b0(void)

{
  int iVar1;
  
  if (((DAT_00992728 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992728), iVar1 != 0)) {
    DAT_00992ba6 = 1;
    DAT_00992b98 = 0x3d5a2cd8d09f1910;
    DAT_00992ba0 = 0xcf8c0410;
    DAT_00992ba4 = 0x3c8;
    __cxa_atexit(FUN_007ae6a4,&DAT_00992b98,&PTR_LOOP_008764b0);
                    /* try { // try from 007ae634 to 008ae637 has its CatchHandler @ 007ae840 */
    FUN_00850a04(&DAT_00992728);
    return;
  }
  return;
}


/* ELF VA 0x006ae648 | FUN_007ae648 */

void FUN_007ae648(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xbb;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 3;
    *param_1 = *param_1 ^ 0x597f03bbbfed693f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbfed693f;
  }
  return;
}


/* ELF VA 0x006ae6a4 | FUN_007ae6a4 */

void FUN_007ae6a4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006ae6b4 | FUN_007ae6b4 */

void FUN_007ae6b4(void)

{
  int iVar1;
  
  if (((DAT_00992740 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992740), iVar1 != 0)) {
                    /* try { // try from 007ae708 to 008ae713 has its CatchHandler @ 007ae82c */
    DAT_00992480 = 0x1f399d1;
    __cxa_atexit(FUN_007ae734,&DAT_00992480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992740);
    return;
  }
  return;
}


/* ELF VA 0x006ae734 | FUN_007ae734 */

void FUN_007ae734(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 007ae740 to 008ae743 has its CatchHandler @ 007ae818 */
  return;
}


/* ELF VA 0x006ae744 | FUN_007ae744 */

void FUN_007ae744(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6c8f7d1e7792eab7;
  local_40 = 0x688d6a5f688beaac;
  local_30 = 0xc1;
                    /* try { // try from 007ae77c to 008ae783 has its CatchHandler @ 007aeb58 */
                    /* try { // try from 007ae784 to 008ae78f has its CatchHandler @ 007ac864 */
                    /* try { // try from 007ae7b4 to 008ae7cb has its CatchHandler @ 007ae8c4 */
  if (((DAT_00992758 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00992758), iVar2 != 0)) {
                    /* try { // try from 007ae7cc to 008ae7e3 has its CatchHandler @ 007ac864 */
    FUN_007ae858(&DAT_00992c28,&local_40);
                    /* try { // try from 007ae7e4 to 008ae7eb has its CatchHandler @ 007ae8dc */
    __cxa_atexit(FUN_007ae8f0,&DAT_00992c28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992758);
  }
                    /* try { // try from 007ae790 to 008ae79f has its CatchHandler @ 007ae8e0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006ae824 | FUN_007ae824 */

void FUN_007ae824(ulong *param_1)

{
                    /* catch() { ... } // from try @ 007ae708 with catch @ 007ae82c */
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
                    /* catch() { ... } // from try @ 007ae634 with catch @ 007ae840 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xc1;
    param_1[1] = param_1[1] ^ 0x9e31f7f1bfb8bc1;
    *param_1 = *param_1 ^ 0x9e31f7f1bfb8bc1;
  }
  return;
}


/* ELF VA 0x006ae858 | FUN_007ae858 */

void FUN_007ae858(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 007ae594 with catch @ 007ae85c */
  param_1[0x11] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 007ae4a8 with catch @ 007ae870 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 007ae454 with catch @ 007ae884 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 007acc9c with catch @ 007ae898 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 007acc68 with catch @ 007ae8a8 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 007ae7b4 with catch @ 007ae8c4 */
                    /* catch() { ... } // from try @ 007ae568 with catch @ 007ae8c8 */
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 007ae51c with catch @ 007ae8d0 */
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 007ae800 with catch @ 007ae8d8 */
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 007ae7e4 with catch @ 007ae8dc */
                    /* catch() { ... } // from try @ 007ae790 with catch @ 007ae8e0 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x006ae8f0 | FUN_007ae8f0 */

void FUN_007ae8f0(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 007ae058 with catch @ 007ae8f4 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* catch() { ... } // from try @ 007ad3ac with catch @ 007ae8fc */
  return;
}


/* ELF VA 0x006ae900 | FUN_007ae900 */

void FUN_007ae900(void)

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
                    /* catch() { ... } // from try @ 007ace18 with catch @ 007ae91c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xdd;
  local_50 = 0x779fa3410c837d3;
                    /* try { // try from 007ae93c to 008ae93f has its CatchHandler @ 007aea10 */
  uStack_3f = 0xb10727e62d12d539;
  uStack_47 = 0x4b3dfb3a17c634;
  uStack_40 = 0xd8;
                    /* try { // try from 007ae940 to 008ae957 has its CatchHandler @ 007ac864 */
  if (((DAT_00992770 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00992770), iVar2 != 0)) {
    FUN_007ae9e0(&DAT_00992cc0,&local_50);
                    /* try { // try from 007ae990 to 008ae99b has its CatchHandler @ 007ae9dc */
    __cxa_atexit(FUN_007aeab8,&DAT_00992cc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992770);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 007ae958 to 008ae95f has its CatchHandler @ 007aea0c */
                    /* try { // try from 007ae960 to 008ae96f has its CatchHandler @ 007ae9f4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 007ae990 with catch @ 007ae9dc */
  __stack_chk_fail();
}


/* ELF VA 0x006ae9e0 | FUN_007ae9e0 */

void FUN_007ae9e0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 007ae960 with catch @ 007ae9f4 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 007ae958 with catch @ 007aea0c */
                    /* catch() { ... } // from try @ 007ae93c with catch @ 007aea10 */
  param_1[4] = param_2[4];
                    /* try { // try from 007aea14 to 008aea17 has its CatchHandler @ 007aeb34 */
                    /* try { // try from 007aea18 to 008aea57 has its CatchHandler @ 007ac864 */
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 007acd4c with catch @ 007aea1c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 007acd40 with catch @ 007aea38 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 007aea58 to 008aea5b has its CatchHandler @ 007aeb28 */
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 007aea5c to 008aea73 has its CatchHandler @ 007ac864 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 007aea74 to 008aea7b has its CatchHandler @ 007aeb24 */
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 007aea7c to 008aea8b has its CatchHandler @ 007aeb0c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 007aeaac to 008aeab7 has its CatchHandler @ 007aeaf4 */
  param_1[0x18] = param_2[0x18];
  return;
}


/* ELF VA 0x006aeab8 | FUN_007aeab8 */

void FUN_007aeab8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006aeacc | FUN_007aeacc */

void FUN_007aeacc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
                    /* try { // try from 007aeae4 to 008aeae7 has its CatchHandler @ 007aeaec */
                    /* catch() { ... } // from try @ 007aeae4 with catch @ 007aeaec */
                    /* catch() { ... } // from try @ 007aeaac with catch @ 007aeaf4 */
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xb1;
                    /* catch() { ... } // from try @ 007aea7c with catch @ 007aeb0c */
    param_1[1] = param_1[1] ^ 0x271d9f5f73a75bb1;
    *param_1 = *param_1 ^ 0x271d9f5f73a75bb1;
    param_1[2] = param_1[2] ^ 0x271d9f5f73a75bb1;
  }
  return;
}


/* ELF VA 0x006aeb18 | FUN_007aeb18 */

void FUN_007aeb18(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007aea74 with catch @ 007aeb24 */
                    /* catch() { ... } // from try @ 007aea58 with catch @ 007aeb28 */
                    /* try { // try from 007aeb2c to 008aeb2f has its CatchHandler @ 007aeb34 */
                    /* try { // try from 007aeb30 to 008aee5f has its CatchHandler @ 007ac864 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007aea14 with catch @ 007aeb34
                       catch(type#1 @ 00000000) { ... } // from try @ 007aeb2c with catch @ 007aeb34
                        */
                    /* catch() { ... } // from try @ 007ae4f8 with catch @ 007aeb48 */
  if (((DAT_00992788 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992788), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 007aca84 with catch @ 007aeb58
                       catch() { ... } // from try @ 007ae77c with catch @ 007aeb58 */
                    /* catch() { ... } // from try @ 007ae03c with catch @ 007aeb5c */
                    /* catch() { ... } // from try @ 007ae228 with catch @ 007aeb64 */
    DAT_0099246a = 1;
    DAT_00992468 = 0x4999;
                    /* catch() { ... } // from try @ 007ae1e4 with catch @ 007aeb84 */
    __cxa_atexit(FUN_007aeb9c,&DAT_00992468,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007ae1dc with catch @ 007aeb94 */
                    /* catch() { ... } // from try @ 007acdcc with catch @ 007aeb98 */
    FUN_00850a04(&DAT_00992788);
    return;
  }
                    /* catch() { ... } // from try @ 007ae544 with catch @ 007aeb38 */
  return;
}


/* ELF VA 0x006aeb9c | FUN_007aeb9c */

void FUN_007aeb9c(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x006aeba8 | FUN_007aeba8 */

void FUN_007aeba8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007acdc0 with catch @ 007aebb0 */
                    /* catch() { ... } // from try @ 007acce8 with catch @ 007aebb4 */
                    /* catch() { ... } // from try @ 007ac958 with catch @ 007aebe4 */
  if (((DAT_009927a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009927a0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 007ae26c with catch @ 007aebf8 */
    DAT_00992b08 = 0x9e3b2689deb39505;
    DAT_00992b10 = 0x1d79441;
    __cxa_atexit(FUN_007aec88,&DAT_00992b08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009927a0);
    return;
  }
                    /* catch() { ... } // from try @ 007accd8 with catch @ 007aebcc */
                    /* catch() { ... } // from try @ 007ac9f8 with catch @ 007aebd0 */
  return;
}


/* ELF VA 0x006aec30 | FUN_007aec30 */

void FUN_007aec30(ulong *param_1)

{
                    /* catch() { ... } // from try @ 007ac9cc with catch @ 007aec34
                       catch() { ... } // from try @ 007ae4e4 with catch @ 007aec34 */
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* catch() { ... } // from try @ 007ac92c with catch @ 007aec3c
                       catch() { ... } // from try @ 007ae490 with catch @ 007aec3c */
                    /* catch() { ... } // from try @ 007ae3f0 with catch @ 007aec44 */
                    /* catch() { ... } // from try @ 007ad864 with catch @ 007aec48 */
                    /* catch() { ... } // from try @ 007ad818 with catch @ 007aec4c */
                    /* catch() { ... } // from try @ 007acfd8 with catch @ 007aec54 */
                    /* catch() { ... } // from try @ 007ae3cc with catch @ 007aec5c */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
                    /* catch() { ... } // from try @ 007ad964 with catch @ 007aec6c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x25;
                    /* catch() { ... } // from try @ 007ada88 with catch @ 007aec74 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbd;
                    /* catch() { ... } // from try @ 007ad9b8 with catch @ 007aec7c */
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xd7;
    *param_1 = *param_1 ^ 0xfb4f43e5bbd7bd25;
  }
  return;
}


/* ELF VA 0x006aec88 | FUN_007aec88 */

void FUN_007aec88(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 007adad4 with catch @ 007aec94 */
  return;
}


/* ELF VA 0x006aec98 | FUN_007aec98 */

void FUN_007aec98(void)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007ae420 with catch @ 007aec9c
                        */
                    /* catch() { ... } // from try @ 007acb64 with catch @ 007aeca0 */
                    /* catch() { ... } // from try @ 007ad0a0 with catch @ 007aeca8 */
                    /* catch() { ... } // from try @ 007ad0d8 with catch @ 007aecb0 */
                    /* catch() { ... } // from try @ 007acf70 with catch @ 007aecd0 */
                    /* catch() { ... } // from try @ 007acfa0 with catch @ 007aecd4 */
  if (((DAT_009927b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009927b8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 007ae3b8 with catch @ 007aecdc */
                    /* catch() { ... } // from try @ 007add78 with catch @ 007aece4 */
                    /* catch() { ... } // from try @ 007addb0 with catch @ 007aecec */
    DAT_0099248c = 1;
    DAT_00992488 = 0x678e0e1d;
    __cxa_atexit(FUN_007aed50,&DAT_00992488,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007ae39c with catch @ 007aed0c */
                    /* catch() { ... } // from try @ 007ae380 with catch @ 007aed14 */
                    /* catch() { ... } // from try @ 007ada30 with catch @ 007aed1c */
    FUN_00850a04(&DAT_009927b8);
    return;
  }
  return;
}


/* ELF VA 0x006aed20 | FUN_007aed20 */

void FUN_007aed20(uint *param_1)

{
                    /* catch() { ... } // from try @ 007ad74c with catch @ 007aed24 */
  if ((char)param_1[1] != '\0') {
                    /* catch() { ... } // from try @ 007ad770 with catch @ 007aed2c */
                    /* catch() { ... } // from try @ 007ad788 with catch @ 007aed34 */
    *(undefined1 *)(param_1 + 1) = 0;
                    /* catch() { ... } // from try @ 007acb6c with catch @ 007aed3c */
    *param_1 = *param_1 ^ 0x67e17d33;
  }
  return;
}


/* ELF VA 0x006aed50 | FUN_007aed50 */

void FUN_007aed50(undefined4 *param_1)

{
                    /* catch() { ... } // from try @ 007adc54 with catch @ 007aed54 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x006aed5c | FUN_007aed5c */

void FUN_007aed5c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007adc5c with catch @ 007aed64 */
                    /* catch() { ... } // from try @ 007ad8e4 with catch @ 007aed78 */
  if (((DAT_009927d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009927d0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 007add24 with catch @ 007aedc0 */
    DAT_00992ab0 = 0x1c3;
    DAT_00992aa8 = 0xaed61ee322288cec;
    __cxa_atexit(FUN_007aee14,&DAT_00992aa8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007adb68 with catch @ 007aedd4 */
    FUN_00850a04(&DAT_009927d0);
    return;
  }
                    /* catch() { ... } // from try @ 007ad058 with catch @ 007aed80 */
  return;
}


/* ELF VA 0x006aede0 | FUN_007aede0 */

void FUN_007aede0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc3;
    *param_1 = *param_1 ^ 0x81bb7b975151ffc3;
  }
  return;
}


/* ELF VA 0x006aee14 | FUN_007aee14 */

void FUN_007aee14(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006aee24 | FUN_007aee24 */

void FUN_007aee24(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007afb08 with catch @ 007aee60
                       catch() { ... } // from try @ 007afce8 with catch @ 007aee60
                       catch() { ... } // from try @ 007afd60 with catch @ 007aee60
                       catch() { ... } // from try @ 007afdcc with catch @ 007aee60
                       catch() { ... } // from try @ 007aff70 with catch @ 007aee60 */
  if (((DAT_009927e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009927e8), iVar1 != 0)) {
    DAT_00992b78 = 0x56a2ae6f802aa2e8;
    DAT_00992b80 = 0xdc27a9a2;
    DAT_00992b84 = 0x11b;
    __cxa_atexit(FUN_007aef08,&DAT_00992b78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009927e8);
    return;
  }
  return;
}


/* ELF VA 0x006aeeb4 | FUN_007aeeb4 */

void FUN_007aeeb4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x1b;
                    /* try { // try from 007aeef8 to 008aef03 has its CatchHandler @ 007aff78 */
    *param_1 = *param_1 ^ 0x9cfcb1bf353d1c7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf353d1c7;
  }
                    /* try { // try from 007aef04 to 008aef0f has its CatchHandler @ 007aff80 */
  return;
}


/* ELF VA 0x006aef08 | FUN_007aef08 */

void FUN_007aef08(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006aef18 | FUN_007aef18 */

void FUN_007aef18(void)

{
  int iVar1;
  
  if (((DAT_00992808 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992808), iVar1 != 0)) {
    DAT_00992800 = 0x1471ca912af6acc;
    __cxa_atexit(FUN_007aeff4,&DAT_00992800,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992808);
    return;
  }
  return;
}


/* ELF VA 0x006aef98 | FUN_007aef98 */

void FUN_007aef98(uint *param_1)

{
                    /* try { // try from 007aefa0 to 008aefab has its CatchHandler @ 007affa8 */
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
                    /* try { // try from 007aefd8 to 008aefdf has its CatchHandler @ 007affa0 */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x33;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x47;
    *param_1 = *param_1 ^ 0x77df0be3;
  }
  return;
}


/* ELF VA 0x006aeff4 | FUN_007aeff4 */

void FUN_007aeff4(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006af004 | FUN_007af004 */

void FUN_007af004(void)

{
  int iVar1;
  
  if (((DAT_00992820 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992820), iVar1 != 0)) {
    DAT_00992ac0 = 0x1ed;
    DAT_00992ab8 = 0x23f7c15b3c285c2;
    __cxa_atexit(FUN_0033c220,&DAT_00992ab8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992820);
    return;
  }
  return;
}


/* ELF VA 0x006af088 | FUN_007af088 */

void FUN_007af088(void)

{
  int iVar1;
  
  if (((DAT_00992838 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992838), iVar1 != 0)) {
    DAT_00992af2 = 1;
    DAT_00992ae8 = 0xcbc2f8a10617a578;
    DAT_00992af0 = 0xd578;
    __cxa_atexit(FUN_003d99f8,&DAT_00992ae8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992838);
    return;
  }
  return;
}


/* ELF VA 0x006af114 | FUN_007af114 */

void FUN_007af114(void)

{
  int iVar1;
  
  if (((DAT_00992850 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992850), iVar1 != 0)) {
    DAT_009924a6 = 1;
    DAT_009924a0 = 0xac638218;
    DAT_009924a4 = 0x6d1c;
    __cxa_atexit(FUN_007af1f0,&DAT_009924a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992850);
    return;
  }
                    /* try { // try from 007af138 to 008af13f has its CatchHandler @ 007aff98 */
  return;
}


/* ELF VA 0x006af1a4 | FUN_007af1a4 */

void FUN_007af1a4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x6d;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x33;
    *param_1 = *param_1 ^ 0xc107ed37;
  }
  return;
}


/* ELF VA 0x006af1f0 | FUN_007af1f0 */

void FUN_007af1f0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006af200 | FUN_007af200 */

void FUN_007af200(void)

{
  int iVar1;
  
  if (((DAT_00992868 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992868), iVar1 != 0)) {
    DAT_009924ae = 1;
    DAT_009924a8 = 0x9d08b594;
    DAT_009924ac = 0x5b6;
    __cxa_atexit(FUN_007af2dc,&DAT_009924a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992868);
    return;
  }
  return;
}


/* ELF VA 0x006af290 | FUN_007af290 */

void FUN_007af290(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 5;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x99;
    *param_1 = *param_1 ^ 0xeb6dd1bb;
  }
  return;
}


/* ELF VA 0x006af2dc | FUN_007af2dc */

void FUN_007af2dc(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006af2ec | FUN_007af2ec */

void FUN_007af2ec(void)

{
  int iVar1;
  
  if (((DAT_00992880 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992880), iVar1 != 0)) {
    DAT_00992b88 = 0xf69f72a6b7ecbba8;
    DAT_00992b90 = 0xece1bee4;
    DAT_00992b94 = 0x1c7;
    __cxa_atexit(FUN_007af3cc,&DAT_00992b88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992880);
    return;
  }
  return;
}


/* ELF VA 0x006af37c | FUN_007af37c */

void FUN_007af37c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 199;
    *param_1 = *param_1 ^ 0x99f35dc7c38ddf87;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xc38ddf87;
  }
  return;
}


/* ELF VA 0x006af3cc | FUN_007af3cc */

void FUN_007af3cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006af3dc | FUN_007af3dc */

void FUN_007af3dc(void)

{
  int iVar1;
  
  if (((DAT_00992898 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992898), iVar1 != 0)) {
    DAT_00992b44 = 1;
    DAT_00992b38 = 0xce06f6e49f4261b8;
    DAT_00992b40 = 0xeb0c77f2;
    __cxa_atexit(FUN_007af4b0,&DAT_00992b38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992898);
    return;
  }
  return;
}


/* ELF VA 0x006af46c | FUN_007af46c */

void FUN_007af46c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xbd73d985eb230597;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xeb230597;
  }
  return;
}


/* ELF VA 0x006af4b0 | FUN_007af4b0 */

void FUN_007af4b0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006af4c0 | FUN_007af4c0 */

void FUN_007af4c0(void)

{
  int iVar1;
  
  if (((DAT_009928b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009928b0), iVar1 != 0)) {
    DAT_00992b54 = 1;
    DAT_00992b48 = 0xee16e825b889904;
    DAT_00992b50 = 0x2fc69c5f;
    __cxa_atexit(FUN_007af594,&DAT_00992b48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009928b0);
    return;
  }
  return;
}


/* ELF VA 0x006af550 | FUN_007af550 */

void FUN_007af550(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x6f8541e32fe9fd2b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x2fe9fd2b;
  }
  return;
}


/* ELF VA 0x006af594 | FUN_007af594 */

void FUN_007af594(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006af5a4 | FUN_007af5a4 */

void FUN_007af5a4(void)

{
  int iVar1;
  
  if (((DAT_009928c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009928c8), iVar1 != 0)) {
    DAT_00992b02 = 1;
    DAT_00992af8 = 0xf4863a338e6db074;
    DAT_00992b00 = 0xc374;
    __cxa_atexit(FUN_007af674,&DAT_00992af8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009928c8);
    return;
  }
  return;
}


/* ELF VA 0x006af630 | FUN_007af630 */

void FUN_007af630(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xc3;
    *param_1 = *param_1 ^ 0x91e15b41e119c35b;
  }
  return;
}


/* ELF VA 0x006af674 | FUN_007af674 */

void FUN_007af674(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006af684 | FUN_007af684 */

void FUN_007af684(void)

{
  int iVar1;
  
  if (((DAT_009928e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009928e0), iVar1 != 0)) {
    DAT_009924b6 = 1;
    DAT_009924b0 = 0xd3b38e8c;
    DAT_009924b4 = 0x775a;
    __cxa_atexit(FUN_00768478,&DAT_009924b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009928e0);
    return;
  }
  return;
}


/* ELF VA 0x006af714 | FUN_007af714 */

void FUN_007af714(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = (byte *)(lVar2 + -0x38);
    if ((*(byte *)(lVar2 + -0x20) & 1) != 0) {
      free(*(void **)(lVar2 + -0x10));
    }
    if ((*(byte *)(lVar2 + -0x38) & 1) != 0) {
      free(*(void **)(lVar2 + -0x28));
    }
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x006af79c | FUN_007af79c */

void FUN_007af79c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x006af7b4 | FUN_007af7b4 */

void FUN_007af7b4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4e9bc1c0afea64e1;
  local_40 = 0x4a99d681b0f364fa;
  local_30 = 0x97;
  if (((DAT_009928f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009928f8), iVar2 != 0)) {
    FUN_007af8cc(&DAT_00992c3a,&local_40);
    __cxa_atexit(FUN_007af964,&DAT_00992c3a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009928f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006af894 | FUN_007af894 */

void FUN_007af894(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x97;
    param_1[1] = param_1[1] ^ 0x2bf7a3a1c3830597;
    *param_1 = *param_1 ^ 0x2bf7a3a1c3830597;
  }
  return;
}


/* ELF VA 0x006af8cc | FUN_007af8cc */

void FUN_007af8cc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x006af964 | FUN_007af964 */

void FUN_007af964(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x006af974 | FUN_007af974 */

void FUN_007af974(void)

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
  uStack_48 = 0x9d0f9fa825d4;
  local_50 = 0xf7e0995b8eac31c8;
  uStack_3a = 0xf10fc1b42ddcf7ed;
  uStack_42 = 0xe4e0;
  uStack_40 = 0x9843dba93ad9;
  if (((DAT_00992910 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00992910), iVar2 != 0)) {
    FUN_007afa54(&DAT_00992cf9,&local_50);
    __cxa_atexit(FUN_007afb54,&DAT_00992cf9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992910);
                    /* try { // try from 007afa24 to 008afa4f has its CatchHandler @ 007afe48 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006afa54 | FUN_007afa54 */

void FUN_007afa54(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 007afaf4 to 008afafb has its CatchHandler @ 007afe24 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 007afafc to 008afb07 has its CatchHandler @ 007afe30 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 007afb08 to 008afba3 has its CatchHandler @ 007aee60 */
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


/* ELF VA 0x006afb54 | FUN_007afb54 */

void FUN_007afb54(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006afb68 | FUN_007afb68 */

void FUN_007afb68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* try { // try from 007afba4 to 008afbb3 has its CatchHandler @ 007afe04 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x858ff12ffbcd5fbd;
    *param_1 = *param_1 ^ 0x858ff12ffbcd5fbd;
                    /* try { // try from 007afbc8 to 008afbdf has its CatchHandler @ 007afdec */
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x2f;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xf1;
    param_1[2] = param_1[2] ^ 0x858ff12ffbcd5fbd;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xfbcd5fbd;
  }
  return;
}


/* ELF VA 0x006afbdc | FUN_007afbdc */

void FUN_007afbdc(void)

{
  int iVar1;
  
                    /* try { // try from 007afc0c to 008afc17 has its CatchHandler @ 007afe0c */
  if (((DAT_00992930 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992930), iVar1 != 0)) {
    DAT_00992928 = 0x1f1c06571060f2f;
    __cxa_atexit(FUN_007afcb4,&DAT_00992928,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992930);
    return;
  }
  return;
}


/* ELF VA 0x006afc5c | FUN_007afc5c */

void FUN_007afc5c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
                    /* try { // try from 007afc90 to 008afc97 has its CatchHandler @ 007afdf0 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xfd;
                    /* try { // try from 007afca4 to 008afcb7 has its CatchHandler @ 007afe0c */
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xf1;
    *param_1 = *param_1 ^ 0x5677f0f;
  }
  return;
}


/* ELF VA 0x006afcb4 | FUN_007afcb4 */

void FUN_007afcb4(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006afcc4 | FUN_007afcc4 */

void FUN_007afcc4(void)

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
                    /* try { // try from 007afcdc to 008afce7 has its CatchHandler @ 007aff30 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xfb213382b1ba;
                    /* try { // try from 007afce8 to 008afd0b has its CatchHandler @ 007aee60 */
  local_50 = 0x6998ff752286a5a6;
  uStack_3a = 0x97216d9eb9b26995;
  uStack_42 = 0x7a98;
  uStack_40 = 0xfe6d7783aeb7;
                    /* try { // try from 007afd30 to 008afd47 has its CatchHandler @ 007afe08 */
  if (((DAT_00992948 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00992948), iVar2 != 0)) {
    FUN_007afda4(&DAT_00992d18,&local_50);
                    /* try { // try from 007afd5c to 008afd5f has its CatchHandler @ 007afdd0 */
                    /* try { // try from 007afd60 to 008afd8f has its CatchHandler @ 007aee60 */
    __cxa_atexit(FUN_007afea4,&DAT_00992d18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992948);
  }
                    /* try { // try from 007afd0c to 008afd1b has its CatchHandler @ 007afe10 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006afda4 | FUN_007afda4 */

void FUN_007afda4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
                    /* try { // try from 007afdb4 to 008afdcb has its CatchHandler @ 007afde8 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 007afdcc to 008afe6f has its CatchHandler @ 007aee60 */
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 007afd5c with catch @ 007afdd0 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 007afdb4 with catch @ 007afde8 */
                    /* catch() { ... } // from try @ 007afbc8 with catch @ 007afdec */
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 007afc90 with catch @ 007afdf0 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 007afd90 with catch @ 007afe00 */
                    /* catch() { ... } // from try @ 007afba4 with catch @ 007afe04 */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 007afd30 with catch @ 007afe08 */
                    /* catch() { ... } // from try @ 007afc0c with catch @ 007afe0c
                       catch() { ... } // from try @ 007afca4 with catch @ 007afe0c */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 007afd0c with catch @ 007afe10 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 007afaf4 with catch @ 007afe24 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 007afafc with catch @ 007afe30 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 007afa24 with catch @ 007afe48 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 007afe70 to 008afe7f has its CatchHandler @ 007aff68 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 007afe90 to 008afe93 has its CatchHandler @ 007aff64 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x006afea4 | FUN_007afea4 */

void FUN_007afea4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006afeb8 | FUN_007afeb8 */

void FUN_007afeb8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x1bf7970157e7cbd3;
    *param_1 = *param_1 ^ 0x1bf7970157e7cbd3;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x97;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 1;
    param_1[2] = param_1[2] ^ 0x1bf7970157e7cbd3;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x57e7cbd3;
  }
  return;
}


/* ELF VA 0x006aff2c | FUN_007aff2c */

void FUN_007aff2c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007afcdc with catch @ 007aff30 */
                    /* catch() { ... } // from try @ 007afe90 with catch @ 007aff64 */
                    /* catch() { ... } // from try @ 007afe70 with catch @ 007aff68 */
  if (((DAT_00992968 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992968), iVar1 != 0)) {
                    /* try { // try from 007aff6c to 008aff6f has its CatchHandler @ 007aff74 */
                    /* try { // try from 007aff70 to 008b0007 has its CatchHandler @ 007aee60 */
                    /* catch() { ... } // from try @ 007aff6c with catch @ 007aff74 */
                    /* catch() { ... } // from try @ 007aeef8 with catch @ 007aff78 */
                    /* catch() { ... } // from try @ 007aef04 with catch @ 007aff80 */
    DAT_00992960 = 0x1f988e1cf62ad61;
    __cxa_atexit(FUN_007b0008,&DAT_00992960,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007af138 with catch @ 007aff98 */
                    /* catch() { ... } // from try @ 007aefd8 with catch @ 007affa0 */
                    /* catch() { ... } // from try @ 007aefa0 with catch @ 007affa8 */
    FUN_00850a04(&DAT_00992968);
    return;
  }
  return;
}


/* ELF VA 0x006affac | FUN_007affac */

void FUN_007affac(uint *param_1)

{
                    /* catch() { ... } // from try @ 007af880 with catch @ 007affb0 */
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x89;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xb5;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xf9;
    *param_1 = *param_1 ^ 0xbb03dd41;
  }
  return;
}


/* ELF VA 0x006b0008 | FUN_007b0008 */

void FUN_007b0008(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006b0018 | FUN_007b0018 */

void FUN_007b0018(void)

{
  int iVar1;
  
  if (((DAT_00992980 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992980), iVar1 != 0)) {
                    /* try { // try from 007b0060 to 008b00a3 has its CatchHandler @ 007b0220 */
    DAT_0099246e = 1;
    DAT_0099246c = 0x47d7;
    __cxa_atexit(FUN_007b009c,&DAT_0099246c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992980);
    return;
  }
  return;
}


/* ELF VA 0x006b009c | FUN_007b009c */

void FUN_007b009c(undefined2 *param_1)

{
  *param_1 = 0;
                    /* try { // try from 007b00a4 to 008b00c7 has its CatchHandler @ 007b0008 */
  return;
}


/* ELF VA 0x006b00a8 | FUN_007b00a8 */

void FUN_007b00a8(void)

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
                    /* try { // try from 007b00c8 to 008b00f3 has its CatchHandler @ 007b0238 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xbf1d5b2ec322;
  local_50 = 0x5f68bb494a2ad73e;
  uStack_3a = 0xd31d0532cb2a5f65;
  uStack_42 = 0x4c68;
  uStack_40 = 0xba511f2fdc2f;
  if (((DAT_00992998 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00992998), iVar2 != 0)) {
    FUN_007b0188(&DAT_00992d37,&local_50);
    __cxa_atexit(FUN_007b0288,&DAT_00992d37,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992998);
  }
                    /* try { // try from 007b00f4 to 008b0183 has its CatchHandler @ 007b0008 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b0184 to 008b0193 has its CatchHandler @ 007b0228 */
  __stack_chk_fail();
}


/* ELF VA 0x006b0188 | FUN_007b0188 */

void FUN_007b0188(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 007b01a4 to 008b01bb has its CatchHandler @ 007b0208 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 007b01bc to 008b01cb has its CatchHandler @ 007b0008 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 007b01cc to 008b01db has its CatchHandler @ 007b0210 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 007b01ec to 008b0203 has its CatchHandler @ 007b0204 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 007b01ec with catch @ 007b0204
                       try { // try from 007b0204 to 008b026f has its CatchHandler @ 007b0008 */
                    /* catch() { ... } // from try @ 007b01a4 with catch @ 007b0208 */
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 007b01cc with catch @ 007b0210 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 007b0060 with catch @ 007b0220 */
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 007b0184 with catch @ 007b0228 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 007b00c8 with catch @ 007b0238 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 007b02bc with catch @ 007b0270 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x006b0288 | FUN_007b0288 */

void FUN_007b0288(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006b029c | FUN_007b029c */

void FUN_007b029c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* try { // try from 007b02b8 to 008b02bb has its CatchHandler @ 007b0364 */
                    /* try { // try from 007b02bc to 008b037b has its CatchHandler @ 007b0270 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x2d07d33d3f4bb94b;
    *param_1 = *param_1 ^ 0x2d07d33d3f4bb94b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x3d;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xd3;
    param_1[2] = param_1[2] ^ 0x2d07d33d3f4bb94b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x3f4bb94b;
  }
  return;
}


/* ELF VA 0x006b0314 | FUN_007b0314 */

void FUN_007b0314(void)

{
  int iVar1;
  
  if (((DAT_009929b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009929b8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 007b02b8 with catch @ 007b0364 */
    DAT_009929b0 = 0x1554c7b9d368f87;
    __cxa_atexit(FUN_007b03f0,&DAT_009929b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009929b8);
    return;
  }
  return;
}


/* ELF VA 0x006b0394 | FUN_007b0394 */

void FUN_007b0394(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x13;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x71;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x55;
    *param_1 = *param_1 ^ 0xe957ffa7;
  }
  return;
}


/* ELF VA 0x006b03f0 | FUN_007b03f0 */

void FUN_007b03f0(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006b0400 | FUN_007b0400 */

void FUN_007b0400(void)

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
  uStack_48 = 0x527d5cdd2255c3d8;
  local_50 = 0x5f7d41ca2b44c0d2;
  uStack_38 = 0xd92249d491;
  uStack_40 = 0x472e4cc33448cddd;
  local_33 = 0x5f3444;
  uStack_30 = 0xaf264bc3d0;
  if (((DAT_009929d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009929d0), iVar2 != 0)) {
    FUN_007b04e0(&DAT_00992d78,&local_50);
    __cxa_atexit(FUN_007b0618,&DAT_00992d78,&PTR_LOOP_008764b0);
                    /* try { // try from 007b04ac to 008b04b7 has its CatchHandler @ 007b04e4 */
    FUN_00850a04(&DAT_009929d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 007b04b8 with catch @ 007b0460 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b04e0 | FUN_007b04e0 */

void FUN_007b04e0(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 007b04ac with catch @ 007b04e4 */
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
                    /* try { // try from 007b05ec to 008b08c3 has its CatchHandler @ 007b05ec
                       catch() { ... } // from try @ 007b05ec with catch @ 007b05ec
                       catch() { ... } // from try @ 007b0944 with catch @ 007b05ec
                       catch() { ... } // from try @ 007b0ab0 with catch @ 007b05ec */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  return;
}


/* ELF VA 0x006b0618 | FUN_007b0618 */

void FUN_007b0618(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006b062c | FUN_007b062c */

void FUN_007b062c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xaf;
    param_1[1] = param_1[1] ^ 0x335d25af4327a1b1;
    *param_1 = *param_1 ^ 0x335d25af4327a1b1;
    param_1[3] = param_1[3] ^ 0x335d25af4327a1b1;
    param_1[2] = param_1[2] ^ 0x335d25af4327a1b1;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x4327a1b1;
  }
  return;
}


/* ELF VA 0x006b0684 | FUN_007b0684 */

void FUN_007b0684(void)

{
  int iVar1;
  
  if (((DAT_00992a60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992a60), iVar1 != 0)) {
    DAT_00992b64 = 1;
    DAT_00992b58 = 0x833eaf7d6a9f4daa;
    DAT_00992b60 = 0x4fd70ca3;
    __cxa_atexit(FUN_007b0758,&DAT_00992b58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992a60);
    return;
  }
  return;
}


/* ELF VA 0x006b0714 | FUN_007b0714 */

void FUN_007b0714(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xe71b83194fb3298f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x4fb3298f;
  }
  return;
}


/* ELF VA 0x006b0758 | FUN_007b0758 */

void FUN_007b0758(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006b0768 | FUN_007b0768 */

void FUN_007b0768(void)

{
  int iVar1;
  
  if (((DAT_00992a78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992a78), iVar1 != 0)) {
    DAT_00992ae0 = 399;
    DAT_00992ad8 = 0x833eaf7d6a9f4daa;
    __cxa_atexit(FUN_007b0820,&DAT_00992ad8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992a78);
    return;
  }
  return;
}


/* ELF VA 0x006b07ec | FUN_007b07ec */

void FUN_007b07ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *param_1 = *param_1 ^ 0xe71b83194fb3298f;
  }
  return;
}


/* ELF VA 0x006b0820 | FUN_007b0820 */

void FUN_007b0820(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006b0830 | FUN_007b0830 */

void FUN_007b0830(void)

{
  int iVar1;
  
  if (((DAT_00992a90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00992a90), iVar1 != 0)) {
    DAT_00992484 = 0x1ed1d7e;
    __cxa_atexit(FUN_007b08b0,&DAT_00992484,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00992a90);
    return;
  }
  return;
}


/* ELF VA 0x006b08b0 | FUN_007b08b0 */

void FUN_007b08b0(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006b08c0 | FUN_007b08c0 */

void FUN_007b08c0(undefined8 *param_1,byte *param_2,byte *param_3,ulong param_4)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong *puVar9;
  byte *pbVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte *local_88;
  byte *local_80;
  ulong *local_78;
  byte **ppbStack_70;
  byte **local_68;
  undefined1 local_60;
  long local_58;
  
                    /* try { // try from 007b08c4 to 008b08db has its CatchHandler @ 007b0ac8 */
                    /* try { // try from 007b08dc to 008b090f has its CatchHandler @ 007b0ab8 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar9 = param_1 + 2;
  uVar5 = *puVar9;
  pbVar8 = (byte *)*param_1;
  if ((ulong)((long)(uVar5 - (long)pbVar8) >> 6) < param_4) {
    if (pbVar8 != (byte *)0x0) {
      pbVar6 = (byte *)param_1[1];
      pbVar10 = pbVar8;
      if (pbVar6 != pbVar8) {
        do {
          pbVar10 = pbVar6 + -0x40;
          if ((*pbVar10 & 1) != 0) {
                    /* try { // try from 007b0944 to 008b0a77 has its CatchHandler @ 007b05ec */
            free(*(void **)(pbVar6 + -0x30));
          }
          pbVar6 = pbVar10;
                    /* try { // try from 007b0938 to 008b0943 has its CatchHandler @ 007b0ab4 */
        } while (pbVar10 != pbVar8);
        pbVar10 = (byte *)*param_1;
      }
      param_1[1] = pbVar8;
                    /* try { // try from 007b0a98 to 008b0aaf has its CatchHandler @ 007b0ab0 */
      free(pbVar10);
      uVar5 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
                    /* catch() { ... } // from try @ 007b0a98 with catch @ 007b0ab0
                       try { // try from 007b0ab0 to 008b0aff has its CatchHandler @ 007b05ec */
    if (param_4 >> 0x3a == 0) {
                    /* catch() { ... } // from try @ 007b0938 with catch @ 007b0ab4 */
                    /* catch() { ... } // from try @ 007b08dc with catch @ 007b0ab8 */
      uVar1 = (long)uVar5 >> 5;
      if ((ulong)((long)uVar5 >> 5) <= param_4) {
        uVar1 = param_4;
      }
                    /* catch() { ... } // from try @ 007b08c4 with catch @ 007b0ac8 */
      if (0x7fffffffffffffbf < uVar5) {
        uVar1 = 0x3ffffffffffffff;
      }
                    /* catch() { ... } // from try @ 007b0a78 with catch @ 007b0ad0 */
      if (uVar1 >> 0x3a == 0) {
        pbVar10 = (byte *)FUN_0086ab34(uVar1 * 0x40);
        ppbStack_70 = &local_88;
        param_1[2] = pbVar10 + uVar1 * 0x40;
        local_68 = &local_80;
                    /* try { // try from 007b0b00 to 008b0bdb has its CatchHandler @ 007b0b00
                       catch() { ... } // from try @ 007b0b00 with catch @ 007b0b00
                       catch() { ... } // from try @ 007b0be8 with catch @ 007b0b00 */
        *param_1 = pbVar10;
        param_1[1] = pbVar10;
        local_60 = 0;
        local_78 = puVar9;
        local_88 = pbVar10;
        for (; local_80 = pbVar10, param_2 != param_3; param_2 = param_2 + 0x40) {
          if ((*param_2 & 1) == 0) {
            uVar11 = *(undefined8 *)(param_2 + 8);
            uVar4 = *(undefined8 *)param_2;
            *(undefined8 *)(pbVar10 + 0x10) = *(undefined8 *)(param_2 + 0x10);
            *(undefined8 *)(pbVar10 + 8) = uVar11;
            *(undefined8 *)pbVar10 = uVar4;
          }
          else {
            FUN_002f188c(pbVar10,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
          }
          uVar11 = *(undefined8 *)(param_2 + 0x30);
          uVar4 = *(undefined8 *)(param_2 + 0x28);
          uVar13 = *(undefined8 *)(param_2 + 0x20);
          uVar12 = *(undefined8 *)(param_2 + 0x18);
          pbVar10[0x38] = param_2[0x38];
          *(undefined8 *)(pbVar10 + 0x30) = uVar11;
          *(undefined8 *)(pbVar10 + 0x28) = uVar4;
          *(undefined8 *)(pbVar10 + 0x20) = uVar13;
          *(undefined8 *)(pbVar10 + 0x18) = uVar12;
          pbVar10 = local_80 + 0x40;
        }
        goto LAB_007b0b7c;
      }
    }
                    /* try { // try from 007b0be8 to 008b0ceb has its CatchHandler @ 007b0b00 */
    if (*(long *)(lVar3 + 0x28) == local_58) {
      uVar4 = FUN_002f1a40(param_1);
      FUN_007b0c2c(&local_78);
      param_1[1] = pbVar8;
      if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar4);
      }
    }
    goto LAB_007b0c28;
  }
  pbVar6 = (byte *)param_1[1];
  if ((ulong)((long)pbVar6 - (long)pbVar8 >> 6) < param_4) {
    pbVar10 = param_2 + ((long)pbVar6 - (long)pbVar8);
    if (pbVar6 != pbVar8) {
      do {
        FUN_00826250(pbVar8,param_2);
        pbVar6 = param_2 + 0x20;
        uVar4 = *(undefined8 *)(param_2 + 0x18);
        uVar12 = *(undefined8 *)(param_2 + 0x30);
        uVar11 = *(undefined8 *)(param_2 + 0x28);
        bVar2 = param_2[0x38];
        param_2 = param_2 + 0x40;
        *(undefined8 *)(pbVar8 + 0x20) = *(undefined8 *)pbVar6;
        *(undefined8 *)(pbVar8 + 0x18) = uVar4;
        *(undefined8 *)(pbVar8 + 0x30) = uVar12;
        *(undefined8 *)(pbVar8 + 0x28) = uVar11;
        pbVar8[0x38] = bVar2;
        pbVar8 = pbVar8 + 0x40;
      } while (param_2 != pbVar10);
      pbVar8 = (byte *)param_1[1];
    }
    ppbStack_70 = &local_88;
    local_68 = &local_80;
    local_60 = 0;
    local_78 = puVar9;
    local_88 = pbVar8;
    for (; local_80 = pbVar8, pbVar10 != param_3; pbVar10 = pbVar10 + 0x40) {
      if ((*pbVar10 & 1) == 0) {
        uVar11 = *(undefined8 *)(pbVar10 + 8);
        uVar4 = *(undefined8 *)pbVar10;
        *(undefined8 *)(pbVar8 + 0x10) = *(undefined8 *)(pbVar10 + 0x10);
        *(undefined8 *)(pbVar8 + 8) = uVar11;
        *(undefined8 *)pbVar8 = uVar4;
      }
      else {
        FUN_002f188c(pbVar8,*(undefined8 *)(pbVar10 + 0x10),*(undefined8 *)(pbVar10 + 8));
      }
      uVar11 = *(undefined8 *)(pbVar10 + 0x30);
      uVar4 = *(undefined8 *)(pbVar10 + 0x28);
      uVar13 = *(undefined8 *)(pbVar10 + 0x20);
      uVar12 = *(undefined8 *)(pbVar10 + 0x18);
      pbVar8[0x38] = pbVar10[0x38];
      *(undefined8 *)(pbVar8 + 0x30) = uVar11;
      *(undefined8 *)(pbVar8 + 0x28) = uVar4;
      *(undefined8 *)(pbVar8 + 0x20) = uVar13;
      *(undefined8 *)(pbVar8 + 0x18) = uVar12;
      pbVar8 = local_80 + 0x40;
    }
    param_1[1] = pbVar8;
  }
  else {
    pbVar10 = pbVar8;
    if (param_2 == param_3) {
      if (pbVar6 != pbVar8) goto LAB_007b0bd0;
    }
    else {
      do {
        FUN_00826250(pbVar8,param_2);
        pbVar6 = param_2 + 0x20;
        uVar4 = *(undefined8 *)(param_2 + 0x18);
        uVar12 = *(undefined8 *)(param_2 + 0x30);
        uVar11 = *(undefined8 *)(param_2 + 0x28);
        pbVar10 = pbVar10 + 0x40;
        bVar2 = param_2[0x38];
        param_2 = param_2 + 0x40;
        *(undefined8 *)(pbVar8 + 0x20) = *(undefined8 *)pbVar6;
        *(undefined8 *)(pbVar8 + 0x18) = uVar4;
        *(undefined8 *)(pbVar8 + 0x30) = uVar12;
        *(undefined8 *)(pbVar8 + 0x28) = uVar11;
        pbVar8[0x38] = bVar2;
        pbVar8 = pbVar8 + 0x40;
      } while (param_2 != param_3);
      pbVar6 = (byte *)param_1[1];
      pbVar8 = pbVar10;
                    /* try { // try from 007b0a78 to 008b0a87 has its CatchHandler @ 007b0ad0 */
      if (pbVar6 != pbVar10) {
LAB_007b0bd0:
        do {
          pbVar7 = pbVar6 + -0x40;
          if ((*pbVar7 & 1) != 0) {
                    /* try { // try from 007b0bdc to 008b0be7 has its CatchHandler @ 007b0cbc */
            free(*(void **)(pbVar6 + -0x30));
          }
          pbVar6 = pbVar7;
          pbVar10 = pbVar8;
        } while (pbVar7 != pbVar8);
      }
    }
LAB_007b0b7c:
    param_1[1] = pbVar10;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_007b0c28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b0c2c | FUN_007b0c2c */

void FUN_007b0c2c(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    pbVar2 = (byte *)**(undefined8 **)(param_1 + 8);
    pbVar3 = (byte *)**(undefined8 **)(param_1 + 0x10);
    while (pbVar1 = pbVar3, pbVar1 != pbVar2) {
      pbVar3 = pbVar1 + -0x40;
      if ((*pbVar3 & 1) != 0) {
        free(*(void **)(pbVar1 + -0x30));
      }
    }
    return;
  }
  return;
}


/* ELF VA 0x006b0c98 | _INIT_72 */

void _INIT_72(void)

{
                    /* catch() { ... } // from try @ 007b0bdc with catch @ 007b0cbc */
  __cxa_atexit(FUN_00828d70,&DAT_00992da0,&PTR_LOOP_008764b0);
  DAT_00992c98 = 0;
  DAT_00992ca0 = 0;
  DAT_00992c90 = 0;
  __cxa_atexit(FUN_007a72dc,&DAT_00992c90,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007b0d38 with catch @ 007b0cec */
  DAT_00992cb0 = 0;
  DAT_00992ca8 = &DAT_00992cb0;
  DAT_00992cb8 = 0;
  __cxa_atexit(FUN_003225b8,&DAT_00992ca8,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x006b0d18 | FUN_007b0d18 */

void FUN_007b0d18(long param_1)

{
  FUN_0081153c(param_1 + 0xc0);
                    /* try { // try from 007b0d34 to 008b0d37 has its CatchHandler @ 007b0dc0 */
                    /* try { // try from 007b0d38 to 008b0dd7 has its CatchHandler @ 007b0cec */
  FUN_0081153c(param_1 + 0x80);
  FUN_0081153c(param_1 + 0x40);
  FUN_0081153c(param_1);
  return;
}


/* ELF VA 0x006b0d58 | FUN_007b0d58 */

/* WARNING: Type propagation algorithm not settling */

void FUN_007b0d58(long param_1)

{
  byte bVar1;
  undefined8 *__ptr;
  void *pvVar2;
  void *pvVar3;
  
  if ((*(byte *)(param_1 + 0x1b0) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 400);
  }
  else {
    free(*(void **)(param_1 + 0x1c0));
    bVar1 = *(byte *)(param_1 + 400);
  }
  if ((bVar1 & 1) == 0) {
    pvVar2 = *(void **)(param_1 + 0x148);
  }
  else {
    free(*(void **)(param_1 + 0x1a0));
    pvVar2 = *(void **)(param_1 + 0x148);
  }
  if (pvVar2 == (void *)0x0) {
    pvVar2 = *(void **)(param_1 + 0x130);
  }
  else {
    pvVar3 = *(void **)(param_1 + 0x150);
                    /* catch() { ... } // from try @ 007b0d34 with catch @ 007b0dc0 */
    if (pvVar3 == pvVar2) {
      *(void **)(param_1 + 0x150) = pvVar2;
      free(pvVar2);
      pvVar2 = *(void **)(param_1 + 0x130);
    }
    else {
      do {
        if ((*(byte *)((long)pvVar3 + -0x18) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar3 + -0x38);
        }
        else {
          free(*(void **)((long)pvVar3 + -8));
          bVar1 = *(byte *)((long)pvVar3 + -0x38);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar3 + -0x28));
        }
        pvVar3 = (void *)((long)pvVar3 + -0x68);
      } while (pvVar3 != pvVar2);
      *(void **)(param_1 + 0x150) = pvVar2;
      free(*(void **)(param_1 + 0x148));
      pvVar2 = *(void **)(param_1 + 0x130);
    }
  }
                    /* catch() { ... } // from try @ 007b0f18 with catch @ 007b0dd8 */
  if (pvVar2 == (void *)0x0) {
    __ptr = *(void **)(param_1 + 0x118);
  }
  else {
    pvVar3 = *(void **)(param_1 + 0x138);
                    /* try { // try from 007b0e34 to 008b0e3f has its CatchHandler @ 007b1044 */
    if (pvVar3 == pvVar2) {
                    /* try { // try from 007b0e40 to 008b0e4b has its CatchHandler @ 007b104c */
      *(void **)(param_1 + 0x138) = pvVar2;
      free(pvVar2);
      __ptr = *(void **)(param_1 + 0x118);
    }
    else {
      do {
        if ((*(byte *)((long)pvVar3 + -0x18) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar3 + -0x38);
        }
        else {
          free(*(void **)((long)pvVar3 + -8));
          bVar1 = *(byte *)((long)pvVar3 + -0x38);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar3 + -0x28));
        }
        pvVar3 = (void *)((long)pvVar3 + -0x68);
      } while (pvVar3 != pvVar2);
      *(void **)(param_1 + 0x138) = pvVar2;
      free(*(void **)(param_1 + 0x130));
      __ptr = *(void **)(param_1 + 0x118);
    }
  }
  while (__ptr != (void *)0x0) {
    pvVar2 = (void *)*__ptr;
                    /* try { // try from 007b0f0c to 008b0f17 has its CatchHandler @ 007b1064 */
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
                    /* try { // try from 007b0f18 to 008b10a7 has its CatchHandler @ 007b0dd8 */
    }
                    /* try { // try from 007b0ef4 to 008b0eff has its CatchHandler @ 007b1074 */
    free(__ptr);
    __ptr = pvVar2;
  }
  pvVar2 = *(void **)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x108) = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  if ((*(byte *)(param_1 + 0xe8) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xd0);
  }
  else {
    free(*(void **)(param_1 + 0xf8));
    bVar1 = *(byte *)(param_1 + 0xd0);
  }
  if ((bVar1 & 1) == 0) {
    pvVar2 = *(void **)(param_1 + 0x88);
  }
  else {
    free(*(void **)(param_1 + 0xe0));
    pvVar2 = *(void **)(param_1 + 0x88);
  }
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x90) = pvVar2;
    free(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x50);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x58) = pvVar2;
                    /* try { // try from 007b0ee0 to 008b0eef has its CatchHandler @ 007b1078 */
    free(pvVar2);
    return;
  }
  return;
}


/* ELF VA 0x006b0f54 | _INIT_73 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_73(void)

{
  FUN_00811528(&DAT_00992e68);
  FUN_00811528(&DAT_00992ea8);
  FUN_00811528(&DAT_00992ee8);
  FUN_00811528(&DAT_00992f28);
  __cxa_atexit(FUN_007b0d18,&DAT_00992e68,&PTR_LOOP_008764b0);
  DAT_00992f68 = 0;
  DAT_00992fd0 = 0;
  DAT_00993068 = 0;
  uRam0000000000993078 = 0;
  _DAT_00993070 = 0;
  uRam0000000000993088 = 0;
  _DAT_00993080 = 0;
  DAT_00993090 = 0x3f800000;
  uRam0000000000992fb8 = 0;
  _DAT_00992fb0 = 0;
  uRam0000000000992fc8 = 0;
  _DAT_00992fc0 = 0;
  uRam0000000000992fe0 = 0;
  _DAT_00992fd8 = 0;
  uRam0000000000992ff0 = 0;
  _DAT_00992fe8 = 0;
  uRam0000000000993000 = 0;
  _DAT_00992ff8 = 0;
  uRam0000000000993010 = 0;
  _DAT_00993008 = 0;
  uRam0000000000993020 = 0;
  _DAT_00993018 = 0;
  uRam0000000000993030 = 0;
  _DAT_00993028 = 0;
  uRam0000000000993040 = 0;
  _DAT_00993038 = 0;
  uRam0000000000993050 = 0;
  _DAT_00993048 = 0;
  uRam0000000000993060 = 0;
  _DAT_00993058 = 0;
  uRam0000000000993128 = 0;
  _DAT_00993120 = 0;
  uRam0000000000993118 = 0;
  _DAT_00993110 = 0;
  uRam0000000000993108 = 0;
  _DAT_00993100 = 0;
  uRam00000000009930f8 = 0;
  _DAT_009930f0 = 0;
  DAT_009930e8 = 0;
  uRam00000000009930b0 = 0;
  _DAT_009930a8 = 0;
  uRam00000000009930c0 = 0;
  _DAT_009930b8 = 0;
  uRam00000000009930d0 = 0;
  _DAT_009930c8 = 0;
  uRam00000000009930e0 = 0;
  _DAT_009930d8 = 0;
  uRam00000000009930a0 = 0;
  _DAT_00993098 = 0;
  __cxa_atexit(FUN_007b0d58,&DAT_00992f68,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x006b1088 | FUN_007b1088 */

void FUN_007b1088(void)

{
  bool bVar1;
  byte bVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  void *local_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  char local_94;
  byte local_80;
  void *local_70;
  byte local_60;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
                    /* catch() { ... } // from try @ 007b10f4 with catch @ 007b10a8 */
  local_48 = *(long *)(lVar3 + 0x28);
  uVar7 = FUN_003fc318(DAT_0095fff0);
  lVar6 = DAT_0095fff0;
  if ((uVar7 & 1) == 0) {
    uVar8 = 0;
    goto LAB_007b126c;
  }
  FUN_0080ec5c(&local_c8);
  lVar10 = DAT_0095fff0;
  if (DAT_0095fff0 + 0x34e7b1fU < DAT_0095fff0 + 0x34e7b28U) {
                    /* try { // try from 007b10f0 to 008b10f3 has its CatchHandler @ 007b11b8 */
                    /* try { // try from 007b10f4 to 008b11cf has its CatchHandler @ 007b10a8 */
    FUN_0080f080(&local_b0,DAT_0095fff0 + 0x34e7b20,&local_c8);
    if (local_94 == '\0') {
      bVar1 = false;
    }
    else {
      uVar7 = lVar10 + 0x34e7b27;
      bVar1 = (uVar7 >= local_b0 && uVar7 <= uStack_a8) && (uVar7 < local_b0 || uStack_a8 != uVar7);
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
      if (bVar1) goto LAB_007b1150;
      goto LAB_007b11fc;
    }
    if (!bVar1) goto LAB_007b11fc;
LAB_007b1150:
    lVar10 = DAT_0095fff0;
    if (DAT_0095fff0 + 0x18d5254U <= DAT_0095fff0 + 0x18d524bU) goto LAB_007b11fc;
    FUN_0080f080(&local_b0,DAT_0095fff0 + 0x18d524c,&local_c8);
    if (local_94 == '\0') {
      bVar1 = false;
                    /* catch() { ... } // from try @ 007b12f4 with catch @ 007b129c */
    }
    else {
      uVar7 = lVar10 + 0x18d5253;
      bVar1 = (uVar7 >= local_b0 && uVar7 <= uStack_a8) && (uVar7 < local_b0 || uStack_a8 != uVar7);
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
      if (bVar1) goto LAB_007b11dc;
      goto LAB_007b11fc;
    }
                    /* catch() { ... } // from try @ 007b10f0 with catch @ 007b11b8 */
    if (!bVar1) goto LAB_007b11fc;
LAB_007b11dc:
    if (*(long *)(DAT_0095fff0 + 0x18d524c) != 0x1419a7ccd11a4000) goto LAB_007b11fc;
    plVar9 = *(long **)(DAT_0095fff0 + 0x34e7b20);
    if (plVar9 != (long *)0x0) {
      if (plVar9 < (long *)0xfffffffffffffff8) {
        FUN_0080f080(&local_b0,plVar9,&local_c8);
        if (local_94 == '\0') {
          bVar1 = false;
        }
        else {
          uVar7 = (long)plVar9 + 7;
          bVar1 = (uVar7 >= local_b0 && uVar7 <= uStack_a8) &&
                  (uVar7 < local_b0 || uStack_a8 != uVar7);
                    /* try { // try from 007b12e4 to 008b12f3 has its CatchHandler @ 007b1320 */
        }
        if ((local_60 & 1) != 0) {
          free(local_50);
        }
        if ((local_80 & 1) != 0) {
          free(local_70);
        }
        if (bVar1) {
                    /* catch() { ... } // from try @ 007b12e4 with catch @ 007b1320 */
          lVar10 = *plVar9;
          uVar7 = FUN_007b139c(&local_c8,lVar10,0x28);
                    /* catch() { ... } // from try @ 007b13dc with catch @ 007b1338 */
          if (((uVar7 & 1) != 0) && (*(code **)(lVar10 + 0x20) == (code *)(lVar6 + 0x18d524c))) {
            (*(code *)(lVar6 + 0x18d524c))(plVar9,0,0);
            goto LAB_007b1358;
          }
        }
      }
      goto LAB_007b11fc;
    }
LAB_007b1358:
    uVar8 = 1;
    pvVar4 = local_c8;
  }
  else {
LAB_007b11fc:
    uVar8 = 0;
    pvVar4 = local_c8;
  }
  local_c8 = pvVar4;
  pvVar5 = local_c0;
  if (pvVar4 != (void *)0x0) {
    for (; pvVar5 != pvVar4; pvVar5 = (void *)((long)pvVar5 + -0x68)) {
      if ((*(byte *)((long)pvVar5 + -0x18) & 1) == 0) {
        bVar2 = *(byte *)((long)pvVar5 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar5 + -8));
        bVar2 = *(byte *)((long)pvVar5 + -0x38);
      }
      if ((bVar2 & 1) != 0) {
        free(*(void **)((long)pvVar5 + -0x28));
      }
    }
    free(local_c8);
  }
LAB_007b126c:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}


/* ELF VA 0x006b139c | FUN_007b139c */

void FUN_007b139c(undefined8 param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  ulong local_90;
  ulong uStack_88;
  char local_74;
  byte local_60;
  void *local_50;
  byte local_40;
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((param_2 == 0) || (CARRY8(param_3,param_2))) {
                    /* try { // try from 007b13c8 to 008b13cf has its CatchHandler @ 007b18bc */
    bVar2 = false;
                    /* try { // try from 007b13d0 to 008b13db has its CatchHandler @ 007b18c8 */
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
  else {
    FUN_0080f080(&local_90,param_2,param_1);
    if (local_74 == '\0') {
      bVar2 = false;
    }
    else {
      uVar3 = (param_3 + param_2) - 1;
      bVar2 = (uVar3 >= local_90 && uVar3 <= uStack_88) && (uVar3 < local_90 || uStack_88 != uVar3);
    }
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    if ((local_60 & 1) == 0) {
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
    }
    else {
      free(local_50);
      if (*(long *)(lVar1 + 0x28) == local_28) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b13dc to 008b1917 has its CatchHandler @ 007b1338 */
  __stack_chk_fail(bVar2);
}


/* ELF VA 0x006b1490 | FUN_007b1490 */

void FUN_007b1490(void)

{
  return;
}


/* ELF VA 0x006b14c0 | FUN_007b14c0 */

void FUN_007b14c0(void)

{
  return;
}


/* ELF VA 0x006b14f0 | _INIT_74 */

void _INIT_74(void)

{
  DAT_00993130 = 0;
  DAT_00993138 = 0;
  DAT_00993140 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00993130,&PTR_LOOP_008764b0);
  DAT_00993150 = 0;
  DAT_00993158 = 0;
  DAT_00993148 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00993148,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x006b1554 | FUN_007b1554 */

void FUN_007b1554(long param_1)

{
  if (*(long *)(param_1 + 0x28) != 0) {
    FUN_00828d70();
    return;
  }
  return;
}


/* ELF VA 0x006b1568 | _INIT_75 */

void _INIT_75(void)

{
  __cxa_atexit(FUN_007b1554,&DAT_00993160,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x006b1588 | FUN_007b1588 */

void FUN_007b1588(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0xefcdab89;
  *param_1 = 0x67452301;
  param_1[3] = 0x10325476;
  param_1[2] = 0x98badcfe;
  return;
}


/* ELF VA 0x006b15a8 | FUN_007b15a8 */

void FUN_007b15a8(long param_1,undefined8 *param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  void *__dest;
  ulong uVar3;
  uint uVar4;
  size_t __n;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar2 = *(ulong *)(param_1 + 0x20);
  __n = param_3 & 0xffffffff;
  uVar5 = (param_3 & 0xffffffff) * 8;
  uVar3 = uVar2 >> 3 & 0x3f;
  *(ulong *)(param_1 + 0x20) = uVar2 + uVar5;
  *(ulong *)(param_1 + 0x28) =
       (param_3 >> 0x1d & 7) + *(long *)(param_1 + 0x28) + (ulong)CARRY8(uVar2,uVar5);
  if (uVar3 != 0) {
    lVar1 = param_1 + 0x30;
    uVar5 = 0x40 - uVar3;
    if (__n < uVar5) {
      __dest = (void *)(lVar1 + uVar3);
      goto LAB_007b1664;
    }
    memcpy((void *)(lVar1 + uVar3),param_2,uVar5);
    FUN_007b1680(param_1,lVar1);
    param_2 = (undefined8 *)((long)param_2 + uVar5);
    __n = (size_t)(uint)((int)param_3 - (int)uVar5);
  }
  uVar4 = (uint)__n;
  while (0x3f < uVar4) {
    uVar8 = param_2[4];
    uVar7 = param_2[7];
    uVar6 = param_2[6];
    uVar10 = param_2[1];
    uVar9 = *param_2;
    uVar12 = param_2[3];
    uVar11 = param_2[2];
    *(undefined8 *)(param_1 + 0x58) = param_2[5];
    *(undefined8 *)(param_1 + 0x50) = uVar8;
    *(undefined8 *)(param_1 + 0x68) = uVar7;
    *(undefined8 *)(param_1 + 0x60) = uVar6;
    *(undefined8 *)(param_1 + 0x38) = uVar10;
    *(undefined8 *)(param_1 + 0x30) = uVar9;
    *(undefined8 *)(param_1 + 0x48) = uVar12;
    *(undefined8 *)(param_1 + 0x40) = uVar11;
    FUN_007b1680(param_1,param_1 + 0x30);
    uVar4 = (int)__n - 0x40;
    __n = (size_t)uVar4;
    param_2 = param_2 + 8;
  }
  __dest = (void *)(param_1 + 0x30);
LAB_007b1664:
  memcpy(__dest,param_2,__n);
  return;
}


/* ELF VA 0x006b1680 | FUN_007b1680 */

void FUN_007b1680(long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  
  uVar14 = param_1[1];
  uVar5 = param_1[2];
  uVar15 = param_1[3];
  lVar6 = *param_2;
  lVar16 = param_2[1];
  uVar1 = *param_1 + lVar6 + 0xd76aa478 + (uVar5 & uVar14 | uVar15 & (uVar14 ^ 0xffffffffffffffff));
  uVar1 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar14;
  uVar2 = uVar15 + lVar16 + 0xe8c7b756 + (uVar14 & uVar1 | uVar5 & (uVar1 ^ 0xffffffffffffffff));
  lVar7 = param_2[2];
  lVar17 = param_2[3];
  uVar2 = (uVar2 * 0x1000 | uVar2 >> 0x14) + uVar1;
  uVar3 = uVar5 + lVar7 + 0x242070db + (uVar1 & uVar2 | uVar14 & (uVar2 ^ 0xffffffffffffffff));
  uVar3 = (uVar3 * 0x20000 | uVar3 >> 0xf) + uVar2;
  uVar4 = uVar14 + lVar17 + 0xc1bdceee + (uVar2 & uVar3 | uVar1 & (uVar3 ^ 0xffffffffffffffff));
  lVar8 = param_2[4];
  lVar18 = param_2[5];
  uVar4 = (uVar4 * 0x400000 | uVar4 >> 10) + uVar3;
  uVar1 = lVar8 + uVar1 + 0xf57c0faf + (uVar3 & uVar4 | uVar2 & (uVar4 ^ 0xffffffffffffffff));
  uVar1 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar4;
  uVar2 = lVar18 + uVar2 + 0x4787c62a + (uVar4 & uVar1 | uVar3 & (uVar1 ^ 0xffffffffffffffff));
  lVar9 = param_2[6];
  lVar19 = param_2[7];
  uVar2 = (uVar2 * 0x1000 | uVar2 >> 0x14) + uVar1;
  uVar3 = lVar9 + uVar3 + 0xa8304613 + (uVar1 & uVar2 | uVar4 & (uVar2 ^ 0xffffffffffffffff));
  uVar3 = (uVar3 * 0x20000 | uVar3 >> 0xf) + uVar2;
  uVar4 = lVar19 + uVar4 + 0xfd469501 + (uVar2 & uVar3 | uVar1 & (uVar3 ^ 0xffffffffffffffff));
  lVar10 = param_2[8];
  lVar20 = param_2[9];
  uVar4 = (uVar4 * 0x400000 | uVar4 >> 10) + uVar3;
  uVar1 = lVar10 + uVar1 + 0x698098d8 + (uVar3 & uVar4 | uVar2 & (uVar4 ^ 0xffffffffffffffff));
  uVar1 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar4;
  uVar2 = lVar20 + uVar2 + 0x8b44f7af + (uVar4 & uVar1 | uVar3 & (uVar1 ^ 0xffffffffffffffff));
  lVar11 = param_2[10];
  lVar21 = param_2[0xb];
  uVar2 = (uVar2 * 0x1000 | uVar2 >> 0x14) + uVar1;
  uVar3 = lVar11 + uVar3 + 0xffff5bb1 + (uVar1 & uVar2 | uVar4 & (uVar2 ^ 0xffffffffffffffff));
  uVar3 = (uVar3 * 0x20000 | uVar3 >> 0xf) + uVar2;
  uVar4 = lVar21 + uVar4 + 0x895cd7be + (uVar2 & uVar3 | uVar1 & (uVar3 ^ 0xffffffffffffffff));
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 007b13c8 with catch @ 007b18bc
                        */
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 007b13d0 with catch @ 007b18c8
                        */
  lVar12 = param_2[0xc];
  lVar22 = param_2[0xd];
  uVar4 = (uVar4 * 0x400000 | uVar4 >> 10) + uVar3;
  uVar1 = lVar12 + uVar1 + 0x6b901122 + (uVar3 & uVar4 | uVar2 & (uVar4 ^ 0xffffffffffffffff));
  uVar1 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar4;
  uVar2 = lVar22 + uVar2 + 0xfd987193 + (uVar4 & uVar1 | uVar3 & (uVar1 ^ 0xffffffffffffffff));
                    /* catch() { ... } // from try @ 007b1964 with catch @ 007b1918 */
  lVar13 = param_2[0xe];
  lVar23 = param_2[0xf];
  uVar2 = (uVar2 * 0x1000 | uVar2 >> 0x14) + uVar1;
  uVar3 = lVar13 + uVar3 + 0xa679438e + (uVar1 & uVar2 | uVar4 & (uVar2 ^ 0xffffffffffffffff));
  uVar3 = (uVar3 * 0x20000 | uVar3 >> 0xf) + uVar2;
                    /* try { // try from 007b1960 to 008b1963 has its CatchHandler @ 007b1a40 */
                    /* try { // try from 007b1964 to 008b1a57 has its CatchHandler @ 007b1918 */
  uVar4 = lVar23 + uVar4 + 0x49b40821 + (uVar2 & uVar3 | uVar1 & (uVar3 ^ 0xffffffffffffffff));
  uVar4 = (uVar4 * 0x400000 | uVar4 >> 10) + uVar3;
  uVar1 = lVar16 + uVar1 + 0xf61e2562 + (uVar4 & uVar2 | uVar3 & (uVar2 ^ 0xffffffffffffffff));
  uVar1 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar4;
  uVar2 = lVar9 + uVar2 + 0xc040b340 + (uVar1 & uVar3 | uVar4 & (uVar3 ^ 0xffffffffffffffff));
  uVar2 = (uVar2 * 0x200 | uVar2 >> 0x17) + uVar1;
  uVar3 = lVar21 + uVar3 + 0x265e5a51 + (uVar2 & uVar4 | uVar1 & (uVar4 ^ 0xffffffffffffffff));
  uVar3 = (uVar3 * 0x4000 | uVar3 >> 0x12) + uVar2;
  uVar4 = lVar6 + uVar4 + 0xe9b6c7aa + (uVar3 & uVar1 | uVar2 & (uVar1 ^ 0xffffffffffffffff));
  uVar4 = (uVar4 * 0x100000 | uVar4 >> 0xc) + uVar3;
                    /* catch() { ... } // from try @ 007b1960 with catch @ 007b1a40 */
  uVar1 = lVar18 + uVar1 + 0xd62f105d + (uVar4 & uVar2 | uVar3 & (uVar2 ^ 0xffffffffffffffff));
  uVar1 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar4;
  uVar2 = lVar11 + uVar2 + 0x2441453 + (uVar1 & uVar3 | uVar4 & (uVar3 ^ 0xffffffffffffffff));
  uVar2 = (uVar2 * 0x200 | uVar2 >> 0x17) + uVar1;
  uVar3 = lVar23 + uVar3 + 0xd8a1e681 + (uVar2 & uVar4 | uVar1 & (uVar4 ^ 0xffffffffffffffff));
  uVar3 = (uVar3 * 0x4000 | uVar3 >> 0x12) + uVar2;
  uVar4 = lVar8 + uVar4 + 0xe7d3fbc8 + (uVar3 & uVar1 | uVar2 & (uVar1 ^ 0xffffffffffffffff));
  uVar4 = (uVar4 * 0x100000 | uVar4 >> 0xc) + uVar3;
  uVar1 = lVar20 + uVar1 + 0x21e1cde6 + (uVar4 & uVar2 | uVar3 & (uVar2 ^ 0xffffffffffffffff));
  uVar1 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar4;
  uVar2 = lVar13 + uVar2 + 0xc33707d6 + (uVar1 & uVar3 | uVar4 & (uVar3 ^ 0xffffffffffffffff));
  uVar2 = (uVar2 * 0x200 | uVar2 >> 0x17) + uVar1;
  uVar3 = lVar17 + uVar3 + 0xf4d50d87 + (uVar2 & uVar4 | uVar1 & (uVar4 ^ 0xffffffffffffffff));
  uVar3 = (uVar3 * 0x4000 | uVar3 >> 0x12) + uVar2;
  uVar4 = lVar10 + uVar4 + 0x455a14ed + (uVar3 & uVar1 | uVar2 & (uVar1 ^ 0xffffffffffffffff));
  uVar4 = (uVar4 * 0x100000 | uVar4 >> 0xc) + uVar3;
  uVar1 = lVar22 + uVar1 + 0xa9e3e905 + (uVar4 & uVar2 | uVar3 & (uVar2 ^ 0xffffffffffffffff));
  uVar1 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar4;
                    /* try { // try from 007b1bd8 to 008b1c17 has its CatchHandler @ 007b1bd8
                       catch() { ... } // from try @ 007b1bd8 with catch @ 007b1bd8
                       catch() { ... } // from try @ 007b1d84 with catch @ 007b1bd8
                       catch() { ... } // from try @ 007b1de8 with catch @ 007b1bd8
                       catch() { ... } // from try @ 007b1e60 with catch @ 007b1bd8
                       catch() { ... } // from try @ 007b1f98 with catch @ 007b1bd8
                       catch() { ... } // from try @ 007b1fe0 with catch @ 007b1bd8 */
  uVar2 = lVar7 + uVar2 + 0xfcefa3f8 + (uVar1 & uVar3 | uVar4 & (uVar3 ^ 0xffffffffffffffff));
  uVar2 = (uVar2 * 0x200 | uVar2 >> 0x17) + uVar1;
  uVar3 = lVar19 + uVar3 + 0x676f02d9 + (uVar2 & uVar4 | uVar1 & (uVar4 ^ 0xffffffffffffffff));
                    /* try { // try from 007b1c18 to 008b1c23 has its CatchHandler @ 007b208c */
  uVar3 = (uVar3 * 0x4000 | uVar3 >> 0x12) + uVar2;
  uVar4 = lVar12 + uVar4 + 0x8d2a4c8a + ((uVar3 ^ uVar2) & uVar1 ^ uVar2);
  uVar4 = (uVar4 * 0x100000 | uVar4 >> 0xc) + uVar3;
  uVar1 = lVar18 + uVar1 + 0xfffa3942 + (uVar3 ^ uVar2 ^ uVar4);
  uVar1 = (uVar1 * 0x10 | uVar1 >> 0x1c) + uVar4;
  uVar2 = lVar10 + uVar2 + 0x8771f681 + (uVar4 ^ uVar3 ^ uVar1);
  uVar2 = (uVar2 * 0x800 | uVar2 >> 0x15) + uVar1;
  uVar3 = lVar21 + uVar3 + 0x6d9d6122 + (uVar1 ^ uVar4 ^ uVar2);
  uVar3 = (uVar3 * 0x10000 | uVar3 >> 0x10) + uVar2;
  uVar4 = lVar13 + uVar4 + 0xfde5380c + (uVar2 ^ uVar1 ^ uVar3);
  uVar4 = (uVar4 * 0x800000 | uVar4 >> 9) + uVar3;
                    /* try { // try from 007b1cf4 to 008b1cfb has its CatchHandler @ 007b2004 */
  uVar1 = lVar16 + uVar1 + 0xa4beea44 + (uVar3 ^ uVar2 ^ uVar4);
  uVar1 = (uVar1 * 0x10 | uVar1 >> 0x1c) + uVar4;
  uVar2 = lVar8 + uVar2 + 0x4bdecfa9 + (uVar4 ^ uVar3 ^ uVar1);
  uVar2 = (uVar2 * 0x800 | uVar2 >> 0x15) + uVar1;
  uVar3 = lVar19 + uVar3 + 0xf6bb4b60 + (uVar1 ^ uVar4 ^ uVar2);
  uVar3 = (uVar3 * 0x10000 | uVar3 >> 0x10) + uVar2;
  uVar4 = lVar11 + uVar4 + 0xbebfbc70 + (uVar2 ^ uVar1 ^ uVar3);
                    /* try { // try from 007b1d78 to 008b1d83 has its CatchHandler @ 007b202c */
                    /* try { // try from 007b1d84 to 008b1dbf has its CatchHandler @ 007b1bd8 */
  uVar4 = (uVar4 * 0x800000 | uVar4 >> 9) + uVar3;
  uVar1 = lVar22 + uVar1 + 0x289b7ec6 + (uVar3 ^ uVar2 ^ uVar4);
  uVar1 = (uVar1 * 0x10 | uVar1 >> 0x1c) + uVar4;
                    /* try { // try from 007b1dc0 to 008b1dcf has its CatchHandler @ 007b205c */
  uVar2 = lVar6 + uVar2 + 0xeaa127fa + (uVar4 ^ uVar3 ^ uVar1);
  uVar2 = (uVar2 * 0x800 | uVar2 >> 0x15) + uVar1;
                    /* try { // try from 007b1de0 to 008b1de7 has its CatchHandler @ 007b204c */
                    /* try { // try from 007b1de8 to 008b1e5b has its CatchHandler @ 007b1bd8 */
  uVar3 = lVar17 + uVar3 + 0xd4ef3085 + (uVar1 ^ uVar4 ^ uVar2);
  uVar3 = (uVar3 * 0x10000 | uVar3 >> 0x10) + uVar2;
  uVar4 = lVar9 + uVar4 + 0x4881d05 + (uVar2 ^ uVar1 ^ uVar3);
  uVar4 = (uVar4 * 0x800000 | uVar4 >> 9) + uVar3;
  uVar1 = lVar20 + uVar1 + 0xd9d4d039 + (uVar3 ^ uVar2 ^ uVar4);
  uVar1 = (uVar1 * 0x10 | uVar1 >> 0x1c) + uVar4;
                    /* try { // try from 007b1e5c to 008b1e5f has its CatchHandler @ 007b1fec */
                    /* try { // try from 007b1e60 to 008b1f5f has its CatchHandler @ 007b1bd8 */
  uVar2 = lVar12 + uVar2 + 0xe6db99e5 + (uVar4 ^ uVar3 ^ uVar1);
  uVar2 = (uVar2 * 0x800 | uVar2 >> 0x15) + uVar1;
  uVar3 = lVar23 + uVar3 + 0x1fa27cf8 + (uVar1 ^ uVar4 ^ uVar2);
  uVar3 = (uVar3 * 0x10000 | uVar3 >> 0x10) + uVar2;
  uVar4 = lVar7 + uVar4 + 0xc4ac5665 + (uVar2 ^ uVar1 ^ uVar3);
  uVar4 = (uVar4 * 0x800000 | uVar4 >> 9) + uVar3;
  uVar1 = lVar6 + uVar1 + 0xf4292244 + ((uVar4 | uVar2 ^ 0xffffffffffffffff) ^ uVar3);
  uVar1 = (uVar1 * 0x40 | uVar1 >> 0x1a) + uVar4;
  uVar2 = lVar19 + uVar2 + 0x432aff97 + ((uVar1 | uVar3 ^ 0xffffffffffffffff) ^ uVar4);
  uVar2 = (uVar2 * 0x400 | uVar2 >> 0x16) + uVar1;
  uVar3 = lVar13 + uVar3 + 0xab9423a7 + ((uVar2 | uVar4 ^ 0xffffffffffffffff) ^ uVar1);
  uVar3 = (uVar3 * 0x8000 | uVar3 >> 0x11) + uVar2;
  uVar4 = lVar18 + uVar4 + 0xfc93a039 + ((uVar3 | uVar1 ^ 0xffffffffffffffff) ^ uVar2);
                    /* try { // try from 007b1f60 to 008b1f6f has its CatchHandler @ 007b203c */
  uVar4 = (uVar4 * 0x200000 | uVar4 >> 0xb) + uVar3;
                    /* try { // try from 007b1f80 to 008b1f97 has its CatchHandler @ 007b1fe4 */
  uVar1 = lVar12 + uVar1 + 0x655b59c3 + ((uVar4 | uVar2 ^ 0xffffffffffffffff) ^ uVar3);
                    /* try { // try from 007b1f98 to 008b1fa7 has its CatchHandler @ 007b1bd8 */
  uVar1 = (uVar1 * 0x40 | uVar1 >> 0x1a) + uVar4;
                    /* try { // try from 007b1fa8 to 008b1fb7 has its CatchHandler @ 007b201c */
  uVar2 = lVar17 + uVar2 + 0x8f0ccc92 + ((uVar1 | uVar3 ^ 0xffffffffffffffff) ^ uVar4);
  uVar2 = (uVar2 * 0x400 | uVar2 >> 0x16) + uVar1;
                    /* try { // try from 007b1fc8 to 008b1fdf has its CatchHandler @ 007b1fe0 */
  uVar3 = lVar11 + uVar3 + 0xffeff47d + ((uVar2 | uVar4 ^ 0xffffffffffffffff) ^ uVar1);
                    /* catch() { ... } // from try @ 007b1fc8 with catch @ 007b1fe0
                       try { // try from 007b1fe0 to 008b20a3 has its CatchHandler @ 007b1bd8 */
                    /* catch() { ... } // from try @ 007b1f80 with catch @ 007b1fe4 */
  uVar3 = (uVar3 * 0x8000 | uVar3 >> 0x11) + uVar2;
                    /* catch() { ... } // from try @ 007b1e5c with catch @ 007b1fec */
  uVar4 = lVar16 + uVar4 + 0x85845dd1 + ((uVar3 | uVar1 ^ 0xffffffffffffffff) ^ uVar2);
                    /* catch() { ... } // from try @ 007b1cf4 with catch @ 007b2004 */
  uVar4 = (uVar4 * 0x200000 | uVar4 >> 0xb) + uVar3;
                    /* catch() { ... } // from try @ 007b1fa8 with catch @ 007b201c */
  uVar1 = lVar10 + uVar1 + 0x6fa87e4f + ((uVar4 | uVar2 ^ 0xffffffffffffffff) ^ uVar3);
                    /* catch() { ... } // from try @ 007b1d78 with catch @ 007b202c */
                    /* catch() { ... } // from try @ 007b1f60 with catch @ 007b203c */
  uVar1 = (uVar1 * 0x40 | uVar1 >> 0x1a) + uVar4;
                    /* catch() { ... } // from try @ 007b1de0 with catch @ 007b204c */
  uVar2 = lVar23 + uVar2 + 0xfe2ce6e0 + ((uVar1 | uVar3 ^ 0xffffffffffffffff) ^ uVar4);
                    /* catch() { ... } // from try @ 007b1dc0 with catch @ 007b205c */
  uVar2 = (uVar2 * 0x400 | uVar2 >> 0x16) + uVar1;
  uVar3 = lVar9 + uVar3 + 0xa3014314 + ((uVar2 | uVar4 ^ 0xffffffffffffffff) ^ uVar1);
                    /* catch() { ... } // from try @ 007b1c18 with catch @ 007b208c */
  uVar3 = (uVar3 * 0x8000 | uVar3 >> 0x11) + uVar2;
  uVar4 = lVar22 + uVar4 + 0x4e0811a1 + ((uVar3 | uVar1 ^ 0xffffffffffffffff) ^ uVar2);
                    /* catch() { ... } // from try @ 007b20f0 with catch @ 007b20a4 */
  uVar4 = (uVar4 * 0x200000 | uVar4 >> 0xb) + uVar3;
  uVar1 = lVar8 + uVar1 + 0xf7537e82 + ((uVar4 | uVar2 ^ 0xffffffffffffffff) ^ uVar3);
  uVar1 = (uVar1 * 0x40 | uVar1 >> 0x1a) + uVar4;
                    /* try { // try from 007b20ec to 008b20ef has its CatchHandler @ 007b2128 */
                    /* try { // try from 007b20f0 to 008b213f has its CatchHandler @ 007b20a4 */
  uVar2 = lVar21 + uVar2 + 0xbd3af235 + ((uVar1 | uVar3 ^ 0xffffffffffffffff) ^ uVar4);
  uVar2 = (uVar2 * 0x400 | uVar2 >> 0x16) + uVar1;
  uVar3 = lVar7 + uVar3 + 0x2ad7d2bb + ((uVar2 | uVar4 ^ 0xffffffffffffffff) ^ uVar1);
                    /* catch() { ... } // from try @ 007b20ec with catch @ 007b2128 */
  uVar3 = (uVar3 * 0x8000 | uVar3 >> 0x11) + uVar2;
                    /* catch() { ... } // from try @ 007b218c with catch @ 007b2140 */
  param_1[2] = uVar3 + uVar5;
  param_1[3] = uVar2 + uVar15;
  uVar2 = lVar20 + uVar4 + 0xeb86d391 + ((uVar3 | uVar1 ^ 0xffffffffffffffff) ^ uVar2);
  *param_1 = uVar1 + *param_1;
  param_1[1] = uVar3 + uVar14 + (uVar2 * 0x200000 | uVar2 >> 0xb);
  return;
}


/* ELF VA 0x006b2168 | FUN_007b2168 */

void FUN_007b2168(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *__s;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  puVar1 = param_2 + 6;
                    /* try { // try from 007b2188 to 008b218b has its CatchHandler @ 007b2260 */
                    /* try { // try from 007b218c to 008b2277 has its CatchHandler @ 007b2140 */
  uVar5 = (ulong)(*(uint *)(param_2 + 4) >> 3) & 0x3f;
  uVar4 = (uint)uVar5;
  uVar3 = uVar4 ^ 0x3f;
  puVar2 = (undefined1 *)((long)puVar1 + uVar5);
  __s = puVar2 + 1;
  *puVar2 = 0x80;
  if (uVar3 < 8) {
    memset(__s,0,(ulong)uVar3);
    FUN_007b1680(param_2,puVar1);
    param_2[0xc] = 0;
    param_2[9] = 0;
    param_2[8] = 0;
    param_2[0xb] = 0;
    param_2[10] = 0;
    param_2[7] = 0;
    *puVar1 = 0;
  }
  else {
    memset(__s,0,(ulong)(0x37 - uVar4));
  }
  param_2[0x15] = param_2[5];
  param_2[0x14] = param_2[4];
  FUN_007b1680(param_2,puVar1);
  uVar6 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar6;
  *param_2 = 0;
  return;
}


/* ELF VA 0x006b2214 | FUN_007b2214 */

void FUN_007b2214(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  memset(param_1,0,0x38e0);
  param_1[3] = "imgui.ini";
  param_1[4] = "imgui_log.txt";
                    /* catch() { ... } // from try @ 007b2188 with catch @ 007b2260 */
  param_1[1] = 0xbf800000bf800000;
  *param_1 = 0;
  param_1[2] = 0x40a000003c888889;
  memset(param_1 + 0x573,0xff,0xa68);
  uVar3 = NEON_fmov(0x3f800000,4);
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 7) = 0x3f800000;
  param_1[0xd] = 0x3d4ccccd3e8ccccd;
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  param_1[9] = uVar3;
  param_1[10] = 0x1000001010000;
  *(undefined2 *)((long)param_1 + 0x71) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 0x18) = 0x2e;
                    /* try { // try from 007b22cc to 008b230f has its CatchHandler @ 007b22cc
                       catch() { ... } // from try @ 007b22cc with catch @ 007b22cc
                       catch() { ... } // from try @ 007b2318 with catch @ 007b22cc
                       catch() { ... } // from try @ 007b23b0 with catch @ 007b22cc
                       catch() { ... } // from try @ 007b23e4 with catch @ 007b22cc */
  param_1[0xc] = 0x40c0000040c00000;
  param_1[0xb] = 0x3e99999a42700000;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  auVar4 = NEON_fmov(0xbf800000,4);
  param_1[0x1e] = 0xff7fffffff7fffff;
  param_1[0x557] = 0xff7fffffff7fffff;
  uVar3 = NEON_fmov(0xbf800000,4);
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  param_1[0x569] = auVar4._8_8_;
  param_1[0x568] = auVar4._0_8_;
  param_1[0x56c] = uVar3;
  param_1[0x56b] = auVar4._8_8_;
  param_1[0x56a] = auVar4._0_8_;
  lVar2 = -0x29a0;
  do {
    lVar1 = lVar2 + 0x20;
    *(undefined8 *)((long)param_1 + lVar2 + 0x2ab8) = uVar3;
    *(undefined8 *)((long)param_1 + lVar2 + 0x2ac8) = uVar3;
    lVar2 = lVar1;
                    /* try { // try from 007b2310 to 008b2317 has its CatchHandler @ 007b24b0 */
  } while (lVar1 != 0);
                    /* try { // try from 007b2318 to 008b23a7 has its CatchHandler @ 007b22cc */
  *(undefined2 *)((long)param_1 + 0x2b81) = 0xff01;
  *(undefined1 *)((long)param_1 + 0x2b83) = 1;
  return;
}


/* ELF VA 0x006b2338 | FUN_007b2338 */

ulong FUN_007b2338(uint *param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  
  uVar7 = (ulong)(*param_2 >> 3);
  uVar1 = (0x80ff0000UL >> uVar7 & 1) + (ulong)(byte)(&DAT_0016c55c)[uVar7];
  pbVar2 = param_2 + uVar1;
  if (param_3 != (byte *)0x0) {
    pbVar2 = param_3;
  }
  uVar6 = 0;
  uVar5 = (uint)*param_2;
  if (pbVar2 <= param_2) {
    uVar5 = 0;
  }
  if (param_2 + 1 < pbVar2) {
    uVar6 = (uint)param_2[1];
  }
  if (param_2 + 2 < pbVar2) {
    uVar8 = (uint)param_2[2];
  }
  else {
                    /* try { // try from 007b23b0 to 008b23df has its CatchHandler @ 007b22cc */
    uVar8 = 0;
  }
  if (param_2 + 3 < pbVar2) {
    uVar9 = (uint)param_2[3];
  }
  else {
                    /* try { // try from 007b23a8 to 008b23af has its CatchHandler @ 007b24b0 */
    uVar9 = 0;
  }
  lVar10 = (ulong)(byte)(&DAT_0016c55c)[uVar7] * 4;
                    /* try { // try from 007b23e0 to 008b23e3 has its CatchHandler @ 007b2488 */
                    /* try { // try from 007b23e4 to 008b24c7 has its CatchHandler @ 007b22cc */
  uVar3 = *(uint *)(&DAT_001a4a8c + lVar10);
  uVar4 = ((uVar6 & 0x3f) << 0xc | (*(uint *)(&DAT_001a4a78 + lVar10) & uVar5) << 0x12 |
           (uVar8 & 0x3f) << 6 | uVar9 & 0x3f) >> (ulong)(*(uint *)(&DAT_001a4aa0 + lVar10) & 0x1f);
  *param_1 = uVar4;
  if (((uVar8 >> 4 & 0xc | uVar6 >> 2 & 0x30 | uVar9 >> 6 | (uint)(uVar4 < uVar3) << 6 |
        (uint)((uVar4 & 0xffff0000) != 0) << 8 | (uint)((uVar4 & 0x7ffff800) == 0xd800) << 7) ^ 0x2a
      ) >> (ulong)(*(uint *)(&DAT_001a4ab4 + lVar10) & 0x1f) == 0) {
    return uVar1;
  }
  uVar5 = (uint)(uVar5 != 0);
  if (uVar6 != 0) {
    uVar5 = uVar5 + 1;
  }
  if (uVar8 != 0) {
    uVar5 = uVar5 + 1;
  }
  if (uVar9 != 0) {
    uVar5 = uVar5 + 1;
  }
                    /* catch() { ... } // from try @ 007b23e0 with catch @ 007b2488 */
  uVar6 = (uint)uVar1;
  if (uVar5 <= (uint)uVar1) {
    uVar6 = uVar5;
  }
  *param_1 = 0xfffd;
  return (ulong)uVar6;
}


/* ELF VA 0x006b24a0 | FUN_007b24a0 */

long FUN_007b24a0(long param_1,uint param_2)

{
  ulong uVar1;
  uint uVar2;
  
  if ((param_2 & 0xf000) == 0) {
    if (param_2 < 0x200) {
      uVar2 = *(uint *)(param_1 + (ulong)param_2 * 4 + 0x2ba0);
      if (uVar2 != 0xffffffff) {
        param_2 = uVar2;
      }
      return param_1 + (long)(int)param_2 * 0x10 + 0x11c;
    }
  }
  else {
                    /* catch() { ... } // from try @ 007b2310 with catch @ 007b24b0
                       catch() { ... } // from try @ 007b23a8 with catch @ 007b24b0 */
    uVar1 = CONCAT44(param_2,param_2 - 0x1000) >> 0xc;
    uVar2 = (uint)uVar1;
    if ((uVar2 < 8) && ((0x8bU >> (ulong)(uVar2 & 0x1f) & 1) != 0)) {
      param_2 = *(uint *)(&DAT_0016be3c + (uVar1 & 0xffffffff) * 4);
    }
  }
  return param_1 + (long)(int)param_2 * 0x10 + 0x11c;
}


/* ELF VA 0x006b2504 | FUN_007b2504 */

void FUN_007b2504(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = auStack_b0;
  uStack_58 = 0xffffff80ffffffc8;
  local_a8 = param_2;
  uStack_a0 = param_3;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  FUN_007d1558(param_1,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b25a4 | FUN_007b25a4 */

bool FUN_007b25a4(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar5 = *param_4;
  fVar1 = param_4[1];
  fVar4 = *param_1;
  fVar3 = *param_3;
  fVar2 = param_3[1];
  fVar7 = *param_2;
  fVar9 = param_2[1];
  fVar6 = param_1[1];
  fVar8 = -((fVar1 - fVar2) * (fVar7 - fVar3)) + (fVar9 - fVar2) * (fVar5 - fVar3);
  if (0.0 <= -((fVar1 - fVar9) * (fVar4 - fVar7)) + (fVar6 - fVar9) * (fVar5 - fVar7) != fVar8 < 0.0
     ) {
                    /* try { // try from 007b2628 to 008b267f has its CatchHandler @ 007b2628
                       catch() { ... } // from try @ 007b2628 with catch @ 007b2628
                       catch() { ... } // from try @ 007b2688 with catch @ 007b2628
                       catch() { ... } // from try @ 007b2708 with catch @ 007b2628
                       catch() { ... } // from try @ 007b2804 with catch @ 007b2628
                       catch() { ... } // from try @ 007b291c with catch @ 007b2628
                       catch() { ... } // from try @ 007b2a10 with catch @ 007b2628 */
    return 0.0 <= -((fVar1 - fVar6) * (fVar3 - fVar4)) + (fVar2 - fVar6) * (fVar5 - fVar4) !=
           fVar8 < 0.0;
  }
  return false;
}


/* ELF VA 0x006b263c | FUN_007b263c */

void FUN_007b263c(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *param_1;
  fVar2 = param_1[1];
  fVar4 = -((*param_3 - fVar3) * (param_2[1] - fVar2)) + (param_3[1] - fVar2) * (*param_2 - fVar3);
                    /* try { // try from 007b2680 to 008b2687 has its CatchHandler @ 007b2a48 */
  fVar1 = (-((*param_4 - fVar3) * (param_2[1] - fVar2)) + (param_4[1] - fVar2) * (*param_2 - fVar3))
          / fVar4;
                    /* try { // try from 007b2688 to 008b2703 has its CatchHandler @ 007b2628 */
  *param_6 = (-((*param_3 - fVar3) * (param_4[1] - fVar2)) +
             (param_3[1] - fVar2) * (*param_4 - fVar3)) / fVar4;
  *param_7 = fVar1;
  *param_5 = (1.0 - *param_6) - fVar1;
  return;
}


/* ELF VA 0x006b26a8 | FUN_007b26a8 */

float FUN_007b26a8(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar6 = *param_4;
  fVar5 = param_4[1];
  fVar4 = *param_1;
  fVar3 = param_1[1];
  fVar12 = *param_2;
  fVar9 = param_2[1];
  fVar7 = fVar9 - fVar3;
  fVar10 = fVar12 - fVar4;
  fVar8 = (fVar5 - fVar3) * fVar7 + fVar10 * (fVar6 - fVar4);
  fVar1 = fVar4;
  fVar2 = fVar3;
  if ((0.0 <= fVar8) &&
     (fVar11 = fVar7 * fVar7 + fVar10 * fVar10, fVar1 = fVar12, fVar2 = fVar9, fVar8 <= fVar11)) {
                    /* try { // try from 007b2704 to 008b2707 has its CatchHandler @ 007b2a30 */
                    /* try { // try from 007b2708 to 008b27ff has its CatchHandler @ 007b2628 */
    fVar1 = fVar4 + (fVar10 * fVar8) / fVar11;
    fVar2 = fVar3 + (fVar7 * fVar8) / fVar11;
  }
  fVar11 = *param_3;
  fVar10 = param_3[1];
  fVar13 = fVar10 - fVar9;
  fVar17 = fVar11 - fVar12;
  fVar15 = (fVar5 - fVar9) * fVar13 + fVar17 * (fVar6 - fVar12);
  fVar7 = fVar12;
  fVar8 = fVar9;
  if ((0.0 <= fVar15) &&
     (fVar14 = fVar13 * fVar13 + fVar17 * fVar17, fVar7 = fVar11, fVar8 = fVar10, fVar15 <= fVar14))
  {
    fVar7 = fVar12 + (fVar17 * fVar15) / fVar14;
    fVar8 = fVar9 + (fVar13 * fVar15) / fVar14;
  }
  fVar12 = fVar5 - fVar10;
  fVar15 = fVar3 - fVar10;
  fVar13 = fVar6 - fVar11;
  fVar14 = fVar4 - fVar11;
  fVar17 = fVar12 * fVar15 + fVar14 * fVar13;
  fVar9 = fVar11;
  if ((0.0 <= fVar17) &&
     (fVar16 = fVar15 * fVar15 + fVar14 * fVar14, fVar9 = fVar4, fVar12 = fVar5 - fVar3,
     fVar13 = fVar6 - fVar4, fVar17 <= fVar16)) {
    fVar9 = fVar11 + (fVar14 * fVar17) / fVar16;
    fVar13 = fVar6 - fVar9;
    fVar12 = fVar5 - (fVar10 + (fVar15 * fVar17) / fVar16);
  }
  fVar4 = fVar12 * fVar12 + fVar13 * fVar13;
  fVar3 = (fVar5 - fVar8) * (fVar5 - fVar8) + (fVar6 - fVar7) * (fVar6 - fVar7);
  fVar5 = (fVar5 - fVar2) * (fVar5 - fVar2) + (fVar6 - fVar1) * (fVar6 - fVar1);
  fVar2 = fVar3;
                    /* try { // try from 007b2800 to 008b2803 has its CatchHandler @ 007b2a64 */
  if (fVar4 <= fVar3) {
    fVar2 = fVar4;
  }
                    /* try { // try from 007b2804 to 008b28eb has its CatchHandler @ 007b2628 */
  fVar4 = fVar5;
  if (fVar2 <= fVar5) {
    fVar4 = fVar2;
  }
  if ((fVar4 != fVar5) && (fVar1 = fVar7, fVar4 != fVar3)) {
    return fVar9;
  }
  return fVar1;
}


/* ELF VA 0x006b2834 | FUN_007b2834 */

void FUN_007b2834(char *param_1,char *param_2,long param_3)

{
  if (param_3 != 0) {
    if (param_3 - 1U != 0) {
      param_1 = strncpy(param_1,param_2,param_3 - 1U);
    }
    param_1[param_3 + -1] = '\0';
  }
  return;
}


/* ELF VA 0x006b287c | FUN_007b287c */

void FUN_007b287c(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  
  (*(code *)PTR_malloc_0093ceb8)(param_1,DAT_009931a0);
  lVar4 = DAT_00993190;
  if (DAT_00993190 != 0) {
    piVar5 = (int *)(DAT_00993190 + 0x6120);
    piVar6 = (int *)(DAT_00993190 + (long)*(short *)(DAT_00993190 + 0x6128) * 8 + 0x612c);
    piVar1 = (int *)(DAT_00993190 + 0x3f88);
    if (*piVar6 != *piVar1) {
                    /* try { // try from 007b28ec to 008b28f3 has its CatchHandler @ 007b2a44 */
      iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
      lVar2 = DAT_00993190 + (long)iVar3 * 8;
      *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
      piVar6 = (int *)(lVar2 + 0x612c);
      *piVar6 = *piVar1;
      *(undefined4 *)(lVar2 + 0x6130) = 0;
    }
                    /* try { // try from 007b2910 to 008b291b has its CatchHandler @ 007b2a4c */
    if (param_1 == -1) {
      piVar5 = (int *)(lVar4 + 0x6124);
      *(short *)((long)piVar6 + 6) = *(short *)((long)piVar6 + 6) + 1;
    }
    else {
                    /* try { // try from 007b291c to 008b29d7 has its CatchHandler @ 007b2628 */
      *(short *)(piVar6 + 1) = (short)piVar6[1] + 1;
    }
    *piVar5 = *piVar5 + 1;
  }
  return;
}


/* ELF VA 0x006b2954 | FUN_007b2954 */

void FUN_007b2954(char *param_1,ulong *param_2,char *param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  size_t sVar6;
  int *piVar7;
  long lVar8;
  short sVar9;
  int *piVar10;
  ulong __n;
  ulong uVar11;
  
  if (param_2 == (ulong *)0x0) {
                    /* try { // try from 007b29d8 to 008b29e7 has its CatchHandler @ 007b2a18 */
    sVar5 = strlen(param_1);
    sVar6 = strlen(param_3);
    __n = sVar6 + 1;
    if (__n <= sVar5 + 1) goto LAB_007b2b24;
  }
  else {
    uVar11 = *param_2;
    sVar5 = strlen(param_3);
    __n = sVar5 + 1;
    if (__n <= uVar11) goto LAB_007b2b24;
  }
  lVar4 = DAT_00993190;
  if ((param_1 != (char *)0x0) && (DAT_00993190 != 0)) {
    piVar1 = (int *)(DAT_00993190 + 0x3f88);
    lVar8 = (long)*(short *)(DAT_00993190 + 0x6128);
    lVar2 = DAT_00993190 + lVar8 * 8;
    if (*(int *)(lVar2 + 0x612c) == *piVar1) {
      sVar9 = *(short *)(lVar2 + 0x6132) + 1;
    }
    else {
                    /* catch() { ... } // from try @ 007b29f8 with catch @ 007b2a10
                       try { // try from 007b2a10 to 008b2a97 has its CatchHandler @ 007b2628 */
                    /* catch() { ... } // from try @ 007b29d8 with catch @ 007b2a18 */
      iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
      lVar2 = DAT_00993190 + (long)iVar3 * 8;
      *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
                    /* catch() { ... } // from try @ 007b2704 with catch @ 007b2a30 */
      lVar8 = (long)iVar3;
      *(int *)(lVar2 + 0x612c) = *piVar1;
      *(undefined4 *)(lVar2 + 0x6130) = 0;
      sVar9 = 1;
    }
                    /* catch() { ... } // from try @ 007b28ec with catch @ 007b2a44 */
    iVar3 = *(int *)(lVar4 + 0x6124);
                    /* catch() { ... } // from try @ 007b2680 with catch @ 007b2a48 */
                    /* catch() { ... } // from try @ 007b2910 with catch @ 007b2a4c */
    *(short *)(lVar4 + lVar8 * 8 + 0x6132) = sVar9;
    *(int *)(lVar4 + 0x6124) = iVar3 + 1;
  }
                    /* catch() { ... } // from try @ 007b2800 with catch @ 007b2a64 */
  (*(code *)PTR_free_0093cec0)(param_1,DAT_009931a0);
  param_1 = (char *)(*(code *)PTR_malloc_0093ceb8)(__n,DAT_009931a0);
  lVar4 = DAT_00993190;
  if (DAT_00993190 != 0) {
    piVar7 = (int *)(DAT_00993190 + 0x6120);
                    /* catch() { ... } // from try @ 007b2ae4 with catch @ 007b2a98 */
    piVar10 = (int *)(DAT_00993190 + (long)*(short *)(DAT_00993190 + 0x6128) * 8 + 0x612c);
    piVar1 = (int *)(DAT_00993190 + 0x3f88);
    if (*piVar10 != *piVar1) {
      iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
      lVar2 = DAT_00993190 + (long)iVar3 * 8;
      *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
                    /* try { // try from 007b2ae0 to 008b2ae3 has its CatchHandler @ 007b2b78 */
      piVar10 = (int *)(lVar2 + 0x612c);
                    /* try { // try from 007b2ae4 to 008b2b8f has its CatchHandler @ 007b2a98 */
      *piVar10 = *piVar1;
      *(undefined4 *)(lVar2 + 0x6130) = 0;
    }
    if (__n == 0xffffffffffffffff) {
      piVar7 = (int *)(lVar4 + 0x6124);
      *(short *)((long)piVar10 + 6) = *(short *)((long)piVar10 + 6) + 1;
    }
    else {
      *(short *)(piVar10 + 1) = (short)piVar10[1] + 1;
    }
    *piVar7 = *piVar7 + 1;
  }
  if (param_2 != (ulong *)0x0) {
    *param_2 = __n;
  }
LAB_007b2b24:
  memcpy(param_1,param_3,__n);
  return;
}


/* ELF VA 0x006b2b44 | FUN_007b2b44 */

void FUN_007b2b44(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  short sVar6;
  
  lVar4 = DAT_00993190;
  if ((param_1 != 0) && (DAT_00993190 != 0)) {
    piVar1 = (int *)(DAT_00993190 + 0x3f88);
    lVar5 = (long)*(short *)(DAT_00993190 + 0x6128);
    lVar2 = DAT_00993190 + lVar5 * 8;
    if (*(int *)(lVar2 + 0x612c) == *piVar1) {
                    /* catch() { ... } // from try @ 007b2ae0 with catch @ 007b2b78 */
      sVar6 = *(short *)(lVar2 + 0x6132) + 1;
    }
    else {
                    /* try { // try from 007b2b90 to 008b2d83 has its CatchHandler @ 007b2b90
                       catch() { ... } // from try @ 007b2b90 with catch @ 007b2b90
                       catch() { ... } // from try @ 007b2d94 with catch @ 007b2b90
                       catch() { ... } // from try @ 007b2dc8 with catch @ 007b2b90
                       catch() { ... } // from try @ 007b2de8 with catch @ 007b2b90 */
      iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
      lVar2 = DAT_00993190 + (long)iVar3 * 8;
      *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
      lVar5 = (long)iVar3;
      *(int *)(lVar2 + 0x612c) = *piVar1;
      *(undefined4 *)(lVar2 + 0x6130) = 0;
      sVar6 = 1;
    }
    iVar3 = *(int *)(lVar4 + 0x6124);
    *(short *)(lVar4 + lVar5 * 8 + 0x6132) = sVar6;
    *(int *)(lVar4 + 0x6124) = iVar3 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x007b2bf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_free_0093cec0)(param_1,DAT_009931a0);
  return;
}


/* ELF VA 0x006b2bf4 | FUN_007b2bf4 */

void FUN_007b2bf4(short *param_1,short *param_2)

{
  do {
    if (param_1 <= param_2) {
      return;
    }
    param_1 = param_1 + -1;
  } while (*param_1 != 10);
  return;
}


/* ELF VA 0x006b2c1c | FUN_007b2c1c */

void FUN_007b2c1c(void *param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  
  lVar3 = -(long)param_1;
  for (lVar2 = 0; (cVar1 = *(char *)((long)param_1 + lVar2), cVar1 == '\t' || (cVar1 == ' '));
      lVar2 = lVar2 + 1) {
    lVar3 = lVar3 + -1;
  }
  if (cVar1 == '\0') {
    pcVar5 = (char *)((long)param_1 + lVar2);
  }
  else {
    pcVar4 = (char *)((long)param_1 + lVar2);
    do {
      pcVar4 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    do {
      pcVar5 = pcVar4;
      if (pcVar5 <= (char *)((long)param_1 + lVar2)) break;
      cVar1 = pcVar5[-1];
      pcVar4 = pcVar5 + -1;
    } while (cVar1 == ' ' || cVar1 == '\t');
  }
  if (lVar2 != 0) {
    memmove(param_1,(void *)((long)param_1 + lVar2),(size_t)(pcVar5 + lVar3));
  }
  ((char *)((long)param_1 + (long)pcVar5))[lVar3] = '\0';
  return;
}


/* ELF VA 0x006b2cd0 | thunk_FUN_007b2cdc */

void thunk_FUN_007b2cdc(void)

{
  FUN_007b2cdc();
  return;
}


/* ELF VA 0x006b2cdc | FUN_007b2cdc */

void FUN_007b2cdc(char *param_1)

{
  for (; (*param_1 == ' ' || (*param_1 == '\t')); param_1 = param_1 + 1) {
  }
  return;
}


/* ELF VA 0x006b2cf4 | FUN_007b2cf4 */

void FUN_007b2cf4(char *param_1,size_t param_2,char *param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 *local_60;
  undefined1 *puStack_58;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puStack_58 = &stack0xffffffffffffff80;
  puStack_50 = auStack_b0;
  uStack_48 = 0xffffff80ffffffd8;
  local_a8 = param_4;
  uStack_a0 = param_5;
  local_98 = param_6;
  uStack_90 = param_7;
  local_88 = param_8;
  local_60 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,param_2,param_3,&local_60);
  if (param_1 != (char *)0x0) {
                    /* try { // try from 007b2d84 to 008b2d93 has its CatchHandler @ 007b2e14 */
    if ((int)param_2 <= iVar2 || iVar2 == -1) {
      iVar2 = (int)param_2 + -1;
    }
    param_1[iVar2] = '\0';
  }
                    /* try { // try from 007b2d94 to 008b2db7 has its CatchHandler @ 007b2b90 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b2db8 | FUN_007b2db8 */

void FUN_007b2db8(void)

{
  long lVar1;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
                    /* try { // try from 007b2dc8 to 008b2dd7 has its CatchHandler @ 007b2b90 */
                    /* try { // try from 007b2dd8 to 008b2de7 has its CatchHandler @ 007b2dec */
                    /* try { // try from 007b2de8 to 008b2e27 has its CatchHandler @ 007b2b90 */
                    /* catch() { ... } // from try @ 007b2dd8 with catch @ 007b2dec */
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 007b2db8 with catch @ 007b2e00 */
  ppuStack_68 = &local_70;
                    /* catch() { ... } // from try @ 007b2d84 with catch @ 007b2e14 */
  puStack_60 = auStack_a0;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = in_x3;
  uStack_90 = in_x4;
  local_88 = in_x5;
  uStack_80 = in_x6;
  local_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
                    /* try { // try from 007b2e28 to 008b2e7b has its CatchHandler @ 007b2e28
                       catch() { ... } // from try @ 007b2e28 with catch @ 007b2e28
                       catch() { ... } // from try @ 007b2e80 with catch @ 007b2e28
                       catch() { ... } // from try @ 007b2ed4 with catch @ 007b2e28
                       catch() { ... } // from try @ 007b2ef8 with catch @ 007b2e28 */
  FUN_007b2e54();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b2e54 | FUN_007b2e54 */

void FUN_007b2e54(long *param_1,long *param_2,char *param_3,long *param_4)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  long local_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long local_48;
  
  lVar6 = DAT_00993190;
  lVar3 = tpidr_el0;
                    /* try { // try from 007b2e7c to 008b2e7f has its CatchHandler @ 007b2ea0 */
  local_48 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 007b2e80 to 008b2ec3 has its CatchHandler @ 007b2e28 */
  if (*param_3 == '%') {
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 007b2e7c with catch @ 007b2ea0
                        */
    if (param_3[1] == '.') {
                    /* catch() { ... } // from try @ 007b2ed0 with catch @ 007b2ed8 */
                    /* catch() { ... } // from try @ 007b2ec4 with catch @ 007b2ef0 */
                    /* try { // try from 007b2ef4 to 008b2ef7 has its CatchHandler @ 007b2f0c */
      if (((param_3[2] != '*') || (param_3[3] != 's')) || (param_3[4] != '\0')) goto LAB_007b2ef8;
      uVar2 = *(uint *)(param_4 + 3);
      if ((int)uVar2 < 0) {
        lVar6 = (long)(int)uVar2 + 8;
        uVar9 = (uint)lVar6;
                    /* catch() { ... } // from try @ 007b3050 with catch @ 007b2fc0 */
        *(uint *)(param_4 + 3) = uVar9;
        if (0xfffffff8 < uVar2) goto LAB_007b2ff4;
        iVar4 = *(int *)(param_4[1] + (long)(int)uVar2);
        if ((-9 < (int)uVar2) || (*(uint *)(param_4 + 3) = uVar2 + 0x10, 0xfffffff8 < uVar9))
        goto LAB_007b3004;
        puVar7 = (undefined8 *)(param_4[1] + lVar6);
      }
      else {
LAB_007b2ff4:
        piVar8 = (int *)*param_4;
        *param_4 = (long)(piVar8 + 2);
        iVar4 = *piVar8;
LAB_007b3004:
        puVar7 = (undefined8 *)*param_4;
        *param_4 = (long)(puVar7 + 1);
      }
      pcVar11 = (char *)*puVar7;
      iVar10 = iVar4;
      if (5 < iVar4) {
        iVar10 = 6;
      }
      if (pcVar11 != (char *)0x0) {
        iVar10 = iVar4;
      }
      pcVar1 = "(null)";
      if (pcVar11 != (char *)0x0) {
        pcVar1 = pcVar11;
      }
      pcVar11 = pcVar1 + iVar10;
      *param_1 = (long)pcVar1;
    }
    else {
      if ((param_3[1] != 's') || (param_3[2] != '\0')) goto LAB_007b2ef8;
      uVar2 = *(uint *)(param_4 + 3);
                    /* try { // try from 007b2ec4 to 008b2ecf has its CatchHandler @ 007b2ef0 */
      if (((int)uVar2 < 0) && (*(uint *)(param_4 + 3) = uVar2 + 8, uVar2 < 0xfffffff9)) {
                    /* try { // try from 007b2ed0 to 008b2ed3 has its CatchHandler @ 007b2ed8 */
        puVar7 = (undefined8 *)(param_4[1] + (long)(int)uVar2);
                    /* try { // try from 007b2ed4 to 008b2ef3 has its CatchHandler @ 007b2e28 */
      }
      else {
        puVar7 = (undefined8 *)*param_4;
        *param_4 = (long)(puVar7 + 1);
      }
                    /* try { // try from 007b2f88 to 008b2f8f has its CatchHandler @ 007b2fa8 */
                    /* try { // try from 007b2f90 to 008b2fbf has its CatchHandler @ 007b2f10 */
      pcVar11 = "(null)";
      if ((char *)*puVar7 != (char *)0x0) {
        pcVar11 = (char *)*puVar7;
      }
      *param_1 = (long)pcVar11;
      if (param_2 == (long *)0x0) goto LAB_007b2f4c;
      sVar5 = strlen(pcVar11);
                    /* catch() { ... } // from try @ 007b2f88 with catch @ 007b2fa8 */
      pcVar11 = pcVar11 + sVar5;
    }
  }
  else {
LAB_007b2ef8:
                    /* try { // try from 007b2ef8 to 008b2f0f has its CatchHandler @ 007b2e28 */
    lStack_68 = param_4[1];
    local_70 = *param_4;
    lStack_58 = param_4[3];
    lStack_60 = param_4[2];
    iVar10 = *(int *)(DAT_00993190 + 0x6268);
    pcVar11 = *(char **)(DAT_00993190 + 0x6270);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 007b2ef4 with catch @ 007b2f0c
                        */
                    /* try { // try from 007b2f10 to 008b2f87 has its CatchHandler @ 007b2f10
                       catch() { ... } // from try @ 007b2f10 with catch @ 007b2f10
                       catch() { ... } // from try @ 007b2f90 with catch @ 007b2f10 */
    iVar4 = vsnprintf(pcVar11,(long)iVar10,param_3,&local_70);
    if (pcVar11 != (char *)0x0) {
      if (iVar10 <= iVar4 || iVar4 == -1) {
        iVar4 = iVar10 + -1;
      }
      pcVar11[iVar4] = '\0';
    }
    lVar6 = *(long *)(lVar6 + 0x6270);
    *param_1 = lVar6;
    if (param_2 == (long *)0x0) goto LAB_007b2f4c;
    pcVar11 = (char *)(lVar6 + iVar4);
  }
  *param_2 = (long)pcVar11;
LAB_007b2f4c:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007b3040 to 008b304f has its CatchHandler @ 007b3074 */
  __stack_chk_fail();
}


/* ELF VA 0x006b3044 | FUN_007b3044 */

uint FUN_007b3044(byte *param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  byte *pbVar6;
  uint uVar7;
  
  uVar1 = ~param_3;
  uVar4 = uVar1;
  if (param_2 == 0) {
    if (*param_1 == 0) {
      return param_3;
    }
    pbVar6 = param_1 + 2;
    uVar2 = (uint)*param_1;
    do {
      uVar7 = (uint)pbVar6[-1];
      uVar3 = uVar4;
      if (((uVar2 == 0x23) && (uVar7 == 0x23)) && (uVar3 = uVar1, *pbVar6 != 0x23)) {
        uVar3 = uVar4;
      }
      pbVar6 = pbVar6 + 1;
      uVar4 = *(uint *)(&DAT_001a4678 + (ulong)(uVar3 & 0xff ^ uVar2) * 4) ^ uVar3 >> 8;
      uVar2 = uVar7;
    } while (uVar7 != 0);
  }
  else {
                    /* try { // try from 007b3050 to 008b309f has its CatchHandler @ 007b2fc0 */
    uVar5 = param_2 - 1;
    do {
      uVar2 = uVar4;
      if (((1 < uVar5) && (*param_1 == 0x23)) &&
         ((param_1[1] == 0x23 && (uVar2 = uVar1, param_1[2] != 0x23)))) {
        uVar2 = uVar4;
      }
      uVar5 = uVar5 - 1;
                    /* catch() { ... } // from try @ 007b3040 with catch @ 007b3074 */
      uVar4 = *(uint *)(&DAT_001a4678 + (ulong)(uVar2 & 0xff ^ (uint)*param_1) * 4) ^ uVar2 >> 8;
      param_1 = param_1 + 1;
    } while (uVar5 != 0xffffffffffffffff);
  }
  return ~uVar4;
}


/* ELF VA 0x006b3124 | FUN_007b3124 */

void * FUN_007b3124(char *param_1,char *param_2,size_t *param_3,int param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  FILE *__stream;
  long lVar4;
  size_t __n;
  void *__ptr;
  size_t sVar5;
  int *piVar6;
  long lVar7;
  short sVar8;
  int *piVar9;
  
  if (param_3 != (size_t *)0x0) {
    *param_3 = 0;
  }
  __stream = fopen(param_1,param_2);
  if (__stream == (FILE *)0x0) {
    return (void *)0x0;
  }
  lVar4 = ftell(__stream);
  if ((((lVar4 != -1) && (iVar3 = fseek(__stream,0,2), iVar3 == 0)) &&
      (__n = ftell(__stream), __n != 0xffffffffffffffff)) &&
     (iVar3 = fseek(__stream,lVar4,0), iVar3 == 0)) {
    lVar4 = __n + (long)param_4;
    __ptr = (void *)(*(code *)PTR_malloc_0093ceb8)(lVar4,DAT_009931a0);
    lVar2 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar6 = (int *)(DAT_00993190 + 0x6120);
      piVar9 = (int *)(DAT_00993190 + (long)*(short *)(DAT_00993190 + 0x6128) * 8 + 0x612c);
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
                    /* try { // try from 007b321c to 008b322b has its CatchHandler @ 007b3250 */
      if (*piVar9 != *piVar1) {
                    /* try { // try from 007b322c to 008b327b has its CatchHandler @ 007b3198 */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar7 = DAT_00993190 + (long)iVar3 * 8;
                    /* catch() { ... } // from try @ 007b321c with catch @ 007b3250 */
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        piVar9 = (int *)(lVar7 + 0x612c);
        *piVar9 = *piVar1;
        *(undefined4 *)(lVar7 + 0x6130) = 0;
      }
      if (lVar4 == -1) {
        piVar6 = (int *)(lVar2 + 0x6124);
        *(short *)((long)piVar9 + 6) = *(short *)((long)piVar9 + 6) + 1;
      }
      else {
        *(short *)(piVar9 + 1) = (short)piVar9[1] + 1;
      }
      *piVar6 = *piVar6 + 1;
    }
    if (__ptr != (void *)0x0) {
      sVar5 = fread(__ptr,1,__n,__stream);
      if (sVar5 != __n) {
        fclose(__stream);
        lVar4 = DAT_00993190;
        if (DAT_00993190 != 0) {
          piVar1 = (int *)(DAT_00993190 + 0x3f88);
          lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
          lVar2 = DAT_00993190 + lVar7 * 8;
          if (*(int *)(lVar2 + 0x612c) == *piVar1) {
            sVar8 = *(short *)(lVar2 + 0x6132) + 1;
          }
          else {
            iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
            lVar2 = DAT_00993190 + (long)iVar3 * 8;
            *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
            lVar7 = (long)iVar3;
            *(int *)(lVar2 + 0x612c) = *piVar1;
            *(undefined4 *)(lVar2 + 0x6130) = 0;
            sVar8 = 1;
          }
          iVar3 = *(int *)(lVar4 + 0x6124);
          *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
          *(int *)(lVar4 + 0x6124) = iVar3 + 1;
        }
                    /* catch() { ... } // from try @ 007b3410 with catch @ 007b3380 */
        (*(code *)PTR_free_0093cec0)(__ptr,DAT_009931a0);
        return (void *)0x0;
      }
      if (0 < param_4) {
        memset((void *)((long)__ptr + __n),0,(long)param_4);
      }
      fclose(__stream);
      if (param_3 != (size_t *)0x0) {
        *param_3 = __n;
        return __ptr;
      }
      return __ptr;
    }
  }
  fclose(__stream);
                    /* catch() { ... } // from try @ 007b322c with catch @ 007b3198 */
  return (void *)0x0;
}


/* ELF VA 0x006b3390 | FUN_007b3390 */

ulong FUN_007b3390(undefined2 *param_1,int param_2,char *param_3,char *param_4,long *param_5)

{
  long lVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined1 local_5c [4];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  puVar5 = param_1 + (long)param_2 + -1;
  puVar4 = param_1;
  if (param_1 < puVar5) {
    puVar3 = param_1;
    if (param_4 == (char *)0x0) {
      do {
        puVar4 = puVar3;
        if (*param_3 == '\0') break;
        iVar2 = FUN_007b2338(local_5c,param_3,0);
        param_3 = param_3 + iVar2;
        puVar4 = puVar3 + 1;
                    /* catch() { ... } // from try @ 007b3400 with catch @ 007b3434 */
        *puVar3 = local_5c._0_2_;
        puVar3 = puVar4;
      } while (puVar4 < puVar5);
    }
    else {
      do {
        puVar4 = puVar3;
        if ((param_4 <= param_3) || (*param_3 == '\0')) break;
                    /* try { // try from 007b3400 to 008b340f has its CatchHandler @ 007b3434 */
        iVar2 = FUN_007b2338(local_5c,param_3,param_4);
        param_3 = param_3 + iVar2;
        puVar4 = puVar3 + 1;
        *puVar3 = local_5c._0_2_;
                    /* try { // try from 007b3410 to 008b345f has its CatchHandler @ 007b3380 */
        puVar3 = puVar4;
      } while (puVar4 < puVar5);
    }
  }
  *puVar4 = 0;
  if (param_5 != (long *)0x0) {
    *param_5 = (long)param_3;
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (ulong)((long)puVar4 - (long)param_1) >> 1;
}


/* ELF VA 0x006b3490 | FUN_007b3490 */

int FUN_007b3490(char *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((param_2 == (char *)0x0) || (param_1 < param_2)) {
    if (param_2 == (char *)0x0) {
      if (*param_1 == '\0') goto LAB_007b34c8;
      iVar3 = 0;
      do {
        iVar2 = FUN_007b2338(auStack_3c,param_1,0);
        param_1 = param_1 + iVar2;
        iVar3 = iVar3 + 1;
      } while (*param_1 != '\0');
    }
    else {
      iVar3 = 0;
      do {
        if (*param_1 == '\0') break;
        iVar2 = FUN_007b2338(auStack_3c,param_1,param_2);
        param_1 = param_1 + iVar2;
        iVar3 = iVar3 + 1;
      } while (param_1 < param_2);
    }
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return iVar3;
    }
  }
  else {
LAB_007b34c8:
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 007b35e8 with catch @ 007b3558 */
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b356c | FUN_007b356c */

int FUN_007b356c(byte *param_1,int param_2,ushort *param_3,ushort *param_4)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  long lVar7;
  
  pbVar4 = param_1 + param_2 + -1;
  pbVar5 = param_1;
  if (param_1 < pbVar4) {
    iVar3 = (int)(param_1 + param_2);
    if (param_4 == (ushort *)0x0) {
      do {
        uVar2 = *param_3;
        if (uVar2 == 0) break;
        if (uVar2 < 0x80) {
          *pbVar5 = (byte)uVar2;
          pbVar5 = pbVar5 + 1;
        }
        else {
          iVar1 = ~(uint)pbVar5 + iVar3;
          if (uVar2 < 0x800) {
            if (1 < iVar1) {
              lVar7 = 1;
              *pbVar5 = (byte)(uVar2 >> 6) | 0xc0;
              lVar6 = 2;
LAB_007b36ec:
              pbVar5[lVar7] = (byte)uVar2 & 0x3f | 0x80;
              pbVar5 = pbVar5 + lVar6;
            }
          }
          else if (2 < iVar1) {
            *pbVar5 = (byte)(uVar2 >> 0xc) | 0xe0;
            lVar6 = 3;
            pbVar5[1] = (byte)(uVar2 >> 6) & 0x3f | 0x80;
            lVar7 = 2;
            goto LAB_007b36ec;
          }
        }
        param_3 = param_3 + 1;
      } while (pbVar5 < pbVar4);
    }
    else {
      do {
        while( true ) {
          if ((param_4 <= param_3) || (uVar2 = *param_3, uVar2 == 0)) goto LAB_007b365c;
          if (0x7f < uVar2) break;
          *pbVar5 = (byte)uVar2;
          pbVar5 = pbVar5 + 1;
joined_r0x007b35e0:
          param_3 = param_3 + 1;
                    /* try { // try from 007b35d8 to 008b35e7 has its CatchHandler @ 007b360c */
          if (pbVar4 <= pbVar5) goto LAB_007b365c;
        }
        iVar1 = ~(uint)pbVar5 + iVar3;
        if (uVar2 < 0x800) {
          if (1 < iVar1) {
                    /* catch() { ... } // from try @ 007b35d8 with catch @ 007b360c */
            lVar7 = 1;
            *pbVar5 = (byte)(uVar2 >> 6) | 0xc0;
            lVar6 = 2;
            goto LAB_007b3640;
          }
          goto joined_r0x007b35e0;
        }
                    /* try { // try from 007b35e8 to 008b3637 has its CatchHandler @ 007b3558 */
        if (2 < iVar1) {
          *pbVar5 = (byte)(uVar2 >> 0xc) | 0xe0;
          lVar6 = 3;
          pbVar5[1] = (byte)(uVar2 >> 6) & 0x3f | 0x80;
          lVar7 = 2;
LAB_007b3640:
          pbVar5[lVar7] = (byte)uVar2 & 0x3f | 0x80;
          pbVar5 = pbVar5 + lVar6;
          goto joined_r0x007b35e0;
        }
        param_3 = param_3 + 1;
      } while (pbVar5 < pbVar4);
    }
  }
LAB_007b365c:
  *pbVar5 = 0;
  return (int)pbVar5 - (int)param_1;
}


/* ELF VA 0x006b3700 | FUN_007b3700 */

int FUN_007b3700(ushort *param_1,ushort *param_2)

{
  bool bVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  
  if ((param_2 != (ushort *)0x0) && (param_2 <= param_1)) {
    return 0;
  }
  if (param_2 == (ushort *)0x0) {
    uVar3 = *param_1;
    if (uVar3 == 0) {
      return 0;
    }
    iVar2 = 0;
    do {
      param_1 = param_1 + 1;
      iVar4 = 2;
      if (0x7ff < uVar3) {
        iVar4 = 3;
      }
      bVar1 = uVar3 < 0x80;
      uVar3 = *param_1;
      if (bVar1) {
        iVar4 = 1;
      }
      iVar2 = iVar4 + iVar2;
    } while (uVar3 != 0);
  }
  else {
    iVar2 = 0;
    do {
                    /* catch() { ... } // from try @ 007b37bc with catch @ 007b3728 */
      uVar3 = *param_1;
      if (uVar3 == 0) {
        return iVar2;
      }
      param_1 = param_1 + 1;
      iVar4 = 2;
      if (0x7ff < uVar3) {
        iVar4 = 3;
      }
      if (uVar3 < 0x80) {
        iVar4 = 1;
      }
      iVar2 = iVar4 + iVar2;
    } while (param_1 < param_2);
  }
  return iVar2;
}


/* ELF VA 0x006b3788 | FUN_007b3788 */

uint FUN_007b3788(uint param_1,uint param_2)

{
  float fVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
                    /* try { // try from 007b37ac to 008b37bb has its CatchHandler @ 007b37e0 */
                    /* try { // try from 007b37bc to 008b380b has its CatchHandler @ 007b3728 */
  uVar2 = NEON_ushl(CONCAT44(param_1,param_1),0xfffffff0fffffff8,4);
  uVar4 = NEON_ushl(CONCAT44(param_2,param_2),0xfffffff0fffffff8,4);
  fVar1 = (float)(param_2 >> 0x18) / 255.0;
  uVar2 = uVar2 & 0xff000000ff;
  uVar3 = NEON_scvtf(uVar2,4);
  uVar5 = NEON_scvtf(CONCAT44((int)((uVar4 & 0xff000000ff) >> 0x20) - (int)(uVar2 >> 0x20),
                              (int)(uVar4 & 0xff000000ff) - (int)uVar2),4);
                    /* catch() { ... } // from try @ 007b37ac with catch @ 007b37e0 */
  uVar3 = NEON_ushl(CONCAT44((int)((float)((ulong)uVar3 >> 0x20) +
                                  (float)((ulong)uVar5 >> 0x20) * fVar1),
                             (int)((float)uVar3 + (float)uVar5 * fVar1)),0x1000000008,4);
                    /* try { // try from 007b380c to 008b3b77 has its CatchHandler @ 007b380c
                       catch() { ... } // from try @ 007b380c with catch @ 007b380c
                       catch() { ... } // from try @ 007b3ca8 with catch @ 007b380c
                       catch() { ... } // from try @ 007b3e9c with catch @ 007b380c */
  return (uint)uVar3 |
         (int)((float)(param_1 & 0xff) + fVar1 * (float)(int)((param_2 & 0xff) - (param_1 & 0xff)))
         | (uint)((ulong)uVar3 >> 0x20) | 0xff000000;
}


/* ELF VA 0x006b3818 | FUN_007b3818 */

uint FUN_007b3818(float *param_1)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ulong uVar5;
  float fVar6;
  ulong uVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  
  fVar2 = *param_1;
  fVar6 = param_1[1];
  uVar5 = NEON_fmov(0x3f800000,4);
  uVar7 = *(ulong *)(param_1 + 2);
  fVar4 = (float)(uVar7 >> 0x20);
  fVar8 = 1.0;
  if (fVar2 <= 1.0) {
    fVar8 = fVar2;
  }
  uVar5 = uVar5 ^ (uVar5 ^ uVar7) &
                  ~CONCAT44(-(uint)((float)(uVar5 >> 0x20) < fVar4),
                            -(uint)((float)uVar5 < (float)uVar7));
  fVar3 = 0.0;
  if (0.0 <= fVar2) {
    fVar3 = fVar8;
  }
  iVar9 = -(uint)((float)uVar7 < 0.0);
  iVar10 = -(uint)(fVar4 < 0.0);
  fVar8 = 1.0;
  if (fVar6 <= 1.0) {
    fVar8 = fVar6;
  }
  fVar4 = (float)CONCAT13((byte)(uVar5 >> 0x18) & ~(byte)((uint)iVar9 >> 0x18),
                          CONCAT12((byte)(uVar5 >> 0x10) & ~(byte)((uint)iVar9 >> 0x10),
                                   CONCAT11((byte)(uVar5 >> 8) & ~(byte)((uint)iVar9 >> 8),
                                            (byte)uVar5 & ~(byte)iVar9)));
  fVar2 = 0.0;
  if (0.0 <= fVar6) {
    fVar2 = fVar8;
  }
  uVar1 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar5 >> 0x38) &
                                                    ~(byte)((uint)iVar10 >> 0x18),
                                                    CONCAT16((byte)(uVar5 >> 0x30) &
                                                             ~(byte)((uint)iVar10 >> 0x10),
                                                             CONCAT15((byte)(uVar5 >> 0x28) &
                                                                      ~(byte)((uint)iVar10 >> 8),
                                                                      CONCAT14((byte)(uVar5 >> 0x20)
                                                                               & ~(byte)iVar10,fVar4
                                                                              )))) >> 0x20) * 255.0
                                  + 0.5),(int)(fVar4 * 255.0 + 0.5)),0x1800000010,4);
  return (int)(fVar3 * 255.0 + 0.5) | (int)(fVar2 * 255.0 + 0.5) << 8 | (uint)uVar1 |
         (uint)((ulong)uVar1 >> 0x20);
}


/* ELF VA 0x006b38b0 | FUN_007b38b0 */

void FUN_007b38b0(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = param_2;
  fVar5 = param_3;
  if (param_3 <= param_2) {
    fVar2 = param_3;
    fVar5 = param_2;
  }
  fVar4 = -1.0;
  if (param_3 <= param_2) {
    fVar4 = 0.0;
  }
  fVar3 = -0.33333334 - fVar4;
  fVar1 = fVar5;
  if (fVar5 <= param_1) {
    fVar3 = fVar4;
    fVar1 = param_1;
    param_1 = fVar5;
  }
  fVar5 = param_1;
  if (fVar2 <= param_1) {
    fVar5 = fVar2;
  }
  *param_4 = ABS(fVar3 + (param_1 - fVar2) / ((fVar1 - fVar5) * 6.0 + 1e-20));
  *param_5 = (fVar1 - fVar5) / (fVar1 + 1e-20);
  *param_6 = fVar1;
  return;
}


/* ELF VA 0x006b3934 | FUN_007b3934 */

void FUN_007b3934(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 float *param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 == 0.0) {
    *param_6 = param_3;
    *param_5 = param_3;
    *param_4 = param_3;
    return;
  }
  fVar2 = fmodf(param_1,1.0);
  fVar2 = fVar2 / 0.16666667;
  iVar1 = (int)fVar2;
  fVar3 = (1.0 - param_2) * param_3;
  fVar4 = (1.0 - (fVar2 - (float)(int)fVar2) * param_2) * param_3;
  fVar2 = (1.0 - (1.0 - (fVar2 - (float)(int)fVar2)) * param_2) * param_3;
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      *param_4 = param_3;
      *param_5 = fVar2;
      *param_6 = fVar3;
      return;
    }
    if (iVar1 == 1) {
      *param_4 = fVar4;
      *param_5 = param_3;
      *param_6 = fVar3;
      return;
    }
  }
  else {
    if (iVar1 == 2) {
      *param_4 = fVar3;
      *param_5 = param_3;
      *param_6 = fVar2;
      return;
    }
    if (iVar1 == 3) {
      *param_4 = fVar3;
      *param_5 = fVar4;
      *param_6 = param_3;
      return;
    }
    if (iVar1 == 4) {
      *param_4 = fVar2;
      *param_5 = fVar3;
      *param_6 = param_3;
      return;
    }
  }
  *param_4 = param_3;
  *param_5 = fVar3;
  *param_6 = fVar4;
  return;
}


/* ELF VA 0x006b3a68 | FUN_007b3a68 */

uint FUN_007b3a68(int *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = (ulong)*param_1;
  if (*param_1 != 0) {
    lVar2 = uVar4 * 4;
    puVar3 = *(uint **)(param_1 + 2);
    do {
      uVar5 = uVar4 >> 1;
      puVar1 = puVar3 + uVar5 * 4 + 4;
      uVar4 = uVar4 + ~uVar5;
      if (param_2 <= puVar3[uVar5 * 4]) {
        puVar1 = puVar3;
        uVar4 = uVar5;
      }
      puVar3 = puVar1;
    } while (uVar4 != 0);
    if ((puVar1 != *(uint **)(param_1 + 2) + lVar2) && (*puVar1 == param_2)) {
      param_3 = puVar1[2];
    }
  }
  return param_3;
}


/* ELF VA 0x006b3ac0 | FUN_007b3ac0 */

uint FUN_007b3ac0(uint param_1,int *param_2,uint param_3)

{
  uint *puVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = (ulong)*param_2;
  if (*param_2 != 0) {
    lVar2 = uVar4 * 4;
    puVar3 = *(uint **)(param_2 + 2);
    do {
      uVar5 = uVar4 >> 1;
      puVar1 = puVar3 + uVar5 * 4 + 4;
      uVar4 = uVar4 + ~uVar5;
      if (param_3 <= puVar3[uVar5 * 4]) {
        puVar1 = puVar3;
        uVar4 = uVar5;
      }
      puVar3 = puVar1;
    } while (uVar4 != 0);
    if ((puVar1 != *(uint **)(param_2 + 2) + lVar2) && (*puVar1 == param_3)) {
      param_1 = puVar1[2];
    }
  }
  return param_1;
}


/* ELF VA 0x006b3b14 | FUN_007b3b14 */

uint * FUN_007b3b14(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  puVar5 = *(uint **)(param_1 + 2);
  iVar3 = *param_1;
  uVar6 = (ulong)iVar3;
  puVar7 = puVar5 + uVar6 * 4;
  puVar8 = puVar5;
  uVar10 = uVar6;
  if (iVar3 != 0) {
    do {
      uVar11 = uVar10 >> 1;
      puVar9 = puVar8 + uVar11 * 4 + 4;
      uVar10 = uVar10 + ~uVar11;
      if (param_2 <= puVar8[uVar11 * 4]) {
        puVar9 = puVar8;
        uVar10 = uVar11;
      }
      puVar8 = puVar9;
    } while (uVar10 != 0);
                    /* try { // try from 007b3b78 to 008b3b87 has its CatchHandler @ 007b3efc */
                    /* try { // try from 007b3b88 to 008b3ba3 has its CatchHandler @ 007b3eec */
    if ((puVar9 != puVar7) && (puVar7 = puVar9, *puVar9 == param_2)) goto LAB_007b3c10;
  }
  lVar12 = (long)puVar7 - (long)puVar5;
  if (iVar3 == param_1[1]) {
    iVar1 = iVar3;
    if (iVar3 < 0) {
      iVar1 = iVar3 + 1;
    }
                    /* try { // try from 007b3bb0 to 008b3bbf has its CatchHandler @ 007b3efc */
    iVar2 = 8;
    if (iVar3 != 0) {
      iVar2 = iVar3 + (iVar1 >> 1);
    }
    if (iVar2 <= iVar3 + 1) {
      iVar2 = iVar3 + 1;
    }
    FUN_007d4e60(param_1,iVar2);
    uVar6 = (ulong)*param_1;
    puVar5 = *(uint **)(param_1 + 2);
  }
  lVar4 = uVar6 - (lVar12 >> 4);
  if (lVar4 != 0 && lVar12 >> 4 <= (long)uVar6) {
    memmove((void *)((long)puVar5 + lVar12 + 0x10),(void *)((long)puVar5 + lVar12),lVar4 * 0x10);
    puVar5 = *(uint **)(param_1 + 2);
  }
  *(uint *)((long)puVar5 + lVar12) = param_2;
  ((uint *)((long)puVar5 + lVar12))[2] = param_3;
  puVar9 = (uint *)(*(long *)(param_1 + 2) + lVar12);
  *param_1 = *param_1 + 1;
LAB_007b3c10:
  return puVar9 + 2;
}


/* ELF VA 0x006b3c2c | FUN_007b3c2c */

uint * FUN_007b3c2c(uint param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  puVar5 = *(uint **)(param_2 + 2);
  iVar3 = *param_2;
  uVar6 = (ulong)iVar3;
  puVar7 = puVar5 + uVar6 * 4;
  puVar8 = puVar5;
  uVar10 = uVar6;
  if (iVar3 != 0) {
    do {
      uVar11 = uVar10 >> 1;
      puVar9 = puVar8 + uVar11 * 4 + 4;
      uVar10 = uVar10 + ~uVar11;
      if (param_3 <= puVar8[uVar11 * 4]) {
        puVar9 = puVar8;
        uVar10 = uVar11;
      }
      puVar8 = puVar9;
    } while (uVar10 != 0);
                    /* try { // try from 007b3ca0 to 008b3ca7 has its CatchHandler @ 007b3ee4 */
    if ((puVar9 != puVar7) && (puVar7 = puVar9, *puVar9 == param_3)) goto LAB_007b3d28;
  }
                    /* try { // try from 007b3ca8 to 008b3cdb has its CatchHandler @ 007b380c */
  lVar12 = (long)puVar7 - (long)puVar5;
  if (iVar3 == param_2[1]) {
    iVar1 = iVar3;
    if (iVar3 < 0) {
      iVar1 = iVar3 + 1;
    }
    iVar2 = 8;
    if (iVar3 != 0) {
      iVar2 = iVar3 + (iVar1 >> 1);
    }
                    /* try { // try from 007b3cdc to 008b3ce7 has its CatchHandler @ 007b3ecc */
    if (iVar2 <= iVar3 + 1) {
      iVar2 = iVar3 + 1;
    }
    FUN_007d4e60(param_2,iVar2);
    uVar6 = (ulong)*param_2;
    puVar5 = *(uint **)(param_2 + 2);
  }
  lVar4 = uVar6 - (lVar12 >> 4);
  if (lVar4 != 0 && lVar12 >> 4 <= (long)uVar6) {
    memmove((void *)((long)puVar5 + lVar12 + 0x10),(void *)((long)puVar5 + lVar12),lVar4 * 0x10);
    puVar5 = *(uint **)(param_2 + 2);
  }
  *(uint *)((long)puVar5 + lVar12) = param_3;
  ((uint *)((long)puVar5 + lVar12))[2] = param_1;
  puVar9 = (uint *)(*(long *)(param_2 + 2) + lVar12);
  *param_2 = *param_2 + 1;
LAB_007b3d28:
  return puVar9 + 2;
}


/* ELF VA 0x006b3d44 | FUN_007b3d44 */

void FUN_007b3d44(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  uint *puVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  puVar6 = *(uint **)(param_1 + 2);
  iVar4 = *param_1;
  uVar7 = (ulong)iVar4;
  puVar8 = puVar6 + uVar7 * 4;
  puVar9 = puVar6;
  uVar10 = uVar7;
  if (iVar4 != 0) {
    do {
      uVar11 = uVar10 >> 1;
      puVar3 = puVar9 + uVar11 * 4 + 4;
      uVar10 = uVar10 + ~uVar11;
      if (param_2 <= puVar9[uVar11 * 4]) {
        puVar3 = puVar9;
        uVar10 = uVar11;
      }
      puVar9 = puVar3;
    } while (uVar10 != 0);
    if ((puVar3 != puVar8) && (puVar8 = puVar3, *puVar3 == param_2)) {
      puVar3[2] = param_3;
      return;
    }
  }
  lVar12 = (long)puVar8 - (long)puVar6;
  if (iVar4 == param_1[1]) {
    iVar1 = iVar4;
    if (iVar4 < 0) {
      iVar1 = iVar4 + 1;
    }
    iVar2 = 8;
    if (iVar4 != 0) {
      iVar2 = iVar4 + (iVar1 >> 1);
    }
    if (iVar2 <= iVar4 + 1) {
      iVar2 = iVar4 + 1;
    }
    FUN_007d4e60(param_1,iVar2);
    uVar7 = (ulong)*param_1;
    puVar6 = *(uint **)(param_1 + 2);
  }
  lVar5 = uVar7 - (lVar12 >> 4);
  if (lVar5 != 0 && lVar12 >> 4 <= (long)uVar7) {
    memmove((void *)((long)puVar6 + lVar12 + 0x10),(void *)((long)puVar6 + lVar12),lVar5 * 0x10);
    puVar6 = *(uint **)(param_1 + 2);
  }
  *(uint *)((long)puVar6 + lVar12) = param_2;
  ((uint *)((long)puVar6 + lVar12))[2] = param_3;
  *param_1 = *param_1 + 1;
                    /* try { // try from 007b3e58 to 008b3e7b has its CatchHandler @ 007b3ee8 */
  return;
}


/* ELF VA 0x006b3e6c | FUN_007b3e6c */

void FUN_007b3e6c(uint param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  uint *puVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  puVar6 = *(uint **)(param_2 + 2);
  iVar4 = *param_2;
  uVar7 = (ulong)iVar4;
                    /* try { // try from 007b3e90 to 008b3e9b has its CatchHandler @ 007b3eb8 */
  puVar8 = puVar6 + uVar7 * 4;
                    /* try { // try from 007b3e9c to 008b3f43 has its CatchHandler @ 007b380c */
  puVar9 = puVar6;
  uVar10 = uVar7;
  if (iVar4 != 0) {
    do {
      uVar11 = uVar10 >> 1;
                    /* catch() { ... } // from try @ 007b3e90 with catch @ 007b3eb8 */
      puVar3 = puVar9 + uVar11 * 4 + 4;
      uVar10 = uVar10 + ~uVar11;
      if (param_3 <= puVar9[uVar11 * 4]) {
        puVar3 = puVar9;
        uVar10 = uVar11;
      }
      puVar9 = puVar3;
    } while (uVar10 != 0);
                    /* catch() { ... } // from try @ 007b3cdc with catch @ 007b3ecc */
    if ((puVar3 != puVar8) && (puVar8 = puVar3, *puVar3 == param_3)) {
      puVar3[2] = param_1;
                    /* catch() { ... } // from try @ 007b3ca0 with catch @ 007b3ee4 */
                    /* catch() { ... } // from try @ 007b3e58 with catch @ 007b3ee8 */
                    /* catch() { ... } // from try @ 007b3b88 with catch @ 007b3eec */
      return;
    }
  }
  lVar12 = (long)puVar8 - (long)puVar6;
  if (iVar4 == param_2[1]) {
    iVar1 = iVar4;
    if (iVar4 < 0) {
      iVar1 = iVar4 + 1;
    }
    iVar2 = 8;
    if (iVar4 != 0) {
      iVar2 = iVar4 + (iVar1 >> 1);
    }
    if (iVar2 <= iVar4 + 1) {
      iVar2 = iVar4 + 1;
    }
    FUN_007d4e60(param_2,iVar2);
    uVar7 = (ulong)*param_2;
                    /* try { // try from 007b3f44 to 008b3f87 has its CatchHandler @ 007b3f44
                       catch() { ... } // from try @ 007b3f44 with catch @ 007b3f44
                       catch() { ... } // from try @ 007b4084 with catch @ 007b3f44 */
    puVar6 = *(uint **)(param_2 + 2);
  }
  lVar5 = uVar7 - (lVar12 >> 4);
  if (lVar5 != 0 && lVar12 >> 4 <= (long)uVar7) {
    memmove((void *)((long)puVar6 + lVar12 + 0x10),(void *)((long)puVar6 + lVar12),lVar5 * 0x10);
    puVar6 = *(uint **)(param_2 + 2);
  }
  *(uint *)((long)puVar6 + lVar12) = param_3;
  ((uint *)((long)puVar6 + lVar12))[2] = param_1;
  *param_2 = *param_2 + 1;
                    /* try { // try from 007b3f88 to 008b3f9f has its CatchHandler @ 007b4134 */
  return;
}


/* ELF VA 0x006b3f94 | FUN_007b3f94 */

void FUN_007b3f94(int *param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  uint *puVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
                    /* try { // try from 007b3fa0 to 008b3fd3 has its CatchHandler @ 007b4124 */
  puVar6 = *(uint **)(param_1 + 2);
  iVar4 = *param_1;
  uVar7 = (ulong)iVar4;
  puVar8 = puVar6 + uVar7 * 4;
  puVar9 = puVar6;
  uVar10 = uVar7;
  if (iVar4 != 0) {
    do {
      uVar11 = uVar10 >> 1;
      puVar3 = puVar9 + uVar11 * 4 + 4;
      uVar10 = uVar10 + ~uVar11;
      if (param_2 <= puVar9[uVar11 * 4]) {
        puVar3 = puVar9;
        uVar10 = uVar11;
      }
      puVar9 = puVar3;
    } while (uVar10 != 0);
    if ((puVar3 != puVar8) && (puVar8 = puVar3, *puVar3 == param_2)) {
      *(undefined8 *)(puVar3 + 2) = param_3;
      return;
    }
  }
  lVar12 = (long)puVar8 - (long)puVar6;
                    /* try { // try from 007b4030 to 008b403b has its CatchHandler @ 007b414c */
  if (iVar4 == param_1[1]) {
    iVar1 = iVar4;
    if (iVar4 < 0) {
      iVar1 = iVar4 + 1;
    }
    iVar2 = 8;
    if (iVar4 != 0) {
      iVar2 = iVar4 + (iVar1 >> 1);
    }
    if (iVar2 <= iVar4 + 1) {
      iVar2 = iVar4 + 1;
    }
    FUN_007d4e60(param_1,iVar2);
    uVar7 = (ulong)*param_1;
                    /* try { // try from 007b406c to 008b4073 has its CatchHandler @ 007b413c */
    puVar6 = *(uint **)(param_1 + 2);
  }
  lVar5 = uVar7 - (lVar12 >> 4);
  if (lVar5 != 0 && lVar12 >> 4 <= (long)uVar7) {
                    /* try { // try from 007b4078 to 008b4083 has its CatchHandler @ 007b414c */
                    /* try { // try from 007b4084 to 008b418b has its CatchHandler @ 007b3f44 */
    memmove((void *)((long)puVar6 + lVar12 + 0x10),(void *)((long)puVar6 + lVar12),lVar5 * 0x10);
    puVar6 = *(uint **)(param_1 + 2);
  }
  *(uint *)((long)puVar6 + lVar12) = param_2;
  *(undefined8 *)((uint *)((long)puVar6 + lVar12) + 2) = param_3;
  *param_1 = *param_1 + 1;
  return;
}


/* ELF VA 0x006b40bc | FUN_007b40bc */

void FUN_007b40bc(undefined4 param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(DAT_00993190 + 0x49d0);
  *(undefined4 *)(DAT_00993190 + 0x49e0) = param_1;
  *puVar1 = *puVar1 | 1;
  return;
}


/* ELF VA 0x006b40e4 | FUN_007b40e4 */

void FUN_007b40e4(uint *param_1,char *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_3 == 0) {
    sVar3 = strlen(param_2);
    iVar5 = (int)sVar3;
    uVar7 = *param_1;
    uVar4 = param_1[1];
    if (uVar7 < 2) {
      uVar7 = 1;
    }
    uVar6 = uVar7 + iVar5;
    if ((int)uVar6 < (int)uVar4) goto LAB_007b413c;
  }
  else {
    iVar5 = (int)param_3 - (int)param_2;
    uVar7 = *param_1;
    uVar4 = param_1[1];
    if (uVar7 < 2) {
      uVar7 = 1;
    }
    uVar6 = uVar7 + iVar5;
    if ((int)uVar6 < (int)uVar4) goto LAB_007b413c;
  }
                    /* catch() { ... } // from try @ 007b3fa0 with catch @ 007b4124 */
  uVar1 = uVar6;
  if ((int)uVar6 <= (int)(uVar4 * 2)) {
    uVar1 = uVar4 * 2;
  }
                    /* catch() { ... } // from try @ 007b3f88 with catch @ 007b4134 */
  FUN_007b41d8(param_1,uVar1);
  uVar4 = param_1[1];
LAB_007b413c:
                    /* catch() { ... } // from try @ 007b406c with catch @ 007b413c */
  if ((int)uVar4 < (int)uVar6) {
    uVar1 = uVar4;
                    /* catch() { ... } // from try @ 007b4030 with catch @ 007b414c
                       catch() { ... } // from try @ 007b4078 with catch @ 007b414c */
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 1;
    }
    uVar2 = 8;
    if (uVar4 != 0) {
      uVar2 = uVar4 + ((int)uVar1 >> 1);
    }
    if ((int)uVar2 <= (int)uVar6) {
      uVar2 = uVar6;
    }
    FUN_007b41d8(param_1,uVar2);
  }
  *param_1 = uVar6;
  memcpy((void *)(*(long *)(param_1 + 2) + (long)(int)((long)(int)uVar7 + -1)),param_2,(long)iVar5);
                    /* catch() { ... } // from try @ 007b41e4 with catch @ 007b418c */
  *(undefined1 *)(*(long *)(param_1 + 2) + (long)(int)uVar7 + -1 + (long)iVar5) = 0;
  return;
}


/* ELF VA 0x006b41d8 | FUN_007b41d8 */

void FUN_007b41d8(int *param_1,int param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  int *piVar6;
  long lVar7;
  short sVar8;
  int *piVar9;
  
                    /* try { // try from 007b41e4 to 008b4227 has its CatchHandler @ 007b418c */
  if (param_1[1] < param_2) {
                    /* catch() { ... } // from try @ 007b41d8 with catch @ 007b4210 */
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)((long)param_2,DAT_009931a0);
    lVar4 = DAT_00993190;
                    /* catch() { ... } // from try @ 007b4280 with catch @ 007b4228 */
    if (DAT_00993190 != 0) {
      piVar6 = (int *)(DAT_00993190 + 0x6120);
      piVar9 = (int *)(DAT_00993190 + (long)*(short *)(DAT_00993190 + 0x6128) * 8 + 0x612c);
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      if (*piVar9 != *piVar1) {
                    /* try { // try from 007b4274 to 008b427f has its CatchHandler @ 007b42ac */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
                    /* try { // try from 007b4280 to 008b42c3 has its CatchHandler @ 007b4228 */
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        piVar9 = (int *)(lVar5 + 0x612c);
        *piVar9 = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
      }
      if (param_2 == -1) {
                    /* catch() { ... } // from try @ 007b4274 with catch @ 007b42ac */
        piVar6 = (int *)(lVar4 + 0x6124);
        *(short *)((long)piVar9 + 6) = *(short *)((long)piVar9 + 6) + 1;
      }
      else {
        *(short *)(piVar9 + 1) = (short)piVar9[1] + 1;
      }
      *piVar6 = *piVar6 + 1;
    }
                    /* catch() { ... } // from try @ 007b431c with catch @ 007b42c4 */
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1);
      lVar4 = DAT_00993190;
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar2 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar2 + 0x612c) == *piVar1) {
                    /* try { // try from 007b4310 to 008b431b has its CatchHandler @ 007b4348 */
          sVar8 = *(short *)(lVar2 + 0x6132) + 1;
        }
        else {
                    /* try { // try from 007b431c to 008b435f has its CatchHandler @ 007b42c4 */
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar2 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
                    /* catch() { ... } // from try @ 007b4310 with catch @ 007b4348 */
          lVar7 = (long)iVar3;
          *(int *)(lVar2 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar2 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}


/* ELF VA 0x006b43a0 | FUN_007b43a0 */

void FUN_007b43a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_a0;
  uStack_58 = 0xffffff80ffffffd0;
  local_a0 = param_3;
  uStack_98 = param_4;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  FUN_007b443c(param_1,param_2,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b443c | FUN_007b443c */

void FUN_007b443c(uint *param_1,char *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *__s;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar9 = param_3[1];
  uVar8 = *param_3;
  uVar11 = param_3[3];
  uVar10 = param_3[2];
  uStack_68 = param_3[1];
  local_70 = *param_3;
  uStack_58 = param_3[3];
  uStack_60 = param_3[2];
  iVar5 = vsnprintf((char *)0x0,0,param_2,&local_70);
  if (0 < iVar5) {
    uVar3 = *param_1;
    uVar7 = param_1[1];
    if (uVar3 < 2) {
      uVar3 = 1;
    }
    uVar1 = uVar3 + iVar5;
    if ((int)uVar7 <= (int)uVar1) {
      uVar2 = uVar1;
      if ((int)uVar1 <= (int)(uVar7 * 2)) {
        uVar2 = uVar7 * 2;
      }
      FUN_007b41d8(param_1,uVar2);
      uVar7 = param_1[1];
    }
    if ((int)uVar7 < (int)uVar1) {
      if (uVar7 == 0) {
        uVar7 = 8;
      }
      else {
        uVar2 = uVar7;
        if ((int)uVar7 < 0) {
          uVar2 = uVar7 + 1;
        }
        uVar7 = uVar7 + ((int)uVar2 >> 1);
      }
      if ((int)uVar7 <= (int)uVar1) {
        uVar7 = uVar1;
      }
      FUN_007b41d8(param_1,uVar7);
    }
    *param_1 = uVar1;
    __s = (char *)(*(long *)(param_1 + 2) + (long)(int)uVar3 + -1);
    local_70 = uVar8;
    uStack_68 = uVar9;
    uStack_60 = uVar10;
    uStack_58 = uVar11;
    iVar6 = vsnprintf(__s,(ulong)(iVar5 + 1U),param_2,&local_70);
    if (__s != (char *)0x0) {
      if ((int)(iVar5 + 1U) <= iVar6 || iVar6 == -1) {
        iVar6 = iVar5;
      }
      __s[iVar6] = '\0';
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b4574 | FUN_007b4574 */

void FUN_007b4574(int *param_1,long param_2,int param_3,int param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 != param_4) {
    if ((param_1[4] == 0) || (*(char *)(param_2 + param_1[4] + -1) == '\n')) {
      iVar2 = *param_1;
      if (iVar2 == param_1[1]) {
        if (iVar2 == 0) {
          iVar3 = 8;
        }
        else {
          iVar3 = iVar2;
          if (iVar2 < 0) {
            iVar3 = iVar2 + 1;
          }
          iVar3 = iVar2 + (iVar3 >> 1);
        }
        if (iVar3 <= iVar2 + 1) {
          iVar3 = iVar2 + 1;
        }
        FUN_007d5024(param_1,iVar3);
        iVar2 = *param_1;
      }
      *(int *)(*(long *)(param_1 + 2) + (long)iVar2 * 4) = param_1[4];
      *param_1 = *param_1 + 1;
    }
    pvVar1 = (void *)(param_2 + param_3);
    while (pvVar1 = memchr(pvVar1,10,(param_2 + param_4) - (long)pvVar1), pvVar1 != (void *)0x0) {
      pvVar1 = (void *)((long)pvVar1 + 1);
      if (pvVar1 < (void *)(param_2 + param_4)) {
        iVar2 = *param_1;
        if (iVar2 == param_1[1]) {
          if (iVar2 == 0) {
            iVar3 = 8;
          }
          else {
            iVar3 = iVar2;
            if (iVar2 < 0) {
              iVar3 = iVar2 + 1;
            }
            iVar3 = iVar2 + (iVar3 >> 1);
          }
          if (iVar3 <= iVar2 + 1) {
            iVar3 = iVar2 + 1;
          }
          FUN_007d5024(param_1,iVar3);
          iVar2 = *param_1;
        }
        *(int *)(*(long *)(param_1 + 2) + (long)iVar2 * 4) = (int)pvVar1 - (int)param_2;
        *param_1 = *param_1 + 1;
      }
    }
    iVar2 = param_1[4];
    if (param_1[4] <= param_4) {
      iVar2 = param_4;
    }
    param_1[4] = iVar2;
  }
  return;
}


/* ELF VA 0x006b46c4 | FUN_007b46c4 */

void FUN_007b46c4(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006b46d8 | FUN_007b46d8 */

void FUN_007b46d8(void)

{
  FUN_007b46f8();
  return;
}


/* ELF VA 0x006b46f8 | FUN_007b46f8 */

void FUN_007b46f8(long *param_1)

{
  uint uVar1;
  float fVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  lVar6 = param_1[4];
  if (lVar6 != 0) {
    lVar5 = *param_1;
    if ((*(byte *)(lVar5 + 0x6084) >> 4 & 1) != 0) {
      FUN_007b2504("Clipper: End() in \'%s\'\n",*(undefined8 *)(*(long *)(lVar5 + 0x4040) + 8));
    }
    lVar4 = DAT_00993190;
                    /* catch() { ... } // from try @ 007b47e0 with catch @ 007b4750 */
    if ((*(uint *)(param_1 + 2) < 0x7fffffff) && (-1 < (int)param_1[1])) {
      fVar11 = *(float *)((long)param_1 + 0x14);
      fVar9 = *(float *)(DAT_00993190 + 0x3938);
      lVar7 = *(long *)(DAT_00993190 + 0x4040);
      fVar8 = *(float *)(param_1 + 3) + *(float *)(param_1[4] + 8) +
              fVar11 * (float)(int)(*(uint *)(param_1 + 2) - *(int *)(param_1[4] + 0x10));
      fVar10 = fVar8 - fVar9;
      *(float *)(lVar7 + 0x124) = fVar8 - fVar11;
      fVar2 = *(float *)(lVar7 + 0x134);
      if (*(float *)(lVar7 + 0x134) < fVar10) {
        fVar2 = fVar10;
      }
      fVar10 = *(float *)(lVar7 + 0x11c);
      *(float *)(lVar7 + 0x11c) = fVar8;
      *(float *)(lVar7 + 0x134) = fVar2;
      *(float *)(lVar7 + 0x14c) = fVar11 - fVar9;
                    /* try { // try from 007b47d0 to 008b47df has its CatchHandler @ 007b4804 */
      if (*(long *)(lVar7 + 0x1c0) != 0) {
        *(float *)(*(long *)(lVar7 + 0x1c0) + 0x1c) = fVar8;
      }
      lVar4 = *(long *)(lVar4 + 0x4e48);
      if (lVar4 != 0) {
                    /* try { // try from 007b47e0 to 008b482f has its CatchHandler @ 007b4750 */
        fVar10 = fVar8 - fVar10;
        if (*(char *)(lVar4 + 0x237) != '\0') {
          FUN_007f3000(lVar4);
          fVar8 = *(float *)(lVar7 + 0x11c);
        }
                    /* catch() { ... } // from try @ 007b47d0 with catch @ 007b4804 */
        *(float *)(lVar4 + 0x80) = fVar8;
        *(int *)(lVar4 + 0x98) = *(int *)(lVar4 + 0x98) + (int)(fVar10 / fVar11 + 0.5);
      }
    }
    uVar1 = *(uint *)(lVar5 + 0x4e30);
    *(undefined4 *)(lVar6 + 0xc) = *(undefined4 *)(lVar6 + 0x18);
    *(uint *)(lVar5 + 0x4e30) = uVar1 - 1;
    if (1 < (int)uVar1) {
      plVar3 = (long *)(*(long *)(lVar5 + 0x4e40) + (ulong)uVar1 * 0x28 + -0x50);
      *(long **)(*plVar3 + 0x20) = plVar3;
    }
    param_1[4] = 0;
  }
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  return;
}


/* ELF VA 0x006b4874 | FUN_007b4874 */

/* WARNING: Removing unreachable block (ram,0x007b49e8) */
/* WARNING: Removing unreachable block (ram,0x007b49f4) */
/* WARNING: Removing unreachable block (ram,0x007b4a24) */
/* WARNING: Removing unreachable block (ram,0x007b4a14) */
/* WARNING: Removing unreachable block (ram,0x007b4a64) */
/* WARNING: Removing unreachable block (ram,0x007b4a7c) */

void FUN_007b4874(float param_1,long *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int *piVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  undefined4 uVar15;
  
  lVar7 = DAT_00993190;
  lVar5 = tpidr_el0;
  lVar10 = *(long *)(lVar5 + 0x28);
  lVar14 = *param_2;
  if (lVar14 == 0) {
    *param_2 = DAT_00993190;
    lVar13 = *(long *)(lVar7 + 0x4040);
    bVar4 = *(byte *)(lVar7 + 0x6084);
    lVar14 = lVar7;
  }
  else {
    lVar13 = *(long *)(lVar14 + 0x4040);
    bVar4 = *(byte *)(lVar14 + 0x6084);
  }
  piVar6 = (int *)(lVar14 + 0x4e30);
  if ((bVar4 >> 4 & 1) == 0) {
    lVar7 = *(long *)(lVar14 + 0x4e48);
  }
  else {
    FUN_007b2504((double)param_1,"Clipper: Begin(%d,%.2f) in \'%s\'\n",param_3,
                 *(undefined8 *)(lVar13 + 8));
    lVar7 = *(long *)(lVar14 + 0x4e48);
  }
  if ((lVar7 != 0) && (*(char *)(lVar7 + 0x237) != '\0')) {
    FUN_007f3000();
  }
  uVar15 = *(undefined4 *)(lVar13 + 0x11c);
  *(undefined4 *)(param_2 + 2) = param_3;
  *(float *)((long)param_2 + 0x14) = param_1;
  *(undefined4 *)(param_2 + 3) = uVar15;
  param_2[1] = 0xffffffff;
  iVar9 = *piVar6;
  piVar11 = piVar6 + 2;
  iVar8 = *piVar11;
  iVar12 = iVar9 + 1;
  *piVar6 = iVar12;
  if (iVar8 <= iVar9) {
    iVar3 = piVar6[3];
    if (iVar3 <= iVar9) {
      iVar8 = iVar3;
      if (iVar3 < 0) {
        iVar8 = iVar3 + 1;
      }
      iVar2 = 8;
      if (iVar3 != 0) {
        iVar2 = iVar3 + (iVar8 >> 1);
      }
      if (iVar2 <= iVar12) {
        iVar2 = iVar12;
      }
      FUN_007d51e8(piVar11,iVar2);
      iVar8 = *piVar11;
    }
    if (iVar8 <= iVar9) {
      lVar7 = (long)iVar8 * 0x28;
      iVar9 = (iVar9 - iVar8) + 1;
      do {
        iVar9 = iVar9 + -1;
        puVar1 = (undefined8 *)(*(long *)(lVar14 + 0x4e40) + lVar7);
        lVar7 = lVar7 + 0x28;
        puVar1[4] = 0;
        puVar1[1] = 0;
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
      } while (iVar9 != 0);
    }
    *piVar11 = iVar12;
    iVar12 = *piVar6;
  }
  lVar14 = *(long *)(lVar14 + 0x4e40) + (long)iVar12 * 0x28;
  *(undefined8 *)(lVar14 + -0x1c) = 0;
  *(undefined8 *)(lVar14 + -0x28) = param_2;
  if (*(int *)(lVar14 + -0xc) < 0) {
    FUN_007d1688(lVar14 + -0x10,0);
  }
  uVar15 = *(undefined4 *)(lVar13 + 0x16c);
  *(undefined4 *)(lVar14 + -0x10) = 0;
  param_2[4] = lVar14 + -0x28;
  *(undefined4 *)(lVar14 + -0x20) = uVar15;
  if (*(long *)(lVar5 + 0x28) == lVar10) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b4b34 | FUN_007b4b34 */

undefined8 FUN_007b4b34(void)

{
  return DAT_00993190;
}


/* ELF VA 0x006b4b44 | FUN_007b4b44 */

void FUN_007b4b44(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x20);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006b4c10 | FUN_007b4c10 */

void FUN_007b4c10(long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  long lVar6;
  
  if (param_2 < param_3) {
                    /* try { // try from 007b4c20 to 008b4d5b has its CatchHandler @ 007b4c20
                       catch() { ... } // from try @ 007b4c20 with catch @ 007b4c20
                       catch() { ... } // from try @ 007b4d64 with catch @ 007b4c20 */
    lVar6 = *(long *)(param_1 + 0x20);
    piVar5 = (int *)(lVar6 + 0x18);
    iVar3 = *piVar5;
    if (iVar3 == *(int *)(lVar6 + 0x1c)) {
      iVar1 = iVar3;
      if (iVar3 < 0) {
        iVar1 = iVar3 + 1;
      }
      iVar2 = 8;
      if (iVar3 != 0) {
        iVar2 = iVar3 + (iVar1 >> 1);
      }
      if (iVar2 <= iVar3 + 1) {
        iVar2 = iVar3 + 1;
      }
      FUN_007d1688(piVar5,iVar2);
      iVar3 = *piVar5;
    }
    puVar4 = (undefined8 *)(*(long *)(lVar6 + 0x20) + (long)iVar3 * 0xc);
    *puVar4 = CONCAT44(param_3,param_2);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(int *)(lVar6 + 0x18) = *(int *)(lVar6 + 0x18) + 1;
  }
  return;
}


/* ELF VA 0x006b4cb8 | FUN_007b4cb8 */

void FUN_007b4cb8(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  iVar3 = *param_1;
  if (iVar3 == param_1[1]) {
    iVar1 = iVar3;
    if (iVar3 < 0) {
      iVar1 = iVar3 + 1;
    }
    iVar2 = 8;
    if (iVar3 != 0) {
      iVar2 = iVar3 + (iVar1 >> 1);
    }
    if (iVar2 <= iVar3 + 1) {
      iVar2 = iVar3 + 1;
    }
    FUN_007d1688(param_1,iVar2);
    iVar3 = *param_1;
  }
  puVar4 = (undefined8 *)(*(long *)(param_1 + 2) + (long)iVar3 * 0xc);
  uVar5 = *param_2;
  *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
  *puVar4 = uVar5;
  *param_1 = *param_1 + 1;
  return;
}


/* ELF VA 0x006b4d48 | FUN_007b4d48 */

bool FUN_007b4d48(long *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  long lVar7;
  bool bVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  undefined8 *puVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  ulong uVar18;
  int iVar19;
  char *pcVar20;
  long lVar21;
  long lVar22;
  int *piVar23;
  long lVar24;
  long lVar25;
  uint uVar26;
  long lVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 local_b8;
  undefined4 local_b0;
  long local_98;
  
                    /* try { // try from 007b4d5c to 008b4d63 has its CatchHandler @ 007b4e10 */
                    /* try { // try from 007b4d64 to 008b4e3b has its CatchHandler @ 007b4c20 */
  lVar7 = tpidr_el0;
  local_98 = *(long *)(lVar7 + 0x28);
  lVar25 = *param_1;
  fVar31 = *(float *)((long)param_1 + 0x14);
  lVar24 = param_1[4];
  lVar22 = *(long *)(lVar25 + 0x4e48);
  lVar27 = *(long *)(lVar25 + 0x4040);
  if ((lVar22 != 0) && (*(char *)(lVar22 + 0x237) != '\0')) {
    FUN_007f3000(lVar22);
  }
  uVar10 = *(uint *)(param_1 + 2);
  if (uVar10 != 0) {
    if (*(long *)(DAT_00993190 + 0x4e48) == 0) {
      cVar6 = *(char *)(*(long *)(DAT_00993190 + 0x4040) + 0xcf);
    }
    else {
      cVar6 = *(char *)(*(long *)(DAT_00993190 + 0x4e48) + 0x249);
    }
    if (cVar6 == '\0') {
      if ((lVar22 == 0) || (*(int *)(lVar24 + 0xc) != 0)) {
        fVar28 = *(float *)((long)param_1 + 0x14);
        if (*(int *)(lVar24 + 0xc) == 0) goto LAB_007b4ef8;
        if (fVar28 <= 0.0) {
          uVar26 = *(uint *)((long)param_1 + 0xc);
          fVar28 = *(float *)(lVar27 + 0x11c);
          fVar29 = *(float *)(param_1 + 3);
          *(float *)((long)param_1 + 0x14) =
               (fVar28 - fVar29) / (float)(int)(uVar26 - (int)param_1[1]);
                    /* catch() { ... } // from try @ 007b4f34 with catch @ 007b4fd0 */
                    /* catch() { ... } // from try @ 007b5034 with catch @ 007b4fe8 */
          if ((((fVar29 <= -16777216.0) || (16777216.0 <= fVar29)) || (fVar28 <= -16777216.0)) ||
             (16777216.0 <= fVar28)) {
            *(float *)((long)param_1 + 0x14) =
                 *(float *)(lVar27 + 0x14c) + *(float *)(lVar25 + 0x3938);
          }
          goto LAB_007b5010;
        }
                    /* catch() { ... } // from try @ 007b4f38 with catch @ 007b4eec */
        uVar26 = *(uint *)((long)param_1 + 0xc);
        iVar11 = *(int *)(lVar24 + 0x18);
LAB_007b5430:
        iVar15 = *(int *)(lVar24 + 0xc);
                    /* try { // try from 007b5438 to 008b5487 has its CatchHandler @ 007b53a8 */
        do {
          lVar22 = DAT_00993190;
          if (iVar11 <= iVar15) {
            if ((int)param_1[2] == 0x7fffffff) goto LAB_007b4df0;
            fVar33 = *(float *)((long)param_1 + 0x14);
            lVar24 = *(long *)(DAT_00993190 + 0x4040);
            fVar30 = *(float *)(lVar24 + 0x11c);
            fVar28 = *(float *)(param_1 + 3) + *(float *)(param_1[4] + 8) +
                     fVar33 * (float)((int)param_1[2] - *(int *)(param_1[4] + 0x10));
            *(float *)(lVar24 + 0x11c) = fVar28;
            fVar29 = *(float *)(lVar22 + 0x3938);
            fVar32 = fVar28 - fVar29;
            *(float *)(lVar24 + 0x124) = fVar28 - fVar33;
            *(float *)(lVar24 + 0x14c) = fVar33 - fVar29;
            fVar29 = *(float *)(lVar24 + 0x134);
            if (*(float *)(lVar24 + 0x134) < fVar32) {
              fVar29 = fVar32;
            }
            *(float *)(lVar24 + 0x134) = fVar29;
            if (*(long *)(lVar24 + 0x1c0) != 0) {
                    /* catch() { ... } // from try @ 007b5670 with catch @ 007b55d8 */
              *(float *)(*(long *)(lVar24 + 0x1c0) + 0x1c) = fVar28;
            }
            lVar22 = *(long *)(lVar22 + 0x4e48);
            if (lVar22 == 0) goto LAB_007b4df0;
            fVar30 = fVar28 - fVar30;
            if (*(char *)(lVar22 + 0x237) != '\0') {
              FUN_007f3000(lVar22);
              fVar28 = *(float *)(lVar24 + 0x11c);
            }
            bVar8 = false;
            *(float *)(lVar22 + 0x80) = fVar28;
            *(int *)(lVar22 + 0x98) = *(int *)(lVar22 + 0x98) + (int)(fVar30 / fVar33 + 0.5);
            goto LAB_007b4df4;
          }
          puVar14 = (uint *)(*(long *)(lVar24 + 0x20) + (long)iVar15 * 0xc);
          uVar1 = *puVar14;
          uVar10 = puVar14[1];
                    /* catch() { ... } // from try @ 007b5428 with catch @ 007b545c */
          if ((int)*(uint *)(param_1 + 2) <= (int)uVar10) {
            uVar10 = *(uint *)(param_1 + 2);
          }
          uVar16 = uVar1;
          if ((int)uVar1 <= (int)uVar26) {
            uVar16 = uVar26;
          }
          *(uint *)(param_1 + 1) = uVar16;
          *(uint *)((long)param_1 + 0xc) = uVar10;
          lVar22 = DAT_00993190;
          if ((int)uVar26 < (int)uVar1) {
            fVar32 = *(float *)((long)param_1 + 0x14);
            lVar27 = *(long *)(DAT_00993190 + 0x4040);
            fVar33 = *(float *)(lVar27 + 0x11c);
            fVar28 = *(float *)(param_1 + 3) + *(float *)(param_1[4] + 8) +
                     fVar32 * (float)(int)(uVar16 - *(int *)(param_1[4] + 0x10));
            *(float *)(lVar27 + 0x11c) = fVar28;
            fVar29 = *(float *)(lVar22 + 0x3938);
            fVar30 = fVar28 - fVar29;
            *(float *)(lVar27 + 0x124) = fVar28 - fVar32;
            *(float *)(lVar27 + 0x14c) = fVar32 - fVar29;
            fVar29 = *(float *)(lVar27 + 0x134);
            if (*(float *)(lVar27 + 0x134) < fVar30) {
              fVar29 = fVar30;
            }
            *(float *)(lVar27 + 0x134) = fVar29;
            if (*(long *)(lVar27 + 0x1c0) != 0) {
              *(float *)(*(long *)(lVar27 + 0x1c0) + 0x1c) = fVar28;
            }
            lVar22 = *(long *)(lVar22 + 0x4e48);
            if (lVar22 != 0) {
              fVar29 = fVar28;
              if (*(char *)(lVar22 + 0x237) != '\0') {
                FUN_007f3000(lVar22);
                uVar16 = *(uint *)(param_1 + 1);
                uVar10 = *(uint *)((long)param_1 + 0xc);
                fVar29 = *(float *)(lVar27 + 0x11c);
                iVar15 = *(int *)(lVar24 + 0xc);
              }
              *(float *)(lVar22 + 0x80) = fVar29;
              *(int *)(lVar22 + 0x98) =
                   *(int *)(lVar22 + 0x98) + (int)((fVar28 - fVar33) / fVar32 + 0.5);
            }
          }
          iVar15 = iVar15 + 1;
          *(int *)(lVar24 + 0xc) = iVar15;
        } while ((uVar16 == uVar10) && (iVar11 = *(int *)(lVar24 + 0x18), iVar15 < iVar11));
        uVar26 = *(uint *)((long)param_1 + 0xc);
      }
      else if (*(char *)(lVar22 + 0x242) == '\0') {
        uVar16 = *(uint *)(lVar24 + 0x10);
        uVar26 = uVar10;
        if ((int)(uVar16 + 1) < (int)uVar10) {
          uVar26 = uVar16 + 1;
        }
        *(uint *)(param_1 + 1) = uVar16;
        *(uint *)((long)param_1 + 0xc) = uVar26;
        if ((int)uVar16 < (int)uVar10) {
          *(uint *)(lVar24 + 0x10) = uVar16 + 1;
        }
      }
      else {
        fVar28 = *(float *)((long)param_1 + 0x14);
LAB_007b4ef8:
        *(undefined4 *)(param_1 + 3) = *(undefined4 *)(lVar27 + 0x11c);
        if (0.0 < fVar28) {
          uVar26 = *(uint *)((long)param_1 + 0xc);
LAB_007b5010:
          if (*(char *)(lVar25 + 0x6040) == '\0') {
            if (((*(char *)(lVar25 + 0x4bf9) == '\0') || (*(long *)(lVar25 + 0x4b60) == 0)) ||
               (*(long *)(*(long *)(lVar25 + 0x4b60) + 0x3a8) != *(long *)(lVar27 + 0x3a8))) {
                    /* catch() { ... } // from try @ 007b5030 with catch @ 007b506c */
              bVar8 = false;
            }
            else {
              bVar8 = true;
              local_b0 = 1;
              local_b8 = CONCAT44((int)*(float *)(lVar25 + 0x4c30),(int)*(float *)(lVar25 + 0x4c28))
              ;
              FUN_007b4cb8(lVar24 + 0x18,&local_b8);
                    /* try { // try from 007b5660 to 008b566f has its CatchHandler @ 007b5694 */
              if (((*(byte *)(lVar25 + 0x4bfd) >> 2 & 1) != 0) && (*(int *)(lVar25 + 0x4c38) == -1))
              {
                    /* try { // try from 007b5670 to 008b56bf has its CatchHandler @ 007b55d8 */
                local_b0 = 0;
                local_b8 = CONCAT44((int)param_1[2],(int)param_1[2] + -1);
                FUN_007b4cb8(lVar24 + 0x18,&local_b8);
              }
            }
            if ((*(int *)(lVar25 + 0x4b68) != 0) &&
               (*(int *)(lVar27 + 0x3c0) == *(int *)(lVar25 + 0x4b68))) {
                    /* catch() { ... } // from try @ 007b5120 with catch @ 007b5084 */
              local_b8 = CONCAT44((int)(*(float *)(lVar27 + 300) + *(float *)(lVar27 + 0x3d4)),
                                  (int)(*(float *)(lVar27 + 300) + *(float *)(lVar27 + 0x3cc)));
              local_b0 = 1;
              FUN_007b4cb8(lVar24 + 0x18,&local_b8);
            }
            if (bVar8) {
              uVar10 = 0x10001;
              if (*(int *)(lVar25 + 0x4c10) != 3) {
                uVar10 = 1;
              }
              uVar10 = uVar10 | -(uint)(*(int *)(lVar25 + 0x4c10) == 2) & 0xff00;
            }
            else {
              uVar10 = 1;
            }
            fVar28 = *(float *)(lVar27 + 0x254);
            fVar29 = *(float *)(lVar27 + 0x25c);
            piVar23 = (int *)(lVar24 + 0x18);
            iVar11 = *piVar23;
                    /* try { // try from 007b5110 to 008b511f has its CatchHandler @ 007b5144 */
            if (iVar11 == *(int *)(lVar24 + 0x1c)) {
                    /* try { // try from 007b5120 to 008b516f has its CatchHandler @ 007b5084 */
              if (iVar11 == 0) {
                iVar15 = 8;
              }
              else {
                iVar15 = iVar11;
                if (iVar11 < 0) {
                  iVar15 = iVar11 + 1;
                }
                iVar15 = iVar11 + (iVar15 >> 1);
              }
              if (iVar15 <= iVar11 + 1) {
                iVar15 = iVar11 + 1;
              }
              FUN_007d1688(piVar23,iVar15);
              iVar11 = *piVar23;
            }
            puVar13 = (undefined8 *)(*(long *)(lVar24 + 0x20) + (long)iVar11 * 0xc);
            *puVar13 = CONCAT44((int)fVar29,(int)fVar28);
            *(uint *)(puVar13 + 1) = uVar10;
            iVar11 = *(int *)(lVar24 + 0x18) + 1;
            *(int *)(lVar24 + 0x18) = iVar11;
          }
          else {
            piVar23 = (int *)(lVar24 + 0x18);
            iVar11 = *piVar23;
            if (iVar11 == *(int *)(lVar24 + 0x1c)) {
                    /* try { // try from 007b5030 to 008b5033 has its CatchHandler @ 007b506c */
              if (iVar11 == 0) {
                iVar15 = 8;
              }
              else {
                    /* try { // try from 007b5034 to 008b5083 has its CatchHandler @ 007b4fe8 */
                iVar15 = iVar11;
                if (iVar11 < 0) {
                  iVar15 = iVar11 + 1;
                }
                iVar15 = iVar11 + (iVar15 >> 1);
              }
                    /* catch() { ... } // from try @ 007b5110 with catch @ 007b5144 */
              if (iVar15 <= iVar11 + 1) {
                iVar15 = iVar11 + 1;
              }
              FUN_007d1688(piVar23,iVar15);
              iVar11 = *piVar23;
            }
            plVar12 = (long *)(*(long *)(lVar24 + 0x20) + (long)iVar11 * 0xc);
            *plVar12 = (ulong)uVar10 << 0x20;
            *(undefined4 *)(plVar12 + 1) = 0;
            iVar11 = *(int *)(lVar24 + 0x18) + 1;
            *(int *)(lVar24 + 0x18) = iVar11;
          }
          if (iVar11 != 0) {
            fVar28 = *(float *)((long)param_1 + 0x14);
            iVar15 = (int)param_1[2];
            pcVar20 = (char *)(*(long *)(lVar24 + 0x20) + 8);
            lVar22 = (long)iVar11 * 0xc;
            do {
              if (*pcVar20 != '\0') {
                fVar29 = *(float *)(lVar27 + 0x11c);
                fVar30 = *(float *)(lVar24 + 8);
                *pcVar20 = '\0';
                uVar10 = uVar26 + (int)pcVar20[1] +
                         (int)((((float)*(int *)(pcVar20 + -8) - fVar29) - fVar30) / fVar28);
                uVar16 = uVar10;
                if ((int)(iVar15 - 1U) <= (int)uVar10) {
                  uVar16 = iVar15 - 1U;
                }
                iVar4 = uVar26 + (int)pcVar20[2] +
                        (int)((((float)*(int *)(pcVar20 + -4) - fVar29) - fVar30) / fVar28 +
                             0.999999);
                uVar1 = uVar26;
                if ((int)uVar26 <= (int)uVar10) {
                  uVar1 = uVar16;
                }
                iVar3 = iVar4;
                if (iVar15 <= iVar4) {
                  iVar3 = iVar15;
                }
                if (iVar4 <= (int)uVar1) {
                  iVar3 = uVar1 + 1;
                }
                *(uint *)(pcVar20 + -8) = uVar1;
                *(int *)(pcVar20 + -4) = iVar3;
              }
              lVar22 = lVar22 + -0xc;
              pcVar20 = pcVar20 + 0xc;
            } while (lVar22 != 0);
          }
          iVar15 = *(int *)(lVar24 + 0xc);
          if (1 < iVar11 - iVar15) {
            lVar22 = (long)iVar15;
            uVar18 = (ulong)(uint)(iVar11 - iVar15);
            do {
              lVar21 = lVar22 * 0xc;
              lVar27 = lVar22;
              do {
                piVar23 = (int *)(*(long *)(lVar24 + 0x20) + lVar21);
                piVar17 = piVar23 + 3;
                if (*piVar17 < *piVar23) {
                  uVar9 = *(undefined8 *)piVar23;
                  *(undefined8 *)piVar23 = *(undefined8 *)piVar17;
                  iVar11 = piVar23[2];
                  piVar23[2] = piVar23[5];
                  *(undefined8 *)piVar17 = uVar9;
                  piVar23[5] = iVar11;
                }
                lVar27 = lVar27 + 1;
                lVar21 = lVar21 + 0xc;
              } while (lVar27 < (long)((uVar18 - 1) + lVar22));
              bVar8 = 2 < (long)uVar18;
              uVar18 = uVar18 - 1;
            } while (bVar8);
            iVar11 = *(int *)(lVar24 + 0x18);
            iVar4 = iVar15 + 1;
            if (iVar15 + 1 < iVar11) {
              do {
                while( true ) {
                  iVar19 = iVar4;
                  lVar22 = *(long *)(lVar24 + 0x20);
                  piVar23 = (int *)(lVar22 + (long)iVar19 * 0xc);
                  piVar17 = (int *)(lVar22 + (long)iVar15 * 0xc + 4);
                  iVar4 = *piVar17;
                  iVar3 = *piVar23;
                  if (iVar3 <= iVar4) break;
                    /* try { // try from 007b5428 to 008b5437 has its CatchHandler @ 007b545c */
                  iVar4 = iVar19 + 1;
                  iVar15 = iVar19;
                  if (iVar11 <= iVar19 + 1) goto LAB_007b5430;
                }
                    /* catch() { ... } // from try @ 007b5438 with catch @ 007b53a8 */
                iVar5 = *(int *)(lVar22 + (long)iVar15 * 0xc);
                iVar2 = *(int *)(lVar22 + (long)iVar19 * 0xc + 4);
                if (iVar3 <= iVar5) {
                  iVar5 = iVar3;
                }
                *(int *)(lVar22 + (long)iVar15 * 0xc) = iVar5;
                if (iVar4 <= iVar2) {
                  iVar4 = iVar2;
                }
                *piVar17 = iVar4;
                memmove(piVar23,piVar23 + 3,(~(long)iVar19 + (long)iVar11) * 0xc);
                iVar11 = *(int *)(lVar24 + 0x18) + -1;
                *(int *)(lVar24 + 0x18) = iVar11;
                iVar4 = iVar15 + 1;
              } while (iVar15 + 1 < iVar11);
            }
          }
          goto LAB_007b5430;
        }
        puVar14 = (uint *)(lVar24 + 0x18);
        uVar10 = *puVar14;
        iVar11 = *(int *)(lVar24 + 0x10);
        if (uVar10 == 0) {
          if (*(int *)(lVar24 + 0x1c) == 0) {
            FUN_007d1688(puVar14,8);
            uVar10 = *puVar14;
          }
          else {
            uVar10 = 0;
          }
          puVar13 = (undefined8 *)(*(long *)(lVar24 + 0x20) + (long)(int)uVar10 * 0xc);
        }
        else {
          if (uVar10 == *(uint *)(lVar24 + 0x1c)) {
                    /* try { // try from 007b4f34 to 008b4f37 has its CatchHandler @ 007b4fd0 */
                    /* try { // try from 007b4f38 to 008b4fe7 has its CatchHandler @ 007b4eec */
            uVar26 = uVar10;
            if ((int)uVar10 < 0) {
              uVar26 = uVar10 + 1;
            }
            iVar15 = uVar10 + ((int)uVar26 >> 1);
            if (iVar15 <= (int)(uVar10 + 1)) {
              iVar15 = uVar10 + 1;
            }
            FUN_007d1688(puVar14,iVar15);
            uVar10 = *puVar14;
          }
          puVar13 = *(undefined8 **)(lVar24 + 0x20);
          if (0 < (int)uVar10) {
            memmove((void *)((long)puVar13 + 0xc),puVar13,(ulong)uVar10 * 0xc);
            puVar13 = *(undefined8 **)(lVar24 + 0x20);
          }
        }
        *puVar13 = CONCAT44(iVar11 + 1,iVar11);
        *(undefined4 *)(puVar13 + 1) = 0;
        puVar14 = *(uint **)(lVar24 + 0x20);
        *(int *)(lVar24 + 0x18) = *(int *)(lVar24 + 0x18) + 1;
        uVar16 = *puVar14;
        if ((int)uVar16 <= (int)*(uint *)(lVar24 + 0x10)) {
          uVar16 = *(uint *)(lVar24 + 0x10);
        }
        *(uint *)(param_1 + 1) = uVar16;
        uVar26 = puVar14[1];
        if ((int)*(uint *)(param_1 + 2) <= (int)uVar26) {
          uVar26 = *(uint *)(param_1 + 2);
        }
        *(uint *)((long)param_1 + 0xc) = uVar26;
        *(undefined4 *)(lVar24 + 0xc) = 1;
      }
      bVar8 = uVar16 != uVar26;
      goto LAB_007b4df4;
    }
  }
LAB_007b4df0:
  bVar8 = false;
LAB_007b4df4:
  if (((*(long *)(lVar25 + 0x4e48) != 0) && (*(char *)(*(long *)(lVar25 + 0x4e48) + 0x242) == '\0'))
     && ((*(byte *)(lVar25 + 0x6084) >> 4 & 1) != 0)) {
                    /* catch() { ... } // from try @ 007b4d5c with catch @ 007b4e10 */
    FUN_007b2504("Clipper: Step(): inside frozen table row.\n");
  }
  if (((fVar31 <= 0.0) && (0.0 < *(float *)((long)param_1 + 0x14))) &&
     ((*(byte *)(lVar25 + 0x6084) >> 4 & 1) != 0)) {
    FUN_007b2504((double)*(float *)((long)param_1 + 0x14),
                 "Clipper: Step(): computed ItemsHeight: %.2f.\n");
  }
  if (bVar8 == false) {
    if ((*(uint *)(lVar25 + 0x6084) >> 4 & 1) != 0) {
      FUN_007b2504("Clipper: Step(): End.\n");
    }
    FUN_007b46f8(param_1);
  }
  else if ((*(uint *)(lVar25 + 0x6084) >> 4 & 1) != 0) {
    FUN_007b2504("Clipper: Step(): display %d to %d.\n",(int)param_1[1],
                 *(undefined4 *)((long)param_1 + 0xc));
  }
  if (*(long *)(lVar7 + 0x28) == local_98) {
    return bVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b568c | FUN_007b568c */

long FUN_007b568c(void)

{
                    /* catch() { ... } // from try @ 007b5660 with catch @ 007b5694 */
  return DAT_00993190 + 0x38e8;
}


/* ELF VA 0x006b56a4 | FUN_007b56a4 */

uint FUN_007b56a4(float param_1,int param_2)

{
  long lVar1;
  float fVar2;
  ulong uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  
  lVar1 = DAT_00993190 + 0x38e8 + (long)param_2 * 0x10;
  fVar6 = *(float *)(lVar1 + 0xf4);
  fVar7 = *(float *)(lVar1 + 0xec);
  fVar8 = *(float *)(lVar1 + 0xf0);
  fVar2 = *(float *)(lVar1 + 0xf8) * *(float *)(DAT_00993190 + 0x38e8) * param_1;
  uVar3 = NEON_fmov(0x3f800000,4);
  fVar5 = 1.0;
  if (fVar7 <= 1.0) {
    fVar5 = fVar7;
  }
  iVar10 = -(uint)(fVar6 < 0.0);
  iVar11 = -(uint)(fVar2 < 0.0);
  fVar9 = 0.0;
  if (0.0 <= fVar7) {
    fVar9 = fVar5;
  }
  uVar3 = uVar3 ^ (uVar3 ^ CONCAT44(fVar2,fVar6)) &
                  ~CONCAT44(-(uint)((float)(uVar3 >> 0x20) < fVar2),-(uint)((float)uVar3 < fVar6));
  fVar5 = 1.0;
  if (fVar8 <= 1.0) {
    fVar5 = fVar8;
  }
  fVar6 = (float)CONCAT13((byte)(uVar3 >> 0x18) & ~(byte)((uint)iVar10 >> 0x18),
                          CONCAT12((byte)(uVar3 >> 0x10) & ~(byte)((uint)iVar10 >> 0x10),
                                   CONCAT11((byte)(uVar3 >> 8) & ~(byte)((uint)iVar10 >> 8),
                                            (byte)uVar3 & ~(byte)iVar10)));
  fVar2 = 0.0;
  if (0.0 <= fVar8) {
    fVar2 = fVar5;
  }
  uVar4 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar3 >> 0x38) &
                                                    ~(byte)((uint)iVar11 >> 0x18),
                                                    CONCAT16((byte)(uVar3 >> 0x30) &
                                                             ~(byte)((uint)iVar11 >> 0x10),
                                                             CONCAT15((byte)(uVar3 >> 0x28) &
                                                                      ~(byte)((uint)iVar11 >> 8),
                                                                      CONCAT14((byte)(uVar3 >> 0x20)
                                                                               & ~(byte)iVar11,fVar6
                                                                              )))) >> 0x20) * 255.0
                                  + 0.5),(int)(fVar6 * 255.0 + 0.5)),0x1800000010,4);
  return (int)(fVar9 * 255.0 + 0.5) | (int)(fVar2 * 255.0 + 0.5) << 8 | (uint)uVar4 |
         (uint)((ulong)uVar4 >> 0x20);
}


/* ELF VA 0x006b5760 | FUN_007b5760 */

uint FUN_007b5760(float *param_1)

{
  float fVar1;
  float fVar2;
  ulong uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  
  fVar6 = *param_1;
  fVar7 = param_1[1];
  fVar1 = param_1[3] * *(float *)(DAT_00993190 + 0x38e8);
  fVar2 = (float)*(undefined8 *)(param_1 + 2);
  uVar3 = NEON_fmov(0x3f800000,4);
  fVar5 = 1.0;
  if (fVar6 <= 1.0) {
    fVar5 = fVar6;
  }
  iVar9 = -(uint)(fVar2 < 0.0);
  iVar10 = -(uint)(fVar1 < 0.0);
  fVar8 = 0.0;
  if (0.0 <= fVar6) {
    fVar8 = fVar5;
  }
  uVar3 = uVar3 ^ (uVar3 ^ CONCAT44(fVar1,fVar2)) &
                  ~CONCAT44(-(uint)((float)(uVar3 >> 0x20) < fVar1),-(uint)((float)uVar3 < fVar2));
  fVar5 = 1.0;
  if (fVar7 <= 1.0) {
    fVar5 = fVar7;
  }
  fVar2 = (float)CONCAT13((byte)(uVar3 >> 0x18) & ~(byte)((uint)iVar9 >> 0x18),
                          CONCAT12((byte)(uVar3 >> 0x10) & ~(byte)((uint)iVar9 >> 0x10),
                                   CONCAT11((byte)(uVar3 >> 8) & ~(byte)((uint)iVar9 >> 8),
                                            (byte)uVar3 & ~(byte)iVar9)));
  fVar1 = 0.0;
  if (0.0 <= fVar7) {
    fVar1 = fVar5;
  }
  uVar4 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar3 >> 0x38) &
                                                    ~(byte)((uint)iVar10 >> 0x18),
                                                    CONCAT16((byte)(uVar3 >> 0x30) &
                                                             ~(byte)((uint)iVar10 >> 0x10),
                                                             CONCAT15((byte)(uVar3 >> 0x28) &
                                                                      ~(byte)((uint)iVar10 >> 8),
                                                                      CONCAT14((byte)(uVar3 >> 0x20)
                                                                               & ~(byte)iVar10,fVar2
                                                                              )))) >> 0x20) * 255.0
                                  + 0.5),(int)(fVar2 * 255.0 + 0.5)),0x1800000010,4);
  return (int)(fVar8 * 255.0 + 0.5) | (int)(fVar1 * 255.0 + 0.5) << 8 | (uint)uVar4 |
         (uint)((ulong)uVar4 >> 0x20);
}


/* ELF VA 0x006b5810 | FUN_007b5810 */

long FUN_007b5810(int param_1)

{
  return DAT_00993190 + (long)param_1 * 0x10 + 0x39d4;
}


/* ELF VA 0x006b582c | FUN_007b582c */

ulong FUN_007b582c(float param_1,ulong param_2)

{
  param_1 = *(float *)(DAT_00993190 + 0x38e8) * param_1;
  if (param_1 < 1.0) {
    param_2 = (ulong)((uint)param_2 & 0xffffff |
                     (int)(param_1 * (float)(param_2 >> 0x18 & 0xff)) << 0x18);
  }
  return param_2;
}


/* ELF VA 0x006b5864 | FUN_007b5864 */

void FUN_007b5864(int param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar3 = DAT_00993190;
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  lVar1 = DAT_00993190 + (long)param_1 * 0x10;
  iVar5 = *(int *)(DAT_00993190 + 0x4ac0);
  uVar9 = *(undefined8 *)(lVar1 + 0x39dc);
  uVar8 = *(undefined8 *)(lVar1 + 0x39d4);
  if (iVar5 == *(int *)(DAT_00993190 + 0x4ac4)) {
    piVar7 = (int *)(DAT_00993190 + 0x4ac0);
    if (iVar5 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar5;
      if (iVar5 < 0) {
        iVar4 = iVar5 + 1;
      }
      iVar4 = iVar5 + (iVar4 >> 1);
    }
    if (iVar4 <= iVar5 + 1) {
      iVar4 = iVar5 + 1;
    }
    FUN_007d53b4(piVar7,iVar4);
    iVar5 = *piVar7;
  }
  piVar7 = (int *)(*(long *)(lVar3 + 0x4ac8) + (long)iVar5 * 0x14);
  *piVar7 = param_1;
  *(undefined8 *)(piVar7 + 3) = uVar9;
  *(undefined8 *)(piVar7 + 1) = uVar8;
  *(int *)(lVar3 + 0x4ac0) = *(int *)(lVar3 + 0x4ac0) + 1;
  if (*(int *)(lVar3 + 0x4abc) == param_1) {
    if (*(long *)(lVar2 + 0x28) != lVar6) {
LAB_007b5978:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    if (*(long *)(lVar2 + 0x28) != lVar6) goto LAB_007b5978;
    uVar8 = *param_2;
    *(undefined8 *)(lVar1 + 0x39dc) = param_2[1];
    *(undefined8 *)(lVar1 + 0x39d4) = uVar8;
  }
  return;
}


/* ELF VA 0x006b597c | FUN_007b597c */

void FUN_007b597c(int param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  
  lVar3 = DAT_00993190;
  iVar5 = *(int *)(DAT_00993190 + 0x4ac0);
  iVar2 = iVar5;
  if (param_1 <= iVar5) {
    iVar2 = param_1;
  }
  if (0 < iVar2) {
    uVar4 = iVar2 + 1;
    do {
      lVar6 = *(long *)(lVar3 + 0x4ac8) + (long)iVar5 * 0x14;
      uVar4 = uVar4 - 1;
      uVar7 = *(undefined8 *)(lVar6 + -0x10);
      lVar1 = lVar3 + (long)*(int *)(lVar6 + -0x14) * 0x10;
      *(undefined8 *)(lVar1 + 0x39dc) = *(undefined8 *)(lVar6 + -8);
      *(undefined8 *)(lVar1 + 0x39d4) = uVar7;
      iVar5 = *(int *)(lVar3 + 0x4ac0) + -1;
      *(int *)(lVar3 + 0x4ac0) = iVar5;
    } while (1 < uVar4);
  }
  return;
}


/* ELF VA 0x006b59e4 | FUN_007b59e4 */

void FUN_007b59e4(undefined4 param_1,ulong param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  lVar6 = DAT_00993190;
  if ((0x23fd379bU >> (param_2 & 0x3f) & 1) != 0) {
    lVar2 = DAT_00993190 + 0x38e8;
    piVar1 = (int *)(DAT_00993190 + 0x4ad0);
    uVar5 = *(uint *)(&DAT_001a4ad0 + (long)(int)param_2 * 0xc);
    iVar7 = *(int *)(DAT_00993190 + 0x4ad0);
    iVar9 = *(int *)(lVar2 + (ulong)uVar5);
    if (iVar7 == *(int *)(DAT_00993190 + 0x4ad4)) {
      iVar3 = iVar7;
      if (iVar7 < 0) {
        iVar3 = iVar7 + 1;
      }
      iVar4 = 8;
      if (iVar7 != 0) {
        iVar4 = iVar7 + (iVar3 >> 1);
      }
      if (iVar4 <= iVar7 + 1) {
        iVar4 = iVar7 + 1;
      }
      FUN_007d5580(piVar1,iVar4);
      iVar7 = *piVar1;
    }
    piVar8 = (int *)(*(long *)(lVar6 + 0x4ad8) + (long)iVar7 * 0xc);
    *piVar8 = (int)param_2;
    piVar8[1] = iVar9;
    iVar7 = *piVar1;
    *(undefined4 *)(lVar2 + (ulong)uVar5) = param_1;
    *piVar1 = iVar7 + 1;
  }
  return;
}


/* ELF VA 0x006b5ad4 | FUN_007b5ad4 */

void FUN_007b5ad4(ulong param_1,undefined8 *param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  
  lVar6 = DAT_00993190;
  if ((0xdc02c864U >> (param_1 & 0x3f) & 1) != 0) {
    lVar2 = DAT_00993190 + 0x38e8;
    piVar1 = (int *)(DAT_00993190 + 0x4ad0);
    uVar5 = *(uint *)(&DAT_001a4ad0 + (long)(int)param_1 * 0xc);
    iVar7 = *(int *)(DAT_00993190 + 0x4ad0);
    uVar9 = *(undefined8 *)(lVar2 + (ulong)uVar5);
    if (iVar7 == *(int *)(DAT_00993190 + 0x4ad4)) {
      iVar3 = iVar7;
      if (iVar7 < 0) {
        iVar3 = iVar7 + 1;
      }
      iVar4 = 8;
      if (iVar7 != 0) {
        iVar4 = iVar7 + (iVar3 >> 1);
      }
      if (iVar4 <= iVar7 + 1) {
        iVar4 = iVar7 + 1;
      }
      FUN_007d5580(piVar1,iVar4);
      iVar7 = *piVar1;
    }
    piVar8 = (int *)(*(long *)(lVar6 + 0x4ad8) + (long)iVar7 * 0xc);
    *piVar8 = (int)param_1;
    *(undefined8 *)(piVar8 + 1) = uVar9;
    *piVar1 = *piVar1 + 1;
    *(undefined8 *)(lVar2 + (ulong)uVar5) = *param_2;
  }
  return;
}


/* ELF VA 0x006b5bd4 | FUN_007b5bd4 */

void FUN_007b5bd4(int param_1)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  lVar4 = DAT_00993190;
  iVar7 = *(int *)(DAT_00993190 + 0x4ad0);
  iVar5 = iVar7;
  if (param_1 <= iVar7) {
    iVar5 = param_1;
  }
  if (0 < iVar5) {
                    /* catch() { ... } // from try @ 007b5c44 with catch @ 007b5bf8 */
    iVar5 = iVar5 + 1;
    lVar1 = DAT_00993190 + 0x38e8;
    puVar6 = (undefined4 *)(*(long *)(DAT_00993190 + 0x4ad8) + (long)iVar7 * 0xc + -4);
    do {
      iVar7 = iVar7 + -1;
      iVar3 = puVar6[-2];
      puVar2 = (undefined4 *)(lVar1 + (ulong)*(uint *)(&DAT_001a4ad0 + (long)iVar3 * 0xc));
      if ((0x23fd379bU >> ((long)iVar3 & 0x3fU) & 1) == 0) {
        if ((0xdc02c864U >> ((long)iVar3 & 0x3fU) & 1) != 0) {
                    /* catch() { ... } // from try @ 007b5c40 with catch @ 007b5c7c */
          *puVar2 = puVar6[-1];
          puVar2[1] = *puVar6;
        }
      }
      else {
        *puVar2 = puVar6[-1];
      }
      iVar5 = iVar5 + -1;
                    /* try { // try from 007b5c40 to 008b5c43 has its CatchHandler @ 007b5c7c */
      *(int *)(lVar4 + 0x4ad0) = iVar7;
                    /* try { // try from 007b5c44 to 008b5c93 has its CatchHandler @ 007b5bf8 */
      puVar6 = puVar6 + -3;
    } while (1 < iVar5);
  }
  return;
}


/* ELF VA 0x006b5c90 | FUN_007b5c90 */

char * FUN_007b5c90(char *param_1,char *param_2)

{
  long lVar1;
  
                    /* catch() { ... } // from try @ 007b5d24 with catch @ 007b5c94 */
  if (param_2 == (char *)0x0) {
    param_2 = (char *)0xffffffffffffffff;
  }
  lVar1 = (long)param_2 - (long)param_1;
  if (param_2 < param_1 || lVar1 == 0) {
    return param_1;
  }
  do {
    if (*param_1 == '#') {
      if (param_1[1] == '#') {
        return param_1;
      }
    }
    else if (*param_1 == '\0') {
      return param_1;
    }
    lVar1 = lVar1 + -1;
    param_1 = param_1 + 1;
  } while (lVar1 != 0);
  return param_2;
}


/* ELF VA 0x006b5cdc | FUN_007b5cdc */

void FUN_007b5cdc(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4,ulong param_5)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  float fVar8;
  ulong uVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  int iVar17;
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_48;
  
  lVar3 = DAT_00993190;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 007b5d14 to 008b5d23 has its CatchHandler @ 007b5d48 */
  lVar7 = *(long *)(DAT_00993190 + 0x4040);
  local_50 = param_1;
  uStack_4c = param_2;
  if ((param_5 & 1) == 0) {
    pcVar2 = param_4;
    if (param_4 == (char *)0x0) {
      sVar4 = strlen(param_3);
      pcVar2 = param_3 + sVar4;
    }
  }
  else {
                    /* try { // try from 007b5d24 to 008b5d73 has its CatchHandler @ 007b5c94 */
    if (param_4 == (char *)0x0) {
      param_4 = (char *)0xffffffffffffffff;
    }
    lVar5 = (long)param_4 - (long)param_3;
    pcVar6 = param_3;
    if (param_4 < param_3 || lVar5 == 0) goto LAB_007b5e64;
    do {
      pcVar2 = pcVar6;
      if (*pcVar6 == '#') {
        if (pcVar6[1] == '#') break;
      }
      else if (*pcVar6 == '\0') break;
      lVar5 = lVar5 + -1;
                    /* catch() { ... } // from try @ 007b5d14 with catch @ 007b5d48 */
      pcVar6 = pcVar6 + 1;
      pcVar2 = param_4;
    } while (lVar5 != 0);
  }
  if (pcVar2 != param_3) {
    fVar11 = *(float *)(DAT_00993190 + 0x39d4);
    fVar12 = *(float *)(DAT_00993190 + 0x39dc);
    fVar15 = *(float *)(DAT_00993190 + 0x39d8);
    fVar8 = *(float *)(DAT_00993190 + 0x39e0) * *(float *)(DAT_00993190 + 0x38e8);
    uVar9 = NEON_fmov(0x3f800000,4);
    fVar13 = 1.0;
    if (fVar11 <= 1.0) {
      fVar13 = fVar11;
    }
    iVar16 = -(uint)(fVar12 < 0.0);
    iVar17 = -(uint)(fVar8 < 0.0);
    fVar14 = 0.0;
    if (0.0 <= fVar11) {
      fVar14 = fVar13;
    }
    uVar9 = uVar9 ^ (uVar9 ^ CONCAT44(fVar8,fVar12)) &
                    ~CONCAT44(-(uint)((float)(uVar9 >> 0x20) < fVar8),-(uint)((float)uVar9 < fVar12)
                             );
    fVar13 = 1.0;
    if (fVar15 <= 1.0) {
      fVar13 = fVar15;
    }
    fVar11 = (float)CONCAT13((byte)(uVar9 >> 0x18) & ~(byte)((uint)iVar16 >> 0x18),
                             CONCAT12((byte)(uVar9 >> 0x10) & ~(byte)((uint)iVar16 >> 0x10),
                                      CONCAT11((byte)(uVar9 >> 8) & ~(byte)((uint)iVar16 >> 8),
                                               (byte)uVar9 & ~(byte)iVar16)));
    fVar8 = 0.0;
    if (0.0 <= fVar15) {
      fVar8 = fVar13;
    }
    uVar10 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar9 >> 0x38) &
                                                       ~(byte)((uint)iVar17 >> 0x18),
                                                       CONCAT16((byte)(uVar9 >> 0x30) &
                                                                ~(byte)((uint)iVar17 >> 0x10),
                                                                CONCAT15((byte)(uVar9 >> 0x28) &
                                                                         ~(byte)((uint)iVar17 >> 8),
                                                                         CONCAT14((byte)(uVar9 >> 
                                                  0x20) & ~(byte)iVar17,fVar11)))) >> 0x20) * 255.0
                                     + 0.5),(int)(fVar11 * 255.0 + 0.5)),0x1800000010,4);
    FUN_007dac98(*(undefined4 *)(lVar3 + 0x3d60),0,*(undefined8 *)(lVar7 + 0x2b0),
                 *(undefined8 *)(lVar3 + 0x3d58),&local_50,
                 (int)(fVar14 * 255.0 + 0.5) | (int)(fVar8 * 255.0 + 0.5) << 8 | (uint)uVar10 |
                 (uint)((ulong)uVar10 >> 0x20),param_3,pcVar2,0);
    if (*(char *)(lVar3 + 0x6040) != '\0') {
      FUN_007b5ea4(&local_50,param_3,pcVar2);
    }
  }
LAB_007b5e64:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x006b5ea4 | FUN_007b5ea4 */

void FUN_007b5ea4(long param_1,char *param_2,char *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  char *pcVar6;
  int iVar7;
  long lVar8;
  char *__s;
  char *pcVar9;
  float fVar10;
  float fVar11;
  
  do {
    lVar4 = DAT_00993190;
    lVar8 = *(long *)(DAT_00993190 + 0x4040);
    pcVar9 = *(char **)(DAT_00993190 + 0x6060);
    __s = *(char **)(DAT_00993190 + 0x6068);
    puVar1 = (undefined8 *)(DAT_00993190 + 0x6060);
    *(undefined8 *)(DAT_00993190 + 0x6068) = 0;
    *puVar1 = 0;
    if (param_3 == (char *)0x0) {
      param_3 = param_2;
      if (param_2 == (char *)0xffffffffffffffff) {
        param_3 = (char *)0xffffffffffffffff;
      }
      else {
        do {
          if (*param_3 == '#') {
            if (param_3[1] == '#') break;
          }
          else if (*param_3 == '\0') break;
          param_3 = param_3 + 1;
        } while (param_3 != (char *)0xffffffffffffffff);
      }
    }
    if ((param_1 != 0) &&
       (fVar10 = *(float *)(lVar4 + 0x6070), fVar11 = *(float *)(param_1 + 4),
       *(float *)(lVar4 + 0x6070) = fVar11, fVar10 + *(float *)(lVar4 + 0x3928) + 1.0 < fVar11)) {
      FUN_007d0b1c(&DAT_00173bcd);
      *(undefined1 *)(lVar4 + 0x6074) = 1;
    }
    if (pcVar9 != (char *)0x0) {
      sVar5 = strlen(pcVar9);
      FUN_007b5ea4(param_1,pcVar9,pcVar9 + sVar5);
    }
    iVar3 = *(int *)(lVar8 + 0x1a0);
    iVar7 = *(int *)(lVar4 + 0x6078);
    if (iVar3 < *(int *)(lVar4 + 0x6078)) {
      *(int *)(lVar4 + 0x6078) = iVar3;
      iVar7 = iVar3;
    }
    do {
      pcVar6 = memchr(param_2,10,(long)param_3 - (long)param_2);
      pcVar9 = param_3;
      if (pcVar6 != (char *)0x0) {
        pcVar9 = pcVar6;
      }
      if (param_2 != pcVar9 || pcVar9 != param_3) {
        iVar2 = (iVar3 - iVar7) * 4;
        if (*(char *)(lVar4 + 0x6074) == '\0') {
          iVar2 = 1;
        }
        FUN_007d0b1c("%*s%.*s",iVar2,&DAT_0016f83a,(int)pcVar9 - (int)param_2,param_2);
                    /* catch() { ... } // from try @ 007b6080 with catch @ 007b5fe0 */
        *(undefined1 *)(lVar4 + 0x6074) = 0;
        if (*pcVar9 == '\n') {
          FUN_007d0b1c(&DAT_00173bcd);
          *(undefined1 *)(lVar4 + 0x6074) = 1;
        }
      }
      param_2 = pcVar9 + 1;
    } while (pcVar9 != param_3);
    if (__s == (char *)0x0) {
                    /* try { // try from 007b6070 to 008b607f has its CatchHandler @ 007b60a4 */
      return;
    }
    sVar5 = strlen(__s);
    param_3 = __s + sVar5;
    param_2 = __s;
  } while( true );
}


/* ELF VA 0x006b6080 | FUN_007b6080 */

void FUN_007b6080(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                 char *param_5)

{
  long lVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  float fVar5;
  ulong uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  undefined4 local_60;
  undefined4 uStack_5c;
  long local_58;
  
  lVar2 = DAT_00993190;
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 007b6070 with catch @ 007b60a4 */
  local_58 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(DAT_00993190 + 0x4040);
  local_60 = param_1;
  uStack_5c = param_2;
  if (param_5 == (char *)0x0) {
    sVar3 = strlen(param_4);
    param_5 = param_4 + sVar3;
  }
  if (param_5 != param_4) {
    fVar8 = *(float *)(DAT_00993190 + 0x39d4);
    fVar9 = *(float *)(DAT_00993190 + 0x39dc);
    fVar12 = *(float *)(DAT_00993190 + 0x39d8);
    fVar5 = *(float *)(DAT_00993190 + 0x39e0) * *(float *)(DAT_00993190 + 0x38e8);
    uVar6 = NEON_fmov(0x3f800000,4);
    fVar10 = 1.0;
    if (fVar8 <= 1.0) {
      fVar10 = fVar8;
    }
    iVar13 = -(uint)(fVar9 < 0.0);
    iVar14 = -(uint)(fVar5 < 0.0);
    fVar11 = 0.0;
    if (0.0 <= fVar8) {
      fVar11 = fVar10;
    }
    uVar6 = uVar6 ^ (uVar6 ^ CONCAT44(fVar5,fVar9)) &
                    ~CONCAT44(-(uint)((float)(uVar6 >> 0x20) < fVar5),-(uint)((float)uVar6 < fVar9))
    ;
    fVar10 = 1.0;
    if (fVar12 <= 1.0) {
      fVar10 = fVar12;
    }
    fVar8 = (float)CONCAT13((byte)(uVar6 >> 0x18) & ~(byte)((uint)iVar13 >> 0x18),
                            CONCAT12((byte)(uVar6 >> 0x10) & ~(byte)((uint)iVar13 >> 0x10),
                                     CONCAT11((byte)(uVar6 >> 8) & ~(byte)((uint)iVar13 >> 8),
                                              (byte)uVar6 & ~(byte)iVar13)));
    fVar5 = 0.0;
    if (0.0 <= fVar12) {
      fVar5 = fVar10;
    }
    uVar7 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar6 >> 0x38) &
                                                      ~(byte)((uint)iVar14 >> 0x18),
                                                      CONCAT16((byte)(uVar6 >> 0x30) &
                                                               ~(byte)((uint)iVar14 >> 0x10),
                                                               CONCAT15((byte)(uVar6 >> 0x28) &
                                                                        ~(byte)((uint)iVar14 >> 8),
                                                                        CONCAT14((byte)(uVar6 >> 
                                                  0x20) & ~(byte)iVar14,fVar8)))) >> 0x20) * 255.0 +
                                    0.5),(int)(fVar8 * 255.0 + 0.5)),0x1800000010,4);
    FUN_007dac98(*(undefined4 *)(lVar2 + 0x3d60),param_3,*(undefined8 *)(lVar4 + 0x2b0),
                 *(undefined8 *)(lVar2 + 0x3d58),&local_60,
                 (int)(fVar11 * 255.0 + 0.5) | (int)(fVar5 * 255.0 + 0.5) << 8 | (uint)uVar7 |
                 (uint)((ulong)uVar7 >> 0x20),param_4,param_5,0);
    if (*(char *)(lVar2 + 0x6040) != '\0') {
      FUN_007b5ea4(&local_60,param_4,param_5);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b61fc | FUN_007b61fc */

void FUN_007b61fc(undefined8 param_1,float *param_2,float *param_3,long param_4,long param_5,
                 float *param_6,float *param_7,float *param_8)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  float *pfVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float fVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  long local_68;
  
  puVar6 = &local_80;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar7 = *(undefined8 *)param_2;
  fVar11 = (float)uVar7;
  local_70 = uVar7;
  if (param_6 == (float *)0x0) {
    fVar8 = *(float *)(DAT_00993190 + 0x3d60);
    if (param_5 == param_4) {
      fVar10 = 0.0;
    }
    else {
      fVar10 = 3.4028235e+38;
      fVar12 = (float)FUN_007eaa04(fVar8,0x7f7fffff,0,*(undefined8 *)(DAT_00993190 + 0x3d58),param_4
                                   ,param_5,0);
      fVar8 = fVar10;
      fVar10 = (float)(int)(fVar12 + 0.99999);
    }
  }
  else {
    fVar10 = *param_6;
    fVar8 = param_6[1];
  }
  pfVar4 = param_3;
  if (param_8 != (float *)0x0) {
    param_2 = param_8;
    pfVar4 = param_8 + 2;
  }
  fVar12 = (float)((ulong)uVar7 >> 0x20);
  if (*pfVar4 <= fVar10 + fVar11) {
    bVar5 = true;
  }
  else {
    bVar5 = pfVar4[1] <= fVar8 + fVar12;
  }
  if (param_8 != (float *)0x0) {
    if (*param_8 <= fVar11) {
      bVar1 = fVar12 < param_8[1];
    }
    else {
      bVar1 = true;
    }
    bVar5 = (bool)(bVar5 | bVar1);
  }
  if (0.0 < *param_7) {
    fVar10 = fVar11 + *param_7 * ((*param_3 - fVar11) - fVar10);
    if (fVar11 < fVar10) {
      fVar11 = fVar10;
    }
    local_70 = CONCAT44(local_70._4_4_,fVar11);
    fVar11 = param_7[1];
  }
  else {
    fVar11 = param_7[1];
  }
  if (0.0 < fVar11) {
    fVar11 = fVar12 + fVar11 * ((param_3[1] - fVar12) - fVar8);
    if (fVar12 < fVar11) {
      fVar12 = fVar11;
    }
    local_70 = CONCAT44(fVar12,(undefined4)local_70);
  }
  if (bVar5) {
    fVar10 = *(float *)(DAT_00993190 + 0x39d4);
    fVar12 = *(float *)(DAT_00993190 + 0x39dc);
    fVar14 = *(float *)(DAT_00993190 + 0x39d8);
    fVar8 = *(float *)(DAT_00993190 + 0x39e0) * *(float *)(DAT_00993190 + 0x38e8);
    uVar9 = NEON_fmov(0x3f800000,4);
    fVar11 = 1.0;
    if (fVar10 <= 1.0) {
      fVar11 = fVar10;
    }
    iVar15 = -(uint)(fVar12 < 0.0);
    iVar16 = -(uint)(fVar8 < 0.0);
    fVar13 = 0.0;
    if (0.0 <= fVar10) {
      fVar13 = fVar11;
    }
    uVar9 = uVar9 ^ (uVar9 ^ CONCAT44(fVar8,fVar12)) &
                    ~CONCAT44(-(uint)((float)(uVar9 >> 0x20) < fVar8),-(uint)((float)uVar9 < fVar12)
                             );
    fVar11 = 1.0;
    if (fVar14 <= 1.0) {
      fVar11 = fVar14;
    }
    fVar10 = (float)CONCAT13((byte)(uVar9 >> 0x18) & ~(byte)((uint)iVar15 >> 0x18),
                             CONCAT12((byte)(uVar9 >> 0x10) & ~(byte)((uint)iVar15 >> 0x10),
                                      CONCAT11((byte)(uVar9 >> 8) & ~(byte)((uint)iVar15 >> 8),
                                               (byte)uVar9 & ~(byte)iVar15)));
    fVar8 = 0.0;
    if (0.0 <= fVar14) {
      fVar8 = fVar11;
    }
    uVar7 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar9 >> 0x38) &
                                                      ~(byte)((uint)iVar16 >> 0x18),
                                                      CONCAT16((byte)(uVar9 >> 0x30) &
                                                               ~(byte)((uint)iVar16 >> 0x10),
                                                               CONCAT15((byte)(uVar9 >> 0x28) &
                                                                        ~(byte)((uint)iVar16 >> 8),
                                                                        CONCAT14((byte)(uVar9 >> 
                                                  0x20) & ~(byte)iVar16,fVar10)))) >> 0x20) * 255.0
                                    + 0.5),(int)(fVar10 * 255.0 + 0.5)),0x1800000010,4);
    local_80 = *(undefined8 *)param_2;
    fStack_74 = pfVar4[1];
    uVar2 = (int)(fVar13 * 255.0 + 0.5) | (int)(fVar8 * 255.0 + 0.5) << 8 | (uint)uVar7 |
            (uint)((ulong)uVar7 >> 0x20);
    local_78 = *pfVar4;
  }
  else {
    puVar6 = (undefined8 *)0x0;
    fVar10 = *(float *)(DAT_00993190 + 0x39d4);
    fVar12 = *(float *)(DAT_00993190 + 0x39dc);
    fVar14 = *(float *)(DAT_00993190 + 0x39d8);
    fVar8 = *(float *)(DAT_00993190 + 0x39e0) * *(float *)(DAT_00993190 + 0x38e8);
    uVar9 = NEON_fmov(0x3f800000,4);
    fVar11 = 1.0;
    if (fVar10 <= 1.0) {
      fVar11 = fVar10;
    }
    iVar15 = -(uint)(fVar12 < 0.0);
    iVar16 = -(uint)(fVar8 < 0.0);
    fVar13 = 0.0;
    if (0.0 <= fVar10) {
      fVar13 = fVar11;
    }
    uVar9 = uVar9 ^ (uVar9 ^ CONCAT44(fVar8,fVar12)) &
                    ~CONCAT44(-(uint)((float)(uVar9 >> 0x20) < fVar8),-(uint)((float)uVar9 < fVar12)
                             );
    fVar11 = 1.0;
    if (fVar14 <= 1.0) {
      fVar11 = fVar14;
    }
    fVar10 = (float)CONCAT13((byte)(uVar9 >> 0x18) & ~(byte)((uint)iVar15 >> 0x18),
                             CONCAT12((byte)(uVar9 >> 0x10) & ~(byte)((uint)iVar15 >> 0x10),
                                      CONCAT11((byte)(uVar9 >> 8) & ~(byte)((uint)iVar15 >> 8),
                                               (byte)uVar9 & ~(byte)iVar15)));
    fVar8 = 0.0;
    if (0.0 <= fVar14) {
      fVar8 = fVar11;
    }
    uVar7 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar9 >> 0x38) &
                                                      ~(byte)((uint)iVar16 >> 0x18),
                                                      CONCAT16((byte)(uVar9 >> 0x30) &
                                                               ~(byte)((uint)iVar16 >> 0x10),
                                                               CONCAT15((byte)(uVar9 >> 0x28) &
                                                                        ~(byte)((uint)iVar16 >> 8),
                                                                        CONCAT14((byte)(uVar9 >> 
                                                  0x20) & ~(byte)iVar16,fVar10)))) >> 0x20) * 255.0
                                    + 0.5),(int)(fVar10 * 255.0 + 0.5)),0x1800000010,4);
    uVar2 = (int)(fVar13 * 255.0 + 0.5) | (int)(fVar8 * 255.0 + 0.5) << 8 | (uint)uVar7 |
            (uint)((ulong)uVar7 >> 0x20);
  }
  FUN_007dac98(0,0,param_1,0,&local_70,uVar2,param_4,param_5,puVar6);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 007b661c with catch @ 007b6584 */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x006b6588 | FUN_007b6588 */

float FUN_007b6588(undefined4 param_1,char *param_2,char *param_3,ulong param_4)

{
  char *pcVar1;
  long lVar2;
  float fVar3;
  undefined4 uVar4;
  
  pcVar1 = param_3;
  if ((param_4 & 1) == 0) {
LAB_007b65ec:
    uVar4 = *(undefined4 *)(DAT_00993190 + 0x3d60);
  }
  else {
    if (param_3 == (char *)0x0) {
      param_3 = (char *)0xffffffffffffffff;
    }
    lVar2 = (long)param_3 - (long)param_2;
    pcVar1 = param_2;
    if (param_3 < param_2 || lVar2 == 0) {
                    /* catch() { ... } // from try @ 007b660c with catch @ 007b6640 */
      return 0.0;
    }
    do {
      if (*pcVar1 == '#') {
        if (pcVar1[1] == '#') goto LAB_007b65ec;
      }
      else if (*pcVar1 == '\0') goto LAB_007b65ec;
      lVar2 = lVar2 + -1;
      pcVar1 = pcVar1 + 1;
    } while (lVar2 != 0);
    uVar4 = *(undefined4 *)(DAT_00993190 + 0x3d60);
    pcVar1 = param_3;
  }
  if (pcVar1 == param_2) {
    return 0.0;
  }
                    /* try { // try from 007b660c to 008b661b has its CatchHandler @ 007b6640 */
  fVar3 = (float)FUN_007eaa04(uVar4,0x7f7fffff,param_1,*(undefined8 *)(DAT_00993190 + 0x3d58),
                              param_2,pcVar1,0);
                    /* try { // try from 007b661c to 008b666b has its CatchHandler @ 007b6584 */
  return (float)(int)(fVar3 + 0.99999);
}


/* ELF VA 0x006b6670 | FUN_007b6670 */

void FUN_007b6670(undefined8 param_1,undefined8 param_2,char *param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  
  lVar1 = DAT_00993190;
  if (param_4 == (char *)0x0) {
    param_4 = (char *)0xffffffffffffffff;
  }
  lVar2 = (long)param_4 - (long)param_3;
  pcVar4 = param_3;
  if (param_4 < param_3 || lVar2 == 0) {
LAB_007b66dc:
    iVar3 = (int)pcVar4;
  }
  else {
    do {
      if (*pcVar4 == '#') {
        if (pcVar4[1] == '#') goto LAB_007b66dc;
      }
      else if (*pcVar4 == '\0') goto LAB_007b66dc;
      lVar2 = lVar2 + -1;
      pcVar4 = pcVar4 + 1;
    } while (lVar2 != 0);
    iVar3 = (int)param_4;
    pcVar4 = param_4;
  }
  if ((iVar3 != (int)param_3) &&
     (FUN_007b61fc(*(undefined8 *)(*(long *)(DAT_00993190 + 0x4040) + 0x2b0),param_1,param_2,param_3
                   ,pcVar4,param_5,param_6,param_7), *(char *)(lVar1 + 0x6040) != '\0')) {
    FUN_007b5ea4(param_1,param_3,pcVar4);
    return;
  }
  return;
}


/* ELF VA 0x006b6750 | FUN_007b6750 */

void FUN_007b6750(undefined4 param_1,float param_2,long param_3,float *param_4,float *param_5,
                 char *param_6,char *param_7,undefined8 *param_8)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  ulong uVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  long local_a8;
  
  lVar3 = DAT_00993190;
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
  if (param_7 == (char *)0x0) {
    param_7 = param_6;
    if (param_6 != (char *)0xffffffffffffffff) {
      do {
        if (*param_7 == '#') {
          if (param_7[1] == '#') break;
        }
        else if (*param_7 == '\0') break;
        param_7 = param_7 + 1;
      } while (param_7 != (char *)0xffffffffffffffff);
      goto LAB_007b67b8;
    }
    if (param_8 == (undefined8 *)0x0) {
      uVar8 = *(undefined4 *)(DAT_00993190 + 0x3d60);
      fVar17 = 0.0;
      param_7 = (char *)0xffffffffffffffff;
      goto LAB_007b6ad4;
    }
    param_7 = (char *)0xffffffffffffffff;
LAB_007b67bc:
    local_b0 = *param_8;
    fVar9 = *param_5;
    fVar7 = *param_4;
    if ((float)local_b0 <= fVar9 - fVar7) {
LAB_007b6aec:
      local_b8 = (char *)CONCAT44(param_5[1],param_1);
      local_c0 = 0;
      FUN_007b61fc(param_3,param_4,&local_b8,param_6,param_7,&local_b0,&local_c0,0);
      goto LAB_007b6b1c;
    }
  }
  else {
LAB_007b67b8:
    if (param_8 != (undefined8 *)0x0) goto LAB_007b67bc;
    uVar8 = *(undefined4 *)(DAT_00993190 + 0x3d60);
    if (param_7 == param_6) {
      fVar17 = 0.0;
    }
    else {
      uVar4 = 0x7f7fffff;
      fVar17 = (float)FUN_007eaa04(uVar8,0x7f7fffff,0,*(undefined8 *)(DAT_00993190 + 0x3d58),param_6
                                   ,param_7,0);
      uVar8 = uVar4;
      fVar17 = (float)(int)(fVar17 + 0.99999);
    }
LAB_007b6ad4:
    local_b0 = CONCAT44(uVar8,fVar17);
    fVar9 = *param_5;
    fVar7 = *param_4;
    if (fVar17 <= fVar9 - fVar7) goto LAB_007b6aec;
  }
  local_b8 = (char *)0x0;
  lVar6 = *(long *)(*(long *)(param_3 + 0x38) + 8);
  fVar17 = *(float *)(*(long *)(param_3 + 0x38) + 0x10);
  if (fVar9 < param_2) {
    fVar9 = param_2;
  }
  fVar19 = fVar17 / *(float *)(lVar6 + 0x14);
  fVar20 = fVar19 * *(float *)(lVar6 + 0x58);
  fVar9 = (float)FUN_007eaa04(fVar17,(fVar9 - fVar20) - fVar7,0,lVar6,param_6,param_7,&local_b8);
  pcVar2 = local_b8;
  if ((local_b8 == param_6) && (local_b8 < param_7)) {
    iVar5 = FUN_007b2338(&local_c0,param_6,param_7);
    local_b8 = param_6 + iVar5;
                    /* catch() { ... } // from try @ 007b6904 with catch @ 007b6874 */
    fVar9 = (float)FUN_007eaa04(fVar17,0x7f7fffff,0,lVar6,param_6,local_b8,0);
    pcVar2 = local_b8;
  }
  while (param_6 < pcVar2) {
    local_b8 = pcVar2 + -1;
    if ((*local_b8 != ' ') && (*local_b8 != '\t')) break;
    fVar7 = (float)FUN_007eaa04(fVar17,0x7f7fffff,0,lVar6,local_b8,pcVar2,0);
    fVar9 = fVar9 - fVar7;
    pcVar2 = local_b8;
  }
                    /* try { // try from 007b68f4 to 008b6903 has its CatchHandler @ 007b6928 */
  local_c0 = CONCAT44(param_5[1],param_1);
                    /* try { // try from 007b6904 to 008b6953 has its CatchHandler @ 007b6874 */
  local_c8 = 0;
  local_b8 = pcVar2;
  FUN_007b61fc(param_3,param_4,&local_c0,param_6,pcVar2,&local_b0,&local_c8,0);
  local_c0 = NEON_scvtf(CONCAT44((int)param_4[1],(int)(fVar9 + *param_4)),4);
                    /* catch() { ... } // from try @ 007b68f4 with catch @ 007b6928 */
  if ((fVar20 + (float)local_c0 <= param_2) && (0 < *(short *)(lVar6 + 0x56))) {
    uVar18 = NEON_fmov(0x3f800000,4);
                    /* catch() { ... } // from try @ 007b69e4 with catch @ 007b6954 */
    iVar5 = 0;
    do {
      fVar12 = *(float *)(DAT_00993190 + 0x39e0) * *(float *)(DAT_00993190 + 0x38e8);
      fVar7 = *(float *)(DAT_00993190 + 0x39d4);
      fVar20 = *(float *)(DAT_00993190 + 0x39dc);
      fVar13 = *(float *)(DAT_00993190 + 0x39d8);
      fVar9 = 1.0;
      if (fVar7 <= 1.0) {
        fVar9 = fVar7;
      }
      fVar16 = 0.0;
      if (0.0 <= fVar7) {
        fVar16 = fVar9;
      }
      iVar14 = -(uint)(fVar20 < 0.0);
      iVar15 = -(uint)(fVar12 < 0.0);
      uVar10 = CONCAT44(fVar12,fVar20) ^
               (CONCAT44(fVar12,fVar20) ^ uVar18) &
               CONCAT44(-(uint)((float)(uVar18 >> 0x20) < fVar12),-(uint)((float)uVar18 < fVar20));
      fVar9 = 1.0;
      if (fVar13 <= 1.0) {
        fVar9 = fVar13;
      }
      fVar20 = (float)CONCAT13((byte)(uVar10 >> 0x18) & ~(byte)((uint)iVar14 >> 0x18),
                               CONCAT12((byte)(uVar10 >> 0x10) & ~(byte)((uint)iVar14 >> 0x10),
                                        CONCAT11((byte)(uVar10 >> 8) & ~(byte)((uint)iVar14 >> 8),
                                                 (byte)uVar10 & ~(byte)iVar14)));
      fVar7 = 0.0;
                    /* try { // try from 007b69d4 to 008b69e3 has its CatchHandler @ 007b6a08 */
      if (0.0 <= fVar13) {
        fVar7 = fVar9;
      }
                    /* try { // try from 007b69e4 to 008b6a33 has its CatchHandler @ 007b6954 */
      uVar11 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar10 >> 0x38) &
                                                         ~(byte)((uint)iVar15 >> 0x18),
                                                         CONCAT16((byte)(uVar10 >> 0x30) &
                                                                  ~(byte)((uint)iVar15 >> 0x10),
                                                                  CONCAT15((byte)(uVar10 >> 0x28) &
                                                                           ~(byte)((uint)iVar15 >> 8
                                                                                  ),CONCAT14((byte)(
                                                  uVar10 >> 0x20) & ~(byte)iVar15,fVar20)))) >> 0x20
                                               ) * 255.0 + 0.5),(int)(fVar20 * 255.0 + 0.5)),
                         0x1800000010,4);
      FUN_007ead1c(fVar17,lVar6,param_3,&local_c0,
                   (int)(fVar16 * 255.0 + 0.5) | (int)(fVar7 * 255.0 + 0.5) << 8 | (uint)uVar11 |
                   (uint)((ulong)uVar11 >> 0x20),*(undefined2 *)(lVar6 + 0x54));
                    /* catch() { ... } // from try @ 007b69d4 with catch @ 007b6a08 */
      iVar5 = iVar5 + 1;
      local_c0 = CONCAT44(local_c0._4_4_,(float)local_c0 + fVar19 * *(float *)(lVar6 + 0x5c));
    } while (iVar5 < *(short *)(lVar6 + 0x56));
  }
LAB_007b6b1c:
  if (*(char *)(lVar3 + 0x6040) != '\0') {
    FUN_007b5ea4(param_4,param_6,param_7);
  }
  if (*(long *)(lVar1 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b6b80 | FUN_007b6b80 */

void FUN_007b6b80(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,ulong param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ulong uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  ulong uVar16;
  float fVar17;
  undefined8 local_a8;
  undefined8 uStack_a0;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  long local_88;
  
  lVar2 = DAT_00993190;
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(DAT_00993190 + 0x4040);
  local_98 = param_3;
  fStack_94 = param_4;
  local_90 = param_1;
  fStack_8c = param_2;
  FUN_007da43c(param_5,*(undefined8 *)(lVar3 + 0x2b0),&local_90,&local_98,param_6,0);
  if (((param_7 & 1) != 0) && (fVar14 = *(float *)(lVar2 + 0x3930), 0.0 < fVar14)) {
    uVar16 = NEON_fmov(0x3f800000,4);
    fVar9 = *(float *)(DAT_00993190 + 0x3a3c);
    fVar11 = *(float *)(DAT_00993190 + 0x3a38);
    fVar4 = *(float *)(DAT_00993190 + 0x3a40) * *(float *)(DAT_00993190 + 0x38e8);
    fVar6 = *(float *)(DAT_00993190 + 0x3a34);
    fVar10 = 1.0;
    if (fVar6 <= 1.0) {
      fVar10 = fVar6;
    }
    fVar15 = (float)uVar16;
    fVar17 = (float)(uVar16 >> 0x20);
    fVar5 = 0.0;
    if (0.0 <= fVar6) {
      fVar5 = fVar10;
    }
    iVar12 = -(uint)(fVar9 < 0.0);
    iVar13 = -(uint)(fVar4 < 0.0);
    uVar7 = CONCAT44(fVar4,fVar9) ^
            (CONCAT44(fVar4,fVar9) ^ uVar16) &
            CONCAT44(-(uint)(fVar17 < fVar4),-(uint)(fVar15 < fVar9));
    fVar10 = 1.0;
    if (fVar11 <= 1.0) {
      fVar10 = fVar11;
    }
    fVar6 = (float)CONCAT13((byte)(uVar7 >> 0x18) & ~(byte)((uint)iVar12 >> 0x18),
                            CONCAT12((byte)(uVar7 >> 0x10) & ~(byte)((uint)iVar12 >> 0x10),
                                     CONCAT11((byte)(uVar7 >> 8) & ~(byte)((uint)iVar12 >> 8),
                                              (byte)uVar7 & ~(byte)iVar12)));
    fVar4 = 0.0;
    if (0.0 <= fVar11) {
      fVar4 = fVar10;
    }
    local_a8 = CONCAT44(fStack_94 + fVar17,local_98 + fVar15);
    uVar8 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar7 >> 0x38) &
                                                      ~(byte)((uint)iVar13 >> 0x18),
                                                      CONCAT16((byte)(uVar7 >> 0x30) &
                                                               ~(byte)((uint)iVar13 >> 0x10),
                                                               CONCAT15((byte)(uVar7 >> 0x28) &
                                                                        ~(byte)((uint)iVar13 >> 8),
                                                                        CONCAT14((byte)(uVar7 >> 
                                                  0x20) & ~(byte)iVar13,fVar6)))) >> 0x20) * 255.0 +
                                    0.5),(int)(fVar6 * 255.0 + 0.5)),0x1800000010,4);
    uStack_a0 = CONCAT44(fStack_8c + fVar17,local_90 + fVar15);
    FUN_007da364(param_5,fVar14,*(undefined8 *)(lVar3 + 0x2b0),&uStack_a0,&local_a8,
                 (int)(fVar5 * 255.0 + 0.5) | (int)(fVar4 * 255.0 + 0.5) << 8 | (uint)uVar8 |
                 (uint)((ulong)uVar8 >> 0x20),0);
    fVar9 = *(float *)(DAT_00993190 + 0x3a2c);
    fVar11 = *(float *)(DAT_00993190 + 0x3a28);
    fVar4 = *(float *)(DAT_00993190 + 0x3a30) * *(float *)(DAT_00993190 + 0x38e8);
    fVar6 = *(float *)(DAT_00993190 + 0x3a24);
                    /* catch() { ... } // from try @ 007b6dac with catch @ 007b6d10 */
    fVar10 = 1.0;
    if (fVar6 <= 1.0) {
      fVar10 = fVar6;
    }
    iVar12 = -(uint)(fVar9 < 0.0);
    iVar13 = -(uint)(fVar4 < 0.0);
    fVar5 = 0.0;
    if (0.0 <= fVar6) {
      fVar5 = fVar10;
    }
    uVar16 = CONCAT44(fVar4,fVar9) ^
             (CONCAT44(fVar4,fVar9) ^ uVar16) &
             CONCAT44(-(uint)(fVar17 < fVar4),-(uint)(fVar15 < fVar9));
    fVar10 = 1.0;
    if (fVar11 <= 1.0) {
      fVar10 = fVar11;
    }
    fVar6 = (float)CONCAT13((byte)(uVar16 >> 0x18) & ~(byte)((uint)iVar12 >> 0x18),
                            CONCAT12((byte)(uVar16 >> 0x10) & ~(byte)((uint)iVar12 >> 0x10),
                                     CONCAT11((byte)(uVar16 >> 8) & ~(byte)((uint)iVar12 >> 8),
                                              (byte)uVar16 & ~(byte)iVar12)));
    fVar4 = 0.0;
    if (0.0 <= fVar11) {
      fVar4 = fVar10;
    }
    uVar8 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar16 >> 0x38) &
                                                      ~(byte)((uint)iVar13 >> 0x18),
                                                      CONCAT16((byte)(uVar16 >> 0x30) &
                                                               ~(byte)((uint)iVar13 >> 0x10),
                                                               CONCAT15((byte)(uVar16 >> 0x28) &
                                                                        ~(byte)((uint)iVar13 >> 8),
                                                                        CONCAT14((byte)(uVar16 >>
                                                                                       0x20) &
                                                                                 ~(byte)iVar13,fVar6
                                                                                )))) >> 0x20) *
                                     255.0 + 0.5),(int)(fVar6 * 255.0 + 0.5)),0x1800000010,4);
    FUN_007da364(param_5,fVar14,*(undefined8 *)(lVar3 + 0x2b0),&local_90,&local_98,
                 (int)(fVar5 * 255.0 + 0.5) | (int)(fVar4 * 255.0 + 0.5) << 8 | (uint)uVar8 |
                 (uint)((ulong)uVar8 >> 0x20),0);
  }
  if (*(long *)(lVar1 + 0x28) == local_88) {
                    /* try { // try from 007b6d9c to 008b6dab has its CatchHandler @ 007b6dd0 */
                    /* try { // try from 007b6dac to 008b6dfb has its CatchHandler @ 007b6d10 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b6dc0 | FUN_007b6dc0 */

void FUN_007b6dc0(float param_1,float param_2,float param_3,float param_4,undefined4 param_5)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulong uVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  ulong uVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  long local_78;
  
                    /* catch() { ... } // from try @ 007b6d9c with catch @ 007b6dd0 */
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  fVar11 = *(float *)(DAT_00993190 + 0x3930);
  local_88 = param_3;
  fStack_84 = param_4;
  local_80 = param_1;
  fStack_7c = param_2;
  if (0.0 < fVar11) {
    fVar3 = 1.0;
    uVar12 = NEON_fmov(0x3f800000,4);
    fVar9 = *(float *)(DAT_00993190 + 0x3a40) * *(float *)(DAT_00993190 + 0x38e8);
    fVar5 = *(float *)(DAT_00993190 + 0x3a34);
    fVar8 = *(float *)(DAT_00993190 + 0x3a3c);
    local_90 = param_1 + 1.0;
    fStack_8c = param_2 + 1.0;
    lVar2 = *(long *)(DAT_00993190 + 0x4040);
    fVar10 = *(float *)(DAT_00993190 + 0x3a38);
    fVar4 = fVar3;
    if (fVar5 <= 1.0) {
      fVar4 = fVar5;
    }
    local_98 = param_3 + 1.0;
    fStack_94 = param_4 + 1.0;
    fVar13 = (float)(uVar12 >> 0x20);
    fVar16 = 0.0;
    if (0.0 <= fVar5) {
      fVar16 = fVar4;
    }
    iVar14 = -(uint)(fVar8 < 0.0);
    iVar15 = -(uint)(fVar9 < 0.0);
    uVar6 = CONCAT44(fVar9,fVar8) ^
            (CONCAT44(fVar9,fVar8) ^ uVar12) &
            CONCAT44(-(uint)(fVar13 < fVar9),-(uint)((float)uVar12 < fVar8));
    fVar4 = fVar3;
    if (fVar10 <= 1.0) {
      fVar4 = fVar10;
    }
    fVar8 = (float)CONCAT13((byte)(uVar6 >> 0x18) & ~(byte)((uint)iVar14 >> 0x18),
                            CONCAT12((byte)(uVar6 >> 0x10) & ~(byte)((uint)iVar14 >> 0x10),
                                     CONCAT11((byte)(uVar6 >> 8) & ~(byte)((uint)iVar14 >> 8),
                                              (byte)uVar6 & ~(byte)iVar14)));
    fVar5 = 0.0;
    if (0.0 <= fVar10) {
      fVar5 = fVar4;
    }
    uVar7 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar6 >> 0x38) &
                                                      ~(byte)((uint)iVar15 >> 0x18),
                                                      CONCAT16((byte)(uVar6 >> 0x30) &
                                                               ~(byte)((uint)iVar15 >> 0x10),
                                                               CONCAT15((byte)(uVar6 >> 0x28) &
                                                                        ~(byte)((uint)iVar15 >> 8),
                                                                        CONCAT14((byte)(uVar6 >> 
                                                  0x20) & ~(byte)iVar15,fVar8)))) >> 0x20) * 255.0 +
                                    0.5),(int)(fVar8 * 255.0 + 0.5)),0x1800000010,4);
    FUN_007da364(param_5,fVar11,*(undefined8 *)(lVar2 + 0x2b0),&local_90,&local_98,
                 (int)(fVar16 * 255.0 + 0.5) | (int)(fVar5 * 255.0 + 0.5) << 8 | (uint)uVar7 |
                 (uint)((ulong)uVar7 >> 0x20),0);
    fVar9 = *(float *)(DAT_00993190 + 0x3a2c);
    fVar10 = *(float *)(DAT_00993190 + 0x3a28);
    fVar5 = *(float *)(DAT_00993190 + 0x3a30) * *(float *)(DAT_00993190 + 0x38e8);
    fVar8 = *(float *)(DAT_00993190 + 0x3a24);
    fVar4 = 1.0;
    if (fVar8 <= 1.0) {
      fVar4 = fVar8;
    }
    iVar14 = -(uint)(fVar9 < 0.0);
    iVar15 = -(uint)(fVar5 < 0.0);
    fVar16 = 0.0;
    if (0.0 <= fVar8) {
      fVar16 = fVar4;
    }
    uVar12 = CONCAT44(fVar5,fVar9) ^
             (CONCAT44(fVar5,fVar9) ^ uVar12) &
             CONCAT44(-(uint)(fVar13 < fVar5),-(uint)((float)uVar12 < fVar9));
    if (fVar10 <= 1.0) {
      fVar3 = fVar10;
    }
    fVar5 = (float)CONCAT13((byte)(uVar12 >> 0x18) & ~(byte)((uint)iVar14 >> 0x18),
                            CONCAT12((byte)(uVar12 >> 0x10) & ~(byte)((uint)iVar14 >> 0x10),
                                     CONCAT11((byte)(uVar12 >> 8) & ~(byte)((uint)iVar14 >> 8),
                                              (byte)uVar12 & ~(byte)iVar14)));
    fVar4 = 0.0;
    if (0.0 <= fVar10) {
      fVar4 = fVar3;
    }
    uVar7 = NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar12 >> 0x38) &
                                                      ~(byte)((uint)iVar15 >> 0x18),
                                                      CONCAT16((byte)(uVar12 >> 0x30) &
                                                               ~(byte)((uint)iVar15 >> 0x10),
                                                               CONCAT15((byte)(uVar12 >> 0x28) &
                                                                        ~(byte)((uint)iVar15 >> 8),
                                                                        CONCAT14((byte)(uVar12 >>
                                                                                       0x20) &
                                                                                 ~(byte)iVar15,fVar5
                                                                                )))) >> 0x20) *
                                     255.0 + 0.5),(int)(fVar5 * 255.0 + 0.5)),0x1800000010,4);
    FUN_007da364(param_5,fVar11,*(undefined8 *)(lVar2 + 0x2b0),&local_80,&local_88,
                 (int)(fVar16 * 255.0 + 0.5) | (int)(fVar4 * 255.0 + 0.5) << 8 | (uint)uVar7 |
                 (uint)((ulong)uVar7 >> 0x20),0);
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
                    /* catch() { ... } // from try @ 007b7054 with catch @ 007b6fbc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b6fd4 | FUN_007b6fd4 */

void FUN_007b6fd4(void)

{
  undefined8 uVar1;
  
  uVar1 = tpidr_el0;
  FUN_00871448();
  return;
}


/* ELF VA 0x006b7008 | FUN_007b7008 */

void FUN_007b7008(long param_1,undefined1 (*param_2) [16],int param_3,uint param_4)

{
  uint6 uVar1;
  long unaff_x19;
  long lVar2;
  long unaff_x22;
  long unaff_x29;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  int iVar14;
  
  if ((*(int *)(param_1 + 0x4b68) == param_3) &&
     ((((param_4 >> 2 & 1) != 0 || (*(char *)(param_1 + 0x4bba) == '\0')) &&
      (lVar2 = *(long *)(param_1 + 0x4040), *(char *)(lVar2 + 0x179) == '\0')))) {
    uVar3 = 0;
    if ((param_4 >> 3 & 1) == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x392c);
    }
                    /* try { // try from 007b7044 to 008b7053 has its CatchHandler @ 007b7078 */
    auVar11 = NEON_rev64(*param_2,4);
                    /* try { // try from 007b7054 to 008b70a3 has its CatchHandler @ 007b6fbc */
    auVar9 = NEON_rev64(*(undefined1 (*) [16])(lVar2 + 0x250),4);
    fVar7 = auVar9._8_4_;
    fVar13 = auVar9._12_4_;
    auVar10._0_4_ = (int)(short)-(ushort)(auVar9._0_4_ <= auVar11._0_4_);
    auVar10._4_4_ = (int)(short)-(ushort)(auVar9._4_4_ <= auVar11._4_4_);
    auVar10._8_4_ = (int)(short)-(ushort)(auVar11._8_4_ < fVar7);
    auVar10._12_4_ = (int)(short)-(ushort)(auVar11._12_4_ < fVar13);
    auVar10 = auVar9 ^ (auVar9 ^ auVar11) & auVar10;
    NEON_rev64(auVar10,4);
                    /* catch() { ... } // from try @ 007b7044 with catch @ 007b7078 */
    if ((param_4 >> 1 & 1) == 0) {
      auVar11._0_4_ = auVar10._0_4_ + -4.0;
      auVar11._4_4_ = auVar10._4_4_ + -4.0;
      auVar11._8_4_ = auVar10._8_4_ + 4.0;
      auVar11._12_4_ = auVar10._12_4_ + 4.0;
      iVar5 = -(uint)(auVar9._0_4_ <= auVar11._0_4_);
      uVar4 = (ushort)(auVar9._4_4_ <= auVar11._4_4_);
      NEON_rev64(auVar11,4);
                    /* catch() { ... } // from try @ 007b712c with catch @ 007b70a4 */
      uVar1 = CONCAT24(-uVar4,iVar5) & 0xffff0000ffff;
      uVar4 = NEON_uminv(CONCAT26(-(ushort)((short)((ushort)(auVar11._12_4_ <= fVar13) * -0x8000) <
                                           0),
                                  CONCAT24(-(ushort)((short)((ushort)(auVar11._8_4_ <= fVar7) *
                                                            -0x8000) < 0),
                                           CONCAT22(-(ushort)((short)(uVar4 * -0x8000) < 0),
                                                    -(ushort)((short)((short)iVar5 << 0xf) < 0)))),2
                        );
      if ((uVar4 & 1) == 0) {
        FUN_007d7d60(*(undefined8 *)(lVar2 + 0x2b0));
        param_1 = *(long *)(unaff_x22 + 400);
      }
      fVar12 = *(float *)(param_1 + 0x3d0c);
      fVar6 = *(float *)(param_1 + 0x3d10) * *(float *)(param_1 + 0x38e8);
                    /* try { // try from 007b711c to 008b712b has its CatchHandler @ 007b7150 */
                    /* try { // try from 007b712c to 008b717b has its CatchHandler @ 007b70a4 */
      uVar8 = NEON_fmov(0x3f800000,4);
      iVar5 = -(uint)(fVar12 < 0.0);
      iVar14 = -(uint)(fVar6 < 0.0);
                    /* catch() { ... } // from try @ 007b711c with catch @ 007b7150 */
      uVar8 = uVar8 ^ (uVar8 ^ CONCAT44(fVar6,fVar12)) &
                      ~CONCAT44(-(uint)((float)(uVar8 >> 0x20) < fVar6),
                                -(uint)((float)uVar8 < fVar12));
      fVar6 = (float)CONCAT13((byte)(uVar8 >> 0x18) & ~(byte)((uint)iVar5 >> 0x18),
                              CONCAT12((byte)(uVar8 >> 0x10) & ~(byte)((uint)iVar5 >> 0x10),
                                       CONCAT11((byte)(uVar8 >> 8) & ~(byte)((uint)iVar5 >> 8),
                                                (byte)uVar8 & ~(byte)iVar5)));
      NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar8 >> 0x38) &
                                                ~(byte)((uint)iVar14 >> 0x18),
                                                CONCAT16((byte)(uVar8 >> 0x30) &
                                                         ~(byte)((uint)iVar14 >> 0x10),
                                                         CONCAT15((byte)(uVar8 >> 0x28) &
                                                                  ~(byte)((uint)iVar14 >> 8),
                                                                  CONCAT14((byte)(uVar8 >> 0x20) &
                                                                           ~(byte)iVar14,fVar6))))
                                      >> 0x20) * 255.0 + 0.5),(int)(fVar6 * 255.0 + 0.5)),
                0x1800000010,4);
      FUN_007da364(uVar3,*(undefined8 *)(lVar2 + 0x2b0));
      if ((((-((int)uVar1 << 0x1f < 0) & 1U) +
            (-((int)((uint)(ushort)(uVar1 >> 0x20) << 0x1f) < 0) & 2U) +
            (-((int)((uint)(auVar11._8_4_ <= fVar7) * -0x80000000) < 0) & 4U) +
            (-((int)((uint)(auVar11._12_4_ <= fVar13) * -0x80000000) < 0) & 8U) ^ 0xff) & 0xf) != 0)
      {
        FUN_007d7f90(*(undefined8 *)(lVar2 + 0x2b0));
      }
    }
    else {
      fVar13 = *(float *)(param_1 + 0x3d0c);
      fVar7 = *(float *)(param_1 + 0x3d10) * *(float *)(param_1 + 0x38e8);
      uVar8 = NEON_fmov(0x3f800000,4);
      iVar5 = -(uint)(fVar13 < 0.0);
      iVar14 = -(uint)(fVar7 < 0.0);
      uVar8 = uVar8 ^ (uVar8 ^ CONCAT44(fVar7,fVar13)) &
                      ~CONCAT44(-(uint)((float)(uVar8 >> 0x20) < fVar7),
                                -(uint)((float)uVar8 < fVar13));
      fVar7 = (float)CONCAT13((byte)(uVar8 >> 0x18) & ~(byte)((uint)iVar5 >> 0x18),
                              CONCAT12((byte)(uVar8 >> 0x10) & ~(byte)((uint)iVar5 >> 0x10),
                                       CONCAT11((byte)(uVar8 >> 8) & ~(byte)((uint)iVar5 >> 8),
                                                (byte)uVar8 & ~(byte)iVar5)));
      NEON_ushl(CONCAT44((int)((float)(CONCAT17((byte)(uVar8 >> 0x38) &
                                                ~(byte)((uint)iVar14 >> 0x18),
                                                CONCAT16((byte)(uVar8 >> 0x30) &
                                                         ~(byte)((uint)iVar14 >> 0x10),
                                                         CONCAT15((byte)(uVar8 >> 0x28) &
                                                                  ~(byte)((uint)iVar14 >> 8),
                                                                  CONCAT14((byte)(uVar8 >> 0x20) &
                                                                           ~(byte)iVar14,fVar7))))
                                      >> 0x20) * 255.0 + 0.5),(int)(fVar7 * 255.0 + 0.5)),
                0x1800000010,4);
      FUN_007da364(uVar3,*(undefined8 *)(lVar2 + 0x2b0));
    }
  }
  if (*(long *)(unaff_x19 + 0x28) == *(long *)(unaff_x29 + -0x10)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b72c0 | FUN_007b72c0 */

void FUN_007b72c0(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_f8;
  undefined8 local_f0;
  float local_e8;
  float fStack_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long local_b0;
  
                    /* catch() { ... } // from try @ 007b7360 with catch @ 007b72c8 */
  lVar1 = tpidr_el0;
  local_b0 = *(long *)(lVar1 + 0x28);
  if (*(int *)(DAT_00993190 + 0x4b50) != 0) {
    plVar12 = *(long **)(DAT_00993190 + 0x4b58);
    lVar8 = *(long *)(*(long *)(DAT_00993190 + 0x3d78) + 0x40);
                    /* try { // try from 007b7350 to 008b735f has its CatchHandler @ 007b7384 */
    lVar11 = (long)*(int *)(DAT_00993190 + 0x4b50) << 3;
                    /* try { // try from 007b7360 to 008b73af has its CatchHandler @ 007b72c8 */
    do {
                    /* catch() { ... } // from try @ 007b7350 with catch @ 007b7384 */
      lVar9 = *plVar12;
      local_e0 = 0;
      local_d8 = 0;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      uStack_c0 = 0;
      uVar6 = FUN_007dde00(lVar8,param_4,&local_d8,&local_e0,&local_d0,&uStack_c0);
      if ((uVar6 & 1) != 0) {
        fStack_e4 = param_2 - local_d8._4_4_;
        local_e8 = param_1 - (float)local_d8;
        if (fStack_e4 < *(float *)(lVar9 + 0xc) + *(float *)(lVar9 + 0x14)) {
          fVar14 = *(float *)(lVar9 + 8);
          fVar15 = fVar14 + *(float *)(lVar9 + 0x10);
          fVar13 = local_e8 + ((float)local_e0 + 2.0) * param_3;
          bVar2 = false;
          if ((*(float *)(lVar9 + 0xc) < fStack_e4 + (local_e0._4_4_ + 2.0) * param_3) &&
             (bVar2 = false, !NAN(local_e8) && !NAN(fVar15))) {
            bVar2 = local_e8 < fVar15;
          }
          bVar3 = false;
          bVar4 = true;
          bVar5 = false;
          if (bVar2) {
            bVar3 = false;
            bVar4 = false;
            bVar5 = true;
            if (!NAN(fVar13) && !NAN(fVar14)) {
              bVar3 = fVar13 < fVar14;
              bVar4 = fVar13 == fVar14;
              bVar5 = false;
            }
          }
          if (!bVar4 && bVar3 == bVar5) {
            uVar7 = FUN_007bb744(lVar9,1,"##Foreground");
            uVar10 = *(undefined8 *)(lVar8 + 8);
            FUN_007d8064(uVar7,uVar10);
            local_f8 = CONCAT44(fStack_e4 + ((float)((ulong)local_e0 >> 0x20) + 0.0) * param_3,
                                local_e8 + ((float)local_e0 + 1.0) * param_3);
            local_f0 = CONCAT44(param_3 * 0.0 + fStack_e4,local_e8 + param_3);
            FUN_007db4c0(uVar7,uVar10,&local_f0,&local_f8,&uStack_c0,&uStack_b8,param_7);
            local_f8 = CONCAT44(fStack_e4 + ((float)((ulong)local_e0 >> 0x20) + 0.0) * param_3,
                                local_e8 + ((float)local_e0 + 2.0) * param_3);
            local_f0 = CONCAT44(param_3 * 0.0 + fStack_e4,param_3 + param_3 + local_e8);
            FUN_007db4c0(uVar7,uVar10,&local_f0,&local_f8,&uStack_c0,&uStack_b8,param_7);
            local_f0 = CONCAT44((float)((ulong)local_e0 >> 0x20) * param_3 + fStack_e4,
                                (float)local_e0 * param_3 + local_e8);
            FUN_007db4c0(uVar7,uVar10,&local_e8,&local_f0,&uStack_c0,&uStack_b8,param_6);
            local_f0 = CONCAT44((float)((ulong)local_e0 >> 0x20) * param_3 + fStack_e4,
                                (float)local_e0 * param_3 + local_e8);
            FUN_007db4c0(uVar7,uVar10,&local_e8,&local_f0,&local_d0,&uStack_c8,param_5);
            FUN_007d81c8(uVar7);
          }
        }
      }
      lVar11 = lVar11 + -8;
      plVar12 = plVar12 + 1;
    } while (lVar11 != 0);
  }
  if (*(long *)(lVar1 + 0x28) == local_b0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b758c | FUN_007b758c */

long FUN_007b758c(undefined8 param_1)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  short sVar9;
  
  lVar5 = DAT_00993190;
  lVar7 = (*(code *)PTR_malloc_0093ceb8)(0x62b8,DAT_009931a0);
  lVar6 = DAT_00993190;
  if (DAT_00993190 != 0) {
    piVar1 = (int *)(DAT_00993190 + 0x3f88);
    piVar2 = (int *)(DAT_00993190 + 0x6120);
    lVar8 = (long)*(short *)(DAT_00993190 + 0x6128);
    lVar3 = DAT_00993190 + lVar8 * 8;
    if (*(int *)(lVar3 + 0x612c) == *piVar1) {
      sVar9 = *(short *)(lVar3 + 0x6130) + 1;
    }
    else {
      iVar4 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
      lVar3 = DAT_00993190 + (long)iVar4 * 8;
      *(short *)(DAT_00993190 + 0x6128) = (short)iVar4;
      lVar8 = (long)iVar4;
                    /* catch() { ... } // from try @ 007b76d0 with catch @ 007b7638 */
      *(int *)(lVar3 + 0x612c) = *piVar1;
      *(undefined4 *)(lVar3 + 0x6130) = 0;
      sVar9 = 1;
    }
    iVar4 = *piVar2;
    *(short *)(lVar6 + lVar8 * 8 + 0x6130) = sVar9;
    *piVar2 = iVar4 + 1;
  }
  FUN_007b7690(lVar7,param_1);
  DAT_00993190 = lVar7;
  FUN_007b8184();
  if (lVar5 != 0) {
    DAT_00993190 = lVar5;
  }
  return lVar7;
}


/* ELF VA 0x006b7690 | FUN_007b7690 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b7690(undefined1 *param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  
                    /* try { // try from 007b76c0 to 008b76cf has its CatchHandler @ 007b76f4 */
  FUN_007b2214(param_1 + 8);
                    /* try { // try from 007b76d0 to 008b771f has its CatchHandler @ 007b7638 */
  memset(param_1 + 0x39d4,0,0x370);
                    /* catch() { ... } // from try @ 007b76c0 with catch @ 007b76f4 */
  *(undefined4 *)(param_1 + 0x3910) = 0;
  *(undefined8 *)(param_1 + 0x38e8) = 0x3f19999a3f800000;
  *(undefined8 *)(param_1 + 0x38f0) = 0x4100000041000000;
  *(undefined8 *)(param_1 + 0x3908) = 0x3f00000000000000;
  *(undefined8 *)(param_1 + 0x3900) = 0x4200000042000000;
  *(undefined8 *)(param_1 + 0x38f8) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x3924) = 0x4040000040800000;
  *(undefined8 *)(param_1 + 0x391c) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x3914) = 0x3f80000000000000;
  *(undefined4 *)(param_1 + 0x39c4) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x393c) = 0x4080000040800000;
  *(undefined8 *)(param_1 + 0x3934) = 0x4080000041000000;
  *(undefined8 *)(param_1 + 0x394c) = 0;
  *(undefined8 *)(param_1 + 0x3944) = 0x4000000040800000;
  *(undefined8 *)(param_1 + 0x395c) = 0x4110000041600000;
  *(undefined8 *)(param_1 + 0x3954) = 0x40c0000041a80000;
  *(undefined8 *)(param_1 + 0x396c) = 0x4080000040800000;
  *(undefined8 *)(param_1 + 0x3964) = 0x41400000;
  *(undefined4 *)(param_1 + 0x3994) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x39a0) = 0x40400000;
  *(undefined8 *)(param_1 + 0x397c) = 0x3f1c61aa3f800000;
  *(undefined8 *)(param_1 + 0x3974) = 0;
  *(undefined8 *)(param_1 + 0x398c) = 0x3f00000000000001;
  *(undefined8 *)(param_1 + 0x3984) = 0x3f000000;
  *(undefined2 *)(param_1 + 0x39c8) = 0x101;
  auVar8 = _DAT_00160af0;
  param_1[0x39ca] = 1;
  *(undefined8 *)(param_1 + 0x39ac) = 0x4040000041a00000;
  *(undefined8 *)(param_1 + 0x39a4) = 0x3f00000000000000;
  *(long *)(param_1 + 0x39bc) = auVar8._8_8_;
  *(long *)(param_1 + 0x39b4) = auVar8._0_8_;
  *(undefined8 *)(param_1 + 0x392c) = 0;
  *(undefined8 *)(param_1 + 0x3d48) = 0x3ecccccd3e19999a;
  *(undefined8 *)(param_1 + 0x39cc) = 0x3e99999a3fa00000;
  *(undefined8 *)(param_1 + 0x3998) = 0;
  *(undefined4 *)(param_1 + 0x3d44) = 0x3e19999a;
  *(undefined8 *)(param_1 + 0x3d50) = 0x304000000a400;
  FUN_007d6d48(param_1 + 0x38e8);
  FUN_007d6fc4(param_1 + 0x3d70);
  *(undefined8 *)(param_1 + 0x408c) = 0;
  *(undefined8 *)(param_1 + 0x4084) = 0;
  *(undefined8 *)(param_1 + 0x4034) = 0;
  *(undefined8 *)(param_1 + 0x4070) = 0;
  *(undefined8 *)(param_1 + 0x40c0) = 0;
  *(undefined8 *)(param_1 + 0x3fc0) = 0;
  *(undefined8 *)(param_1 + 0x3fb8) = 0;
  *(undefined8 *)(param_1 + 0x3fd0) = 0;
  *(undefined8 *)(param_1 + 0x3fc8) = 0;
  *(undefined8 *)(param_1 + 0x4110) = 0;
  *(undefined8 *)(param_1 + 0x4108) = 0;
  *(undefined4 *)(param_1 + 0x4118) = 0;
  *(undefined8 *)(param_1 + 0x3fe8) = 0;
  *(undefined8 *)(param_1 + 0x3fe0) = 0;
  *(undefined8 *)(param_1 + 0x3ff8) = 0;
  *(undefined8 *)(param_1 + 0x3ff0) = 0;
  *(undefined8 *)(param_1 + 0x4008) = 0;
  *(undefined8 *)(param_1 + 0x4000) = 0;
  *(undefined8 *)(param_1 + 0x4018) = 0;
  *(undefined8 *)(param_1 + 0x4010) = 0;
  *(undefined8 *)(param_1 + 0x4028) = 0;
  *(undefined8 *)(param_1 + 0x4020) = 0;
  lVar5 = 0;
  do {
    *(undefined8 *)(param_1 + lVar5 + 0x4128) = 0xffffffffffffffff;
    lVar2 = lVar5 + 0x18;
    *(undefined8 *)(param_1 + lVar5 + 0x411c) = 0xffffffffffffffff;
    *(undefined2 *)(param_1 + lVar5 + 0x4124) = 0;
    *(undefined2 *)(param_1 + lVar5 + 0x4130) = 0;
    lVar5 = lVar2;
  } while (lVar2 != 0x738);
  *(undefined8 *)(param_1 + 0x49a8) = 0;
  *(undefined8 *)(param_1 + 0x49a0) = 0;
  *(undefined8 *)(param_1 + 0x4998) = 0;
  *(undefined8 *)(param_1 + 0x4990) = 0;
  FUN_007b8e58(param_1 + 0x4858);
  *(undefined8 *)(param_1 + 0x4bf0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4c70) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4a00) = 0;
  *(undefined8 *)(param_1 + 0x49f8) = 0;
  *(undefined8 *)(param_1 + 0x4a10) = 0;
  *(undefined8 *)(param_1 + 0x4a08) = 0;
  *(undefined8 *)(param_1 + 0x4a20) = 0;
  *(undefined8 *)(param_1 + 0x4a18) = 0;
  *(undefined8 *)(param_1 + 0x4a30) = 0;
  *(undefined8 *)(param_1 + 0x4a28) = 0;
  *(undefined8 *)(param_1 + 0x4a40) = 0;
  *(undefined8 *)(param_1 + 19000) = 0;
  *(undefined8 *)(param_1 + 0x4a50) = 0;
  *(undefined8 *)(param_1 + 0x4a48) = 0;
  *(undefined8 *)(param_1 + 0x4a60) = 0;
  *(undefined8 *)(param_1 + 0x4a58) = 0;
  *(undefined8 *)(param_1 + 0x4a70) = 0;
  *(undefined8 *)(param_1 + 0x4a68) = 0;
  *(undefined8 *)(param_1 + 0x4a80) = 0;
  *(undefined8 *)(param_1 + 0x4a78) = 0;
                    /* catch() { ... } // from try @ 007b793c with catch @ 007b78f0 */
  *(undefined8 *)(param_1 + 0x4a90) = 0;
  *(undefined8 *)(param_1 + 0x4a88) = 0;
  *(undefined8 *)(param_1 + 0x4aa0) = 0;
  *(undefined8 *)(param_1 + 0x4a98) = 0;
  *(undefined8 *)(param_1 + 0x4ab0) = 0;
  *(undefined8 *)(param_1 + 0x4aa8) = 0;
  *(undefined8 *)(param_1 + 0x4b90) = 0;
  *(undefined8 *)(param_1 + 0x4b88) = 0;
  *(undefined8 *)(param_1 + 0x49d8) = 0;
  *(undefined8 *)(param_1 + 0x49d0) = 0;
  *(undefined4 *)(param_1 + 0x4be0) = 0;
  *(undefined8 *)(param_1 + 0x49d8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4ca8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4ce0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4d18) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x4c60) = 0;
                    /* try { // try from 007b7938 to 008b793b has its CatchHandler @ 007b79e4 */
  *(undefined4 *)(param_1 + 0x4da0) = 0;
                    /* try { // try from 007b793c to 008b79fb has its CatchHandler @ 007b78f0 */
  param_1[0x4dc8] = 0;
  *(undefined8 *)(param_1 + 0x4dc0) = 0;
  *(undefined8 *)(param_1 + 0x4db8) = 0;
  *(undefined8 *)(param_1 + 0x4db0) = 0;
  *(undefined8 *)(param_1 + 0x4da8) = 0;
  *(undefined4 *)(param_1 + 0x4da4) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x4be4) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(param_1 + 0x4c64) = 0x7f7fffff7f7fffff;
  *(undefined4 *)(param_1 + 0x4c98) = 0;
  *(undefined8 *)(param_1 + 0x4c80) = 0;
  *(undefined8 *)(param_1 + 0x4c78) = 0;
  *(undefined8 *)(param_1 + 0x4c90) = 0;
  *(undefined8 *)(param_1 + 0x4c88) = 0;
  *(undefined8 *)(param_1 + 0x4c9c) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(param_1 + 0x4cd4) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(param_1 + 0x4d0c) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(param_1 + 0x4e40) = 0;
  *(undefined8 *)(param_1 + 0x4e38) = 0;
  *(undefined4 *)(param_1 + 0x4cd0) = 0;
  *(undefined4 *)(param_1 + 0x4bec) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x4c6c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x4ca4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x4cdc) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x4d14) = 0x7f7fffff;
  *(undefined8 *)(param_1 + 0x49f0) = 0;
  *(undefined8 *)(param_1 + 0x49e8) = 0;
  *(undefined8 *)(param_1 + 0x49e0) = 0;
  *(undefined8 *)(param_1 + 0x4bd8) = 0;
  *(undefined8 *)(param_1 + 0x4bd0) = 0;
  *(undefined8 *)(param_1 + 0x4bc8) = 0;
  *(undefined8 *)(param_1 + 0x4bc0) = 0;
  *(undefined8 *)(param_1 + 0x4b58) = 0;
  *(undefined8 *)(param_1 + 0x4b50) = 0;
  *(undefined8 *)(param_1 + 0x4b48) = 0;
  *(undefined8 *)(param_1 + 0x4b40) = 0;
  *(undefined8 *)(param_1 + 0x4b38) = 0;
  *(undefined8 *)(param_1 + 0x4b30) = 0;
  *(undefined8 *)(param_1 + 0x4b28) = 0;
  *(undefined8 *)(param_1 + 0x4b20) = 0;
  *(undefined8 *)(param_1 + 0x4b18) = 0;
  *(undefined8 *)(param_1 + 0x4b10) = 0;
                    /* catch() { ... } // from try @ 007b7938 with catch @ 007b79e4 */
  *(undefined8 *)(param_1 + 0x4b08) = 0;
  *(undefined8 *)(param_1 + 0x4b00) = 0;
  *(undefined8 *)(param_1 + 0x4af8) = 0;
  *(undefined8 *)(param_1 + 0x4af0) = 0;
  *(undefined8 *)(param_1 + 0x4ae8) = 0;
  *(undefined8 *)(param_1 + 0x4ae0) = 0;
  *(undefined8 *)(param_1 + 0x4ad8) = 0;
  *(undefined8 *)(param_1 + 0x4ad0) = 0;
  *(undefined8 *)(param_1 + 0x4ac8) = 0;
  *(undefined8 *)(param_1 + 0x4ac0) = 0;
  *(undefined8 *)(param_1 + 0x4c48) = 0;
  *(undefined8 *)(param_1 + 0x4c40) = 0;
                    /* catch() { ... } // from try @ 007b7a48 with catch @ 007b79fc */
  *(undefined8 *)(param_1 + 0x4c58) = 0;
  *(undefined8 *)(param_1 + 0x4c50) = 0;
  *(undefined8 *)(param_1 + 0x4c1c) = 0;
  *(undefined8 *)(param_1 + 0x4c14) = 0;
  *(undefined8 *)(param_1 + 0x4c2c) = 0;
  *(undefined8 *)(param_1 + 0x4c24) = 0;
  *(undefined8 *)(param_1 + 0x4cc8) = 0;
  *(undefined8 *)(param_1 + 0x4cc0) = 0;
  *(undefined8 *)(param_1 + 0x4cb8) = 0;
  *(undefined8 *)(param_1 + 0x4cb0) = 0;
  *(undefined4 *)(param_1 + 0x4d08) = 0;
  *(undefined8 *)(param_1 + 0x4cf0) = 0;
  *(undefined8 *)(param_1 + 0x4ce8) = 0;
  *(undefined8 *)(param_1 + 0x4d00) = 0;
  *(undefined8 *)(param_1 + 0x4cf8) = 0;
  *(undefined8 *)(param_1 + 0x4d98) = 0;
  *(undefined8 *)(param_1 + 0x4d90) = 0;
  *(undefined8 *)(param_1 + 0x4d70) = 0;
  *(undefined8 *)(param_1 + 0x4d68) = 0;
  param_1[0x4dca] = 0;
  param_1[0x4dc9] = 0;
  *(undefined8 *)(param_1 + 0x4e18) = 0;
  *(undefined8 *)(param_1 + 0x4e10) = 0;
  *(undefined8 *)(param_1 + 0x4f20) = 0;
  *(undefined8 *)(param_1 + 0x4de8) = 0;
  *(undefined8 *)(param_1 + 0x4de0) = 0;
  *(undefined8 *)(param_1 + 0x4dd8) = 0;
  *(undefined8 *)(param_1 + 0x4dd0) = 0;
  *(undefined8 *)(param_1 + 0x4ea8) = 0;
  *(undefined8 *)(param_1 + 0x4e70) = 0;
  *(undefined8 *)(param_1 + 0x4e68) = 0;
  *(undefined8 *)(param_1 + 0x4e80) = 0;
  *(undefined8 *)(param_1 + 0x4e78) = 0;
  *(undefined8 *)(param_1 + 0x4e90) = 0;
  *(undefined8 *)(param_1 + 0x4e88) = 0;
  *(undefined8 *)(param_1 + 0x4ea0) = 0;
  *(undefined8 *)(param_1 + 0x4e98) = 0;
  *(undefined8 *)(param_1 + 0x4e60) = 0;
  *(undefined8 *)(param_1 + 0x4e58) = 0;
                    /* try { // try from 007b7a44 to 008b7a47 has its CatchHandler @ 007b7ad8 */
  *(undefined8 *)(param_1 + 0x4ef8) = 0;
  *(undefined8 *)(param_1 + 0x4ec0) = 0;
  *(undefined8 *)(param_1 + 0x4eb8) = 0;
                    /* try { // try from 007b7a48 to 008b7aef has its CatchHandler @ 007b79fc */
  *(undefined8 *)(param_1 + 0x4ed0) = 0;
  *(undefined8 *)(param_1 + 0x4ec8) = 0;
  *(undefined8 *)(param_1 + 0x4ee0) = 0;
  *(undefined8 *)(param_1 + 0x4ed8) = 0;
  *(undefined8 *)(param_1 + 0x4ef0) = 0;
  *(undefined8 *)(param_1 + 0x4ee8) = 0;
  memset(param_1 + 0x4f28,0,0xe98);
  *(undefined8 *)(param_1 + 24000) = 0;
  *(undefined8 *)(param_1 + 0x5dd0) = 0;
  *(undefined8 *)(param_1 + 0x5dc8) = 0;
  FUN_007ea510(param_1 + 0x5dd8);
  *(undefined8 *)(param_1 + 0x6118) = 0;
  *(undefined8 *)(param_1 + 0x5f78) = 0;
  *(undefined8 *)(param_1 + 0x5e84) = 0;
  *(undefined8 *)(param_1 + 0x5e7c) = 0;
  *(undefined8 *)(param_1 + 0x5e94) = 0;
  *(undefined8 *)(param_1 + 0x5e8c) = 0;
  *(undefined8 *)(param_1 + 0x5ea4) = 0;
  *(undefined8 *)(param_1 + 0x5e9c) = 0;
  *(undefined8 *)(param_1 + 0x5eb4) = 0;
  *(undefined8 *)(param_1 + 0x5eac) = 0;
  *(undefined8 *)(param_1 + 0x5f00) = 0;
  *(undefined8 *)(param_1 + 0x5ef8) = 0;
  *(undefined8 *)(param_1 + 0x5f10) = 0;
  *(undefined8 *)(param_1 + 0x5f08) = 0;
  *(undefined8 *)(param_1 + 0x5f20) = 0;
  *(undefined8 *)(param_1 + 0x5f18) = 0;
  *(undefined8 *)(param_1 + 0x5f30) = 0;
  *(undefined8 *)(param_1 + 0x5f28) = 0;
  *(undefined8 *)(param_1 + 0x5f40) = 0;
  *(undefined8 *)(param_1 + 0x5f38) = 0;
  *(undefined8 *)(param_1 + 0x5f50) = 0;
  *(undefined8 *)(param_1 + 0x5f48) = 0;
  *(undefined8 *)(param_1 + 0x5f60) = 0;
  *(undefined8 *)(param_1 + 0x5f58) = 0;
  *(undefined8 *)(param_1 + 0x5f70) = 0;
  *(undefined8 *)(param_1 + 0x5f68) = 0;
                    /* catch() { ... } // from try @ 007b7a44 with catch @ 007b7ad8 */
  *(undefined8 *)(param_1 + 0x5ec4) = 0;
  *(undefined8 *)(param_1 + 0x5ebc) = 0;
  *(undefined4 *)(param_1 + 0x60dd) = 0x101;
                    /* catch() { ... } // from try @ 007b7b3c with catch @ 007b7af0 */
  *(undefined8 *)(param_1 + 0x60d5) = 0;
  *(undefined8 *)(param_1 + 0x60d0) = 0;
  *(undefined8 *)(param_1 + 0x60c8) = 0;
  *(undefined8 *)(param_1 + 0x60ec) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x60e4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x5f88) = 0;
  *(undefined8 *)(param_1 + 0x5f80) = 0;
  *(undefined4 *)(param_1 + 0x611c) = 0xff7fffff;
  *(undefined8 *)(param_1 + 0x6154) = 0;
  *(undefined8 *)(param_1 + 0x614c) = 0;
  *(undefined8 *)(param_1 + 0x6270) = 0;
  *(undefined8 *)(param_1 + 0x6268) = 0;
  param_1[1] = param_2 == 0;
                    /* try { // try from 007b7b38 to 008b7b3b has its CatchHandler @ 007b7bd0 */
  *(undefined8 *)(param_1 + 0x5f98) = 0;
  *(undefined8 *)(param_1 + 0x5f90) = 0;
                    /* try { // try from 007b7b3c to 008b7be7 has its CatchHandler @ 007b7af0 */
  *(undefined8 *)(param_1 + 0x6058) = 0;
  *(undefined8 *)(param_1 + 0x6050) = 0;
  *(undefined8 *)(param_1 + 0x5fc0) = 0;
  *(undefined8 *)(param_1 + 0x5fb8) = 0;
  *(undefined8 *)(param_1 + 0x5fd0) = 0;
  *(undefined8 *)(param_1 + 0x5fc8) = 0;
  *(undefined8 *)(param_1 + 0x5fe0) = 0;
  *(undefined8 *)(param_1 + 0x5fd8) = 0;
  *(undefined8 *)(param_1 + 0x5ff0) = 0;
  *(undefined8 *)(param_1 + 0x5fe8) = 0;
  *(undefined8 *)(param_1 + 0x5fb0) = 0;
  *(undefined8 *)(param_1 + 0x5fa8) = 0;
  *(undefined8 *)(param_1 + 0x6090) = 0;
  *(undefined8 *)(param_1 + 0x6088) = 0;
  *(undefined8 *)(param_1 + 0x60a0) = 0;
  *(undefined8 *)(param_1 + 0x6098) = 0;
  *(undefined4 *)(param_1 + 0x60a8) = 0;
  *(undefined8 *)(param_1 + 0x6100) = 0;
  *(undefined8 *)(param_1 + 0x60f8) = 0;
  *(undefined8 *)(param_1 + 0x6110) = 0;
  *(undefined8 *)(param_1 + 0x6108) = 0;
  *(undefined8 *)(param_1 + 0x6148) = 0;
  *(undefined8 *)(param_1 + 0x6140) = 0;
  *(undefined8 *)(param_1 + 0x6138) = 0;
  *(undefined8 *)(param_1 + 0x6130) = 0;
  *(undefined8 *)(param_1 + 0x6128) = 0;
  *(undefined8 *)(param_1 + 0x6120) = 0;
  *(undefined1 **)(param_1 + 0xf0) = param_1;
  *(undefined1 **)(param_1 + 0x4f28) = param_1;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x3d60) = 0;
  *(undefined8 *)(param_1 + 0x3d58) = 0;
  *(undefined4 *)(param_1 + 0x3d68) = 0;
  if (param_2 == 0) {
    param_2 = (*(code *)PTR_malloc_0093ceb8)(0x4a0,DAT_009931a0);
    lVar5 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar3 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6130) + 1;
                    /* catch() { ... } // from try @ 007b7b38 with catch @ 007b7bd0 */
      }
      else {
                    /* catch() { ... } // from try @ 007b7c88 with catch @ 007b7be8 */
        iVar4 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar4 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar4;
        lVar6 = (long)iVar4;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar4 = *piVar3;
      *(short *)(lVar5 + lVar6 * 8 + 0x6130) = sVar7;
      *piVar3 = iVar4 + 1;
    }
    FUN_007dc530();
  }
  auVar8 = NEON_fmov(0xbff0000000000000,8);
  *(undefined4 *)(param_1 + 0x40bb) = 0;
  *(undefined8 *)(param_1 + 0x40b4) = 0;
  *(undefined8 *)(param_1 + 0x40ac) = 0;
  *(undefined8 *)(param_1 + 0x4100) = 0xbff0000000000000;
                    /* try { // try from 007b7c78 to 008b7c87 has its CatchHandler @ 007b7cac */
                    /* try { // try from 007b7c88 to 008b7cd7 has its CatchHandler @ 007b7be8 */
  *(undefined4 *)(param_1 + 0x4b80) = 0;
  *(undefined8 *)(param_1 + 0x4ba0) = 0;
  *(undefined8 *)(param_1 + 0x4b98) = 0;
  *(undefined4 *)(param_1 + 0x4ba8) = 2;
                    /* catch() { ... } // from try @ 007b7c78 with catch @ 007b7cac */
  uVar9 = NEON_fmov(0xbf800000,4);
  *(undefined8 *)(param_1 + 0x4bb0) = 0xffffffffffffffff;
  param_1[0x4bba] = 1;
  *(undefined4 *)(param_1 + 0x4bbb) = 0;
  *(undefined8 *)(param_1 + 0x4c04) = 0xffffffff00000000;
  *(undefined8 *)(param_1 + 0x4bfc) = 0;
  *(long *)(param_1 + 0x40f8) = auVar8._8_8_;
  *(long *)(param_1 + 0x40f0) = auVar8._0_8_;
  *(undefined2 *)(param_1 + 0x4d30) = 0;
  *(undefined8 *)(param_1 + 0x3f90) = 0xffffffff;
  param_1[0x3f98] = 0;
  param_1[0x4d60] = 0;
  *(undefined8 *)(param_1 + 0x3fb0) = 0;
  *(undefined8 *)(param_1 + 0x3fa8) = 0;
  *(undefined4 *)(param_1 + 0x4e00) = 0;
  *(undefined8 *)(param_1 + 0x40a3) = 0;
  *(undefined8 *)(param_1 + 0x409c) = 0;
  *(undefined8 *)(param_1 + 0x4094) = 0;
  *(undefined4 *)(param_1 + 0x5e64) = 0xa900000;
  *(undefined8 *)(param_1 + 0x40d0) = 0;
  param_1[0x40bf] = 0xff;
  *(undefined4 *)(param_1 + 0x4d7b) = 0;
  *(undefined4 *)(param_1 + 0x4d78) = 0;
  *(undefined4 *)(param_1 + 0x5e78) = 0;
  *(undefined8 *)(param_1 + 0x5e70) = 0;
  *(undefined8 *)(param_1 + 0x5e68) = 0;
  *(undefined2 *)(param_1 + 0x60bc) = 0xff;
  *(undefined8 *)(param_1 + 0x3f88) = 0xffffffff00000000;
  *(undefined8 *)(param_1 + 0x3fd8) = 0x100000000;
  *(undefined8 *)(param_1 + 0x4d80) = 0xffffffff00000000;
  *(undefined8 *)(param_1 + 0x5e5c) = 0;
  *(undefined8 *)(param_1 + 0x5e54) = 0;
  *(undefined8 *)(param_1 + 0x5ed6) = 0;
  *(undefined8 *)(param_1 + 0x5ece) = 0;
  *(undefined8 *)(param_1 + 0x60c0) = 0;
  *(undefined4 *)(param_1 + 0x4abc) = 0x37;
  *(undefined4 *)(param_1 + 0x4d88) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x5ee0) = 0x3c23d70a00000000;
  *(undefined2 *)(param_1 + 0x5ef0) = 0;
  *(undefined4 *)(param_1 + 0x60b8) = 0x263;
  *(undefined4 *)(param_1 + 0x6260) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6070) = 0x7f7fffff;
  *(long *)(param_1 + 0x38) = param_2;
  *(undefined8 *)(param_1 + 0x3f80) = 0;
  *(undefined8 *)(param_1 + 0x3fa0) = 0;
  *(undefined4 *)(param_1 + 0x4030) = 0;
  *(undefined8 *)(param_1 + 0x4048) = 0;
  *(undefined8 *)(param_1 + 0x4040) = 0;
  *(undefined8 *)(param_1 + 0x4058) = 0;
  *(undefined8 *)(param_1 + 0x4050) = 0;
  *(undefined8 *)(param_1 + 0x4068) = 0;
  *(undefined8 *)(param_1 + 0x4060) = 0;
  *(undefined8 *)(param_1 + 0x4078) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x4080) = 0;
  *(undefined8 *)(param_1 + 0x40c0) = uVar9;
  *(undefined8 *)(param_1 + 0x40c8) = 0;
  *(undefined2 *)(param_1 + 0x40d8) = 0;
  *(undefined8 *)(param_1 + 0x40e8) = 0;
  *(undefined8 *)(param_1 + 0x40e0) = 0;
  *(undefined4 *)(param_1 + 0x49b0) = 0;
  param_1[0x49b4] = 0;
  *(undefined8 *)(param_1 + 0x49bc) = 0;
  param_1[0x4ab8] = 0;
  *(undefined8 *)(param_1 + 0x4b68) = 0;
  *(undefined8 *)(param_1 + 0x4b60) = 0;
  *(undefined8 *)(param_1 + 0x4b78) = 0;
  *(undefined8 *)(param_1 + 0x4b70) = 0;
  *(undefined2 *)(param_1 + 0x4bb8) = 0;
  *(undefined2 *)(param_1 + 0x4bf8) = 0;
  param_1[0x4bfa] = 0;
  *(undefined8 *)(param_1 + 0x4c0c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4c34) = 0;
  *(undefined4 *)(param_1 + 0x4c3c) = 0;
  *(undefined8 *)(param_1 + 0x4d28) = 0;
  *(undefined8 *)(param_1 + 0x4d20) = 0;
  *(ulong *)(param_1 + 0x4d34) =
       CONCAT44(-(uint)((int)((uint)(param_1[0x59] == '\0') << 0x1f) < 0),
                -(uint)((int)((uint)(param_1[0x59] == '\0') << 0x1f) < 0)) & 0x900000009000 ^
       0xa20000008200;
  *(undefined4 *)(param_1 + 0x4d64) = 0;
  *(undefined8 *)(param_1 + 0x4d58) = 0;
  *(undefined8 *)(param_1 + 0x4d50) = 0;
  *(undefined8 *)(param_1 + 0x4d48) = 0;
  *(undefined8 *)(param_1 + 0x4d40) = 0;
  *(undefined8 *)(param_1 + 0x4df8) = 0;
  *(undefined8 *)(param_1 + 0x4df0) = 0;
  *(undefined8 *)(param_1 + 0x4e04) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x4e28) = 0;
  *(undefined8 *)(param_1 + 20000) = 0;
  *(undefined4 *)(param_1 + 0x4e30) = 0;
  *(undefined8 *)(param_1 + 0x4e48) = 0;
  *(undefined4 *)(param_1 + 0x4e54) = 0;
  *(undefined8 *)(param_1 + 0x4eb0) = 0;
  *(undefined4 *)(param_1 + 0x5e50) = 0;
  *(undefined8 *)(param_1 + 0x4f18) = 0;
  *(undefined8 *)(param_1 + 0x4f10) = 0;
  *(undefined8 *)(param_1 + 0x4f08) = 0;
  *(undefined8 *)(param_1 + 0x4f00) = 0;
  param_1[0x5ecc] = 0;
  *(undefined8 *)(param_1 + 0x5f84) = 0;
  *(undefined8 *)(param_1 + 0x5ee8) = 0;
  *(undefined8 *)(param_1 + 0x5f94) = uVar9;
  param_1[0x5fa0] = 0;
  *(undefined4 *)(param_1 + 0x5fa4) = 0;
  *(undefined4 *)(param_1 + 0x5ff8) = 0;
  *(undefined8 *)(param_1 + 0x6038) = 0;
  *(undefined8 *)(param_1 + 0x6030) = 0;
  *(undefined8 *)(param_1 + 0x6028) = 0;
  *(undefined8 *)(param_1 + 0x6020) = 0;
  *(undefined8 *)(param_1 + 0x6018) = 0;
  *(undefined8 *)(param_1 + 0x6010) = 0;
  *(undefined8 *)(param_1 + 0x6008) = 0;
  *(undefined8 *)(param_1 + 0x6000) = 0;
  param_1[0x6040] = 0;
  *(undefined4 *)(param_1 + 0x6044) = 0;
  *(undefined8 *)(param_1 + 0x6048) = 0;
  *(undefined8 *)(param_1 + 0x6068) = 0;
  *(undefined8 *)(param_1 + 0x6060) = 0;
  param_1[0x6074] = 0;
  *(undefined8 *)(param_1 + 0x6080) = 0x10000000000002;
  *(undefined8 *)(param_1 + 0x6078) = 0x200000000;
  *(undefined8 *)(param_1 + 0x49c4) = 0;
  *(undefined4 *)(param_1 + 0x60b0) = 0;
  *(undefined2 *)(param_1 + 0x60b4) = 0;
  param_1[0x60be] = 0;
  *(undefined4 *)(param_1 + 0x403c) = 0;
  *(undefined4 *)(param_1 + 0x4e50) = 0;
  param_1[0x60b6] = 0;
  *(undefined4 *)(param_1 + 0x49b8) = 0;
  *(undefined8 *)(param_1 + 0x6174) = 0;
  *(undefined8 *)(param_1 + 0x616c) = 0;
  *(undefined8 *)(param_1 + 0x6184) = 0;
  *(undefined8 *)(param_1 + 0x617c) = 0;
  *(undefined8 *)(param_1 + 0x6194) = 0;
  *(undefined8 *)(param_1 + 0x618c) = 0;
  *(undefined8 *)(param_1 + 0x61a4) = 0;
  *(undefined8 *)(param_1 + 0x619c) = 0;
  *(undefined8 *)(param_1 + 0x61b4) = 0;
  *(undefined8 *)(param_1 + 0x61ac) = 0;
  *(undefined8 *)(param_1 + 0x61c4) = 0;
  *(undefined8 *)(param_1 + 0x61bc) = 0;
  *(undefined8 *)(param_1 + 0x61d4) = 0;
  *(undefined8 *)(param_1 + 0x61cc) = 0;
  *(undefined8 *)(param_1 + 0x61e4) = 0;
  *(undefined8 *)(param_1 + 0x61dc) = 0;
  *(undefined8 *)(param_1 + 0x61f4) = 0;
  *(undefined8 *)(param_1 + 0x61ec) = 0;
  *(undefined8 *)(param_1 + 0x6204) = 0;
  *(undefined8 *)(param_1 + 0x61fc) = 0;
  *(undefined8 *)(param_1 + 0x6214) = 0;
  *(undefined8 *)(param_1 + 0x620c) = 0;
  *(undefined8 *)(param_1 + 0x6224) = 0;
  *(undefined8 *)(param_1 + 0x621c) = 0;
  *(undefined8 *)(param_1 + 0x6234) = 0;
  *(undefined8 *)(param_1 + 0x622c) = 0;
  *(undefined8 *)(param_1 + 0x6244) = 0;
  *(undefined8 *)(param_1 + 0x623c) = 0;
  *(undefined8 *)(param_1 + 0x6164) = 0;
  *(undefined8 *)(param_1 + 0x615c) = 0;
  *(undefined8 *)(param_1 + 0x624c) = 0;
  *(undefined4 *)(param_1 + 0x6254) = 0;
  *(undefined8 *)(param_1 + 0x6258) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x62a0) = 0;
  *(undefined8 *)(param_1 + 0x6298) = 0;
  *(undefined8 *)(param_1 + 0x62b0) = 0;
  *(undefined8 *)(param_1 + 0x62a8) = 0;
  *(undefined8 *)(param_1 + 0x6280) = 0;
  *(undefined8 *)(param_1 + 0x6278) = 0;
  *(undefined8 *)(param_1 + 0x6290) = 0;
  *(undefined8 *)(param_1 + 0x6288) = 0;
  return;
}


/* ELF VA 0x006b8184 | FUN_007b8184 */

void FUN_007b8184(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  short sVar13;
  ulong uVar14;
  byte bVar15;
  
  puVar5 = DAT_00993190;
  piVar1 = (int *)(DAT_00993190 + 0x5fb8);
  iVar10 = *piVar1;
  if (iVar10 == *(int *)(DAT_00993190 + 0x5fbc)) {
    if (iVar10 == 0) {
      iVar8 = 8;
    }
    else {
      iVar8 = iVar10;
      if (iVar10 < 0) {
        iVar8 = iVar10 + 1;
      }
      iVar8 = iVar10 + (iVar8 >> 1);
    }
    if (iVar8 <= iVar10 + 1) {
      iVar8 = iVar10 + 1;
    }
    FUN_007d6b7c(piVar1,iVar8);
    iVar10 = *piVar1;
  }
  puVar9 = (undefined8 *)(*(long *)(puVar5 + 0x5fc0) + (long)iVar10 * 0x48);
  *puVar9 = "Window";
  puVar9[1] = 0x8c48fceb;
  puVar9[2] = FUN_007b8564;
  puVar9[3] = 0;
  puVar9[8] = 0;
  puVar9[4] = FUN_007b86b4;
  puVar9[5] = FUN_007b87b4;
  puVar9[6] = FUN_007b88d0;
  puVar9[7] = FUN_007b89cc;
  *piVar1 = *piVar1 + 1;
  FUN_007f4ea4();
  puVar6 = DAT_00993190;
  *(char **)(DAT_00993190 + 0x6000) = "Dear ImGui 1.90.9 (19090)";
  *(char **)(puVar6 + 0x6008) = "Size column to fit###SizeOne";
                    /* catch() { ... } // from try @ 007b8314 with catch @ 007b827c */
  *(char **)(puVar6 + 0x6010) = "Size all columns to fit###SizeAll";
  *(char **)(puVar6 + 0x6018) = "Size all columns to default###SizeAll";
  *(char **)(puVar6 + 0x6020) = "Reset order###ResetOrder";
  *(char **)(puVar6 + 0x6028) = "(Main menu bar)";
  *(char **)(puVar6 + 0x6030) = "(Popup)";
  *(char **)(puVar6 + 0x6038) = "(Untitled)";
  *(code **)(puVar5 + 0xa8) = FUN_007b8cd8;
  *(code **)(puVar5 + 0xb0) = FUN_007b8cf8;
  uVar7 = DAT_009931a0;
  puVar4 = PTR_malloc_0093ceb8;
  *(undefined1 **)(puVar5 + 0xb8) = puVar5;
  *(code **)(puVar5 + 0xc0) = FUN_007b8e50;
  puVar9 = (undefined8 *)(*(code *)puVar4)(0xd0,uVar7);
  puVar6 = DAT_00993190;
  if (DAT_00993190 != (undefined1 *)0x0) {
    piVar1 = (int *)(DAT_00993190 + 0x3f88);
                    /* try { // try from 007b8304 to 008b8313 has its CatchHandler @ 007b8338 */
    piVar2 = (int *)(DAT_00993190 + 0x6120);
    lVar12 = (long)*(short *)(DAT_00993190 + 0x6128);
                    /* try { // try from 007b8314 to 008b8363 has its CatchHandler @ 007b827c */
    if (*(int *)(DAT_00993190 + lVar12 * 8 + 0x612c) == *piVar1) {
      sVar13 = *(short *)(DAT_00993190 + lVar12 * 8 + 0x6130) + 1;
    }
    else {
                    /* catch() { ... } // from try @ 007b8304 with catch @ 007b8338 */
      iVar10 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
      *(short *)(DAT_00993190 + 0x6128) = (short)iVar10;
      lVar12 = (long)iVar10;
      *(int *)(puVar6 + (long)iVar10 * 8 + 0x612c) = *piVar1;
      *(undefined4 *)(puVar6 + (long)iVar10 * 8 + 0x6130) = 0;
      sVar13 = 1;
    }
    iVar10 = *piVar2;
    *(short *)(puVar6 + lVar12 * 8 + 0x6130) = sVar13;
    *piVar2 = iVar10 + 1;
  }
  puVar9[6] = 0;
  puVar9[0x10] = 0;
  puVar9[3] = 0;
  puVar9[2] = 0;
  puVar9[5] = 0;
  puVar9[4] = 0;
  puVar9[1] = 0;
  *puVar9 = 0;
  puVar9[0xd] = 0;
  puVar9[0xc] = 0;
  puVar9[0xf] = 0;
  puVar9[0xe] = 0;
  FUN_007dc0f0(puVar9 + 10);
  puVar9[8] = 0;
  puVar9[9] = 0;
  piVar1 = (int *)(puVar5 + 0x4b50);
  puVar9[0x13] = 0;
  puVar9[0x12] = 0;
  puVar9[0x15] = 0;
  puVar9[0x14] = 0;
  puVar9[0x17] = 0;
  puVar9[0x16] = 0;
  puVar9[0x19] = 0;
  puVar9[0x18] = 0;
  puVar9[7] = 0xffffffffffffffff;
  iVar10 = *piVar1;
  iVar8 = *(int *)(puVar5 + 0x4b54);
                    /* try { // try from 007b83d4 to 008b84e7 has its CatchHandler @ 007b83d4
                       catch() { ... } // from try @ 007b83d4 with catch @ 007b83d4
                       catch() { ... } // from try @ 007b8558 with catch @ 007b83d4 */
  *(undefined4 *)puVar9 = 0x11111111;
  if (iVar10 == iVar8) {
    if (iVar10 == 0) {
      iVar8 = 8;
    }
    else {
      iVar8 = iVar10;
      if (iVar10 < 0) {
        iVar8 = iVar10 + 1;
      }
      iVar8 = iVar10 + (iVar8 >> 1);
    }
    if (iVar8 <= iVar10 + 1) {
      iVar8 = iVar10 + 1;
    }
    FUN_007d574c(piVar1,iVar8);
    iVar10 = *piVar1;
  }
  *(undefined8 **)(*(long *)(puVar5 + 0x4b58) + (long)iVar10 * 8) = puVar9;
  iVar10 = *(int *)(puVar5 + 0x626c);
  piVar2 = (int *)(puVar5 + 0x6268);
  *piVar1 = *piVar1 + 1;
  if (iVar10 < 0xc01) {
    if (iVar10 == 0) {
      iVar10 = 8;
    }
    else {
      iVar8 = iVar10;
      if (iVar10 < 0) {
        iVar8 = iVar10 + 1;
      }
      iVar10 = iVar10 + (iVar8 >> 1);
    }
    if (iVar10 < 0xc02) {
      iVar10 = 0xc01;
    }
    FUN_007b41d8(piVar2,iVar10);
  }
  lVar12 = (long)*piVar2;
  if (*piVar2 < 0xc01) {
    do {
      *(undefined1 *)(*(long *)(puVar5 + 0x6270) + lVar12) = 0;
      lVar12 = lVar12 + 1;
    } while ((int)lVar12 != 0xc01);
  }
  *piVar2 = 0xc01;
  uVar11 = 0x200;
  do {
                    /* try { // try from 007b84e8 to 008b84ef has its CatchHandler @ 007b8658 */
    if ((((uVar11 - 0x218 < 0x24) ||
         (bVar15 = NEON_umaxv(CONCAT17(-((int)(CONCAT17((char)(uVar11 >> 0x18),
                                                        CONCAT16((char)(uVar11 >> 0x10),
                                                                 CONCAT15((char)(uVar11 >> 8),
                                                                          CONCAT14((char)uVar11,
                                                                                   uVar11)))) >>
                                              0x20) == 0x274),
                                       CONCAT16(-(uVar11 == 0x272),
                                                CONCAT15(-((uVar11 & 0x3fe) == 0x270),
                                                         CONCAT14(-((uVar11 & 0x3fe) == 0x26e),
                                                                  CONCAT13(-((uVar11 & 0x3fc) == 600
                                                                            ),CONCAT12(-((uVar11 & 
                                                  0x3fc) == 0x254),
                                                  CONCAT11(-(uVar11 == 0x20c),-(uVar11 == 0x200)))))
                                                  ))),1), (bVar15 & 1) != 0)) ||
        (uVar11 - 0x264 < 10)) || (uVar11 - 0x25d < 2)) {
      uVar3 = (int)(uVar11 - 0x200) >> 5;
      uVar14 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
      *(uint *)(puVar5 + uVar14 + 0x4108) =
           *(uint *)(puVar5 + uVar14 + 0x4108) | 1 << (ulong)(uVar11 & 0x1f);
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 != 0x29a);
  *puVar5 = 1;
  return;
}


/* ELF VA 0x006b8564 | FUN_007b8564 */

void FUN_007b8564(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long *plVar8;
  long lVar9;
  short sVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar7;
  
  iVar4 = *(int *)(param_1 + 0x3fe0);
  if (iVar4 != 0) {
    plVar8 = *(long **)(param_1 + 0x3fe8);
    uVar2 = (long)iVar4 - 1U & 0x1fffffffffffffff;
    plVar6 = plVar8;
    if (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      plVar6 = plVar8 + 1;
      uVar11 = uVar2 & 0x3ffffffffffffffe;
      uVar12 = uVar11;
      do {
        plVar7 = plVar6 + -1;
        lVar3 = *plVar6;
        uVar12 = uVar12 - 2;
        plVar6 = plVar6 + 2;
        *(undefined4 *)(*plVar7 + 0x2ac) = 0xffffffff;
        *(undefined4 *)(lVar3 + 0x2ac) = 0xffffffff;
      } while (uVar12 != 0);
      plVar6 = plVar8 + uVar11;
      if (uVar2 == uVar11) goto LAB_007b85e8;
    }
    do {
      plVar7 = plVar6 + 1;
      *(undefined4 *)(*plVar6 + 0x2ac) = 0xffffffff;
      plVar6 = plVar7;
    } while (plVar7 != plVar8 + iVar4);
  }
LAB_007b85e8:
  lVar3 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x5fd0);
  if (lVar5 != 0) {
    *(undefined8 *)(param_1 + 0x5fc8) = 0;
    if (lVar3 != 0) {
      lVar9 = (long)*(short *)(lVar3 + 0x6128);
      lVar1 = lVar3 + lVar9 * 8;
      if (*(int *)(lVar1 + 0x612c) == *(int *)(lVar3 + 0x3f88)) {
        sVar10 = *(short *)(lVar1 + 0x6132) + 1;
      }
      else {
        iVar4 = (*(short *)(lVar3 + 0x6128) + 1) % 6;
                    /* catch() { ... } // from try @ 007b84e8 with catch @ 007b8658 */
        lVar1 = lVar3 + (long)iVar4 * 8;
        *(short *)(lVar3 + 0x6128) = (short)iVar4;
                    /* catch() { ... } // from try @ 007b8550 with catch @ 007b8664 */
        lVar9 = (long)iVar4;
        *(int *)(lVar1 + 0x612c) = *(int *)(lVar3 + 0x3f88);
        *(undefined4 *)(lVar1 + 0x6130) = 0;
        sVar10 = 1;
      }
      iVar4 = *(int *)(lVar3 + 0x6124);
      *(short *)(lVar3 + lVar9 * 8 + 0x6132) = sVar10;
      *(int *)(lVar3 + 0x6124) = iVar4 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    *(undefined8 *)(param_1 + 0x5fd0) = 0;
  }
  return;
}


/* ELF VA 0x006b86b4 | FUN_007b86b4 */

void FUN_007b86b4(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  
  if (*param_3 == 0) {
    uVar2 = 0;
    lVar4 = *(long *)(DAT_00993190 + 0x5fd0);
  }
  else {
    pbVar3 = param_3 + 2;
    uVar2 = 0xffffffff;
    uVar5 = (uint)*param_3;
    do {
      uVar6 = (uint)pbVar3[-1];
      if (((uVar5 == 0x23) && (uVar6 == 0x23)) && (*pbVar3 == 0x23)) {
        uVar2 = 0xffffffff;
      }
      pbVar3 = pbVar3 + 1;
      uVar2 = *(uint *)(&DAT_001a4678 + (ulong)(uVar2 & 0xff ^ uVar5) * 4) ^ uVar2 >> 8;
      uVar5 = uVar6;
    } while (uVar6 != 0);
    uVar2 = ~uVar2;
    lVar4 = *(long *)(DAT_00993190 + 0x5fd0);
  }
  if (lVar4 != 0) {
    puVar1 = (uint *)(lVar4 + 4);
    do {
      if ((*puVar1 == uVar2) && (*(char *)((long)puVar1 + 0xf) == '\0')) {
        puVar1[0] = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        goto LAB_007b8798;
      }
      puVar1 = (uint *)((long)puVar1 + (long)(int)puVar1[-1]);
    } while (puVar1 != (uint *)(lVar4 + 4 + (long)*(int *)(DAT_00993190 + 0x5fc8)));
  }
  puVar1 = (uint *)FUN_007d1234(param_3);
LAB_007b8798:
  *puVar1 = uVar2;
  *(undefined1 *)((long)puVar1 + 0xe) = 1;
                    /* catch() { ... } // from try @ 007b8bc8 with catch @ 007b87b0
                       catch() { ... } // from try @ 007b8cb8 with catch @ 007b87b0
                       catch() { ... } // from try @ 007b8d00 with catch @ 007b87b0
                       catch() { ... } // from try @ 007b8e34 with catch @ 007b87b0
                       catch() { ... } // from try @ 007b8e94 with catch @ 007b87b0 */
  return;
}


/* ELF VA 0x006b87b4 | FUN_007b87b4 */

void FUN_007b87b4(undefined8 param_1,undefined8 param_2,long param_3,char *param_4)

{
  long lVar1;
  int iVar2;
  int local_44;
  int local_40;
  ushort local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = sscanf(param_4,"Pos=%i,%i",local_3c,&local_40);
  if (iVar2 == 2) {
    *(uint *)(param_3 + 4) = (uint)local_3c[0] | local_40 << 0x10;
  }
  else {
                    /* try { // try from 007b8820 to 008b882b has its CatchHandler @ 007b9028 */
    iVar2 = sscanf(param_4,"Size=%i,%i",local_3c,&local_40);
    if (iVar2 == 2) {
      *(uint *)(param_3 + 8) = (uint)local_3c[0] | local_40 << 0x10;
    }
    else {
                    /* try { // try from 007b8858 to 008b885f has its CatchHandler @ 007b9008 */
      iVar2 = sscanf(param_4,"Collapsed=%d",&local_44);
                    /* try { // try from 007b8860 to 008b886f has its CatchHandler @ 007b9004 */
      if (iVar2 == 1) {
        *(bool *)(param_3 + 0xc) = local_44 != 0;
      }
      else {
        iVar2 = sscanf(param_4,"IsChild=%d",&local_44);
                    /* try { // try from 007b8890 to 008b88b7 has its CatchHandler @ 007b903c */
        if (iVar2 == 1) {
          *(bool *)(param_3 + 0xd) = local_44 != 0;
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 007b88bc to 008b88c3 has its CatchHandler @ 007b8ffc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006b88d0 | FUN_007b88d0 */

void FUN_007b88d0(long param_1)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  long lVar7;
  uint *puVar8;
  uint *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  lVar5 = DAT_00993190;
  lVar7 = *(long *)(param_1 + 0x5fd0);
  if (lVar7 != 0) {
                    /* try { // try from 007b88dc to 008b88e3 has its CatchHandler @ 007b8fe8 */
    puVar6 = (uint *)(lVar7 + 4);
    do {
      if (*(char *)((long)puVar6 + 0xe) != '\0') {
        iVar4 = *(int *)(lVar5 + 0x4020);
        uVar11 = (ulong)iVar4;
        if (iVar4 != 0) {
          puVar8 = *(uint **)(lVar5 + 0x4028);
                    /* try { // try from 007b8934 to 008b893b has its CatchHandler @ 007b8fa8 */
          lVar10 = uVar11 * 4;
          puVar9 = puVar8;
          do {
            uVar12 = uVar11 >> 1;
            puVar1 = puVar9 + uVar12 * 4 + 4;
            uVar11 = uVar11 + ~uVar12;
            if (*puVar6 <= puVar9[uVar12 * 4]) {
              puVar1 = puVar9;
              uVar11 = uVar12;
            }
            puVar9 = puVar1;
          } while (uVar11 != 0);
                    /* try { // try from 007b896c to 008b8973 has its CatchHandler @ 007b8f6c */
          if (((puVar1 != puVar8 + lVar10) && (*puVar1 == *puVar6)) &&
             (lVar10 = *(long *)(puVar1 + 2), lVar10 != 0)) {
            sVar2 = *(short *)((long)puVar6 + 6);
            *(float *)(lVar10 + 0x28) = (float)(int)(short)puVar6[1];
            *(float *)(lVar10 + 0x2c) = (float)(int)sVar2;
            if ((0 < (short)(ushort)puVar6[2]) &&
               (uVar3 = *(ushort *)((long)puVar6 + 10), 0 < (short)uVar3)) {
                    /* try { // try from 007b89b4 to 008b89bb has its CatchHandler @ 007b8f64 */
              *(float *)(lVar10 + 0x38) = (float)(ushort)puVar6[2];
              *(float *)(lVar10 + 0x3c) = (float)uVar3;
              *(undefined8 *)(lVar10 + 0x30) = *(undefined8 *)(lVar10 + 0x38);
            }
            lVar7 = *(long *)(param_1 + 0x5fd0);
            *(char *)(lVar10 + 0xcd) = (char)puVar6[3];
          }
        }
        *(undefined1 *)((long)puVar6 + 0xe) = 0;
      }
                    /* try { // try from 007b890c to 008b8917 has its CatchHandler @ 007b8fc8 */
      puVar6 = (uint *)((long)puVar6 + (long)(int)puVar6[-1]);
    } while (puVar6 != (uint *)(lVar7 + *(int *)(param_1 + 0x5fc8) + 4));
  }
  return;
}


/* ELF VA 0x006b89cc | FUN_007b89cc */

void FUN_007b89cc(long param_1,undefined8 *param_2,int *param_3)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  
  if (*(int *)(param_1 + 0x3fe0) != 0) {
    plVar6 = *(long **)(param_1 + 0x3fe8);
                    /* try { // try from 007b8a0c to 008b8a17 has its CatchHandler @ 007b8f4c */
    plVar2 = plVar6 + *(int *)(param_1 + 0x3fe0);
    do {
      lVar8 = *plVar6;
                    /* try { // try from 007b8a7c to 008b8a83 has its CatchHandler @ 007b8ee0 */
      if ((*(byte *)(lVar8 + 0x15) & 1) == 0) {
        if (*(int *)(lVar8 + 0x2ac) == -1) {
          if (*(long *)(DAT_00993190 + 0x5fd0) != 0) {
            piVar1 = (int *)(*(long *)(DAT_00993190 + 0x5fd0) + 4);
            piVar5 = piVar1;
            do {
                    /* try { // try from 007b8ad8 to 008b8adf has its CatchHandler @ 007b8f34 */
              if ((*piVar5 == *(int *)(lVar8 + 0x10)) && (*(char *)((long)piVar5 + 0xf) == '\0'))
              goto LAB_007b8a2c;
              piVar5 = (int *)((long)piVar5 + (long)piVar5[-1]);
            } while (piVar5 != (int *)((long)piVar1 + (long)*(int *)(DAT_00993190 + 0x5fc8)));
          }
LAB_007b8a18:
                    /* try { // try from 007b8a18 to 008b8a27 has its CatchHandler @ 007b8f3c */
          piVar5 = (int *)FUN_007d1234(*(undefined8 *)(lVar8 + 8));
          *(int *)(lVar8 + 0x2ac) = (int)piVar5 - *(int *)(param_1 + 0x5fd0);
        }
        else {
          if (*(long *)(DAT_00993190 + 0x5fd0) == 0) goto LAB_007b8a18;
          piVar5 = (int *)(*(long *)(DAT_00993190 + 0x5fd0) + (long)*(int *)(lVar8 + 0x2ac));
        }
LAB_007b8a2c:
        fVar9 = *(float *)(lVar8 + 0x28);
        fVar10 = *(float *)(lVar8 + 0x2c);
        *(undefined1 *)((long)piVar5 + 0xf) = 0;
        piVar5[1] = (int)fVar9 & 0xffffU | (int)fVar10 << 0x10;
        piVar5[2] = (int)*(float *)(lVar8 + 0x38) & 0xffffU | (int)*(float *)(lVar8 + 0x3c) << 0x10;
        bVar4 = *(byte *)(lVar8 + 0x17);
        *(undefined1 *)(piVar5 + 3) = *(undefined1 *)(lVar8 + 0xcd);
        *(byte *)((long)piVar5 + 0xd) = bVar4 & 1;
      }
      plVar6 = plVar6 + 1;
    } while (plVar6 != plVar2);
  }
                    /* try { // try from 007b8b04 to 008b8b13 has its CatchHandler @ 007b8f1c */
  iVar3 = 0;
  if (*param_3 != 0) {
    iVar3 = *param_3 + -1;
  }
  FUN_007b41d8(param_3,iVar3 + *(int *)(param_1 + 0x5fc8) * 6);
  lVar8 = *(long *)(param_1 + 0x5fd0);
  if (lVar8 != 0) {
                    /* try { // try from 007b8b28 to 008b8b33 has its CatchHandler @ 007b8f18 */
    lVar7 = lVar8 + 4;
    do {
      if (*(char *)(lVar7 + 0xf) == '\0') {
        FUN_007b43a0(param_3,"[%s][%s]\n",*param_2,lVar7 + 0x10);
        if (*(char *)(lVar7 + 0xd) == '\0') {
                    /* try { // try from 007b8bc8 to 008b8ca7 has its CatchHandler @ 007b87b0 */
          FUN_007b43a0(param_3,"Pos=%d,%d\n",(long)*(short *)(lVar7 + 4),(long)*(short *)(lVar7 + 6)
                      );
          FUN_007b43a0(param_3,"Size=%d,%d\n",(long)*(short *)(lVar7 + 8),
                       (long)*(short *)(lVar7 + 10));
          if (*(char *)(lVar7 + 0xc) != '\0') {
            FUN_007b43a0(param_3,"Collapsed=1\n");
          }
        }
        else {
                    /* try { // try from 007b8b4c to 008b8bc7 has its CatchHandler @ 007b9044 */
          FUN_007b43a0(param_3,"IsChild=1\n");
          FUN_007b43a0(param_3,"Size=%d,%d\n",(long)*(short *)(lVar7 + 8),
                       (long)*(short *)(lVar7 + 10));
        }
        FUN_007b40e4(param_3,&DAT_00173bcd,0);
        lVar8 = *(long *)(param_1 + 0x5fd0);
      }
      lVar7 = lVar7 + *(int *)(lVar7 + -4);
    } while (lVar7 != lVar8 + *(int *)(param_1 + 0x5fc8) + 4);
  }
  return;
}


/* ELF VA 0x006b8c24 | FUN_007b8c24 */

void FUN_007b8c24(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar4 = DAT_00993190;
  piVar1 = (int *)(DAT_00993190 + 0x5fb8);
  iVar5 = *piVar1;
  if (iVar5 == *(int *)(DAT_00993190 + 0x5fbc)) {
    iVar2 = iVar5;
    if (iVar5 < 0) {
      iVar2 = iVar5 + 1;
    }
    iVar3 = 8;
    if (iVar5 != 0) {
      iVar3 = iVar5 + (iVar2 >> 1);
    }
    if (iVar3 <= iVar5 + 1) {
      iVar3 = iVar5 + 1;
    }
    FUN_007d6b7c(piVar1,iVar3);
    iVar5 = *piVar1;
  }
  uVar7 = *param_1;
  puVar6 = (undefined8 *)(*(long *)(lVar4 + 0x5fc0) + (long)iVar5 * 0x48);
  puVar6[1] = param_1[1];
  *puVar6 = uVar7;
  uVar12 = param_1[5];
  uVar11 = param_1[4];
  uVar8 = param_1[7];
  uVar7 = param_1[6];
                    /* try { // try from 007b8ca8 to 008b8cb7 has its CatchHandler @ 007b8f08 */
  uVar10 = param_1[3];
  uVar9 = param_1[2];
  puVar6[8] = param_1[8];
  puVar6[5] = uVar12;
  puVar6[4] = uVar11;
  puVar6[7] = uVar8;
  puVar6[6] = uVar7;
  puVar6[3] = uVar10;
  puVar6[2] = uVar9;
                    /* try { // try from 007b8cb8 to 008b8cfb has its CatchHandler @ 007b87b0 */
  *piVar1 = *piVar1 + 1;
  return;
}


/* ELF VA 0x006b8cd8 | FUN_007b8cd8 */

undefined8 FUN_007b8cd8(long param_1)

{
  if (*(int *)(param_1 + 0x5ef8) != 0) {
    return *(undefined8 *)(param_1 + 0x5f00);
  }
  return 0;
}


/* ELF VA 0x006b8cf8 | FUN_007b8cf8 */

void FUN_007b8cf8(long param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  size_t __n;
  int iVar8;
  long lVar9;
  short sVar10;
  int iVar11;
  
                    /* try { // try from 007b8cfc to 008b8cff has its CatchHandler @ 007b8ea8 */
                    /* try { // try from 007b8d00 to 008b8d2f has its CatchHandler @ 007b87b0 */
  lVar7 = *(long *)(param_1 + 0x5f00);
  piVar2 = (int *)(param_1 + 0x5ef8);
  if (lVar7 != 0) {
    piVar2[0] = 0;
    lVar6 = DAT_00993190;
    piVar2[1] = 0;
                    /* try { // try from 007b8d30 to 008b8d3f has its CatchHandler @ 007b8ef8 */
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar9 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar3 = DAT_00993190 + lVar9 * 8;
      if (*(int *)(lVar3 + 0x612c) == *piVar1) {
                    /* try { // try from 007b8d5c to 008b8d73 has its CatchHandler @ 007b8ed4 */
        sVar10 = *(short *)(lVar3 + 0x6132) + 1;
      }
      else {
        iVar5 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar3 = DAT_00993190 + (long)iVar5 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar5;
        lVar9 = (long)iVar5;
        *(int *)(lVar3 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar3 + 0x6130) = 0;
        sVar10 = 1;
      }
      iVar5 = *(int *)(lVar6 + 0x6124);
      *(short *)(lVar6 + lVar9 * 8 + 0x6132) = sVar10;
      *(int *)(lVar6 + 0x6124) = iVar5 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar7,DAT_009931a0);
    *(undefined8 *)(param_1 + 0x5f00) = 0;
  }
  __n = strlen(param_2);
  iVar8 = *(int *)(param_1 + 0x5efc);
  iVar11 = (int)__n;
                    /* try { // try from 007b8de8 to 008b8df3 has its CatchHandler @ 007b8e94 */
  iVar5 = iVar11 + 1;
  if (iVar8 <= iVar11) {
    if (iVar8 == 0) {
      iVar8 = 8;
    }
    else {
      iVar4 = iVar8;
      if (iVar8 < 0) {
        iVar4 = iVar8 + 1;
      }
      iVar8 = iVar8 + (iVar4 >> 1);
    }
    if (iVar8 <= iVar5) {
      iVar8 = iVar5;
    }
    FUN_007b41d8(piVar2,iVar8);
  }
                    /* try { // try from 007b8e1c to 008b8e27 has its CatchHandler @ 007b8edc */
                    /* try { // try from 007b8e28 to 008b8e33 has its CatchHandler @ 007b8ed0 */
  *piVar2 = iVar5;
  memcpy(*(void **)(param_1 + 0x5f00),param_2,__n);
                    /* try { // try from 007b8e34 to 008b8e4f has its CatchHandler @ 007b87b0 */
  *(undefined1 *)(*(long *)(param_1 + 0x5f00) + (long)iVar11) = 0;
  return;
}


/* ELF VA 0x006b8e50 | FUN_007b8e50 */

void FUN_007b8e50(void)

{
  return;
}


/* ELF VA 0x006b8e58 | FUN_007b8e58 */

void FUN_007b8e58(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  short sVar6;
  
  *(undefined4 *)(param_1 + 0x26) = 0xffffffff;
                    /* try { // try from 007b8e7c to 008b8e93 has its CatchHandler @ 007b8ebc */
  param_1[7] = 0xffffffffffffffff;
  param_1[6] = 0xffffffffffffffff;
  param_1[9] = 0xffffffffffffffff;
  param_1[8] = 0xffffffffffffffff;
  param_1[0xb] = 0xffffffffffffffff;
  param_1[10] = 0xffffffffffffffff;
  param_1[0xd] = 0xffffffffffffffff;
  param_1[0xc] = 0xffffffffffffffff;
  param_1[0xf] = 0xffffffffffffffff;
  param_1[0xe] = 0xffffffffffffffff;
  param_1[0x11] = 0xffffffffffffffff;
  param_1[0x10] = 0xffffffffffffffff;
                    /* catch() { ... } // from try @ 007b8de8 with catch @ 007b8e94
                       try { // try from 007b8e94 to 008b9093 has its CatchHandler @ 007b87b0 */
  param_1[0x13] = 0xffffffffffffffff;
  param_1[0x12] = 0xffffffffffffffff;
  param_1[0x15] = 0xffffffffffffffff;
  param_1[0x14] = 0xffffffffffffffff;
  param_1[0x17] = 0xffffffffffffffff;
  param_1[0x16] = 0xffffffffffffffff;
  param_1[0x19] = 0xffffffffffffffff;
  param_1[0x18] = 0xffffffffffffffff;
  param_1[0x1b] = 0xffffffffffffffff;
  param_1[0x1a] = 0xffffffffffffffff;
  param_1[0x1d] = 0xffffffffffffffff;
  param_1[0x1c] = 0xffffffffffffffff;
  param_1[0x1f] = 0xffffffffffffffff;
  param_1[0x1e] = 0xffffffffffffffff;
  param_1[0x21] = 0xffffffffffffffff;
  param_1[0x20] = 0xffffffffffffffff;
  param_1[0x23] = 0xffffffffffffffff;
  param_1[0x22] = 0xffffffffffffffff;
  param_1[0x25] = 0xffffffffffffffff;
  param_1[0x24] = 0xffffffffffffffff;
                    /* catch() { ... } // from try @ 007b8cfc with catch @ 007b8ea8 */
  param_1[5] = 0xffffffffffffffff;
  param_1[4] = 0xffffffffffffffff;
  lVar4 = param_1[0x28];
  param_1[1] = 0xffffffffffffffff;
  *param_1 = 0xffffffffffffffff;
  param_1[3] = 0xffffffffffffffff;
  param_1[2] = 0xffffffffffffffff;
  lVar3 = DAT_00993190;
  if (lVar4 != 0) {
                    /* catch() { ... } // from try @ 007b8e7c with catch @ 007b8ebc */
    param_1[0x27] = 0;
                    /* catch() { ... } // from try @ 007b8e50 with catch @ 007b8ec0 */
    if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 007b8e28 with catch @ 007b8ed0 */
      lVar5 = (long)*(short *)(lVar3 + 0x6128);
                    /* catch() { ... } // from try @ 007b8d5c with catch @ 007b8ed4 */
      lVar1 = lVar3 + lVar5 * 8;
                    /* catch() { ... } // from try @ 007b8e1c with catch @ 007b8edc */
                    /* catch() { ... } // from try @ 007b8a7c with catch @ 007b8ee0 */
      if (*(int *)(lVar1 + 0x612c) == *(int *)(lVar3 + 0x3f88)) {
        sVar6 = *(short *)(lVar1 + 0x6132) + 1;
      }
      else {
                    /* catch() { ... } // from try @ 007b8d30 with catch @ 007b8ef8 */
                    /* catch() { ... } // from try @ 007b8ca8 with catch @ 007b8f08 */
        iVar2 = (*(short *)(lVar3 + 0x6128) + 1) % 6;
                    /* catch() { ... } // from try @ 007b8b28 with catch @ 007b8f18 */
                    /* catch() { ... } // from try @ 007b8b04 with catch @ 007b8f1c */
        lVar1 = lVar3 + (long)iVar2 * 8;
        *(short *)(lVar3 + 0x6128) = (short)iVar2;
        lVar5 = (long)iVar2;
        *(int *)(lVar1 + 0x612c) = *(int *)(lVar3 + 0x3f88);
        *(undefined4 *)(lVar1 + 0x6130) = 0;
        sVar6 = 1;
      }
                    /* catch() { ... } // from try @ 007b8ad8 with catch @ 007b8f34 */
      iVar2 = *(int *)(lVar3 + 0x6124);
                    /* catch() { ... } // from try @ 007b8a18 with catch @ 007b8f3c */
      *(short *)(lVar3 + lVar5 * 8 + 0x6132) = sVar6;
      *(int *)(lVar3 + 0x6124) = iVar2 + 1;
    }
                    /* catch() { ... } // from try @ 007b8a0c with catch @ 007b8f4c */
    (*(code *)PTR_free_0093cec0)(lVar4,DAT_009931a0);
    param_1[0x28] = 0;
  }
  lVar3 = DAT_00993190;
  lVar4 = param_1[0x2a];
  if (lVar4 != 0) {
                    /* catch() { ... } // from try @ 007b89b4 with catch @ 007b8f64 */
    param_1[0x29] = 0;
                    /* catch() { ... } // from try @ 007b896c with catch @ 007b8f6c */
    if (lVar3 != 0) {
      lVar5 = (long)*(short *)(lVar3 + 0x6128);
      lVar1 = lVar3 + lVar5 * 8;
      if (*(int *)(lVar1 + 0x612c) == *(int *)(lVar3 + 0x3f88)) {
        sVar6 = *(short *)(lVar1 + 0x6132) + 1;
      }
      else {
                    /* catch() { ... } // from try @ 007b8934 with catch @ 007b8fa8 */
        iVar2 = (*(short *)(lVar3 + 0x6128) + 1) % 6;
                    /* catch() { ... } // from try @ 007b890c with catch @ 007b8fc8 */
        lVar1 = lVar3 + (long)iVar2 * 8;
        *(short *)(lVar3 + 0x6128) = (short)iVar2;
        lVar5 = (long)iVar2;
        *(int *)(lVar1 + 0x612c) = *(int *)(lVar3 + 0x3f88);
        *(undefined4 *)(lVar1 + 0x6130) = 0;
        sVar6 = 1;
      }
      iVar2 = *(int *)(lVar3 + 0x6124);
                    /* catch() { ... } // from try @ 007b88dc with catch @ 007b8fe8 */
      *(short *)(lVar3 + lVar5 * 8 + 0x6132) = sVar6;
      *(int *)(lVar3 + 0x6124) = iVar2 + 1;
    }
                    /* catch() { ... } // from try @ 007b88bc with catch @ 007b8ffc */
    (*(code *)PTR_free_0093cec0)(lVar4,DAT_009931a0);
                    /* catch() { ... } // from try @ 007b8860 with catch @ 007b9004 */
    param_1[0x2a] = 0;
  }
                    /* catch() { ... } // from try @ 007b8858 with catch @ 007b9008 */
  return;
}


/* ELF VA 0x006b901c | FUN_007b901c */

void FUN_007b901c(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  short sVar4;
  long lVar5;
  long lVar6;
  
                    /* catch() { ... } // from try @ 007b8820 with catch @ 007b9028 */
  iVar2 = *(int *)(param_1 + 2);
                    /* catch() { ... } // from try @ 007b8890 with catch @ 007b903c */
  if (0 < iVar2) {
    lVar5 = 0;
                    /* catch() { ... } // from try @ 007b8b4c with catch @ 007b9044 */
    lVar6 = 8;
    do {
      if (*(int *)(param_1[3] + lVar6) != -1) {
        FUN_007d5910(param_1[1] + (long)*(int *)(param_1[3] + lVar6) * 0xa0);
        iVar2 = *(int *)(param_1 + 2);
      }
      lVar5 = lVar5 + 1;
      lVar6 = lVar6 + 0x10;
    } while (lVar5 < iVar2);
  }
  lVar5 = DAT_00993190;
  lVar6 = param_1[3];
                    /* catch() { ... } // from try @ 007b90e0 with catch @ 007b9094 */
  if (lVar6 != 0) {
    param_1[2] = 0;
    if (lVar5 != 0) {
      lVar3 = (long)*(short *)(lVar5 + 0x6128);
      lVar1 = lVar5 + lVar3 * 8;
      if (*(int *)(lVar1 + 0x612c) == *(int *)(lVar5 + 0x3f88)) {
        sVar4 = *(short *)(lVar1 + 0x6132) + 1;
      }
      else {
                    /* try { // try from 007b90dc to 008b90df has its CatchHandler @ 007b9194 */
                    /* try { // try from 007b90e0 to 008b91ab has its CatchHandler @ 007b9094 */
        iVar2 = (*(short *)(lVar5 + 0x6128) + 1) % 6;
        lVar1 = lVar5 + (long)iVar2 * 8;
        *(short *)(lVar5 + 0x6128) = (short)iVar2;
        lVar3 = (long)iVar2;
        *(int *)(lVar1 + 0x612c) = *(int *)(lVar5 + 0x3f88);
        *(undefined4 *)(lVar1 + 0x6130) = 0;
        sVar4 = 1;
      }
      iVar2 = *(int *)(lVar5 + 0x6124);
      *(short *)(lVar5 + lVar3 * 8 + 0x6132) = sVar4;
      *(int *)(lVar5 + 0x6124) = iVar2 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar6,DAT_009931a0);
    param_1[3] = 0;
  }
  lVar5 = DAT_00993190;
  lVar6 = param_1[1];
  if (lVar6 != 0) {
    *param_1 = 0;
    if (lVar5 != 0) {
      lVar3 = (long)*(short *)(lVar5 + 0x6128);
      lVar1 = lVar5 + lVar3 * 8;
      if (*(int *)(lVar1 + 0x612c) == *(int *)(lVar5 + 0x3f88)) {
        sVar4 = *(short *)(lVar1 + 0x6132) + 1;
      }
      else {
                    /* catch() { ... } // from try @ 007b90dc with catch @ 007b9194 */
        iVar2 = (*(short *)(lVar5 + 0x6128) + 1) % 6;
                    /* catch() { ... } // from try @ 007b91ec with catch @ 007b91ac */
        lVar1 = lVar5 + (long)iVar2 * 8;
        *(short *)(lVar5 + 0x6128) = (short)iVar2;
        lVar3 = (long)iVar2;
        *(int *)(lVar1 + 0x612c) = *(int *)(lVar5 + 0x3f88);
        *(undefined4 *)(lVar1 + 0x6130) = 0;
        sVar4 = 1;
      }
      iVar2 = *(int *)(lVar5 + 0x6124);
      *(short *)(lVar5 + lVar3 * 8 + 0x6132) = sVar4;
      *(int *)(lVar5 + 0x6124) = iVar2 + 1;
    }
                    /* try { // try from 007b91e0 to 008b91eb has its CatchHandler @ 007b91fc */
    (*(code *)PTR_free_0093cec0)(lVar6,DAT_009931a0);
    param_1[1] = 0;
  }
                    /* try { // try from 007b91ec to 008b9217 has its CatchHandler @ 007b91ac */
  param_1[4] = 0;
                    /* catch() { ... } // from try @ 007b91e0 with catch @ 007b91fc */
  return;
}


/* ELF VA 0x006b9204 | FUN_007b9204 */

void FUN_007b9204(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  short sVar4;
  long lVar5;
  long lVar6;
  
                    /* catch() { ... } // from try @ 007b9264 with catch @ 007b9218 */
  iVar2 = *(int *)(param_1 + 2);
  if (0 < iVar2) {
    lVar5 = 0;
    lVar6 = 8;
    do {
      if (*(int *)(param_1[3] + lVar6) != -1) {
                    /* try { // try from 007b9260 to 008b9263 has its CatchHandler @ 007b92fc */
                    /* try { // try from 007b9264 to 008b9313 has its CatchHandler @ 007b9218 */
        FUN_007d5a98(param_1[1] + (long)*(int *)(param_1[3] + lVar6) * 0x250);
        iVar2 = *(int *)(param_1 + 2);
      }
      lVar5 = lVar5 + 1;
      lVar6 = lVar6 + 0x10;
    } while (lVar5 < iVar2);
  }
  lVar5 = DAT_00993190;
  lVar6 = param_1[3];
  if (lVar6 != 0) {
    param_1[2] = 0;
    if (lVar5 != 0) {
      lVar3 = (long)*(short *)(lVar5 + 0x6128);
      lVar1 = lVar5 + lVar3 * 8;
      if (*(int *)(lVar1 + 0x612c) == *(int *)(lVar5 + 0x3f88)) {
        sVar4 = *(short *)(lVar1 + 0x6132) + 1;
      }
      else {
        iVar2 = (*(short *)(lVar5 + 0x6128) + 1) % 6;
        lVar1 = lVar5 + (long)iVar2 * 8;
        *(short *)(lVar5 + 0x6128) = (short)iVar2;
        lVar3 = (long)iVar2;
        *(int *)(lVar1 + 0x612c) = *(int *)(lVar5 + 0x3f88);
        *(undefined4 *)(lVar1 + 0x6130) = 0;
                    /* catch() { ... } // from try @ 007b9260 with catch @ 007b92fc */
        sVar4 = 1;
      }
      iVar2 = *(int *)(lVar5 + 0x6124);
      *(short *)(lVar5 + lVar3 * 8 + 0x6132) = sVar4;
                    /* catch() { ... } // from try @ 007b9360 with catch @ 007b9314 */
      *(int *)(lVar5 + 0x6124) = iVar2 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar6,DAT_009931a0);
    param_1[3] = 0;
  }
  lVar5 = DAT_00993190;
  lVar6 = param_1[1];
  if (lVar6 != 0) {
    *param_1 = 0;
    if (lVar5 != 0) {
      lVar3 = (long)*(short *)(lVar5 + 0x6128);
      lVar1 = lVar5 + lVar3 * 8;
      if (*(int *)(lVar1 + 0x612c) == *(int *)(lVar5 + 0x3f88)) {
                    /* try { // try from 007b935c to 008b935f has its CatchHandler @ 007b9444 */
                    /* try { // try from 007b9360 to 008b945b has its CatchHandler @ 007b9314 */
        sVar4 = *(short *)(lVar1 + 0x6132) + 1;
      }
      else {
        iVar2 = (*(short *)(lVar5 + 0x6128) + 1) % 6;
        lVar1 = lVar5 + (long)iVar2 * 8;
        *(short *)(lVar5 + 0x6128) = (short)iVar2;
        lVar3 = (long)iVar2;
        *(int *)(lVar1 + 0x612c) = *(int *)(lVar5 + 0x3f88);
        *(undefined4 *)(lVar1 + 0x6130) = 0;
        sVar4 = 1;
      }
      iVar2 = *(int *)(lVar5 + 0x6124);
      *(short *)(lVar5 + lVar3 * 8 + 0x6132) = sVar4;
      *(int *)(lVar5 + 0x6124) = iVar2 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar6,DAT_009931a0);
    param_1[1] = 0;
  }
  param_1[4] = 0;
  return;
}


/* ELF VA 0x006b93ec | FUN_007b93ec */

void FUN_007b93ec(long *param_1,long param_2,byte *param_3)

{
  int *piVar1;
  long lVar2;
  size_t __n;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  void *__dest;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  
  *(undefined4 *)((long)param_1 + 0x19c) = 0;
  *(undefined8 *)((long)param_1 + 0x18c) = 0;
  *(undefined8 *)((long)param_1 + 0x184) = 0;
  *(undefined8 *)((long)param_1 + 0x194) = 0;
  param_1[0x68] = 0;
  param_1[0x67] = 0;
                    /* catch() { ... } // from try @ 007b935c with catch @ 007b9444 */
  param_1[0x6f] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  param_1[0x62] = 0;
  param_1[0x61] = 0;
  param_1[100] = 0;
  param_1[99] = 0;
  param_1[0x66] = 0;
  param_1[0x65] = 0;
  param_1[0x68] = 0;
  param_1[0x67] = 0;
  param_1[0x6a] = 0;
  param_1[0x69] = 0;
  param_1[0x6c] = 0;
  param_1[0x6b] = 0;
  param_1[0x6e] = 0;
  param_1[0x6d] = 0;
  memset(param_1,0,0x408);
  *param_1 = param_2;
  lVar6 = __strlen_chk(param_3,0xffffffffffffffff);
  __n = lVar6 + 1;
  __dest = (void *)(*(code *)PTR_malloc_0093ceb8)(__n,DAT_009931a0);
  lVar6 = DAT_00993190;
  if (DAT_00993190 != 0) {
    piVar8 = (int *)(DAT_00993190 + 0x6120);
    piVar12 = (int *)(DAT_00993190 + (long)*(short *)(DAT_00993190 + 0x6128) * 8 + 0x612c);
                    /* catch() { ... } // from try @ 007b95cc with catch @ 007b94b8
                       catch() { ... } // from try @ 007b96b8 with catch @ 007b94b8
                       catch() { ... } // from try @ 007b980c with catch @ 007b94b8
                       catch() { ... } // from try @ 007b9b10 with catch @ 007b94b8
                       catch() { ... } // from try @ 007b9c44 with catch @ 007b94b8
                       catch() { ... } // from try @ 007b9cc4 with catch @ 007b94b8 */
    piVar1 = (int *)(DAT_00993190 + 0x3f88);
    if (*piVar12 != *piVar1) {
      iVar5 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
      lVar2 = DAT_00993190 + (long)iVar5 * 8;
      *(short *)(DAT_00993190 + 0x6128) = (short)iVar5;
      piVar12 = (int *)(lVar2 + 0x612c);
      *piVar12 = *piVar1;
      *(undefined4 *)(lVar2 + 0x6130) = 0;
    }
    if (__n == 0xffffffffffffffff) {
      piVar8 = (int *)(lVar6 + 0x6124);
      *(short *)((long)piVar12 + 6) = *(short *)((long)piVar12 + 6) + 1;
    }
    else {
                    /* try { // try from 007b9508 to 008b9513 has its CatchHandler @ 007b9d68 */
      *(short *)(piVar12 + 1) = (short)piVar12[1] + 1;
    }
    *piVar8 = *piVar8 + 1;
  }
  memcpy(__dest,param_3,__n);
                    /* try { // try from 007b9544 to 008b954b has its CatchHandler @ 007b9d44 */
  param_1[1] = (long)__dest;
                    /* try { // try from 007b954c to 008b955b has its CatchHandler @ 007b9d40 */
  iVar5 = __strlen_chk(param_3,0xffffffffffffffff);
  *(int *)(param_1 + 0x11) = iVar5 + 1;
  if (*param_3 == 0) {
    iVar5 = (int)param_1[0x21];
    *(undefined4 *)(param_1 + 2) = 0;
    if (iVar5 != *(int *)((long)param_1 + 0x10c)) goto LAB_007b961c;
  }
  else {
    pbVar9 = param_3 + 2;
    uVar7 = 0xffffffff;
    uVar10 = (uint)*param_3;
    do {
      uVar11 = (uint)pbVar9[-1];
      if (((uVar10 == 0x23) && (uVar11 == 0x23)) && (*pbVar9 == 0x23)) {
        uVar7 = 0xffffffff;
      }
                    /* try { // try from 007b957c to 008b95a7 has its CatchHandler @ 007b9db0 */
      pbVar9 = pbVar9 + 1;
      uVar7 = *(uint *)(&DAT_001a4678 + (ulong)(uVar7 & 0xff ^ uVar10) * 4) ^ uVar7 >> 8;
      uVar10 = uVar11;
    } while (uVar11 != 0);
    iVar5 = (int)param_1[0x21];
    *(uint *)(param_1 + 2) = ~uVar7;
                    /* try { // try from 007b95cc to 008b964f has its CatchHandler @ 007b94b8 */
    if (iVar5 != *(int *)((long)param_1 + 0x10c)) goto LAB_007b961c;
  }
  iVar3 = iVar5;
  if (iVar5 < 0) {
    iVar3 = iVar5 + 1;
  }
  iVar4 = 8;
  if (iVar5 != 0) {
    iVar4 = iVar5 + (iVar3 >> 1);
  }
  if (iVar4 <= iVar5 + 1) {
    iVar4 = iVar5 + 1;
  }
  FUN_007d4ad0(param_1 + 0x21,iVar4);
  iVar5 = (int)param_1[0x21];
LAB_007b961c:
  *(int *)(param_1[0x22] + (long)iVar5 * 4) = (int)param_1[2];
  lVar6 = (long)(int)param_1[0x21] + 1;
  *(int *)(param_1 + 0x21) = (int)lVar6;
  uVar7 = *(uint *)(param_1[0x22] + lVar6 * 4 + -4);
                    /* try { // try from 007b9650 to 008b965b has its CatchHandler @ 007b9de8 */
  uVar7 = *(uint *)(&DAT_001a4678 + ((ulong)uVar7 & 0xff ^ 0xdc) * 4) ^ ~uVar7 >> 8;
                    /* try { // try from 007b966c to 008b9673 has its CatchHandler @ 007b9df0 */
  uVar7 = *(uint *)(&DAT_001a4678 + (ulong)(uVar7 & 0xff ^ 0x4d) * 4) ^ uVar7 >> 8;
                    /* try { // try from 007b9674 to 008b96b7 has its CatchHandler @ 007b9df4 */
  uVar7 = *(uint *)(&DAT_001a4678 + (ulong)(uVar7 & 0xff ^ 0x4f) * 4) ^ uVar7 >> 8;
  uVar7 = *(uint *)(&DAT_001a4678 + (ulong)(uVar7 & 0xff ^ 0x56) * 4) ^ uVar7 >> 8;
  lVar6 = *param_1;
  uVar7 = *(uint *)(&DAT_001a4678 + (ulong)(uVar7 & 0xff ^ 0x45) * 4) ^ uVar7 >> 8 ^ 0xffffffff;
                    /* try { // try from 007b96b8 to 008b9727 has its CatchHandler @ 007b94b8 */
  if (*(uint *)(lVar6 + 0x4094) == uVar7) {
    FUN_007cba24(uVar7,0xb,"#MOVE",0);
    lVar6 = *param_1;
  }
  *(uint *)((long)param_1 + 0x8c) = uVar7;
  *(undefined2 *)((long)param_1 + 0xe2) = 0xffff;
  param_1[0x56] = (long)(param_1 + 0x57);
  param_1[0x16] = 0x3f0000003f000000;
  param_1[0x15] = 0x7f7fffff7f7fffff;
  *(uint *)(param_1 + 0x1e) = (uint)*(byte *)((long)param_1 + 0xf3) << 0x18;
  *(undefined4 *)(param_1 + 0x1d) = 0xffffffff;
  param_1[0x4f] = -0x407fffff00000001;
  *(undefined8 *)((long)param_1 + 0xfc) = 0x7f7fffff7f7fffff;
  *(undefined8 *)((long)param_1 + 0xf4) = 0x7f7fffff7f7fffff;
                    /* try { // try from 007b9728 to 008b9733 has its CatchHandler @ 007b9dd8 */
  param_1[0x55] = -0xc0800000;
  param_1[0x5e] = lVar6 + 0x3d70;
  param_1[0x6f] = param_1[1];
  param_1[0x7e] = 0x7f7fffff7f7fffff;
  param_1[0x7d] = 0x7f7fffff7f7fffff;
  return;
}


/* ELF VA 0x006b9798 | FUN_007b9798 */

uint FUN_007b9798(long *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  uVar2 = ~*(uint *)(param_1[0x22] + (long)(int)param_1[0x21] * 4 + -4);
  uVar5 = uVar2;
                    /* try { // try from 007b97c8 to 008b980b has its CatchHandler @ 007b9dbc */
  if ((param_3 == (byte *)0x0) || (param_3 == param_2)) {
    if (*param_2 != 0) {
      pbVar6 = param_2 + 2;
      uVar3 = (uint)*param_2;
      do {
        uVar7 = (uint)pbVar6[-1];
        uVar4 = uVar5;
                    /* try { // try from 007b988c to 008b9893 has its CatchHandler @ 007b9d80 */
        if (((uVar3 == 0x23) && (uVar7 == 0x23)) && (uVar4 = uVar2, *pbVar6 != 0x23)) {
          uVar4 = uVar5;
        }
        pbVar6 = pbVar6 + 1;
        uVar5 = *(uint *)(&DAT_001a4678 + (ulong)(uVar4 & 0xff ^ uVar3) * 4) ^ uVar4 >> 8;
                    /* try { // try from 007b986c to 008b9873 has its CatchHandler @ 007b9d84 */
        uVar3 = uVar7;
      } while (uVar7 != 0);
    }
  }
  else {
    pbVar6 = param_2 + 2;
    param_3 = param_3 + ~(ulong)param_2;
    do {
                    /* try { // try from 007b980c to 008b986b has its CatchHandler @ 007b94b8 */
      pbVar1 = pbVar6 + -2;
      uVar3 = uVar5;
      if ((((byte *)0x1 < param_3) && (*pbVar1 == 0x23)) &&
         ((pbVar6[-1] == 0x23 && (uVar3 = uVar2, *pbVar6 != 0x23)))) {
        uVar3 = uVar5;
      }
      param_3 = param_3 + -1;
      pbVar6 = pbVar6 + 1;
      uVar5 = *(uint *)(&DAT_001a4678 + (ulong)(uVar3 & 0xff ^ (uint)*pbVar1) * 4) ^ uVar3 >> 8;
    } while (param_3 != (byte *)0xffffffffffffffff);
  }
  uVar5 = ~uVar5;
  if (*(uint *)(*param_1 + 0x4094) == uVar5) {
    FUN_007cba24(uVar5,0xb);
  }
  return uVar5;
}


/* ELF VA 0x006b98d4 | FUN_007b98d4 */

void FUN_007b98d4(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  FUN_007d79dc();
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0xb0);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
                    /* try { // try from 007b9984 to 008b998b has its CatchHandler @ 007b9d0c */
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
                    /* try { // try from 007b998c to 008b999b has its CatchHandler @ 007b9d28 */
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0xa0);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
                    /* try { // try from 007b99e0 to 008b99eb has its CatchHandler @ 007b9d14 */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  FUN_007d7a84(param_1 + 0x80);
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x90);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
                    /* try { // try from 007b9ac8 to 008b9ad3 has its CatchHandler @ 007b9cf4 */
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x58);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
                    /* try { // try from 007b9b04 to 008b9b0f has its CatchHandler @ 007b9cd8 */
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
                    /* try { // try from 007b9b10 to 008b9c0b has its CatchHandler @ 007b94b8 */
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x28);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
                    /* try { // try from 007b9c0c to 008b9c13 has its CatchHandler @ 007b9dec */
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
                    /* try { // try from 007b9c24 to 008b9c2b has its CatchHandler @ 007b9dac */
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x18);
                    /* try { // try from 007b9c3c to 008b9c43 has its CatchHandler @ 007b9cc4 */
  if (lVar5 != 0) {
                    /* try { // try from 007b9c44 to 008b9c7b has its CatchHandler @ 007b94b8 */
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
                    /* try { // try from 007b9c7c to 008b9c8b has its CatchHandler @ 007b9d18 */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
                    /* try { // try from 007b9cac to 008b9cc3 has its CatchHandler @ 007b9d08 */
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
                    /* catch() { ... } // from try @ 007b9c3c with catch @ 007b9cc4
                       try { // try from 007b9cc4 to 008b9e3f has its CatchHandler @ 007b94b8 */
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
                    /* catch() { ... } // from try @ 007b9b04 with catch @ 007b9cd8 */
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
                    /* catch() { ... } // from try @ 007b9ac8 with catch @ 007b9cf4 */
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
                    /* catch() { ... } // from try @ 007b9cac with catch @ 007b9d08 */
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
                    /* catch() { ... } // from try @ 007b9984 with catch @ 007b9d0c */
                    /* catch() { ... } // from try @ 007b95b4 with catch @ 007b9d10 */
                    /* catch() { ... } // from try @ 007b99e0 with catch @ 007b9d14 */
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
                    /* catch() { ... } // from try @ 007b9c7c with catch @ 007b9d18 */
      }
      else {
                    /* catch() { ... } // from try @ 007b998c with catch @ 007b9d28 */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
                    /* catch() { ... } // from try @ 007b954c with catch @ 007b9d40 */
                    /* catch() { ... } // from try @ 007b9544 with catch @ 007b9d44 */
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
                    /* catch() { ... } // from try @ 007b9508 with catch @ 007b9d68 */
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
                    /* catch() { ... } // from try @ 007b988c with catch @ 007b9d80 */
                    /* catch() { ... } // from try @ 007b986c with catch @ 007b9d84 */
  return;
}


/* ELF VA 0x006b9db8 | FUN_007b9db8 */

void FUN_007b9db8(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
                    /* catch() { ... } // from try @ 007b97c8 with catch @ 007b9dbc */
  lVar4 = DAT_00993190;
                    /* catch() { ... } // from try @ 007b976c with catch @ 007b9dc0 */
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
                    /* catch() { ... } // from try @ 007b9728 with catch @ 007b9dd8 */
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
                    /* catch() { ... } // from try @ 007b9650 with catch @ 007b9de8 */
      lVar2 = DAT_00993190 + lVar6 * 8;
                    /* catch() { ... } // from try @ 007b9c0c with catch @ 007b9dec */
                    /* catch() { ... } // from try @ 007b966c with catch @ 007b9df0 */
                    /* catch() { ... } // from try @ 007b9674 with catch @ 007b9df4 */
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
                    /* catch() { ... } // from try @ 007b9e8c with catch @ 007b9e40 */
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006b9e84 | FUN_007b9e84 */

void FUN_007b9e84(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
                    /* try { // try from 007b9e88 to 008b9e8b has its CatchHandler @ 007b9f20 */
  lVar4 = DAT_00993190;
                    /* try { // try from 007b9e8c to 008b9f37 has its CatchHandler @ 007b9e40 */
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
                    /* catch() { ... } // from try @ 007b9e88 with catch @ 007b9f20 */
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006b9f50 | FUN_007b9f50 */

void FUN_007b9f50(long param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0xe0);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
                    /* try { // try from 007b9f94 to 008ba01f has its CatchHandler @ 007b9f94
                       catch() { ... } // from try @ 007b9f94 with catch @ 007b9f94
                       catch() { ... } // from try @ 007ba124 with catch @ 007b9f94
                       catch() { ... } // from try @ 007ba2bc with catch @ 007b9f94
                       catch() { ... } // from try @ 007ba368 with catch @ 007b9f94
                       catch() { ... } // from try @ 007ba3f4 with catch @ 007b9f94
                       catch() { ... } // from try @ 007ba468 with catch @ 007b9f94 */
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0xd0);
  if (lVar5 != 0) {
                    /* try { // try from 007ba020 to 008ba027 has its CatchHandler @ 007ba490 */
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
                    /* try { // try from 007ba04c to 008ba05b has its CatchHandler @ 007ba478 */
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
                    /* try { // try from 007ba070 to 008ba07b has its CatchHandler @ 007ba474 */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
                    /* try { // try from 007ba0ac to 008ba0b3 has its CatchHandler @ 007ba470 */
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  lVar4 = DAT_00993190;
  lVar5 = *(long *)(param_1 + 0x98);
  if (lVar5 != 0) {
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar2 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar2 + 0x612c) == *piVar1) {
        sVar7 = *(short *)(lVar2 + 0x6132) + 1;
      }
      else {
                    /* try { // try from 007ba11c to 008ba123 has its CatchHandler @ 007ba4bc */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
                    /* try { // try from 007ba124 to 008ba267 has its CatchHandler @ 007b9f94 */
        lVar2 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar2 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar2 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar3 = *(int *)(lVar4 + 0x6124);
      *(short *)(lVar4 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar4 + 0x6124) = iVar3 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
  }
  return;
}


/* ELF VA 0x006ba180 | FUN_007ba180 */

void FUN_007ba180(void)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  short sVar10;
  long lVar11;
  
  lVar5 = DAT_00993190;
  lVar7 = *(long *)(DAT_00993190 + 0x4b08);
  if (lVar7 != 0) {
    psVar1 = (short *)(DAT_00993190 + 0x6128);
    lVar9 = (long)*psVar1;
    iVar2 = *(int *)(DAT_00993190 + 0x3f88);
    lVar8 = DAT_00993190 + lVar9 * 8;
    *(undefined8 *)(DAT_00993190 + 0x4b00) = 0;
    if (*(int *)(lVar8 + 0x612c) == iVar2) {
      sVar10 = *(short *)(lVar8 + 0x6132) + 1;
    }
    else {
      iVar3 = (*psVar1 + 1) % 6;
      lVar8 = lVar5 + (long)iVar3 * 8;
      *(short *)(lVar5 + 0x6128) = (short)iVar3;
      lVar9 = (long)iVar3;
      *(int *)(lVar8 + 0x612c) = iVar2;
      *(undefined4 *)(lVar8 + 0x6130) = 0;
      sVar10 = 1;
    }
    uVar6 = DAT_009931a0;
    iVar2 = *(int *)(lVar5 + 0x6124);
    *(short *)(lVar5 + lVar9 * 8 + 0x6132) = sVar10;
    puVar4 = PTR_free_0093cec0;
    *(int *)(lVar5 + 0x6124) = iVar2 + 1;
    (*(code *)puVar4)(lVar7,uVar6);
    *(undefined8 *)(lVar5 + 0x4b08) = 0;
  }
  lVar7 = DAT_00993190;
  lVar8 = *(long *)(lVar5 + 0x4b18);
  if (lVar8 != 0) {
    *(undefined8 *)(lVar5 + 0x4b10) = 0;
    if (lVar7 != 0) {
                    /* try { // try from 007ba268 to 008ba2bb has its CatchHandler @ 007ba4bc */
      lVar11 = (long)*(short *)(lVar7 + 0x6128);
      lVar9 = lVar7 + lVar11 * 8;
      if (*(int *)(lVar9 + 0x612c) == *(int *)(lVar7 + 0x3f88)) {
        sVar10 = *(short *)(lVar9 + 0x6132) + 1;
      }
      else {
        iVar2 = (*(short *)(lVar7 + 0x6128) + 1) % 6;
                    /* try { // try from 007ba2bc to 008ba357 has its CatchHandler @ 007b9f94 */
        lVar9 = lVar7 + (long)iVar2 * 8;
        *(short *)(lVar7 + 0x6128) = (short)iVar2;
        lVar11 = (long)iVar2;
        *(int *)(lVar9 + 0x612c) = *(int *)(lVar7 + 0x3f88);
        *(undefined4 *)(lVar9 + 0x6130) = 0;
        sVar10 = 1;
      }
      iVar2 = *(int *)(lVar7 + 0x6124);
      *(short *)(lVar7 + lVar11 * 8 + 0x6132) = sVar10;
      *(int *)(lVar7 + 0x6124) = iVar2 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar8,DAT_009931a0);
    *(undefined8 *)(lVar5 + 0x4b18) = 0;
  }
  FUN_007f5824();
  return;
}


/* ELF VA 0x006ba310 | FUN_007ba310 */

void FUN_007ba310(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  
  lVar5 = *(long *)(param_1 + 0x2b0);
  *(undefined1 *)(param_1 + 0x404) = 1;
  lVar4 = *(long *)(param_1 + 0x110);
  uVar1 = *(undefined4 *)(lVar5 + 0x24);
  *(undefined4 *)(param_1 + 0x3fc) = *(undefined4 *)(lVar5 + 0x14);
  *(undefined4 *)(param_1 + 0x400) = uVar1;
  lVar3 = DAT_00993190;
  if (lVar4 != 0) {
                    /* try { // try from 007ba358 to 008ba367 has its CatchHandler @ 007ba4ac */
    *(undefined8 *)(param_1 + 0x108) = 0;
    if (lVar3 != 0) {
                    /* try { // try from 007ba368 to 008ba3ab has its CatchHandler @ 007b9f94 */
      lVar6 = (long)*(short *)(lVar3 + 0x6128);
      lVar5 = lVar3 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *(int *)(lVar3 + 0x3f88)) {
        sVar7 = *(short *)(lVar5 + 0x6132) + 1;
      }
      else {
                    /* try { // try from 007ba3ac to 008ba3bb has its CatchHandler @ 007ba49c */
        iVar2 = (*(short *)(lVar3 + 0x6128) + 1) % 6;
        lVar5 = lVar3 + (long)iVar2 * 8;
        *(short *)(lVar3 + 0x6128) = (short)iVar2;
        lVar6 = (long)iVar2;
        *(int *)(lVar5 + 0x612c) = *(int *)(lVar3 + 0x3f88);
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar2 = *(int *)(lVar3 + 0x6124);
                    /* try { // try from 007ba3dc to 008ba3f3 has its CatchHandler @ 007ba46c */
      *(short *)(lVar3 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar3 + 0x6124) = iVar2 + 1;
    }
                    /* try { // try from 007ba3f4 to 008ba403 has its CatchHandler @ 007b9f94 */
    (*(code *)PTR_free_0093cec0)(lVar4,DAT_009931a0);
    lVar5 = *(long *)(param_1 + 0x2b0);
    *(undefined8 *)(param_1 + 0x110) = 0;
  }
                    /* try { // try from 007ba404 to 008ba413 has its CatchHandler @ 007ba498 */
  FUN_007d79dc(lVar5);
  lVar3 = DAT_00993190;
  lVar4 = *(long *)(param_1 + 0x1b0);
  if (lVar4 != 0) {
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    if (lVar3 != 0) {
      lVar6 = (long)*(short *)(lVar3 + 0x6128);
      lVar5 = lVar3 + lVar6 * 8;
                    /* try { // try from 007ba434 to 008ba44b has its CatchHandler @ 007ba468 */
      if (*(int *)(lVar5 + 0x612c) == *(int *)(lVar3 + 0x3f88)) {
        sVar7 = *(short *)(lVar5 + 0x6132) + 1;
      }
      else {
                    /* try { // try from 007ba460 to 008ba467 has its CatchHandler @ 007ba4bc */
                    /* catch() { ... } // from try @ 007ba434 with catch @ 007ba468
                       try { // try from 007ba468 to 008ba4ef has its CatchHandler @ 007b9f94 */
                    /* catch() { ... } // from try @ 007ba3dc with catch @ 007ba46c */
        iVar2 = (*(short *)(lVar3 + 0x6128) + 1) % 6;
                    /* catch() { ... } // from try @ 007ba0ac with catch @ 007ba470 */
                    /* catch() { ... } // from try @ 007ba070 with catch @ 007ba474 */
        lVar5 = lVar3 + (long)iVar2 * 8;
                    /* catch() { ... } // from try @ 007ba04c with catch @ 007ba478 */
        *(short *)(lVar3 + 0x6128) = (short)iVar2;
        lVar6 = (long)iVar2;
        *(int *)(lVar5 + 0x612c) = *(int *)(lVar3 + 0x3f88);
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar7 = 1;
      }
                    /* catch() { ... } // from try @ 007ba020 with catch @ 007ba490 */
      iVar2 = *(int *)(lVar3 + 0x6124);
                    /* catch() { ... } // from try @ 007ba404 with catch @ 007ba498 */
      *(short *)(lVar3 + lVar6 * 8 + 0x6132) = sVar7;
                    /* catch() { ... } // from try @ 007ba3ac with catch @ 007ba49c */
      *(int *)(lVar3 + 0x6124) = iVar2 + 1;
    }
                    /* catch() { ... } // from try @ 007ba358 with catch @ 007ba4ac */
    (*(code *)PTR_free_0093cec0)(lVar4,DAT_009931a0);
    *(undefined8 *)(param_1 + 0x1b0) = 0;
  }
  lVar3 = DAT_00993190;
  lVar4 = *(long *)(param_1 + 0x1e8);
  if (lVar4 != 0) {
                    /* catch() { ... } // from try @ 007ba11c with catch @ 007ba4bc
                       catch() { ... } // from try @ 007ba268 with catch @ 007ba4bc
                       catch() { ... } // from try @ 007ba460 with catch @ 007ba4bc */
    *(undefined8 *)(param_1 + 0x1e0) = 0;
    if (lVar3 != 0) {
      lVar6 = (long)*(short *)(lVar3 + 0x6128);
      lVar5 = lVar3 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *(int *)(lVar3 + 0x3f88)) {
                    /* catch() { ... } // from try @ 007ba53c with catch @ 007ba4f0 */
        sVar7 = *(short *)(lVar5 + 0x6132) + 1;
      }
      else {
        iVar2 = (*(short *)(lVar3 + 0x6128) + 1) % 6;
        lVar5 = lVar3 + (long)iVar2 * 8;
        *(short *)(lVar3 + 0x6128) = (short)iVar2;
        lVar6 = (long)iVar2;
        *(int *)(lVar5 + 0x612c) = *(int *)(lVar3 + 0x3f88);
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar7 = 1;
      }
                    /* try { // try from 007ba538 to 008ba53b has its CatchHandler @ 007ba5d4 */
                    /* try { // try from 007ba53c to 008ba5eb has its CatchHandler @ 007ba4f0 */
      iVar2 = *(int *)(lVar3 + 0x6124);
      *(short *)(lVar3 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar3 + 0x6124) = iVar2 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar4,DAT_009931a0);
    *(undefined8 *)(param_1 + 0x1e8) = 0;
  }
  lVar3 = DAT_00993190;
  lVar4 = *(long *)(param_1 + 0x1f8);
  if (lVar4 != 0) {
    *(undefined8 *)(param_1 + 0x1f0) = 0;
    if (lVar3 != 0) {
      lVar6 = (long)*(short *)(lVar3 + 0x6128);
      lVar5 = lVar3 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *(int *)(lVar3 + 0x3f88)) {
        sVar7 = *(short *)(lVar5 + 0x6132) + 1;
      }
      else {
        iVar2 = (*(short *)(lVar3 + 0x6128) + 1) % 6;
        lVar5 = lVar3 + (long)iVar2 * 8;
        *(short *)(lVar3 + 0x6128) = (short)iVar2;
                    /* catch() { ... } // from try @ 007ba538 with catch @ 007ba5d4 */
        lVar6 = (long)iVar2;
        *(int *)(lVar5 + 0x612c) = *(int *)(lVar3 + 0x3f88);
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar7 = 1;
      }
      iVar2 = *(int *)(lVar3 + 0x6124);
                    /* try { // try from 007ba5ec to 008ba633 has its CatchHandler @ 007ba5ec
                       catch(type#1 @ 00000000) { ... } // from try @ 007ba5ec with catch @ 007ba5ec
                       catch(type#1 @ 00000000) { ... } // from try @ 007ba648 with catch @ 007ba5ec
                       catch(type#1 @ 00000000) { ... } // from try @ 007ba6c4 with catch @ 007ba5ec
                        */
      *(short *)(lVar3 + lVar6 * 8 + 0x6132) = sVar7;
      *(int *)(lVar3 + 0x6124) = iVar2 + 1;
    }
    (*(code *)PTR_free_0093cec0)(lVar4,DAT_009931a0);
    *(undefined8 *)(param_1 + 0x1f8) = 0;
  }
  return;
}


/* ELF VA 0x006ba620 | FUN_007ba620 */

void FUN_007ba620(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  short sVar8;
  
  if (param_1[1] < (int)param_2) {
                    /* try { // try from 007ba634 to 008ba647 has its CatchHandler @ 007ba6a4 */
                    /* try { // try from 007ba648 to 008ba6b7 has its CatchHandler @ 007ba5ec */
    __dest = (void *)(*(code *)PTR_malloc_0093ceb8)
                               (-(ulong)(param_2 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_2 << 1
                                ,DAT_009931a0);
    lVar4 = DAT_00993190;
    if (DAT_00993190 != 0) {
      piVar1 = (int *)(DAT_00993190 + 0x3f88);
      piVar2 = (int *)(DAT_00993190 + 0x6120);
      lVar6 = (long)*(short *)(DAT_00993190 + 0x6128);
      lVar5 = DAT_00993190 + lVar6 * 8;
      if (*(int *)(lVar5 + 0x612c) == *piVar1) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007ba634 with catch @ 007ba6a4
                        */
        sVar8 = *(short *)(lVar5 + 0x6130) + 1;
      }
      else {
                    /* try { // try from 007ba6b8 to 008ba6bb has its CatchHandler @ 007ba6bc */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007ba6b8 with catch @ 007ba6bc
                        */
                    /* try { // try from 007ba6c0 to 008ba6c3 has its CatchHandler @ 007ba6cc */
                    /* try { // try from 007ba6c4 to 008ba6cf has its CatchHandler @ 007ba5ec */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007ba6c0 with catch @ 007ba6cc
                        */
        iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
                    /* catch() { ... } // from try @ 007ba71c with catch @ 007ba6d0 */
        lVar5 = DAT_00993190 + (long)iVar3 * 8;
        *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
        lVar6 = (long)iVar3;
        *(int *)(lVar5 + 0x612c) = *piVar1;
        *(undefined4 *)(lVar5 + 0x6130) = 0;
        sVar8 = 1;
      }
      iVar3 = *piVar2;
      *(short *)(lVar4 + lVar6 * 8 + 0x6130) = sVar8;
      *piVar2 = iVar3 + 1;
    }
    if (*(void **)(param_1 + 2) != (void *)0x0) {
                    /* try { // try from 007ba718 to 008ba71b has its CatchHandler @ 007ba804 */
      memcpy(__dest,*(void **)(param_1 + 2),(long)*param_1 << 1);
      lVar4 = DAT_00993190;
                    /* try { // try from 007ba71c to 008ba81b has its CatchHandler @ 007ba6d0 */
      lVar5 = *(long *)(param_1 + 2);
      if ((lVar5 != 0) && (DAT_00993190 != 0)) {
        piVar1 = (int *)(DAT_00993190 + 0x3f88);
        lVar7 = (long)*(short *)(DAT_00993190 + 0x6128);
        lVar6 = DAT_00993190 + lVar7 * 8;
        if (*(int *)(lVar6 + 0x612c) == *piVar1) {
          sVar8 = *(short *)(lVar6 + 0x6132) + 1;
        }
        else {
          iVar3 = (*(short *)(DAT_00993190 + 0x6128) + 1) % 6;
          lVar6 = DAT_00993190 + (long)iVar3 * 8;
          *(short *)(DAT_00993190 + 0x6128) = (short)iVar3;
          lVar7 = (long)iVar3;
          *(int *)(lVar6 + 0x612c) = *piVar1;
          *(undefined4 *)(lVar6 + 0x6130) = 0;
          sVar8 = 1;
        }
        iVar3 = *(int *)(lVar4 + 0x6124);
        *(short *)(lVar4 + lVar7 * 8 + 0x6132) = sVar8;
        *(int *)(lVar4 + 0x6124) = iVar3 + 1;
      }
      (*(code *)PTR_free_0093cec0)(lVar5,DAT_009931a0);
    }
    *(void **)(param_1 + 2) = __dest;
    param_1[1] = param_2;
  }
  return;
}

