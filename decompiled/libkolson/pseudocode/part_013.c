/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0025a4c8 | FUN_0035a4c8 */

void FUN_0035a4c8(void)

{
  int iVar1;
  
  if (((DAT_00949af8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949af8), iVar1 != 0)) {
    DAT_0094931c = 0xc828bae1;
    DAT_00949320 = 0x1a3;
    __cxa_atexit(FUN_0035a590,&DAT_0094931c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949af8);
    return;
  }
  return;
}


/* ELF VA 0x0025a550 | FUN_0035a550 */

void FUN_0035a550(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *param_1 = *param_1 ^ 0xbb4fdb95;
  }
  return;
}


/* ELF VA 0x0025a590 | FUN_0035a590 */

void FUN_0035a590(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025a5a0 | FUN_0035a5a0 */

void FUN_0035a5a0(void)

{
  int iVar1;
  
  if (((DAT_00949b10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949b10), iVar1 != 0)) {
    DAT_009491c0 = 1;
    DAT_009491bc = 0xbb0eabfd;
    __cxa_atexit(FUN_0035a658,&DAT_009491bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949b10);
    return;
  }
  return;
}


/* ELF VA 0x0025a628 | FUN_0035a628 */

void FUN_0035a628(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xbb4fdb95;
  }
  return;
}


/* ELF VA 0x0025a658 | FUN_0035a658 */

void FUN_0035a658(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025a664 | FUN_0035a664 */

void FUN_0035a664(void)

{
  int iVar1;
  
  if (((DAT_00949b28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949b28), iVar1 != 0)) {
    DAT_00949324 = 0x682e28d7;
    DAT_00949328 = 0x1af;
    __cxa_atexit(FUN_0035a72c,&DAT_00949324,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949b28);
    return;
  }
  return;
}


/* ELF VA 0x0025a6ec | FUN_0035a6ec */

void FUN_0035a6ec(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xaf;
    *param_1 = *param_1 ^ 0x1b4949a3;
  }
  return;
}


/* ELF VA 0x0025a72c | FUN_0035a72c */

void FUN_0035a72c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025a73c | FUN_0035a73c */

void FUN_0035a73c(void)

{
  int iVar1;
  
  if (((DAT_00949b40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949b40), iVar1 != 0)) {
    DAT_009491c8 = 1;
    DAT_009491c4 = 0x1b1b3bc2;
    __cxa_atexit(FUN_0035a7f4,&DAT_009491c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949b40);
    return;
  }
  return;
}


/* ELF VA 0x0025a7c4 | FUN_0035a7c4 */

void FUN_0035a7c4(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1b4949a3;
  }
  return;
}


/* ELF VA 0x0025a7f4 | FUN_0035a7f4 */

void FUN_0035a7f4(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025a800 | FUN_0035a800 */

void FUN_0035a800(void)

{
  int iVar1;
  
  if (((DAT_00949b58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949b58), iVar1 != 0)) {
    DAT_0094932c = 0xf8fafa93;
    DAT_00949330 = 0x10f;
    __cxa_atexit(FUN_0035a8c4,&DAT_0094932c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949b58);
    return;
  }
  return;
}


/* ELF VA 0x0025a888 | FUN_0035a888 */

void FUN_0035a888(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf;
    *param_1 = *param_1 ^ 0x8b9d9be7;
  }
  return;
}


/* ELF VA 0x0025a8c4 | FUN_0035a8c4 */

void FUN_0035a8c4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025a8d4 | FUN_0035a8d4 */

void FUN_0035a8d4(void)

{
  int iVar1;
  
  if (((DAT_00949b70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949b70), iVar1 != 0)) {
    DAT_009491d0 = 1;
    DAT_009491cc = 0x8bdae986;
    __cxa_atexit(FUN_0035a98c,&DAT_009491cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949b70);
    return;
  }
  return;
}


/* ELF VA 0x0025a95c | FUN_0035a95c */

void FUN_0035a95c(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x8b9d9be7;
  }
  return;
}


/* ELF VA 0x0025a98c | FUN_0035a98c */

void FUN_0035a98c(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025a998 | FUN_0035a998 */

void FUN_0035a998(void)

{
  int iVar1;
  
  if (((DAT_00949b88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949b88), iVar1 != 0)) {
    DAT_00949334 = 0x85036e5;
    DAT_00949338 = 0x11f;
    __cxa_atexit(FUN_0035aa5c,&DAT_00949334,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949b88);
    return;
  }
  return;
}


/* ELF VA 0x0025aa20 | FUN_0035aa20 */

void FUN_0035aa20(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1f;
    *param_1 = *param_1 ^ 0x7b375791;
  }
  return;
}


/* ELF VA 0x0025aa5c | FUN_0035aa5c */

void FUN_0035aa5c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025aa6c | FUN_0035aa6c */

void FUN_0035aa6c(void)

{
  int iVar1;
  
  if (((DAT_00949ba0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949ba0), iVar1 != 0)) {
    DAT_009491d8 = 1;
    DAT_009491d4 = 0x7b7525f0;
    __cxa_atexit(FUN_0035ab24,&DAT_009491d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949ba0);
    return;
  }
  return;
}


/* ELF VA 0x0025aaf4 | FUN_0035aaf4 */

void FUN_0035aaf4(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x7b375791;
  }
  return;
}


/* ELF VA 0x0025ab24 | FUN_0035ab24 */

void FUN_0035ab24(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025ab30 | FUN_0035ab30 */

void FUN_0035ab30(void)

{
  int iVar1;
  
  if (((DAT_00949bb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949bb8), iVar1 != 0)) {
    DAT_0094933c = 0x82f25ee9;
    DAT_00949340 = 0x16f;
    __cxa_atexit(FUN_0035abf8,&DAT_0094933c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949bb8);
    return;
  }
  return;
}


/* ELF VA 0x0025abb8 | FUN_0035abb8 */

void FUN_0035abb8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6f;
    *param_1 = *param_1 ^ 0xf1953f9d;
  }
  return;
}


/* ELF VA 0x0025abf8 | FUN_0035abf8 */

void FUN_0035abf8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025ac08 | FUN_0035ac08 */

void FUN_0035ac08(void)

{
  int iVar1;
  
  if (((DAT_00949bd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949bd0), iVar1 != 0)) {
    DAT_009491e0 = 1;
    DAT_009491dc = 0xf1d44dfc;
    __cxa_atexit(FUN_0035acc0,&DAT_009491dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949bd0);
    return;
  }
  return;
}


/* ELF VA 0x0025ac90 | FUN_0035ac90 */

void FUN_0035ac90(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xf1953f9d;
  }
  return;
}


/* ELF VA 0x0025acc0 | FUN_0035acc0 */

void FUN_0035acc0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025accc | FUN_0035accc */

void FUN_0035accc(void)

{
  int iVar1;
  
  if (((DAT_00949be8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949be8), iVar1 != 0)) {
    DAT_00949344 = 0xb6ac0241;
    DAT_00949348 = 0x12f;
    __cxa_atexit(FUN_0035ad94,&DAT_00949344,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949be8);
    return;
  }
  return;
}


/* ELF VA 0x0025ad54 | FUN_0035ad54 */

void FUN_0035ad54(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2f;
    *param_1 = *param_1 ^ 0xc5cb6335;
  }
  return;
}


/* ELF VA 0x0025ad94 | FUN_0035ad94 */

