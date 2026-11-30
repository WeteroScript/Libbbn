/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x004d9728 | FUN_005d9728 */

void FUN_005d9728(undefined8 *param_1)

{
                    /* try { // try from 005d972c to 006d972f has its CatchHandler @ 005da9b8 */
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004d9738 | FUN_005d9738 */

void FUN_005d9738(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 005d9744 to 006d9747 has its CatchHandler @ 005da9b0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x23435c01f26eee27;
  local_40 = 0x2a5f5c10ed6aea26;
  local_30 = 0xa16ee73a;
  if (((DAT_009776c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009776c0), iVar2 != 0)) {
    FUN_005d9820(&DAT_00978bec,&local_40);
    __cxa_atexit(FUN_005d98d0,&DAT_00978bec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009776c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004d9820 | FUN_005d9820 */

void FUN_005d9820(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005d9874 to 006d9877 has its CatchHandler @ 005daac4 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 005d98ac to 006d98b7 has its CatchHandler @ 005daab4 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x004d98d0 | FUN_005d98d0 */

void FUN_005d98d0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004d98e0 | FUN_005d98e0 */

void FUN_005d98e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* try { // try from 005d9918 to 006d9923 has its CatchHandler @ 005daa94 */
    param_1[1] = param_1[1] ^ 0x6b130355a12ba975;
    *param_1 = *param_1 ^ 0x6b130355a12ba975;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xa12ba975;
  }
  return;
}


/* ELF VA 0x004d9924 | FUN_005d9924 */

void FUN_005d9924(void)

{
  int iVar1;
  
                    /* try { // try from 005d994c to 006d994f has its CatchHandler @ 005daa84 */
  if (((DAT_009776d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009776d8), iVar1 != 0)) {
    DAT_00978320 = 0xbfdd003f1a3f4f84;
    DAT_00978328 = 0x1ed;
    __cxa_atexit(FUN_005d99d8,&DAT_00978320,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009776d8);
    return;
  }
  return;
}


/* ELF VA 0x004d99a0 | FUN_005d99a0 */

void FUN_005d99a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *param_1 = *param_1 ^ 0x9fb969537b4921ed;
  }
  return;
}


/* ELF VA 0x004d99d8 | FUN_005d99d8 */

void FUN_005d99d8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004d99e8 | FUN_005d99e8 */

void FUN_005d99e8(void)

{
  int iVar1;
  
                    /* try { // try from 005d99f8 to 006d99fb has its CatchHandler @ 005daa74 */
  if (((DAT_009776f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009776f0), iVar1 != 0)) {
                    /* try { // try from 005d9a30 to 006d9a3b has its CatchHandler @ 005daa64 */
    DAT_0097846a = 1;
    DAT_00978460 = 0xfad7003f5b3d40cd;
    DAT_00978468 = 0x21cd;
    __cxa_atexit(FUN_005d9ab4,&DAT_00978460,&PTR_LOOP_008764b0);
                    /* try { // try from 005d9a64 to 006d9a67 has its CatchHandler @ 005daa54 */
    FUN_00850a04(&DAT_009776f0);
    return;
  }
  return;
}


/* ELF VA 0x004d9a6c | FUN_005d9a6c */

void FUN_005d9a6c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 005d9a9c to 006d9aa7 has its CatchHandler @ 005daa44 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x21;
    *param_1 = *param_1 ^ 0x9fb969537b4921ed;
  }
  return;
}


/* ELF VA 0x004d9ab4 | FUN_005d9ab4 */

void FUN_005d9ab4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004d9ac4 | FUN_005d9ac4 */

void FUN_005d9ac4(void)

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
  
                    /* try { // try from 005d9ad0 to 006d9ad3 has its CatchHandler @ 005daa34 */
                    /* try { // try from 005d9adc to 006d9adf has its CatchHandler @ 005daa30 */
  lVar1 = tpidr_el0;
                    /* try { // try from 005d9ae8 to 006d9aeb has its CatchHandler @ 005da9ac */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005d9af4 to 006d9af7 has its CatchHandler @ 005da9a8 */
  uStack_68 = 0xa5d7f4b9ccaa4735;
  local_70 = 0x8895afa9ca976c02;
  uStack_58 = 0xb995aea9dab64121;
  uStack_60 = 0xb9d4b5aad9bc0334;
  local_30 = 0xbff6593d;
  uStack_48 = 0xec88e7acdbbe5f71;
  local_50 = 0xad90a8bfdaa64c3d;
  uStack_38 = 0xbcd4f3a8dbff483f;
  uStack_40 = 0xa6dde5f08ff70d35;
  if (((DAT_00977708 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977708), iVar2 != 0)) {
                    /* try { // try from 005d9b58 to 006d9b63 has its CatchHandler @ 005daa10 */
    FUN_005d9bb8(&DAT_00979440,&local_70);
    __cxa_atexit(FUN_005d9de8,&DAT_00979440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977708);
  }
                    /* try { // try from 005d9b20 to 006d9b23 has its CatchHandler @ 005daa20 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004d9bb8 | FUN_005d9bb8 */

void FUN_005d9bb8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005d9c3c to 006d9c3f has its CatchHandler @ 005da9f0 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 005d9c74 to 006d9c7f has its CatchHandler @ 005da9e0 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 005d9ca8 to 006d9cab has its CatchHandler @ 005da9d0 */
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
                    /* try { // try from 005d9d78 to 006d9d83 has its CatchHandler @ 005da9c0 */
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


/* ELF VA 0x004d9de8 | FUN_005d9de8 */

void FUN_005d9de8(undefined8 *param_1)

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


/* ELF VA 0x004d9e00 | FUN_005d9e00 */

void FUN_005d9e00(void)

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
  uStack_58 = 0xf74f783fc40cd513;
  local_60 = 0xda0d232fc231fe24;
  uStack_48 = 0x5d7c2edc598404;
  uStack_50 = 0xbe0d232cd11a9112;
  uStack_39 = 0x2d6d3ed800de1bbb;
  local_41 = 0xf2;
  uStack_40 = 0x596a2adb59d819;
                    /* try { // try from 005d9e6c to 006d9e6f has its CatchHandler @ 005da998 */
  if (((DAT_00977720 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977720), iVar2 != 0)) {
    FUN_005d9ee4(&DAT_009791c0,&local_60);
    __cxa_atexit(FUN_005da06c,&DAT_009791c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977720);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004d9ee4 | FUN_005d9ee4 */

void FUN_005d9ee4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005d9f7c to 006d9f87 has its CatchHandler @ 005da988 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 005d9fb0 to 006d9fb3 has its CatchHandler @ 005da978 */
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


/* ELF VA 0x004da06c | FUN_005da06c */

void FUN_005da06c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004da080 | FUN_005da080 */

void FUN_005da080(void)

{
  int iVar1;
  
  if (((DAT_00977738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977738), iVar1 != 0)) {
    DAT_0097847a = 1;
    DAT_00978470 = 0x60d0bf7c9b548901;
    DAT_00978478 = 0xf101;
    __cxa_atexit(FUN_005da148,&DAT_00978470,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977738);
    return;
  }
  return;
}


/* ELF VA 0x004da104 | FUN_005da104 */

void FUN_005da104(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf1;
    *param_1 = *param_1 ^ 0x2595f93faf67f131;
  }
  return;
}


/* ELF VA 0x004da148 | FUN_005da148 */

void FUN_005da148(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004da158 | FUN_005da158 */

void FUN_005da158(void)

{
  int iVar1;
  
                    /* try { // try from 005da168 to 006da16b has its CatchHandler @ 005da968 */
  if (((DAT_00977750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977750), iVar1 != 0)) {
    DAT_0097848a = 1;
    DAT_00978480 = 0x5e1c90e24fa23161;
    DAT_00978488 = 0x4912;
    __cxa_atexit(FUN_005da224,&DAT_00978480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977750);
    return;
  }
  return;
}


/* ELF VA 0x004da1dc | FUN_005da1dc */

void FUN_005da1dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x51;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x49;
    *param_1 = *param_1 ^ 0x1d2fd1a17f934951;
  }
  return;
}


/* ELF VA 0x004da224 | FUN_005da224 */

void FUN_005da224(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004da234 | FUN_005da234 */

void FUN_005da234(void)

{
  int iVar1;
  
  if (((DAT_00977768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977768), iVar1 != 0)) {
    DAT_0097849a = 1;
    DAT_00978490 = 0x3501dcd1ec0fcfbf;
    DAT_00978498 = 0xb7bb;
    __cxa_atexit(FUN_005da2fc,&DAT_00978490,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977768);
    return;
  }
  return;
}


/* ELF VA 0x004da2b8 | FUN_005da2b8 */

void FUN_005da2b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb7;
    *param_1 = *param_1 ^ 0x7735e9e7dd3db78f;
  }
  return;
}


/* ELF VA 0x004da2fc | FUN_005da2fc */

void FUN_005da2fc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004da30c | FUN_005da30c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005da30c(void)

{
  int iVar1;
  
  if (((DAT_00977780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977780), iVar1 != 0)) {
    DAT_009797b0 = 0xe300b87f0f548e36;
    DAT_009797a8 = 0x1334b96e0ff3713f;
    DAT_009797c0 = 0x4050de1f5302e45f;
    DAT_009797b8 = 0x7d51d61f5e02e75f;
    DAT_009797d0._0_5_ = 0xef9b8617af;
    DAT_009797c8 = 0x4c50e81e5d02ea5f;
    ram0x009797dd = 0xcff1638f0d123cb9;
    DAT_009797d0._5_3_ = 0x133bb9;
    DAT_009797d8._0_5_ = 0x7a0f6b8f34;
    DAT_009797e5 = 1;
    DAT_00979770 = 0x715149710f698f03;
    DAT_00979768 = 0x123ab9710f518eaf;
                    /* try { // try from 005da388 to 006da38b has its CatchHandler @ 005da948 */
    DAT_00979780 = 0x7b5149730f6d8f0f;
    DAT_00979778 = 0x1231b94d0e528eaf;
    DAT_00979790 = 0x4250d01f6a03db5e;
    DAT_00979788 = 0x4350dc1f5d02e25f;
    DAT_009797a0 = 0x1303b8720f668f37;
    DAT_00979798 = 0x133ab9750ff3ea5f;
    DAT_00979750 = 0xe3b346feff970ac7;
    DAT_00979748 = 0xbeb159f6e69519f4;
    DAT_00979760 = 0x4850d41f6003dc5e;
    DAT_00979758 = 0x4150e81e6103eb5f;
    __cxa_atexit(FUN_005da3b4,&DAT_00979748,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977780);
    return;
  }
  return;
}


/* ELF VA 0x004da3b4 | FUN_005da3b4 */

