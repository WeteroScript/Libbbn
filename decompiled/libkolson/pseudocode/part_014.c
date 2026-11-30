/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0025f4d4 | FUN_0035f4d4 */

void FUN_0035f4d4(void)

{
  int iVar1;
  
  if (((DAT_0094a378 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a378), iVar1 != 0)) {
    DAT_0094940c = 0x9a988457;
    DAT_00949410 = 0x1d7;
    __cxa_atexit(FUN_0035f590,&DAT_0094940c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a378);
    return;
  }
  return;
}


/* ELF VA 0x0025f550 | FUN_0035f550 */

void FUN_0035f550(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd7;
    *param_1 = *param_1 ^ 0xe9ffe523;
  }
  return;
}


/* ELF VA 0x0025f590 | FUN_0035f590 */

void FUN_0035f590(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025f5a0 | FUN_0035f5a0 */

void FUN_0035f5a0(void)

{
  int iVar1;
  
  if (((DAT_0094a390 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a390), iVar1 != 0)) {
    DAT_009491f0 = 1;
    DAT_009491ec = 0xe9b88241;
    __cxa_atexit(FUN_0035f64c,&DAT_009491ec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a390);
    return;
  }
  return;
}


/* ELF VA 0x0025f61c | FUN_0035f61c */

void FUN_0035f61c(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xe9ffe523;
  }
  return;
}


/* ELF VA 0x0025f64c | FUN_0035f64c */

void FUN_0035f64c(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025f658 | FUN_0035f658 */

void FUN_0035f658(void)

{
  int iVar1;
  
  if (((DAT_0094a3a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a3a8), iVar1 != 0)) {
    DAT_00949414 = 0xb85e5c2b;
    DAT_00949418 = 0x157;
    __cxa_atexit(FUN_0035f714,&DAT_00949414,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a3a8);
    return;
  }
  return;
}


/* ELF VA 0x0025f6d4 | FUN_0035f6d4 */

void FUN_0035f6d4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x57;
    *param_1 = *param_1 ^ 0xcb393d5f;
  }
  return;
}


/* ELF VA 0x0025f714 | FUN_0035f714 */

void FUN_0035f714(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025f724 | FUN_0035f724 */

void FUN_0035f724(void)

{
  int iVar1;
  
  if (((DAT_0094a3c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a3c0), iVar1 != 0)) {
    DAT_009491f8 = 1;
    DAT_009491f4 = 0xcb7b5a3d;
    __cxa_atexit(FUN_0035f7d0,&DAT_009491f4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a3c0);
    return;
  }
  return;
}


/* ELF VA 0x0025f7a0 | FUN_0035f7a0 */

void FUN_0035f7a0(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xcb393d5f;
  }
  return;
}


/* ELF VA 0x0025f7d0 | FUN_0035f7d0 */

void FUN_0035f7d0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025f7dc | FUN_0035f7dc */

void FUN_0035f7dc(void)

{
  int iVar1;
  
  if (((DAT_0094a3d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a3d8), iVar1 != 0)) {
    DAT_0094941c = 0x1c4a6ecf;
    DAT_00949420 = 0x1e3;
    __cxa_atexit(FUN_0035f894,&DAT_0094941c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a3d8);
    return;
  }
  return;
}


/* ELF VA 0x0025f858 | FUN_0035f858 */

void FUN_0035f858(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *param_1 = *param_1 ^ 0x6f2d0fbb;
  }
  return;
}


/* ELF VA 0x0025f894 | FUN_0035f894 */

void FUN_0035f894(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025f8a4 | FUN_0035f8a4 */

void FUN_0035f8a4(void)

{
  int iVar1;
  
  if (((DAT_0094a3f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a3f0), iVar1 != 0)) {
    DAT_00949200 = 1;
    DAT_009491fc = 0x6f6c68d9;
    __cxa_atexit(FUN_0035f950,&DAT_009491fc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a3f0);
    return;
  }
  return;
}


/* ELF VA 0x0025f920 | FUN_0035f920 */

void FUN_0035f920(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x6f2d0fbb;
  }
  return;
}


/* ELF VA 0x0025f950 | FUN_0035f950 */

void FUN_0035f950(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025f95c | FUN_0035f95c */

void FUN_0035f95c(void)

{
  int iVar1;
  
  if (((DAT_0094a408 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a408), iVar1 != 0)) {
    DAT_00949424 = 0xe838903d;
    DAT_00949428 = 0x181;
    __cxa_atexit(FUN_0035fa14,&DAT_00949424,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a408);
    return;
  }
  return;
}


/* ELF VA 0x0025f9d8 | FUN_0035f9d8 */

void FUN_0035f9d8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x81;
    *param_1 = *param_1 ^ 0x9b5ff149;
  }
  return;
}


/* ELF VA 0x0025fa14 | FUN_0035fa14 */

void FUN_0035fa14(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025fa24 | FUN_0035fa24 */

void FUN_0035fa24(void)

{
  int iVar1;
  
  if (((DAT_0094a420 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a420), iVar1 != 0)) {
    DAT_00949208 = 1;
    DAT_00949204 = 0x9b0d8121;
    __cxa_atexit(FUN_0035fad0,&DAT_00949204,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a420);
    return;
  }
  return;
}


/* ELF VA 0x0025faa0 | FUN_0035faa0 */

void FUN_0035faa0(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x9b5ff149;
  }
  return;
}


/* ELF VA 0x0025fad0 | FUN_0035fad0 */

void FUN_0035fad0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025fadc | FUN_0035fadc */

void FUN_0035fadc(void)

{
  int iVar1;
  
  if (((DAT_0094a438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a438), iVar1 != 0)) {
    DAT_0094942c = 0x286038f7;
    DAT_00949430 = 0x1eb;
    __cxa_atexit(FUN_0035fb98,&DAT_0094942c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a438);
    return;
  }
  return;
}


/* ELF VA 0x0025fb58 | FUN_0035fb58 */

void FUN_0035fb58(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *param_1 = *param_1 ^ 0x5b075983;
  }
  return;
}


/* ELF VA 0x0025fb98 | FUN_0035fb98 */

void FUN_0035fb98(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025fba8 | FUN_0035fba8 */

void FUN_0035fba8(void)

{
  int iVar1;
  
  if (((DAT_0094a450 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a450), iVar1 != 0)) {
    DAT_00949210 = 1;
    DAT_0094920c = 0x5b4029eb;
    __cxa_atexit(FUN_0035fc54,&DAT_0094920c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a450);
    return;
  }
  return;
}


/* ELF VA 0x0025fc24 | FUN_0035fc24 */

void FUN_0035fc24(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x5b075983;
  }
  return;
}


/* ELF VA 0x0025fc54 | FUN_0035fc54 */

void FUN_0035fc54(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025fc60 | FUN_0035fc60 */

void FUN_0035fc60(void)

{
  int iVar1;
  
  if (((DAT_0094a468 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a468), iVar1 != 0)) {
    DAT_00949434 = 0x36e64817;
    DAT_00949438 = 0x141;
    __cxa_atexit(FUN_0035fd1c,&DAT_00949434,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a468);
    return;
  }
  return;
}


/* ELF VA 0x0025fcdc | FUN_0035fcdc */

void FUN_0035fcdc(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x41;
    *param_1 = *param_1 ^ 0x45812963;
  }
  return;
}


/* ELF VA 0x0025fd1c | FUN_0035fd1c */

void FUN_0035fd1c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025fd2c | FUN_0035fd2c */

void FUN_0035fd2c(void)

{
  int iVar1;
  
  if (((DAT_0094a480 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a480), iVar1 != 0)) {
    DAT_00949218 = 1;
    DAT_00949214 = 0x45c3590b;
    __cxa_atexit(FUN_0035fdd8,&DAT_00949214,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a480);
    return;
  }
  return;
}


/* ELF VA 0x0025fda8 | FUN_0035fda8 */

void FUN_0035fda8(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x45812963;
  }
  return;
}


/* ELF VA 0x0025fdd8 | FUN_0035fdd8 */

void FUN_0035fdd8(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025fde4 | FUN_0035fde4 */

void FUN_0035fde4(void)

{
  int iVar1;
  
  if (((DAT_0094a498 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a498), iVar1 != 0)) {
    DAT_0094943c = 0x783aa483;
    DAT_00949440 = 399;
    __cxa_atexit(FUN_00305820,&DAT_0094943c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a498);
    return;
  }
  return;
}


/* ELF VA 0x0025fe60 | FUN_0035fe60 */

void FUN_0035fe60(void)

{
  int iVar1;
  
  if (((DAT_0094a4b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a4b0), iVar1 != 0)) {
    DAT_00949220 = 1;
    DAT_0094921c = 0xb1cb59f;
    __cxa_atexit(FUN_0035ff0c,&DAT_0094921c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a4b0);
    return;
  }
  return;
}


/* ELF VA 0x0025fedc | FUN_0035fedc */

void FUN_0035fedc(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xb5dc5f7;
  }
  return;
}


/* ELF VA 0x0025ff0c | FUN_0035ff0c */

void FUN_0035ff0c(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025ff18 | FUN_0035ff18 */

void FUN_0035ff18(void)

{
  int iVar1;
  
  if (((DAT_0094a4c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a4c8), iVar1 != 0)) {
    DAT_00949444 = 0xefed0dd;
    DAT_00949448 = 0x1bf;
    __cxa_atexit(FUN_0035ffd0,&DAT_00949444,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a4c8);
    return;
  }
  return;
}


/* ELF VA 0x0025ff94 | FUN_0035ff94 */

void FUN_0035ff94(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbf;
    *param_1 = *param_1 ^ 0x7d99b1a9;
  }
  return;
}


/* ELF VA 0x0025ffd0 | FUN_0035ffd0 */

void FUN_0035ffd0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0025ffe0 | FUN_0035ffe0 */

void FUN_0035ffe0(void)

{
  int iVar1;
  
  if (((DAT_0094a4e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a4e0), iVar1 != 0)) {
    DAT_00949228 = 1;
    DAT_00949224 = 0x7dcbc3c8;
    __cxa_atexit(FUN_0036008c,&DAT_00949224,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a4e0);
    return;
  }
  return;
}


/* ELF VA 0x0026005c | FUN_0036005c */

void FUN_0036005c(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x7d99b1a9;
  }
  return;
}


/* ELF VA 0x0026008c | FUN_0036008c */

void FUN_0036008c(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00260098 | FUN_00360098 */

void FUN_00360098(void)

{
  int iVar1;
  
  if (((DAT_0094a4f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a4f8), iVar1 != 0)) {
    DAT_0094944c = 0x2aacda1f;
    DAT_00949450 = 0x16d;
    __cxa_atexit(FUN_00360154,&DAT_0094944c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a4f8);
    return;
  }
  return;
}


/* ELF VA 0x00260114 | FUN_00360114 */

void FUN_00360114(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6d;
    *param_1 = *param_1 ^ 0x59cbbb6b;
  }
  return;
}


/* ELF VA 0x00260154 | FUN_00360154 */

void FUN_00360154(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00260164 | FUN_00360164 */

void FUN_00360164(void)

{
  int iVar1;
  
  if (((DAT_0094a510 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a510), iVar1 != 0)) {
    DAT_00949230 = 1;
    DAT_0094922c = 0x598cc90a;
    __cxa_atexit(FUN_00360210,&DAT_0094922c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a510);
    return;
  }
  return;
}


/* ELF VA 0x002601e0 | FUN_003601e0 */

void FUN_003601e0(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x59cbbb6b;
  }
  return;
}


/* ELF VA 0x00260210 | FUN_00360210 */

void FUN_00360210(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0026021c | FUN_0036021c */

void FUN_0036021c(void)

{
  int iVar1;
  
  if (((DAT_0094a528 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a528), iVar1 != 0)) {
    DAT_00949454 = 0xba8278f9;
    DAT_00949458 = 0x1d9;
    __cxa_atexit(FUN_003602d8,&DAT_00949454,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a528);
    return;
  }
  return;
}


/* ELF VA 0x00260298 | FUN_00360298 */

void FUN_00360298(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd9;
    *param_1 = *param_1 ^ 0xc9e5198d;
  }
  return;
}


/* ELF VA 0x002602d8 | FUN_003602d8 */

void FUN_003602d8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002602e8 | FUN_003602e8 */

void FUN_003602e8(void)

{
  int iVar1;
  
  if (((DAT_0094a540 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a540), iVar1 != 0)) {
    DAT_00949238 = 1;
    DAT_00949234 = 0xc9a76bec;
    __cxa_atexit(FUN_00360394,&DAT_00949234,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a540);
    return;
  }
  return;
}


/* ELF VA 0x00260364 | FUN_00360364 */

void FUN_00360364(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xc9e5198d;
  }
  return;
}


/* ELF VA 0x00260394 | FUN_00360394 */

void FUN_00360394(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002603a0 | FUN_003603a0 */

void FUN_003603a0(void)

{
  int iVar1;
  
  if (((DAT_0094a558 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a558), iVar1 != 0)) {
    DAT_0094945c = 0x3a86facd;
    DAT_00949460 = 0x1ef;
    __cxa_atexit(FUN_00360458,&DAT_0094945c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a558);
    return;
  }
  return;
}


/* ELF VA 0x0026041c | FUN_0036041c */

void FUN_0036041c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xef;
    *param_1 = *param_1 ^ 0x49e19bb9;
  }
  return;
}


/* ELF VA 0x00260458 | FUN_00360458 */

void FUN_00360458(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00260468 | FUN_00360468 */

void FUN_00360468(void)

{
  int iVar1;
  
  if (((DAT_0094a570 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a570), iVar1 != 0)) {
    DAT_00949240 = 1;
    DAT_0094923c = 0x49a0e9d8;
    __cxa_atexit(FUN_00360514,&DAT_0094923c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a570);
    return;
  }
  return;
}


/* ELF VA 0x002604e4 | FUN_003604e4 */

void FUN_003604e4(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x49e19bb9;
  }
  return;
}


/* ELF VA 0x00260514 | FUN_00360514 */

void FUN_00360514(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00260520 | FUN_00360520 */

void FUN_00360520(void)

{
  int iVar1;
  
  if (((DAT_0094a588 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a588), iVar1 != 0)) {
    DAT_00949464 = 0x4e1ee689;
    DAT_00949468 = 0x173;
    __cxa_atexit(FUN_003605dc,&DAT_00949464,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a588);
    return;
  }
  return;
}


/* ELF VA 0x0026059c | FUN_0036059c */

void FUN_0036059c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x73;
    *param_1 = *param_1 ^ 0x3d7987fd;
  }
  return;
}


/* ELF VA 0x002605dc | FUN_003605dc */

void FUN_003605dc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002605ec | FUN_003605ec */

void FUN_003605ec(void)

{
  int iVar1;
  
  if (((DAT_0094a5a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a5a0), iVar1 != 0)) {
    DAT_009494aa = 1;
    DAT_009494a4 = 0x5a3bf59c;
    DAT_009494a8 = 0x9521;
    __cxa_atexit(FUN_00305e60,&DAT_009494a4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a5a0);
    return;
  }
  return;
}


/* ELF VA 0x00260670 | FUN_00360670 */

void FUN_00360670(void)

{
  int iVar1;
  
  if (((DAT_0094a5b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a5b8), iVar1 != 0)) {
    DAT_0094946c = 0xc016deed;
    DAT_00949470 = 0x1c7;
    __cxa_atexit(FUN_00305f34,&DAT_0094946c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a5b8);
    return;
  }
  return;
}


/* ELF VA 0x002606ec | FUN_003606ec */

void FUN_003606ec(void)

{
  int iVar1;
  
  if (((DAT_0094a5d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a5d0), iVar1 != 0)) {
    DAT_009494b2 = 1;
    DAT_009494ac = 0xd433cdf8;
    DAT_009494b0 = 0x4980;
    __cxa_atexit(FUN_003607bc,&DAT_009494ac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a5d0);
    return;
  }
  return;
}


/* ELF VA 0x00260770 | FUN_00360770 */

void FUN_00360770(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x49;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 199;
    *param_1 = *param_1 ^ 0xb371bf99;
  }
  return;
}


/* ELF VA 0x002607bc | FUN_003607bc */

void FUN_003607bc(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002607cc | FUN_003607cc */

void FUN_003607cc(void)

{
  int iVar1;
  
  if (((DAT_0094a5e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a5e8), iVar1 != 0)) {
    DAT_00949474 = 0x8c0422e1;
    DAT_00949478 = 0x195;
    __cxa_atexit(FUN_00360888,&DAT_00949474,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a5e8);
    return;
  }
  return;
}


/* ELF VA 0x00260848 | FUN_00360848 */

void FUN_00360848(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x95;
    *param_1 = *param_1 ^ 0xff634395;
  }
  return;
}


/* ELF VA 0x00260888 | FUN_00360888 */

void FUN_00360888(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00260898 | FUN_00360898 */

void FUN_00360898(void)

{
  int iVar1;
  
  if (((DAT_0094a600 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a600), iVar1 != 0)) {
    DAT_009494ba = 1;
    DAT_009494b4 = 0x982131f4;
    DAT_009494b8 = 0xcbd7;
    __cxa_atexit(FUN_0036096c,&DAT_009494b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a600);
    return;
  }
  return;
}


/* ELF VA 0x0026091c | FUN_0036091c */

void FUN_0036091c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x95;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xcb;
    *param_1 = *param_1 ^ 0xff634395;
  }
  return;
}


/* ELF VA 0x0026096c | FUN_0036096c */

void FUN_0036096c(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0026097c | FUN_0036097c */

void FUN_0036097c(void)

{
  int iVar1;
  
  if (((DAT_0094a618 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a618), iVar1 != 0)) {
    DAT_0094947c = 0x382aded5;
    DAT_00949480 = 0x149;
    __cxa_atexit(FUN_00360a38,&DAT_0094947c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a618);
    return;
  }
  return;
}


/* ELF VA 0x002609f8 | FUN_003609f8 */

void FUN_003609f8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x49;
    *param_1 = *param_1 ^ 0x4b4dbfa1;
  }
  return;
}


/* ELF VA 0x00260a38 | FUN_00360a38 */

void FUN_00360a38(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00260a48 | FUN_00360a48 */

void FUN_00360a48(void)

{
  int iVar1;
  
  if (((DAT_0094a630 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a630), iVar1 != 0)) {
    DAT_009494c2 = 1;
    DAT_009494bc = 0x2c0fcdc0;
    DAT_009494c0 = 0xef08;
    __cxa_atexit(FUN_00360b18,&DAT_009494bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a630);
    return;
  }
  return;
}


/* ELF VA 0x00260acc | FUN_00360acc */

void FUN_00360acc(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x49;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xef;
    *param_1 = *param_1 ^ 0x4b4dbfa1;
  }
  return;
}


/* ELF VA 0x00260b18 | FUN_00360b18 */

void FUN_00360b18(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00260b28 | FUN_00360b28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00360b28(void)

{
  int iVar1;
  
  if (((DAT_0094a648 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a648), iVar1 != 0)) {
    uRam000000000094abd8 = 0x1f3c30a604f5c5b;
    _DAT_0094abd0 = 0x6fbad4086c505279;
    __cxa_atexit(FUN_00360c14,&DAT_0094abd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a648);
    return;
  }
  return;
}


/* ELF VA 0x00260ba4 | FUN_00360ba4 */

void FUN_00360ba4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x6f;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xb1;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xf3;
    *param_1 = *param_1 ^ 0x1f3b16f0d3d333d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xd3d333d;
  }
  return;
}


/* ELF VA 0x00260c14 | FUN_00360c14 */

void FUN_00360c14(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00260c24 | FUN_00360c24 */

void FUN_00360c24(void)

{
  int iVar1;
  
  if (((DAT_0094a660 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a660), iVar1 != 0)) {
    DAT_0094a920 = 1;
    DAT_0094a918 = 0x197d4036f5c5d58;
    __cxa_atexit(FUN_00360cd0,&DAT_0094a918,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a660);
    return;
  }
  return;
}


/* ELF VA 0x00260ca8 | FUN_00360ca8 */

void FUN_00360ca8(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1f3b16f0d3d333d;
  }
  return;
}


/* ELF VA 0x00260cd0 | FUN_00360cd0 */

void FUN_00360cd0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00260cdc | FUN_00360cdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00360cdc(void)

{
  int iVar1;
  
  if (((DAT_0094a678 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a678), iVar1 != 0)) {
    uRam000000000094abe8 = 0x19747ce8081a657;
    _DAT_0094abe0 = 0x39de50cc8c9ea875;
    __cxa_atexit(FUN_00360dcc,&DAT_0094abe0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a678);
    return;
  }
  return;
}


/* ELF VA 0x00260d58 | FUN_00360d58 */

void FUN_00360d58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xab;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x35;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x97;
    *param_1 = *param_1 ^ 0x579735abedf3c931;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xedf3c931;
  }
  return;
}


/* ELF VA 0x00260dcc | FUN_00360dcc */

void FUN_00360dcc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00260ddc | FUN_00360ddc */

void FUN_00360ddc(void)

{
  int iVar1;
  
  if (((DAT_0094a690 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a690), iVar1 != 0)) {
    DAT_0094aa52 = 1;
    DAT_0094aa48 = 0x3bf656f8999da677;
    DAT_0094aa50 = 0xc954;
    __cxa_atexit(FUN_00360eb0,&DAT_0094aa48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a690);
    return;
  }
  return;
}


/* ELF VA 0x00260e68 | FUN_00360e68 */

void FUN_00360e68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xc9;
    *param_1 = *param_1 ^ 0x579735abedf3c931;
  }
  return;
}


/* ELF VA 0x00260eb0 | FUN_00360eb0 */

void FUN_00360eb0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00260ec0 | FUN_00360ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00360ec0(void)

{
  int iVar1;
  
  if (((DAT_0094a6a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a6a8), iVar1 != 0)) {
    uRam000000000094abf8 = 0x109a12e327d7e3d;
    _DAT_0094abf0 = 0x2b40b62c3e62701f;
    __cxa_atexit(FUN_00360fb0,&DAT_0094abf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a6a8);
    return;
  }
  return;
}


/* ELF VA 0x00260f3c | FUN_00360f3c */

void FUN_00360f3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x4b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xd3;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 9;
    *param_1 = *param_1 ^ 0x4509d34b5f0f115b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5f0f115b;
  }
  return;
}


/* ELF VA 0x00260fb0 | FUN_00360fb0 */

void FUN_00360fb0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00260fc0 | FUN_00360fc0 */

void FUN_00360fc0(void)

{
  int iVar1;
  
  if (((DAT_0094a6c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a6c0), iVar1 != 0)) {
    DAT_0094a930 = 1;
    DAT_0094a928 = 0x456ab6183a697817;
    __cxa_atexit(FUN_0036106c,&DAT_0094a928,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a6c0);
    return;
  }
  return;
}


/* ELF VA 0x00261044 | FUN_00361044 */

void FUN_00361044(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x4509d34b5f0f115b;
  }
  return;
}


/* ELF VA 0x0026106c | FUN_0036106c */

void FUN_0036106c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00261078 | FUN_00361078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00361078(void)

{
  int iVar1;
  
  if (((DAT_0094a6d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a6d8), iVar1 != 0)) {
    uRam000000000094ac08 = 0x1f1012ad431647f;
    _DAT_0094ac00 = 0xa1b81628d82e6a5d;
    __cxa_atexit(FUN_00361164,&DAT_0094ac00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a6d8);
    return;
  }
  return;
}


/* ELF VA 0x002610f4 | FUN_003610f4 */

void FUN_003610f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x4f;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x73;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xf1;
    *param_1 = *param_1 ^ 0xcff1734fb9430b19;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb9430b19;
  }
  return;
}


/* ELF VA 0x00261164 | FUN_00361164 */

void FUN_00361164(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00261174 | FUN_00361174 */

void FUN_00361174(void)

{
  int iVar1;
  
  if (((DAT_0094a6f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a6f0), iVar1 != 0)) {
    DAT_0094aa62 = 1;
    DAT_0094aa58 = 0xaa94031cdc30624b;
    DAT_0094aa60 = 0xb7d;
    __cxa_atexit(FUN_00361248,&DAT_0094aa58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a6f0);
    return;
  }
  return;
}


/* ELF VA 0x00261200 | FUN_00361200 */

void FUN_00361200(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x19;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb;
    *param_1 = *param_1 ^ 0xcff1734fb9430b19;
  }
  return;
}


/* ELF VA 0x00261248 | FUN_00361248 */

void FUN_00361248(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00261258 | FUN_00361258 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00361258(void)

{
  int iVar1;
  
  if (((DAT_0094a708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a708), iVar1 != 0)) {
    uRam000000000094ac18 = 0x1371d5054477a15;
    _DAT_0094ac10 = 0x677e0a5258587437;
    __cxa_atexit(FUN_00361348,&DAT_0094ac10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a708);
    return;
  }
  return;
}


/* ELF VA 0x002612d4 | FUN_003612d4 */

void FUN_003612d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x35;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x6f;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x37;
    *param_1 = *param_1 ^ 0x9376f3539351573;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x39351573;
  }
  return;
}


/* ELF VA 0x00261348 | FUN_00361348 */

void FUN_00361348(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00261358 | FUN_00361358 */

void FUN_00361358(void)

{
  int iVar1;
  
  if (((DAT_0094a728 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a728), iVar1 != 0)) {
    DAT_0094a720 = 0x137185a5d547d20;
    __cxa_atexit(FUN_00361438,&DAT_0094a720,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a728);
    return;
  }
  return;
}


/* ELF VA 0x002613d8 | FUN_003613d8 */

void FUN_003613d8(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x35;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x6f;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x37;
    *param_1 = *param_1 ^ 0x39351573;
  }
  return;
}


/* ELF VA 0x00261438 | FUN_00361438 */

void FUN_00361438(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00261448 | FUN_00361448 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00361448(void)

{
  int iVar1;
  
  if (((DAT_0094a740 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a740), iVar1 != 0)) {
    uRam000000000094ac28 = 0x101d1c27057e44f;
    _DAT_0094ac20 = 0x7d48c6c07c48ea6d;
    __cxa_atexit(FUN_00361534,&DAT_0094ac20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a740);
    return;
  }
  return;
}


/* ELF VA 0x002614c4 | FUN_003614c4 */

void FUN_003614c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xa7;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa3;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 1;
    *param_1 = *param_1 ^ 0x1301a3a71d258b29;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1d258b29;
  }
  return;
}


/* ELF VA 0x00261534 | FUN_00361534 */

void FUN_00361534(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00261544 | FUN_00361544 */

void FUN_00361544(void)

{
  int iVar1;
  
  if (((DAT_0094a758 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a758), iVar1 != 0)) {
    DAT_0094ab04 = 1;
    DAT_0094aaf8 = 0x7f40d4c87944e37a;
    DAT_0094ab00 = 0x1d44e359;
    __cxa_atexit(FUN_00361618,&DAT_0094aaf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a758);
    return;
  }
  return;
}


/* ELF VA 0x002615d4 | FUN_003615d4 */

void FUN_003615d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x1301a3a71d258b29;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1d258b29;
  }
  return;
}


/* ELF VA 0x00261618 | FUN_00361618 */

void FUN_00361618(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00261628 | FUN_00361628 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00361628(void)

{
  int iVar1;
  
  if (((DAT_0094a770 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a770), iVar1 != 0)) {
    uRam000000000094ac38 = 0x11b4ffc38f92097;
    _DAT_0094ac30 = 0x4f5258fe34e62eb5;
    __cxa_atexit(FUN_00361714,&DAT_0094ac30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a770);
    return;
  }
  return;
}


/* ELF VA 0x002616a4 | FUN_003616a4 */

void FUN_003616a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x99;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x3d;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x1b;
    *param_1 = *param_1 ^ 0x211b3d99558b4ff1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x558b4ff1;
  }
  return;
}


/* ELF VA 0x00261714 | FUN_00361714 */

void FUN_00361714(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00261724 | FUN_00361724 */

void FUN_00361724(void)

{
  int iVar1;
  
  if (((DAT_0094a788 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a788), iVar1 != 0)) {
    DAT_0094a990 = 0x1f1;
    DAT_0094a988 = 0x736259f617e72092;
    __cxa_atexit(FUN_003617dc,&DAT_0094a988,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a788);
    return;
  }
  return;
}


/* ELF VA 0x002617a8 | FUN_003617a8 */

void FUN_003617a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf1;
    *param_1 = *param_1 ^ 0x211b3d99558b4ff1;
  }
  return;
}


/* ELF VA 0x002617dc | FUN_003617dc */

void FUN_003617dc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002617ec | FUN_003617ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003617ec(void)

{
  int iVar1;
  
  if (((DAT_0094a7a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a7a0), iVar1 != 0)) {
    uRam000000000094ac48 = 0x1bbfb70a2bf3851;
    _DAT_0094ac40 = 0xd5f2ec72aea03673;
    __cxa_atexit(FUN_003618d8,&DAT_0094ac40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a7a0);
    return;
  }
  return;
}


/* ELF VA 0x00261868 | FUN_00361868 */

void FUN_00361868(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x15;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x89;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xbb;
    *param_1 = *param_1 ^ 0xbbbb8915cfcd5737;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xcfcd5737;
  }
  return;
}


/* ELF VA 0x002618d8 | FUN_003618d8 */

void FUN_003618d8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002618e8 | FUN_003618e8 */

void FUN_003618e8(void)

{
  int iVar1;
  
  if (((DAT_0094a7b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a7b8), iVar1 != 0)) {
    DAT_0094a9a0 = 0x137;
    DAT_0094a998 = 0xfcc2ed7a8da13854;
    __cxa_atexit(FUN_003619a4,&DAT_0094a998,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a7b8);
    return;
  }
  return;
}


/* ELF VA 0x0026196c | FUN_0036196c */

void FUN_0036196c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *param_1 = *param_1 ^ 0xbbbb8915cfcd5737;
  }
  return;
}


/* ELF VA 0x002619a4 | FUN_003619a4 */

void FUN_003619a4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002619b4 | FUN_003619b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003619b4(void)

{
  int iVar1;
  
  if (((DAT_0094a7d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a7d0), iVar1 != 0)) {
    uRam000000000094ac58 = 0x165d5ec30ab3e85;
    _DAT_0094ac50 = 0x192cc2ee3cb430a7;
    __cxa_atexit(FUN_00361aa4,&DAT_0094ac50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a7d0);
    return;
  }
  return;
}


/* ELF VA 0x00261a30 | FUN_00361a30 */

void FUN_00361a30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x89;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa7;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x65;
    *param_1 = *param_1 ^ 0x7765a7895dd951e3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5dd951e3;
  }
  return;
}


/* ELF VA 0x00261aa4 | FUN_00361aa4 */

void FUN_00361aa4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00261ab4 | FUN_00361ab4 */

void FUN_00361ab4(void)

{
  int iVar1;
  
  if (((DAT_0094a7e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a7e8), iVar1 != 0)) {
    DAT_0094a9b0 = 0x1e3;
    DAT_0094a9a8 = 0x351cc3e61fb53e80;
    __cxa_atexit(FUN_00361b6c,&DAT_0094a9a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a7e8);
    return;
  }
  return;
}


/* ELF VA 0x00261b38 | FUN_00361b38 */

void FUN_00361b38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *param_1 = *param_1 ^ 0x7765a7895dd951e3;
  }
  return;
}


/* ELF VA 0x00261b6c | FUN_00361b6c */

void FUN_00361b6c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00261b7c | FUN_00361b7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00361b7c(void)

{
  int iVar1;
  
  if (((DAT_0094a800 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a800), iVar1 != 0)) {
    _DAT_0094ac68 = 0x15babd208bb9a6b;
    _DAT_0094ac60 = 0x2d12bcd004a49449;
    __cxa_atexit(FUN_00361c6c,&DAT_0094ac60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a800);
    return;
  }
  return;
}


/* ELF VA 0x00261bf8 | FUN_00361bf8 */

void FUN_00361bf8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb7;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xd9;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x5b;
    *param_1 = *param_1 ^ 0x435bd9b765c9f50d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x65c9f50d;
  }
  return;
}


/* ELF VA 0x00261c6c | FUN_00361c6c */

void FUN_00361c6c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00261c7c | FUN_00361c7c */

void FUN_00361c7c(void)

{
  int iVar1;
  
  if (((DAT_0094a818 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094a818), iVar1 != 0)) {
    DAT_0094a9c0 = 0x10d;
    DAT_0094a9b8 = 0x222bdd827a59a6e;
    __cxa_atexit(FUN_00361d38,&DAT_0094a9b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a818);
    return;
  }
  return;
}


/* ELF VA 0x00261d00 | FUN_00361d00 */

void FUN_00361d00(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd;
    *param_1 = *param_1 ^ 0x435bd9b765c9f50d;
  }
  return;
}


/* ELF VA 0x00261d38 | FUN_00361d38 */

void FUN_00361d38(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00261d48 | FUN_00361d48 */

void FUN_00361d48(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x63d1a08c951396;
  local_40 = 0x8e0f9fa8969f12b2;
  uStack_31 = 0xf339b882;
  if (((DAT_0094a830 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094a830), iVar2 != 0)) {
    FUN_00361e2c(&DAT_0094ad0d,&local_40);
    __cxa_atexit(FUN_00361ed4,&DAT_0094ad0d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094a830);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00261e2c | FUN_00361e2c */

void FUN_00361e2c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00261ed4 | FUN_00361ed4 */

void FUN_00361ed4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00261ee4 | FUN_00361ee4 */

void FUN_00361ee4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xf9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x7d;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xf3;
    param_1[1] = param_1[1] ^ 0xcd2ff1c7e5f37df9;
    *param_1 = *param_1 ^ 0xcd2ff1c7e5f37df9;
  }
  return;
}


/* ELF VA 0x00261f34 | FUN_00361f34 */

void FUN_00361f34(undefined8 *param_1)

{
  byte bVar1;
  undefined8 *__ptr;
  void *pvVar2;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar2 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 5) & 1) == 0) {
      bVar1 = *(byte *)(__ptr + 2);
    }
    else {
      free((void *)__ptr[7]);
      bVar1 = *(byte *)(__ptr + 2);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = pvVar2;
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  free(pvVar2);
  return;
}