void FUN_0035ad94(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025ada4 | FUN_0035ada4 */

void FUN_0035ada4(void)

{
  int iVar1;
  
  if (((DAT_00949c00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949c00), iVar1 != 0)) {
    DAT_0094948a = 1;
    DAT_00949484 = 0xa2891154;
    DAT_00949488 = 0x57d;
    __cxa_atexit(FUN_0035ae84,&DAT_00949484,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949c00);
    return;
  }
  return;
}


/* ELF VA 0x0025ae34 | FUN_0035ae34 */

void FUN_0035ae34(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2f;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 5;
    *param_1 = *param_1 ^ 0xc5cb6335;
  }
  return;
}


/* ELF VA 0x0025ae84 | FUN_0035ae84 */

void FUN_0035ae84(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025ae94 | FUN_0035ae94 */

void FUN_0035ae94(void)

{
  int iVar1;
  
  if (((DAT_00949c18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949c18), iVar1 != 0)) {
    DAT_0094934c = 0x1e340693;
    DAT_00949350 = 0x121;
    __cxa_atexit(FUN_0035af5c,&DAT_0094934c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949c18);
    return;
  }
  return;
}


/* ELF VA 0x0025af1c | FUN_0035af1c */

void FUN_0035af1c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x21;
    *param_1 = *param_1 ^ 0x6d5367e7;
  }
  return;
}


/* ELF VA 0x0025af5c | FUN_0035af5c */

void FUN_0035af5c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025af6c | FUN_0035af6c */

void FUN_0035af6c(void)

{
  int iVar1;
  
  if (((DAT_00949c30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949c30), iVar1 != 0)) {
    DAT_00949492 = 1;
    DAT_0094948c = 0xa111586;
    DAT_00949490 = 0x4d66;
    __cxa_atexit(FUN_0035b04c,&DAT_0094948c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949c30);
    return;
  }
  return;
}


/* ELF VA 0x0025affc | FUN_0035affc */

void FUN_0035affc(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x21;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x4d;
    *param_1 = *param_1 ^ 0x6d5367e7;
  }
  return;
}


/* ELF VA 0x0025b04c | FUN_0035b04c */

void FUN_0035b04c(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025b05c | FUN_0035b05c */

void FUN_0035b05c(void)

{
  int iVar1;
  
  if (((DAT_00949c48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949c48), iVar1 != 0)) {
    DAT_00949354 = 0x14623cd5;
    DAT_00949358 = 0x179;
    __cxa_atexit(FUN_0035b124,&DAT_00949354,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949c48);
    return;
  }
  return;
}


/* ELF VA 0x0025b0e4 | FUN_0035b0e4 */

void FUN_0035b0e4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x79;
    *param_1 = *param_1 ^ 0x67055da1;
  }
  return;
}


/* ELF VA 0x0025b124 | FUN_0035b124 */

void FUN_0035b124(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025b134 | FUN_0035b134 */

void FUN_0035b134(void)

{
  int iVar1;
  
  if (((DAT_00949c60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949c60), iVar1 != 0)) {
    DAT_0094949a = 1;
    DAT_00949494 = 0x472fc0;
    DAT_00949498 = 0x413b;
    __cxa_atexit(FUN_0035b214,&DAT_00949494,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949c60);
    return;
  }
  return;
}


/* ELF VA 0x0025b1c4 | FUN_0035b1c4 */

void FUN_0035b1c4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x79;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x41;
    *param_1 = *param_1 ^ 0x67055da1;
  }
  return;
}


/* ELF VA 0x0025b214 | FUN_0035b214 */

void FUN_0035b214(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025b224 | FUN_0035b224 */

void FUN_0035b224(void)

{
  int iVar1;
  
  if (((DAT_00949c78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949c78), iVar1 != 0)) {
    DAT_0094935c = 0xa80e6cb;
    DAT_00949360 = 0x16f;
    __cxa_atexit(FUN_0035b2ec,&DAT_0094935c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949c78);
    return;
  }
  return;
}


/* ELF VA 0x0025b2ac | FUN_0035b2ac */

void FUN_0035b2ac(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6f;
    *param_1 = *param_1 ^ 0x79e787bf;
  }
  return;
}


/* ELF VA 0x0025b2ec | FUN_0035b2ec */

void FUN_0035b2ec(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025b2fc | FUN_0035b2fc */

void FUN_0035b2fc(void)

{
  int iVar1;
  
  if (((DAT_00949c90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949c90), iVar1 != 0)) {
    DAT_009494a2 = 1;
    DAT_0094949c = 0x1ea5f5de;
    DAT_009494a0 = 0xff2e;
    __cxa_atexit(FUN_0035b3d8,&DAT_0094949c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949c90);
    return;
  }
  return;
}


/* ELF VA 0x0025b38c | FUN_0035b38c */

void FUN_0035b38c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6f;
    *(byte *)((long)param_1 + 5) = ~*(byte *)((long)param_1 + 5);
    *param_1 = *param_1 ^ 0x79e787bf;
  }
  return;
}


/* ELF VA 0x0025b3d8 | FUN_0035b3d8 */

void FUN_0035b3d8(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025b3e8 | FUN_0035b3e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035b3e8(void)

{
  int iVar1;
  
  if (((DAT_00949ca8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949ca8), iVar1 != 0)) {
    uRam000000000094ab28 = 0x153ad4c92a91e51;
    _DAT_0094ab20 = 0x631aba4e9eb61073;
    __cxa_atexit(FUN_0035b4cc,&DAT_0094ab20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949ca8);
    return;
  }
  return;
}


/* ELF VA 0x0025b45c | FUN_0035b45c */

void FUN_0035b45c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x29;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x53;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xdf;
    *param_1 = *param_1 ^ 0xd53df29ffdb7137;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xffdb7137;
  }
  return;
}


/* ELF VA 0x0025b4cc | FUN_0035b4cc */

void FUN_0035b4cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025b4dc | FUN_0035b4dc */

void FUN_0035b4dc(void)

{
  int iVar1;
  
  if (((DAT_00949cc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949cc0), iVar1 != 0)) {
    DAT_0094a8a0 = 1;
    DAT_0094a898 = 0xd37ba459dba1f52;
    __cxa_atexit(FUN_0035b580,&DAT_0094a898,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949cc0);
    return;
  }
  return;
}


/* ELF VA 0x0025b558 | FUN_0035b558 */

void FUN_0035b558(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xd53df29ffdb7137;
  }
  return;
}


/* ELF VA 0x0025b580 | FUN_0035b580 */

void FUN_0035b580(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025b58c | FUN_0035b58c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035b58c(void)

{
  int iVar1;
  
  if (((DAT_00949cd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949cd8), iVar1 != 0)) {
    uRam000000000094ab38 = 0x10b2da418817e8b;
    _DAT_0094ab30 = 0x1d423aa6149e70a9;
    __cxa_atexit(FUN_0035b670,&DAT_0094ab30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949cd8);
    return;
  }
  return;
}


/* ELF VA 0x0025b600 | FUN_0035b600 */

void FUN_0035b600(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc1;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x5f;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xb;
    *param_1 = *param_1 ^ 0x730b5fc175f311ed;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x75f311ed;
  }
  return;
}


/* ELF VA 0x0025b670 | FUN_0035b670 */

void FUN_0035b670(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025b680 | FUN_0035b680 */

void FUN_0035b680(void)

{
  int iVar1;
  
  if (((DAT_00949cf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949cf0), iVar1 != 0)) {
    DAT_0094aa02 = 1;
    DAT_0094a9f8 = 0x1f6a3c92019d7eab;
    DAT_0094aa00 = 0x1188;
    __cxa_atexit(FUN_00310d80,&DAT_0094a9f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949cf0);
    return;
  }
  return;
}


/* ELF VA 0x0025b704 | FUN_0035b704 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035b704(void)

{
  int iVar1;
  
  if (((DAT_00949d08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949d08), iVar1 != 0)) {
    uRam000000000094ab48 = 0x1091700641bbea3;
    _DAT_0094ab40 = 0x114000026804b081;
    __cxa_atexit(FUN_0035b7e8,&DAT_0094ab40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949d08);
    return;
  }
  return;
}


/* ELF VA 0x0025b778 | FUN_0035b778 */

void FUN_0035b778(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x65;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x65;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 9;
    *param_1 = *param_1 ^ 0x7f0965650969d1c5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x969d1c5;
  }
  return;
}