void FUN_005da3b4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x95) = 0;
  *(undefined8 *)((long)param_1 + 0x8d) = 0;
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


/* ELF VA 0x004da3d8 | FUN_005da3d8 */

void FUN_005da3d8(void)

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
  uStack_58 = 0xe019e7e1f4489a2;
  local_60 = 0x5153897f1c65bc90;
  uStack_48 = 0x4953c17a0d4c8fe3;
  uStack_50 = 0x5a1fd17a1d5eddf5;
  uStack_38 = 0xd07a0b0dd1ba;
  local_40 = 0x4b1adf720b448eaa;
  uStack_32 = 0x5a18;
  uStack_30 = 0xb3684c1099ad;
                    /* try { // try from 005da44c to 006da44f has its CatchHandler @ 005da938 */
  if (((DAT_00977798 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977798), iVar2 != 0)) {
    FUN_005da4c4(&DAT_00979230,&local_60);
                    /* try { // try from 005da484 to 006da48f has its CatchHandler @ 005da928 */
    __cxa_atexit(FUN_005da684,&DAT_00979230,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977798);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004da4c4 | FUN_005da4c4 */

void FUN_005da4c4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005da540 to 006da543 has its CatchHandler @ 005da8f8 */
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
                    /* try { // try from 005da5d0 to 006da5d3 has its CatchHandler @ 005da8e8 */
                    /* try { // try from 005da5d4 to 006da617 has its CatchHandler @ 005d8270 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 005da618 to 006da61b has its CatchHandler @ 005da8d8 */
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


/* ELF VA 0x004da684 | FUN_005da684 */

void FUN_005da684(undefined8 *param_1)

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


/* ELF VA 0x004da69c | FUN_005da69c */

void FUN_005da69c(void)

{
  int iVar1;
  
  if (((DAT_009777b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009777b8), iVar1 != 0)) {
                    /* try { // try from 005da6e4 to 006da6e7 has its CatchHandler @ 005da8c4 */
    DAT_009777b0 = 0x173ca78084a988f;
    __cxa_atexit(FUN_005da77c,&DAT_009777b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009777b8);
    return;
  }
  return;
}


/* ELF VA 0x004da71c | FUN_005da71c */

void FUN_005da71c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* try { // try from 005da734 to 006da737 has its CatchHandler @ 005da8b4 */
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1b;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xb3;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x73;
    *param_1 = *param_1 ^ 0x692dfdc3;
  }
  return;
}


/* ELF VA 0x004da77c | FUN_005da77c */

void FUN_005da77c(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004da78c | FUN_005da78c */

void FUN_005da78c(void)

{
  int iVar1;
  
  if (((DAT_009777d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009777d8), iVar1 != 0)) {
                    /* try { // try from 005da7e4 to 006da7e7 has its CatchHandler @ 005da8a0 */
    DAT_009777d0 = 0x173c0721a48928d;
    __cxa_atexit(FUN_005da77c,&DAT_009777d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009777d8);
    return;
  }
  return;
}


/* ELF VA 0x004da80c | FUN_005da80c */

void FUN_005da80c(void)

{
  int iVar1;
  
  if (((DAT_009777f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009777f0), iVar1 != 0)) {
    DAT_009784aa = 1;
    DAT_009784a0 = 0x4cbad7794b5c3f71;
    DAT_009784a8 = 0x4771;
    __cxa_atexit(FUN_005da8d8,&DAT_009784a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009777f0);
    return;
  }
  return;
}


/* ELF VA 0x004da890 | FUN_005da890 */

void FUN_005da890(ulong *param_1)

{
                    /* try { // try from 005da898 to 006da89f has its CatchHandler @ 005dabbc */
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 005da7e4 with catch @ 005da8a0
                       try { // try from 005da8a0 to 006dac3b has its CatchHandler @ 005d8270 */
                    /* catch() { ... } // from try @ 005da734 with catch @ 005da8b4 */
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* catch() { ... } // from try @ 005da6e4 with catch @ 005da8c4 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x41;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x47;
    *param_1 = *param_1 ^ 0x79f9e53d7f6f4741;
  }
  return;
}


/* ELF VA 0x004da8d8 | FUN_005da8d8 */

void FUN_005da8d8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004da8e8 | FUN_005da8e8 */

void FUN_005da8e8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005da540 with catch @ 005da8f8 */
                    /* catch() { ... } // from try @ 005da4b8 with catch @ 005da918 */
  if (((DAT_00977808 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977808), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005da484 with catch @ 005da928 */
                    /* catch() { ... } // from try @ 005da44c with catch @ 005da938 */
                    /* catch() { ... } // from try @ 005da388 with catch @ 005da948 */
    DAT_009784ba = 1;
    DAT_009784b0 = 0x70ea35dddd1eb3ad;
    DAT_009784b8 = 0xcba5;
    __cxa_atexit(FUN_005da9b4,&DAT_009784b0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005da234 with catch @ 005da958 */
                    /* catch() { ... } // from try @ 005da168 with catch @ 005da968 */
    FUN_00850a04(&DAT_00977808);
    return;
  }
                    /* catch() { ... } // from try @ 005d8f28 with catch @ 005da908 */
  return;
}


/* ELF VA 0x004da96c | FUN_005da96c */

void FUN_005da96c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 005d9fb0 with catch @ 005da978 */
                    /* catch() { ... } // from try @ 005d9f7c with catch @ 005da988 */
                    /* catch() { ... } // from try @ 005d9e6c with catch @ 005da998 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9d;
                    /* catch() { ... } // from try @ 005d9af4 with catch @ 005da9a8 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcb;
                    /* catch() { ... } // from try @ 005d9ae8 with catch @ 005da9ac */
    *param_1 = *param_1 ^ 0x45a90799e92dcb9d;
  }
                    /* catch() { ... } // from try @ 005d9744 with catch @ 005da9b0 */
  return;
}


/* ELF VA 0x004da9b4 | FUN_005da9b4 */

void FUN_005da9b4(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 005d972c with catch @ 005da9b8 */
  *(undefined2 *)(param_1 + 1) = 0;
                    /* catch() { ... } // from try @ 005d9720 with catch @ 005da9bc */
  *param_1 = 0;
                    /* catch() { ... } // from try @ 005d9d78 with catch @ 005da9c0 */
  return;
}


/* ELF VA 0x004da9c4 | FUN_005da9c4 */

void FUN_005da9c4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005d9ca8 with catch @ 005da9d0 */
                    /* catch() { ... } // from try @ 005d9c74 with catch @ 005da9e0 */
                    /* catch() { ... } // from try @ 005d9b8c with catch @ 005daa00 */
  if (((DAT_00977820 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977820), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005d9b58 with catch @ 005daa10 */
                    /* catch() { ... } // from try @ 005d9b20 with catch @ 005daa20 */
                    /* catch() { ... } // from try @ 005d9adc with catch @ 005daa30 */
    DAT_00976d6a = 1;
                    /* catch() { ... } // from try @ 005d9ad0 with catch @ 005daa34 */
    DAT_00976d64 = 0x5bce4031;
    DAT_00976d68 = 0x148;
    __cxa_atexit(FUN_005daaa0,&DAT_00976d64,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005d9a9c with catch @ 005daa44 */
    FUN_00850a04(&DAT_00977820);
    return;
  }
                    /* catch() { ... } // from try @ 005d9c3c with catch @ 005da9f0 */
  return;
}


/* ELF VA 0x004daa54 | FUN_005daa54 */

void FUN_005daa54(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* catch() { ... } // from try @ 005d9a30 with catch @ 005daa64 */
                    /* catch() { ... } // from try @ 005d99f8 with catch @ 005daa74 */
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* catch() { ... } // from try @ 005d994c with catch @ 005daa84 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 1;
                    /* catch() { ... } // from try @ 005d9918 with catch @ 005daa94 */
    *param_1 = *param_1 ^ 0x3faf2543;
  }
  return;
}


/* ELF VA 0x004daaa0 | FUN_005daaa0 */

void FUN_005daaa0(undefined4 *param_1)

