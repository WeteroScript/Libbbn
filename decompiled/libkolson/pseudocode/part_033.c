/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0039a77c | FUN_0049a77c */

void FUN_0049a77c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x57;
    *param_1 = *param_1 ^ 0x2d7b2131f9a557f5;
  }
  return;
}


/* ELF VA 0x0039a7c4 | FUN_0049a7c4 */

void FUN_0049a7c4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039a7d4 | FUN_0049a7d4 */

void FUN_0049a7d4(void)

{
  int iVar1;
  
  if (((DAT_0095e700 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e700), iVar1 != 0)) {
    DAT_0095ef50 = 1;
    DAT_0095ef48 = 0xeb3a54cba38d4178;
    __cxa_atexit(FUN_0049a880,&DAT_0095ef48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e700);
    return;
  }
  return;
}


/* ELF VA 0x0039a858 | FUN_0049a858 */

void FUN_0049a858(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xeb4765f181f96303;
  }
  return;
}


/* ELF VA 0x0039a880 | FUN_0049a880 */

void FUN_0049a880(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039a88c | FUN_0049a88c */

void FUN_0049a88c(void)

{
  int iVar1;
  
  if (((DAT_0095e718 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e718), iVar1 != 0)) {
    DAT_0095ef60 = 1;
    DAT_0095ef58 = 0xbf780e5b773125d0;
    __cxa_atexit(FUN_0049a938,&DAT_0095ef58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e718);
    return;
  }
  return;
}


/* ELF VA 0x0039a910 | FUN_0049a910 */

void FUN_0049a910(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xbf053f61554507ab;
  }
  return;
}


/* ELF VA 0x0039a938 | FUN_0049a938 */

void FUN_0049a938(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039a944 | FUN_0049a944 */

void FUN_0049a944(void)

{
  int iVar1;
  
  if (((DAT_0095e730 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e730), iVar1 != 0)) {
    DAT_0095ef70 = 1;
    DAT_0095ef68 = 0x4f0670e76da207fc;
    __cxa_atexit(FUN_0049a9f0,&DAT_0095ef68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e730);
    return;
  }
  return;
}


/* ELF VA 0x0039a9c8 | FUN_0049a9c8 */

void FUN_0049a9c8(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x4f7b41dd4fd12587;
  }
  return;
}


/* ELF VA 0x0039a9f0 | FUN_0049a9f0 */

void FUN_0049a9f0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039a9fc | FUN_0049a9fc */

void FUN_0049a9fc(void)

{
  int iVar1;
  
  if (((DAT_0095e748 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e748), iVar1 != 0)) {
    DAT_0095ef80 = 1;
    DAT_0095ef78 = 0xb9802c492f0cf9f6;
    __cxa_atexit(FUN_0049aaa8,&DAT_0095ef78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e748);
    return;
  }
  return;
}


/* ELF VA 0x0039aa80 | FUN_0049aa80 */

void FUN_0049aa80(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
                    /* catch() { ... } // from try @ 0049ab2c with catch @ 0049aa94 */
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xb9fd1d730d7fdb8d;
  }
  return;
}


/* ELF VA 0x0039aaa8 | FUN_0049aaa8 */

void FUN_0049aaa8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039aab4 | FUN_0049aab4 */

void FUN_0049aab4(void)

{
  int iVar1;
  
  if (((DAT_0095e760 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e760), iVar1 != 0)) {
    DAT_0095ef90 = 1;
                    /* try { // try from 0049ab1c to 0059ab2b has its CatchHandler @ 0049ab50 */
    DAT_0095ef88 = 0xcb180af3af6f27d8;
    __cxa_atexit(FUN_0049ab60,&DAT_0095ef88,&PTR_LOOP_008764b0);
                    /* try { // try from 0049ab2c to 0059ab7b has its CatchHandler @ 0049aa94 */
    FUN_00850a04(&DAT_0095e760);
    return;
  }
  return;
}


/* ELF VA 0x0039ab38 | FUN_0049ab38 */

void FUN_0049ab38(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
                    /* catch() { ... } // from try @ 0049ab1c with catch @ 0049ab50 */
    *param_1 = *param_1 ^ 0xcb653bc98d1b05a3;
  }
  return;
}


/* ELF VA 0x0039ab60 | FUN_0049ab60 */

void FUN_0049ab60(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039ab6c | FUN_0049ab6c */

void FUN_0049ab6c(void)

{
  int iVar1;
  
  if (((DAT_0095e778 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e778), iVar1 != 0)) {
    DAT_0095efa0 = 1;
    DAT_0095ef98 = 0xad8a02596db021e0;
    __cxa_atexit(FUN_0049ac18,&DAT_0095ef98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e778);
    return;
  }
  return;
}


/* ELF VA 0x0039abf0 | FUN_0049abf0 */

void FUN_0049abf0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xadf733634fd3039b;
  }
  return;
}


/* ELF VA 0x0039ac18 | FUN_0049ac18 */