/* ELF VA 0x0025b7e8 | FUN_0035b7e8 */

void FUN_0035b7e8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025b7f8 | FUN_0035b7f8 */

void FUN_0035b7f8(void)

{
  int iVar1;
  
  if (((DAT_00949d20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949d20), iVar1 != 0)) {
    DAT_0094a8b0 = 1;
    DAT_0094a8a8 = 0x7f6a00366c0fb889;
    __cxa_atexit(FUN_0035b89c,&DAT_0094a8a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949d20);
    return;
  }
  return;
}


/* ELF VA 0x0025b874 | FUN_0035b874 */

void FUN_0035b874(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x7f0965650969d1c5;
  }
  return;
}


/* ELF VA 0x0025b89c | FUN_0035b89c */

void FUN_0035b89c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025b8a8 | FUN_0035b8a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035b8a8(void)

{
  int iVar1;
  
  if (((DAT_00949d38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949d38), iVar1 != 0)) {
    uRam000000000094ab58 = 0x1f1d36e1c8db63d;
    _DAT_0094ab50 = 0x71b8c46c1092b81f;
    __cxa_atexit(FUN_0035b98c,&DAT_0094ab50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949d38);
    return;
  }
  return;
}


/* ELF VA 0x0025b91c | FUN_0035b91c */

void FUN_0035b91c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa1;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xf1;
    *param_1 = *param_1 ^ 0x1ff1a10b71ffd95b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x71ffd95b;
  }
  return;
}


/* ELF VA 0x0025b98c | FUN_0035b98c */

void FUN_0035b98c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025b99c | FUN_0035b99c */

void FUN_0035b99c(void)

{
  int iVar1;
  
  if (((DAT_00949d50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949d50), iVar1 != 0)) {
    DAT_0094aa12 = 1;
    DAT_0094aa08 = 0x7a94d158148cb009;
    DAT_0094aa10 = 0xd93f;
    __cxa_atexit(FUN_00310e64,&DAT_0094aa08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949d50);
    return;
  }
  return;
}


/* ELF VA 0x0025ba20 | FUN_0035ba20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035ba20(void)

{
  int iVar1;
  
  if (((DAT_00949d68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949d68), iVar1 != 0)) {
    uRam000000000094ab68 = 0x1f563b0741398e5;
    _DAT_0094ab60 = 0x8fbc74b2780c96c7;
    __cxa_atexit(FUN_0035bb04,&DAT_0094ab60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949d68);
    return;
  }
  return;
}


/* ELF VA 0x0025ba94 | FUN_0035ba94 */

void FUN_0035ba94(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xf5;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x11;
    *param_1 = *param_1 ^ 0xe1f511d51961f783;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1961f783;
  }
  return;
}


/* ELF VA 0x0025bb04 | FUN_0035bb04 */

void FUN_0035bb04(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025bb14 | FUN_0035bb14 */

void FUN_0035bb14(void)

{
  int iVar1;
  
  if (((DAT_00949d88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949d88), iVar1 != 0)) {
    DAT_00949d80 = 0x1f566ba7d009fd0;
    __cxa_atexit(FUN_0035bbf0,&DAT_00949d80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949d88);
    return;
  }
  return;
}


/* ELF VA 0x0025bb94 | FUN_0035bb94 */

void FUN_0035bb94(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x11;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xf5;
    *param_1 = *param_1 ^ 0x1961f783;
  }
  return;
}


/* ELF VA 0x0025bbf0 | FUN_0035bbf0 */

void FUN_0035bbf0(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025bc00 | FUN_0035bc00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bc00(void)

{
  int iVar1;
  
  if (((DAT_00949da0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949da0), iVar1 != 0)) {
    uRam000000000094ab78 = 0x127bb16e63386f5;
    _DAT_0094ab70 = 0x296eac14ea2c88d7;
    __cxa_atexit(FUN_0035bce8,&DAT_0094ab70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949da0);
    return;
  }
  return;
}


/* ELF VA 0x0025bc74 | FUN_0035bc74 */

void FUN_0035bc74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x73;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xc9;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x27;
    *param_1 = *param_1 ^ 0x4727c9738b41e993;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x8b41e993;
  }
  return;
}


/* ELF VA 0x0025bce8 | FUN_0035bce8 */

void FUN_0035bce8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025bcf8 | FUN_0035bcf8 */

void FUN_0035bcf8(void)

{
  int iVar1;
  
  if (((DAT_00949db8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949db8), iVar1 != 0)) {
    DAT_0094aaf4 = 1;
    DAT_0094aae8 = 0x2b66be1cef2081c0;
    DAT_0094aaf0 = 0x8b2081e3;
    __cxa_atexit(FUN_0035bdc4,&DAT_0094aae8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949db8);
    return;
  }
  return;
}


/* ELF VA 0x0025bd80 | FUN_0035bd80 */

void FUN_0035bd80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x4727c9738b41e993;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x8b41e993;
  }
  return;
}


/* ELF VA 0x0025bdc4 | FUN_0035bdc4 */

void FUN_0035bdc4(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025bdd4 | FUN_0035bdd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bdd4(void)

{
  int iVar1;
  
  if (((DAT_00949dd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949dd0), iVar1 != 0)) {
    _DAT_0094ab88 = 0x1d1d5e8b0878475;
    _DAT_0094ab80 = 0xe998c2eabc988a57;
    __cxa_atexit(FUN_0035bebc,&DAT_0094ab80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949dd0);
    return;
  }
  return;
}


/* ELF VA 0x0025be48 | FUN_0035be48 */

void FUN_0035be48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x8d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa7;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xd1;
    *param_1 = *param_1 ^ 0x87d1a78dddf5eb13;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xddf5eb13;
  }
  return;
}


/* ELF VA 0x0025bebc | FUN_0035bebc */

void FUN_0035bebc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025becc | FUN_0035becc */

void FUN_0035becc(void)

{
  int iVar1;
  
  if (((DAT_00949de8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949de8), iVar1 != 0)) {
    DAT_0094a948 = 0xd5a8c3e29f998470;
    DAT_0094a950 = 0x113;
    __cxa_atexit(FUN_0035bf80,&DAT_0094a948,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949de8);
    return;
  }
  return;
}


/* ELF VA 0x0025bf48 | FUN_0035bf48 */

void FUN_0035bf48(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x13;
    *param_1 = *param_1 ^ 0x87d1a78dddf5eb13;
  }
  return;
}


/* ELF VA 0x0025bf80 | FUN_0035bf80 */

void FUN_0035bf80(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025bf90 | FUN_0035bf90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bf90(void)

{
  int iVar1;
  
  if (((DAT_00949e00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949e00), iVar1 != 0)) {
    uRam000000000094ab98 = 0x1c775a63e4b26d9;
    _DAT_0094ab90 = 0x7f8e62a4325428fb;
    __cxa_atexit(FUN_0035c06c,&DAT_0094ab90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949e00);
    return;
  }
  return;
}


/* ELF VA 0x0025c004 | FUN_0035c004 */

void FUN_0035c004(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc3;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 7;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 199;
    *param_1 = *param_1 ^ 0x11c707c3533949bf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x533949bf;
  }
  return;
}


/* ELF VA 0x0025c06c | FUN_0035c06c */

void FUN_0035c06c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025c07c | FUN_0035c07c */