{
                    /* catch() { ... } // from try @ 005d98e0 with catch @ 005daaa4 */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004daab0 | FUN_005daab0 */

void FUN_005daab0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
                    /* catch() { ... } // from try @ 005d98ac with catch @ 005daab4 */
                    /* catch() { ... } // from try @ 005d9874 with catch @ 005daac4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x31c15bef79bc4;
                    /* catch() { ... } // from try @ 005d9714 with catch @ 005daad4 */
                    /* catch() { ... } // from try @ 005d9708 with catch @ 005daad8 */
  local_40 = 0x8751180fa4b081ce;
                    /* catch() { ... } // from try @ 005d96d8 with catch @ 005daae8 */
  uStack_31 = 0xd78bce9d;
                    /* catch() { ... } // from try @ 005d96a0 with catch @ 005daaf8 */
                    /* catch() { ... } // from try @ 005d95c8 with catch @ 005dab2c */
  if (((DAT_00977838 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977838), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 005d9590 with catch @ 005dab3c */
    FUN_005dab98(&DAT_00978bae,&local_40);
                    /* catch() { ... } // from try @ 005d949c with catch @ 005dab4c */
    __cxa_atexit(FUN_005dac40,&DAT_00978bae,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005d9400 with catch @ 005dab5c */
    FUN_00850a04(&DAT_00977838);
  }
                    /* catch() { ... } // from try @ 005d9634 with catch @ 005dab08 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005d9608 with catch @ 005dab18 */
                    /* catch() { ... } // from try @ 005d95fc with catch @ 005dab1c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004dab98 | FUN_005dab98 */

void FUN_005dab98(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 005d91a4 with catch @ 005daba0 */
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 005d935c with catch @ 005dabb4 */
                    /* catch() { ... } // from try @ 005d9080 with catch @ 005dabb8 */
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 005d9330 with catch @ 005dabbc
                       catch() { ... } // from try @ 005da898 with catch @ 005dabbc */
                    /* catch() { ... } // from try @ 005d92ec with catch @ 005dabc0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 005d92c0 with catch @ 005dabd8
                       catch() { ... } // from try @ 005da71c with catch @ 005dabd8 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 005d922c with catch @ 005dabf0 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 005d9138 with catch @ 005dac08 */
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 005d90bc with catch @ 005dac0c */
                    /* catch() { ... } // from try @ 005d90f4 with catch @ 005dac10 */
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 005d9104 with catch @ 005dac14
                       catch() { ... } // from try @ 005d9170 with catch @ 005dac14 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 005dac3c to 006db253 has its CatchHandler @ 005dac3c
                       catch() { ... } // from try @ 005dac3c with catch @ 005dac3c
                       catch() { ... } // from try @ 005db77c with catch @ 005dac3c */
  return;
}


/* ELF VA 0x004dac40 | FUN_005dac40 */

void FUN_005dac40(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x004dac50 | FUN_005dac50 */

void FUN_005dac50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xab;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xef;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xd7;
    param_1[1] = param_1[1] ^ 0xe9717d61cdd7efab;
    *param_1 = *param_1 ^ 0xe9717d61cdd7efab;
  }
  return;
}


/* ELF VA 0x004daca4 | FUN_005daca4 */

void FUN_005daca4(void)

{
  int iVar1;
  
  if (((DAT_00977850 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977850), iVar1 != 0)) {
    DAT_009784ca = 1;
    DAT_009784c0 = 0x6e2f2ae6514e574b;
    DAT_009784c8 = 0x2f4b;
    __cxa_atexit(FUN_005dad70,&DAT_009784c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977850);
    return;
  }
  return;
}


/* ELF VA 0x004dad28 | FUN_005dad28 */

void FUN_005dad28(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2f;
    *param_1 = *param_1 ^ 0x5d6d1da3657d2f7b;
  }
  return;
}


/* ELF VA 0x004dad70 | FUN_005dad70 */

void FUN_005dad70(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dad80 | FUN_005dad80 */

void FUN_005dad80(void)

{
  int iVar1;
  
  if (((DAT_00977868 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977868), iVar1 != 0)) {
    DAT_009784da = 1;
    DAT_009784d0 = 0xd586c2aeda20176b;
    DAT_009784d8 = 0x6f18;
    __cxa_atexit(FUN_00346328,&DAT_009784d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977868);
    return;
  }
  return;
}


/* ELF VA 0x004dae04 | FUN_005dae04 */

void FUN_005dae04(void)

{
  int iVar1;
  
  if (((DAT_00977880 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977880), iVar1 != 0)) {
    DAT_009784ea = 1;
    DAT_009784e0 = 0x289c4f0f63c25ba3;
    DAT_009784e8 = 0x23a3;
    __cxa_atexit(FUN_005daed0,&DAT_009784e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977880);
    return;
  }
  return;
}


/* ELF VA 0x004dae88 | FUN_005dae88 */

void FUN_005dae88(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x93;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x23;
    *param_1 = *param_1 ^ 0x11df7d4d51f12393;
  }
  return;
}


/* ELF VA 0x004daed0 | FUN_005daed0 */

void FUN_005daed0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004daee0 | FUN_005daee0 */

void FUN_005daee0(void)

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
  uStack_48 = 0x10;
  local_50 = 0xc19b73cdecd4f81d;
  uStack_3f = 0x71c88731c0e1def6;
  uStack_47 = 0xcc852681ffd2ee;
  uStack_40 = 7;
  if (((DAT_00977898 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977898), iVar2 != 0)) {
    FUN_005dafc4(&DAT_00978d96,&local_50);
    __cxa_atexit(FUN_005db09c,&DAT_00978d96,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977898);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004dafc4 | FUN_005dafc4 */

void FUN_005dafc4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004db09c | FUN_005db09c */

void FUN_005db09c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004db0b0 | FUN_005db0b0 */

void FUN_005db0b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x71;
    param_1[1] = param_1[1] ^ 0xadeb53a18db79771;
    *param_1 = *param_1 ^ 0xadeb53a18db79771;
    param_1[2] = param_1[2] ^ 0xadeb53a18db79771;
  }
  return;
}


/* ELF VA 0x004db0fc | FUN_005db0fc */

void FUN_005db0fc(void)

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
  uStack_48 = 0x603c;
  local_50 = 0xb36bcd7e82c66f23;
  uStack_3e = 0x336b225de69dbc1;
  uStack_46 = 0xa13ed03b88d2;
  uStack_40 = 0x6c73;
  if (((DAT_009778b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009778b0), iVar2 != 0)) {
    FUN_005db1e0(&DAT_00978e1c,&local_50);
    __cxa_atexit(FUN_005db2c0,&DAT_00978e1c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009778b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004db1e0 | FUN_005db1e0 */

void FUN_005db1e0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005db254 to 006db25b has its CatchHandler @ 005db924 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 005db294 to 006db29f has its CatchHandler @ 005db914 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  return;
}


/* ELF VA 0x004db2c0 | FUN_005db2c0 */

void FUN_005db2c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 005db2c8 to 006db2cf has its CatchHandler @ 005db904 */
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004db2d4 | FUN_005db2d4 */

void FUN_005db2d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
                    /* try { // try from 005db310 to 006db31b has its CatchHandler @ 005db8f4 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x53;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 3;
    param_1[1] = param_1[1] ^ 0xd54bbf1bfba70353;
    *param_1 = *param_1 ^ 0xd54bbf1bfba70353;
    param_1[2] = param_1[2] ^ 0xd54bbf1bfba70353;
  }
  return;
}


/* ELF VA 0x004db32c | FUN_005db32c */

void FUN_005db32c(void)

{
  int iVar1;
  
                    /* try { // try from 005db344 to 006db347 has its CatchHandler @ 005db8c8 */
                    /* try { // try from 005db35c to 006db35f has its CatchHandler @ 005db8c0 */
  if (((DAT_009778c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009778c8), iVar1 != 0)) {
                    /* try { // try from 005db368 to 006db36b has its CatchHandler @ 005db8bc */
                    /* try { // try from 005db374 to 006db377 has its CatchHandler @ 005db8b8 */
                    /* try { // try from 005db380 to 006db383 has its CatchHandler @ 005db8b4 */
    DAT_009784fa = 1;
    DAT_009784f0 = 0x6189a6f056ccede1;
    DAT_009784f8 = 0x95e5;
    __cxa_atexit(FUN_004b5910,&DAT_009784f0,&PTR_LOOP_008764b0);
                    /* try { // try from 005db3ac to 006db3af has its CatchHandler @ 005db8a4 */
    FUN_00850a04(&DAT_009778c8);
    return;
  }
                    /* try { // try from 005db350 to 006db353 has its CatchHandler @ 005db8c4 */
  return;
}


/* ELF VA 0x004db3b0 | FUN_005db3b0 */

void FUN_005db3b0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005db3e4 to 006db3ef has its CatchHandler @ 005db894 */
  uStack_38 = 0xcb46ef8522136ab6;
  local_40 = 0xbd42ed92631b66a7;
                    /* try { // try from 005db418 to 006db41b has its CatchHandler @ 005db884 */
  if (((DAT_009778e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009778e0), iVar2 != 0)) {
    FUN_005db4b4(&DAT_00978ad2,&local_40);
    __cxa_atexit(FUN_005db544,&DAT_00978ad2,&PTR_LOOP_008764b0);
                    /* try { // try from 005db450 to 006db45b has its CatchHandler @ 005db874 */
    FUN_00850a04(&DAT_009778e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004db48c | FUN_005db48c */

void FUN_005db48c(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xcb2383e7437f03d7;
    *param_1 = *param_1 ^ 0xcb2383e7437f03d7;
  }
  return;
}


/* ELF VA 0x004db4b4 | FUN_005db4b4 */

void FUN_005db4b4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 005db4e8 to 006db4f3 has its CatchHandler @ 005db854 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 005db51c to 006db51f has its CatchHandler @ 005db844 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x004db544 | FUN_005db544 */

void FUN_005db544(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x004db550 | FUN_005db550 */

void FUN_005db550(void)

{
  int iVar1;
  
                    /* try { // try from 005db554 to 006db55f has its CatchHandler @ 005db834 */
  if (((DAT_009778f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009778f8), iVar1 != 0)) {
                    /* try { // try from 005db588 to 006db58b has its CatchHandler @ 005db824 */
    DAT_0097850a = 1;
    DAT_00978500 = 0xd40fbc14a8ce437d;
    DAT_00978508 = 0x3b7d;
    __cxa_atexit(FUN_005db61c,&DAT_00978500,&PTR_LOOP_008764b0);
                    /* try { // try from 005db5c0 to 006db5cb has its CatchHandler @ 005db814 */
    FUN_00850a04(&DAT_009778f8);
    return;
  }
  return;
}


/* ELF VA 0x004db5d4 | FUN_005db5d4 */

void FUN_005db5d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 005db5f4 to 006db5f7 has its CatchHandler @ 005db804 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3b;
    *param_1 = *param_1 ^ 0x914d8b51e9fd3b4d;
  }
  return;
}


/* ELF VA 0x004db61c | FUN_005db61c */

void FUN_005db61c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004db62c | FUN_005db62c */

void FUN_005db62c(void)

{
  int iVar1;
  
                    /* try { // try from 005db660 to 006db663 has its CatchHandler @ 005db7e4 */
  if (((DAT_00977910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977910), iVar1 != 0)) {
    DAT_0097851a = 1;
    DAT_00978510 = 0x4acfc49466a83f27;
    DAT_00978518 = 0x4727;
                    /* try { // try from 005db698 to 006db6a3 has its CatchHandler @ 005db7d4 */
    __cxa_atexit(FUN_005db6f8,&DAT_00978510,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977910);
    return;
  }
  return;
}


/* ELF VA 0x004db6b0 | FUN_005db6b0 */

void FUN_005db6b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 005db6cc to 006db6cf has its CatchHandler @ 005db7c4 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x17;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x47;
    *param_1 = *param_1 ^ 0xf8df3d1279b4717;
  }
  return;
}


/* ELF VA 0x004db6f8 | FUN_005db6f8 */

void FUN_005db6f8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 005db704 to 006db70f has its CatchHandler @ 005db7b4 */
  return;
}


/* ELF VA 0x004db708 | FUN_005db708 */

