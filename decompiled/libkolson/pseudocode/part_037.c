/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x003d29d8 | FUN_004d29d8 */

void FUN_004d29d8(void)

{
  long lVar1;
  int iVar2;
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
  uStack_58 = 0xb38f1f4b537d0f52;
  local_60 = 0xd87f1f4b537d2253;
  uStack_48 = 0x5e8f91b3c91f533d;
  uStack_50 = 0xb31c7118382d5239;
  uStack_38 = 0xe57e1c4b577d3953;
  local_40 = 0x4318712e391c53a3;
  local_30 = 0xe9843353;
  if (((DAT_00961e80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961e80), iVar2 != 0)) {
    FUN_004d2ac8(&DAT_00965680,&local_60);
                    /* try { // try from 004d2a74 to 005d2a77 has its CatchHandler @ 004d2a9c */
                    /* try { // try from 004d2a78 to 005d2b77 has its CatchHandler @ 004d1fbc */
    __cxa_atexit(FUN_004d2c78,&DAT_00965680,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961e80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004d290c with catch @ 004d2ac4 */
  __stack_chk_fail();
}


/* ELF VA 0x003d2ac8 | FUN_004d2ac8 */

void FUN_004d2ac8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
                    /* catch() { ... } // from try @ 004d285c with catch @ 004d2ad8 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 004d278c with catch @ 004d2aec */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 004d26e8 with catch @ 004d2b00 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 004d259c with catch @ 004d2b14 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 004d2580 with catch @ 004d2b28 */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 004d2570 with catch @ 004d2b2c */
                    /* catch() { ... } // from try @ 004d2568 with catch @ 004d2b30 */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 004d2484 with catch @ 004d2b34 */
                    /* catch() { ... } // from try @ 004d241c with catch @ 004d2b38 */
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 004d2440 with catch @ 004d2b3c */
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 004d2424 with catch @ 004d2b44 */
                    /* catch() { ... } // from try @ 004d2124 with catch @ 004d2b48 */
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 004d24a0 with catch @ 004d2b4c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 004d2200 with catch @ 004d2b64 */
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 004d21d0 with catch @ 004d2b6c */
                    /* catch() { ... } // from try @ 004d21d8 with catch @ 004d2b70 */
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 004d2058 with catch @ 004d2b74 */
                    /* try { // try from 004d2b78 to 005d2b7f has its CatchHandler @ 004d2b88 */
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 004d2b80 to 005d2b83 has its CatchHandler @ 004d2ba8 */
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 004d2b78 with catch @ 004d2b88 */
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 004d2b8c to 005d2b8f has its CatchHandler @ 004d2b94 */
                    /* try { // try from 004d2b90 to 005d2bf3 has its CatchHandler @ 004d1fbc */
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 004d2b8c with catch @ 004d2b94 */
                    /* catch() { ... } // from try @ 004d2368 with catch @ 004d2b98 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 004d2068 with catch @ 004d2ba8
                       catch() { ... } // from try @ 004d2b80 with catch @ 004d2ba8 */
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 004d2388 with catch @ 004d2bac */
                    /* catch() { ... } // from try @ 004d233c with catch @ 004d2bb0 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 004d230c with catch @ 004d2bc0 */
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 004d231c with catch @ 004d2bc4 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 004d2c40 with catch @ 004d2bf4 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 004d2c3c to 005d2c3f has its CatchHandler @ 004d2cf4 */
                    /* try { // try from 004d2c40 to 005d2d0b has its CatchHandler @ 004d2bf4 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  return;
}


/* ELF VA 0x003d2c78 | FUN_004d2c78 */

void FUN_004d2c78(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d2c90 | FUN_004d2c90 */

void FUN_004d2c90(void)

{
  int iVar1;
  
  if (((DAT_00961e98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961e98), iVar1 != 0)) {
    DAT_009639f0 = 0xa6c534db0ee84666;
                    /* catch() { ... } // from try @ 004d2c3c with catch @ 004d2cf4 */
    DAT_009639f8 = 0x185162b;
    __cxa_atexit(FUN_004d2d68,&DAT_009639f0,&PTR_LOOP_008764b0);
                    /* try { // try from 004d2d0c to 005d2e1b has its CatchHandler @ 004d2d0c
                       catch() { ... } // from try @ 004d2d0c with catch @ 004d2d0c
                       catch() { ... } // from try @ 004d2e28 with catch @ 004d2d0c */
    FUN_00850a04(&DAT_00961e98);
    return;
  }
  return;
}


/* ELF VA 0x003d2d10 | FUN_004d2d10 */

void FUN_004d2d10(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x45;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x65;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x85;
    *param_1 = *param_1 ^ 0xd3b719a36f856545;
  }
  return;
}


/* ELF VA 0x003d2d68 | FUN_004d2d68 */

void FUN_004d2d68(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d2d78 | FUN_004d2d78 */

void FUN_004d2d78(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xfbd73bd15ddb18c;
  local_60 = 0x644d73bd15dd9c8d;
  uStack_48 = 0xfbdf04d9f251ddf;
  uStack_50 = 0xe1e1cd07fb5ede1;
  uStack_38 = 0x6f4d4bbc12dd838d;
  local_40 = 0x654dedda7fb8edec;
  local_30 = 0x3d74;
  if (((DAT_00961eb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961eb0), iVar2 != 0)) {
    FUN_004d2e64(&DAT_00965540,&local_60);
                    /* try { // try from 004d2e1c to 005d2e27 has its CatchHandler @ 004d2e40 */
    __cxa_atexit(FUN_004d3004,&DAT_00965540,&PTR_LOOP_008764b0);
                    /* try { // try from 004d2e28 to 005d2e57 has its CatchHandler @ 004d2d0c */
    FUN_00850a04(&DAT_00961eb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d2e64 | FUN_004d2e64 */

void FUN_004d2e64(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003d3004 | FUN_004d3004 */

void FUN_004d3004(undefined8 *param_1)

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


/* ELF VA 0x003d301c | FUN_004d301c */

void FUN_004d301c(void)

{
  int iVar1;
  
  if (((DAT_00961ec8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961ec8), iVar1 != 0)) {
    DAT_0096398a = 1;
    DAT_00963980 = 0xbc56b4119812da34;
    DAT_00963988 = 0xf979;
    __cxa_atexit(FUN_004d30e4,&DAT_00963980,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961ec8);
    return;
  }
  return;
}


/* ELF VA 0x003d30a0 | FUN_004d30a0 */

void FUN_004d30a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 004d30c4 to 005d3333 has its CatchHandler @ 004d30c4
                       catch() { ... } // from try @ 004d30c4 with catch @ 004d30c4
                       catch() { ... } // from try @ 004d3338 with catch @ 004d30c4
                       catch() { ... } // from try @ 004d35cc with catch @ 004d30c4
                       catch() { ... } // from try @ 004d3708 with catch @ 004d30c4
                       catch() { ... } // from try @ 004d3b3c with catch @ 004d30c4 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x17;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf9;
    *param_1 = *param_1 ^ 0xd53b9969f97ff917;
  }
  return;
}


/* ELF VA 0x003d30e4 | FUN_004d30e4 */

void FUN_004d30e4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d30f4 | FUN_004d30f4 */

void FUN_004d30f4(void)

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
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xa1678a356fe121f4;
  local_50 = 0x51faed5d0f85719b;
  uStack_38 = 0xc997ba3451e01af5;
  uStack_40 = 0xcb97b6346de1819d;
  local_30 = 0x7169b2345ee023f4;
  uStack_68 = 0xa1feed5b0fb1709a;
  local_70 = 0xa167bf3461e130f5;
  uStack_58 = 0xa16785356ce111f5;
  uStack_60 = 0xf9961d670ea07091;
  if (((DAT_00961ee0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961ee0), iVar2 != 0)) {
    FUN_004d31e0(&DAT_00965da8,&local_70);
    __cxa_atexit(FUN_004d3430,&DAT_00965da8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961ee0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d31e0 | FUN_004d31e0 */

void FUN_004d31e0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x48] = 1;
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
                    /* try { // try from 004d3334 to 005d3337 has its CatchHandler @ 004d3d48 */
                    /* try { // try from 004d3338 to 005d35c3 has its CatchHandler @ 004d30c4 */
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
  return;
}


/* ELF VA 0x003d3430 | FUN_004d3430 */

void FUN_004d3430(undefined8 *param_1)

{
  param_1[8] = 0;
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


/* ELF VA 0x003d3448 | FUN_004d3448 */

void FUN_004d3448(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2acbff7a99285d36;
  local_40 = 0x2b5b9519f94d1757;
  local_30 = 0x49115c05;
  if (((DAT_00961ef8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961ef8), iVar2 != 0)) {
    FUN_004d3530(&DAT_00963eb2,&local_40);
    __cxa_atexit(FUN_004d35e0,&DAT_00963eb2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961ef8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d3530 | FUN_004d3530 */

void FUN_004d3530(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004d35c4 to 005d35cb has its CatchHandler @ 004d3d90 */
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 004d35cc to 005d36ff has its CatchHandler @ 004d30c4 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x003d35e0 | FUN_004d35e0 */

void FUN_004d35e0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003d35f0 | FUN_004d35f0 */

void FUN_004d35f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xfb7b2fc9499d8d87;
    *param_1 = *param_1 ^ 0xfb7b2fc9499d8d87;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x499d8d87;
  }
  return;
}


/* ELF VA 0x003d3634 | FUN_004d3634 */

void FUN_004d3634(void)

{
  int iVar1;
  
  if (((DAT_00961f10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961f10), iVar1 != 0)) {
    DAT_00963a00 = 0x971d7e9d722f6cef;
    DAT_00963a08 = 0x1ff41ef;
    __cxa_atexit(FUN_004d3700,&DAT_00963a00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961f10);
    return;
  }
  return;
}


/* ELF VA 0x003d36b4 | FUN_004d36b4 */

void FUN_004d36b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xfd;
    *(byte *)((long)param_1 + 10) = ~*(byte *)((long)param_1 + 10);
    *param_1 = *param_1 ^ 0x29cdcd4dc7fffd3f;
  }
  return;
}


/* ELF VA 0x003d3700 | FUN_004d3700 */

void FUN_004d3700(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
                    /* try { // try from 004d3708 to 005d37c7 has its CatchHandler @ 004d30c4 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d3710 | FUN_004d3710 */

void FUN_004d3710(void)

{
  int iVar1;
  
  if (((DAT_00961f28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961f28), iVar1 != 0)) {
    DAT_00963a10 = 0x971d7e9d772f55ef;
    DAT_00963a18 = 0x1ff41ef;
    __cxa_atexit(FUN_004d3700,&DAT_00963a10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961f28);
    return;
  }
  return;
}


/* ELF VA 0x003d3790 | FUN_004d3790 */

void FUN_004d3790(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004d37c8 to 005d37d3 has its CatchHandler @ 004d3d78 */
  uStack_38 = 0xf84c1c6d4b2e4aef;
  local_40 = 0x971d7f9d7d2f5cef;
  local_30 = 0x29461cf0174a2dbd;
                    /* try { // try from 004d3800 to 005d380b has its CatchHandler @ 004d3d68 */
  if (((DAT_00961f40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961f40), iVar2 != 0)) {
    FUN_004d3874(&DAT_00964192,&local_40);
    __cxa_atexit(FUN_004d3944,&DAT_00964192,&PTR_LOOP_008764b0);
                    /* try { // try from 004d3838 to 005d3843 has its CatchHandler @ 004d3d58 */
    FUN_00850a04(&DAT_00961f40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d3874 | FUN_004d3874 */

void FUN_004d3874(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004d38f4 to 005d38ff has its CatchHandler @ 004d3d38 */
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


/* ELF VA 0x003d3944 | FUN_004d3944 */

void FUN_004d3944(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d3954 | FUN_004d3954 */

void FUN_004d3954(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x29cdcd4dc7fffd3f;
    *param_1 = *param_1 ^ 0x29cdcd4dc7fffd3f;
    param_1[2] = param_1[2] ^ 0x29cdcd4dc7fffd3f;
  }
  return;
}


/* ELF VA 0x003d3990 | FUN_004d3990 */

void FUN_004d3990(void)

{
  int iVar1;
  
  if (((DAT_00961f58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961f58), iVar1 != 0)) {
    DAT_00963a20 = 0xb432205b54a26c3a;
    DAT_00963a28 = 0x1cf3b77;
    __cxa_atexit(FUN_004d3a64,&DAT_00963a20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961f58);
    return;
  }
                    /* try { // try from 004d39ac to 005d39af has its CatchHandler @ 004d3d28 */
  return;
}


/* ELF VA 0x003d3a10 | FUN_004d3a10 */

void FUN_004d3a10(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 004d3a28 to 005d3a2b has its CatchHandler @ 004d3d18 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x19;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x4f;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xcf;
    *param_1 = *param_1 ^ 0xd15f452d3bcf4f19;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
                    /* try { // try from 004d3a60 to 005d3a6b has its CatchHandler @ 004d3d08 */
  return;
}


/* ELF VA 0x003d3a64 | FUN_004d3a64 */

void FUN_004d3a64(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d3a74 | FUN_004d3a74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d3a74(void)

{
  int iVar1;
  
  if (((DAT_00961f70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961f70), iVar1 != 0)) {
    DAT_009669e0 = 0xc956d8bb394309fe;
    DAT_009669d8 = 0x993fbbd85110f8cb;
    DAT_009669f0 = 0x9804bad8512df9f7;
    DAT_009669e8 = 0x99a7d3bb3b43979b;
    DAT_00966a00._0_3_ = 0x24f96b;
    DAT_009669f8 = 0xf757e9ba0c4209c9;
    ram0x00966a0b = 0x9307c79805bad351;
    DAT_00966a00._3_5_ = 0x993bbbdb51;
    DAT_00966a08._0_3_ = 0x11f8fe;
    DAT_00966a13 = 1;
    DAT_009669a0 = 0x983cbbd55129f9ca;
    DAT_00966998 = 0x98a7e9ba3f43b89b;
    DAT_009669b0 = 0xf757d9bb3b43a89a;
    DAT_009669a8 = 0x6905bad35124f9c7;
    DAT_009669c0 = 0x9808bad45126f9cb;
    DAT_009669b8 = 0x9838bb4b0d429e9b;
    DAT_009669d0 = 0x9813bb4baf1cf8f3;
    DAT_009669c8 = 0x9935bbe95012f8c9;
    __cxa_atexit(FUN_004d3b14,&DAT_00966998,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961f70);
    return;
  }
                    /* try { // try from 004d3a94 to 005d3a97 has its CatchHandler @ 004d3cf8 */
  return;
}


/* ELF VA 0x003d3b14 | FUN_004d3b14 */

void FUN_004d3b14(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x73) = 0;
  *(undefined8 *)((long)param_1 + 0x6b) = 0;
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


/* ELF VA 0x003d3b34 | FUN_004d3b34 */

void FUN_004d3b34(void)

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
  
                    /* try { // try from 004d3b38 to 005d3b3b has its CatchHandler @ 004d3ce8 */
                    /* try { // try from 004d3b3c to 005d3dbf has its CatchHandler @ 004d30c4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xf519e6dd89419373;
  local_60 = 0x91ae6d0894893d1;
  uStack_48 = 0x429373;
  uStack_50 = 0x9d4117e6884093eb;
  uStack_3d = 0xfd6dd8f413e6d889;
  local_45 = 0xf524e7ed88;
  uStack_40 = 0x4193e7;
  uStack_78 = 0x9b4117d1894d93d2;
  local_80 = 0xf4b1b5bce72dd283;
  uStack_68 = 0xf410e64ddb2cfb83;
  uStack_70 = 0x914189bddc2cf283;
  if (((DAT_00961f88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961f88), iVar2 != 0)) {
    FUN_004d3c20(&DAT_00965e48,&local_80);
    __cxa_atexit(FUN_004d3e88,&DAT_00965e48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961f88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d3c20 | FUN_004d3c20 */

void FUN_004d3c20(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4b] = 1;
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
                    /* catch() { ... } // from try @ 004d3b38 with catch @ 004d3ce8 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 004d3a94 with catch @ 004d3cf8 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 004d3a60 with catch @ 004d3d08 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 004d3a28 with catch @ 004d3d18 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 004d39ac with catch @ 004d3d28 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 004d38f4 with catch @ 004d3d38 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 004d3334 with catch @ 004d3d48 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 004d3838 with catch @ 004d3d58 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 004d3800 with catch @ 004d3d68 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 004d37c8 with catch @ 004d3d78 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 004d3700 with catch @ 004d3d8c */
                    /* catch() { ... } // from try @ 004d35c4 with catch @ 004d3d90 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* catch() { ... } // from try @ 004d3ea4 with catch @ 004d3dc0 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* try { // try from 004d3de8 to 005d3e1f has its CatchHandler @ 004d3f4c */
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
                    /* try { // try from 004d3e50 to 005d3e53 has its CatchHandler @ 004d3f48 */
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  return;
}


/* ELF VA 0x003d3e88 | FUN_004d3e88 */

void FUN_004d3e88(undefined8 *param_1)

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


/* ELF VA 0x003d3ea0 | FUN_004d3ea0 */

void FUN_004d3ea0(void)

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
  
                    /* try { // try from 004d3ea4 to 005d3f7b has its CatchHandler @ 004d3dc0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xa578edcbef76cb68;
  local_60 = 0xfe14bd3ad977e869;
  uStack_48 = 0x557ded51b31e9907;
  uStack_50 = 0xa545ec69b2269809;
  uStack_38 = 0xec60b2189907;
  local_40 = 0xa5e5b23ad877fd69;
  uStack_32 = 0xa547;
  uStack_30 = 0x3d6eb22c9804;
  if (((DAT_00961fa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961fa0), iVar2 != 0)) {
    FUN_004d3f8c(&DAT_009657c0,&local_60);
                    /* catch() { ... } // from try @ 004d3ea0 with catch @ 004d3f34 */
                    /* catch() { ... } // from try @ 004d3e50 with catch @ 004d3f48 */
                    /* catch() { ... } // from try @ 004d3de8 with catch @ 004d3f4c */
    __cxa_atexit(FUN_004d414c,&DAT_009657c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961fa0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d3f8c | FUN_004d3f8c */

void FUN_004d3f8c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x36] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 004d3fc4 to 005d3fc7 has its CatchHandler @ 004d404c */
  param_1[5] = param_2[5];
                    /* try { // try from 004d3fc8 to 005d4063 has its CatchHandler @ 004d3f7c */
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
                    /* catch() { ... } // from try @ 004d3fc4 with catch @ 004d404c */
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
                    /* catch() { ... } // from try @ 004d4180 with catch @ 004d4128 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  return;
}


/* ELF VA 0x003d414c | FUN_004d414c */

void FUN_004d414c(undefined8 *param_1)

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


/* ELF VA 0x003d4164 | FUN_004d4164 */

void FUN_004d4164(void)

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
  
                    /* try { // try from 004d4170 to 005d417f has its CatchHandler @ 004d41ac */
                    /* try { // try from 004d4180 to 005d41c3 has its CatchHandler @ 004d4128 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xcf15843bdd77c968;
  local_60 = 0xf714bc3ad377d469;
  uStack_48 = 0x36;
  uStack_50 = 0xa47eed5fb387f169;
  uStack_3f = 0xb9f014b63ade77cb;
  local_47 = 0xfe14823bdd7769;
  uStack_40 = 0x68;
  if (((DAT_00961fb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961fb8), iVar2 != 0)) {
    FUN_004d4248(&DAT_00964d7d,&local_60);
    __cxa_atexit(FUN_004d43a0,&DAT_00964d7d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961fb8);
  }
                    /* catch() { ... } // from try @ 004d4170 with catch @ 004d41ac */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d4248 | FUN_004d4248 */

void FUN_004d4248(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004d42d4 with catch @ 004d4288 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004d42d0 to 005d42d3 has its CatchHandler @ 004d430c */
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004d42d4 to 005d4323 has its CatchHandler @ 004d4288 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 004d42d0 with catch @ 004d430c */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 004d4370 with catch @ 004d4324 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 004d436c to 005d436f has its CatchHandler @ 004d4404 */
                    /* try { // try from 004d4370 to 005d441b has its CatchHandler @ 004d4324 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  return;
}


/* ELF VA 0x003d43a0 | FUN_004d43a0 */

void FUN_004d43a0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d43b4 | FUN_004d43b4 */

void FUN_004d43b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xb9;
    param_1[1] = param_1[1] ^ 0x75c53deb63a749b9;
    *param_1 = *param_1 ^ 0x75c53deb63a749b9;
    param_1[3] = param_1[3] ^ 0x75c53deb63a749b9;
    param_1[2] = param_1[2] ^ 0x75c53deb63a749b9;
    param_1[4] = param_1[4] ^ 0x75c53deb63a749b9;
  }
  return;
}


/* ELF VA 0x003d4404 | FUN_004d4404 */

void FUN_004d4404(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004d4474 with catch @ 004d441c */
  if (((DAT_00961fd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00961fd0), iVar1 != 0)) {
    DAT_00963a30 = 0xa0d5354cdcabe864;
                    /* try { // try from 004d4468 to 005d4473 has its CatchHandler @ 004d44a0 */
    DAT_00963a38 = 0x1ddf46e;
    __cxa_atexit(FUN_004d44d4,&DAT_00963a30,&PTR_LOOP_008764b0);
                    /* try { // try from 004d4474 to 005d44b7 has its CatchHandler @ 004d441c */
    FUN_00850a04(&DAT_00961fd0);
    return;
  }
  return;
}


/* ELF VA 0x003d4484 | FUN_004d4484 */

void FUN_004d4484(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* catch() { ... } // from try @ 004d4468 with catch @ 004d44a0 */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x87;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xdd;
    *param_1 = *param_1 ^ 0xc1b95361b9dd8709;
  }
  return;
}


/* ELF VA 0x003d44d4 | FUN_004d44d4 */

void FUN_004d44d4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d44e4 | FUN_004d44e4 */

void FUN_004d44e4(void)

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
  uStack_48 = 0x4bde32afc7347b22;
  local_50 = 0x2b8f555ffe356823;
  uStack_38 = 0x8f615ef6354123;
  uStack_40 = 0x1b8e5c5fca34d94d;
  local_31 = 0xe5452325;
  if (((DAT_00961fe8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00961fe8), iVar2 != 0)) {
    FUN_004d45cc(&DAT_00964844,&local_50);
                    /* catch() { ... } // from try @ 004d45d4 with catch @ 004d457c */
    __cxa_atexit(FUN_004d46f4,&DAT_00964844,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00961fe8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004d45c8 to 005d45d3 has its CatchHandler @ 004d4600 */
  __stack_chk_fail();
}


/* ELF VA 0x003d45cc | FUN_004d45cc */

void FUN_004d45cc(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 004d45d4 to 005d4617 has its CatchHandler @ 004d457c */
  param_1[0x23] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 004d45c8 with catch @ 004d4600 */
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
                    /* catch() { ... } // from try @ 004d4734 with catch @ 004d46dc */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  return;
}


/* ELF VA 0x003d46f4 | FUN_004d46f4 */

void FUN_004d46f4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d4708 | FUN_004d4708 */

void FUN_004d4708(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
                    /* try { // try from 004d4724 to 005d4733 has its CatchHandler @ 004d4760 */
    *(undefined1 *)((long)param_1 + 0x23) = 0;
                    /* try { // try from 004d4734 to 005d4777 has its CatchHandler @ 004d46dc */
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xf3;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xf9;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xe5;
    param_1[1] = param_1[1] ^ 0x9b5fe38f4be5f9f3;
    *param_1 = *param_1 ^ 0x9b5fe38f4be5f9f3;
    param_1[3] = param_1[3] ^ 0x9b5fe38f4be5f9f3;
    param_1[2] = param_1[2] ^ 0x9b5fe38f4be5f9f3;
  }
  return;
}


/* ELF VA 0x003d475c | FUN_004d475c */

void FUN_004d475c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 004d4724 with catch @ 004d4760 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004d47c4 with catch @ 004d4778 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x8d3a2dc653712745;
  local_50 = 0xbf3b2ac65a710d45;
  uStack_38 = 0xd06a7e953a2e422a;
  uStack_40 = 0xd15e7f973a1e43b5;
  local_30 = 0x1647eaf3b134317;
  if (((DAT_00962000 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962000), iVar2 != 0)) {
    FUN_004d4840(&DAT_00964cad,&local_50);
    __cxa_atexit(FUN_004d4990,&DAT_00964cad,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962000);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004d47c0 to 005d47c3 has its CatchHandler @ 004d4858 */
                    /* try { // try from 004d47c4 to 005d486f has its CatchHandler @ 004d4778 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d4840 | FUN_004d4840 */

void FUN_004d4840(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x28] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 004d47c0 with catch @ 004d4858 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 004d48c8 with catch @ 004d4870 */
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
                    /* try { // try from 004d48bc to 005d48c7 has its CatchHandler @ 004d48f4 */
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004d48c8 to 005d490b has its CatchHandler @ 004d4870 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 004d48bc with catch @ 004d48f4 */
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
  return;
}


/* ELF VA 0x003d4990 | FUN_004d4990 */

void FUN_004d4990(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d49a4 | FUN_004d49a4 */

void FUN_004d49a4(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
                    /* catch() { ... } // from try @ 004d4a1c with catch @ 004d49d0 */
    param_1[1] = param_1[1] ^ 0x1ebaf17eba19395;
    *param_1 = *param_1 ^ 0x1ebaf17eba19395;
    param_1[3] = param_1[3] ^ 0x1ebaf17eba19395;
    param_1[2] = param_1[2] ^ 0x1ebaf17eba19395;
    param_1[4] = param_1[4] ^ 0x1ebaf17eba19395;
  }
  return;
}


/* ELF VA 0x003d49e4 | FUN_004d49e4 */

void FUN_004d49e4(void)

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
                    /* try { // try from 004d4a18 to 005d4a1b has its CatchHandler @ 004d4a54 */
                    /* try { // try from 004d4a1c to 005d4a6b has its CatchHandler @ 004d49d0 */
  uStack_58 = 0x75e71fe451de06d;
  local_60 = 0x305f4aff4e1dfd6d;
  uStack_48 = 0xe76d;
  uStack_50 = 0x3e5f70fe4e1d7f91;
  uStack_3e = 0x5f06550020af2a4f;
  local_46 = 0x543f21982bed;
  uStack_40 = 0x8e3c;
                    /* catch() { ... } // from try @ 004d4a18 with catch @ 004d4a54 */
  if (((DAT_00962018 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962018), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004d4ab8 with catch @ 004d4a6c */
    FUN_004d4ac8(&DAT_00964e79,&local_60);
    __cxa_atexit(FUN_004d4c28,&DAT_00964e79,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962018);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d4ac8 | FUN_004d4ac8 */

void FUN_004d4ac8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004d4ab4 with catch @ 004d4b9c */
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


/* ELF VA 0x003d4c28 | FUN_004d4c28 */

void FUN_004d4c28(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d4c3c | FUN_004d4c3c */

void FUN_004d4c3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xbd;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x5f;
    param_1[1] = param_1[1] ^ 0x858ff12ffbcd5fbd;
    *param_1 = *param_1 ^ 0x858ff12ffbcd5fbd;
    param_1[3] = param_1[3] ^ 0x858ff12ffbcd5fbd;
    param_1[2] = param_1[2] ^ 0x858ff12ffbcd5fbd;
    param_1[4] = param_1[4] ^ 0x858ff12ffbcd5fbd;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x003d4c9c | FUN_004d4c9c */

void FUN_004d4c9c(void)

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
  uStack_68 = 0x6d1be6e4c2d9bd51;
  local_70 = 0x3feaeae45b2926a1;
  uStack_58 = 0x6d84bd15c8d98850;
  uStack_60 = 0xceb4db7a2b7d330;
  uStack_48 = 0xbcbc15c3d9be51;
  local_50 = 0x9d8dbd8ba38cd23f;
  uStack_39 = 0x3b4485a3b3d3346d;
  uStack_41 = 0x6d;
  uStack_40 = 0x89bd8ba3b2d334;
  uStack_88 = 0x3ebd0e5cad9b351;
  local_90 = 0x3aeaeee4c8d9a251;
                    /* catch() { ... } // from try @ 004d4d30 with catch @ 004d4ce4 */
  uStack_78 = 0x918cbdb6a2b9d33e;
  uStack_80 = 0x6d1be1e4f1d88250;
  if (((DAT_00962030 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962030), iVar2 != 0)) {
                    /* try { // try from 004d4d2c to 005d4d2f has its CatchHandler @ 004d4d68 */
                    /* try { // try from 004d4d30 to 005d4d7f has its CatchHandler @ 004d4ce4 */
    FUN_004d4d90(&DAT_00966288,&local_90);
    __cxa_atexit(FUN_004d5098,&DAT_00966288,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962030);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d4d90 | FUN_004d4d90 */

void FUN_004d4d90(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 004d4dc8 to 005d4dcb has its CatchHandler @ 004d4e50 */
  param_1[5] = param_2[5];
                    /* try { // try from 004d4dcc to 005d4e67 has its CatchHandler @ 004d4d80 */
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
                    /* catch() { ... } // from try @ 004d4dc8 with catch @ 004d4e50 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 004d4eb4 with catch @ 004d4e68 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 004d4eb0 to 005d4eb3 has its CatchHandler @ 004d4f58 */
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 004d4eb4 to 005d4f6f has its CatchHandler @ 004d4e68 */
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
                    /* catch() { ... } // from try @ 004d4eb0 with catch @ 004d4f58 */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 004d4fbc with catch @ 004d4f70 */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* try { // try from 004d4fb8 to 005d4fbb has its CatchHandler @ 004d505c */
  param_1[0x43] = param_2[0x43];
                    /* try { // try from 004d4fbc to 005d5073 has its CatchHandler @ 004d4f70 */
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
                    /* catch() { ... } // from try @ 004d4fb8 with catch @ 004d505c */
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
                    /* catch() { ... } // from try @ 004d50c0 with catch @ 004d5074 */
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  return;
}


/* ELF VA 0x003d5098 | FUN_004d5098 */

void FUN_004d5098(undefined8 *param_1)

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


/* ELF VA 0x003d50b4 | FUN_004d50b4 */

void FUN_004d50b4(void)

{
  int iVar1;
  
                    /* try { // try from 004d50bc to 005d50bf has its CatchHandler @ 004d5164 */
                    /* try { // try from 004d50c0 to 005d517b has its CatchHandler @ 004d5074 */
  if (((DAT_00962048 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962048), iVar1 != 0)) {
    DAT_009638c0 = 0x55eea585428d34c4;
    DAT_009638c8 = 0x1e7;
    __cxa_atexit(FUN_004d5164,&DAT_009638c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962048);
    return;
  }
  return;
}


/* ELF VA 0x003d5130 | FUN_004d5130 */

void FUN_004d5130(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe7;
    *param_1 = *param_1 ^ 0x278bd1f12be717e7;
  }
  return;
}


/* ELF VA 0x003d5164 | FUN_004d5164 */

void FUN_004d5164(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d5174 | FUN_004d5174 */

void FUN_004d5174(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
                    /* catch() { ... } // from try @ 004d51c8 with catch @ 004d517c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x3e75060ae11;
  local_50 = 0xe9900347a162fc40;
  uStack_3a = 0xd302f7840c8c1abd;
  uStack_42 = 0xe981;
  uStack_40 = 0x2e5505daf12;
  if (((DAT_00962060 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962060), iVar2 != 0)) {
    FUN_004d5258(&DAT_00964489,&local_50);
    __cxa_atexit(FUN_004d5358,&DAT_00964489,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962060);
  }
                    /* try { // try from 004d51c4 to 005d51c7 has its CatchHandler @ 004d5270 */
                    /* try { // try from 004d51c8 to 005d5287 has its CatchHandler @ 004d517c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d5258 | FUN_004d5258 */

void FUN_004d5258(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1e] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 004d51c4 with catch @ 004d5270 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 004d52d4 with catch @ 004d5288 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004d52d0 to 005d52d3 has its CatchHandler @ 004d5380 */
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 004d52d4 to 005d5397 has its CatchHandler @ 004d5288 */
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


/* ELF VA 0x003d5358 | FUN_004d5358 */

void FUN_004d5358(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d536c | FUN_004d536c */

void FUN_004d536c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* catch() { ... } // from try @ 004d52d0 with catch @ 004d5380 */
                    /* catch() { ... } // from try @ 004d53e4 with catch @ 004d5398 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x3931d36781e57faf;
    *param_1 = *param_1 ^ 0x3931d36781e57faf;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x67;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xd3;
    param_1[2] = param_1[2] ^ 0x3931d36781e57faf;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x81e57faf;
  }
                    /* try { // try from 004d53e0 to 005d53e3 has its CatchHandler @ 004d54a0 */
  return;
}


/* ELF VA 0x003d53e4 | FUN_004d53e4 */

void FUN_004d53e4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf2b7a05d3685c967;
  local_40 = 0xcfb6905c3585d867;
  local_30 = 0x8b74c767;
  if (((DAT_00962078 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962078), iVar2 != 0)) {
    FUN_004d54cc(&DAT_00963ec7,&local_40);
    __cxa_atexit(FUN_004d557c,&DAT_00963ec7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962078);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d54cc | FUN_004d54cc */

void FUN_004d54cc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 004d5500 to 005d5503 has its CatchHandler @ 004d55e8 */
                    /* try { // try from 004d5504 to 005d55ff has its CatchHandler @ 004d54b8 */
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


/* ELF VA 0x003d557c | FUN_004d557c */

void FUN_004d557c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x003d558c | FUN_004d558c */

void FUN_004d558c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x4f67158d8b5579b7;
    *param_1 = *param_1 ^ 0x4f67158d8b5579b7;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x8b5579b7;
  }
  return;
}


/* ELF VA 0x003d55d0 | FUN_004d55d0 */

void FUN_004d55d0(void)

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
                    /* catch() { ... } // from try @ 004d5500 with catch @ 004d55e8 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004d5600 to 005d5643 has its CatchHandler @ 004d5600
                       catch() { ... } // from try @ 004d5600 with catch @ 004d5600
                       catch() { ... } // from try @ 004d573c with catch @ 004d5600 */
  uStack_58 = 0xfb619da538c46845;
  local_60 = 0xfb709d05c9ca3814;
  uStack_48 = 0xfb6b9d973961012b;
  uStack_50 = 0xb5d9ca738f96946;
  uStack_38 = 0x45a43f06cacd6879;
  local_40 = 0xfa699da238cf6840;
  local_30 = 0xfb;
                    /* try { // try from 004d5644 to 005d56eb has its CatchHandler @ 004d5778 */
  if (((DAT_00962090 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962090), iVar2 != 0)) {
    FUN_004d56bc(&DAT_00965440,&local_60);
    __cxa_atexit(FUN_004d5854,&DAT_00965440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962090);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d56bc | FUN_004d56bc */

void FUN_004d56bc(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004d5730 to 005d573b has its CatchHandler @ 004d5754 */
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 004d573c to 005d578f has its CatchHandler @ 004d5600 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 004d5730 with catch @ 004d5754 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 004d5644 with catch @ 004d5778 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 004d57b4 to 005d5983 has its CatchHandler @ 004d57b4
                       catch() { ... } // from try @ 004d57b4 with catch @ 004d57b4
                       catch() { ... } // from try @ 004d5988 with catch @ 004d57b4 */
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


/* ELF VA 0x003d5854 | FUN_004d5854 */

void FUN_004d5854(undefined8 *param_1)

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


/* ELF VA 0x003d586c | FUN_004d586c */

void FUN_004d586c(void)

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
  uStack_58 = 0x5d543054676c7bb7;
  local_60 = 0x104633036003e47;
  uStack_48 = 0x5c68315c67407a2a;
  uStack_50 = 0x5d65316166547a29;
  uStack_38 = 0x38055c3102011747;
  local_40 = 0x3a05593197647b1c;
  local_30 = 0x8dfb6e300f011647;
  if (((DAT_009620a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009620a8), iVar2 != 0)) {
    FUN_004d5958(&DAT_00965938,&local_60);
    __cxa_atexit(FUN_004d5b28,&DAT_00965938,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009620a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d5958 | FUN_004d5958 */

void FUN_004d5958(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x38] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004d5984 to 005d5987 has its CatchHandler @ 004d5a60 */
                    /* try { // try from 004d5988 to 005d5a77 has its CatchHandler @ 004d57b4 */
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
                    /* catch() { ... } // from try @ 004d5984 with catch @ 004d5a60 */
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


/* ELF VA 0x003d5b28 | FUN_004d5b28 */

void FUN_004d5b28(undefined8 *param_1)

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


/* ELF VA 0x003d5b40 | FUN_004d5b40 */

void FUN_004d5b40(void)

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
  uStack_48 = 0x363db1ba9fcb7d15;
  local_50 = 0x3726b1216fc32a4e;
  uStack_38 = 0x22ffab2f70;
  uStack_40 = 0x5955d0d16ff77c23;
  local_33 = 0x82e142;
  uStack_30 = 0x12a0fc8cd;
  if (((DAT_009620c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009620c0), iVar2 != 0)) {
    FUN_004d5c24(&DAT_00964a68,&local_50);
    __cxa_atexit(FUN_004d5d5c,&DAT_00964a68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009620c0);
  }
                    /* try { // try from 004d5b90 to 005d5d2b has its CatchHandler @ 004d5b90
                       catch() { ... } // from try @ 004d5b90 with catch @ 004d5b90
                       catch() { ... } // from try @ 004d5d30 with catch @ 004d5b90 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d5c24 | FUN_004d5c24 */

void FUN_004d5c24(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004d5d2c to 005d5d2f has its CatchHandler @ 004d5d54 */
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 004d5d30 to 005d5d6b has its CatchHandler @ 004d5b90 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 004d5d2c with catch @ 004d5d54 */
  param_1[0x24] = param_2[0x24];
  return;
}


/* ELF VA 0x003d5d5c | FUN_004d5d5c */

void FUN_004d5d5c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 004d5dfc with catch @ 004d5d6c */
  return;
}


/* ELF VA 0x003d5d70 | FUN_004d5d70 */

void FUN_004d5d70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 1;
    param_1[1] = param_1[1] ^ 0xe78561014f7bada1;
    *param_1 = *param_1 ^ 0xe78561014f7bada1;
    param_1[3] = param_1[3] ^ 0xe78561014f7bada1;
    param_1[2] = param_1[2] ^ 0xe78561014f7bada1;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x4f7bada1;
  }
  return;
}


/* ELF VA 0x003d5dc4 | FUN_004d5dc4 */

void FUN_004d5dc4(void)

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
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004d5dec to 005d5dfb has its CatchHandler @ 004d5e20 */
                    /* try { // try from 004d5dfc to 005d5e4b has its CatchHandler @ 004d5d6c */
  uStack_68 = 0xb1a74087019f428f;
  local_70 = 0xb136af176fcd20e1;
  uStack_58 = 0xd4575fbb009f42b2;
  uStack_60 = 0xb03aafb700a843a3;
  uStack_48 = 0xae8201a943b2;
  local_50 = 0xb036af176fcd20e1;
  uStack_3a = 0x7f195ecc24e1ed56;
  uStack_42 = 0x4105;
  uStack_40 = 0xc4e764cd2ee1;
  uStack_88 = 0xb133afb4003d2de1;
  local_90 = 0xdc57f8e66fcd31e1;
  uStack_78 = 0xdf57fde65cccb3bd;
  uStack_80 = 0xb005ae8f01a64381;
  if (((DAT_009620d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009620d8), iVar2 != 0)) {
    FUN_004d5eb8(&DAT_00966228,&local_90);
    __cxa_atexit(FUN_004d61b8,&DAT_00966228,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009620d8);
  }
                    /* catch() { ... } // from try @ 004d5dec with catch @ 004d5e20 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d5eb8 | FUN_004d5eb8 */

void FUN_004d5eb8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5e] = 1;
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
                    /* catch() { ... } // from try @ 004d5fd0 with catch @ 004d5f94 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 004d5fc8 to 005d5fcf has its CatchHandler @ 004d6018 */
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 004d5fd0 to 005d6033 has its CatchHandler @ 004d5f94 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* catch() { ... } // from try @ 004d5fc8 with catch @ 004d6018 */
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
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  return;
}


/* ELF VA 0x003d61b8 | FUN_004d61b8 */

void FUN_004d61b8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x56) = 0;
  *(undefined8 *)((long)param_1 + 0x4e) = 0;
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


/* ELF VA 0x003d61d4 | FUN_004d61d4 */

void FUN_004d61d4(void)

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
  uStack_48 = 0xf21;
  local_50 = 0x3e0aebe52fdb2f21;
  uStack_3e = 0xbb82d8a2e8ea13da;
  uStack_46 = 0x50b70192fdb;
  uStack_40 = 0x3920;
  if (((DAT_009620f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009620f0), iVar2 != 0)) {
    FUN_004d62b8(&DAT_009642f7,&local_50);
    __cxa_atexit(FUN_004d6398,&DAT_009642f7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009620f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d62b8 | FUN_004d62b8 */

void FUN_004d62b8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003d6398 | FUN_004d6398 */

void FUN_004d6398(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d63ac | FUN_004d63ac */

void FUN_004d63ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xf1;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xbb;
    param_1[1] = param_1[1] ^ 0xbddbcbc99f0bbbf1;
    *param_1 = *param_1 ^ 0xbddbcbc99f0bbbf1;
    param_1[2] = param_1[2] ^ 0xbddbcbc99f0bbbf1;
  }
  return;
}


/* ELF VA 0x003d6400 | FUN_004d6400 */

void FUN_004d6400(void)

{
  int iVar1;
  
  if (((DAT_00962108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962108), iVar1 != 0)) {
    DAT_00963a40 = 0x9ece6506be85bab9;
    DAT_00963a48 = 0x1554807;
    __cxa_atexit(FUN_004d64d4,&DAT_00963a40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962108);
    return;
  }
  return;
}


/* ELF VA 0x003d6480 | FUN_004d6480 */

void FUN_004d6480(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x69;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x27;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x55;
                    /* try { // try from 004d64c8 to 005d658f has its CatchHandler @ 004d64c8
                       catch() { ... } // from try @ 004d64c8 with catch @ 004d64c8
                       catch() { ... } // from try @ 004d659c with catch @ 004d64c8 */
    *param_1 = *param_1 ^ 0xbdede7d70b552769;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x003d64d4 | FUN_004d64d4 */

void FUN_004d64d4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d64e4 | FUN_004d64e4 */

/* WARNING: Type propagation algorithm not settling */

void FUN_004d64e4(uint param_1,long param_2,int param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined *puVar4;
  byte local_208 [16];
  void *local_1f8;
  byte local_1d8;
  void *local_1c8;
  byte local_1b0;
  void *local_1a0;
  byte local_198;
  void *local_188;
  byte local_160;
  void *local_150;
  byte local_128 [16];
  void *local_118;
  int local_108;
  byte local_f8;
  void *local_e8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  undefined4 local_88;
  byte local_80;
  void *local_70;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  thunk_FUN_007f4888();
  FUN_007cbd9c(param_3 + param_1 * 0x10);
  if (param_2 == 0) {
    param_2 = FUN_004ca394(param_1);
  }
  if ((param_1 == 0) && (param_3 == 1)) {
    puVar4 = &DAT_0017357d;
  }
  else if (param_1 < 0xc) {
    puVar4 = &DAT_00191250 + *(int *)(&DAT_00191250 + (ulong)param_1 * 4);
  }
  else {
    puVar4 = &DAT_0017037c;
  }
  FUN_005a543c();
                    /* try { // try from 004d6590 to 005d659b has its CatchHandler @ 004d65b4 */
  uVar3 = FUN_005a5f10(param_2,puVar4,0,0,0,0,0);
                    /* try { // try from 004d659c to 005d65cb has its CatchHandler @ 004d64c8 */
  if ((uVar3 & 1) != 0) {
    FUN_004d6d5c(local_128,param_1);
    iVar2 = param_3;
                    /* catch() { ... } // from try @ 004d6590 with catch @ 004d65b4 */
    if ((param_1 != 0) && (iVar2 = local_108, param_1 == 1)) {
      local_88 = 0;
    }
    local_108 = iVar2;
    FUN_00454538(local_208,local_128);
    uVar3 = FUN_004d7014(local_208);
    if ((local_160 & 1) != 0) {
      free(local_150);
    }
    if ((local_198 & 1) != 0) {
      free(local_188);
    }
    if ((local_1b0 & 1) != 0) {
      free(local_1a0);
    }
    if ((local_1d8 & 1) != 0) {
      free(local_1c8);
    }
    if ((local_208[0] & 1) != 0) {
      free(local_1f8);
    }
    if ((uVar3 & 1) != 0) {
      DAT_0096719d = 0;
      if (DAT_0095ffc8 != 0) {
        FUN_0064bb30();
      }
      DAT_009670f8 = 4;
      DAT_009670fc = 1;
      DAT_0096719b = 0;
      DAT_00967199 = 0;
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    if ((local_f8 & 1) != 0) {
      free(local_e8);
    }
    if ((local_128[0] & 1) != 0) {
      free(local_118);
    }
  }
  FUN_007cc130();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d6774 | FUN_004d6774 */

void FUN_004d6774(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2914a15aab1ddfb5;
  local_40 = 0x1515925bad1df9b5;
  local_30 = 0xa576f33bc345bc45;
  if (((DAT_00962120 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962120), iVar2 != 0)) {
    FUN_004d6858(&DAT_009641ab,&local_40);
    __cxa_atexit(FUN_004d6928,&DAT_009641ab,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962120);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d6858 | FUN_004d6858 */

void FUN_004d6858(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003d6928 | FUN_004d6928 */

void FUN_004d6928(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d6938 | FUN_004d6938 */

void FUN_004d6938(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xa5c5238b13cd6d65;
    *param_1 = *param_1 ^ 0xa5c5238b13cd6d65;
    param_1[2] = param_1[2] ^ 0xa5c5238b13cd6d65;
  }
  return;
}


/* ELF VA 0x003d6974 | FUN_004d6974 */

void FUN_004d6974(void)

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
  uStack_58 = 0x11150309c273bdd4;
  local_60 = 0x75e59d5b911ccab5;
  uStack_48 = 0xedd0b5;
  uStack_50 = 0x1015955ba81dd3b5;
  uStack_3d = 0xcd52e97447f23bc3;
  local_45 = 0x7571f30ac2;
  uStack_40 = 0x76bdd0;
  if (((DAT_00962138 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962138), iVar2 != 0)) {
    FUN_004d6a58(&DAT_00964f60,&local_60);
    __cxa_atexit(FUN_004d6bc0,&DAT_00964f60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962138);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d6a58 | FUN_004d6a58 */

void FUN_004d6a58(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003d6bc0 | FUN_004d6bc0 */

void FUN_004d6bc0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d6bd4 | FUN_004d6bd4 */

void FUN_004d6bd4(void)

{
  int iVar1;
  
                    /* try { // try from 004d6bd8 to 005d6dcf has its CatchHandler @ 004d6bd8
                       catch() { ... } // from try @ 004d6bd8 with catch @ 004d6bd8
                       catch() { ... } // from try @ 004d6ddc with catch @ 004d6bd8 */
  if (((DAT_00962150 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962150), iVar1 != 0)) {
    DAT_009638d0 = 0xd51da1148b792561;
    DAT_009638d8 = 0x1b1;
    __cxa_atexit(FUN_004d6c88,&DAT_009638d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962150);
    return;
  }
  return;
}


/* ELF VA 0x003d6c50 | FUN_004d6c50 */

void FUN_004d6c50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb1;
    *param_1 = *param_1 ^ 0x6dcd23c53fa9bdb1;
  }
  return;
}


/* ELF VA 0x003d6c88 | FUN_004d6c88 */

void FUN_004d6c88(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d6c98 | FUN_004d6c98 */

void FUN_004d6c98(void)

{
  int iVar1;
  
  if (((DAT_00962168 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962168), iVar1 != 0)) {
    DAT_009638e0 = 0xa4c9e874906d2f3e;
    DAT_009638e8 = 0x15f;
    __cxa_atexit(FUN_004d6d4c,&DAT_009638e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962168);
    return;
  }
  return;
}


/* ELF VA 0x003d6d14 | FUN_004d6d14 */

void FUN_004d6d14(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5f;
    *param_1 = *param_1 ^ 0xc1bf8719bd094b5f;
  }
  return;
}


/* ELF VA 0x003d6d4c | FUN_004d6d4c */

void FUN_004d6d4c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d6d5c | FUN_004d6d5c */

void FUN_004d6d5c(undefined8 *param_1,int param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  puVar4 = param_1 + 0xb;
  param_1[0xc] = 0;
  *puVar4 = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0xfa;
  param_1[0x12] = 0x2bc00000001;
                    /* try { // try from 004d6dd0 to 005d6ddb has its CatchHandler @ 004d6df4 */
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 004d6ddc to 005d6e1f has its CatchHandler @ 004d6bd8 */
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0xffffffff;
  *(undefined8 *)((long)param_1 + 0x4c) = 0x3fcccccd42f00000;
  *(undefined8 *)((long)param_1 + 0x85) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
                    /* catch() { ... } // from try @ 004d6dd0 with catch @ 004d6df4 */
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)((long)param_1 + 0xc4) = 0xf40400000;
  param_1[0x1a] = 0x200000000;
  *(undefined4 *)(param_1 + 0x1b) = 1;
  *(int *)((long)param_1 + 0x1c) = param_2;
  local_48 = 0;
  local_40 = 0;
  uVar1 = FUN_004715a0(&local_48);
  if (4 < param_2) {
    if (param_2 < 7) {
      if (param_2 != 5) {
        if (param_2 == 6) {
          *(undefined1 *)((long)param_1 + 0x8c) = 1;
          thunk_FUN_00826214(puVar4,&DAT_0016ea08);
          *(undefined4 *)(param_1 + 0x19) = 0xf;
          if (*(long *)(lVar3 + 0x28) == local_38) {
            return;
          }
          goto LAB_004d6fec;
        }
        goto LAB_004d6fa4;
      }
      *(undefined4 *)(param_1 + 0x11) = 1;
      *(undefined4 *)(param_1 + 0x19) = 10;
      *(undefined4 *)(param_1 + 0x1a) = 1;
      lVar3 = *(long *)(lVar3 + 0x28);
    }
    else if (param_2 == 7) {
      *(undefined4 *)(param_1 + 0x11) = 0x1d;
      lVar3 = *(long *)(lVar3 + 0x28);
    }
    else {
      if (param_2 != 8) {
        if (param_2 == 10) {
          uVar2 = 1;
          goto LAB_004d6f9c;
        }
        goto LAB_004d6fa4;
      }
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x19) = 300;
      lVar3 = *(long *)(lVar3 + 0x28);
    }
    goto joined_r0x004d6fe8;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x19) = 0x5a;
      *(undefined4 *)((long)param_1 + 0xd4) = 3;
      if ((uVar1 & 1) != 0) {
        *(undefined8 *)((long)param_1 + 0x24) = local_48;
        *(undefined4 *)((long)param_1 + 0x2c) = local_40;
        lVar3 = *(long *)(lVar3 + 0x28);
        goto joined_r0x004d6fe8;
      }
    }
    else if (param_2 == 1) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      lVar3 = *(long *)(lVar3 + 0x28);
joined_r0x004d6fe8:
      if (lVar3 == local_38) {
        return;
      }
      goto LAB_004d6fec;
    }
  }
  else if (param_2 == 2) {
    thunk_FUN_00826214(puVar4,&DAT_0016f5a3);
  }
  else if (param_2 == 3) {
    uVar2 = 3000;
LAB_004d6f9c:
    *(undefined4 *)(param_1 + 0x11) = uVar2;
    *(undefined4 *)(param_1 + 0x13) = 0;
  }
  else if (param_2 == 4) {
    *(undefined4 *)(param_1 + 0x13) = 0;
    *(undefined4 *)(param_1 + 0x14) = 2;
    *(undefined4 *)(param_1 + 0x19) = 0x3c;
    lVar3 = *(long *)(lVar3 + 0x28);
    goto joined_r0x004d6fe8;
  }
LAB_004d6fa4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
LAB_004d6fec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d7014 | FUN_004d7014 */

void FUN_004d7014(undefined8 *param_1)

{
  long lVar1;
  char *__src;
  int iVar2;
  undefined8 *puVar3;
  size_t __n;
  undefined8 uVar4;
  void *__dest;
  ulong uVar5;
  undefined8 uVar6;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004d703c to 005d7133 has its CatchHandler @ 004d703c
                       catch() { ... } // from try @ 004d703c with catch @ 004d703c
                       catch() { ... } // from try @ 004d7138 with catch @ 004d703c */
  local_48 = *(long *)(lVar1 + 0x28);
  uVar5 = ((long)DAT_00967150 - DAT_00967148 >> 5) * 0x6db6db6db6db6db7;
  if (uVar5 < 0x40) {
    if (DAT_00967150 < DAT_00967158) {
      uVar6 = param_1[1];
      uVar4 = *param_1;
      puVar3 = DAT_00967150 + 0x1c;
      DAT_00967150[2] = param_1[2];
      DAT_00967150[1] = uVar6;
      *DAT_00967150 = uVar4;
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      DAT_00967150[3] = param_1[3];
      uVar4 = param_1[4];
      DAT_00967150[5] = param_1[5];
      DAT_00967150[4] = uVar4;
      uVar6 = param_1[7];
      uVar4 = param_1[6];
      DAT_00967150[8] = param_1[8];
      DAT_00967150[7] = uVar6;
      DAT_00967150[6] = uVar4;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[6] = 0;
      DAT_00967150[9] = param_1[9];
      *(undefined4 *)(DAT_00967150 + 10) = *(undefined4 *)(param_1 + 10);
      uVar6 = param_1[0xc];
      uVar4 = param_1[0xb];
      DAT_00967150[0xd] = param_1[0xd];
      DAT_00967150[0xc] = uVar6;
      DAT_00967150[0xb] = uVar4;
      uVar6 = param_1[0xf];
      uVar4 = param_1[0xe];
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xb] = 0;
      DAT_00967150[0x10] = param_1[0x10];
      DAT_00967150[0xf] = uVar6;
      DAT_00967150[0xe] = uVar4;
      uVar6 = param_1[0x12];
      uVar4 = param_1[0x11];
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0xe] = 0;
      *(undefined4 *)(DAT_00967150 + 0x13) = *(undefined4 *)(param_1 + 0x13);
      DAT_00967150[0x12] = uVar6;
      DAT_00967150[0x11] = uVar4;
      *(undefined4 *)(DAT_00967150 + 0x14) = *(undefined4 *)(param_1 + 0x14);
      uVar6 = param_1[0x16];
      uVar4 = param_1[0x15];
      DAT_00967150[0x17] = param_1[0x17];
      DAT_00967150[0x16] = uVar6;
      DAT_00967150[0x15] = uVar4;
      uVar4 = param_1[0x18];
                    /* try { // try from 004d7134 to 005d7137 has its CatchHandler @ 004d71d4 */
      param_1[0x16] = 0;
      param_1[0x17] = 0;
                    /* try { // try from 004d7138 to 005d71eb has its CatchHandler @ 004d703c */
      param_1[0x15] = 0;
      *(undefined4 *)(DAT_00967150 + 0x19) = *(undefined4 *)(param_1 + 0x19);
      DAT_00967150[0x18] = uVar4;
      uVar4 = param_1[0x1a];
      *(undefined4 *)(DAT_00967150 + 0x1b) = *(undefined4 *)(param_1 + 0x1b);
      DAT_00967150[0x1a] = uVar4;
    }
    else {
      puVar3 = (undefined8 *)FUN_004698c4(&DAT_00967148);
    }
    DAT_0096717c = (int)((ulong)((long)puVar3 - DAT_00967148) >> 5) * -0x49249249 + -1;
                    /* catch() { ... } // from try @ 004d7134 with catch @ 004d71d4 */
    DAT_00967178 = 1;
    DAT_00967150 = puVar3;
  }
  else {
    if (((DAT_00962178 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962178), iVar2 != 0)) {
      FUN_004d7380();
      if (DAT_00965ab3 != '\0') {
                    /* try { // try from 004d72a8 to 005d72b7 has its CatchHandler @ 004d72e4 */
        DAT_00965ab3 = '\0';
        DAT_00965a78 = DAT_00965a78 ^ 0xf965a75d5779cb5d;
                    /* try { // try from 004d72b8 to 005d730f has its CatchHandler @ 004d721c */
        DAT_00965a80 = DAT_00965a80 ^ 0xf965a75d5779cb5d;
        DAT_00965a88 = DAT_00965a88 ^ 0xf965a75d5779cb5d;
        DAT_00965a90 = DAT_00965a90 ^ 0xf965a75d5779cb5d;
        DAT_00965ab0 = DAT_00965ab0 ^ 0x5d;
                    /* catch() { ... } // from try @ 004d72a8 with catch @ 004d72e4 */
        DAT_00965ab1 = DAT_00965ab1 ^ 0xcb;
        DAT_00965a98 = DAT_00965a98 ^ 0xf965a75d5779cb5d;
        DAT_00965aa0 = DAT_00965aa0 ^ 0xf965a75d5779cb5d;
        DAT_00965aa8 = DAT_00965aa8 ^ 0xf965a75d5779cb5d;
        DAT_00965ab2 = DAT_00965ab2 ^ 0x79;
      }
      DAT_00962170 = (char *)&DAT_00965a78;
      FUN_00850a04(&DAT_00962178);
    }
    __src = DAT_00962170;
    __n = strlen(DAT_00962170);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_60);
      }
      goto LAB_004d737c;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_004d71fc;
    }
    else {
      __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
      local_60 = (__n | 0xf) + 2;
      local_58 = __n;
      local_50 = __dest;
LAB_004d71fc:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
                    /* catch() { ... } // from try @ 004d72b8 with catch @ 004d721c */
    FUN_00826250(&DAT_00967180,&local_60);
    DAT_00967198 = 1;
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
  }
  __n = (size_t)(uVar5 < 0x40);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_004d737c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x003d7380 | FUN_004d7380 */

void FUN_004d7380(void)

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
  uStack_68 = 0x4fb5248c77c91bdf;
  local_70 = 0x28db77ec8759688d;
  uStack_58 = 0xd949178de4a97b8d;
  uStack_60 = 0x71b4876961597e8d;
  uStack_48 = 0xa9438c;
  local_50 = 0x75b41c8de9a97a8d;
  uStack_3d = 0x79e5d228d277d186;
  uStack_45 = 0x29d8777de2;
  uStack_40 = 0xc21be8;
  if (((DAT_00962180 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962180), iVar2 != 0)) {
    FUN_004d746c(&DAT_00965a78,&local_70);
    __cxa_atexit(FUN_004d7654,&DAT_00965a78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962180);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d746c | FUN_004d746c */

void FUN_004d746c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003d7654 | FUN_004d7654 */

void FUN_004d7654(undefined8 *param_1)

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


/* ELF VA 0x003d766c | FUN_004d766c */

void FUN_004d766c(void)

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
  uStack_58 = 0xb240d849a1123d78;
  local_60 = 0xd311bfb998132e79;
  uStack_48 = 0x776f1a;
  uStack_50 = 0xb3e929d9fd776f27;
  uStack_3d = 0xc39627b27fd9ebfc;
  local_45 = 0xec1029dcfd;
  uStack_40 = 0x426e89;
  if (((DAT_00962198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962198), iVar2 != 0)) {
    FUN_004d7750(&DAT_00964f90,&local_60);
                    /* try { // try from 004d7700 to 005d7707 has its CatchHandler @ 004d791c */
    __cxa_atexit(FUN_004d78b8,&DAT_00964f90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962198);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d7750 | FUN_004d7750 */

void FUN_004d7750(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 004d778c to 005d778f has its CatchHandler @ 004d7914 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 004d77d0 to 005d77d3 has its CatchHandler @ 004d7910 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 004d7814 to 005d7817 has its CatchHandler @ 004d790c */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 004d7858 to 005d785b has its CatchHandler @ 004d7908 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 004d789c to 005d789f has its CatchHandler @ 004d7904 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  return;
}


/* ELF VA 0x003d78b8 | FUN_004d78b8 */

void FUN_004d78b8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d78cc | FUN_004d78cc */

void FUN_004d78cc(void)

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
                    /* try { // try from 004d78ec to 005d78ef has its CatchHandler @ 004d7900 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d78ec with catch @ 004d7900
                        */
  uStack_48 = 0xe36f335361e8ebc4;
  local_50 = 0x730555a358e9f8c5;
  uStack_38 = 0x45ea355e9d7c5;
  uStack_40 = 0x7c0559a358e9eec4;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d789c with catch @ 004d7904
                        */
  local_31 = 0x39eac441;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d7858 with catch @ 004d7908
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d7814 with catch @ 004d790c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d77d0 with catch @ 004d7910
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d778c with catch @ 004d7914
                        */
  if (((DAT_009621b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009621b0), iVar2 != 0)) {
    FUN_004d79b4(&DAT_00964868,&local_50);
    __cxa_atexit(FUN_004d7adc,&DAT_00964868,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009621b0);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d7748 with catch @ 004d7918
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d7700 with catch @ 004d791c
                        */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d79b4 | FUN_004d79b4 */

void FUN_004d79b4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004d7ad8 to 005d7be7 has its CatchHandler @ 004d7ad8
                       catch() { ... } // from try @ 004d7ad8 with catch @ 004d7ad8
                       catch() { ... } // from try @ 004d7bf0 with catch @ 004d7ad8
                       catch() { ... } // from try @ 004d7d4c with catch @ 004d7ad8
                       catch() { ... } // from try @ 004d8064 with catch @ 004d7ad8
                       catch() { ... } // from try @ 004d808c with catch @ 004d7ad8 */
  return;
}


/* ELF VA 0x003d7adc | FUN_004d7adc */

void FUN_004d7adc(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003d7af0 | FUN_004d7af0 */

void FUN_004d7af0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x15;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x69;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x39;
    param_1[1] = param_1[1] ^ 0xc3d5e373ed396915;
    *param_1 = *param_1 ^ 0xc3d5e373ed396915;
    param_1[3] = param_1[3] ^ 0xc3d5e373ed396915;
    param_1[2] = param_1[2] ^ 0xc3d5e373ed396915;
  }
  return;
}


/* ELF VA 0x003d7b4c | FUN_004d7b4c */

void FUN_004d7b4c(void)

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
  uStack_48 = 0x8dd3dfbfa4a9a8;
  local_50 = 0x8be7b52f86a5baa9;
  uStack_39 = 0x37bb2fb2a493a984;
  uStack_41 = 0x1b;
  uStack_40 = 0xe7b72f83a596a9;
  if (((DAT_009621c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009621c8), iVar2 != 0)) {
    FUN_004d7c30(&DAT_009645c1,&local_50);
                    /* try { // try from 004d7be8 to 005d7bef has its CatchHandler @ 004d809c */
                    /* try { // try from 004d7bf0 to 005d7d47 has its CatchHandler @ 004d7ad8 */
    __cxa_atexit(FUN_004d7d38,&DAT_009645c1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009621c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003d7c30 | FUN_004d7c30 */

void FUN_004d7c30(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003d7d38 | FUN_004d7d38 */

void FUN_004d7d38(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
                    /* try { // try from 004d7d48 to 005d7d4b has its CatchHandler @ 004d808c */
  return;
}


/* ELF VA 0x003d7d4c | FUN_004d7d4c */

void FUN_004d7d4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(byte *)((long)param_1 + 0x1c) = ~*(byte *)((long)param_1 + 0x1c);
    param_1[1] = param_1[1] ^ 0x3b3703ff33752b79;
    *param_1 = *param_1 ^ 0x3b3703ff33752b79;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x37;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 3;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    param_1[2] = param_1[2] ^ 0x3b3703ff33752b79;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x33752b79;
  }
  return;
}


/* ELF VA 0x003d7dcc | FUN_004d7dcc */

void FUN_004d7dcc(void)

{
  int iVar1;
  
  if (((DAT_009621e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009621e0), iVar1 != 0)) {
    DAT_00963b00 = 0x6519ac3966c7313f;
    DAT_00963b08 = 0x5fc6273e;
    DAT_00963b0c = 0x1e9;
    __cxa_atexit(FUN_004d7ea8,&DAT_00963b00,&PTR_LOOP_008764b0);
                    /* try { // try from 004d7e50 to 005d7e53 has its CatchHandler @ 004d80a8 */
    FUN_00850a04(&DAT_009621e0);
    return;
  }
  return;
}


/* ELF VA 0x003d7e54 | FUN_004d7e54 */

void FUN_004d7e54(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe9;
    *param_1 = *param_1 ^ 0xd5c917e9d317a5ef;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xd317a5ef;
  }
  return;
}


/* ELF VA 0x003d7ea8 | FUN_004d7ea8 */

void FUN_004d7ea8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d7eb8 | FUN_004d7eb8 */

void FUN_004d7eb8(void)

{
  int iVar1;
  
  if (((DAT_009621f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009621f8), iVar1 != 0)) {
    DAT_00963878 = 1;
    DAT_00963870 = 0xefb1ea2ab8f745fe;
    __cxa_atexit(FUN_004d7f5c,&DAT_00963870,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009621f8);
    return;
  }
  return;
}


/* ELF VA 0x003d7f34 | FUN_004d7f34 */

void FUN_004d7f34(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xefc5894b9593219f;
  }
  return;
}


/* ELF VA 0x003d7f5c | FUN_004d7f5c */

void FUN_004d7f5c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d7f68 | FUN_004d7f68 */

void FUN_004d7f68(void)

{
  int iVar1;
  
  if (((DAT_00962210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962210), iVar1 != 0)) {
    DAT_00963a50 = 0xeb94097b59d10187;
    DAT_00963a58 = 0x1011b86;
    __cxa_atexit(FUN_004d803c,&DAT_00963a50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962210);
    return;
  }
  return;
}


/* ELF VA 0x003d7fe8 | FUN_004d7fe8 */

void FUN_004d7fe8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x57;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x97;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 1;
    *param_1 = *param_1 ^ 0x6945b9abed019757;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x003d803c | FUN_004d803c */

void FUN_004d803c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d804c | FUN_004d804c */

void FUN_004d804c(void)

{
  int iVar1;
  
                    /* try { // try from 004d8060 to 005d8063 has its CatchHandler @ 004d80a4 */
                    /* try { // try from 004d8064 to 005d8087 has its CatchHandler @ 004d7ad8 */
  if (((DAT_00962228 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962228), iVar1 != 0)) {
                    /* try { // try from 004d8088 to 005d808b has its CatchHandler @ 004d808c */
                    /* catch() { ... } // from try @ 004d7d48 with catch @ 004d808c
                       catch() { ... } // from try @ 004d8088 with catch @ 004d808c
                       try { // try from 004d808c to 005d80d3 has its CatchHandler @ 004d7ad8 */
                    /* catch() { ... } // from try @ 004d7be8 with catch @ 004d809c */
                    /* catch() { ... } // from try @ 004d8060 with catch @ 004d80a4 */
                    /* catch() { ... } // from try @ 004d7e50 with catch @ 004d80a8 */
    DAT_009638f0 = 0x5318a02cbaa91f02;
    DAT_009638f8 = 0x163;
    __cxa_atexit(FUN_004d8100,&DAT_009638f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962228);
    return;
  }
  return;
}


/* ELF VA 0x003d80c8 | FUN_004d80c8 */

void FUN_004d80c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 99;
    *param_1 = *param_1 ^ 0x2771c15b97cd7b63;
  }
  return;
}


/* ELF VA 0x003d8100 | FUN_004d8100 */

void FUN_004d8100(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d8110 | FUN_004d8110 */

void FUN_004d8110(void)

{
  int iVar1;
  
  if (((DAT_00962240 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962240), iVar1 != 0)) {
    DAT_00963b10 = 0xbe6108c60dd421b3;
    DAT_00963b18 = 0x38d50bb3;
    DAT_00963b1c = 0x117;
    __cxa_atexit(FUN_003ef888,&DAT_00963b10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962240);
    return;
  }
  return;
}


/* ELF VA 0x003d8198 | FUN_004d8198 */

void FUN_004d8198(void)

{
  int iVar1;
  
  if (((DAT_00962258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962258), iVar1 != 0)) {
    DAT_0096399a = 1;
    DAT_00963990 = 0x600d97b83239632a;
    DAT_00963998 = 0x739;
    __cxa_atexit(FUN_004d8260,&DAT_00963990,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962258);
    return;
  }
  return;
}


/* ELF VA 0x003d821c | FUN_004d821c */

void FUN_004d821c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 7;
    *param_1 = *param_1 ^ 0x565e3d71f5d074b;
  }
  return;
}


/* ELF VA 0x003d8260 | FUN_004d8260 */

void FUN_004d8260(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003d8270 | FUN_004d8270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d8270(long param_1)

{
  size_t sVar1;
  size_t sVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined *puVar11;
  void *pvVar12;
  bool bVar13;
  bool bVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  void *pvVar19;
  ulong uVar20;
  undefined8 *puVar21;
  byte *pbVar22;
  void *pvVar23;
  undefined8 *puVar24;
  long lVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  void *local_1b8;
  void *local_1b0;
  undefined8 local_1a8;
  float local_1a0;
  undefined8 local_198;
  void *local_190;
  void *local_188;
  long local_80;
  
  lVar6 = tpidr_el0;
  local_80 = *(long *)(lVar6 + 0x28);
  iVar17 = *(int *)(param_1 + 0x1c);
  if (iVar17 < 6) {
    if (iVar17 < 3) {
      if (iVar17 == 0) {
                    /* catch() { ... } // from try @ 004d965c with catch @ 004d9698 */
        if (((DAT_009623b0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009623b0), iVar17 != 0)) {
          FUN_004dea70();
          FUN_004dec24(&DAT_00963f89);
          DAT_009623a8 = &DAT_00963f89;
          FUN_00850a04(&DAT_009623b0);
        }
        FUN_005a5954(DAT_009623a8,0);
        uVar15 = *(uint *)(param_1 + 0x20);
        if (((DAT_009623c8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009623c8), iVar17 != 0)) {
          FUN_004dec84();
          DAT_009623c0 = FUN_004ded14(&DAT_00963c00);
          FUN_00850a04(&DAT_009623c8);
        }
        uVar9 = DAT_009623c0;
        if (((DAT_009623d8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009623d8), iVar17 != 0)) {
          DAT_009652c0 = FUN_004ded88();
          DAT_009652c8 = FUN_004dee24();
          DAT_009652d0 = FUN_004deeec();
          DAT_009652d8 = FUN_004def88();
          DAT_009652e0 = FUN_004df08c();
          DAT_009652e8 = FUN_004df128();
          FUN_00850a04(&DAT_009623d8);
        }
        if (4 < (int)uVar15) {
          uVar15 = 5;
        }
        local_198 = (void *)CONCAT44(local_198._4_4_,uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU));
        FUN_007b40bc(0xbf800000);
        uVar18 = FUN_007f987c(uVar9,&local_198,&DAT_009652c0,6,0xffffffff);
        if ((uVar18 & 1) != 0) {
          *(float *)(param_1 + 0x20) = (float)local_198;
          DAT_00967178 = 1;
        }
        local_1a8 = 0;
        local_1a0 = 0.0;
        uVar15 = FUN_004715a0(&local_1a8);
        iVar17 = *(int *)(param_1 + 0x20);
        if (iVar17 < 3) {
          if (iVar17 - 1U < 2) {
            local_1c0 = (void *)0x0;
            local_1b8 = (void *)((ulong)local_1b8 & 0xffffffff00000000);
            uVar16 = FUN_00471ba8(iVar17 == 2,&local_1c0);
            if ((uVar15 & uVar16 & 1) == 0) {
              if (((DAT_009624f0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009624f0), iVar17 != 0))
              {
                FUN_004e0e20();
                    /* catch() { ... } // from try @ 004da54c with catch @ 004da4bc */
                if (DAT_00966561 != '\0') {
                  _DAT_00966500 = _DAT_00966500 ^ 0x92f5bff3befa57b;
                  uRam0000000000966508 = uRam0000000000966508 ^ 0x92f5bff3befa57b;
                  _DAT_00966510 = _DAT_00966510 ^ 0x92f5bff3befa57b;
                  uRam0000000000966518 = uRam0000000000966518 ^ 0x92f5bff3befa57b;
                  _DAT_00966520 = _DAT_00966520 ^ 0x92f5bff3befa57b;
                  uRam0000000000966528 = uRam0000000000966528 ^ 0x92f5bff3befa57b;
                  _DAT_00966530 = _DAT_00966530 ^ 0x92f5bff3befa57b;
                  uRam0000000000966538 = uRam0000000000966538 ^ 0x92f5bff3befa57b;
                  DAT_00966561 = '\0';
                  DAT_00966560 = DAT_00966560 ^ 0x7b;
                  _DAT_00966540 = _DAT_00966540 ^ 0x92f5bff3befa57b;
                  uRam0000000000966548 = uRam0000000000966548 ^ 0x92f5bff3befa57b;
                  _DAT_00966550 = _DAT_00966550 ^ 0x92f5bff3befa57b;
                  uRam0000000000966558 = uRam0000000000966558 ^ 0x92f5bff3befa57b;
                }
                DAT_009624e8 = &DAT_00966500;
                FUN_00850a04(&DAT_009624f0);
              }
              FUN_004c88d8(&local_198,0x78,0x78,&DAT_001719b1,DAT_009624e8);
            }
            else {
                    /* try { // try from 004da15c to 005da16b has its CatchHandler @ 004da190 */
              if (((DAT_009624d8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009624d8), iVar17 != 0))
              {
                FUN_004e0a28();
                    /* try { // try from 004da16c to 005da1bb has its CatchHandler @ 004da0dc */
                if (DAT_00966223 != '\0') {
                    /* catch() { ... } // from try @ 004da15c with catch @ 004da190 */
                  DAT_009661c8 = DAT_009661c8 ^ 0xef7d0153b9bfed33;
                  DAT_009661d0 = DAT_009661d0 ^ 0xef7d0153b9bfed33;
                  DAT_009661d8 = DAT_009661d8 ^ 0xef7d0153b9bfed33;
                  DAT_009661e0 = DAT_009661e0 ^ 0xef7d0153b9bfed33;
                  DAT_00966220 = DAT_00966220 ^ 0x33;
                  DAT_009661f0 = DAT_009661f0 ^ 0xef7d0153b9bfed33;
                  DAT_009661e8 = DAT_009661e8 ^ 0xef7d0153b9bfed33;
                  DAT_00966221 = DAT_00966221 ^ 0xed;
                  DAT_00966223 = '\0';
                  DAT_00966200 = DAT_00966200 ^ 0xef7d0153b9bfed33;
                  DAT_009661f8 = DAT_009661f8 ^ 0xef7d0153b9bfed33;
                  DAT_00966222 = DAT_00966222 ^ 0xbf;
                  DAT_00966208 = DAT_00966208 ^ 0xef7d0153b9bfed33;
                  DAT_00966210 = DAT_00966210 ^ 0xef7d0153b9bfed33;
                  DAT_00966218 = DAT_00966218 ^ 0xef7d0153b9bfed33;
                }
                DAT_009624d0 = &DAT_009661c8;
                FUN_00850a04(&DAT_009624d8);
              }
                    /* try { // try from 004d8624 to 005d87eb has its CatchHandler @ 004d8624
                       catch() { ... } // from try @ 004d8624 with catch @ 004d8624
                       catch() { ... } // from try @ 004d87f4 with catch @ 004d8624 */
              FUN_004c88d8((double)SQRT((local_1a8._4_4_ - local_1c0._4_4_) *
                                        (local_1a8._4_4_ - local_1c0._4_4_) +
                                        ((float)local_1a8 - (float)local_1c0) *
                                        ((float)local_1a8 - (float)local_1c0) +
                                        (local_1a0 - local_1b8._0_4_) *
                                        (local_1a0 - local_1b8._0_4_)),&local_198,0x78,0x78,
                           DAT_009624d0);
            }
            puVar24 = &local_198;
LAB_004d8fbc:
            FUN_005a58f4(puVar24,0);
          }
          else if (iVar17 == 0) {
            if (((DAT_00962478 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962478), iVar17 != 0)) {
              FUN_004e010c();
              if (DAT_00966893 != '\0') {
                DAT_00966893 = '\0';
                _DAT_00966820 = _DAT_00966820 ^ 0x73f5739d0f31a9d3;
                uRam0000000000966828 = uRam0000000000966828 ^ 0x73f5739d0f31a9d3;
                _DAT_00966830 = _DAT_00966830 ^ 0x73f5739d0f31a9d3;
                uRam0000000000966838 = uRam0000000000966838 ^ 0x73f5739d0f31a9d3;
                _DAT_00966840 = _DAT_00966840 ^ 0x73f5739d0f31a9d3;
                uRam0000000000966848 = uRam0000000000966848 ^ 0x73f5739d0f31a9d3;
                _DAT_00966850 = _DAT_00966850 ^ 0x73f5739d0f31a9d3;
                uRam0000000000966858 = uRam0000000000966858 ^ 0x73f5739d0f31a9d3;
                DAT_0096688f._1_1_ = DAT_0096688f._1_1_ ^ 0xd3;
                DAT_0096688f._2_1_ = DAT_0096688f._2_1_ ^ 0xa9;
                DAT_0096688f._3_1_ = DAT_0096688f._3_1_ ^ 0x31;
                _DAT_00966870 = _DAT_00966870 ^ 0x73f5739d0f31a9d3;
                uRam0000000000966878 = uRam0000000000966878 ^ 0x73f5739d0f31a9d3;
                    /* try { // try from 004da338 to 005da40f has its CatchHandler @ 004da338
                       catch() { ... } // from try @ 004da338 with catch @ 004da338
                       catch() { ... } // from try @ 004da46c with catch @ 004da338 */
                _DAT_00966860 = _DAT_00966860 ^ 0x73f5739d0f31a9d3;
                uRam0000000000966868 = uRam0000000000966868 ^ 0x73f5739d0f31a9d3;
                _DAT_00966880 = _DAT_00966880 ^ 0x73f5739d0f31a9d3;
                uRam0000000000966888 = uRam0000000000966888 ^ 0x73f5739d0f31a9d3;
              }
              DAT_00962470 = &DAT_00966820;
              FUN_00850a04(&DAT_00962478);
            }
            FUN_005a58f4(DAT_00962470,0);
            if ((uVar15 & 1) != 0) {
                    /* try { // try from 004da53c to 005da54b has its CatchHandler @ 004da570 */
              if (((DAT_00962490 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962490), iVar17 != 0))
              {
                FUN_004e01d0();
                    /* try { // try from 004da54c to 005da59b has its CatchHandler @ 004da4bc */
                if (DAT_009659f1 != '\0') {
                    /* catch() { ... } // from try @ 004da53c with catch @ 004da570 */
                  DAT_009659b8 = DAT_009659b8 ^ 0x117771de30d51bf;
                  DAT_009659c0 = DAT_009659c0 ^ 0x117771de30d51bf;
                  DAT_009659f1 = '\0';
                  DAT_009659c8 = DAT_009659c8 ^ 0x117771de30d51bf;
                  DAT_009659d0 = DAT_009659d0 ^ 0x117771de30d51bf;
                  DAT_009659f0 = DAT_009659f0 ^ 0xbf;
                  DAT_009659d8 = DAT_009659d8 ^ 0x117771de30d51bf;
                  DAT_009659e0 = DAT_009659e0 ^ 0x117771de30d51bf;
                  DAT_009659e8 = DAT_009659e8 ^ 0x117771de30d51bf;
                }
                DAT_00962488 = &DAT_009659b8;
                FUN_00850a04(&DAT_00962490);
              }
              fVar28 = local_1a8._4_4_ - *(float *)(param_1 + 0x28);
              fVar30 = (float)local_1a8 - *(float *)(param_1 + 0x24);
              fVar31 = local_1a0 - *(float *)(param_1 + 0x2c);
              FUN_004c88d8((double)SQRT(fVar28 * fVar28 + fVar30 * fVar30 + fVar31 * fVar31),
                           &local_198,0x50,0x50,DAT_00962488);
              FUN_005a58f4(&local_198,0);
            }
            if (((DAT_009624a8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009624a8), iVar17 != 0)) {
              FUN_004e04ac();
              if (DAT_00965b74 != '\0') {
                DAT_00965b74 = '\0';
                DAT_00965b38 = DAT_00965b38 ^ 0x8b596755a9314523;
                DAT_00965b40 = DAT_00965b40 ^ 0x8b596755a9314523;
                DAT_00965b48 = DAT_00965b48 ^ 0x8b596755a9314523;
                DAT_00965b50 = DAT_00965b50 ^ 0x8b596755a9314523;
                DAT_00965b70 = DAT_00965b70 ^ 0x23;
                DAT_00965b71 = DAT_00965b71 ^ 0x45;
                DAT_00965b58 = DAT_00965b58 ^ 0x8b596755a9314523;
                DAT_00965b60 = DAT_00965b60 ^ 0x8b596755a9314523;
                DAT_00965b68 = DAT_00965b68 ^ 0x8b596755a9314523;
                DAT_00965b72 = DAT_00965b72 ^ 0x31;
                    /* try { // try from 004da410 to 005da423 has its CatchHandler @ 004da490 */
                DAT_00965b73 = DAT_00965b73 ^ 0xa9;
              }
                    /* try { // try from 004da428 to 005da46b has its CatchHandler @ 004da46c */
              DAT_009624a0 = &DAT_00965b38;
              FUN_00850a04(&DAT_009624a8);
            }
            uVar16 = FUN_0056402c(0xbf800000,0,DAT_009624a0,1);
            if ((uVar15 & uVar16 & 1) != 0) {
              *(undefined8 *)(param_1 + 0x24) = local_1a8;
              *(float *)(param_1 + 0x2c) = local_1a0;
              DAT_00967178 = 1;
              if (((DAT_009624c0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009624c0), iVar17 != 0))
              {
                FUN_004e07a0();
                FUN_004e09a0(&DAT_00964608);
                DAT_009624b8 = &DAT_00964608;
                FUN_00850a04(&DAT_009624c0);
              }
              pcVar10 = DAT_009624b8;
              pvVar19 = (void *)strlen(DAT_009624b8);
              if ((void *)0xffffffffffffffef < pvVar19) {
                if (*(long *)(lVar6 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_198);
                }
                goto LAB_004dac38;
              }
              if (pvVar19 < (void *)0x17) {
                pvVar23 = (void *)((ulong)&local_198 | 1);
                local_198 = (void *)CONCAT71(local_198._1_7_,(char)((int)pvVar19 << 1));
                if (pvVar19 != (void *)0x0) goto LAB_004d9218;
              }
              else {
                pvVar23 = (void *)FUN_0086ab34(((ulong)pvVar19 | 0xf) + 1);
                local_198 = (void *)(((ulong)pvVar19 | 0xf) + 2);
                local_190 = pvVar19;
                local_188 = pvVar23;
LAB_004d9218:
                memmove(pvVar23,pcVar10,(size_t)pvVar19);
              }
              *(undefined1 *)((long)pvVar23 + (long)pvVar19) = 0;
              FUN_00826250(&DAT_00967180,&local_198);
              DAT_00967198 = 0;
              if (((ulong)local_198 & 1) != 0) {
                free(local_188);
              }
            }
          }
        }
        else if (iVar17 - 4U < 2) {
          if (((DAT_00962598 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962598), iVar17 != 0)) {
            FUN_004e1f74();
            if (DAT_009665d7 != '\0') {
                    /* catch() { ... } // from try @ 004da16c with catch @ 004da0dc */
              DAT_009665d7 = '\0';
              _DAT_00966570 = _DAT_00966570 ^ 0x19c395d9efa54507;
              uRam0000000000966578 = uRam0000000000966578 ^ 0x19c395d9efa54507;
              _DAT_00966580 = _DAT_00966580 ^ 0x19c395d9efa54507;
              uRam0000000000966588 = uRam0000000000966588 ^ 0x19c395d9efa54507;
              DAT_009665cf._5_1_ = DAT_009665cf._5_1_ ^ 0xd9;
              DAT_009665cf._1_4_ = DAT_009665cf._1_4_ ^ 0xefa54507;
              _DAT_00966590 = _DAT_00966590 ^ 0x19c395d9efa54507;
              uRam0000000000966598 = uRam0000000000966598 ^ 0x19c395d9efa54507;
              _DAT_009665a0 = _DAT_009665a0 ^ 0x19c395d9efa54507;
              uRam00000000009665a8 = uRam00000000009665a8 ^ 0x19c395d9efa54507;
              _DAT_009665b0 = _DAT_009665b0 ^ 0x19c395d9efa54507;
              uRam00000000009665b8 = uRam00000000009665b8 ^ 0x19c395d9efa54507;
              _DAT_009665c0 = _DAT_009665c0 ^ 0x19c395d9efa54507;
              uRam00000000009665c8 = uRam00000000009665c8 ^ 0x19c395d9efa54507;
              DAT_009665cf._6_1_ = DAT_009665cf._6_1_ ^ 0x95;
              DAT_009665cf._7_1_ = DAT_009665cf._7_1_ ^ 0xc3;
            }
            DAT_00962590 = &DAT_00966570;
            FUN_00850a04(&DAT_00962598);
          }
                    /* try { // try from 004d8b6c to 005d8c07 has its CatchHandler @ 004d8d40 */
          FUN_005a58f4(DAT_00962590,0);
          if (*(int *)(param_1 + 0x20) == 5 && ((uVar15 ^ 0xffffffff) & 1) == 0) {
            if (((DAT_009625b0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009625b0), iVar17 != 0)) {
              FUN_004e2028();
              if (DAT_00965da5 != '\0') {
                DAT_00965da5 = '\0';
                _DAT_00965d60 = _DAT_00965d60 ^ 0x11a74b150b1963f3;
                uRam0000000000965d68 = uRam0000000000965d68 ^ 0x11a74b150b1963f3;
                _DAT_00965d70 = _DAT_00965d70 ^ 0x11a74b150b1963f3;
                uRam0000000000965d78 = uRam0000000000965d78 ^ 0x11a74b150b1963f3;
                DAT_00965da4 = DAT_00965da4 ^ 0x15;
                DAT_00965da0 = DAT_00965da0 ^ 0xb1963f3;
                _DAT_00965d80 = _DAT_00965d80 ^ 0x11a74b150b1963f3;
                uRam0000000000965d88 = uRam0000000000965d88 ^ 0x11a74b150b1963f3;
                _DAT_00965d90 = _DAT_00965d90 ^ 0x11a74b150b1963f3;
                uRam0000000000965d98 = uRam0000000000965d98 ^ 0x11a74b150b1963f3;
              }
              DAT_009625a8 = &DAT_00965d60;
              FUN_00850a04(&DAT_009625b0);
            }
            uVar18 = FUN_0056402c(0xbf800000,0,DAT_009625a8,0);
            if ((uVar18 & 1) != 0) {
              FUN_00472820(&local_198,0x41700000,&local_1a8,1);
              if (local_198 == local_190) {
                if (((DAT_009625e0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009625e0), iVar17 != 0)
                   ) {
                  FUN_004e25b0();
                    /* catch() { ... } // from try @ 004da7c0 with catch @ 004da7f4 */
                  if (DAT_00965b33 != '\0') {
                    DAT_00965b33 = '\0';
                    DAT_00965af8 = DAT_00965af8 ^ 0xcd91d5eb43d9f5eb;
                    DAT_00965b00 = DAT_00965b00 ^ 0xcd91d5eb43d9f5eb;
                    DAT_00965b08 = DAT_00965b08 ^ 0xcd91d5eb43d9f5eb;
                    DAT_00965b10 = DAT_00965b10 ^ 0xcd91d5eb43d9f5eb;
                    DAT_00965b30 = DAT_00965b30 ^ 0xeb;
                    DAT_00965b31 = DAT_00965b31 ^ 0xf5;
                    DAT_00965b18 = DAT_00965b18 ^ 0xcd91d5eb43d9f5eb;
                    DAT_00965b20 = DAT_00965b20 ^ 0xcd91d5eb43d9f5eb;
                    DAT_00965b28 = DAT_00965b28 ^ 0xcd91d5eb43d9f5eb;
                    DAT_00965b32 = DAT_00965b32 ^ 0xd9;
                  }
                  DAT_009625d8 = (char *)&DAT_00965af8;
                  FUN_00850a04(&DAT_009625e0);
                }
                pcVar10 = DAT_009625d8;
                pvVar19 = (void *)strlen(DAT_009625d8);
                if ((void *)0xffffffffffffffef < pvVar19) {
                  if (*(long *)(lVar6 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4b14(&local_1c0);
                  }
                  goto LAB_004dac38;
                }
                if (pvVar19 < (void *)0x17) {
                  pvVar23 = (void *)((ulong)&local_1c0 | 1);
                  local_1c0 = (void *)CONCAT71(local_1c0._1_7_,(char)((int)pvVar19 << 1));
                  if (pvVar19 != (void *)0x0) goto LAB_004d9348;
                }
                else {
                  uVar18 = ((ulong)pvVar19 | 0xf) + 1;
                  pvVar23 = (void *)FUN_0086ab34(uVar18);
                  local_1c0 = (void *)(uVar18 | 1);
                  local_1b8 = pvVar19;
                  local_1b0 = pvVar23;
LAB_004d9348:
                  memmove(pvVar23,pcVar10,(size_t)pvVar19);
                }
                *(undefined1 *)((long)pvVar23 + (long)pvVar19) = 0;
                FUN_00826250(&DAT_00967180,&local_1c0);
                DAT_00967198 = 1;
              }
              else {
                *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)((long)local_198 + 0x10);
                DAT_00967178 = 1;
                if (((DAT_009625c8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009625c8), iVar17 != 0)
                   ) {
                  FUN_004e2364();
                  FUN_004e2574(&DAT_009647d2);
                  DAT_009625c0 = &DAT_009647d2;
                  FUN_00850a04(&DAT_009625c8);
                }
                pcVar10 = DAT_009625c0;
                pvVar19 = (void *)strlen(DAT_009625c0);
                if ((void *)0xffffffffffffffef < pvVar19) {
                  if (*(long *)(lVar6 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4b14(&local_1c0);
                  }
                  goto LAB_004dac38;
                }
                if (pvVar19 < (void *)0x17) {
                  pvVar23 = (void *)((ulong)&local_1c0 | 1);
                  local_1c0 = (void *)CONCAT71(local_1c0._1_7_,(char)((int)pvVar19 << 1));
                  if (pvVar19 != (void *)0x0) goto LAB_004d92d8;
                }
                else {
                  uVar18 = ((ulong)pvVar19 | 0xf) + 1;
                  pvVar23 = (void *)FUN_0086ab34(uVar18);
                  local_1c0 = (void *)(uVar18 | 1);
                  local_1b8 = pvVar19;
                  local_1b0 = pvVar23;
LAB_004d92d8:
                  memmove(pvVar23,pcVar10,(size_t)pvVar19);
                }
                *(undefined1 *)((long)pvVar23 + (long)pvVar19) = 0;
                FUN_00826250(&DAT_00967180,&local_1c0);
                DAT_00967198 = 0;
              }
                    /* catch() { ... } // from try @ 004d940c with catch @ 004d937c */
              if (((ulong)local_1c0 & 1) != 0) {
                free(local_1b0);
              }
              if (local_198 != (void *)0x0) {
                local_190 = local_198;
                free(local_198);
              }
            }
          }
        }
        else if (iVar17 == 3) {
          if (((DAT_00962508 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962508), iVar17 != 0)) {
            FUN_004e124c();
            FUN_004e144c(&DAT_00964628);
            DAT_00962500 = &DAT_00964628;
            FUN_00850a04(&DAT_00962508);
                    /* catch() { ... } // from try @ 004da428 with catch @ 004da46c
                       try { // try from 004da46c to 005da4bb has its CatchHandler @ 004da338 */
          }
          FUN_005a5954(DAT_00962500,0);
          if (((DAT_00962520 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962520), iVar17 != 0)) {
            FUN_004e14d0();
            DAT_00962518 = FUN_004e1558(&DAT_00963b20);
                    /* catch() { ... } // from try @ 004da410 with catch @ 004da490 */
            FUN_00850a04(&DAT_00962520);
          }
          uVar18 = FUN_004c70dc(DAT_00962518,param_1 + 0x30,0x5a,1);
          if ((uVar18 & 1) != 0) {
            DAT_00967178 = 1;
          }
          if (DAT_0096719b == 0) {
            puVar24 = &DAT_00962548;
                    /* catch() { ... } // from try @ 004d8fc8 with catch @ 004d9004 */
            if (((DAT_00962550 & 1) == 0) && (iVar17 = FUN_008508d4(), iVar17 != 0)) {
              FUN_004e1870();
              puVar21 = &DAT_00965b78;
              if (DAT_00965bb5 != '\0') {
                DAT_00965bb5 = '\0';
                DAT_00965bb0 = DAT_00965bb0 ^ 0x3f;
                DAT_00965b78 = DAT_00965b78 ^ 0x43aba5592939353f;
                DAT_00965b80 = DAT_00965b80 ^ 0x43aba5592939353f;
                DAT_00965b88 = DAT_00965b88 ^ 0x43aba5592939353f;
                DAT_00965b90 = DAT_00965b90 ^ 0x43aba5592939353f;
                DAT_00965bb1 = DAT_00965bb1 ^ 0x35;
                DAT_00965bb2 = DAT_00965bb2 ^ 0x39;
                DAT_00965b98 = DAT_00965b98 ^ 0x43aba5592939353f;
                DAT_00965ba0 = DAT_00965ba0 ^ 0x43aba5592939353f;
                DAT_00965ba8 = DAT_00965ba8 ^ 0x43aba5592939353f;
                DAT_00965bb3 = DAT_00965bb3 ^ 0x29;
                DAT_00965bb4 = DAT_00965bb4 ^ 0x59;
              }
              goto LAB_004da6c4;
            }
          }
          else {
            puVar24 = &DAT_00962530;
            if (((DAT_00962538 & 1) == 0) && (iVar17 = FUN_008508d4(), iVar17 != 0)) {
              FUN_004e15b8();
              puVar21 = (undefined8 *)&DAT_00965700;
              if (DAT_00965734 != '\0') {
                    /* catch() { ... } // from try @ 004d8fd8 with catch @ 004d8f44 */
                DAT_00965734 = '\0';
                _DAT_00965700 = _DAT_00965700 ^ 0x43aba5592939353f;
                uRam0000000000965708 = uRam0000000000965708 ^ 0x43aba5592939353f;
                _DAT_00965710 = _DAT_00965710 ^ 0x43aba5592939353f;
                uRam0000000000965718 = uRam0000000000965718 ^ 0x43aba5592939353f;
                _DAT_00965720 = _DAT_00965720 ^ 0x43aba5592939353f;
                uRam0000000000965728 = uRam0000000000965728 ^ 0x43aba5592939353f;
                DAT_00965730 = DAT_00965730 ^ 0x2939353f;
              }
LAB_004da6c4:
              *puVar24 = puVar21;
              FUN_00850a04(puVar24 + 1);
            }
          }
          uVar18 = FUN_0056402c(0xbf800000,0,*puVar24,0);
          if ((uVar18 & 1) != 0) {
            DAT_0096719b = DAT_0096719b ^ 1;
          }
          if (DAT_0096719b != 0 && ((uVar15 ^ 0xffffffff) & 1) == 0) {
            FUN_00472148(&local_1c0,0x42700000,&local_1a8,0xc);
            if (local_1c0 == local_1b8) {
              if (((DAT_00962568 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962568), iVar17 != 0))
              {
                FUN_004e1b6c();
                    /* catch() { ... } // from try @ 004da7d0 with catch @ 004da740 */
                if (DAT_009650dc != '\0') {
                  DAT_009650d8 = DAT_009650d8 ^ 0xa1;
                  DAT_009650d9 = DAT_009650d9 ^ 0x17;
                  DAT_009650b0 = DAT_009650b0 ^ 0x514bbdfd3fab17a1;
                  DAT_009650b8 = DAT_009650b8 ^ 0x514bbdfd3fab17a1;
                  DAT_009650c0 = DAT_009650c0 ^ 0x514bbdfd3fab17a1;
                  DAT_009650c8 = DAT_009650c8 ^ 0x514bbdfd3fab17a1;
                  DAT_009650d0 = DAT_009650d0 ^ 0x514bbdfd3fab17a1;
                  DAT_009650dc = '\0';
                  DAT_009650da = DAT_009650da ^ 0xab;
                  DAT_009650db = DAT_009650db ^ 0x3f;
                }
                    /* try { // try from 004da7c0 to 005da7cf has its CatchHandler @ 004da7f4 */
                DAT_00962560 = &DAT_009650b0;
                FUN_00850a04(&DAT_00962568);
                    /* try { // try from 004da7d0 to 005da81f has its CatchHandler @ 004da740 */
              }
              FUN_005a58f4(DAT_00962560,0);
            }
            pvVar19 = local_1c0;
            if (local_1b8 != local_1c0) {
              lVar25 = 0;
              uVar18 = 0;
              do {
                FUN_007cbd9c(uVar18 & 0xffffffff);
                if (((DAT_00962580 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962580), iVar17 != 0)
                   ) {
                  FUN_004e1dd4();
                  DAT_00962578 = FUN_004e1eb0(&DAT_00963d21);
                  FUN_00850a04(&DAT_00962580);
                }
                lVar3 = (long)local_1c0 + lVar25 + 0x11;
                if ((*(byte *)((long)local_1c0 + lVar25 + 0x10) & 1) != 0) {
                  lVar3 = *(long *)((long)local_1c0 + lVar25 + 0x20);
                }
                FUN_004c88d8((double)*(float *)((long)local_1c0 + lVar25 + 0xc),&local_198,0x118,
                             0x118,DAT_00962578,lVar3);
                uVar20 = FUN_005646dc(&local_198,0);
                if ((uVar20 & 1) != 0) {
                  bVar5 = *(byte *)((long)local_1c0 + lVar25 + 0x10);
                  uVar20 = (ulong)(bVar5 >> 1);
                  lVar3 = (long)local_1c0 + lVar25 + 0x11;
                  if ((bVar5 & 1) != 0) {
                    uVar20 = *(ulong *)((long)local_1c0 + lVar25 + 0x18);
                    lVar3 = *(long *)((long)local_1c0 + lVar25 + 0x20);
                  }
                  FUN_00460168(&local_1d8,lVar3,uVar20,0x3c);
                  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
                    free(*(void **)(param_1 + 0x40));
                  }
                  *(undefined8 *)(param_1 + 0x40) = local_1c8;
                  *(undefined8 *)(param_1 + 0x38) = uStack_1d0;
                  *(undefined8 *)(param_1 + 0x30) = local_1d8;
                  DAT_00967178 = 1;
                  DAT_0096719b = 0;
                }
                FUN_007cc130();
                uVar18 = uVar18 + 1;
                lVar25 = lVar25 + 0x28;
                pvVar19 = local_1b8;
              } while (uVar18 < (ulong)(((long)local_1b8 - (long)local_1c0 >> 3) *
                                       -0x3333333333333333));
            }
            pvVar12 = local_1c0;
            pvVar23 = pvVar19;
            if (local_1c0 != (void *)0x0) {
              for (; pvVar19 != pvVar12; pvVar19 = (void *)((long)pvVar19 + -0x28)) {
                if ((*(byte *)((long)pvVar19 + -0x18) & 1) != 0) {
                  free(*(void **)((long)pvVar19 + -8));
                }
                pvVar23 = local_1c0;
              }
              local_1b8 = pvVar12;
              free(pvVar23);
            }
          }
        }
      }
      else {
        if (iVar17 == 1) {
                    /* catch() { ... } // from try @ 004d87ec with catch @ 004d8868 */
          if (((DAT_009625f8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009625f8), iVar17 != 0)) {
            FUN_004e289c();
            FUN_004e2ac0(&DAT_0096488c);
            DAT_009625f0 = &DAT_0096488c;
            FUN_00850a04(&DAT_009625f8);
          }
                    /* catch() { ... } // from try @ 004d8900 with catch @ 004d887c
                       catch() { ... } // from try @ 004d89b4 with catch @ 004d887c */
          FUN_005a5954(DAT_009625f0,0);
          if (((DAT_00962610 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962610), iVar17 != 0)) {
            FUN_004e2b14();
            DAT_00962608 = FUN_004e2b90(&DAT_00963900);
            FUN_00850a04(&DAT_00962610);
          }
          uVar18 = FUN_00802378(DAT_00962608,param_1 + 0x90,1,0x14,&DAT_00173ede,0x80);
          goto joined_r0x004d851c;
        }
        if (iVar17 == 2) {
                    /* try { // try from 004d93fc to 005d940b has its CatchHandler @ 004d9430 */
          if (((DAT_00962628 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962628), iVar17 != 0)) {
            FUN_004e2bd8();
                    /* try { // try from 004d940c to 005d945b has its CatchHandler @ 004d937c */
            if (DAT_00964feb != '\0') {
                    /* catch() { ... } // from try @ 004d93fc with catch @ 004d9430 */
              DAT_00964feb = '\0';
              DAT_00964fc0 = DAT_00964fc0 ^ 0x4f594dfbdf4ff7e1;
              DAT_00964fc8 = DAT_00964fc8 ^ 0x4f594dfbdf4ff7e1;
              DAT_00964fe8 = DAT_00964fe8 ^ 0xe1;
              DAT_00964fe9 = DAT_00964fe9 ^ 0xf7;
              DAT_00964fd0 = DAT_00964fd0 ^ 0x4f594dfbdf4ff7e1;
              DAT_00964fd8 = DAT_00964fd8 ^ 0x4f594dfbdf4ff7e1;
              DAT_00964fe0 = DAT_00964fe0 ^ 0x4f594dfbdf4ff7e1;
              DAT_00964fea = DAT_00964fea ^ 0x4f;
            }
            DAT_00962620 = &DAT_00964fc0;
            FUN_00850a04(&DAT_00962628);
          }
          FUN_005a5954(DAT_00962620,0);
          if (((DAT_00962640 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962640), iVar17 != 0)) {
            FUN_004e2e38();
            DAT_00962638 = FUN_004e2ebc(&DAT_009639b0);
            FUN_00850a04(&DAT_00962640);
          }
          uVar18 = FUN_004c70dc(DAT_00962638,param_1 + 0x58,0x8c,1);
          if ((uVar18 & 1) != 0) {
            DAT_00967178 = 1;
          }
          puVar24 = DAT_00962650;
          if (((DAT_00962658 & 1) == 0) &&
             (iVar17 = FUN_008508d4(&DAT_00962658), puVar24 = DAT_00962650, iVar17 != 0)) {
            FUN_004e2f10();
            if (DAT_00966913 != '\0') {
              DAT_00966913 = '\0';
              _DAT_009668a0 = _DAT_009668a0 ^ 0xc9e547c32ba14d17;
              uRam00000000009668a8 = uRam00000000009668a8 ^ 0xc9e547c32ba14d17;
              _DAT_009668b0 = _DAT_009668b0 ^ 0xc9e547c32ba14d17;
              uRam00000000009668b8 = uRam00000000009668b8 ^ 0xc9e547c32ba14d17;
              _DAT_009668c0 = _DAT_009668c0 ^ 0xc9e547c32ba14d17;
              uRam00000000009668c8 = uRam00000000009668c8 ^ 0xc9e547c32ba14d17;
              _DAT_009668d0 = _DAT_009668d0 ^ 0xc9e547c32ba14d17;
              uRam00000000009668d8 = uRam00000000009668d8 ^ 0xc9e547c32ba14d17;
              DAT_0096690f._1_1_ = DAT_0096690f._1_1_ ^ 0x17;
              DAT_0096690f._2_1_ = DAT_0096690f._2_1_ ^ 0x4d;
              DAT_0096690f._3_1_ = DAT_0096690f._3_1_ ^ 0xa1;
              _DAT_009668f0 = _DAT_009668f0 ^ 0xc9e547c32ba14d17;
              uRam00000000009668f8 = uRam00000000009668f8 ^ 0xc9e547c32ba14d17;
              _DAT_009668e0 = _DAT_009668e0 ^ 0xc9e547c32ba14d17;
              uRam00000000009668e8 = uRam00000000009668e8 ^ 0xc9e547c32ba14d17;
              _DAT_00966900 = _DAT_00966900 ^ 0xc9e547c32ba14d17;
              uRam0000000000966908 = uRam0000000000966908 ^ 0xc9e547c32ba14d17;
            }
            DAT_00962650 = (undefined8 *)&DAT_009668a0;
            FUN_00850a04(&DAT_00962658);
            puVar24 = DAT_00962650;
          }
          goto LAB_004d8998;
        }
      }
    }
    else if (iVar17 == 3) {
                    /* try { // try from 004d87ec to 005d87f3 has its CatchHandler @ 004d8868 */
                    /* try { // try from 004d87f4 to 005d887b has its CatchHandler @ 004d8624 */
      local_198 = (void *)CONCAT44(local_198._4_4_,(float)*(int *)(param_1 + 0x88) / 1000.0);
      if (((DAT_00962700 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962700), iVar17 != 0)) {
        FUN_004e376c();
        FUN_004e39ac(&DAT_00964c0d);
        DAT_009626f8 = &DAT_00964c0d;
        FUN_00850a04(&DAT_00962700);
      }
      FUN_005a5954(DAT_009626f8,0);
      if (((DAT_00962718 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962718), iVar17 != 0)) {
        FUN_004e3a24();
        DAT_00962710 = FUN_004e3aa4(&DAT_00962720);
        FUN_00850a04(&DAT_00962718);
      }
      uVar18 = FUN_0080230c(0x3f000000,0x44160000,DAT_00962710,&local_198,&DAT_001756bf,0xa0);
      if ((uVar18 & 1) != 0) {
        iVar17 = (int)((float)local_198 * 1000.0);
LAB_004d896c:
        *(int *)(param_1 + 0x88) = iVar17;
        DAT_00967178 = 1;
      }
    }
    else {
      if (iVar17 == 4) {
        puVar24 = DAT_00962730;
        if (((DAT_00962738 & 1) == 0) &&
           (iVar17 = FUN_008508d4(&DAT_00962738), puVar24 = DAT_00962730, iVar17 != 0)) {
          FUN_004e3b14();
          if (DAT_0096510c != '\0') {
            DAT_0096510c = '\0';
            DAT_009650e0 = DAT_009650e0 ^ 0x6f932dc371d9c741;
            DAT_009650e8 = DAT_009650e8 ^ 0x6f932dc371d9c741;
            DAT_00965108 = DAT_00965108 ^ 0x41;
            DAT_00965109 = DAT_00965109 ^ 199;
            DAT_009650f0 = DAT_009650f0 ^ 0x6f932dc371d9c741;
            DAT_009650f8 = DAT_009650f8 ^ 0x6f932dc371d9c741;
            DAT_00965100 = DAT_00965100 ^ 0x6f932dc371d9c741;
            DAT_0096510a = DAT_0096510a ^ 0xd9;
            DAT_0096510b = DAT_0096510b ^ 0x71;
          }
          DAT_00962730 = &DAT_009650e0;
          FUN_00850a04(&DAT_00962738);
          puVar24 = DAT_00962730;
        }
LAB_004d8998:
        if (*(long *)(lVar6 + 0x28) == local_80) {
                    /* try { // try from 004d89b0 to 005d89b3 has its CatchHandler @ 004d89c8 */
                    /* try { // try from 004d89b4 to 005d89f7 has its CatchHandler @ 004d887c */
                    /* catch() { ... } // from try @ 004d89b0 with catch @ 004d89c8 */
                    /* catch() { ... } // from try @ 004d88f8 with catch @ 004d89cc */
          FUN_005a58f4(puVar24,0);
          return;
        }
        goto LAB_004dac38;
      }
      if (iVar17 == 5) {
                    /* catch() { ... } // from try @ 004d84a0 with catch @ 004d8410 */
        if (((DAT_009623a0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009623a0), iVar17 != 0)) {
          DAT_00963c70 = FUN_004de8d0();
          DAT_00963c78 = FUN_004de9d4();
          FUN_00850a04(&DAT_009623a0);
        }
        local_198 = (void *)CONCAT44(local_198._4_4_,(uint)(*(int *)(param_1 + 0x88) != 0));
        if (((DAT_00962780 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962780), iVar17 != 0)) {
          FUN_004e4278();
          FUN_004e4420(&DAT_00963edc);
          DAT_00962778 = &DAT_00963edc;
          FUN_00850a04(&DAT_00962780);
        }
        FUN_005a5954(DAT_00962778,0);
                    /* try { // try from 004d965c to 005d966b has its CatchHandler @ 004d9698 */
        if (((DAT_00962798 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962798), iVar17 != 0)) {
          FUN_004e4464();
                    /* try { // try from 004d966c to 005d96c3 has its CatchHandler @ 004d95d8 */
          DAT_00962790 = FUN_004e4540(&DAT_00963d32);
          FUN_00850a04(&DAT_00962798);
        }
        uVar9 = DAT_00962790;
        fVar30 = (float)thunk_FUN_007cb2b8();
        fVar28 = 48.0;
        if (48.0 < fVar30 + fVar30) {
          fVar28 = fVar30 + fVar30;
        }
        uVar29 = FUN_007c8878();
                    /* try { // try from 004d8490 to 005d849f has its CatchHandler @ 004d84c4 */
        uVar18 = FUN_005b0240(uVar29,fVar28,uVar9,&DAT_00963c70,2,&local_198,0);
        if ((uVar18 & 1) == 0) {
          iVar17 = *(int *)(param_1 + 0x88);
        }
        else {
                    /* try { // try from 004d84a0 to 005d84ef has its CatchHandler @ 004d8410 */
          *(float *)(param_1 + 0x88) = (float)local_198;
          DAT_00967178 = 1;
          iVar17 = (int)(float)local_198;
        }
                    /* try { // try from 004d8a7c to 005d8a83 has its CatchHandler @ 004d8d5c */
        if (iVar17 != 0) {
          if (((DAT_009627b0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009627b0), iVar17 != 0)) {
            FUN_004e4604();
            if (DAT_009663a7 != '\0') {
              DAT_00966348 = DAT_00966348 ^ 0x2b13558b1dbd3165;
              DAT_00966350 = DAT_00966350 ^ 0x2b13558b1dbd3165;
              DAT_00966358 = DAT_00966358 ^ 0x2b13558b1dbd3165;
              DAT_00966360 = DAT_00966360 ^ 0x2b13558b1dbd3165;
              DAT_00966370 = DAT_00966370 ^ 0x2b13558b1dbd3165;
              DAT_009663a0 = DAT_009663a0 ^ 0x65;
                    /* try { // try from 004d9ec4 to 005d9ed3 has its CatchHandler @ 004d9ef8 */
              DAT_00966368 = DAT_00966368 ^ 0x2b13558b1dbd3165;
                    /* try { // try from 004d9ed4 to 005d9f23 has its CatchHandler @ 004d9e3c */
              DAT_009663a1 = DAT_009663a1 ^ 0x31;
              DAT_00966380 = DAT_00966380 ^ 0x2b13558b1dbd3165;
              DAT_009663a2 = DAT_009663a2 ^ 0xbd;
                    /* catch() { ... } // from try @ 004d9ec4 with catch @ 004d9ef8 */
              DAT_00966388 = DAT_00966388 ^ 0x2b13558b1dbd3165;
              DAT_00966390 = DAT_00966390 ^ 0x2b13558b1dbd3165;
              DAT_009663a3 = DAT_009663a3 ^ 0x1d;
              DAT_00966378 = DAT_00966378 ^ 0x2b13558b1dbd3165;
              DAT_009663a4 = DAT_009663a4 ^ 0x8b;
              DAT_009663a7 = '\0';
              DAT_009663a5 = DAT_009663a5 ^ 0x55;
              DAT_00966398 = DAT_00966398 ^ 0x2b13558b1dbd3165;
              DAT_009663a6 = DAT_009663a6 ^ 0x13;
            }
            DAT_009627a8 = &DAT_00966348;
            FUN_00850a04(&DAT_009627b0);
          }
          FUN_005a5954(DAT_009627a8,0);
          if (((DAT_009627c8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009627c8), iVar17 != 0)) {
            FUN_004e4a1c();
            DAT_009627c0 = FUN_004e4aac(&DAT_00963c10);
            FUN_00850a04(&DAT_009627c8);
          }
          uVar18 = FUN_004c70dc(DAT_009627c0,param_1 + 0x70,200,1);
          if ((uVar18 & 1) != 0) {
            DAT_00967178 = 1;
          }
        }
        if (((DAT_009627e0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009627e0), iVar17 != 0)) {
          FUN_004e4b1c();
          if (DAT_00965bf5 != '\0') {
            DAT_00965bb8 = DAT_00965bb8 ^ 0xb3d49599fa50d89;
            DAT_00965bc0 = DAT_00965bc0 ^ 0xb3d49599fa50d89;
            DAT_00965bf0 = DAT_00965bf0 ^ 0x89;
            DAT_00965bf5 = '\0';
            DAT_00965bd8 = DAT_00965bd8 ^ 0xb3d49599fa50d89;
            DAT_00965be0 = DAT_00965be0 ^ 0xb3d49599fa50d89;
            DAT_00965bf1 = DAT_00965bf1 ^ 0xd;
            DAT_00965bc8 = DAT_00965bc8 ^ 0xb3d49599fa50d89;
            DAT_00965bd0 = DAT_00965bd0 ^ 0xb3d49599fa50d89;
            DAT_00965bf2 = DAT_00965bf2 ^ 0xa5;
            DAT_00965be8 = DAT_00965be8 ^ 0xb3d49599fa50d89;
            DAT_00965bf3 = DAT_00965bf3 ^ 0x9f;
            DAT_00965bf4 = DAT_00965bf4 ^ 0x59;
          }
          DAT_009627d8 = &DAT_00965bb8;
          FUN_00850a04(&DAT_009627e0);
        }
        FUN_005a5954(DAT_009627d8,0);
        if (((DAT_009627f8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009627f8), iVar17 != 0)) {
          FUN_004e4e18();
          DAT_009627f0 = FUN_004e4e8c(&DAT_00963ca0);
          FUN_00850a04(&DAT_009627f8);
        }
        uVar18 = FUN_004c70dc(DAT_009627f0,param_1 + 0x58,200,1);
        if ((uVar18 & 1) != 0) {
          DAT_00967178 = 1;
        }
        puVar24 = DAT_00962808;
        if (((DAT_00962810 & 1) == 0) &&
           (iVar17 = FUN_008508d4(&DAT_00962810), puVar24 = DAT_00962808, iVar17 != 0)) {
          FUN_004e4f0c();
          if (DAT_00966f74 != '\0') {
            _DAT_00966ec0 = _DAT_00966ec0 ^ 0xd35f2d39795b71a7;
            uRam0000000000966ec8 = uRam0000000000966ec8 ^ 0xd35f2d39795b71a7;
            _DAT_00966ed0 = _DAT_00966ed0 ^ 0xd35f2d39795b71a7;
            uRam0000000000966ed8 = uRam0000000000966ed8 ^ 0xd35f2d39795b71a7;
            DAT_00966f74 = '\0';
            _DAT_00966ee0 = _DAT_00966ee0 ^ 0xd35f2d39795b71a7;
            uRam0000000000966ee8 = uRam0000000000966ee8 ^ 0xd35f2d39795b71a7;
            _DAT_00966ef0 = _DAT_00966ef0 ^ 0xd35f2d39795b71a7;
            uRam0000000000966ef8 = uRam0000000000966ef8 ^ 0xd35f2d39795b71a7;
            _DAT_00966f00 = _DAT_00966f00 ^ 0xd35f2d39795b71a7;
            uRam0000000000966f08 = uRam0000000000966f08 ^ 0xd35f2d39795b71a7;
            _DAT_00966f10 = _DAT_00966f10 ^ 0xd35f2d39795b71a7;
            uRam0000000000966f18 = uRam0000000000966f18 ^ 0xd35f2d39795b71a7;
            _DAT_00966f30 = _DAT_00966f30 ^ 0xd35f2d39795b71a7;
            uRam0000000000966f38 = uRam0000000000966f38 ^ 0xd35f2d39795b71a7;
            _DAT_00966f20 = _DAT_00966f20 ^ 0xd35f2d39795b71a7;
            uRam0000000000966f28 = uRam0000000000966f28 ^ 0xd35f2d39795b71a7;
            DAT_00966f70 = DAT_00966f70 ^ 0x795b71a7;
            _DAT_00966f40 = _DAT_00966f40 ^ 0xd35f2d39795b71a7;
            uRam0000000000966f48 = uRam0000000000966f48 ^ 0xd35f2d39795b71a7;
            _DAT_00966f50 = _DAT_00966f50 ^ 0xd35f2d39795b71a7;
            uRam0000000000966f58 = uRam0000000000966f58 ^ 0xd35f2d39795b71a7;
            _DAT_00966f60 = _DAT_00966f60 ^ 0xd35f2d39795b71a7;
            uRam0000000000966f68 = uRam0000000000966f68 ^ 0xd35f2d39795b71a7;
                    /* catch() { ... } // from try @ 004d9ed4 with catch @ 004d9e3c */
          }
          DAT_00962808 = (undefined8 *)&DAT_00966ec0;
          FUN_00850a04(&DAT_00962810);
          puVar24 = DAT_00962808;
        }
        goto LAB_004d8fbc;
      }
    }
  }
  else if (iVar17 < 9) {
    if (iVar17 == 6) {
      if (((DAT_00962828 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962828), iVar17 != 0)) {
        FUN_004e4fe8();
        if (DAT_009670f0 != '\0') {
          DAT_009670f0 = '\0';
          DAT_00967038 = DAT_00967038 ^ 0xb1b1213393e987af;
          DAT_00967040 = DAT_00967040 ^ 0xb1b1213393e987af;
          DAT_00967048 = DAT_00967048 ^ 0xb1b1213393e987af;
          DAT_00967050 = DAT_00967050 ^ 0xb1b1213393e987af;
          DAT_00967060 = DAT_00967060 ^ 0xb1b1213393e987af;
          DAT_00967058 = DAT_00967058 ^ 0xb1b1213393e987af;
          DAT_00967070 = DAT_00967070 ^ 0xb1b1213393e987af;
          DAT_00967068 = DAT_00967068 ^ 0xb1b1213393e987af;
          DAT_00967078 = DAT_00967078 ^ 0xb1b1213393e987af;
          DAT_00967080 = DAT_00967080 ^ 0xb1b1213393e987af;
          DAT_00967088 = DAT_00967088 ^ 0xb1b1213393e987af;
          DAT_00967090 = DAT_00967090 ^ 0xb1b1213393e987af;
          DAT_00967098 = DAT_00967098 ^ 0xb1b1213393e987af;
          DAT_009670a0 = DAT_009670a0 ^ 0xb1b1213393e987af;
          DAT_009670a8 = DAT_009670a8 ^ 0xb1b1213393e987af;
          DAT_009670b0 = DAT_009670b0 ^ 0xb1b1213393e987af;
          DAT_009670b8 = DAT_009670b8 ^ 0xb1b1213393e987af;
          DAT_009670c0 = DAT_009670c0 ^ 0xb1b1213393e987af;
          DAT_009670c8 = DAT_009670c8 ^ 0xb1b1213393e987af;
          DAT_009670d0 = DAT_009670d0 ^ 0xb1b1213393e987af;
          DAT_009670d8 = DAT_009670d8 ^ 0xb1b1213393e987af;
          DAT_009670e0 = DAT_009670e0 ^ 0xb1b1213393e987af;
          DAT_009670e8 = DAT_009670e8 ^ 0xb1b1213393e987af;
        }
        DAT_00962820 = &DAT_00967038;
        FUN_00850a04(&DAT_00962828);
      }
      FUN_005a58f4(DAT_00962820,0);
      if (((DAT_00962840 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962840), iVar17 != 0)) {
        FUN_004e50c0();
        FUN_004e5268(&DAT_00963ef1);
        DAT_00962838 = &DAT_00963ef1;
        FUN_00850a04(&DAT_00962840);
      }
      FUN_005a5954(DAT_00962838,0);
      if (((DAT_00962858 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962858), iVar17 != 0)) {
        FUN_004e52ac();
        DAT_00962850 = FUN_004e5328(&DAT_00963910);
        FUN_00850a04(&DAT_00962858);
      }
      uVar9 = DAT_00962850;
      local_1c0 = (void *)CONCAT44(local_1c0._4_4_,*(undefined4 *)(param_1 + 0x88));
      FUN_007b40bc(0xbf800000);
      uVar26 = FUN_007c8878();
      uVar27 = FUN_007cddf4();
      local_198 = (void *)CONCAT44(uVar27,uVar26);
      uVar18 = FUN_004ff57c(uVar9,&local_1c0,&local_198,0);
      if ((uVar18 & 1) != 0) {
        uVar15 = (uint)(float)local_1c0;
        if (0xfff < (int)(float)local_1c0) {
          uVar15 = 0x1000;
        }
        uVar15 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
        if (uVar15 != *(uint *)(param_1 + 0x88)) {
          *(uint *)(param_1 + 0x88) = uVar15;
          DAT_00967178 = 1;
        }
      }
      if (((DAT_00962870 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962870), iVar17 != 0)) {
        FUN_004e5370();
        FUN_004e5504(&DAT_00963dc3);
        DAT_00962868 = &DAT_00963dc3;
        FUN_00850a04(&DAT_00962870);
      }
      FUN_005a5954(DAT_00962868,0);
      if (((DAT_00962888 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962888), iVar17 != 0)) {
        FUN_004e554c();
        DAT_00962880 = FUN_004e55cc(&DAT_00963a60);
        FUN_00850a04(&DAT_00962888);
      }
      uVar18 = FUN_004c70dc(DAT_00962880,param_1 + 0x58,0xfa,0);
      if ((uVar18 & 1) != 0) {
        DAT_00967178 = 1;
      }
      local_198 = (void *)CONCAT71(local_198._1_7_,*(undefined1 *)(param_1 + 0x8c));
      if (((DAT_009628a0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009628a0), iVar17 != 0)) {
        FUN_004e5630();
        if (DAT_009658f7 != '\0') {
          DAT_009658f5 = DAT_009658f5 ^ 0xbf;
          DAT_009658f4 = DAT_009658f4 ^ 0x43;
          _DAT_009658c0 = _DAT_009658c0 ^ 0x876fbf43131565f1;
          uRam00000000009658c8 = uRam00000000009658c8 ^ 0x876fbf43131565f1;
          _DAT_009658d0 = _DAT_009658d0 ^ 0x876fbf43131565f1;
          uRam00000000009658d8 = uRam00000000009658d8 ^ 0x876fbf43131565f1;
          _DAT_009658e0 = _DAT_009658e0 ^ 0x876fbf43131565f1;
          uRam00000000009658e8 = uRam00000000009658e8 ^ 0x876fbf43131565f1;
          DAT_009658f6 = DAT_009658f6 ^ 0x6f;
          DAT_009658f7 = '\0';
          DAT_009658f0 = DAT_009658f0 ^ 0x131565f1;
        }
        DAT_00962898 = &DAT_009658c0;
        FUN_00850a04(&DAT_009628a0);
      }
      puVar11 = DAT_00962898;
      FUN_005a543c();
      uVar18 = FUN_005a5f10(puVar11,&DAT_0016d0e2,&local_198,0,0,0,0);
      if ((uVar18 & 1) != 0) {
        *(byte *)(param_1 + 0x8c) = (byte)local_198 ^ 1;
        DAT_00967178 = 1;
      }
    }
    else if (iVar17 == 7) {
      if (((DAT_00962398 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962398), iVar17 != 0)) {
        DAT_009645e8 = FUN_004de660();
        DAT_009645f0 = FUN_004de6fc();
        DAT_009645f8 = FUN_004de798();
        DAT_00964600 = FUN_004de834();
        FUN_00850a04(&DAT_00962398);
      }
      iVar17 = *(int *)(param_1 + 0x88);
                    /* try { // try from 004d88f8 to 005d88ff has its CatchHandler @ 004d89cc */
      uVar15 = 2;
                    /* try { // try from 004d8900 to 005d89af has its CatchHandler @ 004d887c */
      if (iVar17 != 5) {
        uVar15 = (uint)(iVar17 == 8);
      }
      uVar16 = 3;
      if (iVar17 != 0x12) {
        uVar16 = uVar15;
      }
      if (((DAT_009626d0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009626d0), iVar17 != 0)) {
        FUN_004e3480();
        FUN_004e3644(&DAT_009641c4);
        DAT_009626c8 = &DAT_009641c4;
        FUN_00850a04(&DAT_009626d0);
      }
      FUN_005a5954(DAT_009626c8,0);
      if (((DAT_009626e8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009626e8), iVar17 != 0)) {
        FUN_004e3680();
        DAT_009626e0 = FUN_004e3708(&DAT_00963b40);
        FUN_00850a04(&DAT_009626e8);
      }
      uVar9 = DAT_009626e0;
      local_198 = (void *)CONCAT44(local_198._4_4_,uVar16);
      FUN_007b40bc(0xbf800000);
      uVar18 = FUN_007f987c(uVar9,&local_198,&DAT_009645e8,4,0xffffffff);
      if ((uVar18 & 1) != 0) {
        iVar17 = *(int *)(&DAT_00162970 + (long)(int)(float)local_198 * 4);
        goto LAB_004d896c;
      }
    }
    else if (iVar17 == 8) {
      if (DAT_009520c8 == DAT_009520d0) {
        FUN_003e481c();
      }
      if (((DAT_009628b8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009628b8), iVar17 != 0)) {
        FUN_004e58fc();
        FUN_004e5aa4(&DAT_00963f06);
        DAT_009628b0 = &DAT_00963f06;
        FUN_00850a04(&DAT_009628b8);
      }
      FUN_005a5954(DAT_009628b0,0);
      FUN_007b40bc(0xbf800000);
      if (((DAT_009628d0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009628d0), iVar17 != 0)) {
        FUN_004e5ae8();
        DAT_009628c8 = FUN_004e5b64(&DAT_00963880);
                    /* catch() { ... } // from try @ 004d966c with catch @ 004d95d8 */
        FUN_00850a04(&DAT_009628d0);
      }
      uVar9 = DAT_009628c8;
      bVar5 = *(byte *)(param_1 + 0x58);
      uVar18 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        uVar18 = *(ulong *)(param_1 + 0x60);
      }
      if (uVar18 == 0) {
        if (((DAT_009628e8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_009628e8), iVar17 != 0)) {
          FUN_004e5b98();
          FUN_004e5d4c(&DAT_00963fa0);
          DAT_009628e0 = &DAT_00963fa0;
          FUN_00850a04(&DAT_009628e8);
        }
        uVar18 = FUN_007f8cb8(uVar9,DAT_009628e0,0);
        pbVar22 = DAT_009520c8;
        pbVar8 = DAT_009520d0;
      }
      else {
        lVar25 = param_1 + 0x59;
        if ((bVar5 & 1) != 0) {
          lVar25 = *(long *)(param_1 + 0x68);
        }
        uVar18 = FUN_007f8cb8(DAT_009628c8,lVar25,0);
        pbVar22 = DAT_009520c8;
        pbVar8 = DAT_009520d0;
      }
      DAT_009520c8 = pbVar22;
      DAT_009520d0 = pbVar8;
      if ((uVar18 & 1) != 0) {
        if (pbVar22 != pbVar8) {
          do {
            bVar5 = *pbVar22;
            bVar4 = *(byte *)(param_1 + 0x58);
            sVar1 = *(size_t *)(pbVar22 + 8);
            pbVar7 = *(byte **)(pbVar22 + 0x10);
            if ((bVar5 & 1) == 0) {
              sVar1 = (ulong)(bVar5 >> 1);
              pbVar7 = pbVar22 + 1;
            }
            sVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              sVar2 = *(size_t *)(param_1 + 0x60);
            }
            if (sVar1 == sVar2) {
              pvVar19 = (void *)(param_1 + 0x59);
              if ((bVar4 & 1) != 0) {
                pvVar19 = *(void **)(param_1 + 0x68);
              }
              if ((bVar5 & 1) == 0) {
                if (bVar5 < 2) {
                  bVar13 = true;
                }
                else {
                  lVar25 = 0;
                  do {
                    /* try { // try from 004d8d08 to 005d8d3f has its CatchHandler @ 004d8d44 */
                    bVar13 = pbVar22[lVar25 + 1] == *(byte *)((long)pvVar19 + lVar25);
                    bVar14 = (ulong)(bVar5 >> 1) - 1 != lVar25;
                    lVar25 = lVar25 + 1;
                  } while (bVar13 && bVar14);
                }
              }
              else {
                iVar17 = memcmp(*(byte **)(pbVar22 + 0x10),pvVar19,*(size_t *)(pbVar22 + 8));
                    /* try { // try from 004d8cf0 to 005d8cf3 has its CatchHandler @ 004d8d58 */
                bVar13 = iVar17 == 0;
              }
            }
            else {
              bVar13 = false;
            }
            local_198 = (void *)0x0;
            uVar18 = FUN_007f93b0(pbVar7,bVar13,0,&local_198);
            if ((uVar18 & 1) != 0) {
                    /* catch() { ... } // from try @ 004d8b6c with catch @ 004d8d40
                       try { // try from 004d8d40 to 005d8d8f has its CatchHandler @ 004d89f8 */
                    /* catch() { ... } // from try @ 004d8d08 with catch @ 004d8d44 */
              FUN_00826250((byte *)(param_1 + 0x58),pbVar22);
              DAT_00967178 = 1;
            }
            pbVar22 = pbVar22 + 0x18;
          } while (pbVar22 != pbVar8);
        }
        FUN_007f9370();
      }
                    /* catch() { ... } // from try @ 004d8cf0 with catch @ 004d8d58 */
                    /* catch() { ... } // from try @ 004d8a7c with catch @ 004d8d5c */
      if (DAT_009520c8 == DAT_009520d0) {
        puVar24 = DAT_009628f8;
        if (((DAT_00962900 & 1) == 0) &&
           (iVar17 = FUN_008508d4(&DAT_00962900), puVar24 = DAT_009628f8, iVar17 != 0)) {
          FUN_004e5db0();
          if (DAT_00966647 != '\0') {
            _DAT_009665e0 = _DAT_009665e0 ^ 0x7d719177296bab61;
            uRam00000000009665e8 = uRam00000000009665e8 ^ 0x7d719177296bab61;
            _DAT_009665f0 = _DAT_009665f0 ^ 0x7d719177296bab61;
            uRam00000000009665f8 = uRam00000000009665f8 ^ 0x7d719177296bab61;
            DAT_0096663f._5_1_ = DAT_0096663f._5_1_ ^ 0x77;
            DAT_00966647 = '\0';
            DAT_0096663f._6_1_ = DAT_0096663f._6_1_ ^ 0x91;
            _DAT_00966600 = _DAT_00966600 ^ 0x7d719177296bab61;
            uRam0000000000966608 = uRam0000000000966608 ^ 0x7d719177296bab61;
            _DAT_00966610 = _DAT_00966610 ^ 0x7d719177296bab61;
            uRam0000000000966618 = uRam0000000000966618 ^ 0x7d719177296bab61;
            DAT_0096663f._1_4_ = DAT_0096663f._1_4_ ^ 0x296bab61;
            _DAT_00966620 = _DAT_00966620 ^ 0x7d719177296bab61;
            uRam0000000000966628 = uRam0000000000966628 ^ 0x7d719177296bab61;
            _DAT_00966630 = _DAT_00966630 ^ 0x7d719177296bab61;
            uRam0000000000966638 = uRam0000000000966638 ^ 0x7d719177296bab61;
            DAT_0096663f._7_1_ = DAT_0096663f._7_1_ ^ 0x71;
          }
          DAT_009628f8 = (undefined8 *)&DAT_009665e0;
          FUN_00850a04(&DAT_00962900);
          puVar24 = DAT_009628f8;
        }
        goto LAB_004d8fbc;
      }
    }
  }
  else if (iVar17 == 9) {
LAB_004d84d4:
    if (((DAT_00962918 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962918), iVar17 != 0)) {
      FUN_004e5e64();
      FUN_004e605c(&DAT_009644a8);
      DAT_00962910 = &DAT_009644a8;
      FUN_00850a04(&DAT_00962918);
    }
    FUN_005a5954(DAT_00962910,0);
    if (((DAT_00962930 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962930), iVar17 != 0)) {
      FUN_004e60d4();
      DAT_00962928 = FUN_004e6150(&DAT_00963920);
      FUN_00850a04(&DAT_00962930);
    }
    uVar18 = FUN_004c70dc(DAT_00962928,param_1 + 0x58,200,1);
joined_r0x004d851c:
    if ((uVar18 & 1) != 0) {
      DAT_00967178 = 1;
    }
  }
  else {
                    /* catch() { ... } // from try @ 004d8490 with catch @ 004d84c4 */
    if (iVar17 == 10) {
      if (((DAT_00962948 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962948), iVar17 != 0)) {
        FUN_004e6194();
        FUN_004e63cc(&DAT_00964bbf);
        DAT_00962940 = &DAT_00964bbf;
        FUN_00850a04(&DAT_00962948);
      }
      FUN_005a5954(DAT_00962940,0);
                    /* catch() { ... } // from try @ 004d8d40 with catch @ 004d89f8 */
      if (((DAT_00962960 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00962960), iVar17 != 0)) {
        FUN_004e642c();
        DAT_00962958 = FUN_004e64ac(&DAT_00962968);
        FUN_00850a04(&DAT_00962960);
      }
      uVar9 = DAT_00962958;
      local_1c0 = (void *)CONCAT44(local_1c0._4_4_,*(undefined4 *)(param_1 + 0x88));
      FUN_007b40bc(0xbf800000);
      uVar26 = FUN_007c8878();
      uVar27 = FUN_007cddf4();
      local_198 = (void *)CONCAT44(uVar27,uVar26);
      uVar18 = FUN_004ff57c(uVar9,&local_1c0,&local_198,0);
      if ((uVar18 & 1) != 0) {
        iVar17 = (int)(float)local_1c0;
        if (0x3f < (int)(float)local_1c0) {
          iVar17 = 0x40;
        }
        if (iVar17 < 2) {
          iVar17 = 1;
        }
        if (iVar17 != *(int *)(param_1 + 0x88)) {
          *(int *)(param_1 + 0x88) = iVar17;
          DAT_00967178 = 1;
        }
      }
    }
    else if (iVar17 == 0xb) goto LAB_004d84d4;
  }
                    /* try { // try from 004d8fc8 to 005d8fd7 has its CatchHandler @ 004d9004 */
  if (*(long *)(lVar6 + 0x28) == local_80) {
                    /* try { // try from 004d8fd8 to 005d902f has its CatchHandler @ 004d8f44 */
    return;
  }
LAB_004dac38:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dac3c | FUN_004dac3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dac3c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint local_54;
  undefined4 uStack_50;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 004dacf4 with catch @ 004dac5c */
  local_48 = *(long *)(lVar1 + 0x28);
  if (((DAT_00962980 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962980), iVar4 != 0)) {
    FUN_004e6518();
    FUN_004e6708(&DAT_0096446b);
    DAT_00962978 = &DAT_0096446b;
    FUN_00850a04(&DAT_00962980);
  }
  thunk_FUN_005af19c(DAT_00962978,0);
  uVar7 = *(uint *)(param_1 + 0xa0);
  if (((DAT_00962998 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962998), iVar4 != 0)) {
    FUN_004e6770();
    DAT_00962990 = FUN_004e67f8(&DAT_00963b50);
    FUN_00850a04(&DAT_00962998);
  }
  uVar2 = DAT_00962990;
  FUN_004cc1e0();
  if (0xc < (int)uVar7) {
    uVar7 = 0xd;
  }
  local_54 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
  FUN_007b40bc(0xbf800000);
  uVar5 = FUN_007f987c(uVar2,&local_54,&DAT_00966728,0xe,0xffffffff);
  if ((uVar5 & 1) == 0) {
    uVar7 = *(uint *)(param_1 + 0xa0);
    if (8 < (int)uVar7) goto LAB_004dacfc;
LAB_004dad70:
    if (uVar7 == 2) {
      if (((DAT_009629b0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009629b0), iVar4 != 0)) {
        FUN_004e685c();
        FUN_004e6a10(&DAT_00963fb7);
        DAT_009629a8 = &DAT_00963fb7;
        FUN_00850a04(&DAT_009629b0);
      }
      FUN_005a5954(DAT_009629a8,0);
      if (((DAT_009629c8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009629c8), iVar4 != 0)) {
        FUN_004e6a74();
        DAT_009629c0 = FUN_004e6afc(&DAT_00963b60);
        FUN_00850a04(&DAT_009629c8);
      }
      uVar5 = FUN_004c70dc(DAT_009629c0,param_1 + 0xa8,200,1);
    }
    else {
      if (uVar7 != 3) {
        if (uVar7 != 5) goto LAB_004dafe0;
        if (((DAT_00962a10 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962a10), iVar4 != 0)) {
          FUN_004e6e70();
          FUN_004e70a0(&DAT_00964ab4);
                    /* try { // try from 004db678 to 005db687 has its CatchHandler @ 004db6ac */
          DAT_00962a08 = &DAT_00964ab4;
          FUN_00850a04(&DAT_00962a10);
        }
        FUN_005a5954(DAT_00962a08,0);
                    /* try { // try from 004db688 to 005db6d7 has its CatchHandler @ 004db5f8 */
        if (((DAT_00962a28 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962a28), iVar4 != 0)) {
          FUN_004e70f8();
          DAT_00962a20 = FUN_004e716c(&DAT_00963cb0);
                    /* catch() { ... } // from try @ 004db678 with catch @ 004db6ac */
          FUN_00850a04(&DAT_00962a28);
        }
        uVar2 = DAT_00962a20;
        local_4c = *(uint *)(param_1 + 0xc0);
        FUN_007b40bc(0xbf800000);
        uVar7 = FUN_007c8878();
        uStack_50 = FUN_007cddf4();
        local_54 = uVar7;
        uVar5 = FUN_004ff57c(uVar2,&local_4c,&local_54,0);
        if ((uVar5 & 1) == 0) goto LAB_004dafe0;
        uVar6 = local_4c;
        if (0xfff < (int)local_4c) {
          uVar6 = 0x1000;
        }
        uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
        if (uVar6 == *(uint *)(param_1 + 0xc0)) goto LAB_004dafe0;
LAB_004daf78:
        *(uint *)(param_1 + 0xc0) = uVar6;
        DAT_00967178 = 1;
        goto LAB_004dafe0;
      }
      if (((DAT_009629e0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009629e0), iVar4 != 0)) {
        FUN_004e6b60();
        FUN_004e6d5c(&DAT_0096470b);
        DAT_009629d8 = &DAT_0096470b;
        FUN_00850a04(&DAT_009629e0);
      }
      FUN_005a5954(DAT_009629d8,0);
      if (((DAT_009629f8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009629f8), iVar4 != 0)) {
        FUN_004e6d88();
        DAT_009629f0 = FUN_004e6e10(&DAT_00963b70);
        FUN_00850a04(&DAT_009629f8);
      }
      uVar5 = FUN_004c70dc(DAT_009629f0,param_1 + 0xa8,200,1);
                    /* catch() { ... } // from try @ 004db06c with catch @ 004dafd4 */
    }
  }
  else {
                    /* try { // try from 004dace4 to 005dacf3 has its CatchHandler @ 004dad18 */
    *(uint *)(param_1 + 0xa0) = local_54;
    DAT_00967178 = 1;
                    /* try { // try from 004dacf4 to 005dad43 has its CatchHandler @ 004dac5c */
    uVar7 = local_54;
    if ((int)local_54 < 9) goto LAB_004dad70;
LAB_004dacfc:
    if (uVar7 == 9) {
      if (((DAT_00962a40 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962a40), iVar4 != 0)) {
        FUN_004e71ec();
        FUN_004e7434(&DAT_00964cd6);
        DAT_00962a38 = &DAT_00964cd6;
        FUN_00850a04(&DAT_00962a40);
      }
      FUN_005a5954(DAT_00962a38,0);
      if (((DAT_00962a58 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962a58), iVar4 != 0)) {
        FUN_004e7474();
        DAT_00962a50 = FUN_004e74e8(&DAT_00963cc0);
        FUN_00850a04(&DAT_00962a58);
      }
      uVar2 = DAT_00962a50;
      local_4c = *(uint *)(param_1 + 0xc0);
      FUN_007b40bc(0xbf800000);
      uVar7 = FUN_007c8878();
      uStack_50 = FUN_007cddf4();
      local_54 = uVar7;
      uVar5 = FUN_004ff57c(uVar2,&local_4c,&local_54,0);
      if ((uVar5 & 1) == 0) goto LAB_004dafe0;
      uVar7 = 100000000;
      bVar3 = SBORROW4(local_4c,100000000);
      iVar4 = local_4c + 0xfa0a1f00;
LAB_004daf60:
      uVar6 = local_4c;
      if (iVar4 < 0 == bVar3) {
        uVar6 = uVar7;
      }
      if ((int)uVar6 < 2) {
        uVar6 = 1;
      }
      if (uVar6 == *(uint *)(param_1 + 0xc0)) goto LAB_004dafe0;
      goto LAB_004daf78;
    }
    if (uVar7 == 10) {
      if (((DAT_00962a70 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962a70), iVar4 != 0)) {
        FUN_004e7564();
        FUN_004e7788(&DAT_009648b0);
        DAT_00962a68 = &DAT_009648b0;
        FUN_00850a04(&DAT_00962a70);
      }
      FUN_005a5954(DAT_00962a68,0);
      if (((DAT_00962a88 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962a88), iVar4 != 0)) {
        FUN_004e77e0();
        DAT_00962a80 = FUN_004e7854(&DAT_00963cd0);
        FUN_00850a04(&DAT_00962a88);
      }
      uVar2 = DAT_00962a80;
      local_4c = *(uint *)(param_1 + 0xc0);
      FUN_007b40bc(0xbf800000);
      uVar7 = FUN_007c8878();
      uStack_50 = FUN_007cddf4();
      local_54 = uVar7;
      uVar5 = FUN_004ff57c(uVar2,&local_4c,&local_54,0);
      if ((uVar5 & 1) == 0) goto LAB_004dafe0;
      uVar7 = 200;
      bVar3 = SBORROW4(local_4c,200);
      iVar4 = local_4c - 200;
      goto LAB_004daf60;
    }
    if (uVar7 != 0xb) goto LAB_004dafe0;
                    /* catch() { ... } // from try @ 004dace4 with catch @ 004dad18 */
    if (((DAT_00962aa0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962aa0), iVar4 != 0)) {
      FUN_004e78d4();
                    /* catch() { ... } // from try @ 004db688 with catch @ 004db5f8 */
      FUN_004e7ad4(&DAT_00964648);
      DAT_00962a98 = &DAT_00964648;
      FUN_00850a04(&DAT_00962aa0);
    }
    FUN_005a5954(DAT_00962a98,0);
    if (((DAT_00962ab8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962ab8), iVar4 != 0)) {
      FUN_004e7b58();
      DAT_00962ab0 = FUN_004e7be0(&DAT_00963b80);
      FUN_00850a04(&DAT_00962ab8);
    }
    uVar5 = FUN_004c70dc(DAT_00962ab0,param_1 + 0xa8,200,1);
  }
  if ((uVar5 & 1) != 0) {
    DAT_00967178 = 1;
  }
LAB_004dafe0:
  if ((*(int *)(param_1 + 0xa0) != 0) ||
     ((*(uint *)(param_1 + 0x1c) < 9 &&
      ((1 << (ulong)(*(uint *)(param_1 + 0x1c) & 0x1f) & 0x121U) != 0)))) {
    if (((DAT_00962ad0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962ad0), iVar4 != 0)) {
      FUN_004e7c44();
      FUN_004e7e74(&DAT_00964ada);
      DAT_00962ac8 = &DAT_00964ada;
      FUN_00850a04(&DAT_00962ad0);
    }
    FUN_005a5954(DAT_00962ac8,0);
    if (((DAT_00962ae8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962ae8), iVar4 != 0)) {
      FUN_004e7ec8();
      DAT_00962ae0 = FUN_004e7f4c(&DAT_009639c0);
      FUN_00850a04(&DAT_00962ae8);
    }
    uVar5 = FUN_00802378(DAT_00962ae0,param_1 + 200,1,600,&DAT_00173ede,0x80);
                    /* try { // try from 004db05c to 005db06b has its CatchHandler @ 004db090 */
    if ((uVar5 & 1) != 0) {
      DAT_00967178 = 1;
    }
  }
                    /* try { // try from 004db06c to 005db0bb has its CatchHandler @ 004dafd4 */
                    /* catch() { ... } // from try @ 004db354 with catch @ 004db2c4 */
  if (((DAT_00962b00 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962b00), iVar4 != 0)) {
    FUN_004e7fa0();
    FUN_004e81c4(&DAT_009648d4);
    DAT_00962af8 = &DAT_009648d4;
    FUN_00850a04(&DAT_00962b00);
  }
  thunk_FUN_005af19c(DAT_00962af8,0);
  uVar7 = *(uint *)(param_1 + 0xd0);
                    /* catch() { ... } // from try @ 004db05c with catch @ 004db090 */
  if (((DAT_00962b18 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962b18), iVar4 != 0)) {
    FUN_004e8218();
    DAT_00962b10 = FUN_004e8298(&DAT_00962b20);
    FUN_00850a04(&DAT_00962b18);
  }
  uVar2 = DAT_00962b10;
  if (((DAT_00962b30 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962b30), iVar4 != 0)) {
                    /* try { // try from 004db344 to 005db353 has its CatchHandler @ 004db378 */
    DAT_009652f0 = FUN_004e8304();
    DAT_009652f8 = FUN_004e83a0();
                    /* try { // try from 004db354 to 005db3a3 has its CatchHandler @ 004db2c4 */
    DAT_00965300 = FUN_004e84d0();
    DAT_00965308 = FUN_004e856c();
    DAT_00965310 = FUN_004e8608();
                    /* catch() { ... } // from try @ 004db344 with catch @ 004db378 */
    DAT_00965318 = FUN_004e86d0();
    FUN_00850a04(&DAT_00962b30);
  }
  if (4 < (int)uVar7) {
    uVar7 = 5;
  }
  local_54 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
  FUN_007b40bc(0xbf800000);
  uVar5 = FUN_007f987c(uVar2,&local_54,&DAT_009652f0,6,0xffffffff);
  if ((uVar5 & 1) == 0) {
    uVar7 = *(uint *)(param_1 + 0xd0);
  }
  else {
    *(uint *)(param_1 + 0xd0) = local_54;
    DAT_00967178 = 1;
    uVar7 = local_54;
  }
  if (uVar7 == 0) {
    if (((DAT_00962bd0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962bd0), iVar4 != 0)) {
      FUN_004e966c();
      if (DAT_00965430 != '\0') {
        DAT_00965430 = '\0';
        _DAT_00965400 = _DAT_00965400 ^ 0xf3d367ab93bfff1d;
        uRam0000000000965408 = uRam0000000000965408 ^ 0xf3d367ab93bfff1d;
        _DAT_00965410 = _DAT_00965410 ^ 0xf3d367ab93bfff1d;
        uRam0000000000965418 = uRam0000000000965418 ^ 0xf3d367ab93bfff1d;
        _DAT_00965420 = _DAT_00965420 ^ 0xf3d367ab93bfff1d;
        uRam0000000000965428 = uRam0000000000965428 ^ 0xf3d367ab93bfff1d;
      }
      DAT_00962bc8 = &DAT_00965400;
      FUN_00850a04(&DAT_00962bd0);
    }
    FUN_005a5954(DAT_00962bc8,0);
    if (((DAT_00962be8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962be8), iVar4 != 0)) {
      FUN_004e98f4();
      DAT_00962be0 = FUN_004e9978(&DAT_009639d0);
      FUN_00850a04(&DAT_00962be8);
    }
    uVar5 = FUN_00802378(DAT_00962be0,param_1 + 0xd4,0,10,&DAT_00173ede,0x80);
    if ((uVar5 & 1) != 0) {
      DAT_00967178 = 1;
    }
  }
  if (*(int *)(param_1 + 0xd0) == 2) {
    if (((DAT_00962c00 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962c00), iVar4 != 0)) {
      FUN_004e99d0();
      FUN_004e9b78(&DAT_00963f1b);
      DAT_00962bf8 = &DAT_00963f1b;
      FUN_00850a04(&DAT_00962c00);
    }
    FUN_005a5954(DAT_00962bf8,0);
    if (((DAT_00962c18 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00962c18), iVar4 != 0)) {
      FUN_004e9bbc();
      DAT_00962c10 = FUN_004e9c44(&DAT_00963ad0);
      FUN_00850a04(&DAT_00962c18);
    }
    uVar2 = DAT_00962c10;
    local_4c = *(uint *)(param_1 + 0xd8);
    FUN_007b40bc(0xbf800000);
    uVar7 = FUN_007c8878();
    uStack_50 = FUN_007cddf4();
    local_54 = uVar7;
    uVar5 = FUN_004ff57c(uVar2,&local_4c,&local_54,0);
    if ((uVar5 & 1) != 0) {
      uVar7 = local_4c;
      if (0x3f < (int)local_4c) {
        uVar7 = 0x40;
      }
      if ((int)uVar7 < 2) {
        uVar7 = 1;
      }
      if (uVar7 != *(uint *)(param_1 + 0xd8)) {
        *(uint *)(param_1 + 0xd8) = uVar7;
        DAT_00967178 = 1;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x003db934 | FUN_004db934 */

/* WARNING: Type propagation algorithm not settling */

void FUN_004db934(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  ulong uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong uStack_d8;
  undefined4 local_d0;
  ulong local_c8;
  ulong uStack_c0;
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_98;
  ulong uStack_90;
  undefined4 local_88;
  undefined4 local_80;
  ulong local_78;
  ulong uStack_70;
  void *local_68;
  ulong uStack_60;
  undefined4 local_58;
  ulong local_50;
  undefined4 local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_118 = param_1[1];
  local_120 = *param_1;
  local_110 = (void *)param_1[2];
  uStack_108 = param_1[3];
  local_80 = (undefined4)param_1[0x14];
  *param_1 = 0;
  uStack_f8 = param_1[5];
  local_100 = param_1[4];
  uStack_e8 = param_1[7];
  local_f0 = param_1[6];
  local_e0 = (void *)param_1[8];
  uStack_d8 = param_1[9];
  local_d0 = (undefined4)param_1[10];
  local_b8 = (void *)param_1[0xd];
  local_88 = (undefined4)param_1[0x13];
  uStack_c0 = param_1[0xc];
  local_c8 = param_1[0xb];
  local_a0 = (void *)param_1[0x10];
  uStack_a8 = param_1[0xf];
  local_b0 = param_1[0xe];
  uStack_90 = param_1[0x12];
  local_98 = param_1[0x11];
  local_68 = (void *)param_1[0x17];
  uStack_60 = param_1[0x18];
  uStack_70 = param_1[0x16];
  local_78 = param_1[0x15];
  param_1[1] = 0;
  param_1[2] = 0;
  local_58 = (undefined4)param_1[0x19];
  local_50 = param_1[0x1a];
  local_48 = (undefined4)param_1[0x1b];
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_004eb47c();
  FUN_004eb47c(param_2,&local_120);
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  if ((local_120 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) != local_38) {
LAB_004dbac4:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_110);
    if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_004dbac4;
  }
  return;
}


/* ELF VA 0x003dbac8 | FUN_004dbac8 */

undefined8 * FUN_004dbac8(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  void *local_80;
  void *local_78;
  void *local_70;
  void *pvStack_68;
  long *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  puVar4 = (undefined8 *)param_1[1];
  plVar5 = param_1 + 2;
  if (puVar4 < (undefined8 *)*plVar5) {
    if ((long)param_2 - (long)puVar4 == 0) {
      FUN_00454538(param_2,param_3);
      param_1[1] = (long)(param_2 + 0x1c);
    }
    else {
      puVar12 = puVar4 + -0x1c;
      if (puVar12 < puVar4) {
        puVar4[2] = puVar4[-0x1a];
        puVar4[1] = puVar4[-0x1b];
        *puVar4 = *puVar12;
        puVar4[-0x1b] = 0;
        puVar4[-0x1a] = 0;
        *puVar12 = 0;
        puVar4[3] = puVar4[-0x19];
                    /* catch() { ... } // from try @ 004dbbe4 with catch @ 004dbb50 */
        puVar4[5] = puVar4[-0x17];
        puVar4[4] = puVar4[-0x18];
        puVar4[8] = puVar4[-0x14];
        puVar4[7] = puVar4[-0x15];
        puVar4[6] = puVar4[-0x16];
        puVar4[-0x15] = 0;
        puVar4[-0x14] = 0;
        puVar4[-0x16] = 0;
        puVar4[9] = puVar4[-0x13];
        *(undefined4 *)(puVar4 + 10) = *(undefined4 *)(puVar4 + -0x12);
        puVar4[0xd] = puVar4[-0xf];
        puVar4[0xc] = puVar4[-0x10];
        puVar4[0xb] = puVar4[-0x11];
        puVar4[-0x10] = 0;
        puVar4[-0xf] = 0;
        puVar4[-0x11] = 0;
        puVar4[0x10] = puVar4[-0xc];
        puVar4[0xf] = puVar4[-0xd];
        puVar4[0xe] = puVar4[-0xe];
        puVar4[-0xd] = 0;
        puVar4[-0xc] = 0;
        puVar4[-0xe] = 0;
        *(undefined4 *)(puVar4 + 0x13) = *(undefined4 *)(puVar4 + -9);
        puVar4[0x12] = puVar4[-10];
        puVar4[0x11] = puVar4[-0xb];
        *(undefined4 *)(puVar4 + 0x14) = *(undefined4 *)(puVar4 + -8);
        puVar4[0x17] = puVar4[-5];
        puVar4[0x16] = puVar4[-6];
        puVar4[0x15] = puVar4[-7];
                    /* try { // try from 004dbbd4 to 005dbbe3 has its CatchHandler @ 004dbc10 */
        puVar4[-6] = 0;
        puVar4[-5] = 0;
        puVar4[-7] = 0;
                    /* try { // try from 004dbbe4 to 005dbc3b has its CatchHandler @ 004dbb50 */
        *(undefined4 *)(puVar4 + 0x19) = *(undefined4 *)(puVar4 + -3);
        puVar4[0x18] = puVar4[-4];
        *(undefined4 *)(puVar4 + 0x1b) = *(undefined4 *)(puVar4 + -1);
        puVar9 = puVar4 + 0x1c;
        puVar4[0x1a] = puVar4[-2];
        param_1[1] = (long)puVar9;
      }
      else {
        param_1[1] = (long)puVar4;
        puVar9 = puVar4;
      }
      if (puVar4 != param_2 + 0x1c) {
        lVar11 = ((long)param_2 - (long)puVar4) + 0xe0;
        puVar4 = puVar4 + -0x38;
        do {
          FUN_004eb47c(puVar12,puVar4);
          lVar11 = lVar11 + 0xe0;
          puVar12 = puVar12 + -0x1c;
          puVar4 = puVar4 + -0x1c;
        } while (lVar11 != 0);
        puVar9 = (undefined8 *)param_1[1];
      }
      param_3 = param_3 + (ulong)((param_3 >= param_2 && param_3 <= puVar9) &&
                                 (param_3 < param_2 || puVar9 != param_3)) * 0x1c;
      FUN_00826250(param_2,param_3);
      param_2[3] = param_3[3];
      uVar6 = param_3[4];
      param_2[5] = param_3[5];
      param_2[4] = uVar6;
      FUN_00826250(param_2 + 6,param_3 + 6);
      param_2[9] = param_3[9];
      *(undefined4 *)(param_2 + 10) = *(undefined4 *)(param_3 + 10);
      FUN_00826250(param_2 + 0xb,param_3 + 0xb);
      FUN_00826250(param_2 + 0xe,param_3 + 0xe);
      uVar13 = param_3[0x12];
      uVar6 = param_3[0x11];
      *(undefined4 *)(param_2 + 0x13) = *(undefined4 *)(param_3 + 0x13);
      param_2[0x12] = uVar13;
      param_2[0x11] = uVar6;
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_3 + 0x14);
      FUN_00826250(param_2 + 0x15,param_3 + 0x15);
      uVar6 = param_3[0x18];
      *(undefined4 *)(param_2 + 0x19) = *(undefined4 *)(param_3 + 0x19);
      param_2[0x18] = uVar6;
      uVar1 = *(undefined4 *)(param_3 + 0x1b);
      param_2[0x1a] = param_3[0x1a];
      *(undefined4 *)(param_2 + 0x1b) = uVar1;
    }
  }
  else {
                    /* catch() { ... } // from try @ 004dbbd4 with catch @ 004dbc10 */
    lVar11 = *param_1;
    uVar8 = ((long)puVar4 - lVar11 >> 5) * 0x6db6db6db6db6db7 + 1;
    if (0x124924924924924 < uVar8) {
      if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_004dbea0;
      FUN_004544b8(param_1);
LAB_004dbe5c:
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      goto LAB_004dbea0;
    }
    lVar7 = *plVar5 - lVar11 >> 5;
    uVar10 = lVar7 * -0x2492492492492492;
    if (uVar10 < uVar8 || uVar10 - uVar8 == 0) {
      uVar10 = uVar8;
    }
    if (0x92492492492491 < (ulong)(lVar7 * 0x6db6db6db6db6db7)) {
      uVar10 = 0x124924924924924;
    }
    local_60 = plVar5;
    if (uVar10 == 0) {
      local_80 = (void *)0x0;
    }
    else {
      if (0x124924924924924 < uVar10) goto LAB_004dbe5c;
      local_80 = (void *)FUN_0086ab34(uVar10 * 0xe0);
    }
    local_78 = (void *)((long)local_80 + ((long)param_2 - lVar11 >> 5) * 0x20);
    pvStack_68 = (void *)((long)local_80 + uVar10 * 0xe0);
    local_70 = local_78;
    FUN_004eb9a8(&local_80,param_3);
    param_2 = (undefined8 *)FUN_004ebc50(param_1,&local_80,param_2);
    pvVar3 = local_78;
    while (local_70 != pvVar3) {
      local_70 = (void *)((long)local_70 + -0xe0);
      FUN_0045472c(local_60);
    }
    if (local_80 != (void *)0x0) {
      free(local_80);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return param_2;
  }
LAB_004dbea0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dbea4 | FUN_004dbea4 */

void FUN_004dbea4(void)

{
  int iVar1;
  
  if (((DAT_00962270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962270), iVar1 != 0)) {
    DAT_009639aa = 1;
    DAT_009639a0 = 0xee033037f3afab07;
    DAT_009639a8 = 0x3b3;
    __cxa_atexit(FUN_004dbf6c,&DAT_009639a0,&PTR_LOOP_008764b0);
                    /* try { // try from 004dbf24 to 005dbf33 has its CatchHandler @ 004dbf58 */
    FUN_00850a04(&DAT_00962270);
    return;
  }
  return;
}


/* ELF VA 0x003dbf28 | FUN_004dbf28 */

void FUN_004dbf28(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 004dbf34 to 005dbf83 has its CatchHandler @ 004dbe9c */
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* catch() { ... } // from try @ 004dbf24 with catch @ 004dbf58 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 3;
    *param_1 = *param_1 ^ 0xcb2383e7437f03d7;
  }
  return;
}


/* ELF VA 0x003dbf6c | FUN_004dbf6c */

void FUN_004dbf6c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003dbf7c | FUN_004dbf7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dbf7c(void)

{
  int iVar1;
  
  if (((DAT_00962288 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962288), iVar1 != 0)) {
    DAT_00966a60 = 0x5e26c51fd099493b;
    DAT_00966a58 = 0x6f27c01f4ff12d50;
    DAT_00966a70 = 0x6b27c31fea984c3b;
    DAT_00966a68 = 0x61275d77bf69453b;
    DAT_00966a80._0_5_ = 0x70bffc2d6b;
    DAT_00966a78 = 0xe48adefed98453b;
    ram0x00966a8d = 0xcf41c62c530f45ad;
    DAT_00966a80._5_3_ = 0xe78ac;
    DAT_00966a88._0_5_ = 0x4dbec82c69;
    DAT_00966a95 = 1;
    DAT_00966a20 = 0x6e275d73bff92d6a;
    DAT_00966a18 = 0xed7ff1ed1996c3b;
    DAT_00966a30 = 0x63275d71bffd2dcb;
    DAT_00966a28 = 0x5d26c51fd999483b;
    DAT_00966a40 = 0x6527c81fe898ddc7;
    DAT_00966a38 = 0x6f27ff1eee98483b;
    DAT_00966a50 = 0xf4fadefdf997f3a;
    DAT_00966a48 = 0x6227c51fd199423b;
    __cxa_atexit(FUN_004dc01c,&DAT_00966a18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962288);
    return;
  }
  return;
}


/* ELF VA 0x003dc01c | FUN_004dc01c */

void FUN_004dc01c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x75) = 0;
  *(undefined8 *)((long)param_1 + 0x6d) = 0;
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


/* ELF VA 0x003dc03c | FUN_004dc03c */

void FUN_004dc03c(void)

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
  uStack_68 = 0x45fb86fe7f1bdce5;
  local_70 = 0x2b0bb8ff7f1b438e;
  uStack_58 = 0x456ed59b1575b389;
  uStack_60 = 0x4563d59f157cb387;
  uStack_48 = 0xbb8ffe544b28d;
  local_50 = 0x4569d5ad144ab28c;
  uStack_39 = 0xdb2b9a1576b38545;
  uStack_41 = 0x25;
  uStack_40 = 0x5bd4951546b215;
  uStack_88 = 0x4559d49b1548b284;
  local_90 = 0x45fbbfff751bf9e5;
  uStack_78 = 0x456bd599157bb388;
  uStack_80 = 0x45fb8efe471a438b;
  if (((DAT_009622a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009622a0), iVar2 != 0)) {
    FUN_004dc130(&DAT_009662e8,&local_90);
    __cxa_atexit(FUN_004dc438,&DAT_009662e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009622a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dc130 | FUN_004dc130 */

void FUN_004dc130(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 004dc1f4 with catch @ 004dc15c */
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
                    /* try { // try from 004dc1e4 to 005dc1f3 has its CatchHandler @ 004dc218 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 004dc1f4 to 005dc243 has its CatchHandler @ 004dc15c */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 004dc1e4 with catch @ 004dc218 */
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
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  return;
}


/* ELF VA 0x003dc438 | FUN_004dc438 */

void FUN_004dc438(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x57) = 0;
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
                    /* catch() { ... } // from try @ 004dc4d8 with catch @ 004dc444 */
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


/* ELF VA 0x003dc454 | FUN_004dc454 */

void FUN_004dc454(void)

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
  uStack_68 = 0xda369da9bcebb758;
  local_70 = 0xdba3cff0d383f637;
  uStack_58 = 0xb553f7f14dd1b657;
  uStack_60 = 0xdb049c01df834765;
  local_30 = 0x6d7d028a;
  uStack_48 = 0xbb53f0f14d7fe436;
  local_50 = 0xbf53f0f1dd83db37;
  uStack_38 = 0x62f76201ed82d237;
  uStack_40 = 0xb753f5f1ed82d837;
                    /* try { // try from 004dc4d8 to 005dc52f has its CatchHandler @ 004dc444 */
  if (((DAT_009622b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009622b8), iVar2 != 0)) {
    FUN_004dc548(&DAT_00965d10,&local_70);
                    /* catch() { ... } // from try @ 004dc4c8 with catch @ 004dc504 */
    __cxa_atexit(FUN_004dc778,&DAT_00965d10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009622b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004dc4c8 to 005dc4d7 has its CatchHandler @ 004dc504 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dc548 | FUN_004dc548 */

void FUN_004dc548(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003dc778 | FUN_004dc778 */

void FUN_004dc778(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 004dc814 with catch @ 004dc780 */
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


/* ELF VA 0x003dc790 | FUN_004dc790 */

void FUN_004dc790(void)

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
  uStack_68 = 0x4a8391c7b7878c20;
  local_70 = 0x4a1bc3a8d9d5cc71;
  uStack_58 = 0x2ceb61fbb6948c15;
  uStack_60 = 0x4b8d9159dfd57d23;
  uStack_48 = 0xd5e071;
  local_50 = 0x26ebf1a9d3d5ed71;
  uStack_3d = 0x5732e4a8791ccb7;
  uStack_45 = 0x4b1bf4a9d9;
  uStack_40 = 0x858c13;
                    /* try { // try from 004dc804 to 005dc813 has its CatchHandler @ 004dc840 */
  if (((DAT_009622d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009622d0), iVar2 != 0)) {
                    /* try { // try from 004dc814 to 005dc86b has its CatchHandler @ 004dc780 */
    FUN_004dc87c(&DAT_00965ab8,&local_70);
    __cxa_atexit(FUN_004dca64,&DAT_00965ab8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004dc804 with catch @ 004dc840 */
    FUN_00850a04(&DAT_009622d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dc87c | FUN_004dc87c */

void FUN_004dc87c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003dca64 | FUN_004dca64 */

void FUN_004dca64(undefined8 *param_1)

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


/* ELF VA 0x003dca7c | FUN_004dca7c */

void FUN_004dca7c(void)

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
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x95cf4abffb36376f;
  local_70 = 0x3232dfdda9c7326f;
  uStack_58 = 0x8334abfcd37a793;
  uStack_60 = 0xb3342bfc337396f;
  uStack_48 = 0x3232dfd7a95c5707;
  local_50 = 0x65c347bfca370b6e;
  uStack_38 = 0xb5cd7dbec4373f6f;
  uStack_40 = 0xb3340bfc337326f;
  uStack_88 = 0x95612efea8535709;
  local_90 = 0x65c37dbec737166f;
  uStack_78 = 0xd3342bfcc370e6e;
  uStack_80 = 0x43341bfc737066e;
  if (((DAT_009622e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009622e8), iVar2 != 0)) {
    FUN_004dcb6c(&DAT_009663b0,&local_90);
    __cxa_atexit(FUN_004dce7c,&DAT_009663b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009622e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dcb6c | FUN_004dcb6c */

void FUN_004dcb6c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x60] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 004dcc30 with catch @ 004dcba0 */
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
                    /* try { // try from 004dcc20 to 005dcc2f has its CatchHandler @ 004dcc54 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 004dcc30 to 005dcc7f has its CatchHandler @ 004dcba0 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 004dcc20 with catch @ 004dcc54 */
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
                    /* catch() { ... } // from try @ 004dce90 with catch @ 004dcdfc */
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  return;
}


/* ELF VA 0x003dce7c | FUN_004dce7c */

void FUN_004dce7c(undefined8 *param_1)

{
                    /* try { // try from 004dce80 to 005dce8f has its CatchHandler @ 004dcebc */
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
                    /* try { // try from 004dce90 to 005dcee7 has its CatchHandler @ 004dcdfc */
  return;
}


/* ELF VA 0x003dce94 | FUN_004dce94 */

void FUN_004dce94(void)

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
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xe327bb9b3d6fb7a9;
  local_70 = 0xe229bb065f3c4694;
                    /* catch() { ... } // from try @ 004dce80 with catch @ 004dcebc */
  uStack_58 = 0xe30dbb9ba10a4798;
  uStack_60 = 0xe32dbb005f0f4793;
  uStack_48 = 0x1326bb065f9f1cfa;
  local_50 = 0xb1424b055f024791;
  uStack_38 = 0x33bde76a076e2ffb;
  uStack_40 = 0x8743d36b3d6f14fa;
  uStack_88 = 0x81434b075f0f47aa;
  local_90 = 0xe2b3e96a316f06fb;
  uStack_78 = 0xe3b3e96a3a6f27fb;
  uStack_80 = 0xb342d36b3e6f1cfa;
  if (((DAT_00962300 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962300), iVar2 != 0)) {
    FUN_004dcf84(&DAT_00966420,&local_90);
    __cxa_atexit(FUN_004dd294,&DAT_00966420,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962300);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dcf84 | FUN_004dcf84 */

void FUN_004dcf84(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x60] = 1;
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
                    /* catch() { ... } // from try @ 004dd18c with catch @ 004dd0f8 */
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
                    /* try { // try from 004dd17c to 005dd18b has its CatchHandler @ 004dd1b8 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* try { // try from 004dd18c to 005dd1e3 has its CatchHandler @ 004dd0f8 */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
                    /* catch() { ... } // from try @ 004dd17c with catch @ 004dd1b8 */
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
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  return;
}


/* ELF VA 0x003dd294 | FUN_004dd294 */

void FUN_004dd294(undefined8 *param_1)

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
  return;
}


/* ELF VA 0x003dd2ac | FUN_004dd2ac */

void FUN_004dd2ac(void)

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
  undefined2 uStack_48;
  undefined6 local_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x9862cd69b913fa1d;
  local_60 = 0xa563f068b9136b4f;
  uStack_48 = 0x6b4e;
  uStack_50 = 0xca0ea103d77d9bed;
  uStack_3e = 0x4be3ab63f168b213;
  local_46 = 0x9b62c4698612;
  uStack_40 = 0xf91d;
  uStack_78 = 0xcb31a032d67c9b73;
  local_80 = 0xcb93fe68bc13df1d;
  uStack_68 = 0xca06a10bd7419a73;
  uStack_70 = 0xcb934b3cd6489a70;
  if (((DAT_00962318 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962318), iVar2 != 0)) {
    FUN_004dd398(&DAT_00965df8,&local_80);
    __cxa_atexit(FUN_004dd5f8,&DAT_00965df8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962318);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dd398 | FUN_004dd398 */

void FUN_004dd398(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4a] = 1;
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
                    /* catch() { ... } // from try @ 004dd4dc with catch @ 004dd444 */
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
                    /* try { // try from 004dd4cc to 005dd4db has its CatchHandler @ 004dd500 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 004dd4dc to 005dd52b has its CatchHandler @ 004dd444 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 004dd4cc with catch @ 004dd500 */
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
  return;
}


/* ELF VA 0x003dd5f8 | FUN_004dd5f8 */

void FUN_004dd5f8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x42) = 0;
  *(undefined8 *)((long)param_1 + 0x3a) = 0;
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


/* ELF VA 0x003dd610 | FUN_004dd610 */

void FUN_004dd610(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xcded5a5f116b67d4;
  local_70 = 0x5d11545f1a6b7fd5;
  uStack_58 = 0xcd7937af236a6ad4;
  uStack_60 = 0x53115b5f116b5cd5;
  uStack_48 = 0x7b37af1a6b5bd5;
  local_50 = 0x5e11645e2f6a57d5;
  uStack_39 = 0xc1c9cbfaf3c3bd3d;
  uStack_41 = 0x3d;
  uStack_40 = 0x7b37307f0533b8;
  if (((DAT_00962330 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962330), iVar2 != 0)) {
    FUN_004dd6fc(&DAT_00965c78,&local_70);
    __cxa_atexit(FUN_004dd904,&DAT_00965c78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962330);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dd6fc | FUN_004dd6fc */

void FUN_004dd6fc(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 004dd798 with catch @ 004dd704 */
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
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004dd788 to 005dd797 has its CatchHandler @ 004dd7c4 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 004dd798 to 005dd7ef has its CatchHandler @ 004dd704 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 004dd788 with catch @ 004dd7c4 */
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
  return;
}


/* ELF VA 0x003dd904 | FUN_004dd904 */

void FUN_004dd904(undefined8 *param_1)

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


/* ELF VA 0x003dd91c | FUN_004dd91c */

void FUN_004dd91c(void)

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
  uStack_58 = 0x2dea0fa22e5ba089;
  local_60 = 0xddd10e972f61a117;
  uStack_48 = 0xddee0f992f5ba087;
  uStack_50 = 0xdde40f09740af3e6;
  uStack_38 = 0xbd835ef8470bcee7;
  local_40 = 0xbd8368f9df6ea182;
  local_30 = 0xfff5cae7;
  uStack_78 = 0xdceb0f9f2f6ea186;
  local_80 = 0xdd735df8410be0e7;
  uStack_68 = 0x21eb0fab2e58a088;
  uStack_70 = 0xdd7361f9400b51b5;
  if (((DAT_00962348 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962348), iVar2 != 0)) {
    FUN_004dda14(&DAT_009660b0,&local_80);
    __cxa_atexit(FUN_004ddcc4,&DAT_009660b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962348);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dda14 | FUN_004dda14 */

void FUN_004dda14(undefined1 *param_1,undefined1 *param_2)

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
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 004dda8c to 005dda9b has its CatchHandler @ 004ddac0 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 004dda9c to 005ddaeb has its CatchHandler @ 004dda00 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 004dda8c with catch @ 004ddac0 */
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
                    /* catch() { ... } // from try @ 004ddd40 with catch @ 004ddcac */
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  return;
}


/* ELF VA 0x003ddcc4 | FUN_004ddcc4 */

void FUN_004ddcc4(undefined8 *param_1)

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


/* ELF VA 0x003ddce0 | FUN_004ddce0 */

void FUN_004ddce0(void)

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
  uStack_58 = 0xa3bb8f7ba54dc152;
  local_60 = 0xa32bdd10cb23803d;
  uStack_48 = 0xa22bea11c423a43d;
  uStack_50 = 0xf1da7f43a446c15b;
  uStack_38 = 0xb38f7ca546c164;
  local_40 = 0xa2ba8f7fa54dc16c;
  uStack_31 = 0xf33f58a3;
                    /* try { // try from 004ddd30 to 005ddd3f has its CatchHandler @ 004ddd64 */
                    /* catch() { ... } // from try @ 004ddd30 with catch @ 004ddd64 */
  if (((DAT_00962360 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962360), iVar2 != 0)) {
    FUN_004dddd0(&DAT_00965600,&local_60);
    __cxa_atexit(FUN_004ddf78,&DAT_00965600,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962360);
  }
                    /* try { // try from 004ddd40 to 005ddd8f has its CatchHandler @ 004ddcac */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dddd0 | FUN_004dddd0 */

void FUN_004dddd0(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 004ddf2c with catch @ 004dde94 */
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
                    /* try { // try from 004ddf1c to 005ddf2b has its CatchHandler @ 004ddf50 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 004ddf2c to 005ddf7b has its CatchHandler @ 004dde94 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* catch() { ... } // from try @ 004ddf1c with catch @ 004ddf50 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  return;
}


/* ELF VA 0x003ddf78 | FUN_004ddf78 */

void FUN_004ddf78(undefined8 *param_1)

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


/* ELF VA 0x003ddf90 | FUN_004ddf90 */

void FUN_004ddf90(void)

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
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xfb8721363365e77a;
  local_70 = 0xfa84213b33cd1ad9;
  uStack_58 = 0x9be74c5bc3c51a4c;
  uStack_60 = 0xfb8b213333c51a46;
  uStack_48 = 0xfbb4200b32ff1bd9;
  local_50 = 0xa7e6735a53954c28;
  uStack_38 = 0x2b194f5b51957529;
  uStack_40 = 0x96e7415b5495eb4a;
  uStack_88 = 0xfb17495b61947229;
  local_90 = 0x9ee7715a56955429;
  uStack_78 = 0xa8e64d5b5d957829;
  uStack_80 = 0xa8e6715a5795eb43;
  if (((DAT_00962378 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962378), iVar2 != 0)) {
    FUN_004de080(&DAT_00966490,&local_90);
    __cxa_atexit(FUN_004de390,&DAT_00966490,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962378);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003de080 | FUN_004de080 */

void FUN_004de080(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x60] = 1;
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
  param_1[0x57] = param_2[0x57];
                    /* catch() { ... } // from try @ 004de3dc with catch @ 004de34c */
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  return;
}


/* ELF VA 0x003de390 | FUN_004de390 */

void FUN_004de390(undefined8 *param_1)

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
  return;
}


/* ELF VA 0x003de3a8 | FUN_004de3a8 */

void FUN_004de3a8(void)

{
  long lVar1;
  int iVar2;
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
                    /* try { // try from 004de3cc to 005de3db has its CatchHandler @ 004de400 */
                    /* try { // try from 004de3dc to 005de42b has its CatchHandler @ 004de34c */
  uStack_58 = 0xaeb2b5dfd9e20077;
  local_60 = 0xaf29e7b4b7b94015;
  uStack_48 = 0xcfd9d8b529e60044;
  uStack_50 = 0xae8bb4ddd9ee004b;
  uStack_38 = 0xccd9d5b581b8f179;
  local_40 = 0xafb7b5e7d8e400e5;
  local_30 = 0x9476415;
  if (((DAT_00962390 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962390), iVar2 != 0)) {
    FUN_004de498(&DAT_009656c0,&local_60);
    __cxa_atexit(FUN_004de648,&DAT_009656c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962390);
  }
                    /* catch() { ... } // from try @ 004de3cc with catch @ 004de400 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003de498 | FUN_004de498 */

void FUN_004de498(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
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
  return;
}


/* ELF VA 0x003de648 | FUN_004de648 */

void FUN_004de648(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003de660 | FUN_004de660 */

undefined8 FUN_004de660(void)

{
  int iVar1;
  
  if (((DAT_00962670 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962670), iVar1 != 0)) {
    FUN_004e2fd4();
    DAT_00962668 = FUN_004e3048(&DAT_00963c80);
    FUN_00850a04(&DAT_00962670);
    return DAT_00962668;
  }
  return DAT_00962668;
}


/* ELF VA 0x003de6fc | FUN_004de6fc */

undefined8 FUN_004de6fc(void)

{
  int iVar1;
  
  if (((DAT_00962688 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962688), iVar1 != 0)) {
    FUN_004e30c8();
                    /* catch() { ... } // from try @ 004de7ec with catch @ 004de750 */
    DAT_00962680 = FUN_004e3150(&DAT_00963b30);
    FUN_00850a04(&DAT_00962688);
    return DAT_00962680;
  }
  return DAT_00962680;
}


/* ELF VA 0x003de798 | FUN_004de798 */

undefined8 FUN_004de798(void)

{
  int iVar1;
  
                    /* try { // try from 004de7dc to 005de7eb has its CatchHandler @ 004de818 */
  if (((DAT_009626a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009626a0), iVar1 != 0)) {
    FUN_004e31b4();
                    /* try { // try from 004de7ec to 005de843 has its CatchHandler @ 004de750 */
    DAT_00962698 = FUN_004e3048(&DAT_00963c90);
    FUN_00850a04(&DAT_009626a0);
                    /* catch() { ... } // from try @ 004de7dc with catch @ 004de818 */
    return DAT_00962698;
  }
  return DAT_00962698;
}


/* ELF VA 0x003de834 | FUN_004de834 */

undefined * FUN_004de834(void)

{
  int iVar1;
  
  if (((DAT_009626b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009626b8), iVar1 != 0)) {
    FUN_004e3228();
    FUN_004e3418(&DAT_0096444d);
    DAT_009626b0 = &DAT_0096444d;
    FUN_00850a04(&DAT_009626b8);
    return DAT_009626b0;
  }
  return DAT_009626b0;
}


/* ELF VA 0x003de8d0 | FUN_004de8d0 */

undefined8 * FUN_004de8d0(void)

{
  int iVar1;
  
  if (((DAT_00962750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962750), iVar1 != 0)) {
    FUN_004e3d7c();
    if (DAT_0096501b != '\0') {
      DAT_0096501b = '\0';
      DAT_00964ff0 = DAT_00964ff0 ^ 0x8faf5d373f53491f;
      DAT_00964ff8 = DAT_00964ff8 ^ 0x8faf5d373f53491f;
      DAT_00965018 = DAT_00965018 ^ 0x1f;
      DAT_00965019 = DAT_00965019 ^ 0x49;
      DAT_00965000 = DAT_00965000 ^ 0x8faf5d373f53491f;
      DAT_00965008 = DAT_00965008 ^ 0x8faf5d373f53491f;
      DAT_00965010 = DAT_00965010 ^ 0x8faf5d373f53491f;
      DAT_0096501a = DAT_0096501a ^ 0x53;
    }
    DAT_00962748 = &DAT_00964ff0;
    FUN_00850a04(&DAT_00962750);
    return DAT_00962748;
  }
  return DAT_00962748;
}


/* ELF VA 0x003de9d4 | FUN_004de9d4 */

undefined * FUN_004de9d4(void)

{
  int iVar1;
  
  if (((DAT_00962768 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962768), iVar1 != 0)) {
    FUN_004e3fdc();
    FUN_004e422c(&DAT_00964dfb);
    DAT_00962760 = &DAT_00964dfb;
    FUN_00850a04(&DAT_00962768);
    return DAT_00962760;
  }
  return DAT_00962760;
}


/* ELF VA 0x003dea70 | FUN_004dea70 */

void FUN_004dea70(void)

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
  uStack_38 = 0x5d68b7d26755;
  local_40 = 0x8dcf390de4b22da5;
  uStack_32 = 0xeda9;
  uStack_30 = 0x8d51b6e166c5;
  if (((DAT_009623b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009623b8), iVar2 != 0)) {
    FUN_004deb54(&DAT_00963f89,&local_40);
    __cxa_atexit(FUN_004dec14,&DAT_00963f89,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009623b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004debe0 with catch @ 004deb50 */
  __stack_chk_fail();
}


/* ELF VA 0x003deb54 | FUN_004deb54 */

void FUN_004deb54(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004debd0 to 005debdf has its CatchHandler @ 004dec04 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004debe0 to 005dec2f has its CatchHandler @ 004deb50 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 004debd0 with catch @ 004dec04 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x003dec14 | FUN_004dec14 */

void FUN_004dec14(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003dec24 | FUN_004dec24 */

void FUN_004dec24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x8d;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xdd;
    param_1[1] = param_1[1] ^ 0x3d1f8ddd6763b775;
    *param_1 = *param_1 ^ 0x3d1f8ddd6763b775;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x6763b775;
  }
  return;
}


/* ELF VA 0x003dec84 | FUN_004dec84 */

void FUN_004dec84(void)

{
  int iVar1;
  
  if (((DAT_009623d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009623d0), iVar1 != 0)) {
    DAT_00963c0e = 1;
    DAT_00963c00 = 0xc32e6ea77435d498;
    DAT_00963c08 = 0x7b289c96;
    DAT_00963c0c = 0x9b1;
    __cxa_atexit(FUN_004ded78,&DAT_00963c00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009623d0);
    return;
  }
  return;
}


/* ELF VA 0x003ded14 | FUN_004ded14 */

void FUN_004ded14(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd5;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 9;
    *param_1 = *param_1 ^ 0xb74b09d51541f7bb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1541f7bb;
  }
  return;
}


/* ELF VA 0x003ded78 | FUN_004ded78 */

void FUN_004ded78(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003ded88 | FUN_004ded88 */

undefined * FUN_004ded88(void)

{
  int iVar1;
  
  if (((DAT_009623e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009623e8), iVar1 != 0)) {
    FUN_004df1c4();
    FUN_004df3f4(&DAT_00964a8e);
                    /* catch() { ... } // from try @ 004dee7c with catch @ 004dedec */
    DAT_009623e0 = &DAT_00964a8e;
    FUN_00850a04(&DAT_009623e8);
    return DAT_009623e0;
  }
  return DAT_009623e0;
}


/* ELF VA 0x003dee24 | FUN_004dee24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004dee24(void)

{
  int iVar1;
  
  if (((DAT_00962400 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962400), iVar1 != 0)) {
                    /* try { // try from 004dee6c to 005dee7b has its CatchHandler @ 004deea0 */
    FUN_004df448();
                    /* try { // try from 004dee7c to 005deecb has its CatchHandler @ 004dedec */
    if (DAT_009653b0 != '\0') {
      DAT_009653b0 = '\0';
      _DAT_00965380 = _DAT_00965380 ^ 0xbf7167c7934d83bf;
      uRam0000000000965388 = uRam0000000000965388 ^ 0xbf7167c7934d83bf;
      _DAT_00965390 = _DAT_00965390 ^ 0xbf7167c7934d83bf;
      uRam0000000000965398 = uRam0000000000965398 ^ 0xbf7167c7934d83bf;
                    /* catch() { ... } // from try @ 004dee6c with catch @ 004deea0 */
      _DAT_009653a0 = _DAT_009653a0 ^ 0xbf7167c7934d83bf;
      uRam00000000009653a8 = uRam00000000009653a8 ^ 0xbf7167c7934d83bf;
    }
    DAT_009623f8 = &DAT_00965380;
    FUN_00850a04(&DAT_00962400);
    return DAT_009623f8;
  }
  return DAT_009623f8;
}


/* ELF VA 0x003deeec | FUN_004deeec */

undefined * FUN_004deeec(void)

{
  int iVar1;
  
  if (((DAT_00962418 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962418), iVar1 != 0)) {
    FUN_004df6d0();
    FUN_004df920(&DAT_00964da7);
    DAT_00962410 = &DAT_00964da7;
    FUN_00850a04(&DAT_00962418);
    return DAT_00962410;
  }
  return DAT_00962410;
}


/* ELF VA 0x003def88 | FUN_004def88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004def88(void)

{
  int iVar1;
  
  if (((DAT_00962430 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962430), iVar1 != 0)) {
    FUN_004df96c();
    if (DAT_00965836 != '\0') {
      DAT_00965834 = DAT_00965834 ^ 0x8d;
      DAT_00965836 = '\0';
      DAT_00965835 = DAT_00965835 ^ 9;
      _DAT_00965800 = _DAT_00965800 ^ 0x65a9098d09c13bbb;
      uRam0000000000965808 = uRam0000000000965808 ^ 0x65a9098d09c13bbb;
      _DAT_00965810 = _DAT_00965810 ^ 0x65a9098d09c13bbb;
      uRam0000000000965818 = uRam0000000000965818 ^ 0x65a9098d09c13bbb;
      _DAT_00965820 = _DAT_00965820 ^ 0x65a9098d09c13bbb;
      uRam0000000000965828 = uRam0000000000965828 ^ 0x65a9098d09c13bbb;
      DAT_00965830 = DAT_00965830 ^ 0x9c13bbb;
    }
    DAT_00962428 = &DAT_00965800;
    FUN_00850a04(&DAT_00962430);
    return DAT_00962428;
  }
  return DAT_00962428;
}


/* ELF VA 0x003df08c | FUN_004df08c */

undefined * FUN_004df08c(void)

{
  int iVar1;
  
  if (((DAT_00962448 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962448), iVar1 != 0)) {
    FUN_004dfc30();
    FUN_004dfe18(&DAT_00964381);
    DAT_00962440 = &DAT_00964381;
    FUN_00850a04(&DAT_00962448);
    return DAT_00962440;
  }
  return DAT_00962440;
}


/* ELF VA 0x003df128 | FUN_004df128 */

undefined * FUN_004df128(void)

{
  int iVar1;
  
  if (((DAT_00962460 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962460), iVar1 != 0)) {
    FUN_004dfe70();
    FUN_004e00c0(&DAT_00964dd1);
    DAT_00962458 = &DAT_00964dd1;
    FUN_00850a04(&DAT_00962460);
    return DAT_00962458;
  }
  return DAT_00962458;
}


/* ELF VA 0x003df1c4 | FUN_004df1c4 */

void FUN_004df1c4(void)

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
  uStack_48 = 0x6fccb77b43f35300;
  local_50 = 0x6fc1b770436d116f;
  uStack_38 = 0x172f9da30a;
  uStack_40 = 0x6fcfb77a43f0530a;
  local_33 = 0x3ea0d2;
  uStack_30 = 0xc72d9d016e;
  if (((DAT_009623f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009623f0), iVar2 != 0)) {
    FUN_004df2a8(&DAT_00964a8e,&local_50);
    __cxa_atexit(FUN_004df3e0,&DAT_00964a8e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009623f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004df2bc with catch @ 004df220 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003df2a8 | FUN_004df2a8 */

void FUN_004df2a8(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 004df2ac to 005df2bb has its CatchHandler @ 004df2e8 */
  param_1[0x25] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004df2bc to 005df313 has its CatchHandler @ 004df220 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 004df2ac with catch @ 004df2e8 */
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


/* ELF VA 0x003df3e0 | FUN_004df3e0 */

void FUN_004df3e0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003df3f4 | FUN_004df3f4 */

void FUN_004df3f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 199;
    param_1[1] = param_1[1] ^ 0xbf7167c7934d83bf;
    *param_1 = *param_1 ^ 0xbf7167c7934d83bf;
    param_1[3] = param_1[3] ^ 0xbf7167c7934d83bf;
    param_1[2] = param_1[2] ^ 0xbf7167c7934d83bf;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x934d83bf;
  }
  return;
}


/* ELF VA 0x003df448 | FUN_004df448 */

void FUN_004df448(void)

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
  uStack_58 = 0x6fc9b77943f25305;
  local_60 = 0x6fc4b740426d196f;
  uStack_48 = 0x6ff0b67743cd5205;
  uStack_50 = 0x6f59474442cf5202;
  uStack_38 = 0xbf58d417109c036e;
  local_40 = 0x5a1477e43c65202;
  if (((DAT_00962408 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962408), iVar2 != 0)) {
    FUN_004df52c(&DAT_00965380,&local_60);
    __cxa_atexit(FUN_004df6bc,&DAT_00965380,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962408);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003df52c | FUN_004df52c */

void FUN_004df52c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004df6d4 with catch @ 004df638 */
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


/* ELF VA 0x003df6bc | FUN_004df6bc */

void FUN_004df6bc(undefined8 *param_1)

{
                    /* try { // try from 004df6c4 to 005df6d3 has its CatchHandler @ 004df700 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003df6d0 | FUN_004df6d0 */

void FUN_004df6d0(void)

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
  
                    /* try { // try from 004df6d4 to 005df72b has its CatchHandler @ 004df638 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004df6c4 with catch @ 004df700 */
  uStack_58 = 0x6fccb74042f35302;
  local_60 = 0x6fcfb774436d196f;
  uStack_48 = 0x6f;
  uStack_50 = 0x38a0474442f15301;
  uStack_3f = 0xbf3ca0e5162e9d3b;
  local_47 = 0x1a1d817299d36;
  uStack_40 = 0x6f;
  if (((DAT_00962420 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962420), iVar2 != 0)) {
    FUN_004df7b4(&DAT_00964da7,&local_60);
    __cxa_atexit(FUN_004df90c,&DAT_00964da7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962420);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003df7b4 | FUN_004df7b4 */

void FUN_004df7b4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003df90c | FUN_004df90c */

void FUN_004df90c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003df920 | FUN_004df920 */

void FUN_004df920(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xbf;
    param_1[1] = param_1[1] ^ 0xbf7167c7934d83bf;
    *param_1 = *param_1 ^ 0xbf7167c7934d83bf;
    param_1[3] = param_1[3] ^ 0xbf7167c7934d83bf;
    param_1[2] = param_1[2] ^ 0xbf7167c7934d83bf;
    param_1[4] = param_1[4] ^ 0xbf7167c7934d83bf;
  }
  return;
}


/* ELF VA 0x003df96c | FUN_004df96c */

void FUN_004df96c(void)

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
  uStack_58 = 0xb528d835d97eeb0f;
  local_60 = 0xb519d930d9e1a16b;
  uStack_48 = 0xb428d838d97deb9b;
  uStack_50 = 0xd179b95db4111b03;
  uStack_38 = 0xbc5d8b1016ff;
  local_40 = 0x56812931d97feb39;
  uStack_32 = 0xdf79;
  uStack_30 = 0x9a48b10ba6a;
  if (((DAT_00962438 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962438), iVar2 != 0)) {
    FUN_004dfa58(&DAT_00965800,&local_60);
    __cxa_atexit(FUN_004dfc18,&DAT_00965800,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962438);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dfa58 | FUN_004dfa58 */

void FUN_004dfa58(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004dfbb8 with catch @ 004dfb1c */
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
                    /* try { // try from 004dfba8 to 005dfbb7 has its CatchHandler @ 004dfbdc */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 004dfbb8 to 005dfc07 has its CatchHandler @ 004dfb1c */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 004dfba8 with catch @ 004dfbdc */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  return;
}


/* ELF VA 0x003dfc18 | FUN_004dfc18 */

void FUN_004dfc18(undefined8 *param_1)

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


/* ELF VA 0x003dfc30 | FUN_004dfc30 */

void FUN_004dfc30(void)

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
  uStack_48 = 0xd977eb03;
  local_50 = 0xb512d93cd9e1a16b;
  uStack_3c = 0x9826bf5452ad831;
  uStack_44 = 0xb410d93d;
  uStack_40 = 0xd974eb33;
  if (((DAT_00962450 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962450), iVar2 != 0)) {
    FUN_004dfd14(&DAT_00964381,&local_50);
    __cxa_atexit(FUN_004dfe04,&DAT_00964381,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962450);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dfd14 | FUN_004dfd14 */

void FUN_004dfd14(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003dfe04 | FUN_004dfe04 */

void FUN_004dfe04(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003dfe18 | FUN_004dfe18 */

void FUN_004dfe18(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x65a9098d09c13bbb;
    *param_1 = *param_1 ^ 0x65a9098d09c13bbb;
    param_1[2] = param_1[2] ^ 0x65a9098d09c13bbb;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x9c13bbb;
  }
  return;
}


/* ELF VA 0x003dfe70 | FUN_004dfe70 */

void FUN_004dfe70(void)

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
  uStack_58 = 0xb410d93dd977eb03;
  local_60 = 0xb512d93cd9e1a16b;
  uStack_48 = 0x6b;
  uStack_50 = 0x452ad831d974eb33;
  uStack_3f = 0xbbe6788b5cbc1187;
  local_47 = 0xd179bc5d891084;
  uStack_40 = 0x6b;
  if (((DAT_00962468 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962468), iVar2 != 0)) {
    FUN_004dff54(&DAT_00964dd1,&local_60);
    __cxa_atexit(FUN_004e00ac,&DAT_00964dd1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962468);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003dff54 | FUN_004dff54 */

void FUN_004dff54(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 004e0010 with catch @ 004dff88 */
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
                    /* try { // try from 004e0000 to 005e000f has its CatchHandler @ 004e0034 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 004e0010 to 005e005f has its CatchHandler @ 004dff88 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 004e0000 with catch @ 004e0034 */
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


/* ELF VA 0x003e00ac | FUN_004e00ac */

void FUN_004e00ac(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e00c0 | FUN_004e00c0 */

void FUN_004e00c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xbb;
    param_1[1] = param_1[1] ^ 0x65a9098d09c13bbb;
    *param_1 = *param_1 ^ 0x65a9098d09c13bbb;
    param_1[3] = param_1[3] ^ 0x65a9098d09c13bbb;
    param_1[2] = param_1[2] ^ 0x65a9098d09c13bbb;
    param_1[4] = param_1[4] ^ 0x65a9098d09c13bbb;
  }
  return;
}


/* ELF VA 0x003e010c | FUN_004e010c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e010c(void)

{
  int iVar1;
  
  if (((DAT_00962480 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962480), iVar1 != 0)) {
    DAT_00966893 = 1;
    uRam0000000000966868 = 0x534da321df877963;
    _DAT_00966860 = 0xa348a3bdb7e189ff;
    uRam0000000000966878 = 0xcb25ce4db3e11703;
    _DAT_00966870 = 0xcc25c34d98e10211;
    uRam0000000000966888 = 0x4ba31fdeb07866;
    DAT_0096688f = 0x318768b1;
    _DAT_00966880 = 0xa349a3bd83e02b02;
    uRam0000000000966828 = 0xa277a2bd83e01403;
    _DAT_00966820 = 0xc325f14c8ee03b03;
    uRam0000000000966838 = 0x5345a329dfb27869;
    _DAT_00966830 = 0xa3d55f2ddf857950;
    uRam0000000000966848 = 0xa344a3bdb2e11c03;
    _DAT_00966840 = 0xc525c84db1e11d03;
    uRam0000000000966858 = 0xf124cd4dbee1895f;
    _DAT_00966850 = 0xa277a22ddf877966;
    __cxa_atexit(FUN_004e01b0,&DAT_00966820,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962480);
    return;
  }
  return;
}


/* ELF VA 0x003e01b0 | FUN_004e01b0 */

void FUN_004e01b0(undefined8 *param_1)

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


/* ELF VA 0x003e01d0 | FUN_004e01d0 */

void FUN_004e01d0(void)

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
  
                    /* catch() { ... } // from try @ 004e0268 with catch @ 004e01d8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xd0a7a79a32b4810a;
  local_70 = 0xd196a63d68dcf36f;
  uStack_58 = 0xd0a9a73d5fdd71d9;
  uStack_60 = 0x3139523d51dd713e;
  uStack_48 = 0x6f;
  local_50 = 0xbfc7f5cc6edc713d;
  uStack_3f = 0xbf2fa7a79f328c80;
  uStack_47 = 0xd1aba73d5ddde2;
  uStack_40 = 10;
  if (((DAT_00962498 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962498), iVar2 != 0)) {
                    /* try { // try from 004e0258 to 005e0267 has its CatchHandler @ 004e028c */
    FUN_004e02bc(&DAT_009659b8,&local_70);
                    /* try { // try from 004e0268 to 005e02b7 has its CatchHandler @ 004e01d8 */
    __cxa_atexit(FUN_004e0494,&DAT_009659b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962498);
                    /* catch() { ... } // from try @ 004e0258 with catch @ 004e028c */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e02bc | FUN_004e02bc */

void FUN_004e02bc(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 004e0468 with catch @ 004e03d0 */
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
                    /* try { // try from 004e0458 to 005e0467 has its CatchHandler @ 004e048c */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 004e0468 to 005e04b7 has its CatchHandler @ 004e03d0 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 004e0458 with catch @ 004e048c */
  param_1[0x38] = param_2[0x38];
  return;
}


/* ELF VA 0x003e0494 | FUN_004e0494 */

void FUN_004e0494(undefined8 *param_1)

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


/* ELF VA 0x003e04ac | FUN_004e04ac */

void FUN_004e04ac(void)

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
  uStack_68 = 0x5be5b7eb798e9593;
  local_70 = 0x5bceb77589b4cacc;
  uStack_58 = 0x988e6841ce1f9f3;
  uStack_60 = 0xabd5b6d77889959e;
  uStack_48 = 0x7811f0f3;
  local_50 = 0x3f89d485891dfbf3;
  uStack_3c = 0xa9422a53a87ae984;
  uStack_44 = 0xa8847da;
  uStack_40 = 0x17e1c7f2;
  if (((DAT_009624b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009624b0), iVar2 != 0)) {
    FUN_004e0598(&DAT_00965b38,&local_70);
    __cxa_atexit(FUN_004e0788,&DAT_00965b38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009624b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e0598 | FUN_004e0598 */

void FUN_004e0598(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x003e0788 | FUN_004e0788 */

void FUN_004e0788(undefined8 *param_1)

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


/* ELF VA 0x003e07a0 | FUN_004e07a0 */

void FUN_004e07a0(void)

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
  uStack_48 = 0x99f35a27294de1;
  local_50 = 0x4df8a23c42d96fe1;
  uStack_39 = 0x290d5327b423841f;
  uStack_41 = 0x1f;
  uStack_40 = 0x94f35127b7238e;
  if (((DAT_009624c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009624c8), iVar2 != 0)) {
    FUN_004e0884(&DAT_00964608,&local_50);
    __cxa_atexit(FUN_004e098c,&DAT_00964608,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009624c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e0884 | FUN_004e0884 */

void FUN_004e0884(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003e098c | FUN_004e098c */

void FUN_004e098c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e09a0 | FUN_004e09a0 */

void FUN_004e09a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
                    /* catch() { ... } // from try @ 004e0a6c with catch @ 004e09e4 */
    param_1[1] = param_1[1] ^ 0xcf2923edf709f331;
    *param_1 = *param_1 ^ 0xcf2923edf709f331;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xed;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x23;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x29;
    param_1[2] = param_1[2] ^ 0xcf2923edf709f331;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xf709f331;
  }
  return;
}


/* ELF VA 0x003e0a28 | FUN_004e0a28 */

void FUN_004e0a28(void)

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
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004e0a5c to 005e0a6b has its CatchHandler @ 004e0a90 */
  uStack_68 = 0x6dac21d168013d13;
  local_70 = 0x53ad21358991c813;
  uStack_58 = 0x3e5d8382076f7ce3;
  uStack_60 = 0xcf538e82086f58e3;
  uStack_48 = 0x6f5de3;
  local_50 = 0x52ad21ef690f3db2;
                    /* try { // try from 004e0a6c to 005e0abb has its CatchHandler @ 004e09e4 */
  uStack_3d = 0xbfc38d3fced1e669;
  uStack_45 = 0x7eacb58300;
  uStack_40 = 0x9f6fe2;
  uStack_88 = 0x6dacbc83016f53e3;
  local_90 = 0x50adbb830c6f4ae3;
  uStack_78 = 0x5dad21d2680f3db4;
  uStack_80 = 0x3ec4d1e6693e3c13;
  if (((DAT_009624e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009624e0), iVar2 != 0)) {
    FUN_004e0b1c(&DAT_009661c8,&local_90);
    __cxa_atexit(FUN_004e0e04,&DAT_009661c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009624e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004e0a5c with catch @ 004e0a90 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e0b1c | FUN_004e0b1c */

void FUN_004e0b1c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5b] = 1;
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
                    /* catch() { ... } // from try @ 004e0c18 with catch @ 004e0b80 */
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
                    /* try { // try from 004e0c08 to 005e0c17 has its CatchHandler @ 004e0c44 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 004e0c18 to 005e0c6f has its CatchHandler @ 004e0b80 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 004e0c08 with catch @ 004e0c44 */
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
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  return;
}


/* ELF VA 0x003e0e04 | FUN_004e0e04 */

void FUN_004e0e04(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x53) = 0;
  *(undefined8 *)((long)param_1 + 0x4b) = 0;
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


/* ELF VA 0x003e0e20 | FUN_004e0e20 */

void FUN_004e0e20(void)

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
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xd90fd92e853f34ab;
  local_70 = 0x2901d92e8e3f18ab;
  uStack_58 = 0x25ad8a6eea5b75cd;
  uStack_60 = 0xd9918b4beb5175c4;
  uStack_48 = 0xd90fe62f853f85cb;
  local_50 = 0xd9958b41eb50755b;
  uStack_38 = 0x27a08a7eea6d74c3;
  uStack_40 = 0xd99d8b70ea5175c4;
  local_30 = 0x7b;
  uStack_88 = 0xd9a88adfba3e15ab;
  local_90 = 0x8efee22f8e3f04ab;
  uStack_78 = 0x299f8b7dea5275c3;
  uStack_80 = 0xd9918b40eb5575ce;
  if (((DAT_009624f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009624f8), iVar2 != 0)) {
    FUN_004e0f18(&DAT_00966500,&local_90);
    __cxa_atexit(FUN_004e1230,&DAT_00966500,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009624f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e0f18 | FUN_004e0f18 */

void FUN_004e0f18(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x61] = 1;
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
                    /* catch() { ... } // from try @ 004e10bc with catch @ 004e1028 */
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
                    /* try { // try from 004e10ac to 005e10bb has its CatchHandler @ 004e10e0 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 004e10bc to 005e110b has its CatchHandler @ 004e1028 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 004e10ac with catch @ 004e10e0 */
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
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = param_2[0x60];
  return;
}


/* ELF VA 0x003e1230 | FUN_004e1230 */

void FUN_004e1230(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 0xc) = 0;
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


/* ELF VA 0x003e124c | FUN_004e124c */

void FUN_004e124c(void)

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
  uStack_48 = 0x20f13935f395fd;
  local_50 = 0xe5479f515e038afd;
  uStack_39 = 0x979951640293fde8;
  uStack_41 = 0x77;
  uStack_40 = 0x479551550396fd;
  if (((DAT_00962510 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962510), iVar2 != 0)) {
    FUN_004e1330(&DAT_00964628,&local_50);
    __cxa_atexit(FUN_004e1438,&DAT_00964628,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962510);
  }
                    /* catch() { ... } // from try @ 004e1330 with catch @ 004e129c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e1330 | FUN_004e1330 */

void FUN_004e1330(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 004e1320 with catch @ 004e135c */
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


/* ELF VA 0x003e1438 | FUN_004e1438 */

void FUN_004e1438(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e144c | FUN_004e144c */

void FUN_004e144c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x81;
    param_1[1] = param_1[1] ^ 0x57972181e5d32b2d;
    *param_1 = *param_1 ^ 0x57972181e5d32b2d;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x21;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x97;
    param_1[2] = param_1[2] ^ 0x57972181e5d32b2d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xe5d32b2d;
  }
  return;
}


/* ELF VA 0x003e14d0 | FUN_004e14d0 */

void FUN_004e14d0(void)

{
  int iVar1;
  
  if (((DAT_00962528 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00962528), iVar1 != 0)) {
    DAT_00963b20 = 0xdec786ed6aa99452;
    DAT_00963b28 = 0x7fbdd205;
    DAT_00963b2c = 399;
    __cxa_atexit(FUN_004e15a8,&DAT_00963b20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962528);
    return;
  }
  return;
}


/* ELF VA 0x003e1558 | FUN_004e1558 */

void FUN_004e1558(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x8f;
    *param_1 = *param_1 ^ 0xf3abe38f0bc5b771;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbc5b771;
  }
  return;
}


/* ELF VA 0x003e15a8 | FUN_004e15a8 */

void FUN_004e15a8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e15b8 | FUN_004e15b8 */

void FUN_004e15b8(void)

{
  long lVar1;
  int iVar2;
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
  uStack_58 = 0x922974d2f8b9e485;
  local_60 = 0x930a75790989b4d0;
  uStack_48 = 0xfb7b248891e98aef;
  uStack_50 = 0xf77b158994e915b3;
  uStack_38 = 0x21cac97a0a85e581;
  local_40 = 0x931f75d6f8b9e41f;
  local_30 = 0x294a595a;
  if (((DAT_00962540 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962540), iVar2 != 0)) {
    FUN_004e16a8(&DAT_00965700,&local_60);
    __cxa_atexit(FUN_004e1858,&DAT_00965700,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962540);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e16a8 | FUN_004e16a8 */

void FUN_004e16a8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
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
                    /* try { // try from 004e1708 to 005e1717 has its CatchHandler @ 004e173c */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004e1718 to 005e1767 has its CatchHandler @ 004e1688 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 004e1708 with catch @ 004e173c */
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
  return;
}


/* ELF VA 0x003e1858 | FUN_004e1858 */

void FUN_004e1858(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003e1870 | FUN_004e1870 */

void FUN_004e1870(void)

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
  uStack_68 = 0x921b75d9f888e5b4;
  local_70 = 0x9239757909bbb5d0;
  uStack_58 = 0x931f75e9f984e51f;
  uStack_60 = 0xf47b1d8909b5e4bd;
  uStack_48 = 0x88a9e81586;
  local_50 = 0x931e75d8f881e580;
  uStack_3b = 0x595a55505d22c786;
  uStack_43 = 0xf77b2a;
  uStack_40 = 0x7a95e98bef;
  if (((DAT_00962558 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962558), iVar2 != 0)) {
    FUN_004e195c(&DAT_00965b78,&local_70);
    __cxa_atexit(FUN_004e1b54,&DAT_00965b78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962558);
  }
                    /* catch() { ... } // from try @ 004e1964 with catch @ 004e18c4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e195c | FUN_004e195c */

void FUN_004e195c(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 004e1964 to 005e19bb has its CatchHandler @ 004e18c4 */
  param_1[0x3d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 004e1954 with catch @ 004e1990 */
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
  return;
}


/* ELF VA 0x003e1b54 | FUN_004e1b54 */

void FUN_004e1b54(undefined8 *param_1)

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


/* ELF VA 0x003e1b6c | FUN_004e1b6c */

void FUN_004e1b6c(void)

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
  uStack_58 = 0x816b8dcb178bab71;
  local_60 = 0xef9b092db07ab771;
  uStack_48 = 0xef14c715;
  uStack_50 = 0x81fb6d40ef8b3e1d;
  uStack_3c = 0x3f859570e49b002d;
  local_44 = 0x81ca6c45;
  uStack_40 = 0x1f12c714;
  if (((DAT_00962570 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962570), iVar2 != 0)) {
    FUN_004e1c50(&DAT_009650b0,&local_60);
    __cxa_atexit(FUN_004e1dc0,&DAT_009650b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962570);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e1c50 | FUN_004e1c50 */

void FUN_004e1c50(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004e1d88 with catch @ 004e1cf0 */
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
                    /* try { // try from 004e1d78 to 005e1d87 has its CatchHandler @ 004e1dac */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 004e1d88 to 005e1dd7 has its CatchHandler @ 004e1cf0 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* catch() { ... } // from try @ 004e1d78 with catch @ 004e1dac */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  return;
}


/* ELF VA 0x003e1dc0 | FUN_004e1dc0 */

void FUN_004e1dc0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003e1dd4 | FUN_004e1dd4 */

void FUN_004e1dd4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc9707a1fe98a6569;
  local_40 = 0xe9bf8f1faf0d896c;
  if (((DAT_00962588 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00962588), iVar2 != 0)) {
    FUN_004e1ed8(&DAT_00963d21,&local_40);
    __cxa_atexit(FUN_004e1f68,&DAT_00963d21,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00962588);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003e1eb0 | FUN_004e1eb0 */

void FUN_004e1eb0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xc9035f3fc93da749;
    *param_1 = *param_1 ^ 0xc9035f3fc93da749;
  }
  return;
}