void FUN_0049ac18(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039ac24 | FUN_0049ac24 */

void FUN_0049ac24(void)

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
  uStack_38 = 0x3fae8e9e129f;
  local_40 = 0xe6190b92a4a34ee8;
  uStack_32 = 0xf027;
  uStack_30 = 0x51e8918013fc;
  if (((DAT_0095e790 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e790), iVar2 != 0)) {
    FUN_0049ad08(&DAT_0095f485,&local_40);
    __cxa_atexit(FUN_0049adc8,&DAT_0095f485,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e790);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039ad08 | FUN_0049ad08 */

void FUN_0049ad08(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0039adc8 | FUN_0049adc8 */

void FUN_0049adc8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0039add8 | FUN_0049add8 */

void FUN_0049add8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xdb;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x51;
    param_1[1] = param_1[1] ^ 0xaf4351dbe1ed3dcd;
    *param_1 = *param_1 ^ 0xaf4351dbe1ed3dcd;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xe1ed3dcd;
  }
  return;
}


/* ELF VA 0x0039ae3c | FUN_0049ae3c */

void FUN_0049ae3c(void)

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
  uStack_38 = 0x2988b28c30ab;
  local_40 = 0xc0cd1db498b16cdc;
  uStack_32 = 0xd6f3;
  uStack_30 = 0x47cead9231cb;
  if (((DAT_0095e7a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e7a8), iVar2 != 0)) {
    FUN_002eac84(&DAT_0095f49c,&local_40);
    __cxa_atexit(FUN_002ead44,&DAT_0095f49c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e7a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039af20 | FUN_0049af20 */

void FUN_0049af20(void)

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
  uStack_38 = 0x77a96ee5ecb;
  local_40 = 0xe0113346bcd302bc;
  uStack_32 = 0xf62f;
  uStack_30 = 0x693c89f05faa;
  if (((DAT_0095e7c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e7c0), iVar2 != 0)) {
    FUN_0049b004(&DAT_0095f4b3,&local_40);
    __cxa_atexit(FUN_0049b0c4,&DAT_0095f4b3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e7c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039b004 | FUN_0049b004 */

void FUN_0049b004(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0039b0c4 | FUN_0049b0c4 */

void FUN_0049b0c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0039b0d4 | FUN_0049b0d4 */

void FUN_0049b0d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x69;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xf;
    param_1[1] = param_1[1] ^ 0xa94b690ff99d7199;
    *param_1 = *param_1 ^ 0xa94b690ff99d7199;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xf99d7199;
  }
  return;
}


/* ELF VA 0x0039b134 | FUN_0049b134 */

void FUN_0049b134(void)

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
  uStack_58 = 0xc873f06a81dfdfd6;
  local_60 = 0xef73ed6e81c69eff;
  uStack_48 = 0xfe21fd58cdc096dd;
  uStack_50 = 0xee12a92a89c18ad6;
  uStack_38 = 0x3afd6283c6dfcd;
  local_40 = 0xf43da978848f92d8;
  uStack_31 = 0xfa;
  uStack_30 = 0x53a86f88d596d5;
                    /* try { // try from 0049b178 to 0059b1f3 has its CatchHandler @ 0049b178
                       catch() { ... } // from try @ 0049b178 with catch @ 0049b178
                       catch() { ... } // from try @ 0049b1fc with catch @ 0049b178
                       catch() { ... } // from try @ 0049b244 with catch @ 0049b178 */
  if (((DAT_0095e7d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e7d8), iVar2 != 0)) {
    FUN_0049b220(&DAT_0095fd00,&local_60);
    __cxa_atexit(FUN_0049b3e8,&DAT_0095fd00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e7d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039b220 | FUN_0049b220 */

void FUN_0049b220(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0049b23c to 0059b243 has its CatchHandler @ 0049b244 */
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0049b1f4 with catch @ 0049b244
                       catch() { ... } // from try @ 0049b23c with catch @ 0049b244
                       try { // try from 0049b244 to 0059b257 has its CatchHandler @ 0049b178 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0049b258 to 0059b2cf has its CatchHandler @ 0049b258
                       catch() { ... } // from try @ 0049b258 with catch @ 0049b258
                       catch() { ... } // from try @ 0049b2d8 with catch @ 0049b258
                       catch() { ... } // from try @ 0049b320 with catch @ 0049b258 */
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
                    /* try { // try from 0049b2d0 to 0059b2d7 has its CatchHandler @ 0049b320 */
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0049b2d8 to 0059b317 has its CatchHandler @ 0049b258 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0049b318 to 0059b31f has its CatchHandler @ 0049b320 */
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 0049b2d0 with catch @ 0049b320
                       catch() { ... } // from try @ 0049b318 with catch @ 0049b320
                       try { // try from 0049b320 to 0059b333 has its CatchHandler @ 0049b258 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 0049b334 to 0059b3b7 has its CatchHandler @ 0049b334
                       catch() { ... } // from try @ 0049b334 with catch @ 0049b334
                       catch() { ... } // from try @ 0049b410 with catch @ 0049b334 */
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
                    /* try { // try from 0049b3b8 to 0059b3cb has its CatchHandler @ 0049b434 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 0049b3d0 to 0059b40f has its CatchHandler @ 0049b410 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  return;
}


/* ELF VA 0x0039b3e8 | FUN_0049b3e8 */

void FUN_0049b3e8(undefined8 *param_1)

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


/* ELF VA 0x0039b400 | FUN_0049b400 */

void FUN_0049b400(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0049b3d0 with catch @ 0049b410
                       try { // try from 0049b410 to 0059b45b has its CatchHandler @ 0049b334 */
                    /* catch() { ... } // from try @ 0049b3b8 with catch @ 0049b434 */
  if (((DAT_0095e7f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e7f0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0049b4c0 with catch @ 0049b45c */
    DAT_0095f0ca = 1;
    DAT_0095f0c0 = 0x786085f7bc0a9b3b;
    DAT_0095f0c8 = 0xe33f;
    __cxa_atexit(FUN_0049b4c8,&DAT_0095f0c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e7f0);
    return;
  }
  return;
}


/* ELF VA 0x0039b484 | FUN_0049b484 */

void FUN_0049b484(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe3;
                    /* try { // try from 0049b4c0 to 0059b4ef has its CatchHandler @ 0049b45c */
    *param_1 = *param_1 ^ 0x4b59b3c58f3be30b;
  }
  return;
}


/* ELF VA 0x0039b4c8 | FUN_0049b4c8 */

void FUN_0049b4c8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0049b484 with catch @ 0049b4d4 */
  return;
}


/* ELF VA 0x0039b4d8 | FUN_0049b4d8 */

void FUN_0049b4d8(void)

{
  int iVar1;
  
  if (((DAT_0095e808 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e808), iVar1 != 0)) {
    DAT_0095efb0 = 0x1a9;
    DAT_0095efa8 = 0x69ee9efaa1584999;
    __cxa_atexit(FUN_0049b594,&DAT_0095efa8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e808);
    return;
  }
  return;
}


/* ELF VA 0x0039b55c | FUN_0049b55c */

void FUN_0049b55c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa9;
    *param_1 = *param_1 ^ 0x59d7afcd991931a9;
  }
  return;
}


/* ELF VA 0x0039b594 | FUN_0049b594 */

void FUN_0049b594(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039b5a4 | FUN_0049b5a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049b5a4(undefined8 param_1,char *param_2,undefined1 *param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  char cVar15;
  long *plVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  undefined8 *local_1a8;
  char *local_1a0;
  ulong uStack_198;
  void *local_190;
  undefined8 local_188;
  char *local_180;
  ulong uStack_178;
  void *local_170;
  undefined8 local_160;
  undefined8 *local_158;
  undefined1 local_150 [8];
  undefined1 auStack_148 [8];
  undefined1 local_140 [8];
  undefined8 local_138;
  char *local_130;
  undefined8 *puStack_128;
  char *local_120;
  undefined8 local_118;
  char *local_110;
  undefined8 *puStack_108;
  void *local_100;
  long local_f8;
  char *local_f0;
  long *local_e8;
  long local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  long *local_c8;
  long local_c0;
  long local_b8;
  char *local_b0;
  undefined8 *puStack_a8;
  char *local_a0;
  char local_90 [8];
  long *local_88;
  long local_80;
  
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
  FUN_0036dc54();
  FUN_00397f60(local_90);
  cVar15 = *param_2;
  local_b0 = (char *)0x0;
  puStack_a8 = (undefined8 *)0x0;
  local_a0 = (char *)0x0;
  local_c8 = (long *)0x0;
  local_c0 = 0;
  local_b8 = -0x8000000000000000;
  local_f0 = param_2;
  local_d0 = param_2;
  if (cVar15 == '\0') {
    local_b8 = 1;
LAB_0049b674:
    local_e8 = (long *)0x0;
    local_e0 = 0;
    uStack_d8 = 1;
  }
  else if (cVar15 == '\x02') {
    local_c0 = **(long **)(param_2 + 8);
    local_e8 = (long *)0x0;
    uStack_d8 = 0x8000000000000000;
    local_e0 = (*(long **)(param_2 + 8))[1];
  }
  else {
    if (cVar15 != '\x01') {
      local_b8 = 0;
      goto LAB_0049b674;
    }
    local_e8 = *(long **)(param_2 + 8) + 1;
    local_c8 = (long *)**(long **)(param_2 + 8);
    uStack_d8 = 0x8000000000000000;
    local_e0 = 0;
  }
  while (uVar10 = FUN_003939d4(&local_d0,&local_f0), (uVar10 & 1) == 0) {
    pcVar11 = (char *)FUN_00393d04(&local_d0);
    if (*pcVar11 == '\x01') {
      if (((DAT_0095e818 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0095e818), iVar7 != 0)) {
        FUN_0049c42c();
        DAT_0095e810 = FUN_0049c4b4(&DAT_0095e060);
        FUN_00850a04(&DAT_0095e818);
      }
      uVar13 = DAT_0095e810;
      puStack_108 = (undefined8 *)0x0;
      local_100 = (void *)0x0;
      local_f8 = -0x8000000000000000;
      local_110 = pcVar11;
      if (*pcVar11 == '\x01') {
        puVar20 = (undefined8 *)(*(long *)(pcVar11 + 8) + 8);
        puVar19 = (undefined8 *)*puVar20;
        puVar17 = puVar20;
        if (puVar19 != (undefined8 *)0x0) {
          do {
            uVar10 = FUN_008260e8(puVar19 + 4,uVar13);
            puVar1 = puVar19;
            if ((uVar10 & 0x80000000) != 0) {
              puVar1 = puVar17;
              puVar19 = puVar19 + 1;
            }
            puVar19 = (undefined8 *)*puVar19;
            puVar17 = puVar1;
          } while (puVar19 != (undefined8 *)0x0);
          if ((puVar1 != puVar20) && (iVar7 = FUN_008260e8(puVar1 + 4,uVar13), iVar7 < 1)) {
            puVar20 = puVar1;
          }
        }
                    /* try { // try from 0049b788 to 0059b7f3 has its CatchHandler @ 0049b788
                       catch() { ... } // from try @ 0049b788 with catch @ 0049b788
                       catch() { ... } // from try @ 0049b80c with catch @ 0049b788
                       catch() { ... } // from try @ 0049b8f8 with catch @ 0049b788 */
        cVar15 = *pcVar11;
        puStack_108 = puVar20;
joined_r0x0049b7a0:
        if (cVar15 == '\x02') goto LAB_0049b7d8;
LAB_0049b7a4:
        local_118 = 0x8000000000000000;
        local_120 = (char *)0x0;
        puStack_128 = (undefined8 *)0x0;
        if (cVar15 == '\x01') {
          puStack_128 = (undefined8 *)(*(long *)(pcVar11 + 8) + 8);
        }
        else {
          local_118 = 1;
        }
      }
      else {
        if (*pcVar11 != '\x02') {
          local_f8 = 1;
          cVar15 = *pcVar11;
          goto joined_r0x0049b7a0;
        }
        local_100 = *(void **)(*(long *)(pcVar11 + 8) + 8);
        cVar15 = *pcVar11;
        if (cVar15 != '\x02') goto LAB_0049b7a4;
LAB_0049b7d8:
        local_118 = 0x8000000000000000;
        puStack_128 = (undefined8 *)0x0;
        local_120 = *(char **)(*(long *)(pcVar11 + 8) + 8);
      }
      local_130 = pcVar11;
                    /* try { // try from 0049b7f4 to 0059b7f7 has its CatchHandler @ 0049b9a8 */
      uVar10 = FUN_003939d4(&local_110,&local_130);
                    /* try { // try from 0049b804 to 0059b80b has its CatchHandler @ 0049b9a4 */
                    /* try { // try from 0049b80c to 0059b82f has its CatchHandler @ 0049b788 */
      if (((uVar10 & 1) == 0) && (pcVar11 = (char *)FUN_00395b68(&local_110), *pcVar11 == '\x03')) {
        FUN_00395b68(&local_110);
        pbVar12 = (byte *)FUN_0049c4f0();
        uVar10 = (ulong)(*pbVar12 >> 1);
        if ((*pbVar12 & 1) != 0) {
          uVar10 = *(ulong *)(pbVar12 + 8);
        }
                    /* try { // try from 0049b830 to 0059b837 has its CatchHandler @ 0049b994 */
        if (uVar10 != 0) {
          uVar13 = FUN_00395b68(&local_110);
          local_130 = (char *)0x0;
          puStack_128 = (undefined8 *)0x0;
          local_120 = (char *)0x0;
                    /* try { // try from 0049b8f4 to 0059b8f7 has its CatchHandler @ 0049b96c */
                    /* try { // try from 0049b8f8 to 0059b9d3 has its CatchHandler @ 0049b788 */
          FUN_003657f0(uVar13,&local_130);
          if (((ulong)local_b0 & 1) != 0) {
            free(local_a0);
          }
          puStack_a8 = puStack_128;
          local_b0 = local_130;
          local_a0 = local_120;
          break;
        }
      }
    }
    if (*local_d0 == '\x02') {
      local_c0 = local_c0 + 0x10;
    }
    else if (*local_d0 == '\x01') {
      plVar16 = local_c8;
      plVar5 = (long *)local_c8[1];
      if ((long *)local_c8[1] == (long *)0x0) {
        do {
          local_c8 = (long *)plVar16[2];
          bVar6 = (long *)*local_c8 != plVar16;
          plVar16 = local_c8;
        } while (bVar6);
      }
      else {
        do {
          local_c8 = plVar5;
                    /* try { // try from 0049b860 to 0059b86b has its CatchHandler @ 0049b980 */
          plVar5 = (long *)*local_c8;
        } while ((long *)*local_c8 != (long *)0x0);
      }
    }
    else {
      local_b8 = local_b8 + 1;
    }
  }
  FUN_003733d0(local_140,0,0,0,2);
  uVar2 = *param_3;
  *param_3 = local_140[0];
  uVar13 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_3 + 8) = local_138;
  local_140[0] = uVar2;
  local_138 = uVar13;
  FUN_00366678(&local_138);
  local_d0 = local_90;
                    /* catch() { ... } // from try @ 0049b8f4 with catch @ 0049b96c */
  local_c8 = (long *)0x0;
  local_c0 = 0;
  local_b8 = -0x8000000000000000;
  if (local_90[0] == '\0') {
    local_b8 = 1;
  }
  else {
                    /* catch() { ... } // from try @ 0049b860 with catch @ 0049b980 */
    if (local_90[0] == '\x02') {
      local_c0 = *local_88;
      local_e8 = (long *)0x0;
      uStack_d8 = 0x8000000000000000;
      local_e0 = local_88[1];
                    /* catch() { ... } // from try @ 0049ba60 with catch @ 0049b9d4
                       catch() { ... } // from try @ 0049babc with catch @ 0049b9d4
                       catch() { ... } // from try @ 0049bcd8 with catch @ 0049b9d4 */
      goto LAB_0049b9fc;
    }
    if (local_90[0] == '\x01') {
      local_e8 = local_88 + 1;
                    /* catch() { ... } // from try @ 0049b830 with catch @ 0049b994 */
      local_c8 = (long *)*local_88;
                    /* catch() { ... } // from try @ 0049b804 with catch @ 0049b9a4 */
      uStack_d8 = 0x8000000000000000;
      local_e0 = 0;
                    /* catch() { ... } // from try @ 0049b7f4 with catch @ 0049b9a8 */
      goto LAB_0049b9fc;
    }
    local_b8 = 0;
  }
  local_e8 = (long *)0x0;
  local_e0 = 0;
  uStack_d8 = 1;
LAB_0049b9fc:
  local_f0 = local_90;
  do {
    uVar10 = FUN_003939d4(&local_d0,&local_f0);
    if ((uVar10 & 1) != 0) {
                    /* try { // try from 0049c150 to 0059c15b has its CatchHandler @ 0049cd2c */
      if (((ulong)local_b0 & 1) != 0) {
        free(local_a0);
      }
                    /* try { // try from 0049c168 to 0059c173 has its CatchHandler @ 0049cd0c */
      FUN_00366678(&local_88,local_90[0]);
                    /* try { // try from 0049c17c to 0059c183 has its CatchHandler @ 0049ccf8 */
      if (*(long *)(lVar3 + 0x28) == local_80) {
        return;
      }
LAB_0049c428:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    pcVar11 = (char *)FUN_00393d04(&local_d0);
                    /* try { // try from 0049ba58 to 0059ba5f has its CatchHandler @ 0049bd80 */
    if (*pcVar11 == '\x01') {
                    /* try { // try from 0049ba60 to 0059baab has its CatchHandler @ 0049b9d4 */
      FUN_0036dc54(local_150);
      iVar7 = FUN_003984d4(local_150);
      if ((-1 < iVar7) && (uVar10 = FUN_00398790(param_1,local_150), (uVar10 & 1) == 0)) {
        iVar8 = FUN_00398e84(param_1,iVar7);
        if (-1 < iVar8) {
          if (iVar8 != iVar7) {
                    /* try { // try from 0049baac to 0059babb has its CatchHandler @ 0049bd20 */
            if (((DAT_0095e830 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_0095e830), iVar9 != 0)) {
              FUN_0049c618();
              if (DAT_0095fb47 != '\0') {
                DAT_0095fb47 = '\0';
                DAT_0095fb40 = DAT_0095fb40 ^ 0xc3;
                DAT_0095fb18 = DAT_0095fb18 ^ 0x85c70723594b2dc3;
                DAT_0095fb20 = DAT_0095fb20 ^ 0x85c70723594b2dc3;
                DAT_0095fb41 = DAT_0095fb41 ^ 0x2d;
                DAT_0095fb42 = DAT_0095fb42 ^ 0x4b;
                DAT_0095fb43 = DAT_0095fb43 ^ 0x59;
                DAT_0095fb28 = DAT_0095fb28 ^ 0x85c70723594b2dc3;
                DAT_0095fb30 = DAT_0095fb30 ^ 0x85c70723594b2dc3;
                DAT_0095fb38 = DAT_0095fb38 ^ 0x85c70723594b2dc3;
                DAT_0095fb44 = DAT_0095fb44 ^ 0x23;
                DAT_0095fb45 = DAT_0095fb45 ^ 7;
                DAT_0095fb46 = DAT_0095fb46 ^ 199;
              }
                    /* try { // try from 0049c048 to 0059c053 has its CatchHandler @ 0049cd94 */
                    /* try { // try from 0049c058 to 0059c05f has its CatchHandler @ 0049cd90 */
              DAT_0095e828 = &DAT_0095fb18;
              FUN_00850a04(&DAT_0095e830);
            }
                    /* try { // try from 0049babc to 0059bb5b has its CatchHandler @ 0049b9d4 */
            FUN_007b14c0(DAT_0095e828,iVar7,iVar8);
            FUN_00826f38(&local_110,iVar8);
            local_158 = (undefined8 *)0x0;
            local_160._0_1_ = 3;
            local_160._1_7_ = 0;
            local_158 = (undefined8 *)FUN_0086ab34(0x18);
            pvVar4 = local_100;
            puVar19 = puStack_108;
            pcVar11 = local_110;
            puStack_108 = (undefined8 *)0x0;
            local_100 = (void *)0x0;
            local_110 = (char *)0x0;
            local_158[1] = puVar19;
            *local_158 = pcVar11;
            local_158[2] = pvVar4;
            puVar14 = (undefined1 *)FUN_0036404c(local_150,&DAT_001727aa);
            uVar2 = *puVar14;
            puVar19 = *(undefined8 **)(puVar14 + 8);
            *puVar14 = (undefined1)local_160;
            local_160 = CONCAT71(local_160._1_7_,uVar2);
            *(undefined8 **)(puVar14 + 8) = local_158;
            local_158 = puVar19;
            FUN_00366678(&local_158);
            iVar7 = iVar8;
            if (((ulong)local_110 & 1) != 0) {
              free(local_100);
            }
          }
          cVar15 = *param_2;
                    /* try { // try from 0049bb5c to 0059bb6b has its CatchHandler @ 0049bd04 */
          local_180 = (char *)0x0;
          uStack_178 = 0;
          local_170 = (void *)0x0;
          puStack_108 = (undefined8 *)0x0;
          local_100 = (void *)0x0;
          local_f8 = -0x8000000000000000;
          local_110 = param_2;
          if (cVar15 == '\0') {
            puVar19 = (undefined8 *)0x0;
            lVar22 = 0;
            local_f8 = 1;
            lVar21 = 1;
          }
          else {
            if (cVar15 == '\x02') {
              puVar19 = (undefined8 *)0x0;
              local_100 = (void *)**(long **)(param_2 + 8);
              lVar22 = (*(long **)(param_2 + 8))[1];
            }
            else {
              if (cVar15 != '\x01') {
                    /* try { // try from 0049bbcc to 0059bbcf has its CatchHandler @ 0049bd24 */
                puVar19 = (undefined8 *)0x0;
                lVar22 = 0;
                local_f8 = 0;
                lVar21 = 1;
                goto LAB_0049bbf4;
              }
              lVar22 = 0;
              puVar19 = *(undefined8 **)(param_2 + 8) + 1;
              puStack_108 = (undefined8 *)**(undefined8 **)(param_2 + 8);
                    /* try { // try from 0049bb94 to 0059bb9f has its CatchHandler @ 0049bcec */
            }
            lVar21 = -0x8000000000000000;
          }
LAB_0049bbf4:
          while( true ) {
            if (*param_2 == '\x01') {
              if (puStack_108 == puVar19) goto LAB_0049be1c;
            }
            else if (*param_2 == '\x02') {
              if (local_100 == (void *)lVar22) goto LAB_0049be1c;
            }
            else if (local_f8 == lVar21) goto LAB_0049be1c;
            pcVar11 = (char *)FUN_00393d04(&local_110);
                    /* try { // try from 0049bc40 to 0059bc47 has its CatchHandler @ 0049bd1c */
            if ((*pcVar11 == '\x01') && (iVar8 = FUN_003984d4(pcVar11), iVar8 == iVar7)) break;
            if (*local_110 == '\x02') {
              local_100 = (void *)((long)local_100 + 0x10);
            }
            else if (*local_110 == '\x01') {
              puVar17 = puStack_108;
              puVar20 = (undefined8 *)puStack_108[1];
              if ((undefined8 *)puStack_108[1] == (undefined8 *)0x0) {
                do {
                  puStack_108 = (undefined8 *)puVar17[2];
                    /* try { // try from 0049bc98 to 0059bc9b has its CatchHandler @ 0049bcd8 */
                  bVar6 = (undefined8 *)*puStack_108 != puVar17;
                  puVar17 = puStack_108;
                } while (bVar6);
              }
              else {
                do {
                    /* try { // try from 0049bc80 to 0059bc87 has its CatchHandler @ 0049bd80 */
                  puStack_108 = puVar20;
                  puVar20 = (undefined8 *)*puStack_108;
                } while ((undefined8 *)*puStack_108 != (undefined8 *)0x0);
              }
            }
            else {
              local_f8 = local_f8 + 1;
            }
            if (local_110 != param_2) {
              uVar13 = FUN_0086ac5c(0x20);
              local_120 = (char *)FUN_0086ab34(0x40);
              puStack_128 = (undefined8 *)&DAT_00000030;
              local_130 = (char *)0x41;
              builtin_strncpy(local_120,"cannot compare iterators of different containers",0x31);
              FUN_00393b1c(uVar13,0xd4,&local_130,local_110);
              if (*(long *)(lVar3 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar13,&PTR_PTR_00876608,FUN_0036b254);
              }
              goto LAB_0049c428;
            }
          }
          if (((DAT_0095e848 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0095e848), iVar8 != 0)) {
            FUN_0049c898();
            DAT_0095e840 = FUN_0049c920(&DAT_0095e068);
            FUN_00850a04(&DAT_0095e848);
          }
          uVar13 = DAT_0095e840;
                    /* try { // try from 0049bcd0 to 0059bcd7 has its CatchHandler @ 0049bd1c */
          puStack_128 = (undefined8 *)0x0;
          local_120 = (char *)0x0;
                    /* catch() { ... } // from try @ 0049bc98 with catch @ 0049bcd8
                       try { // try from 0049bcd8 to 0059bdaf has its CatchHandler @ 0049b9d4 */
          local_118 = 0x8000000000000000;
          local_130 = pcVar11;
                    /* catch() { ... } // from try @ 0049bb94 with catch @ 0049bcec */
          if (*pcVar11 == '\x01') {
            puVar20 = (undefined8 *)(*(long *)(pcVar11 + 8) + 8);
            puVar19 = (undefined8 *)*puVar20;
            puVar17 = puVar20;
            if (puVar19 != (undefined8 *)0x0) {
              do {
                    /* catch() { ... } // from try @ 0049bc40 with catch @ 0049bd1c
                       catch() { ... } // from try @ 0049bcd0 with catch @ 0049bd1c */
                    /* catch() { ... } // from try @ 0049baac with catch @ 0049bd20 */
                uVar10 = FUN_008260e8(puVar19 + 4,uVar13);
                    /* catch() { ... } // from try @ 0049bbcc with catch @ 0049bd24 */
                puVar1 = puVar19;
                if ((uVar10 & 0x80000000) != 0) {
                  puVar1 = puVar17;
                  puVar19 = puVar19 + 1;
                }
                puVar19 = (undefined8 *)*puVar19;
                puVar17 = puVar1;
              } while (puVar19 != (undefined8 *)0x0);
              if ((puVar1 != puVar20) && (iVar8 = FUN_008260e8(puVar1 + 4,uVar13), iVar8 < 1)) {
                puVar20 = puVar1;
              }
            }
          }
          else {
            puVar20 = puStack_128;
            if (*pcVar11 == '\x02') {
              local_120 = *(char **)(*(long *)(pcVar11 + 8) + 8);
                    /* catch() { ... } // from try @ 0049bb5c with catch @ 0049bd04 */
            }
            else {
              local_118 = 1;
            }
          }
          puStack_128 = puVar20;
          uStack_198 = 0;
          local_190 = (void *)0x0;
                    /* catch() { ... } // from try @ 0049ba58 with catch @ 0049bd80
                       catch() { ... } // from try @ 0049bc80 with catch @ 0049bd80 */
          local_188 = 0x8000000000000000;
          if (*pcVar11 == '\x02') {
            local_190 = *(void **)(*(long *)(pcVar11 + 8) + 8);
                    /* try { // try from 0049bdb0 to 0059be2f has its CatchHandler @ 0049bdb0
                       catch() { ... } // from try @ 0049bdb0 with catch @ 0049bdb0
                       catch() { ... } // from try @ 0049be48 with catch @ 0049bdb0
                       catch() { ... } // from try @ 0049cb78 with catch @ 0049bdb0
                       catch() { ... } // from try @ 0049cddc with catch @ 0049bdb0
                       catch() { ... } // from try @ 0049cdfc with catch @ 0049bdb0 */
          }
          else if (*pcVar11 == '\x01') {
            uStack_198 = *(long *)(pcVar11 + 8) + 8;
          }
          else {
            local_188 = 1;
          }
          local_1a0 = pcVar11;
          uVar10 = FUN_003939d4(&local_130,&local_1a0);
          if (((uVar10 & 1) == 0) &&
             (pcVar11 = (char *)FUN_00395b68(&local_130), *pcVar11 == '\x03')) {
            uVar13 = FUN_00395b68(&local_130);
            local_1a0 = (char *)0x0;
            uStack_198 = 0;
            local_190 = (void *)0x0;
            FUN_003657f0(uVar13,&local_1a0);
            if (((ulong)local_180 & 1) != 0) {
              free(local_170);
            }
            uStack_178 = uStack_198;
            local_180 = local_1a0;
            local_170 = local_190;
          }
LAB_0049be1c:
          uVar18 = (ulong)local_180 >> 1 & 0x7f;
          uVar10 = uVar18;
          if (((ulong)local_180 & 1) != 0) {
            uVar10 = uStack_178;
          }
                    /* try { // try from 0049be30 to 0059be47 has its CatchHandler @ 0049cd34 */
          if (uVar10 == 0) {
            FUN_00826250(&local_180,&local_b0);
            uVar10 = (ulong)local_180 >> 1 & 0x7f;
            if (((ulong)local_180 & 1) != 0) {
              uVar10 = uStack_178;
            }
            if (uVar10 != 0) goto LAB_0049be40;
LAB_0049bef0:
            if (((DAT_0095e860 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0095e860), iVar8 != 0)) {
              FUN_0049c95c();
              if (DAT_0095fcf6 != '\0') {
                DAT_0095fcf6 = '\0';
                _DAT_0095fcc0 = _DAT_0095fcc0 ^ 0xb7254b41679f795d;
                uRam000000000095fcc8 = uRam000000000095fcc8 ^ 0xb7254b41679f795d;
                _DAT_0095fcd0 = _DAT_0095fcd0 ^ 0xb7254b41679f795d;
                uRam000000000095fcd8 = uRam000000000095fcd8 ^ 0xb7254b41679f795d;
                _DAT_0095fce0 = _DAT_0095fce0 ^ 0xb7254b41679f795d;
                uRam000000000095fce8 = uRam000000000095fce8 ^ 0xb7254b41679f795d;
                DAT_0095fcf4 = DAT_0095fcf4 ^ 0x41;
                DAT_0095fcf5 = DAT_0095fcf5 ^ 0x4b;
                DAT_0095fcf0 = DAT_0095fcf0 ^ 0x679f795d;
              }
              DAT_0095e858 = &DAT_0095fcc0;
              FUN_00850a04(&DAT_0095e860);
            }
            FUN_007b14c0(DAT_0095e858,iVar7);
          }
          else {
            if (((ulong)local_180 & 1) != 0) {
              uVar18 = uStack_178;
            }
            if (uVar18 == 0) goto LAB_0049bef0;
LAB_0049be40:
            local_1a8 = (undefined8 *)0x0;
                    /* try { // try from 0049be48 to 0059bf2f has its CatchHandler @ 0049bdb0 */
            local_1a8 = (undefined8 *)FUN_0086ab34(0x18);
            pvVar4 = local_170;
            uVar10 = uStack_178;
            pcVar11 = local_180;
            uStack_178 = 0;
            local_170 = (void *)0x0;
            local_180 = (char *)0x0;
            local_1a8[1] = uVar10;
            *local_1a8 = pcVar11;
            local_1a8[2] = pvVar4;
            puVar14 = (undefined1 *)FUN_0036404c(local_150,&DAT_0016ccbf);
            puVar19 = *(undefined8 **)(puVar14 + 8);
            *puVar14 = 3;
            *(undefined8 **)(puVar14 + 8) = local_1a8;
            local_1a8 = puVar19;
            FUN_00366678(&local_1a8);
            FUN_003cf01c(param_3,local_150);
            FUN_0036417c(param_1,local_150);
          }
          if (((ulong)local_180 & 1) != 0) {
            free(local_170);
          }
        }
      }
      FUN_00366678(auStack_148,local_150[0]);
    }
                    /* try { // try from 0049bf30 to 0059bf37 has its CatchHandler @ 0049ccd8 */
    if (*local_d0 == '\x02') {
      local_c0 = local_c0 + 0x10;
    }
    else if (*local_d0 == '\x01') {
      plVar16 = local_c8;
      plVar5 = (long *)local_c8[1];
      if ((long *)local_c8[1] == (long *)0x0) {
        do {
          local_c8 = (long *)plVar16[2];
          bVar6 = (long *)*local_c8 != plVar16;
          plVar16 = local_c8;
        } while (bVar6);
      }
      else {
        do {
          local_c8 = plVar5;
          plVar5 = (long *)*local_c8;
        } while ((long *)*local_c8 != (long *)0x0);
      }
    }
    else {
      local_b8 = local_b8 + 1;
                    /* try { // try from 0049bf88 to 0059bf8f has its CatchHandler @ 0049cd28 */
    }
  } while( true );
}


/* ELF VA 0x0039c42c | FUN_0049c42c */

void FUN_0049c42c(void)

{
  int iVar1;
  
                    /* try { // try from 0049c430 to 0059c43b has its CatchHandler @ 0049cca0 */
  if (((DAT_0095e820 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e820), iVar1 != 0)) {
    DAT_0095e064 = 1;
    DAT_0095e060 = 0xe575c12e;
    __cxa_atexit(FUN_0049c4e4,&DAT_0095e060,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e820);
    return;
  }
  return;
}


/* ELF VA 0x0039c4b4 | FUN_0049c4b4 */

void FUN_0049c4b4(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 0049c4dc to 0059c4e7 has its CatchHandler @ 0049cd6c */
    *param_1 = *param_1 ^ 0xe519b35b;
  }
  return;
}


/* ELF VA 0x0039c4e4 | FUN_0049c4e4 */

void FUN_0049c4e4(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039c4f0 | FUN_0049c4f0 */

long FUN_0049c4f0(char *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 == '\x03') && (*(long *)(param_1 + 8) != 0)) {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return *(long *)(param_1 + 8);
    }
  }
  else {
    uVar2 = FUN_0086ac5c(0x20);
    local_58 = FUN_00365b9c(param_1);
                    /* try { // try from 0049c574 to 0059c5a3 has its CatchHandler @ 0049cd70 */
    FUN_0039b45c(auStack_50,"incompatible ReferenceType for get_ref, actual type is ",&local_58);
    FUN_00365918(uVar2,0x12f,auStack_50,param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 0049c5bc to 0059c5cf has its CatchHandler @ 0049cd24 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039c618 | FUN_0049c618 */

void FUN_0049c618(void)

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
                    /* try { // try from 0049c63c to 0059c6a3 has its CatchHandler @ 0049cca8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xe8a27503042042ac;
  local_60 = 0xcdb562552b2e7e98;
  uStack_48 = 0xa273423a2241b3;
  uStack_50 = 0xf0a327473c3b5da2;
  uStack_39 = 0xc76306642f44e3ea;
  local_41 = 0xa5;
  uStack_40 = 0xb327477c7649aa;
  if (((DAT_0095e838 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e838), iVar2 != 0)) {
    FUN_0049c6fc(&DAT_0095fb18,&local_60);
                    /* try { // try from 0049c6b0 to 0059c6c7 has its CatchHandler @ 0049cc5c */
    __cxa_atexit(FUN_0049c884,&DAT_0095fb18,&PTR_LOOP_008764b0);
                    /* try { // try from 0049c6c8 to 0059c6d3 has its CatchHandler @ 0049cc40 */
    FUN_00850a04(&DAT_0095e838);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039c6fc | FUN_0049c6fc */

void FUN_0049c6fc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2f] = 1;
                    /* try { // try from 0049c708 to 0059c723 has its CatchHandler @ 0049cc58 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0049c728 to 0059c743 has its CatchHandler @ 0049cc54 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0049c748 to 0059c7ab has its CatchHandler @ 0049cc60 */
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
                    /* try { // try from 0049c7d4 to 0059c7df has its CatchHandler @ 0049cc9c */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0049c7e4 to 0059c7eb has its CatchHandler @ 0049cc88 */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0049c7ec to 0059c7fb has its CatchHandler @ 0049cc70 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 0049c81c to 0059c82b has its CatchHandler @ 0049cc6c */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 0049c838 to 0059c843 has its CatchHandler @ 0049cd70 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 0049c850 to 0059c863 has its CatchHandler @ 0049cd14 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 0049c864 to 0059c86f has its CatchHandler @ 0049ccc0 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  return;
}


/* ELF VA 0x0039c884 | FUN_0049c884 */

void FUN_0049c884(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0039c898 | FUN_0049c898 */

void FUN_0049c898(void)

{
  int iVar1;
  
  if (((DAT_0095e850 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e850), iVar1 != 0)) {
    DAT_0095e06c = 1;
    DAT_0095e068 = 0x7919c5ce;
    __cxa_atexit(FUN_0049c950,&DAT_0095e068,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e850);
    return;
  }
  return;
}


/* ELF VA 0x0039c920 | FUN_0049c920 */

void FUN_0049c920(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x7975b7bb;
  }
  return;
}


/* ELF VA 0x0039c950 | FUN_0049c950 */

void FUN_0049c950(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039c95c | FUN_0049c95c */

void FUN_0049c95c(void)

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
                    /* try { // try from 0049c980 to 0059c98f has its CatchHandler @ 0049cc68 */
  uStack_58 = 0xde4e38613af41632;
  local_60 = 0xff572e3715fa2a06;
  uStack_48 = 0xde512a2f47a51d78;
  uStack_50 = 0x8a41226103fa092d;
  uStack_38 = 0x242f47d32b08;
  local_40 = 0x975c2a2d17bf1c2b;
  uStack_32 = 0x9751;
  uStack_30 = 0x4b2509ea163b;
                    /* try { // try from 0049c9a4 to 0059c9af has its CatchHandler @ 0049cc64 */
  if (((DAT_0095e868 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e868), iVar2 != 0)) {
    FUN_0049ca48(&DAT_0095fcc0,&local_60);
    __cxa_atexit(FUN_0049cc08,&DAT_0095fcc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e868);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039ca48 | FUN_0049ca48 */

void FUN_0049ca48(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0049cb24 to 0059cb2f has its CatchHandler @ 0049ccd4 */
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
                    /* try { // try from 0049cb74 to 0059cb77 has its CatchHandler @ 0049cc2c */
                    /* try { // try from 0049cb78 to 0059cdd3 has its CatchHandler @ 0049bdb0 */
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


/* ELF VA 0x0039cc08 | FUN_0049cc08 */

void FUN_0049cc08(undefined8 *param_1)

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


/* ELF VA 0x0039cc20 | FUN_0049cc20 */

void FUN_0049cc20(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
                    /* catch() { ... } // from try @ 0049cb74 with catch @ 0049cc2c */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0049c6c8 with catch @ 0049cc40 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x50b4;
                    /* catch() { ... } // from try @ 0049c728 with catch @ 0049cc54 */
                    /* catch() { ... } // from try @ 0049c708 with catch @ 0049cc58 */
  local_50 = 0x45639859252e6c80;
                    /* catch() { ... } // from try @ 0049c6b0 with catch @ 0049cc5c */
  uStack_3e = 0x3fbf687d944e316b;
  uStack_46 = 0x7f74900f0a20;
  uStack_40 = 0x5abc;
                    /* catch() { ... } // from try @ 0049c748 with catch @ 0049cc60 */
                    /* catch() { ... } // from try @ 0049c9a4 with catch @ 0049cc64 */
  if (((DAT_0095e880 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e880), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0049c7d4 with catch @ 0049cc9c */
                    /* catch() { ... } // from try @ 0049c430 with catch @ 0049cca0 */
                    /* catch() { ... } // from try @ 0049c248 with catch @ 0049cca4 */
                    /* catch() { ... } // from try @ 0049c63c with catch @ 0049cca8 */
    FUN_0049cd04(&DAT_0095f6bc,&local_50);
                    /* catch() { ... } // from try @ 0049c898 with catch @ 0049ccac */
                    /* catch() { ... } // from try @ 0049c864 with catch @ 0049ccc0 */
    __cxa_atexit(FUN_0049cde4,&DAT_0095f6bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e880);
                    /* catch() { ... } // from try @ 0049cb24 with catch @ 0049ccd4 */
  }
                    /* catch() { ... } // from try @ 0049c980 with catch @ 0049cc68 */
                    /* catch() { ... } // from try @ 0049c81c with catch @ 0049cc6c */
                    /* catch() { ... } // from try @ 0049c7ec with catch @ 0049cc70 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0049c7e4 with catch @ 0049cc88 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039cd04 | FUN_0049cd04 */

void FUN_0049cd04(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0049c168 with catch @ 0049cd0c */
  param_1[0x1a] = 1;
                    /* catch() { ... } // from try @ 0049c850 with catch @ 0049cd14 */
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0049c600 with catch @ 0049cd18 */
                    /* catch() { ... } // from try @ 0049c5e8 with catch @ 0049cd1c */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0049c5d0 with catch @ 0049cd20 */
                    /* catch() { ... } // from try @ 0049c5bc with catch @ 0049cd24 */
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0049bf88 with catch @ 0049cd28 */
                    /* catch() { ... } // from try @ 0049c150 with catch @ 0049cd2c */
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0049be30 with catch @ 0049cd34 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0049c340 with catch @ 0049cd6c
                       catch() { ... } // from try @ 0049c4dc with catch @ 0049cd6c */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 0049c574 with catch @ 0049cd70
                       catch() { ... } // from try @ 0049c838 with catch @ 0049cd70 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 0049c058 with catch @ 0049cd90 */
                    /* catch() { ... } // from try @ 0049c048 with catch @ 0049cd94 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0049cdd4 to 0059cddb has its CatchHandler @ 0049cdf4 */
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0049cddc to 0059cdf7 has its CatchHandler @ 0049bdb0 */
  param_1[0x19] = param_2[0x19];
  return;
}


/* ELF VA 0x0039cde4 | FUN_0049cde4 */

void FUN_0049cde4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 0049cdd4 with catch @ 0049cdf4 */
  return;
}


/* ELF VA 0x0039cdf8 | FUN_0049cdf8 */

void FUN_0049cdf8(ulong *param_1)

{
                    /* try { // try from 0049cdfc to 0059ce17 has its CatchHandler @ 0049bdb0 */
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* catch() { ... } // from try @ 0049cdf8 with catch @ 0049ce14 */
                    /* try { // try from 0049ce18 to 0059ce87 has its CatchHandler @ 0049ce18
                       catch() { ... } // from try @ 0049ce18 with catch @ 0049ce18
                       catch() { ... } // from try @ 0049cf00 with catch @ 0049ce18
                       catch() { ... } // from try @ 0049d04c with catch @ 0049ce18 */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xdb;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x3f;
    param_1[1] = param_1[1] ^ 0xd11fd2f574b3fdb;
    *param_1 = *param_1 ^ 0xd11fd2f574b3fdb;
    param_1[2] = param_1[2] ^ 0xd11fd2f574b3fdb;
  }
  return;
}


/* ELF VA 0x0039ce50 | FUN_0049ce50 */

void FUN_0049ce50(void)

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
  uStack_48 = 0xac59fcd4ac60;
                    /* try { // try from 0049ce88 to 0059ce8f has its CatchHandler @ 0049d0d4 */
  local_50 = 0x7b59a40fd3da9054;
  uStack_3a = 0xc10a849ff96b5647;
  uStack_42 = 0x414e;
  uStack_40 = 0xa818c79fa668;
  if (((DAT_0095e898 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e898), iVar2 != 0)) {
    FUN_0049cf34(&DAT_0095f7c4,&local_50);
    __cxa_atexit(FUN_0049d034,&DAT_0095f7c4,&PTR_LOOP_008764b0);
                    /* try { // try from 0049cf00 to 0059d03f has its CatchHandler @ 0049ce18 */
    FUN_00850a04(&DAT_0095e898);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0049cea8 to 0059ceff has its CatchHandler @ 0049d0d8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039cf34 | FUN_0049cf34 */

void FUN_0049cf34(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0039d034 | FUN_0049d034 */

void FUN_0049d034(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
                    /* try { // try from 0049d040 to 0059d04b has its CatchHandler @ 0049d0d8 */
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0039d048 | FUN_0049d048 */

void FUN_0049d048(ulong *param_1)

{
                    /* try { // try from 0049d04c to 0059d0ff has its CatchHandler @ 0049ce18 */
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x332bc179a1bfc30f;
    *param_1 = *param_1 ^ 0x332bc179a1bfc30f;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x79;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xc1;
    param_1[2] = param_1[2] ^ 0x332bc179a1bfc30f;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xa1bfc30f;
  }
  return;
}


/* ELF VA 0x0039d0bc | FUN_0049d0bc */

void FUN_0049d0bc(void)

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
                    /* catch() { ... } // from try @ 0049ce88 with catch @ 0049d0d4 */
                    /* catch() { ... } // from try @ 0049cea8 with catch @ 0049d0d8
                       catch() { ... } // from try @ 0049d040 with catch @ 0049d0d8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x72c974859206ecc8;
  local_60 = 0x53d772d3bd08d0fc;
  uStack_48 = 0x7fc070cbae05e087;
  uStack_50 = 0x7ed676c7ef19edc2;
  uStack_38 = 0x806f95ef53ae87;
  local_40 = 0x63c97b80b75da39d;
  uStack_31 = 0x6dfbcb77;
  if (((DAT_0095e8b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e8b0), iVar2 != 0)) {
    FUN_0049d1ac(&DAT_0095fc40,&local_60);
    __cxa_atexit(FUN_0049d354,&DAT_0095fc40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e8b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039d1ac | FUN_0049d1ac */

void FUN_0049d1ac(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049d2e8 with catch @ 0049d204
                       catch(type#1 @ 00000000) { ... } // from try @ 0049d324 with catch @ 0049d204
                       catch(type#1 @ 00000000) { ... } // from try @ 0049d3f0 with catch @ 0049d204
                        */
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
                    /* try { // try from 0049d264 to 0059d2a7 has its CatchHandler @ 0049d3f8 */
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
                    /* try { // try from 0049d2cc to 0059d2e7 has its CatchHandler @ 0049d410 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 0049d2e8 to 0059d313 has its CatchHandler @ 0049d204 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 0049d314 to 0059d323 has its CatchHandler @ 0049d400 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 0049d324 to 0059d3e3 has its CatchHandler @ 0049d204 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  return;
}


/* ELF VA 0x0039d354 | FUN_0049d354 */

void FUN_0049d354(undefined8 *param_1)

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


/* ELF VA 0x0039d36c | FUN_0049d36c */

void FUN_0049d36c(void)

{
  int iVar1;
  
  if (((DAT_0095e8c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e8c8), iVar1 != 0)) {
    DAT_0095f0da = 1;
    DAT_0095f0d0 = 0x9eba1368f080c357;
    DAT_0095f0d8 = 0xbb57;
    __cxa_atexit(FUN_0049d434,&DAT_0095f0d0,&PTR_LOOP_008764b0);
                    /* try { // try from 0049d3e4 to 0059d3ef has its CatchHandler @ 0049d3f4 */
    FUN_00850a04(&DAT_0095e8c8);
    return;
  }
  return;
}


/* ELF VA 0x0039d3f0 | FUN_0049d3f0 */

void FUN_0049d3f0(ulong *param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049d3e4 with catch @ 0049d3f4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049d264 with catch @ 0049d3f8
                        */
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049d314 with catch @ 0049d400
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049d2cc with catch @ 0049d410
                        */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x67;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbb;
    *param_1 = *param_1 ^ 0xabff235bc3b1bb67;
  }
  return;
}


/* ELF VA 0x0039d434 | FUN_0049d434 */

void FUN_0049d434(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039d444 | FUN_0049d444 */

void FUN_0049d444(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe9cec3deeae09909;
  local_40 = 0x8cce9cdce8bd8f4a;
  if (((DAT_0095e8e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e8e0), iVar2 != 0)) {
    FUN_0049d548(&DAT_0095f320,&local_40);
    __cxa_atexit(FUN_0049d5d8,&DAT_0095f320,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e8e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039d520 | FUN_0049d520 */

void FUN_0049d520(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xe9bdb3bf87cfff65;
    *param_1 = *param_1 ^ 0xe9bdb3bf87cfff65;
  }
  return;
}


/* ELF VA 0x0039d548 | FUN_0049d548 */

void FUN_0049d548(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0039d5d8 | FUN_0049d5d8 */

void FUN_0049d5d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0039d5e4 | FUN_0049d5e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049d5e4(void)

{
  int iVar1;
  
  if (((DAT_0095e8f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e8f8), iVar1 != 0)) {
    _DAT_0095e058 = 0x1cf8b17;
    __cxa_atexit(FUN_0049d664,&DAT_0095e058,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e8f8);
    return;
  }
                    /* try { // try from 0049d60c to 0059d69f has its CatchHandler @ 0049d60c
                       catch() { ... } // from try @ 0049d60c with catch @ 0049d60c
                       catch() { ... } // from try @ 0049d6ac with catch @ 0049d60c */
  return;
}


/* ELF VA 0x0039d664 | FUN_0049d664 */

void FUN_0049d664(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039d674 | FUN_0049d674 */

void FUN_0049d674(void)

{
  int iVar1;
  
                    /* try { // try from 0049d6a0 to 0059d6ab has its CatchHandler @ 0049d70c */
  if (((DAT_0095e910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e910), iVar1 != 0)) {
                    /* try { // try from 0049d6ac to 0059d73b has its CatchHandler @ 0049d60c */
    DAT_0095f2ce = 1;
    DAT_0095f2c0 = 0xece3f82c8bcbc447;
    DAT_0095f2c8 = 0x9087c445;
    DAT_0095f2cc = 0x8d2c;
    __cxa_atexit(FUN_0049d768,&DAT_0095f2c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e910);
    return;
  }
  return;
}


/* ELF VA 0x0039d704 | FUN_0049d704 */

void FUN_0049d704(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0049d6a0 with catch @ 0049d70c */
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x43;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x8d;
    *param_1 = *param_1 ^ 0x85878d43e3a9ad2b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe3a9ad2b;
  }
  return;
}


/* ELF VA 0x0039d768 | FUN_0049d768 */

void FUN_0049d768(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039d778 | FUN_0049d778 */

void FUN_0049d778(void)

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
  uStack_38 = 0x451321d4e13;
  local_40 = 0xd3380e592f11460d;
  uStack_32 = 0xce13;
  uStack_30 = 0x6552325d410e;
  if (((DAT_0095e928 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e928), iVar2 != 0)) {
    FUN_0049d85c(&DAT_0095f4ca,&local_40);
    __cxa_atexit(FUN_0049d91c,&DAT_0095f4ca,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e928);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039d85c | FUN_0049d85c */

void FUN_0049d85c(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0049d864 to 0059d88f has its CatchHandler @ 0049d840 */
  param_1[0x16] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0049d85c with catch @ 0049d874 */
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


/* ELF VA 0x0039d91c | FUN_0049d91c */

void FUN_0049d91c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0039d92c | FUN_0049d92c */

void FUN_0049d92c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
                    /* catch() { ... } // from try @ 0049d994 with catch @ 0049d93c */
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x3d;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x65;
    param_1[1] = param_1[1] ^ 0xa767653d41732f61;
    *param_1 = *param_1 ^ 0xa767653d41732f61;
                    /* try { // try from 0049d988 to 0059d993 has its CatchHandler @ 0049d9c0 */
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x41732f61;
  }
  return;
}


/* ELF VA 0x0039d990 | FUN_0049d990 */

void FUN_0049d990(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
                    /* try { // try from 0049d994 to 0059d9d7 has its CatchHandler @ 0049d93c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xff;
                    /* catch() { ... } // from try @ 0049d988 with catch @ 0049d9c0 */
  local_50 = 0xcaa38256571a6e1;
  uStack_3f = 0x8d08ba773d6976a6;
  uStack_47 = 0x4e438207460ba;
  uStack_40 = 0xe1;
  if (((DAT_0095e940 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e940), iVar2 != 0)) {
    FUN_0049da74(&DAT_0095f66c,&local_50);
    __cxa_atexit(FUN_0049db4c,&DAT_0095f66c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e940);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039da74 | FUN_0049da74 */

void FUN_0049da74(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0049dae0 with catch @ 0049da88 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0049dad4 to 0059dadf has its CatchHandler @ 0049db0c */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0049dae0 to 0059db23 has its CatchHandler @ 0049da88 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0049dad4 with catch @ 0049db0c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 0049db7c with catch @ 0049db24 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  return;
}


/* ELF VA 0x0039db4c | FUN_0049db4c */

void FUN_0049db4c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0039db60 | FUN_0049db60 */

void FUN_0049db60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
                    /* try { // try from 0049db70 to 0059db7b has its CatchHandler @ 0049dba8 */
                    /* try { // try from 0049db7c to 0059dbbf has its CatchHandler @ 0049db24 */
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x8d;
    param_1[1] = param_1[1] ^ 0x67c959490713cf8d;
    *param_1 = *param_1 ^ 0x67c959490713cf8d;
    param_1[2] = param_1[2] ^ 0x67c959490713cf8d;
  }
                    /* catch() { ... } // from try @ 0049db70 with catch @ 0049dba8 */
  return;
}


/* ELF VA 0x0039dbac | FUN_0049dbac */

void FUN_0049dbac(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0049dc18 with catch @ 0049dbc0 */
  if (((DAT_0095e958 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e958), iVar1 != 0)) {
                    /* try { // try from 0049dc0c to 0059dc17 has its CatchHandler @ 0049dc44 */
    DAT_0095f0ea = 1;
    DAT_0095f0e0 = 0x9f6baaea956f31d0;
    DAT_0095f0e8 = 0x5d8d;
                    /* try { // try from 0049dc18 to 0059dc5b has its CatchHandler @ 0049dbc0 */
    __cxa_atexit(FUN_0049dc78,&DAT_0095f0e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e958);
    return;
  }
  return;
}


/* ELF VA 0x0039dc30 | FUN_0049dc30 */

void FUN_0049dc30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 0049dc0c with catch @ 0049dc44 */
                    /* catch() { ... } // from try @ 0049dcb4 with catch @ 0049dc5c */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x5d;
    *param_1 = *param_1 ^ 0xf3078fc7ed035df5;
  }
  return;
}


/* ELF VA 0x0039dc78 | FUN_0049dc78 */

void FUN_0049dc78(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039dc88 | FUN_0049dc88 */

void FUN_0049dc88(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0039dca0 | FUN_0049dca0 */

void FUN_0049dca0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 0049dca8 to 0059dcb3 has its CatchHandler @ 0049dce0 */
                    /* try { // try from 0049dcb4 to 0059dcf7 has its CatchHandler @ 0049dc5c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9f5a432c4c9ef509;
  local_40 = 0xfa5a1c2e4ec3e34a;
  if (((DAT_0095e970 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e970), iVar2 != 0)) {
    FUN_0049dda4(&DAT_0095f331,&local_40);
    __cxa_atexit(FUN_0049de34,&DAT_0095f331,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e970);
  }
                    /* catch() { ... } // from try @ 0049dca8 with catch @ 0049dce0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039dd7c | FUN_0049dd7c */

void FUN_0049dd7c(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x9f29334d21b19365;
    *param_1 = *param_1 ^ 0x9f29334d21b19365;
  }
  return;
}


/* ELF VA 0x0039dda4 | FUN_0049dda4 */

void FUN_0049dda4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0039de34 | FUN_0049de34 */

void FUN_0049de34(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0039de40 | FUN_0049de40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049de40(void)

{
  int iVar1;
  
  if (((DAT_0095e988 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e988), iVar1 != 0)) {
    _DAT_0095e05c = 0x1b1e717;
    __cxa_atexit(FUN_0049dec0,&DAT_0095e05c,&PTR_LOOP_008764b0);
                    /* try { // try from 0049deb0 to 0059deb3 has its CatchHandler @ 0049deec */
                    /* try { // try from 0049deb4 to 0059df03 has its CatchHandler @ 0049de68 */
    FUN_00850a04(&DAT_0095e988);
    return;
  }
                    /* catch() { ... } // from try @ 0049deb4 with catch @ 0049de68 */
  return;
}


/* ELF VA 0x0039dec0 | FUN_0049dec0 */

void FUN_0049dec0(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039ded0 | FUN_0049ded0 */

void FUN_0049ded0(void)

{
  int iVar1;
  
  if (((DAT_0095e9a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e9a0), iVar1 != 0)) {
                    /* try { // try from 0049df28 to 0059e023 has its CatchHandler @ 0049df28
                       catch(type#1 @ 00000000) { ... } // from try @ 0049df28 with catch @ 0049df28
                        */
    DAT_0095f2de = 1;
    DAT_0095f2d0 = 0x39976e6417d73140;
    DAT_0095f2d8 = 0x5b9e7d1d;
    DAT_0095f2dc = 0x4b3a;
    __cxa_atexit(FUN_0049dfc4,&DAT_0095f2d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e9a0);
    return;
  }
                    /* catch() { ... } // from try @ 0049deb0 with catch @ 0049deec */
  return;
}


/* ELF VA 0x0039df60 | FUN_0049df60 */

void FUN_0049df60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x49;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x4b;
    *param_1 = *param_1 ^ 0x55fb4b496fbb5d65;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x6fbb5d65;
  }
  return;
}


/* ELF VA 0x0039dfc4 | FUN_0049dfc4 */

void FUN_0049dfc4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039dfd4 | FUN_0049dfd4 */

void FUN_0049dfd4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0039dfec | FUN_0049dfec */

void FUN_0049dfec(void)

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
  uStack_58 = 0x1a8cd03d0aa4a070;
  local_60 = 0x3b9fc26b25aa9c44;
  uStack_48 = 0x1788d0723ba3ae3f;
  uStack_50 = 0x182c13d30a1a66b;
  uStack_38 = 0x2723aaa86d;
                    /* try { // try from 0049e024 to 0059e02b has its CatchHandler @ 0049e048 */
  local_40 = 0x1299877638a0a73f;
  uStack_33 = 0xbdd87;
  uStack_30 = 0x1d2fa3a33a;
  if (((DAT_0095e9b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e9b8), iVar2 != 0)) {
    FUN_0049e0d8(&DAT_0095fc80,&local_60);
    __cxa_atexit(FUN_0049e290,&DAT_0095fc80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e9b8);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e024 with catch @ 0049e048
                        */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0049e04c to 0059e16f has its CatchHandler @ 0049e04c
                       catch(type#1 @ 00000000) { ... } // from try @ 0049e04c with catch @ 0049e04c
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039e0d8 | FUN_0049e0d8 */

void FUN_0049e0d8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0049e170 to 0059e177 has its CatchHandler @ 0049e194 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e170 with catch @ 0049e194
                        */
                    /* try { // try from 0049e198 to 0059e2a7 has its CatchHandler @ 0049e198
                       catch(type#1 @ 00000000) { ... } // from try @ 0049e198 with catch @ 0049e198
                       catch(type#1 @ 00000000) { ... } // from try @ 0049e2b0 with catch @ 0049e198
                        */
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
  return;
}


/* ELF VA 0x0039e290 | FUN_0049e290 */

void FUN_0049e290(undefined8 *param_1)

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


/* ELF VA 0x0039e2a8 | FUN_0049e2a8 */

void FUN_0049e2a8(void)

{
  int iVar1;
  
                    /* try { // try from 0049e2b0 to 0059e2fb has its CatchHandler @ 0049e198 */
  if (((DAT_0095e9d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e9d0), iVar1 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e2a8 with catch @ 0049e2f8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e7f4 with catch @ 0049e2fc
                        */
    DAT_0095f0fa = 1;
    DAT_0095f0f0 = 0x62ecad3ba6ca9fbf;
    DAT_0095f0f8 = 0xe7bb;
    __cxa_atexit(FUN_0049e36c,&DAT_0095f0f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e9d0);
    return;
  }
  return;
}


/* ELF VA 0x0039e32c | FUN_0049e32c */

void FUN_0049e32c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe7;
    *param_1 = *param_1 ^ 0x51d59b0995fbe78f;
  }
  return;
}


/* ELF VA 0x0039e36c | FUN_0049e36c */

void FUN_0049e36c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039e37c | FUN_0049e37c */

void FUN_0049e37c(void)

{
  int iVar1;
  
  if (((DAT_0095e9e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095e9e8), iVar1 != 0)) {
    DAT_0095efc0 = 0x1cd;
    DAT_0095efb8 = 0xb344601ce760f5fd;
    __cxa_atexit(FUN_0049e438,&DAT_0095efb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095e9e8);
    return;
  }
  return;
}


/* ELF VA 0x0039e400 | FUN_0049e400 */

void FUN_0049e400(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 0049e42c to 0059e437 has its CatchHandler @ 0049e8bc */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *param_1 = *param_1 ^ 0x837d512bdf218dcd;
  }
  return;
}


/* ELF VA 0x0039e438 | FUN_0049e438 */

void FUN_0049e438(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 0049e440 to 0059e447 has its CatchHandler @ 0049e8b8 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039e448 | FUN_0049e448 */

void FUN_0049e448(void)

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
  uStack_58 = 0x56a544379e3c601c;
  local_60 = 0x77bb4261b1325c28;
  uStack_48 = 0x1fac4073aa256d53;
  uStack_50 = 0x7186745de3236116;
  uStack_38 = 0x5ad4263a0326516;
  local_40 = 0x4de95372a4256e07;
  local_30 = 0x3fb14b7be62f3f53;
  if (((DAT_0095ea00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ea00), iVar2 != 0)) {
                    /* try { // try from 0049e4d8 to 0059e4df has its CatchHandler @ 0049e8b0 */
    FUN_0049e534(&DAT_0095fd38,&local_60);
                    /* try { // try from 0049e4f4 to 0059e50b has its CatchHandler @ 0049e898 */
    __cxa_atexit(FUN_0049e704,&DAT_0095fd38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ea00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0049e4b8 to 0059e4c3 has its CatchHandler @ 0049e8b4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039e534 | FUN_0049e534 */

void FUN_0049e534(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x38] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0049e58c to 0059e593 has its CatchHandler @ 0049e868 */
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
  return;
}


/* ELF VA 0x0039e704 | FUN_0049e704 */

void FUN_0049e704(undefined8 *param_1)

{
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 0049e718 to 0059e727 has its CatchHandler @ 0049e854 */
  return;
}


/* ELF VA 0x0039e71c | FUN_0049e71c */

void FUN_0049e71c(void)

{
  int iVar1;
  
  if (((DAT_0095ea18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ea18), iVar1 != 0)) {
                    /* try { // try from 0049e75c to 0059e767 has its CatchHandler @ 0049e840 */
    DAT_0095f10a = 1;
    DAT_0095f100 = 0x48ba27a9764e3d09;
    DAT_0095f108 = 0x450d;
    __cxa_atexit(FUN_0049e7e8,&DAT_0095f100,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ea18);
    return;
  }
  return;
}


/* ELF VA 0x0039e7a0 | FUN_0049e7a0 */

void FUN_0049e7a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 0049e7d4 to 0059e7db has its CatchHandler @ 0049e864 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x39;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x45;
    *param_1 = *param_1 ^ 0x7b83119b457f4539;
  }
  return;
}


/* ELF VA 0x0039e7e8 | FUN_0049e7e8 */

void FUN_0049e7e8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
                    /* try { // try from 0049e7f0 to 0059e7f3 has its CatchHandler @ 0049e818 */
  *param_1 = 0;
                    /* try { // try from 0049e7f4 to 0059e8e7 has its CatchHandler @ 0049e2fc */
  return;
}


/* ELF VA 0x0039e7f8 | FUN_0049e7f8 */

void FUN_0049e7f8(void)

{
  int iVar1;
  
  if (((DAT_0095ea30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ea30), iVar1 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e75c with catch @ 0049e840
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e718 with catch @ 0049e854
                        */
    DAT_0095efd0 = 0x191;
    DAT_0095efc8 = 0x9b3a3e280bb875a1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e7d4 with catch @ 0049e864
                        */
    __cxa_atexit(FUN_0049e8b4,&DAT_0095efc8,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e58c with catch @ 0049e868
                        */
    FUN_00850a04(&DAT_0095ea30);
    return;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e7f0 with catch @ 0049e818
                        */
  return;
}


/* ELF VA 0x0039e87c | FUN_0049e87c */

void FUN_0049e87c(ulong *param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e50c with catch @ 0049e880
                        */
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e4f4 with catch @ 0049e898
                        */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x91;
    *param_1 = *param_1 ^ 0xab030f1f33f90d91;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e4d8 with catch @ 0049e8b0
                        */
  return;
}


/* ELF VA 0x0039e8b4 | FUN_0049e8b4 */

void FUN_0049e8b4(undefined8 *param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e440 with catch @ 0049e8b8
                        */
  *(undefined1 *)(param_1 + 1) = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e42c with catch @ 0049e8bc
                        */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039e8c4 | FUN_0049e8c4 */

void FUN_0049e8c4(void)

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
                    /* try { // try from 0049e8e8 to 0059e933 has its CatchHandler @ 0049e8e8
                       catch(type#1 @ 00000000) { ... } // from try @ 0049e8e8 with catch @ 0049e8e8
                       catch(type#1 @ 00000000) { ... } // from try @ 0049e958 with catch @ 0049e8e8
                       catch(type#1 @ 00000000) { ... } // from try @ 0049ea3c with catch @ 0049e8e8
                       catch(type#1 @ 00000000) { ... } // from try @ 0049ea5c with catch @ 0049e8e8
                        */
  uStack_58 = 0x3c578843a478d896;
  local_60 = 0x1d498e158b76e4a2;
  uStack_48 = 0x755e8c079061d5d9;
  uStack_50 = 0x1b74b829d967d99c;
  uStack_38 = 0x3d589f029460de94;
  local_40 = 0x7555840a8a61d28f;
  local_30 = 0xf9;
  if (((DAT_0095ea48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ea48), iVar2 != 0)) {
    FUN_0049e9b0(&DAT_0095fb80,&local_60);
                    /* try { // try from 0049e958 to 0059ea1f has its CatchHandler @ 0049e8e8 */
    __cxa_atexit(FUN_0049eb48,&DAT_0095fb80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ea48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0049e934 to 0059e957 has its CatchHandler @ 0049e9e4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039e9b0 | FUN_0049e9b0 */

void FUN_0049e9b0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x31] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049e934 with catch @ 0049e9e4
                        */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0049ea20 to 0059ea3b has its CatchHandler @ 0049ea54 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0049ea3c to 0059ea57 has its CatchHandler @ 0049e8e8 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049ea20 with catch @ 0049ea54
                        */
                    /* try { // try from 0049ea58 to 0059ea5b has its CatchHandler @ 0049ea74 */
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 0049ea5c to 0059ea77 has its CatchHandler @ 0049e8e8 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049ea58 with catch @ 0049ea74
                        */
                    /* try { // try from 0049ea78 to 0059eb5b has its CatchHandler @ 0049ea78
                       catch() { ... } // from try @ 0049ea78 with catch @ 0049ea78
                       catch() { ... } // from try @ 0049ebb4 with catch @ 0049ea78
                       catch() { ... } // from try @ 0049ec30 with catch @ 0049ea78 */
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
  return;
}


/* ELF VA 0x0039eb48 | FUN_0049eb48 */

void FUN_0049eb48(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 0049eb5c to 0059eb6f has its CatchHandler @ 0049ec8c */
  return;
}


/* ELF VA 0x0039eb60 | FUN_0049eb60 */

void FUN_0049eb60(void)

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
  
                    /* try { // try from 0049eb74 to 0059ebb3 has its CatchHandler @ 0049ec70 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x11be446362248e36;
  local_60 = 0xb9962354d2ab202;
  uStack_48 = 0x2a8f27264c218e29;
  uStack_50 = 0x308e75636b01a40b;
  uStack_38 = 0x209f662e4c268c79;
  local_40 = 0x318e6f204b2e912a;
  local_30 = 0xe131;
  if (((DAT_0095ea60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ea60), iVar2 != 0)) {
                    /* try { // try from 0049ebf0 to 0059ec2f has its CatchHandler @ 0049ec30 */
    FUN_0049ec4c(&DAT_0095fc00,&local_60);
    __cxa_atexit(FUN_0049edec,&DAT_0095fc00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ea60);
  }
                    /* try { // try from 0049ebb4 to 0059ebc7 has its CatchHandler @ 0049ea78 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0049ebc8 to 0059ebcf has its CatchHandler @ 0049ec6c */
                    /* try { // try from 0049ebd0 to 0059ebeb has its CatchHandler @ 0049ec54 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039ec4c | FUN_0049ec4c */

void FUN_0049ec4c(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0049ebd0 with catch @ 0049ec54 */
  param_1[0x32] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0049ebc8 with catch @ 0049ec6c */
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0049eb74 with catch @ 0049ec70 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0049eb5c with catch @ 0049ec8c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0049ecb4 to 0059edff has its CatchHandler @ 0049ecb4
                       catch() { ... } // from try @ 0049ecb4 with catch @ 0049ecb4
                       catch() { ... } // from try @ 0049ee08 with catch @ 0049ecb4
                       catch() { ... } // from try @ 0049eea8 with catch @ 0049ecb4 */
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


/* ELF VA 0x0039edec | FUN_0049edec */

void FUN_0049edec(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 0049ee00 to 0059ee07 has its CatchHandler @ 0049eea8 */
  return;
}


/* ELF VA 0x0039ee04 | FUN_0049ee04 */

undefined * FUN_0049ee04(void)

{
  int iVar1;
  
                    /* try { // try from 0049ee08 to 0059ee4f has its CatchHandler @ 0049ecb4 */
  if (((DAT_0095ea88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ea88), iVar1 != 0)) {
    FUN_0049f1bc();
                    /* try { // try from 0049ee50 to 0059ee63 has its CatchHandler @ 0049eee4 */
    FUN_0049f3e0(&DAT_0095f842);
                    /* try { // try from 0049ee68 to 0059eea7 has its CatchHandler @ 0049eec0 */
    DAT_0095ea80 = &DAT_0095f842;
    FUN_00850a04(&DAT_0095ea88);
    return DAT_0095ea80;
  }
  return DAT_0095ea80;
}


/* ELF VA 0x0039eea0 | FUN_0049eea0 */

undefined * FUN_0049eea0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0049ee00 with catch @ 0049eea8
                       try { // try from 0049eea8 to 0059ef0b has its CatchHandler @ 0049ecb4 */
                    /* catch() { ... } // from try @ 0049ee50 with catch @ 0049eee4 */
  if (((DAT_0095eaa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eaa0), iVar1 != 0)) {
    FUN_0049f43c();
    FUN_0049f67c(&DAT_0095fa68);
    DAT_0095ea98 = &DAT_0095fa68;
    FUN_00850a04(&DAT_0095eaa0);
                    /* try { // try from 0049ef0c to 0059f057 has its CatchHandler @ 0049ef0c
                       catch() { ... } // from try @ 0049ef0c with catch @ 0049ef0c
                       catch() { ... } // from try @ 0049f060 with catch @ 0049ef0c
                       catch() { ... } // from try @ 0049f100 with catch @ 0049ef0c */
    return DAT_0095ea98;
  }
                    /* catch() { ... } // from try @ 0049ee68 with catch @ 0049eec0 */
  return DAT_0095ea98;
}


/* ELF VA 0x0039ef3c | FUN_0049ef3c */

void FUN_0049ef3c(void)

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
  uStack_58 = 0xb860262d1e2e3af0;
  local_60 = 0x99732e7b312006c4;
  uStack_48 = 0x6028622f6530ec;
  uStack_50 = 0xbf6e3b7e263775f1;
  uStack_39 = 0x13e77667839fea5;
  local_41 = 0xbd;
  uStack_40 = 0x6e3f2d363f70a2;
  if (((DAT_0095ea78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ea78), iVar2 != 0)) {
    FUN_0049f020(&DAT_0095fb48,&local_60);
    __cxa_atexit(FUN_0049f1a8,&DAT_0095fb48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ea78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039f020 | FUN_0049f020 */

void FUN_0049f020(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0049f058 to 0059f05f has its CatchHandler @ 0049f100 */
  param_1[5] = param_2[5];
                    /* try { // try from 0049f060 to 0059f0a7 has its CatchHandler @ 0049ef0c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0049f0a8 to 0059f0bb has its CatchHandler @ 0049f13c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0049f0c0 to 0059f0ff has its CatchHandler @ 0049f118 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 0049f058 with catch @ 0049f100
                       try { // try from 0049f100 to 0059f163 has its CatchHandler @ 0049ef0c */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0049f0c0 with catch @ 0049f118 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 0049f0a8 with catch @ 0049f13c */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 0049f1fc with catch @ 0049f164 */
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


/* ELF VA 0x0039f1a8 | FUN_0049f1a8 */

void FUN_0049f1a8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0039f1bc | FUN_0049f1bc */

void FUN_0049f1bc(void)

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
                    /* try { // try from 0049f1ec to 0059f1fb has its CatchHandler @ 0049f220 */
  uStack_48 = 0x8abc0b35205e2eca;
  local_50 = 0xb1ab1c630f5012fe;
  uStack_38 = 0xb018735d5026d7;
  uStack_40 = 0x9cb459700e5b2ed5;
  local_31 = 0x3525c095;
                    /* try { // try from 0049f1fc to 0059f24b has its CatchHandler @ 0049f164 */
  if (((DAT_0095ea90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ea90), iVar2 != 0)) {
    FUN_0049f2a4(&DAT_0095f842,&local_50);
    __cxa_atexit(FUN_0049f3cc,&DAT_0095f842,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ea90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0049f1ec with catch @ 0049f220 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039f2a4 | FUN_0049f2a4 */

void FUN_0049f2a4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0039f3cc | FUN_0049f3cc */

void FUN_0049f3cc(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0039f3e0 | FUN_0049f3e0 */

void FUN_0049f3e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xa5;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x41;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x35;
                    /* catch() { ... } // from try @ 0049f4c4 with catch @ 0049f434 */
    param_1[1] = param_1[1] ^ 0xf9d979157d3541a5;
    *param_1 = *param_1 ^ 0xf9d979157d3541a5;
    param_1[3] = param_1[3] ^ 0xf9d979157d3541a5;
    param_1[2] = param_1[2] ^ 0xf9d979157d3541a5;
  }
  return;
}


/* ELF VA 0x0039f43c | FUN_0049f43c */

void FUN_0049f43c(void)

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
  uStack_48 = 0x8cfcb183da5486da;
  local_50 = 0xb7eba6d5f55abaee;
  uStack_38 = 0xf0a2c5a75a8ec7;
  uStack_40 = 0x9af4e3c6f45186c5;
  local_31 = 0x93;
  uStack_30 = 0x99b086a7058dd0;
                    /* try { // try from 0049f4b4 to 0059f4c3 has its CatchHandler @ 0049f4e8 */
  if (((DAT_0095eaa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095eaa8), iVar2 != 0)) {
                    /* try { // try from 0049f4c4 to 0059f513 has its CatchHandler @ 0049f434 */
    FUN_0049f520(&DAT_0095fa68,&local_50);
    __cxa_atexit(FUN_0049f668,&DAT_0095fa68,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0049f4b4 with catch @ 0049f4e8 */
    FUN_00850a04(&DAT_0095eaa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039f520 | FUN_0049f520 */

void FUN_0049f520(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0039f668 | FUN_0049f668 */

void FUN_0049f668(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0049f708 with catch @ 0049f670 */
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0039f67c | FUN_0049f67c */

void FUN_0049f67c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xa3;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xc3;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x99;
    param_1[1] = param_1[1] ^ 0xff99c3a3873fe9b5;
    *param_1 = *param_1 ^ 0xff99c3a3873fe9b5;
    param_1[3] = param_1[3] ^ 0xff99c3a3873fe9b5;
    param_1[2] = param_1[2] ^ 0xff99c3a3873fe9b5;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x873fe9b5;
  }
  return;
}


/* ELF VA 0x0039f6ec | FUN_0049f6ec */

void FUN_0049f6ec(void)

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
  
                    /* try { // try from 0049f6f8 to 0059f707 has its CatchHandler @ 0049f72c */
  lVar1 = tpidr_el0;
                    /* try { // try from 0049f708 to 0059f757 has its CatchHandler @ 0049f670 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x8d1032876038d61c;
  local_50 = 0xb70332d14f36ea28;
  uStack_38 = 0xc24f73d51f;
  uStack_40 = 0x9e0524c95473c01f;
  local_33 = 0x930424;
  uStack_30 = 0xa759768407;
                    /* catch() { ... } // from try @ 0049f6f8 with catch @ 0049f72c */
  if (((DAT_0095eac0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095eac0), iVar2 != 0)) {
    FUN_0049f7d0(&DAT_0095f866,&local_50);
    __cxa_atexit(FUN_0049f908,&DAT_0095f866,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095eac0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039f7d0 | FUN_0049f7d0 */

void FUN_0049f7d0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0039f908 | FUN_0049f908 */

void FUN_0049f908(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0039f91c | FUN_0049f91c */

void FUN_0049f91c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xa7;
                    /* try { // try from 0049f960 to 0059fa13 has its CatchHandler @ 0049f960
                       catch() { ... } // from try @ 0049f960 with catch @ 0049f960
                       catch() { ... } // from try @ 0049fa70 with catch @ 0049f960 */
    param_1[1] = param_1[1] ^ 0xff7157a73d53b973;
    *param_1 = *param_1 ^ 0xff7157a73d53b973;
    param_1[3] = param_1[3] ^ 0xff7157a73d53b973;
    param_1[2] = param_1[2] ^ 0xff7157a73d53b973;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x3d53b973;
  }
  return;
}


/* ELF VA 0x0039f974 | FUN_0049f974 */

void FUN_0049f974(void)

{
  int iVar1;
  
  if (((DAT_0095ead8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ead8), iVar1 != 0)) {
    DAT_0095f11a = 1;
    DAT_0095f110 = 0x34589937e0804501;
    DAT_0095f118 = 0x3d09;
    __cxa_atexit(FUN_0049fa40,&DAT_0095f110,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ead8);
    return;
  }
  return;
}


/* ELF VA 0x0039f9f8 | FUN_0049f9f8 */

void FUN_0049f9f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 0049fa14 to 0059fa27 has its CatchHandler @ 0049fa94 */
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 0049fa2c to 0059fa6f has its CatchHandler @ 0049fa70 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3d;
    *param_1 = *param_1 ^ 0x56fab73d5b13d31;
  }
  return;
}


/* ELF VA 0x0039fa40 | FUN_0049fa40 */

void FUN_0049fa40(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039fa50 | FUN_0049fa50 */

undefined8 FUN_0049fa50(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0049fa14 with catch @ 0049fa94 */
  if (((DAT_0095eaf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eaf0), iVar1 != 0)) {
    FUN_0049faec();
    DAT_0095eae8 = FUN_0049fb7c(&DAT_0095f2e0);
    FUN_00850a04(&DAT_0095eaf0);
    return DAT_0095eae8;
  }
                    /* catch() { ... } // from try @ 0049fa2c with catch @ 0049fa70
                       try { // try from 0049fa70 to 0059fabf has its CatchHandler @ 0049f960 */
  return DAT_0095eae8;
}


/* ELF VA 0x0039faec | FUN_0049faec */

void FUN_0049faec(void)

{
  int iVar1;
  
  if (((DAT_0095eaf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eaf8), iVar1 != 0)) {
    DAT_0095f2ee = 1;
    DAT_0095f2e0 = 0x4bbf6feede664cf9;
    DAT_0095f2e8 = 0xc0604ef4;
    DAT_0095f2ec = 22000;
    __cxa_atexit(FUN_0049fbdc,&DAT_0095f2e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095eaf8);
    return;
  }
  return;
}


/* ELF VA 0x0039fb7c | FUN_0049fb7c */

void FUN_0049fb7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x9d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x55;
    *param_1 = *param_1 ^ 0x39cf559db5092391;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb5092391;
  }
  return;
}


/* ELF VA 0x0039fbdc | FUN_0049fbdc */

void FUN_0049fbdc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039fbec | FUN_0049fbec */

void FUN_0049fbec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x11b090366090768f;
  local_40 = 0x3aafa3247f8c778e;
  local_30 = 0xb8b6b86;
  if (((DAT_0095eb10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095eb10), iVar2 != 0)) {
    FUN_0049fcd4(&DAT_0095f400,&local_40);
    __cxa_atexit(FUN_0049fd84,&DAT_0095f400,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095eb10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0039fcd4 | FUN_0049fcd4 */

void FUN_0049fcd4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0039fd84 | FUN_0049fd84 */

void FUN_0049fd84(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0039fd94 | FUN_0049fd94 */

void FUN_0049fd94(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x65c3cf450bff19e7;
    *param_1 = *param_1 ^ 0x65c3cf450bff19e7;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xbff19e7;
  }
  return;
}


/* ELF VA 0x0039fdd8 | FUN_0049fdd8 */

void FUN_0049fdd8(void)

{
  int iVar1;
  
  if (((DAT_0095eb28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eb28), iVar1 != 0)) {
    DAT_0095f12a = 1;
    DAT_0095f120 = 0xd6a013d28ee65fd3;
    DAT_0095f128 = 0x27d3;
    __cxa_atexit(FUN_0049fea0,&DAT_0095f120,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095eb28);
    return;
  }
  return;
}


/* ELF VA 0x0039fe5c | FUN_0049fe5c */

void FUN_0049fe5c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x27;
    *param_1 = *param_1 ^ 0xe3e523e1bdd727e3;
  }
  return;
}


/* ELF VA 0x0039fea0 | FUN_0049fea0 */

void FUN_0049fea0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039feb0 | FUN_0049feb0 */

void FUN_0049feb0(void)

{
  int iVar1;
  
  if (((DAT_0095eb40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eb40), iVar1 != 0)) {
    DAT_0095f13a = 1;
    DAT_0095f130 = 0x8c9cf22c0fdcb367;
    DAT_0095f138 = 0xcb14;
    __cxa_atexit(FUN_0049ff7c,&DAT_0095f130,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095eb40);
    return;
  }
  return;
}


/* ELF VA 0x0039ff34 | FUN_0049ff34 */

void FUN_0049ff34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 0049ff40 to 0059fff3 has its CatchHandler @ 0049ff40
                       catch() { ... } // from try @ 0049ff40 with catch @ 0049ff40
                       catch() { ... } // from try @ 004a0050 with catch @ 0049ff40 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x57;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcb;
    *param_1 = *param_1 ^ 0xbdafb16f39edcb57;
  }
  return;
}


/* ELF VA 0x0039ff7c | FUN_0049ff7c */

void FUN_0049ff7c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0039ff8c | FUN_0049ff8c */

void FUN_0049ff8c(void)

{
  int iVar1;
  
  if (((DAT_0095eb58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eb58), iVar1 != 0)) {
    DAT_0095f14a = 1;
    DAT_0095f140 = 0xec53c1e9072451a1;
                    /* try { // try from 0049fff4 to 005a0007 has its CatchHandler @ 004a0074 */
    DAT_0095f148 = 0x29a1;
    __cxa_atexit(FUN_004a0058,&DAT_0095f140,&PTR_LOOP_008764b0);
                    /* try { // try from 004a000c to 005a004f has its CatchHandler @ 004a0050 */
    FUN_00850a04(&DAT_0095eb58);
    return;
  }
  return;
}


/* ELF VA 0x003a0010 | FUN_004a0010 */

void FUN_004a0010(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x91;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x29;
                    /* catch() { ... } // from try @ 004a000c with catch @ 004a0050
                       try { // try from 004a0050 to 005a009f has its CatchHandler @ 0049ff40 */
    *param_1 = *param_1 ^ 0xd567f9d137152991;
  }
  return;
}


/* ELF VA 0x003a0058 | FUN_004a0058 */

void FUN_004a0058(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a0068 | FUN_004a0068 */

void FUN_004a0068(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0049fff4 with catch @ 004a0074 */
  if (((DAT_0095eb70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eb70), iVar1 != 0)) {
    DAT_0095f15a = 1;
    DAT_0095f150 = 0x6951e88b9efad9d1;
    DAT_0095f158 = 0xa1d1;
    __cxa_atexit(FUN_004a0130,&DAT_0095f150,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095eb70);
    return;
  }
  return;
}


/* ELF VA 0x003a00ec | FUN_004a00ec */

void FUN_004a00ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa1;
    *param_1 = *param_1 ^ 0x5d61dfcdabcba1e1;
  }
  return;
}


/* ELF VA 0x003a0130 | FUN_004a0130 */

void FUN_004a0130(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a0140 | FUN_004a0140 */

void FUN_004a0140(void)

{
  int iVar1;
  
  if (((DAT_0095eb88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eb88), iVar1 != 0)) {
    DAT_0095f16a = 1;
    DAT_0095f160 = 0x23e252b9ccfa1311;
    DAT_0095f168 = 0x6b15;
    __cxa_atexit(FUN_004a020c,&DAT_0095f160,&PTR_LOOP_008764b0);
                    /* try { // try from 004a01b0 to 005a01bf has its CatchHandler @ 004a01e4 */
                    /* try { // try from 004a01c0 to 005a020f has its CatchHandler @ 004a0130 */
    FUN_00850a04(&DAT_0095eb88);
    return;
  }
  return;
}


/* ELF VA 0x003a01c4 | FUN_004a01c4 */

void FUN_004a01c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 004a01b0 with catch @ 004a01e4 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x21;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6b;
    *param_1 = *param_1 ^ 0x13d365fff9cb6b21;
  }
  return;
}


/* ELF VA 0x003a020c | FUN_004a020c */

void FUN_004a020c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a021c | FUN_004a021c */

void FUN_004a021c(void)

{
  int iVar1;
  
  if (((DAT_0095eba0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eba0), iVar1 != 0)) {
    DAT_0095efe0 = 0x181;
    DAT_0095efd8 = 0x45ef0cd3a3e767b1;
    __cxa_atexit(FUN_004a02d4,&DAT_0095efd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095eba0);
    return;
  }
  return;
}


/* ELF VA 0x003a02a0 | FUN_004a02a0 */

void FUN_004a02a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x81;
    *param_1 = *param_1 ^ 0x75db3debe1a51f81;
  }
  return;
}


/* ELF VA 0x003a02d4 | FUN_004a02d4 */

void FUN_004a02d4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a02e4 | FUN_004a02e4 */

void FUN_004a02e4(void)

{
  int iVar1;
  
  if (((DAT_0095ebb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ebb8), iVar1 != 0)) {
    DAT_0095f17a = 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a042c with catch @ 004a0348
                       catch(type#1 @ 00000000) { ... } // from try @ 004a0468 with catch @ 004a0348
                       catch(type#1 @ 00000000) { ... } // from try @ 004a0534 with catch @ 004a0348
                        */
    DAT_0095f170 = 0xbe6a38a2da65d93;
    DAT_0095f178 = 0x259b;
    __cxa_atexit(FUN_004a03b0,&DAT_0095f170,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ebb8);
    return;
  }
  return;
}


/* ELF VA 0x003a0368 | FUN_004a0368 */

void FUN_004a0368(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x25;
                    /* try { // try from 004a03a8 to 005a03eb has its CatchHandler @ 004a053c */
    *param_1 = *param_1 ^ 0x3fa795cf1b9725a3;
  }
  return;
}


/* ELF VA 0x003a03b0 | FUN_004a03b0 */

void FUN_004a03b0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a03c0 | FUN_004a03c0 */

void FUN_004a03c0(void)

{
  int iVar1;
  
  if (((DAT_0095ebd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ebd0), iVar1 != 0)) {
                    /* try { // try from 004a0410 to 005a042b has its CatchHandler @ 004a0554 */
    DAT_0095eff0 = 0x5589abd42a49157d;
    DAT_0095eff8 = 0x14d;
    __cxa_atexit(FUN_004a0474,&DAT_0095eff0,&PTR_LOOP_008764b0);
                    /* try { // try from 004a042c to 005a0457 has its CatchHandler @ 004a0348 */
    FUN_00850a04(&DAT_0095ebd0);
    return;
  }
  return;
}


/* ELF VA 0x003a043c | FUN_004a043c */

void FUN_004a043c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* try { // try from 004a0458 to 005a0467 has its CatchHandler @ 004a0544 */
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 004a0468 to 005a0527 has its CatchHandler @ 004a0348 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *param_1 = *param_1 ^ 0x61b99fe3690b6d4d;
  }
  return;
}


/* ELF VA 0x003a0474 | FUN_004a0474 */

void FUN_004a0474(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a0484 | FUN_004a0484 */

void FUN_004a0484(void)

{
  int iVar1;
  
  if (((DAT_0095ebe8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ebe8), iVar1 != 0)) {
    DAT_0095f000 = 0xf6d284f2d027498b;
    DAT_0095f008 = 0x1bb;
    __cxa_atexit(FUN_004a0534,&DAT_0095f000,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ebe8);
    return;
  }
  return;
}


/* ELF VA 0x003a0500 | FUN_004a0500 */

void FUN_004a0500(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 004a0528 to 005a0533 has its CatchHandler @ 004a0538 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbb;
    *param_1 = *param_1 ^ 0xb5ebc1c5936531bb;
  }
  return;
}


/* ELF VA 0x003a0534 | FUN_004a0534 */

void FUN_004a0534(undefined8 *param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a0528 with catch @ 004a0538
                        */
  *(undefined1 *)(param_1 + 1) = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a03a8 with catch @ 004a053c
                        */
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a0544 | FUN_004a0544 */

void FUN_004a0544(void)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a0410 with catch @ 004a0554
                        */
  if (((DAT_0095ec00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ec00), iVar1 != 0)) {
    DAT_0095f18a = 1;
    DAT_0095f180 = 0x55ab01bfd44a212d;
    DAT_0095f188 = 0x5929;
    __cxa_atexit(FUN_004a0610,&DAT_0095f180,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ec00);
    return;
  }
  return;
}


/* ELF VA 0x003a05c8 | FUN_004a05c8 */

void FUN_004a05c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 004a05dc to 005a0653 has its CatchHandler @ 004a05dc
                       catch() { ... } // from try @ 004a05dc with catch @ 004a05dc
                       catch() { ... } // from try @ 004a07bc with catch @ 004a05dc
                       catch() { ... } // from try @ 004a07f4 with catch @ 004a05dc
                       catch() { ... } // from try @ 004a09ac with catch @ 004a05dc
                       catch() { ... } // from try @ 004a0a94 with catch @ 004a05dc
                       catch() { ... } // from try @ 004a0b00 with catch @ 004a05dc */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x59;
    *param_1 = *param_1 ^ 0x6d99338de37b591d;
  }
  return;
}


/* ELF VA 0x003a0610 | FUN_004a0610 */

void FUN_004a0610(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a0620 | FUN_004a0620 */

void FUN_004a0620(void)

{
  int iVar1;
  
                    /* try { // try from 004a0654 to 005a066b has its CatchHandler @ 004a0bf4 */
  if (((DAT_0095ec18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ec18), iVar1 != 0)) {
    DAT_0095f19a = 1;
    DAT_0095f190 = 0x9cc69363e06287cd;
    DAT_0095f198 = 0xffc5;
    __cxa_atexit(FUN_004a06e4,&DAT_0095f190,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ec18);
    return;
  }
  return;
}


/* ELF VA 0x003a06a4 | FUN_004a06a4 */

void FUN_004a06a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 004a06b8 to 005a06cb has its CatchHandler @ 004a0b58 */
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 004a06cc to 005a06e3 has its CatchHandler @ 004a0b1c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfd;
    *(byte *)((long)param_1 + 9) = ~*(byte *)((long)param_1 + 9);
    *param_1 = *param_1 ^ 0xadf1a127d553fffd;
  }
  return;
}


/* ELF VA 0x003a06e4 | FUN_004a06e4 */

void FUN_004a06e4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a06f4 | FUN_004a06f4 */

void FUN_004a06f4(void)

{
  int iVar1;
  
  if (((DAT_0095ec30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ec30), iVar1 != 0)) {
    DAT_0095f010 = 0x876fcc2ad86d49b5;
    DAT_0095f018 = 0x185;
    __cxa_atexit(FUN_004a07a8,&DAT_0095f010,&PTR_LOOP_008764b0);
                    /* try { // try from 004a075c to 005a0763 has its CatchHandler @ 004a0bec */
    FUN_00850a04(&DAT_0095ec30);
    return;
  }
  return;
}


/* ELF VA 0x003a0770 | FUN_004a0770 */

void FUN_004a0770(ulong *param_1)

{
                    /* try { // try from 004a0778 to 005a077f has its CatchHandler @ 004a0c3c */
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x85;
                    /* try { // try from 004a07a0 to 005a07bb has its CatchHandler @ 004a0c64 */
    *param_1 = *param_1 ^ 0xbf2d8d6bed2f3185;
  }
  return;
}


/* ELF VA 0x003a07a8 | FUN_004a07a8 */

void FUN_004a07a8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a07b8 | FUN_004a07b8 */

void FUN_004a07b8(void)

{
  int iVar1;
  
                    /* try { // try from 004a07bc to 005a07df has its CatchHandler @ 004a05dc */
                    /* try { // try from 004a07e0 to 005a07f3 has its CatchHandler @ 004a0c04 */
  if (((DAT_0095ec48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ec48), iVar1 != 0)) {
                    /* try { // try from 004a07f4 to 005a081f has its CatchHandler @ 004a05dc */
    DAT_0095f1aa = 1;
    DAT_0095f1a0 = 0xfdf32adfa17089e7;
                    /* try { // try from 004a0820 to 005a0837 has its CatchHandler @ 004a0c4c */
    DAT_0095f1a8 = 0xf194;
    __cxa_atexit(FUN_004a0880,&DAT_0095f1a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ec48);
    return;
  }
  return;
}


/* ELF VA 0x003a083c | FUN_004a083c */

void FUN_004a083c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf1;
    *param_1 = *param_1 ^ 0xc9cb1de79741f1d7;
  }
  return;
}


/* ELF VA 0x003a0880 | FUN_004a0880 */

void FUN_004a0880(undefined8 *param_1)

{
                    /* try { // try from 004a0884 to 005a0897 has its CatchHandler @ 004a0bcc */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a0890 | FUN_004a0890 */

void FUN_004a0890(void)

{
  int iVar1;
  
                    /* try { // try from 004a0898 to 005a08af has its CatchHandler @ 004a0b98 */
  if (((DAT_0095ec60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ec60), iVar1 != 0)) {
    DAT_0095f020 = 0xf50e9ba591c14511;
    DAT_0095f028 = 0x121;
    __cxa_atexit(FUN_004a0944,&DAT_0095f020,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ec60);
    return;
  }
  return;
}


/* ELF VA 0x003a090c | FUN_004a090c */

void FUN_004a090c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* try { // try from 004a0928 to 005a092f has its CatchHandler @ 004a0bf0 */
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 004a0934 to 005a093b has its CatchHandler @ 004a0c54 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x21;
    *param_1 = *param_1 ^ 0xcd4daf9dd7833d21;
  }
  return;
}


/* ELF VA 0x003a0944 | FUN_004a0944 */

void FUN_004a0944(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a0954 | FUN_004a0954 */

void FUN_004a0954(void)

{
  int iVar1;
  
                    /* try { // try from 004a095c to 005a0977 has its CatchHandler @ 004a0c8c */
  if (((DAT_0095ec78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ec78), iVar1 != 0)) {
                    /* try { // try from 004a09a0 to 005a09ab has its CatchHandler @ 004a0b78 */
                    /* try { // try from 004a09ac to 005a0a7b has its CatchHandler @ 004a05dc */
    DAT_0095f1ba = 1;
    DAT_0095f1b0 = 0x730b97f8dfbe17cd;
    DAT_0095f1b8 = 0x6fcd;
    __cxa_atexit(FUN_004a0a1c,&DAT_0095f1b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ec78);
    return;
  }
  return;
}


/* ELF VA 0x003a09d8 | FUN_004a09d8 */

void FUN_004a09d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6f;
    *param_1 = *param_1 ^ 0x374da1cfe98f6ffd;
  }
  return;
}


/* ELF VA 0x003a0a1c | FUN_004a0a1c */

void FUN_004a0a1c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a0a2c | FUN_004a0a2c */

void FUN_004a0a2c(void)

{
  int iVar1;
  
  if (((DAT_0095ec90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ec90), iVar1 != 0)) {
                    /* try { // try from 004a0a7c to 005a0a93 has its CatchHandler @ 004a0b7c */
    DAT_0095f1ca = 1;
    DAT_0095f1c0 = 0xe7c9774d7dc6919f;
                    /* try { // try from 004a0a94 to 005a0ae7 has its CatchHandler @ 004a05dc */
    DAT_0095f1c8 = 0xe9ec;
    __cxa_atexit(FUN_004a0af8,&DAT_0095f1c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ec90);
    return;
  }
  return;
}


/* ELF VA 0x003a0ab0 | FUN_004a0ab0 */

void FUN_004a0ab0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 004a0ae8 to 005a0aff has its CatchHandler @ 004a0b00 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xaf;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe9;
    *param_1 = *param_1 ^ 0xdf8b4f754bf7e9af;
  }
  return;
}


/* ELF VA 0x003a0af8 | FUN_004a0af8 */

void FUN_004a0af8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
                    /* catch() { ... } // from try @ 004a0ae8 with catch @ 004a0b00
                       try { // try from 004a0b00 to 005a0cc3 has its CatchHandler @ 004a05dc */
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a0b08 | FUN_004a0b08 */

void FUN_004a0b08(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004a06cc with catch @ 004a0b1c */
  if (((DAT_0095eca8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eca8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004a06b8 with catch @ 004a0b58 */
    DAT_0095f1da = 1;
    DAT_0095f1d0 = 0xcb9d06bd6210f15d;
    DAT_0095f1d8 = 0x892e;
    __cxa_atexit(FUN_004a0bd4,&DAT_0095f1d0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004a09a0 with catch @ 004a0b78 */
                    /* catch() { ... } // from try @ 004a0a7c with catch @ 004a0b7c */
    FUN_00850a04(&DAT_0095eca8);
    return;
  }
  return;
}


/* ELF VA 0x003a0b8c | FUN_004a0b8c */

void FUN_004a0b8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 004a0898 with catch @ 004a0b98 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x89;
                    /* catch() { ... } // from try @ 004a0884 with catch @ 004a0bcc */
    *param_1 = *param_1 ^ 0xffaf31f95721896d;
  }
  return;
}


/* ELF VA 0x003a0bd4 | FUN_004a0bd4 */

void FUN_004a0bd4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a0be4 | FUN_004a0be4 */

void FUN_004a0be4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* catch() { ... } // from try @ 004a075c with catch @ 004a0bec */
                    /* catch() { ... } // from try @ 004a0928 with catch @ 004a0bf0 */
                    /* catch() { ... } // from try @ 004a0654 with catch @ 004a0bf4 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004a07e0 with catch @ 004a0c04 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x10432b9202c5e09f;
  local_50 = 0x1b522f860c80fd96;
  uStack_38 = 0x795637910e89ec92;
  uStack_40 = 0xf5235864f96e29d;
                    /* catch() { ... } // from try @ 004a0820 with catch @ 004a0c4c */
                    /* catch() { ... } // from try @ 004a0934 with catch @ 004a0c54 */
  if (((DAT_0095ecc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ecc0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004a07a0 with catch @ 004a0c64 */
    FUN_004a0cc0(&DAT_0095f821,&local_50);
    __cxa_atexit(FUN_004a0dd0,&DAT_0095f821,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004a095c with catch @ 004a0c8c */
    FUN_00850a04(&DAT_0095ecc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004a0778 with catch @ 004a0c3c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a0cc0 | FUN_004a0cc0 */

void FUN_004a0cc0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004a0d44 to 005a0def has its CatchHandler @ 004a0d44
                       catch(type#1 @ 00000000) { ... } // from try @ 004a0d44 with catch @ 004a0d44
                       catch(type#1 @ 00000000) { ... } // from try @ 004a0e1c with catch @ 004a0d44
                        */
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


/* ELF VA 0x003a0dd0 | FUN_004a0dd0 */

void FUN_004a0dd0(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003a0de0 | FUN_004a0de0 */

void FUN_004a0de0(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
                    /* try { // try from 004a0df0 to 005a0df3 has its CatchHandler @ 004a0e78 */
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x79335bf36fe585f3;
    *param_1 = *param_1 ^ 0x79335bf36fe585f3;
    param_1[3] = param_1[3] ^ 0x79335bf36fe585f3;
    param_1[2] = param_1[2] ^ 0x79335bf36fe585f3;
  }
  return;
}


/* ELF VA 0x003a0e0c | FUN_004a0e0c */

void FUN_004a0e0c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
                    /* try { // try from 004a0e14 to 005a0e1b has its CatchHandler @ 004a0e34 */
                    /* try { // try from 004a0e1c to 005a0e7b has its CatchHandler @ 004a0d44 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xec6a7d1b523a;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a0e14 with catch @ 004a0e34
                        */
  local_50 = 0xb590eb2336005835;
  uStack_3a = 0x9f66310d5629b292;
  uStack_42 = 0xa9d1;
  uStack_40 = 0xfa7b384f4332;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a0df0 with catch @ 004a0e78
                        */
  if (((DAT_0095ecd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ecd8), iVar2 != 0)) {
    FUN_004a0ef0(&DAT_0095f7e3,&local_50);
    __cxa_atexit(FUN_004a0ff0,&DAT_0095f7e3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ecd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a0ef0 | FUN_004a0ef0 */

void FUN_004a0ef0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003a0ff0 | FUN_004a0ff0 */

void FUN_004a0ff0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003a1004 | FUN_004a1004 */

void FUN_004a1004(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xc7f19f035d6f375d;
    *param_1 = *param_1 ^ 0xc7f19f035d6f375d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 3;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x9f;
    param_1[2] = param_1[2] ^ 0xc7f19f035d6f375d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x5d6f375d;
  }
  return;
}


/* ELF VA 0x003a1074 | FUN_004a1074 */

void FUN_004a1074(void)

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
  uStack_58 = 0x96f0a7c6cbaf5cee;
  local_60 = 0x87b4bbdcc6ea72cc;
  uStack_48 = 0xa2c6cae721f2;
  uStack_50 = 0x9fbfa8ddd0ec64ef;
  uStack_3a = 0xc9d1c9e324efc3fd;
  local_42 = 0x87fd;
  uStack_40 = 0xf3ddc0e873f6;
  if (((DAT_0095ecf0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ecf0), iVar2 != 0)) {
    FUN_004a1158(&DAT_0095fab8,&local_60);
    __cxa_atexit(FUN_004a12d8,&DAT_0095fab8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ecf0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a1158 | FUN_004a1158 */

void FUN_004a1158(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  return;
}


/* ELF VA 0x003a12d8 | FUN_004a12d8 */

void FUN_004a12d8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003a12ec | FUN_004a12ec */

void FUN_004a12ec(void)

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
  uStack_48 = 0xc2ca4eb1;
  local_50 = 0x742d314eddd64fb0;
  uStack_3c = 0xa9c24fb04f2f385f;
  uStack_44 = 0x442d675c;
  uStack_40 = 0xf6cb48be;
  if (((DAT_0095ed08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ed08), iVar2 != 0)) {
    FUN_004a13d0(&DAT_0095f74b,&local_50);
    __cxa_atexit(FUN_004a14c0,&DAT_0095f74b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ed08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a13d0 | FUN_004a13d0 */

void FUN_004a13d0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003a14c0 | FUN_004a14c0 */

void FUN_004a14c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003a14d4 | FUN_004a14d4 */

void FUN_004a14d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x2b415d2fa9a521d9;
    *param_1 = *param_1 ^ 0x2b415d2fa9a521d9;
    param_1[2] = param_1[2] ^ 0x2b415d2fa9a521d9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xa9a521d9;
  }
  return;
}


/* ELF VA 0x003a152c | FUN_004a152c */

void FUN_004a152c(void)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a15d8 with catch @ 004a1540
                        */
  if (((DAT_0095ed20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ed20), iVar1 != 0)) {
    DAT_0095f290 = 0x5062cd56882e2477;
    DAT_0095f298 = 0x1413e71;
    __cxa_atexit(FUN_004a1600,&DAT_0095f290,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ed20);
    return;
  }
  return;
}


/* ELF VA 0x003a15ac | FUN_004a15ac */

void FUN_004a15ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 004a15d0 to 005a15d7 has its CatchHandler @ 004a2344 */
                    /* try { // try from 004a15d8 to 005a2347 has its CatchHandler @ 004a1540 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x4b;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x41;
    *param_1 = *param_1 ^ 0x350ff725e3414b1f;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x003a1600 | FUN_004a1600 */

void FUN_004a1600(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a1610 | FUN_004a1610 */

void FUN_004a1610(void)

{
  int iVar1;
  
  if (((DAT_0095ed38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ed38), iVar1 != 0)) {
    DAT_0095f2b0 = 0x370989a6beb80a15;
    DAT_0095f2b8 = 0xb8b60604;
    DAT_0095f2bc = 0x1d5;
    __cxa_atexit(FUN_004a16ec,&DAT_0095f2b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ed38);
    return;
  }
  return;
}


/* ELF VA 0x003a1698 | FUN_004a1698 */

void FUN_004a1698(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd5;
    *param_1 = *param_1 ^ 0x5b6fb3d5d5d7657d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xd5d7657d;
  }
  return;
}


/* ELF VA 0x003a16ec | FUN_004a16ec */

void FUN_004a16ec(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a16fc | FUN_004a16fc */

void FUN_004a16fc(void)

{
  int iVar1;
  
  if (((DAT_0095ed50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ed50), iVar1 != 0)) {
    DAT_0095f2fe = 1;
    DAT_0095f2f0 = 0x8835375ad42c0e75;
    DAT_0095f2f8 = 0xd322146e;
    DAT_0095f2fc = 0xd5a;
    __cxa_atexit(FUN_004a17f0,&DAT_0095f2f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ed50);
    return;
  }
  return;
}


/* ELF VA 0x003a178c | FUN_004a178c */

void FUN_004a178c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x29;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xd;
    *param_1 = *param_1 ^ 0xe1430d29bf43611d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbf43611d;
  }
  return;
}


/* ELF VA 0x003a17f0 | FUN_004a17f0 */

void FUN_004a17f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a1800 | FUN_004a1800 */

void FUN_004a1800(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4d12320ccd8c49bf;
  local_40 = 0x501c7d10d28a52bb;
  local_30 = 0xd3;
  if (((DAT_0095ed68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ed68), iVar2 != 0)) {
    FUN_004a191c(&DAT_0095f377,&local_40);
    __cxa_atexit(FUN_004a19b4,&DAT_0095f377,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ed68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a18e4 | FUN_004a18e4 */

void FUN_004a18e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd3;
    param_1[1] = param_1[1] ^ 0x25714763b9e53dd3;
    *param_1 = *param_1 ^ 0x25714763b9e53dd3;
  }
  return;
}


/* ELF VA 0x003a191c | FUN_004a191c */

void FUN_004a191c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003a19b4 | FUN_004a19b4 */

void FUN_004a19b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003a19c4 | FUN_004a19c4 */

void FUN_004a19c4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xaf7a73884a2f60f6;
  local_40 = 0xc07d279e52286ceb;
  if (((DAT_0095ed80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ed80), iVar2 != 0)) {
    FUN_004a1ac8(&DAT_0095f342,&local_40);
    __cxa_atexit(FUN_004a1b58,&DAT_0095f342,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ed80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a1aa0 | FUN_004a1aa0 */

void FUN_004a1aa0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xaf091ded39470383;
    *param_1 = *param_1 ^ 0xaf091ded39470383;
  }
  return;
}


/* ELF VA 0x003a1ac8 | FUN_004a1ac8 */

void FUN_004a1ac8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003a1b58 | FUN_004a1b58 */

void FUN_004a1b58(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003a1b64 | FUN_004a1b64 */

void FUN_004a1b64(void)

{
  int iVar1;
  
  if (((DAT_0095ed98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ed98), iVar1 != 0)) {
    DAT_0095f2a0 = 0xc4522d0e245a22d9;
    DAT_0095f2a8 = 0x13528c3;
    __cxa_atexit(FUN_004a1c3c,&DAT_0095f2a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ed98);
    return;
  }
  return;
}


/* ELF VA 0x003a1be4 | FUN_004a1be4 */

void FUN_004a1be4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x4d;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x35;
    *param_1 = *param_1 ^ 0xab31177d4f354db1;
  }
  return;
}


/* ELF VA 0x003a1c3c | FUN_004a1c3c */

void FUN_004a1c3c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a1c4c | FUN_004a1c4c */

void FUN_004a1c4c(void)

{
  int iVar1;
  
  if (((DAT_0095edb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095edb0), iVar1 != 0)) {
    DAT_0095f1ea = 1;
    DAT_0095f1e0 = 0xba38023ae942d9d1;
    DAT_0095f1e8 = 0xa1a2;
    __cxa_atexit(FUN_004a1d14,&DAT_0095f1e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095edb0);
    return;
  }
  return;
}


/* ELF VA 0x003a1cd0 | FUN_004a1cd0 */

void FUN_004a1cd0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa1;
    *param_1 = *param_1 ^ 0x8b0b4179df73a1e1;
  }
  return;
}


/* ELF VA 0x003a1d14 | FUN_004a1d14 */

void FUN_004a1d14(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a1d24 | FUN_004a1d24 */

void FUN_004a1d24(void)

{
  int iVar1;
  
  if (((DAT_0095edc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095edc8), iVar1 != 0)) {
    DAT_0095f1fa = 1;
    DAT_0095f1f0 = 0xec53250ba1deed8d;
    DAT_0095f1f8 = 0x958d;
    __cxa_atexit(FUN_004a1df0,&DAT_0095f1f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095edc8);
    return;
  }
  return;
}


/* ELF VA 0x003a1da8 | FUN_004a1da8 */

void FUN_004a1da8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x95;
    *param_1 = *param_1 ^ 0xd5671d3391ef95bd;
  }
  return;
}


/* ELF VA 0x003a1df0 | FUN_004a1df0 */

void FUN_004a1df0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a1e00 | FUN_004a1e00 */

void FUN_004a1e00(void)

{
  int iVar1;
  
  if (((DAT_0095ede0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ede0), iVar1 != 0)) {
    DAT_0095f20a = 1;
    DAT_0095f200 = 0xe1db4c59d632a5c5;
    DAT_0095f208 = 0xddc5;
    __cxa_atexit(FUN_004a1ec8,&DAT_0095f200,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ede0);
    return;
  }
  return;
}


/* ELF VA 0x003a1e84 | FUN_004a1e84 */

void FUN_004a1e84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdd;
    *param_1 = *param_1 ^ 0xd5eb7b1fe303ddf5;
  }
  return;
}


/* ELF VA 0x003a1ec8 | FUN_004a1ec8 */

void FUN_004a1ec8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a1ed8 | FUN_004a1ed8 */

void FUN_004a1ed8(void)

{
  int iVar1;
  
  if (((DAT_0095edf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095edf8), iVar1 != 0)) {
    DAT_0095f21a = 1;
    DAT_0095f210 = 0x9d400a07dc46b7e3;
    DAT_0095f218 = 0xcfe7;
    __cxa_atexit(FUN_004a1fa0,&DAT_0095f210,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095edf8);
    return;
  }
  return;
}


/* ELF VA 0x003a1f5c | FUN_004a1f5c */

void FUN_004a1f5c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcf;
    *param_1 = *param_1 ^ 0xad713d41e977cfd3;
  }
  return;
}


/* ELF VA 0x003a1fa0 | FUN_004a1fa0 */

void FUN_004a1fa0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a1fb0 | FUN_004a1fb0 */

void FUN_004a1fb0(void)

{
  int iVar1;
  
  if (((DAT_0095ee10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee10), iVar1 != 0)) {
    DAT_0095f22a = 1;
    DAT_0095f220 = 0xd1afe5d76a7cb5c3;
    DAT_0095f228 = 0xcdc7;
    __cxa_atexit(FUN_004a2078,&DAT_0095f220,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ee10);
    return;
  }
  return;
}


/* ELF VA 0x003a2034 | FUN_004a2034 */

void FUN_004a2034(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcd;
    *param_1 = *param_1 ^ 0xe99dd7e55d4dcdf3;
  }
  return;
}


/* ELF VA 0x003a2078 | FUN_004a2078 */

void FUN_004a2078(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a2088 | FUN_004a2088 */

void FUN_004a2088(void)

{
  int iVar1;
  
  if (((DAT_0095ee28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee28), iVar1 != 0)) {
    DAT_0095f23a = 1;
    DAT_0095f230 = 0x3f878ffc8554714d;
    DAT_0095f238 = 0x94d;
    __cxa_atexit(FUN_004a2154,&DAT_0095f230,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ee28);
    return;
  }
  return;
}


/* ELF VA 0x003a210c | FUN_004a210c */

void FUN_004a210c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 9;
    *param_1 = *param_1 ^ 0x7bc1b9cbb365097d;
  }
  return;
}


/* ELF VA 0x003a2154 | FUN_004a2154 */

void FUN_004a2154(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a2164 | FUN_004a2164 */

void FUN_004a2164(void)

{
  int iVar1;
  
  if (((DAT_0095ee40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee40), iVar1 != 0)) {
    DAT_0095f030 = 0xe35582e18b4bc15b;
    DAT_0095f038 = 0x16b;
    __cxa_atexit(FUN_004a2218,&DAT_0095f030,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ee40);
    return;
  }
  return;
}


/* ELF VA 0x003a21e0 | FUN_004a21e0 */

void FUN_004a21e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6b;
    *param_1 = *param_1 ^ 0xd361b3d9c909b96b;
  }
  return;
}


/* ELF VA 0x003a2218 | FUN_004a2218 */

void FUN_004a2218(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}