void FUN_005db708(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005db738 to 006db73b has its CatchHandler @ 005db7a4 */
  uStack_38 = 0xe4e599424a253086;
  local_40 = 0xb7a19e4b4e213d9c;
  local_30 = 0x2f32299c;
                    /* try { // try from 005db77c to 006db933 has its CatchHandler @ 005dac3c */
  if (((DAT_00977928 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977928), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 005db770 with catch @ 005db794 */
    FUN_005db7f0(&DAT_00978c01,&local_40);
                    /* catch() { ... } // from try @ 005db738 with catch @ 005db7a4 */
    __cxa_atexit(FUN_005db8a0,&DAT_00978c01,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005db704 with catch @ 005db7b4 */
    FUN_00850a04(&DAT_00977928);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 005db770 to 006db77b has its CatchHandler @ 005db794 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004db7f0 | FUN_005db7f0 */

void FUN_005db7f0(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 005db62c with catch @ 005db7f4 */
  param_1[0x14] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 005db5f4 with catch @ 005db804 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 005db5c0 with catch @ 005db814 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 005db588 with catch @ 005db824 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 005db554 with catch @ 005db834 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 005db51c with catch @ 005db844 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 005db4e8 with catch @ 005db854 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 005db484 with catch @ 005db864 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 005db450 with catch @ 005db874 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 005db418 with catch @ 005db884 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 005db3e4 with catch @ 005db894 */
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x004db8a0 | FUN_005db8a0 */

void FUN_005db8a0(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 005db3ac with catch @ 005db8a4 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004db8b0 | FUN_005db8b0 */

void FUN_005db8b0(ulong *param_1)

{
                    /* catch() { ... } // from try @ 005db380 with catch @ 005db8b4 */
                    /* catch() { ... } // from try @ 005db374 with catch @ 005db8b8 */
  if (*(char *)((long)param_1 + 0x14) != '\0') {
                    /* catch() { ... } // from try @ 005db368 with catch @ 005db8bc */
                    /* catch() { ... } // from try @ 005db35c with catch @ 005db8c0 */
                    /* catch() { ... } // from try @ 005db350 with catch @ 005db8c4 */
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* catch() { ... } // from try @ 005db344 with catch @ 005db8c8 */
    param_1[1] = param_1[1] ^ 0x97c5f7272f5753f5;
    *param_1 = *param_1 ^ 0x97c5f7272f5753f5;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x2f5753f5;
  }
  return;
}


/* ELF VA 0x004db8f4 | FUN_005db8f4 */

void FUN_005db8f4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005db2c8 with catch @ 005db904 */
                    /* catch() { ... } // from try @ 005db254 with catch @ 005db924 */
  if (((DAT_00977940 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977940), iVar1 != 0)) {
    DAT_0097852a = 1;
    DAT_00978520 = 0x30cc060418184399;
    DAT_00978528 = 0x3b91;
    __cxa_atexit(FUN_00346904,&DAT_00978520,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977940);
    return;
  }
                    /* catch() { ... } // from try @ 005db294 with catch @ 005db914 */
  return;
}


/* ELF VA 0x004db978 | FUN_005db978 */

void FUN_005db978(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x463bc7c6db650b30;
  local_40 = 0x6b7fd7c1d62c2306;
  local_30 = 0x4f0b;
  if (((DAT_00977958 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977958), iVar2 != 0)) {
    FUN_005dba5c(&DAT_00978b88,&local_40);
    __cxa_atexit(FUN_005dbafc,&DAT_00978b88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977958);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004dba5c | FUN_005dba5c */

void FUN_005dba5c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005dbac8 to 006dbc9b has its CatchHandler @ 005dbac8
                       catch() { ... } // from try @ 005dbac8 with catch @ 005dbac8
                       catch() { ... } // from try @ 005dbcf4 with catch @ 005dbac8 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x004dbafc | FUN_005dbafc */

void FUN_005dbafc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004dbb0c | FUN_005dbb0c */

void FUN_005dbb0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x65;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x4f;
    param_1[1] = param_1[1] ^ 0x235fa3afb3454f65;
    *param_1 = *param_1 ^ 0x235fa3afb3454f65;
  }
  return;
}


/* ELF VA 0x004dbb54 | FUN_005dbb54 */

void FUN_005dbb54(void)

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
  uStack_48 = 0x650b30;
  local_50 = 0x6b7fd0c6c020202b;
  uStack_3d = 0x452a09422bd08fc1;
  uStack_45 = 0x463bc7c6db;
  uStack_40 = 0x2a6f0b;
  if (((DAT_00977970 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977970), iVar2 != 0)) {
    FUN_005dbc38(&DAT_00978e53,&local_50);
    __cxa_atexit(FUN_005dbd20,&DAT_00978e53,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977970);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004dbc38 | FUN_005dbc38 */

void FUN_005dbc38(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005dbc9c to 006dbca7 has its CatchHandler @ 005dbe70 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 005dbcd8 to 006dbcf3 has its CatchHandler @ 005dbe7c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 005dbcf4 to 006dbea3 has its CatchHandler @ 005dbac8 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  return;
}


/* ELF VA 0x004dbd20 | FUN_005dbd20 */

void FUN_005dbd20(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004dbd34 | FUN_005dbd34 */

void FUN_005dbd34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x65;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x4f;
    param_1[1] = param_1[1] ^ 0x235fa3afb3454f65;
    *param_1 = *param_1 ^ 0x235fa3afb3454f65;
    param_1[2] = param_1[2] ^ 0x235fa3afb3454f65;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x45;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x004dbda0 | FUN_005dbda0 */

void FUN_005dbda0(void)

{
  int iVar1;
  
  if (((DAT_00977988 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977988), iVar1 != 0)) {
    DAT_00978a4e = 1;
    DAT_00978a40 = 0x8af4c065bbf2014;
    DAT_00978a48 = 0x1eab2059;
    DAT_00978a4c = 0x2905;
    __cxa_atexit(FUN_005dbe94,&DAT_00978a40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977988);
    return;
  }
  return;
}


/* ELF VA 0x004dbe30 | FUN_005dbe30 */

void FUN_005dbe30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
                    /* catch() { ... } // from try @ 005dbc9c with catch @ 005dbe70 */
                    /* catch() { ... } // from try @ 005dbcd8 with catch @ 005dbe7c */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x6b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x29;
    *param_1 = *param_1 ^ 0x7dc1296b7bdb4f79;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7bdb4f79;
  }
  return;
}


/* ELF VA 0x004dbe94 | FUN_005dbe94 */

void FUN_005dbe94(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dbea4 | FUN_005dbea4 */

void FUN_005dbea4(void)

{
  int iVar1;
  
  if (((DAT_009779a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009779a0), iVar1 != 0)) {
    DAT_0097853a = 1;
    DAT_00978530 = 0xc960deb5945f4bbd;
    DAT_00978538 = 0x33ce;
    __cxa_atexit(FUN_005dbf6c,&DAT_00978530,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009779a0);
    return;
  }
  return;
}


/* ELF VA 0x004dbf28 | FUN_005dbf28 */

void FUN_005dbf28(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x33;
    *param_1 = *param_1 ^ 0xf955e781a76d338d;
  }
  return;
}


/* ELF VA 0x004dbf6c | FUN_005dbf6c */

void FUN_005dbf6c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dbf7c | FUN_005dbf7c */

void FUN_005dbf7c(void)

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
  uStack_38 = 0xe5ce1a13ee;
  local_40 = 0x902186ecc2035aee;
  uStack_33 = 0x9a2682;
  uStack_30 = 0x81c90856ff;
  if (((DAT_009779b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009779b8), iVar2 != 0)) {
    FUN_005dc060(&DAT_00978c57,&local_40);
    __cxa_atexit(FUN_005dc118,&DAT_00978c57,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009779b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004dc060 | FUN_005dc060 */

void FUN_005dc060(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005dc0c8 to 006dc0d7 has its CatchHandler @ 005dc104 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 005dc0d8 to 006dc12f has its CatchHandler @ 005dc03c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 005dc0c8 with catch @ 005dc104 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x004dc118 | FUN_005dc118 */

void FUN_005dc118(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x004dc128 | FUN_005dc128 */

void FUN_005dc128(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x81;
    param_1[1] = param_1[1] ^ 0xf955e781a76d338d;
    *param_1 = *param_1 ^ 0xf955e781a76d338d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xa76d338d;
  }
  return;
}


/* ELF VA 0x004dc178 | FUN_005dc178 */

void FUN_005dc178(void)

{
  int iVar1;
  
  if (((DAT_009779d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009779d0), iVar1 != 0)) {
    DAT_0097854a = 1;
    DAT_00978540 = 0x8cf625605f89cfcb;
    DAT_00978548 = 0xb7ca;
    __cxa_atexit(FUN_005dc240,&DAT_00978540,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009779d0);
    return;
  }
  return;
}


/* ELF VA 0x004dc1fc | FUN_005dc1fc */

void FUN_005dc1fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb7;
    *param_1 = *param_1 ^ 0xb9b3115919bbb7fb;
  }
  return;
}


/* ELF VA 0x004dc240 | FUN_005dc240 */

void FUN_005dc240(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dc250 | FUN_005dc250 */

void FUN_005dc250(void)

{
  int iVar1;
  
  if (((DAT_009779e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009779e8), iVar1 != 0)) {
    DAT_00978330 = 0xd7d6613639cbd696;
    DAT_00978338 = 0x1fb;
    __cxa_atexit(FUN_005dc300,&DAT_00978330,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009779e8);
    return;
  }
  return;
}


/* ELF VA 0x004dc2cc | FUN_005dc2cc */

void FUN_005dc2cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfb;
    *param_1 = *param_1 ^ 0xb9b3115919bbb7fb;
  }
  return;
}


/* ELF VA 0x004dc300 | FUN_005dc300 */

void FUN_005dc300(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dc310 | FUN_005dc310 */

void FUN_005dc310(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xeacda75f34f33d98;
  local_40 = 0xeadcf55e34ee7899;
  local_30 = 0x5be4798a;
  if (((DAT_00977a00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977a00), iVar2 != 0)) {
    FUN_005dc3f8(&DAT_00978c16,&local_40);
    __cxa_atexit(FUN_005dc4a8,&DAT_00978c16,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977a00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004dc3f8 | FUN_005dc3f8 */

void FUN_005dc3f8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005dc4f0 with catch @ 005dc454 */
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


/* ELF VA 0x004dc4a8 | FUN_005dc4a8 */

void FUN_005dc4a8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004dc4b8 | FUN_005dc4b8 */

void FUN_005dc4b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* try { // try from 005dc4e0 to 006dc4ef has its CatchHandler @ 005dc51c */
                    /* try { // try from 005dc4f0 to 006dc547 has its CatchHandler @ 005dc454 */
    param_1[1] = param_1[1] ^ 0x8fbf872b5b9d1deb;
    *param_1 = *param_1 ^ 0x8fbf872b5b9d1deb;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x5b9d1deb;
  }
  return;
}


/* ELF VA 0x004dc4fc | FUN_005dc4fc */

void FUN_005dc4fc(void)

{
  int iVar1;
  
  if (((DAT_00977a18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977a18), iVar1 != 0)) {
    DAT_0097855a = 1;
    DAT_00978550 = 0x9619842474e45997;
    DAT_00978558 = 0x2197;
    __cxa_atexit(FUN_005dc5c8,&DAT_00978550,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977a18);
    return;
  }
                    /* catch() { ... } // from try @ 005dc4e0 with catch @ 005dc51c */
  return;
}


/* ELF VA 0x004dc580 | FUN_005dc580 */

void FUN_005dc580(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x21;
    *param_1 = *param_1 ^ 0xa529c71d41d521a7;
  }
  return;
}


/* ELF VA 0x004dc5c8 | FUN_005dc5c8 */

void FUN_005dc5c8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dc5d8 | FUN_005dc5d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005dc5d8(void)

{
  int iVar1;
  
  if (((DAT_00977a30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977a30), iVar1 != 0)) {
    uRam0000000000978aa8 = 0x13d078377b044f5;
    _DAT_00978aa0 = 0x815934cf64a74ff2;
    __cxa_atexit(FUN_005dc6c0,&DAT_00978aa0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977a30);
    return;
  }
  return;
}


/* ELF VA 0x004dc64c | FUN_005dc64c */

void FUN_005dc64c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xa3;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x5d;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x3d;
    *param_1 = *param_1 ^ 0xa13d5da305d1219b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5d1219b;
  }
  return;
}


/* ELF VA 0x004dc6c0 | FUN_005dc6c0 */

void FUN_005dc6c0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dc6d0 | FUN_005dc6d0 */

void FUN_005dc6d0(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xca796b5f706405a2;
  local_50 = 0xca656b4b70640cb9;
  uStack_38 = 0x736b5f70640da8;
  uStack_40 = 0xd5353b0a683508ae;
  local_31 = 0xca;
  uStack_30 = 0x153e0a682a1cae;
  uStack_68 = 0x80352e5d34290cbf;
  local_70 = 0xd535714b2011289e;
  uStack_58 = 0xc461380f257c54a8;
  uStack_60 = 0xcb7c2c41307952be;
  if (((DAT_00977a48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977a48), iVar2 != 0)) {
    FUN_005dc7bc(&DAT_00979490,&local_70);
    __cxa_atexit(FUN_005dca04,&DAT_00979490,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977a48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004dc7bc | FUN_005dc7bc */

void FUN_005dc7bc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x47] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 005dc814 to 006dc823 has its CatchHandler @ 005dc850 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 005dc824 to 006dc87b has its CatchHandler @ 005dc790 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 005dc814 with catch @ 005dc850 */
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
  return;
}


/* ELF VA 0x004dca04 | FUN_005dca04 */

void FUN_005dca04(undefined8 *param_1)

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


/* ELF VA 0x004dca1c | FUN_005dca1c */

void FUN_005dca1c(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x962cb818dc1cccd9;
  local_60 = 0x9375ee4cca15c1de;
  uStack_48 = 0x97;
  uStack_50 = 0xc634f614c81883d3;
  uStack_3f = 0xb7d734f602ca1ad1;
  local_47 = 0xdc62ae038f0ace;
  uStack_40 = 0xc2;
  uStack_78 = 0xd734f61fca1cd1d4;
  local_80 = 0xc031f115da31e2e4;
  uStack_68 = 0xc078bd51cb5c9ede;
  uStack_70 = 0xc676a6188f1d86cf;
  if (((DAT_00977a60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977a60), iVar2 != 0)) {
    FUN_005dcb08(&DAT_009794d8,&local_80);
    __cxa_atexit(FUN_005dcd60,&DAT_009794d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977a60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005dcb14 with catch @ 005dca7c */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005dcb04 to 006dcb13 has its CatchHandler @ 005dcb40 */
  __stack_chk_fail();
}


/* ELF VA 0x004dcb08 | FUN_005dcb08 */

void FUN_005dcb08(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x49] = 1;
                    /* try { // try from 005dcb14 to 006dcb6b has its CatchHandler @ 005dca7c */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 005dcb04 with catch @ 005dcb40 */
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
  return;
}


/* ELF VA 0x004dcd60 | FUN_005dcd60 */

void FUN_005dcd60(undefined8 *param_1)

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


/* ELF VA 0x004dcd78 | FUN_005dcd78 */

void FUN_005dcd78(void)

{
  int iVar1;
  
  if (((DAT_00977a78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977a78), iVar1 != 0)) {
    DAT_0097856a = 1;
    DAT_00978560 = 0x6c9ae75c3bcd1703;
    DAT_00978568 = 0x6f02;
    __cxa_atexit(FUN_005dce40,&DAT_00978560,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977a78);
    return;
  }
  return;
}


/* ELF VA 0x004dcdfc | FUN_005dcdfc */

void FUN_005dcdfc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x33;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6f;
    *param_1 = *param_1 ^ 0x59dfd3657dff6f33;
  }
  return;
}


/* ELF VA 0x004dce40 | FUN_005dce40 */

void FUN_005dce40(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dce50 | FUN_005dce50 */

void FUN_005dce50(void)

{
  int iVar1;
  
  if (((DAT_00977a90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977a90), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005dcf2c with catch @ 005dce94 */
    DAT_00978340 = 0x25f001c14fd99d55;
    DAT_00978348 = 0x165;
    __cxa_atexit(FUN_005dcf04,&DAT_00978340,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977a90);
    return;
  }
  return;
}


/* ELF VA 0x004dcecc | FUN_005dcecc */

void FUN_005dcecc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x65;
    *param_1 = *param_1 ^ 0x1db335f9099be565;
  }
  return;
}


/* ELF VA 0x004dcf04 | FUN_005dcf04 */

void FUN_005dcf04(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dcf14 | FUN_005dcf14 */

void FUN_005dcf14(void)

{
  int iVar1;
  
                    /* try { // try from 005dcf1c to 006dcf2b has its CatchHandler @ 005dcf58 */
                    /* try { // try from 005dcf2c to 006dcf83 has its CatchHandler @ 005dce94 */
  if (((DAT_00977aa8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977aa8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005dcf1c with catch @ 005dcf58 */
    DAT_009782d8 = 1;
    DAT_009782d0 = 0x1dce04c32bf6c71e;
    __cxa_atexit(FUN_005dcfb8,&DAT_009782d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977aa8);
    return;
  }
  return;
}


/* ELF VA 0x004dcf90 | FUN_005dcf90 */

void FUN_005dcf90(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1db335f9099be565;
  }
  return;
}


/* ELF VA 0x004dcfb8 | FUN_005dcfb8 */

void FUN_005dcfb8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dcfc4 | FUN_005dcfc4 */

void FUN_005dcfc4(void)

{
  int iVar1;
  
  if (((DAT_00977ac0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977ac0), iVar1 != 0)) {
    DAT_0097857a = 1;
    DAT_00978570 = 0x2aaf362442e62f35;
    DAT_00978578 = 0x5735;
    __cxa_atexit(FUN_005dd090,&DAT_00978570,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977ac0);
    return;
  }
  return;
}


/* ELF VA 0x004dd048 | FUN_005dd048 */

void FUN_005dd048(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x57;
    *param_1 = *param_1 ^ 0x6fed016103d55705;
  }
  return;
}


/* ELF VA 0x004dd090 | FUN_005dd090 */

void FUN_005dd090(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dd0a0 | FUN_005dd0a0 */

void FUN_005dd0a0(void)

{
  int iVar1;
  
  if (((DAT_00977ad8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977ad8), iVar1 != 0)) {
    DAT_0097858a = 1;
    DAT_00978580 = 0x1a3fdea46a24e3e1;
    DAT_00978588 = 0x9be1;
    __cxa_atexit(FUN_005dd16c,&DAT_00978580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977ad8);
    return;
  }
  return;
}


/* ELF VA 0x004dd124 | FUN_005dd124 */

void FUN_005dd124(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x9b;
    *param_1 = *param_1 ^ 0x5f7de9e12b179bd1;
  }
  return;
}


/* ELF VA 0x004dd16c | FUN_005dd16c */

void FUN_005dd16c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dd17c | FUN_005dd17c */

void FUN_005dd17c(void)

{
  int iVar1;
  
  if (((DAT_00977af0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977af0), iVar1 != 0)) {
    DAT_0097859a = 1;
    DAT_00978590 = 0x3484887063c077d9;
    DAT_00978598 = 0xfdd;
    __cxa_atexit(FUN_005dd244,&DAT_00978590,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977af0);
    return;
  }
  return;
}


/* ELF VA 0x004dd200 | FUN_005dd200 */

void FUN_005dd200(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf;
    *param_1 = *param_1 ^ 0x77c1bb3355f10fe9;
  }
  return;
}


/* ELF VA 0x004dd244 | FUN_005dd244 */

void FUN_005dd244(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dd254 | FUN_005dd254 */

void FUN_005dd254(void)

{
  int iVar1;
  
  if (((DAT_00977b08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b08), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005dd340 with catch @ 005dd2ac */
    DAT_009785aa = 1;
    DAT_009785a0 = 0xff75bc7b528d5b2d;
    DAT_009785a8 = 0x2329;
    __cxa_atexit(FUN_005dd320,&DAT_009785a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977b08);
    return;
  }
  return;
}


/* ELF VA 0x004dd2d8 | FUN_005dd2d8 */

void FUN_005dd2d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x23;
    *param_1 = *param_1 ^ 0xbd41894d63bf231d;
  }
  return;
}


/* ELF VA 0x004dd320 | FUN_005dd320 */

void FUN_005dd320(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dd330 | FUN_005dd330 */

void FUN_005dd330(void)

{
  int iVar1;
  
                    /* try { // try from 005dd340 to 006dd397 has its CatchHandler @ 005dd2ac */
  if (((DAT_00977b20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b20), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005dd330 with catch @ 005dd36c */
    DAT_009785ba = 1;
    DAT_009785b0 = 0x4d7244116e226541;
    DAT_009785b8 = 0x1d32;
    __cxa_atexit(FUN_005dd3fc,&DAT_009785b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977b20);
    return;
  }
  return;
}


/* ELF VA 0x004dd3b4 | FUN_005dd3b4 */

void FUN_005dd3b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x71;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x1d;
    *param_1 = *param_1 ^ 0xf4b755359131d71;
  }
  return;
}


/* ELF VA 0x004dd3fc | FUN_005dd3fc */

void FUN_005dd3fc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dd40c | FUN_005dd40c */

void FUN_005dd40c(void)

{
  int iVar1;
  
  if (((DAT_00977b38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b38), iVar1 != 0)) {
    DAT_009785ca = 1;
    DAT_009785c0 = 0x33702c519cfe75e5;
    DAT_009785c8 = 0xded;
    __cxa_atexit(FUN_005dd4d8,&DAT_009785c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977b38);
    return;
  }
  return;
}


/* ELF VA 0x004dd490 | FUN_005dd490 */

void FUN_005dd490(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd;
    *param_1 = *param_1 ^ 0x75351913abcf0dd5;
  }
  return;
}


/* ELF VA 0x004dd4d8 | FUN_005dd4d8 */

void FUN_005dd4d8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dd4e8 | FUN_005dd4e8 */

void FUN_005dd4e8(void)

{
  int iVar1;
  
  if (((DAT_00977b50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b50), iVar1 != 0)) {
    DAT_009785da = 1;
    DAT_009785d0 = 0xc886410eff77dfb1;
    DAT_009785d8 = 0xa7b0;
    __cxa_atexit(FUN_005dd5b0,&DAT_009785d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977b50);
    return;
  }
  return;
}


/* ELF VA 0x004dd56c | FUN_005dd56c */

void FUN_005dd56c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x81;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa7;
    *param_1 = *param_1 ^ 0xfdc37537b945a781;
  }
  return;
}


/* ELF VA 0x004dd5b0 | FUN_005dd5b0 */

void FUN_005dd5b0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dd5c0 | FUN_005dd5c0 */

void FUN_005dd5c0(void)

{
  int iVar1;
  
  if (((DAT_00977b68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b68), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005dd6a4 with catch @ 005dd610 */
    DAT_00978350 = 0x431aa919dbd5b5b5;
    DAT_00978358 = 0x185;
    __cxa_atexit(FUN_005dd674,&DAT_00978350,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977b68);
    return;
  }
  return;
}


/* ELF VA 0x004dd63c | FUN_005dd63c */

void FUN_005dd63c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x85;
    *param_1 = *param_1 ^ 0x7b599d219d97cd85;
  }
  return;
}


/* ELF VA 0x004dd674 | FUN_005dd674 */

void FUN_005dd674(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dd684 | FUN_005dd684 */

void FUN_005dd684(void)

{
  int iVar1;
  
                    /* try { // try from 005dd694 to 006dd6a3 has its CatchHandler @ 005dd6d0 */
  if (((DAT_00977b80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b80), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005dd694 with catch @ 005dd6d0 */
    DAT_009782e8 = 1;
    DAT_009782e0 = 0x7b24ac1bbffaeffe;
    __cxa_atexit(FUN_005dd728,&DAT_009782e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977b80);
    return;
  }
                    /* try { // try from 005dd6a4 to 006dd6fb has its CatchHandler @ 005dd610 */
  return;
}


/* ELF VA 0x004dd700 | FUN_005dd700 */

void FUN_005dd700(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x7b599d219d97cd85;
  }
  return;
}


/* ELF VA 0x004dd728 | FUN_005dd728 */

void FUN_005dd728(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dd734 | FUN_005dd734 */

void FUN_005dd734(void)

{
  int iVar1;
  
  if (((DAT_00977b98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b98), iVar1 != 0)) {
    DAT_009785ea = 1;
    DAT_009785e0 = 0x3462b56045f9c3c7;
    LAB_009785e8 = 0xbbc6;
    __cxa_atexit(FUN_005dd7f8,&DAT_009785e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977b98);
    return;
  }
  return;
}


/* ELF VA 0x004dd7b8 | FUN_005dd7b8 */

void FUN_005dd7b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbb;
    *param_1 = *param_1 ^ 0x127815903cbbbf7;
  }
  return;
}


/* ELF VA 0x004dd7f8 | FUN_005dd7f8 */

void FUN_005dd7f8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dd808 | FUN_005dd808 */

void FUN_005dd808(void)

{
  int iVar1;
  
  if (((DAT_00977bb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977bb0), iVar1 != 0)) {
    DAT_009785fa = 1;
    DAT_009785f0 = 0xf005f9d81d3ddf15;
    DAT_009785f8 = 0xa715;
    __cxa_atexit(FUN_005dd8d4,&DAT_009785f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977bb0);
    return;
  }
  return;
}


/* ELF VA 0x004dd88c | FUN_005dd88c */

void FUN_005dd88c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x25;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa7;
    *param_1 = *param_1 ^ 0xb147cde15b0fa725;
  }
  return;
}


