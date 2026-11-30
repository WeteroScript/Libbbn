/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00580dfc | FUN_00680dfc */

void FUN_00680dfc(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xcb93bf57cb393d5f;
    *param_1 = *param_1 ^ 0xcb93bf57cb393d5f;
  }
                    /* catch() { ... } // from try @ 00680dec with catch @ 00680e20 */
  return;
}


/* ELF VA 0x00580e24 | FUN_00680e24 */

void FUN_00680e24(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 00680ee0 with catch @ 00680e4c */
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


/* ELF VA 0x00580eb4 | FUN_00680eb4 */

void FUN_00680eb4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00580ec0 | FUN_00680ec0 */

void FUN_00680ec0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 00680ed0 to 00780edf has its CatchHandler @ 00680f04 */
  lVar1 = tpidr_el0;
                    /* try { // try from 00680ee0 to 00780f2f has its CatchHandler @ 00680e4c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfbf8b8970a6a7dd4;
  local_40 = 0xede5bebc3c7e4ef9;
  local_30 = 0xfde;
                    /* catch() { ... } // from try @ 00680ed0 with catch @ 00680f04 */
  if (((DAT_00982bd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982bd0), iVar2 != 0)) {
    FUN_00680fa0(&DAT_009831b1,&local_40);
    __cxa_atexit(FUN_00681040,&DAT_009831b1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982bd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00580fa0 | FUN_00680fa0 */

void FUN_00680fa0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00581040 | FUN_00681040 */

void FUN_00681040(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00581050 | FUN_00681050 */

void FUN_00681050(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xbb;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xf;
    param_1[1] = param_1[1] ^ 0x9f97fbe36f2d0fbb;
    *param_1 = *param_1 ^ 0x9f97fbe36f2d0fbb;
  }
  return;
}


/* ELF VA 0x00581090 | FUN_00681090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00681090(void)

{
  int iVar1;
  
  if (((DAT_00982be8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982be8), iVar1 != 0)) {
    uRam0000000000983198 = 0x18d1e423095f47b;
    _DAT_00983190 = 0x91e83c7e0ab0d07d;
    __cxa_atexit(FUN_00681180,&DAT_00983190,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982be8);
    return;
  }
                    /* catch() { ... } // from try @ 00681150 with catch @ 006810bc */
  return;
}


/* ELF VA 0x0058110c | FUN_0068110c */

void FUN_0068110c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* try { // try from 00681140 to 0078114f has its CatchHandler @ 00681174 */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* try { // try from 00681150 to 0078119f has its CatchHandler @ 006810bc */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x21;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x7b;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x8d;
                    /* catch() { ... } // from try @ 00681140 with catch @ 00681174 */
    *param_1 = *param_1 ^ 0xe58d7b2159e3913f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x59e3913f;
  }
  return;
}


/* ELF VA 0x00581180 | FUN_00681180 */

void FUN_00681180(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00581190 | FUN_00681190 */

void FUN_00681190(void)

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
  uStack_58 = 0x22c70e50198e7098;
  local_60 = 0x23c739512e8f4c99;
  uStack_48 = 0xfc;
  uStack_50 = 0x4da35da1268f4499;
  uStack_3f = 0x49ce44ccc3bbdf20;
  local_47 = 0x4da35d3f4be521;
  uStack_40 = 0xfc;
  if (((DAT_00982c00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982c00), iVar2 != 0)) {
    FUN_00681270(&DAT_00983498,&local_60);
    __cxa_atexit(FUN_006813c8,&DAT_00983498,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982c00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00581270 | FUN_00681270 */

void FUN_00681270(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0068140c with catch @ 0068137c */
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


/* ELF VA 0x005813c8 | FUN_006813c8 */

void FUN_006813c8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005813dc | FUN_006813dc */

void FUN_006813dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
                    /* try { // try from 006813fc to 0078140b has its CatchHandler @ 00681430 */
                    /* try { // try from 0068140c to 0078145b has its CatchHandler @ 0068137c */
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x49;
    param_1[1] = param_1[1] ^ 0x9d178d819b5ff149;
    *param_1 = *param_1 ^ 0x9d178d819b5ff149;
    param_1[3] = param_1[3] ^ 0x9d178d819b5ff149;
    param_1[2] = param_1[2] ^ 0x9d178d819b5ff149;
    param_1[4] = param_1[4] ^ 0x9d178d819b5ff149;
  }
  return;
}


/* ELF VA 0x0058142c | FUN_0068142c */

void FUN_0068142c(void)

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
  
                    /* catch() { ... } // from try @ 006813fc with catch @ 00681430 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x5008ed9b5c242917;
  local_70 = 0x6909e19b5e240717;
  uStack_58 = 0x5984f80d4d47e7;
  uStack_60 = 0x6109e99b68251516;
  local_30 = 0xdddcafe7;
  uStack_48 = 0x620975fe0d4847e7;
  local_50 = 0x4008dc9a6825b74c;
  uStack_38 = 0x828a1409f5d52717;
  uStack_40 = 0x6309eb9b5f242917;
  if (((DAT_00982c18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982c18), iVar2 != 0)) {
    FUN_00681520(&DAT_00983960,&local_70);
    __cxa_atexit(FUN_00681750,&DAT_00983960,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982c18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00581520 | FUN_00681520 */

void FUN_00681520(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 006816bc with catch @ 0068162c */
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
                    /* try { // try from 006816ac to 007816bb has its CatchHandler @ 006816e0 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 006816bc to 0078170b has its CatchHandler @ 0068162c */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* catch() { ... } // from try @ 006816ac with catch @ 006816e0 */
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


/* ELF VA 0x00581750 | FUN_00681750 */

void FUN_00681750(undefined8 *param_1)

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


/* ELF VA 0x00581768 | FUN_00681768 */

void FUN_00681768(void)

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
  uStack_68 = 0x6c51326eff483078;
  local_70 = 0x6d51056fc8490c79;
  uStack_58 = 0x23f6107ad2d612a;
  uStack_60 = 0x231619fc3490c79;
  uStack_48 = 0x206117;
  local_50 = 0x301603dac18602a;
  uStack_3d = 0x9991fa80c0f3975d;
  uStack_45 = 0x303603eac;
  uStack_40 = 0x27611b;
  if (((DAT_00982c30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982c30), iVar2 != 0)) {
    FUN_00681850(&DAT_009837b8,&local_70);
    __cxa_atexit(FUN_00681a38,&DAT_009837b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982c30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00581850 | FUN_00681850 */

void FUN_00681850(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00681940 with catch @ 006818b0 */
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
                    /* try { // try from 00681930 to 0078193f has its CatchHandler @ 00681964 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 00681940 to 0078198f has its CatchHandler @ 006818b0 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 00681930 with catch @ 00681964 */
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


/* ELF VA 0x00581a38 | FUN_00681a38 */

void FUN_00681a38(undefined8 *param_1)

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


/* ELF VA 0x00581a50 | FUN_00681a50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00681a50(void)

{
  int iVar1;
  
  if (((DAT_00982c48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982c48), iVar1 != 0)) {
    DAT_00982922 = 1;
    _DAT_00982920 = 0xb180;
    __cxa_atexit(FUN_00681ad4,&DAT_00982920,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982c48);
    return;
  }
  return;
}


/* ELF VA 0x00581ad4 | FUN_00681ad4 */

void FUN_00681ad4(undefined2 *param_1)

{
  *param_1 = 0;
                    /* catch() { ... } // from try @ 00681b6c with catch @ 00681adc */
  return;
}


/* ELF VA 0x00581ae0 | FUN_00681ae0 */

void FUN_00681ae0(undefined8 param_1,undefined8 param_2,undefined8 param_3,byte *param_4)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  byte local_68;
  undefined7 uStack_67;
  void *local_58;
  char local_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar1 = *(ulong *)(param_4 + 8);
  pbVar2 = *(byte **)(param_4 + 0x10);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = (void *)0x0;
  if ((*param_4 & 1) == 0) {
    pbVar2 = param_4 + 1;
    uVar1 = (ulong)(*param_4 >> 1);
  }
  FUN_00414fb0(&local_80,pbVar2,pbVar2 + uVar1);
  FUN_00633124(&local_68,param_2,&local_80);
                    /* try { // try from 00681b5c to 00781b6b has its CatchHandler @ 00681b90 */
  FUN_00850688(local_50,&local_68,0);
                    /* try { // try from 00681b6c to 00781bbb has its CatchHandler @ 00681adc */
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if (local_50[0] == '\x01') {
    local_80 = 0;
    uStack_78 = 0;
                    /* catch() { ... } // from try @ 00681b5c with catch @ 00681b90 */
    local_70 = (void *)0x0;
    uVar1 = (ulong)(*param_4 >> 1);
    pbVar2 = param_4 + 1;
    if ((*param_4 & 1) != 0) {
      uVar1 = *(ulong *)(param_4 + 8);
      pbVar2 = *(byte **)(param_4 + 0x10);
    }
    FUN_00414fb0(&local_80,pbVar2,pbVar2 + uVar1);
    FUN_00633124(&local_68,param_2,&local_80);
    FUN_00679444(param_1,&local_68,0x200000,0);
    if ((local_68 & 1) != 0) {
      free(local_58);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
  }
  else {
    FUN_0067cc54(&local_68,param_3);
    FUN_0067cf44(param_1,&local_68,param_4,0x200000,0,0);
    if (CONCAT71(uStack_67,local_68) != 0) {
      FUN_0081e158();
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00581cf4 | FUN_00681cf4 */

undefined8 * FUN_00681cf4(void)

{
  int iVar1;
  
  if (((DAT_00982ce8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982ce8), iVar1 != 0)) {
    FUN_0068372c();
    if (DAT_009835a7 != '\0') {
      DAT_009835a0 = DAT_009835a0 ^ 0x35;
      DAT_009835a1 = DAT_009835a1 ^ 0x21;
      DAT_00983578 = DAT_00983578 ^ 0x75915999efed2135;
      DAT_00983580 = DAT_00983580 ^ 0x75915999efed2135;
      DAT_009835a2 = DAT_009835a2 ^ 0xed;
      DAT_009835a3 = DAT_009835a3 ^ 0xef;
      DAT_009835a7 = '\0';
      DAT_009835a4 = DAT_009835a4 ^ 0x99;
      DAT_00983588 = DAT_00983588 ^ 0x75915999efed2135;
      DAT_00983590 = DAT_00983590 ^ 0x75915999efed2135;
      DAT_00983598 = DAT_00983598 ^ 0x75915999efed2135;
      DAT_009835a5 = DAT_009835a5 ^ 0x59;
      DAT_009835a6 = DAT_009835a6 ^ 0x91;
    }
    DAT_00982ce0 = &DAT_00983578;
    FUN_00850a04(&DAT_00982ce8);
    return DAT_00982ce0;
  }
  return DAT_00982ce0;
}


/* ELF VA 0x00581e38 | FUN_00681e38 */

undefined * FUN_00681e38(void)

{
  int iVar1;
  
  if (((DAT_00982d30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982d30), iVar1 != 0)) {
    FUN_00683ddc();
    FUN_00684028(&DAT_009834c2);
    DAT_00982d28 = &DAT_009834c2;
    FUN_00850a04(&DAT_00982d30);
    return DAT_00982d28;
  }
  return DAT_00982d28;
}


/* ELF VA 0x00581ed4 | FUN_00681ed4 */

undefined * FUN_00681ed4(void)

{
  int iVar1;
  
  if (((DAT_00982d48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982d48), iVar1 != 0)) {
    FUN_00684078();
    FUN_006842b4(&DAT_00983470);
    DAT_00982d40 = &DAT_00983470;
    FUN_00850a04(&DAT_00982d48);
    return DAT_00982d40;
  }
  return DAT_00982d40;
}


/* ELF VA 0x00581f70 | FUN_00681f70 */

undefined8 * FUN_00681f70(void)

{
  int iVar1;
  
  if (((DAT_00982d60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982d60), iVar1 != 0)) {
    FUN_00684328();
    if (DAT_00983575 != '\0') {
      DAT_00983575 = '\0';
      DAT_00983570 = DAT_00983570 ^ 0xbb;
                    /* try { // try from 00681ff8 to 007820ff has its CatchHandler @ 00681ff8
                       catch() { ... } // from try @ 00681ff8 with catch @ 00681ff8
                       catch() { ... } // from try @ 0068231c with catch @ 00681ff8 */
      DAT_00983548 = DAT_00983548 ^ 0x65a9098d09c13bbb;
      DAT_00983550 = DAT_00983550 ^ 0x65a9098d09c13bbb;
      DAT_00983571 = DAT_00983571 ^ 0x3b;
      DAT_00983572 = DAT_00983572 ^ 0xc1;
      DAT_00983558 = DAT_00983558 ^ 0x65a9098d09c13bbb;
      DAT_00983560 = DAT_00983560 ^ 0x65a9098d09c13bbb;
      DAT_00983568 = DAT_00983568 ^ 0x65a9098d09c13bbb;
      DAT_00983573 = DAT_00983573 ^ 9;
      DAT_00983574 = DAT_00983574 ^ 0x8d;
    }
    DAT_00982d58 = &DAT_00983548;
    FUN_00850a04(&DAT_00982d60);
    return DAT_00982d58;
  }
  return DAT_00982d58;
}


/* ELF VA 0x00582094 | FUN_00682094 */

undefined8 * FUN_00682094(void)

{
  int iVar1;
  
  if (((DAT_00982d78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982d78), iVar1 != 0)) {
    FUN_00684594();
    if (DAT_009835d7 != '\0') {
                    /* try { // try from 00682100 to 0078210b has its CatchHandler @ 00682388 */
      DAT_009835d0 = DAT_009835d0 ^ 0xb3;
      DAT_009835a8 = DAT_009835a8 ^ 0x3fa781a3d3739db3;
      DAT_009835b0 = DAT_009835b0 ^ 0x3fa781a3d3739db3;
      DAT_009835d1 = DAT_009835d1 ^ 0x9d;
                    /* try { // try from 00682130 to 00782133 has its CatchHandler @ 00682370 */
      DAT_009835d2 = DAT_009835d2 ^ 0x73;
      DAT_009835b8 = DAT_009835b8 ^ 0x3fa781a3d3739db3;
      DAT_009835d3 = DAT_009835d3 ^ 0xd3;
      DAT_009835c0 = DAT_009835c0 ^ 0x3fa781a3d3739db3;
      DAT_009835d4 = DAT_009835d4 ^ 0xa3;
      DAT_009835c8 = DAT_009835c8 ^ 0x3fa781a3d3739db3;
      DAT_009835d5 = DAT_009835d5 ^ 0x81;
      DAT_009835d6 = DAT_009835d6 ^ 0xa7;
      DAT_009835d7 = '\0';
    }
    DAT_00982d70 = &DAT_009835a8;
    FUN_00850a04(&DAT_00982d78);
    return DAT_00982d70;
  }
  return DAT_00982d70;
}


/* ELF VA 0x005821dc | FUN_006821dc */

undefined8 * FUN_006821dc(void)

{
  int iVar1;
  
  if (((DAT_00982da8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982da8), iVar1 != 0)) {
    FUN_00684a1c();
    if (DAT_009837b1 != '\0') {
      DAT_00983778 = DAT_00983778 ^ 0x3d559f1b5179717b;
      DAT_00983780 = DAT_00983780 ^ 0x3d559f1b5179717b;
      DAT_009837b0 = DAT_009837b0 ^ 0x7b;
      DAT_00983788 = DAT_00983788 ^ 0x3d559f1b5179717b;
      DAT_00983790 = DAT_00983790 ^ 0x3d559f1b5179717b;
      DAT_009837b1 = '\0';
      DAT_00983798 = DAT_00983798 ^ 0x3d559f1b5179717b;
      DAT_009837a0 = DAT_009837a0 ^ 0x3d559f1b5179717b;
      DAT_009837a8 = DAT_009837a8 ^ 0x3d559f1b5179717b;
    }
    DAT_00982da0 = &DAT_00983778;
    FUN_00850a04(&DAT_00982da8);
    return DAT_00982da0;
  }
  return DAT_00982da0;
}


/* ELF VA 0x005822d8 | FUN_006822d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006822d8(void)

{
  int iVar1;
  
                    /* try { // try from 006822e4 to 007822ef has its CatchHandler @ 00682358 */
                    /* try { // try from 00682318 to 0078231b has its CatchHandler @ 00682340 */
                    /* try { // try from 0068231c to 0078239f has its CatchHandler @ 00681ff8 */
  if (((DAT_00982e08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982e08), iVar1 != 0)) {
    FUN_0068555c();
    if (DAT_009836b0 != '\0') {
                    /* catch() { ... } // from try @ 00682318 with catch @ 00682340 */
      DAT_009836b0 = '\0';
      _DAT_00983680 = _DAT_00983680 ^ 0xf3d5254d7787b167;
      uRam0000000000983688 = uRam0000000000983688 ^ 0xf3d5254d7787b167;
      _DAT_00983690 = _DAT_00983690 ^ 0xf3d5254d7787b167;
      uRam0000000000983698 = uRam0000000000983698 ^ 0xf3d5254d7787b167;
      _DAT_009836a0 = _DAT_009836a0 ^ 0xf3d5254d7787b167;
      uRam00000000009836a8 = uRam00000000009836a8 ^ 0xf3d5254d7787b167;
                    /* catch() { ... } // from try @ 006822e4 with catch @ 00682358 */
    }
    DAT_00982e00 = &DAT_00983680;
                    /* catch() { ... } // from try @ 00682130 with catch @ 00682370 */
    FUN_00850a04(&DAT_00982e08);
                    /* catch() { ... } // from try @ 00682100 with catch @ 00682388 */
    return DAT_00982e00;
  }
  return DAT_00982e00;
}


/* ELF VA 0x005823a4 | FUN_006823a4 */

undefined8 * FUN_006823a4(void)

{
  int iVar1;
  
  if (((DAT_00982e20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982e20), iVar1 != 0)) {
    FUN_006857e0();
    if (DAT_00983874 != '\0') {
      DAT_00983874 = '\0';
      DAT_00983838 = DAT_00983838 ^ 0x69bd2b5b5949d57f;
      DAT_00983840 = DAT_00983840 ^ 0x69bd2b5b5949d57f;
      DAT_00983870 = DAT_00983870 ^ 0x7f;
      DAT_00983848 = DAT_00983848 ^ 0x69bd2b5b5949d57f;
      DAT_00983850 = DAT_00983850 ^ 0x69bd2b5b5949d57f;
      DAT_00983871 = DAT_00983871 ^ 0xd5;
      DAT_00983858 = DAT_00983858 ^ 0x69bd2b5b5949d57f;
      DAT_00983860 = DAT_00983860 ^ 0x69bd2b5b5949d57f;
      DAT_00983868 = DAT_00983868 ^ 0x69bd2b5b5949d57f;
      DAT_00983872 = DAT_00983872 ^ 0x49;
      DAT_00983873 = DAT_00983873 ^ 0x59;
    }
    DAT_00982e18 = &DAT_00983838;
    FUN_00850a04(&DAT_00982e20);
    return DAT_00982e18;
  }
  return DAT_00982e18;
}


/* ELF VA 0x005824cc | FUN_006824cc */

undefined4 * FUN_006824cc(void)

{
  int iVar1;
  
  if (((DAT_00982e38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982e38), iVar1 != 0)) {
    FUN_00685ad0();
    if (DAT_00982938._3_1_ != '\0') {
      DAT_00982938._3_1_ = '\0';
      DAT_00982938._0_1_ = (byte)DAT_00982938 ^ 0x7f;
      DAT_00982938._1_1_ = DAT_00982938._1_1_ ^ 0xd5;
      DAT_00982938._2_1_ = DAT_00982938._2_1_ ^ 0x49;
    }
    DAT_00982e30 = &DAT_00982938;
    FUN_00850a04(&DAT_00982e38);
    return DAT_00982e30;
  }
  return DAT_00982e30;
}


/* ELF VA 0x00582574 | FUN_00682574 */

undefined8 FUN_00682574(void)

{
  int iVar1;
  
                    /* try { // try from 006825b0 to 007825b7 has its CatchHandler @ 006828c8 */
                    /* try { // try from 006825b8 to 0078263f has its CatchHandler @ 006823a0 */
  if (((DAT_00982e50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982e50), iVar1 != 0)) {
    FUN_00685b60();
    DAT_00982e48 = FUN_0063c344(&DAT_00982940);
    FUN_00850a04(&DAT_00982e50);
    return DAT_00982e48;
  }
  return DAT_00982e48;
}


/* ELF VA 0x00582610 | FUN_00682610 */

undefined8 FUN_00682610(void)

{
  int iVar1;
  
  if (((DAT_00982e68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982e68), iVar1 != 0)) {
    FUN_00685be8();
    DAT_00982e60 = FUN_0063c344(&DAT_00982948);
                    /* try { // try from 00682678 to 0078267f has its CatchHandler @ 006828a4 */
    FUN_00850a04(&DAT_00982e68);
    return DAT_00982e60;
  }
                    /* try { // try from 00682640 to 0078264b has its CatchHandler @ 006828b4 */
  return DAT_00982e60;
}


/* ELF VA 0x005826ac | FUN_006826ac */

undefined2 * FUN_006826ac(void)

{
  int iVar1;
  
                    /* try { // try from 006826b8 to 007826c3 has its CatchHandler @ 00682894 */
  if (((DAT_00982e80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982e80), iVar1 != 0)) {
    FUN_00685c70();
                    /* try { // try from 006826f0 to 007826f7 has its CatchHandler @ 00682884 */
    if (DAT_00982926 != '\0') {
      DAT_00982926 = '\0';
      DAT_00982924._0_1_ = (byte)DAT_00982924 ^ 0x5b;
      DAT_00982924._1_1_ = DAT_00982924._1_1_ ^ 0x77;
    }
    DAT_00982e78 = &DAT_00982924;
    FUN_00850a04(&DAT_00982e80);
    return DAT_00982e78;
  }
  return DAT_00982e78;
}


/* ELF VA 0x00582748 | FUN_00682748 */

undefined8 * FUN_00682748(void)

{
  int iVar1;
  
  if (((DAT_00982e98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982e98), iVar1 != 0)) {
    FUN_00685f60();
    if (DAT_00983607 != '\0') {
                    /* try { // try from 006827b4 to 007827bf has its CatchHandler @ 00682874 */
      DAT_00983600 = DAT_00983600 ^ 0x8d;
      DAT_009835d8 = DAT_009835d8 ^ 0xdd3955d9efbff58d;
      DAT_009835e0 = DAT_009835e0 ^ 0xdd3955d9efbff58d;
      DAT_00983601 = DAT_00983601 ^ 0xf5;
      DAT_00983602 = DAT_00983602 ^ 0xbf;
                    /* try { // try from 006827ec to 007827f3 has its CatchHandler @ 00682864 */
      DAT_00983603 = DAT_00983603 ^ 0xef;
      DAT_00983604 = DAT_00983604 ^ 0xd9;
      DAT_009835e8 = DAT_009835e8 ^ 0xdd3955d9efbff58d;
      DAT_009835f0 = DAT_009835f0 ^ 0xdd3955d9efbff58d;
      DAT_009835f8 = DAT_009835f8 ^ 0xdd3955d9efbff58d;
      DAT_00983605 = DAT_00983605 ^ 0x55;
                    /* try { // try from 00682824 to 0078282b has its CatchHandler @ 00682854 */
                    /* try { // try from 0068282c to 0078291f has its CatchHandler @ 006823a0 */
      DAT_00983606 = DAT_00983606 ^ 0x39;
      DAT_00983607 = '\0';
    }
    DAT_00982e90 = &DAT_009835d8;
                    /* catch() { ... } // from try @ 00682824 with catch @ 00682854 */
    FUN_00850a04(&DAT_00982e98);
                    /* catch() { ... } // from try @ 006827ec with catch @ 00682864 */
    return DAT_00982e90;
  }
  return DAT_00982e90;
}


/* ELF VA 0x00582888 | FUN_00682888 */

undefined * FUN_00682888(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006826b8 with catch @ 00682894 */
                    /* catch() { ... } // from try @ 00682678 with catch @ 006828a4 */
                    /* catch() { ... } // from try @ 006825b0 with catch @ 006828c8 */
  if (((DAT_00982eb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982eb0), iVar1 != 0)) {
    FUN_006861dc();
    FUN_00686430(&DAT_009834ec);
    DAT_00982ea8 = &DAT_009834ec;
    FUN_00850a04(&DAT_00982eb0);
    return DAT_00982ea8;
  }
                    /* catch() { ... } // from try @ 00682640 with catch @ 006828b4 */
  return DAT_00982ea8;
}


/* ELF VA 0x00582924 | FUN_00682924 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00682924(void)

{
  int iVar1;
  
                    /* try { // try from 0068295c to 0078295f has its CatchHandler @ 00682db4 */
                    /* try { // try from 00682960 to 00782a0f has its CatchHandler @ 00682920 */
  if (((DAT_00982ee0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982ee0), iVar1 != 0)) {
    FUN_006866b4();
    if (DAT_00983c55 != '\0') {
      DAT_00983c55 = '\0';
      DAT_00983c54 = DAT_00983c54 ^ 0x69;
      _DAT_00983c00 = _DAT_00983c00 ^ 0xdda31969fbef85f1;
      uRam0000000000983c08 = uRam0000000000983c08 ^ 0xdda31969fbef85f1;
      _DAT_00983c10 = _DAT_00983c10 ^ 0xdda31969fbef85f1;
      uRam0000000000983c18 = uRam0000000000983c18 ^ 0xdda31969fbef85f1;
      _DAT_00983c20 = _DAT_00983c20 ^ 0xdda31969fbef85f1;
      uRam0000000000983c28 = uRam0000000000983c28 ^ 0xdda31969fbef85f1;
      _DAT_00983c30 = _DAT_00983c30 ^ 0xdda31969fbef85f1;
      uRam0000000000983c38 = uRam0000000000983c38 ^ 0xdda31969fbef85f1;
      _DAT_00983c40 = _DAT_00983c40 ^ 0xdda31969fbef85f1;
      uRam0000000000983c48 = uRam0000000000983c48 ^ 0xdda31969fbef85f1;
      DAT_00983c50 = DAT_00983c50 ^ 0xfbef85f1;
    }
    DAT_00982ed8 = &DAT_00983c00;
    FUN_00850a04(&DAT_00982ee0);
    return DAT_00982ed8;
  }
  return DAT_00982ed8;
}


/* ELF VA 0x00582a28 | FUN_00682a28 */

undefined * FUN_00682a28(void)

{
  int iVar1;
  
  if (((DAT_00982ef8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982ef8), iVar1 != 0)) {
    FUN_006867a8();
    FUN_006869dc(&DAT_00983449);
    DAT_00982ef0 = &DAT_00983449;
    FUN_00850a04(&DAT_00982ef8);
    return DAT_00982ef0;
  }
  return DAT_00982ef0;
}


/* ELF VA 0x00582ac4 | FUN_00682ac4 */

undefined8 * FUN_00682ac4(void)

{
  int iVar1;
  
  if (((DAT_00982f10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982f10), iVar1 != 0)) {
    FUN_00686a40();
    if (DAT_009838b6 != '\0') {
      DAT_009838b6 = '\0';
      DAT_009838b0 = DAT_009838b0 ^ 0xd1;
      DAT_00983878 = DAT_00983878 ^ 0xdb3147b56f755dd1;
      DAT_00983880 = DAT_00983880 ^ 0xdb3147b56f755dd1;
      DAT_009838b1 = DAT_009838b1 ^ 0x5d;
      DAT_00983888 = DAT_00983888 ^ 0xdb3147b56f755dd1;
      DAT_00983890 = DAT_00983890 ^ 0xdb3147b56f755dd1;
      DAT_009838b2 = DAT_009838b2 ^ 0x75;
      DAT_009838b3 = DAT_009838b3 ^ 0x6f;
                    /* try { // try from 00682b9c to 00782ba7 has its CatchHandler @ 00682dcc */
      DAT_00983898 = DAT_00983898 ^ 0xdb3147b56f755dd1;
      DAT_009838a0 = DAT_009838a0 ^ 0xdb3147b56f755dd1;
      DAT_009838a8 = DAT_009838a8 ^ 0xdb3147b56f755dd1;
      DAT_009838b4 = DAT_009838b4 ^ 0xb5;
      DAT_009838b5 = DAT_009838b5 ^ 0x47;
                    /* try { // try from 00682bc8 to 00782bcb has its CatchHandler @ 00682d9c */
    }
    DAT_00982f08 = &DAT_00983878;
    FUN_00850a04(&DAT_00982f10);
    return DAT_00982f08;
  }
  return DAT_00982f08;
}


/* ELF VA 0x00582c10 | FUN_00682c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00682c10(void)

{
  int iVar1;
  
  if (((DAT_00982f28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982f28), iVar1 != 0)) {
    FUN_00686d40();
    if (DAT_00983902 != '\0') {
      DAT_00983902 = '\0';
      _DAT_009838c0 = _DAT_009838c0 ^ 0x35c1a781c1734b63;
      uRam00000000009838c8 = uRam00000000009838c8 ^ 0x35c1a781c1734b63;
      _DAT_009838d0 = _DAT_009838d0 ^ 0x35c1a781c1734b63;
      uRam00000000009838d8 = uRam00000000009838d8 ^ 0x35c1a781c1734b63;
      DAT_00983900 = DAT_00983900 ^ 99;
      DAT_00983901 = DAT_00983901 ^ 0x4b;
                    /* try { // try from 00682cb0 to 00782cb3 has its CatchHandler @ 00682d84 */
      _DAT_009838e0 = _DAT_009838e0 ^ 0x35c1a781c1734b63;
      uRam00000000009838e8 = uRam00000000009838e8 ^ 0x35c1a781c1734b63;
      _DAT_009838f0 = _DAT_009838f0 ^ 0x35c1a781c1734b63;
      uRam00000000009838f8 = uRam00000000009838f8 ^ 0x35c1a781c1734b63;
    }
    DAT_00982f20 = &DAT_009838c0;
    FUN_00850a04(&DAT_00982f28);
                    /* try { // try from 00682ce8 to 00782ceb has its CatchHandler @ 00682d6c */
    return DAT_00982f20;
  }
  return DAT_00982f20;
}


/* ELF VA 0x00582d0c | FUN_00682d0c */

void FUN_00682d0c(void)

{
  int iVar1;
  
                    /* try { // try from 00682d1c to 00782d27 has its CatchHandler @ 00682d3c */
                    /* try { // try from 00682d28 to 00782de3 has its CatchHandler @ 00682920 */
                    /* catch() { ... } // from try @ 00682d1c with catch @ 00682d3c */
  if (((DAT_00982c60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982c60), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00682a10 with catch @ 00682d54 */
                    /* catch() { ... } // from try @ 00682ce8 with catch @ 00682d6c */
    DAT_0098298e = 1;
    DAT_00982988 = 0x7c0d9ee5;
    DAT_0098298c = 0x11a6;
                    /* catch() { ... } // from try @ 00682cb0 with catch @ 00682d84 */
    __cxa_atexit(FUN_00682de8,&DAT_00982988,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982c60);
    return;
  }
  return;
}


/* ELF VA 0x00582d9c | FUN_00682d9c */

void FUN_00682d9c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* catch() { ... } // from try @ 0068295c with catch @ 00682db4 */
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* catch() { ... } // from try @ 00682b9c with catch @ 00682dcc */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x11;
    *param_1 = *param_1 ^ 0x1961f783;
  }
                    /* try { // try from 00682de4 to 00782f6f has its CatchHandler @ 00682de4
                       catch() { ... } // from try @ 00682de4 with catch @ 00682de4
                       catch() { ... } // from try @ 00682fac with catch @ 00682de4
                       catch() { ... } // from try @ 00683050 with catch @ 00682de4
                       catch() { ... } // from try @ 006833f0 with catch @ 00682de4
                       catch() { ... } // from try @ 006834e8 with catch @ 00682de4 */
  return;
}


/* ELF VA 0x00582de8 | FUN_00682de8 */

void FUN_00682de8(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00582df8 | FUN_00682df8 */

void FUN_00682df8(void)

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
  uStack_48 = 0x84873ca6721398e1;
  local_50 = 0x92da76bc7f0f98e0;
  uStack_38 = 0x83d879b6771496ef;
  uStack_40 = 0xce8674b66b1498f0;
  local_30 = 0x190484e2;
  if (((DAT_00982c78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982c78), iVar2 != 0)) {
    FUN_00682edc(&DAT_00983424,&local_50);
    __cxa_atexit(FUN_0068300c,&DAT_00983424,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982c78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00582edc | FUN_00682edc */

void FUN_00682edc(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 00682f70 to 00782f77 has its CatchHandler @ 00683660 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00682fa0 to 00782fab has its CatchHandler @ 0068360c */
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 00682fac to 00783047 has its CatchHandler @ 00682de4 */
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


/* ELF VA 0x0058300c | FUN_0068300c */

void FUN_0068300c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00583020 | FUN_00683020 */

void FUN_00683020(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
                    /* try { // try from 00683048 to 0078304f has its CatchHandler @ 00683628 */
                    /* try { // try from 00683050 to 00783107 has its CatchHandler @ 00682de4 */
    param_1[1] = param_1[1] ^ 0xe1f511d51961f783;
    *param_1 = *param_1 ^ 0xe1f511d51961f783;
    param_1[3] = param_1[3] ^ 0xe1f511d51961f783;
    param_1[2] = param_1[2] ^ 0xe1f511d51961f783;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1961f783;
  }
  return;
}


/* ELF VA 0x00583068 | FUN_00683068 */

void FUN_00683068(void)

{
  int iVar1;
  
  if (((DAT_00982c90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982c90), iVar1 != 0)) {
    DAT_00983168 = 0x2509a71ce62c86f0;
    DAT_00983170 = 0x1418ae3;
    __cxa_atexit(FUN_00683148,&DAT_00983168,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982c90);
    return;
  }
  return;
}


/* ELF VA 0x005830f0 | FUN_006830f0 */

void FUN_006830f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 00683108 to 0078310b has its CatchHandler @ 006835f8 */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x93;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe9;
                    /* try { // try from 0068313c to 00783147 has its CatchHandler @ 006835e8 */
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x41;
    *param_1 = *param_1 ^ 0x4727c9738b41e993;
  }
  return;
}


/* ELF VA 0x00583148 | FUN_00683148 */

void FUN_00683148(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00583158 | FUN_00683158 */

void FUN_00683158(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00683170 to 0078317b has its CatchHandler @ 006835d8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc5f24c2924c53a;
  local_40 = 0x3ebbae462c29f630;
  uStack_31 = 0x4df7303b;
  if (((DAT_00982ca8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982ca8), iVar2 != 0)) {
    FUN_0068323c(&DAT_009831c4,&local_40);
    __cxa_atexit(FUN_006832e4,&DAT_009831c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982ca8);
  }
                    /* try { // try from 006831a4 to 007831a7 has its CatchHandler @ 006835c8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058323c | FUN_0068323c */

void FUN_0068323c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x13] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00683250 to 00783253 has its CatchHandler @ 006835b8 */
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


/* ELF VA 0x005832e4 | FUN_006832e4 */

void FUN_006832e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x005832f4 | FUN_006832f4 */

void FUN_006832f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x51;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x83;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x4d;
    param_1[1] = param_1[1] ^ 0x5feb8129454d8351;
    *param_1 = *param_1 ^ 0x5feb8129454d8351;
  }
  return;
}


/* ELF VA 0x00583348 | FUN_00683348 */

void FUN_00683348(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xffcaf89386807d;
  local_40 = 0xe69388e2b4919e72;
  uStack_31 = 0xf59f72e3;
  if (((DAT_00982cc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982cc0), iVar2 != 0)) {
    FUN_0068342c(&DAT_009831d8,&local_40);
                    /* try { // try from 006833e4 to 007833ef has its CatchHandler @ 006835a8 */
                    /* try { // try from 006833f0 to 0078342f has its CatchHandler @ 00682de4 */
    __cxa_atexit(FUN_006834d4,&DAT_009831d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982cc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058342c | FUN_0068342c */

void FUN_0068342c(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00683430 to 00783433 has its CatchHandler @ 00683598 */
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


/* ELF VA 0x005834d4 | FUN_006834d4 */

void FUN_006834d4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x005834e4 | FUN_006834e4 */

void FUN_006834e4(ulong *param_1)

{
                    /* try { // try from 006834e8 to 0078368f has its CatchHandler @ 00682de4 */
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x13;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xeb;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xf5;
    param_1[1] = param_1[1] ^ 0x87d1a78dddf5eb13;
    *param_1 = *param_1 ^ 0x87d1a78dddf5eb13;
  }
  return;
}


/* ELF VA 0x0058353c | FUN_0068353c */

void FUN_0068353c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe9418d1a7d07ea;
  local_40 = 0x5e9428ac3a5d3cde;
  uStack_31 = 0x391dfe55;
                    /* catch() { ... } // from try @ 00683250 with catch @ 006835b8 */
  if (((DAT_00982cd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982cd8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 006831a4 with catch @ 006835c8 */
    FUN_00683620(&DAT_009831ec,&local_40);
                    /* catch() { ... } // from try @ 00683170 with catch @ 006835d8 */
    __cxa_atexit(FUN_006836c8,&DAT_009831ec,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0068313c with catch @ 006835e8 */
    FUN_00850a04(&DAT_00982cd8);
  }
                    /* catch() { ... } // from try @ 006834e4 with catch @ 00683588 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00683430 with catch @ 00683598 */
                    /* catch() { ... } // from try @ 006833e4 with catch @ 006835a8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00583620 | FUN_00683620 */

void FUN_00683620(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 00683048 with catch @ 00683628 */
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00682f70 with catch @ 00683660 */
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


/* ELF VA 0x005836c8 | FUN_006836c8 */

void FUN_006836c8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x005836d8 | FUN_006836d8 */

void FUN_006836d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xbf;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x49;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x39;
    param_1[1] = param_1[1] ^ 0x11c707c3533949bf;
    *param_1 = *param_1 ^ 0x11c707c3533949bf;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x0058372c | FUN_0068372c */

void FUN_0068372c(void)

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
  
                    /* try { // try from 00683730 to 0078382b has its CatchHandler @ 00683730
                       catch() { ... } // from try @ 00683730 with catch @ 00683730
                       catch() { ... } // from try @ 00683834 with catch @ 00683730
                       catch() { ... } // from try @ 00683928 with catch @ 00683730
                       catch() { ... } // from try @ 00683be0 with catch @ 00683730 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xfa40e949523da1e4;
  local_60 = 0xc041eb495a3d9ce5;
  uStack_48 = 0x21891f3e55f18e;
  uStack_50 = 0xa52089293f6ff015;
  uStack_39 = 0x91eb49513da3e4c0;
  local_41 = 0x55;
  uStack_40 = 0x41e3495f3d9ee5;
  if (((DAT_00982cf0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982cf0), iVar2 != 0)) {
    FUN_0068380c(&DAT_00983578,&local_60);
    __cxa_atexit(FUN_00683994,&DAT_00983578,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982cf0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058380c | FUN_0068380c */

void FUN_0068380c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0068382c to 00783833 has its CatchHandler @ 00683cf0 */
  param_1[2] = param_2[2];
                    /* try { // try from 00683834 to 0078391f has its CatchHandler @ 00683730 */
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
                    /* try { // try from 00683920 to 00783927 has its CatchHandler @ 00683cd4 */
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 00683928 to 007839ab has its CatchHandler @ 00683730 */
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


/* ELF VA 0x00583994 | FUN_00683994 */

void FUN_00683994(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005839a8 | FUN_006839a8 */

void FUN_006839a8(void)

{
  int iVar1;
  
                    /* try { // try from 006839ac to 007839bb has its CatchHandler @ 00683cc0 */
                    /* try { // try from 006839e4 to 007839e7 has its CatchHandler @ 00683cb0 */
  if (((DAT_00982d08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982d08), iVar1 != 0)) {
    DAT_00983140 = 1;
    DAT_00983138 = 0x9b90b0f18ac5b280;
    __cxa_atexit(FUN_003b7df0,&DAT_00983138,&PTR_LOOP_008764b0);
                    /* try { // try from 00683a18 to 00783a23 has its CatchHandler @ 00683ca0 */
    FUN_00850a04(&DAT_00982d08);
    return;
  }
  return;
}


/* ELF VA 0x00583a2c | FUN_00683a2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00683a2c(void)

{
  int iVar1;
  
  if (((DAT_00982d18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982d18), iVar1 != 0)) {
    FUN_00683b24();
                    /* try { // try from 00683a80 to 00783a8b has its CatchHandler @ 00683c80 */
    if (DAT_00983735 != '\0') {
      DAT_00983735 = '\0';
      _DAT_00983700 = _DAT_00983700 ^ 0x8719637309815153;
      uRam0000000000983708 = uRam0000000000983708 ^ 0x8719637309815153;
      _DAT_00983710 = _DAT_00983710 ^ 0x8719637309815153;
      uRam0000000000983718 = uRam0000000000983718 ^ 0x8719637309815153;
      DAT_00983734 = DAT_00983734 ^ 0x73;
                    /* try { // try from 00683ac4 to 00783acf has its CatchHandler @ 00683c70 */
      _DAT_00983720 = _DAT_00983720 ^ 0x8719637309815153;
      uRam0000000000983728 = uRam0000000000983728 ^ 0x8719637309815153;
      DAT_00983730 = DAT_00983730 ^ 0x9815153;
    }
    DAT_00982d10 = &DAT_00983700;
    FUN_00850a04(&DAT_00982d18);
                    /* try { // try from 00683afc to 00783aff has its CatchHandler @ 00683c60 */
    return DAT_00982d10;
  }
                    /* try { // try from 00683a4c to 00783a4f has its CatchHandler @ 00683c90 */
  return DAT_00982d10;
}


/* ELF VA 0x00583b24 | FUN_00683b24 */

void FUN_00683b24(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x3ac9dea3b951e683;
  local_60 = 0x32c9e3a2b851ef83;
  uStack_48 = 0x57adb3c3d90380e6;
  uStack_50 = 0x57a5b353bc51da82;
  uStack_38 = 0xa3b85171e6;
  local_40 = 0x5792b2ced93c81e3;
  uStack_33 = 0x3ac9d3;
  uStack_30 = 0x73b951eb83;
  if (((DAT_00982d20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982d20), iVar2 != 0)) {
    FUN_00683c0c(&DAT_00983700,&local_60);
    __cxa_atexit(FUN_00683dc4,&DAT_00983700,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982d20);
                    /* try { // try from 00683bdc to 00783bdf has its CatchHandler @ 00683c50 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00583c0c | FUN_00683c0c */

void FUN_00683c0c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x35] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00683bdc with catch @ 00683c50 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 00683afc with catch @ 00683c60 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00683ac4 with catch @ 00683c70 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 00683a80 with catch @ 00683c80 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 00683a4c with catch @ 00683c90 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 00683a18 with catch @ 00683ca0 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 006839e4 with catch @ 00683cb0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 006839ac with catch @ 00683cc0 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 00683920 with catch @ 00683cd4 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 0068382c with catch @ 00683cf0 */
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
                    /* try { // try from 00683d40 to 00783e07 has its CatchHandler @ 00683d40
                       catch() { ... } // from try @ 00683d40 with catch @ 00683d40
                       catch() { ... } // from try @ 00683e10 with catch @ 00683d40
                       catch() { ... } // from try @ 00683f3c with catch @ 00683d40 */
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
  return;
}


/* ELF VA 0x00583dc4 | FUN_00683dc4 */

void FUN_00683dc4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00583ddc | FUN_00683ddc */

void FUN_00683ddc(void)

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
                    /* try { // try from 00683e08 to 00783e0f has its CatchHandler @ 006840a8 */
                    /* try { // try from 00683e10 to 00783e9b has its CatchHandler @ 00683d40 */
  uStack_58 = 0xe857fda5a0154f90;
  local_60 = 0xe857f1a5a8157291;
  uStack_48 = 0xfa;
  uStack_50 = 0x8d0692cdcd421e61;
  uStack_3f = 0x41ef57fda5a71572;
  local_47 = 0xed57f2a53d7b1f;
  uStack_40 = 0x91;
  if (((DAT_00982d38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982d38), iVar2 != 0)) {
    FUN_00683ebc(&DAT_009834c2,&local_60);
    __cxa_atexit(FUN_00684014,&DAT_009834c2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982d38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00583ebc | FUN_00683ebc */

void FUN_00683ebc(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00683f30 to 00783f3b has its CatchHandler @ 00684084 */
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00683f3c to 007840f7 has its CatchHandler @ 00683d40 */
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


/* ELF VA 0x00584014 | FUN_00684014 */

void FUN_00684014(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00584028 | FUN_00684028 */

void FUN_00684028(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x41;
    param_1[1] = param_1[1] ^ 0x5d8743751dc5cf41;
    *param_1 = *param_1 ^ 0x5d8743751dc5cf41;
    param_1[3] = param_1[3] ^ 0x5d8743751dc5cf41;
    param_1[2] = param_1[2] ^ 0x5d8743751dc5cf41;
    param_1[4] = param_1[4] ^ 0x5d8743751dc5cf41;
  }
  return;
}


/* ELF VA 0x00584078 | FUN_00684078 */

void FUN_00684078(void)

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
  
                    /* catch() { ... } // from try @ 00683f30 with catch @ 00684084 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00683e9c with catch @ 00684094 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00683e08 with catch @ 006840a8 */
  uStack_48 = 0x8331e5a3b12de733;
  local_50 = 0xdbc0e1a3b42ddc32;
  uStack_38 = 0xc179cadf438d6b;
  uStack_40 = 0x829d88c8df438d52;
  local_31 = 0xe2;
  uStack_30 = 0x11e3a3b22ded33;
  if (((DAT_00982d50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982d50), iVar2 != 0)) {
                    /* try { // try from 006840f8 to 0078422b has its CatchHandler @ 006840f8
                       catch() { ... } // from try @ 006840f8 with catch @ 006840f8
                       catch() { ... } // from try @ 0068426c with catch @ 006840f8 */
    FUN_00684158(&DAT_00983470,&local_50);
    __cxa_atexit(FUN_006842a0,&DAT_00983470,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982d50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00584158 | FUN_00684158 */

void FUN_00684158(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0068422c to 00784237 has its CatchHandler @ 0068429c */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 00684260 to 0078426b has its CatchHandler @ 00684284 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 0068426c to 007842b3 has its CatchHandler @ 006840f8 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 00684260 with catch @ 00684284 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 0068422c with catch @ 0068429c */
  return;
}


/* ELF VA 0x005842a0 | FUN_006842a0 */

void FUN_006842a0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005842b4 | FUN_006842b4 */

void FUN_006842b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x59;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x73;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x11;
    param_1[1] = param_1[1] ^ 0x531159730ffd5de3;
    *param_1 = *param_1 ^ 0x531159730ffd5de3;
    param_1[3] = param_1[3] ^ 0x531159730ffd5de3;
    param_1[2] = param_1[2] ^ 0x531159730ffd5de3;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xffd5de3;
  }
  return;
}


/* ELF VA 0x00584328 | FUN_00684328 */

void FUN_00684328(void)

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
  uStack_58 = 0xd079bd5dbf118e6b;
  local_60 = 0xe578bb5db711846b;
  uStack_48 = 0x36d970eb0b;
  uStack_50 = 0xb52bd8adb911866b;
  uStack_3b = 0x8d4f8f72ff2bfc46;
  local_43 = 0xb411d9;
  uStack_40 = 0xde2971eb3d;
  if (((DAT_00982d68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982d68), iVar2 != 0)) {
    FUN_00684408(&DAT_00983548,&local_60);
                    /* try { // try from 006843b8 to 007843bf has its CatchHandler @ 006851b4 */
                    /* try { // try from 006843c0 to 00784533 has its CatchHandler @ 006842b4 */
    __cxa_atexit(FUN_00684580,&DAT_00983548,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982d68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00584408 | FUN_00684408 */

void FUN_00684408(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00684534 to 0078453b has its CatchHandler @ 00685198 */
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 0068453c to 0078462b has its CatchHandler @ 006842b4 */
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


/* ELF VA 0x00584580 | FUN_00684580 */

void FUN_00684580(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00584594 | FUN_00684594 */

void FUN_00684594(void)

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
  uStack_58 = 0x8a770a726ea31d62;
  local_60 = 0x8a77337366a32063;
  uStack_48 = 0x2c502502cb4d0e;
  uStack_50 = 0xef17512302c04d93;
  uStack_39 = 0xa733736da31f628a;
  local_41 = 0x1f;
  uStack_40 = 0x773b7363a32263;
  if (((DAT_00982d80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982d80), iVar2 != 0)) {
    FUN_00684674(&DAT_009835a8,&local_60);
                    /* try { // try from 0068462c to 00784633 has its CatchHandler @ 0068517c */
                    /* try { // try from 00684634 to 007846ef has its CatchHandler @ 006842b4 */
    __cxa_atexit(FUN_006847fc,&DAT_009835a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982d80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00584674 | FUN_00684674 */

void FUN_00684674(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 006846f0 to 007846f7 has its CatchHandler @ 00685160 */
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 006846f8 to 007847af has its CatchHandler @ 006842b4 */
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
                    /* try { // try from 006847b0 to 007847b7 has its CatchHandler @ 006851d0 */
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 006847b8 to 0078485f has its CatchHandler @ 006842b4 */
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


/* ELF VA 0x005847fc | FUN_006847fc */

void FUN_006847fc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00584810 | FUN_00684810 */

void FUN_00684810(void)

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
  uStack_38 = 0xafbee49106f3;
  local_40 = 0xb4feae92c4a736dc;
  uStack_32 = 0x81db;
  uStack_30 = 0x819cd9a62ede;
  if (((DAT_00982d98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982d98), iVar2 != 0)) {
    FUN_006848f0(&DAT_00983257,&local_40);
    __cxa_atexit(FUN_006849b0,&DAT_00983257,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982d98);
  }
                    /* try { // try from 00684860 to 00784867 has its CatchHandler @ 00685144 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00684868 to 007848fb has its CatchHandler @ 006842b4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005848f0 | FUN_006848f0 */

void FUN_006848f0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
                    /* try { // try from 006848fc to 00784907 has its CatchHandler @ 00685130 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00684930 to 00784933 has its CatchHandler @ 00685120 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 00684964 to 0078496f has its CatchHandler @ 00685110 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 0068499c to 007849a7 has its CatchHandler @ 00685100 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x005849b0 | FUN_006849b0 */

void FUN_006849b0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x005849c0 | FUN_006849c0 */

void FUN_006849c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xfd;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x81;
    param_1[1] = param_1[1] ^ 0xf1b981fdadc343bd;
    *param_1 = *param_1 ^ 0xf1b981fdadc343bd;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xadc343bd;
  }
  return;
}


/* ELF VA 0x00584a1c | FUN_00684a1c */

void FUN_00684a1c(void)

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
  uStack_68 = 0x1d34eb7e3c1a0119;
  local_70 = 0x1316d6491437343c;
  uStack_58 = 0xede74f9980c7a1c5;
  uStack_60 = 0xedd44e3be4a9ccab;
  uStack_48 = 0xc9;
  local_50 = 0xedd74e9a80fba0ce;
  uStack_3f = 0x7b7b1bd65f1f2c3e;
  uStack_47 = 0x1dd74eae81faa0;
  uStack_40 = 0x28;
  if (((DAT_00982db0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982db0), iVar2 != 0)) {
    FUN_00684b04(&DAT_00983778,&local_70);
                    /* try { // try from 00684ac4 to 00784acf has its CatchHandler @ 006850d0 */
    __cxa_atexit(FUN_00684cdc,&DAT_00983778,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982db0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00684a88 to 00784a8b has its CatchHandler @ 006850e0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00584b04 | FUN_00684b04 */

void FUN_00684b04(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00684b08 to 00784b13 has its CatchHandler @ 006850c0 */
  param_1[0x39] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00684b44 to 00784b4f has its CatchHandler @ 006850b0 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00684b74 to 00784b77 has its CatchHandler @ 006850a0 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 00684bb0 to 00784bbb has its CatchHandler @ 00685090 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 00684be4 to 00784bef has its CatchHandler @ 00685080 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00684c18 to 00784c23 has its CatchHandler @ 00685070 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 00684c4c to 00784c57 has its CatchHandler @ 00685060 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 00684c7c to 00784c8b has its CatchHandler @ 006850f0 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 00684cb4 to 00784cbf has its CatchHandler @ 00685050 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  return;
}


/* ELF VA 0x00584cdc | FUN_00684cdc */

void FUN_00684cdc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x31) = 0;
  *(undefined8 *)((long)param_1 + 0x29) = 0;
                    /* try { // try from 00684ce8 to 00784cf3 has its CatchHandler @ 00685040 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00584cf4 | FUN_00684cf4 */

void FUN_00684cf4(void)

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
  uStack_48 = 0xafde;
                    /* try { // try from 00684d1c to 00784d1f has its CatchHandler @ 00685030 */
  local_50 = 0x327e6c54ac79aad2;
  uStack_3e = 0xdfd0236f6d788c4f;
  uStack_46 = 0x164a6c48a071;
  uStack_40 = 0x9afd;
  if (((DAT_00982dc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982dc8), iVar2 != 0)) {
    FUN_00684dd4(&DAT_009832bb,&local_50);
    __cxa_atexit(FUN_00684eb4,&DAT_009832bb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982dc8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00684d50 to 00784d5b has its CatchHandler @ 00685020 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00584dd4 | FUN_00684dd4 */

void FUN_00684dd4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 00684e04 to 00784e07 has its CatchHandler @ 00685010 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 00684e38 to 00784e43 has its CatchHandler @ 00685000 */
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


/* ELF VA 0x00584eb4 | FUN_00684eb4 */

void FUN_00684eb4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00584ec8 | FUN_00684ec8 */

void FUN_00684ec8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* try { // try from 00684ee0 to 00784ee3 has its CatchHandler @ 00684ff0 */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xb3;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xdf;
    param_1[1] = param_1[1] ^ 0x530d433bc51ddfb3;
    *param_1 = *param_1 ^ 0x530d433bc51ddfb3;
                    /* try { // try from 00684f18 to 00784f1b has its CatchHandler @ 00684fe0 */
    param_1[2] = param_1[2] ^ 0x530d433bc51ddfb3;
  }
                    /* try { // try from 00684f1c to 0078521f has its CatchHandler @ 006842b4 */
  return;
}


/* ELF VA 0x00584f20 | FUN_00684f20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00684f20(void)

{
  int iVar1;
  
  if (((DAT_00982dd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982dd8), iVar1 != 0)) {
    FUN_00685088();
    if (DAT_00983670 != '\0') {
      DAT_00983670 = '\0';
      _DAT_00983640 = _DAT_00983640 ^ 0xe57fbf1f7b375791;
      uRam0000000000983648 = uRam0000000000983648 ^ 0xe57fbf1f7b375791;
      _DAT_00983650 = _DAT_00983650 ^ 0xe57fbf1f7b375791;
      uRam0000000000983658 = uRam0000000000983658 ^ 0xe57fbf1f7b375791;
      _DAT_00983660 = _DAT_00983660 ^ 0xe57fbf1f7b375791;
      uRam0000000000983668 = uRam0000000000983668 ^ 0xe57fbf1f7b375791;
    }
    DAT_00982dd0 = &DAT_00983640;
    FUN_00850a04(&DAT_00982dd8);
    return DAT_00982dd0;
  }
  return DAT_00982dd0;
}


/* ELF VA 0x00584fec | FUN_00684fec */

undefined * FUN_00684fec(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00684ee0 with catch @ 00684ff0 */
                    /* catch() { ... } // from try @ 00684e38 with catch @ 00685000 */
                    /* catch() { ... } // from try @ 00684d1c with catch @ 00685030 */
  if (((DAT_00982df0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982df0), iVar1 != 0)) {
    FUN_0068530c();
                    /* catch() { ... } // from try @ 00684ce8 with catch @ 00685040 */
    FUN_006854f8(&DAT_009832f1);
    DAT_00982de8 = &DAT_009832f1;
                    /* catch() { ... } // from try @ 00684cb4 with catch @ 00685050 */
    FUN_00850a04(&DAT_00982df0);
                    /* catch() { ... } // from try @ 00684c4c with catch @ 00685060 */
    return DAT_00982de8;
  }
                    /* catch() { ... } // from try @ 00684e04 with catch @ 00685010 */
                    /* catch() { ... } // from try @ 00684d50 with catch @ 00685020 */
  return DAT_00982de8;
}


/* ELF VA 0x00585088 | FUN_00685088 */

void FUN_00685088(void)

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
  
                    /* catch() { ... } // from try @ 00684bb0 with catch @ 00685090 */
                    /* catch() { ... } // from try @ 00684b74 with catch @ 006850a0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00684b44 with catch @ 006850b0 */
                    /* catch() { ... } // from try @ 00684b08 with catch @ 006850c0 */
  uStack_58 = 0x50af01cfc6e7d740;
  local_60 = 0x50af0dcfcee7ea41;
  uStack_48 = 0x34ca6fa3ab17e541;
  uStack_50 = 0xc5f06ea3ab8f87b1;
  uStack_38 = 0xe5fa6e94aa8a872c;
  local_40 = 0x35cf6fabab878713;
                    /* catch() { ... } // from try @ 0068499c with catch @ 00685100 */
  if (((DAT_00982de0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982de0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00684964 with catch @ 00685110 */
    FUN_00685168(&DAT_00983640,&local_60);
                    /* catch() { ... } // from try @ 00684930 with catch @ 00685120 */
    __cxa_atexit(FUN_006852f8,&DAT_00983640,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006848fc with catch @ 00685130 */
    FUN_00850a04(&DAT_00982de0);
  }
                    /* catch() { ... } // from try @ 00684ac4 with catch @ 006850d0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00684a88 with catch @ 006850e0 */
                    /* catch() { ... } // from try @ 00684c7c with catch @ 006850f0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00585168 | FUN_00685168 */

void FUN_00685168(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x30] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0068462c with catch @ 0068517c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00684534 with catch @ 00685198 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 006843b8 with catch @ 006851b4 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 006847b0 with catch @ 006851d0 */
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
                    /* catch() { ... } // from try @ 006852b0 with catch @ 00685220 */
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
                    /* try { // try from 006852a0 to 007852af has its CatchHandler @ 006852d4 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 006852b0 to 007852ff has its CatchHandler @ 00685220 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 006852a0 with catch @ 006852d4 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  return;
}


/* ELF VA 0x005852f8 | FUN_006852f8 */

void FUN_006852f8(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0058530c | FUN_0068530c */

void FUN_0068530c(void)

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
  uStack_48 = 0x2c4f23517d;
  local_50 = 0xf3070f49bfd3d48b;
  uStack_3b = 0x992f4f3b15a0f60f;
  uStack_43 = 0xf39a6d;
  uStack_40 = 0x49284fa17d;
  if (((DAT_00982df8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982df8), iVar2 != 0)) {
    FUN_006853ec(&DAT_009832f1,&local_50);
    __cxa_atexit(FUN_006854e4,&DAT_009832f1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982df8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005853ec | FUN_006853ec */

void FUN_006853ec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005854e4 | FUN_006854e4 */

void FUN_006854e4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005854f8 | FUN_006854f8 */

void FUN_006854f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x2327bd999f9f81c5;
    *param_1 = *param_1 ^ 0x2327bd999f9f81c5;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x99;
    param_1[2] = param_1[2] ^ 0x2327bd999f9f81c5;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x9f9f81c5;
  }
  return;
}


/* ELF VA 0x0058555c | FUN_0068555c */

void FUN_0068555c(void)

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
  uStack_58 = 0x7c04959dca5731b6;
  local_60 = 0x4605979dc2570cb7;
  uStack_48 = 0xb69205c1a60660df;
  uStack_50 = 0x236af5fda7306147;
  uStack_38 = 0xf3f51f2c03e2dc04;
  local_40 = 0x83b70b0e3ed5f429;
  if (((DAT_00982e10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982e10), iVar2 != 0)) {
    FUN_0068563c(&DAT_00983680,&local_60);
                    /* catch() { ... } // from try @ 00685684 with catch @ 006855f0 */
    __cxa_atexit(FUN_006857cc,&DAT_00983680,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982e10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058563c | FUN_0068563c */

void FUN_0068563c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x30] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 00685674 to 00785683 has its CatchHandler @ 006856a8 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00685684 to 007856d3 has its CatchHandler @ 006855f0 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00685674 with catch @ 006856a8 */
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


/* ELF VA 0x005857cc | FUN_006857cc */

void FUN_006857cc(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005857e0 | FUN_006857e0 */

void FUN_006857e0(void)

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
  uStack_68 = 0x27f86c7bd59854ae;
  local_70 = 0xd16d948be99962af;
  uStack_58 = 0xdc6dab8ae699f5cf;
  uStack_60 = 0xb90afb7b1a00873a;
  uStack_48 = 0xe19969af;
  local_50 = 0xd96d908bec9961af;
  uStack_3c = 0x5969efcfb90ffbe3;
  uStack_44 = 0xb80dfb7b;
  uStack_40 = 0x89cc04ff;
  if (((DAT_00982e28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982e28), iVar2 != 0)) {
    FUN_006858c8(&DAT_00983838,&local_70);
    __cxa_atexit(FUN_00685ab8,&DAT_00983838,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982e28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005858c8 | FUN_006858c8 */

void FUN_006858c8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 006859e0 with catch @ 00685950 */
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
                    /* try { // try from 006859d0 to 007859df has its CatchHandler @ 00685a04 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 006859e0 to 00785a2f has its CatchHandler @ 00685950 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 006859d0 with catch @ 00685a04 */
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
  return;
}


/* ELF VA 0x00585ab8 | FUN_00685ab8 */

void FUN_00685ab8(undefined8 *param_1)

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


/* ELF VA 0x00585ad0 | FUN_00685ad0 */

void FUN_00685ad0(void)

{
  int iVar1;
  
  if (((DAT_00982e40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982e40), iVar1 != 0)) {
    DAT_00982938 = 0x149fd5f;
    __cxa_atexit(FUN_00685b50,&DAT_00982938,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982e40);
    return;
  }
  return;
}


/* ELF VA 0x00585b50 | FUN_00685b50 */

void FUN_00685b50(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00585b60 | FUN_00685b60 */

void FUN_00685b60(void)

{
  int iVar1;
  
  if (((DAT_00982e58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982e58), iVar1 != 0)) {
    DAT_00982944 = 1;
    DAT_00982940 = 0xcf455c7b;
    __cxa_atexit(FUN_0063c374,&DAT_00982940,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982e58);
    return;
  }
  return;
}


/* ELF VA 0x00585be8 | FUN_00685be8 */

void FUN_00685be8(void)

{
  int iVar1;
  
  if (((DAT_00982e70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982e70), iVar1 != 0)) {
    DAT_0098294c = 1;
    DAT_00982948 = 0xcf45497b;
    __cxa_atexit(FUN_0063c374,&DAT_00982948,&PTR_LOOP_008764b0);
                    /* try { // try from 00685c60 to 00785c6f has its CatchHandler @ 00685c94 */
    FUN_00850a04(&DAT_00982e70);
    return;
  }
  return;
}


/* ELF VA 0x00585c70 | FUN_00685c70 */

void FUN_00685c70(void)

{
  int iVar1;
  
  if (((DAT_00982e88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982e88), iVar1 != 0)) {
    DAT_00982926 = 1;
    DAT_00982924 = 0x7772;
    __cxa_atexit(FUN_00685cf4,&DAT_00982924,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982e88);
    return;
  }
                    /* catch() { ... } // from try @ 00685c60 with catch @ 00685c94 */
  return;
}


/* ELF VA 0x00585cf4 | FUN_00685cf4 */

void FUN_00685cf4(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00585d00 | FUN_00685d00 */

long * FUN_00685d00(long *param_1,byte *param_2,byte *param_3,long *param_4)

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
          goto joined_r0x00685eb0;
        }
        plVar9 = (long *)plVar13[1];
        if ((long *)plVar13[1] == (long *)0x0) {
          plVar14 = plVar13 + 1;
          goto LAB_00685e04;
        }
      }
      plVar9 = (long *)*plVar13;
      plVar14 = plVar13;
    } while ((long *)*plVar13 != (long *)0x0);
  }
LAB_00685e04:
  plVar9 = (long *)FUN_0086ab34(0x40);
                    /* catch() { ... } // from try @ 00685e9c with catch @ 00685e0c */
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
                    /* try { // try from 00685e8c to 00785e9b has its CatchHandler @ 00685ec0 */
  lVar12 = *(long *)(lVar12 + 0x28);
joined_r0x00685eb0:
  if (lVar12 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
                    /* catch() { ... } // from try @ 00685e8c with catch @ 00685ec0 */
  return plVar9;
}


/* ELF VA 0x00585f04 | FUN_00685f04 */

void FUN_00685f04(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if ((*(char *)(param_1 + 2) != '\0') && ((*(byte *)((long)__ptr + 0x20) & 1) != 0)) {
      free(*(void **)((long)__ptr + 0x30));
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00585f60 | FUN_00685f60 */

void FUN_00685f60(void)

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
  uStack_58 = 0x53e8d6086f6e4d5d;
  local_60 = 0x66e9e4096c6e415d;
  uStack_48 = 0x8585613f9f7a5c;
  uStack_50 = 0x5ce8e0095a6f7c5c;
  uStack_39 = 0x3975e3acf6a7c893;
  local_41 = 0xc;
  uStack_40 = 0x7c12f95d6fd502;
  if (((DAT_00982ea0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982ea0), iVar2 != 0)) {
    FUN_00686040(&DAT_009835d8,&local_60);
    __cxa_atexit(FUN_006861c8,&DAT_009835d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982ea0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00586040 | FUN_00686040 */

void FUN_00686040(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 006860dc with catch @ 00686048 */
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
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 006860cc to 007860db has its CatchHandler @ 00686100 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 006860dc to 0078612b has its CatchHandler @ 00686048 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 006860cc with catch @ 00686100 */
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


/* ELF VA 0x005861c8 | FUN_006861c8 */

void FUN_006861c8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005861dc | FUN_006861dc */

void FUN_006861dc(void)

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
  uStack_58 = 0xb1a929259cf7b50d;
  local_60 = 0xdccd71d491f7b60d;
  uStack_48 = 0x2d68;
  uStack_50 = 0xb19628b8f99add6d;
  uStack_3e = 0xdbc157894665945;
  local_46 = 0x284fbc4b6c60;
  uStack_40 = 0x239e;
  if (((DAT_00982eb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982eb8), iVar2 != 0)) {
    FUN_006862bc(&DAT_009834ec,&local_60);
    __cxa_atexit(FUN_0068641c,&DAT_009834ec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982eb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005862bc | FUN_006862bc */

void FUN_006862bc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0068642c with catch @ 0068639c */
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


/* ELF VA 0x0058641c | FUN_0068641c */

void FUN_0068641c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 0068642c to 0078647b has its CatchHandler @ 0068639c */
  return;
}


/* ELF VA 0x00586430 | FUN_00686430 */

void FUN_00686430(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
                    /* catch() { ... } // from try @ 0068641c with catch @ 00686450 */
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xdd;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0xd;
    param_1[1] = param_1[1] ^ 0x611df90529270ddd;
    *param_1 = *param_1 ^ 0x611df90529270ddd;
    param_1[3] = param_1[3] ^ 0x611df90529270ddd;
    param_1[2] = param_1[2] ^ 0x611df90529270ddd;
    param_1[4] = param_1[4] ^ 0x611df90529270ddd;
  }
  return;
}


/* ELF VA 0x0058648c | FUN_0068648c */

void FUN_0068648c(void)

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
  uStack_48 = 0xf8c;
  local_50 = 0x202e92a4404d0a80;
  uStack_3e = 0x7f82313f9388607b;
  uStack_46 = 0x41a92b84c45;
  uStack_40 = 0x3aaf;
  if (((DAT_00982ed0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982ed0), iVar2 != 0)) {
    FUN_0068656c(&DAT_009832d6,&local_50);
    __cxa_atexit(FUN_0068664c,&DAT_009832d6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982ed0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058656c | FUN_0068656c */

void FUN_0068656c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0058664c | FUN_0068664c */

void FUN_0068664c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00586660 | FUN_00686660 */

void FUN_00686660(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* catch() { ... } // from try @ 00686700 with catch @ 00686670 */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xe1;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x7f;
    param_1[1] = param_1[1] ^ 0x415dbdcb29297fe1;
    *param_1 = *param_1 ^ 0x415dbdcb29297fe1;
    param_1[2] = param_1[2] ^ 0x415dbdcb29297fe1;
  }
  return;
}


/* ELF VA 0x005866b4 | FUN_006866b4 */

void FUN_006866b4(void)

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
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xd1ec9d92b5e55d1;
  local_60 = 0x6373aab9453f3821;
  uStack_48 = 0xd11c9d72b525540;
  uStack_50 = 0xd1dc949c05f554b;
  uStack_38 = 0xb9783e3521;
                    /* try { // try from 006866f0 to 007866ff has its CatchHandler @ 00686724 */
  local_40 = 0x667339dc2b6d5449;
  uStack_33 = 0x5a72a4;
  uStack_30 = 0x697b3e3021;
                    /* try { // try from 00686700 to 0078674f has its CatchHandler @ 00686670 */
  uStack_78 = 0xd21c8e82a575576;
  local_80 = 0xc839bb84e3f3821;
  uStack_68 = 0x6973a7b97e3e0420;
  uStack_70 = 0x657339d72b5c554f;
  if (((DAT_00982ee8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982ee8), iVar2 != 0)) {
    FUN_0059f94c(&DAT_00983c00,&local_80);
    __cxa_atexit(FUN_0059fc04,&DAT_00983c00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982ee8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 006866f0 with catch @ 00686724 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005867a8 | FUN_006867a8 */

void FUN_006867a8(void)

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
  uStack_48 = 0xa413089cc8e7698c;
  local_50 = 0xa813319dc0e7548d;
  uStack_38 = 0x52f0a58339e3;
  uStack_40 = 0xcd4652cca48f397d;
  local_32 = 0xcd48;
  uStack_30 = 0x831d3c6dc9e4;
  if (((DAT_00982f00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982f00), iVar2 != 0)) {
    FUN_00686888(&DAT_00983449,&local_50);
    __cxa_atexit(FUN_006869c8,&DAT_00983449,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982f00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00586888 | FUN_00686888 */

void FUN_00686888(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005869c8 | FUN_006869c8 */

void FUN_006869c8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005869dc | FUN_006869dc */

void FUN_006869dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x4d;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x83;
    param_1[1] = param_1[1] ^ 0x1dc3834d7537e95d;
    *param_1 = *param_1 ^ 0x1dc3834d7537e95d;
    param_1[3] = param_1[3] ^ 0x1dc3834d7537e95d;
    param_1[2] = param_1[2] ^ 0x1dc3834d7537e95d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x7537e95d;
  }
  return;
}


/* ELF VA 0x00586a40 | FUN_00686a40 */

void FUN_00686a40(void)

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
  uStack_68 = 0x62e1cc64d2a5dd00;
  local_70 = 0x6ee1f565daa5e001;
  uStack_58 = 0xfb82970bbfce8d61;
  uStack_60 = 0xbb39605bfcf8df1;
  uStack_48 = 0xcc64d2a5e901;
  local_50 = 0x65e1c264eea4e501;
  uStack_3a = 0x4707bfcb8d6b0bb2;
  uStack_42 = 0x5ee0;
  uStack_40 = 0x9607bfc28df1;
  if (((DAT_00982f18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982f18), iVar2 != 0)) {
    FUN_00686b28(&DAT_00983878,&local_70);
    __cxa_atexit(FUN_00686d28,&DAT_00983878,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982f18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00586b28 | FUN_00686b28 */

void FUN_00686b28(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00686b84 to 00786b93 has its CatchHandler @ 00686bb8 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00686b94 to 00786be3 has its CatchHandler @ 00686b04 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00686b84 with catch @ 00686bb8 */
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


/* ELF VA 0x00586d28 | FUN_00686d28 */

void FUN_00686d28(undefined8 *param_1)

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


/* ELF VA 0x00586d40 | FUN_00686d40 */

void FUN_00686d40(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x88111a5171a3fcb3;
  local_70 = 0x8011275070a3f5b3;
  uStack_58 = 0xe57a773111f19ad3;
  uStack_60 = 0xe57b77a178a3c0b2;
  local_30 = 0x4bd1;
  uStack_48 = 0x881113517fa3ceb2;
  local_50 = 0xb4101f51e1c09bdd;
  uStack_38 = 0xe57f773b11f09ad1;
  uStack_40 = 0xe57677a144a2c0b2;
  if (((DAT_00982f30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982f30), iVar2 != 0)) {
    FUN_00686e2c(&DAT_009838c0,&local_70);
    __cxa_atexit(FUN_0068704c,&DAT_009838c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982f30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00586e2c | FUN_00686e2c */

void FUN_00686e2c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x42] = 1;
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
                    /* catch() { ... } // from try @ 00686fe0 with catch @ 00686f50 */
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
                    /* try { // try from 00686fd0 to 00786fdf has its CatchHandler @ 00687004 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 00686fe0 to 0078702f has its CatchHandler @ 00686f50 */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 00686fd0 with catch @ 00687004 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  return;
}


/* ELF VA 0x0058704c | FUN_0068704c */

void FUN_0068704c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 8) = 0;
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


/* ELF VA 0x00587064 | FUN_00687064 */

void FUN_00687064(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00687064(param_1,*param_2);
    FUN_00687064(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x005870b4 | FUN_006870b4 */

void FUN_006870b4(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006870b4(param_1,*param_2);
    FUN_006870b4(param_1,param_2[1]);
    if ((*(byte *)(param_2 + 5) & 1) != 0) {
      free((void *)param_2[7]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x00587110 | FUN_00687110 */

long * FUN_00687110(undefined8 param_1,long param_2,ulong param_3)

{
  void *pvVar1;
  long lVar2;
  long *__ptr;
  long extraout_x1;
  long extraout_x1_00;
  char *pcVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((param_3 & 1) != 0) {
    __ptr = (long *)FUN_0086ab34(0x168);
    local_50 = 0;
    uStack_48 = 0;
    pcVar3 = (char *)(param_2 + -1);
    local_40 = (void *)0x0;
    do {
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    FUN_00414fb0(&local_50);
    pvVar1 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      pvVar1 = local_40;
    }
    FUN_00362f74(__ptr,pvVar1,6);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    __ptr[0x2a] = 0;
    __ptr[0x2b] = 0;
    *(undefined1 *)(__ptr + 0x2c) = 0;
    if (((*(byte *)((long)__ptr + *(long *)(*__ptr + -0x18) + 0x20) & 5) == 0) &&
       (FUN_0082a54c(__ptr), 3 < extraout_x1)) {
      FUN_0082a54c(__ptr);
      __ptr[0x2b] = extraout_x1_00;
      FUN_0082a648(__ptr,0,0);
      local_50 = local_50 & 0xffffffff00000000;
      FUN_0082a454(__ptr,&local_50,4);
      FUN_0082a648(__ptr,0,0);
      *(bool *)(__ptr + 0x2c) = (char)local_50 != 'P' || local_50._1_1_ != 'K';
    }
    if (__ptr[0x2b] != 0) goto LAB_00687278;
    *__ptr = (long)&PTR_FUN_00879c00;
    __ptr[0x17] = (long)&PTR_FUN_00879c28;
    FUN_0082b42c(__ptr + 2);
    FUN_00829bcc(__ptr,&PTR_DAT_00879c40);
    thunk_FUN_00829674(__ptr + 0x17);
    free(__ptr);
  }
  __ptr = (long *)0x0;
LAB_00687278:
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 00687334 with catch @ 0068729c */
    return __ptr;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005872fc | FUN_006872fc */

void FUN_006872fc(undefined8 param_1,long param_2,byte *param_3,undefined8 param_4)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  
  FUN_0082a454(param_2,param_3,param_4);
                    /* try { // try from 00687324 to 00787333 has its CatchHandler @ 00687358 */
  lVar3 = *(long *)(param_2 + 8);
  if ((*(char *)(param_2 + 0x160) != '\0') && (lVar3 != 0)) {
                    /* try { // try from 00687334 to 00787383 has its CatchHandler @ 0068729c */
    lVar4 = 0;
    puVar5 = &DAT_001708ef;
    lVar6 = lVar3;
    do {
      lVar6 = lVar6 + -1;
                    /* catch() { ... } // from try @ 00687324 with catch @ 00687358 */
      uVar2 = *(long *)(param_2 + 0x150) + lVar4;
      lVar4 = lVar4 + 1;
      pbVar1 = puVar5 + *(long *)(param_2 + 0x150) + (uVar2 / 0x14) * -0x14;
      puVar5 = puVar5 + 1;
      *param_3 = *param_3 ^ *pbVar1;
      param_3 = param_3 + 1;
    } while (lVar6 != 0);
  }
  *(long *)(param_2 + 0x150) = *(long *)(param_2 + 0x150) + lVar3;
  return;
}


/* ELF VA 0x005873a0 | FUN_006873a0 */

undefined8 FUN_006873a0(undefined8 param_1,long param_2)

{
  return *(undefined8 *)(param_2 + 0x150);
}


/* ELF VA 0x005873ac | FUN_006873ac */

undefined8 FUN_006873ac(undefined8 param_1,long *param_2,ulong param_3,int param_4)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (param_4 == 0) {
    uVar4 = 0;
    uVar3 = param_2[0x2b];
    uVar2 = uVar3 - param_3;
  }
  else {
    puVar1 = (ulong *)(param_2 + 0x2b);
    if (param_4 == 1) {
      puVar1 = (ulong *)(param_2 + 0x2a);
    }
    uVar4 = *puVar1;
    uVar3 = param_2[0x2b];
    uVar2 = uVar3 - param_3;
  }
  if ((param_3 <= uVar3) && (uVar4 <= uVar2)) {
    FUN_0082972c((long)param_2 + *(long *)(*param_2 + -0x18),0);
    FUN_0082a648(param_2,0,uVar4 + param_3);
    if ((*(byte *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x20) & 5) == 0) {
      param_2[0x2a] = uVar4 + param_3;
      return 0;
    }
    return 0xffffffffffffffff;
  }
  return 0xffffffffffffffff;
}


/* ELF VA 0x00587498 | FUN_00687498 */

undefined8 FUN_00687498(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &PTR_FUN_00879c00;
    param_2[0x17] = &PTR_FUN_00879c28;
    FUN_0082b42c(param_2 + 2);
    FUN_00829bcc(param_2,&PTR_DAT_00879c40);
    thunk_FUN_00829674(param_2 + 0x17);
    free(param_2);
  }
  return 0;
}


/* ELF VA 0x00587508 | FUN_00687508 */

uint FUN_00687508(undefined8 param_1,long *param_2)

{
  return *(uint *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x20) & 1;
}


/* ELF VA 0x00587524 | FUN_00687524 */

undefined * FUN_00687524(void)

{
  int iVar1;
  
  if (((DAT_00982f40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982f40), iVar1 != 0)) {
    FUN_006875c0();
    FUN_006877e0(&DAT_009833b6);
    DAT_00982f38 = &DAT_009833b6;
    FUN_00850a04(&DAT_00982f40);
    return DAT_00982f38;
  }
  return DAT_00982f38;
}


/* ELF VA 0x005875c0 | FUN_006875c0 */

void FUN_006875c0(void)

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
                    /* catch() { ... } // from try @ 00687674 with catch @ 006875e4 */
  uStack_48 = 0xb64279f5a38fbadf;
  local_50 = 0xb7707865c6ddd6b7;
  uStack_38 = 0x271195f6dcebb6;
  uStack_40 = 0xd72789caa28cbae5;
  local_31 = 0xd4b5dd5;
  if (((DAT_00982f48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982f48), iVar2 != 0)) {
    FUN_006876a4(&DAT_009833b6,&local_50);
                    /* try { // try from 00687664 to 00787673 has its CatchHandler @ 00687698 */
    __cxa_atexit(FUN_006877cc,&DAT_009833b6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982f48);
                    /* try { // try from 00687674 to 007876c3 has its CatchHandler @ 006875e4 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005876a4 | FUN_006876a4 */

void FUN_006876a4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005877cc | FUN_006877cc */

void FUN_006877cc(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005877e0 | FUN_006877e0 */

void FUN_006877e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x67;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x6b;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xd;
    param_1[1] = param_1[1] ^ 0x67f7a945730d6b67;
    *param_1 = *param_1 ^ 0x67f7a945730d6b67;
    param_1[3] = param_1[3] ^ 0x67f7a945730d6b67;
    param_1[2] = param_1[2] ^ 0x67f7a945730d6b67;
  }
  return;
}


/* ELF VA 0x0058783c | FUN_0068783c */

void FUN_0068783c(void)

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
  
                    /* catch() { ... } // from try @ 006878e8 with catch @ 00687850 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x49636b385004ec53;
  local_70 = 0x49fd396c3455803b;
  uStack_58 = 0x1a0c096d36551d55;
  uStack_60 = 0x496e6b035138ed5f;
  uStack_48 = 0xaec50;
  local_50 = 0x49696b9d3155873b;
  uStack_3d = 0x851dd1290d396c31;
  uStack_45 = 0x1b0c056da1;
  uStack_40 = 0x55873b;
  if (((DAT_00982f60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982f60), iVar2 != 0)) {
    FUN_00687924(&DAT_009837f8,&local_70);
                    /* try { // try from 006878d8 to 007878e7 has its CatchHandler @ 0068790c */
                    /* try { // try from 006878e8 to 00787937 has its CatchHandler @ 00687850 */
    __cxa_atexit(FUN_00687b0c,&DAT_009837f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982f60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00587924 | FUN_00687924 */

void FUN_00687924(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00587b0c | FUN_00687b0c */

void FUN_00687b0c(undefined8 *param_1)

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


/* ELF VA 0x00587b24 | FUN_00687b24 */

undefined * FUN_00687b24(void)

{
  int iVar1;
  
  if (((DAT_00982f70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982f70), iVar1 != 0)) {
    FUN_00687cf8();
    FUN_00687ea0(&DAT_0098322a);
    DAT_00982f68 = &DAT_0098322a;
    FUN_00850a04(&DAT_00982f70);
    return DAT_00982f68;
  }
  return DAT_00982f68;
}


/* ELF VA 0x00587bc0 | FUN_00687bc0 */

undefined * FUN_00687bc0(void)

{
  int iVar1;
  
  if (((DAT_00982f88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982f88), iVar1 != 0)) {
    FUN_00687ef4();
    FUN_0065aea0(&DAT_0098332e);
    DAT_00982f80 = &DAT_0098332e;
    FUN_00850a04(&DAT_00982f88);
    return DAT_00982f80;
  }
  return DAT_00982f80;
}


/* ELF VA 0x00587c5c | FUN_00687c5c */

undefined * FUN_00687c5c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00687cf4 with catch @ 00687c64 */
  if (((DAT_00982fa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982fa0), iVar1 != 0)) {
    FUN_00687fd4();
    FUN_006881e8(&DAT_0098336f);
    DAT_00982f98 = &DAT_0098336f;
    FUN_00850a04(&DAT_00982fa0);
    return DAT_00982f98;
  }
  return DAT_00982f98;
}


/* ELF VA 0x00587cf8 | FUN_00687cf8 */

void FUN_00687cf8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00687ce4 with catch @ 00687d18 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x92f5e731b0;
  local_40 = 0xc39f5bfc90875cd7;
  uStack_33 = 0xc20709;
  uStack_30 = 0x2d05ef3186;
  if (((DAT_00982f78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982f78), iVar2 != 0)) {
    FUN_00687dd8(&DAT_0098322a,&local_40);
    __cxa_atexit(FUN_00687e90,&DAT_0098322a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982f78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00587dd8 | FUN_00687dd8 */

void FUN_00687dd8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00687eb4 with catch @ 00687e24 */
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


/* ELF VA 0x00587e90 | FUN_00687e90 */

void FUN_00687e90(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00587ea0 | FUN_00687ea0 */

void FUN_00687ea0(ulong *param_1)

{
                    /* try { // try from 00687ea4 to 00787eb3 has its CatchHandler @ 00687ed8 */
  if (*(char *)((long)param_1 + 0x15) != '\0') {
                    /* try { // try from 00687eb4 to 00787f03 has its CatchHandler @ 00687e24 */
    *(undefined1 *)((long)param_1 + 0x15) = 0;
                    /* catch() { ... } // from try @ 00687ea4 with catch @ 00687ed8 */
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x2d;
    param_1[1] = param_1[1] ^ 0x13bfd92d2557e107;
    *param_1 = *param_1 ^ 0x13bfd92d2557e107;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x2557e107;
  }
  return;
}


/* ELF VA 0x00587ef4 | FUN_00687ef4 */

void FUN_00687ef4(void)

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
  uStack_48 = 0x546597ae315b22;
  local_50 = 0x66556797a6316623;
  uStack_39 = 0x85f5cbc2600a4b03;
  uStack_41 = 0x5c;
  uStack_40 = 0x3a05f7c3560bd3;
  if (((DAT_00982f90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982f90), iVar2 != 0)) {
    FUN_0065ad84(&DAT_0098332e,&local_50);
    __cxa_atexit(FUN_0065ae8c,&DAT_0098332e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982f90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00587fd4 | FUN_00687fd4 */

void FUN_00687fd4(void)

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
  uStack_48 = 0xe43a9b89f161babb;
  local_50 = 0xf53a9d89f961b0bb;
  uStack_38 = 0x4fa87d1a680bdfe8;
  uStack_40 = 0xa459ffee9791b2bb;
  local_30 = 0xf4b;
  if (((DAT_00982fa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982fa8), iVar2 != 0)) {
    FUN_006880b4(&DAT_0098336f,&local_50);
    __cxa_atexit(FUN_006881d4,&DAT_0098336f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982fa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005880b4 | FUN_006880b4 */

void FUN_006880b4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00688218 with catch @ 00688180 */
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


/* ELF VA 0x005881d4 | FUN_006881d4 */

void FUN_006881d4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005881e8 | FUN_006881e8 */

void FUN_006881e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
                    /* try { // try from 00688208 to 00788217 has its CatchHandler @ 0068823c */
    *(undefined1 *)((long)param_1 + 0x22) = 0;
                    /* try { // try from 00688218 to 00788267 has its CatchHandler @ 00688180 */
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x6b;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xf;
    param_1[1] = param_1[1] ^ 0x75eb2f5947b10f6b;
    *param_1 = *param_1 ^ 0x75eb2f5947b10f6b;
    param_1[3] = param_1[3] ^ 0x75eb2f5947b10f6b;
    param_1[2] = param_1[2] ^ 0x75eb2f5947b10f6b;
  }
  return;
}


/* ELF VA 0x00588230 | FUN_00688230 */

void FUN_00688230(long param_1)

{
  FUN_00688e84(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x0058823c | FUN_0068823c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0068823c(void)

{
  int iVar1;
  
  if (((DAT_00982fd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982fd8), iVar1 != 0)) {
    FUN_006891dc();
    if (DAT_009839f4 != '\0') {
      DAT_009839f4 = '\0';
      _DAT_009839b0 = _DAT_009839b0 ^ 0x579735abedf3c931;
      uRam00000000009839b8 = uRam00000000009839b8 ^ 0x579735abedf3c931;
      _DAT_009839c0 = _DAT_009839c0 ^ 0x579735abedf3c931;
      uRam00000000009839c8 = uRam00000000009839c8 ^ 0x579735abedf3c931;
      _DAT_009839d0 = _DAT_009839d0 ^ 0x579735abedf3c931;
      uRam00000000009839d8 = uRam00000000009839d8 ^ 0x579735abedf3c931;
      _DAT_009839e0 = _DAT_009839e0 ^ 0x579735abedf3c931;
      uRam00000000009839e8 = uRam00000000009839e8 ^ 0x579735abedf3c931;
      DAT_009839f0 = DAT_009839f0 ^ 0xedf3c931;
    }
    DAT_00982fd0 = &DAT_009839b0;
    FUN_00850a04(&DAT_00982fd8);
    return DAT_00982fd0;
  }
  return DAT_00982fd0;
}


/* ELF VA 0x00588324 | FUN_00688324 */

undefined8 * FUN_00688324(void)

{
  int iVar1;
  
  if (((DAT_00982ff0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982ff0), iVar1 != 0)) {
    FUN_00689518();
    if (DAT_00983b35 != '\0') {
      DAT_00983ae8 = DAT_00983ae8 ^ 0x1b75bd1119a31f5d;
      DAT_00983af0 = DAT_00983af0 ^ 0x1b75bd1119a31f5d;
      DAT_00983b10 = DAT_00983b10 ^ 0x1b75bd1119a31f5d;
      DAT_00983b35 = '\0';
      DAT_00983af8 = DAT_00983af8 ^ 0x1b75bd1119a31f5d;
      DAT_00983b00 = DAT_00983b00 ^ 0x1b75bd1119a31f5d;
      DAT_00983b30 = DAT_00983b30 ^ 0x5d;
      DAT_00983b08 = DAT_00983b08 ^ 0x1b75bd1119a31f5d;
      DAT_00983b31 = DAT_00983b31 ^ 0x1f;
      DAT_00983b32 = DAT_00983b32 ^ 0xa3;
      DAT_00983b18 = DAT_00983b18 ^ 0x1b75bd1119a31f5d;
      DAT_00983b20 = DAT_00983b20 ^ 0x1b75bd1119a31f5d;
      DAT_00983b28 = DAT_00983b28 ^ 0x1b75bd1119a31f5d;
      DAT_00983b33 = DAT_00983b33 ^ 0x19;
      DAT_00983b34 = DAT_00983b34 ^ 0x11;
    }
    DAT_00982fe8 = &DAT_00983ae8;
    FUN_00850a04(&DAT_00982ff0);
    return DAT_00982fe8;
  }
  return DAT_00982fe8;
}


/* ELF VA 0x00588464 | FUN_00688464 */

undefined1 * FUN_00688464(void)

{
  int iVar1;
  
  if (((DAT_00983008 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983008), iVar1 != 0)) {
    FUN_00689894();
    if (DAT_0098292e != '\0') {
      DAT_0098292e = '\0';
      DAT_0098292c = DAT_0098292c ^ 0x5d;
      DAT_0098292d = DAT_0098292d ^ 0x1f;
    }
    DAT_00983000 = &DAT_0098292c;
    FUN_00850a04(&DAT_00983008);
                    /* catch() { ... } // from try @ 00688588 with catch @ 006884f8 */
    return DAT_00983000;
  }
  return DAT_00983000;
}


/* ELF VA 0x00588500 | FUN_00688500 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00688500(void)

{
  int iVar1;
  
  if (((DAT_00983020 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983020), iVar1 != 0)) {
    FUN_00689924();
    if (DAT_00983a44 != '\0') {
                    /* try { // try from 00688578 to 00788587 has its CatchHandler @ 006885ac */
      DAT_00983a44 = '\0';
      _DAT_00983a00 = _DAT_00983a00 ^ 0xd5bbc1f38d9b893b;
      uRam0000000000983a08 = uRam0000000000983a08 ^ 0xd5bbc1f38d9b893b;
      _DAT_00983a10 = _DAT_00983a10 ^ 0xd5bbc1f38d9b893b;
      uRam0000000000983a18 = uRam0000000000983a18 ^ 0xd5bbc1f38d9b893b;
                    /* try { // try from 00688588 to 007885d7 has its CatchHandler @ 006884f8 */
      _DAT_00983a20 = _DAT_00983a20 ^ 0xd5bbc1f38d9b893b;
      uRam0000000000983a28 = uRam0000000000983a28 ^ 0xd5bbc1f38d9b893b;
      _DAT_00983a30 = _DAT_00983a30 ^ 0xd5bbc1f38d9b893b;
      uRam0000000000983a38 = uRam0000000000983a38 ^ 0xd5bbc1f38d9b893b;
      DAT_00983a40 = DAT_00983a40 ^ 0x8d9b893b;
    }
                    /* catch() { ... } // from try @ 00688578 with catch @ 006885ac */
    DAT_00983018 = &DAT_00983a00;
    FUN_00850a04(&DAT_00983020);
    return DAT_00983018;
  }
  return DAT_00983018;
}


/* ELF VA 0x005885e8 | FUN_006885e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006885e8(void)

{
  int iVar1;
  
  if (((DAT_00983038 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983038), iVar1 != 0)) {
    FUN_00689c60();
    if (DAT_00983ae6 != '\0') {
      DAT_00983ae5 = DAT_00983ae5 ^ 0x3d;
      DAT_00983ae4 = DAT_00983ae4 ^ 0x99;
      _DAT_00983aa0 = _DAT_00983aa0 ^ 0x211b3d99558b4ff1;
      uRam0000000000983aa8 = uRam0000000000983aa8 ^ 0x211b3d99558b4ff1;
      _DAT_00983ab0 = _DAT_00983ab0 ^ 0x211b3d99558b4ff1;
      uRam0000000000983ab8 = uRam0000000000983ab8 ^ 0x211b3d99558b4ff1;
      _DAT_00983ac0 = _DAT_00983ac0 ^ 0x211b3d99558b4ff1;
      uRam0000000000983ac8 = uRam0000000000983ac8 ^ 0x211b3d99558b4ff1;
      _DAT_00983ad0 = _DAT_00983ad0 ^ 0x211b3d99558b4ff1;
      uRam0000000000983ad8 = uRam0000000000983ad8 ^ 0x211b3d99558b4ff1;
      DAT_00983ae6 = '\0';
      DAT_00983ae0 = DAT_00983ae0 ^ 0x558b4ff1;
    }
    DAT_00983030 = &DAT_00983aa0;
    FUN_00850a04(&DAT_00983038);
    return DAT_00983030;
  }
  return DAT_00983030;
}


/* ELF VA 0x005886ec | FUN_006886ec */

undefined1 * FUN_006886ec(void)

{
  int iVar1;
  
  if (((DAT_00983050 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983050), iVar1 != 0)) {
    FUN_00689fa4();
    if (DAT_00982932 != '\0') {
      DAT_00982932 = '\0';
      DAT_00982930 = DAT_00982930 ^ 0xf1;
      DAT_00982931 = DAT_00982931 ^ 0x4f;
    }
    DAT_00983048 = &DAT_00982930;
    FUN_00850a04(&DAT_00983050);
    return DAT_00983048;
  }
  return DAT_00983048;
}


/* ELF VA 0x00588784 | FUN_00688784 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00688784(void)

{
  int iVar1;
  
  if (((DAT_00983068 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983068), iVar1 != 0)) {
    FUN_0068a034();
    if (DAT_00983775 != '\0') {
      DAT_00983775 = '\0';
      _DAT_00983740 = _DAT_00983740 ^ 0x435bd9b765c9f50d;
      uRam0000000000983748 = uRam0000000000983748 ^ 0x435bd9b765c9f50d;
      _DAT_00983750 = _DAT_00983750 ^ 0x435bd9b765c9f50d;
      uRam0000000000983758 = uRam0000000000983758 ^ 0x435bd9b765c9f50d;
      DAT_00983774 = DAT_00983774 ^ 0xb7;
      _DAT_00983760 = _DAT_00983760 ^ 0x435bd9b765c9f50d;
      uRam0000000000983768 = uRam0000000000983768 ^ 0x435bd9b765c9f50d;
      DAT_00983770 = DAT_00983770 ^ 0x65c9f50d;
    }
    DAT_00983060 = &DAT_00983740;
    FUN_00850a04(&DAT_00983068);
    return DAT_00983060;
  }
  return DAT_00983060;
}


/* ELF VA 0x0058887c | FUN_0068887c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0068887c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00688934 with catch @ 00688894 */
  if (((DAT_00983080 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983080), iVar1 != 0)) {
    FUN_0068a2ec();
    if (DAT_00983a94 != '\0') {
      DAT_00983a94 = '\0';
      _DAT_00983a50 = _DAT_00983a50 ^ 0x7c1a51951c753e3;
      uRam0000000000983a58 = uRam0000000000983a58 ^ 0x7c1a51951c753e3;
      _DAT_00983a60 = _DAT_00983a60 ^ 0x7c1a51951c753e3;
      uRam0000000000983a68 = uRam0000000000983a68 ^ 0x7c1a51951c753e3;
      _DAT_00983a70 = _DAT_00983a70 ^ 0x7c1a51951c753e3;
      uRam0000000000983a78 = uRam0000000000983a78 ^ 0x7c1a51951c753e3;
      _DAT_00983a80 = _DAT_00983a80 ^ 0x7c1a51951c753e3;
      uRam0000000000983a88 = uRam0000000000983a88 ^ 0x7c1a51951c753e3;
      DAT_00983a90 = DAT_00983a90 ^ 0x51c753e3;
    }
                    /* try { // try from 00688924 to 00788933 has its CatchHandler @ 00688958 */
    DAT_00983078 = &DAT_00983a50;
    FUN_00850a04(&DAT_00983080);
                    /* try { // try from 00688934 to 00788983 has its CatchHandler @ 00688894 */
    return DAT_00983078;
  }
  return DAT_00983078;
}


/* ELF VA 0x00588964 | FUN_00688964 */

undefined8 * FUN_00688964(void)

{
  int iVar1;
  
  if (((DAT_00983098 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983098), iVar1 != 0)) {
    FUN_0068a628();
    if (DAT_00983637 != '\0') {
      DAT_00983630 = DAT_00983630 ^ 0x79;
      DAT_00983631 = DAT_00983631 ^ 0xd;
      DAT_00983608 = DAT_00983608 ^ 0x31e92b71a3a50d79;
      DAT_00983632 = DAT_00983632 ^ 0xa5;
      DAT_00983610 = DAT_00983610 ^ 0x31e92b71a3a50d79;
      DAT_00983633 = DAT_00983633 ^ 0xa3;
      DAT_00983637 = '\0';
      DAT_00983634 = DAT_00983634 ^ 0x71;
      DAT_00983618 = DAT_00983618 ^ 0x31e92b71a3a50d79;
      DAT_00983620 = DAT_00983620 ^ 0x31e92b71a3a50d79;
      DAT_00983628 = DAT_00983628 ^ 0x31e92b71a3a50d79;
      DAT_00983635 = DAT_00983635 ^ 0x2b;
      DAT_00983636 = DAT_00983636 ^ 0xe9;
    }
    DAT_00983090 = &DAT_00983608;
    FUN_00850a04(&DAT_00983098);
    return DAT_00983090;
  }
  return DAT_00983090;
}


/* ELF VA 0x00588ab0 | FUN_00688ab0 */

undefined1 * FUN_00688ab0(void)

{
  int iVar1;
  
  if (((DAT_009830b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009830b0), iVar1 != 0)) {
    FUN_0068a8a4();
    if (DAT_00982936 != '\0') {
      DAT_00982936 = '\0';
      DAT_00982934 = DAT_00982934 ^ 0x79;
      DAT_00982935 = DAT_00982935 ^ 0xd;
    }
    DAT_009830a8 = &DAT_00982934;
    FUN_00850a04(&DAT_009830b0);
    return DAT_009830a8;
  }
  return DAT_009830a8;
}


/* ELF VA 0x00588b50 | FUN_00688b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00688b50(void)

{
  int iVar1;
  
  if (((DAT_009830c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009830c8), iVar1 != 0)) {
    FUN_0068a934();
    if (DAT_009836f2 != '\0') {
      DAT_009836f2 = '\0';
      DAT_009836f0 = DAT_009836f0 ^ 0x7d;
      DAT_009836f1 = DAT_009836f1 ^ 0x47;
      _DAT_009836c0 = _DAT_009836c0 ^ 0x136dbbaf5185477d;
      uRam00000000009836c8 = uRam00000000009836c8 ^ 0x136dbbaf5185477d;
      _DAT_009836d0 = _DAT_009836d0 ^ 0x136dbbaf5185477d;
      uRam00000000009836d8 = uRam00000000009836d8 ^ 0x136dbbaf5185477d;
      uRam00000000009836e8 = uRam00000000009836e8 ^ 0x136dbbaf5185477d;
      _DAT_009836e0 = _DAT_009836e0 ^ 0x136dbbaf5185477d;
    }
    DAT_009830c0 = &DAT_009836c0;
    FUN_00850a04(&DAT_009830c8);
    return DAT_009830c0;
  }
  return DAT_009830c0;
}


/* ELF VA 0x00588c48 | FUN_00688c48 */

undefined * FUN_00688c48(void)

{
  int iVar1;
  
  if (((DAT_009830e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009830e0), iVar1 != 0)) {
    FUN_0068abd4();
    FUN_0068adc8(&DAT_0098330f);
    DAT_009830d8 = &DAT_0098330f;
    FUN_00850a04(&DAT_009830e0);
                    /* try { // try from 00688cc0 to 00788ccf has its CatchHandler @ 00688cf4 */
    return DAT_009830d8;
  }
  return DAT_009830d8;
}


/* ELF VA 0x00588ce4 | FUN_00688ce4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00688ce4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00688cc0 with catch @ 00688cf4 */
  if (((DAT_009830f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009830f8), iVar1 != 0)) {
    FUN_0068ae40();
    if (DAT_00983953 != '\0') {
      DAT_00983953 = '\0';
      _DAT_00983910 = _DAT_00983910 ^ 0x57e3df4d871fab4b;
      uRam0000000000983918 = uRam0000000000983918 ^ 0x57e3df4d871fab4b;
      _DAT_00983920 = _DAT_00983920 ^ 0x57e3df4d871fab4b;
      uRam0000000000983928 = uRam0000000000983928 ^ 0x57e3df4d871fab4b;
      DAT_00983952 = DAT_00983952 ^ 0x1f;
      DAT_00983950 = DAT_00983950 ^ 0x4b;
      DAT_00983951 = DAT_00983951 ^ 0xab;
      _DAT_00983930 = _DAT_00983930 ^ 0x57e3df4d871fab4b;
      uRam0000000000983938 = uRam0000000000983938 ^ 0x57e3df4d871fab4b;
      _DAT_00983940 = _DAT_00983940 ^ 0x57e3df4d871fab4b;
      uRam0000000000983948 = uRam0000000000983948 ^ 0x57e3df4d871fab4b;
    }
    DAT_009830f0 = &DAT_00983910;
    FUN_00850a04(&DAT_009830f8);
    return DAT_009830f0;
  }
  return DAT_009830f0;
}


/* ELF VA 0x00588de8 | FUN_00688de8 */

undefined * FUN_00688de8(void)

{
  int iVar1;
  
  if (((DAT_00983110 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983110), iVar1 != 0)) {
    FUN_0068b348();
    FUN_0068b59c(&DAT_00983517);
    DAT_00983108 = &DAT_00983517;
    FUN_00850a04(&DAT_00983110);
    return DAT_00983108;
  }
  return DAT_00983108;
}


/* ELF VA 0x00588e84 | FUN_00688e84 */

void FUN_00688e84(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00688e84(param_1,*param_2);
    FUN_00688e84(param_1,param_2[1]);
    if (param_2[8] != 0) {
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


/* ELF VA 0x00588eec | FUN_00688eec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00688eec(void)

{
  int iVar1;
  
  if (((DAT_00982fc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982fc8), iVar1 != 0)) {
    DAT_0098292a = 1;
    _DAT_00982928 = 0xbfa3;
    __cxa_atexit(FUN_00688f70,&DAT_00982928,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982fc8);
    return;
  }
  return;
}


/* ELF VA 0x00588f70 | FUN_00688f70 */

void FUN_00688f70(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00588f7c | FUN_00688f7c */

long * FUN_00688f7c(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
          goto joined_r0x00689124;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_0068907c;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_0068907c:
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
joined_r0x00689124:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x00589178 | FUN_00689178 */

void FUN_00689178(undefined8 *param_1)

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


/* ELF VA 0x005891dc | FUN_006891dc */

void FUN_006891dc(void)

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
  uStack_68 = 0xd6468d7b6c2277e1;
  local_70 = 0xef47817b6e2259e1;
  uStack_58 = 0x8617e4183d4b1911;
  uStack_60 = 0xe747897b58234be0;
  local_30 = 0xeddaf111;
  uStack_48 = 0xe447151e3d4e1911;
  local_50 = 0xc646bc7a5823e9ba;
  uStack_38 = 0x4c474e9c5d379e1;
  uStack_40 = 0xe5478b7b6f2277e1;
  if (((DAT_00982fe0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982fe0), iVar2 != 0)) {
    FUN_006892d0(&DAT_009839b0,&local_70);
    __cxa_atexit(FUN_00689500,&DAT_009839b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982fe0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00689250 to 007892df has its CatchHandler @ 00689250
                       catch() { ... } // from try @ 00689250 with catch @ 00689250
                       catch() { ... } // from try @ 006892ec with catch @ 00689250 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005892d0 | FUN_006892d0 */

void FUN_006892d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x44] = 1;
                    /* try { // try from 006892e0 to 007892eb has its CatchHandler @ 00689304 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 006892ec to 0078931b has its CatchHandler @ 00689250 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 006892e0 with catch @ 00689304 */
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


/* ELF VA 0x00589500 | FUN_00689500 */

void FUN_00689500(undefined8 *param_1)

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


/* ELF VA 0x00589518 | FUN_00689518 */

void FUN_00689518(void)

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
  uStack_58 = 0xcbc76da9c915cfdd;
  local_60 = 0xcac06da5c917cfe3;
  uStack_48 = 0x2249ee3fe4;
  uStack_50 = 0xcbfe6cadc916cfed;
  uStack_3b = 0x1139f04c1c595d9d;
  local_43 = 0x5a2292;
  uStack_40 = 0x565eec300b;
  uStack_78 = 0x8aa409c1af73aa8d;
  local_80 = 0x9ba40fc1a773a08d;
  uStack_68 = 0xcbca6da4c91ecf72;
  uStack_70 = 0xa2a536c0a473a28d;
  if (((DAT_00982ff8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982ff8), iVar2 != 0)) {
    FUN_00689604(&DAT_00983ae8,&local_80);
    __cxa_atexit(FUN_0068987c,&DAT_00983ae8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982ff8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00689618 with catch @ 00689588 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00589604 | FUN_00689604 */

void FUN_00689604(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00689608 to 00789617 has its CatchHandler @ 0068963c */
  param_1[0x4d] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00689618 to 00789667 has its CatchHandler @ 00689588 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00689608 with catch @ 0068963c */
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
  return;
}


/* ELF VA 0x0058987c | FUN_0068987c */

void FUN_0068987c(undefined8 *param_1)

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


/* ELF VA 0x00589894 | FUN_00689894 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00689894(void)

{
  int iVar1;
  
  if (((DAT_00983010 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983010), iVar1 != 0)) {
    DAT_0098292e = 1;
    _DAT_0098292c = 0x1f74;
    __cxa_atexit(FUN_00689918,&DAT_0098292c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983010);
    return;
  }
  return;
}


/* ELF VA 0x00589918 | FUN_00689918 */

void FUN_00689918(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00589924 | FUN_00689924 */

void FUN_00689924(void)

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
  uStack_68 = 0x546a79230c4a37eb;
  local_70 = 0x6d6b75230e4a19eb;
  uStack_58 = 0x43b10405d23591b;
  uStack_60 = 0x656b7d23384b0bea;
  local_30 = 0x8db2b11b;
  uStack_48 = 0x666be1465d26591b;
  local_50 = 0x446a4822384ba9b0;
  uStack_38 = 0x86e880b1a5bb39eb;
  uStack_40 = 0x676b7f230f4a37eb;
  if (((DAT_00983028 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983028), iVar2 != 0)) {
    FUN_00689a18(&DAT_00983a00,&local_70);
    __cxa_atexit(FUN_00689c48,&DAT_00983a00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983028);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00589a18 | FUN_00689a18 */

void FUN_00689a18(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00689a8c to 00789a9b has its CatchHandler @ 00689ac0 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00689a9c to 00789aeb has its CatchHandler @ 00689a0c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00689a8c with catch @ 00689ac0 */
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


/* ELF VA 0x00589c48 | FUN_00689c48 */

void FUN_00689c48(undefined8 *param_1)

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


/* ELF VA 0x00589c60 | FUN_00689c60 */

void FUN_00689c60(void)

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
  uStack_48 = 0xf1a7ed1984359f75;
  local_50 = 0xf03bb148d75aff21;
  uStack_38 = 0x8d49ef5bcc20;
  uStack_40 = 0x93cb8a4975099e41;
  local_32 = 0x93b;
  uStack_30 = 0x3db906d80eb3;
  uStack_68 = 0xf0a5ed22853b9f45;
  local_70 = 0xf198ecb9e05bf221;
  uStack_58 = 0xa3ca8549d25af121;
  uStack_60 = 0xa1ca824975079e70;
  if (((DAT_00983040 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983040), iVar2 != 0)) {
    FUN_00689d4c(&DAT_00983aa0,&local_70);
    __cxa_atexit(FUN_00689f8c,&DAT_00983aa0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983040);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00589d4c | FUN_00689d4c */

void FUN_00689d4c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00689fd0 with catch @ 00689f40 */
  param_1[0x3d] = param_2[0x3d];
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


/* ELF VA 0x00589f8c | FUN_00689f8c */

void FUN_00689f8c(undefined8 *param_1)

{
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


/* ELF VA 0x00589fa4 | FUN_00689fa4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00689fa4(void)

{
  int iVar1;
  
                    /* try { // try from 00689fc0 to 00789fcf has its CatchHandler @ 00689ff4 */
  if (((DAT_00983058 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983058), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00689fc0 with catch @ 00689ff4 */
    DAT_00982932 = 1;
    _DAT_00982930 = 0x4fd8;
    __cxa_atexit(FUN_0068a028,&DAT_00982930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983058);
    return;
  }
                    /* try { // try from 00689fd0 to 0078a01f has its CatchHandler @ 00689f40 */
  return;
}


/* ELF VA 0x0058a028 | FUN_0068a028 */

void FUN_0068a028(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0058a034 | FUN_0068a034 */

void FUN_0068a034(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x92e90900b5e948dd;
  local_60 = 0xf68b6f67e61848dd;
  uStack_48 = 0x92c8090db5e9cd39;
  uStack_50 = 0xd0db3b8f4573258e;
  uStack_38 = 0xd217ac817e;
  local_40 = 0x6c34b7d808e9d98b;
  uStack_33 = 0x137bb6;
  uStack_30 = 0xb753f8b84e;
  if (((DAT_00983070 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983070), iVar2 != 0)) {
    FUN_0068a11c(&DAT_00983740,&local_60);
    __cxa_atexit(FUN_0068a2d4,&DAT_00983740,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983070);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058a11c | FUN_0068a11c */

void FUN_0068a11c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x35] = 1;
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
                    /* catch() { ... } // from try @ 0068a2ac with catch @ 0068a214 */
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
                    /* try { // try from 0068a29c to 0078a2ab has its CatchHandler @ 0068a2d0 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 0068a2ac to 0078a2fb has its CatchHandler @ 0068a214 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* catch() { ... } // from try @ 0068a29c with catch @ 0068a2d0 */
  return;
}


/* ELF VA 0x0058a2d4 | FUN_0068a2d4 */

void FUN_0068a2d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0058a2ec | FUN_0068a2ec */

void FUN_0068a2ec(void)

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
  uStack_68 = 0x86101dc9d016ed33;
  local_70 = 0xbf1111c9d216c333;
  uStack_58 = 0xd64174aa817f83c3;
  uStack_60 = 0xb71119c9e417d132;
  local_30 = 0x51ee6bc3;
  uStack_48 = 0xb41185ac817a83c3;
  local_50 = 0x96102cc8e4177368;
  uStack_38 = 0x5492e45b79e7e333;
  uStack_40 = 0xb5111bc9d316ed33;
  if (((DAT_00983088 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983088), iVar2 != 0)) {
    FUN_0068a3e0(&DAT_00983a50,&local_70);
    __cxa_atexit(FUN_0068a610,&DAT_00983a50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983088);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058a3e0 | FUN_0068a3e0 */

void FUN_0068a3e0(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0068a59c with catch @ 0068a50c */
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
                    /* try { // try from 0068a58c to 0078a59b has its CatchHandler @ 0068a5c0 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 0068a59c to 0078a5eb has its CatchHandler @ 0068a50c */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 0068a58c with catch @ 0068a5c0 */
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


/* ELF VA 0x0058a610 | FUN_0068a610 */

void FUN_0068a610(undefined8 *param_1)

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


/* ELF VA 0x0058a628 | FUN_0068a628 */

void FUN_0068a628(void)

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
  uStack_58 = 0xe15dfb511375b7a9;
  local_60 = 0x803993a12b74b3a9;
  uStack_48 = 0x5bfbcf7325dcc1;
  uStack_50 = 0xe15dfbcf731fddcc;
  uStack_39 = 0xe90b22f0e44f5111;
  local_41 = 0xe1;
  uStack_40 = 0x66fac97318ddc9;
  if (((DAT_009830a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009830a0), iVar2 != 0)) {
    FUN_0068a708(&DAT_00983608,&local_60);
    __cxa_atexit(FUN_0068a890,&DAT_00983608,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009830a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058a708 | FUN_0068a708 */

void FUN_0068a708(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0058a890 | FUN_0068a890 */

void FUN_0068a890(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0058a8a4 | FUN_0068a8a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068a8a4(void)

{
  int iVar1;
  
  if (((DAT_009830b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009830b8), iVar1 != 0)) {
    DAT_00982936 = 1;
    _DAT_00982934 = 0xd50;
                    /* try { // try from 0068a910 to 0078a91f has its CatchHandler @ 0068a944 */
    __cxa_atexit(FUN_0068a928,&DAT_00982934,&PTR_LOOP_008764b0);
                    /* try { // try from 0068a920 to 0078a96f has its CatchHandler @ 0068a890 */
    FUN_00850a04(&DAT_009830b8);
    return;
  }
  return;
}


/* ELF VA 0x0058a928 | FUN_0068a928 */

void FUN_0068a928(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0058a934 | FUN_0068a934 */

void FUN_0068a934(void)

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
  
                    /* catch() { ... } // from try @ 0068a910 with catch @ 0068a944 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xc34d3b7ee455f3ad;
  local_60 = 0xadbd017fe455f3ad;
  uStack_48 = 0x9bbc3b7ee455f5ad;
  uStack_50 = 0xa3bd0c7f713097c0;
  uStack_38 = 0xc3d56b12813097ff;
  local_40 = 0xc2ea6a8fea55ffad;
  local_30 = 0x47c8;
  if (((DAT_009830d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009830d0), iVar2 != 0)) {
    FUN_0068aa1c(&DAT_009836c0,&local_60);
    __cxa_atexit(FUN_0068abbc,&DAT_009836c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009830d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058aa1c | FUN_0068aa1c */

void FUN_0068aa1c(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0058abbc | FUN_0068abbc */

void FUN_0068abbc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0058abd4 | FUN_0068abd4 */

void FUN_0068abd4(void)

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
  uStack_48 = 0x826456bdcc99;
  local_50 = 0xe355b6655ebdca99;
  uStack_3a = 0x9353ad9a7f98d3f;
  uStack_42 = 0xe455;
  uStack_40 = 0xd998a62e2769;
  if (((DAT_009830e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009830e8), iVar2 != 0)) {
    FUN_0068acb4(&DAT_0098330f,&local_50);
    __cxa_atexit(FUN_0068adb4,&DAT_0098330f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009830e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058acb4 | FUN_0068acb4 */

void FUN_0068acb4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0068ad18 to 0078ada3 has its CatchHandler @ 0068ad18
                       catch() { ... } // from try @ 0068ad18 with catch @ 0068ad18
                       catch() { ... } // from try @ 0068adb0 with catch @ 0068ad18 */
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
                    /* try { // try from 0068ada4 to 0078adaf has its CatchHandler @ 0068adc8 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 0068adb0 to 0078addf has its CatchHandler @ 0068ad18 */
  return;
}


/* ELF VA 0x0058adb4 | FUN_0068adb4 */

void FUN_0068adb4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0058adc8 | FUN_0068adc8 */

void FUN_0068adc8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x5d8509b5eb6d7749;
    *param_1 = *param_1 ^ 0x5d8509b5eb6d7749;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xb5;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 9;
    param_1[2] = param_1[2] ^ 0x5d8509b5eb6d7749;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xeb6d7749;
  }
  return;
}


/* ELF VA 0x0058ae40 | FUN_0068ae40 */

void FUN_0068ae40(void)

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
  uStack_68 = 0xe9335f9c3fcf1f9b;
  local_70 = 0xe933659d32cf1f9b;
  uStack_58 = 0x87540f6d3ecf209a;
  uStack_60 = 0xea33629d37cf199b;
  uStack_48 = 0xdc326d9d32cf2b9a;
  local_50 = 0xe833fff7579c7af9;
  uStack_38 = 0x33439da7299a6b;
  uStack_40 = 0xd5326a9d37cf239a;
  local_31 = 0x1f3a9bef;
  if (((DAT_00983100 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983100), iVar2 != 0)) {
    FUN_0068af34(&DAT_00983910,&local_70);
                    /* catch() { ... } // from try @ 0068af84 with catch @ 0068aef4 */
    __cxa_atexit(FUN_0068b15c,&DAT_00983910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983100);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058af34 | FUN_0068af34 */

void FUN_0068af34(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x43] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0068af74 to 0078af83 has its CatchHandler @ 0068afa8 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0068af84 to 0078afd3 has its CatchHandler @ 0068aef4 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0068af74 with catch @ 0068afa8 */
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


/* ELF VA 0x0058b15c | FUN_0068b15c */

void FUN_0068b15c(undefined8 *param_1)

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


/* ELF VA 0x0058b174 | FUN_0068b174 */

void FUN_0068b174(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0058b18c | FUN_0068b18c */

void FUN_0068b18c(undefined8 *param_1,ulong param_2)

{
  undefined2 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined2 *__s;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined2 *__s_00;
  undefined2 *__ptr;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  __s_00 = (undefined2 *)param_1[1];
  if (param_2 <= (ulong)(param_1[2] - (long)__s_00 >> 1)) {
    if (param_2 != 0) {
      memset(__s_00,0,param_2 * 2);
      __s_00 = __s_00 + param_2;
    }
    param_1[1] = __s_00;
    return;
  }
  __ptr = (undefined2 *)*param_1;
  lVar9 = (long)__s_00 - (long)__ptr >> 1;
  uVar5 = lVar9 + param_2;
  if ((long)uVar5 < 0) {
    FUN_0068b174(param_1);
LAB_0068b344:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar4 = param_1[2] - (long)__ptr;
  uVar8 = uVar4;
  if (uVar4 <= uVar5) {
    uVar8 = uVar5;
  }
  if (0x7ffffffffffffffd < uVar4) {
    uVar8 = 0x7fffffffffffffff;
  }
  if (uVar8 == 0) {
    lVar3 = 0;
  }
  else {
    if ((long)uVar8 < 0) goto LAB_0068b344;
    lVar3 = FUN_0086ab34(uVar8 << 1);
  }
  __s = (undefined2 *)(lVar3 + lVar9 * 2);
  lVar9 = lVar3 + uVar8 * 2;
  memset(__s,0,param_2 * 2);
  puVar1 = __s + param_2;
  if ((long)__s_00 - (long)__ptr == 0) {
    *param_1 = __s;
    param_1[1] = puVar1;
    param_1[2] = lVar9;
    if (__ptr == (undefined2 *)0x0) {
      return;
    }
    goto LAB_0068b2e8;
  }
  uVar5 = ((long)__s_00 - (long)__ptr) - 2;
  if ((uVar5 < 0x1e) || ((ulong)((long)__s_00 + (-((long)__s_00 - (long)__ptr) - lVar3)) < 0x20)) {
LAB_0068b2cc:
    do {
      __s_00 = __s_00 + -1;
      __s = __s + -1;
      *__s = *__s_00;
    } while (__s_00 != __ptr);
  }
  else {
    puVar6 = (undefined8 *)(__s + -8);
    puVar7 = (undefined8 *)(__s_00 + -8);
    uVar5 = (uVar5 >> 1) + 1;
    uVar4 = uVar5 & 0xfffffffffffffff0;
    __s_00 = __s_00 + -uVar4;
    __s = __s + -uVar4;
    uVar8 = uVar4;
    do {
      puVar2 = puVar7 + -1;
      uVar12 = puVar7[-2];
      uVar11 = puVar7[1];
      uVar10 = *puVar7;
      uVar8 = uVar8 - 0x10;
      puVar7 = puVar7 + -4;
      puVar6[-1] = *puVar2;
      puVar6[-2] = uVar12;
      puVar6[1] = uVar11;
      *puVar6 = uVar10;
      puVar6 = puVar6 + -4;
    } while (uVar8 != 0);
    if (uVar5 != uVar4) goto LAB_0068b2cc;
  }
  *param_1 = __s;
  param_1[1] = puVar1;
                    /* catch() { ... } // from try @ 0068b370 with catch @ 0068b2e0 */
  param_1[2] = lVar9;
  if (__ptr == (undefined2 *)0x0) {
    return;
  }
LAB_0068b2e8:
  free(__ptr);
  return;
}


/* ELF VA 0x0058b348 | FUN_0068b348 */

void FUN_0068b348(void)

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
  
                    /* try { // try from 0068b360 to 0078b36f has its CatchHandler @ 0068b394 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0068b370 to 0078b3bf has its CatchHandler @ 0068b2e0 */
  uStack_58 = 0x8a2a875e5d02539f;
  local_60 = 0xb02b1e3b3d6f076e;
  uStack_48 = 0x356f;
  uStack_50 = 0x8b2a123b396f3d6f;
  uStack_3e = 0x830fdb4177685c0d;
  local_46 = 0xdbdb253a356f;
  uStack_40 = 0x5308;
  if (((DAT_00983118 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00983118), iVar2 != 0)) {
    FUN_0068b428(&DAT_00983517,&local_60);
    __cxa_atexit(FUN_0068b588,&DAT_00983517,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983118);
  }
                    /* catch() { ... } // from try @ 0068b360 with catch @ 0068b394 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058b428 | FUN_0068b428 */

void FUN_0068b428(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0058b588 | FUN_0068b588 */

void FUN_0068b588(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0058b59c | FUN_0068b59c */

void FUN_0068b59c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
                    /* try { // try from 0068b5bc to 0078b6ef has its CatchHandler @ 0068b5bc
                       catch() { ... } // from try @ 0068b5bc with catch @ 0068b5bc
                       catch() { ... } // from try @ 0068b734 with catch @ 0068b5bc */
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xbf;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x83;
    param_1[1] = param_1[1] ^ 0xbfba7eb8dbf83bf;
    *param_1 = *param_1 ^ 0xbfba7eb8dbf83bf;
    param_1[3] = param_1[3] ^ 0xbfba7eb8dbf83bf;
    param_1[2] = param_1[2] ^ 0xbfba7eb8dbf83bf;
    param_1[4] = param_1[4] ^ 0xbfba7eb8dbf83bf;
  }
  return;
}


/* ELF VA 0x0058b5f4 | FUN_0068b5f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068b5f4(void)

{
  int iVar1;
  
  if (((DAT_00983130 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983130), iVar1 != 0)) {
    _DAT_0098293c = 0x199b72f;
    __cxa_atexit(FUN_0068b674,&DAT_0098293c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00983130);
    return;
  }
  return;
}


/* ELF VA 0x0058b674 | FUN_0068b674 */

void FUN_0068b674(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0058b684 | FUN_0068b684 */

long * FUN_0068b684(long param_1,byte *param_2)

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
        if ((bVar3 & 1) == 0) goto LAB_0068b710;
LAB_0068b6e4:
        sVar1 = uVar2;
                    /* try { // try from 0068b6f0 to 0078b6fb has its CatchHandler @ 0068b764 */
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_0068b6fc;
LAB_0068b728:
                    /* try { // try from 0068b728 to 0078b733 has its CatchHandler @ 0068b74c */
        if (uVar10 < uVar2) goto LAB_0068b6c8;
LAB_0068b734:
                    /* try { // try from 0068b734 to 0078b77b has its CatchHandler @ 0068b5bc */
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_0068b740;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_0068b6e4;
LAB_0068b710:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_0068b728;
LAB_0068b6fc:
      if (-1 < iVar5) goto LAB_0068b734;
LAB_0068b6c8:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_0068b740:
    if (plVar7 != plVar6) {
                    /* catch() { ... } // from try @ 0068b728 with catch @ 0068b74c */
      uVar10 = (ulong)(*(byte *)(plVar7 + 4) >> 1);
      __s2_00 = (void *)((long)plVar7 + 0x21);
      if ((*(byte *)(plVar7 + 4) & 1) != 0) {
        uVar10 = plVar7[5];
        __s2_00 = (void *)plVar7[6];
      }
                    /* catch() { ... } // from try @ 0068b6f0 with catch @ 0068b764 */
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


/* ELF VA 0x0058b7ac | FUN_0068b7ac */

void FUN_0068b7ac(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008783e8;
  FUN_0082545c();
  return;
}


/* ELF VA 0x0058b7c0 | FUN_0068b7c0 */

void FUN_0068b7c0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008783e8;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0058b7f8 | FUN_0068b7f8 */

void FUN_0068b7f8(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x20);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x28) = __ptr;
    free(__ptr);
  }
  FUN_0086d350(-*(long *)(param_1 + 0x18),&DAT_00982888);
  return;
}


/* ELF VA 0x0058b840 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0058b848 | FUN_0068b848 */

void FUN_0068b848(long param_1)

{
  FUN_0069eb94(*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x0058b854 | FUN_0068b854 */

void FUN_0068b854(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  void *__ptr;
  void *pvVar3;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  if (pvVar3 == __ptr) {
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  do {
    plVar2 = *(long **)((long)pvVar3 + -8);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_00825464(plVar2);
    }
    pvVar3 = (void *)((long)pvVar3 + -0x10);
  } while (pvVar3 != __ptr);
  param_1[1] = __ptr;
  free((void *)*param_1);
  return;
}


/* ELF VA 0x0058b90c | FUN_0068b90c */

void FUN_0068b90c(long param_1)

{
  FUN_0069ec34(*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x0058b918 | FUN_0068b918 */

void FUN_0068b918(long param_1)

{
  FUN_0069ec7c(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x0058b924 | FUN_0068b924 */

void FUN_0068b924(long *param_1,undefined8 param_2,long param_3)

{
  void *__s2;
  size_t __n;
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  byte bVar5;
  long lVar6;
  byte *pbVar7;
  bool bVar8;
  long *plVar9;
  char *__src;
  int iVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long *extraout_x1;
  long lVar17;
  byte *pbVar18;
  long lVar19;
  ulong uVar20;
  long *plVar21;
  void *pvVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined8 *puVar25;
  undefined8 *****local_2b0;
  ulong uStack_2a8;
  void *local_2a0;
  undefined8 *local_298;
  undefined8 *puStack_290;
  undefined1 local_288;
  undefined7 uStack_287;
  long *local_280;
  long *plStack_278;
  void *local_270;
  undefined8 uStack_268;
  void *local_260;
  undefined6 local_1f0;
  undefined2 uStack_1ea;
  undefined6 uStack_1e8;
  long *local_1e0;
  long *plStack_1d8;
  undefined8 *****local_1c8;
  ulong uStack_1c0;
  void *local_1b8 [2];
  byte abStack_1a8 [152];
  undefined **appuStack_110 [19];
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  puVar11 = (undefined8 *)FUN_0086ab34(0x90);
  puVar11[1] = 0;
  puVar11[2] = 0;
  pbVar18 = *(byte **)(param_3 + 8);
  pbVar1 = *(byte **)(param_3 + 0x10);
  *puVar11 = &PTR_FUN_008784c8;
  local_1c8 = &local_2b0;
  puVar11[6] = 0;
  puVar11[5] = 0;
  puVar11[8] = 0;
  puVar11[7] = 0;
  puVar11[10] = 0;
  puVar11[9] = 0;
  puVar11[0xc] = 0;
  puVar11[0xb] = 0;
  puVar11[0xe] = 0;
  puVar11[0xd] = 0;
  puVar11[0x10] = 0;
  puVar11[0xf] = 0;
  puVar11[0x11] = 0;
  param_1[1] = (long)puVar11;
  puVar11[4] = 0;
  puVar11[3] = 0;
  *param_1 = (long)(puVar11 + 3);
  local_2b0 = (undefined8 ******)0x0;
  uStack_2a8 = 0;
  local_2a0 = (void *)0x0;
  pbVar23 = pbVar18;
  for (; pbVar18 != pbVar1; pbVar18 = pbVar18 + 0x50) {
    uVar12 = FUN_0069ee44(&local_1c8,pbVar18);
    if ((uVar12 & 1) != 0) {
      pbVar23 = pbVar18;
      pbVar24 = pbVar18;
      if (pbVar18 != pbVar1) {
        while (pbVar7 = pbVar24, pbVar24 = pbVar7 + 0x50, pbVar23 = pbVar18, pbVar24 != pbVar1) {
          uVar12 = FUN_0069ee44(&local_1c8,pbVar24);
          if ((uVar12 & 1) == 0) {
            if ((*pbVar18 & 1) != 0) {
              free(*(void **)(pbVar18 + 0x10));
            }
            uVar16 = *(undefined8 *)(pbVar7 + 0x58);
            uVar15 = *(undefined8 *)pbVar24;
            *(undefined8 *)(pbVar18 + 0x10) = *(undefined8 *)(pbVar7 + 0x60);
            *(undefined8 *)(pbVar18 + 8) = uVar16;
            *(undefined8 *)pbVar18 = uVar15;
            pbVar24[0] = 0;
            pbVar24[1] = 0;
            if ((pbVar18[0x18] & 1) != 0) {
              free(*(void **)(pbVar18 + 0x28));
            }
            uVar16 = *(undefined8 *)(pbVar7 + 0x70);
            uVar15 = *(undefined8 *)(pbVar7 + 0x68);
            *(undefined8 *)(pbVar18 + 0x28) = *(undefined8 *)(pbVar7 + 0x78);
            *(undefined8 *)(pbVar18 + 0x20) = uVar16;
            *(undefined8 *)(pbVar18 + 0x18) = uVar15;
            uVar15 = *(undefined8 *)(pbVar7 + 0x80);
            pbVar7[0x68] = 0;
            pbVar7[0x69] = 0;
            pbVar18[0x38] = pbVar7[0x88];
            *(undefined8 *)(pbVar18 + 0x30) = uVar15;
            uVar16 = *(undefined8 *)(pbVar7 + 0x98);
            uVar15 = *(undefined8 *)(pbVar7 + 0x90);
            pbVar7[0x90] = 0;
            pbVar7[0x91] = 0;
            pbVar7[0x92] = 0;
            pbVar7[0x93] = 0;
            pbVar7[0x94] = 0;
            pbVar7[0x95] = 0;
            pbVar7[0x96] = 0;
            pbVar7[0x97] = 0;
            pbVar7[0x98] = 0;
            pbVar7[0x99] = 0;
            pbVar7[0x9a] = 0;
            pbVar7[0x9b] = 0;
            pbVar7[0x9c] = 0;
            pbVar7[0x9d] = 0;
            pbVar7[0x9e] = 0;
            pbVar7[0x9f] = 0;
            plVar13 = *(long **)(pbVar18 + 0x48);
            *(undefined8 *)(pbVar18 + 0x48) = uVar16;
            *(undefined8 *)(pbVar18 + 0x40) = uVar15;
                    /* catch() { ... } // from try @ 0068bb24 with catch @ 0068ba88 */
            if ((plVar13 != (long *)0x0) &&
               (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar13 + 1), lVar17 == 0)) {
              (**(code **)(*plVar13 + 0x10))(plVar13);
              FUN_00825464(plVar13);
            }
            pbVar18 = pbVar18 + 0x50;
          }
        }
      }
      break;
    }
    pbVar23 = pbVar1;
  }
  FUN_00662210((undefined8 *)(param_3 + 8),pbVar23,*(undefined8 *)(param_3 + 0x10));
  uVar20 = (ulong)local_2b0 >> 1 & 0x7f;
  uVar12 = uVar20;
  if (((ulong)local_2b0 & 1) != 0) {
    uVar12 = uStack_2a8;
  }
  *(bool *)(*param_1 + 0x70) = uVar12 != 0;
  if (uVar12 == 0) {
    if (((DAT_00983d58 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00983d58), iVar10 != 0)) {
      FUN_00693fb4();
      DAT_00983d50 = (char *)FUN_0069408c(&DAT_00984710);
      FUN_00850a04(&DAT_00983d58);
    }
                    /* try { // try from 0068bb14 to 0078bb23 has its CatchHandler @ 0068bb48 */
    __src = DAT_00983d50;
    plVar13 = (long *)strlen(DAT_00983d50);
                    /* try { // try from 0068bb24 to 0078bb73 has its CatchHandler @ 0068ba88 */
    if ((long *)0xffffffffffffffef < plVar13) {
      if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_280);
      }
      goto LAB_0068c858;
    }
    if (plVar13 < (long *)0x17) {
      pvVar22 = (void *)((ulong)&local_280 | 1);
      local_280 = (long *)CONCAT71(local_280._1_7_,(char)((int)plVar13 << 1));
                    /* catch() { ... } // from try @ 0068bb14 with catch @ 0068bb48 */
      if (plVar13 != (long *)0x0) goto LAB_0068bb70;
    }
    else {
      uVar12 = ((ulong)plVar13 | 0xf) + 1;
      pvVar22 = (void *)FUN_0086ab34(uVar12);
      local_280 = (long *)(uVar12 | 1);
      plStack_278 = plVar13;
      local_270 = pvVar22;
LAB_0068bb70:
      memmove(pvVar22,__src,(size_t)plVar13);
    }
    *(undefined1 *)((long)pvVar22 + (long)plVar13) = 0;
    FUN_00779270(&local_1c8,param_2,&local_280);
    if (((ulong)local_2b0 & 1) != 0) {
      free(local_2a0);
    }
    local_2b0 = local_1c8;
    local_1c8 = (undefined8 *****)((ulong)local_1c8 & 0xffffffffffff0000);
    uStack_2a8 = uStack_1c0;
    local_2a0 = local_1b8[0];
    if (((ulong)local_280 & 1) != 0) {
      free(local_270);
    }
    uVar20 = (ulong)local_2b0 >> 1 & 0x7f;
    if (((ulong)local_2b0 & 1) != 0) {
      uVar20 = uStack_2a8;
    }
  }
  else if (((ulong)local_2b0 & 1) != 0) {
    uVar20 = uStack_2a8;
  }
  if (uVar20 != 0) {
    FUN_0031e49c(&local_1c8,&local_2b0,6);
    if (((abStack_1a8[(long)local_1c8[-3]] & 5) != 0) ||
       (FUN_0082a54c(&local_1c8), (long)extraout_x1 - 0x800001U < 0xffffffffff800000)) {
      uVar15 = FUN_0086ac5c(0x10);
      uVar16 = FUN_0068c85c();
      FUN_008257ac(uVar15,uVar16);
      if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar15,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_0068c858;
    }
    local_280 = extraout_x1;
    FUN_0069f1fc(&local_1e0,&local_298,&local_280);
    FUN_0082a648(&local_1c8,0,0);
    plVar13 = (long *)FUN_0082a454(&local_1c8,*local_1e0,extraout_x1);
    if ((*(byte *)((long)plVar13 + *(long *)(*plVar13 + -0x18) + 0x20) & 5) != 0) {
                    /* try { // try from 0068c2e4 to 0078c327 has its CatchHandler @ 0068c28c */
      uVar15 = FUN_0086ac5c(0x10);
      uVar16 = FUN_0068c964();
      FUN_008257ac(uVar15,uVar16);
                    /* catch() { ... } // from try @ 0068c2d8 with catch @ 0068c310 */
      if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar15,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_0068c858;
    }
    FUN_0068ca00(&local_280,local_1e0);
    lVar17 = *param_1;
    if ((*(byte *)(lVar17 + 0x38) & 1) != 0) {
      free(*(void **)(lVar17 + 0x48));
    }
    *(long **)(lVar17 + 0x40) = plStack_278;
    *(long **)(lVar17 + 0x38) = local_280;
    *(void **)(lVar17 + 0x48) = local_270;
    uVar12 = 0xcbf29ce484222325;
    for (pbVar18 = (byte *)*local_1e0; pbVar18 != (byte *)local_1e0[1]; pbVar18 = pbVar18 + 1) {
      uVar12 = (uVar12 ^ *pbVar18) * 0x100000001b3;
    }
    if (((DAT_00984318 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00984318), iVar10 != 0)) {
      FUN_0069b2dc(uVar12);
      DAT_00984310 = FUN_003bd3c8(&DAT_00984680);
      FUN_00850a04(&DAT_00984318);
    }
    uVar15 = DAT_00984310;
    FUN_0082756c(&local_298,uVar12);
    puVar11 = (undefined8 *)FUN_00825c74(&local_298,0,uVar15);
    local_270 = (void *)puVar11[2];
    plStack_278 = (long *)puVar11[1];
    local_280 = (long *)*puVar11;
    puVar11[1] = 0;
    puVar11[2] = 0;
    *puVar11 = 0;
                    /* catch() { ... } // from try @ 0068bdd8 with catch @ 0068bd48 */
    if (((DAT_00984330 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_00984330), iVar10 != 0)) {
      FUN_0069b36c();
      if (DAT_00983c6e != '\0') {
        DAT_00983c6e = '\0';
        DAT_00983c6c._0_1_ = (byte)DAT_00983c6c ^ 0xf3;
        DAT_00983c6c._1_1_ = DAT_00983c6c._1_1_ ^ 0x7f;
      }
      DAT_00984328 = &DAT_00983c6c;
      FUN_00850a04(&DAT_00984330);
    }
    puVar11 = (undefined8 *)FUN_00826470(&local_280,DAT_00984328);
    lVar17 = *param_1;
    uVar2 = *(undefined1 *)puVar11;
    uVar3 = *(undefined1 *)((long)puVar11 + 1);
    uVar15 = puVar11[1];
    uVar16 = puVar11[2];
    puVar11[1] = 0;
    puVar11[2] = 0;
    *puVar11 = 0;
    local_1f0 = (undefined6)*(undefined8 *)((long)puVar11 + 2);
    uStack_1ea = (undefined2)uVar15;
    uStack_1e8 = (undefined6)((ulong)uVar15 >> 0x10);
    if ((*(byte *)(lVar17 + 0x20) & 1) != 0) {
      free(*(void **)(lVar17 + 0x30));
    }
    *(undefined1 *)(lVar17 + 0x20) = uVar2;
    *(undefined1 *)(lVar17 + 0x21) = uVar3;
    *(ulong *)(lVar17 + 0x22) = CONCAT26(uStack_1ea,local_1f0);
    *(ulong *)(lVar17 + 0x28) = CONCAT62(uStack_1e8,uStack_1ea);
    *(undefined8 *)(lVar17 + 0x30) = uVar16;
    if (((ulong)local_280 & 1) != 0) {
      free(local_270);
    }
    if (((ulong)local_298 & 1) != 0) {
                    /* try { // try from 0068bdc8 to 0078bdd7 has its CatchHandler @ 0068bdfc */
      free((void *)CONCAT71(uStack_287,local_288));
    }
    FUN_00828ec4(&DAT_00984a74);
                    /* try { // try from 0068bdd8 to 0078be27 has its CatchHandler @ 0068bd48 */
    lVar17 = *param_1;
    puVar11 = (undefined8 *)FUN_00690d7c(lVar17 + 0x20);
    if ((undefined8 **)puVar11 == &DAT_00984960) {
      uVar12 = (local_1e0[1] - *local_1e0) + DAT_00983cf8;
      if (0x2000000 < uVar12) {
        uVar15 = FUN_0086ac5c(0x10);
        uVar16 = FUN_00690eb4();
        FUN_008257ac(uVar15,uVar16);
        if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar15,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_0068c858;
      }
      local_280 = local_1e0;
      plStack_278 = plStack_1d8;
      lVar19 = lVar17;
      DAT_00983cf8 = uVar12;
      if (plStack_1d8 != (long *)0x0) {
        FUN_0086d320(1,plStack_1d8 + 1);
        lVar19 = *param_1;
      }
      if ((*(byte *)(lVar19 + 0x38) & 1) == 0) {
        uStack_268 = *(undefined8 *)(lVar19 + 0x40);
        local_270 = *(void **)(lVar19 + 0x38);
        local_260 = *(void **)(lVar19 + 0x48);
      }
      else {
        FUN_002f188c(&local_270,*(undefined8 *)(lVar19 + 0x48),*(undefined8 *)(lVar19 + 0x40));
      }
      bVar5 = *(byte *)(lVar17 + 0x20);
      if (DAT_00984960 == (undefined8 *)0x0) {
        puVar11 = &DAT_00984960;
        puVar25 = &DAT_00984960;
      }
      else {
        puVar14 = DAT_00984960;
        uVar12 = (ulong)(bVar5 >> 1);
        pvVar22 = (void *)(lVar17 + 0x21);
        if ((bVar5 & 1) != 0) {
          uVar12 = *(ulong *)(lVar17 + 0x28);
          pvVar22 = *(void **)(lVar17 + 0x30);
        }
        do {
          while( true ) {
            puVar25 = puVar14;
            __s2 = (void *)((long)puVar25 + 0x21);
            uVar20 = (ulong)(*(byte *)(puVar25 + 4) >> 1);
            if ((*(byte *)(puVar25 + 4) & 1) != 0) {
              __s2 = (void *)puVar25[6];
              uVar20 = puVar25[5];
            }
            __n = uVar20;
            if (uVar12 <= uVar20) {
              __n = uVar12;
            }
            iVar10 = memcmp(pvVar22,__s2,__n);
            bVar8 = uVar12 < uVar20;
            if (iVar10 != 0) {
              bVar8 = iVar10 < 0;
            }
            if (bVar8) break;
            iVar10 = memcmp(__s2,pvVar22,__n);
            bVar8 = uVar20 < uVar12;
            if (iVar10 != 0) {
              bVar8 = iVar10 < 0;
            }
            if (!bVar8) goto LAB_0068c000;
            puVar14 = (undefined8 *)puVar25[1];
            if ((undefined8 *)puVar25[1] == (undefined8 *)0x0) {
              puVar11 = puVar25 + 1;
              goto LAB_0068bf64;
            }
          }
          puVar14 = (undefined8 *)*puVar25;
          puVar11 = puVar25;
        } while ((undefined8 *)*puVar25 != (undefined8 *)0x0);
      }
LAB_0068bf64:
      puVar14 = (undefined8 *)FUN_0086ab34(0x60);
      puStack_290 = &DAT_00984960;
      local_288 = 0;
      local_298 = puVar14;
      if ((bVar5 & 1) == 0) {
        uVar16 = *(undefined8 *)(lVar17 + 0x28);
        uVar15 = *(undefined8 *)(lVar17 + 0x20);
        puVar14[6] = *(undefined8 *)(lVar17 + 0x30);
        puVar14[5] = uVar16;
        puVar14[4] = uVar15;
      }
      else {
        FUN_002f188c(puVar14 + 4,*(undefined8 *)(lVar17 + 0x30),*(undefined8 *)(lVar17 + 0x28));
      }
      pvVar22 = local_260;
      plVar9 = plStack_278;
      plVar13 = local_280;
      local_280 = (long *)0x0;
      plStack_278 = (long *)0x0;
      local_260 = (void *)0x0;
      puVar14[8] = plVar9;
      puVar14[7] = plVar13;
      puVar14[0xb] = pvVar22;
      puVar14[10] = uStack_268;
      puVar14[9] = local_270;
      local_270 = (void *)0x0;
      uStack_268 = 0;
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = puVar25;
      *puVar11 = puVar14;
      if ((long *)*DAT_00984958 != (long *)0x0) {
        puVar14 = (undefined8 *)*puVar11;
        DAT_00984958 = (long *)*DAT_00984958;
      }
      FUN_003232f4(DAT_00984960,puVar14);
      DAT_00984968 = DAT_00984968 + 1;
LAB_0068c000:
      plVar9 = plStack_278;
      plVar13 = plStack_1d8;
      if (((ulong)local_270 & 1) != 0) {
        free(local_260);
        plVar9 = plStack_278;
        plVar13 = plStack_1d8;
      }
    }
    else {
      local_1e0 = (long *)puVar11[7];
      plVar13 = (long *)puVar11[8];
      plVar9 = plStack_1d8;
      if (plVar13 != (long *)0x0) {
                    /* catch() { ... } // from try @ 0068bdc8 with catch @ 0068bdfc */
        FUN_0086d320(1,plVar13 + 1);
        plVar9 = plStack_1d8;
      }
    }
    plStack_1d8 = plVar13;
    if ((plVar9 != (long *)0x0) &&
       (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar17 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_00825464(plVar9);
    }
    FUN_00828ef0(&DAT_00984a74);
    plVar9 = plStack_1d8;
    plVar13 = local_1e0;
    puVar11 = (undefined8 *)*param_1;
    local_1e0 = (long *)0x0;
    plStack_1d8 = (long *)0x0;
    plVar21 = (long *)puVar11[1];
    puVar11[1] = plVar9;
    *puVar11 = plVar13;
    if ((plVar21 != (long *)0x0) &&
       (lVar17 = FUN_0086d350(0xffffffffffffffff,plVar21 + 1), lVar17 == 0)) {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      FUN_00825464(plVar21);
    }
    uVar15 = FUN_0086ab34(0x4a0);
    FUN_007dc530();
    pvVar22 = *(void **)(*param_1 + 0x10);
    *(undefined8 *)(*param_1 + 0x10) = uVar15;
    if (pvVar22 != (void *)0x0) {
      FUN_007dc574(pvVar22);
      free(pvVar22);
    }
                    /* try { // try from 0068c0c4 to 0078c123 has its CatchHandler @ 0068c0c4
                       catch() { ... } // from try @ 0068c0c4 with catch @ 0068c0c4
                       catch() { ... } // from try @ 0068c128 with catch @ 0068c0c4 */
    FUN_007dc4e4(&local_280);
    plStack_278._0_5_ = (uint5)(uint)plStack_278;
    uStack_268 = 0x100000001;
    puVar11 = *(undefined8 **)*param_1;
    uVar15 = *puVar11;
    lVar17 = FUN_007dd340(0x41f00000,((undefined8 *)*param_1)[2],uVar15,
                          *(int *)(puVar11 + 1) - (int)uVar15,&local_280,&DAT_0019dfd2);
    lVar19 = *param_1;
    *(long *)(lVar19 + 0x18) = lVar17;
    if ((lVar17 == 0) ||
       (uVar12 = FUN_007dc8f8(*(undefined8 *)(lVar19 + 0x10)), plVar13 = plStack_1d8,
       (uVar12 & 1) == 0)) {
      uVar15 = FUN_0086ac5c(0x10);
      uVar16 = FUN_006910a4();
      FUN_008257ac(uVar15,uVar16);
      if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0068c28c to 0078c2d7 has its CatchHandler @ 0068c28c
                       catch() { ... } // from try @ 0068c28c with catch @ 0068c28c
                       catch() { ... } // from try @ 0068c2e4 with catch @ 0068c28c */
        FUN_0086ad7c(uVar15,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_0068c858;
    }
    iVar10 = *(int *)(*(long *)(*param_1 + 0x10) + 0x40);
                    /* try { // try from 0068c124 to 0078c127 has its CatchHandler @ 0068c13c */
                    /* try { // try from 0068c128 to 0078c14f has its CatchHandler @ 0068c0c4 */
                    /* catch() { ... } // from try @ 0068c124 with catch @ 0068c13c */
    if (((0x1000 < iVar10) || (iVar4 = *(int *)(*(long *)(*param_1 + 0x10) + 0x44), 0x1000 < iVar4))
       || (0x400000 < (ulong)((long)iVar4 * (long)iVar10))) {
      uVar15 = FUN_0086ac5c(0x10);
      uVar16 = FUN_0069119c();
      FUN_008257ac(uVar15,uVar16);
      if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* try { // try from 0068c2d8 to 0078c2e3 has its CatchHandler @ 0068c310 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar15,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_0068c858;
    }
    if ((plStack_1d8 != (long *)0x0) &&
       (lVar17 = FUN_0086d350(0xffffffffffffffff,plStack_1d8 + 1), lVar17 == 0)) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      FUN_00825464(plVar13);
    }
    local_1c8 = (undefined8 *****)&PTR_FUN_00879c00;
    appuStack_110[0] = &PTR_FUN_00879c28;
    FUN_0082b42c(local_1b8);
    FUN_00829bcc(&local_1c8,&PTR_DAT_00879c40);
    thunk_FUN_00829674(appuStack_110);
  }
  if (((ulong)local_2b0 & 1) != 0) {
    free(local_2a0);
  }
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return;
  }
LAB_0068c858:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0058c85c | FUN_0068c85c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0068c85c(void)

{
  int iVar1;
  
  if (((DAT_00983d70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983d70), iVar1 != 0)) {
    FUN_00694150();
    if (DAT_00984bf3 != '\0') {
      DAT_00984bf3 = '\0';
      DAT_00984bf2 = DAT_00984bf2 ^ 0x6d;
      _DAT_00984bc0 = _DAT_00984bc0 ^ 0x5d8509b5eb6d7749;
      uRam0000000000984bc8 = uRam0000000000984bc8 ^ 0x5d8509b5eb6d7749;
      _DAT_00984bd0 = _DAT_00984bd0 ^ 0x5d8509b5eb6d7749;
      uRam0000000000984bd8 = uRam0000000000984bd8 ^ 0x5d8509b5eb6d7749;
      DAT_00984bf0 = DAT_00984bf0 ^ 0x49;
      DAT_00984bf1 = DAT_00984bf1 ^ 0x77;
      _DAT_00984be0 = _DAT_00984be0 ^ 0x5d8509b5eb6d7749;
      uRam0000000000984be8 = uRam0000000000984be8 ^ 0x5d8509b5eb6d7749;
    }
    DAT_00983d68 = &DAT_00984bc0;
    FUN_00850a04(&DAT_00983d70);
    return DAT_00983d68;
  }
  return DAT_00983d68;
}


/* ELF VA 0x0058c964 | FUN_0068c964 */

undefined * FUN_0068c964(void)

{
  int iVar1;
  
                    /* try { // try from 0068c978 to 0078c9e3 has its CatchHandler @ 0068c978
                       catch() { ... } // from try @ 0068c978 with catch @ 0068c978
                       catch() { ... } // from try @ 0068c9f0 with catch @ 0068c978 */
  if (((DAT_00983d88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983d88), iVar1 != 0)) {
    FUN_006943fc();
    FUN_006945f0(&DAT_009849ec);
    DAT_00983d80 = &DAT_009849ec;
    FUN_00850a04(&DAT_00983d88);
                    /* try { // try from 0068c9e4 to 0078c9ef has its CatchHandler @ 0068ca08 */
    return DAT_00983d80;
  }
  return DAT_00983d80;
}


/* ELF VA 0x0058ca00 | FUN_0068ca00 */

/* WARNING: Removing unreachable block (ram,0x0068e82c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0068ca00(byte *param_1,long *param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined8 *__n;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  long lVar12;
  ulong *puVar13;
  bool bVar14;
  ulong *puVar15;
  bool bVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 *puVar21;
  size_t sVar22;
  long *plVar23;
  ulong *puVar24;
  long lVar25;
  ulong uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  ulong uVar29;
  size_t sVar30;
  ulong extraout_x1;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  ulong *puVar34;
  ulong uVar35;
  ulong uVar36;
  char *pcVar37;
  undefined8 *puVar38;
  ulong uVar39;
  ulong uVar40;
  size_t sVar41;
  char *pcVar42;
  ulong *puVar43;
  ulong uVar44;
  ulong uVar45;
  long lVar46;
  ulong uVar47;
  long lVar48;
  long *plVar49;
  undefined8 *puVar50;
  long lVar51;
  ulong *puVar52;
  char *pcVar53;
  long lVar54;
  void *pvVar55;
  ulong *__ptr;
  ulong uVar56;
  char *pcVar57;
  long lVar58;
  double dVar59;
  ulong uVar60;
  ulong uVar61;
  ulong local_190;
  uint local_170;
  ulong local_150;
  size_t local_148;
  char *local_140;
  void *local_138;
  void *local_130;
  void *local_128;
  void *local_120;
  void *local_118;
  void *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  long **local_f0;
  long *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  size_t local_c8;
  void *local_c0;
  undefined8 local_b8;
  long *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  
                    /* catch() { ... } // from try @ 0068c9e4 with catch @ 0068ca08 */
  lVar12 = tpidr_el0;
  local_90 = *(long *)(lVar12 + 0x28);
  iVar17 = FUN_00694668(*param_2,param_2[1],0);
  if (iVar17 == 0x10000) {
    uVar33 = param_2[1] - *param_2;
    if (uVar33 < 6) {
      uVar27 = FUN_0086ac5c(0x10);
      uVar28 = FUN_006961c8();
      FUN_008257ac(uVar27,uVar28);
    }
    else {
      uVar8 = *(ushort *)(*param_2 + 4);
      uVar18 = (uint)(uVar8 >> 8) | (uVar8 & 0xff00ff) << 8;
      uVar47 = (ulong)uVar18;
      if ((0xffffff7f < uVar18 - 0x81) && ((uVar47 << 4 | 0xc) <= uVar33)) {
        lVar48 = 0xc;
        local_f0 = &local_e8;
        local_e8 = (long *)0x0;
        uStack_e0 = 0;
        do {
          uVar33 = FUN_00694668(*param_2,param_2[1],lVar48 + 8);
          puVar50 = (undefined8 *)(uVar33 & 0xffffffff);
          uVar33 = FUN_00694668(*param_2,param_2[1],lVar48 + 0xc);
          puVar38 = (undefined8 *)(param_2[1] - *param_2);
          if ((puVar38 < puVar50) ||
             ((undefined8 *)((long)puVar38 - (long)puVar50) < (undefined8 *)(uVar33 & 0xffffffff)))
          {
            uVar27 = FUN_0086ac5c(0x10);
            uVar28 = FUN_0069488c();
            FUN_008257ac(uVar27,uVar28);
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00690d78;
          }
          uVar35 = (ulong)local_d0 >> 0x28;
          local_d0._0_5_ = CONCAT41(*(undefined4 *)(*param_2 + lVar48),8);
          local_d0 = (undefined8 **)
                     (CONCAT35((int3)uVar35,(undefined5)local_d0) & 0xffff00ffffffffff);
          local_108 = puVar50;
          local_100 = (undefined8 *)(uVar33 & 0xffffffff);
          FUN_00696628(&local_f0,&local_d0,&local_d0,&local_108);
          if ((extraout_x1 & 1) == 0) {
            uVar27 = FUN_0086ac5c(0x10);
            uVar28 = FUN_00694928();
                    /* try { // try from 0068eee8 to 0078eeef has its CatchHandler @ 0068f1f8 */
            FUN_008257ac(uVar27,uVar28);
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00690d78;
          }
          if (((ulong)local_d0 & 1) != 0) {
            free(local_c0);
                    /* try { // try from 0068cb30 to 0078d1e3 has its CatchHandler @ 0068cb30
                       catch() { ... } // from try @ 0068cb30 with catch @ 0068cb30
                       catch() { ... } // from try @ 0068da70 with catch @ 0068cb30 */
          }
          uVar47 = uVar47 - 1;
          lVar48 = lVar48 + 0x10;
        } while (uVar47 != 0);
        if (((DAT_00983e18 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983e18), iVar17 != 0)) {
          FUN_00696a80();
          DAT_00983e10 = (undefined8 **)FUN_00696b08(&DAT_00983c74);
                    /* catch() { ... } // from try @ 0068fa64 with catch @ 0068f9d4 */
          FUN_00850a04(&DAT_00983e18);
        }
        local_d0 = DAT_00983e10;
        if (((DAT_00983e30 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983e30), iVar17 != 0)) {
          FUN_00696b58();
          DAT_00983e28 = FUN_00696b08(&DAT_00983c7c);
          FUN_00850a04(&DAT_00983e30);
        }
        local_c8 = DAT_00983e28;
        if (((DAT_00983e48 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983e48), iVar17 != 0)) {
          FUN_00696be0();
          DAT_00983e40 = (void *)FUN_00696b08(&DAT_00983c84);
          FUN_00850a04(&DAT_00983e48);
        }
        local_c0 = DAT_00983e40;
                    /* try { // try from 0068fa54 to 0078fa63 has its CatchHandler @ 0068fa88 */
        if (((DAT_00983e60 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983e60), iVar17 != 0)) {
          FUN_00696c68();
                    /* try { // try from 0068fa64 to 0078fab3 has its CatchHandler @ 0068f9d4 */
          DAT_00983e58 = FUN_00696b08(&DAT_00983c8c);
          FUN_00850a04(&DAT_00983e60);
        }
        local_b8 = DAT_00983e58;
                    /* catch() { ... } // from try @ 0068fa54 with catch @ 0068fa88 */
        if (((DAT_00983e78 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983e78), iVar17 != 0)) {
          FUN_00696cf0();
          DAT_00983e70 = (long *)FUN_00696b08(&DAT_00983c94);
          FUN_00850a04(&DAT_00983e78);
        }
        local_b0 = DAT_00983e70;
        if (((DAT_00983e90 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983e90), iVar17 != 0)) {
          FUN_00696d78();
          DAT_00983e88 = FUN_00696b08(&DAT_00983c9c);
          FUN_00850a04(&DAT_00983e90);
        }
        local_a8 = DAT_00983e88;
        if (((DAT_00983ea8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983ea8), iVar17 != 0)) {
          FUN_00696e00();
          DAT_00983ea0 = FUN_00696b08(&DAT_00983ca4);
          FUN_00850a04(&DAT_00983ea8);
        }
        local_a0 = DAT_00983ea0;
        if (((DAT_00983ec0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983ec0), iVar17 != 0)) {
          FUN_00696e88();
          DAT_00983eb8 = FUN_00696b08(&DAT_00983cac);
          FUN_00850a04(&DAT_00983ec0);
        }
        lVar48 = 0;
        puVar38 = (undefined8 *)((ulong)&local_108 | 1);
        local_98 = DAT_00983eb8;
        do {
          pcVar53 = *(char **)((long)&local_d0 + lVar48);
          puVar50 = (undefined8 *)strlen(pcVar53);
          if ((undefined8 *)0xffffffffffffffef < puVar50) {
                    /* try { // try from 0068ef28 to 0078ef2f has its CatchHandler @ 0068f1e8 */
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_108);
            }
            goto LAB_00690d78;
          }
          if (puVar50 < (undefined8 *)0x17) {
            local_108 = (undefined8 *)CONCAT71(local_108._1_7_,(char)((int)puVar50 << 1));
            puVar21 = puVar38;
            if (puVar50 != (undefined8 *)0x0) goto LAB_0068cc74;
            *(undefined1 *)puVar38 = 0;
            uVar33 = 0;
            plVar23 = local_e8;
          }
          else {
            uVar33 = ((ulong)puVar50 | 0xf) + 1;
            puVar21 = (undefined8 *)FUN_0086ab34(uVar33);
            local_108 = (undefined8 *)(uVar33 | 1);
            local_100 = puVar50;
            local_f8 = puVar21;
LAB_0068cc74:
            memmove(puVar21,pcVar53,(size_t)puVar50);
            *(undefined1 *)((long)puVar21 + (long)puVar50) = 0;
            uVar33 = (ulong)local_108 & 0xff;
            plVar23 = local_e8;
          }
          local_e8 = plVar23;
          if (plVar23 != (long *)0x0) {
            puVar21 = (undefined8 *)(uVar33 >> 1);
            puVar50 = puVar38;
            if ((uVar33 & 1) != 0) {
              puVar21 = local_100;
              puVar50 = local_f8;
            }
            do {
              puVar3 = (undefined8 *)(ulong)(*(byte *)(plVar23 + 4) >> 1);
              pvVar55 = (void *)((long)plVar23 + 0x21);
              if ((*(byte *)(plVar23 + 4) & 1) != 0) {
                puVar3 = (undefined8 *)plVar23[5];
                pvVar55 = (void *)plVar23[6];
              }
              __n = puVar3;
              if (puVar21 <= puVar3) {
                __n = puVar21;
              }
              iVar17 = memcmp(puVar50,pvVar55,(size_t)__n);
              bVar16 = puVar21 < puVar3;
              if (iVar17 != 0) {
                bVar16 = iVar17 < 0;
              }
              if (!bVar16) {
                iVar17 = memcmp(pvVar55,puVar50,(size_t)__n);
                bVar16 = puVar3 < puVar21;
                if (iVar17 != 0) {
                  bVar16 = iVar17 < 0;
                }
                if (!bVar16) {
                  bVar16 = false;
                  goto joined_r0x0068cd34;
                }
                plVar23 = plVar23 + 1;
              }
              plVar23 = (long *)*plVar23;
            } while (plVar23 != (long *)0x0);
          }
          bVar16 = true;
joined_r0x0068cd34:
          if ((uVar33 & 1) != 0) {
            free(local_f8);
          }
          if (bVar16) {
            uVar27 = FUN_0086ac5c(0x10);
            uVar28 = FUN_006949c4();
            FUN_008257ac(uVar27,uVar28);
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00690d78;
          }
          lVar48 = lVar48 + 8;
        } while (lVar48 != 0x40);
        if (((DAT_00983ef0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983ef0), iVar17 != 0)) {
          FUN_00697104();
          DAT_00983ee8 = (char *)FUN_0069718c(&DAT_00983cb4);
          FUN_00850a04(&DAT_00983ef0);
        }
        pcVar53 = DAT_00983ee8;
        sVar22 = strlen(DAT_00983ee8);
        if (0xffffffffffffffef < sVar22) {
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_d0);
          }
          goto LAB_00690d78;
        }
        if (sVar22 < 0x17) {
          pvVar55 = (void *)((ulong)&local_d0 | 1);
          local_d0 = (undefined8 **)CONCAT71(local_d0._1_7_,(char)((int)sVar22 << 1));
          if (sVar22 != 0) goto LAB_0068cdc8;
        }
        else {
          uVar33 = (sVar22 | 0xf) + 1;
          pvVar55 = (void *)FUN_0086ab34(uVar33);
          local_d0 = (undefined8 **)(uVar33 | 1);
          local_c8 = sVar22;
          local_c0 = pvVar55;
LAB_0068cdc8:
          memmove(pvVar55,pcVar53,sVar22);
        }
        *(undefined1 *)((long)pvVar55 + sVar22) = 0;
        plVar23 = (long *)FUN_00694a60(&local_f0,&local_d0);
        lVar48 = *plVar23;
        uVar33 = plVar23[1];
        if (((ulong)local_d0 & 1) != 0) {
          free(local_c0);
        }
        if (((DAT_00983f08 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983f08), iVar17 != 0)) {
          FUN_006971dc();
          DAT_00983f00 = (char *)FUN_0069718c(&DAT_00983cbc);
          FUN_00850a04(&DAT_00983f08);
        }
        pcVar53 = DAT_00983f00;
        sVar22 = strlen(DAT_00983f00);
        if (0xffffffffffffffef < sVar22) {
                    /* catch() { ... } // from try @ 0068fc78 with catch @ 0068fbe4 */
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_d0);
          }
          goto LAB_00690d78;
        }
        if (sVar22 < 0x17) {
          pvVar55 = (void *)((ulong)&local_d0 | 1);
          local_d0 = (undefined8 **)CONCAT71(local_d0._1_7_,(char)((int)sVar22 << 1));
          if (sVar22 != 0) goto LAB_0068ce68;
        }
        else {
          uVar47 = (sVar22 | 0xf) + 1;
          pvVar55 = (void *)FUN_0086ab34(uVar47);
          local_d0 = (undefined8 **)(uVar47 | 1);
          local_c8 = sVar22;
          local_c0 = pvVar55;
LAB_0068ce68:
          memmove(pvVar55,pcVar53,sVar22);
        }
        *(undefined1 *)((long)pvVar55 + sVar22) = 0;
        plVar23 = (long *)FUN_00694a60(&local_f0,&local_d0);
        lVar25 = *plVar23;
        uVar47 = plVar23[1];
        if (((ulong)local_d0 & 1) != 0) {
          free(local_c0);
        }
        if (((DAT_00983f20 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983f20), iVar17 != 0)) {
          FUN_00697264();
          DAT_00983f18 = (char *)FUN_0069718c(&DAT_00983cc4);
          FUN_00850a04(&DAT_00983f20);
        }
        pcVar53 = DAT_00983f18;
        sVar22 = strlen(DAT_00983f18);
        if (0xffffffffffffffef < sVar22) {
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_d0);
          }
          goto LAB_00690d78;
        }
        if (sVar22 < 0x17) {
          pvVar55 = (void *)((ulong)&local_d0 | 1);
          local_d0 = (undefined8 **)CONCAT71(local_d0._1_7_,(char)((int)sVar22 << 1));
          if (sVar22 != 0) goto LAB_0068cf08;
        }
        else {
          uVar35 = (sVar22 | 0xf) + 1;
          pvVar55 = (void *)FUN_0086ab34(uVar35);
          local_d0 = (undefined8 **)(uVar35 | 1);
          local_c8 = sVar22;
          local_c0 = pvVar55;
LAB_0068cf08:
          memmove(pvVar55,pcVar53,sVar22);
        }
        *(undefined1 *)((long)pvVar55 + sVar22) = 0;
        plVar23 = (long *)FUN_00694a60(&local_f0,&local_d0);
        lVar58 = *plVar23;
        uVar35 = plVar23[1];
        if (((ulong)local_d0 & 1) != 0) {
          free(local_c0);
        }
        if (((DAT_00983f38 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983f38), iVar17 != 0)) {
          FUN_006972ec();
                    /* try { // try from 0068fc68 to 0078fc77 has its CatchHandler @ 0068fc9c */
          DAT_00983f30 = (char *)FUN_0069718c(&DAT_00983ccc);
                    /* try { // try from 0068fc78 to 0078fcc7 has its CatchHandler @ 0068fbe4 */
          FUN_00850a04(&DAT_00983f38);
        }
        pcVar53 = DAT_00983f30;
        sVar22 = strlen(DAT_00983f30);
        if (0xffffffffffffffef < sVar22) {
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0068fc68 with catch @ 0068fc9c */
            FUN_002e4b14(&local_d0);
          }
          goto LAB_00690d78;
        }
        if (sVar22 < 0x17) {
          pvVar55 = (void *)((ulong)&local_d0 | 1);
          local_d0 = (undefined8 **)CONCAT71(local_d0._1_7_,(char)((int)sVar22 << 1));
          if (sVar22 != 0) goto LAB_0068cfa8;
        }
        else {
          uVar39 = (sVar22 | 0xf) + 1;
          pvVar55 = (void *)FUN_0086ab34(uVar39);
          local_d0 = (undefined8 **)(uVar39 | 1);
          local_c8 = sVar22;
          local_c0 = pvVar55;
LAB_0068cfa8:
          memmove(pvVar55,pcVar53,sVar22);
        }
        *(undefined1 *)((long)pvVar55 + sVar22) = 0;
        puVar24 = (ulong *)FUN_00694a60(&local_f0,&local_d0);
        uVar39 = *puVar24;
        uVar40 = puVar24[1];
        if (((ulong)local_d0 & 1) != 0) {
          free(local_c0);
        }
        if (((DAT_00983f50 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983f50), iVar17 != 0)) {
          FUN_00697374();
          DAT_00983f48 = (char *)FUN_0069718c(&DAT_00983cd4);
          FUN_00850a04(&DAT_00983f50);
        }
        pcVar53 = DAT_00983f48;
        sVar22 = strlen(DAT_00983f48);
        if (0xffffffffffffffef < sVar22) {
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_d0);
          }
          goto LAB_00690d78;
        }
        if (sVar22 < 0x17) {
          pvVar55 = (void *)((ulong)&local_d0 | 1);
          local_d0 = (undefined8 **)CONCAT71(local_d0._1_7_,(char)((int)sVar22 << 1));
          if (sVar22 != 0) goto LAB_0068d050;
        }
        else {
          uVar29 = (sVar22 | 0xf) + 1;
          pvVar55 = (void *)FUN_0086ab34(uVar29);
          local_d0 = (undefined8 **)(uVar29 | 1);
          local_c8 = sVar22;
          local_c0 = pvVar55;
LAB_0068d050:
          memmove(pvVar55,pcVar53,sVar22);
        }
        *(undefined1 *)((long)pvVar55 + sVar22) = 0;
        plVar23 = (long *)FUN_00694a60(&local_f0,&local_d0);
        lVar46 = *plVar23;
        uVar29 = plVar23[1];
        if (((ulong)local_d0 & 1) != 0) {
          free(local_c0);
        }
        if (((uVar33 < 0x36) || (uVar47 < 6)) || (uVar35 < 0x24)) {
          uVar27 = FUN_0086ac5c(0x10);
          uVar28 = FUN_00694b50();
          FUN_008257ac(uVar27,uVar28);
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00690d78;
        }
        lVar51 = *param_2;
        uVar33 = lVar25 + 4;
        uVar47 = param_2[1] - lVar51;
        if ((uVar47 < uVar33) || (uVar47 - uVar33 < 2)) {
          uVar27 = FUN_0086ac5c(0x10);
          uVar28 = FUN_006961c8();
          FUN_008257ac(uVar27,uVar28);
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00690d78;
        }
        uVar35 = lVar48 + 0x32;
        if ((uVar47 < uVar35) || (uVar47 - uVar35 < 2)) {
          uVar27 = FUN_0086ac5c(0x10);
          uVar28 = FUN_006961c8();
          FUN_008257ac(uVar27,uVar28);
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00690d78;
        }
        uVar26 = lVar58 + 0x22;
        if ((uVar47 < uVar26) || (uVar47 - uVar26 < 2)) {
          uVar27 = FUN_0086ac5c(0x10);
          uVar28 = FUN_006961c8();
          FUN_008257ac(uVar27,uVar28);
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00690d78;
        }
        uVar18 = (uint)(*(ushort *)(lVar51 + uVar33) >> 8) |
                 (*(ushort *)(lVar51 + uVar33) & 0xff00ff) << 8;
        uVar33 = (ulong)uVar18;
        if ((((uVar18 - 1 >> 5 & 0x7ff) < 0x271) &&
            (uVar8 = *(ushort *)(lVar51 + uVar35) >> 8 | *(ushort *)(lVar51 + uVar35) << 8,
            uVar8 < 2)) &&
           (uVar19 = (uint)(*(ushort *)(lVar51 + uVar26) >> 8) |
                     (*(ushort *)(lVar51 + uVar26) & 0xff00ff) << 8, (uVar19 - 1 & 0xffff) < uVar18)
           ) {
          if (((DAT_00983f80 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00983f80), iVar17 != 0)) {
            FUN_006974e0();
            DAT_00983f78 = (char *)FUN_00697568(&DAT_00983cdc);
            FUN_00850a04(&DAT_00983f80);
          }
          pcVar53 = DAT_00983f78;
          sVar22 = strlen(DAT_00983f78);
          if (0xffffffffffffffef < sVar22) {
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_d0);
            }
            goto LAB_00690d78;
          }
          if (sVar22 < 0x17) {
            pvVar55 = (void *)((ulong)&local_d0 | 1);
            local_d0 = (undefined8 **)CONCAT71(local_d0._1_7_,(char)((int)sVar22 << 1));
            if (sVar22 != 0) goto LAB_0068d1a8;
          }
          else {
            uVar47 = (sVar22 | 0xf) + 1;
            pvVar55 = (void *)FUN_0086ab34(uVar47);
            local_d0 = (undefined8 **)(uVar47 | 1);
            local_c8 = sVar22;
            local_c0 = pvVar55;
LAB_0068d1a8:
            memmove(pvVar55,pcVar53,sVar22);
          }
          *(undefined1 *)((long)pvVar55 + sVar22) = 0;
          lVar25 = FUN_00694a60(&local_f0,&local_d0);
          if (*(ulong *)(lVar25 + 8) < uVar33 * 2 + (ulong)uVar19 * 2) {
            bVar16 = true;
                    /* try { // try from 0068d1e4 to 0078d1f7 has its CatchHandler @ 0068dc24 */
          }
          else {
            lVar25 = 1;
            if (uVar8 != 0) {
              lVar25 = 2;
            }
            bVar16 = uVar40 < uVar33 + 1 << lVar25;
          }
          if (((ulong)local_d0 & 1) != 0) {
            free(local_c0);
          }
          if (!bVar16) {
                    /* try { // try from 0068d228 to 0078d22f has its CatchHandler @ 0068dc14 */
            lVar25 = uVar33 + 1;
            lVar51 = -uVar39;
            uVar40 = 0;
            uVar47 = uVar39;
            uVar35 = uVar39;
                    /* try { // try from 0068d238 to 0078d23b has its CatchHandler @ 0068dbf0 */
            do {
                    /* try { // try from 0068d250 to 0078d253 has its CatchHandler @ 0068dbe8 */
              lVar31 = *param_2;
              if (uVar8 == 0) {
                uVar26 = param_2[1] - lVar31;
                    /* try { // try from 0068d288 to 0078d293 has its CatchHandler @ 0068dc04 */
                if ((uVar26 < uVar35) || (lVar51 + uVar26 < 2)) {
                  uVar27 = FUN_0086ac5c(0x10);
                  uVar28 = FUN_006961c8();
                  FUN_008257ac(uVar27,uVar28);
                  if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                    FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                  }
                }
                else {
                  uVar26 = (ulong)((uint)*(byte *)(lVar31 + uVar35) << 9 |
                                  (uint)((byte *)(lVar31 + uVar35))[1] << 1);
                  if (uVar40 <= uVar26) goto LAB_0068d2b0;
LAB_0068d2c8:
                  uVar27 = FUN_0086ac5c(0x10);
                  uVar28 = FUN_00694c88();
                  FUN_008257ac(uVar27,uVar28);
                  if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                    FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                  }
                }
                goto LAB_00690d78;
              }
              uVar26 = FUN_00694668(lVar31,param_2[1],uVar47);
              uVar26 = uVar26 & 0xffffffff;
              if (uVar26 < uVar40) goto LAB_0068d2c8;
LAB_0068d2b0:
                    /* try { // try from 0068d2c0 to 0078d2c7 has its CatchHandler @ 0068dbf4 */
              if ((uVar29 < uVar26) || ((uVar26 != uVar40 && (uVar26 - uVar40 < 10))))
              goto LAB_0068d2c8;
              lVar25 = lVar25 + -1;
              uVar47 = uVar47 + 4;
                    /* try { // try from 0068d244 to 0078d247 has its CatchHandler @ 0068dbec */
              uVar35 = uVar35 + 2;
              lVar51 = lVar51 + -2;
              uVar40 = uVar26;
            } while (lVar25 != 0);
            uVar47 = lVar58 + 4;
            lVar25 = *param_2;
            uVar35 = param_2[1] - lVar25;
                    /* try { // try from 0068d334 to 0078d33b has its CatchHandler @ 0068dbd8 */
            if ((uVar35 < uVar47) || (uVar35 - uVar47 < 2)) {
              uVar28 = FUN_0086ac5c(0x10);
              uVar27 = FUN_006961c8();
              FUN_008257ac(uVar28,uVar27);
            }
            else {
              uVar40 = lVar58 + 6;
              if ((uVar40 <= uVar35) && (1 < uVar35 - uVar40)) {
                if ((short)(*(ushort *)(lVar25 + uVar40) >> 8 | *(ushort *)(lVar25 + uVar40) << 8) <
                    (short)(*(ushort *)(lVar25 + uVar47) >> 8 | *(ushort *)(lVar25 + uVar47) << 8))
                {
                  uVar29 = lVar48 + 0x12;
                    /* try { // try from 0068d37c to 0078d387 has its CatchHandler @ 0068dbc8 */
                  if ((uVar35 < uVar29) || (uVar35 - uVar29 < 2)) {
                    uVar28 = FUN_0086ac5c(0x10);
                    uVar27 = FUN_006961c8();
                    FUN_008257ac(uVar28,uVar27);
                    goto LAB_0068fed0;
                  }
                  if (*(ushort *)(lVar25 + uVar29) >> 8 != 0 ||
                      (*(ushort *)(lVar25 + uVar29) & 0xff) != 0) {
                    local_d0 = &local_108;
                    local_108 = (undefined8 *)0x0;
                    local_100 = (undefined8 *)0x0;
                    local_f8 = (undefined8 *)0x0;
                    local_c8 = local_c8 & 0xffffffffffffff00;
                    puVar38 = (undefined8 *)FUN_0086ab34(uVar33 * 0x18);
                    /* try { // try from 0068d3c8 to 0078d3d3 has its CatchHandler @ 0068dbb8 */
                    uVar35 = (uVar33 * 0x18 - 0x18) / 0x18;
                    local_f8 = puVar38 + uVar33 * 3;
                    local_108 = puVar38;
                    memset(puVar38,0,uVar35 * 0x18 + 0x18);
                    local_100 = puVar38 + uVar35 * 3 + 3;
                    /* try { // try from 0068d3fc to 0078d403 has its CatchHandler @ 0068dba8 */
                    local_120 = (void *)FUN_0086ab34(uVar33 << 3);
                    pvVar55 = (void *)((long)local_120 + uVar33 * 8);
                    local_110 = pvVar55;
                    memset(local_120,0,uVar33 << 3);
                    local_190 = 0;
                    local_118 = pvVar55;
                    /* try { // try from 0068d444 to 0078d44f has its CatchHandler @ 0068db98 */
LAB_0068d470:
                    lVar48 = *param_2;
                    if (uVar8 == 0) {
                      uVar35 = uVar39 + local_190 * 2;
                      uVar29 = param_2[1] - lVar48;
                    /* try { // try from 0068d4cc to 0078d4d3 has its CatchHandler @ 0068db78 */
                      if ((uVar29 < uVar35) || (uVar29 - uVar35 < 2)) {
                        uVar27 = FUN_0086ac5c(0x10);
                        uVar28 = FUN_006961c8();
                        FUN_008257ac(uVar27,uVar28);
                        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                        }
                        goto LAB_00690d78;
                      }
                      uVar26 = uVar39 + (local_190 + 1) * 2;
                      if ((uVar29 < uVar26) || (uVar29 - uVar26 < 2)) {
                        uVar27 = FUN_0086ac5c(0x10);
                        uVar28 = FUN_006961c8();
                        FUN_008257ac(uVar27,uVar28);
                        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                        }
                        goto LAB_00690d78;
                      }
                    /* try { // try from 0068d50c to 0078d513 has its CatchHandler @ 0068db68 */
                      uVar29 = (ulong)*(byte *)(lVar48 + uVar35) << 9 |
                               (ulong)((byte *)(lVar48 + uVar35))[1] << 1;
                      uVar35 = (ulong)((uint)*(byte *)(lVar48 + uVar26) << 9 |
                                      (uint)((byte *)(lVar48 + uVar26))[1] << 1);
                      if (uVar29 != uVar35) goto LAB_0068d524;
                    }
                    else {
                      uVar29 = FUN_00694668(lVar48,param_2[1],uVar39 + local_190 * 4);
                      uVar29 = uVar29 & 0xffffffff;
                    /* try { // try from 0068d490 to 0078d49b has its CatchHandler @ 0068db88 */
                      uVar35 = FUN_00694668(*param_2,param_2[1],uVar39 + (local_190 + 1) * 4);
                      uVar35 = uVar35 & 0xffffffff;
                      if (uVar29 != uVar35) {
LAB_0068d524:
                        lVar48 = *param_2;
                        uVar26 = uVar29 + lVar46;
                        uVar36 = param_2[1] - lVar48;
                        if ((uVar36 < uVar26) || (uVar36 - uVar26 < 2)) {
                    /* catch() { ... } // from try @ 0068ea70 with catch @ 0068f278 */
                          uVar27 = FUN_0086ac5c(0x10);
                          uVar28 = FUN_006961c8();
                    /* catch() { ... } // from try @ 0068e9d0 with catch @ 0068f288 */
                          FUN_008257ac(uVar27,uVar28);
                    /* catch() { ... } // from try @ 0068e998 with catch @ 0068f298 */
                          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* catch() { ... } // from try @ 0068e958 with catch @ 0068f2a8 */
                    /* catch() { ... } // from try @ 0068e8e4 with catch @ 0068f2b8 */
                    /* WARNING: Subroutine does not return */
                            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                          }
                          goto LAB_00690d78;
                        }
                        if ((uVar36 < uVar47) || (uVar36 - uVar47 < 2)) {
                    /* catch() { ... } // from try @ 0068ed0c with catch @ 0068f218 */
                          uVar28 = FUN_0086ac5c(0x10);
                          uVar27 = FUN_006961c8();
                    /* catch() { ... } // from try @ 0068eccc with catch @ 0068f228 */
                          FUN_008257ac(uVar28,uVar27);
                        }
                        else {
                    /* try { // try from 0068d554 to 0078d55f has its CatchHandler @ 0068db58 */
                          if ((uVar40 <= uVar36) && (1 < uVar36 - uVar40)) {
                            uVar32 = uVar26 + 6;
                            if ((uVar36 < uVar32) || (uVar36 - uVar32 < 2)) {
                    /* catch() { ... } // from try @ 0068eb68 with catch @ 0068f238 */
                              uVar28 = FUN_0086ac5c(0x10);
                              uVar27 = FUN_006961c8();
                    /* catch() { ... } // from try @ 0068eb30 with catch @ 0068f248 */
                              FUN_008257ac(uVar28,uVar27);
                            }
                            else {
                              uVar44 = uVar26 + 2;
                              if ((uVar44 <= uVar36) && (1 < uVar36 - uVar44)) {
                                uVar45 = uVar26 + 8;
                    /* try { // try from 0068d5a0 to 0078d5ab has its CatchHandler @ 0068db48 */
                                if ((uVar36 < uVar45) || (uVar36 - uVar45 < 2)) {
                    /* catch() { ... } // from try @ 0068eaf0 with catch @ 0068f258 */
                                  uVar28 = FUN_0086ac5c(0x10);
                                  uVar27 = FUN_006961c8();
                    /* catch() { ... } // from try @ 0068eab0 with catch @ 0068f268 */
                                  FUN_008257ac(uVar28,uVar27);
                                }
                                else {
                                  uVar56 = uVar26 + 4;
                                  if ((uVar56 <= uVar36) && (1 < uVar36 - uVar56)) {
                                    iVar17 = ((int)(short)((ushort)*(byte *)(lVar48 + uVar32) << 8)
                                             | (uint)((byte *)(lVar48 + uVar32))[1]) -
                                             ((int)(short)((ushort)*(byte *)(lVar48 + uVar44) << 8)
                                             | (uint)((byte *)(lVar48 + uVar44))[1]);
                                    if ((iVar17 < 0) ||
                                       (((iVar11 = ((int)(short)((ushort)*(byte *)(lVar48 + uVar45)
                                                                << 8) |
                                                   (uint)((byte *)(lVar48 + uVar45))[1]) -
                                                   ((int)(short)((ushort)*(byte *)(lVar48 + uVar56)
                                                                << 8) |
                                                   (uint)((byte *)(lVar48 + uVar56))[1]), iVar11 < 0
                                         || (dVar59 = 30.0 / (double)(int)(((int)(short)((ushort)*(
                                                  byte *)(lVar48 + uVar47) << 8) |
                                                  (uint)((byte *)(lVar48 + uVar47))[1]) -
                                                  ((int)(short)((ushort)*(byte *)(lVar48 + uVar40)
                                                               << 8) |
                                                  (uint)((byte *)(lVar48 + uVar40))[1])),
                                            2048.0 < dVar59 * (double)iVar17)) ||
                                        (2048.0 < dVar59 * (double)iVar11)))) {
                                      uVar27 = FUN_0086ac5c(0x10);
                                      uVar28 = FUN_00694dc0();
                                      FUN_008257ac(uVar27,uVar28);
                                      if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                        FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                                      }
                                      goto LAB_00690d78;
                                    }
                                    uVar35 = lVar46 + uVar35;
                                    uVar32 = uVar26 + 10;
                                    bVar4 = *(byte *)(lVar48 + uVar26);
                                    uVar44 = (ulong)((byte *)(lVar48 + uVar26))[1];
                                    uVar45 = (uint)(int)(short)((ushort)bVar4 << 8) | uVar44;
                                    uVar19 = (uint)uVar45;
                                    if ((uVar19 >> 0xf & 1) == 0) {
                                      if (bVar4 == 0 && uVar44 == 0) goto LAB_0068d460;
                                      if ((uVar35 < uVar32) || (uVar35 - uVar32 < uVar45 * 2 + 2)) {
                                        uVar28 = FUN_0086ac5c(0x10);
                                        uVar27 = FUN_00697e34();
                                        FUN_008257ac(uVar28,uVar27);
                                        goto LAB_0068f618;
                                      }
                                      if ((uVar36 < uVar32) || (uVar36 - uVar32 < 2)) {
LAB_0068ece0:
                                        uVar27 = FUN_0086ac5c(0x10);
                                        uVar28 = FUN_006961c8();
                                        FUN_008257ac(uVar27,uVar28);
                    /* try { // try from 0068ed0c to 0078ed13 has its CatchHandler @ 0068f218 */
                                        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                                        }
                                      }
                                      else {
                                        uVar32 = (ulong)((uint)(*(ushort *)(lVar48 + uVar32) >> 8) |
                                                        (*(ushort *)(lVar48 + uVar32) & 0xff00ff) <<
                                                        8) + 1;
                                        if ((uVar19 & 0xffff) != 1) {
                                          iVar17 = uVar19 - 1;
                                          uVar29 = (((-0xc - lVar46) + param_2[1]) - uVar29) -
                                                   lVar48;
                                          do {
                                            if ((uVar36 < uVar26 + 0xc) || (uVar29 < 2))
                                            goto LAB_0068ece0;
                    /* try { // try from 0068d72c to 0078d733 has its CatchHandler @ 0068db38 */
                                            uVar9 = *(ushort *)(lVar48 + uVar26 + 0xc);
                                            uVar44 = (ulong)((uint)(uVar9 >> 8) |
                                                            (uVar9 & 0xff00ff) << 8);
                                            if (uVar44 < uVar32) {
                                              uVar27 = FUN_0086ac5c(0x10);
                                              uVar28 = FUN_00694e5c();
                                              FUN_008257ac(uVar27,uVar28);
                    /* try { // try from 0068ed4c to 0078ed53 has its CatchHandler @ 0068f208 */
                                              if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                                FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                                              }
                                              goto LAB_00690d78;
                                            }
                                            iVar17 = iVar17 + -1;
                                            uVar32 = uVar44 + 1;
                                            uVar26 = uVar26 + 2;
                                            uVar29 = uVar29 - 2;
                                          } while (iVar17 != 0);
                                        }
                                        uVar29 = uVar26 + 0xc;
                                        if ((uVar36 < uVar29) || (uVar36 - uVar29 < 2)) {
                    /* try { // try from 0068f664 to 0078f6b3 has its CatchHandler @ 0068f5d4 */
                                          uVar27 = FUN_0086ac5c(0x10);
                                          uVar28 = FUN_006961c8();
                                          FUN_008257ac(uVar27,uVar28);
                                        }
                                        else {
                                          uVar26 = uVar26 + 0xe;
                    /* try { // try from 0068d774 to 0078d77f has its CatchHandler @ 0068db28 */
                                          if ((uVar26 <= uVar35) &&
                                             (uVar29 = (ulong)((uint)(*(ushort *)(lVar48 + uVar29)
                                                                     >> 8) |
                                                              (*(ushort *)(lVar48 + uVar29) &
                                                              0xff00ff) << 8),
                                             uVar29 <= uVar35 - uVar26)) {
                                            uVar44 = 0;
                                            uVar36 = 0;
                                            uVar29 = uVar29 + uVar26;
                                            do {
                                              if (uVar35 <= uVar29) {
                                                uVar27 = FUN_0086ac5c(0x10);
                                                uVar28 = FUN_00697e34();
                                                FUN_008257ac(uVar27,uVar28);
                                                if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                                  FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64
                                                              );
                                                }
                                                goto LAB_00690d78;
                                              }
                                              bVar4 = *(byte *)(lVar48 + uVar29);
                                              uVar26 = uVar29 + 1;
                                              if ((bVar4 >> 3 & 1) == 0) {
                                                uVar29 = 1;
                                              }
                                              else {
                                                if (uVar35 <= uVar26) {
                                                  uVar27 = FUN_0086ac5c(0x10);
                                                  uVar28 = FUN_00697e34();
                                                  FUN_008257ac(uVar27,uVar28);
                                                  if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,
                                                                 FUN_00850f64);
                                                  }
                                                  goto LAB_00690d78;
                                                }
                                                pbVar1 = (byte *)(lVar48 + uVar26);
                                                uVar26 = uVar29 + 2;
                                                uVar29 = (ulong)*pbVar1 + 1;
                                              }
                    /* try { // try from 0068d7c0 to 0078d7cb has its CatchHandler @ 0068db18 */
                                              if (uVar32 - uVar36 < uVar29) {
                                                uVar27 = FUN_0086ac5c(0x10);
                                                uVar28 = FUN_00694ef8();
                    /* try { // try from 0068eb68 to 0078eb6f has its CatchHandler @ 0068f238 */
                                                FUN_008257ac(uVar27,uVar28);
                                                if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                                  FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64
                                                              );
                                                }
                                                goto LAB_00690d78;
                                              }
                                              uVar36 = uVar29 + uVar36;
                                              uVar45 = (ulong)CONCAT14(bVar4,(uint)bVar4) &
                                                       0x400000002;
                                              uVar27 = NEON_ushl((ulong)CONCAT14(bVar4,(uint)bVar4),
                                                                 0xfffffffcfffffffd,4);
                                              uVar45 = (ulong)CONCAT14(-((int)(uVar45 >> 0x20) == 0)
                                                                       & ~(byte)((ulong)uVar27 >>
                                                                                0x20),
                                                                       (uint)(byte)(-((int)uVar45 ==
                                                                                     0) & ~(byte)
                                                  uVar27)) & 0x200000002;
                    /* try { // try from 0068d7fc to 0078d803 has its CatchHandler @ 0068db08 */
                                              uVar44 = uVar44 + uVar29 * ((int)uVar45 +
                                                                          (uint)((bVar4 & 2) != 0) +
                                                                         (int)(uVar45 >> 0x20) +
                                                                         (uint)((bVar4 & 4) != 0));
                                              uVar29 = uVar26;
                                            } while (uVar36 < uVar32);
                                            if ((uVar26 <= uVar35) && (uVar44 <= uVar35 - uVar26)) {
                                              *(ulong *)((long)local_120 + local_190 * 8) = uVar32;
                                              goto LAB_0068d460;
                                            }
                                            uVar27 = FUN_0086ac5c(0x10);
                                            uVar28 = FUN_00697e34();
                                            FUN_008257ac(uVar27,uVar28);
                                            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                                            }
                                            goto LAB_00690d78;
                                          }
                                          uVar27 = FUN_0086ac5c(0x10);
                                          uVar28 = FUN_00697e34();
                    /* try { // try from 0068f654 to 0078f663 has its CatchHandler @ 0068f688 */
                                          FUN_008257ac(uVar27,uVar28);
                                        }
                    /* catch() { ... } // from try @ 0068f654 with catch @ 0068f688 */
                                        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                                        }
                                      }
                                      goto LAB_00690d78;
                                    }
                                    uVar29 = 0;
                                    do {
                                      if ((uVar35 < uVar32) || (uVar35 - uVar32 < 4)) {
                                        uVar28 = FUN_0086ac5c(0x10);
                                        uVar27 = FUN_00697e34();
                                        FUN_008257ac(uVar28,uVar27);
                                        goto LAB_0068ec24;
                                      }
                                      lVar48 = *param_2;
                                      uVar26 = param_2[1] - lVar48;
                    /* try { // try from 0068d844 to 0078d84f has its CatchHandler @ 0068daf8 */
                                      if ((uVar26 < uVar32) || (uVar26 - uVar32 < 2)) {
                                        uVar28 = FUN_0086ac5c(0x10);
                    /* try { // try from 0068ec10 to 0078ec23 has its CatchHandler @ 0068f2f8 */
                                        uVar27 = FUN_006961c8();
                                        FUN_008257ac(uVar28,uVar27);
                                        goto LAB_0068ec24;
                                      }
                                      uVar36 = uVar32 + 2;
                                      if ((uVar26 < uVar36) || (uVar26 - uVar36 < 2)) {
                                        uVar27 = FUN_0086ac5c(0x10);
                                        uVar28 = FUN_006961c8();
                                        FUN_008257ac(uVar27,uVar28);
                                        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* try { // try from 0068eccc to 0078ecd3 has its CatchHandler @ 0068f228 */
                    /* WARNING: Subroutine does not return */
                                          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                                        }
                                        goto LAB_00690d78;
                                      }
                                      uVar19 = (uint)(*(ushort *)(lVar48 + uVar36) >> 8) |
                                               (*(ushort *)(lVar48 + uVar36) & 0xff00ff) << 8;
                                      uVar26 = (ulong)uVar19;
                                      if ((uVar18 <= uVar19) || (0xff < uVar29)) {
LAB_0068ea74:
                                        uVar27 = FUN_0086ac5c(0x10);
                                        uVar28 = FUN_00694f94();
                                        FUN_008257ac(uVar27,uVar28);
                                        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* try { // try from 0068eab0 to 0078eab7 has its CatchHandler @ 0068f268 */
                    /* WARNING: Subroutine does not return */
                                          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                                        }
                                        goto LAB_00690d78;
                                      }
                                      bVar4 = ((byte *)(lVar48 + uVar32))[1];
                                      if ((bVar4 >> 1 & 1) == 0) goto LAB_0068ea74;
                    /* try { // try from 0068d890 to 0078d89b has its CatchHandler @ 0068dae8 */
                                      plVar23 = local_108 + local_190 * 3;
                                      bVar5 = *(byte *)(lVar48 + uVar32);
                                      plVar49 = plVar23 + 1;
                                      puVar52 = (ulong *)*plVar49;
                                      puVar24 = (ulong *)plVar23[2];
                                      if (puVar52 < puVar24) {
                                        *puVar52 = uVar26;
                                        iVar17 = 2;
                    /* try { // try from 0068d8c4 to 0078d8cb has its CatchHandler @ 0068dad8 */
                                        if ((bVar4 & 1) != 0) {
                                          iVar17 = 4;
                                        }
                                        *plVar49 = (long)(puVar52 + 1);
                                      }
                                      else {
                                        __ptr = (ulong *)*plVar23;
                                        lVar48 = (long)puVar52 - (long)__ptr >> 3;
                                        uVar36 = lVar48 + 1;
                                        if (uVar36 >> 0x3d != 0) {
                                          if (*(long *)(lVar12 + 0x28) == local_90) {
                                            FUN_003d8f2c(plVar23);
LAB_0068edd8:
                                            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                              FUN_002e1818();
                                            }
                                          }
                                          goto LAB_00690d78;
                                        }
                                        uVar45 = (long)puVar24 - (long)__ptr;
                                        uVar44 = (long)uVar45 >> 2;
                                        if (uVar44 <= uVar36) {
                                          uVar44 = uVar36;
                                        }
                                        if (0x7ffffffffffffff7 < uVar45) {
                                          uVar44 = 0x1fffffffffffffff;
                                        }
                                        if (uVar44 == 0) {
                                          lVar25 = 0;
                                          puVar24 = (ulong *)(lVar48 * 8);
                                          *puVar24 = uVar26;
                                        }
                                        else {
                                          if (uVar44 >> 0x3d != 0) goto LAB_0068edd8;
                                          lVar25 = FUN_0086ab34(uVar44 << 3);
                                          puVar24 = (ulong *)(lVar25 + lVar48 * 8);
                                          *puVar24 = uVar26;
                                        }
                                        puVar15 = puVar24 + 1;
                                        if ((long)puVar52 - (long)__ptr != 0) {
                                          uVar26 = ((long)puVar52 - (long)__ptr) - 8;
                                          if ((0x37 < uVar26) &&
                                             (0x1f < (ulong)((long)puVar52 +
                                                            (-((long)puVar52 - (long)__ptr) - lVar25
                                                            )))) {
                                            puVar43 = puVar52 + -2;
                                            uVar26 = (uVar26 >> 3) + 1;
                                            uVar45 = uVar26 & 0x3ffffffffffffffc;
                                            puVar52 = puVar52 + -uVar45;
                                            puVar34 = puVar24 + -uVar45;
                                            puVar24 = puVar24 + -2;
                                            uVar36 = uVar45;
                                            do {
                                              puVar13 = puVar43 + -1;
                                              uVar61 = puVar43[-2];
                                              uVar60 = puVar43[1];
                                              uVar56 = *puVar43;
                                              uVar36 = uVar36 - 4;
                                              puVar43 = puVar43 + -4;
                                              puVar24[-1] = *puVar13;
                                              puVar24[-2] = uVar61;
                                              puVar24[1] = uVar60;
                                              *puVar24 = uVar56;
                                              puVar24 = puVar24 + -4;
                                            } while (uVar36 != 0);
                                            puVar24 = puVar34;
                                            if (uVar26 == uVar45) goto LAB_0068da10;
                                          }
                                          do {
                                            puVar52 = puVar52 + -1;
                                            puVar24 = puVar24 + -1;
                                            *puVar24 = *puVar52;
                                          } while (puVar52 != __ptr);
                                        }
LAB_0068da10:
                                        *plVar23 = (long)puVar24;
                                        *plVar49 = (long)puVar15;
                                        plVar23[2] = lVar25 + uVar44 * 8;
                                        if (__ptr != (ulong *)0x0) {
                                          free(__ptr);
                                        }
                                        iVar17 = 2;
                                        if ((bVar4 & 1) != 0) {
                                          iVar17 = 4;
                                        }
                                        *plVar49 = (long)puVar15;
                                      }
                                      uVar19 = 2;
                                      if ((bVar4 >> 3 & 1) == 0) {
                                        if ((bVar4 >> 6 & 1) == 0) {
                                          uVar19 = bVar4 >> 4 & 8;
                                        }
                                        else {
                                          uVar19 = 4;
                                        }
                                      }
                                      uVar32 = uVar32 + 4;
                    /* try { // try from 0068da6c to 0078da6f has its CatchHandler @ 0068dac8 */
                    /* try { // try from 0068da70 to 0078dc53 has its CatchHandler @ 0068cb30 */
                                      if ((uVar35 < uVar32) ||
                                         (uVar35 - uVar32 < (ulong)(uVar19 + iVar17))) {
                                        uVar27 = FUN_0086ac5c(0x10);
                                        uVar28 = FUN_00697e34();
                                        FUN_008257ac(uVar27,uVar28);
                                        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                                        }
                                        goto LAB_00690d78;
                                      }
                                      uVar29 = uVar29 + 1;
                                      uVar32 = uVar32 + (uVar19 + iVar17);
                                    } while ((bVar4 >> 5 & 1) != 0);
                                    if ((bVar5 & 1) != 0) {
                                      if ((uVar35 < uVar32) || (uVar35 - uVar32 < 2)) {
                                        uVar28 = FUN_0086ac5c(0x10);
                                        uVar27 = FUN_00697e34();
                                        FUN_008257ac(uVar28,uVar27);
LAB_0068ec24:
                                        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                          FUN_0086ad7c(uVar28,&PTR_PTR_0087b328,FUN_00850f64);
                                        }
                                      }
                                      else {
                                        uVar29 = param_2[1] - *param_2;
                                        if ((uVar29 < uVar32) || (uVar29 - uVar32 < 2)) {
                                          uVar27 = FUN_0086ac5c(0x10);
                                          uVar28 = FUN_006961c8();
                                          FUN_008257ac(uVar27,uVar28);
                                        }
                                        else {
                    /* catch() { ... } // from try @ 0068da6c with catch @ 0068dac8 */
                    /* catch() { ... } // from try @ 0068d8c4 with catch @ 0068dad8 */
                                          if ((uVar32 + 2 <= uVar35) &&
                                             (uVar9 = *(ushort *)(*param_2 + uVar32),
                                             (ulong)((uint)(uVar9 >> 8) | (uVar9 & 0xff00ff) << 8)
                                             <= uVar35 - (uVar32 + 2))) goto LAB_0068d460;
                                          uVar27 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 0068d890 with catch @ 0068dae8 */
                                          uVar28 = FUN_00697e34();
                                          FUN_008257ac(uVar27,uVar28);
                    /* catch() { ... } // from try @ 0068d844 with catch @ 0068daf8 */
                                        }
                                        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                                        }
                                      }
                                      goto LAB_00690d78;
                                    }
                                    goto LAB_0068d460;
                                  }
                                  uVar28 = FUN_0086ac5c(0x10);
                                  uVar27 = FUN_006961c8();
                                  FUN_008257ac(uVar28,uVar27);
                                }
LAB_0068f618:
                                if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                                  FUN_0086ad7c(uVar28,&PTR_PTR_0087b328,FUN_00850f64);
                                }
                                goto LAB_00690d78;
                              }
                    /* catch() { ... } // from try @ 0068e918 with catch @ 0068f308 */
                              uVar28 = FUN_0086ac5c(0x10);
                              uVar27 = FUN_006961c8();
                              FUN_008257ac(uVar28,uVar27);
                            }
                            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                              FUN_0086ad7c(uVar28,&PTR_PTR_0087b328,FUN_00850f64);
                            }
                            goto LAB_00690d78;
                          }
                          uVar28 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 0068e830 with catch @ 0068f2c8 */
                          uVar27 = FUN_006961c8();
                    /* catch() { ... } // from try @ 0068e7f0 with catch @ 0068f2d8 */
                          FUN_008257ac(uVar28,uVar27);
                        }
                    /* catch() { ... } // from try @ 0068e7b0 with catch @ 0068f2e8 */
                        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* catch() { ... } // from try @ 0068ec10 with catch @ 0068f2f8 */
                    /* WARNING: Subroutine does not return */
                          FUN_0086ad7c(uVar28,&PTR_PTR_0087b328,FUN_00850f64);
                        }
                        goto LAB_00690d78;
                      }
                    }
LAB_0068d460:
                    local_190 = local_190 + 1;
                    if (uVar33 <= local_190) goto LAB_0068dafc;
                    goto LAB_0068d470;
                  }
                }
                uVar27 = FUN_0086ac5c(0x10);
                uVar28 = FUN_00694d24();
                FUN_008257ac(uVar27,uVar28);
                if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                }
                goto LAB_00690d78;
              }
              uVar28 = FUN_0086ac5c(0x10);
              uVar27 = FUN_006961c8();
              FUN_008257ac(uVar28,uVar27);
            }
LAB_0068fed0:
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar28,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00690d78;
          }
        }
        uVar27 = FUN_0086ac5c(0x10);
        uVar28 = FUN_00694bec();
        FUN_008257ac(uVar27,uVar28);
        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_00690d78;
      }
      uVar27 = FUN_0086ac5c(0x10);
      uVar28 = FUN_006947f0();
      FUN_008257ac(uVar27,uVar28);
    }
  }
  else {
    uVar27 = FUN_0086ac5c(0x10);
    uVar28 = FUN_00694754();
    FUN_008257ac(uVar27,uVar28);
  }
  if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
  }
  goto LAB_00690d78;
LAB_0068ea28:
  uVar27 = FUN_0086ac5c(0x10);
  uVar28 = FUN_00695648();
  FUN_008257ac(uVar27,uVar28);
  if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
  }
  goto LAB_00690d78;
LAB_0068dafc:
  local_138 = (void *)FUN_0086ab34(uVar33);
  pvVar55 = (void *)((long)local_138 + uVar33);
  local_128 = pvVar55;
                    /* catch() { ... } // from try @ 0068d7fc with catch @ 0068db08 */
                    /* catch() { ... } // from try @ 0068d7c0 with catch @ 0068db18 */
  memset(local_138,0,uVar33);
  local_130 = pvVar55;
  local_b0 = (long *)FUN_0086ab34(0x28);
                    /* catch() { ... } // from try @ 0068d774 with catch @ 0068db28 */
  *local_b0 = (long)&PTR_FUN_00878438;
  local_b0[1] = (long)&local_138;
                    /* catch() { ... } // from try @ 0068d72c with catch @ 0068db38 */
  local_b0[2] = (long)&local_108;
  local_b0[3] = (long)&local_d0;
                    /* catch() { ... } // from try @ 0068d5a0 with catch @ 0068db48 */
  uVar47 = uVar33;
  if (uVar33 < 2) {
    uVar47 = 1;
  }
  local_b0[4] = (long)&local_120;
                    /* catch() { ... } // from try @ 0068d554 with catch @ 0068db58 */
  local_150 = 0;
  uVar35 = 1;
  do {
    uVar39 = uVar35;
    local_d8 = 0;
                    /* catch() { ... } // from try @ 0068d50c with catch @ 0068db68 */
    (**(code **)(*local_b0 + 0x30))(local_b0,&local_150,&local_d8);
                    /* catch() { ... } // from try @ 0068d4cc with catch @ 0068db78 */
    if (uVar47 == uVar39) goto LAB_0068dbac;
                    /* catch() { ... } // from try @ 0068d490 with catch @ 0068db88 */
    local_d8 = 0;
    uVar35 = uVar39 + 1;
    local_150 = uVar39;
  } while (local_b0 != (long *)0x0);
                    /* catch() { ... } // from try @ 0068d444 with catch @ 0068db98 */
  if (*(long *)(lVar12 + 0x28) != local_90) goto LAB_00690d78;
                    /* catch() { ... } // from try @ 0068d3fc with catch @ 0068dba8 */
  FUN_0036da70();
LAB_0068dbac:
                    /* catch() { ... } // from try @ 0068d3c8 with catch @ 0068dbb8 */
  if (((DAT_00984088 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00984088), iVar17 != 0)) {
    FUN_00698d54();
    DAT_00984080 = (char *)FUN_00698ddc(&DAT_00983ce4);
    FUN_00850a04(&DAT_00984088);
  }
  pcVar53 = DAT_00984080;
                    /* catch() { ... } // from try @ 0068d37c with catch @ 0068dbc8 */
  sVar22 = strlen(DAT_00984080);
  if (0xffffffffffffffef < sVar22) {
    if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_150);
    }
    goto LAB_00690d78;
  }
                    /* catch() { ... } // from try @ 0068d334 with catch @ 0068dbd8 */
  if (sVar22 < 0x17) {
                    /* catch() { ... } // from try @ 0068d250 with catch @ 0068dbe8 */
    pcVar57 = (char *)((ulong)&local_150 | 1);
                    /* catch() { ... } // from try @ 0068d244 with catch @ 0068dbec */
    local_150 = CONCAT71(local_150._1_7_,(char)((int)sVar22 << 1));
                    /* catch() { ... } // from try @ 0068d238 with catch @ 0068dbf0 */
    if (sVar22 != 0) goto LAB_0068dc18;
  }
  else {
    uVar47 = (sVar22 | 0xf) + 1;
                    /* catch() { ... } // from try @ 0068d288 with catch @ 0068dc04 */
    pcVar57 = (char *)FUN_0086ab34(uVar47);
    local_150 = uVar47 | 1;
                    /* catch() { ... } // from try @ 0068d228 with catch @ 0068dc14 */
    local_148 = sVar22;
    local_140 = pcVar57;
LAB_0068dc18:
                    /* catch() { ... } // from try @ 0068d1e4 with catch @ 0068dc24 */
    memmove(pcVar57,pcVar53,sVar22);
  }
  pcVar57[sVar22] = '\0';
  plVar23 = (long *)FUN_00694a60(&local_f0,&local_150);
  lVar48 = *plVar23;
  uVar47 = plVar23[1];
  if ((local_150 & 1) != 0) {
    free(local_140);
  }
  if (uVar47 < 4) {
    uVar27 = FUN_0086ac5c(0x10);
    uVar28 = FUN_00695030();
    FUN_008257ac(uVar27,uVar28);
    if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
    }
    goto LAB_00690d78;
  }
                    /* catch() { ... } // from try @ 0068dcac with catch @ 0068dc54 */
  uVar35 = lVar48 + 2;
  uVar39 = param_2[1] - *param_2;
  if ((uVar39 < uVar35) || (uVar39 - uVar35 < 2)) {
    uVar27 = FUN_0086ac5c(0x10);
    uVar28 = FUN_006961c8();
    FUN_008257ac(uVar27,uVar28);
    if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
    }
    goto LAB_00690d78;
  }
  uVar8 = *(ushort *)(*param_2 + uVar35);
  uVar19 = (uint)(uVar8 >> 8) | (uVar8 & 0xff00ff) << 8;
  if ((0x80 < uVar19) || (uVar47 < ((ulong)uVar19 << 3 | 4))) {
    uVar27 = FUN_0086ac5c(0x10);
    uVar28 = FUN_006950cc();
    FUN_008257ac(uVar27,uVar28);
    if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
    }
    goto LAB_00690d78;
  }
  if (uVar19 != 0) {
    lVar25 = 0;
                    /* try { // try from 0068dca0 to 0078dcab has its CatchHandler @ 0068dcd8 */
    uVar35 = 0;
    lVar58 = -6 - lVar48;
    do {
      lVar46 = *param_2;
      uVar39 = param_2[1] - lVar46;
                    /* catch() { ... } // from try @ 0068dca0 with catch @ 0068dcd8 */
      if (uVar39 < lVar48 + lVar25 + 4U || 0xfffffffffffffffd < lVar58 + uVar39) {
        uVar27 = FUN_0086ac5c(0x10);
        uVar28 = FUN_006961c8();
        FUN_008257ac(uVar27,uVar28);
        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_00690d78;
      }
                    /* catch() { ... } // from try @ 0068dd3c with catch @ 0068dcf0 */
      if ((uVar39 < lVar48 + lVar25 + 6U) || (lVar58 + uVar39 < 2)) {
        uVar27 = FUN_0086ac5c(0x10);
        uVar28 = FUN_006961c8();
        FUN_008257ac(uVar27,uVar28);
        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_00690d78;
      }
      uVar8 = *(ushort *)(lVar46 + lVar48 + lVar25 + 4);
      uVar8 = uVar8 >> 8 | uVar8 << 8;
      if ((uVar8 == 0) ||
         ((uVar8 == 3 &&
          ((uVar8 = *(ushort *)(lVar46 + lVar48 + lVar25 + 6), uVar8 = uVar8 >> 8 | uVar8 << 8,
           uVar8 == 10 || (uVar8 == 1)))))) {
                    /* try { // try from 0068dd38 to 0078dd3b has its CatchHandler @ 0068dd74 */
                    /* try { // try from 0068dd3c to 0078dd8b has its CatchHandler @ 0068dcf0 */
        uVar35 = FUN_00694668(lVar46,param_2[1],lVar48 + lVar25 + 8);
        if (uVar47 <= (uVar35 & 0xffffffff)) {
          uVar27 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 0068f0a8 with catch @ 0068f1d8 */
          uVar28 = FUN_00695168();
          FUN_008257ac(uVar27,uVar28);
                    /* catch() { ... } // from try @ 0068ef28 with catch @ 0068f1e8 */
                    /* catch() { ... } // from try @ 0068eee8 with catch @ 0068f1f8 */
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* catch() { ... } // from try @ 0068ed4c with catch @ 0068f208 */
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00690d78;
        }
        uVar35 = lVar48 + (uVar35 & 0xffffffff);
      }
                    /* try { // try from 0068dcac to 0078dcef has its CatchHandler @ 0068dc54 */
      lVar25 = lVar25 + 8;
      lVar58 = lVar58 + -8;
    } while ((ulong)uVar19 * 8 - lVar25 != 0);
    if ((uVar35 != 0) && (uVar47 = uVar47 + lVar48, uVar35 + 4 <= uVar47)) {
      lVar48 = *param_2;
      uVar39 = param_2[1] - lVar48;
                    /* catch() { ... } // from try @ 0068dd38 with catch @ 0068dd74 */
      if ((uVar39 < uVar35) || (uVar39 - uVar35 < 2)) {
        uVar27 = FUN_0086ac5c(0x10);
        uVar28 = FUN_006961c8();
        FUN_008257ac(uVar27,uVar28);
        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_00690d78;
      }
      uVar10 = *(ushort *)(lVar48 + uVar35) >> 8;
      uVar8 = *(ushort *)(lVar48 + uVar35) << 8;
      uVar9 = uVar10 | uVar8;
                    /* catch() { ... } // from try @ 0068ddd8 with catch @ 0068dd8c */
      uVar8 = uVar10 & 0xfffe | uVar8;
      if (uVar8 == 0xc) {
        if (uVar47 < uVar35 + 0x10) {
          uVar27 = FUN_0086ac5c(0x10);
          uVar28 = FUN_006952a0();
          FUN_008257ac(uVar27,uVar28);
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00690d78;
        }
        uVar39 = FUN_00694668();
        uVar39 = uVar39 & 0xffffffff;
      }
      else {
        uVar40 = uVar35 + 2;
        if ((uVar39 < uVar40) || (uVar39 - uVar40 < 2)) {
          uVar27 = FUN_0086ac5c(0x10);
          uVar28 = FUN_006961c8();
          FUN_008257ac(uVar27,uVar28);
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00690d78;
        }
        uVar39 = (ulong)((uint)(*(ushort *)(lVar48 + uVar40) >> 8) |
                        (*(ushort *)(lVar48 + uVar40) & 0xff00ff) << 8);
      }
                    /* try { // try from 0068ddd4 to 0078ddd7 has its CatchHandler @ 0068de10 */
                    /* try { // try from 0068ddd8 to 0078de27 has its CatchHandler @ 0068dd8c */
      if ((uVar39 < 4) || (uVar47 - uVar35 < uVar39)) {
        uVar27 = FUN_0086ac5c(0x10);
        uVar28 = FUN_0069533c();
        FUN_008257ac(uVar27,uVar28);
        if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_00690d78;
      }
      if (uVar9 == 4) {
        if (uVar39 < 0x10) {
          uVar27 = FUN_0086ac5c(0x10);
          uVar28 = FUN_006953d8();
          FUN_008257ac(uVar27,uVar28);
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00690d78;
        }
        lVar48 = *param_2;
        uVar33 = uVar35 + 6;
        uVar47 = param_2[1] - lVar48;
        if ((uVar47 < uVar33) || (uVar47 - uVar33 < 2)) {
          uVar27 = FUN_0086ac5c(0x10);
          uVar28 = FUN_006961c8();
          FUN_008257ac(uVar27,uVar28);
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00690d78;
        }
                    /* catch() { ... } // from try @ 0068ddd4 with catch @ 0068de10 */
        uVar19 = (uint)(*(ushort *)(lVar48 + uVar33) >> 8) |
                 (*(ushort *)(lVar48 + uVar33) & 0xff00ff) << 8;
                    /* catch() { ... } // from try @ 0068de80 with catch @ 0068de28 */
        if ((uVar19 < 2) || (uVar33 = (ulong)(uVar19 >> 1), uVar39 < uVar33 * 8 + 0x10)) {
          uVar27 = FUN_0086ac5c(0x10);
          uVar28 = FUN_00695474();
          FUN_008257ac(uVar27,uVar28);
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00690d78;
        }
        lVar25 = uVar35 + 0x10;
        uVar40 = 0;
        uVar26 = 0;
        bVar16 = false;
        uVar29 = uVar33;
        if (uVar33 < 2) {
          uVar29 = 1;
        }
        lVar46 = uVar33 * 6 + uVar35;
                    /* try { // try from 0068de74 to 0078de7f has its CatchHandler @ 0068deac */
        lVar58 = lVar46 + lVar48;
                    /* try { // try from 0068de80 to 0078dec3 has its CatchHandler @ 0068de28 */
        lVar51 = ((uVar47 + uVar33 * -6) - uVar35) + -0x10;
        do {
          lVar31 = uVar40 * 2;
          uVar36 = uVar35 + 0xe + lVar31;
                    /* catch() { ... } // from try @ 0068de74 with catch @ 0068deac */
          if (uVar47 < uVar36 || uVar47 - uVar36 < 2) {
            uVar27 = FUN_0086ac5c(0x10);
            uVar28 = FUN_006961c8();
            FUN_008257ac(uVar27,uVar28);
                    /* catch() { ... } // from try @ 0068f468 with catch @ 0068f3d8 */
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00690d78;
          }
          uVar32 = uVar33 * 2 + lVar25 + lVar31;
                    /* try { // try from 0068dec4 to 0078df1b has its CatchHandler @ 0068dec4
                       catch() { ... } // from try @ 0068dec4 with catch @ 0068dec4
                       catch() { ... } // from try @ 0068df28 with catch @ 0068dec4 */
          if ((uVar47 < uVar32) || (uVar47 - uVar32 < 2)) {
            uVar27 = FUN_0086ac5c(0x10);
            uVar28 = FUN_006961c8();
            FUN_008257ac(uVar27,uVar28);
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00690d78;
          }
          bVar4 = ((byte *)(lVar48 + uVar32))[1];
          bVar5 = *(byte *)(lVar48 + uVar32);
          uVar19 = (uint)(*(ushort *)(lVar48 + uVar36) >> 8) |
                   (*(ushort *)(lVar48 + uVar36) & 0xff00ff) << 8;
          uVar8 = CONCAT11(bVar5,bVar4);
          uVar36 = (ulong)uVar8;
          if ((uVar19 < uVar8) || ((uVar40 != 0 && (uVar36 <= uVar26)))) {
            uVar27 = FUN_0086ac5c(0x10);
            uVar28 = FUN_00695510();
            FUN_008257ac(uVar27,uVar28);
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00690d78;
          }
          uVar26 = lVar25 + uVar33 * 4 + lVar31;
          if ((uVar47 < uVar26) || (uVar47 - uVar26 < 2)) {
            uVar27 = FUN_0086ac5c(0x10);
                    /* try { // try from 0068f458 to 0078f467 has its CatchHandler @ 0068f48c */
            uVar28 = FUN_006961c8();
            FUN_008257ac(uVar27,uVar28);
                    /* try { // try from 0068f468 to 0078f4b7 has its CatchHandler @ 0068f3d8 */
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* catch() { ... } // from try @ 0068f458 with catch @ 0068f48c */
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00690d78;
          }
          uVar32 = uVar33 * 6 + lVar25 + lVar31;
                    /* try { // try from 0068df1c to 0078df27 has its CatchHandler @ 0068df40 */
          if ((uVar47 < uVar32) || (uVar47 - uVar32 < 2)) {
            uVar27 = FUN_0086ac5c(0x10);
            uVar28 = FUN_006961c8();
            FUN_008257ac(uVar27,uVar28);
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00690d78;
          }
                    /* try { // try from 0068df28 to 0078df57 has its CatchHandler @ 0068dec4 */
          bVar6 = ((byte *)(lVar48 + uVar26))[1];
          bVar7 = *(byte *)(lVar48 + uVar26);
          uVar20 = (uint)(*(ushort *)(lVar48 + uVar32) >> 8) |
                   (*(ushort *)(lVar48 + uVar32) & 0xff00ff) << 8;
          uVar32 = (ulong)uVar20;
          uVar26 = (ulong)uVar19;
                    /* catch() { ... } // from try @ 0068df1c with catch @ 0068df40 */
          if (uVar20 == 0) {
            uVar32 = uVar26 - uVar36;
            uVar19 = ((uint)bVar5 * 0x100 + (uint)bVar7 * 0x100 | (uint)bVar4) + (uint)bVar6 &
                     0xffff;
            uVar20 = 0;
            if (uVar19 <= uVar18) {
              uVar20 = uVar18 - uVar19;
            }
            do {
              if (uVar20 <= uVar32) goto LAB_0068ea28;
              uVar44 = uVar36 - 0x400;
              uVar56 = uVar36 - 0x20;
              uVar45 = uVar36 - 0x2000;
              iVar17 = (int)uVar36;
              uVar36 = uVar36 + 1;
              bVar14 = bVar16;
              if ((uVar44 < 0x130 || uVar56 < 0xe0) || uVar45 < 0x70) {
                bVar14 = true;
              }
              if ((uint)CONCAT11(bVar7,bVar6) != (-iVar17 & 0xffffU)) {
                bVar16 = bVar14;
              }
            } while (uVar26 + 1 != uVar36);
          }
          else {
            uVar44 = lVar51 - uVar32;
            lVar54 = lVar46;
            lVar31 = lVar58;
                    /* try { // try from 0068df58 to 0078e637 has its CatchHandler @ 0068df58
                       catch() { ... } // from try @ 0068df58 with catch @ 0068df58
                       catch() { ... } // from try @ 0068e63c with catch @ 0068df58
                       catch() { ... } // from try @ 0068f180 with catch @ 0068df58 */
            do {
              if (uVar39 + uVar35 < uVar32 + lVar54 + 0x12) {
                uVar27 = FUN_0086ac5c(0x10);
                uVar28 = FUN_006955ac();
                FUN_008257ac(uVar27,uVar28);
                if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* try { // try from 0068eaf0 to 0078eaf7 has its CatchHandler @ 0068f258 */
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                }
                goto LAB_00690d78;
              }
              if ((uVar47 < uVar32 + lVar54 + 0x10) || (uVar44 < 2)) {
                uVar27 = FUN_0086ac5c(0x10);
                uVar28 = FUN_006961c8();
                FUN_008257ac(uVar27,uVar28);
                    /* try { // try from 0068eb30 to 0078eb37 has its CatchHandler @ 0068f248 */
                if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                }
                goto LAB_00690d78;
              }
              uVar8 = *(ushort *)(lVar31 + uVar32 + 0x10);
              uVar9 = uVar8 >> 8 | uVar8 << 8;
              uVar8 = 0;
              if (uVar9 != 0) {
                uVar8 = uVar9 + CONCAT11(bVar7,bVar6);
              }
              if (uVar18 <= uVar8) goto LAB_0068ea28;
              if ((uVar8 != 0) &&
                 ((uVar36 - 0x400 < 0x130 || uVar36 - 0x20 < 0xe0) || uVar36 - 0x2000 < 0x70)) {
                bVar16 = true;
              }
              uVar36 = uVar36 + 1;
              lVar31 = lVar31 + 2;
              uVar44 = uVar44 - 2;
              lVar54 = lVar54 + 2;
            } while (uVar26 + 1 != uVar36);
          }
          uVar40 = uVar40 + 1;
          lVar58 = lVar58 + 2;
          lVar51 = lVar51 + -2;
          lVar46 = lVar46 + 2;
        } while (uVar40 != uVar29);
LAB_0068e3bc:
        if (bVar16) {
          if (((DAT_00984280 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00984280), iVar17 != 0)) {
            FUN_0069aa64();
            DAT_00984278 = (char *)FUN_00358ff8(&DAT_00983cec);
                    /* catch() { ... } // from try @ 00690188 with catch @ 006900f8 */
            FUN_00850a04(&DAT_00984280);
          }
          pcVar53 = DAT_00984278;
          sVar22 = strlen(DAT_00984278);
          if (0xffffffffffffffef < sVar22) {
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_150);
            }
            goto LAB_00690d78;
          }
          if (sVar22 < 0x17) {
            pcVar57 = (char *)((ulong)&local_150 | 1);
            local_150 = CONCAT71(local_150._1_7_,(char)((int)sVar22 << 1));
            if (sVar22 != 0) goto LAB_0068e43c;
          }
          else {
            uVar33 = (sVar22 | 0xf) + 1;
            pcVar57 = (char *)FUN_0086ab34(uVar33);
            local_150 = uVar33 | 1;
            local_148 = sVar22;
            local_140 = pcVar57;
LAB_0068e43c:
            memmove(pcVar57,pcVar53,sVar22);
          }
          pcVar57[sVar22] = '\0';
          plVar23 = (long *)FUN_00694a60(&local_f0,&local_150);
          lVar48 = *plVar23;
          uVar33 = plVar23[1];
          if ((local_150 & 1) != 0) {
            free(local_140);
          }
          if (uVar33 < 6) {
            uVar27 = FUN_0086ac5c(0x10);
            uVar28 = FUN_00695c60();
            FUN_008257ac(uVar27,uVar28);
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00690d78;
          }
          lVar25 = *param_2;
          uVar47 = lVar48 + 2;
          uVar35 = param_2[1] - lVar25;
          if ((uVar35 < uVar47) || (uVar35 - uVar47 < 2)) {
            uVar27 = FUN_0086ac5c(0x10);
            uVar28 = FUN_006961c8();
                    /* try { // try from 00690178 to 00790187 has its CatchHandler @ 006901ac */
            FUN_008257ac(uVar27,uVar28);
                    /* try { // try from 00690188 to 007901d7 has its CatchHandler @ 006900f8 */
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00690178 with catch @ 006901ac */
              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00690d78;
          }
          uVar39 = lVar48 + 4;
          if ((uVar35 < uVar39) || (uVar35 - uVar39 < 2)) {
            uVar27 = FUN_0086ac5c(0x10);
            uVar28 = FUN_006961c8();
            FUN_008257ac(uVar27,uVar28);
            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_00690d78;
          }
          uVar47 = (ulong)((uint)(*(ushort *)(lVar25 + uVar47) >> 8) |
                          (*(ushort *)(lVar25 + uVar47) & 0xff00ff) << 8);
          if (uVar47 * 0xc + 6 <= uVar33) {
            uVar35 = (ulong)((uint)(*(ushort *)(lVar25 + uVar39) >> 8) |
                            (*(ushort *)(lVar25 + uVar39) & 0xff00ff) << 8);
            if (uVar35 <= uVar33) {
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
              if (uVar47 != 0) {
                uVar39 = 0;
                local_170 = 0xffffffff;
                do {
                  uVar40 = lVar48 + 6 + uVar39 * 0xc;
                  lVar25 = *param_2;
                  uVar29 = param_2[1] - lVar25;
                  if (uVar29 < uVar40 || (uVar29 == uVar40 || uVar29 - uVar40 == 1)) {
                    uVar27 = FUN_0086ac5c(0x10);
                    uVar28 = FUN_006961c8();
                    FUN_008257ac(uVar27,uVar28);
                    if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                      FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                    }
                    goto LAB_00690d78;
                  }
                  uVar26 = uVar40 + 6;
                  if (uVar29 < uVar26 || (uVar29 == uVar26 || uVar29 - uVar26 == 1)) {
                    /* try { // try from 0068f0a8 to 0078f0af has its CatchHandler @ 0068f1d8 */
                    uVar27 = FUN_0086ac5c(0x10);
                    uVar28 = FUN_006961c8();
                    FUN_008257ac(uVar27,uVar28);
                    if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* try { // try from 0068f0e4 to 0078f0e7 has its CatchHandler @ 0068f1c8 */
                    /* WARNING: Subroutine does not return */
                      FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                    }
                    goto LAB_00690d78;
                  }
                  uVar36 = uVar40 + 8;
                  if (uVar29 < uVar36 || (uVar29 == uVar36 || uVar29 - uVar36 == 1)) {
                    uVar27 = FUN_0086ac5c(0x10);
                    uVar28 = FUN_006961c8();
                    FUN_008257ac(uVar27,uVar28);
                    if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                      FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                    }
                    goto LAB_00690d78;
                  }
                  uVar32 = uVar40 + 10;
                  if ((uVar29 < uVar32) || (uVar29 - uVar32 < 2)) {
                    uVar27 = FUN_0086ac5c(0x10);
                    uVar28 = FUN_006961c8();
                    FUN_008257ac(uVar27,uVar28);
                    if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* try { // try from 0068f178 to 0078f17f has its CatchHandler @ 0068f1b8 */
                    /* WARNING: Subroutine does not return */
                      FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                    }
                    goto LAB_00690d78;
                  }
                  uVar29 = (ulong)((uint)(*(ushort *)(lVar25 + uVar32) >> 8) |
                                  (*(ushort *)(lVar25 + uVar32) & 0xff00ff) << 8);
                  if (uVar33 - uVar35 < uVar29) {
LAB_0068f180:
                    /* try { // try from 0068f180 to 0078f337 has its CatchHandler @ 0068df58 */
                    uVar27 = FUN_0086ac5c(0x10);
                    uVar28 = FUN_00695d98();
                    FUN_008257ac(uVar27,uVar28);
                    /* catch() { ... } // from try @ 0068e638 with catch @ 0068f1a8 */
                    if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* catch() { ... } // from try @ 0068f178 with catch @ 0068f1b8 */
                    /* WARNING: Subroutine does not return */
                      FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                    }
                    goto LAB_00690d78;
                  }
                  bVar4 = ((undefined1 *)(lVar25 + uVar36))[1];
                  uVar36 = (ulong)CONCAT11(*(undefined1 *)(lVar25 + uVar36),bVar4);
                  if ((uVar33 - uVar35) - uVar29 < uVar36) goto LAB_0068f180;
                  uVar8 = *(ushort *)(lVar25 + uVar26) >> 8 | *(ushort *)(lVar25 + uVar26) << 8;
                  if ((uVar8 == 0x10) || (uVar8 == 1)) {
                    uVar9 = *(ushort *)(lVar25 + uVar40) >> 8 | *(ushort *)(lVar25 + uVar40) << 8;
                    local_150 = 0;
                    local_148 = 0;
                    local_140 = (char *)0x0;
                    lVar58 = uVar35 + lVar48 + uVar29;
                    if (uVar9 == 3) {
LAB_0068e5e0:
                      if ((bVar4 & 1) != 0) goto LAB_0068e50c;
                      if (uVar36 != 0) {
                        uVar29 = 0;
                        lVar25 = -lVar58;
                        do {
                          uVar26 = param_2[1] - *param_2;
                          if (uVar26 < lVar58 + uVar29 || lVar25 + uVar26 < 2) {
                            uVar27 = FUN_0086ac5c(0x10);
                            uVar28 = FUN_006961c8();
                            FUN_008257ac(uVar27,uVar28);
                            if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                            }
                            goto LAB_00690d78;
                          }
                          puVar2 = (undefined1 *)(*param_2 + lVar58 + uVar29);
                          if (0x5e < (ushort)(CONCAT11(*puVar2,puVar2[1]) - 0x20U)) {
                            if ((local_150 & 1) == 0) {
                              local_150 = local_150 & 0xffffffffffff0000;
                            }
                            else {
                              *local_140 = '\0';
                              local_148 = 0;
                            }
                            break;
                          }
                    /* try { // try from 0068e638 to 0078e63b has its CatchHandler @ 0068f1a8 */
                          FUN_0081bba8(&local_150);
                    /* try { // try from 0068e63c to 0078e7af has its CatchHandler @ 0068df58 */
                          uVar29 = uVar29 + 2;
                          lVar25 = lVar25 + -2;
                        } while (uVar29 < uVar36);
                      }
                    }
                    else if (uVar9 == 1) {
                      FUN_0081b9b4(&local_150,lVar25 + lVar58,uVar36);
                    }
                    else if (uVar9 == 0) goto LAB_0068e5e0;
                    uVar40 = uVar40 + 4;
                    uVar29 = param_2[1] - *param_2;
                    if ((uVar29 < uVar40) || (uVar29 - uVar40 < 2)) {
                      uVar27 = FUN_0086ac5c(0x10);
                      uVar28 = FUN_006961c8();
                      FUN_008257ac(uVar27,uVar28);
                    /* catch() { ... } // from try @ 0068f664 with catch @ 0068f5d4 */
                      if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                        FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                      }
                      goto LAB_00690d78;
                    }
                    uVar10 = *(ushort *)(*param_2 + uVar40);
                    uVar40 = local_150 & 0xff;
                    sVar22 = local_150 >> 1 & 0x7f;
                    if ((local_150 & 1) != 0) {
                      sVar22 = local_148;
                    }
                    if (sVar22 - 1 < 0x77) {
                    /* try { // try from 0068e7b0 to 0078e7b7 has its CatchHandler @ 0068f2e8 */
                      if (((DAT_009842e0 & 1) == 0) &&
                         (iVar17 = FUN_008508d4(&DAT_009842e0), iVar17 != 0)) {
                        FUN_0069af4c();
                        DAT_009842d8 = (char *)FUN_0039a684(&DAT_009842e8);
                        FUN_00850a04(&DAT_009842e0);
                      }
                      pcVar57 = DAT_009842d8;
                      uVar40 = local_150 & 0xff;
                      uVar18 = (uint)(uVar9 == 3) << 1 | (uint)(uVar8 == 0x10) << 2 |
                               (uint)((ushort)(uVar10 >> 8 | uVar10 << 8) == 0x409);
                      pcVar53 = (char *)((ulong)&local_150 | 1);
                      sVar22 = local_150 >> 1 & 0x7f;
                      if ((local_150 & 1) != 0) {
                        pcVar53 = local_140;
                        sVar22 = local_148;
                      }
                      sVar30 = strlen(DAT_009842d8);
                      if ((sVar22 != 0) && (sVar30 != 0)) {
                        pcVar37 = pcVar53;
                        do {
                          sVar41 = sVar30;
                          pcVar42 = pcVar57;
                          do {
                            if (*pcVar37 == *pcVar42) {
                              if ((long)pcVar37 - (long)pcVar53 == -1 || pcVar37 == pcVar53 + sVar22
                                 ) goto LAB_0068e75c;
                              goto LAB_0068e77c;
                            }
                            sVar41 = sVar41 - 1;
                            pcVar42 = pcVar42 + 1;
                          } while (sVar41 != 0);
                          pcVar37 = pcVar37 + 1;
                        } while (pcVar37 != pcVar53 + sVar22);
                      }
LAB_0068e75c:
                      if ((int)local_170 < (int)uVar18) {
                        FUN_00826250(param_1,&local_150);
                        uVar40 = local_150 & 0xff;
                        local_170 = uVar18;
                      }
                    }
LAB_0068e77c:
                    if ((uVar40 & 1) != 0) {
                      free(local_140);
                    }
                  }
LAB_0068e50c:
                  uVar39 = uVar39 + 1;
                } while (uVar39 != uVar47);
                    /* try { // try from 0068e7f0 to 0078e7f7 has its CatchHandler @ 0068f2d8 */
                uVar33 = (ulong)(*param_1 >> 1);
                if ((*param_1 & 1) != 0) {
                  uVar33 = *(ulong *)(param_1 + 8);
                }
                if (uVar33 != 0) {
                  if (local_b0 == &local_d0) {
                    lVar48 = 4;
                    plVar23 = &local_d0;
LAB_0068e888:
                    (**(code **)(*plVar23 + lVar48 * 8))();
                  }
                  else if (local_b0 != (long *)0x0) {
                    lVar48 = 5;
                    plVar23 = local_b0;
                    goto LAB_0068e888;
                  }
                  if (local_138 != (void *)0x0) {
                    local_130 = local_138;
                    free(local_138);
                  }
                  if (local_120 != (void *)0x0) {
                    local_118 = local_120;
                    free(local_120);
                  }
                  puVar38 = local_108;
                  puVar50 = local_100;
                  if (local_108 != (undefined8 *)0x0) {
                    while (puVar21 = puVar50, puVar21 != puVar38) {
                      puVar50 = puVar21 + -3;
                      pvVar55 = (void *)*puVar50;
                    /* try { // try from 0068e8e4 to 0078e8ef has its CatchHandler @ 0068f2b8 */
                      if (pvVar55 != (void *)0x0) {
                        puVar21[-2] = pvVar55;
                        free(pvVar55);
                      }
                    }
                    local_100 = puVar38;
                    free(local_108);
                  }
                  FUN_0069b280(&local_f0,local_e8);
                    /* try { // try from 0068e918 to 0078e92b has its CatchHandler @ 0068f308 */
                  if (*(long *)(lVar12 + 0x28) == local_90) {
                    return;
                  }
                  goto LAB_00690d78;
                }
              }
              uVar27 = FUN_0086ac5c(0x10);
              uVar28 = FUN_00695e34();
              FUN_008257ac(uVar27,uVar28);
              if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_00690d78;
            }
          }
          uVar27 = FUN_0086ac5c(0x10);
          uVar28 = FUN_00695cfc();
          FUN_008257ac(uVar27,uVar28);
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00690d78;
        }
      }
      else {
        if (uVar8 != 0xc) {
          if (uVar9 == 6) {
            if (uVar39 < 10) {
              uVar27 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 00690428 with catch @ 0069045c */
              uVar28 = FUN_00695954();
              FUN_008257ac(uVar27,uVar28);
              if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_00690d78;
            }
            lVar48 = *param_2;
                    /* try { // try from 0068e958 to 0078e95f has its CatchHandler @ 0068f2a8 */
            uVar33 = uVar35 + 8;
            uVar47 = param_2[1] - lVar48;
            if ((uVar47 < uVar33) || (uVar47 - uVar33 < 2)) {
              uVar27 = FUN_0086ac5c(0x10);
              uVar28 = FUN_006961c8();
              FUN_008257ac(uVar27,uVar28);
              if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_00690d78;
            }
            uVar33 = (ulong)((uint)(*(ushort *)(lVar48 + uVar33) >> 8) |
                            (*(ushort *)(lVar48 + uVar33) & 0xff00ff) << 8);
            if (uVar39 - 10 >> 1 < uVar33) {
              uVar27 = FUN_0086ac5c(0x10);
              uVar28 = FUN_006959f0();
              FUN_008257ac(uVar27,uVar28);
              if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_00690d78;
            }
            if (uVar33 == 0) goto LAB_0068f8f8;
            uVar39 = uVar35 + 6;
            uVar40 = uVar35 + 10;
                    /* try { // try from 0068e998 to 0078e9a3 has its CatchHandler @ 0068f298 */
            if (uVar47 - uVar39 < 2 || uVar47 < uVar39) {
              if ((uVar47 < uVar40) || (uVar47 - uVar40 < 2)) {
LAB_00690574:
                uVar28 = FUN_0086ac5c(0x10);
                uVar27 = FUN_006961c8();
                FUN_008257ac(uVar28,uVar27);
              }
              else {
                if (uVar18 <= ((uint)(*(ushort *)(lVar48 + uVar40) >> 8) |
                              (*(ushort *)(lVar48 + uVar40) & 0xff00ff) << 8)) {
LAB_006905bc:
                  uVar27 = FUN_0086ac5c(0x10);
                  uVar28 = FUN_00695a8c();
                  FUN_008257ac(uVar27,uVar28);
                  if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                    FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                  }
                  goto LAB_00690d78;
                }
                uVar28 = FUN_0086ac5c(0x10);
                uVar27 = FUN_006961c8();
                FUN_008257ac(uVar28,uVar27);
              }
              if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar28,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_00690d78;
            }
            uVar29 = 0;
            bVar16 = false;
            uVar35 = (uVar47 - uVar35) - 10;
            do {
                    /* try { // try from 0068e9d0 to 0078e9d7 has its CatchHandler @ 0068f288 */
              if ((uVar47 < uVar40) || (uVar35 < 2)) goto LAB_00690574;
              uVar19 = (uint)(*(ushort *)(lVar48 + uVar40) >> 8) |
                       (*(ushort *)(lVar48 + uVar40) & 0xff00ff) << 8;
              if (uVar18 <= uVar19) goto LAB_006905bc;
              if ((uVar19 != 0) &&
                 (lVar25 = uVar29 + ((uint)(*(ushort *)(lVar48 + uVar39) >> 8) |
                                    (*(ushort *)(lVar48 + uVar39) & 0xff00ff) << 8),
                 (lVar25 - 0x400U < 0x130 || lVar25 - 0x20U < 0xe0) || lVar25 - 0x2000U < 0x70)) {
                bVar16 = true;
              }
              uVar29 = uVar29 + 1;
              uVar40 = uVar40 + 2;
              uVar35 = uVar35 - 2;
            } while (uVar33 != uVar29);
          }
          else {
            if (uVar9 != 0) {
              uVar27 = FUN_0086ac5c(0x10);
              uVar28 = FUN_00695b28();
              FUN_008257ac(uVar27,uVar28);
              if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_00690d78;
            }
            if (uVar39 < 0x106) {
              uVar27 = FUN_0086ac5c(0x10);
              uVar28 = FUN_0069581c();
              FUN_008257ac(uVar27,uVar28);
                    /* try { // try from 00690428 to 00790437 has its CatchHandler @ 0069045c */
              if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* try { // try from 00690438 to 00790487 has its CatchHandler @ 006903a8 */
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_00690d78;
            }
            lVar48 = 0;
            bVar16 = false;
            do {
              bVar4 = *(byte *)(*param_2 + uVar35 + 6 + lVar48);
              if (uVar18 <= bVar4) {
                uVar27 = FUN_0086ac5c(0x10);
                uVar28 = FUN_006958b8();
                FUN_008257ac(uVar27,uVar28);
                if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                }
                goto LAB_00690d78;
              }
              uVar33 = lVar48 - 0x20;
              lVar48 = lVar48 + 1;
              bVar14 = bVar16;
              if (uVar33 < 0xe0) {
                bVar14 = true;
              }
              if (bVar4 != 0) {
                bVar16 = bVar14;
              }
            } while (lVar48 != 0x100);
          }
          goto LAB_0068e3bc;
        }
        uVar18 = FUN_00694668(*param_2,param_2[1],uVar35 + 0xc);
        uVar47 = (ulong)uVar18;
        if ((uVar39 - 0x10) / 0xc < uVar47) {
          uVar27 = FUN_0086ac5c(0x10);
          uVar28 = FUN_006956e4();
          FUN_008257ac(uVar27,uVar28);
          if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* catch() { ... } // from try @ 00690438 with catch @ 006903a8 */
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_00690d78;
        }
        if (uVar18 != 0) {
          bVar16 = false;
          lVar48 = uVar35 + 0x10;
          do {
            uVar18 = FUN_00694668(*param_2,param_2[1],lVar48);
            uVar35 = (ulong)uVar18;
            uVar19 = FUN_00694668(*param_2,param_2[1],lVar48 + 4);
            uVar20 = FUN_00694668(*param_2,param_2[1],lVar48 + 8);
            if ((uVar19 < uVar18) || (0x10 < uVar19 >> 0x10)) {
LAB_0068f370:
              uVar27 = FUN_0086ac5c(0x10);
              uVar28 = FUN_00695780();
              FUN_008257ac(uVar27,uVar28);
              if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_00690d78;
            }
            uVar39 = (ulong)uVar19;
            if (uVar9 == 0xc) {
              lVar25 = uVar39 - uVar35;
            }
            else {
              lVar25 = 0;
            }
            if (uVar33 <= lVar25 + (ulong)uVar20) goto LAB_0068f370;
            if (uVar9 == 0xc) {
              lVar25 = -(ulong)uVar20;
              uVar40 = uVar35;
              if (uVar35 < 0x21) {
                uVar40 = 0x20;
              }
              uVar29 = uVar39;
              if (0xfe < uVar39) {
                uVar29 = 0xff;
              }
              if (uVar40 <= uVar29) {
                if ((uVar40 - uVar35 != lVar25) &&
                   ((uVar40 - 0x400 < 0x130 || uVar40 - 0x20 < 0xe0) || uVar40 - 0x2000 < 0x70)) {
                  bVar16 = true;
                }
                if ((uVar29 - uVar35 != lVar25) && (uVar29 - 0x20 < 0xe0)) {
                  bVar16 = true;
                }
              }
              uVar40 = uVar35;
              if (uVar35 < 0x401) {
                uVar40 = 0x400;
              }
              uVar29 = uVar39;
              if (0x52e < uVar39) {
                uVar29 = 0x52f;
              }
              if (uVar40 <= uVar29) {
                if ((uVar40 - uVar35 != lVar25) &&
                   (uVar40 - 0x400 < 0x130 || uVar40 - 0x2000 < 0x70)) {
                  bVar16 = true;
                }
                if ((uVar29 - uVar35 != lVar25) && (uVar29 - 0x400 < 0x130 || uVar29 - 0x20 < 0xe0))
                {
                  bVar16 = true;
                }
              }
              uVar40 = uVar35;
              if (uVar35 < 0x2001) {
                uVar40 = 0x2000;
              }
              if (0x206e < uVar39) {
                uVar39 = 0x206f;
              }
              if (uVar40 <= uVar39) {
                bVar14 = bVar16;
                if ((uVar40 - 0x2000 < 0x70) && (bVar14 = true, uVar40 - uVar35 == lVar25)) {
                  bVar14 = bVar16;
                }
                bVar16 = bVar14;
                if ((uVar39 - uVar35 != lVar25) &&
                   ((uVar39 - 0x400 < 0x130 || uVar39 - 0x20 < 0xe0) || uVar39 - 0x2000 < 0x70)) {
LAB_0068e35c:
                  bVar16 = true;
                }
              }
            }
            else if (uVar20 != 0) {
              uVar40 = uVar35;
              if (uVar35 < 0x21) {
                uVar40 = 0x20;
              }
              uVar29 = uVar39;
              if (0xfe < uVar39) {
                uVar29 = 0xff;
              }
              if ((uVar40 <= uVar29) &&
                 (((uVar40 - 0x400 < 0x130 || uVar40 - 0x20 < 0xe0) || uVar40 - 0x2000 < 0x70) ||
                  uVar29 - 0x20 < 0xe0)) {
                bVar16 = true;
              }
              uVar40 = uVar35;
              if (uVar35 < 0x401) {
                uVar40 = 0x400;
              }
              uVar29 = uVar39;
              if (0x52e < uVar39) {
                uVar29 = 0x52f;
              }
              if ((uVar40 <= uVar29) &&
                 (((uVar40 - 0x400 < 0x130 || uVar40 - 0x2000 < 0x70) || uVar29 - 0x400 < 0x130) ||
                  uVar29 - 0x20 < 0xe0)) {
                bVar16 = true;
              }
              if (uVar35 < 0x2001) {
                uVar35 = 0x2000;
              }
              if (0x206e < uVar39) {
                uVar39 = 0x206f;
              }
              if ((uVar35 <= uVar39) &&
                 (((uVar35 - 0x2000 < 0x70 || uVar39 - 0x400 < 0x130) || uVar39 - 0x20 < 0xe0) ||
                  uVar39 - 0x2000 < 0x70)) goto LAB_0068e35c;
            }
            uVar47 = uVar47 - 1;
            lVar48 = lVar48 + 0xc;
          } while (uVar47 != 0);
          goto LAB_0068e3bc;
        }
      }
LAB_0068f8f8:
      uVar27 = FUN_0086ac5c(0x10);
      uVar28 = FUN_00695bc4();
      FUN_008257ac(uVar27,uVar28);
      if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_00690d78;
    }
  }
  uVar27 = FUN_0086ac5c(0x10);
  uVar28 = FUN_00695204();
  FUN_008257ac(uVar27,uVar28);
  if (*(long *)(lVar12 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
  }
LAB_00690d78:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00590d7c | FUN_00690d7c */

undefined8 * FUN_00690d7c(byte *param_1)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s2;
  byte bVar3;
  bool bVar4;
  void *__s2_00;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  
  if (DAT_00984960 != (undefined8 *)0x0) {
    uVar2 = *(ulong *)(param_1 + 8);
    __s2 = *(byte **)(param_1 + 0x10);
    puVar6 = &DAT_00984960;
    puVar7 = DAT_00984960;
    if ((*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
      uVar2 = (ulong)(*param_1 >> 1);
    }
    do {
      while (bVar3 = *(byte *)(puVar7 + 4), (bVar3 & 1) == 0) {
        uVar9 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) goto LAB_00690de4;
LAB_00690e10:
        sVar1 = uVar2;
        if (uVar9 <= uVar2) {
          sVar1 = uVar9;
        }
        iVar5 = memcmp((void *)((long)puVar7 + 0x21),__s2,sVar1);
        if (iVar5 != 0) goto LAB_00690dfc;
LAB_00690e28:
        if (uVar2 <= uVar9) goto LAB_00690e34;
LAB_00690dc8:
        puVar8 = puVar7 + 1;
        puVar7 = (undefined8 *)*puVar8;
        if ((undefined8 *)*puVar8 == (undefined8 *)0x0) goto LAB_00690e40;
      }
      uVar9 = puVar7[5];
      if ((bVar3 & 1) == 0) goto LAB_00690e10;
LAB_00690de4:
      sVar1 = uVar2;
      if (uVar9 <= uVar2) {
        sVar1 = uVar9;
      }
      iVar5 = memcmp((void *)puVar7[6],__s2,sVar1);
      if (iVar5 == 0) goto LAB_00690e28;
LAB_00690dfc:
      if (iVar5 < 0) goto LAB_00690dc8;
LAB_00690e34:
      puVar8 = (undefined8 *)*puVar7;
      puVar6 = puVar7;
      puVar7 = puVar8;
    } while (puVar8 != (undefined8 *)0x0);
LAB_00690e40:
    if ((undefined8 **)puVar6 != &DAT_00984960) {
      uVar9 = (ulong)(*(byte *)(puVar6 + 4) >> 1);
      __s2_00 = (void *)((long)puVar6 + 0x21);
      if ((*(byte *)(puVar6 + 4) & 1) != 0) {
        uVar9 = puVar6[5];
        __s2_00 = (void *)puVar6[6];
      }
      sVar1 = uVar9;
      if (uVar2 <= uVar9) {
        sVar1 = uVar2;
      }
      iVar5 = memcmp(__s2,__s2_00,sVar1);
      bVar4 = uVar2 < uVar9;
      if (iVar5 != 0) {
        bVar4 = iVar5 < 0;
      }
      if (!bVar4) {
        return puVar6;
      }
    }
  }
  return &DAT_00984960;
}


/* ELF VA 0x00590eb4 | FUN_00690eb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00690eb4(void)

{
  int iVar1;
  
  if (((DAT_00984348 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984348), iVar1 != 0)) {
    FUN_0069b3fc();
    if (DAT_00984e27 != '\0') {
      _DAT_00984dd0 = _DAT_00984dd0 ^ 0x9799397b50199b9;
      uRam0000000000984dd8 = uRam0000000000984dd8 ^ 0x9799397b50199b9;
      _DAT_00984de0 = _DAT_00984de0 ^ 0x9799397b50199b9;
      uRam0000000000984de8 = uRam0000000000984de8 ^ 0x9799397b50199b9;
      DAT_00984e27 = '\0';
      _DAT_00984df0 = _DAT_00984df0 ^ 0x9799397b50199b9;
      uRam0000000000984df8 = uRam0000000000984df8 ^ 0x9799397b50199b9;
      _DAT_00984e00 = _DAT_00984e00 ^ 0x9799397b50199b9;
      uRam0000000000984e08 = uRam0000000000984e08 ^ 0x9799397b50199b9;
      DAT_00984e24 = DAT_00984e24 ^ 0x97;
      _DAT_00984e10 = _DAT_00984e10 ^ 0x9799397b50199b9;
      uRam0000000000984e18 = uRam0000000000984e18 ^ 0x9799397b50199b9;
      DAT_00984e25 = DAT_00984e25 ^ 0x93;
      DAT_00984e20 = DAT_00984e20 ^ 0xb50199b9;
      DAT_00984e26 = DAT_00984e26 ^ 0x79;
    }
    DAT_00984340 = &DAT_00984dd0;
    FUN_00850a04(&DAT_00984348);
    return DAT_00984340;
  }
  return DAT_00984340;
}


/* ELF VA 0x00590fd8 | FUN_00690fd8 */

void FUN_00690fd8(long param_1)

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


/* ELF VA 0x00591034 | FUN_00691034 */

void FUN_00691034(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    free(*(void **)(param_1 + 0x20));
  }
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
                    /* catch() { ... } // from try @ 00691108 with catch @ 00691074 */
  return;
}


/* ELF VA 0x005910a4 | FUN_006910a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006910a4(void)

{
  int iVar1;
  
  if (((DAT_00984360 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984360), iVar1 != 0)) {
    FUN_0069b7d4();
                    /* try { // try from 006910f8 to 00791107 has its CatchHandler @ 0069112c */
    if (DAT_00984b72 != '\0') {
                    /* try { // try from 00691108 to 00791157 has its CatchHandler @ 00691074 */
      DAT_00984b72 = '\0';
                    /* catch() { ... } // from try @ 006910f8 with catch @ 0069112c */
      DAT_00984b70 = DAT_00984b70 ^ 0x7b;
      DAT_00984b71 = DAT_00984b71 ^ 3;
      _DAT_00984b40 = _DAT_00984b40 ^ 0xc3f91b6d71ad037b;
      uRam0000000000984b48 = uRam0000000000984b48 ^ 0xc3f91b6d71ad037b;
      _DAT_00984b50 = _DAT_00984b50 ^ 0xc3f91b6d71ad037b;
      uRam0000000000984b58 = uRam0000000000984b58 ^ 0xc3f91b6d71ad037b;
      uRam0000000000984b68 = uRam0000000000984b68 ^ 0xc3f91b6d71ad037b;
      _DAT_00984b60 = _DAT_00984b60 ^ 0xc3f91b6d71ad037b;
    }
    DAT_00984358 = &DAT_00984b40;
    FUN_00850a04(&DAT_00984360);
    return DAT_00984358;
  }
  return DAT_00984358;
}


/* ELF VA 0x0059119c | FUN_0069119c */

undefined * FUN_0069119c(void)

{
  int iVar1;
  
  if (((DAT_00984378 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984378), iVar1 != 0)) {
    FUN_0069ba74();
    FUN_0069bcc0(&DAT_00984aec);
    DAT_00984370 = &DAT_00984aec;
    FUN_00850a04(&DAT_00984378);
    return DAT_00984370;
  }
  return DAT_00984370;
}


/* ELF VA 0x00591238 | FUN_00691238 */

undefined8 * FUN_00691238(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  plVar2 = (long *)param_1[1];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x005912b0 | FUN_006912b0 */

undefined * FUN_006912b0(void)

{
  int iVar1;
  
  if (((DAT_00984390 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984390), iVar1 != 0)) {
    FUN_0069bd0c();
    FUN_0069bf48(&DAT_00984ac4);
    DAT_00984388 = &DAT_00984ac4;
    FUN_00850a04(&DAT_00984390);
    return DAT_00984388;
  }
  return DAT_00984388;
}


/* ELF VA 0x0059134c | FUN_0069134c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069134c(long *param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  
  FUN_00828ec4(&DAT_00984a74);
  plVar2 = DAT_009846d8;
  lVar4 = DAT_009846d0;
  if (DAT_009846c0 != *param_1) {
    if (DAT_009846d8 != (long *)0x0) {
      FUN_0086d320(1,DAT_009846d8 + 1);
    }
    plVar5 = DAT_009846e8;
    DAT_009846e0 = lVar4;
    DAT_009846e8 = plVar2;
    if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_00825464(plVar5);
    }
  }
                    /* catch() { ... } // from try @ 00691470 with catch @ 006913e0 */
  plVar5 = (long *)param_1[1];
  DAT_009846c0 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  plVar2 = DAT_009846c8;
  if ((DAT_009846c8 != (long *)0x0) &&
     (plVar1 = DAT_009846c8 + 1, DAT_009846c8 = plVar5,
     lVar4 = FUN_0086d350(0xffffffffffffffff,plVar1), plVar5 = DAT_009846c8, lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    plVar5 = DAT_009846c8;
  }
  DAT_009846c8 = plVar5;
  if ((_DAT_00984940 & 1) == 0) {
    _DAT_00984940 = 0;
    lVar4 = DAT_009846c0;
    plVar2 = DAT_009846c8;
  }
  else {
    *DAT_00984950 = 0;
    ram0x00984948 = 0;
    lVar4 = DAT_009846c0;
    plVar2 = DAT_009846c8;
                    /* try { // try from 00691460 to 0079146f has its CatchHandler @ 00691494 */
  }
  DAT_009846c0 = lVar4;
  DAT_009846c8 = plVar2;
  plVar5 = DAT_009846d8;
  if ((DAT_00983c68 & 1) == 0) {
                    /* try { // try from 00691470 to 007914bf has its CatchHandler @ 006913e0 */
    if ((lVar4 == 0) || (*(long *)(lVar4 + 0x18) == 0)) {
      if (plVar2 != (long *)0x0) {
        FUN_0086d320(1,plVar2 + 1);
      }
      plVar1 = DAT_009846d8;
      DAT_009846d0 = lVar4;
      plVar5 = plVar2;
      if ((DAT_009846d8 != (long *)0x0) &&
         (plVar5 = DAT_009846d8 + 1, DAT_009846d8 = plVar2,
         lVar4 = FUN_0086d350(0xffffffffffffffff,plVar5), plVar5 = DAT_009846d8, lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_00825464(plVar1);
        plVar5 = DAT_009846d8;
      }
    }
    else {
                    /* catch() { ... } // from try @ 00691460 with catch @ 00691494 */
      if (((DAT_009843a8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009843a8), iVar3 != 0)) {
        FUN_0069bfb8();
        if (DAT_00984cf1 != '\0') {
          DAT_00984cb8 = DAT_00984cb8 ^ 0xb39d8d9f5faff50f;
          DAT_00984cc0 = DAT_00984cc0 ^ 0xb39d8d9f5faff50f;
          DAT_00984cf1 = '\0';
          DAT_00984cc8 = DAT_00984cc8 ^ 0xb39d8d9f5faff50f;
          DAT_00984cd0 = DAT_00984cd0 ^ 0xb39d8d9f5faff50f;
          DAT_00984cf0 = DAT_00984cf0 ^ 0xf;
          DAT_00984cd8 = DAT_00984cd8 ^ 0xb39d8d9f5faff50f;
          DAT_00984ce0 = DAT_00984ce0 ^ 0xb39d8d9f5faff50f;
          DAT_00984ce8 = DAT_00984ce8 ^ 0xb39d8d9f5faff50f;
        }
        DAT_009843a0 = &DAT_00984cb8;
        FUN_00850a04(&DAT_009843a8);
      }
      thunk_FUN_00826214(&DAT_00984940,DAT_009843a0);
      plVar5 = DAT_009846d8;
    }
  }
  DAT_009846d8 = plVar5;
  FUN_00691604();
  FUN_00828ef0(&DAT_00984a74);
  return;
}