void FUN_0035c07c(void)

{
  int iVar1;
  
  if (((DAT_00949e18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949e18), iVar1 != 0)) {
    DAT_0094a958 = 0x56be63ac115526dc;
    DAT_0094a960 = 0x1bf;
    __cxa_atexit(FUN_0035c12c,&DAT_0094a958,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949e18);
    return;
  }
  return;
}


/* ELF VA 0x0025c0f8 | FUN_0035c0f8 */

void FUN_0035c0f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbf;
    *param_1 = *param_1 ^ 0x11c707c3533949bf;
  }
  return;
}


/* ELF VA 0x0025c12c | FUN_0035c12c */

void FUN_0035c12c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025c13c | FUN_0035c13c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035c13c(void)

{
  int iVar1;
  
  if (((DAT_00949e30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949e30), iVar1 != 0)) {
    uRam000000000094aba8 = 0x16313ee1e477c25;
    _DAT_0094aba0 = 0x532a04ec12587207;
    __cxa_atexit(FUN_0035c224,&DAT_0094aba0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949e30);
    return;
  }
  return;
}


/* ELF VA 0x0025c1b0 | FUN_0035c1b0 */

void FUN_0035c1b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x8b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x61;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 99;
    *param_1 = *param_1 ^ 0x3d63618b73351343;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x73351343;
  }
  return;
}


/* ELF VA 0x0025c224 | FUN_0035c224 */

void FUN_0035c224(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025c234 | FUN_0035c234 */

void FUN_0035c234(void)

{
  int iVar1;
  
  if (((DAT_00949e48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949e48), iVar1 != 0)) {
    DAT_0094a968 = 0x7f1a05e431597c20;
    DAT_0094a970 = 0x143;
    __cxa_atexit(FUN_0035c2e8,&DAT_0094a968,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949e48);
    return;
  }
  return;
}


/* ELF VA 0x0025c2b0 | FUN_0035c2b0 */

void FUN_0035c2b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x43;
    *param_1 = *param_1 ^ 0x3d63618b73351343;
  }
  return;
}


/* ELF VA 0x0025c2e8 | FUN_0035c2e8 */

void FUN_0035c2e8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025c2f8 | FUN_0035c2f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035c2f8(void)

{
  int iVar1;
  
  if (((DAT_00949e60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949e60), iVar1 != 0)) {
    uRam000000000094abb8 = 0x1912bfc829f4e53;
    _DAT_0094abb0 = 0x1bd83cfe8e804071;
    __cxa_atexit(FUN_0035c3dc,&DAT_0094abb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949e60);
    return;
  }
  return;
}


/* ELF VA 0x0025c36c | FUN_0035c36c */

void FUN_0035c36c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x99;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x59;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x91;
    *param_1 = *param_1 ^ 0x75915999efed2135;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xefed2135;
  }
  return;
}


/* ELF VA 0x0025c3dc | FUN_0035c3dc */

void FUN_0035c3dc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025c3ec | FUN_0035c3ec */

void FUN_0035c3ec(void)

{
  int iVar1;
  
  if (((DAT_00949e78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949e78), iVar1 != 0)) {
    DAT_0094a978 = 0x34e83df6ad814e56;
    DAT_0094a980 = 0x135;
    __cxa_atexit(FUN_0035c4a0,&DAT_0094a978,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949e78);
    return;
  }
  return;
}


/* ELF VA 0x0025c468 | FUN_0035c468 */

void FUN_0035c468(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x35;
    *param_1 = *param_1 ^ 0x75915999efed2135;
  }
  return;
}


/* ELF VA 0x0025c4a0 | FUN_0035c4a0 */

void FUN_0035c4a0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025c4b0 | FUN_0035c4b0 */