/* ELF VA 0x00261fcc | FUN_00361fcc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00361fcc(byte *param_1,ulong param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined1 auVar5 [16];
  int iVar6;
  size_t sVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong *puVar13;
  size_t sVar14;
  ulong uVar15;
  long lVar16;
  byte *pbVar17;
  undefined1 (*pauVar18) [16];
  byte *pbVar19;
  byte bVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  
  uVar10 = *(ulong *)(param_1 + 8);
  pbVar19 = *(byte **)(param_1 + 0x10);
  pbVar1 = param_1 + 1;
  if ((*param_1 & 1) == 0) {
    pbVar19 = param_1 + 1;
    uVar10 = (ulong)(*param_1 >> 1);
  }
  pbVar9 = pbVar19;
  if (uVar10 != 0) {
    pbVar8 = pbVar19 + uVar10;
    pbVar11 = pbVar19;
    do {
      if ((*pbVar11 != 0x20) && (pbVar9 = pbVar11, *pbVar11 - 0xe < 0xfffffffb)) break;
      uVar10 = uVar10 - 1;
      pbVar11 = pbVar11 + 1;
      pbVar9 = pbVar8;
    } while (uVar10 != 0);
  }
  FUN_00825f70(param_1,0,(long)pbVar9 - (long)pbVar19);
  uVar12 = (ulong)(*param_1 >> 1);
  pbVar19 = pbVar1;
  uVar10 = uVar12;
  if ((*param_1 & 1) != 0) {
    uVar12 = *(ulong *)(param_1 + 8);
    pbVar19 = *(byte **)(param_1 + 0x10);
    uVar10 = *(ulong *)(param_1 + 8);
  }
  do {
    uVar15 = uVar12;
    pbVar9 = pbVar19;
    if (uVar15 == 0) goto LAB_003620b0;
    uVar12 = uVar15 - 1;
  } while ((pbVar19[uVar15 - 1] == 0x20) || (0xfffffffa < pbVar19[uVar15 - 1] - 0xe));
  pbVar9 = pbVar19 + uVar15;
LAB_003620b0:
  FUN_00825f70(param_1,(long)pbVar9 - (long)pbVar19,pbVar19 + (uVar10 - (long)pbVar9));
  auVar21 = _DAT_00160900;
  auVar5 = _DAT_0015f420;
  auVar4 = _DAT_0015cde0;
  bVar20 = *param_1;
  uVar10 = (ulong)(bVar20 >> 1);
  if ((bVar20 & 1) != 0) {
    uVar10 = *(ulong *)(param_1 + 8);
  }
  if (uVar10 == 0) {
    return 0;
  }
  pbVar19 = pbVar1;
  if ((bVar20 & 1) != 0) {
    pbVar19 = *(byte **)(param_1 + 0x10);
  }
  pbVar9 = pbVar19;
  if (7 < uVar10) {
    if (uVar10 < 0x20) {
      uVar15 = 0;
    }
    else {
      uVar15 = uVar10 & 0xffffffffffffffe0;
      auVar3._12_4_ = _UNK_00161e9c;
      auVar3._0_12_ = _DAT_00161e90;
      auVar23._12_4_ = _UNK_00161e9c;
      auVar23._0_12_ = _DAT_00161e90;
      pauVar18 = (undefined1 (*) [16])(pbVar19 + 0x10);
      uVar12 = uVar15;
      do {
        auVar22 = pauVar18[-1];
        auVar24 = *pauVar18;
        uVar12 = uVar12 - 0x20;
        auVar25._12_4_ = 0xffffff0f;
        auVar25._0_12_ = auVar4;
        auVar25 = a64_TBL(ZEXT816(0),auVar22,auVar25);
        auVar27 = a64_TBL(ZEXT816(0),auVar22,auVar21);
        auVar28 = a64_TBL(ZEXT816(0),auVar22,auVar23);
        auVar29 = a64_TBL(ZEXT816(0),auVar22,auVar5);
        auVar30._12_4_ = 0xffffff0f;
        auVar30._0_12_ = auVar4;
        auVar30 = a64_TBL(ZEXT816(0),auVar24,auVar30);
        auVar31 = a64_TBL(ZEXT816(0),auVar24,auVar21);
        auVar32 = a64_TBL(ZEXT816(0),auVar24,auVar3);
        auVar33 = a64_TBL(ZEXT816(0),auVar24,auVar5);
        auVar26[1] = -(auVar29._4_4_ - 0x41U < 0x1a);
        auVar26[0] = -(auVar29._0_4_ - 0x41U < 0x1a);
        auVar26[2] = -(auVar29._8_4_ - 0x41U < 0x1a);
        auVar26[3] = -(auVar29._12_4_ - 0x41U < 0x1a);
        auVar26[4] = -(auVar28._0_4_ - 0x41U < 0x1a);
        auVar26[5] = -(auVar28._4_4_ - 0x41U < 0x1a);
        auVar26[6] = -(auVar28._8_4_ - 0x41U < 0x1a);
        auVar26[7] = -(auVar28._12_4_ - 0x41U < 0x1a);
        auVar26[8] = -(auVar27._0_4_ - 0x41U < 0x1a);
        auVar26[9] = -(auVar27._4_4_ - 0x41U < 0x1a);
        auVar26[10] = -(auVar27._8_4_ - 0x41U < 0x1a);
        auVar26[0xb] = -(auVar27._12_4_ - 0x41U < 0x1a);
        auVar26[0xc] = -(auVar25._0_4_ - 0x41U < 0x1a);
        auVar26[0xd] = -(auVar25._4_4_ - 0x41U < 0x1a);
        auVar26[0xe] = -(auVar25._8_4_ - 0x41U < 0x1a);
        auVar26[0xf] = -(auVar25._12_4_ - 0x41U < 0x1a);
        auVar27._0_8_ = auVar22._0_8_ | 0x2020202020202020;
        auVar27[8] = auVar22[8] | 0x20;
        auVar27[9] = auVar22[9] | 0x20;
        auVar27[10] = auVar22[10] | 0x20;
        auVar27[0xb] = auVar22[0xb] | 0x20;
        auVar27[0xc] = auVar22[0xc] | 0x20;
        auVar27[0xd] = auVar22[0xd] | 0x20;
        auVar27[0xe] = auVar22[0xe] | 0x20;
        auVar27[0xf] = auVar22[0xf] | 0x20;
        auVar28[1] = -(auVar33._4_4_ - 0x41U < 0x1a);
        auVar28[0] = -(auVar33._0_4_ - 0x41U < 0x1a);
        auVar28[2] = -(auVar33._8_4_ - 0x41U < 0x1a);
        auVar28[3] = -(auVar33._12_4_ - 0x41U < 0x1a);
        auVar28[4] = -(auVar32._0_4_ - 0x41U < 0x1a);
        auVar28[5] = -(auVar32._4_4_ - 0x41U < 0x1a);
        auVar28[6] = -(auVar32._8_4_ - 0x41U < 0x1a);
        auVar28[7] = -(auVar32._12_4_ - 0x41U < 0x1a);
        auVar28[8] = -(auVar31._0_4_ - 0x41U < 0x1a);
        auVar28[9] = -(auVar31._4_4_ - 0x41U < 0x1a);
        auVar28[10] = -(auVar31._8_4_ - 0x41U < 0x1a);
        auVar28[0xb] = -(auVar31._12_4_ - 0x41U < 0x1a);
        auVar28[0xc] = -(auVar30._0_4_ - 0x41U < 0x1a);
        auVar28[0xd] = -(auVar30._4_4_ - 0x41U < 0x1a);
        auVar28[0xe] = -(auVar30._8_4_ - 0x41U < 0x1a);
        auVar28[0xf] = -(auVar30._12_4_ - 0x41U < 0x1a);
        auVar29._0_8_ = auVar24._0_8_ | 0x2020202020202020;
        auVar29[8] = auVar24[8] | 0x20;
        auVar29[9] = auVar24[9] | 0x20;
        auVar29[10] = auVar24[10] | 0x20;
        auVar29[0xb] = auVar24[0xb] | 0x20;
        auVar29[0xc] = auVar24[0xc] | 0x20;
        auVar29[0xd] = auVar24[0xd] | 0x20;
        auVar29[0xe] = auVar24[0xe] | 0x20;
        auVar29[0xf] = auVar24[0xf] | 0x20;
        auVar22 = auVar22 ^ (auVar22 ^ auVar27) & auVar26;
        auVar24 = auVar24 ^ (auVar24 ^ auVar29) & auVar28;
        *(long *)(pauVar18[-1] + 8) = auVar22._8_8_;
        *(long *)pauVar18[-1] = auVar22._0_8_;
        *(long *)(*pauVar18 + 8) = auVar24._8_8_;
        *(long *)*pauVar18 = auVar24._0_8_;
        pauVar18 = pauVar18 + 2;
      } while (uVar12 != 0);
      if (uVar10 == uVar15) goto LAB_00362274;
      if ((uVar10 & 0x18) == 0) {
        pbVar9 = pbVar19 + uVar15;
        goto LAB_00362250;
      }
    }
    auVar4 = _DAT_00161e90;
    auVar5 = _DAT_0015f420;
    uVar12 = uVar10 & 0xfffffffffffffff8;
    pbVar9 = pbVar19 + uVar12;
    lVar16 = uVar15 - uVar12;
    puVar13 = (ulong *)(pbVar19 + uVar15);
    do {
      uVar15 = *puVar13;
      lVar16 = lVar16 + 8;
      auVar21._12_4_ = 0xffffff07;
      auVar21._0_12_ = auVar4;
      auVar22._8_8_ = 0;
      auVar22._0_8_ = uVar15;
      auVar21 = a64_TBL(ZEXT816(0),auVar22,auVar21);
      auVar24._8_8_ = 0;
      auVar24._0_8_ = uVar15;
      auVar23 = a64_TBL(ZEXT816(0),auVar24,auVar5);
      *puVar13 = uVar15 ^ (uVar15 ^ (uVar15 | 0x2020202020202020)) &
                          CONCAT17(-(auVar21._12_4_ - 0x41U < 0x1a),
                                   CONCAT16(-(auVar21._8_4_ - 0x41U < 0x1a),
                                            CONCAT15(-(auVar21._4_4_ - 0x41U < 0x1a),
                                                     CONCAT14(-(auVar21._0_4_ - 0x41U < 0x1a),
                                                              CONCAT13(-(auVar23._12_4_ - 0x41U <
                                                                        0x1a),CONCAT12(-(auVar23.
                                                  _8_4_ - 0x41U < 0x1a),
                                                  CONCAT11(-(auVar23._4_4_ - 0x41U < 0x1a),
                                                           -(auVar23._0_4_ - 0x41U < 0x1a))))))));
      puVar13 = puVar13 + 1;
    } while (lVar16 != 0);
    if (uVar10 == uVar12) goto LAB_00362274;
  }
LAB_00362250:
  do {
    bVar2 = *pbVar9;
    bVar20 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      bVar20 = bVar2;
    }
    pbVar11 = pbVar9 + 1;
    *pbVar9 = bVar20;
    pbVar9 = pbVar11;
  } while (pbVar11 != pbVar19 + uVar10);
LAB_00362274:
  if ((param_2 & 1) == 0) {
    if (((DAT_0094aeb8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0094aeb8), iVar6 != 0)) {
      FUN_00364a1c();
      DAT_0094aeb0 = (byte *)FUN_00364aa4(&DAT_0094ae80);
      FUN_00850a04(&DAT_0094aeb8);
    }
    pbVar11 = DAT_0094aeb0;
    bVar2 = *param_1;
    pbVar19 = *(byte **)(param_1 + 0x10);
    bVar20 = bVar2 & 1;
    uVar10 = (ulong)(bVar2 >> 1);
    pbVar9 = pbVar1;
    if ((bVar2 & 1) != 0) {
      uVar10 = *(ulong *)(param_1 + 8);
      pbVar9 = pbVar19;
    }
    sVar7 = strlen((char *)DAT_0094aeb0);
    if ((uVar10 != 0) && (sVar7 != 0)) {
      pbVar8 = pbVar9;
      do {
        sVar14 = sVar7;
        pbVar17 = pbVar11;
        do {
          if (*pbVar8 == *pbVar17) {
            if ((pbVar8 != pbVar9 + uVar10) && ((long)pbVar8 - (long)pbVar9 != -1)) {
              return 0;
            }
            goto LAB_00362284;
          }
          sVar14 = sVar14 - 1;
          pbVar17 = pbVar17 + 1;
        } while (sVar14 != 0);
        pbVar8 = pbVar8 + 1;
      } while (pbVar8 != pbVar9 + uVar10);
    }
  }
  else {
    pbVar19 = *(byte **)(param_1 + 0x10);
    bVar20 = *param_1 & 1;
  }
LAB_00362284:
  if (bVar20 != 0) {
    pbVar1 = pbVar19;
  }
  if (*pbVar1 != 0x2f) {
    FUN_008264ac(param_1,pbVar1,0x2f);
  }
                    /* WARNING: Read-only address (ram,0x0015cde0) is written */
                    /* WARNING: Read-only address (ram,0x0015f420) is written */
                    /* WARNING: Read-only address (ram,0x00160900) is written */
                    /* WARNING: Read-only address (ram,0x00161e90) is written */
                    /* WARNING: Read-only address (ram,0x00161e9c) is written */
  return 1;
}


/* ELF VA 0x002623ac | FUN_003623ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003623ac(void)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  long *plVar15;
  bool bVar16;
  int iVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long *plVar21;
  ulong uVar22;
  long lVar23;
  undefined1 (*pauVar24) [16];
  byte *pbVar25;
  byte *pbVar26;
  ulong uVar27;
  ulong *puVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined8 local_2a0;
  ulong local_298;
  ulong local_290;
  byte *local_288;
  ulong local_280;
  ulong local_278;
  byte *local_270;
  char *local_268;
  long *local_260;
  long local_258;
  undefined8 uStack_250;
  char *local_248;
  long *local_240;
  long local_238;
  long local_230;
  char local_228 [8];
  long *local_220;
  undefined1 uStack_211;
  ulong *local_210;
  undefined **local_208 [2];
  undefined1 auStack_1f8 [16];
  uint auStack_1e8 [26];
  long local_180;
  undefined **appuStack_150 [19];
  undefined1 auStack_b7 [55];
  long local_80;
  
  lVar4 = tpidr_el0;
  local_80 = *(long *)(lVar4 + 0x28);
  if (((DAT_0094aed0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_0094aed0), iVar17 != 0)) {
    FUN_00364af4();
    FUN_00364cac(&DAT_0094afe0);
    DAT_0094aec8 = &DAT_0094afe0;
    FUN_00850a04(&DAT_0094aed0);
  }
  FUN_007b14c0(DAT_0094aec8);
  if (((DAT_0094aee8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_0094aee8), iVar17 != 0)) {
    FUN_00364d1c();
    if (DAT_0094b157 != '\0') {
      auVar33._0_8_ = _DAT_0094b120 ^ 0x53e3576943d5e9a7;
      auVar33[8] = (byte)uRam000000000094b128 ^ 0xa7;
      auVar33[9] = uRam000000000094b128._1_1_ ^ 0xe9;
      auVar33[10] = bRam000000000094b12a ^ 0xd5;
      auVar33[0xb] = bRam000000000094b12b ^ 0x43;
      auVar33[0xc] = bRam000000000094b12c ^ 0x69;
      auVar33[0xd] = bRam000000000094b12d ^ 0x57;
      auVar33[0xe] = bRam000000000094b12e ^ 0xe3;
      auVar33[0xf] = bRam000000000094b12f ^ 0x53;
      auVar34._0_8_ = _DAT_0094b130 ^ 0x53e3576943d5e9a7;
      auVar34[8] = (byte)uRam000000000094b138 ^ 0xa7;
      auVar34[9] = uRam000000000094b138._1_1_ ^ 0xe9;
      auVar34[10] = bRam000000000094b13a ^ 0xd5;
      auVar34[0xb] = bRam000000000094b13b ^ 0x43;
      auVar34[0xc] = bRam000000000094b13c ^ 0x69;
      auVar34[0xd] = bRam000000000094b13d ^ 0x57;
      auVar34[0xe] = bRam000000000094b13e ^ 0xe3;
      auVar34[0xf] = bRam000000000094b13f ^ 0x53;
      auVar31._0_8_ = _DAT_0094b140 ^ 0x53e3576943d5e9a7;
      auVar31[8] = (byte)uRam000000000094b148 ^ 0xa7;
      auVar31[9] = (byte)((ulong)uRam000000000094b148 >> 8) ^ 0xe9;
      auVar31[10] = (byte)((ulong)uRam000000000094b148 >> 0x10) ^ 0xd5;
      auVar31[0xb] = (byte)((ulong)uRam000000000094b148 >> 0x18) ^ 0x43;
      auVar31[0xc] = (byte)((ulong)uRam000000000094b148 >> 0x20) ^ 0x69;
      auVar31[0xd] = (byte)((ulong)uRam000000000094b148 >> 0x28) ^ 0x57;
      auVar31[0xe] = (byte)((ulong)uRam000000000094b148 >> 0x30) ^ 0xe3;
      auVar31[0xf] = (byte)((ulong)uRam000000000094b148 >> 0x38) ^ 0x53;
      DAT_0094b154 = DAT_0094b154 ^ 0x69;
      DAT_0094b155 = DAT_0094b155 ^ 0x57;
      DAT_0094b156 = DAT_0094b156 ^ 0xe3;
      _uRam000000000094b128 = auVar33._8_8_;
      _uRam000000000094b138 = auVar34._8_8_;
      DAT_0094b150 = DAT_0094b150 ^ 0x43d5e9a7;
      uRam000000000094b148 = auVar31._8_8_;
      DAT_0094b157 = '\0';
      _DAT_0094b120 = auVar33._0_8_;
      _DAT_0094b130 = auVar34._0_8_;
      _DAT_0094b140 = auVar31._0_8_;
    }
    DAT_0094aee0 = &DAT_0094b120;
    FUN_00850a04(&DAT_0094aee8);
  }
  FUN_00362ec8(auStack_b7,0x37,0x37,DAT_0094aee0);
  FUN_00362f74(local_208,auStack_b7,8);
  if (local_180 == 0) {
    if (((DAT_0094af00 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_0094af00), iVar17 != 0)) {
      FUN_00364fe4();
      FUN_00365228(&DAT_0094b035);
      DAT_0094aef8 = &DAT_0094b035;
      FUN_00850a04(&DAT_0094af00);
    }
    FUN_007b14c0(DAT_0094aef8,auStack_b7);
    goto LAB_00362b78;
  }
  if (((DAT_0094af18 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_0094af18), iVar17 != 0)) {
    FUN_00365268();
    FUN_00365454(&DAT_0094aff8);
    DAT_0094af10 = &DAT_0094aff8;
    FUN_00850a04(&DAT_0094af18);
  }
  FUN_007b14c0(DAT_0094af10,auStack_b7);
  local_228[0] = '\0';
  local_220 = (long *)0x0;
  FUN_00363090(local_208,local_228);
  local_240 = (long *)0x0;
  local_238 = 0;
  local_230 = -0x8000000000000000;
  if (local_228[0] == '\0') {
    local_230 = 1;
LAB_0036251c:
    local_260 = (long *)0x0;
    local_258 = 0;
    uStack_250 = 1;
  }
  else if (local_228[0] == '\x02') {
    local_238 = *local_220;
    local_260 = (long *)0x0;
    uStack_250 = 0x8000000000000000;
    local_258 = local_220[1];
  }
  else {
    if (local_228[0] != '\x01') {
      local_230 = 0;
      goto LAB_0036251c;
    }
    local_260 = local_220 + 1;
    local_240 = (long *)*local_220;
    uStack_250 = 0x8000000000000000;
    local_258 = 0;
  }
  local_268 = local_228;
  local_248 = local_228;
  while (uVar18 = FUN_003725ac(&local_248,&local_268), (uVar18 & 1) == 0) {
    uVar19 = FUN_003633bc(&local_248);
    if (((DAT_0094af48 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_0094af48), iVar17 != 0)) {
      FUN_00365770();
      DAT_0094af40 = FUN_00357bd0(&DAT_0094af50);
      FUN_00850a04(&DAT_0094af48);
    }
    local_298 = DAT_0094af40;
    uVar20 = FUN_00363564(uVar19,&local_298);
    local_280 = 0;
    local_278 = 0;
    local_270 = (byte *)0x0;
    FUN_003657f0(uVar20,&local_280);
    if (((DAT_0094af68 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_0094af68), iVar17 != 0)) {
      FUN_00365ea4();
      DAT_0094af60 = FUN_00365f34(&DAT_0094ae88);
      FUN_00850a04(&DAT_0094af68);
    }
    local_2a0 = DAT_0094af60;
    uVar19 = FUN_00363564(uVar19,&local_2a0);
    local_298 = 0;
    local_290 = 0;
    local_288 = (byte *)0x0;
    FUN_003657f0(uVar19,&local_298);
    pbVar2 = (byte *)((ulong)&local_280 | 1);
    uVar18 = local_280 >> 1 & 0x7f;
    if ((local_280 & 1) != 0) {
      pbVar2 = local_270;
      uVar18 = local_278;
    }
    if (uVar18 != 0) {
      pbVar25 = pbVar2;
      if (7 < uVar18) {
        if (uVar18 < 0x20) {
          uVar22 = 0;
        }
        else {
          uVar22 = uVar18 & 0xffffffffffffffe0;
          auVar50._8_8_ = 0xffffff03ffffff02;
          auVar50._0_8_ = 0xffffff01ffffff00;
          auVar48._8_8_ = 0xffffff03ffffff02;
          auVar48._0_8_ = 0xffffff01ffffff00;
          auVar11._8_8_ = 0xffffff07ffffff06;
          auVar11._0_8_ = 0xffffff05ffffff04;
          auVar52._8_8_ = 0xffffff07ffffff06;
          auVar52._0_8_ = 0xffffff05ffffff04;
          auVar40._8_8_ = 0xffffff0bffffff0a;
          auVar40._0_8_ = 0xffffff09ffffff08;
          auVar37._8_8_ = 0xffffff0bffffff0a;
          auVar37._0_8_ = 0xffffff09ffffff08;
          auVar46._8_8_ = 0xffffff0fffffff0e;
          auVar46._0_8_ = 0xffffff0dffffff0c;
          auVar43._8_8_ = 0xffffff0fffffff0e;
          auVar43._0_8_ = 0xffffff0dffffff0c;
          pauVar24 = (undefined1 (*) [16])(pbVar2 + 0x10);
          uVar27 = uVar22;
          do {
            auVar31 = pauVar24[-1];
            auVar33 = *pauVar24;
            uVar27 = uVar27 - 0x20;
            auVar34 = a64_TBL(ZEXT816(0),auVar31,auVar43);
            auVar36 = a64_TBL(ZEXT816(0),auVar31,auVar37);
            auVar39 = a64_TBL(ZEXT816(0),auVar31,auVar52);
            auVar42 = a64_TBL(ZEXT816(0),auVar31,auVar48);
            auVar45 = a64_TBL(ZEXT816(0),auVar33,auVar46);
            auVar47 = a64_TBL(ZEXT816(0),auVar33,auVar40);
            auVar49 = a64_TBL(ZEXT816(0),auVar33,auVar11);
            auVar51 = a64_TBL(ZEXT816(0),auVar33,auVar50);
            auVar32[1] = -(auVar42._4_4_ - 0x41U < 0x1a);
            auVar32[0] = -(auVar42._0_4_ - 0x41U < 0x1a);
            auVar32[2] = -(auVar42._8_4_ - 0x41U < 0x1a);
            auVar32[3] = -(auVar42._12_4_ - 0x41U < 0x1a);
            auVar32[4] = -(auVar39._0_4_ - 0x41U < 0x1a);
            auVar32[5] = -(auVar39._4_4_ - 0x41U < 0x1a);
            auVar32[6] = -(auVar39._8_4_ - 0x41U < 0x1a);
            auVar32[7] = -(auVar39._12_4_ - 0x41U < 0x1a);
            auVar32[8] = -(auVar36._0_4_ - 0x41U < 0x1a);
            auVar32[9] = -(auVar36._4_4_ - 0x41U < 0x1a);
            auVar32[10] = -(auVar36._8_4_ - 0x41U < 0x1a);
            auVar32[0xb] = -(auVar36._12_4_ - 0x41U < 0x1a);
            auVar32[0xc] = -(auVar34._0_4_ - 0x41U < 0x1a);
            auVar32[0xd] = -(auVar34._4_4_ - 0x41U < 0x1a);
            auVar32[0xe] = -(auVar34._8_4_ - 0x41U < 0x1a);
            auVar32[0xf] = -(auVar34._12_4_ - 0x41U < 0x1a);
            auVar36._0_8_ = auVar31._0_8_ | 0x2020202020202020;
            auVar36[8] = auVar31[8] | 0x20;
            auVar36[9] = auVar31[9] | 0x20;
            auVar36[10] = auVar31[10] | 0x20;
            auVar36[0xb] = auVar31[0xb] | 0x20;
            auVar36[0xc] = auVar31[0xc] | 0x20;
            auVar36[0xd] = auVar31[0xd] | 0x20;
            auVar36[0xe] = auVar31[0xe] | 0x20;
            auVar36[0xf] = auVar31[0xf] | 0x20;
            auVar39[1] = -(auVar51._4_4_ - 0x41U < 0x1a);
            auVar39[0] = -(auVar51._0_4_ - 0x41U < 0x1a);
            auVar39[2] = -(auVar51._8_4_ - 0x41U < 0x1a);
            auVar39[3] = -(auVar51._12_4_ - 0x41U < 0x1a);
            auVar39[4] = -(auVar49._0_4_ - 0x41U < 0x1a);
            auVar39[5] = -(auVar49._4_4_ - 0x41U < 0x1a);
            auVar39[6] = -(auVar49._8_4_ - 0x41U < 0x1a);
            auVar39[7] = -(auVar49._12_4_ - 0x41U < 0x1a);
            auVar39[8] = -(auVar47._0_4_ - 0x41U < 0x1a);
            auVar39[9] = -(auVar47._4_4_ - 0x41U < 0x1a);
            auVar39[10] = -(auVar47._8_4_ - 0x41U < 0x1a);
            auVar39[0xb] = -(auVar47._12_4_ - 0x41U < 0x1a);
            auVar39[0xc] = -(auVar45._0_4_ - 0x41U < 0x1a);
            auVar39[0xd] = -(auVar45._4_4_ - 0x41U < 0x1a);
            auVar39[0xe] = -(auVar45._8_4_ - 0x41U < 0x1a);
            auVar39[0xf] = -(auVar45._12_4_ - 0x41U < 0x1a);
            auVar42._0_8_ = auVar33._0_8_ | 0x2020202020202020;
            auVar42[8] = auVar33[8] | 0x20;
            auVar42[9] = auVar33[9] | 0x20;
            auVar42[10] = auVar33[10] | 0x20;
            auVar42[0xb] = auVar33[0xb] | 0x20;
            auVar42[0xc] = auVar33[0xc] | 0x20;
            auVar42[0xd] = auVar33[0xd] | 0x20;
            auVar42[0xe] = auVar33[0xe] | 0x20;
            auVar42[0xf] = auVar33[0xf] | 0x20;
            auVar31 = auVar31 ^ (auVar31 ^ auVar36) & auVar32;
            auVar33 = auVar33 ^ (auVar33 ^ auVar42) & auVar39;
            *(long *)(pauVar24[-1] + 8) = auVar31._8_8_;
            *(long *)pauVar24[-1] = auVar31._0_8_;
            *(long *)(*pauVar24 + 8) = auVar33._8_8_;
            *(long *)*pauVar24 = auVar33._0_8_;
            pauVar24 = pauVar24 + 2;
          } while (uVar27 != 0);
          if (uVar18 == uVar22) goto LAB_003627ac;
          if ((uVar18 & 0x18) == 0) {
            pbVar25 = pbVar2 + uVar22;
            goto LAB_00362788;
          }
        }
        auVar45._8_8_ = 0xffffff03ffffff02;
        auVar45._0_8_ = 0xffffff01ffffff00;
        auVar47._8_8_ = 0xffffff07ffffff06;
        auVar47._0_8_ = 0xffffff05ffffff04;
        uVar27 = uVar18 & 0xfffffffffffffff8;
        pbVar25 = pbVar2 + uVar27;
        lVar23 = uVar22 - uVar27;
        puVar28 = (ulong *)(pbVar2 + uVar22);
        do {
          auVar49._0_8_ = *puVar28;
          auVar49._8_8_ = 0;
          lVar23 = lVar23 + 8;
          auVar31 = a64_TBL(ZEXT816(0),auVar49,auVar47);
          auVar33 = a64_TBL(ZEXT816(0),auVar49,auVar45);
          *puVar28 = auVar49._0_8_ ^
                     (auVar49._0_8_ ^ (auVar49._0_8_ | 0x2020202020202020)) &
                     CONCAT17(-(auVar31._12_4_ - 0x41U < 0x1a),
                              CONCAT16(-(auVar31._8_4_ - 0x41U < 0x1a),
                                       CONCAT15(-(auVar31._4_4_ - 0x41U < 0x1a),
                                                CONCAT14(-(auVar31._0_4_ - 0x41U < 0x1a),
                                                         CONCAT13(-(auVar33._12_4_ - 0x41U < 0x1a),
                                                                  CONCAT12(-(auVar33._8_4_ - 0x41U <
                                                                            0x1a),CONCAT11(-(auVar33
                                                  ._4_4_ - 0x41U < 0x1a),
                                                  -(auVar33._0_4_ - 0x41U < 0x1a))))))));
          puVar28 = puVar28 + 1;
        } while (lVar23 != 0);
        if (uVar18 == uVar27) goto LAB_003627ac;
      }
LAB_00362788:
      do {
        bVar3 = *pbVar25;
        bVar1 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          bVar1 = bVar3;
        }
        pbVar26 = pbVar25 + 1;
        *pbVar25 = bVar1;
        pbVar25 = pbVar26;
      } while (pbVar26 != pbVar2 + uVar18);
    }
LAB_003627ac:
    pbVar2 = (byte *)((ulong)&local_298 | 1);
    uVar18 = local_298 >> 1 & 0x7f;
    if ((local_298 & 1) != 0) {
      pbVar2 = local_288;
      uVar18 = local_290;
    }
    if (uVar18 != 0) {
      pbVar25 = pbVar2;
      if (7 < uVar18) {
        if (uVar18 < 0x20) {
          uVar22 = 0;
        }
        else {
          uVar22 = uVar18 & 0xffffffffffffffe0;
          auVar9._8_8_ = 0xffffff03ffffff02;
          auVar9._0_8_ = 0xffffff01ffffff00;
          auVar8._8_8_ = 0xffffff03ffffff02;
          auVar8._0_8_ = 0xffffff01ffffff00;
          auVar13._8_8_ = 0xffffff07ffffff06;
          auVar13._0_8_ = 0xffffff05ffffff04;
          auVar12._8_8_ = 0xffffff07ffffff06;
          auVar12._0_8_ = 0xffffff05ffffff04;
          auVar5._8_8_ = 0xffffff0bffffff0a;
          auVar5._0_8_ = 0xffffff09ffffff08;
          auVar51._8_8_ = 0xffffff0bffffff0a;
          auVar51._0_8_ = 0xffffff09ffffff08;
          auVar7._8_8_ = 0xffffff0fffffff0e;
          auVar7._0_8_ = 0xffffff0dffffff0c;
          auVar6._8_8_ = 0xffffff0fffffff0e;
          auVar6._0_8_ = 0xffffff0dffffff0c;
          pauVar24 = (undefined1 (*) [16])(pbVar2 + 0x10);
          uVar27 = uVar22;
          do {
            auVar31 = pauVar24[-1];
            auVar33 = *pauVar24;
            uVar27 = uVar27 - 0x20;
            auVar34 = a64_TBL(ZEXT816(0),auVar31,auVar6);
            auVar37 = a64_TBL(ZEXT816(0),auVar31,auVar51);
            auVar40 = a64_TBL(ZEXT816(0),auVar31,auVar12);
            auVar43 = a64_TBL(ZEXT816(0),auVar31,auVar8);
            auVar46 = a64_TBL(ZEXT816(0),auVar33,auVar7);
            auVar48 = a64_TBL(ZEXT816(0),auVar33,auVar5);
            auVar50 = a64_TBL(ZEXT816(0),auVar33,auVar13);
            auVar52 = a64_TBL(ZEXT816(0),auVar33,auVar9);
            auVar35[1] = -(auVar43._4_4_ - 0x41U < 0x1a);
            auVar35[0] = -(auVar43._0_4_ - 0x41U < 0x1a);
            auVar35[2] = -(auVar43._8_4_ - 0x41U < 0x1a);
            auVar35[3] = -(auVar43._12_4_ - 0x41U < 0x1a);
            auVar35[4] = -(auVar40._0_4_ - 0x41U < 0x1a);
            auVar35[5] = -(auVar40._4_4_ - 0x41U < 0x1a);
            auVar35[6] = -(auVar40._8_4_ - 0x41U < 0x1a);
            auVar35[7] = -(auVar40._12_4_ - 0x41U < 0x1a);
            auVar35[8] = -(auVar37._0_4_ - 0x41U < 0x1a);
            auVar35[9] = -(auVar37._4_4_ - 0x41U < 0x1a);
            auVar35[10] = -(auVar37._8_4_ - 0x41U < 0x1a);
            auVar35[0xb] = -(auVar37._12_4_ - 0x41U < 0x1a);
            auVar35[0xc] = -(auVar34._0_4_ - 0x41U < 0x1a);
            auVar35[0xd] = -(auVar34._4_4_ - 0x41U < 0x1a);
            auVar35[0xe] = -(auVar34._8_4_ - 0x41U < 0x1a);
            auVar35[0xf] = -(auVar34._12_4_ - 0x41U < 0x1a);
            auVar38._0_8_ = auVar31._0_8_ | 0x2020202020202020;
            auVar38[8] = auVar31[8] | 0x20;
            auVar38[9] = auVar31[9] | 0x20;
            auVar38[10] = auVar31[10] | 0x20;
            auVar38[0xb] = auVar31[0xb] | 0x20;
            auVar38[0xc] = auVar31[0xc] | 0x20;
            auVar38[0xd] = auVar31[0xd] | 0x20;
            auVar38[0xe] = auVar31[0xe] | 0x20;
            auVar38[0xf] = auVar31[0xf] | 0x20;
            auVar41[1] = -(auVar52._4_4_ - 0x41U < 0x1a);
            auVar41[0] = -(auVar52._0_4_ - 0x41U < 0x1a);
            auVar41[2] = -(auVar52._8_4_ - 0x41U < 0x1a);
            auVar41[3] = -(auVar52._12_4_ - 0x41U < 0x1a);
            auVar41[4] = -(auVar50._0_4_ - 0x41U < 0x1a);
            auVar41[5] = -(auVar50._4_4_ - 0x41U < 0x1a);
            auVar41[6] = -(auVar50._8_4_ - 0x41U < 0x1a);
            auVar41[7] = -(auVar50._12_4_ - 0x41U < 0x1a);
            auVar41[8] = -(auVar48._0_4_ - 0x41U < 0x1a);
            auVar41[9] = -(auVar48._4_4_ - 0x41U < 0x1a);
            auVar41[10] = -(auVar48._8_4_ - 0x41U < 0x1a);
            auVar41[0xb] = -(auVar48._12_4_ - 0x41U < 0x1a);
            auVar41[0xc] = -(auVar46._0_4_ - 0x41U < 0x1a);
            auVar41[0xd] = -(auVar46._4_4_ - 0x41U < 0x1a);
            auVar41[0xe] = -(auVar46._8_4_ - 0x41U < 0x1a);
            auVar41[0xf] = -(auVar46._12_4_ - 0x41U < 0x1a);
            auVar44._0_8_ = auVar33._0_8_ | 0x2020202020202020;
            auVar44[8] = auVar33[8] | 0x20;
            auVar44[9] = auVar33[9] | 0x20;
            auVar44[10] = auVar33[10] | 0x20;
            auVar44[0xb] = auVar33[0xb] | 0x20;
            auVar44[0xc] = auVar33[0xc] | 0x20;
            auVar44[0xd] = auVar33[0xd] | 0x20;
            auVar44[0xe] = auVar33[0xe] | 0x20;
            auVar44[0xf] = auVar33[0xf] | 0x20;
            auVar31 = auVar31 ^ (auVar31 ^ auVar38) & auVar35;
            auVar33 = auVar33 ^ (auVar33 ^ auVar44) & auVar41;
            *(long *)(pauVar24[-1] + 8) = auVar31._8_8_;
            *(long *)pauVar24[-1] = auVar31._0_8_;
            *(long *)(*pauVar24 + 8) = auVar33._8_8_;
            *(long *)*pauVar24 = auVar33._0_8_;
            pauVar24 = pauVar24 + 2;
          } while (uVar27 != 0);
          if (uVar18 == uVar22) goto LAB_00362938;
          if ((uVar18 & 0x18) == 0) {
            pbVar25 = pbVar2 + uVar22;
            goto LAB_00362914;
          }
        }
        auVar10._8_8_ = 0xffffff03ffffff02;
        auVar10._0_8_ = 0xffffff01ffffff00;
        auVar14._8_8_ = 0xffffff07ffffff06;
        auVar14._0_8_ = 0xffffff05ffffff04;
        uVar27 = uVar18 & 0xfffffffffffffff8;
        pbVar25 = pbVar2 + uVar27;
        lVar23 = uVar22 - uVar27;
        puVar28 = (ulong *)(pbVar2 + uVar22);
        do {
          auVar29._0_8_ = *puVar28;
          auVar29._8_8_ = 0;
          lVar23 = lVar23 + 8;
          auVar31 = a64_TBL(ZEXT816(0),auVar29,auVar14);
          auVar33 = a64_TBL(ZEXT816(0),auVar29,auVar10);
          *puVar28 = auVar29._0_8_ ^
                     (auVar29._0_8_ ^ (auVar29._0_8_ | 0x2020202020202020)) &
                     CONCAT17(-(auVar31._12_4_ - 0x41U < 0x1a),
                              CONCAT16(-(auVar31._8_4_ - 0x41U < 0x1a),
                                       CONCAT15(-(auVar31._4_4_ - 0x41U < 0x1a),
                                                CONCAT14(-(auVar31._0_4_ - 0x41U < 0x1a),
                                                         CONCAT13(-(auVar33._12_4_ - 0x41U < 0x1a),
                                                                  CONCAT12(-(auVar33._8_4_ - 0x41U <
                                                                            0x1a),CONCAT11(-(auVar33
                                                  ._4_4_ - 0x41U < 0x1a),
                                                  -(auVar33._0_4_ - 0x41U < 0x1a))))))));
          puVar28 = puVar28 + 1;
        } while (lVar23 != 0);
        if (uVar18 == uVar27) goto LAB_00362938;
      }
LAB_00362914:
      do {
        bVar3 = *pbVar25;
        bVar1 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          bVar1 = bVar3;
        }
        pbVar26 = pbVar25 + 1;
        *pbVar25 = bVar1;
        pbVar25 = pbVar26;
      } while (pbVar26 != pbVar2 + uVar18);
    }
LAB_00362938:
    local_210 = &local_298;
    lVar23 = FUN_00372a5c(&DAT_0094ae50,&local_298,&DAT_0017b004,&local_210,&uStack_211);
    FUN_00826250(lVar23 + 0x28,&local_280);
    if ((local_298 & 1) != 0) {
      free(local_288);
    }
    if ((local_280 & 1) != 0) {
      free(local_270);
    }
    if (*local_248 == '\x02') {
      local_238 = local_238 + 0x10;
    }
    else if (*local_248 == '\x01') {
      plVar21 = local_240;
      plVar15 = (long *)local_240[1];
      if ((long *)local_240[1] == (long *)0x0) {
        do {
          local_240 = (long *)plVar21[2];
          bVar16 = (long *)*local_240 != plVar21;
          plVar21 = local_240;
        } while (bVar16);
      }
      else {
        do {
          local_240 = plVar15;
          plVar15 = (long *)*local_240;
        } while ((long *)*local_240 != (long *)0x0);
      }
    }
    else {
      local_230 = local_230 + 1;
    }
  }
  lVar23 = FUN_0082b500(auStack_1f8);
  if (lVar23 == 0) {
    FUN_0082972c((undefined *)((long)local_208 + (long)local_208[0][-3]),
                 *(uint *)((long)auStack_1e8 + (long)local_208[0][-3]) | 4);
  }
  if (((DAT_0094af98 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_0094af98), iVar17 != 0)) {
    FUN_003661fc();
    if (DAT_0094b090 != '\0') {
      DAT_0094b090 = '\0';
      DAT_0094b060 = DAT_0094b060 ^ 0x87;
      bRam000000000094b061 = bRam000000000094b061 ^ 0xcd;
      bRam000000000094b062 = bRam000000000094b062 ^ 0xdf;
      bRam000000000094b063 = bRam000000000094b063 ^ 0xb1;
      bRam000000000094b064 = bRam000000000094b064 ^ 0x31;
      bRam000000000094b065 = bRam000000000094b065 ^ 0x7d;
      bRam000000000094b066 = bRam000000000094b066 ^ 0x9f;
      bRam000000000094b067 = bRam000000000094b067 ^ 0xc5;
      bRam000000000094b068 = bRam000000000094b068 ^ 0x87;
      bRam000000000094b069 = bRam000000000094b069 ^ 0xcd;
      bRam000000000094b06a = bRam000000000094b06a ^ 0xdf;
      bRam000000000094b06b = bRam000000000094b06b ^ 0xb1;
      bRam000000000094b06c = bRam000000000094b06c ^ 0x31;
      bRam000000000094b06d = bRam000000000094b06d ^ 0x7d;
      bRam000000000094b06e = bRam000000000094b06e ^ 0x9f;
      bRam000000000094b06f = bRam000000000094b06f ^ 0xc5;
      DAT_0094b070 = DAT_0094b070 ^ 0x87;
      bRam000000000094b071 = bRam000000000094b071 ^ 0xcd;
      bRam000000000094b072 = bRam000000000094b072 ^ 0xdf;
      bRam000000000094b073 = bRam000000000094b073 ^ 0xb1;
      bRam000000000094b074 = bRam000000000094b074 ^ 0x31;
      bRam000000000094b075 = bRam000000000094b075 ^ 0x7d;
      bRam000000000094b076 = bRam000000000094b076 ^ 0x9f;
      bRam000000000094b077 = bRam000000000094b077 ^ 0xc5;
      bRam000000000094b078 = bRam000000000094b078 ^ 0x87;
      bRam000000000094b079 = bRam000000000094b079 ^ 0xcd;
      bRam000000000094b07a = bRam000000000094b07a ^ 0xdf;
      bRam000000000094b07b = bRam000000000094b07b ^ 0xb1;
      bRam000000000094b07c = bRam000000000094b07c ^ 0x31;
      bRam000000000094b07d = bRam000000000094b07d ^ 0x7d;
      bRam000000000094b07e = bRam000000000094b07e ^ 0x9f;
      bRam000000000094b07f = bRam000000000094b07f ^ 0xc5;
      auVar30._0_8_ = _DAT_0094b080 ^ 0xc59f7d31b1dfcd87;
      auVar30[8] = (byte)uRam000000000094b088 ^ 0x87;
      auVar30[9] = uRam000000000094b088._1_1_ ^ 0xcd;
      auVar30[10] = bRam000000000094b08a ^ 0xdf;
      auVar30[0xb] = bRam000000000094b08b ^ 0xb1;
      auVar30[0xc] = bRam000000000094b08c ^ 0x31;
      auVar30[0xd] = bRam000000000094b08d ^ 0x7d;
      auVar30[0xe] = bRam000000000094b08e ^ 0x9f;
      auVar30[0xf] = bRam000000000094b08f ^ 0xc5;
      _uRam000000000094b088 = auVar30._8_8_;
      _DAT_0094b080 = auVar30._0_8_;
    }
    DAT_0094af90 = &DAT_0094b060;
    FUN_00850a04(&DAT_0094af98);
  }
  FUN_007b14c0(DAT_0094af90,DAT_0094ae68);
  FUN_00366678(&local_220,local_228[0]);
LAB_00362b78:
  local_208[0] = &PTR_FUN_00879c00;
  appuStack_150[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_1f8);
  FUN_00829bcc(local_208,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_150);
  if (*(long *)(lVar4 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00262ec8 | FUN_00362ec8 */

