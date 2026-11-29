/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x003e1ed8 | FUN_004e1ed8 */

void FUN_004e1ed8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e1f68 | FUN_004e1f68 */

void FUN_004e1f68(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003e1f74 | FUN_004e1f74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e1f74(void)

{
  int iVar1;
  
  if (((DAT_009625a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009625a0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004e204c with catch @ 004e1fb0 */
    DAT_009665d7 = 1;
    uRam00000000009665b8 = 0xc97e456f3f1b95bb;
    _DAT_009665b0 = 0xc9e32d095475f0d7;
    uRam00000000009665c8 = 0x7045673f259485;
    _DAT_009665c0 = 0xc8e32009527565b9;
    DAT_009665cf._0_1_ = 0xc9;
    DAT_009665cf._1_7_ = 0xc3bb553e2794b7;
    uRam0000000000966578 = 0xc97645683f1b95b8;
    _DAT_00966570 = 0xc9e317085175d4d7;
    uRam0000000000966588 = 0xc97b45623f149527;
    _DAT_00966580 = 0xa313b55b3e1d95b1;
    uRam0000000000966598 = 0xc9e3bb5a3e1995b2;
    _DAT_00966590 = 0xc94b44603f1595b1;
    uRam00000000009665a8 = 0xad132b0953756587;
    _DAT_009665a0 = 0xc87645653f1b959a;
    __cxa_atexit(FUN_004e200c,&DAT_00966570,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009625a0);
    return;
  }
  return;
}


/* ELF VA 0x003e200c | FUN_004e200c */

void FUN_004e200c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x5f) = 0;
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


/* ELF VA 0x003e2028 | FUN_004e2028 */

void FUN_004e2028(void)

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
  
                    /* try { // try from 004e203c to 005e204b has its CatchHandler @ 004e2078 */
  lVar1 = tpidr_el0;
                    /* try { // try from 004e204c to 005e20a3 has its CatchHandler @ 004e1fb0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xc1199b95daa7b371;
  local_50 = 0xc0199bafdb39e022;
  uStack_38 = 0xabdb9bb272;
  uStack_40 = 0xc087c4c42ba7b340;
  local_33 = 0x32299a;
  uStack_30 = 0x15617b0cd0;
  uStack_68 = 0x312b9a97da96b244;
  local_70 = 0xc1359b352b9be31c;
  uStack_58 = 0x318bc9c4bec9df23;
  uStack_60 = 0xa577fec58bc8dc23;
  if (((DAT_009625b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009625b8), iVar2 != 0)) {
    FUN_004e2114(&DAT_00965d60,&local_70);
    __cxa_atexit(FUN_004e234c,&DAT_00965d60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009625b8);
  }
                    /* catch() { ... } // from try @ 004e203c with catch @ 004e2078 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e2114 | FUN_004e2114 */

void FUN_004e2114(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004e237c with catch @ 004e22e4 */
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


/* ELF VA 0x003e234c | FUN_004e234c */

void FUN_004e234c(undefined8 *param_1)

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


/* ELF VA 0x003e2364 | FUN_004e2364 */

void FUN_004e2364(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 004e236c to 005e237b has its CatchHandler @ 004e23a0 */
  lVar1 = tpidr_el0;
                    /* try { // try from 004e237c to 005e23cb has its CatchHandler @ 004e22e4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x75bf8150ec4bb90b;
  local_50 = 0x114fb651d94a9a0b;
  uStack_38 = 0x8b22d3348926d567;
  uStack_40 = 0x7521d33e892bd56c;
  local_30 = 0xdb;
                    /* catch() { ... } // from try @ 004e236c with catch @ 004e23a0 */
  if (((DAT_009625d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009625d0), iVar2 != 0)) {
    FUN_004e2448(&DAT_009647d2,&local_50);
    __cxa_atexit(FUN_004e2560,&DAT_009647d2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009625d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e2448 | FUN_004e2448 */

void FUN_004e2448(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e2560 | FUN_004e2560 */

void FUN_004e2560(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e2574 | FUN_004e2574 */

void FUN_004e2574(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
                    /* catch() { ... } // from try @ 004e263c with catch @ 004e25a4 */
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xdb;
    param_1[1] = param_1[1] ^ 0xa59f0381599b05db;
    *param_1 = *param_1 ^ 0xa59f0381599b05db;
    param_1[3] = param_1[3] ^ 0xa59f0381599b05db;
    param_1[2] = param_1[2] ^ 0xa59f0381599b05db;
  }
  return;
}


/* ELF VA 0x003e25b0 | FUN_004e25b0 */

void FUN_004e25b0(void)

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
  uStack_68 = 0x1c24055693f9493b;
  local_70 = 0x7341613bcc08553b;
  uStack_58 = 0x4240613bfd09703a;
  uStack_60 = 0x79416b3bfc09d569;
  uStack_48 = 0x592454;
  local_50 = 0x1db1503afb097c3a;
  uStack_3d = 0xd9db591d2f056992;
  uStack_45 = 0x1d25055e93;
  uStack_40 = 0x6c2557;
                    /* try { // try from 004e262c to 005e263b has its CatchHandler @ 004e2660 */
  if (((DAT_009625e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009625e8), iVar2 != 0)) {
                    /* try { // try from 004e263c to 005e268b has its CatchHandler @ 004e25a4 */
    FUN_004e269c(&DAT_00965af8,&local_70);
    __cxa_atexit(FUN_004e2884,&DAT_00965af8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004e262c with catch @ 004e2660 */
    FUN_00850a04(&DAT_009625e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e269c | FUN_004e269c */

void FUN_004e269c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3b] = 1;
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
  return;
}


/* ELF VA 0x003e2884 | FUN_004e2884 */

void FUN_004e2884(undefined8 *param_1)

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


/* ELF VA 0x003e289c | FUN_004e289c */

void FUN_004e289c(void)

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
  uStack_48 = 0xb2d327c16bd79d90;
  local_50 = 0xd82327c16bd7b091;
  uStack_38 = 0x2229c167d7a191;
  uStack_40 = 0xde23b9a601b7c1c1;
  local_31 = 0x79d90e1;
                    /* try { // try from 004e290c to 005e291b has its CatchHandler @ 004e2940 */
  if (((DAT_00962600 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962600), iVar2 != 0)) {
                    /* try { // try from 004e291c to 005e296b has its CatchHandler @ 004e2884 */
    FUN_004e2984(&DAT_0096488c,&local_50);
                    /* catch() { ... } // from try @ 004e290c with catch @ 004e2940 */
    __cxa_atexit(FUN_004e2aac,&DAT_0096488c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962600);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e2984 | FUN_004e2984 */

void FUN_004e2984(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e2aac | FUN_004e2aac */

void FUN_004e2aac(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e2ac0 | FUN_004e2ac0 */

void FUN_004e2ac0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x41;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x11;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 7;
    param_1[1] = param_1[1] ^ 0x63f39911d1071141;
    *param_1 = *param_1 ^ 0x63f39911d1071141;
    param_1[3] = param_1[3] ^ 0x63f39911d1071141;
    param_1[2] = param_1[2] ^ 0x63f39911d1071141;
  }
  return;
}


/* ELF VA 0x003e2b14 | FUN_004e2b14 */

void FUN_004e2b14(void)

{
  int iVar1;
  
  if (((DAT_00962618 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962618), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004e2be0 with catch @ 004e2b4c */
    DAT_00963900 = 0x1dd0ee0186ad6a00;
    DAT_00963908 = 0x123;
    __cxa_atexit(FUN_004e2bc8,&DAT_00963900,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962618);
    return;
  }
  return;
}


/* ELF VA 0x003e2b90 | FUN_004e2b90 */

void FUN_004e2b90(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x23;
    *param_1 = *param_1 ^ 0x69b18b71e3df4923;
  }
  return;
}


/* ELF VA 0x003e2bc8 | FUN_004e2bc8 */

void FUN_004e2bc8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 004e2bd0 to 005e2bdf has its CatchHandler @ 004e2c0c */
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e2bd8 | FUN_004e2bd8 */

void FUN_004e2bd8(void)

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
  
                    /* try { // try from 004e2be0 to 005e2c37 has its CatchHandler @ 004e2b4c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004e2bd0 with catch @ 004e2c0c */
  uStack_58 = 0x6779fd2b6b9f4a31;
  local_60 = 0xff89f12b619f6d31;
  uStack_48 = 0x9f4a31;
  uStack_50 = 0xf789ca2a6f9f4a31;
  uStack_3d = 0x4fdece6fd89cdb50;
  local_45 = 0xcd88f82b6f;
  uStack_40 = 0x9e7630;
  if (((DAT_00962630 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962630), iVar2 != 0)) {
    FUN_004e2cbc(&DAT_00964fc0,&local_60);
    __cxa_atexit(FUN_004e2e24,&DAT_00964fc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962630);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e2cbc | FUN_004e2cbc */

void FUN_004e2cbc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e2e24 | FUN_004e2e24 */

void FUN_004e2e24(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e2e38 | FUN_004e2e38 */

void FUN_004e2e38(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004e2edc with catch @ 004e2e40 */
  if (((DAT_00962648 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962648), iVar1 != 0)) {
    DAT_009639ba = 1;
    DAT_009639b0 = 0xd712ce0ebcde3ed4;
    DAT_009639b8 = 0x1d93;
    __cxa_atexit(FUN_004e2f00,&DAT_009639b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962648);
    return;
  }
  return;
}


/* ELF VA 0x003e2ebc | FUN_004e2ebc */

void FUN_004e2ebc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 004e2ecc to 005e2edb has its CatchHandler @ 004e2f08 */
                    /* try { // try from 004e2edc to 005e2f33 has its CatchHandler @ 004e2e40 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x1d;
    *param_1 = *param_1 ^ 0xb973a363d3bd1df7;
  }
  return;
}


/* ELF VA 0x003e2f00 | FUN_004e2f00 */

void FUN_004e2f00(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
                    /* catch() { ... } // from try @ 004e2ecc with catch @ 004e2f08 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e2f10 | FUN_004e2f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2f10(void)

{
  int iVar1;
  
  if (((DAT_00962660 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962660), iVar1 != 0)) {
    DAT_00966913 = 1;
    uRam00000000009668e8 = 0x1959977dfb1b9d37;
    _DAT_009668e0 = 0x4734f9139971ccc6;
    uRam00000000009668f8 = 0x194e85e39c71f5c7;
    _DAT_009668f0 = 0xe9669677fb1c9da7;
    uRam0000000000966908 = 0x57977dfb129da9;
    DAT_0096690f = 0xa163ac0b;
    _DAT_00966900 = 0x195e9773fb199d83;
    uRam00000000009668a8 = 0x7335677bfb81f3c7;
    _DAT_009668a0 = 0x7435f1139571d1c7;
    uRam00000000009668b8 = 0x195e97e3a070f9c7;
    _DAT_009668b0 = 0x7435f7139771f3c7;
    uRam00000000009668c8 = 0x19c56b73fb219ca2;
    _DAT_009668c0 = 0x1962967efb229ca7;
    uRam00000000009668d8 = 0xe9659676fb1d9daf;
    _DAT_009668d0 = 0x1965967cfb119daa;
    __cxa_atexit(FUN_004e2fb4,&DAT_009668a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962660);
    return;
  }
  return;
}


/* ELF VA 0x003e2fb4 | FUN_004e2fb4 */

void FUN_004e2fb4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x6f) = 0;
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


/* ELF VA 0x003e2fd4 | FUN_004e2fd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2fd4(void)

{
  int iVar1;
  
  if (((DAT_00962678 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962678), iVar1 != 0)) {
    uRam0000000000963c88 = 0x1dd18f737b183c0;
    _DAT_00963c80 = 0x7f0d16f73cb19bc1;
    __cxa_atexit(FUN_004e30b8,&DAT_00963c80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962678);
    return;
  }
  return;
}


/* ELF VA 0x003e3048 | FUN_004e3048 */

void FUN_004e3048(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x27;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xdd;
    *param_1 = *param_1 ^ 0xcfdda52789610711;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x89610711;
  }
  return;
}


/* ELF VA 0x003e30b8 | FUN_004e30b8 */

void FUN_004e30b8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e30c8 | FUN_004e30c8 */

void FUN_004e30c8(void)

{
  int iVar1;
  
  if (((DAT_00962690 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962690), iVar1 != 0)) {
    DAT_00963b30 = 0x710d19f737b198c1;
    DAT_00963b38 = 0x5b08ec0;
    DAT_00963b3c = 0x127;
    __cxa_atexit(FUN_004e31a4,&DAT_00963b30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962690);
    return;
  }
  return;
}


/* ELF VA 0x003e3150 | FUN_004e3150 */

void FUN_004e3150(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x27;
    *param_1 = *param_1 ^ 0xcfdda52789610711;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x89610711;
  }
  return;
}


/* ELF VA 0x003e31a4 | FUN_004e31a4 */

void FUN_004e31a4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e31b4 | FUN_004e31b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e31b4(void)

{
  int iVar1;
  
  if (((DAT_009626a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009626a8), iVar1 != 0)) {
    uRam0000000000963c98 = 0x1dd15f733b1bac1;
    _DAT_00963c90 = 0x770d14f70ab093c1;
    __cxa_atexit(FUN_004e30b8,&DAT_00963c90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009626a8);
    return;
  }
  return;
}


/* ELF VA 0x003e3228 | FUN_004e3228 */

void FUN_004e3228(void)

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
                    /* catch() { ... } // from try @ 004e32dc with catch @ 004e3240 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf737b1bbc1;
  local_50 = 0x770d15f73eb195c1;
  uStack_3b = 0x273cb1bfc17d0d27;
  uStack_43 = 0x7a0d11;
  uStack_40 = 0xf608b0bec1;
  if (((DAT_009626c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009626c0), iVar2 != 0)) {
    FUN_004e330c(&DAT_0096444d,&local_50);
                    /* try { // try from 004e32cc to 005e32db has its CatchHandler @ 004e3308 */
    __cxa_atexit(FUN_004e3404,&DAT_0096444d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009626c0);
                    /* try { // try from 004e32dc to 005e3333 has its CatchHandler @ 004e3240 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004e32cc with catch @ 004e3308 */
  __stack_chk_fail();
}


/* ELF VA 0x003e330c | FUN_004e330c */

void FUN_004e330c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e3404 | FUN_004e3404 */

void FUN_004e3404(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e3418 | FUN_004e3418 */

void FUN_004e3418(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xcfdda52789610711;
    *param_1 = *param_1 ^ 0xcfdda52789610711;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x27;
    param_1[2] = param_1[2] ^ 0xcfdda52789610711;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x89610711;
  }
  return;
}


/* ELF VA 0x003e3480 | FUN_004e3480 */

void FUN_004e3480(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x193071f367452e9a;
  local_40 = 0x795d1b9907b53b9b;
  local_30 = 0xc93d71f367da71f5;
  if (((DAT_009626d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009626d8), iVar2 != 0)) {
    FUN_004e3564(&DAT_009641c4,&local_40);
    __cxa_atexit(FUN_004e3634,&DAT_009641c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009626d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e3564 | FUN_004e3564 */

void FUN_004e3564(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e3634 | FUN_004e3634 */

void FUN_004e3634(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e3644 | FUN_004e3644 */

void FUN_004e3644(ulong *param_1)

{
                    /* catch() { ... } // from try @ 004e36d8 with catch @ 004e3648 */
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xc98da149b765a14b;
    *param_1 = *param_1 ^ 0xc98da149b765a14b;
    param_1[2] = param_1[2] ^ 0xc98da149b765a14b;
  }
  return;
}


/* ELF VA 0x003e3680 | FUN_004e3680 */

void FUN_004e3680(void)

{
  int iVar1;
  
  if (((DAT_009626f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009626f0), iVar1 != 0)) {
                    /* try { // try from 004e36c8 to 005e36d7 has its CatchHandler @ 004e36fc */
                    /* try { // try from 004e36d8 to 005e3727 has its CatchHandler @ 004e3648 */
    DAT_00963b40 = 0x6bbd706f80fbb268;
    DAT_00963b48 = 0x81f6e22e;
    DAT_00963b4c = 0x10b;
    __cxa_atexit(FUN_004e375c,&DAT_00963b40,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004e36c8 with catch @ 004e36fc */
    FUN_00850a04(&DAT_009626f0);
    return;
  }
  return;
}


/* ELF VA 0x003e3708 | FUN_004e3708 */

void FUN_004e3708(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb;
    *param_1 = *param_1 ^ 0x19cd5d0bf593914b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf593914b;
  }
  return;
}


/* ELF VA 0x003e375c | FUN_004e375c */

void FUN_004e375c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e376c | FUN_004e376c */

void FUN_004e376c(void)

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
  uStack_48 = 0xabd53c3ab892994;
  local_50 = 0x604d53c3ab890495;
  uStack_38 = 0x4d5bc331ed75f8;
  uStack_40 = 0xb1e3ca9c1ec75c4;
  local_31 = 0x6f;
  uStack_30 = 0x9d61c293881595;
  if (((DAT_00962708 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962708), iVar2 != 0)) {
    FUN_004e3850(&DAT_00964c0d,&local_50);
    __cxa_atexit(FUN_004e3998,&DAT_00964c0d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962708);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e3850 | FUN_004e3850 */

void FUN_004e3850(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x27] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004e3890 to 005e3897 has its CatchHandler @ 004e38c4 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e3890 with catch @ 004e38c4
                        */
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
                    /* try { // try from 004e3930 to 005e396f has its CatchHandler @ 004e3930
                       catch(type#1 @ 00000000) { ... } // from try @ 004e3930 with catch @ 004e3930
                       catch(type#1 @ 00000000) { ... } // from try @ 004e39dc with catch @ 004e3930
                        */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 004e3970 to 005e3977 has its CatchHandler @ 004e3a1c */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  return;
}


/* ELF VA 0x003e3998 | FUN_004e3998 */

void FUN_004e3998(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e39ac | FUN_004e39ac */

void FUN_004e39ac(ulong *param_1)

{
                    /* try { // try from 004e39b0 to 005e39b7 has its CatchHandler @ 004e3a08 */
  if (*(char *)((long)param_1 + 0x27) != '\0') {
                    /* try { // try from 004e39d4 to 005e39db has its CatchHandler @ 004e3a18 */
                    /* try { // try from 004e39dc to 005e3a43 has its CatchHandler @ 004e3930 */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x13;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e39b0 with catch @ 004e3a08
                        */
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xed;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x9d;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e39d4 with catch @ 004e3a18
                        */
    param_1[1] = param_1[1] ^ 0xdb9ded131159a545;
    *param_1 = *param_1 ^ 0xdb9ded131159a545;
    param_1[3] = param_1[3] ^ 0xdb9ded131159a545;
    param_1[2] = param_1[2] ^ 0xdb9ded131159a545;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e3970 with catch @ 004e3a1c
                        */
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1159a545;
  }
  return;
}


/* ELF VA 0x003e3a24 | FUN_004e3a24 */

void FUN_004e3a24(void)

{
  int iVar1;
  
  if (((DAT_00962728 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962728), iVar1 != 0)) {
    DAT_00962720 = 0x1657dc6006e8e98;
    __cxa_atexit(FUN_004e3b04,&DAT_00962720,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962728);
    return;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e3b24 with catch @ 004e3a44
                        */
  return;
}


/* ELF VA 0x003e3aa4 | FUN_004e3aa4 */

void FUN_004e3aa4(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xaf;
                    /* try { // try from 004e3ae4 to 005e3aeb has its CatchHandler @ 004e3b68 */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 9;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x65;
    *param_1 = *param_1 ^ 0x6119adbb;
  }
  return;
}


/* ELF VA 0x003e3b04 | FUN_004e3b04 */

void FUN_004e3b04(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e3b14 | FUN_004e3b14 */

void FUN_004e3b14(void)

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
  
                    /* try { // try from 004e3b1c to 005e3b23 has its CatchHandler @ 004e3b6c */
                    /* try { // try from 004e3b24 to 005e3b6f has its CatchHandler @ 004e3a44 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xbf22fd48a06b1761;
  local_60 = 0xda439b13c9095a91;
  uStack_48 = 0xa16c17c6;
  uStack_50 = 0xbeb3017ba15916f4;
  uStack_3c = 0x71f74b90ed429d13;
  local_44 = 0x4f2dfd70;
  uStack_40 = 0xc5097191;
  if (((DAT_00962740 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962740), iVar2 != 0)) {
    FUN_004e3bf8(&DAT_009650e0,&local_60);
    __cxa_atexit(FUN_004e3d68,&DAT_009650e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962740);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e3ae4 with catch @ 004e3b68
                        */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e3b1c with catch @ 004e3b6c
                        */
                    /* try { // try from 004e3b70 to 005e3c27 has its CatchHandler @ 004e3b70
                       catch() { ... } // from try @ 004e3b70 with catch @ 004e3b70
                       catch() { ... } // from try @ 004e3c80 with catch @ 004e3b70 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e3bf8 | FUN_004e3bf8 */

void FUN_004e3bf8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004e3c28 to 005e3c3b has its CatchHandler @ 004e3ca4 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 004e3c40 to 005e3c7f has its CatchHandler @ 004e3c80 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 004e3c40 with catch @ 004e3c80
                       try { // try from 004e3c80 to 005e3ccb has its CatchHandler @ 004e3b70 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 004e3c28 with catch @ 004e3ca4 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 004e3ccc to 005e3dff has its CatchHandler @ 004e3ccc
                       catch() { ... } // from try @ 004e3ccc with catch @ 004e3ccc
                       catch() { ... } // from try @ 004e3e14 with catch @ 004e3ccc */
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


/* ELF VA 0x003e3d68 | FUN_004e3d68 */

void FUN_004e3d68(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e3d7c | FUN_004e3d7c */

void FUN_004e3d7c(void)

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
  uStack_58 = 0xa78fd1e6bd82c2ce;
  local_60 = 0xf7ee7e78f83decf;
  uStack_48 = 0x82f9cf;
  uStack_50 = 0x3d7fede7bf82f6cf;
  uStack_3d = 0x5360af5f158d88ef;
  local_45 = 0x5f158d17b0;
  uStack_40 = 0xed99a2;
  if (((DAT_00962758 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962758), iVar2 != 0)) {
                    /* try { // try from 004e3e00 to 005e3e07 has its CatchHandler @ 004e3ea4 */
    FUN_004e3e60(&DAT_00964ff0,&local_60);
                    /* try { // try from 004e3e08 to 005e3e13 has its CatchHandler @ 004e3eac */
                    /* try { // try from 004e3e14 to 005e3ee3 has its CatchHandler @ 004e3ccc */
    __cxa_atexit(FUN_004e3fc8,&DAT_00964ff0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962758);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e3e60 | FUN_004e3e60 */

void FUN_004e3e60(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 004e3e00 with catch @ 004e3ea4 */
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004e3e08 with catch @ 004e3eac */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004e3ee4 to 005e3f67 has its CatchHandler @ 004e3ee4
                       catch() { ... } // from try @ 004e3ee4 with catch @ 004e3ee4
                       catch() { ... } // from try @ 004e3fc0 with catch @ 004e3ee4 */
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
                    /* try { // try from 004e3f68 to 005e3f7b has its CatchHandler @ 004e3fe4 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 004e3f80 to 005e3fbf has its CatchHandler @ 004e3fc0 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* catch() { ... } // from try @ 004e3f80 with catch @ 004e3fc0
                       try { // try from 004e3fc0 to 005e400b has its CatchHandler @ 004e3ee4 */
  param_1[0x2a] = param_2[0x2a];
  return;
}


/* ELF VA 0x003e3fc8 | FUN_004e3fc8 */

void FUN_004e3fc8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e3fdc | FUN_004e3fdc */

void FUN_004e3fdc(void)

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
  
                    /* catch() { ... } // from try @ 004e3f68 with catch @ 004e3fe4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004e400c to 005e40af has its CatchHandler @ 004e400c
                       catch(type#1 @ 00000000) { ... } // from try @ 004e400c with catch @ 004e400c
                       catch(type#1 @ 00000000) { ... } // from try @ 004e412c with catch @ 004e400c
                        */
  uStack_58 = 0xa78fd1e6bd82f9cf;
  local_60 = 0xf7eece7b482dbcf;
  uStack_48 = 0xce;
  uStack_50 = 0x3f7fefe78a83f2cf;
  uStack_3f = 0x1fa61f8d8defec99;
  local_47 = 0x5f128d8def73c6;
  uStack_40 = 0xa1;
  if (((DAT_00962770 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962770), iVar2 != 0)) {
    FUN_004e40c0(&DAT_00964dfb,&local_60);
    __cxa_atexit(FUN_004e4218,&DAT_00964dfb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962770);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e40c0 | FUN_004e40c0 */

void FUN_004e40c0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004e4124 to 005e412b has its CatchHandler @ 004e41c0 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004e412c to 005e41c3 has its CatchHandler @ 004e400c */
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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e40b0 with catch @ 004e4198
                        */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4124 with catch @ 004e41c0
                        */
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 004e41c4 to 005e4213 has its CatchHandler @ 004e41c4
                       catch(type#1 @ 00000000) { ... } // from try @ 004e41c4 with catch @ 004e41c4
                       catch(type#1 @ 00000000) { ... } // from try @ 004e426c with catch @ 004e41c4
                        */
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
                    /* try { // try from 004e4214 to 005e421b has its CatchHandler @ 004e42ac */
  return;
}


/* ELF VA 0x003e4218 | FUN_004e4218 */

void FUN_004e4218(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e422c | FUN_004e422c */

void FUN_004e422c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
                    /* try { // try from 004e4240 to 005e4247 has its CatchHandler @ 004e4298 */
    *(undefined1 *)((long)param_1 + 0x29) = 0;
                    /* try { // try from 004e4264 to 005e426b has its CatchHandler @ 004e42a8 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x1f;
    param_1[1] = param_1[1] ^ 0x8faf5d373f53491f;
    *param_1 = *param_1 ^ 0x8faf5d373f53491f;
                    /* try { // try from 004e426c to 005e42d3 has its CatchHandler @ 004e41c4 */
    param_1[3] = param_1[3] ^ 0x8faf5d373f53491f;
    param_1[2] = param_1[2] ^ 0x8faf5d373f53491f;
    param_1[4] = param_1[4] ^ 0x8faf5d373f53491f;
  }
  return;
}


/* ELF VA 0x003e4278 | FUN_004e4278 */

void FUN_004e4278(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4240 with catch @ 004e4298
                        */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4264 with catch @ 004e42a8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4214 with catch @ 004e42ac
                        */
  uStack_38 = 0x34bd959941bbd158;
  local_40 = 0x352dfbff13daa635;
  local_30 = 0x9187d067;
  if (((DAT_00962788 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962788), iVar2 != 0)) {
    FUN_004e4360(&DAT_00963edc,&local_40);
    __cxa_atexit(FUN_004e4410,&DAT_00963edc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962788);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004e42d4 to 005e43bb has its CatchHandler @ 004e42d4
                       catch() { ... } // from try @ 004e42d4 with catch @ 004e42d4
                       catch() { ... } // from try @ 004e44cc with catch @ 004e42d4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e4360 | FUN_004e4360 */

void FUN_004e4360(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004e43bc to 005e44cb has its CatchHandler @ 004e44cc */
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


/* ELF VA 0x003e4410 | FUN_004e4410 */

void FUN_004e4410(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003e4420 | FUN_004e4420 */

void FUN_004e4420(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xe50d452f910b01e5;
    *param_1 = *param_1 ^ 0xe50d452f910b01e5;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x910b01e5;
  }
  return;
}


/* ELF VA 0x003e4464 | FUN_004e4464 */

void FUN_004e4464(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2f29c09d335e1592;
  local_40 = 0x4828c3882e4f549c;
                    /* catch() { ... } // from try @ 004e43bc with catch @ 004e44cc
                       try { // try from 004e44cc to 005e44df has its CatchHandler @ 004e42d4 */
  if (((DAT_009627a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009627a0), iVar2 != 0)) {
    FUN_004e4568(&DAT_00963d32,&local_40);
    __cxa_atexit(FUN_004e45f8,&DAT_00963d32,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009627a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e4540 | FUN_004e4540 */

void FUN_004e4540(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x2f47afe9472b77bf;
    *param_1 = *param_1 ^ 0x2f47afe9472b77bf;
  }
  return;
}


/* ELF VA 0x003e4568 | FUN_004e4568 */

void FUN_004e4568(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e45f8 | FUN_004e45f8 */

void FUN_004e45f8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003e4604 | FUN_004e4604 */

void FUN_004e4604(void)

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
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x95c3e75ba36d8ab5;
  local_70 = 0xaac27dab916cb3b4;
  uStack_58 = 0xa9c2ef5ba06db2b4;
  uStack_60 = 0x94c3753ccd05e145;
  uStack_48 = 0x33eb5b9f6cb0b4;
  local_50 = 0xa8c2ea5b3d9181b5;
  uStack_39 = 0x137c32cd36e0d7fb;
  uStack_41 = 0x16;
  uStack_40 = 0x93843ecd02e145;
  uStack_88 = 0xfb908434cd9d88b5;
  local_90 = 0x95c3ef5bad6dabb5;
  uStack_78 = 0x9bc3d55aac6dbab4;
  uStack_80 = 0x99c37509cc07e1d8;
  if (((DAT_009627b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009627b8), iVar2 != 0)) {
    FUN_004e46f8(&DAT_00966348,&local_90);
    __cxa_atexit(FUN_004e4a00,&DAT_00966348,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009627b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e46f8 | FUN_004e46f8 */

void FUN_004e46f8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 004e47ec with catch @ 004e473c */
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
                    /* try { // try from 004e47e0 to 005e47eb has its CatchHandler @ 004e4804 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 004e47ec to 005e481b has its CatchHandler @ 004e473c */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 004e47e0 with catch @ 004e4804 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 004e481c to 005e4983 has its CatchHandler @ 004e481c
                       catch() { ... } // from try @ 004e481c with catch @ 004e481c
                       catch() { ... } // from try @ 004e49c4 with catch @ 004e481c
                       catch() { ... } // from try @ 004e4b7c with catch @ 004e481c */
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
                    /* try { // try from 004e4984 to 005e49c3 has its CatchHandler @ 004e4c14 */
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
                    /* try { // try from 004e49c4 to 005e4b73 has its CatchHandler @ 004e481c */
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  return;
}


/* ELF VA 0x003e4a00 | FUN_004e4a00 */

void FUN_004e4a00(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x57) = 0;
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


/* ELF VA 0x003e4a1c | FUN_004e4a1c */

void FUN_004e4a1c(void)

{
  int iVar1;
  
  if (((DAT_009627d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009627d0), iVar1 != 0)) {
    DAT_00963c1e = 1;
    DAT_00963c10 = 0x6abe6f509a771034;
    DAT_00963c18 = 0x96675a3a;
    DAT_00963c1c = 0x35c;
    __cxa_atexit(FUN_004e4b0c,&DAT_00963c10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009627d0);
    return;
  }
  return;
}


/* ELF VA 0x003e4aac | FUN_004e4aac */

void FUN_004e4aac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x31;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 3;
    *param_1 = *param_1 ^ 0xdd10331f3133317;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf3133317;
  }
  return;
}


/* ELF VA 0x003e4b0c | FUN_004e4b0c */

void FUN_004e4b0c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e4b1c | FUN_004e4b1c */

void FUN_004e4b1c(void)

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
  uStack_68 = 0xbeedf1892275bd59;
  local_70 = 0xb9edfe892f759059;
  uStack_58 = 0x2b8d99ea4f1bdd32;
  uStack_60 = 0xdb8d99e14f11dda9;
  uStack_48 = 0xee4f2adc38;
  local_50 = 0xdb8399ec4f18dda1;
  uStack_3b = 0x59b61bdd34dbb198;
  uStack_43 = 0xda8d99;
  uStack_40 = 0xe24f10dd0b;
  if (((DAT_009627e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009627e8), iVar2 != 0)) {
    FUN_004e4c08(&DAT_00965bb8,&local_70);
    __cxa_atexit(FUN_004e4e00,&DAT_00965bb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009627e8);
  }
                    /* try { // try from 004e4b74 to 005e4b7b has its CatchHandler @ 004e4c00 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004e4b7c to 005e4c47 has its CatchHandler @ 004e481c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e4c08 | FUN_004e4c08 */

void FUN_004e4c08(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3d] = 1;
                    /* catch() { ... } // from try @ 004e4984 with catch @ 004e4c14 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004e4c48 to 005e4ca7 has its CatchHandler @ 004e4c48
                       catch(type#1 @ 00000000) { ... } // from try @ 004e4c48 with catch @ 004e4c48
                       catch(type#1 @ 00000000) { ... } // from try @ 004e4cc4 with catch @ 004e4c48
                       catch(type#1 @ 00000000) { ... } // from try @ 004e50cc with catch @ 004e4c48
                        */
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
                    /* try { // try from 004e4ca8 to 005e4cc3 has its CatchHandler @ 004e50d8 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 004e4cc4 to 005e4d13 has its CatchHandler @ 004e4c48 */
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
                    /* try { // try from 004e4d14 to 005e4d23 has its CatchHandler @ 004e50d0 */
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
  return;
}


/* ELF VA 0x003e4e00 | FUN_004e4e00 */

void FUN_004e4e00(undefined8 *param_1)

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


/* ELF VA 0x003e4e18 | FUN_004e4e18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e4e18(void)

{
  int iVar1;
  
                    /* try { // try from 004e4e4c to 005e4e53 has its CatchHandler @ 004e5128 */
  if (((DAT_00962800 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962800), iVar1 != 0)) {
                    /* try { // try from 004e4e5c to 005e4e67 has its CatchHandler @ 004e5118 */
                    /* try { // try from 004e4e70 to 005e4e7f has its CatchHandler @ 004e511c */
    uRam0000000000963ca8 = 0x16b623d3dbcd1b0;
    _DAT_00963ca0 = 0xcc046b3020b186be;
    __cxa_atexit(FUN_004e4efc,&DAT_00963ca0,&PTR_LOOP_008764b0);
                    /* try { // try from 004e4e88 to 005e4e97 has its CatchHandler @ 004e5120 */
    FUN_00850a04(&DAT_00962800);
    return;
  }
                    /* try { // try from 004e4e3c to 005e4e47 has its CatchHandler @ 004e512c */
  return;
}


/* ELF VA 0x003e4e8c | FUN_004e4e8c */

void FUN_004e4e8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* try { // try from 004e4ea0 to 005e4eaf has its CatchHandler @ 004e5124 */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x51;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x6b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 7;
    *param_1 = *param_1 ^ 0xab6b075149d5a59d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x49d5a59d;
  }
  return;
}


/* ELF VA 0x003e4efc | FUN_004e4efc */

void FUN_004e4efc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e4f0c | FUN_004e4f0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e4f0c(void)

{
  int iVar1;
  
                    /* try { // try from 004e4f1c to 005e4f1f has its CatchHandler @ 004e5110 */
  if (((DAT_00962818 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962818), iVar1 != 0)) {
    DAT_00966f74 = 1;
    uRam0000000000966f68 = 0x628f98e9fb8a5117;
    _DAT_00966f60 = 0x3e8fd19ca8bc177;
    uRam0000000000966f48 = 0x6b8f9fe9c98bc077;
    _DAT_00966f40 = 0x6d8f99e959d9a012;
    uRam0000000000966f58 = 0x5b8e0dbba8e5a125;
    _DAT_00966f50 = 0x2d2fc19f58af376;
    DAT_00966f70 = 0x7975fe76;
    uRam0000000000966f08 = 0x3e8fd89a9e1a126;
    _DAT_00966f00 = 0x2ebfd87a9c4a187;
    uRam0000000000966f18 = 0x3defc8da9e5a138;
    _DAT_00966f10 = 0x3f4ef1943eba11d;
    uRam0000000000966f28 = 0x638fa5e859e1a11f;
    _DAT_00966f20 = 0x3d8fc8ea9eba11d;
    uRam0000000000966f38 = 0x3eafd85a9d8a087;
    _DAT_00966f30 = 0x689d9fe9c78bc277;
    uRam0000000000966ec8 = 0x2eafd8ba9d9a019;
    _DAT_00966ec0 = 0x37fafe8c78be077;
    uRam0000000000966ed8 = 0x6d8f0d15c58bc177;
    _DAT_00966ed0 = 0x528e0dbba8e3a125;
    uRam0000000000966ee8 = 0x668f90e959d0a025;
    _DAT_00966ee0 = 0x27f93e9c48bcb77;
    uRam0000000000966ef8 = 0xfdd3fcb1a8e3a113;
    _DAT_00966ef0 = 0x3e7fd8ba9d8a087;
    __cxa_atexit(FUN_004e4fc0,&DAT_00966ec0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962818);
    return;
  }
  return;
}


/* ELF VA 0x003e4fc0 | FUN_004e4fc0 */

void FUN_004e4fc0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 0x16) = 0;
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
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e4fe8 | FUN_004e4fe8 */

void FUN_004e4fe8(void)

{
  int iVar1;
  
                    /* try { // try from 004e4fec to 005e4fff has its CatchHandler @ 004e50cc */
  if (((DAT_00962830 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962830), iVar1 != 0)) {
    DAT_009670f0 = 1;
    DAT_009670c0 = 0x6101f1b242c9327f;
    DAT_009670b8 = 0xc619be32d39a71d;
    DAT_009670d0 = 0x6101f18443c93a7f;
    DAT_009670c8 = 0xf61018b43c9ab13;
    DAT_009670e0 = 0x33609fe3b36b5617;
    DAT_009670d8 = 0x610cf18f43575710;
    DAT_009670e8 = 0xb19fa3e22639357f;
    DAT_00967080 = 0x1619be31238337f;
    DAT_00967078 = 0xf61bee3382ba718;
    DAT_00967090 = 0x6102f1834361568f;
    DAT_00967088 = 0xb6199e31438307f;
    DAT_009670a0 = 0x610df18543595712;
    DAT_00967098 = 0x61911b88515b5711;
    DAT_009670b0 = 0x6191a2e22939387f;
    DAT_009670a8 = 0xf619ce32939a717;
    DAT_00967040 = 0x6130f08143c9327f;
    DAT_00967038 = 0x38609fe31338187f;
    DAT_00967050 = 0x36191e32239397f;
    DAT_00967048 = 0x561018d435a571a;
    DAT_00967060 = 0x9133f08d436b5622;
    DAT_00967058 = 0x6091ade211383f7f;
    DAT_00967070 = 0x6104f1b3425c5728;
    DAT_00967068 = 0x609192e323390f7e;
    __cxa_atexit(FUN_004e5098,&DAT_00967038,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962830);
    return;
  }
                    /* try { // try from 004e500c to 005e5013 has its CatchHandler @ 004e50d4 */
  return;
}


/* ELF VA 0x003e5098 | FUN_004e5098 */

void FUN_004e5098(undefined8 *param_1)

{
  param_1[0x16] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
                    /* try { // try from 004e50ac to 005e50cb has its CatchHandler @ 004e5114 */
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e50c0 | FUN_004e50c0 */

void FUN_004e50c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4fec with catch @ 004e50cc
                       try { // try from 004e50cc to 005e515f has its CatchHandler @ 004e4c48 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4d14 with catch @ 004e50d0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e500c with catch @ 004e50d4
                        */
  lVar1 = tpidr_el0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4ca8 with catch @ 004e50d8
                        */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x17fdd33bab930114;
  local_40 = 0x7297bf55c5631c15;
  local_30 = 0x7b035178;
  if (((DAT_00962848 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962848), iVar2 != 0)) {
    FUN_004e51a8(&DAT_00963ef1,&local_40);
                    /* try { // try from 004e5160 to 005e52e3 has its CatchHandler @ 004e5160
                       catch() { ... } // from try @ 004e5160 with catch @ 004e5160
                       catch() { ... } // from try @ 004e533c with catch @ 004e5160 */
    __cxa_atexit(FUN_004e5258,&DAT_00963ef1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962848);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4f1c with catch @ 004e5110
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e50ac with catch @ 004e5114
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4e5c with catch @ 004e5118
                        */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4e70 with catch @ 004e511c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4e88 with catch @ 004e5120
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4ea0 with catch @ 004e5124
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4e4c with catch @ 004e5128
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4e3c with catch @ 004e512c
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e51a8 | FUN_004e51a8 */

void FUN_004e51a8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e5258 | FUN_004e5258 */

void FUN_004e5258(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003e5268 | FUN_004e5268 */

void FUN_004e5268(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xc74703857bb381c5;
    *param_1 = *param_1 ^ 0xc74703857bb381c5;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7bb381c5;
  }
  return;
}


/* ELF VA 0x003e52ac | FUN_004e52ac */

void FUN_004e52ac(void)

{
  int iVar1;
  
  if (((DAT_00962860 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962860), iVar1 != 0)) {
                    /* try { // try from 004e52e4 to 005e52f7 has its CatchHandler @ 004e5360 */
                    /* try { // try from 004e52fc to 005e533b has its CatchHandler @ 004e533c */
    DAT_00963910 = 0x69aeb0bcaaa27a94;
    DAT_00963918 = 0x1b7;
    __cxa_atexit(FUN_004e5360,&DAT_00963910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962860);
    return;
  }
  return;
}


/* ELF VA 0x003e5328 | FUN_004e5328 */

void FUN_004e5328(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch() { ... } // from try @ 004e52fc with catch @ 004e533c
                       try { // try from 004e533c to 005e5387 has its CatchHandler @ 004e5160 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb7;
    *param_1 = *param_1 ^ 0xdc79dd5dfc559b7;
  }
  return;
}


/* ELF VA 0x003e5360 | FUN_004e5360 */

void FUN_004e5360(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e5370 | FUN_004e5370 */

void FUN_004e5370(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004e5388 to 005e550b has its CatchHandler @ 004e5388
                       catch() { ... } // from try @ 004e5388 with catch @ 004e5388
                       catch() { ... } // from try @ 004e5564 with catch @ 004e5388 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbde663f2591f776;
  local_40 = 0xf04187a58f60eb77;
  local_30 = 0x758e;
  if (((DAT_00962878 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962878), iVar2 != 0)) {
    FUN_004e5454(&DAT_00963dc3,&local_40);
    __cxa_atexit(FUN_004e54f4,&DAT_00963dc3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962878);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e5454 | FUN_004e5454 */

void FUN_004e5454(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e54f4 | FUN_004e54f4 */

void FUN_004e54f4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003e5504 | FUN_004e5504 */

void FUN_004e5504(ulong *param_1)

{
                    /* try { // try from 004e550c to 005e551f has its CatchHandler @ 004e5588 */
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* try { // try from 004e5524 to 005e5563 has its CatchHandler @ 004e5564 */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa7;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x75;
    param_1[1] = param_1[1] ^ 0x459135750db175a7;
    *param_1 = *param_1 ^ 0x459135750db175a7;
  }
  return;
}


/* ELF VA 0x003e554c | FUN_004e554c */

void FUN_004e554c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004e5524 with catch @ 004e5564
                       try { // try from 004e5564 to 005e55af has its CatchHandler @ 004e5388 */
  if (((DAT_00962890 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962890), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004e550c with catch @ 004e5588 */
    DAT_00963a60 = 0x960d168c5aa4ce72;
                    /* try { // try from 004e55b0 to 005e5733 has its CatchHandler @ 004e55b0
                       catch() { ... } // from try @ 004e55b0 with catch @ 004e55b0
                       catch() { ... } // from try @ 004e578c with catch @ 004e55b0 */
    DAT_00963a68 = 0x1c3833e;
    __cxa_atexit(FUN_004e5620,&DAT_00963a60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962890);
    return;
  }
  return;
}


/* ELF VA 0x003e55cc | FUN_004e55cc */

void FUN_004e55cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x51;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xed;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xc3;
    *param_1 = *param_1 ^ 0xe5673be52fc3ed51;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x003e5620 | FUN_004e5620 */

void FUN_004e5620(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e5630 | FUN_004e5630 */

void FUN_004e5630(void)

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
  uStack_58 = 0x6be339291c4d521;
  local_60 = 0x33bf0993adc5f121;
  uStack_48 = 0x564f079333a5b54c;
  uStack_50 = 0x57d56ffdc335ea20;
  uStack_38 = 0xe36ec1c2a5b573;
  local_40 = 0x56e06ec3c2aab570;
  uStack_31 = 0xa7;
  uStack_30 = 0x6f0193a0c5d021;
  if (((DAT_009628a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009628a8), iVar2 != 0)) {
    FUN_004e571c(&DAT_009658c0,&local_60);
    __cxa_atexit(FUN_004e58e4,&DAT_009658c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009628a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e571c | FUN_004e571c */

void FUN_004e571c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004e5734 to 005e5747 has its CatchHandler @ 004e57b0 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004e574c to 005e578b has its CatchHandler @ 004e578c */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 004e574c with catch @ 004e578c
                       try { // try from 004e578c to 005e57d7 has its CatchHandler @ 004e55b0 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 004e5734 with catch @ 004e57b0 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 004e5b14 with catch @ 004e57d8 */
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
                    /* try { // try from 004e5828 to 005e5837 has its CatchHandler @ 004e5ba8 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 004e585c to 005e5863 has its CatchHandler @ 004e5ba4 */
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 004e5864 to 005e587b has its CatchHandler @ 004e5b9c */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 004e587c to 005e588b has its CatchHandler @ 004e5b90 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* try { // try from 004e58b4 to 005e58bb has its CatchHandler @ 004e5b8c */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  return;
}


/* ELF VA 0x003e58e4 | FUN_004e58e4 */

void FUN_004e58e4(undefined8 *param_1)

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


/* ELF VA 0x003e58fc | FUN_004e58fc */

void FUN_004e58fc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004e5918 to 005e5923 has its CatchHandler @ 004e5bb4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2a342026d9ddbc37;
  local_40 = 0x45674b49b92d9f37;
  local_30 = 0x971d465;
                    /* try { // try from 004e5944 to 005e594f has its CatchHandler @ 004e5bc0 */
  if (((DAT_009628c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009628c0), iVar2 != 0)) {
    FUN_004e59e4(&DAT_00963f06,&local_40);
                    /* try { // try from 004e5990 to 005e599b has its CatchHandler @ 004e5bd0 */
    __cxa_atexit(FUN_004e5a94,&DAT_00963f06,&PTR_LOOP_008764b0);
                    /* try { // try from 004e59b0 to 005e59bb has its CatchHandler @ 004e5bd4 */
    FUN_00850a04(&DAT_009628c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004e5964 to 005e596f has its CatchHandler @ 004e5bc4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e59e4 | FUN_004e59e4 */

void FUN_004e59e4(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 004e59ec to 005e59f7 has its CatchHandler @ 004e5be4 */
  param_1[0x14] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004e59f8 to 005e5a03 has its CatchHandler @ 004e5bf4 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004e5a24 to 005e5a2b has its CatchHandler @ 004e5c04 */
  param_1[6] = param_2[6];
                    /* try { // try from 004e5a2c to 005e5a3f has its CatchHandler @ 004e5c0c */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 004e5a44 to 005e5a4f has its CatchHandler @ 004e5c08 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004e5a5c to 005e5a6b has its CatchHandler @ 004e5b80 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004e5a74 to 005e5a93 has its CatchHandler @ 004e5b6c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x003e5a94 | FUN_004e5a94 */

void FUN_004e5a94(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003e5aa4 | FUN_004e5aa4 */

void FUN_004e5aa4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
                    /* try { // try from 004e5ab0 to 005e5ab7 has its CatchHandler @ 004e5b54 */
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xfbb7f19909fd05e7;
    *param_1 = *param_1 ^ 0xfbb7f19909fd05e7;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x9fd05e7;
  }
  return;
}


/* ELF VA 0x003e5ae8 | FUN_004e5ae8 */

void FUN_004e5ae8(void)

{
  int iVar1;
  
                    /* try { // try from 004e5b14 to 005e5c3f has its CatchHandler @ 004e57d8 */
  if (((DAT_009628d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009628d8), iVar1 != 0)) {
    DAT_00963888 = 1;
    DAT_00963880 = 0x89e47fbc949df234;
    __cxa_atexit(FUN_004e5b8c,&DAT_00963880,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004e5ab0 with catch @ 004e5b54 */
    FUN_00850a04(&DAT_009628d8);
    return;
  }
                    /* try { // try from 004e5b08 to 005e5b13 has its CatchHandler @ 004e5b7c */
  return;
}


/* ELF VA 0x003e5b64 | FUN_004e5b64 */

void FUN_004e5b64(ulong *param_1)

{
                    /* catch() { ... } // from try @ 004e5a74 with catch @ 004e5b6c */
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
                    /* catch() { ... } // from try @ 004e5b08 with catch @ 004e5b7c */
                    /* catch() { ... } // from try @ 004e5a5c with catch @ 004e5b80 */
    *param_1 = *param_1 ^ 0x89810bc9fbefd117;
  }
  return;
}


/* ELF VA 0x003e5b8c | FUN_004e5b8c */

void FUN_004e5b8c(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 004e587c with catch @ 004e5b90 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e5b98 | FUN_004e5b98 */

void FUN_004e5b98(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 004e5864 with catch @ 004e5b9c */
                    /* catch() { ... } // from try @ 004e585c with catch @ 004e5ba4 */
                    /* catch() { ... } // from try @ 004e5828 with catch @ 004e5ba8 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004e5918 with catch @ 004e5bb4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xdbe9433f51c6;
                    /* catch() { ... } // from try @ 004e5944 with catch @ 004e5bc0 */
                    /* catch() { ... } // from try @ 004e5964 with catch @ 004e5bc4 */
                    /* catch() { ... } // from try @ 004e5990 with catch @ 004e5bd0 */
  local_40 = 0x3c51ba19703e43c7;
                    /* catch() { ... } // from try @ 004e59b0 with catch @ 004e5bd4 */
  uStack_32 = 0x583e;
  uStack_30 = 0xb452a6d0094;
                    /* catch() { ... } // from try @ 004e5a24 with catch @ 004e5c04 */
                    /* catch() { ... } // from try @ 004e5a44 with catch @ 004e5c08 */
                    /* catch() { ... } // from try @ 004e5a2c with catch @ 004e5c0c */
  if (((DAT_009628f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009628f0), iVar2 != 0)) {
    FUN_004e5c7c(&DAT_00963fa0,&local_40);
    __cxa_atexit(FUN_004e5d3c,&DAT_00963fa0,&PTR_LOOP_008764b0);
                    /* try { // try from 004e5c40 to 005e614f has its CatchHandler @ 004e5c40
                       catch() { ... } // from try @ 004e5c40 with catch @ 004e5c40
                       catch() { ... } // from try @ 004e6524 with catch @ 004e5c40 */
    FUN_00850a04(&DAT_009628f0);
  }
                    /* catch() { ... } // from try @ 004e59dc with catch @ 004e5be0 */
                    /* catch() { ... } // from try @ 004e59ec with catch @ 004e5be4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004e59f8 with catch @ 004e5bf4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e5c7c | FUN_004e5c7c */

void FUN_004e5c7c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e5d3c | FUN_004e5d3c */

void FUN_004e5d3c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003e5d4c | FUN_004e5d4c */

void FUN_004e5d4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xc9;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xb;
    param_1[1] = param_1[1] ^ 0x89810bc9fbefd117;
    *param_1 = *param_1 ^ 0x89810bc9fbefd117;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xfbefd117;
  }
  return;
}


/* ELF VA 0x003e5db0 | FUN_004e5db0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e5db0(void)

{
  int iVar1;
  
  if (((DAT_00962908 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962908), iVar1 != 0)) {
    DAT_00966647 = 1;
    uRam0000000000966628 = 0xc5a12ea799bb3cb1;
    _DAT_00966620 = 0x5d4fb1f5f8d57bf0;
    uRam0000000000966638 = 0xce41579cbb20b0;
    _DAT_00966630 = 0xc0a12ca799bb2ab0;
    DAT_0096663f._0_1_ = 0xac;
    DAT_0096663f._1_7_ = 0x71bfcff9e97ae2;
    uRam00000000009665e8 = 0xc0a12ca799bb2ab0;
    _DAT_009665e0 = 0xc5a12ea799bb3cb1;
    uRam00000000009665f8 = 0x5dc841c2f9e97ae2;
    _DAT_009665f0 = 0xacce4157acba20b0;
    uRam0000000000966608 = 0xc5a12ea799bb3cb1;
    _DAT_00966600 = 0x5d5f13a69cbb16b1;
    uRam0000000000966618 = 0xad51abfbf8e97ae2;
    _DAT_00966610 = 0xacce415791bb23b0;
    __cxa_atexit(FUN_004e5e48,&DAT_009665e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962908);
    return;
  }
  return;
}


/* ELF VA 0x003e5e48 | FUN_004e5e48 */

void FUN_004e5e48(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x5f) = 0;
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


/* ELF VA 0x003e5e64 | FUN_004e5e64 */

void FUN_004e5e64(void)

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
  uStack_48 = 0x120aeb3cb80;
  local_50 = 0x9cfe6b71ca43eb81;
  uStack_3a = 0xd12eae2b99eccd9a;
  uStack_42 = 0xcd91;
  uStack_40 = 0x128ae2299ef;
  if (((DAT_00962920 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962920), iVar2 != 0)) {
    FUN_004e5f48(&DAT_009644a8,&local_50);
    __cxa_atexit(FUN_004e6048,&DAT_009644a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962920);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e5f48 | FUN_004e5f48 */

void FUN_004e5f48(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e6048 | FUN_004e6048 */

void FUN_004e6048(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e605c | FUN_004e605c */

void FUN_004e605c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x1d2fd1a17f934951;
    *param_1 = *param_1 ^ 0x1d2fd1a17f934951;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xa1;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xd1;
    param_1[2] = param_1[2] ^ 0x1d2fd1a17f934951;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x7f934951;
  }
  return;
}


/* ELF VA 0x003e60d4 | FUN_004e60d4 */

void FUN_004e60d4(void)

{
  int iVar1;
  
  if (((DAT_00962938 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962938), iVar1 != 0)) {
    DAT_00963920 = 0xe538093b25394ac;
    DAT_00963928 = 399;
    __cxa_atexit(FUN_004e6184,&DAT_00963920,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962938);
    return;
  }
  return;
}


/* ELF VA 0x003e6150 | FUN_004e6150 */

void FUN_004e6150(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *param_1 = *param_1 ^ 0x7735e9e7dd3db78f;
  }
  return;
}


/* ELF VA 0x003e6184 | FUN_004e6184 */

void FUN_004e6184(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e6194 | FUN_004e6194 */

void FUN_004e6194(void)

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
                    /* try { // try from 004e61b8 to 005e61bb has its CatchHandler @ 004e6660 */
  uStack_48 = 0x5d9a32cb3fc901ad;
  local_50 = 0xada933cd3f574bc7;
  uStack_38 = 0x5da752a7f937;
  uStack_40 = 0xfec850a75fa759c6;
  local_32 = 0xc1c9;
  uStack_30 = 0xe35e6fa664c7;
  if (((DAT_00962950 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962950), iVar2 != 0)) {
    FUN_004e6278(&DAT_00964bbf,&local_50);
                    /* try { // try from 004e6228 to 005e622b has its CatchHandler @ 004e6640 */
    __cxa_atexit(FUN_004e63b8,&DAT_00964bbf,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962950);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004e61f0 to 005e61f3 has its CatchHandler @ 004e6650 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e6278 | FUN_004e6278 */

void FUN_004e6278(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004e6290 to 005e629f has its CatchHandler @ 004e6690 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 004e62c8 to 005e62cb has its CatchHandler @ 004e6610 */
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
                    /* try { // try from 004e6350 to 005e6353 has its CatchHandler @ 004e6600 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 004e6388 to 005e638b has its CatchHandler @ 004e65f0 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x003e63b8 | FUN_004e63b8 */

void FUN_004e63b8(undefined8 *param_1)

{
                    /* try { // try from 004e63c0 to 005e63cf has its CatchHandler @ 004e6620 */
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e63cc | FUN_004e63cc */

void FUN_004e63cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
                    /* try { // try from 004e63f8 to 005e63fb has its CatchHandler @ 004e65e0 */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x77;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xe3;
    param_1[1] = param_1[1] ^ 0x7d19e377ef77d117;
    *param_1 = *param_1 ^ 0x7d19e377ef77d117;
    param_1[3] = param_1[3] ^ 0x7d19e377ef77d117;
    param_1[2] = param_1[2] ^ 0x7d19e377ef77d117;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xef77d117;
  }
  return;
}


/* ELF VA 0x003e642c | FUN_004e642c */

void FUN_004e642c(void)

{
  int iVar1;
  
                    /* try { // try from 004e6430 to 005e6433 has its CatchHandler @ 004e65d0 */
  if (((DAT_00962970 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962970), iVar1 != 0)) {
    DAT_00962968 = 0x1b98221c8205098;
    __cxa_atexit(FUN_004e6508,&DAT_00962968,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962970);
    return;
  }
  return;
}


/* ELF VA 0x003e64ac | FUN_004e64ac */

void FUN_004e64ac(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xed;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x55;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xb9;
    *param_1 = *param_1 ^ 0xa74773bb;
  }
  return;
}


/* ELF VA 0x003e6508 | FUN_004e6508 */

void FUN_004e6508(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e6518 | FUN_004e6518 */

void FUN_004e6518(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* try { // try from 004e6520 to 005e6523 has its CatchHandler @ 004e65c0 */
                    /* try { // try from 004e6524 to 005e66b7 has its CatchHandler @ 004e5c40 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xd706b78717;
  local_50 = 0xc52f968f6947ad17;
  uStack_3b = 0x5f65478917f32e9b;
  uStack_43 = 0xa14ff5;
  uStack_40 = 0x8f64471774;
  if (((DAT_00962988 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962988), iVar2 != 0)) {
    FUN_004e65fc(&DAT_0096446b,&local_50);
    __cxa_atexit(FUN_004e66f4,&DAT_0096446b,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004e6520 with catch @ 004e65c0 */
    FUN_00850a04(&DAT_00962988);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e65fc | FUN_004e65fc */

void FUN_004e65fc(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 004e6350 with catch @ 004e6600 */
  param_1[0x1d] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 004e62c8 with catch @ 004e6610 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 004e63c0 with catch @ 004e6620 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 004e6258 with catch @ 004e6630 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 004e6228 with catch @ 004e6640 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 004e61f0 with catch @ 004e6650 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 004e61b8 with catch @ 004e6660 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 004e6184 with catch @ 004e6670 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 004e6150 with catch @ 004e6680 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 004e6290 with catch @ 004e6690 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 004e66b8 to 005e6723 has its CatchHandler @ 004e66b8
                       catch() { ... } // from try @ 004e66b8 with catch @ 004e66b8
                       catch() { ... } // from try @ 004e67d8 with catch @ 004e66b8
                       catch() { ... } // from try @ 004e6c7c with catch @ 004e66b8 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x003e66f4 | FUN_004e66f4 */

void FUN_004e66f4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e6708 | FUN_004e6708 */

void FUN_004e6708(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
                    /* try { // try from 004e6724 to 005e672f has its CatchHandler @ 004e6de8 */
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x71ff255fd79737c7;
    *param_1 = *param_1 ^ 0x71ff255fd79737c7;
                    /* try { // try from 004e675c to 005e675f has its CatchHandler @ 004e6de0 */
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x5f;
    param_1[2] = param_1[2] ^ 0x71ff255fd79737c7;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xd79737c7;
  }
  return;
}


/* ELF VA 0x003e6770 | FUN_004e6770 */

void FUN_004e6770(void)

{
  int iVar1;
  
  if (((DAT_009629a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009629a0), iVar1 != 0)) {
                    /* try { // try from 004e67d4 to 005e67d7 has its CatchHandler @ 004e6ddc */
    DAT_00963b50 = 0x54928658170c6462;
                    /* try { // try from 004e67d8 to 005e683b has its CatchHandler @ 004e66b8 */
    DAT_00963b58 = 0x1a1f3e35;
    DAT_00963b5c = 0x13d;
    __cxa_atexit(FUN_004e684c,&DAT_00963b50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009629a0);
    return;
  }
  return;
}


/* ELF VA 0x003e67f8 | FUN_004e67f8 */

void FUN_004e67f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x3d;
                    /* try { // try from 004e683c to 005e683f has its CatchHandler @ 004e6de4 */
    *param_1 = *param_1 ^ 0x79f9e53d7f6f4741;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7f6f4741;
  }
  return;
}


/* ELF VA 0x003e684c | FUN_004e684c */

void FUN_004e684c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e685c | FUN_004e685c */

void FUN_004e685c(void)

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
  uStack_38 = 0xc38b8a9d94b9;
  local_40 = 0xd717a9d9eb6db7b9;
                    /* try { // try from 004e6898 to 005e689b has its CatchHandler @ 004e6dd8 */
  uStack_32 = 0xb972;
  uStack_30 = 0x138b8a3cfcd3;
                    /* try { // try from 004e68a0 to 005e68a7 has its CatchHandler @ 004e6dd4 */
  if (((DAT_009629b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009629b8), iVar2 != 0)) {
    FUN_004e6940(&DAT_00963fb7,&local_40);
                    /* try { // try from 004e68fc to 005e6903 has its CatchHandler @ 004e6dcc */
    __cxa_atexit(FUN_004e6a00,&DAT_00963fb7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009629b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e6940 | FUN_004e6940 */

void FUN_004e6940(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004e698c to 005e69a7 has its CatchHandler @ 004e6dd0 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 004e69bc to 005e69bf has its CatchHandler @ 004e6db8 */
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


/* ELF VA 0x003e6a00 | FUN_004e6a00 */

void FUN_004e6a00(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003e6a10 | FUN_004e6a10 */

void FUN_004e6a10(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
                    /* try { // try from 004e6a28 to 005e6a2b has its CatchHandler @ 004e6da8 */
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 9;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x13;
    param_1[1] = param_1[1] ^ 0x69c713095bbd2d69;
    *param_1 = *param_1 ^ 0x69c713095bbd2d69;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x5bbd2d69;
  }
  return;
}


/* ELF VA 0x003e6a74 | FUN_004e6a74 */

void FUN_004e6a74(void)

{
  int iVar1;
  
  if (((DAT_009629d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009629d0), iVar1 != 0)) {
                    /* try { // try from 004e6acc to 005e6acf has its CatchHandler @ 004e6d94 */
    DAT_00963b60 = 0x44ac706c33de0e4a;
    DAT_00963b68 = 0x2fc5481d;
    DAT_00963b6c = 0x109;
    __cxa_atexit(FUN_004e6b50,&DAT_00963b60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009629d0);
    return;
  }
  return;
}


/* ELF VA 0x003e6afc | FUN_004e6afc */

void FUN_004e6afc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 9;
    *param_1 = *param_1 ^ 0x69c713095bbd2d69;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5bbd2d69;
  }
  return;
}


/* ELF VA 0x003e6b50 | FUN_004e6b50 */

void FUN_004e6b50(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e6b60 | FUN_004e6b60 */

void FUN_004e6b60(void)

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
  uStack_48 = 0x7c67e9372ed58985;
  local_50 = 0x7b67e63723d5a485;
  uStack_38 = 0xc907815443bbe9ee;
  uStack_40 = 0x1907815f43b1e975;
  if (((DAT_009629e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009629e8), iVar2 != 0)) {
    FUN_004e6c3c(&DAT_0096470b,&local_50);
    __cxa_atexit(FUN_004e6d4c,&DAT_0096470b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009629e8);
  }
                    /* try { // try from 004e6ba4 to 005e6ba7 has its CatchHandler @ 004e6d80 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e6c3c | FUN_004e6c3c */

void FUN_004e6c3c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004e6c78 to 005e6c7b has its CatchHandler @ 004e6d6c */
                    /* try { // try from 004e6c7c to 005e6e17 has its CatchHandler @ 004e66b8 */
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


/* ELF VA 0x003e6d4c | FUN_004e6d4c */

void FUN_004e6d4c(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e6d5c | FUN_004e6d5c */

void FUN_004e6d5c(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
                    /* catch() { ... } // from try @ 004e6c78 with catch @ 004e6d6c */
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xc9b751e793053955;
    *param_1 = *param_1 ^ 0xc9b751e793053955;
                    /* catch() { ... } // from try @ 004e6ba4 with catch @ 004e6d80 */
    param_1[3] = param_1[3] ^ 0xc9b751e793053955;
    param_1[2] = param_1[2] ^ 0xc9b751e793053955;
  }
  return;
}


/* ELF VA 0x003e6d88 | FUN_004e6d88 */

void FUN_004e6d88(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004e6acc with catch @ 004e6d94 */
                    /* catch() { ... } // from try @ 004e69bc with catch @ 004e6db8 */
  if (((DAT_00962a00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962a00), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004e68fc with catch @ 004e6dcc */
                    /* catch() { ... } // from try @ 004e698c with catch @ 004e6dd0 */
                    /* catch() { ... } // from try @ 004e68a0 with catch @ 004e6dd4 */
                    /* catch() { ... } // from try @ 004e6898 with catch @ 004e6dd8 */
                    /* catch() { ... } // from try @ 004e67d4 with catch @ 004e6ddc */
                    /* catch() { ... } // from try @ 004e675c with catch @ 004e6de0 */
                    /* catch() { ... } // from try @ 004e683c with catch @ 004e6de4 */
                    /* catch() { ... } // from try @ 004e6724 with catch @ 004e6de8 */
    DAT_00963b70 = 0xe4dc3282fb661a76;
    DAT_00963b78 = 0xe77d5c21;
    DAT_00963b7c = 0x1e7;
    __cxa_atexit(FUN_004e6e60,&DAT_00963b70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962a00);
    return;
  }
                    /* catch() { ... } // from try @ 004e6a28 with catch @ 004e6da8 */
  return;
}


/* ELF VA 0x003e6e10 | FUN_004e6e10 */

void FUN_004e6e10(ulong *param_1)

{
                    /* try { // try from 004e6e18 to 005e6ea7 has its CatchHandler @ 004e6e18
                       catch() { ... } // from try @ 004e6e18 with catch @ 004e6e18
                       catch() { ... } // from try @ 004e6f4c with catch @ 004e6e18
                       catch() { ... } // from try @ 004e701c with catch @ 004e6e18 */
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe7;
    *param_1 = *param_1 ^ 0xc9b751e793053955;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x93053955;
  }
  return;
}


/* ELF VA 0x003e6e60 | FUN_004e6e60 */

void FUN_004e6e60(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e6e70 | FUN_004e6e70 */

void FUN_004e6e70(void)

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
  uStack_48 = 0xad95138b7399dff8;
  local_50 = 0xc8ff7fe51d69c2f9;
  uStack_38 = 0xbb72028f09;
  uStack_40 = 0x400ff31d83098f94;
  local_33 = 0xad9e13;
  uStack_30 = 0x358a0c8f97;
                    /* try { // try from 004e6ea8 to 005e6eab has its CatchHandler @ 004e70d8 */
  if (((DAT_00962a18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962a18), iVar2 != 0)) {
    FUN_004e6f54(&DAT_00964ab4,&local_50);
    __cxa_atexit(FUN_004e708c,&DAT_00964ab4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962a18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e6f54 | FUN_004e6f54 */

void FUN_004e6f54(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004e7018 to 005e701b has its CatchHandler @ 004e70c0 */
                    /* try { // try from 004e701c to 005e70ef has its CatchHandler @ 004e6e18 */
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


/* ELF VA 0x003e708c | FUN_004e708c */

void FUN_004e708c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e70a0 | FUN_004e70a0 */

void FUN_004e70a0(ulong *param_1)

{
                    /* catch() { ... } // from try @ 004e6f48 with catch @ 004e70a8 */
  if (*(char *)((long)param_1 + 0x25) != '\0') {
                    /* catch() { ... } // from try @ 004e7018 with catch @ 004e70c0 */
    *(undefined1 *)((long)param_1 + 0x25) = 0;
                    /* catch() { ... } // from try @ 004e6ea8 with catch @ 004e70d8 */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x35;
    param_1[1] = param_1[1] ^ 0x7d2fc335a3b95f29;
    *param_1 = *param_1 ^ 0x7d2fc335a3b95f29;
    param_1[3] = param_1[3] ^ 0x7d2fc335a3b95f29;
    param_1[2] = param_1[2] ^ 0x7d2fc335a3b95f29;
                    /* try { // try from 004e70f0 to 005e71fb has its CatchHandler @ 004e70f0
                       catch() { ... } // from try @ 004e70f0 with catch @ 004e70f0
                       catch() { ... } // from try @ 004e72fc with catch @ 004e70f0 */
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xa3b95f29;
  }
  return;
}


/* ELF VA 0x003e70f8 | FUN_004e70f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e70f8(void)

{
  int iVar1;
  
  if (((DAT_00962a30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962a30), iVar1 != 0)) {
    uRam0000000000963cb8 = 0x12fb150c1d42a47;
    _DAT_00963cb0 = 0x5044a050cbda7c0a;
    __cxa_atexit(FUN_004e71dc,&DAT_00963cb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962a30);
    return;
  }
  return;
}


/* ELF VA 0x003e716c | FUN_004e716c */

void FUN_004e716c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x35;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x2f;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xc3;
    *param_1 = *param_1 ^ 0x7d2fc335a3b95f29;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xa3b95f29;
  }
  return;
}


/* ELF VA 0x003e71dc | FUN_004e71dc */

void FUN_004e71dc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e71ec | FUN_004e71ec */

void FUN_004e71ec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 004e71fc to 005e71ff has its CatchHandler @ 004e73bc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xda2c6bb8f2400579;
  local_50 = 0xd42cc9e29d217089;
  uStack_38 = 0x8b499b139d216f89;
  uStack_40 = 0xd72cf0e39d216f89;
  local_30 = 0x5b4e9b86f34c05ec;
                    /* try { // try from 004e7264 to 005e7267 has its CatchHandler @ 004e73ac */
  if (((DAT_00962a48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962a48), iVar2 != 0)) {
    FUN_004e72d0(&DAT_00964cd6,&local_50);
    __cxa_atexit(FUN_004e7420,&DAT_00964cd6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962a48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e72d0 | FUN_004e72d0 */

void FUN_004e72d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x28] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 004e72f8 to 005e72fb has its CatchHandler @ 004e739c */
  param_1[3] = param_2[3];
                    /* try { // try from 004e72fc to 005e73e7 has its CatchHandler @ 004e70f0 */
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
                    /* catch() { ... } // from try @ 004e72f8 with catch @ 004e739c */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 004e7264 with catch @ 004e73ac */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 004e71fc with catch @ 004e73bc */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 004e73e8 to 005e78b7 has its CatchHandler @ 004e73e8
                       catch() { ... } // from try @ 004e73e8 with catch @ 004e73e8
                       catch() { ... } // from try @ 004e78bc with catch @ 004e73e8 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  return;
}


/* ELF VA 0x003e7420 | FUN_004e7420 */

void FUN_004e7420(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e7434 | FUN_004e7434 */

void FUN_004e7434(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x5bfd4b3323f1d559;
    *param_1 = *param_1 ^ 0x5bfd4b3323f1d559;
    param_1[3] = param_1[3] ^ 0x5bfd4b3323f1d559;
    param_1[2] = param_1[2] ^ 0x5bfd4b3323f1d559;
    param_1[4] = param_1[4] ^ 0x5bfd4b3323f1d559;
  }
  return;
}


/* ELF VA 0x003e7474 | FUN_004e7474 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e7474(void)

{
  int iVar1;
  
  if (((DAT_00962a60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962a60), iVar1 != 0)) {
    uRam0000000000963cc8 = 0x1fd3956419ca037;
    _DAT_00963cc0 = 0x769628564b92f67a;
    __cxa_atexit(FUN_004e7554,&DAT_00963cc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962a60);
    return;
  }
  return;
}


/* ELF VA 0x003e74e8 | FUN_004e74e8 */

void FUN_004e74e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x33;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x4b;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xfd;
    *param_1 = *param_1 ^ 0x5bfd4b3323f1d559;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x23f1d559;
  }
  return;
}


/* ELF VA 0x003e7554 | FUN_004e7554 */

void FUN_004e7554(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e7564 | FUN_004e7564 */

void FUN_004e7564(void)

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
  uStack_48 = 0x3473778e41dbe7db;
  local_50 = 0x172458f47dbcedb;
  uStack_38 = 0x72778e4edbecdb;
  uStack_40 = 0x3d73dbea23b6892b;
  local_31 = 0xbecdb09;
  if (((DAT_00962a78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962a78), iVar2 != 0)) {
    FUN_004e764c(&DAT_009648b0,&local_50);
    __cxa_atexit(FUN_004e7774,&DAT_009648b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962a78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e764c | FUN_004e764c */

void FUN_004e764c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e7774 | FUN_004e7774 */

void FUN_004e7774(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e7788 | FUN_004e7788 */

void FUN_004e7788(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x59;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xb;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xb;
    param_1[1] = param_1[1] ^ 0x81a3fb5ff30b590b;
    *param_1 = *param_1 ^ 0x81a3fb5ff30b590b;
    param_1[3] = param_1[3] ^ 0x81a3fb5ff30b590b;
    param_1[2] = param_1[2] ^ 0x81a3fb5ff30b590b;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
  }
  return;
}


/* ELF VA 0x003e77e0 | FUN_004e77e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e77e0(void)

{
  int iVar1;
  
  if (((DAT_00962a90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962a90), iVar1 != 0)) {
    uRam0000000000963cd8 = 0x1a3893a91662c65;
    _DAT_00963cd0 = 0xacc8983a9b687a28;
    __cxa_atexit(FUN_004e78c4,&DAT_00963cd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962a90);
    return;
  }
  return;
}


/* ELF VA 0x003e7854 | FUN_004e7854 */

void FUN_004e7854(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x5f;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xa3;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xfb;
                    /* try { // try from 004e78b8 to 005e78bb has its CatchHandler @ 004e794c */
    *param_1 = *param_1 ^ 0x81a3fb5ff30b590b;
                    /* try { // try from 004e78bc to 005e7963 has its CatchHandler @ 004e73e8 */
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf30b590b;
  }
  return;
}


/* ELF VA 0x003e78c4 | FUN_004e78c4 */

void FUN_004e78c4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e78d4 | FUN_004e78d4 */

void FUN_004e78d4(void)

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
  uStack_48 = 0x42d189ef8f9b93;
  local_50 = 0xbb25bfe1847f8493;
  uStack_39 = 0xf5b9e1be7e9d93b6;
  uStack_41 = 0x29;
  uStack_40 = 0x25b5e18f7f9893;
                    /* catch() { ... } // from try @ 004e78b8 with catch @ 004e794c */
  if (((DAT_00962aa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962aa8), iVar2 != 0)) {
    FUN_004e79b8(&DAT_00964648,&local_50);
                    /* try { // try from 004e7964 to 005e79c7 has its CatchHandler @ 004e7964
                       catch() { ... } // from try @ 004e7964 with catch @ 004e7964
                       catch() { ... } // from try @ 004e79cc with catch @ 004e7964 */
    __cxa_atexit(FUN_004e7ac0,&DAT_00964648,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962aa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e79b8 | FUN_004e79b8 */

void FUN_004e79b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1f] = 1;
                    /* try { // try from 004e79c8 to 005e79cb has its CatchHandler @ 004e7a84 */
  *param_1 = *param_2;
                    /* try { // try from 004e79cc to 005e7a9b has its CatchHandler @ 004e7964 */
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
                    /* catch() { ... } // from try @ 004e79c8 with catch @ 004e7a84 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  return;
}


/* ELF VA 0x003e7ac0 | FUN_004e7ac0 */

void FUN_004e7ac0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e7ad4 | FUN_004e7ad4 */

void FUN_004e7ad4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
                    /* try { // try from 004e7b24 to 005e7d0b has its CatchHandler @ 004e7b24
                       catch() { ... } // from try @ 004e7b24 with catch @ 004e7b24
                       catch() { ... } // from try @ 004e7d10 with catch @ 004e7b24 */
    param_1[1] = param_1[1] ^ 0x9f501313faf2543;
    *param_1 = *param_1 ^ 0x9f501313faf2543;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x31;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 1;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xf5;
    param_1[2] = param_1[2] ^ 0x9f501313faf2543;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x3faf2543;
  }
  return;
}


/* ELF VA 0x003e7b58 | FUN_004e7b58 */

void FUN_004e7b58(void)

{
  int iVar1;
  
  if (((DAT_00962ac0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962ac0), iVar1 != 0)) {
    DAT_00963b80 = 0x249e625457cc0660;
    DAT_00963b88 = 0x4bd74037;
    DAT_00963b8c = 0x131;
    __cxa_atexit(FUN_004e7c34,&DAT_00963b80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962ac0);
    return;
  }
  return;
}


/* ELF VA 0x003e7be0 | FUN_004e7be0 */

void FUN_004e7be0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x31;
    *param_1 = *param_1 ^ 0x9f501313faf2543;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x3faf2543;
  }
  return;
}


/* ELF VA 0x003e7c34 | FUN_004e7c34 */

void FUN_004e7c34(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e7c44 | FUN_004e7c44 */

void FUN_004e7c44(void)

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
  uStack_48 = 0x4364977eb11bfd5e;
  local_50 = 0xe100f713d5ebe75f;
  uStack_38 = 0xefd4ebf95e;
  uStack_40 = 0xef00fc13dfebc05f;
  local_33 = 0xe20067;
  uStack_30 = 0xc3dbebc45f;
  if (((DAT_00962ad8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962ad8), iVar2 != 0)) {
    FUN_004e7d28(&DAT_00964ada,&local_50);
    __cxa_atexit(FUN_004e7e60,&DAT_00964ada,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962ad8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e7d28 | FUN_004e7d28 */

void FUN_004e7d28(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004e7d0c with catch @ 004e7dd0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 004e7de8 to 005e7eb3 has its CatchHandler @ 004e7de8
                       catch() { ... } // from try @ 004e7de8 with catch @ 004e7de8
                       catch() { ... } // from try @ 004e7eb8 with catch @ 004e7de8
                       catch() { ... } // from try @ 004e7f70 with catch @ 004e7de8 */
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


/* ELF VA 0x003e7e60 | FUN_004e7e60 */

void FUN_004e7e60(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e7e74 | FUN_004e7e74 */

void FUN_004e7e74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xc3;
                    /* try { // try from 004e7eb4 to 005e7eb7 has its CatchHandler @ 004e8040 */
                    /* try { // try from 004e7eb8 to 005e7f6b has its CatchHandler @ 004e7de8 */
    param_1[1] = param_1[1] ^ 0x63d147c3613b718f;
    *param_1 = *param_1 ^ 0x63d147c3613b718f;
    param_1[3] = param_1[3] ^ 0x63d147c3613b718f;
    param_1[2] = param_1[2] ^ 0x63d147c3613b718f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x613b718f;
  }
  return;
}


/* ELF VA 0x003e7ec8 | FUN_004e7ec8 */

void FUN_004e7ec8(void)

{
  int iVar1;
  
  if (((DAT_00962af0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962af0), iVar1 != 0)) {
    DAT_009639ca = 1;
    DAT_009639c0 = 0x9c1e180ca4a3cc88;
    DAT_009639c8 = 0xefdf;
    __cxa_atexit(FUN_004e7f90,&DAT_009639c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962af0);
    return;
  }
  return;
}


/* ELF VA 0x003e7f4c | FUN_004e7f4c */

void FUN_004e7f4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 004e7f6c to 005e7f6f has its CatchHandler @ 004e8028 */
                    /* try { // try from 004e7f70 to 005e8057 has its CatchHandler @ 004e7de8 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xab;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xef;
    *param_1 = *param_1 ^ 0xe9717d61cdd7efab;
  }
  return;
}


/* ELF VA 0x003e7f90 | FUN_004e7f90 */

void FUN_004e7f90(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e7fa0 | FUN_004e7fa0 */

void FUN_004e7fa0(void)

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
  uStack_48 = 0x8ea15554cb3ed7ad;
  local_50 = 0x89a1ce319a52925d;
  uStack_38 = 0xa0cb31a053bf5d;
  uStack_40 = 0xb6a0f630a053b95d;
  local_31 = 0x838b5cb0;
  if (((DAT_00962b08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962b08), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004e7f6c with catch @ 004e8028 */
    FUN_004e8088(&DAT_009648d4,&local_50);
                    /* catch() { ... } // from try @ 004e7eb4 with catch @ 004e8040 */
    __cxa_atexit(FUN_004e81b0,&DAT_009648d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962b08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e8088 | FUN_004e8088 */

void FUN_004e8088(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e81b0 | FUN_004e81b0 */

void FUN_004e81b0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e81c4 | FUN_004e81c4 */

void FUN_004e81c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x8d;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 7;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x83;
    param_1[1] = param_1[1] ^ 0x317175e11b83078d;
    *param_1 = *param_1 ^ 0x317175e11b83078d;
    param_1[3] = param_1[3] ^ 0x317175e11b83078d;
    param_1[2] = param_1[2] ^ 0x317175e11b83078d;
  }
  return;
}


/* ELF VA 0x003e8218 | FUN_004e8218 */

void FUN_004e8218(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004e8278 with catch @ 004e822c */
  if (((DAT_00962b28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962b28), iVar1 != 0)) {
                    /* try { // try from 004e8274 to 005e8277 has its CatchHandler @ 004e82f0 */
                    /* try { // try from 004e8278 to 005e8307 has its CatchHandler @ 004e822c */
    DAT_00962b20 = 0x11b5f84f2319cd2;
    __cxa_atexit(FUN_004e82f4,&DAT_00962b20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962b28);
    return;
  }
  return;
}


/* ELF VA 0x003e8298 | FUN_004e8298 */

void FUN_004e8298(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x33;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x1b;
    *param_1 = *param_1 ^ 0x9357bff1;
  }
                    /* catch() { ... } // from try @ 004e8274 with catch @ 004e82f0 */
  return;
}


/* ELF VA 0x003e82f4 | FUN_004e82f4 */

void FUN_004e82f4(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e8304 | FUN_004e8304 */

undefined * FUN_004e8304(void)

{
  int iVar1;
  
                    /* try { // try from 004e8318 to 005e8453 has its CatchHandler @ 004e8318
                       catch() { ... } // from try @ 004e8318 with catch @ 004e8318
                       catch() { ... } // from try @ 004e8458 with catch @ 004e8318 */
  if (((DAT_00962b40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962b40), iVar1 != 0)) {
    FUN_004e876c();
    FUN_004e899c(&DAT_00964b00);
    DAT_00962b38 = &DAT_00964b00;
    FUN_00850a04(&DAT_00962b40);
    return DAT_00962b38;
  }
  return DAT_00962b38;
}


/* ELF VA 0x003e83a0 | FUN_004e83a0 */

undefined8 * FUN_004e83a0(void)

{
  int iVar1;
  
  if (((DAT_00962b58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962b58), iVar1 != 0)) {
    FUN_004e89f4();
    if (DAT_0096522e != '\0') {
      DAT_00965200 = DAT_00965200 ^ 0x13bdc327057fcd0d;
      DAT_00965208 = DAT_00965208 ^ 0x13bdc327057fcd0d;
      DAT_00965228 = DAT_00965228 ^ 0xd;
      DAT_00965229 = DAT_00965229 ^ 0xcd;
      DAT_00965210 = DAT_00965210 ^ 0x13bdc327057fcd0d;
      DAT_0096522a = DAT_0096522a ^ 0x7f;
                    /* try { // try from 004e8454 to 005e8457 has its CatchHandler @ 004e84fc */
      DAT_00965218 = DAT_00965218 ^ 0x13bdc327057fcd0d;
                    /* try { // try from 004e8458 to 005e8513 has its CatchHandler @ 004e8318 */
      DAT_0096522b = DAT_0096522b ^ 5;
      DAT_00965220 = DAT_00965220 ^ 0x13bdc327057fcd0d;
      DAT_0096522c = DAT_0096522c ^ 0x27;
      DAT_0096522d = DAT_0096522d ^ 0xc3;
      DAT_0096522e = '\0';
    }
    DAT_00962b50 = &DAT_00965200;
    FUN_00850a04(&DAT_00962b58);
    return DAT_00962b50;
  }
  return DAT_00962b50;
}


/* ELF VA 0x003e84d0 | FUN_004e84d0 */

undefined * FUN_004e84d0(void)

{
  int iVar1;
  
                    /* try { // try from 004e8514 to 005e8853 has its CatchHandler @ 004e8514
                       catch() { ... } // from try @ 004e8514 with catch @ 004e8514
                       catch() { ... } // from try @ 004e8da4 with catch @ 004e8514 */
  if (((DAT_00962b70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962b70), iVar1 != 0)) {
    FUN_004e8c6c();
    FUN_004e8ec4(&DAT_00964ea4);
    DAT_00962b68 = &DAT_00964ea4;
    FUN_00850a04(&DAT_00962b70);
    return DAT_00962b68;
  }
                    /* catch() { ... } // from try @ 004e8454 with catch @ 004e84fc */
  return DAT_00962b68;
}


/* ELF VA 0x003e856c | FUN_004e856c */

undefined * FUN_004e856c(void)

{
  int iVar1;
  
  if (((DAT_00962b88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962b88), iVar1 != 0)) {
    FUN_004e8f24();
    FUN_004e9148(&DAT_009648f8);
    DAT_00962b80 = &DAT_009648f8;
    FUN_00850a04(&DAT_00962b88);
    return DAT_00962b80;
  }
  return DAT_00962b80;
}


/* ELF VA 0x003e8608 | FUN_004e8608 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004e8608(void)

{
  int iVar1;
  
  if (((DAT_00962ba0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962ba0), iVar1 != 0)) {
    FUN_004e91a4();
    if (DAT_009653f0 != '\0') {
      DAT_009653f0 = '\0';
      _DAT_009653c0 = _DAT_009653c0 ^ 0x696dc51b3369637b;
      uRam00000000009653c8 = uRam00000000009653c8 ^ 0x696dc51b3369637b;
      _DAT_009653d0 = _DAT_009653d0 ^ 0x696dc51b3369637b;
      uRam00000000009653d8 = uRam00000000009653d8 ^ 0x696dc51b3369637b;
      _DAT_009653e0 = _DAT_009653e0 ^ 0x696dc51b3369637b;
      uRam00000000009653e8 = uRam00000000009653e8 ^ 0x696dc51b3369637b;
    }
    DAT_00962b98 = &DAT_009653c0;
    FUN_00850a04(&DAT_00962ba0);
    return DAT_00962b98;
  }
  return DAT_00962b98;
}


/* ELF VA 0x003e86d0 | FUN_004e86d0 */

undefined * FUN_004e86d0(void)

{
  int iVar1;
  
  if (((DAT_00962bb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962bb8), iVar1 != 0)) {
    FUN_004e942c();
    FUN_004e9614(&DAT_0096439e);
    DAT_00962bb0 = &DAT_0096439e;
    FUN_00850a04(&DAT_00962bb8);
    return DAT_00962bb0;
  }
  return DAT_00962bb0;
}


/* ELF VA 0x003e876c | FUN_004e876c */

void FUN_004e876c(void)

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
  uStack_48 = 0xa16d7df7b4af73dd;
  local_50 = 0x936c7cf7bbaf52dd;
  uStack_38 = 0xb6d4f61cb8;
  uStack_40 = 0xc39d4ff687ae7ddd;
  local_33 = 0x936ce3;
  uStack_30 = 0x27b2af7ddd;
  if (((DAT_00962b48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962b48), iVar2 != 0)) {
    FUN_004e8850(&DAT_00964b00,&local_50);
    __cxa_atexit(FUN_004e8988,&DAT_00964b00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962b48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e8850 | FUN_004e8850 */

void FUN_004e8850(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 004e8854 to 005e885f has its CatchHandler @ 004e8ef4 */
  param_1[0x25] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004e888c to 005e8897 has its CatchHandler @ 004e8ee4 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004e88c0 to 005e88c3 has its CatchHandler @ 004e8ed4 */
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
                    /* try { // try from 004e8964 to 005e8967 has its CatchHandler @ 004e8ec4 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  return;
}


/* ELF VA 0x003e8988 | FUN_004e8988 */

void FUN_004e8988(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e899c | FUN_004e899c */

void FUN_004e899c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x27;
    param_1[1] = param_1[1] ^ 0x13bdc327057fcd0d;
    *param_1 = *param_1 ^ 0x13bdc327057fcd0d;
    param_1[3] = param_1[3] ^ 0x13bdc327057fcd0d;
    param_1[2] = param_1[2] ^ 0x13bdc327057fcd0d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x57fcd0d;
  }
  return;
}


/* ELF VA 0x003e89f4 | FUN_004e89f4 */

void FUN_004e89f4(void)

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
  
                    /* try { // try from 004e8a0c to 005e8a17 has its CatchHandler @ 004e8eb4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xab6d41f684ae4edc;
  local_60 = 0xac6d7df785ae52dd;
  uStack_48 = 0x41f6b1af75dd;
  uStack_50 = 0x3305130789ae4fdc;
  uStack_3a = 0xc392d5f71c81c206;
  local_42 = 0xab6d;
  uStack_40 = 0x1397d5cb1d2d;
  if (((DAT_00962b60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962b60), iVar2 != 0)) {
    FUN_004e8ad8(&DAT_00965200,&local_60);
    __cxa_atexit(FUN_004e8c58,&DAT_00965200,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962b60);
  }
                    /* try { // try from 004e8a40 to 005e8a43 has its CatchHandler @ 004e8ea4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e8ad8 | FUN_004e8ad8 */

void FUN_004e8ad8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2e] = 1;
                    /* try { // try from 004e8ae4 to 005e8af3 has its CatchHandler @ 004e8e94 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 004e8b1c to 005e8b1f has its CatchHandler @ 004e8e84 */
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
                    /* try { // try from 004e8bc4 to 005e8bcf has its CatchHandler @ 004e8e74 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 004e8bf8 to 005e8bfb has its CatchHandler @ 004e8e64 */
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
  return;
}


/* ELF VA 0x003e8c58 | FUN_004e8c58 */

void FUN_004e8c58(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e8c6c | FUN_004e8c6c */

void FUN_004e8c6c(void)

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
                    /* try { // try from 004e8c98 to 005e8c9b has its CatchHandler @ 004e8e44 */
  uStack_58 = 0xc39d7bf787ae74dd;
  local_60 = 0xa66d43f6b0af52dd;
  uStack_48 = 0x7edd;
  uStack_50 = 0x906c43f6b1afedb7;
  uStack_3e = 0xcd8ec20e1397d5f7;
  local_46 = 0x906c7ff7bbaf;
  uStack_40 = 0x1c2d;
  if (((DAT_00962b78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962b78), iVar2 != 0)) {
    FUN_004e8d50(&DAT_00964ea4,&local_60);
    __cxa_atexit(FUN_004e8eb0,&DAT_00964ea4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962b78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e8d50 | FUN_004e8d50 */

void FUN_004e8d50(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2a] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004e8d68 to 005e8d77 has its CatchHandler @ 004e8e54 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 004e8da0 to 005e8da3 has its CatchHandler @ 004e8e34 */
  param_1[8] = param_2[8];
                    /* try { // try from 004e8da4 to 005e8f1f has its CatchHandler @ 004e8514 */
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
                    /* catch() { ... } // from try @ 004e8da0 with catch @ 004e8e34 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 004e8c98 with catch @ 004e8e44 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 004e8d68 with catch @ 004e8e54 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 004e8bf8 with catch @ 004e8e64 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 004e8bc4 with catch @ 004e8e74 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 004e8b1c with catch @ 004e8e84 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 004e8ae4 with catch @ 004e8e94 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 004e8a40 with catch @ 004e8ea4 */
  param_1[0x29] = param_2[0x29];
  return;
}


/* ELF VA 0x003e8eb0 | FUN_004e8eb0 */

void FUN_004e8eb0(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 004e8a0c with catch @ 004e8eb4 */
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e8ec4 | FUN_004e8ec4 */

void FUN_004e8ec4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
                    /* catch() { ... } // from try @ 004e88c0 with catch @ 004e8ed4 */
                    /* catch() { ... } // from try @ 004e888c with catch @ 004e8ee4 */
                    /* catch() { ... } // from try @ 004e8854 with catch @ 004e8ef4 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xd;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0xcd;
    param_1[1] = param_1[1] ^ 0x13bdc327057fcd0d;
    *param_1 = *param_1 ^ 0x13bdc327057fcd0d;
    param_1[3] = param_1[3] ^ 0x13bdc327057fcd0d;
    param_1[2] = param_1[2] ^ 0x13bdc327057fcd0d;
    param_1[4] = param_1[4] ^ 0x13bdc327057fcd0d;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
                    /* catch() { ... } // from try @ 004e8f6c with catch @ 004e8f20 */
  return;
}


/* ELF VA 0x003e8f24 | FUN_004e8f24 */

void FUN_004e8f24(void)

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
  uStack_48 = 0xb8df153bbfb8e1aa;
  local_50 = 0xd9bd42ca83b9feab;
  uStack_38 = 0xbd75cbb4b8d3ab;
  uStack_40 = 0xd4bd44ca13f8b2fa;
  local_31 = 0x69d3abd2;
                    /* try { // try from 004e8f68 to 005e8f6b has its CatchHandler @ 004e8fe4 */
                    /* try { // try from 004e8f6c to 005e8ffb has its CatchHandler @ 004e8f20 */
  if (((DAT_00962b90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962b90), iVar2 != 0)) {
    FUN_004e900c(&DAT_009648f8,&local_50);
    __cxa_atexit(FUN_004e9134,&DAT_009648f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962b90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e900c | FUN_004e900c */

void FUN_004e900c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 004e9044 to 005e9047 has its CatchHandler @ 004e90ec */
  param_1[5] = param_2[5];
                    /* try { // try from 004e9048 to 005e9103 has its CatchHandler @ 004e8ffc */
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
                    /* catch() { ... } // from try @ 004e9044 with catch @ 004e90ec */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 004e9150 with catch @ 004e9104 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  return;
}


/* ELF VA 0x003e9134 | FUN_004e9134 */

void FUN_004e9134(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e9148 | FUN_004e9148 */

void FUN_004e9148(ulong *param_1)

{
                    /* try { // try from 004e914c to 005e914f has its CatchHandler @ 004e91f4 */
                    /* try { // try from 004e9150 to 005e920b has its CatchHandler @ 004e9104 */
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x7b;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 99;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x69;
    param_1[1] = param_1[1] ^ 0x696dc51b3369637b;
    *param_1 = *param_1 ^ 0x696dc51b3369637b;
    param_1[3] = param_1[3] ^ 0x696dc51b3369637b;
    param_1[2] = param_1[2] ^ 0x696dc51b3369637b;
  }
  return;
}


/* ELF VA 0x003e91a4 | FUN_004e91a4 */

void FUN_004e91a4(void)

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
  uStack_58 = 0xd1bd77cb8db9deab;
  local_60 = 0xd9bd47cab2b8fdab;
  uStack_48 = 0xddbd73cb13d1b35b;
  uStack_50 = 0xe6bc44cabfb8e1aa;
  uStack_38 = 0x69e214a6e3dcb3c7;
  local_40 = 0xb94d49cab1b8d3ab;
  if (((DAT_00962ba8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962ba8), iVar2 != 0)) {
    FUN_004e9288(&DAT_009653c0,&local_60);
    __cxa_atexit(FUN_004e9418,&DAT_009653c0,&PTR_LOOP_008764b0);
                    /* try { // try from 004e9254 to 005e9263 has its CatchHandler @ 004e9290 */
    FUN_00850a04(&DAT_00962ba8);
  }
                    /* catch() { ... } // from try @ 004e914c with catch @ 004e91f4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004e9264 with catch @ 004e920c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e9288 | FUN_004e9288 */

void FUN_004e9288(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 004e9254 with catch @ 004e9290 */
  param_1[0x30] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 004e92f4 with catch @ 004e92a8 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 004e92f0 to 005e92f3 has its CatchHandler @ 004e936c */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004e92f4 to 005e9383 has its CatchHandler @ 004e92a8 */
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
                    /* catch() { ... } // from try @ 004e92f0 with catch @ 004e936c */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 004e93dc with catch @ 004e9384 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 004e93d0 to 005e93db has its CatchHandler @ 004e9408 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 004e93dc to 005e941f has its CatchHandler @ 004e9384 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 004e93d0 with catch @ 004e9408 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  return;
}


/* ELF VA 0x003e9418 | FUN_004e9418 */

void FUN_004e9418(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 004e946c with catch @ 004e9420 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e942c | FUN_004e942c */

void FUN_004e942c(void)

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
  uStack_48 = 0xb4b8edaa;
  local_50 = 0xd2bd7fcbb8b8f1ab;
                    /* try { // try from 004e9468 to 005e946b has its CatchHandler @ 004e9510 */
  uStack_3c = 0x33d9b3f9b8d315aa;
  uStack_44 = 0xebbc7dcb;
  uStack_40 = 0xe349efaa;
                    /* try { // try from 004e946c to 005e9527 has its CatchHandler @ 004e9420 */
  if (((DAT_00962bc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962bc0), iVar2 != 0)) {
    FUN_004e9510(&DAT_0096439e,&local_50);
    __cxa_atexit(FUN_004e9600,&DAT_0096439e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962bc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e9510 | FUN_004e9510 */

void FUN_004e9510(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 004e9574 with catch @ 004e9528 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 004e9570 to 005e9573 has its CatchHandler @ 004e9618 */
  param_1[10] = param_2[10];
                    /* try { // try from 004e9574 to 005e962f has its CatchHandler @ 004e9528 */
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


/* ELF VA 0x003e9600 | FUN_004e9600 */

void FUN_004e9600(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e9614 | FUN_004e9614 */

void FUN_004e9614(ulong *param_1)

{
                    /* catch() { ... } // from try @ 004e9570 with catch @ 004e9618 */
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
                    /* catch() { ... } // from try @ 004e9688 with catch @ 004e9630 */
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x696dc51b3369637b;
    *param_1 = *param_1 ^ 0x696dc51b3369637b;
    param_1[2] = param_1[2] ^ 0x696dc51b3369637b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x3369637b;
  }
  return;
}


/* ELF VA 0x003e966c | FUN_004e966c */

void FUN_004e966c(void)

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
  
                    /* try { // try from 004e967c to 005e9687 has its CatchHandler @ 004e96b4 */
                    /* try { // try from 004e9688 to 005e96cb has its CatchHandler @ 004e9630 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x22f3d97b296f73cc;
  local_60 = 0x4803d97b296f5ecd;
  uStack_48 = 0x4d03d67b2d6f7fcc;
  uStack_50 = 0x4c03471c430f2f9d;
  uStack_38 = 0xf342b622420a2f3d;
  local_40 = 0x7f02e57a236f4dcd;
  if (((DAT_00962bd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962bd8), iVar2 != 0)) {
    FUN_004e9750(&DAT_00965400,&local_60);
    __cxa_atexit(FUN_004e98e0,&DAT_00965400,&PTR_LOOP_008764b0);
                    /* try { // try from 004e9714 to 005e9717 has its CatchHandler @ 004e97bc */
                    /* try { // try from 004e9718 to 005e97d3 has its CatchHandler @ 004e96cc */
    FUN_00850a04(&DAT_00962bd8);
  }
                    /* catch() { ... } // from try @ 004e967c with catch @ 004e96b4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004e9718 with catch @ 004e96cc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e9750 | FUN_004e9750 */

void FUN_004e9750(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004e9714 with catch @ 004e97bc */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 004e9820 with catch @ 004e97d4 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 004e981c to 005e981f has its CatchHandler @ 004e98c4 */
                    /* try { // try from 004e9820 to 005e98db has its CatchHandler @ 004e97d4 */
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
                    /* catch() { ... } // from try @ 004e981c with catch @ 004e98c4 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  return;
}


/* ELF VA 0x003e98e0 | FUN_004e98e0 */

void FUN_004e98e0(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e98f4 | FUN_004e98f4 */

void FUN_004e98f4(void)

{
  int iVar1;
  
  if (((DAT_00962bf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962bf0), iVar1 != 0)) {
    DAT_009639da = 1;
    DAT_009639d0 = 0x49023f314894036;
    DAT_009639d8 = 0x6366;
    __cxa_atexit(FUN_004e99c0,&DAT_009639d0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004e9a04 with catch @ 004e996c */
    FUN_00850a04(&DAT_00962bf0);
    return;
  }
  return;
}


/* ELF VA 0x003e9978 | FUN_004e9978 */

void FUN_004e9978(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x15;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 99;
    *param_1 = *param_1 ^ 0x61f9518771fb6315;
  }
  return;
}


/* ELF VA 0x003e99c0 | FUN_004e99c0 */

void FUN_004e99c0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e99d0 | FUN_004e99d0 */

void FUN_004e99d0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004e99f4 to 005e9a03 has its CatchHandler @ 004e9a28 */
                    /* try { // try from 004e9a04 to 005e9a53 has its CatchHandler @ 004e996c */
  uStack_38 = 0x9d23850bb45f85a4;
  local_40 = 0xf843e953dbaf98a5;
  local_30 = 0x65cfd5c6;
  if (((DAT_00962c08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962c08), iVar2 != 0)) {
    FUN_004e9ab8(&DAT_00963f1b,&local_40);
    __cxa_atexit(FUN_004e9b68,&DAT_00963f1b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962c08);
  }
                    /* catch() { ... } // from try @ 004e99f4 with catch @ 004e9a28 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e9ab8 | FUN_004e9ab8 */

void FUN_004e9ab8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e9b68 | FUN_004e9b68 */

void FUN_004e9b68(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003e9b78 | FUN_004e9b78 */

void FUN_004e9b78(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x4d935583657f0575;
    *param_1 = *param_1 ^ 0x4d935583657f0575;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x657f0575;
  }
  return;
}


/* ELF VA 0x003e9bbc | FUN_004e9bbc */

void FUN_004e9bbc(void)

{
  int iVar1;
  
  if (((DAT_00962c20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962c20), iVar1 != 0)) {
    DAT_00963adc = 1;
    DAT_00963ad0 = 0x3b4072d70a1a0c58;
    DAT_00963ad8 = 0x6511461a;
    __cxa_atexit(FUN_004e9c88,&DAT_00963ad0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962c20);
    return;
  }
  return;
}


/* ELF VA 0x003e9c44 | FUN_004e9c44 */

void FUN_004e9c44(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x5d6d1da3657d2f7b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x657d2f7b;
  }
  return;
}


/* ELF VA 0x003e9c88 | FUN_004e9c88 */

void FUN_004e9c88(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e9c98 | FUN_004e9c98 */

void FUN_004e9c98(void)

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
                    /* try { // try from 004e9cbc to 005e9ccb has its CatchHandler @ 004e9cf0 */
                    /* try { // try from 004e9ccc to 005e9d1b has its CatchHandler @ 004e9c44 */
  uStack_58 = 0x29e837a12bbcb15c;
  local_60 = 0x728467501dbd925d;
  uStack_48 = 0xd9ed373b77d4e333;
  uStack_50 = 0x29d5360376ece23d;
  uStack_38 = 0x360a76d2e333;
  local_40 = 0x297568501cbd875d;
  uStack_32 = 0x29d7;
  uStack_30 = 0xe70476e6e230;
  if (((DAT_00962c38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962c38), iVar2 != 0)) {
    FUN_004e9d84(&DAT_00965840,&local_60);
    __cxa_atexit(FUN_004e9f44,&DAT_00965840,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962c38);
  }
                    /* catch() { ... } // from try @ 004e9cbc with catch @ 004e9cf0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e9d84 | FUN_004e9d84 */

void FUN_004e9d84(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004e9ef8 with catch @ 004e9e68 */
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
                    /* try { // try from 004e9ee8 to 005e9ef7 has its CatchHandler @ 004e9f1c */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 004e9ef8 to 005e9f47 has its CatchHandler @ 004e9e68 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 004e9ee8 with catch @ 004e9f1c */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  return;
}


/* ELF VA 0x003e9f44 | FUN_004e9f44 */

void FUN_004e9f44(undefined8 *param_1)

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


/* ELF VA 0x003e9f5c | FUN_004e9f5c */

void FUN_004e9f5c(void)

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
  uStack_58 = 0x43855e5119bdb35c;
  local_60 = 0x7b84665017bdae5d;
  uStack_48 = 2;
  uStack_50 = 0x28ee3735774d8b5d;
  uStack_3f = 0x8d7c846c501abdb1;
  local_47 = 0x7284585119bd13;
  uStack_40 = 0x5c;
  if (((DAT_00962c50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962c50), iVar2 != 0)) {
    FUN_004ea040(&DAT_00964e25,&local_60);
    __cxa_atexit(FUN_004ea198,&DAT_00964e25,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962c50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ea040 | FUN_004ea040 */

void FUN_004ea040(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004ea1d8 with catch @ 004ea148 */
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


/* ELF VA 0x003ea198 | FUN_004ea198 */

void FUN_004ea198(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ea1ac | FUN_004ea1ac */

void FUN_004ea1ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
                    /* try { // try from 004ea1c8 to 005ea1d7 has its CatchHandler @ 004ea1fc */
                    /* try { // try from 004ea1d8 to 005ea227 has its CatchHandler @ 004ea148 */
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x8d;
    param_1[1] = param_1[1] ^ 0xf955e781a76d338d;
    *param_1 = *param_1 ^ 0xf955e781a76d338d;
    param_1[3] = param_1[3] ^ 0xf955e781a76d338d;
    param_1[2] = param_1[2] ^ 0xf955e781a76d338d;
    param_1[4] = param_1[4] ^ 0xf955e781a76d338d;
  }
  return;
}


/* ELF VA 0x003ea1fc | FUN_004ea1fc */

void FUN_004ea1fc(void)

{
  int iVar1;
  
  if (((DAT_00962c70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962c70), iVar1 != 0)) {
    DAT_00962c68 = 0x1af44aacc72c8e7;
    __cxa_atexit(FUN_004ea2dc,&DAT_00962c68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962c70);
    return;
  }
  return;
}


/* ELF VA 0x003ea27c | FUN_004ea27c */

void FUN_004ea27c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd5;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xaf;
    *param_1 = *param_1 ^ 0x45a35d37;
  }
  return;
}


/* ELF VA 0x003ea2dc | FUN_004ea2dc */

void FUN_004ea2dc(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003ea2ec | FUN_004ea2ec */

void FUN_004ea2ec(void)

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
  uStack_48 = 0x718a8d13d56cf1bb;
  local_50 = 0x30ece373b701804b;
  uStack_38 = 0xeded738d00012e;
  uStack_40 = 0x71858d1ed561f129;
  local_31 = 0xd1914b12;
  if (((DAT_00962c88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962c88), iVar2 != 0)) {
    FUN_004ea3d4(&DAT_0096491c,&local_50);
    __cxa_atexit(FUN_004ea4fc,&DAT_0096491c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962c88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ea3d4 | FUN_004ea3d4 */

void FUN_004ea3d4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 004ea48c with catch @ 004ea3fc */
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
                    /* try { // try from 004ea47c to 005ea48b has its CatchHandler @ 004ea4b0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 004ea48c to 005ea4db has its CatchHandler @ 004ea3fc */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 004ea47c with catch @ 004ea4b0 */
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


/* ELF VA 0x003ea4fc | FUN_004ea4fc */

void FUN_004ea4fc(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ea510 | FUN_004ea510 */

void FUN_004ea510(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x9b;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x21;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xd1;
    param_1[1] = param_1[1] ^ 0xa13d5da305d1219b;
    *param_1 = *param_1 ^ 0xa13d5da305d1219b;
    param_1[3] = param_1[3] ^ 0xa13d5da305d1219b;
    param_1[2] = param_1[2] ^ 0xa13d5da305d1219b;
  }
  return;
}


/* ELF VA 0x003ea56c | FUN_004ea56c */

void FUN_004ea56c(void)

{
  int iVar1;
  
  if (((DAT_00962ca0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962ca0), iVar1 != 0)) {
    DAT_00963aec = 1;
    DAT_00963ae0 = 0xfd387f405d907804;
    DAT_00963ae8 = 0x29863646;
    __cxa_atexit(FUN_004ea638,&DAT_00963ae0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962ca0);
    return;
  }
  return;
}


/* ELF VA 0x003ea5f4 | FUN_004ea5f4 */

void FUN_004ea5f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x93150f2529e35b27;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x29e35b27;
  }
  return;
}


/* ELF VA 0x003ea638 | FUN_004ea638 */

void FUN_004ea638(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003ea648 | FUN_004ea648 */

void FUN_004ea648(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004ea6f8 with catch @ 004ea668 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xacec2543b58d;
  local_40 = 0xb709ce874529cdef;
  uStack_32 = 0xb6a7;
  uStack_30 = 0x7dea2568b4b8;
  if (((DAT_00962cb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962cb8), iVar2 != 0)) {
    FUN_004ea72c(&DAT_00963fce,&local_40);
                    /* try { // try from 004ea6e8 to 005ea6f7 has its CatchHandler @ 004ea71c */
    __cxa_atexit(FUN_004ea7ec,&DAT_00963fce,&PTR_LOOP_008764b0);
                    /* try { // try from 004ea6f8 to 005ea747 has its CatchHandler @ 004ea668 */
    FUN_00850a04(&DAT_00962cb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ea72c | FUN_004ea72c */

void FUN_004ea72c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ea7ec | FUN_004ea7ec */

void FUN_004ea7ec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}