/* ELF VA 0x004dd8d4 | FUN_005dd8d4 */

void FUN_005dd8d4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dd8e4 | FUN_005dd8e4 */

void FUN_005dd8e4(void)

{
  int iVar1;
  
  if (((DAT_00977bc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977bc8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005dd9bc with catch @ 005dd91c */
    DAT_0097860a = 1;
    DAT_00978600 = 0x921e082a96f8c353;
    DAT_00978608 = 0xbb5b;
    __cxa_atexit(FUN_005dd9ac,&DAT_00978600,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977bc8);
    return;
  }
  return;
}


/* ELF VA 0x004dd968 | FUN_005dd968 */

void FUN_005dd968(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 99;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbb;
    *param_1 = *param_1 ^ 0xa15d391ba3cbbb63;
  }
  return;
}


/* ELF VA 0x004dd9ac | FUN_005dd9ac */

void FUN_005dd9ac(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dd9bc | FUN_005dd9bc */

void FUN_005dd9bc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005dd9ac with catch @ 005dd9e8 */
  if (((DAT_00977be0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977be0), iVar1 != 0)) {
    DAT_0097861a = 1;
    DAT_00978610 = 0xea74fb1407155105;
    DAT_00978618 = 0x2904;
    __cxa_atexit(FUN_005dda88,&DAT_00978610,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977be0);
    return;
  }
  return;
}


/* ELF VA 0x004dda40 | FUN_005dda40 */

void FUN_005dda40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x35;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x29;
    *param_1 = *param_1 ^ 0xdf31cf2d41272935;
  }
  return;
}