void FUN_0035c4b0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1332f67d3f16f0aa;
  local_40 = 0x1d32f17235181e37;
  local_30 = 0x7155;
  if (((DAT_00949e90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949e90), iVar2 != 0)) {
    FUN_002eeba0(&DAT_0094acfa,&local_40);
    __cxa_atexit(FUN_002eec40,&DAT_0094acfa,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949e90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0025c594 | FUN_0035c594 */

void FUN_0035c594(void)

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
  uStack_68 = 0xcea932b9aaf82410;
  local_70 = 0xceba32a7b0e13210;
  uStack_58 = 0xcaa932b1f0f12850;
  uStack_60 = 0xd9b93d94f0a56e5b;
  uStack_48 = 0x3cb6f0e52e4b;
  local_50 = 0x85af31fbb2fa2210;
  uStack_3a = 0x53bcb1fc6f58c2bb;
  uStack_42 = 0xcdb3;
  uStack_40 = 0x3dbabcba2656;
  if (((DAT_00949ea8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949ea8), iVar2 != 0)) {
    FUN_0035c680(&DAT_0094ae10,&local_70);
    __cxa_atexit(FUN_0035c880,&DAT_0094ae10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949ea8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0025c680 | FUN_0035c680 */

void FUN_0035c680(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0025c880 | FUN_0035c880 */

void FUN_0035c880(undefined8 *param_1)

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


/* ELF VA 0x0025c898 | FUN_0035c898 */

void FUN_0035c898(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x8358442775beec38;
  local_40 = 0x9958432875b41da6;
  local_30 = 0x1ba248c9;
  if (((DAT_00949ec0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949ec0), iVar2 != 0)) {
    FUN_0035c980(&DAT_0094ad21,&local_40);
    __cxa_atexit(FUN_0035ca30,&DAT_0094ad21,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949ec0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0025c980 | FUN_0035c980 */

void FUN_0035c980(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0025ca30 | FUN_0035ca30 */

void FUN_0035ca30(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0025ca40 | FUN_0035ca40 */

void FUN_0035ca40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xb93f2d411bd16de9;
    *param_1 = *param_1 ^ 0xb93f2d411bd16de9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x1bd16de9;
  }
  return;
}


/* ELF VA 0x0025ca84 | FUN_0035ca84 */

void FUN_0035ca84(void)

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
  uStack_48 = 0xbbdeee8607ad6c68;
  local_50 = 0xb9911b3849a76c44;
  uStack_38 = 0xfb9f413049a07966;
  uStack_40 = 0xb0c30c770bae6461;
  local_30 = 7;
  if (((DAT_00949ed8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949ed8), iVar2 != 0)) {
    FUN_0035cb68(&DAT_0094ad6a,&local_50);
    __cxa_atexit(FUN_0035cc80,&DAT_0094ad6a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949ed8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0025cb68 | FUN_0035cb68 */

void FUN_0035cb68(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0025cc80 | FUN_0035cc80 */

void FUN_0035cc80(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0025cc94 | FUN_0035cc94 */

void FUN_0035cc94(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 7;
    param_1[1] = param_1[1] ^ 0xd5b16f5727c90d07;
    *param_1 = *param_1 ^ 0xd5b16f5727c90d07;
    param_1[3] = param_1[3] ^ 0xd5b16f5727c90d07;
    param_1[2] = param_1[2] ^ 0xd5b16f5727c90d07;
  }
  return;
}


/* ELF VA 0x0025cccc | FUN_0035cccc */

void FUN_0035cccc(void)

{
  int iVar1;
  
  if (((DAT_00949ef8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949ef8), iVar1 != 0)) {
    DAT_00949ef0 = 0x11d9e6c4f4962be;
    __cxa_atexit(FUN_0035cda8,&DAT_00949ef0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949ef8);
    return;
  }
  return;
}


/* ELF VA 0x0025cd4c | FUN_0035cd4c */

void FUN_0035cd4c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xf9;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x1d;
    *param_1 = *param_1 ^ 0x29270ddd;
  }
  return;
}


/* ELF VA 0x0025cda8 | FUN_0035cda8 */

void FUN_0035cda8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025cdb8 | FUN_0035cdb8 */

void FUN_0035cdb8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x61758d6140707fbc;
  local_40 = 0x23758d69484245bb;
  if (((DAT_00949f10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949f10), iVar2 != 0)) {
    FUN_0035cebc(&DAT_0094aca3,&local_40);
    __cxa_atexit(FUN_0035cf4c,&DAT_0094aca3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949f10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0025ce94 | FUN_0035ce94 */

void FUN_0035ce94(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x611df90529270ddd;
    *param_1 = *param_1 ^ 0x611df90529270ddd;
  }
  return;
}


/* ELF VA 0x0025cebc | FUN_0035cebc */

void FUN_0035cebc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0025cf4c | FUN_0035cf4c */

void FUN_0035cf4c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0025cf58 | FUN_0035cf58 */

void FUN_0035cf58(void)

{
  int iVar1;
  
  if (((DAT_00949f30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949f30), iVar1 != 0)) {
    DAT_00949f28 = 0x15ddaa24f471082;
    __cxa_atexit(FUN_0035d038,&DAT_00949f28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949f30);
    return;
  }
  return;
}


/* ELF VA 0x0025cfd8 | FUN_0035cfd8 */

void FUN_0035cfd8(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xbd;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x5d;
    *param_1 = *param_1 ^ 0x29297fe1;
  }
  return;
}


/* ELF VA 0x0025d038 | FUN_0035d038 */

void FUN_0035d038(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025d048 | FUN_0035d048 */

void FUN_0035d048(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3535daa24c610d80;
  local_40 = 0x335c9a7484c3787;
  local_30 = 0xe1;
  if (((DAT_00949f48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00949f48), iVar2 != 0)) {
    FUN_0035d160(&DAT_0094ace8,&local_40);
    __cxa_atexit(FUN_0035d1f8,&DAT_0094ace8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949f48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0025d12c | FUN_0035d12c */

void FUN_0035d12c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xe1;
    param_1[1] = param_1[1] ^ 0x415dbdcb29297fe1;
    *param_1 = *param_1 ^ 0x415dbdcb29297fe1;
  }
  return;
}


/* ELF VA 0x0025d160 | FUN_0035d160 */

void FUN_0035d160(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0025d1f8 | FUN_0035d1f8 */

void FUN_0035d1f8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0025d208 | FUN_0035d208 */

void FUN_0035d208(void)

{
  int iVar1;
  
  if (((DAT_00949f68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949f68), iVar1 != 0)) {
    DAT_00949f60 = 0x1d1208a535d0448;
    __cxa_atexit(FUN_0035d2e4,&DAT_00949f60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949f68);
    return;
  }
  return;
}


/* ELF VA 0x0025d288 | FUN_0035d288 */

void FUN_0035d288(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x47;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xd1;
    *param_1 = *param_1 ^ 0x35336b2b;
  }
  return;
}


/* ELF VA 0x0025d2e4 | FUN_0035d2e4 */

void FUN_0035d2e4(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025d2f4 | FUN_0035d2f4 */

void FUN_0035d2f4(void)

{
  int iVar1;
  
  if (((DAT_00949f80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949f80), iVar1 != 0)) {
    DAT_0094aa22 = 1;
    DAT_0094aa18 = 0x2cbe1797545b284d;
    DAT_0094aa20 = 0x6b73;
    __cxa_atexit(FUN_0035d3c0,&DAT_0094aa18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949f80);
    return;
  }
  return;
}


/* ELF VA 0x0025d378 | FUN_0035d378 */

void FUN_0035d378(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6b;
    *param_1 = *param_1 ^ 0x5fd147e335336b2b;
  }
  return;
}


/* ELF VA 0x0025d3c0 | FUN_0035d3c0 */

void FUN_0035d3c0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025d3d0 | FUN_0035d3d0 */

void FUN_0035d3d0(void)

{
  int iVar1;
  
  if (((DAT_00949fa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949fa0), iVar1 != 0)) {
    DAT_00949f98 = 0x1c3e4241359863e;
    __cxa_atexit(FUN_0035d4a8,&DAT_00949f98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949fa0);
    return;
  }
  return;
}


/* ELF VA 0x0025d450 | FUN_0035d450 */

void FUN_0035d450(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x83;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xc3;
    *param_1 = *param_1 ^ 0x7537e95d;
  }
  return;
}


/* ELF VA 0x0025d4a8 | FUN_0035d4a8 */

void FUN_0035d4a8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025d4b8 | FUN_0035d4b8 */

void FUN_0035d4b8(void)

{
  int iVar1;
  
  if (((DAT_00949fb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949fb8), iVar1 != 0)) {
    DAT_0094aa32 = 1;
    DAT_0094aa28 = 0x6eacd339145faa3b;
    DAT_0094aa30 = 0xe904;
    __cxa_atexit(FUN_0035d584,&DAT_0094aa28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949fb8);
    return;
  }
  return;
}


/* ELF VA 0x0025d53c | FUN_0035d53c */

void FUN_0035d53c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe9;
    *param_1 = *param_1 ^ 0x1dc3834d7537e95d;
  }
  return;
}


/* ELF VA 0x0025d584 | FUN_0035d584 */

void FUN_0035d584(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025d594 | FUN_0035d594 */

void FUN_0035d594(void)

{
  int iVar1;
  
  if (((DAT_00949fd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949fd8), iVar1 != 0)) {
    DAT_00949fd0 = 0x17d92e6fb030cae;
    __cxa_atexit(FUN_0035d670,&DAT_00949fd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949fd8);
    return;
  }
  return;
}


/* ELF VA 0x0025d614 | FUN_0035d614 */

void FUN_0035d614(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xf5;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x7d;
    *param_1 = *param_1 ^ 0x9d6d63cd;
  }
  return;
}


/* ELF VA 0x0025d670 | FUN_0035d670 */

void FUN_0035d670(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025d680 | FUN_0035d680 */

void FUN_0035d680(void)

{
  int iVar1;
  
  if (((DAT_00949ff0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00949ff0), iVar1 != 0)) {
    DAT_0094aaa8 = 0x3314a6fbfc0520ab;
    DAT_0094aab0 = 0x16d3ba8;
    __cxa_atexit(FUN_0035d758,&DAT_0094aaa8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00949ff0);
    return;
  }
  return;
}


/* ELF VA 0x0025d700 | FUN_0035d700 */

void FUN_0035d700(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 99;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x6d;
    *param_1 = *param_1 ^ 0x497df58f9d6d63cd;
  }
  return;
}


/* ELF VA 0x0025d758 | FUN_0035d758 */

void FUN_0035d758(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025d768 | FUN_0035d768 */

void FUN_0035d768(void)

{
  int iVar1;
  
  if (((DAT_0094a010 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a010), iVar1 != 0)) {
    DAT_0094a008 = 0x103d2a22b0fb8b8;
    __cxa_atexit(FUN_0035d844,&DAT_0094a008,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a010);
    return;
  }
  return;
}


/* ELF VA 0x0025d7e8 | FUN_0035d7e8 */

void FUN_0035d7e8(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xb5;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 3;
    *param_1 = *param_1 ^ 0x4d61d7db;
  }
  return;
}


/* ELF VA 0x0025d844 | FUN_0035d844 */

void FUN_0035d844(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025d854 | FUN_0035d854 */

void FUN_0035d854(void)

{
  int iVar1;
  
  if (((DAT_0094a028 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a028), iVar1 != 0)) {
    DAT_0094aab8 = 0xa56ae6bf2c0994bd;
    DAT_0094aac0 = 0x1618ebe;
    __cxa_atexit(FUN_0035d92c,&DAT_0094aab8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a028);
    return;
  }
  return;
}


/* ELF VA 0x0025d8d4 | FUN_0035d8d4 */

void FUN_0035d8d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd7;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x61;
    *param_1 = *param_1 ^ 0xdf03b5cb4d61d7db;
  }
  return;
}


/* ELF VA 0x0025d92c | FUN_0035d92c */

void FUN_0035d92c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025d93c | FUN_0035d93c */

void FUN_0035d93c(void)

{
  int iVar1;
  
  if (((DAT_0094a040 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a040), iVar1 != 0)) {
    DAT_00949364 = 0xf0921cf1;
    DAT_00949368 = 0x117;
    __cxa_atexit(FUN_0035da04,&DAT_00949364,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a040);
    return;
  }
  return;
}


/* ELF VA 0x0025d9c4 | FUN_0035d9c4 */

void FUN_0035d9c4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x17;
    *param_1 = *param_1 ^ 0x83f57d85;
  }
  return;
}


/* ELF VA 0x0025da04 | FUN_0035da04 */

void FUN_0035da04(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025da14 | FUN_0035da14 */

void FUN_0035da14(void)

{
  int iVar1;
  
  if (((DAT_0094a058 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a058), iVar1 != 0)) {
    DAT_0094a8c0 = 1;
    DAT_0094a8b8 = 0x3d5da87be19413e0;
    __cxa_atexit(FUN_0035dab8,&DAT_0094a8b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a058);
    return;
  }
  return;
}


/* ELF VA 0x0025da90 | FUN_0035da90 */

void FUN_0035da90(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x3d39cd1783f57d85;
  }
  return;
}


/* ELF VA 0x0025dab8 | FUN_0035dab8 */

void FUN_0035dab8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025dac4 | FUN_0035dac4 */

void FUN_0035dac4(void)

{
  int iVar1;
  
  if (((DAT_0094a070 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a070), iVar1 != 0)) {
    DAT_0094936c = 0x1c123ca5;
    DAT_00949370 = 0x1b5;
    __cxa_atexit(FUN_0035db8c,&DAT_0094936c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a070);
    return;
  }
  return;
}


/* ELF VA 0x0025db4c | FUN_0035db4c */

void FUN_0035db4c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
    *param_1 = *param_1 ^ 0x6f755dd1;
  }
  return;
}


/* ELF VA 0x0025db8c | FUN_0035db8c */

void FUN_0035db8c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025db9c | FUN_0035db9c */

void FUN_0035db9c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xdb5d32f81f141aa3;
  local_40 = 0xba7328e10a183cbf;
  if (((DAT_0094a088 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094a088), iVar2 != 0)) {
    FUN_0035dca0(&DAT_0094acb4,&local_40);
    __cxa_atexit(FUN_0035dd30,&DAT_0094acb4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a088);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0025dc78 | FUN_0035dc78 */

void FUN_0035dc78(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xdb3147b56f755dd1;
    *param_1 = *param_1 ^ 0xdb3147b56f755dd1;
  }
  return;
}


/* ELF VA 0x0025dca0 | FUN_0035dca0 */

void FUN_0035dca0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0025dd30 | FUN_0035dd30 */

void FUN_0035dd30(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0025dd3c | FUN_0035dd3c */

void FUN_0035dd3c(void)

{
  int iVar1;
  
  if (((DAT_0094a0a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a0a0), iVar1 != 0)) {
    DAT_00949374 = 0x3e50a4a5;
    DAT_00949378 = 0x101;
    __cxa_atexit(FUN_0035de00,&DAT_00949374,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a0a0);
    return;
  }
  return;
}


/* ELF VA 0x0025ddc4 | FUN_0035ddc4 */

void FUN_0035ddc4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 1;
    *param_1 = *param_1 ^ 0x4d37c5d1;
  }
  return;
}


/* ELF VA 0x0025de00 | FUN_0035de00 */

void FUN_0035de00(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025de10 | FUN_0035de10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035de10(void)

{
  int iVar1;
  
  if (((DAT_0094a0b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a0b8), iVar1 != 0)) {
    uRam000000000094abc8 = 0x13953357b68a3b4;
    _DAT_0094abc0 = 0x935117652460b5b9;
    __cxa_atexit(FUN_0035def4,&DAT_0094abc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a0b8);
    return;
  }
  return;
}


/* ELF VA 0x0025de84 | FUN_0035de84 */

void FUN_0035de84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 1;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 99;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x39;
    *param_1 = *param_1 ^ 0xc13963014d37c5d1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x4d37c5d1;
  }
  return;
}


/* ELF VA 0x0025def4 | FUN_0035def4 */

void FUN_0035def4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025df04 | FUN_0035df04 */

void FUN_0035df04(void)

{
  int iVar1;
  
  if (((DAT_0094a0d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a0d0), iVar1 != 0)) {
    DAT_0094937c = 0x5c30748d;
    DAT_00949380 = 0x137;
    __cxa_atexit(FUN_0035dfcc,&DAT_0094937c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a0d0);
    return;
  }
  return;
}


/* ELF VA 0x0025df8c | FUN_0035df8c */

void FUN_0035df8c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *param_1 = *param_1 ^ 0x2f5715f9;
  }
  return;
}


