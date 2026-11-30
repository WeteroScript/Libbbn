/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0044ccf4 | FUN_0054ccf4 */

undefined8 * FUN_0054ccf4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0054ccc0 with catch @ 0054cd00
                       try { // try from 0054cd00 to 0064cd4b has its CatchHandler @ 0054cb24 */
  if (((DAT_0096d078 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096d078), iVar1 != 0)) {
    FUN_0055647c();
                    /* try { // try from 0054cd4c to 0064ce97 has its CatchHandler @ 0054cd4c
                       catch() { ... } // from try @ 0054cd4c with catch @ 0054cd4c
                       catch() { ... } // from try @ 0054cea0 with catch @ 0054cd4c
                       catch() { ... } // from try @ 0054cf40 with catch @ 0054cd4c */
    if (DAT_0096d9a9 != '\0') {
      DAT_0096d970 = DAT_0096d970 ^ 0xf1b981fdadc343bd;
      DAT_0096d978 = DAT_0096d978 ^ 0xf1b981fdadc343bd;
      DAT_0096d980 = DAT_0096d980 ^ 0xf1b981fdadc343bd;
      DAT_0096d988 = DAT_0096d988 ^ 0xf1b981fdadc343bd;
      DAT_0096d9a9 = '\0';
      DAT_0096d9a8 = DAT_0096d9a8 ^ 0xbd;
      DAT_0096d990 = DAT_0096d990 ^ 0xf1b981fdadc343bd;
      DAT_0096d998 = DAT_0096d998 ^ 0xf1b981fdadc343bd;
      DAT_0096d9a0 = DAT_0096d9a0 ^ 0xf1b981fdadc343bd;
    }
    DAT_0096d070 = &DAT_0096d970;
    FUN_00850a04(&DAT_0096d078);
    return DAT_0096d070;
  }
                    /* catch() { ... } // from try @ 0054cca8 with catch @ 0054cd24 */
  return DAT_0096d070;
}


/* ELF VA 0x0044cdec | FUN_0054cdec */

undefined8 * FUN_0054cdec(void)

{
  int iVar1;
  
  if (((DAT_0096d0a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096d0a8), iVar1 != 0)) {
    FUN_005569dc();
    if (DAT_0096db14 != '\0') {
      DAT_0096db14 = '\0';
      DAT_0096dac8 = DAT_0096dac8 ^ 0x530d433bc51ddfb3;
      DAT_0096dad0 = DAT_0096dad0 ^ 0x530d433bc51ddfb3;
      DAT_0096dad8 = DAT_0096dad8 ^ 0x530d433bc51ddfb3;
      DAT_0096dae0 = DAT_0096dae0 ^ 0x530d433bc51ddfb3;
      DAT_0096db10 = DAT_0096db10 ^ 0xb3;
      DAT_0096db11 = DAT_0096db11 ^ 0xdf;
                    /* try { // try from 0054ce98 to 0064ce9f has its CatchHandler @ 0054cf40 */
      DAT_0096dae8 = DAT_0096dae8 ^ 0x530d433bc51ddfb3;
                    /* try { // try from 0054cea0 to 0064cee7 has its CatchHandler @ 0054cd4c */
      DAT_0096daf0 = DAT_0096daf0 ^ 0x530d433bc51ddfb3;
      DAT_0096daf8 = DAT_0096daf8 ^ 0x530d433bc51ddfb3;
      DAT_0096db00 = DAT_0096db00 ^ 0x530d433bc51ddfb3;
      DAT_0096db12 = DAT_0096db12 ^ 0x1d;
      DAT_0096db08 = DAT_0096db08 ^ 0x530d433bc51ddfb3;
      DAT_0096db13 = DAT_0096db13 ^ 0xc5;
    }
                    /* try { // try from 0054cee8 to 0064cefb has its CatchHandler @ 0054cf7c */
    DAT_0096d0a0 = &DAT_0096dac8;
    FUN_00850a04(&DAT_0096d0a8);
                    /* try { // try from 0054cf00 to 0064cf3f has its CatchHandler @ 0054cf58 */
    return DAT_0096d0a0;
  }
  return DAT_0096d0a0;
}


/* ELF VA 0x0044cf20 | FUN_0054cf20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0054cf20(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0054cf00 with catch @ 0054cf58 */
  if (((DAT_0096d0d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096d0d8), iVar1 != 0)) {
    FUN_00556f94();
    if (DAT_0096d966 != '\0') {
                    /* catch() { ... } // from try @ 0054cee8 with catch @ 0054cf7c */
                    /* try { // try from 0054cfa4 to 0064d12f has its CatchHandler @ 0054cfa4
                       catch() { ... } // from try @ 0054cfa4 with catch @ 0054cfa4
                       catch() { ... } // from try @ 0054d188 with catch @ 0054cfa4 */
      DAT_0096d966 = '\0';
      _DAT_0096d930 = _DAT_0096d930 ^ 0xbfe78f8f8debe1ed;
      uRam000000000096d938 = uRam000000000096d938 ^ 0xbfe78f8f8debe1ed;
      _DAT_0096d940 = _DAT_0096d940 ^ 0xbfe78f8f8debe1ed;
      uRam000000000096d948 = uRam000000000096d948 ^ 0xbfe78f8f8debe1ed;
      DAT_0096d964 = DAT_0096d964 ^ 0x8f;
      DAT_0096d965 = DAT_0096d965 ^ 0x8f;
      _DAT_0096d950 = _DAT_0096d950 ^ 0xbfe78f8f8debe1ed;
      uRam000000000096d958 = uRam000000000096d958 ^ 0xbfe78f8f8debe1ed;
      DAT_0096d960 = DAT_0096d960 ^ 0x8debe1ed;
    }
    DAT_0096d0d0 = &DAT_0096d930;
    FUN_00850a04(&DAT_0096d0d8);
    return DAT_0096d0d0;
  }
                    /* catch() { ... } // from try @ 0054ce98 with catch @ 0054cf40
                       try { // try from 0054cf40 to 0064cfa3 has its CatchHandler @ 0054cd4c */
  return DAT_0096d0d0;
}


/* ELF VA 0x0044d020 | FUN_0054d020 */

undefined8 * FUN_0054d020(void)

{
  int iVar1;
  
  if (((DAT_0096d0f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096d0f0), iVar1 != 0)) {
    FUN_0055707c();
    if (DAT_0096d875 != '\0') {
      DAT_0096d875 = '\0';
      DAT_0096d870 = DAT_0096d870 ^ 0xe9;
      DAT_0096d848 = DAT_0096d848 ^ 0xb93f2d411bd16de9;
      DAT_0096d850 = DAT_0096d850 ^ 0xb93f2d411bd16de9;
      DAT_0096d871 = DAT_0096d871 ^ 0x6d;
      DAT_0096d872 = DAT_0096d872 ^ 0xd1;
      DAT_0096d858 = DAT_0096d858 ^ 0xb93f2d411bd16de9;
      DAT_0096d860 = DAT_0096d860 ^ 0xb93f2d411bd16de9;
      DAT_0096d868 = DAT_0096d868 ^ 0xb93f2d411bd16de9;
      DAT_0096d873 = DAT_0096d873 ^ 0x1b;
      DAT_0096d874 = DAT_0096d874 ^ 0x41;
    }
    DAT_0096d0e8 = &DAT_0096d848;
    FUN_00850a04(&DAT_0096d0f0);
                    /* try { // try from 0054d130 to 0064d143 has its CatchHandler @ 0054d1ac */
    return DAT_0096d0e8;
  }
  return DAT_0096d0e8;
}


/* ELF VA 0x0044d14c | FUN_0054d14c */

undefined * FUN_0054d14c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0054d148 with catch @ 0054d188
                       try { // try from 0054d188 to 0064d1d3 has its CatchHandler @ 0054cfa4 */
  if (((DAT_0096d108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096d108), iVar1 != 0)) {
    FUN_005572e8();
    FUN_00557508(&DAT_0096d4e6);
                    /* catch() { ... } // from try @ 0054d130 with catch @ 0054d1ac */
    DAT_0096d100 = &DAT_0096d4e6;
    FUN_00850a04(&DAT_0096d108);
    return DAT_0096d100;
  }
  return DAT_0096d100;
}


/* ELF VA 0x0044d1e8 | FUN_0054d1e8 */