/* ELF VA 0x004dda88 | FUN_005dda88 */

void FUN_005dda88(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dda98 | FUN_005dda98 */

void FUN_005dda98(void)

{
  int iVar1;
  
  if (((DAT_00977bf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977bf8), iVar1 != 0)) {
    DAT_0097862a = 1;
    LAB_00978620 = 0x18982fff3b9ea5e9;
    DAT_00978628 = 0xdde9;
    __cxa_atexit(FUN_005ddb60,&LAB_00978620,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977bf8);
    return;
  }
  return;
}


/* ELF VA 0x004ddb1c | FUN_005ddb1c */

void FUN_005ddb1c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdd;
    *param_1 = *param_1 ^ 0x21db1dbd09adddd9;
  }
  return;
}


/* ELF VA 0x004ddb60 | FUN_005ddb60 */

void FUN_005ddb60(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ddb70 | FUN_005ddb70 */

void FUN_005ddb70(void)

{
  int iVar1;
  
  if (((DAT_00977c10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977c10), iVar1 != 0)) {
    DAT_0097863a = 1;
    DAT_00978630 = 0x483099a32deea973;
    DAT_00978638 = 0xd17b;
    __cxa_atexit(FUN_005ddc3c,&DAT_00978630,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977c10);
    return;
  }
  return;
}


/* ELF VA 0x004ddbf4 | FUN_005ddbf4 */

void FUN_005ddbf4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x43;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd1;
    *param_1 = *param_1 ^ 0x7173abe11fddd143;
  }
  return;
}


/* ELF VA 0x004ddc3c | FUN_005ddc3c */

void FUN_005ddc3c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ddc4c | FUN_005ddc4c */

void FUN_005ddc4c(void)

{
  int iVar1;
  
  if (((DAT_00977c28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977c28), iVar1 != 0)) {
    DAT_0097864a = 1;
    DAT_00978640 = 0x80995026bab8a149;
    DAT_00978648 = 0xd93a;
    __cxa_atexit(FUN_005ddd18,&DAT_00978640,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977c28);
    return;
  }
  return;
}


/* ELF VA 0x004ddcd0 | FUN_005ddcd0 */

void FUN_005ddcd0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 005ddd78 with catch @ 005ddce0 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x79;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd9;
    *param_1 = *param_1 ^ 0xc5db61178f8bd979;
  }
  return;
}


/* ELF VA 0x004ddd18 | FUN_005ddd18 */

void FUN_005ddd18(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ddd28 | FUN_005ddd28 */

void FUN_005ddd28(void)

{
  int iVar1;
  
  if (((DAT_00977c40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977c40), iVar1 != 0)) {
                    /* try { // try from 005ddd68 to 006ddd77 has its CatchHandler @ 005ddda4 */
                    /* try { // try from 005ddd78 to 006dddcf has its CatchHandler @ 005ddce0 */
    DAT_0097865a = 1;
    DAT_00978650 = 0x860beca488d49bbb;
    DAT_00978658 = 0xe3c8;
    __cxa_atexit(FUN_005dddf0,&DAT_00978650,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005ddd68 with catch @ 005ddda4 */
    FUN_00850a04(&DAT_00977c40);
    return;
  }
  return;
}


/* ELF VA 0x004dddac | FUN_005dddac */

void FUN_005dddac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe3;
    *param_1 = *param_1 ^ 0xb149dd95bde7e38b;
  }
  return;
}


/* ELF VA 0x004dddf0 | FUN_005dddf0 */

void FUN_005dddf0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dde00 | FUN_005dde00 */

void FUN_005dde00(void)

{
  int iVar1;
  
  if (((DAT_00977c58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977c58), iVar1 != 0)) {
    DAT_0097866a = 1;
    DAT_00978660 = 0x9f77b4913a0fdd97;
    DAT_00978668 = 0xa593;
    __cxa_atexit(FUN_005ddecc,&DAT_00978660,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977c58);
    return;
  }
  return;
}


/* ELF VA 0x004dde84 | FUN_005dde84 */

void FUN_005dde84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa5;
    *param_1 = *param_1 ^ 0xdd4381a70b3da5a7;
  }
  return;
}


/* ELF VA 0x004ddecc | FUN_005ddecc */

void FUN_005ddecc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ddedc | FUN_005ddedc */

void FUN_005ddedc(void)

{
  int iVar1;
  
  if (((DAT_00977c70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977c70), iVar1 != 0)) {
    DAT_0097867a = 1;
    DAT_00978670 = 0xf019f830a1c0f3c1;
    DAT_00978678 = 0x8bc1;
    __cxa_atexit(FUN_005ddfa4,&DAT_00978670,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977c70);
    return;
  }
  return;
}


/* ELF VA 0x004ddf60 | FUN_005ddf60 */

void FUN_005ddf60(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* catch() { ... } // from try @ 005de028 with catch @ 005ddf90 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x8b;
    *param_1 = *param_1 ^ 0xc35bcf7595f38bf1;
  }
  return;
}


/* ELF VA 0x004ddfa4 | FUN_005ddfa4 */

void FUN_005ddfa4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004ddfb4 | FUN_005ddfb4 */

void FUN_005ddfb4(void)

{
  int iVar1;
  
  if (((DAT_00977c88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977c88), iVar1 != 0)) {
    DAT_0097868a = 1;
                    /* try { // try from 005de018 to 006de027 has its CatchHandler @ 005de054 */
    DAT_00978680 = 0x9f4212fc74921be7;
    DAT_00978688 = 0x6394;
    __cxa_atexit(FUN_005de080,&DAT_00978680,&PTR_LOOP_008764b0);
                    /* try { // try from 005de028 to 006de07f has its CatchHandler @ 005ddf90 */
    FUN_00850a04(&DAT_00977c88);
    return;
  }
  return;
}


/* ELF VA 0x004de038 | FUN_005de038 */