/* ELF VA 0x0025dfcc | FUN_0035dfcc */

void FUN_0035dfcc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025dfdc | FUN_0035dfdc */

void FUN_0035dfdc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x29b17103703170ab;
  local_40 = 0x5de92e5e4a1f6591;
  if (((DAT_0094a0e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094a0e8), iVar2 != 0)) {
    FUN_0035e0e0(&DAT_0094acc5,&local_40);
    __cxa_atexit(FUN_0035e170,&DAT_0094acc5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a0e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0025e0b8 | FUN_0035e0b8 */

void FUN_0035e0b8(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x298149372f5715f9;
    *param_1 = *param_1 ^ 0x298149372f5715f9;
  }
  return;
}


/* ELF VA 0x0025e0e0 | FUN_0035e0e0 */

void FUN_0035e0e0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0025e170 | FUN_0035e170 */

void FUN_0035e170(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0025e17c | FUN_0035e17c */

void FUN_0035e17c(void)

{
  int iVar1;
  
  if (((DAT_0094a100 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a100), iVar1 != 0)) {
    DAT_00949384 = 0x34bc12b3;
    DAT_00949388 = 0x1df;
    __cxa_atexit(FUN_0035e240,&DAT_00949384,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a100);
    return;
  }
  return;
}


/* ELF VA 0x0025e204 | FUN_0035e204 */

void FUN_0035e204(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdf;
    *param_1 = *param_1 ^ 0x47db73c7;
  }
  return;
}


/* ELF VA 0x0025e240 | FUN_0035e240 */

void FUN_0035e240(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025e250 | FUN_0035e250 */

void FUN_0035e250(void)

{
  int iVar1;
  
  if (((DAT_0094a118 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a118), iVar1 != 0)) {
    DAT_0094aa42 = 1;
    DAT_0094aa38 = 0x133253b62baf06a8;
    DAT_0094aa40 = 0x73bf;
    __cxa_atexit(FUN_0035e318,&DAT_0094aa38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a118);
    return;
  }
  return;
}


/* ELF VA 0x0025e2d4 | FUN_0035e2d4 */

void FUN_0035e2d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 199;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x73;
    *param_1 = *param_1 ^ 0x43573ddf47db73c7;
  }
  return;
}


/* ELF VA 0x0025e318 | FUN_0035e318 */

