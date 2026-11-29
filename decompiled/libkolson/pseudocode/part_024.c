/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x002f8874 | FUN_003f8874 */

void FUN_003f8874(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 003f8884 to 004f8893 has its CatchHandler @ 003f88c0 */
                    /* try { // try from 003f8894 to 004f88d7 has its CatchHandler @ 003f883c */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xeb;
    *param_1 = *param_1 ^ 0x85aff107ed61eb31;
  }
  return;
}


/* ELF VA 0x002f88bc | FUN_003f88bc */

void FUN_003f88bc(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 003f8884 with catch @ 003f88c0 */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f88cc | FUN_003f88cc */

void FUN_003f88cc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003f8930 with catch @ 003f88d8 */
  if (((DAT_009538c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009538c8), iVar1 != 0)) {
                    /* try { // try from 003f8924 to 004f892f has its CatchHandler @ 003f895c */
                    /* try { // try from 003f8930 to 004f8973 has its CatchHandler @ 003f88d8 */
    DAT_00953a62 = 1;
    DAT_00953a58 = 0x206f713cea36dd1f;
    DAT_00953a60 = 0xa51b;
    __cxa_atexit(FUN_003f89a0,&DAT_00953a58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009538c8);
    return;
  }
  return;
}


/* ELF VA 0x002f8958 | FUN_003f8958 */

void FUN_003f8958(ulong *param_1)

{
                    /* catch() { ... } // from try @ 003f8924 with catch @ 003f895c */
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 003f89c0 with catch @ 003f8974 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa5;
    *param_1 = *param_1 ^ 0x615f430ddf05a52f;
  }
  return;
}


/* ELF VA 0x002f89a0 | FUN_003f89a0 */

void FUN_003f89a0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f89b0 | FUN_003f89b0 */

void FUN_003f89b0(void)

{
  int iVar1;
  
                    /* try { // try from 003f89bc to 004f89bf has its CatchHandler @ 003f89f8 */
                    /* try { // try from 003f89c0 to 004f8a0f has its CatchHandler @ 003f8974 */
  if (((DAT_009538e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009538e0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003f89bc with catch @ 003f89f8 */
                    /* catch() { ... } // from try @ 003f8a5c with catch @ 003f8a10 */
    DAT_00953a10 = 0x185;
    DAT_00953a08 = 0x8231ad812883e1b5;
    __cxa_atexit(FUN_003f8a6c,&DAT_00953a08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009538e0);
    return;
  }
  return;
}


/* ELF VA 0x002f8a34 | FUN_003f8a34 */

void FUN_003f8a34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 003f8a58 to 004f8a5b has its CatchHandler @ 003f8a94 */
                    /* try { // try from 003f8a5c to 004f8aab has its CatchHandler @ 003f8a10 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x85;
    *param_1 = *param_1 ^ 0xc177ebb56dc19985;
  }
  return;
}


/* ELF VA 0x002f8a6c | FUN_003f8a6c */

void FUN_003f8a6c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f8a7c | FUN_003f8a7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f8a7c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003f8a58 with catch @ 003f8a94 */
                    /* catch() { ... } // from try @ 003f8af8 with catch @ 003f8aac */
  if (((DAT_009538f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009538f8), iVar1 != 0)) {
    _DAT_00953818 = 0x1c1eaa0;
    __cxa_atexit(FUN_003f8b00,&DAT_00953818,&PTR_LOOP_008764b0);
                    /* try { // try from 003f8af4 to 004f8af7 has its CatchHandler @ 003f8b30 */
                    /* try { // try from 003f8af8 to 004f8b47 has its CatchHandler @ 003f8aac */
    FUN_00850a04(&DAT_009538f8);
    return;
  }
  return;
}


/* ELF VA 0x002f8b00 | FUN_003f8b00 */

void FUN_003f8b00(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f8b10 | FUN_003f8b10 */

void FUN_003f8b10(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003f8b94 with catch @ 003f8b48 */
  if (((DAT_00953910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953910), iVar1 != 0)) {
    DAT_00953a72 = 1;
    DAT_00953a68 = 0x47f37baa55963189;
    DAT_00953a70 = 0x4981;
    __cxa_atexit(FUN_003f8be4,&DAT_00953a68,&PTR_LOOP_008764b0);
                    /* try { // try from 003f8b90 to 004f8b93 has its CatchHandler @ 003f8bcc */
                    /* try { // try from 003f8b94 to 004f8be3 has its CatchHandler @ 003f8b48 */
    FUN_00850a04(&DAT_00953910);
    return;
  }
                    /* catch() { ... } // from try @ 003f8af4 with catch @ 003f8b30 */
  return;
}


/* ELF VA 0x002f8b9c | FUN_003f8b9c */

void FUN_003f8b9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* catch() { ... } // from try @ 003f8b90 with catch @ 003f8bcc */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x49;
    *param_1 = *param_1 ^ 0x75c53deb63a749b9;
  }
  return;
}


/* ELF VA 0x002f8be4 | FUN_003f8be4 */

void FUN_003f8be4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f8bf4 | FUN_003f8bf4 */

void FUN_003f8bf4(void)

{
  int iVar1;
  
  if (((DAT_00953928 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953928), iVar1 != 0)) {
                    /* try { // try from 003f8c48 to 004f8c4f has its CatchHandler @ 003f8d08 */
    DAT_00953a82 = 1;
    DAT_00953a78 = 0x45830da955963189;
    DAT_00953a80 = 0x498d;
    __cxa_atexit(FUN_003f8be4,&DAT_00953a78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953928);
    return;
  }
  return;
}


/* ELF VA 0x002f8c80 | FUN_003f8c80 */

void FUN_003f8c80(void)

{
  int iVar1;
  
  if (((DAT_00953940 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953940), iVar1 != 0)) {
    DAT_00953a92 = 1;
    DAT_00953a88 = 0xe564e98d5b92694b;
    DAT_00953a90 = 0x114b;
    __cxa_atexit(FUN_003f8d50,&DAT_00953a88,&PTR_LOOP_008764b0);
                    /* try { // try from 003f8d00 to 004f8d07 has its CatchHandler @ 003f8d08 */
                    /* catch() { ... } // from try @ 003f8c48 with catch @ 003f8d08
                       catch() { ... } // from try @ 003f8d00 with catch @ 003f8d08
                       try { // try from 003f8d08 to 004f8d43 has its CatchHandler @ 003f8be4 */
    FUN_00850a04(&DAT_00953940);
    return;
  }
                    /* try { // try from 003f8ca4 to 004f8ca7 has its CatchHandler @ 003f8d10 */
  return;
}


/* ELF VA 0x002f8d0c | FUN_003f8d0c */

void FUN_003f8d0c(ulong *param_1)

{
                    /* catch() { ... } // from try @ 003f8ca4 with catch @ 003f8d10 */
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
                    /* catch() { ... } // from try @ 003f9040 with catch @ 003f8d44 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x11;
    *param_1 = *param_1 ^ 0xa321dfb56ba3117b;
  }
  return;
}


/* ELF VA 0x002f8d50 | FUN_003f8d50 */

void FUN_003f8d50(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f8d60 | FUN_003f8d60 */

void FUN_003f8d60(void)

{
  int iVar1;
  
  if (((DAT_00953958 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953958), iVar1 != 0)) {
                    /* try { // try from 003f8da4 to 004f8da7 has its CatchHandler @ 003f9088 */
    DAT_00953aa2 = 1;
    DAT_00953a98 = 0x9410e98d5b92694b;
    DAT_00953aa0 = 0x114b;
    __cxa_atexit(FUN_003f8d50,&DAT_00953a98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953958);
    return;
  }
  return;
}


/* ELF VA 0x002f8dec | FUN_003f8dec */

void FUN_003f8dec(void)

{
  int iVar1;
  
  if (((DAT_00953970 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953970), iVar1 != 0)) {
                    /* try { // try from 003f8e40 to 004f8e43 has its CatchHandler @ 003f909c */
    DAT_00953ab2 = 1;
    DAT_00953aa8 = 0xe711e78d5b92694b;
    DAT_00953ab0 = 0x1143;
    __cxa_atexit(FUN_003f8d50,&DAT_00953aa8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953970);
    return;
  }
  return;
}


/* ELF VA 0x002f8e78 | FUN_003f8e78 */

void FUN_003f8e78(void)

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
  uStack_58 = 0xe93093ff3e969786;
  local_60 = 0xbb6597ee23a6b8a0;
  uStack_48 = 0xa02b86e839848dd3;
  uStack_50 = 0xf0308ce76b819c87;
  uStack_38 = 0xf87f88ec24918ad3;
  local_40 = 0xfc318aff2e8092d3;
  local_30 = 0x4b91989b;
  if (((DAT_00953988 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00953988), iVar2 != 0)) {
    FUN_003f8f64(&DAT_00953b30,&local_60);
    __cxa_atexit(FUN_003f9114,&DAT_00953b30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953988);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f8f64 | FUN_003f8f64 */

void FUN_003f8f64(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 003f8f90 to 004f8f97 has its CatchHandler @ 003f9040 */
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
                    /* try { // try from 003f9008 to 004f9027 has its CatchHandler @ 003f90ac */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 003f9038 to 004f903f has its CatchHandler @ 003f9088 */
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 003f8f90 with catch @ 003f9040
                       try { // try from 003f9040 to 004f90d7 has its CatchHandler @ 003f8d44 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 003f8da4 with catch @ 003f9088
                       catch() { ... } // from try @ 003f9038 with catch @ 003f9088 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 003f8e40 with catch @ 003f909c */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 003f9008 with catch @ 003f90ac */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 003f9168 with catch @ 003f90d8 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  return;
}


/* ELF VA 0x002f9114 | FUN_003f9114 */

void FUN_003f9114(undefined8 *param_1)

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


/* ELF VA 0x002f912c | FUN_003f912c */

void FUN_003f912c(void)

{
  int iVar1;
  
                    /* try { // try from 003f9168 to 004f91b7 has its CatchHandler @ 003f90d8 */
  if (((DAT_009539a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009539a0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003f9158 with catch @ 003f918c */
    DAT_00953ac2 = 1;
    DAT_00953ab8 = 0x43c7bb4c3356073f;
    DAT_00953ac0 = 0x7f37;
    __cxa_atexit(FUN_003f91f8,&DAT_00953ab8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009539a0);
    return;
  }
                    /* try { // try from 003f9158 to 004f9167 has its CatchHandler @ 003f918c */
  return;
}


/* ELF VA 0x002f91b8 | FUN_003f91b8 */

void FUN_003f91b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7f;
    *param_1 = *param_1 ^ 0x71f1fd0d05677f0f;
  }
  return;
}


/* ELF VA 0x002f91f8 | FUN_003f91f8 */

void FUN_003f91f8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f9208 | FUN_003f9208 */

void FUN_003f9208(void)

{
  int iVar1;
  
  if (((DAT_009539b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009539b8), iVar1 != 0)) {
    DAT_00953ad2 = 1;
    DAT_00953ac8 = 0x8d7d5d7745387bb1;
    DAT_00953ad0 = 0x3b5;
    __cxa_atexit(FUN_003f92d4,&DAT_00953ac8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009539b8);
    return;
  }
  return;
}


/* ELF VA 0x002f9294 | FUN_003f9294 */

void FUN_003f9294(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x81;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 3;
    *param_1 = *param_1 ^ 0xbd3b6d3573090381;
  }
  return;
}


/* ELF VA 0x002f92d4 | FUN_003f92d4 */

void FUN_003f92d4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f92e4 | FUN_003f92e4 */

void FUN_003f92e4(void)

{
  int iVar1;
  
  if (((DAT_009539d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009539d0), iVar1 != 0)) {
    DAT_00953ae2 = 1;
    DAT_00953ad8 = 0x61cee7c91bd66fd7;
                    /* try { // try from 003f9354 to 004f9363 has its CatchHandler @ 003f9388 */
    DAT_00953ae0 = 0x17d7;
    __cxa_atexit(FUN_003f93b4,&DAT_00953ad8,&PTR_LOOP_008764b0);
                    /* try { // try from 003f9364 to 004f93b3 has its CatchHandler @ 003f92d4 */
    FUN_00850a04(&DAT_009539d0);
    return;
  }
  return;
}


/* ELF VA 0x002f9370 | FUN_003f9370 */

void FUN_003f9370(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 003f9354 with catch @ 003f9388 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x17;
    *param_1 = *param_1 ^ 0x278bd1f12be717e7;
  }
  return;
}


/* ELF VA 0x002f93b4 | FUN_003f93b4 */

void FUN_003f93b4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f93c4 | FUN_003f93c4 */

void FUN_003f93c4(void)

{
  int iVar1;
  
  if (((DAT_009539e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009539e8), iVar1 != 0)) {
    DAT_00953af2 = 1;
    DAT_00953ae8 = 0x64a4e9edb118010b;
    DAT_00953af0 = 0x790b;
    __cxa_atexit(FUN_003f9498,&DAT_00953ae8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009539e8);
    return;
  }
  return;
}


/* ELF VA 0x002f9450 | FUN_003f9450 */

void FUN_003f9450(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x79;
    *param_1 = *param_1 ^ 0x5395dfd58129793b;
  }
  return;
}


/* ELF VA 0x002f9498 | FUN_003f9498 */

void FUN_003f9498(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f94a8 | FUN_003f94a8 */

void FUN_003f94a8(void)

{
  int iVar1;
  
  if (((DAT_00953a00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953a00), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003f957c with catch @ 003f94ec */
    DAT_00953b02 = 1;
    DAT_00953af8 = 0x4bb3710b93bcddf5;
    DAT_00953b00 = 0xa5fd;
    __cxa_atexit(FUN_003f957c,&DAT_00953af8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953a00);
    return;
  }
  return;
}


/* ELF VA 0x002f9534 | FUN_003f9534 */

void FUN_003f9534(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 003f956c to 004f957b has its CatchHandler @ 003f95a0 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa5;
    *param_1 = *param_1 ^ 0xf834933a38da5c5;
  }
  return;
}


/* ELF VA 0x002f957c | FUN_003f957c */

void FUN_003f957c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002f958c | FUN_003f958c */

void FUN_003f958c(long *param_1)

{
  long lVar1;
  size_t sVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  void *__ptr;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 003f956c with catch @ 003f95a0 */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((ulong)param_1[4] < 0x80) {
    puVar13 = (undefined8 *)param_1[2];
    puVar18 = (undefined8 *)param_1[3];
    puVar14 = (undefined8 *)param_1[1];
    uVar11 = (long)puVar13 - (long)puVar14;
    uVar8 = (long)puVar18 - *param_1;
    if (uVar11 < uVar8) {
      if (puVar18 == puVar13) {
        local_70 = FUN_0086ab34(0x1000);
        FUN_003f9d18(param_1,&local_70);
        puVar13 = (undefined8 *)param_1[1];
        puVar18 = (undefined8 *)param_1[2];
        puVar14 = puVar13 + 1;
        uVar17 = *puVar13;
        param_1[1] = (long)puVar14;
        if (puVar18 != (undefined8 *)param_1[3]) goto LAB_003f9a4c;
        puVar15 = (undefined8 *)*param_1;
        lVar7 = (long)puVar14 - (long)puVar15;
        if (puVar15 <= puVar14 && lVar7 != 0) goto LAB_003f95f8;
        uVar8 = (long)puVar18 - (long)puVar15 >> 2;
        if ((long)puVar18 - (long)puVar15 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) goto LAB_003f9b18;
        lVar5 = FUN_0086ab34(uVar8 * 8);
        puVar4 = (undefined8 *)(lVar5 + (uVar8 >> 2) * 8);
                    /* try { // try from 003f9788 to 004f9797 has its CatchHandler @ 003f97bc */
        lVar7 = lVar5 + uVar8 * 8;
        puVar16 = puVar4;
        if ((long)puVar18 - (long)puVar14 != 0) {
                    /* try { // try from 003f9798 to 004f97e7 has its CatchHandler @ 003f9704 */
          uVar11 = (long)puVar18 + (-0x10 - (long)puVar13);
          puVar16 = (undefined8 *)((long)puVar4 + ((long)puVar18 - (long)puVar14));
          puVar18 = puVar4;
          if ((0x47 < uVar11) &&
             (lVar1 = (uVar8 >> 2) * 8 + lVar5, 0x1f < (lVar1 - (long)puVar13) - 8U)) {
            puVar18 = (undefined8 *)(lVar1 + 0x10);
            uVar8 = (uVar11 >> 3) + 1;
            uVar12 = uVar8 & 0x3ffffffffffffffc;
            puVar14 = puVar14 + uVar12;
            puVar13 = puVar13 + 3;
            uVar11 = uVar12;
            do {
              puVar6 = puVar13 + -1;
              uVar19 = puVar13[-2];
              uVar21 = puVar13[1];
              uVar20 = *puVar13;
              uVar11 = uVar11 - 4;
              puVar13 = puVar13 + 4;
              puVar18[-1] = *puVar6;
              puVar18[-2] = uVar19;
              puVar18[1] = uVar21;
              *puVar18 = uVar20;
                    /* catch() { ... } // from try @ 003f9b70 with catch @ 003f9ae0 */
              puVar18 = puVar18 + 4;
            } while (uVar11 != 0);
            puVar18 = puVar4 + uVar12;
            if (uVar8 == uVar12) goto LAB_003f9a38;
          }
          do {
            puVar13 = puVar18 + 1;
            *puVar18 = *puVar14;
            puVar18 = puVar13;
            puVar14 = puVar14 + 1;
          } while (puVar13 != puVar16);
        }
        goto LAB_003f9a38;
      }
      local_70 = FUN_0086ab34(0x1000);
      FUN_003f9b88(param_1,&local_70);
    }
    else {
      uVar8 = (long)uVar8 >> 2;
      if (puVar18 == (undefined8 *)*param_1) {
        uVar8 = 1;
      }
      if (uVar8 >> 0x3d != 0) {
LAB_003f9b18:
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        goto LAB_003f9b84;
      }
      puVar4 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
      uVar17 = FUN_0086ab34(0x1000);
      puVar15 = puVar4 + uVar8;
      puVar18 = (undefined8 *)((long)puVar4 + uVar11);
      if (puVar18 == puVar15) {
        if (0 < (long)uVar11) {
                    /* catch() { ... } // from try @ 003f9788 with catch @ 003f97bc */
          puVar16 = (undefined8 *)((long)puVar18 - ((uVar11 >> 1) + 4 & 0xfffffffffffffff8));
          *puVar16 = uVar17;
          puVar15 = puVar18;
          puVar18 = puVar16;
          goto joined_r0x003f97d8;
        }
        uVar11 = (long)uVar11 >> 2;
        if (puVar13 == puVar14) {
          uVar11 = 1;
        }
        if (uVar11 >> 0x3d != 0) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          goto LAB_003f9b84;
        }
        puVar6 = (undefined8 *)FUN_0086ab34(uVar11 << 3);
        puVar15 = puVar6 + uVar11;
        puVar18 = puVar6 + (uVar11 >> 2);
        free(puVar4);
        puVar14 = (undefined8 *)param_1[1];
        puVar13 = (undefined8 *)param_1[2];
        puVar16 = puVar18 + 1;
        *puVar18 = uVar17;
        puVar4 = puVar6;
        if (puVar13 != puVar14) goto LAB_003f9898;
      }
      else {
        *puVar18 = uVar17;
joined_r0x003f97d8:
        puVar16 = puVar18 + 1;
        puVar6 = puVar4;
        if (puVar13 != puVar14) {
LAB_003f9898:
          do {
            puVar14 = puVar18;
            if (puVar18 == puVar6) {
              if (puVar16 < puVar15) {
                lVar7 = (long)puVar15 - (long)puVar16 >> 3;
                uVar8 = lVar7 + 2;
                if (-2 < lVar7) {
                  uVar8 = lVar7 + 1;
                }
                lVar7 = (long)puVar16 - (long)puVar18;
                sVar2 = (long)puVar16 - (long)puVar18;
                puVar16 = puVar16 + (uVar8 >> 1);
                puVar14 = (undefined8 *)((long)puVar16 - lVar7);
                puVar6 = puVar18;
                if (sVar2 != 0) {
                  memmove(puVar14,puVar18,sVar2);
                }
              }
              else {
                uVar8 = (long)puVar15 - (long)puVar18 >> 2;
                    /* catch() { ... } // from try @ 003f9988 with catch @ 003f98f4 */
                if ((long)puVar15 - (long)puVar18 == 0) {
                  uVar8 = 1;
                }
                if (uVar8 >> 0x3d != 0) {
                  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e1818();
                  }
                  goto LAB_003f9b84;
                }
                puVar6 = (undefined8 *)FUN_0086ab34(uVar8 << 3);
                uVar11 = uVar8 + 3 >> 2;
                lVar7 = (long)puVar16 - (long)puVar18;
                puVar14 = puVar6 + uVar11;
                puVar16 = puVar14;
                if (lVar7 != 0) {
                  puVar16 = (undefined8 *)((long)puVar14 + lVar7);
                  puVar15 = puVar14;
                  puVar4 = puVar18;
                  if ((0x37 < lVar7 - 8U) && (0x1f < (long)puVar6 + (uVar11 * 8 - (long)puVar18))) {
                    puVar15 = puVar18 + 2;
                    puVar4 = puVar6 + uVar11 + 2;
                    uVar11 = (lVar7 - 8U >> 3) + 1;
                    uVar10 = uVar11 & 0x3ffffffffffffffc;
                    /* try { // try from 003f9978 to 004f9987 has its CatchHandler @ 003f99ac */
                    uVar12 = uVar10;
                    do {
                      puVar9 = puVar15 + -1;
                      uVar17 = puVar15[-2];
                      uVar20 = puVar15[1];
                      uVar19 = *puVar15;
                      uVar12 = uVar12 - 4;
                    /* try { // try from 003f9988 to 004f99d7 has its CatchHandler @ 003f98f4 */
                      puVar15 = puVar15 + 4;
                      puVar4[-1] = *puVar9;
                      puVar4[-2] = uVar17;
                      puVar4[1] = uVar20;
                      *puVar4 = uVar19;
                      puVar4 = puVar4 + 4;
                    } while (uVar12 != 0);
                    puVar15 = puVar14 + uVar10;
                    puVar4 = puVar18 + uVar10;
                    if (uVar11 == uVar10) goto LAB_003f99b0;
                  }
                  do {
                    puVar9 = puVar15 + 1;
                    *puVar15 = *puVar4;
                    puVar15 = puVar9;
                    puVar4 = puVar4 + 1;
                    /* catch() { ... } // from try @ 003f9978 with catch @ 003f99ac */
                  } while (puVar9 != puVar16);
                }
LAB_003f99b0:
                puVar15 = puVar6 + uVar8;
                free(puVar18);
              }
            }
            puVar13 = puVar13 + -1;
            puVar18 = puVar14 + -1;
            *puVar18 = *puVar13;
            puVar4 = puVar6;
          } while (puVar13 != (undefined8 *)param_1[1]);
        }
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)puVar4;
      param_1[1] = (long)puVar18;
      param_1[2] = (long)puVar16;
      param_1[3] = (long)puVar15;
      if (__ptr != (void *)0x0) {
        if (*(long *)(lVar3 + 0x28) == local_68) {
          free(__ptr);
          return;
        }
        goto LAB_003f9b84;
      }
    }
  }
  else {
    puVar13 = (undefined8 *)param_1[1];
    puVar18 = (undefined8 *)param_1[2];
    param_1[4] = param_1[4] - 0x80;
    puVar14 = puVar13 + 1;
    uVar17 = *puVar13;
    param_1[1] = (long)puVar14;
    if (puVar18 == (undefined8 *)param_1[3]) {
      puVar15 = (undefined8 *)*param_1;
      lVar7 = (long)puVar14 - (long)puVar15;
      if (puVar14 < puVar15 || lVar7 == 0) {
        uVar8 = (long)puVar18 - (long)puVar15 >> 2;
        if ((long)puVar18 - (long)puVar15 == 0) {
          uVar8 = 1;
        }
        if (uVar8 >> 0x3d != 0) goto LAB_003f9b18;
        lVar5 = FUN_0086ab34(uVar8 * 8);
        puVar4 = (undefined8 *)(lVar5 + (uVar8 >> 2) * 8);
        lVar7 = lVar5 + uVar8 * 8;
        puVar16 = puVar4;
                    /* catch() { ... } // from try @ 003f9798 with catch @ 003f9704 */
        if ((long)puVar18 - (long)puVar14 != 0) {
          uVar11 = (long)puVar18 + (-0x10 - (long)puVar13);
          puVar16 = (undefined8 *)((long)puVar4 + ((long)puVar18 - (long)puVar14));
          puVar18 = puVar4;
          if ((0x47 < uVar11) &&
             (lVar1 = (uVar8 >> 2) * 8 + lVar5, 0x1f < (lVar1 - (long)puVar13) - 8U)) {
            puVar18 = (undefined8 *)(lVar1 + 0x10);
            uVar8 = (uVar11 >> 3) + 1;
            uVar12 = uVar8 & 0x3ffffffffffffffc;
            puVar14 = puVar14 + uVar12;
            puVar13 = puVar13 + 3;
            uVar11 = uVar12;
            do {
              puVar6 = puVar13 + -1;
              uVar19 = puVar13[-2];
              uVar21 = puVar13[1];
              uVar20 = *puVar13;
              uVar11 = uVar11 - 4;
              puVar13 = puVar13 + 4;
              puVar18[-1] = *puVar6;
              puVar18[-2] = uVar19;
              puVar18[1] = uVar21;
              *puVar18 = uVar20;
              puVar18 = puVar18 + 4;
            } while (uVar11 != 0);
            puVar18 = puVar4 + uVar12;
            if (uVar8 == uVar12) goto LAB_003f9a38;
          }
          do {
            puVar13 = puVar18 + 1;
            *puVar18 = *puVar14;
            puVar18 = puVar13;
            puVar14 = puVar14 + 1;
          } while (puVar13 != puVar16);
        }
LAB_003f9a38:
        *param_1 = lVar5;
        param_1[1] = (long)puVar4;
        param_1[2] = (long)puVar16;
        param_1[3] = lVar7;
        free(puVar15);
        puVar18 = (undefined8 *)param_1[2];
      }
      else {
LAB_003f95f8:
        lVar7 = lVar7 >> 3;
        lVar5 = lVar7 + 2;
        if (-2 < lVar7) {
          lVar5 = lVar7 + 1;
        }
        sVar2 = (long)puVar18 - (long)puVar14;
        puVar18 = puVar14 + -(lVar5 >> 1);
        if (sVar2 != 0) {
          memmove(puVar18,puVar14,sVar2);
          puVar14 = (undefined8 *)param_1[1];
        }
        puVar18 = (undefined8 *)((long)puVar18 + sVar2);
        param_1[1] = (long)(puVar14 + -(lVar5 >> 1));
        param_1[2] = (long)puVar18;
      }
    }
LAB_003f9a4c:
    *puVar18 = uVar17;
    param_1[2] = param_1[2] + 8;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_003f9b84:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002f9b88 | FUN_003f9b88 */

void FUN_003f9b88(long *param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  size_t __n;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *__src;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
                    /* catch() { ... } // from try @ 003f9b60 with catch @ 003f9b94 */
  puVar13 = (undefined8 *)param_1[2];
  if (puVar13 != (undefined8 *)param_1[3]) goto LAB_003f9ce4;
  puVar5 = (undefined8 *)*param_1;
  __src = (undefined8 *)param_1[1];
  if (puVar5 <= __src && (long)__src - (long)puVar5 != 0) {
    lVar7 = (long)__src - (long)puVar5 >> 3;
    lVar1 = lVar7 + 2;
    if (-2 < lVar7) {
      lVar1 = lVar7 + 1;
    }
    __n = (long)puVar13 - (long)__src;
    if (__n != 0) {
      memmove(__src + -(lVar1 >> 1),__src,__n);
      puVar13 = (undefined8 *)param_1[1];
    }
    puVar5 = puVar13 + -(lVar1 >> 1);
    puVar13 = (undefined8 *)((long)(__src + -(lVar1 >> 1)) + __n);
    param_1[1] = (long)puVar5;
    param_1[2] = (long)puVar13;
    goto LAB_003f9ce4;
  }
  uVar8 = (long)puVar13 - (long)puVar5 >> 2;
  if ((long)puVar13 - (long)puVar5 == 0) {
    uVar8 = 1;
  }
  if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar7 = FUN_0086ab34(uVar8 * 8);
  puVar3 = (undefined8 *)(lVar7 + (uVar8 >> 2) * 8);
  lVar1 = (long)puVar13 - (long)__src;
  puVar13 = puVar3;
  if (lVar1 != 0) {
    puVar13 = (undefined8 *)((long)puVar3 + lVar1);
    puVar9 = puVar3;
    if ((0x37 < lVar1 - 8U) &&
       (lVar4 = (uVar8 >> 2) * 8 + lVar7, 0x1f < (ulong)(lVar4 - (long)__src))) {
      puVar9 = __src + 2;
      puVar11 = (undefined8 *)(lVar4 + 0x10);
      uVar2 = (lVar1 - 8U >> 3) + 1;
      uVar10 = uVar2 & 0x3ffffffffffffffc;
      __src = __src + uVar10;
      uVar12 = uVar10;
      do {
        puVar6 = puVar9 + -1;
        uVar14 = puVar9[-2];
        uVar16 = puVar9[1];
        uVar15 = *puVar9;
        uVar12 = uVar12 - 4;
        puVar9 = puVar9 + 4;
        puVar11[-1] = *puVar6;
        puVar11[-2] = uVar14;
        puVar11[1] = uVar16;
        *puVar11 = uVar15;
        puVar11 = puVar11 + 4;
      } while (uVar12 != 0);
      puVar9 = puVar3 + uVar10;
      if (uVar2 == uVar10) goto LAB_003f9ccc;
    }
    do {
      puVar11 = puVar9 + 1;
      *puVar9 = *__src;
      puVar9 = puVar11;
      __src = __src + 1;
    } while (puVar11 != puVar13);
  }
LAB_003f9ccc:
  *param_1 = lVar7;
  param_1[1] = (long)puVar3;
  param_1[2] = (long)puVar13;
  param_1[3] = lVar7 + uVar8 * 8;
  if (puVar5 != (undefined8 *)0x0) {
    free(puVar5);
    puVar13 = (undefined8 *)param_1[2];
  }
LAB_003f9ce4:
  *puVar13 = *param_2;
  param_1[2] = param_1[2] + 8;
  return;
}


/* ELF VA 0x002f9d18 | FUN_003f9d18 */

void FUN_003f9d18(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *__ptr;
  undefined8 *__dest;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  __ptr = (undefined8 *)param_1[1];
  __dest = __ptr;
  if (__ptr != (undefined8 *)*param_1) goto LAB_003f9e7c;
  uVar3 = param_1[2];
  uVar11 = param_1[3];
  if (uVar3 < uVar11) {
    lVar4 = (long)(uVar11 - uVar3) >> 3;
    lVar1 = lVar4 + 2;
    if (-2 < lVar4) {
      lVar1 = lVar4 + 1;
    }
    __dest = __ptr + (lVar1 >> 1);
    if (uVar3 - (long)__ptr != 0) {
      memmove(__dest,__ptr,uVar3 - (long)__ptr);
      __ptr = (undefined8 *)param_1[2];
    }
                    /* catch() { ... } // from try @ 003f9e28 with catch @ 003f9d98 */
    param_1[1] = (long)__dest;
    param_1[2] = (long)(__ptr + (lVar1 >> 1));
    goto LAB_003f9e7c;
  }
  uVar5 = (long)(uVar11 - (long)__ptr) >> 2;
  if (uVar11 - (long)__ptr == 0) {
    uVar5 = 1;
  }
  if (uVar5 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar11 = uVar5 + 3 >> 2;
  lVar4 = FUN_0086ab34(uVar5 * 8);
  lVar1 = uVar3 - (long)__ptr;
  __dest = (undefined8 *)(lVar4 + uVar11 * 8);
  puVar6 = __dest;
  if (lVar1 != 0) {
    puVar6 = (undefined8 *)((long)__dest + lVar1);
    puVar7 = __dest;
    puVar9 = __ptr;
    if ((0x37 < lVar1 - 8U) && (lVar2 = uVar11 * 8 + lVar4, 0x1f < (ulong)(lVar2 - (long)__ptr))) {
      puVar7 = __ptr + 2;
                    /* try { // try from 003f9e18 to 004f9e27 has its CatchHandler @ 003f9e4c */
      puVar9 = (undefined8 *)(lVar2 + 0x10);
      uVar3 = (lVar1 - 8U >> 3) + 1;
      uVar10 = uVar3 & 0x3ffffffffffffffc;
                    /* try { // try from 003f9e28 to 004f9e77 has its CatchHandler @ 003f9d98 */
      uVar11 = uVar10;
      do {
        puVar8 = puVar7 + -1;
        uVar12 = puVar7[-2];
        uVar14 = puVar7[1];
        uVar13 = *puVar7;
        uVar11 = uVar11 - 4;
        puVar7 = puVar7 + 4;
        puVar9[-1] = *puVar8;
        puVar9[-2] = uVar12;
        puVar9[1] = uVar14;
        *puVar9 = uVar13;
        puVar9 = puVar9 + 4;
      } while (uVar11 != 0);
                    /* catch() { ... } // from try @ 003f9e18 with catch @ 003f9e4c */
      puVar7 = __dest + uVar10;
      puVar9 = __ptr + uVar10;
      if (uVar3 == uVar10) goto LAB_003f9e64;
    }
    do {
      puVar8 = puVar7 + 1;
      *puVar7 = *puVar9;
      puVar7 = puVar8;
      puVar9 = puVar9 + 1;
    } while (puVar8 != puVar6);
  }
LAB_003f9e64:
  *param_1 = lVar4;
  param_1[1] = (long)__dest;
  param_1[2] = (long)puVar6;
  param_1[3] = lVar4 + uVar5 * 8;
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
    __dest = (undefined8 *)param_1[1];
  }
LAB_003f9e7c:
  __dest[-1] = *param_2;
  param_1[1] = param_1[1] + -8;
  return;
}


/* ELF VA 0x002f9eac | FUN_003f9eac */

void FUN_003f9eac(long param_1,long *param_2,long param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = *(ulong *)(param_1 + 0x28);
  if (param_4 <= uVar3) {
    local_58 = (long *)(*(long *)(param_1 + 8) + (*(ulong *)(param_1 + 0x20) >> 7) * 8);
    if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
      lStack_50 = 0;
    }
    else {
      lStack_50 = *local_58 + (*(ulong *)(param_1 + 0x20) & 0x7f) * 0x20;
    }
    plVar5 = param_2;
    lVar2 = param_3;
    if (param_4 != 0) {
      param_4 = param_4 + (param_3 - *param_2 >> 5);
      if ((long)param_4 < 1) {
                    /* try { // try from 003fa014 to 004fa023 has its CatchHandler @ 003fa048 */
        uVar3 = 0x7f - param_4;
        param_4 = (ulong)~(uint)uVar3;
        lVar2 = (uVar3 >> 7) * -8;
      }
      else {
        lVar2 = (param_4 >> 7) << 3;
      }
                    /* try { // try from 003fa024 to 004fa073 has its CatchHandler @ 003f9f94 */
      plVar5 = (long *)((long)param_2 + lVar2);
      lVar2 = *(long *)((long)param_2 + lVar2) + (param_4 & 0x7f) * 0x20;
    }
    FUN_003fa450(param_2,param_3,plVar5,lVar2,&local_58);
                    /* catch() { ... } // from try @ 003fa014 with catch @ 003fa048 */
    FUN_003fa25c(param_1,local_58,lStack_50);
    goto LAB_003fa04c;
  }
  if (uVar3 == 0) {
    uVar3 = *(ulong *)(param_1 + 0x20);
    local_58 = (long *)(*(long *)(param_1 + 8) + (uVar3 >> 7) * 8);
    plVar5 = param_2;
    lVar2 = param_3;
    if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) goto LAB_003f9f7c;
LAB_003f9fd0:
    lStack_50 = *local_58 + (uVar3 & 0x7f) * 0x20;
  }
  else {
    uVar3 = uVar3 + (param_3 - *param_2 >> 5);
    if ((long)uVar3 < 1) {
      uVar4 = 0x7f - uVar3;
      uVar3 = (ulong)~(uint)uVar4;
      lVar2 = (uVar4 >> 7) * -8;
    }
    else {
      lVar2 = (uVar3 >> 7) << 3;
    }
    plVar5 = (long *)((long)param_2 + lVar2);
    lVar2 = *plVar5 + (uVar3 & 0x7f) * 0x20;
    uVar3 = *(ulong *)(param_1 + 0x20);
    local_58 = (long *)(*(long *)(param_1 + 8) + (uVar3 >> 7) * 8);
    if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) goto LAB_003f9fd0;
LAB_003f9f7c:
    lStack_50 = 0;
  }
  FUN_003fa450(param_2,param_3,plVar5,lVar2,&local_58);
  FUN_003fa07c(param_1,plVar5,lVar2,param_4 - *(long *)(param_1 + 0x28));
LAB_003fa04c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002fa07c | FUN_003fa07c */

void FUN_003fa07c(long param_1,long *param_2,byte *param_3,ulong param_4)

{
  byte *pbVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar5 = *(long *)(param_1 + 8);
  lVar6 = *(long *)(param_1 + 0x10);
  lVar10 = *(long *)(param_1 + 0x28);
  uVar3 = lVar10 + *(long *)(param_1 + 0x20);
  lVar9 = 0;
  if (lVar6 != lVar5) {
    lVar9 = (lVar6 - lVar5) * 0x10 + -1;
  }
  lVar4 = param_4 - (lVar9 - uVar3);
  if (lVar9 - uVar3 <= param_4 && lVar4 != 0) {
    FUN_003fa720(param_1,lVar4);
    lVar10 = *(long *)(param_1 + 0x28);
    lVar5 = *(long *)(param_1 + 8);
    lVar6 = *(long *)(param_1 + 0x10);
    uVar3 = *(long *)(param_1 + 0x20) + lVar10;
  }
  plVar8 = (long *)(lVar5 + (uVar3 >> 7) * 8);
  if (lVar6 == lVar5) {
    lVar9 = 0;
  }
  else {
    lVar9 = *plVar8 + (uVar3 & 0x7f) * 0x20;
  }
  plVar7 = plVar8;
  lVar5 = lVar9;
  if (param_4 != 0) {
    param_4 = param_4 + (lVar9 - *plVar8 >> 5);
    if ((long)param_4 < 1) {
      uVar3 = 0x7f - param_4;
      param_4 = (ulong)~(uint)uVar3;
      lVar5 = (uVar3 >> 7) * -8;
    }
    else {
      lVar5 = (param_4 >> 7) << 3;
    }
    plVar7 = (long *)((long)plVar8 + lVar5);
    lVar5 = *(long *)((long)plVar8 + lVar5) + (param_4 & 0x7f) * 0x20;
  }
  while( true ) {
    if (lVar9 == lVar5) {
      return;
    }
    lVar6 = lVar5;
    if (plVar8 != plVar7) {
      lVar6 = *plVar8 + 0x1000;
    }
    if (lVar9 == lVar6) {
      *(long *)(param_1 + 0x28) = lVar10;
    }
    else {
      lVar10 = 0;
      do {
        puVar2 = (undefined8 *)(lVar9 + lVar10);
        if ((*param_3 & 1) == 0) {
          uVar12 = *(undefined8 *)(param_3 + 8);
          uVar11 = *(undefined8 *)param_3;
          puVar2[2] = *(undefined8 *)(param_3 + 0x10);
          puVar2[1] = uVar12;
          *puVar2 = uVar11;
        }
        else {
          FUN_002f188c(puVar2,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
        }
        lVar4 = *param_2;
        pbVar1 = param_3 + 0x18;
        param_3 = param_3 + 0x20;
        *(undefined4 *)(lVar9 + lVar10 + 0x18) = *(undefined4 *)pbVar1;
                    /* catch() { ... } // from try @ 003fa26c with catch @ 003fa1dc */
        if ((long)param_3 - lVar4 == 0x1000) {
          param_2 = param_2 + 1;
          param_3 = (byte *)*param_2;
        }
        lVar10 = lVar10 + 0x20;
      } while (lVar9 + lVar10 != lVar6);
      lVar10 = *(long *)(param_1 + 0x28) + (lVar6 - lVar9 >> 5);
      *(long *)(param_1 + 0x28) = lVar10;
    }
    if (plVar8 == plVar7) break;
    plVar8 = plVar8 + 1;
    lVar9 = *plVar8;
  }
  return;
}


/* ELF VA 0x002fa25c | FUN_003fa25c */

void FUN_003fa25c(long param_1,long *param_2,byte *param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  byte *pbVar9;
  long *plVar10;
  byte *pbVar11;
  
                    /* try { // try from 003fa26c to 004fa2bb has its CatchHandler @ 003fa1dc */
  uVar3 = *(ulong *)(param_1 + 0x20);
  lVar4 = *(long *)(param_1 + 0x28);
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x10);
  plVar10 = (long *)(lVar1 + (uVar3 + lVar4 >> 7) * 8);
                    /* catch() { ... } // from try @ 003fa25c with catch @ 003fa290 */
  if (lVar2 == lVar1) {
    pbVar9 = (byte *)0x0;
    if (param_3 == (byte *)0x0) {
      return;
    }
  }
  else {
    pbVar9 = (byte *)(*plVar10 + (uVar3 + lVar4 & 0x7f) * 0x20);
    if (pbVar9 == param_3) {
      return;
    }
  }
  lVar5 = (long)param_3 - *param_2 >> 5;
  lVar8 = (((long)pbVar9 - *plVar10 >> 5) + ((long)plVar10 - (long)param_2) * 0x10) - lVar5;
  if (lVar8 < 1) {
    return;
  }
  plVar10 = (long *)(lVar1 + (uVar3 >> 7) * 8);
  if (lVar2 == lVar1) {
    pbVar11 = (byte *)0x0;
    if (param_3 == (byte *)0x0) goto joined_r0x003fa348;
  }
  else {
    pbVar11 = (byte *)(*plVar10 + (uVar3 & 0x7f) * 0x20);
    if (param_3 == pbVar11) goto joined_r0x003fa348;
  }
  uVar7 = lVar5 + ((long)param_2 - (long)plVar10) * 0x10;
  param_3 = pbVar11;
  if (uVar7 != (long)pbVar11 - *plVar10 >> 5) {
    if ((long)uVar7 < 1) {
      uVar6 = 0x7f - uVar7;
      uVar7 = (ulong)~(uint)uVar6;
      lVar5 = (uVar6 >> 7) * -8;
    }
    else {
      lVar5 = (uVar7 >> 7) << 3;
    }
    plVar10 = (long *)((long)plVar10 + lVar5);
    param_3 = (byte *)(*plVar10 + (uVar7 & 0x7f) * 0x20);
  }
joined_r0x003fa348:
  if (param_3 != pbVar9) {
    do {
      if ((*param_3 & 1) == 0) {
        lVar1 = (long)(param_3 + 0x20) - *plVar10;
      }
      else {
        free(*(void **)(param_3 + 0x10));
        lVar1 = (long)(param_3 + 0x20) - *plVar10;
      }
      param_3 = param_3 + 0x20;
      if (lVar1 == 0x1000) {
        plVar10 = plVar10 + 1;
        param_3 = (byte *)*plVar10;
      }
    } while (param_3 != pbVar9);
    lVar1 = *(long *)(param_1 + 8);
    lVar2 = *(long *)(param_1 + 0x10);
    uVar3 = *(ulong *)(param_1 + 0x20);
    lVar4 = *(long *)(param_1 + 0x28);
  }
  lVar4 = lVar4 - lVar8;
                    /* catch() { ... } // from try @ 003fa468 with catch @ 003fa3d8 */
  *(long *)(param_1 + 0x28) = lVar4;
  lVar5 = 0;
  if (lVar2 != lVar1) {
    lVar5 = (lVar2 - lVar1) * 0x10 + -1;
  }
  uVar3 = lVar5 - (lVar4 + uVar3);
  while (0xff < uVar3) {
    free(*(void **)(lVar2 + -8));
    lVar2 = *(long *)(param_1 + 0x10) + -8;
    *(long *)(param_1 + 0x10) = lVar2;
    lVar1 = 0;
    if (lVar2 != *(long *)(param_1 + 8)) {
      lVar1 = (lVar2 - *(long *)(param_1 + 8)) * 0x10 + -1;
    }
    uVar3 = lVar1 - (*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20));
  }
  return;
}


/* ELF VA 0x002fa450 | FUN_003fa450 */

void FUN_003fa450(long *param_1,long param_2,long *param_3,long param_4,undefined8 *param_5)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
                    /* try { // try from 003fa458 to 004fa467 has its CatchHandler @ 003fa48c */
                    /* try { // try from 003fa468 to 004fa4b7 has its CatchHandler @ 003fa3d8 */
  plVar7 = (long *)*param_5;
  lVar5 = param_5[1];
  if (param_1 == param_3) {
    if (param_2 == param_4) goto LAB_003fa6f4;
    lVar8 = *plVar7;
    while( true ) {
                    /* catch() { ... } // from try @ 003fa648 with catch @ 003fa684 */
      lVar2 = param_4 - param_2 >> 5;
      lVar8 = (lVar8 - lVar5) + 0x1000 >> 5;
      if (lVar8 <= lVar2) {
        lVar2 = lVar8;
      }
                    /* catch() { ... } // from try @ 003fa6f4 with catch @ 003fa69c */
      lVar3 = param_2;
      if (lVar2 != 0) {
        lVar3 = param_2 + lVar2 * 0x20;
        do {
          FUN_00826250(lVar5,param_2);
          puVar1 = (undefined4 *)(param_2 + 0x18);
          param_2 = param_2 + 0x20;
          *(undefined4 *)(lVar5 + 0x18) = *puVar1;
          lVar5 = lVar5 + 0x20;
        } while (param_2 != lVar3);
      }
      if (lVar3 == param_4) break;
      plVar7 = plVar7 + 1;
      lVar8 = *plVar7;
      lVar5 = lVar8;
      param_2 = lVar3;
    }
  }
  else {
                    /* catch() { ... } // from try @ 003fa458 with catch @ 003fa48c */
    lVar8 = *param_1 + 0x1000;
    if (lVar8 != param_2) {
      lVar2 = *plVar7;
      while( true ) {
        lVar3 = lVar8 - param_2 >> 5;
        lVar2 = (lVar2 - lVar5) + 0x1000 >> 5;
        if (lVar2 <= lVar3) {
          lVar3 = lVar2;
        }
        lVar6 = param_2;
        if (lVar3 != 0) {
          lVar6 = param_2 + lVar3 * 0x20;
          do {
            FUN_00826250(lVar5,param_2);
            puVar1 = (undefined4 *)(param_2 + 0x18);
            param_2 = param_2 + 0x20;
            *(undefined4 *)(lVar5 + 0x18) = *puVar1;
            lVar5 = lVar5 + 0x20;
          } while (param_2 != lVar6);
        }
        if (lVar6 == lVar8) break;
        plVar7 = plVar7 + 1;
        lVar2 = *plVar7;
        lVar5 = lVar2;
        param_2 = lVar6;
      }
      if (*plVar7 + 0x1000 == lVar5) {
        plVar7 = plVar7 + 1;
        lVar5 = *plVar7;
      }
    }
    *param_5 = plVar7;
    param_5[1] = lVar5;
    while (param_1 = param_1 + 1, param_1 != param_3) {
      lVar3 = *param_1;
      lVar2 = *plVar7;
      lVar8 = 0;
      while( true ) {
        lVar6 = lVar3 + lVar8;
        lVar4 = 0x1000 - lVar8 >> 5;
        lVar2 = (lVar2 - lVar5) + 0x1000 >> 5;
        if (lVar2 <= lVar4) {
          lVar4 = lVar2;
        }
        if (lVar4 != 0) {
          lVar4 = lVar6 + lVar4 * 0x20;
          lVar2 = lVar6;
          do {
            FUN_00826250(lVar5,lVar2);
            puVar1 = (undefined4 *)(lVar2 + 0x18);
            lVar2 = lVar2 + 0x20;
            *(undefined4 *)(lVar5 + 0x18) = *puVar1;
            lVar5 = lVar5 + 0x20;
          } while (lVar2 != lVar4);
          lVar8 = (lVar4 - lVar6) + lVar8;
        }
        if (lVar8 == 0x1000) break;
        plVar7 = plVar7 + 1;
        lVar2 = *plVar7;
        lVar5 = lVar2;
      }
      if (*plVar7 + 0x1000 == lVar5) {
        plVar7 = plVar7 + 1;
        lVar5 = *plVar7;
        *param_5 = plVar7;
        param_5[1] = lVar5;
      }
      else {
        *param_5 = plVar7;
        param_5[1] = lVar5;
      }
    }
                    /* catch() { ... } // from try @ 003fa64c with catch @ 003fa600 */
    if (*param_3 == param_4) goto LAB_003fa6f4;
    lVar2 = *plVar7;
    lVar8 = *param_3;
    while( true ) {
      lVar3 = param_4 - lVar8 >> 5;
      lVar2 = (lVar2 - lVar5) + 0x1000 >> 5;
      if (lVar2 <= lVar3) {
        lVar3 = lVar2;
      }
      lVar6 = lVar8;
      if (lVar3 != 0) {
        lVar6 = lVar8 + lVar3 * 0x20;
        do {
          FUN_00826250(lVar5,lVar8);
          puVar1 = (undefined4 *)(lVar8 + 0x18);
                    /* try { // try from 003fa648 to 004fa64b has its CatchHandler @ 003fa684 */
          lVar8 = lVar8 + 0x20;
                    /* try { // try from 003fa64c to 004fa69b has its CatchHandler @ 003fa600 */
          *(undefined4 *)(lVar5 + 0x18) = *puVar1;
          lVar5 = lVar5 + 0x20;
        } while (lVar8 != lVar6);
      }
      if (lVar6 == param_4) break;
      plVar7 = plVar7 + 1;
      lVar2 = *plVar7;
      lVar5 = lVar2;
      lVar8 = lVar6;
    }
  }
                    /* try { // try from 003fa6e4 to 004fa6f3 has its CatchHandler @ 003fa720 */
  if (*plVar7 + 0x1000 == lVar5) {
    plVar7 = plVar7 + 1;
    lVar5 = *plVar7;
  }
LAB_003fa6f4:
                    /* try { // try from 003fa6f4 to 004fa737 has its CatchHandler @ 003fa69c */
  *param_5 = plVar7;
  param_5[1] = lVar5;
  return;
}


/* ELF VA 0x002fa720 | FUN_003fa720 */

void FUN_003fa720(long *param_1,ulong param_2)

{
  size_t sVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  void *__ptr;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 003fa790 with catch @ 003fa738 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar4 = (undefined8 *)param_1[2];
  uVar11 = param_1[4];
  if ((long)puVar4 - param_1[1] == 0) {
    param_2 = param_2 + 1;
  }
  uVar10 = param_2 >> 7;
  uVar9 = uVar11 >> 7;
  if ((param_2 & 0x7f) != 0) {
    uVar10 = uVar10 + 1;
  }
  uVar21 = uVar10;
  if (uVar9 <= uVar10) {
    uVar21 = uVar9;
  }
  if (uVar9 < uVar10) {
                    /* try { // try from 003fa784 to 004fa78f has its CatchHandler @ 003fa7bc */
    lVar17 = (long)puVar4 - param_1[1] >> 3;
                    /* try { // try from 003fa790 to 004fa7d3 has its CatchHandler @ 003fa738 */
    uVar9 = uVar10 - uVar21;
    if ((ulong)((param_1[3] - *param_1 >> 3) - lVar17) < uVar9) {
      uVar10 = param_1[3] - *param_1 >> 2;
      if (uVar10 <= uVar9 + lVar17) {
        uVar10 = uVar9 + lVar17;
      }
                    /* catch() { ... } // from try @ 003fa784 with catch @ 003fa7bc */
      if (uVar10 == 0) {
                    /* catch() { ... } // from try @ 003fa954 with catch @ 003fa990 */
        puVar4 = (undefined8 *)0x0;
      }
      else {
        if (uVar10 >> 0x3d != 0) {
LAB_003fb01c:
                    /* try { // try from 003fb028 to 004fb037 has its CatchHandler @ 003fb05c */
          if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e1818();
          }
          goto LAB_003fb104;
        }
        puVar4 = (undefined8 *)FUN_0086ab34(uVar10 << 3);
      }
      puVar18 = puVar4 + uVar10;
      puVar19 = puVar4 + (lVar17 - uVar21);
      puVar20 = puVar4 + (lVar17 - uVar21);
                    /* catch() { ... } // from try @ 003fa9f4 with catch @ 003fa9a8 */
      do {
        uVar5 = FUN_0086ab34(0x1000);
        puVar6 = puVar4;
        puVar8 = puVar19;
        if (puVar20 == puVar18) {
          if (puVar19 < puVar4 || (long)puVar19 - (long)puVar4 == 0) {
                    /* catch() { ... } // from try @ 003fa9f0 with catch @ 003faa2c */
            uVar10 = (long)puVar18 - (long)puVar4 >> 2;
            if ((long)puVar18 - (long)puVar4 == 0) {
              uVar10 = 1;
            }
            if (uVar10 >> 0x3d != 0) {
                    /* try { // try from 003fb038 to 004fb087 has its CatchHandler @ 003fafa8 */
              if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                FUN_002e1818();
              }
              goto LAB_003fb104;
            }
                    /* catch() { ... } // from try @ 003faa9c with catch @ 003faa44 */
            puVar6 = (undefined8 *)FUN_0086ab34(uVar10 << 3);
            uVar14 = uVar10 >> 2;
            lVar17 = (long)puVar18 - (long)puVar19;
            puVar8 = puVar6 + uVar14;
            puVar20 = puVar8;
            if (lVar17 != 0) {
              puVar20 = (undefined8 *)((long)puVar8 + lVar17);
              puVar18 = puVar8;
              if ((0x37 < lVar17 - 8U) && (0x1f < (long)puVar6 + (uVar14 * 8 - (long)puVar19))) {
                puVar18 = puVar19 + 2;
                    /* catch() { ... } // from try @ 003faa90 with catch @ 003faac8 */
                puVar15 = puVar6 + uVar14 + 2;
                uVar14 = (lVar17 - 8U >> 3) + 1;
                uVar12 = uVar14 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 003fab70 with catch @ 003faae0 */
                puVar19 = puVar19 + uVar12;
                uVar13 = uVar12;
                do {
                  puVar16 = puVar18 + -1;
                  uVar22 = puVar18[-2];
                  uVar24 = puVar18[1];
                  uVar23 = *puVar18;
                  uVar13 = uVar13 - 4;
                  puVar18 = puVar18 + 4;
                  puVar15[-1] = *puVar16;
                  puVar15[-2] = uVar22;
                  puVar15[1] = uVar24;
                  *puVar15 = uVar23;
                  puVar15 = puVar15 + 4;
                } while (uVar13 != 0);
                puVar18 = puVar8 + uVar12;
                if (uVar14 == uVar12) goto LAB_003faaa4;
              }
              do {
                puVar15 = puVar18 + 1;
                *puVar18 = *puVar19;
                    /* try { // try from 003faa9c to 004faadf has its CatchHandler @ 003faa44 */
                puVar18 = puVar15;
                puVar19 = puVar19 + 1;
              } while (puVar15 != puVar20);
            }
LAB_003faaa4:
            puVar18 = puVar6 + uVar10;
            if (puVar4 != (undefined8 *)0x0) {
              free(puVar4);
            }
          }
          else {
            lVar7 = (long)puVar19 - (long)puVar4 >> 3;
                    /* try { // try from 003fa9f0 to 004fa9f3 has its CatchHandler @ 003faa2c */
                    /* try { // try from 003fa9f4 to 004faa43 has its CatchHandler @ 003fa9a8 */
            lVar17 = lVar7 + 2;
            if (-2 < lVar7) {
              lVar17 = lVar7 + 1;
            }
            sVar1 = (long)puVar18 - (long)puVar19;
            puVar8 = puVar18;
            if (sVar1 != 0) {
              memmove(puVar19 + -(lVar17 >> 1),puVar19,sVar1);
              puVar8 = puVar19;
            }
            puVar20 = (undefined8 *)((long)(puVar19 + -(lVar17 >> 1)) + sVar1);
            puVar8 = puVar8 + -(lVar17 >> 1);
          }
        }
        uVar9 = uVar9 - 1;
        puVar15 = puVar20 + 1;
        *puVar20 = uVar5;
        puVar4 = puVar6;
        puVar19 = puVar8;
        puVar20 = puVar15;
      } while (uVar9 != 0);
      puVar4 = (undefined8 *)param_1[1];
      puVar16 = puVar6;
      uVar10 = uVar21;
      if (0x7f < uVar11) {
        do {
          puVar6 = puVar16;
          puVar8 = puVar19;
          if (puVar20 == puVar18) {
            if (puVar19 < puVar16 || (long)puVar19 - (long)puVar16 == 0) {
              uVar11 = (long)puVar18 - (long)puVar16 >> 2;
              if ((long)puVar18 - (long)puVar16 == 0) {
                uVar11 = 1;
              }
              if (uVar11 >> 0x3d != 0) {
                if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e1818();
                }
                goto LAB_003fb104;
              }
              puVar6 = (undefined8 *)FUN_0086ab34(uVar11 << 3);
              uVar9 = uVar11 >> 2;
              lVar17 = (long)puVar18 - (long)puVar19;
              puVar8 = puVar6 + uVar9;
              puVar20 = puVar8;
              if (lVar17 != 0) {
                puVar20 = (undefined8 *)((long)puVar8 + lVar17);
                puVar18 = puVar8;
                if ((0x37 < lVar17 - 8U) && (0x1f < (long)puVar6 + (uVar9 * 8 - (long)puVar19))) {
                  puVar18 = puVar19 + 2;
                  puVar15 = puVar6 + uVar9 + 2;
                  uVar9 = (lVar17 - 8U >> 3) + 1;
                  uVar13 = uVar9 & 0x3ffffffffffffffc;
                  puVar19 = puVar19 + uVar13;
                  uVar14 = uVar13;
                  do {
                    puVar3 = puVar18 + -1;
                    uVar5 = puVar18[-2];
                    uVar23 = puVar18[1];
                    uVar22 = *puVar18;
                    uVar14 = uVar14 - 4;
                    puVar18 = puVar18 + 4;
                    puVar15[-1] = *puVar3;
                    puVar15[-2] = uVar5;
                    puVar15[1] = uVar23;
                    *puVar15 = uVar22;
                    puVar15 = puVar15 + 4;
                  } while (uVar14 != 0);
                  puVar18 = puVar8 + uVar13;
                  if (uVar9 == uVar13) goto LAB_003fac74;
                }
                do {
                  puVar15 = puVar18 + 1;
                  *puVar18 = *puVar19;
                  puVar18 = puVar15;
                  puVar19 = puVar19 + 1;
                } while (puVar15 != puVar20);
              }
LAB_003fac74:
              puVar18 = puVar6 + uVar11;
              if (puVar16 != (undefined8 *)0x0) {
                free(puVar16);
              }
            }
            else {
              lVar7 = (long)puVar19 - (long)puVar16 >> 3;
              lVar17 = lVar7 + 2;
              if (-2 < lVar7) {
                lVar17 = lVar7 + 1;
              }
              sVar1 = (long)puVar18 - (long)puVar19;
              puVar8 = puVar18;
              if (sVar1 != 0) {
                memmove(puVar19 + -(lVar17 >> 1),puVar19,sVar1);
                puVar8 = puVar19;
              }
              puVar20 = (undefined8 *)((long)(puVar19 + -(lVar17 >> 1)) + sVar1);
              puVar8 = puVar8 + -(lVar17 >> 1);
            }
          }
          uVar10 = uVar10 - 1;
          puVar15 = puVar20 + 1;
          *puVar20 = *puVar4;
                    /* catch() { ... } // from try @ 003fab60 with catch @ 003fab94 */
          puVar4 = (undefined8 *)(param_1[1] + 8);
          param_1[1] = (long)puVar4;
          puVar16 = puVar6;
          puVar19 = puVar8;
          puVar20 = puVar15;
        } while (uVar10 != 0);
      }
      puVar19 = (undefined8 *)param_1[2];
      puVar20 = puVar6;
      if (puVar19 != puVar4) {
        do {
                    /* catch() { ... } // from try @ 003fad84 with catch @ 003facf4 */
          puVar6 = puVar20;
          if (puVar8 == puVar20) {
            if (puVar15 < puVar18) {
              lVar7 = (long)puVar18 - (long)puVar15 >> 3;
              lVar17 = lVar7 + 2;
              if (-2 < lVar7) {
                lVar17 = lVar7 + 1;
              }
              puVar8 = puVar20 + (lVar17 >> 1);
              if ((long)puVar15 - (long)puVar20 != 0) {
                memmove(puVar8,puVar20,(long)puVar15 - (long)puVar20);
                puVar20 = puVar15;
              }
              puVar15 = puVar20 + (lVar17 >> 1);
            }
            else {
              uVar11 = (long)puVar18 - (long)puVar20 >> 2;
              if ((long)puVar18 - (long)puVar20 == 0) {
                uVar11 = 1;
              }
              if (uVar11 >> 0x3d != 0) {
                if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003fb028 with catch @ 003fb05c */
                  FUN_002e1818();
                }
                goto LAB_003fb104;
              }
              puVar6 = (undefined8 *)FUN_0086ab34(uVar11 << 3);
              uVar10 = uVar11 + 3 >> 2;
                    /* try { // try from 003fad74 to 004fad83 has its CatchHandler @ 003fada8 */
              lVar17 = (long)puVar15 - (long)puVar20;
              puVar8 = puVar6 + uVar10;
              puVar15 = puVar8;
              if (lVar17 != 0) {
                    /* try { // try from 003fad84 to 004fadd3 has its CatchHandler @ 003facf4 */
                puVar15 = (undefined8 *)((long)puVar8 + lVar17);
                puVar4 = puVar8;
                puVar18 = puVar20;
                    /* catch() { ... } // from try @ 003fad74 with catch @ 003fada8 */
                if ((0x37 < lVar17 - 8U) && (0x1f < (long)puVar6 + (uVar10 * 8 - (long)puVar20))) {
                  puVar4 = puVar20 + 2;
                  puVar18 = puVar6 + uVar10 + 2;
                  uVar10 = (lVar17 - 8U >> 3) + 1;
                  uVar14 = uVar10 & 0x3ffffffffffffffc;
                  uVar9 = uVar14;
                  do {
                    puVar16 = puVar4 + -1;
                    uVar5 = puVar4[-2];
                    uVar23 = puVar4[1];
                    uVar22 = *puVar4;
                    uVar9 = uVar9 - 4;
                    puVar4 = puVar4 + 4;
                    puVar18[-1] = *puVar16;
                    puVar18[-2] = uVar5;
                    puVar18[1] = uVar23;
                    *puVar18 = uVar22;
                    puVar18 = puVar18 + 4;
                  } while (uVar9 != 0);
                  puVar4 = puVar8 + uVar14;
                  puVar18 = puVar20 + uVar14;
                  if (uVar10 == uVar14) goto LAB_003fae10;
                }
                do {
                  puVar16 = puVar4 + 1;
                  *puVar4 = *puVar18;
                  puVar4 = puVar16;
                  puVar18 = puVar18 + 1;
                } while (puVar16 != puVar15);
              }
LAB_003fae10:
              puVar18 = puVar6 + uVar11;
              if (puVar20 != (undefined8 *)0x0) {
                free(puVar20);
              }
            }
          }
          puVar19 = puVar19 + -1;
          puVar8 = puVar8 + -1;
          *puVar8 = *puVar19;
          puVar20 = puVar6;
        } while (puVar19 != (undefined8 *)param_1[1]);
      }
      __ptr = (void *)*param_1;
      param_1[2] = (long)puVar15;
      param_1[3] = (long)puVar18;
      *param_1 = (long)puVar6;
      param_1[1] = (long)puVar8;
      param_1[4] = param_1[4] + uVar21 * -0x80;
      if (__ptr != (void *)0x0) {
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 003fab60 to 004fab6f has its CatchHandler @ 003fab94 */
                    /* try { // try from 003fab70 to 004fabbf has its CatchHandler @ 003faae0 */
          free(__ptr);
          return;
        }
        goto LAB_003fb104;
      }
    }
    else {
      if (uVar9 != 0) {
LAB_003fa94c:
                    /* try { // try from 003fa954 to 004fa957 has its CatchHandler @ 003fa990 */
        if (param_1[3] != param_1[2]) goto LAB_003fa958;
        uVar11 = 0;
        do {
          local_70 = FUN_0086ab34(0x1000);
          FUN_003f9d18(param_1,&local_70);
          uVar11 = uVar11 + 1;
          lVar7 = param_1[4];
          lVar17 = 0x7f;
          if (param_1[2] - param_1[1] != 8) {
            lVar17 = 0x80;
          }
          param_1[4] = lVar17 + lVar7;
        } while (uVar9 != uVar11);
        param_1[4] = lVar17 + lVar7 + uVar10 * -0x80;
        uVar21 = uVar10;
        goto joined_r0x003fae78;
      }
LAB_003fa97c:
      param_1[4] = param_1[4] + uVar21 * -0x80;
joined_r0x003fae78:
      if (uVar21 != 0) {
        puVar4 = (undefined8 *)param_1[2];
        do {
          puVar20 = (undefined8 *)param_1[1];
          puVar19 = puVar20 + 1;
          uVar5 = *puVar20;
          param_1[1] = (long)puVar19;
          if (puVar4 == (undefined8 *)param_1[3]) {
            puVar18 = (undefined8 *)*param_1;
            if (puVar19 < puVar18 || (long)puVar19 - (long)puVar18 == 0) {
              uVar11 = (long)puVar4 - (long)puVar18 >> 2;
              if ((long)puVar4 - (long)puVar18 == 0) {
                uVar11 = 1;
              }
              if (uVar11 >> 0x3d != 0) goto LAB_003fb01c;
              lVar17 = FUN_0086ab34(uVar11 * 8);
              puVar8 = (undefined8 *)(lVar17 + (uVar11 >> 2) * 8);
              puVar6 = puVar8;
              if ((long)puVar4 - (long)puVar19 != 0) {
                uVar10 = (long)puVar4 + (-0x10 - (long)puVar20);
                puVar6 = (undefined8 *)((long)puVar8 + ((long)puVar4 - (long)puVar19));
                puVar4 = puVar8;
                if ((0x47 < uVar10) &&
                   (lVar7 = lVar17 + (uVar11 >> 2) * 8, 0x1f < (lVar7 - (long)puVar20) - 8U)) {
                  puVar4 = (undefined8 *)(lVar7 + 0x10);
                  uVar10 = (uVar10 >> 3) + 1;
                  uVar14 = uVar10 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 003fb038 with catch @ 003fafa8 */
                  puVar19 = puVar19 + uVar14;
                  puVar20 = puVar20 + 3;
                  uVar9 = uVar14;
                  do {
                    puVar15 = puVar20 + -1;
                    uVar22 = puVar20[-2];
                    uVar24 = puVar20[1];
                    uVar23 = *puVar20;
                    uVar9 = uVar9 - 4;
                    puVar20 = puVar20 + 4;
                    puVar4[-1] = *puVar15;
                    puVar4[-2] = uVar22;
                    puVar4[1] = uVar24;
                    *puVar4 = uVar23;
                    puVar4 = puVar4 + 4;
                  } while (uVar9 != 0);
                  puVar4 = puVar8 + uVar14;
                  if (uVar10 == uVar14) goto LAB_003fae84;
                }
                do {
                  puVar20 = puVar4 + 1;
                  *puVar4 = *puVar19;
                  puVar4 = puVar20;
                  puVar19 = puVar19 + 1;
                } while (puVar20 != puVar6);
              }
LAB_003fae84:
              *param_1 = lVar17;
              param_1[1] = (long)puVar8;
              param_1[2] = (long)puVar6;
              param_1[3] = lVar17 + uVar11 * 8;
              free(puVar18);
              puVar4 = (undefined8 *)param_1[2];
            }
            else {
              lVar7 = (long)puVar19 - (long)puVar18 >> 3;
              lVar17 = lVar7 + 2;
              if (-2 < lVar7) {
                lVar17 = lVar7 + 1;
              }
              sVar1 = (long)puVar4 - (long)puVar19;
              if (sVar1 != 0) {
                memmove(puVar19 + -(lVar17 >> 1),puVar19,sVar1);
                puVar4 = (undefined8 *)param_1[1];
              }
              puVar20 = puVar4 + -(lVar17 >> 1);
              puVar4 = (undefined8 *)((long)(puVar19 + -(lVar17 >> 1)) + sVar1);
              param_1[1] = (long)puVar20;
              param_1[2] = (long)puVar4;
            }
          }
          *puVar4 = uVar5;
          uVar21 = uVar21 - 1;
          puVar4 = (undefined8 *)(param_1[2] + 8);
          param_1[2] = (long)puVar4;
        } while (uVar21 != 0);
      }
    }
  }
  else {
                    /* catch() { ... } // from try @ 003fa820 with catch @ 003fa7d4 */
    param_1[4] = uVar11 + uVar21 * -0x80;
    for (; uVar21 != 0; uVar21 = uVar21 - 1) {
      puVar20 = (undefined8 *)param_1[1];
                    /* try { // try from 003fa81c to 004fa81f has its CatchHandler @ 003fa858 */
                    /* try { // try from 003fa820 to 004fa86f has its CatchHandler @ 003fa7d4 */
      puVar19 = puVar20 + 1;
      uVar5 = *puVar20;
      param_1[1] = (long)puVar19;
      if (puVar4 == (undefined8 *)param_1[3]) {
        puVar18 = (undefined8 *)*param_1;
        if (puVar19 < puVar18 || (long)puVar19 - (long)puVar18 == 0) {
          uVar11 = (long)puVar4 - (long)puVar18 >> 2;
          if ((long)puVar4 - (long)puVar18 == 0) {
            uVar11 = 1;
          }
          if (uVar11 >> 0x3d != 0) goto LAB_003fb01c;
          lVar17 = FUN_0086ab34(uVar11 * 8);
          puVar8 = (undefined8 *)(lVar17 + (uVar11 >> 2) * 8);
          puVar6 = puVar8;
          if ((long)puVar4 - (long)puVar19 != 0) {
                    /* try { // try from 003fa8b8 to 004fa8bb has its CatchHandler @ 003fa8f4 */
                    /* try { // try from 003fa8bc to 004fa90b has its CatchHandler @ 003fa870 */
            uVar10 = (long)puVar4 + (-0x10 - (long)puVar20);
            puVar6 = (undefined8 *)((long)puVar8 + ((long)puVar4 - (long)puVar19));
            puVar4 = puVar8;
            if ((0x47 < uVar10) &&
               (lVar7 = lVar17 + (uVar11 >> 2) * 8, 0x1f < (lVar7 - (long)puVar20) - 8U)) {
                    /* catch() { ... } // from try @ 003fa8b8 with catch @ 003fa8f4 */
              puVar4 = (undefined8 *)(lVar7 + 0x10);
              uVar10 = (uVar10 >> 3) + 1;
              uVar14 = uVar10 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 003fa958 with catch @ 003fa90c */
              puVar19 = puVar19 + uVar14;
              puVar20 = puVar20 + 3;
              uVar9 = uVar14;
              do {
                puVar15 = puVar20 + -1;
                uVar22 = puVar20[-2];
                uVar24 = puVar20[1];
                uVar23 = *puVar20;
                uVar9 = uVar9 - 4;
                puVar20 = puVar20 + 4;
                puVar4[-1] = *puVar15;
                puVar4[-2] = uVar22;
                puVar4[1] = uVar24;
                *puVar4 = uVar23;
                puVar4 = puVar4 + 4;
              } while (uVar9 != 0);
              puVar4 = puVar8 + uVar14;
              if (uVar10 == uVar14) goto LAB_003fa7e4;
            }
            do {
              puVar20 = puVar4 + 1;
              *puVar4 = *puVar19;
              puVar4 = puVar20;
              puVar19 = puVar19 + 1;
            } while (puVar20 != puVar6);
          }
LAB_003fa7e4:
          *param_1 = lVar17;
          param_1[1] = (long)puVar8;
          param_1[2] = (long)puVar6;
          param_1[3] = lVar17 + uVar11 * 8;
          free(puVar18);
          puVar4 = (undefined8 *)param_1[2];
        }
        else {
          lVar7 = (long)puVar19 - (long)puVar18 >> 3;
          lVar17 = lVar7 + 2;
          if (-2 < lVar7) {
            lVar17 = lVar7 + 1;
          }
          sVar1 = (long)puVar4 - (long)puVar19;
                    /* catch() { ... } // from try @ 003fa81c with catch @ 003fa858 */
          if (sVar1 != 0) {
            memmove(puVar19 + -(lVar17 >> 1),puVar19,sVar1);
            puVar4 = (undefined8 *)param_1[1];
          }
                    /* catch() { ... } // from try @ 003fa8bc with catch @ 003fa870 */
          puVar20 = puVar4 + -(lVar17 >> 1);
          puVar4 = (undefined8 *)((long)(puVar19 + -(lVar17 >> 1)) + sVar1);
          param_1[1] = (long)puVar20;
          param_1[2] = (long)puVar4;
        }
      }
      *puVar4 = uVar5;
      puVar4 = (undefined8 *)(param_1[2] + 8);
      param_1[2] = (long)puVar4;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_003fb104:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_003fa958:
                    /* try { // try from 003fa958 to 004fa9a7 has its CatchHandler @ 003fa90c */
  local_70 = FUN_0086ab34(0x1000);
  FUN_003f9b88(param_1,&local_70);
  uVar9 = uVar9 - 1;
  uVar10 = uVar10 - 1;
  if (uVar9 == 0) goto LAB_003fa97c;
  goto LAB_003fa94c;
}


/* ELF VA 0x002fb10c | FUN_003fb10c */

undefined8 * FUN_003fb10c(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *__ptr;
  undefined8 *puVar4;
  long lVar5;
  byte *pbVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  
  puVar3 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar9 = (long)__ptr - (long)puVar3 >> 5;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3b != 0) {
    FUN_003fb29c(param_1);
LAB_003fb298:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar7 = param_1[2] - (long)puVar3 >> 4;
  if (uVar7 <= uVar1) {
    uVar7 = uVar1;
  }
  if (0x7fffffffffffffdf < (ulong)(param_1[2] - (long)puVar3)) {
    uVar7 = 0x7ffffffffffffff;
  }
  if (uVar7 == 0) {
    lVar5 = 0;
  }
  else {
    if (uVar7 >> 0x3b != 0) goto LAB_003fb298;
    lVar5 = FUN_0086ab34(uVar7 << 5);
  }
  puVar10 = (undefined8 *)(lVar5 + lVar9 * 0x20);
  lVar5 = lVar5 + uVar7 * 0x20;
  puVar2 = puVar10 + 4;
  puVar10[1] = 0;
  *puVar10 = 0;
  puVar10[3] = 0;
  puVar10[2] = 0;
  if (__ptr == puVar3) {
    *param_1 = (long)puVar10;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar5;
  }
  else {
    lVar9 = 0;
    do {
                    /* catch() { ... } // from try @ 003fb234 with catch @ 003fb1a0 */
      lVar8 = lVar9 + -0x20;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x18) = 0;
      *(undefined8 *)((long)puVar10 + lVar9 + -0x10) = 0;
      uVar14 = *(undefined8 *)((long)__ptr + lVar9 + -0x20);
      *(undefined8 *)((long)puVar10 + lVar9 + -0x18) = *(undefined8 *)((long)__ptr + lVar9 + -0x18);
      *(undefined8 *)((long)puVar10 + lVar9 + -0x20) = uVar14;
      uVar13 = *(undefined4 *)((long)__ptr + lVar9 + -8);
      *(undefined8 *)((long)puVar10 + lVar9 + -0x10) = *(undefined8 *)((long)__ptr + lVar9 + -0x10);
      *(undefined8 *)((long)__ptr + lVar9 + -0x20) = 0;
      *(undefined8 *)((long)__ptr + lVar9 + -0x18) = 0;
      *(undefined8 *)((long)__ptr + lVar9 + -0x10) = 0;
      *(undefined4 *)((long)puVar10 + lVar9 + -8) = uVar13;
      lVar9 = lVar8;
    } while ((undefined8 *)((long)__ptr + lVar8) != puVar3);
    puVar3 = (undefined8 *)*param_1;
    __ptr = (undefined8 *)param_1[1];
    *param_1 = (long)puVar10 + lVar8;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar5;
    puVar10 = __ptr;
    while (puVar4 = puVar10, puVar4 != puVar3) {
      puVar10 = puVar4 + -4;
      pbVar11 = (byte *)*puVar10;
      __ptr = puVar3;
      if (pbVar11 != (byte *)0x0) {
        pbVar6 = (byte *)puVar4[-3];
                    /* try { // try from 003fb224 to 004fb233 has its CatchHandler @ 003fb258 */
        pbVar12 = pbVar11;
        if (pbVar6 != pbVar11) {
          do {
            pbVar12 = pbVar6 + -0x20;
            if ((*pbVar12 & 1) != 0) {
              free(*(void **)(pbVar6 + -0x10));
            }
                    /* try { // try from 003fb234 to 004fb283 has its CatchHandler @ 003fb1a0 */
            pbVar6 = pbVar12;
          } while (pbVar12 != pbVar11);
          pbVar12 = (byte *)*puVar10;
        }
        puVar4[-3] = pbVar11;
        free(pbVar12);
      }
    }
  }
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x002fb29c | FUN_003fb29c */

void FUN_003fb29c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x002fb2b4 | FUN_003fb2b4 */

void FUN_003fb2b4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x002fb2cc | _INIT_23 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_23(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_00953734,&PTR_LOOP_008764b0);
  DAT_00953768 = 0;
  _DAT_00953760 = 0;
  uRam0000000000953778 = 0;
  _DAT_00953770 = 0;
  DAT_00953788 = 0;
  DAT_00953780 = 0;
  __cxa_atexit(FUN_003f470c,&DAT_00953760,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x002fb32c | FUN_003fb32c */

void FUN_003fb32c(void)

{
  return;
}


/* ELF VA 0x002fb334 | FUN_003fb334 */

void FUN_003fb334(long param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = DAT_0095fff0;
  if (param_1 != 0) {
    if (((DAT_00953bf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00953bf8), iVar2 != 0)) {
      FUN_003fb4f4();
      DAT_00953bf0 = FUN_003fb578(&DAT_00953c20);
      FUN_00850a04(&DAT_00953bf8);
    }
    lVar3 = FUN_007a715c(DAT_00953bf0);
                    /* catch() { ... } // from try @ 003fb418 with catch @ 003fb388 */
                    /* WARNING: Could not recover jumptable at 0x003fb39c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(lVar3 + lVar1))(param_1,param_2);
    return;
  }
  return;
}


/* ELF VA 0x002fb404 | FUN_003fb404 */

void FUN_003fb404(uint param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
                    /* try { // try from 003fb408 to 004fb417 has its CatchHandler @ 003fb43c */
  lVar1 = DAT_0095fff0;
                    /* try { // try from 003fb418 to 004fb467 has its CatchHandler @ 003fb388 */
  if (((DAT_00953c10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00953c10), iVar2 != 0)) {
    FUN_003fb5c0();
    DAT_00953c08 = FUN_003fb644(&DAT_00953c30);
    FUN_00850a04(&DAT_00953c10);
  }
                    /* catch() { ... } // from try @ 003fb408 with catch @ 003fb43c */
  lVar3 = FUN_007a715c(DAT_00953c08);
                    /* WARNING: Could not recover jumptable at 0x003fb458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(lVar3 + lVar1))(param_1 & 1);
  return;
}


/* ELF VA 0x002fb4ac | FUN_003fb4ac */

bool FUN_003fb4ac(void)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = (long *)FUN_003fbff8();
  bVar1 = false;
  if (plVar2 != (long *)0x0) {
    if (*plVar2 == 0) {
      return false;
    }
    lVar3 = (**(code **)(*plVar2 + 0x50))();
    bVar1 = lVar3 != 0;
  }
  return bVar1;
}


/* ELF VA 0x002fb4f4 | FUN_003fb4f4 */

void FUN_003fb4f4(void)

{
  int iVar1;
  
  if (((DAT_00953c00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953c00), iVar1 != 0)) {
    DAT_00953c28 = 0x1c5;
    DAT_00953c20 = 0xdffe88b798970bf5;
    __cxa_atexit(FUN_003fb5b0,&DAT_00953c20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953c00);
    return;
  }
  return;
}


/* ELF VA 0x002fb578 | FUN_003fb578 */

void FUN_003fb578(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc5;
    *param_1 = *param_1 ^ 0xefc7bf81a1d573c5;
  }
  return;
}


/* ELF VA 0x002fb5b0 | FUN_003fb5b0 */

void FUN_003fb5b0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002fb5c0 | FUN_003fb5c0 */

void FUN_003fb5c0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003fb660 with catch @ 003fb5d0 */
  if (((DAT_00953c18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953c18), iVar1 != 0)) {
    DAT_00953c38 = 0x199;
    DAT_00953c30 = 0xf73c416652ef3fa9;
    __cxa_atexit(FUN_003fb678,&DAT_00953c30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953c18);
    return;
  }
  return;
}


/* ELF VA 0x002fb644 | FUN_003fb644 */

void FUN_003fb644(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* try { // try from 003fb650 to 004fb65f has its CatchHandler @ 003fb684 */
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 003fb660 to 004fb6af has its CatchHandler @ 003fb5d0 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x99;
    *param_1 = *param_1 ^ 0xc77f77236bad4799;
  }
  return;
}


/* ELF VA 0x002fb678 | FUN_003fb678 */

void FUN_003fb678(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 003fb650 with catch @ 003fb684 */
  return;
}


/* ELF VA 0x002fb688 | FUN_003fb688 */

/* WARNING: Type propagation algorithm not settling */

void FUN_003fb688(long param_1)

{
  long *plVar1;
  undefined1 *puVar2;
  byte bVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  bool bVar7;
  undefined1 *puVar8;
  long *plVar9;
  char *pcVar10;
  ulong uVar11;
  ulong local_158;
  ulong local_150;
  char local_13c;
  char local_13b;
  byte local_128;
  void *local_118;
  byte local_108;
  void *local_f8;
  void *local_f0;
  void *local_e8;
  ulong local_d8;
  ulong local_d0;
  long local_c8;
  char local_bc;
  byte local_a8;
  void *local_98;
  byte local_88;
  undefined1 auStack_87 [7];
  ulong local_80;
  undefined1 *local_78;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  if (param_1 == 0) goto LAB_003fba1c;
  FUN_00828d90(&DAT_00953c48);
  if (DAT_00953c40 != param_1) {
    FUN_0080ec5c(&local_f0);
    FUN_0080f080(&local_158,param_1 + 0x3ae4e48,&local_f0);
    FUN_0080f080(&local_d8,(long *)(param_1 + 0x1726bb4),&local_f0);
    bVar7 = false;
    if ((((local_d8 != 0) && (local_d0 != 0)) && (bVar7 = false, local_c8 != 0)) &&
       (local_bc != '\0')) {
      bVar7 = false;
      if ((local_d8 <= param_1 + 0x1726bcbU) && (param_1 + 0x1726bcbU < local_d0)) {
        puVar2 = auStack_87;
        uVar11 = (ulong)(local_88 >> 1);
        if ((local_88 & 1) != 0) {
          puVar2 = local_78;
          uVar11 = local_80;
        }
        if ((long)uVar11 < 0x18) {
LAB_003fb784:
          bVar7 = false;
        }
        else {
          plVar1 = (long *)(puVar2 + uVar11);
          puVar8 = puVar2;
          do {
            plVar9 = memchr(puVar8,0x6c,uVar11 - 0x17);
            if (plVar9 == (long *)0x0) goto LAB_003fb784;
            if ((*plVar9 == 0x6b63616c6262696c && plVar9[1] == 0x632d616973737572) &&
                plVar9[2] == 0x6f732e746e65696c) {
              bVar7 = false;
                    /* catch() { ... } // from try @ 003fbbe4 with catch @ 003fbb54 */
              if ((plVar9 != plVar1) && ((long)plVar9 - (long)puVar2 != -1)) {
                bVar7 = (*(long *)(param_1 + 0x1726bb4) == -0x56f584022efc7c01 &&
                        *(long *)(param_1 + 0x1726bbc) == -0x56f3a80956f4a008) &&
                        *(long *)(param_1 + 0x1726bc4) == -0x6efd7c0256f2b00c;
              }
              break;
            }
            puVar8 = (undefined1 *)((long)plVar9 + 1);
            bVar7 = false;
            uVar11 = (long)plVar1 - (long)puVar8;
          } while (0x17 < (long)uVar11);
        }
      }
    }
    if ((local_88 & 1) == 0) {
      if ((local_a8 & 1) == 0) goto LAB_003fb798;
LAB_003fb7b0:
      free(local_98);
      if (bVar7) goto LAB_003fb7bc;
LAB_003fb96c:
      pcVar10 = "cdn_guard:unsupported_client_skipped";
    }
    else {
      free(local_78);
      if ((local_a8 & 1) != 0) goto LAB_003fb7b0;
LAB_003fb798:
      if (!bVar7) goto LAB_003fb96c;
LAB_003fb7bc:
      FUN_0080f080(&local_d8,(long *)(param_1 + 0x1741d04),&local_f0);
      bVar7 = false;
      if ((((local_d8 != 0) && (local_d0 != 0)) && (bVar7 = false, local_c8 != 0)) &&
         (local_bc != '\0')) {
        bVar7 = false;
        if ((local_d8 <= param_1 + 0x1741d2bU) && (param_1 + 0x1741d2bU < local_d0)) {
          puVar2 = auStack_87;
          uVar11 = (ulong)(local_88 >> 1);
          if ((local_88 & 1) != 0) {
            puVar2 = local_78;
            uVar11 = local_80;
          }
          if ((long)uVar11 < 0x18) {
LAB_003fb844:
            bVar7 = false;
          }
          else {
            plVar1 = (long *)(puVar2 + uVar11);
            puVar8 = puVar2;
            do {
              plVar9 = memchr(puVar8,0x6c,uVar11 - 0x17);
              if (plVar9 == (long *)0x0) goto LAB_003fb844;
              if ((*plVar9 == 0x6b63616c6262696c && plVar9[1] == 0x632d616973737572) &&
                  plVar9[2] == 0x6f732e746e65696c) {
                bVar7 = false;
                if ((plVar9 != plVar1) && ((long)plVar9 - (long)puVar2 != -1)) {
                    /* try { // try from 003fbbd4 to 004fbbe3 has its CatchHandler @ 003fbc08 */
                    /* try { // try from 003fbbe4 to 004fbc33 has its CatchHandler @ 003fbb54 */
                    /* catch() { ... } // from try @ 003fbbd4 with catch @ 003fbc08 */
                  bVar7 = (((*(long *)(param_1 + 0x1741d04) == 0x5280004939579788 &&
                            *(long *)(param_1 + 0x1741d0c) == 0x34000048b90e4b69) &&
                           *(long *)(param_1 + 0x1741d14) == -0xffee2ffc6e86861) &&
                          *(long *)(param_1 + 0x1741d1c) == -0x68006c5a6ee87000) &&
                          *(long *)(param_1 + 0x1741d24) == 0x17ffff8c3917979a;
                }
                break;
              }
              puVar8 = (undefined1 *)((long)plVar9 + 1);
              bVar7 = false;
              uVar11 = (long)plVar1 - (long)puVar8;
            } while (0x17 < (long)uVar11);
          }
        }
      }
      if ((local_88 & 1) != 0) {
        free(local_78);
      }
      if ((local_a8 & 1) != 0) {
        free(local_98);
      }
      if (!bVar7) goto LAB_003fb96c;
      FUN_0080f080(&local_d8,(long *)(param_1 + 0x1727f48),&local_f0);
      bVar7 = true;
      if (((((local_d8 != 0) && (local_d0 != 0)) && (local_c8 != 0)) &&
          ((local_bc != '\0' && (local_d8 <= param_1 + 0x1727f57U)))) &&
         (param_1 + 0x1727f57U < local_d0)) {
        puVar2 = auStack_87;
        uVar11 = (ulong)(local_88 >> 1);
        if ((local_88 & 1) != 0) {
          puVar2 = local_78;
          uVar11 = local_80;
        }
        if (0x17 < (long)uVar11) {
          plVar1 = (long *)(puVar2 + uVar11);
          puVar8 = puVar2;
          do {
            plVar9 = memchr(puVar8,0x6c,uVar11 - 0x17);
            if (plVar9 == (long *)0x0) {
              bVar7 = true;
              break;
            }
                    /* catch() { ... } // from try @ 003fb9b4 with catch @ 003fb924 */
            if ((*plVar9 == 0x6b63616c6262696c && plVar9[1] == 0x632d616973737572) &&
                plVar9[2] == 0x6f732e746e65696c) {
              bVar7 = true;
              if ((plVar9 != plVar1) && ((long)plVar9 - (long)puVar2 != -1)) {
                bVar7 = *(long *)(param_1 + 0x1727f48) != 0x5280006990004a88 ||
                        *(long *)(param_1 + 0x1727f50) != -0x46fffef606bb0ef8;
              }
              break;
            }
            puVar8 = (undefined1 *)((long)plVar9 + 1);
            uVar11 = (long)plVar1 - (long)puVar8;
          } while (0x17 < (long)uVar11);
        }
      }
      if ((local_88 & 1) == 0) {
        if ((local_a8 & 1) == 0) goto LAB_003fbc94;
LAB_003fbcc0:
        free(local_98);
        if (local_13c == '\0') {
          bVar7 = true;
        }
      }
      else {
        free(local_78);
        if ((local_a8 & 1) != 0) goto LAB_003fbcc0;
LAB_003fbc94:
        if (local_13c == '\0') {
          bVar7 = true;
        }
      }
      pcVar10 = "cdn_guard:unsupported_client_skipped";
      if ((((!bVar7) && (pcVar10 = "cdn_guard:unsupported_client_skipped", local_13b != '\0')) &&
          (local_158 <= param_1 + 0x3ae4e4bU)) && (param_1 + 0x3ae4e4bU < local_150)) {
        pcVar10 = "cdn_guard:native_order_verified";
        DAT_00953c40 = param_1;
      }
    }
    FUN_007a5654(pcVar10);
    if ((local_108 & 1) != 0) {
      free(local_f8);
    }
    pvVar5 = local_f0;
    if ((local_128 & 1) != 0) {
                    /* try { // try from 003fb9a4 to 004fb9b3 has its CatchHandler @ 003fb9d8 */
      free(local_118);
      pvVar5 = local_f0;
    }
    local_f0 = pvVar5;
    pvVar6 = local_e8;
    if (pvVar5 != (void *)0x0) {
      for (; pvVar6 != pvVar5; pvVar6 = (void *)((long)pvVar6 + -0x68)) {
                    /* catch() { ... } // from try @ 003fb9a4 with catch @ 003fb9d8 */
        if ((*(byte *)((long)pvVar6 + -0x18) & 1) == 0) {
          bVar3 = *(byte *)((long)pvVar6 + -0x38);
        }
        else {
          free(*(void **)((long)pvVar6 + -8));
          bVar3 = *(byte *)((long)pvVar6 + -0x38);
        }
        if ((bVar3 & 1) != 0) {
          free(*(void **)((long)pvVar6 + -0x28));
        }
      }
      free(local_f0);
    }
  }
  FUN_00828dbc(&DAT_00953c48);
LAB_003fba1c:
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002fbd68 | _INIT_24 */

void _INIT_24(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_00953c48,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x002fbd88 | FUN_003fbd88 */

bool FUN_003fbd88(void)

{
  bool bVar1;
  int iVar2;
  
                    /* catch() { ... } // from try @ 003fbe20 with catch @ 003fbd90 */
  if (DAT_0095fff0 != 0) {
                    /* catch() { ... } // from try @ 003fbe10 with catch @ 003fbe44 */
    if (((DAT_00953c78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00953c78), iVar2 != 0)) {
      __cxa_atexit(FUN_00828d70,&DAT_00953c88,&PTR_LOOP_008764b0);
      FUN_00850a04(&DAT_00953c78);
    }
    FUN_00828d90(&DAT_00953c88);
    if (DAT_00953c80 != DAT_0095fff0) {
      DAT_00953c70 = '\0';
      dl_iterate_phdr(FUN_003fbe90,&DAT_00953c70);
      DAT_00953c80 = DAT_0095fff0;
    }
    bVar1 = DAT_00953c70 != '\0';
                    /* try { // try from 003fbe10 to 004fbe1f has its CatchHandler @ 003fbe44 */
    FUN_00828dbc(&DAT_00953c88);
                    /* try { // try from 003fbe20 to 004fbe6f has its CatchHandler @ 003fbd90 */
    return bVar1;
  }
  return false;
}


/* ELF VA 0x002fbe90 | FUN_003fbe90 */

undefined8 FUN_003fbe90(long *param_1,undefined8 param_2,undefined1 *param_3)

{
  uint *puVar1;
  int *piVar2;
  ushort uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  lVar10 = *param_1;
  if (lVar10 != DAT_0095fff0) {
    return 0;
  }
  uVar3 = *(ushort *)(param_1 + 3);
  if ((ulong)uVar3 != 0) {
    lVar9 = param_1[2];
    uVar11 = 0;
    do {
      if (*(int *)(lVar9 + uVar11 * 0x38) == 4) {
        lVar4 = lVar9 + uVar11 * 0x38;
        uVar12 = *(ulong *)(lVar4 + 0x28);
        if (0xb < uVar12) {
          lVar6 = 0;
          uVar5 = 0xc;
          lVar4 = *(long *)(lVar4 + 0x10) + lVar10;
          do {
            puVar1 = (uint *)(lVar4 + lVar6);
            uVar7 = (ulong)*puVar1 + 3 & 0x1fffffffc;
            uVar8 = (ulong)puVar1[1] + 3 & 0x1fffffffc;
            if (uVar12 - uVar5 < uVar7 || (uVar12 - uVar5) - uVar7 < uVar8) break;
            if ((((*puVar1 == 4) && (puVar1[2] == 3)) &&
                (piVar2 = (int *)(lVar4 + uVar5), *piVar2 == 0x554e47)) &&
               ((puVar1[1] == 0x14 &&
                ((*(long *)(piVar2 + 1) == -0x7f9de2839ad78e30 &&
                 *(long *)(piVar2 + 3) == 0x2aaff6633eff6a66) && piVar2[5] == -0x7fdccca)))) {
              *param_3 = 1;
            }
            lVar6 = uVar7 + uVar5 + uVar8;
            uVar5 = lVar6 + 0xc;
          } while (uVar5 <= uVar12);
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar3);
  }
  return 1;
}


/* ELF VA 0x002fbfe0 | FUN_003fbfe0 */

long FUN_003fbfe0(long param_1)

{
  return DAT_0095fff0 + param_1;
}


/* ELF VA 0x002fbff8 | FUN_003fbff8 */

void FUN_003fbff8(undefined4 param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_1;
  uVar2 = FUN_003fbd88();
  if ((uVar2 & 1) == 0) {
    uVar3 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 003fc0bc with catch @ 003fc02c */
    uVar3 = (*(code *)(DAT_0095fff0 + 0xa79144))(&local_2c);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


/* ELF VA 0x002fc070 | FUN_003fc070 */

undefined1  [16] FUN_003fc070(ulong param_1)

{
  byte bVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  if (param_1 == 0) {
    return ZEXT816(0);
  }
  uVar2 = FUN_003fbd88();
                    /* try { // try from 003fc0ac to 004fc0bb has its CatchHandler @ 003fc0e0 */
  if (((uVar2 & 1) != 0) && (puVar3 = *(ulong **)(DAT_0095fff0 + 0x2f932e8), puVar3 != (ulong *)0x0)
     ) {
    uVar2 = *puVar3;
                    /* try { // try from 003fc0bc to 004fc10b has its CatchHandler @ 003fc02c */
    if ((param_1 < uVar2) || ((uVar2 == 0 || (puVar3[1] == 0)))) {
      return ZEXT816(0);
    }
                    /* catch() { ... } // from try @ 003fc0ac with catch @ 003fc0e0 */
    if ((0xfffe795f < (uint)puVar3[2] - 0x186a1) &&
       (uVar4 = (param_1 - uVar2) / 0x9d8, (param_1 - uVar2) % 0x9d8 == 0 && uVar4 < (uint)puVar3[2]
       )) {
      bVar1 = *(byte *)(uVar4 + puVar3[1]);
      uVar2 = uVar4 & 0xffffffff | (ulong)bVar1 << 0x20;
      if ((char)bVar1 < '\0') {
        puVar3 = (ulong *)0x0;
        uVar2 = 0;
      }
      auVar5._8_8_ = uVar2;
      auVar5._0_8_ = puVar3;
      return auVar5;
    }
  }
  return ZEXT816(0);
}


/* ELF VA 0x002fc17c | FUN_003fc17c */

bool FUN_003fc17c(ulong param_1,long *param_2)

{
  byte bVar1;
  bool bVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  
  if (*param_2 == 0) {
                    /* try { // try from 003fc27c to 004fc28b has its CatchHandler @ 003fc2b0 */
    return false;
  }
  if (((param_1 != 0) && (uVar3 = FUN_003fbd88(), (uVar3 & 1) != 0)) &&
     (puVar5 = *(ulong **)(DAT_0095fff0 + 0x2f932e8), puVar5 != (ulong *)0x0)) {
    uVar3 = *puVar5;
    puVar4 = (ulong *)0x0;
    if (((param_1 < uVar3) || (uVar3 == 0)) || (puVar5[1] == 0)) {
      uVar6 = 0;
      goto LAB_003fc23c;
    }
    uVar6 = 0;
    if ((uint)puVar5[2] - 0x186a1 < 0xfffe7960) goto LAB_003fc23c;
                    /* catch() { ... } // from try @ 003fc28c with catch @ 003fc204 */
    uVar6 = (param_1 - uVar3) / 0x9d8;
    if ((param_1 - uVar3) % 0x9d8 == 0 && uVar6 < (uint)puVar5[2]) {
      bVar1 = *(byte *)(uVar6 + puVar5[1]);
                    /* try { // try from 003fc28c to 004fc2db has its CatchHandler @ 003fc204 */
      uVar6 = uVar6 & 0xffffffff | (ulong)bVar1 << 0x20;
      puVar4 = puVar5;
      if ((char)bVar1 < '\0') {
        puVar4 = (ulong *)0x0;
        uVar6 = 0;
      }
      goto LAB_003fc23c;
    }
  }
  uVar6 = 0;
  puVar4 = (ulong *)0x0;
LAB_003fc23c:
  bVar2 = false;
  if ((puVar4 == (ulong *)*param_2) && ((int)param_2[1] == (int)uVar6)) {
    bVar2 = (uint)*(byte *)((long)param_2 + 0xc) == (uint)(uVar6 >> 0x20);
  }
  return bVar2;
}


/* ELF VA 0x002fc2a8 | FUN_003fc2a8 */

void FUN_003fc2a8(byte *param_1)

{
  byte bVar1;
  
                    /* catch() { ... } // from try @ 003fc27c with catch @ 003fc2b0 */
  if ((param_1[0x40] & 1) == 0) {
    bVar1 = param_1[0x20];
  }
  else {
    free(*(void **)(param_1 + 0x50));
    bVar1 = param_1[0x20];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x30));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x002fc318 | FUN_003fc318 */

uint FUN_003fc318(long param_1)

{
  byte bVar1;
  long lVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar5 = 0;
  if (param_1 != 0) {
    FUN_0080ec5c(&local_50);
    uVar5 = FUN_003fc414(param_1,&local_50);
    pvVar4 = local_50;
    pvVar3 = local_48;
    if (local_50 != (void *)0x0) {
      for (; pvVar3 != pvVar4; pvVar3 = (void *)((long)pvVar3 + -0x68)) {
        if ((*(byte *)((long)pvVar3 + -0x18) & 1) == 0) {
          bVar1 = *(byte *)((long)pvVar3 + -0x38);
        }
        else {
          free(*(void **)((long)pvVar3 + -8));
                    /* catch() { ... } // from try @ 003fc430 with catch @ 003fc3a0 */
          bVar1 = *(byte *)((long)pvVar3 + -0x38);
        }
        if ((bVar1 & 1) != 0) {
          free(*(void **)((long)pvVar3 + -0x28));
        }
      }
      local_48 = pvVar4;
      free(local_50);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5 & 1;
}


/* ELF VA 0x002fc414 | FUN_003fc414 */

/* WARNING: Type propagation algorithm not settling */

bool FUN_003fc414(int *param_1,undefined8 param_2)

{
  bool bVar1;
  int *piVar2;
  ulong uVar3;
  uint *puVar4;
  ushort uVar5;
  bool bVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong local_d0;
  ulong uStack_c8;
  char local_b4;
  byte local_a0;
  void *local_90;
  byte local_80;
  void *local_70;
  long local_68;
  
                    /* try { // try from 003fc420 to 004fc42f has its CatchHandler @ 003fc454 */
                    /* try { // try from 003fc430 to 004fc47f has its CatchHandler @ 003fc3a0 */
  lVar9 = tpidr_el0;
  local_68 = *(long *)(lVar9 + 0x28);
  uVar12 = (ulong)param_1 & 0xffffffffffffff;
  if (uVar12 == 0) {
                    /* catch() { ... } // from try @ 003fc64c with catch @ 003fc6d8 */
                    /* catch() { ... } // from try @ 003fc644 with catch @ 003fc6e0 */
    if (*(long *)(lVar9 + 0x28) == local_68) {
      return false;
    }
    goto LAB_003fc778;
  }
                    /* catch() { ... } // from try @ 003fc420 with catch @ 003fc454 */
  FUN_0080f080(&local_d0,uVar12);
  if (local_b4 == '\0') {
    bVar6 = false;
  }
  else {
    uVar12 = uVar12 + 0x3f;
    bVar6 = (uVar12 >= local_d0 && uVar12 <= uStack_c8) &&
            (uVar12 < local_d0 || uStack_c8 != uVar12);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
                    /* catch() { ... } // from try @ 003fc660 with catch @ 003fc6f4
                       catch() { ... } // from try @ 003fc6bc with catch @ 003fc6f4 */
  if (((bVar6) && (*param_1 == 0x464c457f)) && (*(short *)((long)param_1 + 0x36) == 0x38)) {
    uVar5 = *(ushort *)(param_1 + 0xe);
    if ((0x80 < uVar5) || (uVar12 = *(ulong *)(param_1 + 8), 0x10000 < uVar12)) goto LAB_003fc6fc;
    if (uVar5 != 0) {
      uVar13 = 0;
      bVar6 = true;
      do {
        piVar2 = (int *)((long)param_1 + uVar12 + uVar13 * 0x38);
        uVar14 = (ulong)piVar2 & 0xffffffffffffff;
        if (uVar14 == 0) break;
        FUN_0080f080(&local_d0,uVar14,param_2);
        if (local_b4 == '\0') {
          bVar1 = false;
        }
        else {
          uVar14 = uVar14 + 0x37;
          bVar1 = (uVar14 >= local_d0 && uVar14 <= uStack_c8) &&
                  (uVar14 < local_d0 || uStack_c8 != uVar14);
        }
        if ((local_80 & 1) != 0) {
          free(local_70);
        }
        if ((local_a0 & 1) != 0) {
          free(local_90);
        }
        if (!bVar1) break;
        if (((*piVar2 == 4) && (uVar14 = *(ulong *)(piVar2 + 10), uVar14 < 0x10001)) &&
           (uVar14 != 0)) {
          uVar3 = *(long *)(piVar2 + 4) + (long)param_1;
          uVar11 = uVar3 & 0xffffffffffffff;
          if (uVar11 != 0) {
            FUN_0080f080(&local_d0,uVar11,param_2);
            if (local_b4 == '\0') {
              bVar1 = false;
                    /* catch() { ... } // from try @ 003fc678 with catch @ 003fc6c8
                       try { // try from 003fc6c8 to 004fc723 has its CatchHandler @ 003fc618 */
            }
            else {
              uVar11 = (uVar14 + uVar11) - 1;
              bVar1 = (uVar11 >= local_d0 && uVar11 <= uStack_c8) &&
                      (uVar11 < local_d0 || uStack_c8 != uVar11);
            }
            if ((local_80 & 1) != 0) {
              free(local_70);
            }
            if ((local_a0 & 1) != 0) {
              free(local_90);
            }
            if ((bVar1) && (0xb < uVar14)) {
              lVar7 = 0;
              uVar11 = 0xc;
              do {
                puVar4 = (uint *)(uVar3 + lVar7);
                uVar8 = (ulong)*puVar4 + 3 & 0x1fffffffc;
                uVar10 = (ulong)puVar4[1] + 3 & 0x1fffffffc;
                    /* try { // try from 003fc644 to 004fc647 has its CatchHandler @ 003fc6e0 */
                if (uVar14 - uVar11 < uVar8 || (uVar14 - uVar11) - uVar8 < uVar10) break;
                    /* try { // try from 003fc64c to 004fc653 has its CatchHandler @ 003fc6d8 */
                    /* try { // try from 003fc660 to 004fc673 has its CatchHandler @ 003fc6f4 */
                    /* try { // try from 003fc678 to 004fc67f has its CatchHandler @ 003fc6c8 */
                    /* try { // try from 003fc6bc to 004fc6c7 has its CatchHandler @ 003fc6f4 */
                if ((((*puVar4 == 4) && (puVar4[2] == 3)) &&
                    (piVar2 = (int *)(uVar3 + uVar11), *piVar2 == 0x554e47)) &&
                   ((puVar4[1] == 0x14 &&
                    ((*(long *)(piVar2 + 1) == -0x7f9de2839ad78e30 &&
                     *(long *)(piVar2 + 3) == 0x2aaff6633eff6a66) && piVar2[5] == -0x7fdccca)))) {
                  if (*(long *)(lVar9 + 0x28) == local_68) {
                    return bVar6;
                  }
                  goto LAB_003fc778;
                }
                lVar7 = uVar8 + uVar11 + uVar10;
                uVar11 = lVar7 + 0xc;
                    /* try { // try from 003fc618 to 004fc643 has its CatchHandler @ 003fc618
                       catch() { ... } // from try @ 003fc618 with catch @ 003fc618
                       catch() { ... } // from try @ 003fc6c8 with catch @ 003fc618 */
              } while (uVar11 <= uVar14);
            }
          }
        }
        uVar13 = uVar13 + 1;
        bVar6 = uVar13 < uVar5;
      } while (uVar13 != uVar5);
      if (*(long *)(lVar9 + 0x28) == local_68) {
        return false;
      }
      goto LAB_003fc778;
    }
                    /* try { // try from 003fc760 to 004fc773 has its CatchHandler @ 003fc98c */
    lVar9 = *(long *)(lVar9 + 0x28);
  }
  else {
LAB_003fc6fc:
    lVar9 = *(long *)(lVar9 + 0x28);
  }
                    /* try { // try from 003fc774 to 004fc7ab has its CatchHandler @ 003fc974 */
  if (lVar9 == local_68) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003fc838 with catch @ 003fc724
                       catch(type#1 @ 00000000) { ... } // from try @ 003fc948 with catch @ 003fc724
                       catch(type#1 @ 00000000) { ... } // from try @ 003fc988 with catch @ 003fc724
                        */
    return false;
  }
LAB_003fc778:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002fc798 | FUN_003fc798 */

undefined8 FUN_003fc798(long param_1)

{
  long *plVar1;
  code cVar2;
  long lVar3;
  bool bVar4;
  code *pcVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  char *pcVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long local_100;
  code *local_f8;
  code *local_f0;
  code *local_e8;
  code *local_e0;
  code *local_d8;
  code *local_c8 [12];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_00828d90(&DAT_00953d58);
  uVar11 = 0;
  if (param_1 == 0) goto LAB_003fcac4;
                    /* try { // try from 003fc7e8 to 004fc837 has its CatchHandler @ 003fc978 */
  if ((DAT_00953cb8 == 0) || (DAT_00953cb8 == param_1)) {
    if ((DAT_00953cb0 & 1) != 0) {
LAB_003fca48:
      uVar11 = 1;
      goto LAB_003fcac4;
    }
    if (DAT_00953cb8 == 0) {
      FUN_0080ec5c(&local_e0);
      uVar9 = FUN_003fc414(param_1,&local_e0);
      if ((uVar9 & 1) == 0) {
        if (((DAT_00953d48 == (char *)0x0) ||
            (iVar7 = strcmp(DAT_00953d48,"build_mismatch"), iVar7 != 0)) || (DAT_00953d50 != 0)) {
          FUN_004012e8(local_c8);
          FUN_007a5654(local_c8);
          __android_log_print(5,"NEIZZIR.Login",&DAT_001719b1,local_c8);
          DAT_00953d48 = "build_mismatch";
          DAT_00953d50 = 0;
        }
LAB_003fcd38:
        bVar4 = true;
      }
      else {
        lVar13 = 0;
        do {
          lVar12 = *(long *)((long)&DAT_00189208 + lVar13);
          plVar1 = (long *)(lVar12 + param_1);
          uVar8 = FUN_003fcee0(&local_e0,plVar1,0x10,0,1);
          if ((plVar1 == (long *)0x0 || ((uVar8 ^ 0xffffffff) & 1) != 0) ||
             (*plVar1 != *(long *)((long)&DAT_00189210 + lVar13) ||
              plVar1[1] != *(long *)((long)&DAT_00189218 + lVar13))) {
            FUN_003fce1c("signature_mismatch",lVar12);
            goto LAB_003fcd38;
          }
          lVar13 = lVar13 + 0x18;
        } while (lVar13 != 0x1b0);
        local_c8[0] = (code *)0x0;
        local_f0 = (code *)0x0;
        local_e8 = (code *)0x0;
        local_100 = 0;
        local_f8 = (code *)0x0;
        uVar9 = FUN_003fd094(&local_e0,param_1 + 0x2129f08,local_c8);
                    /* catch() { ... } // from try @ 003fcc24 with catch @ 003fcbac
                       catch() { ... } // from try @ 003fcc70 with catch @ 003fcbac
                       catch() { ... } // from try @ 003fdcc0 with catch @ 003fcbac */
        if ((((uVar9 & 1) == 0) ||
            (uVar9 = FUN_003fd094(&local_e0,param_1 + 0x2128ea8,&local_e8), (uVar9 & 1) == 0)) ||
           ((uVar9 = FUN_003fd094(&local_e0,param_1 + 0x20b7e50,&local_f0), (uVar9 & 1) == 0 ||
            ((uVar9 = FUN_003fd094(&local_e0,param_1 + 0x2128db8,&local_f8), (uVar9 & 1) == 0 ||
             (uVar9 = FUN_003fd094(&local_e0,param_1 + 0x1f51020,&local_100), (uVar9 & 1) == 0))))))
        {
          pcVar10 = "command_unreadable";
LAB_003fcd30:
          FUN_003fce1c(pcVar10,0);
          goto LAB_003fcd38;
        }
                    /* try { // try from 003fcc1c to 004fcc23 has its CatchHandler @ 003fdcfc */
                    /* try { // try from 003fcc24 to 004fcc67 has its CatchHandler @ 003fcbac */
                    /* try { // try from 003fcc68 to 004fcc6f has its CatchHandler @ 003fdcc0 */
                    /* try { // try from 003fcc70 to 004fdc9f has its CatchHandler @ 003fcbac */
        if ((((local_c8[0] != (code *)(param_1 + 0x132ce08)) ||
             (local_e8 != (code *)(param_1 + 0x131ecec))) ||
            (local_f0 != (code *)(param_1 + 0xd90f04))) ||
           ((local_f8 != (code *)(param_1 + 0x131eae0) || (local_100 != param_1 + 0xc3b090)))) {
          pcVar10 = "command_mismatch";
          DAT_00953cb8 = 0;
          goto LAB_003fcd30;
        }
        bVar4 = false;
        DAT_00953cc0 = local_c8[0];
        DAT_00953cc8 = local_e8;
        DAT_00953cd0 = local_f0;
        DAT_00953cd8 = local_f8;
        DAT_00953ce0 = local_100;
        DAT_00953cb8 = param_1;
      }
      pcVar6 = local_e0;
      pcVar5 = local_d8;
      if (local_e0 != (code *)0x0) {
        for (; pcVar5 != pcVar6; pcVar5 = pcVar5 + -0x68) {
          if (((byte)pcVar5[-0x18] & 1) == 0) {
            cVar2 = pcVar5[-0x38];
          }
          else {
            free(*(void **)(pcVar5 + -8));
            cVar2 = pcVar5[-0x38];
          }
          if (((byte)cVar2 & 1) != 0) {
            free(*(void **)(pcVar5 + -0x28));
          }
        }
        local_d8 = pcVar6;
        free(local_e0);
      }
      if (bVar4) goto LAB_003fc7f0;
    }
                    /* try { // try from 003fc838 to 004fc89b has its CatchHandler @ 003fc724 */
                    /* try { // try from 003fc89c to 004fc8bb has its CatchHandler @ 003fc974 */
                    /* try { // try from 003fc93c to 004fc947 has its CatchHandler @ 003fc960 */
    if ((((DAT_00953ce8 == 0) &&
         (FUN_00484a10(DAT_00953cb8 + 0xaa48cc,FUN_003fd178,&DAT_00953ce8), DAT_00953ce8 == 0)) ||
        (((DAT_00953cf0 == 0 &&
          (FUN_00484a10(DAT_00953cb8 + 0x15d5ef4,FUN_003fd1d4,&DAT_00953cf0), DAT_00953cf0 == 0)) ||
         ((DAT_00953cf8 == 0 &&
          (FUN_00484a10(DAT_00953cb8 + 0x15d1d80,FUN_003fda10,&DAT_00953cf8), DAT_00953cf8 == 0)))))
        ) || (((DAT_00953d00 == 0 &&
               (FUN_00484a10(DAT_00953cb8 + 0xd57f70,FUN_003fdd90,&DAT_00953d00), DAT_00953d00 == 0)
               ) || ((((uVar9 = FUN_003fde98(), (uVar9 & 1) == 0 ||
                       (uVar9 = FUN_003fe4c8(), (uVar9 & 1) == 0)) ||
                      (uVar9 = FUN_003fe580(), (uVar9 & 1) == 0)) ||
                     (((DAT_00953d20 == 0 &&
                       (FUN_00484a10(DAT_00953cb8 + 0x131b778,FUN_003fe678,&DAT_00953d20),
                       DAT_00953d20 == 0)) ||
                      ((uVar9 = FUN_003fe7a4(), (uVar9 & 1) == 0 ||
                       (uVar9 = FUN_003fe890(), (uVar9 & 1) == 0)))))))))) {
      if (((DAT_00953d48 == (char *)0x0) ||
          (iVar7 = strcmp(DAT_00953d48,"inline_install_failed"), iVar7 != 0)) || (DAT_00953d50 != 0)
         ) {
        FUN_004012e8(local_c8);
        FUN_007a5654(local_c8);
        __android_log_print(5,"NEIZZIR.Login",&DAT_001719b1,local_c8);
        uVar11 = 0;
        DAT_00953d48 = "inline_install_failed";
        DAT_00953d50 = 0;
        goto LAB_003fcac4;
      }
    }
    else {
      local_c8[0] = FUN_003fec30;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003fc93c with catch @ 003fc960
                        */
      local_e8 = FUN_003ff1a8;
      local_e0 = FUN_003fee74;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003fc774 with catch @ 003fc974
                       catch(type#1 @ 00000000) { ... } // from try @ 003fc89c with catch @ 003fc974
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003fc7e8 with catch @ 003fc978
                        */
      local_f8 = FUN_003ff934;
      local_f0 = FUN_003ff5f4;
                    /* try { // try from 003fc984 to 004fc987 has its CatchHandler @ 003fc98c */
                    /* try { // try from 003fc988 to 004fc9b7 has its CatchHandler @ 003fc724 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003fc760 with catch @ 003fc98c
                       catch(type#1 @ 00000000) { ... } // from try @ 003fc984 with catch @ 003fc98c
                        */
      uVar9 = FUN_0080f32c(DAT_00953cb8 + 0x2129f08,local_c8,8);
      if (((((uVar9 & 1) != 0) &&
           (uVar9 = FUN_0080f32c(DAT_00953cb8 + 0x2128ea8,&local_e0,8), (uVar9 & 1) != 0)) &&
          (uVar9 = FUN_0080f32c(DAT_00953cb8 + 0x20b7e50,&local_e8,8), (uVar9 & 1) != 0)) &&
         ((uVar9 = FUN_0080f32c(DAT_00953cb8 + 0x2128db8,&local_f0,8), (uVar9 & 1) != 0 &&
          (uVar9 = FUN_0080f32c(DAT_00953cb8 + 0x1f51020,&local_f8,8), (uVar9 & 1) != 0)))) {
        DAT_00953cb0 = 1;
        FUN_007a5654("login_hooks:ready");
        __android_log_print(4,"NEIZZIR.Login",
                            "CURRENT hooks ready (%zu-bit), guest home/picker and new/legacy Play installed"
                            ,0x40);
        goto LAB_003fca48;
      }
      FUN_003fce1c("command_write_failed",0);
    }
  }
LAB_003fc7f0:
  uVar11 = 0;
LAB_003fcac4:
  FUN_00828dbc(&DAT_00953d58);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}


/* ELF VA 0x002fce1c | FUN_003fce1c */

void FUN_003fce1c(char *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_98 [96];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_00953d48 != (char *)0x0) {
    iVar2 = strcmp(DAT_00953d48,param_1);
    if ((iVar2 == 0) && (DAT_00953d50 == param_2)) goto LAB_003fceb4;
  }
  FUN_004012e8(auStack_98);
  FUN_007a5654(auStack_98);
  __android_log_print(5,"NEIZZIR.Login",&DAT_001719b1,auStack_98);
  DAT_00953d48 = param_1;
  DAT_00953d50 = param_2;
LAB_003fceb4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002fcee0 | FUN_003fcee0 */

void FUN_003fcee0(undefined8 param_1,ulong param_2,ulong param_3,uint param_4,uint param_5)

{
  undefined1 *__s;
  long *plVar1;
  undefined1 *puVar2;
  long lVar3;
  bool bVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  ulong local_b0;
  ulong uStack_a8;
  char local_94;
  char local_93;
  byte local_80;
  void *local_70;
  byte local_60;
  undefined1 auStack_5f [7];
  ulong local_58;
  undefined1 *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  bVar4 = false;
  local_48 = *(long *)(lVar3 + 0x28);
  param_2 = param_2 & 0xffffffffffffff;
  if ((param_2 != 0) && (param_3 != 0)) {
    if (CARRY8(param_2,param_3)) {
      bVar4 = false;
    }
    else {
      FUN_0080f080(&local_b0,param_2,param_1);
      if ((local_94 == '\0') || (((param_4 & 1) != 0 && (local_93 == '\0')))) {
        bVar4 = false;
      }
      else {
        uVar7 = (param_2 + param_3) - 1;
        bVar4 = local_b0 <= uVar7 && uVar7 < uStack_a8;
        if ((local_b0 <= uVar7 && uVar7 < uStack_a8) && ((param_5 & 1) != 0)) {
          puVar2 = auStack_5f;
          uVar7 = (ulong)(local_60 >> 1);
          if ((local_60 & 1) != 0) {
            puVar2 = local_50;
            uVar7 = local_58;
          }
          plVar1 = (long *)(puVar2 + uVar7);
          __s = puVar2;
          while (((plVar6 = plVar1, 0x17 < (long)uVar7 &&
                  (plVar5 = memchr(__s,0x6c,uVar7 - 0x17), plVar5 != (long *)0x0)) &&
                 (plVar6 = plVar5,
                 (*plVar5 != 0x6b63616c6262696c || plVar5[1] != 0x632d616973737572) ||
                 plVar5[2] != 0x6f732e746e65696c))) {
            __s = (undefined1 *)((long)plVar5 + 1);
            uVar7 = (long)plVar1 - (long)__s;
          }
          bVar4 = plVar6 != plVar1 && (long)plVar6 - (long)puVar2 != -1;
        }
      }
      if ((local_60 & 1) != 0) {
        free(local_50);
      }
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}


/* ELF VA 0x002fd094 | FUN_003fd094 */

void FUN_003fd094(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong local_a0;
  ulong uStack_98;
  char local_84;
  byte local_70;
  void *local_60;
  byte local_50;
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar2 = (ulong)param_2 & 0xffffffffffffff;
  if (uVar2 != 0) {
    FUN_0080f080(&local_a0,uVar2,param_1);
    if (local_84 == '\0') {
      bVar1 = false;
    }
    else {
      uVar2 = uVar2 + 7;
      bVar1 = (uVar2 >= local_a0 && uVar2 <= uStack_98) && (uVar2 < local_a0 || uStack_98 != uVar2);
    }
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    if (bVar1) {
      uVar4 = 1;
      *param_3 = *param_2;
      if (*(long *)(lVar3 + 0x28) == local_38) {
        return;
      }
      goto LAB_003fd12c;
    }
  }
  uVar4 = 0;
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
LAB_003fd12c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


/* ELF VA 0x002fd178 | FUN_003fd178 */

undefined8 FUN_003fd178(void)

{
  char *pcVar1;
  undefined8 uVar2;
  
  pcVar1 = (char *)FUN_0086c640(&DAT_008833f8);
  if (*pcVar1 != '\0') {
    __android_log_print(4,"NEIZZIR.Login","native auth getter: mode=1 (RPC 67)");
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x003fd1d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_00953ce8)();
  return uVar2;
}


/* ELF VA 0x002fd1d4 | FUN_003fd1d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fd1d4(undefined8 param_1)

{
  void *pvVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  byte bVar15;
  size_t sVar16;
  ulong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined *puVar20;
  void *pvVar21;
  byte bVar22;
  long *plVar23;
  void *local_d8;
  void *local_d0;
  void *local_c0;
  void *local_b8;
  byte *local_b0;
  void *local_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  ulong local_88;
  size_t local_80;
  void *local_78;
  short local_70;
  long local_68;
  
  lVar4 = DAT_00953cb8;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  sVar16 = strnlen((char *)(DAT_00953cb8 + 0x34e7b90),0x100);
  if ((sVar16 & 0xfffffffffffffeff) == 0) {
    local_88 = 0;
    local_80 = 0;
    local_70 = 0;
    local_78 = (void *)0x0;
    if ((DAT_00953cb0 & 1) == 0) goto LAB_003fd3d4;
LAB_003fd2c0:
    if ((DAT_00953cb4 & 1) == 0) {
      uVar17 = FUN_003024fc();
      if ((uVar17 & 1) == 0) goto LAB_003fd3d4;
      DAT_00953cb4 = 1;
    }
    uVar17 = FUN_0039df04();
    if ((uVar17 & 1) == 0) goto LAB_003fd3d4;
    sVar16 = local_88 >> 1 & 0x7f;
    if ((local_88 & 1) != 0) {
      sVar16 = local_80;
    }
    if ((0xfe < sVar16 - 1) || (local_70 == 0)) goto LAB_003fd3d4;
    pvVar21 = (void *)((ulong)&local_88 | 1);
    if ((local_88 & 1) != 0) {
      pvVar21 = local_78;
    }
    bVar15 = FUN_003993b4(pvVar21);
    pbVar18 = (byte *)FUN_0086c640(&DAT_008833f8);
    bVar22 = *pbVar18;
    *pbVar18 = bVar15 & 1;
    if ((bVar15 & 1) == 0) goto LAB_003fd3e8;
    FUN_00828d90(&DAT_00953d80);
    local_c0 = (void *)0x0;
    local_b8 = (void *)0x0;
    local_b0 = (byte *)0x0;
    uVar17 = FUN_0032d030();
    if (((uVar17 & 1) == 0) ||
       (uVar17 = FUN_00400940(&DAT_00953e10,&local_88,&local_c0), (uVar17 & 1) == 0)) {
      FUN_00828dbc(&DAT_00953d80);
      puVar20 = &DAT_0016d8eb;
      __android_log_print(5,"NEIZZIR.Login",&DAT_001719b1,&DAT_0016d8eb);
LAB_003fd600:
      bVar3 = true;
      FUN_00304ee0(puVar20);
    }
    else {
      FUN_0080ec5c(&local_d8);
      local_a8 = (void *)0x0;
      local_a0 = (void *)0x0;
      pvVar21 = (void *)((ulong)local_c0 >> 1 & 0x7f);
      if (((ulong)local_c0 & 1) != 0) {
        pvVar21 = local_b8;
      }
      if ((long)pvVar21 - 0x31U < 0xffffffffffffffd0) {
LAB_003fd678:
        bVar3 = false;
        pvVar21 = local_d8;
      }
      else {
        pbVar19 = (byte *)((ulong)&local_c0 | 1);
        if (((ulong)local_c0 & 1) != 0) {
          pbVar19 = local_b0;
        }
        do {
          bVar15 = *pbVar19;
          if (((0x19 < (bVar15 & 0xffffffdf) - 0x41) && (bVar15 != 0x5f)) && (9 < bVar15 - 0x30))
          goto LAB_003fd678;
          pvVar21 = (void *)((long)pvVar21 + -1);
          pbVar19 = pbVar19 + 1;
        } while (pvVar21 != (void *)0x0);
        uVar17 = FUN_0040138c(&local_d8,&local_a0,&local_a8);
        if ((uVar17 & 1) == 0) goto LAB_003fd678;
        if ((local_a8 != DAT_00953d38) || (local_a0 != DAT_00953d40)) {
          if (DAT_00953d38 != (void *)0x0) {
            local_98 = (void *)0x0;
            local_90 = (void *)0x0;
            uVar17 = FUN_0040138c(&local_d8,&local_90,&local_98);
            if ((((uVar17 & 1) != 0) && (local_90 == DAT_00953d40)) &&
               ((local_98 == DAT_00953d38 &&
                ((((((*(long *)((long)local_98 + 2) == DAT_00953dd9 &&
                     *(long *)((long)local_98 + 10) == DAT_00953de1) &&
                    *(long *)((long)local_98 + 0x12) == DAT_00953de9) &&
                   *(long *)((long)local_98 + 0x1a) == DAT_00953df1) &&
                  *(long *)((long)local_98 + 0x22) == DAT_00953df9) &&
                 *(long *)((long)local_98 + 0x2a) == DAT_00953e01) &&
                 *(char *)((long)local_98 + 0x32) == DAT_00953e09)))) {
              *(undefined1 *)((long)local_98 + 0x32) = DAT_00953dd8;
              *(undefined8 *)((long)local_98 + 0x1a) = uRam0000000000953dc0;
              *(undefined8 *)((long)local_98 + 0x12) = _DAT_00953db8;
              *(undefined8 *)((long)local_98 + 0x2a) = uRam0000000000953dd0;
              *(undefined8 *)((long)local_98 + 0x22) = _DAT_00953dc8;
              *(undefined8 *)((long)local_98 + 10) = uRam0000000000953db0;
              *(long *)((long)local_98 + 2) = _DAT_00953da8;
            }
          }
          DAT_00953dd8 = *(undefined1 *)((long)local_a8 + 0x32);
          uRam0000000000953dd0 = *(undefined8 *)((long)local_a8 + 0x2a);
          _DAT_00953dc8 = *(undefined8 *)((long)local_a8 + 0x22);
          uRam0000000000953db0 = *(undefined8 *)((long)local_a8 + 10);
          _DAT_00953da8 = *(long *)((long)local_a8 + 2);
          uRam0000000000953dc0 = *(undefined8 *)((long)local_a8 + 0x1a);
          _DAT_00953db8 = *(undefined8 *)((long)local_a8 + 0x12);
        }
        pvVar1 = local_a8;
        plVar23 = (long *)((long)local_a8 + 2);
        DAT_00953d40 = local_a0;
        DAT_00953e09 = '\0';
        DAT_00953df1 = 0;
        DAT_00953de9 = 0;
        pvVar21 = (void *)((ulong)local_c0 >> 1 & 0x7f);
        pbVar19 = (byte *)((ulong)&local_c0 | 1);
        if (((ulong)local_c0 & 1) != 0) {
          pvVar21 = local_b8;
          pbVar19 = local_b0;
        }
        DAT_00953de1 = 0;
        DAT_00953dd9 = 0;
        DAT_00953e01 = 0;
        DAT_00953df9 = 0;
        DAT_00953d38 = local_a8;
        __memcpy_chk(&DAT_00953dd9,pbVar19,pvVar21,0x31);
        lVar14 = DAT_00953e01;
        lVar13 = DAT_00953df9;
        lVar12 = DAT_00953df1;
        lVar11 = DAT_00953de9;
        lVar10 = DAT_00953de1;
        lVar4 = DAT_00953dd9;
        bVar3 = true;
        *(char *)((long)pvVar1 + 0x32) = DAT_00953e09;
        *(long *)((long)pvVar1 + 0x1a) = lVar12;
        *(long *)((long)pvVar1 + 0x12) = lVar11;
        *(long *)((long)pvVar1 + 0x2a) = lVar14;
        *(long *)((long)pvVar1 + 0x22) = lVar13;
        *(long *)((long)pvVar1 + 10) = lVar10;
        *plVar23 = lVar4;
        pvVar21 = local_d8;
      }
      local_d8 = pvVar21;
      pvVar1 = local_d0;
      if (pvVar21 != (void *)0x0) {
        for (; pvVar1 != pvVar21; pvVar1 = (void *)((long)pvVar1 + -0x68)) {
          if ((*(byte *)((long)pvVar1 + -0x18) & 1) == 0) {
            bVar15 = *(byte *)((long)pvVar1 + -0x38);
          }
          else {
            free(*(void **)((long)pvVar1 + -8));
            bVar15 = *(byte *)((long)pvVar1 + -0x38);
          }
          if ((bVar15 & 1) != 0) {
            free(*(void **)((long)pvVar1 + -0x28));
          }
        }
        free(local_d8);
      }
      if (!bVar3) {
        if ((DAT_00953e10 & 1) != 0) {
          free(DAT_00953e20);
        }
        DAT_00953e10 = 0;
        DAT_00953e18 = 0;
        DAT_00953e28 = 0;
        DAT_00953e20 = (void *)0x0;
        if ((DAT_00953e30 & 1) != 0) {
          free(DAT_00953e40);
        }
        DAT_00953e30 = 0;
        DAT_00953e38 = 0;
        DAT_00953e48 = 0;
        DAT_00953e40 = (void *)0x0;
        if ((DAT_00953e50 & 1) == 0) {
          DAT_00953e50 = 0;
        }
        else {
          *DAT_00953e60 = 0;
          DAT_00953e58 = 0;
        }
        DAT_00953e70 = 0;
        DAT_00953e78 = 0;
        DAT_00953e68 = DAT_00953e68 + 1;
        DAT_00953e80 = 0;
        FUN_00828dbc(&DAT_00953d80);
        puVar20 = &DAT_0016f8bd;
        __android_log_print(5,"NEIZZIR.Login",&DAT_001719b1,&DAT_0016f8bd);
        goto LAB_003fd600;
      }
      pvVar21 = (void *)((ulong)&local_88 | 1);
      if ((local_88 & 1) != 0) {
        pvVar21 = local_78;
      }
      pvVar1 = (void *)((ulong)local_c0 >> 1 & 0x7f);
      if (((ulong)local_c0 & 1) != 0) {
        pvVar1 = local_b8;
      }
      __android_log_print(4,"NEIZZIR.Login",
                          "join RPC=67 endpoint=%s:%u nickLength=%zu generation=%llu",pvVar21,
                          local_70,pvVar1,DAT_00953e68);
      bVar3 = false;
      (*DAT_00953cf0)(param_1);
    }
    if (((ulong)local_c0 & 1) != 0) {
      free(local_b0);
    }
    if (!bVar3) {
      FUN_00828dbc(&DAT_00953d80);
    }
  }
  else {
    if (0xffffffffffffffef < sVar16) {
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_88);
      }
      goto LAB_003fda0c;
    }
    if (sVar16 < 0x17) {
      pvVar21 = (void *)((ulong)&local_88 | 1);
      local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar16 << 1));
    }
    else {
      pvVar21 = (void *)FUN_0086ab34((sVar16 | 0xf) + 1);
      local_88 = (sVar16 | 0xf) + 2;
      local_80 = sVar16;
      local_78 = pvVar21;
    }
    memmove(pvVar21,(void *)(lVar4 + 0x34e7b90),sVar16);
    *(undefined1 *)((long)pvVar21 + sVar16) = 0;
    local_70 = *(short *)(lVar4 + 0x34e7c90);
    if ((DAT_00953cb0 & 1) != 0) goto LAB_003fd2c0;
LAB_003fd3d4:
    pbVar18 = (byte *)FUN_0086c640(&DAT_008833f8);
    bVar22 = *pbVar18;
    *pbVar18 = 0;
LAB_003fd3e8:
    FUN_0080ec5c(&local_c0);
    if (DAT_00953d38 != (void *)0x0) {
      local_d8 = (void *)0x0;
      local_90 = (void *)0x0;
      uVar17 = FUN_0040138c(&local_c0,&local_d8,&local_90);
      uVar9 = uRam0000000000953dd0;
      uVar8 = _DAT_00953dc8;
      uVar7 = uRam0000000000953dc0;
      uVar6 = _DAT_00953db8;
      uVar5 = uRam0000000000953db0;
      lVar4 = _DAT_00953da8;
      if (((((uVar17 & 1) != 0) && (local_d8 == DAT_00953d40)) && (local_90 == DAT_00953d38)) &&
         ((((((*(long *)((long)local_90 + 2) == DAT_00953dd9 &&
              *(long *)((long)local_90 + 10) == DAT_00953de1) &&
             *(long *)((long)local_90 + 0x12) == DAT_00953de9) &&
            *(long *)((long)local_90 + 0x1a) == DAT_00953df1) &&
           *(long *)((long)local_90 + 0x22) == DAT_00953df9) &&
          *(long *)((long)local_90 + 0x2a) == DAT_00953e01) &&
          *(char *)((long)local_90 + 0x32) == DAT_00953e09)) {
        *(undefined1 *)((long)local_90 + 0x32) = DAT_00953dd8;
        *(undefined8 *)((long)local_90 + 0x1a) = uVar7;
        *(undefined8 *)((long)local_90 + 0x12) = uVar6;
        *(undefined8 *)((long)local_90 + 0x2a) = uVar9;
        *(undefined8 *)((long)local_90 + 0x22) = uVar8;
        *(undefined8 *)((long)local_90 + 10) = uVar5;
        *(long *)((long)local_90 + 2) = lVar4;
      }
      DAT_00953d38 = (void *)0x0;
      DAT_00953d40 = (void *)0x0;
    }
    pvVar1 = local_c0;
    pvVar21 = local_b8;
    if (local_c0 != (void *)0x0) {
      for (; pvVar21 != pvVar1; pvVar21 = (void *)((long)pvVar21 + -0x68)) {
        if ((*(byte *)((long)pvVar21 + -0x18) & 1) == 0) {
          bVar15 = *(byte *)((long)pvVar21 + -0x38);
        }
        else {
          free(*(void **)((long)pvVar21 + -8));
          bVar15 = *(byte *)((long)pvVar21 + -0x38);
        }
        if ((bVar15 & 1) != 0) {
          free(*(void **)((long)pvVar21 + -0x28));
        }
      }
      local_b8 = pvVar1;
      free(local_c0);
    }
    (*DAT_00953cf0)(param_1);
    pbVar18 = (byte *)FUN_0086c640(&DAT_008833f8);
  }
  *pbVar18 = bVar22;
  if ((local_88 & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) == local_68) {
      return;
    }
  }
  else {
    free(local_78);
    if (*(long *)(lVar2 + 0x28) == local_68) {
      return;
    }
  }
LAB_003fda0c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002fda10 | FUN_003fda10 */

void FUN_003fda10(char *param_1,undefined4 param_2)

{
  char *__s;
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong local_78;
  char *local_70;
  undefined1 *local_68;
  short local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((DAT_00953cb0 & 1) == 0) {
    pcVar2 = param_1;
    if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Could not recover jumptable at 0x003fda88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_00953cf8)(param_1,param_2);
      return;
    }
    goto LAB_003fdd8c;
  }
  __s = "";
  if (param_1 != (char *)0x0) {
    __s = param_1;
  }
  pcVar2 = (char *)strlen(__s);
  if ((char *)0xffffffffffffffef < pcVar2) {
    if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_78);
    }
    goto LAB_003fdd8c;
  }
  local_60 = (short)param_2;
  if (pcVar2 < (char *)0x17) {
    puVar5 = (undefined1 *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)pcVar2 << 1));
    if (pcVar2 != (char *)0x0) goto LAB_003fdb08;
    *puVar5 = 0;
    if ((DAT_00953cb4 & 1) == 0) goto LAB_003fdb30;
LAB_003fdb40:
    uVar3 = FUN_0039df04();
    if ((uVar3 & 1) == 0) goto LAB_003fdbf4;
    pcVar2 = (char *)(local_78 >> 1 & 0x7f);
    if ((local_78 & 1) != 0) {
      pcVar2 = local_70;
    }
    if (((char *)0xfe < pcVar2 + -1) || (local_60 == 0)) goto LAB_003fdbf4;
    puVar5 = (undefined1 *)((ulong)&local_78 | 1);
    if ((local_78 & 1) != 0) {
      puVar5 = local_68;
    }
    uVar3 = FUN_003993b4(puVar5);
    if ((uVar3 & 1) == 0) goto LAB_003fdbf4;
    FUN_00828d90(&DAT_00953d80);
    lVar4 = FUN_00823060();
    uVar3 = FUN_004015a8(&DAT_00953e10,&local_78,lVar4 / 1000000);
    FUN_00828dbc(&DAT_00953d80);
    if ((uVar3 & 1) == 0) {
      __android_log_print(4,"NEIZZIR.Login","cancelled/stale preparation ignored");
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = (char *)(*DAT_00953cf8)(param_1,param_2);
    }
  }
  else {
    puVar5 = (undefined1 *)FUN_0086ab34(((ulong)pcVar2 | 0xf) + 1);
    local_78 = ((ulong)pcVar2 | 0xf) + 2;
    local_70 = pcVar2;
    local_68 = puVar5;
LAB_003fdb08:
    memcpy(puVar5,__s,(size_t)pcVar2);
    puVar5[(long)pcVar2] = 0;
    if ((DAT_00953cb4 & 1) != 0) goto LAB_003fdb40;
LAB_003fdb30:
    uVar3 = FUN_003024fc();
    if ((uVar3 & 1) != 0) {
      DAT_00953cb4 = 1;
      goto LAB_003fdb40;
    }
LAB_003fdbf4:
    FUN_00828d90(&DAT_00953d80);
    if ((DAT_00953e10 & 1) != 0) {
      free(DAT_00953e20);
    }
    DAT_00953e10 = 0;
    DAT_00953e18 = 0;
    DAT_00953e28 = 0;
    DAT_00953e20 = (void *)0x0;
    if ((DAT_00953e30 & 1) != 0) {
      free(DAT_00953e40);
    }
    DAT_00953e30 = 0;
    DAT_00953e38 = 0;
    DAT_00953e48 = 0;
    DAT_00953e40 = (void *)0x0;
    if ((DAT_00953e50 & 1) == 0) {
      DAT_00953e50 = 0;
    }
    else {
      *DAT_00953e60 = 0;
      DAT_00953e58 = 0;
    }
    DAT_00953e70 = 0;
    DAT_00953e78 = 0;
    DAT_00953e68 = DAT_00953e68 + 1;
    DAT_00953e80 = 0;
                    /* try { // try from 003fdca0 to 004fdca7 has its CatchHandler @ 003fdcfc */
    FUN_00828dbc(&DAT_00953d80);
    pcVar2 = (char *)(*DAT_00953cf8)(param_1,param_2);
  }
                    /* try { // try from 003fdcb8 to 004fdcbf has its CatchHandler @ 003fdcc0 */
  if ((local_78 & 1) != 0) {
                    /* catch() { ... } // from try @ 003fcc68 with catch @ 003fdcc0
                       catch() { ... } // from try @ 003fdcb8 with catch @ 003fdcc0
                       try { // try from 003fdcc0 to 004fdd27 has its CatchHandler @ 003fcbac */
    free(local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 003fcc1c with catch @ 003fdcfc
                       catch() { ... } // from try @ 003fdca0 with catch @ 003fdcfc */
    return;
  }
LAB_003fdd8c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar2);
}


/* ELF VA 0x002fdd90 | FUN_003fdd90 */

void FUN_003fdd90(undefined8 param_1)

{
  if ((DAT_00953cb0 & 1) != 0) {
    FUN_00828d90(&DAT_00953d80);
    if (DAT_00953e70 == 1) {
      if ((DAT_00953e10 & 1) != 0) {
        free(DAT_00953e20);
      }
      DAT_00953e10 = 0;
      DAT_00953e18 = 0;
      DAT_00953e28 = 0;
      DAT_00953e20 = (void *)0x0;
      if ((DAT_00953e30 & 1) != 0) {
        free(DAT_00953e40);
      }
      DAT_00953e30 = 0;
      DAT_00953e38 = 0;
      DAT_00953e48 = 0;
      DAT_00953e40 = (void *)0x0;
      if ((DAT_00953e50 & 1) == 0) {
        DAT_00953e50 = 0;
      }
      else {
        *DAT_00953e60 = 0;
        DAT_00953e58 = 0;
      }
      DAT_00953e70 = 0;
      DAT_00953e78 = 0;
      DAT_00953e68 = DAT_00953e68 + 1;
      DAT_00953e80 = 0;
    }
    FUN_00828dbc(&DAT_00953d80);
  }
                    /* WARNING: Could not recover jumptable at 0x003fde94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00953d00)(param_1);
  return;
}


/* ELF VA 0x002fde98 | FUN_003fde98 */

bool FUN_003fde98(void)

{
  if (DAT_00953d08 != 0) {
    return true;
  }
  FUN_00484a10(DAT_00953cb8 + 0x13298f0,FUN_003fdf04,&DAT_00953d08);
  return DAT_00953d08 != 0;
}


/* ELF VA 0x002fdf04 | FUN_003fdf04 */

void FUN_003fdf04(undefined8 param_1,undefined8 *param_2)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  byte bVar5;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong local_118;
  undefined8 local_110;
  undefined1 *local_108;
  long *local_100;
  void *local_f8;
  void *local_f0;
  ulong local_e0;
  ulong uStack_d8;
  char local_c4;
  byte local_b0;
  void *local_a0;
  byte local_90;
  void *local_80;
  ulong local_78;
  undefined8 uStack_70;
  void *local_68;
  undefined2 local_60;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  if ((DAT_00953cb0 & 1) == 0) goto LAB_003fe22c;
  FUN_0080ec5c(&local_f8);
  uVar9 = (ulong)param_2 & 0xffffffffffffff;
  local_100 = (long *)0x0;
  local_78 = 0;
  uStack_70 = 0;
  local_60 = 0;
  local_68 = (void *)0x0;
  if (uVar9 != 0) {
    FUN_0080f080(&local_e0,uVar9,&local_f8);
    if (local_c4 == '\0') {
      bVar1 = false;
    }
    else {
      uVar9 = uVar9 + 7;
      bVar1 = (uVar9 >= local_e0 && uVar9 <= uStack_d8) && (uVar9 < local_e0 || uStack_d8 != uVar9);
    }
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    if (((bVar1) && (plVar11 = (long *)*param_2, plVar11 != (long *)0x0)) &&
       (uVar9 = (ulong)plVar11 & 0xffffffffffffff, uVar9 != 0)) {
      FUN_0080f080(&local_e0,uVar9,&local_f8);
      if (local_c4 == '\0') {
        bVar1 = false;
      }
      else {
        uVar9 = uVar9 + 7;
        bVar1 = (uVar9 >= local_e0 && uVar9 <= uStack_d8) &&
                (uVar9 < local_e0 || uStack_d8 != uVar9);
      }
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      if (((bVar1) && (lVar10 = *plVar11, lVar10 != 0)) &&
         (uVar9 = (ulong)(plVar11 + 7) & 0xffffffffffffff, uVar9 != 0)) {
        FUN_0080f080(&local_e0,uVar9,&local_f8);
        if (local_c4 == '\0') {
          bVar1 = false;
        }
        else {
          uVar9 = uVar9 + 1;
          bVar1 = (uVar9 >= local_e0 && uVar9 <= uStack_d8) &&
                  (uVar9 < local_e0 || uStack_d8 != uVar9);
        }
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
        if ((local_b0 & 1) != 0) {
          free(local_a0);
        }
        if (bVar1) {
          local_60 = (undefined2)plVar11[7];
          uVar9 = (long)plVar11 + 0x37U & 0xffffffffffffff;
          if (uVar9 != 0) {
            FUN_0080f080(&local_e0,uVar9,&local_f8);
            if (local_c4 == '\0') {
              bVar1 = false;
            }
            else {
              bVar1 = (uVar9 >= local_e0 && uVar9 <= uStack_d8) &&
                      (uVar9 < local_e0 || uStack_d8 != uVar9);
            }
            if ((local_90 & 1) != 0) {
              free(local_80);
            }
            if ((local_b0 & 1) != 0) {
              free(local_a0);
            }
            if (bVar1) {
              pcVar2 = (char *)(lVar10 + 0x1c8);
              uVar9 = (ulong)pcVar2 & 0xffffffffffffff;
              if (uVar9 != 0) {
                cVar4 = *(char *)((long)plVar11 + 0x37U);
                FUN_0080f080(&local_e0,uVar9,&local_f8);
                if (local_c4 == '\0') {
                  bVar1 = false;
                }
                else {
                  bVar1 = (uVar9 >= local_e0 && uVar9 <= uStack_d8) &&
                          (uVar9 < local_e0 || uStack_d8 != uVar9);
                }
                if ((local_90 & 1) != 0) {
                  free(local_80);
                }
                if ((local_b0 & 1) != 0) {
                  free(local_a0);
                }
                if (((bVar1) && (*pcVar2 == '\0')) &&
                   ((local_100 = plVar11 + 4, -1 < cVar4 ||
                    (uVar9 = FUN_003fd094(&local_f8,local_100,&local_100), (uVar9 & 1) != 0)))) {
                  lVar10 = 0;
                  local_118 = 0;
                  local_110 = 0;
                  local_108 = (undefined1 *)0x0;
                  do {
                    pcVar3 = (char *)(lVar10 + (long)local_100);
                    uVar9 = (ulong)pcVar3 & 0xffffffffffffff;
                    if (uVar9 == 0) {
LAB_003fe32c:
                      if ((local_118 & 1) == 0) {
                        local_118 = local_118 & 0xffffffffffff0000;
                      }
                      else {
                        *local_108 = 0;
                        local_110 = 0;
                      }
                      break;
                    }
                    FUN_0080f080(&local_e0,uVar9,&local_f8);
                    if (local_c4 == '\0') {
                      bVar1 = false;
                    }
                    else {
                      bVar1 = (uVar9 >= local_e0 && uVar9 <= uStack_d8) &&
                              (uVar9 < local_e0 || uStack_d8 != uVar9);
                    }
                    if ((local_90 & 1) != 0) {
                      free(local_80);
                    }
                    if ((local_b0 & 1) != 0) {
                      free(local_a0);
                    }
                    if (!bVar1) goto LAB_003fe32c;
                    if (*pcVar3 == '\0') {
                      FUN_00826250(&local_78,&local_118);
                      break;
                    }
                    FUN_0081bba8(&local_118);
                    lVar10 = lVar10 + 1;
                  } while (lVar10 != 0x100);
                  uVar9 = FUN_00400450(&local_78);
                  if ((uVar9 & 1) != 0) {
                    FUN_00828d90(&DAT_00953d80);
                    lVar10 = FUN_00823060();
                    FUN_0040178c(&DAT_00953e10,lVar10 / 1000000);
                    if (DAT_00953e70 == 1) {
                      uVar9 = FUN_004006e8(&DAT_00953e10,&local_78);
                      FUN_00828dbc(&DAT_00953d80);
                      if ((uVar9 & 1) == 0) goto LAB_003fe418;
                    }
                    else {
                      FUN_00828dbc(&DAT_00953d80);
                    }
                    uVar9 = FUN_003fcee0(&local_f8,pcVar2,1,1,0);
                    if ((uVar9 & 1) != 0) {
                      *pcVar2 = '\x02';
                      __android_log_print(4,"NEIZZIR.Login","stale preparation: native cleanup");
                    }
                  }
LAB_003fe418:
                  if ((local_118 & 1) != 0) {
                    free(local_108);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  pvVar8 = local_f8;
  pvVar7 = local_f0;
  if (local_f8 != (void *)0x0) {
    for (; pvVar7 != pvVar8; pvVar7 = (void *)((long)pvVar7 + -0x68)) {
      if ((*(byte *)((long)pvVar7 + -0x18) & 1) == 0) {
        bVar5 = *(byte *)((long)pvVar7 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar7 + -8));
        bVar5 = *(byte *)((long)pvVar7 + -0x38);
      }
      if ((bVar5 & 1) != 0) {
        free(*(void **)((long)pvVar7 + -0x28));
      }
    }
    local_f0 = pvVar8;
    free(local_f8);
  }
LAB_003fe22c:
  (*DAT_00953d08)(param_1,param_2);
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x002fe4c8 | FUN_003fe4c8 */

bool FUN_003fe4c8(void)

{
  if (DAT_00953d10 != 0) {
    return true;
  }
  FUN_00484a10(DAT_00953cb8 + 0x13198b0,FUN_003fe534,&DAT_00953d10);
  return DAT_00953d10 != 0;
}


/* ELF VA 0x002fe534 | FUN_003fe534 */

undefined8 FUN_003fe534(undefined8 param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_00401880();
  if ((uVar1 & 1) != 0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x003fe57c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_00953d10)(param_1);
  return uVar2;
}


/* ELF VA 0x002fe580 | FUN_003fe580 */

bool FUN_003fe580(void)

{
  if (DAT_00953d18 != 0) {
    return true;
  }
  FUN_00484a10(DAT_00953cb8 + 0x1319a08,FUN_003fe5ec,&DAT_00953d18);
  return DAT_00953d18 != 0;
}


/* ELF VA 0x002fe5ec | FUN_003fe5ec */

undefined8 FUN_003fe5ec(undefined8 param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((((DAT_00953cb0 & 1) != 0) && (uVar1 = FUN_0032d030(), (uVar1 & 1) != 0)) &&
     (uVar1 = FUN_0039949c(), (uVar1 & 1) != 0)) {
    if ((DAT_00953cb4 & 1) == 0) {
      uVar1 = FUN_003024fc();
      if ((uVar1 & 1) == 0) goto LAB_003fe65c;
      DAT_00953cb4 = 1;
    }
    uVar1 = FUN_0039df04();
    if ((uVar1 & 1) != 0) {
      return 1;
    }
  }
LAB_003fe65c:
                    /* WARNING: Could not recover jumptable at 0x003fe674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_00953d18)(param_1);
  return uVar2;
}


/* ELF VA 0x002fe678 | FUN_003fe678 */

void FUN_003fe678(undefined8 param_1)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 local_3c [4];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pcVar1 = (code *)(DAT_00953cb8 + 0xc2497c);
  uVar3 = FUN_00401880();
  if ((uVar3 & 1) == 0) {
    uVar4 = (*DAT_00953d20)(param_1);
    if ((DAT_00953cb0 & 1) != 0) {
      (*pcVar1)(param_1,"IsServerChangePossible");
    }
  }
  else {
    local_3c[0] = 1;
    (*DAT_00953d28)(param_1,local_3c);
    (*pcVar1)(param_1,"Account");
    (*pcVar1)(param_1,"CurrentServer");
    (*pcVar1)(param_1,"Characters");
    (*pcVar1)(param_1,"CharactersCount");
    (*pcVar1)(param_1,"IsServerChangePossible");
    __android_log_print(4,"NEIZZIR.Login","custom home refreshed: Play and server picker enabled");
    uVar4 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


/* ELF VA 0x002fe7a4 | FUN_003fe7a4 */

bool FUN_003fe7a4(void)

{
  if (DAT_00953d28 != 0) {
    return true;
  }
  FUN_00484a10(DAT_00953cb8 + 0x131b524,FUN_003fe810,&DAT_00953d28);
  return DAT_00953d28 != 0;
}


/* ELF VA 0x002fe810 | FUN_003fe810 */

void FUN_003fe810(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  long lVar2;
  code *pcVar3;
  ulong uVar4;
  undefined1 local_3c [4];
  long local_38;
  
  pcVar3 = DAT_00953d28;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_3c[0] = 1;
  uVar4 = FUN_00401880();
  puVar1 = local_3c;
  if ((uVar4 & 1) == 0) {
    puVar1 = param_2;
  }
  (*pcVar3)(param_1,puVar1);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002fe890 | FUN_003fe890 */

bool FUN_003fe890(void)

{
  if (DAT_00953d30 != 0) {
    return true;
  }
  FUN_00484a10(DAT_00953cb8 + 0x132bcec,FUN_003fe8fc,&DAT_00953d30);
  return DAT_00953d30 != 0;
}


/* ELF VA 0x002fe8fc | FUN_003fe8fc */

void FUN_003fe8fc(long param_1,undefined8 param_2)

{
  bool bVar1;
  void *pvVar2;
  byte bVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 uVar7;
  void *local_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  char local_a4;
  byte local_90;
  void *local_80;
  byte local_70;
  void *local_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  short local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if ((DAT_00953cb0 & 1) == 0) {
    if (*(long *)(lVar4 + 0x28) == local_38) {
                    /* WARNING: Could not recover jumptable at 0x003fe96c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_00953d30)(param_1,param_2);
      return;
    }
    goto LAB_003fec2c;
  }
  FUN_0080ec5c(&local_d8);
  local_58 = 0;
  local_50 = 0;
  local_40 = 0;
  local_48 = (void *)0x0;
  uVar6 = FUN_00401c14(&local_d8,param_2,&local_58);
  if ((uVar6 & 1) == 0) {
LAB_003fea40:
    FUN_00828d90(&DAT_00953d80);
    if ((DAT_00953e10 & 1) != 0) {
      free(DAT_00953e20);
    }
    DAT_00953e10 = 0;
    DAT_00953e18 = 0;
    DAT_00953e28 = 0;
    DAT_00953e20 = (void *)0x0;
    if ((DAT_00953e30 & 1) != 0) {
      free(DAT_00953e40);
    }
    DAT_00953e30 = 0;
    DAT_00953e38 = 0;
    DAT_00953e48 = 0;
    DAT_00953e40 = (void *)0x0;
    if ((DAT_00953e50 & 1) == 0) {
      DAT_00953e50 = 0;
    }
    else {
      *DAT_00953e60 = 0;
      DAT_00953e58 = 0;
    }
    DAT_00953e70 = 0;
    DAT_00953e78 = 0;
    DAT_00953e68 = DAT_00953e68 + 1;
    DAT_00953e80 = 0;
    FUN_00828dbc(&DAT_00953d80);
    (*DAT_00953d30)(param_1,param_2);
  }
  else {
    if ((DAT_00953cb4 & 1) == 0) {
      uVar6 = FUN_003024fc();
      if ((uVar6 & 1) == 0) goto LAB_003fea40;
      DAT_00953cb4 = 1;
    }
    uVar6 = FUN_0039df04();
    if ((uVar6 & 1) == 0) goto LAB_003fea40;
    uVar6 = local_58 >> 1 & 0x7f;
    if ((local_58 & 1) != 0) {
      uVar6 = local_50;
    }
    if ((0xfe < uVar6 - 1) || (local_40 == 0)) goto LAB_003fea40;
    pvVar2 = (void *)((ulong)&local_58 | 1);
    if ((local_58 & 1) != 0) {
      pvVar2 = local_48;
    }
    uVar6 = FUN_003993b4(pvVar2);
    if ((uVar6 & 1) == 0) goto LAB_003fea40;
    uVar6 = param_1 + 0x58U & 0xffffffffffffff;
    if (uVar6 == 0) {
LAB_003febd8:
      uVar7 = 0;
    }
    else {
      FUN_0080f080(&local_c0,uVar6,&local_d8);
      if (local_a4 == '\0') {
        bVar1 = false;
      }
      else {
        uVar6 = uVar6 + 7;
        bVar1 = (uVar6 >= local_c0 && uVar6 <= uStack_b8) &&
                (uVar6 < local_c0 || uStack_b8 != uVar6);
      }
      if ((local_70 & 1) != 0) {
        free(local_60);
      }
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if (!bVar1) goto LAB_003febd8;
      uVar7 = *(undefined8 *)(param_1 + 0x58U);
    }
    FUN_00402118(uVar7,param_2,&local_58,1);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  pvVar5 = local_d8;
  pvVar2 = local_d0;
  if (local_d8 != (void *)0x0) {
    for (; pvVar2 != pvVar5; pvVar2 = (void *)((long)pvVar2 + -0x68)) {
      if ((*(byte *)((long)pvVar2 + -0x18) & 1) == 0) {
        bVar3 = *(byte *)((long)pvVar2 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar2 + -8));
        bVar3 = *(byte *)((long)pvVar2 + -0x38);
      }
      if ((bVar3 & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x28));
      }
    }
    local_d0 = pvVar5;
    free(local_d8);
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
LAB_003fec2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002fec30 | FUN_003fec30 */

void FUN_003fec30(long param_1,undefined8 *param_2)

{
  bool bVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 uVar7;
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
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if ((DAT_00953cb0 & 1) == 0) {
    if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Could not recover jumptable at 0x003feca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_00953cc0)(param_1,param_2);
      return;
    }
    goto LAB_003fee70;
  }
  FUN_0080ec5c(&local_c8);
  uVar2 = param_1 + 8U & 0xffffffffffffff;
  if (uVar2 == 0) {
LAB_003fed98:
    (*DAT_00953cc0)(param_1,param_2);
  }
  else {
    FUN_0080f080(&local_b0,uVar2,&local_c8);
    if (local_94 == '\0') {
      bVar1 = false;
    }
    else {
      uVar2 = uVar2 + 7;
      bVar1 = (uVar2 >= local_b0 && uVar2 <= uStack_a8) && (uVar2 < local_b0 || uStack_a8 != uVar2);
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
      if (bVar1) goto LAB_003fed18;
      goto LAB_003fed98;
    }
    if (!bVar1) goto LAB_003fed98;
LAB_003fed18:
    uVar2 = (ulong)param_2 & 0xffffffffffffff;
    if (uVar2 == 0) goto LAB_003fed98;
    uVar7 = *(undefined8 *)(param_1 + 8U);
    FUN_0080f080(&local_b0,uVar2,&local_c8);
    if (local_94 == '\0') {
      bVar1 = false;
    }
    else {
      uVar2 = uVar2 + 7;
      bVar1 = (uVar2 >= local_b0 && uVar2 <= uStack_a8) && (uVar2 < local_b0 || uStack_a8 != uVar2);
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if (!bVar1) goto LAB_003fed98;
    FUN_003fe8fc(uVar7,*param_2);
  }
  pvVar6 = local_c8;
  pvVar5 = local_c0;
  if (local_c8 != (void *)0x0) {
    for (; pvVar5 != pvVar6; pvVar5 = (void *)((long)pvVar5 + -0x68)) {
      if ((*(byte *)((long)pvVar5 + -0x18) & 1) == 0) {
        bVar3 = *(byte *)((long)pvVar5 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar5 + -8));
        bVar3 = *(byte *)((long)pvVar5 + -0x38);
      }
      if ((bVar3 & 1) != 0) {
        free(*(void **)((long)pvVar5 + -0x28));
      }
    }
    local_c0 = pvVar6;
    free(local_c8);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
LAB_003fee70:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002fee74 | FUN_003fee74 */

undefined8 FUN_003fee74(long param_1)

{
  bool bVar1;
  void *pvVar2;
  byte bVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 local_e8;
  undefined8 uStack_e0;
  void *local_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  char local_a4;
  byte local_90;
  void *local_80;
  byte local_70;
  void *local_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  short local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if ((DAT_00953cb0 & 1) == 0) {
    if (*(long *)(lVar4 + 0x28) == local_38) {
                    /* WARNING: Could not recover jumptable at 0x003feedc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*DAT_00953cc8)(param_1);
      return uVar6;
    }
    goto LAB_003ff1a4;
  }
  FUN_0080ec5c(&local_d8);
  local_e8 = 0;
  uStack_e0 = 0;
  uVar7 = param_1 + 8U & 0xffffffffffffff;
  local_58 = 0;
  local_50 = 0;
  local_40 = 0;
  local_48 = (void *)0x0;
  if (uVar7 == 0) {
LAB_003feffc:
    FUN_00828d90(&DAT_00953d80);
    if ((DAT_00953e10 & 1) != 0) {
      free(DAT_00953e20);
    }
    DAT_00953e10 = 0;
    DAT_00953e18 = 0;
    DAT_00953e28 = 0;
    DAT_00953e20 = (void *)0x0;
    if ((DAT_00953e30 & 1) != 0) {
      free(DAT_00953e40);
    }
    DAT_00953e30 = 0;
    DAT_00953e38 = 0;
    DAT_00953e48 = 0;
    DAT_00953e40 = (void *)0x0;
    if ((DAT_00953e50 & 1) == 0) {
      DAT_00953e50 = 0;
    }
    else {
      *DAT_00953e60 = 0;
      DAT_00953e58 = 0;
    }
    DAT_00953e70 = 0;
    DAT_00953e78 = 0;
    DAT_00953e68 = DAT_00953e68 + 1;
    DAT_00953e80 = 0;
    FUN_00828dbc(&DAT_00953d80);
    uVar6 = (*DAT_00953cc8)(param_1);
  }
  else {
    FUN_0080f080(&local_c0,uVar7,&local_d8);
    if (local_a4 == '\0') {
      bVar1 = false;
    }
    else {
      uVar7 = uVar7 + 7;
      bVar1 = (uVar7 >= local_c0 && uVar7 <= uStack_b8) && (uVar7 < local_c0 || uStack_b8 != uVar7);
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    if ((local_90 & 1) != 0) {
      free(local_80);
      if (bVar1) goto LAB_003fef5c;
      goto LAB_003feffc;
    }
    if (!bVar1) goto LAB_003feffc;
LAB_003fef5c:
    uVar7 = FUN_00401a74(&local_d8,*(undefined8 *)(param_1 + 8U),&uStack_e0,&local_e8,&local_58);
    if ((uVar7 & 1) == 0) goto LAB_003feffc;
    if ((DAT_00953cb4 & 1) == 0) {
      uVar7 = FUN_003024fc();
      if ((uVar7 & 1) == 0) goto LAB_003feffc;
      DAT_00953cb4 = 1;
    }
    uVar7 = FUN_0039df04();
    if ((uVar7 & 1) == 0) goto LAB_003feffc;
    uVar7 = local_58 >> 1 & 0x7f;
    if ((local_58 & 1) != 0) {
      uVar7 = local_50;
    }
    if ((0xfe < uVar7 - 1) || (local_40 == 0)) goto LAB_003feffc;
    pvVar2 = (void *)((ulong)&local_58 | 1);
    if ((local_58 & 1) != 0) {
      pvVar2 = local_48;
    }
    uVar7 = FUN_003993b4(pvVar2);
    if ((uVar7 & 1) == 0) goto LAB_003feffc;
    FUN_00402118(uStack_e0,local_e8,&local_58,0);
    uVar6 = 0;
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  pvVar5 = local_d8;
  pvVar2 = local_d0;
  if (local_d8 != (void *)0x0) {
    for (; pvVar2 != pvVar5; pvVar2 = (void *)((long)pvVar2 + -0x68)) {
      if ((*(byte *)((long)pvVar2 + -0x18) & 1) == 0) {
        bVar3 = *(byte *)((long)pvVar2 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar2 + -8));
        bVar3 = *(byte *)((long)pvVar2 + -0x38);
      }
      if ((bVar3 & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x28));
      }
    }
    local_d0 = pvVar5;
    free(local_d8);
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return uVar6;
  }
LAB_003ff1a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ff1a8 | FUN_003ff1a8 */

undefined8 FUN_003ff1a8(long param_1)

{
  bool bVar1;
  long *plVar2;
  void *pvVar3;
  byte bVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  void *local_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  char local_b4;
  byte local_a0;
  void *local_90;
  byte local_80;
  void *local_70;
  ulong local_68;
  ulong local_60;
  void *local_58;
  short local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if ((DAT_00953cb0 & 1) == 0) {
    if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* WARNING: Could not recover jumptable at 0x003ff218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*DAT_00953cd0)(param_1);
      return uVar7;
    }
    goto LAB_003ff5f0;
  }
  FUN_0080ec5c(&local_e8);
  local_68 = 0;
  local_60 = 0;
  uVar8 = param_1 + 8U & 0xffffffffffffff;
  local_50 = 0;
  local_58 = (void *)0x0;
  if (uVar8 == 0) {
LAB_003ff454:
    FUN_00828d90(&DAT_00953d80);
    if ((DAT_00953e10 & 1) != 0) {
      free(DAT_00953e20);
    }
    DAT_00953e10 = 0;
    DAT_00953e18 = 0;
    DAT_00953e28 = 0;
    DAT_00953e20 = (void *)0x0;
    if ((DAT_00953e30 & 1) != 0) {
      free(DAT_00953e40);
    }
                    /* catch() { ... } // from try @ 003ff708 with catch @ 003ff4a0 */
    DAT_00953e30 = 0;
    DAT_00953e38 = 0;
    DAT_00953e48 = 0;
    DAT_00953e40 = (void *)0x0;
    if ((DAT_00953e50 & 1) == 0) {
      DAT_00953e50 = 0;
    }
    else {
      *DAT_00953e60 = 0;
      DAT_00953e58 = 0;
    }
    DAT_00953e70 = 0;
    DAT_00953e78 = 0;
    DAT_00953e68 = DAT_00953e68 + 1;
    DAT_00953e80 = 0;
    FUN_00828dbc(&DAT_00953d80);
    uVar7 = (*DAT_00953cd0)(param_1);
  }
  else {
    FUN_0080f080(&local_d0,uVar8,&local_e8);
    if (local_b4 == '\0') {
      bVar1 = false;
    }
    else {
      uVar8 = uVar8 + 7;
      bVar1 = (uVar8 >= local_d0 && uVar8 <= uStack_c8) && (uVar8 < local_d0 || uStack_c8 != uVar8);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
      if (bVar1) goto LAB_003ff294;
      goto LAB_003ff454;
    }
    if (!bVar1) goto LAB_003ff454;
LAB_003ff294:
    lVar9 = *(long *)(param_1 + 8U);
    if (lVar9 == 0) goto LAB_003ff454;
    plVar2 = (long *)(lVar9 + 0x120);
    uVar8 = (ulong)plVar2 & 0xffffffffffffff;
    if (uVar8 == 0) goto LAB_003ff454;
    FUN_0080f080(&local_d0,uVar8,&local_e8);
    if (local_b4 == '\0') {
      bVar1 = false;
    }
    else {
      uVar8 = uVar8 + 7;
      bVar1 = (uVar8 >= local_d0 && uVar8 <= uStack_c8) && (uVar8 < local_d0 || uStack_c8 != uVar8);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
      if (bVar1) goto LAB_003ff310;
      goto LAB_003ff454;
    }
    if (!bVar1) goto LAB_003ff454;
LAB_003ff310:
    lVar9 = *plVar2;
    if (lVar9 == 0) goto LAB_003ff454;
    uVar8 = lVar9 + 0x1d8U & 0xffffffffffffff;
    if (uVar8 == 0) goto LAB_003ff454;
    FUN_0080f080(&local_d0,uVar8,&local_e8);
    if (local_b4 == '\0') {
      bVar1 = false;
    }
    else {
      uVar8 = uVar8 + 7;
      bVar1 = (uVar8 >= local_d0 && uVar8 <= uStack_c8) && (uVar8 < local_d0 || uStack_c8 != uVar8);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if (!bVar1) goto LAB_003ff454;
    uVar7 = *(undefined8 *)(lVar9 + 0x1d8U);
    uVar8 = FUN_00401c14(&local_e8,uVar7,&local_68);
    if ((uVar8 & 1) == 0) goto LAB_003ff454;
    if ((DAT_00953cb4 & 1) == 0) {
      uVar8 = FUN_003024fc();
      if ((uVar8 & 1) == 0) goto LAB_003ff454;
      DAT_00953cb4 = 1;
    }
    uVar8 = FUN_0039df04();
    if ((uVar8 & 1) == 0) goto LAB_003ff454;
    uVar8 = local_68 >> 1 & 0x7f;
    if ((local_68 & 1) != 0) {
      uVar8 = local_60;
    }
    if ((0xfe < uVar8 - 1) || (local_50 == 0)) goto LAB_003ff454;
    pvVar3 = (void *)((ulong)&local_68 | 1);
    if ((local_68 & 1) != 0) {
      pvVar3 = local_58;
    }
    uVar8 = FUN_003993b4(pvVar3);
    if ((uVar8 & 1) == 0) goto LAB_003ff454;
    __android_log_print(4,"NEIZZIR.Login","legacy Play command: custom selection");
    FUN_00402118(lVar9,uVar7,&local_68,0);
    uVar7 = 0;
  }
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  pvVar6 = local_e8;
  pvVar3 = local_e0;
  if (local_e8 != (void *)0x0) {
    for (; pvVar3 != pvVar6; pvVar3 = (void *)((long)pvVar3 + -0x68)) {
      if ((*(byte *)((long)pvVar3 + -0x18) & 1) == 0) {
        bVar4 = *(byte *)((long)pvVar3 + -0x38);
      }
      else {
        free(*(void **)((long)pvVar3 + -8));
        bVar4 = *(byte *)((long)pvVar3 + -0x38);
      }
      if ((bVar4 & 1) != 0) {
        free(*(void **)((long)pvVar3 + -0x28));
      }
    }
    local_e0 = pvVar6;
    free(local_e8);
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* try { // try from 003ff5ac to 004ff707 has its CatchHandler @ 003ff730 */
    return uVar7;
  }
LAB_003ff5f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002ff5f4 | FUN_003ff5f4 */

void FUN_003ff5f4(long param_1)

{
  bool bVar1;
  long *plVar2;
  byte bVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  void *local_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  char local_84;
  byte local_70;
  void *local_60;
  byte local_50;
  void *local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_0080ec5c(&local_b8);
  uVar7 = param_1 + 8U & 0xffffffffffffff;
  if (uVar7 != 0) {
    FUN_0080f080(&local_a0,uVar7,&local_b8);
    if (local_84 == '\0') {
      bVar1 = false;
    }
    else {
      uVar7 = uVar7 + 7;
      bVar1 = (uVar7 >= local_a0 && uVar7 <= uStack_98) && (uVar7 < local_a0 || uStack_98 != uVar7);
    }
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    if ((((bVar1) && (uVar8 = *(undefined8 *)(param_1 + 8U), (DAT_00953cb0 & 1) != 0)) &&
        (uVar7 = FUN_0032d030(), (uVar7 & 1) != 0)) && (uVar7 = FUN_0039949c(), (uVar7 & 1) != 0)) {
      if ((DAT_00953cb4 & 1) == 0) {
        uVar7 = FUN_003024fc();
        if ((uVar7 & 1) == 0) goto LAB_003ff6e8;
        DAT_00953cb4 = 1;
      }
      uVar7 = FUN_0039df04();
      if (((uVar7 & 1) != 0) && (uVar7 = (*DAT_00953d18)(uVar8), (uVar7 & 1) == 0)) {
        plVar2 = (long *)(DAT_00953cb8 + 0x34cc4b8);
        uVar7 = (ulong)plVar2 & 0xffffffffffffff;
        if (uVar7 != 0) {
          FUN_0080f080(&local_a0,uVar7,&local_b8);
          if (local_84 == '\0') {
            bVar1 = false;
          }
          else {
            uVar7 = uVar7 + 7;
            bVar1 = (uVar7 >= local_a0 && uVar7 <= uStack_98) &&
                    (uVar7 < local_a0 || uStack_98 != uVar7);
          }
          if ((local_50 & 1) != 0) {
            free(local_40);
          }
          if ((local_70 & 1) != 0) {
            free(local_60);
          }
          if ((bVar1) && (lVar9 = *plVar2, lVar9 != 0)) {
            FUN_00828d90(&DAT_00953d80);
            if ((DAT_00953e10 & 1) != 0) {
              free(DAT_00953e20);
            }
            DAT_00953e10 = 0;
            DAT_00953e18 = 0;
            DAT_00953e28 = 0;
            DAT_00953e20 = (void *)0x0;
            if ((DAT_00953e30 & 1) != 0) {
              free(DAT_00953e40);
            }
            DAT_00953e30 = 0;
            DAT_00953e38 = 0;
            DAT_00953e48 = 0;
            DAT_00953e40 = (void *)0x0;
            if ((DAT_00953e50 & 1) == 0) {
              DAT_00953e50 = 0;
            }
            else {
              *DAT_00953e60 = 0;
              DAT_00953e58 = 0;
            }
            DAT_00953e70 = 0;
            DAT_00953e78 = 0;
            DAT_00953e68 = DAT_00953e68 + 1;
            DAT_00953e80 = 0;
            FUN_00828dbc(&DAT_00953d80);
            uVar8 = (*(code *)(DAT_00953cb8 + 0xd579f4))(lVar9,0,0);
            pvVar5 = local_b8;
            goto joined_r0x003ff6fc;
          }
        }
        uVar8 = 0;
        pvVar5 = local_b8;
        goto joined_r0x003ff6fc;
      }
    }
  }
LAB_003ff6e8:
  uVar8 = (*DAT_00953cd8)(param_1);
  pvVar5 = local_b8;
joined_r0x003ff6fc:
  local_b8 = pvVar5;
  pvVar6 = local_b0;
  if (pvVar5 != (void *)0x0) {
    for (; pvVar6 != pvVar5; pvVar6 = (void *)((long)pvVar6 + -0x68)) {
      if ((*(byte *)((long)pvVar6 + -0x18) & 1) == 0) {
        bVar3 = *(byte *)((long)pvVar6 + -0x38);
                    /* catch() { ... } // from try @ 003ff5ac with catch @ 003ff730 */
      }
      else {
        free(*(void **)((long)pvVar6 + -8));
        bVar3 = *(byte *)((long)pvVar6 + -0x38);
      }
      if ((bVar3 & 1) != 0) {
        free(*(void **)((long)pvVar6 + -0x28));
      }
    }
    free(local_b8);
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar8);
  }
  return;
}


/* ELF VA 0x002ff934 | FUN_003ff934 */

uint FUN_003ff934(undefined8 param_1,undefined8 param_2)

{
  void *pvVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  void *pvVar6;
  void *local_80;
  void *local_78;
  ulong local_68;
  ulong local_60;
  void *local_58;
  short local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_68 = 0;
  local_60 = 0;
  local_50 = 0;
  local_58 = (void *)0x0;
  if (((DAT_00953cb0 & 1) != 0) && (uVar5 = FUN_0032d030(), (uVar5 & 1) != 0)) {
    FUN_0080ec5c(&local_80);
    uVar5 = FUN_00401c14(&local_80,param_2,&local_68);
    if ((uVar5 & 1) == 0) {
LAB_003ffa20:
      uVar4 = 0;
      pvVar1 = local_80;
      pvVar6 = local_78;
    }
    else {
      if ((DAT_00953cb4 & 1) == 0) {
        uVar5 = FUN_003024fc();
        if ((uVar5 & 1) == 0) goto LAB_003ffa20;
        DAT_00953cb4 = 1;
      }
      uVar5 = FUN_0039df04();
      if ((uVar5 & 1) != 0) {
        uVar5 = local_68 >> 1 & 0x7f;
        if ((local_68 & 1) != 0) {
          uVar5 = local_60;
        }
        if ((uVar5 - 1 < 0xff) && (local_50 != 0)) {
          pvVar1 = (void *)((ulong)&local_68 | 1);
          if ((local_68 & 1) != 0) {
            pvVar1 = local_58;
          }
          uVar4 = FUN_003993b4(pvVar1);
          pvVar1 = local_80;
          pvVar6 = local_78;
          goto joined_r0x003ffa28;
        }
      }
      uVar4 = 0;
      pvVar1 = local_80;
      pvVar6 = local_78;
    }
joined_r0x003ffa28:
    if (pvVar1 != (void *)0x0) {
      local_80 = pvVar1;
      if (pvVar6 == pvVar1) {
        free(pvVar1);
      }
      else {
        do {
          if ((*(byte *)((long)pvVar6 + -0x18) & 1) == 0) {
            bVar2 = *(byte *)((long)pvVar6 + -0x38);
          }
          else {
            free(*(void **)((long)pvVar6 + -8));
            bVar2 = *(byte *)((long)pvVar6 + -0x38);
          }
          if ((bVar2 & 1) != 0) {
            free(*(void **)((long)pvVar6 + -0x28));
          }
          pvVar6 = (void *)((long)pvVar6 + -0x68);
        } while (pvVar6 != pvVar1);
        free(local_80);
      }
    }
    if ((uVar4 & 1) != 0) {
      uVar4 = 1;
      goto joined_r0x003ffa84;
    }
  }
  uVar4 = (*DAT_00953ce0)(param_1,param_2);
joined_r0x003ffa84:
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}


/* ELF VA 0x002ffb54 | FUN_003ffb54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ffb54(char *param_1,short param_2,undefined4 param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  size_t sVar12;
  long lVar13;
  ulong uVar14;
  char *pcVar15;
  ulong uVar16;
  char *pcVar17;
  void *pvVar18;
  void *local_a0;
  void *local_98;
  void *local_90;
  long local_88;
  long local_80;
  ulong local_78;
  size_t local_70;
  void *local_68;
  short local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((DAT_00953cb0 & 1) != 0) {
    pcVar15 = "";
    if (param_1 != (char *)0x0) {
      pcVar15 = param_1;
    }
    sVar12 = strlen(pcVar15);
    if (0xffffffffffffffef < sVar12) {
      if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_78);
      }
      goto LAB_004000a0;
    }
    if (sVar12 < 0x17) {
      pvVar18 = (void *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar12 << 1));
      if (sVar12 != 0) goto LAB_003ffbf8;
    }
    else {
      pvVar18 = (void *)FUN_0086ab34((sVar12 | 0xf) + 1);
      local_78 = (sVar12 | 0xf) + 2;
      local_70 = sVar12;
      local_68 = pvVar18;
LAB_003ffbf8:
      memcpy(pvVar18,pcVar15,sVar12);
    }
    *(undefined1 *)((long)pvVar18 + sVar12) = 0;
    local_60 = param_2;
    FUN_00828d90(&DAT_00953d80);
    lVar13 = FUN_00823060();
    uVar14 = FUN_004000a4(&DAT_00953e10,&local_78,param_3,lVar13 / 1000000);
    if ((uVar14 & 1) == 0) {
      uVar10 = 0;
    }
    else {
      local_a0 = (void *)0x0;
      local_98 = (void *)0x0;
      local_90 = (void *)0x0;
      FUN_00304be0(&local_a0);
      if ((DAT_00953cb4 & 1) == 0) {
        uVar14 = FUN_003024fc();
        if ((uVar14 & 1) != 0) {
          DAT_00953cb4 = 1;
          goto LAB_003ffc88;
        }
LAB_003ffcf8:
        if ((DAT_00953e10 & 1) != 0) {
          free(DAT_00953e20);
        }
        DAT_00953e10 = 0;
        DAT_00953e18 = 0;
        DAT_00953e28 = 0;
        DAT_00953e20 = (char *)0x0;
        if ((DAT_00953e30 & 1) != 0) {
          free(DAT_00953e40);
        }
        DAT_00953e30 = 0;
        DAT_00953e38 = 0;
        DAT_00953e48 = 0;
        DAT_00953e40 = (void *)0x0;
        if ((DAT_00953e50 & 1) == 0) {
          DAT_00953e50 = 0;
        }
        else {
          *DAT_00953e60 = 0;
          DAT_00953e58 = 0;
        }
        uVar10 = 1;
        DAT_00953e70 = 0;
        DAT_00953e78 = 0;
        DAT_00953e68 = DAT_00953e68 + 1;
        DAT_00953e80 = 0;
      }
      else {
LAB_003ffc88:
        uVar14 = FUN_0039df04();
        if ((uVar14 & 1) == 0) goto LAB_003ffcf8;
        sVar12 = local_78 >> 1 & 0x7f;
        if ((local_78 & 1) != 0) {
          sVar12 = local_70;
        }
        if ((0xfe < sVar12 - 1) || (local_60 == 0)) goto LAB_003ffcf8;
        pvVar18 = (void *)((ulong)&local_78 | 1);
        if ((local_78 & 1) != 0) {
          pvVar18 = local_68;
        }
        uVar14 = FUN_003993b4(pvVar18);
        if ((uVar14 & 1) == 0) goto LAB_003ffcf8;
        uVar10 = FUN_004004e4(&DAT_00953e10,&local_78,&local_a0);
        uVar10 = uVar10 ^ 1;
      }
      if (((ulong)local_a0 & 1) != 0) {
        free(local_90);
      }
    }
    if (DAT_00953d38 == 0) {
LAB_003ffe44:
      FUN_00828dbc(&DAT_00953d80);
    }
    else {
      if ((DAT_00953e70 == 0) || (local_60 != DAT_00953e28)) {
LAB_003ffe54:
        FUN_00828dbc(&DAT_00953d80);
      }
      else {
        uVar16 = (ulong)((byte)local_78 >> 1);
        uVar14 = uVar16;
        if ((local_78 & 1) != 0) {
          uVar14 = local_70;
        }
        uVar1 = DAT_00953e10 >> 1 & 0x7f;
        if ((DAT_00953e10 & 1) != 0) {
          uVar1 = DAT_00953e18;
        }
        if (uVar14 != uVar1) goto LAB_003ffe54;
        pcVar15 = (char *)((long)&DAT_00953e10 + 1);
        if ((DAT_00953e10 & 1) != 0) {
          pcVar15 = DAT_00953e20;
        }
        if ((local_78 & 1) == 0) {
          if (1 < (byte)local_78) {
            pcVar17 = (char *)((ulong)&local_78 | 1);
            do {
              if (*pcVar17 != *pcVar15) goto LAB_003ffe54;
              uVar16 = uVar16 - 1;
              pcVar17 = pcVar17 + 1;
              pcVar15 = pcVar15 + 1;
            } while (uVar16 != 0);
          }
          goto LAB_003ffe44;
        }
        iVar11 = memcmp(local_68,pcVar15,local_70);
        FUN_00828dbc(&DAT_00953d80);
        if (iVar11 == 0) goto LAB_003fff88;
      }
      FUN_0080ec5c(&local_a0);
      if (DAT_00953d38 != 0) {
        local_88 = 0;
        local_80 = 0;
        uVar14 = FUN_0040138c(&local_a0,&local_80,&local_88);
        uVar8 = uRam0000000000953dd0;
        uVar7 = _DAT_00953dc8;
        uVar6 = uRam0000000000953dc0;
        uVar5 = _DAT_00953db8;
        uVar4 = uRam0000000000953db0;
        lVar13 = _DAT_00953da8;
        if (((((uVar14 & 1) != 0) && (local_80 == DAT_00953d40)) && (local_88 == DAT_00953d38)) &&
           ((((((*(long *)(local_88 + 2) == DAT_00953dd9 && *(long *)(local_88 + 10) == DAT_00953de1
                ) && *(long *)(local_88 + 0x12) == DAT_00953de9) &&
              *(long *)(local_88 + 0x1a) == DAT_00953df1) &&
             *(long *)(local_88 + 0x22) == DAT_00953df9) &&
            *(long *)(local_88 + 0x2a) == DAT_00953e01) &&
            *(char *)(local_88 + 0x32) == DAT_00953e09)) {
          *(undefined1 *)(local_88 + 0x32) = DAT_00953dd8;
          *(undefined8 *)(local_88 + 0x1a) = uVar6;
          *(undefined8 *)(local_88 + 0x12) = uVar5;
          *(undefined8 *)(local_88 + 0x2a) = uVar8;
          *(undefined8 *)(local_88 + 0x22) = uVar7;
          *(undefined8 *)(local_88 + 10) = uVar4;
          *(long *)(local_88 + 2) = lVar13;
        }
        DAT_00953d38 = 0;
        DAT_00953d40 = 0;
      }
      pvVar9 = local_a0;
      pvVar18 = local_98;
      if (local_a0 != (void *)0x0) {
        for (; pvVar18 != pvVar9; pvVar18 = (void *)((long)pvVar18 + -0x68)) {
          if ((*(byte *)((long)pvVar18 + -0x18) & 1) == 0) {
            bVar2 = *(byte *)((long)pvVar18 + -0x38);
          }
          else {
            free(*(void **)((long)pvVar18 + -8));
            bVar2 = *(byte *)((long)pvVar18 + -0x38);
          }
          if ((bVar2 & 1) != 0) {
            free(*(void **)((long)pvVar18 + -0x28));
          }
        }
        local_98 = pvVar9;
        free(local_a0);
      }
    }
LAB_003fff88:
    if ((uVar10 & 1) != 0) {
      __android_log_print(5,"NEIZZIR.Login",&DAT_001719b1,&DAT_00175611);
      FUN_00304ee0(&DAT_00175611);
    }
    if ((local_78 & 1) != 0) {
      free(local_68);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_004000a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003000a4 | FUN_004000a4 */

undefined8 FUN_004000a4(byte *param_1,byte *param_2,uint param_3,long param_4)

{
  size_t sVar1;
  size_t sVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte *__s2;
  long lVar7;
  ulong uVar8;
  int iVar9;
  byte *pbVar10;
  
  iVar9 = *(int *)(param_1 + 0x60);
  if (iVar9 == 1) {
    if ((ulong)(param_4 - *(long *)(param_1 + 0x68)) >> 4 < 0x753) {
      return 0;
    }
    if ((*param_1 & 1) == 0) {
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
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      if ((param_1[0x20] & 1) != 0) goto LAB_00400168;
LAB_0040011c:
      param_1[0x20] = 0;
      param_1[0x21] = 0;
      param_1[0x22] = 0;
      param_1[0x23] = 0;
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      param_1[0x26] = 0;
      param_1[0x27] = 0;
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
                    /* try { // try from 00400124 to 0050068f has its CatchHandler @ 00400124
                       catch() { ... } // from try @ 00400124 with catch @ 00400124
                       catch() { ... } // from try @ 00400844 with catch @ 00400124 */
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      param_1[0x34] = 0;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
      if ((param_1[0x40] & 1) != 0) goto LAB_00400194;
LAB_00400130:
      param_1[0x40] = 0;
      param_1[0x41] = 0;
    }
    else {
      free(*(void **)(param_1 + 0x10));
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
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      if ((param_1[0x20] & 1) == 0) goto LAB_0040011c;
LAB_00400168:
      free(*(void **)(param_1 + 0x30));
      param_1[0x20] = 0;
      param_1[0x21] = 0;
      param_1[0x22] = 0;
      param_1[0x23] = 0;
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      param_1[0x26] = 0;
      param_1[0x27] = 0;
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      param_1[0x34] = 0;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
      if ((param_1[0x40] & 1) == 0) goto LAB_00400130;
LAB_00400194:
      **(undefined1 **)(param_1 + 0x50) = 0;
      param_1[0x48] = 0;
      param_1[0x49] = 0;
      param_1[0x4a] = 0;
      param_1[0x4b] = 0;
      param_1[0x4c] = 0;
      param_1[0x4d] = 0;
      param_1[0x4e] = 0;
      param_1[0x4f] = 0;
    }
    iVar9 = 0;
    param_1[0x60] = 0;
    param_1[0x61] = 0;
    param_1[0x62] = 0;
    param_1[99] = 0;
    param_1[0x68] = 0;
    param_1[0x69] = 0;
    param_1[0x6a] = 0;
    param_1[0x6b] = 0;
    param_1[0x6c] = 0;
    param_1[0x6d] = 0;
    param_1[0x6e] = 0;
    param_1[0x6f] = 0;
    param_1[0x70] = 0;
    param_1[0x71] = 0;
    param_1[0x72] = 0;
    param_1[0x73] = 0;
    *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + 1;
  }
  pbVar10 = param_1 + 0x20;
  bVar4 = *pbVar10;
  sVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 0x28);
  }
  if (0xfe < sVar1 - 1 || *(short *)(param_1 + 0x38) == 0) {
    return 0;
  }
  if (*(short *)(param_2 + 0x18) == *(short *)(param_1 + 0x38)) {
    bVar5 = *param_2;
    uVar8 = (ulong)(bVar5 >> 1);
    sVar2 = uVar8;
    if ((bVar5 & 1) != 0) {
      sVar2 = *(size_t *)(param_2 + 8);
    }
    if (sVar2 == sVar1) {
      __s2 = param_1 + 0x21;
      if ((bVar4 & 1) != 0) {
        __s2 = *(byte **)(param_1 + 0x30);
      }
      if ((bVar5 & 1) == 0) {
        if (1 < bVar5) {
          do {
            param_2 = param_2 + 1;
            if (*param_2 != *__s2) goto LAB_0040028c;
            uVar8 = uVar8 - 1;
            __s2 = __s2 + 1;
          } while (uVar8 != 0);
        }
      }
      else {
        iVar6 = memcmp(*(void **)(param_2 + 0x10),__s2,*(size_t *)(param_2 + 8));
        if (iVar6 != 0) goto LAB_0040028c;
      }
      uVar3 = *(uint *)(param_1 + 0x70);
      *(uint *)(param_1 + 0x70) = param_3;
      if ((0x12 < param_3) || ((1 << (ulong)(param_3 & 0x1f) & 0x40011U) == 0)) {
        if ((((iVar9 != 3) && (iVar9 != 0)) || ((param_3 & 0xfffffffb) != 9)) &&
           (((param_3 != 9 || (iVar9 != 2)) || ((uVar3 & 0xfffffffd) != 0xd)))) {
          if ((param_3 == 0xe) && (iVar9 == 2)) {
            param_1[0x60] = 3;
            param_1[0x61] = 0;
            param_1[0x62] = 0;
            param_1[99] = 0;
            return 0;
          }
          return 0;
        }
        if ((*param_1 & 1) != 0) {
          free(*(void **)(param_1 + 0x10));
        }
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
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        if ((param_1[0x40] & 1) == 0) {
          param_1[0x40] = 0;
          param_1[0x41] = 0;
        }
        else {
          **(undefined1 **)(param_1 + 0x50) = 0;
          param_1[0x48] = 0;
          param_1[0x49] = 0;
          param_1[0x4a] = 0;
          param_1[0x4b] = 0;
          param_1[0x4c] = 0;
          param_1[0x4d] = 0;
          param_1[0x4e] = 0;
          param_1[0x4f] = 0;
        }
        param_1[0x60] = 0;
        param_1[0x61] = 0;
        param_1[0x62] = 0;
        param_1[99] = 0;
        return 1;
      }
      if (iVar9 == 0) {
        return 0;
      }
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 0x10));
      }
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
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      if ((param_1[0x40] & 1) == 0) {
        param_1[0x40] = 0;
        param_1[0x41] = 0;
      }
      else {
        **(undefined1 **)(param_1 + 0x50) = 0;
        param_1[0x48] = 0;
        param_1[0x49] = 0;
        param_1[0x4a] = 0;
        param_1[0x4b] = 0;
        param_1[0x4c] = 0;
        param_1[0x4d] = 0;
        param_1[0x4e] = 0;
        param_1[0x4f] = 0;
      }
      lVar7 = *(long *)(param_1 + 0x58);
      param_1[0x60] = 0;
      param_1[0x61] = 0;
      param_1[0x62] = 0;
      param_1[99] = 0;
      goto LAB_004002f8;
    }
  }
LAB_0040028c:
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    bVar4 = param_1[0x20];
  }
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
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if ((bVar4 & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  bVar4 = param_1[0x40];
  pbVar10[0] = 0;
  pbVar10[1] = 0;
  pbVar10[2] = 0;
  pbVar10[3] = 0;
  pbVar10[4] = 0;
  pbVar10[5] = 0;
  pbVar10[6] = 0;
  pbVar10[7] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  if ((bVar4 & 1) == 0) {
    param_1[0x40] = 0;
    param_1[0x41] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x50) = 0;
    param_1[0x48] = 0;
    param_1[0x49] = 0;
    param_1[0x4a] = 0;
    param_1[0x4b] = 0;
    param_1[0x4c] = 0;
    param_1[0x4d] = 0;
    param_1[0x4e] = 0;
    param_1[0x4f] = 0;
  }
  lVar7 = *(long *)(param_1 + 0x58);
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
LAB_004002f8:
  *(long *)(param_1 + 0x58) = lVar7 + 1;
  return 0;
}


/* ELF VA 0x00300450 | FUN_00400450 */

undefined8 FUN_00400450(byte *param_1)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  
  if ((DAT_00953cb4 & 1) == 0) {
    uVar2 = FUN_003024fc();
    if ((uVar2 & 1) == 0) {
      return 0;
    }
    DAT_00953cb4 = 1;
  }
  uVar2 = FUN_0039df04();
  if ((uVar2 & 1) != 0) {
    bVar1 = *param_1;
    uVar2 = (ulong)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar2 = *(ulong *)(param_1 + 8);
    }
    if ((uVar2 - 1 < 0xff) && (*(short *)(param_1 + 0x18) != 0)) {
      pbVar4 = *(byte **)(param_1 + 0x10);
      if ((bVar1 & 1) == 0) {
        pbVar4 = param_1 + 1;
      }
      uVar3 = FUN_003993b4(pbVar4);
      return uVar3;
    }
  }
  return 0;
}


/* ELF VA 0x003004e4 | FUN_004004e4 */

undefined8 FUN_004004e4(byte *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  byte *pbVar9;
  
  if (*(short *)(param_2 + 0x18) == *(short *)(param_1 + 0x38)) {
    bVar3 = *param_2;
    bVar4 = param_1[0x20];
    uVar8 = (ulong)(bVar3 >> 1);
    sVar1 = uVar8;
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(param_2 + 8);
    }
    sVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(param_1 + 0x28);
    }
    if (sVar1 == sVar2) {
      pbVar9 = param_1 + 0x21;
      if ((bVar4 & 1) != 0) {
        pbVar9 = *(byte **)(param_1 + 0x30);
      }
      if ((bVar3 & 1) == 0) {
        pbVar5 = param_2;
        if (1 < bVar3) {
          do {
            if (pbVar5[1] != *pbVar9) goto LAB_00400608;
            uVar8 = uVar8 - 1;
            pbVar9 = pbVar9 + 1;
            pbVar5 = pbVar5 + 1;
          } while (uVar8 != 0);
        }
      }
      else {
        iVar6 = memcmp(*(void **)(param_2 + 0x10),pbVar9,*(size_t *)(param_2 + 8));
        if (iVar6 != 0) goto LAB_00400608;
      }
      bVar3 = *param_3;
      uVar8 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar8 = *(ulong *)(param_3 + 8);
      }
      if (0xffffffffffffffcf < uVar8 - 0x31) {
        pbVar9 = *(byte **)(param_3 + 0x10);
        if ((bVar3 & 1) == 0) {
          pbVar9 = param_3 + 1;
        }
        do {
          bVar3 = *pbVar9;
          if (((0x19 < (bVar3 & 0xffffffdf) - 0x41) && (bVar3 != 0x5f)) && (9 < bVar3 - 0x30))
          goto LAB_00400608;
          uVar8 = uVar8 - 1;
          pbVar9 = pbVar9 + 1;
        } while (uVar8 != 0);
        FUN_00826250(param_1);
        *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x18);
        FUN_00826250(param_1 + 0x40,param_3);
        uVar7 = 1;
        param_1[0x60] = 2;
        param_1[0x61] = 0;
        param_1[0x62] = 0;
        param_1[99] = 0;
        goto LAB_00400694;
      }
    }
  }
LAB_00400608:
  if ((*param_1 & 1) == 0) {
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
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    if ((param_1[0x20] & 1) != 0) goto LAB_0040065c;
LAB_00400624:
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
    param_1[0x34] = 0;
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    if ((param_1[0x40] & 1) != 0) goto LAB_00400678;
LAB_00400638:
    param_1[0x40] = 0;
    param_1[0x41] = 0;
  }
  else {
    free(*(void **)(param_1 + 0x10));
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
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    if ((param_1[0x20] & 1) == 0) goto LAB_00400624;
LAB_0040065c:
    free(*(void **)(param_1 + 0x30));
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
    param_1[0x34] = 0;
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    if ((param_1[0x40] & 1) == 0) goto LAB_00400638;
LAB_00400678:
    **(undefined1 **)(param_1 + 0x50) = 0;
    param_1[0x48] = 0;
    param_1[0x49] = 0;
    param_1[0x4a] = 0;
    param_1[0x4b] = 0;
    param_1[0x4c] = 0;
    param_1[0x4d] = 0;
    param_1[0x4e] = 0;
    param_1[0x4f] = 0;
  }
  uVar7 = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
                    /* try { // try from 00400690 to 00500697 has its CatchHandler @ 004008a4 */
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
LAB_00400694:
  *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + 1;
  return uVar7;
}


/* ELF VA 0x003006e8 | FUN_004006e8 */

bool FUN_004006e8(byte *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  byte *__s2;
  
  if (*(short *)(param_1 + 0x18) == *(short *)(param_2 + 0x18)) {
    bVar3 = *param_1;
    bVar4 = *param_2;
    uVar7 = (ulong)(bVar3 >> 1);
    sVar1 = uVar7;
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(param_1 + 8);
    }
    sVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(param_2 + 8);
    }
    if (sVar1 == sVar2) {
      __s2 = *(byte **)(param_2 + 0x10);
      if ((bVar4 & 1) == 0) {
        __s2 = param_2 + 1;
      }
      if ((bVar3 & 1) == 0) {
        if (bVar3 < 2) {
          return false;
        }
        do {
          uVar7 = uVar7 - 1;
          param_1 = param_1 + 1;
          bVar5 = *param_1 != *__s2;
          if (*param_1 != *__s2) {
            return bVar5;
          }
                    /* try { // try from 004007a4 to 005007af has its CatchHandler @ 00400884 */
          __s2 = __s2 + 1;
        } while (uVar7 != 0);
        return bVar5;
      }
                    /* try { // try from 00400770 to 0050077b has its CatchHandler @ 00400894 */
      iVar6 = memcmp(*(void **)(param_1 + 0x10),__s2,*(size_t *)(param_1 + 8));
      return iVar6 != 0;
    }
  }
  return true;
}


/* ELF VA 0x003007bc | FUN_004007bc */

uint FUN_004007bc(char *param_1,undefined2 param_2,undefined8 param_3)

{
  ulong uVar1;
  char *__s;
  long lVar2;
  uint uVar3;
  size_t __n;
  void *__dest;
  ulong local_78;
  size_t local_70;
  void *local_68;
  undefined2 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 004007f4 to 005007ff has its CatchHandler @ 00400874 */
  FUN_00828d90(&DAT_00953d80);
  __s = "";
  if (param_1 != (char *)0x0) {
    __s = param_1;
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_78);
    }
    goto LAB_0040093c;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_78 | 1);
                    /* try { // try from 00400838 to 00500843 has its CatchHandler @ 00400864 */
    local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00400864;
  }
  else {
                    /* try { // try from 00400844 to 005008d3 has its CatchHandler @ 00400124 */
    uVar1 = (__n | 0xf) + 1;
    __dest = (void *)FUN_0086ab34(uVar1);
    local_78 = uVar1 | 1;
    local_70 = __n;
    local_68 = __dest;
LAB_00400864:
                    /* catch() { ... } // from try @ 00400838 with catch @ 00400864 */
    memcpy(__dest,__s,__n);
  }
                    /* catch() { ... } // from try @ 004007f4 with catch @ 00400874 */
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* catch() { ... } // from try @ 004007a4 with catch @ 00400884 */
  local_60 = param_2;
  uVar3 = FUN_00400940(&DAT_00953e10,&local_78,param_3);
                    /* catch() { ... } // from try @ 00400770 with catch @ 00400894 */
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
                    /* catch() { ... } // from try @ 00400690 with catch @ 004008a4 */
  FUN_00828dbc(&DAT_00953d80);
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 004008d4 to 005009e3 has its CatchHandler @ 004008d4
                       catch() { ... } // from try @ 004008d4 with catch @ 004008d4
                       catch() { ... } // from try @ 00400a18 with catch @ 004008d4 */
    return uVar3 & 1;
  }
LAB_0040093c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00300940 | FUN_00400940 */

undefined8 FUN_00400940(byte *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  byte *pbVar7;
  
  if ((*param_3 & 1) == 0) {
    param_3[0] = 0;
    param_3[1] = 0;
  }
  else {
    **(undefined1 **)(param_3 + 0x10) = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    param_3[0xe] = 0;
    param_3[0xf] = 0;
  }
  if ((*(uint *)(param_1 + 0x60) & 0xfffffffe) != 2) {
    return 0;
  }
  if (*(short *)(param_2 + 0x18) == *(short *)(param_1 + 0x18)) {
    bVar3 = *param_2;
    bVar4 = *param_1;
    uVar6 = (ulong)(bVar3 >> 1);
    sVar1 = uVar6;
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(param_2 + 8);
    }
    sVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(param_1 + 8);
    }
    if (sVar1 == sVar2) {
      pbVar7 = *(byte **)(param_1 + 0x10);
      if ((bVar4 & 1) == 0) {
        pbVar7 = param_1 + 1;
      }
      if ((bVar3 & 1) == 0) {
        if (1 < bVar3) {
          do {
            param_2 = param_2 + 1;
                    /* try { // try from 004009e4 to 005009ef has its CatchHandler @ 00400acc */
            if (*param_2 != *pbVar7) {
              return 0;
            }
            uVar6 = uVar6 - 1;
            pbVar7 = pbVar7 + 1;
          } while (uVar6 != 0);
        }
      }
      else {
                    /* try { // try from 00400a14 to 00500a17 has its CatchHandler @ 00400ab4 */
                    /* try { // try from 00400a18 to 00500ae3 has its CatchHandler @ 004008d4 */
        iVar5 = memcmp(*(void **)(param_2 + 0x10),pbVar7,*(size_t *)(param_2 + 8));
        if (iVar5 != 0) {
          return 0;
        }
      }
      FUN_00826250(param_3,param_1 + 0x40);
      bVar3 = *param_3;
      uVar6 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar6 = *(ulong *)(param_3 + 8);
      }
      if (0xffffffffffffffcf < uVar6 - 0x31) {
        pbVar7 = *(byte **)(param_3 + 0x10);
        if ((bVar3 & 1) == 0) {
          pbVar7 = param_3 + 1;
        }
        while( true ) {
          bVar3 = *pbVar7;
                    /* catch() { ... } // from try @ 00400a14 with catch @ 00400ab4 */
          if (((0x19 < (bVar3 & 0xffffffdf) - 0x41) && (bVar3 != 0x5f)) && (9 < bVar3 - 0x30))
          break;
          uVar6 = uVar6 - 1;
          pbVar7 = pbVar7 + 1;
          if (uVar6 == 0) {
            return 1;
          }
        }
        return 0;
      }
    }
  }
                    /* catch() { ... } // from try @ 004009e4 with catch @ 00400acc */
  return 0;
}


/* ELF VA 0x00300ad0 | FUN_00400ad0 */

void FUN_00400ad0(long param_1)

{
  byte bVar1;
  
                    /* catch() { ... } // from try @ 00400b3c with catch @ 00400ae4 */
  if ((*(byte *)(param_1 + 0x48) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x28);
  }
  else {
    free(*(void **)(param_1 + 0x58));
    bVar1 = *(byte *)(param_1 + 0x28);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    free(*(void **)(param_1 + 0x38));
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
                    /* try { // try from 00400b30 to 00500b3b has its CatchHandler @ 00400b68 */
                    /* try { // try from 00400b3c to 00500b7f has its CatchHandler @ 00400ae4 */
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x00300b40 | FUN_00400b40 */

uint FUN_00400b40(char *param_1,short param_2)

{
  char *__s;
  long lVar1;
  uint uVar2;
  size_t sVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong local_80 [2];
  undefined1 *local_70;
  ulong local_68;
  size_t local_60;
  undefined1 *local_58;
  short local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00400b30 with catch @ 00400b68 */
  if ((DAT_00953cb0 & 1) == 0) {
    uVar2 = 1;
  }
  else {
                    /* catch() { ... } // from try @ 00400bd8 with catch @ 00400b80 */
    __s = "";
    if (param_1 != (char *)0x0) {
      __s = param_1;
    }
    sVar3 = strlen(__s);
    if (0xffffffffffffffef < sVar3) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_68);
      }
      goto LAB_00400e54;
    }
    local_50 = param_2;
    if (sVar3 < 0x17) {
      puVar6 = (undefined1 *)((ulong)&local_68 | 1);
      local_68 = CONCAT71(local_68._1_7_,(char)((int)sVar3 << 1));
      if (sVar3 != 0) goto LAB_00400bfc;
      *puVar6 = 0;
                    /* try { // try from 00400bcc to 00500bd7 has its CatchHandler @ 00400c04 */
                    /* try { // try from 00400bd8 to 00500c1b has its CatchHandler @ 00400b80 */
      if ((DAT_00953cb4 & 1) == 0) goto LAB_00400c24;
LAB_00400c34:
      uVar4 = FUN_0039df04();
      if ((uVar4 & 1) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 1;
        sVar3 = local_68 >> 1 & 0x7f;
        if ((local_68 & 1) != 0) {
          sVar3 = local_60;
        }
        if ((sVar3 - 1 < 0xff) && (local_50 != 0)) {
                    /* try { // try from 00400c68 to 00500c73 has its CatchHandler @ 00400ca0 */
                    /* try { // try from 00400c74 to 00500cb7 has its CatchHandler @ 00400c1c */
          puVar6 = (undefined1 *)((ulong)&local_68 | 1);
          if ((local_68 & 1) != 0) {
            puVar6 = local_58;
          }
          uVar4 = FUN_003993b4(puVar6);
          if ((uVar4 & 1) != 0) {
            local_80[0] = 0;
            local_80[1] = 0;
            local_70 = (undefined1 *)0x0;
            uVar4 = FUN_00304be0(local_80);
            if ((uVar4 & 1) == 0) {
              if ((local_80[0] & 1) == 0) {
                    /* catch() { ... } // from try @ 00400c68 with catch @ 00400ca0 */
                local_80[0] = local_80[0] & 0xffffffffffff0000;
              }
              else {
                *local_70 = 0;
                local_80[1] = 0;
              }
            }
            FUN_00828d90(&DAT_00953d80);
                    /* try { // try from 00400d04 to 00500d0f has its CatchHandler @ 00400d3c */
            lVar5 = FUN_00823060();
                    /* try { // try from 00400d10 to 00500d53 has its CatchHandler @ 00400cb8 */
            uVar2 = FUN_00400e58(&DAT_00953e10,&local_68,local_80,lVar5 / 1000000);
                    /* catch() { ... } // from try @ 00400d04 with catch @ 00400d3c */
            FUN_00828dbc(&DAT_00953d80);
            if ((uVar2 & 1) == 0) {
                    /* catch() { ... } // from try @ 00400da0 with catch @ 00400d54 */
              __android_log_print(5,"NEIZZIR.Login",&DAT_001719b1,&DAT_00175611);
              FUN_00304ee0(&DAT_00175611);
            }
            puVar6 = (undefined1 *)((ulong)&local_68 | 1);
            if ((local_68 & 1) != 0) {
              puVar6 = local_58;
            }
                    /* try { // try from 00400d9c to 00500d9f has its CatchHandler @ 00400dd8 */
                    /* try { // try from 00400da0 to 00500def has its CatchHandler @ 00400d54 */
            __android_log_print(4,"NEIZZIR.Login","direct join endpoint=%s:%u valid=%d",puVar6,
                                local_50,uVar2 & 1);
            if ((local_80[0] & 1) != 0) {
              free(local_70);
            }
          }
        }
      }
    }
    else {
      puVar6 = (undefined1 *)FUN_0086ab34((sVar3 | 0xf) + 1);
      local_68 = (sVar3 | 0xf) + 2;
      local_60 = sVar3;
      local_58 = puVar6;
LAB_00400bfc:
                    /* catch() { ... } // from try @ 00400bcc with catch @ 00400c04 */
      memcpy(puVar6,__s,sVar3);
      puVar6[sVar3] = 0;
                    /* catch() { ... } // from try @ 00400c74 with catch @ 00400c1c */
      if ((DAT_00953cb4 & 1) != 0) goto LAB_00400c34;
LAB_00400c24:
      uVar4 = FUN_003024fc();
      uVar2 = 1;
      if ((uVar4 & 1) != 0) {
        DAT_00953cb4 = 1;
        goto LAB_00400c34;
      }
    }
    if ((local_68 & 1) != 0) {
                    /* catch() { ... } // from try @ 00400d10 with catch @ 00400cb8 */
      free(local_58);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
LAB_00400e54:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00300e58 | FUN_00400e58 */

undefined8 FUN_00400e58(byte *param_1,byte *param_2,byte *param_3,undefined8 param_4)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  
                    /* catch() { ... } // from try @ 00400e38 with catch @ 00400e74 */
  if ((*param_1 & 1) == 0) {
                    /* catch() { ... } // from try @ 00400ed8 with catch @ 00400e8c */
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
    bVar1 = param_1[0x20];
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
  }
  else {
    free(*(void **)(param_1 + 0x10));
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
    bVar1 = param_1[0x20];
                    /* try { // try from 00400ed4 to 00500ed7 has its CatchHandler @ 00400f10 */
    param_1[0x18] = 0;
    param_1[0x19] = 0;
                    /* try { // try from 00400ed8 to 00500f27 has its CatchHandler @ 00400e8c */
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
  }
  if ((bVar1 & 1) == 0) {
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    bVar1 = param_1[0x40];
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
    param_1[0x34] = 0;
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
  }
  else {
    free(*(void **)(param_1 + 0x30));
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
    param_1[0x27] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    param_1[0x2f] = 0;
    bVar1 = param_1[0x40];
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    param_1[0x30] = 0;
    param_1[0x31] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
    param_1[0x34] = 0;
    param_1[0x35] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
  }
  if ((bVar1 & 1) == 0) {
    param_1[0x40] = 0;
    param_1[0x41] = 0;
  }
  else {
    **(undefined1 **)(param_1 + 0x50) = 0;
    param_1[0x48] = 0;
    param_1[0x49] = 0;
    param_1[0x4a] = 0;
    param_1[0x4b] = 0;
    param_1[0x4c] = 0;
    param_1[0x4d] = 0;
    param_1[0x4e] = 0;
    param_1[0x4f] = 0;
  }
                    /* catch() { ... } // from try @ 00400ed4 with catch @ 00400f10 */
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + 1;
                    /* catch() { ... } // from try @ 00400f74 with catch @ 00400f28 */
  uVar2 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar2 = *(ulong *)(param_2 + 8);
  }
  if ((uVar2 - 1 < 0xff) && (*(short *)(param_2 + 0x18) != 0)) {
    bVar1 = *param_3;
    uVar2 = (ulong)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar2 = *(ulong *)(param_3 + 8);
    }
    if (0xffffffffffffffcf < uVar2 - 0x31) {
      pbVar3 = *(byte **)(param_3 + 0x10);
      if ((bVar1 & 1) == 0) {
        pbVar3 = param_3 + 1;
      }
      while( true ) {
        bVar1 = *pbVar3;
                    /* catch() { ... } // from try @ 00400f70 with catch @ 00400fac */
                    /* catch() { ... } // from try @ 0040101c with catch @ 00400fc4 */
        if (((0x19 < (bVar1 & 0xffffffdf) - 0x41) && (bVar1 != 0x5f)) && (9 < bVar1 - 0x30)) break;
        uVar2 = uVar2 - 1;
        pbVar3 = pbVar3 + 1;
        if (uVar2 == 0) {
          FUN_00826250(param_1,param_2);
          *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x18);
          FUN_00826250(param_1 + 0x40,param_3);
                    /* try { // try from 0040100c to 0050101b has its CatchHandler @ 00401048 */
          *(undefined8 *)(param_1 + 0x68) = param_4;
          param_1[0x60] = 1;
          param_1[0x61] = 0;
          param_1[0x62] = 0;
          param_1[99] = 0;
                    /* try { // try from 0040101c to 0050105f has its CatchHandler @ 00400fc4 */
          return 1;
        }
      }
      return 0;
    }
  }
                    /* try { // try from 00400f74 to 00500fc3 has its CatchHandler @ 00400f28 */
  return 0;
}


/* ELF VA 0x00301030 | FUN_00401030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401030(void)

{
                    /* catch() { ... } // from try @ 0040100c with catch @ 00401048 */
  FUN_00828d90(&DAT_00953d80);
  DAT_00953e88 = 1;
                    /* catch() { ... } // from try @ 004010ac with catch @ 00401060 */
  FUN_00826250(&DAT_00953e90,&DAT_00953e10);
  DAT_00953ea8 = DAT_00953e28;
  FUN_00826250(&DAT_00953eb0,&DAT_00953e30);
  DAT_00953ec8 = DAT_00953e48;
  FUN_00826250(&DAT_00953ed0,&DAT_00953e50);
  DAT_00953ef0 = DAT_00953e70;
                    /* try { // try from 004010a8 to 005010ab has its CatchHandler @ 004010e4 */
                    /* try { // try from 004010ac to 005010fb has its CatchHandler @ 00401060 */
  DAT_00953ee8 = DAT_00953e68;
  ram0x00953efc = ram0x00953e7c;
  _DAT_00953ef4 = _DAT_00953e74;
  DAT_00953ef8._0_4_ = (undefined4)DAT_00953e78;
  uRam0000000000953f51 = DAT_00953de1;
  _DAT_00953f49 = DAT_00953dd9;
  DAT_00953f08 = DAT_00953d40;
  DAT_00953f10 = DAT_00953d38;
  uRam0000000000953f20 = uRam0000000000953db0;
  _DAT_00953f18 = _DAT_00953da8;
  uRam0000000000953f30 = uRam0000000000953dc0;
  _DAT_00953f28 = _DAT_00953db8;
                    /* catch() { ... } // from try @ 004010a8 with catch @ 004010e4 */
  DAT_00953f48 = DAT_00953dd8;
  uRam0000000000953f40 = uRam0000000000953dd0;
  _DAT_00953f38 = _DAT_00953dc8;
  DAT_00953f78._1_1_ = DAT_00953e09;
  uRam0000000000953f71 = DAT_00953e01;
  _DAT_00953f69 = DAT_00953df9;
                    /* catch() { ... } // from try @ 00401148 with catch @ 004010fc */
  uRam0000000000953f61 = DAT_00953df1;
  _DAT_00953f59 = DAT_00953de9;
  DAT_00953d38 = 0;
  DAT_00953d40 = 0;
  FUN_00828dbc(&DAT_00953d80);
  return;
}


/* ELF VA 0x0030112c | FUN_0040112c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040112c(void)

{
  ulong uVar1;
  
                    /* try { // try from 00401144 to 00501147 has its CatchHandler @ 00401180 */
                    /* try { // try from 00401148 to 00501197 has its CatchHandler @ 004010fc */
  FUN_00828d90(&DAT_00953d80);
  if (DAT_00953e88 != '\0') {
    uVar1 = DAT_00953e68;
    if (DAT_00953e68 <= DAT_00953ee8) {
      uVar1 = DAT_00953ee8;
    }
    FUN_00826250(&DAT_00953e10,&DAT_00953e90);
                    /* catch() { ... } // from try @ 00401144 with catch @ 00401180 */
    DAT_00953e28 = DAT_00953ea8;
    FUN_00826250(&DAT_00953e30,&DAT_00953eb0);
                    /* catch() { ... } // from try @ 004011e4 with catch @ 00401198 */
    DAT_00953e48 = DAT_00953ec8;
    FUN_00826250(&DAT_00953e50,&DAT_00953ed0);
    DAT_00953e68 = uVar1 + 1;
    unique0x10000153 = CONCAT44(DAT_00953f00,DAT_00953ef8._4_4_);
    DAT_00953e88 = '\0';
    DAT_00953e70 = DAT_00953ef0;
    _DAT_00953e74 = _DAT_00953ef4;
    DAT_00953e78._0_4_ = (undefined4)DAT_00953ef8;
                    /* try { // try from 004011e0 to 005011e3 has its CatchHandler @ 0040121c */
                    /* try { // try from 004011e4 to 00501233 has its CatchHandler @ 00401198 */
    uRam0000000000953dd0 = uRam0000000000953f40;
    _DAT_00953dc8 = _DAT_00953f38;
    DAT_00953de1 = CONCAT17(DAT_00953f58,uRam0000000000953f51);
    DAT_00953dd9 = CONCAT17(uRam0000000000953f50,_DAT_00953f49);
    DAT_00953d38 = DAT_00953f10;
    DAT_00953d40 = DAT_00953f08;
    uRam0000000000953db0 = uRam0000000000953f20;
    _DAT_00953da8 = _DAT_00953f18;
    uRam0000000000953dc0 = uRam0000000000953f30;
    _DAT_00953db8 = _DAT_00953f28;
    DAT_00953e01 = CONCAT17((undefined1)DAT_00953f78,uRam0000000000953f71);
    DAT_00953df9 = CONCAT17(uRam0000000000953f70,_DAT_00953f69);
    DAT_00953df1 = CONCAT17(DAT_00953f68,uRam0000000000953f61);
    DAT_00953de9 = CONCAT17(uRam0000000000953f60,_DAT_00953f59);
    DAT_00953dd8 = DAT_00953f48;
    DAT_00953e09 = DAT_00953f78._1_1_;
                    /* catch() { ... } // from try @ 004011e0 with catch @ 0040121c */
    if ((DAT_00953e90 & 1) != 0) {
      free(DAT_00953ea0);
    }
                    /* catch() { ... } // from try @ 00401280 with catch @ 00401234 */
    DAT_00953e90 = 0;
    DAT_00953e98 = 0;
    DAT_00953ea8 = 0;
    DAT_00953ea0 = (void *)0x0;
    if ((_DAT_00953eb0 & 1) != 0) {
      free(DAT_00953ec0);
    }
    _DAT_00953eb0 = 0;
    DAT_00953eb8 = 0;
    DAT_00953ec8 = 0;
    DAT_00953ec0 = (void *)0x0;
    if ((_DAT_00953ed0 & 1) != 0) {
      free(DAT_00953ee0);
    }
                    /* try { // try from 0040127c to 0050127f has its CatchHandler @ 004012b8 */
                    /* try { // try from 00401280 to 005012cf has its CatchHandler @ 00401234 */
    DAT_00953ef8._0_4_ = 0;
    DAT_00953ef8._4_4_ = 0;
    DAT_00953f00 = 0;
    DAT_00953ef0 = 0;
    uRam0000000000953ed8 = 0;
    _DAT_00953ed0 = 0;
    DAT_00953ee8 = 0;
    DAT_00953ee0 = (void *)0x0;
    DAT_00953f10 = 0;
    DAT_00953f08 = 0;
    uRam0000000000953f20 = 0;
    _DAT_00953f18 = 0;
    uRam0000000000953f30 = 0;
    _DAT_00953f28 = 0;
    uRam0000000000953f40 = 0;
    _DAT_00953f38 = 0;
    uRam0000000000953f50 = 0;
    uRam0000000000953f51 = 0;
    DAT_00953f48 = 0;
    _DAT_00953f49 = 0;
    uRam0000000000953f60 = 0;
    uRam0000000000953f61 = 0;
    DAT_00953f58 = 0;
    _DAT_00953f59 = 0;
    uRam0000000000953f70 = 0;
    uRam0000000000953f71 = 0;
    DAT_00953f68 = 0;
    _DAT_00953f69 = 0;
    DAT_00953f78._0_1_ = 0;
    DAT_00953f78._1_1_ = 0;
  }
                    /* catch() { ... } // from try @ 0040127c with catch @ 004012b8 */
  FUN_00828dbc(&DAT_00953d80);
  return;
}


/* ELF VA 0x003012e8 | FUN_004012e8 */

void FUN_004012e8(char *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
                    /* try { // try from 00401318 to 0050131b has its CatchHandler @ 00401354 */
                    /* try { // try from 0040131c to 0050136b has its CatchHandler @ 004012d0 */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
                    /* catch() { ... } // from try @ 00401318 with catch @ 00401354 */
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x60,"login_hooks:%s rva=%llx",&local_70);
                    /* catch() { ... } // from try @ 004013b8 with catch @ 0040136c */
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x0030138c | FUN_0040138c */

void FUN_0040138c(undefined8 param_1,undefined8 *param_2,long *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  ulong local_b0;
  ulong uStack_a8;
  char local_94;
  char local_93;
  byte local_80;
  void *local_70;
  byte local_60;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 004013b4 to 005013b7 has its CatchHandler @ 004013f0 */
                    /* try { // try from 004013b8 to 00501407 has its CatchHandler @ 0040136c */
  puVar1 = (undefined8 *)(DAT_00953cb8 + 0x34e7b30);
  uVar2 = (ulong)puVar1 & 0xffffffffffffff;
  if (uVar2 != 0) {
    FUN_0080f080(&local_b0,uVar2,param_1);
                    /* catch() { ... } // from try @ 004013b4 with catch @ 004013f0 */
    if (local_94 == '\0') {
      bVar4 = false;
    }
    else {
      uVar2 = uVar2 + 7;
      bVar4 = (uVar2 >= local_b0 && uVar2 <= uStack_a8) && (uVar2 < local_b0 || uStack_a8 != uVar2);
                    /* catch() { ... } // from try @ 00401460 with catch @ 00401408 */
    }
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if (bVar4) {
      plVar6 = (long *)*puVar1;
      *param_2 = plVar6;
      if ((plVar6 != (long *)0x0) && (uVar2 = (ulong)plVar6 & 0xffffffffffffff, uVar2 != 0)) {
                    /* try { // try from 00401454 to 0050145f has its CatchHandler @ 0040148c */
        FUN_0080f080(&local_b0,uVar2,param_1);
        if (local_94 == '\0') {
          bVar4 = false;
        }
        else {
                    /* try { // try from 00401460 to 005014a3 has its CatchHandler @ 00401408 */
          uVar2 = uVar2 + 7;
          bVar4 = (uVar2 >= local_b0 && uVar2 <= uStack_a8) &&
                  (uVar2 < local_b0 || uStack_a8 != uVar2);
        }
        if ((local_60 & 1) != 0) {
          free(local_50);
        }
        if ((local_80 & 1) != 0) {
                    /* catch() { ... } // from try @ 004014f0 with catch @ 004014a4 */
          free(local_70);
        }
        if (bVar4) {
          lVar5 = *plVar6;
          *param_3 = lVar5;
          if ((lVar5 != 0) && (uVar2 = lVar5 + 2U & 0xffffffffffffff, uVar2 != 0)) {
            FUN_0080f080(&local_b0,uVar2,param_1);
            bVar4 = false;
            if ((local_94 != '\0') && (local_93 != '\0')) {
                    /* try { // try from 004014ec to 005014ef has its CatchHandler @ 00401528 */
                    /* try { // try from 004014f0 to 0050153f has its CatchHandler @ 004014a4 */
              uVar2 = uVar2 + 0x30;
              bVar4 = (uVar2 >= local_b0 && uVar2 <= uStack_a8) &&
                      (uVar2 < local_b0 || uStack_a8 != uVar2);
            }
            if ((local_60 & 1) != 0) {
              free(local_50);
            }
            if ((local_80 & 1) == 0) {
              if (*(long *)(lVar3 + 0x28) == local_48) {
                return;
              }
            }
            else {
                    /* try { // try from 0040158c to 00501597 has its CatchHandler @ 004015c4 */
              free(local_70);
                    /* try { // try from 00401598 to 005015db has its CatchHandler @ 00401540 */
              if (*(long *)(lVar3 + 0x28) == local_48) {
                return;
              }
            }
            goto LAB_00401550;
          }
        }
      }
    }
  }
  bVar4 = false;
                    /* catch() { ... } // from try @ 00401598 with catch @ 00401540 */
  if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 004014ec with catch @ 00401528 */
    return;
  }
LAB_00401550:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar4);
}


/* ELF VA 0x003015a8 | FUN_004015a8 */

undefined8 FUN_004015a8(byte *param_1,byte *param_2,long param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  byte *__s2;
  
  if (*(int *)(param_1 + 0x60) == 1) {
                    /* catch() { ... } // from try @ 0040158c with catch @ 004015c4 */
    if (0x752 < (ulong)(param_3 - *(long *)(param_1 + 0x68)) >> 4) {
      if ((*param_1 & 1) == 0) {
                    /* catch() { ... } // from try @ 00401624 with catch @ 00401660 */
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
        bVar3 = param_1[0x20];
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
      }
      else {
        free(*(void **)(param_1 + 0x10));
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
        bVar3 = param_1[0x20];
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
      }
      if ((bVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 004016d0 with catch @ 00401678 */
        bVar3 = param_1[0x40];
        param_1[0x20] = 0;
        param_1[0x21] = 0;
        param_1[0x22] = 0;
        param_1[0x23] = 0;
        param_1[0x24] = 0;
        param_1[0x25] = 0;
        param_1[0x26] = 0;
        param_1[0x27] = 0;
        param_1[0x28] = 0;
        param_1[0x29] = 0;
        param_1[0x2a] = 0;
        param_1[0x2b] = 0;
        param_1[0x2c] = 0;
        param_1[0x2d] = 0;
        param_1[0x2e] = 0;
        param_1[0x2f] = 0;
        param_1[0x38] = 0;
        param_1[0x39] = 0;
        param_1[0x30] = 0;
        param_1[0x31] = 0;
        param_1[0x32] = 0;
        param_1[0x33] = 0;
        param_1[0x34] = 0;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
      }
      else {
                    /* try { // try from 004016c4 to 005016cf has its CatchHandler @ 004016fc */
        free(*(void **)(param_1 + 0x30));
                    /* try { // try from 004016d0 to 00501713 has its CatchHandler @ 00401678 */
        bVar3 = param_1[0x40];
        param_1[0x20] = 0;
        param_1[0x21] = 0;
        param_1[0x22] = 0;
        param_1[0x23] = 0;
        param_1[0x24] = 0;
        param_1[0x25] = 0;
        param_1[0x26] = 0;
        param_1[0x27] = 0;
        param_1[0x28] = 0;
        param_1[0x29] = 0;
        param_1[0x2a] = 0;
        param_1[0x2b] = 0;
        param_1[0x2c] = 0;
        param_1[0x2d] = 0;
        param_1[0x2e] = 0;
        param_1[0x2f] = 0;
        param_1[0x38] = 0;
        param_1[0x39] = 0;
        param_1[0x30] = 0;
        param_1[0x31] = 0;
        param_1[0x32] = 0;
        param_1[0x33] = 0;
        param_1[0x34] = 0;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
      }
      if ((bVar3 & 1) == 0) {
        param_1[0x40] = 0;
        param_1[0x41] = 0;
      }
      else {
        **(undefined1 **)(param_1 + 0x50) = 0;
        param_1[0x48] = 0;
        param_1[0x49] = 0;
        param_1[0x4a] = 0;
        param_1[0x4b] = 0;
        param_1[0x4c] = 0;
        param_1[0x4d] = 0;
        param_1[0x4e] = 0;
        param_1[0x4f] = 0;
      }
      param_1[0x60] = 0;
      param_1[0x61] = 0;
      param_1[0x62] = 0;
      param_1[99] = 0;
      param_1[0x68] = 0;
      param_1[0x69] = 0;
      param_1[0x6a] = 0;
      param_1[0x6b] = 0;
      param_1[0x6c] = 0;
      param_1[0x6d] = 0;
      param_1[0x6e] = 0;
      param_1[0x6f] = 0;
                    /* catch() { ... } // from try @ 004016c4 with catch @ 004016fc */
      param_1[0x70] = 0;
      param_1[0x71] = 0;
      param_1[0x72] = 0;
      param_1[0x73] = 0;
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + 1;
                    /* catch() { ... } // from try @ 00401760 with catch @ 00401714 */
      return 0;
    }
                    /* catch() { ... } // from try @ 00401628 with catch @ 004015dc */
    if (*(short *)(param_2 + 0x18) == *(short *)(param_1 + 0x18)) {
      bVar3 = *param_2;
      bVar4 = *param_1;
      uVar6 = (ulong)(bVar3 >> 1);
      sVar1 = uVar6;
      if ((bVar3 & 1) != 0) {
        sVar1 = *(size_t *)(param_2 + 8);
      }
      sVar2 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        sVar2 = *(size_t *)(param_1 + 8);
      }
      if (sVar1 == sVar2) {
        __s2 = *(byte **)(param_1 + 0x10);
        if ((bVar4 & 1) == 0) {
          __s2 = param_1 + 1;
        }
                    /* try { // try from 00401624 to 00501627 has its CatchHandler @ 00401660 */
        if ((bVar3 & 1) == 0) {
                    /* try { // try from 00401628 to 00501677 has its CatchHandler @ 004015dc */
          if (1 < bVar3) {
            do {
              param_2 = param_2 + 1;
              if (*param_2 != *__s2) {
                return 0;
              }
              uVar6 = uVar6 - 1;
              __s2 = __s2 + 1;
            } while (uVar6 != 0);
          }
        }
        else {
          iVar5 = memcmp(*(void **)(param_2 + 0x10),__s2,*(size_t *)(param_2 + 8));
          if (iVar5 != 0) {
            return 0;
          }
        }
        param_1[0x60] = 2;
        param_1[0x61] = 0;
        param_1[0x62] = 0;
        param_1[99] = 0;
                    /* try { // try from 0040175c to 0050175f has its CatchHandler @ 00401798 */
                    /* try { // try from 00401760 to 005017af has its CatchHandler @ 00401714 */
        FUN_00826250(param_1 + 0x20,param_1);
        param_1[0x70] = 9;
        param_1[0x71] = 0;
        param_1[0x72] = 0;
        param_1[0x73] = 0;
        *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_1 + 0x18);
        return 1;
      }
    }
  }
  return 0;
}


/* ELF VA 0x0030178c | FUN_0040178c */

void FUN_0040178c(byte *param_1,long param_2)

{
  byte bVar1;
  
                    /* catch() { ... } // from try @ 0040175c with catch @ 00401798 */
  if (*(int *)(param_1 + 0x60) != 1) {
    return;
  }
  if (0x752 < (ulong)(param_2 - *(long *)(param_1 + 0x68)) >> 4) {
    if ((*param_1 & 1) == 0) {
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
      bVar1 = param_1[0x20];
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
    }
    else {
                    /* try { // try from 004017fc to 00501807 has its CatchHandler @ 00401834 */
                    /* try { // try from 00401808 to 0050184b has its CatchHandler @ 004017b0 */
      free(*(void **)(param_1 + 0x10));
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
      bVar1 = param_1[0x20];
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
    }
    if ((bVar1 & 1) == 0) {
      bVar1 = param_1[0x40];
      param_1[0x20] = 0;
      param_1[0x21] = 0;
      param_1[0x22] = 0;
      param_1[0x23] = 0;
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      param_1[0x26] = 0;
      param_1[0x27] = 0;
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      param_1[0x34] = 0;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
    }
    else {
      free(*(void **)(param_1 + 0x30));
                    /* catch() { ... } // from try @ 004017fc with catch @ 00401834 */
      bVar1 = param_1[0x40];
      param_1[0x20] = 0;
      param_1[0x21] = 0;
      param_1[0x22] = 0;
      param_1[0x23] = 0;
      param_1[0x24] = 0;
      param_1[0x25] = 0;
      param_1[0x26] = 0;
      param_1[0x27] = 0;
      param_1[0x28] = 0;
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      param_1[0x34] = 0;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x37] = 0;
    }
    if ((bVar1 & 1) == 0) {
      param_1[0x40] = 0;
      param_1[0x41] = 0;
    }
    else {
                    /* catch() { ... } // from try @ 00401898 with catch @ 0040184c */
      **(undefined1 **)(param_1 + 0x50) = 0;
      param_1[0x48] = 0;
      param_1[0x49] = 0;
      param_1[0x4a] = 0;
      param_1[0x4b] = 0;
      param_1[0x4c] = 0;
      param_1[0x4d] = 0;
      param_1[0x4e] = 0;
      param_1[0x4f] = 0;
    }
    param_1[0x60] = 0;
    param_1[0x61] = 0;
    param_1[0x62] = 0;
    param_1[99] = 0;
    param_1[0x68] = 0;
    param_1[0x69] = 0;
    param_1[0x6a] = 0;
    param_1[0x6b] = 0;
    param_1[0x6c] = 0;
    param_1[0x6d] = 0;
    param_1[0x6e] = 0;
    param_1[0x6f] = 0;
    param_1[0x70] = 0;
    param_1[0x71] = 0;
    param_1[0x72] = 0;
    param_1[0x73] = 0;
    *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + 1;
    return;
  }
  return;
}


/* ELF VA 0x00301880 | FUN_00401880 */

uint FUN_00401880(undefined8 param_1)

{
  void *pvVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  void *pvVar6;
  void *local_80;
  void *local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  short local_40;
  long local_38;
  
                    /* try { // try from 00401894 to 00501897 has its CatchHandler @ 004018d0 */
                    /* try { // try from 00401898 to 005018e7 has its CatchHandler @ 0040184c */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((DAT_00953cb0 & 1) == 0) {
    uVar4 = 0;
    goto LAB_0040198c;
  }
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_40 = 0;
                    /* catch() { ... } // from try @ 00401894 with catch @ 004018d0 */
  local_48 = (void *)0x0;
  FUN_0080ec5c(&local_80);
                    /* catch() { ... } // from try @ 00401934 with catch @ 004018e8 */
  uVar5 = FUN_00401a74(&local_80,param_1,&uStack_60,&local_68,&local_58);
  if ((uVar5 & 1) == 0) {
LAB_00401970:
    uVar4 = 0;
    pvVar1 = local_80;
    pvVar6 = local_78;
  }
  else {
    if ((DAT_00953cb4 & 1) == 0) {
      uVar5 = FUN_003024fc();
      if ((uVar5 & 1) == 0) goto LAB_00401970;
      DAT_00953cb4 = 1;
    }
    uVar5 = FUN_0039df04();
    if ((uVar5 & 1) != 0) {
      uVar5 = local_58 >> 1 & 0x7f;
                    /* try { // try from 00401930 to 00501933 has its CatchHandler @ 0040196c */
      if ((local_58 & 1) != 0) {
        uVar5 = local_50;
      }
                    /* try { // try from 00401934 to 00501983 has its CatchHandler @ 004018e8 */
      if ((uVar5 - 1 < 0xff) && (local_40 != 0)) {
        pvVar1 = (void *)((ulong)&local_58 | 1);
        if ((local_58 & 1) != 0) {
          pvVar1 = local_48;
        }
        uVar4 = FUN_003993b4(pvVar1);
        pvVar1 = local_80;
        pvVar6 = local_78;
        goto joined_r0x00401978;
      }
    }
    uVar4 = 0;
    pvVar1 = local_80;
    pvVar6 = local_78;
  }
joined_r0x00401978:
  if (pvVar1 != (void *)0x0) {
                    /* try { // try from 004019cc to 005019cf has its CatchHandler @ 00401a08 */
    local_80 = pvVar1;
                    /* try { // try from 004019d0 to 00501a1f has its CatchHandler @ 00401984 */
    if (pvVar6 == pvVar1) {
      free(pvVar1);
    }
    else {
      do {
        if ((*(byte *)((long)pvVar6 + -0x18) & 1) == 0) {
          bVar2 = *(byte *)((long)pvVar6 + -0x38);
        }
        else {
                    /* catch() { ... } // from try @ 004019cc with catch @ 00401a08 */
          free(*(void **)((long)pvVar6 + -8));
          bVar2 = *(byte *)((long)pvVar6 + -0x38);
        }
        if ((bVar2 & 1) != 0) {
          free(*(void **)((long)pvVar6 + -0x28));
                    /* catch() { ... } // from try @ 00401a78 with catch @ 00401a20 */
        }
        pvVar6 = (void *)((long)pvVar6 + -0x68);
      } while (pvVar6 != pvVar1);
      free(local_80);
    }
  }
  if ((local_58 & 1) != 0) {
                    /* catch() { ... } // from try @ 004019d0 with catch @ 00401984 */
    free(local_48);
  }
LAB_0040198c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4 & 1;
}


/* ELF VA 0x00301a74 | FUN_00401a74 */

uint FUN_00401a74(undefined8 param_1,long param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong local_c0;
  ulong uStack_b8;
  char local_a4;
  byte local_90;
  void *local_80;
  byte local_70;
  void *local_60;
  long local_58;
  
                    /* try { // try from 00401a78 to 00501abb has its CatchHandler @ 00401a20 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (param_2 != 0) {
                    /* catch() { ... } // from try @ 00401a6c with catch @ 00401aa4 */
    uVar2 = param_2 + 0x1d0U & 0xffffffffffffff;
    if (uVar2 != 0) {
                    /* try { // try from 00401abc to 00501ddf has its CatchHandler @ 00401abc
                       catch() { ... } // from try @ 00401abc with catch @ 00401abc
                       catch() { ... } // from try @ 00401dec with catch @ 00401abc */
      FUN_0080f080(&local_c0,uVar2,param_1);
      if (local_a4 == '\0') {
        bVar1 = false;
      }
      else {
        uVar2 = uVar2 + 7;
        bVar1 = (uVar2 >= local_c0 && uVar2 <= uStack_b8) &&
                (uVar2 < local_c0 || uStack_b8 != uVar2);
      }
      if ((local_70 & 1) != 0) {
        free(local_60);
      }
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if (bVar1) {
        lVar6 = *(long *)(param_2 + 0x1d0U);
        *param_3 = lVar6;
        if (lVar6 != 0) {
          uVar2 = lVar6 + 0x1d8U & 0xffffffffffffff;
          if (uVar2 != 0) {
            FUN_0080f080(&local_c0,uVar2,param_1);
            if (local_a4 == '\0') {
              bVar1 = false;
            }
            else {
              uVar2 = uVar2 + 7;
              bVar1 = (uVar2 >= local_c0 && uVar2 <= uStack_b8) &&
                      (uVar2 < local_c0 || uStack_b8 != uVar2);
            }
            if ((local_70 & 1) != 0) {
              free(local_60);
            }
            if ((local_90 & 1) != 0) {
              free(local_80);
            }
            if (bVar1) {
              uVar5 = *(undefined8 *)(lVar6 + 0x1d8U);
              *param_4 = uVar5;
              uVar4 = FUN_00401c14(param_1,uVar5,param_5);
              goto LAB_00401bc4;
            }
          }
        }
      }
    }
  }
  uVar4 = 0;
LAB_00401bc4:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00301c14 | FUN_00401c14 */

void FUN_00401c14(undefined8 param_1,long param_2,long param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  byte *pbVar7;
  ulong local_50;
  ulong local_48;
  byte *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_50 = 0;
  local_48 = 0;
  local_40 = (byte *)0x0;
  if ((param_2 == 0) ||
     (uVar4 = FUN_00401e68(param_1,param_2 + 0x1b0,0xff,param_3), (uVar4 & 1) == 0)) {
    uVar5 = 0;
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return;
    }
    goto LAB_00401e28;
  }
  uVar4 = FUN_00401e68(param_1,param_2 + 0x1d0,5,&local_50);
  if ((uVar4 & 1) == 0) {
joined_r0x00401e00:
    uVar5 = 0;
  }
  else {
    *(undefined2 *)(param_3 + 0x18) = 0;
    uVar4 = local_50 >> 1 & 0x7f;
    if ((local_50 & 1) != 0) {
      uVar4 = local_48;
    }
    if (uVar4 - 6 < 0xfffffffffffffffb) goto joined_r0x00401e00;
    pbVar1 = (byte *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      pbVar1 = local_40;
    }
    uVar6 = *pbVar1 - 0x30;
    if (9 < uVar6) goto joined_r0x00401e00;
    pbVar7 = (byte *)((ulong)&local_50 | 2);
    pbVar1 = pbVar1 + uVar4;
    if ((local_50 & 1) != 0) {
      pbVar7 = local_40 + 1;
    }
    if (pbVar7 != pbVar1) {
      if (9 < *pbVar7 - 0x30) goto joined_r0x00401e00;
      pbVar2 = (byte *)((ulong)&local_50 | 3);
      if ((local_50 & 1) != 0) {
        pbVar2 = local_40 + 2;
      }
      uVar6 = ((uint)*pbVar7 + uVar6 * 10) - 0x30;
      if (pbVar2 != pbVar1) {
        if (9 < *pbVar2 - 0x30) goto joined_r0x00401e00;
        pbVar7 = (byte *)((ulong)&local_50 | 4);
        if ((local_50 & 1) != 0) {
          pbVar7 = local_40 + 3;
        }
        uVar6 = ((uint)*pbVar2 + uVar6 * 10) - 0x30;
        if (pbVar7 != pbVar1) {
          if (9 < *pbVar7 - 0x30) goto joined_r0x00401e00;
          pbVar2 = (byte *)((ulong)&local_50 | 5);
          if ((local_50 & 1) != 0) {
            pbVar2 = local_40 + 4;
          }
          uVar6 = ((uint)*pbVar7 + uVar6 * 10) - 0x30;
          if (pbVar2 != pbVar1) {
            if (9 < *pbVar2 - 0x30) goto joined_r0x00401e00;
                    /* try { // try from 00401de0 to 00501deb has its CatchHandler @ 00401e78 */
            uVar6 = ((uint)*pbVar2 + uVar6 * 10) - 0x30;
          }
        }
      }
    }
                    /* try { // try from 00401dec to 00501ea7 has its CatchHandler @ 00401abc */
    if (uVar6 - 0x10000 < 0xffff0001) goto joined_r0x00401e00;
    uVar5 = 1;
    *(short *)(param_3 + 0x18) = (short)uVar6;
  }
  if ((local_50 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return;
    }
  }
  else {
    free(local_40);
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return;
    }
  }
LAB_00401e28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x00301e68 | FUN_00401e68 */

void FUN_00401e68(undefined8 param_1,uint *param_2,ulong param_3,undefined8 param_4)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  uint *__s;
  ulong local_c0;
  ulong uStack_b8;
  char local_a4;
  byte local_90;
  void *local_80;
  byte local_70;
  void *local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 00401de0 with catch @ 00401e78 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar7 = (ulong)param_2 & 0xffffffffffffff;
  if (uVar7 != 0) {
    FUN_0080f080(&local_c0,uVar7,param_1);
    if (local_a4 == '\0') {
      bVar1 = false;
    }
    else {
      uVar7 = uVar7 + 3;
      bVar1 = (uVar7 >= local_c0 && uVar7 <= uStack_b8) && (uVar7 < local_c0 || uStack_b8 != uVar7);
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    if (bVar1) {
      uVar2 = *param_2;
      uVar7 = (ulong)uVar2;
      uVar4 = 0;
      if ((uVar2 == 0) || (param_3 < uVar7)) goto LAB_004020b0;
      uVar6 = (long)param_2 + 7U & 0xffffffffffffff;
      if (uVar6 != 0) {
        FUN_0080f080(&local_c0,uVar6,param_1);
        if (local_a4 == '\0') {
          bVar1 = false;
        }
        else {
          bVar1 = (uVar6 >= local_c0 && uVar6 <= uStack_b8) &&
                  (uVar6 < local_c0 || uStack_b8 != uVar6);
        }
        if ((local_70 & 1) != 0) {
          free(local_60);
        }
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
        if (bVar1) {
          __s = param_2 + 2;
          if (*(char *)((long)param_2 + 7U) == '\0') {
            uVar6 = (ulong)__s & 0xffffffffffffff;
            if (uVar6 != 0) {
              FUN_0080f080(&local_c0,uVar6,param_1);
              if (local_a4 == '\0') {
                bVar1 = false;
              }
              else {
                uVar6 = uVar6 + 7;
                bVar1 = (uVar6 >= local_c0 && uVar6 <= uStack_b8) &&
                        (uVar6 < local_c0 || uStack_b8 != uVar6);
              }
              if ((local_70 & 1) != 0) {
                free(local_60);
              }
              if ((local_90 & 1) != 0) {
                free(local_80);
              }
              if (bVar1) {
                __s = *(uint **)__s;
                goto LAB_00402024;
              }
            }
          }
          else if (uVar2 < 0x18) {
LAB_00402024:
            uVar6 = (ulong)__s & 0xffffffffffffff;
            uVar4 = 0;
            if ((uVar6 == 0) || (uVar2 + 1 == 0)) goto LAB_004020b0;
            FUN_0080f080(&local_c0,uVar6,param_1);
            if (local_a4 == '\0') {
              bVar1 = false;
            }
            else {
              uVar6 = (uVar6 + (uVar2 + 1)) - 1;
              bVar1 = (uVar6 >= local_c0 && uVar6 <= uStack_b8) &&
                      (uVar6 < local_c0 || uStack_b8 != uVar6);
            }
            if ((local_70 & 1) != 0) {
              free(local_60);
            }
            if ((local_90 & 1) != 0) {
              free(local_80);
            }
            if ((bVar1) && (*(char *)((long)__s + uVar7) == '\0')) {
              pvVar5 = memchr(__s,0,uVar7);
              uVar4 = 0;
              if (pvVar5 == (void *)0x0) {
                FUN_0081b9b4(param_4,__s,uVar7);
                uVar4 = 1;
              }
              goto LAB_004020b0;
            }
          }
        }
      }
    }
  }
  uVar4 = 0;
LAB_004020b0:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


/* ELF VA 0x00302118 | FUN_00402118 */

void FUN_00402118(long param_1,undefined8 param_2,byte *param_3,ulong param_4)

{
  size_t sVar1;
  size_t sVar2;
  ulong uVar3;
  byte bVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong local_70;
  ulong local_68;
  undefined1 *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar8 = FUN_0032d030();
  FUN_00828d90(&DAT_00953d80);
  if ((param_1 == 0) || ((uVar8 & 1) == 0)) {
    if ((DAT_00953e10 & 1) != 0) {
      free(DAT_00953e20);
    }
    DAT_00953e10 = 0;
    DAT_00953e18 = 0;
    DAT_00953e28 = 0;
    DAT_00953e20 = (void *)0x0;
    if ((DAT_00953e30 & 1) != 0) {
      free(DAT_00953e40);
    }
    DAT_00953e30 = 0;
    DAT_00953e38 = 0;
    DAT_00953e48 = 0;
    DAT_00953e40 = (void *)0x0;
    if ((DAT_00953e50 & 1) == 0) {
      DAT_00953e50 = 0;
    }
    else {
      *DAT_00953e60 = 0;
      DAT_00953e58 = 0;
    }
    DAT_00953e70 = 0;
    DAT_00953e78 = 0;
    DAT_00953e68 = DAT_00953e68 + 1;
    DAT_00953e80 = 0;
    FUN_00828dbc(&DAT_00953d80);
    __android_log_print(5,"NEIZZIR.Login",&DAT_001719b1,&DAT_00176e30);
    if (*(long *)(lVar5 + 0x28) == local_58) {
      FUN_00304ee0(&DAT_00176e30);
      return;
    }
    goto LAB_0040260c;
  }
  lVar9 = FUN_00823060();
  if (DAT_00953e70 == 1) {
    if ((ulong)(lVar9 / 1000000 - DAT_00953e78) >> 4 < 0x753) {
      if (DAT_00953e28 == *(short *)(param_3 + 0x18)) {
        bVar4 = *param_3;
        uVar8 = (ulong)((byte)DAT_00953e10 >> 1);
        sVar1 = uVar8;
        if ((DAT_00953e10 & 1) != 0) {
          sVar1 = DAT_00953e18;
        }
        sVar2 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar2 = *(size_t *)(param_3 + 8);
        }
        if (sVar1 == sVar2) {
          pbVar11 = *(byte **)(param_3 + 0x10);
          if ((bVar4 & 1) == 0) {
            pbVar11 = param_3 + 1;
          }
          if ((DAT_00953e10 & 1) == 0) {
            if (1 < (byte)DAT_00953e10) {
              pbVar10 = (byte *)((long)&DAT_00953e10 + 1);
              do {
                if (*pbVar10 != *pbVar11) goto LAB_004023dc;
                uVar8 = uVar8 - 1;
                pbVar10 = pbVar10 + 1;
                pbVar11 = pbVar11 + 1;
              } while (uVar8 != 0);
            }
          }
          else {
            iVar7 = memcmp(DAT_00953e20,pbVar11,DAT_00953e18);
            if (iVar7 != 0) goto LAB_004023dc;
          }
          if (*(long *)(lVar5 + 0x28) == local_58) {
            FUN_00828dbc(&DAT_00953d80);
            return;
          }
          goto LAB_0040260c;
        }
      }
    }
    else {
      if ((DAT_00953e10 & 1) != 0) {
        free(DAT_00953e20);
      }
      DAT_00953e10 = 0;
      DAT_00953e18 = 0;
      DAT_00953e28 = 0;
      DAT_00953e20 = (void *)0x0;
      if ((DAT_00953e30 & 1) != 0) {
        free(DAT_00953e40);
      }
      DAT_00953e30 = 0;
      DAT_00953e38 = 0;
      DAT_00953e48 = 0;
      DAT_00953e40 = (void *)0x0;
      if ((DAT_00953e50 & 1) == 0) {
        DAT_00953e50 = 0;
      }
      else {
        *DAT_00953e60 = 0;
        DAT_00953e58 = 0;
      }
      DAT_00953e70 = 0;
      DAT_00953e78 = 0;
      DAT_00953e68 = DAT_00953e68 + 1;
      DAT_00953e80 = 0;
    }
  }
LAB_004023dc:
  FUN_00828dbc(&DAT_00953d80);
  local_70 = 0;
  local_68 = 0;
  local_60 = (undefined1 *)0x0;
  uVar6 = FUN_00304be0(&local_70);
  uVar8 = local_70 & 0xff;
  if ((uVar6 & 1) == 0) {
    if ((local_70 & 1) == 0) {
      uVar8 = 0;
      local_70 = local_70 & 0xffffffffffff0000;
    }
    else {
      *local_60 = 0;
      uVar8 = local_70 & 0xff;
      local_68 = 0;
    }
  }
  uVar3 = uVar8 >> 1;
  if ((uVar8 & 1) != 0) {
    uVar3 = local_68;
  }
  __android_log_print(4,"NEIZZIR.Login","nickname snapshot read=%d length=%zu",uVar6 & 1,uVar3);
  FUN_00828d90(&DAT_00953d80);
  lVar9 = FUN_00823060();
  uVar8 = FUN_00400e58(&DAT_00953e10,param_3,&local_70,lVar9 / 1000000);
  FUN_00828dbc(&DAT_00953d80);
  if ((uVar8 & 1) == 0) {
    __android_log_print(5,"NEIZZIR.Login",&DAT_001719b1,&DAT_00175611);
    FUN_00304ee0(&DAT_00175611);
  }
  else {
    pbVar11 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar11 = param_3 + 1;
    }
    uVar8 = local_70 >> 1 & 0x7f;
    if ((local_70 & 1) != 0) {
      uVar8 = local_68;
    }
    __android_log_print(4,"NEIZZIR.Login","select legacy endpoint=%s:%u nickLength=%zu",pbVar11,
                        *(undefined2 *)(param_3 + 0x18),uVar8);
    if ((param_4 & 1) != 0) {
      (*(code *)(DAT_00953cb8 + 0x1323c2c))(param_1,param_2);
    }
    (*(code *)(DAT_00953cb8 + 0x1322d58))(param_1,param_2);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
LAB_0040260c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00302610 | _INIT_25 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_25(void)

{
  __cxa_atexit(FUN_00828d70,&DAT_00953d58,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_00828d70,&DAT_00953d80,&PTR_LOOP_008764b0);
  DAT_00953e10 = 0;
  DAT_00953e18 = 0;
  DAT_00953e20 = 0;
  DAT_00953e28 = 0;
  DAT_00953e38 = 0;
  DAT_00953e40 = 0;
  DAT_00953e30 = 0;
  DAT_00953e48 = 0;
  DAT_00953e78 = 0;
  DAT_00953e80 = 0;
  DAT_00953e58 = 0;
  _DAT_00953e50 = 0;
  DAT_00953e68 = 0;
  DAT_00953e60 = 0;
  DAT_00953e70 = 0;
  __cxa_atexit(FUN_003fc2a8,&DAT_00953e10,&PTR_LOOP_008764b0);
  DAT_00953e88 = 0;
  DAT_00953e98 = 0;
  DAT_00953ea0 = 0;
  DAT_00953e90 = 0;
  uRam0000000000953f20 = 0;
  _DAT_00953f18 = 0;
  uRam0000000000953f30 = 0;
  _DAT_00953f28 = 0;
  uRam0000000000953f40 = 0;
  _DAT_00953f38 = 0;
  uRam0000000000953f50 = 0;
  _DAT_00953f48 = 0;
  DAT_00953ea8 = 0;
  DAT_00953eb8 = 0;
  DAT_00953ec0 = 0;
  _DAT_00953eb0 = 0;
  DAT_00953ec8 = 0;
  DAT_00953ef8 = 0;
  DAT_00953f00 = 0;
  uRam0000000000953ed8 = 0;
  _DAT_00953ed0 = 0;
  DAT_00953ee8 = 0;
  DAT_00953ee0 = 0;
  DAT_00953ef0 = 0;
  DAT_00953f10 = 0;
  DAT_00953f08 = 0;
  uRam0000000000953f60 = 0;
  _DAT_00953f58 = 0;
  uRam0000000000953f70 = 0;
  _DAT_00953f68 = 0;
  DAT_00953f78 = 0;
  __cxa_atexit(FUN_00400ad0,&DAT_00953e88,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00302728 | FUN_00402728 */

void FUN_00402728(long param_1)

{
  void *pvVar1;
  
  if ((*(byte *)(param_1 + 0xf8) & 1) != 0) {
    free(*(void **)(param_1 + 0x108));
  }
  pvVar1 = *(void **)(param_1 + 0xd0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xd8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x48) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x20);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x28) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x10) = pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


/* ELF VA 0x003027a8 | FUN_004027a8 */

undefined1 FUN_004027a8(void)

{
  return DAT_00954be8;
}


/* ELF VA 0x003027b8 | FUN_004027b8 */

undefined8 FUN_004027b8(char *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (((DAT_00953fa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00953fa0), iVar2 != 0)) {
    FUN_00406258();
    DAT_00953f98 = (char *)FUN_004062dc(&DAT_009544b8);
    FUN_00850a04(&DAT_00953fa0);
  }
  pcVar1 = DAT_00953f98;
  sVar3 = strlen(DAT_00953f98);
  iVar2 = strncmp(param_1,pcVar1,sVar3);
  if ((iVar2 == 0) && ((byte)(param_1[sVar3] | 0x20U) == 0x20)) {
    uVar4 = 1;
  }
  else {
    if (((DAT_00953fb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00953fb8), iVar2 != 0)) {
      FUN_00406310();
      DAT_00953fb0 = (char *)FUN_00406394(&DAT_009544c8);
      FUN_00850a04(&DAT_00953fb8);
    }
    pcVar1 = DAT_00953fb0;
    sVar3 = strlen(DAT_00953fb0);
    iVar2 = strncmp(param_1,pcVar1,sVar3);
    if (iVar2 != 0) {
      return 0;
    }
    if ((byte)(param_1[sVar3] | 0x20U) != 0x20) {
      return 0;
    }
    uVar4 = 2;
  }
  FUN_003fb32c();
  DAT_00953f84 = uVar4;
  return 1;
}


/* ELF VA 0x00302968 | FUN_00402968 */

void FUN_00402968(void)

{
  DAT_00953f84 = 1;
  return;
}


/* ELF VA 0x00302980 | FUN_00402980 */

void FUN_00402980(void)

{
  DAT_00953f84 = 2;
  return;
}


/* ELF VA 0x00302998 | FUN_00402998 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402998(void)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  undefined2 uVar7;
  char *pcVar8;
  long *plVar9;
  void *__ptr;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  char *__ptr_00;
  byte bVar13;
  undefined8 *puVar14;
  byte bVar15;
  byte bVar16;
  short sVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  size_t sVar21;
  undefined2 *puVar22;
  long lVar23;
  size_t __n;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  undefined8 uVar28;
  long *plVar29;
  char *pcVar30;
  long *plVar31;
  long *plVar32;
  char *pcVar33;
  undefined8 *puVar34;
  long *plVar35;
  char *pcVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  long *plVar39;
  ulong *puVar40;
  char *pcVar41;
  long *plVar42;
  ulong uVar43;
  long lVar44;
  long lVar45;
  ulong uVar46;
  undefined1 *puVar47;
  long lVar48;
  ulong uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  ulong local_d8;
  size_t local_d0;
  undefined1 *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  long local_88;
  
  lVar26 = tpidr_el0;
  local_88 = *(long *)(lVar26 + 0x28);
  iVar18 = FUN_0086d230(0,&DAT_00953f84);
  puVar47 = &DAT_00954000;
  lVar23 = lVar26;
  if (iVar18 == 2) {
    if (DAT_00954be8 == '\0') {
      puVar34 = DAT_00954218;
      if (((DAT_00954220 & 1) == 0) &&
         (iVar18 = FUN_008508d4(&DAT_00954220), puVar34 = DAT_00954218, iVar18 != 0)) {
        FUN_00408714();
        FUN_00408968(&DAT_00954756);
        DAT_00954218 = (undefined8 *)&DAT_00954756;
        FUN_00850a04(&DAT_00954220);
        puVar34 = DAT_00954218;
      }
    }
    else {
      lVar26 = FUN_004a9ec4();
      if (lVar26 != 0) {
        FUN_00406738(lVar26);
        if (((DAT_00954238 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954238), iVar18 != 0)) {
          FUN_004089c4();
          DAT_00954230 = FUN_00408a50(&DAT_00954648);
          FUN_00850a04(&DAT_00954238);
        }
        puVar34 = DAT_0095fff0;
        lVar45 = FUN_007a715c(DAT_00954230);
        (*(code *)(lVar45 + (long)puVar34))(lVar26,1);
      }
      lVar45 = FUN_00406568();
      if (lVar45 != 0) {
        if (((DAT_00954250 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954250), iVar18 != 0)) {
          FUN_00408aa8();
          DAT_00954248 = FUN_00408b34(&DAT_00954658);
          FUN_00850a04(&DAT_00954250);
        }
        puVar34 = DAT_0095fff0;
        lVar48 = FUN_007a715c(DAT_00954248);
        (*(code *)(lVar48 + (long)puVar34))(lVar45,0);
      }
      puVar34 = DAT_0095fff0;
      if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
        FUN_00407180();
        DAT_00954020 = FUN_0040720c(&DAT_00954598);
        FUN_00850a04(&DAT_00954028);
      }
      lVar45 = FUN_007a715c(DAT_00954020);
      plVar42 = *(long **)(lVar45 + (long)puVar34);
      if (plVar42 != (long *)0x0) {
        (**(code **)(*plVar42 + 0x20))(plVar42,0,0);
      }
      puVar34 = DAT_0095fff0;
      if (((DAT_00954268 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954268), iVar18 != 0)) {
        FUN_00408b8c();
        DAT_00954260 = FUN_00408c18(&DAT_00954668);
        FUN_00850a04(&DAT_00954268);
      }
      lVar45 = FUN_007a715c(DAT_00954260);
      lVar45 = *(long *)(lVar45 + (long)puVar34);
      if (lVar45 != 0) {
        if (((DAT_00954280 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954280), iVar18 != 0)) {
          FUN_00408c6c();
          DAT_00954278 = FUN_00408cf8(&DAT_00954678);
          FUN_00850a04(&DAT_00954280);
        }
        puVar34 = DAT_0095fff0;
        lVar48 = FUN_007a715c(DAT_00954278);
        (*(code *)(lVar48 + (long)puVar34))(lVar45);
      }
      FUN_00406844();
      if (((DAT_00954298 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954298), iVar18 != 0)) {
        FUN_00408d50();
        DAT_00954290 = FUN_00408ddc(&DAT_00954688);
        FUN_00850a04(&DAT_00954298);
      }
      puVar34 = DAT_0095fff0;
      lVar45 = FUN_007a715c(DAT_00954290);
      (*(code *)(lVar45 + (long)puVar34))();
      if (plVar42 != (long *)0x0) {
        if (((DAT_009542b0 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009542b0), iVar18 != 0)) {
          FUN_00408e30();
          DAT_009542a8 = FUN_00408ebc(&DAT_00954698);
          FUN_00850a04(&DAT_009542b0);
        }
        puVar34 = DAT_0095fff0;
        lVar45 = FUN_007a715c(DAT_009542a8);
        (*(code *)(lVar45 + (long)puVar34))(plVar42);
      }
      puVar34 = DAT_0095fff0;
      if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
        FUN_00407180();
        DAT_00954020 = FUN_0040720c(&DAT_00954598);
        FUN_00850a04(&DAT_00954028);
      }
      lVar45 = FUN_007a715c(DAT_00954020);
      memcpy((void *)(lVar45 + (long)puVar34),DAT_00954bf0,0x6259);
      puVar34 = DAT_0095fff0;
      if (((DAT_00954190 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954190), iVar18 != 0)) {
        FUN_004081e4();
        DAT_00954188 = FUN_00408270(&DAT_00954618);
        FUN_00850a04(&DAT_00954190);
      }
      lVar45 = FUN_007a715c(DAT_00954188);
      memcpy((void *)(lVar45 + (long)puVar34),DAT_00954c08,0x5b100);
      puVar34 = DAT_0095fff0;
      if (((DAT_00954178 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954178), iVar18 != 0)) {
        FUN_00408104();
        DAT_00954170 = FUN_00408190(&DAT_00954608);
        FUN_00850a04(&DAT_00954178);
      }
      lVar45 = FUN_007a715c(DAT_00954170);
      *(ushort *)(lVar45 + (long)puVar34) = DAT_00954c20;
      __ptr = DAT_00954c08;
      DAT_00954c10 = DAT_00954c08;
      if (DAT_00954c18 != DAT_00954c08) {
        DAT_00954c08 = (void *)0x0;
        DAT_00954c10 = (void *)0x0;
        DAT_00954c18 = (void *)0x0;
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
      }
      puVar22 = (undefined2 *)FUN_00406568();
      puVar34 = DAT_0095fff0;
      plVar42 = DAT_00954c28;
      plVar39 = DAT_00954c30;
      if (puVar22 != (undefined2 *)0x0) {
        uVar7 = *puVar22;
        if (((DAT_009542c8 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009542c8), iVar18 != 0)) {
          FUN_00408f14();
          DAT_009542c0 = FUN_00408fa0(&DAT_009546a8);
          FUN_00850a04(&DAT_009542c8);
        }
        lVar45 = FUN_007a715c(DAT_009542c0);
        plVar42 = DAT_00954c28;
        plVar39 = DAT_00954c30;
        if (*(long *)(lVar45 + (long)puVar34) != 0) {
          *(undefined2 *)(*(long *)(lVar45 + (long)puVar34) + 0x1814) = uVar7;
          plVar42 = DAT_00954c28;
          plVar39 = DAT_00954c30;
        }
      }
      for (; plVar32 = DAT_00954c30, plVar42 != DAT_00954c30; plVar42 = plVar42 + 1) {
        lVar45 = *plVar42;
        DAT_00954c30 = plVar39;
        if (((DAT_009542e0 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009542e0), iVar18 != 0)) {
          FUN_00408ff8();
          DAT_009542d8 = FUN_0040907c(&DAT_00954538);
          FUN_00850a04(&DAT_009542e0);
        }
        puVar34 = DAT_0095fff0;
        lVar48 = FUN_007a715c(DAT_009542d8);
        (*(code *)(lVar48 + (long)puVar34))(lVar45);
        plVar39 = DAT_00954c30;
        DAT_00954c30 = plVar32;
      }
      DAT_00954c30 = DAT_00954c28;
      FUN_0040112c();
      lVar45 = FUN_004a9ec4();
      if (lVar45 == lVar26) {
        if (lVar26 != 0) {
          if (*(uint *)(lVar26 + 0x98) != DAT_00954ca8) {
            local_c0 = 0;
            local_b0 = 0;
            uStack_b8 = (ulong)DAT_00954ca8;
            FUN_003fb334(&local_c0,8);
            FUN_003fb404(0);
            FUN_0040f5e4(lVar26,DAT_00954ca8);
          }
          *(undefined1 *)(lVar26 + 0x9d) = DAT_00954cac;
          puVar34 = DAT_0095fff0;
          if (((DAT_009542f8 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009542f8), iVar18 != 0)) {
            FUN_004090c4();
            DAT_009542f0 = FUN_00409150(&DAT_009546b8);
            FUN_00850a04(&DAT_009542f8);
          }
          lVar45 = FUN_007a715c(DAT_009542f0);
          *(undefined4 *)(lVar45 + (long)puVar34) = DAT_00954cb0;
          puVar34 = DAT_0095fff0;
          uVar43 = _DAT_00954c78;
          uVar27 = _DAT_00954c70;
          uVar12 = DAT_00954c74;
          if (((DAT_00954310 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954310), iVar18 != 0)) {
            FUN_004091a8();
            DAT_00954308 = FUN_00409234(&DAT_009546c8);
            FUN_00850a04(&DAT_00954310);
          }
          lVar45 = FUN_007a715c(DAT_00954308);
          (*(code *)(lVar45 + (long)puVar34))(uVar27 & 0xffffffff,uVar12,uVar43 & 0xffffffff,lVar26)
          ;
          uVar11 = _DAT_00954c60;
          uVar10 = uRam0000000000954c58;
          uVar51 = _DAT_00954c50;
          uVar50 = uRam0000000000954c48;
          uVar28 = _DAT_00954c40;
          *(undefined8 *)(lVar26 + 0x30) = uRam0000000000954c68;
          *(undefined8 *)(lVar26 + 0x28) = uVar11;
          *(undefined8 *)(lVar26 + 0x20) = uVar10;
          *(undefined8 *)(lVar26 + 0x18) = uVar51;
          *(undefined8 *)(lVar26 + 0x10) = uVar50;
          *(undefined8 *)(lVar26 + 8) = uVar28;
          uVar28 = _DAT_00954c80;
          *(undefined8 *)(lVar26 + 0x4e0) = uRam0000000000954c88;
          *(undefined8 *)(lVar26 + 0x4d8) = uVar28;
          uVar28 = _DAT_00954c90;
          *(undefined8 *)(lVar26 + 0x4f0) = uRam0000000000954c98;
          *(undefined8 *)(lVar26 + 0x4e8) = uVar28;
          if (((DAT_00954328 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954328), iVar18 != 0)) {
            FUN_0040928c();
            DAT_00954320 = FUN_003f8874(&DAT_009546d8);
            FUN_00850a04(&DAT_00954328);
          }
          puVar34 = DAT_0095fff0;
          lVar45 = FUN_007a715c(DAT_00954320);
          (*(code *)(lVar45 + (long)puVar34))(lVar26 + 8);
          *(undefined4 *)(lVar26 + 0x4b0) = DAT_00954ca0;
          *(undefined4 *)(lVar26 + 0x4b8) = DAT_00954ca4;
          if (((DAT_00954340 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954340), iVar18 != 0)) {
            FUN_00409318();
            DAT_00954338 = FUN_003bdb48(&DAT_009546e8);
            FUN_00850a04(&DAT_00954340);
          }
          puVar34 = DAT_0095fff0;
          lVar45 = FUN_007a715c(DAT_00954338);
          (*(code *)(lVar45 + (long)puVar34))(lVar26);
          pcVar3 = DAT_00954cc0;
          pcVar36 = DAT_00954cb8;
          while (pcVar36 != pcVar3) {
            if (((DAT_00954358 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954358), iVar18 != 0)) {
              FUN_004093a4();
              DAT_00954350 = FUN_00409430(&DAT_009546f8);
              FUN_00850a04(&DAT_00954358);
            }
            puVar34 = DAT_0095fff0;
            lVar45 = FUN_007a715c(DAT_00954350);
            iVar18 = *(int *)(pcVar36 + 4);
            if (iVar18 < 2) {
              iVar18 = 1;
            }
            (*(code *)(lVar45 + (long)puVar34))(lVar26,*pcVar36,iVar18);
            pcVar36 = pcVar36 + 8;
          }
          if (((DAT_00954370 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954370), iVar18 != 0)) {
            FUN_00409484();
            DAT_00954368 = FUN_00409508(&DAT_00954548);
            FUN_00850a04(&DAT_00954370);
          }
          puVar34 = DAT_0095fff0;
          lVar26 = FUN_007a715c(DAT_00954368);
          lVar26 = (*(code *)(lVar26 + (long)puVar34))(0);
          if (lVar26 != 0) {
            *(undefined2 *)(lVar26 + 0x10e) = DAT_00954cd0;
            *(undefined1 *)(lVar26 + 0x110) = DAT_00954cd2;
            *(undefined4 *)(lVar26 + 0x138) = DAT_00954cd4;
          }
        }
      }
      else {
        __android_log_print(5,"KOLSON_DM","focus ped mismatch: %p != %p",lVar45,lVar26);
      }
      lVar26 = FUN_00406568();
      puVar34 = DAT_0095fff0;
      bVar16 = DAT_00954cfa;
      bVar15 = DAT_00953f80;
      if ((lVar26 == 0) || (DAT_00954cd8 == '\0')) {
        if (((DAT_009543a0 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009543a0), iVar18 != 0)) {
          FUN_00409634();
          DAT_00954398 = FUN_004096c0(&DAT_00954718);
          FUN_00850a04(&DAT_009543a0);
        }
        lVar26 = FUN_007a715c(DAT_00954398);
        if (((DAT_009543b8 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009543b8), iVar18 != 0)) {
          FUN_00409718();
          DAT_009543b0 = FUN_0040979c(&DAT_00954558);
          FUN_00850a04(&DAT_009543b8);
        }
        puVar14 = DAT_0095fff0;
        lVar45 = FUN_007a715c(DAT_009543b0);
        (*(code *)(lVar45 + (long)puVar14))(lVar26 + (long)puVar34);
        if (((DAT_009543d0 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009543d0), iVar18 != 0)) {
          FUN_004097e4();
          DAT_009543c8 = FUN_00409868(&DAT_00954568);
          FUN_00850a04(&DAT_009543d0);
        }
        puVar14 = DAT_0095fff0;
        lVar45 = FUN_007a715c(DAT_009543c8);
        (*(code *)(lVar45 + (long)puVar14))(lVar26 + (long)puVar34);
        if (((DAT_009543e8 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009543e8), iVar18 != 0)) {
          FUN_004098b0();
          DAT_009543e0 = FUN_00409934(&DAT_00954578);
          FUN_00850a04(&DAT_009543e8);
        }
        puVar14 = DAT_0095fff0;
        lVar45 = FUN_007a715c(DAT_009543e0);
        (*(code *)(lVar45 + (long)puVar14))(lVar26 + (long)puVar34);
      }
      else {
        if (((DAT_00954388 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954388), iVar18 != 0)) {
          FUN_00409550();
          DAT_00954380 = FUN_004095dc(&DAT_00954708);
          FUN_00850a04(&DAT_00954388);
        }
        puVar34 = DAT_0095fff0;
        lVar45 = FUN_007a715c(DAT_00954380);
        (*(code *)(lVar45 + (long)puVar34))(lVar26,DAT_00954cda,DAT_00954cdc);
      }
      if (((DAT_00954400 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954400), iVar18 != 0)) {
        FUN_0040997c();
        DAT_009543f8 = FUN_00409a00(&DAT_00954588);
        FUN_00850a04(&DAT_00954400);
      }
      puVar34 = DAT_0095fff0;
      lVar26 = FUN_007a715c(DAT_009543f8);
      (*(code *)(lVar26 + (long)puVar34))(bVar16 == 0);
      plVar42 = DAT_00954bf0;
      DAT_00954bf8 = DAT_00954bf0;
      if (DAT_00954c00 != DAT_00954bf0) {
        DAT_00954bf0 = (long *)0x0;
        DAT_00954bf8 = (long *)0x0;
        DAT_00954c00 = (long *)0x0;
        if (plVar42 != (long *)0x0) {
          free(plVar42);
        }
      }
      puVar34 = DAT_0095fff0;
      bVar13 = DAT_00954cfb;
      iVar18 = DAT_00953f8c;
      DAT_00954be8 = '\0';
      DAT_00954cfa = 0;
      DAT_00953f80 = 0;
      DAT_00953f88 = 0;
      if (((DAT_00954028 & 1) == 0) && (iVar20 = FUN_008508d4(&DAT_00954028), iVar20 != 0)) {
        FUN_00407180();
        DAT_00954020 = FUN_0040720c(&DAT_00954598);
        FUN_00850a04(&DAT_00954028);
      }
      lVar26 = FUN_007a715c(DAT_00954020);
      __android_log_print(4,"KOLSON_DM","exit: queued=%d freeroam=%d ready=%d queuePos=%u state=%d",
                          bVar16 != 0,bVar13,bVar15 & 1,iVar18,
                          *(undefined4 *)((long)puVar34 + lVar26 + 8));
      if ((((bVar15 & 1) == 0) && (bVar16 != 0)) && (DAT_00954cfb != 0)) {
        uVar27 = FUN_004064bc();
        if ((uVar27 & 1) == 0) {
          if (((DAT_00954418 & 1) == 0) && (iVar20 = FUN_008508d4(&DAT_00954418), iVar20 != 0)) {
            FUN_00409a44();
            DAT_00954410 = FUN_00409ad0(&DAT_00954728);
            FUN_00850a04(&DAT_00954418);
          }
          puVar34 = DAT_0095fff0;
          lVar26 = FUN_007a715c(DAT_00954410);
          (*(code *)(lVar26 + (long)puVar34))();
          if (iVar18 != 0) {
            if (((DAT_00954430 & 1) == 0) && (iVar20 = FUN_008508d4(&DAT_00954430), iVar20 != 0)) {
              FUN_00409b24();
                    /* catch() { ... } // from try @ 004054fc with catch @ 00405530 */
              DAT_00954428 = FUN_00409bb0(&DAT_00954738);
              FUN_00850a04(&DAT_00954430);
            }
            puVar34 = DAT_0095fff0;
            lVar26 = FUN_007a715c(DAT_00954428);
            (*(code *)(lVar26 + (long)puVar34))(iVar18);
          }
        }
LAB_00403474:
        DAT_00954cfb = 0;
        puVar34 = DAT_00954458;
        if (((DAT_00954460 & 1) == 0) &&
           (iVar18 = FUN_008508d4(&DAT_00954460), puVar34 = DAT_00954458, iVar18 != 0)) {
          FUN_0040a014();
          if (DAT_00954a42 != '\0') {
            DAT_00954a42 = '\0';
            _DAT_009549e0 = _DAT_009549e0 ^ 0x6f932dc371d9c741;
            uRam00000000009549e8 = uRam00000000009549e8 ^ 0x6f932dc371d9c741;
            _DAT_009549f0 = _DAT_009549f0 ^ 0x6f932dc371d9c741;
            uRam00000000009549f8 = uRam00000000009549f8 ^ 0x6f932dc371d9c741;
            DAT_00954a40 = DAT_00954a40 ^ 0x41;
            DAT_00954a41 = DAT_00954a41 ^ 199;
            _DAT_00954a00 = _DAT_00954a00 ^ 0x6f932dc371d9c741;
            uRam0000000000954a08 = uRam0000000000954a08 ^ 0x6f932dc371d9c741;
            _DAT_00954a10 = _DAT_00954a10 ^ 0x6f932dc371d9c741;
            uRam0000000000954a18 = uRam0000000000954a18 ^ 0x6f932dc371d9c741;
            _DAT_00954a20 = _DAT_00954a20 ^ 0x6f932dc371d9c741;
            uRam0000000000954a28 = uRam0000000000954a28 ^ 0x6f932dc371d9c741;
            _DAT_00954a30 = _DAT_00954a30 ^ 0x6f932dc371d9c741;
            uRam0000000000954a38 = uRam0000000000954a38 ^ 0x6f932dc371d9c741;
          }
          DAT_00954458 = (undefined8 *)&DAT_009549e0;
          FUN_00850a04(&DAT_00954460);
          puVar34 = DAT_00954458;
        }
      }
      else {
        DAT_00954cfb = 0;
        if ((bVar15 & 1) == 0) {
          if (bVar16 != 0) goto LAB_00403474;
          puVar34 = DAT_00954470;
          if (((DAT_00954478 & 1) == 0) &&
             (iVar18 = FUN_008508d4(&DAT_00954478), puVar34 = DAT_00954470, iVar18 != 0)) {
            FUN_0040a444();
            if (DAT_009548b0 != '\0') {
              DAT_009548b0 = '\0';
              _DAT_00954860 = _DAT_00954860 ^ 0x3f6919d96d8b6dc7;
              uRam0000000000954868 = uRam0000000000954868 ^ 0x3f6919d96d8b6dc7;
              _DAT_00954870 = _DAT_00954870 ^ 0x3f6919d96d8b6dc7;
              uRam0000000000954878 = uRam0000000000954878 ^ 0x3f6919d96d8b6dc7;
              _DAT_00954880 = _DAT_00954880 ^ 0x3f6919d96d8b6dc7;
              uRam0000000000954888 = uRam0000000000954888 ^ 0x3f6919d96d8b6dc7;
              _DAT_00954890 = _DAT_00954890 ^ 0x3f6919d96d8b6dc7;
              uRam0000000000954898 = uRam0000000000954898 ^ 0x3f6919d96d8b6dc7;
              _DAT_009548a0 = _DAT_009548a0 ^ 0x3f6919d96d8b6dc7;
              uRam00000000009548a8 = uRam00000000009548a8 ^ 0x3f6919d96d8b6dc7;
            }
            DAT_00954470 = (undefined8 *)&DAT_00954860;
            FUN_00850a04(&DAT_00954478);
            puVar34 = DAT_00954470;
          }
        }
        else {
          puVar34 = DAT_00954440;
          if (((DAT_00954448 & 1) == 0) &&
             (iVar18 = FUN_008508d4(&DAT_00954448), puVar34 = DAT_00954440, iVar18 != 0)) {
            FUN_00409c08();
            if (DAT_00954976 != '\0') {
                    /* catch() { ... } // from try @ 004051a0 with catch @ 00405110 */
              DAT_00954918 = DAT_00954918 ^ 0x55113dab7941df93;
              DAT_00954920 = DAT_00954920 ^ 0x55113dab7941df93;
              DAT_00954928 = DAT_00954928 ^ 0x55113dab7941df93;
              DAT_00954930 = DAT_00954930 ^ 0x55113dab7941df93;
              DAT_00954970 = DAT_00954970 ^ 0x93;
              DAT_00954971 = DAT_00954971 ^ 0xdf;
              DAT_00954938 = DAT_00954938 ^ 0x55113dab7941df93;
              DAT_00954940 = DAT_00954940 ^ 0x55113dab7941df93;
              DAT_00954972 = DAT_00954972 ^ 0x41;
              DAT_00954948 = DAT_00954948 ^ 0x55113dab7941df93;
              DAT_00954950 = DAT_00954950 ^ 0x55113dab7941df93;
              DAT_00954976 = '\0';
              DAT_00954973 = DAT_00954973 ^ 0x79;
                    /* try { // try from 00405190 to 0050519f has its CatchHandler @ 004051c4 */
              DAT_00954958 = DAT_00954958 ^ 0x55113dab7941df93;
              DAT_00954960 = DAT_00954960 ^ 0x55113dab7941df93;
              DAT_00954968 = DAT_00954968 ^ 0x55113dab7941df93;
                    /* try { // try from 004051a0 to 005051ef has its CatchHandler @ 00405110 */
              DAT_00954974 = DAT_00954974 ^ 0xab;
              DAT_00954975 = DAT_00954975 ^ 0x3d;
            }
                    /* catch() { ... } // from try @ 00405190 with catch @ 004051c4 */
            DAT_00954440 = &DAT_00954918;
            FUN_00850a04(&DAT_00954448);
            puVar34 = DAT_00954440;
          }
        }
      }
    }
    puVar47 = &DAT_00954000;
    FUN_003f7670(puVar34);
  }
  else if (iVar18 == 1) {
    if (((DAT_00953fe0 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00953fe0), iVar18 != 0)) {
      FUN_00406980();
      DAT_00953fd8 = (char *)FUN_00406a10(&DAT_00954748);
      FUN_00850a04(&DAT_00953fe0);
    }
    pcVar36 = DAT_00953fd8;
    sVar21 = strlen(DAT_00953fd8);
    cVar6 = DAT_00954be8;
    if (0xffffffffffffffef < sVar21) {
      if (*(long *)(lVar26 + 0x28) == local_88) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_d8);
      }
      goto LAB_004061ec;
    }
    if (sVar21 < 0x17) {
      puVar38 = (undefined1 *)((ulong)&local_d8 | 1);
      local_d8 = CONCAT71(local_d8._1_7_,(char)((int)sVar21 << 1));
      if (sVar21 != 0) goto LAB_00402d94;
      *puVar38 = 0;
      if (cVar6 == '\0') goto LAB_00402db0;
LAB_00402a48:
      if (((DAT_00953ff8 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00953ff8), iVar18 != 0)) {
        FUN_00406a74();
        if (DAT_00954854 != '\0') {
          DAT_00954854 = '\0';
          _DAT_00954810 = _DAT_00954810 ^ 0x113c1ad81655d7b;
          uRam0000000000954818 = uRam0000000000954818 ^ 0x113c1ad81655d7b;
          _DAT_00954820 = _DAT_00954820 ^ 0x113c1ad81655d7b;
          uRam0000000000954828 = uRam0000000000954828 ^ 0x113c1ad81655d7b;
          DAT_00954850 = DAT_00954850 ^ 0x81655d7b;
          _DAT_00954830 = _DAT_00954830 ^ 0x113c1ad81655d7b;
          uRam0000000000954838 = uRam0000000000954838 ^ 0x113c1ad81655d7b;
          _DAT_00954840 = _DAT_00954840 ^ 0x113c1ad81655d7b;
          uRam0000000000954848 = uRam0000000000954848 ^ 0x113c1ad81655d7b;
        }
        DAT_00953ff0 = &DAT_00954810;
        FUN_00850a04(&DAT_00953ff8);
      }
      FUN_003f7670(DAT_00953ff0);
    }
    else {
      puVar38 = (undefined1 *)FUN_0086ab34((sVar21 | 0xf) + 1);
      local_d8 = (sVar21 | 0xf) + 2;
      local_d0 = sVar21;
      local_c8 = puVar38;
LAB_00402d94:
      memmove(puVar38,pcVar36,sVar21);
      cVar6 = DAT_00954be8;
      puVar38[sVar21] = 0;
      if (cVar6 != '\0') goto LAB_00402a48;
LAB_00402db0:
      puVar34 = DAT_0095fff0;
      if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
        FUN_00407180();
        DAT_00954020 = FUN_0040720c(&DAT_00954598);
        FUN_00850a04(&DAT_00954028);
      }
      lVar23 = FUN_007a715c(DAT_00954020);
      iVar18 = *(int *)((long)puVar34 + lVar23 + 8);
      if (iVar18 == 0xe) {
        bVar15 = 0;
      }
      else {
        bVar15 = FUN_004063c8();
      }
      uVar19 = FUN_004064bc();
      bVar15 = bVar15 & 1;
      __android_log_print(4,"KOLSON_DM","join: state=%d freeroam=%d queuePos=%u queued=%d",iVar18,
                          uVar19 & 1,DAT_00953f8c,bVar15);
      puVar34 = DAT_0095fff0;
      if ((iVar18 == 0xe) || (bVar15 != 0)) {
        if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
          FUN_00407180();
          DAT_00954020 = FUN_0040720c(&DAT_00954598);
          FUN_00850a04(&DAT_00954028);
        }
        lVar23 = FUN_007a715c(DAT_00954020);
        __n = strlen((char *)((long)puVar34 + lVar23 + 0x70));
        sVar21 = local_d8 >> 1 & 0x7f;
        if ((local_d8 & 1) != 0) {
          sVar21 = local_d0;
        }
        if (__n == sVar21) {
          if (__n == 0xffffffffffffffff) {
            if (*(long *)(lVar26 + 0x28) == local_88) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4a70(&local_d8);
            }
            goto LAB_004061ec;
          }
          puVar38 = (undefined1 *)((ulong)&local_d8 | 1);
          if ((local_d8 & 1) != 0) {
            puVar38 = local_c8;
          }
          iVar18 = memcmp(puVar38,(void *)((long)puVar34 + lVar23 + 0x70),__n);
          puVar34 = DAT_0095fff0;
          if (iVar18 == 0) {
            if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
              FUN_00407180();
              DAT_00954020 = FUN_0040720c(&DAT_00954598);
              FUN_00850a04(&DAT_00954028);
            }
            lVar23 = FUN_007a715c(DAT_00954020);
            if (*(short *)((long)puVar34 + lVar23 + 0x170) == 0x1e61) {
              if (((DAT_00954040 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954040), iVar18 != 0))
              {
                FUN_0040725c();
                if (DAT_009547c2 != '\0') {
                  DAT_009547c2 = '\0';
                  DAT_009547c0 = DAT_009547c0 ^ 1;
                  DAT_009547c1 = DAT_009547c1 ^ 0xf1;
                  _DAT_00954790 = _DAT_00954790 ^ 0x2b1515039979f101;
                  uRam0000000000954798 = uRam0000000000954798 ^ 0x2b1515039979f101;
                  _DAT_009547a0 = _DAT_009547a0 ^ 0x2b1515039979f101;
                  uRam00000000009547a8 = uRam00000000009547a8 ^ 0x2b1515039979f101;
                  _DAT_009547b0 = _DAT_009547b0 ^ 0x2b1515039979f101;
                  uRam00000000009547b8 = uRam00000000009547b8 ^ 0x2b1515039979f101;
                }
                DAT_00954038 = &DAT_00954790;
                FUN_00850a04(&DAT_00954040);
              }
              FUN_003f7670(DAT_00954038);
              goto LAB_004045c8;
            }
          }
        }
        lVar23 = FUN_004a9ec4();
        lVar45 = FUN_00406568();
        if ((lVar23 == 0) || (lVar45 == 0)) {
          __android_log_print(4,"KOLSON_DM","join: no ped=%p localPlayer=%p",lVar23);
          if (((DAT_00954070 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954070), iVar18 != 0)) {
            FUN_004075dc();
            if (DAT_00954803 != '\0') {
              DAT_00954803 = '\0';
              DAT_00954802 = DAT_00954802 ^ 0x83;
              DAT_00954800 = DAT_00954800 ^ 0x97;
              DAT_00954801 = DAT_00954801 ^ 5;
              _DAT_009547d0 = _DAT_009547d0 ^ 0x2bf7a3a1c3830597;
              uRam00000000009547d8 = uRam00000000009547d8 ^ 0x2bf7a3a1c3830597;
              _DAT_009547e0 = _DAT_009547e0 ^ 0x2bf7a3a1c3830597;
              uRam00000000009547e8 = uRam00000000009547e8 ^ 0x2bf7a3a1c3830597;
              _DAT_009547f0 = _DAT_009547f0 ^ 0x2bf7a3a1c3830597;
              uRam00000000009547f8 = uRam00000000009547f8 ^ 0x2bf7a3a1c3830597;
            }
            DAT_00954068 = &DAT_009547d0;
            FUN_00850a04(&DAT_00954070);
          }
          FUN_003f7670(DAT_00954068);
        }
        else {
          uStack_b8 = *(ulong *)(lVar45 + 10);
          local_c0 = *(ulong *)(lVar45 + 2);
          uStack_a8 = *(undefined8 *)(lVar45 + 0x1a);
          local_b0 = *(undefined8 *)(lVar45 + 0x12);
          uStack_98 = *(undefined8 *)(lVar45 + 0x2a);
          local_a0 = *(undefined8 *)(lVar45 + 0x22);
          local_90 = *(undefined1 *)(lVar45 + 0x32);
          DAT_00954cfa = bVar15;
          if (bVar15 == 0) {
            DAT_00954cfb = 0;
          }
          else {
            bVar16 = FUN_004064bc();
            DAT_00954cfb = bVar16 & 1;
            if ((bVar16 & 1) != 0) {
              FUN_0040669c();
              puVar34 = DAT_0095fff0;
              lVar45 = FUN_007a715c();
              (*(code *)(lVar45 + (long)puVar34))();
            }
          }
          puVar34 = DAT_0095fff0;
          DAT_00953f80 = 0;
          DAT_00953f88 = 0;
          DAT_00953fc8 = 0;
          DAT_00953fd0 = 0;
          _DAT_00954c78 = *(ulong *)(lVar23 + 0x40);
          _DAT_00954c70 = *(ulong *)(lVar23 + 0x38);
          uRam0000000000954c68 = *(undefined8 *)(lVar23 + 0x30);
          _DAT_00954c60 = *(undefined8 *)(lVar23 + 0x28);
          uRam0000000000954c48 = *(undefined8 *)(lVar23 + 0x10);
          _DAT_00954c40 = *(undefined8 *)(lVar23 + 8);
          uRam0000000000954c58 = *(undefined8 *)(lVar23 + 0x20);
          _DAT_00954c50 = *(undefined8 *)(lVar23 + 0x18);
          uRam0000000000954c88 = *(undefined8 *)(lVar23 + 0x4e0);
          _DAT_00954c80 = *(undefined8 *)(lVar23 + 0x4d8);
          uRam0000000000954c98 = *(undefined8 *)(lVar23 + 0x4f0);
          _DAT_00954c90 = *(undefined8 *)(lVar23 + 0x4e8);
          DAT_00954ca0 = *(undefined4 *)(lVar23 + 0x4b0);
          DAT_00954ca4 = *(undefined4 *)(lVar23 + 0x4b8);
          DAT_00954ca8 = *(uint *)(lVar23 + 0x98);
          DAT_00954cac = *(undefined1 *)(lVar23 + 0x9d);
          if (((DAT_009540a0 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009540a0), iVar18 != 0)) {
            FUN_00407968();
            DAT_00954098 = FUN_004079f4(&DAT_009545c8);
            FUN_00850a04(&DAT_009540a0);
          }
          lVar45 = FUN_007a715c(DAT_00954098);
          DAT_00954cb0 = *(undefined4 *)(lVar45 + (long)puVar34);
          DAT_00954cc0 = DAT_00954cb8;
          lVar45 = *(long *)(lVar23 + 0x5b0);
          if (lVar45 != 0) {
            pcVar36 = *(char **)(lVar45 + 0x48);
            pcVar3 = *(char **)(lVar45 + 0x50);
            if (((pcVar36 != (char *)0x0) && (pcVar36 < pcVar3)) &&
               (pcVar30 = DAT_00954cb8, (ulong)((long)pcVar3 - (long)pcVar36) < 0x820)) {
              do {
                __ptr_00 = DAT_00954cb8;
                cVar6 = *pcVar36;
                pcVar41 = pcVar30;
                if (cVar6 != '\0') {
                  uVar19 = *(uint *)(pcVar36 + 0xc);
                  puVar47 = (undefined1 *)(ulong)uVar19;
                  if (pcVar30 < DAT_00954cc8) {
                    *pcVar30 = cVar6;
                    pcVar41 = pcVar30 + 8;
                    *(uint *)(pcVar30 + 4) = uVar19;
                    DAT_00954cc0 = pcVar41;
                  }
                  else {
                    lVar48 = (long)pcVar30 - (long)DAT_00954cb8;
                    lVar45 = lVar48 >> 3;
                    uVar27 = lVar45 + 1;
                    if (uVar27 >> 0x3d != 0) {
                      if (*(long *)(lVar26 + 0x28) != local_88) goto LAB_004061ec;
                      FUN_00407a4c(&DAT_00954cb8);
                      goto LAB_00404f94;
                    }
                    uVar43 = (long)DAT_00954cc8 - (long)DAT_00954cb8 >> 2;
                    if (uVar43 <= uVar27) {
                      uVar43 = uVar27;
                    }
                    if (0x7ffffffffffffff7 < (ulong)((long)DAT_00954cc8 - (long)DAT_00954cb8)) {
                      uVar43 = 0x1fffffffffffffff;
                    }
                    if (uVar43 >> 0x3d != 0) goto LAB_00404970;
                    lVar24 = FUN_0086ab34(uVar43 << 3);
                    DAT_00954cb8 = (char *)(lVar24 + lVar48);
                    pcVar41 = DAT_00954cb8 + 8;
                    *DAT_00954cb8 = cVar6;
                    *(uint *)(lVar24 + lVar45 * 8 + 4) = uVar19;
                    if ((long)pcVar30 - (long)__ptr_00 != 0) {
                      uVar27 = ((long)pcVar30 - (long)__ptr_00) - 8;
                      if (0x117 < uVar27) {
                        pcVar33 = pcVar30 + -8;
                        uVar49 = (lVar24 + lVar48) - 8;
                        uVar46 = (long)pcVar33 - (long)__ptr_00 & 0xfffffffffffffff8;
                        if (((uVar49 - uVar46 <= uVar49) && (pcVar33 + -uVar46 <= pcVar33)) &&
                           (0x1f < (ulong)((long)__ptr_00 - lVar24))) {
                          uVar27 = (uVar27 >> 3) + 1;
                          uVar49 = uVar27 & 0x3ffffffffffffffc;
                    /* catch() { ... } // from try @ 00403aa8 with catch @ 00403764 */
                          DAT_00954cb8 = DAT_00954cb8 + uVar49 * -8;
                          puVar34 = (undefined8 *)(lVar24 + lVar48 + -0x10);
                          pcVar33 = pcVar30 + -0x10;
                          uVar46 = uVar49;
                          do {
                            pcVar8 = pcVar33 + -8;
                            uVar51 = *(undefined8 *)(pcVar33 + -0x10);
                            uVar50 = *(undefined8 *)(pcVar33 + 8);
                            uVar28 = *(undefined8 *)pcVar33;
                            uVar46 = uVar46 - 4;
                            pcVar33 = pcVar33 + -0x20;
                            puVar34[-1] = *(undefined8 *)pcVar8;
                            puVar34[-2] = uVar51;
                            puVar34[1] = uVar50;
                            *puVar34 = uVar28;
                            puVar34 = puVar34 + -4;
                          } while (uVar46 != 0);
                          pcVar30 = pcVar30 + uVar49 * -8;
                          if (uVar27 == uVar49) goto LAB_004036ec;
                        }
                      }
                      do {
                        pcVar30 = pcVar30 + -8;
                        DAT_00954cb8 = DAT_00954cb8 + -8;
                        *(undefined8 *)DAT_00954cb8 = *(undefined8 *)pcVar30;
                      } while (pcVar30 != __ptr_00);
                    }
LAB_004036ec:
                    DAT_00954cc8 = (char *)(lVar24 + uVar43 * 8);
                    DAT_00954cc0 = pcVar41;
                    if (__ptr_00 != (char *)0x0) {
                      free(__ptr_00);
                      DAT_00954cc0 = pcVar41;
                    }
                  }
                }
                pcVar36 = pcVar36 + 0x20;
                pcVar30 = pcVar41;
              } while (pcVar36 < pcVar3);
            }
          }
          if (((DAT_009540b8 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009540b8), iVar18 != 0)) {
            FUN_00407a64();
            DAT_009540b0 = FUN_00407ae8(&DAT_009544d8);
            FUN_00850a04(&DAT_009540b8);
          }
          puVar34 = DAT_0095fff0;
          lVar45 = FUN_007a715c(DAT_009540b0);
          lVar45 = (*(code *)(lVar45 + (long)puVar34))(0);
          if (lVar45 != 0) {
            DAT_00954cd0 = *(undefined2 *)(lVar45 + 0x10e);
            DAT_00954cd2 = *(undefined1 *)(lVar45 + 0x110);
            DAT_00954cd4 = *(undefined4 *)(lVar45 + 0x138);
          }
          DAT_00954cd8 = '\0';
          if (((DAT_009540d0 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009540d0), iVar18 != 0)) {
            FUN_00407b30();
            DAT_009540c8 = FUN_00407bb4(&DAT_009544e8);
            FUN_00850a04(&DAT_009540d0);
          }
          puVar34 = DAT_0095fff0;
          lVar45 = FUN_007a715c(DAT_009540c8);
          lVar45 = (*(code *)(lVar45 + (long)puVar34))();
          puVar34 = DAT_0095fff0;
          if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
            FUN_00407180();
            DAT_00954020 = FUN_0040720c(&DAT_00954598);
            FUN_00850a04(&DAT_00954028);
          }
                    /* try { // try from 00403860 to 00503aa7 has its CatchHandler @ 00403b04 */
          lVar48 = FUN_007a715c(DAT_00954020);
          if ((lVar45 != 0) && (lVar48 = *(long *)((long)puVar34 + lVar48 + 0x18), lVar48 != 0)) {
            if (((DAT_009540e8 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009540e8), iVar18 != 0)) {
              FUN_00407bf8();
              DAT_009540e0 = FUN_00407c84(&DAT_009545d8);
              FUN_00850a04(&DAT_009540e8);
            }
            puVar34 = DAT_0095fff0;
            lVar24 = FUN_007a715c(DAT_009540e0);
            sVar17 = (*(code *)(lVar24 + (long)puVar34))(lVar48,lVar45);
            if (*(long *)(lVar45 + 0x2f0) == lVar23) {
              iVar18 = 0;
            }
            else {
              iVar18 = 1;
              if (*(long *)(lVar45 + 0x2f8) != lVar23) {
                iVar18 = 2;
                if (*(long *)(lVar45 + 0x300) != lVar23) {
                  iVar18 = -1;
                }
                if (iVar18 < 0) {
                  iVar20 = 3;
                  if (*(long *)(lVar45 + 0x308) != lVar23) {
                    iVar20 = iVar18;
                  }
                  iVar18 = iVar20;
                  if (iVar20 < 0) {
                    iVar18 = 4;
                    if (*(long *)(lVar45 + 0x310) != lVar23) {
                      iVar18 = iVar20;
                    }
                    if (iVar18 < 0) {
                      iVar20 = 5;
                      if (*(long *)(lVar45 + 0x318) != lVar23) {
                        iVar20 = iVar18;
                      }
                      iVar18 = iVar20;
                      if (iVar20 < 0) {
                        iVar18 = 6;
                        if (*(long *)(lVar45 + 800) != lVar23) {
                          iVar18 = iVar20;
                        }
                        if (iVar18 < 0) {
                          iVar20 = 7;
                          if (*(long *)(lVar45 + 0x328) != lVar23) {
                            iVar20 = iVar18;
                          }
                          iVar18 = iVar20;
                          if ((iVar20 < 0) && (iVar18 = 8, *(long *)(lVar45 + 0x330) != lVar23)) {
                            iVar18 = iVar20;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            if ((sVar17 != -1) && (-1 < iVar18)) {
              DAT_00954cd8 = '\x01';
              DAT_00954cdc = (undefined1)iVar18;
              DAT_00954cda = sVar17;
            }
          }
          FUN_00406738(lVar23);
          puVar34 = DAT_0095fff0;
          DAT_00954c30 = DAT_00954c28;
          if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
            FUN_00407180();
            DAT_00954020 = FUN_0040720c(&DAT_00954598);
            FUN_00850a04(&DAT_00954028);
          }
          lVar23 = FUN_007a715c(DAT_00954020);
          lVar45 = *(long *)((long)puVar34 + lVar23 + 0x18);
          puVar34 = &DAT_00954c28;
          if (lVar45 != 0) {
            lVar23 = 0;
            do {
              plVar42 = *(long **)(lVar45 + lVar23 * 8);
              if ((plVar42 != (long *)0x0) && (lVar48 = *plVar42, lVar48 != 0)) {
                if (((DAT_00954118 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954118), iVar18 != 0)
                   ) {
                  FUN_00407dbc();
                  DAT_00954110 = FUN_00407e48(&DAT_009545f8);
                  FUN_00850a04(&DAT_00954118);
                }
                puVar14 = DAT_0095fff0;
                lVar24 = FUN_007a715c(DAT_00954110);
                uVar27 = (*(code *)(lVar24 + (long)puVar14))(plVar42,1);
                if (((uVar27 & 1) == 0) && (*plVar42 == lVar48)) {
                  if (((DAT_00954130 & 1) == 0) &&
                     (iVar18 = FUN_008508d4(&DAT_00954130), iVar18 != 0)) {
                    FUN_00407ea0();
                    DAT_00954128 = FUN_00407f24(&DAT_009544f8);
                    FUN_00850a04(&DAT_00954130);
                  }
                  puVar14 = DAT_0095fff0;
                  lVar24 = FUN_007a715c(DAT_00954128);
                  (*(code *)(lVar24 + (long)puVar14))(lVar48);
                  plVar39 = DAT_00954c30;
                  plVar42 = DAT_00954c28;
                  if (DAT_00954c30 < DAT_00954c38) {
                    *DAT_00954c30 = lVar48;
                    DAT_00954c30 = DAT_00954c30 + 1;
                  }
                  else {
                    lVar44 = (long)DAT_00954c30 - (long)DAT_00954c28;
                    /* try { // try from 00403aa8 to 00503b37 has its CatchHandler @ 00403764 */
                    lVar24 = lVar44 >> 3;
                    uVar27 = lVar24 + 1;
                    if (uVar27 >> 0x3d != 0) goto LAB_00404910;
                    uVar43 = (long)DAT_00954c38 - (long)DAT_00954c28 >> 2;
                    if (uVar43 <= uVar27) {
                      uVar43 = uVar27;
                    }
                    if (0x7ffffffffffffff7 < (ulong)((long)DAT_00954c38 - (long)DAT_00954c28)) {
                      uVar43 = 0x1fffffffffffffff;
                    }
                    if (uVar43 == 0) {
                      lVar25 = 0;
                    }
                    else {
                      if (uVar43 >> 0x3d != 0) goto LAB_00404970;
                      lVar25 = FUN_0086ab34(uVar43 << 3);
                    }
                    DAT_00954c28 = (long *)(lVar25 + lVar24 * 8);
                    plVar32 = DAT_00954c28 + 1;
                    *DAT_00954c28 = lVar48;
                    /* catch() { ... } // from try @ 00403860 with catch @ 00403b04 */
                    if ((long)plVar39 - (long)plVar42 != 0) {
                      uVar27 = ((long)plVar39 - (long)plVar42) - 8;
                      plVar29 = DAT_00954c28;
                      if ((0x37 < uVar27) && (0x1f < (ulong)((long)plVar39 + (-lVar44 - lVar25)))) {
                        plVar35 = plVar39 + -2;
                        uVar27 = (uVar27 >> 3) + 1;
                        uVar49 = uVar27 & 0x3ffffffffffffffc;
                        plVar39 = plVar39 + -uVar49;
                        plVar29 = DAT_00954c28 + -uVar49;
                        plVar31 = DAT_00954c28 + -2;
                        uVar46 = uVar49;
                        do {
                          plVar9 = plVar35 + -1;
                          lVar44 = plVar35[-2];
                          lVar24 = plVar35[1];
                          lVar48 = *plVar35;
                          uVar46 = uVar46 - 4;
                          plVar35 = plVar35 + -4;
                          plVar31[-1] = *plVar9;
                          plVar31[-2] = lVar44;
                          plVar31[1] = lVar24;
                          *plVar31 = lVar48;
                          plVar31 = plVar31 + -4;
                        } while (uVar46 != 0);
                        DAT_00954c28 = plVar29;
                        if (uVar27 == uVar49) goto LAB_00403b8c;
                      }
                      do {
                        plVar39 = plVar39 + -1;
                        DAT_00954c28 = plVar29 + -1;
                        *DAT_00954c28 = *plVar39;
                        plVar29 = DAT_00954c28;
                      } while (plVar39 != plVar42);
                    }
LAB_00403b8c:
                    DAT_00954c38 = (long *)(lVar25 + uVar43 * 8);
                    DAT_00954c30 = plVar32;
                    if (plVar42 != (long *)0x0) {
                      free(plVar42);
                      DAT_00954c30 = plVar32;
                    }
                  }
                }
              }
              lVar23 = lVar23 + 1;
            } while (lVar23 != 2000);
          }
          puVar14 = DAT_0095fff0;
          if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
            FUN_00407180();
            DAT_00954020 = FUN_0040720c(&DAT_00954598);
            FUN_00850a04(&DAT_00954028);
          }
          lVar23 = FUN_007a715c(DAT_00954020);
          lVar45 = *(long *)((long)puVar14 + lVar23 + 0x10);
          if (lVar45 != 0) {
            lVar48 = 1;
            do {
              lVar23 = *(long *)(lVar45 + lVar48 * 8);
              if (((lVar23 != 0) && (lVar23 = *(long *)(lVar23 + 0x10), lVar23 != 0)) &&
                 (*(char *)(lVar23 + 0x548) == '\0')) {
                if (((DAT_00954130 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954130), iVar18 != 0)
                   ) {
                  FUN_00407ea0();
                  DAT_00954128 = FUN_00407f24(&DAT_009544f8);
                  FUN_00850a04(&DAT_00954130);
                }
                puVar14 = DAT_0095fff0;
                lVar24 = FUN_007a715c(DAT_00954128);
                (*(code *)(lVar24 + (long)puVar14))(lVar23);
                plVar39 = DAT_00954c30;
                plVar42 = DAT_00954c28;
                if (DAT_00954c30 < DAT_00954c38) {
                  *DAT_00954c30 = lVar23;
                  DAT_00954c30 = DAT_00954c30 + 1;
                }
                else {
                  lVar44 = (long)DAT_00954c30 - (long)DAT_00954c28;
                  lVar24 = lVar44 >> 3;
                  uVar27 = lVar24 + 1;
                  if (uVar27 >> 0x3d != 0) goto LAB_00404910;
                  uVar43 = (long)DAT_00954c38 - (long)DAT_00954c28 >> 2;
                  if (uVar43 <= uVar27) {
                    uVar43 = uVar27;
                  }
                  if (0x7ffffffffffffff7 < (ulong)((long)DAT_00954c38 - (long)DAT_00954c28)) {
                    uVar43 = 0x1fffffffffffffff;
                  }
                  if (uVar43 == 0) {
                    lVar25 = 0;
                    DAT_00954c28 = (long *)(lVar24 * 8);
                    *DAT_00954c28 = lVar23;
                  }
                  else {
                    if (uVar43 >> 0x3d != 0) goto LAB_00404970;
                    lVar25 = FUN_0086ab34(uVar43 << 3);
                    DAT_00954c28 = (long *)(lVar25 + lVar24 * 8);
                    *DAT_00954c28 = lVar23;
                  }
                  plVar32 = DAT_00954c28 + 1;
                  if ((long)plVar39 - (long)plVar42 != 0) {
                    uVar27 = ((long)plVar39 - (long)plVar42) - 8;
                    plVar29 = DAT_00954c28;
                    if ((0x37 < uVar27) && (0x1f < (ulong)((long)plVar39 + (-lVar44 - lVar25)))) {
                      plVar35 = plVar39 + -2;
                      uVar27 = (uVar27 >> 3) + 1;
                      uVar49 = uVar27 & 0x3ffffffffffffffc;
                      plVar39 = plVar39 + -uVar49;
                      plVar29 = DAT_00954c28 + -uVar49;
                      plVar31 = DAT_00954c28 + -2;
                      uVar46 = uVar49;
                      do {
                        plVar9 = plVar35 + -1;
                        lVar44 = plVar35[-2];
                        lVar24 = plVar35[1];
                        lVar23 = *plVar35;
                        uVar46 = uVar46 - 4;
                        plVar35 = plVar35 + -4;
                        plVar31[-1] = *plVar9;
                        plVar31[-2] = lVar44;
                        plVar31[1] = lVar24;
                        *plVar31 = lVar23;
                        plVar31 = plVar31 + -4;
                      } while (uVar46 != 0);
                      DAT_00954c28 = plVar29;
                      if (uVar27 == uVar49) goto LAB_00403dc8;
                    }
                    do {
                      plVar39 = plVar39 + -1;
                      DAT_00954c28 = plVar29 + -1;
                      *DAT_00954c28 = *plVar39;
                      plVar29 = DAT_00954c28;
                    } while (plVar39 != plVar42);
                  }
LAB_00403dc8:
                  DAT_00954c38 = (long *)(lVar25 + uVar43 * 8);
                  DAT_00954c30 = plVar32;
                  if (plVar42 != (long *)0x0) {
                    free(plVar42);
                    DAT_00954c30 = plVar32;
                  }
                }
              }
              lVar48 = lVar48 + 1;
            } while (lVar48 != 0x5e1);
          }
          puVar14 = DAT_0095fff0;
          if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
            FUN_00407180();
            DAT_00954020 = FUN_0040720c(&DAT_00954598);
            FUN_00850a04(&DAT_00954028);
          }
          lVar23 = FUN_007a715c(DAT_00954020);
          lVar45 = *(long *)((long)puVar14 + lVar23 + 0x48);
          if (lVar45 != 0) {
            lVar48 = 0;
            do {
              lVar23 = *(long *)(lVar45 + lVar48 * 8);
              if (lVar23 != 0) {
                if (((DAT_00954130 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954130), iVar18 != 0)
                   ) {
                  FUN_00407ea0();
                  DAT_00954128 = FUN_00407f24(&DAT_009544f8);
                  FUN_00850a04(&DAT_00954130);
                }
                puVar14 = DAT_0095fff0;
                lVar24 = FUN_007a715c(DAT_00954128);
                (*(code *)(lVar24 + (long)puVar14))(lVar23);
                plVar39 = DAT_00954c30;
                plVar42 = DAT_00954c28;
                if (DAT_00954c30 < DAT_00954c38) {
                  *DAT_00954c30 = lVar23;
                  DAT_00954c30 = DAT_00954c30 + 1;
                }
                else {
                  lVar24 = (long)DAT_00954c30 - (long)DAT_00954c28;
                  lVar44 = lVar24 >> 3;
                  uVar27 = lVar44 + 1;
                  if (uVar27 >> 0x3d != 0) goto LAB_00404910;
                  uVar43 = (long)DAT_00954c38 - (long)DAT_00954c28 >> 2;
                  if (uVar43 <= uVar27) {
                    uVar43 = uVar27;
                  }
                  if (0x7ffffffffffffff7 < (ulong)((long)DAT_00954c38 - (long)DAT_00954c28)) {
                    uVar43 = 0x1fffffffffffffff;
                  }
                  if (uVar43 == 0) {
                    lVar25 = 0;
                    plVar32 = (long *)(lVar44 * 8);
                    lVar44 = (long)DAT_00954c30 - (long)DAT_00954c28;
                    plVar29 = plVar32 + 1;
                    *plVar32 = lVar23;
                    if (lVar44 != 0) goto LAB_00403f20;
LAB_00403fc8:
                    DAT_00954c38 = (long *)(lVar25 + uVar43 * 8);
                    DAT_00954c28 = plVar32;
                  }
                  else {
                    if (uVar43 >> 0x3d != 0) goto LAB_00404970;
                    lVar25 = FUN_0086ab34(uVar43 << 3);
                    plVar32 = (long *)(lVar25 + lVar44 * 8);
                    lVar44 = (long)plVar39 - (long)plVar42;
                    plVar29 = plVar32 + 1;
                    *plVar32 = lVar23;
                    if (lVar44 == 0) goto LAB_00403fc8;
LAB_00403f20:
                    DAT_00954c28 = plVar32;
                    if ((lVar44 - 8U < 0x38) || ((ulong)((long)plVar39 + (-lVar24 - lVar25)) < 0x20)
                       ) {
LAB_00403f8c:
                      do {
                        plVar39 = plVar39 + -1;
                        DAT_00954c28 = DAT_00954c28 + -1;
                        *DAT_00954c28 = *plVar39;
                      } while (plVar39 != plVar42);
                    }
                    else {
                      plVar31 = plVar39 + -2;
                      uVar27 = (lVar44 - 8U >> 3) + 1;
                      uVar49 = uVar27 & 0x3ffffffffffffffc;
                      plVar39 = plVar39 + -uVar49;
                      DAT_00954c28 = plVar32 + -uVar49;
                      plVar32 = plVar32 + -2;
                      uVar46 = uVar49;
                      do {
                        plVar35 = plVar31 + -1;
                        lVar44 = plVar31[-2];
                        lVar24 = plVar31[1];
                        lVar23 = *plVar31;
                        uVar46 = uVar46 - 4;
                        plVar31 = plVar31 + -4;
                        plVar32[-1] = *plVar35;
                        plVar32[-2] = lVar44;
                        plVar32[1] = lVar24;
                        *plVar32 = lVar23;
                        plVar32 = plVar32 + -4;
                      } while (uVar46 != 0);
                      if (uVar27 != uVar49) goto LAB_00403f8c;
                    }
                    DAT_00954c38 = (long *)(lVar25 + uVar43 * 8);
                  }
                  DAT_00954c30 = plVar29;
                  if (plVar42 != (long *)0x0) {
                    free(plVar42);
                    DAT_00954c30 = plVar29;
                  }
                }
              }
              lVar48 = lVar48 + 1;
            } while (lVar48 != 1000);
          }
          puVar14 = DAT_0095fff0;
          if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
            FUN_00407180();
            DAT_00954020 = FUN_0040720c(&DAT_00954598);
            FUN_00850a04(&DAT_00954028);
          }
          lVar23 = FUN_007a715c(DAT_00954020);
          lVar45 = *(long *)((long)puVar14 + lVar23 + 0x40);
          if (lVar45 != 0) {
            lVar48 = 0;
            do {
              lVar23 = *(long *)(lVar45 + lVar48 * 8);
              if (lVar23 != 0) {
                if (((DAT_00954130 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954130), iVar18 != 0)
                   ) {
                  FUN_00407ea0();
                  DAT_00954128 = FUN_00407f24(&DAT_009544f8);
                  FUN_00850a04(&DAT_00954130);
                }
                puVar14 = DAT_0095fff0;
                lVar24 = FUN_007a715c(DAT_00954128);
                (*(code *)(lVar24 + (long)puVar14))(lVar23);
                plVar39 = DAT_00954c30;
                plVar42 = DAT_00954c28;
                if (DAT_00954c30 < DAT_00954c38) {
                  *DAT_00954c30 = lVar23;
                  DAT_00954c30 = DAT_00954c30 + 1;
                }
                else {
                  lVar44 = (long)DAT_00954c30 - (long)DAT_00954c28;
                  lVar24 = lVar44 >> 3;
                  uVar27 = lVar24 + 1;
                  if (uVar27 >> 0x3d != 0) goto LAB_00404910;
                  uVar43 = (long)DAT_00954c38 - (long)DAT_00954c28 >> 2;
                  if (uVar43 <= uVar27) {
                    uVar43 = uVar27;
                  }
                  if (0x7ffffffffffffff7 < (ulong)((long)DAT_00954c38 - (long)DAT_00954c28)) {
                    uVar43 = 0x1fffffffffffffff;
                  }
                  if (uVar43 == 0) {
                    lVar25 = 0;
                    plVar32 = (long *)(lVar24 * 8);
                    lVar24 = (long)DAT_00954c30 - (long)DAT_00954c28;
                    plVar29 = plVar32 + 1;
                    *plVar32 = lVar23;
                    if (lVar24 != 0) goto LAB_00404124;
LAB_004041cc:
                    DAT_00954c38 = (long *)(lVar25 + uVar43 * 8);
                    DAT_00954c28 = plVar32;
                  }
                  else {
                    if (uVar43 >> 0x3d != 0) goto LAB_00404970;
                    lVar25 = FUN_0086ab34(uVar43 << 3);
                    plVar32 = (long *)(lVar25 + lVar24 * 8);
                    lVar24 = (long)plVar39 - (long)plVar42;
                    plVar29 = plVar32 + 1;
                    *plVar32 = lVar23;
                    if (lVar24 == 0) goto LAB_004041cc;
LAB_00404124:
                    DAT_00954c28 = plVar32;
                    if ((lVar24 - 8U < 0x38) || ((ulong)((long)plVar39 + (-lVar44 - lVar25)) < 0x20)
                       ) {
LAB_00404190:
                      do {
                        plVar39 = plVar39 + -1;
                        DAT_00954c28 = DAT_00954c28 + -1;
                        *DAT_00954c28 = *plVar39;
                      } while (plVar39 != plVar42);
                    }
                    else {
                      plVar31 = plVar39 + -2;
                      uVar27 = (lVar24 - 8U >> 3) + 1;
                      uVar49 = uVar27 & 0x3ffffffffffffffc;
                      plVar39 = plVar39 + -uVar49;
                      DAT_00954c28 = plVar32 + -uVar49;
                      plVar32 = plVar32 + -2;
                      uVar46 = uVar49;
                      do {
                        plVar35 = plVar31 + -1;
                        lVar44 = plVar31[-2];
                        lVar24 = plVar31[1];
                        lVar23 = *plVar31;
                        uVar46 = uVar46 - 4;
                        plVar31 = plVar31 + -4;
                        plVar32[-1] = *plVar35;
                        plVar32[-2] = lVar44;
                        plVar32[1] = lVar24;
                        *plVar32 = lVar23;
                        plVar32 = plVar32 + -4;
                      } while (uVar46 != 0);
                      if (uVar27 != uVar49) goto LAB_00404190;
                    }
                    DAT_00954c38 = (long *)(lVar25 + uVar43 * 8);
                  }
                  DAT_00954c30 = plVar29;
                  if (plVar42 != (long *)0x0) {
                    free(plVar42);
                    DAT_00954c30 = plVar29;
                  }
                }
              }
              lVar48 = lVar48 + 1;
            } while (lVar48 != 1000);
          }
          FUN_00406844();
          puVar34 = DAT_0095fff0;
          if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
            FUN_00407180();
            DAT_00954020 = FUN_0040720c(&DAT_00954598);
            FUN_00850a04(&DAT_00954028);
          }
          lVar23 = FUN_007a715c(DAT_00954020);
          puVar14 = DAT_0095fff0;
          if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
            FUN_00407180();
                    /* catch() { ... } // from try @ 004058c0 with catch @ 00405830 */
            DAT_00954020 = FUN_0040720c(&DAT_00954598);
            FUN_00850a04(&DAT_00954028);
          }
          lVar45 = FUN_007a715c(DAT_00954020);
          lVar45 = (long)puVar14 + lVar45 + 0x6259;
          FUN_002f1918(&DAT_00954bf0,lVar23 + (long)puVar34,lVar45,lVar45 - (lVar23 + (long)puVar34)
                      );
          puVar34 = DAT_0095fff0;
          if (((DAT_00954178 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954178), iVar18 != 0)) {
            FUN_00408104();
            DAT_00954170 = FUN_00408190(&DAT_00954608);
            FUN_00850a04(&DAT_00954178);
          }
          lVar23 = FUN_007a715c(DAT_00954170);
          puVar14 = DAT_0095fff0;
          DAT_00954c20 = *(ushort *)(lVar23 + (long)puVar34);
          uVar27 = (ulong)DAT_00954c20;
          if (((DAT_00954190 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954190), iVar18 != 0)) {
            FUN_004081e4();
            DAT_00954188 = FUN_00408270(&DAT_00954618);
                    /* try { // try from 004058b0 to 005058bf has its CatchHandler @ 004058e4 */
            FUN_00850a04(&DAT_00954190);
          }
          lVar23 = FUN_007a715c(DAT_00954188);
          puVar34 = DAT_0095fff0;
                    /* try { // try from 004058c0 to 0050590f has its CatchHandler @ 00405830 */
          if (((DAT_00954190 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954190), iVar18 != 0)) {
            FUN_004081e4();
            DAT_00954188 = FUN_00408270(&DAT_00954618);
                    /* catch() { ... } // from try @ 004058b0 with catch @ 004058e4 */
            FUN_00850a04(&DAT_00954190);
          }
          lVar45 = FUN_007a715c(DAT_00954188);
          lVar45 = (long)puVar34 + lVar45 + 0x5b100;
          FUN_002f1918(&DAT_00954c08,lVar23 + (long)puVar14,lVar45,lVar45 - (lVar23 + (long)puVar14)
                      );
          if (((DAT_009541a8 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009541a8), iVar18 != 0)) {
            FUN_004082c4();
            DAT_009541a0 = FUN_00408348(&DAT_00954528);
            FUN_00850a04(&DAT_009541a8);
          }
          puVar34 = DAT_0095fff0;
          lVar48 = FUN_007a715c(DAT_009541a0);
          lVar23 = 0;
          lVar45 = 0x5b100;
          do {
            puVar14 = DAT_0095fff0;
            if (uVar27 * 0xf8 != lVar23) {
              if (((DAT_00954190 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954190), iVar18 != 0))
              {
                FUN_004081e4();
                DAT_00954188 = FUN_00408270(&DAT_00954618);
                FUN_00850a04(&DAT_00954190);
              }
              lVar24 = FUN_007a715c(DAT_00954188);
              (*(code *)(lVar48 + (long)puVar34))((long)puVar14 + lVar23 + lVar24);
            }
            lVar45 = lVar45 + -0xf8;
            lVar23 = lVar23 + 0xf8;
          } while (lVar45 != 0);
          FUN_00401030();
          FUN_00826250(&DAT_00954ce0,&local_d8);
          DAT_00954cf8 = 0x1e61;
          DAT_00954be8 = '\x01';
          if (((DAT_009541c0 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009541c0), iVar18 != 0)) {
            FUN_00408390();
            DAT_009541b8 = FUN_0040841c(&DAT_00954628);
            FUN_00850a04(&DAT_009541c0);
          }
          puVar34 = DAT_0095fff0;
          lVar23 = FUN_007a715c(DAT_009541b8);
          (*(code *)(lVar23 + (long)puVar34))();
          lVar23 = FUN_00406568();
          puVar47 = &DAT_00954000;
          if (lVar23 != 0) {
            *(ulong *)(lVar23 + 10) = uStack_b8;
            *(ulong *)(lVar23 + 2) = local_c0;
            *(undefined8 *)(lVar23 + 0x1a) = uStack_a8;
            *(undefined8 *)(lVar23 + 0x12) = local_b0;
            *(undefined8 *)(lVar23 + 0x2a) = uStack_98;
            *(undefined8 *)(lVar23 + 0x22) = local_a0;
            *(undefined1 *)(lVar23 + 0x32) = local_90;
          }
          puVar37 = (undefined1 *)((ulong)&local_d8 | 1);
          puVar38 = puVar37;
          if ((local_d8 & 1) != 0) {
            puVar38 = local_c8;
          }
          uVar19 = FUN_00400b40(puVar38,0x1e61);
          puVar34 = DAT_0095fff0;
          puVar38 = puVar37;
          if ((local_d8 & 1) != 0) {
            puVar38 = local_c8;
          }
          if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
            FUN_00407180();
            DAT_00954020 = FUN_0040720c(&DAT_00954598);
            FUN_00850a04(&DAT_00954028);
          }
          lVar23 = FUN_007a715c(DAT_00954020);
          __android_log_print(4,"KOLSON_DM","join: connect %s:%u loginPrepared=%d newState=%d",
                              puVar38,0x1e61,uVar19 & 1,*(undefined4 *)((long)puVar34 + lVar23 + 8))
          ;
          if (((DAT_009541d8 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009541d8), iVar18 != 0)) {
            FUN_00408474();
            DAT_009541d0 = FUN_00408500(&DAT_00954638);
            FUN_00850a04(&DAT_009541d8);
          }
          puVar34 = DAT_0095fff0;
          lVar23 = FUN_007a715c(DAT_009541d0);
          if ((local_d8 & 1) != 0) {
            puVar37 = local_c8;
          }
          (*(code *)(lVar23 + (long)puVar34))(puVar37,0x1e61);
          puVar34 = DAT_0095fff0;
          if (((DAT_00954028 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954028), iVar18 != 0)) {
            FUN_00407180();
            DAT_00954020 = FUN_0040720c(&DAT_00954598);
            FUN_00850a04(&DAT_00954028);
          }
          lVar23 = FUN_007a715c(DAT_00954020);
          __android_log_print(4,"KOLSON_DM","join: after connect state=%d",
                              *(undefined4 *)((long)puVar34 + lVar23 + 8));
          if (bVar15 == 0) {
            if (((DAT_00954208 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954208), iVar18 != 0)) {
              FUN_0040863c();
              if (DAT_00954b34 != '\0') {
                DAT_00954b34 = '\0';
                _DAT_00954ac0 = _DAT_00954ac0 ^ 0x5b19fb0ff1035bc1;
                uRam0000000000954ac8 = uRam0000000000954ac8 ^ 0x5b19fb0ff1035bc1;
                _DAT_00954ad0 = _DAT_00954ad0 ^ 0x5b19fb0ff1035bc1;
                uRam0000000000954ad8 = uRam0000000000954ad8 ^ 0x5b19fb0ff1035bc1;
                _DAT_00954ae0 = _DAT_00954ae0 ^ 0x5b19fb0ff1035bc1;
                uRam0000000000954ae8 = uRam0000000000954ae8 ^ 0x5b19fb0ff1035bc1;
                _DAT_00954af0 = _DAT_00954af0 ^ 0x5b19fb0ff1035bc1;
                uRam0000000000954af8 = uRam0000000000954af8 ^ 0x5b19fb0ff1035bc1;
                DAT_00954b30 = DAT_00954b30 ^ 0xf1035bc1;
                _DAT_00954b00 = _DAT_00954b00 ^ 0x5b19fb0ff1035bc1;
                uRam0000000000954b08 = uRam0000000000954b08 ^ 0x5b19fb0ff1035bc1;
                _DAT_00954b10 = _DAT_00954b10 ^ 0x5b19fb0ff1035bc1;
                uRam0000000000954b18 = uRam0000000000954b18 ^ 0x5b19fb0ff1035bc1;
                _DAT_00954b20 = _DAT_00954b20 ^ 0x5b19fb0ff1035bc1;
                uRam0000000000954b28 = uRam0000000000954b28 ^ 0x5b19fb0ff1035bc1;
              }
              DAT_00954200 = &DAT_00954ac0;
              FUN_00850a04(&DAT_00954208);
            }
            FUN_003f7670(DAT_00954200);
          }
          else {
            if (((DAT_009541f0 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_009541f0), iVar18 != 0)) {
              FUN_00408550();
              if (DAT_00954be7 != '\0') {
                DAT_00954b38 = DAT_00954b38 ^ 0xb74b09d51541f7bb;
                DAT_00954b40 = DAT_00954b40 ^ 0xb74b09d51541f7bb;
                DAT_00954be0 = DAT_00954be0 ^ 0xbb;
                DAT_00954b48 = DAT_00954b48 ^ 0xb74b09d51541f7bb;
                DAT_00954b50 = DAT_00954b50 ^ 0xb74b09d51541f7bb;
                DAT_00954b60 = DAT_00954b60 ^ 0xb74b09d51541f7bb;
                DAT_00954be1 = DAT_00954be1 ^ 0xf7;
                DAT_00954b58 = DAT_00954b58 ^ 0xb74b09d51541f7bb;
                DAT_00954b70 = DAT_00954b70 ^ 0xb74b09d51541f7bb;
                DAT_00954b68 = DAT_00954b68 ^ 0xb74b09d51541f7bb;
                DAT_00954be2 = DAT_00954be2 ^ 0x41;
                DAT_00954b78 = DAT_00954b78 ^ 0xb74b09d51541f7bb;
                DAT_00954b80 = DAT_00954b80 ^ 0xb74b09d51541f7bb;
                DAT_00954be3 = DAT_00954be3 ^ 0x15;
                DAT_00954b88 = DAT_00954b88 ^ 0xb74b09d51541f7bb;
                DAT_00954b90 = DAT_00954b90 ^ 0xb74b09d51541f7bb;
                DAT_00954be7 = '\0';
                DAT_00954be4 = DAT_00954be4 ^ 0xd5;
                DAT_00954b98 = DAT_00954b98 ^ 0xb74b09d51541f7bb;
                DAT_00954ba0 = DAT_00954ba0 ^ 0xb74b09d51541f7bb;
                DAT_00954ba8 = DAT_00954ba8 ^ 0xb74b09d51541f7bb;
                DAT_00954bb0 = DAT_00954bb0 ^ 0xb74b09d51541f7bb;
                DAT_00954be5 = DAT_00954be5 ^ 9;
                DAT_00954bb8 = DAT_00954bb8 ^ 0xb74b09d51541f7bb;
                DAT_00954bc0 = DAT_00954bc0 ^ 0xb74b09d51541f7bb;
                DAT_00954be6 = DAT_00954be6 ^ 0x4b;
                DAT_00954bc8 = DAT_00954bc8 ^ 0xb74b09d51541f7bb;
                DAT_00954bd0 = DAT_00954bd0 ^ 0xb74b09d51541f7bb;
                DAT_00954bd8 = DAT_00954bd8 ^ 0xb74b09d51541f7bb;
              }
              DAT_009541e8 = &DAT_00954b38;
              FUN_00850a04(&DAT_009541f0);
            }
            FUN_003f7670(DAT_009541e8);
          }
        }
      }
      else {
        lVar45 = lVar26;
        if ((DAT_00954010 & 1) == 0) {
LAB_00404f94:
          iVar18 = FUN_008508d4(&DAT_00954010);
          lVar26 = lVar45;
          if (iVar18 != 0) {
            FUN_00406dac();
            if (DAT_00954917 != '\0') {
              _DAT_009548c0 = _DAT_009548c0 ^ 0x2d07d33d3f4bb94b;
              uRam00000000009548c8 = uRam00000000009548c8 ^ 0x2d07d33d3f4bb94b;
              _DAT_009548d0 = _DAT_009548d0 ^ 0x2d07d33d3f4bb94b;
              uRam00000000009548d8 = uRam00000000009548d8 ^ 0x2d07d33d3f4bb94b;
              DAT_00954917 = '\0';
              _DAT_009548e0 = _DAT_009548e0 ^ 0x2d07d33d3f4bb94b;
              uRam00000000009548e8 = uRam00000000009548e8 ^ 0x2d07d33d3f4bb94b;
              _DAT_009548f0 = _DAT_009548f0 ^ 0x2d07d33d3f4bb94b;
              uRam00000000009548f8 = uRam00000000009548f8 ^ 0x2d07d33d3f4bb94b;
              _DAT_00954900 = _DAT_00954900 ^ 0x2d07d33d3f4bb94b;
              uRam0000000000954908 = uRam0000000000954908 ^ 0x2d07d33d3f4bb94b;
              DAT_00954914 = DAT_00954914 ^ 0x3d;
              DAT_00954915 = DAT_00954915 ^ 0xd3;
              DAT_00954910 = DAT_00954910 ^ 0x3f4bb94b;
              DAT_00954916 = DAT_00954916 ^ 7;
            }
            DAT_00954008 = &DAT_009548c0;
            FUN_00850a04(&DAT_00954010);
          }
        }
        FUN_003f7670(DAT_00954008);
      }
    }
LAB_004045c8:
    lVar23 = lVar26;
    if ((local_d8 & 1) != 0) {
      free(local_c8);
    }
  }
  if (puVar47[0xbe8] == '\0') {
    puVar34 = DAT_0095fff0;
    if ((DAT_00954028 & 1) == 0) goto LAB_00404930;
    goto LAB_00404644;
  }
  if (DAT_00954cfa != 0) {
    lVar26 = FUN_00823060();
    uVar27 = lVar26 / 1000000;
    if (DAT_00953fd0 <= uVar27) {
      DAT_00953fd0 = uVar27 + 500;
      if ((DAT_00953f80 & 1) == 0) {
        local_c0 = local_c0 & 0xffffff0000000000;
        if ((7 < (ulong)((long)DAT_00954bf8 - (long)DAT_00954bf0)) &&
           (lVar26 = *DAT_00954bf0, lVar26 != 0)) {
          uVar19 = *(uint *)(lVar26 + -0x2c8);
          uVar4 = *(uint *)(lVar26 + -0x2c4);
          if ((uVar19 == uVar4) ||
             ((((uVar5 = *(uint *)(lVar26 + -0x2c0), uVar5 <= uVar4 || (uVar5 <= uVar19)) ||
               (lVar45 = *(long *)(lVar26 + -0x2d0), lVar45 == 0)) || (uVar5 - 1 >> 0x14 != 0)))) {
            puVar40 = *(ulong **)(lVar26 + -0x350);
            if (puVar40 != (ulong *)0x0) {
              uVar43 = *puVar40;
              iVar18 = 20000;
              goto LAB_004047c0;
            }
          }
          else {
            iVar20 = 0x4e21;
            do {
              iVar18 = iVar20;
              FUN_0040a7d4(*(undefined8 *)(lVar45 + (ulong)uVar19 * 8),&local_c0);
              uVar2 = 0;
              if (uVar19 + 1 != uVar5) {
                uVar2 = uVar19 + 1;
              }
            } while ((uVar2 != uVar4) && (uVar19 = uVar2, iVar20 = iVar18 + -1, iVar18 != 2));
            puVar40 = *(ulong **)(lVar26 + -0x350);
            if ((puVar40 != (ulong *)0x0) && (uVar43 = *puVar40, 1 < iVar18 + -1)) {
              iVar18 = iVar18 + -2;
LAB_004047c0:
              uVar19 = 0;
LAB_004047c8:
              uVar46 = puVar40[0x11];
              if (uVar46 != 0) {
                uVar49 = puVar40[0x12];
                do {
                  if (uVar43 == puVar40[8]) {
                    if (puVar40 == *(ulong **)(lVar26 + -0x310)) break;
                    if (uVar43 == puVar40[8]) goto code_r0x00404824;
                  }
                  FUN_0040a7d4(*(undefined8 *)(uVar46 + uVar43 * 8),&local_c0);
                  uVar43 = uVar43 + 1 & uVar49;
                  bVar1 = iVar18 < 2;
                  iVar18 = iVar18 + -1;
                  if (bVar1) break;
                } while( true );
              }
            }
          }
        }
LAB_00404844:
        if ((int)local_c0 != 0) {
          DAT_00953f8c = (int)local_c0;
        }
        if ((local_c0 >> 0x20 & 1) != 0) {
          DAT_00953f80 = 1;
          __android_log_print(4,"KOLSON_DM","queue: InitGame waiting in the suspended session");
        }
      }
      iVar18 = DAT_00953f8c;
      if ((DAT_00953f80 & 1) == 0) {
        if ((0xfffffff5 < DAT_00953f8c - 0xbU) && (DAT_00953f8c != DAT_00953f88)) {
          DAT_00953f88 = DAT_00953f8c;
          if (((DAT_009544a8 & 1) == 0) && (uVar28 = FUN_008508d4(&DAT_009544a8), (int)uVar28 != 0))
          {
            FUN_0040b2bc(uVar28,iVar18);
            if (DAT_00954ab7 != '\0') {
              DAT_00954a48 = DAT_00954a48 ^ 0x61d355e1474b19f3;
              DAT_00954a50 = DAT_00954a50 ^ 0x61d355e1474b19f3;
              DAT_00954a58 = DAT_00954a58 ^ 0x61d355e1474b19f3;
              DAT_00954a60 = DAT_00954a60 ^ 0x61d355e1474b19f3;
              DAT_00954ab0 = DAT_00954ab0 ^ 0xf3;
              DAT_00954a70 = DAT_00954a70 ^ 0x61d355e1474b19f3;
              DAT_00954ab1 = DAT_00954ab1 ^ 0x19;
              DAT_00954a68 = DAT_00954a68 ^ 0x61d355e1474b19f3;
              DAT_00954ab2 = DAT_00954ab2 ^ 0x4b;
              DAT_00954a80 = DAT_00954a80 ^ 0x61d355e1474b19f3;
              DAT_00954a78 = DAT_00954a78 ^ 0x61d355e1474b19f3;
              DAT_00954ab3 = DAT_00954ab3 ^ 0x47;
              DAT_00954ab7 = '\0';
              DAT_00954a88 = DAT_00954a88 ^ 0x61d355e1474b19f3;
              DAT_00954a90 = DAT_00954a90 ^ 0x61d355e1474b19f3;
              DAT_00954ab4 = DAT_00954ab4 ^ 0xe1;
              DAT_00954a98 = DAT_00954a98 ^ 0x61d355e1474b19f3;
              DAT_00954aa0 = DAT_00954aa0 ^ 0x61d355e1474b19f3;
              DAT_00954aa8 = DAT_00954aa8 ^ 0x61d355e1474b19f3;
              DAT_00954ab5 = DAT_00954ab5 ^ 0x55;
              DAT_00954ab6 = DAT_00954ab6 ^ 0xd3;
            }
            DAT_009544a0 = &DAT_00954a48;
            FUN_00850a04(&DAT_009544a8);
          }
          FUN_003f7670(DAT_009544a0,iVar18);
        }
      }
      else if (DAT_00953fc8 <= uVar27) {
        DAT_00953fc8 = uVar27 + 15000;
        if (((DAT_00954490 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00954490), iVar18 != 0)) {
          FUN_0040aeb0();
          if (DAT_009549d6 != '\0') {
            DAT_00954978 = DAT_00954978 ^ 0x1daf4ba1752f51d5;
            DAT_00954980 = DAT_00954980 ^ 0x1daf4ba1752f51d5;
            DAT_009549d0 = DAT_009549d0 ^ 0xd5;
            DAT_00954988 = DAT_00954988 ^ 0x1daf4ba1752f51d5;
            DAT_00954990 = DAT_00954990 ^ 0x1daf4ba1752f51d5;
                    /* catch() { ... } // from try @ 0040550c with catch @ 00405474 */
            DAT_009549d6 = '\0';
            DAT_00954998 = DAT_00954998 ^ 0x1daf4ba1752f51d5;
            DAT_009549a0 = DAT_009549a0 ^ 0x1daf4ba1752f51d5;
            DAT_009549d1 = DAT_009549d1 ^ 0x51;
            DAT_009549a8 = DAT_009549a8 ^ 0x1daf4ba1752f51d5;
            DAT_009549b0 = DAT_009549b0 ^ 0x1daf4ba1752f51d5;
            DAT_009549d2 = DAT_009549d2 ^ 0x2f;
            DAT_009549d3 = DAT_009549d3 ^ 0x75;
            DAT_009549b8 = DAT_009549b8 ^ 0x1daf4ba1752f51d5;
            DAT_009549c0 = DAT_009549c0 ^ 0x1daf4ba1752f51d5;
            DAT_009549c8 = DAT_009549c8 ^ 0x1daf4ba1752f51d5;
            DAT_009549d4 = DAT_009549d4 ^ 0xa1;
            DAT_009549d5 = DAT_009549d5 ^ 0x4b;
                    /* try { // try from 004054fc to 0050550b has its CatchHandler @ 00405530 */
          }
                    /* try { // try from 0040550c to 0050555b has its CatchHandler @ 00405474 */
          DAT_00954488 = &DAT_00954978;
          FUN_00850a04(&DAT_00954490);
        }
        FUN_003f7670(DAT_00954488);
      }
    }
  }
  DAT_00953f90 = (uint)DAT_00954cfa << 1;
  goto LAB_00404684;
LAB_00404970:
  if (*(long *)(lVar26 + 0x28) == local_88) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  goto LAB_004061ec;
code_r0x00404824:
  puVar40 = (ulong *)puVar40[0x10];
  if (((puVar40 == (ulong *)0x0) || (uVar43 = *puVar40, 0xffe < uVar19)) ||
     (uVar19 = uVar19 + 1, iVar18 < 1)) goto LAB_00404844;
  goto LAB_004047c8;
LAB_00404910:
  if (*(long *)(lVar26 + 0x28) != local_88) goto LAB_004061ec;
  FUN_003d8f2c(&DAT_00954c28);
LAB_00404930:
  iVar18 = FUN_008508d4(&DAT_00954028);
  if (iVar18 != 0) {
    FUN_00407180();
    DAT_00954020 = FUN_0040720c(&DAT_00954598);
    FUN_00850a04(&DAT_00954028);
  }
LAB_00404644:
  lVar26 = FUN_007a715c(DAT_00954020);
  iVar18 = *(int *)((long)puVar34 + lVar26 + 8);
  if ((iVar18 == 0xe) || ((iVar18 != 0xf && (uVar27 = FUN_004064bc(), (uVar27 & 1) == 0)))) {
    DAT_00953f8c = 0;
  }
  uVar19 = FUN_004063c8();
  DAT_00953f90 = uVar19 & 1;
LAB_00404684:
  if (*(long *)(lVar23 + 0x28) == local_88) {
    return;
  }
LAB_004061ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003061f0 | FUN_004061f0 */

void FUN_004061f0(undefined4 param_1)

{
  if (DAT_00954be8 != '\0') {
    return;
  }
  DAT_00953f8c = param_1;
  return;
}


/* ELF VA 0x00306214 | FUN_00406214 */

undefined1  [16] FUN_00406214(void)

{
  undefined1 auVar1 [16];
  
  if (DAT_00953f90 != 0) {
    auVar1._8_8_ = (ulong)DAT_00953f80 & 1;
    auVar1._4_4_ = DAT_00953f8c;
    auVar1._0_4_ = DAT_00953f90;
    return auVar1;
  }
  return ZEXT416(0);
}


/* ELF VA 0x00306258 | FUN_00406258 */

void FUN_00406258(void)

{
  int iVar1;
  
  if (((DAT_00953fa8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953fa8), iVar1 != 0)) {
    DAT_009544c0 = 1;
    DAT_009544b8 = 0x33334cc0294ac59e;
    __cxa_atexit(FUN_00406304,&DAT_009544b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953fa8);
    return;
  }
  return;
}


/* ELF VA 0x003062dc | FUN_004062dc */

void FUN_004062dc(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x335d25af4327a1b1;
  }
  return;
}


/* ELF VA 0x00306304 | FUN_00406304 */

void FUN_00406304(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00306310 | FUN_00406310 */

void FUN_00406310(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004063bc with catch @ 0040632c */
  if (((DAT_00953fc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953fc0), iVar1 != 0)) {
    DAT_009544d0 = 1;
    DAT_009544c8 = 0xbfcfa231e83861d2;
    __cxa_atexit(FUN_004063bc,&DAT_009544c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953fc0);
    return;
  }
  return;
}


/* ELF VA 0x00306394 | FUN_00406394 */

void FUN_00406394(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 004063ac to 005063bb has its CatchHandler @ 004063e0 */
    *param_1 = *param_1 ^ 0xbfbbcb498d5505fd;
  }
  return;
}


/* ELF VA 0x003063bc | FUN_004063bc */

void FUN_004063bc(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x003063c8 | FUN_004063c8 */

bool FUN_004063c8(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  lVar1 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 004063ac with catch @ 004063e0 */
  if (((DAT_00954028 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00954028), iVar2 != 0)) {
    FUN_00407180();
    DAT_00954020 = FUN_0040720c(&DAT_00954598);
    FUN_00850a04(&DAT_00954028);
  }
  lVar3 = FUN_007a715c(DAT_00954020);
  iVar2 = *(int *)(lVar1 + lVar3 + 8);
  if (iVar2 != 0xe) {
    uVar4 = FUN_004064bc();
    if ((uVar4 & 1) != 0) {
      return true;
    }
    if (iVar2 == 0xf) {
      return DAT_00953f8c != 0;
    }
  }
  return false;
}


/* ELF VA 0x003064bc | FUN_004064bc */

bool FUN_004064bc(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = DAT_0095fff0;
  if (((DAT_00954028 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00954028), iVar2 != 0)) {
    FUN_00407180();
    DAT_00954020 = FUN_0040720c(&DAT_00954598);
    FUN_00850a04(&DAT_00954028);
  }
  lVar3 = FUN_007a715c(DAT_00954020);
  return *(char *)(lVar1 + lVar3 + 0x6258) != '\0';
}


/* ELF VA 0x00306568 | FUN_00406568 */

undefined8 FUN_00406568(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = DAT_0095fff0;
  if (((DAT_00954028 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954028), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004065d8 with catch @ 0040660c */
    FUN_00407180();
    DAT_00954020 = FUN_0040720c(&DAT_00954598);
    FUN_00850a04(&DAT_00954028);
  }
  lVar2 = FUN_007a715c(DAT_00954020);
  lVar5 = *(long *)(lVar5 + lVar2 + 0x10);
  if (lVar5 != 0) {
    if (((DAT_00954058 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954058), iVar1 != 0)) {
      FUN_004074fc();
      DAT_00954050 = FUN_00407588(&DAT_009545a8);
      FUN_00850a04(&DAT_00954058);
    }
    lVar2 = DAT_0095fff0;
    lVar3 = FUN_007a715c(DAT_00954050);
                    /* try { // try from 004065d8 to 005065e7 has its CatchHandler @ 0040660c */
                    /* WARNING: Could not recover jumptable at 0x004065e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(lVar3 + lVar2))(lVar5);
    return uVar4;
  }
                    /* try { // try from 004065e8 to 00506637 has its CatchHandler @ 00406558 */
  return 0;
}


/* ELF VA 0x0030669c | FUN_0040669c */

undefined8 FUN_0040669c(void)

{
  int iVar1;
  
  if (((DAT_00954088 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954088), iVar1 != 0)) {
    FUN_00407888();
    DAT_00954080 = FUN_00407914(&DAT_009545b8);
    FUN_00850a04(&DAT_00954088);
    return DAT_00954080;
  }
  return DAT_00954080;
}


/* ELF VA 0x00306738 | FUN_00406738 */

void FUN_00406738(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(char *)(param_1 + 0x548) != '\0') && (*(long *)(param_1 + 0x540) != 0)) {
    local_40 = *(undefined4 *)(param_1 + 0x40);
                    /* catch() { ... } // from try @ 00406800 with catch @ 00406770 */
    local_48 = *(undefined8 *)(param_1 + 0x38);
    if (((DAT_00954100 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00954100), iVar3 != 0)) {
                    /* try { // try from 004067f0 to 005067ff has its CatchHandler @ 00406824 */
      FUN_00407cd8();
      DAT_009540f8 = FUN_00407d64(&DAT_009545e8);
                    /* try { // try from 00406800 to 0050684f has its CatchHandler @ 00406770 */
      FUN_00850a04(&DAT_00954100);
    }
    lVar2 = DAT_0095fff0;
    lVar4 = FUN_007a715c(DAT_009540f8);
    (*(code *)(lVar4 + lVar2))(param_1,&local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00306844 | FUN_00406844 */

void FUN_00406844(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (((DAT_00954148 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954148), iVar1 != 0)) {
    FUN_00407f6c();
    DAT_00954140 = FUN_00407ff0(&DAT_00954508);
    FUN_00850a04(&DAT_00954148);
  }
  lVar3 = DAT_0095fff0;
  lVar2 = FUN_007a715c(DAT_00954140);
  lVar3 = (*(code *)(lVar2 + lVar3))();
  if ((lVar3 != 0) && (*(char *)(lVar3 + 0x48) != '\0')) {
    if (((DAT_00954160 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954160), iVar1 != 0)) {
      FUN_00408038();
                    /* catch() { ... } // from try @ 004069c0 with catch @ 00406930 */
      DAT_00954158 = FUN_004080bc(&DAT_00954518);
      FUN_00850a04(&DAT_00954160);
    }
    lVar2 = DAT_0095fff0;
    lVar4 = FUN_007a715c(DAT_00954158);
                    /* WARNING: Could not recover jumptable at 0x004068cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(lVar4 + lVar2))(lVar3);
    return;
  }
  return;
}


/* ELF VA 0x00306980 | FUN_00406980 */

void FUN_00406980(void)

{
  int iVar1;
  
                    /* try { // try from 004069b0 to 005069bf has its CatchHandler @ 004069e4 */
                    /* try { // try from 004069c0 to 00506a0f has its CatchHandler @ 00406930 */
  if (((DAT_00953fe8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00953fe8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004069b0 with catch @ 004069e4 */
    DAT_00954748 = 0x819f08b258775063;
    DAT_00954750 = 0x596f4b6c;
    DAT_00954754 = 0x18b;
    __cxa_atexit(FUN_00406a64,&DAT_00954748,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00953fe8);
    return;
  }
  return;
}


/* ELF VA 0x00306a10 | FUN_00406a10 */

void FUN_00406a10(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x8b;
    *param_1 = *param_1 ^ 0xb9b13b8b6959655b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x6959655b;
  }
  return;
}


/* ELF VA 0x00306a64 | FUN_00406a64 */

void FUN_00406a64(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00306a74 | FUN_00406a74 */

void FUN_00406a74(void)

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
  uStack_68 = 0xd190108d0ab4cfab;
  local_70 = 0x7c24f59eb7231b00;
  uStack_58 = 0xb4c3407ca128195b;
  uStack_60 = 0xb1c37c7da1d08dcd;
  local_30 = 0x814b2912;
  uStack_48 = 0xbcc3607da14be8ab;
  local_50 = 0x81c2747d33b5ddaa;
  uStack_38 = 0x7976acc9ae45edab;
  uStack_40 = 0xbac3717d06b4edab;
  if (((DAT_00954000 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00954000), iVar2 != 0)) {
    FUN_00406b64(&DAT_00954810,&local_70);
    __cxa_atexit(FUN_00406d94,&DAT_00954810,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954000);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00306b64 | FUN_00406b64 */

void FUN_00406b64(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00406bd8 to 00506be7 has its CatchHandler @ 00406c0c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00406be8 to 00506c37 has its CatchHandler @ 00406b58 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00406bd8 with catch @ 00406c0c */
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
                    /* catch() { ... } // from try @ 00406dc0 with catch @ 00406d30 */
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


/* ELF VA 0x00306d94 | FUN_00406d94 */

void FUN_00406d94(undefined8 *param_1)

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


/* ELF VA 0x00306dac | FUN_00406dac */

void FUN_00406dac(void)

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
  
                    /* try { // try from 00406db0 to 00506dbf has its CatchHandler @ 00406de4 */
                    /* try { // try from 00406dc0 to 00506e0f has its CatchHandler @ 00406d30 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x93d756ec8d9b99c7;
  local_60 = 0xfc860288efc968f3;
  uStack_48 = 0x97d766edbd9a99fb;
  uStack_50 = 0xfdba031d8f9b0d9b;
  uStack_38 = 0x870288efca686b;
                    /* catch() { ... } // from try @ 00406db0 with catch @ 00406de4 */
  local_40 = 0x94d76bedb69a3a9a;
  uStack_31 = 0xfd;
  uStack_30 = 0x7fdbdeefe69f9;
  uStack_78 = 0xaad663ed829b189b;
  local_80 = 0x5030e70e090dff30;
  uStack_68 = 0xfdb3038beff569ff;
  uStack_70 = 0xfd2763ed849b099b;
  if (((DAT_00954018 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00954018), iVar2 != 0)) {
    FUN_00406e9c(&DAT_009548c0,&local_80);
    __cxa_atexit(FUN_00407164,&DAT_009548c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954018);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00306e9c | FUN_00406e9c */

void FUN_00406e9c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00406fd8 with catch @ 00406f44 */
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
                    /* try { // try from 00406fc8 to 00506fd7 has its CatchHandler @ 00406ffc */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 00406fd8 to 00507027 has its CatchHandler @ 00406f44 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* catch() { ... } // from try @ 00406fc8 with catch @ 00406ffc */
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
                    /* catch() { ... } // from try @ 004071bc with catch @ 0040712c */
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  return;
}


/* ELF VA 0x00307164 | FUN_00407164 */

void FUN_00407164(undefined8 *param_1)

{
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


/* ELF VA 0x00307180 | FUN_00407180 */

void FUN_00407180(void)

{
  int iVar1;
  
                    /* try { // try from 004071bc to 0050720b has its CatchHandler @ 0040712c */
  if (((DAT_00954030 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954030), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004071ac with catch @ 004071e0 */
    DAT_009545a2 = 1;
    DAT_00954598 = 0x2f894af26b9283d3;
    DAT_009545a0 = 0xfbd3;
    __cxa_atexit(FUN_0040724c,&DAT_00954598,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954030);
    return;
  }
                    /* try { // try from 004071ac to 005071bb has its CatchHandler @ 004071e0 */
  return;
}


/* ELF VA 0x0030720c | FUN_0040720c */

void FUN_0040720c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xfb;
    *param_1 = *param_1 ^ 0x1dcb7db75fa1fbe3;
  }
  return;
}


/* ELF VA 0x0030724c | FUN_0040724c */

void FUN_0040724c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0030725c | FUN_0040725c */

void FUN_0040725c(void)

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
  uStack_58 = 0xfb96c42312a863d1;
  local_60 = 0x56222130af3fb77a;
  uStack_48 = 0xfbabc58148f42021;
  uStack_50 = 0x9bc5a8d3b9cc21b7;
  uStack_38 = 0x9ec595d22ca943d1;
  local_40 = 0xabc4a0d318a8d1bd;
  local_30 = 0xf12f;
  if (((DAT_00954048 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00954048), iVar2 != 0)) {
    FUN_00407344(&DAT_00954790,&local_60);
    __cxa_atexit(FUN_004074e4,&DAT_00954790,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954048);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00307344 | FUN_00407344 */

void FUN_00407344(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004073c8 to 005073d7 has its CatchHandler @ 004073fc */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 004073d8 to 00507427 has its CatchHandler @ 00407344 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 004073c8 with catch @ 004073fc */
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


/* ELF VA 0x003074e4 | FUN_004074e4 */

void FUN_004074e4(undefined8 *param_1)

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


/* ELF VA 0x003074fc | FUN_004074fc */

void FUN_004074fc(void)

{
  int iVar1;
  
  if (((DAT_00954060 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954060), iVar1 != 0)) {
    DAT_009545b2 = 1;
    DAT_009545a8 = 0x656c121664fafb29;
    DAT_009545b0 = 0x835a;
    __cxa_atexit(FUN_004075cc,&DAT_009545a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954060);
    return;
  }
  return;
}


/* ELF VA 0x00307588 | FUN_00407588 */

void FUN_00407588(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x19;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x83;
    *param_1 = *param_1 ^ 0x235f575351cb8319;
  }
  return;
}


/* ELF VA 0x003075cc | FUN_004075cc */

void FUN_004075cc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003075dc | FUN_004075dc */

void FUN_004075dc(void)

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
                    /* catch() { ... } // from try @ 0040768c with catch @ 004075fc */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xaa26237076539a47;
  local_60 = 0x56c09792f5c543ec;
  uStack_48 = 0xb6672281236d5b7;
  uStack_50 = 0x9d2713717e53bb47;
  uStack_38 = 0x4773151334d529;
  local_40 = 0xfb7672817653b847;
  uStack_31 = 0x832b2afb;
  if (((DAT_00954078 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00954078), iVar2 != 0)) {
    FUN_004076c8(&DAT_009547d0,&local_60);
                    /* try { // try from 0040767c to 0050768b has its CatchHandler @ 004076b0 */
                    /* try { // try from 0040768c to 005076db has its CatchHandler @ 004075fc */
    __cxa_atexit(FUN_00407870,&DAT_009547d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954078);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003076c8 | FUN_004076c8 */

void FUN_004076c8(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00307870 | FUN_00407870 */

void FUN_00407870(undefined8 *param_1)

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


/* ELF VA 0x00307888 | FUN_00407888 */

void FUN_00407888(void)

{
  int iVar1;
  
  if (((DAT_00954090 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954090), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00407960 with catch @ 004078d0 */
    DAT_009545c2 = 1;
    DAT_009545b8 = 0xadf5be0fa0a259af;
    DAT_009545c0 = 0x21af;
    __cxa_atexit(FUN_00407958,&DAT_009545b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954090);
    return;
  }
  return;
}


/* ELF VA 0x00307914 | FUN_00407914 */

void FUN_00407914(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x21;
                    /* try { // try from 00407950 to 0050795f has its CatchHandler @ 00407984 */
    *param_1 = *param_1 ^ 0xefc5894b9593219f;
  }
  return;
}


/* ELF VA 0x00307958 | FUN_00407958 */

void FUN_00407958(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
                    /* try { // try from 00407960 to 005079af has its CatchHandler @ 004078d0 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x00307968 | FUN_00407968 */

void FUN_00407968(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00407950 with catch @ 00407984 */
  if (((DAT_009540a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009540a8), iVar1 != 0)) {
    DAT_009545d2 = 1;
    DAT_009545c8 = 0x2b38e5df3c4d0d57;
    DAT_009545d0 = 0x7524;
    __cxa_atexit(FUN_00407a3c,&DAT_009545c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009540a8);
    return;
  }
  return;
}


/* ELF VA 0x003079f4 | FUN_004079f4 */

void FUN_004079f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x67;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x75;
    *param_1 = *param_1 ^ 0x1901a1eb0f7f7567;
  }
  return;
}


/* ELF VA 0x00307a3c | FUN_00407a3c */

void FUN_00407a3c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00307a4c | FUN_00407a4c */

void FUN_00407a4c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00307a64 | FUN_00407a64 */

void FUN_00407a64(void)

{
  int iVar1;
  
  if (((DAT_009540c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009540c0), iVar1 != 0)) {
    DAT_009544e0 = 0x19b;
    DAT_009544d8 = 0x5751f569f077dbab;
    __cxa_atexit(FUN_00407b20,&DAT_009544d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009540c0);
    return;
  }
  return;
}


/* ELF VA 0x00307ae8 | FUN_00407ae8 */

void FUN_00407ae8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9b;
    *param_1 = *param_1 ^ 0x6f63b32fc735a39b;
  }
  return;
}


/* ELF VA 0x00307b20 | FUN_00407b20 */

void FUN_00407b20(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00307b30 | FUN_00407b30 */

void FUN_00407b30(void)

{
  int iVar1;
  
  if (((DAT_009540d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009540d8), iVar1 != 0)) {
    DAT_009544f0 = 0x1fd;
    DAT_009544e8 = 0xb5f1a546053bffcd;
    __cxa_atexit(FUN_00407be8,&DAT_009544e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009540d8);
    return;
  }
  return;
}


/* ELF VA 0x00307bb4 | FUN_00407bb4 */

void FUN_00407bb4(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00407c4c with catch @ 00407bbc */
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfd;
    *param_1 = *param_1 ^ 0x8db795733d7987fd;
  }
  return;
}


/* ELF VA 0x00307be8 | FUN_00407be8 */

void FUN_00407be8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00307bf8 | FUN_00407bf8 */

void FUN_00407bf8(void)

{
  int iVar1;
  
  if (((DAT_009540f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009540f0), iVar1 != 0)) {
                    /* try { // try from 00407c3c to 00507c4b has its CatchHandler @ 00407c70 */
                    /* try { // try from 00407c4c to 00507c9b has its CatchHandler @ 00407bbc */
    DAT_009545e2 = 1;
    DAT_009545d8 = 0x97d68a02491205d1;
    DAT_009545e0 = 0x7dd1;
    __cxa_atexit(FUN_00407cc8,&DAT_009545d8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00407c3c with catch @ 00407c70 */
    FUN_00850a04(&DAT_009540f0);
    return;
  }
  return;
}


/* ELF VA 0x00307c84 | FUN_00407c84 */

void FUN_00407c84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7d;
    *param_1 = *param_1 ^ 0xafe3cf337f237de1;
  }
  return;
}


/* ELF VA 0x00307cc8 | FUN_00407cc8 */

void FUN_00407cc8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00307cd8 | FUN_00407cd8 */

void FUN_00407cd8(void)

{
  int iVar1;
  
  if (((DAT_00954108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954108), iVar1 != 0)) {
    DAT_009545f2 = 1;
    DAT_009545e8 = 0x406e355c35ead123;
    DAT_009545f0 = 0xa923;
    __cxa_atexit(FUN_00407dac,&DAT_009545e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954108);
    return;
  }
  return;
}


/* ELF VA 0x00307d64 | FUN_00407d64 */

void FUN_00407d64(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x13;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa9;
    *param_1 = *param_1 ^ 0x752f016903dba913;
  }
  return;
}


/* ELF VA 0x00307dac | FUN_00407dac */

void FUN_00407dac(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00307dbc | FUN_00407dbc */

void FUN_00407dbc(void)

{
  int iVar1;
  
  if (((DAT_00954120 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954120), iVar1 != 0)) {
    DAT_00954602 = 1;
    DAT_009545f8 = 0xa19e8bf8b4b445db;
    DAT_00954600 = 0x3da8;
    __cxa_atexit(FUN_00407e90,&DAT_009545f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954120);
    return;
  }
  return;
}


/* ELF VA 0x00307e48 | FUN_00407e48 */

void FUN_00407e48(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00407edc with catch @ 00407e4c */
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3d;
    *param_1 = *param_1 ^ 0x99ddbbbd81853deb;
  }
  return;
}


/* ELF VA 0x00307e90 | FUN_00407e90 */

void FUN_00407e90(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00307ea0 | FUN_00407ea0 */

void FUN_00407ea0(void)

{
  int iVar1;
  
                    /* try { // try from 00407edc to 00507f2b has its CatchHandler @ 00407e4c */
  if (((DAT_00954138 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954138), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00407ecc with catch @ 00407f00 */
    DAT_00954500 = 0x185;
    DAT_009544f8 = 0xd0cfd56c2b705b5;
    __cxa_atexit(FUN_00407f5c,&DAT_009544f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954138);
    return;
  }
                    /* try { // try from 00407ecc to 00507edb has its CatchHandler @ 00407f00 */
  return;
}


/* ELF VA 0x00307f24 | FUN_00407f24 */

void FUN_00407f24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x85;
    *param_1 = *param_1 ^ 0x3d39cd1783f57d85;
  }
  return;
}


/* ELF VA 0x00307f5c | FUN_00407f5c */

void FUN_00407f5c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00307f6c | FUN_00407f6c */

void FUN_00407f6c(void)

{
  int iVar1;
  
  if (((DAT_00954150 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954150), iVar1 != 0)) {
    DAT_00954510 = 0x145;
    DAT_00954508 = 0x834af67a197a7f75;
    __cxa_atexit(FUN_00408028,&DAT_00954508,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954150);
    return;
  }
  return;
}


/* ELF VA 0x00307ff0 | FUN_00407ff0 */

void FUN_00407ff0(undefined8 *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    FUN_00871438(&DAT_00163000,*param_1);
    return;
  }
  return;
}


/* ELF VA 0x0030800c | FUN_0040800c */

void FUN_0040800c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 *param_3)

{
  byte in_w9;
  
  *(undefined1 *)((long)param_3 + 9) = 0;
  *(byte *)(param_3 + 1) = *(byte *)(param_3 + 1) ^ in_w9;
  *param_3 = CONCAT17(param_1[7] ^ param_2[7],
                      CONCAT16(param_1[6] ^ param_2[6],
                               CONCAT15(param_1[5] ^ param_2[5],
                                        CONCAT14(param_1[4] ^ param_2[4],
                                                 CONCAT13(param_1[3] ^ param_2[3],
                                                          CONCAT12(param_1[2] ^ param_2[2],
                                                                   CONCAT11(param_1[1] ^ param_2[1],
                                                                            param_1[0] ^ param_2[0])
                                                                  ))))));
                    /* catch() { ... } // from try @ 004080b4 with catch @ 00408024 */
  return;
}


/* ELF VA 0x00308028 | FUN_00408028 */

void FUN_00408028(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00308038 | FUN_00408038 */

void FUN_00408038(void)

{
  int iVar1;
  
  if (((DAT_00954168 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954168), iVar1 != 0)) {
    DAT_00954520 = 0x10b;
    DAT_00954518 = 0xc18592daa270293b;
                    /* try { // try from 004080a4 to 005080b3 has its CatchHandler @ 004080d8 */
    __cxa_atexit(FUN_004080f4,&DAT_00954518,&PTR_LOOP_008764b0);
                    /* try { // try from 004080b4 to 00508103 has its CatchHandler @ 00408024 */
    FUN_00850a04(&DAT_00954168);
    return;
  }
  return;
}


/* ELF VA 0x003080bc | FUN_004080bc */

void FUN_004080bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch() { ... } // from try @ 004080a4 with catch @ 004080d8 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb;
    *param_1 = *param_1 ^ 0xf9bda7ebe731510b;
  }
  return;
}


/* ELF VA 0x003080f4 | FUN_004080f4 */

void FUN_004080f4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00308104 | FUN_00408104 */

void FUN_00408104(void)

{
  int iVar1;
  
  if (((DAT_00954180 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954180), iVar1 != 0)) {
    DAT_00954612 = 1;
    DAT_00954608 = 0x70324bdf11da814b;
    DAT_00954610 = 0xf94b;
    __cxa_atexit(FUN_004081d4,&DAT_00954608,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954180);
    return;
  }
  return;
}


/* ELF VA 0x00308190 | FUN_00408190 */

void FUN_00408190(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf9;
    *param_1 = *param_1 ^ 0x4971799d23e9f97b;
  }
  return;
}


/* ELF VA 0x003081d4 | FUN_004081d4 */

void FUN_004081d4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003081e4 | FUN_004081e4 */

void FUN_004081e4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004082b4 with catch @ 00408220 */
  if (((DAT_00954198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954198), iVar1 != 0)) {
    DAT_00954622 = 1;
    DAT_00954618 = 0x6a4e7179f72ea783;
    DAT_00954620 = 0xdf8b;
    __cxa_atexit(FUN_004082b4,&DAT_00954618,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954198);
    return;
  }
  return;
}


/* ELF VA 0x00308270 | FUN_00408270 */

void FUN_00408270(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 004082a4 to 005082b3 has its CatchHandler @ 004082d8 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdf;
    *param_1 = *param_1 ^ 0x530d433bc51ddfb3;
  }
  return;
}


/* ELF VA 0x003082b4 | FUN_004082b4 */

void FUN_004082b4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003082c4 | FUN_004082c4 */

void FUN_004082c4(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004082a4 with catch @ 004082d8 */
  if (((DAT_009541b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009541b0), iVar1 != 0)) {
    DAT_00954530 = 0x15b;
    DAT_00954528 = 0x1dcd7fa7f7270f6b;
    __cxa_atexit(FUN_00408380,&DAT_00954528,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009541b0);
    return;
  }
  return;
}


/* ELF VA 0x00308348 | FUN_00408348 */

void FUN_00408348(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5b;
    *param_1 = *param_1 ^ 0x298b4d93cf65775b;
  }
  return;
}


/* ELF VA 0x00308380 | FUN_00408380 */

void FUN_00408380(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00308390 | FUN_00408390 */

void FUN_00408390(void)

{
  int iVar1;
  
  if (((DAT_009541c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009541c8), iVar1 != 0)) {
    DAT_00954632 = 1;
    DAT_00954628 = 0x24bc92ff9a34530d;
    DAT_00954630 = 0x2b0d;
    __cxa_atexit(FUN_00408464,&DAT_00954628,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009541c8);
    return;
  }
  return;
}


/* ELF VA 0x0030841c | FUN_0040841c */

void FUN_0040841c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2b;
    *param_1 = *param_1 ^ 0x158fa3bbaf052b3d;
  }
  return;
}


/* ELF VA 0x00308464 | FUN_00408464 */

void FUN_00408464(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00308474 | FUN_00408474 */

void FUN_00408474(void)

{
  int iVar1;
  
  if (((DAT_009541e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009541e0), iVar1 != 0)) {
    DAT_00954642 = 1;
    DAT_00954638 = 0x11f3102b0260c303;
    DAT_00954640 = 0xbb03;
    __cxa_atexit(FUN_00408540,&DAT_00954638,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009541e0);
    return;
  }
  return;
}


/* ELF VA 0x00308500 | FUN_00408500 */

void FUN_00408500(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x33;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbb;
    *param_1 = *param_1 ^ 0x29b7216f3751bb33;
  }
  return;
}


/* ELF VA 0x00308540 | FUN_00408540 */

void FUN_00408540(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00308550 | FUN_00408550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408550(void)

{
  int iVar1;
  
  if (((DAT_009541f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009541f8), iVar1 != 0)) {
    DAT_00954bd0._0_7_ = 0xc0d847c561d939;
    DAT_00954bc8 = 0x66dad861c5f82705;
    DAT_00954bb0 = 0x67ffd966c5ff2701;
    DAT_00954ba8 = 0x676b2569c5f92706;
    DAT_00954bc0 = 0x67ffd96bc5fe279b;
    DAT_00954bb8 = 0x79bb405ab91d70b;
    ram0x00954bdf = 0x4b7dbc6d249adf98;
    DAT_00954bd0._7_1_ = 0x66;
    DAT_00954bd8._0_7_ = 0x6b3361c5ff273e;
    DAT_00954b70 = 0x66f5d9f5a791d705;
    DAT_00954b68 = 0x67c9d854c4f42707;
    DAT_00954b80 = 0x99b880435f9270f;
    DAT_00954b78 = 0x67fed955c4f4273c;
    DAT_00954b90 = 0x9767b705a891426b;
    DAT_00954b88 = 0xa9bb9059590726a;
    DAT_00954ba0 = 0x67f7d96bc5fe270b;
    DAT_00954b98 = 0x67f6d9f59e904b6b;
    DAT_00954b40 = 0xd9bbd05ab91686b;
    DAT_00954b38 = 0xca0d4f935307b1c0;
                    /* catch() { ... } // from try @ 00409088 with catch @ 004085f4 */
    DAT_00954b50 = 0x676bbc05ad914a6b;
    DAT_00954b48 = 0x29b8e049b904c6b;
    DAT_00954be7 = 1;
    DAT_00954b60 = 0x676bbc059d90476b;
    DAT_00954b58 = 0x259b29fb5805d701;
    __cxa_atexit(FUN_00408618,&DAT_00954b38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009541f8);
    return;
  }
  return;
}


/* ELF VA 0x00308618 | FUN_00408618 */

void FUN_00408618(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0xa7) = 0;
  *(undefined8 *)((long)param_1 + 0x9f) = 0;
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
  return;
}


/* ELF VA 0x0030863c | FUN_0040863c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040863c(void)

{
  int iVar1;
  
                    /* try { // try from 00408650 to 0050865b has its CatchHandler @ 004090a8 */
                    /* try { // try from 00408670 to 00508677 has its CatchHandler @ 004090a4 */
  if (((DAT_00954210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954210), iVar1 != 0)) {
    uRam0000000000954af8 = 0xdbc84edf70d27b7d;
    _DAT_00954af0 = 0x8ba72bb4218b8a7f;
    uRam0000000000954b08 = 0xdac8db8420b18be1;
    _DAT_00954b00 = 0xeec97bde44d3e911;
    uRam0000000000954b18 = 0x7b37b049b023ee11;
    _DAT_00954b10 = 0xd9c843df4fd3d910;
    uRam0000000000954b28 = 0x3e749f20d139ef11;
    _DAT_00954b20 = 0xe5c97ede7ad2c911;
    uRam0000000000954ac8 = 0xe1c94fdf4fd3c411;
    _DAT_00954ac0 = 0x265fbd49b7451dba;
    DAT_00954b34 = 1;
                    /* try { // try from 004086cc to 005089a3 has its CatchHandler @ 004090ac */
    uRam0000000000954ad8 = 0x8b394edf49d3e611;
    _DAT_00954ad0 = 0xeec97cde7fd2e011;
    DAT_00954b30 = 0xf17732b9;
    uRam0000000000954ae8 = 0x8b992ab02123eb11;
    _DAT_00954ae0 = 0xc6c9db21bc477b7b;
    __cxa_atexit(FUN_004086f4,&DAT_00954ac0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954210);
    return;
  }
  return;
}


/* ELF VA 0x003086f4 | FUN_004086f4 */

void FUN_004086f4(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 0xe) = 0;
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


/* ELF VA 0x00308714 | FUN_00408714 */

void FUN_00408714(void)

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
  uStack_58 = 0x919855c3fc86c337;
  local_60 = 0x3c12b1d04111179c;
  uStack_48 = 0x71aa;
  uStack_50 = 0x5053533ca877152;
  uStack_3e = 0x51c9f4f50532c287;
  local_46 = 0xc1f43033f686;
  uStack_40 = 0xe337;
  if (((DAT_00954228 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00954228), iVar2 != 0)) {
    FUN_004087f4(&DAT_00954756,&local_60);
    __cxa_atexit(FUN_00408954,&DAT_00954756,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954228);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003087f4 | FUN_004087f4 */

void FUN_004087f4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00308954 | FUN_00408954 */

void FUN_00408954(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00308968 | FUN_00408968 */

void FUN_00408968(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xe7;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x51;
    param_1[1] = param_1[1] ^ 0x412585e3775751e7;
    *param_1 = *param_1 ^ 0x412585e3775751e7;
    param_1[3] = param_1[3] ^ 0x412585e3775751e7;
    param_1[2] = param_1[2] ^ 0x412585e3775751e7;
    param_1[4] = param_1[4] ^ 0x412585e3775751e7;
  }
  return;
}


/* ELF VA 0x003089c4 | FUN_004089c4 */

void FUN_004089c4(void)

{
  int iVar1;
  
  if (((DAT_00954240 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954240), iVar1 != 0)) {
    DAT_00954652 = 1;
    DAT_00954648 = 0x9474d0a3ff9829d5;
    DAT_00954650 = 0x51dd;
    __cxa_atexit(FUN_00408a98,&DAT_00954648,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954240);
    return;
  }
  return;
}


/* ELF VA 0x00308a50 | FUN_00408a50 */

void FUN_00408a50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x51;
    *param_1 = *param_1 ^ 0xa137e797c9a951e5;
  }
  return;
}


/* ELF VA 0x00308a98 | FUN_00408a98 */

void FUN_00408a98(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00308aa8 | FUN_00408aa8 */

void FUN_00408aa8(void)

{
  int iVar1;
  
  if (((DAT_00954258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954258), iVar1 != 0)) {
    DAT_00954662 = 1;
    DAT_00954658 = 0x1135f88c54a4d949;
    DAT_00954660 = 0xa141;
    __cxa_atexit(FUN_00408b7c,&DAT_00954658,&PTR_LOOP_008764b0);
                    /* try { // try from 00408b28 to 00508b2f has its CatchHandler @ 004090b0 */
    FUN_00850a04(&DAT_00954258);
    return;
  }
  return;
}


/* ELF VA 0x00308b34 | FUN_00408b34 */

void FUN_00408b34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x79;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa1;
    *param_1 = *param_1 ^ 0x290dbbcf6195a179;
  }
  return;
}


/* ELF VA 0x00308b7c | FUN_00408b7c */

void FUN_00408b7c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00308b8c | FUN_00408b8c */

void FUN_00408b8c(void)

{
  int iVar1;
  
  if (((DAT_00954270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954270), iVar1 != 0)) {
                    /* try { // try from 00408be8 to 00508bef has its CatchHandler @ 004090b4 */
    DAT_00954672 = 1;
    DAT_00954668 = 0xcc0af5c09a08b94b;
    DAT_00954670 = 0xc143;
    __cxa_atexit(FUN_00408c5c,&DAT_00954668,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954270);
    return;
  }
  return;
}


/* ELF VA 0x00308c18 | FUN_00408c18 */

void FUN_00408c18(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xc1;
    *param_1 = *param_1 ^ 0xf53fc185db3bc17b;
  }
  return;
}


/* ELF VA 0x00308c5c | FUN_00408c5c */

void FUN_00408c5c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00308c6c | FUN_00408c6c */

void FUN_00408c6c(void)

{
  int iVar1;
  
  if (((DAT_00954288 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954288), iVar1 != 0)) {
    DAT_00954682 = 1;
    DAT_00954678 = 0x14a610b2d2e2531d;
    DAT_00954680 = 0x2b15;
    __cxa_atexit(FUN_00408d40,&DAT_00954678,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954288);
    return;
  }
  return;
}


/* ELF VA 0x00308cf8 | FUN_00408cf8 */

void FUN_00408cf8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2b;
    *param_1 = *param_1 ^ 0x57972181e5d32b2d;
  }
  return;
}


/* ELF VA 0x00308d40 | FUN_00408d40 */

void FUN_00408d40(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00308d50 | FUN_00408d50 */

void FUN_00408d50(void)

{
  int iVar1;
  
  if (((DAT_009542a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009542a0), iVar1 != 0)) {
    DAT_00954692 = 1;
    DAT_00954688 = 0x7ae9941d1c084d0f;
    DAT_00954690 = 0x357c;
    __cxa_atexit(FUN_00408e20,&DAT_00954688,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009542a0);
    return;
  }
  return;
}


/* ELF VA 0x00308ddc | FUN_00408ddc */

void FUN_00408ddc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 00408e08 to 00508e23 has its CatchHandler @ 004090a0 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x35;
    *param_1 = *param_1 ^ 0x43aba5592939353f;
  }
  return;
}


/* ELF VA 0x00308e20 | FUN_00408e20 */

void FUN_00408e20(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
                    /* try { // try from 00408e28 to 00508e3f has its CatchHandler @ 0040909c */
  *param_1 = 0;
  return;
}


/* ELF VA 0x00308e30 | FUN_00408e30 */

void FUN_00408e30(void)

{
  int iVar1;
  
                    /* try { // try from 00408e4c to 00508e63 has its CatchHandler @ 00409098 */
                    /* try { // try from 00408e68 to 00508e7f has its CatchHandler @ 00409094 */
  if (((DAT_009542b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009542b8), iVar1 != 0)) {
                    /* try { // try from 00408e84 to 00508e9b has its CatchHandler @ 00409090 */
    DAT_009546a2 = 1;
    DAT_00954698 = 0x75fd413db93801e5;
                    /* try { // try from 00408ea0 to 00508eb7 has its CatchHandler @ 0040908c */
    DAT_009546a0 = 0x79e1;
    __cxa_atexit(FUN_00408f04,&DAT_00954698,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009542b8);
    return;
  }
  return;
}


/* ELF VA 0x00308ebc | FUN_00408ebc */

void FUN_00408ebc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 00408edc to 00508ee7 has its CatchHandler @ 00409088 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd5;
                    /* try { // try from 00408ef8 to 00508f03 has its CatchHandler @ 004090ac */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x79;
    *param_1 = *param_1 ^ 0x31bb7579810979d5;
  }
  return;
}


/* ELF VA 0x00308f04 | FUN_00408f04 */

void FUN_00408f04(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00308f14 | FUN_00408f14 */

void FUN_00408f14(void)

{
  int iVar1;
  
  if (((DAT_009542d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009542d0), iVar1 != 0)) {
    DAT_009546b2 = 1;
    DAT_009546a8 = 0x4257f194d516c109;
    DAT_009546b0 = 0xb901;
    __cxa_atexit(FUN_00408fe8,&DAT_009546a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009542d0);
    return;
  }
  return;
}


/* ELF VA 0x00308fa0 | FUN_00408fa0 */

void FUN_00408fa0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x39;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb9;
    *param_1 = *param_1 ^ 0x313b5d1e125b939;
  }
  return;
}


/* ELF VA 0x00308fe8 | FUN_00408fe8 */

void FUN_00408fe8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00308ff8 | FUN_00408ff8 */

void FUN_00408ff8(void)

{
  int iVar1;
  
  if (((DAT_009542e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009542e8), iVar1 != 0)) {
                    /* try { // try from 00409048 to 0050904f has its CatchHandler @ 004090bc */
    DAT_00954540 = 0x1d1;
    DAT_00954538 = 0xef74018c2e3725e1;
                    /* try { // try from 00409064 to 0050906b has its CatchHandler @ 004090b8 */
    __cxa_atexit(FUN_004090b4,&DAT_00954538,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009542e8);
    return;
  }
  return;
}


/* ELF VA 0x0030907c | FUN_0040907c */

void FUN_0040907c(ulong *param_1)

{
                    /* try { // try from 00409080 to 00509087 has its CatchHandler @ 004090ac */
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch() { ... } // from try @ 00408edc with catch @ 00409088
                       try { // try from 00409088 to 005090ef has its CatchHandler @ 004085f4 */
                    /* catch() { ... } // from try @ 00408ea0 with catch @ 0040908c */
                    /* catch() { ... } // from try @ 00408e84 with catch @ 00409090 */
                    /* catch() { ... } // from try @ 00408e68 with catch @ 00409094 */
                    /* catch() { ... } // from try @ 00408e4c with catch @ 00409098 */
                    /* catch() { ... } // from try @ 00408e28 with catch @ 0040909c */
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* catch() { ... } // from try @ 00408e08 with catch @ 004090a0 */
                    /* catch() { ... } // from try @ 00408670 with catch @ 004090a4 */
                    /* catch() { ... } // from try @ 00408650 with catch @ 004090a8 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
                    /* catch() { ... } // from try @ 004086cc with catch @ 004090ac
                       catch() { ... } // from try @ 00408ef8 with catch @ 004090ac
                       catch() { ... } // from try @ 00409080 with catch @ 004090ac */
    *param_1 = *param_1 ^ 0xdb3147b56f755dd1;
  }
                    /* catch() { ... } // from try @ 00408b28 with catch @ 004090b0 */
  return;
}


/* ELF VA 0x003090b4 | FUN_004090b4 */

void FUN_004090b4(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00409064 with catch @ 004090b8 */
  *(undefined1 *)(param_1 + 1) = 0;
                    /* catch() { ... } // from try @ 00409048 with catch @ 004090bc */
  *param_1 = 0;
  return;
}


/* ELF VA 0x003090c4 | FUN_004090c4 */

void FUN_004090c4(void)

{
  int iVar1;
  
  if (((DAT_00954300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954300), iVar1 != 0)) {
    DAT_009546c2 = 1;
    DAT_009546b8 = 0x65da9b79b42dd37b;
    DAT_009546c0 = 0xab08;
    __cxa_atexit(FUN_00409198,&DAT_009546b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954300);
    return;
  }
  return;
}


/* ELF VA 0x00309150 | FUN_00409150 */

void FUN_00409150(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xab;
    *param_1 = *param_1 ^ 0x57e3df4d871fab4b;
  }
  return;
}


/* ELF VA 0x00309198 | FUN_00409198 */

void FUN_00409198(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003091a8 | FUN_004091a8 */

void FUN_004091a8(void)

{
  int iVar1;
  
  if (((DAT_00954318 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954318), iVar1 != 0)) {
    DAT_009546d2 = 1;
    DAT_009546c8 = 0x94a43c702dc6cb4b;
    DAT_009546d0 = 0xb34f;
    __cxa_atexit(FUN_0040927c,&DAT_009546c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954318);
    return;
  }
  return;
}


/* ELF VA 0x00309234 | FUN_00409234 */

void FUN_00409234(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb3;
    *param_1 = *param_1 ^ 0xad957d451bf7b37b;
  }
  return;
}


/* ELF VA 0x0030927c | FUN_0040927c */

void FUN_0040927c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0030928c | FUN_0040928c */

void FUN_0040928c(void)

{
  int iVar1;
  
  if (((DAT_00954330 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954330), iVar1 != 0)) {
    DAT_009546e2 = 1;
    DAT_009546d8 = 0xb598c046d8509301;
    DAT_009546e0 = 0xeb09;
    __cxa_atexit(FUN_003f88bc,&DAT_009546d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954330);
    return;
  }
  return;
}


/* ELF VA 0x00309318 | FUN_00409318 */

void FUN_00409318(void)

{
  int iVar1;
  
  if (((DAT_00954348 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954348), iVar1 != 0)) {
    DAT_009546f2 = 1;
    DAT_009546e8 = 0xc15c30ded51405cb;
    DAT_009546f0 = 0x7dcb;
    __cxa_atexit(FUN_003bdb8c,&DAT_009546e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954348);
    return;
  }
  return;
}


/* ELF VA 0x003093a4 | FUN_004093a4 */

void FUN_004093a4(void)

{
  int iVar1;
  
  if (((DAT_00954360 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954360), iVar1 != 0)) {
    DAT_00954702 = 1;
    DAT_009546f8 = 0x7efe99ecb5065bc9;
    DAT_00954700 = 0x23c9;
    __cxa_atexit(FUN_00409474,&DAT_009546f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954360);
    return;
  }
  return;
}


/* ELF VA 0x00309430 | FUN_00409430 */

void FUN_00409430(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x23;
    *param_1 = *param_1 ^ 0x47bbadd9833723f9;
  }
  return;
}


/* ELF VA 0x00309474 | FUN_00409474 */

void FUN_00409474(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00309484 | FUN_00409484 */

void FUN_00409484(void)

{
  int iVar1;
  
  if (((DAT_00954378 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954378), iVar1 != 0)) {
    DAT_00954550 = 0x1b3;
    DAT_00954548 = 0xebd157037ea5cf83;
    __cxa_atexit(FUN_00409540,&DAT_00954548,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954378);
    return;
  }
  return;
}


/* ELF VA 0x00309508 | FUN_00409508 */

void FUN_00409508(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb3;
    *param_1 = *param_1 ^ 0xd3e3114549e7b7b3;
  }
  return;
}


/* ELF VA 0x00309540 | FUN_00409540 */

void FUN_00409540(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00309550 | FUN_00409550 */

void FUN_00409550(void)

{
  int iVar1;
  
  if (((DAT_00954390 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00954390), iVar1 != 0)) {
    DAT_00954712 = 1;
    DAT_00954708 = 0xecf651d4a66a2b3d;
    DAT_00954710 = 0x5335;
    __cxa_atexit(FUN_00409624,&DAT_00954708,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00954390);
    return;
  }
  return;
}


/* ELF VA 0x003095dc | FUN_004095dc */

void FUN_004095dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 004095fc to 005099f7 has its CatchHandler @ 004095fc
                       catch() { ... } // from try @ 004095fc with catch @ 004095fc
                       catch() { ... } // from try @ 00409aa4 with catch @ 004095fc */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x53;
    *param_1 = *param_1 ^ 0xddc11597935b530d;
  }
  return;
}


/* ELF VA 0x00309624 | FUN_00409624 */

void FUN_00409624(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00309634 | FUN_00409634 */

void FUN_00409634(void)

{
  int iVar1;
  
  if (((DAT_009543a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009543a8), iVar1 != 0)) {
    DAT_00954722 = 1;
    DAT_00954718 = 0x92d790d786a9df71;
    DAT_00954720 = 0xa771;
    __cxa_atexit(FUN_00409708,&DAT_00954718,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009543a8);
    return;
  }
  return;
}


/* ELF VA 0x003096c0 | FUN_004096c0 */

void FUN_004096c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x41;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa7;
    *param_1 = *param_1 ^ 0xabe3a9e3b59ba741;
  }
  return;
}


/* ELF VA 0x00309708 | FUN_00409708 */

void FUN_00409708(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}

