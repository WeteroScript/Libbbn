/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0059b36c | FUN_0069b36c */

void FUN_0069b36c(void)

{
  int iVar1;
  
  if (((DAT_00984338 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984338), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0069b460 with catch @ 0069b3d0 */
    DAT_00983c6e = 1;
    DAT_00983c6c = 0x7fdc;
    __cxa_atexit(FUN_0069b3f0,&DAT_00983c6c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984338);
    return;
  }
  return;
}


/* ELF VA 0x0059b3f0 | FUN_0069b3f0 */

void FUN_0069b3f0(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0059b3fc | FUN_0069b3fc */

void FUN_0069b3fc(void)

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
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x85a828470bd12669;
  local_60 = 0x88a82b47953a2b69;
  uStack_48 = 0xd8f142b73ad01868;
  uStack_50 = 0x8ba8264736d02e69;
  uStack_38 = 0xa81b4695b84932;
  local_40 = 0xd8c4431564b1493b;
  uStack_31 = 0x89;
  uStack_30 = 0x79114631d02169;
  uStack_78 = 0xd8f4422d65211b68;
  local_80 = 0xb1a92f470dd12269;
  uStack_68 = 0xb7a9114631d02169;
  uStack_70 = 0x89a81b4695b14931;
                    /* try { // try from 0069b450 to 0079b45f has its CatchHandler @ 0069b484 */
                    /* catch() { ... } // from try @ 0069b450 with catch @ 0069b484 */
  if (((DAT_00984350 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984350), iVar2 != 0)) {
    FUN_0069b4f0(&DAT_00984dd0,&local_80);
    __cxa_atexit(FUN_0069b7b8,&DAT_00984dd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984350);
  }
                    /* try { // try from 0069b460 to 0079b4af has its CatchHandler @ 0069b3d0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059b4f0 | FUN_0069b4f0 */

void FUN_0069b4f0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x57] = 1;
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
                    /* catch() { ... } // from try @ 0069b62c with catch @ 0069b5a4 */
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
                    /* try { // try from 0069b61c to 0079b62b has its CatchHandler @ 0069b650 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 0069b62c to 0079b67b has its CatchHandler @ 0069b5a4 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* catch() { ... } // from try @ 0069b61c with catch @ 0069b650 */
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
  return;
}


/* ELF VA 0x0059b7b8 | FUN_0069b7b8 */

void FUN_0069b7b8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* catch() { ... } // from try @ 0069b868 with catch @ 0069b7c8 */
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0059b7d4 | FUN_0069b7d4 */

void FUN_0069b7d4(void)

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
  uStack_58 = 0x1247cbd6a11dd3cf;
  local_60 = 0x137aca4dc47dbeab;
  uStack_48 = 0x7d299bbcf37c82aa;
  uStack_50 = 0x7d29a4bd5121d2fa;
  uStack_38 = 0x127dcad5a12dd2f3;
  local_40 = 0x12d997bcf37cbbab;
  local_30 = 0x3f9;
                    /* try { // try from 0069b858 to 0079b867 has its CatchHandler @ 0069b894 */
  if (((DAT_00984368 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984368), iVar2 != 0)) {
                    /* try { // try from 0069b868 to 0079b8bf has its CatchHandler @ 0069b7c8 */
    FUN_0069b8bc(&DAT_00984b40,&local_60);
    __cxa_atexit(FUN_0069ba5c,&DAT_00984b40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984368);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059b8bc | FUN_0069b8bc */

void FUN_0069b8bc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0059ba5c | FUN_0069ba5c */

void FUN_0069ba5c(undefined8 *param_1)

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


/* ELF VA 0x0059ba74 | FUN_0069ba74 */

void FUN_0069ba74(void)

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
  uStack_58 = 0x4d833f87c3739317;
  local_60 = 0x15723b87c673a816;
  uStack_48 = 0x4f;
  uStack_50 = 0x4c2f52ecad1df976;
  uStack_3f = 0xc71c723387c673ab;
  local_47 = 0x2d73a3eead1df9;
  uStack_40 = 0x16;
  if (((DAT_00984380 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984380), iVar2 != 0)) {
    FUN_0069bb54(&DAT_00984aec,&local_60);
    __cxa_atexit(FUN_0069bcac,&DAT_00984aec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984380);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059bb54 | FUN_0069bb54 */

void FUN_0069bb54(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0069bc18 with catch @ 0069bb84 */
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
                    /* try { // try from 0069bc08 to 0079bc17 has its CatchHandler @ 0069bc3c */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0069bc18 to 0079bc67 has its CatchHandler @ 0069bb84 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 0069bc08 with catch @ 0069bc3c */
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


/* ELF VA 0x0059bcac | FUN_0069bcac */

void FUN_0069bcac(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0059bcc0 | FUN_0069bcc0 */

void FUN_0069bcc0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 199;
    param_1[1] = param_1[1] ^ 0x9da383577da329c7;
    *param_1 = *param_1 ^ 0x9da383577da329c7;
    param_1[3] = param_1[3] ^ 0x9da383577da329c7;
    param_1[2] = param_1[2] ^ 0x9da383577da329c7;
    param_1[4] = param_1[4] ^ 0x9da383577da329c7;
  }
  return;
}


/* ELF VA 0x0059bd0c | FUN_0069bd0c */

void FUN_0069bd0c(void)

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
  uStack_48 = 0x541f21803c4169e0;
  local_50 = 0x17e49d76db043e1;
  uStack_38 = 0x7e72d652b155e1;
  uStack_40 = 0x57e4ed7cdd13bb3;
  local_31 = 0xc;
  uStack_30 = 0xafd13d50b15ee1;
  if (((DAT_00984398 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984398), iVar2 != 0)) {
    FUN_0069bdec(&DAT_00984ac4,&local_50);
    __cxa_atexit(FUN_0069bf34,&DAT_00984ac4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984398);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059bdec | FUN_0069bdec */

void FUN_0069bdec(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0069be7c with catch @ 0069bdf4 */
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
                    /* try { // try from 0069be6c to 0079be7b has its CatchHandler @ 0069bea0 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0069be7c to 0079becb has its CatchHandler @ 0069bdf4 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 0069be6c with catch @ 0069bea0 */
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


/* ELF VA 0x0059bf34 | FUN_0069bf34 */

void FUN_0069bf34(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0059bf48 | FUN_0069bf48 */

void FUN_0069bf48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 7;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xf1;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xaf;
    param_1[1] = param_1[1] ^ 0x85aff107ed61eb31;
    *param_1 = *param_1 ^ 0x85aff107ed61eb31;
    param_1[3] = param_1[3] ^ 0x85aff107ed61eb31;
    param_1[2] = param_1[2] ^ 0x85aff107ed61eb31;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xed61eb31;
  }
  return;
}


/* ELF VA 0x0059bfb8 | FUN_0069bfb8 */

void FUN_0069bfb8(void)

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
  uStack_68 = 0x622d5d188e8f77de;
  local_70 = 0x374c354fdf7e5ddf;
  uStack_58 = 0x631f5c208f1f25bb;
  uStack_60 = 0x632d5dbf651f258d;
  uStack_48 = 0xdf;
  local_50 = 0x64d304f7f2f24ba;
  uStack_3f = 0xf0e4d384fe07f76;
  uStack_47 = 0x314c0c4ee17f41;
  uStack_40 = 0xde;
  if (((DAT_009843b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009843b0), iVar2 != 0)) {
    FUN_0069c0a4(&DAT_00984cb8,&local_70);
    __cxa_atexit(FUN_0069c27c,&DAT_00984cb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009843b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059c0a4 | FUN_0069c0a4 */

void FUN_0069c0a4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0069c204 with catch @ 0069c170 */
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
                    /* try { // try from 0069c1f4 to 0079c203 has its CatchHandler @ 0069c228 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 0069c204 to 0079c253 has its CatchHandler @ 0069c170 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 0069c1f4 with catch @ 0069c228 */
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


/* ELF VA 0x0059c27c | FUN_0069c27c */

void FUN_0069c27c(undefined8 *param_1)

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


/* ELF VA 0x0059c294 | FUN_0069c294 */

void FUN_0069c294(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x3d7337377f3932bf;
  local_50 = 0x3d7137af1f6b61d4;
  uStack_38 = 0xaf809b8a70;
  uStack_40 = 0xaaacaea78f0633b0;
  local_33 = 0x88aea9;
  uStack_30 = 0x8f86c88a76;
  uStack_68 = 0x3c7037317f9b61d4;
  local_70 = 0x69105f5f2f6a4bd5;
  uStack_58 = 0x5d11605e8f0533b6;
  uStack_60 = 0x3d7f37327f3c328e;
  if (((DAT_009843c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009843c8), iVar2 != 0)) {
    FUN_0069c380(&DAT_00984d80,&local_70);
    __cxa_atexit(FUN_0069c5b8,&DAT_00984d80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009843c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059c380 | FUN_0069c380 */

void FUN_0069c380(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 0069c5ec with catch @ 0069c558 */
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


/* ELF VA 0x0059c5b8 | FUN_0069c5b8 */

void FUN_0069c5b8(undefined8 *param_1)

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


/* ELF VA 0x0059c5d0 | FUN_0069c5d0 */

void FUN_0069c5d0(void)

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
  
                    /* try { // try from 0069c5dc to 0079c5eb has its CatchHandler @ 0069c618 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0069c5ec to 0079c643 has its CatchHandler @ 0069c558 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x3c7037317f9b61d4;
  local_60 = 0x69105f5f2f6a4bd5;
  uStack_48 = 0x5d11605e8f0533b6;
  uStack_50 = 0x3d7f37327f3c328e;
  uStack_38 = 0x5e1f6b61d4;
  local_40 = 0x6510c7b51f6b61d4;
  uStack_33 = 0x501165;
  uStack_30 = 0x8f166b68d4;
                    /* catch() { ... } // from try @ 0069c5dc with catch @ 0069c618 */
  if (((DAT_009843e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009843e0), iVar2 != 0)) {
    FUN_0069c6bc(&DAT_00984c40,&local_60);
    __cxa_atexit(FUN_0069c874,&DAT_00984c40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009843e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059c6bc | FUN_0069c6bc */

void FUN_0069c6bc(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 0069c884 with catch @ 0069c7f4 */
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


/* ELF VA 0x0059c874 | FUN_0069c874 */

void FUN_0069c874(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* try { // try from 0069c884 to 0079c8d3 has its CatchHandler @ 0069c7f4 */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0059c88c | FUN_0069c88c */

void FUN_0069c88c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0069c874 with catch @ 0069c8a8 */
  if (((DAT_009843f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009843f8), iVar1 != 0)) {
    DAT_009845aa = 1;
    DAT_009845a0 = 0xd2b00caa9b8caf5f;
    DAT_009845a8 = 0xd72c;
    __cxa_atexit(FUN_0069c960,&DAT_009845a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009843f8);
    return;
  }
  return;
}


/* ELF VA 0x0059c918 | FUN_0069c918 */

void FUN_0069c918(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd7;
    *param_1 = *param_1 ^ 0x91834de9abbdd76f;
  }
  return;
}


/* ELF VA 0x0059c960 | FUN_0069c960 */

void FUN_0069c960(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0059c970 | FUN_0069c970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0069c970(void)

{
  int iVar1;
  
  if (((DAT_00984408 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984408), iVar1 != 0)) {
    FUN_0069cca4();
    if (DAT_00984cb6 != '\0') {
      DAT_00984cb4 = DAT_00984cb4 ^ 0x4b;
      DAT_00984cb6 = '\0';
      DAT_00984cb5 = DAT_00984cb5 ^ 0xd3;
      _DAT_00984c80 = _DAT_00984c80 ^ 0x4509d34b5f0f115b;
      uRam0000000000984c88 = uRam0000000000984c88 ^ 0x4509d34b5f0f115b;
      _DAT_00984c90 = _DAT_00984c90 ^ 0x4509d34b5f0f115b;
      uRam0000000000984c98 = uRam0000000000984c98 ^ 0x4509d34b5f0f115b;
      _DAT_00984ca0 = _DAT_00984ca0 ^ 0x4509d34b5f0f115b;
      uRam0000000000984ca8 = uRam0000000000984ca8 ^ 0x4509d34b5f0f115b;
      DAT_00984cb0 = DAT_00984cb0 ^ 0x5f0f115b;
    }
    DAT_00984400 = &DAT_00984c80;
    FUN_00850a04(&DAT_00984408);
    return DAT_00984400;
  }
  return DAT_00984400;
}


/* ELF VA 0x0059ca74 | FUN_0069ca74 */

undefined * FUN_0069ca74(void)

{
  int iVar1;
  
  if (((DAT_00984420 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984420), iVar1 != 0)) {
    FUN_0069cf68();
    FUN_0069d19c(&DAT_00984a4b);
    DAT_00984418 = &DAT_00984a4b;
    FUN_00850a04(&DAT_00984420);
    return DAT_00984418;
  }
  return DAT_00984418;
}


/* ELF VA 0x0059cb10 | FUN_0069cb10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0069cb10(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0069cba4 with catch @ 0069cb1c */
  if (((DAT_00984438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984438), iVar1 != 0)) {
    FUN_0069d204();
    if (DAT_00984bb2 != '\0') {
      DAT_00984bb2 = '\0';
                    /* try { // try from 0069cb94 to 0079cba3 has its CatchHandler @ 0069cbc8 */
      DAT_00984bb0 = DAT_00984bb0 ^ 0x3b;
      DAT_00984bb1 = DAT_00984bb1 ^ 0x89;
                    /* try { // try from 0069cba4 to 0079cbf3 has its CatchHandler @ 0069cb1c */
      _DAT_00984b80 = _DAT_00984b80 ^ 0xd5bbc1f38d9b893b;
      uRam0000000000984b88 = uRam0000000000984b88 ^ 0xd5bbc1f38d9b893b;
      _DAT_00984b90 = _DAT_00984b90 ^ 0xd5bbc1f38d9b893b;
      uRam0000000000984b98 = uRam0000000000984b98 ^ 0xd5bbc1f38d9b893b;
      uRam0000000000984ba8 = uRam0000000000984ba8 ^ 0xd5bbc1f38d9b893b;
      _DAT_00984ba0 = _DAT_00984ba0 ^ 0xd5bbc1f38d9b893b;
    }
                    /* catch() { ... } // from try @ 0069cb94 with catch @ 0069cbc8 */
    DAT_00984430 = &DAT_00984b80;
    FUN_00850a04(&DAT_00984438);
    return DAT_00984430;
  }
  return DAT_00984430;
}


/* ELF VA 0x0059cc08 | FUN_0069cc08 */

undefined * FUN_0069cc08(void)

{
  int iVar1;
  
  if (((DAT_00984450 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984450), iVar1 != 0)) {
    FUN_0069d4a4();
    FUN_0069d6f0(&DAT_00984b16);
    DAT_00984448 = &DAT_00984b16;
    FUN_00850a04(&DAT_00984450);
                    /* try { // try from 0069cc74 to 0079cc83 has its CatchHandler @ 0069cca8 */
                    /* try { // try from 0069cc84 to 0079ccd3 has its CatchHandler @ 0069cbf4 */
    return DAT_00984448;
  }
  return DAT_00984448;
}


/* ELF VA 0x0059cca4 | FUN_0069cca4 */

void FUN_0069cca4(void)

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
  
                    /* catch() { ... } // from try @ 0069cc74 with catch @ 0069cca8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x95296f9be1dfab8b;
  local_60 = 0xcdd86b9be4df908a;
  uStack_48 = 0xf5d9f3f28fb1c1d3;
  uStack_50 = 0x948502f08fb1c1ea;
  uStack_38 = 0x3cb8e87c07b;
  local_40 = 0xc4d8639be4df938a;
  uStack_32 = 0x94b1;
  uStack_30 = 0xd3fb8f8dc0df;
  if (((DAT_00984410 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984410), iVar2 != 0)) {
    FUN_0069cd90(&DAT_00984c80,&local_60);
    __cxa_atexit(FUN_0069cf50,&DAT_00984c80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984410);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059cd90 | FUN_0069cd90 */

void FUN_0069cd90(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0069ceb0 with catch @ 0069ce20 */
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
                    /* try { // try from 0069cea0 to 0079ceaf has its CatchHandler @ 0069ced4 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 0069ceb0 to 0079ceff has its CatchHandler @ 0069ce20 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 0069cea0 with catch @ 0069ced4 */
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


/* ELF VA 0x0059cf50 | FUN_0069cf50 */

void FUN_0069cf50(undefined8 *param_1)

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


/* ELF VA 0x0059cf68 | FUN_0069cf68 */

void FUN_0069cf68(void)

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
  uStack_48 = 0xd987bf81e982c5cd;
  local_50 = 0xd9b6be158ce5a8a3;
  uStack_38 = 0xbfb5e8bdc453;
  uStack_40 = 0x7b521b46584735ce;
  local_32 = 0xd88f;
  uStack_30 = 0x6f85e9b7c4f7;
  if (((DAT_00984428 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984428), iVar2 != 0)) {
    FUN_0069d048(&DAT_00984a4b,&local_50);
    __cxa_atexit(FUN_0069d188,&DAT_00984a4b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984428);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059d048 | FUN_0069d048 */

void FUN_0069d048(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0069d11c with catch @ 0069d08c */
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
                    /* try { // try from 0069d10c to 0079d11b has its CatchHandler @ 0069d140 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0069d11c to 0079d16b has its CatchHandler @ 0069d08c */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0069d10c with catch @ 0069d140 */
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


/* ELF VA 0x0059d188 | FUN_0069d188 */

void FUN_0069d188(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0059d19c | FUN_0069d19c */

void FUN_0069d19c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x35;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x6f;
    param_1[1] = param_1[1] ^ 0x9376f3539351573;
    *param_1 = *param_1 ^ 0x9376f3539351573;
    param_1[3] = param_1[3] ^ 0x9376f3539351573;
    param_1[2] = param_1[2] ^ 0x9376f3539351573;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x39351573;
  }
  return;
}


/* ELF VA 0x0059d204 | FUN_0069d204 */

void FUN_0069d204(void)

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
  uStack_58 = 0x50511485d2a598b;
  local_60 = 0x50c11d3384b34eb;
  uStack_48 = 0xb4c9e14e5d2b5989;
  uStack_50 = 0x50511735c235981;
  uStack_38 = 0x53910775c2359bb;
  local_40 = 0x43310d3fffefd48;
  local_30 = 0x898b;
                    /* catch() { ... } // from try @ 0069d2d4 with catch @ 0069d24c */
  if (((DAT_00984440 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984440), iVar2 != 0)) {
    FUN_0069d2ec(&DAT_00984b80,&local_60);
    __cxa_atexit(FUN_0069d48c,&DAT_00984b80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984440);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059d2ec | FUN_0069d2ec */

void FUN_0069d2ec(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x32] = 1;
                    /* catch() { ... } // from try @ 0069d2c4 with catch @ 0069d2f8 */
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
                    /* catch() { ... } // from try @ 0069d478 with catch @ 0069d3e8 */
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
                    /* try { // try from 0069d468 to 0079d477 has its CatchHandler @ 0069d49c */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 0069d478 to 0079d4c7 has its CatchHandler @ 0069d3e8 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  return;
}


/* ELF VA 0x0059d48c | FUN_0069d48c */

void FUN_0069d48c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* catch() { ... } // from try @ 0069d468 with catch @ 0069d49c */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0059d4a4 | FUN_0069d4a4 */

void FUN_0069d4a4(void)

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
  uStack_58 = 0xa7d5773d8d6e815d;
  local_60 = 0xa7e476a9e809ec33;
  uStack_48 = 0x96;
  uStack_50 = 0x31dc2fd7d69815e;
  uStack_3f = 0xe3c7b52558d908e9;
  local_47 = 0xf7b42f587dbc23;
  uStack_40 = 0x33;
  if (((DAT_00984458 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984458), iVar2 != 0)) {
    FUN_0069d584(&DAT_00984b16,&local_60);
    __cxa_atexit(FUN_0069d6dc,&DAT_00984b16,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984458);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059d584 | FUN_0069d584 */

void FUN_0069d584(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0069d738 with catch @ 0069d6a8 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  return;
}


/* ELF VA 0x0059d6dc | FUN_0069d6dc */

void FUN_0069d6dc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0059d6f0 | FUN_0069d6f0 */

void FUN_0069d6f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
                    /* try { // try from 0069d728 to 0079d737 has its CatchHandler @ 0069d75c */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xe3;
    param_1[1] = param_1[1] ^ 0x7765a7895dd951e3;
    *param_1 = *param_1 ^ 0x7765a7895dd951e3;
    param_1[3] = param_1[3] ^ 0x7765a7895dd951e3;
    param_1[2] = param_1[2] ^ 0x7765a7895dd951e3;
    param_1[4] = param_1[4] ^ 0x7765a7895dd951e3;
  }
                    /* try { // try from 0069d738 to 0079d787 has its CatchHandler @ 0069d6a8 */
  return;
}


/* ELF VA 0x0059d73c | FUN_0069d73c */

undefined8 * FUN_0069d73c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *__ptr;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar8;
  
  __ptr = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
                    /* catch() { ... } // from try @ 0069d728 with catch @ 0069d75c */
  lVar11 = (long)puVar7 - (long)__ptr >> 4;
  uVar1 = lVar11 + 1;
  if (uVar1 >> 0x3c == 0) {
    uVar5 = param_1[2] - (long)__ptr >> 3;
    if (uVar5 <= uVar1) {
      uVar5 = uVar1;
    }
    if (0x7fffffffffffffef < (ulong)(param_1[2] - (long)__ptr)) {
      uVar5 = 0xfffffffffffffff;
    }
    if (uVar5 >> 0x3c == 0) {
      lVar4 = FUN_0086ab34(uVar5 * 0x10);
      lVar3 = param_2[1];
      puVar9 = (undefined8 *)(lVar4 + ((long)puVar7 - (long)__ptr));
      *puVar9 = *param_2;
      *(long *)(lVar4 + lVar11 * 0x10 + 8) = lVar3;
      if (lVar3 != 0) {
        FUN_0086d320(1,lVar3 + 8);
        __ptr = (undefined8 *)*param_1;
        puVar7 = (undefined8 *)param_1[1];
      }
      lVar4 = lVar4 + uVar5 * 0x10;
      puVar2 = puVar9 + 2;
      if (puVar7 == __ptr) {
        *param_1 = (long)puVar9;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar4;
      }
      else {
        do {
          puVar8 = puVar7 + -2;
          uVar12 = *puVar8;
          puVar10 = puVar9 + -2;
          puVar9[-1] = puVar7[-1];
          *puVar10 = uVar12;
          *puVar8 = 0;
          puVar7[-1] = 0;
          puVar7 = puVar8;
          puVar9 = puVar10;
        } while (puVar8 != __ptr);
        puVar7 = (undefined8 *)*param_1;
        puVar9 = (undefined8 *)param_1[1];
        *param_1 = (long)puVar10;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar4;
        __ptr = puVar9;
        for (; puVar9 != puVar7; puVar9 = puVar9 + -2) {
          plVar6 = (long *)puVar9[-1];
          if ((plVar6 != (long *)0x0) &&
             (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar11 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            FUN_00825464(plVar6);
          }
          __ptr = puVar7;
        }
      }
      if (__ptr != (undefined8 *)0x0) {
        free(__ptr);
      }
                    /* catch() { ... } // from try @ 0069d8f8 with catch @ 0069d868 */
      return puVar2;
    }
  }
  else {
    FUN_0069d8a4(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x0059d8a4 | FUN_0069d8a4 */

void FUN_0069d8a4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0059d8bc | FUN_0069d8bc */

undefined8 FUN_0069d8bc(void)

{
  int iVar1;
  
                    /* try { // try from 0069d8f8 to 0079d947 has its CatchHandler @ 0069d868 */
  if (((DAT_00984498 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984498), iVar1 != 0)) {
    FUN_0069db60();
    DAT_00984490 = FUN_0064579c(&DAT_009845d0);
                    /* catch() { ... } // from try @ 0069d8e8 with catch @ 0069d91c */
    FUN_00850a04(&DAT_00984498);
    return DAT_00984490;
  }
                    /* try { // try from 0069d8e8 to 0079d8f7 has its CatchHandler @ 0069d91c */
  return DAT_00984490;
}


/* ELF VA 0x0059d958 | FUN_0069d958 */

undefined8 FUN_0069d958(void)

{
  int iVar1;
  
  if (((DAT_009844b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009844b0), iVar1 != 0)) {
    FUN_0069dbec();
    DAT_009844a8 = FUN_0064579c(&DAT_009845e0);
    FUN_00850a04(&DAT_009844b0);
    return DAT_009844a8;
  }
  return DAT_009844a8;
}


/* ELF VA 0x0059d9f4 | FUN_0069d9f4 */

void FUN_0069d9f4(void)

{
  int iVar1;
  
  if (((DAT_00984470 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984470), iVar1 != 0)) {
    DAT_009845ba = 1;
    DAT_009845b0 = 0xbce025303100f3a5;
    DAT_009845b8 = 0x8ba5;
    __cxa_atexit(FUN_00644984,&DAT_009845b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984470);
    return;
  }
  return;
}


/* ELF VA 0x0059da80 | FUN_0069da80 */

void FUN_0069da80(void)

{
  int iVar1;
  
  if (((DAT_00984488 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984488), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0069db60 with catch @ 0069dad0 */
    DAT_009845ca = 1;
    DAT_009845c0 = 0xd8c098c0df9aafd7;
    DAT_009845c8 = 0xd7a4;
    __cxa_atexit(FUN_0069db50,&DAT_009845c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984488);
    return;
  }
  return;
}


/* ELF VA 0x0059db0c | FUN_0069db0c */

void FUN_0069db0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd7;
    *param_1 = *param_1 ^ 0x9bf3d983efabd7e7;
  }
  return;
}


/* ELF VA 0x0059db50 | FUN_0069db50 */

void FUN_0069db50(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0059db60 | FUN_0069db60 */

void FUN_0069db60(void)

{
  int iVar1;
  
  if (((DAT_009844a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009844a0), iVar1 != 0)) {
    DAT_009845da = 1;
    DAT_009845d0 = 0x16536e364ece25d3;
    DAT_009845d8 = 0x5dd3;
    __cxa_atexit(FUN_006457e0,&DAT_009845d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009844a0);
    return;
  }
                    /* catch() { ... } // from try @ 0069db50 with catch @ 0069db84 */
  return;
}


/* ELF VA 0x0059dbec | FUN_0069dbec */

void FUN_0069dbec(void)

{
  int iVar1;
  
  if (((DAT_009844b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009844b8), iVar1 != 0)) {
    DAT_009845ea = 1;
    DAT_009845e0 = 0x16536e364ece25d3;
    DAT_009845e8 = 0x5dd3;
    __cxa_atexit(FUN_006457e0,&DAT_009845e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009844b8);
    return;
  }
  return;
}


/* ELF VA 0x0059dc78 | FUN_0069dc78 */

void FUN_0069dc78(void)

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
  uStack_38 = 0x796464bb2590;
  local_40 = 0x2f321133354a0f91;
  uStack_32 = 0x7a53;
  uStack_30 = 0xa9c38f2b77c3;
  if (((DAT_009844d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009844d0), iVar2 != 0)) {
    FUN_0069dd58(&DAT_00984922,&local_40);
                    /* catch() { ... } // from try @ 0069ddac with catch @ 0069dd1c */
    __cxa_atexit(FUN_0069de18,&DAT_00984922,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009844d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059dd58 | FUN_0069dd58 */

void FUN_0069dd58(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0069dd9c to 0079ddab has its CatchHandler @ 0069ddd0 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0069ddac to 0079ddfb has its CatchHandler @ 0069dd1c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0069dd9c with catch @ 0069ddd0 */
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


/* ELF VA 0x0059de18 | FUN_0069de18 */

void FUN_0069de18(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0059de28 | FUN_0069de28 */

void FUN_0069de28(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xa9;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xe3;
    param_1[1] = param_1[1] ^ 0xabe3a9e3b59ba741;
    *param_1 = *param_1 ^ 0xabe3a9e3b59ba741;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb59ba741;
  }
  return;
}


/* ELF VA 0x0059de88 | FUN_0069de88 */

void FUN_0069de88(void)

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
  uStack_68 = 0x63cb63bb8c8bd7f7;
  local_70 = 0x63f66219e8eb9a95;
  uStack_58 = 0xba331e8d2eabb95;
  uStack_60 = 0x3a30ce97d85d7fe;
  uStack_48 = 0xddea8f94;
  local_50 = 0x93fc62828d8fd765;
  uStack_3c = 0x5d486e36d61cfd19;
  uStack_44 = 0x37a20be9;
  uStack_40 = 0xedeb8594;
  if (((DAT_009844e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009844e8), iVar2 != 0)) {
    FUN_004518b0(&DAT_00984cf8,&local_70);
    __cxa_atexit(FUN_00451aa0,&DAT_00984cf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009844e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059df74 | FUN_0069df74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069df74(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0069e010 with catch @ 0069df7c */
  if (((DAT_00984500 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984500), iVar1 != 0)) {
    DAT_00983c72 = 1;
    _DAT_00983c70 = 0xf770;
    __cxa_atexit(FUN_0069dff8,&DAT_00983c70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984500);
    return;
  }
  return;
}


/* ELF VA 0x0059dff8 | FUN_0069dff8 */

void FUN_0069dff8(undefined2 *param_1)

{
  *param_1 = 0;
                    /* try { // try from 0069e000 to 0079e00f has its CatchHandler @ 0069e03c */
  return;
}


/* ELF VA 0x0059e004 | FUN_0069e004 */

void FUN_0069e004(void)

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
  
                    /* try { // try from 0069e010 to 0079e067 has its CatchHandler @ 0069df7c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0069e000 with catch @ 0069e03c */
  uStack_68 = 0xe087d38cf01769ea;
  local_70 = 0xb5e6bbdba1e643eb;
  uStack_58 = 0xe087d3b8f1b43abb;
  uStack_60 = 0xe083d32b1b873bb9;
  uStack_48 = 0x8cda99e76aea;
  local_50 = 0xb1e6b6db93e7cbb4;
  uStack_3a = 0x3bbf1b53a86e182;
  uStack_42 = 0xe117;
  uStack_40 = 0xd3b3f18c3b81;
  if (((DAT_00984518 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984518), iVar2 != 0)) {
    FUN_0069e0f0(&DAT_00984d38,&local_70);
    __cxa_atexit(FUN_0069e2f0,&DAT_00984d38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984518);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059e0f0 | FUN_0069e0f0 */

void FUN_0069e0f0(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0059e2f0 | FUN_0069e2f0 */

void FUN_0069e2f0(undefined8 *param_1)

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


/* ELF VA 0x0059e308 | FUN_0069e308 */

void FUN_0069e308(ulong *param_1,undefined8 param_2)

{
  void *pvVar1;
  byte bVar2;
  long lVar3;
  byte *__s2;
  ulong uVar4;
  void *__ptr;
  int iVar5;
  char *__string;
  size_t sVar6;
  void *pvVar7;
  long lVar8;
  size_t sVar9;
  void *pvVar10;
  ulong local_80;
  size_t sStack_78;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  __string = (char *)(*(code *)(DAT_0095fff0 + 0x1b90c70))(param_2);
  if (__string == (char *)0x0) {
                    /* catch() { ... } // from try @ 0069e370 with catch @ 0069e3a4 */
    if (*(long *)(lVar3 + 0x28) == local_68) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    goto LAB_0069e5ec;
  }
  sVar6 = strnlen(__string,0x800);
                    /* try { // try from 0069e370 to 0079e37f has its CatchHandler @ 0069e3a4 */
  if (0xffffffffffffffef < sVar6) {
    if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_80);
    }
    goto LAB_0069e5ec;
  }
                    /* try { // try from 0069e380 to 0079e3cf has its CatchHandler @ 0069e2f0 */
  if (sVar6 < 0x17) {
    pvVar10 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar6 << 1));
    if (sVar6 != 0) goto LAB_0069e3d4;
  }
  else {
    pvVar10 = (void *)FUN_0086ab34((sVar6 | 0xf) + 1);
    local_80 = (sVar6 | 0xf) + 2;
    sStack_78 = sVar6;
    local_70 = pvVar10;
LAB_0069e3d4:
    memmove(pvVar10,__string,sVar6);
  }
  *(undefined1 *)((long)pvVar10 + sVar6) = 0;
  if (((DAT_00984528 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00984528), iVar5 != 0)) {
    FUN_0069e5f0();
    DAT_00984520 = (byte *)FUN_0069e680(&DAT_00984690);
    FUN_00850a04(&DAT_00984528);
  }
  __ptr = local_70;
  uVar4 = local_80;
  __s2 = DAT_00984520;
  pvVar10 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar10 = local_70;
  }
  sVar6 = strlen((char *)DAT_00984520);
  if (sVar6 == 0) {
    lVar8 = 0;
LAB_0069e460:
    FUN_00825f70(&local_80,0,lVar8);
    sVar6 = local_80 >> 1 & 0x7f;
    if ((local_80 & 1) != 0) {
      sVar6 = sStack_78;
    }
    if (sVar6 != 0) {
      pvVar10 = (void *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        pvVar10 = local_70;
      }
      if (*(char *)((long)pvVar10 + (sVar6 - 1)) != '/') {
        FUN_0081bba8(&local_80,0x2f);
      }
    }
    param_1[1] = sStack_78;
    *param_1 = local_80;
    param_1[2] = (ulong)local_70;
  }
  else {
    sVar9 = uVar4 >> 1 & 0x7f;
    if ((uVar4 & 1) != 0) {
      sVar9 = sStack_78;
    }
    if ((long)sVar6 <= (long)sVar9) {
      bVar2 = *__s2;
      pvVar1 = (void *)((long)pvVar10 + sVar9);
      pvVar7 = pvVar10;
      do {
        if ((0xfffffffffffffffe < sVar9 - sVar6) ||
           (pvVar7 = memchr(pvVar7,(uint)bVar2,(sVar9 - sVar6) + 1), pvVar7 == (void *)0x0)) break;
        iVar5 = memcmp(pvVar7,__s2,sVar6);
        if (iVar5 == 0) {
          if ((pvVar7 != pvVar1) && (lVar8 = (long)pvVar7 - (long)pvVar10, lVar8 != -1))
          goto LAB_0069e460;
          break;
        }
        pvVar7 = (void *)((long)pvVar7 + 1);
        sVar9 = (long)pvVar1 - (long)pvVar7;
                    /* catch() { ... } // from try @ 0069e5c4 with catch @ 0069e534 */
      } while ((long)sVar6 <= (long)sVar9);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if ((uVar4 & 1) != 0) {
      free(__ptr);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_0069e5ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059e5f0 | FUN_0069e5f0 */

void FUN_0069e5f0(void)

{
  int iVar1;
  
  if (((DAT_00984530 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984530), iVar1 != 0)) {
    DAT_00984690 = 0x2674bdecc439dcde;
    DAT_00984698 = 0xb821d2dd;
    DAT_0098469c = 0x1a3;
    __cxa_atexit(FUN_0069e6d4,&DAT_00984690,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984530);
    return;
  }
  return;
}


/* ELF VA 0x0059e680 | FUN_0069e680 */

void FUN_0069e680(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xa3;
    *param_1 = *param_1 ^ 0x652bf3a397759395;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x97759395;
  }
  return;
}


/* ELF VA 0x0059e6d4 | FUN_0069e6d4 */

void FUN_0069e6d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0059e6e4 | FUN_0069e6e4 */

void FUN_0069e6e4(void)

{
  int iVar1;
  
  if (((DAT_00984548 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984548), iVar1 != 0)) {
    DAT_009845fa = 1;
    DAT_009845f0 = 0x6d758f876e160706;
    DAT_009845f8 = 0x7501;
    __cxa_atexit(FUN_00407a3c,&DAT_009845f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984548);
    return;
  }
  return;
}


/* ELF VA 0x0059e770 | FUN_0069e770 */

void FUN_0069e770(void)

{
  int iVar1;
  
  if (((DAT_00984560 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984560), iVar1 != 0)) {
    DAT_0098460a = 1;
    DAT_00984600 = 0xdbbd9d43d29451c6;
    DAT_00984608 = 0x23c1;
    __cxa_atexit(FUN_0069e844,&DAT_00984600,&PTR_LOOP_008764b0);
                    /* try { // try from 0069e7f0 to 0079e7ff has its CatchHandler @ 0069e824 */
    FUN_00850a04(&DAT_00984560);
    return;
  }
  return;
}


/* ELF VA 0x0059e7fc | FUN_0069e7fc */

void FUN_0069e7fc(ulong *param_1)

{
                    /* try { // try from 0069e800 to 0079e84f has its CatchHandler @ 0069e770 */
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 0069e7f0 with catch @ 0069e824 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x23;
    *param_1 = *param_1 ^ 0xafc9b32fb3fd23a7;
  }
  return;
}


/* ELF VA 0x0059e844 | FUN_0069e844 */

void FUN_0069e844(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0059e854 | FUN_0069e854 */

void FUN_0069e854(ulong param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  
  puVar2 = DAT_009849a8;
  if (param_1 == 0) {
    return;
  }
  for (; puVar2 != (undefined8 *)0x0; puVar2 = (undefined8 *)*puVar2) {
    if ((ulong)puVar2[4] <= param_1) {
      if (param_1 <= (ulong)puVar2[4]) {
        return;
      }
      puVar2 = puVar2 + 1;
    }
  }
  if (*(long *)(DAT_0095fff0 + 0x3bfb2c0) == 0) {
    lVar4 = 0;
  }
  else {
    plVar1 = (long *)(*(code *)(DAT_0095fff0 + 0x1b7d9d8))
                               (param_1,*(long *)(DAT_0095fff0 + 0x3bfb2c0),8);
    lVar4 = *plVar1;
    if (lVar4 != 0) {
      FUN_0086d290(1,lVar4 + 8);
    }
  }
  puVar2 = DAT_009849a8;
  if (DAT_009849a8 == (undefined8 *)0x0) {
    puVar3 = &DAT_009849a8;
    puVar5 = puVar3;
  }
  else {
    do {
      while (puVar3 = puVar2, param_1 < (ulong)puVar3[4]) {
        puVar2 = (undefined8 *)*puVar3;
        puVar5 = puVar3;
        if ((undefined8 *)*puVar3 == (undefined8 *)0x0) goto LAB_0069e94c;
      }
      if (param_1 <= (ulong)puVar3[4]) {
        return;
      }
      puVar2 = (undefined8 *)puVar3[1];
    } while ((undefined8 *)puVar3[1] != (undefined8 *)0x0);
                    /* catch() { ... } // from try @ 0069e9d4 with catch @ 0069e948 */
    puVar5 = puVar3 + 1;
  }
LAB_0069e94c:
  puVar2 = (undefined8 *)FUN_0086ab34(0x38);
  puVar2[5] = lVar4;
  *(undefined1 *)(puVar2 + 6) = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = puVar3;
  *puVar5 = puVar2;
  plVar1 = DAT_009849a0;
  puVar2[4] = param_1;
  if ((long *)*plVar1 != (long *)0x0) {
    puVar2 = (undefined8 *)*puVar5;
    DAT_009849a0 = (long *)*plVar1;
  }
  FUN_003232f4(DAT_009849a8,puVar2);
  DAT_009849b0 = DAT_009849b0 + 1;
  return;
}


/* ELF VA 0x0059e9b8 | FUN_0069e9b8 */

void FUN_0069e9b8(ulong param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  
                    /* try { // try from 0069e9c4 to 0079e9d3 has its CatchHandler @ 0069ea00 */
                    /* try { // try from 0069e9d4 to 0079ea2b has its CatchHandler @ 0069e948 */
  FUN_00828ec4(&DAT_00984a74);
  if (DAT_009849c0 != (undefined8 *)0x0) {
    puVar4 = &DAT_009849c0;
    puVar6 = DAT_009849c0;
    do {
      puVar1 = puVar6;
                    /* catch() { ... } // from try @ 0069e9c4 with catch @ 0069ea00 */
      if ((ulong)puVar6[4] < param_1) {
        puVar1 = puVar4;
        puVar6 = puVar6 + 1;
      }
      puVar6 = (undefined8 *)*puVar6;
      puVar4 = puVar1;
    } while (puVar6 != (undefined8 *)0x0);
    if (((undefined8 **)puVar1 != &DAT_009849c0) && ((ulong)puVar1[4] <= param_1)) {
      puVar6 = puVar1;
      puVar4 = (undefined8 *)puVar1[1];
      if ((undefined8 *)puVar1[1] == (undefined8 *)0x0) {
        do {
          puVar5 = (undefined8 *)puVar6[2];
          bVar2 = (undefined8 *)*puVar5 != puVar6;
          puVar6 = puVar5;
        } while (bVar2);
      }
      else {
        do {
          puVar5 = puVar4;
          puVar4 = (undefined8 *)*puVar5;
        } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
      }
      if (DAT_009849b8 == puVar1) {
        DAT_009849b8 = puVar5;
      }
      DAT_009849c8 = DAT_009849c8 + -1;
      FUN_0036f124(DAT_009849c0,puVar1);
      free(puVar1);
    }
  }
  if (DAT_009849a8 != (undefined8 *)0x0) {
    puVar6 = DAT_009849a8;
    puVar4 = &DAT_009849a8;
    do {
      puVar1 = puVar6;
      if ((ulong)puVar6[4] < param_1) {
        puVar1 = puVar4;
        puVar6 = puVar6 + 1;
      }
      puVar6 = (undefined8 *)*puVar6;
      puVar4 = puVar1;
    } while (puVar6 != (undefined8 *)0x0);
    if (((undefined8 **)puVar1 != &DAT_009849a8) && ((ulong)puVar1[4] <= param_1)) {
      plVar7 = (long *)puVar1[5];
      puVar6 = puVar1;
      puVar4 = (undefined8 *)puVar1[1];
      if ((undefined8 *)puVar1[1] == (undefined8 *)0x0) {
        do {
          puVar5 = (undefined8 *)puVar6[2];
          bVar2 = (undefined8 *)*puVar5 != puVar6;
          puVar6 = puVar5;
        } while (bVar2);
      }
      else {
        do {
          puVar5 = puVar4;
          puVar4 = (undefined8 *)*puVar5;
        } while ((undefined8 *)*puVar5 != (undefined8 *)0x0);
      }
      if (DAT_009849a0 == puVar1) {
        DAT_009849a0 = puVar5;
      }
      DAT_009849b0 = DAT_009849b0 + -1;
      FUN_0036f124(DAT_009849a8,puVar1);
      free(puVar1);
      if ((plVar7 != (long *)0x0) && (iVar3 = FUN_0086d2f0(0xffffffff,plVar7 + 1), iVar3 == 1)) {
        (**(code **)(*plVar7 + 0x28))(plVar7);
      }
    }
  }
  FUN_00828ef0(&DAT_00984a74);
  return;
}


/* ELF VA 0x0059eb94 | FUN_0069eb94 */

void FUN_0069eb94(undefined8 *param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  if (param_1 != (undefined8 *)0x0) {
    FUN_0069eb94(*param_1);
    FUN_0069eb94(param_1[1]);
                    /* catch() { ... } // from try @ 0069ec54 with catch @ 0069ebc0 */
    if ((*(byte *)(param_1 + 9) & 1) != 0) {
      free((void *)param_1[0xb]);
    }
    plVar3 = (long *)param_1[8];
    if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)
       ) {
      bVar1 = *(byte *)(param_1 + 4);
    }
    else {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
      bVar1 = *(byte *)(param_1 + 4);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)param_1[6]);
    }
    free(param_1);
    return;
  }
  return;
}


/* ELF VA 0x0059ec34 | FUN_0069ec34 */

void FUN_0069ec34(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
                    /* try { // try from 0069ec44 to 0079ec53 has its CatchHandler @ 0069ec80 */
                    /* try { // try from 0069ec54 to 0079ecab has its CatchHandler @ 0069ebc0 */
    FUN_0069ec34(*param_1);
    FUN_0069ec34(param_1[1]);
    free(param_1);
    return;
  }
  return;
}


/* ELF VA 0x0059ec7c | FUN_0069ec7c */

void FUN_0069ec7c(undefined8 param_1,undefined8 *param_2)

{
                    /* catch() { ... } // from try @ 0069ec44 with catch @ 0069ec80 */
  if (param_2 != (undefined8 *)0x0) {
    FUN_0069ec7c(param_1,*param_2);
    FUN_0069ec7c(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x0059eccc | FUN_0069eccc */

void FUN_0069eccc(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008784c8;
  FUN_0082545c();
  return;
}


/* ELF VA 0x0059ece0 | FUN_0069ece0 */

void FUN_0069ece0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008784c8;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0059ed18 | FUN_0069ed18 */

void FUN_0069ed18(long param_1)

{
  long lVar1;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_0069ed78(&uStack_29,param_1 + 0x18);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059ed70 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0059ed78 | FUN_0069ed78 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0069ed78(undefined8 param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  void *__ptr;
  
  if ((*(byte *)(param_2 + 0x50) & 1) == 0) {
    bVar1 = *(byte *)(param_2 + 0x38);
  }
  else {
    free(*(void **)(param_2 + 0x60));
    bVar1 = *(byte *)(param_2 + 0x38);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_2 + 0x20);
  }
  else {
    free(*(void **)(param_2 + 0x48));
    bVar1 = *(byte *)(param_2 + 0x20);
  }
  if ((bVar1 & 1) == 0) {
    __ptr = *(void **)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  else {
    free(*(void **)(param_2 + 0x30));
    __ptr = *(void **)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  if (__ptr != (void *)0x0) {
    FUN_007dc574(__ptr);
    free(__ptr);
  }
  plVar3 = *(long **)(param_2 + 8);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    return;
  }
  return;
}


/* ELF VA 0x0059ee44 | FUN_0069ee44 */

bool FUN_0069ee44(undefined8 *param_1,ulong *param_2)

{
  size_t sVar1;
  void *__s1;
  long lVar2;
  char *__s2;
  bool bVar3;
  int iVar4;
  size_t __n;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  byte local_60 [8];
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((*param_2 & 1) == 0) {
    uStack_78 = param_2[1];
    local_80 = *param_2;
    local_70 = (void *)param_2[2];
  }
  else {
    FUN_002f188c(&local_80,param_2[2],param_2[1]);
  }
  FUN_007274b0(local_60,&local_80,0);
  if (((DAT_00984570 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00984570), iVar4 != 0)) {
    FUN_0069f060();
    DAT_00984568 = (char *)FUN_0069f138(&DAT_00984721);
    FUN_00850a04(&DAT_00984570);
  }
  __s2 = DAT_00984568;
                    /* catch() { ... } // from try @ 0069ef54 with catch @ 0069eec4 */
  __n = strlen(DAT_00984568);
  sVar1 = (ulong)(local_60[0] >> 1);
  if ((local_60[0] & 1) != 0) {
    sVar1 = local_58;
  }
  if (__n == sVar1) {
    if (__n == 0xffffffffffffffff) {
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(local_60);
      }
      goto LAB_0069f05c;
    }
    __s1 = (void *)((ulong)local_60 | 1);
    if ((local_60[0] & 1) != 0) {
      __s1 = local_50;
    }
    iVar4 = memcmp(__s1,__s2,__n);
    bVar3 = iVar4 == 0;
  }
  else {
    bVar3 = false;
  }
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  if ((local_80 & 1) != 0) {
                    /* try { // try from 0069ef54 to 0079efa3 has its CatchHandler @ 0069eec4 */
    free(local_70);
  }
  if (bVar3 == false) {
                    /* try { // try from 0069ef44 to 0079ef53 has its CatchHandler @ 0069ef78 */
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 0069ef44 with catch @ 0069ef78 */
      return false;
    }
  }
  else {
    FUN_00826250(*param_1,param_2 + 3);
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return bVar3;
    }
  }
LAB_0069f05c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059f060 | FUN_0069f060 */

void FUN_0069f060(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x399f8bf3ad5fde6e;
  local_40 = 0x4b98d0f4f75dd061;
  if (((DAT_00984578 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984578), iVar2 != 0)) {
    FUN_0069f160(&DAT_00984721,&local_40);
    __cxa_atexit(FUN_0069f1f0,&DAT_00984721,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984578);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0059f138 | FUN_0069f138 */

void FUN_0069f138(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x39f9ff878333bf07;
    *param_1 = *param_1 ^ 0x39f9ff878333bf07;
  }
  return;
}


/* ELF VA 0x0059f160 | FUN_0069f160 */

void FUN_0069f160(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0069f1a4 to 0079f1b3 has its CatchHandler @ 0069f1e0 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0069f1b4 to 0079f20b has its CatchHandler @ 0069f120 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0069f1a4 with catch @ 0069f1e0 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x0059f1f0 | FUN_0069f1f0 */

void FUN_0069f1f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0059f1fc | FUN_0069f1fc */

void FUN_0069f1fc(undefined8 *param_1,undefined8 param_2,size_t *param_3)

{
  undefined8 *puVar1;
  void *__s;
  undefined8 *puVar2;
  size_t __n;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x30);
  __n = *param_3;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar2 = puVar1 + 3;
  *puVar2 = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *puVar1 = &PTR_FUN_00878518;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1774(puVar2);
    }
    __s = (void *)FUN_0086ab34(__n);
    puVar1[3] = __s;
    puVar1[5] = (long)__s + __n;
    memset(__s,0,__n);
    puVar1[4] = (long)__s + __n;
  }
  *param_1 = puVar2;
  param_1[1] = puVar1;
  return;
}


/* ELF VA 0x0059f2cc | FUN_0069f2cc */

void FUN_0069f2cc(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878518;
  FUN_0082545c();
  return;
}


/* ELF VA 0x0059f2e4 | FUN_0069f2e4 */

void FUN_0069f2e4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878518;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0059f320 | FUN_0069f320 */

void FUN_0069f320(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x18);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x20) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x0059f33c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0059f344 | FUN_0069f344 */

void FUN_0069f344(undefined8 *param_1)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      if ((*(byte *)((long)__ptr + 0x48) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x58));
      }
      plVar2 = *(long **)((long)__ptr + 0x40);
      if ((plVar2 != (long *)0x0) &&
         (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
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


/* ELF VA 0x0059f3dc | _INIT_62 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_62(void)

{
                    /* catch() { ... } // from try @ 0069f47c with catch @ 0069f3ec */
  FUN_00828ddc(&DAT_00984a74);
  __cxa_atexit(FUN_00828ea4,&DAT_00984a74,&PTR_LOOP_008764b0);
  _DAT_00984940 = 0;
  DAT_00984950 = 0;
  ram0x00984948 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00984940,&PTR_LOOP_008764b0);
  DAT_00984968 = 0;
  DAT_00984960 = 0;
  DAT_00984958 = &DAT_00984960;
  __cxa_atexit(FUN_0068b848,&DAT_00984958,&PTR_LOOP_008764b0);
                    /* try { // try from 0069f46c to 0079f47b has its CatchHandler @ 0069f4a0 */
  __cxa_atexit(FUN_005e2cc8,&DAT_009846c0,&PTR_LOOP_008764b0);
                    /* try { // try from 0069f47c to 0079f4cb has its CatchHandler @ 0069f3ec */
  __cxa_atexit(FUN_005e2cc8,&DAT_009846d0,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005e2cc8,&DAT_009846e0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0069f46c with catch @ 0069f4a0 */
  DAT_00984970 = 0;
  DAT_00984980 = 0;
  DAT_00984978 = 0;
  __cxa_atexit(FUN_0068b854,&DAT_00984970,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_00828d70,&DAT_00984a9c,&PTR_LOOP_008764b0);
  _DAT_00984988 = 0;
  DAT_00984998 = 0;
  DAT_00984990 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_00984988,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005e2cc8,&DAT_009846f0,&PTR_LOOP_008764b0);
  DAT_009849b0 = 0;
  DAT_009849a8 = 0;
  DAT_009849a0 = &DAT_009849a8;
  __cxa_atexit(FUN_0068b90c,&DAT_009849a0,&PTR_LOOP_008764b0);
  DAT_009849c8 = 0;
  DAT_009849c0 = 0;
  DAT_009849b8 = &DAT_009849c0;
  __cxa_atexit(FUN_0068b918,&DAT_009849b8,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0059f554 | FUN_0069f554 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0069f554(long *param_1,byte *param_2,byte *param_3,long *param_4,uint param_5)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  byte bVar4;
  long lVar5;
  void *pvVar6;
  char *pcVar7;
  long *plVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong extraout_x1;
  byte *pbVar15;
  undefined8 *puVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong local_1a0;
  ulong uStack_198;
  void *local_190;
  undefined8 local_180;
  long *local_178;
  ulong local_170;
  undefined8 uStack_168;
  void *local_160;
  ulong local_158;
  ulong uStack_150;
  void *local_148;
  ulong *local_140;
  ulong local_138;
  void *local_130;
  byte local_128;
  undefined7 uStack_127;
  void *pvStack_120;
  char *local_118;
  undefined8 local_110;
  void *pvStack_108;
  char *local_100;
  undefined8 local_f8;
  ulong uStack_f0;
  void *local_e8;
  ulong local_e0;
  undefined1 local_d8;
  undefined8 local_d0;
  long *plStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a8;
  ulong uStack_a0;
  void *local_98;
  ulong uStack_90;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  bVar4 = *param_3;
  uVar18 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar18 = *(ulong *)(param_3 + 8);
  }
  if (uVar18 == 0x20) {
    pbVar15 = *(byte **)(param_3 + 0x10);
    if ((bVar4 & 1) == 0) {
      pbVar15 = param_3 + 1;
    }
                    /* catch() { ... } // from try @ 0069f6bc with catch @ 0069f634 */
                    /* try { // try from 0069f6ac to 0079f6bb has its CatchHandler @ 0069f6e0 */
                    /* try { // try from 0069f6bc to 0079f70b has its CatchHandler @ 0069f634 */
                    /* catch() { ... } // from try @ 0069f6ac with catch @ 0069f6e0 */
                    /* catch() { ... } // from try @ 0069f8f4 with catch @ 0069f858 */
                    /* try { // try from 0069f8e4 to 0079f8f3 has its CatchHandler @ 0069f920 */
                    /* try { // try from 0069f8f4 to 0079f94b has its CatchHandler @ 0069f858 */
                    /* catch() { ... } // from try @ 0069f8e4 with catch @ 0069f920 */
    if ((((((((0x36 < *pbVar15 - 0x30) ||
             ((1L << ((ulong)(*pbVar15 - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)) ||
            (0x36 < pbVar15[1] - 0x30)) ||
           (((1L << ((ulong)(pbVar15[1] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
            (0x36 < pbVar15[2] - 0x30)))) ||
          (((1L << ((ulong)(pbVar15[2] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
           ((0x36 < pbVar15[3] - 0x30 ||
            ((1L << ((ulong)(pbVar15[3] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)))))) ||
         ((0x36 < pbVar15[4] - 0x30 ||
          ((((((1L << ((ulong)(pbVar15[4] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
              (0x36 < pbVar15[5] - 0x30)) ||
             ((1L << ((ulong)(pbVar15[5] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)) ||
            (((0x36 < pbVar15[6] - 0x30 ||
              ((1L << ((ulong)(pbVar15[6] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)) ||
             ((0x36 < pbVar15[7] - 0x30 ||
              (((1L << ((ulong)(pbVar15[7] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
               (0x36 < pbVar15[8] - 0x30)))))))) ||
           ((1L << ((ulong)(pbVar15[8] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)))))) ||
        (((((0x36 < pbVar15[9] - 0x30 ||
            ((1L << ((ulong)(pbVar15[9] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)) ||
           (0x36 < pbVar15[10] - 0x30)) ||
          ((((1L << ((ulong)(pbVar15[10] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
            (0x36 < pbVar15[0xb] - 0x30)) ||
           (((1L << ((ulong)(pbVar15[0xb] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
            ((0x36 < pbVar15[0xc] - 0x30 ||
             ((1L << ((ulong)(pbVar15[0xc] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)))))))) ||
         ((0x36 < pbVar15[0xd] - 0x30 ||
          (((((1L << ((ulong)(pbVar15[0xd] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
             (0x36 < pbVar15[0xe] - 0x30)) ||
            ((1L << ((ulong)(pbVar15[0xe] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)) ||
           ((0x36 < pbVar15[0xf] - 0x30 ||
            ((1L << ((ulong)(pbVar15[0xf] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)))))))))) ||
       ((((((0x36 < pbVar15[0x10] - 0x30 ||
            (((1L << ((ulong)(pbVar15[0x10] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
             (0x36 < pbVar15[0x11] - 0x30)))) ||
           ((1L << ((ulong)(pbVar15[0x11] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)) ||
          ((((0x36 < pbVar15[0x12] - 0x30 ||
             ((1L << ((ulong)(pbVar15[0x12] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)) ||
            (0x36 < pbVar15[0x13] - 0x30)) ||
           ((((1L << ((ulong)(pbVar15[0x13] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
             (0x36 < pbVar15[0x14] - 0x30)) ||
            (((1L << ((ulong)(pbVar15[0x14] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
             ((0x36 < pbVar15[0x15] - 0x30 ||
              ((1L << ((ulong)(pbVar15[0x15] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)))))))))) ||
         ((0x36 < pbVar15[0x16] - 0x30 ||
          ((((1L << ((ulong)(pbVar15[0x16] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
            (0x36 < pbVar15[0x17] - 0x30)) ||
           ((1L << ((ulong)(pbVar15[0x17] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)))))) ||
        (((0x36 < pbVar15[0x18] - 0x30 ||
          ((1L << ((ulong)(pbVar15[0x18] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)) ||
         ((((0x36 < pbVar15[0x19] - 0x30 ||
            (((1L << ((ulong)(pbVar15[0x19] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
             (0x36 < pbVar15[0x1a] - 0x30)))) ||
           ((1L << ((ulong)(pbVar15[0x1a] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)) ||
          ((((((0x36 < pbVar15[0x1b] - 0x30 ||
               ((1L << ((ulong)(pbVar15[0x1b] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)) ||
              (0x36 < pbVar15[0x1c] - 0x30)) ||
             (((1L << ((ulong)(pbVar15[0x1c] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0 ||
              (0x36 < pbVar15[0x1d] - 0x30)))) ||
            ((1L << ((ulong)(pbVar15[0x1d] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)) ||
           (((0x36 < pbVar15[0x1e] - 0x30 ||
             ((1L << ((ulong)(pbVar15[0x1e] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0)) ||
            ((0x36 < pbVar15[0x1f] - 0x30 ||
             ((1L << ((ulong)(pbVar15[0x1f] - 0x30) & 0x3f) & 0x7e0000000003ffU) == 0))))))))))))))
    goto LAB_006a0564;
    if ((ulong)((param_4[1] - *param_4 >> 3) * -0x5555555555555555) < 0x2001) {
      uVar18 = *(ulong *)(param_2 + 8);
      pbVar15 = *(byte **)(param_2 + 0x10);
      local_140 = (ulong *)0x0;
      local_138 = 0;
      local_130 = (void *)0x0;
      if ((*param_2 & 1) == 0) {
        pbVar15 = param_2 + 1;
        uVar18 = (ulong)(*param_2 >> 1);
      }
      FUN_00414fb0(&local_140,pbVar15,pbVar15 + uVar18);
      local_158 = 0;
      uStack_150 = 0;
      local_148 = (void *)0x0;
      FUN_00414fb0(&local_158,"config/custom-resources/generations","");
      FUN_00633124(&local_110,&local_140,&local_158);
      local_170 = 0;
      uStack_168 = 0;
      local_160 = (void *)0x0;
      uVar18 = (ulong)(*param_3 >> 1);
      pbVar15 = param_3 + 1;
      if ((*param_3 & 1) != 0) {
        uVar18 = *(ulong *)(param_3 + 8);
        pbVar15 = *(byte **)(param_3 + 0x10);
      }
      FUN_00414fb0(&local_170,pbVar15,pbVar15 + uVar18);
      FUN_00633124(&local_128,&local_110,&local_170);
      if ((local_170 & 1) != 0) {
                    /* catch() { ... } // from try @ 0069fcb0 with catch @ 0069fc20 */
        free(local_160);
      }
      if (((ulong)local_110 & 1) != 0) {
        free(local_100);
      }
      if ((local_158 & 1) != 0) {
        free(local_148);
      }
      if (((ulong)local_140 & 1) != 0) {
        free(local_130);
      }
      FUN_0084f698(&local_110,&local_128,0);
      FUN_0084f4c4(&local_140,&local_128,0);
      uVar18 = (ulong)local_140 >> 1 & 0x7f;
      pvVar2 = (void *)((ulong)&local_140 | 1);
      if (((ulong)local_140 & 1) != 0) {
        uVar18 = local_138;
        pvVar2 = local_130;
      }
      iVar9 = FUN_0082424c(&local_110,pvVar2,uVar18);
      if (((ulong)local_140 & 1) != 0) {
        free(local_130);
      }
      if (((ulong)local_110 & 1) != 0) {
        free(local_100);
      }
      if (iVar9 == 0) {
        if ((local_128 & 1) == 0) {
          local_110 = (void *)CONCAT71(uStack_127,local_128);
          pvStack_108 = pvStack_120;
          local_100 = local_118;
        }
        else {
          FUN_002f188c(&local_110,local_118,pvStack_120);
        }
                    /* catch() { ... } // from try @ 0069fca0 with catch @ 0069fcd4 */
        local_140 = (ulong *)0x6d6f747375630c;
        FUN_0072c268(&local_180,&local_110,&local_140);
        if (((ulong)local_140 & 1) != 0) {
          free(local_130);
        }
        if (((ulong)local_110 & 1) != 0) {
          free(local_100);
        }
        puVar10 = (undefined8 *)FUN_0086ab34(0x230);
        puVar17 = (ulong *)*param_4;
        puVar3 = (ulong *)param_4[1];
        *puVar10 = &DAT_00878098;
        puVar10[1] = 0;
        puVar10[0x3f] = 0;
        puVar10[0x40] = puVar10 + 0x41;
        local_140 = &local_138;
        puVar16 = puVar10 + 3;
        puVar10[4] = 0;
        *puVar16 = 0;
        puVar10[0x36] = 0;
        puVar10[0x35] = 0;
        puVar10[0x22] = 0;
        puVar10[0x21] = 0;
        puVar10[0x24] = 0;
        puVar10[0x23] = 0;
        puVar10[0x26] = 0;
        puVar10[0x25] = 0;
        puVar10[0x28] = 0;
        puVar10[0x27] = 0;
        puVar10[0x2a] = 0;
        puVar10[0x29] = 0;
        puVar10[0x2c] = 0;
        puVar10[0x2b] = 0;
        puVar10[0x2e] = 0;
        puVar10[0x2d] = 0;
        puVar10[0x30] = 0;
        puVar10[0x2f] = 0;
        puVar10[0x32] = 0;
        puVar10[0x31] = 0;
        puVar10[0x34] = 0;
        puVar10[0x33] = 0;
        puVar10[0x3a] = 0;
        puVar10[0x39] = 0;
        puVar10[0x3c] = 0;
        puVar10[0x3b] = 0;
        puVar10[0x3e] = 0;
        puVar10[0x3d] = 0;
        *(undefined4 *)(puVar10 + 0x35) = 0x3f800000;
        *(undefined4 *)(puVar10 + 0x3a) = 0x3f800000;
        *(undefined4 *)(puVar10 + 0x3f) = 0x3f800000;
        puVar10[2] = 0;
        puVar10[6] = 0;
        puVar10[5] = 0;
        puVar10[8] = 0;
        puVar10[7] = 0;
        puVar10[10] = 0;
        puVar10[9] = 0;
        puVar10[0xc] = 0;
        puVar10[0xb] = 0;
        puVar10[0xe] = 0;
        puVar10[0xd] = 0;
        puVar10[0x10] = 0;
        puVar10[0xf] = 0;
        puVar10[0x12] = 0;
        puVar10[0x11] = 0;
        puVar10[0x14] = 0;
        puVar10[0x13] = 0;
        puVar10[0x16] = 0;
        puVar10[0x15] = 0;
        puVar10[0x18] = 0;
        puVar10[0x17] = 0;
        puVar10[0x1a] = 0;
        puVar10[0x19] = 0;
        puVar10[0x1c] = 0;
        puVar10[0x1b] = 0;
        puVar10[0x1e] = 0;
        puVar10[0x1d] = 0;
        puVar10[0x20] = 0;
        puVar10[0x1f] = 0;
        puVar10[0x38] = 0;
        puVar10[0x37] = 0;
        puVar10[0x37] = 0;
        puVar10[0x36] = 0;
        puVar10[0x39] = 0;
        puVar10[0x38] = 0;
        puVar10[0x3c] = 0;
        puVar10[0x3b] = 0;
        puVar10[0x3e] = 0;
        puVar10[0x3d] = 0;
        puVar10[0x41] = 0;
        puVar10[0x43] = 0;
        puVar10[0x42] = 0;
        puVar10[0x45] = 0;
        puVar10[0x44] = 0;
        local_138 = 0;
        *param_1 = (long)puVar16;
        param_1[1] = (long)puVar10;
        local_130 = (void *)0x0;
        if (puVar17 != puVar3) {
          uVar18 = 0;
          do {
            if ((*puVar17 & 1) == 0) {
              local_190 = (void *)puVar17[2];
              uStack_198 = puVar17[1];
              local_1a0 = *puVar17;
            }
            else {
              FUN_002f188c(&local_1a0,puVar17[2],puVar17[1]);
            }
                    /* catch() { ... } // from try @ 0069fed8 with catch @ 0069fe50 */
            FUN_007274b0(&local_158,&local_1a0,0);
            if ((local_1a0 & 1) != 0) {
              free(local_190);
            }
            uVar1 = local_158 >> 1 & 0x7f;
            if ((local_158 & 1) != 0) {
              uVar1 = uStack_150;
            }
            if ((uVar1 == 0) ||
               ((lVar11 = FUN_00825c04(&local_158,0x2f,0), lVar11 != -1 &&
                (iVar9 = FUN_00826168(&local_158,0,5,"__db/"), iVar9 != 0)))) {
LAB_006a0410:
              uVar13 = FUN_0086ac5c(0x10);
              uVar14 = FUN_006a0b84();
              FUN_008257ac(uVar13,uVar14);
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_006a08d0;
            }
            uVar1 = local_158 >> 1 & 0x7f;
            if ((local_158 & 1) != 0) {
              uVar1 = uStack_150;
            }
                    /* try { // try from 0069fec8 to 0079fed7 has its CatchHandler @ 0069fefc */
            if (uVar1 < 5) goto LAB_006a0410;
            pvVar2 = (void *)((ulong)&local_158 | 1);
            if ((local_158 & 1) != 0) {
              pvVar2 = local_148;
            }
                    /* try { // try from 0069fed8 to 0079ff27 has its CatchHandler @ 0069fe50 */
            iVar9 = *(int *)((long)pvVar2 + (uVar1 - 4));
            local_110._0_5_ = CONCAT41(iVar9,8);
                    /* catch() { ... } // from try @ 0069fec8 with catch @ 0069fefc */
            if ((iVar9 != 0x7874622e) ||
               (FUN_003a9e80(&local_140,&local_158,&local_158), (extraout_x1 & 1) == 0))
            goto LAB_006a0410;
            local_110 = (void *)0x0;
            pvStack_108 = (void *)0x0;
            local_100 = (char *)0x0;
            puVar12 = (ulong *)FUN_00728844(local_180,&local_158,&local_110);
            if (((ulong)local_110 & 1) != 0) {
              free(local_100);
            }
            if (puVar12 == (ulong *)0x0) {
              uVar13 = FUN_0086ac5c(0x10);
              uVar14 = FUN_006a0c50();
              FUN_0081c2fc(&local_110,uVar14,puVar17);
              FUN_00825718(uVar13,&local_110);
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_006a08d0;
            }
            FUN_0072bc24(&local_110,puVar12);
            if ((param_5 != 0) && ((param_5 < local_f8._4_4_ || (param_5 < (uint)uStack_f0)))) {
              uVar13 = FUN_0086ac5c(0x10);
              uVar14 = FUN_006a0cec();
              FUN_0081c2fc(&local_170,uVar14,puVar17);
              FUN_00825718(uVar13,&local_170);
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_006a08d0;
            }
            uVar18 = (long)pvStack_108 + (uVar18 - (long)local_110);
            if (0x10000000 < uVar18) {
              uVar13 = FUN_0086ac5c(0x10);
              uVar14 = FUN_006a0e00();
              FUN_008257ac(uVar13,uVar14);
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_006a08d0;
            }
            if ((*puVar12 & 1) == 0) {
              local_b0 = (void *)puVar12[2];
              uStack_b8 = puVar12[1];
              local_c0 = *puVar12;
            }
            else {
              FUN_002f188c(&local_c0,puVar12[2],puVar12[1]);
            }
            if ((puVar12[3] & 1) == 0) {
              local_98 = (void *)puVar12[5];
              uStack_a0 = puVar12[4];
              local_a8 = puVar12[3];
            }
            else {
              FUN_002f188c(&local_a8,puVar12[5],puVar12[4]);
            }
            uStack_7c = *(undefined8 *)((long)puVar12 + 0x44);
            uStack_90 = puVar12[6];
            uStack_80 = (undefined4)((ulong)*(undefined8 *)((long)puVar12 + 0x3c) >> 0x20);
            uStack_88 = (undefined4)puVar12[7];
            local_84 = (undefined4)(puVar12[7] >> 0x20);
            FUN_0072805c(puVar16,&local_c0);
                    /* catch() { ... } // from try @ 006a007c with catch @ 0069ffec */
            if ((local_a8 & 1) != 0) {
              free(local_98);
            }
            if ((local_c0 & 1) != 0) {
              free(local_b0);
            }
            if (local_110 != (void *)0x0) {
              pvStack_108 = local_110;
              free(local_110);
            }
            if ((local_158 & 1) != 0) {
              free(local_148);
            }
            puVar17 = puVar17 + 3;
          } while (puVar17 != puVar3);
        }
        FUN_00826250(puVar10 + 0x1a,param_3);
        if ((local_128 & 1) == 0) {
          local_110 = (void *)CONCAT71(uStack_127,local_128);
          pvStack_108 = pvStack_120;
          local_100 = local_118;
        }
        else {
                    /* try { // try from 006a006c to 007a007b has its CatchHandler @ 006a00a0 */
          FUN_002f188c(&local_110,local_118,pvStack_120);
        }
                    /* try { // try from 006a007c to 007a00cb has its CatchHandler @ 0069ffec */
        if ((*(byte *)(puVar10 + 0x1d) & 1) != 0) {
          free((void *)puVar10[0x1f]);
        }
        pcVar7 = local_100;
        pvVar6 = pvStack_108;
        pvVar2 = local_110;
        local_110 = (void *)0x0;
        pvStack_108 = (void *)0x0;
        local_100 = (char *)0x0;
                    /* catch() { ... } // from try @ 006a006c with catch @ 006a00a0 */
        puVar10[0x1e] = pvVar6;
        puVar10[0x1d] = pvVar2;
        puVar10[0x1f] = pcVar7;
        FUN_00414fb0(&local_110,"NEIZZIR/custom_active.astc.zip","");
        FUN_00633124(&local_158,&local_128,&local_110);
        if (((ulong)local_110 & 1) != 0) {
          free(local_100);
        }
        FUN_00850688(&local_110,&local_158,0);
        if ((char)local_110 == '\x01') {
          uVar18 = FUN_0085023c(&local_158,0);
          local_100 = (char *)FUN_0086ab34(0x20);
          builtin_strncpy(local_100,"NEIZZIR/custom_active.astc.zip",0x1f);
          pvStack_108 = (void *)0x1e;
          local_110 = (void *)0x21;
          if ((local_158 & 1) == 0) {
            uStack_f0 = uStack_150;
            local_f8 = local_158;
            local_e8 = local_148;
          }
          else {
            FUN_002f188c(&local_f8,local_148,uStack_150);
          }
          puVar17 = (ulong *)puVar10[8];
          local_d8 = 0;
          local_d0 = 0;
          plStack_c8 = (long *)0x0;
          local_e0 = uVar18;
          if (puVar17 < (ulong *)puVar10[9]) {
            puVar17[2] = (ulong)local_100;
            puVar17[1] = (ulong)pvStack_108;
            *puVar17 = (ulong)local_110;
            pvStack_108 = (void *)0x0;
            local_100 = (char *)0x0;
            local_110 = (void *)0x0;
            puVar17[4] = uStack_f0;
            puVar17[3] = local_f8;
            puVar17[5] = (ulong)local_e8;
            uStack_f0 = 0;
            local_e8 = (void *)0x0;
            local_f8 = 0;
            *(undefined1 *)(puVar17 + 7) = 0;
            puVar17[6] = uVar18;
            puVar17[9] = 0;
            puVar17[8] = 0;
            local_d0 = 0;
            plStack_c8 = (long *)0x0;
            puVar10[8] = puVar17 + 10;
          }
          else {
            uVar13 = FUN_00518af4(puVar10 + 7,&local_110);
            plVar8 = plStack_c8;
                    /* catch() { ... } // from try @ 006a0280 with catch @ 006a01e8 */
            puVar10[8] = uVar13;
            if ((plStack_c8 != (long *)0x0) &&
               (lVar11 = FUN_0086d350(0xffffffffffffffff,plStack_c8 + 1), lVar11 == 0)) {
              (**(code **)(*plVar8 + 0x10))(plVar8);
              FUN_00825464(plVar8);
            }
          }
          if ((local_f8 & 1) != 0) {
            free(local_e8);
          }
          if (((ulong)local_110 & 1) != 0) {
            free(local_100);
          }
          lVar11 = *param_1;
          local_100 = (char *)FUN_0086ab34(0x30);
          builtin_strncpy(local_100,"NEIZZIR/custom_active.astc.zip.tmb",0x23);
          pvStack_108 = (void *)0x22;
          local_110 = (void *)0x31;
                    /* try { // try from 006a0270 to 007a027f has its CatchHandler @ 006a02ac */
          if ((local_158 & 1) == 0) {
                    /* try { // try from 006a0280 to 007a02d7 has its CatchHandler @ 006a01e8 */
            uStack_f0 = uStack_150;
            local_f8 = local_158;
            local_e8 = local_148;
          }
          else {
            FUN_002f188c(&local_f8,local_148,uStack_150);
          }
          local_d8 = 0;
          local_d0 = 0;
          plStack_c8 = (long *)0x0;
          puVar10 = *(undefined8 **)(lVar11 + 0x28);
                    /* catch() { ... } // from try @ 006a0270 with catch @ 006a02ac */
          if (puVar10 < *(undefined8 **)(lVar11 + 0x30)) {
            puVar10[2] = local_100;
            puVar10[1] = pvStack_108;
            *puVar10 = local_110;
            pvStack_108 = (void *)0x0;
            local_100 = (char *)0x0;
            local_110 = (void *)0x0;
            puVar10[4] = uStack_f0;
            puVar10[3] = local_f8;
            puVar10[5] = local_e8;
            uStack_f0 = 0;
            local_e8 = (void *)0x0;
            local_f8 = 0;
            *(undefined1 *)(puVar10 + 7) = 0;
            puVar10[6] = uVar18;
            puVar10[9] = 0;
            puVar10[8] = 0;
            local_d0 = 0;
            plStack_c8 = (long *)0x0;
            *(undefined8 **)(lVar11 + 0x28) = puVar10 + 10;
            local_e0 = uVar18;
          }
          else {
            local_e0 = uVar18;
            uVar13 = FUN_00518af4(lVar11 + 0x20,&local_110);
            plVar8 = plStack_c8;
            *(undefined8 *)(lVar11 + 0x28) = uVar13;
            if ((plStack_c8 != (long *)0x0) &&
               (lVar11 = FUN_0086d350(0xffffffffffffffff,plStack_c8 + 1), lVar11 == 0)) {
              (**(code **)(*plVar8 + 0x10))(plVar8);
              FUN_00825464(plVar8);
            }
          }
          if ((local_f8 & 1) != 0) {
            free(local_e8);
          }
          if (((ulong)local_110 & 1) != 0) {
            free(local_100);
          }
        }
        if ((local_158 & 1) != 0) {
          free(local_148);
        }
        FUN_003234a8(&local_140,local_138);
        if ((local_178 != (long *)0x0) &&
           (lVar11 = FUN_0086d350(0xffffffffffffffff,local_178 + 1), lVar11 == 0)) {
          (**(code **)(*local_178 + 0x10))(local_178);
          FUN_00825464(local_178);
        }
        if ((local_128 & 1) != 0) {
          free(local_118);
        }
        if (*(long *)(lVar5 + 0x28) == local_70) {
          return;
        }
      }
      else {
        uVar13 = FUN_0086ac5c(0x10);
        uVar14 = FUN_006a0ae8();
        FUN_008257ac(uVar13,uVar14);
        if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 0069fca0 to 0079fcaf has its CatchHandler @ 0069fcd4 */
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0069fcb0 to 0079fcff has its CatchHandler @ 0069fc20 */
          FUN_0086ad7c(uVar13,&PTR_PTR_0087b328,FUN_00850f64);
        }
      }
      goto LAB_006a08d0;
    }
    uVar14 = FUN_0086ac5c(0x10);
    uVar13 = FUN_006a09e0();
    FUN_008257ac(uVar14,uVar13);
  }
  else {
LAB_006a0564:
    uVar14 = FUN_0086ac5c(0x10);
    uVar13 = FUN_006a08d4();
                    /* catch() { ... } // from try @ 006a060c with catch @ 006a057c */
    FUN_008257ac(uVar14,uVar13);
  }
  if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar14,&PTR_PTR_0087b328,FUN_00850f64);
  }
LAB_006a08d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a08d4 | FUN_006a08d4 */

undefined8 * FUN_006a08d4(void)

{
  int iVar1;
  
  if (((DAT_00984e38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984e38), iVar1 != 0)) {
    FUN_006a1ef0();
    if (DAT_00984f8b != '\0') {
      DAT_00984f8b = '\0';
      DAT_00984f60 = DAT_00984f60 ^ 0xefc7bf81a1d573c5;
      DAT_00984f68 = DAT_00984f68 ^ 0xefc7bf81a1d573c5;
      DAT_00984f88 = DAT_00984f88 ^ 0xc5;
      DAT_00984f70 = DAT_00984f70 ^ 0xefc7bf81a1d573c5;
      DAT_00984f78 = DAT_00984f78 ^ 0xefc7bf81a1d573c5;
      DAT_00984f89 = DAT_00984f89 ^ 0x73;
      DAT_00984f80 = DAT_00984f80 ^ 0xefc7bf81a1d573c5;
      DAT_00984f8a = DAT_00984f8a ^ 0xd5;
    }
    DAT_00984e30 = &DAT_00984f60;
    FUN_00850a04(&DAT_00984e38);
    return DAT_00984e30;
  }
  return DAT_00984e30;
}


/* ELF VA 0x005a09e0 | FUN_006a09e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006a09e0(void)

{
  int iVar1;
  
  if (((DAT_00984e50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984e50), iVar1 != 0)) {
    FUN_006a214c();
                    /* catch() { ... } // from try @ 006a0abc with catch @ 006a0a2c */
    if (DAT_00985006 != '\0') {
      DAT_00985006 = '\0';
      _DAT_00984fd0 = _DAT_00984fd0 ^ 0x89f52b3945a9b135;
      uRam0000000000984fd8 = uRam0000000000984fd8 ^ 0x89f52b3945a9b135;
      _DAT_00984fe0 = _DAT_00984fe0 ^ 0x89f52b3945a9b135;
      uRam0000000000984fe8 = uRam0000000000984fe8 ^ 0x89f52b3945a9b135;
      _DAT_00984ff0 = _DAT_00984ff0 ^ 0x89f52b3945a9b135;
      uRam0000000000984ff8 = uRam0000000000984ff8 ^ 0x89f52b3945a9b135;
      DAT_00985004 = DAT_00985004 ^ 0x39;
      DAT_00985005 = DAT_00985005 ^ 0x2b;
      DAT_00985000 = DAT_00985000 ^ 0x45a9b135;
    }
                    /* try { // try from 006a0aac to 007a0abb has its CatchHandler @ 006a0ae0 */
    DAT_00984e48 = &DAT_00984fd0;
    FUN_00850a04(&DAT_00984e50);
                    /* try { // try from 006a0abc to 007a0b0b has its CatchHandler @ 006a0a2c */
    return DAT_00984e48;
  }
  return DAT_00984e48;
}


/* ELF VA 0x005a0ae8 | FUN_006a0ae8 */

undefined * FUN_006a0ae8(void)

{
  int iVar1;
  
  if (((DAT_00984e68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984e68), iVar1 != 0)) {
    FUN_006a240c();
    FUN_006a2650(&DAT_00984f08);
    DAT_00984e60 = &DAT_00984f08;
    FUN_00850a04(&DAT_00984e68);
    return DAT_00984e60;
  }
  return DAT_00984e60;
}


/* ELF VA 0x005a0b84 | FUN_006a0b84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006a0b84(void)

{
  int iVar1;
  
  if (((DAT_00984e80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984e80), iVar1 != 0)) {
    FUN_006a2690();
    if (DAT_00984fc0 != '\0') {
      DAT_00984fc0 = '\0';
      _DAT_00984f90 = _DAT_00984f90 ^ 0x39e3c19bbb935373;
      uRam0000000000984f98 = uRam0000000000984f98 ^ 0x39e3c19bbb935373;
      _DAT_00984fa0 = _DAT_00984fa0 ^ 0x39e3c19bbb935373;
      uRam0000000000984fa8 = uRam0000000000984fa8 ^ 0x39e3c19bbb935373;
      _DAT_00984fb0 = _DAT_00984fb0 ^ 0x39e3c19bbb935373;
      uRam0000000000984fb8 = uRam0000000000984fb8 ^ 0x39e3c19bbb935373;
    }
    DAT_00984e78 = &DAT_00984f90;
    FUN_00850a04(&DAT_00984e80);
    return DAT_00984e78;
  }
  return DAT_00984e78;
}


/* ELF VA 0x005a0c50 | FUN_006a0c50 */

undefined * FUN_006a0c50(void)

{
  int iVar1;
  
  if (((DAT_00984e98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984e98), iVar1 != 0)) {
    FUN_006a2914();
    FUN_006a2b68(&DAT_00984f31);
    DAT_00984e90 = &DAT_00984f31;
    FUN_00850a04(&DAT_00984e98);
                    /* try { // try from 006a0cc4 to 007a0cd3 has its CatchHandler @ 006a0cf8 */
    return DAT_00984e90;
  }
  return DAT_00984e90;
}


/* ELF VA 0x005a0cec | FUN_006a0cec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006a0cec(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006a0cc4 with catch @ 006a0cf8 */
  if (((DAT_00984eb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984eb0), iVar1 != 0)) {
    FUN_006a2bc4();
    if (DAT_00985087 != '\0') {
      _DAT_00985050 = _DAT_00985050 ^ 0x7d0149afab056bdd;
      uRam0000000000985058 = uRam0000000000985058 ^ 0x7d0149afab056bdd;
      _DAT_00985060 = _DAT_00985060 ^ 0x7d0149afab056bdd;
      uRam0000000000985068 = uRam0000000000985068 ^ 0x7d0149afab056bdd;
      _DAT_00985070 = _DAT_00985070 ^ 0x7d0149afab056bdd;
      uRam0000000000985078 = uRam0000000000985078 ^ 0x7d0149afab056bdd;
      DAT_00985084 = DAT_00985084 ^ 0xaf;
      DAT_00985085 = DAT_00985085 ^ 0x49;
      DAT_00985086 = DAT_00985086 ^ 1;
      DAT_00985087 = '\0';
      DAT_00985080 = DAT_00985080 ^ 0xab056bdd;
    }
    DAT_00984ea8 = &DAT_00985050;
    FUN_00850a04(&DAT_00984eb0);
    return DAT_00984ea8;
  }
  return DAT_00984ea8;
}


/* ELF VA 0x005a0e00 | FUN_006a0e00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006a0e00(void)

{
  int iVar1;
  
  if (((DAT_00984ec8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984ec8), iVar1 != 0)) {
    FUN_006a2e8c();
    if (DAT_00985046 != '\0') {
                    /* catch() { ... } // from try @ 006a0f18 with catch @ 006a0e8c */
      DAT_00985046 = '\0';
      _DAT_00985010 = _DAT_00985010 ^ 0x8707dd23b1c9b5ef;
      uRam0000000000985018 = uRam0000000000985018 ^ 0x8707dd23b1c9b5ef;
      _DAT_00985020 = _DAT_00985020 ^ 0x8707dd23b1c9b5ef;
      uRam0000000000985028 = uRam0000000000985028 ^ 0x8707dd23b1c9b5ef;
      _DAT_00985030 = _DAT_00985030 ^ 0x8707dd23b1c9b5ef;
      uRam0000000000985038 = uRam0000000000985038 ^ 0x8707dd23b1c9b5ef;
      DAT_00985044 = DAT_00985044 ^ 0x23;
      DAT_00985045 = DAT_00985045 ^ 0xdd;
      DAT_00985040 = DAT_00985040 ^ 0xb1c9b5ef;
    }
    DAT_00984ec0 = &DAT_00985010;
    FUN_00850a04(&DAT_00984ec8);
    return DAT_00984ec0;
  }
  return DAT_00984ec0;
}


/* ELF VA 0x005a0f04 | FUN_006a0f04 */

/* WARNING: Removing unreachable block (ram,0x006a102c) */

void FUN_006a0f04(undefined8 *param_1,undefined8 param_2,byte *param_3,undefined8 param_4,
                 byte *param_5)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  size_t __n_00;
  byte bVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  void *__dest;
  long *plVar7;
  byte *pbVar8;
  long lVar9;
  undefined8 uVar10;
  ulong *puVar11;
  undefined8 uVar12;
  void *__src;
  long lVar13;
  undefined8 uVar14;
  undefined8 local_c8;
  long *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  undefined8 local_98;
  size_t local_90;
  void *local_88;
  byte local_80;
  char local_7f [8];
  undefined2 local_77;
  void *local_70;
  long local_68;
  
                    /* try { // try from 006a0f08 to 007a0f17 has its CatchHandler @ 006a0f44 */
                    /* try { // try from 006a0f18 to 007a0f6f has its CatchHandler @ 006a0e8c */
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (param_5[0x50] == 0) {
    local_80 = 0x12;
    local_77 = 0x2f;
    lVar13 = 0;
    local_98 = 0;
    local_90 = 0;
    builtin_strncpy(local_7f,"textures",8);
    local_88 = (void *)0x0;
    do {
      bVar3 = *param_3;
      bVar4 = *(byte *)((long)&local_98 + lVar13);
      __n = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        __n = *(size_t *)((long)&local_90 + lVar13);
      }
      __n_00 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        __n_00 = *(size_t *)(param_3 + 8);
      }
      uVar2 = __n_00 + __n;
      if (0xffffffffffffffef < uVar2) {
                    /* try { // try from 006a118c to 007a119b has its CatchHandler @ 006a11c0 */
        if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a119c to 007a11eb has its CatchHandler @ 006a110c */
          FUN_002e4b14(&local_b0);
        }
        goto LAB_006a14b8;
      }
      if (uVar2 < 0x17) {
        uStack_a8 = 0;
        local_a0 = (void *)0x0;
        local_b0 = (ulong)(byte)(((uint)uVar2 & 0xff) << 1);
        __dest = (void *)((ulong)&local_b0 | 1);
      }
      else {
        uVar1 = (uVar2 | 0xf) + 1;
        local_a0 = (void *)FUN_0086ab34(uVar1);
        local_b0 = uVar1 | 1;
        uStack_a8 = uVar2;
        __dest = local_a0;
                    /* catch() { ... } // from try @ 006a119c with catch @ 006a110c */
      }
      if (__n != 0) {
        __src = *(void **)((long)&local_88 + lVar13);
        if ((bVar4 & 1) == 0) {
          __src = (void *)((long)&local_98 + lVar13 + 1);
        }
        memmove(__dest,__src,__n);
      }
      if (__n_00 != 0) {
        pbVar8 = param_3 + 1;
        if ((bVar3 & 1) != 0) {
          pbVar8 = *(byte **)(param_3 + 0x10);
        }
        memmove((void *)((long)__dest + __n),pbVar8,__n_00);
      }
      *(undefined1 *)((long)((long)__dest + __n) + __n_00) = 0;
      FUN_0072f63c(&local_c8,param_2,&local_b0);
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      pbVar8 = (byte *)FUN_00728844(local_c8,param_4,&local_b0);
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      plVar7 = local_c0;
      if (pbVar8 != (byte *)0x0) {
        if ((*pbVar8 & 1) == 0) {
          uVar10 = *(undefined8 *)(pbVar8 + 8);
          uVar12 = *(undefined8 *)pbVar8;
          param_1[2] = *(undefined8 *)(pbVar8 + 0x10);
          param_1[1] = uVar10;
          *param_1 = uVar12;
        }
        else {
          FUN_002f188c(param_1,*(undefined8 *)(pbVar8 + 0x10),*(undefined8 *)(pbVar8 + 8));
        }
        if ((pbVar8[0x18] & 1) == 0) {
          uVar10 = *(undefined8 *)(pbVar8 + 0x20);
          uVar12 = *(undefined8 *)(pbVar8 + 0x18);
          param_1[5] = *(undefined8 *)(pbVar8 + 0x28);
          param_1[4] = uVar10;
          param_1[3] = uVar12;
        }
        else {
          FUN_002f188c(param_1 + 3,*(undefined8 *)(pbVar8 + 0x28),*(undefined8 *)(pbVar8 + 0x20));
        }
        uVar12 = *(undefined8 *)(pbVar8 + 0x3c);
        uVar14 = *(undefined8 *)(pbVar8 + 0x38);
        uVar10 = *(undefined8 *)(pbVar8 + 0x30);
        *(undefined8 *)((long)param_1 + 0x44) = *(undefined8 *)(pbVar8 + 0x44);
        *(undefined8 *)((long)param_1 + 0x3c) = uVar12;
        param_1[7] = uVar14;
        param_1[6] = uVar10;
        if ((local_c0 != (long *)0x0) &&
           (lVar13 = FUN_0086d350(0xffffffffffffffff,local_c0 + 1), lVar13 == 0)) {
          (**(code **)(*local_c0 + 0x10))(local_c0);
          FUN_00825464(local_c0);
        }
        bVar6 = false;
        goto joined_r0x006a12d0;
      }
      if ((local_c0 != (long *)0x0) &&
         (lVar9 = FUN_0086d350(0xffffffffffffffff,local_c0 + 1), lVar9 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_00825464(plVar7);
      }
      lVar13 = lVar13 + 0x18;
    } while (lVar13 != 0x30);
    bVar6 = true;
joined_r0x006a12d0:
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_98 & 1) != 0) {
                    /* catch() { ... } // from try @ 006a13ac with catch @ 006a1320 */
      free(local_88);
    }
    if (bVar6) {
      uVar12 = FUN_0086ac5c(0x10);
      uVar10 = FUN_006a14bc();
      FUN_0081c2fc(&local_c8,uVar10,param_3);
      puVar11 = (ulong *)FUN_00826470(&local_c8,&DAT_0016f5a3);
      local_a0 = (void *)puVar11[2];
      uStack_a8 = puVar11[1];
      local_b0 = *puVar11;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = 0;
      FUN_0043c194(&local_98,&local_b0,param_4);
      FUN_00825718(uVar12,&local_98);
                    /* try { // try from 006a139c to 007a13ab has its CatchHandler @ 006a13d8 */
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* try { // try from 006a13ac to 007a1403 has its CatchHandler @ 006a1320 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar12,&PTR_PTR_0087b328,FUN_00850f64);
      }
    }
    else if (*(long *)(lVar5 + 0x28) == local_68) {
      return;
    }
    goto LAB_006a14b8;
  }
                    /* catch() { ... } // from try @ 006a0f08 with catch @ 006a0f44 */
  if ((*param_5 & 1) == 0) {
    uVar10 = *(undefined8 *)param_5;
    uVar12 = *(undefined8 *)(param_5 + 0x10);
    param_1[1] = *(undefined8 *)(param_5 + 8);
    *param_1 = uVar10;
    param_1[2] = uVar12;
    if ((param_5[0x18] & 1) != 0) goto LAB_006a0f68;
LAB_006a1244:
    uVar10 = *(undefined8 *)(param_5 + 0x18);
    uVar12 = *(undefined8 *)(param_5 + 0x28);
    param_1[4] = *(undefined8 *)(param_5 + 0x20);
    param_1[3] = uVar10;
    param_1[5] = uVar12;
  }
  else {
    FUN_002f188c(param_1,*(undefined8 *)(param_5 + 0x10),*(undefined8 *)(param_5 + 8));
    if ((param_5[0x18] & 1) == 0) goto LAB_006a1244;
LAB_006a0f68:
    FUN_002f188c(param_1 + 3,*(undefined8 *)(param_5 + 0x28),*(undefined8 *)(param_5 + 0x20));
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    uVar12 = *(undefined8 *)(param_5 + 0x30);
    uVar14 = *(undefined8 *)(param_5 + 0x44);
    uVar10 = *(undefined8 *)(param_5 + 0x3c);
    param_1[7] = *(undefined8 *)(param_5 + 0x38);
    param_1[6] = uVar12;
    *(undefined8 *)((long)param_1 + 0x44) = uVar14;
    *(undefined8 *)((long)param_1 + 0x3c) = uVar10;
    return;
  }
LAB_006a14b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a14bc | FUN_006a14bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006a14bc(void)

{
  int iVar1;
  
  if (((DAT_00984ee0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984ee0), iVar1 != 0)) {
    FUN_006a314c();
    if (DAT_009850c7 != '\0') {
      DAT_009850c7 = '\0';
      _DAT_00985090 = _DAT_00985090 ^ 0x3b7577db115f355b;
      uRam0000000000985098 = uRam0000000000985098 ^ 0x3b7577db115f355b;
      _DAT_009850a0 = _DAT_009850a0 ^ 0x3b7577db115f355b;
      uRam00000000009850a8 = uRam00000000009850a8 ^ 0x3b7577db115f355b;
      DAT_009850c4 = DAT_009850c4 ^ 0xdb;
      DAT_009850c5 = DAT_009850c5 ^ 0x77;
      _DAT_009850b0 = _DAT_009850b0 ^ 0x3b7577db115f355b;
      uRam00000000009850b8 = uRam00000000009850b8 ^ 0x3b7577db115f355b;
      DAT_009850c6 = DAT_009850c6 ^ 0x75;
      DAT_009850c0 = DAT_009850c0 ^ 0x115f355b;
    }
    DAT_00984ed8 = &DAT_00985090;
    FUN_00850a04(&DAT_00984ee0);
                    /* catch() { ... } // from try @ 006a163c with catch @ 006a15a8 */
    return DAT_00984ed8;
  }
  return DAT_00984ed8;
}


/* ELF VA 0x005a15d0 | FUN_006a15d0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006a15d0(long *param_1,long param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  ulong *puVar2;
  long lVar3;
  byte *pbVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *__s2;
  ulong uVar11;
  char *pcVar12;
  ulong uVar13;
  long lVar14;
  byte *pbVar15;
  ulong *puVar16;
  byte *pbVar17;
  ulong *puVar18;
  ulong *puVar19;
  undefined8 *puVar20;
  long *plVar21;
  ulong *puVar22;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  char *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_80 [8];
  size_t local_78;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((param_2 == 0) && ((param_4 & 1) == 0)) {
    uVar9 = FUN_0086ac5c(0x10);
    uVar10 = FUN_006a1b5c();
    FUN_008257ac(uVar9,uVar10);
    if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 006a1b0c with catch @ 006a1a7c */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar9,&PTR_PTR_0087b328,FUN_00850f64);
    }
  }
  else {
    puVar8 = (undefined8 *)FUN_0086ab34(0x230);
    puVar20 = puVar8 + 3;
                    /* try { // try from 006a162c to 007a163b has its CatchHandler @ 006a1668 */
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = &DAT_00878098;
    if (param_2 == 0) {
      puVar8[0x3f] = 0;
      *(undefined4 *)(puVar8 + 0x3f) = 0x3f800000;
      puVar8[0x41] = 0;
      puVar8[0x43] = 0;
      puVar8[4] = 0;
      *puVar20 = 0;
      puVar8[6] = 0;
      puVar8[5] = 0;
                    /* catch() { ... } // from try @ 006a162c with catch @ 006a1668 */
      puVar8[8] = 0;
      puVar8[7] = 0;
      puVar8[10] = 0;
      puVar8[9] = 0;
      puVar8[0xc] = 0;
      puVar8[0xb] = 0;
      puVar8[0xe] = 0;
      puVar8[0xd] = 0;
      puVar8[0x10] = 0;
      puVar8[0xf] = 0;
      puVar8[0x12] = 0;
      puVar8[0x11] = 0;
      puVar8[0x14] = 0;
      puVar8[0x13] = 0;
      puVar8[0x16] = 0;
      puVar8[0x15] = 0;
      puVar8[0x18] = 0;
      puVar8[0x17] = 0;
      puVar8[0x1a] = 0;
      puVar8[0x19] = 0;
      puVar8[0x1c] = 0;
      puVar8[0x1b] = 0;
      puVar8[0x1e] = 0;
      puVar8[0x1d] = 0;
      puVar8[0x20] = 0;
      puVar8[0x1f] = 0;
      puVar8[0x22] = 0;
      puVar8[0x21] = 0;
      puVar8[0x24] = 0;
      puVar8[0x23] = 0;
      puVar8[0x26] = 0;
      puVar8[0x25] = 0;
      puVar8[0x28] = 0;
      puVar8[0x27] = 0;
      puVar8[0x2a] = 0;
      puVar8[0x29] = 0;
      puVar8[0x2c] = 0;
      puVar8[0x2b] = 0;
      puVar8[0x2e] = 0;
      puVar8[0x2d] = 0;
      puVar8[0x30] = 0;
      puVar8[0x2f] = 0;
      puVar8[0x32] = 0;
      puVar8[0x31] = 0;
      puVar8[0x34] = 0;
      puVar8[0x33] = 0;
      puVar8[0x36] = 0;
      puVar8[0x35] = 0;
      puVar8[0x38] = 0;
      puVar8[0x37] = 0;
      puVar8[0x3a] = 0;
      puVar8[0x39] = 0;
      puVar8[0x3c] = 0;
      puVar8[0x3b] = 0;
      puVar8[0x3e] = 0;
      puVar8[0x3d] = 0;
      *(undefined4 *)(puVar8 + 0x35) = 0x3f800000;
      *(undefined4 *)(puVar8 + 0x3a) = 0x3f800000;
      puVar8[0x37] = 0;
      puVar8[0x36] = 0;
      puVar8[0x39] = 0;
      puVar8[0x38] = 0;
      puVar8[0x3c] = 0;
      puVar8[0x3b] = 0;
      puVar8[0x3e] = 0;
      puVar8[0x3d] = 0;
      puVar8[0x42] = 0;
      puVar8[0x40] = puVar8 + 0x41;
      puVar8[0x45] = 0;
      puVar8[0x44] = 0;
    }
    else {
                    /* try { // try from 006a163c to 007a1693 has its CatchHandler @ 006a15a8 */
      FUN_005fe428(puVar20,param_2);
    }
    *param_1 = (long)puVar20;
    param_1[1] = (long)puVar8;
    FUN_00729278(puVar20,param_3);
    if (*(char *)(param_3 + 0xe8) == '\0') {
      FUN_00826250(puVar8 + 0x1a,param_3 + 0xb8);
      FUN_00826250(*param_1 + 0xd0,param_3 + 0xd0);
      puVar16 = *(ulong **)(param_3 + 0x20);
      puVar2 = *(ulong **)(param_3 + 0x28);
      if (puVar16 != puVar2) {
        do {
          lVar14 = *param_1;
          puVar22 = *(ulong **)(lVar14 + 0x28);
          puVar20 = (undefined8 *)(lVar14 + 0x20);
          puVar18 = (ulong *)*puVar20;
          if (puVar18 == puVar22) {
LAB_006a1a04:
            if (puVar18 < *(ulong **)(lVar14 + 0x30)) {
              FUN_006a3b70(puVar20,puVar16);
              *(ulong **)(lVar14 + 0x28) = puVar18 + 10;
            }
            else {
              uVar9 = FUN_006a3c58(puVar20,puVar16);
              *(undefined8 *)(lVar14 + 0x28) = uVar9;
            }
          }
          else {
            do {
              if ((*puVar18 & 1) == 0) {
                local_90 = (void *)puVar18[2];
                uStack_98 = puVar18[1];
                local_a0 = *puVar18;
              }
              else {
                FUN_002f188c(&local_a0,puVar18[2],puVar18[1]);
              }
              FUN_007274b0(local_80,&local_a0,0);
              if ((*puVar16 & 1) == 0) {
                local_c0 = (void *)puVar16[2];
                uStack_c8 = puVar16[1];
                local_d0 = *puVar16;
              }
              else {
                    /* catch() { ... } // from try @ 006a18f4 with catch @ 006a1864 */
                FUN_002f188c(&local_d0,puVar16[2],puVar16[1]);
              }
              FUN_007274b0(local_b8,&local_d0,0);
              bVar5 = local_b8[0];
              uVar11 = (ulong)(local_80[0] >> 1);
              uVar13 = uVar11;
              if ((local_80[0] & 1) != 0) {
                uVar13 = local_78;
              }
              uVar1 = (ulong)(local_b8[0] >> 1);
              if ((local_b8[0] & 1) != 0) {
                uVar1 = local_b0;
              }
              if (uVar13 == uVar1) {
                __s2 = (char *)((ulong)local_b8 | 1);
                if ((local_b8[0] & 1) != 0) {
                  __s2 = local_a8;
                }
                if ((local_80[0] & 1) == 0) {
                  pcVar12 = (char *)((ulong)local_80 | 1);
                  if (local_80[0] < 2) {
                    bVar6 = true;
                  }
                  else {
                    do {
                      uVar11 = uVar11 - 1;
                      bVar6 = *pcVar12 == *__s2;
                      if (!bVar6) break;
                      __s2 = __s2 + 1;
                      pcVar12 = pcVar12 + 1;
                    } while (uVar11 != 0);
                  }
                }
                else {
                  iVar7 = memcmp(local_70,__s2,local_78);
                  bVar6 = iVar7 == 0;
                }
              }
              else {
                bVar6 = false;
              }
              if ((bVar5 & 1) != 0) {
                free(local_a8);
              }
              if ((local_d0 & 1) != 0) {
                    /* catch() { ... } // from try @ 006a18e4 with catch @ 006a1918 */
                free(local_c0);
              }
              if ((local_80[0] & 1) != 0) {
                free(local_70);
              }
              if ((local_a0 & 1) != 0) {
                free(local_90);
              }
              puVar19 = puVar18;
            } while ((!bVar6) && (puVar18 = puVar18 + 10, puVar19 = puVar22, puVar18 != puVar22));
            puVar18 = *(ulong **)(lVar14 + 0x28);
            if (puVar19 == puVar18) goto LAB_006a1a04;
            FUN_00826250(puVar19,puVar16);
            FUN_00826250(puVar19 + 3,puVar16 + 3);
            uVar13 = puVar16[6];
            *(byte *)(puVar19 + 7) = (byte)puVar16[7];
            puVar19[6] = uVar13;
            uVar13 = puVar16[8];
            uVar11 = puVar16[9];
            if (uVar11 != 0) {
              FUN_0086d320(1,uVar11 + 8);
            }
            plVar21 = (long *)puVar19[9];
            puVar19[8] = uVar13;
            puVar19[9] = uVar11;
            if ((plVar21 != (long *)0x0) &&
               (lVar14 = FUN_0086d350(0xffffffffffffffff,plVar21 + 1), lVar14 == 0)) {
              (**(code **)(*plVar21 + 0x10))(plVar21);
              FUN_00825464(plVar21);
            }
          }
          puVar16 = puVar16 + 10;
        } while (puVar16 != puVar2);
      }
    }
    else {
      FUN_006a1ca0(puVar8 + 6,param_3 + 0x18);
      lVar14 = *param_1;
      pbVar15 = *(byte **)(lVar14 + 0xf0);
      *(undefined1 *)(lVar14 + 0xe8) = 0;
      pbVar17 = *(byte **)(lVar14 + 0xf8);
      while (pbVar4 = pbVar17, pbVar4 != pbVar15) {
        pbVar17 = pbVar4 + -0x18;
        if ((*pbVar17 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
      }
      pbVar17 = *(byte **)(lVar14 + 0x108);
      *(byte **)(lVar14 + 0xf8) = pbVar15;
      pbVar15 = *(byte **)(lVar14 + 0x110);
      while (pbVar4 = pbVar15, pbVar4 != pbVar17) {
        pbVar15 = pbVar4 + -0x18;
        if ((*pbVar15 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
      }
      *(byte **)(lVar14 + 0x110) = pbVar17;
    }
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a1b5c | FUN_006a1b5c */

undefined8 * FUN_006a1b5c(void)

{
  int iVar1;
  
  if (((DAT_00984ef8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00984ef8), iVar1 != 0)) {
    FUN_006a3414();
    if (DAT_00985115 != '\0') {
      DAT_009850c8 = DAT_009850c8 ^ 0x31070921874b0533;
      DAT_009850d0 = DAT_009850d0 ^ 0x31070921874b0533;
      DAT_00985110 = DAT_00985110 ^ 0x33;
      DAT_009850f0 = DAT_009850f0 ^ 0x31070921874b0533;
      DAT_009850d8 = DAT_009850d8 ^ 0x31070921874b0533;
      DAT_009850e0 = DAT_009850e0 ^ 0x31070921874b0533;
      DAT_009850e8 = DAT_009850e8 ^ 0x31070921874b0533;
      DAT_00985111 = DAT_00985111 ^ 5;
      DAT_00985112 = DAT_00985112 ^ 0x4b;
      DAT_009850f8 = DAT_009850f8 ^ 0x31070921874b0533;
      DAT_00985100 = DAT_00985100 ^ 0x31070921874b0533;
      DAT_00985108 = DAT_00985108 ^ 0x31070921874b0533;
      DAT_00985113 = DAT_00985113 ^ 0x87;
      DAT_00985114 = DAT_00985114 ^ 0x21;
      DAT_00985115 = '\0';
    }
    DAT_00984ef0 = &DAT_009850c8;
    FUN_00850a04(&DAT_00984ef8);
    return DAT_00984ef0;
  }
  return DAT_00984ef0;
}


/* ELF VA 0x005a1ca0 | FUN_006a1ca0 */

undefined1 * FUN_006a1ca0(undefined1 *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  *param_1 = *param_2;
  if (param_1 != param_2) {
    FUN_006a378c(param_1 + 8,*(long *)(param_2 + 8),*(long *)(param_2 + 0x10),
                 (*(long *)(param_2 + 0x10) - *(long *)(param_2 + 8) >> 4) * -0x3333333333333333);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  lVar2 = *(long *)(param_2 + 0x28);
  if (lVar2 != 0) {
    FUN_0086d320(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x28);
                    /* try { // try from 006a1d08 to 007a1d17 has its CatchHandler @ 006a1d44 */
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  *(long *)(param_1 + 0x28) = lVar2;
                    /* try { // try from 006a1d18 to 007a1d6f has its CatchHandler @ 006a1c8c */
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  lVar2 = *(long *)(param_2 + 0x38);
  if (lVar2 != 0) {
                    /* catch() { ... } // from try @ 006a1d08 with catch @ 006a1d44 */
    FUN_0086d320(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(long *)(param_1 + 0x38) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  if (param_1 != param_2) {
    FUN_0046e1fc(param_1 + 0x40,*(long *)(param_2 + 0x40),*(long *)(param_2 + 0x48),
                 (*(long *)(param_2 + 0x48) - *(long *)(param_2 + 0x40) >> 3) * -0x5555555555555555)
    ;
  }
  FUN_00826250(param_1 + 0x58,param_2 + 0x58);
  FUN_00826250(param_1 + 0x70,param_2 + 0x70);
  FUN_00826250(param_1 + 0x88,param_2 + 0x88);
  FUN_00826250(param_1 + 0xa0,param_2 + 0xa0);
  FUN_00826250(param_1 + 0xb8,param_2 + 0xb8);
  param_1[0xd0] = param_2[0xd0];
  if (param_1 != param_2) {
    FUN_0046e1fc(param_1 + 0xd8,*(long *)(param_2 + 0xd8),*(long *)(param_2 + 0xe0),
                 (*(long *)(param_2 + 0xe0) - *(long *)(param_2 + 0xd8) >> 3) * -0x5555555555555555)
    ;
    FUN_0046e1fc(param_1 + 0xf0,*(long *)(param_2 + 0xf0),*(long *)(param_2 + 0xf8),
                 (*(long *)(param_2 + 0xf8) - *(long *)(param_2 + 0xf0) >> 3) * -0x5555555555555555)
    ;
    FUN_0046e1fc(param_1 + 0x108,*(long *)(param_2 + 0x108),*(long *)(param_2 + 0x110),
                 (*(long *)(param_2 + 0x110) - *(long *)(param_2 + 0x108) >> 3) *
                 -0x5555555555555555);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x120);
  lVar2 = *(long *)(param_2 + 0x128);
  if (lVar2 != 0) {
    FUN_0086d320(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x120) = uVar1;
  *(long *)(param_1 + 0x128) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x130);
  lVar2 = *(long *)(param_2 + 0x138);
  if (lVar2 != 0) {
    FUN_0086d320(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x130) = uVar1;
  *(long *)(param_1 + 0x138) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
                    /* catch() { ... } // from try @ 006a1f7c with catch @ 006a1eec */
  return param_1;
}


/* ELF VA 0x005a1ef0 | FUN_006a1ef0 */

void FUN_006a1ef0(void)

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
  uStack_58 = 0x5a1701511c05f314;
  local_60 = 0x5a170d511405ee15;
  uStack_48 = 0x6ea37b;
  uStack_50 = 0x3f7d6f3f716aa3e5;
  uStack_3d = 0xd51eaa9bb4cac281;
  local_45 = 0x3f7a6f3471;
  uStack_40 = 0x60a37d;
                    /* try { // try from 006a1f6c to 007a1f7b has its CatchHandler @ 006a1fa0 */
  if (((DAT_00984e40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984e40), iVar2 != 0)) {
                    /* try { // try from 006a1f7c to 007a1fcb has its CatchHandler @ 006a1eec */
    FUN_006a1fd0(&DAT_00984f60,&local_60);
    __cxa_atexit(FUN_006a2138,&DAT_00984f60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984e40);
                    /* catch() { ... } // from try @ 006a1f6c with catch @ 006a1fa0 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a1fd0 | FUN_006a1fd0 */

void FUN_006a1fd0(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 006a2178 with catch @ 006a20e4 */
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


/* ELF VA 0x005a2138 | FUN_006a2138 */

void FUN_006a2138(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005a214c | FUN_006a214c */

void FUN_006a214c(void)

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
                    /* try { // try from 006a2168 to 007a2177 has its CatchHandler @ 006a21a4 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 006a2178 to 007a21cf has its CatchHandler @ 006a20e4 */
  uStack_58 = 0x59d597e9fb790be5;
  local_60 = 0x12493e9fe7910e5;
  uStack_48 = 0x33250b80951761bd;
  uStack_50 = 0x5879fa8295176184;
  uStack_38 = 0xa9e8ff7904e5;
  local_40 = 0x322594e9f9790fe5;
  uStack_32 = 0xcad5;
  uStack_30 = 0x2b542addc240;
  if (((DAT_00984e58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984e58), iVar2 != 0)) {
    FUN_006a2234(&DAT_00984fd0,&local_60);
    __cxa_atexit(FUN_006a23f4,&DAT_00984fd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984e58);
  }
                    /* catch() { ... } // from try @ 006a2168 with catch @ 006a21a4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a2234 | FUN_006a2234 */

void FUN_006a2234(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005a23f4 | FUN_006a23f4 */

void FUN_006a23f4(undefined8 *param_1)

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


/* ELF VA 0x005a240c | FUN_006a240c */

void FUN_006a240c(void)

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
                    /* catch() { ... } // from try @ 006a24cc with catch @ 006a2438 */
  uStack_48 = 0x9b93d39fbb9dcdcd;
  local_50 = 0xf1886e8a9cd6cd;
  uStack_38 = 0xef1b06fb59dcccd;
  uStack_40 = 0xbf1816ebb9dcdcd;
  local_30 = 0xbb4c6ccb7838343d;
  if (((DAT_00984e70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984e70), iVar2 != 0)) {
    FUN_006a24ec(&DAT_00984f08,&local_50);
    __cxa_atexit(FUN_006a263c,&DAT_00984f08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984e70);
                    /* try { // try from 006a24bc to 007a24cb has its CatchHandler @ 006a24f0 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a24ec | FUN_006a24ec */

void FUN_006a24ec(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 006a24bc with catch @ 006a24f0 */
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


/* ELF VA 0x005a263c | FUN_006a263c */

void FUN_006a263c(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005a2650 | FUN_006a2650 */

void FUN_006a2650(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0xbb2103bf0b4d771d;
    *param_1 = *param_1 ^ 0xbb2103bf0b4d771d;
    param_1[3] = param_1[3] ^ 0xbb2103bf0b4d771d;
    param_1[2] = param_1[2] ^ 0xbb2103bf0b4d771d;
    param_1[4] = param_1[4] ^ 0xbb2103bf0b4d771d;
  }
  return;
}


/* ELF VA 0x005a2690 | FUN_006a2690 */

void FUN_006a2690(void)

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
  
                    /* catch() { ... } // from try @ 006a2734 with catch @ 006a26a8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x8c337f4b0643d3a2;
  local_60 = 0x8c33734b0e43cea3;
  uStack_48 = 0xb8327b4b0e43d1a2;
  uStack_50 = 0x196c10276b2b8353;
  uStack_38 = 0x398eaeefc8e61053;
  local_40 = 0xb232414a3842d1a2;
  if (((DAT_00984e88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984e88), iVar2 != 0)) {
    FUN_006a2770(&DAT_00984f90,&local_60);
                    /* try { // try from 006a2724 to 007a2733 has its CatchHandler @ 006a2760 */
                    /* try { // try from 006a2734 to 007a278b has its CatchHandler @ 006a26a8 */
    __cxa_atexit(FUN_006a2900,&DAT_00984f90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984e88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a2770 | FUN_006a2770 */

void FUN_006a2770(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005a2900 | FUN_006a2900 */

void FUN_006a2900(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005a2914 | FUN_006a2914 */

void FUN_006a2914(void)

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
  
                    /* catch() { ... } // from try @ 006a29ac with catch @ 006a2918 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x75aff5f2ea7cc548;
  local_60 = 0x44aef6f2e97cd949;
  uStack_48 = 0x971b;
  uStack_50 = 0x165ff5f2de7dc448;
  uStack_3e = 0x47b9fdcfa7a3ba2e;
  local_46 = 0x16fea699bb18;
  uStack_40 = 0x961b;
  if (((DAT_00984ea0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984ea0), iVar2 != 0)) {
                    /* try { // try from 006a299c to 007a29ab has its CatchHandler @ 006a29d0 */
    FUN_006a29f4(&DAT_00984f31,&local_60);
                    /* try { // try from 006a29ac to 007a29fb has its CatchHandler @ 006a2918 */
    __cxa_atexit(FUN_006a2b54,&DAT_00984f31,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984ea0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a29f4 | FUN_006a29f4 */

void FUN_006a29f4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005a2b54 | FUN_006a2b54 */

void FUN_006a2b54(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005a2b68 | FUN_006a2b68 */

void FUN_006a2b68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x99;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x47;
    param_1[1] = param_1[1] ^ 0xc77f77236bad4799;
    *param_1 = *param_1 ^ 0xc77f77236bad4799;
    param_1[3] = param_1[3] ^ 0xc77f77236bad4799;
    param_1[2] = param_1[2] ^ 0xc77f77236bad4799;
    param_1[4] = param_1[4] ^ 0xc77f77236bad4799;
  }
  return;
}


/* ELF VA 0x005a2bc4 | FUN_006a2bc4 */

void FUN_006a2bc4(void)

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
  uStack_58 = 0xcdd1c97e28d4e90c;
  local_60 = 0xfcd0f37f1ed5c90d;
  uStack_48 = 0xadb199277a8eba6f;
  uStack_50 = 0xadb4992f7ababbfd;
  uStack_38 = 0xd1fc7f1fd5de0d;
  local_40 = 0xfdd0f67f8b87ba68;
  uStack_31 = 0xc6;
  uStack_30 = 0x16995fe552cfd;
  if (((DAT_00984eb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984eb8), iVar2 != 0)) {
    FUN_006a2cac(&DAT_00985050,&local_60);
    __cxa_atexit(FUN_006a2e74,&DAT_00985050,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984eb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a2cac | FUN_006a2cac */

void FUN_006a2cac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 006a2d7c with catch @ 006a2cec */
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
                    /* try { // try from 006a2d6c to 007a2d7b has its CatchHandler @ 006a2da0 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 006a2d7c to 007a2dcb has its CatchHandler @ 006a2cec */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 006a2d6c with catch @ 006a2da0 */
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
  return;
}


/* ELF VA 0x005a2e74 | FUN_006a2e74 */

void FUN_006a2e74(undefined8 *param_1)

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


/* ELF VA 0x005a2e8c | FUN_006a2e8c */

void FUN_006a2e8c(void)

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
                    /* catch() { ... } // from try @ 006a2f40 with catch @ 006a2eac */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x5d667f304190e3f;
  local_60 = 0x38d761f30f192f3f;
  uStack_48 = 0xfd665f30a19343e;
  uStack_50 = 0xa76ab257c2bcf6cf;
  uStack_38 = 0xc986177655e;
  local_40 = 0x572761f30f190f3f;
  uStack_32 = 0x568b;
  uStack_30 = 0xdd9a61776567;
  if (((DAT_00984ed0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984ed0), iVar2 != 0)) {
    FUN_006a2f74(&DAT_00985010,&local_60);
                    /* try { // try from 006a2f30 to 007a2f3f has its CatchHandler @ 006a2f64 */
    __cxa_atexit(FUN_006a3134,&DAT_00985010,&PTR_LOOP_008764b0);
                    /* try { // try from 006a2f40 to 007a2f8f has its CatchHandler @ 006a2eac */
    FUN_00850a04(&DAT_00984ed0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a2f74 | FUN_006a2f74 */

void FUN_006a2f74(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 006a3130 with catch @ 006a309c */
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
                    /* try { // try from 006a3120 to 007a312f has its CatchHandler @ 006a3154 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 006a3130 to 007a317f has its CatchHandler @ 006a309c */
  return;
}


/* ELF VA 0x005a3134 | FUN_006a3134 */

void FUN_006a3134(undefined8 *param_1)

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


/* ELF VA 0x005a314c | FUN_006a314c */

void FUN_006a314c(void)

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
  
                    /* catch() { ... } // from try @ 006a3120 with catch @ 006a3154 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xebcba75ec0dee4e3;
  local_60 = 0xeb55f50aa48fa88b;
  uStack_48 = 0xb4a4cc0ba58f15eb;
  uStack_50 = 0xebcfa763c1e2e5ef;
  uStack_38 = 0x36576bc1dde4eb;
  local_40 = 0xebcfa759c0e1e57b;
  uStack_31 = 0x4e;
  uStack_30 = 0x7557e17c304128;
  if (((DAT_00984ee8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984ee8), iVar2 != 0)) {
    FUN_006a3234(&DAT_00985090,&local_60);
    __cxa_atexit(FUN_006a33fc,&DAT_00985090,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984ee8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a3234 | FUN_006a3234 */

void FUN_006a3234(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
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
                    /* catch() { ... } // from try @ 006a3398 with catch @ 006a3308 */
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
                    /* try { // try from 006a3388 to 007a3397 has its CatchHandler @ 006a33bc */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 006a3398 to 007a33e7 has its CatchHandler @ 006a3308 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 006a3388 with catch @ 006a33bc */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  return;
}


/* ELF VA 0x005a33fc | FUN_006a33fc */

void FUN_006a33fc(undefined8 *param_1)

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


/* ELF VA 0x005a3414 | FUN_006a3414 */

void FUN_006a3414(void)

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
  uStack_58 = 0xe1bad901169a8ce2;
  local_60 = 0x84d729aa56cad4b3;
  uStack_48 = 0xf1059a84e2;
  uStack_50 = 0xb0d6b7f1359b2586;
  uStack_3b = 0x210c9ab8e384d7b2;
  local_43 = 0x8cd7b9;
  uStack_40 = 0xf1359bbbe3;
  uStack_78 = 0x8cd798f03a9bb5e3;
  local_80 = 0xb1d68cf0399ba4e3;
  uStack_68 = 0xe084d8a056fed5b3;
  uStack_70 = 0xe027bcf10c9ab8e3;
  if (((DAT_00984f00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00984f00), iVar2 != 0)) {
    FUN_006a34fc(&DAT_009850c8,&local_80);
    __cxa_atexit(FUN_006a3774,&DAT_009850c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00984f00);
                    /* catch() { ... } // from try @ 006a3560 with catch @ 006a34cc */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a34fc | FUN_006a34fc */

void FUN_006a34fc(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 006a3550 to 007a355f has its CatchHandler @ 006a3584 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 006a3560 to 007a35af has its CatchHandler @ 006a34cc */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 006a3550 with catch @ 006a3584 */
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


/* ELF VA 0x005a3774 | FUN_006a3774 */

void FUN_006a3774(undefined8 *param_1)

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


/* ELF VA 0x005a378c | FUN_006a378c */

void FUN_006a378c(long *param_1,long param_2,long param_3,ulong param_4)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = *param_1;
  plVar6 = param_1 + 2;
  if (param_4 <= (ulong)((*plVar6 - lVar7 >> 4) * -0x3333333333333333)) {
    lVar8 = param_1[1];
    if (param_4 <= (ulong)((lVar8 - lVar7 >> 4) * -0x3333333333333333)) {
      lVar2 = lVar7;
      if (param_2 != param_3) {
        do {
          FUN_00826250(lVar7,param_2);
          FUN_00826250(lVar7 + 0x18,param_2 + 0x18);
          uVar4 = *(undefined8 *)(param_2 + 0x30);
          *(undefined1 *)(lVar7 + 0x38) = *(undefined1 *)(param_2 + 0x38);
          *(undefined8 *)(lVar7 + 0x30) = uVar4;
          uVar4 = *(undefined8 *)(param_2 + 0x40);
          lVar8 = *(long *)(param_2 + 0x48);
          if (lVar8 != 0) {
            FUN_0086d320(1,lVar8 + 8);
          }
          plVar6 = *(long **)(lVar7 + 0x48);
          *(undefined8 *)(lVar7 + 0x40) = uVar4;
          *(long *)(lVar7 + 0x48) = lVar8;
          if ((plVar6 != (long *)0x0) &&
             (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar8 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            FUN_00825464(plVar6);
          }
          param_2 = param_2 + 0x50;
          lVar2 = lVar2 + 0x50;
          lVar7 = lVar7 + 0x50;
        } while (param_2 != param_3);
        lVar8 = param_1[1];
        lVar7 = lVar2;
      }
      for (; lVar8 != lVar7; lVar8 = lVar8 + -0x50) {
        plVar6 = *(long **)(lVar8 + -8);
        if ((plVar6 == (long *)0x0) ||
           (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar2 != 0)) {
          bVar1 = *(byte *)(lVar8 + -0x38);
        }
        else {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          FUN_00825464(plVar6);
          bVar1 = *(byte *)(lVar8 + -0x38);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)(lVar8 + -0x28));
        }
        if ((*(byte *)(lVar8 + -0x50) & 1) != 0) {
          free(*(void **)(lVar8 + -0x40));
        }
      }
      param_1[1] = lVar7;
      return;
    }
    lVar2 = param_2 + (lVar8 - lVar7);
    if (lVar8 != lVar7) {
      do {
        FUN_00826250(lVar7,param_2);
        FUN_00826250(lVar7 + 0x18,param_2 + 0x18);
        uVar4 = *(undefined8 *)(param_2 + 0x30);
        *(undefined1 *)(lVar7 + 0x38) = *(undefined1 *)(param_2 + 0x38);
        *(undefined8 *)(lVar7 + 0x30) = uVar4;
        uVar4 = *(undefined8 *)(param_2 + 0x40);
        lVar8 = *(long *)(param_2 + 0x48);
        if (lVar8 != 0) {
          FUN_0086d320(1,lVar8 + 8);
        }
        plVar5 = *(long **)(lVar7 + 0x48);
        *(undefined8 *)(lVar7 + 0x40) = uVar4;
        *(long *)(lVar7 + 0x48) = lVar8;
        if ((plVar5 != (long *)0x0) &&
           (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar8 == 0)) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          FUN_00825464(plVar5);
        }
        param_2 = param_2 + 0x50;
        lVar7 = lVar7 + 0x50;
      } while (param_2 != lVar2);
      lVar7 = param_1[1];
    }
    lVar7 = FUN_005fed28(plVar6,lVar2,param_3,lVar7);
LAB_006a39e0:
    param_1[1] = lVar7;
                    /* catch() { ... } // from try @ 006a3b00 with catch @ 006a3a70 */
    return;
  }
  FUN_00618a48(param_1);
  if (param_4 < 0x333333333333334) {
    lVar7 = param_1[2] - *param_1 >> 4;
    uVar3 = lVar7 * -0x6666666666666666;
    if (uVar3 < param_4 || uVar3 - param_4 == 0) {
      uVar3 = param_4;
    }
    if (0x199999999999998 < (ulong)(lVar7 * -0x3333333333333333)) {
      uVar3 = 0x333333333333333;
    }
    if (uVar3 < 0x333333333333334) {
      lVar7 = FUN_0086ab34(uVar3 * 0x50);
      *param_1 = lVar7;
      param_1[1] = lVar7;
      param_1[2] = lVar7 + uVar3 * 0x50;
      lVar7 = FUN_005fed28(plVar6,param_2,param_3,lVar7);
      goto LAB_006a39e0;
    }
  }
  FUN_00518d24(param_1);
  param_1[1] = 0x333333333333333;
                    /* WARNING: Subroutine does not return */
  FUN_0086d5ac();
}


/* ELF VA 0x005a3aa0 | FUN_006a3aa0 */

void FUN_006a3aa0(undefined8 *param_1)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  lVar1 = param_1[1];
  lVar5 = param_1[2];
  while (lVar5 != lVar1) {
    plVar4 = *(long **)(lVar5 + -8);
    param_1[2] = (byte *)(lVar5 + -0x50);
    if ((plVar4 == (long *)0x0) || (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar3 != 0)
       ) {
                    /* try { // try from 006a3af0 to 007a3aff has its CatchHandler @ 006a3b24 */
      bVar2 = *(byte *)(lVar5 + -0x38);
    }
    else {
      (**(code **)(*plVar4 + 0x10))(plVar4);
                    /* catch() { ... } // from try @ 006a3af0 with catch @ 006a3b24 */
      FUN_00825464(plVar4);
      bVar2 = *(byte *)(lVar5 + -0x38);
    }
    if ((bVar2 & 1) != 0) {
      free(*(void **)(lVar5 + -0x28));
    }
                    /* try { // try from 006a3b00 to 007a3b4f has its CatchHandler @ 006a3a70 */
    if ((*(byte *)(lVar5 + -0x50) & 1) != 0) {
      free(*(void **)(lVar5 + -0x40));
    }
    lVar5 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x005a3b70 | FUN_006a3b70 */

void FUN_006a3b70(long param_1,byte *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  if ((*param_2 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    puVar3[2] = *(undefined8 *)(param_2 + 0x10);
    puVar3[1] = uVar4;
    *puVar3 = uVar2;
  }
  else {
    FUN_002f188c(puVar3,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  if ((param_2[0x18] & 1) == 0) {
    uVar4 = *(undefined8 *)(param_2 + 0x20);
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    puVar3[5] = *(undefined8 *)(param_2 + 0x28);
    puVar3[4] = uVar4;
    puVar3[3] = uVar2;
  }
  else {
    FUN_002f188c(puVar3 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
  }
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  *(byte *)(puVar3 + 7) = param_2[0x38];
  puVar3[6] = uVar2;
  lVar1 = *(long *)(param_2 + 0x48);
  puVar3[8] = *(undefined8 *)(param_2 + 0x40);
  puVar3[9] = lVar1;
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  *(undefined8 **)(param_1 + 8) = puVar3 + 10;
  return;
}


/* ELF VA 0x005a3c58 | FUN_006a3c58 */

undefined8 * FUN_006a3c58(long *param_1,byte *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  ulong uVar13;
  long *plVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  undefined8 uVar17;
  
  lVar5 = tpidr_el0;
  lVar7 = *(long *)(lVar5 + 0x28);
  lVar8 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar8 * -0x3333333333333333 + 1;
                    /* catch() { ... } // from try @ 006a3d40 with catch @ 006a3cac */
  if (uVar1 < 0x333333333333334) {
    lVar11 = param_1[2] - *param_1 >> 4;
    uVar13 = lVar11 * -0x6666666666666666;
    if (uVar13 < uVar1 || uVar13 - uVar1 == 0) {
      uVar13 = uVar1;
    }
    if (0x199999999999998 < (ulong)(lVar11 * -0x3333333333333333)) {
      uVar13 = 0x333333333333333;
    }
    if (uVar13 == 0) {
      lVar11 = 0;
    }
    else {
      if (0x333333333333333 < uVar13) goto LAB_006a3f3c;
      lVar11 = FUN_0086ab34(uVar13 * 0x50);
    }
    puVar15 = (undefined8 *)(lVar11 + lVar8 * 0x10);
    if ((*param_2 & 1) == 0) {
                    /* try { // try from 006a3d30 to 007a3d3f has its CatchHandler @ 006a3d6c */
      uVar17 = *(undefined8 *)param_2;
      uVar9 = *(undefined8 *)(param_2 + 0x10);
      puVar15[1] = *(undefined8 *)(param_2 + 8);
      *puVar15 = uVar17;
      puVar15[2] = uVar9;
                    /* try { // try from 006a3d40 to 007a3d97 has its CatchHandler @ 006a3cac */
    }
    else {
      FUN_002f188c(puVar15,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
    lVar10 = lVar11 + lVar8 * 0x10;
    if ((param_2[0x18] & 1) == 0) {
      uVar17 = *(undefined8 *)(param_2 + 0x18);
      uVar9 = *(undefined8 *)(param_2 + 0x28);
                    /* catch() { ... } // from try @ 006a3d30 with catch @ 006a3d6c */
      *(undefined8 *)(lVar10 + 0x20) = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(lVar10 + 0x18) = uVar17;
      *(undefined8 *)(lVar10 + 0x28) = uVar9;
    }
    else {
      FUN_002f188c(lVar10 + 0x18,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
    }
    lVar10 = *(long *)(param_2 + 0x48);
    uVar9 = *(undefined8 *)(param_2 + 0x40);
    lVar8 = lVar11 + lVar8 * 0x10;
    bVar4 = param_2[0x38];
    *(undefined8 *)(lVar8 + 0x30) = *(undefined8 *)(param_2 + 0x30);
    *(byte *)(lVar8 + 0x38) = bVar4;
    *(long *)(lVar8 + 0x48) = lVar10;
    *(undefined8 *)(lVar8 + 0x40) = uVar9;
    if (lVar10 != 0) {
      FUN_0086d320(1,lVar10 + 8);
    }
    pbVar3 = (byte *)*param_1;
    pbVar16 = (byte *)param_1[1];
    puVar2 = puVar15 + 10;
    pbVar12 = pbVar16;
    if (pbVar16 != pbVar3) {
      do {
        uVar17 = *(undefined8 *)(pbVar16 + -0x48);
        uVar9 = *(undefined8 *)(pbVar16 + -0x50);
        puVar15[-8] = *(undefined8 *)(pbVar16 + -0x40);
        puVar15[-9] = uVar17;
        puVar15[-10] = uVar9;
        uVar17 = *(undefined8 *)(pbVar16 + -0x30);
        uVar9 = *(undefined8 *)(pbVar16 + -0x38);
        pbVar16[-0x48] = 0;
        pbVar16[-0x47] = 0;
        pbVar16[-0x46] = 0;
        pbVar16[-0x45] = 0;
        pbVar16[-0x44] = 0;
        pbVar16[-0x43] = 0;
        pbVar16[-0x42] = 0;
        pbVar16[-0x41] = 0;
        pbVar16[-0x40] = 0;
        pbVar16[-0x3f] = 0;
        pbVar16[-0x3e] = 0;
        pbVar16[-0x3d] = 0;
        pbVar16[-0x3c] = 0;
        pbVar16[-0x3b] = 0;
        pbVar16[-0x3a] = 0;
        pbVar16[-0x39] = 0;
        pbVar16[-0x50] = 0;
        pbVar16[-0x4f] = 0;
        pbVar16[-0x4e] = 0;
        pbVar16[-0x4d] = 0;
        pbVar16[-0x4c] = 0;
        pbVar16[-0x4b] = 0;
        pbVar16[-0x4a] = 0;
        pbVar16[-0x49] = 0;
        puVar15[-5] = *(undefined8 *)(pbVar16 + -0x28);
        puVar15[-6] = uVar17;
        puVar15[-7] = uVar9;
        uVar9 = *(undefined8 *)(pbVar16 + -0x20);
        pbVar16[-0x30] = 0;
        pbVar16[-0x2f] = 0;
        pbVar16[-0x2e] = 0;
        pbVar16[-0x2d] = 0;
        pbVar16[-0x2c] = 0;
        pbVar16[-0x2b] = 0;
        pbVar16[-0x2a] = 0;
        pbVar16[-0x29] = 0;
        pbVar16[-0x28] = 0;
        pbVar16[-0x27] = 0;
        pbVar16[-0x26] = 0;
        pbVar16[-0x25] = 0;
        pbVar16[-0x24] = 0;
        pbVar16[-0x23] = 0;
        pbVar16[-0x22] = 0;
        pbVar16[-0x21] = 0;
        pbVar16[-0x38] = 0;
        pbVar16[-0x37] = 0;
        pbVar16[-0x36] = 0;
        pbVar16[-0x35] = 0;
        pbVar16[-0x34] = 0;
        pbVar16[-0x33] = 0;
        pbVar16[-0x32] = 0;
        pbVar16[-0x31] = 0;
        *(byte *)(puVar15 + -3) = pbVar16[-0x18];
        pbVar12 = pbVar16 + -0x50;
        puVar15[-4] = uVar9;
        uVar9 = *(undefined8 *)(pbVar16 + -0x10);
        puVar15[-1] = *(undefined8 *)(pbVar16 + -8);
        puVar15[-2] = uVar9;
        puVar15 = puVar15 + -10;
        pbVar16[-0x10] = 0;
        pbVar16[-0xf] = 0;
        pbVar16[-0xe] = 0;
        pbVar16[-0xd] = 0;
        pbVar16[-0xc] = 0;
        pbVar16[-0xb] = 0;
        pbVar16[-10] = 0;
        pbVar16[-9] = 0;
        pbVar16[-8] = 0;
        pbVar16[-7] = 0;
        pbVar16[-6] = 0;
        pbVar16[-5] = 0;
        pbVar16[-4] = 0;
        pbVar16[-3] = 0;
        pbVar16[-2] = 0;
        pbVar16[-1] = 0;
        pbVar16 = pbVar12;
      } while (pbVar12 != pbVar3);
      pbVar16 = (byte *)param_1[1];
      pbVar12 = (byte *)*param_1;
    }
    *param_1 = (long)puVar15;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar11 + uVar13 * 0x50;
    pbVar3 = pbVar16;
    while (pbVar6 = pbVar16, pbVar6 != pbVar12) {
      plVar14 = *(long **)(pbVar6 + -8);
      pbVar16 = pbVar6 + -0x50;
      if ((plVar14 == (long *)0x0) ||
         (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar14 + 1), lVar8 != 0)) {
        if ((pbVar6[-0x38] & 1) != 0) goto LAB_006a3efc;
LAB_006a3ed0:
        bVar4 = *pbVar16;
      }
      else {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        FUN_00825464(plVar14);
        if ((pbVar6[-0x38] & 1) == 0) goto LAB_006a3ed0;
LAB_006a3efc:
        free(*(void **)(pbVar6 + -0x28));
        bVar4 = *pbVar16;
      }
      pbVar3 = pbVar12;
      if ((bVar4 & 1) != 0) {
        free(*(void **)(pbVar6 + -0x40));
      }
    }
    if (pbVar3 != (byte *)0x0) {
      free(pbVar3);
    }
    if (*(long *)(lVar5 + 0x28) == lVar7) {
      return puVar2;
    }
  }
  else {
    if (*(long *)(lVar5 + 0x28) != lVar7) goto LAB_006a3f8c;
    FUN_00518d24(param_1);
LAB_006a3f3c:
    if (*(long *)(lVar5 + 0x28) == lVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
  }
LAB_006a3f8c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a3f90 | FUN_006a3f90 */

void FUN_006a3f90(long param_1)

{
  long lVar1;
  long *plVar2;
  
                    /* catch() { ... } // from try @ 006a4024 with catch @ 006a3f98 */
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x005a3fec | FUN_006a3fec */

void FUN_006a3fec(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
                    /* try { // try from 006a4024 to 007a407b has its CatchHandler @ 006a3f98 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
                    /* try { // try from 006a4014 to 007a4023 has its CatchHandler @ 006a4050 */
  return;
}


/* ELF VA 0x005a4048 | FUN_006a4048 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006a4048(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
                    /* catch() { ... } // from try @ 006a4014 with catch @ 006a4050 */
  plVar3 = *(long **)(param_1 + 0x80);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 0x60);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = *(byte *)(param_1 + 0x60);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x40);
  }
  else {
    free(*(void **)(param_1 + 0x70));
    bVar1 = *(byte *)(param_1 + 0x40);
  }
  if ((bVar1 & 1) == 0) {
    plVar3 = *(long **)(param_1 + 0x38);
  }
  else {
    free(*(void **)(param_1 + 0x50));
    plVar3 = *(long **)(param_1 + 0x38);
  }
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    plVar3 = *(long **)(param_1 + 0x28);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    plVar3 = *(long **)(param_1 + 0x28);
  }
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    return;
  }
  return;
}


/* ELF VA 0x005a4150 | FUN_006a4150 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006a4150(long *param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,uint param_6)

{
  ulong **ppuVar1;
  short *psVar2;
  int *piVar3;
  ulong **ppuVar4;
  void *pvVar5;
  size_t sVar6;
  long lVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  char cVar12;
  bool bVar13;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  ulong uVar19;
  long lVar20;
  size_t sVar21;
  byte *pbVar22;
  ulong *puVar23;
  byte *pbVar24;
  ulong uVar25;
  byte bVar26;
  ulong **ppuVar27;
  char *pcVar28;
  ulong uVar29;
  ulong *puVar30;
  long *plVar31;
  ulong *puVar32;
  ulong *puVar33;
  ulong *puVar34;
  long *plVar35;
  long *plVar36;
  byte *pbVar37;
  void *pvVar38;
  byte local_4c0 [8];
  ulong local_4b8;
  void *local_4b0;
  long *local_4a8;
  long *local_4a0;
  ulong local_498;
  ulong local_490;
  void *local_488;
  ulong local_480;
  ulong uStack_478;
  void *local_470;
  ulong local_460;
  size_t sStack_458;
  void *local_450;
  ulong *local_448;
  ulong *local_440;
  long local_438;
  ulong local_430;
  ulong *local_428;
  ulong *local_420;
  ulong *local_418;
  undefined1 auStack_3c0 [72];
  byte local_378;
  size_t sStack_370;
  void *local_368;
  undefined1 local_360;
  long local_358;
  long lStack_350;
  undefined1 auStack_340 [80];
  ulong local_2f0;
  ulong uStack_2e8;
  long *local_2e0;
  undefined1 local_220;
  ulong **local_218;
  ulong **local_210;
  void *pvStack_208;
  ulong **local_200;
  ulong **local_1f8;
  undefined8 uStack_1f0;
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  byte local_198;
  undefined7 uStack_197;
  ulong uStack_190;
  void *local_188;
  undefined1 local_180 [8];
  undefined1 auStack_178 [8];
  undefined1 local_170 [8];
  undefined1 auStack_168 [8];
  ulong local_160;
  long *plStack_158;
  void *local_150;
  ulong local_140;
  ulong **ppuStack_138;
  char *local_130;
  ulong **local_120;
  ulong **ppuStack_118;
  void *local_110;
  ulong **local_100;
  ulong **ppuStack_f8;
  void *pvStack_f0;
  long local_e0 [4];
  long *local_c0;
  long local_b0 [4];
  long *local_90;
  long local_78;
  
  lVar10 = tpidr_el0;
  local_78 = *(long *)(lVar10 + 0x28);
  local_90 = (long *)0x0;
  FUN_00459ac8(local_170,param_4,local_b0,1,0);
  if (local_90 == local_b0) {
    lVar20 = 4;
    plVar35 = local_b0;
LAB_006a41d0:
    (**(code **)(*plVar35 + lVar20 * 8))();
  }
  else if (local_90 != (long *)0x0) {
    lVar20 = 5;
    plVar35 = local_90;
    goto LAB_006a41d0;
  }
  pcVar16 = (char *)FUN_003d02b4(local_170,"version");
  uVar14 = 0;
  uVar19 = 5;
  uStack_2e8 = 2;
  local_2f0 = 5;
  if ((*pcVar16 != '\t') && (!NAN(*(double *)(pcVar16 + 8)) || *pcVar16 != '\a')) {
    uVar14 = FUN_003c31b4(pcVar16,&local_2f0);
    uVar19 = local_2f0 & 0xff;
    uVar14 = uVar14 ^ 1;
  }
  FUN_00366678((ulong)&local_2f0 | 8,uVar19);
  if ((uVar14 & 1) != 0) {
    pcVar16 = (char *)FUN_003d02b4(local_170,"version");
    uVar14 = 0;
    uVar19 = 5;
    uStack_2e8 = 3;
    local_2f0 = 5;
    if ((*pcVar16 != '\t') && (!NAN(*(double *)(pcVar16 + 8)) || *pcVar16 != '\a')) {
      uVar14 = FUN_003c31b4(pcVar16,&local_2f0);
      uVar19 = local_2f0 & 0xff;
      uVar14 = uVar14 ^ 1;
    }
    FUN_00366678((ulong)&local_2f0 | 8,uVar19);
    if ((uVar14 & 1) == 0) goto LAB_006a42a4;
LAB_006a6128:
    uVar18 = FUN_0086ac5c(0x10);
    FUN_008257ac(uVar18,"Custom: incompatible request");
    if (*(long *)(lVar10 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar18,&PTR_PTR_0087b328,FUN_00850f64);
    }
    goto LAB_006a68b0;
  }
LAB_006a42a4:
  puVar17 = (undefined8 *)FUN_0086ab34(0x120);
  *puVar17 = &PTR_FUN_00878568;
  puVar17[1] = 0;
  puVar17[2] = 0;
  puVar17[0x23] = 0;
  puVar17[6] = 0;
  puVar17[5] = 0;
  puVar17[8] = 0;
  puVar17[7] = 0;
  puVar17[10] = 0;
  puVar17[9] = 0;
  puVar17[0xc] = 0;
  puVar17[0xb] = 0;
  puVar17[0xe] = 0;
  puVar17[0xd] = 0;
  puVar17[0x10] = 0;
  puVar17[0xf] = 0;
                    /* try { // try from 006a42ec to 007a433f has its CatchHandler @ 006a42ec
                       catch() { ... } // from try @ 006a42ec with catch @ 006a42ec
                       catch() { ... } // from try @ 006a4384 with catch @ 006a42ec */
  puVar17[0x12] = 0;
  puVar17[0x11] = 0;
  puVar17[0x14] = 0;
  puVar17[0x13] = 0;
  puVar17[0x16] = 0;
  puVar17[0x15] = 0;
  puVar17[0x18] = 0;
  puVar17[0x17] = 0;
  puVar17[0x1a] = 0;
  puVar17[0x19] = 0;
  puVar17[0x1c] = 0;
  puVar17[0x1b] = 0;
  puVar17[0x1e] = 0;
  puVar17[0x1d] = 0;
  puVar17[0x20] = 0;
  puVar17[0x1f] = 0;
  puVar17[4] = 0;
  puVar17[3] = 0;
  puVar17[0x22] = 0;
  puVar17[0x21] = 0;
  *param_1 = (long)(puVar17 + 3);
  param_1[1] = (long)puVar17;
  uVar18 = FUN_0051fbe4(local_170,"category");
  uStack_2e8 = 0;
  local_2f0 = 0;
  local_2e0 = (long *)0x0;
  FUN_003657f0(uVar18,&local_2f0);
                    /* try { // try from 006a4340 to 007a4347 has its CatchHandler @ 006a43bc */
  if ((puVar17[0x1b] & 1) != 0) {
    free((void *)puVar17[0x1d]);
  }
  bVar26 = *param_2;
  sVar21 = *(size_t *)(param_2 + 8);
  puVar17[0x1c] = uStack_2e8;
  puVar17[0x1b] = local_2f0;
  sVar6 = (ulong)(bVar26 >> 1);
  if ((bVar26 & 1) != 0) {
    sVar6 = sVar21;
  }
  puVar23 = (ulong *)(sVar6 + 0x23);
                    /* try { // try from 006a437c to 007a4383 has its CatchHandler @ 006a4398 */
  puVar17[0x1d] = local_2e0;
  if ((ulong *)0xffffffffffffffef < puVar23) {
    if (*(long *)(lVar10 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_430);
    }
    goto LAB_006a68b0;
  }
                    /* try { // try from 006a4384 to 007a43cf has its CatchHandler @ 006a42ec */
  if (puVar23 < (ulong *)0x17) {
    local_428 = (ulong *)0x0;
                    /* catch() { ... } // from try @ 006a437c with catch @ 006a4398 */
    local_420 = (void *)0x0;
    pvVar38 = (void *)((ulong)&local_430 | 1);
    local_430 = (ulong)(byte)((int)puVar23 << 1);
LAB_006a43cc:
                    /* catch() { ... } // from try @ 006a4430 with catch @ 006a43d0 */
    pbVar22 = *(byte **)(param_2 + 0x10);
    if ((bVar26 & 1) == 0) {
      pbVar22 = param_2 + 1;
    }
    memmove(pvVar38,pbVar22,sVar6);
  }
  else {
    uVar19 = ((ulong)puVar23 | 0xf) + 1;
    pvVar38 = (void *)FUN_0086ab34(uVar19);
                    /* catch() { ... } // from try @ 006a4340 with catch @ 006a43bc */
    local_430 = uVar19 | 1;
    local_428 = puVar23;
    local_420 = pvVar38;
    if (sVar6 != 0) goto LAB_006a43cc;
  }
  builtin_strncpy((char *)((long)pvVar38 + sVar6),"/config/sborks-resources/state.json",0x24);
  FUN_006a68b4(&local_2f0,&local_430);
  local_c0 = (long *)0x0;
                    /* try { // try from 006a4428 to 007a442f has its CatchHandler @ 006a4478 */
                    /* try { // try from 006a4430 to 007a4493 has its CatchHandler @ 006a43d0 */
  FUN_00518e28(local_180,&local_2f0,local_e0,1,0);
  if (local_c0 == local_e0) {
    lVar20 = 4;
    plVar35 = local_e0;
LAB_006a4460:
    (**(code **)(*plVar35 + lVar20 * 8))();
  }
  else if (local_c0 != (long *)0x0) {
    lVar20 = 5;
    plVar35 = local_c0;
    goto LAB_006a4460;
  }
  if ((local_2f0 & 1) != 0) {
                    /* catch() { ... } // from try @ 006a4428 with catch @ 006a4478 */
    free(local_2e0);
  }
  if ((local_430 & 1) != 0) {
    free(local_420);
  }
  local_430 = 0;
  local_428 = (ulong *)0x0;
  local_420 = (ulong *)0x0;
  FUN_003cfbe4(&local_2f0,local_180,&DAT_00176554,&local_430);
  uVar19 = local_2f0 >> 1 & 0x7f;
  if ((local_2f0 & 1) != 0) {
    uVar19 = uStack_2e8;
  }
  if (uVar19 == 8) {
    plVar35 = (long *)((ulong)&local_2f0 | 1);
    if ((local_2f0 & 1) != 0) {
      plVar35 = local_2e0;
    }
    if (*plVar35 != 0x726568636e75616c) goto LAB_006a44f8;
                    /* try { // try from 006a4670 to 007a467b has its CatchHandler @ 006a4734 */
    local_100 = (ulong **)0x0;
    ppuStack_f8 = (ulong **)0x0;
    pvStack_f0 = (void *)0x0;
    FUN_0044cd4c(&local_198,local_180,"launcher_pack",&local_100);
  }
  else {
LAB_006a44f8:
    local_100 = (ulong **)0x0;
    ppuStack_f8 = (ulong **)0x0;
    pvStack_f0 = (void *)0x0;
    FUN_0046920c(&local_198,local_180,"selected",&local_100);
  }
  if (((ulong)local_100 & 1) != 0) {
    free(pvStack_f0);
  }
  if ((local_2f0 & 1) != 0) {
    free(local_2e0);
  }
  if ((local_430 & 1) != 0) {
    free(local_420);
  }
                    /* try { // try from 006a4548 to 007a466f has its CatchHandler @ 006a4548
                       catch() { ... } // from try @ 006a4548 with catch @ 006a4548
                       catch() { ... } // from try @ 006a46ec with catch @ 006a4548 */
  uVar19 = (ulong)(local_198 >> 1);
  if ((local_198 & 1) != 0) {
    uVar19 = uStack_190;
  }
  if (uVar19 == 0) {
    uStack_1a8 = 0;
    local_1b0 = 0;
    local_1a0 = (void *)0x0;
  }
  else {
    uVar19 = *(ulong *)(param_2 + 8);
    pbVar22 = *(byte **)(param_2 + 0x10);
    local_100 = (ulong **)0x0;
    ppuStack_f8 = (ulong **)0x0;
    pvStack_f0 = (void *)0x0;
    if ((*param_2 & 1) == 0) {
      pbVar22 = param_2 + 1;
      uVar19 = (ulong)(*param_2 >> 1);
    }
    FUN_00414fb0(&local_100,pbVar22,pbVar22 + uVar19);
    local_120 = (ulong **)0x0;
    ppuStack_118 = (ulong **)0x0;
    local_110 = (void *)0x0;
    FUN_00414fb0(&local_120,"sborks","");
    FUN_00633124(&local_430,&local_100,&local_120);
    local_140 = 0;
    ppuStack_138 = (ulong **)0x0;
    local_130 = (char *)0x0;
    uVar19 = (ulong)(local_198 >> 1);
    pvVar38 = (void *)((ulong)&local_198 | 1);
    if ((local_198 & 1) != 0) {
      uVar19 = uStack_190;
      pvVar38 = local_188;
    }
    FUN_00414fb0(&local_140,pvVar38,(long)pvVar38 + uVar19);
    FUN_00633124(&local_2f0,&local_430,&local_140);
    FUN_00850688(&local_160,&local_2f0,0);
    if ((char)local_160 == '\x02') {
      if ((local_198 & 1) == 0) {
        local_1b0 = CONCAT71(uStack_197,local_198);
        uStack_1a8 = uStack_190;
        local_1a0 = local_188;
      }
      else {
        FUN_002f188c(&local_1b0,local_188,uStack_190);
      }
    }
    else {
      uStack_1a8 = 0;
      local_1b0 = 0;
      local_1a0 = (void *)0x0;
    }
                    /* try { // try from 006a46a8 to 007a46b3 has its CatchHandler @ 006a471c */
    if ((local_2f0 & 1) != 0) {
      free(local_2e0);
    }
    if ((local_140 & 1) != 0) {
      free(local_130);
    }
    if ((local_430 & 1) != 0) {
      free(local_420);
    }
    if (((ulong)local_120 & 1) != 0) {
      free(local_110);
    }
    if (((ulong)local_100 & 1) != 0) {
      free(pvStack_f0);
    }
  }
  local_100 = (ulong **)0x0;
  ppuStack_f8 = (ulong **)0x0;
  pvStack_f0 = (void *)0x0;
                    /* try { // try from 006a46e0 to 007a46eb has its CatchHandler @ 006a4704 */
                    /* try { // try from 006a46ec to 007a474b has its CatchHandler @ 006a4548 */
  FUN_006a6bbc(&local_430,local_180,"custom_generation",&local_100);
                    /* catch() { ... } // from try @ 006a46e0 with catch @ 006a4704 */
  FUN_0074937c(&local_2f0,param_2,&local_1b0,1,&local_430);
  if ((local_430 & 1) != 0) {
    free(local_420);
  }
                    /* catch() { ... } // from try @ 006a46a8 with catch @ 006a471c */
  if (((ulong)local_100 & 1) != 0) {
    free(pvStack_f0);
  }
                    /* catch() { ... } // from try @ 006a4670 with catch @ 006a4734 */
  FUN_0074937c(&local_430,param_2,&local_1b0,1,param_3);
  FUN_006a6e14(&local_2f0);
  FUN_006a6e14(&local_430);
  local_120 = (ulong **)0x0;
  ppuStack_118 = (ulong **)0x0;
  local_220 = 1;
  local_360 = 1;
  local_110 = (void *)0x0;
  FUN_006a72dc(&local_100,local_170,"models",&local_120);
  ppuVar1 = local_218;
  if (local_218 != (ulong **)0x0) {
    while (ppuVar27 = local_210, ppuVar27 != ppuVar1) {
      local_210 = ppuVar27 + -3;
      if (((ulong)*local_210 & 1) != 0) {
        free(ppuVar27[-1]);
      }
    }
    local_210 = ppuVar1;
    free(local_218);
  }
  pvStack_208 = pvStack_f0;
  local_210 = ppuStack_f8;
  ppuVar1 = local_100;
  ppuStack_f8 = (ulong **)0x0;
  pvStack_f0 = (void *)0x0;
  local_218 = local_100;
  local_100 = (ulong **)0x0;
  FUN_0046e1fc(&local_358,ppuVar1,local_210,
               ((long)local_210 - (long)ppuVar1 >> 3) * -0x5555555555555555);
  ppuVar1 = local_100;
  ppuVar27 = ppuStack_f8;
  if (local_100 != (ulong **)0x0) {
    while (ppuVar4 = ppuVar27, ppuVar4 != ppuVar1) {
      ppuVar27 = ppuVar4 + -3;
      if (((ulong)*ppuVar27 & 1) != 0) {
        free(ppuVar4[-1]);
      }
    }
    ppuStack_f8 = ppuVar1;
    free(local_100);
  }
  ppuVar1 = local_120;
  ppuVar27 = ppuStack_118;
  if (local_120 != (ulong **)0x0) {
    while (ppuVar4 = ppuVar27, ppuVar4 != ppuVar1) {
      ppuVar27 = ppuVar4 + -3;
      if (((ulong)*ppuVar27 & 1) != 0) {
        free(ppuVar4[-1]);
      }
    }
    ppuStack_118 = ppuVar1;
    free(local_120);
  }
  local_120 = (ulong **)0x0;
  ppuStack_118 = (ulong **)0x0;
  local_110 = (void *)0x0;
  FUN_006a752c(&local_100,local_170,"files",&local_120);
  ppuVar1 = local_200;
  if (local_200 != (ulong **)0x0) {
    while (ppuVar27 = local_1f8, ppuVar27 != ppuVar1) {
      local_1f8 = ppuVar27 + -3;
      if (((ulong)*local_1f8 & 1) != 0) {
        free(ppuVar27[-1]);
      }
    }
    local_1f8 = ppuVar1;
    free(local_200);
  }
  uStack_1f0 = pvStack_f0;
  local_1f8 = ppuStack_f8;
  ppuVar1 = local_100;
  ppuStack_f8 = (ulong **)0x0;
  pvStack_f0 = (void *)0x0;
  local_200 = local_100;
  local_100 = (ulong **)0x0;
  FUN_0046e1fc(auStack_340,ppuVar1,local_1f8,
               ((long)local_1f8 - (long)ppuVar1 >> 3) * -0x5555555555555555);
  ppuVar1 = local_100;
  ppuVar27 = ppuStack_f8;
  if (local_100 != (ulong **)0x0) {
    while (ppuVar4 = ppuVar27, ppuVar4 != ppuVar1) {
      ppuVar27 = ppuVar4 + -3;
      if (((ulong)*ppuVar27 & 1) != 0) {
        free(ppuVar4[-1]);
      }
    }
    ppuStack_f8 = ppuVar1;
    free(local_100);
  }
  ppuVar1 = local_120;
  ppuVar27 = ppuStack_118;
  if (local_120 != (ulong **)0x0) {
    while (ppuVar4 = ppuVar27, ppuVar4 != ppuVar1) {
      ppuVar27 = ppuVar4 + -3;
      if (((ulong)*ppuVar27 & 1) != 0) {
        free(ppuVar4[-1]);
      }
    }
    ppuStack_118 = ppuVar1;
    free(local_120);
  }
  local_120 = (ulong **)0x0;
  ppuStack_118 = (ulong **)0x0;
  local_110 = (void *)0x0;
  FUN_006a777c(&local_100,local_170,"textures",&local_120);
  FUN_0069f554(&local_140,param_2,param_3,&local_100,param_5);
  ppuVar1 = ppuStack_138;
  uVar19 = local_140;
  local_140 = 0;
  ppuStack_138 = (ulong **)0x0;
  puVar23 = (ulong *)*param_1;
  plVar35 = (long *)puVar23[1];
  puVar23[1] = (ulong)ppuVar1;
  *puVar23 = uVar19;
  if ((plVar35 != (long *)0x0) &&
     (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar35 + 1), lVar20 == 0)) {
    (**(code **)(*plVar35 + 0x10))(plVar35);
    FUN_00825464(plVar35);
  }
  ppuVar1 = ppuStack_138;
  if ((ppuStack_138 != (ulong **)0x0) &&
     (lVar20 = FUN_0086d350(0xffffffffffffffff,ppuStack_138 + 1), lVar20 == 0)) {
    (*(code *)(*ppuVar1)[2])(ppuVar1);
    FUN_00825464(ppuVar1);
  }
  ppuVar1 = local_100;
  ppuVar27 = ppuStack_f8;
  if (local_100 != (ulong **)0x0) {
    while (ppuVar4 = ppuVar27, ppuVar4 != ppuVar1) {
      ppuVar27 = ppuVar4 + -3;
      if (((ulong)*ppuVar27 & 1) != 0) {
        free(ppuVar4[-1]);
      }
    }
    ppuStack_f8 = ppuVar1;
    free(local_100);
  }
  ppuVar1 = local_120;
  ppuVar27 = ppuStack_118;
  if (local_120 != (ulong **)0x0) {
    while (ppuVar4 = ppuVar27, ppuVar4 != ppuVar1) {
      ppuVar27 = ppuVar4 + -3;
      if (((ulong)*ppuVar27 & 1) != 0) {
        free(ppuVar4[-1]);
      }
    }
    ppuStack_118 = ppuVar1;
    free(local_120);
  }
  local_120 = (ulong **)0x0;
  ppuStack_118 = (ulong **)0x0;
  local_110 = (void *)0x0;
  FUN_006a79cc(&local_100,local_170,"removedTextures",&local_120);
  plVar35 = (long *)*param_1;
  lVar20 = *plVar35;
  pbVar22 = *(byte **)(lVar20 + 0x200);
  if (pbVar22 != (byte *)0x0) {
    pbVar24 = *(byte **)(lVar20 + 0x208);
    pbVar37 = pbVar22;
    if (pbVar24 != pbVar22) {
      do {
        pbVar37 = pbVar24 + -0x18;
        if ((*pbVar37 & 1) != 0) {
          free(*(void **)(pbVar24 + -8));
        }
        pbVar24 = pbVar37;
      } while (pbVar37 != pbVar22);
      pbVar37 = *(byte **)(lVar20 + 0x200);
    }
    *(byte **)(lVar20 + 0x208) = pbVar22;
    free(pbVar37);
    *(undefined8 *)(lVar20 + 0x200) = 0;
    *(undefined8 *)(lVar20 + 0x208) = 0;
    *(undefined8 *)(lVar20 + 0x210) = 0;
  }
  pvVar38 = pvStack_f0;
  ppuVar27 = ppuStack_f8;
  ppuVar1 = local_120;
  ppuStack_f8 = (ulong **)0x0;
  pvStack_f0 = (void *)0x0;
  *(ulong ***)(lVar20 + 0x208) = ppuVar27;
  *(ulong ***)(lVar20 + 0x200) = local_100;
  *(void **)(lVar20 + 0x210) = pvVar38;
  local_100 = (ulong **)0x0;
  ppuVar27 = ppuStack_118;
  if (local_120 != (ulong **)0x0) {
    while (ppuVar4 = ppuVar27, ppuVar4 != ppuVar1) {
      ppuVar27 = ppuVar4 + -3;
      if (((ulong)*ppuVar27 & 1) != 0) {
        free(ppuVar4[-1]);
      }
    }
    ppuStack_118 = ppuVar1;
    free(local_120);
  }
  local_100 = &local_448;
  local_448 = (ulong *)0x0;
  local_440 = (ulong *)0x0;
  local_438 = 0;
  lVar20 = *(long *)(*plVar35 + 0x20);
  lVar7 = *(long *)(*plVar35 + 0x28);
  ppuStack_f8 = (ulong **)((ulong)ppuStack_f8 & 0xffffffffffffff00);
  lVar9 = lVar7 - lVar20;
  if (lVar9 != 0) {
    if (0x333333333333333 < (ulong)((lVar9 >> 4) * -0x3333333333333333)) {
      if (*(long *)(lVar10 + 0x28) != local_78) goto LAB_006a68b0;
      FUN_00518d24(&local_448);
      goto LAB_006a6128;
    }
    local_448 = (ulong *)FUN_0086ab34(lVar9);
    local_438 = (long)local_448 + lVar9;
    local_440 = local_448;
    local_440 = (ulong *)FUN_005fed28(&local_438,lVar20,lVar7,local_448);
  }
  if ((local_378 & 1) == 0) {
    local_460 = (ulong)local_378;
    sStack_458 = sStack_370;
    local_450 = local_368;
  }
  else {
    FUN_002f188c(&local_460,local_368,sStack_370);
  }
  bVar8 = *(byte *)(plVar35 + 0x18);
  uVar25 = plVar35[0x19];
  uVar29 = (ulong)(bVar8 >> 1);
  bVar26 = bVar8 & 1;
  uVar19 = uVar29;
  if ((bVar8 & 1) != 0) {
    uVar19 = uVar25;
  }
  if (uVar19 == 4) {
    piVar3 = (int *)((long)plVar35 + 0xc1);
    if ((bVar8 & 1) != 0) {
      piVar3 = (int *)plVar35[0x1a];
    }
    if ((*piVar3 == 0x6d696e61) && ((char)local_430 != '\0')) {
      uVar18 = FUN_0086ac5c(0x10);
      FUN_008257ac(uVar18,DAT_00948ef8);
      if (*(long *)(lVar10 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar18,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_006a68b0;
    }
    if (*piVar3 != 0x6d696e61) goto LAB_006a4d10;
    FUN_0065c2f0(&local_430);
    bVar8 = *(byte *)(plVar35 + 0x18);
    uVar25 = plVar35[0x19];
    uVar29 = (ulong)(bVar8 >> 1);
    bVar26 = bVar8 & 1;
    uVar19 = uVar29;
    if ((bVar8 & 1) != 0) {
      uVar19 = uVar25;
    }
    if (uVar19 == 5) goto LAB_006a4d20;
LAB_006a4e04:
    uVar19 = uVar29;
    if (bVar26 != 0) {
      uVar19 = uVar25;
    }
    if (uVar19 != 3) goto LAB_006a4fa0;
LAB_006a4e14:
    uVar19 = local_460;
    psVar2 = (short *)((long)plVar35 + 0xc1);
    if (bVar26 != 0) {
      psVar2 = (short *)plVar35[0x1a];
    }
    if (*psVar2 != 0x6b73 || (char)psVar2[1] != 'y') goto LAB_006a4fa0;
    sVar6 = local_460 >> 1 & 0x7f;
    if ((local_460 & 1) != 0) {
      sVar6 = sStack_458;
    }
    ppuVar1 = (ulong **)(sVar6 + 0x12);
    if ((ulong **)0xffffffffffffffef < ppuVar1) {
      if (*(long *)(lVar10 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_140);
      }
      goto LAB_006a68b0;
    }
    if (ppuVar1 < (ulong **)0x17) {
      ppuStack_138 = (ulong **)0x0;
      pcVar16 = (char *)((ulong)&local_140 | 1);
      local_130 = (char *)0x0;
      local_140 = (ulong)(byte)((int)ppuVar1 << 1);
      if (sVar6 != 0) goto LAB_006a509c;
    }
    else {
      uVar29 = ((ulong)ppuVar1 | 0xf) + 1;
      pcVar16 = (char *)FUN_0086ab34(uVar29);
      local_140 = uVar29 | 1;
      ppuStack_138 = ppuVar1;
      local_130 = pcVar16;
LAB_006a509c:
      pvVar38 = (void *)((ulong)&local_460 | 1);
      if ((uVar19 & 1) != 0) {
        pvVar38 = local_450;
      }
      memmove(pcVar16,pvVar38,sVar6);
    }
    builtin_strncpy(pcVar16 + sVar6,"/data/timecyc.json",0x13);
    FUN_006a68b4(&local_120,&local_140);
    FUN_00788940(&local_100,&local_120);
    if ((*(byte *)(plVar35 + 0x12) & 1) != 0) {
      free((void *)plVar35[0x14]);
    }
    ppuVar1 = local_100;
    local_100 = (ulong **)((ulong)local_100 & 0xffffffffffff0000);
    plVar35[0x13] = (long)ppuStack_f8;
    plVar35[0x12] = (long)ppuVar1;
    plVar35[0x14] = (long)pvStack_f0;
    if (((ulong)local_120 & 1) != 0) {
      free(local_110);
    }
    if ((local_140 & 1) != 0) {
      free(local_130);
    }
    FUN_00826250(plVar35 + 0x15,auStack_3c0);
    plVar35 = (long *)*param_1;
    bVar8 = *(byte *)(plVar35 + 0x18);
    uVar25 = plVar35[0x19];
    uVar29 = (ulong)(bVar8 >> 1);
    bVar26 = bVar8 & 1;
    uVar19 = uVar29;
    if ((bVar8 & 1) != 0) {
      uVar19 = uVar25;
    }
  }
  else {
LAB_006a4d10:
    uVar19 = uVar29;
    if ((bVar8 & 1) != 0) {
      uVar19 = uVar25;
    }
    if (uVar19 != 5) goto LAB_006a4e04;
LAB_006a4d20:
    uVar19 = local_460;
    piVar3 = (int *)((long)plVar35 + 0xc1);
    if (bVar26 != 0) {
      piVar3 = (int *)plVar35[0x1a];
    }
    if (*piVar3 != 0x6f6f6c62 || (char)piVar3[1] != 'd') goto LAB_006a4e04;
    sVar6 = local_460 >> 1 & 0x7f;
    if ((local_460 & 1) != 0) {
      sVar6 = sStack_458;
    }
    ppuVar1 = (ulong **)(sVar6 + 0x12);
    if ((ulong **)0xffffffffffffffef < ppuVar1) {
      if (*(long *)(lVar10 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_100);
      }
      goto LAB_006a68b0;
    }
    if (ppuVar1 < (ulong **)0x17) {
      ppuStack_f8 = (ulong **)0x0;
      pvVar38 = (void *)((ulong)&local_100 | 1);
      pvStack_f0 = (void *)0x0;
      local_100 = (ulong **)(ulong)(byte)((int)ppuVar1 << 1);
      if (sVar6 != 0) goto LAB_006a4ea8;
    }
    else {
      uVar29 = ((ulong)ppuVar1 | 0xf) + 1;
      pvVar38 = (void *)FUN_0086ab34(uVar29);
      local_100 = (ulong **)(uVar29 | 1);
      ppuStack_f8 = ppuVar1;
      pvStack_f0 = pvVar38;
LAB_006a4ea8:
      pvVar5 = (void *)((ulong)&local_460 | 1);
      if ((uVar19 & 1) != 0) {
        pvVar5 = local_450;
      }
      memmove(pvVar38,pvVar5,sVar6);
    }
    builtin_strncpy((char *)((long)pvVar38 + sVar6),"/data/particle.cfg",0x13);
    FUN_006b1bd8(&local_120,param_2,&local_100);
    ppuVar27 = ppuStack_118;
    ppuVar1 = local_120;
    plVar36 = (long *)plVar35[0xf];
    local_120 = (ulong **)0x0;
    ppuStack_118 = (ulong **)0x0;
    plVar35[0xf] = (long)ppuVar27;
    plVar35[0xe] = (long)ppuVar1;
    if ((plVar36 != (long *)0x0) &&
       (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar36 + 1), lVar20 == 0)) {
      (**(code **)(*plVar36 + 0x10))(plVar36);
      FUN_00825464(plVar36);
    }
    ppuVar1 = ppuStack_118;
    if ((ppuStack_118 != (ulong **)0x0) &&
       (lVar20 = FUN_0086d350(0xffffffffffffffff,ppuStack_118 + 1), lVar20 == 0)) {
      (*(code *)(*ppuVar1)[2])(ppuVar1);
      FUN_00825464(ppuVar1);
    }
    if (((ulong)local_100 & 1) != 0) {
      free(pvStack_f0);
    }
    plVar35 = (long *)*param_1;
    bVar8 = *(byte *)(plVar35 + 0x18);
    uVar25 = plVar35[0x19];
    uVar29 = (ulong)(bVar8 >> 1);
    bVar26 = bVar8 & 1;
    uVar19 = uVar29;
    if ((bVar8 & 1) != 0) {
      uVar19 = uVar25;
    }
    if (uVar19 == 3) goto LAB_006a4e14;
LAB_006a4fa0:
    uVar19 = uVar29;
    if (bVar26 != 0) {
      uVar19 = uVar25;
    }
  }
  if (uVar19 == 5) {
    piVar3 = (int *)((long)plVar35 + 0xc1);
    if (bVar26 != 0) {
      piVar3 = (int *)plVar35[0x1a];
    }
    if (*piVar3 == 0x746e6f66 && (char)piVar3[1] == 's') {
      FUN_0068b924(&local_100,param_2,&local_430,1);
      ppuVar27 = ppuStack_f8;
      ppuVar1 = local_100;
      plVar36 = (long *)plVar35[0x11];
      local_100 = (ulong **)0x0;
      ppuStack_f8 = (ulong **)0x0;
      plVar35[0x11] = (long)ppuVar27;
      plVar35[0x10] = (long)ppuVar1;
      if ((plVar36 != (long *)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar36 + 1), lVar20 == 0)) {
        (**(code **)(*plVar36 + 0x10))(plVar36);
        FUN_00825464(plVar36);
      }
      ppuVar1 = ppuStack_f8;
      if ((ppuStack_f8 != (ulong **)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,ppuStack_f8 + 1), lVar20 == 0)) {
        (*(code *)(*ppuVar1)[2])(ppuVar1);
        FUN_00825464(ppuVar1);
      }
      plVar35 = (long *)*param_1;
      uVar25 = plVar35[0x19];
      uVar29 = (ulong)(*(byte *)(plVar35 + 0x18) >> 1);
      bVar26 = *(byte *)(plVar35 + 0x18) & 1;
    }
  }
  if (bVar26 != 0) {
    uVar29 = uVar25;
  }
  if (uVar29 == 3) {
    psVar2 = (short *)((long)plVar35 + 0xc1);
    if (bVar26 != 0) {
      psVar2 = (short *)plVar35[0x1a];
    }
    if (*psVar2 == 0x6374 && (char)psVar2[1] == 'p') {
      uVar18 = FUN_006a7c1c(local_170,"parameters");
      local_100 = (ulong **)((ulong)local_100 & 0xffffffff00000000);
      iVar15 = FUN_0044e33c(uVar18,"preset",&local_100);
      uVar19 = local_460;
      *(int *)(plVar35 + 0x1b) = iVar15;
      if (iVar15 != 0) {
        sVar6 = local_460 >> 1 & 0x7f;
        if ((local_460 & 1) != 0) {
          sVar6 = sStack_458;
        }
        uVar29 = sVar6 + 0x26;
        if (0xffffffffffffffef < uVar29) {
          if (*(long *)(lVar10 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_480);
          }
          goto LAB_006a68b0;
        }
        if (uVar29 < 0x17) {
          uStack_478 = 0;
          local_470 = (void *)0x0;
          pvVar38 = (void *)((ulong)&local_480 | 1);
          local_480 = (ulong)(byte)((int)uVar29 << 1);
LAB_006a5f4c:
          pvVar5 = (void *)((ulong)&local_460 | 1);
          if ((uVar19 & 1) != 0) {
            pvVar5 = local_450;
          }
          memmove(pvVar38,pvVar5,sVar6);
        }
        else {
          uVar25 = (uVar29 | 0xf) + 1;
          pvVar38 = (void *)FUN_0086ab34(uVar25);
          local_480 = uVar25 | 1;
          uStack_478 = uVar29;
          local_470 = pvVar38;
          if (sVar6 != 0) goto LAB_006a5f4c;
        }
        builtin_strncpy((char *)((long)pvVar38 + sVar6),"/data/timecyclePresets/timecyclePreset",
                        0x27);
        FUN_00826f38(&local_498,(int)plVar35[0x1b]);
        uVar19 = local_498 >> 1 & 0x7f;
        pvVar38 = (void *)((ulong)&local_498 | 1);
        if ((local_498 & 1) != 0) {
          uVar19 = local_490;
          pvVar38 = local_488;
        }
        puVar23 = (ulong *)FUN_0081b7f0(&local_480,pvVar38,uVar19);
        local_150 = (void *)puVar23[2];
        plStack_158 = (long *)puVar23[1];
        local_160 = *puVar23;
        puVar23[1] = 0;
        puVar23[2] = 0;
        *puVar23 = 0;
        puVar23 = (ulong *)FUN_00826470(&local_160,".json");
        local_130 = (char *)puVar23[2];
        ppuStack_138 = (ulong **)puVar23[1];
        local_140 = *puVar23;
        puVar23[1] = 0;
        puVar23[2] = 0;
        *puVar23 = 0;
        FUN_006a68b4(&local_120,&local_140);
        FUN_0078c85c(&local_100,&local_120);
        if ((*(byte *)(plVar35 + 0x1c) & 1) != 0) {
          free((void *)plVar35[0x1e]);
        }
        ppuVar1 = local_100;
        local_100 = (ulong **)((ulong)local_100 & 0xffffffffffff0000);
        plVar35[0x1d] = (long)ppuStack_f8;
        plVar35[0x1c] = (long)ppuVar1;
        plVar35[0x1e] = (long)pvStack_f0;
        if (((ulong)local_120 & 1) != 0) {
          free(local_110);
        }
        if ((local_140 & 1) != 0) {
          free(local_130);
        }
        if ((local_160 & 1) != 0) {
          free(local_150);
        }
        if ((local_498 & 1) != 0) {
          free(local_488);
        }
        if ((local_480 & 1) != 0) {
          free(local_470);
        }
      }
    }
  }
  if ((param_6 & 1) != 0) {
    bVar26 = *(byte *)(plVar35 + 0x18);
    uVar19 = (ulong)(bVar26 >> 1);
    if ((bVar26 & 1) != 0) {
      uVar19 = plVar35[0x19];
    }
    if (uVar19 == 5) {
      piVar3 = (int *)((long)plVar35 + 0xc1);
      if ((bVar26 & 1) != 0) {
        piVar3 = (int *)plVar35[0x1a];
      }
      if (*piVar3 != 0x726e6567 || (char)piVar3[1] != 'l') goto LAB_006a5204;
      FUN_00677148(&local_100,param_2,&local_2f0);
      ppuVar27 = ppuStack_f8;
      ppuVar1 = local_100;
      plVar36 = (long *)plVar35[5];
      local_100 = (ulong **)0x0;
      ppuStack_f8 = (ulong **)0x0;
      plVar35[5] = (long)ppuVar27;
      plVar35[4] = (long)ppuVar1;
      if ((plVar36 != (long *)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar36 + 1), lVar20 == 0)) {
        (**(code **)(*plVar36 + 0x10))(plVar36);
        FUN_00825464(plVar36);
      }
      ppuVar1 = ppuStack_f8;
      if ((ppuStack_f8 != (ulong **)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,ppuStack_f8 + 1), lVar20 == 0)) {
        (**(code **)((long)*ppuVar1 + 0x10))(ppuVar1);
        FUN_00825464(ppuVar1);
      }
      FUN_00677148(&local_100,param_2,&local_430);
      ppuVar27 = ppuStack_f8;
      ppuVar1 = local_100;
      local_100 = (ulong **)0x0;
      ppuStack_f8 = (ulong **)0x0;
      lVar20 = *param_1;
      plVar35 = *(long **)(lVar20 + 0x18);
      *(ulong ***)(lVar20 + 0x18) = ppuVar27;
      *(ulong ***)(lVar20 + 0x10) = ppuVar1;
      if ((plVar35 != (long *)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar35 + 1), lVar20 == 0)) {
        (**(code **)(*plVar35 + 0x10))(plVar35);
        FUN_00825464(plVar35);
      }
      ppuVar1 = ppuStack_f8;
      if ((ppuStack_f8 != (ulong **)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,ppuStack_f8 + 1), lVar20 == 0)) {
        (*(code *)(*ppuVar1)[2])(ppuVar1);
        FUN_00825464(ppuVar1);
      }
      plVar35 = (long *)*param_1;
      bVar26 = *(byte *)(plVar35 + 0x18);
      uVar19 = (ulong)(bVar26 >> 1);
      if ((bVar26 & 1) != 0) {
        uVar19 = plVar35[0x19];
      }
    }
    else {
LAB_006a5204:
      uVar19 = (ulong)(bVar26 >> 1);
      if ((bVar26 & 1) != 0) {
        uVar19 = plVar35[0x19];
      }
    }
    if (uVar19 == 4) {
      piVar3 = (int *)((long)plVar35 + 0xc1);
      if ((bVar26 & 1) != 0) {
        piVar3 = (int *)plVar35[0x1a];
      }
      if (*piVar3 == 0x6d696e61) {
        FUN_0065edc4(&local_100,param_2,&local_2f0);
        ppuVar27 = ppuStack_f8;
        ppuVar1 = local_100;
        plVar36 = (long *)plVar35[9];
        local_100 = (ulong **)0x0;
        ppuStack_f8 = (ulong **)0x0;
        plVar35[9] = (long)ppuVar27;
        plVar35[8] = (long)ppuVar1;
        if ((plVar36 != (long *)0x0) &&
           (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar36 + 1), lVar20 == 0)) {
          (**(code **)(*plVar36 + 0x10))(plVar36);
          FUN_00825464(plVar36);
        }
        ppuVar1 = ppuStack_f8;
        if ((ppuStack_f8 != (ulong **)0x0) &&
           (lVar20 = FUN_0086d350(0xffffffffffffffff,ppuStack_f8 + 1), lVar20 == 0)) {
          (**(code **)((long)*ppuVar1 + 0x10))(ppuVar1);
          FUN_00825464(ppuVar1);
        }
        FUN_0065edc4(&local_100,param_2,&local_430);
        ppuVar27 = ppuStack_f8;
        ppuVar1 = local_100;
        local_100 = (ulong **)0x0;
        ppuStack_f8 = (ulong **)0x0;
        lVar20 = *param_1;
        plVar35 = *(long **)(lVar20 + 0x38);
        *(ulong ***)(lVar20 + 0x38) = ppuVar27;
        *(ulong ***)(lVar20 + 0x30) = ppuVar1;
        if ((plVar35 != (long *)0x0) &&
           (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar35 + 1), lVar20 == 0)) {
          (**(code **)(*plVar35 + 0x10))(plVar35);
          FUN_00825464(plVar35);
        }
        ppuVar1 = ppuStack_f8;
        if ((ppuStack_f8 != (ulong **)0x0) &&
           (lVar20 = FUN_0086d350(0xffffffffffffffff,ppuStack_f8 + 1), lVar20 == 0)) {
          (*(code *)(*ppuVar1)[2])(ppuVar1);
          FUN_00825464(ppuVar1);
        }
      }
    }
  }
  if (local_358 != lStack_350) {
    FUN_006a7e58(&local_100,param_2,&local_1b0,&local_430);
    FUN_006e1b34(&local_120,param_2,&local_1b0,&local_430,local_100);
    if ((param_6 & 1) != 0) {
      FUN_006a7e58(&local_140,param_2,&local_1b0,&local_2f0);
      FUN_006e1b34(&local_160,param_2,&local_1b0,&local_2f0,local_140);
      plVar35 = plStack_158;
      uVar19 = local_160;
      local_160 = 0;
      plStack_158 = (long *)0x0;
      lVar20 = *param_1;
      plVar36 = *(long **)(lVar20 + 0x68);
      *(long **)(lVar20 + 0x68) = plVar35;
      *(ulong *)(lVar20 + 0x60) = uVar19;
      if ((plVar36 != (long *)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar36 + 1), lVar20 == 0)) {
        (**(code **)(*plVar36 + 0x10))(plVar36);
        FUN_00825464(plVar36);
      }
      plVar35 = plStack_158;
      if ((plStack_158 != (long *)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,plStack_158 + 1), lVar20 == 0)) {
        (**(code **)(*plVar35 + 0x10))(plVar35);
        FUN_00825464(plVar35);
      }
      ppuVar27 = ppuStack_118;
      ppuVar1 = local_120;
      local_120 = (ulong **)0x0;
      ppuStack_118 = (ulong **)0x0;
      lVar20 = *param_1;
      plVar35 = *(long **)(lVar20 + 0x58);
      *(ulong ***)(lVar20 + 0x58) = ppuVar27;
      *(ulong ***)(lVar20 + 0x50) = ppuVar1;
      if ((plVar35 != (long *)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar35 + 1), lVar20 == 0)) {
        (**(code **)(*plVar35 + 0x10))(plVar35);
        FUN_00825464(plVar35);
      }
      ppuVar1 = ppuStack_138;
      if ((ppuStack_138 != (ulong **)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,ppuStack_138 + 1), lVar20 == 0)) {
        (*(code *)(*ppuVar1)[2])(ppuVar1);
        FUN_00825464(ppuVar1);
      }
    }
    ppuVar1 = ppuStack_118;
    if ((ppuStack_118 != (ulong **)0x0) &&
       (lVar20 = FUN_0086d350(0xffffffffffffffff,ppuStack_118 + 1), lVar20 == 0)) {
      (*(code *)(*ppuVar1)[2])(ppuVar1);
      FUN_00825464(ppuVar1);
    }
    ppuVar1 = ppuStack_f8;
    if ((ppuStack_f8 != (ulong **)0x0) &&
       (lVar20 = FUN_0086d350(0xffffffffffffffff,ppuStack_f8 + 1), lVar20 == 0)) {
      (*(code *)(*ppuVar1)[2])(ppuVar1);
      FUN_00825464(ppuVar1);
    }
  }
  lVar20 = *param_1;
  bVar26 = *(byte *)(lVar20 + 0xc0);
  uVar19 = (ulong)(bVar26 >> 1);
  if ((bVar26 & 1) != 0) {
    uVar19 = *(ulong *)(lVar20 + 200);
  }
  if (uVar19 == 6) {
    piVar3 = (int *)(lVar20 + 0xc1);
    if ((bVar26 & 1) != 0) {
      piVar3 = *(int **)(lVar20 + 0xd0);
    }
    if (*piVar3 == 0x6e756f73 && (short)piVar3[1] == 0x7364) {
      local_4a0 = (long *)FUN_0086ab34(0x60);
      lVar20 = 0;
      *local_4a0 = (long)&PTR_FUN_008785b8;
      iVar15 = 1;
      local_4a0[1] = 0;
      local_4a0[2] = 0;
      local_4a0[6] = 0;
      local_4a0[5] = 0;
      local_4a8 = local_4a0 + 3;
                    /* try { // try from 006a5af8 to 007a5c47 has its CatchHandler @ 006a5af8
                       catch() { ... } // from try @ 006a5af8 with catch @ 006a5af8
                       catch() { ... } // from try @ 006a5cdc with catch @ 006a5af8 */
      local_4a0[4] = 0;
      *local_4a8 = 0;
      local_4a0[8] = 0;
      local_4a0[7] = 0;
      local_4a0[10] = 0;
      local_4a0[9] = 0;
      local_4a0[0xb] = 0;
      do {
        uVar19 = local_460;
        sVar6 = local_460 >> 1 & 0x7f;
        if ((local_460 & 1) != 0) {
          sVar6 = sStack_458;
        }
        uVar29 = sVar6 + 0xf;
        if (0xffffffffffffffef < uVar29) {
          if (*(long *)(lVar10 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_140);
          }
          goto LAB_006a68b0;
        }
        if (uVar29 < 0x17) {
          ppuStack_138 = (ulong **)0x0;
          local_130 = (void *)0x0;
          local_140 = (ulong)(byte)((int)uVar29 << 1);
          pvVar38 = (void *)((ulong)&local_140 | 1);
          if (sVar6 != 0) goto LAB_006a5b90;
        }
        else {
          uVar25 = (uVar29 | 0xf) + 1;
          pvVar38 = (void *)FUN_0086ab34(uVar25);
          local_140 = uVar25 | 1;
          ppuStack_138 = (ulong **)uVar29;
          local_130 = pvVar38;
LAB_006a5b90:
          pvVar5 = (void *)((ulong)&local_460 | 1);
          if ((uVar19 & 1) != 0) {
            pvVar5 = local_450;
          }
          memmove(pvVar38,pvVar5,sVar6);
        }
        builtin_strncpy((char *)((long)pvVar38 + sVar6),"/NEIZZIR/sound_",0x10);
        FUN_008274b0(&local_160,iVar15);
        plVar35 = (long *)(local_160 >> 1 & 0x7f);
        pvVar38 = (void *)((ulong)&local_160 | 1);
        if ((local_160 & 1) != 0) {
          plVar35 = plStack_158;
          pvVar38 = local_150;
        }
        puVar17 = (undefined8 *)FUN_0081b7f0(&local_140,pvVar38,plVar35);
        local_110 = (void *)puVar17[2];
        ppuStack_118 = (ulong **)puVar17[1];
        local_120 = (ulong **)*puVar17;
        puVar17[1] = 0;
        puVar17[2] = 0;
        *puVar17 = 0;
        puVar17 = (undefined8 *)FUN_00826470(&local_120,&DAT_0016fed7);
        pvStack_f0 = (void *)puVar17[2];
        ppuStack_f8 = (ulong **)puVar17[1];
        local_100 = (ulong **)*puVar17;
        puVar17[1] = 0;
        puVar17[2] = 0;
        *puVar17 = 0;
        if (((ulong)local_120 & 1) != 0) {
          free(local_110);
        }
        if ((local_160 & 1) != 0) {
          free(local_150);
                    /* try { // try from 006a5cd0 to 007a5cdb has its CatchHandler @ 006a5cf8 */
        }
        if ((local_140 & 1) != 0) {
                    /* try { // try from 006a5c48 to 007a5c53 has its CatchHandler @ 006a5d18 */
          free(local_130);
        }
        local_140 = 0;
        ppuStack_138 = (ulong **)0x0;
        local_130 = (char *)0x0;
        ppuVar1 = (ulong **)((ulong)local_100 >> 1 & 0x7f);
        pvVar38 = (void *)((ulong)&local_100 | 1);
        if (((ulong)local_100 & 1) != 0) {
          ppuVar1 = ppuStack_f8;
          pvVar38 = pvStack_f0;
        }
        FUN_00414fb0(&local_140,pvVar38,(byte *)((long)pvVar38 + (long)ppuVar1));
                    /* try { // try from 006a5c88 to 007a5c93 has its CatchHandler @ 006a5d08 */
        FUN_00850688(&local_160,&local_140,0);
        cVar12 = (char)local_160;
        if ((char)local_160 == '\x01') {
          if (((ulong)local_100 & 1) == 0) {
            ppuStack_118 = ppuStack_f8;
            local_120 = local_100;
            local_110 = pvStack_f0;
          }
          else {
            FUN_002f188c(&local_120,pvStack_f0,ppuStack_f8);
          }
        }
        else {
          bVar26 = *param_2;
                    /* try { // try from 006a5cdc to 007a5d43 has its CatchHandler @ 006a5af8 */
          sVar6 = (ulong)(bVar26 >> 1);
          if ((bVar26 & 1) != 0) {
            sVar6 = *(size_t *)(param_2 + 8);
          }
          uVar19 = sVar6 + 0x15;
          if (0xffffffffffffffef < uVar19) {
            if (*(long *)(lVar10 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_498);
            }
            goto LAB_006a68b0;
          }
                    /* catch() { ... } // from try @ 006a5cd0 with catch @ 006a5cf8 */
          if (uVar19 < 0x17) {
                    /* catch() { ... } // from try @ 006a5c88 with catch @ 006a5d08 */
            local_490 = 0;
            local_488 = (void *)0x0;
            local_498 = (ulong)(byte)((int)uVar19 << 1);
                    /* catch() { ... } // from try @ 006a5c48 with catch @ 006a5d18 */
            pvVar38 = (void *)((ulong)&local_498 | 1);
            if (sVar6 != 0) goto LAB_006a5d5c;
          }
          else {
            uVar29 = (uVar19 | 0xf) + 1;
            pvVar38 = (void *)FUN_0086ab34(uVar29);
            local_498 = uVar29 | 1;
            local_490 = uVar19;
            local_488 = pvVar38;
LAB_006a5d5c:
            pbVar22 = param_2 + 1;
            if ((bVar26 & 1) != 0) {
              pbVar22 = *(byte **)(param_2 + 0x10);
            }
            memmove(pvVar38,pbVar22,sVar6);
          }
          builtin_strncpy((char *)((long)pvVar38 + sVar6),"/files/NEIZZIR/sound_",0x16);
          FUN_008274b0(local_4c0,iVar15);
          uVar19 = (ulong)(local_4c0[0] >> 1);
          pvVar38 = (void *)((ulong)local_4c0 | 1);
          if ((local_4c0[0] & 1) != 0) {
            uVar19 = local_4b8;
            pvVar38 = local_4b0;
          }
          puVar23 = (ulong *)FUN_0081b7f0(&local_498,pvVar38,uVar19);
          local_470 = (void *)puVar23[2];
                    /* try { // try from 006a5dcc to 007a5ebf has its CatchHandler @ 006a5dcc
                       catch() { ... } // from try @ 006a5dcc with catch @ 006a5dcc
                       catch() { ... } // from try @ 006a5ecc with catch @ 006a5dcc */
          uStack_478 = puVar23[1];
          local_480 = *puVar23;
          puVar23[1] = 0;
          puVar23[2] = 0;
          *puVar23 = 0;
          puVar23 = (ulong *)FUN_00826470(&local_480,&DAT_0016fed7);
          local_110 = (void *)puVar23[2];
          ppuStack_118 = (ulong **)puVar23[1];
          local_120 = (ulong **)*puVar23;
          puVar23[1] = 0;
          puVar23[2] = 0;
          *puVar23 = 0;
        }
        plVar35 = local_4a8;
        FUN_00826250((long)local_4a8 + lVar20,&local_120);
        if (((ulong)local_120 & 1) != 0) {
          free(local_110);
        }
        if (cVar12 != '\x01') {
          if ((local_480 & 1) != 0) {
            free(local_470);
          }
          if ((local_4c0[0] & 1) != 0) {
            free(local_4b0);
          }
          if ((local_498 & 1) != 0) {
            free(local_488);
          }
        }
        if ((local_140 & 1) != 0) {
          free(local_130);
        }
        if (((ulong)local_100 & 1) != 0) {
          free(pvStack_f0);
        }
        plVar36 = local_4a0;
        lVar20 = lVar20 + 0x18;
        iVar15 = iVar15 + 1;
      } while (lVar20 != 0x48);
      lVar20 = *param_1;
      if (local_4a0 != (long *)0x0) {
        FUN_0086d320(1,local_4a0 + 1);
      }
      plVar31 = *(long **)(lVar20 + 0x100);
                    /* try { // try from 006a5ec0 to 007a5ecb has its CatchHandler @ 006a5ee4 */
      *(long **)(lVar20 + 0xf8) = plVar35;
      *(long **)(lVar20 + 0x100) = plVar36;
                    /* try { // try from 006a5ecc to 007a5f0f has its CatchHandler @ 006a5dcc */
      if ((plVar31 != (long *)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar31 + 1), lVar20 == 0)) {
                    /* catch() { ... } // from try @ 006a5ec0 with catch @ 006a5ee4 */
        (**(code **)(*plVar31 + 0x10))(plVar31);
        FUN_00825464(plVar31);
      }
      plVar35 = local_4a0;
      if ((local_4a0 != (long *)0x0) &&
         (lVar20 = FUN_0086d350(0xffffffffffffffff,local_4a0 + 1), lVar20 == 0)) {
                    /* try { // try from 006a5f10 to 007a6937 has its CatchHandler @ 006a5f10
                       catch() { ... } // from try @ 006a5f10 with catch @ 006a5f10
                       catch() { ... } // from try @ 006a6a20 with catch @ 006a5f10 */
        (**(code **)(*plVar35 + 0x10))(plVar35);
        FUN_00825464(plVar35);
      }
    }
  }
  puVar23 = local_440;
  if (local_448 != local_440) {
    puVar30 = local_448;
    do {
      puVar11 = local_420;
      puVar34 = local_428;
      puVar32 = local_428;
      if (local_428 == local_420) {
LAB_006a5920:
        if (puVar34 < local_418) {
          if ((*puVar30 & 1) == 0) {
            uVar29 = puVar30[1];
            uVar19 = *puVar30;
            puVar34[2] = puVar30[2];
            puVar34[1] = uVar29;
            *puVar34 = uVar19;
          }
          else {
            FUN_002f188c(puVar34,puVar30[2],puVar30[1]);
          }
          if ((puVar30[3] & 1) == 0) {
            uVar29 = puVar30[4];
            uVar19 = puVar30[3];
            puVar34[5] = puVar30[5];
            puVar34[4] = uVar29;
            puVar34[3] = uVar19;
          }
          else {
            FUN_002f188c(puVar34 + 3,puVar30[5],puVar30[4]);
          }
          uVar19 = puVar30[6];
          *(char *)(puVar34 + 7) = (char)puVar30[7];
          puVar34[6] = uVar19;
          puVar34[8] = puVar30[8];
          uVar19 = puVar30[9];
          puVar34[9] = uVar19;
          if (uVar19 != 0) {
            FUN_0086d320(1,uVar19 + 8);
          }
          local_420 = puVar34 + 10;
        }
        else {
          local_420 = (ulong *)FUN_006a3c58(&local_428,puVar30);
        }
      }
      else {
        do {
          if ((*puVar32 & 1) == 0) {
            local_110 = (void *)puVar32[2];
            ppuStack_118 = (ulong **)puVar32[1];
            local_120 = (ulong **)*puVar32;
          }
          else {
            FUN_002f188c(&local_120,puVar32[2],puVar32[1]);
          }
          FUN_007274b0(&local_100,&local_120,0);
          if ((*puVar30 & 1) == 0) {
            local_150 = (void *)puVar30[2];
            plStack_158 = (long *)puVar30[1];
            local_160 = *puVar30;
          }
          else {
            FUN_002f188c(&local_160,puVar30[2],puVar30[1]);
          }
          FUN_007274b0(&local_140,&local_160,0);
          uVar19 = local_140;
          ppuVar27 = (ulong **)(ulong)((byte)local_100 >> 1);
          ppuVar1 = ppuVar27;
          if (((ulong)local_100 & 1) != 0) {
            ppuVar1 = ppuStack_f8;
          }
          ppuVar4 = (ulong **)(local_140 >> 1 & 0x7f);
          if ((local_140 & 1) != 0) {
            ppuVar4 = ppuStack_138;
          }
          if (ppuVar1 == ppuVar4) {
            pcVar16 = (char *)((ulong)&local_140 | 1);
            if ((local_140 & 1) != 0) {
              pcVar16 = local_130;
            }
            if (((ulong)local_100 & 1) == 0) {
              pcVar28 = (char *)((ulong)&local_100 | 1);
              if ((byte)local_100 < 2) {
                bVar13 = true;
              }
              else {
                do {
                  ppuVar27 = (ulong **)((long)ppuVar27 + -1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006a58a8 with catch @ 006a587c
                        */
                  bVar13 = *pcVar28 == *pcVar16;
                  if (!bVar13) break;
                  pcVar16 = pcVar16 + 1;
                  pcVar28 = pcVar28 + 1;
                } while (ppuVar27 != (ulong **)0x0);
              }
            }
            else {
              iVar15 = memcmp(pvStack_f0,pcVar16,(size_t)ppuStack_f8);
              bVar13 = iVar15 == 0;
            }
          }
          else {
            bVar13 = false;
          }
          if ((uVar19 & 1) != 0) {
            free(local_130);
          }
          if ((local_160 & 1) != 0) {
            free(local_150);
          }
          if (((ulong)local_100 & 1) != 0) {
            free(pvStack_f0);
          }
          puVar34 = local_420;
          if (((ulong)local_120 & 1) != 0) {
            free(local_110);
            puVar34 = local_420;
          }
          puVar33 = puVar32;
          local_420 = puVar34;
        } while ((!bVar13) && (puVar32 = puVar32 + 10, puVar33 = puVar11, puVar32 != puVar11));
        if (puVar33 == puVar34) goto LAB_006a5920;
                    /* try { // try from 006a58a8 to 007a58eb has its CatchHandler @ 006a587c */
        FUN_00826250(puVar33,puVar30);
        FUN_00826250(puVar33 + 3,puVar30 + 3);
        uVar19 = puVar30[6];
        *(char *)(puVar33 + 7) = (char)puVar30[7];
        puVar33[6] = uVar19;
        uVar19 = puVar30[8];
        uVar29 = puVar30[9];
        if (uVar29 != 0) {
          FUN_0086d320(1,uVar29 + 8);
        }
        plVar35 = (long *)puVar33[9];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006a5898 with catch @ 006a58e8
                        */
        puVar33[8] = uVar19;
        puVar33[9] = uVar29;
        if ((plVar35 != (long *)0x0) &&
           (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar35 + 1), lVar20 == 0)) {
          (**(code **)(*plVar35 + 0x10))(plVar35);
          FUN_00825464(plVar35);
        }
      }
      puVar30 = puVar30 + 10;
    } while (puVar30 != puVar23);
  }
  FUN_00616128(*(long *)*param_1 + 0x18,&local_430);
  if (((byte)local_460 & 1) != 0) {
    free(local_450);
  }
  local_100 = &local_448;
  FUN_00518d3c(&local_100);
  FUN_0051881c(&local_430);
  FUN_0051881c(&local_2f0);
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  if ((local_198 & 1) != 0) {
    free(local_188);
  }
  FUN_00366678(auStack_178,local_180[0]);
  FUN_00366678(auStack_168,local_170[0]);
  if (*(long *)(lVar10 + 0x28) == local_78) {
    return;
  }
LAB_006a68b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a68b4 | FUN_006a68b4 */

void FUN_006a68b4(ulong *param_1,byte *param_2)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong __n;
  byte *pbVar6;
  ulong local_1b0 [2];
  void *local_1a0;
  undefined **local_198 [2];
  undefined1 auStack_188 [16];
  byte abStack_178 [152];
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar2 = *(ulong *)(param_2 + 8);
  pbVar6 = *(byte **)(param_2 + 0x10);
  local_1b0[0] = 0;
  local_1b0[1] = 0;
  local_1a0 = (void *)0x0;
  if ((*param_2 & 1) == 0) {
    pbVar6 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  FUN_00414fb0(local_1b0,pbVar6,pbVar6 + uVar2);
  pvVar1 = (void *)((ulong)local_1b0 | 1);
  if ((local_1b0[0] & 1) != 0) {
    pvVar1 = local_1a0;
  }
  FUN_00362f74(local_198,pvVar1,6);
                    /* try { // try from 006a6938 to 007a6943 has its CatchHandler @ 006a6a90 */
  if ((local_1b0[0] & 1) != 0) {
    free(local_1a0);
  }
                    /* try { // try from 006a6970 to 007a697b has its CatchHandler @ 006a6a80 */
  if (((abStack_178[(long)local_198[0][-3]] & 5) == 0) &&
     (FUN_0082a54c(local_198), 0xffffffffffdfffff < __n - 0x200001)) {
    if (__n < 0x17) {
      pbVar6 = (byte *)((long)param_1 + 1);
      *(byte *)param_1 = (byte)((int)__n << 1);
    }
    else {
      uVar2 = (__n | 0xf) + 1;
                    /* try { // try from 006a69a0 to 007a69a3 has its CatchHandler @ 006a6a70 */
      pbVar6 = (byte *)FUN_0086ab34(uVar2);
      param_1[1] = __n;
      param_1[2] = (ulong)pbVar6;
      *param_1 = uVar2 | 1;
    }
    memset(pbVar6,0,__n);
    pbVar6[__n] = 0;
    FUN_0082a648(local_198,0,0);
                    /* try { // try from 006a69dc to 007a69e7 has its CatchHandler @ 006a6a60 */
    pbVar6 = (byte *)param_1[2];
    if ((*param_1 & 1) == 0) {
      pbVar6 = (byte *)((long)param_1 + 1);
    }
    plVar4 = (long *)FUN_0082a454(local_198,pbVar6,__n);
    if ((*(byte *)((long)plVar4 + *(long *)(*plVar4 + -0x18) + 0x20) & 5) == 0) {
                    /* try { // try from 006a6a1c to 007a6a1f has its CatchHandler @ 006a6a50 */
                    /* try { // try from 006a6a20 to 007a6abf has its CatchHandler @ 006a5f10 */
      local_198[0] = &PTR_FUN_00879c00;
      appuStack_e0[0] = &PTR_FUN_00879c28;
      FUN_0082b42c(auStack_188);
      FUN_00829bcc(local_198,&PTR_DAT_00879c40);
      thunk_FUN_00829674(appuStack_e0);
                    /* catch() { ... } // from try @ 006a6a1c with catch @ 006a6a50 */
      if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 006a69dc with catch @ 006a6a60 */
                    /* catch() { ... } // from try @ 006a69a0 with catch @ 006a6a70 */
        return;
      }
    }
    else {
      uVar5 = FUN_0086ac5c(0x10);
      FUN_008257ac(uVar5,"Custom: truncated JSON");
      if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* try { // try from 006a6b08 to 007a6b17 has its CatchHandler @ 006a6b44 */
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006a6b18 to 007a6b5b has its CatchHandler @ 006a6ac0 */
        FUN_0086ad7c(uVar5,&PTR_PTR_0087b328,FUN_00850f64);
      }
    }
  }
  else {
                    /* catch() { ... } // from try @ 006a6970 with catch @ 006a6a80 */
    uVar5 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 006a6938 with catch @ 006a6a90 */
    FUN_0081c2fc(local_1b0,"Custom: invalid JSON ",param_2);
    FUN_00825718(uVar5,local_1b0);
    if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 006a6b18 with catch @ 006a6ac0 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_0087b328,FUN_00850f64);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a6bbc | FUN_006a6bbc */

void FUN_006a6bbc(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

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
                    /* catch() { ... } // from try @ 006a6ba4 with catch @ 006a6be0 */
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
                    /* catch() { ... } // from try @ 006a6c64 with catch @ 006a6d50 */
    local_98 = (char *)FUN_00365b9c(param_2);
                    /* catch() { ... } // from try @ 006a6dc0 with catch @ 006a6d68 */
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_006a6e10;
  }
                    /* catch() { ... } // from try @ 006a6cb0 with catch @ 006a6bf8 */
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
                    /* try { // try from 006a6c64 to 007a6c67 has its CatchHandler @ 006a6d50 */
                    /* try { // try from 006a6c70 to 007a6c73 has its CatchHandler @ 006a6d38 */
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
                    /* try { // try from 006a6c7c to 007a6c7f has its CatchHandler @ 006a6d20 */
  if (*param_2 == '\x02') {
                    /* try { // try from 006a6cac to 007a6caf has its CatchHandler @ 006a6cc0 */
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
                    /* try { // try from 006a6cb0 to 007a6d67 has its CatchHandler @ 006a6bf8 */
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x006a6cc0:
                    /* catch() { ... } // from try @ 006a6cac with catch @ 006a6cc0 */
    if ((uVar4 & 1) == 0) goto LAB_006a6cf8;
LAB_006a6cc4:
    uVar10 = param_4[1];
    uVar9 = *param_4;
    uVar5 = param_4[2];
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    param_1[1] = uVar10;
    *param_1 = uVar9;
                    /* catch() { ... } // from try @ 006a6ca0 with catch @ 006a6cd8 */
    param_1[2] = uVar5;
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
                    /* catch() { ... } // from try @ 006a6c94 with catch @ 006a6cf0 */
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x006a6cc0;
    }
                    /* try { // try from 006a6c88 to 007a6c8b has its CatchHandler @ 006a6d08 */
    local_90 = *(long *)(param_2 + 8) + 8;
                    /* try { // try from 006a6c94 to 007a6c97 has its CatchHandler @ 006a6cf0 */
    uVar4 = FUN_003939d4(&local_78,&local_98);
                    /* try { // try from 006a6ca0 to 007a6ca3 has its CatchHandler @ 006a6cd8 */
    if ((uVar4 & 1) != 0) goto LAB_006a6cc4;
LAB_006a6cf8:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
                    /* catch() { ... } // from try @ 006a6c88 with catch @ 006a6d08 */
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 006a6c7c with catch @ 006a6d20 */
                    /* catch() { ... } // from try @ 006a6c70 with catch @ 006a6d38 */
    return;
  }
LAB_006a6e10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a6e14 | FUN_006a6e14 */

void FUN_006a6e14(long param_1)

{
  long lVar1;
  byte *pbVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined1 local_f0 [8];
  undefined1 auStack_e8 [8];
  byte *local_e0;
  byte *pbStack_d8;
  void *local_d0;
  byte *local_c0;
  byte *local_b8;
  void *local_b0;
  byte local_a8;
  undefined7 uStack_a7;
  byte *pbStack_a0;
  void *local_98;
  long local_90 [4];
  long *local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_c0 = (byte *)0x0;
  local_b8 = (byte *)0x0;
                    /* try { // try from 006a6e50 to 007a6e5b has its CatchHandler @ 006a6e88 */
  bVar3 = (*(byte *)(param_1 + 0xb8) & 1) != 0;
  lVar5 = param_1 + 0xb9;
                    /* try { // try from 006a6e5c to 007a6e9f has its CatchHandler @ 006a6e04 */
  if (bVar3) {
    lVar5 = *(long *)(param_1 + 200);
  }
  local_b0 = (void *)0x0;
  uVar4 = (ulong)(*(byte *)(param_1 + 0xb8) >> 1);
  if (bVar3) {
    uVar4 = *(ulong *)(param_1 + 0xc0);
  }
  FUN_00414fb0(&local_c0,lVar5,lVar5 + uVar4);
  local_e0 = (byte *)0x0;
  pbStack_d8 = (byte *)0x0;
  local_d0 = (void *)0x0;
                    /* catch() { ... } // from try @ 006a6e50 with catch @ 006a6e88 */
  FUN_00414fb0(&local_e0,".custom-layers.json","");
  FUN_00633124(&local_a8,&local_c0,&local_e0);
                    /* catch() { ... } // from try @ 006a6eec with catch @ 006a6ea0 */
  if (((ulong)local_e0 & 1) != 0) {
    free(local_d0);
  }
  if (((ulong)local_c0 & 1) != 0) {
    free(local_b0);
  }
  FUN_00850688(&local_c0,&local_a8,0);
  if ((char)local_c0 != '\x01') goto LAB_006a7160;
  if ((local_a8 & 1) == 0) {
    local_e0 = (byte *)CONCAT71(uStack_a7,local_a8);
                    /* try { // try from 006a6ee8 to 007a6eeb has its CatchHandler @ 006a6f24 */
                    /* try { // try from 006a6eec to 007a6f3b has its CatchHandler @ 006a6ea0 */
    pbStack_d8 = pbStack_a0;
    local_d0 = local_98;
  }
  else {
    FUN_002f188c(&local_e0,local_98,pbStack_a0);
  }
  FUN_006a68b4(&local_c0,&local_e0);
  local_70 = (long *)0x0;
                    /* catch() { ... } // from try @ 006a6ee8 with catch @ 006a6f24 */
  FUN_00518e28(local_f0,&local_c0,local_90,1,0);
  if (local_70 == local_90) {
    lVar5 = 4;
    plVar11 = local_90;
LAB_006a6f50:
    (**(code **)(*plVar11 + lVar5 * 8))();
  }
  else {
                    /* catch() { ... } // from try @ 006a6f88 with catch @ 006a6f3c */
    if (local_70 != (long *)0x0) {
      lVar5 = 5;
      plVar11 = local_70;
      goto LAB_006a6f50;
    }
  }
  if (((ulong)local_c0 & 1) != 0) {
    free(local_b0);
  }
  if (((ulong)local_e0 & 1) != 0) {
    free(local_d0);
  }
  local_e0 = (byte *)0x0;
  pbStack_d8 = (byte *)0x0;
  local_d0 = (void *)0x0;
                    /* try { // try from 006a6f84 to 007a6f87 has its CatchHandler @ 006a6fc0 */
                    /* try { // try from 006a6f88 to 007a6fd7 has its CatchHandler @ 006a6f3c */
  FUN_006a72dc(&local_c0,local_f0,"absent",&local_e0);
  pbVar8 = local_e0;
  pbVar7 = pbStack_d8;
  if (local_e0 != (byte *)0x0) {
    while (pbVar9 = pbVar7, pbVar9 != pbVar8) {
      pbVar7 = pbVar9 + -0x18;
      if ((*pbVar7 & 1) != 0) {
        free(*(void **)(pbVar9 + -8));
                    /* catch() { ... } // from try @ 006a7030 with catch @ 006a6fd8 */
      }
    }
    pbStack_d8 = pbVar8;
    free(local_e0);
  }
  pbVar7 = *(byte **)(param_1 + 0x10);
  pbVar8 = *(byte **)(param_1 + 8);
  pbVar9 = pbVar8;
  for (; pbVar8 != pbVar7; pbVar8 = pbVar8 + 0x50) {
    uVar4 = FUN_006aac70(local_c0,local_b8,pbVar8);
    pbVar9 = pbVar7;
    if ((uVar4 & 1) != 0) {
                    /* try { // try from 006a7024 to 007a702f has its CatchHandler @ 006a705c */
      pbVar10 = pbVar8;
      if (pbVar8 != pbVar7) {
        while (pbVar2 = pbVar10, pbVar10 = pbVar2 + 0x50, pbVar9 = pbVar8, pbVar10 != pbVar7) {
          uVar4 = FUN_006aac70(local_c0,local_b8,pbVar10);
          if ((uVar4 & 1) == 0) {
                    /* catch() { ... } // from try @ 006a7024 with catch @ 006a705c */
            if ((*pbVar8 & 1) != 0) {
              free(*(void **)(pbVar8 + 0x10));
            }
            uVar12 = *(undefined8 *)(pbVar2 + 0x58);
            uVar6 = *(undefined8 *)pbVar10;
                    /* catch() { ... } // from try @ 006a70c0 with catch @ 006a7074 */
            *(undefined8 *)(pbVar8 + 0x10) = *(undefined8 *)(pbVar2 + 0x60);
            *(undefined8 *)(pbVar8 + 8) = uVar12;
            *(undefined8 *)pbVar8 = uVar6;
            pbVar10[0] = 0;
            pbVar10[1] = 0;
            if ((pbVar8[0x18] & 1) != 0) {
              free(*(void **)(pbVar8 + 0x28));
            }
            uVar12 = *(undefined8 *)(pbVar2 + 0x70);
            uVar6 = *(undefined8 *)(pbVar2 + 0x68);
            *(undefined8 *)(pbVar8 + 0x28) = *(undefined8 *)(pbVar2 + 0x78);
            *(undefined8 *)(pbVar8 + 0x20) = uVar12;
            *(undefined8 *)(pbVar8 + 0x18) = uVar6;
            uVar6 = *(undefined8 *)(pbVar2 + 0x80);
            pbVar2[0x68] = 0;
            pbVar2[0x69] = 0;
            pbVar8[0x38] = pbVar2[0x88];
            *(undefined8 *)(pbVar8 + 0x30) = uVar6;
            uVar12 = *(undefined8 *)(pbVar2 + 0x98);
            uVar6 = *(undefined8 *)(pbVar2 + 0x90);
            pbVar2[0x90] = 0;
            pbVar2[0x91] = 0;
            pbVar2[0x92] = 0;
            pbVar2[0x93] = 0;
            pbVar2[0x94] = 0;
            pbVar2[0x95] = 0;
            pbVar2[0x96] = 0;
            pbVar2[0x97] = 0;
            pbVar2[0x98] = 0;
            pbVar2[0x99] = 0;
            pbVar2[0x9a] = 0;
            pbVar2[0x9b] = 0;
            pbVar2[0x9c] = 0;
            pbVar2[0x9d] = 0;
            pbVar2[0x9e] = 0;
            pbVar2[0x9f] = 0;
                    /* try { // try from 006a70bc to 007a70bf has its CatchHandler @ 006a70f8 */
            plVar11 = *(long **)(pbVar8 + 0x48);
                    /* try { // try from 006a70c0 to 007a710f has its CatchHandler @ 006a7074 */
            *(undefined8 *)(pbVar8 + 0x48) = uVar12;
            *(undefined8 *)(pbVar8 + 0x40) = uVar6;
            if ((plVar11 != (long *)0x0) &&
               (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar5 == 0)) {
              (**(code **)(*plVar11 + 0x10))(plVar11);
              FUN_00825464(plVar11);
            }
            pbVar8 = pbVar8 + 0x50;
          }
        }
      }
      break;
    }
  }
                    /* catch() { ... } // from try @ 006a70bc with catch @ 006a70f8 */
  FUN_00662210((undefined8 *)(param_1 + 8),pbVar9,*(undefined8 *)(param_1 + 0x10));
  pbVar8 = local_c0;
  pbVar7 = local_b8;
  if (local_c0 != (byte *)0x0) {
    while (pbVar9 = pbVar7, pbVar9 != pbVar8) {
      pbVar7 = pbVar9 + -0x18;
      if ((*pbVar7 & 1) != 0) {
        free(*(void **)(pbVar9 + -8));
      }
    }
    local_b8 = pbVar8;
    free(local_c0);
  }
                    /* try { // try from 006a715c to 007a7167 has its CatchHandler @ 006a7194 */
  FUN_00366678(auStack_e8,local_f0[0]);
LAB_006a7160:
  if ((local_a8 & 1) != 0) {
                    /* try { // try from 006a7168 to 007a71ab has its CatchHandler @ 006a7110 */
    free(local_98);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 006a715c with catch @ 006a7194 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a72dc | FUN_006a72dc */

void FUN_006a72dc(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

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
    goto LAB_006a7528;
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
joined_r0x006a73e0:
    if ((uVar4 & 1) == 0) goto LAB_006a7418;
LAB_006a73e4:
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
      goto joined_r0x006a73e0;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_006a73e4;
LAB_006a7418:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_006ab8dc(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_006a7528:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a752c | FUN_006a752c */

void FUN_006a752c(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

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
                    /* try { // try from 006a76b4 to 007a76b7 has its CatchHandler @ 006a78d4 */
    uVar5 = FUN_0086ac5c(0x20);
                    /* try { // try from 006a76c0 to 007a76c3 has its CatchHandler @ 006a78d0 */
    local_98 = (char *)FUN_00365b9c(param_2);
                    /* try { // try from 006a76cc to 007a76cf has its CatchHandler @ 006a78cc */
                    /* try { // try from 006a76d8 to 007a76db has its CatchHandler @ 006a78c8 */
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* try { // try from 006a76e4 to 007a76e7 has its CatchHandler @ 006a78c4 */
                    /* try { // try from 006a76f0 to 007a76f3 has its CatchHandler @ 006a78c0 */
    FUN_00365918(uVar5,0x132,&local_78,param_2);
                    /* try { // try from 006a76f8 to 007a76fb has its CatchHandler @ 006a78bc */
                    /* try { // try from 006a76fc to 007a77b3 has its CatchHandler @ 006a71ac */
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_006a7778;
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
joined_r0x006a7630:
    if ((uVar4 & 1) == 0) goto LAB_006a7668;
LAB_006a7634:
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
      goto joined_r0x006a7630;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_006a7634;
LAB_006a7668:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_006ab8dc(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_006a7778:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a777c | FUN_006a777c */

void FUN_006a777c(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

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
                    /* try { // try from 006a77b4 to 007a77bf has its CatchHandler @ 006a789c */
  if (*param_2 != '\x01') {
                    /* try { // try from 006a7900 to 007a7c6b has its CatchHandler @ 006a7900
                       catch() { ... } // from try @ 006a7900 with catch @ 006a7900
                       catch() { ... } // from try @ 006a7d00 with catch @ 006a7900 */
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_006a79c8;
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
                    /* try { // try from 006a77ec to 007a77f7 has its CatchHandler @ 006a788c */
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
                    /* try { // try from 006a781c to 007a781f has its CatchHandler @ 006a787c */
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
                    /* catch() { ... } // from try @ 006a781c with catch @ 006a787c */
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x006a7880:
    if ((uVar4 & 1) == 0) goto LAB_006a78b8;
LAB_006a7884:
    uVar10 = param_4[1];
    uVar9 = *param_4;
    uVar5 = param_4[2];
                    /* catch() { ... } // from try @ 006a77ec with catch @ 006a788c */
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    param_1[1] = uVar10;
    *param_1 = uVar9;
    param_1[2] = uVar5;
                    /* catch() { ... } // from try @ 006a77b4 with catch @ 006a789c */
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
                    /* catch() { ... } // from try @ 006a7854 with catch @ 006a78ac */
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x006a7880;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
                    /* try { // try from 006a7854 to 007a7863 has its CatchHandler @ 006a78ac */
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_006a7884;
LAB_006a78b8:
                    /* catch() { ... } // from try @ 006a76f8 with catch @ 006a78bc */
    uVar5 = FUN_00395b68(&local_78);
                    /* catch() { ... } // from try @ 006a76f0 with catch @ 006a78c0 */
    param_1[1] = 0;
    param_1[2] = 0;
                    /* catch() { ... } // from try @ 006a76e4 with catch @ 006a78c4 */
    *param_1 = 0;
                    /* catch() { ... } // from try @ 006a76d8 with catch @ 006a78c8 */
                    /* catch() { ... } // from try @ 006a76cc with catch @ 006a78cc */
    FUN_006ab8dc(uVar5,param_1);
  }
                    /* catch() { ... } // from try @ 006a76c0 with catch @ 006a78d0 */
                    /* catch() { ... } // from try @ 006a76b4 with catch @ 006a78d4 */
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_006a79c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a79cc | FUN_006a79cc */

void FUN_006a79cc(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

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
    goto LAB_006a7c18;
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
joined_r0x006a7ad0:
    if ((uVar4 & 1) == 0) goto LAB_006a7b08;
LAB_006a7ad4:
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
      goto joined_r0x006a7ad0;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_006a7ad4;
LAB_006a7b08:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_006ab8dc(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_006a7c18:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a7c1c | FUN_006a7c1c */

long * FUN_006a7c1c(char *param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 local_78 [3];
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*param_1 == '\x01') {
    plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar8 = (long *)*plVar6;
    plVar7 = plVar6;
    if (plVar8 != (long *)0x0) {
      do {
                    /* try { // try from 006a7c6c to 007a7c77 has its CatchHandler @ 006a7d3c */
        uVar4 = FUN_008260e8(plVar8 + 4,param_2);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
                    /* try { // try from 006a7cac to 007a7cb7 has its CatchHandler @ 006a7d2c */
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
                    /* try { // try from 006a7d68 to 007a804f has its CatchHandler @ 006a7d68
                       catch() { ... } // from try @ 006a7d68 with catch @ 006a7d68
                       catch() { ... } // from try @ 006a80c4 with catch @ 006a7d68 */
      FUN_002c318c(local_78,param_2);
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
      FUN_00372788(uVar5,0x193,auStack_60,param_1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
      return plVar6 + 7;
    }
  }
  else {
    uVar5 = FUN_0086ac5c(0x20);
                    /* try { // try from 006a7cf4 to 007a7cff has its CatchHandler @ 006a7d1c */
    local_78[0] = FUN_00365b9c(param_1);
                    /* try { // try from 006a7d00 to 007a7d67 has its CatchHandler @ 006a7900 */
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
                    /* catch() { ... } // from try @ 006a7cf4 with catch @ 006a7d1c */
    FUN_00365918(uVar5,0x130,auStack_60,param_1);
                    /* catch() { ... } // from try @ 006a7cac with catch @ 006a7d2c */
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 006a7c6c with catch @ 006a7d3c */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a7e58 | FUN_006a7e58 */

void FUN_006a7e58(undefined8 *param_1,byte *param_2,byte *param_3,long param_4)

{
  long *plVar1;
  ulong uVar2;
  size_t __n;
  byte bVar3;
  byte bVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  long lVar8;
  byte *pbVar9;
  undefined8 uVar10;
  void *__dest;
  ulong local_98;
  long *local_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  bVar3 = *param_3;
  uVar2 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar2 = *(ulong *)(param_3 + 8);
  }
  if (uVar2 == 0) {
    puVar6 = (undefined8 *)FUN_0086ab34(0x230);
    *puVar6 = &DAT_00878098;
    puVar6[1] = 0;
    puVar6[0x3f] = 0;
    *(undefined4 *)(puVar6 + 0x3f) = 0x3f800000;
    puVar6[4] = 0;
    puVar6[3] = 0;
    puVar6[0x36] = 0;
    puVar6[0x35] = 0;
    puVar6[0x22] = 0;
    puVar6[0x21] = 0;
    puVar6[0x24] = 0;
    puVar6[0x23] = 0;
    puVar6[0x26] = 0;
    puVar6[0x25] = 0;
    puVar6[0x28] = 0;
    puVar6[0x27] = 0;
    puVar6[0x2a] = 0;
    puVar6[0x29] = 0;
    puVar6[0x2c] = 0;
    puVar6[0x2b] = 0;
    puVar6[0x2e] = 0;
    puVar6[0x2d] = 0;
    puVar6[0x30] = 0;
    puVar6[0x2f] = 0;
    puVar6[0x32] = 0;
    puVar6[0x31] = 0;
    puVar6[0x34] = 0;
    puVar6[0x33] = 0;
    puVar6[0x3a] = 0;
    puVar6[0x39] = 0;
    puVar6[0x3c] = 0;
    puVar6[0x3b] = 0;
    puVar6[0x3e] = 0;
    puVar6[0x3d] = 0;
    *(undefined4 *)(puVar6 + 0x35) = 0x3f800000;
    *(undefined4 *)(puVar6 + 0x3a) = 0x3f800000;
    puVar6[2] = 0;
    puVar6[6] = 0;
    puVar6[5] = 0;
    puVar6[8] = 0;
    puVar6[7] = 0;
    puVar6[10] = 0;
    puVar6[9] = 0;
    puVar6[0xc] = 0;
    puVar6[0xb] = 0;
    puVar6[0xe] = 0;
    puVar6[0xd] = 0;
    puVar6[0x10] = 0;
    puVar6[0xf] = 0;
    puVar6[0x12] = 0;
    puVar6[0x11] = 0;
    puVar6[0x14] = 0;
    puVar6[0x13] = 0;
    puVar6[0x16] = 0;
    puVar6[0x15] = 0;
    puVar6[0x18] = 0;
    puVar6[0x17] = 0;
    puVar6[0x1a] = 0;
    puVar6[0x19] = 0;
    puVar6[0x1c] = 0;
    puVar6[0x1b] = 0;
    puVar6[0x1e] = 0;
    puVar6[0x1d] = 0;
    puVar6[0x20] = 0;
    puVar6[0x1f] = 0;
    puVar6[0x38] = 0;
    puVar6[0x37] = 0;
    puVar6[0x37] = 0;
    puVar6[0x36] = 0;
    puVar6[0x39] = 0;
    puVar6[0x38] = 0;
    puVar6[0x3c] = 0;
    puVar6[0x3b] = 0;
    puVar6[0x3e] = 0;
    puVar6[0x3d] = 0;
    puVar6[0x41] = 0;
    puVar6[0x43] = 0;
    puVar6[0x42] = 0;
    puVar6[0x40] = puVar6 + 0x41;
    puVar6[0x45] = 0;
    puVar6[0x44] = 0;
    *param_1 = puVar6 + 3;
    param_1[1] = puVar6;
    uVar2 = (ulong)(*(byte *)(param_4 + 0xb8) >> 1);
    if ((*(byte *)(param_4 + 0xb8) & 1) != 0) {
      uVar2 = *(ulong *)(param_4 + 0xc0);
    }
  }
  else {
    bVar4 = *param_2;
    __n = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      __n = *(size_t *)(param_2 + 8);
    }
    plVar1 = (long *)(__n + 8);
    if ((long *)0xffffffffffffffef < plVar1) {
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_98);
      }
      goto LAB_006a822c;
    }
    if (plVar1 < (long *)0x17) {
      local_90 = (long *)0x0;
      __dest = (void *)((ulong)&local_98 | 1);
      local_88 = (void *)0x0;
      local_98 = (ulong)(byte)((int)plVar1 << 1);
      if (__n != 0) goto LAB_006a8008;
    }
    else {
      __dest = (void *)FUN_0086ab34(((ulong)plVar1 | 0xf) + 1);
      local_98 = ((ulong)plVar1 | 0xf) + 2;
      local_90 = plVar1;
      local_88 = __dest;
LAB_006a8008:
      pbVar9 = *(byte **)(param_2 + 0x10);
      if ((bVar4 & 1) == 0) {
        pbVar9 = param_2 + 1;
      }
      memmove(__dest,pbVar9,__n);
    }
    *(undefined1 *)((undefined8 *)((long)__dest + __n) + 1) = 0;
    *(undefined8 *)((long)__dest + __n) = 0x2f736b726f62732f;
    pbVar9 = *(byte **)(param_3 + 0x10);
    if ((bVar3 & 1) == 0) {
      pbVar9 = param_3 + 1;
    }
                    /* try { // try from 006a8050 to 007a805b has its CatchHandler @ 006a80dc */
    puVar7 = (ulong *)FUN_0081b7f0(&local_98,pbVar9,uVar2);
    local_70 = (void *)puVar7[2];
    uStack_78 = puVar7[1];
    local_80 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_0072c268(param_1,&local_80,param_3);
                    /* try { // try from 006a8080 to 007a808f has its CatchHandler @ 006a80fc */
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
                    /* try { // try from 006a80b4 to 007a80c3 has its CatchHandler @ 006a80ec */
    if ((local_98 & 1) == 0) {
      uVar2 = (ulong)(*(byte *)(param_4 + 0xb8) >> 1);
      if ((*(byte *)(param_4 + 0xb8) & 1) != 0) {
        uVar2 = *(ulong *)(param_4 + 0xc0);
      }
    }
    else {
      free(local_88);
                    /* try { // try from 006a80c4 to 007a8127 has its CatchHandler @ 006a7d68 */
      uVar2 = (ulong)(*(byte *)(param_4 + 0xb8) >> 1);
      if ((*(byte *)(param_4 + 0xb8) & 1) != 0) {
        uVar2 = *(ulong *)(param_4 + 0xc0);
      }
    }
  }
  if (uVar2 != 0) {
                    /* catch() { ... } // from try @ 006a8050 with catch @ 006a80dc */
    uVar10 = *param_1;
                    /* catch() { ... } // from try @ 006a80b4 with catch @ 006a80ec */
    local_80 = 0x6d6f747375630c;
                    /* catch() { ... } // from try @ 006a8080 with catch @ 006a80fc */
    FUN_0072c268(&local_98,param_4 + 0xb8,&local_80);
    FUN_00729278(uVar10,local_98);
    plVar1 = local_90;
                    /* try { // try from 006a8128 to 007a854b has its CatchHandler @ 006a8128
                       catch() { ... } // from try @ 006a8128 with catch @ 006a8128
                       catch() { ... } // from try @ 006a8620 with catch @ 006a8128 */
    if ((local_90 != (long *)0x0) &&
       (lVar8 = FUN_0086d350(0xffffffffffffffff,local_90 + 1), lVar8 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_00825464(plVar1);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_006a822c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a8258 | FUN_006a8258 */

void FUN_006a8258(long param_1)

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


/* ELF VA 0x005a82b4 | FUN_006a82b4 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a82b4(long *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_140;
  long *local_138;
  long local_130;
  long *local_128;
  undefined8 local_120;
  long *local_118;
  long local_110;
  long *local_108;
  undefined8 local_100;
  long *local_f8;
  long local_f0;
  long *local_e8;
  ulong local_e0;
  long *plStack_d8;
  void *local_d0;
  undefined2 local_c8;
  undefined6 uStack_c6;
  undefined8 local_c0;
  long *plStack_b8;
  undefined8 uStack_b0;
  long *local_a8;
  ulong local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  undefined8 uStack_68;
  long *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (DAT_00985180 != 0) {
    uVar7 = FUN_0086ac5c(0x10);
                    /* try { // try from 006a888c to 007a8cfb has its CatchHandler @ 006a888c
                       catch() { ... } // from try @ 006a888c with catch @ 006a888c
                       catch() { ... } // from try @ 006a8dcc with catch @ 006a888c */
    FUN_008257ac(uVar7,"Custom: previous transaction is active");
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar7,&PTR_PTR_0087b328,FUN_00850f64);
    }
    goto LAB_006a8924;
  }
  plVar9 = (long *)param_1[1];
  DAT_00985180 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  plVar3 = DAT_00985188;
  if ((DAT_00985188 != (long *)0x0) &&
     (plVar1 = DAT_00985188 + 1, DAT_00985188 = plVar9,
     lVar5 = FUN_0086d350(0xffffffffffffffff,plVar1), plVar9 = DAT_00985188, lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    plVar9 = DAT_00985188;
  }
  DAT_00985188 = plVar9;
  local_e0 = 0;
  plStack_d8 = (long *)0x0;
  local_c8 = 0;
  local_d0 = (void *)0x0;
  plStack_b8 = (long *)0x0;
  local_c0 = 0;
  local_a8 = (long *)0x0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_94 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
  uStack_58 = 0;
  local_60 = (long *)0x0;
  FUN_006a8928(&local_e0);
  plVar3 = local_60;
  if ((local_60 != (long *)0x0) &&
     (lVar5 = FUN_0086d350(0xffffffffffffffff,local_60 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  plVar3 = local_a8;
  if ((local_a0 & 1) != 0) {
    free((void *)CONCAT44(uStack_8c,local_90));
    plVar3 = local_a8;
  }
  local_a8 = plVar3;
  if ((plVar3 != (long *)0x0) && (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = plStack_b8;
  if ((plStack_b8 != (long *)0x0) &&
     (lVar5 = FUN_0086d350(0xffffffffffffffff,plStack_b8 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  DAT_00985310 = FUN_00823060();
  FUN_006b2278(&local_e0);
  plVar9 = plStack_d8;
  DAT_009852a8 = local_e0;
  plVar3 = DAT_009852b0;
  local_e0 = 0;
  plStack_d8 = (long *)0x0;
  DAT_009852b0 = plVar9;
  if ((plVar3 != (long *)0x0) && (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = plStack_d8;
  if ((plStack_d8 != (long *)0x0) &&
     (lVar5 = FUN_0086d350(0xffffffffffffffff,plStack_d8 + 1), lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  FUN_00691950(&local_e0);
  plVar9 = plStack_d8;
  DAT_009852b8 = local_e0;
  plVar3 = DAT_009852c0;
  local_e0 = 0;
  plStack_d8 = (long *)0x0;
  DAT_009852c0 = plVar9;
  if ((plVar3 != (long *)0x0) && (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = plStack_d8;
  if ((plStack_d8 == (long *)0x0) ||
     (lVar5 = FUN_0086d350(0xffffffffffffffff,plStack_d8 + 1), lVar5 != 0)) {
    FUN_0078c7dc(&local_e0);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    FUN_0078c7dc(&local_e0);
  }
  if ((_DAT_009852c8 & 1) != 0) {
    free(DAT_009852d8);
  }
  DAT_009852d8 = local_d0;
  plRam00000000009852d0 = plStack_d8;
  _DAT_009852c8 = local_e0;
  FUN_0078c090(&local_e0);
                    /* try { // try from 006a854c to 007a8557 has its CatchHandler @ 006a866c */
  DAT_009852e0 = (undefined4)local_e0;
  if (((ulong)_DAT_009852e8 & 1) != 0) {
    free(DAT_009852f8);
  }
  DAT_009852f8 = (void *)CONCAT62(uStack_c6,local_c8);
  pvRam00000000009852f0 = local_d0;
  _DAT_009852e8 = plStack_d8;
  uVar6 = FUN_00825570(&DAT_00985170);
  FUN_00825528();
  plVar3 = DAT_00985178;
  uVar7 = DAT_00985170;
                    /* try { // try from 006a8594 to 007a859f has its CatchHandler @ 006a865c */
  if (DAT_00985178 != (long *)0x0) {
    FUN_0086d320(1,DAT_00985178 + 1);
  }
  FUN_0082554c(uVar6);
  plVar9 = DAT_00985308;
  DAT_00985300 = uVar7;
  DAT_00985308 = plVar3;
  if ((plVar9 == (long *)0x0) || (lVar5 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar5 != 0))
  {
                    /* try { // try from 006a85d8 to 007a85e3 has its CatchHandler @ 006a864c */
    lVar4 = *(long *)(DAT_00985180 + 0x10);
    lVar5 = DAT_00985180;
    lVar8 = local_f0;
  }
  else {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_00825464(plVar9);
    lVar4 = *(long *)(DAT_00985180 + 0x10);
    lVar5 = DAT_00985180;
    lVar8 = local_f0;
  }
  local_f0 = lVar4;
  DAT_00985180 = lVar5;
  if (local_f0 != 0) {
    local_e8 = *(long **)(lVar5 + 0x18);
    if (local_e8 != (long *)0x0) {
      FUN_0086d320(1,local_e8 + 1);
    }
    local_100 = *(undefined8 *)(lVar5 + 0x20);
    local_f8 = *(long **)(lVar5 + 0x28);
    if (local_f8 != (long *)0x0) {
      FUN_0086d320(1,local_f8 + 1);
    }
                    /* try { // try from 006a8614 to 007a861f has its CatchHandler @ 006a863c */
    DAT_00985288 = FUN_006705d4(&local_f0,&local_100);
    plVar3 = local_f8;
                    /* try { // try from 006a8620 to 007a8697 has its CatchHandler @ 006a8128 */
    if ((local_f8 != (long *)0x0) &&
       (lVar5 = FUN_0086d350(0xffffffffffffffff,local_f8 + 1), lVar5 == 0)) {
                    /* catch() { ... } // from try @ 006a8614 with catch @ 006a863c */
      (**(code **)(*plVar3 + 0x10))(plVar3);
                    /* catch() { ... } // from try @ 006a85d8 with catch @ 006a864c */
      FUN_00825464(plVar3);
    }
    plVar3 = local_e8;
    lVar8 = local_f0;
                    /* catch() { ... } // from try @ 006a8594 with catch @ 006a865c */
    if ((local_e8 != (long *)0x0) &&
       (lVar5 = FUN_0086d350(0xffffffffffffffff,local_e8 + 1), lVar8 = local_f0, lVar5 == 0)) {
                    /* catch() { ... } // from try @ 006a854c with catch @ 006a866c */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
      lVar8 = local_f0;
    }
  }
  local_f0 = lVar8;
  lVar5 = DAT_00985180;
  lVar8 = *(long *)(DAT_00985180 + 0x30);
  if (lVar8 == 0) {
LAB_006a8774:
    lVar4 = *(long *)(DAT_00985180 + 0x50);
    lVar5 = DAT_00985180;
    lVar8 = local_130;
  }
  else {
    local_108 = *(long **)(DAT_00985180 + 0x38);
    local_110 = lVar8;
    if (local_108 != (long *)0x0) {
      FUN_0086d320(1,local_108 + 1);
    }
    local_120 = *(undefined8 *)(lVar5 + 0x40);
    local_118 = *(long **)(lVar5 + 0x48);
    if (local_118 != (long *)0x0) {
      FUN_0086d320(1,local_118 + 1);
    }
    DAT_00985290 = FUN_00652318(&local_110,&local_120);
    plVar3 = local_118;
    if ((local_118 != (long *)0x0) &&
       (lVar5 = FUN_0086d350(0xffffffffffffffff,local_118 + 1), lVar5 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
    }
    plVar3 = local_108;
    if ((local_108 == (long *)0x0) ||
       (lVar5 = FUN_0086d350(0xffffffffffffffff,local_108 + 1), lVar5 != 0)) goto LAB_006a8774;
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    lVar4 = *(long *)(DAT_00985180 + 0x50);
    lVar5 = DAT_00985180;
    lVar8 = local_130;
  }
  local_130 = lVar4;
  DAT_00985180 = lVar5;
  if (local_130 != 0) {
    local_128 = *(long **)(lVar5 + 0x58);
    if (local_128 != (long *)0x0) {
      FUN_0086d320(1,local_128 + 1);
    }
    local_140 = *(undefined8 *)(lVar5 + 0x60);
    local_138 = *(long **)(lVar5 + 0x68);
    if (local_138 != (long *)0x0) {
      FUN_0086d320(1,local_138 + 1);
    }
    DAT_00985298 = FUN_006c508c(&local_130,&local_140);
    plVar3 = local_138;
                    /* try { // try from 006a87c0 to 007a87cb has its CatchHandler @ 006a87e4 */
                    /* try { // try from 006a87cc to 007a880f has its CatchHandler @ 006a86b4 */
    if ((local_138 != (long *)0x0) &&
       (lVar5 = FUN_0086d350(0xffffffffffffffff,local_138 + 1), lVar5 == 0)) {
                    /* catch() { ... } // from try @ 006a87c0 with catch @ 006a87e4 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
    }
    plVar3 = local_128;
    lVar8 = local_130;
    if ((local_128 != (long *)0x0) &&
       (lVar5 = FUN_0086d350(0xffffffffffffffff,local_128 + 1), lVar8 = local_130, lVar5 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
      lVar8 = local_130;
    }
  }
  local_130 = lVar8;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_006a8924:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a8928 | FUN_006a8928 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a8928(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  
  register0x00005008 = *(undefined8 *)((long)param_1 + 0x12);
  DAT_00985288 = *param_1;
  DAT_00985298._0_2_ = (undefined2)((ulong)*(undefined8 *)((long)param_1 + 10) >> 0x30);
  DAT_00985290._0_2_ = (undefined2)param_1[1];
  DAT_00985290._2_6_ = (undefined6)((ulong)param_1[1] >> 0x10);
  uVar4 = param_1[5];
  DAT_009852a8 = param_1[4];
  param_1[4] = 0;
  param_1[5] = 0;
  plVar2 = DAT_009852b0;
  if ((DAT_009852b0 != (long *)0x0) &&
     (plVar1 = DAT_009852b0 + 1, DAT_009852b0 = (long *)uVar4,
     lVar3 = FUN_0086d350(0xffffffffffffffff,plVar1), uVar4 = DAT_009852b0, lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    uVar4 = DAT_009852b0;
  }
  DAT_009852b0 = (long *)uVar4;
  uVar4 = param_1[7];
  DAT_009852b8 = param_1[6];
  param_1[6] = 0;
  param_1[7] = 0;
  plVar2 = DAT_009852c0;
  if ((DAT_009852c0 != (long *)0x0) &&
     (plVar1 = DAT_009852c0 + 1, DAT_009852c0 = (long *)uVar4,
     lVar3 = FUN_0086d350(0xffffffffffffffff,plVar1), uVar4 = DAT_009852c0, lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    uVar4 = DAT_009852c0;
  }
  DAT_009852c0 = (long *)uVar4;
  if ((_DAT_009852c8 & 1) != 0) {
    free(DAT_009852d8);
  }
  DAT_009852d8 = (void *)param_1[10];
  uRam00000000009852d0 = param_1[9];
  _DAT_009852c8 = param_1[8];
  *(undefined2 *)(param_1 + 8) = 0;
  DAT_009852e0 = *(undefined4 *)(param_1 + 0xb);
  if ((_DAT_009852e8 & 1) != 0) {
    free(DAT_009852f8);
  }
  DAT_009852f8 = (void *)param_1[0xe];
  uRam00000000009852f0 = param_1[0xd];
  _DAT_009852e8 = param_1[0xc];
  *(undefined2 *)(param_1 + 0xc) = 0;
  uVar4 = param_1[0x10];
  DAT_00985300 = param_1[0xf];
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  plVar2 = DAT_00985308;
  if ((DAT_00985308 != (long *)0x0) &&
     (plVar1 = DAT_00985308 + 1, DAT_00985308 = (long *)uVar4,
     lVar3 = FUN_0086d350(0xffffffffffffffff,plVar1), uVar4 = DAT_00985308, lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    uVar4 = DAT_00985308;
  }
  DAT_00985308 = (long *)uVar4;
  DAT_00985310 = param_1[0x11];
  return;
}


/* ELF VA 0x005a8aa8 | FUN_006a8aa8 */

void FUN_006a8aa8(void)

{
  if (DAT_00985180 != 0) {
    DAT_009852a0 = 0x100;
    DAT_00985310 = FUN_00823060();
    if (DAT_00985288 != 0) {
      FUN_0067183c(DAT_00985288);
    }
    if (DAT_00985290 != 0) {
      FUN_006534fc();
    }
    if (DAT_00985298 != 0) {
      FUN_006c5e38();
      return;
    }
  }
  return;
}


/* ELF VA 0x005a8b20 | FUN_006a8b20 */

void FUN_006a8b20(ulong param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  long *plVar6;
  byte bVar7;
  long lVar8;
  long *plVar9;
  bool bVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  ulong uVar15;
  byte bVar16;
  ulong uVar17;
  undefined1 local_140 [8];
  ulong uStack_138;
  void *local_130;
  long local_120;
  long *plStack_118;
  undefined8 local_110;
  long *local_108;
  long local_100;
  long *local_f8;
  undefined8 local_f0;
  long *local_e8;
  long local_e0;
  int local_d8;
  long local_d0;
  byte local_b0;
  undefined7 uStack_af;
  long local_a8;
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  byte local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  if (DAT_00985180 == 0) {
LAB_006a9108:
    uVar14 = 1;
  }
  else {
    lVar11 = FUN_00823060();
    if (45000000000 < lVar11 - DAT_00985310) {
      uVar12 = FUN_0086ac5c(0x10);
      uVar14 = FUN_006a94e8();
      uVar14 = FUN_008257ac(uVar12,uVar14);
      if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar12,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_006a94e4;
    }
    if ((char)DAT_009852a0 == '\0') {
      lVar11 = *(long *)(DAT_00985180 + 0x70);
      if (lVar11 != 0) {
        if ((param_1 & 1) == 0) {
          local_f8 = *(long **)(DAT_00985180 + 0x78);
          local_100 = lVar11;
          if (local_f8 != (long *)0x0) {
            FUN_0086d320(1,local_f8 + 1);
          }
          FUN_006b22cc(&local_f0,&local_100);
        }
        else {
          local_f0 = DAT_009852a8;
          local_e8 = DAT_009852b0;
          if (DAT_009852b0 != (long *)0x0) {
            FUN_0086d320(1,DAT_009852b0 + 1);
          }
        }
        FUN_006b2628(&local_f0);
        plVar9 = local_e8;
        plVar6 = local_e8;
        if ((((param_1 & 1) == 0) && (plVar6 = local_f8, local_e8 != (long *)0x0)) &&
           (lVar11 = FUN_0086d350(0xffffffffffffffff,local_e8 + 1), plVar6 = local_f8, lVar11 == 0))
        {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_00825464(plVar9);
          plVar6 = local_f8;
        }
        if ((plVar6 != (long *)0x0) &&
           (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar11 == 0)) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          FUN_00825464(plVar6);
        }
      }
      bVar7 = *(byte *)(DAT_00985180 + 0xc0);
      uVar15 = *(ulong *)(DAT_00985180 + 200);
      uVar17 = (ulong)(bVar7 >> 1);
      bVar16 = bVar7 & 1;
      uVar13 = uVar17;
      if ((bVar7 & 1) != 0) {
        uVar13 = uVar15;
      }
      if (uVar13 == 3) {
        psVar1 = (short *)(DAT_00985180 + 0xc1);
        if ((bVar7 & 1) != 0) {
          psVar1 = *(short **)(DAT_00985180 + 0xd0);
        }
        if (*psVar1 != 0x6b73 || (char)psVar1[1] != 'y') goto LAB_006a8cac;
        puVar3 = &DAT_009852c8;
        if ((param_1 & 1) == 0) {
          puVar3 = (undefined1 *)(DAT_00985180 + 0x90);
        }
        FUN_0078b740(puVar3,DAT_00985180 + 0xa8);
        bVar7 = *(byte *)(DAT_00985180 + 0xc0);
                    /* try { // try from 006a8d44 to 007a8d4f has its CatchHandler @ 006a8df8 */
        uVar15 = *(ulong *)(DAT_00985180 + 200);
        uVar17 = (ulong)(bVar7 >> 1);
        bVar16 = bVar7 & 1;
        uVar13 = uVar17;
        if ((bVar7 & 1) != 0) {
          uVar13 = uVar15;
        }
        if (uVar13 == 3) goto LAB_006a8cbc;
LAB_006a8d60:
        if (bVar16 != 0) {
          uVar17 = uVar15;
        }
      }
      else {
LAB_006a8cac:
        uVar13 = uVar17;
        if ((bVar7 & 1) != 0) {
          uVar13 = uVar15;
        }
        if (uVar13 != 3) goto LAB_006a8d60;
LAB_006a8cbc:
        psVar1 = (short *)(DAT_00985180 + 0xc1);
        if (bVar16 != 0) {
          psVar1 = *(short **)(DAT_00985180 + 0xd0);
        }
        if (*psVar1 != 0x6374 || (char)psVar1[1] != 'p') goto LAB_006a8d60;
        puVar2 = &DAT_009852e0;
        if ((param_1 & 1) == 0) {
          puVar2 = (undefined4 *)(DAT_00985180 + 0xd8);
        }
        FUN_0078c138(puVar2);
                    /* try { // try from 006a8cfc to 007a8d03 has its CatchHandler @ 006a8e08 */
        bVar7 = *(byte *)(DAT_00985180 + 0xc0);
        bVar16 = bVar7 & 1;
        uVar17 = (ulong)(bVar7 >> 1);
        if ((bVar7 & 1) != 0) {
          uVar17 = *(ulong *)(DAT_00985180 + 200);
        }
      }
      if (uVar17 == 5) {
                    /* try { // try from 006a8d78 to 007a8d7f has its CatchHandler @ 006a8de8 */
        piVar4 = (int *)(DAT_00985180 + 0xc1);
        if (bVar16 != 0) {
          piVar4 = *(int **)(DAT_00985180 + 0xd0);
        }
        if (*piVar4 == 0x746e6f66 && (char)piVar4[1] == 's') {
          puVar5 = &DAT_009852b8;
          if ((param_1 & 1) == 0) {
            puVar5 = (undefined8 *)(DAT_00985180 + 0x80);
          }
          local_110 = *puVar5;
          local_108 = (long *)puVar5[1];
          if (local_108 != (long *)0x0) {
            FUN_0086d320(1,local_108 + 1);
          }
          FUN_0069134c(&local_110);
          plVar6 = local_108;
          if ((local_108 != (long *)0x0) &&
             (lVar11 = FUN_0086d350(0xffffffffffffffff,local_108 + 1), lVar11 == 0)) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            FUN_00825464(plVar6);
          }
        }
      }
      if (*(long *)(DAT_00985180 + 0xf8) != 0) {
        plVar6 = &DAT_00985300;
                    /* try { // try from 006a8db8 to 007a8dcb has its CatchHandler @ 006a8e18 */
        if ((param_1 & 1) == 0) {
          plVar6 = (long *)(DAT_00985180 + 0xf8);
        }
        lVar11 = *plVar6;
        plVar6 = (long *)plVar6[1];
        local_120 = lVar11;
        plStack_118 = plVar6;
        if (plVar6 != (long *)0x0) {
                    /* try { // try from 006a8dcc to 007a8e47 has its CatchHandler @ 006a888c */
          FUN_0086d320(1,plVar6 + 1);
        }
        uVar12 = FUN_00825570(&DAT_00985170);
                    /* catch() { ... } // from try @ 006a8d78 with catch @ 006a8de8 */
        FUN_00825528();
        plVar9 = DAT_00985178;
                    /* catch() { ... } // from try @ 006a8d44 with catch @ 006a8df8 */
        local_120 = DAT_00985170;
        plStack_118 = DAT_00985178;
        DAT_00985170 = lVar11;
        DAT_00985178 = plVar6;
        FUN_0082554c(uVar12);
                    /* catch() { ... } // from try @ 006a8cfc with catch @ 006a8e08 */
        if ((plVar9 != (long *)0x0) &&
           (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar11 == 0)) {
                    /* catch() { ... } // from try @ 006a8db8 with catch @ 006a8e18 */
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_00825464(plVar9);
        }
      }
      DAT_009852a0._0_1_ = '\x01';
    }
    bVar16 = *(byte *)(DAT_00985180 + 0xc0);
    uVar13 = (ulong)(bVar16 >> 1);
    if ((bVar16 & 1) != 0) {
      uVar13 = *(ulong *)(DAT_00985180 + 200);
    }
    if (uVar13 != 5) {
LAB_006a8ea0:
      if (DAT_00985288 != 0) {
        FUN_00671368(&local_e0);
        if (local_e0 != DAT_00985288) {
          uVar12 = FUN_0086ac5c(0x10);
          uVar14 = FUN_008257ac(uVar12,"Custom audio ticket changed");
LAB_006a919c:
          if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar12,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006a94e4;
        }
        if (local_d8 == 1) {
          if ((param_1 & 1) != 0) goto LAB_006a8ef8;
          FUN_006717a8();
LAB_006a8f1c:
          bVar10 = true;
        }
        else {
          if (local_d8 == 5) {
            uVar12 = FUN_0086ac5c(0x10);
            uVar14 = FUN_00825718(uVar12,&local_b0);
            goto LAB_006a919c;
          }
LAB_006a8ef8:
          if (local_98[0] != 0) goto LAB_006a8f1c;
          bVar10 = (local_d8 - 2U & 0xfffffffd) != 0;
        }
        if ((local_b0 & 1) != 0) {
          free(local_a0);
        }
        if (bVar10) goto LAB_006a90e4;
      }
      if (DAT_00985290 != 0) {
        FUN_00652d98(&local_e0);
        if (local_e0 != DAT_00985290) {
          uVar12 = FUN_0086ac5c(0x10);
          uVar14 = FUN_008257ac(uVar12,"Custom animation ticket changed");
LAB_006a9214:
          if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar12,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006a94e4;
        }
        if (local_d8 == 0) {
          if ((param_1 & 1) == 0) {
            FUN_00652edc();
          }
          bVar10 = true;
        }
        else {
          if (local_d8 == 3) {
            uVar12 = FUN_0086ac5c(0x10);
            uVar14 = FUN_00825718(uVar12,local_98);
            goto LAB_006a9214;
          }
          bVar10 = local_d8 - 3U < 0xfffffffe;
          if ((!bVar10) && ((param_1 & 1) == 0)) {
            if ((local_a0 != (void *)0x0) ||
               ((local_a8 != 0 || (CONCAT71(uStack_af,local_b0) != 0)))) {
              uVar12 = FUN_0086ac5c(0x10);
              uVar13 = (ulong)(local_80 >> 1);
              if ((local_80 & 1) != 0) {
                uVar13 = uStack_78;
              }
              if (uVar13 == 0) {
                uVar14 = FUN_006a9600();
                FUN_002c318c(local_140,uVar14);
              }
              else if ((local_80 & 1) == 0) {
                uStack_138 = uStack_78;
                local_130 = local_70;
              }
              else {
                FUN_002f188c(local_140,local_70);
              }
              uVar14 = FUN_00825718(uVar12,local_140);
              if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar12,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_006a94e4;
            }
            bVar10 = false;
          }
        }
        if ((local_80 & 1) != 0) {
          free(local_70);
        }
        if ((local_98[0] & 1) != 0) {
          free(local_88);
        }
        if (bVar10) goto LAB_006a90e4;
      }
      if (DAT_00985298 != 0) {
        FUN_006c4f64(&local_e0);
        if (local_e0 != DAT_00985298) {
          uVar12 = FUN_0086ac5c(0x10);
          uVar14 = FUN_008257ac(uVar12,"Custom model ticket changed");
LAB_006a928c:
          if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar12,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006a94e4;
        }
        bVar10 = true;
        if (local_d8 < 5) {
          if (local_d8 == 1) {
            if ((param_1 & 1) == 0) {
              FUN_006c5d1c();
            }
          }
          else if (local_d8 == 3) goto LAB_006a902c;
        }
        else if (local_d8 == 5) {
LAB_006a902c:
          bVar10 = local_d0 != 0;
          if ((local_d0 == 0) && ((param_1 & 1) == 0)) {
            if (local_a8 != 0 || local_a0 != (void *)0x0) {
              uVar12 = FUN_0086ac5c(0x10);
              uVar13 = (ulong)(local_80 >> 1);
              if ((local_80 & 1) != 0) {
                uVar13 = uStack_78;
              }
              if (uVar13 == 0) {
                uVar14 = FUN_006a96dc();
                FUN_002c318c(local_140,uVar14);
              }
              else if ((local_80 & 1) == 0) {
                uStack_138 = uStack_78;
                local_130 = local_70;
              }
              else {
                FUN_002f188c(local_140,local_70);
              }
              uVar14 = FUN_00825718(uVar12,local_140);
              if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar12,&PTR_PTR_0087b328,FUN_00850f64);
              }
              goto LAB_006a94e4;
            }
            bVar10 = false;
          }
        }
        else if (local_d8 == 6) {
          uVar12 = FUN_0086ac5c(0x10);
          uVar14 = FUN_00825718(uVar12,local_98);
          goto LAB_006a928c;
        }
        if ((local_80 & 1) != 0) {
          free(local_70);
        }
                    /* try { // try from 006a90f8 to 007a9463 has its CatchHandler @ 006a90f8
                       catch() { ... } // from try @ 006a90f8 with catch @ 006a90f8
                       catch() { ... } // from try @ 006a9470 with catch @ 006a90f8 */
        if ((local_98[0] & 1) != 0) {
          free(local_88);
        }
        if (bVar10) goto LAB_006a90e4;
      }
      goto LAB_006a9108;
    }
    piVar4 = (int *)(DAT_00985180 + 0xc1);
    if ((bVar16 & 1) != 0) {
      piVar4 = *(int **)(DAT_00985180 + 0xd0);
    }
    if (*piVar4 != 0x746e6f66 || (char)piVar4[1] != 's') goto LAB_006a8ea0;
    puVar5 = &DAT_009852b8;
    if ((param_1 & 1) == 0) {
      puVar5 = (undefined8 *)(DAT_00985180 + 0x80);
    }
    uVar13 = FUN_006919a4(puVar5);
    if ((uVar13 & 1) != 0) goto LAB_006a8ea0;
LAB_006a90e4:
    uVar14 = 0;
  }
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return;
  }
LAB_006a94e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar14);
}


/* ELF VA 0x005a94e8 | FUN_006a94e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006a94e8(void)

{
  int iVar1;
  
  if (((DAT_00985128 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985128), iVar1 != 0)) {
    FUN_006aaf00();
    if (DAT_00985283 != '\0') {
      DAT_00985283 = '\0';
      _DAT_00985230 = _DAT_00985230 ^ 0x6f5d01851325072d;
      uRam0000000000985238 = uRam0000000000985238 ^ 0x6f5d01851325072d;
      _DAT_00985240 = _DAT_00985240 ^ 0x6f5d01851325072d;
      uRam0000000000985248 = uRam0000000000985248 ^ 0x6f5d01851325072d;
      DAT_00985280 = DAT_00985280 ^ 0x2d;
      DAT_00985281 = DAT_00985281 ^ 7;
      DAT_00985282 = DAT_00985282 ^ 0x25;
      _DAT_00985250 = _DAT_00985250 ^ 0x6f5d01851325072d;
      uRam0000000000985258 = uRam0000000000985258 ^ 0x6f5d01851325072d;
      _DAT_00985260 = _DAT_00985260 ^ 0x6f5d01851325072d;
      uRam0000000000985268 = uRam0000000000985268 ^ 0x6f5d01851325072d;
      _DAT_00985270 = _DAT_00985270 ^ 0x6f5d01851325072d;
      uRam0000000000985278 = uRam0000000000985278 ^ 0x6f5d01851325072d;
    }
    DAT_00985120 = &DAT_00985230;
    FUN_00850a04(&DAT_00985128);
    return DAT_00985120;
  }
  return DAT_00985120;
}


/* ELF VA 0x005a9600 | FUN_006a9600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006a9600(void)

{
  int iVar1;
  
  if (((DAT_00985140 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985140), iVar1 != 0)) {
    FUN_006ab2b8();
    if (DAT_00985221 != '\0') {
      DAT_00985221 = '\0';
      _DAT_009851e0 = _DAT_009851e0 ^ 0x717f5d0f8b9d9be7;
      uRam00000000009851e8 = uRam00000000009851e8 ^ 0x717f5d0f8b9d9be7;
      _DAT_009851f0 = _DAT_009851f0 ^ 0x717f5d0f8b9d9be7;
      uRam00000000009851f8 = uRam00000000009851f8 ^ 0x717f5d0f8b9d9be7;
      DAT_00985220 = DAT_00985220 ^ 0xe7;
      _DAT_00985200 = _DAT_00985200 ^ 0x717f5d0f8b9d9be7;
      uRam0000000000985208 = uRam0000000000985208 ^ 0x717f5d0f8b9d9be7;
      _DAT_00985210 = _DAT_00985210 ^ 0x717f5d0f8b9d9be7;
      uRam0000000000985218 = uRam0000000000985218 ^ 0x717f5d0f8b9d9be7;
    }
    DAT_00985138 = &DAT_009851e0;
    FUN_00850a04(&DAT_00985140);
    return DAT_00985138;
  }
  return DAT_00985138;
}


/* ELF VA 0x005a96dc | FUN_006a96dc */

undefined8 * FUN_006a96dc(void)

{
  int iVar1;
  
  if (((DAT_00985158 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985158), iVar1 != 0)) {
    FUN_006ab5d4();
    if (DAT_009851df != '\0') {
      DAT_009851df = '\0';
      DAT_009851a0 = DAT_009851a0 ^ 0xb834d216d5367e7;
      DAT_009851a8 = DAT_009851a8 ^ 0xb834d216d5367e7;
      DAT_009851d8 = DAT_009851d8 ^ 0xe7;
      DAT_009851d9 = DAT_009851d9 ^ 0x67;
      DAT_009851c0 = DAT_009851c0 ^ 0xb834d216d5367e7;
      DAT_009851c8 = DAT_009851c8 ^ 0xb834d216d5367e7;
      DAT_009851da = DAT_009851da ^ 0x53;
      DAT_009851db = DAT_009851db ^ 0x6d;
      DAT_009851dc = DAT_009851dc ^ 0x21;
      DAT_009851b0 = DAT_009851b0 ^ 0xb834d216d5367e7;
      DAT_009851b8 = DAT_009851b8 ^ 0xb834d216d5367e7;
      DAT_009851d0 = DAT_009851d0 ^ 0xb834d216d5367e7;
      DAT_009851dd = DAT_009851dd ^ 0x4d;
      DAT_009851de = DAT_009851de ^ 0x83;
    }
    DAT_00985150 = &DAT_009851a0;
    FUN_00850a04(&DAT_00985158);
    return DAT_00985150;
  }
  return DAT_00985150;
}


/* ELF VA 0x005a9830 | FUN_006a9830 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006a9830(void)

{
  ulong uVar1;
  int *piVar2;
  byte bVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined2 local_a0;
  undefined8 local_98;
  long *plStack_90;
  undefined8 local_88;
  long *plStack_80;
  ulong local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  ulong local_58;
  undefined8 uStack_50;
  void *local_48;
  undefined8 uStack_40;
  long *local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  if (DAT_00985288 != 0) {
    FUN_00671af4();
  }
  if (DAT_00985290 != 0) {
    FUN_00653768();
  }
  if (DAT_00985298 != 0) {
    FUN_006c5f54();
  }
  if (DAT_00985180 != 0) {
    bVar3 = *(byte *)(DAT_00985180 + 0xc0);
    uVar1 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      uVar1 = *(ulong *)(DAT_00985180 + 200);
    }
    if (uVar1 == 5) {
      piVar2 = (int *)(DAT_00985180 + 0xc1);
      if ((bVar3 & 1) != 0) {
        piVar2 = *(int **)(DAT_00985180 + 0xd0);
      }
      if (*piVar2 == 0x746e6f66 && (char)piVar2[1] == 's') {
        FUN_006918cc();
      }
    }
  }
  plVar6 = DAT_00985188;
  DAT_00985180 = 0;
  DAT_00985188 = (long *)0x0;
  if ((plVar6 != (long *)0x0) && (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_00825464(plVar6);
  }
  local_b8 = 0;
  uStack_b0 = 0;
  local_a0 = 0;
  local_a8 = 0;
  plStack_90 = (long *)0x0;
  local_98 = 0;
  plStack_80 = (long *)0x0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_6c = 0;
  local_68 = 0;
  uStack_50 = 0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = (void *)0x0;
  uStack_30 = 0;
  local_38 = (long *)0x0;
  FUN_006a8928(&local_b8);
  plVar6 = local_38;
  if ((local_38 != (long *)0x0) &&
     (lVar7 = FUN_0086d350(0xffffffffffffffff,local_38 + 1), lVar7 == 0)) {
                    /* catch() { ... } // from try @ 006a9a14 with catch @ 006a9984 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_00825464(plVar6);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  plVar6 = plStack_80;
  if ((local_78 & 1) != 0) {
    free((void *)CONCAT44(uStack_64,local_68));
    plVar6 = plStack_80;
  }
  plVar5 = plStack_90;
  plStack_80 = plVar6;
  if ((plVar6 != (long *)0x0) &&
     (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar6 + 1), plVar5 = plStack_90, lVar7 == 0)) {
                    /* try { // try from 006a9a14 to 007a9a63 has its CatchHandler @ 006a9984 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_00825464(plVar6);
    plVar5 = plStack_90;
  }
  plStack_90 = plVar5;
  if ((plVar5 == (long *)0x0) || (lVar7 = FUN_0086d350(0xffffffffffffffff,plVar5 + 1), lVar7 != 0))
  {
    if (*(long *)(lVar4 + 0x28) == local_28) {
                    /* try { // try from 006a9a04 to 007a9a13 has its CatchHandler @ 006a9a38 */
      return;
    }
  }
  else {
                    /* catch() { ... } // from try @ 006a9a04 with catch @ 006a9a38 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    if (*(long *)(lVar4 + 0x28) == local_28) {
      FUN_00825464(plVar5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005a9a6c | FUN_006a9a6c */

/* WARNING: Type propagation algorithm not settling */

void FUN_006a9a6c(byte *param_1)

{
  byte *__src;
  ulong uVar1;
  byte *pbVar2;
  long *plVar3;
  size_t sVar4;
  byte bVar5;
  long lVar6;
  char cVar7;
  int iVar8;
  ulong *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  void *pvVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  byte local_190 [8];
  ulong local_188;
  void *local_180;
  ulong local_178;
  ulong local_170;
  void *local_168;
  long *local_160;
  long *local_158;
  char local_150 [8];
  long local_148;
  long *local_140;
  long *plStack_138;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  long *local_b0;
  long *local_a8;
  long local_a0 [4];
  long *local_80;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  local_a8 = (long *)FUN_0086ab34(0x60);
  lVar16 = 0;
  __src = param_1 + 1;
  iVar8 = 1;
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[0xb] = 0;
  *local_a8 = (long)&PTR_FUN_008785b8;
  local_a8[6] = 0;
  local_a8[5] = 0;
  local_a8[8] = 0;
  local_a8[7] = 0;
  local_a8[10] = 0;
  local_a8[9] = 0;
  local_b0 = local_a8 + 3;
  local_a8[4] = 0;
  *local_b0 = 0;
  do {
    bVar5 = *param_1;
    sVar4 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar4 = *(size_t *)(param_1 + 8);
    }
    uVar11 = sVar4 + 0xf;
    if (0xffffffffffffffef < uVar11) {
      if (*(long *)(lVar6 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_110);
      }
      goto LAB_006aa648;
    }
    if (uVar11 < 0x17) {
      uStack_108 = 0;
      local_100 = (void *)0x0;
      local_110 = (ulong)(byte)((int)uVar11 << 1);
      pvVar13 = (void *)((ulong)&local_110 | 1);
      if (sVar4 != 0) goto LAB_006a9b90;
    }
    else {
      uVar1 = (uVar11 | 0xf) + 1;
      pvVar13 = (void *)FUN_0086ab34(uVar1);
      local_110 = uVar1 | 1;
      uStack_108 = uVar11;
      local_100 = pvVar13;
LAB_006a9b90:
      pbVar2 = __src;
      if ((bVar5 & 1) != 0) {
        pbVar2 = *(byte **)(param_1 + 0x10);
      }
      memmove(pvVar13,pbVar2,sVar4);
    }
    builtin_strncpy((char *)((long)pvVar13 + sVar4),"/NEIZZIR/sound_",0x10);
    FUN_008274b0(&local_130,iVar8);
    uVar11 = local_130 >> 1 & 0x7f;
    pvVar13 = (void *)((ulong)&local_130 | 1);
    if ((local_130 & 1) != 0) {
      uVar11 = uStack_128;
      pvVar13 = local_120;
    }
                    /* catch() { ... } // from try @ 006a9c74 with catch @ 006a9be4 */
    puVar9 = (ulong *)FUN_0081b7f0(&local_110,pvVar13,uVar11);
    local_e0 = (void *)puVar9[2];
    uStack_e8 = puVar9[1];
    local_f0 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    puVar9 = (ulong *)FUN_00826470(&local_f0,&DAT_0016fed7);
    local_c0 = (void *)puVar9[2];
    uStack_c8 = puVar9[1];
    local_d0 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
    if ((local_130 & 1) != 0) {
      free(local_120);
    }
    if ((local_110 & 1) != 0) {
      free(local_100);
    }
    local_f0 = 0;
    uStack_e8 = 0;
                    /* try { // try from 006a9c64 to 007a9c73 has its CatchHandler @ 006a9c98 */
    local_e0 = (void *)0x0;
    uVar11 = local_d0 >> 1 & 0x7f;
    pvVar13 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar11 = uStack_c8;
      pvVar13 = local_c0;
    }
                    /* try { // try from 006a9c74 to 007a9cc3 has its CatchHandler @ 006a9be4 */
    FUN_00414fb0(&local_f0,pvVar13,(long)pvVar13 + uVar11);
    FUN_00850688(&local_110,&local_f0,0);
    cVar7 = (char)local_110;
    if ((local_f0 & 1) != 0) {
                    /* catch() { ... } // from try @ 006a9c64 with catch @ 006a9c98 */
      free(local_e0);
    }
    if (cVar7 == '\x01') {
      FUN_00826250((long)local_b0 + lVar16,&local_d0);
    }
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    plVar14 = local_a8;
    plVar12 = local_b0;
    lVar16 = lVar16 + 0x18;
    iVar8 = iVar8 + 1;
  } while (lVar16 != 0x48);
  local_140 = local_b0;
  plStack_138 = local_a8;
  if (local_a8 != (long *)0x0) {
    FUN_0086d320(1,local_a8 + 1);
  }
  uVar10 = FUN_00825570(&DAT_00985170);
  FUN_00825528();
  plVar15 = DAT_00985178;
  local_140 = DAT_00985170;
  DAT_00985170 = plVar12;
  DAT_00985178 = plVar14;
  plStack_138 = plVar15;
  FUN_0082554c(uVar10);
  if ((plVar15 != (long *)0x0) &&
     (lVar16 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar16 == 0)) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    FUN_00825464(plVar15);
  }
  bVar5 = *param_1;
  uVar11 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar11 = *(ulong *)(param_1 + 8);
  }
  if (uVar11 != 0) {
    local_f0 = 0;
    uStack_e8 = 0;
    pbVar2 = __src;
    if ((bVar5 & 1) != 0) {
      pbVar2 = *(byte **)(param_1 + 0x10);
    }
    local_e0 = (void *)0x0;
    FUN_00414fb0(&local_f0,pbVar2,pbVar2 + uVar11);
    local_110 = 0;
    uStack_108 = 0;
                    /* catch() { ... } // from try @ 006a9e38 with catch @ 006a9da4 */
    local_100 = (void *)0x0;
    FUN_00414fb0(&local_110,".custom-layers.json","");
    FUN_00633124(&local_d0,&local_f0,&local_110);
    FUN_00850688(&local_130,&local_d0,0);
    cVar7 = (char)local_130;
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    if ((local_110 & 1) != 0) {
      free(local_100);
    }
    if ((local_f0 & 1) != 0) {
                    /* try { // try from 006a9e28 to 007a9e37 has its CatchHandler @ 006a9e5c */
      free(local_e0);
    }
    if (cVar7 == '\x01') {
      bVar5 = *param_1;
                    /* try { // try from 006a9e38 to 007a9e87 has its CatchHandler @ 006a9da4 */
      sVar4 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        sVar4 = *(size_t *)(param_1 + 8);
      }
      uVar11 = sVar4 + 0x14;
      if (0xffffffffffffffef < uVar11) {
        if (*(long *)(lVar6 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_f0);
        }
        goto LAB_006aa648;
      }
      if (uVar11 < 0x17) {
                    /* catch() { ... } // from try @ 006a9e28 with catch @ 006a9e5c */
        uStack_e8 = 0;
        pvVar13 = (void *)((ulong)&local_f0 | 1);
        local_e0 = (void *)0x0;
        local_f0 = (ulong)(byte)((int)uVar11 << 1);
        if (sVar4 != 0) goto LAB_006a9e9c;
      }
      else {
        uVar1 = (uVar11 | 0xf) + 1;
        pvVar13 = (void *)FUN_0086ab34(uVar1);
        local_f0 = uVar1 | 1;
        uStack_e8 = uVar11;
        local_e0 = pvVar13;
LAB_006a9e9c:
        pbVar2 = __src;
        if ((bVar5 & 1) != 0) {
          pbVar2 = *(byte **)(param_1 + 0x10);
        }
        memmove(pvVar13,pbVar2,sVar4);
      }
      builtin_strncpy((char *)((long)pvVar13 + sVar4),"/.custom-layers.json",0x15);
      FUN_006a68b4(&local_d0,&local_f0);
      local_80 = (long *)0x0;
      FUN_00518e28(&local_110,&local_d0,local_a0,1,0);
      uVar10 = FUN_006aa64c(&local_110,"layers");
      FUN_0036dc54(local_150,uVar10);
      FUN_00366678(&uStack_108,local_110 & 0xff);
      if (local_80 == local_a0) {
        lVar16 = 4;
        plVar12 = local_a0;
LAB_006a9f54:
        (**(code **)(*plVar12 + lVar16 * 8))();
      }
      else if (local_80 != (long *)0x0) {
        lVar16 = 5;
        plVar12 = local_80;
        goto LAB_006a9f54;
      }
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      if (local_150[0] == '\x01') {
        plVar14 = (long *)(local_148 + 8);
        plVar12 = (long *)*plVar14;
        plVar15 = plVar14;
        if (plVar12 != (long *)0x0) {
          do {
            uVar11 = FUN_008260e8(plVar12 + 4,&DAT_001769b3);
            plVar3 = plVar12;
            if ((uVar11 & 0x80000000) != 0) {
              plVar3 = plVar15;
              plVar12 = plVar12 + 1;
            }
            plVar12 = (long *)*plVar12;
            plVar15 = plVar3;
          } while (plVar12 != (long *)0x0);
          if ((plVar3 != plVar14) && (iVar8 = FUN_008260e8(plVar3 + 4,&DAT_001769b3), iVar8 < 1)) {
            plVar14 = plVar3;
          }
        }
        if (plVar14 != (long *)(local_148 + 8)) {
          plVar12 = (long *)FUN_0086ab34(0x38);
                    /* catch() { ... } // from try @ 006aa0ac with catch @ 006aa018 */
          plVar12[1] = 0;
          plVar12[2] = 0;
          *plVar12 = (long)&PTR_FUN_00878608;
          plVar14 = plVar12 + 3;
          plVar12[4] = 0;
          *plVar14 = 0;
          plVar12[6] = 0;
          plVar12[5] = 0;
          local_160 = plVar14;
          local_158 = plVar12;
          uVar10 = FUN_00520070(local_150,&DAT_001769b3);
          uVar10 = FUN_006a7c1c(uVar10,"parameters");
          local_d0 = local_d0 & 0xffffffff00000000;
          iVar8 = FUN_0044e33c(uVar10,"preset",&local_d0);
          *(int *)plVar14 = iVar8;
          if (iVar8 != 0) {
            bVar5 = *param_1;
            sVar4 = (ulong)(bVar5 >> 1);
            if ((bVar5 & 1) != 0) {
              sVar4 = *(size_t *)(param_1 + 8);
            }
            uVar11 = sVar4 + 0x26;
            if (0xffffffffffffffef < uVar11) {
              if (*(long *)(lVar6 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&local_178);
              }
              goto LAB_006aa648;
            }
                    /* try { // try from 006aa09c to 007aa0ab has its CatchHandler @ 006aa0d0 */
            if (uVar11 < 0x17) {
                    /* try { // try from 006aa0ac to 007aa0fb has its CatchHandler @ 006aa018 */
              local_170 = 0;
              local_168 = (void *)0x0;
              pvVar13 = (void *)((ulong)&local_178 | 1);
              local_178 = (ulong)(byte)((int)uVar11 << 1);
LAB_006aa0e8:
              if ((bVar5 & 1) != 0) {
                __src = *(byte **)(param_1 + 0x10);
              }
              memmove(pvVar13,__src,sVar4);
            }
            else {
              uVar1 = (uVar11 | 0xf) + 1;
              pvVar13 = (void *)FUN_0086ab34(uVar1);
                    /* catch() { ... } // from try @ 006aa09c with catch @ 006aa0d0 */
              local_178 = uVar1 | 1;
              local_170 = uVar11;
              local_168 = pvVar13;
              if (sVar4 != 0) goto LAB_006aa0e8;
            }
            builtin_strncpy((char *)((long)pvVar13 + sVar4),"/data/timecyclePresets/timecyclePreset"
                            ,0x27);
            FUN_00826f38(local_190,iVar8);
            uVar11 = (ulong)(local_190[0] >> 1);
            pvVar13 = (void *)((ulong)local_190 | 1);
            if ((local_190[0] & 1) != 0) {
              uVar11 = local_188;
              pvVar13 = local_180;
            }
            puVar9 = (ulong *)FUN_0081b7f0(&local_178,pvVar13,uVar11);
            local_120 = (void *)puVar9[2];
            uStack_128 = puVar9[1];
            local_130 = *puVar9;
            puVar9[1] = 0;
            puVar9[2] = 0;
            *puVar9 = 0;
            puVar9 = (ulong *)FUN_00826470(&local_130,".json");
            local_100 = (void *)puVar9[2];
            uStack_108 = puVar9[1];
            local_110 = *puVar9;
            puVar9[1] = 0;
            puVar9[2] = 0;
            *puVar9 = 0;
            FUN_006a68b4(&local_f0,&local_110);
            FUN_0078c85c(&local_d0,&local_f0);
            if ((plVar12[4] & 1U) != 0) {
              free((void *)plVar12[6]);
            }
            uVar11 = local_d0;
            local_d0 = local_d0 & 0xffffffffffff0000;
            plVar12[5] = uStack_c8;
            plVar12[4] = uVar11;
            plVar12[6] = (long)local_c0;
            if ((local_f0 & 1) != 0) {
              free(local_e0);
            }
            if ((local_110 & 1) != 0) {
              free(local_100);
            }
            if ((local_130 & 1) != 0) {
              free(local_120);
            }
            if ((local_190[0] & 1) != 0) {
              free(local_180);
            }
            if ((local_178 & 1) != 0) {
              free(local_168);
            }
          }
                    /* catch() { ... } // from try @ 006aa298 with catch @ 006aa208 */
          FUN_0086d320(1,plVar12 + 1);
          uVar10 = FUN_00825570(&DAT_00985190);
          FUN_00825528();
          plVar15 = DAT_00985198;
          DAT_00985190 = plVar14;
          DAT_00985198 = plVar12;
          FUN_0082554c(uVar10);
          if ((plVar15 != (long *)0x0) &&
             (lVar16 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), lVar16 == 0)) {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            FUN_00825464(plVar15);
          }
          plVar12 = local_158;
          if ((local_158 != (long *)0x0) &&
             (lVar16 = FUN_0086d350(0xffffffffffffffff,local_158 + 1), lVar16 == 0)) {
                    /* try { // try from 006aa288 to 007aa297 has its CatchHandler @ 006aa2bc */
            (**(code **)(*plVar12 + 0x10))(plVar12);
                    /* try { // try from 006aa298 to 007aa2e7 has its CatchHandler @ 006aa208 */
            FUN_00825464(plVar12);
          }
        }
      }
      FUN_00366678(&local_148,local_150[0]);
    }
  }
  plVar12 = local_a8;
                    /* catch() { ... } // from try @ 006aa288 with catch @ 006aa2bc */
  if ((local_a8 != (long *)0x0) &&
     (lVar16 = FUN_0086d350(0xffffffffffffffff,local_a8 + 1), lVar16 == 0)) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    FUN_00825464(plVar12);
  }
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
LAB_006aa648:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005aa64c | FUN_006aa64c */

long * FUN_006aa64c(char *param_1,undefined8 param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 local_78 [3];
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*param_1 == '\x01') {
    plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar8 = (long *)*plVar6;
    plVar7 = plVar6;
    if (plVar8 != (long *)0x0) {
      do {
        uVar4 = FUN_008260e8(plVar8 + 4,param_2);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
                    /* try { // try from 006aa794 to 007aa7e3 has its CatchHandler @ 006aa700 */
      FUN_002c318c(local_78,param_2);
                    /* catch() { ... } // from try @ 006aa784 with catch @ 006aa7b8 */
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
      FUN_0036d7d0(uVar5,0x193,auStack_60,param_1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 006aa794 with catch @ 006aa700 */
      return plVar6 + 7;
    }
  }
  else {
    uVar5 = FUN_0086ac5c(0x20);
    local_78[0] = FUN_00365b9c(param_1);
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
    FUN_0036edf8(uVar5,0x130,auStack_60,param_1);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006aa784 to 007aa793 has its CatchHandler @ 006aa7b8 */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005aa888 | FUN_006aa888 */

void FUN_006aa888(long param_1)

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


/* ELF VA 0x005aa8e4 | FUN_006aa8e4 */

void FUN_006aa8e4(void)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_00825570(&DAT_00985190);
  FUN_00825528();
  plVar2 = DAT_00985198;
  lVar4 = DAT_00985190;
  DAT_00985198 = (long *)0x0;
  DAT_00985190 = 0;
  FUN_0082554c(uVar3);
  if (lVar4 != 0) {
    FUN_0078c138(lVar4);
  }
  if ((plVar2 == (long *)0x0) || (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 != 0))
  {
    if (*(long *)(lVar1 + 0x28) == lVar5) {
      return;
    }
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    if (*(long *)(lVar1 + 0x28) == lVar5) {
      FUN_00825464(plVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005aaa08 | FUN_006aaa08 */

void FUN_006aaa08(void)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 local_68 [2];
  ulong local_60;
  undefined8 local_58;
  void *local_50;
  undefined8 local_48;
  long *plStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = 0;
  plStack_40 = (long *)0x0;
  uVar3 = FUN_00825570(&DAT_00985170);
  FUN_00825528();
  plVar2 = DAT_00985178;
  local_48 = DAT_00985170;
  DAT_00985170 = 0;
  DAT_00985178 = (long *)0x0;
  plStack_40 = plVar2;
  FUN_0082554c(uVar3);
                    /* try { // try from 006aaa60 to 007aaa6f has its CatchHandler @ 006aaa94 */
  if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 == 0))
  {
                    /* try { // try from 006aaa70 to 007aaabf has its CatchHandler @ 006aa9e0 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  local_68[0] = 0;
  local_58 = 0;
  local_50 = (void *)0x0;
  local_60 = 0;
                    /* catch() { ... } // from try @ 006aaa60 with catch @ 006aaa94 */
  FUN_0078c138(local_68);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005aab14 | FUN_006aab14 */

void FUN_006aab14(undefined8 *param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  byte *pbVar6;
  undefined8 uVar7;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_00825570(&DAT_00985170);
  FUN_00825528();
  plVar2 = DAT_00985178;
  lVar4 = DAT_00985170;
  if (DAT_00985178 != (long *)0x0) {
    FUN_0086d320(1,DAT_00985178 + 1);
  }
  FUN_0082554c(uVar3);
  if ((param_2 - 1U < 3) && (lVar4 != 0)) {
    pbVar6 = (byte *)(lVar4 + (ulong)(param_2 - 1U) * 0x18);
    if ((*pbVar6 & 1) == 0) {
      uVar7 = *(undefined8 *)(pbVar6 + 8);
      uVar3 = *(undefined8 *)pbVar6;
      param_1[2] = *(undefined8 *)(pbVar6 + 0x10);
      param_1[1] = uVar7;
      *param_1 = uVar3;
    }
    else {
      FUN_002f188c(param_1,*(undefined8 *)(pbVar6 + 0x10),*(undefined8 *)(pbVar6 + 8));
    }
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if ((plVar2 == (long *)0x0) || (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 != 0))
  {
    if (*(long *)(lVar1 + 0x28) == lVar5) {
      return;
    }
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    if (*(long *)(lVar1 + 0x28) == lVar5) {
      FUN_00825464(plVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005aac70 | FUN_006aac70 */

/* WARNING: Type propagation algorithm not settling */

bool FUN_006aac70(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  long lVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  char *__s2;
  ulong uVar8;
  char *pcVar9;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  byte local_a8 [8];
  ulong local_a0;
  char *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  byte local_70 [8];
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (param_1 == param_2) {
    bVar6 = false;
  }
  else {
    do {
      if ((*param_1 & 1) == 0) {
        uStack_88 = param_1[1];
        local_90 = *param_1;
        local_80 = (void *)param_1[2];
      }
      else {
        FUN_002f188c(&local_90,param_1[2],param_1[1]);
      }
      FUN_007274b0(local_70,&local_90,0);
      if ((*param_3 & 1) == 0) {
        uStack_b8 = param_3[1];
        local_c0 = *param_3;
        local_b0 = (void *)param_3[2];
      }
      else {
        FUN_002f188c(&local_c0,param_3[2],param_3[1]);
      }
      FUN_007274b0(local_a8,&local_c0,0);
      bVar5 = local_a8[0];
      uVar8 = (ulong)(local_70[0] >> 1);
      uVar1 = uVar8;
      if ((local_70[0] & 1) != 0) {
        uVar1 = local_68;
      }
      uVar2 = (ulong)(local_a8[0] >> 1);
      if ((local_a8[0] & 1) != 0) {
        uVar2 = local_a0;
      }
      if (uVar1 == uVar2) {
        __s2 = (char *)((ulong)local_a8 | 1);
        if ((local_a8[0] & 1) != 0) {
          __s2 = local_98;
        }
        if ((local_70[0] & 1) == 0) {
          pcVar9 = (char *)((ulong)local_70 | 1);
          if (local_70[0] < 2) {
            bVar6 = true;
          }
          else {
            do {
              uVar8 = uVar8 - 1;
              bVar6 = *pcVar9 == *__s2;
              if (!bVar6) break;
              __s2 = __s2 + 1;
              pcVar9 = pcVar9 + 1;
            } while (uVar8 != 0);
          }
        }
        else {
          iVar7 = memcmp(local_60,__s2,local_68);
          bVar6 = iVar7 == 0;
        }
      }
      else {
        bVar6 = false;
      }
      if ((bVar5 & 1) != 0) {
        free(local_98);
      }
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      if ((local_70[0] & 1) != 0) {
        free(local_60);
      }
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      param_1 = param_1 + 3;
      bVar3 = bVar6;
      if (param_1 == param_2) {
        bVar3 = true;
      }
    } while (bVar3 != true);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar6;
}


/* ELF VA 0x005aaf00 | FUN_006aaf00 */

void FUN_006aaf00(void)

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
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 006aaf28 to 007aaf37 has its CatchHandler @ 006aaf5c */
  uStack_58 = 0xbfead1a5a6f5bafd;
  local_60 = 0x4fe1d132c39dd790;
  uStack_48 = 0xd08d213ec39dd7a5;
  uStack_50 = 0xbeddd030c397d79d;
  uStack_38 = 0x8dbc55a6f5bafd;
                    /* try { // try from 006aaf38 to 007aaf87 has its CatchHandler @ 006aaea8 */
  local_40 = 0xda8dbd55abf587fc;
  uStack_31 = 0x25b2fdd7;
  uStack_78 = 0xd18d8154a0f5bffd;
  local_80 = 0x4f676cea6756726e;
  uStack_68 = 0xbfedd100c290d791;
  uStack_70 = 0xbf7db855adf5b5fd;
                    /* catch() { ... } // from try @ 006aafe0 with catch @ 006aaf88 */
  if (((DAT_00985130 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985130), iVar2 != 0)) {
    FUN_006aaff4(&DAT_00985230,&local_80);
    __cxa_atexit(FUN_006ab29c,&DAT_00985230,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985130);
  }
                    /* catch() { ... } // from try @ 006aaf28 with catch @ 006aaf5c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005aaff4 | FUN_006aaff4 */

void FUN_006aaff4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x53] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 006aafd0 with catch @ 006ab00c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 006ab07c with catch @ 006ab024 */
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
                    /* try { // try from 006ab070 to 007ab07b has its CatchHandler @ 006ab0a8 */
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 006ab07c to 007ab0bf has its CatchHandler @ 006ab024 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 006ab070 with catch @ 006ab0a8 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 006ab118 with catch @ 006ab0c0 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 006ab10c to 007ab117 has its CatchHandler @ 006ab144 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 006ab118 to 007ab15b has its CatchHandler @ 006ab0c0 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 006ab10c with catch @ 006ab144 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 006ab1a8 with catch @ 006ab15c */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 006ab1a4 to 007ab1a7 has its CatchHandler @ 006ab1e0 */
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 006ab1a8 to 007ab1f7 has its CatchHandler @ 006ab15c */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
                    /* catch() { ... } // from try @ 006ab1a4 with catch @ 006ab1e0 */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* catch() { ... } // from try @ 006ab250 with catch @ 006ab1f8 */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
                    /* try { // try from 006ab244 to 007ab24f has its CatchHandler @ 006ab27c */
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
                    /* try { // try from 006ab250 to 007ab293 has its CatchHandler @ 006ab1f8 */
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
                    /* catch() { ... } // from try @ 006ab244 with catch @ 006ab27c */
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
                    /* catch() { ... } // from try @ 006ab2e0 with catch @ 006ab294 */
  param_1[0x52] = param_2[0x52];
  return;
}


/* ELF VA 0x005ab29c | FUN_006ab29c */

void FUN_006ab29c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x4f) = 0;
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


/* ELF VA 0x005ab2b8 | FUN_006ab2b8 */

void FUN_006ab2b8(void)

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
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 006ab2dc to 007ab2df has its CatchHandler @ 006ab318 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 006ab2e0 to 007ab32f has its CatchHandler @ 006ab294 */
  uStack_68 = 0xcbaf7d835a1c4a52;
  local_70 = 0xa1cd8d2f3e4d0637;
  uStack_58 = 0xa15fdfde314d2e37;
  uStack_60 = 0xcaafe2df374d2537;
  local_30 = 0xe7;
  uStack_48 = 0x51c68db75b1b4a57;
  local_50 = 0xa1c38db75b204b57;
  uStack_38 = 0xccafccde364d2e37;
  uStack_40 = 0xcdafe5df0b4c2437;
                    /* catch() { ... } // from try @ 006ab388 with catch @ 006ab330 */
  if (((DAT_00985148 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985148), iVar2 != 0)) {
    FUN_006ab3a4(&DAT_009851e0,&local_70);
    __cxa_atexit(FUN_006ab5bc,&DAT_009851e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985148);
  }
                    /* catch() { ... } // from try @ 006ab2dc with catch @ 006ab318 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005ab3a4 | FUN_006ab3a4 */

void FUN_006ab3a4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x41] = 1;
                    /* catch() { ... } // from try @ 006ab37c with catch @ 006ab3b4 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 006ab45c with catch @ 006ab3cc */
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
                    /* try { // try from 006ab44c to 007ab45b has its CatchHandler @ 006ab480 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 006ab45c to 007ab4ab has its CatchHandler @ 006ab3cc */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 006ab44c with catch @ 006ab480 */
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
  return;
}


/* ELF VA 0x005ab5bc | FUN_006ab5bc */

void FUN_006ab5bc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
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


/* ELF VA 0x005ab5d4 | FUN_006ab5d4 */

void FUN_006ab5d4(void)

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
  uStack_68 = 0xb1536dadbcd2b652;
  local_70 = 0xdb319d01d883fa37;
  uStack_58 = 0xdba3cff0d783d237;
  uStack_60 = 0xb053f2f1d183d937;
  uStack_48 = 0x536d98bde6b75c;
  local_50 = 0xdb369d95bdedb75b;
  uStack_39 = 0x83f0f1fc82da37be;
  uStack_41 = 0xb4;
  uStack_40 = 0x53f1f1d583e736;
  if (((DAT_00985160 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985160), iVar2 != 0)) {
    FUN_006ab6bc(&DAT_009851a0,&local_70);
    __cxa_atexit(FUN_006ab8c4,&DAT_009851a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985160);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005ab6bc | FUN_006ab6bc */

void FUN_006ab6bc(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 006ab7ec with catch @ 006ab758 */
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
                    /* try { // try from 006ab7dc to 007ab7eb has its CatchHandler @ 006ab810 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 006ab7ec to 007ab83b has its CatchHandler @ 006ab758 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 006ab7dc with catch @ 006ab810 */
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


/* ELF VA 0x005ab8c4 | FUN_006ab8c4 */

void FUN_006ab8c4(undefined8 *param_1)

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


/* ELF VA 0x005ab8dc | FUN_006ab8dc */

void FUN_006ab8dc(char *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == '\x02') {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      FUN_006ab9f8();
      return;
    }
  }
  else {
    uVar2 = FUN_0086ac5c(0x20);
    local_58 = FUN_00365b9c(param_1);
    FUN_00537538(auStack_50,"type must be array, but is ",&local_58);
    FUN_00365918(uVar2,0x12e,auStack_50,param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005ab9f8 | FUN_006ab9f8 */

void FUN_006ab9f8(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  byte *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_1;
  uVar3 = (ulong)bVar1;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  if (bVar1 != 0) {
    if (bVar1 == 1) {
      uVar3 = *(ulong *)(*(long *)(param_1 + 8) + 0x10);
    }
    else {
                    /* catch() { ... } // from try @ 006abad0 with catch @ 006aba40 */
      if (bVar1 == 2) {
        uVar3 = (*(long **)(param_1 + 8))[1] - **(long **)(param_1 + 8) >> 4;
      }
      else {
        uVar3 = 1;
      }
    }
  }
  FUN_006abbb8(&local_50,uVar3);
  bVar1 = *param_1;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0x8000000000000000;
  if (bVar1 == 0) {
    local_58 = 1;
  }
  else {
    if (bVar1 == 2) {
      local_60 = **(undefined8 **)(param_1 + 8);
      puStack_88 = (undefined8 *)0x0;
                    /* try { // try from 006abac0 to 007abacf has its CatchHandler @ 006abaf4 */
      local_80 = (*(undefined8 **)(param_1 + 8))[1];
      uStack_78 = 0x8000000000000000;
                    /* try { // try from 006abad0 to 007abb1f has its CatchHandler @ 006aba40 */
      goto LAB_006abaf0;
    }
    if (bVar1 == 1) {
      puStack_88 = *(undefined8 **)(param_1 + 8) + 1;
      local_68 = **(undefined8 **)(param_1 + 8);
      uStack_78 = 0x8000000000000000;
      local_80 = 0;
      goto LAB_006abaf0;
    }
    local_58 = 0;
  }
  puStack_88 = (undefined8 *)0x0;
  local_80 = 0;
  uStack_78 = 1;
LAB_006abaf0:
                    /* catch() { ... } // from try @ 006abac0 with catch @ 006abaf4 */
  local_90 = param_1;
  local_70 = param_1;
  FUN_006abce0(&local_70,&local_90,&local_50,uStack_48);
  pbVar5 = (byte *)*param_2;
  if (pbVar5 != (byte *)0x0) {
    pbVar4 = (byte *)param_2[1];
    pbVar6 = pbVar5;
    if (pbVar4 != pbVar5) {
      do {
        pbVar6 = pbVar4 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar6;
      } while (pbVar6 != pbVar5);
      pbVar6 = (byte *)*param_2;
    }
    param_2[1] = pbVar5;
    free(pbVar6);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  param_2[1] = uStack_48;
  *param_2 = local_50;
  param_2[2] = local_40;
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x005abbb8 | FUN_006abbb8 */

long * FUN_006abbb8(long *param_1,ulong param_2,long *param_3,long param_4)

{
  long lVar1;
  byte *pbVar2;
  bool bVar3;
  long *plVar4;
  long *extraout_x0;
  long *extraout_x0_00;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  byte *pbVar11;
  byte *__ptr;
  byte *pbVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  ulong auStack_90 [2];
  void *pvStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  
  __ptr = (byte *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr >> 3) * -0x5555555555555555) < param_2) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
      auVar14 = FUN_002e6450(param_1);
      puVar5 = auVar14._0_8_;
      pcStack_68 = FUN_006abce0;
      lVar1 = tpidr_el0;
      lStack_78 = *(long *)(lVar1 + 0x28);
      puStack_70 = &stack0xffffffffffffffd0;
      while (uVar6 = FUN_003939d4(puVar5,auVar14._8_8_), (uVar6 & 1) == 0) {
        uVar7 = FUN_00393d04(puVar5);
        auStack_90[1] = 0;
        pvStack_80 = (void *)0x0;
        auStack_90[0] = 0;
        FUN_003657f0(uVar7,auStack_90);
        param_4 = FUN_006abe40(param_3,param_4,auStack_90);
        if ((auStack_90[0] & 1) != 0) {
          free(pvStack_80);
        }
        if (*(char *)*puVar5 == '\x02') {
          puVar5[2] = puVar5[2] + 0x10;
        }
        else if (*(char *)*puVar5 == '\x01') {
          plVar10 = (long *)((long *)puVar5[1])[1];
          plVar4 = (long *)puVar5[1];
          if (plVar10 == (long *)0x0) {
            do {
              plVar8 = (long *)plVar4[2];
              bVar3 = (long *)*plVar8 != plVar4;
              plVar4 = plVar8;
            } while (bVar3);
          }
          else {
            do {
              plVar8 = plVar10;
              plVar10 = (long *)*plVar8;
            } while ((long *)*plVar8 != (long *)0x0);
          }
          puVar5[1] = plVar8;
        }
        else {
          puVar5[3] = puVar5[3] + 1;
        }
        param_4 = param_4 + 0x18;
      }
      if (*(long *)(lVar1 + 0x28) == lStack_78) {
        return param_3;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    pbVar12 = (byte *)param_1[1];
    plVar4 = (long *)FUN_0086ab34(param_2 * 0x18);
    lVar1 = (long)plVar4 + ((long)pbVar12 - (long)__ptr);
    lVar9 = lVar1;
    if ((long)pbVar12 - (long)__ptr == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = (long)(plVar4 + param_2 * 3);
      param_1 = plVar4;
    }
    else {
      do {
        uVar13 = *(undefined8 *)(pbVar12 + -0x10);
        uVar7 = *(undefined8 *)(pbVar12 + -0x18);
        *(undefined8 *)(lVar9 + -8) = *(undefined8 *)(pbVar12 + -8);
        pbVar11 = pbVar12 + -0x18;
        *(undefined8 *)(lVar9 + -0x10) = uVar13;
        *(undefined8 *)(lVar9 + -0x18) = uVar7;
        lVar9 = lVar9 + -0x18;
        pbVar12[-0x10] = 0;
        pbVar12[-0xf] = 0;
        pbVar12[-0xe] = 0;
        pbVar12[-0xd] = 0;
        pbVar12[-0xc] = 0;
        pbVar12[-0xb] = 0;
        pbVar12[-10] = 0;
        pbVar12[-9] = 0;
        pbVar12[-8] = 0;
        pbVar12[-7] = 0;
        pbVar12[-6] = 0;
        pbVar12[-5] = 0;
        pbVar12[-4] = 0;
        pbVar12[-3] = 0;
        pbVar12[-2] = 0;
        pbVar12[-1] = 0;
        pbVar12[-0x18] = 0;
        pbVar12[-0x17] = 0;
        pbVar12[-0x16] = 0;
        pbVar12[-0x15] = 0;
        pbVar12[-0x14] = 0;
        pbVar12[-0x13] = 0;
        pbVar12[-0x12] = 0;
        pbVar12[-0x11] = 0;
        pbVar12 = pbVar11;
      } while (pbVar11 != __ptr);
      pbVar12 = (byte *)*param_1;
      __ptr = (byte *)param_1[1];
      *param_1 = lVar9;
      param_1[1] = lVar1;
      param_1[2] = (long)(plVar4 + param_2 * 3);
      pbVar11 = __ptr;
      param_1 = plVar4;
      while (pbVar2 = pbVar11, pbVar2 != pbVar12) {
        pbVar11 = pbVar2 + -0x18;
        __ptr = pbVar12;
        if ((*pbVar11 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
          param_1 = extraout_x0;
        }
      }
    }
    if (__ptr != (byte *)0x0) {
      free(__ptr);
      return extraout_x0_00;
    }
  }
  return param_1;
}


/* ELF VA 0x005abce0 | FUN_006abce0 */

undefined1  [16]
FUN_006abce0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  while (uVar3 = FUN_003939d4(param_1,param_2), (uVar3 & 1) == 0) {
    uVar4 = FUN_00393d04(param_1);
    local_60[1] = 0;
    local_50 = (void *)0x0;
    local_60[0] = 0;
    FUN_003657f0(uVar4,local_60);
    param_4 = FUN_006abe40(param_3,param_4,local_60);
    if ((local_60[0] & 1) != 0) {
      free(local_50);
    }
    if (*(char *)*param_1 == '\x02') {
      param_1[2] = param_1[2] + 0x10;
    }
    else if (*(char *)*param_1 == '\x01') {
      plVar7 = (long *)((long *)param_1[1])[1];
      plVar5 = (long *)param_1[1];
      if (plVar7 == (long *)0x0) {
        do {
                    /* try { // try from 006abdac to 007abdbb has its CatchHandler @ 006abde0 */
          plVar6 = (long *)plVar5[2];
          bVar2 = (long *)*plVar6 != plVar5;
          plVar5 = plVar6;
                    /* try { // try from 006abdbc to 007abe0b has its CatchHandler @ 006abd2c */
        } while (bVar2);
      }
      else {
        do {
          plVar6 = plVar7;
          plVar7 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
      param_1[1] = plVar6;
    }
    else {
      param_1[3] = param_1[3] + 1;
    }
    param_4 = param_4 + 0x18;
                    /* catch() { ... } // from try @ 006abdbc with catch @ 006abd2c */
  }
                    /* catch() { ... } // from try @ 006abdac with catch @ 006abde0 */
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar8._8_8_ = param_4;
  auVar8._0_8_ = param_3;
  return auVar8;
}


/* ELF VA 0x005abe40 | FUN_006abe40 */

byte * FUN_006abe40(long *param_1,byte *param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte *local_80;
  byte *local_78;
  byte *local_70;
  byte *local_68;
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pbVar9 = (byte *)param_1[1];
  plVar2 = param_1 + 2;
  if (pbVar9 < (byte *)*plVar2) {
    pbVar7 = param_2;
    if ((long)param_2 - (long)pbVar9 == 0) {
      uVar12 = param_3[1];
      uVar11 = *param_3;
      *(undefined8 *)(param_2 + 0x10) = param_3[2];
      *(undefined8 *)(param_2 + 8) = uVar12;
      *(undefined8 *)param_2 = uVar11;
      param_3[1] = 0;
      param_3[2] = 0;
      *param_3 = 0;
      param_1[1] = (long)(param_2 + 0x18);
    }
    else {
      pbVar4 = pbVar9 + -0x18;
      pbVar3 = pbVar9;
      if (pbVar4 < pbVar9) {
        *(undefined8 *)(pbVar9 + 0x10) = *(undefined8 *)(pbVar9 + -8);
        pbVar3 = pbVar9 + 0x18;
        *(undefined8 *)(pbVar9 + 8) = *(undefined8 *)(pbVar9 + -0x10);
        *(undefined8 *)pbVar9 = *(undefined8 *)pbVar4;
        pbVar9[-0x10] = 0;
        pbVar9[-0xf] = 0;
        pbVar9[-0xe] = 0;
        pbVar9[-0xd] = 0;
        pbVar9[-0xc] = 0;
        pbVar9[-0xb] = 0;
        pbVar9[-10] = 0;
        pbVar9[-9] = 0;
        pbVar9[-8] = 0;
        pbVar9[-7] = 0;
        pbVar9[-6] = 0;
        pbVar9[-5] = 0;
        pbVar9[-4] = 0;
        pbVar9[-3] = 0;
        pbVar9[-2] = 0;
        pbVar9[-1] = 0;
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        pbVar4[4] = 0;
        pbVar4[5] = 0;
        pbVar4[6] = 0;
        pbVar4[7] = 0;
      }
      param_1[1] = (long)pbVar3;
      if (pbVar9 != param_2 + 0x18) {
        lVar10 = 0;
        do {
          if ((pbVar9[lVar10 + -0x18] & 1) != 0) {
            free(*(void **)(pbVar9 + lVar10 + -8));
          }
          lVar8 = lVar10 + -0x18;
          *(undefined8 *)(pbVar9 + lVar10 + -8) = *(undefined8 *)(pbVar9 + lVar10 + -0x20);
          *(undefined8 *)(pbVar9 + lVar10 + -0x10) = *(undefined8 *)(pbVar9 + lVar10 + -0x28);
          *(undefined8 *)(pbVar9 + lVar10 + -0x18) = *(undefined8 *)(pbVar9 + lVar10 + -0x30);
          pbVar9[lVar10 + -0x30] = 0;
          pbVar9[lVar10 + -0x2f] = 0;
          lVar10 = lVar8;
        } while (((long)param_2 - (long)pbVar9) + 0x18 != lVar8);
      }
      if ((*param_2 & 1) != 0) {
        free(*(void **)(param_2 + 0x10));
      }
      uVar12 = param_3[1];
      uVar11 = *param_3;
      *(undefined8 *)(param_2 + 0x10) = param_3[2];
      *(undefined8 *)(param_2 + 8) = uVar12;
      *(undefined8 *)param_2 = uVar11;
      *(undefined2 *)param_3 = 0;
    }
  }
  else {
    lVar10 = *param_1;
    uVar5 = ((long)pbVar9 - lVar10 >> 3) * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar5) {
      if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_006ac188;
      FUN_002e6450(param_1);
LAB_006ac150:
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      goto LAB_006ac188;
    }
    lVar8 = *plVar2 - lVar10 >> 3;
    uVar6 = lVar8 * 0x5555555555555556;
    if (uVar6 < uVar5 || uVar6 - uVar5 == 0) {
      uVar6 = uVar5;
    }
    if (0x555555555555554 < (ulong)(lVar8 * -0x5555555555555555)) {
      uVar6 = 0xaaaaaaaaaaaaaaa;
    }
    local_60 = plVar2;
    if (uVar6 == 0) {
      local_80 = (byte *)0x0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar6) goto LAB_006ac150;
      local_80 = (byte *)FUN_0086ab34(uVar6 * 0x18);
    }
    local_78 = local_80 + ((long)param_2 - lVar10 >> 3) * 8;
    local_68 = local_80 + uVar6 * 0x18;
    local_70 = local_78;
    FUN_006ac18c(&local_80,param_3);
    pbVar7 = local_78;
    pbVar3 = (byte *)*param_1;
    for (pbVar9 = param_2; pbVar3 != pbVar9; pbVar9 = pbVar9 + -0x18) {
      uVar12 = *(undefined8 *)(pbVar9 + -0x10);
      uVar11 = *(undefined8 *)(pbVar9 + -0x18);
      *(undefined8 *)(local_78 + -8) = *(undefined8 *)(pbVar9 + -8);
      *(undefined8 *)(local_78 + -0x10) = uVar12;
      *(undefined8 *)(local_78 + -0x18) = uVar11;
      pbVar9[-0x10] = 0;
      pbVar9[-0xf] = 0;
      pbVar9[-0xe] = 0;
      pbVar9[-0xd] = 0;
      pbVar9[-0xc] = 0;
      pbVar9[-0xb] = 0;
      pbVar9[-10] = 0;
      pbVar9[-9] = 0;
      pbVar9[-8] = 0;
      pbVar9[-7] = 0;
      pbVar9[-6] = 0;
      pbVar9[-5] = 0;
      pbVar9[-4] = 0;
      pbVar9[-3] = 0;
      pbVar9[-2] = 0;
      pbVar9[-1] = 0;
      pbVar9[-0x18] = 0;
      pbVar9[-0x17] = 0;
      pbVar9[-0x16] = 0;
      pbVar9[-0x15] = 0;
      pbVar9[-0x14] = 0;
      pbVar9[-0x13] = 0;
      pbVar9[-0x12] = 0;
      pbVar9[-0x11] = 0;
      local_78 = local_78 + -0x18;
    }
    pbVar3 = (byte *)param_1[1];
    pbVar9 = local_70;
    if (pbVar3 != param_2) {
      do {
        uVar12 = *(undefined8 *)(param_2 + 8);
        uVar11 = *(undefined8 *)param_2;
        *(undefined8 *)(pbVar9 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        local_70 = pbVar9 + 0x18;
        *(undefined8 *)(pbVar9 + 8) = uVar12;
        *(undefined8 *)pbVar9 = uVar11;
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
        param_2[0xc] = 0;
        param_2[0xd] = 0;
        param_2[0xe] = 0;
        param_2[0xf] = 0;
        param_2[0x10] = 0;
        param_2[0x11] = 0;
        param_2[0x12] = 0;
        param_2[0x13] = 0;
        param_2[0x14] = 0;
        param_2[0x15] = 0;
        param_2[0x16] = 0;
        param_2[0x17] = 0;
        pbVar4 = param_2 + 0x18;
        param_2[0] = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = 0;
        param_2[7] = 0;
        pbVar9 = local_70;
        param_2 = pbVar4;
      } while (pbVar4 != pbVar3);
      param_2 = (byte *)param_1[1];
    }
    pbVar3 = (byte *)*param_1;
    *param_1 = (long)local_78;
    param_1[1] = (long)local_70;
    lVar10 = param_1[2];
    param_1[2] = (long)local_68;
    local_80 = pbVar3;
    local_78 = pbVar3;
    local_68 = (byte *)lVar10;
    pbVar9 = param_2;
    while (pbVar4 = pbVar9, pbVar4 != pbVar3) {
      local_70 = pbVar4 + -0x18;
      param_2 = local_80;
      pbVar9 = local_70;
      if ((pbVar4[-0x18] & 1) != 0) {
        free(*(void **)(pbVar4 + -8));
        param_2 = local_80;
        pbVar9 = local_70;
      }
    }
    local_70 = pbVar4;
    if (param_2 != (byte *)0x0) {
      free(param_2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return pbVar7;
  }
LAB_006ac188:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005ac18c | FUN_006ac18c */

void FUN_006ac18c(long *param_1,undefined8 *param_2)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  byte *pbVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
                    /* catch() { ... } // from try @ 006ac218 with catch @ 006ac190 */
  puVar12 = (undefined8 *)param_1[2];
  puVar13 = puVar12;
  if (puVar12 == (undefined8 *)param_1[3]) {
    puVar13 = (undefined8 *)*param_1;
    puVar11 = (undefined8 *)param_1[1];
    if (puVar11 < puVar13 || (long)puVar11 - (long)puVar13 == 0) {
                    /* catch() { ... } // from try @ 006ac208 with catch @ 006ac23c */
      uVar7 = ((long)puVar12 - (long)puVar13 >> 3) * 0x5555555555555556;
      if ((long)puVar12 - (long)puVar13 == 0) {
        uVar7 = 1;
      }
      if (0xaaaaaaaaaaaaaaa < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      lVar4 = FUN_0086ab34(uVar7 * 0x18);
      lVar5 = (long)puVar12 - (long)puVar11;
      lVar8 = lVar4 + (uVar7 >> 2) * 0x18;
      lVar6 = lVar4 + uVar7 * 0x18;
      if (lVar5 == 0) {
        *param_1 = lVar4;
        param_1[1] = lVar8;
        param_1[2] = lVar8;
        param_1[3] = lVar6;
      }
      else {
        lVar10 = (uVar7 >> 2) * 0x18;
        lVar1 = lVar8 + lVar5;
        do {
          uVar15 = puVar11[1];
          uVar14 = *puVar11;
          puVar13 = (undefined8 *)(lVar4 + lVar10);
          lVar5 = lVar5 + -0x18;
          lVar10 = lVar10 + 0x18;
          puVar13[2] = puVar11[2];
          puVar13[1] = uVar15;
          *puVar13 = uVar14;
          puVar11[1] = 0;
          puVar11[2] = 0;
          *puVar11 = 0;
          puVar11 = puVar11 + 3;
        } while (lVar5 != 0);
        puVar13 = (undefined8 *)*param_1;
        pbVar2 = (byte *)param_1[1];
        pbVar9 = (byte *)param_1[2];
        *param_1 = lVar4;
        param_1[1] = lVar8;
        param_1[2] = lVar1;
        param_1[3] = lVar6;
        while (pbVar3 = pbVar9, pbVar3 != pbVar2) {
          pbVar9 = pbVar3 + -0x18;
          if ((*pbVar9 & 1) != 0) {
            free(*(void **)(pbVar3 + -8));
          }
        }
      }
      if (puVar13 != (undefined8 *)0x0) {
        free(puVar13);
      }
      puVar13 = (undefined8 *)param_1[2];
    }
    else {
      lVar5 = ((long)puVar11 - (long)puVar13 >> 3) * -0x5555555555555555;
      lVar6 = lVar5 + 2;
      if (-2 < lVar5) {
        lVar6 = lVar5 + 1;
      }
      lVar6 = lVar6 >> 1;
      if (puVar11 == puVar12) {
        puVar13 = puVar11 + lVar6 * -3;
      }
      else {
        do {
          pbVar2 = (byte *)(puVar11 + lVar6 * -3);
          if ((*pbVar2 & 1) != 0) {
            free(*(void **)(pbVar2 + 0x10));
          }
          uVar15 = puVar11[1];
          uVar14 = *puVar11;
                    /* try { // try from 006ac208 to 007ac217 has its CatchHandler @ 006ac23c */
          *(undefined8 *)(pbVar2 + 0x10) = puVar11[2];
          *(undefined8 *)(pbVar2 + 8) = uVar15;
          *(undefined8 *)pbVar2 = uVar14;
          puVar13 = puVar11 + 3;
          *(undefined2 *)puVar11 = 0;
          puVar11 = puVar13;
                    /* try { // try from 006ac218 to 007ac267 has its CatchHandler @ 006ac190 */
        } while (puVar13 != puVar12);
        puVar12 = (undefined8 *)param_1[1];
        puVar13 = puVar13 + lVar6 * -3;
      }
      param_1[1] = (long)(puVar12 + lVar6 * -3);
      param_1[2] = (long)puVar13;
                    /* catch() { ... } // from try @ 006ac3b4 with catch @ 006ac32c */
    }
  }
  uVar15 = param_2[1];
  uVar14 = *param_2;
  puVar13[2] = param_2[2];
  puVar13[1] = uVar15;
  *puVar13 = uVar14;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  param_1[2] = param_1[2] + 0x18;
  return;
}


/* ELF VA 0x005ac38c | FUN_006ac38c */

void FUN_006ac38c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878568;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005ac3a0 | FUN_006ac3a0 */

void FUN_006ac3a0(undefined8 *param_1)

{
                    /* try { // try from 006ac3a4 to 007ac3b3 has its CatchHandler @ 006ac3d8 */
                    /* try { // try from 006ac3b4 to 007ac403 has its CatchHandler @ 006ac32c */
  *param_1 = &PTR_FUN_00878568;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005ac3d8 | FUN_006ac3d8 */

void FUN_006ac3d8(long param_1)

{
  FUN_006ac3ec(param_1 + 0x18);
  return;
}


/* ELF VA 0x005ac3e4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005ac3ec | FUN_006ac3ec */

/* WARNING: Type propagation algorithm not settling */

void FUN_006ac3ec(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x100);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 0xe0);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = *(byte *)(param_1 + 0xe0);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xc0);
  }
  else {
    free(*(void **)(param_1 + 0xf0));
    bVar1 = *(byte *)(param_1 + 0xc0);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0xa8);
  }
  else {
    free(*(void **)(param_1 + 0xd0));
    bVar1 = *(byte *)(param_1 + 0xa8);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x90);
  }
  else {
    free(*(void **)(param_1 + 0xb8));
    bVar1 = *(byte *)(param_1 + 0x90);
  }
  if ((bVar1 & 1) == 0) {
    plVar3 = *(long **)(param_1 + 0x88);
  }
  else {
    free(*(void **)(param_1 + 0xa0));
    plVar3 = *(long **)(param_1 + 0x88);
  }
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x78);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x68);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x58);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x48);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x38);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x28);
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  plVar3 = *(long **)(param_1 + 0x18);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    plVar3 = *(long **)(param_1 + 8);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    plVar3 = *(long **)(param_1 + 8);
  }
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    return;
  }
  return;
}


/* ELF VA 0x005ac674 | FUN_006ac674 */

void FUN_006ac674(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008785b8;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005ac68c | FUN_006ac68c */

void FUN_006ac68c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008785b8;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005ac6c8 | FUN_006ac6c8 */

void FUN_006ac6c8(long param_1)

{
  byte bVar1;
  
  if ((*(byte *)(param_1 + 0x48) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x30);
  }
  else {
    free(*(void **)(param_1 + 0x58));
    bVar1 = *(byte *)(param_1 + 0x30);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x18);
  }
  else {
    free(*(void **)(param_1 + 0x40));
    bVar1 = *(byte *)(param_1 + 0x18);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x28));
  return;
}


/* ELF VA 0x005ac738 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005ac740 | FUN_006ac740 */

void FUN_006ac740(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878608;
  FUN_0082545c();
  return;
}


/* ELF VA 0x005ac754 | FUN_006ac754 */

void FUN_006ac754(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878608;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x005ac78c | FUN_006ac78c */

void FUN_006ac78c(long param_1)

{
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x30));
  return;
}


/* ELF VA 0x005ac7a4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005ac7ac | _INIT_63 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_63(void)

{
  __cxa_atexit(FUN_006a3f90,&DAT_00985170,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005e6c80,&DAT_00985180,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_006a3fec,&DAT_00985190,&PTR_LOOP_008764b0);
  DAT_00985290 = 0;
  DAT_00985298 = 0;
  DAT_00985288 = 0;
  DAT_009852a0 = 0;
  DAT_009852b0 = 0;
  DAT_009852a8 = 0;
  DAT_009852c0 = 0;
  DAT_009852b8 = 0;
  uRam00000000009852d0 = 0;
  _DAT_009852c8 = 0;
  ram0x009852dc = 0;
  _DAT_009852d4 = 0;
  DAT_009852d8._0_4_ = 0;
  uRam00000000009852f0 = 0;
  _DAT_009852e8 = 0;
  DAT_00985300 = 0;
  DAT_009852f8 = 0;
  DAT_00985310 = 0;
  DAT_00985308 = 0;
  __cxa_atexit(FUN_006a4048,&DAT_00985288,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x005ac84c | FUN_006ac84c */

void FUN_006ac84c(long param_1)

{
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x28));
  return;
}


/* ELF VA 0x005ac864 | FUN_006ac864 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ac864(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char *pcVar5;
  undefined *puVar6;
  byte bVar7;
  ulong *puVar8;
  undefined1 (*pauVar9) [16];
  bool bVar10;
  int iVar11;
  undefined8 *puVar12;
  size_t sVar13;
  undefined8 *puVar14;
  size_t sVar15;
  long *plVar16;
  ulong *puVar17;
  byte *pbVar18;
  void *pvVar19;
  undefined1 (*pauVar20) [16];
  undefined8 uVar21;
  undefined8 uVar22;
  byte *pbVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  void *pvVar28;
  byte **ppbVar29;
  long lVar30;
  byte *pbVar31;
  undefined8 *puVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  ulong *puVar36;
  long *plVar37;
  void *pvVar38;
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 (*local_260) [16];
  undefined1 (*local_258) [16];
  ulong local_238;
  ulong local_230;
  void *local_228;
  ulong local_220;
  ulong uStack_218;
  void *local_210;
  ulong local_200;
  undefined8 uStack_1f8;
  void *local_1f0;
  byte *local_1e0;
  byte *pbStack_1d8;
  void *local_1d0;
  byte local_1c8;
  undefined7 uStack_1c7;
  byte *pbStack_1c0;
  void *local_1b8;
  byte *local_1b0;
  byte *pbStack_1a8;
  void *local_1a0;
  byte local_190;
  undefined7 uStack_18f;
  undefined8 *puStack_188;
  void *local_180;
  byte *local_178;
  byte *pbStack_170;
  undefined8 local_168;
  long lStack_160;
  ulong local_150;
  undefined8 uStack_148;
  void *local_140;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  byte local_118 [8];
  ulong local_110;
  void *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  ulong *local_f0;
  undefined8 uStack_e8;
  void *local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long lStack_c0;
  byte local_b0;
  undefined1 uStack_af;
  undefined6 uStack_ae;
  float fStack_a8;
  float fStack_a4;
  void *local_a0;
  undefined8 uStack_98;
  byte *local_90;
  undefined8 uStack_88;
  long local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  puVar12 = (undefined8 *)FUN_0086ab34(0xad88);
  puVar14 = puVar12 + 3;
  puVar12[1] = 0;
  puVar12[2] = 0;
  *puVar12 = &PTR_FUN_00878658;
  memset(puVar14,0,0xad70);
  local_100 = puVar14;
  local_f8 = puVar12;
  if (((DAT_00985378 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00985378), iVar11 != 0)) {
    FUN_006b2fc0();
    FUN_006b3150(&DAT_00985762);
    DAT_00985370 = &DAT_00985762;
    FUN_00850a04(&DAT_00985378);
  }
  pcVar5 = DAT_00985370;
  sVar13 = strlen(DAT_00985370);
  if (0xffffffffffffffef < sVar13) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_b0);
    }
    goto LAB_006aee5c;
  }
  if (sVar13 < 0x17) {
    pvVar28 = (void *)((ulong)&local_b0 | 1);
    local_b0 = (byte)((int)(float)sVar13 << 1);
    if (sVar13 != 0) goto LAB_006ac944;
  }
  else {
    lVar30 = (sVar13 | 0xf) + 1;
    pvVar28 = (void *)FUN_0086ab34(lVar30);
    local_b0 = (byte)lVar30 | 1;
    fStack_a4 = (float)(sVar13 >> 0x20);
    uStack_af = (undefined1)((ulong)lVar30 >> 8);
    uStack_ae = (undefined6)((ulong)lVar30 >> 0x10);
    fStack_a8 = (float)sVar13;
    local_a0 = pvVar28;
LAB_006ac944:
    memmove(pvVar28,pcVar5,sVar13);
  }
  *(undefined1 *)((long)pvVar28 + sVar13) = 0;
  FUN_00779270(local_118,param_2,&local_b0);
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if (((DAT_00985390 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00985390), iVar11 != 0)) {
    FUN_006b3198();
    FUN_006b333c(&DAT_0098579b);
    DAT_00985388 = &DAT_0098579b;
    FUN_00850a04(&DAT_00985390);
  }
  pcVar5 = DAT_00985388;
  sVar13 = strlen(DAT_00985388);
  if (0xffffffffffffffef < sVar13) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_b0);
    }
    goto LAB_006aee5c;
  }
  if (sVar13 < 0x17) {
    pvVar28 = (void *)((ulong)&local_b0 | 1);
    local_b0 = (byte)((int)(float)sVar13 << 1);
    if (sVar13 != 0) goto LAB_006ac9e4;
  }
  else {
    lVar30 = (sVar13 | 0xf) + 1;
                    /* catch() { ... } // from try @ 006aca5c with catch @ 006ac9cc */
    pvVar28 = (void *)FUN_0086ab34(lVar30);
    local_b0 = (byte)lVar30 | 1;
    fStack_a4 = (float)(sVar13 >> 0x20);
    uStack_af = (undefined1)((ulong)lVar30 >> 8);
    uStack_ae = (undefined6)((ulong)lVar30 >> 0x10);
    fStack_a8 = (float)sVar13;
    local_a0 = pvVar28;
LAB_006ac9e4:
    memmove(pvVar28,pcVar5,sVar13);
  }
  *(undefined1 *)((long)pvVar28 + sVar13) = 0;
  FUN_00779270(&local_130,param_2,&local_b0);
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  uVar24 = local_130 >> 1 & 0x7f;
  if ((local_130 & 1) != 0) {
    uVar24 = uStack_128;
  }
  if (uVar24 == 0) {
    if (((DAT_009853a8 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009853a8), iVar11 != 0)) {
      FUN_006b3380();
      FUN_006b3510(&DAT_00985775);
      DAT_009853a0 = &DAT_00985775;
      FUN_00850a04(&DAT_009853a8);
    }
    pcVar5 = DAT_009853a0;
                    /* try { // try from 006aca4c to 007aca5b has its CatchHandler @ 006aca80 */
    puVar14 = (undefined8 *)strlen(DAT_009853a0);
    if ((undefined8 *)0xffffffffffffffef < puVar14) {
      if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_f0);
      }
      goto LAB_006aee5c;
    }
                    /* try { // try from 006aca5c to 007acaab has its CatchHandler @ 006ac9cc */
    if (puVar14 < (undefined8 *)0x17) {
      pvVar28 = (void *)((ulong)&local_f0 | 1);
      local_f0 = (ulong *)CONCAT71(local_f0._1_7_,(char)((int)puVar14 << 1));
      if (puVar14 != (undefined8 *)0x0) goto LAB_006aca9c;
    }
    else {
                    /* catch() { ... } // from try @ 006aca4c with catch @ 006aca80 */
      uVar24 = ((ulong)puVar14 | 0xf) + 1;
      pvVar28 = (void *)FUN_0086ab34(uVar24);
      local_f0 = (ulong *)(uVar24 | 1);
      uStack_e8 = puVar14;
      local_e0 = pvVar28;
LAB_006aca9c:
      memmove(pvVar28,pcVar5,(size_t)puVar14);
    }
    *(undefined1 *)((long)pvVar28 + (long)puVar14) = 0;
    FUN_00779270(&local_b0,param_2,&local_f0);
    if (((byte)local_130 & 1) != 0) {
      free(local_120);
    }
    local_130 = CONCAT62(uStack_ae,CONCAT11(uStack_af,local_b0));
    uStack_128 = CONCAT44(fStack_a4,fStack_a8);
    local_b0 = 0;
    uStack_af = 0;
    local_120 = local_a0;
    if (((ulong)local_f0 & 1) != 0) {
      free(local_e0);
    }
  }
  pauVar20 = *(undefined1 (**) [16])(param_3 + 8);
  pauVar1 = *(undefined1 (**) [16])(param_3 + 0x10);
  if (pauVar20 == pauVar1) {
    local_260 = (undefined1 (*) [16])0x0;
    local_258 = (undefined1 (*) [16])0x0;
  }
  else {
    local_260 = (undefined1 (*) [16])0x0;
    local_258 = (undefined1 (*) [16])0x0;
    do {
      if (((*pauVar20)[0] & 1) == 0) {
        local_140 = *(void **)pauVar20[1];
        uStack_148 = SUB168(*pauVar20,8);
        local_150 = SUB168(*pauVar20,0);
      }
      else {
        FUN_002f188c(&local_150,*(undefined8 *)pauVar20[1],*(undefined8 *)(*pauVar20 + 8));
      }
      FUN_007274b0(&local_b0,&local_150,0);
      if ((local_150 & 1) != 0) {
        free(local_140);
      }
      if (((DAT_009853c0 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009853c0), iVar11 != 0)) {
        FUN_006b3558();
        FUN_006b36e8(&DAT_00985788);
        DAT_009853b8 = &DAT_00985788;
        FUN_00850a04(&DAT_009853c0);
      }
      pcVar5 = DAT_009853b8;
      sVar15 = strlen(DAT_009853b8);
      sVar13 = (ulong)(local_b0 >> 1);
      if ((local_b0 & 1) != 0) {
        sVar13 = CONCAT44(fStack_a4,fStack_a8);
      }
      pauVar9 = local_260;
      if (sVar15 == sVar13) {
        if (sVar15 == 0xffffffffffffffff) {
          if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_b0);
          }
          goto LAB_006aee5c;
        }
        pvVar28 = (void *)((ulong)&local_b0 | 1);
        if ((local_b0 & 1) != 0) {
          pvVar28 = local_a0;
        }
        iVar11 = memcmp(pvVar28,pcVar5,sVar15);
        pauVar9 = pauVar20;
        if (iVar11 != 0) {
          pauVar9 = local_260;
        }
      }
      local_260 = pauVar9;
      if (((DAT_009853d8 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009853d8), iVar11 != 0)) {
        FUN_006b3728();
        FUN_0069aa20(&DAT_009857b0);
        DAT_009853d0 = &DAT_009857b0;
        FUN_00850a04(&DAT_009853d8);
      }
      pcVar5 = DAT_009853d0;
      sVar15 = strlen(DAT_009853d0);
      bVar7 = local_b0;
      sVar13 = (ulong)(local_b0 >> 1);
      if ((local_b0 & 1) != 0) {
        sVar13 = CONCAT44(fStack_a4,fStack_a8);
      }
      pauVar9 = local_258;
      if (sVar15 == sVar13) {
        if (sVar15 == 0xffffffffffffffff) {
          if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_b0);
          }
          goto LAB_006aee5c;
        }
        pvVar28 = (void *)((ulong)&local_b0 | 1);
        if ((local_b0 & 1) != 0) {
          pvVar28 = local_a0;
        }
        iVar11 = memcmp(pvVar28,pcVar5,sVar15);
        pauVar9 = pauVar20;
        if (iVar11 != 0) {
          pauVar9 = local_258;
        }
      }
      local_258 = pauVar9;
      if ((bVar7 & 1) != 0) {
        free(local_a0);
      }
      pauVar20 = pauVar20 + 5;
    } while (pauVar20 != pauVar1);
  }
  uVar24 = (ulong)(local_118[0] >> 1);
  if ((local_118[0] & 1) != 0) {
    uVar24 = local_110;
  }
  if (uVar24 == 0) {
    if (local_260 != (undefined1 (*) [16])0x0) {
      uVar21 = FUN_0086ac5c(0x10);
      uVar22 = FUN_006b0cec();
      FUN_008257ac(uVar21,uVar22);
      if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* try { // try from 006ae7b4 to 007ae7bf has its CatchHandler @ 006ae7d8 */
                    /* try { // try from 006ae7c0 to 007ae803 has its CatchHandler @ 006ae638 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar21,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_006aee5c;
    }
    uVar24 = local_130 >> 1 & 0x7f;
    if ((local_130 & 1) != 0) {
      uVar24 = uStack_128;
    }
    if (uVar24 == 0) goto LAB_006ae1a0;
LAB_006acdc0:
    FUN_006b0008(&local_b0,&local_130);
    FUN_006b0dd8(&local_190,&local_b0);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    if ((ulong)(((long)puStack_188 - CONCAT71(uStack_18f,local_190) >> 3) * -0x5555555555555555) <
        0xb0) {
      uVar21 = FUN_0086ac5c(0x10);
      uVar22 = FUN_006b10a8();
      FUN_008257ac(uVar21,uVar22);
      if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar21,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_006aee5c;
    }
    local_1b0 = (byte *)0x0;
    pbStack_1a8 = (byte *)0x0;
    local_1a0 = (void *)0x0;
    if (local_258 != (undefined1 (*) [16])0x0) {
      FUN_006b0008(&local_f0,local_258[1] + 8);
      FUN_006b0dd8(&local_b0,&local_f0);
      pbVar18 = local_1b0;
      pbVar31 = pbStack_1a8;
      if (local_1b0 != (byte *)0x0) {
        while (pbVar34 = pbVar31, pbVar34 != pbVar18) {
          pbVar31 = pbVar34 + -0x18;
          pbVar33 = *(byte **)pbVar31;
          if (pbVar33 != (byte *)0x0) {
            pbVar23 = *(byte **)(pbVar34 + -0x10);
            pbVar35 = pbVar33;
            if (pbVar23 != pbVar33) {
              do {
                pbVar35 = pbVar23 + -0x18;
                if ((*pbVar35 & 1) != 0) {
                  free(*(void **)(pbVar23 + -8));
                }
                pbVar23 = pbVar35;
              } while (pbVar35 != pbVar33);
              pbVar35 = *(byte **)pbVar31;
            }
            *(byte **)(pbVar34 + -0x10) = pbVar33;
            free(pbVar35);
          }
        }
        pbStack_1a8 = pbVar18;
        free(pbVar18);
      }
      local_1a0 = local_a0;
      local_1b0 = (byte *)CONCAT62(uStack_ae,CONCAT11(uStack_af,local_b0));
      pbStack_1a8 = (byte *)CONCAT44(fStack_a4,fStack_a8);
      fStack_a8 = 0.0;
      fStack_a4 = 0.0;
      local_a0 = (void *)0x0;
      local_b0 = 0;
      uStack_af = 0;
      uStack_ae = 0;
      if (((ulong)local_f0 & 1) != 0) {
        free(local_e0);
      }
    }
    puVar14 = (undefined8 *)CONCAT71(uStack_18f,local_190);
    local_1c8 = 0;
    uStack_1c7 = 0;
    pbStack_1c0 = (byte *)0x0;
    local_1b8 = (void *)0x0;
    if (puStack_188 != puVar14) {
      auVar39 = NEON_fmov(0x3fc00000,4);
      uVar24 = 0;
      do {
        uStack_d8 = (byte *)0x0;
        local_e0 = (void *)0x0;
        uStack_c8 = 0;
        uStack_d0 = (byte *)0x0;
        uStack_98 = (byte *)0x0;
        local_a0 = (void *)0x0;
        uStack_88 = 0;
        local_90 = (byte *)0x0;
        fStack_a8 = 0.0;
        fStack_a4 = 0.0;
        local_b0 = 0;
        uStack_af = 0;
        uStack_ae = 0;
        uStack_e8 = (undefined8 *)0x0;
        local_f0 = (ulong *)0x0;
        uVar26 = FUN_006b1338(puVar14 + uVar24 * 3,&local_b0);
        if ((uVar26 & 1) == 0) {
          uVar21 = FUN_0086ac5c(0x10);
          uVar22 = FUN_006b1918();
          FUN_008257ac(uVar21,uVar22);
          if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar21,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_006aee5c;
        }
        pbStack_1d8 = (byte *)0x0;
        local_1d0 = (void *)0x0;
        plVar16 = (long *)(CONCAT71(uStack_18f,local_190) + uVar24 * 0x18);
        local_1e0 = (byte *)0x0;
        lVar30 = *plVar16;
        lVar25 = plVar16[1];
        FUN_002e6244(&local_1e0,lVar30,lVar25,(lVar25 - lVar30 >> 3) * -0x5555555555555555);
        pbVar18 = local_1b0;
        local_f0 = (ulong *)CONCAT62(uStack_ae,CONCAT11(uStack_af,local_b0));
        auVar3._8_4_ = fStack_a8;
        auVar3._0_8_ = local_f0;
        auVar3._12_4_ = fStack_a4;
                    /* try { // try from 006acfbc to 007acfcb has its CatchHandler @ 006acff0 */
        uStack_c8 = uStack_88;
        uStack_d0 = local_90;
        uStack_e8 = auVar3._8_8_;
        uStack_d8 = uStack_98;
        local_e0 = local_a0;
                    /* try { // try from 006acfcc to 007ad01b has its CatchHandler @ 006acf44 */
        if (uVar24 < (ulong)(((long)pbStack_1a8 - (long)local_1b0 >> 3) * -0x5555555555555555)) {
          ppbVar29 = (byte **)(local_1b0 + uVar24 * 0x18);
          uVar26 = FUN_006b1338(ppbVar29,&local_f0);
          if ((uVar26 & 1) != 0) {
                    /* catch() { ... } // from try @ 006acfbc with catch @ 006acff0 */
            if (&local_1e0 != ppbVar29) {
              FUN_0046e1fc(&local_1e0,*ppbVar29,*(long *)(pbVar18 + uVar24 * 0x18 + 8),
                           (*(long *)(pbVar18 + uVar24 * 0x18 + 8) - (long)*ppbVar29 >> 3) *
                           -0x5555555555555555);
            }
            if (uVar24 < 0xb0) {
              *(undefined1 *)(local_100 + 0x15aa) = 1;
            }
            goto LAB_006ad02c;
          }
          local_f0 = (ulong *)CONCAT62(uStack_ae,CONCAT11(uStack_af,local_b0));
          auVar4._8_4_ = fStack_a8;
          auVar4._0_8_ = local_f0;
          auVar4._12_4_ = fStack_a4;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006ad220 with catch @ 006ad2f8
                        */
          uStack_d8 = uStack_98;
          local_e0 = local_a0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006ad250 with catch @ 006ad308
                        */
          uStack_c8 = uStack_88;
          uStack_d0 = local_90;
          uStack_e8 = auVar4._8_8_;
          local_100[0x15a9] = local_100[0x15a9] + 1;
          local_230 = 0;
          local_228 = (void *)0x0;
          local_238 = 0;
          pbVar31 = pbStack_1d8;
          pbVar18 = local_1e0;
          if (local_1e0 != pbStack_1d8) goto LAB_006ad040;
        }
        else {
LAB_006ad02c:
          local_230 = 0;
          local_228 = (void *)0x0;
          local_238 = 0;
          pbVar31 = pbStack_1d8;
          pbVar18 = local_1e0;
          if (local_1e0 != pbStack_1d8) {
LAB_006ad040:
            do {
              uVar26 = local_238 >> 1 & 0x7f;
              if ((local_238 & 1) != 0) {
                uVar26 = local_230;
              }
              if (uVar26 != 0) {
                FUN_0081bba8(&local_238,0x20);
              }
              uVar26 = *(ulong *)(pbVar18 + 8);
              pbVar34 = *(byte **)(pbVar18 + 0x10);
              if ((*pbVar18 & 1) == 0) {
                pbVar34 = pbVar18 + 1;
                uVar26 = (ulong)(*pbVar18 >> 1);
              }
              FUN_0081b7f0(&local_238,pbVar34,uVar26);
              pbVar18 = pbVar18 + 0x18;
            } while (pbVar18 != pbVar31);
          }
        }
        if (((DAT_00985600 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00985600), iVar11 != 0)) {
                    /* try { // try from 006ad344 to 007ad347 has its CatchHandler @ 006ad354 */
          FUN_006b6bd0();
          if (DAT_0098533a != '\0') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006ad344 with catch @ 006ad354
                        */
            DAT_0098533a = '\0';
                    /* try { // try from 006ad36c to 007ad36f has its CatchHandler @ 006ad37c */
            DAT_00985338._0_1_ = (byte)DAT_00985338 ^ 0xc5;
            DAT_00985338._1_1_ = DAT_00985338._1_1_ ^ 0x81;
          }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006ad36c with catch @ 006ad37c
                        */
          DAT_009855f8 = &DAT_00985338;
          FUN_00850a04(&DAT_00985600);
        }
        pauVar20 = (undefined1 (*) [16])FUN_00826470(&local_238,DAT_009855f8);
        local_210 = *(void **)pauVar20[1];
        auVar3 = *pauVar20;
        uStack_218 = auVar3._8_8_;
        *(undefined8 *)(*pauVar20 + 8) = 0;
        *(undefined8 *)pauVar20[1] = 0;
        *(undefined8 *)*pauVar20 = 0;
        local_220._0_1_ = auVar3[0];
        uVar26 = (ulong)((byte)local_220 >> 1);
        pvVar28 = (void *)((ulong)&local_220 | 1);
        if (((byte)local_220 & 1) != 0) {
          uVar26 = uStack_218;
          pvVar28 = local_210;
        }
        local_220 = auVar3._0_8_;
        FUN_0081b7f0(&local_1c8,pvVar28,uVar26);
        if ((local_220 & 1) != 0) {
          free(local_210);
        }
        pbVar18 = local_1e0;
        if ((local_238 & 1) != 0) {
          free(local_228);
          pbVar18 = local_1e0;
        }
        if (uVar24 < 0xb0) {
          fVar40 = (float)CONCAT62(uStack_ae,CONCAT11(uStack_af,local_b0));
          fVar42 = (float)((uint6)uStack_ae >> 0x10);
          fVar44 = (float)((ulong)local_f0 >> 0x20);
          fVar43 = fVar40 + fVar42 + fStack_a8;
          lVar30 = (uVar24 >> 3) + (uVar24 & 7) * 0x16;
          uStack_e8._4_4_ = (float)((ulong)uStack_e8 >> 0x20);
          fVar45 = SUB84(local_f0,0) + fVar44 + (float)uStack_e8;
          fVar41 = fStack_a4 + (fVar43 + -1.7) * -0.13;
          if (fVar43 <= 1.7) {
            fVar41 = fStack_a4;
          }
          fVar43 = auVar39._0_4_;
          fVar40 = fVar40 / fVar43;
          fVar46 = auVar39._4_4_;
          fVar47 = auVar39._8_4_;
          fStack_a8 = fStack_a8 / fVar47;
          fVar48 = auVar39._12_4_;
          fStack_a4 = fVar41 / fVar48;
          fVar41 = uStack_e8._4_4_ + (fVar45 + -1.7) * -0.13;
          if (fVar45 <= 1.7) {
            fVar41 = uStack_e8._4_4_;
          }
          local_f0 = (ulong *)CONCAT44(fVar44 / fVar46,SUB84(local_f0,0) / fVar43);
          uStack_e8 = (undefined8 *)CONCAT44(fVar41 / fVar48,(float)uStack_e8 / fVar47);
          local_b0 = SUB41(fVar40,0);
          uStack_af = (undefined1)((uint)fVar40 >> 8);
          uStack_ae = (undefined6)(CONCAT44(fVar42 / fVar46,fVar40) >> 0x10);
          local_100[lVar30 * 2 + 0x117d] = CONCAT44(fStack_a4,fStack_a8);
          local_100[lVar30 * 2 + 0x117c] = CONCAT62(uStack_ae,SUB42(fVar40,0));
          local_100[lVar30 * 2 + 0xd5d] = uStack_e8;
          local_100[lVar30 * 2 + 0xd5c] = local_f0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006ad228 with catch @ 006ad1dc
                       catch(type#1 @ 00000000) { ... } // from try @ 006ad284 with catch @ 006ad1dc
                        */
          uStack_98._4_4_ = (float)((ulong)uStack_98 >> 0x20);
          fVar40 = (float)((ulong)local_a0 >> 0x20);
          fVar44 = (float)((ulong)local_e0 >> 0x20);
          fVar42 = SUB84(local_a0,0) + fVar40 + (float)uStack_98;
          uStack_d8._4_4_ = (float)((ulong)uStack_d8 >> 0x20);
          fVar45 = SUB84(local_e0,0) + fVar44 + (float)uStack_d8;
          fVar41 = uStack_98._4_4_ + (fVar42 + -1.7) * -0.13;
          if (fVar42 <= 1.7) {
            fVar41 = uStack_98._4_4_;
          }
                    /* try { // try from 006ad220 to 007ad227 has its CatchHandler @ 006ad2f8 */
          fVar42 = uStack_d8._4_4_ + (fVar45 + -1.7) * -0.13;
          if (fVar45 <= 1.7) {
            fVar42 = uStack_d8._4_4_;
          }
          local_a0 = (void *)CONCAT44(fVar40 / fVar46,SUB84(local_a0,0) / fVar43);
          uStack_98 = (byte *)CONCAT44(fVar41 / fVar48,(float)uStack_98 / fVar47);
                    /* try { // try from 006ad228 to 007ad24f has its CatchHandler @ 006ad1dc */
          local_e0 = (void *)CONCAT44(fVar44 / fVar46,SUB84(local_e0,0) / fVar43);
          uStack_d8 = (byte *)CONCAT44(fVar42 / fVar48,(float)uStack_d8 / fVar47);
          local_100[lVar30 * 2 + 0x12dd] = uStack_98;
          local_100[lVar30 * 2 + 0x12dc] = local_a0;
          local_100[lVar30 * 2 + 0xebd] = uStack_d8;
          local_100[lVar30 * 2 + 0xebc] = local_e0;
          uStack_88._4_4_ = (float)((ulong)uStack_88 >> 0x20);
          fVar40 = (float)((ulong)local_90 >> 0x20);
                    /* try { // try from 006ad250 to 007ad25b has its CatchHandler @ 006ad308 */
          fVar44 = (float)((ulong)uStack_d0 >> 0x20);
          fVar42 = SUB84(local_90,0) + fVar40 + (float)uStack_88;
                    /* try { // try from 006ad268 to 007ad277 has its CatchHandler @ 006ad2f4 */
          uStack_c8._4_4_ = (float)((ulong)uStack_c8 >> 0x20);
          fVar45 = SUB84(uStack_d0,0) + fVar44 + (float)uStack_c8;
                    /* try { // try from 006ad280 to 007ad283 has its CatchHandler @ 006ad2f0 */
          fVar41 = uStack_88._4_4_ + (fVar42 + -1.7) * -0.13;
          if (fVar42 <= 1.7) {
            fVar41 = uStack_88._4_4_;
          }
                    /* try { // try from 006ad284 to 007ad32f has its CatchHandler @ 006ad1dc */
          fVar42 = uStack_c8._4_4_ + (fVar45 + -1.7) * -0.13;
          if (fVar45 <= 1.7) {
            fVar42 = uStack_c8._4_4_;
          }
          local_90 = (byte *)CONCAT44(fVar40 / fVar46,SUB84(local_90,0) / fVar43);
          uStack_88 = CONCAT44(fVar41 / fVar48,(float)uStack_88 / fVar47);
          uStack_c8 = CONCAT44(fVar42 / fVar48,(float)uStack_c8 / fVar47);
          uStack_d0 = (byte *)CONCAT44(fVar44 / fVar46,SUB84(uStack_d0,0) / fVar43);
          local_100[lVar30 * 2 + 0x143d] = uStack_88;
          local_100[lVar30 * 2 + 0x143c] = local_90;
          local_100[lVar30 * 2 + 0x101d] = uStack_c8;
          local_100[lVar30 * 2 + 0x101c] = uStack_d0;
        }
        local_1e0 = pbVar18;
        pbVar31 = pbStack_1d8;
        if (pbVar18 != (byte *)0x0) {
          while (pbVar34 = pbVar31, pbVar34 != pbVar18) {
            pbVar31 = pbVar34 + -0x18;
            if ((*pbVar31 & 1) != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006ad280 with catch @ 006ad2f0
                        */
              free(*(void **)(pbVar34 + -8));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006ad268 with catch @ 006ad2f4
                        */
            }
          }
          pbStack_1d8 = pbVar18;
          free(local_1e0);
        }
        puVar14 = (undefined8 *)CONCAT71(uStack_18f,local_190);
        uVar24 = uVar24 + 1;
                    /* catch() { ... } // from try @ 006acfcc with catch @ 006acf44 */
      } while (uVar24 < (ulong)(((long)puStack_188 - (long)puVar14 >> 3) * -0x5555555555555555));
    }
    *(undefined1 *)((long)local_100 + 0xad3b) = 1;
    if (local_258 != (undefined1 (*) [16])0x0) {
      puVar14 = (undefined8 *)FUN_0086ab34(0x30);
      pbVar18 = pbStack_1c0;
      puVar14[2] = 0;
      uVar21 = CONCAT71(uStack_1c7,local_1c8);
      local_1c8 = 0;
      uStack_1c7 = 0;
      pbStack_1c0 = (byte *)0x0;
      puVar14[4] = pbVar18;
      puVar14[3] = uVar21;
      puVar14[5] = local_1b8;
      *puVar14 = &PTR_FUN_008786a8;
      puVar14[1] = 0;
      plVar16 = *(long **)(local_258[4] + 8);
      local_1b8 = (void *)0x0;
      *(undefined8 **)local_258[4] = puVar14 + 3;
      *(undefined8 **)(local_258[4] + 8) = puVar14;
      if ((plVar16 != (long *)0x0) &&
         (lVar30 = FUN_0086d350(0xffffffffffffffff,plVar16 + 1), lVar30 == 0)) {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        FUN_00825464(plVar16);
      }
    }
    if ((local_1c8 & 1) != 0) {
      free(local_1b8);
    }
    pbVar18 = local_1b0;
    pbVar31 = pbStack_1a8;
    if (local_1b0 != (byte *)0x0) {
      while (pbVar34 = pbVar31, pbVar34 != pbVar18) {
        pbVar31 = pbVar34 + -0x18;
        pbVar33 = *(byte **)pbVar31;
        if (pbVar33 != (byte *)0x0) {
          pbVar23 = *(byte **)(pbVar34 + -0x10);
          pbVar35 = pbVar33;
          if (pbVar23 != pbVar33) {
            do {
              pbVar35 = pbVar23 + -0x18;
              if ((*pbVar35 & 1) != 0) {
                free(*(void **)(pbVar23 + -8));
              }
              pbVar23 = pbVar35;
            } while (pbVar35 != pbVar33);
            pbVar35 = *(byte **)pbVar31;
          }
          *(byte **)(pbVar34 + -0x10) = pbVar33;
          free(pbVar35);
        }
      }
      free(pbVar18);
    }
    puVar14 = (undefined8 *)CONCAT71(uStack_18f,local_190);
    if (puVar14 != (undefined8 *)0x0) {
      puVar12 = puVar14;
      puVar32 = puStack_188;
      if (puStack_188 != puVar14) {
        do {
          puVar12 = puVar32 + -3;
          pbVar18 = (byte *)*puVar12;
          if (pbVar18 != (byte *)0x0) {
            pbVar34 = (byte *)puVar32[-2];
            pbVar31 = pbVar18;
            if (pbVar34 != pbVar18) {
              do {
                pbVar31 = pbVar34 + -0x18;
                if ((*pbVar31 & 1) != 0) {
                  free(*(void **)(pbVar34 + -8));
                }
                pbVar34 = pbVar31;
              } while (pbVar31 != pbVar18);
              pbVar31 = (byte *)*puVar12;
            }
            puVar32[-2] = pbVar18;
            free(pbVar31);
          }
          puVar32 = puVar12;
        } while (puVar12 != puVar14);
        puVar12 = (undefined8 *)CONCAT71(uStack_18f,local_190);
      }
      puStack_188 = puVar14;
      free(puVar12);
    }
  }
  else {
    FUN_006b0008(&local_f0,local_118);
                    /* catch() { ... } // from try @ 006acd74 with catch @ 006acce4 */
    FUN_006aee60(&local_b0,&local_f0);
    if (((ulong)local_f0 & 1) != 0) {
      free(local_e0);
    }
    if ((local_a0 != (void *)0x5a) || (local_80 != 0)) {
      uVar21 = FUN_0086ac5c(0x10);
      uVar22 = FUN_006b0270();
      FUN_008257ac(uVar21,uVar22);
      if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar21,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_006aee5c;
    }
    uStack_e8 = (undefined8 *)0x0;
    local_e0 = (void *)0x0;
    uStack_d0 = (byte *)0x0;
    uStack_d8 = (byte *)0x0;
    lStack_c0 = 0;
    uStack_c8 = 0;
    local_f0 = &uStack_e8;
    if (local_260 != (undefined1 (*) [16])0x0) {
      FUN_006b0008(&local_1b0,local_260[1] + 8);
      FUN_006aee60(&local_190,&local_1b0);
                    /* try { // try from 006acd64 to 007acd73 has its CatchHandler @ 006acd98 */
      FUN_006b58b8(&local_f0,uStack_e8);
      pbVar18 = uStack_d8;
      local_e0 = local_180;
      uStack_e8 = puStack_188;
      puVar17 = (ulong *)CONCAT71(uStack_18f,local_190);
                    /* try { // try from 006acd74 to 007acdc3 has its CatchHandler @ 006acce4 */
      local_f0 = &uStack_e8;
      if (local_180 != (void *)0x0) {
        local_190 = (byte)&puStack_188;
        uStack_18f = (undefined7)((ulong)&puStack_188 >> 8);
        puStack_188[2] = &uStack_e8;
        puStack_188 = (undefined8 *)0x0;
                    /* catch() { ... } // from try @ 006acd64 with catch @ 006acd98 */
        local_f0 = puVar17;
      }
      local_180 = (void *)0x0;
      if (uStack_d8 != (byte *)0x0) {
        local_180 = (void *)0x0;
        pbVar31 = uStack_d0;
        while (pbVar34 = pbVar31, pbVar34 != pbVar18) {
          pbVar31 = pbVar34 + -0x18;
          if ((*pbVar31 & 1) != 0) {
            free(*(void **)(pbVar34 + -8));
          }
        }
        uStack_d0 = pbVar18;
        free(uStack_d8);
      }
      uStack_c8 = local_168;
      uStack_d0 = pbStack_170;
      uStack_d8 = local_178;
      pbStack_170 = (byte *)0x0;
      local_168 = 0;
      local_178 = (byte *)0x0;
      lStack_c0 = lStack_160;
      FUN_006b58b8(&local_190,puStack_188);
      if (((ulong)local_1b0 & 1) != 0) {
        free(local_1a0);
      }
    }
    puVar14 = local_100;
    lVar30 = local_100[0x15a9] + lStack_c0;
    local_100[0x15a9] = lVar30;
    if (local_f0 != &uStack_e8) {
      plVar16 = (long *)CONCAT44(fStack_a4,fStack_a8);
      puVar17 = local_f0;
      do {
        if (plVar16 != (long *)0x0) {
          plVar37 = plVar16;
          pvVar28 = (void *)((long)puVar17 + 0x21);
          uVar24 = (ulong)(byte)((byte)puVar17[4] >> 1);
          if (((byte)puVar17[4] & 1) != 0) {
            pvVar28 = (void *)puVar17[6];
            uVar24 = puVar17[5];
          }
          do {
            uVar26 = (ulong)(*(byte *)(plVar37 + 4) >> 1);
            pvVar38 = (void *)((long)plVar37 + 0x21);
            if ((*(byte *)(plVar37 + 4) & 1) != 0) {
              uVar26 = plVar37[5];
              pvVar38 = (void *)plVar37[6];
            }
            sVar13 = uVar26;
            if (uVar24 <= uVar26) {
              sVar13 = uVar24;
            }
            iVar11 = memcmp(pvVar28,pvVar38,sVar13);
            bVar10 = uVar24 < uVar26;
            if (iVar11 != 0) {
              bVar10 = iVar11 < 0;
            }
            if (!bVar10) {
              iVar11 = memcmp(pvVar38,pvVar28,sVar13);
              bVar10 = uVar26 < uVar24;
              if (iVar11 != 0) {
                bVar10 = iVar11 < 0;
              }
              if (!bVar10) goto LAB_006ad6b8;
              plVar37 = plVar37 + 1;
            }
            plVar37 = (long *)*plVar37;
          } while (plVar37 != (long *)0x0);
        }
        lVar30 = lVar30 + 1;
        puVar14[0x15a9] = lVar30;
LAB_006ad6b8:
        puVar8 = (ulong *)puVar17[1];
        puVar36 = puVar17;
        if ((ulong *)puVar17[1] == (ulong *)0x0) {
          do {
            puVar17 = (ulong *)puVar36[2];
            bVar10 = (ulong *)*puVar17 != puVar36;
            puVar36 = puVar17;
          } while (bVar10);
        }
        else {
          do {
            puVar17 = puVar8;
            puVar8 = (ulong *)*puVar17;
          } while ((ulong *)*puVar17 != (ulong *)0x0);
        }
      } while (puVar17 != &uStack_e8);
    }
    lVar30 = 0;
    pvVar28 = (void *)((ulong)&local_1c8 | 1);
    pvVar38 = (void *)((ulong)&local_1e0 | 1);
    local_190 = 0;
    uStack_18f = 0;
    puStack_188 = (undefined8 *)0x0;
    local_180 = (void *)0x0;
    do {
      plVar16 = (long *)FUN_006b04fc(&local_b0,uStack_98 + lVar30 * 0x18);
      local_1b0 = (byte *)0x0;
      pbStack_1a8 = (byte *)0x0;
      local_1a0 = (void *)0x0;
      FUN_002e6244(&local_1b0,*plVar16,plVar16[1],(plVar16[1] - *plVar16 >> 3) * -0x5555555555555555
                  );
      puVar17 = (ulong *)FUN_006b453c(&local_f0,uStack_98 + lVar30 * 0x18);
      if (&uStack_e8 != puVar17) {
        lVar25 = (long)(puVar17[8] - puVar17[7]) >> 3;
        uVar24 = ((long)pbStack_1a8 - (long)local_1b0 >> 3) * -0x5555555555555555;
        uVar26 = lVar25 * -0x5555555555555555;
        if (uVar24 < uVar26 || uVar24 + lVar25 * 0x5555555555555555 == 0) {
          uVar24 = uVar26;
        }
        if (((DAT_009854f8 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_009854f8), iVar11 != 0)) {
          FUN_006b5a60();
          if (DAT_0098532a != '\0') {
            DAT_0098532a = '\0';
            DAT_00985328._0_1_ = (byte)DAT_00985328 ^ 0x91;
            DAT_00985328._1_1_ = DAT_00985328._1_1_ ^ 0xd3;
          }
          DAT_009854f0 = (char *)&DAT_00985328;
          FUN_00850a04(&DAT_009854f8);
        }
        pcVar5 = DAT_009854f0;
        pbVar18 = (byte *)strlen(DAT_009854f0);
        if ((byte *)0xffffffffffffffef < pbVar18) {
          if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_1c8);
          }
          goto LAB_006aee5c;
        }
        if (pbVar18 < (byte *)0x17) {
          local_1c8 = (byte)((int)pbVar18 << 1);
          pvVar19 = pvVar28;
          if (pbVar18 != (byte *)0x0) goto LAB_006ad830;
        }
        else {
          lVar25 = ((ulong)pbVar18 | 0xf) + 1;
          pvVar19 = (void *)FUN_0086ab34(lVar25);
          local_1c8 = (byte)lVar25 | 1;
          uStack_1c7 = (undefined7)((ulong)lVar25 >> 8);
          pbStack_1c0 = pbVar18;
          local_1b8 = pvVar19;
LAB_006ad830:
          memmove(pvVar19,pcVar5,(size_t)pbVar18);
        }
        *(byte *)((long)pvVar19 + (long)pbVar18) = 0;
        lVar25 = (long)pbStack_1a8 - (long)local_1b0 >> 3;
        bVar10 = uVar24 < (ulong)(lVar25 * -0x5555555555555555);
        lVar25 = uVar24 + lVar25 * 0x5555555555555555;
        if (bVar10 || lVar25 == 0) {
          pbVar18 = pbStack_1a8;
          if (bVar10) {
            pbVar18 = local_1b0 + uVar24 * 0x18;
            pbVar31 = pbStack_1a8;
            while (pbVar34 = pbVar31, pbVar34 != pbVar18) {
              pbVar31 = pbVar34 + -0x18;
              if ((*pbVar31 & 1) != 0) {
                free(*(void **)(pbVar34 + -8));
              }
            }
          }
        }
        else {
          FUN_006b83d4(&local_1b0,lVar25,&local_1c8);
          pbVar18 = pbStack_1a8;
        }
        pbStack_1a8 = pbVar18;
        if ((local_1c8 & 1) != 0) {
          free(local_1b8);
        }
        uVar24 = puVar17[7];
        uVar26 = puVar17[8];
        pbVar18 = local_1b0;
        while (uVar24 = uVar24 + 0x18, uVar24 != uVar26) {
          pbVar18 = pbVar18 + 0x18;
          FUN_00826250(pbVar18,uVar24);
        }
        local_100[0x15a8] = local_100[0x15a8] + 1;
      }
      if (((DAT_00985510 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00985510), iVar11 != 0)) {
        FUN_006b5ae4();
        if (DAT_0098532e != '\0') {
          DAT_0098532e = '\0';
          DAT_0098532c._0_1_ = (byte)DAT_0098532c ^ 0xe3;
          DAT_0098532c._1_1_ = DAT_0098532c._1_1_ ^ 0xfb;
        }
        DAT_00985508 = (char *)&DAT_0098532c;
        FUN_00850a04(&DAT_00985510);
      }
      pcVar5 = DAT_00985508;
      pbVar18 = (byte *)strlen(DAT_00985508);
      if ((byte *)0xffffffffffffffef < pbVar18) {
        if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_1c8);
        }
        goto LAB_006aee5c;
      }
      if (pbVar18 < (byte *)0x17) {
        local_1c8 = (byte)((int)pbVar18 << 1);
        pvVar19 = pvVar28;
        if (pbVar18 != (byte *)0x0) goto LAB_006ad97c;
      }
      else {
        lVar25 = ((ulong)pbVar18 | 0xf) + 1;
        pvVar19 = (void *)FUN_0086ab34(lVar25);
        local_1c8 = (byte)lVar25 | 1;
        uStack_1c7 = (undefined7)((ulong)lVar25 >> 8);
        pbStack_1c0 = pbVar18;
        local_1b8 = pvVar19;
LAB_006ad97c:
        memmove(pvVar19,pcVar5,(size_t)pbVar18);
      }
      *(byte *)((long)pvVar19 + (long)pbVar18) = 0;
      lVar25 = (long)pbStack_1a8 - (long)local_1b0 >> 3;
      if ((ulong)(lVar25 * -0x5555555555555555) < 0x2e) {
        FUN_006b83d4(&local_1b0,lVar25 * 0x5555555555555555 + 0x2e,&local_1c8);
        pbVar18 = pbStack_1a8;
      }
      else {
        pbVar18 = pbStack_1a8;
        if ((long)pbStack_1a8 - (long)local_1b0 != 0x450) {
          pbVar18 = local_1b0 + 0x450;
          pbVar31 = pbStack_1a8;
          while (pbVar34 = pbVar31, pbVar34 != pbVar18) {
            pbVar31 = pbVar34 + -0x18;
            if ((*pbVar31 & 1) != 0) {
              free(*(void **)(pbVar34 + -8));
            }
          }
        }
      }
      pbStack_1a8 = pbVar18;
      if ((local_1c8 & 1) != 0) {
        free(local_1b8);
      }
      local_1c8 = 0;
      uStack_1c7 = 0;
      pbStack_1c0 = (byte *)0x0;
      local_1b8 = (void *)0x0;
      FUN_002e6244(&local_1c8,*plVar16,plVar16[1],(plVar16[1] - *plVar16 >> 3) * -0x5555555555555555
                  );
      if (((DAT_00985528 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00985528), iVar11 != 0)) {
        FUN_006b5b74();
        if (DAT_00985332 != '\0') {
          DAT_00985332 = '\0';
          DAT_00985330._0_1_ = (byte)DAT_00985330 ^ 0xe3;
          DAT_00985330._1_1_ = DAT_00985330._1_1_ ^ 0xfb;
        }
        DAT_00985520 = (char *)&DAT_00985330;
        FUN_00850a04(&DAT_00985528);
      }
      pcVar5 = DAT_00985520;
      pbVar18 = (byte *)strlen(DAT_00985520);
      if ((byte *)0xffffffffffffffef < pbVar18) {
        if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_1e0);
        }
        goto LAB_006aee5c;
      }
      if (pbVar18 < (byte *)0x17) {
        local_1e0 = (byte *)CONCAT71(local_1e0._1_7_,(char)((int)pbVar18 << 1));
        pvVar19 = pvVar38;
        if (pbVar18 != (byte *)0x0) goto LAB_006adaa0;
      }
      else {
        uVar24 = ((ulong)pbVar18 | 0xf) + 1;
        pvVar19 = (void *)FUN_0086ab34(uVar24);
        local_1e0 = (byte *)(uVar24 | 1);
        pbStack_1d8 = pbVar18;
        local_1d0 = pvVar19;
LAB_006adaa0:
        memmove(pvVar19,pcVar5,(size_t)pbVar18);
      }
      *(byte *)((long)pvVar19 + (long)pbVar18) = 0;
      lVar25 = (long)pbStack_1c0 - CONCAT71(uStack_1c7,local_1c8);
      lVar27 = lVar25 >> 3;
      if ((ulong)(lVar27 * -0x5555555555555555) < 0x2e) {
        FUN_006b83d4(&local_1c8,lVar27 * 0x5555555555555555 + 0x2e,&local_1e0);
        pbVar18 = pbStack_1c0;
      }
      else {
        pbVar18 = pbStack_1c0;
        if (lVar25 != 0x450) {
          pbVar18 = (byte *)(CONCAT71(uStack_1c7,local_1c8) + 0x450);
          pbVar31 = pbStack_1c0;
          while (pbVar34 = pbVar31, pbVar34 != pbVar18) {
            pbVar31 = pbVar34 + -0x18;
            if ((*pbVar31 & 1) != 0) {
              free(*(void **)(pbVar34 + -8));
            }
          }
        }
      }
      pbStack_1c0 = pbVar18;
      if (((ulong)local_1e0 & 1) != 0) {
        free(local_1d0);
      }
      pbVar31 = pbStack_1a8;
      pbStack_1d8 = (byte *)0x0;
      local_1d0 = (void *)0x0;
      local_1e0 = (byte *)0x0;
      pbVar18 = local_1b0;
      if (local_1b0 != pbStack_1a8) {
        do {
          pbVar34 = (byte *)((ulong)local_1e0 >> 1 & 0x7f);
          if (((ulong)local_1e0 & 1) != 0) {
            pbVar34 = pbStack_1d8;
          }
          if (pbVar34 != (byte *)0x0) {
            FUN_0081bba8(&local_1e0,0x20);
          }
          uVar24 = *(ulong *)(pbVar18 + 8);
          pbVar34 = *(byte **)(pbVar18 + 0x10);
          if ((*pbVar18 & 1) == 0) {
            pbVar34 = pbVar18 + 1;
            uVar24 = (ulong)(*pbVar18 >> 1);
          }
          FUN_0081b7f0(&local_1e0,pbVar34,uVar24);
          pbVar34 = pbStack_1d8;
          pbVar18 = pbVar18 + 0x18;
        } while (pbVar18 != pbVar31);
        if ((((ulong)local_1e0 & 1) != 0) && (free(local_1d0), 499 < pbVar34)) {
          FUN_0046e1fc(&local_1b0,CONCAT71(uStack_1c7,local_1c8),pbStack_1c0,
                       ((long)pbStack_1c0 - CONCAT71(uStack_1c7,local_1c8) >> 3) *
                       -0x5555555555555555);
          lVar25 = local_100[0x15a8];
          local_100[0x15a9] = local_100[0x15a9] + 1;
          if (lVar25 != 0) {
            local_100[0x15a8] = lVar25 + -1;
          }
        }
      }
      lVar25 = 0;
      uVar24 = 1;
      do {
        if ((0x27 < uVar24) || ((1L << (uVar24 & 0x3f) & 0xf9c8500600U) == 0)) {
          if (((*(undefined1 (*) [16])(local_1b0 + lVar25 + 0x18))[0] & 1) == 0) {
            local_1f0 = *(void **)(local_1b0 + lVar25 + 0x28);
            auVar39 = *(undefined1 (*) [16])(local_1b0 + lVar25 + 0x18);
            uStack_1f8 = auVar39._8_8_;
            local_200 = auVar39._0_8_;
          }
          else {
            FUN_002f188c(&local_200,*(undefined8 *)(local_1b0 + lVar25 + 0x28),
                         *(undefined8 *)(local_1b0 + lVar25 + 0x20));
          }
          auVar39 = FUN_006b05ec(&local_200,0);
          FUN_00826f38(&local_1e0,(int)auVar39._0_8_);
          pbVar18 = local_1b0;
          puVar17 = (ulong *)(local_1b0 + lVar25 + 0x18);
          if ((*puVar17 & 1) != 0) {
            free(*(void **)(local_1b0 + lVar25 + 0x28));
          }
          *(void **)(pbVar18 + lVar25 + 0x28) = local_1d0;
          *(byte **)(pbVar18 + lVar25 + 0x20) = pbStack_1d8;
          *puVar17 = (ulong)local_1e0;
          local_1e0 = (byte *)((ulong)local_1e0 & 0xffffffffffff0000);
          if ((local_200 & 1) != 0) {
            free(local_1f0);
          }
        }
        puVar14 = local_100;
        uVar24 = uVar24 + 1;
        lVar25 = lVar25 + 0x18;
      } while (uVar24 != 0x2e);
      FUN_006b0b00(&local_1b0,lVar30,local_100 + lVar30 * 0x13);
      FUN_006b0b00(&local_1c8,lVar30,puVar14 + lVar30 * 0x13 + 0x6ae);
      pbVar31 = pbStack_1a8;
      *(undefined1 *)((long)puVar14 + lVar30 + 0xace0) = 0x2e;
      uStack_218 = 0;
      local_210 = (void *)0x0;
      local_220 = 0;
      for (pbVar18 = local_1b0; pbVar18 != pbVar31; pbVar18 = pbVar18 + 0x18) {
        uVar24 = local_220 >> 1 & 0x7f;
        if ((local_220 & 1) != 0) {
          uVar24 = uStack_218;
        }
        if (uVar24 != 0) {
          FUN_0081bba8(&local_220,0x20);
        }
        uVar24 = *(ulong *)(pbVar18 + 8);
        pbVar34 = *(byte **)(pbVar18 + 0x10);
        if ((*pbVar18 & 1) == 0) {
          pbVar34 = pbVar18 + 1;
          uVar24 = (ulong)(*pbVar18 >> 1);
        }
        FUN_0081b7f0(&local_220,pbVar34,uVar24);
      }
      if (((DAT_00985558 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00985558), iVar11 != 0)) {
        FUN_006b5ed0();
        if (DAT_00985336 != '\0') {
          DAT_00985336 = '\0';
          DAT_00985334._0_1_ = (byte)DAT_00985334 ^ 0xbf;
          DAT_00985334._1_1_ = DAT_00985334._1_1_ ^ 0x6d;
        }
        DAT_00985550 = &DAT_00985334;
        FUN_00850a04(&DAT_00985558);
      }
      pauVar20 = (undefined1 (*) [16])FUN_00826470(&local_220,DAT_00985550);
      local_1d0 = *(void **)pauVar20[1];
      auVar39 = *pauVar20;
      pbStack_1d8 = auVar39._8_8_;
      *(undefined8 *)(*pauVar20 + 8) = 0;
      *(undefined8 *)pauVar20[1] = 0;
      *(undefined8 *)*pauVar20 = 0;
      local_1e0._0_1_ = auVar39[0];
      pbVar18 = (byte *)(ulong)((byte)local_1e0 >> 1);
      pvVar19 = pvVar38;
      if (((byte)local_1e0 & 1) != 0) {
        pbVar18 = pbStack_1d8;
        pvVar19 = local_1d0;
      }
      local_1e0 = auVar39._0_8_;
      FUN_0081b7f0(&local_190,pvVar19,pbVar18);
      if (((ulong)local_1e0 & 1) == 0) {
        if ((local_220 & 1) != 0) goto LAB_006ade18;
LAB_006addc8:
        pbVar18 = (byte *)CONCAT71(uStack_1c7,local_1c8);
        pbVar31 = pbStack_1c0;
      }
      else {
        free(local_1d0);
        if ((local_220 & 1) == 0) goto LAB_006addc8;
LAB_006ade18:
        free(local_210);
        pbVar18 = (byte *)CONCAT71(uStack_1c7,local_1c8);
        pbVar31 = pbStack_1c0;
      }
      pbStack_1c0 = pbVar31;
      pbVar34 = local_1b0;
      if (pbVar18 != (byte *)0x0) {
        pbVar34 = pbVar18;
        if (pbVar31 != pbVar18) {
          do {
            pbVar34 = pbVar31 + -0x18;
            if ((*pbVar34 & 1) != 0) {
              free(*(void **)(pbVar31 + -8));
            }
            pbVar31 = pbVar34;
          } while (pbVar34 != pbVar18);
          pbVar34 = (byte *)CONCAT71(uStack_1c7,local_1c8);
        }
        pbStack_1c0 = pbVar18;
        free(pbVar34);
        pbVar34 = local_1b0;
      }
      local_1b0 = pbVar34;
      pbVar18 = pbStack_1a8;
      if (pbVar34 != (byte *)0x0) {
        while (pbVar31 = pbVar18, pbVar31 != pbVar34) {
          pbVar18 = pbVar31 + -0x18;
          if ((*pbVar18 & 1) != 0) {
            free(*(void **)(pbVar31 + -8));
          }
        }
        pbStack_1a8 = pbVar34;
        free(local_1b0);
      }
      lVar30 = lVar30 + 1;
    } while (lVar30 != 0x5a);
    if (((DAT_00985570 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00985570), iVar11 != 0)) {
      FUN_006b5f54();
      DAT_00985568 = FUN_00310720(&DAT_00985708);
      FUN_00850a04(&DAT_00985570);
    }
    FUN_00826470(&local_190,DAT_00985568);
    *(undefined1 *)((long)local_100 + 0xad3a) = 1;
    if (local_260 != (undefined1 (*) [16])0x0) {
      puVar12 = (undefined8 *)FUN_0086ab34(0x30);
      puVar14 = puStack_188;
      puVar12[2] = 0;
      uVar21 = CONCAT71(uStack_18f,local_190);
      local_190 = 0;
      uStack_18f = 0;
      puStack_188 = (undefined8 *)0x0;
      puVar12[4] = puVar14;
      puVar12[3] = uVar21;
      puVar12[5] = local_180;
      *puVar12 = &PTR_FUN_008786a8;
      puVar12[1] = 0;
      plVar16 = *(long **)(local_260[4] + 8);
      local_180 = (void *)0x0;
      *(undefined8 **)local_260[4] = puVar12 + 3;
      *(undefined8 **)(local_260[4] + 8) = puVar12;
      if ((plVar16 != (long *)0x0) &&
         (lVar30 = FUN_0086d350(0xffffffffffffffff,plVar16 + 1), lVar30 == 0)) {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        FUN_00825464(plVar16);
      }
    }
    if ((local_190 & 1) != 0) {
      free(local_180);
    }
    pbVar18 = uStack_d8;
    pbVar31 = uStack_d0;
    if (uStack_d8 != (byte *)0x0) {
      while (pbVar34 = pbVar31, pbVar34 != pbVar18) {
        pbVar31 = pbVar34 + -0x18;
        if ((*pbVar31 & 1) != 0) {
          free(*(void **)(pbVar34 + -8));
        }
      }
      uStack_d0 = pbVar18;
      free(uStack_d8);
    }
    FUN_006b58b8(&local_f0,uStack_e8);
    pbVar18 = uStack_98;
    if (uStack_98 != (byte *)0x0) {
      while (pbVar31 = local_90, pbVar31 != pbVar18) {
        local_90 = pbVar31 + -0x18;
        if ((*local_90 & 1) != 0) {
          free(*(void **)(pbVar31 + -8));
        }
      }
      local_90 = pbVar18;
      free(uStack_98);
    }
    FUN_006b58b8(&local_b0,CONCAT44(fStack_a4,fStack_a8));
    uVar24 = local_130 >> 1 & 0x7f;
    if ((local_130 & 1) != 0) {
      uVar24 = uStack_128;
    }
    if (uVar24 != 0) goto LAB_006acdc0;
LAB_006ae1a0:
    if (local_258 != (undefined1 (*) [16])0x0) {
      uVar21 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 006ae7b4 with catch @ 006ae7d8 */
      uVar22 = FUN_006b1a58();
      FUN_008257ac(uVar21,uVar22);
      if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* try { // try from 006ae804 to 007aec2f has its CatchHandler @ 006ae804
                       catch() { ... } // from try @ 006ae804 with catch @ 006ae804
                       catch() { ... } // from try @ 006aec3c with catch @ 006ae804 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar21,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_006aee5c;
    }
  }
  puVar14 = local_100;
  if (local_100[0x15a9] != 0) {
    if (((DAT_00985630 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00985630), iVar11 != 0)) {
      FUN_006b6d10();
      if (DAT_00985903 != '\0') {
        DAT_00985903 = '\0';
        DAT_00985902 = DAT_00985902 ^ 0xc3;
        DAT_00985900 = DAT_00985900 ^ 0xcd;
        DAT_00985901 = DAT_00985901 ^ 0x4b;
        _DAT_009858d0 = _DAT_009858d0 ^ 0x1bb371b907c34bcd;
        uRam00000000009858d8 = uRam00000000009858d8 ^ 0x1bb371b907c34bcd;
        _DAT_009858e0 = _DAT_009858e0 ^ 0x1bb371b907c34bcd;
        uRam00000000009858e8 = uRam00000000009858e8 ^ 0x1bb371b907c34bcd;
        auVar39._0_8_ = _DAT_009858f0 ^ 0x1bb371b907c34bcd;
        auVar39[8] = (byte)uRam00000000009858f8 ^ 0xcd;
        auVar39[9] = (byte)((ulong)uRam00000000009858f8 >> 8) ^ 0x4b;
        auVar39[10] = (byte)((ulong)uRam00000000009858f8 >> 0x10) ^ 0xc3;
        auVar39[0xb] = (byte)((ulong)uRam00000000009858f8 >> 0x18) ^ 7;
        auVar39[0xc] = (byte)((ulong)uRam00000000009858f8 >> 0x20) ^ 0xb9;
        auVar39[0xd] = (byte)((ulong)uRam00000000009858f8 >> 0x28) ^ 0x71;
        auVar39[0xe] = (byte)((ulong)uRam00000000009858f8 >> 0x30) ^ 0xb3;
        auVar39[0xf] = (byte)((ulong)uRam00000000009858f8 >> 0x38) ^ 0x1b;
        uRam00000000009858f8 = auVar39._8_8_;
        _DAT_009858f0 = auVar39._0_8_;
      }
      DAT_00985628 = &DAT_009858d0;
      FUN_00850a04(&DAT_00985630);
    }
    puVar6 = DAT_00985628;
    FUN_0082756c(&local_190,local_100[0x15a9]);
    pauVar20 = (undefined1 (*) [16])FUN_00825c74(&local_190,0,puVar6);
    local_e0 = *(void **)pauVar20[1];
    uStack_e8 = SUB168(*pauVar20,8);
    local_f0 = SUB168(*pauVar20,0);
    *(undefined8 *)(*pauVar20 + 8) = 0;
    *(undefined8 *)pauVar20[1] = 0;
    *(undefined8 *)*pauVar20 = 0;
    if (((DAT_00985648 & 1) == 0) && (iVar11 = FUN_008508d4(&DAT_00985648), iVar11 != 0)) {
      FUN_006b6fbc();
                    /* try { // try from 006ae638 to 007ae7b3 has its CatchHandler @ 006ae638
                       catch() { ... } // from try @ 006ae638 with catch @ 006ae638
                       catch() { ... } // from try @ 006ae7c0 with catch @ 006ae638 */
      if (DAT_00985a85 != '\0') {
        DAT_00985a48 = DAT_00985a48 ^ 0x1bb371b907c34bcd;
        DAT_00985a50 = DAT_00985a50 ^ 0x1bb371b907c34bcd;
        DAT_00985a80 = DAT_00985a80 ^ 0xcd;
        DAT_00985a81 = DAT_00985a81 ^ 0x4b;
        DAT_00985a68 = DAT_00985a68 ^ 0x1bb371b907c34bcd;
        DAT_00985a70 = DAT_00985a70 ^ 0x1bb371b907c34bcd;
        DAT_00985a82 = DAT_00985a82 ^ 0xc3;
        DAT_00985a58 = DAT_00985a58 ^ 0x1bb371b907c34bcd;
        DAT_00985a60 = DAT_00985a60 ^ 0x1bb371b907c34bcd;
        DAT_00985a83 = DAT_00985a83 ^ 7;
        DAT_00985a78 = DAT_00985a78 ^ 0x1bb371b907c34bcd;
        DAT_00985a84 = DAT_00985a84 ^ 0xb9;
        DAT_00985a85 = '\0';
      }
      DAT_00985640 = &DAT_00985a48;
      FUN_00850a04(&DAT_00985648);
    }
    pauVar20 = (undefined1 (*) [16])FUN_00826470(&local_f0,DAT_00985640);
    local_a0 = *(void **)pauVar20[1];
    auVar39 = *pauVar20;
    fStack_a8 = auVar39._8_4_;
    fStack_a4 = auVar39._12_4_;
    local_b0 = auVar39[0];
    uStack_af = auVar39[1];
    uStack_ae = auVar39._2_6_;
    *(undefined8 *)(*pauVar20 + 8) = 0;
    *(undefined8 *)pauVar20[1] = 0;
    pbVar18 = (byte *)(puVar14 + 0x15ab);
    *(undefined8 *)*pauVar20 = 0;
    uVar24 = (ulong)(*pbVar18 >> 1);
    if ((*pbVar18 & 1) != 0) {
      uVar24 = puVar14[0x15ac];
    }
    if (uVar24 != 0) {
      FUN_0081bba8(pbVar18,10);
    }
    uVar24 = (ulong)(local_b0 >> 1);
    pvVar28 = (void *)((ulong)&local_b0 | 1);
    if ((local_b0 & 1) != 0) {
      uVar24 = CONCAT44(fStack_a4,fStack_a8);
      pvVar28 = local_a0;
    }
    FUN_0081b7f0(pbVar18,pvVar28,uVar24);
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    if (((ulong)local_f0 & 1) != 0) {
      free(local_e0);
    }
    if ((local_190 & 1) != 0) {
      free(local_180);
    }
  }
  *param_1 = local_100;
  param_1[1] = local_f8;
  if ((local_130 & 1) != 0) {
    free(local_120);
  }
  if ((local_118[0] & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) == local_78) {
      return;
    }
  }
  else {
    free(local_108);
    if (*(long *)(lVar2 + 0x28) == local_78) {
      return;
    }
  }
LAB_006aee5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005aee60 | FUN_006aee60 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006aee60(undefined8 *param_1,ulong *param_2)

{
  byte *pbVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  char *__s;
  byte *pbVar7;
  int iVar8;
  size_t sVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  ulong *puVar15;
  ulong *puVar16;
  long lVar17;
  ulong uVar18;
  byte *pbVar19;
  ulong *puVar20;
  ulong uVar21;
  byte *pbVar22;
  byte *pbVar23;
  long *plVar24;
  ulong uVar25;
  byte *pbVar26;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  undefined8 uVar27;
  char cVar35;
  double dVar28;
  char cVar36;
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  ulong local_190;
  undefined8 uStack_188;
  void *local_180;
  ulong local_178;
  ulong local_170;
  void *local_168;
  ulong local_160;
  ulong uStack_158;
  byte *local_150;
  ulong local_140;
  ulong uStack_138;
  byte *local_130;
  ulong *local_120;
  ulong *puStack_118;
  byte *local_110;
  ulong *local_100;
  ulong *puStack_f8;
  byte *local_f0;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  byte *local_c0;
  byte *local_b8;
  long **local_a8;
  long *local_a0;
  undefined8 local_98;
  long local_90;
  
  lVar5 = tpidr_el0;
  local_90 = *(long *)(lVar5 + 0x28);
  local_a8 = &local_a0;
  puVar14 = param_1 + 1;
  *puVar14 = 0;
  local_a0 = (long *)0x0;
  uVar25 = *param_2;
  param_1[2] = 0;
  *param_1 = puVar14;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  local_98 = 0;
  if ((uVar25 & 1) == 0) {
    uStack_d8 = param_2[1];
    local_e0 = *param_2;
    local_d0 = (void *)param_2[2];
  }
  else {
    FUN_002f188c(&local_e0,param_2[2],param_2[1]);
  }
  FUN_006b380c(&local_c0,&local_e0);
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  pbVar7 = local_b8;
  if (local_c0 != local_b8) {
    pbVar23 = local_c0;
    do {
      pbVar3 = *(byte **)(pbVar23 + 0x10);
      if ((*pbVar23 & 1) == 0) {
        pbVar3 = pbVar23 + 1;
      }
      if (*pbVar3 == 0x3b) {
        if ((*pbVar23 & 1) == 0) {
          local_110 = *(byte **)(pbVar23 + 0x10);
          puStack_118 = *(ulong **)(pbVar23 + 8);
          local_120 = *(ulong **)pbVar23;
        }
        else {
          FUN_002f188c(&local_120,*(byte **)(pbVar23 + 0x10),*(undefined8 *)(pbVar23 + 8));
        }
        local_f0 = local_110;
        puStack_f8 = puStack_118;
        pbVar3 = (byte *)((ulong)&local_120 | 1);
        puVar15 = (ulong *)((ulong)local_120 >> 1 & 0x7f);
        if (((ulong)local_120 & 1) != 0) {
          pbVar3 = local_110;
          puVar15 = puStack_118;
        }
        if (puVar15 != (ulong *)0x0) {
          pbVar19 = pbVar3;
          if ((ulong *)0x7 < puVar15) {
            if (puVar15 < (ulong *)0x10) {
              puVar16 = (ulong *)0x0;
            }
            else {
              puVar16 = (ulong *)((ulong)puVar15 & 0xfffffffffffffff0);
              pbVar19 = pbVar3 + 7;
              puVar20 = puVar16;
              do {
                uVar13 = *(undefined8 *)(pbVar19 + 1);
                uVar27 = *(undefined8 *)(pbVar19 + -7);
                cVar29 = (char)((ulong)uVar27 >> 8);
                cVar30 = (char)((ulong)uVar27 >> 0x10);
                cVar31 = (char)((ulong)uVar27 >> 0x18);
                cVar32 = (char)((ulong)uVar27 >> 0x20);
                cVar33 = (char)((ulong)uVar27 >> 0x28);
                cVar34 = (char)((ulong)uVar27 >> 0x30);
                cVar35 = (char)((ulong)uVar27 >> 0x38);
                cVar36 = (char)((ulong)uVar13 >> 8);
                cVar37 = (char)((ulong)uVar13 >> 0x10);
                cVar38 = (char)((ulong)uVar13 >> 0x18);
                cVar39 = (char)((ulong)uVar13 >> 0x20);
                cVar40 = (char)((ulong)uVar13 >> 0x28);
                cVar41 = (char)((ulong)uVar13 >> 0x30);
                cVar42 = (char)((ulong)uVar13 >> 0x38);
                if ((byte)((char)uVar27 + 0x9fU) < 0x1a) {
                  pbVar19[-7] = (char)uVar27 - 0x20;
                }
                if ((byte)(cVar29 + 0x9fU) < 0x1a) {
                  pbVar19[-6] = cVar29 - 0x20;
                }
                if ((byte)(cVar30 + 0x9fU) < 0x1a) {
                  pbVar19[-5] = cVar30 - 0x20;
                }
                if ((byte)(cVar31 + 0x9fU) < 0x1a) {
                  pbVar19[-4] = cVar31 - 0x20;
                }
                if ((byte)(cVar32 + 0x9fU) < 0x1a) {
                  pbVar19[-3] = cVar32 - 0x20;
                }
                if ((byte)(cVar33 + 0x9fU) < 0x1a) {
                  pbVar19[-2] = cVar33 - 0x20;
                }
                if ((byte)(cVar34 + 0x9fU) < 0x1a) {
                  pbVar19[-1] = cVar34 - 0x20;
                }
                if ((byte)(cVar35 + 0x9fU) < 0x1a) {
                  *pbVar19 = cVar35 - 0x20;
                }
                if ((byte)((char)uVar13 + 0x9fU) < 0x1a) {
                  pbVar19[1] = (char)uVar13 - 0x20;
                }
                if ((byte)(cVar36 + 0x9fU) < 0x1a) {
                  pbVar19[2] = cVar36 - 0x20;
                }
                if ((byte)(cVar37 + 0x9fU) < 0x1a) {
                  pbVar19[3] = cVar37 - 0x20;
                }
                if ((byte)(cVar38 + 0x9fU) < 0x1a) {
                  pbVar19[4] = cVar38 - 0x20;
                }
                if ((byte)(cVar39 + 0x9fU) < 0x1a) {
                  pbVar19[5] = cVar39 - 0x20;
                }
                if ((byte)(cVar40 + 0x9fU) < 0x1a) {
                  pbVar19[6] = cVar40 - 0x20;
                }
                if ((byte)(cVar41 + 0x9fU) < 0x1a) {
                  pbVar19[7] = cVar41 - 0x20;
                }
                if ((byte)(cVar42 + 0x9fU) < 0x1a) {
                  pbVar19[8] = cVar42 - 0x20;
                }
                puVar20 = puVar20 + -2;
                pbVar19 = pbVar19 + 0x10;
              } while (puVar20 != (ulong *)0x0);
              if (puVar15 == puVar16) goto LAB_006af48c;
              if (((uint)puVar15 >> 3 & 1) == 0) {
                pbVar19 = pbVar3 + (long)puVar16;
                goto LAB_006afc24;
              }
            }
            puVar20 = (ulong *)((ulong)puVar15 & 0xfffffffffffffff8);
            pbVar19 = pbVar3 + (long)puVar20;
            lVar17 = (long)puVar16 - (long)puVar20;
            pbVar22 = pbVar3 + (long)puVar16 + 3;
            do {
              uVar27 = *(undefined8 *)(pbVar22 + -3);
              cVar29 = (char)((ulong)uVar27 >> 8);
              cVar30 = (char)((ulong)uVar27 >> 0x10);
              cVar31 = (char)((ulong)uVar27 >> 0x18);
              cVar32 = (char)((ulong)uVar27 >> 0x20);
              cVar33 = (char)((ulong)uVar27 >> 0x28);
              cVar34 = (char)((ulong)uVar27 >> 0x30);
              cVar35 = (char)((ulong)uVar27 >> 0x38);
              if ((byte)((char)uVar27 + 0x9fU) < 0x1a) {
                pbVar22[-3] = (char)uVar27 - 0x20;
              }
              if ((byte)(cVar29 + 0x9fU) < 0x1a) {
                pbVar22[-2] = cVar29 - 0x20;
              }
              if ((byte)(cVar30 + 0x9fU) < 0x1a) {
                pbVar22[-1] = cVar30 - 0x20;
              }
              if ((byte)(cVar31 + 0x9fU) < 0x1a) {
                *pbVar22 = cVar31 - 0x20;
              }
              if ((byte)(cVar32 + 0x9fU) < 0x1a) {
                pbVar22[1] = cVar32 - 0x20;
              }
              if ((byte)(cVar33 + 0x9fU) < 0x1a) {
                pbVar22[2] = cVar33 - 0x20;
              }
              if ((byte)(cVar34 + 0x9fU) < 0x1a) {
                pbVar22[3] = cVar34 - 0x20;
              }
              if ((byte)(cVar35 + 0x9fU) < 0x1a) {
                pbVar22[4] = cVar35 - 0x20;
              }
              lVar17 = lVar17 + 8;
              pbVar22 = pbVar22 + 8;
            } while (lVar17 != 0);
            if (puVar15 == puVar20) goto LAB_006af48c;
          }
LAB_006afc24:
          do {
            if (*pbVar19 - 0x61 < 0x1a) {
              *pbVar19 = *pbVar19 - 0x20;
            }
            pbVar19 = pbVar19 + 1;
          } while (pbVar19 != pbVar3 + (long)puVar15);
        }
LAB_006af48c:
        puStack_118 = (ulong *)0x0;
        local_110 = (byte *)0x0;
        local_100 = local_120;
        local_120 = (ulong *)0x0;
        if (((DAT_00985420 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00985420), iVar8 != 0)) {
          FUN_006b44b8();
          DAT_00985418 = (byte *)FUN_002f6c44(&DAT_009856f8);
          FUN_00850a04(&DAT_00985420);
        }
        pbVar22 = local_f0;
        puVar15 = local_100;
        pbVar19 = DAT_00985418;
        pbVar3 = (byte *)((ulong)&local_100 | 1);
        if (((ulong)local_100 & 1) != 0) {
          pbVar3 = local_f0;
        }
        sVar9 = strlen((char *)DAT_00985418);
        if (sVar9 == 0) {
          lVar17 = 0;
        }
        else {
          puVar20 = (ulong *)((ulong)puVar15 >> 1 & 0x7f);
          if (((ulong)puVar15 & 1) != 0) {
            puVar20 = puStack_f8;
          }
          pbVar1 = pbVar3 + (long)puVar20;
          pbVar26 = pbVar1;
          if ((long)sVar9 <= (long)puVar20) {
            bVar4 = *pbVar19;
            pbVar10 = pbVar3;
            do {
              pbVar26 = pbVar1;
              if (((0xfffffffffffffffe < (long)puVar20 - sVar9) ||
                  (pbVar10 = memchr(pbVar10,(uint)bVar4,((long)puVar20 - sVar9) + 1),
                  pbVar10 == (byte *)0x0)) ||
                 (iVar8 = memcmp(pbVar10,pbVar19,sVar9), pbVar26 = pbVar10, iVar8 == 0)) break;
              pbVar10 = pbVar10 + 1;
              puVar20 = (ulong *)(pbVar1 + -(long)pbVar10);
              pbVar26 = pbVar1;
            } while ((long)sVar9 <= (long)puVar20);
          }
          lVar17 = (long)pbVar26 - (long)pbVar3;
          if (pbVar26 == pbVar1) {
            lVar17 = -1;
          }
        }
        if (((ulong)puVar15 & 1) != 0) {
          free(pbVar22);
        }
        if (((ulong)local_120 & 1) != 0) {
          free(local_110);
        }
        if (lVar17 == 0) break;
      }
      else {
        FUN_006b3f44(&local_100,pbVar23);
        if (local_100 == puStack_f8) {
          iVar8 = 3;
          puVar15 = local_100;
        }
        else {
          if ((*local_100 & 1) == 0) {
            local_150 = (byte *)local_100[2];
            uStack_158 = local_100[1];
            local_160 = *local_100;
          }
          else {
            FUN_002f188c(&local_160,local_100[2],local_100[1]);
          }
          local_130 = local_150;
          uStack_138 = uStack_158;
          uVar2 = local_160;
          bVar4 = (byte)local_160;
          pbVar3 = (byte *)((ulong)&local_160 | 1);
          uVar25 = (ulong)((byte)local_160 >> 1);
          if ((local_160 & 1) != 0) {
            pbVar3 = local_150;
            uVar25 = uStack_158;
          }
          if (uVar25 != 0) {
            pbVar19 = pbVar3;
            if (7 < uVar25) {
              if (uVar25 < 0x10) {
                uVar18 = 0;
              }
              else {
                uVar18 = uVar25 & 0xfffffffffffffff0;
                pbVar19 = pbVar3 + 7;
                uVar21 = uVar18;
                do {
                  uVar13 = *(undefined8 *)(pbVar19 + 1);
                  uVar27 = *(undefined8 *)(pbVar19 + -7);
                  cVar29 = (char)((ulong)uVar27 >> 8);
                  cVar30 = (char)((ulong)uVar27 >> 0x10);
                  cVar31 = (char)((ulong)uVar27 >> 0x18);
                  cVar32 = (char)((ulong)uVar27 >> 0x20);
                  cVar33 = (char)((ulong)uVar27 >> 0x28);
                  cVar34 = (char)((ulong)uVar27 >> 0x30);
                  cVar35 = (char)((ulong)uVar27 >> 0x38);
                  cVar36 = (char)((ulong)uVar13 >> 8);
                  cVar37 = (char)((ulong)uVar13 >> 0x10);
                  cVar38 = (char)((ulong)uVar13 >> 0x18);
                  cVar39 = (char)((ulong)uVar13 >> 0x20);
                  cVar40 = (char)((ulong)uVar13 >> 0x28);
                  cVar41 = (char)((ulong)uVar13 >> 0x30);
                  cVar42 = (char)((ulong)uVar13 >> 0x38);
                  if ((byte)((char)uVar27 + 0x9fU) < 0x1a) {
                    pbVar19[-7] = (char)uVar27 - 0x20;
                  }
                  if ((byte)(cVar29 + 0x9fU) < 0x1a) {
                    pbVar19[-6] = cVar29 - 0x20;
                  }
                  if ((byte)(cVar30 + 0x9fU) < 0x1a) {
                    pbVar19[-5] = cVar30 - 0x20;
                  }
                  if ((byte)(cVar31 + 0x9fU) < 0x1a) {
                    pbVar19[-4] = cVar31 - 0x20;
                  }
                  if ((byte)(cVar32 + 0x9fU) < 0x1a) {
                    pbVar19[-3] = cVar32 - 0x20;
                  }
                  if ((byte)(cVar33 + 0x9fU) < 0x1a) {
                    pbVar19[-2] = cVar33 - 0x20;
                  }
                  if ((byte)(cVar34 + 0x9fU) < 0x1a) {
                    pbVar19[-1] = cVar34 - 0x20;
                  }
                  if ((byte)(cVar35 + 0x9fU) < 0x1a) {
                    *pbVar19 = cVar35 - 0x20;
                  }
                  if ((byte)((char)uVar13 + 0x9fU) < 0x1a) {
                    pbVar19[1] = (char)uVar13 - 0x20;
                  }
                  if ((byte)(cVar36 + 0x9fU) < 0x1a) {
                    pbVar19[2] = cVar36 - 0x20;
                  }
                  if ((byte)(cVar37 + 0x9fU) < 0x1a) {
                    pbVar19[3] = cVar37 - 0x20;
                  }
                  if ((byte)(cVar38 + 0x9fU) < 0x1a) {
                    pbVar19[4] = cVar38 - 0x20;
                  }
                  if ((byte)(cVar39 + 0x9fU) < 0x1a) {
                    pbVar19[5] = cVar39 - 0x20;
                  }
                  if ((byte)(cVar40 + 0x9fU) < 0x1a) {
                    pbVar19[6] = cVar40 - 0x20;
                  }
                  if ((byte)(cVar41 + 0x9fU) < 0x1a) {
                    pbVar19[7] = cVar41 - 0x20;
                  }
                  if ((byte)(cVar42 + 0x9fU) < 0x1a) {
                    pbVar19[8] = cVar42 - 0x20;
                  }
                  uVar21 = uVar21 - 0x10;
                  pbVar19 = pbVar19 + 0x10;
                } while (uVar21 != 0);
                if (uVar25 == uVar18) goto LAB_006af798;
                if (((uint)uVar25 >> 3 & 1) == 0) {
                  pbVar19 = pbVar3 + uVar18;
                  goto LAB_006afc5c;
                }
              }
              uVar21 = uVar25 & 0xfffffffffffffff8;
              pbVar19 = pbVar3 + uVar21;
              lVar17 = uVar18 - uVar21;
              pbVar22 = pbVar3 + uVar18 + 3;
              do {
                uVar27 = *(undefined8 *)(pbVar22 + -3);
                cVar29 = (char)((ulong)uVar27 >> 8);
                cVar30 = (char)((ulong)uVar27 >> 0x10);
                cVar31 = (char)((ulong)uVar27 >> 0x18);
                cVar32 = (char)((ulong)uVar27 >> 0x20);
                cVar33 = (char)((ulong)uVar27 >> 0x28);
                cVar34 = (char)((ulong)uVar27 >> 0x30);
                cVar35 = (char)((ulong)uVar27 >> 0x38);
                if ((byte)((char)uVar27 + 0x9fU) < 0x1a) {
                  pbVar22[-3] = (char)uVar27 - 0x20;
                }
                if ((byte)(cVar29 + 0x9fU) < 0x1a) {
                  pbVar22[-2] = cVar29 - 0x20;
                }
                if ((byte)(cVar30 + 0x9fU) < 0x1a) {
                  pbVar22[-1] = cVar30 - 0x20;
                }
                if ((byte)(cVar31 + 0x9fU) < 0x1a) {
                  *pbVar22 = cVar31 - 0x20;
                }
                if ((byte)(cVar32 + 0x9fU) < 0x1a) {
                  pbVar22[1] = cVar32 - 0x20;
                }
                if ((byte)(cVar33 + 0x9fU) < 0x1a) {
                  pbVar22[2] = cVar33 - 0x20;
                }
                if ((byte)(cVar34 + 0x9fU) < 0x1a) {
                  pbVar22[3] = cVar34 - 0x20;
                }
                if ((byte)(cVar35 + 0x9fU) < 0x1a) {
                  pbVar22[4] = cVar35 - 0x20;
                }
                lVar17 = lVar17 + 8;
                pbVar22 = pbVar22 + 8;
              } while (lVar17 != 0);
              if (uVar25 == uVar21) goto LAB_006af798;
            }
LAB_006afc5c:
            do {
              if (*pbVar19 - 0x61 < 0x1a) {
                *pbVar19 = *pbVar19 - 0x20;
              }
              pbVar19 = pbVar19 + 1;
            } while (pbVar19 != pbVar3 + uVar25);
          }
LAB_006af798:
          uStack_158 = 0;
          local_150 = (byte *)0x0;
          local_140 = local_160;
          local_160 = 0;
          if (local_a0 != (long *)0x0) {
            plVar24 = local_a0;
            uVar25 = (ulong)(bVar4 >> 1);
            pbVar3 = (byte *)((ulong)&local_140 | 1);
            if ((uVar2 & 1) != 0) {
              uVar25 = uStack_138;
              pbVar3 = local_130;
            }
            do {
              uVar2 = (ulong)(*(byte *)(plVar24 + 4) >> 1);
              pvVar12 = (void *)((long)plVar24 + 0x21);
              if ((*(byte *)(plVar24 + 4) & 1) != 0) {
                uVar2 = plVar24[5];
                pvVar12 = (void *)plVar24[6];
              }
              sVar9 = uVar2;
              if (uVar25 <= uVar2) {
                sVar9 = uVar25;
              }
              iVar8 = memcmp(pbVar3,pvVar12,sVar9);
              bVar6 = uVar25 < uVar2;
              if (iVar8 != 0) {
                bVar6 = iVar8 < 0;
              }
              if (!bVar6) {
                iVar8 = memcmp(pvVar12,pbVar3,sVar9);
                bVar6 = uVar2 < uVar25;
                if (iVar8 != 0) {
                  bVar6 = iVar8 < 0;
                }
                if (!bVar6) {
                  iVar8 = 3;
                  param_1[6] = param_1[6] + 1;
                  goto joined_r0x006af878;
                }
                plVar24 = plVar24 + 1;
              }
              plVar24 = (long *)*plVar24;
            } while (plVar24 != (long *)0x0);
          }
          puVar11 = (undefined8 *)FUN_006b453c(param_1,&local_140);
          if (puVar14 == puVar11) {
                    /* try { // try from 006af938 to 007af943 has its CatchHandler @ 006af95c */
                    /* try { // try from 006af944 to 007af987 has its CatchHandler @ 006af370 */
            uVar25 = local_140 >> 1 & 0x7f;
            if ((local_140 & 1) != 0) {
              uVar25 = uStack_138;
            }
            if (0xffffffffffffffec < uVar25 - 0x14) {
                    /* catch() { ... } // from try @ 006af938 with catch @ 006af95c */
              if (((DAT_00985438 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00985438), iVar8 != 0)) {
                FUN_006b4750();
                    /* catch() { ... } // from try @ 006afdec with catch @ 006afd68 */
                FUN_006b4984(&DAT_0098581e);
                DAT_00985430 = &DAT_0098581e;
                FUN_00850a04(&DAT_00985438);
              }
              __s = DAT_00985430;
              uVar25 = local_140 >> 1 & 0x7f;
              pbVar3 = (byte *)((ulong)&local_140 | 1);
              if ((local_140 & 1) != 0) {
                uVar25 = uStack_138;
                pbVar3 = local_130;
              }
              sVar9 = strlen(DAT_00985430);
              if (uVar25 != 0) {
                pbVar19 = pbVar3;
                if (sVar9 == 0) {
LAB_006af9c8:
                  if ((long)pbVar19 - (long)pbVar3 != -1) goto LAB_006afd00;
                }
                else {
                  do {
                    pvVar12 = memchr(__s,(uint)*pbVar19,sVar9);
                    if (pvVar12 == (void *)0x0) goto LAB_006af9c8;
                    uVar25 = uVar25 - 1;
                    pbVar19 = pbVar19 + 1;
                  } while (uVar25 != 0);
                }
              }
              puVar15 = puStack_f8;
              lVar17 = ((long)puStack_f8 - (long)local_100 >> 3) * -0x5555555555555555;
              if ((lVar17 == 0x2e) || (lVar17 == 0x29)) {
                local_178 = 0;
                local_170 = 0;
                local_168 = (void *)0x0;
                puVar20 = local_100;
                if (local_100 != puStack_f8) {
                  do {
                    uVar25 = local_178 >> 1 & 0x7f;
                    if ((local_178 & 1) != 0) {
                      uVar25 = local_170;
                    }
                    if (uVar25 != 0) {
                      FUN_0081bba8(&local_178,0x20);
                    }
                    uVar25 = puVar20[1];
                    pbVar3 = (byte *)puVar20[2];
                    if (((byte)*puVar20 & 1) == 0) {
                      pbVar3 = (byte *)((long)puVar20 + 1);
                      uVar25 = (ulong)(byte)((byte)*puVar20 >> 1);
                    }
                    FUN_0081b7f0(&local_178,pbVar3,uVar25);
                    uVar25 = local_170;
                    puVar20 = puVar20 + 3;
                  } while (puVar20 != puVar15);
                  if (((local_178 & 1) != 0) && (free(local_168), 499 < uVar25)) goto LAB_006afd00;
                }
                if (1 < (ulong)(((long)puStack_f8 - (long)local_100 >> 3) * -0x5555555555555555)) {
                  lVar17 = 0;
                  uVar25 = 1;
                  do {
                    puVar15 = (ulong *)((long)local_100 + lVar17 + 0x18);
                    if ((*puVar15 & 1) == 0) {
                      local_180 = *(void **)((long)local_100 + lVar17 + 0x28);
                      uStack_188 = *(undefined8 *)((long)local_100 + lVar17 + 0x20);
                      local_190 = *puVar15;
                    }
                    else {
                      FUN_002f188c(&local_190,*(undefined8 *)((long)local_100 + lVar17 + 0x28),
                                   *(undefined8 *)((long)local_100 + lVar17 + 0x20));
                    }
                    dVar28 = (double)FUN_006b05ec(&local_190,0);
                    if ((local_190 & 1) != 0) {
                      free(local_180);
                    }
                    if (((0x1b < uVar25) || ((1L << (uVar25 & 0x3f) & 0x8500600U) == 0)) &&
                       (2 < uVar25 - 0x1e)) {
                      if (uVar25 - 0x23 < 5) {
                        if ((uVar25 == 0x27) && (3.4028234663852886e+38 < dVar28 * dVar28)) {
                          uVar27 = FUN_0086ac5c(0x10);
                          uVar13 = FUN_006b42c4();
                          FUN_008257ac(uVar27,uVar13);
                          if (*(long *)(lVar5 + 0x28) == local_90) {
                    /* try { // try from 006afdc4 to 007afdcf has its CatchHandler @ 006afe28 */
                    /* WARNING: Subroutine does not return */
                            FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                          }
                          goto LAB_006b0004;
                        }
                      }
                      else if ((dVar28 < -2147483648.0) || (2147483647.0 < dVar28)) {
                        uVar27 = FUN_0086ac5c(0x10);
                        uVar13 = FUN_006b4228();
                        FUN_008257ac(uVar27,uVar13);
                        if (*(long *)(lVar5 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
                          FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
                        }
                        goto LAB_006b0004;
                      }
                    }
                    uVar25 = uVar25 + 1;
                    lVar17 = lVar17 + 0x18;
                  } while (uVar25 < (ulong)(((long)puStack_f8 - (long)local_100 >> 3) *
                                           -0x5555555555555555));
                }
                puVar15 = (ulong *)param_1[4];
                if (puVar15 < (ulong *)param_1[5]) {
                  if ((local_140 & 1) == 0) {
                    puVar15[2] = (ulong)local_130;
                    puVar15[1] = uStack_138;
                    *puVar15 = local_140;
                  }
                  else {
                    FUN_002f188c(puVar15,local_130,uStack_138);
                  }
                  puVar15 = puVar15 + 3;
                  param_1[4] = puVar15;
                }
                else {
                  puVar15 = (ulong *)FUN_0031d63c(param_1 + 3,&local_140);
                }
                param_1[4] = puVar15;
                FUN_006b4c20(param_1,&local_140,&local_140,&local_100);
                iVar8 = 0;
                goto joined_r0x006af878;
              }
            }
LAB_006afd00:
            uVar27 = FUN_0086ac5c(0x10);
            uVar13 = FUN_006b418c();
            FUN_008257ac(uVar27,uVar13);
            if (*(long *)(lVar5 + 0x28) == local_90) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar27,&PTR_PTR_0087b328,FUN_00850f64);
            }
            goto LAB_006b0004;
          }
          FUN_006b4664(param_1);
          FUN_003a9e80(&local_a8,&local_140,&local_140);
          iVar8 = 3;
          param_1[6] = param_1[6] + 2;
joined_r0x006af878:
          puVar15 = local_100;
          if ((local_140 & 1) != 0) {
            free(local_130);
            puVar15 = local_100;
          }
        }
        local_100 = puVar15;
        puVar20 = puStack_f8;
        if (puVar15 != (ulong *)0x0) {
          while (puVar16 = puVar20, puVar16 != puVar15) {
            puVar20 = puVar16 + -3;
            if ((*puVar20 & 1) != 0) {
              free((void *)puVar16[-1]);
            }
          }
          puStack_f8 = puVar15;
          free(local_100);
        }
        if ((iVar8 != 3) && (iVar8 != 0)) break;
      }
      pbVar23 = pbVar23 + 0x18;
    } while (pbVar23 != pbVar7);
  }
  pbVar7 = local_c0;
  if (local_c0 != (byte *)0x0) {
    while (pbVar23 = local_b8, pbVar23 != pbVar7) {
      local_b8 = pbVar23 + -0x18;
      if ((*local_b8 & 1) != 0) {
        free(*(void **)(pbVar23 + -8));
      }
    }
    local_b8 = pbVar7;
    free(local_c0);
  }
  FUN_003234a8(&local_a8,local_a0);
  if (*(long *)(lVar5 + 0x28) == local_90) {
    return;
  }
LAB_006b0004:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b0008 | FUN_006b0008 */

void FUN_006b0008(ulong *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong __n;
  byte *pbVar6;
  undefined **local_198 [2];
  undefined1 auStack_188 [16];
  byte abStack_178 [152];
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_0031e49c(local_198,param_2,6);
  if ((abStack_178[(long)local_198[0][-3]] & 5) == 0) {
    FUN_0082a54c(local_198);
    if (0xfffffffffff7ffff < __n - 0x80001) {
      if (__n < 0x17) {
        pbVar6 = (byte *)((long)param_1 + 1);
        *(byte *)param_1 = (byte)((int)__n << 1);
      }
      else {
        uVar1 = (__n | 0xf) + 1;
        pbVar6 = (byte *)FUN_0086ab34(uVar1);
        param_1[1] = __n;
        param_1[2] = (ulong)pbVar6;
        *param_1 = uVar1 | 1;
      }
      memset(pbVar6,0,__n);
      pbVar6[__n] = 0;
      FUN_0082a648(local_198,0,0);
      pbVar6 = (byte *)param_1[2];
      if ((*param_1 & 1) == 0) {
        pbVar6 = (byte *)((long)param_1 + 1);
      }
      plVar3 = (long *)FUN_0082a454(local_198,pbVar6,__n);
      if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) == 0) {
        local_198[0] = &PTR_FUN_00879c00;
        appuStack_e0[0] = &PTR_FUN_00879c28;
        FUN_0082b42c(auStack_188);
        FUN_00829bcc(local_198,&PTR_DAT_00879c40);
        thunk_FUN_00829674(appuStack_e0);
        if (*(long *)(lVar2 + 0x28) == local_48) {
          return;
        }
      }
      else {
        uVar4 = FUN_0086ac5c(0x10);
        uVar5 = FUN_006b4fe8();
        FUN_008257ac(uVar4,uVar5);
        if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar4,&PTR_PTR_0087b328,FUN_00850f64);
        }
      }
      goto LAB_006b026c;
    }
  }
  uVar4 = FUN_0086ac5c(0x10);
  uVar5 = FUN_006b4eec();
  FUN_008257ac(uVar4,uVar5);
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar4,&PTR_PTR_0087b328,FUN_00850f64);
  }
LAB_006b026c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b0270 | FUN_006b0270 */

undefined8 * FUN_006b0270(void)

{
  int iVar1;
  
  if (((DAT_009854c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009854c8), iVar1 != 0)) {
    FUN_006b55d8();
    if (DAT_00985a02 != '\0') {
      DAT_009859c8 = DAT_009859c8 ^ 0x769f7ebeb59dbd3;
      DAT_009859d0 = DAT_009859d0 ^ 0x769f7ebeb59dbd3;
      DAT_00985a00 = DAT_00985a00 ^ 0xd3;
      DAT_009859d8 = DAT_009859d8 ^ 0x769f7ebeb59dbd3;
      DAT_009859e0 = DAT_009859e0 ^ 0x769f7ebeb59dbd3;
      DAT_009859e8 = DAT_009859e8 ^ 0x769f7ebeb59dbd3;
      DAT_009859f0 = DAT_009859f0 ^ 0x769f7ebeb59dbd3;
      DAT_00985a01 = DAT_00985a01 ^ 0xdb;
      DAT_009859f8 = DAT_009859f8 ^ 0x769f7ebeb59dbd3;
      DAT_00985a02 = '\0';
    }
    DAT_009854c0 = &DAT_009859c8;
    FUN_00850a04(&DAT_009854c8);
    return DAT_009854c0;
  }
  return DAT_009854c0;
}


/* ELF VA 0x005b037c | FUN_006b037c */

void FUN_006b037c(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = *(byte **)(param_1 + 0x18);
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = *(byte **)(param_1 + 0x20);
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar3 != pbVar2);
      pbVar3 = *(byte **)(param_1 + 0x18);
    }
    *(byte **)(param_1 + 0x20) = pbVar2;
    free(pbVar3);
  }
  FUN_006b58b8(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x005b03fc | FUN_006b03fc */

void FUN_006b03fc(long param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_1 + 0x18);
  uVar1 = (ulong)(*pbVar3 >> 1);
  if ((*pbVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 0x20);
  }
  if (uVar1 != 0) {
    FUN_0081bba8(pbVar3,10);
  }
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  FUN_0081b7f0(pbVar3,pbVar2,uVar1);
  return;
}


/* ELF VA 0x005b0460 | FUN_006b0460 */

undefined8 FUN_006b0460(void)

{
  int iVar1;
  
  if (((DAT_009854e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009854e0), iVar1 != 0)) {
    FUN_006b5968();
    DAT_009854d8 = FUN_006b59e4(&DAT_00985740);
    FUN_00850a04(&DAT_009854e0);
    return DAT_009854d8;
  }
  return DAT_009854d8;
}


/* ELF VA 0x005b04fc | FUN_006b04fc */

long * FUN_006b04fc(long param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
  bool bVar3;
  void *__s2;
  int iVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 8);
  if (plVar5 != (long *)0x0) {
    uVar2 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        uVar1 = (ulong)(*(byte *)(plVar5 + 4) >> 1);
        __s2 = (void *)((long)plVar5 + 0x21);
        if ((*(byte *)(plVar5 + 4) & 1) != 0) {
          uVar1 = plVar5[5];
          __s2 = (void *)plVar5[6];
        }
        __n = uVar1;
        if (uVar2 <= uVar1) {
          __n = uVar2;
        }
        iVar4 = memcmp(__s1,__s2,__n);
        bVar3 = uVar2 < uVar1;
        if (iVar4 != 0) {
          bVar3 = iVar4 < 0;
        }
        if (bVar3) break;
        iVar4 = memcmp(__s2,__s1,__n);
        bVar3 = uVar1 < uVar2;
        if (iVar4 != 0) {
          bVar3 = iVar4 < 0;
        }
        if (!bVar3) {
          return plVar5 + 7;
        }
        plVar5 = (long *)plVar5[1];
        if (plVar5 == (long *)0x0) goto LAB_006b05c4;
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
LAB_006b05c4:
                    /* WARNING: Subroutine does not return */
  FUN_002e4a88("map::at:  key not found");
}


/* ELF VA 0x005b05ec | FUN_006b05ec */

/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_006b05ec(byte *param_1,ulong param_2)

{
  undefined *puVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  long *plVar11;
  undefined *puVar12;
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined1 auStack_170 [8];
  undefined1 auStack_168 [8];
  double local_160;
  undefined **local_158 [2];
  undefined **local_148 [2];
  byte abStack_138 [8];
  undefined8 auStack_130 [5];
  byte local_108;
  void *local_f8;
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if ((param_2 & 1) == 0) goto LAB_006b08a8;
  uVar2 = *(ulong *)(param_1 + 8);
  pbVar3 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
    uVar2 = (ulong)(*param_1 >> 1);
  }
  if (uVar2 == 0) goto LAB_006b08a8;
  pbVar8 = pbVar3;
  if (7 < uVar2) {
    if (uVar2 < 0x10) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar2 & 0xfffffffffffffff0;
      pbVar8 = pbVar3 + 7;
      uVar9 = uVar6;
      do {
        uVar5 = *(undefined8 *)(pbVar8 + 1);
        uVar14 = *(undefined8 *)(pbVar8 + -7);
        if ((char)uVar14 == ',') {
          pbVar8[-7] = 0x2e;
        }
        if ((char)((ulong)uVar14 >> 8) == ',') {
          pbVar8[-6] = 0x2e;
        }
        if ((char)((ulong)uVar14 >> 0x10) == ',') {
          pbVar8[-5] = 0x2e;
        }
        if ((char)((ulong)uVar14 >> 0x18) == ',') {
          pbVar8[-4] = 0x2e;
        }
        if ((char)((ulong)uVar14 >> 0x20) == ',') {
          pbVar8[-3] = 0x2e;
        }
        if ((char)((ulong)uVar14 >> 0x28) == ',') {
          pbVar8[-2] = 0x2e;
        }
        if ((char)((ulong)uVar14 >> 0x30) == ',') {
          pbVar8[-1] = 0x2e;
        }
        if ((char)((ulong)uVar14 >> 0x38) == ',') {
          *pbVar8 = 0x2e;
        }
        if ((char)uVar5 == ',') {
          pbVar8[1] = 0x2e;
        }
        if ((char)((ulong)uVar5 >> 8) == ',') {
          pbVar8[2] = 0x2e;
        }
        if ((char)((ulong)uVar5 >> 0x10) == ',') {
          pbVar8[3] = 0x2e;
        }
        if ((char)((ulong)uVar5 >> 0x18) == ',') {
          pbVar8[4] = 0x2e;
        }
        if ((char)((ulong)uVar5 >> 0x20) == ',') {
          pbVar8[5] = 0x2e;
        }
        if ((char)((ulong)uVar5 >> 0x28) == ',') {
          pbVar8[6] = 0x2e;
        }
        if ((char)((ulong)uVar5 >> 0x30) == ',') {
          pbVar8[7] = 0x2e;
        }
        if ((char)((ulong)uVar5 >> 0x38) == ',') {
          pbVar8[8] = 0x2e;
        }
        uVar9 = uVar9 - 0x10;
        pbVar8 = pbVar8 + 0x10;
      } while (uVar9 != 0);
      if (uVar2 == uVar6) goto LAB_006b08a8;
      if (((uint)uVar2 >> 3 & 1) == 0) {
        pbVar8 = pbVar3 + uVar6;
        goto LAB_006b0a40;
      }
    }
    uVar9 = uVar2 & 0xfffffffffffffff8;
    pbVar8 = pbVar3 + uVar9;
    lVar7 = uVar6 - uVar9;
    pbVar10 = pbVar3 + uVar6 + 3;
    do {
      uVar14 = *(undefined8 *)(pbVar10 + -3);
      if ((char)uVar14 == ',') {
        pbVar10[-3] = 0x2e;
      }
      if ((char)((ulong)uVar14 >> 8) == ',') {
        pbVar10[-2] = 0x2e;
      }
      if ((char)((ulong)uVar14 >> 0x10) == ',') {
        pbVar10[-1] = 0x2e;
      }
      if ((char)((ulong)uVar14 >> 0x18) == ',') {
        *pbVar10 = 0x2e;
      }
      if ((char)((ulong)uVar14 >> 0x20) == ',') {
        pbVar10[1] = 0x2e;
      }
      if ((char)((ulong)uVar14 >> 0x28) == ',') {
        pbVar10[2] = 0x2e;
      }
      if ((char)((ulong)uVar14 >> 0x30) == ',') {
        pbVar10[3] = 0x2e;
      }
      if ((char)((ulong)uVar14 >> 0x38) == ',') {
        pbVar10[4] = 0x2e;
      }
      lVar7 = lVar7 + 8;
      pbVar10 = pbVar10 + 8;
    } while (lVar7 != 0);
    if (uVar2 == uVar9) goto LAB_006b08a8;
  }
LAB_006b0a40:
  do {
    if (*pbVar8 == 0x2c) {
      *pbVar8 = 0x2e;
    }
    pbVar8 = pbVar8 + 1;
  } while (pbVar8 != pbVar3 + uVar2);
LAB_006b08a8:
  FUN_00414664(local_158,param_1,8);
  puVar12 = local_158[0][-3];
  uVar14 = FUN_00845c3c();
  puVar1 = (undefined *)((long)local_158 + (long)puVar12);
  FUN_00829664(auStack_170,puVar1);
  FUN_008295d4(&local_160,puVar1,uVar14);
  FUN_00845f84(&local_160);
  plVar11 = *(long **)((long)auStack_130 + (long)puVar12);
  if (plVar11 != (long *)0x0) {
    (**(code **)(*plVar11 + 0x10))(plVar11,uVar14);
    FUN_00845f44(auStack_168,plVar11 + 1);
    FUN_00845fe4(plVar11 + 1,uVar14);
    FUN_00845f84(auStack_168);
  }
  FUN_00845f84(auStack_170);
  plVar11 = (long *)thunk_FUN_0082a324(local_158,&local_160);
  if (((((*(byte *)((long)plVar11 + *(long *)(*plVar11 + -0x18) + 0x20) & 5) != 0) ||
       ((abStack_138[(long)local_158[0][-3]] >> 1 & 1) == 0)) || (ABS(local_160) == INFINITY)) ||
     (3.4028234663852886e+38 < ABS(local_160))) {
    uVar14 = FUN_0086ac5c(0x10);
    uVar5 = FUN_006b5bf8();
    FUN_008257ac(uVar14,uVar5);
    if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* try { // try from 006b0a98 to 007b0aa3 has its CatchHandler @ 006b0abc */
                    /* try { // try from 006b0aa4 to 007b0afb has its CatchHandler @ 006b0240 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar14,&PTR_PTR_0087b328,FUN_00850f64);
    }
  }
  else {
    local_158[0] = &PTR_FUN_00879b28;
    appuStack_e0[0] = &PTR_FUN_00879b50;
    local_148[0] = &PTR_FUN_008798b8;
    if ((local_108 & 1) != 0) {
      free(local_f8);
    }
    FUN_008298e4(local_148);
                    /* try { // try from 006b09f8 to 007b0a03 has its CatchHandler @ 006b0acc */
    FUN_00829bcc(local_158,&PTR_PTR_00879b68);
    thunk_FUN_00829674(appuStack_e0);
                    /* try { // try from 006b0a04 to 007b0a97 has its CatchHandler @ 006b0240 */
    if (*(long *)(lVar4 + 0x28) == local_48) {
      auVar13._8_8_ = 0;
      auVar13._0_8_ = local_160;
      return auVar13;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b0b00 | FUN_006b0b00 */

void FUN_006b0b00(long *param_1,undefined4 param_2,undefined4 *param_3)

{
  size_t __n;
  byte *__src;
  long lVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  double dVar7;
  double dVar8;
  int local_94;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  long local_78;
  
                    /* try { // try from 006b0b10 to 007b0b13 has its CatchHandler @ 006b0b20 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 006b0b10 with catch @ 006b0b20
                        */
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  *param_3 = param_2;
  pbVar3 = (byte *)*param_1;
  __n = *(size_t *)(pbVar3 + 8);
  __src = *(byte **)(pbVar3 + 0x10);
  if ((*pbVar3 & 1) == 0) {
    __src = pbVar3 + 1;
    __n = (ulong)(*pbVar3 >> 1);
  }
  memcpy(param_3 + 1,__src,__n);
  lVar4 = *param_1;
  if (1 < (ulong)((param_1[1] - lVar4 >> 3) * -0x5555555555555555)) {
    lVar5 = 0;
    uVar6 = 1;
    do {
      lVar4 = lVar4 + lVar5;
      if ((*(byte *)(lVar4 + 0x18) & 1) == 0) {
        local_80 = *(void **)(lVar4 + 0x28);
        uStack_88 = *(undefined8 *)(lVar4 + 0x20);
        local_90 = *(ulong *)(lVar4 + 0x18);
      }
      else {
        FUN_002f188c(&local_90,*(undefined8 *)(lVar4 + 0x28),*(undefined8 *)(lVar4 + 0x20));
      }
      dVar7 = (double)FUN_006b05ec(&local_90,0);
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if ((uVar6 < 0x28) && ((1L << (uVar6 & 0x3f) & 0xf9c8500600U) != 0)) {
        dVar8 = dVar7;
        if (uVar6 != 0x27) {
          dVar8 = 1.0;
        }
        *(float *)((long)param_3 + (ulong)(byte)(&DAT_0019ebd8)[uVar6]) = (float)(dVar7 * dVar8);
      }
      else {
        iVar2 = (int)dVar7;
        local_94 = iVar2;
        if (99 < iVar2) {
          local_94 = 100;
        }
        if (uVar6 != 4) {
          local_94 = iVar2;
        }
        memcpy((void *)((long)param_3 + (ulong)(byte)(&DAT_0019ebd8)[uVar6]),&local_94,
               (ulong)(byte)(&DAT_0019ec06)[uVar6]);
      }
      lVar4 = *param_1;
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x18;
    } while (uVar6 < (ulong)((param_1[1] - lVar4 >> 3) * -0x5555555555555555));
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b0cec | FUN_006b0cec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006b0cec(void)

{
  int iVar1;
  
  if (((DAT_00985588 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985588), iVar1 != 0)) {
    FUN_006b5fe0();
    if (DAT_00985b24 != '\0') {
      DAT_00985b24 = '\0';
      _DAT_00985ae0 = _DAT_00985ae0 ^ 0xfbad05af3bb1d545;
      uRam0000000000985ae8 = uRam0000000000985ae8 ^ 0xfbad05af3bb1d545;
      _DAT_00985af0 = _DAT_00985af0 ^ 0xfbad05af3bb1d545;
      uRam0000000000985af8 = uRam0000000000985af8 ^ 0xfbad05af3bb1d545;
      _DAT_00985b00 = _DAT_00985b00 ^ 0xfbad05af3bb1d545;
      uRam0000000000985b08 = uRam0000000000985b08 ^ 0xfbad05af3bb1d545;
      _DAT_00985b10 = _DAT_00985b10 ^ 0xfbad05af3bb1d545;
      uRam0000000000985b18 = uRam0000000000985b18 ^ 0xfbad05af3bb1d545;
      DAT_00985b20 = DAT_00985b20 ^ 0x3bb1d545;
    }
    DAT_00985580 = &DAT_00985ae0;
    FUN_00850a04(&DAT_00985588);
    return DAT_00985580;
  }
  return DAT_00985580;
}


/* ELF VA 0x005b0dd8 | FUN_006b0dd8 */

void FUN_006b0dd8(undefined8 *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong uVar5;
  byte *pbVar6;
  int iVar7;
  undefined8 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *local_c0;
  byte *pbStack_b8;
  undefined8 local_b0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte *local_80;
  byte *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar5 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((uVar5 & 1) == 0) {
    uStack_98 = param_2[1];
    local_a0 = *param_2;
    local_90 = (void *)param_2[2];
  }
  else {
    FUN_002f188c(&local_a0,param_2[2],param_2[1]);
  }
  FUN_006b380c(&local_80,&local_a0);
  pbVar3 = local_80;
  pbVar9 = local_80;
  pbVar10 = local_78;
  if ((local_a0 & 1) != 0) {
    free(local_90);
    pbVar3 = local_80;
    pbVar9 = local_80;
    pbVar10 = local_78;
  }
  for (; pbVar6 = local_78, local_80 = pbVar9, pbVar3 != local_78; pbVar3 = pbVar3 + 0x18) {
    pbVar9 = *(byte **)(pbVar3 + 0x10);
    if ((*pbVar3 & 1) == 0) {
      pbVar9 = pbVar3 + 1;
    }
    local_78 = pbVar10;
    if ((*pbVar9 != 0x23) && (*pbVar9 != 0x3b)) {
      if (((DAT_009855a0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009855a0), iVar7 != 0)) {
        FUN_006b6318();
        if (DAT_00985340._3_1_ != '\0') {
          DAT_00985340._3_1_ = '\0';
          DAT_00985340._0_1_ = (byte)DAT_00985340 ^ 3;
          DAT_00985340._1_1_ = DAT_00985340._1_1_ ^ 0x69;
          DAT_00985340._2_1_ = DAT_00985340._2_1_ ^ 0xe1;
        }
        DAT_00985598 = &DAT_00985340;
        FUN_00850a04(&DAT_009855a0);
      }
      iVar7 = FUN_00826168(pbVar3,0,2,DAT_00985598);
      if (iVar7 != 0) {
        FUN_006b3f44(&local_c0,pbVar3);
        puVar1 = (undefined8 *)param_1[1];
        if (puVar1 < (undefined8 *)param_1[2]) {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[1] = pbStack_b8;
          *puVar1 = local_c0;
          puVar1[2] = local_b0;
          param_1[1] = puVar1 + 3;
        }
        else {
          uVar8 = FUN_006b63a8(param_1,&local_c0);
          pbVar9 = local_c0;
          param_1[1] = uVar8;
          pbVar10 = pbStack_b8;
          if (local_c0 != (byte *)0x0) {
            while (pbVar4 = pbVar10, pbVar4 != pbVar9) {
              pbVar10 = pbVar4 + -0x18;
              if ((*pbVar10 & 1) != 0) {
                free(*(void **)(pbVar4 + -8));
              }
            }
            pbStack_b8 = pbVar9;
            free(local_c0);
          }
        }
      }
    }
    pbVar9 = local_80;
    pbVar10 = local_78;
    local_78 = pbVar6;
  }
  if (pbVar9 != (byte *)0x0) {
    while (pbVar3 = pbVar10, pbVar3 != pbVar9) {
      pbVar10 = pbVar3 + -0x18;
      if ((*pbVar10 & 1) != 0) {
        free(*(void **)(pbVar3 + -8));
      }
    }
    free(local_80);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x005b10a8 | FUN_006b10a8 */

undefined8 * FUN_006b10a8(void)

{
  int iVar1;
  
  if (((DAT_009855b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009855b8), iVar1 != 0)) {
    FUN_006b6584();
    if (DAT_00985a44 != '\0') {
      DAT_00985a18 = DAT_00985a18 ^ 0xf9d95da3bb4fdb95;
      DAT_00985a20 = DAT_00985a20 ^ 0xf9d95da3bb4fdb95;
      DAT_00985a08 = DAT_00985a08 ^ 0xf9d95da3bb4fdb95;
      DAT_00985a10 = DAT_00985a10 ^ 0xf9d95da3bb4fdb95;
      DAT_00985a40 = DAT_00985a40 ^ 0x95;
      DAT_00985a41 = DAT_00985a41 ^ 0xdb;
      DAT_00985a28 = DAT_00985a28 ^ 0xf9d95da3bb4fdb95;
      DAT_00985a30 = DAT_00985a30 ^ 0xf9d95da3bb4fdb95;
      DAT_00985a38 = DAT_00985a38 ^ 0xf9d95da3bb4fdb95;
      DAT_00985a44 = '\0';
      DAT_00985a42 = DAT_00985a42 ^ 0x4f;
      DAT_00985a43 = DAT_00985a43 ^ 0xbb;
    }
    DAT_009855b0 = &DAT_00985a08;
    FUN_00850a04(&DAT_009855b8);
    return DAT_009855b0;
  }
  return DAT_009855b0;
}


/* ELF VA 0x005b11d0 | FUN_006b11d0 */

void FUN_006b11d0(undefined8 *param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 == (undefined8 *)0x0) {
    return;
  }
  puVar4 = (undefined8 *)param_1[1];
  puVar1 = puVar3;
  if (puVar4 != puVar3) {
    do {
      puVar1 = puVar4 + -3;
      pbVar5 = (byte *)*puVar1;
      if (pbVar5 != (byte *)0x0) {
        pbVar2 = (byte *)puVar4[-2];
        pbVar6 = pbVar5;
        if (pbVar2 != pbVar5) {
          do {
            pbVar6 = pbVar2 + -0x18;
            if ((*pbVar6 & 1) != 0) {
              free(*(void **)(pbVar2 + -8));
            }
            pbVar2 = pbVar6;
          } while (pbVar6 != pbVar5);
          pbVar6 = (byte *)*puVar1;
        }
        puVar4[-2] = pbVar5;
        free(pbVar6);
      }
      puVar4 = puVar1;
    } while (puVar1 != puVar3);
    puVar1 = (undefined8 *)*param_1;
  }
  param_1[1] = puVar3;
  free(puVar1);
  return;
}


/* ELF VA 0x005b129c | FUN_006b129c */

undefined8 FUN_006b129c(void)

{
  int iVar1;
  
  if (((DAT_009855d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009855d0), iVar1 != 0)) {
    FUN_006b6874();
    DAT_009855c8 = FUN_00501b7c(&DAT_00985750);
    FUN_00850a04(&DAT_009855d0);
    return DAT_009855c8;
  }
  return DAT_009855c8;
}


/* ELF VA 0x005b1338 | FUN_006b1338 */

/* WARNING: Type propagation algorithm not settling */

void FUN_006b1338(long *param_1,float *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  float fVar4;
  ulong *puVar5;
  byte *pbVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  long lVar11;
  double dVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (param_1[1] - *param_1 == 0x120) {
    lVar11 = 0;
    do {
      puVar5 = (ulong *)(*param_1 + lVar11 * 0x18);
      if ((*puVar5 & 1) == 0) {
        local_60 = (void *)puVar5[2];
        uStack_68 = puVar5[1];
        local_70 = *puVar5;
      }
      else {
        FUN_002f188c(&local_70,puVar5[2],puVar5[1]);
      }
      dVar12 = (double)FUN_006b05ec(&local_70,1);
                    /* try { // try from 006b13e4 to 007b1833 has its CatchHandler @ 006b13e4
                       catch() { ... } // from try @ 006b13e4 with catch @ 006b13e4
                       catch() { ... } // from try @ 006b1c48 with catch @ 006b13e4 */
      param_2[lVar11] = (float)dVar12;
      if ((local_70 & 1) != 0) {
        free(local_60);
      }
      pbVar6 = (byte *)(*param_1 + lVar11 * 0x18);
      uVar1 = *(ulong *)(pbVar6 + 8);
      pbVar2 = *(byte **)(pbVar6 + 0x10);
      if ((*pbVar6 & 1) == 0) {
        pbVar2 = pbVar6 + 1;
        uVar1 = (ulong)(*pbVar6 >> 1);
      }
      if (uVar1 != 0) {
        pbVar6 = pbVar2;
        if (7 < uVar1) {
          if (uVar1 < 0x10) {
            uVar7 = 0;
          }
          else {
            uVar7 = uVar1 & 0xfffffffffffffff0;
            pbVar6 = pbVar2 + 7;
            uVar9 = uVar7;
            do {
              uVar14 = *(undefined8 *)(pbVar6 + 1);
              uVar13 = *(undefined8 *)(pbVar6 + -7);
              if ((char)uVar13 == ',') {
                pbVar6[-7] = 0x2e;
              }
              if ((char)((ulong)uVar13 >> 8) == ',') {
                pbVar6[-6] = 0x2e;
              }
              if ((char)((ulong)uVar13 >> 0x10) == ',') {
                pbVar6[-5] = 0x2e;
              }
              if ((char)((ulong)uVar13 >> 0x18) == ',') {
                pbVar6[-4] = 0x2e;
              }
              if ((char)((ulong)uVar13 >> 0x20) == ',') {
                pbVar6[-3] = 0x2e;
              }
              if ((char)((ulong)uVar13 >> 0x28) == ',') {
                pbVar6[-2] = 0x2e;
              }
              if ((char)((ulong)uVar13 >> 0x30) == ',') {
                pbVar6[-1] = 0x2e;
              }
              if ((char)((ulong)uVar13 >> 0x38) == ',') {
                *pbVar6 = 0x2e;
              }
              if ((char)uVar14 == ',') {
                pbVar6[1] = 0x2e;
              }
              if ((char)((ulong)uVar14 >> 8) == ',') {
                pbVar6[2] = 0x2e;
              }
              if ((char)((ulong)uVar14 >> 0x10) == ',') {
                pbVar6[3] = 0x2e;
              }
              if ((char)((ulong)uVar14 >> 0x18) == ',') {
                pbVar6[4] = 0x2e;
              }
              if ((char)((ulong)uVar14 >> 0x20) == ',') {
                pbVar6[5] = 0x2e;
              }
              if ((char)((ulong)uVar14 >> 0x28) == ',') {
                pbVar6[6] = 0x2e;
              }
              if ((char)((ulong)uVar14 >> 0x30) == ',') {
                pbVar6[7] = 0x2e;
              }
              if ((char)((ulong)uVar14 >> 0x38) == ',') {
                pbVar6[8] = 0x2e;
              }
              uVar9 = uVar9 - 0x10;
              pbVar6 = pbVar6 + 0x10;
            } while (uVar9 != 0);
            if (uVar1 == uVar7) goto LAB_006b1390;
            if (((uint)uVar1 >> 3 & 1) == 0) {
              pbVar6 = pbVar2 + uVar7;
              goto LAB_006b1684;
            }
          }
          uVar9 = uVar1 & 0xfffffffffffffff8;
          pbVar6 = pbVar2 + uVar9;
          lVar8 = uVar7 - uVar9;
          pbVar10 = pbVar2 + uVar7 + 3;
          do {
            uVar13 = *(undefined8 *)(pbVar10 + -3);
            if ((char)uVar13 == ',') {
              pbVar10[-3] = 0x2e;
            }
            if ((char)((ulong)uVar13 >> 8) == ',') {
              pbVar10[-2] = 0x2e;
            }
            if ((char)((ulong)uVar13 >> 0x10) == ',') {
              pbVar10[-1] = 0x2e;
            }
            if ((char)((ulong)uVar13 >> 0x18) == ',') {
              *pbVar10 = 0x2e;
            }
            if ((char)((ulong)uVar13 >> 0x20) == ',') {
              pbVar10[1] = 0x2e;
            }
            if ((char)((ulong)uVar13 >> 0x28) == ',') {
              pbVar10[2] = 0x2e;
            }
            if ((char)((ulong)uVar13 >> 0x30) == ',') {
              pbVar10[3] = 0x2e;
            }
            if ((char)((ulong)uVar13 >> 0x38) == ',') {
              pbVar10[4] = 0x2e;
            }
            lVar8 = lVar8 + 8;
            pbVar10 = pbVar10 + 8;
          } while (lVar8 != 0);
          if (uVar1 == uVar9) goto LAB_006b1390;
        }
LAB_006b1684:
        do {
          if (*pbVar6 == 0x2c) {
            *pbVar6 = 0x2e;
          }
          pbVar6 = pbVar6 + 1;
        } while (pbVar6 != pbVar2 + uVar1);
      }
LAB_006b1390:
      lVar11 = lVar11 + 1;
    } while (lVar11 != 0xc);
    uVar13 = 0;
    fVar15 = *param_2 + param_2[1] + param_2[2];
    if ((ABS(fVar15) != INFINITY) && (!NAN(ABS(fVar15)))) {
      uVar13 = 0;
      fVar4 = (fVar15 + -1.7) * -0.13;
      if (fVar15 <= 1.7) {
        fVar4 = 0.0;
      }
      fVar15 = ABS((fVar4 + param_2[3]) / 1.5);
      if ((fVar15 < INFINITY) || (fVar15 != INFINITY)) {
        uVar13 = 0;
        fVar15 = param_2[4] + param_2[5] + param_2[6];
        if ((ABS(fVar15) != INFINITY) && (!NAN(ABS(fVar15)))) {
          uVar13 = 0;
          fVar4 = (fVar15 + -1.7) * -0.13;
          if (fVar15 <= 1.7) {
            fVar4 = 0.0;
          }
          fVar15 = ABS((fVar4 + param_2[7]) / 1.5);
          if ((fVar15 != INFINITY) && (!NAN(fVar15))) {
            uVar13 = 0;
                    /* try { // try from 006b1834 to 007b183f has its CatchHandler @ 006b1d7c */
            fVar15 = param_2[8] + param_2[9] + param_2[10];
            if ((ABS(fVar15) != INFINITY) && (!NAN(ABS(fVar15)))) {
              uVar13 = 0;
                    /* try { // try from 006b1864 to 007b1867 has its CatchHandler @ 006b1d6c */
              fVar4 = (fVar15 + -1.7) * -0.13;
              if (fVar15 <= 1.7) {
                fVar4 = 0.0;
              }
              fVar15 = ABS((fVar4 + param_2[0xb]) / 1.5);
              if ((fVar15 != INFINITY) && (!NAN(fVar15))) {
                uVar13 = 1;
              }
            }
          }
        }
      }
    }
  }
  else {
    uVar13 = 0;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 006b1914 to 007b1917 has its CatchHandler @ 006b1d5c */
  __stack_chk_fail(uVar13);
}


/* ELF VA 0x005b1918 | FUN_006b1918 */

undefined8 * FUN_006b1918(void)

{
  int iVar1;
  
                    /* try { // try from 006b1950 to 007b195b has its CatchHandler @ 006b1d4c */
  if (((DAT_009855e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009855e8), iVar1 != 0)) {
    FUN_006b6954();
    if (DAT_009858cf != '\0') {
                    /* try { // try from 006b1980 to 007b1983 has its CatchHandler @ 006b1d3c */
      DAT_009858c8 = DAT_009858c8 ^ 0xe7;
      DAT_009858a0 = DAT_009858a0 ^ 0x717f5d0f8b9d9be7;
      DAT_009858a8 = DAT_009858a8 ^ 0x717f5d0f8b9d9be7;
      DAT_009858c9 = DAT_009858c9 ^ 0x9b;
      DAT_009858ca = DAT_009858ca ^ 0x9d;
      DAT_009858cb = DAT_009858cb ^ 0x8b;
      DAT_009858cc = DAT_009858cc ^ 0xf;
      DAT_009858b0 = DAT_009858b0 ^ 0x717f5d0f8b9d9be7;
      DAT_009858b8 = DAT_009858b8 ^ 0x717f5d0f8b9d9be7;
      DAT_009858c0 = DAT_009858c0 ^ 0x717f5d0f8b9d9be7;
      DAT_009858cd = DAT_009858cd ^ 0x5d;
      DAT_009858cf = '\0';
      DAT_009858ce = DAT_009858ce ^ 0x7f;
    }
    DAT_009855e0 = &DAT_009858a0;
    FUN_00850a04(&DAT_009855e8);
    return DAT_009855e0;
  }
  return DAT_009855e0;
}


/* ELF VA 0x005b1a58 | FUN_006b1a58 */

undefined8 * FUN_006b1a58(void)

{
  int iVar1;
  
                    /* try { // try from 006b1a5c to 007b1a67 has its CatchHandler @ 006b1d2c */
                    /* try { // try from 006b1a90 to 007b1a93 has its CatchHandler @ 006b1d1c */
  if (((DAT_00985618 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985618), iVar1 != 0)) {
    FUN_006b6c54();
    if (DAT_00985c43 != '\0') {
      DAT_00985bd8 = DAT_00985bd8 ^ 0x33936bbb8fbf972b;
      DAT_00985be0 = DAT_00985be0 ^ 0x33936bbb8fbf972b;
      DAT_00985c40 = DAT_00985c40 ^ 0x2b;
      DAT_00985be8 = DAT_00985be8 ^ 0x33936bbb8fbf972b;
      DAT_00985bf0 = DAT_00985bf0 ^ 0x33936bbb8fbf972b;
      DAT_00985c00 = DAT_00985c00 ^ 0x33936bbb8fbf972b;
      DAT_00985bf8 = DAT_00985bf8 ^ 0x33936bbb8fbf972b;
      DAT_00985c41 = DAT_00985c41 ^ 0x97;
      DAT_00985c43 = '\0';
      DAT_00985c10 = DAT_00985c10 ^ 0x33936bbb8fbf972b;
      DAT_00985c08 = DAT_00985c08 ^ 0x33936bbb8fbf972b;
      DAT_00985c42 = DAT_00985c42 ^ 0xbf;
      DAT_00985c18 = DAT_00985c18 ^ 0x33936bbb8fbf972b;
                    /* try { // try from 006b1b34 to 007b1b3f has its CatchHandler @ 006b1d0c */
      DAT_00985c20 = DAT_00985c20 ^ 0x33936bbb8fbf972b;
      DAT_00985c28 = DAT_00985c28 ^ 0x33936bbb8fbf972b;
      DAT_00985c30 = DAT_00985c30 ^ 0x33936bbb8fbf972b;
      DAT_00985c38 = DAT_00985c38 ^ 0x33936bbb8fbf972b;
    }
    DAT_00985610 = &DAT_00985bd8;
                    /* try { // try from 006b1b64 to 007b1b67 has its CatchHandler @ 006b1cfc */
    FUN_00850a04(&DAT_00985618);
    return DAT_00985610;
  }
  return DAT_00985610;
}


/* ELF VA 0x005b1b7c | FUN_006b1b7c */

void FUN_006b1b7c(long param_1)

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


/* ELF VA 0x005b1bd8 | FUN_006b1bd8 */

void FUN_006b1bd8(undefined8 *param_1,undefined8 param_2,ulong *param_3)

{
  undefined1 uVar1;
  long lVar2;
  void *__src;
  long *plVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte local_220;
  undefined7 uStack_21f;
  undefined1 uStack_218;
  undefined7 uStack_217;
  undefined1 uStack_210;
  undefined2 uStack_20f;
  undefined5 uStack_20d;
  ulong local_208;
  ulong uStack_200;
  void *local_1f8;
  undefined8 local_1f0;
  undefined1 local_1e8;
  undefined8 local_1e0;
  long *plStack_1d8;
  byte local_1d0 [8];
  undefined8 local_1c8;
  undefined8 *puStack_1c0;
  undefined8 *local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined1 uStack_108;
  undefined8 uStack_107;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  long local_80;
  byte *local_78;
  byte *local_70;
  long local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_006b0008(local_1d0);
  FUN_006aee60(auStack_90,local_1d0);
  if ((local_1d0[0] & 1) != 0) {
    free(puStack_1c0);
  }
  if ((local_80 == 0) || (local_60 != 0)) {
    uVar8 = FUN_0086ac5c(0x10);
    uVar9 = FUN_006b20a4();
    FUN_008257ac(uVar8,uVar9);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar8,&PTR_PTR_0087b328,FUN_00850f64);
    }
    goto LAB_006b2088;
  }
                    /* try { // try from 006b1c44 to 007b1c47 has its CatchHandler @ 006b1cec */
                    /* try { // try from 006b1c48 to 007b1da7 has its CatchHandler @ 006b13e4 */
  local_1d0[0] = 0;
  local_98 = 0;
  uStack_190 = 0;
  local_198 = 0;
  uStack_180 = 0;
  local_188 = 0;
  uStack_170 = 0;
  local_178 = 0;
  uStack_160 = 0;
  local_168 = 0;
  uStack_150 = 0;
  local_158 = 0;
  uStack_140 = 0;
  local_148 = 0;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = 0;
  uStack_110 = 0;
  local_118 = 0;
  uStack_107 = 0;
  uStack_10f = 0;
  uStack_108 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  local_220 = 0x22;
  puStack_1c0 = (undefined8 *)0x0;
  local_1c8 = 0;
  uStack_1b0 = 0;
  local_1b8 = (undefined8 *)0x0;
  uStack_1a0 = 0;
  local_1a8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  uStack_b8 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_20f = 0x67;
  uStack_217 = 0x632e656c636974;
  uStack_210 = 0x66;
  uStack_21f = 0x61702f61746164;
  uStack_218 = 0x72;
  if ((*param_3 & 1) == 0) {
    uStack_200 = param_3[1];
    local_208 = *param_3;
    local_1f8 = (void *)param_3[2];
                    /* catch() { ... } // from try @ 006b1c44 with catch @ 006b1cec */
LAB_006b1d78:
    plStack_1d8 = (long *)0x0;
    local_1e0 = 0;
    local_1e8 = 0;
    local_1f0 = 0;
                    /* catch() { ... } // from try @ 006b1834 with catch @ 006b1d7c */
    puStack_1c0 = (undefined8 *)FUN_00518af4(&local_1c8,&local_220);
    plVar3 = plStack_1d8;
    if ((plStack_1d8 != (long *)0x0) &&
       (lVar6 = FUN_0086d350(0xffffffffffffffff,plStack_1d8 + 1), lVar6 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
    }
    if ((local_208 & 1) != 0) {
                    /* try { // try from 006b1da8 to 007b206b has its CatchHandler @ 006b1da8
                       catch() { ... } // from try @ 006b1da8 with catch @ 006b1da8
                       catch() { ... } // from try @ 006b21c0 with catch @ 006b1da8 */
      free(local_1f8);
    }
  }
  else {
    FUN_002f188c(&local_208,param_3[2],param_3[1]);
                    /* catch() { ... } // from try @ 006b1b64 with catch @ 006b1cfc */
    local_1f0 = 0;
    local_1e8 = 0;
                    /* catch() { ... } // from try @ 006b1b34 with catch @ 006b1d0c */
    if (local_1b8 <= puStack_1c0) goto LAB_006b1d78;
                    /* catch() { ... } // from try @ 006b1a90 with catch @ 006b1d1c */
    puStack_1c0[2] = CONCAT53(uStack_20d,CONCAT21(uStack_20f,uStack_210));
    puStack_1c0[1] = CONCAT71(uStack_217,uStack_218);
    *puStack_1c0 = CONCAT71(uStack_21f,local_220);
                    /* catch() { ... } // from try @ 006b1a5c with catch @ 006b1d2c */
    uStack_218 = 0;
    uStack_217 = 0;
    uStack_210 = 0;
    uStack_20f = 0;
    uStack_20d = 0;
    local_220 = 0;
    uStack_21f = 0;
    puStack_1c0[4] = uStack_200;
    puStack_1c0[3] = local_208;
                    /* catch() { ... } // from try @ 006b1980 with catch @ 006b1d3c */
    puStack_1c0[5] = local_1f8;
    uStack_200 = 0;
    local_1f8 = (void *)0x0;
                    /* catch() { ... } // from try @ 006b1950 with catch @ 006b1d4c */
    local_208 = 0;
    *(undefined1 *)(puStack_1c0 + 7) = 0;
    puStack_1c0[6] = 0;
                    /* catch() { ... } // from try @ 006b1914 with catch @ 006b1d5c */
    puStack_1c0[9] = 0;
    puStack_1c0[8] = 0;
    puStack_1c0 = puStack_1c0 + 10;
    local_1e0 = 0;
    plStack_1d8 = (long *)0x0;
                    /* catch() { ... } // from try @ 006b1864 with catch @ 006b1d6c */
  }
  if ((local_220 & 1) != 0) {
    free((void *)CONCAT53(uStack_20d,CONCAT21(uStack_20f,uStack_210)));
  }
  FUN_006ac864(&local_220,param_2,local_1d0);
  __src = (void *)CONCAT71(uStack_21f,local_220);
  if (*(long *)((long)__src + 0xad48) == 0) {
    puVar7 = (undefined8 *)FUN_0086ab34(0xad88);
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = &PTR_FUN_00878658;
    memcpy(puVar7 + 3,__src,0xad3c);
    uVar8 = *(undefined8 *)((long)__src + 0xad40);
    uVar1 = *(undefined1 *)((long)__src + 0xad50);
    puVar7[0x15ac] = *(undefined8 *)((long)__src + 0xad48);
    puVar7[0x15ab] = uVar8;
    *(undefined1 *)(puVar7 + 0x15ad) = uVar1;
    if ((*(byte *)((long)__src + 0xad58) & 1) == 0) {
      uVar9 = *(undefined8 *)((long)__src + 0xad60);
      uVar8 = *(undefined8 *)((long)__src + 0xad58);
      puVar7[0x15b0] = *(undefined8 *)((long)__src + 0xad68);
      puVar7[0x15af] = uVar9;
      puVar7[0x15ae] = uVar8;
    }
    else {
      FUN_002f188c(puVar7 + 0x15ae,*(undefined8 *)((long)__src + 0xad68),
                   *(undefined8 *)((long)__src + 0xad60));
    }
    plVar3 = (long *)CONCAT71(uStack_217,uStack_218);
    *param_1 = puVar7 + 3;
    param_1[1] = puVar7;
    *(undefined1 *)((long)puVar7 + 0xad53) = 0;
    *(undefined1 *)(puVar7 + 0x15ad) = 0;
    if ((plVar3 != (long *)0x0) && (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar6 == 0)
       ) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
    }
    FUN_0051881c(local_1d0);
    pbVar5 = local_78;
    if (local_78 != (byte *)0x0) {
      while (pbVar4 = local_70, pbVar4 != pbVar5) {
        local_70 = pbVar4 + -0x18;
        if ((*local_70 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
      }
      local_70 = pbVar5;
      free(local_78);
    }
    FUN_006b58b8(auStack_90,local_88);
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    uVar8 = FUN_0086ac5c(0x10);
    uVar9 = FUN_006b2140();
    FUN_008257ac(uVar8,uVar9);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar8,&PTR_PTR_0087b328,FUN_00850f64);
    }
  }
LAB_006b2088:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b20a4 | FUN_006b20a4 */

undefined * FUN_006b20a4(void)

{
  int iVar1;
  
  if (((DAT_00985660 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985660), iVar1 != 0)) {
    FUN_006b70a4();
    FUN_006b729c(&DAT_009857fd);
    DAT_00985658 = &DAT_009857fd;
    FUN_00850a04(&DAT_00985660);
    return DAT_00985658;
  }
  return DAT_00985658;
}


/* ELF VA 0x005b2140 | FUN_006b2140 */

undefined8 * FUN_006b2140(void)

{
  int iVar1;
  
  if (((DAT_00985678 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985678), iVar1 != 0)) {
    FUN_006b72c8();
    if (DAT_00985b74 != '\0') {
                    /* try { // try from 006b21b8 to 007b21bf has its CatchHandler @ 006b21d8 */
      DAT_00985b28 = DAT_00985b28 ^ 0xf1b981fdadc343bd;
                    /* catch() { ... } // from try @ 006b206c with catch @ 006b21c0
                       try { // try from 006b21c0 to 007b21ef has its CatchHandler @ 006b1da8 */
      DAT_00985b30 = DAT_00985b30 ^ 0xf1b981fdadc343bd;
      DAT_00985b50 = DAT_00985b50 ^ 0xf1b981fdadc343bd;
      DAT_00985b70 = DAT_00985b70 ^ 0xbd;
      DAT_00985b38 = DAT_00985b38 ^ 0xf1b981fdadc343bd;
                    /* catch() { ... } // from try @ 006b21b8 with catch @ 006b21d8 */
      DAT_00985b40 = DAT_00985b40 ^ 0xf1b981fdadc343bd;
      DAT_00985b48 = DAT_00985b48 ^ 0xf1b981fdadc343bd;
                    /* catch() { ... } // from try @ 006b2248 with catch @ 006b21f0 */
      DAT_00985b71 = DAT_00985b71 ^ 0x43;
      DAT_00985b58 = DAT_00985b58 ^ 0xf1b981fdadc343bd;
      DAT_00985b60 = DAT_00985b60 ^ 0xf1b981fdadc343bd;
      DAT_00985b68 = DAT_00985b68 ^ 0xf1b981fdadc343bd;
      DAT_00985b72 = DAT_00985b72 ^ 0xc3;
      DAT_00985b74 = '\0';
      DAT_00985b73 = DAT_00985b73 ^ 0xad;
    }
                    /* try { // try from 006b223c to 007b2247 has its CatchHandler @ 006b2274 */
    DAT_00985670 = &DAT_00985b28;
    FUN_00850a04(&DAT_00985678);
                    /* try { // try from 006b2248 to 007b228b has its CatchHandler @ 006b21f0 */
    return DAT_00985670;
  }
  return DAT_00985670;
}


/* ELF VA 0x005b2278 | FUN_006b2278 */

void FUN_006b2278(undefined8 *param_1)

{
  long lVar1;
  
                    /* catch() { ... } // from try @ 006b22e4 with catch @ 006b228c */
  FUN_00828ec4(&DAT_00985848);
  lVar1 = DAT_00985728;
  *param_1 = DAT_00985720;
  param_1[1] = lVar1;
  if (lVar1 != 0) {
    FUN_0086d320(1,lVar1 + 8);
  }
  FUN_00828ef0(&DAT_00985848);
  return;
}


/* ELF VA 0x005b22cc | FUN_006b22cc */

void FUN_006b22cc(undefined8 *param_1,long *param_2)

{
  undefined1 uVar1;
  void *__src;
  long lVar2;
  undefined8 *puVar3;
  void *__src_00;
  undefined8 *__s;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
                    /* try { // try from 006b22d8 to 007b22e3 has its CatchHandler @ 006b2310 */
                    /* try { // try from 006b22e4 to 007b2327 has its CatchHandler @ 006b228c */
  FUN_00828ec4(&DAT_00985848);
  lVar2 = DAT_00985728;
  __src = DAT_00985720;
  __src_00 = (void *)*param_2;
  if (__src_00 == (void *)0x0) {
    *param_1 = DAT_00985720;
    param_1[1] = lVar2;
    if (lVar2 != 0) {
      FUN_0086d320(1,lVar2 + 8);
    }
  }
  else {
    if (DAT_00985720 == (void *)0x0) {
                    /* catch() { ... } // from try @ 006b2374 with catch @ 006b23ac */
      puVar3 = (undefined8 *)FUN_0086ab34(0xad88);
      __s = puVar3 + 3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = &PTR_FUN_00878658;
      memset(__s,0,0xad70);
    }
    else {
                    /* catch() { ... } // from try @ 006b22d8 with catch @ 006b2310 */
      puVar3 = (undefined8 *)FUN_0086ab34(0xad88);
      __s = puVar3 + 3;
                    /* catch() { ... } // from try @ 006b2380 with catch @ 006b2328 */
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = &PTR_FUN_00878658;
      memcpy(__s,__src,0xad3c);
      uVar4 = *(undefined8 *)((long)__src + 0xad40);
      uVar1 = *(undefined1 *)((long)__src + 0xad50);
      puVar3[0x15ac] = *(undefined8 *)((long)__src + 0xad48);
      puVar3[0x15ab] = uVar4;
      *(undefined1 *)(puVar3 + 0x15ad) = uVar1;
      if ((*(byte *)((long)__src + 0xad58) & 1) == 0) {
                    /* try { // try from 006b2374 to 007b237f has its CatchHandler @ 006b23ac */
        uVar5 = *(undefined8 *)((long)__src + 0xad60);
        uVar4 = *(undefined8 *)((long)__src + 0xad58);
        puVar3[0x15b0] = *(undefined8 *)((long)__src + 0xad68);
                    /* try { // try from 006b2380 to 007b23c3 has its CatchHandler @ 006b2328 */
        puVar3[0x15af] = uVar5;
        puVar3[0x15ae] = uVar4;
      }
      else {
        FUN_002f188c(puVar3 + 0x15ae,*(undefined8 *)((long)__src + 0xad68),
                     *(undefined8 *)((long)__src + 0xad60));
        __src_00 = (void *)*param_2;
      }
    }
    *(undefined1 *)((long)__s + 0xad3a) = *(undefined1 *)((long)__src_00 + 0xad3a);
    memcpy(__s,__src_00,0x3570);
    memcpy(__s + 0x6ae,(void *)((long)__src_00 + 0x3570),0x3570);
    uVar5 = *(undefined8 *)((long)__src_00 + 0xace8);
    uVar4 = *(undefined8 *)((long)__src_00 + 0xace0);
    uVar7 = *(undefined8 *)((long)__src_00 + 0xacf8);
    uVar6 = *(undefined8 *)((long)__src_00 + 0xacf0);
    *param_1 = __s;
    param_1[1] = puVar3;
    __s[0x159d] = uVar5;
    __s[0x159c] = uVar4;
    __s[0x159f] = uVar7;
    __s[0x159e] = uVar6;
    uVar4 = *(undefined8 *)((long)__src_00 + 0xad00);
    uVar6 = *(undefined8 *)((long)__src_00 + 0xad32);
    uVar5 = *(undefined8 *)((long)__src_00 + 0xad2a);
    uVar8 = *(undefined8 *)((long)__src_00 + 0xad18);
    uVar7 = *(undefined8 *)((long)__src_00 + 0xad10);
    uVar10 = *(undefined8 *)((long)__src_00 + 0xad28);
    uVar9 = *(undefined8 *)((long)__src_00 + 0xad20);
    __s[0x15a1] = *(undefined8 *)((long)__src_00 + 0xad08);
    __s[0x15a0] = uVar4;
    *(undefined8 *)((long)__s + 0xad32) = uVar6;
    *(undefined8 *)((long)__s + 0xad2a) = uVar5;
    __s[0x15a5] = uVar10;
    __s[0x15a4] = uVar9;
    __s[0x15a3] = uVar8;
    __s[0x15a2] = uVar7;
    __s[0x15a8] = *(undefined8 *)((long)__src_00 + 0xad40);
  }
  FUN_00828ef0(&DAT_00985848);
  return;
}


/* ELF VA 0x005b24c8 | FUN_006b24c8 */

void FUN_006b24c8(void)

{
  ulong uVar1;
  
  if (((((DAT_00985324 & 1) == 0) && (uVar1 = FUN_006424dc(), (uVar1 & 1) != 0)) &&
      (*(long *)(DAT_0095fff0 + 0x16e07b0) == -0x6fff40c56418403)) &&
     (*(long *)(DAT_0095fff0 + 0x16b23c0) == -0x56fe900356458403)) {
    FUN_00484a10(DAT_0095fff0 + 0x16e07b0,FUN_006b25a0,&DAT_00985360);
    FUN_00484a10(DAT_0095fff0 + 0x16b23c0,FUN_006b25e4,&DAT_00985368);
    DAT_00985324 = DAT_00985360 != 0 && DAT_00985368 != 0;
  }
  return;
}


/* ELF VA 0x005b25a0 | FUN_006b25a0 */

void FUN_006b25a0(void)

{
  (*DAT_00985360)();
  FUN_00828ec4(&DAT_00985848);
  DAT_00985320 = 1;
  FUN_00828ef0(&DAT_00985848);
  return;
}


/* ELF VA 0x005b25e4 | FUN_006b25e4 */

void FUN_006b25e4(void)

{
                    /* catch() { ... } // from try @ 006b2648 with catch @ 006b25f0 */
  (*DAT_00985368)();
  FUN_00828ec4(&DAT_00985848);
  DAT_00985320 = 1;
  FUN_00828ef0(&DAT_00985848);
  return;
}


/* ELF VA 0x005b2628 | FUN_006b2628 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b2628(long *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined1 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  void *__src;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  ulong local_88;
  undefined8 uStack_80;
  void *local_78;
  long *local_68;
  long *local_60;
  long local_58;
  
                    /* try { // try from 006b263c to 007b2647 has its CatchHandler @ 006b2674 */
                    /* try { // try from 006b2648 to 007b268b has its CatchHandler @ 006b25f0 */
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  FUN_00828ec4(&DAT_00985848);
  __src = (void *)*param_1;
  local_68 = (long *)0x0;
  local_60 = (long *)0x0;
                    /* catch() { ... } // from try @ 006b263c with catch @ 006b2674 */
  if ((__src != (void *)0x0) && (DAT_00985730 == (long *)0x0)) {
    plVar6 = (long *)FUN_0086ab34(0xad88);
                    /* catch() { ... } // from try @ 006b26d8 with catch @ 006b268c */
    plVar6[1] = 0;
    plVar6[2] = 0;
    *plVar6 = (long)&PTR_FUN_00878658;
    memcpy(plVar6 + 3,__src,0xad3c);
    lVar7 = *(long *)((long)__src + 0xad40);
    uVar3 = *(undefined1 *)((long)__src + 0xad50);
    plVar6[0x15ac] = *(long *)((long)__src + 0xad48);
    plVar6[0x15ab] = lVar7;
    *(undefined1 *)(plVar6 + 0x15ad) = uVar3;
                    /* try { // try from 006b26d4 to 007b26d7 has its CatchHandler @ 006b2710 */
                    /* try { // try from 006b26d8 to 007b2727 has its CatchHandler @ 006b268c */
    if ((*(byte *)((long)__src + 0xad58) & 1) == 0) {
      lVar11 = *(long *)((long)__src + 0xad60);
      lVar7 = *(long *)((long)__src + 0xad58);
      plVar6[0x15b0] = *(long *)((long)__src + 0xad68);
      plVar6[0x15af] = lVar11;
      plVar6[0x15ae] = lVar7;
    }
    else {
      FUN_002f188c(plVar6 + 0x15ae,*(undefined8 *)((long)__src + 0xad68),
                   *(undefined8 *)((long)__src + 0xad60));
    }
                    /* catch() { ... } // from try @ 006b26d4 with catch @ 006b2710 */
    if (*(char *)((long)plVar6 + 0xad52) != '\0') {
                    /* catch() { ... } // from try @ 006b2780 with catch @ 006b2728 */
      puVar10 = *(undefined8 **)(DAT_0095fff0 + 0x2079008);
      if (puVar10 == (undefined8 *)0x0) {
        uVar8 = FUN_0086ac5c(0x10);
        uVar9 = FUN_006b2a98();
        FUN_008257ac(uVar8,uVar9);
        if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar8,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_006b2a94;
      }
      lVar7 = -0x3570;
      do {
        uVar13 = puVar10[1];
        uVar9 = *puVar10;
        uVar8 = puVar10[2];
        lVar11 = lVar7 + 0x98;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b10) = puVar10[3];
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b08) = uVar8;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b00) = uVar13;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6af8) = uVar9;
        uVar13 = puVar10[9];
        uVar9 = puVar10[8];
        uVar8 = puVar10[10];
        uVar15 = puVar10[5];
        uVar14 = puVar10[4];
        uVar17 = puVar10[7];
        uVar16 = puVar10[6];
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b50) = puVar10[0xb];
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b48) = uVar8;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b40) = uVar13;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b38) = uVar9;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b30) = uVar17;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b28) = uVar16;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b20) = uVar15;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b18) = uVar14;
        uVar16 = puVar10[0xf];
        uVar15 = puVar10[0xe];
        uVar9 = puVar10[0x11];
        uVar8 = puVar10[0x10];
        puVar1 = puVar10 + 0x12;
                    /* try { // try from 006b2774 to 007b277f has its CatchHandler @ 006b27ac */
        uVar14 = puVar10[0xd];
        uVar13 = puVar10[0xc];
        puVar10 = puVar10 + 0x15;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b88) = *puVar1;
                    /* try { // try from 006b2780 to 007b27c3 has its CatchHandler @ 006b2728 */
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b80) = uVar9;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b78) = uVar8;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b70) = uVar16;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b68) = uVar15;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b60) = uVar14;
        *(undefined8 *)((long)plVar6 + lVar7 + 0x6b58) = uVar13;
        lVar7 = lVar11;
      } while (lVar11 != 0);
    }
    lVar7 = DAT_0095fff0;
    if (*(char *)((long)plVar6 + 0xad53) != '\0') {
                    /* catch() { ... } // from try @ 006b2774 with catch @ 006b27ac */
      memcpy(plVar6 + 0x117f,(void *)(DAT_0095fff0 + 0x34ff958),0xb00);
      memcpy(plVar6 + 0x12df,(void *)(lVar7 + 0x3500458),0xb00);
      memcpy(plVar6 + 0x143f,(void *)(lVar7 + 0x3500f58),0xb00);
    }
    __src = (void *)*param_1;
    local_68 = plVar6 + 3;
    local_60 = plVar6;
  }
  plVar2 = local_60;
  plVar12 = local_68;
  plVar6 = (long *)&DAT_00985730;
  if (__src != (void *)0x0) {
    plVar6 = param_1;
  }
  FUN_006b2b90(plVar6,__src == (void *)0x0);
  plVar6 = DAT_00985738;
  plVar5 = DAT_00985738;
  if (plVar12 != (long *)0x0) {
    local_68 = (long *)0x0;
    local_60 = (long *)0x0;
    DAT_00985730 = plVar12;
    plVar5 = plVar2;
    if ((DAT_00985738 != (long *)0x0) &&
       (plVar12 = DAT_00985738 + 1, DAT_00985738 = plVar2,
       lVar7 = FUN_0086d350(0xffffffffffffffff,plVar12), plVar5 = DAT_00985738, lVar7 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_00825464(plVar6);
      plVar5 = DAT_00985738;
    }
  }
  DAT_00985738 = plVar5;
  plVar12 = (long *)param_1[1];
  DAT_00985720 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  plVar6 = DAT_00985728;
                    /* catch() { ... } // from try @ 006b28dc with catch @ 006b284c */
  if (DAT_00985728 == (long *)0x0) {
joined_r0x006b28d0:
    DAT_00985728 = plVar12;
    if (DAT_00985720 != 0) goto LAB_006b2884;
LAB_006b28d4:
    DAT_00985320 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = (void *)0x0;
                    /* try { // try from 006b28dc to 007b292b has its CatchHandler @ 006b284c */
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
  }
  else {
    plVar2 = DAT_00985728 + 1;
    DAT_00985728 = plVar12;
    lVar7 = FUN_0086d350(0xffffffffffffffff,plVar2);
    if (lVar7 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_00825464(plVar6);
      plVar12 = DAT_00985728;
      goto joined_r0x006b28d0;
    }
    if (DAT_00985720 == 0) goto LAB_006b28d4;
LAB_006b2884:
    DAT_00985320 = 0;
    uStack_98 = *(undefined8 *)(DAT_00985720 + 0xad48);
    local_a0 = *(undefined8 *)(DAT_00985720 + 0xad40);
    local_90 = *(undefined1 *)(DAT_00985720 + 0xad50);
    if ((*(byte *)(DAT_00985720 + 0xad58) & 1) == 0) {
      local_78 = *(void **)(DAT_00985720 + 0xad68);
      uStack_80 = *(undefined8 *)(DAT_00985720 + 0xad60);
      local_88 = *(ulong *)(DAT_00985720 + 0xad58);
    }
    else {
      FUN_002f188c(&local_88,*(undefined8 *)(DAT_00985720 + 0xad68),
                   *(undefined8 *)(DAT_00985720 + 0xad60));
    }
  }
                    /* catch() { ... } // from try @ 006b28cc with catch @ 006b2900 */
  uRam0000000000985878 = uStack_98;
  _DAT_00985870 = local_a0;
  DAT_00985880 = local_90;
  FUN_00826250(&DAT_00985888,&local_88);
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  plVar6 = local_60;
  if ((local_60 != (long *)0x0) &&
     (lVar7 = FUN_0086d350(0xffffffffffffffff,local_60 + 1), lVar7 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_00825464(plVar6);
  }
  FUN_00828ef0(&DAT_00985848);
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_006b2a94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b2a98 | FUN_006b2a98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006b2a98(void)

{
  int iVar1;
  
  if (((DAT_00985690 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985690), iVar1 != 0)) {
    FUN_006b7638();
    if (DAT_00985945 != '\0') {
      DAT_00985945 = '\0';
      _DAT_00985910 = _DAT_00985910 ^ 0x5b23df97a11fd99f;
      uRam0000000000985918 = uRam0000000000985918 ^ 0x5b23df97a11fd99f;
      _DAT_00985920 = _DAT_00985920 ^ 0x5b23df97a11fd99f;
      uRam0000000000985928 = uRam0000000000985928 ^ 0x5b23df97a11fd99f;
      DAT_00985944 = DAT_00985944 ^ 0x97;
      _DAT_00985930 = _DAT_00985930 ^ 0x5b23df97a11fd99f;
      uRam0000000000985938 = uRam0000000000985938 ^ 0x5b23df97a11fd99f;
      DAT_00985940 = DAT_00985940 ^ 0xa11fd99f;
    }
    DAT_00985688 = &DAT_00985910;
    FUN_00850a04(&DAT_00985690);
    return DAT_00985688;
  }
  return DAT_00985688;
}


/* ELF VA 0x005b2b90 | FUN_006b2b90 */

void FUN_006b2b90(long *param_1,ulong param_2)

{
  void *__src;
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  uint *puVar7;
  long lVar8;
  
  if (*param_1 != 0) {
    if ((DAT_00985324 & 1) == 0) {
      uVar2 = FUN_0086ac5c(0x10);
      uVar3 = FUN_006b78f0();
      FUN_008257ac(uVar2,uVar3);
LAB_006b2d94:
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_0087b328,FUN_00850f64);
    }
    lVar4 = *param_1;
    if (*(char *)(lVar4 + 0xad3a) != '\0') {
      puVar7 = *(uint **)(DAT_0095fff0 + 0x2079008);
                    /* try { // try from 006b2bfc to 007b2c0b has its CatchHandler @ 006b2c30 */
      if ((puVar7 == (uint *)0x0) || ((char)puVar7[1] == '\0')) {
        uVar2 = FUN_0086ac5c(0x10);
        uVar3 = FUN_006b79fc();
        FUN_008257ac(uVar2,uVar3);
        goto LAB_006b2d94;
      }
                    /* try { // try from 006b2c0c to 007b2c5b has its CatchHandler @ 006b2b7c */
      uVar5 = 0;
      puVar6 = puVar7;
      lVar1 = lVar4 + 0x3570;
      if ((param_2 & 1) == 0) {
        lVar1 = lVar4;
      }
      do {
        if (uVar5 != *puVar6) {
          uVar2 = FUN_0086ac5c(0x10);
          uVar3 = FUN_006b7af0();
          FUN_008257ac(uVar2,uVar3);
          goto LAB_006b2d94;
        }
        uVar5 = uVar5 + 1;
                    /* catch() { ... } // from try @ 006b2bfc with catch @ 006b2c30 */
        puVar6 = puVar6 + 0x2a;
      } while (uVar5 != 0x5a);
      lVar8 = 0;
      do {
        if (*(char *)(lVar4 + lVar8 + 0xace0) != '\0') {
          uVar5 = 0;
          do {
            memcpy((void *)((long)puVar7 + (ulong)(byte)(&DAT_0019ebd8)[uVar5] + lVar8 * 0xa8),
                   (void *)(lVar1 + lVar8 * 0x98 + (ulong)(byte)(&DAT_0019ebd8)[uVar5]),
                   (ulong)(byte)(&DAT_0019ec06)[uVar5]);
            lVar4 = *param_1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(byte *)(lVar4 + lVar8 + 0xace0));
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x5a);
    }
    if (*(char *)(lVar4 + 0xad3b) != '\0') {
      lVar1 = 0x8be0;
      if ((param_2 & 1) == 0) {
        lVar1 = 0x6ae0;
      }
      __src = (void *)(lVar4 + lVar1);
      memcpy((void *)(DAT_0095fff0 + 0x34ff958),__src,0xb00);
      memcpy((void *)(DAT_0095fff0 + 0x3500458),(void *)((long)__src + 0xb00),0xb00);
      memcpy((void *)(DAT_0095fff0 + 0x3500f58),(void *)((long)__src + 0x1600),0xb00);
      return;
    }
  }
  return;
}


/* ELF VA 0x005b2e28 | FUN_006b2e28 */

void FUN_006b2e28(void)

{
  undefined8 *puVar1;
  
  FUN_00828ec4(&DAT_00985848);
  if (DAT_00985320 == '\x01') {
    if (DAT_00985720 != 0 || DAT_00985730 != 0) {
      puVar1 = &DAT_00985720;
      if (DAT_00985720 == 0) {
        puVar1 = &DAT_00985730;
      }
      FUN_006b2b90(puVar1,DAT_00985720 == 0);
      DAT_00985320 = '\0';
    }
  }
  FUN_00828ef0(&DAT_00985848);
  return;
}


/* ELF VA 0x005b2f10 | FUN_006b2f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b2f10(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  byte bVar4;
  
  FUN_00828ec4(&DAT_00985848);
  bVar4 = DAT_00985888;
  uVar3 = DAT_00985880;
  uVar2 = _DAT_00985870;
  param_1[1] = uRam0000000000985878;
  *param_1 = uVar2;
  *(undefined1 *)(param_1 + 2) = uVar3;
  uVar2 = DAT_00985898;
  if ((bVar4 & 1) == 0) {
    uVar1 = CONCAT71(uRam0000000000985889,DAT_00985888);
    param_1[4] = DAT_00985890;
    param_1[3] = uVar1;
    param_1[5] = uVar2;
    FUN_00828ef0(&DAT_00985848);
    return;
  }
                    /* try { // try from 006b2f7c to 007b2f8b has its CatchHandler @ 006b2fb0 */
                    /* try { // try from 006b2f8c to 007b2fdb has its CatchHandler @ 006b2ef0 */
  FUN_002f188c(param_1 + 3,DAT_00985898,DAT_00985890);
  FUN_00828ef0(&DAT_00985848);
  return;
}


/* ELF VA 0x005b2fc0 | FUN_006b2fc0 */

void FUN_006b2fc0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x19487201f6e0213;
  local_40 = 0x1596d96a12790a03;
  local_30 = 0x6b00;
  if (((DAT_00985380 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985380), iVar2 != 0)) {
    FUN_006b30a0(&DAT_00985762,&local_40);
    __cxa_atexit(FUN_006b3140,&DAT_00985762,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985380);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b30a0 | FUN_006b30a0 */

void FUN_006b30a0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005b3140 | FUN_006b3140 */

void FUN_006b3140(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x005b3150 | FUN_006b3150 */

void FUN_006b3150(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x67;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x6b;
    param_1[1] = param_1[1] ^ 0x67f7a945730d6b67;
    *param_1 = *param_1 ^ 0x67f7a945730d6b67;
  }
  return;
}


/* ELF VA 0x005b3198 | FUN_006b3198 */

void FUN_006b3198(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4992c5260a6e1908;
  local_40 = 0xb98ca6a12790a03;
  local_30 = 0x73790a03;
  if (((DAT_00985398 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00985398), iVar2 != 0)) {
    FUN_006b327c(&DAT_0098579b,&local_40);
    __cxa_atexit(FUN_006b332c,&DAT_0098579b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00985398);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b327c | FUN_006b327c */

void FUN_006b327c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
                    /* catch() { ... } // from try @ 006b3318 with catch @ 006b3288 */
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
                    /* try { // try from 006b3308 to 007b3317 has its CatchHandler @ 006b333c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 006b3318 to 007b3367 has its CatchHandler @ 006b3288 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x005b332c | FUN_006b332c */

void FUN_006b332c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x005b333c | FUN_006b333c */

void FUN_006b333c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x67f7a945730d6b67;
    *param_1 = *param_1 ^ 0x67f7a945730d6b67;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x730d6b67;
  }
  return;
}


/* ELF VA 0x005b3380 | FUN_006b3380 */

void FUN_006b3380(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x86db03f6dc285f0c;
  local_40 = 0x8bd04ebac43f4c07;
  local_30 = 0x2d17;
  if (((DAT_009853b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009853b0), iVar2 != 0)) {
    FUN_006b3460(&DAT_00985775,&local_40);
    __cxa_atexit(FUN_006b3500,&DAT_00985775,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009853b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b3460 | FUN_006b3460 */

void FUN_006b3460(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005b3500 | FUN_006b3500 */

void FUN_006b3500(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x005b3510 | FUN_006b3510 */

void FUN_006b3510(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 99;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x2d;
    param_1[1] = param_1[1] ^ 0xe7bf2d95a54b2d63;
    *param_1 = *param_1 ^ 0xe7bf2d95a54b2d63;
  }
  return;
}


/* ELF VA 0x005b3558 | FUN_006b3558 */

void FUN_006b3558(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x75dcf74849348873;
  local_40 = 0x61dea90244238063;
  local_30 = 0xe160;
  if (((DAT_009853c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009853c8), iVar2 != 0)) {
    FUN_006b3638(&DAT_00985788,&local_40);
    __cxa_atexit(FUN_006b36d8,&DAT_00985788,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009853c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b3638 | FUN_006b3638 */

void FUN_006b3638(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005b36d8 | FUN_006b36d8 */

void FUN_006b36d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x005b36e8 | FUN_006b36e8 */

void FUN_006b36e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 7;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xe1;
    param_1[1] = param_1[1] ^ 0x13bfd92d2557e107;
    *param_1 = *param_1 ^ 0x13bfd92d2557e107;
  }
  return;
}


/* ELF VA 0x005b3728 | FUN_006b3728 */

void FUN_006b3728(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3ddab54e5c349368;
  local_40 = 0x7fd0ba0244238063;
  local_30 = 0x25238063;
  if (((DAT_009853e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009853e0), iVar2 != 0)) {
    FUN_0069a960(&DAT_009857b0,&local_40);
    __cxa_atexit(FUN_0069aa10,&DAT_009857b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009853e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b380c | FUN_006b380c */

/* WARNING: Type propagation algorithm not settling */

void FUN_006b380c(undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  char *__s;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  size_t __n;
  void *pvVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  byte *pbVar11;
  ulong uVar12;
  byte *pbVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  ulong local_198;
  ulong local_190;
  byte *local_188;
  undefined **local_180 [2];
  undefined **local_170 [8];
  byte local_130;
  void *local_120;
  undefined **appuStack_108 [19];
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 006b38dc with catch @ 006b384c */
  if (((DAT_009853f0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009853f0), iVar4 != 0)) {
    FUN_006b4360();
    DAT_009853e8 = FUN_006b43e8(&DAT_00985344);
    FUN_00850a04(&DAT_009853f0);
  }
  iVar4 = FUN_00826168(param_2,0,3,DAT_009853e8);
  if (iVar4 == 0) {
    FUN_00825f70(param_2,0,3);
  }
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  if (uVar1 == 0) goto LAB_006b3b10;
  pbVar11 = pbVar2;
  if (7 < uVar1) {
    if (uVar1 < 0x10) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar1 & 0xfffffffffffffff0;
      pbVar11 = pbVar2 + 7;
      uVar12 = uVar9;
      do {
        uVar15 = *(undefined8 *)(pbVar11 + 1);
        uVar14 = *(undefined8 *)(pbVar11 + -7);
        if ((char)uVar14 == '\r') {
          pbVar11[-7] = 10;
        }
        if ((char)((ulong)uVar14 >> 8) == '\r') {
          pbVar11[-6] = 10;
        }
        if ((char)((ulong)uVar14 >> 0x10) == '\r') {
          pbVar11[-5] = 10;
        }
        if ((char)((ulong)uVar14 >> 0x18) == '\r') {
          pbVar11[-4] = 10;
        }
        if ((char)((ulong)uVar14 >> 0x20) == '\r') {
          pbVar11[-3] = 10;
        }
        if ((char)((ulong)uVar14 >> 0x28) == '\r') {
          pbVar11[-2] = 10;
        }
        if ((char)((ulong)uVar14 >> 0x30) == '\r') {
          pbVar11[-1] = 10;
        }
        if ((char)((ulong)uVar14 >> 0x38) == '\r') {
          *pbVar11 = 10;
        }
        if ((char)uVar15 == '\r') {
          pbVar11[1] = 10;
        }
        if ((char)((ulong)uVar15 >> 8) == '\r') {
          pbVar11[2] = 10;
        }
        if ((char)((ulong)uVar15 >> 0x10) == '\r') {
          pbVar11[3] = 10;
        }
        if ((char)((ulong)uVar15 >> 0x18) == '\r') {
          pbVar11[4] = 10;
        }
        if ((char)((ulong)uVar15 >> 0x20) == '\r') {
          pbVar11[5] = 10;
        }
        if ((char)((ulong)uVar15 >> 0x28) == '\r') {
          pbVar11[6] = 10;
        }
        if ((char)((ulong)uVar15 >> 0x30) == '\r') {
          pbVar11[7] = 10;
        }
                    /* catch() { ... } // from try @ 006b3b8c with catch @ 006b3afc */
        if ((char)((ulong)uVar15 >> 0x38) == '\r') {
          pbVar11[8] = 10;
        }
        uVar12 = uVar12 - 0x10;
        pbVar11 = pbVar11 + 0x10;
      } while (uVar12 != 0);
      if (uVar1 == uVar9) goto LAB_006b3b10;
      if (((uint)uVar1 >> 3 & 1) == 0) {
                    /* catch() { ... } // from try @ 006b3de0 with catch @ 006b3e14 */
        pbVar11 = pbVar2 + uVar9;
        goto LAB_006b3e18;
      }
    }
    uVar12 = uVar1 & 0xfffffffffffffff8;
    pbVar11 = pbVar2 + uVar12;
                    /* try { // try from 006b38cc to 007b38db has its CatchHandler @ 006b3900 */
    lVar10 = uVar9 - uVar12;
    pbVar13 = pbVar2 + uVar9 + 3;
    do {
      uVar14 = *(undefined8 *)(pbVar13 + -3);
      if ((char)uVar14 == '\r') {
        pbVar13[-3] = 10;
                    /* catch() { ... } // from try @ 006b38cc with catch @ 006b3900 */
      }
      if ((char)((ulong)uVar14 >> 8) == '\r') {
        pbVar13[-2] = 10;
      }
      if ((char)((ulong)uVar14 >> 0x10) == '\r') {
        pbVar13[-1] = 10;
      }
      if ((char)((ulong)uVar14 >> 0x18) == '\r') {
        *pbVar13 = 10;
      }
      if ((char)((ulong)uVar14 >> 0x20) == '\r') {
        pbVar13[1] = 10;
      }
      if ((char)((ulong)uVar14 >> 0x28) == '\r') {
        pbVar13[2] = 10;
      }
      if ((char)((ulong)uVar14 >> 0x30) == '\r') {
        pbVar13[3] = 10;
      }
      if ((char)((ulong)uVar14 >> 0x38) == '\r') {
        pbVar13[4] = 10;
      }
                    /* try { // try from 006b38dc to 007b392b has its CatchHandler @ 006b384c */
      lVar10 = lVar10 + 8;
      pbVar13 = pbVar13 + 8;
    } while (lVar10 != 0);
    if (uVar1 == uVar12) goto LAB_006b3b10;
  }
LAB_006b3e18:
  do {
    if (*pbVar11 == 0xd) {
      *pbVar11 = 10;
    }
    pbVar11 = pbVar11 + 1;
  } while (pbVar11 != pbVar2 + uVar1);
LAB_006b3b10:
  FUN_00414664(local_180,param_2,8);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_198 = 0;
  local_190 = 0;
  local_188 = (byte *)0x0;
LAB_006b3b70:
  do {
    do {
                    /* try { // try from 006b3b7c to 007b3b8b has its CatchHandler @ 006b3bb0 */
      FUN_00829664(&local_1b0,(undefined *)((long)local_180 + (long)local_180[0][-3]));
                    /* try { // try from 006b3b8c to 007b3bdb has its CatchHandler @ 006b3afc */
      plVar6 = (long *)FUN_0084610c(&local_1b0,&DAT_00995108);
      uVar5 = (**(code **)(*plVar6 + 0x38))(plVar6,10);
      FUN_00845f84(&local_1b0);
                    /* catch() { ... } // from try @ 006b3b7c with catch @ 006b3bb0 */
      plVar6 = (long *)FUN_003b5840(local_180,&local_198,uVar5);
      if ((*(byte *)((long)plVar6 + *(long *)(*plVar6 + -0x18) + 0x20) & 5) != 0) {
        if ((local_198 & 1) != 0) {
          free(local_188);
        }
        local_180[0] = &PTR_FUN_00879b28;
        appuStack_108[0] = &PTR_FUN_00879b50;
        local_170[0] = &PTR_FUN_008798b8;
        if ((local_130 & 1) != 0) {
          free(local_120);
        }
        FUN_008298e4(local_170);
        FUN_00829bcc(local_180,&PTR_PTR_00879b68);
        thunk_FUN_00829674(appuStack_108);
                    /* try { // try from 006b3de0 to 007b3def has its CatchHandler @ 006b3e14 */
        if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* try { // try from 006b3df0 to 007b3e3f has its CatchHandler @ 006b3d60 */
          return;
        }
LAB_006b3f40:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      if (((DAT_00985408 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00985408), iVar4 != 0)) {
        FUN_006b4424();
        if (DAT_0098533c._3_1_ != '\0') {
          DAT_0098533c._3_1_ = '\0';
          DAT_0098533c._0_1_ = (byte)DAT_0098533c ^ 0x8f;
          DAT_0098533c._1_1_ = DAT_0098533c._1_1_ ^ 0x51;
          DAT_0098533c._2_1_ = DAT_0098533c._2_1_ ^ 0x55;
        }
                    /* catch() { ... } // from try @ 006b3df0 with catch @ 006b3d60 */
        DAT_00985400 = (char *)&DAT_0098533c;
        FUN_00850a04(&DAT_00985408);
      }
      __s = DAT_00985400;
      uVar1 = local_198 >> 1 & 0x7f;
      pbVar2 = (byte *)((ulong)&local_198 | 1);
      if ((local_198 & 1) != 0) {
        uVar1 = local_190;
        pbVar2 = local_188;
      }
      __n = strlen(DAT_00985400);
    } while (uVar1 == 0);
    uVar12 = uVar1;
    pbVar11 = pbVar2;
    if (__n != 0) {
      do {
        pvVar7 = memchr(__s,(uint)*pbVar11,__n);
        if (pvVar7 == (void *)0x0) goto LAB_006b3c48;
        uVar12 = uVar12 - 1;
        pbVar11 = pbVar11 + 1;
      } while (uVar12 != 0);
      goto LAB_006b3b70;
    }
LAB_006b3c48:
    uVar12 = (long)pbVar11 - (long)pbVar2;
  } while (uVar12 == 0xffffffffffffffff);
  uVar9 = uVar1 - uVar12;
  if (uVar1 < uVar12) {
    if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(&local_1b0);
    }
    goto LAB_006b3f40;
  }
  if (0xffffffffffffffef < uVar9) {
    if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_1b0);
    }
    goto LAB_006b3f40;
  }
  if (uVar9 < 0x17) {
    local_1b0 = CONCAT71(local_1b0._1_7_,(char)((int)uVar9 << 1));
    pvVar7 = (void *)((ulong)&local_1b0 | 1);
    if (uVar1 != uVar12) goto LAB_006b3cb8;
    *(undefined1 *)((long)((ulong)&local_1b0 | 1) + uVar9) = 0;
    puVar8 = (ulong *)param_1[1];
    if (puVar8 < (ulong *)param_1[2]) goto LAB_006b3b58;
  }
  else {
    uVar1 = (uVar9 | 0xf) + 1;
    pvVar7 = (void *)FUN_0086ab34(uVar1);
    local_1b0 = uVar1 | 1;
    uStack_1a8 = uVar9;
    local_1a0 = pvVar7;
LAB_006b3cb8:
    memmove(pvVar7,pbVar2 + uVar12,uVar9);
    *(undefined1 *)((long)pvVar7 + uVar9) = 0;
    puVar8 = (ulong *)param_1[1];
    if (puVar8 < (ulong *)param_1[2]) {
LAB_006b3b58:
      puVar8[2] = (ulong)local_1a0;
      puVar8[1] = uStack_1a8;
      *puVar8 = local_1b0;
      param_1[1] = puVar8 + 3;
      goto LAB_006b3b70;
    }
  }
  uVar14 = FUN_0032c508(param_1,&local_1b0);
  param_1[1] = uVar14;
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  goto LAB_006b3b70;
}


/* ELF VA 0x005b3f44 | FUN_006b3f44 */

void FUN_006b3f44(undefined8 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined *puVar6;
  ulong local_180;
  ulong uStack_178;
  void *local_170;
  undefined1 auStack_168 [8];
  undefined1 auStack_160 [8];
  undefined **local_158 [2];
  undefined **local_148 [3];
  undefined8 auStack_130 [5];
  byte local_108;
  void *local_f8;
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  FUN_00414664(local_158,param_2,8);
  puVar6 = local_158[0][-3];
  uVar4 = FUN_00845c3c();
  puVar1 = (undefined *)((long)local_158 + (long)puVar6);
  FUN_00829664(auStack_168,puVar1);
  FUN_008295d4(&local_180,puVar1,uVar4);
  FUN_00845f84(&local_180);
  plVar5 = *(long **)((long)auStack_130 + (long)puVar6);
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0x10))(plVar5,uVar4);
    FUN_00845f44(auStack_160,plVar5 + 1);
    FUN_00845fe4(plVar5 + 1,uVar4);
    FUN_00845f84(auStack_160);
  }
  FUN_00845f84(auStack_168);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_180 = 0;
  uStack_178 = 0;
  local_170 = (void *)0x0;
                    /* try { // try from 006b4010 to 007b4683 has its CatchHandler @ 006b4010
                       catch() { ... } // from try @ 006b4010 with catch @ 006b4010
                       catch() { ... } // from try @ 006b4a88 with catch @ 006b4010
                       catch() { ... } // from try @ 006b52e8 with catch @ 006b4010 */
  while (plVar5 = (long *)FUN_005c03dc(local_158,&local_180),
        (*(byte *)((long)plVar5 + *(long *)(*plVar5 + -0x18) + 0x20) & 5) == 0) {
    puVar2 = (ulong *)param_1[1];
    if (puVar2 < (ulong *)param_1[2]) {
      if ((local_180 & 1) == 0) {
        puVar2[2] = (ulong)local_170;
        puVar2[1] = uStack_178;
        *puVar2 = local_180;
      }
      else {
        FUN_002f188c(puVar2,local_170,uStack_178);
      }
      param_1[1] = puVar2 + 3;
      param_1[1] = puVar2 + 3;
    }
    else {
      uVar4 = FUN_0031d63c(param_1,&local_180);
      param_1[1] = uVar4;
    }
  }
  if ((local_180 & 1) != 0) {
    free(local_170);
  }
  local_158[0] = &PTR_FUN_00879b28;
  appuStack_e0[0] = &PTR_FUN_00879b50;
  local_148[0] = &PTR_FUN_008798b8;
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  FUN_008298e4(local_148);
  FUN_00829bcc(local_158,&PTR_PTR_00879b68);
  thunk_FUN_00829674(appuStack_e0);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005b418c | FUN_006b418c */

undefined8 FUN_006b418c(void)

{
  int iVar1;
  
  if (((DAT_00985450 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985450), iVar1 != 0)) {
    FUN_006b49e8();
    DAT_00985448 = FUN_006b4a70(&DAT_0098534c);
    FUN_00850a04(&DAT_00985450);
    return DAT_00985448;
  }
  return DAT_00985448;
}


/* ELF VA 0x005b4228 | FUN_006b4228 */

undefined8 FUN_006b4228(void)

{
  int iVar1;
  
  if (((DAT_00985468 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985468), iVar1 != 0)) {
    FUN_006b4aac();
    DAT_00985460 = FUN_0038a5bc(&DAT_009856e8);
    FUN_00850a04(&DAT_00985468);
    return DAT_00985460;
  }
  return DAT_00985460;
}


/* ELF VA 0x005b42c4 | FUN_006b42c4 */

undefined8 FUN_006b42c4(void)

{
  int iVar1;
  
  if (((DAT_00985480 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00985480), iVar1 != 0)) {
    FUN_006b4b30();
    DAT_00985478 = FUN_006b4bc0(&DAT_00985354);
    FUN_00850a04(&DAT_00985480);
    return DAT_00985478;
  }
  return DAT_00985478;
}


/* ELF VA 0x005b4360 | FUN_006b4360 */

void FUN_006b4360(void)

{
  int iVar1;
  
  if (((DAT_009853f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009853f8), iVar1 != 0)) {
    DAT_00985348 = 1;
    DAT_00985344 = 0xe9fc40fc;
    __cxa_atexit(FUN_006b4418,&DAT_00985344,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009853f8);
    return;
  }
  return;
}