void FUN_0035e318(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025e328 | FUN_0035e328 */

void FUN_0035e328(void)

{
  int iVar1;
  
  if (((DAT_0094a130 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a130), iVar1 != 0)) {
    DAT_0094938c = 0x6ab88655;
    DAT_00949390 = 0x139;
    __cxa_atexit(FUN_0035e3f0,&DAT_0094938c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a130);
    return;
  }
  return;
}


/* ELF VA 0x0025e3b0 | FUN_0035e3b0 */

void FUN_0035e3b0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x39;
    *param_1 = *param_1 ^ 0x19dfe721;
  }
  return;
}


/* ELF VA 0x0025e3f0 | FUN_0035e3f0 */

void FUN_0035e3f0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025e400 | FUN_0035e400 */

void FUN_0035e400(void)

{
  int iVar1;
  
  if (((DAT_0094a148 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a148), iVar1 != 0)) {
    DAT_0094a8d0 = 1;
    DAT_0094a8c8 = 0x7b85555d77aa8853;
    __cxa_atexit(FUN_0035e4a4,&DAT_0094a8c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a148);
    return;
  }
  return;
}


/* ELF VA 0x0025e47c | FUN_0035e47c */

void FUN_0035e47c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x7bfd053919dfe721;
  }
  return;
}


/* ELF VA 0x0025e4a4 | FUN_0035e4a4 */

void FUN_0035e4a4(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025e4b0 | FUN_0035e4b0 */

void FUN_0035e4b0(void)

{
  int iVar1;
  
  if (((DAT_0094a160 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a160), iVar1 != 0)) {
    DAT_00949394 = 0x70bcc867;
    DAT_00949398 = 0x169;
    __cxa_atexit(FUN_0035e578,&DAT_00949394,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a160);
    return;
  }
  return;
}


/* ELF VA 0x0025e538 | FUN_0035e538 */

void FUN_0035e538(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x69;
    *param_1 = *param_1 ^ 0x3dba913;
  }
  return;
}


/* ELF VA 0x0025e578 | FUN_0035e578 */

void FUN_0035e578(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025e588 | FUN_0035e588 */

void FUN_0035e588(void)

{
  int iVar1;
  
  if (((DAT_0094a180 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a180), iVar1 != 0)) {
    DAT_0094aac8 = 0x54e461b6cb6db72;
    DAT_0094aad0 = 0x1dbd143;
    __cxa_atexit(FUN_0035e668,&DAT_0094aac8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a180);
    return;
  }
  return;
}


/* ELF VA 0x0025e610 | FUN_0035e610 */

void FUN_0035e610(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x13;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xa9;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xdb;
    *param_1 = *param_1 ^ 0x752f016903dba913;
  }
  return;
}


/* ELF VA 0x0025e668 | FUN_0035e668 */

void FUN_0035e668(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025e678 | FUN_0035e678 */

void FUN_0035e678(void)

{
  int iVar1;
  
  if (((DAT_0094a198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a198), iVar1 != 0)) {
    DAT_0094939c = 0x72baaa27;
    DAT_009493a0 = 0x11f;
    __cxa_atexit(FUN_0035e730,&DAT_0094939c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a198);
    return;
  }
  return;
}


/* ELF VA 0x0025e6f4 | FUN_0035e6f4 */

void FUN_0035e6f4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1f;
    *param_1 = *param_1 ^ 0x1ddcb53;
  }
  return;
}


/* ELF VA 0x0025e730 | FUN_0035e730 */

void FUN_0035e730(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025e740 | FUN_0035e740 */

void FUN_0035e740(void)

{
  int iVar1;
  
  if (((DAT_0094a1b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a1b0), iVar1 != 0)) {
    DAT_0094aad8 = 0x7e1fa35776b2a320;
    DAT_0094aae0 = 0x1ddbf2b;
    __cxa_atexit(FUN_0035e81c,&DAT_0094aad8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a1b0);
    return;
  }
  return;
}


/* ELF VA 0x0025e7c8 | FUN_0035e7c8 */

void FUN_0035e7c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x53;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcb;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xdd;
    *param_1 = *param_1 ^ 0x1b4bd31f01ddcb53;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x0025e81c | FUN_0035e81c */

void FUN_0035e81c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025e82c | FUN_0035e82c */

void FUN_0035e82c(void)

{
  int iVar1;
  
  if (((DAT_0094a1c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a1c8), iVar1 != 0)) {
    DAT_009493a4 = 0x2cb450c5;
    DAT_009493a8 = 0x1ff;
    __cxa_atexit(FUN_0035e8e4,&DAT_009493a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a1c8);
    return;
  }
  return;
}


/* ELF VA 0x0025e8a8 | FUN_0035e8a8 */

void FUN_0035e8a8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = ~(byte)param_1[1];
    *param_1 = *param_1 ^ 0x5fd331b1;
  }
  return;
}


/* ELF VA 0x0025e8e4 | FUN_0035e8e4 */

void FUN_0035e8e4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025e8f4 | FUN_0035e8f4 */

void FUN_0035e8f4(void)

{
  int iVar1;
  
  if (((DAT_0094a1e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a1e0), iVar1 != 0)) {
    DAT_0094a8e0 = 1;
    DAT_0094a8d8 = 0x1b4797873a8741d9;
    __cxa_atexit(FUN_0035e9a0,&DAT_0094a8d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a1e0);
    return;
  }
  return;
}


/* ELF VA 0x0025e978 | FUN_0035e978 */

void FUN_0035e978(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1b15e3ff5fd331b1;
  }
  return;
}


/* ELF VA 0x0025e9a0 | FUN_0035e9a0 */

void FUN_0035e9a0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025e9ac | FUN_0035e9ac */

void FUN_0035e9ac(void)

{
  int iVar1;
  
  if (((DAT_0094a1f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a1f8), iVar1 != 0)) {
    DAT_009493ac = 0x2c8ac6b5;
    DAT_009493b0 = 0x1a3;
    __cxa_atexit(FUN_0035ea68,&DAT_009493ac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a1f8);
    return;
  }
  return;
}


/* ELF VA 0x0025ea28 | FUN_0035ea28 */

void FUN_0035ea28(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *param_1 = *param_1 ^ 0x5feda7c1;
  }
  return;
}


/* ELF VA 0x0025ea68 | FUN_0035ea68 */

void FUN_0035ea68(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025ea78 | FUN_0035ea78 */

void FUN_0035ea78(void)

{
  int iVar1;
  
  if (((DAT_0094a210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a210), iVar1 != 0)) {
    DAT_0094a8f0 = 1;
    DAT_0094a8e8 = 0xf98a5ddb3ab9d7a9;
    __cxa_atexit(FUN_0035eb24,&DAT_0094a8e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a210);
    return;
  }
  return;
}


/* ELF VA 0x0025eafc | FUN_0035eafc */

void FUN_0035eafc(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xf9cd29a35feda7c1;
  }
  return;
}


/* ELF VA 0x0025eb24 | FUN_0035eb24 */

void FUN_0035eb24(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025eb30 | FUN_0035eb30 */

void FUN_0035eb30(void)

{
  int iVar1;
  
  if (((DAT_0094a228 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a228), iVar1 != 0)) {
    DAT_009493b4 = 0x24fcf453;
    DAT_009493b8 = 0x1c7;
    __cxa_atexit(FUN_0035ebe8,&DAT_009493b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a228);
    return;
  }
  return;
}


/* ELF VA 0x0025ebac | FUN_0035ebac */

void FUN_0035ebac(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 199;
    *param_1 = *param_1 ^ 0x579b9527;
  }
  return;
}


/* ELF VA 0x0025ebe8 | FUN_0035ebe8 */

void FUN_0035ebe8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025ebf8 | FUN_0035ebf8 */

void FUN_0035ebf8(void)