void FUN_0054d1e8(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x2b5b2918050967cd;
  local_60 = 0x2d5b291807094bcd;
  uStack_48 = 0x65f954cc;
  uStack_50 = 0x2b5b2d1805096ccd;
  uStack_3c = 0xb56b0ba343387b77;
  local_44 = 0x43337b7d;
  uStack_40 = 0x65620bad;
  if (((DAT_0096c9c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096c9c8), iVar2 != 0)) {
    FUN_0054d2c8(&DAT_0096d7e8,&local_60);
    __cxa_atexit(FUN_0054d438,&DAT_0096d7e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096c9c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044d2c8 | FUN_0054d2c8 */

void FUN_0054d2c8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2c] = 1;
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
                    /* try { // try from 0054d360 to 0064d373 has its CatchHandler @ 0054d3dc */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 0054d378 to 0064d3b7 has its CatchHandler @ 0054d3b8 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 0054d378 with catch @ 0054d3b8
                       try { // try from 0054d3b8 to 0064d403 has its CatchHandler @ 0054d1d4 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 0054d360 with catch @ 0054d3dc */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 0054d404 to 0064d58f has its CatchHandler @ 0054d404
                       catch() { ... } // from try @ 0054d404 with catch @ 0054d404
                       catch() { ... } // from try @ 0054d5e8 with catch @ 0054d404 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  return;
}


/* ELF VA 0x0044d438 | FUN_0054d438 */

void FUN_0054d438(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0044d44c | FUN_0054d44c */

void FUN_0054d44c(void)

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
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xe3a58fbb389aa129;
  local_60 = 0xbccadeea6bf4c4d9;
  uStack_48 = 0x13a28fb03898a1b4;
  uStack_50 = 0xe3ae8fbb3890a1bb;
  uStack_38 = 0x7e491e1b6bf4ccd9;
  local_40 = 0x86cbe7eb52f5cbd9;
  local_30 = 0xe90b453f;
  uStack_78 = 0x8ccbdcea6bf4f0d8;
  local_80 = 0x8dcbebeb5cf5ecd9;
  uStack_68 = 0xb0caeeeb5cf5f1d8;
  uStack_70 = 0xb1ca7f0157f5ccd9;
  if (((DAT_0096c9e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096c9e0), iVar2 != 0)) {
    FUN_0054d544(&DAT_0096dbc0,&local_80);
    __cxa_atexit(FUN_0054d7f4,&DAT_0096dbc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096c9e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044d544 | FUN_0054d544 */

void FUN_0054d544(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x54] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0054d590 to 0064d5a3 has its CatchHandler @ 0054d60c */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0054d5a8 to 0064d5e7 has its CatchHandler @ 0054d5e8 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0054d5a8 with catch @ 0054d5e8
                       try { // try from 0054d5e8 to 0064d633 has its CatchHandler @ 0054d404 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 0054d590 with catch @ 0054d60c */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0054d634 to 0064d7bf has its CatchHandler @ 0054d634
                       catch() { ... } // from try @ 0054d634 with catch @ 0054d634
                       catch() { ... } // from try @ 0054d818 with catch @ 0054d634 */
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
                    /* try { // try from 0054d7c0 to 0064d7d3 has its CatchHandler @ 0054d83c */
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
                    /* try { // try from 0054d7d8 to 0064d817 has its CatchHandler @ 0054d818 */
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  return;
}


/* ELF VA 0x0044d7f4 | FUN_0054d7f4 */

void FUN_0054d7f4(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 10) = 0;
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


/* ELF VA 0x0044d810 | FUN_0054d810 */

void FUN_0054d810(void)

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
  undefined5 uStack_48;
  undefined3 local_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* catch() { ... } // from try @ 0054d7d8 with catch @ 0054d818
                       try { // try from 0054d818 to 0064d863 has its CatchHandler @ 0054d634 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0054d7c0 with catch @ 0054d83c */
  uStack_58 = 0x99cd47ef31519d75;
  local_60 = 0xf73d40ef09509a75;
  uStack_48 = 0xbe58a19a75;
  uStack_50 = 0xf43dddae5808fe10;
  uStack_3b = 0x3fa73cff3498502d;
  local_43 = 0x98532d;
  uStack_40 = 0x8f5901fe20;
  uStack_78 = 0x99502d1f0550ae74;
  local_80 = 0xf13d42ef3951b875;
  uStack_68 = 0xee3ddd113c519875;
  uStack_70 = 0xca3c4def36510f15;
  if (((DAT_0096c9f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096c9f8), iVar2 != 0)) {
    FUN_0054d8fc(&DAT_0096db18,&local_80);
    __cxa_atexit(FUN_0054db74,&DAT_0096db18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096c9f8);
  }
                    /* try { // try from 0054d864 to 0064d9e7 has its CatchHandler @ 0054d864
                       catch() { ... } // from try @ 0054d864 with catch @ 0054d864
                       catch() { ... } // from try @ 0054da40 with catch @ 0054d864 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044d8fc | FUN_0054d8fc */

void FUN_0054d8fc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4d] = 1;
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
                    /* try { // try from 0054d9e8 to 0064d9fb has its CatchHandler @ 0054da64 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 0054da00 to 0064da3f has its CatchHandler @ 0054da40 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 0054da00 with catch @ 0054da40
                       try { // try from 0054da40 to 0064da8b has its CatchHandler @ 0054d864 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 0054d9e8 with catch @ 0054da64 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 0054da8c to 0064dc0f has its CatchHandler @ 0054da8c
                       catch() { ... } // from try @ 0054da8c with catch @ 0054da8c
                       catch() { ... } // from try @ 0054dc68 with catch @ 0054da8c */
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
  return;
}


/* ELF VA 0x0044db74 | FUN_0054db74 */

void FUN_0054db74(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x45) = 0;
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


/* ELF VA 0x0044db8c | FUN_0054db8c */

void FUN_0054db8c(void)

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
  undefined3 uStack_48;
  undefined5 local_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xc93c4eef31510f17;
  local_60 = 0x99cd44ef31519d75;
  uStack_48 = 0x35ff85;
  uStack_50 = 0xcc3c76ee3b519175;
  uStack_3d = 0x810120985d2d8c59;
  local_45 = 0x995d2d8759;
  uStack_40 = 0x3fff1e;
  uStack_78 = 0x99522d8f5936ff85;
  local_80 = 0xcb3c6cee3d51b775;
  uStack_68 = 0xcb3c7cee30519a75;
  uStack_70 = 0xfd3dddb35800fe1d;
  if (((DAT_0096ca10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ca10), iVar2 != 0)) {
                    /* try { // try from 0054dc10 to 0064dc23 has its CatchHandler @ 0054dc8c */
    FUN_0054dc78(&DAT_0096da78,&local_80);
                    /* try { // try from 0054dc28 to 0064dc67 has its CatchHandler @ 0054dc68 */
    __cxa_atexit(FUN_0054dee0,&DAT_0096da78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ca10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044dc78 | FUN_0054dc78 */

void FUN_0054dc78(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4b] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0054dc10 with catch @ 0054dc8c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0054dcb4 to 0064de37 has its CatchHandler @ 0054dcb4
                       catch() { ... } // from try @ 0054dcb4 with catch @ 0054dcb4
                       catch() { ... } // from try @ 0054de90 with catch @ 0054dcb4 */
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
                    /* try { // try from 0054de38 to 0064de4b has its CatchHandler @ 0054deb4 */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* try { // try from 0054de50 to 0064de8f has its CatchHandler @ 0054de90 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
                    /* catch() { ... } // from try @ 0054de50 with catch @ 0054de90
                       try { // try from 0054de90 to 0064dedb has its CatchHandler @ 0054dcb4 */
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
                    /* catch() { ... } // from try @ 0054de38 with catch @ 0054deb4 */
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
                    /* try { // try from 0054dedc to 0064e067 has its CatchHandler @ 0054dedc
                       catch() { ... } // from try @ 0054dedc with catch @ 0054dedc
                       catch() { ... } // from try @ 0054e0c0 with catch @ 0054dedc */
  return;
}


/* ELF VA 0x0044dee0 | FUN_0054dee0 */

void FUN_0054dee0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x43) = 0;
  *(undefined8 *)((long)param_1 + 0x3b) = 0;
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


/* ELF VA 0x0044def8 | FUN_0054def8 */

void FUN_0054def8(void)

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
  uStack_38 = 0xc3e1020f7d57;
  local_40 = 0x4d4e5d8673ffbea2;
  uStack_32 = 0x774f;
  uStack_30 = 0x7d44cbfaedbd;
  if (((DAT_0096ca28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ca28), iVar2 != 0)) {
    FUN_0054dfd8(&DAT_0096d22d,&local_40);
    __cxa_atexit(FUN_0054e098,&DAT_0096d22d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ca28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044dfd8 | FUN_0054dfd8 */

void FUN_0054dfd8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0054e068 to 0064e07b has its CatchHandler @ 0054e0e4 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0054e080 to 0064e0bf has its CatchHandler @ 0054e0c0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x0044e098 | FUN_0054e098 */

void FUN_0054e098(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0044e0a8 | FUN_0054e0a8 */

void FUN_0054e0a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
                    /* catch() { ... } // from try @ 0054e080 with catch @ 0054e0c0
                       try { // try from 0054e0c0 to 0064e10b has its CatchHandler @ 0054dedc */
    *(undefined1 *)((long)param_1 + 0x16) = 0;
                    /* catch() { ... } // from try @ 0054e068 with catch @ 0054e0e4 */
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x31;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x7d;
    param_1[1] = param_1[1] ^ 0xc59f7d31b1dfcd87;
    *param_1 = *param_1 ^ 0xc59f7d31b1dfcd87;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb1dfcd87;
  }
  return;
}


/* ELF VA 0x0044e10c | FUN_0054e10c */

void FUN_0054e10c(void)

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
  uStack_48 = 0xc3010999f5e93187;
  local_50 = 0xc220090d05dc60e8;
  uStack_38 = 0x6f69fd9287c18b;
  uStack_40 = 0xc23d0895f5e131bc;
  local_31 = 0xac;
  uStack_30 = 0xbf55fca48659d7;
  if (((DAT_0096ca40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ca40), iVar2 != 0)) {
    FUN_0054e1ec(&DAT_0096d5ef,&local_50);
    __cxa_atexit(FUN_0054e334,&DAT_0096d5ef,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ca40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044e1ec | FUN_0054e1ec */

void FUN_0054e1ec(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0054e298 to 0064e2ab has its CatchHandler @ 0054e314 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0054e2b0 to 0064e2ef has its CatchHandler @ 0054e2f0 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 0054e2b0 with catch @ 0054e2f0
                       try { // try from 0054e2f0 to 0064e33b has its CatchHandler @ 0054e10c */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 0054e298 with catch @ 0054e314 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  return;
}


/* ELF VA 0x0044e334 | FUN_0054e334 */

void FUN_0054e334(undefined8 *param_1)

{
                    /* try { // try from 0054e33c to 0064e4bf has its CatchHandler @ 0054e33c
                       catch() { ... } // from try @ 0054e33c with catch @ 0054e33c
                       catch() { ... } // from try @ 0054e518 with catch @ 0054e33c */
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0044e348 | FUN_0054e348 */

void FUN_0054e348(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xd9;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x2d;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xbf;
    param_1[1] = param_1[1] ^ 0x13bfd92d2557e107;
    *param_1 = *param_1 ^ 0x13bfd92d2557e107;
    param_1[3] = param_1[3] ^ 0x13bfd92d2557e107;
    param_1[2] = param_1[2] ^ 0x13bfd92d2557e107;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x2557e107;
  }
  return;
}


/* ELF VA 0x0044e3bc | FUN_0054e3bc */

void FUN_0054e3bc(void)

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
  uStack_48 = 0x24d75ea6e3b1fd45;
  local_50 = 0x25c05f33138eac1a;
  uStack_38 = 0xc383d39a25;
  uStack_40 = 0xd5db5e91e2bbfd7d;
  local_33 = 0x4d8730;
  uStack_30 = 0x13bfd2ac24;
  if (((DAT_0096ca60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ca60), iVar2 != 0)) {
    FUN_0054e49c(&DAT_0096d50a,&local_50);
    __cxa_atexit(FUN_0054e5d4,&DAT_0096d50a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ca60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044e49c | FUN_0054e49c */

void FUN_0054e49c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x25] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0054e4c0 to 0064e4d3 has its CatchHandler @ 0054e53c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0054e4d8 to 0064e517 has its CatchHandler @ 0054e518 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0054e4d8 with catch @ 0054e518
                       try { // try from 0054e518 to 0064e563 has its CatchHandler @ 0054e33c */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0054e4c0 with catch @ 0054e53c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0054e564 to 0064e6e7 has its CatchHandler @ 0054e564
                       catch() { ... } // from try @ 0054e564 with catch @ 0054e564
                       catch() { ... } // from try @ 0054e740 with catch @ 0054e564 */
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


/* ELF VA 0x0044e5d4 | FUN_0054e5d4 */

void FUN_0054e5d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0044e5e8 | FUN_0054e5e8 */

void FUN_0054e5e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x13;
    param_1[1] = param_1[1] ^ 0xf5578f1333032df5;
    *param_1 = *param_1 ^ 0xf5578f1333032df5;
    param_1[3] = param_1[3] ^ 0xf5578f1333032df5;
    param_1[2] = param_1[2] ^ 0xf5578f1333032df5;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x33032df5;
  }
  return;
}


/* ELF VA 0x0044e640 | FUN_0054e640 */

void FUN_0054e640(void)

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
  uStack_48 = 0xd7d4275e3be50b51;
  local_50 = 0xd6f727cbcbd45b3c;
  uStack_38 = 0xb84f3b54896b03;
  uStack_40 = 0xb0b9d7673adb0a6b;
  local_31 = 0x59570286;
  if (((DAT_0096ca78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ca78), iVar2 != 0)) {
    FUN_0054e724(&DAT_0096d456,&local_50);
                    /* try { // try from 0054e6e8 to 0064e6fb has its CatchHandler @ 0054e764 */
    __cxa_atexit(FUN_0054e84c,&DAT_0096d456,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ca78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044e724 | FUN_0054e724 */

void FUN_0054e724(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0054e700 with catch @ 0054e740
                       try { // try from 0054e740 to 0064e78b has its CatchHandler @ 0054e564 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0054e6e8 with catch @ 0054e764 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0054e78c to 0064e90f has its CatchHandler @ 0054e78c
                       catch() { ... } // from try @ 0054e78c with catch @ 0054e78c
                       catch() { ... } // from try @ 0054e968 with catch @ 0054e78c */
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


/* ELF VA 0x0044e84c | FUN_0054e84c */

void FUN_0054e84c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0044e860 | FUN_0054e860 */

void FUN_0054e860(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xd3;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xdb;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x59;
    param_1[1] = param_1[1] ^ 0x769f7ebeb59dbd3;
    *param_1 = *param_1 ^ 0x769f7ebeb59dbd3;
    param_1[3] = param_1[3] ^ 0x769f7ebeb59dbd3;
    param_1[2] = param_1[2] ^ 0x769f7ebeb59dbd3;
  }
  return;
}


/* ELF VA 0x0044e8bc | FUN_0054e8bc */

void FUN_0054e8bc(void)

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
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xd7d4277a3ae40b63;
  local_60 = 0xd7e9266e3ae70b72;
  uStack_48 = 0xb2b9763a5e895b02;
  uStack_50 = 0xb8b9d7523bd20a6e;
  uStack_38 = 0xb2b94b3b5c896303;
  local_40 = 0x27dc27563b795902;
  local_30 = 0x7474a3b7a886603;
  uStack_78 = 0xd6d727cb67885a02;
  local_80 = 0xbfb9483b5b894c03;
  uStack_68 = 0xd749d95b3be40b66;
  uStack_70 = 0xd7d4275e3be50b51;
                    /* try { // try from 0054e910 to 0064e923 has its CatchHandler @ 0054e98c */
  if (((DAT_0096ca90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ca90), iVar2 != 0)) {
    FUN_0054e9b0(&DAT_0096dc18,&local_80);
                    /* catch() { ... } // from try @ 0054e928 with catch @ 0054e968
                       try { // try from 0054e968 to 0064e9b3 has its CatchHandler @ 0054e78c */
    __cxa_atexit(FUN_0054ec80,&DAT_0096dc18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ca90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0054e928 to 0064e967 has its CatchHandler @ 0054e968 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044e9b0 | FUN_0054e9b0 */

void FUN_0054e9b0(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0054e9b4 to 0064eb37 has its CatchHandler @ 0054e9b4
                       catch() { ... } // from try @ 0054e9b4 with catch @ 0054e9b4
                       catch() { ... } // from try @ 0054eb90 with catch @ 0054e9b4 */
  param_1[0x58] = 1;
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
                    /* try { // try from 0054eb38 to 0064eb4b has its CatchHandler @ 0054ebb4 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 0054eb50 to 0064eb8f has its CatchHandler @ 0054eb90 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 0054eb50 with catch @ 0054eb90
                       try { // try from 0054eb90 to 0064ebdb has its CatchHandler @ 0054e9b4 */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* catch() { ... } // from try @ 0054eb38 with catch @ 0054ebb4 */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
                    /* try { // try from 0054ebdc to 0064ed5f has its CatchHandler @ 0054ebdc
                       catch() { ... } // from try @ 0054ebdc with catch @ 0054ebdc
                       catch() { ... } // from try @ 0054edb8 with catch @ 0054ebdc */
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
  return;
}


/* ELF VA 0x0044ec80 | FUN_0054ec80 */

void FUN_0054ec80(undefined8 *param_1)

{
  param_1[10] = 0;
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


/* ELF VA 0x0044ec9c | FUN_0054ec9c */

void FUN_0054ec9c(void)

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
  uStack_68 = 0x6e5560979b305b22;
  local_70 = 0x66556797a3314c23;
  uStack_58 = 0x30c04c4c25b0b46;
  uStack_60 = 0x3070467a6316323;
  uStack_48 = 0x6e23;
  local_50 = 0x6755f5f9c3520b46;
  uStack_3e = 0xdbddfdab5a96ab31;
  uStack_46 = 0x51545496aa31;
  uStack_40 = 0x6923;
  if (((DAT_0096caa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096caa8), iVar2 != 0)) {
    FUN_0054ed88(&DAT_0096d9b0,&local_70);
    __cxa_atexit(FUN_0054ef68,&DAT_0096d9b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096caa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044ed88 | FUN_0054ed88 */

void FUN_0054ed88(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0054ed78 with catch @ 0054edb8
                       try { // try from 0054edb8 to 0064ee03 has its CatchHandler @ 0054ebdc */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0054ed60 with catch @ 0054eddc */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0054ee04 to 0064ef87 has its CatchHandler @ 0054ee04
                       catch() { ... } // from try @ 0054ee04 with catch @ 0054ee04
                       catch() { ... } // from try @ 0054efe0 with catch @ 0054ee04 */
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


/* ELF VA 0x0044ef68 | FUN_0054ef68 */

void FUN_0054ef68(undefined8 *param_1)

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


/* ELF VA 0x0044ef80 | FUN_0054ef80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0054ef80(void)

{
  int iVar1;
  
                    /* try { // try from 0054ef88 to 0064ef9b has its CatchHandler @ 0054f004 */
  if (((DAT_0096cac0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096cac0), iVar1 != 0)) {
    DAT_0096dee4 = 1;
                    /* catch() { ... } // from try @ 0054efa0 with catch @ 0054efe0
                       try { // try from 0054efe0 to 0064f02b has its CatchHandler @ 0054ee04 */
    uRam000000000096ded8 = 0xeb8cb855a6f586fc;
    _DAT_0096ded0 = 0x4fead13dc305bbfd;
    uRam000000000096deb8 = 0xd78dbc55adf587fc;
    _DAT_0096deb0 = 0xde8d210ac29dd790;
    uRam000000000096dec8 = 0xd18db555adf582fc;
    _DAT_0096dec0 = 0xe48cb35533a4d60d;
    DAT_0096dee0 = 0x130bb7fd;
    uRam000000000096de78 = 0xe7221ab98f485fc;
    _DAT_0096de70 = 0xda8db35591f4b9fd;
    uRam000000000096de88 = 0xbfefd13bc3a7d693;
    _DAT_0096de80 = 0xbfeed1a53e056a5f;
                    /* catch() { ... } // from try @ 0054ef88 with catch @ 0054f004 */
    uRam000000000096de98 = 0xd58d8654adf5b8fd;
    _DAT_0096de90 = 0xda8d875433aad69d;
    uRam000000000096dea8 = 0xbfe8d102c2a6d696;
    _DAT_0096dea0 = 0xbfe3d13ac305b7fd;
    uRam000000000096de38 = 0xbfe1d13bc39fd70d;
    _DAT_0096de30 = 0xe08cbf55a1f5a6fd;
    uRam000000000096de48 = 0xed8cb355adf5b8fd;
    _DAT_0096de40 = 0x4fedd131c398d79d;
    uRam000000000096de58 = 0xbfedd132c30585fc;
    _DAT_0096de50 = 0xda8d8e5493f4b9fd;
    uRam000000000096de68 = 0x4fe8d10ec298d790;
    _DAT_0096de60 = 0xbfedd104c29dd792;
    __cxa_atexit(FUN_0054f034,&DAT_0096de30,&PTR_LOOP_008764b0);
                    /* try { // try from 0054f02c to 0064f1af has its CatchHandler @ 0054f02c
                       catch() { ... } // from try @ 0054f02c with catch @ 0054f02c
                       catch() { ... } // from try @ 0054f208 with catch @ 0054f02c */
    FUN_00850a04(&DAT_0096cac0);
    return;
  }
                    /* try { // try from 0054efa0 to 0064efdf has its CatchHandler @ 0054efe0 */
  return;
}


/* ELF VA 0x0044f034 | FUN_0054f034 */

void FUN_0054f034(undefined8 *param_1)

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


/* ELF VA 0x0044f05c | FUN_0054f05c */

void FUN_0054f05c(void)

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
  uStack_48 = 0x8a6b58ed0585e5dc;
  local_50 = 0x8b5759fc05111540;
  uStack_38 = 0xd8383d8d68e185bb;
  uStack_40 = 0xe739378d6fe115e7;
  local_30 = 0x6b;
  if (((DAT_0096cad8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cad8), iVar2 != 0)) {
    FUN_0054f13c(&DAT_0096d3cd,&local_50);
    __cxa_atexit(FUN_0054f254,&DAT_0096d3cd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cad8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044f13c | FUN_0054f13c */

void FUN_0054f13c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0054f1b0 to 0064f1c3 has its CatchHandler @ 0054f22c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0054f1c8 to 0064f207 has its CatchHandler @ 0054f208 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 0054f1c8 with catch @ 0054f208
                       try { // try from 0054f208 to 0064f253 has its CatchHandler @ 0054f02c */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 0054f1b0 with catch @ 0054f22c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x0044f254 | FUN_0054f254 */

void FUN_0054f254(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0044f268 | FUN_0054f268 */

void FUN_0054f268(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x6b;
    param_1[1] = param_1[1] ^ 0x5be9895dd531356b;
    *param_1 = *param_1 ^ 0x5be9895dd531356b;
    param_1[3] = param_1[3] ^ 0x5be9895dd531356b;
    param_1[2] = param_1[2] ^ 0x5be9895dd531356b;
  }
  return;
}


/* ELF VA 0x0044f2a4 | FUN_0054f2a4 */

void FUN_0054f2a4(void)

{
  int iVar1;
  
  if (((DAT_0096caf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096caf0), iVar1 != 0)) {
    DAT_0096c9aa = 1;
    DAT_0096c9a4 = 0x5720a484;
                    /* try { // try from 0054f318 to 0064f31b has its CatchHandler @ 0054f3a4 */
    DAT_0096c9a8 = 0xe579;
                    /* try { // try from 0054f31c to 0064f3bb has its CatchHandler @ 0054f254 */
    __cxa_atexit(FUN_0054f384,&DAT_0096c9a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096caf0);
    return;
  }
  return;
}


/* ELF VA 0x0044f334 | FUN_0054f334 */

void FUN_0054f334(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x57;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xe5;
    *param_1 = *param_1 ^ 0x2545d7f1;
  }
  return;
}


/* ELF VA 0x0044f384 | FUN_0054f384 */

void FUN_0054f384(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0044f394 | FUN_0054f394 */

void FUN_0054f394(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
                    /* catch() { ... } // from try @ 0054f318 with catch @ 0054f3a4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x5820;
                    /* catch() { ... } // from try @ 0054f450 with catch @ 0054f3bc */
  local_50 = 0xc31557879b954a21;
  uStack_3e = 0xd741a37135eaf5f5;
  uStack_46 = 0xa37b35edf565;
  uStack_40 = 0x74d;
  if (((DAT_0096cb08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cb08), iVar2 != 0)) {
    FUN_0054f474(&DAT_0096d2c1,&local_50);
    __cxa_atexit(FUN_0054f554,&DAT_0096d2c1,&PTR_LOOP_008764b0);
                    /* try { // try from 0054f440 to 0064f44f has its CatchHandler @ 0054f47c */
    FUN_00850a04(&DAT_0096cb08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044f474 | FUN_0054f474 */

void FUN_0054f474(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0054f440 with catch @ 0054f47c */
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


/* ELF VA 0x0044f554 | FUN_0054f554 */

void FUN_0054f554(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0044f568 | FUN_0054f568 */

void FUN_0054f568(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xf1;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xd7;
    param_1[1] = param_1[1] ^ 0x73c5e5572545d7f1;
    *param_1 = *param_1 ^ 0x73c5e5572545d7f1;
    param_1[2] = param_1[2] ^ 0x73c5e5572545d7f1;
  }
  return;
}


/* ELF VA 0x0044f5c0 | FUN_0054f5c0 */

void FUN_0054f5c0(void)

{
  int iVar1;
  
  if (((DAT_0096cb20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096cb20), iVar1 != 0)) {
    DAT_0096d138 = 1;
    DAT_0096d130 = 0x55f8dc85a29d1e9a;
    __cxa_atexit(FUN_0054f66c,&DAT_0096d130,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cb20);
    return;
  }
  return;
}


/* ELF VA 0x0044f644 | FUN_0054f644 */

void FUN_0054f644(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x558bf9a58fbd6dbf;
  }
  return;
}


/* ELF VA 0x0044f66c | FUN_0054f66c */

void FUN_0054f66c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0044f678 | FUN_0054f678 */

void FUN_0054f678(void)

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
  uStack_38 = 0xcd75f2b7f9fb;
  local_40 = 0xd582531283473a0e;
  uStack_32 = 0xef83;
  uStack_30 = 0x73d03b426911;
  if (((DAT_0096cb38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cb38), iVar2 != 0)) {
    FUN_0054f758(&DAT_0096d244,&local_40);
    __cxa_atexit(FUN_0054f818,&DAT_0096d244,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cb38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044f758 | FUN_0054f758 */

void FUN_0054f758(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0044f818 | FUN_0054f818 */

void FUN_0054f818(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0044f828 | FUN_0054f828 */

void FUN_0054f828(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xa5;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x73;
    param_1[1] = param_1[1] ^ 0x5d5373a54167492b;
    *param_1 = *param_1 ^ 0x5d5373a54167492b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x4167492b;
  }
  return;
}


/* ELF VA 0x0044f88c | FUN_0054f88c */

void FUN_0054f88c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe383ce75f4b7cefa;
  local_40 = 0xd382c875fbb7dbfb;
  local_30 = 0x2b;
  if (((DAT_0096cb50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cb50), iVar2 != 0)) {
    FUN_0054f9a4(&DAT_0096d1e1,&local_40);
    __cxa_atexit(FUN_0054fa3c,&DAT_0096d1e1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cb50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044f96c | FUN_0054f96c */

void FUN_0054f96c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
                    /* try { // try from 0054f98c to 0064fac3 has its CatchHandler @ 0054f98c
                       catch() { ... } // from try @ 0054f98c with catch @ 0054f98c
                       catch() { ... } // from try @ 0054fac8 with catch @ 0054f98c
                       catch() { ... } // from try @ 0054fc10 with catch @ 0054f98c */
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x2b;
    param_1[1] = param_1[1] ^ 0x5d5373a54167492b;
    *param_1 = *param_1 ^ 0x5d5373a54167492b;
  }
  return;
}


/* ELF VA 0x0044f9a4 | FUN_0054f9a4 */

void FUN_0054f9a4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0044fa3c | FUN_0054fa3c */

void FUN_0054fa3c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0044fa4c | FUN_0054fa4c */

void FUN_0054fa4c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x83c675c6b6c7fa;
  local_40 = 0xe683c975cab6dbfb;
  uStack_31 = 0x67f7fbe0;
                    /* try { // try from 0054fac4 to 0064fac7 has its CatchHandler @ 0054fcc8 */
                    /* try { // try from 0054fac8 to 0064fc0b has its CatchHandler @ 0054f98c */
  if (((DAT_0096cb68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cb68), iVar2 != 0)) {
    FUN_0054fb30(&DAT_0096d205,&local_40);
    __cxa_atexit(FUN_0054fbd8,&DAT_0096d205,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cb68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044fb30 | FUN_0054fb30 */

void FUN_0054fb30(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0044fbd8 | FUN_0054fbd8 */

void FUN_0054fbd8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0044fbe8 | FUN_0054fbe8 */

void FUN_0054fbe8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
                    /* try { // try from 0054fc0c to 0064fc0f has its CatchHandler @ 0054fccc */
                    /* try { // try from 0054fc10 to 0064fcf7 has its CatchHandler @ 0054f98c */
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x2b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x49;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x67;
    param_1[1] = param_1[1] ^ 0x5d5373a54167492b;
    *param_1 = *param_1 ^ 0x5d5373a54167492b;
  }
  return;
}


/* ELF VA 0x0044fc40 | FUN_0054fc40 */

void FUN_0054fc40(void)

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
  uStack_48 = 0xe4ef53d161e78dc2;
  local_50 = 0xe5f5534191d7d198;
  uStack_38 = 0x35d952e360e38dc5;
  uStack_40 = 0xe5eb53e160eb8df5;
  if (((DAT_0096cb80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cb80), iVar2 != 0)) {
    FUN_0054fd18(&DAT_0096d38b,&local_50);
                    /* catch() { ... } // from try @ 0054fac4 with catch @ 0054fcc8 */
                    /* catch() { ... } // from try @ 0054fc0c with catch @ 0054fccc */
    __cxa_atexit(FUN_0054fe28,&DAT_0096d38b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cb80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044fd18 | FUN_0054fd18 */

void FUN_0054fd18(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0054fe08 to 0064fe0f has its CatchHandler @ 005502bc */
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0054fe10 to 0064ff67 has its CatchHandler @ 0054fcf8 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  return;
}


/* ELF VA 0x0044fe28 | FUN_0054fe28 */

void FUN_0054fe28(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0044fe38 | FUN_0054fe38 */

void FUN_0054fe38(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x35558361b1535d77;
    *param_1 = *param_1 ^ 0x35558361b1535d77;
    param_1[3] = param_1[3] ^ 0x35558361b1535d77;
    param_1[2] = param_1[2] ^ 0x35558361b1535d77;
  }
  return;
}


/* ELF VA 0x0044fe64 | FUN_0054fe64 */

void FUN_0054fe64(void)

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
  uStack_58 = 0x57abb3c3d93081ed;
  local_60 = 0x578db353292cdebc;
  uStack_48 = 0xef83;
  uStack_50 = 0x34c943ffd80380eb;
  uStack_3e = 0x513ef5784c53b051;
  local_46 = 0x35c9dda38b50;
  uStack_40 = 0xda82;
  if (((DAT_0096cb98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cb98), iVar2 != 0)) {
    FUN_0054ff44(&DAT_0096d75d,&local_60);
    __cxa_atexit(FUN_005500a4,&DAT_0096d75d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cb98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0044ff44 | FUN_0054ff44 */

void FUN_0054ff44(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0054ff68 to 0064ff6b has its CatchHandler @ 005502ac */
                    /* try { // try from 0054ff6c to 0065006f has its CatchHandler @ 0054fcf8 */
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
                    /* try { // try from 00550070 to 00650073 has its CatchHandler @ 005502c8 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  return;
}


/* ELF VA 0x004500a4 | FUN_005500a4 */

void FUN_005500a4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004500b8 | FUN_005500b8 */

void FUN_005500b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x53;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x51;
    param_1[1] = param_1[1] ^ 0x8719637309815153;
    *param_1 = *param_1 ^ 0x8719637309815153;
    param_1[3] = param_1[3] ^ 0x8719637309815153;
    param_1[2] = param_1[2] ^ 0x8719637309815153;
    param_1[4] = param_1[4] ^ 0x8719637309815153;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x00450118 | FUN_00550118 */

void FUN_00550118(void)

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
  uStack_48 = 0xf0aee5df344d1a36;
  local_50 = 0x51e58d2fab3d1a08;
  uStack_38 = 0x8d8e5a284b67;
  uStack_40 = 0xa0c08d2f084c2137;
  local_32 = 0xa0ca;
  uStack_30 = 0x5dbd5b234b65;
  if (((DAT_0096cbb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cbb0), iVar2 != 0)) {
    FUN_005501f8(&DAT_0096d5c8,&local_50);
    __cxa_atexit(FUN_00550338,&DAT_0096d5c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cbb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004501f8 | FUN_005501f8 */

void FUN_005501f8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00550280 to 00650283 has its CatchHandler @ 005502c4 */
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00550284 to 006502a7 has its CatchHandler @ 0054fcf8 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 005502a8 to 006502ab has its CatchHandler @ 005502ac */
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 0054ff68 with catch @ 005502ac
                       catch() { ... } // from try @ 005502a8 with catch @ 005502ac
                       try { // try from 005502ac to 006502f3 has its CatchHandler @ 0054fcf8 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 0054fe08 with catch @ 005502bc */
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 00550280 with catch @ 005502c4 */
                    /* catch() { ... } // from try @ 00550070 with catch @ 005502c8 */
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


/* ELF VA 0x00450338 | FUN_00550338 */

void FUN_00550338(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0045034c | FUN_0055034c */

void FUN_0055034c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xf;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x5d;
    param_1[1] = param_1[1] ^ 0x717f5d0f8b9d9be7;
    *param_1 = *param_1 ^ 0x717f5d0f8b9d9be7;
    param_1[3] = param_1[3] ^ 0x717f5d0f8b9d9be7;
    param_1[2] = param_1[2] ^ 0x717f5d0f8b9d9be7;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x8b9d9be7;
  }
  return;
}


/* ELF VA 0x004503b0 | FUN_005503b0 */

void FUN_005503b0(void)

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
  uStack_68 = 0xf77ab7de21b5874d;
  local_70 = 0xa51edebf7a44ad4d;
  uStack_58 = 0x921fdabf4145bf4c;
  uStack_60 = 0xa21ed9bf70441f2a;
  uStack_48 = 0x22ef25;
  local_50 = 0xf7efe8be4945824d;
  uStack_3d = 0x950024f777b7d221;
  uStack_45 = 0xf77ab7d321;
  uStack_40 = 0x20ef20;
  if (((DAT_0096cbc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cbc8), iVar2 != 0)) {
    FUN_0055049c(&DAT_0096d9f0,&local_70);
    __cxa_atexit(FUN_00550684,&DAT_0096d9f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cbc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045049c | FUN_0055049c */

void FUN_0055049c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00450684 | FUN_00550684 */

void FUN_00550684(undefined8 *param_1)

{
                    /* try { // try from 00550688 to 006506d7 has its CatchHandler @ 00550688
                       catch() { ... } // from try @ 00550688 with catch @ 00550688
                       catch() { ... } // from try @ 005506dc with catch @ 00550688 */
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


/* ELF VA 0x0045069c | FUN_0055069c */

void FUN_0055069c(void)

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
  uStack_58 = 0xf3976d2e4fbfad75;
  local_60 = 0xf3b36db9bf13012a;
  uStack_48 = 0x4ea149;
  uStack_50 = 0xf2a56c124e1f507f;
                    /* try { // try from 005506d8 to 006506db has its CatchHandler @ 005506f8 */
  uStack_3d = 0x9f01149df73f4825;
  local_45 = 0x97f708491f;
  uStack_40 = 0x4f3115;
                    /* try { // try from 005506dc to 0065070b has its CatchHandler @ 00550688 */
  if (((DAT_0096cbe0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cbe0), iVar2 != 0)) {
    FUN_0055077c(&DAT_0096d7b8,&local_60);
    __cxa_atexit(FUN_005508e4,&DAT_0096d7b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cbe0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005506d8 with catch @ 005506f8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045077c | FUN_0055077c */

void FUN_0055077c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005507e0 to 00650847 has its CatchHandler @ 005507e0
                       catch() { ... } // from try @ 005507e0 with catch @ 005507e0
                       catch() { ... } // from try @ 0055084c with catch @ 005507e0 */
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
                    /* try { // try from 00550848 to 0065084b has its CatchHandler @ 00550870 */
                    /* try { // try from 0055084c to 00650887 has its CatchHandler @ 005507e0 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 00550848 with catch @ 00550870 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 00550948 with catch @ 005508b8 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  return;
}


/* ELF VA 0x004508e4 | FUN_005508e4 */

void FUN_005508e4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004508f8 | FUN_005508f8 */

void FUN_005508f8(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xe75ac7fbfcb2c6a;
  local_60 = 0xe69adef4fcd7104;
  uStack_48 = 0xbfc92ccb;
  uStack_50 = 0x6d275d40bec82c67;
  uStack_3c = 0x6ffc2d6b0e49ad4d;
  local_44 = 0xf43ad7a;
  uStack_40 = 0xbef32d5b;
                    /* try { // try from 00550938 to 00650947 has its CatchHandler @ 0055096c */
                    /* catch() { ... } // from try @ 00550938 with catch @ 0055096c */
  if (((DAT_0096cbf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cbf8), iVar2 != 0)) {
    FUN_005509d8(&DAT_0096d818,&local_60);
    __cxa_atexit(FUN_00550b48,&DAT_0096d818,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cbf8);
  }
                    /* try { // try from 00550948 to 00650997 has its CatchHandler @ 005508b8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004509d8 | FUN_005509d8 */

void FUN_005509d8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2c] = 1;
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
                    /* try { // try from 00550ae8 to 00650b5f has its CatchHandler @ 00550ae8
                       catch() { ... } // from try @ 00550ae8 with catch @ 00550ae8
                       catch() { ... } // from try @ 00550b68 with catch @ 00550ae8
                       catch() { ... } // from try @ 00550bb0 with catch @ 00550ae8 */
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


/* ELF VA 0x00450b48 | FUN_00550b48 */

void FUN_00550b48(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00450b5c | FUN_00550b5c */

void FUN_00550b5c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 00550b60 to 00650b67 has its CatchHandler @ 00550bb0 */
                    /* try { // try from 00550b68 to 00650ba7 has its CatchHandler @ 00550ae8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xdba3fdf1d983da37;
  local_50 = 0xbb53f1f1d383fd37;
  uStack_38 = 0xb339d9cbde6b760;
  uStack_40 = 0xda0d9c9abde9b755;
                    /* try { // try from 00550bc4 to 00650c3b has its CatchHandler @ 00550bc4
                       catch() { ... } // from try @ 00550bc4 with catch @ 00550bc4
                       catch() { ... } // from try @ 00550c44 with catch @ 00550bc4
                       catch() { ... } // from try @ 00550c8c with catch @ 00550bc4 */
  if (((DAT_0096cc10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cc10), iVar2 != 0)) {
    FUN_00550c34(&DAT_0096d3ac,&local_50);
    __cxa_atexit(FUN_00550d44,&DAT_0096d3ac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cc10);
  }
                    /* try { // try from 00550ba8 to 00650baf has its CatchHandler @ 00550bb0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00550b60 with catch @ 00550bb0
                       catch() { ... } // from try @ 00550ba8 with catch @ 00550bb0
                       try { // try from 00550bb0 to 00650bc3 has its CatchHandler @ 00550ae8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00450c34 | FUN_00550c34 */

void FUN_00550c34(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00550c3c to 00650c43 has its CatchHandler @ 00550c8c */
  param_1[0x20] = 1;
                    /* try { // try from 00550c44 to 00650c83 has its CatchHandler @ 00550bc4 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00550c84 to 00650c8b has its CatchHandler @ 00550c8c */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 00550c3c with catch @ 00550c8c
                       catch() { ... } // from try @ 00550c84 with catch @ 00550c8c
                       try { // try from 00550c8c to 00650c9f has its CatchHandler @ 00550bc4 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00550ca0 to 00650d17 has its CatchHandler @ 00550ca0
                       catch() { ... } // from try @ 00550ca0 with catch @ 00550ca0
                       catch() { ... } // from try @ 00550d20 with catch @ 00550ca0
                       catch() { ... } // from try @ 00550d68 with catch @ 00550ca0 */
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
                    /* try { // try from 00550d18 to 00650d1f has its CatchHandler @ 00550d68 */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 00550d20 to 00650d5f has its CatchHandler @ 00550ca0 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  return;
}


/* ELF VA 0x00450d44 | FUN_00550d44 */

void FUN_00550d44(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00450d54 | FUN_00550d54 */

void FUN_00550d54(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
                    /* try { // try from 00550d60 to 00650d67 has its CatchHandler @ 00550d68 */
                    /* catch() { ... } // from try @ 00550d18 with catch @ 00550d68
                       catch() { ... } // from try @ 00550d60 with catch @ 00550d68
                       try { // try from 00550d68 to 00650d7b has its CatchHandler @ 00550ca0 */
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xb834d216d5367e7;
    *param_1 = *param_1 ^ 0xb834d216d5367e7;
    param_1[3] = param_1[3] ^ 0xb834d216d5367e7;
    param_1[2] = param_1[2] ^ 0xb834d216d5367e7;
  }
                    /* try { // try from 00550d7c to 00650df3 has its CatchHandler @ 00550d7c
                       catch() { ... } // from try @ 00550d7c with catch @ 00550d7c
                       catch() { ... } // from try @ 00550dfc with catch @ 00550d7c
                       catch() { ... } // from try @ 00550e44 with catch @ 00550d7c */
  return;
}


/* ELF VA 0x00450d80 | FUN_00550d80 */

void FUN_00550d80(char *param_1)

{
  size_t __n;
  long lVar1;
  size_t sVar2;
  void *__s;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((param_1 != (char *)0x0) && (DAT_0096ca48 != 0)) {
    sVar2 = strlen(param_1);
    __s = (void *)0x0;
    local_58 = 0;
    uStack_50 = 0;
    local_60 = 0;
    __n = sVar2 * 3 + 1;
    if (sVar2 * 3 != -1) {
      if ((long)__n < 0) {
                    /* try { // try from 00550e58 to 00650ecf has its CatchHandler @ 00550e58
                       catch() { ... } // from try @ 00550e58 with catch @ 00550e58
                       catch() { ... } // from try @ 00550ed8 with catch @ 00550e58
                       catch() { ... } // from try @ 00550f20 with catch @ 00550e58 */
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_003697b0(&local_60);
        }
        goto LAB_00550ea4;
      }
      __s = (void *)FUN_0086ab34(__n);
      memset(__s,0,__n);
    }
                    /* try { // try from 00550df4 to 00650dfb has its CatchHandler @ 00550e44 */
                    /* try { // try from 00550dfc to 00650e3b has its CatchHandler @ 00550d7c */
    FUN_007ac5e4(__s,param_1,0);
    thunk_FUN_00826214(DAT_0096ca48,__s);
    DAT_0096ca48 = 0;
    if (__s != (void *)0x0) {
      free(__s);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 00550e3c to 00650e43 has its CatchHandler @ 00550e44 */
                    /* catch() { ... } // from try @ 00550df4 with catch @ 00550e44
                       catch() { ... } // from try @ 00550e3c with catch @ 00550e44
                       try { // try from 00550e44 to 00650e57 has its CatchHandler @ 00550d7c */
    return;
  }
LAB_00550ea4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00450ea8 | FUN_00550ea8 */

void FUN_00550ea8(void)

{
  int iVar1;
  
                    /* try { // try from 00550ed8 to 00650f17 has its CatchHandler @ 00550e58 */
  if (((DAT_0096cc28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096cc28), iVar1 != 0)) {
    DAT_0096d148 = 1;
    DAT_0096d140 = 0xedd9f750b43372ac;
    __cxa_atexit(FUN_0053e7c0,&DAT_0096d140,&PTR_LOOP_008764b0);
                    /* try { // try from 00550f18 to 00650f1f has its CatchHandler @ 00550f20 */
                    /* catch() { ... } // from try @ 00550ed0 with catch @ 00550f20
                       catch() { ... } // from try @ 00550f18 with catch @ 00550f20
                       try { // try from 00550f20 to 00650f33 has its CatchHandler @ 00550e58 */
    FUN_00850a04(&DAT_0096cc28);
    return;
  }
                    /* try { // try from 00550ed0 to 00650ed7 has its CatchHandler @ 00550f20 */
  return;
}


/* ELF VA 0x00450f2c | FUN_00550f2c */

void FUN_00550f2c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 00550f34 to 00650fab has its CatchHandler @ 00550f34
                       catch() { ... } // from try @ 00550f34 with catch @ 00550f34
                       catch() { ... } // from try @ 00550fb4 with catch @ 00550f34
                       catch() { ... } // from try @ 00550ffc with catch @ 00550f34 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x2145d0e707f29323;
  local_50 = 0x4db5d3e735f3b623;
  uStack_38 = 0x41b5d1e73bf39923;
  uStack_40 = 0x43b545b85498fb47;
  local_30 = 0xf3;
  if (((DAT_0096cc40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cc40), iVar2 != 0)) {
                    /* try { // try from 00550fac to 00650fb3 has its CatchHandler @ 00550ffc */
                    /* try { // try from 00550fb4 to 00650ff3 has its CatchHandler @ 00550f34 */
    FUN_0055100c(&DAT_0096d3ef,&local_50);
    __cxa_atexit(FUN_00551124,&DAT_0096d3ef,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cc40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045100c | FUN_0055100c */

void FUN_0055100c(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00551010 to 00651087 has its CatchHandler @ 00551010
                       catch() { ... } // from try @ 00551010 with catch @ 00551010
                       catch() { ... } // from try @ 00551090 with catch @ 00551010
                       catch() { ... } // from try @ 005510d8 with catch @ 00551010 */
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
                    /* try { // try from 00551088 to 0065108f has its CatchHandler @ 005510d8 */
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00551090 to 006510cf has its CatchHandler @ 00551010 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 005510d0 to 006510d7 has its CatchHandler @ 005510d8 */
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 00551088 with catch @ 005510d8
                       catch() { ... } // from try @ 005510d0 with catch @ 005510d8
                       try { // try from 005510d8 to 006510eb has its CatchHandler @ 00551010 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 005510ec to 00651163 has its CatchHandler @ 005510ec
                       catch() { ... } // from try @ 005510ec with catch @ 005510ec
                       catch() { ... } // from try @ 0055116c with catch @ 005510ec
                       catch() { ... } // from try @ 005511b4 with catch @ 005510ec */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x00451124 | FUN_00551124 */

void FUN_00551124(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00451138 | FUN_00551138 */

void FUN_00551138(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
                    /* try { // try from 00551164 to 0065116b has its CatchHandler @ 005511b4 */
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xf3;
    param_1[1] = param_1[1] ^ 0xf165653785232bf3;
    *param_1 = *param_1 ^ 0xf165653785232bf3;
    param_1[3] = param_1[3] ^ 0xf165653785232bf3;
    param_1[2] = param_1[2] ^ 0xf165653785232bf3;
  }
                    /* try { // try from 0055116c to 006511ab has its CatchHandler @ 005510ec */
  return;
}


/* ELF VA 0x00451170 | FUN_00551170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00551170(void)

{
  int iVar1;
  
  if (((DAT_0096cc58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096cc58), iVar1 != 0)) {
                    /* try { // try from 005511ac to 006511b3 has its CatchHandler @ 005511b4 */
                    /* catch() { ... } // from try @ 00551164 with catch @ 005511b4
                       catch() { ... } // from try @ 005511ac with catch @ 005511b4
                       try { // try from 005511b4 to 006511c7 has its CatchHandler @ 005510ec */
                    /* try { // try from 005511c8 to 0065123f has its CatchHandler @ 005511c8
                       catch() { ... } // from try @ 005511c8 with catch @ 005511c8
                       catch() { ... } // from try @ 00551248 with catch @ 005511c8
                       catch() { ... } // from try @ 00551290 with catch @ 005511c8 */
    DAT_0096e096 = 1;
    uRam000000000096e068 = 0xe2e64f94fcedc65;
    _DAT_0096e060 = 0xf8f8eff4ff4dd6e;
    uRam000000000096e078 = 0x6a7f0e912199b20b;
    _DAT_0096e070 = 0xff1a65c34ef1dd59;
    uRam000000000096e088 = 0x9912f99ba0b;
    _DAT_0096e080 = 0xff2064fa4ffdddfb;
    DAT_0096e08e._0_2_ = 0x6a7f;
    DAT_0096e08e._2_6_ = 0xb56f1498b00b;
    uRam000000000096e028 = 0xf386561b1f1dd61;
    _DAT_0096e020 = 0xf1b65f14ff2dd61;
    uRam000000000096e038 = 0xf1165fc4ff4dd6b;
    _DAT_0096e030 = 0xf2e64f94ff6dd6b;
    uRam000000000096e048 = 0x677f08912a998a0a;
    _DAT_0096e040 = 0x6f7f089128992d6e;
    uRam000000000096e058 = 0xf1265f14fc9dc5e;
    _DAT_0096e050 = 0xe1165c04e69b80b;
    uRam000000000096dfe8 = 0xf1465f94f69bd0b;
    _DAT_0096dfe0 = 0x647f0b912d99b10b;
    uRam000000000096dff8 = 0x677f03911f98b80b;
    _DAT_0096dff0 = 0x6b7f0b911e982d63;
    uRam000000000096e008 = 0xe1465ff4ffbdd67;
    _DAT_0096e000 = 0xf1765c04e698f0a;
    uRam000000000096e018 = 0xf2e64f14fc9dcfb;
    _DAT_0096e010 = 0x6a7f08912d992d50;
    uRam000000000096dfc8 = 0xf1765fa4ffdddfb;
    _DAT_0096dfc0 = 0x6a7f0e912199920b;
    uRam000000000096dfd8 = 0x677f3490bf7834ea;
    _DAT_0096dfd0 = 0xff1a65f44ff4dd66;
    __cxa_atexit(FUN_00551228,&DAT_0096dfc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cc58);
    return;
  }
  return;
}


/* ELF VA 0x00451228 | FUN_00551228 */

void FUN_00551228(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0xce) = 0;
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
                    /* try { // try from 00551240 to 00651247 has its CatchHandler @ 00551290 */
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
                    /* try { // try from 00551248 to 00651287 has its CatchHandler @ 005511c8 */
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00451254 | FUN_00551254 */

void FUN_00551254(void)

{
  int iVar1;
  
                    /* try { // try from 00551288 to 0065128f has its CatchHandler @ 00551290 */
                    /* catch() { ... } // from try @ 00551240 with catch @ 00551290
                       catch() { ... } // from try @ 00551288 with catch @ 00551290
                       try { // try from 00551290 to 006512a3 has its CatchHandler @ 005511c8 */
  if (((DAT_0096cc70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096cc70), iVar1 != 0)) {
                    /* try { // try from 005512a4 to 0065131b has its CatchHandler @ 005512a4
                       catch() { ... } // from try @ 005512a4 with catch @ 005512a4
                       catch() { ... } // from try @ 00551324 with catch @ 005512a4
                       catch() { ... } // from try @ 0055136c with catch @ 005512a4 */
    DAT_0096c9b2 = 1;
    DAT_0096c9ac = 0xcaf0a3dc;
    DAT_0096c9b0 = 0xd581;
    __cxa_atexit(FUN_00551330,&DAT_0096c9ac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cc70);
    return;
  }
  return;
}


/* ELF VA 0x004512e4 | FUN_005512e4 */

void FUN_005512e4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd5;
                    /* try { // try from 0055131c to 00651323 has its CatchHandler @ 0055136c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf3;
                    /* try { // try from 00551324 to 00651363 has its CatchHandler @ 005512a4 */
    *param_1 = *param_1 ^ 0xab95cfbf;
  }
  return;
}


/* ELF VA 0x00451330 | FUN_00551330 */

void FUN_00551330(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00451340 | FUN_00551340 */

void FUN_00551340(void)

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
  uStack_48 = 0x4d6e;
                    /* try { // try from 00551364 to 0065136b has its CatchHandler @ 0055136c */
                    /* catch() { ... } // from try @ 0055131c with catch @ 0055136c
                       catch() { ... } // from try @ 00551364 with catch @ 0055136c
                       try { // try from 0055136c to 0065137f has its CatchHandler @ 005512a4 */
  local_50 = 0xce666d232c44516f;
  uStack_3e = 0xcf0a9f0c054d7b2a;
  uStack_46 = 0xc36657221345;
  uStack_40 = 0x1f9f;
                    /* try { // try from 00551380 to 006513ff has its CatchHandler @ 00551380
                       catch() { ... } // from try @ 00551380 with catch @ 00551380
                       catch() { ... } // from try @ 00551478 with catch @ 00551380 */
  if (((DAT_0096cc88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cc88), iVar2 != 0)) {
    FUN_00551420(&DAT_0096d2dc,&local_50);
    __cxa_atexit(FUN_00551500,&DAT_0096d2dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cc88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00451420 | FUN_00551420 */

void FUN_00551420(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00551470 to 00651477 has its CatchHandler @ 00551484 */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 00551414 with catch @ 00551478
                       try { // try from 00551478 to 006514b3 has its CatchHandler @ 00551380 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00551400 with catch @ 00551484
                       catch() { ... } // from try @ 00551470 with catch @ 00551484 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 00551564 with catch @ 005514b4 */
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


/* ELF VA 0x00451500 | FUN_00551500 */

void FUN_00551500(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00451514 | FUN_00551514 */

void FUN_00551514(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
                    /* try { // try from 00551544 to 0065154b has its CatchHandler @ 005515c0 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xbf;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xcf;
                    /* try { // try from 0055155c to 00651563 has its CatchHandler @ 005515b0 */
    param_1[1] = param_1[1] ^ 0x4fb7d5f3ab95cfbf;
    *param_1 = *param_1 ^ 0x4fb7d5f3ab95cfbf;
    param_1[2] = param_1[2] ^ 0x4fb7d5f3ab95cfbf;
  }
                    /* try { // try from 00551564 to 006515ef has its CatchHandler @ 005514b4 */
  return;
}


/* ELF VA 0x00451568 | FUN_00551568 */

void FUN_00551568(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2eebf9a9dad5ed71;
  local_40 = 0x29ebf6a9d7d5c071;
  local_30 = 0xa1;
  if (((DAT_0096cca0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cca0), iVar2 != 0)) {
    FUN_002d7fe4(&DAT_0096d1f3,&local_40);
    __cxa_atexit(FUN_002d807c,&DAT_0096d1f3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cca0);
  }
                    /* catch() { ... } // from try @ 0055155c with catch @ 005515b0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00551544 with catch @ 005515c0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00451648 | FUN_00551648 */

void FUN_00551648(void)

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
  uStack_58 = 0x655f2fd1a95d579f;
  local_60 = 0x3a3241bfcb37266f;
  uStack_48 = 0x645c2fdfa95a579f;
  uStack_50 = 0x99532fdba95a570f;
  uStack_38 = 0x919e1614c8a73f;
  local_40 = 0x64562fd3a95f573f;
  uStack_31 = 0xe7f5d0d8;
  if (((DAT_0096ccb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ccb8), iVar2 != 0)) {
    FUN_00551734(&DAT_0096d8b0,&local_60);
    __cxa_atexit(FUN_005518dc,&DAT_0096d8b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ccb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00451734 | FUN_00551734 */

void FUN_00551734(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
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
                    /* catch() { ... } // from try @ 00551858 with catch @ 005517c4 */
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
                    /* try { // try from 00551848 to 00651857 has its CatchHandler @ 00551884 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 00551858 to 006518af has its CatchHandler @ 005517c4 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 00551848 with catch @ 00551884 */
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


/* ELF VA 0x004518dc | FUN_005518dc */

void FUN_005518dc(undefined8 *param_1)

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


/* ELF VA 0x004518f4 | FUN_005518f4 */

void FUN_005518f4(void)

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
  undefined5 uStack_48;
  undefined3 local_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x8343eb6a3a6f25fb;
  local_60 = 0xb342de6b0e6eb79b;
  uStack_48 = 0x6b376f17fa;
  uStack_50 = 0x8c43db6b326fb707;
  uStack_3b = 0xbbebdefb4040fe0a;
  local_43 = 0x8643d7;
  uStack_40 = 0xdda09f17fa;
  uStack_78 = 0x8343d96b316f15fa;
  local_80 = 0xb342db6b0d6e36fb;
  uStack_68 = 0xe327bb065f0f4797;
  uStack_70 = 0xe32dbb015f9f18fa;
  if (((DAT_0096ccd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ccd0), iVar2 != 0)) {
    FUN_005519e0(&DAT_0096db68,&local_80);
    __cxa_atexit(FUN_00551c58,&DAT_0096db68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ccd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004519e0 | FUN_005519e0 */

void FUN_005519e0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4d] = 1;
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
                    /* catch() { ... } // from try @ 00551b4c with catch @ 00551ab8 */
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
                    /* try { // try from 00551b3c to 00651b4b has its CatchHandler @ 00551b78 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 00551b4c to 00651ba3 has its CatchHandler @ 00551ab8 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 00551b3c with catch @ 00551b78 */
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
  return;
}


/* ELF VA 0x00451c58 | FUN_00551c58 */

void FUN_00551c58(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x45) = 0;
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


/* ELF VA 0x00451c70 | FUN_00551c70 */

void FUN_00551c70(void)

{
  int iVar1;
  
  if (((DAT_0096cce8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096cce8), iVar1 != 0)) {
    DAT_0096e1e9 = 1;
    memcpy(&DAT_0096e0a0,&DAT_001930a5,0x149);
    __cxa_atexit(FUN_00551d04,&DAT_0096e0a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cce8);
    return;
  }
  return;
}


/* ELF VA 0x00451d04 | FUN_00551d04 */

void FUN_00551d04(undefined8 *param_1)

{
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
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  *(undefined8 *)((long)param_1 + 0x141) = 0;
  *(undefined8 *)((long)param_1 + 0x139) = 0;
  return;
}


/* ELF VA 0x00451d40 | FUN_00551d40 */

void FUN_00551d40(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
                    /* catch() { ... } // from try @ 00551de8 with catch @ 00551d54 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x43363f7f3c32b5;
  local_50 = 0x3d5c37af8f2a67ea;
  uStack_39 = 0xc16b5e2e6a5bd552;
  uStack_41 = 0x3c;
  uStack_40 = 0x11575f186bc389;
  if (((DAT_0096cd00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cd00), iVar2 != 0)) {
    FUN_00551e20(&DAT_0096d36b,&local_50);
                    /* try { // try from 00551dd8 to 00651de7 has its CatchHandler @ 00551e14 */
    __cxa_atexit(FUN_00551f28,&DAT_0096d36b,&PTR_LOOP_008764b0);
                    /* try { // try from 00551de8 to 00651e3f has its CatchHandler @ 00551d54 */
    FUN_00850a04(&DAT_0096cd00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00451e20 | FUN_00551e20 */

void FUN_00551e20(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00451f28 | FUN_00551f28 */

void FUN_00551f28(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00451f3c | FUN_00551f3c */

void FUN_00551f3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x8f;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xe7;
    param_1[1] = param_1[1] ^ 0xedc1e78fafbbe305;
    *param_1 = *param_1 ^ 0xedc1e78fafbbe305;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xc1;
    param_1[2] = param_1[2] ^ 0xedc1e78fafbbe305;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xafbbe305;
  }
  return;
}


/* ELF VA 0x00451fb8 | FUN_00551fb8 */

void FUN_00551fb8(void)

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
  uStack_68 = 0x3d76373a7f3b32b0;
  local_70 = 0x3d5e37af8f0a68ea;
  uStack_58 = 0x5211c7037e3932b5;
  uStack_60 = 0x3d4036377f0433b5;
  uStack_48 = 0x5d11555f116b57d5;
  local_50 = 0x58115c5f2e6a5dd5;
  uStack_38 = 0x10665e116b5ed5;
  uStack_40 = 0x61105c5f1a6b61d4;
  local_31 = 0xbb6fd46f;
  if (((DAT_0096cd18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cd18), iVar2 != 0)) {
    FUN_005520ac(&DAT_0096da30,&local_70);
    __cxa_atexit(FUN_005522d4,&DAT_0096da30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cd18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004520ac | FUN_005520ac */

void FUN_005520ac(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005521d8 with catch @ 0055214c */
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
                    /* try { // try from 005521c8 to 006521d7 has its CatchHandler @ 00552204 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 005521d8 to 0065222f has its CatchHandler @ 0055214c */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 005521c8 with catch @ 00552204 */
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


/* ELF VA 0x004522d4 | FUN_005522d4 */

void FUN_005522d4(undefined8 *param_1)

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


/* ELF VA 0x004522ec | FUN_005522ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005522ec(void)

{
  int iVar1;
  
  if (((DAT_0096cd30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096cd30), iVar1 != 0)) {
    uRam000000000096df98 = 0xcbdbdd10c523a73d;
    _DAT_0096df90 = 0xc3dbe211554dc159;
    uRam000000000096dfa8 = 0x76c053;
    _DAT_0096dfa0 = 0xa3aa8f6ab7d39e3c;
    ram0x0096dfb3 = 0xf33f56b1878e43a4;
    _DAT_0096dfab = 0xa3bb8f41a4;
    DAT_0096dfb0._0_3_ = 0x4bc150;
    DAT_0096dfbb = 1;
    uRam000000000096df58 = 0x53b28f4aa44ec150;
    _DAT_0096df50 = 0xa39a8e7ca543c16d;
    uRam000000000096df68 = 0xa2b58fe1f722a43d;
    _DAT_0096df60 = 0xf2daea11f522ae3d;
    uRam000000000096df78 = 0x53848e40a471c058;
    _DAT_0096df70 = 0xa3b68f71a571c06c;
    uRam000000000096df88 = 0xa32be311cd23ac3d;
    _DAT_0096df80 = 0xc5dbea11f522ae3d;
    uRam000000000096df18 = 0xa3bb8f76a5d3a13d;
    _DAT_0096df10 = 0xc9dbe711c723af3d;
    uRam000000000096df28 = 0xcedb7f4ea472c06f;
    _DAT_0096df20 = 0xa2848e7ca546c151;
    uRam000000000096df38 = 0xa3b48f71a544c1cd;
    _DAT_0096df30 = 0xcadbe111c723af3d;
    uRam000000000096df48 = 0xa28e8e7fa552c1cd;
    _DAT_0096df40 = 0x5d858e4da472c055;
    uRam000000000096def8 = 0xa22bea11cd23983c;
    _DAT_0096def0 = 0xf0dae511c023b33d;
    uRam000000000096df08 = 0xcedbdf10c023963c;
    _DAT_0096df00 = 0x53b38f72a543c165;
    __cxa_atexit(FUN_0055239c,&DAT_0096def0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cd30);
    return;
  }
  return;
}


/* ELF VA 0x0045239c | FUN_0055239c */

void FUN_0055239c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0xc3) = 0;
  *(undefined8 *)((long)param_1 + 0xbb) = 0;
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
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  return;
}


/* ELF VA 0x004523c4 | FUN_005523c4 */

void FUN_005523c4(void)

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
  uStack_48 = 0xfbb6203333fa1b49;
  local_50 = 0xfba021abc3f44016;
  uStack_38 = 0xe74f5b5e957b29;
  uStack_40 = 0x9ce7d10732c71a49;
  local_31 = 0x45752999;
  if (((DAT_0096cd48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cd48), iVar2 != 0)) {
    FUN_005524a8(&DAT_0096d47a,&local_50);
    __cxa_atexit(FUN_005525d0,&DAT_0096d47a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cd48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004524a8 | FUN_005524a8 */

void FUN_005524a8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004525d0 | FUN_005525d0 */

void FUN_005525d0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004525e4 | FUN_005525e4 */

void FUN_005525e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xf9;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xcb;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x45;
    param_1[1] = param_1[1] ^ 0x2b37f18be345cbf9;
    *param_1 = *param_1 ^ 0x2b37f18be345cbf9;
    param_1[3] = param_1[3] ^ 0x2b37f18be345cbf9;
    param_1[2] = param_1[2] ^ 0x2b37f18be345cbf9;
  }
  return;
}


/* ELF VA 0x0045263c | FUN_0055263c */

void FUN_0055263c(void)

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
  uStack_48 = 0xafb4b5d0d9d50147;
  local_50 = 0xae97b54529e4512a;
  uStack_38 = 0xd9d5b5beb96415;
  uStack_40 = 0xffd8d0b5b6b9f175;
  local_31 = 0xc0;
  uStack_30 = 0x9ddb588b86915;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00552784 with catch @ 00552674
                        */
  if (((DAT_0096cd60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cd60), iVar2 != 0)) {
                    /* try { // try from 005526c0 to 00652783 has its CatchHandler @ 00552784 */
    FUN_0055271c(&DAT_0096d617,&local_50);
    __cxa_atexit(FUN_00552864,&DAT_0096d617,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cd60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045271c | FUN_0055271c */

void FUN_0055271c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005526c0 with catch @ 00552784
                       try { // try from 00552784 to 00652787 has its CatchHandler @ 00552674 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00552788 to 0065278b has its CatchHandler @ 005527a4 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00552788 with catch @ 005527a4
                        */
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00552838 with catch @ 005527a8 */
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
                    /* try { // try from 00552828 to 00652837 has its CatchHandler @ 0055285c */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 00552838 to 00652887 has its CatchHandler @ 005527a8 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 00552828 with catch @ 0055285c */
  param_1[0x26] = param_2[0x26];
  return;
}


/* ELF VA 0x00452864 | FUN_00552864 */

void FUN_00552864(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00452878 | FUN_00552878 */

void FUN_00552878(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x65;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x65;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 9;
    param_1[1] = param_1[1] ^ 0x7f0965650969d1c5;
    *param_1 = *param_1 ^ 0x7f0965650969d1c5;
    param_1[3] = param_1[3] ^ 0x7f0965650969d1c5;
    param_1[2] = param_1[2] ^ 0x7f0965650969d1c5;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x969d1c5;
  }
  return;
}


/* ELF VA 0x004528ec | FUN_005528ec */

void FUN_005528ec(void)

{
  int iVar1;
  
  if (((DAT_0096cd78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096cd78), iVar1 != 0)) {
    DAT_0096d168 = 0x18d;
    DAT_0096d160 = 0x3854c896f89d35d;
    __cxa_atexit(FUN_005529a8,&DAT_0096d160,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cd78);
    return;
  }
  return;
}


/* ELF VA 0x00452970 | FUN_00552970 */

void FUN_00552970(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8d;
    *param_1 = *param_1 ^ 0xbb55ff59df597b8d;
  }
                    /* try { // try from 005529a4 to 00652bf3 has its CatchHandler @ 005529a4
                       catch() { ... } // from try @ 005529a4 with catch @ 005529a4
                       catch() { ... } // from try @ 00552c20 with catch @ 005529a4
                       catch() { ... } // from try @ 00552cd4 with catch @ 005529a4
                       catch() { ... } // from try @ 00552d24 with catch @ 005529a4
                       catch() { ... } // from try @ 00552dc8 with catch @ 005529a4
                       catch() { ... } // from try @ 00552f34 with catch @ 005529a4 */
  return;
}


/* ELF VA 0x004529a8 | FUN_005529a8 */

void FUN_005529a8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004529b8 | FUN_005529b8 */

void FUN_005529b8(void)

{
  int iVar1;
  
  if (((DAT_0096cd90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096cd90), iVar1 != 0)) {
    DAT_0096d1a0 = 0xcf44b8479f30df3c;
    DAT_0096d1a8 = 0xc2608527;
    DAT_0096d1ac = 0x167;
    __cxa_atexit(FUN_00552a9c,&DAT_0096d1a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cd90);
    return;
  }
  return;
}


/* ELF VA 0x00452a48 | FUN_00552a48 */

void FUN_00552a48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x67;
    *param_1 = *param_1 ^ 0xef379d67b145a519;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb145a519;
  }
  return;
}


/* ELF VA 0x00452a9c | FUN_00552a9c */

void FUN_00552a9c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00452aac | FUN_00552aac */

void FUN_00552aac(void)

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
  uStack_48 = 0xa994f853e3;
  local_50 = 0x8f4a510965e502be;
  uStack_3b = 0x29f69d3381d73aa1;
  uStack_43 = 0x8e5651;
  uStack_40 = 0xa594cf52d2;
  if (((DAT_0096cda8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cda8), iVar2 != 0)) {
    FUN_00552b8c(&DAT_0096d34d,&local_50);
    __cxa_atexit(FUN_00552c84,&DAT_0096d34d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cda8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00452b8c | FUN_00552b8c */

void FUN_00552b8c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00552bf4 to 00652bfb has its CatchHandler @ 00553078 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00552c14 to 00652c1f has its CatchHandler @ 00553060 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 00552c20 to 00652cc7 has its CatchHandler @ 005529a4 */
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


/* ELF VA 0x00452c84 | FUN_00552c84 */

void FUN_00552c84(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00452c98 | FUN_00552c98 */

void FUN_00552c98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
                    /* try { // try from 00552cc8 to 00652cd3 has its CatchHandler @ 00553050 */
                    /* try { // try from 00552cd4 to 00652d17 has its CatchHandler @ 005529a4 */
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x5feb8129454d8351;
    *param_1 = *param_1 ^ 0x5feb8129454d8351;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x29;
    param_1[2] = param_1[2] ^ 0x5feb8129454d8351;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x454d8351;
  }
  return;
}


/* ELF VA 0x00452d00 | FUN_00552d00 */

void FUN_00552d00(void)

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
                    /* try { // try from 00552d18 to 00652d23 has its CatchHandler @ 0055304c */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00552d24 to 00652dbb has its CatchHandler @ 005529a4 */
  uStack_48 = 0x8e51519995f953e4;
  local_50 = 0x8f4b510965c90fbe;
  uStack_38 = 0x6750ab94fd53e3;
  uStack_40 = 0x8f5551a994f553d3;
  local_31 = 0x7f;
  uStack_30 = 0xeb32f9f59d0b80;
  if (((DAT_0096cdc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cdc0), iVar2 != 0)) {
    FUN_003f8370(&DAT_0096d63f,&local_50);
    __cxa_atexit(FUN_003f84b8,&DAT_0096d63f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cdc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00452de0 | FUN_00552de0 */

void FUN_00552de0(void)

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
  uStack_58 = 0xb01f0d4757919daa;
  local_60 = 0xb1190d6157016d30;
  uStack_48 = 0xfecb;
  uStack_50 = 0xd1775524a7ad9c99;
  uStack_3e = 0x4d95b0240c4857a6;
  local_46 = 0xb0270c475701;
  uStack_40 = 0x9c98;
  if (((DAT_0096cdd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cdd8), iVar2 != 0)) {
                    /* try { // try from 00552e64 to 00652e67 has its CatchHandler @ 00553014 */
    FUN_00552ec0(&DAT_0096d788,&local_60);
    __cxa_atexit(FUN_00553020,&DAT_0096d788,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cdd8);
  }
                    /* try { // try from 00552e2c to 00652e2f has its CatchHandler @ 00553024 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00452ec0 | FUN_00552ec0 */

void FUN_00552ec0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 00552ef8 to 00652efb has its CatchHandler @ 00553004 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00552f30 to 00652f33 has its CatchHandler @ 00552ff4 */
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 00552f34 to 006530a7 has its CatchHandler @ 005529a4 */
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
                    /* catch() { ... } // from try @ 00552f30 with catch @ 00552ff4 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 00552ef8 with catch @ 00553004 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 00552e64 with catch @ 00553014 */
  param_1[0x29] = param_2[0x29];
  return;
}


/* ELF VA 0x00453020 | FUN_00553020 */

void FUN_00553020(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00552e2c with catch @ 00553024 */
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00453034 | FUN_00553034 */

void FUN_00553034(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00552dbc with catch @ 00553038 */
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
                    /* catch() { ... } // from try @ 00552d18 with catch @ 0055304c */
                    /* catch() { ... } // from try @ 00552cc8 with catch @ 00553050 */
                    /* catch() { ... } // from try @ 00552c14 with catch @ 00553060 */
                    /* catch() { ... } // from try @ 00552bf4 with catch @ 00553078 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x1b;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x4d;
    param_1[1] = param_1[1] ^ 0x61a7ddf587214d1b;
    *param_1 = *param_1 ^ 0x61a7ddf587214d1b;
    param_1[3] = param_1[3] ^ 0x61a7ddf587214d1b;
    param_1[2] = param_1[2] ^ 0x61a7ddf587214d1b;
    param_1[4] = param_1[4] ^ 0x61a7ddf587214d1b;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x00453094 | FUN_00553094 */

void FUN_00553094(void)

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
  
                    /* try { // try from 005530a8 to 0065315f has its CatchHandler @ 005530a8
                       catch() { ... } // from try @ 005530a8 with catch @ 005530a8
                       catch() { ... } // from try @ 00553174 with catch @ 005530a8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x7974dba387e23145;
  local_60 = 0x4975d7a3b0e32b45;
  uStack_48 = 0x45;
  uStack_50 = 0x4475d3a3b7e33545;
  uStack_3f = 0x959d8043c3d5805b;
  local_47 = 0x292db253b0e333;
  uStack_40 = 0x25;
  if (((DAT_0096cdf0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cdf0), iVar2 != 0)) {
    FUN_00553174(&DAT_0096d6df,&local_60);
    __cxa_atexit(FUN_005532cc,&DAT_0096d6df,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cdf0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00453174 | FUN_00553174 */

void FUN_00553174(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0055316c with catch @ 005531d4 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00553160 with catch @ 005531e4 */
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


/* ELF VA 0x004532cc | FUN_005532cc */

void FUN_005532cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004532e0 | FUN_005532e0 */

void FUN_005532e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x95;
    param_1[1] = param_1[1] ^ 0xf9a5637305338b95;
    *param_1 = *param_1 ^ 0xf9a5637305338b95;
    param_1[3] = param_1[3] ^ 0xf9a5637305338b95;
    param_1[2] = param_1[2] ^ 0xf9a5637305338b95;
    param_1[4] = param_1[4] ^ 0xf9a5637305338b95;
  }
  return;
}


/* ELF VA 0x00453330 | FUN_00553330 */

undefined * FUN_00553330(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005533c8 with catch @ 0055333c */
  if (((DAT_0096ce08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ce08), iVar1 != 0)) {
    FUN_005536d8();
    FUN_00553898(&DAT_0096d2a8);
    DAT_0096ce00 = &DAT_0096d2a8;
    FUN_00850a04(&DAT_0096ce08);
    return DAT_0096ce00;
  }
  return DAT_0096ce00;
}


/* ELF VA 0x004533cc | FUN_005533cc */

undefined * FUN_005533cc(void)

{
  int iVar1;
  
  if (((DAT_0096ce20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ce20), iVar1 != 0)) {
    FUN_005538d4();
    FUN_00553a70(&DAT_0096d219);
    DAT_0096ce18 = &DAT_0096d219;
    FUN_00850a04(&DAT_0096ce20);
    return DAT_0096ce18;
  }
                    /* catch() { ... } // from try @ 005533b8 with catch @ 005533f4 */
  return DAT_0096ce18;
}


/* ELF VA 0x00453468 | FUN_00553468 */

undefined * FUN_00553468(void)

{
  int iVar1;
  
  if (((DAT_0096ce38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ce38), iVar1 != 0)) {
    FUN_00553ac0();
    FUN_00553c70(&DAT_0096d25b);
    DAT_0096ce30 = &DAT_0096d25b;
    FUN_00850a04(&DAT_0096ce38);
    return DAT_0096ce30;
  }
  return DAT_0096ce30;
}


/* ELF VA 0x00453504 | FUN_00553504 */

undefined8 FUN_00553504(void)

{
  int iVar1;
  
  if (((DAT_0096ce50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ce50), iVar1 != 0)) {
    FUN_00553cd0();
    DAT_0096ce48 = FUN_00553d60(&DAT_0096d1b0);
    FUN_00850a04(&DAT_0096ce50);
    return DAT_0096ce48;
  }
  return DAT_0096ce48;
}


/* ELF VA 0x004535a0 | FUN_005535a0 */

undefined8 FUN_005535a0(void)

{
  int iVar1;
  
  if (((DAT_0096ce68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ce68), iVar1 != 0)) {
    FUN_00553dc0();
                    /* catch() { ... } // from try @ 0055368c with catch @ 005535f4 */
    DAT_0096ce60 = FUN_00553e3c(&DAT_0096d1c0);
    FUN_00850a04(&DAT_0096ce68);
    return DAT_0096ce60;
  }
  return DAT_0096ce60;
}


/* ELF VA 0x0045363c | FUN_0055363c */

undefined * FUN_0055363c(void)

{
  int iVar1;
  
                    /* try { // try from 0055367c to 0065368b has its CatchHandler @ 005536b8 */
  if (((DAT_0096ce80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ce80), iVar1 != 0)) {
    FUN_00553ebc();
                    /* try { // try from 0055368c to 006536e3 has its CatchHandler @ 005535f4 */
    FUN_005540f8(&DAT_0096d667);
    DAT_0096ce78 = &DAT_0096d667;
    FUN_00850a04(&DAT_0096ce80);
                    /* catch() { ... } // from try @ 0055367c with catch @ 005536b8 */
    return DAT_0096ce78;
  }
  return DAT_0096ce78;
}


/* ELF VA 0x004536d8 | FUN_005536d8 */

void FUN_005536d8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xd786ed4696315e3b;
  local_40 = 0xb9e98c17c9c07c3b;
  local_30 = 0x783ed7997903653;
  if (((DAT_0096ce10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ce10), iVar2 != 0)) {
    FUN_005537b8(&DAT_0096d2a8,&local_40);
    __cxa_atexit(FUN_00553888,&DAT_0096d2a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ce10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004537b8 | FUN_005537b8 */

void FUN_005537b8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00453888 | FUN_00553888 */

void FUN_00553888(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00453898 | FUN_00553898 */

void FUN_00553898(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x7393dc74711e7eb;
    *param_1 = *param_1 ^ 0x7393dc74711e7eb;
    param_1[2] = param_1[2] ^ 0x7393dc74711e7eb;
  }
  return;
}


/* ELF VA 0x004538d4 | FUN_005538d4 */

void FUN_005538d4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe98017f2c16e3a;
  local_40 = 0xb6e98317f9c1463b;
  uStack_31 = 0x11523bbf;
                    /* catch() { ... } // from try @ 005539b0 with catch @ 0055391c */
  if (((DAT_0096ce28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ce28), iVar2 != 0)) {
    FUN_005539b8(&DAT_0096d219,&local_40);
    __cxa_atexit(FUN_00553a60,&DAT_0096d219,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ce28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004539b8 | FUN_005539b8 */

void FUN_005539b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 005539a0 with catch @ 005539dc */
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


/* ELF VA 0x00453a60 | FUN_00553a60 */

void FUN_00553a60(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00453a70 | FUN_00553a70 */

void FUN_00553a70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xeb;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xe7;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x11;
    param_1[1] = param_1[1] ^ 0x7393dc74711e7eb;
    *param_1 = *param_1 ^ 0x7393dc74711e7eb;
  }
  return;
}


/* ELF VA 0x00453ac0 | FUN_00553ac0 */

void FUN_00553ac0(void)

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
  uStack_38 = 0xed72979336cb;
  local_40 = 0xb3e98317f5c1753b;
  uStack_32 = 0xd683;
  uStack_30 = 0x3d779793366a;
  if (((DAT_0096ce40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ce40), iVar2 != 0)) {
    FUN_00553ba0(&DAT_0096d25b,&local_40);
    __cxa_atexit(FUN_00553c60,&DAT_0096d25b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ce40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00453ba0 | FUN_00553ba0 */

void FUN_00553ba0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00453c60 | FUN_00553c60 */

void FUN_00553c60(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x00453c70 | FUN_00553c70 */

void FUN_00553c70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
                    /* catch() { ... } // from try @ 00553d18 with catch @ 00553c88 */
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x3d;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 199;
    param_1[1] = param_1[1] ^ 0x7393dc74711e7eb;
    *param_1 = *param_1 ^ 0x7393dc74711e7eb;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x4711e7eb;
  }
  return;
}


/* ELF VA 0x00453cd0 | FUN_00553cd0 */

void FUN_00553cd0(void)

{
  int iVar1;
  
                    /* try { // try from 00553d08 to 00653d17 has its CatchHandler @ 00553d3c */
  if (((DAT_0096ce58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ce58), iVar1 != 0)) {
                    /* try { // try from 00553d18 to 00653d67 has its CatchHandler @ 00553c88 */
                    /* catch() { ... } // from try @ 00553d08 with catch @ 00553d3c */
    DAT_0096d1b0 = 0x86e88517f8c1463b;
    DAT_0096d1b8 = 0xfdc1593b;
    DAT_0096d1bc = 0x1c7;
    __cxa_atexit(FUN_00553db0,&DAT_0096d1b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ce58);
    return;
  }
  return;
}


/* ELF VA 0x00453d60 | FUN_00553d60 */

void FUN_00553d60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 199;
    *param_1 = *param_1 ^ 0x7393dc74711e7eb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x4711e7eb;
  }
  return;
}


/* ELF VA 0x00453db0 | FUN_00553db0 */

void FUN_00553db0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00453dc0 | FUN_00553dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00553dc0(void)

{
  int iVar1;
  
  if (((DAT_0096ce70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ce70), iVar1 != 0)) {
    uRam000000000096d1c8 = 0x1398d17c1c05f3b;
    _DAT_0096d1c0 = 0xbce98c17f7c1453b;
    __cxa_atexit(FUN_00553eac,&DAT_0096d1c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ce70);
    return;
  }
  return;
}


/* ELF VA 0x00453e3c | FUN_00553e3c */

void FUN_00553e3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 199;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x3d;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x39;
    *param_1 = *param_1 ^ 0x7393dc74711e7eb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x4711e7eb;
  }
  return;
}


/* ELF VA 0x00453eac | FUN_00553eac */

void FUN_00553eac(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00453ebc | FUN_00553ebc */

void FUN_00553ebc(void)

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
  uStack_48 = 0xd6198d17c1c05f3b;
  local_50 = 0xbce98c17f7c1453b;
  uStack_38 = 0xe98317fcc1593b;
  uStack_40 = 0xb4e98d17f0c1c76a;
  local_31 = 0xb5;
  uStack_30 = 0x398117f9c15d3b;
  if (((DAT_0096ce88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ce88), iVar2 != 0)) {
    FUN_00553f9c(&DAT_0096d667,&local_50);
    __cxa_atexit(FUN_005540e4,&DAT_0096d667,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ce88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00453f9c | FUN_00553f9c */

void FUN_00553f9c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004540e4 | FUN_005540e4 */

void FUN_005540e4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004540f8 | FUN_005540f8 */

void FUN_005540f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 199;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x3d;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x39;
    param_1[1] = param_1[1] ^ 0x7393dc74711e7eb;
    *param_1 = *param_1 ^ 0x7393dc74711e7eb;
    param_1[3] = param_1[3] ^ 0x7393dc74711e7eb;
    param_1[2] = param_1[2] ^ 0x7393dc74711e7eb;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x4711e7eb;
  }
  return;
}


/* ELF VA 0x0045416c | FUN_0055416c */

void FUN_0055416c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x772dd3c21f396f75;
  local_40 = 0xa7bdbcaf77531d1b;
  if (((DAT_0096cea0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cea0), iVar2 != 0)) {
    FUN_0055426c(&DAT_0096d1d0,&local_40);
    __cxa_atexit(FUN_005542fc,&DAT_0096d1d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cea0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00454244 | FUN_00554244 */

void FUN_00554244(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x779d037fcf83bfcb;
    *param_1 = *param_1 ^ 0x779d037fcf83bfcb;
  }
  return;
}


/* ELF VA 0x0045426c | FUN_0055426c */

void FUN_0055426c(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00554270 to 00654277 has its CatchHandler @ 005542ac */
  param_1[0x10] = 1;
                    /* try { // try from 00554278 to 006542db has its CatchHandler @ 00554228 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00554270 with catch @ 005542ac */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 005543f0 with catch @ 005542dc */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x004542fc | FUN_005542fc */

void FUN_005542fc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00454308 | FUN_00554308 */

void FUN_00554308(void)

{
  int iVar1;
  
                    /* try { // try from 00554340 to 00654343 has its CatchHandler @ 005543f0 */
  if (((DAT_0096ceb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096ceb8), iVar1 != 0)) {
    DAT_0096d158 = 1;
    DAT_0096d150 = 0x7dd82530e982b212;
    __cxa_atexit(FUN_005543b4,&DAT_0096d150,&PTR_LOOP_008764b0);
                    /* try { // try from 00554380 to 00654387 has its CatchHandler @ 005543f8 */
    FUN_00850a04(&DAT_0096ceb8);
    return;
  }
  return;
}


/* ELF VA 0x0045438c | FUN_0055438c */

void FUN_0055438c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x7dbd49499df19131;
  }
  return;
}


/* ELF VA 0x004543b4 | FUN_005543b4 */

void FUN_005543b4(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004543c0 | FUN_005543c0 */

void FUN_005543c0(void)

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
  uStack_48 = 0xd59b8057;
                    /* try { // try from 005543e8 to 006543ef has its CatchHandler @ 005543f0 */
                    /* catch() { ... } // from try @ 00554340 with catch @ 005543f0
                       catch() { ... } // from try @ 005543e8 with catch @ 005543f0
                       try { // try from 005543f0 to 0065442b has its CatchHandler @ 005542dc */
                    /* catch() { ... } // from try @ 00554380 with catch @ 005543f8 */
  local_50 = 0x75dbfc0bdb9bac57;
  uStack_3c = 0x6bfbeb3a1bb19f65;
  uStack_44 = 0x75dbfd0b;
  uStack_40 = 0xbb6b8157;
  if (((DAT_0096ced0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ced0), iVar2 != 0)) {
    FUN_005544a0(&DAT_0096d313,&local_50);
    __cxa_atexit(FUN_00554590,&DAT_0096d313,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ced0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004544a0 | FUN_005544a0 */

void FUN_005544a0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00554538 to 006545ab has its CatchHandler @ 00554538
                       catch() { ... } // from try @ 00554538 with catch @ 00554538
                       catch() { ... } // from try @ 00554660 with catch @ 00554538 */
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


/* ELF VA 0x00454590 | FUN_00554590 */

void FUN_00554590(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004545a4 | FUN_005545a4 */

void FUN_005545a4(ulong *param_1)

{
                    /* try { // try from 005545ac to 006545b3 has its CatchHandler @ 00554710 */
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
                    /* try { // try from 005545e8 to 006545ef has its CatchHandler @ 005546f0 */
    param_1[1] = param_1[1] ^ 0xcb0b4fdb6b4b3b87;
    *param_1 = *param_1 ^ 0xcb0b4fdb6b4b3b87;
    param_1[2] = param_1[2] ^ 0xcb0b4fdb6b4b3b87;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x6b4b3b87;
  }
  return;
}


/* ELF VA 0x004545fc | FUN_005545fc */

void FUN_005545fc(void)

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
                    /* try { // try from 00554614 to 0065461b has its CatchHandler @ 005546d0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x49a4e50aeb6bc9ca;
  local_50 = 0x18c08f618e9be9cb;
  uStack_38 = 0xc18a61859bf6cb;
  uStack_40 = 0x23c11508ebf59ba9;
  local_31 = 0x4bf3cb23;
  if (((DAT_0096cee8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cee8), iVar2 != 0)) {
    FUN_005546e0(&DAT_0096d49e,&local_50);
                    /* catch() { ... } // from try @ 00554658 with catch @ 00554690 */
    __cxa_atexit(FUN_00554808,&DAT_0096d49e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cee8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00554658 to 0065465f has its CatchHandler @ 00554690 */
                    /* try { // try from 00554660 to 0065472b has its CatchHandler @ 00554538 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004546e0 | FUN_005546e0 */

void FUN_005546e0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
                    /* catch() { ... } // from try @ 005545e8 with catch @ 005546f0 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 005545ac with catch @ 00554710 */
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


/* ELF VA 0x00454808 | FUN_00554808 */

void FUN_00554808(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0045481c | FUN_0055481c */

void FUN_0055481c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x1b;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x4b;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x4b;
                    /* catch() { ... } // from try @ 005548f8 with catch @ 0055486c */
    param_1[1] = param_1[1] ^ 0x991135b13b4b4b1b;
    *param_1 = *param_1 ^ 0x991135b13b4b4b1b;
    param_1[3] = param_1[3] ^ 0x991135b13b4b4b1b;
    param_1[2] = param_1[2] ^ 0x991135b13b4b4b1b;
  }
  return;
}


/* ELF VA 0x00454874 | FUN_00554874 */

void FUN_00554874(void)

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
  uStack_48 = 0xf933a25a5fc1ebd2;
  local_50 = 0xa862c9353a31cbd3;
  uStack_38 = 0x353231d3d3;
  uStack_40 = 0x90aa35b5f53b9b3;
  local_33 = 0x9663cd;
  uStack_30 = 0xe53731d3d3;
                    /* try { // try from 005548e8 to 006548f7 has its CatchHandler @ 00554924 */
  if (((DAT_0096cf00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cf00), iVar2 != 0)) {
                    /* try { // try from 005548f8 to 0065494f has its CatchHandler @ 0055486c */
    FUN_00554954(&DAT_0096d530,&local_50);
    __cxa_atexit(FUN_00554a8c,&DAT_0096d530,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cf00);
                    /* catch() { ... } // from try @ 005548e8 with catch @ 00554924 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00454954 | FUN_00554954 */

void FUN_00554954(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00454a8c | FUN_00554a8c */

void FUN_00554a8c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00454aa0 | FUN_00554aa0 */

void FUN_00554aa0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
                    /* catch() { ... } // from try @ 00554b70 with catch @ 00554adc */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xe5;
    param_1[1] = param_1[1] ^ 0x29b373e58fe16903;
    *param_1 = *param_1 ^ 0x29b373e58fe16903;
    param_1[3] = param_1[3] ^ 0x29b373e58fe16903;
    param_1[2] = param_1[2] ^ 0x29b373e58fe16903;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x8fe16903;
  }
  return;
}


/* ELF VA 0x00454af8 | FUN_00554af8 */

void FUN_00554af8(void)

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
  uStack_48 = 0x5749e8214fa1e301;
  local_50 = 0x5349eb214fa1c201;
  uStack_38 = 0x3b238d4e2fcf8f6c;
  uStack_40 = 0x3b238dd170a0ef01;
  local_30 = 0x5f61;
                    /* try { // try from 00554b70 to 00654bc7 has its CatchHandler @ 00554adc */
  if (((DAT_0096cf18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cf18), iVar2 != 0)) {
    FUN_00554bd8(&DAT_0096d433,&local_50);
                    /* catch() { ... } // from try @ 00554b60 with catch @ 00554b9c */
    __cxa_atexit(FUN_00554cf8,&DAT_0096d433,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cf18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00554b60 to 00654b6f has its CatchHandler @ 00554b9c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00454bd8 | FUN_00554bd8 */

void FUN_00554bd8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00454cf8 | FUN_00554cf8 */

void FUN_00554cf8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00454d0c | FUN_00554d0c */

void FUN_00554d0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xd1;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x5f;
    param_1[1] = param_1[1] ^ 0xeb995df1ff715fd1;
    *param_1 = *param_1 ^ 0xeb995df1ff715fd1;
    param_1[3] = param_1[3] ^ 0xeb995df1ff715fd1;
    param_1[2] = param_1[2] ^ 0xeb995df1ff715fd1;
  }
  return;
}


/* ELF VA 0x00454d58 | FUN_00554d58 */

void FUN_00554d58(void)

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
  uStack_58 = 0x3da3856d3218bba1;
  local_60 = 0x31a31d9d3d1894a1;
  uStack_48 = 0xa1;
  uStack_50 = 0x3ea3189d011989a0;
  uStack_3f = 0x71aac77df36d4cda;
  local_47 = 0x52c17d6d92e9bb;
  uStack_40 = 0xfa;
  if (((DAT_0096cf30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cf30), iVar2 != 0)) {
    FUN_00554e38(&DAT_0096d709,&local_60);
    __cxa_atexit(FUN_00554f90,&DAT_0096d709,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cf30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00554e54 with catch @ 00554dc0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00454e38 | FUN_00554e38 */

void FUN_00554e38(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
                    /* try { // try from 00554e44 to 00654e53 has its CatchHandler @ 00554e80 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00554e54 to 00654eab has its CatchHandler @ 00554dc0 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00554e44 with catch @ 00554e80 */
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


/* ELF VA 0x00454f90 | FUN_00554f90 */

void FUN_00554f90(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00454fa4 | FUN_00554fa4 */

void FUN_00554fa4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x71;
    param_1[1] = param_1[1] ^ 0x8373ad4dbdc90b71;
    *param_1 = *param_1 ^ 0x8373ad4dbdc90b71;
    param_1[3] = param_1[3] ^ 0x8373ad4dbdc90b71;
    param_1[2] = param_1[2] ^ 0x8373ad4dbdc90b71;
    param_1[4] = param_1[4] ^ 0x8373ad4dbdc90b71;
  }
  return;
}


/* ELF VA 0x00454ff4 | FUN_00554ff4 */

void FUN_00554ff4(void)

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
  uStack_58 = 0x8a21f9d95e984a0;
  local_60 = 0x33a31f9d081990a1;
  uStack_48 = 0xa0;
  uStack_50 = 0x1a21d9d3d18baa1;
  uStack_3f = 0x71aac67df86d72db;
  local_47 = 0x53c77d6d92e987;
  uStack_40 = 0xc1;
  if (((DAT_0096cf48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cf48), iVar2 != 0)) {
    FUN_00554e38(&DAT_0096d733,&local_60);
    __cxa_atexit(FUN_00554f90,&DAT_0096d733,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cf48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004550d4 | FUN_005550d4 */

void FUN_005550d4(void)

{
  int iVar1;
  
  if (((DAT_0096cf60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096cf60), iVar1 != 0)) {
    DAT_0096d178 = 0x137;
    DAT_0096d170 = 0x67365f35b02fd814;
    __cxa_atexit(FUN_00555190,&DAT_0096d170,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cf60);
    return;
  }
  return;
}


/* ELF VA 0x00455158 | FUN_00555158 */

void FUN_00555158(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *param_1 = *param_1 ^ 0x9592b41c54dfb37;
  }
  return;
}


/* ELF VA 0x00455190 | FUN_00555190 */

void FUN_00555190(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004551a0 | FUN_005551a0 */

void FUN_005551a0(void)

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
  uStack_58 = 0x619677ceda0fe91a;
  local_60 = 0xbf91a9f88fef41b;
  uStack_48 = 0x61a976fadb90bbe3;
  uStack_50 = 0x919977f5dbaeba73;
  uStack_38 = 0x199fb0ffd51b;
  local_40 = 0xbf987c0da9fbb79;
  uStack_32 = 0xcf9;
  uStack_30 = 0xa766bbffd11b;
  if (((DAT_0096cf78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cf78), iVar2 != 0)) {
    FUN_00555288(&DAT_0096d8f0,&local_60);
    __cxa_atexit(FUN_00555448,&DAT_0096d8f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cf78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00455288 | FUN_00555288 */

void FUN_00555288(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x36] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 005552a8 to 006552ab has its CatchHandler @ 005552e4 */
  param_1[2] = param_2[2];
                    /* try { // try from 005552ac to 006552fb has its CatchHandler @ 00555260 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 005552a8 with catch @ 005552e4 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 00555348 with catch @ 005552fc */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 00555344 to 00655347 has its CatchHandler @ 00555380 */
                    /* try { // try from 00555348 to 00655397 has its CatchHandler @ 005552fc */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 00555344 with catch @ 00555380 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 005553e4 with catch @ 00555398 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 005553e0 to 006553e3 has its CatchHandler @ 00555458 */
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 005553e4 to 0065546f has its CatchHandler @ 00555398 */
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


/* ELF VA 0x00455448 | FUN_00555448 */

void FUN_00555448(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2e) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* catch() { ... } // from try @ 005553e0 with catch @ 00555458 */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00455460 | FUN_00555460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00555460(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005554bc with catch @ 00555470 */
  if (((DAT_0096cf90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096cf90), iVar1 != 0)) {
    DAT_0096de24 = 1;
                    /* try { // try from 005554b8 to 006554bb has its CatchHandler @ 00555558 */
                    /* try { // try from 005554bc to 0065556f has its CatchHandler @ 00555470 */
    uRam000000000096de18 = 0x489aaf623b720f9d;
    _DAT_0096de10 = 0x7b9ba6623772079d;
    uRam000000000096ddf8 = 0x7b9bab62951b6f6d;
    _DAT_0096ddf0 = 0x469a956333720f9d;
    uRam000000000096de08 = 0x4e9aae6295166ff0;
    _DAT_0096de00 = 0x196b9d6337720a9d;
    DAT_0096de20 = 0xb58d309c;
    uRam000000000096ddb8 = 0x779b916395216ef7;
    _DAT_0096ddb0 = 0x19f6fd30641c6f6d;
    uRam000000000096ddc8 = 0x19fbfd3164226ef3;
    _DAT_0096ddc0 = 0x196b93630873099d;
    uRam000000000096ddd8 = 0x4b9aac623672009d;
    _DAT_0096ddd0 = 0xe9c7fc31641b6fff;
    uRam000000000096dde8 = 0x499a986309733c9c;
    _DAT_0096dde0 = 0x549b0d9d0973349c;
    uRam000000000096dd98 = 0x19f9fd0365236ef2;
    _DAT_0096dd90 = 0x196ba2620e732b9d;
    uRam000000000096dda8 = 0x719b97630a73019d;
    _DAT_0096dda0 = 0x749b9763951a6ff3;
    __cxa_atexit(FUN_0055550c,&DAT_0096dd90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cf90);
    return;
  }
  return;
}


/* ELF VA 0x0045550c | FUN_0055550c */

void FUN_0055550c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 0x12) = 0;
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


/* ELF VA 0x00455530 | FUN_00555530 */

void FUN_00555530(void)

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
  uStack_48 = 0xa35d2bb1;
                    /* catch() { ... } // from try @ 005554b8 with catch @ 00555558 */
  local_50 = 0xbbbb9547ad5d01b1;
  uStack_3c = 0x1f0f42e0ded1fb22;
  uStack_44 = 0xb6bba046;
  uStack_40 = 0xcf0f4241;
                    /* catch() { ... } // from try @ 00555604 with catch @ 00555570 */
  if (((DAT_0096cfa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cfa8), iVar2 != 0)) {
    FUN_00555610(&DAT_0096d330,&local_50);
    __cxa_atexit(FUN_00555700,&DAT_0096d330,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cfa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00455610 | FUN_00555610 */

void FUN_00555610(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 005555f4 with catch @ 00555630 */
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


/* ELF VA 0x00455700 | FUN_00555700 */

void FUN_00555700(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00455714 | FUN_00555714 */

void FUN_00555714(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xf6b2b971f8d9361;
    *param_1 = *param_1 ^ 0xf6b2b971f8d9361;
    param_1[2] = param_1[2] ^ 0xf6b2b971f8d9361;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x1f8d9361;
  }
  return;
}


/* ELF VA 0x0045576c | FUN_0055576c */

void FUN_0055576c(void)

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
  uStack_48 = 0xcf10b0620f3aa2e7;
  local_50 = 0xff1181630f3a88e7;
  uStack_38 = 0x111f315e6ac68d;
  uStack_40 = 0x9d74ef315ecb9be6;
  local_31 = 0xf3;
  uStack_30 = 0xc18f63323bade7;
  if (((DAT_0096cfc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cfc0), iVar2 != 0)) {
    FUN_0038dd3c(&DAT_0096d68f,&local_50);
    __cxa_atexit(FUN_0038de84,&DAT_0096d68f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cfc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045584c | FUN_0055584c */

void FUN_0055584c(void)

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
  uStack_48 = 0x7278fb2f303f2d6f;
  local_50 = 0x4d79ff2f333f036f;
  uStack_38 = 0x79677d546e4c05;
  uStack_40 = 0x291c977d54cf246f;
  local_31 = 0x47;
  uStack_30 = 0xa9f72f383f276f;
                    /* try { // try from 005558c0 to 00655917 has its CatchHandler @ 0055582c */
  if (((DAT_0096cfd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096cfd8), iVar2 != 0)) {
    FUN_0055592c(&DAT_0096d6b7,&local_50);
                    /* catch() { ... } // from try @ 005558b0 with catch @ 005558ec */
    __cxa_atexit(FUN_00555a74,&DAT_0096d6b7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cfd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 005558b0 to 006558bf has its CatchHandler @ 005558ec */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045592c | FUN_0055592c */

void FUN_0055592c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00455a74 | FUN_00555a74 */

void FUN_00555a74(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00455a88 | FUN_00555a88 */

void FUN_00555a88(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = ~*(byte *)((long)param_1 + 0x24);
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x47;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xa9;
    param_1[1] = param_1[1] ^ 0xf9a947ff85ef9dbf;
    *param_1 = *param_1 ^ 0xf9a947ff85ef9dbf;
    param_1[3] = param_1[3] ^ 0xf9a947ff85ef9dbf;
    param_1[2] = param_1[2] ^ 0xf9a947ff85ef9dbf;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x85ef9dbf;
  }
  return;
}


/* ELF VA 0x00455afc | FUN_00555afc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00555afc(void)

{
  int iVar1;
  
  if (((DAT_0096cff0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096cff0), iVar1 != 0)) {
    DAT_0096dd84 = 1;
    DAT_0096dd80 = 0xd9f15f53;
    uRam000000000096dd48 = 0x3bfd570d670f5453;
    _DAT_0096dd40 = 0x3bfd560d690f5853;
    uRam000000000096dd58 = 0x6fc5f0d660f5153;
    _DAT_0096dd50 = 0x38fd5f0df9f35553;
    uRam000000000096dd68 = 0x550d670c630f5253;
    _DAT_0096dd60 = 0x6fc5a0df9673fa3;
    uRam000000000096dd78 = 0x5fc5b0d680f6452;
    _DAT_0096dd70 = 0x37fdc55208643f37;
    uRam000000000096dd08 = 0x55933562096f3f34;
    _DAT_0096dd00 = 0x550d560d690f4753;
    uRam000000000096dd18 = 0x559235fd6c0f5253;
    _DAT_0096dd10 = 0xa590356809623f38;
    uRam000000000096dd28 = 0xaba33451085d3e02;
    _DAT_0096dd20 = 0x5493356009643f3d;
    uRam000000000096dd38 = 0xa598355f08673f35;
    _DAT_0096dd30 = 0x559d3567097c3fa3;
    __cxa_atexit(FUN_00555ba0,&DAT_0096dd00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096cff0);
    return;
  }
                    /* catch() { ... } // from try @ 00555bb0 with catch @ 00555b20 */
  return;
}


/* ELF VA 0x00455ba0 | FUN_00555ba0 */

void FUN_00555ba0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 00555bb0 to 00655bff has its CatchHandler @ 00555b20 */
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
  return;
}


/* ELF VA 0x00455bc0 | FUN_00555bc0 */

void FUN_00555bc0(void)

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
  
                    /* catch() { ... } // from try @ 00555ba0 with catch @ 00555bd4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xd3d18fecd1f7a0b6;
  local_50 = 0xd3f28f7921d5f0ec;
  uStack_38 = 0x8921fba081;
  uStack_40 = 0xd2d58fdbd0f6a0b6;
  local_33 = 0x88bced;
  uStack_30 = 0x59b4a7f9d2;
  if (((DAT_0096d008 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096d008), iVar2 != 0)) {
    FUN_00555ca0(&DAT_0096d556,&local_50);
    __cxa_atexit(FUN_00555dd8,&DAT_0096d556,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096d008);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00455ca0 | FUN_00555ca0 */

void FUN_00555ca0(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00555df0 with catch @ 00555d5c */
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


/* ELF VA 0x00455dd8 | FUN_00555dd8 */

void FUN_00555dd8(undefined8 *param_1)

{
                    /* try { // try from 00555de0 to 00655def has its CatchHandler @ 00555e1c */
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00455dec | FUN_00555dec */

void FUN_00555dec(ulong *param_1)

{
                    /* try { // try from 00555df0 to 00655e47 has its CatchHandler @ 00555d5c */
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
                    /* catch() { ... } // from try @ 00555de0 with catch @ 00555e1c */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x59;
    param_1[1] = param_1[1] ^ 0x36d5f5901777103;
    *param_1 = *param_1 ^ 0x36d5f5901777103;
    param_1[3] = param_1[3] ^ 0x36d5f5901777103;
    param_1[2] = param_1[2] ^ 0x36d5f5901777103;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1777103;
  }
  return;
}


/* ELF VA 0x00455e44 | FUN_00555e44 */

void FUN_00555e44(void)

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
  uStack_48 = 0x23f5456c15ad4c48;
  local_50 = 0x23d645f9e58e1c12;
  uStack_38 = 0x9e5a14c7f;
  uStack_40 = 0x22f1455b14ac4c48;
  local_33 = 0x4b9928;
  uStack_30 = 0xd970fd2b2d;
  if (((DAT_0096d020 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096d020), iVar2 != 0)) {
    FUN_00555f24(&DAT_0096d57c,&local_50);
    __cxa_atexit(FUN_0055605c,&DAT_0096d57c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096d020);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00455f24 | FUN_00555f24 */

void FUN_00555f24(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0045605c | FUN_0055605c */

void FUN_0055605c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00456070 | FUN_00556070 */

void FUN_00556070(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xd9;
    param_1[1] = param_1[1] ^ 0xf34995d9c52d9dfd;
    *param_1 = *param_1 ^ 0xf34995d9c52d9dfd;
    param_1[3] = param_1[3] ^ 0xf34995d9c52d9dfd;
    param_1[2] = param_1[2] ^ 0xf34995d9c52d9dfd;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xc52d9dfd;
  }
  return;
}


/* ELF VA 0x004560c8 | FUN_005560c8 */

void FUN_005560c8(void)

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
  uStack_48 = 0xda63dd74212e2fdc;
  local_50 = 0xda4fddefd11276b0;
  uStack_38 = 0xb851ed1132edd;
  uStack_40 = 0xda6bdd7d21212fdf;
  local_31 = 0x9f4c8fbb;
  if (((DAT_0096d038 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096d038), iVar2 != 0)) {
    FUN_0030e7e8(&DAT_0096d4c2,&local_50);
    __cxa_atexit(FUN_0030e910,&DAT_0096d4c2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096d038);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004561ac | FUN_005561ac */

void FUN_005561ac(void)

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
  uStack_48 = 0xfd530b;
                    /* try { // try from 005561d8 to 006561df has its CatchHandler @ 0055668c */
                    /* try { // try from 005561e0 to 00656337 has its CatchHandler @ 005560c8 */
  local_50 = 0x6fd2b7e7b3f50450;
  uStack_3d = 0x4d306f0fa1ef16b3;
  uStack_45 = 0x6ec9b77c43;
  uStack_40 = 0xc1523d;
  if (((DAT_0096d050 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096d050), iVar2 != 0)) {
    FUN_0055628c(&DAT_0096d2f7,&local_50);
    __cxa_atexit(FUN_00556374,&DAT_0096d2f7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096d050);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0045628c | FUN_0055628c */

void FUN_0055628c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00556338 to 0065633b has its CatchHandler @ 0055667c */
                    /* try { // try from 0055633c to 0065643f has its CatchHandler @ 005560c8 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  return;
}


/* ELF VA 0x00456374 | FUN_00556374 */

void FUN_00556374(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00456388 | FUN_00556388 */

void FUN_00556388(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xbf;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x83;
    param_1[1] = param_1[1] ^ 0xbf7167c7934d83bf;
    *param_1 = *param_1 ^ 0xbf7167c7934d83bf;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x4d;
    param_1[2] = param_1[2] ^ 0xbf7167c7934d83bf;
  }
  return;
}


/* ELF VA 0x004563ec | FUN_005563ec */

void FUN_005563ec(void)

{
  int iVar1;
  
  if (((DAT_0096d068 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096d068), iVar1 != 0)) {
                    /* try { // try from 00556440 to 00656443 has its CatchHandler @ 00556698 */
    DAT_0096d18c = 1;
    DAT_0096d180 = 0xdfd7e889c1aa36df;
    DAT_0096d188 = 0xadae31dc;
    __cxa_atexit(FUN_005359bc,&DAT_0096d180,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096d068);
    return;
  }
  return;
}


/* ELF VA 0x0045647c | FUN_0055647c */

void FUN_0055647c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x203a50407d439208;
  local_70 = 0x212b51dd8d69c852;
  uStack_58 = 0x4169352d1013f36d;
  uStack_60 = 0x7368002c8d4f923f;
  uStack_48 = 0x6d;
  local_50 = 0x7a683c2d2f12c36c;
  uStack_3f = 0xbd9ccbe0d28d7b93;
  uStack_47 = 0x210951757ce3f6;
  uStack_40 = 0xe;
  if (((DAT_0096d080 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096d080), iVar2 != 0)) {
    FUN_00556568(&DAT_0096d970,&local_70);
    __cxa_atexit(FUN_00556740,&DAT_0096d970,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096d080);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00456568 | FUN_00556568 */

void FUN_00556568(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x39] = 1;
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
                    /* try { // try from 00556650 to 00656653 has its CatchHandler @ 00556694 */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 00556654 to 00656677 has its CatchHandler @ 005560c8 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 00556678 to 0065667b has its CatchHandler @ 0055667c */
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 00556338 with catch @ 0055667c
                       catch() { ... } // from try @ 00556678 with catch @ 0055667c
                       try { // try from 0055667c to 006566c3 has its CatchHandler @ 005560c8 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 005561d8 with catch @ 0055668c */
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 00556650 with catch @ 00556694 */
                    /* catch() { ... } // from try @ 00556440 with catch @ 00556698 */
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
  return;
}


/* ELF VA 0x00456740 | FUN_00556740 */

void FUN_00556740(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x31) = 0;
  *(undefined8 *)((long)param_1 + 0x29) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00456758 | FUN_00556758 */

void FUN_00556758(void)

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
  uStack_48 = 0x2159d7d364062abf;
  local_50 = 0x2148d773950478ee;
  uStack_38 = 0x83355244d1;
  uStack_40 = 0xd165d6d1643b2bbc;
  local_33 = 0x7038b2;
  uStack_30 = 0x5337524ed1;
  if (((DAT_0096d098 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096d098), iVar2 != 0)) {
    FUN_00556838(&DAT_0096d5a2,&local_50);
    __cxa_atexit(FUN_00556970,&DAT_0096d5a2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096d098);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00456838 | FUN_00556838 */

void FUN_00556838(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00456970 | FUN_00556970 */

void FUN_00556970(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00456984 | FUN_00556984 */

void FUN_00556984(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x53;
    param_1[1] = param_1[1] ^ 0xf1e90753b583fb01;
    *param_1 = *param_1 ^ 0xf1e90753b583fb01;
    param_1[3] = param_1[3] ^ 0xf1e90753b583fb01;
    param_1[2] = param_1[2] ^ 0xf1e90753b583fb01;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xb583fb01;
  }
  return;
}


/* ELF VA 0x004569dc | FUN_005569dc */

void FUN_005569dc(void)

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
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
                    /* catch() { ... } // from try @ 00556a7c with catch @ 005569e8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xe7dd638b15a90f0e;
  local_60 = 0x83bd938715a30f29;
  uStack_48 = 0x78cd6063;
  uStack_50 = 0xd0dcc1ea44cc6163;
  uStack_3c = 0xc5336a63d1dcf3eb;
  local_44 = 0x832df3eb;
  uStack_40 = 0x42ccff01;
  uStack_78 = 0x838c921b47cc6a63;
  local_80 = 0xd2dcf6eb45cc4063;
  uStack_68 = 0x832d6d86158c0e0e;
  uStack_70 = 0x83bd93bb14980e0d;
  if (((DAT_0096d0b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096d0b0), iVar2 != 0)) {
                    /* try { // try from 00556a6c to 00656a7b has its CatchHandler @ 00556aa0 */
    FUN_00556ac8(&DAT_0096dac8,&local_80);
                    /* try { // try from 00556a7c to 00656acb has its CatchHandler @ 005569e8 */
    __cxa_atexit(FUN_00556d38,&DAT_0096dac8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096d0b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00456ac8 | FUN_00556ac8 */

void FUN_00556ac8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4c] = 1;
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
                    /* catch() { ... } // from try @ 00556c68 with catch @ 00556bdc */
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
                    /* try { // try from 00556c58 to 00656c67 has its CatchHandler @ 00556c94 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 00556c68 to 00656cbf has its CatchHandler @ 00556bdc */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 00556c58 with catch @ 00556c94 */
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
  return;
}


/* ELF VA 0x00456d38 | FUN_00556d38 */

void FUN_00556d38(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x44) = 0;
  *(undefined8 *)((long)param_1 + 0x3c) = 0;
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


/* ELF VA 0x00456d50 | FUN_00556d50 */

void FUN_00556d50(void)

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
  uStack_48 = 0x7a65836e0f25918b;
  local_50 = 0x7b7e83f5ff2dc6d0;
  uStack_38 = 0x290ce6055e44f4ef;
  uStack_40 = 0x2b0cec05ff1990bd;
  local_30 = 0x3f;
  if (((DAT_0096d0c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096d0c8), iVar2 != 0)) {
    FUN_00556e30(&DAT_0096d411,&local_50);
    __cxa_atexit(FUN_00556f48,&DAT_0096d411,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096d0c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00456e30 | FUN_00556e30 */

void FUN_00556e30(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x21] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 00556ee4 with catch @ 00556e4c */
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
                    /* try { // try from 00556ed4 to 00656ee3 has its CatchHandler @ 00556f10 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00556ee4 to 00656f3b has its CatchHandler @ 00556e4c */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 00556ed4 with catch @ 00556f10 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x00456f48 | FUN_00556f48 */

void FUN_00556f48(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00456f5c | FUN_00556f5c */

void FUN_00556f5c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x3f;
    param_1[1] = param_1[1] ^ 0xabdd53d5df95413f;
    *param_1 = *param_1 ^ 0xabdd53d5df95413f;
    param_1[3] = param_1[3] ^ 0xabdd53d5df95413f;
    param_1[2] = param_1[2] ^ 0xabdd53d5df95413f;
  }
  return;
}


/* ELF VA 0x00456f94 | FUN_00556f94 */

void FUN_00556f94(void)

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
  uStack_58 = 0x6ec7035e0f3a593d;
  local_60 = 0x4373f5f393b423d;
  uStack_48 = 0x3e363a5f0d3a5e3d;
  uStack_50 = 0x9f655e315d693060;
  uStack_38 = 0x3f5f093ac15a;
  local_40 = 0x6f5f5faf0f3a543d;
  uStack_32 = 0x637;
  uStack_30 = 0x8fb03d3b5a3d;
  if (((DAT_0096d0e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096d0e0), iVar2 != 0)) {
    FUN_0042b83c(&DAT_0096d930,&local_60);
    __cxa_atexit(FUN_0042b9fc,&DAT_0096d930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096d0e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