void FUN_00362ec8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  long lVar2;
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
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_70,param_8,param_9,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00262f74 | FUN_00362f74 */

void FUN_00362f74(long *param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  
  param_1[0x17] = (long)&PTR_FUN_00879c28;
  *param_1 = (long)&DAT_00879c70;
  param_1[1] = 0;
  param_1[0x17] = (long)&PTR_FUN_00879c98;
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  FUN_0082980c(lVar1,param_1 + 2);
  *(undefined8 *)(lVar1 + 0x88) = 0;
  *(undefined4 *)(lVar1 + 0x90) = 0xffffffff;
  *param_1 = (long)&PTR_FUN_00879c00;
  param_1[0x17] = (long)&PTR_FUN_00879c28;
  FUN_0082b2f4(param_1 + 2);
  lVar1 = FUN_0082b240(param_1 + 2,param_2,param_3 | 8);
  if (lVar1 == 0) {
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) | 4);
  }
  return;
}


/* ELF VA 0x00263090 | FUN_00363090 */

long * FUN_00363090(long *param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *local_190;
  undefined8 uStack_188;
  long local_180 [4];
  long *local_160;
  long local_150 [4];
  long *local_130;
  long *local_118;
  void *local_e0;
  void *local_d8;
  byte local_c8;
  void *local_b8;
  long local_80 [4];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_160 = (long *)0x0;
  local_60 = (long *)0x0;
  uStack_188 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
  local_190 = param_1;
  FUN_0036776c(local_150,&local_190,local_80,1,0);
  if (local_60 == local_80) {
    lVar3 = 4;
    plVar2 = local_80;
LAB_00363118:
    (**(code **)(*plVar2 + lVar3 * 8))();
  }
  else if (local_60 != (long *)0x0) {
    lVar3 = 5;
    plVar2 = local_60;
    goto LAB_00363118;
  }
  FUN_00366f74(local_150,0,param_2);
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  if (local_118 != (long *)0x0) {
    lVar3 = (long)local_118 + *(long *)(*local_118 + -0x18);
    FUN_0082972c(lVar3,*(uint *)(lVar3 + 0x20) & 2);
  }
  if (local_130 == local_150) {
    lVar3 = 4;
    local_130 = local_150;
LAB_00363198:
    (**(code **)(*local_130 + lVar3 * 8))();
  }
  else if (local_130 != (long *)0x0) {
    lVar3 = 5;
    goto LAB_00363198;
  }
  if (local_160 == local_180) {
    lVar3 = 4;
    plVar2 = local_180;
  }
  else {
    if (local_160 == (long *)0x0) goto LAB_003631d4;
    lVar3 = 5;
    plVar2 = local_160;
  }
  (**(code **)(*plVar2 + lVar3 * 8))();
LAB_003631d4:
  if (local_190 != (long *)0x0) {
    lVar3 = (long)local_190 + *(long *)(*local_190 + -0x18);
    FUN_0082972c(lVar3,*(uint *)(lVar3 + 0x20) & 2);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002632c4 | FUN_003632c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_003632c4(void)

{
  int iVar1;
  
  if (((DAT_0094af30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094af30), iVar1 != 0)) {
    FUN_003654b8();
    if (DAT_0094b0d5 != '\0') {
      DAT_0094b0d5 = '\0';
      _DAT_0094b0a0 = _DAT_0094b0a0 ^ 0x991135b13b4b4b1b;
      uRam000000000094b0a8 = uRam000000000094b0a8 ^ 0x991135b13b4b4b1b;
      _DAT_0094b0b0 = _DAT_0094b0b0 ^ 0x991135b13b4b4b1b;
      uRam000000000094b0b8 = uRam000000000094b0b8 ^ 0x991135b13b4b4b1b;
      DAT_0094b0d4 = DAT_0094b0d4 ^ 0xb1;
      _DAT_0094b0c0 = _DAT_0094b0c0 ^ 0x991135b13b4b4b1b;
      uRam000000000094b0c8 = uRam000000000094b0c8 ^ 0x991135b13b4b4b1b;
      DAT_0094b0d0 = DAT_0094b0d0 ^ 0x3b4b4b1b;
    }
    DAT_0094af28 = &DAT_0094b0a0;
    FUN_00850a04(&DAT_0094af30);
    return DAT_0094af28;
  }
  return DAT_0094af28;
}


/* ELF VA 0x002633bc | FUN_003633bc */

void FUN_003633bc(long *param_1)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pcVar3 = (char *)*param_1;
  cVar1 = *pcVar3;
  if (cVar1 == '\x01') {
    pcVar3 = (char *)(param_1[1] + 0x38);
  }
  else if (cVar1 == '\x02') {
    pcVar3 = (char *)param_1[2];
  }
  else {
    if (cVar1 == '\0') {
      uVar4 = FUN_0086ac5c(0x20);
      FUN_002c318c(auStack_50,"cannot get value");
      pcVar3 = (char *)FUN_0036ebd0(uVar4,0xd6,auStack_50,*param_1);
      if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar4,&PTR_PTR_00876608,FUN_0036b254);
      }
      goto LAB_00363560;
    }
    if (param_1[3] != 0) {
      uVar4 = FUN_0086ac5c(0x20);
      FUN_002c318c(auStack_50,"cannot get value");
      pcVar3 = (char *)FUN_0036ebd0(uVar4,0xd6,auStack_50,*param_1);
      if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar4,&PTR_PTR_00876608,FUN_0036b254);
      }
      goto LAB_00363560;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_00363560:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pcVar3);
}


/* ELF VA 0x00263564 | FUN_00363564 */

long * FUN_00363564(char *param_1,undefined8 *param_2)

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
        uVar4 = FUN_008260e8(plVar8 + 4,*param_2);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,*param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
      FUN_002c318c(local_78,*param_2);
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
    local_78[0] = FUN_00365b9c(param_1);
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
    FUN_00365918(uVar5,0x130,auStack_60,param_1);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002637a0 | FUN_003637a0 */

undefined * FUN_003637a0(void)

{
  int iVar1;
  
  if (((DAT_0094af80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094af80), iVar1 != 0)) {
    FUN_00365f90();
    FUN_00366184(&DAT_0094b016);
    DAT_0094af78 = &DAT_0094b016;
    FUN_00850a04(&DAT_0094af80);
    return DAT_0094af78;
  }
  return DAT_0094af78;
}


/* ELF VA 0x0026383c | FUN_0036383c */

void FUN_0036383c(undefined1 *param_1)

{
  FUN_00366678(param_1 + 8,*param_1);
  return;
}


/* ELF VA 0x00263860 | FUN_00363860 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00363860(char *param_1,char *param_2)

{
  undefined1 uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  size_t sVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  void *pvVar15;
  long lVar16;
  undefined **local_258;
  ulong local_250;
  void *local_248;
  undefined8 local_240;
  long *local_238;
  undefined8 local_230;
  long *local_228;
  undefined1 local_220 [8];
  undefined1 auStack_218 [8];
  ulong local_210;
  undefined8 uStack_208;
  void *local_200;
  ulong local_1f0;
  size_t local_1e8;
  void *local_1e0;
  undefined *local_1d8;
  size_t local_1d0;
  void *local_1c8;
  undefined1 uStack_1b9;
  undefined **local_1b8;
  undefined8 local_1b0 [3];
  int aiStack_198 [24];
  long local_138;
  undefined **appuStack_108 [19];
  long local_70;
  
  lVar2 = tpidr_el0;
  uVar14 = 0;
  local_70 = *(long *)(lVar2 + 0x28);
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    sVar8 = strlen(param_1);
    if (0xffffffffffffffef < sVar8) {
      if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_1d8);
      }
      goto LAB_00364044;
    }
    if (sVar8 < 0x17) {
      pvVar15 = (void *)((ulong)&local_1d8 | 1);
      local_1d8 = (undefined *)CONCAT71(local_1d8._1_7_,(char)((int)sVar8 << 1));
      if (sVar8 != 0) goto LAB_003638f0;
    }
    else {
      pvVar15 = (void *)FUN_0086ab34((sVar8 | 0xf) + 1);
      local_1d8 = (undefined *)((sVar8 | 0xf) + 2);
      local_1d0 = sVar8;
      local_1c8 = pvVar15;
LAB_003638f0:
      memcpy(pvVar15,param_1,sVar8);
    }
    *(undefined1 *)((long)pvVar15 + sVar8) = 0;
    sVar8 = strlen(param_2);
    if (0xffffffffffffffef < sVar8) {
      if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_1f0);
      }
      goto LAB_00364044;
    }
    if (sVar8 < 0x17) {
      pvVar15 = (void *)((ulong)&local_1f0 | 1);
      local_1f0 = CONCAT71(local_1f0._1_7_,(char)((int)sVar8 << 1));
      if (sVar8 != 0) goto LAB_00363958;
    }
    else {
      uVar9 = (sVar8 | 0xf) + 1;
      pvVar15 = (void *)FUN_0086ab34(uVar9);
      local_1f0 = uVar9 | 1;
      local_1e8 = sVar8;
      local_1e0 = pvVar15;
LAB_00363958:
      memcpy(pvVar15,param_2,sVar8);
    }
    *(undefined1 *)((long)pvVar15 + sVar8) = 0;
    uVar9 = FUN_00361fcc(&local_1d8,0);
    if (((uVar9 & 1) == 0) || (uVar9 = FUN_00361fcc(&local_1f0,1), (uVar9 & 1) == 0)) {
LAB_003639e8:
      uVar14 = 0;
    }
    else {
      if (DAT_0094ae68 == 0) {
        FUN_003623ac();
      }
      lVar10 = FUN_00373174(&DAT_0094ae50,&local_1d8);
      if (lVar10 == 0) {
        local_210 = 0;
        uStack_208 = 0;
        local_200 = (void *)0x0;
        if (99 < DAT_0094ae68) goto LAB_003639e8;
      }
      else if ((*(byte *)(lVar10 + 0x28) & 1) == 0) {
        uStack_208 = *(undefined8 *)(lVar10 + 0x30);
        local_210 = *(ulong *)(lVar10 + 0x28);
        local_200 = *(void **)(lVar10 + 0x38);
      }
      else {
        FUN_002f188c(&local_210,*(undefined8 *)(lVar10 + 0x38),*(undefined8 *)(lVar10 + 0x30));
      }
      local_1b8 = &local_1d8;
      lVar11 = FUN_00372a5c(&DAT_0094ae50,&local_1d8,&DAT_0017b004,&local_1b8,&local_258);
      FUN_00826250(lVar11 + 0x28,&local_1f0);
      FUN_003733d0(local_220,0,0,0,2);
      if (((DAT_0094afb0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0094afb0), iVar7 != 0)) {
        FUN_00366480();
        DAT_0094afa8 = FUN_00366500(&DAT_0094afb8);
        FUN_00850a04(&DAT_0094afb0);
      }
      uVar5 = DAT_0094afa8;
      plVar3 = DAT_0094ae60;
      uVar4 = DAT_0094afc8;
      if (((DAT_0094afd0 & 1) == 0) &&
         (iVar7 = FUN_008508d4(&DAT_0094afd0), plVar3 = DAT_0094ae60, uVar4 = DAT_0094afc8,
         iVar7 != 0)) {
        FUN_00366564();
        DAT_0094afc8 = FUN_003665f4(&DAT_0094ae90);
        FUN_00850a04(&DAT_0094afd0);
        plVar3 = DAT_0094ae60;
        uVar4 = DAT_0094afc8;
      }
      for (; uVar6 = DAT_0094afc8, DAT_0094afc8 = uVar4, plVar3 != (long *)0x0;
          plVar3 = (long *)*plVar3) {
        local_1b8 = (undefined **)((ulong)local_1b8 & 0xffffffffffffff00);
        local_1b0[0] = 0;
        local_228 = (long *)0x0;
        local_230 = 3;
        plVar12 = (long *)FUN_0086ab34(0x18);
        if ((*(byte *)(plVar3 + 5) & 1) == 0) {
          lVar16 = plVar3[6];
          lVar11 = plVar3[5];
          plVar12[2] = plVar3[7];
          plVar12[1] = lVar16;
          *plVar12 = lVar11;
        }
        else {
          FUN_002f188c(plVar12,plVar3[7],plVar3[6]);
        }
        local_228 = plVar12;
        puVar13 = (undefined1 *)FUN_0036404c(&local_1b8,uVar5);
        uVar1 = *puVar13;
        plVar12 = *(long **)(puVar13 + 8);
        *puVar13 = (undefined1)local_230;
        local_230 = CONCAT71(local_230._1_7_,uVar1);
        *(long **)(puVar13 + 8) = local_228;
        local_228 = plVar12;
        FUN_00366678(&local_228);
        local_238 = (long *)0x0;
        local_240 = 3;
        plVar12 = (long *)FUN_0086ab34(0x18);
        if ((*(byte *)(plVar3 + 2) & 1) == 0) {
          lVar16 = plVar3[3];
          lVar11 = plVar3[2];
          plVar12[2] = plVar3[4];
          plVar12[1] = lVar16;
          *plVar12 = lVar11;
        }
        else {
          FUN_002f188c(plVar12,plVar3[4],plVar3[3]);
        }
        local_238 = plVar12;
        puVar13 = (undefined1 *)FUN_0036404c(&local_1b8,uVar6);
        uVar1 = *puVar13;
        plVar12 = *(long **)(puVar13 + 8);
        *puVar13 = (undefined1)local_240;
        local_240 = CONCAT71(local_240._1_7_,uVar1);
        *(long **)(puVar13 + 8) = local_238;
        local_238 = plVar12;
        FUN_00366678(&local_238);
        FUN_0036417c(local_220,&local_1b8);
        FUN_00366678(local_1b0,(ulong)local_1b8 & 0xff);
        uVar4 = DAT_0094afc8;
        DAT_0094afc8 = uVar6;
      }
      if (((DAT_0094aea0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0094aea0), iVar7 != 0)) {
        FUN_00364754();
        if (DAT_0094b117 != '\0') {
          DAT_0094b117 = '\0';
          _DAT_0094b0e0 = _DAT_0094b0e0 ^ 0x39e3c19bbb935373;
          uRam000000000094b0e8 = uRam000000000094b0e8 ^ 0x39e3c19bbb935373;
          _DAT_0094b0f0 = _DAT_0094b0f0 ^ 0x39e3c19bbb935373;
          uRam000000000094b0f8 = uRam000000000094b0f8 ^ 0x39e3c19bbb935373;
          _DAT_0094b100 = _DAT_0094b100 ^ 0x39e3c19bbb935373;
          uRam000000000094b108 = uRam000000000094b108 ^ 0x39e3c19bbb935373;
          DAT_0094b114 = DAT_0094b114 ^ 0x9b;
          DAT_0094b115 = DAT_0094b115 ^ 0xc1;
          DAT_0094b116 = DAT_0094b116 ^ 0xe3;
          DAT_0094b110 = DAT_0094b110 ^ 0xbb935373;
        }
        DAT_0094ae98 = &DAT_0094b0e0;
        FUN_00850a04(&DAT_0094aea0);
      }
      FUN_00364308(&local_1b8,DAT_0094ae98,0x20);
      if (local_138 == 0) {
        if (lVar10 != 0) {
          local_258 = &local_1d8;
          lVar10 = FUN_00372a5c(&DAT_0094ae50,&local_1d8,&DAT_0017b004,&local_258,&uStack_1b9);
          goto LAB_00363ce8;
        }
LAB_00363cf8:
        FUN_003740ac(&DAT_0094ae50,&local_1d8);
LAB_00363d08:
        uVar14 = 0;
      }
      else {
        FUN_00364420(&local_258,local_220,4,0x20,0,0);
        uVar9 = (ulong)local_258 >> 1 & 0x7f;
        pvVar15 = (void *)((ulong)&local_258 | 1);
        if (((ulong)local_258 & 1) != 0) {
          uVar9 = local_250;
          pvVar15 = local_248;
        }
        FUN_0032c178(&local_1b8,pvVar15,uVar9);
        if (((ulong)local_258 & 1) != 0) {
          free(local_248);
        }
        if (*(int *)((long)aiStack_198 + (long)local_1b8[-3]) != 0) {
          if (lVar10 == 0) goto LAB_00363cf8;
          local_258 = &local_1d8;
          lVar10 = FUN_00372a5c(&DAT_0094ae50,&local_1d8,&DAT_0017b004,&local_258,&uStack_1b9);
LAB_00363ce8:
          FUN_00826250(lVar10 + 0x28,&local_210);
          goto LAB_00363d08;
        }
        uVar14 = 1;
      }
      local_1b8 = &PTR_FUN_00879cd8;
      appuStack_108[0] = &PTR_FUN_00879d00;
      FUN_0082b42c(local_1b0);
      FUN_0082a868(&local_1b8,&PTR_PTR_00879d18);
      thunk_FUN_00829674(appuStack_108);
      FUN_00366678(auStack_218,local_220[0]);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
    }
    if ((local_1f0 & 1) != 0) {
      free(local_1e0);
    }
    if (((ulong)local_1d8 & 1) != 0) {
      free(local_1c8);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return uVar14;
  }
LAB_00364044:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026404c | FUN_0036404c */

void FUN_0036404c(undefined8 param_1,char *param_2)

{
  long lVar1;
  size_t __n;
  void *__dest;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_60);
    }
    goto LAB_00364178;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_003640cc;
  }
  else {
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
    local_60 = (__n | 0xf) + 2;
    local_58 = __n;
    local_50 = __dest;
LAB_003640cc:
    memcpy(__dest,param_2,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  __n = FUN_00373d34(param_1,&local_60);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00364178:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x0026417c | FUN_0036417c */

void FUN_0036417c(char *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == '\0') {
    *param_1 = '\x02';
    puVar2 = (undefined8 *)FUN_0086ab34(0x18);
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    *(undefined8 **)(param_1 + 8) = puVar2;
    puVar5 = (undefined8 *)puVar2[1];
    if (puVar5 < (undefined8 *)puVar2[2]) goto LAB_003641e0;
LAB_00364210:
    puVar3 = (undefined8 *)FUN_00366ca8(puVar2);
  }
  else {
    if (*param_1 != '\x02') {
      uVar4 = FUN_0086ac5c(0x20);
      local_58 = FUN_00365b9c(param_1);
      FUN_00365b08(auStack_50,"cannot use push_back() with ",&local_58);
      FUN_0036edf8(uVar4,0x134,auStack_50,param_1);
      if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar4,&PTR_PTR_00876520,FUN_0036b254);
      }
      goto LAB_00364304;
    }
    puVar2 = *(undefined8 **)(param_1 + 8);
    puVar5 = (undefined8 *)puVar2[1];
    if ((undefined8 *)puVar2[2] <= puVar5) goto LAB_00364210;
LAB_003641e0:
    uVar4 = *param_2;
    puVar3 = puVar5 + 2;
    puVar5[1] = param_2[1];
    *puVar5 = uVar4;
    *(undefined1 *)param_2 = 0;
    param_2[1] = 0;
  }
  puVar2[1] = puVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00364304:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00264308 | FUN_00364308 */

void FUN_00364308(long *param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  
  param_1[0x16] = (long)&PTR_FUN_00879d00;
  *param_1 = (long)&PTR_FUN_00879d48;
  param_1[0x16] = (long)&PTR_FUN_00879d70;
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  FUN_0082980c(lVar1,param_1 + 1);
  *(undefined8 *)(lVar1 + 0x88) = 0;
  *(undefined4 *)(lVar1 + 0x90) = 0xffffffff;
  *param_1 = (long)&PTR_FUN_00879cd8;
  param_1[0x16] = (long)&PTR_FUN_00879d00;
  FUN_0082b2f4(param_1 + 1);
  lVar1 = FUN_0082b240(param_1 + 1,param_2,param_3 | 0x10);
  if (lVar1 == 0) {
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) | 4);
  }
  return;
}


/* ELF VA 0x00264420 | FUN_00364420 */