void FUN_005de038(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 005de018 with catch @ 005de054 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 99;
    *param_1 = *param_1 ^ 0xd97157b941a363d7;
  }
  return;
}


/* ELF VA 0x004de080 | FUN_005de080 */

void FUN_005de080(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004de090 | FUN_005de090 */

void FUN_005de090(void)

{
  int iVar1;
  
  if (((DAT_00977ca0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977ca0), iVar1 != 0)) {
    DAT_0097869a = 1;
    DAT_00978690 = 0x14cc35dd453aa1d7;
    DAT_00978698 = 0xd9d7;
    __cxa_atexit(FUN_005de160,&DAT_00978690,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977ca0);
    return;
  }
  return;
}


/* ELF VA 0x004de11c | FUN_005de11c */

void FUN_005de11c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd9;
    *param_1 = *param_1 ^ 0x2d8f079f7709d9e7;
  }
  return;
}


/* ELF VA 0x004de160 | FUN_005de160 */

void FUN_005de160(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004de170 | FUN_005de170 */

void FUN_005de170(void)

{
  int iVar1;
  
  if (((DAT_00977cb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977cb8), iVar1 != 0)) {
    DAT_009786aa = 1;
    DAT_009786a0 = 0x3d7904d4e0ecb1ad;
    DAT_009786a8 = 0xc9a9;
    __cxa_atexit(FUN_005de244,&DAT_009786a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977cb8);
    return;
  }
  return;
}


/* ELF VA 0x004de1fc | FUN_005de1fc */

void FUN_005de1fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xc9;
    *param_1 = *param_1 ^ 0x9414797d5ddc99d;
  }
  return;
}


/* ELF VA 0x004de244 | FUN_005de244 */

void FUN_005de244(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004de254 | FUN_005de254 */

void FUN_005de254(void)

{
  int iVar1;
  
  if (((DAT_00977cd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977cd0), iVar1 != 0)) {
    DAT_009786ba = 1;
    DAT_009786b0 = 0x62faf751df54cdb1;
    DAT_009786b8 = 0xb5b9;
    __cxa_atexit(FUN_005de324,&DAT_009786b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977cd0);
    return;
  }
  return;
}


/* ELF VA 0x004de2e0 | FUN_005de2e0 */

void FUN_005de2e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x81;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb5;
    *param_1 = *param_1 ^ 0x5bb9c513ed67b581;
  }
  return;
}


/* ELF VA 0x004de324 | FUN_005de324 */

void FUN_005de324(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004de334 | FUN_005de334 */

void FUN_005de334(void)

{
  int iVar1;
  
  if (((DAT_00977ce8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977ce8), iVar1 != 0)) {
    DAT_009786ca = 1;
    DAT_009786c0 = 0x407db06e0e46090b;
    DAT_009786c8 = 0x710b;
                    /* catch() { ... } // from try @ 005de440 with catch @ 005de3a8 */
    __cxa_atexit(FUN_005de408,&DAT_009786c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977ce8);
    return;
  }
  return;
}


/* ELF VA 0x004de3c0 | FUN_005de3c0 */

void FUN_005de3c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x71;
    *param_1 = *param_1 ^ 0x53f872b4f75713b;
  }
  return;
}


/* ELF VA 0x004de408 | FUN_005de408 */

void FUN_005de408(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004de418 | FUN_005de418 */

void FUN_005de418(void)

{
  int iVar1;
  
                    /* try { // try from 005de430 to 006de43f has its CatchHandler @ 005de46c */
  if (((DAT_00977d00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d00), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005de430 with catch @ 005de46c */
    DAT_009786da = 1;
    DAT_009786d0 = 0xcc9b08a76a2b353;
    DAT_009786d8 = 0xcb53;
    __cxa_atexit(FUN_005de4ec,&DAT_009786d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977d00);
    return;
  }
                    /* try { // try from 005de440 to 006de497 has its CatchHandler @ 005de3a8 */
  return;
}


/* ELF VA 0x004de4a4 | FUN_005de4a4 */

void FUN_005de4a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 99;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcb;
    *param_1 = *param_1 ^ 0x498b87cf3791cb63;
  }
  return;
}


/* ELF VA 0x004de4ec | FUN_005de4ec */

void FUN_005de4ec(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004de4fc | FUN_005de4fc */

void FUN_005de4fc(void)

{
  int iVar1;
  
  if (((DAT_00977d18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d18), iVar1 != 0)) {
    DAT_009786ea = 1;
    DAT_009786e0 = 0x231980bb33ef33c5;
    DAT_009786e8 = 0x4bcd;
    __cxa_atexit(FUN_005de5d0,&DAT_009786e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977d18);
    return;
  }
  return;
}


/* ELF VA 0x004de588 | FUN_005de588 */

void FUN_005de588(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x4b;
    *param_1 = *param_1 ^ 0x115db5fd75dd4bf5;
  }
  return;
}


/* ELF VA 0x004de5d0 | FUN_005de5d0 */

void FUN_005de5d0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004de5e0 | FUN_005de5e0 */

void FUN_005de5e0(void)

{
  int iVar1;
  
  if (((DAT_00977d30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d30), iVar1 != 0)) {
    DAT_009786fa = 1;
    DAT_009786f0 = 0x163be42a52e03119;
    DAT_009786f8 = 0x496a;
    __cxa_atexit(FUN_005de6b4,&DAT_009786f0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005de6b8 with catch @ 005de660 */
    FUN_00850a04(&DAT_00977d30);
    return;
  }
  return;
}


/* ELF VA 0x004de66c | FUN_005de66c */

void FUN_005de66c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x29;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x49;
                    /* try { // try from 005de6ac to 006de6b7 has its CatchHandler @ 005de6e4 */
    *param_1 = *param_1 ^ 0x2179d51b67d34929;
  }
  return;
}


/* ELF VA 0x004de6b4 | FUN_005de6b4 */

void FUN_005de6b4(undefined8 *param_1)

{
                    /* try { // try from 005de6b8 to 006de6fb has its CatchHandler @ 005de660 */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004de6c4 | FUN_005de6c4 */

void FUN_005de6c4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005de754 with catch @ 005de6fc */
  if (((DAT_00977d48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d48), iVar1 != 0)) {
    DAT_0097870a = 1;
    DAT_00978700 = 0x9a1a7232fe962f69;
    DAT_00978708 = 0x5761;
    __cxa_atexit(FUN_005de798,&DAT_00978700,&PTR_LOOP_008764b0);
                    /* try { // try from 005de748 to 006de753 has its CatchHandler @ 005de780 */
    FUN_00850a04(&DAT_00977d48);
    return;
  }
                    /* catch() { ... } // from try @ 005de6ac with catch @ 005de6e4 */
  return;
}


/* ELF VA 0x004de750 | FUN_005de750 */

void FUN_005de750(ulong *param_1)

{
                    /* try { // try from 005de754 to 006de797 has its CatchHandler @ 005de6fc */
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* catch() { ... } // from try @ 005de748 with catch @ 005de780 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x59;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x57;
    *param_1 = *param_1 ^ 0xaf2f4303cba55759;
  }
  return;
}


/* ELF VA 0x004de798 | FUN_005de798 */

void FUN_005de798(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004de7a8 | FUN_005de7a8 */

void FUN_005de7a8(void)

{
  int iVar1;
  
                    /* try { // try from 005de7e4 to 006de7ef has its CatchHandler @ 005de81c */
  if (((DAT_00977d60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d60), iVar1 != 0)) {
                    /* try { // try from 005de7f0 to 006de833 has its CatchHandler @ 005de798 */
    DAT_0097871a = 1;
    DAT_00978710 = 0x4515d60cb024197b;
    DAT_00978718 = 0x617f;
                    /* catch() { ... } // from try @ 005de7e4 with catch @ 005de81c */
    __cxa_atexit(FUN_005de87c,&DAT_00978710,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977d60);
    return;
  }
  return;
}


/* ELF VA 0x004de834 | FUN_005de834 */

void FUN_005de834(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x61;
    *param_1 = *param_1 ^ 0x7357e73d8517614b;
  }
  return;
}


/* ELF VA 0x004de87c | FUN_005de87c */

void FUN_005de87c(undefined8 *param_1)