{
  int iVar1;
  
  if (((DAT_0094a240 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a240), iVar1 != 0)) {
    DAT_0094a900 = 1;
    DAT_0094a8f8 = 0xf4f0dbf32cfe54f;
    __cxa_atexit(FUN_0035eca4,&DAT_0094a8f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a240);
    return;
  }
  return;
}


/* ELF VA 0x0025ec7c | FUN_0035ec7c */

void FUN_0035ec7c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xf0d79c7579b9527;
  }
  return;
}


/* ELF VA 0x0025eca4 | FUN_0035eca4 */

void FUN_0035eca4(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025ecb0 | FUN_0035ecb0 */

void FUN_0035ecb0(void)

{
  int iVar1;
  
  if (((DAT_0094a258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a258), iVar1 != 0)) {
    DAT_009493bc = 0xdcfe18c9;
    DAT_009493c0 = 0x1c5;
    __cxa_atexit(FUN_0035ed6c,&DAT_009493bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a258);
    return;
  }
  return;
}


/* ELF VA 0x0025ed2c | FUN_0035ed2c */

void FUN_0035ed2c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc5;
    *param_1 = *param_1 ^ 0xaf9979bd;
  }
  return;
}


/* ELF VA 0x0025ed6c | FUN_0035ed6c */

void FUN_0035ed6c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025ed7c | FUN_0035ed7c */

void FUN_0035ed7c(void)

{
  int iVar1;
  
  if (((DAT_0094a270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a270), iVar1 != 0)) {
    DAT_0094a910 = 1;
    DAT_0094a908 = 0xaf14dbbdcacd09d5;
    __cxa_atexit(FUN_0035ee28,&DAT_0094a908,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a270);
    return;
  }
  return;
}


/* ELF VA 0x0025ee00 | FUN_0035ee00 */

void FUN_0035ee00(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xaf55afc5af9979bd;
  }
  return;
}


/* ELF VA 0x0025ee28 | FUN_0035ee28 */

void FUN_0035ee28(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025ee34 | FUN_0035ee34 */

void FUN_0035ee34(void)

{
  int iVar1;
  
  if (((DAT_0094a288 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a288), iVar1 != 0)) {
    DAT_009493c4 = 0x4ac658e5;
    DAT_009493c8 = 0x163;
    __cxa_atexit(FUN_0035eef0,&DAT_009493c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a288);
    return;
  }
  return;
}


/* ELF VA 0x0025eeb0 | FUN_0035eeb0 */

void FUN_0035eeb0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 99;
    *param_1 = *param_1 ^ 0x39a13991;
  }
  return;
}


/* ELF VA 0x0025eef0 | FUN_0035eef0 */

void FUN_0035eef0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025ef00 | FUN_0035ef00 */

void FUN_0035ef00(void)

{
  int iVar1;
  
  if (((DAT_0094a2a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a2a0), iVar1 != 0)) {
    DAT_009493cc = 0x6bd35df3;
    DAT_009493d0 = 0x163;
    __cxa_atexit(FUN_0035eef0,&DAT_009493cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a2a0);
    return;
  }
  return;
}


/* ELF VA 0x0025ef7c | FUN_0035ef7c */

void FUN_0035ef7c(void)

{
  int iVar1;
  
  if (((DAT_0094a2b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a2b8), iVar1 != 0)) {
    DAT_009493d4 = 0x7c181413;
    DAT_009493d8 = 0x1eb;
    __cxa_atexit(FUN_0035f038,&DAT_009493d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a2b8);
    return;
  }
  return;
}


/* ELF VA 0x0025eff8 | FUN_0035eff8 */

void FUN_0035eff8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *param_1 = *param_1 ^ 0xf7f7567;
  }
  return;
}


/* ELF VA 0x0025f038 | FUN_0035f038 */

void FUN_0035f038(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025f048 | FUN_0035f048 */

void FUN_0035f048(void)

{
  int iVar1;
  
  if (((DAT_0094a2d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a2d0), iVar1 != 0)) {
    DAT_009493dc = 0x480d1105;
    DAT_009493e0 = 0x1eb;
    __cxa_atexit(FUN_0035f038,&DAT_009493dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a2d0);
    return;
  }
  return;
}


/* ELF VA 0x0025f0c4 | FUN_0035f0c4 */

void FUN_0035f0c4(void)

{
  int iVar1;
  
  if (((DAT_0094a2e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a2e8), iVar1 != 0)) {
    DAT_009493e4 = 0x76e83ad7;
    DAT_009493e8 = 0x1c9;
    __cxa_atexit(FUN_0035f180,&DAT_009493e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a2e8);
    return;
  }
  return;
}


/* ELF VA 0x0025f140 | FUN_0035f140 */

void FUN_0035f140(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc9;
    *param_1 = *param_1 ^ 0x58f5ba3;
  }
  return;
}


/* ELF VA 0x0025f180 | FUN_0035f180 */

void FUN_0035f180(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025f190 | FUN_0035f190 */

void FUN_0035f190(void)

{
  int iVar1;
  
  if (((DAT_0094a300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a300), iVar1 != 0)) {
    DAT_009493ec = 0x47fd3fc1;
    DAT_009493f0 = 0x1c9;
    __cxa_atexit(FUN_0035f180,&DAT_009493ec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a300);
    return;
  }
  return;
}


/* ELF VA 0x0025f20c | FUN_0035f20c */

void FUN_0035f20c(void)

{
  int iVar1;
  
  if (((DAT_0094a318 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a318), iVar1 != 0)) {
    DAT_009493f4 = 0x2afa7881;
    DAT_009493f8 = 0x11b;
    __cxa_atexit(FUN_0035f2c8,&DAT_009493f4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a318);
    return;
  }
  return;
}


/* ELF VA 0x0025f288 | FUN_0035f288 */

void FUN_0035f288(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1b;
    *param_1 = *param_1 ^ 0x599d19f5;
  }
  return;
}


/* ELF VA 0x0025f2c8 | FUN_0035f2c8 */

void FUN_0035f2c8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025f2d8 | FUN_0035f2d8 */

void FUN_0035f2d8(void)

{
  int iVar1;
  
  if (((DAT_0094a330 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a330), iVar1 != 0)) {
    DAT_009493fc = 0x18ef7d97;
    DAT_00949400 = 0x11b;
    __cxa_atexit(FUN_0035f2c8,&DAT_009493fc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a330);
    return;
  }
  return;
}


/* ELF VA 0x0025f354 | FUN_0035f354 */

void FUN_0035f354(void)

{
  int iVar1;
  
  if (((DAT_0094a348 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a348), iVar1 != 0)) {
    DAT_00949404 = 0xbc86ccdf;
    DAT_00949408 = 0x1e3;
    __cxa_atexit(FUN_0035f40c,&DAT_00949404,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a348);
    return;
  }
  return;
}


/* ELF VA 0x0025f3d0 | FUN_0035f3d0 */

void FUN_0035f3d0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *param_1 = *param_1 ^ 0xcfe1adab;
  }
  return;
}


/* ELF VA 0x0025f40c | FUN_0035f40c */

void FUN_0035f40c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025f41c | FUN_0035f41c */

void FUN_0035f41c(void)

{
  int iVar1;
  
  if (((DAT_0094a360 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a360), iVar1 != 0)) {
    DAT_009491e8 = 1;
    DAT_009491e4 = 0xcfb3cac9;
    __cxa_atexit(FUN_0035f4c8,&DAT_009491e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a360);
    return;
  }
  return;
}


/* ELF VA 0x0025f498 | FUN_0035f498 */

void FUN_0035f498(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xcfe1adab;
  }
  return;
}


/* ELF VA 0x0025f4c8 | FUN_0035f4c8 */

void FUN_0035f4c8(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}