void FUN_00364420(undefined8 *param_1,undefined8 param_2,uint param_3,undefined1 param_4,
                 uint param_5,undefined4 param_6)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  char *pcVar4;
  long *plVar5;
  long *local_2f0;
  long *local_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  lconv *local_2a0;
  char local_298;
  char local_297;
  undefined8 local_296;
  undefined8 uStack_28e;
  undefined8 local_286;
  undefined8 uStack_27e;
  undefined8 local_276;
  undefined8 uStack_26e;
  undefined8 local_266;
  undefined8 uStack_25e;
  undefined8 local_256;
  undefined8 uStack_24e;
  undefined8 local_246;
  undefined8 uStack_23e;
  undefined8 local_236;
  undefined8 uStack_22e;
  undefined8 local_226;
  undefined8 uStack_21e;
  undefined8 local_216;
  undefined8 uStack_20e;
  undefined8 local_206;
  undefined8 uStack_1fe;
  undefined8 local_1f6;
  undefined8 uStack_1ee;
  undefined8 local_1e6;
  undefined8 uStack_1de;
  undefined8 uStack_1d6;
  undefined8 uStack_1ce;
  undefined8 local_1c6;
  undefined8 uStack_1be;
  undefined8 uStack_1b6;
  undefined8 uStack_1ae;
  undefined8 local_1a6;
  undefined8 uStack_19e;
  undefined8 uStack_196;
  undefined8 uStack_18e;
  undefined8 local_186;
  undefined8 uStack_17e;
  undefined8 uStack_176;
  undefined8 uStack_16e;
  undefined8 local_166;
  undefined8 uStack_15e;
  undefined8 uStack_156;
  undefined8 uStack_14e;
  undefined8 local_146;
  undefined8 uStack_13e;
  undefined8 uStack_136;
  undefined8 uStack_12e;
  undefined8 local_126;
  undefined8 uStack_11e;
  undefined8 uStack_116;
  undefined8 uStack_10e;
  undefined8 local_106;
  undefined8 uStack_fe;
  undefined8 uStack_f6;
  undefined8 uStack_ee;
  undefined8 local_e6;
  undefined8 uStack_de;
  undefined8 uStack_d6;
  undefined8 uStack_ce;
  undefined8 local_c6;
  undefined8 uStack_be;
  undefined8 uStack_b6;
  undefined8 uStack_ae;
  undefined8 local_a6;
  undefined8 uStack_9e;
  undefined1 local_96;
  ulong local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined4 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  plVar2 = (long *)FUN_0086ab34(0x28);
  *plVar2 = (long)&PTR_FUN_00876698;
  plVar2[2] = 0;
  plVar5 = plVar2 + 1;
  *plVar5 = 0;
  plVar2[3] = (long)&PTR_FUN_008766e8;
  plVar2[4] = (long)param_1;
  FUN_0086d320(1,plVar5);
  uStack_2d8 = 0;
  local_2e0 = 0;
  uStack_2c8 = 0;
  uStack_2d0 = 0;
  uStack_2b8 = 0;
  local_2c0 = 0;
  uStack_2a8 = 0;
  uStack_2b0 = 0;
  local_2f0 = plVar2 + 3;
  local_2e8 = plVar2;
  local_2a0 = localeconv();
  if (local_2a0->thousands_sep == (char *)0x0) {
    pcVar4 = local_2a0->decimal_point;
    local_298 = '\0';
  }
  else {
    local_298 = *local_2a0->thousands_sep;
    pcVar4 = local_2a0->decimal_point;
  }
  if (pcVar4 == (char *)0x0) {
    local_297 = '\0';
  }
  else {
    local_297 = *pcVar4;
  }
  uStack_1de = 0;
  local_1e6 = 0;
  uStack_1ce = 0;
  uStack_1d6 = 0;
  uStack_1be = 0;
  local_1c6 = 0;
  uStack_1ae = 0;
  uStack_1b6 = 0;
  uStack_19e = 0;
  local_1a6 = 0;
  uStack_18e = 0;
  uStack_196 = 0;
  uStack_17e = 0;
  local_186 = 0;
  uStack_16e = 0;
  uStack_176 = 0;
  uStack_15e = 0;
  local_166 = 0;
  uStack_14e = 0;
  uStack_156 = 0;
  uStack_13e = 0;
  local_146 = 0;
  uStack_12e = 0;
  uStack_136 = 0;
  uStack_11e = 0;
  local_126 = 0;
  uStack_10e = 0;
  uStack_116 = 0;
  uStack_fe = 0;
  local_106 = 0;
  uStack_ee = 0;
  uStack_f6 = 0;
  uStack_de = 0;
  local_e6 = 0;
  uStack_ce = 0;
  uStack_d6 = 0;
  uStack_be = 0;
  local_c6 = 0;
  uStack_ae = 0;
  uStack_b6 = 0;
  uStack_9e = 0;
  local_a6 = 0;
  uStack_28e = 0;
  local_296 = 0;
  uStack_27e = 0;
  local_286 = 0;
  uStack_26e = 0;
  local_276 = 0;
  uStack_25e = 0;
  local_266 = 0;
  uStack_24e = 0;
  local_256 = 0;
  uStack_23e = 0;
  local_246 = 0;
  uStack_22e = 0;
  local_236 = 0;
  uStack_21e = 0;
  local_226 = 0;
  uStack_20e = 0;
  local_216 = 0;
  uStack_1fe = 0;
  local_206 = 0;
  uStack_1ee = 0;
  local_1f6 = 0;
  local_96 = param_4;
  local_80 = (undefined8 *)FUN_0086ab34(0x210);
  *(undefined1 *)(local_80 + 0x40) = 0;
  local_80[1] = CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4
                                                  ,CONCAT12(param_4,CONCAT11(param_4,param_4)))))));
  *local_80 = CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,
                                                  CONCAT12(param_4,CONCAT11(param_4,param_4)))))));
  local_80[3] = CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4
                                                  ,CONCAT12(param_4,CONCAT11(param_4,param_4)))))));
  local_80[2] = CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4
                                                  ,CONCAT12(param_4,CONCAT11(param_4,param_4)))))));
  local_80[5] = CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4
                                                  ,CONCAT12(param_4,CONCAT11(param_4,param_4)))))));
  local_80[4] = CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4
                                                  ,CONCAT12(param_4,CONCAT11(param_4,param_4)))))));
  local_80[7] = CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4
                                                  ,CONCAT12(param_4,CONCAT11(param_4,param_4)))))));
  local_80[6] = CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4
                                                  ,CONCAT12(param_4,CONCAT11(param_4,param_4)))))));
  local_80[9] = CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4
                                                  ,CONCAT12(param_4,CONCAT11(param_4,param_4)))))));
  local_80[8] = CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4
                                                  ,CONCAT12(param_4,CONCAT11(param_4,param_4)))))));
  local_80[0xb] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[10] = CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(
                                                  param_4,CONCAT12(param_4,CONCAT11(param_4,param_4)
                                                                  ))))));
  local_80[0xd] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0xc] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0xf] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0xe] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x11] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x10] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x13] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x12] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x15] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x14] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x17] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x16] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x19] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x18] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x1b] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x1a] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x1d] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x1c] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x1f] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x1e] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x21] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x20] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x23] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x22] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x25] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x24] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x27] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x26] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x29] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x28] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x2b] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x2a] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x2d] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x2c] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x2f] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x2e] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x31] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x30] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x33] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x32] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x35] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x34] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x37] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x36] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x39] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x38] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x3b] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x3a] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x3d] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x3c] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x3f] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  local_80[0x3e] =
       CONCAT17(param_4,CONCAT16(param_4,CONCAT15(param_4,CONCAT14(param_4,CONCAT13(param_4,CONCAT12
                                                  (param_4,CONCAT11(param_4,param_4)))))));
  uStack_88 = 0x200;
  local_90 = 0x211;
  local_78 = param_6;
  lVar3 = FUN_0086d350(0xffffffffffffffff,plVar5);
  if (lVar3 == 0) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  FUN_00374340(&local_2f0,param_2,~param_3 >> 0x1f,param_5 & 1,
               param_3 & ((int)param_3 >> 0x1f ^ 0xffffffffU),0);
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  plVar2 = local_2e8;
  if ((local_2e8 != (long *)0x0) &&
     (lVar3 = FUN_0086d350(0xffffffffffffffff,local_2e8 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
  }
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x002646fc | FUN_003646fc */

void FUN_003646fc(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00879cd8;
  param_1[0x16] = &PTR_FUN_00879d00;
  FUN_0082b42c(param_1 + 1);
  FUN_0082a868(param_1,&PTR_PTR_00879d18);
  thunk_FUN_00829674(param_1 + 0x16);
  return;
}


/* ELF VA 0x00264754 | FUN_00364754 */

void FUN_00364754(void)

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
  uStack_58 = 0x4b81eff6d4f07c12;
  local_60 = 0x4d82a5b4dae73217;
  uStack_48 = 0x63b988def5bc2016;
  uStack_50 = 0x558aa7b4cbfc275d;
  uStack_38 = 0x8da0f6d6fc302c;
  local_40 = 0x4d91aef3c8bc013a;
  uStack_31 = 0x5d;
  uStack_30 = 0xe3aff4c8f97d00;
  if (((DAT_0094aea8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094aea8), iVar2 != 0)) {
    FUN_0036483c(&DAT_0094b0e0,&local_60);
    __cxa_atexit(FUN_00364a04,&DAT_0094b0e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094aea8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026483c | FUN_0036483c */

void FUN_0036483c(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00264a04 | FUN_00364a04 */

void FUN_00364a04(undefined8 *param_1)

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


/* ELF VA 0x00264a1c | FUN_00364a1c */

void FUN_00364a1c(void)

{
  int iVar1;
  
  if (((DAT_0094aec0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094aec0), iVar1 != 0)) {
    DAT_0094ae80 = 0x1b523c7b;
    DAT_0094ae84 = 0x1db;
    __cxa_atexit(FUN_00364ae4,&DAT_0094ae80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094aec0);
    return;
  }
  return;
}


/* ELF VA 0x00264aa4 | FUN_00364aa4 */

void FUN_00364aa4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdb;
    *param_1 = *param_1 ^ 0x115f355b;
  }
  return;
}


/* ELF VA 0x00264ae4 | FUN_00364ae4 */

void FUN_00364ae4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00264af4 | FUN_00364af4 */

void FUN_00364af4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x72d927f91c7ca9;
  local_40 = 0xf570c51ef91c7ca9;
  uStack_31 = 0xa6;
  uStack_30 = 0x178559bd0e6780;
  if (((DAT_0094aed8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094aed8), iVar2 != 0)) {
    FUN_00364bd4(&DAT_0094afe0,&local_40);
    __cxa_atexit(FUN_00364c9c,&DAT_0094afe0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094aed8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00264bd4 | FUN_00364bd4 */

void FUN_00364bd4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x17] = 1;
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
  return;
}


/* ELF VA 0x00264c9c | FUN_00364c9c */

void FUN_00364c9c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00264cac | FUN_00364cac */

void FUN_00364cac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x77;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xab;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x17;
    param_1[1] = param_1[1] ^ 0xd517ab779d7d13e5;
    *param_1 = *param_1 ^ 0xd517ab779d7d13e5;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x9d7d13e5;
  }
  return;
}


/* ELF VA 0x00264d1c | FUN_00364d1c */

void FUN_00364d1c(void)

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
  uStack_58 = 0x218179042cb6c6c6;
  local_60 = 0x2782334622a188c3;
  uStack_48 = 0x9b91e2c0dfa9ac2;
  uStack_50 = 0x3f8a314633ba9d89;
  uStack_38 = 0x8d36042eba8af8;
  local_40 = 0x2791380130fabbee;
  uStack_31 = 0x37;
  uStack_30 = 0xe3390630bfc7d4;
  if (((DAT_0094aef0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094aef0), iVar2 != 0)) {
    FUN_00364e04(&DAT_0094b120,&local_60);
    __cxa_atexit(FUN_00364fcc,&DAT_0094b120,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094aef0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00264e04 | FUN_00364e04 */

void FUN_00364e04(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00264fcc | FUN_00364fcc */

void FUN_00364fcc(undefined8 *param_1)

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


/* ELF VA 0x00264fe4 | FUN_00364fe4 */

void FUN_00364fe4(void)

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
  uStack_48 = 0x8be5bfcb02f6451f;
  local_50 = 0xdfb0b58512f54a79;
  uStack_38 = 0x8babb4cb57ea575a;
  uStack_40 = 0xd8baa9f557b7501a;
  local_30 = 0xabf1bfc013f84c53;
  if (((DAT_0094af08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094af08), iVar2 != 0)) {
    FUN_003650c4(&DAT_0094b035,&local_50);
    __cxa_atexit(FUN_00365214,&DAT_0094b035,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094af08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002650c4 | FUN_003650c4 */

void FUN_003650c4(undefined1 *param_1,undefined1 *param_2)

{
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


/* ELF VA 0x00265214 | FUN_00365214 */

void FUN_00365214(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00265228 | FUN_00365228 */

void FUN_00365228(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0xabdfdba57799233f;
    *param_1 = *param_1 ^ 0xabdfdba57799233f;
    param_1[3] = param_1[3] ^ 0xabdfdba57799233f;
    param_1[2] = param_1[2] ^ 0xabdfdba57799233f;
    param_1[4] = param_1[4] ^ 0xabdfdba57799233f;
  }
  return;
}


/* ELF VA 0x00265268 | FUN_00365268 */

void FUN_00365268(void)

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
  uStack_48 = 0xb467758285;
  local_50 = 0x624952e7227d8ead;
  uStack_3b = 0xc73434c7d17e5551;
  uStack_43 = 0x645a48;
  uStack_40 = 0xb22162948e;
  if (((DAT_0094af20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094af20), iVar2 != 0)) {
    FUN_00365348(&DAT_0094aff8,&local_50);
    __cxa_atexit(FUN_00365440,&DAT_0094aff8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094af20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00265348 | FUN_00365348 */

void FUN_00365348(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00265440 | FUN_00365440 */

void FUN_00365440(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00265454 | FUN_00365454 */

void FUN_00365454(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x7393dc74711e7eb;
    *param_1 = *param_1 ^ 0x7393dc74711e7eb;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 199;
    param_1[2] = param_1[2] ^ 0x7393dc74711e7eb;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x4711e7eb;
  }
  return;
}


/* ELF VA 0x002654b8 | FUN_003654b8 */

void FUN_003654b8(void)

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
  uStack_58 = 0xca5b15d655222f7a;
  local_60 = 0xfc6315c35439395e;
  uStack_48 = 0xf57853915624397d;
  uStack_50 = 0xb97041d05f6b0554;
  uStack_38 = 0xc54b2e2863;
  local_40 = 0xdc311bc21e6b717e;
  uStack_33 = 0xf77e5c;
  uStack_30 = 0xb1486e6b21;
  if (((DAT_0094af38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094af38), iVar2 != 0)) {
    FUN_003655a0(&DAT_0094b0a0,&local_60);
    __cxa_atexit(FUN_00365758,&DAT_0094b0a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094af38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002655a0 | FUN_003655a0 */

void FUN_003655a0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00265758 | FUN_00365758 */

void FUN_00365758(undefined8 *param_1)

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


/* ELF VA 0x00265770 | FUN_00365770 */

void FUN_00365770(void)

{
  int iVar1;
  
  if (((DAT_0094af58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094af58), iVar1 != 0)) {
    DAT_0094af50 = 0x16b47f672fffc0f;
    __cxa_atexit(FUN_00357c30,&DAT_0094af50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094af58);
    return;
  }
  return;
}


/* ELF VA 0x002657f0 | FUN_003657f0 */

void FUN_003657f0(char *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == '\x03') {
    if (*(long *)(lVar1 + 0x28) == local_38) {
      FUN_00826250(param_2,*(undefined8 *)(param_1 + 8));
      return;
    }
  }
  else {
    uVar2 = FUN_0086ac5c(0x20);
    local_58 = FUN_00365b9c(param_1);
    FUN_00365b08(auStack_50,"type must be string, but is ",&local_58);
    FUN_00365918(uVar2,0x12e,auStack_50,param_1);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar2,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00265918 | FUN_00365918 */

void FUN_00365918(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  byte local_a0;
  char local_9f [8];
  undefined2 local_97;
  undefined1 local_95;
  void *local_90;
  byte local_88 [16];
  void *local_78;
  byte local_70 [16];
  void *local_60;
  ushort local_58 [8];
  void *local_48;
  undefined1 local_3c [4];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_a0 = 0x14;
  local_97 = 0x726f;
  local_95 = 0;
  builtin_strncpy(local_9f,"type_err",8);
  local_3c[0] = 0x2e;
  FUN_00826f38(local_58);
  FUN_00365cd4(local_88,"[json.exception.",&local_a0,local_3c,local_58,&DAT_00173475);
  if (((byte)local_58[0] & 1) != 0) {
    free(local_48);
  }
  local_58[0] = 0;
  FUN_00365bcc(local_70,local_88,local_58,param_3);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  *(undefined4 *)(param_1 + 1) = param_2;
  pvVar1 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    pvVar1 = local_60;
  }
  *param_1 = &PTR_FUN_00876570;
  FUN_008257ac(param_1 + 2,pvVar1);
  *param_1 = &PTR_FUN_00876548;
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00265b08 | FUN_00365b08 */

void FUN_00365b08(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = __strlen_chk(param_2,0xffffffffffffffff);
  lVar2 = __strlen_chk(*param_3,0xffffffffffffffff);
  FUN_0081bfd4(param_1,lVar2 + lVar1);
  FUN_00826470(param_1,param_2);
  FUN_00826470(param_1,*param_3);
  return;
}


/* ELF VA 0x00265b9c | FUN_00365b9c */

char * FUN_00365b9c(byte *param_1)

{
  if ((ulong)*param_1 < 10) {
    return &DAT_0017ba78 + *(int *)(&DAT_0017ba78 + (ulong)*param_1 * 4);
  }
  return "number";
}


/* ELF VA 0x00265bcc | FUN_00365bcc */

void FUN_00365bcc(undefined8 *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte bVar5;
  ulong uVar6;
  
  bVar5 = *param_4;
  uVar3 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar3 = *(ulong *)(param_2 + 8);
  }
  uVar6 = *(ulong *)(param_4 + 8);
  uVar1 = (ulong)(*param_3 >> 1);
  if ((*param_3 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar2 = uVar6;
  }
  FUN_0081bfd4(param_1,uVar1 + uVar3 + uVar2);
  uVar3 = *(ulong *)(param_2 + 8);
  pbVar4 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
    uVar3 = (ulong)(*param_2 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar4,uVar3);
  uVar3 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar3 = (ulong)(*param_3 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar4,uVar3);
  uVar3 = *(ulong *)(param_4 + 8);
  pbVar4 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
    uVar3 = (ulong)(*param_4 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar4,uVar3);
  return;
}


/* ELF VA 0x00265cd4 | FUN_00365cd4 */

void FUN_00365cd4(undefined8 *param_1,undefined8 param_2,byte *param_3,undefined1 *param_4,
                 byte *param_5,undefined8 param_6)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar5 = __strlen_chk(param_2,0xffffffffffffffff);
  bVar3 = *param_3;
  uVar7 = *(ulong *)(param_3 + 8);
  bVar4 = *param_5;
  uVar8 = *(ulong *)(param_5 + 8);
  lVar6 = __strlen_chk(param_6,0xffffffffffffffff);
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = uVar8;
  }
  uVar8 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar8 = uVar7;
  }
  FUN_0081bfd4(param_1,lVar5 + lVar6 + uVar8 + uVar1 + 1);
  FUN_00826470(param_1,param_2);
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  FUN_0081bba8(param_1,*param_4);
  uVar1 = *(ulong *)(param_5 + 8);
  pbVar2 = *(byte **)(param_5 + 0x10);
  if ((*param_5 & 1) == 0) {
    pbVar2 = param_5 + 1;
    uVar1 = (ulong)(*param_5 >> 1);
  }
  FUN_0081b7f0(param_1,pbVar2,uVar1);
  FUN_00826470(param_1,param_6);
  return;
}


/* ELF VA 0x00265e18 | FUN_00365e18 */

void FUN_00365e18(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876570;
  FUN_00850f64(param_1 + 2);
  FUN_00850e00(param_1);
  free(param_1);
  return;
}


/* ELF VA 0x00265e58 | FUN_00365e58 */

void FUN_00365e58(long param_1)

{
  FUN_00850ffc(param_1 + 0x10);
  return;
}


/* ELF VA 0x00265e64 | FUN_00365e64 */

void FUN_00365e64(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876570;
  FUN_00850f64(param_1 + 2);
  FUN_00850e00(param_1);
  free(param_1);
  return;
}


/* ELF VA 0x00265ea4 | FUN_00365ea4 */

void FUN_00365ea4(void)

{
  int iVar1;
  
  if (((DAT_0094af70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094af70), iVar1 != 0)) {
    DAT_0094ae8e = 1;
    DAT_0094ae88 = 0xfd847f44;
    DAT_0094ae8c = 0x3fc7;
    __cxa_atexit(FUN_00365f80,&DAT_0094ae88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094af70);
    return;
  }
  return;
}


/* ELF VA 0x00265f34 | FUN_00365f34 */

void FUN_00365f34(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb3;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x3f;
    *param_1 = *param_1 ^ 0x8feb1737;
  }
  return;
}


/* ELF VA 0x00265f80 | FUN_00365f80 */

void FUN_00365f80(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00265f90 | FUN_00365f90 */

void FUN_00365f90(void)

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
  uStack_48 = 0xc2bac6bcb872;
  local_50 = 0xe1fb8bbbdaaba958;
  uStack_3a = 0xabba90f9e179b6ab;
  uStack_42 = 0xf4e5;
  uStack_40 = 0xd2bbc1b7be3d;
  if (((DAT_0094af88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094af88), iVar2 != 0)) {
    FUN_00366070(&DAT_0094b016,&local_50);
    __cxa_atexit(FUN_00366170,&DAT_0094b016,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094af88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00266070 | FUN_00366070 */

void FUN_00366070(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00266170 | FUN_00366170 */

void FUN_00366170(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00266184 | FUN_00366184 */

void FUN_00366184(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x938babc9b5d9db1d;
    *param_1 = *param_1 ^ 0x938babc9b5d9db1d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xc9;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xab;
    param_1[2] = param_1[2] ^ 0x938babc9b5d9db1d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xb5d9db1d;
  }
  return;
}


/* ELF VA 0x002661fc | FUN_003661fc */

void FUN_003661fc(void)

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
  uStack_58 = 0x96bf1954d5bea2cb;
  local_60 = 0xe5ec0954c2babfd7;
  uStack_48 = 0xb1f029119fa6a1eb;
  uStack_50 = 0xb0f90e42d4bcaef2;
  uStack_38 = 0xc5fb58118baca9e9;
  local_40 = 0xa4f2105ed2ffa1e6;
  if (((DAT_0094afa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0094afa0), iVar2 != 0)) {
    FUN_003662dc(&DAT_0094b060,&local_60);
    __cxa_atexit(FUN_0036646c,&DAT_0094b060,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094afa0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002662dc | FUN_003662dc */

void FUN_003662dc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0026646c | FUN_0036646c */

void FUN_0036646c(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00266480 | FUN_00366480 */

void FUN_00366480(void)

{
  int iVar1;
  
  if (((DAT_0094afc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094afc0), iVar1 != 0)) {
    DAT_0094afb8 = 0x17fd37e164538ff;
    __cxa_atexit(FUN_00366554,&DAT_0094afb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094afc0);
    return;
  }
  return;
}


/* ELF VA 0x00266500 | FUN_00366500 */

void FUN_00366500(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1f;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xbf;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x7f;
    *param_1 = *param_1 ^ 0x7b375791;
  }
  return;
}


/* ELF VA 0x00266554 | FUN_00366554 */

void FUN_00366554(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00266564 | FUN_00366564 */

void FUN_00366564(void)

{
  int iVar1;
  
  if (((DAT_0094afd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0094afd8), iVar1 != 0)) {
    DAT_0094ae96 = 1;
    DAT_0094ae90 = 0x83fa57ee;
    DAT_0094ae94 = 0x671b;
    __cxa_atexit(FUN_00366644,&DAT_0094ae90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0094afd8);
    return;
  }
  return;
}


/* ELF VA 0x002665f4 | FUN_003665f4 */

void FUN_003665f4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6f;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x67;
    *param_1 = *param_1 ^ 0xf1953f9d;
  }
  return;
}


/* ELF VA 0x00266644 | FUN_00366644 */

void FUN_00366644(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00266654 | FUN_00366654 */

void FUN_00366654(undefined1 *param_1)

{
  FUN_00366678(param_1 + 8,*param_1);
  return;
}


/* ELF VA 0x00266678 | FUN_00366678 */

void FUN_00366678(long *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  bool bVar5;
  long *plVar6;
  long *plVar7;
  void *__ptr;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  byte *__ptr_00;
  long *plVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  char local_80;
  undefined8 *puStack_78;
  long *local_70;
  long *local_68;
  long *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  uVar1 = param_2 & 0xff;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar8 = (long *)*param_1;
  if (((uVar1 == 1) && (plVar8 == (long *)0x0)) ||
     (((param_2 & 0xfe) == 2 || uVar1 == 8 && (plVar8 == (long *)0x0)))) goto LAB_00366a50;
  if (uVar1 - 1 < 2) {
    local_70 = (long *)0x0;
    local_68 = (long *)0x0;
    local_60 = (long *)0x0;
    if (uVar1 == 2) {
      FUN_00366ad4(&local_70,plVar8[1] - *plVar8 >> 4);
      plVar7 = (long *)((undefined8 *)*param_1)[1];
      for (plVar8 = *(long **)*param_1; plVar8 != plVar7; plVar8 = plVar8 + 2) {
        if (local_68 < local_60) {
          lVar9 = *plVar8;
          plVar6 = local_68 + 2;
          local_68[1] = plVar8[1];
          *local_68 = lVar9;
          *(undefined1 *)plVar8 = 0;
          plVar8[1] = 0;
        }
        else {
          plVar6 = (long *)FUN_00366ca8(&local_70,plVar8);
        }
        local_68 = plVar6;
      }
    }
    else {
      FUN_00366ad4(&local_70,plVar8[2]);
      plVar7 = (long *)*param_1;
      plVar8 = (long *)*plVar7;
      while (plVar8 != plVar7 + 1) {
        if (local_68 < local_60) {
          lVar9 = plVar8[7];
          plVar6 = local_68 + 2;
          local_68[1] = plVar8[8];
          *local_68 = lVar9;
          *(undefined1 *)(plVar8 + 7) = 0;
          plVar8[8] = 0;
        }
        else {
          plVar6 = (long *)FUN_00366ca8(&local_70,plVar8 + 7);
        }
        plVar4 = (long *)plVar8[1];
        plVar11 = plVar8;
        local_68 = plVar6;
        if ((long *)plVar8[1] == (long *)0x0) {
          do {
            plVar8 = (long *)plVar11[2];
            bVar5 = (long *)*plVar8 != plVar11;
            plVar11 = plVar8;
          } while (bVar5);
        }
        else {
          do {
            plVar8 = plVar4;
            plVar4 = (long *)*plVar8;
          } while ((long *)*plVar8 != (long *)0x0);
        }
      }
    }
    if (local_70 != local_68) {
      do {
        plVar7 = local_68;
        puStack_78 = (undefined8 *)local_68[-1];
        uVar16 = local_68[-2];
        local_68[-1] = 0;
        *(undefined1 *)(local_68 + -2) = 0;
        plVar8 = local_68 + -2;
        for (lVar9 = 0; lVar9 != -0x10; lVar9 = lVar9 + -0x10) {
          FUN_00366678((long)plVar7 + lVar9 + -8,*(undefined1 *)((long)plVar7 + lVar9 + -0x10));
        }
        local_80 = (char)uVar16;
        local_68 = plVar8;
        if (local_80 == '\x01') {
          puVar14 = puStack_78 + 1;
          puVar15 = (undefined8 *)*puStack_78;
          puVar10 = puStack_78;
          while (puStack_78 = puVar10, puVar15 != puVar14) {
            if (plVar8 < local_60) {
              lVar9 = puVar15[7];
              plVar7 = plVar8 + 2;
              plVar8[1] = puVar15[8];
              *plVar8 = lVar9;
              *(undefined1 *)(puVar15 + 7) = 0;
              puVar15[8] = 0;
              puVar3 = (undefined8 *)puVar15[1];
              local_68 = plVar7;
              if ((undefined8 *)puVar15[1] != (undefined8 *)0x0) goto LAB_00366938;
LAB_00366948:
              do {
                puVar10 = (undefined8 *)puVar15[2];
                bVar5 = (undefined8 *)*puVar10 != puVar15;
                puVar15 = puVar10;
                plVar8 = plVar7;
                puVar10 = puStack_78;
              } while (bVar5);
            }
            else {
              plVar7 = (long *)FUN_00366ca8(&local_70,puVar15 + 7);
              puVar3 = (undefined8 *)puVar15[1];
              local_68 = plVar7;
              if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) goto LAB_00366948;
LAB_00366938:
              do {
                puVar15 = puVar3;
                puVar3 = (undefined8 *)*puVar15;
                plVar8 = plVar7;
                puVar10 = puStack_78;
              } while ((undefined8 *)*puVar15 != (undefined8 *)0x0);
            }
          }
          puVar15 = puVar10 + 1;
          FUN_00366dd0(puVar10,*puVar15);
          *puVar10 = puVar15;
          puVar10[2] = 0;
          *puVar15 = 0;
        }
        else if (local_80 == '\x02') {
          plVar8 = (long *)*puStack_78;
          plVar7 = (long *)puStack_78[1];
          plVar6 = plVar8;
          puVar15 = puStack_78;
          if (plVar8 != plVar7) {
            do {
              while (local_68 < local_60) {
                lVar9 = *plVar8;
                plVar6 = local_68 + 2;
                local_68[1] = plVar8[1];
                *local_68 = lVar9;
                *(undefined1 *)plVar8 = 0;
                plVar8[1] = 0;
                plVar8 = plVar8 + 2;
                local_68 = plVar6;
                if (plVar8 == plVar7) goto LAB_003668ac;
              }
              local_68 = (long *)FUN_00366ca8(&local_70,plVar8);
              plVar8 = plVar8 + 2;
            } while (plVar8 != plVar7);
LAB_003668ac:
            plVar8 = (long *)puStack_78[1];
            plVar6 = (long *)*puStack_78;
            puVar15 = puStack_78;
          }
          while (plVar8 != plVar6) {
            FUN_00366678(plVar8 + -1,(char)plVar8[-2]);
            plVar8 = plVar8 + -2;
          }
          puVar15[1] = plVar6;
        }
        FUN_00366678(&puStack_78,uVar16 & 0xff);
      } while (local_70 != local_68);
    }
    if (local_70 != (long *)0x0) {
      local_68 = local_70;
      free(local_70);
    }
  }
  if (uVar1 < 3) {
    if (uVar1 == 1) {
      FUN_00366dd0(*param_1,*(undefined8 *)(*param_1 + 8));
LAB_00366a44:
      __ptr_00 = (byte *)*param_1;
    }
    else {
      if (uVar1 != 2) goto LAB_00366a50;
      __ptr_00 = (byte *)*param_1;
      puVar12 = *(undefined1 **)__ptr_00;
      if (puVar12 != (undefined1 *)0x0) {
        puVar13 = *(undefined1 **)(__ptr_00 + 8);
        while (puVar13 != puVar12) {
          FUN_00366678(puVar13 + -8,puVar13[-0x10]);
          puVar13 = puVar13 + -0x10;
        }
        __ptr = *(void **)__ptr_00;
        *(undefined1 **)(__ptr_00 + 8) = puVar12;
        goto LAB_00366a40;
      }
    }
  }
  else if (uVar1 == 3) {
    __ptr_00 = (byte *)*param_1;
    if ((*__ptr_00 & 1) != 0) {
      __ptr = *(void **)(__ptr_00 + 0x10);
LAB_00366a40:
      free(__ptr);
      goto LAB_00366a44;
    }
  }
  else {
    if (uVar1 != 8) goto LAB_00366a50;
    __ptr_00 = (byte *)*param_1;
    __ptr = *(void **)__ptr_00;
    if (__ptr != (void *)0x0) {
      *(void **)(__ptr_00 + 8) = __ptr;
      goto LAB_00366a40;
    }
  }
  free(__ptr_00);
LAB_00366a50:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00266ad4 | FUN_00366ad4 */

void FUN_00366ad4(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *__ptr;
  undefined1 *puVar5;
  undefined8 uVar6;
  
  __ptr = (undefined1 *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr >> 4) < param_2) {
    if (param_2 >> 0x3c != 0) {
      FUN_00366c2c(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_0031d628();
    }
    puVar5 = (undefined1 *)param_1[1];
    lVar2 = FUN_0086ab34(param_2 * 0x10);
    lVar1 = lVar2 + ((long)puVar5 - (long)__ptr);
    lVar3 = lVar1;
    puVar4 = __ptr;
    if ((long)puVar5 - (long)__ptr != 0) {
      do {
        uVar6 = *(undefined8 *)(puVar5 + -0x10);
        puVar4 = puVar5 + -0x10;
        *(undefined8 *)(lVar3 + -8) = *(undefined8 *)(puVar5 + -8);
        *(undefined8 *)(lVar3 + -0x10) = uVar6;
        lVar3 = lVar3 + -0x10;
        puVar5[-0x10] = 0;
        *(undefined8 *)(puVar5 + -8) = 0;
        puVar5 = puVar4;
      } while (puVar4 != __ptr);
      __ptr = (undefined1 *)*param_1;
      puVar4 = (undefined1 *)param_1[1];
    }
    *param_1 = lVar3;
    param_1[1] = lVar1;
    param_1[2] = lVar2 + param_2 * 0x10;
    while (puVar4 != __ptr) {
      FUN_00366678(puVar4 + -8,puVar4[-0x10]);
      puVar4 = puVar4 + -0x10;
    }
    if (__ptr != (undefined1 *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


/* ELF VA 0x00266bbc | FUN_00366bbc */

void FUN_00366bbc(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)*param_1;
  if (puVar1 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)param_1[1];
    while (puVar2 != puVar1) {
      FUN_00366678(puVar2 + -8,puVar2[-0x10]);
      puVar2 = puVar2 + -0x10;
    }
    param_1[1] = puVar1;
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x00266c2c | FUN_00366c2c */

void FUN_00366c2c(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00266c44 | FUN_00366c44 */

void FUN_00366c44(undefined8 *param_1)

{
  undefined1 uVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = param_1[1];
  while (lVar2 = param_1[2], lVar2 != lVar3) {
    uVar1 = *(undefined1 *)(lVar2 + -0x10);
    param_1[2] = (undefined1 *)(lVar2 + -0x10);
    FUN_00366678(lVar2 + -8,uVar1);
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x00266ca8 | FUN_00366ca8 */

undefined8 * FUN_00366ca8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 *__ptr;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar9 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3c != 0) {
    FUN_00366c2c(param_1);
LAB_00366dc8:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar5 = param_1[2] - *param_1;
  uVar7 = (long)uVar5 >> 3;
  if (uVar7 <= uVar1) {
    uVar7 = uVar1;
  }
  if (0x7fffffffffffffef < uVar5) {
    uVar7 = 0xfffffffffffffff;
  }
  if (uVar7 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar7 >> 0x3c != 0) goto LAB_00366dc8;
    lVar4 = FUN_0086ab34(uVar7 << 4);
  }
  uVar11 = param_2[1];
  uVar10 = *param_2;
  param_2[1] = 0;
  puVar6 = (undefined8 *)(lVar4 + lVar9 * 0x10);
  puVar3 = (undefined1 *)*param_1;
  __ptr = (undefined1 *)param_1[1];
  *(undefined1 *)param_2 = 0;
  puVar2 = puVar6 + 2;
  puVar6[1] = uVar11;
  *puVar6 = uVar10;
  puVar8 = __ptr;
  if (__ptr != puVar3) {
    do {
      uVar10 = *(undefined8 *)(__ptr + -0x10);
      puVar8 = __ptr + -0x10;
      puVar6[-1] = *(undefined8 *)(__ptr + -8);
      puVar6[-2] = uVar10;
      puVar6 = puVar6 + -2;
      __ptr[-0x10] = 0;
      *(undefined8 *)(__ptr + -8) = 0;
      __ptr = puVar8;
    } while (puVar8 != puVar3);
    __ptr = (undefined1 *)*param_1;
    puVar8 = (undefined1 *)param_1[1];
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar7 * 0x10;
  while (puVar8 != __ptr) {
    FUN_00366678(puVar8 + -8,puVar8[-0x10]);
    puVar8 = puVar8 + -0x10;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x00266dd0 | FUN_00366dd0 */

void FUN_00366dd0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00366dd0(param_1,*param_2);
    FUN_00366dd0(param_1,param_2[1]);
    FUN_00366678(param_2 + 8,*(undefined1 *)(param_2 + 7));
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x00266e44 | FUN_00366e44 */

void FUN_00366e44(undefined8 *param_1,byte param_2)

{
  undefined8 *puVar1;
  undefined2 *puVar2;
  
  if (param_2 < 4) {
    if (param_2 < 2) {
      if ((param_2 != 0) && (param_2 == 1)) {
        puVar1 = (undefined8 *)FUN_0086ab34(0x18);
        puVar1[2] = 0;
        puVar1[1] = 0;
        *puVar1 = puVar1 + 1;
        *param_1 = puVar1;
        return;
      }
    }
    else {
      if (param_2 == 2) {
        puVar1 = (undefined8 *)FUN_0086ab34(0x18);
        puVar1[1] = 0;
        puVar1[2] = 0;
        *puVar1 = 0;
        *param_1 = puVar1;
        return;
      }
      if (param_2 == 3) {
        puVar2 = (undefined2 *)FUN_0086ab34(0x18);
        *puVar2 = 0;
        *param_1 = puVar2;
        return;
      }
    }
  }
  else if (param_2 < 6) {
    if (param_2 == 4) {
      *(undefined1 *)param_1 = 0;
      return;
    }
  }
  else if (((param_2 != 6) && (param_2 != 7)) && (param_2 == 8)) {
    puVar1 = (undefined8 *)FUN_0086ab34(0x28);
    *(undefined1 *)(puVar1 + 4) = 0;
    *param_1 = puVar1;
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    return;
  }
  *param_1 = 0;
  return;
}


/* ELF VA 0x00266f74 | FUN_00366f74 */

void FUN_00366f74(long *param_1,ulong param_2,char *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 local_1f8;
  char local_1f0;
  undefined8 local_1e8;
  char local_1e0;
  undefined8 local_1d8;
  byte local_1d0;
  undefined4 local_1cf;
  undefined2 local_1cb;
  void *local_1c0;
  byte local_1b8 [16];
  void *local_1a8;
  long local_1a0;
  long lStack_198;
  long local_190;
  ulong local_180;
  undefined8 uStack_178;
  void *local_170;
  undefined **local_168;
  uint local_160;
  undefined1 auStack_158 [16];
  undefined8 local_148;
  long local_140 [4];
  long *local_120;
  char *local_110;
  void *local_108;
  void *pvStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  char local_e8;
  char local_e7;
  char local_b8;
  char local_80;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  plVar6 = (long *)param_1[4];
  if (plVar6 == (long *)0x0) {
    local_e7 = (char)param_1[0x19];
    local_e8 = '\0';
    pvStack_100 = (void *)0x0;
    local_108 = (void *)0x0;
    uStack_f0 = 0;
    local_f8 = 0;
    local_110 = param_3;
    FUN_0036b324(param_1,&local_110);
    if ((param_2 & 1) != 0) {
      iVar5 = FUN_0036791c(param_1 + 7);
      *(int *)(param_1 + 6) = iVar5;
      if (iVar5 != 0xf) {
        pbVar1 = (byte *)param_1[0xe];
        pbVar2 = (byte *)param_1[0xf];
        local_180 = 0;
        uStack_178 = 0;
        local_170 = (void *)0x0;
        for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_160 = local_160 & 0xffffff00;
            local_168 = (undefined **)0x0;
            FUN_00362ec8(&local_168,9,9,"<U+%.4X>");
            FUN_00826470(&local_180,&local_168);
          }
          else {
            FUN_0081bba8(&local_180,*pbVar1);
          }
        }
        lStack_198 = param_1[0xc];
        local_1a0 = param_1[0xb];
        local_190 = param_1[0xd];
        local_1d0 = 10;
        local_1cf = 0x756c6176;
        local_1cb = 0x65;
        FUN_0036ae10(local_1b8,param_1,0xf,&local_1d0);
        FUN_0036ab9c(&local_168,0x65,&local_1a0,local_1b8,0);
        local_e8 = '\x01';
        if (local_e7 != '\0') {
          puVar7 = (undefined8 *)FUN_0086ac5c(0x28);
          *puVar7 = &PTR_FUN_00876570;
          *(uint *)(puVar7 + 1) = local_160;
          FUN_00825834(puVar7 + 2,auStack_158);
          *puVar7 = &PTR_FUN_00876670;
          puVar7[4] = local_148;
          if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar7,&PTR_PTR_00876648,FUN_0036b254);
          }
          goto LAB_00367688;
        }
        local_168 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_158);
        FUN_00850e00(&local_168);
        if ((local_1b8[0] & 1) != 0) {
          free(local_1a8);
        }
        if ((local_1d0 & 1) != 0) {
          free(local_1c0);
        }
        if ((local_180 & 1) != 0) {
          free(local_170);
        }
      }
    }
    if (local_e8 != '\0') {
      local_1f8 = *(undefined8 *)(param_3 + 8);
      param_3[8] = '\0';
      param_3[9] = '\0';
      param_3[10] = '\0';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      *param_3 = '\t';
      FUN_00366678(&local_1f8);
    }
    if (local_108 != (void *)0x0) {
      pvStack_100 = local_108;
      free(local_108);
    }
  }
  else {
    if (plVar6 == param_1) {
      local_120 = local_140;
      (**(code **)(*param_1 + 0x18))(param_1,local_140);
    }
    else {
      local_120 = (long *)(**(code **)(*plVar6 + 0x10))();
    }
    FUN_00369980(&local_110,param_3,local_140,(char)param_1[0x19]);
    if (local_120 == local_140) {
      lVar8 = 4;
      plVar6 = local_140;
LAB_003670d8:
      (**(code **)(*plVar6 + lVar8 * 8))();
    }
    else if (local_120 != (long *)0x0) {
      lVar8 = 5;
      plVar6 = local_120;
      goto LAB_003670d8;
    }
    FUN_00369b48(param_1,&local_110);
    if ((param_2 & 1) != 0) {
      iVar5 = FUN_0036791c(param_1 + 7);
      *(int *)(param_1 + 6) = iVar5;
      if (iVar5 != 0xf) {
        pbVar1 = (byte *)param_1[0xe];
        pbVar2 = (byte *)param_1[0xf];
        local_180 = 0;
        uStack_178 = 0;
        local_170 = (void *)0x0;
        for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_160 = local_160 & 0xffffff00;
            local_168 = (undefined **)0x0;
            FUN_00362ec8(&local_168,9,9,"<U+%.4X>");
            FUN_00826470(&local_180,&local_168);
          }
          else {
            FUN_0081bba8(&local_180,*pbVar1);
          }
        }
        lStack_198 = param_1[0xc];
        local_1a0 = param_1[0xb];
        local_190 = param_1[0xd];
        local_1d0 = 10;
        local_1cf = 0x756c6176;
        local_1cb = 0x65;
        FUN_0036ae10(local_1b8,param_1,0xf,&local_1d0);
        FUN_0036ab9c(&local_168,0x65,&local_1a0,local_1b8,0);
        local_b8 = '\x01';
        if (local_80 != '\0') {
          puVar7 = (undefined8 *)FUN_0086ac5c(0x28);
          *puVar7 = &PTR_FUN_00876570;
          *(uint *)(puVar7 + 1) = local_160;
          FUN_00825834(puVar7 + 2,auStack_158);
          *puVar7 = &PTR_FUN_00876670;
          puVar7[4] = local_148;
          if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar7,&PTR_PTR_00876648,FUN_0036b254);
          }
          goto LAB_00367688;
        }
        local_168 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_158);
        FUN_00850e00(&local_168);
        if ((local_1b8[0] & 1) != 0) {
          free(local_1a8);
        }
        if ((local_1d0 & 1) != 0) {
          free(local_1c0);
        }
        if ((local_180 & 1) != 0) {
          free(local_170);
        }
      }
    }
    if (local_b8 == '\0') {
      cVar3 = *param_3;
      if (cVar3 == '\t') {
        local_1e8 = *(undefined8 *)(param_3 + 8);
        *param_3 = '\0';
        param_3[8] = '\0';
        param_3[9] = '\0';
        param_3[10] = '\0';
        param_3[0xb] = '\0';
        param_3[0xc] = '\0';
        param_3[0xd] = '\0';
        param_3[0xe] = '\0';
        param_3[0xf] = '\0';
        local_1f0 = cVar3;
        FUN_00366678(&local_1e8,9);
      }
    }
    else {
      local_1e0 = *param_3;
      local_1d8 = *(undefined8 *)(param_3 + 8);
      param_3[8] = '\0';
      param_3[9] = '\0';
      param_3[10] = '\0';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      *param_3 = '\t';
      FUN_00366678(&local_1d8);
    }
    FUN_0036b28c(&local_110);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_00367688:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026768c | FUN_0036768c */

void FUN_0036768c(long *param_1)

{
  void *__ptr;
  long *plVar1;
  long lVar2;
  
  if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
    free((void *)param_1[0x13]);
  }
  __ptr = (void *)param_1[0xe];
  if (__ptr != (void *)0x0) {
    param_1[0xf] = (long)__ptr;
    free(__ptr);
  }
  plVar1 = (long *)param_1[7];
  if (plVar1 != (long *)0x0) {
    lVar2 = (long)plVar1 + *(long *)(*plVar1 + -0x18);
    FUN_0082972c(lVar2,*(uint *)(lVar2 + 0x20) & 2);
  }
  plVar1 = (long *)param_1[4];
  if (plVar1 == param_1) {
    lVar2 = 4;
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    lVar2 = 5;
    param_1 = plVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00367718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + lVar2 * 8))(param_1);
  return;
}


/* ELF VA 0x00267730 | FUN_00367730 */

void FUN_00367730(long *param_1)

{
  long lVar1;
  
  param_1 = (long *)*param_1;
  if (param_1 != (long *)0x0) {
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) & 2);
  }
  return;
}


/* ELF VA 0x0026776c | FUN_0036776c */

void FUN_0036776c(long param_1,undefined8 *param_2,long *param_3,byte param_4,byte param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  lconv *plVar3;
  long *plVar4;
  uint uVar5;
  
  plVar4 = (long *)param_3[4];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else if (plVar4 == param_3) {
    *(long *)(param_1 + 0x20) = param_1;
    (**(code **)(*(long *)param_3[4] + 0x18))((long *)param_3[4],param_1);
  }
  else {
    uVar2 = (**(code **)(*plVar4 + 0x10))(plVar4);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
  }
  uVar2 = *param_2;
  *(undefined8 *)(param_1 + 0x40) = param_2[1];
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *param_2 = 0;
  param_2[1] = 0;
  *(byte *)(param_1 + 0x48) = param_5 & 1;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined1 **)(param_1 + 0xa0) = &DAT_0016f83a;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  plVar3 = localeconv();
  if ((byte *)plVar3->decimal_point == (byte *)0x0) {
    uVar5 = 0x2e;
  }
  else {
    uVar5 = (uint)(byte)*plVar3->decimal_point;
  }
  *(uint *)(param_1 + 0xc0) = uVar5;
  *(byte *)(param_1 + 200) = param_4 & 1;
  uVar1 = FUN_0036791c((undefined8 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}


/* ELF VA 0x002678b4 | FUN_003678b4 */

void FUN_003678b4(long *param_1)

{
  long lVar1;
  void *__ptr;
  
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    free((void *)param_1[0xc]);
  }
  __ptr = (void *)param_1[7];
  if (__ptr != (void *)0x0) {
    param_1[8] = (long)__ptr;
    free(__ptr);
  }
  param_1 = (long *)*param_1;
  if (param_1 != (long *)0x0) {
    lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0082972c(lVar1,*(uint *)(lVar1 + 0x20) & 2);
  }
  return;
}


/* ELF VA 0x0026791c | FUN_0036791c */

undefined8 FUN_0036791c(long param_1)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  long *plVar6;
  long lVar7;
  
  if (*(long *)(param_1 + 0x20) == 0) {
    iVar2 = FUN_00369534(param_1);
    if (iVar2 == 0xef) {
      iVar2 = FUN_00369534(param_1);
      if ((iVar2 != 0xbb) || (iVar2 = FUN_00369534(param_1), iVar2 != 0xbf)) {
        pcVar5 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
LAB_00367970:
        *(char **)(param_1 + 0x68) = pcVar5;
        goto LAB_003679ec;
      }
    }
    else {
      plVar6 = (long *)(param_1 + 0x28);
      lVar7 = *plVar6;
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
      if (lVar7 == 0) {
        plVar6 = (long *)(param_1 + 0x30);
        lVar7 = *plVar6;
        if (lVar7 != 0) goto LAB_003679a4;
      }
      else {
LAB_003679a4:
        *plVar6 = lVar7 + -1;
      }
      if (*(int *)(param_1 + 0x14) != -1) {
        *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + -1;
      }
    }
  }
  do {
    FUN_00367c0c(param_1);
    if ((*(char *)(param_1 + 0x10) == '\0') || (*(int *)(param_1 + 0x14) != 0x2f)) {
      uVar4 = 8;
      switch(*(int *)(param_1 + 0x14)) {
      case 0x22:
        uVar4 = FUN_00367fcc(param_1);
        return uVar4;
      case 0x2c:
        return 0xd;
      case 0x2d:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        uVar4 = FUN_00368ec4(param_1);
        return uVar4;
      case 0x3a:
        return 0xc;
      case 0x5b:
        goto code_r0x003679f4;
      case 0x5d:
        return 10;
      case 0x66:
        cVar1 = FUN_00369534(param_1);
        if (((cVar1 == 'a') && (cVar1 = FUN_00369534(param_1), cVar1 == 'l')) &&
           ((cVar1 = FUN_00369534(param_1), cVar1 == 's' &&
            (cVar1 = FUN_00369534(param_1), cVar1 == 'e')))) {
          return 2;
        }
        break;
      case 0x6e:
        cVar1 = FUN_00369534(param_1);
        if (((cVar1 == 'u') && (cVar1 = FUN_00369534(param_1), cVar1 == 'l')) &&
           (cVar1 = FUN_00369534(param_1), cVar1 == 'l')) {
          return 3;
        }
        break;
      case 0x74:
        cVar1 = FUN_00369534(param_1);
        if (((cVar1 == 'r') && (cVar1 = FUN_00369534(param_1), cVar1 == 'u')) &&
           (cVar1 = FUN_00369534(param_1), cVar1 == 'e')) {
          return 1;
        }
        break;
      case 0x7b:
        return 9;
      case 0x7d:
        return 0xb;
      case -1:
      case 0:
        return 0xf;
      }
      pcVar5 = "invalid literal";
      goto LAB_00367970;
    }
    uVar3 = FUN_00367eb4(param_1);
  } while ((uVar3 & 1) != 0);
LAB_003679ec:
  uVar4 = 0xe;
code_r0x003679f4:
  return uVar4;
}


/* ELF VA 0x00267c0c | FUN_00367c0c */

void FUN_00367c0c(long *param_1)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  long *plVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  do {
    param_1[5] = param_1[5] + 1;
    param_1[4] = param_1[4] + 1;
    if ((char)param_1[3] == '\0') {
      plVar4 = (long *)param_1[1];
      pbVar15 = (byte *)plVar4[3];
      if (pbVar15 == (byte *)plVar4[4]) {
        uVar16 = (**(code **)(*plVar4 + 0x50))();
        if (uVar16 == 0xffffffff) {
          lVar9 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_0082972c(lVar9,*(uint *)(lVar9 + 0x20) | 2);
          *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
          return;
        }
        *(uint *)((long)param_1 + 0x14) = uVar16;
        goto joined_r0x00367cc0;
      }
      plVar4[3] = (long)(pbVar15 + 1);
      bVar2 = *pbVar15;
      uVar16 = (uint)bVar2;
      *(uint *)((long)param_1 + 0x14) = uVar16;
    }
    else {
      uVar16 = *(uint *)((long)param_1 + 0x14);
      *(undefined1 *)(param_1 + 3) = 0;
joined_r0x00367cc0:
      bVar2 = (byte)uVar16;
    }
    if (uVar16 == 0xffffffff) {
      return;
    }
    pbVar15 = (byte *)param_1[8];
    if (pbVar15 < (byte *)param_1[9]) {
      pbVar14 = pbVar15 + 1;
      *pbVar15 = bVar2;
    }
    else {
      pbVar17 = (byte *)param_1[7];
      pbVar18 = pbVar15 + -(long)pbVar17;
      pbVar7 = pbVar18 + 1;
      if ((long)pbVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_003697b0(param_1 + 7);
      }
      uVar6 = param_1[9] - (long)pbVar17;
      pbVar10 = (byte *)(uVar6 * 2);
      if (pbVar10 < pbVar7 || (long)pbVar10 - (long)pbVar7 == 0) {
        pbVar10 = pbVar7;
      }
      if (0x3ffffffffffffffe < uVar6) {
        pbVar10 = (byte *)0x7fffffffffffffff;
      }
      if (pbVar10 == (byte *)0x0) {
        pbVar5 = (byte *)0x0;
        *pbVar18 = bVar2;
        pbVar7 = pbVar18;
      }
      else {
        pbVar5 = (byte *)FUN_0086ab34(pbVar10);
        pbVar7 = pbVar5 + (long)pbVar18;
        *pbVar7 = bVar2;
      }
      pbVar14 = pbVar7 + 1;
      if (pbVar15 != pbVar17) {
        if ((pbVar18 < (byte *)0x8) || ((ulong)((long)pbVar17 - (long)pbVar5) < 0x20)) {
LAB_00367dec:
          do {
            pbVar7 = pbVar7 + -1;
            pbVar15 = pbVar15 + -1;
            *pbVar7 = *pbVar15;
          } while (pbVar15 != pbVar17);
        }
        else if (pbVar18 < (byte *)0x20) {
          pbVar8 = (byte *)0x0;
LAB_00367da0:
          pbVar13 = pbVar15 + -(long)pbVar8;
          pbVar11 = (byte *)((ulong)pbVar18 & 0xfffffffffffffff8);
          pbVar15 = pbVar15 + -(long)pbVar11;
          pbVar7 = pbVar7 + -(long)pbVar11;
          pbVar12 = pbVar5 + ((long)pbVar13 - (long)pbVar17);
          lVar9 = (long)pbVar8 - (long)pbVar11;
          do {
            pbVar13 = pbVar13 + -8;
            pbVar12 = pbVar12 + -8;
            lVar9 = lVar9 + 8;
            *(undefined8 *)pbVar12 = *(undefined8 *)pbVar13;
          } while (lVar9 != 0);
          if (pbVar18 != pbVar11) goto LAB_00367dec;
        }
        else {
          pbVar8 = (byte *)((ulong)pbVar18 & 0xffffffffffffffe0);
          pbVar13 = pbVar15 + -0x10;
          pbVar11 = pbVar5 + (long)pbVar18 + -0x10;
          pbVar12 = pbVar8;
          do {
            pbVar3 = pbVar13 + -8;
            uVar21 = *(undefined8 *)(pbVar13 + -0x10);
            uVar20 = *(undefined8 *)(pbVar13 + 8);
            uVar19 = *(undefined8 *)pbVar13;
            pbVar12 = pbVar12 + -0x20;
            pbVar13 = pbVar13 + -0x20;
            *(undefined8 *)(pbVar11 + -8) = *(undefined8 *)pbVar3;
            *(undefined8 *)(pbVar11 + -0x10) = uVar21;
            *(undefined8 *)(pbVar11 + 8) = uVar20;
            *(undefined8 *)pbVar11 = uVar19;
            pbVar11 = pbVar11 + -0x20;
          } while (pbVar12 != (byte *)0x0);
          if (pbVar18 != pbVar8) {
            if (((ulong)pbVar18 & 0x18) == 0) {
              pbVar7 = pbVar7 + -(long)pbVar8;
              pbVar15 = pbVar15 + -(long)pbVar8;
              goto LAB_00367dec;
            }
            goto LAB_00367da0;
          }
        }
        pbVar15 = (byte *)param_1[7];
        pbVar7 = pbVar5;
      }
      param_1[7] = (long)pbVar7;
      param_1[8] = (long)pbVar14;
      param_1[9] = (long)(pbVar5 + (long)pbVar10);
      if (pbVar15 != (byte *)0x0) {
        free(pbVar15);
      }
    }
    iVar1 = *(int *)((long)param_1 + 0x14);
    param_1[8] = (long)pbVar14;
    if (iVar1 < 0xd) {
      if (iVar1 != 9) {
        if (iVar1 != 10) {
          return;
        }
        param_1[5] = 0;
        param_1[6] = param_1[6] + 1;
      }
    }
    else if ((iVar1 != 0xd) && (iVar1 != 0x20)) {
      return;
    }
  } while( true );
}


/* ELF VA 0x00267eb4 | FUN_00367eb4 */

undefined8 FUN_00367eb4(long param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  long *plVar4;
  
  iVar1 = FUN_00369534();
  if (iVar1 == 0x2a) {
    do {
      while (iVar1 = FUN_00369534(param_1), iVar1 == 0x2a) {
        iVar1 = FUN_00369534(param_1);
        if (iVar1 == 0x2f) {
          return 1;
        }
        lVar2 = *(long *)(param_1 + 0x28);
        *(undefined1 *)(param_1 + 0x18) = 1;
        *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
        plVar4 = (long *)(param_1 + 0x28);
        if ((lVar2 != 0) ||
           (lVar2 = *(long *)(param_1 + 0x30), plVar4 = (long *)(param_1 + 0x30), lVar2 != 0)) {
          *plVar4 = lVar2 + -1;
        }
        if (*(int *)(param_1 + 0x14) != -1) {
          *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + -1;
        }
      }
    } while (1 < iVar1 + 1U);
    pcVar3 = "invalid comment; missing closing \'*/\'";
  }
  else {
    if (iVar1 == 0x2f) {
      do {
        do {
          iVar1 = FUN_00369534(param_1);
        } while (0xe < iVar1 + 1U);
      } while ((0x4803U >> (ulong)(iVar1 + 1U & 0x1f) & 1) == 0);
      return 1;
    }
    pcVar3 = "invalid comment; expecting \'/\' or \'*\' after \'/\'";
  }
  *(char **)(param_1 + 0x68) = pcVar3;
  return 0;
}


/* ELF VA 0x00267fcc | FUN_00367fcc */

undefined8 FUN_00367fcc(long *param_1)

{
  undefined1 uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  long *plVar6;
  byte *pbVar7;
  ulong uVar8;
  ulong uVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  ulong *puVar19;
  undefined1 *__ptr;
  undefined1 *puVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte bVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  pbVar18 = (byte *)(param_1 + 10);
  if ((*pbVar18 & 1) == 0) {
    *(undefined2 *)(param_1 + 10) = 0;
  }
  else {
    *(undefined1 *)param_1[0xc] = 0;
    param_1[0xb] = 0;
  }
  puVar19 = (ulong *)(param_1 + 7);
  __ptr = (undefined1 *)*puVar19;
  param_1[8] = (long)__ptr;
  uVar1 = (undefined1)*(undefined4 *)((long)param_1 + 0x14);
  if (__ptr < (undefined1 *)param_1[9]) {
    puVar20 = __ptr + 1;
    *__ptr = uVar1;
  }
  else {
    uVar9 = param_1[9] - (long)__ptr;
    uVar8 = uVar9 * 2;
    if (uVar8 < 2) {
      uVar8 = 1;
    }
    if (0x3ffffffffffffffe < uVar9) {
      uVar8 = 0x7fffffffffffffff;
    }
    puVar5 = (undefined1 *)FUN_0086ab34(uVar8);
    puVar20 = puVar5 + 1;
    *puVar5 = uVar1;
    param_1[7] = (long)puVar5;
    param_1[8] = (long)puVar20;
    param_1[9] = (long)(puVar5 + uVar8);
    if (__ptr != (undefined1 *)0x0) {
      free(__ptr);
    }
  }
  param_1[8] = (long)puVar20;
LAB_003680d0:
  param_1[5] = param_1[5] + 1;
  param_1[4] = param_1[4] + 1;
  if ((char)param_1[3] == '\0') {
    plVar6 = (long *)param_1[1];
    pbVar22 = (byte *)plVar6[3];
    if (pbVar22 == (byte *)plVar6[4]) {
      uVar24 = (**(code **)(*plVar6 + 0x50))();
      if (uVar24 != 0xffffffff) {
        *(uint *)((long)param_1 + 0x14) = uVar24;
        goto joined_r0x00368148;
      }
      lVar13 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
      FUN_0082972c(lVar13,*(uint *)(lVar13 + 0x20) | 2);
      *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
code_r0x00368c9c:
      pcVar11 = "invalid string: missing closing quote";
code_r0x00368c6c:
      param_1[0xd] = (long)pcVar11;
      return 0xe;
    }
    plVar6[3] = (long)(pbVar22 + 1);
    bVar23 = *pbVar22;
    uVar24 = (uint)bVar23;
    *(uint *)((long)param_1 + 0x14) = uVar24;
  }
  else {
    uVar24 = *(uint *)((long)param_1 + 0x14);
    *(undefined1 *)(param_1 + 3) = 0;
joined_r0x00368148:
    bVar23 = (byte)uVar24;
  }
  if (uVar24 == 0xffffffff) goto code_r0x00368c9c;
  pbVar22 = (byte *)param_1[8];
  if (pbVar22 < (byte *)param_1[9]) {
    pbVar21 = pbVar22 + 1;
    *pbVar22 = bVar23;
  }
  else {
    pbVar25 = (byte *)*puVar19;
    pbVar26 = pbVar22 + -(long)pbVar25;
    pbVar10 = pbVar26 + 1;
    if ((long)pbVar10 < 0) goto LAB_00368e94;
    uVar8 = param_1[9] - (long)pbVar25;
    pbVar14 = (byte *)(uVar8 * 2);
    if (pbVar14 < pbVar10 || (long)pbVar14 - (long)pbVar10 == 0) {
      pbVar14 = pbVar10;
    }
    if (0x3ffffffffffffffe < uVar8) {
      pbVar14 = (byte *)0x7fffffffffffffff;
    }
    if (pbVar14 == (byte *)0x0) {
      pbVar7 = (byte *)0x0;
      *pbVar26 = bVar23;
      pbVar10 = pbVar26;
    }
    else {
      pbVar7 = (byte *)FUN_0086ab34(pbVar14);
      pbVar10 = pbVar7 + (long)pbVar26;
      *pbVar10 = bVar23;
    }
    pbVar21 = pbVar10 + 1;
    if (pbVar22 != pbVar25) {
      if ((pbVar26 < (byte *)0x8) || ((ulong)((long)pbVar25 - (long)pbVar7) < 0x20)) {
LAB_0036827c:
        do {
          pbVar10 = pbVar10 + -1;
          pbVar22 = pbVar22 + -1;
          *pbVar10 = *pbVar22;
        } while (pbVar22 != pbVar25);
      }
      else if (pbVar26 < (byte *)0x20) {
        pbVar12 = (byte *)0x0;
LAB_00368230:
        pbVar17 = pbVar22 + -(long)pbVar12;
        pbVar15 = (byte *)((ulong)pbVar26 & 0xfffffffffffffff8);
        pbVar22 = pbVar22 + -(long)pbVar15;
        pbVar10 = pbVar10 + -(long)pbVar15;
        pbVar16 = pbVar7 + ((long)pbVar17 - (long)pbVar25);
        lVar13 = (long)pbVar12 - (long)pbVar15;
        do {
          pbVar17 = pbVar17 + -8;
          pbVar16 = pbVar16 + -8;
          lVar13 = lVar13 + 8;
          *(undefined8 *)pbVar16 = *(undefined8 *)pbVar17;
        } while (lVar13 != 0);
        if (pbVar26 != pbVar15) goto LAB_0036827c;
      }
      else {
        pbVar12 = (byte *)((ulong)pbVar26 & 0xffffffffffffffe0);
        pbVar17 = pbVar22 + -0x10;
        pbVar15 = pbVar7 + (long)pbVar26 + -0x10;
        pbVar16 = pbVar12;
        do {
          pbVar2 = pbVar17 + -8;
          uVar29 = *(undefined8 *)(pbVar17 + -0x10);
          uVar28 = *(undefined8 *)(pbVar17 + 8);
          uVar27 = *(undefined8 *)pbVar17;
          pbVar16 = pbVar16 + -0x20;
          pbVar17 = pbVar17 + -0x20;
          *(undefined8 *)(pbVar15 + -8) = *(undefined8 *)pbVar2;
          *(undefined8 *)(pbVar15 + -0x10) = uVar29;
          *(undefined8 *)(pbVar15 + 8) = uVar28;
          *(undefined8 *)pbVar15 = uVar27;
          pbVar15 = pbVar15 + -0x20;
        } while (pbVar16 != (byte *)0x0);
        if (pbVar26 != pbVar12) {
          if (((ulong)pbVar26 & 0x18) == 0) {
            pbVar10 = pbVar10 + -(long)pbVar12;
            pbVar22 = pbVar22 + -(long)pbVar12;
            goto LAB_0036827c;
          }
          goto LAB_00368230;
        }
      }
      pbVar22 = (byte *)*puVar19;
      pbVar10 = pbVar7;
    }
    param_1[7] = (long)pbVar10;
    param_1[8] = (long)pbVar21;
    param_1[9] = (long)(pbVar7 + (long)pbVar14);
    if (pbVar22 != (byte *)0x0) {
      free(pbVar22);
    }
  }
  uVar24 = *(uint *)((long)param_1 + 0x14);
  uVar8 = (ulong)uVar24;
  param_1[8] = (long)pbVar21;
  if (uVar24 == 10) {
    param_1[5] = 0;
    param_1[6] = param_1[6] + 1;
    pcVar11 = "invalid string: control character U+000A (LF) must be escaped to \\u000A or \\n";
    goto code_r0x00368c6c;
  }
  pcVar11 = "invalid string: control character U+0001 (SOH) must be escaped to \\u0001";
  switch(uVar24) {
  case 0:
    pcVar11 = "invalid string: control character U+0000 (NUL) must be escaped to \\u0000";
  case 1:
    goto code_r0x00368c6c;
  case 2:
    pcVar11 = "invalid string: control character U+0002 (STX) must be escaped to \\u0002";
    goto code_r0x00368c6c;
  case 3:
    pcVar11 = "invalid string: control character U+0003 (ETX) must be escaped to \\u0003";
    goto code_r0x00368c6c;
  case 4:
    pcVar11 = "invalid string: control character U+0004 (EOT) must be escaped to \\u0004";
    goto code_r0x00368c6c;
  case 5:
    pcVar11 = "invalid string: control character U+0005 (ENQ) must be escaped to \\u0005";
    goto code_r0x00368c6c;
  case 6:
    pcVar11 = "invalid string: control character U+0006 (ACK) must be escaped to \\u0006";
    goto code_r0x00368c6c;
  case 7:
    pcVar11 = "invalid string: control character U+0007 (BEL) must be escaped to \\u0007";
    goto code_r0x00368c6c;
  case 8:
    pcVar11 = "invalid string: control character U+0008 (BS) must be escaped to \\u0008 or \\b";
    goto code_r0x00368c6c;
  case 9:
    pcVar11 = "invalid string: control character U+0009 (HT) must be escaped to \\u0009 or \\t";
    goto code_r0x00368c6c;
  case 0xb:
    pcVar11 = "invalid string: control character U+000B (VT) must be escaped to \\u000B";
    goto code_r0x00368c6c;
  case 0xc:
    pcVar11 = "invalid string: control character U+000C (FF) must be escaped to \\u000C or \\f";
    goto code_r0x00368c6c;
  case 0xd:
    pcVar11 = "invalid string: control character U+000D (CR) must be escaped to \\u000D or \\r";
    goto code_r0x00368c6c;
  case 0xe:
    pcVar11 = "invalid string: control character U+000E (SO) must be escaped to \\u000E";
    goto code_r0x00368c6c;
  case 0xf:
    pcVar11 = "invalid string: control character U+000F (SI) must be escaped to \\u000F";
    goto code_r0x00368c6c;
  case 0x10:
    pcVar11 = "invalid string: control character U+0010 (DLE) must be escaped to \\u0010";
    goto code_r0x00368c6c;
  case 0x11:
    pcVar11 = "invalid string: control character U+0011 (DC1) must be escaped to \\u0011";
    goto code_r0x00368c6c;
  case 0x12:
    pcVar11 = "invalid string: control character U+0012 (DC2) must be escaped to \\u0012";
    goto code_r0x00368c6c;
  case 0x13:
    pcVar11 = "invalid string: control character U+0013 (DC3) must be escaped to \\u0013";
    goto code_r0x00368c6c;
  case 0x14:
    pcVar11 = "invalid string: control character U+0014 (DC4) must be escaped to \\u0014";
    goto code_r0x00368c6c;
  case 0x15:
    pcVar11 = "invalid string: control character U+0015 (NAK) must be escaped to \\u0015";
    goto code_r0x00368c6c;
  case 0x16:
    pcVar11 = "invalid string: control character U+0016 (SYN) must be escaped to \\u0016";
    goto code_r0x00368c6c;
  case 0x17:
    pcVar11 = "invalid string: control character U+0017 (ETB) must be escaped to \\u0017";
    goto code_r0x00368c6c;
  case 0x18:
    pcVar11 = "invalid string: control character U+0018 (CAN) must be escaped to \\u0018";
    goto code_r0x00368c6c;
  case 0x19:
    pcVar11 = "invalid string: control character U+0019 (EM) must be escaped to \\u0019";
    goto code_r0x00368c6c;
  case 0x1a:
    pcVar11 = "invalid string: control character U+001A (SUB) must be escaped to \\u001A";
    goto code_r0x00368c6c;
  case 0x1b:
    pcVar11 = "invalid string: control character U+001B (ESC) must be escaped to \\u001B";
    goto code_r0x00368c6c;
  case 0x1c:
    pcVar11 = "invalid string: control character U+001C (FS) must be escaped to \\u001C";
    goto code_r0x00368c6c;
  case 0x1d:
    pcVar11 = "invalid string: control character U+001D (GS) must be escaped to \\u001D";
    goto code_r0x00368c6c;
  case 0x1e:
    pcVar11 = "invalid string: control character U+001E (RS) must be escaped to \\u001E";
    goto code_r0x00368c6c;
  case 0x1f:
    pcVar11 = "invalid string: control character U+001F (US) must be escaped to \\u001F";
    goto code_r0x00368c6c;
  case 0x20:
  case 0x21:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
    goto code_r0x003680c8;
  case 0x22:
    return 4;
  case 0x5c:
    iVar3 = FUN_00369534(param_1);
    pcVar11 = "invalid string: forbidden character after backslash";
    if (iVar3 < 0x66) {
      if (iVar3 < 0x5c) {
        if (iVar3 == 0x22) {
          uVar8 = 0x22;
        }
        else {
          if (iVar3 != 0x2f) goto code_r0x00368c6c;
          uVar8 = 0x2f;
        }
      }
      else if (iVar3 == 0x5c) {
        uVar8 = 0x5c;
      }
      else {
        if (iVar3 != 0x62) goto code_r0x00368c6c;
        uVar8 = 8;
      }
    }
    else if (iVar3 < 0x72) {
      if (iVar3 == 0x66) {
        uVar8 = 0xc;
      }
      else {
        if (iVar3 != 0x6e) goto code_r0x00368c6c;
        uVar8 = 10;
      }
    }
    else if (iVar3 == 0x72) {
      uVar8 = 0xd;
    }
    else {
      if (iVar3 != 0x74) {
        if (iVar3 == 0x75) {
          uVar24 = FUN_003697c8(param_1);
          if (uVar24 == 0xffffffff) {
LAB_00368e9c:
            pcVar11 = "invalid string: \'\\u\' must be followed by 4 hex digits";
          }
          else {
            uVar8 = (ulong)uVar24;
            if ((uVar24 & 0xfffffc00) == 0xd800) {
              iVar3 = FUN_00369534(param_1);
              if ((iVar3 == 0x5c) && (iVar3 = FUN_00369534(param_1), iVar3 == 0x75)) {
                uVar4 = FUN_003697c8(param_1);
                if (uVar4 == 0xffffffff) goto LAB_00368e9c;
                if (uVar4 >> 10 == 0x37) {
                  uVar8 = (ulong)(uVar4 + uVar24 * 0x400 + 0xfca02400);
LAB_003687a4:
                  FUN_0081bba8(pbVar18,(uint)(uVar8 >> 0x12) | 0xfffffff0);
                  uVar24 = (uint)uVar8;
                  uVar4 = uVar24 >> 0xc & 0x3f | 0xffffff80;
                  goto LAB_003687bc;
                }
              }
              pcVar11 = 
              "invalid string: surrogate U+D800..U+DBFF must be followed by U+DC00..U+DFFF";
            }
            else {
              if ((uVar24 & 0xfffffc00) != 0xdc00) {
                if (0x7f < (int)uVar24) {
                  if (uVar24 < 0x800) {
                    uVar4 = uVar24 >> 6 | 0xffffffc0;
                  }
                  else {
                    if (uVar24 >> 0x10 != 0) goto LAB_003687a4;
                    uVar4 = uVar24 >> 0xc | 0xffffffe0;
LAB_003687bc:
                    FUN_0081bba8(pbVar18,uVar4);
                    uVar4 = uVar24 >> 6 & 0x3f | 0xffffff80;
                  }
                  FUN_0081bba8(pbVar18,uVar4);
                  uVar8 = (ulong)(uVar24 & 0x3f | 0xffffff80);
                }
                goto code_r0x003680c8;
              }
              pcVar11 = "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF";
            }
          }
        }
        goto code_r0x00368c6c;
      }
      uVar8 = 9;
    }
code_r0x003680c8:
    FUN_0081bba8(pbVar18,uVar8);
    goto LAB_003680d0;
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
    FUN_0081bba8(pbVar18);
    param_1[5] = param_1[5] + 1;
    param_1[4] = param_1[4] + 1;
    if ((char)param_1[3] == '\0') {
      plVar6 = (long *)param_1[1];
      pbVar22 = (byte *)plVar6[3];
      if (pbVar22 == (byte *)plVar6[4]) {
        iVar3 = (**(code **)(*plVar6 + 0x50))();
        if (iVar3 != -1) {
          *(int *)((long)param_1 + 0x14) = iVar3;
          goto joined_r0x003683d4;
        }
        lVar13 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_0082972c(lVar13,*(uint *)(lVar13 + 0x20) | 2);
        *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
      }
      else {
        plVar6[3] = (long)(pbVar22 + 1);
        bVar23 = *pbVar22;
        *(uint *)((long)param_1 + 0x14) = (uint)bVar23;
        if (bVar23 != 0xffffffff) goto LAB_003683d8;
      }
      break;
    }
    iVar3 = *(int *)((long)param_1 + 0x14);
    *(undefined1 *)(param_1 + 3) = 0;
joined_r0x003683d4:
    bVar23 = (byte)iVar3;
    if (iVar3 == -1) break;
LAB_003683d8:
    pbVar22 = (byte *)param_1[8];
    if (pbVar22 < (byte *)param_1[9]) {
      pbVar10 = pbVar22 + 1;
      *pbVar22 = bVar23;
    }
    else {
      pbVar25 = (byte *)*puVar19;
      pbVar26 = pbVar22 + -(long)pbVar25;
      pbVar10 = pbVar26 + 1;
      if ((long)pbVar10 < 0) goto LAB_00368e94;
      uVar8 = param_1[9] - (long)pbVar25;
      pbVar14 = (byte *)(uVar8 * 2);
      if (pbVar14 < pbVar10 || (long)pbVar14 - (long)pbVar10 == 0) {
        pbVar14 = pbVar10;
      }
      if (0x3ffffffffffffffe < uVar8) {
        pbVar14 = (byte *)0x7fffffffffffffff;
      }
      if (pbVar14 == (byte *)0x0) {
        pbVar21 = (byte *)0x0;
        *pbVar26 = bVar23;
        pbVar7 = pbVar26;
      }
      else {
        pbVar21 = (byte *)FUN_0086ab34(pbVar14);
        pbVar7 = pbVar21 + (long)pbVar26;
        *pbVar7 = bVar23;
      }
      pbVar10 = pbVar7 + 1;
      if (pbVar22 != pbVar25) {
        if ((pbVar26 < (byte *)0x8) || ((ulong)((long)pbVar25 - (long)pbVar21) < 0x20)) {
LAB_00368864:
          do {
            pbVar7 = pbVar7 + -1;
            pbVar22 = pbVar22 + -1;
            *pbVar7 = *pbVar22;
          } while (pbVar22 != pbVar25);
        }
        else if (pbVar26 < (byte *)0x20) {
          pbVar12 = (byte *)0x0;
LAB_003684d8:
          pbVar17 = pbVar22 + -(long)pbVar12;
          pbVar15 = (byte *)((ulong)pbVar26 & 0xfffffffffffffff8);
          pbVar22 = pbVar22 + -(long)pbVar15;
          pbVar7 = pbVar7 + -(long)pbVar15;
          pbVar16 = pbVar21 + ((long)pbVar17 - (long)pbVar25);
          lVar13 = (long)pbVar12 - (long)pbVar15;
          do {
            pbVar17 = pbVar17 + -8;
            pbVar16 = pbVar16 + -8;
            lVar13 = lVar13 + 8;
            *(undefined8 *)pbVar16 = *(undefined8 *)pbVar17;
          } while (lVar13 != 0);
          if (pbVar26 != pbVar15) goto LAB_00368864;
        }
        else {
          pbVar12 = (byte *)((ulong)pbVar26 & 0xffffffffffffffe0);
          pbVar17 = pbVar22 + -0x10;
          pbVar15 = pbVar21 + (long)pbVar26 + -0x10;
          pbVar16 = pbVar12;
          do {
            pbVar2 = pbVar17 + -8;
            uVar29 = *(undefined8 *)(pbVar17 + -0x10);
            uVar28 = *(undefined8 *)(pbVar17 + 8);
            uVar27 = *(undefined8 *)pbVar17;
            pbVar16 = pbVar16 + -0x20;
            pbVar17 = pbVar17 + -0x20;
            *(undefined8 *)(pbVar15 + -8) = *(undefined8 *)pbVar2;
            *(undefined8 *)(pbVar15 + -0x10) = uVar29;
            *(undefined8 *)(pbVar15 + 8) = uVar28;
            *(undefined8 *)pbVar15 = uVar27;
            pbVar15 = pbVar15 + -0x20;
          } while (pbVar16 != (byte *)0x0);
          if (pbVar26 != pbVar12) {
            if (((ulong)pbVar26 & 0x18) == 0) {
              pbVar7 = pbVar7 + -(long)pbVar12;
              pbVar22 = pbVar22 + -(long)pbVar12;
              goto LAB_00368864;
            }
            goto LAB_003684d8;
          }
        }
        pbVar22 = (byte *)*puVar19;
        pbVar7 = pbVar21;
      }
      param_1[7] = (long)pbVar7;
      param_1[8] = (long)pbVar10;
      param_1[9] = (long)(pbVar21 + (long)pbVar14);
      if (pbVar22 != (byte *)0x0) {
        free(pbVar22);
      }
    }
    uVar24 = *(uint *)((long)param_1 + 0x14);
    param_1[8] = (long)pbVar10;
joined_r0x00368b14:
    if (uVar24 == 10) goto LAB_00368c50;
    goto joined_r0x003686f0;
  case 0xe0:
    FUN_0081bba8(pbVar18,0xe0);
    FUN_00369534(param_1);
    uVar24 = *(int *)((long)param_1 + 0x14) - 0xc0;
    goto joined_r0x00368804;
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xee:
  case 0xef:
    FUN_0081bba8(pbVar18);
    param_1[5] = param_1[5] + 1;
    param_1[4] = param_1[4] + 1;
    if ((char)param_1[3] == '\0') {
      plVar6 = (long *)param_1[1];
      pbVar22 = (byte *)plVar6[3];
      if (pbVar22 == (byte *)plVar6[4]) {
        uVar24 = (**(code **)(*plVar6 + 0x50))();
        if (uVar24 == 0xffffffff) {
          lVar13 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_0082972c(lVar13,*(uint *)(lVar13 + 0x20) | 2);
          *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
          break;
        }
        *(uint *)((long)param_1 + 0x14) = uVar24;
        goto joined_r0x00368538;
      }
      plVar6[3] = (long)(pbVar22 + 1);
      bVar23 = *pbVar22;
      uVar24 = (uint)bVar23;
      *(uint *)((long)param_1 + 0x14) = uVar24;
    }
    else {
      uVar24 = *(uint *)((long)param_1 + 0x14);
      *(undefined1 *)(param_1 + 3) = 0;
joined_r0x00368538:
      bVar23 = (byte)uVar24;
    }
    if (uVar24 != 0xffffffff) {
      pbVar22 = (byte *)param_1[8];
      if (pbVar22 < (byte *)param_1[9]) {
        pbVar21 = pbVar22 + 1;
        *pbVar22 = bVar23;
      }
      else {
        pbVar25 = (byte *)*puVar19;
        pbVar26 = pbVar22 + -(long)pbVar25;
        pbVar10 = pbVar26 + 1;
        if ((long)pbVar10 < 0) goto LAB_00368e94;
        uVar8 = param_1[9] - (long)pbVar25;
        pbVar14 = (byte *)(uVar8 * 2);
        if (pbVar14 < pbVar10 || (long)pbVar14 - (long)pbVar10 == 0) {
          pbVar14 = pbVar10;
        }
        if (0x3ffffffffffffffe < uVar8) {
          pbVar14 = (byte *)0x7fffffffffffffff;
        }
        if (pbVar14 == (byte *)0x0) {
          pbVar7 = (byte *)0x0;
          *pbVar26 = bVar23;
          pbVar10 = pbVar26;
        }
        else {
          pbVar7 = (byte *)FUN_0086ab34(pbVar14);
          pbVar10 = pbVar7 + (long)pbVar26;
          *pbVar10 = bVar23;
        }
        pbVar21 = pbVar10 + 1;
        if (pbVar22 != pbVar25) {
          if ((pbVar26 < (byte *)0x8) || ((ulong)((long)pbVar25 - (long)pbVar7) < 0x20)) {
LAB_003688d4:
            do {
              pbVar10 = pbVar10 + -1;
              pbVar22 = pbVar22 + -1;
              *pbVar10 = *pbVar22;
            } while (pbVar22 != pbVar25);
          }
          else if (pbVar26 < (byte *)0x20) {
            pbVar12 = (byte *)0x0;
LAB_00368620:
            pbVar17 = pbVar22 + -(long)pbVar12;
            pbVar15 = (byte *)((ulong)pbVar26 & 0xfffffffffffffff8);
            pbVar22 = pbVar22 + -(long)pbVar15;
            pbVar10 = pbVar10 + -(long)pbVar15;
            pbVar16 = pbVar7 + ((long)pbVar17 - (long)pbVar25);
            lVar13 = (long)pbVar12 - (long)pbVar15;
            do {
              pbVar17 = pbVar17 + -8;
              pbVar16 = pbVar16 + -8;
              lVar13 = lVar13 + 8;
              *(undefined8 *)pbVar16 = *(undefined8 *)pbVar17;
            } while (lVar13 != 0);
            if (pbVar26 != pbVar15) goto LAB_003688d4;
          }
          else {
            pbVar12 = (byte *)((ulong)pbVar26 & 0xffffffffffffffe0);
            pbVar17 = pbVar22 + -0x10;
            pbVar15 = pbVar7 + (long)pbVar26 + -0x10;
            pbVar16 = pbVar12;
            do {
              pbVar2 = pbVar17 + -8;
              uVar29 = *(undefined8 *)(pbVar17 + -0x10);
              uVar28 = *(undefined8 *)(pbVar17 + 8);
              uVar27 = *(undefined8 *)pbVar17;
              pbVar16 = pbVar16 + -0x20;
              pbVar17 = pbVar17 + -0x20;
              *(undefined8 *)(pbVar15 + -8) = *(undefined8 *)pbVar2;
              *(undefined8 *)(pbVar15 + -0x10) = uVar29;
              *(undefined8 *)(pbVar15 + 8) = uVar28;
              *(undefined8 *)pbVar15 = uVar27;
              pbVar15 = pbVar15 + -0x20;
            } while (pbVar16 != (byte *)0x0);
            if (pbVar26 != pbVar12) {
              if (((ulong)pbVar26 & 0x18) == 0) {
                pbVar10 = pbVar10 + -(long)pbVar12;
                pbVar22 = pbVar22 + -(long)pbVar12;
                goto LAB_003688d4;
              }
              goto LAB_00368620;
            }
          }
          pbVar22 = (byte *)*puVar19;
          pbVar10 = pbVar7;
        }
        param_1[7] = (long)pbVar10;
        param_1[8] = (long)pbVar21;
        param_1[9] = (long)(pbVar7 + (long)pbVar14);
        if (pbVar22 != (byte *)0x0) {
          free(pbVar22);
        }
      }
      param_1[8] = (long)pbVar21;
      if (*(int *)((long)param_1 + 0x14) != 10) {
        if (*(int *)((long)param_1 + 0x14) - 0xc0U < 0xffffffc0) break;
        FUN_0081bba8(pbVar18);
        param_1[5] = param_1[5] + 1;
        param_1[4] = param_1[4] + 1;
        if ((char)param_1[3] == '\0') {
          plVar6 = (long *)param_1[1];
          pbVar22 = (byte *)plVar6[3];
          if (pbVar22 == (byte *)plVar6[4]) {
            uVar24 = (**(code **)(*plVar6 + 0x50))();
            if (uVar24 == 0xffffffff) {
              lVar13 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
              FUN_0082972c(lVar13,*(uint *)(lVar13 + 0x20) | 2);
              *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
              break;
            }
            *(uint *)((long)param_1 + 0x14) = uVar24;
            goto joined_r0x003689a4;
          }
          plVar6[3] = (long)(pbVar22 + 1);
          bVar23 = *pbVar22;
          uVar24 = (uint)bVar23;
          *(uint *)((long)param_1 + 0x14) = uVar24;
        }
        else {
          uVar24 = *(uint *)((long)param_1 + 0x14);
          *(undefined1 *)(param_1 + 3) = 0;
joined_r0x003689a4:
          bVar23 = (byte)uVar24;
        }
        if (uVar24 == 0xffffffff) break;
        pbVar22 = (byte *)param_1[8];
        if (pbVar22 < (byte *)param_1[9]) {
          pbVar21 = pbVar22 + 1;
          *pbVar22 = bVar23;
        }
        else {
          pbVar25 = (byte *)*puVar19;
          pbVar26 = pbVar22 + -(long)pbVar25;
          pbVar10 = pbVar26 + 1;
          if ((long)pbVar10 < 0) {
LAB_00368e94:
                    /* WARNING: Subroutine does not return */
            FUN_003697b0(puVar19);
          }
          uVar8 = param_1[9] - (long)pbVar25;
          pbVar14 = (byte *)(uVar8 * 2);
          if (pbVar14 < pbVar10 || (long)pbVar14 - (long)pbVar10 == 0) {
            pbVar14 = pbVar10;
          }
          if (0x3ffffffffffffffe < uVar8) {
            pbVar14 = (byte *)0x7fffffffffffffff;
          }
          if (pbVar14 == (byte *)0x0) {
            pbVar7 = (byte *)0x0;
            *pbVar26 = bVar23;
            pbVar10 = pbVar26;
          }
          else {
            pbVar7 = (byte *)FUN_0086ab34(pbVar14);
            pbVar10 = pbVar7 + (long)pbVar26;
            *pbVar10 = bVar23;
          }
          pbVar21 = pbVar10 + 1;
          if (pbVar22 != pbVar25) {
            if ((pbVar26 < (byte *)0x8) || ((ulong)((long)pbVar25 - (long)pbVar7) < 0x20)) {
LAB_00368ad8:
              do {
                pbVar10 = pbVar10 + -1;
                pbVar22 = pbVar22 + -1;
                *pbVar10 = *pbVar22;
              } while (pbVar22 != pbVar25);
            }
            else if (pbVar26 < (byte *)0x20) {
              pbVar12 = (byte *)0x0;
LAB_00368a8c:
              pbVar17 = pbVar22 + -(long)pbVar12;
              pbVar15 = (byte *)((ulong)pbVar26 & 0xfffffffffffffff8);
              pbVar22 = pbVar22 + -(long)pbVar15;
              pbVar10 = pbVar10 + -(long)pbVar15;
              pbVar16 = pbVar7 + ((long)pbVar17 - (long)pbVar25);
              lVar13 = (long)pbVar12 - (long)pbVar15;
              do {
                pbVar17 = pbVar17 + -8;
                pbVar16 = pbVar16 + -8;
                lVar13 = lVar13 + 8;
                *(undefined8 *)pbVar16 = *(undefined8 *)pbVar17;
              } while (lVar13 != 0);
              if (pbVar26 != pbVar15) goto LAB_00368ad8;
            }
            else {
              pbVar12 = (byte *)((ulong)pbVar26 & 0xffffffffffffffe0);
              pbVar17 = pbVar22 + -0x10;
              pbVar15 = pbVar7 + (long)pbVar26 + -0x10;
              pbVar16 = pbVar12;
              do {
                pbVar2 = pbVar17 + -8;
                uVar29 = *(undefined8 *)(pbVar17 + -0x10);
                uVar28 = *(undefined8 *)(pbVar17 + 8);
                uVar27 = *(undefined8 *)pbVar17;
                pbVar16 = pbVar16 + -0x20;
                pbVar17 = pbVar17 + -0x20;
                *(undefined8 *)(pbVar15 + -8) = *(undefined8 *)pbVar2;
                *(undefined8 *)(pbVar15 + -0x10) = uVar29;
                *(undefined8 *)(pbVar15 + 8) = uVar28;
                *(undefined8 *)pbVar15 = uVar27;
                pbVar15 = pbVar15 + -0x20;
              } while (pbVar16 != (byte *)0x0);
              if (pbVar26 != pbVar12) {
                if (((ulong)pbVar26 & 0x18) == 0) {
                  pbVar10 = pbVar10 + -(long)pbVar12;
                  pbVar22 = pbVar22 + -(long)pbVar12;
                  goto LAB_00368ad8;
                }
                goto LAB_00368a8c;
              }
            }
            pbVar22 = (byte *)*puVar19;
            pbVar10 = pbVar7;
          }
          param_1[7] = (long)pbVar10;
          param_1[8] = (long)pbVar21;
          param_1[9] = (long)(pbVar7 + (long)pbVar14);
          if (pbVar22 != (byte *)0x0) {
            free(pbVar22);
          }
        }
        uVar24 = *(uint *)((long)param_1 + 0x14);
        param_1[8] = (long)pbVar21;
        goto joined_r0x00368b14;
      }
LAB_00368c50:
      param_1[5] = 0;
      param_1[6] = param_1[6] + 1;
    }
    break;
  case 0xed:
    FUN_0081bba8(pbVar18,0xed);
    FUN_00369534(param_1);
    uVar24 = *(int *)((long)param_1 + 0x14) - 0xa0;
joined_r0x00368804:
    if (0xffffffdf < uVar24) {
LAB_003686d4:
      FUN_0081bba8(pbVar18);
      FUN_00369534(param_1);
      uVar24 = *(uint *)((long)param_1 + 0x14);
joined_r0x003686f0:
      uVar8 = (ulong)uVar24;
      if (0xffffffbf < uVar24 - 0xc0) goto code_r0x003680c8;
    }
    break;
  case 0xf0:
    FUN_0081bba8(pbVar18,0xf0);
    FUN_00369534(param_1);
    if (*(int *)((long)param_1 + 0x14) - 0xc0U < 0xffffffd0) break;
LAB_003686b4:
    FUN_0081bba8(pbVar18);
    FUN_00369534(param_1);
    if (*(int *)((long)param_1 + 0x14) - 0xc0U < 0xffffffc0) break;
    goto LAB_003686d4;
  case 0xf1:
  case 0xf2:
  case 0xf3:
    FUN_0081bba8(pbVar18);
    FUN_00369534(param_1);
    if (0xffffffbf < *(int *)((long)param_1 + 0x14) - 0xc0U) goto LAB_003686b4;
    break;
  case 0xf4:
    FUN_0081bba8(pbVar18,0xf4);
    FUN_00369534(param_1);
    if (0xffffffef < *(int *)((long)param_1 + 0x14) - 0x90U) goto LAB_003686b4;
    break;
  case 0xffffffff:
    goto code_r0x00368c9c;
  }
  pcVar11 = "invalid string: ill-formed UTF-8 byte";
  goto code_r0x00368c6c;
}


/* ELF VA 0x00268ec4 | FUN_00368ec4 */

void FUN_00368ec4(long *param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  long lVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;
  long *plVar8;
  byte *pbVar9;
  int *piVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulong uVar13;
  ulong uVar14;
  byte *pbVar15;
  char *pcVar16;
  byte *pbVar17;
  long lVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  ulong *puVar24;
  int iVar25;
  undefined1 *__ptr;
  undefined1 *puVar26;
  byte *pbVar27;
  byte *pbVar28;
  uint uVar29;
  byte *pbVar30;
  byte *pbVar31;
  undefined8 uVar32;
  double dVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  char *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pbVar23 = (byte *)(param_1 + 10);
  if ((*pbVar23 & 1) == 0) {
    *(undefined2 *)(param_1 + 10) = 0;
  }
  else {
    *(undefined1 *)param_1[0xc] = 0;
    param_1[0xb] = 0;
  }
  puVar24 = (ulong *)(param_1 + 7);
  __ptr = (undefined1 *)*puVar24;
  param_1[8] = (long)__ptr;
  uVar3 = (undefined1)*(undefined4 *)((long)param_1 + 0x14);
  if (__ptr < (undefined1 *)param_1[9]) {
    puVar26 = __ptr + 1;
    *__ptr = uVar3;
  }
  else {
    uVar13 = param_1[9] - (long)__ptr;
    uVar14 = uVar13 * 2;
    if (uVar14 < 2) {
      uVar14 = 1;
    }
    if (0x3ffffffffffffffe < uVar13) {
      uVar14 = 0x7fffffffffffffff;
    }
    puVar7 = (undefined1 *)FUN_0086ab34(uVar14);
    puVar26 = puVar7 + 1;
    *puVar7 = uVar3;
    param_1[7] = (long)puVar7;
    param_1[8] = (long)puVar26;
    param_1[9] = (long)(puVar7 + uVar14);
    if (__ptr != (undefined1 *)0x0) {
      free(__ptr);
    }
  }
  iVar6 = *(int *)((long)param_1 + 0x14);
  iVar25 = 5;
  param_1[8] = (long)puVar26;
  if (iVar6 - 0x31U < 9) {
    iVar25 = 5;
LAB_00368fa4:
    plVar8 = (long *)FUN_0081bba8(pbVar23,iVar6);
    cVar1 = (char)param_1[3];
    param_1[5] = param_1[5] + 1;
    param_1[4] = param_1[4] + 1;
    do {
      if (cVar1 == '\0') {
        plVar8 = (long *)param_1[1];
        pbVar28 = (byte *)plVar8[3];
        if (pbVar28 == (byte *)plVar8[4]) {
          plVar8 = (long *)(**(code **)(*plVar8 + 0x50))();
          uVar29 = (uint)plVar8;
          if (uVar29 != 0xffffffff) {
            *(uint *)((long)param_1 + 0x14) = uVar29;
            goto joined_r0x0036903c;
          }
          lVar18 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
          FUN_0082972c(lVar18,*(uint *)(lVar18 + 0x20) | 2);
          *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
          goto LAB_00369388;
        }
        plVar8[3] = (long)(pbVar28 + 1);
        bVar2 = *pbVar28;
        uVar29 = (uint)bVar2;
        *(uint *)((long)param_1 + 0x14) = uVar29;
      }
      else {
        uVar29 = *(uint *)((long)param_1 + 0x14);
        *(undefined1 *)(param_1 + 3) = 0;
joined_r0x0036903c:
        bVar2 = (byte)uVar29;
      }
      if (uVar29 == 0xffffffff) goto LAB_00369388;
      pbVar28 = (byte *)param_1[8];
      if (pbVar28 < (byte *)param_1[9]) {
        pbVar27 = pbVar28 + 1;
        *pbVar28 = bVar2;
      }
      else {
        pbVar30 = (byte *)*puVar24;
        pbVar31 = pbVar28 + -(long)pbVar30;
        pbVar15 = pbVar31 + 1;
        if ((long)pbVar15 < 0) {
          if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_003697b0(puVar24);
          }
          goto LAB_0036952c;
        }
        uVar14 = param_1[9] - (long)pbVar30;
        pbVar19 = (byte *)(uVar14 * 2);
        if (pbVar19 < pbVar15 || (long)pbVar19 - (long)pbVar15 == 0) {
          pbVar19 = pbVar15;
        }
        if (0x3ffffffffffffffe < uVar14) {
          pbVar19 = (byte *)0x7fffffffffffffff;
        }
        if (pbVar19 == (byte *)0x0) {
          pbVar9 = (byte *)0x0;
          *pbVar31 = bVar2;
          pbVar15 = pbVar31;
        }
        else {
          pbVar9 = (byte *)FUN_0086ab34(pbVar19);
          pbVar15 = pbVar9 + (long)pbVar31;
          *pbVar15 = bVar2;
        }
        pbVar27 = pbVar15 + 1;
        if (pbVar28 != pbVar30) {
          if ((pbVar31 < (byte *)0x8) || ((ulong)((long)pbVar30 - (long)pbVar9) < 0x20)) {
LAB_0036916c:
            do {
              pbVar15 = pbVar15 + -1;
              pbVar28 = pbVar28 + -1;
              *pbVar15 = *pbVar28;
            } while (pbVar28 != pbVar30);
          }
          else if (pbVar31 < (byte *)0x20) {
            pbVar17 = (byte *)0x0;
LAB_00369120:
            pbVar22 = pbVar28 + -(long)pbVar17;
            pbVar20 = (byte *)((ulong)pbVar31 & 0xfffffffffffffff8);
            pbVar28 = pbVar28 + -(long)pbVar20;
            pbVar15 = pbVar15 + -(long)pbVar20;
            pbVar21 = pbVar9 + ((long)pbVar22 - (long)pbVar30);
            lVar18 = (long)pbVar17 - (long)pbVar20;
            do {
              pbVar22 = pbVar22 + -8;
              pbVar21 = pbVar21 + -8;
              lVar18 = lVar18 + 8;
              *(undefined8 *)pbVar21 = *(undefined8 *)pbVar22;
            } while (lVar18 != 0);
            if (pbVar31 != pbVar20) goto LAB_0036916c;
          }
          else {
            pbVar17 = (byte *)((ulong)pbVar31 & 0xffffffffffffffe0);
            pbVar22 = pbVar28 + -0x10;
            pbVar20 = pbVar9 + (long)pbVar31 + -0x10;
            pbVar21 = pbVar17;
            do {
              pbVar5 = pbVar22 + -8;
              uVar35 = *(undefined8 *)(pbVar22 + -0x10);
              uVar34 = *(undefined8 *)(pbVar22 + 8);
              uVar32 = *(undefined8 *)pbVar22;
              pbVar21 = pbVar21 + -0x20;
              pbVar22 = pbVar22 + -0x20;
              *(undefined8 *)(pbVar20 + -8) = *(undefined8 *)pbVar5;
              *(undefined8 *)(pbVar20 + -0x10) = uVar35;
              *(undefined8 *)(pbVar20 + 8) = uVar34;
              *(undefined8 *)pbVar20 = uVar32;
              pbVar20 = pbVar20 + -0x20;
            } while (pbVar21 != (byte *)0x0);
            if (pbVar31 != pbVar17) {
              if (((ulong)pbVar31 & 0x18) == 0) {
                pbVar15 = pbVar15 + -(long)pbVar17;
                pbVar28 = pbVar28 + -(long)pbVar17;
                goto LAB_0036916c;
              }
              goto LAB_00369120;
            }
          }
          pbVar28 = (byte *)*puVar24;
          pbVar15 = pbVar9;
        }
        param_1[7] = (long)pbVar15;
        param_1[8] = (long)pbVar27;
        param_1[9] = (long)(pbVar9 + (long)pbVar19);
        if (pbVar28 != (byte *)0x0) {
          free(pbVar28);
        }
      }
      iVar6 = *(int *)((long)param_1 + 0x14);
      param_1[8] = (long)pbVar27;
      if (9 < iVar6 - 0x30U) goto LAB_00369208;
      plVar8 = (long *)FUN_0081bba8(pbVar23);
      cVar1 = (char)param_1[3];
      param_1[5] = param_1[5] + 1;
      param_1[4] = param_1[4] + 1;
    } while( true );
  }
  if (iVar6 == 0x30) {
LAB_003692fc:
    FUN_0081bba8(pbVar23,iVar6);
    iVar6 = FUN_00369534(param_1);
    if (iVar6 != 0x2e) {
      if ((iVar6 != 0x65) && (iVar6 != 0x45)) goto LAB_00369388;
LAB_00369324:
      iVar6 = *(int *)((long)param_1 + 0x14);
      goto LAB_00369328;
    }
LAB_00369228:
    FUN_0081bba8(pbVar23,(int)param_1[0x11]);
    iVar6 = FUN_00369534(param_1);
    if (iVar6 - 0x30U < 10) {
      do {
        FUN_0081bba8(pbVar23,*(undefined4 *)((long)param_1 + 0x14));
        iVar6 = FUN_00369534(param_1);
      } while (iVar6 - 0x30U < 10);
      if ((iVar6 == 0x65) || (iVar6 == 0x45)) goto LAB_00369324;
      goto LAB_00369384;
    }
    pcVar16 = "invalid number; expected digit after \'.\'";
  }
  else {
    if (iVar6 == 0x2d) {
      FUN_0081bba8(pbVar23);
    }
    iVar6 = FUN_00369534(param_1);
    if (iVar6 - 0x31U < 9) {
      iVar6 = *(int *)((long)param_1 + 0x14);
      iVar25 = 6;
      goto LAB_00368fa4;
    }
    if (iVar6 == 0x30) {
      iVar6 = *(int *)((long)param_1 + 0x14);
      iVar25 = 6;
      goto LAB_003692fc;
    }
    pcVar16 = "invalid number; expected digit after \'-\'";
  }
LAB_003694d4:
  param_1[0xd] = (long)pcVar16;
  plVar8 = (long *)0xe;
  goto LAB_003694dc;
LAB_00369208:
  if (iVar6 < 0x45) {
    if (iVar6 == 10) {
      param_1[5] = 0;
      param_1[6] = param_1[6] + 1;
    }
    else if (iVar6 == 0x2e) goto LAB_00369228;
  }
  else if ((iVar6 == 0x45) || (iVar6 == 0x65)) {
LAB_00369328:
    FUN_0081bba8(pbVar23,iVar6);
    iVar6 = FUN_00369534(param_1);
    if (9 < iVar6 - 0x30U) {
      if ((iVar6 == 0x2d) || (iVar6 == 0x2b)) {
        FUN_0081bba8(pbVar23,*(undefined4 *)((long)param_1 + 0x14));
        iVar6 = FUN_00369534(param_1);
        if (iVar6 - 0x30U < 10) goto LAB_00369344;
        pcVar16 = "invalid number; expected digit after exponent sign";
      }
      else {
        pcVar16 = "invalid number; expected \'+\', \'-\', or digit after exponent";
      }
      goto LAB_003694d4;
    }
LAB_00369344:
    FUN_0081bba8(pbVar23,*(undefined4 *)((long)param_1 + 0x14));
    iVar6 = FUN_00369534(param_1);
    while (iVar6 - 0x30U < 10) {
      FUN_0081bba8(pbVar23,*(undefined4 *)((long)param_1 + 0x14));
      iVar6 = FUN_00369534(param_1);
    }
LAB_00369384:
    iVar25 = 7;
  }
LAB_00369388:
  plVar8 = param_1 + 5;
  lVar18 = *plVar8;
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[4] = param_1[4] + -1;
  if (lVar18 == 0) {
    plVar8 = param_1 + 6;
    lVar18 = *plVar8;
    if (lVar18 != 0) goto LAB_003693b4;
  }
  else {
LAB_003693b4:
    *plVar8 = lVar18 + -1;
  }
  if (*(int *)((long)param_1 + 0x14) != -1) {
    param_1[8] = param_1[8] + -1;
  }
  local_70 = (char *)0x0;
  piVar10 = (int *)__errno();
  *piVar10 = 0;
  if (iVar25 == 6) {
    pcVar16 = (char *)((long)param_1 + 0x51);
    if ((*(byte *)(param_1 + 10) & 1) != 0) {
      pcVar16 = (char *)param_1[0xc];
    }
    lVar12 = strtoll(pcVar16,&local_70,10);
    if (*piVar10 == 0) {
      param_1[0xe] = lVar12;
      plVar8 = (long *)0x6;
      goto LAB_003694dc;
    }
  }
  else if (iVar25 == 5) {
    pcVar16 = (char *)((long)param_1 + 0x51);
    if ((*(byte *)(param_1 + 10) & 1) != 0) {
      pcVar16 = (char *)param_1[0xc];
    }
    uVar11 = strtoull(pcVar16,&local_70,10);
    if (*piVar10 == 0) {
      param_1[0xf] = uVar11;
      plVar8 = (long *)0x5;
      goto LAB_003694dc;
    }
  }
  pcVar16 = (char *)((long)param_1 + 0x51);
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    pcVar16 = (char *)param_1[0xc];
  }
  dVar33 = strtod(pcVar16,&local_70);
  plVar8 = (long *)0x7;
  param_1[0x10] = (long)dVar33;
LAB_003694dc:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_0036952c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar8);
}


/* ELF VA 0x00269534 | FUN_00369534 */

int FUN_00369534(long *param_1)

{
  byte bVar1;
  byte *pbVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  long lVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  param_1[5] = param_1[5] + 1;
  param_1[4] = param_1[4] + 1;
  if ((char)param_1[3] == '\0') {
    plVar4 = (long *)param_1[1];
    pbVar14 = (byte *)plVar4[3];
    if (pbVar14 == (byte *)plVar4[4]) {
      uVar15 = (**(code **)(*plVar4 + 0x50))();
      if (uVar15 == 0xffffffff) {
        lVar3 = *param_1 + *(long *)(*(long *)*param_1 + -0x18);
        FUN_0082972c(lVar3,*(uint *)(lVar3 + 0x20) | 2);
        *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
        return -1;
      }
      *(uint *)((long)param_1 + 0x14) = uVar15;
      goto joined_r0x0036968c;
    }
    plVar4[3] = (long)(pbVar14 + 1);
    bVar1 = *pbVar14;
    uVar15 = (uint)bVar1;
    *(uint *)((long)param_1 + 0x14) = uVar15;
  }
  else {
    uVar15 = *(uint *)((long)param_1 + 0x14);
    *(undefined1 *)(param_1 + 3) = 0;
joined_r0x0036968c:
    bVar1 = (byte)uVar15;
  }
  if (uVar15 == 0xffffffff) {
    return -1;
  }
  pbVar14 = (byte *)param_1[8];
  if (pbVar14 < (byte *)param_1[9]) {
    pbVar13 = pbVar14 + 1;
    *pbVar14 = bVar1;
    goto LAB_00369744;
  }
  pbVar16 = (byte *)param_1[7];
  pbVar17 = pbVar14 + -(long)pbVar16;
  pbVar13 = pbVar17 + 1;
  if ((long)pbVar13 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_003697b0(param_1 + 7);
  }
  uVar5 = param_1[9] - (long)pbVar16;
  pbVar8 = (byte *)(uVar5 * 2);
  if (pbVar8 < pbVar13 || (long)pbVar8 - (long)pbVar13 == 0) {
    pbVar8 = pbVar13;
  }
  if (0x3ffffffffffffffe < uVar5) {
    pbVar8 = (byte *)0x7fffffffffffffff;
  }
  if (pbVar8 == (byte *)0x0) {
    lVar3 = 0;
    pbVar13 = pbVar17 + 1;
    *pbVar17 = bVar1;
    pbVar8 = (byte *)0x0;
    pbVar6 = (byte *)0x0;
    pbVar7 = pbVar17;
    if (pbVar14 != pbVar16) goto LAB_003695ec;
LAB_00369658:
    param_1[7] = (long)pbVar7;
    param_1[8] = (long)pbVar13;
    param_1[9] = (long)pbVar8;
  }
  else {
    lVar3 = FUN_0086ab34(pbVar8);
    pbVar7 = pbVar17 + lVar3;
    pbVar8 = pbVar8 + lVar3;
    pbVar13 = pbVar7 + 1;
    *pbVar7 = bVar1;
    pbVar6 = pbVar8;
    if (pbVar14 == pbVar16) goto LAB_00369658;
LAB_003695ec:
    if ((pbVar17 < (byte *)0x8) || ((ulong)((long)pbVar16 - lVar3) < 0x20)) {
LAB_0036971c:
      do {
        pbVar7 = pbVar7 + -1;
        pbVar14 = pbVar14 + -1;
        *pbVar7 = *pbVar14;
      } while (pbVar14 != pbVar16);
    }
    else if (pbVar17 < (byte *)0x20) {
      pbVar9 = (byte *)0x0;
LAB_003696d4:
      pbVar11 = (byte *)((ulong)pbVar17 & 0xfffffffffffffff8);
      pbVar8 = pbVar14 + (-8 - (long)pbVar9);
      pbVar14 = pbVar14 + -(long)pbVar11;
      pbVar7 = pbVar7 + -(long)pbVar11;
      lVar10 = (long)pbVar9 - (long)pbVar11;
      pbVar12 = pbVar8 + (lVar3 - (long)pbVar16);
      do {
        lVar10 = lVar10 + 8;
        *(undefined8 *)pbVar12 = *(undefined8 *)pbVar8;
        pbVar8 = pbVar8 + -8;
        pbVar12 = pbVar12 + -8;
      } while (lVar10 != 0);
      if (pbVar17 != pbVar11) goto LAB_0036971c;
    }
    else {
      pbVar11 = pbVar14 + -0x10;
      pbVar9 = (byte *)((ulong)pbVar17 & 0xffffffffffffffe0);
      pbVar8 = pbVar11 + (lVar3 - (long)pbVar16);
      pbVar12 = pbVar9;
      do {
        pbVar2 = pbVar11 + -8;
        uVar20 = *(undefined8 *)(pbVar11 + -0x10);
        uVar19 = *(undefined8 *)(pbVar11 + 8);
        uVar18 = *(undefined8 *)pbVar11;
        pbVar12 = pbVar12 + -0x20;
        pbVar11 = pbVar11 + -0x20;
        *(undefined8 *)(pbVar8 + -8) = *(undefined8 *)pbVar2;
        *(undefined8 *)(pbVar8 + -0x10) = uVar20;
        *(undefined8 *)(pbVar8 + 8) = uVar19;
        *(undefined8 *)pbVar8 = uVar18;
        pbVar8 = pbVar8 + -0x20;
      } while (pbVar12 != (byte *)0x0);
      if (pbVar17 != pbVar9) {
        if (((ulong)pbVar17 & 0x18) == 0) {
          pbVar7 = pbVar7 + -(long)pbVar9;
          pbVar14 = pbVar14 + -(long)pbVar9;
          goto LAB_0036971c;
        }
        goto LAB_003696d4;
      }
    }
    pbVar14 = (byte *)param_1[7];
    param_1[7] = lVar3;
    param_1[8] = (long)pbVar13;
    param_1[9] = (long)pbVar6;
  }
  if (pbVar14 != (byte *)0x0) {
    free(pbVar14);
  }
LAB_00369744:
  param_1[8] = (long)pbVar13;
  if (*(int *)((long)param_1 + 0x14) == 10) {
    param_1[5] = 0;
    param_1[6] = param_1[6] + 1;
    return 10;
  }
  return *(int *)((long)param_1 + 0x14);
}


/* ELF VA 0x002697b0 | FUN_003697b0 */

void FUN_003697b0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x002697c8 | FUN_003697c8 */

int FUN_003697c8(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_00369534();
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = iVar1 - 0x30;
  if (9 < uVar2) {
    if (5 < iVar1 - 0x41U) {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar2 = iVar1 - 0x57;
      FUN_00369534(param_1);
      iVar1 = *(int *)(param_1 + 0x14);
      goto joined_r0x00369818;
    }
    uVar2 = iVar1 - 0x37;
  }
  FUN_00369534(param_1);
  iVar1 = *(int *)(param_1 + 0x14);
joined_r0x00369818:
  uVar4 = iVar1 - 0x30;
  if (uVar4 < 10) {
    FUN_00369534(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else if (iVar1 - 0x41U < 6) {
    uVar4 = iVar1 - 0x37;
    FUN_00369534(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else {
    if (5 < iVar1 - 0x61U) {
      return -1;
    }
    uVar4 = iVar1 - 0x57;
    FUN_00369534(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  uVar3 = iVar1 - 0x30;
  if (uVar3 < 10) {
    FUN_00369534(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else if (iVar1 - 0x41U < 6) {
    uVar3 = iVar1 - 0x37;
    FUN_00369534(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else {
    if (5 < iVar1 - 0x61U) {
      return -1;
    }
    uVar3 = iVar1 - 0x57;
    FUN_00369534(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  uVar5 = iVar1 - 0x30;
  if (9 < uVar5) {
    if (iVar1 - 0x41U < 6) {
      uVar5 = iVar1 - 0x37;
    }
    else {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar5 = iVar1 - 0x57;
    }
  }
  return uVar5 + uVar2 * 0x1000 + uVar4 * 0x100 + uVar3 * 0x10;
}


/* ELF VA 0x00269980 | FUN_00369980 */

void FUN_00369980(undefined8 *param_1,undefined8 param_2,long *param_3,byte param_4)

{
  long *plVar1;
  undefined8 uVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 0xb) = 0;
  puVar6 = param_1 + 1;
  param_1[2] = 0;
  *puVar6 = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  plVar1 = (long *)param_3[4];
  uVar2 = 0;
  if (plVar1 != (long *)0x0) {
    if (plVar1 == param_3) {
      param_1[0x10] = param_1 + 0xc;
      (**(code **)(*(long *)param_3[4] + 0x18))((long *)param_3[4],param_1 + 0xc);
      goto LAB_00369a04;
    }
    uVar2 = (**(code **)(*plVar1 + 0x10))();
  }
  param_1[0x10] = uVar2;
LAB_00369a04:
  *(undefined1 *)(param_1 + 0x13) = 9;
  uVar4 = param_1[5];
  *(byte *)(param_1 + 0x12) = param_4 & 1;
  param_1[0x14] = 0;
  if (uVar4 == param_1[6] * 0x40) {
    if ((long)(uVar4 + 1) < 0) {
      uVar2 = FUN_0036c3a0(param_1 + 4);
      if ((void *)param_1[7] == (void *)0x0) {
        pvVar3 = (void *)param_1[4];
      }
      else {
        free((void *)param_1[7]);
        pvVar3 = (void *)param_1[4];
      }
      if (pvVar3 == (void *)0x0) {
        pvVar3 = (void *)*puVar6;
      }
      else {
        free(pvVar3);
        pvVar3 = (void *)*puVar6;
      }
      if (pvVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar2);
      }
      param_1[2] = pvVar3;
      free(pvVar3);
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar2);
    }
    if (uVar4 < 0x3fffffffffffffff) {
      uVar5 = param_1[6] * 0x80;
      uVar4 = (uVar4 & 0x3fffffffffffffc0) + 0x40;
      if (uVar5 < uVar4 || uVar5 - uVar4 == 0) {
        uVar5 = uVar4;
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
    }
    FUN_0036c290(param_1 + 4,uVar5);
    uVar4 = param_1[5];
  }
  param_1[5] = uVar4 + 1;
  uVar5 = uVar4 >> 3 & 0x1ffffffffffffff8;
  *(ulong *)(param_1[4] + uVar5) = *(ulong *)(param_1[4] + uVar5) | 1L << (uVar4 & 0x3f);
  return;
}


/* ELF VA 0x00269b48 | FUN_00369b48 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_00369b48(long param_1,long param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulong *puVar12;
  double dVar13;
  byte local_100;
  undefined4 local_ff;
  undefined2 local_fb;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  ulong local_90;
  long local_88;
  undefined **local_80;
  uint local_78;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_98 = (void *)0x0;
  local_90 = 0;
  local_88 = 0;
LAB_00369b90:
  iVar6 = *(int *)(param_1 + 0x30);
  if (iVar6 < 6) {
    if (iVar6 < 3) {
      if (iVar6 == 1) {
        local_80 = (undefined **)CONCAT71(local_80._1_7_,1);
        FUN_0036fa48(param_2,&local_80,0);
        goto LAB_00369d18;
      }
      if (iVar6 == 2) {
        local_80 = (undefined **)((ulong)local_80._1_7_ << 8);
        FUN_0036fa48(param_2,&local_80,0);
        goto LAB_00369d18;
      }
LAB_0036a1f4:
      pbVar2 = *(byte **)(param_1 + 0x70);
      pbVar3 = *(byte **)(param_1 + 0x78);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
        if (*pbVar2 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
          FUN_00362ec8(&local_80,9,9,"<U+%.4X>");
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0,*pbVar2);
        }
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x60);
      local_d0 = *(ulong *)(param_1 + 0x58);
      local_c0 = *(void **)(param_1 + 0x68);
      local_100 = 10;
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_0036ae10(local_e8,param_1,0x10,&local_100);
      FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
LAB_0036a7d0:
        puVar10 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar10 = &PTR_FUN_00876570;
        *(uint *)(puVar10 + 1) = local_78;
        FUN_00825834(puVar10 + 2,auStack_70);
        *puVar10 = &PTR_FUN_00876670;
        puVar10[4] = local_60;
        if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar10,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_0036aa40;
      }
LAB_0036a2cc:
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
      if ((local_e8[0] & 1) != 0) {
        free(local_d8);
      }
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
LAB_0036a30c:
      uVar8 = 0;
      goto LAB_00369f0c;
    }
    if (iVar6 == 3) {
      local_80 = (undefined **)0x0;
      FUN_0036fc9c(param_2,&local_80,0);
    }
    else if (iVar6 == 4) {
      FUN_00370138(param_2,param_1 + 0x88,0);
    }
    else {
      if (iVar6 != 5) goto LAB_0036a1f4;
      local_80 = *(undefined ***)(param_1 + 0xb0);
      FUN_003703f0(param_2,&local_80,0);
    }
  }
  else {
    if (7 < iVar6) {
      if (iVar6 < 9) {
        uVar9 = FUN_0036ccd4(param_2,0xffffffffffffffff);
        if ((uVar9 & 1) == 0) goto LAB_0036a30c;
        iVar6 = FUN_0036791c(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 10) {
          uVar9 = FUN_0036d0d0(param_2);
          goto LAB_00369cb4;
        }
        if (local_90 != local_88 * 0x40) goto LAB_00369e9c;
        if ((long)(local_90 + 1) < 0) {
          if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_0036aa40;
          FUN_0036c3a0(&local_98);
LAB_0036a7b8:
          if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_0036aa40;
          FUN_0036c3a0(&local_98);
          goto LAB_0036a7d0;
        }
        if (local_90 < 0x3fffffffffffffff) {
          uVar9 = local_88 * 0x80;
          uVar1 = (local_90 & 0x3fffffffffffffc0) + 0x40;
          if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
            uVar9 = uVar1;
          }
        }
        else {
          uVar9 = 0x7fffffffffffffff;
        }
        FUN_0036c290(&local_98,uVar9);
LAB_00369e9c:
        uVar9 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar9) =
             *(ulong *)((long)local_98 + uVar9) | 1L << (local_90 & 0x3f);
        local_90 = local_90 + 1;
        goto LAB_00369b90;
      }
      if (iVar6 == 9) {
        uVar9 = FUN_0036c3b8(param_2,0xffffffffffffffff);
        if ((uVar9 & 1) == 0) goto LAB_0036a30c;
        iVar6 = FUN_0036791c(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xb) {
          uVar9 = FUN_0036c7b0(param_2);
LAB_00369cb4:
          if ((uVar9 & 1) != 0) goto LAB_00369d18;
          goto LAB_0036a30c;
        }
        if (iVar6 != 4) {
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_0036aaa0(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"object key");
          FUN_0036ae10(local_e8,param_1,4,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_b0,&local_80);
LAB_0036a524:
          local_80 = &PTR_FUN_00876570;
          FUN_00850f64(auStack_70);
          FUN_00850e00(&local_80);
          bVar5 = local_e8[0] & 1;
          local_e8[0] = local_100;
          if (bVar5 != 0) {
            free(local_d8);
            local_e8[0] = local_100;
          }
joined_r0x0036a614:
          if ((local_e8[0] & 1) != 0) {
            free(local_f0);
          }
          if ((local_b0 & 1) != 0) {
            free(local_a0);
          }
LAB_00369f0c:
          if (local_98 != (void *)0x0) {
            free(local_98);
          }
          if (*(long *)(lVar4 + 0x28) == local_58) {
            return uVar8 & 1;
          }
LAB_0036aa40:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar9 = FUN_0036ca6c(param_2,param_1 + 0x88);
        if ((uVar9 & 1) == 0) goto LAB_0036a30c;
        iVar6 = FUN_0036791c(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 != 0xc) {
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_0036aaa0(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"object separator");
          FUN_0036ae10(local_e8,param_1,0xc,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_b0,&local_80);
          goto LAB_0036a524;
        }
        if (local_90 == local_88 * 0x40) {
          if ((long)(local_90 + 1) < 0) goto LAB_0036a7b8;
          if (local_90 < 0x3fffffffffffffff) {
            uVar9 = local_88 * 0x80;
            uVar1 = (local_90 & 0x3fffffffffffffc0) + 0x40;
            if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
              uVar9 = uVar1;
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          FUN_0036c290(&local_98,uVar9);
        }
        uVar9 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar9) =
             *(ulong *)((long)local_98 + uVar9) & (1L << (local_90 & 0x3f) ^ 0xffffffffffffffffU);
        local_90 = local_90 + 1;
        uVar7 = FUN_0036791c(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = uVar7;
        goto LAB_00369b90;
      }
      if (iVar6 == 0xe) {
        pbVar2 = *(byte **)(param_1 + 0x70);
        pbVar3 = *(byte **)(param_1 + 0x78);
        local_b0 = 0;
        uStack_a8 = 0;
        local_a0 = (void *)0x0;
        for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
          if (*pbVar2 < 0x20) {
            local_78 = local_78 & 0xffffff00;
            local_80 = (undefined **)0x0;
            FUN_00362ec8(&local_80,9,9,"<U+%.4X>");
            FUN_00826470(&local_b0,&local_80);
          }
          else {
            FUN_0081bba8(&local_b0,*pbVar2);
          }
        }
        uStack_c8 = *(undefined8 *)(param_1 + 0x60);
        local_d0 = *(ulong *)(param_1 + 0x58);
        local_c0 = *(void **)(param_1 + 0x68);
        local_100 = 10;
        local_ff = 0x756c6176;
        local_fb = 0x65;
        FUN_0036ae10(local_e8,param_1,0,&local_100);
        FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
        *(undefined1 *)(param_2 + 0x58) = 1;
        if (*(char *)(param_2 + 0x90) != '\0') {
          puVar10 = (undefined8 *)FUN_0086ac5c(0x28);
          *puVar10 = &PTR_FUN_00876570;
          *(uint *)(puVar10 + 1) = local_78;
          FUN_00825834(puVar10 + 2,auStack_70);
          *puVar10 = &PTR_FUN_00876670;
          puVar10[4] = local_60;
          if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar10,&PTR_PTR_00876648,FUN_0036b254);
          }
          goto LAB_0036aa40;
        }
        goto LAB_0036a2cc;
      }
      if (iVar6 != 0xf) goto LAB_0036a1f4;
      puVar12 = (ulong *)(param_1 + 0x58);
      if (*puVar12 == 1) {
        FUN_0036aaa0(&local_b0,param_1 + 0x38);
        uStack_c8 = *(undefined8 *)(param_1 + 0x60);
        local_d0 = *puVar12;
        local_c0 = *(void **)(param_1 + 0x68);
        FUN_002c318c(local_e8,
                     "attempting to parse an empty input; check that your input string or stream contains the expected JSON"
                    );
        FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
        uVar8 = FUN_0036aa44(param_2,1,&local_b0,&local_80);
        local_80 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_70);
        FUN_00850e00(&local_80);
        local_f0 = local_d8;
        goto joined_r0x0036a614;
      }
      pbVar2 = *(byte **)(param_1 + 0x70);
      pbVar3 = *(byte **)(param_1 + 0x78);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
        if (*pbVar2 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
          FUN_00362ec8(&local_80,9,9,"<U+%.4X>");
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0,*pbVar2);
        }
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x60);
      local_d0 = *puVar12;
      local_c0 = *(void **)(param_1 + 0x68);
      local_100 = 10;
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_0036ae10(local_e8,param_1,0x10,&local_100);
      FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
        puVar10 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar10 = &PTR_FUN_00876570;
        *(uint *)(puVar10 + 1) = local_78;
        FUN_00825834(puVar10 + 2,auStack_70);
        *puVar10 = &PTR_FUN_00876670;
        puVar10[4] = local_60;
        if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar10,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_0036aa40;
      }
      goto LAB_0036a2cc;
    }
    if (iVar6 == 6) {
      local_80 = *(undefined ***)(param_1 + 0xa8);
      FUN_0036fee8(param_2,&local_80,0);
      goto LAB_00369d18;
    }
    if (iVar6 != 7) goto LAB_0036a1f4;
    dVar13 = ABS((double)*(undefined ***)(param_1 + 0xb8));
    if ((INFINITY <= dVar13) && (dVar13 == INFINITY)) {
      uVar11 = *(undefined8 *)(param_1 + 0x58);
      FUN_0036aaa0(&local_b0,param_1 + 0x38);
      FUN_0036aaa0(local_e8,param_1 + 0x38);
      local_100 = 0x27;
      FUN_0036d4b8(&local_d0,"number overflow parsing \'",local_e8,&local_100);
      FUN_0036d2c4(&local_80,0x196,&local_d0,0);
      uVar8 = FUN_0036d268(param_2,uVar11,&local_b0,&local_80);
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
      local_f0 = local_d8;
      if ((local_d0 & 1) != 0) {
        free(local_c0);
        local_f0 = local_d8;
      }
      goto joined_r0x0036a614;
    }
    local_80 = *(undefined ***)(param_1 + 0xb8);
    FUN_0036f7f0(param_2,&local_80,0);
  }
LAB_00369d18:
  if (local_90 != 0) {
    do {
      if ((*(ulong *)((long)local_98 + (local_90 - 1 >> 3 & 0x1ffffffffffffff8)) >>
           (local_90 - 1 & 0x3f) & 1) == 0) {
        iVar6 = FUN_0036791c(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xd) {
          iVar6 = FUN_0036791c(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar6;
          if (iVar6 != 4) {
            uVar9 = *(ulong *)(param_1 + 0x58);
            FUN_0036aaa0(&local_b0,param_1 + 0x38);
            uStack_c8 = *(undefined8 *)(param_1 + 0x60);
            local_d0 = *(ulong *)(param_1 + 0x58);
            local_c0 = *(void **)(param_1 + 0x68);
            FUN_002c318c(&local_100,"object key");
            FUN_0036ae10(local_e8,param_1,4,&local_100);
            FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
            uVar8 = FUN_0036aa44(param_2,uVar9,&local_b0,&local_80);
            goto LAB_0036a524;
          }
          uVar9 = FUN_0036ca6c(param_2,param_1 + 0x88);
          if ((uVar9 & 1) == 0) goto LAB_0036a30c;
          iVar6 = FUN_0036791c(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar6;
          if (iVar6 != 0xc) {
            uVar9 = *(ulong *)(param_1 + 0x58);
            FUN_0036aaa0(&local_b0,param_1 + 0x38);
            uStack_c8 = *(undefined8 *)(param_1 + 0x60);
            local_d0 = *(ulong *)(param_1 + 0x58);
            local_c0 = *(void **)(param_1 + 0x68);
            FUN_002c318c(&local_100,"object separator");
            FUN_0036ae10(local_e8,param_1,0xc,&local_100);
            FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
            uVar8 = FUN_0036aa44(param_2,uVar9,&local_b0,&local_80);
            goto LAB_0036a524;
          }
          uVar7 = FUN_0036791c(param_1 + 0x38);
          *(undefined4 *)(param_1 + 0x30) = uVar7;
          goto LAB_00369b90;
        }
        if (iVar6 != 0xb) {
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_0036aaa0(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"object");
          FUN_0036ae10(local_e8,param_1,0xb,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_b0,&local_80);
          goto LAB_0036a524;
        }
        uVar9 = FUN_0036c7b0(param_2);
      }
      else {
        iVar6 = FUN_0036791c(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xd) goto LAB_00369da0;
        if (iVar6 != 10) {
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_0036aaa0(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"array");
          FUN_0036ae10(local_e8,param_1,10,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_b0,&local_80);
          goto LAB_0036a524;
        }
        uVar9 = FUN_0036d0d0(param_2);
      }
      if ((uVar9 & 1) == 0) goto LAB_0036a30c;
      local_90 = local_90 - 1;
      if (local_90 == 0) break;
    } while( true );
  }
  uVar8 = 1;
  goto LAB_00369f0c;
LAB_00369da0:
  uVar7 = FUN_0036791c(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  goto LAB_00369b90;
}


/* ELF VA 0x0026aa44 | FUN_0036aa44 */

undefined8 FUN_0036aa44(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *(undefined1 *)(param_1 + 0x58) = 1;
  if (*(char *)(param_1 + 0x90) == '\0') {
    return 0;
  }
  uVar1 = FUN_0086ac5c(0x28);
  FUN_00370644(uVar1,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_00876648,FUN_0036b254);
}


/* ELF VA 0x0026aaa0 | FUN_0036aaa0 */

void FUN_0036aaa0(undefined8 *param_1,long param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  undefined8 local_58;
  undefined1 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  pbVar1 = *(byte **)(param_2 + 0x38);
  pbVar2 = *(byte **)(param_2 + 0x40);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
    if (*pbVar1 < 0x20) {
      local_50 = 0;
      local_58 = 0;
      FUN_00362ec8(&local_58,9,9,"<U+%.4X>");
      FUN_00826470(param_1,&local_58);
    }
    else {
      FUN_0081bba8(param_1,*pbVar1);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026ab9c | FUN_0036ab9c */

/* WARNING: Type propagation algorithm not settling */

void FUN_0036ab9c(undefined8 *param_1,undefined4 param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  ushort local_c0 [8];
  void *local_b0;
  byte local_a8;
  undefined7 local_a7;
  undefined4 uStack_a0;
  undefined1 local_9c;
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_a8 = 0x16;
  local_9c = 0;
  local_a7 = 0x655f6573726170;
  uStack_a0 = 0x726f7272;
  local_c0[0] = CONCAT11(local_c0[0]._1_1_,0x2e);
  FUN_00826f38(local_60);
  FUN_00365cd4(local_90,"[json.exception.",&local_a8,local_c0,local_60,&DAT_00173475);
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  FUN_00370888(local_60,param_3);
  local_c0[0] = 0;
  FUN_003706e0(local_78,local_90,"parse error",local_60,&DAT_00175f31,local_c0,param_4);
  if ((local_c0[0] & 1) != 0) {
    free(local_b0);
  }
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  uVar3 = *param_3;
  *(undefined4 *)(param_1 + 1) = param_2;
  pvVar1 = (void *)((ulong)local_78 | 1);
  if ((local_78[0] & 1) != 0) {
    pvVar1 = local_68;
  }
  *param_1 = &PTR_FUN_00876570;
  FUN_008257ac(param_1 + 2,pvVar1);
  *param_1 = &PTR_FUN_00876670;
  param_1[4] = uVar3;
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x0026ae10 | FUN_0036ae10 */

void FUN_0036ae10(undefined1 *param_1,long param_2,uint param_3,byte *param_4)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  undefined8 local_58;
  undefined1 local_50;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  *param_1 = 0x1a;
  bVar5 = *param_4;
  uVar10 = *(ulong *)(param_4 + 8);
  pcVar11 = param_1 + 1;
  pcVar11[0] = 's';
  pcVar11[1] = 'y';
  pcVar11[2] = 'n';
  pcVar11[3] = 't';
  pcVar11[4] = 'a';
  pcVar11[5] = 'x';
  pcVar11[6] = ' ';
  pcVar11[7] = 'e';
  pcVar11 = param_1 + 6;
  pcVar11[0] = 'x';
  pcVar11[1] = ' ';
  pcVar11[2] = 'e';
  pcVar11[3] = 'r';
  pcVar11[4] = 'r';
  pcVar11[5] = 'o';
  pcVar11[6] = 'r';
  pcVar11[7] = ' ';
  param_1[0xe] = 0;
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = uVar10;
  }
  if (uVar1 != 0) {
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("while parsing ",0xf);
    uVar1 = (ulong)(*param_4 >> 1);
    if ((*param_4 & 1) != 0) {
      uVar1 = *(ulong *)(param_4 + 8);
    }
    FUN_0081bfd4(&local_70,lVar8 + uVar1 + 1);
    FUN_00826470(&local_70,"while parsing ");
    uVar1 = *(ulong *)(param_4 + 8);
    pbVar2 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar2 = param_4 + 1;
      uVar1 = (ulong)(*param_4 >> 1);
    }
    FUN_0081b7f0(&local_70,pbVar2,uVar1);
    FUN_0081bba8(&local_70,0x20);
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  FUN_00826470(param_1,&DAT_0017644e);
  uVar4 = *(uint *)(param_2 + 0x30);
  if (uVar4 == 0xe) {
    pbVar2 = *(byte **)(param_2 + 0x70);
    pbVar3 = *(byte **)(param_2 + 0x78);
    uStack_78 = *(undefined8 *)(param_2 + 0xa0);
    local_90 = 0;
    uStack_88 = 0;
    local_80 = (void *)0x0;
    for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
      if (*pbVar2 < 0x20) {
        local_50 = 0;
        local_58 = 0;
        FUN_00362ec8(&local_58,9,9,"<U+%.4X>");
        FUN_00826470(&local_90,&local_58);
      }
      else {
        FUN_0081bba8(&local_90,*pbVar2);
      }
    }
    uVar1 = (ulong)local_58 >> 8;
    local_58 = CONCAT71((int7)uVar1,0x27);
    FUN_00370ad8(&local_70,&uStack_78,"; last read: \'",&local_90,&local_58);
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
    pvVar7 = local_80;
    uVar1 = local_90;
    if ((local_70 & 1) != 0) {
      free(local_60);
      pvVar7 = local_80;
      uVar1 = local_90;
    }
  }
  else {
    if (uVar4 < 0x11) {
      pcVar11 = &DAT_0017baa0 + *(int *)(&DAT_0017baa0 + (ulong)uVar4 * 4);
    }
    else {
      pcVar11 = "unknown token";
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("unexpected ",0xc);
    lVar9 = __strlen_chk(pcVar11,0x17);
    FUN_0081bfd4(&local_70,lVar9 + lVar8);
    FUN_00826470(&local_70,"unexpected ");
    FUN_00826470(&local_70,pcVar11);
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
    pvVar7 = local_60;
    uVar1 = local_70;
  }
  if ((uVar1 & 1) != 0) {
    free(pvVar7);
  }
  if (param_3 != 0) {
    if (param_3 < 0x11) {
      pcVar11 = &UNK_0017bae4 + *(int *)(&DAT_0017bae0 + (long)(int)param_3 * 4);
    }
    else {
      pcVar11 = "unknown token";
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("; expected ",0xc);
    lVar9 = __strlen_chk(pcVar11,0x17);
    FUN_0081bfd4(&local_70,lVar9 + lVar8);
    FUN_00826470(&local_70,"; expected ");
    FUN_00826470(&local_70,pcVar11);
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026b254 | FUN_0036b254 */

void FUN_0036b254(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00876570;
  FUN_00850f64(param_1 + 2);
  FUN_00850e00(param_1);
  return;
}


/* ELF VA 0x0026b28c | FUN_0036b28c */

void FUN_0036b28c(long param_1)

{
  long *plVar1;
  long *plVar2;
  void *__ptr;
  long lVar3;
  
  FUN_00366678(param_1 + 0xa0,*(undefined1 *)(param_1 + 0x98));
  plVar1 = *(long **)(param_1 + 0x80);
  plVar2 = (long *)(param_1 + 0x60);
  if (plVar1 == plVar2) {
    lVar3 = 4;
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_0036b2dc;
    lVar3 = 5;
    plVar2 = plVar1;
  }
  (**(code **)(*plVar2 + lVar3 * 8))();
LAB_0036b2dc:
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    free(*(void **)(param_1 + 0x38));
  }
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    free(*(void **)(param_1 + 0x20));
  }
  __ptr = *(void **)(param_1 + 8);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x10) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x0026b324 | FUN_0036b324 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_0036b324(long param_1,long param_2)

{
  undefined **ppuVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong *puVar14;
  double dVar15;
  byte local_100;
  undefined4 local_ff;
  undefined2 local_fb;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  ulong local_90;
  long local_88;
  undefined **local_80;
  uint local_78;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  ppuVar1 = (undefined **)(param_1 + 0x88);
  local_98 = (void *)0x0;
  local_90 = 0;
  local_88 = 0;
LAB_0036b378:
  iVar7 = *(int *)(param_1 + 0x30);
  if (iVar7 < 6) {
    if (iVar7 < 3) {
      if (iVar7 == 1) {
        local_80 = (undefined **)CONCAT71(local_80._1_7_,1);
        FUN_003717c8(param_2,&local_80);
        goto LAB_0036b554;
      }
      if (iVar7 == 2) {
        local_80 = (undefined **)((ulong)local_80._1_7_ << 8);
        FUN_003717c8(param_2,&local_80);
        goto LAB_0036b554;
      }
LAB_0036b9e4:
      pbVar3 = *(byte **)(param_1 + 0x70);
      pbVar4 = *(byte **)(param_1 + 0x78);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
        if (*pbVar3 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
          FUN_00362ec8(&local_80,9,9,"<U+%.4X>");
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0,*pbVar3);
        }
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x60);
      local_d0 = *(ulong *)(param_1 + 0x58);
      local_c0 = *(void **)(param_1 + 0x68);
      local_100 = 10;
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_0036ae10(local_e8,param_1,0x10,&local_100);
      FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
LAB_0036bfc0:
        puVar11 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar11 = &PTR_FUN_00876570;
        *(uint *)(puVar11 + 1) = local_78;
        FUN_00825834(puVar11 + 2,auStack_70);
        *puVar11 = &PTR_FUN_00876670;
        puVar11[4] = local_60;
        if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar11,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_0036c230;
      }
LAB_0036babc:
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
      if ((local_e8[0] & 1) != 0) {
        free(local_d8);
      }
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
LAB_0036bafc:
      uVar9 = 0;
      goto LAB_0036b6fc;
    }
    if (iVar7 == 3) {
      local_80 = (undefined **)0x0;
      FUN_00371a28(param_2,&local_80);
    }
    else if (iVar7 == 4) {
      FUN_00371eb8(param_2,ppuVar1);
    }
    else {
      if (iVar7 != 5) goto LAB_0036b9e4;
      local_80 = *(undefined ***)(param_1 + 0xb0);
      FUN_0037234c(param_2,&local_80);
    }
  }
  else {
    if (7 < iVar7) {
      if (iVar7 < 9) {
        uVar12 = FUN_00370ed4(param_2,0xffffffffffffffff);
        if ((uVar12 & 1) == 0) goto LAB_0036bafc;
        iVar7 = FUN_0036791c(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 10) goto LAB_0036b4f8;
        if (local_90 != local_88 * 0x40) goto LAB_0036b68c;
        if ((long)(local_90 + 1) < 0) {
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_0036c230;
          FUN_0036c3a0(&local_98);
LAB_0036bfa8:
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_0036c230;
          FUN_0036c3a0(&local_98);
          goto LAB_0036bfc0;
        }
        if (local_90 < 0x3fffffffffffffff) {
          uVar12 = local_88 * 0x80;
          uVar2 = (local_90 & 0x3fffffffffffffc0) + 0x40;
          if (uVar12 < uVar2 || uVar12 - uVar2 == 0) {
            uVar12 = uVar2;
          }
        }
        else {
          uVar12 = 0x7fffffffffffffff;
        }
        FUN_0036c290(&local_98,uVar12);
LAB_0036b68c:
        uVar12 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar12) =
             *(ulong *)((long)local_98 + uVar12) | 1L << (local_90 & 0x3f);
        local_90 = local_90 + 1;
        goto LAB_0036b378;
      }
      if (iVar7 == 9) {
        uVar12 = FUN_00370bc8(param_2,0xffffffffffffffff);
        if ((uVar12 & 1) == 0) goto LAB_0036bafc;
        iVar7 = FUN_0036791c(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xb) {
LAB_0036b4f8:
          *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
          goto LAB_0036b554;
        }
        if (iVar7 != 4) {
          uVar12 = *(ulong *)(param_1 + 0x58);
          FUN_0036aaa0(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"object key");
          FUN_0036ae10(local_e8,param_1,4,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar12,&local_b0,&local_80);
LAB_0036bd14:
          local_80 = &PTR_FUN_00876570;
          FUN_00850f64(auStack_70);
          FUN_00850e00(&local_80);
          bVar6 = local_e8[0] & 1;
          local_e8[0] = local_100;
          if (bVar6 != 0) {
            free(local_d8);
            local_e8[0] = local_100;
          }
joined_r0x0036be04:
          if ((local_e8[0] & 1) != 0) {
            free(local_f0);
          }
          if ((local_b0 & 1) != 0) {
            free(local_a0);
          }
LAB_0036b6fc:
          if (local_98 != (void *)0x0) {
            free(local_98);
          }
          if (*(long *)(lVar5 + 0x28) == local_58) {
            return uVar9 & 1;
          }
LAB_0036c230:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        local_80 = ppuVar1;
        lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),ppuVar1
                              ,&DAT_0017b004,&local_80,&local_b0);
        *(long *)(param_2 + 0x20) = lVar10 + 0x38;
        iVar7 = FUN_0036791c(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 != 0xc) {
          uVar12 = *(ulong *)(param_1 + 0x58);
          FUN_0036aaa0(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"object separator");
          FUN_0036ae10(local_e8,param_1,0xc,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar12,&local_b0,&local_80);
          goto LAB_0036bd14;
        }
        if (local_90 == local_88 * 0x40) {
          if ((long)(local_90 + 1) < 0) goto LAB_0036bfa8;
          if (local_90 < 0x3fffffffffffffff) {
            uVar12 = local_88 * 0x80;
            uVar2 = (local_90 & 0x3fffffffffffffc0) + 0x40;
            if (uVar12 < uVar2 || uVar12 - uVar2 == 0) {
              uVar12 = uVar2;
            }
          }
          else {
            uVar12 = 0x7fffffffffffffff;
          }
          FUN_0036c290(&local_98,uVar12);
        }
        uVar12 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar12) =
             *(ulong *)((long)local_98 + uVar12) & (1L << (local_90 & 0x3f) ^ 0xffffffffffffffffU);
        local_90 = local_90 + 1;
        uVar8 = FUN_0036791c(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = uVar8;
        goto LAB_0036b378;
      }
      if (iVar7 == 0xe) {
        pbVar3 = *(byte **)(param_1 + 0x70);
        pbVar4 = *(byte **)(param_1 + 0x78);
        local_b0 = 0;
        uStack_a8 = 0;
        local_a0 = (void *)0x0;
        for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
          if (*pbVar3 < 0x20) {
            local_78 = local_78 & 0xffffff00;
            local_80 = (undefined **)0x0;
            FUN_00362ec8(&local_80,9,9,"<U+%.4X>");
            FUN_00826470(&local_b0,&local_80);
          }
          else {
            FUN_0081bba8(&local_b0,*pbVar3);
          }
        }
        uStack_c8 = *(undefined8 *)(param_1 + 0x60);
        local_d0 = *(ulong *)(param_1 + 0x58);
        local_c0 = *(void **)(param_1 + 0x68);
        local_100 = 10;
        local_ff = 0x756c6176;
        local_fb = 0x65;
        FUN_0036ae10(local_e8,param_1,0,&local_100);
        FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
        *(undefined1 *)(param_2 + 0x28) = 1;
        if (*(char *)(param_2 + 0x29) != '\0') {
          puVar11 = (undefined8 *)FUN_0086ac5c(0x28);
          *puVar11 = &PTR_FUN_00876570;
          *(uint *)(puVar11 + 1) = local_78;
          FUN_00825834(puVar11 + 2,auStack_70);
          *puVar11 = &PTR_FUN_00876670;
          puVar11[4] = local_60;
          if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar11,&PTR_PTR_00876648,FUN_0036b254);
          }
          goto LAB_0036c230;
        }
        goto LAB_0036babc;
      }
      if (iVar7 != 0xf) goto LAB_0036b9e4;
      puVar14 = (ulong *)(param_1 + 0x58);
      if (*puVar14 == 1) {
        FUN_0036aaa0(&local_b0,param_1 + 0x38);
        uStack_c8 = *(undefined8 *)(param_1 + 0x60);
        local_d0 = *puVar14;
        local_c0 = *(void **)(param_1 + 0x68);
        FUN_002c318c(local_e8,
                     "attempting to parse an empty input; check that your input string or stream contains the expected JSON"
                    );
        FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
        uVar9 = FUN_0036c234(param_2,1,&local_b0,&local_80);
        local_80 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_70);
        FUN_00850e00(&local_80);
        local_f0 = local_d8;
        goto joined_r0x0036be04;
      }
      pbVar3 = *(byte **)(param_1 + 0x70);
      pbVar4 = *(byte **)(param_1 + 0x78);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
        if (*pbVar3 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
          FUN_00362ec8(&local_80,9,9,"<U+%.4X>");
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0,*pbVar3);
        }
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x60);
      local_d0 = *puVar14;
      local_c0 = *(void **)(param_1 + 0x68);
      local_100 = 10;
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_0036ae10(local_e8,param_1,0x10,&local_100);
      FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
        puVar11 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar11 = &PTR_FUN_00876570;
        *(uint *)(puVar11 + 1) = local_78;
        FUN_00825834(puVar11 + 2,auStack_70);
        *puVar11 = &PTR_FUN_00876670;
        puVar11[4] = local_60;
        if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar11,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_0036c230;
      }
      goto LAB_0036babc;
    }
    if (iVar7 == 6) {
      local_80 = *(undefined ***)(param_1 + 0xa8);
      FUN_00371c58(param_2,&local_80);
      goto LAB_0036b554;
    }
    if (iVar7 != 7) goto LAB_0036b9e4;
    dVar15 = ABS((double)*(undefined ***)(param_1 + 0xb8));
    if ((INFINITY <= dVar15) && (dVar15 == INFINITY)) {
      uVar13 = *(undefined8 *)(param_1 + 0x58);
      FUN_0036aaa0(&local_b0,param_1 + 0x38);
      FUN_0036aaa0(local_e8,param_1 + 0x38);
      local_100 = 0x27;
      FUN_0036d4b8(&local_d0,"number overflow parsing \'",local_e8,&local_100);
      FUN_0036d2c4(&local_80,0x196,&local_d0,0);
      uVar9 = FUN_003711e0(param_2,uVar13,&local_b0,&local_80);
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
      local_f0 = local_d8;
      if ((local_d0 & 1) != 0) {
        free(local_c0);
        local_f0 = local_d8;
      }
      goto joined_r0x0036be04;
    }
    local_80 = *(undefined ***)(param_1 + 0xb8);
    FUN_00371564(param_2,&local_80);
  }
LAB_0036b554:
  if (local_90 != 0) {
    do {
      if ((*(ulong *)((long)local_98 + (local_90 - 1 >> 3 & 0x1ffffffffffffff8)) >>
           (local_90 - 1 & 0x3f) & 1) == 0) {
        iVar7 = FUN_0036791c(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xd) {
          iVar7 = FUN_0036791c(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar7;
          if (iVar7 != 4) {
            uVar12 = *(ulong *)(param_1 + 0x58);
            FUN_0036aaa0(&local_b0,param_1 + 0x38);
            uStack_c8 = *(undefined8 *)(param_1 + 0x60);
            local_d0 = *(ulong *)(param_1 + 0x58);
            local_c0 = *(void **)(param_1 + 0x68);
            FUN_002c318c(&local_100,"object key");
            FUN_0036ae10(local_e8,param_1,4,&local_100);
            FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
            uVar9 = FUN_0036c234(param_2,uVar12,&local_b0,&local_80);
            goto LAB_0036bd14;
          }
          local_80 = ppuVar1;
          lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),
                                ppuVar1,&DAT_0017b004,&local_80,&local_b0);
          *(long *)(param_2 + 0x20) = lVar10 + 0x38;
          iVar7 = FUN_0036791c(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar7;
          if (iVar7 != 0xc) {
            uVar12 = *(ulong *)(param_1 + 0x58);
            FUN_0036aaa0(&local_b0,param_1 + 0x38);
            uStack_c8 = *(undefined8 *)(param_1 + 0x60);
            local_d0 = *(ulong *)(param_1 + 0x58);
            local_c0 = *(void **)(param_1 + 0x68);
            FUN_002c318c(&local_100,"object separator");
            FUN_0036ae10(local_e8,param_1,0xc,&local_100);
            FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
            uVar9 = FUN_0036c234(param_2,uVar12,&local_b0,&local_80);
            goto LAB_0036bd14;
          }
          uVar8 = FUN_0036791c(param_1 + 0x38);
          *(undefined4 *)(param_1 + 0x30) = uVar8;
          goto LAB_0036b378;
        }
        if (iVar7 != 0xb) {
          uVar12 = *(ulong *)(param_1 + 0x58);
          FUN_0036aaa0(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"object");
          FUN_0036ae10(local_e8,param_1,0xb,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar12,&local_b0,&local_80);
          goto LAB_0036bd14;
        }
      }
      else {
        iVar7 = FUN_0036791c(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xd) goto LAB_0036b5d4;
        if (iVar7 != 10) {
          uVar12 = *(ulong *)(param_1 + 0x58);
          FUN_0036aaa0(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"array");
          FUN_0036ae10(local_e8,param_1,10,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar12,&local_b0,&local_80);
          goto LAB_0036bd14;
        }
      }
      local_90 = local_90 - 1;
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
      if (local_90 == 0) break;
    } while( true );
  }
  uVar9 = 1;
  goto LAB_0036b6fc;
LAB_0036b5d4:
  uVar8 = FUN_0036791c(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar8;
  goto LAB_0036b378;
}


/* ELF VA 0x0026c234 | FUN_0036c234 */

undefined8 FUN_0036c234(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *(undefined1 *)(param_1 + 0x28) = 1;
  if (*(char *)(param_1 + 0x29) == '\0') {
    return 0;
  }
  uVar1 = FUN_0086ac5c(0x28);
  FUN_00370644(uVar1,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_00876648,FUN_0036b254);
}


/* ELF VA 0x0026c290 | FUN_0036c290 */

void FUN_0036c290(long *param_1,ulong param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *__ptr;
  int iVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  
  if ((ulong)(param_1[2] * 0x40) < param_2) {
    if ((long)param_2 < 0) {
      FUN_0036c3a0(param_1);
                    /* WARNING: Subroutine does not return */
      FUN_002e178c("vector");
    }
    lVar1 = (param_2 - 1 >> 6) + 1;
    puVar4 = (ulong *)FUN_0086ab34(lVar1 * 8);
    uVar9 = param_1[1];
    __ptr = (ulong *)*param_1;
    uVar6 = 0;
    if (0x40 < uVar9) {
      uVar6 = uVar9 - 1 >> 6;
    }
    puVar4[uVar6] = 0;
    if ((0x3f < uVar9) || ((uVar9 & 0x3f) != 0)) {
      uVar6 = 0;
      uVar8 = 0;
      puVar10 = puVar4;
      puVar11 = __ptr;
      do {
        uVar12 = 1L << (uVar6 & 0x3f);
        if ((*puVar11 >> (uVar8 & 0x3f) & 1) == 0) {
          uVar12 = *puVar10 & (uVar12 ^ 0xffffffffffffffff);
        }
        else {
          uVar12 = *puVar10 | uVar12;
        }
        iVar7 = (int)uVar8;
        *puVar10 = uVar12;
        uVar2 = 0;
        if (iVar7 != 0x3f) {
          uVar2 = iVar7 + 1;
        }
        uVar8 = (ulong)uVar2;
        iVar5 = (int)uVar6;
        puVar11 = puVar11 + (iVar7 == 0x3f);
        uVar3 = 0;
        if (iVar5 != 0x3f) {
          uVar3 = iVar5 + 1;
        }
        uVar6 = (ulong)uVar3;
        puVar10 = puVar10 + (iVar5 == 0x3f);
      } while ((uVar2 != ((uint)uVar9 & 0x3f)) || (puVar11 != __ptr + (uVar9 >> 6)));
    }
    *param_1 = (long)puVar4;
    param_1[2] = lVar1;
    if (__ptr != (ulong *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


/* ELF VA 0x0026c3a0 | FUN_0036c3a0 */

void FUN_0036c3a0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0026c3b8 | FUN_0036c3b8 */

undefined8 FUN_0036c3b8(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong *puVar15;
  undefined8 *__ptr;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 local_98 [24];
  undefined4 local_80 [6];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  puVar15 = (ulong *)(param_1 + 8);
  plVar3 = *(long **)(param_1 + 0x80);
  local_98[0] = 0;
  local_80[0] = (undefined4)(*(long *)(param_1 + 0x10) - *puVar15 >> 3);
  if (plVar3 == (long *)0x0) {
    if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_0036c7ac;
    FUN_0036da70();
LAB_0036c6f8:
    if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_0036c7ac;
    FUN_0036c3a0(param_1 + 0x20);
LAB_0036c710:
    if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_0036c7ac;
    FUN_0036dbfc(puVar15);
LAB_0036c728:
    if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    goto LAB_0036c7ac;
  }
  uVar4 = (**(code **)(*plVar3 + 0x30))(plVar3,local_80,local_98,param_1 + 0x98);
  uVar7 = *(ulong *)(param_1 + 0x28);
  if (uVar7 == *(long *)(param_1 + 0x30) * 0x40) {
    if ((long)(uVar7 + 1) < 0) goto LAB_0036c6f8;
    if (uVar7 < 0x3fffffffffffffff) {
      uVar8 = *(long *)(param_1 + 0x30) * 0x80;
      uVar7 = (uVar7 & 0x3fffffffffffffc0) + 0x40;
      if (uVar8 < uVar7 || uVar8 - uVar7 == 0) {
        uVar8 = uVar7;
      }
    }
    else {
      uVar8 = 0x7fffffffffffffff;
    }
    FUN_0036c290(param_1 + 0x20,uVar8);
    uVar7 = *(ulong *)(param_1 + 0x28);
  }
  lVar9 = *(long *)(param_1 + 0x20);
  uVar12 = uVar7 >> 6;
  uVar8 = 1L << (uVar7 & 0x3f);
  *(ulong *)(param_1 + 0x28) = uVar7 + 1;
  if ((uVar4 & 1) == 0) {
    uVar8 = *(ulong *)(lVar9 + uVar12 * 8) & (uVar8 ^ 0xffffffffffffffff);
  }
  else {
    uVar8 = *(ulong *)(lVar9 + uVar12 * 8) | uVar8;
  }
  *(ulong *)(lVar9 + uVar12 * 8) = uVar8;
  local_80[0] = CONCAT31(local_80[0]._1_3_,1);
  FUN_0036d578(param_1,local_80,1);
  __ptr = *(undefined8 **)(param_1 + 0x10);
  if (__ptr < *(undefined8 **)(param_1 + 0x18)) {
    puVar17 = __ptr + 1;
    *__ptr = extraout_x1;
  }
  else {
    puVar16 = (undefined8 *)*puVar15;
    lVar9 = (long)__ptr - (long)puVar16 >> 3;
    uVar7 = lVar9 + 1;
    if (uVar7 >> 0x3d != 0) goto LAB_0036c710;
    uVar8 = (long)*(undefined8 **)(param_1 + 0x18) - (long)puVar16;
    uVar4 = (long)uVar8 >> 2;
    if (uVar4 <= uVar7) {
      uVar4 = uVar7;
    }
    if (0x7ffffffffffffff7 < uVar8) {
      uVar4 = 0x1fffffffffffffff;
    }
    if (uVar4 == 0) {
      lVar5 = 0;
      puVar11 = (undefined8 *)(lVar9 * 8);
      lVar9 = 0;
      lVar10 = (long)__ptr - (long)puVar16;
      puVar17 = puVar11 + 1;
      *puVar11 = extraout_x1;
      puVar13 = puVar11;
      if (lVar10 == 0) goto LAB_0036c5e8;
LAB_0036c564:
      puVar11 = puVar13;
      if ((lVar10 - 8U < 0x38) ||
         ((ulong)((long)__ptr + (-((long)__ptr - (long)puVar16) - lVar5)) < 0x20)) {
LAB_0036c5d0:
        do {
          __ptr = __ptr + -1;
          puVar11 = puVar11 + -1;
          *puVar11 = *__ptr;
        } while (__ptr != puVar16);
      }
      else {
        puVar14 = __ptr + -2;
        uVar7 = (lVar10 - 8U >> 3) + 1;
        uVar8 = uVar7 & 0x3ffffffffffffffc;
        __ptr = __ptr + -uVar8;
        puVar11 = puVar13 + -uVar8;
        puVar13 = puVar13 + -2;
        uVar4 = uVar8;
        do {
          puVar2 = puVar14 + -1;
          uVar19 = puVar14[-2];
          uVar18 = puVar14[1];
          uVar6 = *puVar14;
          uVar4 = uVar4 - 4;
          puVar14 = puVar14 + -4;
          puVar13[-1] = *puVar2;
          puVar13[-2] = uVar19;
          puVar13[1] = uVar18;
          *puVar13 = uVar6;
          puVar13 = puVar13 + -4;
        } while (uVar4 != 0);
        if (uVar7 != uVar8) goto LAB_0036c5d0;
      }
      __ptr = (undefined8 *)*puVar15;
    }
    else {
      if (uVar4 >> 0x3d != 0) goto LAB_0036c728;
      lVar5 = FUN_0086ab34(uVar4 << 3);
      puVar11 = (undefined8 *)(lVar5 + lVar9 * 8);
      lVar9 = lVar5 + uVar4 * 8;
      lVar10 = (long)__ptr - (long)puVar16;
      puVar17 = puVar11 + 1;
      *puVar11 = extraout_x1;
      puVar13 = puVar11;
      if (lVar10 != 0) goto LAB_0036c564;
    }
LAB_0036c5e8:
    *(undefined8 **)(param_1 + 8) = puVar11;
    *(undefined8 **)(param_1 + 0x10) = puVar17;
    *(long *)(param_1 + 0x18) = lVar9;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  *(undefined8 **)(param_1 + 0x10) = puVar17;
  if ((param_2 != 0xffffffffffffffff) && ((byte *)puVar17[-1] != (byte *)0x0)) {
    uVar7 = (ulong)*(byte *)puVar17[-1];
    if (uVar7 < 3) {
      uVar7 = *(ulong *)(&DAT_0017bb28 + uVar7 * 8);
    }
    else {
      uVar7 = 1;
    }
    if (uVar7 < param_2) {
      uVar6 = FUN_0086ac5c(0x20);
      FUN_0082756c(local_98,param_2);
      FUN_0036d9c4(local_80,"excessive object size: ",local_98);
      FUN_0036d7d0(uVar6,0x198,local_80,*(undefined8 *)(*(long *)(param_1 + 0x10) + -8));
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar6,&PTR_PTR_00876588,FUN_0036b254);
      }
      goto LAB_0036c7ac;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return 1;
  }
LAB_0036c7ac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026c7b0 | FUN_0036c7b0 */

undefined8 FUN_0036c7b0(long param_1)

{
  long lVar1;
  undefined1 uVar2;
  byte bVar3;
  long lVar4;
  long *plVar5;
  bool bVar6;
  long *plVar7;
  ulong uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  long lVar11;
  byte *pbVar12;
  undefined8 uVar13;
  byte *local_b8;
  long *local_b0;
  long lStack_a8;
  long local_a0;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  byte *local_78;
  long *local_70;
  long lStack_68;
  long local_60;
  undefined1 local_58 [8];
  undefined8 local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (*(long *)(*(long *)(param_1 + 0x10) + -8) != 0) {
    plVar7 = *(long **)(param_1 + 0x80);
    local_98 = (char *)CONCAT71(local_98._1_7_,1);
    local_78 = (byte *)CONCAT44(local_78._4_4_,
                                (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >>
                                     3) + -1);
    if (plVar7 == (long *)0x0) {
      if (*(long *)(lVar4 + 0x28) == local_48) {
        FUN_0036da70();
      }
      goto LAB_0036ca64;
    }
    uVar8 = (**(code **)(*plVar7 + 0x30))(plVar7,&local_78,&local_98);
    if ((uVar8 & 1) == 0) {
      FUN_0036dc54(local_58,param_1 + 0x98);
      puVar10 = *(undefined1 **)(*(long *)(param_1 + 0x10) + -8);
      uVar2 = *puVar10;
      *puVar10 = local_58[0];
      uVar13 = *(undefined8 *)(puVar10 + 8);
      *(undefined8 *)(puVar10 + 8) = local_50;
      local_58[0] = uVar2;
      local_50 = uVar13;
      FUN_00366678(&local_50);
    }
  }
  lVar1 = *(long *)(param_1 + 0x10);
  lVar11 = lVar1 + -8;
  *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
  *(long *)(param_1 + 0x10) = lVar11;
  if ((*(long *)(param_1 + 8) != lVar11) &&
     (pbVar12 = *(byte **)(lVar1 + -0x10), pbVar12 != (byte *)0x0)) {
    bVar3 = *pbVar12;
    if (bVar3 - 1 < 2) {
      local_70 = (long *)0x0;
      lStack_68 = 0;
      local_60 = -0x8000000000000000;
      local_78 = pbVar12;
      if (bVar3 == 2) {
        lStack_68 = **(long **)(pbVar12 + 8);
      }
      else if (bVar3 == 1) {
        local_70 = (long *)**(long **)(pbVar12 + 8);
      }
      else {
        local_60 = 0;
      }
      while( true ) {
        local_98 = *(char **)(lVar11 + -8);
        local_90 = 0;
        local_88 = 0;
        local_80 = 0x8000000000000000;
        if (*local_98 == '\x02') {
          local_88 = *(undefined8 *)(*(long *)(local_98 + 8) + 8);
          uVar8 = FUN_003725ac(&local_78,&local_98);
        }
        else if (*local_98 == '\x01') {
          local_90 = *(long *)(local_98 + 8) + 8;
          uVar8 = FUN_003725ac(&local_78,&local_98);
        }
        else {
          local_80 = 1;
          uVar8 = FUN_003725ac(&local_78,&local_98);
        }
        if ((uVar8 & 1) != 0) goto LAB_0036ca20;
        pcVar9 = (char *)FUN_0036df30(&local_78);
        if (*pcVar9 == '\t') break;
        if (*local_78 == 2) {
          lStack_68 = lStack_68 + 0x10;
          lVar11 = *(long *)(param_1 + 0x10);
        }
        else if (*local_78 == 1) {
          plVar7 = local_70;
          plVar5 = (long *)local_70[1];
          if ((long *)local_70[1] == (long *)0x0) {
            do {
              local_70 = (long *)plVar7[2];
              bVar6 = (long *)*local_70 != plVar7;
              plVar7 = local_70;
            } while (bVar6);
          }
          else {
            do {
              local_70 = plVar5;
              plVar5 = (long *)*local_70;
            } while ((long *)*local_70 != (long *)0x0);
          }
          lVar11 = *(long *)(param_1 + 0x10);
        }
        else {
          local_60 = local_60 + 1;
          lVar11 = *(long *)(param_1 + 0x10);
        }
      }
      local_b8 = local_78;
      lStack_a8 = lStack_68;
      local_b0 = local_70;
      local_a0 = local_60;
      FUN_0036e064(&local_98,*(undefined8 *)(*(long *)(param_1 + 0x10) + -8),&local_b8);
    }
  }
LAB_0036ca20:
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return 1;
  }
LAB_0036ca64:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026ca6c | FUN_0036ca6c */

undefined8 FUN_0036ca6c(long param_1,byte *param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 local_68 [8];
  undefined8 local_60;
  ulong local_58;
  undefined8 *local_50;
  undefined1 local_44 [4];
  byte *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50 = (undefined8 *)0x0;
  local_58 = 3;
  puVar3 = (undefined8 *)FUN_0086ab34(0x18);
  if ((*param_2 & 1) == 0) {
    uVar12 = *(undefined8 *)param_2;
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    puVar3[1] = *(undefined8 *)(param_2 + 8);
    *puVar3 = uVar12;
    puVar3[2] = uVar7;
  }
  else {
    FUN_002f188c(puVar3,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  plVar4 = *(long **)(param_1 + 0x80);
  local_44[0] = 4;
  local_40 = (byte *)CONCAT44(local_40._4_4_,
                              (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 3
                                   ));
  local_50 = puVar3;
  if (plVar4 == (long *)0x0) {
    if (*(long *)(lVar2 + 0x28) != local_38) goto LAB_0036ccd0;
    FUN_0036da70();
LAB_0036cc5c:
    if (*(long *)(lVar2 + 0x28) == local_38) {
      FUN_0036c3a0(param_1 + 0x38);
                    /* WARNING: Subroutine does not return */
      FUN_0031d628();
    }
  }
  else {
    uVar5 = (**(code **)(*plVar4 + 0x30))(plVar4,&local_40,local_44,&local_58);
    uVar8 = *(ulong *)(param_1 + 0x40);
    if (uVar8 == *(long *)(param_1 + 0x48) * 0x40) {
      if ((long)(uVar8 + 1) < 0) goto LAB_0036cc5c;
      if (uVar8 < 0x3fffffffffffffff) {
        uVar9 = *(long *)(param_1 + 0x48) * 0x80;
        uVar8 = (uVar8 & 0x3fffffffffffffc0) + 0x40;
        if (uVar9 < uVar8 || uVar9 - uVar8 == 0) {
          uVar9 = uVar8;
        }
      }
      else {
        uVar9 = 0x7fffffffffffffff;
      }
      FUN_0036c290(param_1 + 0x38,uVar9);
      uVar8 = *(ulong *)(param_1 + 0x40);
    }
    lVar10 = *(long *)(param_1 + 0x38);
    uVar9 = 1L << (uVar8 & 0x3f);
    *(ulong *)(param_1 + 0x40) = uVar8 + 1;
    lVar11 = (uVar8 >> 6) * 8;
    if ((uVar5 & 1) == 0) {
      *(ulong *)(lVar10 + lVar11) = *(ulong *)(lVar10 + lVar11) & (uVar9 ^ 0xffffffffffffffff);
    }
    else {
      *(ulong *)(lVar10 + lVar11) = *(ulong *)(lVar10 + lVar11) | uVar9;
      if (*(long *)(*(long *)(param_1 + 0x10) + -8) != 0) {
        FUN_0036dc54(local_68,param_1 + 0x98);
        local_40 = param_2;
        lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x10) + -8) + 8),param_2
                              ,&DAT_0017b004,&local_40,local_44);
        puVar6 = (undefined1 *)(lVar10 + 0x38);
        uVar1 = *puVar6;
        *puVar6 = local_68[0];
        uVar7 = *(undefined8 *)(lVar10 + 0x40);
        *(undefined8 *)(lVar10 + 0x40) = local_60;
        *(undefined1 **)(param_1 + 0x50) = puVar6;
        local_68[0] = uVar1;
        local_60 = uVar7;
        FUN_00366678(&local_60);
      }
    }
    FUN_00366678(&local_50,local_58 & 0xff);
    if (*(long *)(lVar2 + 0x28) == local_38) {
      return 1;
    }
  }
LAB_0036ccd0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026ccd4 | FUN_0036ccd4 */

undefined8 FUN_0036ccd4(long param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong *puVar15;
  undefined8 *__ptr;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 local_98 [24];
  undefined4 local_80 [6];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  puVar15 = (ulong *)(param_1 + 8);
  plVar3 = *(long **)(param_1 + 0x80);
  local_98[0] = 2;
  local_80[0] = (undefined4)(*(long *)(param_1 + 0x10) - *puVar15 >> 3);
  if (plVar3 == (long *)0x0) {
    if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_0036d0cc;
    FUN_0036da70();
LAB_0036d018:
    if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_0036d0cc;
    FUN_0036c3a0(param_1 + 0x20);
LAB_0036d030:
    if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_0036d0cc;
    FUN_0036dbfc(puVar15);
LAB_0036d048:
    if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
    goto LAB_0036d0cc;
  }
  uVar4 = (**(code **)(*plVar3 + 0x30))(plVar3,local_80,local_98,param_1 + 0x98);
  uVar7 = *(ulong *)(param_1 + 0x28);
  if (uVar7 == *(long *)(param_1 + 0x30) * 0x40) {
    if ((long)(uVar7 + 1) < 0) goto LAB_0036d018;
    if (uVar7 < 0x3fffffffffffffff) {
      uVar8 = *(long *)(param_1 + 0x30) * 0x80;
      uVar7 = (uVar7 & 0x3fffffffffffffc0) + 0x40;
      if (uVar8 < uVar7 || uVar8 - uVar7 == 0) {
        uVar8 = uVar7;
      }
    }
    else {
      uVar8 = 0x7fffffffffffffff;
    }
    FUN_0036c290(param_1 + 0x20,uVar8);
    uVar7 = *(ulong *)(param_1 + 0x28);
  }
  lVar9 = *(long *)(param_1 + 0x20);
  uVar12 = uVar7 >> 6;
  uVar8 = 1L << (uVar7 & 0x3f);
  *(ulong *)(param_1 + 0x28) = uVar7 + 1;
  if ((uVar4 & 1) == 0) {
    uVar8 = *(ulong *)(lVar9 + uVar12 * 8) & (uVar8 ^ 0xffffffffffffffff);
  }
  else {
    uVar8 = *(ulong *)(lVar9 + uVar12 * 8) | uVar8;
  }
  *(ulong *)(lVar9 + uVar12 * 8) = uVar8;
  local_80[0] = CONCAT31(local_80[0]._1_3_,2);
  FUN_0036d578(param_1,local_80,1);
  __ptr = *(undefined8 **)(param_1 + 0x10);
  if (__ptr < *(undefined8 **)(param_1 + 0x18)) {
    puVar17 = __ptr + 1;
    *__ptr = extraout_x1;
  }
  else {
    puVar16 = (undefined8 *)*puVar15;
    lVar9 = (long)__ptr - (long)puVar16 >> 3;
    uVar7 = lVar9 + 1;
    if (uVar7 >> 0x3d != 0) goto LAB_0036d030;
    uVar8 = (long)*(undefined8 **)(param_1 + 0x18) - (long)puVar16;
    uVar4 = (long)uVar8 >> 2;
    if (uVar4 <= uVar7) {
      uVar4 = uVar7;
    }
    if (0x7ffffffffffffff7 < uVar8) {
      uVar4 = 0x1fffffffffffffff;
    }
    if (uVar4 == 0) {
      lVar5 = 0;
      puVar11 = (undefined8 *)(lVar9 * 8);
      lVar9 = 0;
      lVar10 = (long)__ptr - (long)puVar16;
      puVar17 = puVar11 + 1;
      *puVar11 = extraout_x1;
      puVar13 = puVar11;
      if (lVar10 == 0) goto LAB_0036cf08;
LAB_0036ce84:
      puVar11 = puVar13;
      if ((lVar10 - 8U < 0x38) ||
         ((ulong)((long)__ptr + (-((long)__ptr - (long)puVar16) - lVar5)) < 0x20)) {
LAB_0036cef0:
        do {
          __ptr = __ptr + -1;
          puVar11 = puVar11 + -1;
          *puVar11 = *__ptr;
        } while (__ptr != puVar16);
      }
      else {
        puVar14 = __ptr + -2;
        uVar7 = (lVar10 - 8U >> 3) + 1;
        uVar8 = uVar7 & 0x3ffffffffffffffc;
        __ptr = __ptr + -uVar8;
        puVar11 = puVar13 + -uVar8;
        puVar13 = puVar13 + -2;
        uVar4 = uVar8;
        do {
          puVar2 = puVar14 + -1;
          uVar19 = puVar14[-2];
          uVar18 = puVar14[1];
          uVar6 = *puVar14;
          uVar4 = uVar4 - 4;
          puVar14 = puVar14 + -4;
          puVar13[-1] = *puVar2;
          puVar13[-2] = uVar19;
          puVar13[1] = uVar18;
          *puVar13 = uVar6;
          puVar13 = puVar13 + -4;
        } while (uVar4 != 0);
        if (uVar7 != uVar8) goto LAB_0036cef0;
      }
      __ptr = (undefined8 *)*puVar15;
    }
    else {
      if (uVar4 >> 0x3d != 0) goto LAB_0036d048;
      lVar5 = FUN_0086ab34(uVar4 << 3);
      puVar11 = (undefined8 *)(lVar5 + lVar9 * 8);
      lVar9 = lVar5 + uVar4 * 8;
      lVar10 = (long)__ptr - (long)puVar16;
      puVar17 = puVar11 + 1;
      *puVar11 = extraout_x1;
      puVar13 = puVar11;
      if (lVar10 != 0) goto LAB_0036ce84;
    }
LAB_0036cf08:
    *(undefined8 **)(param_1 + 8) = puVar11;
    *(undefined8 **)(param_1 + 0x10) = puVar17;
    *(long *)(param_1 + 0x18) = lVar9;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  *(undefined8 **)(param_1 + 0x10) = puVar17;
  if ((param_2 != 0xffffffffffffffff) && ((byte *)puVar17[-1] != (byte *)0x0)) {
    uVar7 = (ulong)*(byte *)puVar17[-1];
    if (uVar7 < 3) {
      uVar7 = *(ulong *)(&DAT_0017bb28 + uVar7 * 8);
    }
    else {
      uVar7 = 1;
    }
    if (uVar7 < param_2) {
      uVar6 = FUN_0086ac5c(0x20);
      FUN_0082756c(local_98,param_2);
      FUN_0036f6f4(local_80,"excessive array size: ",local_98);
      FUN_0036d7d0(uVar6,0x198,local_80,*(undefined8 *)(*(long *)(param_1 + 0x10) + -8));
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar6,&PTR_PTR_00876588,FUN_0036b254);
      }
      goto LAB_0036d0cc;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return 1;
  }
LAB_0036d0cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026d0d0 | FUN_0036d0d0 */

undefined8 FUN_0036d0d0(long param_1)

{
  long lVar1;
  undefined1 uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined1 *puVar6;
  char *pcVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined1 local_50 [8];
  undefined8 local_48;
  undefined1 local_40 [4];
  int local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar5 = (long *)(*(long *)(param_1 + 0x10) + -8);
  if (*plVar5 == 0) {
    *(long **)(param_1 + 0x10) = plVar5;
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
  }
  else {
    plVar5 = *(long **)(param_1 + 0x80);
    local_40[0] = 3;
    local_3c = (int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 3) + -1;
    if (plVar5 == (long *)0x0) {
      if (*(long *)(lVar3 + 0x28) == local_38) {
        FUN_0036da70();
      }
      goto LAB_0036d25c;
    }
    uVar4 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_3c,local_40);
    if ((uVar4 & 1) == 0) {
      FUN_0036dc54(local_50,param_1 + 0x98);
      puVar6 = *(undefined1 **)(*(long *)(param_1 + 0x10) + -8);
      uVar2 = *puVar6;
      *puVar6 = local_50[0];
      uVar9 = *(undefined8 *)(puVar6 + 8);
      *(undefined8 *)(puVar6 + 8) = local_48;
      local_50[0] = uVar2;
      local_48 = uVar9;
      FUN_00366678(&local_48);
      lVar8 = *(long *)(param_1 + 0x10);
      lVar10 = lVar8 + -8;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
      *(long *)(param_1 + 0x10) = lVar10;
      if ((*(long *)(param_1 + 8) != lVar10) &&
         (pcVar7 = *(char **)(lVar8 + -0x10), *pcVar7 == '\x02')) {
        lVar10 = *(long *)(pcVar7 + 8);
        lVar11 = *(long *)(lVar10 + 8);
        for (lVar8 = 0; lVar8 != -0x10; lVar8 = lVar8 + -0x10) {
          lVar1 = lVar11 + lVar8;
          FUN_00366678(lVar1 + -8,*(undefined1 *)(lVar1 + -0x10));
        }
        *(long *)(lVar10 + 8) = lVar11 + -0x10;
      }
    }
    else {
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + -8;
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return 1;
  }
LAB_0036d25c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0026d268 | FUN_0036d268 */

undefined8 FUN_0036d268(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *(undefined1 *)(param_1 + 0x58) = 1;
  if (*(char *)(param_1 + 0x90) == '\0') {
    return 0;
  }
  uVar1 = FUN_0086ac5c(0x20);
  FUN_0036f7a0(uVar1,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_00876588,FUN_0036b254);
}


/* ELF VA 0x0026d2c4 | FUN_0036d2c4 */

void FUN_0036d2c4(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  byte local_a0;
  char local_9f [8];
  undefined4 local_97;
  undefined1 local_93;
  void *local_90;
  byte local_88 [16];
  void *local_78;
  byte local_70 [16];
  void *local_60;
  ushort local_58 [8];
  void *local_48;
  undefined1 local_3c [4];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_a0 = 0x18;
  local_93 = 0;
  local_97 = 0x65676e61;
  builtin_strncpy(local_9f,"out_of_r",8);
  local_3c[0] = 0x2e;
  FUN_00826f38(local_58);
  FUN_00365cd4(local_88,"[json.exception.",&local_a0,local_3c,local_58,&DAT_00173475);
  if (((byte)local_58[0] & 1) != 0) {
    free(local_48);
  }
  local_58[0] = 0;
  FUN_00365bcc(local_70,local_88,local_58,param_3);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  *(undefined4 *)(param_1 + 1) = param_2;
  pvVar1 = (void *)((ulong)local_70 | 1);
  if ((local_70[0] & 1) != 0) {
    pvVar1 = local_60;
  }
  *param_1 = &PTR_FUN_00876570;
  FUN_008257ac(param_1 + 2,pvVar1);
  *param_1 = &PTR_FUN_008765f0;
  if ((local_70[0] & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