{
                    /* try { // try from 005de880 to 006de8cf has its CatchHandler @ 005de834 */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004de88c | FUN_005de88c */

void FUN_005de88c(void)

{
  int iVar1;
  
  if (((DAT_00977d78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d78), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005de91c with catch @ 005de8d0 */
    DAT_00978368 = 0x16d;
    DAT_00978360 = 0xedda4f66e983d75d;
    __cxa_atexit(FUN_005de948,&DAT_00978360,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977d78);
    return;
  }
                    /* catch() { ... } // from try @ 005de87c with catch @ 005de8b8 */
  return;
}


/* ELF VA 0x004de910 | FUN_005de910 */

void FUN_005de910(ulong *param_1)

{
                    /* try { // try from 005de918 to 006de91b has its CatchHandler @ 005de9bc */
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* try { // try from 005de91c to 006de9d3 has its CatchHandler @ 005de8d0 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6d;
    *param_1 = *param_1 ^ 0xdded0d5fd1c1af6d;
  }
  return;
}


/* ELF VA 0x004de948 | FUN_005de948 */

void FUN_005de948(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004de958 | FUN_005de958 */

void FUN_005de958(void)

{
  int iVar1;
  
  if (((DAT_00977d90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d90), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005de918 with catch @ 005de9bc */
    DAT_0097872a = 1;
    DAT_00978720 = 0xf3e4d7a065b5a337;
    DAT_00978728 = 0xdb3f;
    __cxa_atexit(FUN_005dea28,&DAT_00978720,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005dea20 with catch @ 005de9d4 */
    FUN_00850a04(&DAT_00977d90);
    return;
  }
  return;
}


/* ELF VA 0x004de9e4 | FUN_005de9e4 */

void FUN_005de9e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 7;
                    /* try { // try from 005dea1c to 006dea1f has its CatchHandler @ 005dea58 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdb;
                    /* try { // try from 005dea20 to 006dea6f has its CatchHandler @ 005de9d4 */
    *param_1 = *param_1 ^ 0xc7a1e3992387db07;
  }
  return;
}


/* ELF VA 0x004dea28 | FUN_005dea28 */

void FUN_005dea28(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dea38 | FUN_005dea38 */

void FUN_005dea38(void)

{
  int iVar1;
  
  if (((DAT_00977da8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977da8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005deafc with catch @ 005dea70 */
    DAT_00976d72 = 1;
    DAT_00976d6c = 0xf95ff067;
    DAT_00976d70 = 0x5701;
    __cxa_atexit(FUN_005deb0c,&DAT_00976d6c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977da8);
    return;
  }
                    /* catch() { ... } // from try @ 005dea1c with catch @ 005dea58 */
  return;
}


/* ELF VA 0x004deabc | FUN_005deabc */

void FUN_005deabc(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* try { // try from 005deaec to 006deafb has its CatchHandler @ 005deb28 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x65;
                    /* try { // try from 005deafc to 006deb53 has its CatchHandler @ 005dea70 */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x57;
    *param_1 = *param_1 ^ 0x9533d543;
  }
  return;
}


/* ELF VA 0x004deb0c | FUN_005deb0c */

void FUN_005deb0c(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004deb1c | FUN_005deb1c */

void FUN_005deb1c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005deaec with catch @ 005deb28 */
  if (((DAT_00977dc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977dc0), iVar1 != 0)) {
    DAT_0097873a = 1;
    DAT_00978730 = 0x6cbcda44bc406b41;
    DAT_00978738 = 0x1332;
    __cxa_atexit(FUN_005debf0,&DAT_00978730,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977dc0);
    return;
  }
  return;
}


/* ELF VA 0x004deba8 | FUN_005deba8 */

void FUN_005deba8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x71;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x13;
    *param_1 = *param_1 ^ 0x298b990789711371;
  }
  return;
}


/* ELF VA 0x004debf0 | FUN_005debf0 */

void FUN_005debf0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dec00 | FUN_005dec00 */

void FUN_005dec00(void)

{
  int iVar1;
  
  if (((DAT_00977dd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977dd8), iVar1 != 0)) {
    DAT_0097874a = 1;
    DAT_00978740 = 0x524906fa63f07ff1;
    DAT_00978748 = 0x7f1;
    __cxa_atexit(FUN_005deccc,&DAT_00978740,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977dd8);
    return;
  }
  return;
}


/* ELF VA 0x004dec8c | FUN_005dec8c */

void FUN_005dec8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 7;
    *param_1 = *param_1 ^ 0x630b31cb55c107c1;
  }
  return;
}


/* ELF VA 0x004deccc | FUN_005deccc */

void FUN_005deccc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004decdc | FUN_005decdc */

void FUN_005decdc(void)

{
  int iVar1;
  
  if (((DAT_00977df0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977df0), iVar1 != 0)) {
    DAT_0097875a = 1;
    DAT_00978750 = 0xa29d46c8778eb5b3;
    DAT_00978758 = 0xcdbb;
    __cxa_atexit(FUN_005dedac,&DAT_00978750,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977df0);
    return;
  }
  return;
}


/* ELF VA 0x004ded68 | FUN_005ded68 */

void FUN_005ded68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 005dedd4 with catch @ 005ded88 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x83;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcd;
    *param_1 = *param_1 ^ 0x93df71f941bfcd83;
  }
  return;
}


/* ELF VA 0x004dedac | FUN_005dedac */

void FUN_005dedac(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004dedbc | FUN_005dedbc */

void FUN_005dedbc(void)

{
  int iVar1;
  
                    /* try { // try from 005dedd0 to 006dedd3 has its CatchHandler @ 005dee0c */
                    /* try { // try from 005dedd4 to 006dee23 has its CatchHandler @ 005ded88 */
  if (((DAT_00977e08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977e08), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005dedd0 with catch @ 005dee0c */
                    /* catch() { ... } // from try @ 005dee70 with catch @ 005dee24 */
    DAT_0097876a = 1;
    DAT_00978760 = 0x7458d2d04266c173;
    DAT_00978768 = 0xb97b;
    __cxa_atexit(FUN_005dee90,&DAT_00978760,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977e08);
    return;
  }
  return;
}


/* ELF VA 0x004dee48 | FUN_005dee48 */

void FUN_005dee48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 005dee6c to 006dee6f has its CatchHandler @ 005deed4 */
                    /* try { // try from 005dee70 to 006deeeb has its CatchHandler @ 005dee24 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x43;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb9;
    *param_1 = *param_1 ^ 0x471be3e17755b943;
  }
  return;
}


/* ELF VA 0x004dee90 | FUN_005dee90 */

void FUN_005dee90(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004deea0 | FUN_005deea0 */

void FUN_005deea0(void)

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
                    /* catch() { ... } // from try @ 005dee6c with catch @ 005deed4 */
  uStack_68 = 0x98c2393f86f1b20e;
  local_70 = 0x9ac723359cc99238;
  uStack_58 = 0x80c77c3d80e3bc06;
  uStack_60 = 0xcd8877719ae0bb4b;
  uStack_48 = 0xbf08;
  local_50 = 0xcddc7e3f80f1a30a;
  uStack_3e = 0xd318c8c77c239cf5;
  uStack_46 = 0x99c76d3f8ce8;
  uStack_40 = 0xab0e;
                    /* catch() { ... } // from try @ 005def38 with catch @ 005deeec */
  if (((DAT_00977e20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977e20), iVar2 != 0)) {
    FUN_005def8c(&DAT_009792e0,&local_70);
                    /* try { // try from 005def34 to 006def37 has its CatchHandler @ 005def70 */
                    /* try { // try from 005def38 to 006def87 has its CatchHandler @ 005deeec */
    __cxa_atexit(FUN_005df16c,&DAT_009792e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977e20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 005defd4 with catch @ 005def88 */
  __stack_chk_fail();
}


/* ELF VA 0x004def8c | FUN_005def8c */

void FUN_005def8c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 005defd0 to 006defd3 has its CatchHandler @ 005df074 */
                    /* try { // try from 005defd4 to 006df08b has its CatchHandler @ 005def88 */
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
                    /* catch() { ... } // from try @ 005defd0 with catch @ 005df074 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 005df0d8 with catch @ 005df08c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 005df0d4 to 006df0d7 has its CatchHandler @ 005df110 */
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 005df0d8 to 006df127 has its CatchHandler @ 005df08c */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 005df0d4 with catch @ 005df110 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* catch() { ... } // from try @ 005df174 with catch @ 005df128 */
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


/* ELF VA 0x004df16c | FUN_005df16c */

void FUN_005df16c(undefined8 *param_1)

{
                    /* try { // try from 005df170 to 006df173 has its CatchHandler @ 005df1ac */
                    /* try { // try from 005df174 to 006df1c3 has its CatchHandler @ 005df128 */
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


/* ELF VA 0x004df184 | FUN_005df184 */

void FUN_005df184(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005df170 with catch @ 005df1ac */
  uStack_38 = 0x278c95d8e78ceb65;
  local_40 = 0x2f8c91d4f783e037;
  local_30 = 0x853c;
                    /* catch() { ... } // from try @ 005df250 with catch @ 005df1c4 */
  if (((DAT_00977e38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977e38), iVar2 != 0)) {
    FUN_005df264(&DAT_00978b9b,&local_40);
    __cxa_atexit(FUN_005df304,&DAT_00978b9b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977e38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004df264 | FUN_005df264 */

void FUN_005df264(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 005df240 with catch @ 005df27c */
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


/* ELF VA 0x004df304 | FUN_005df304 */

void FUN_005df304(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004df314 | FUN_005df314 */

void FUN_005df314(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x45;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x85;
    param_1[1] = param_1[1] ^ 0x4be9e3b193ed8545;
    *param_1 = *param_1 ^ 0x4be9e3b193ed8545;
  }
  return;
}


/* ELF VA 0x004df35c | FUN_005df35c */

void FUN_005df35c(void)

{
  int iVar1;
  
  if (((DAT_00977e50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977e50), iVar1 != 0)) {
    DAT_009789dc = 1;
    DAT_009789d0 = 0x2a858ad0e58ceb30;
    DAT_009789d8 = 0x9388e927;
    __cxa_atexit(FUN_005df430,&DAT_009789d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977e50);
    return;
  }
  return;
}


/* ELF VA 0x004df3ec | FUN_005df3ec */

void FUN_005df3ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x4be9e3b193ed8545;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x93ed8545;
  }
  return;
}


/* ELF VA 0x004df430 | FUN_005df430 */

void FUN_005df430(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004df440 | FUN_005df440 */

void FUN_005df440(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005df4d4 with catch @ 005df448 */
  if (((DAT_00977e68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977e68), iVar1 != 0)) {
    DAT_0097877a = 1;
    DAT_00978770 = 0xf872df09e950f7a7;
    DAT_00978778 = 0x8fa7;
    __cxa_atexit(FUN_005df510,&DAT_00978770,&PTR_LOOP_008764b0);
                    /* try { // try from 005df4c4 to 006df4d3 has its CatchHandler @ 005df500 */
    FUN_00850a04(&DAT_00977e68);
    return;
  }
  return;
}


/* ELF VA 0x004df4cc | FUN_005df4cc */

void FUN_005df4cc(ulong *param_1)

{
                    /* try { // try from 005df4d4 to 006df52b has its CatchHandler @ 005df448 */
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* catch() { ... } // from try @ 005df4c4 with catch @ 005df500 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x97;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x8f;
    *param_1 = *param_1 ^ 0xbd419d3bd1618f97;
  }
  return;
}


/* ELF VA 0x004df510 | FUN_005df510 */

void FUN_005df510(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004df520 | FUN_005df520 */

void FUN_005df520(void)

{
  int iVar1;
  
  if (((DAT_00977e80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977e80), iVar1 != 0)) {
    DAT_00976d7a = 1;
    DAT_00976d74 = 0xabe9d5e;
    DAT_00976d78 = 0xdbf5;
    __cxa_atexit(FUN_005df5f4,&DAT_00976d74,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977e80);
    return;
  }
  return;
}


/* ELF VA 0x004df5a4 | FUN_005df5a4 */

void FUN_005df5a4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x91;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xdb;
    *param_1 = *param_1 ^ 0x2f93f97b;
  }
  return;
}


/* ELF VA 0x004df5f4 | FUN_005df5f4 */

void FUN_005df5f4(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004df604 | FUN_005df604 */

void FUN_005df604(void)

{
  int iVar1;
  
  if (((DAT_00977e98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977e98), iVar1 != 0)) {
    DAT_00976d44 = 0x1f11bc8;
    __cxa_atexit(FUN_005df678,&DAT_00976d44,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977e98);
    return;
  }
  return;
}


/* ELF VA 0x004df678 | FUN_005df678 */

void FUN_005df678(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004df688 | FUN_005df688 */

void FUN_005df688(void)

{
  int iVar1;
  
  if (((DAT_00977eb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977eb0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005df75c with catch @ 005df6d0 */
    DAT_00976cd6 = 1;
    DAT_00976cd4 = 0x5b7a;
    __cxa_atexit(FUN_005df700,&DAT_00976cd4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977eb0);
    return;
  }
  return;
}


/* ELF VA 0x004df700 | FUN_005df700 */

void FUN_005df700(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}

